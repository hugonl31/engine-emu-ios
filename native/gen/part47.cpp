#include "game.hpp"
// speak 262
Value f2(Value spot6_7611, Value el2_7612) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7611; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7611; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7613 = (truthy(spot6_7611) ? glue({get(spot6_7611, NM(7), SITE(11)), TX(1), get(spot6_7611, NM(4), SITE(12)), TX(1), get(spot6_7611, NM(8), SITE(13)), TX(1), get(spot6_7611, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7613, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7613);
Value B13_7614 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7615 = ({ const Value t25 = spot6_7611; !truthy(t25) ? t25 : ({ const Value t24 = el2_7612; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7616 = (truthy(spot6_7611) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7615, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7611, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7611, NM(4), SITE(23)))); })), get(spot6_7611, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7615, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7611, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7611, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7611, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7616, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7616);
(void)({ const Value t35 = get(B13_7614, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7611))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7611)) {
(void)({ const Value t39 = ({ const Value t37 = k_7616; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B13_7614}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// function 12789
Value w210(const Call& c) { (void)c;     Value p_9249 = c[0]; 
return element(p_9249, 1.0);
}
// function 12800
Value w213(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9220 = c.fn->held_()[0];  Value p_9254 = c[0]; Value e_9255 = c[1]; 
return ({ const Value t2616 = c2_9220; const Value t2617 = element(t2616, (truthy(e_9255) ? TX(116) : TX(117))); ({ const Value t2618[] = {({ const Value t2619[] = {element(p_9254, 0.0), element(p_9254, 3.0), Value(0.62)}; call(G.mix3_257, undefined, t2619, uint32_t(3)); }), ({ const Value t2620[] = {element(p_9254, 1.0), element(p_9254, 4.0), Value(0.62)}; call(G.mix3_257, undefined, t2620, uint32_t(3)); })}; call(t2617, t2616, t2618, uint32_t(2)); }); });
}
// function 20450
Value w333(const Call& c) { (void)c;   Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10192 = c.fn->held_()[1]; Box* b_10266 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_10267 = c[0]; Value i_10268 = c[1]; 
if (({ double t5052 = std::fabs((num(x2_10267) - num(top3_10187->v))); (t5052 < std::fabs(({ Value t5051 = element(X_10192, b_10266->v); (num(t5051) - num(top3_10187->v)); }))); })) {
(void)(b_10266->v = i_10268);
}
return undefined;
}
// function 20591
Value w345(const Call& c) { (void)c;   const Value c2_10174 = c.fn->held_()[0];  Value q2_10361 = c[0]; 
return Value(({ Value t5135 = get(q2_10361, NM(120), SITE(3243)); equal(t5135, get(c2_10174, NM(120), SITE(3244))); }));
}
// function 20383
Value w414(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10582 = c[0]; 
return f393(q2_10582, TX(220), REG_10108);
}
// function 20387
Value w416(const Call& c) { Globals& G = *now_; (void)c;   const Value j_10583 = c.fn->held_()[0]; Box* wished_10129 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_10584 = f399(j_10583, journeys9_10115, JOURNEYS_10109, seed2_10105); Value H6_10585 = ({ Arr* t5396 = array(2); spread(t5396, ({ const Value t5397 = l_10584; ({ const Value t5398[] = {wished_10129->v}; invoke(t5397, NM(16), SITE(3464), t5398, uint32_t(1)); }); })); t5396->push(f409(element(f399(add(j_10583, Value(1.0)), journeys9_10115, JOURNEYS_10109, seed2_10105), 0.0), seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109)); Value{t5396}; }); Value n3_10586 = lengthOf(l_10584, SITE(3465)); Value first3_10588 = ({ const Value t5399 = l_10584; ({ const Value t5400[] = {Value(function(w418, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2))}; invoke(t5399, NM(471), SITE(3466), t5400, uint32_t(1)); }); }); double last4_10589 = (less(first3_10588, Value(0.0), 0) ? (-1.0) : ({ double t5405 = (num(lengthOf(l_10584, SITE(3467))) - 1.0); (t5405 - num(({ const Value t5403 = ({ const Value t5402 = ({ Arr* t5401 = array(1); spread(t5401, l_10584); Value{t5401}; }); invoke(t5402, NM(222), SITE(3468), nullptr, uint32_t(0)); }); ({ const Value t5404[] = {Value(function(w419, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2))}; invoke(t5403, NM(471), SITE(3469), t5404, uint32_t(1)); }); }))); }));
{ double i_10594 = (num(n3_10586) - 1.0);
for (; (i_10594 > Jmax(0.0, last4_10589)); (i_10594 = (i_10594 - 1.0))) {
(void)({ double t5411 = i_10594; ({ const Value t5410 = ({ const Value t5407[] = {element(H6_10585, i_10594), Value(({ Value t5408 = element(H6_10585, (i_10594 + 1.0)); (num(t5408) - f417(element(l_10584, i_10594), REG_10108)); })), ({ Value t5409 = element(H6_10585, (i_10594 + 1.0)); add(t5409, Value(f417(element(l_10584, i_10594), REG_10108))); })}; call(G.clamp4_256, undefined, t5407, uint32_t(3)); }); put(H6_10585, Value(t5411), t5410); t5410; }); });
} }
{ double i_10595 = 1.0;
for (; ({ double t5413 = i_10595; (t5413 <= ((last4_10589 < 0.0) ? (num(n3_10586) - 1.0) : last4_10589)); }); (i_10595 = (i_10595 + 1.0))) {
(void)({ double t5418 = i_10595; ({ const Value t5417 = ({ const Value t5414[] = {element(H6_10585, i_10595), Value(({ Value t5415 = element(H6_10585, (i_10595 - 1.0)); (num(t5415) - f417(element(l_10584, (i_10595 - 1.0)), REG_10108)); })), ({ Value t5416 = element(H6_10585, (i_10595 - 1.0)); add(t5416, Value(f417(element(l_10584, (i_10595 - 1.0)), REG_10108))); })}; call(G.clamp4_256, undefined, t5414, uint32_t(3)); }); put(H6_10585, Value(t5418), t5417); t5417; }); });
} }
return H6_10585;
}
// upright2 21213
Value f487(Value o_10893, Value dt_10894) { 
(void)({ const Value t5805 = null; set(o_10893, NM(513), t5805, SITE(3790)); t5805; });
if ((!truthy(get(o_10893, NM(558), SITE(3791))) && !truthy(get(o_10893, NM(559), SITE(3792))))) {
{
(void)({ const double t5808 = ({ const double t5807 = ({ const double t5806 = 0.0; set(o_10893, NM(560), Value(t5806), SITE(3793)); t5806; }); set(o_10893, NM(559), Value(t5807), SITE(3794)); t5807; }); set(o_10893, NM(558), Value(t5808), SITE(3795)); t5808; });
return undefined;
}
}
Value g_10895 = made(SHAPE(77), {get(o_10893, NM(558), SITE(3796)), get(o_10893, NM(559), SITE(3797))});
(void)f490(g_10895, 0.0, dt_10894, MISSING);
if (((std::fabs(num(get(g_10895, NM(565), SITE(3798)))) < 0.001) && (std::fabs(num(get(g_10895, NM(559), SITE(3799)))) < 0.02))) {
(void)({ const double t5810 = ({ const double t5809 = 0.0; set(g_10895, NM(559), Value(t5809), SITE(3800)); t5809; }); set(g_10895, NM(565), Value(t5810), SITE(3801)); t5810; });
}
(void)({ const Value t5811 = get(g_10895, NM(565), SITE(3802)); set(o_10893, NM(558), t5811, SITE(3803)); t5811; });
(void)({ const Value t5813 = ({ const Value t5812 = get(g_10895, NM(559), SITE(3804)); set(o_10893, NM(560), t5812, SITE(3805)); t5812; }); set(o_10893, NM(559), t5813, SITE(3806)); t5813; });
return undefined;
}
// function 21463
Value w502(const Call& c) { (void)c;     Value p_11042 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_11042, 0.0))))), element(p_11042, 1.0), element(p_11042, 2.0)});
}
// function 26231
Value w609(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value l_11963 = c[0]; 
return ({ const Value t7665 = ({ const Value t7664[] = {l_11963}; call(G.split_933, undefined, t7664, uint32_t(1)); }); ({ const Value t7666[] = {Value(function(w610, "", 1, {ax2_11952}, 2))}; invoke(t7665, NM(16), SITE(4818), t7666, uint32_t(1)); }); });
}
// grade 26805
Value f659(double r0_12223, double r12_12224, Value L3_12225, Value ctx_12009, Value tone3_12027) { 
Value g_12226 = ({ const Value t8554 = ctx_12009; ({ const Value t8555[] = {Value(0.0), Value(0.0), Value(r0_12223), Value(0.0), Value(0.0), Value(r12_12224)}; invoke(t8554, NM(44), SITE(5605), t8555, uint32_t(6)); }); });
for (Walk t8556(L3_12225); t8556.next();) { const Value t8557 = listOf(t8556.now()); Value t_12227 = element(t8557, 0.0); Value h4_12228 = element(t8557, 1.0);
(void)({ const Value t8558 = g_12226; ({ const Value t8559[] = {t_12227, ({ const Value t8560[] = {h4_12228}; call(tone3_12027, undefined, t8560, uint32_t(1)); })}; invoke(t8558, NM(45), SITE(5606), t8559, uint32_t(2)); }); });
}
return g_12226;
}
// wheel 27717
Value f691(Value c2_12449, Value o_12450, Value q2_12451, Value x_12452, Value r_12453, Value m3_12454, Value w_12455, Value T5_12456, Value metal_12457, Value roll4_12458) { Globals& G = *now_; 
Value al_12459 = get(c2_12449, NM(30), SITE(6167)); double turn6_12460 = ((-num(roll4_12458)) / num(r_12453)); Value sp_12461 = ({ const Value t9366[] = {Value(1.0), Value(((num(({ const Value t9367 = get(o_12450, NM(685), SITE(6168)); truthy(t9367) ? t9367 : Value(0.0); })) / num(r_12453)) / 0.75))}; call(G.min_994, undefined, t9366, uint32_t(2)); });
if (truthy(get(q2_12451, NM(370), SITE(6169)))) {
{
(void)({ const Value t9369 = ({ const Value t9368[] = {TX(535)}; call(T5_12456, undefined, t9368, uint32_t(1)); }); set(c2_12449, NM(179), t9369, SITE(6170)); t9369; });
(void)({ const Value t9371 = ({ const Value t9370[] = {Value(0.035), w_12455}; call(G.max_995, undefined, t9370, uint32_t(2)); }); set(c2_12449, NM(183), t9371, SITE(6171)); t9371; });
(void)({ const Value t9372 = c2_12449; invoke(t9372, NM(180), SITE(6172), nullptr, uint32_t(0)); });
(void)({ const Value t9373 = c2_12449; ({ const Value t9374[] = {x_12452, r_12453, Value((num(r_12453) - 0.018)), Value(0.0), Value(G.TAU13_993)}; invoke(t9373, NM(196), SITE(6173), t9374, uint32_t(5)); }); });
(void)({ const Value t9375 = c2_12449; invoke(t9375, NM(184), SITE(6174), nullptr, uint32_t(0)); });
if ((less(m3_12454, Value(7.0), 1) && less(sp_12461, Value(1.0), 0))) {
{
(void)({ const Value t9376 = metal_12457; set(c2_12449, NM(179), t9376, SITE(6175)); t9376; });
(void)({ const double t9377 = (num(w_12455) * 0.6); set(c2_12449, NM(183), Value(t9377), SITE(6176)); t9377; });
(void)({ const double t9379 = ({ double t9378 = (num(al_12459) * 0.5); (t9378 * (1.0 - num(sp_12461))); }); set(c2_12449, NM(30), Value(t9379), SITE(6177)); t9379; });
(void)({ const Value t9380 = c2_12449; invoke(t9380, NM(180), SITE(6178), nullptr, uint32_t(0)); });
{ double e_12468 = 0.0;
for (; (e_12468 < 9.0); (e_12468 = (e_12468 + 1.0))) {
{
double t_12469 = ((({ double t9382 = e_12468; (t9382 * G.TAU13_993); }) / 9.0) + turn6_12460);
(void)({ const Value t9383 = c2_12449; ({ const Value t9384[] = {x_12452, r_12453}; invoke(t9383, NM(187), SITE(6179), t9384, uint32_t(2)); }); });
(void)({ const Value t9385 = c2_12449; ({ const Value t9386[] = {add(x_12452, Value(((num(({ const Value t9387[] = {Value(t_12469)}; call(G.cos_999, undefined, t9387, uint32_t(1)); })) * num(r_12453)) * 0.95))), add(r_12453, Value(((num(({ const Value t9388[] = {Value(t_12469)}; call(G.sin_998, undefined, t9388, uint32_t(1)); })) * num(r_12453)) * 0.95)))}; invoke(t9385, NM(186), SITE(6180), t9386, uint32_t(2)); }); });
}
} }
(void)({ const Value t9389 = c2_12449; invoke(t9389, NM(184), SITE(6181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9390 = al_12459; set(c2_12449, NM(30), t9390, SITE(6182)); t9390; });
return undefined;
}
}
(void)f692(r_12453, ({ const Value t9391[] = {TX(481)}; call(T5_12456, undefined, t9391, uint32_t(1)); }), c2_12449, x_12452, r_12453);
if (less(m3_12454, Value(7.0), 2)) {
return undefined;
}
(void)({ double t9393 = (num(r_12453) * 0.93); f692(Value(t9393), ({ const Value t9392[] = {TX(536)}; call(T5_12456, undefined, t9392, uint32_t(1)); }), c2_12449, x_12452, r_12453); });
Value deep4_12463 = ({ const Value t9399 = ({ const Value t9397 = ({ const Value t9396 = ({ const Value t9394 = get(q2_12451, NM(712), SITE(6183)); truthy(t9394) ? t9394 : get(q2_12451, NM(715), SITE(6184)); }); truthy(t9396) ? t9396 : Value((less(lengthOf(get(q2_12451, NM(4), SITE(6185)), SITE(6186)), Value(2.0), 1) && !({ Value t9395 = get(o_12450, NM(164), SITE(6187)); isIn(t9395, G.RIDER_1018); }))); }); truthy(t9397) ? t9397 : Value((less(get(q2_12451, NM(455), SITE(6188)), Value(2.9), 1) && less(r_12453, Value(0.36), 1))); }); truthy(t9399) ? t9399 : Value((less(r_12453, Value(0.44), 3) && (({ Value t9398 = get(q2_12451, NM(716), SITE(6189)); (num(t9398) - num(get(q2_12451, NM(653), SITE(6190)))); }) > 5.8))); }); Value steel_12464 = ({ const Value t9400 = G.STEEL2_1010; ({ const Value t9401[] = {get(o_12450, NM(164), SITE(6191))}; invoke(t9400, NM(58), SITE(6192), t9401, uint32_t(1)); }); }); Value moto2_12465 = get(q2_12451, NM(305), SITE(6193));
if (truthy(deep4_12463)) {
{
double R5_12470 = (num(r_12453) * (truthy(get(q2_12451, NM(712), SITE(6194))) ? 0.56 : 0.6));
(void)f692(Value(R5_12470), ({ const Value t9402[] = {(truthy(get(q2_12451, NM(712), SITE(6195))) ? TX(537) : TX(538))}; call(T5_12456, undefined, t9402, uint32_t(1)); }), c2_12449, x_12452, r_12453);
(void)f692(Value((R5_12470 * 0.8)), ({ const Value t9403[] = {TX(539)}; call(T5_12456, undefined, t9403, uint32_t(1)); }), c2_12449, x_12452, r_12453);
(void)f692(Value((R5_12470 * 0.52)), ({ const Value t9404[] = {TX(540)}; call(T5_12456, undefined, t9404, uint32_t(1)); }), c2_12449, x_12452, r_12453);
if (less(sp_12461, Value(1.0), 0)) {
{
(void)({ const double t9405 = (num(al_12459) * (1.0 - num(sp_12461))); set(c2_12449, NM(30), Value(t9405), SITE(6196)); t9405; });
(void)({ const Value t9407 = ({ const Value t9406[] = {TX(464)}; call(T5_12456, undefined, t9406, uint32_t(1)); }); set(c2_12449, NM(27), t9407, SITE(6197)); t9407; });
(void)({ const Value t9408 = c2_12449; invoke(t9408, NM(180), SITE(6198), nullptr, uint32_t(0)); });
{ double e_12471 = 0.0;
for (; (e_12471 < 8.0); (e_12471 = (e_12471 + 1.0))) {
{
double t_12472 = ((({ double t9410 = e_12471; (t9410 * G.TAU13_993); }) / 8.0) + turn6_12460); Value a2_12473 = add(x_12452, Value(((num(({ const Value t9411[] = {Value(t_12472)}; call(G.cos_999, undefined, t9411, uint32_t(1)); })) * R5_12470) * 0.4))); Value b_12474 = add(r_12453, Value(((num(({ const Value t9412[] = {Value(t_12472)}; call(G.sin_998, undefined, t9412, uint32_t(1)); })) * R5_12470) * 0.4)));
(void)({ const Value t9413 = c2_12449; ({ const Value t9414[] = {add(a2_12473, Value((R5_12470 * 0.07))), b_12474}; invoke(t9413, NM(187), SITE(6199), t9414, uint32_t(2)); }); });
(void)({ const Value t9415 = c2_12449; ({ const Value t9416[] = {a2_12473, b_12474, Value((R5_12470 * 0.07)), Value(0.0), Value(G.TAU13_993)}; invoke(t9415, NM(196), SITE(6200), t9416, uint32_t(5)); }); });
}
} }
(void)({ const Value t9417 = c2_12449; invoke(t9417, NM(182), SITE(6201), nullptr, uint32_t(0)); });
(void)({ const Value t9418 = al_12459; set(c2_12449, NM(30), t9418, SITE(6202)); t9418; });
}
}
(void)f692(Value((R5_12470 * 0.2)), ({ const Value t9419[] = {TX(541)}; call(T5_12456, undefined, t9419, uint32_t(1)); }), c2_12449, x_12452, r_12453);
}
} else {
if (truthy(steel_12464)) {
{
double R5_12475 = (num(r_12453) * 0.64);
(void)f692(Value(R5_12475), ({ const Value t9420[] = {TX(542)}; call(T5_12456, undefined, t9420, uint32_t(1)); }), c2_12449, x_12452, r_12453);
(void)f692(Value((R5_12475 * 0.86)), ({ const Value t9421[] = {TX(543)}; call(T5_12456, undefined, t9421, uint32_t(1)); }), c2_12449, x_12452, r_12453);
if (less(sp_12461, Value(1.0), 0)) {
{
(void)({ const double t9422 = (num(al_12459) * (1.0 - num(sp_12461))); set(c2_12449, NM(30), Value(t9422), SITE(6203)); t9422; });
(void)({ const Value t9424 = ({ const Value t9423[] = {TX(464)}; call(T5_12456, undefined, t9423, uint32_t(1)); }); set(c2_12449, NM(27), t9424, SITE(6204)); t9424; });
(void)({ const Value t9425 = c2_12449; invoke(t9425, NM(180), SITE(6205), nullptr, uint32_t(0)); });
{ double e_12476 = 0.0;
for (; (e_12476 < 10.0); (e_12476 = (e_12476 + 1.0))) {
{
double t_12477 = ((({ double t9427 = e_12476; (t9427 * G.TAU13_993); }) / 10.0) + turn6_12460); Value a2_12478 = add(x_12452, Value(((num(({ const Value t9428[] = {Value(t_12477)}; call(G.cos_999, undefined, t9428, uint32_t(1)); })) * R5_12475) * 0.68))); Value b_12479 = add(r_12453, Value(((num(({ const Value t9429[] = {Value(t_12477)}; call(G.sin_998, undefined, t9429, uint32_t(1)); })) * R5_12475) * 0.68)));
(void)({ const Value t9430 = c2_12449; ({ const Value t9431[] = {add(a2_12478, Value((R5_12475 * 0.1))), b_12479}; invoke(t9430, NM(187), SITE(6206), t9431, uint32_t(2)); }); });
(void)({ const Value t9432 = c2_12449; ({ const Value t9433[] = {a2_12478, b_12479, Value((R5_12475 * 0.1)), Value(0.0), Value(G.TAU13_993)}; invoke(t9432, NM(196), SITE(6207), t9433, uint32_t(5)); }); });
}
} }
(void)({ const Value t9434 = c2_12449; invoke(t9434, NM(182), SITE(6208), nullptr, uint32_t(0)); });
(void)({ const Value t9435 = al_12459; set(c2_12449, NM(30), t9435, SITE(6209)); t9435; });
}
}
(void)f692(Value((R5_12475 * 0.36)), ({ const Value t9436[] = {TX(544)}; call(T5_12456, undefined, t9436, uint32_t(1)); }), c2_12449, x_12452, r_12453);
}
} else {
{
double R5_12480 = (num(r_12453) * (truthy(moto2_12465) ? 0.7 : 0.68)); double n3_12481 = (truthy(moto2_12465) ? 6.0 : (less(({ const Value t9437[] = {Value(double(i32(num(get(o_12450, NM(50), SITE(6210)))) | i32(0.0))), Value(54.0)}; call(G.hash_260, undefined, t9437, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f692(Value(R5_12480), ({ const Value t9438[] = {TX(545)}; call(T5_12456, undefined, t9438, uint32_t(1)); }), c2_12449, x_12452, r_12453);
if (less(sp_12461, Value(0.0), 1)) {
{
(void)({ const double t9439 = (num(al_12459) * num(sp_12461)); set(c2_12449, NM(30), Value(t9439), SITE(6211)); t9439; });
(void)f692(Value(R5_12480), ({ const Value t9440[] = {TX(546)}; call(T5_12456, undefined, t9440, uint32_t(1)); }), c2_12449, x_12452, r_12453);
}
}
(void)({ const double t9441 = (num(al_12459) * (1.0 - num(sp_12461))); set(c2_12449, NM(30), Value(t9441), SITE(6212)); t9441; });
(void)({ const Value t9443 = ({ const Value t9442[] = {TX(547)}; call(T5_12456, undefined, t9442, uint32_t(1)); }); set(c2_12449, NM(179), t9443, SITE(6213)); t9443; });
(void)({ const double t9444 = (R5_12480 * ((n3_12481 > 6.0) ? 0.13 : 0.24)); set(c2_12449, NM(183), Value(t9444), SITE(6214)); t9444; });
(void)({ const Value t9445 = c2_12449; invoke(t9445, NM(180), SITE(6215), nullptr, uint32_t(0)); });
if (less(sp_12461, Value(1.0), 0)) {
{ double e_12482 = 0.0;
for (; (e_12482 < n3_12481); (e_12482 = (e_12482 + 1.0))) {
{
double t_12483 = ((({ double t9447 = e_12482; (t9447 * G.TAU13_993); }) / n3_12481) + turn6_12460);
(void)({ const Value t9448 = c2_12449; ({ const Value t9449[] = {add(x_12452, Value(((num(({ const Value t9450[] = {Value(t_12483)}; call(G.cos_999, undefined, t9450, uint32_t(1)); })) * R5_12480) * 0.15))), add(r_12453, Value(((num(({ const Value t9451[] = {Value(t_12483)}; call(G.sin_998, undefined, t9451, uint32_t(1)); })) * R5_12480) * 0.15)))}; invoke(t9448, NM(187), SITE(6216), t9449, uint32_t(2)); }); });
(void)({ const Value t9452 = c2_12449; ({ const Value t9453[] = {add(x_12452, Value(((num(({ const Value t9454[] = {Value(t_12483)}; call(G.cos_999, undefined, t9454, uint32_t(1)); })) * R5_12480) * 0.92))), add(r_12453, Value(((num(({ const Value t9455[] = {Value(t_12483)}; call(G.sin_998, undefined, t9455, uint32_t(1)); })) * R5_12480) * 0.92)))}; invoke(t9452, NM(186), SITE(6217), t9453, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t9456 = c2_12449; invoke(t9456, NM(184), SITE(6218), nullptr, uint32_t(0)); });
(void)({ const Value t9457 = al_12459; set(c2_12449, NM(30), t9457, SITE(6219)); t9457; });
(void)({ const double t9458 = (R5_12480 * 0.11); set(c2_12449, NM(183), Value(t9458), SITE(6220)); t9458; });
(void)({ const Value t9459 = c2_12449; invoke(t9459, NM(180), SITE(6221), nullptr, uint32_t(0)); });
(void)({ const Value t9460 = c2_12449; ({ const Value t9461[] = {x_12452, r_12453, Value((R5_12480 * 0.95)), Value(0.0), Value(G.TAU13_993)}; invoke(t9460, NM(196), SITE(6222), t9461, uint32_t(5)); }); });
(void)({ const Value t9462 = c2_12449; invoke(t9462, NM(184), SITE(6223), nullptr, uint32_t(0)); });
(void)f692(Value((R5_12480 * 0.2)), ({ const Value t9463[] = {TX(548)}; call(T5_12456, undefined, t9463, uint32_t(1)); }), c2_12449, x_12452, r_12453);
}
}
}
return undefined;
}
// loot 33971
Value w836(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ const Value t11914[] = {add(x_13335, Value(0.04)), Value((num(y_13336) - 0.2)), Value(0.17), ({ const Value t11915[] = {TX(709)}; call(tint4_13327, undefined, t11915, uint32_t(1)); })}; call(disc_13331, undefined, t11914, uint32_t(4)); });
(void)({ Value t11917 = listed({listed({add(x_13335, Value(0.02)), Value((num(y_13336) - 0.04))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.02))})}); f796(t11917, 0.05, ({ const Value t11916[] = {TX(709)}; call(tint4_13327, undefined, t11916, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// function 35386
Value w931(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_13442 = c.fn->held_()[0]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_13422 = c.fn->held_()[2]; const bool fine_13431 = truthy(c.fn->held_()[3]); const Value white2_13732 = c.fn->held_()[4]; const Value o_13421 = c.fn->held_()[5]; const Value pat_13440 = c.fn->held_()[6]; const Value other2_13441 = c.fn->held_()[7]; const Value pale2_13444 = c.fn->held_()[8]; const Value base10_13439 = c.fn->held_()[9]; const bool near13_13432 = truthy(c.fn->held_()[10]); const Value suit2_13436 = c.fn->held_()[11];   
(void)({ const Value t13594 = hcol_13442; set(c2_13416->v, NM(27), t13594, SITE(9013)); t13594; });
(void)({ const Value t13595 = c2_13416->v; ({ const Value t13596[] = {get(q2_13422, NM(221), SITE(9014))}; invoke(t13595, NM(182), SITE(9015), t13596, uint32_t(1)); }); });
if (fine_13431) {
{
(void)({ const Value t13597 = c2_13416->v; invoke(t13597, NM(35), SITE(9016), nullptr, uint32_t(0)); });
(void)({ const Value t13598 = c2_13416->v; ({ const Value t13599[] = {get(q2_13422, NM(221), SITE(9017))}; invoke(t13598, NM(317), SITE(9018), t13599, uint32_t(1)); }); });
Value dk_13756 = ({ const Value t13600[] = {hcol_13442, TX(775), Value(0.72)}; call(G.blend3_1228, undefined, t13600, uint32_t(3)); });
if (truthy(white2_13732)) {
{
(void)({ Value t13604 = c2_13416->v; ({ const Value t13603 = (truthy(get(o_13421, NM(318), SITE(9020))) ? ({ const Value t13601 = o_13421; ({ const Value t13602[] = {white2_13732}; invoke(t13601, NM(318), SITE(9019), t13602, uint32_t(1)); }); }) : white2_13732); set(t13604, NM(27), t13603, SITE(9021)); t13603; }); });
(void)({ const Value t13605 = c2_13416->v; invoke(t13605, NM(180), SITE(9022), nullptr, uint32_t(0)); });
(void)({ const Value t13606 = c2_13416->v; ({ const Value t13607[] = {Value(0.06), Value(0.14)}; invoke(t13606, NM(187), SITE(9023), t13607, uint32_t(2)); }); });
(void)({ const Value t13608 = c2_13416->v; ({ const Value t13609[] = {Value(0.36), Value(0.06)}; invoke(t13608, NM(186), SITE(9024), t13609, uint32_t(2)); }); });
(void)({ const Value t13610 = c2_13416->v; ({ const Value t13611[] = {Value(0.34), Value((-0.02))}; invoke(t13610, NM(186), SITE(9025), t13611, uint32_t(2)); }); });
(void)({ const Value t13612 = c2_13416->v; ({ const Value t13613[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t13612, NM(243), SITE(9026), t13613, uint32_t(4)); }); });
(void)({ const Value t13614 = c2_13416->v; invoke(t13614, NM(185), SITE(9027), nullptr, uint32_t(0)); });
(void)({ const Value t13615 = c2_13416->v; invoke(t13615, NM(182), SITE(9028), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_13440, TX(781)) && less(element(({ const Value t13616[] = {hcol_13442}; call(G.rgb4_1226, undefined, t13616, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t13617 = other2_13441; set(c2_13416->v, NM(27), t13617, SITE(9029)); t13617; });
(void)({ const Value t13618 = c2_13416->v; invoke(t13618, NM(180), SITE(9030), nullptr, uint32_t(0)); });
(void)({ const Value t13619 = c2_13416->v; ({ const Value t13620[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13619, NM(181), SITE(9031), t13620, uint32_t(7)); }); });
(void)({ const Value t13621 = c2_13416->v; invoke(t13621, NM(182), SITE(9032), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13622 = get(q2_13422, NM(940), SITE(9033)); truthy(t13622) ? t13622 : get(q2_13422, NM(36), SITE(9034)); }))) {
{
(void)({ Value t13625 = c2_13416->v; ({ const Value t13624 = (truthy(get(q2_13422, NM(36), SITE(9035))) ? pale2_13444 : ((equal(pat_13440, TX(781)) || equal(pat_13440, TX(788))) ? ({ const Value t13623[] = {pale2_13444, TX(802), Value(0.45)}; call(G.blend3_1228, undefined, t13623, uint32_t(3)); }) : dk_13756)); set(t13625, NM(27), t13624, SITE(9036)); t13624; }); });
(void)({ const Value t13626 = c2_13416->v; invoke(t13626, NM(180), SITE(9037), nullptr, uint32_t(0)); });
(void)({ const Value t13627 = c2_13416->v; ({ const Value t13628[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13627, NM(181), SITE(9038), t13628, uint32_t(7)); }); });
(void)({ const Value t13629 = c2_13416->v; invoke(t13629, NM(182), SITE(9039), nullptr, uint32_t(0)); });
if (truthy(get(q2_13422, NM(36), SITE(9040)))) {
{
(void)({ const Value t13630 = c2_13416->v; invoke(t13630, NM(180), SITE(9041), nullptr, uint32_t(0)); });
(void)({ const Value t13631 = c2_13416->v; ({ const Value t13632[] = {element(get(q2_13422, NM(954), SITE(9042)), 0.0), element(get(q2_13422, NM(954), SITE(9043)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1213)}; invoke(t13631, NM(196), SITE(9044), t13632, uint32_t(5)); }); });
(void)({ const Value t13633 = c2_13416->v; invoke(t13633, NM(182), SITE(9045), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t13634 = equal(pat_13440, TX(840)); t13634 ? Value(t13634) : get(q2_13422, NM(818), SITE(9046)); }))) {
{
(void)({ const Value t13635 = dk_13756; set(c2_13416->v, NM(27), t13635, SITE(9047)); t13635; });
(void)({ const Value t13636 = c2_13416->v; invoke(t13636, NM(180), SITE(9048), nullptr, uint32_t(0)); });
(void)({ const Value t13637 = c2_13416->v; ({ const Value t13638[] = {Value((-0.04)), Value(0.02)}; invoke(t13637, NM(187), SITE(9049), t13638, uint32_t(2)); }); });
(void)({ const Value t13639 = c2_13416->v; ({ const Value t13640[] = {Value(0.09), Value(0.075)}; invoke(t13639, NM(186), SITE(9050), t13640, uint32_t(2)); }); });
(void)({ const Value t13641 = c2_13416->v; ({ const Value t13642[] = {Value(0.3), Value((-0.03))}; invoke(t13641, NM(186), SITE(9051), t13642, uint32_t(2)); }); });
(void)({ const Value t13643 = c2_13416->v; ({ const Value t13644[] = {Value(0.24), Value((-0.06))}; invoke(t13643, NM(186), SITE(9052), t13644, uint32_t(2)); }); });
(void)({ const Value t13645 = c2_13416->v; ({ const Value t13646[] = {Value(0.08), Value(0.0)}; invoke(t13645, NM(186), SITE(9053), t13646, uint32_t(2)); }); });
(void)({ const Value t13647 = c2_13416->v; invoke(t13647, NM(185), SITE(9054), nullptr, uint32_t(0)); });
(void)({ const Value t13648 = c2_13416->v; invoke(t13648, NM(182), SITE(9055), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13422, NM(818), SITE(9056)))) {
{
(void)({ const Value t13649 = pale2_13444; set(c2_13416->v, NM(27), t13649, SITE(9057)); t13649; });
(void)({ const Value t13650 = c2_13416->v; invoke(t13650, NM(180), SITE(9058), nullptr, uint32_t(0)); });
(void)({ const Value t13651 = c2_13416->v; ({ const Value t13652[] = {Value(0.0), Value((-0.14))}; invoke(t13651, NM(187), SITE(9059), t13652, uint32_t(2)); }); });
(void)({ const Value t13653 = c2_13416->v; ({ const Value t13654[] = {Value(0.3), Value((-0.12))}; invoke(t13653, NM(186), SITE(9060), t13654, uint32_t(2)); }); });
(void)({ const Value t13655 = c2_13416->v; ({ const Value t13656[] = {Value(0.28), Value((-0.05))}; invoke(t13655, NM(186), SITE(9061), t13656, uint32_t(2)); }); });
(void)({ const Value t13657 = c2_13416->v; ({ const Value t13658[] = {Value(0.06), Value((-0.05))}; invoke(t13657, NM(186), SITE(9062), t13658, uint32_t(2)); }); });
(void)({ const Value t13659 = c2_13416->v; invoke(t13659, NM(185), SITE(9063), nullptr, uint32_t(0)); });
(void)({ const Value t13660 = c2_13416->v; invoke(t13660, NM(182), SITE(9064), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13440, TX(856))) {
{
(void)({ const Value t13661 = dk_13756; set(c2_13416->v, NM(27), t13661, SITE(9065)); t13661; });
(void)({ const Value t13662 = c2_13416->v; invoke(t13662, NM(180), SITE(9066), nullptr, uint32_t(0)); });
(void)({ const Value t13663 = c2_13416->v; ({ const Value t13664[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13663, NM(181), SITE(9067), t13664, uint32_t(7)); }); });
(void)({ const Value t13665 = c2_13416->v; invoke(t13665, NM(182), SITE(9068), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13669 = ({ const Value t13668 = ({ const bool t13667 = (((equal(pat_13440, TX(789)) || equal(pat_13440, TX(790))) || equal(pat_13440, TX(841))) || equal(pat_13440, TX(842))); t13667 ? Value(t13667) : ({ const bool t13666 = equal(pat_13440, TX(823)); !t13666 ? Value(t13666) : get(q2_13422, NM(921), SITE(9069)); }); }); truthy(t13668) ? t13668 : Value(equal(pat_13440, TX(791))); }); truthy(t13669) ? t13669 : Value(equal(pat_13440, TX(783))); }))) {
{
(void)({ const Value t13670 = other2_13441; set(c2_13416->v, NM(27), t13670, SITE(9070)); t13670; });
(void)({ const Value t13671 = c2_13416->v; invoke(t13671, NM(180), SITE(9071), nullptr, uint32_t(0)); });
(void)({ const Value t13672 = c2_13416->v; ({ const Value t13673[] = {Value((-0.1)), Value((-0.16))}; invoke(t13672, NM(187), SITE(9072), t13673, uint32_t(2)); }); });
(void)({ const Value t13674 = c2_13416->v; ({ const Value t13675[] = {Value(0.45), Value((-0.1))}; invoke(t13674, NM(186), SITE(9073), t13675, uint32_t(2)); }); });
(void)({ const Value t13676 = c2_13416->v; ({ const Value t13677[] = {Value(0.42), Value(0.02)}; invoke(t13676, NM(186), SITE(9074), t13677, uint32_t(2)); }); });
(void)({ const Value t13678 = c2_13416->v; ({ const Value t13679[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t13678, NM(243), SITE(9075), t13679, uint32_t(4)); }); });
(void)({ const Value t13680 = c2_13416->v; invoke(t13680, NM(185), SITE(9076), nullptr, uint32_t(0)); });
(void)({ const Value t13681 = c2_13416->v; invoke(t13681, NM(182), SITE(9077), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_13440, TX(791)) || equal(pat_13440, TX(843)))) {
{
(void)({ Value t13684 = c2_13416->v; ({ const Value t13683 = ({ const Value t13682[] = {base10_13439, TX(775), Value(0.8)}; call(G.blend3_1228, undefined, t13682, uint32_t(3)); }); set(t13684, NM(27), t13683, SITE(9078)); t13683; }); });
(void)({ const Value t13685 = c2_13416->v; invoke(t13685, NM(180), SITE(9079), nullptr, uint32_t(0)); });
(void)({ const Value t13686 = c2_13416->v; ({ const Value t13687[] = {Value(0.12), Value((equal(pat_13440, TX(843)) ? 0.02 : 0.06)), Value((equal(pat_13440, TX(843)) ? 0.12 : 0.1)), Value((equal(pat_13440, TX(843)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1213)}; invoke(t13686, NM(181), SITE(9080), t13687, uint32_t(7)); }); });
(void)({ const Value t13688 = c2_13416->v; invoke(t13688, NM(182), SITE(9081), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13689 = equal(pat_13440, TX(854)); t13689 ? Value(t13689) : get(q2_13422, NM(956), SITE(9082)); }))) {
{
(void)({ Value t13692 = c2_13416->v; ({ const Value t13691 = ({ const Value t13690[] = {base10_13439, TX(775), Value(0.7)}; call(G.blend3_1228, undefined, t13690, uint32_t(3)); }); set(t13692, NM(27), t13691, SITE(9083)); t13691; }); });
(void)({ const Value t13693 = c2_13416->v; invoke(t13693, NM(180), SITE(9084), nullptr, uint32_t(0)); });
(void)({ const Value t13694 = c2_13416->v; ({ const Value t13695[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13694, NM(181), SITE(9085), t13695, uint32_t(7)); }); });
(void)({ const Value t13696 = c2_13416->v; invoke(t13696, NM(182), SITE(9086), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13440, TX(857))) {
{
(void)({ const Value t13697 = other2_13441; set(c2_13416->v, NM(179), t13697, SITE(9087)); t13697; });
(void)({ const double t13698 = 0.018; set(c2_13416->v, NM(183), Value(t13698), SITE(9088)); t13698; });
(void)({ const Value t13699 = c2_13416->v; invoke(t13699, NM(180), SITE(9089), nullptr, uint32_t(0)); });
for (Walk t13700(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t13700.next();) { Value e_13758 = t13700.now();
{
(void)({ const Value t13701 = c2_13416->v; ({ const Value t13702[] = {e_13758, Value(0.26)}; invoke(t13701, NM(187), SITE(9090), t13702, uint32_t(2)); }); });
(void)({ const Value t13703 = c2_13416->v; ({ const Value t13704[] = {add(e_13758, Value(0.02)), Value(0.16)}; invoke(t13703, NM(186), SITE(9091), t13704, uint32_t(2)); }); });
}
}
(void)({ const Value t13705 = c2_13416->v; ({ const Value t13706[] = {Value(0.02), Value(0.03)}; invoke(t13705, NM(187), SITE(9092), t13706, uint32_t(2)); }); });
(void)({ const Value t13707 = c2_13416->v; ({ const Value t13708[] = {Value((-0.12)), Value(0.0)}; invoke(t13707, NM(186), SITE(9093), t13708, uint32_t(2)); }); });
(void)({ const Value t13709 = c2_13416->v; invoke(t13709, NM(184), SITE(9094), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13440, TX(838))) {
{
(void)({ const Value t13710 = other2_13441; set(c2_13416->v, NM(27), t13710, SITE(9095)); t13710; });
(void)({ const Value t13711 = c2_13416->v; invoke(t13711, NM(180), SITE(9096), nullptr, uint32_t(0)); });
(void)({ const Value t13712 = c2_13416->v; ({ const Value t13713[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13712, NM(181), SITE(9097), t13713, uint32_t(7)); }); });
(void)({ const Value t13714 = c2_13416->v; invoke(t13714, NM(182), SITE(9098), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13715 = get(q2_13422, NM(930), SITE(9099)); !truthy(t13715) ? t13715 : Value(!equal(pat_13440, TX(773))); }))) {
{
(void)({ Value t13718 = c2_13416->v; ({ const Value t13717 = ({ const Value t13716[] = {hcol_13442, TX(858), Value(0.25)}; call(G.blend3_1228, undefined, t13716, uint32_t(3)); }); set(t13718, NM(27), t13717, SITE(9100)); t13717; }); });
(void)({ const Value t13719 = c2_13416->v; ({ const Value t13720[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t13719, NM(46), SITE(9101), t13720, uint32_t(4)); }); });
}
}
Value G17_13757 = ({ const Value t13721 = c2_13416->v; ({ const Value t13722[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t13721, NM(295), SITE(9102), t13722, uint32_t(4)); }); });
(void)({ const Value t13723 = G17_13757; ({ const Value t13724[] = {Value(0.0), TX(859)}; invoke(t13723, NM(45), SITE(9103), t13724, uint32_t(2)); }); });
(void)({ const Value t13725 = G17_13757; ({ const Value t13726[] = {Value(0.5), TX(792)}; invoke(t13725, NM(45), SITE(9104), t13726, uint32_t(2)); }); });
(void)({ const Value t13727 = G17_13757; ({ const Value t13728[] = {Value(1.0), TX(860)}; invoke(t13727, NM(45), SITE(9105), t13728, uint32_t(2)); }); });
(void)({ const Value t13729 = G17_13757; set(c2_13416->v, NM(27), t13729, SITE(9106)); t13729; });
(void)({ const Value t13730 = c2_13416->v; ({ const Value t13731[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t13730, NM(46), SITE(9107), t13731, uint32_t(4)); }); });
(void)({ const Value t13732 = c2_13416->v; invoke(t13732, NM(40), SITE(9108), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13733 = get(q2_13422, NM(913), SITE(9109)); !truthy(t13733) ? t13733 : Value(fine_13431); }))) {
{
(void)({ const Value t13734 = c2_13416->v; invoke(t13734, NM(180), SITE(9110), nullptr, uint32_t(0)); });
(void)f911(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_13416);
(void)({ Value t13737 = c2_13416->v; ({ const Value t13736 = ({ const Value t13735[] = {hcol_13442, TX(825), Value(0.13)}; call(G.blend3_1228, undefined, t13735, uint32_t(3)); }); set(t13737, NM(27), t13736, SITE(9111)); t13736; }); });
(void)({ const Value t13738 = c2_13416->v; invoke(t13738, NM(182), SITE(9112), nullptr, uint32_t(0)); });
if (near13_13432) {
{
(void)({ const Value t13739 = c2_13416->v; invoke(t13739, NM(180), SITE(9113), nullptr, uint32_t(0)); });
{ double i_13759 = 0.0;
for (; (i_13759 < 12.0); (i_13759 = (i_13759 + 1.0))) {
{
double X_13760 = ((-0.14) + (0.24 * num(({ const Value t13741[] = {Value(i_13759), Value(93.0)}; call(G.hash_260, undefined, t13741, uint32_t(2)); })))); double Y_13761 = (0.06 + (0.13 * num(({ const Value t13742[] = {Value(i_13759), Value(94.0)}; call(G.hash_260, undefined, t13742, uint32_t(2)); }))));
(void)({ const Value t13743 = c2_13416->v; ({ const Value t13744[] = {Value(X_13760), Value(Y_13761)}; invoke(t13743, NM(187), SITE(9114), t13744, uint32_t(2)); }); });
(void)({ const Value t13745 = c2_13416->v; ({ const Value t13746[] = {Value((X_13760 + 0.03)), Value((Y_13761 + 0.01)), Value((X_13760 + 0.045)), Value((Y_13761 - 0.015))}; invoke(t13745, NM(243), SITE(9115), t13746, uint32_t(4)); }); });
}
} }
(void)({ const Value t13747 = TX(861); set(c2_13416->v, NM(179), t13747, SITE(9116)); t13747; });
(void)({ const double t13748 = 0.012; set(c2_13416->v, NM(183), Value(t13748), SITE(9117)); t13748; });
(void)({ const Value t13749 = c2_13416->v; invoke(t13749, NM(184), SITE(9118), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t13750 = get(q2_13422, NM(930), SITE(9119)); !truthy(t13750) ? t13750 : Value(fine_13431); }))) {
{
(void)({ const Value t13751 = base10_13439; set(c2_13416->v, NM(27), t13751, SITE(9120)); t13751; });
(void)({ const Value t13752 = c2_13416->v; invoke(t13752, NM(180), SITE(9121), nullptr, uint32_t(0)); });
for (Walk t13753(({ Arr* t13755 = array(4); t13755->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t13755->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t13755->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t13755, (truthy(get(q2_13422, NM(960), SITE(9122))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t13755}; })); t13753.next();) { const Value t13754 = listOf(t13753.now()); Value X_13762 = element(t13754, 0.0); Value Y_13763 = element(t13754, 1.0); Value r_13764 = element(t13754, 2.0);
{
(void)({ const Value t13756 = c2_13416->v; ({ const Value t13757[] = {add(X_13762, r_13764), Y_13763}; invoke(t13756, NM(187), SITE(9123), t13757, uint32_t(2)); }); });
(void)({ const Value t13758 = c2_13416->v; ({ const Value t13759[] = {X_13762, Y_13763, r_13764, Value(0.0), Value(G.TAU17_1213)}; invoke(t13758, NM(196), SITE(9124), t13759, uint32_t(5)); }); });
}
}
(void)({ const Value t13760 = c2_13416->v; invoke(t13760, NM(182), SITE(9125), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13761 = get(q2_13422, NM(935), SITE(9126)); !truthy(t13761) ? t13761 : Value(!truthy(suit2_13436)); }))) {
{
(void)({ const Value t13762 = base10_13439; set(c2_13416->v, NM(27), t13762, SITE(9127)); t13762; });
(void)({ const Value t13763 = c2_13416->v; invoke(t13763, NM(180), SITE(9128), nullptr, uint32_t(0)); });
for (Walk t13764(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t13764.next();) { const Value t13765 = listOf(t13764.now()); Value X_13765 = element(t13765, 0.0); Value Y_13766 = element(t13765, 1.0); Value r_13767 = element(t13765, 2.0);
{
(void)({ const Value t13766 = c2_13416->v; ({ const Value t13767[] = {add(X_13765, r_13767), Y_13766}; invoke(t13766, NM(187), SITE(9129), t13767, uint32_t(2)); }); });
(void)({ const Value t13768 = c2_13416->v; ({ const Value t13769[] = {X_13765, Y_13766, r_13767, Value(0.0), Value(G.TAU17_1213)}; invoke(t13768, NM(196), SITE(9130), t13769, uint32_t(5)); }); });
}
}
(void)({ const Value t13770 = c2_13416->v; invoke(t13770, NM(182), SITE(9131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beast 36983
Value f977(Value c2_14237, Value name_14238, Value x_14239, Value y_14240, Value m3_14241_p, Value o_14242) { Globals& G = *now_; Box* m3_14241 = box(m3_14241_p); if (missing(o_14242)) o_14242 = Value(object()); 
if (truthy(element(G.SITS_1261, name_14238))) {
return ({ Value t15441 = ({ const Value t15439 = get(o_14242, NM(989), SITE(9999)); truthy(t15439) ? t15439 : element(G.SITS_1261, name_14238); }); Value t15442 = m3_14241->v; f893(c2_14237, t15441, x_14239, y_14240, t15442, ({ Obj* t15440 = object(2); copyInto(t15440, o_14242); t15440->put(NM(594), Value(1.0)); Value{t15440}; })); });
}
if (truthy(element(G.KIN_1245, name_14238))) {
return f893(c2_14237, name_14238, x_14239, y_14240, m3_14241->v, o_14242);
}
if (truthy(element(G.FOWL_1263, name_14238))) {
return f932(c2_14237, name_14238, x_14239, y_14240, m3_14241->v, o_14242);
}
if (truthy(({ const Value t15443 = element(G.WILD2_1294, name_14238); !truthy(t15443) ? t15443 : Value(!truthy(get(o_14242, NM(798), SITE(10000)))); }))) {
return ({ const Value t15444 = G.WILD2_1294; const Value t15445 = element(t15444, name_14238); ({ const Value t15446[] = {c2_14237, x_14239, y_14240, m3_14241->v, o_14242}; call(t15445, t15444, t15446, uint32_t(5)); }); });
}
Value q2_14243 = ({ const Value t15447[] = {element(G.BEASTS_1298, name_14238)}; call(G.ready2_1299, undefined, t15447, uint32_t(1)); });
if (!truthy(q2_14243)) {
return undefined;
}
(void)(m3_14241->v = Value(({ Value t15449 = m3_14241->v; (num(t15449) * num(({ const Value t15448 = get(o_14242, NM(164), SITE(10001)); truthy(t15448) ? t15448 : Value(1.0); }))); })));
double w_14244 = ({ Value t15451 = ({ const Value t15450 = get(o_14242, NM(4), SITE(10002)); truthy(t15450) ? t15450 : Value(0.8); }); (num(t15451) / num(m3_14241->v)); }); bool step4_14245 = ({ Value t15452 = get(o_14242, NM(142), SITE(10003)); !equal(t15452, ({ 0.0; undefined; })); }); bool big3_14246 = (less(m3_14241->v, Value(5.0), 1) && !truthy(get(o_14242, NM(138), SITE(10004))));
(void)({ const Value t15453 = c2_14237; invoke(t15453, NM(35), SITE(10005), nullptr, uint32_t(0)); });
(void)({ const Value t15454 = c2_14237; ({ const Value t15455[] = {x_14239, y_14240}; invoke(t15454, NM(201), SITE(10006), t15455, uint32_t(2)); }); });
if (truthy(get(o_14242, NM(190), SITE(10007)))) {
(void)({ const Value t15456 = c2_14237; ({ const Value t15457[] = {Value((-num(get(o_14242, NM(190), SITE(10008)))))}; invoke(t15456, NM(650), SITE(10009), t15457, uint32_t(1)); }); });
}
(void)({ const Value t15458 = c2_14237; ({ const Value t15459[] = {Value(({ Value t15461 = ({ const Value t15460 = get(o_14242, NM(145), SITE(10010)); truthy(t15460) ? t15460 : Value(1.0); }); (num(t15461) * num(m3_14241->v)); })), Value((-num(m3_14241->v)))}; invoke(t15458, NM(176), SITE(10011), t15459, uint32_t(2)); }); });
(void)({ const Value t15463 = ({ const Value t15462 = TX(91); set(c2_14237, NM(178), t15462, SITE(10012)); t15462; }); set(c2_14237, NM(177), t15463, SITE(10013)); t15463; });
Value al_14247 = get(c2_14237, NM(30), SITE(10014));
if (truthy(({ const Value t15464 = get(o_14242, NM(919), SITE(10015)); !truthy(t15464) ? t15464 : get(q2_14243, NM(98), SITE(10016)); }))) {
(void)({ const Value t15465 = c2_14237; ({ const Value t15466[] = {Value(0.0), Value(((-num(({ const Value t15467 = global(NM(14), SITE(10017)); ({ Arr* t15468 = array(1); spread(t15468, ({ const Value t15469 = get(q2_14243, NM(98), SITE(10018)); ({ const Value t15470[] = {Value(function(w978, "", 1, {}, 2))}; invoke(t15469, NM(16), SITE(10019), t15470, uint32_t(1)); }); })); const Value t15468r = invoke(t15467, NM(252), SITE(10020), t15468->a, uint32_t(t15468->n)); keep(t15468); t15468r; }); }))) * 0.82))}; invoke(t15465, NM(201), SITE(10021), t15466, uint32_t(2)); }); });
}

if (truthy(get(q2_14243, NM(98), SITE(10022)))) {
{ double i_14263 = 0.0;
for (; ({ double t15472 = i_14263; less(Value(t15472), lengthOf(get(q2_14243, NM(98), SITE(10023)), SITE(10024)), 0); }); (void)(i_14263 = (i_14263 + 2.0))) {
(void)f979(i_14263, true, q2_14243, o_14242, c2_14237, m3_14241, step4_14245, big3_14246);
} }
}
if (truthy(get(o_14242, NM(917), SITE(10025)))) {
{
(void)({ const Value t15473 = c2_14237; invoke(t15473, NM(35), SITE(10026), nullptr, uint32_t(0)); });
(void)({ const Value t15474 = c2_14237; ({ const Value t15475[] = {Value(0.2), Value((num(get(q2_14243, NM(455), SITE(10027))) * 0.55))}; invoke(t15474, NM(201), SITE(10028), t15475, uint32_t(2)); }); });
(void)({ const Value t15476 = c2_14237; ({ const Value t15477[] = {Value((0.36 * num(get(o_14242, NM(917), SITE(10029)))))}; invoke(t15476, NM(650), SITE(10030), t15477, uint32_t(1)); }); });
(void)({ const Value t15478 = c2_14237; ({ const Value t15479[] = {Value((-0.2)), Value(((-num(get(q2_14243, NM(455), SITE(10031)))) * 0.55))}; invoke(t15478, NM(201), SITE(10032), t15479, uint32_t(2)); }); });
}
}
if (truthy(get(q2_14243, NM(153), SITE(10033)))) {
{
const Value t15480 = listOf(get(q2_14243, NM(153), SITE(10034))); Value X_14264 = element(t15480, 0.0); Value Y_14265 = element(t15480, 1.0); Value dx_14266 = element(t15480, 2.0); Value dy_14267 = element(t15480, 3.0); Value T5_14268 = element(t15480, 4.0); double s2_14269 = ({ double t15482 = ((std::sin((num(({ const Value t15481 = get(o_14242, NM(909), SITE(10035)); truthy(t15481) ? t15481 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_14267))); (t15482 + (truthy(get(o_14242, NM(909), SITE(10036))) ? 0.02 : 0.0)); });
(void)({ const Value t15483 = c2_14237; invoke(t15483, NM(180), SITE(10037), nullptr, uint32_t(0)); });
(void)({ const Value t15484 = c2_14237; ({ const Value t15485[] = {X_14264, Y_14265}; invoke(t15484, NM(187), SITE(10038), t15485, uint32_t(2)); }); });
(void)({ const Value t15486 = c2_14237; ({ const Value t15487[] = {add(X_14264, Value((num(dx_14266) * 1.2))), add(Y_14265, Value((num(dy_14267) * 0.4))), add(add(X_14264, dx_14266), Value(s2_14269)), add(Y_14265, dy_14267)}; invoke(t15486, NM(243), SITE(10039), t15487, uint32_t(4)); }); });
(void)({ const Value t15488 = get(o_14242, NM(182), SITE(10040)); set(c2_14237, NM(179), t15488, SITE(10041)); t15488; });
(void)({ const double t15489 = Jmax(num(T5_14268), (0.9 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15489), SITE(10042)); t15489; });
(void)({ const Value t15490 = c2_14237; invoke(t15490, NM(184), SITE(10043), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14242, NM(917), SITE(10044)))) {
(void)({ const Value t15491 = c2_14237; invoke(t15491, NM(40), SITE(10045), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_14243, NM(98), SITE(10046)))) {
{ double i_14270 = 1.0;
for (; ({ double t15493 = i_14270; less(Value(t15493), lengthOf(get(q2_14243, NM(98), SITE(10047)), SITE(10048)), 0); }); (void)(i_14270 = (i_14270 + 2.0))) {
(void)f979(i_14270, false, q2_14243, o_14242, c2_14237, m3_14241, step4_14245, big3_14246);
} }
}
if (truthy(get(o_14242, NM(917), SITE(10049)))) {
{
(void)({ const Value t15494 = c2_14237; invoke(t15494, NM(35), SITE(10050), nullptr, uint32_t(0)); });
(void)({ const Value t15495 = c2_14237; ({ const Value t15496[] = {Value(0.2), Value((num(get(q2_14243, NM(455), SITE(10051))) * 0.55))}; invoke(t15495, NM(201), SITE(10052), t15496, uint32_t(2)); }); });
(void)({ const Value t15497 = c2_14237; ({ const Value t15498[] = {Value((0.36 * num(get(o_14242, NM(917), SITE(10053)))))}; invoke(t15497, NM(650), SITE(10054), t15498, uint32_t(1)); }); });
(void)({ const Value t15499 = c2_14237; ({ const Value t15500[] = {Value((-0.2)), Value(((-num(get(q2_14243, NM(455), SITE(10055)))) * 0.55))}; invoke(t15499, NM(201), SITE(10056), t15500, uint32_t(2)); }); });
}
}
double dip2_14249 = ({ Value t15503 = ({ const Value t15501 = get(o_14242, NM(916), SITE(10057)); truthy(t15501) ? t15501 : Value(0.0); }); (num(t15503) * num(({ const Value t15502 = get(q2_14243, NM(990), SITE(10058)); truthy(t15502) ? t15502 : Value(0.0); }))); }); double long4_14250 = (1.0 + ({ Value t15506 = ({ const Value t15504 = get(o_14242, NM(916), SITE(10059)); truthy(t15504) ? t15504 : Value(0.0); }); (num(t15506) * num(({ const Value t15505 = get(q2_14243, NM(96), SITE(10060)); truthy(t15505) ? t15505 : Value(0.0); }))); })); double turn6_14251 = ({ double t15510 = ({ double t15509 = (-num(({ const Value t15507 = get(o_14242, NM(916), SITE(10061)); truthy(t15507) ? t15507 : Value(0.0); }))); (t15509 * num(({ const Value t15508 = get(q2_14243, NM(916), SITE(10062)); truthy(t15508) ? t15508 : Value(0.0); }))); }); (t15510 + (step4_14245 ? (std::sin((num(get(o_14242, NM(142), SITE(10063))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t15511 = get(o_14242, NM(182), SITE(10064)); set(c2_14237, NM(27), t15511, SITE(10065)); t15511; });
(void)({ const Value t15512 = get(o_14242, NM(49), SITE(10066)); set(c2_14237, NM(179), t15512, SITE(10067)); t15512; });
(void)({ const double t15513 = (w_14244 * 2.0); set(c2_14237, NM(183), Value(t15513), SITE(10068)); t15513; });
if (big3_14246) {
{
(void)({ const double t15514 = (num(al_14247) * 0.7); set(c2_14237, NM(30), Value(t15514), SITE(10069)); t15514; });
(void)({ const Value t15515 = c2_14237; ({ const Value t15516[] = {get(q2_14243, NM(127), SITE(10070))}; invoke(t15515, NM(184), SITE(10071), t15516, uint32_t(1)); }); });
if (truthy(get(q2_14243, NM(203), SITE(10072)))) {
{
(void)({ const Value t15517 = c2_14237; invoke(t15517, NM(35), SITE(10073), nullptr, uint32_t(0)); });
(void)({ const Value t15518 = c2_14237; ({ const Value t15519[] = {element(get(q2_14243, NM(254), SITE(10074)), 0.0), Value((num(element(get(q2_14243, NM(254), SITE(10075)), 1.0)) - dip2_14249))}; invoke(t15518, NM(201), SITE(10076), t15519, uint32_t(2)); }); });
(void)({ const Value t15520 = c2_14237; ({ const Value t15521[] = {Value(1.0), Value(long4_14250)}; invoke(t15520, NM(176), SITE(10077), t15521, uint32_t(2)); }); });
(void)({ const Value t15522 = c2_14237; ({ const Value t15523[] = {Value(turn6_14251)}; invoke(t15522, NM(650), SITE(10078), t15523, uint32_t(1)); }); });
(void)({ const Value t15524 = c2_14237; ({ const Value t15525[] = {get(q2_14243, NM(203), SITE(10079))}; invoke(t15524, NM(184), SITE(10080), t15525, uint32_t(1)); }); });
(void)({ const Value t15526 = c2_14237; invoke(t15526, NM(40), SITE(10081), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15527 = al_14247; set(c2_14237, NM(30), t15527, SITE(10082)); t15527; });
}
}
(void)({ const Value t15528 = c2_14237; ({ const Value t15529[] = {get(q2_14243, NM(127), SITE(10083))}; invoke(t15528, NM(182), SITE(10084), t15529, uint32_t(1)); }); });
if (less(m3_14241->v, Value(16.0), 1)) {
{
(void)({ const Value t15531 = ({ const Value t15530[] = {c2_14237, q2_14243}; call(G.veil_1307, undefined, t15530, uint32_t(2)); }); set(c2_14237, NM(27), t15531, SITE(10085)); t15531; });
(void)({ const Value t15532 = c2_14237; ({ const Value t15533[] = {get(q2_14243, NM(127), SITE(10086))}; invoke(t15532, NM(182), SITE(10087), t15533, uint32_t(1)); }); });
}
}
Value see3_14252 = ({ const bool t15535 = (({ Value t15534 = m3_14241->v; (num(t15534) * num(get(q2_14243, NM(455), SITE(10088)))); }) > 9.0); !t15535 ? Value(t15535) : element(G.EYES_1303, name_14238); });
if (truthy(({ const Value t15536 = see3_14252; !truthy(t15536) ? t15536 : Value(!truthy(get(q2_14243, NM(203), SITE(10089)))); }))) {
(void)({ const Value t15537[] = {c2_14237, see3_14252, m3_14241->v, o_14242}; call(G.eye_1308, undefined, t15537, uint32_t(4)); });
}
if (truthy(get(o_14242, NM(798), SITE(10090)))) {
{
Value e_14271 = get(q2_14243, NM(455), SITE(10091)); bool sits_14272 = !truthy(get(q2_14243, NM(98), SITE(10092))); Value Y_14273 = ({ const Value t15538 = get(q2_14243, NM(653), SITE(10093)); truthy(t15538) ? t15538 : Value((0.8 * num(e_14271))); });
(void)({ const Value t15539 = c2_14237; invoke(t15539, NM(180), SITE(10094), nullptr, uint32_t(0)); });
if (sits_14272) {
{
(void)({ const Value t15540 = c2_14237; ({ const Value t15541[] = {Value(((-0.3) * num(e_14271))), Value((0.5 * num(e_14271)))}; invoke(t15540, NM(187), SITE(10095), t15541, uint32_t(2)); }); });
(void)({ const Value t15542 = c2_14237; ({ const Value t15543[] = {Value(((-0.12) * num(e_14271))), Value((0.74 * num(e_14271)))}; invoke(t15542, NM(186), SITE(10096), t15543, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t15544 = c2_14237; ({ const Value t15545[] = {Value(((-0.28) * num(e_14271))), add(Y_14273, Value(0.01))}; invoke(t15544, NM(187), SITE(10097), t15545, uint32_t(2)); }); });
(void)({ const Value t15546 = c2_14237; ({ const Value t15547[] = {Value((0.06 * num(e_14271))), add(Y_14273, Value(0.015))}; invoke(t15546, NM(186), SITE(10098), t15547, uint32_t(2)); }); });
}
}
(void)({ const Value t15548 = get(get(o_14242, NM(798), SITE(10099)), NM(169), SITE(10100)); set(c2_14237, NM(179), t15548, SITE(10101)); t15548; });
(void)({ const double t15550 = ({ double t15549 = ((0.075 * num(e_14271)) + 0.015); Jmax(t15549, (1.2 / num(m3_14241->v))); }); set(c2_14237, NM(183), Value(t15550), SITE(10102)); t15550; });
(void)({ const Value t15551 = c2_14237; invoke(t15551, NM(184), SITE(10103), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15553 = ({ const Value t15552 = get(get(o_14242, NM(798), SITE(10104)), NM(632), SITE(10105)); !truthy(t15552) ? t15552 : Value(big3_14246); }); !truthy(t15553) ? t15553 : Value(!sits_14272); }))) {
{
(void)({ const Value t15554 = c2_14237; invoke(t15554, NM(180), SITE(10106), nullptr, uint32_t(0)); });
(void)({ const Value t15555 = c2_14237; ({ const Value t15556[] = {Value(((-0.4) * num(e_14271))), Value((0.6 * num(e_14271)))}; invoke(t15555, NM(187), SITE(10107), t15556, uint32_t(2)); }); });
(void)({ const Value t15557 = c2_14237; ({ const Value t15558[] = {Value((0.36 * num(e_14271))), Value((0.57 * num(e_14271)))}; invoke(t15557, NM(186), SITE(10108), t15558, uint32_t(2)); }); });
(void)({ const Value t15559 = get(get(o_14242, NM(798), SITE(10109)), NM(632), SITE(10110)); set(c2_14237, NM(179), t15559, SITE(10111)); t15559; });
(void)({ const double t15561 = ({ double t15560 = (0.03 * num(e_14271)); Jmax(t15560, (0.8 / num(m3_14241->v))); }); set(c2_14237, NM(183), Value(t15561), SITE(10112)); t15561; });
(void)({ const Value t15562 = c2_14237; invoke(t15562, NM(184), SITE(10113), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15563 = TX(91); set(c2_14237, NM(178), t15563, SITE(10114)); t15563; });
}
}
if (truthy(({ const Value t15565 = ({ const Value t15564 = get(q2_14243, NM(265), SITE(10115)); !truthy(t15564) ? t15564 : get(o_14242, NM(912), SITE(10116)); }); !truthy(t15565) ? t15565 : Value(!truthy(get(o_14242, NM(798), SITE(10117)))); }))) {
{
(void)({ const Value t15566 = get(o_14242, NM(912), SITE(10118)); set(c2_14237, NM(27), t15566, SITE(10119)); t15566; });
(void)({ const Value t15567 = c2_14237; ({ const Value t15568[] = {get(q2_14243, NM(265), SITE(10120))}; invoke(t15567, NM(182), SITE(10121), t15568, uint32_t(1)); }); });
}
}
(void)({ const double t15569 = w_14244; set(c2_14237, NM(183), Value(t15569), SITE(10122)); t15569; });
if (truthy(({ const Value t15570 = get(q2_14243, NM(991), SITE(10123)); !truthy(t15570) ? t15570 : Value(big3_14246); }))) {
(void)({ const Value t15571 = c2_14237; ({ const Value t15572[] = {get(q2_14243, NM(991), SITE(10124))}; invoke(t15571, NM(184), SITE(10125), t15572, uint32_t(1)); }); });
}
if (truthy(get(q2_14243, NM(946), SITE(10126)))) {
for (Walk t15573(get(q2_14243, NM(946), SITE(10127))); t15573.next();) { const Value t15574 = listOf(t15573.now()); Value X_14274 = element(t15574, 0.0); Value Y_14275 = element(t15574, 1.0); Value R5_14276 = element(t15574, 2.0);
{
if (truthy(({ const Value t15575 = get(o_14242, NM(919), SITE(10128)); !truthy(t15575) ? t15575 : Value(less(Y_14275, Value((num(get(q2_14243, NM(455), SITE(10129))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t15576 = c2_14237; invoke(t15576, NM(180), SITE(10130), nullptr, uint32_t(0)); });
(void)({ const Value t15577 = c2_14237; ({ const Value t15578[] = {X_14274, Y_14275, R5_14276, Value(0.0), Value(G.TAU19_1295)}; invoke(t15577, NM(196), SITE(10131), t15578, uint32_t(5)); }); });
(void)({ const Value t15579 = get(o_14242, NM(182), SITE(10132)); set(c2_14237, NM(27), t15579, SITE(10133)); t15579; });
(void)({ const Value t15580 = c2_14237; invoke(t15580, NM(182), SITE(10134), nullptr, uint32_t(0)); });
if (big3_14246) {
(void)({ const Value t15581 = c2_14237; invoke(t15581, NM(184), SITE(10135), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_14243, NM(203), SITE(10136)))) {
{
(void)({ const Value t15582 = c2_14237; invoke(t15582, NM(35), SITE(10137), nullptr, uint32_t(0)); });
(void)({ const Value t15583 = c2_14237; ({ const Value t15584[] = {element(get(q2_14243, NM(254), SITE(10138)), 0.0), Value((num(element(get(q2_14243, NM(254), SITE(10139)), 1.0)) - dip2_14249))}; invoke(t15583, NM(201), SITE(10140), t15584, uint32_t(2)); }); });
(void)({ const Value t15585 = c2_14237; ({ const Value t15586[] = {Value(1.0), Value(long4_14250)}; invoke(t15585, NM(176), SITE(10141), t15586, uint32_t(2)); }); });
(void)({ const Value t15587 = c2_14237; ({ const Value t15588[] = {Value(turn6_14251)}; invoke(t15587, NM(650), SITE(10142), t15588, uint32_t(1)); }); });
(void)({ const Value t15591 = ({ const Value t15590 = get(o_14242, NM(667), SITE(10143)); truthy(t15590) ? t15590 : (truthy(get(q2_14243, NM(224), SITE(10147))) ? ({ const Value t15589 = get(o_14242, NM(912), SITE(10144)); truthy(t15589) ? t15589 : get(o_14242, NM(182), SITE(10145)); }) : get(o_14242, NM(182), SITE(10146))); }); set(c2_14237, NM(27), t15591, SITE(10148)); t15591; });
(void)({ const Value t15592 = c2_14237; ({ const Value t15593[] = {get(q2_14243, NM(203), SITE(10149))}; invoke(t15592, NM(182), SITE(10150), t15593, uint32_t(1)); }); });
if (truthy(({ const bool t15594 = big3_14246; !t15594 ? Value(t15594) : element(G.FACE2_1306, name_14238); }))) {
{
const Value t15595 = listOf(element(G.FACE2_1306, name_14238)); Value f3_14277 = element(t15595, 0.0); Value X_14278 = element(t15595, 1.0); Value Y_14279 = element(t15595, 2.0); Value R5_14280 = element(t15595, 3.0);
(void)({ const Value t15596 = TX(942); set(c2_14237, NM(27), t15596, SITE(10151)); t15596; });
(void)({ const Value t15597 = c2_14237; ({ const Value t15598[] = {({ const Value t15600 = f3_14277; Value t15599 = get(t15600, NM(254), SITE(10152)); if (!truthy(t15599)) { t15599 = ({ const Value t15601[] = {get(f3_14277, NM(248), SITE(10154))}; call(G.P7_1297, undefined, t15601, uint32_t(1)); }); set(t15600, NM(254), t15599, SITE(10153)); } t15599; })}; invoke(t15597, NM(182), SITE(10155), t15598, uint32_t(1)); }); });
(void)({ const Value t15602 = c2_14237; invoke(t15602, NM(180), SITE(10156), nullptr, uint32_t(0)); });
(void)({ const Value t15603 = c2_14237; ({ const Value t15604[] = {X_14278, Y_14279, R5_14280, Value(0.0), Value(G.TAU19_1295)}; invoke(t15603, NM(196), SITE(10157), t15604, uint32_t(5)); }); });
(void)({ const Value t15605 = TX(943); set(c2_14237, NM(27), t15605, SITE(10158)); t15605; });
(void)({ const Value t15606 = c2_14237; invoke(t15606, NM(182), SITE(10159), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14243, NM(939), SITE(10160)))) {
{
(void)({ const double t15607 = Jmax(0.075, (1.5 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15607), SITE(10161)); t15607; });
(void)({ const Value t15609 = ({ const Value t15608 = get(o_14242, NM(939), SITE(10162)); truthy(t15608) ? t15608 : get(o_14242, NM(49), SITE(10163)); }); set(c2_14237, NM(179), t15609, SITE(10164)); t15609; });
(void)({ const Value t15610 = c2_14237; ({ const Value t15611[] = {get(q2_14243, NM(939), SITE(10165))}; invoke(t15610, NM(184), SITE(10166), t15611, uint32_t(1)); }); });
}
}
if (truthy(see3_14252)) {
(void)({ const Value t15612[] = {c2_14237, see3_14252, m3_14241->v, o_14242}; call(G.eye_1308, undefined, t15612, uint32_t(4)); });
}
if (truthy(get(q2_14243, NM(923), SITE(10167)))) {
{
(void)({ const double t15613 = Jmax(w_14244, 0.03); set(c2_14237, NM(183), Value(t15613), SITE(10168)); t15613; });
(void)({ const Value t15615 = ({ const Value t15614 = get(o_14242, NM(939), SITE(10169)); truthy(t15614) ? t15614 : get(o_14242, NM(49), SITE(10170)); }); set(c2_14237, NM(179), t15615, SITE(10171)); t15615; });
(void)({ const Value t15616 = c2_14237; ({ const Value t15617[] = {get(q2_14243, NM(923), SITE(10172))}; invoke(t15616, NM(184), SITE(10173), t15617, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t15618 = get(q2_14243, NM(937), SITE(10174)); !truthy(t15618) ? t15618 : get(o_14242, NM(937), SITE(10175)); }))) {
{
(void)({ const Value t15619 = get(o_14242, NM(937), SITE(10176)); set(c2_14237, NM(27), t15619, SITE(10177)); t15619; });
(void)({ const Value t15620 = c2_14237; invoke(t15620, NM(180), SITE(10178), nullptr, uint32_t(0)); });
(void)({ const Value t15621 = c2_14237; ({ const Value t15622[] = {element(get(q2_14243, NM(937), SITE(10179)), 0.0), element(get(q2_14243, NM(937), SITE(10180)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_14241->v)))), Value(0.0), Value(G.TAU19_1295)}; invoke(t15621, NM(196), SITE(10181), t15622, uint32_t(5)); }); });
(void)({ const Value t15623 = c2_14237; invoke(t15623, NM(182), SITE(10182), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14242, NM(798), SITE(10183)))) {
{
const Value t15628 = listOf(({ const Value t15625 = q2_14243; Value t15624 = get(t15625, NM(992), SITE(10184)); if (!truthy(t15624)) { t15624 = ({ const Value t15626[] = {({ const Value t15627 = get(q2_14243, NM(993), SITE(10186)); truthy(t15627) ? t15627 : TX(2); })}; call(G.dome_1300, undefined, t15626, uint32_t(1)); }); set(t15625, NM(992), t15624, SITE(10185)); } t15624; })); Value X_14281 = element(t15628, 0.0); Value Y_14282 = element(t15628, 1.0); Value R5_14283 = element(t15628, 2.0);
(void)({ const Value t15629 = c2_14237; invoke(t15629, NM(180), SITE(10187), nullptr, uint32_t(0)); });
(void)({ const Value t15630 = c2_14237; ({ const Value t15631[] = {X_14281, Y_14282, R5_14283, Value(0.0), Value(G.TAU19_1295)}; invoke(t15630, NM(196), SITE(10188), t15631, uint32_t(5)); }); });
(void)({ const Value t15632 = TX(848); set(c2_14237, NM(27), t15632, SITE(10189)); t15632; });
(void)({ const Value t15633 = c2_14237; invoke(t15633, NM(182), SITE(10190), nullptr, uint32_t(0)); });
(void)({ const Value t15634 = TX(656); set(c2_14237, NM(179), t15634, SITE(10191)); t15634; });
(void)({ const double t15635 = Jmax(0.011, (0.8 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15635), SITE(10192)); t15635; });
(void)({ const Value t15636 = c2_14237; invoke(t15636, NM(184), SITE(10193), nullptr, uint32_t(0)); });
if (big3_14246) {
{
(void)({ const Value t15637 = c2_14237; invoke(t15637, NM(180), SITE(10194), nullptr, uint32_t(0)); });
(void)({ const Value t15638 = c2_14237; ({ const Value t15639[] = {X_14281, Y_14282, Value((num(R5_14283) * 0.8)), Value(1.75), Value(2.65)}; invoke(t15638, NM(196), SITE(10195), t15639, uint32_t(5)); }); });
(void)({ const Value t15640 = TX(657); set(c2_14237, NM(179), t15640, SITE(10196)); t15640; });
(void)({ const double t15641 = Jmax(0.014, (0.9 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15641), SITE(10197)); t15641; });
(void)({ const Value t15642 = c2_14237; invoke(t15642, NM(184), SITE(10198), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15643 = c2_14237; invoke(t15643, NM(40), SITE(10199), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14242, NM(917), SITE(10200)))) {
(void)({ const Value t15644 = c2_14237; invoke(t15644, NM(40), SITE(10201), nullptr, uint32_t(0)); });
}
(void)({ const Value t15645 = c2_14237; invoke(t15645, NM(40), SITE(10202), nullptr, uint32_t(0)); });
return undefined;
}
Value w977(const Call& c) { (void)c;  return Value(f977(c[0], c[1], c[2], c[3], c[4], c[5])); }
// boxes 38943
Value f1065(Value K_14866, Value i_14867, Value ink2_14868, Value level2_14869) { 
const Value t16999 = K_14866; needObject(t16999); Value c2_14870 = get(t16999, NM(160), SITE(11081)); Value world_14871 = get(t16999, NM(150), SITE(11082)); Value css12_14872 = get(t16999, NM(263), SITE(11083)); Value mixc17_14873 = get(t16999, NM(264), SITE(11084)); Value PX_14874 = get(t16999, NM(323), SITE(11085)); Value PY_14875 = get(t16999, NM(324), SITE(11086)); Value f3_14876 = get(t16999, NM(202), SITE(11087)); Value dz_14877 = get(t16999, NM(314), SITE(11088)); Value line9_14878 = get(t16999, NM(49), SITE(11089));
return Value(function(w1067, "", 1, {f3_14876, dz_14877, PX_14874, i_14867, PY_14875, K_14866, c2_14870, css12_14872, ink2_14868, mixc17_14873, line9_14878, level2_14869, world_14871}, 2));
}
// function 39056
Value w1089(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14948 = c.fn->held_()[0]; const Value i_14944 = c.fn->held_()[1]; const Value K_14943 = c.fn->held_()[2]; const Value T5_14961 = c.fn->held_()[3]; const Value box10_14957 = c.fn->held_()[4]; const Value look7_14958 = c.fn->held_()[5]; const Value own9_14959 = c.fn->held_()[6]; const Value B13_14973 = c.fn->held_()[7];   
Value S37_14974 = ({ Value t17189 = G.SLABS_606; element(t17189, ({ const Value t17188[] = {get(get(world_14948, NM(79), SITE(11213)), NM(50), SITE(11214)), i_14944}; call(G.kindOf_641, undefined, t17188, uint32_t(2)); })); });
if (truthy(S37_14974)) { (void)f1036(K_14943, i_14944, S37_14974, T5_14961, box10_14957);
 } else { (void)({ const Value t17191 = ({ const Value t17190 = get(look7_14958, NM(279), SITE(11215)); truthy(t17190) ? t17190 : get(own9_14959, NM(279), SITE(11216)); }); ({ const Value t17192[] = {K_14943, i_14944, B13_14973, T5_14961, box10_14957}; call(t17191, undefined, t17192, uint32_t(5)); }); });
 }
return undefined;
}
// at15 39670
Value f1101(Value X_15067, Value z_15068, Value PX_15044, Value PY_15045, Value world_15040) { 
return listed({({ const Value t17475[] = {X_15067, z_15068}; call(PX_15044, undefined, t17475, uint32_t(2)); }), ({ const Value t17476[] = {({ const Value t17477 = world_15040; ({ const Value t17478[] = {X_15067}; invoke(t17477, NM(42), SITE(11435), t17478, uint32_t(1)); }); }), z_15068}; call(PY_15045, undefined, t17476, uint32_t(2)); })});
}
// function 40538
Value w1215(const Call& c) { (void)c;     Value a2_15450 = c[0]; 
return ({ const Value t18878 = a2_15450; ({ const Value t18879[] = {Value((-1.0))}; invoke(t18878, NM(581), SITE(12217), t18879, uint32_t(1)); }); });
}
// function 40642
Value w1232(const Call& c) { (void)c;     Value b_15486 = c[0]; 
return Value(({ const double t19117 = (-1.0); set(b_15486, NM(145), Value(t19117), SITE(12372)); t19117; }));
}
// function 40704
static Sleeper g1239(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15499 = c[0]; 
Value a2_15500 = ({ const Value t19239 = S37_15499; ({ const Value t19240[] = {TX(1008), TX(13)}; invoke(t19239, NM(1064), SITE(12459), t19240, uint32_t(2)); }); });
(void)({ const Value t19241 = TX(1000); set(a2_15500, NM(58), t19241, SITE(12460)); t19241; });
(void)(co_await Each{({ const Value t19242 = a2_15500; ({ const Value t19243[] = {get(S37_15499, NM(7), SITE(12461)), get(S37_15499, NM(139), SITE(12462))}; invoke(t19242, NM(1062), SITE(12463), t19243, uint32_t(2)); }); })});
(void)({ const double t19244 = 1.0; set(a2_15500, NM(145), Value(t19244), SITE(12464)); t19244; });
(void)(co_await Each{({ const Value t19245 = a2_15500; ({ const Value t19246[] = {TX(999), ({ const Value t19247 = S37_15499; ({ const Value t19248[] = {Value(4.0), Value(7.0)}; invoke(t19247, NM(146), SITE(12465), t19248, uint32_t(2)); }); }), made(SHAPE(140), {TX(1000)})}; invoke(t19245, NM(1066), SITE(12466), t19246, uint32_t(3)); }); })});
Value g_15501 = ({ const Value t19249 = S37_15499; ({ const Value t19250[] = {TX(1329), null, made(SHAPE(249), {add(get(S37_15499, NM(7), SITE(12467)), Value(9.0)), Value((num(get(S37_15499, NM(139), SITE(12468))) - 0.1)), Value(5.5), Value((-1.0)), TX(1330)})}; invoke(t19249, NM(1065), SITE(12469), t19250, uint32_t(3)); }); });
(void)({ const Value t19251 = S37_15499; ({ const Value t19252[] = {(equal(get(get(S37_15499, NM(577), SITE(12470)), NM(79), SITE(12471)), TX(36)) ? TX(1331) : TX(1332)), Value((-12.0)), g_15501}; invoke(t19251, NM(1048), SITE(12472), t19252, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19253 = g_15501; ({ const Value t19254[] = {add(get(S37_15499, NM(7), SITE(12473)), Value(0.3)), Value(1.4), made(SHAPE(250), {Value(true), Value(false), Value(6.0)})}; invoke(t19253, NM(1081), SITE(12474), t19254, uint32_t(3)); }); })});
(void)({ const Value t19255 = ({ 0.0; undefined; }); set(a2_15500, NM(58), t19255, SITE(12475)); t19255; });
(void)({ const Value t19256 = S37_15499; ({ const Value t19257[] = {({ const Value t19258 = a2_15500; ({ const Value t19259[] = {TX(1333), Value(2.2)}; invoke(t19258, NM(1066), SITE(12476), t19259, uint32_t(2)); }); })}; invoke(t19256, NM(343), SITE(12477), t19257, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19260 = g_15501; ({ const Value t19261[] = {Value((num(get(S37_15499, NM(7), SITE(12478))) - 11.0)), Value(7.0), made(SHAPE(250), {Value(true), Value(false), Value(6.5)})}; invoke(t19260, NM(1081), SITE(12479), t19261, uint32_t(3)); }); })});
(void)({ const bool t19262 = true; set(g_15501, NM(1070), Value(t19262), SITE(12480)); t19262; });
(void)(co_await Each{({ const Value t19263 = a2_15500; ({ const Value t19264[] = {TX(1259), Value(1.6)}; invoke(t19263, NM(1066), SITE(12481), t19264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19265 = a2_15500; ({ const Value t19266[] = {TX(1256), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19265, NM(1066), SITE(12482), t19266, uint32_t(3)); }); })});
if (truthy(({ const Value t19267 = S37_15499; ({ const Value t19268[] = {Value(0.5)}; invoke(t19267, NM(254), SITE(12483), t19268, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19269 = a2_15500; ({ const Value t19270[] = {Value(9.0)}; invoke(t19269, NM(388), SITE(12484), t19270, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t19271 = a2_15500; ({ const Value t19272[] = {Value(1.0)}; invoke(t19271, NM(581), SITE(12485), t19272, uint32_t(1)); }); })});
co_return undefined;
}
Value w1239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40773
Value w1247(const Call& c) { (void)c;     Value a2_15520 = c[0]; 
(void)({ const double t19376 = 1.0; set(a2_15520, NM(145), Value(t19376), SITE(12563)); t19376; });
(void)({ const Value t19377 = ({ 0.0; undefined; }); set(a2_15520, NM(58), t19377, SITE(12564)); t19377; });
(void)({ const Value t19378 = TX(1197); set(a2_15520, NM(487), t19378, SITE(12565)); t19378; });
return undefined;
}
// function 40787
Value w1251(const Call& c) { (void)c;     Value q2_15527 = c[0]; 
return Value(({ const bool t19387 = true; set(q2_15527, NM(1070), Value(t19387), SITE(12570)); t19387; }));
}
// function 40825
static Sleeper g1255(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15537 = c[0]; 
Value a2_15538 = ({ const Value t19465 = S37_15537; ({ const Value t19466[] = {({ Obj* t19467 = object(5); copyInto(t19467, ({ const Value t19468 = S37_15537; ({ const Value t19469[] = {TX(40)}; invoke(t19468, NM(696), SITE(12621), t19469, uint32_t(1)); }); })); t19467->put(NM(104), Value(2.0)); t19467->put(NM(105), TX(54)); t19467->put(NM(165), Value(2.0)); t19467->put(NM(58), ({ 0.0; undefined; })); Value{t19467}; }), TX(13)}; invoke(t19465, NM(1064), SITE(12622), t19466, uint32_t(2)); }); });
(void)({ const Value t19470 = listed({TX(1349), Value((-0.06)), Value(1.42), TX(1154)}); set(a2_15538, NM(132), t19470, SITE(12623)); t19470; });
(void)(co_await Each{({ const Value t19471 = a2_15538; ({ const Value t19472[] = {get(S37_15537, NM(7), SITE(12624)), get(S37_15537, NM(139), SITE(12625))}; invoke(t19471, NM(1062), SITE(12626), t19472, uint32_t(2)); }); })});
(void)({ const Value t19473 = S37_15537; ({ const Value t19474[] = {TX(1350), Value((-12.0)), a2_15538}; invoke(t19473, NM(1048), SITE(12627), t19474, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19475 = a2_15538; ({ const Value t19476[] = {TX(1056), Value(2.5)}; invoke(t19475, NM(1066), SITE(12628), t19476, uint32_t(2)); }); })});
Value k_15539 = ({ const Value t19477 = S37_15537; ({ const Value t19478[] = {TX(1276), TX(9)}; invoke(t19477, NM(1064), SITE(12629), t19478, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19479 = k_15539; ({ const Value t19480[] = {add(get(S37_15537, NM(7), SITE(12630)), Value(1.0)), get(S37_15537, NM(139), SITE(12631))}; invoke(t19479, NM(1062), SITE(12632), t19480, uint32_t(2)); }); })});
(void)({ const double t19481 = 1.0; set(a2_15538, NM(145), Value(t19481), SITE(12633)); t19481; });
(void)(co_await Each{({ const Value t19482 = k_15539; ({ const Value t19483[] = {TX(800), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19482, NM(1066), SITE(12634), t19483, uint32_t(3)); }); })});
(void)({ const Value t19484 = S37_15537; ({ const Value t19485[] = {TX(1350), Value((-12.0)), a2_15538}; invoke(t19484, NM(1048), SITE(12635), t19485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19486 = S37_15537; ({ const Value t19487[] = {({ const Value t19488 = k_15539; ({ const Value t19489[] = {TX(1282), Value(2.5)}; invoke(t19488, NM(1066), SITE(12636), t19489, uint32_t(2)); }); }), ({ const Value t19490 = a2_15538; ({ const Value t19491[] = {TX(1252), Value(2.5), made(SHAPE(140), {TX(1000)})}; invoke(t19490, NM(1066), SITE(12637), t19491, uint32_t(3)); }); })}; invoke(t19486, NM(300), SITE(12638), t19487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19492 = S37_15537; ({ const Value t19493[] = {({ const Value t19494 = a2_15538; ({ const Value t19495[] = {Value((-1.0))}; invoke(t19494, NM(581), SITE(12639), t19495, uint32_t(1)); }); }), ({ const Value t19496 = k_15539; ({ const Value t19497[] = {Value(1.0)}; invoke(t19496, NM(581), SITE(12640), t19497, uint32_t(1)); }); })}; invoke(t19492, NM(300), SITE(12641), t19493, uint32_t(2)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 40868
Value w1258(const Call& c) { (void)c;   const Value S37_15540 = c.fn->held_()[0];   
return Value(less(get(S37_15540, NM(153), SITE(12691)), Value(200.0), 1));
}
// function 41471
Value w1369(const Call& c) { (void)c;     Value S38_15772 = c[0]; Value i_15773 = c[1]; 
return (truthy(i_15773) ? TX(996) : TX(1219));
}
// function 41829
Value w1409(const Call& c) { (void)c;     Value r_15874 = c[0]; 
return Value(({ const double t21742 = 0.0; set(r_15874, NM(916), Value(t21742), SITE(14160)); t21742; }));
}
// function 41885
Value w1424(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15879 = c.fn->held_()[0]; const Value n3_15883 = c.fn->held_()[1];  Value a2_15903 = c[0]; Value i_15904 = c[1]; 
(void)({ const bool t21954 = false; set(a2_15903, NM(1093), Value(t21954), SITE(14305)); t21954; });
(void)({ const double t21955 = (num(D10_15879) - (num(i_15904) * 0.6)); set(a2_15903, NM(7), Value(t21955), SITE(14306)); t21955; });
(void)({ const Value t21956 = get(G.Z_1493, NM(142), SITE(14307)); set(a2_15903, NM(139), t21956, SITE(14308)); t21956; });
(void)({ const Value t21958 = (truthy(({ const Value t21957 = i_15904; truthy(t21957) ? t21957 : Value(equal(n3_15883, Value(1.0))); })) ? TX(1473) : TX(1469)); set(a2_15903, NM(58), t21958, SITE(14309)); t21958; });
(void)({ const double t21959 = (-1.0); set(a2_15903, NM(145), Value(t21959), SITE(14310)); t21959; });
return undefined;
}
// function 41922
Value w1427(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15879 = c.fn->held_()[0];  Value a2_15907 = c[0]; Value i_15908 = c[1]; 
return ({ const Value t21971 = a2_15907; ({ const Value t21972[] = {Value(({ double t21973 = (num(D10_15879) - 3.0); (t21973 - (num(i_15908) * 0.8)); })), get(G.Z_1493, NM(142), SITE(14321)), made(SHAPE(240), {Value(true)})}; invoke(t21971, NM(1062), SITE(14322), t21972, uint32_t(3)); }); });
}
// function 42613
Value w1499(const Call& c) { (void)c;     Value a2_16064 = c[0]; 
return ({ const Value t23353 = a2_16064; ({ const Value t23354[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t23353, NM(581), SITE(15294), t23354, uint32_t(2)); }); });
}
// function 43254
Value w1567(const Call& c) { (void)c;   const Value S37_16262 = c.fn->held_()[0];  Value a2_16269 = c[0]; 
return ({ const Value t24656 = a2_16269; ({ const Value t24657[] = {get(a2_16269, NM(534), SITE(16117)), get(S37_16262, NM(139), SITE(16118))}; invoke(t24656, NM(1062), SITE(16119), t24657, uint32_t(2)); }); });
}
// function 43650
static Sleeper g1612(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16410 = c[0]; 
Value l_16411 = ({ const Value t25521[] = {S37_16410, listed({TX(1276), TX(1045)}), Value(3.0)}; call(G.group4_1489, undefined, t25521, uint32_t(3)); });
(void)(co_await Each{({ const Value t25522 = S37_16410; ({ Arr* t25523 = array(1); spread(t25523, ({ const Value t25524 = l_16411; ({ const Value t25525[] = {Value(function(w1613, "", 2, {S37_16410}, 2))}; invoke(t25524, NM(16), SITE(16653), t25525, uint32_t(1)); }); })); const Value t25523r = invoke(t25522, NM(300), SITE(16654), t25523->a, uint32_t(t25523->n)); keep(t25523); t25523r; }); })});
{ double r_16415 = 0.0;
for (; (r_16415 < 4.0); (r_16415 = (r_16415 + 1.0))) {
{
Value at15_16416 = ({ Value t25529 = get(S37_16410, NM(7), SITE(16655)); add(t25529, ({ const Value t25527 = S37_16410; ({ const Value t25528[] = {Value((-2.2)), Value(2.2)}; invoke(t25527, NM(146), SITE(16656), t25528, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t25530 = S37_16410; ({ Arr* t25531 = array(1); spread(t25531, ({ const Value t25532 = l_16411; ({ const Value t25533[] = {Value(function(w1614, "", 2, {S37_16410, at15_16416}, 2))}; invoke(t25532, NM(16), SITE(16657), t25533, uint32_t(1)); }); })); const Value t25531r = invoke(t25530, NM(300), SITE(16658), t25531->a, uint32_t(t25531->n)); keep(t25531); t25531r; }); })});
if (truthy(({ const Value t25534 = S37_16410; ({ const Value t25535[] = {Value(0.5)}; invoke(t25534, NM(254), SITE(16659), t25535, uint32_t(1)); }); }))) {
(void)({ const Value t25536 = S37_16410; ({ const Value t25537[] = {TX(1290), Value((-21.0)), element(l_16411, Jmod(r_16415, 3.0))}; invoke(t25536, NM(1048), SITE(16660), t25537, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t25538 = S37_16410; ({ const Value t25539[] = {({ const Value t25540 = element(l_16411, Jmod(r_16415, 3.0)); ({ const Value t25541[] = {TX(1113), Value(1.4)}; invoke(t25540, NM(1066), SITE(16661), t25541, uint32_t(2)); }); }), ({ const Value t25542 = element(l_16411, Jmod((r_16415 + 1.0), 3.0)); ({ const Value t25543[] = {TX(1056), Value(1.4)}; invoke(t25542, NM(1066), SITE(16662), t25543, uint32_t(2)); }); })}; invoke(t25538, NM(300), SITE(16663), t25539, uint32_t(2)); }); })});
}
} }
Value m3_16412 = ({ const Value t25544 = S37_16410; ({ const Value t25545[] = {TX(1219), TX(13)}; invoke(t25544, NM(1064), SITE(16664), t25545, uint32_t(2)); }); });
(void)({ const Value t25546 = ({ 0.0; undefined; }); set(m3_16412, NM(58), t25546, SITE(16665)); t25546; });
(void)(co_await Each{({ const Value t25547 = m3_16412; ({ const Value t25548[] = {Value((num(get(S37_16410, NM(7), SITE(16666))) - 4.0)), get(S37_16410, NM(139), SITE(16667)), G.slow2_1487}; invoke(t25547, NM(1062), SITE(16668), t25548, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25549 = m3_16412; ({ const Value t25550[] = {TX(1291), Value(1.8)}; invoke(t25549, NM(1066), SITE(16669), t25550, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25551 = S37_16410; ({ Arr* t25552 = array(2); t25552->push(({ const Value t25553 = m3_16412; ({ const Value t25554[] = {Value((-1.0)), G.slow2_1487}; invoke(t25553, NM(581), SITE(16670), t25554, uint32_t(2)); }); })); spread(t25552, ({ const Value t25555 = l_16411; ({ const Value t25556[] = {Value(function(w1615, "", 1, {}, 2))}; invoke(t25555, NM(16), SITE(16671), t25556, uint32_t(1)); }); })); const Value t25552r = invoke(t25551, NM(300), SITE(16672), t25552->a, uint32_t(t25552->n)); keep(t25552); t25552r; }); })});
co_return undefined;
}
Value w1612(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1612(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43742
static Sleeper g1629(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16447 = c[0]; 
Value T5_16448 = ({ const Value t25756 = get(S37_16447, NM(1015), SITE(16800)); ({ const Value t25757[] = {S37_16447, get(S37_16447, NM(7), SITE(16801))}; invoke(t25756, NM(1100), SITE(16802), t25757, uint32_t(2)); }); });
if (!truthy(T5_16448)) {
co_return undefined;
}
Value v_16449 = ({ const Value t25758 = S37_16447; ({ const Value t25759[] = {({ Obj* t25760 = object(6); copyInto(t25760, ({ const Value t25761 = S37_16447; ({ const Value t25762[] = {TX(996)}; invoke(t25761, NM(696), SITE(16803), t25762, uint32_t(1)); }); })); t25760->put(NM(104), Value(0.0)); t25760->put(NM(165), Value(0.0)); t25760->put(NM(166), Value(0.0)); t25760->put(NM(164), Value(0.84)); t25760->put(NM(1111), Value(1.0)); Value{t25760}; }), TX(9), Value((G.TZ_1447 + 0.1))}; invoke(t25758, NM(1064), SITE(16804), t25759, uint32_t(3)); }); }); const Value t25764 = listOf(({ const Value t25763[] = {T5_16448}; call(G.seats_1481, undefined, t25763, uint32_t(1)); })); Value p_16450 = element(t25764, 0.0); Value q2_16451 = element(t25764, 1.0);
(void)({ const Value t25765 = ({ 0.0; undefined; }); set(v_16449, NM(58), t25765, SITE(16805)); t25765; });
(void)(co_await Each{({ const Value t25766 = v_16449; ({ const Value t25767[] = {element(q2_16451, 0.0), element(q2_16451, 1.0), made(SHAPE(229), {Value(0.5)})}; invoke(t25766, NM(1062), SITE(16806), t25767, uint32_t(3)); }); })});
(void)({ const Value t25768 = element(q2_16451, 2.0); set(v_16449, NM(145), t25768, SITE(16807)); t25768; });
(void)({ const Value t25770 = ({ const Value t25769 = TX(1197); set(v_16449, NM(144), t25769, SITE(16808)); t25769; }); set(v_16449, NM(487), t25770, SITE(16809)); t25770; });
(void)(co_await Each{({ const Value t25771 = S37_16447; ({ const Value t25772[] = {Value(6.0)}; invoke(t25771, NM(1001), SITE(16810), t25772, uint32_t(1)); }); })});
Value a2_16452 = ({ const Value t25773 = S37_16447; ({ const Value t25774[] = {({ const Value t25775 = S37_16447; ({ const Value t25776[] = {TX(40), TX(1012), TX(1045)}; invoke(t25775, NM(1063), SITE(16811), t25776, uint32_t(3)); }); }), TX(13)}; invoke(t25773, NM(1064), SITE(16812), t25774, uint32_t(2)); }); });
(void)({ const Value t25777 = ({ 0.0; undefined; }); set(a2_16452, NM(58), t25777, SITE(16813)); t25777; });
(void)(co_await Each{({ const Value t25778 = a2_16452; ({ const Value t25779[] = {Value((num(get(T5_16448, NM(7), SITE(16814))) - 2.4)), Value(24.3), G.slow2_1487}; invoke(t25778, NM(1062), SITE(16815), t25779, uint32_t(3)); }); })});
(void)({ const double t25780 = 1.0; set(a2_16452, NM(145), Value(t25780), SITE(16816)); t25780; });
(void)(co_await Each{({ const Value t25781 = a2_16452; ({ const Value t25782[] = {TX(1006), Value(2.4)}; invoke(t25781, NM(1066), SITE(16817), t25782, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25783 = a2_16452; ({ const Value t25784[] = {element(p_16450, 0.0), element(p_16450, 1.0), G.slow2_1487}; invoke(t25783, NM(1062), SITE(16818), t25784, uint32_t(3)); }); })});
(void)({ const Value t25785 = element(p_16450, 2.0); set(a2_16452, NM(145), t25785, SITE(16819)); t25785; });
(void)({ const Value t25787 = ({ const Value t25786 = TX(1197); set(a2_16452, NM(144), t25786, SITE(16820)); t25786; }); set(a2_16452, NM(487), t25787, SITE(16821)); t25787; });
(void)(co_await Each{({ const Value t25788 = a2_16452; ({ const Value t25789[] = {TX(1342), Value(4.0)}; invoke(t25788, NM(1066), SITE(16822), t25789, uint32_t(2)); }); })});
Value k_16453 = ({ const Value t25790 = S37_16447; ({ const Value t25791[] = {TX(1600), Value((num(get(T5_16448, NM(7), SITE(16823))) - 0.3)), Value((G.TZ_1447 - 0.06)), made(SHAPE(253), {Value(0.77), TX(1601)})}; invoke(t25790, NM(684), SITE(16824), t25791, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25792 = S37_16447; ({ const Value t25793[] = {Value(2.0)}; invoke(t25792, NM(1001), SITE(16825), t25793, uint32_t(1)); }); })});
double t_16454 = 0.0;
while ((t_16454 < 1.0)) {
{
(void)(t_16454 = ({ double t25794 = t_16454; (t25794 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t25796 = ({ double t25795 = (num(get(T5_16448, NM(7), SITE(16826))) - 0.3); (t25795 + (0.55 * Jmin(1.0, t_16454))); }); set(k_16453, NM(7), Value(t25796), SITE(16827)); t25796; });
}
}
(void)(co_await Each{({ const Value t25797 = S37_16447; ({ const Value t25798[] = {Value(2.0)}; invoke(t25797, NM(1001), SITE(16828), t25798, uint32_t(1)); }); })});
(void)({ const bool t25799 = true; set(k_16453, NM(1093), Value(t25799), SITE(16829)); t25799; });
(void)(co_await Each{({ const Value t25800 = v_16449; ({ const Value t25801[] = {TX(1341), Value(6.0), made(SHAPE(143), {TX(1017), TX(1601)})}; invoke(t25800, NM(1066), SITE(16830), t25801, uint32_t(3)); }); })});
(void)({ const double t25802 = 0.0; set(v_16449, NM(487), Value(t25802), SITE(16831)); t25802; });
(void)({ const Value t25803 = TX(70); set(v_16449, NM(144), t25803, SITE(16832)); t25803; });
(void)({ const bool t25804 = true; set(k_16453, NM(1070), Value(t25804), SITE(16833)); t25804; });
Value g_16455 = ({ const Value t25805 = S37_16447; ({ const Value t25806[] = {TX(98), add(get(T5_16448, NM(7), SITE(16834)), Value(0.1)), Value((G.TZ_1447 - 0.07)), made(SHAPE(317), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t25805, NM(684), SITE(16835), t25806, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25807 = v_16449; ({ const Value t25808[] = {TX(1241), Value(2.4)}; invoke(t25807, NM(1066), SITE(16836), t25808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25809 = v_16449; ({ const Value t25810[] = {add(element(get(S37_16447, NM(348), SITE(16837)), 1.0), Value(3.0)), Value((G.TZ_1447 + 0.3)), made(SHAPE(229), {Value(0.8)})}; invoke(t25809, NM(1062), SITE(16838), t25810, uint32_t(3)); }); })});
(void)({ const bool t25811 = true; set(v_16449, NM(1070), Value(t25811), SITE(16839)); t25811; });
(void)(co_await Each{({ const Value t25812 = a2_16452; ({ const Value t25813[] = {TX(1197), Value(4.0)}; invoke(t25812, NM(1066), SITE(16840), t25813, uint32_t(2)); }); })});
(void)({ const double t25814 = 0.0; set(a2_16452, NM(487), Value(t25814), SITE(16841)); t25814; });
(void)(co_await Each{({ const Value t25815 = a2_16452; ({ const Value t25816[] = {TX(212), Value(2.0)}; invoke(t25815, NM(1066), SITE(16842), t25816, uint32_t(2)); }); })});
(void)({ const bool t25817 = true; set(g_16455, NM(1070), Value(t25817), SITE(16843)); t25817; });
(void)(co_await Each{({ const Value t25818 = a2_16452; ({ const Value t25819[] = {TX(1006), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25818, NM(1066), SITE(16844), t25819, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25820 = a2_16452; ({ const Value t25821[] = {TX(361), Value(3.0)}; invoke(t25820, NM(1066), SITE(16845), t25821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25822 = a2_16452; ({ const Value t25823[] = {Value((-1.0)), G.slow2_1487}; invoke(t25822, NM(581), SITE(16846), t25823, uint32_t(2)); }); })});
co_return undefined;
}
Value w1629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45455
Value w1693(const Call& c) { (void)c;   const Value S37_16675 = c.fn->held_()[0];  Value a2_16679 = c[0]; Value i_16680 = c[1]; 
return ({ const Value t27167 = a2_16679; ({ const Value t27168[] = {add(Value((num(get(S37_16675, NM(7), SITE(17747))) - 2.2)), i_16680), get(S37_16675, NM(139), SITE(17748))}; invoke(t27167, NM(1062), SITE(17749), t27168, uint32_t(2)); }); });
}
// via 45647
Value f1730(Value t_16776, Value x2_16777, Value z2_16778) { 
return (less(z2_16778, Value(25.42), 1) ? listed({listed({add(t_16776, Value((less(x2_16777, t_16776, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_16776, Value((less(x2_16777, t_16776, 0) ? (-2.12) : 2.12))), z2_16778})}) : listed({listed({x2_16777, Value(24.3)})}));
}
// ahead 45734
Value w1738(const Call& c) { Globals& G = *now_; (void)c;     Value L3_16833 = c[0]; Value a2_16834 = c[1]; Value X_16835 = c[2]; Value Z6_16836 = c[3]; Value step4_16837 = c[4]; Value t27564 = c[5]; if (t27564.undef()) t27564 = Value(object()); const Value t27565 = t27564; needObject(t27565); Value t27566 = get(t27565, NM(370), SITE(18020)); if (t27566.undef()) t27566 = Value(1.0); Value thin2_16838 = t27566; Value t27567 = get(t27565, NM(1005), SITE(18021)); if (t27567.undef()) t27567 = Value(false); Value door4_16839 = t27567; Value t27568 = get(t27565, NM(1124), SITE(18022)); if (t27568.undef()) t27568 = Value(false); Value ghost2_16840 = t27568; 
double dx_16841 = (num(X_16835) - num(get(a2_16834, NM(7), SITE(18023)))); double dz_16842 = (num(Z6_16836) - num(get(a2_16834, NM(139), SITE(18024)))); Value D10_16843 = ({ const Value t27570 = ({ const Value t27569[] = {Value(dx_16841), Value(dz_16842)}; call(G.hypot4_1515, undefined, t27569, uint32_t(2)); }); truthy(t27570) ? t27570 : Value(0.000001); }); double ux_16844 = (dx_16841 / num(D10_16843)); double uz_16845 = (dz_16842 / num(D10_16843)); const Value t27572 = listOf(({ const Value t27571 = f1722(a2_16834); truthy(t27571) ? t27571 : listed({Value(0.2), Value(0.15)}); })); Value w_16846 = element(t27572, 0.0); Value d_16847 = element(t27572, 1.0); Value near13_16848 = Value(array()); bool rest5_16849 = equal(({ Value t27574; t27574 = ({ const Value t27575 = get(L3_16833, NM(1071), SITE(18025)); if (t27575.none()) goto L27573; get(t27575, NM(57), SITE(18026)); }); L27573: t27574; }), TX(42));
if (!truthy(ghost2_16840)) {
for (Walk t27576(f1734(L3_16833)); t27576.next();) { Value b_16859 = t27576.now();
{
Value o_16860 = get(b_16859, NM(126), SITE(18027));
if (truthy(({ const bool t27580 = equal(o_16860, a2_16834); t27580 ? Value(t27580) : ({ const Value t27579 = ({ const Value t27578 = get(o_16860, NM(1098), SITE(18028)); !truthy(t27578) ? t27578 : Value(({ Value t27577 = get(o_16860, NM(1098), SITE(18029)); equal(t27577, get(a2_16834, NM(1098), SITE(18030))); })); }); !truthy(t27579) ? t27579 : Value(!truthy(get(a2_16834, NM(1067), SITE(18031)))); }); }))) {
continue;
}
Value mine5_16861 = ({ const Value t27581[] = {a2_16834, o_16860}; call(G.own4_1524, undefined, t27581, uint32_t(2)); });
if (truthy(({ const Value t27593 = ({ const Value t27590 = ({ const Value t27588 = ({ const Value t27586 = ({ const Value t27582 = mine5_16861; !truthy(t27582) ? t27582 : get(o_16860, NM(1078), SITE(18032)); }); !truthy(t27586) ? t27586 : ({ const Value t27585 = ({ const Value t27583 = G.WHEELS2_1520; ({ const Value t27584[] = {get(o_16860, NM(1078), SITE(18033))}; invoke(t27583, NM(58), SITE(18034), t27584, uint32_t(1)); }); }); truthy(t27585) ? t27585 : get(o_16860, NM(1112), SITE(18035)); }); }); truthy(t27588) ? t27588 : Value((({ Value t27587 = get(o_16860, NM(7), SITE(18036)); (num(t27587) - num(get(a2_16834, NM(7), SITE(18037)))); }) > 3.0)); }); truthy(t27590) ? t27590 : Value((({ Value t27589 = get(a2_16834, NM(7), SITE(18038)); (num(t27589) - num(get(o_16860, NM(7), SITE(18039)))); }) > 3.0)); }); truthy(t27593) ? t27593 : Value(less(({ const Value t27591[] = {Value(({ Value t27592 = get(o_16860, NM(139), SITE(18040)); (num(t27592) - num(get(a2_16834, NM(139), SITE(18041)))); }))}; call(G.abs6_1512, undefined, t27591, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_16862 = (num(({ Value t27594 = add(w_16846, get(b_16859, NM(4), SITE(18042))); add(t27594, Value((truthy(mine5_16861) ? 0.02 : G.AIR4_1523))); })) * num(thin2_16838)); double G17_16863 = (num(({ Value t27595 = add(d_16847, get(b_16859, NM(248), SITE(18043))); add(t27595, Value((truthy(mine5_16861) ? 0.03 : G.AIR4_1523))); })) * num(thin2_16838));
if (truthy(({ const Value t27596 = mine5_16861; !truthy(t27596) ? t27596 : Value(!truthy(get(o_16860, NM(1078), SITE(18044)))); }))) {
{
(void)(W9_16862 = (W9_16862 * 0.86));
(void)(G17_16863 = (G17_16863 * 0.86));
}
}
Value goal_16864 = ({ const Value t27597[] = {X_16835, Z6_16836, b_16859, get(o_16860, NM(7), SITE(18045)), get(o_16860, NM(139), SITE(18046)), Value(W9_16862), Value(G17_16863)}; call(G.deep_1525, undefined, t27597, uint32_t(7)); });
if (less(goal_16864, Value(1.05), 0)) {
{
double k_16867 = std::sqrt((num(goal_16864) / 1.08));
if ((k_16867 < 0.25)) {
continue;
}
(void)(W9_16862 = (W9_16862 * k_16867));
(void)(G17_16863 = (G17_16863 * k_16867));
}
}
Value now4_16865 = ({ const Value t27598[] = {get(a2_16834, NM(7), SITE(18047)), get(a2_16834, NM(139), SITE(18048)), b_16859, get(o_16860, NM(7), SITE(18049)), get(o_16860, NM(139), SITE(18050)), Value(W9_16862), Value(G17_16863)}; call(G.deep_1525, undefined, t27598, uint32_t(7)); });
Value v2_16866 = (truthy(({ const bool t27600 = ({ Value t27599 = get(o_16860, NM(142), SITE(18052)); equal(t27599, ({ 0.0; undefined; })); }); t27600 ? Value(t27600) : get(o_16860, NM(1078), SITE(18053)); })) ? null : get(o_16860, NM(1125), SITE(18051)));
(void)({ const Value t27601 = near13_16848; ({ const Value t27602[] = {listed({get(o_16860, NM(7), SITE(18054)), get(o_16860, NM(139), SITE(18055)), Value(W9_16862), Value(G17_16863), now4_16865, v2_16866})}; invoke(t27601, NM(2), SITE(18056), t27602, uint32_t(1)); }); });
}
}
}
for (Walk t27603(({ const Value t27604 = L3_16833; invoke(t27604, NM(1122), SITE(18057), nullptr, uint32_t(0)); })); t27603.next();) { Value s2_16868 = t27603.now();
{
if ((({ Value t27607 = ({ const Value t27605[] = {Value(({ Value t27606 = get(s2_16868, NM(7), SITE(18058)); (num(t27606) - num(get(a2_16834, NM(7), SITE(18059)))); }))}; call(G.abs6_1512, undefined, t27605, uint32_t(1)); }); less(t27607, add(Value(3.0), get(s2_16868, NM(4), SITE(18060))), 1); }) || ({ Value t27610 = ({ const Value t27608[] = {Value(({ Value t27609 = get(s2_16868, NM(139), SITE(18061)); (num(t27609) - num(get(a2_16834, NM(139), SITE(18062)))); }))}; call(G.abs6_1512, undefined, t27608, uint32_t(1)); }); less(t27610, add(Value(2.5), get(s2_16868, NM(248), SITE(18063))), 1); }))) {
continue;
}
Value W9_16869 = ({ Value t27611 = get(s2_16868, NM(4), SITE(18064)); add(t27611, Value(((num(w_16846) * 0.85) * num(thin2_16838)))); }); Value G17_16870 = ({ Value t27612 = get(s2_16868, NM(248), SITE(18065)); add(t27612, Value(((num(d_16847) * 0.85) * num(thin2_16838)))); });
if (truthy(({ const bool t27613 = equal(get(s2_16868, NM(65), SITE(18066)), TX(983)); t27613 ? Value(t27613) : door4_16839; }))) {
{
if (truthy(door4_16839)) {
continue;
}
}
}
if ((less(({ const Value t27614[] = {Value((num(X_16835) - num(get(s2_16868, NM(7), SITE(18067)))))}; call(G.abs6_1512, undefined, t27614, uint32_t(1)); }), W9_16869, 0) && less(({ const Value t27615[] = {Value((num(Z6_16836) - num(get(s2_16868, NM(139), SITE(18068)))))}; call(G.abs6_1512, undefined, t27615, uint32_t(1)); }), G17_16870, 0))) {
{
if (!equal(get(s2_16868, NM(65), SITE(18069)), TX(983))) {
continue;
}
}
}
(void)({ const Value t27616 = near13_16848; ({ const Value t27617[] = {listed({get(s2_16868, NM(7), SITE(18070)), get(s2_16868, NM(139), SITE(18071)), W9_16869, G17_16870, Value(0.0), null, Value(((less(({ const Value t27618[] = {Value(({ Value t27619 = get(a2_16834, NM(7), SITE(18072)); (num(t27619) - num(get(s2_16868, NM(7), SITE(18073)))); }))}; call(G.abs6_1512, undefined, t27618, uint32_t(1)); }), W9_16869, 0) && less(({ const Value t27620[] = {Value(({ Value t27621 = get(a2_16834, NM(139), SITE(18074)); (num(t27621) - num(get(s2_16868, NM(139), SITE(18075)))); }))}; call(G.abs6_1512, undefined, t27620, uint32_t(1)); }), G17_16870, 0)) ? 2.0 : 1.0))})}; invoke(t27616, NM(2), SITE(18076), t27617, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_16848, SITE(18077)))) {
{
(void)({ const double t27622 = 0.0; set(a2_16834, NM(115), Value(t27622), SITE(18078)); t27622; });
return listed({Value(ux_16844), Value(uz_16845), Value(0.0)});
}
}

Value v_16851 = ({ const Value t27623 = get(step4_16837, NM(188), SITE(18079)); truthy(t27623) ? t27623 : Value(1.2); }); double lo_16852 = (rest5_16849 ? 9.6 : 9.7); Value hi_16853 = ({ const Value t27624[] = {Value((rest5_16849 ? 28.0 : 24.32)), get(a2_16834, NM(139), SITE(18080)), Z6_16836}; call(G.max7_1514, undefined, t27624, uint32_t(3)); }); Value last4_16854 = ({ const Value t27625 = get(a2_16834, NM(115), SITE(18081)); truthy(t27625) ? t27625 : Value(0.0); }); Value order3_16855 = (truthy(last4_16854) ? ({ Arr* t27626 = array(3); t27626->push(Value(0.0)); spread(t27626, ({ const Value t27627 = G.TRY_1528; ({ const Value t27628[] = {Value(function(w1740, "", 1, {last4_16854}, 2))}; invoke(t27627, NM(53), SITE(18082), t27628, uint32_t(1)); }); })); spread(t27626, ({ const Value t27629 = G.TRY_1528; ({ const Value t27630[] = {Value(function(w1741, "", 1, {last4_16854}, 2))}; invoke(t27629, NM(53), SITE(18083), t27630, uint32_t(1)); }); })); Value{t27626}; }) : G.TRY_1528);
Value R5_16857 = ({ const bool t27634 = (!rest5_16849 && !truthy(door4_16839)); !t27634 ? Value(t27634) : ({ Value t27632; t27632 = ({ const Value t27633 = get(L3_16833, NM(1071), SITE(18084)); if (t27633.none()) goto L27631; get(t27633, NM(446), SITE(18085)); }); L27631: t27632; }); });
for (Walk t27635(order3_16855); t27635.next();) { Value q2_16886 = t27635.now();
{
Value c2_16887 = ({ const Value t27636[] = {q2_16886}; call(G.cos7_1517, undefined, t27636, uint32_t(1)); }); double s2_16888 = (-num(({ const Value t27637[] = {q2_16886}; call(G.sin7_1516, undefined, t27637, uint32_t(1)); }))); double vx_16889 = ((ux_16844 * num(c2_16887)) - (uz_16845 * s2_16888)); double vz_16890 = ((ux_16844 * s2_16888) + (uz_16845 * num(c2_16887)));
bool ok2_16891 = true;
for (Walk t27638(G.FAR4_1529); t27638.next();) { Value f3_16892 = t27638.now();
{
Value r_16893 = ({ const Value t27639[] = {f3_16892, D10_16843}; call(G.min7_1513, undefined, t27639, uint32_t(2)); });
if (truthy(({ const Value t27640 = q2_16886; !truthy(t27640) ? t27640 : Value(less(f3_16892, Value(0.8), 1)); }))) {
break;
}
Value px3_16894 = ({ Value t27641 = get(a2_16834, NM(7), SITE(18086)); add(t27641, Value((vx_16889 * num(r_16893)))); }); Value pz_16895 = ({ Value t27642 = get(a2_16834, NM(139), SITE(18087)); add(t27642, Value((vz_16890 * num(r_16893)))); });
if (truthy(({ const Value t27645 = ({ const Value t27644 = f1743(px3_16894, pz_16895, R5_16857, L3_16833); !truthy(t27644) ? t27644 : Value(!truthy(({ Value t27643 = get(a2_16834, NM(7), SITE(18088)); f1743(t27643, get(a2_16834, NM(139), SITE(18089)), R5_16857, L3_16833); }))); }); !truthy(t27645) ? t27645 : Value(!truthy(f1743(X_16835, Z6_16836, R5_16857, L3_16833))); }))) {
{
(void)(ok2_16891 = false);
break;
}
}
if ((((less(pz_16895, Value(lo_16852), 0) && less(pz_16895, get(a2_16834, NM(139), SITE(18090)), 0)) || (less(pz_16895, hi_16853, 1) && less(pz_16895, get(a2_16834, NM(139), SITE(18091)), 1))) || !f1739(px3_16894, pz_16895, (num(r_16893) / num(v_16851)), near13_16848, a2_16834))) {
{
(void)(ok2_16891 = false);
break;
}
}
if (truthy(({ const Value t27649 = ({ const Value t27648 = ({ const bool t27646 = !truthy(q2_16886); !t27646 ? Value(t27646) : f1742(px3_16894, pz_16895, L3_16833, w_16846, d_16847); }); !truthy(t27648) ? t27648 : Value(!truthy(({ Value t27647 = get(a2_16834, NM(7), SITE(18092)); f1742(t27647, get(a2_16834, NM(139), SITE(18093)), L3_16833, w_16846, d_16847); }))); }); !truthy(t27649) ? t27649 : Value(!truthy(f1742(X_16835, Z6_16836, L3_16833, w_16846, d_16847))); }))) {
{
(void)(ok2_16891 = false);
break;
}
}
if (truthy(({ const Value t27659 = q2_16886; !truthy(t27659) ? t27659 : ({ const Value t27658 = ({ const Value t27654 = ({ const Value t27650 = L3_16833; ({ const Value t27651[] = {px3_16894, pz_16895, get(a2_16834, NM(7), SITE(18094)), get(a2_16834, NM(139), SITE(18095))}; invoke(t27650, NM(1082), SITE(18096), t27651, uint32_t(4)); }); }); truthy(t27654) ? t27654 : ({ const Value t27652 = L3_16833; ({ const Value t27653[] = {px3_16894, pz_16895}; invoke(t27652, NM(1123), SITE(18097), t27653, uint32_t(2)); }); }); }); truthy(t27658) ? t27658 : ({ const Value t27657 = ({ const Value t27655[] = {L3_16833, px3_16894, pz_16895}; call(G.ours_1527, undefined, t27655, uint32_t(3)); }); !truthy(t27657) ? t27657 : Value(!truthy(({ const Value t27656[] = {L3_16833, get(a2_16834, NM(7), SITE(18098)), get(a2_16834, NM(139), SITE(18099))}; call(G.ours_1527, undefined, t27656, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_16891 = false);
break;
}
}
if (equal(r_16893, D10_16843)) {
break;
}
}
}
if (ok2_16891) {
{
(void)({ const Value t27663 = (truthy(q2_16886) ? Value(Jsign(num(q2_16886))) : (truthy(({ const Value t27662 = last4_16854; !truthy(t27662) ? t27662 : ({ const Value t27660 = near13_16848; ({ const Value t27661[] = {Value(function(w1744, "", 1, {a2_16834}, 2))}; invoke(t27660, NM(56), SITE(18100), t27661, uint32_t(1)); }); }); })) ? last4_16854 : Value(0.0))); set(a2_16834, NM(115), t27663, SITE(18101)); t27663; });
return listed({Value(vx_16889), Value(vz_16890), q2_16886});
}
}
}
}
return null;
}
// function 46914
Value w1751(const Call& c) { (void)c;     Value e_16916 = c[0]; 
return ({ const Value t27817 = ({ const Value t27815 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_16916))))); ({ const Value t27816[] = {Value(16.0)}; invoke(t27815, NM(1128), SITE(18234), t27816, uint32_t(1)); }); }); ({ const Value t27818[] = {Value(2.0), TX(10)}; invoke(t27817, NM(1129), SITE(18235), t27818, uint32_t(2)); }); });
}
// still12 51176
double f1819(Value X_17905, Value z_17906, Value kind3_17907, Value calm2_17889, Value stay_17879) { Globals& G = *now_; 
double k_17908 = 1.0;
for (Walk t29876(calm2_17889); t29876.next();) { const Value t29877 = listOf(t29876.now()); Value x_17909 = element(t29877, 0.0); Value half6_17910 = element(t29877, 1.0); Value Z6_17911 = element(t29877, 2.0); Value on13_17912 = element(t29877, 3.0);
(void)(k_17908 = ({ double t29882 = k_17908; (t29882 * (1.0 - ({ double t29881 = ({ double t29879 = (num(on13_17912) * ((equal(kind3_17907, TX(1686)) && !truthy(({ const Value t29878 = stay_17879; !truthy(t29878) ? t29878 : Value(less(z_17906, Value((num(Z6_17911) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29879 * std::exp((-Jpow(((num(X_17905) - num(x_17909)) / num(half6_17910)), 4.0)))); }); (t29881 * num((truthy(stay_17879) ? Value(1.0) : ({ const Value t29880[] = {z_17906, Value((num(Z6_17911) * 0.22)), Value((num(Z6_17911) * 0.42))}; call(G.ease_259, undefined, t29880, uint32_t(3)); })))); }))); }));
}
return k_17908;
}
// function 55420
Value w1884(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18414 = c.fn->held_()[0]; const Value A3_18415 = c.fn->held_()[1]; const Value o_18413 = c.fn->held_()[2];  Value p_18416 = c[0]; 
return ({ const Value t30814 = get(G.W3_1853, NM(1317), SITE(20119)); const Value t30815 = element(t30814, element(q2_18414, 0.0)); ({ const Value t30816[] = {p_18416, made(SHAPE(360), {get(A3_18415, NM(716), SITE(20120)), get(A3_18415, NM(665), SITE(20121)), get(element(get(A3_18415, NM(588), SITE(20122)), 0.0), NM(158), SITE(20123))}), ({ const Value t30817 = get(o_18413, NM(190), SITE(20124)); truthy(t30817) ? t30817 : Value(0.0); }), Value(0.0), made(SHAPE(361), {Value(!!truthy(get(o_18413, NM(362), SITE(20125)))), ({ const Value t30818 = get(o_18413, NM(153), SITE(20126)); truthy(t30818) ? t30818 : Value(0.0); }), Value(1.0), get(o_18413, NM(1160), SITE(20127)), ({ const Value t30819 = get(o_18413, NM(1318), SITE(20128)); truthy(t30819) ? t30819 : Value(0.0); }), get(o_18413, NM(305), SITE(20129))})}; call(t30815, t30814, t30816, uint32_t(5)); }); });
}
// bare6 55746
Value f1922(Value p_18738, Value x_18739, Value y_18740, Value k_18741, double d_18742, double g_18743, Value c2_18651) { 
double w_18744 = (((0.8 + (1.7 * num(get(p_18738, NM(382), SITE(20388))))) * num(k_18741)) * g_18743); double h4_18745 = (w_18744 * 0.2);
(void)({ const Value t31376 = c2_18651; ({ const Value t31377[] = {Value((num(x_18739) - w_18744)), add(y_18740, Value(d_18742))}; invoke(t31376, NM(187), SITE(20389), t31377, uint32_t(2)); }); });
(void)({ const Value t31378 = c2_18651; ({ const Value t31379[] = {Value((num(x_18739) - (w_18744 * 0.5))), Value((num(add(y_18740, Value(d_18742))) - h4_18745))}; invoke(t31378, NM(186), SITE(20390), t31379, uint32_t(2)); }); });
(void)({ const Value t31380 = c2_18651; ({ const Value t31381[] = {add(x_18739, Value((w_18744 * 0.2))), Value((num(add(y_18740, Value(d_18742))) - (h4_18745 * 0.8)))}; invoke(t31380, NM(186), SITE(20391), t31381, uint32_t(2)); }); });
(void)({ const Value t31382 = c2_18651; ({ const Value t31383[] = {add(x_18739, Value((w_18744 * 0.95))), Value((num(add(y_18740, Value(d_18742))) - (h4_18745 * 0.1)))}; invoke(t31382, NM(186), SITE(20392), t31383, uint32_t(2)); }); });
(void)({ const Value t31384 = c2_18651; ({ const Value t31385[] = {add(x_18739, Value((w_18744 * 0.5))), add(add(y_18740, Value(d_18742)), Value((h4_18745 * 0.8)))}; invoke(t31384, NM(186), SITE(20393), t31385, uint32_t(2)); }); });
(void)({ const Value t31386 = c2_18651; ({ const Value t31387[] = {Value((num(x_18739) - (w_18744 * 0.35))), add(add(y_18740, Value(d_18742)), Value(h4_18745))}; invoke(t31386, NM(186), SITE(20394), t31387, uint32_t(2)); }); });
(void)({ const Value t31388 = c2_18651; invoke(t31388, NM(185), SITE(20395), nullptr, uint32_t(0)); });
return undefined;
}
// function 56522
Value w2029(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_19228 = c.fn->held_()[0];  Value i_19236 = c[0]; 
return ({ const Value t32151[] = {element(get(R5_19228, NM(1191), SITE(20958)), i_19236)}; call(G.farOf_275, undefined, t32151, uint32_t(1)); });
}
// function 57043
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   const Value co__19436 = c.fn->held_()[0];  Value u_19593 = c[0]; 
return ({ Arr* t32938 = array(1); spread(t32938, f2047((({ double t32941 = Jround(({ Value t32940 = ({ const Value t32939[] = {u_19593}; call(G.clamp4_256, undefined, t32939, uint32_t(1)); }); (num(t32940) * (G.TX_1927 - 1.0)); })); (t32941 * num(G.NV_1901)); }) * 3.0), Value(0.8), co__19436)); const Value t32938r = call(G.rgb5_1908, undefined, t32938->a, uint32_t(t32938->n)); keep(t32938); t32938r; });
}
// trees3 59981
Value f2181(Value n3_20951, Value z_20952, Box* f3_19921, Box* dz_19913, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Box* smear_20001, Box* WX_19958, Box* land2_19918, Value world_19902, Box* RG_19914, Box* blocked_20050, Value st4_19903, Box* PX_19936, Box* PY_19937, Box* bot_19934, Box* bare6_19948, Box* GOLDS_19986, Box* L3_19957, Box* SUN2_19959, Box* SOFT9_19960, Box* onGround_19963, Box* seaNow_20025, Box* CASTS_19961, Box* LEAFS2_19985, Box* autumn2_19947, Box* c2_19900, Box* tone3_20000, Box* frost_19990, Box* ground5_19993, Box* mo_19907, Box* airy2_19998, Box* sunD_19941, Box* white2_19951, Box* line9_19996, Box* yh_19933, Box* H0_19930, Box* ROW6_19962, Box* snowy7_19989, Box* here3_19928, Box* tunnels_20046, Box* stations_20047, Box* sunX_19942, Box* w_19905) { Globals& G = *now_; 
Value slot_20953 = element(G.SLOT_2005, n3_20951); double m3_20954 = (num(f3_19921->v) / num(add(z_20952, dz_19913->v))); double a2_20955 = std::floor(({ double t36476 = ((num(s2_19923->v) - (((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(23421)))) + 40.0) / m3_20954)) / num(slot_20953)); (t36476 - (14.0 / num(slot_20953))); })); double b_20956 = std::ceil(({ double t36477 = (num(add(s2_19923->v, Value((((num(right_19935->v) - num(carX_19931->v)) + 40.0) / m3_20954)))) / num(slot_20953)); (t36477 + (14.0 / num(slot_20953))); })); double blur3_20957 = (num(smear_20001->v) * m3_20954); bool close3_20958 = less(z_20952, Value(100.0), 0); Value sets2_20959 = ({ const Value t36479 = G.drawRoad_6729; Value t36478 = get(t36479, NM(1455), SITE(23422)); if (!truthy(t36478)) { t36478 = construct(global(NM(423), SITE(23424)), nullptr, uint32_t(0)); set(t36479, NM(1455), t36478, SITE(23423)); } t36478; }); Value strip5_20960 = (truthy(WX_19958->v) ? get(WX_19958->v, NM(1205), SITE(23425)) : Value(0.0)); Value bald_20961 = ({ const Value t36481 = G.drawRoad_6729; Value t36480 = get(t36481, NM(822), SITE(23426)); if (!truthy(t36480)) { t36480 = construct(global(NM(423), SITE(23428)), nullptr, uint32_t(0)); set(t36481, NM(822), t36480, SITE(23427)); } t36480; });
for (Walk t36482(({ const Value t36483 = sets2_20959; invoke(t36483, NM(1333), SITE(23429), nullptr, uint32_t(0)); })); t36482.next();) { Value q2_20966 = t36482.now();
(void)({ const double t36484 = 0.0; set(q2_20966, NM(55), Value(t36484), SITE(23430)); t36484; });
}
for (Walk t36485(({ const Value t36486 = bald_20961; invoke(t36486, NM(1333), SITE(23431), nullptr, uint32_t(0)); })); t36485.next();) { Value q2_20967 = t36485.now();
(void)({ const double t36487 = 0.0; set(q2_20967, NM(55), Value(t36487), SITE(23432)); t36487; });
}
bool any2_20962 = false;
Value wood4_20963 = element(({ const Value t36489 = land2_19918->v; Value t36488 = get(t36489, NM(1044), SITE(23433)); if (!truthy(t36488)) { t36488 = ({ const Value t36490 = G.Z3_1965; ({ const Value t36491[] = {Value(function(w2182, "", 0, {}, 2))}; invoke(t36490, NM(16), SITE(23435), t36491, uint32_t(1)); }); }); set(t36489, NM(1044), t36488, SITE(23434)); } t36488; }), n3_20951); Value grow3_20964 = Value(function(w2183, "grow3", 1, {world_19902, n3_20951, slot_20953, Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(close3_20958), z_20952, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(blocked_20050), 0), Value(reinterpret_cast<uint64_t>(tunnels_20046), 0), Value(reinterpret_cast<uint64_t>(stations_20047), 0)}, 2));
if (truthy(get(st4_19903, NM(1456), SITE(23436)))) {
return grow3_20964;
}
if (truthy(WX_19958->v)) {
{
(void)({ const double t36492 = m3_20954; set(WX_19958->v, NM(1417), Value(t36492), SITE(23437)); t36492; });
(void)({ const Value t36493 = f2364(s2_19923->v, z_20952, carX_19931, s2_19923, f3_19921, dz_19913); set(WX_19958->v, NM(620), t36493, SITE(23438)); t36493; });
}
}
{ double i_20984 = a2_20955;
for (; (i_20984 <= b_20956); (i_20984 = (i_20984 + 1.0))) {
{
double at15_20985 = double(i32(i_20984) & i32(511.0));
if (({ Value t36495 = element(get(wood4_20963, NM(141), SITE(23439)), at15_20985); !equal(t36495, Value(i_20984)); })) {
{
(void)({ Value t36497 = get(wood4_20963, NM(141), SITE(23440)); ({ const double t36496 = i_20984; put(t36497, Value(at15_20985), Value(t36496)); t36496; }); });
(void)({ Value t36499 = get(wood4_20963, NM(188), SITE(23441)); ({ const Value t36498 = f2183(Value(i_20984), world_19902, n3_20951, slot_20953, RG_19914, close3_20958, z_20952, land2_19918, blocked_20050, tunnels_20046, stations_20047); put(t36499, Value(at15_20985), t36498); t36498; }); });
}
}
Value o_20986 = element(get(wood4_20963, NM(188), SITE(23442)), at15_20985);
if (!truthy(o_20986)) {
continue;
}
if (!equal(get(o_20986, NM(202), SITE(23443)), f3_19921->v)) {
{
(void)({ const Value t36500 = f3_19921->v; set(o_20986, NM(202), t36500, SITE(23444)); t36500; });
(void)({ const double t36505 = ({ Value t36504 = get(o_20986, NM(221), SITE(23445)); Jmin(num(t36504), num(({ const Value t36501 = land2_19918->v; ({ const Value t36502[] = {n3_20951, f3_19921->v, Value(({ double t36503 = (num(get(o_20986, NM(114), SITE(23446))) * num(f3_19921->v)); (t36503 / (G.STEP7_1966 * num(z_20952))); }))}; invoke(t36501, NM(1414), SITE(23447), t36502, uint32_t(3)); }); }))); }); set(o_20986, NM(209), Value(t36505), SITE(23448)); t36505; });
}
}
const Value t36506 = o_20986; needObject(t36506); Value X_20987 = get(t36506, NM(114), SITE(23449)); Value name_20988 = get(t36506, NM(65), SITE(23450)); Value j_20989 = get(t36506, NM(382), SITE(23451)); Value H6_20990 = get(o_20986, NM(209), SITE(23452)); double tall2_20991 = (num(get(o_20986, NM(455), SITE(23453))) * m3_20954); Value l_20992 = ({ const Value t36509 = ({ const bool t36508 = (tall2_20991 > 40.0); !t36508 ? Value(t36508) : ({ Value t36507 = G.SHAPES2_2002; element(t36507, add(name_20988, TX(118))); }); }); truthy(t36509) ? t36509 : element(G.SHAPES2_2002, name_20988); }); Value sh3_20993 = element(l_20992, std::floor(({ Value t36510 = get(o_20986, NM(1063), SITE(23454)); (num(t36510) * num(lengthOf(l_20992, SITE(23455)))); }))); Value px3_20994 = f2364(X_20987, z_20952, carX_19931, s2_19923, f3_19921, dz_19913); double py2_20995 = (f2365(H6_20990, z_20952, yh_19933, H0_19930, f3_19921, dz_19913) + 1.5);
if (((less(Value((py2_20995 - tall2_20991)), bot_19934->v, 1) || less(px3_20994, Value((num(get(box10_19901, NM(7), SITE(23456))) - tall2_20991)), 0)) || less(px3_20994, add(right_19935->v, Value(tall2_20991)), 1))) {
continue;
}
Value lost2_20996 = (truthy(({ const Value t36514 = ({ const bool t36513 = (less(strip5_20960, Value(0.0), 1) && less(bare6_19948->v, Value(0.5), 2)); !t36513 ? Value(t36513) : element(GOLDS_19986->v, name_20988); }); !truthy(t36514) ? t36514 : Value(!equal(name_20988, TX(97))); })) ? ({ const Value t36511[] = {Value(((num(strip5_20960) - (0.8 * num(({ const Value t36512[] = {get(world_19902, NM(137), SITE(23457)), Value(598.0), Value(i_20984)}; call(G.hash_260, undefined, t36512, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_256, undefined, t36511, uint32_t(1)); }) : Value(0.0)); double b2_20997 = (less(lost2_20996, Value(0.0), 1) ? Jround((num(lost2_20996) * 10.0)) : 0.0);
(void)(any2_20962 = true);
if (truthy(({ const double t36515 = b2_20997; !truthy(t36515) ? Value(t36515) : Value(less(z_20952, Value(500.0), 0)); }))) {
{
Value q3_21000 = ({ const Value t36516 = bald_20961; ({ const Value t36517[] = {name_20988}; invoke(t36516, NM(197), SITE(23458), t36517, uint32_t(1)); }); });
if (!truthy(q3_21000)) {
(void)({ const Value t36518 = bald_20961; ({ const Value t36519[] = {name_20988, (q3_21000 = Value(array()))}; invoke(t36518, NM(200), SITE(23459), t36519, uint32_t(2)); }); });
}
(void)({ const Value t36520 = q3_21000; ({ const Value t36521[] = {sh3_20993, px3_20994, Value(py2_20995), Value(tall2_20991), Value(i_20984)}; invoke(t36520, NM(2), SITE(23460), t36521, uint32_t(5)); }); });
}
}
if (((b2_20997 > 9.0) && less(z_20952, Value(500.0), 0))) {
continue;
}
Value key7_20998 = add(name_20988, ({ const Value t36522 = global(NM(1457), SITE(23461)); ({ const Value t36523[] = {add(add(Value(48.0), j_20989), Value((3.0 * b2_20997)))}; invoke(t36522, NM(1458), SITE(23462), t36523, uint32_t(1)); }); }));
Value q2_20999 = ({ const Value t36524 = sets2_20959; ({ const Value t36525[] = {key7_20998}; invoke(t36524, NM(197), SITE(23463), t36525, uint32_t(1)); }); });
if (!truthy(q2_20999)) {
(void)({ const Value t36526 = sets2_20959; ({ const Value t36527[] = {key7_20998, (q2_20999 = Value(array()))}; invoke(t36526, NM(200), SITE(23464), t36527, uint32_t(2)); }); });
}
(void)({ const Value t36528 = q2_20999; ({ const Value t36529[] = {({ const Value t36534 = ({ const Value t36533 = ({ const bool t36531 = less(Value(tall2_20991), ({ const Value t36530 = get(sh3_20993, NM(1459), SITE(23465)); truthy(t36530) ? t36530 : Value(11.0); }), 0); !t36531 ? Value(t36531) : get(sh3_20993, NM(363), SITE(23466)); }); truthy(t36533) ? t36533 : ({ const bool t36532 = (tall2_20991 < 62.0); !t36532 ? Value(t36532) : get(sh3_20993, NM(620), SITE(23467)); }); }); truthy(t36534) ? t36534 : sh3_20993; }), px3_20994, Value(py2_20995), Value(tall2_20991), Value(i_20984)}; invoke(t36528, NM(2), SITE(23468), t36529, uint32_t(5)); }); });
}
} }
if (!any2_20962) {
return f2178(n3_20951, z_20952, CASTS_19961, c2_19900, ROW6_19962, L3_19957, SUN2_19959, SOFT9_19960, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
Value stems_20965 = get(get(world_19902, NM(79), SITE(23469)), NM(1043), SITE(23470));
if (((less(get(L3_19957->v, NM(292), SITE(23471)), Value(0.02), 1) && less(z_20952, Value(700.0), 0)) && !truthy(get(st4_19903, NM(1379), SITE(23472))))) {
for (Walk t36535(({ const Value t36536 = sets2_20959; invoke(t36536, NM(1333), SITE(23473), nullptr, uint32_t(0)); })); t36535.next();) { Value l_21001 = t36535.now();
{ double i_21002 = 0.0;
for (; ({ double t36538 = i_21002; less(Value(t36538), lengthOf(l_21001, SITE(23474)), 0); }); (void)(i_21002 = (i_21002 + 5.0))) {
{
Value T6_21003 = element(l_21001, (i_21002 + 3.0)); Value o_21004 = ({ Value t36539 = get(wood4_20963, NM(188), SITE(23475)); element(t36539, double(i32(num(element(l_21001, (i_21002 + 4.0)))) & i32(511.0))); });
if (less(T6_21003, Value(3.0), 1)) {
{
Value k2_21005 = ({ Value t36543 = f75(element(l_21001, i_21002)); double t36544 = (7.0 - num(dz_19913->v)); double t36545 = (truthy(({ const Value t36540 = seaNow_20025->v; !truthy(t36540) ? t36540 : Value(less(z_20952, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f81(SUN2_19959->v, SOFT9_19960->v, o_21004, onGround_19963->v, z_20952, T6_21003, m3_20954, t36543, t36544, t36545, (truthy(({ const Value t36542 = ({ const bool t36541 = less(bare6_19948->v, Value(0.5), 1); !t36541 ? Value(t36541) : element(GOLDS_19986->v, get(o_21004, NM(65), SITE(23476))); }); !truthy(t36542) ? t36542 : Value(!equal(get(o_21004, NM(65), SITE(23477)), TX(97))); })) ? 0.55 : 1.0)); });
(void)({ const Value t36546 = CASTS_19961->v; ({ const Value t36547[] = {made(SHAPE(17), {get(k2_21005, NM(220), SITE(23478)), get(k2_21005, NM(76), SITE(23479))})}; invoke(t36546, NM(2), SITE(23480), t36547, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2178(n3_20951, z_20952, CASTS_19961, c2_19900, ROW6_19962, L3_19957, SUN2_19959, SOFT9_19960, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
for (Walk t36548(bald_20961); t36548.next();) { const Value t36549 = listOf(t36548.now()); Value name_21006 = element(t36549, 0.0); Value l_21007 = element(t36549, 1.0);
if (truthy(lengthOf(l_21007, SITE(23481)))) {
(void)f2206(l_21007, name_21006, z_20952, blur3_20957, tone3_20000, L3_19957, c2_19900, WX_19958, frost_19990, ground5_19993, snowy7_19989, white2_19951, airy2_19998, st4_19903, here3_19928);
}
}
for (Walk t36550(sets2_20959); t36550.next();) { const Value t36551 = listOf(t36550.now()); Value key7_21008 = element(t36551, 0.0); Value l_21009 = element(t36551, 1.0);
{
if (!truthy(lengthOf(l_21009, SITE(23482)))) {
continue;
}
Value name_21010 = ({ const Value t36552 = key7_21008; ({ const Value t36553[] = {Value(0.0), Value((-1.0))}; invoke(t36552, NM(232), SITE(23483), t36553, uint32_t(2)); }); }); double code_21011 = (num(({ const Value t36554 = key7_21008; ({ const Value t36555[] = {Value((num(lengthOf(key7_21008, SITE(23484))) - 1.0))}; invoke(t36554, NM(172), SITE(23485), t36555, uint32_t(1)); }); })) - 48.0); double j_21012 = Jmod(code_21011, 3.0); double thin2_21013 = (1.0 - (double(i32((code_21011 / 3.0)) | i32(0.0)) * (less(z_20952, Value(500.0), 0) ? 0.1 : 0.07))); Value g_21014 = element(GOLDS_19986->v, name_21010); Value base10_21015 = ({ const Value t36556 = element(LEAFS2_19985->v, name_21010); truthy(t36556) ? t36556 : get(LEAFS2_19985->v, NM(15), SITE(23486)); }); Value naked_21016 = ({ const Value t36565 = ({ const Value t36564 = g_21014; !truthy(t36564) ? t36564 : ({ const bool t36563 = less(bare6_19948->v, Value(0.5), 1); t36563 ? Value(t36563) : ({ const Value t36562 = get(get(world_19902, NM(79), SITE(23487)), NM(1381), SITE(23488)); !truthy(t36562) ? t36562 : Value((({ Value t36561 = ({ const Value t36557 = global(NM(14), SITE(23489)); ({ Arr* t36558 = array(1); spread(t36558, base10_21015); const Value t36558r = invoke(t36557, NM(251), SITE(23490), t36558->a, uint32_t(t36558->n)); keep(t36558); t36558r; }); }); (num(t36561) - num(({ const Value t36559 = global(NM(14), SITE(23491)); ({ Arr* t36560 = array(1); spread(t36560, base10_21015); const Value t36560r = invoke(t36559, NM(252), SITE(23492), t36560->a, uint32_t(t36560->n)); keep(t36560); t36560r; }); }))); }) < 32.0)); }); }); }); !truthy(t36565) ? t36565 : Value(!equal(name_21010, TX(97))); }); Value leaf4_21017 = (truthy(g_21014) ? ({ const Value t36566[] = {({ const Value t36567[] = {base10_21015, g_21014, Value((num(autumn2_19947->v) * (0.35 + (0.32 * j_21012))))}; call(G.mixc2_1897, undefined, t36567, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_19948->v) * 0.8))}; call(G.mixc2_1897, undefined, t36566, uint32_t(3)); }) : base10_21015); double u_21018 = (0.86 + (0.14 * j_21012)); Value day17_21019 = ({ const Value t36568 = L3_19957->v; ({ const Value t36569[] = {listed({Value((num(element(leaf4_21017, 0.0)) * u_21018)), Value((num(element(leaf4_21017, 1.0)) * u_21018)), Value((num(element(leaf4_21017, 2.0)) * u_21018))})}; invoke(t36568, NM(297), SITE(23493), t36569, uint32_t(1)); }); });
if (truthy(({ const Value t36570 = naked_21016; !truthy(t36570) ? t36570 : Value(less(z_20952, Value(500.0), 0)); }))) {
{
(void)f2206(l_21009, name_21010, z_20952, blur3_20957, tone3_20000, L3_19957, c2_19900, WX_19958, frost_19990, ground5_19993, snowy7_19989, white2_19951, airy2_19998, st4_19903, here3_19928);
continue;
}
}
(void)({ const double t36571 = thin2_21013; set(c2_19900->v, NM(30), Value(t36571), SITE(23494)); t36571; });
Value paint4_21020 = ({ const Value t36572[] = {f2385(z_20952, f2381((truthy(naked_21016) ? ({ const Value t36573[] = {day17_21019, ground5_19993->v, Value(0.35)}; call(G.mixc2_1897, undefined, t36573, uint32_t(3)); }) : day17_21019), Value(0.45), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23495)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23496))))))}; call(G.mixc2_1897, undefined, t36572, uint32_t(3)); }); Value soft9_21021 = (truthy(({ const Value t36576 = mo_19907->v; !truthy(t36576) ? t36576 : Value(less(z_20952, Value(200.0), 0)); })) ? ({ const Value t36574 = mo_19907->v; ({ const Value t36575[] = {Value(m3_20954)}; invoke(t36574, NM(572), SITE(23497), t36575, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_21021, Value(1.5), 1)) {
{
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36577 = WX_19958->v; ({ const Value t36578[] = {carX_19931->v, Value(0.0), name_21010}; invoke(t36577, NM(465), SITE(23498), t36578, uint32_t(3)); }); }));
}
(void)({ const Value t36579[] = {c2_19900->v, G.css2_1896, G.poly_2012, l_21009, soft9_21021, paint4_21020, name_21010}; call(G.soften_314, undefined, t36579, uint32_t(7)); });
}
} else {
{
double tk_21022 = ((less(z_20952, Value(1200.0), 0) && (blur3_20957 < 12.0)) ? ({ double t36580 = (num(get(L3_19957->v, NM(1363), SITE(23499))) * (1.0 - (blur3_20957 / 12.0))); (t36580 * (1.0 - (0.6 * f2383(z_20952, st4_19903, here3_19928)))); }) : 0.0); bool own10_21023 = less(z_20952, Value(1200.0), 0);
if ((tk_21022 > 0.02)) {
{
(void)f2184(0.0, undefined, c2_19900, l_21009, tk_21022, WX_19958, name_21010, blur3_20957, sunX_19942, w_19905);
(void)({ Value t36587 = c2_19900->v; ({ const Value t36586 = ({ const Value t36581[] = {({ const Value t36582[] = {paint4_21020, ({ const Value t36583[] = {({ const Value t36584 = L3_19957->v; ({ const Value t36585[] = {leaf4_21017}; invoke(t36584, NM(225), SITE(23500), t36585, uint32_t(1)); }); }), get(L3_19957->v, NM(262), SITE(23501)), Value(0.68)}; call(G.mixc2_1897, undefined, t36583, uint32_t(3)); }), Value((0.25 + (0.72 * tk_21022)))}; call(G.mixc2_1897, undefined, t36582, uint32_t(3)); })}; call(G.css2_1896, undefined, t36581, uint32_t(1)); }); set(t36587, NM(27), t36586, SITE(23502)); t36586; }); });
(void)({ const Value t36588[] = {Value(function(w2185, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36588, uint32_t(1)); });
}
}
(void)({ Value t36593 = c2_19900->v; ({ const Value t36592 = ({ const Value t36589[] = {((tk_21022 > 0.002) ? ({ const Value t36590[] = {paint4_21020, get(L3_19957->v, NM(79), SITE(23503)), Value(((0.5 * tk_21022) * (1.0 - num(({ const Value t36591[] = {Value(std::fabs(num(sunD_19941->v))), Value(0.5), Value(1.4)}; call(G.ease_259, undefined, t36591, uint32_t(3)); })))))}; call(G.mixc2_1897, undefined, t36590, uint32_t(3)); }) : paint4_21020)}; call(G.css2_1896, undefined, t36589, uint32_t(1)); }); set(t36593, NM(27), t36592, SITE(23504)); t36592; }); });
(void)f2184(1.0, Value(!own10_21023), c2_19900, l_21009, tk_21022, WX_19958, name_21010, blur3_20957, sunX_19942, w_19905);
(void)({ const Value t36594[] = {Value(function(w2186, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36594, uint32_t(1)); });
if (own10_21023) {
{
(void)f2184(2.0, undefined, c2_19900, l_21009, tk_21022, WX_19958, name_21010, blur3_20957, sunX_19942, w_19905);
if (((less(z_20952, Value(700.0), 0) && !truthy(({ const Value t36595 = get(element(l_21009, 0.0), NM(785), SITE(23505)); !truthy(t36595) ? t36595 : Value(less(soft9_21021, Value(1.5), 2)); }))) && !truthy(({ Value t36597; t36597 = ({ const Value t36598 = stems_20965; if (t36598.none()) goto L36596; element(t36598, name_21010); }); L36596: t36597; })))) {
(void)f2184(1.0, undefined, c2_19900, l_21009, tk_21022, WX_19958, name_21010, blur3_20957, sunX_19942, w_19905);
}
}
}
}
}
if (truthy(({ const bool t36599 = ((less(white2_19951->v, Value(0.2), 1) && less(z_20952, Value(300.0), 0)) && (blur3_20957 < 14.0)); !t36599 ? Value(t36599) : get(element(l_21009, 0.0), NM(273), SITE(23506)); }))) {
{
(void)({ Value t36604 = c2_19900->v; ({ const Value t36603 = ({ const Value t36600[] = {({ const Value t36601[] = {get(L3_19957->v, NM(79), SITE(23507)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t36602 = (0.2 + (0.16 * num(get(L3_19957->v, NM(351), SITE(23508))))); (t36602 + (0.64 * num(get(L3_19957->v, NM(293), SITE(23509))))); }))}; call(G.mixc2_1897, undefined, t36601, uint32_t(3)); }), Value((0.85 * num(white2_19951->v)))}; call(G.css2_1896, undefined, t36600, uint32_t(2)); }); set(t36604, NM(27), t36603, SITE(23510)); t36603; }); });
(void)f2190(l_21009, Value(function(w2187, "", 1, {l_21009, Value(reinterpret_cast<uint64_t>(WX_19958), 0), name_21010, Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2)), undefined, c2_19900);
}
}
if (truthy(({ const Value t36606 = ({ const Value t36605 = get(element(l_21009, 0.0), NM(785), SITE(23511)); !truthy(t36605) ? t36605 : Value(less(z_20952, Value(900.0), 0)); }); !truthy(t36606) ? t36606 : Value(less(soft9_21021, Value(1.5), 2)); }))) {
{
(void)({ Value t36617 = c2_19900->v; ({ const Value t36616 = ({ const Value t36607[] = {({ const Value t36608[] = {f2385(z_20952, ({ const Value t36609 = L3_19957->v; ({ const Value t36610[] = {({ const Value t36614 = ({ Value t36612; t36612 = ({ const Value t36613 = get(get(world_19902, NM(79), SITE(23512)), NM(1044), SITE(23513)); if (t36613.none()) goto L36611; element(t36613, name_21010); }); L36611: t36612; }); truthy(t36614) ? t36614 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t36609, NM(297), SITE(23514), t36610, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23515)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23516))))))}; call(G.mixc2_1897, undefined, t36608, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t36615[] = {Value((blur3_20957 / 20.0))}; call(G.clamp4_256, undefined, t36615, uint32_t(1)); })))))}; call(G.css2_1896, undefined, t36607, uint32_t(2)); }); set(t36617, NM(27), t36616, SITE(23517)); t36616; }); });
(void)({ Value t36621 = Value(function(w2188, "", 1, {l_21009, Value(reinterpret_cast<uint64_t>(WX_19958), 0), name_21010, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(blur3_20957)}, 2)); f2190(l_21009, t36621, Value((less(z_20952, Value(700.0), 0) && !truthy(({ Value t36619; t36619 = ({ const Value t36620 = stems_20965; if (t36620.none()) goto L36618; element(t36620, name_21010); }); L36618: t36619; })))), c2_19900); });
}
}
if (truthy(({ const Value t36626 = ({ const Value t36625 = ({ Value t36623; t36623 = ({ const Value t36624 = stems_20965; if (t36624.none()) goto L36622; element(t36624, name_21010); }); L36622: t36623; }); !truthy(t36625) ? t36625 : Value(less(z_20952, Value(500.0), 0)); }); !truthy(t36626) ? t36626 : Value(less((less(soft9_21021, Value(1.5), 1) ? soft9_21021 : Value(blur3_20957)), Value(14.0), 0)); }))) {
{
(void)({ Value t36632 = c2_19900->v; ({ const Value t36631 = ({ const Value t36627[] = {({ const Value t36628[] = {f2385(z_20952, f2381(({ const Value t36629 = L3_19957->v; ({ const Value t36630[] = {element(stems_20965, name_21010)}; invoke(t36629, NM(297), SITE(23518), t36630, uint32_t(1)); }); }), Value(0.3), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23519)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23520))))))}; call(G.mixc2_1897, undefined, t36628, uint32_t(3)); })}; call(G.css2_1896, undefined, t36627, uint32_t(1)); }); set(t36632, NM(27), t36631, SITE(23521)); t36631; }); });
(void)f2190(l_21009, Value(function(w2189, "", 1, {l_21009, name_21010, Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2)), Value(1.0), c2_19900);
}
}
if (less(z_20952, Value(700.0), 0)) {
{
(void)({ Value t36638 = c2_19900->v; ({ const Value t36637 = ({ const Value t36633[] = {({ const Value t36634[] = {line9_19996->v, day17_21019, Value((0.3 * num(get(L3_19957->v, NM(293), SITE(23522)))))}; call(G.mixc2_1897, undefined, t36634, uint32_t(3)); }), Value(({ double t36636 = ((close3_20958 ? 0.42 : 0.3) * (1.0 - num(({ const Value t36635[] = {Value(((less(soft9_21021, Value(1.5), 1) ? (num(soft9_21021) * 1.6) : blur3_20957) / 16.0))}; call(G.clamp4_256, undefined, t36635, uint32_t(1)); })))); (t36636 * (1.0 - f2383(z_20952, st4_19903, here3_19928))); }))}; call(G.css2_1896, undefined, t36633, uint32_t(2)); }); set(t36638, NM(179), t36637, SITE(23523)); t36637; }); });
(void)({ const double t36639 = 0.8; set(c2_19900->v, NM(183), Value(t36639), SITE(23524)); t36639; });
(void)({ const Value t36640 = c2_19900->v; invoke(t36640, NM(184), SITE(23525), nullptr, uint32_t(0)); });
}
}
if (((less(z_20952, Value(480.0), 0) && less(soft9_21021, Value(1.5), 2)) && (blur3_20957 < 20.0))) {
(void)f2193(l_21009, name_21010, paint4_21020, leaf4_21017, z_20952, (1.0 - num(({ const Value t36641[] = {Value(((blur3_20957 - 5.0) / 15.0))}; call(G.clamp4_256, undefined, t36641, uint32_t(1)); }))), c2_19900, L3_19957, airy2_19998, WX_19958, st4_19903, here3_19928);
}
if ((((less(z_20952, Value(100.0), 0) && less(({ Value t36642 = get(L3_19957->v, NM(311), SITE(23526)); add(t36642, get(L3_19957->v, NM(292), SITE(23527))); }), Value(0.02), 1)) && (blur3_20957 < 9.0)) && (((equal(name_21010, TX(91)) || equal(name_21010, TX(1857))) || equal(name_21010, TX(97))) || equal(name_21010, TX(124))))) {
{
(void)({ const Value t36643 = c2_19900->v; invoke(t36643, NM(180), SITE(23528), nullptr, uint32_t(0)); });
{ double i_21040 = 0.0;
for (; ({ double t36645 = i_21040; less(Value(t36645), lengthOf(l_21009, SITE(23529)), 0); }); (void)(i_21040 = (i_21040 + 5.0))) {
{
Value T6_21041 = element(l_21009, (i_21040 + 3.0));
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36646 = WX_19958->v; ({ const Value t36647[] = {element(l_21009, (i_21040 + 1.0)), element(l_21009, (i_21040 + 4.0)), name_21010}; invoke(t36646, NM(465), SITE(23530), t36647, uint32_t(3)); }); }));
}
(void)({ const Value t36648[] = {c2_19900->v, element(l_21009, i_21040), ({ Value t36650 = element(l_21009, (i_21040 + 1.0)); add(t36650, Value(({ double t36649 = (num(T6_21041) * 0.055); (t36649 * num(get(L3_19957->v, NM(115), SITE(23531)))); }))); }), Value(({ Value t36651 = element(l_21009, (i_21040 + 2.0)); (num(t36651) - (num(T6_21041) * 0.27)); })), Value((num(T6_21041) * 0.66)), Value(0.92)}; call(G.poly_2012, undefined, t36648, uint32_t(6)); });
}
} }
(void)({ Value t36658 = c2_19900->v; ({ const Value t36657 = ({ const Value t36652[] = {({ const Value t36653[] = {({ const Value t36654 = L3_19957->v; ({ const Value t36655[] = {leaf4_21017}; invoke(t36654, NM(225), SITE(23532), t36655, uint32_t(1)); }); }), get(L3_19957->v, NM(262), SITE(23533)), Value(0.16)}; call(G.mixc2_1897, undefined, t36653, uint32_t(3)); }), Value(((0.4 * ({ Value t36656 = get(L3_19957->v, NM(292), SITE(23534)); Jmax(num(t36656), (0.6 * num(get(L3_19957->v, NM(311), SITE(23535))))); })) * (1.0 - (blur3_20957 / 9.0))))}; call(G.css2_1896, undefined, t36652, uint32_t(2)); }); set(t36658, NM(27), t36657, SITE(23536)); t36657; }); });
(void)({ const Value t36659 = c2_19900->v; invoke(t36659, NM(182), SITE(23537), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2011 = Value(0.0));
(void)({ const double t36660 = 1.0; set(c2_19900->v, NM(30), Value(t36660), SITE(23538)); t36660; });
return undefined;
}
Value w2181(const Call& c) { (void)c; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19902 = c.fn->held_()[9]; Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_20050 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_19903 = c.fn->held_()[12]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_19986 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_19959 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_19961 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_19985 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_19941 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_19962 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_20046 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_20047 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2181(c[0], c[1], f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, WX_19958, land2_19918, world_19902, RG_19914, blocked_20050, st4_19903, PX_19936, PY_19937, bot_19934, bare6_19948, GOLDS_19986, L3_19957, SUN2_19959, SOFT9_19960, onGround_19963, seaNow_20025, CASTS_19961, LEAFS2_19985, autumn2_19947, c2_19900, tone3_20000, frost_19990, ground5_19993, mo_19907, airy2_19998, sunD_19941, white2_19951, line9_19996, yh_19933, H0_19930, ROW6_19962, snowy7_19989, here3_19928, tunnels_20046, stations_20047, sunX_19942, w_19905)); }
// function 61617
Value w2296(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21780 = c[0]; Value i_21781 = c[1]; 
return ({ const Value t38964 = c2_19900->v; const Value t38965 = element(t38964, (truthy(i_21781) ? TX(116) : TX(117))); ({ Arr* t38966 = array(1); spread(t38966, p_21780); const Value t38966r = call(t38965, t38964, t38966->a, uint32_t(t38966->n)); keep(t38966); t38966r; }); });
}
// slipNear 58823
Value f2415(double X_22497, Box* stop2_20048) { Globals& G = *now_; 
return (truthy(({ const Value t40553 = stop2_20048->v; !truthy(t40553) ? t40553 : Value(({ double t40552 = std::fabs((X_22497 - num(get(stop2_20048->v, NM(78), SITE(25825))))); less(Value(t40552), add(get(G.STOP_813, NM(131), SITE(25826)), Value(36.0)), 0); })); })) ? ({ const Value t40551[] = {Value((X_22497 - num(get(stop2_20048->v, NM(78), SITE(25824)))))}; call(G.verge_1356, undefined, t40551, uint32_t(1)); }) : Value(99.0));
}
// function 66282
Value w2585(const Call& c) { (void)c;   const Value c2_23420 = c.fn->held_()[0];  Value p_23445 = c[0]; Value i_23446 = c[1]; 
return ({ const Value t42167 = c2_23420; const Value t42168 = element(t42167, (truthy(i_23446) ? TX(116) : TX(117))); ({ const Value t42169[] = {element(p_23445, 0.0), element(p_23445, 1.0)}; call(t42168, t42167, t42169, uint32_t(2)); }); });
}
// fronts5 68212
Value f2665(Value K_24039) { Globals& G = *now_; 
Value kinds4_24040 = ({ const Value t43339[] = {({ const Value t43342 = ({ const Value t43340 = get(K_24039, NM(218), SITE(27680)); ({ const Value t43341[] = {Value(function(w2666, "", 1, {}, 2))}; invoke(t43340, NM(53), SITE(27681), t43341, uint32_t(1)); }); }); ({ const Value t43343[] = {Value(function(w2667, "", 1, {K_24039}, 2))}; invoke(t43342, NM(16), SITE(27682), t43343, uint32_t(1)); }); })}; construct(global(NM(483), SITE(27683)), t43339, uint32_t(1)); });
if (truthy(({ const Value t43344 = kinds4_24040; ({ const Value t43345[] = {TX(39)}; invoke(t43344, NM(58), SITE(27684), t43345, uint32_t(1)); }); }))) {
(void)f2668(K_24039);
}
if (truthy(({ const Value t43346 = kinds4_24040; ({ const Value t43347[] = {TX(2001)}; invoke(t43346, NM(58), SITE(27685), t43347, uint32_t(1)); }); }))) {
(void)({ const Value t43348 = get(get(K_24039, NM(150), SITE(27686)), NM(79), SITE(27687)); ({ const Value t43349[] = {K_24039, G.cells2_2263}; invoke(t43348, NM(1571), SITE(27688), t43349, uint32_t(2)); }); });
}
if (truthy(({ const Value t43350 = kinds4_24040; ({ const Value t43351[] = {TX(1985)}; invoke(t43350, NM(58), SITE(27689), t43351, uint32_t(1)); }); }))) {
(void)f2683(K_24039);
}
if (truthy(({ const Value t43352 = kinds4_24040; ({ const Value t43353[] = {TX(61)}; invoke(t43352, NM(58), SITE(27690), t43353, uint32_t(1)); }); }))) {
(void)({ const Value t43354 = G.view3_2219; ({ const Value t43355[] = {K_24039}; invoke(t43354, NM(1405), SITE(27691), t43355, uint32_t(1)); }); });
}
return undefined;
}
Value w2665(const Call& c) { (void)c;  return Value(f2665(c[0])); }
// function 76405
Value w2838(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0];  Value a2_25257 = c[0]; 
return listed({listed({Value((num(a2_25257) * num(w_25230))), Value(0.1)}), listed({Value((num(a2_25257) * num(w_25230))), Value(3.05)})});
}
// function 79787
Value w2977(const Call& c) { (void)c;   const Value c2_26395 = c.fn->held_()[0]; const Value PX_26399 = c.fn->held_()[1]; const double z_26404 = num(c.fn->held_()[2]); const double m3_26405 = num(c.fn->held_()[3]); const Value PY_26400 = c.fn->held_()[4]; const Value world_26398 = c.fn->held_()[5];  Value X_26444 = c[0]; Value i_26445 = c[1]; 
return ({ const Value t48697 = c2_26395; const Value t48698 = element(t48697, (truthy(i_26445) ? TX(116) : TX(117))); ({ const Value t48699[] = {({ const Value t48700[] = {X_26444, Value(z_26404)}; call(PX_26399, undefined, t48700, uint32_t(2)); }), Value((f2975(X_26444, PY_26400, world_26398, z_26404, m3_26405) + (0.35 * m3_26405)))}; call(t48698, t48697, t48699, uint32_t(2)); }); });
}
// function 79803
Value w2979(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26449 = num(c.fn->held_()[0]); const double D10_26451 = num(c.fn->held_()[1]);  Value __26455 = c[0]; Value e_26456 = c[1]; 
return listed({Value((((-h4_26449) + 5.0) + ((num(e_26456) * (G.STOPS_2612 - 10.0)) / 7.0))), Value((D10_26451 + 5.0))});
}
// function 79820
Value w2984(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26483 = c.fn->held_()[0]; const Value y_26484 = c.fn->held_()[1]; const double m3_26471 = num(c.fn->held_()[2]); const Value ink2_26476 = c.fn->held_()[3];  Value K2_26489 = c[0]; 
return ({ const Value t48728[] = {K2_26489, x_26483, y_26484, Value(m3_26471), ink2_26476}; call(G.pen5_2513, undefined, t48728, uint32_t(5)); });
}
// function 87286
Value w3091(const Call& c) { (void)c;   const double y_27478 = num(c.fn->held_()[0]);  Value x_27479 = c[0]; 
return listed({listed({x_27479, Value(y_27478)}), listed({x_27479, Value((y_27478 + 2.9))})});
}
// r 89710
Value f3138(double n3_27955, double i_27939) { Globals& G = *now_; 
return ({ const Value t51919[] = {Value(i_27939), Value(n3_27955), Value(91.0)}; call(G.hash_260, undefined, t51919, uint32_t(3)); });
}
// function 91026
Value w3156(const Call& c) { (void)c;   const Value q2_28069 = c.fn->held_()[0];  Value o_28122 = c[0]; 
return Value(((!truthy(get(o_28122, NM(553), SITE(32963))) && ({ Value t52513 = get(o_28122, NM(78), SITE(32964)); less(t52513, Value((num(get(q2_28069, NM(126), SITE(32965))) - 260.0)), 1); })) && ({ Value t52514 = get(o_28122, NM(78), SITE(32966)); less(t52514, add(get(q2_28069, NM(127), SITE(32967)), Value(260.0)), 0); })));
}
// function 91093
Value w3165(const Call& c) { (void)c;   const Value q2_28069 = c.fn->held_()[0]; Box* k_28158 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_28159 = c[0]; 
return Value(({ double t52534 = ({ double t52531 = ({ double t52530 = ({ Value t52529 = ({ Value t52528 = get(q2_28069, NM(1622), SITE(32985)); element(t52528, k_28158->v); }); (num(t52529) - num(get(o_28159, NM(78), SITE(32986)))); }); (t52530 * num(get(o_28159, NM(145), SITE(32987)))); }); (t52531 - (num(get(o_28159, NM(59), SITE(32988))) / 2.0)); }); (t52534 < ({ double t52533 = (14.0 + (num(get(o_28159, NM(188), SITE(32989))) * 2.0)); (t52533 + (({ Value t52532 = get(o_28159, NM(188), SITE(32990)); (num(t52532) * num(get(o_28159, NM(188), SITE(32991)))); }) / 3.0)); })); }));
}
// q2 92942
Value f3218(Value l_28585, double i_28586, Value id_28578) { 
return element(l_28585, double(i32(({ Value t53338 = f3217(i_28586, id_28578); (num(t53338) * num(lengthOf(l_28585, SITE(33539)))); })) | i32(0.0)));
}
// earth 94440
Value f3399(Value c2_29615, double r_29616, Value li_29617) { Globals& G = *now_; 
(void)({ const Value t55802 = c2_29615; invoke(t55802, NM(35), SITE(35072), nullptr, uint32_t(0)); });
Value h4_29618 = ({ const Value t55803 = c2_29615; ({ const Value t55804[] = {Value(0.0), Value(0.0), Value((r_29616 * 0.9)), Value(0.0), Value(0.0), Value((r_29616 * 1.35))}; invoke(t55803, NM(44), SITE(35073), t55804, uint32_t(6)); }); });
(void)({ const Value t55805 = h4_29618; ({ const Value t55806[] = {Value(0.0), ({ const Value t55807[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1896, undefined, t55807, uint32_t(2)); })}; invoke(t55805, NM(45), SITE(35074), t55806, uint32_t(2)); }); });
(void)({ const Value t55808 = h4_29618; ({ const Value t55809[] = {Value(1.0), ({ const Value t55810[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1896, undefined, t55810, uint32_t(2)); })}; invoke(t55808, NM(45), SITE(35075), t55809, uint32_t(2)); }); });
(void)({ const Value t55811 = h4_29618; set(c2_29615, NM(27), t55811, SITE(35076)); t55811; });
(void)({ const Value t55812 = c2_29615; ({ const Value t55813[] = {Value(((-r_29616) * 1.4)), Value(((-r_29616) * 1.4)), Value((r_29616 * 2.8)), Value((r_29616 * 2.8))}; invoke(t55812, NM(46), SITE(35077), t55813, uint32_t(4)); }); });
(void)({ const Value t55814[] = {c2_29615, Value(r_29616)}; call(G.round7_3075, undefined, t55814, uint32_t(2)); });
(void)({ const Value t55815 = c2_29615; invoke(t55815, NM(35), SITE(35078), nullptr, uint32_t(0)); });
(void)({ const Value t55816 = c2_29615; invoke(t55816, NM(317), SITE(35079), nullptr, uint32_t(0)); });
(void)({ const Value t55818 = ({ const Value t55817[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1896, undefined, t55817, uint32_t(1)); }); set(c2_29615, NM(27), t55818, SITE(35080)); t55818; });
(void)({ const Value t55819 = c2_29615; ({ const Value t55820[] = {Value((-r_29616)), Value((-r_29616)), Value((2.0 * r_29616)), Value((2.0 * r_29616))}; invoke(t55819, NM(46), SITE(35081), t55820, uint32_t(4)); }); });
for (Walk t55821(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t55821.next();) { const Value t55822 = listOf(t55821.now()); Value x_29619 = element(t55822, 0.0); Value y_29620 = element(t55822, 1.0); Value w_29621 = element(t55822, 2.0); Value hh_29622 = element(t55822, 3.0); Value a2_29623 = element(t55822, 4.0); Value col_29624 = element(t55822, 5.0);
{
(void)({ const Value t55823 = c2_29615; invoke(t55823, NM(180), SITE(35082), nullptr, uint32_t(0)); });
{ double i_29625 = 0.0;
for (; (i_29625 <= 18.0); (i_29625 = (i_29625 + 1.0))) {
{
double t_29626 = ({ double t55825 = (i_29625 / 18.0); (t55825 * G.TAU49_3064); }); double k_29627 = (1.0 + (0.28 * num(({ const Value t55826[] = {Value(77.0), Value(double(i32((num(x_29619) * 90.0)) | i32(0.0))), Value((Jmod(i_29625, 18.0) * 0.8))}; call(G.noise_261, undefined, t55826, uint32_t(3)); }))));
double px3_29628 = (({ Value t55827 = add(x_29619, Value((((std::cos(t_29626) * num(w_29621)) * k_29627) * std::cos(num(a2_29623))))); (num(t55827) - (((std::sin(t_29626) * num(hh_29622)) * k_29627) * std::sin(num(a2_29623)))); }) * r_29616); double py2_29629 = (num(({ Value t55828 = add(y_29620, Value((((std::cos(t_29626) * num(w_29621)) * k_29627) * std::sin(num(a2_29623))))); add(t55828, Value((((std::sin(t_29626) * num(hh_29622)) * k_29627) * std::cos(num(a2_29623))))); })) * r_29616);
if (truthy(i_29625)) { (void)({ const Value t55829 = c2_29615; ({ const Value t55830[] = {Value(px3_29628), Value(py2_29629)}; invoke(t55829, NM(186), SITE(35083), t55830, uint32_t(2)); }); });
 } else { (void)({ const Value t55831 = c2_29615; ({ const Value t55832[] = {Value(px3_29628), Value(py2_29629)}; invoke(t55831, NM(187), SITE(35084), t55832, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t55834 = ({ const Value t55833[] = {col_29624, Value(0.9)}; call(G.css2_1896, undefined, t55833, uint32_t(2)); }); set(c2_29615, NM(27), t55834, SITE(35085)); t55834; });
(void)({ const Value t55835 = c2_29615; invoke(t55835, NM(182), SITE(35086), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55836 = TX(91); set(c2_29615, NM(178), t55836, SITE(35087)); t55836; });
{ double i_29630 = 0.0;
for (; (i_29630 < 15.0); (i_29630 = (i_29630 + 1.0))) {
{
double y_29631 = (((num(({ const Value t55838[] = {Value(5.0), Value(i_29630)}; call(G.hash_260, undefined, t55838, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_29632 = (((num(({ const Value t55839[] = {Value(6.0), Value(i_29630)}; call(G.hash_260, undefined, t55839, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_29633 = (0.16 + (0.34 * num(({ const Value t55840[] = {Value(7.0), Value(i_29630)}; call(G.hash_260, undefined, t55840, uint32_t(2)); }))));
(void)({ const Value t55841 = c2_29615; invoke(t55841, NM(180), SITE(35088), nullptr, uint32_t(0)); });
(void)({ const Value t55842 = c2_29615; ({ const Value t55843[] = {Value(((x_29632 - w_29633) * r_29616)), Value(((y_29631 + 0.04) * r_29616))}; invoke(t55842, NM(187), SITE(35089), t55843, uint32_t(2)); }); });
(void)({ const Value t55844 = c2_29615; ({ const Value t55845[] = {Value((x_29632 * r_29616)), Value(((y_29631 - 0.12) * r_29616)), Value(((x_29632 + w_29633) * r_29616)), Value(((y_29631 + (0.1 * (num(({ const Value t55846[] = {Value(8.0), Value(i_29630)}; call(G.hash_260, undefined, t55846, uint32_t(2)); })) - 0.4))) * r_29616))}; invoke(t55844, NM(243), SITE(35090), t55845, uint32_t(4)); }); });
(void)({ const Value t55849 = ({ const Value t55847[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t55848[] = {Value(9.0), Value(i_29630)}; call(G.hash_260, undefined, t55848, uint32_t(2)); })))))}; call(G.css2_1896, undefined, t55847, uint32_t(2)); }); set(c2_29615, NM(179), t55849, SITE(35091)); t55849; });
(void)({ const double t55851 = ((0.05 + (0.09 * num(({ const Value t55850[] = {Value(10.0), Value(i_29630)}; call(G.hash_260, undefined, t55850, uint32_t(2)); })))) * r_29616); set(c2_29615, NM(183), Value(t55851), SITE(35092)); t55851; });
(void)({ const Value t55852 = c2_29615; invoke(t55852, NM(184), SITE(35093), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55853 = c2_29615; invoke(t55853, NM(40), SITE(35094), nullptr, uint32_t(0)); });
(void)({ const Value t55854[] = {c2_29615, Value(r_29616), li_29617, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6971, undefined, t55854, uint32_t(5)); });
(void)({ const Value t55855 = c2_29615; invoke(t55855, NM(40), SITE(35095), nullptr, uint32_t(0)); });
(void)({ const Value t55856 = c2_29615; invoke(t55856, NM(35), SITE(35096), nullptr, uint32_t(0)); });
(void)({ const Value t55857 = c2_29615; ({ const Value t55858[] = {element(li_29617, 0.0)}; invoke(t55857, NM(650), SITE(35097), t55858, uint32_t(1)); }); });
(void)({ const Value t55859 = c2_29615; invoke(t55859, NM(180), SITE(35098), nullptr, uint32_t(0)); });
(void)({ const Value t55860 = c2_29615; ({ const Value t55861[] = {Value(0.0), Value(0.0), Value(r_29616), Value((-1.2)), Value(1.2)}; invoke(t55860, NM(196), SITE(35099), t55861, uint32_t(5)); }); });
(void)({ const Value t55863 = ({ const Value t55862[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1896, undefined, t55862, uint32_t(2)); }); set(c2_29615, NM(179), t55863, SITE(35100)); t55863; });
(void)({ const double t55864 = 0.9; set(c2_29615, NM(183), Value(t55864), SITE(35101)); t55864; });
(void)({ const Value t55865 = c2_29615; invoke(t55865, NM(184), SITE(35102), nullptr, uint32_t(0)); });
(void)({ const Value t55866 = c2_29615; invoke(t55866, NM(40), SITE(35103), nullptr, uint32_t(0)); });
return undefined;
}
// pet 96430
Value f3471(Value K_30279, Value X_30280, double z_30281, Value kind3_30282, double id_30283, Value o_30284) { Globals& G = *now_; if (missing(o_30284)) o_30284 = Value(object()); 
Value B13_30285 = element(G.BEASTS_1298, kind3_30282); Value q2_30286 = ({ const Value t57302[] = {Value(id_30283)}; call(G.coat_1384, undefined, t57302, uint32_t(1)); }); Value t_30287 = ({ const Value t57303[] = {K_30279}; call(G.tone__3182, undefined, t57303, uint32_t(1)); }); double m3_30288 = ({ Value t57304 = get(K_30279, NM(202), SITE(35917)); (num(t57304) / num(add(Value(z_30281), get(K_30279, NM(314), SITE(35918))))); }); Value l_30289 = ({ const Value t57305 = element(G.COATS_1509, kind3_30282); truthy(t57305) ? t57305 : listed({TX(57)}); });
if (!truthy(({ const Value t57306[] = {B13_30285}; call(G.DRESS_1383, undefined, t57306, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t57335 = get(K_30279, NM(160), SITE(35919)); Value t57336 = ({ const Value t57307 = K_30279; ({ const Value t57308[] = {X_30280, Value(z_30281)}; invoke(t57307, NM(323), SITE(35920), t57308, uint32_t(2)); }); }); double t57337 = ({ Value t57316 = add(({ const Value t57309 = K_30279; ({ const Value t57310[] = {((z_30281 < 52.0) ? ({ const Value t57311 = get(K_30279, NM(150), SITE(35921)); ({ const Value t57312[] = {X_30280}; invoke(t57311, NM(42), SITE(35922), t57312, uint32_t(1)); }); }) : ({ const Value t57313 = get(K_30279, NM(79), SITE(35923)); ({ const Value t57314[] = {X_30280, Value(z_30281)}; invoke(t57313, NM(54), SITE(35924), t57314, uint32_t(2)); }); })), Value(z_30281)}; invoke(t57309, NM(324), SITE(35925), t57310, uint32_t(2)); }); }), Value(1.0)); (num(t57316) - (num(({ const Value t57315 = get(o_30284, NM(664), SITE(35926)); truthy(t57315) ? t57315 : Value(0.0); })) * m3_30288)); }); f977(t57335, kind3_30282, t57336, Value(t57337), Value(m3_30288), ({ Obj* t57317 = object(8); t57317->put(NM(4), Value(0.75)); t57317->put(NM(49), ({ const Value t57318 = K_30279; ({ const Value t57319[] = {get(K_30279, NM(49), SITE(35927)), Value(0.7)}; invoke(t57318, NM(263), SITE(35928), t57319, uint32_t(2)); }); })); t57317->put(NM(909), Value(((num(get(K_30279, NM(154), SITE(35929))) * 5.0) + id_30283))); copyInto(t57317, o_30284); t57317->put(NM(182), ({ const Value t57320[] = {get(q2_30286, NM(194), SITE(35930))}; call(t_30287, undefined, t57320, uint32_t(1)); })); t57317->put(NM(341), ({ const Value t57321 = K_30279; ({ const Value t57322[] = {({ const Value t57323 = K_30279; ({ const Value t57324[] = {({ const Value t57325 = get(K_30279, NM(192), SITE(35931)); ({ const Value t57326[] = {({ const Value t57328 = ({ const Value t57327[] = {get(q2_30286, NM(194), SITE(35932))}; call(G.hx6_3183, undefined, t57327, uint32_t(1)); }); ({ const Value t57329[] = {Value(function(w3472, "", 1, {}, 2))}; invoke(t57328, NM(16), SITE(35933), t57329, uint32_t(1)); }); })}; invoke(t57325, NM(297), SITE(35934), t57326, uint32_t(1)); }); }), get(get(K_30279, NM(192), SITE(35935)), NM(79), SITE(35936)), Value((0.2 * num(get(get(K_30279, NM(192), SITE(35937)), NM(224), SITE(35938)))))}; invoke(t57323, NM(264), SITE(35939), t57324, uint32_t(3)); }); })}; invoke(t57321, NM(263), SITE(35940), t57322, uint32_t(1)); }); })); t57317->put(NM(667), ({ const Value t57330[] = {element(l_30289, Jmod(id_30283, num(lengthOf(l_30289, SITE(35941)))))}; call(t_30287, undefined, t57330, uint32_t(1)); })); t57317->put(NM(798), made(SHAPE(329), {({ const Value t57331[] = {get(q2_30286, NM(677), SITE(35942))}; call(t_30287, undefined, t57331, uint32_t(1)); }), ({ const Value t57332[] = {get(q2_30286, NM(169), SITE(35943))}; call(t_30287, undefined, t57332, uint32_t(1)); }), ({ const Value t57334 = get(q2_30286, NM(632), SITE(35944)); !truthy(t57334) ? t57334 : ({ const Value t57333[] = {get(q2_30286, NM(632), SITE(35945))}; call(t_30287, undefined, t57333, uint32_t(1)); }); })})); Value{t57317}; })); });
return undefined;
}
// r 98707
Value f3572(Value e_31103, Value sd_31051, Value z_31070, Box* i_31074) { Globals& G = *now_; 
return ({ const Value t58872[] = {sd_31051, add(add(Value(4300.0), z_31070), e_31103), i_31074->v}; call(G.hash_260, undefined, t58872, uint32_t(3)); });
}
Value w3572(const Call& c) { (void)c; const Value sd_31051 = c.fn->held_()[0]; const Value z_31070 = c.fn->held_()[1]; Box* i_31074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3572(c[0], sd_31051, z_31070, i_31074)); }
// arcadegate 100239
Value f3721(Value K_32121, Value i_32122, Value T5_32123) { Globals& G = *now_; 
Value P15_32124 = ({ const Value t61620[] = {K_32121, T5_32123}; call(G.at7_3349, undefined, t61620, uint32_t(2)); }); Value f3_32125 = ({ const Value t61621[] = {K_32121}; call(G.near6_2510, undefined, t61621, uint32_t(1)); }); const Value t61622 = K_32121; needObject(t61622); Value L3_32126 = get(t61622, NM(192), SITE(38220)); Value c2_32127 = get(t61622, NM(160), SITE(38221)); Value s2_32128 = get(i_32122, NM(137), SITE(38222)); Value n3_32129 = ({ const Value t61623[] = {K_32121}; call(G.eve3_3242, undefined, t61623, uint32_t(1)); }); Value name_32130 = ({ Value t61625 = listed({TX(2371), TX(2372), TX(2373), TX(2374)}); element(t61625, ({ const Value t61624[] = {s2_32128, Value(4.0)}; call(G.mod2_3296, undefined, t61624, uint32_t(2)); })); });
Value signs_32131 = Value(array());
{ Box* q2_32133 = box(Value(0.0));
for (bool t61626 = false;; t61626 = true) { if (t61626) { q2_32133 = box(q2_32133->v); (q2_32133->v = Value((num(q2_32133->v) + 1.0)));
 } if (!less(q2_32133->v, Value(5.0), 2)) break;
{
double k_32134 = (1.0 - (num(q2_32133->v) * 0.13)); double y_32135 = (1.6 * (1.0 - k_32134));
(void)({ const Value t61627 = P15_32124; ({ const Value t61628[] = {listed({listed({Value(((-5.6) * k_32134)), Value(y_32135)}), listed({Value(((-5.6) * k_32134)), Value(((6.0 * k_32134) + y_32135))}), listed({Value(((-5.4) * k_32134)), Value(((9.0 * k_32134) + y_32135)), Value(0.0), Value(((9.2 * k_32134) + y_32135))}), listed({Value((5.4 * k_32134)), Value(((9.0 * k_32134) + y_32135)), Value((5.6 * k_32134)), Value(((6.0 * k_32134) + y_32135))}), listed({Value((5.6 * k_32134)), Value(y_32135)})}), ({ const Value t61629 = K_32121; ({ const Value t61630[] = {({ const Value t61631 = K_32121; ({ const Value t61632[] = {({ const Value t61633 = K_32121; ({ const Value t61634[] = {({ const Value t61635 = L3_32126; ({ const Value t61636[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t61635, NM(297), SITE(38223), t61636, uint32_t(1)); }); }), G.BLACK20_3225, Value((0.1 * num(q2_32133->v)))}; invoke(t61633, NM(264), SITE(38224), t61634, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_32129))))}; invoke(t61631, NM(264), SITE(38225), t61632, uint32_t(3)); }); })}; invoke(t61629, NM(263), SITE(38226), t61630, uint32_t(1)); }); })}; invoke(t61627, NM(513), SITE(38227), t61628, uint32_t(2)); }); });
for (Walk t61637(listed({Value((-1.0)), Value(1.0)})); t61637.next();) { Value d_32136 = t61637.now();
(void)({ const Value t61638 = signs_32131; ({ const Value t61639[] = {Value(function(w3722, "", 0, {Value(reinterpret_cast<uint64_t>(q2_32133), 0), K_32121, P15_32124, d_32136, Value(k_32134), Value(y_32135), s2_32128}, 2))}; invoke(t61638, NM(1116), SITE(38228), t61639, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61640 = P15_32124; ({ const Value t61641[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t61642 = K_32121; ({ const Value t61643[] = {({ const Value t61644 = K_32121; ({ const Value t61645[] = {({ const Value t61646 = L3_32126; ({ const Value t61647[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t61646, NM(297), SITE(38229), t61647, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_32129))))}; invoke(t61644, NM(264), SITE(38230), t61645, uint32_t(3)); }); })}; invoke(t61642, NM(263), SITE(38231), t61643, uint32_t(1)); }); }), Value(false)}; invoke(t61640, NM(275), SITE(38232), t61641, uint32_t(3)); }); });
for (Walk t61648(listed({Value((-1.0)), Value(1.0)})); t61648.next();) { Value d_32138 = t61648.now();
{ double q2_32139 = 0.0;
for (; (q2_32139 < 5.0); (q2_32139 = (q2_32139 + 1.0))) {
{
double k_32140 = (1.0 - (q2_32139 * 0.13)); double k2_32141 = (k_32140 - 0.115); double y_32142 = (1.6 * (1.0 - k_32140)); double y2_32143 = (1.6 * (1.0 - k2_32141));
(void)({ const Value t61650 = P15_32124; ({ const Value t61651[] = {listed({listed({Value(((num(d_32138) * 5.55) * k_32140)), Value(y_32142)}), listed({Value(((num(d_32138) * 5.55) * k2_32141)), Value(y2_32143)}), listed({Value(((num(d_32138) * 5.55) * k2_32141)), Value((y2_32143 + (2.5 * k2_32141)))}), listed({Value(((num(d_32138) * 5.55) * k_32140)), Value((y_32142 + (2.5 * k_32140)))})}), ({ const Value t61652 = K_32121; ({ const Value t61653[] = {({ const Value t61654 = K_32121; ({ const Value t61655[] = {({ const Value t61656 = K_32121; ({ const Value t61657[] = {({ const Value t61658 = L3_32126; ({ const Value t61659[] = {({ Value t61661 = G.BAND_3229; element(t61661, ({ const Value t61660[] = {add(add(s2_32128, Value((q2_32139 * 3.0))), d_32138), Value(8.0)}; call(G.mod2_3296, undefined, t61660, uint32_t(2)); })); })}; invoke(t61658, NM(297), SITE(38233), t61659, uint32_t(1)); }); }), ({ const Value t61662 = K_32121; ({ const Value t61663[] = {G.WARM24_3223, get(L3_32126, NM(79), SITE(38234)), Value(0.4)}; invoke(t61662, NM(264), SITE(38235), t61663, uint32_t(3)); }); }), Value(0.55)}; invoke(t61656, NM(264), SITE(38236), t61657, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_32129)))}; invoke(t61654, NM(264), SITE(38237), t61655, uint32_t(3)); }); })}; invoke(t61652, NM(263), SITE(38238), t61653, uint32_t(1)); }); }), Value(false)}; invoke(t61650, NM(275), SITE(38239), t61651, uint32_t(3)); }); });
}
} }
}
for (Walk t61664(signs_32131); t61664.next();) { Value g_32144 = t61664.now();
(void)call(g_32144, undefined, nullptr, uint32_t(0));
}
{ double e_32145 = 0.0;
for (; (e_32145 < 5.0); (e_32145 = (e_32145 + 1.0))) {
(void)({ const Value t61666[] = {K_32121, get(i_32122, NM(78), SITE(38240)), add(get(i_32122, NM(139), SITE(38241)), Value(0.1)), Value(({ double t61667 = (num(s2_32128) * 9.0); (t61667 + e_32145); })), Value(9.0), Value((0.9 + (0.1 * e_32145))), made(SHAPE(188), {Value(0.86)})}; call(G.goes_3353, undefined, t61666, uint32_t(7)); });
} }
for (Walk t61668(listed({Value((-1.0)), Value(1.0)})); t61668.next();) { Value d_32146 = t61668.now();
(void)({ const Value t61669 = P15_32124; ({ const Value t61670[] = {Value(((num(d_32146) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t61671[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_32125, undefined, t61671, uint32_t(1)); })}; invoke(t61669, NM(113), SITE(38242), t61670, uint32_t(5)); }); });
}
(void)({ const Value t61672 = P15_32124; ({ const Value t61673[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t61674[] = {K_32121, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3244, undefined, t61674, uint32_t(3)); })}; invoke(t61672, NM(513), SITE(38243), t61673, uint32_t(2)); }); });
(void)({ const Value t61675[] = {K_32121, P15_32124, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_32130, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(556), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate4_3248, undefined, t61675, uint32_t(9)); });
Value l_32132 = Value(array());
{ double e_32147 = 0.0;
for (; (e_32147 <= 22.0); (e_32147 = (e_32147 + 1.0))) {
{
double a2_32148 = ((M_PI * e_32147) / 22.0);
(void)({ const Value t61677 = l_32132; ({ const Value t61678[] = {listed({Value(((-std::cos(a2_32148)) * 6.7)), Value((6.0 + (std::sin(a2_32148) * 5.0)))})}; invoke(t61677, NM(2), SITE(38244), t61678, uint32_t(1)); }); });
}
} }
(void)({ const Value t61679[] = {K_32121, P15_32124, l_32132, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_32129))), Value(1.2)}; call(G.lampRow_2569, undefined, t61679, uint32_t(6)); });
return undefined;
}
Value w3721(const Call& c) { (void)c;  return Value(f3721(c[0], c[1], c[2])); }
// cranes 100607
Value f3748(Value K_32400, Value i_32401, Value T5_32402) { Globals& G = *now_; 
Value P15_32403 = ({ const Value t62476[] = {K_32400, T5_32402}; call(G.at7_3349, undefined, t62476, uint32_t(2)); }); Value q2_32404 = ({ const Value t62477 = T5_32402; ({ const Value t62478[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t62477, NM(270), SITE(38623), t62478, uint32_t(1)); }); }); Value w_32405 = ({ const Value t62479 = T5_32402; ({ const Value t62480[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t62479, NM(270), SITE(38624), t62480, uint32_t(1)); }); }); double n3_32406 = 5.0;
(void)({ const Value t62481[] = {K_32400, P15_32403, Value(140.0), T5_32402}; call(G.quay3_3362, undefined, t62481, uint32_t(4)); });
{ double e_32407 = 0.0;
for (; (e_32407 < 16.0); (e_32407 = (e_32407 + 1.0))) {
{ double k_32408 = 0.0;
for (; ({ double t62486 = k_32408; (t62486 < (1.0 + double(i32((num(({ const Value t62484 = T5_32402; ({ const Value t62485[] = {Value((30.0 + e_32407))}; invoke(t62484, NM(158), SITE(38625), t62485, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_32408 = (k_32408 + 1.0))) {
(void)({ const Value t62487 = P15_32403; ({ const Value t62488[] = {Value(((-120.0) + (e_32407 * 15.0))), Value((k_32408 * 2.6)), Value(14.0), Value(2.5), ({ const Value t62489 = T5_32402; ({ const Value t62490[] = {({ Value t62493 = G.BAND_3229; element(t62493, Jmod(double(i32(num(({ double t62492 = ({ double t62491 = (e_32407 * 3.0); (t62491 + (k_32408 * 5.0)); }); add(Value(t62492), get(i_32401, NM(137), SITE(38626))); }))) & i32(255.0)), 8.0)); })}; invoke(t62489, NM(270), SITE(38627), t62490, uint32_t(1)); }); }), Value(false)}; invoke(t62487, NM(113), SITE(38628), t62488, uint32_t(6)); }); });
} }
} }
{ double j_32409 = 0.0;
for (; (j_32409 < n3_32406); (j_32409 = (j_32409 + 1.0))) {
{
double a2_32410 = ({ double t62497 = ((j_32409 - 2.0) * 46.0); (t62497 + (12.0 * num(({ const Value t62495 = T5_32402; ({ const Value t62496[] = {Value(j_32409)}; invoke(t62495, NM(158), SITE(38629), t62496, uint32_t(1)); }); })))); }); double up6_32411 = (less(({ const Value t62498 = T5_32402; ({ const Value t62499[] = {Value((10.0 + j_32409))}; invoke(t62498, NM(158), SITE(38630), t62499, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_32412 = listed({listed({listed({Value((a2_32410 - 9.0)), Value(0.0)}), listed({Value((a2_32410 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_32410 + 9.0)), Value(0.0)}), listed({Value((a2_32410 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_32410 - 9.0)), Value(14.0)}), listed({Value((a2_32410 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_32410 - 9.0)), Value(38.0)}), listed({Value((a2_32410 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_32410 - 9.0)), Value(14.0)}), listed({Value((a2_32410 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_32410 + 2.0)), Value(46.0)}), listed({Value((a2_32410 + 4.0)), Value(66.0)}), listed({Value((a2_32410 + 9.0)), Value(46.0)})}), (truthy(up6_32411) ? listed({listed({Value((a2_32410 - 9.0)), Value(44.0)}), listed({Value((a2_32410 - 30.0)), Value(84.0)}), listed({Value((a2_32410 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_32410 - 48.0)), Value(44.0)}), listed({Value((a2_32410 + 24.0)), Value(44.0)})})), (truthy(up6_32411) ? listed({listed({Value((a2_32410 + 24.0)), Value(44.0)}), listed({Value((a2_32410 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_32410 - 44.0)), Value(45.0)}), listed({Value((a2_32410 + 4.0)), Value(66.0)}), listed({Value((a2_32410 + 22.0)), Value(45.0)})}))});
(void)({ const Value t62500 = P15_32403; ({ const Value t62501[] = {l_32412, (truthy(double(i32(j_32409) & i32(1.0))) ? w_32405 : q2_32404), Value(Jmax(1.1, (1.5 * num(get(P15_32403, NM(265), SITE(38631))))))}; invoke(t62500, NM(276), SITE(38632), t62501, uint32_t(3)); }); });
if (!truthy(up6_32411)) {
{
double x_32413 = ((a2_32410 - 28.0) + (22.0 * std::sin(({ double t62502 = (num(get(K_32400, NM(154), SITE(38633))) * 0.05); (t62502 + (j_32409 * 2.0)); })))); double y_32414 = (16.0 + (12.0 * std::sin(({ double t62503 = (num(get(K_32400, NM(154), SITE(38634))) * 0.07); (t62503 + j_32409); }))));
(void)({ const Value t62504 = P15_32403; ({ const Value t62505[] = {listed({listed({listed({Value(x_32413), Value(44.0)}), listed({Value(x_32413), Value(y_32414)})})}), get(T5_32402, NM(49), SITE(38635)), Value(0.7)}; invoke(t62504, NM(276), SITE(38636), t62505, uint32_t(3)); }); });
(void)({ const Value t62506 = P15_32403; ({ const Value t62507[] = {Value((x_32413 - 5.0)), Value((y_32414 - 2.6)), Value(10.0), Value(2.5), ({ const Value t62508 = T5_32402; ({ const Value t62509[] = {({ Value t62510 = G.BAND_3229; element(t62510, Jmod(((j_32409 * 3.0) + 1.0), 8.0)); })}; invoke(t62508, NM(270), SITE(38637), t62509, uint32_t(1)); }); }), Value(false)}; invoke(t62506, NM(113), SITE(38638), t62507, uint32_t(6)); }); });
}
}
if (less(({ const Value t62511[] = {K_32400}; call(G.eve3_3242, undefined, t62511, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t62512 = T5_32402; ({ const Value t62513[] = {({ const Value t62514 = P15_32403; ({ const Value t62515[] = {Value((a2_32410 + 4.0))}; invoke(t62514, NM(114), SITE(38639), t62515, uint32_t(1)); }); }), ({ const Value t62516 = P15_32403; ({ const Value t62517[] = {Value(66.0)}; invoke(t62516, NM(271), SITE(38640), t62517, uint32_t(1)); }); }), Value(1.6)}; invoke(t62512, NM(225), SITE(38641), t62513, uint32_t(3)); }); });
(void)({ const Value t62518 = T5_32402; ({ const Value t62519[] = {({ const Value t62520 = P15_32403; ({ const Value t62521[] = {Value((a2_32410 - 9.0))}; invoke(t62520, NM(114), SITE(38642), t62521, uint32_t(1)); }); }), ({ const Value t62522 = P15_32403; ({ const Value t62523[] = {Value(44.0)}; invoke(t62522, NM(271), SITE(38643), t62523, uint32_t(1)); }); }), Value(1.4)}; invoke(t62518, NM(225), SITE(38644), t62519, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3748(const Call& c) { (void)c;  return Value(f3748(c[0], c[1], c[2])); }
// trails 101807
Value f3777(Value K_32607) { Globals& G = *now_; 
const Value t63102 = K_32607; needObject(t63102); Value c2_32608 = get(t63102, NM(160), SITE(38935)); Value L3_32609 = get(t63102, NM(192), SITE(38936)); Value css12_32610 = get(t63102, NM(263), SITE(38937)); Value PX_32611 = get(t63102, NM(323), SITE(38938)); Value PY_32612 = get(t63102, NM(324), SITE(38939)); Value world_32613 = get(t63102, NM(150), SITE(38940)); Value f3_32614 = get(t63102, NM(202), SITE(38941)); Value dz_32615 = get(t63102, NM(314), SITE(38942)); double n3_32616 = ({ Value t63105 = ({ const Value t63103[] = {K_32607}; call(G.eve3_3242, undefined, t63103, uint32_t(1)); }); (num(t63105) * num(({ const Value t63104[] = {get(K_32607, NM(398), SITE(38943)), Value(0.55), Value(1.7)}; call(G.ease_259, undefined, t63104, uint32_t(3)); }))); });
if (truthy(({ const bool t63106 = (n3_32616 < 0.02); t63106 ? Value(t63106) : get(get(K_32607, NM(151), SITE(38944)), NM(482), SITE(38945)); }))) {
return undefined;
}
Value t_32617 = ({ const Value t63107 = world_32613; ({ const Value t63108[] = {get(K_32607, NM(78), SITE(38946)), Value(function(w3778, "", 1, {}, 2))}; invoke(t63107, NM(329), SITE(38947), t63108, uint32_t(2)); }); });
if (less(t_32617, Value(0.1), 0)) {
return undefined;
}
double len2_32619 = (5.0 + (16.0 * num(({ const Value t63109[] = {Value((num(get(K_32607, NM(398), SITE(38948))) / 2.0))}; call(G.clamp4_256, undefined, t63109, uint32_t(1)); }))));
(void)({ const Value t63110 = c2_32608; invoke(t63110, NM(35), SITE(38949), nullptr, uint32_t(0)); });
(void)({ const Value t63111 = TX(623); set(c2_32608, NM(238), t63111, SITE(38950)); t63111; });
(void)({ const Value t63115 = ({ const Value t63113 = ({ const Value t63112 = get(K_32607, NM(1679), SITE(38951)); truthy(t63112) ? t63112 : Value(array()); }); ({ const Value t63114[] = {Value(0.0), Value(24.0)}; invoke(t63113, NM(232), SITE(38952), t63114, uint32_t(2)); }); }); ({ const Value t63116[] = {Value(function(w3781, "", 2, {Value(n3_32616), t_32617, PX_32611, Value(len2_32619), K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613}, 2))}; invoke(t63115, NM(21), SITE(38953), t63116, uint32_t(1)); }); });
{ double i_32638 = std::floor(((num(get(K_32607, NM(148), SITE(38954))) - 40.0) / 27.0));
for (; ({ double t63118 = i_32638; (t63118 <= (num(add(get(K_32607, NM(149), SITE(38955)), Value(40.0))) / 27.0)); }); (i_32638 = (i_32638 + 1.0))) {
{
Value u_32639 = ({ const Value t63119[] = {get(world_32613, NM(137), SITE(38956)), Value(4821.0), Value(i_32638)}; call(G.hash_260, undefined, t63119, uint32_t(3)); });
if (less(u_32639, Value(0.62), 1)) {
continue;
}
double X_32640 = (num(({ double t63121 = i_32638; add(Value(t63121), ({ const Value t63120[] = {get(world_32613, NM(137), SITE(38957)), Value(4822.0), Value(i_32638)}; call(G.hash_260, undefined, t63120, uint32_t(3)); })); })) * 27.0);
(void)({ Value t63122 = (less(u_32639, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3780(Value(X_32640), 34.4, 0.68, 0.1, t63122, ((0.5 * n3_32616) * num(t_32617)), PX_32611, len2_32619, K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613); });
if (less(u_32639, Value(0.3), 0)) {
(void)({ Value t63123 = G.RED16_3226; f3780(Value((X_32640 + 9.0)), 33.9, 0.8, 0.09, t63123, ((0.5 * n3_32616) * num(t_32617)), PX_32611, len2_32619, K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613); });
}
}
} }
(void)({ const Value t63124 = c2_32608; invoke(t63124, NM(40), SITE(38958), nullptr, uint32_t(0)); });
return undefined;
}
// function 105162
Value w3854(const Call& c) { (void)c;   const Value r_33282 = c.fn->held_()[0]; Box* m3_33344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33263 = c.fn->held_()[2]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33279 = c.fn->held_()[5];  Value e_33346 = c[0]; 
return f3852(add(e_33346, Value((40.0 * num(m3_33344->v)))), sd_33263, i_33281, j_33277, side7_33279);
}
// function 105676
Value w3946(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0]; const Value tiled2_33991 = c.fn->held_()[1]; const double j_33976 = num(c.fn->held_()[2]); const Value c2_33989 = c.fn->held_()[3];  Value e_33994 = c[0]; 
return ({ const Value t65448[] = {({ const Value t65449 = sc_33970; ({ const Value t65450[] = {f3945(e_33994, tiled2_33991, j_33976, c2_33989), Value(0.6)}; invoke(t65449, NM(310), SITE(40433), t65450, uint32_t(2)); }); }), get(get(e_33994, NM(1130), SITE(40434)), NM(659), SITE(40435))}; call(G.dim3_3536, undefined, t65448, uint32_t(2)); });
}
// function 105735
Value w3965(const Call& c) { (void)c;   Box* I2_34009 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near13_34011 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33970 = c.fn->held_()[2];  Value e_34037 = c[0]; 
return f3959(e_34037, (({ Value t65502 = get(get(e_34037, NM(1130), SITE(40507)), NM(202), SITE(40508)); equal(t65502, I2_34009->v); }) ? get(e_34037, NM(1130), SITE(40506)) : near13_34011->v), sc_33970);
}
// facet 105854
Value f4006(Value p_34208, Value q2_34209, Value r_34210, double bx3_34144, double bz_34145, Value Q6_34119, double dx_34139, double dz_34140) { Globals& G = *now_; 
Value u_34211 = listed({Value(({ Value t65743 = element(q2_34209, 0.0); (num(t65743) - num(element(p_34208, 0.0))); })), Value(({ Value t65744 = element(q2_34209, 1.0); (num(t65744) - num(element(p_34208, 1.0))); })), Value(({ Value t65745 = element(q2_34209, 2.0); (num(t65745) - num(element(p_34208, 2.0))); }))}); Value v_34212 = listed({Value(({ Value t65746 = element(r_34210, 0.0); (num(t65746) - num(element(p_34208, 0.0))); })), Value(({ Value t65747 = element(r_34210, 1.0); (num(t65747) - num(element(p_34208, 1.0))); })), Value(({ Value t65748 = element(r_34210, 2.0); (num(t65748) - num(element(p_34208, 2.0))); }))}); double nx_34213 = ({ double t65751 = ({ Value t65749 = element(u_34211, 1.0); (num(t65749) * num(element(v_34212, 2.0))); }); (t65751 - ({ Value t65750 = element(u_34211, 2.0); (num(t65750) * num(element(v_34212, 1.0))); })); }); double ny_34214 = ({ double t65754 = ({ Value t65752 = element(u_34211, 2.0); (num(t65752) * num(element(v_34212, 0.0))); }); (t65754 - ({ Value t65753 = element(u_34211, 0.0); (num(t65753) * num(element(v_34212, 2.0))); })); }); double nz_34215 = ({ double t65757 = ({ Value t65755 = element(u_34211, 0.0); (num(t65755) * num(element(v_34212, 1.0))); }); (t65757 - ({ Value t65756 = element(u_34211, 1.0); (num(t65756) * num(element(v_34212, 0.0))); })); }); double l_34216 = ({ const double t65758 = Jhypot({nx_34213, ny_34214, nz_34215}); truthy(t65758) ? t65758 : 1.0; }); double s2_34217 = ((((nx_34213 * bx3_34144) + (nz_34215 * bz_34145)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t65759[] = {Value((1.0 + (num(get(Q6_34119, NM(128), SITE(40757))) * ((0.42 * (((s2_34217 * ny_34214) / l_34216) - 0.28)) + (((0.3 * s2_34217) * ((nx_34213 * dx_34139) + (nz_34215 * dz_34140))) / l_34216))))), Value(0.58), Value(1.3)}; call(G.clamp4_256, undefined, t65759, uint32_t(3)); });
}
// face5 106195
Value f4019(Value l_34333, double d_34334, Value c3_34335, Value e_34329, Value a2_34315, Value dock_34312, Value L3_34310) { Globals& G = *now_; 
double o_34336 = ({ double t65926 = G.P13_3567; (t65926 + (num(e_34329) * d_34334)); }); Value g_34337 = ({ const Value t65927 = l_34333; ({ const Value t65928[] = {Value(function(w4020, "", 1, {a2_34315, dock_34312, Value(o_34336)}, 2))}; invoke(t65927, NM(16), SITE(40841), t65928, uint32_t(1)); }); });
(void)({ const Value t65929 = L3_34310; ({ Arr* t65930 = array(3); spread(t65930, (less(e_34329, Value(0.0), 0) ? listed({element(g_34337, 1.0), element(g_34337, 0.0), element(g_34337, 3.0), element(g_34337, 2.0)}) : g_34337)); t65930->push(c3_34335); t65930->push(Value(3.0)); const Value t65930r = invoke(t65929, NM(1663), SITE(40842), t65930->a, uint32_t(t65930->n)); keep(t65930); t65930r; }); });
return undefined;
}
// at15 106340
Value f4031(Value u_34421, Value y_34422, Value road6_34411, Value i_34395, Value x_34412, Value z_34415, Value o_34413, Value h4_34414, Value sc_34394, Value out10_34396) { 
return (truthy(road6_34411) ? ({ double t66060 = ({ Value t66059 = add(get(get(i_34395, NM(141), SITE(40963)), NM(78), SITE(40964)), x_34412); (num(t66059) - (num(u_34421) * num(z_34415))); }); f4029(Value(t66060), o_34413, add(h4_34414, Value((num(y_34422) * num(z_34415)))), sc_34394, out10_34396); }) : ({ Value t66061 = add(get(get(i_34395, NM(141), SITE(40965)), NM(78), SITE(40966)), x_34412); Value t66062 = add(o_34413, Value((num(u_34421) * num(z_34415)))); f4029(t66061, t66062, add(h4_34414, Value((num(y_34422) * num(z_34415)))), sc_34394, out10_34396); }));
}
// function 106572
Value w4045(const Call& c) { (void)c;   const Value ro_34530 = c.fn->held_()[0];  Value p2_34553 = c[0]; 
return add(f4042(p2_34553), Value(0.4));
}
// own9 109769
Value f4147(Value p_35386, Value c2_35387, double z_35388, Value y_35389, Value out10_35325) { 
return ({ const Value t67659 = out10_35325; ({ const Value t67660[] = {made(SHAPE(618), {p_35386, c2_35387, Value(z_35388), y_35389})}; invoke(t67659, NM(2), SITE(41695), t67660, uint32_t(1)); }); });
}
// function 110480
Value w4241(const Call& c) { Globals& G = *now_; (void)c;     Value x_36132 = c[0]; 
return listed({x_36132, Value(G.TZ_1447)});
}
// n3 112872
Value f4338(Value t_36687, double sl_36681, Box* ex_36531, Box* eb_36532) { 
return f4339(Value(std::sin(num(t_36687))), sl_36681, (-std::cos(num(t_36687))), ex_36531, eb_36532);
}
// yy 113029
Value f4369(Value v_36875, Value xx_36865, Value t_36852, Value ax0_36859) { Globals& G = *now_; 
return ({ const Value t70097[] = {Value(f4368(xx_36865, true, t_36852)), get(t_36852, NM(258), SITE(43467)), Value(({ double t70099 = (num(v_36875) - num(xx_36865)); (t70099 / ({ const double t70098 = (num(ax0_36859) - num(xx_36865)); truthy(t70098) ? t70098 : 1.0; })); }))}; call(G.mix3_257, undefined, t70097, uint32_t(3)); });
}
// function 113082
Value w4380(const Call& c) { (void)c;     Value m3_36914 = c[0]; 
return made(SHAPE(637), {m3_36914, f4377(get(m3_36914, NM(204), SITE(43575))), get(m3_36914, NM(479), SITE(43576))});
}
// paint 115489
Value w4621(const Call& c) { (void)c;   const Value i_38446 = c.fn->held_()[0]; Box* x_38445 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_38440 = c.fn->held_()[2];  Value K_38447 = c[0]; 
return f4254(K_38447, i_38446, ({ Value t72894 = x_38445->v; add(t72894, Value((num(W9_38440) / 2.0))); }));
}
// pond2 115578
Value f4652(double X_38614, double z_38615, Value side7_38616, double r_38617, double b_38618, Value c2_38619, Value rim4_38620, Value L3_38538, Value sc_38537, Value out10_38541) { 
double M7_38621 = 12.0; double y_38622 = (0.12 + (z_38615 * 0.0012)); Value s2_38623 = f4646(X_38614, Value(z_38615), side7_38616, sc_38537, out10_38541); Value mid5_38624 = ({ const Value t73115 = s2_38623; ({ const Value t73116[] = {add(add(get(s2_38623, NM(203), SITE(45581)), Value(y_38622)), Value(0.06))}; invoke(t73115, NM(247), SITE(45582), t73116, uint32_t(1)); }); }); Value edge5_38625 = ({ const Value t73117 = global(NM(175), SITE(45583)); ({ const Value t73118[] = {made(SHAPE(12), {Value(M7_38621)}), Value(function(w4653, "", 2, {Value(M7_38621), Value(X_38614), Value(r_38617), Value(z_38615), Value(b_38618), side7_38616, Value(y_38622), sc_38537, out10_38541}, 2))}; invoke(t73117, NM(131), SITE(45584), t73118, uint32_t(2)); }); }); double at0_38626 = Jmod(X_38614, 4000.0);
for (Walk t73119(listed({listed({Value(1.0), rim4_38620, Value(0.0)}), listed({Value(0.9), c2_38619, Value(1.0)})})); t73119.next();) { const Value t73120 = listOf(t73119.now()); Value k_38633 = element(t73120, 0.0); Value col_38634 = element(t73120, 1.0); Value kind3_38635 = element(t73120, 2.0);
{
Value l_38636 = ({ const Value t73121 = edge5_38625; ({ const Value t73122[] = {Value(function(w4654, "", 1, {k_38633, mid5_38624, Value(at0_38626), side7_38616, Value(z_38615)}, 2))}; invoke(t73121, NM(16), SITE(45585), t73122, uint32_t(1)); }); });
{ double i_38642 = 1.0;
for (; ((i_38642 + 2.0) < M7_38621); (void)(i_38642 = (i_38642 + 2.0))) {
(void)({ const Value t73124 = L3_38538; ({ const Value t73125[] = {element(element(l_38636, 0.0), 0.0), element(element(l_38636, i_38642), 0.0), element(element(l_38636, (i_38642 + 1.0)), 0.0), element(element(l_38636, (i_38642 + 2.0)), 0.0), col_38634, kind3_38635, element(element(l_38636, 0.0), 1.0), element(element(l_38636, i_38642), 1.0), element(element(l_38636, (i_38642 + 1.0)), 1.0), element(element(l_38636, (i_38642 + 2.0)), 1.0)}; invoke(t73124, NM(1663), SITE(45586), t73125, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// find2 118580
Value f4663(Value y_38709, double dir_38710, Value from3_38688, Value len2_38687, Value corner4_38692, Value turn6_38696, Value W9_38684, double reach8_38695, Value X_38685) { Globals& G = *now_; 
Value z0_38711 = ((dir_38710 > 0.0) ? from3_38688 : len2_38687);
double q2_38712 = 0.0;
if (((!truthy(corner4_38692) || (dir_38710 < 0.0)) || !truthy(({ const Value t73167[] = {corner4_38692, y_38709}; call(G.round9_4014, undefined, t73167, uint32_t(2)); })))) {
{
Value l_38713 = element(turn6_38696, ((dir_38710 > 0.0) ? 0.0 : 1.0)); Value w_38714 = ({ const Value t73168[] = {y_38709}; call(W9_38684, undefined, t73168, uint32_t(1)); });
{ double i_38715 = (num(lengthOf(l_38713, SITE(45607))) - 1.0);
for (; (i_38715 >= 0.0); (i_38715 = (i_38715 - 1.0))) {
if (((num(w_38714) * num(element(l_38713, i_38715))) > 0.43)) {
return add(z0_38711, Value(((dir_38710 * (i_38715 + 1.0)) / 2.0)));
}
} }
return z0_38711;
}
}
{ double d_38716 = 0.0;
for (; (d_38716 < reach8_38695); (void)(d_38716 = (d_38716 + 0.5))) {
if ((std::fabs(({ Value t73173 = ({ const Value t73171[] = {y_38709, add(z0_38711, Value((dir_38710 * (d_38716 + 0.5))))}; call(X_38685, undefined, t73171, uint32_t(2)); }); (num(t73173) - num(({ const Value t73172[] = {y_38709, add(z0_38711, Value((dir_38710 * d_38716)))}; call(X_38685, undefined, t73172, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_38712 = (d_38716 + 0.5));
}
} }
return add(z0_38711, Value((dir_38710 * q2_38712)));
}
// function 119520
Value w4856(const Call& c) { (void)c;     Value p_39775 = c[0]; Value q2_39776 = c[1]; 
return (({ Value t75051 = get(q2_39776, NM(7), SITE(46633)); less(t75051, get(p_39775, NM(7), SITE(46634)), 1); }) ? q2_39776 : p_39775);
}
// top3 119668
double f4886(Value m4_39994, Value len2_39081, Value Ol_39089) { 
return (num(f4754(Value((num(len2_39081) - num(m4_39994))), Ol_39089, len2_39081)) / 100.0);
}
// rear 120529
Value w4926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40152 = c.fn->held_()[0]; const Value low9_40156 = c.fn->held_()[1]; const Value s2_40153 = c.fn->held_()[2];  Value P15_40158 = c[0]; 
for (Walk t75487(get(q2_40152, NM(153), SITE(46839))); t75487.next();) { Value t_40159 = t75487.now();
(void)({ const Value t75488 = P15_40158; ({ Arr* t75489 = array(1); spread(t75489, t_40159); const Value t75489r = invoke(t75488, NM(719), SITE(46840), t75489->a, uint32_t(t75489->n)); keep(t75489); t75489r; }); });
}
if (truthy(element(get(q2_40152, NM(153), SITE(46841)), 0.0))) {
(void)({ const Value t75490[] = {P15_40158, Value(({ Value t75491 = element(element(get(q2_40152, NM(153), SITE(46842)), 0.0), 0.0); (num(t75491) - (num(element(element(get(q2_40152, NM(153), SITE(46843)), 0.0), 2.0)) * 0.3)); })), ({ const Value t75492 = get(q2_40152, NM(450), SITE(46844)); !t75492.none() ? t75492 : Value((num(low9_40156) - 8.0)); }), ({ const Value t75493 = get(q2_40152, NM(1019), SITE(46845)); !t75493.none() ? t75493 : Value(12.0); })}; call(G.below4_4039, undefined, t75490, uint32_t(4)); });
}
if (truthy(get(q2_40152, NM(1731), SITE(46846)))) {
(void)({ Arr* t75494 = array(4); t75494->push(P15_40158); spread(t75494, ({ const Value t75495 = get(q2_40152, NM(1731), SITE(46847)); ({ const Value t75496[] = {Value(0.0), Value(4.0)}; invoke(t75495, NM(232), SITE(46848), t75496, uint32_t(2)); }); })); t75494->push(Value(true)); t75494->push(element(get(q2_40152, NM(1731), SITE(46849)), 4.0)); const Value t75494r = call(G.bigear_4070, undefined, t75494->a, uint32_t(t75494->n)); keep(t75494); t75494r; });
}
(void)({ Value t75498; t75498 = ({ const Value t75499 = q2_40152; const Value t75500 = get(t75499, NM(486), SITE(46850)); if (t75500.none()) goto L75497; ({ const Value t75501[] = {P15_40158, Value(1.0)}; call(t75500, t75499, t75501, uint32_t(2)); }); }); L75497: t75498; });
(void)({ const Value t75502 = P15_40158; ({ const Value t75503[] = {({ const Value t75504[] = {s2_40153}; call(G.shell2_4030, undefined, t75504, uint32_t(1)); }), get(q2_40152, NM(194), SITE(46851))}; invoke(t75502, NM(202), SITE(46852), t75503, uint32_t(2)); }); });
(void)({ const Value t75505[] = {P15_40158, ({ const Value t75506[] = {s2_40153}; call(G.shell2_4030, undefined, t75506, uint32_t(1)); }), Value(function(w4927, "", 0, {q2_40152, P15_40158}, 2))}; call(G.inside9_4032, undefined, t75505, uint32_t(3)); });
(void)f4899(P15_40158, s2_40153, ({ const Value t75507 = get(q2_40152, NM(164), SITE(46853)); !t75507.none() ? t75507 : Value(0.35); }));
(void)({ const Value t75508 = q2_40152; ({ const Value t75509[] = {P15_40158}; invoke(t75508, NM(653), SITE(46854), t75509, uint32_t(1)); }); });
(void)({ const Value t75510 = P15_40158; ({ const Value t75511[] = {({ const Value t75512[] = {s2_40153}; call(G.shell2_4030, undefined, t75512, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t75510, NM(204), SITE(46855), t75511, uint32_t(4)); }); });
(void)({ Value t75514; t75514 = ({ const Value t75515 = q2_40152; const Value t75516 = get(t75515, NM(511), SITE(46856)); if (t75516.none()) goto L75513; ({ const Value t75517[] = {P15_40158, Value(1.0)}; call(t75516, t75515, t75517, uint32_t(2)); }); }); L75513: t75514; });
return undefined;
}
// put7 139225
Value f5014(Value p_40725, Value o_40726, Value y_40727, double x_40728, double along3_40729, Value a2_40730, Value b_40731, Value c2_40732, Value d_40733, Value q2_40734, Value E2_40720, Box* n3_40721) { Globals& G = *now_; 
(void)({ Value t76879 = G.B12_4498; double t76880 = ({ const double t76877 = num(n3_40721->v); n3_40721->v = Value((t76877 + 1.0)); t76877; }); ({ const double t76878 = ({ Value t76876 = ({ Value t76875 = get(p_40725, NM(7), SITE(47555)); add(t76875, Value((std::cos(num(get(p_40725, NM(126), SITE(47556)))) * num(o_40726)))); }); (num(t76876) - num(element(E2_40720, 0.0))); }); put(t76879, Value(t76880), Value(t76878)); t76878; }); });
(void)({ Value t76883 = G.B12_4498; double t76884 = ({ const double t76881 = num(n3_40721->v); n3_40721->v = Value((t76881 + 1.0)); t76881; }); ({ const double t76882 = (num(y_40727) - num(element(E2_40720, 1.0))); put(t76883, Value(t76884), Value(t76882)); t76882; }); });
(void)({ Value t76889 = G.B12_4498; double t76890 = ({ const double t76887 = num(n3_40721->v); n3_40721->v = Value((t76887 + 1.0)); t76887; }); ({ const double t76888 = ({ Value t76886 = ({ Value t76885 = get(p_40725, NM(139), SITE(47557)); add(t76885, Value((std::sin(num(get(p_40725, NM(126), SITE(47558)))) * num(o_40726)))); }); (num(t76886) - num(element(E2_40720, 2.0))); }); put(t76889, Value(t76890), Value(t76888)); t76888; }); });
(void)({ Value t76893 = G.B12_4498; ({ const double t76892 = x_40728; put(t76893, Value(({ const double t76891 = num(n3_40721->v); n3_40721->v = Value((t76891 + 1.0)); t76891; })), Value(t76892)); t76892; }); });
(void)({ Value t76896 = G.B12_4498; ({ const double t76895 = along3_40729; put(t76896, Value(({ const double t76894 = num(n3_40721->v); n3_40721->v = Value((t76894 + 1.0)); t76894; })), Value(t76895)); t76895; }); });
(void)({ Value t76899 = G.B12_4498; ({ const Value t76898 = a2_40730; put(t76899, Value(({ const double t76897 = num(n3_40721->v); n3_40721->v = Value((t76897 + 1.0)); t76897; })), t76898); t76898; }); });
(void)({ Value t76902 = G.B12_4498; ({ const Value t76901 = b_40731; put(t76902, Value(({ const double t76900 = num(n3_40721->v); n3_40721->v = Value((t76900 + 1.0)); t76900; })), t76901); t76901; }); });
(void)({ Value t76905 = G.B12_4498; ({ const Value t76904 = c2_40732; put(t76905, Value(({ const double t76903 = num(n3_40721->v); n3_40721->v = Value((t76903 + 1.0)); t76903; })), t76904); t76904; }); });
(void)({ Value t76908 = G.B12_4498; ({ const Value t76907 = d_40733; put(t76908, Value(({ const double t76906 = num(n3_40721->v); n3_40721->v = Value((t76906 + 1.0)); t76906; })), t76907); t76907; }); });
{ double i_40735 = 0.0;
for (; (i_40735 < 16.0); (i_40735 = (i_40735 + 1.0))) {
(void)({ Value t76912 = G.B12_4498; double t76913 = ({ const double t76910 = num(n3_40721->v); n3_40721->v = Value((t76910 + 1.0)); t76910; }); ({ const Value t76911 = element(q2_40734, i_40735); put(t76912, Value(t76913), t76911); t76911; }); });
} }
return undefined;
}
// function 139820
Value w5020(const Call& c) { (void)c;   const Value L3_40816 = c.fn->held_()[0];  Value c2_40834 = c[0]; 
return ({ const Value t77110 = L3_40816; ({ const Value t77111[] = {c2_40834}; invoke(t77110, NM(297), SITE(47757), t77111, uint32_t(1)); }); });
}
// answer3 158660
Value f5181(Value s2_41915, Value q2_41916, Value yes_41917, Box* stamp3_41790, Box* note2_41783, Box* a2_41804, Box* own9_41791, Box* cash3_41785, Box* pay2_41784, Box* worth3_41817, Box* bodily_41838, Box* show4_41819, Box* money2_41810, Box* between6_41794, Box* known5_41788, Box* OWNED2_41837, Box* makeCar2_41805, Box* pick6_41795, Box* carName2_41800, Box* low9_41809, Box* FAULTS2_41780) { Globals& G = *now_; 
if (equal(get(q2_41916, NM(164), SITE(49200)), TX(2835))) {
{
if (truthy(yes_41917)) {
(void)f5214(s2_41915, get(q2_41916, NM(663), SITE(49201)), MISSING);
} else {
(void)({ Value t79175 = ({ const Value t79173 = get(s2_41915, NM(2006), SITE(49204)); Value t79172 = get(t79173, NM(2017), SITE(49202)); if (!truthy(t79172)) { t79172 = Value(object()); set(t79173, NM(2017), t79172, SITE(49203)); } t79172; }); Value t79176 = get(q2_41916, NM(663), SITE(49205)); ({ const Value t79174 = add(({ const Value t79171[] = {s2_41915}; call(stamp3_41790->v, undefined, t79171, uint32_t(1)); }), Value(7.0)); put(t79175, t79176, t79174); t79174; }); });
}
if (truthy(yes_41917)) {
(void)({ const Value t79177[] = {s2_41915, glue({TX(2836), ({ const Value t79178[] = {get(({ Value t79179 = G.KITS_122; element(t79179, get(q2_41916, NM(663), SITE(49206))); }), NM(6), SITE(49207))}; call(a2_41804->v, undefined, t79178, uint32_t(1)); }), TX(2837), get(({ Value t79180 = G.KITS_122; element(t79180, get(q2_41916, NM(663), SITE(49208))); }), NM(101), SITE(49209)), TX(2838)})}; call(note2_41783->v, undefined, t79177, uint32_t(2)); });
}
return undefined;
}
}
Value d_41918 = get(get(s2_41915, NM(2006), SITE(49210)), NM(2009), SITE(49211));
if (!truthy(d_41918)) {
return undefined;
}
Value D10_41919 = ({ Value t79181 = G.DOOMED_123; element(t79181, get(d_41918, NM(164), SITE(49212))); });
if (truthy(({ const bool t79182 = equal(get(q2_41916, NM(164), SITE(49213)), TX(2839)); !t79182 ? Value(t79182) : yes_41917; }))) {
{
(void)({ const Value t79183 = TX(2840); set(d_41918, NM(1530), t79183, SITE(49214)); t79183; });
(void)({ const Value t79184 = made(SHAPE(745), {TX(2841), get(d_41918, NM(164), SITE(49215)), TX(2842), get(D10_41919, NM(2018), SITE(49216)), listed({TX(2843), TX(2844)}), listed({TX(2845), TX(2846)})}); set(s2_41915, NM(594), t79184, SITE(49217)); t79184; });
return undefined;
}
}
if (truthy(({ const bool t79185 = equal(get(q2_41916, NM(164), SITE(49218)), TX(2841)); !t79185 ? Value(t79185) : yes_41917; }))) {
{
Value c2_41920 = ({ const Value t79186[] = {s2_41915, get(d_41918, NM(50), SITE(49219))}; call(own9_41791->v, undefined, t79186, uint32_t(2)); });
(void)({ const Value t79187[] = {s2_41915, get(D10_41919, NM(508), SITE(49220))}; call(cash3_41785->v, undefined, t79187, uint32_t(2)); });
(void)({ const Value t79188[] = {s2_41915, Value((-num(get(D10_41919, NM(508), SITE(49221))))), TX(2847)}; call(pay2_41784->v, undefined, t79188, uint32_t(3)); });
(void)f5233(c2_41920, bodily_41838, OWNED2_41837, FAULTS2_41780);
(void)({ const Value t79190 = ({ const Value t79189[] = {c2_41920}; call(worth3_41817->v, undefined, t79189, uint32_t(1)); }); set(c2_41920, NM(705), t79190, SITE(49222)); t79190; });
(void)({ const Value t79191 = global(NM(51), SITE(49223)); ({ const Value t79192[] = {c2_41920, made(SHAPE(746), {get(D10_41919, NM(1071), SITE(49224)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_41920, NM(1924), SITE(49225))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_41918, NM(164), SITE(49226)), add(({ const Value t79193[] = {s2_41915}; call(stamp3_41790->v, undefined, t79193, uint32_t(1)); }), Value(1.0)), get(D10_41919, NM(653), SITE(49227))})}; invoke(t79191, NM(454), SITE(49228), t79192, uint32_t(2)); }); });
(void)({ const Value t79196 = ({ const Value t79194 = get(c2_41920, NM(1992), SITE(49229)); ({ const Value t79195[] = {bodily_41838->v}; invoke(t79194, NM(53), SITE(49230), t79195, uint32_t(1)); }); }); set(c2_41920, NM(1992), t79196, SITE(49231)); t79196; });
(void)eraseName(c2_41920, NM(200));
(void)eraseName(get(c2_41920, NM(715), SITE(49232)), NM(1994));
(void)({ const Value t79199 = ({ const Value t79197 = get(s2_41915, NM(2014), SITE(49233)); ({ const Value t79198[] = {Value(function(w5182, "", 1, {c2_41920}, 2))}; invoke(t79197, NM(53), SITE(49234), t79198, uint32_t(1)); }); }); set(s2_41915, NM(2014), t79199, SITE(49235)); t79199; });
(void)({ const Value t79200 = TX(348); set(d_41918, NM(1530), t79200, SITE(49236)); t79200; });
(void)({ const Value t79201[] = {s2_41915, TX(2848), get(D10_41919, NM(6), SITE(49237)), get(D10_41919, NM(65), SITE(49238)), listed({TX(1441), TX(2849), TX(2850)}), Value(6.0), Value(true)}; call(show4_41819->v, undefined, t79201, uint32_t(7)); });
(void)({ const Value t79202[] = {s2_41915, glue({TX(2851), ({ const Value t79203[] = {get(D10_41919, NM(508), SITE(49239))}; call(money2_41810->v, undefined, t79203, uint32_t(1)); }), TX(2852), get(D10_41919, NM(101), SITE(49240)), TX(2853)})}; call(note2_41783->v, undefined, t79202, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_41916, NM(164), SITE(49241)), TX(2854))) {
{
(void)({ Value t79204 = get(d_41918, NM(164), SITE(49242)); f5178(s2_41915, t79204, get(d_41918, NM(50), SITE(49243)), own9_41791, makeCar2_41805, between6_41794, pick6_41795, worth3_41817, stamp3_41790, note2_41783, carName2_41800, low9_41809); });
return undefined;
}
}
(void)({ const Value t79205 = TX(2855); set(d_41918, NM(1530), t79205, SITE(49244)); t79205; });
(void)({ const Value t79209 = ({ Value t79208 = add(({ const Value t79206[] = {s2_41915}; call(stamp3_41790->v, undefined, t79206, uint32_t(1)); }), Value(3.0)); add(t79208, Value(std::floor(num(({ const Value t79207[] = {s2_41915, Value(0.0), Value(3.0)}; call(between6_41794->v, undefined, t79207, uint32_t(3)); }))))); }); set(d_41918, NM(54), t79209, SITE(49245)); t79209; });
(void)({ const Value t79210[] = {s2_41915, Value(0.5)}; call(known5_41788->v, undefined, t79210, uint32_t(2)); });
(void)({ const Value t79211[] = {s2_41915, glue({TX(2856), get(D10_41919, NM(101), SITE(49246)), TX(2857)}), TX(2858)}; call(note2_41783->v, undefined, t79211, uint32_t(3)); });
return undefined;
}
Value w5181(const Call& c) { (void)c; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_41804 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_41817 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_41794 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_41805 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick6_41795 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_41800 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_41809 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5181(c[0], c[1], c[2], stamp3_41790, note2_41783, a2_41804, own9_41791, cash3_41785, pay2_41784, worth3_41817, bodily_41838, show4_41819, money2_41810, between6_41794, known5_41788, OWNED2_41837, makeCar2_41805, pick6_41795, carName2_41800, low9_41809, FAULTS2_41780)); }
// door4 158747
Value f5189(Value s2_41946, Value c2_41947, Box* cap4_41808, Box* stamp3_41790, Box* die2_41796) { Globals& G = *now_; 
if (truthy(({ const Value t79291 = get(c2_41947, NM(2030), SITE(49331)); truthy(t79291) ? t79291 : Value((less(get(c2_41947, NM(141), SITE(49332)), Value((-10.0)), 1) && !truthy(({ const Value t79289 = ({ Arr* t79284 = array(2); spread(t79284, ({ const Value t79285 = global(NM(51), SITE(49333)); ({ const Value t79286[] = {G.KITS_122}; invoke(t79285, NM(1333), SITE(49334), t79286, uint32_t(1)); }); })); spread(t79284, ({ const Value t79287 = global(NM(51), SITE(49335)); ({ const Value t79288[] = {G.DOOMED_123}; invoke(t79287, NM(1333), SITE(49336), t79288, uint32_t(1)); }); })); Value{t79284}; }); ({ const Value t79290[] = {Value(function(w5190, "", 1, {c2_41947}, 2))}; invoke(t79289, NM(56), SITE(49337), t79290, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_41948 = ({ const Value t79292[] = {get(c2_41947, NM(141), SITE(49338))}; call(G.kitOf_124, undefined, t79292, uint32_t(1)); }); Value off3_41949 = (!truthy(f5215(s2_41946, c2_41947, stamp3_41790)) ? TX(2883) : TX(2));
if (truthy(k_41948)) {
return listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2884), listed({TX(1441), Value(toStr(get(c2_41947, NM(50), SITE(49339))))}), glue({({ const Value t79293[] = {get(element(G.KITS_122, k_41948), NM(1235), SITE(49340))}; call(cap4_41808->v, undefined, t79293, uint32_t(1)); }), TX(2885)}), off3_41949})})})});
}
Value l_41950 = ({ const Value t79296 = ({ const Value t79294 = global(NM(51), SITE(49341)); ({ const Value t79295[] = {G.KITS_122}; invoke(t79294, NM(469), SITE(49342), t79295, uint32_t(1)); }); }); ({ const Value t79297[] = {Value(function(w5191, "", 1, {c2_41947, s2_41946}, 2))}; invoke(t79296, NM(53), SITE(49343), t79297, uint32_t(1)); }); }); Value d_41951 = f5226(s2_41946, c2_41947, die2_41796); Value more8_41952 = ({ const Value t79300 = ({ const Value t79298 = global(NM(51), SITE(49344)); ({ const Value t79299[] = {G.KITS_122}; invoke(t79298, NM(469), SITE(49345), t79299, uint32_t(1)); }); }); ({ const Value t79301[] = {Value(function(w5192, "", 1, {c2_41947, s2_41946}, 2))}; invoke(t79300, NM(56), SITE(49346), t79301, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_41950, SITE(49347))) && !truthy(d_41951)) && !truthy(more8_41952))) {
return Value(array());
}
return listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2884), listed({TX(1441), Value(toStr(get(c2_41947, NM(50), SITE(49348))))}), ({ const Value t79307 = ({ const Value t79305 = ({ Arr* t79302 = array(2); spread(t79302, ({ const Value t79303 = l_41950; ({ const Value t79304[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t79303, NM(16), SITE(49349), t79304, uint32_t(1)); }); })); spread(t79302, (truthy(d_41951) ? listed({get(element(G.DOOMED_123, d_41951), NM(65), SITE(49350))}) : Value(array()))); Value{t79302}; }); ({ const Value t79306[] = {TX(2834)}; invoke(t79305, NM(17), SITE(49351), t79306, uint32_t(1)); }); }); truthy(t79307) ? t79307 : TX(2886); }), off3_41949})})})});
}
Value w5189(const Call& c) { (void)c; Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_41796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5189(c[0], c[1], cap4_41808, stamp3_41790, die2_41796)); }
// begin 158490
Value w5245(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41777 = c.fn->held_()[6]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_42096 = c[0]; Value id_42097 = c[1]; Value eid_42098 = c[2]; 
(void)({ const Value t79681[] = {s2_42096}; call(free4_41816, undefined, t79681, uint32_t(1)); });
Value c2_42099 = ({ const Value t79682[] = {s2_42096, id_42097}; call(own9_41791->v, undefined, t79682, uint32_t(2)); }); Value e_42100 = ({ const Value t79683 = f5211(s2_42096); ({ const Value t79684[] = {Value(function(w5246, "", 1, {eid_42098}, 2))}; invoke(t79683, NM(381), SITE(49737), t79684, uint32_t(1)); }); });
(void)({ const Value t79685[] = {e_42100, TX(2996)}; call(need3_41787, undefined, t79685, uint32_t(2)); });
(void)f5237(s2_42096, c2_42099, get(e_42100, NM(164), SITE(49738)), need3_41787, stamp3_41790);
(void)({ const Value t79686[] = {({ const Value t79690 = ({ const Value t79689 = ({ const Value t79688 = ({ const Value t79687[] = {s2_42096, c2_42099}; call(ready7_41792->v, undefined, t79687, uint32_t(2)); }); truthy(t79688) ? t79688 : Value(less(get(c2_42099, NM(1917), SITE(49739)), Value(0.0), 2)); }); truthy(t79689) ? t79689 : Value(less(get(c2_42099, NM(1924), SITE(49740)), Value(0.0), 2)); }); truthy(t79690) ? t79690 : Value(less(get(c2_42099, NM(1999), SITE(49741)), Value(0.0), 2)); }), TX(2883)}; call(need3_41787, undefined, t79686, uint32_t(2)); });
(void)({ const Value t79691[] = {Value(!truthy(get(c2_42099, NM(2037), SITE(49742)))), TX(2896)}; call(need3_41787, undefined, t79691, uint32_t(2)); });
(void)({ const Value t79692[] = {Value(({ Value t79696 = ({ Value t79694; t79694 = ({ const Value t79695 = get(s2_42096, NM(2038), SITE(49743)); if (t79695.none()) goto L79693; get(t79695, NM(132), SITE(49744)); }); L79693: t79694; }); !equal(t79696, get(c2_42099, NM(50), SITE(49745))); })), TX(2913)}; call(need3_41787, undefined, t79692, uint32_t(2)); });
(void)({ const Value t79697[] = {Value(!truthy(get(c2_42099, NM(2039), SITE(49746)))), TX(2929)}; call(need3_41787, undefined, t79697, uint32_t(2)); });
(void)({ const Value t79698[] = {Value(less(get(s2_42096, NM(2036), SITE(49747)), Value(0.0), 1)), TX(2997)}; call(need3_41787, undefined, t79698, uint32_t(2)); });
Value again4_42101 = ({ Value t79700; t79700 = ({ const Value t79701 = get(e_42100, NM(663), SITE(49748)); if (t79701.none()) goto L79699; get(t79701, NM(300), SITE(49749)); }); L79699: t79700; });
if (truthy(again4_42101)) {
(void)({ const Value t79702[] = {s2_42096, Value(G.GASKETS_5026)}; call(cash3_41785->v, undefined, t79702, uint32_t(2)); });
}
(void)({ Value t79706 = get(s2_42096, NM(643), SITE(49751)); ({ const Value t79705 = ({ const Value t79703 = f5211(s2_42096); ({ const Value t79704[] = {Value(function(w5247, "", 1, {e_42100}, 2))}; invoke(t79703, NM(53), SITE(49750), t79704, uint32_t(1)); }); }); set(t79706, NM(2048), t79705, SITE(49752)); t79705; }); });
(void)f5235(s2_42096, c2_42099, e_42100, bodily_41838, OWNED2_41837, FAULTS2_41780);
if (truthy(get(e_42100, NM(663), SITE(49753)))) {
{
(void)({ Value t79710 = get(c2_42099, NM(478), SITE(49757)); ({ const Value t79709 = ({ const Value t79707 = get(get(e_42100, NM(663), SITE(49754)), NM(1004), SITE(49755)); ({ const Value t79708[] = {Value(function(w5248, "", 1, {}, 2))}; invoke(t79707, NM(53), SITE(49756), t79708, uint32_t(1)); }); }); set(t79710, NM(1004), t79709, SITE(49758)); t79709; }); });
if (truthy(again4_42101)) {
{
(void)({ const Value t79711[] = {s2_42096, Value((-G.GASKETS_5026)), TX(2991)}; call(pay2_41784->v, undefined, t79711, uint32_t(3)); });
(void)({ Value t79718 = get(c2_42099, NM(478), SITE(49763)); ({ const Value t79717 = ({ const Value t79715 = ({ const Value t79713 = get(({ Value t79712 = G.KITS_122; element(t79712, get(e_42100, NM(164), SITE(49759))); }), NM(789), SITE(49760)); ({ const Value t79714[] = {Value(function(w5249, "", 1, {}, 2))}; invoke(t79713, NM(16), SITE(49761), t79714, uint32_t(1)); }); }); ({ const Value t79716[] = {Value(function(w5250, "", 1, {}, 2))}; invoke(t79715, NM(53), SITE(49762), t79716, uint32_t(1)); }); }); set(t79718, NM(1004), t79717, SITE(49764)); t79717; }); });
}
}
}
}
(void)({ const Value t79719 = made(SHAPE(770), {TX(2814), (truthy(again4_42101) ? TX(2822) : TX(2815)), Value((truthy(again4_42101) ? 4.0 : 1.0)), Value(0.0)}); set(c2_42099, NM(1995), t79719, SITE(49765)); t79719; });
(void)({ const Value t79720 = get(K_41777, NM(2055), SITE(49766)); ({ const Value t79721[] = {s2_42096, id_42097}; invoke(t79720, NM(2056), SITE(49767), t79721, uint32_t(2)); }); });
return undefined;
}
// heard 159904
Value f5319(Value s2_42327) { Globals& G = *now_; 
Value t_42328 = ({ const Value t80237 = ({ Value t80233; t80233 = ({ const Value t80234 = get(s2_42327, NM(2062), SITE(50267)); if (t80234.none()) goto L80232; get(t80234, NM(1108), SITE(50268)); }); L80232: t80233; }); !truthy(t80237) ? t80237 : ({ const Value t80235 = G.TALK2_5046; ({ const Value t80236[] = {Value(function(w5320, "", 1, {s2_42327}, 2))}; invoke(t80235, NM(381), SITE(50269), t80236, uint32_t(1)); }); }); });
return (truthy(t_42328) ? made(SHAPE(787), {element(t_42328, 0.0), element(t_42328, 3.0), element(t_42328, 4.0)}) : null);
}
Value w5319(const Call& c) { (void)c;  return Value(f5319(c[0])); }
// mk 160859
Value f5416(Value by3_42655, Value g_42656, double base10_42657, Value s2_42647, double k_42648) { Globals& G = *now_; 
Value o_42658 = ({ const Value t81295 = G.GOALS_5234; const Value t81296 = element(t81295, g_42656); ({ const Value t81297[] = {s2_42647}; call(t81296, t81295, t81297, uint32_t(1)); }); });
return ({ Obj* t81298 = object(6); t81298->put(NM(1543), by3_42655); copyInto(t81298, o_42658); t81298->put(NM(577), Value(0.0)); t81298->put(NM(1007), ({ const Value t81299[] = {Value((base10_42657 * k_42648))}; call(G.round52_5060, undefined, t81299, uint32_t(1)); })); t81298->put(NM(664), ({ const Value t81300[] = {Value(((base10_42657 * k_42648) * 0.2))}; call(G.round52_5060, undefined, t81300, uint32_t(1)); })); t81298->put(NM(1013), Value(({ double t81302 = G.LAST_RACE_5116; Jmin(t81302, num(({ Value t81301 = get(s2_42647, NM(1981), SITE(51154)); add(t81301, Value((equal(g_42656, TX(3243)) ? 9.0 : 8.0))); }))); }))); Value{t81298}; });
}
// function 161919
Value w5436(const Call& c) { Globals& G = *now_; (void)c;     Value i_42745 = c[0]; 
return ({ const Value t81583 = ({ Value t81581; t81581 = element(({ const Value t81582 = element(G.T4_5075, i_42745); if (t81582.none()) goto L81580; get(t81582, NM(1938), SITE(51412)); }), 2.0); L81580: t81581; }); !t81583.none() ? t81583 : Value(99.0); });
}
// function 162077
Value w5458(const Call& c) { (void)c;   const Value q2_42780 = c.fn->held_()[0];  Value i_42807 = c[0]; 
return Value((!equal(get(q2_42780, NM(2171), SITE(51729)), TX(3392)) || !equal(i_42807, Value(19.0))));
}
// hint 162949
Value w5567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_43160 = c[0]; Value screen5_43161 = c[1]; Value arg_43162 = c[2]; 
if ((!equal(screen5_43161, TX(3691)) && (less(get(get(s2_43160, NM(1993), SITE(53364)), NM(1103), SITE(53365)), Value(2.0), 1) || less(get(s2_43160, NM(422), SITE(53366)), Value(1.0), 1)))) {
return TX(2);
}
Value e_43163 = get(s2_43160, NM(2113), SITE(53367));
if (truthy(e_43163)) {
return (equal(get(e_43163, NM(1820), SITE(53378)), TX(840)) ? (truthy(get(e_43163, NM(1802), SITE(53368))) ? TX(3737) : TX(3738)) : ((!equal(get(e_43163, NM(1820), SITE(53376)), TX(3387)) || !truthy(get(e_43163, NM(2131), SITE(53377)))) ? TX(2) : ((less(get(e_43163, NM(2169), SITE(53373)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t83474[] = {({ const Value t83476 = ({ const Value t83475[] = {s2_43160}; call(G.carOf_5270, undefined, t83475, uint32_t(1)); }); truthy(t83476) ? t83476 : made(SHAPE(871), {Value(array())}); }), get(e_43163, NM(1374), SITE(53374)), ({ const Value t83477[] = {e_43163}; call(G.groundOf_5160, undefined, t83477, uint32_t(1)); })}; call(G.lastRuns_5166, undefined, t83474, uint32_t(3)); }), SITE(53375)))) ? (truthy(get(e_43163, NM(572), SITE(53370))) ? TX(3739) : glue({TX(3740), ({ const Value t83472[] = {get(e_43163, NM(141), SITE(53369))}; call(G.marked_5086, undefined, t83472, uint32_t(1)); }), TX(2873)})) : (truthy(get(e_43163, NM(572), SITE(53372))) ? TX(2) : glue({TX(3741), ({ const Value t83473[] = {get(e_43163, NM(141), SITE(53371))}; call(G.marked_5086, undefined, t83473, uint32_t(1)); }), TX(3742)})))));
}
if (equal(screen5_43161, TX(2964))) {
return (truthy(({ const Value t83482 = get(s2_43160, NM(2104), SITE(53389)); truthy(t83482) ? t83482 : get(s2_43160, NM(2072), SITE(53390)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_43160, NM(1431), SITE(53386)), SITE(53387))) && !truthy(get(s2_43160, NM(2105), SITE(53388)))) ? TX(3743) : (truthy(({ const Value t83481 = ({ const Value t83480 = get(get(s2_43160, NM(1993), SITE(53379)), NM(1103), SITE(53380)); truthy(t83480) ? t83480 : Value((!truthy(get(s2_43160, NM(2105), SITE(53381))) && !truthy(({ const Value t83478 = get(s2_43160, NM(1431), SITE(53382)); ({ const Value t83479[] = {Value(function(w5568, "", 1, {s2_43160}, 2))}; invoke(t83478, NM(56), SITE(53383), t83479, uint32_t(1)); }); })))); }); truthy(t83481) ? t83481 : Value(!truthy(get(element(get(f5534(s2_43160), NM(2237), SITE(53384)), 1.0), NM(2085), SITE(53385)))); })) ? TX(2) : f5564(s2_43160))));
}
if (equal(screen5_43161, TX(3704))) {
return (truthy(lengthOf(get(s2_43160, NM(1431), SITE(53391)), SITE(53392))) ? TX(2) : TX(3744));
}
if (equal(screen5_43161, TX(3691))) {
{
Value q2_43165 = f5435(s2_43160, arg_43162); Value c2_43166 = ({ const Value t83485 = get(s2_43160, NM(2105), SITE(53393)); truthy(t83485) ? t83485 : element(({ const Value t83483 = get(s2_43160, NM(1431), SITE(53394)); ({ const Value t83484[] = {Value(function(w5569, "", 1, {q2_43165}, 2))}; invoke(t83483, NM(53), SITE(53395), t83484, uint32_t(1)); }); }), 0.0); }); double late3_43167 = (truthy(({ const Value t83492 = c2_43166; !truthy(t83492) ? t83492 : get(q2_43165, NM(2171), SITE(53400)); })) ? ({ Value t83491 = ({ const Value t83486[] = {c2_43166}; call(G.expected_5167, undefined, t83486, uint32_t(1)); }); (num(t83491) - num(({ const Value t83487 = global(NM(14), SITE(53396)); ({ Arr* t83488 = array(1); spread(t83488, ({ const Value t83489 = get(q2_43165, NM(1431), SITE(53397)); ({ const Value t83490[] = {Value(function(w5570, "", 1, {}, 2))}; invoke(t83489, NM(16), SITE(53398), t83490, uint32_t(1)); }); })); const Value t83488r = invoke(t83487, NM(252), SITE(53399), t83488->a, uint32_t(t83488->n)); keep(t83488); t83488r; }); }))); }) : 0.0);
if ((late3_43167 > 0.4)) {
return glue({TX(3745), ((late3_43167 > 1.5) ? add(Value(Jround(late3_43167)), TX(3746)) : TX(3747)), TX(3748)});
}
return (truthy(({ const Value t83498 = ({ const Value t83497 = ({ const bool t83496 = !truthy(({ Value t83494; t83494 = ({ const Value t83495 = q2_43165; if (t83495.none()) goto L83493; get(t83495, NM(2131), SITE(53401)); }); L83493: t83494; })); t83496 ? Value(t83496) : get(q2_43165, NM(572), SITE(53402)); }); truthy(t83497) ? t83497 : Value(less(get(get(s2_43160, NM(1993), SITE(53403)), NM(1103), SITE(53404)), Value(2.0), 1)); }); truthy(t83498) ? t83498 : Value(less(get(s2_43160, NM(422), SITE(53405)), Value(1.0), 1)); })) ? TX(2) : TX(3749));
}
}
return TX(2);
}
// function 164020
Value w5640(const Call& c) { (void)c;     Value p3_43424 = c[0]; 
return ({ const Value t84109 = p3_43424; ({ const Value t84110[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3926), Value(0.014)}; invoke(t84109, NM(196), SITE(53779), t84110, uint32_t(7)); }); });
}
// at 164866
Value w5683(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43619 = num(c.fn->held_()[0]); const double y12_43620 = num(c.fn->held_()[1]); const Value c2_43613 = c.fn->held_()[2]; const Value x_43621 = c.fn->held_()[3]; const double d_43618 = num(c.fn->held_()[4]); const Value X_43617 = c.fn->held_()[5]; const Value up6_43616 = c.fn->held_()[6]; const Value G17_43615 = c.fn->held_()[7]; const bool clu_43622 = truthy(c.fn->held_()[8]);  Value t_43624 = c[0]; 
double v_43625 = ({ Value t84520 = ({ const Value t84516[] = {t_43624, Value(0.85), Value(1.9)}; call(G.S16_5390, undefined, t84516, uint32_t(3)); }); (num(t84520) * ({ double t84519 = (1.0 - (0.5 * num(({ const Value t84517[] = {t_43624, Value(3.34), Value(3.66)}; call(G.S16_5390, undefined, t84517, uint32_t(3)); })))); (t84519 - (0.5 * num(({ const Value t84518[] = {t_43624, Value(3.78), Value(4.12)}; call(G.S16_5390, undefined, t84518, uint32_t(3)); })))); })); }); Value y_43626 = ({ const Value t84521[] = {Value(y02_43619), Value(y12_43620), Value(v_43625)}; call(G.mix21_5387, undefined, t84521, uint32_t(3)); }); Value show4_43627 = ({ const Value t84522[] = {t_43624, Value(1.95), Value(3.25)}; call(G.on3_5391, undefined, t84522, uint32_t(3)); }); Value m3_43628 = ({ const Value t84523[] = {t_43624, get(c2_43613, NM(696), SITE(54081)), x_43621, Value(d_43618), made(SHAPE(140), {((less(t_43624, Value(0.85), 0) || less(t_43624, Value(4.2), 1)) ? TX(4002) : ({ 0.0; undefined; }))})}; call(G.lies2_5397, undefined, t84523, uint32_t(5)); }); Value hx7_43629 = add(X_43617, Value((d_43618 * 0.2))); double hy2_43630 = 0.5;
if (truthy(show4_43627)) {
(void)({ const Value t84524[] = {m3_43628, Value((num(x_43621) - (d_43618 * 0.5))), Value((G.LIE_5392 + 0.34)), Value(1.0)}; call(G.reach6_5393, undefined, t84524, uint32_t(4)); });
} else {
if ((less(t_43624, Value(0.85), 0) || less(t_43624, Value(4.2), 1))) {
(void)({ const Value t84525[] = {m3_43628, add(X_43617, Value((d_43618 * 0.12))), Value(((y02_43619 + 0.06) + (0.03 * num(({ const Value t84526[] = {t_43624, Value((less(t_43624, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5378, undefined, t84526, uint32_t(2)); })))))}; call(G.reach6_5393, undefined, t84525, uint32_t(3)); });
} else {
(void)({ const Value t84527[] = {m3_43628, add(X_43617, Value((d_43618 * 0.22))), Value(({ Value t84528 = add(y_43626, Value(0.2)); Jmin(num(t84528), (G.LIE_5392 + 0.42)); })), Value(1.0)}; call(G.reach6_5393, undefined, t84527, uint32_t(4)); });
}
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43616}), listed({m3_43628}), listed({({ const Value t84529[] = {x_43621, Value(d_43618)}; call(G.board8_5394, undefined, t84529, uint32_t(2)); })}), listed({Value(function(w5684, "", 1, {X_43617, y_43626, Value(v_43625), Value(d_43618), G17_43615, show4_43627, x_43621, Value(clu_43622), t_43624}, 2))})});
}
// function 165294
Value w5733(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43805 = c[0]; 
(void)({ const Value t84883 = p2_43805; ({ const Value t84884[] = {TX(4060), TX(4061)}; invoke(t84883, NM(248), SITE(54269), t84884, uint32_t(2)); }); });
(void)({ const Value t84885 = p2_43805; ({ const Value t84886[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4062), G.BRASS_5417, Value(0.008)}; invoke(t84885, NM(158), SITE(54270), t84886, uint32_t(7)); }); });
(void)({ const Value t84887 = p2_43805; ({ const Value t84888[] = {({ const Value t84889 = global(NM(175), SITE(54271)); ({ const Value t84890[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w5734, "", 2, {}, 2))}; invoke(t84889, NM(131), SITE(54272), t84890, uint32_t(2)); }); }), TX(4063)}; invoke(t84887, NM(254), SITE(54273), t84888, uint32_t(2)); }); });
(void)({ const Value t84891 = p2_43805; ({ const Value t84892[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_5417}; invoke(t84891, NM(143), SITE(54274), t84892, uint32_t(4)); }); });
(void)({ const Value t84893 = p2_43805; ({ const Value t84894[] = {Value(0.21), Value(0.51), Value(0.158), TX(4064)}; invoke(t84893, NM(143), SITE(54275), t84894, uint32_t(4)); }); });
return undefined;
}
// inG 166158
bool f5806(Value a2_44071, Value y_44072, double E2_44068, double W9_44044) { 
return (less(y_44072, Value(E2_44068), 0) || less(y_44072, Value(((E2_44068 + (((W9_44044 / 2.0) - std::fabs((num(a2_44071) - (W9_44044 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 167028
Value w5870(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44259 = c[0]; 
if (truthy(({ const Value t86348[] = {H6_44191, TX(1897)}; call(G.has9_5507, undefined, t86348, uint32_t(2)); }))) {
{
(void)({ const Value t86349[] = {p2_44259}; call(G.bench_1796, undefined, t86349, uint32_t(1)); });
if (!truthy(({ const Value t86350[] = {H6_44191, TX(4258)}; call(G.has9_5507, undefined, t86350, uint32_t(2)); }))) {
(void)({ const Value t86351[] = {p2_44259}; call(G.under11_5512, undefined, t86351, uint32_t(1)); });
}
}
} else {
(void)({ const Value t86352[] = {p2_44259}; call(G.trestle_5511, undefined, t86352, uint32_t(1)); });
}
return undefined;
}
// function 167048
Value w5874(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_44268 = c.fn->held_()[0]; const double L3_44267 = num(c.fn->held_()[1]);   
return ({ const Value t86399[] = {p3_44268, Value(L3_44267), TX(4246)}; call(G.spanner_1798, undefined, t86399, uint32_t(3)); });
}
// X 167568
double f5912(double q2_44352, double a2_44349) { 
return ((a2_44349 + 0.1) + (q2_44352 * 0.135));
}
// shedV10 168106
Value w5924(const Call& c) { Globals& G = *now_; (void)c;     const Value t86755 = c[0]; needObject(t86755); Value P15_44412 = get(t86755, NM(794), SITE(55240)); 
Value X_44413 = get(P15_44412, NM(160), SITE(55241)); Value r_44414 = ({ const Value t86756[] = {TX(2848), add(X_44413, Value(1.05))}; construct(G.Way2_5384, t86756, uint32_t(2)); }); Value z_44415 = ({ const Value t86757[] = {TX(2867), Value((num(X_44413) - 0.98))}; construct(G.Way2_5384, t86757, uint32_t(2)); }); Value y_44416 = ({ const Value t86758[] = {TX(2952), Value((num(X_44413) - 2.5))}; construct(G.Way2_5384, t86758, uint32_t(2)); });
(void)({ const Value t86769 = ({ const Value t86767 = ({ const Value t86765 = ({ const Value t86763 = ({ const Value t86761 = ({ const Value t86759 = r_44414; ({ const Value t86760[] = {Value((-1.0))}; invoke(t86759, NM(801), SITE(55242), t86760, uint32_t(1)); }); }); ({ const Value t86762[] = {TX(1086), Value(2.7)}; invoke(t86761, NM(1066), SITE(55243), t86762, uint32_t(2)); }); }); ({ const Value t86764[] = {TX(4004), Value(1.2), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86763, NM(1066), SITE(55244), t86764, uint32_t(3)); }); }); ({ const Value t86766[] = {TX(1252), Value(9.0)}; invoke(t86765, NM(1066), SITE(55245), t86766, uint32_t(2)); }); }); ({ const Value t86768[] = {TX(70), Value(9.0)}; invoke(t86767, NM(1066), SITE(55246), t86768, uint32_t(2)); }); }); invoke(t86769, NM(76), SITE(55247), nullptr, uint32_t(0)); });
(void)({ const Value t86780 = ({ const Value t86778 = ({ const Value t86776 = ({ const Value t86774 = ({ const Value t86772 = ({ const Value t86770 = z_44415; ({ const Value t86771[] = {Value((-1.0))}; invoke(t86770, NM(801), SITE(55248), t86771, uint32_t(1)); }); }); ({ const Value t86773[] = {TX(67), Value(2.4)}; invoke(t86772, NM(1066), SITE(55249), t86773, uint32_t(2)); }); }); ({ const Value t86775[] = {Value(1.0)}; invoke(t86774, NM(801), SITE(55250), t86775, uint32_t(1)); }); }); ({ const Value t86777[] = {TX(361), Value(2.2)}; invoke(t86776, NM(1066), SITE(55251), t86777, uint32_t(2)); }); }); ({ const Value t86779[] = {TX(800), Value(40.0)}; invoke(t86778, NM(1066), SITE(55252), t86779, uint32_t(2)); }); }); invoke(t86780, NM(76), SITE(55253), nullptr, uint32_t(0)); });
(void)({ const Value t86789 = ({ const Value t86787 = ({ const Value t86785 = ({ const Value t86783 = ({ const Value t86781 = y_44416; ({ const Value t86782[] = {Value((num(X_44413) - 1.86)), Value(0.9)}; invoke(t86781, NM(1062), SITE(55254), t86782, uint32_t(2)); }); }); ({ const Value t86784[] = {Value(1.0)}; invoke(t86783, NM(801), SITE(55255), t86784, uint32_t(1)); }); }); ({ const Value t86786[] = {TX(1086), Value(5.4)}; invoke(t86785, NM(1066), SITE(55256), t86786, uint32_t(2)); }); }); ({ const Value t86788[] = {TX(4431), Value(40.0)}; invoke(t86787, NM(1066), SITE(55257), t86788, uint32_t(2)); }); }); invoke(t86789, NM(76), SITE(55258), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5925, "view", 1, {X_44413}, 2)), listed({listed({Value(0.2), TX(2867), TX(4432)}), listed({Value(4.0), TX(2867), TX(4433)}), listed({Value(8.1), TX(2848), TX(4434)}), listed({Value(13.3), TX(2867), TX(4435)})}), listed({listed({Value(2.87), TX(952), Value(5.0)}), listed({Value(10.9), TX(1318)})}), Value(function(w5926, "at", 1, {z_44415, r_44414, y_44416, X_44413}, 0))});
}
// function 168914
Value w6123(const Call& c) { (void)c;     Value p2_45082 = c[0]; 
return ({ const Value t88077 = p2_45082; ({ const Value t88078[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t88077, NM(341), SITE(56098), t88078, uint32_t(3)); }); });
}
// function 168969
Value w6141(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_45127 = c.fn->held_()[0]; const double F7_45130 = num(c.fn->held_()[1]); const bool lift6_45128 = truthy(c.fn->held_()[2]); const Value t_45137 = c.fn->held_()[3]; const double run9_45143 = num(c.fn->held_()[4]); const double y02_45134 = num(c.fn->held_()[5]); const double mouth2_45135 = num(c.fn->held_()[6]);  Value p_45145 = c[0]; 
(void)({ const Value t88186 = p_45145; ({ const Value t88187[] = {ex_45127, Value(F7_45130), Value(function(w6142, "", 1, {Value(lift6_45128), t_45137}, 2))}; invoke(t88186, NM(458), SITE(56158), t88187, uint32_t(3)); }); });
if ((run9_45143 > 0.03)) {
{
double w_45148 = (0.008 + (0.016 * run9_45143));
(void)({ const Value t88188 = p_45145; ({ const Value t88189[] = {listed({listed({ex_45127, Value(y02_45134)}), listed({add(ex_45127, Value((0.006 * std::sin((num(t_45137) * 23.0))))), ({ const Value t88190[] = {Value(y02_45134), Value(mouth2_45135), ({ const Value t88191[] = {t_45137, Value(0.6), Value(0.8)}; call(G.S21_5601, undefined, t88191, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88190, uint32_t(3)); })})}), TX(4005), Value(w_45148)}; invoke(t88188, NM(204), SITE(56159), t88189, uint32_t(3)); }); });
(void)({ const Value t88192 = p_45145; ({ const Value t88193[] = {listed({listed({Value((num(ex_45127) - (w_45148 * 0.25))), Value((y02_45134 - 0.05))}), listed({Value((num(ex_45127) - (w_45148 * 0.25))), ({ const Value t88194[] = {Value(y02_45134), Value(mouth2_45135), Value((num(({ const Value t88195[] = {t_45137, Value(0.6), Value(0.8)}; call(G.S21_5601, undefined, t88195, uint32_t(3)); })) * 0.8))}; call(G.mix27_5597, undefined, t88194, uint32_t(3)); })})}), TX(4574), Value(0.004)}; invoke(t88192, NM(204), SITE(56160), t88193, uint32_t(3)); }); });
}
}
return undefined;
}
// function 168981
Value w6145(const Call& c) { (void)c;   const Value c2_45123 = c.fn->held_()[0];  Value p2_45150 = c[0]; 
(void)({ const Value t88204 = p2_45150; ({ const Value t88205[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_45123, NM(696), SITE(56165)), TX(2958)) ? TX(1747) : TX(3908))}; invoke(t88204, NM(254), SITE(56166), t88205, uint32_t(2)); }); });
(void)({ const Value t88206 = p2_45150; ({ const Value t88207[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4576)}; invoke(t88206, NM(158), SITE(56167), t88207, uint32_t(5)); }); });
(void)({ const Value t88208 = p2_45150; ({ const Value t88209[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3926), Value(0.0)}; invoke(t88208, NM(158), SITE(56168), t88209, uint32_t(6)); }); });
(void)({ const Value t88210 = p2_45150; ({ const Value t88211[] = {TX(3907), Value(0.005), Value((-0.115)), Value(0.055), TX(4070)}; invoke(t88210, NM(153), SITE(56169), t88211, uint32_t(5)); }); });
return undefined;
}
// function 171557
Value w6248(const Call& c) { (void)c;     Value q2_45574 = c[0]; 
return element(q2_45574, 1.0);
}
// filmOf2 171809
Value f6273(Value a2_45702, Value s2_45703, Value n3_45704, Value coat3_45705) { Globals& G = *now_; 
Value l_45706 = ({ const Value t89179 = get(s2_45703, NM(1793), SITE(56830)); ({ const Value t89180[] = {Value(function(w6274, "", 1, {n3_45704}, 2))}; invoke(t89179, NM(381), SITE(56831), t89180, uint32_t(1)); }); }); Value said_45707 = ({ const Value t89186 = ({ Value t89182; t89182 = ({ const Value t89185 = ({ const Value t89183 = get(n3_45704, NM(2114), SITE(56832)); ({ const Value t89184[] = {Value((-1.0))}; invoke(t89183, NM(54), SITE(56833), t89184, uint32_t(1)); }); }); if (t89185.none()) goto L89181; get(t89185, NM(153), SITE(56834)); }); L89181: t89182; }); truthy(t89186) ? t89186 : TX(2); });
if (equal(a2_45702, TX(4651))) {
{
Value q2_45711 = ({ const Value t89187 = get(n3_45704, NM(1793), SITE(56835)); ({ const Value t89188[] = {Value(function(w6276, "", 1, {s2_45703}, 2))}; invoke(t89187, NM(381), SITE(56836), t89188, uint32_t(1)); }); }); Value o_45712 = ({ const Value t89191 = q2_45711; !truthy(t89191) ? t89191 : ({ const Value t89189 = get(s2_45703, NM(1793), SITE(56837)); ({ const Value t89190[] = {Value(function(w6278, "", 1, {q2_45711}, 2))}; invoke(t89189, NM(381), SITE(56838), t89190, uint32_t(1)); }); }); });
if (truthy(q2_45711)) {
return made(SHAPE(982), {TX(4651), ({ Obj* t89192 = object(2); copyInto(t89192, ({ const Value t89193[] = {n3_45704, q2_45711, coat3_45705}; call(G.dataOf_5707, undefined, t89193, uint32_t(3)); })); t89192->put(NM(76), (({ Value t89194 = get(q2_45711, NM(547), SITE(56839)); less(t89194, get(o_45712, NM(547), SITE(56840)), 0); }) ? TX(4630) : TX(3233))); Value{t89192}; })});
}
if (truthy(l_45706)) {
return made(SHAPE(982), {TX(4651), ({ Obj* t89195 = object(2); copyInto(t89195, ({ const Value t89196[] = {n3_45704, l_45706, coat3_45705}; call(G.dataOf_5707, undefined, t89196, uint32_t(3)); })); t89195->put(NM(76), (truthy(({ const Value t89197 = regex(TX(4652), ""); ({ const Value t89198[] = {said_45707}; invoke(t89197, NM(231), SITE(56841), t89198, uint32_t(1)); }); })) ? TX(4624) : TX(4625))); Value{t89195}; })});
}
}
}
if (truthy(({ const Value t89204 = ({ const Value t89201 = ({ const Value t89199 = listed({TX(4653), TX(4654)}); ({ const Value t89200[] = {a2_45702}; invoke(t89199, NM(306), SITE(56842), t89200, uint32_t(1)); }); }); !truthy(t89201) ? t89201 : l_45706; }); !truthy(t89204) ? t89204 : ({ const Value t89202 = get(n3_45704, NM(1431), SITE(56843)); ({ const Value t89203[] = {Value(function(w6279, "", 1, {l_45706}, 2))}; invoke(t89202, NM(56), SITE(56844), t89203, uint32_t(1)); }); }); }))) {
return made(SHAPE(982), {TX(4653), ({ Obj* t89205 = object(2); copyInto(t89205, ({ const Value t89206[] = {n3_45704, l_45706, coat3_45705}; call(G.dataOf_5707, undefined, t89206, uint32_t(3)); })); t89205->put(NM(366), Value((equal(a2_45702, TX(4654)) ? 1.0 : 0.0))); Value{t89205}; })});
}
Value gone2_45708 = ({ const Value t89207 = get(s2_45703, NM(1431), SITE(56845)); ({ const Value t89208[] = {Value(function(w6280, "", 1, {n3_45704}, 2))}; invoke(t89207, NM(381), SITE(56846), t89208, uint32_t(1)); }); });
if (truthy(({ const Value t89212 = ({ const Value t89209 = gone2_45708; !truthy(t89209) ? t89209 : Value(!truthy(get(gone2_45708, NM(2009), SITE(56847)))); }); !truthy(t89212) ? t89212 : ({ const bool t89211 = equal(a2_45702, TX(4655)); t89211 ? Value(t89211) : ({ const bool t89210 = equal(a2_45702, TX(2964)); !t89210 ? Value(t89210) : get(gone2_45708, NM(2037), SITE(56848)); }); }); }))) {
{
Value t_45719 = ({ const Value t89217 = ({ const Value t89215 = ({ const Value t89213 = get(n3_45704, NM(2114), SITE(56849)); ({ const Value t89214[] = {Value(function(w6282, "", 1, {}, 2))}; invoke(t89213, NM(16), SITE(56850), t89214, uint32_t(1)); }); }); ({ const Value t89216[] = {TX(1944)}; invoke(t89215, NM(17), SITE(56851), t89216, uint32_t(1)); }); }); ({ const Value t89218[] = {Value((-1600.0))}; invoke(t89217, NM(232), SITE(56852), t89218, uint32_t(1)); }); });
return made(SHAPE(982), {TX(3646), made(SHAPE(1057), {get(gone2_45708, NM(141), SITE(56853)), ({ const Value t89219[] = {gone2_45708}; call(coat3_45705, undefined, t89219, uint32_t(1)); }), ({ const Value t89220[] = {gone2_45708}; call(G.marks4_5689, undefined, t89220, uint32_t(1)); }), get(n3_45704, NM(1981), SITE(56854)), ({ double t89221 = ((num(get(n3_45704, NM(422), SITE(56855))) - 1.0) * 20.0); add(Value(t89221), get(n3_45704, NM(1981), SITE(56856))); }), (equal(a2_45702, TX(4655)) ? TX(4642) : (truthy(({ const Value t89224 = regex(TX(4658), ""); ({ const Value t89225[] = {t_45719}; invoke(t89224, NM(231), SITE(56858), t89225, uint32_t(1)); }); })) ? TX(1045) : (truthy(({ const Value t89222 = regex(TX(4657), ""); ({ const Value t89223[] = {t_45719}; invoke(t89222, NM(231), SITE(56857), t89223, uint32_t(1)); }); })) ? TX(3973) : TX(4656))))})});
}
}
return null;
}
// function 171971
Value w6321(const Call& c) { (void)c;   const Value t_45844 = c.fn->held_()[0];  Value p3_45866 = c[0]; 
{ double n3_45867 = 0.0;
for (; (n3_45867 < 3.0); (n3_45867 = (n3_45867 + 1.0))) {
{
Value f3_45868 = f61(t_45844, 0.5, n3_45867, Value(3.0), undefined);
(void)({ const Value t89406 = p3_45866; ({ const Value t89407[] = {Value((0.03 * std::sin(({ double t89408 = (num(f3_45868) * 7.0); (t89408 + n3_45867); })))), Value((0.95 + (num(f3_45868) * 0.3))), Value((0.02 + (0.03 * num(f3_45868)))), glue({TX(4683), Value((0.3 * (1.0 - num(f3_45868)))), TX(22)}), Value(0.0)}; invoke(t89406, NM(143), SITE(56985), t89407, uint32_t(5)); }); });
}
} }
return undefined;
}
// nail 176377
Value f6352(Value x_46037, Value y_46038, Value p_46022) { 
return ({ const Value t89842 = p_46022; ({ const Value t89843[] = {x_46037, y_46038, Value(0.0062), Value(0.005), TX(4777), Value(0.0)}; invoke(t89842, NM(247), SITE(57370), t89843, uint32_t(6)); }); });
}
// function 180509
Value w6398(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46190 = c[0]; 
return Value(({ Value t90411 = element(s2_46190, 1.0); less(t90411, add(get(get(get(G.S36_6039, NM(1072), SITE(57957)), NM(1471), SITE(57958)), NM(1763), SITE(57959)), Value(3.0)), 2); }));
}
// spray2 180653
Value f6409(Value v_46230) { Globals& G = *now_; 
(void)(v_46230 = ({ const Value t90511 = v_46230; !truthy(t90511) ? t90511 : call(G.nosOn_6097, undefined, nullptr, uint32_t(0)); }));
if (({ Value t90512 = v_46230; equal(t90512, G.spraying_6099); })) {
return undefined;
}
(void)(G.spraying_6099 = v_46230);
(void)({ const Value t90513 = G.host3_6020; ({ const Value t90514[] = {TX(2804), made(SHAPE(1096), {Value(11.0), Value(num(v_46230))})}; invoke(t90513, NM(2387), SITE(58060), t90514, uint32_t(2)); }); });
if (truthy(v_46230)) {
(void)({ const Value t90515[] = {Value(15.0)}; call(G.buzz_6077, undefined, t90515, uint32_t(1)); });
}
return undefined;
}
// look6 181539
Value f6418() { Globals& G = *now_; 
(void)({ const Value t90674 = get(G.body2_6013, NM(18), SITE(58242)); ({ const Value t90675[] = {TX(4811), Value(!truthy(get(get(G.S36_6039, NM(585), SITE(58243)), NM(65), SITE(58244))))}; invoke(t90674, NM(19), SITE(58245), t90675, uint32_t(2)); }); });
(void)({ const Value t90676[] = {get(G.S36_6039, NM(585), SITE(58246))}; call(G.speedSet_304, undefined, t90676, uint32_t(1)); });
(void)({ const Value t90677 = get(G.strip4_6031, NM(2067), SITE(58247)); ({ const Value t90678[] = {made(SHAPE(1111), {get(get(G.S36_6039, NM(585), SITE(58248)), NM(2435), SITE(58249))})}; invoke(t90677, NM(2436), SITE(58250), t90678, uint32_t(1)); }); });
(void)({ const Value t90679 = get(G.tour_6330, NM(2067), SITE(58251)); ({ const Value t90680[] = {made(SHAPE(1111), {get(get(G.S36_6039, NM(585), SITE(58252)), NM(2435), SITE(58253))})}; invoke(t90679, NM(2436), SITE(58254), t90680, uint32_t(1)); }); });
(void)({ const Value t90681 = get(G.stage_6032, NM(2067), SITE(58255)); ({ const Value t90682[] = {made(SHAPE(1111), {get(get(G.S36_6039, NM(585), SITE(58256)), NM(2435), SITE(58257))})}; invoke(t90681, NM(2436), SITE(58258), t90682, uint32_t(1)); }); });
(void)({ const Value t90683 = G.U_21; ({ const Value t90684[] = {get(get(G.S36_6039, NM(585), SITE(58259)), NM(1009), SITE(58260)), ({ Value t90685 = G.cars5_6017; element(t90685, get(G.S36_6039, NM(141), SITE(58261))); })}; invoke(t90683, NM(200), SITE(58262), t90684, uint32_t(2)); }); });
(void)({ Value t90687 = G.tach_6025; ({ const bool t90686 = !!truthy(get(get(G.S36_6039, NM(585), SITE(58263)), NM(138), SITE(58264))); set(t90687, NM(138), Value(t90686), SITE(58265)); t90686; }); });
(void)({ Value t90694 = G.tach_6025; ({ const Value t90693 = ({ const Value t90692 = ({ Value t90689; t90689 = ({ const Value t90691 = ({ Value t90690 = G.EXTRA_168; element(t90690, (num(get(get(G.S36_6039, NM(585), SITE(58266)), NM(2132), SITE(58267))) - 1.0)); }); if (t90691.none()) goto L90688; get(t90691, NM(50), SITE(58268)); }); L90688: t90689; }); truthy(t90692) ? t90692 : null; }); set(t90694, NM(735), t90693, SITE(58269)); t90693; }); });
(void)({ const Value t90695 = get(G.body2_6013, NM(18), SITE(58270)); ({ const Value t90696[] = {TX(4899), Value(!!truthy(get(get(G.S36_6039, NM(2427), SITE(58271)), NM(12), SITE(58272))))}; invoke(t90695, NM(19), SITE(58273), t90696, uint32_t(2)); }); });
(void)({ const Value t90697 = get(G.body2_6013, NM(18), SITE(58274)); ({ const Value t90698[] = {TX(1002), Value(!!truthy(get(get(G.S36_6039, NM(2427), SITE(58275)), NM(218), SITE(58276))))}; invoke(t90697, NM(19), SITE(58277), t90698, uint32_t(2)); }); });
(void)({ Value t90700 = get(G.body2_6013, NM(80), SITE(58280)); ({ const Value t90699 = get(get(G.S36_6039, NM(2427), SITE(58278)), NM(455), SITE(58279)); set(t90700, NM(455), t90699, SITE(58281)); t90699; }); });
(void)({ Value t90702 = G.mini_6027; ({ const Value t90701 = call(G.sideWant_6235, undefined, nullptr, uint32_t(0)); set(t90702, NM(2384), t90701, SITE(58282)); t90701; }); });
(void)({ const Value t90703 = get(G.body2_6013, NM(22), SITE(58283)); ({ const Value t90704[] = {TX(4900), ({ Value t90705 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t90705, get(get(G.S36_6039, NM(2427), SITE(58284)), NM(198), SITE(58285))); })}; invoke(t90703, NM(23), SITE(58286), t90704, uint32_t(2)); }); });
(void)({ const Value t90706 = get(G.body2_6013, NM(22), SITE(58287)); ({ const Value t90707[] = {TX(4901), ({ Value t90708 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t90708, get(get(G.S36_6039, NM(2427), SITE(58288)), NM(326), SITE(58289))); })}; invoke(t90706, NM(23), SITE(58290), t90707, uint32_t(2)); }); });
(void)({ Value t90710 = get(G.body2_6013, NM(80), SITE(58293)); ({ const Value t90709 = get(get(G.S36_6039, NM(2427), SITE(58291)), NM(326), SITE(58292)); set(t90710, NM(326), t90709, SITE(58294)); t90709; }); });
(void)({ Value t90712 = get(G.body2_6013, NM(80), SITE(58297)); ({ const Value t90711 = get(get(G.S36_6039, NM(2427), SITE(58295)), NM(198), SITE(58296)); set(t90712, NM(198), t90711, SITE(58298)); t90711; }); });
if (truthy(get(G.S36_6039, NM(1072), SITE(58299)))) {
{
for (Walk t90713(listed({G.tach_6025, G.mini_6027, G.chan_6026, G.traces2_6028})); t90713.next();) { Value g_46259 = t90713.now();
(void)({ const Value t90714 = g_46259; ({ const Value t90715[] = {get(G.S36_6039, NM(1072), SITE(58300)), get(get(get(G.S36_6039, NM(1072), SITE(58301)), NM(2195), SITE(58302)), NM(1923), SITE(58303))}; invoke(t90714, NM(2385), SITE(58304), t90715, uint32_t(2)); }); });
}
(void)({ Value t90717 = G.chan_6026; ({ const Value t90716 = (truthy(get(get(G.mini_6027, NM(78), SITE(58306)), NM(4), SITE(58307))) ? get(G.mini_6027, NM(469), SITE(58305)) : null); set(t90717, NM(2386), t90716, SITE(58308)); t90716; }); });
}
}
return undefined;
}
Value w6418(const Call& c) { (void)c;  return Value(f6418()); }
// getContext 10
Value w6468(const Call& c) { (void)c;      
return null;
}
// function 1068
Value w6631(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_46917 = num(c.fn->held_()[0]); const double foot8_46921 = num(c.fn->held_()[1]); const Value b_46937 = c.fn->held_()[2]; const double fs_46920 = num(c.fn->held_()[3]); const double over23_46922 = num(c.fn->held_()[4]); const Value cw_46916 = c.fn->held_()[5]; const Value row7_46915 = c.fn->held_()[6]; const Value h4_46913 = c.fn->held_()[7]; const double L3_46914 = num(c.fn->held_()[8]); const Value w_46912 = c.fn->held_()[9]; const double y02_46918 = num(c.fn->held_()[10]);  Value c2_46938 = c[0]; Value i_46939 = c[1]; 
const Value t93195 = listOf(f6626(i_46939, row7_46915, cw_46916, h4_46913, ch2_46917, L3_46914, w_46912, y02_46918)); Value px3_46940 = element(t93195, 0.0); Value py2_46941 = element(t93195, 1.0); double y_46942 = (num(add(py2_46941, Value(ch2_46917))) - foot8_46921);
(void)({ const Value t93196[] = {b_46937, element(c2_46938, 1.0), px3_46940, Value(((y_46942 - (fs_46920 * 0.82)) - over23_46922)), Value(13.0)}; call(G.label_55, undefined, t93196, uint32_t(5)); });
(void)({ const Value t93198 = ({ const Value t93197[] = {Value(12.0)}; call(G.F_31, undefined, t93197, uint32_t(1)); }); set(b_46937, NM(26), t93198, SITE(60876)); t93198; });
(void)({ const Value t93199 = get(G.C_30, NM(280), SITE(60877)); set(b_46937, NM(27), t93199, SITE(60878)); t93199; });
(void)({ const Value t93200 = TX(9); set(b_46937, NM(31), t93200, SITE(60879)); t93200; });
(void)({ const Value t93201 = b_46937; ({ const Value t93202[] = {element(c2_46938, 2.0), Value((num(add(px3_46940, cw_46916)) - 2.0)), Value((y_46942 - 6.0))}; invoke(t93201, NM(33), SITE(60880), t93202, uint32_t(3)); }); });
(void)({ const Value t93203 = TX(13); set(b_46937, NM(31), t93203, SITE(60881)); t93203; });
(void)({ const Value t93204 = get(G.C_30, NM(49), SITE(60882)); set(b_46937, NM(27), t93204, SITE(60883)); t93204; });
(void)({ const Value t93205 = b_46937; ({ const Value t93206[] = {px3_46940, Value(y_46942), cw_46916, Value(2.0)}; invoke(t93205, NM(46), SITE(60884), t93206, uint32_t(4)); }); });
{ double k_46943 = 0.0;
for (; (k_46943 <= 10.0); (k_46943 = (k_46943 + 1.0))) {
{
(void)({ const Value t93208 = (truthy(Jmod(k_46943, 5.0)) ? TX(5171) : TX(5172)); set(b_46937, NM(27), t93208, SITE(60885)); t93208; });
(void)({ const Value t93209 = b_46937; ({ const Value t93210[] = {add(px3_46940, Value((({ double t93211 = (num(cw_46916) - 1.0); (t93211 * k_46943); }) / 10.0))), Value((y_46942 + 2.0)), Value(1.0), Value((truthy(Jmod(k_46943, 5.0)) ? 2.0 : 4.0))}; invoke(t93209, NM(46), SITE(60886), t93210, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 1344
Value w6665(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_47120 = num(c.fn->held_()[0]); const Value b_47127 = c.fn->held_()[1]; const Value w_47117 = c.fn->held_()[2]; const Value X_47121 = c.fn->held_()[3]; const Value hi_47122 = c.fn->held_()[4]; const Value best2_47123 = c.fn->held_()[5];  Value n3_47131 = c[0]; Value k_47132 = c[1]; 
double y02_47133 = (H6_47120 * num(add(k_47132, Value(1.0)))); Value Y_47134 = Value(function(w6666, "Y", 1, {Value(y02_47133), k_47132, Value(H6_47120), self}, 2));
(void)({ const Value t93648 = get(G.C_30, NM(49), SITE(61269)); set(b_47127, NM(27), t93648, SITE(61270)); t93648; });
(void)({ const Value t93649 = b_47127; ({ const Value t93650[] = {Value(0.0), Value(y02_47133), w_47117, Value(1.0)}; invoke(t93649, NM(46), SITE(61271), t93650, uint32_t(4)); }); });


if (truthy(get(self, NM(2382), SITE(61272)))) {
(void)({ Value t93651 = get(self, NM(2553), SITE(61273)); Value t93652 = f6669(get(self, NM(2553), SITE(61274)), k_47132); f6667(t93651, t93652, TX(5214), 1.2, listed({Value(3.0), Value(3.0)}), b_47127, X_47121, Y_47134); });
}
Value ys_47137 = f6669(hi_47122, k_47132);
(void)({ Value t93653 = (truthy(k_47132) ? get(G.C_30, NM(1045), SITE(61275)) : get(G.C_30, NM(1545), SITE(61276))); f6667(hi_47122, ys_47137, t93653, 2.0, Value(array()), b_47127, X_47121, Y_47134); });
(void)({ const Value t93654[] = {b_47127, n3_47131, Value(0.0), Value(((H6_47120 * num(k_47132)) + 14.0)), Value(12.5)}; call(G.label_55, undefined, t93654, uint32_t(5)); });
(void)({ const Value t93655[] = {b_47127, glue({({ const Value t93656 = G.U_21; ({ const Value t93657[] = {(truthy(k_47132) ? TX(2745) : TX(2742)), element(element(best2_47123, k_47132), 1.0)}; invoke(t93656, NM(78), SITE(61277), t93657, uint32_t(2)); }); }), TX(2779), element(element(best2_47123, k_47132), 0.0)}), Value(44.0), Value(((H6_47120 * num(k_47132)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(61278)), TX(13), Value(600.0)}; call(G.label_55, undefined, t93655, uint32_t(8)); });
return undefined;
}
// live 1724
Value w6712(const Call& c) { (void)c;   const Value press3_47199 = c.fn->held_()[0]; const Value oilP2_47195 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value TALL9_47207 = c.fn->held_()[5]; const Value num22_47201 = c.fn->held_()[6]; const Value clk2_47192 = c.fn->held_()[7]; const Value TOP13_47214 = c.fn->held_()[8]; const Value bodyOf3_47204 = c.fn->held_()[9]; const Value U2_47203 = c.fn->held_()[10];  Value p_47397 = c[0]; Value S37_47398 = c[1]; Value D10_47399 = c[2]; Value v_47400 = c[3]; 
Value t_47401 = get(v_47400, NM(153), SITE(61595));
(void)({ const Value t94160 = listed({({ const Value t94156[] = {t_47401, D10_47399}; call(press3_47199, undefined, t94156, uint32_t(2)); }), ({ const Value t94157[] = {t_47401}; call(oilP2_47195, undefined, t94157, uint32_t(1)); }), ({ const Value t94158[] = {t_47401}; call(water5_47197, undefined, t94158, uint32_t(1)); }), ({ const Value t94159[] = {t_47401, D10_47399}; call(fuel2_47198, undefined, t94159, uint32_t(2)); })}); ({ const Value t94161[] = {Value(function(w6713, "", 2, {clamp54_47194, p_47397}, 2))}; invoke(t94160, NM(21), SITE(61596), t94161, uint32_t(1)); }); });
(void)({ const Value t94162 = p_47397; ({ const Value t94163[] = {get(v_47400, NM(38), SITE(61597)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t94164 = v_47400; ({ const Value t94165[] = {TX(4595), TX(5370)}; invoke(t94164, NM(269), SITE(61598), t94165, uint32_t(2)); }); }), ({ Obj* t94166 = object(2); copyInto(t94166, TALL9_47207); t94166->put(NM(2433), Value(20.0)); Value{t94166}; })}; invoke(t94162, NM(2582), SITE(61599), t94163, uint32_t(6)); }); });
(void)({ const Value t94167[] = {p_47397, get(v_47400, NM(1045), SITE(61600)), Value(68.0), Value(37.0), Value(18.0), TX(4595), Value(40.0)}; call(num22_47201, undefined, t94167, uint32_t(7)); });
for (Walk t94168(listed({listed({Value(68.0), ({ const Value t94170[] = {Value(((-130.0) + (260.0 * num(f6685(v_47400, f6681(D10_47399, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94170, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t94171 = p_47397; ({ const Value t94172[] = {S37_47398, get(v_47400, NM(0), SITE(61601))}; invoke(t94171, NM(1425), SITE(61602), t94172, uint32_t(2)); }); })})})); t94168.next();) { const Value t94169 = listOf(t94168.now()); Value x_47405 = element(t94169, 0.0); Value w_47406 = element(t94169, 1.0);
{
(void)({ const Value t94173 = p_47397; ({ const Value t94174[] = {x_47405, Value((-12.0)), w_47406, TX(5302), Value(56.0), Value(4.0), TX(5371), Value(0.0)}; invoke(t94173, NM(681), SITE(61603), t94174, uint32_t(8)); }); });
(void)({ const Value t94175 = p_47397; ({ const Value t94176[] = {x_47405, Value((-12.0)), Value(10.0), TX(476)}; invoke(t94175, NM(262), SITE(61604), t94176, uint32_t(4)); }); });
(void)({ const Value t94177 = p_47397; ({ const Value t94178[] = {x_47405, Value((-12.0)), Value(10.0), Value(1.0), TX(1765)}; invoke(t94177, NM(48), SITE(61605), t94178, uint32_t(5)); }); });
}
}
return undefined;
}
// live 1857
Value w6721(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value num22_47201 = c.fn->held_()[4]; const Value DIN3_47205 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47454 = c[0]; Value S37_47455 = c[1]; Value D10_47456 = c[2]; Value v_47457 = c[3]; 
Value t_47458 = get(v_47457, NM(153), SITE(61709)); Value R5_47459 = TX(5427);
(void)({ const Value t94360 = p_47454; ({ const Value t94361[] = {element(get(self, NM(114), SITE(61710)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t94362[] = {t_47458, D10_47456}; call(fuel2_47198, undefined, t94362, uint32_t(2)); }), R5_47459}; invoke(t94360, NM(2588), SITE(61711), t94361, uint32_t(7)); }); });
(void)({ const Value t94363 = p_47454; ({ const Value t94364[] = {element(get(self, NM(114), SITE(61712)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t94365[] = {t_47458}; call(water5_47197, undefined, t94365, uint32_t(1)); }), R5_47459}; invoke(t94363, NM(2588), SITE(61713), t94364, uint32_t(7)); }); });
Value a2_47460 = ({ const Value t94366[] = {Value((218.0 - (76.0 * num(({ const Value t94367[] = {Value(((num(({ const Value t94368 = get(t_47458, NM(2392), SITE(61714)); !t94368.none() ? t94368 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp54_47194, undefined, t94367, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94366, uint32_t(1)); }); double c2_47461 = std::cos(num(a2_47460)); double s2_47462 = std::sin(num(a2_47460));
(void)({ const Value t94369 = p_47454; ({ const Value t94370[] = {R5_47459, Value(2.4), Value((60.0 + (c2_47461 * 55.0))), Value(((-14.0) + (s2_47462 * 55.0))), Value((60.0 + (c2_47461 * 42.0))), Value(((-14.0) + (s2_47462 * 42.0)))}; invoke(t94369, NM(49), SITE(61715), t94370, uint32_t(6)); }); });
(void)({ const Value t94371[] = {p_47454, get(v_47457, NM(1045), SITE(61716)), Value((-60.0)), Value(21.5), Value(16.0), TX(5415), Value(32.0)}; call(num22_47201, undefined, t94371, uint32_t(7)); });
(void)({ const Value t94372 = p_47454; ({ const Value t94373[] = {get(v_47457, NM(38), SITE(61717)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t94374 = v_47457; ({ const Value t94375[] = {TX(5415), TX(5428)}; invoke(t94374, NM(269), SITE(61718), t94375, uint32_t(2)); }); }), ({ Obj* t94376 = object(2); copyInto(t94376, DIN3_47205); t94376->put(NM(2433), Value(18.0)); Value{t94376}; })}; invoke(t94372, NM(2582), SITE(61719), t94373, uint32_t(6)); }); });
(void)({ const Value t94377 = p_47454; ({ const Value t94378[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5325), ({ const Value t94379 = get(v_47457, NM(132), SITE(61720)); !truthy(t94379) ? t94379 : Value(!truthy(get(t_47458, NM(2391), SITE(61721)))); }), TX(5326)}; invoke(t94377, NM(287), SITE(61722), t94378, uint32_t(6)); }); });
for (Walk t94380(listed({listed({Value((-60.0)), ({ const Value t94382[] = {Value(((-128.0) + (256.0 * num(f6685(v_47457, f6681(D10_47456, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94382, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t94383 = p_47454; ({ const Value t94384[] = {S37_47455, get(v_47457, NM(0), SITE(61723))}; invoke(t94383, NM(1425), SITE(61724), t94384, uint32_t(2)); }); })})})); t94380.next();) { const Value t94381 = listOf(t94380.now()); Value x_47463 = element(t94381, 0.0); Value w_47464 = element(t94381, 1.0);
{
(void)({ const Value t94385 = p_47454; ({ const Value t94386[] = {x_47463, Value((-14.0)), w_47464, TX(1266), Value(52.0), Value(3.0), R5_47459, Value(0.0)}; invoke(t94385, NM(681), SITE(61725), t94386, uint32_t(8)); }); });
(void)({ const Value t94387 = p_47454; ({ const Value t94388[] = {x_47463, Value((-14.0)), Value(10.5), TX(5429)}; invoke(t94387, NM(262), SITE(61726), t94388, uint32_t(4)); }); });
(void)({ const Value t94389 = p_47454; ({ const Value t94390[] = {x_47463, Value((-14.0)), Value(10.5), Value(1.0), TX(5430)}; invoke(t94389, NM(48), SITE(61727), t94390, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2211
Value w6743(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47628 = c[0]; Value S37_47629 = c[1]; Value D10_47630 = c[2]; Value v_47631 = c[3]; 
Value t_47632 = get(v_47631, NM(153), SITE(61995)); Value N8_47633 = TX(5537); Value hub2_47634 = TX(5538);
(void)({ const Value t94854 = listed({({ const Value t94851[] = {t_47632, D10_47630}; call(fuel2_47198, undefined, t94851, uint32_t(2)); }), ({ const Value t94852[] = {t_47632}; call(water5_47197, undefined, t94852, uint32_t(1)); }), ({ const Value t94853[] = {t_47632}; call(oilP2_47195, undefined, t94853, uint32_t(1)); })}); ({ const Value t94855[] = {Value(function(w6744, "", 2, {p_47628, clk2_47192, clamp54_47194, N8_47633, hub2_47634, self}, 2))}; invoke(t94854, NM(21), SITE(61996), t94855, uint32_t(1)); }); });
(void)f6680(p_47628, get(v_47631, NM(1045), SITE(61997)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ Value t94858 = get(v_47631, NM(38), SITE(61998)); f6680(p_47628, t94858, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t94856 = v_47631; ({ const Value t94857[] = {TX(5251), TX(5272)}; invoke(t94856, NM(269), SITE(61999), t94857, uint32_t(2)); }); }), undefined, SOFT9_47210); });
for (Walk t94859(listed({listed({Value((-96.0)), ({ const Value t94861[] = {Value(((-132.0) + (264.0 * num(f6685(v_47631, f6681(D10_47630, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94861, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t94862 = p_47628; ({ const Value t94863[] = {S37_47629, get(v_47631, NM(0), SITE(62000))}; invoke(t94862, NM(1425), SITE(62001), t94863, uint32_t(2)); }); })})})); t94859.next();) { const Value t94860 = listOf(t94859.now()); Value X_47639 = element(t94860, 0.0); Value w_47640 = element(t94860, 1.0);
{
(void)({ const Value t94864 = p_47628; ({ const Value t94865[] = {X_47639, Value((-6.0)), w_47640, TX(5273), Value(52.0), Value(3.8), N8_47633, Value(8.0)}; invoke(t94864, NM(681), SITE(62002), t94865, uint32_t(8)); }); });
(void)({ const Value t94866 = p_47628; ({ const Value t94867[] = {X_47639, Value((-6.0)), Value(7.4), hub2_47634}; invoke(t94866, NM(262), SITE(62003), t94867, uint32_t(4)); }); });
(void)({ const Value t94868 = p_47628; ({ const Value t94869[] = {X_47639, Value((-6.0)), Value(7.4), Value(1.0), TX(5539)}; invoke(t94868, NM(48), SITE(62004), t94869, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2631
Value w6778(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3]; const Value U2_47203 = c.fn->held_()[4];  Value p_47879 = c[0]; Value S37_47880 = c[1]; Value D10_47881 = c[2]; Value v_47882 = c[3]; 
Value t_47883 = get(v_47882, NM(153), SITE(62365)); Value I2_47884 = TX(5655); Value O2_47885 = TX(5656); const Value t95475 = listOf(get(self, NM(924), SITE(62366))); Value X_47886 = element(t95475, 0.0); Value Y_47887 = element(t95475, 1.0); Value q2_47888 = TX(5657);
(void)({ const Value t95476 = p_47879; ({ const Value t95477[] = {TX(5226), Value((-80.0)), Value((num(Y_47887) - 7.4)), Value(6.2), I2_47884, made(SHAPE(1193), {Value(1.0), Value(700.0)})}; invoke(t95476, NM(39), SITE(62367), t95477, uint32_t(6)); }); });
(void)({ const Value t95478 = p_47879; ({ const Value t95479[] = {TX(5227), Value(80.0), Value((num(Y_47887) - 7.4)), Value(6.2), I2_47884, made(SHAPE(1193), {Value(1.0), Value(700.0)})}; invoke(t95478, NM(39), SITE(62368), t95479, uint32_t(6)); }); });
for (Walk t95480(listed({listed({Value((-92.0)), ({ const Value t95482[] = {t_47883, D10_47881}; call(fuel2_47198, undefined, t95482, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t95483[] = {({ const Value t95484[] = {t_47883}; call(water5_47197, undefined, t95484, uint32_t(1)); })}; call(clamp54_47194, undefined, t95483, uint32_t(1)); })})})); t95480.next();) { const Value t95481 = listOf(t95480.now()); Value x_47892 = element(t95481, 0.0); Value f3_47893 = element(t95481, 1.0);
{ double i_47894 = 0.0;
for (; (i_47894 < 9.0); (i_47894 = (i_47894 + 1.0))) {
(void)({ const Value t95486 = p_47879; ({ const Value t95487[] = {add(x_47892, Value((i_47894 * 5.8))), Value((num(Y_47887) - 1.4)), Value(4.4), Value(8.0), (({ double t95489 = i_47894; (t95489 < Jround((num(({ const Value t95488[] = {f3_47893}; call(clamp54_47194, undefined, t95488, uint32_t(1)); })) * 9.0))); }) ? I2_47884 : q2_47888)}; invoke(t95486, NM(245), SITE(62369), t95487, uint32_t(5)); }); });
} }
}
(void)({ const Value t95490 = p_47879; ({ const Value t95491[] = {get(v_47882, NM(1045), SITE(62370)), Value((-13.0)), Y_47887, Value(15.0), I2_47884, O2_47885, made(SHAPE(1167), {Value(3.0), Value(36.0)})}; invoke(t95490, NM(2589), SITE(62371), t95491, uint32_t(7)); }); });
(void)({ const Value t95492 = p_47879; ({ const Value t95493[] = {get(v_47882, NM(38), SITE(62372)), Value(20.0), Y_47887, Value(15.0), ({ const Value t95494 = v_47882; ({ const Value t95495[] = {I2_47884, TX(5658)}; invoke(t95494, NM(269), SITE(62373), t95495, uint32_t(2)); }); }), O2_47885, made(SHAPE(1166), {Value(14.0)})}; invoke(t95492, NM(2589), SITE(62374), t95493, uint32_t(7)); }); });
(void)({ const Value t95501 = listed({listed({TX(5569), ({ const Value t95496 = get(v_47882, NM(132), SITE(62375)); !truthy(t95496) ? t95496 : Value(!truthy(get(t_47883, NM(2391), SITE(62376)))); })}), listed({TX(5569), ({ const Value t95499 = ({ const Value t95497 = get(v_47882, NM(132), SITE(62377)); !truthy(t95497) ? t95497 : get(t_47883, NM(2391), SITE(62378)); }); !truthy(t95499) ? t95499 : Value(less(({ const Value t95498 = get(t_47883, NM(2541), SITE(62379)); truthy(t95498) ? t95498 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95500 = get(v_47882, NM(132), SITE(62380)); !truthy(t95500) ? t95500 : Value(!!truthy(get(t_47883, NM(2542), SITE(62381)))); })})}); ({ const Value t95502[] = {Value(function(w6779, "", 2, {p_47879}, 2))}; invoke(t95501, NM(21), SITE(62382), t95502, uint32_t(1)); }); });
(void)({ const Value t95503 = p_47879; ({ const Value t95504[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(708)}; invoke(t95503, NM(262), SITE(62383), t95504, uint32_t(4)); }); });
(void)({ const Value t95505 = p_47879; ({ const Value t95506[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_47882, NM(272), SITE(62384))) ? TX(5325) : TX(5659))}; invoke(t95505, NM(262), SITE(62385), t95506, uint32_t(4)); }); });
const Value t95507 = listOf(get(self, NM(121), SITE(62386))); Value a2_47889 = element(t95507, 0.0); Value b_47890 = element(t95507, 1.0); Value r_47891 = element(t95507, 2.0);
if (truthy(({ const Value t95508 = get(v_47882, NM(2544), SITE(62387)); !truthy(t95508) ? t95508 : Value(!truthy(get(p_47879, NM(2181), SITE(62388)))); }))) {
{
(void)({ const Value t95509 = p_47879; ({ const Value t95510[] = {Value((num(a2_47889) - 19.0)), add(b_47890, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5653), TX(5654)}; invoke(t95509, NM(113), SITE(62389), t95510, uint32_t(7)); }); });
(void)({ const Value t95511 = p_47879; ({ const Value t95512[] = {get(v_47882, NM(1045), SITE(62390)), a2_47889, add(b_47890, Value(43.5)), Value(11.0), I2_47884, O2_47885, made(SHAPE(1167), {Value(3.0), Value(32.0)})}; invoke(t95511, NM(2589), SITE(62391), t95512, uint32_t(7)); }); });
}
}
for (Walk t95513(listed({listed({a2_47889, ({ const Value t95515[] = {Value(((-134.0) + (268.0 * num(f6685(v_47882, Value(280.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95515, uint32_t(1)); }), Value((num(r_47891) - 5.0))}), listed({Value((-76.0)), ({ const Value t95516 = p_47879; ({ const Value t95517[] = {S37_47880, get(v_47882, NM(0), SITE(62392))}; invoke(t95516, NM(1425), SITE(62393), t95517, uint32_t(2)); }); }), Value(59.0)})})); t95513.next();) { const Value t95514 = listOf(t95513.now()); Value x_47898 = element(t95514, 0.0); Value w_47899 = element(t95514, 1.0); Value n3_47900 = element(t95514, 2.0);
{
(void)({ const Value t95518 = p_47879; ({ const Value t95519[] = {x_47898, Value((-12.0)), w_47899, TX(5273), n3_47900, Value(3.8), TX(5660), Value(12.0)}; invoke(t95518, NM(681), SITE(62394), t95519, uint32_t(8)); }); });
(void)({ const Value t95520 = p_47879; ({ const Value t95521[] = {x_47898, Value((-12.0)), Value(8.6), TX(5275)}; invoke(t95520, NM(262), SITE(62395), t95521, uint32_t(4)); }); });
(void)({ const Value t95522 = p_47879; ({ const Value t95523[] = {x_47898, Value((-12.0)), Value(8.6), Value(0.8), TX(5661)}; invoke(t95522, NM(48), SITE(62396), t95523, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3399
Value w6849(const Call& c) { (void)c;   const Value p_48374 = c.fn->held_()[0];  const Value t96701 = listOf(c[0]); Value c2_48385 = element(t96701, 0.0); Value on13_48386 = element(t96701, 1.0); Value i_48387 = c[1]; 
(void)({ const Value t96702 = p_48374; ({ const Value t96703[] = {Value((-6.0)), Value(((-64.0) + (num(i_48387) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_48386) ? c2_48385 : TX(568))}; invoke(t96702, NM(113), SITE(63070), t96703, uint32_t(6)); }); });
return undefined;
}
// A 4682
Value w6922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48862 = c[0]; Value v_48863 = c[1]; 
(void)(v_48863 = ({ const Value t97543[] = {v_48863, Value(((-num(get(S37_48862, NM(251), SITE(63607)))) * 0.012)), Value((num(get(S37_48862, NM(251), SITE(63608))) * 1.012))}; call(G.clamp2_128, undefined, t97543, uint32_t(3)); }));
if (truthy(get(S37_48862, NM(465), SITE(63609)))) {
{
Value b_48864 = get(S37_48862, NM(465), SITE(63610));
{ double i_48865 = 1.0;
for (; ({ double t97545 = i_48865; less(Value(t97545), lengthOf(b_48864, SITE(63611)), 0); }); (i_48865 = (i_48865 + 1.0))) {
if ((({ Value t97546 = v_48863; less(t97546, element(element(b_48864, i_48865), 0.0), 2); }) || ({ double t97547 = i_48865; (t97547 == (num(lengthOf(b_48864, SITE(63612))) - 1.0)); }))) {
return ({ const Value t97548[] = {({ Value t97554 = element(element(b_48864, (i_48865 - 1.0)), 1.0); add(t97554, Value(({ double t97553 = ({ double t97551 = ({ Value t97549 = element(element(b_48864, i_48865), 1.0); (num(t97549) - num(element(element(b_48864, (i_48865 - 1.0)), 1.0))); }); (t97551 * ({ Value t97550 = v_48863; (num(t97550) - num(element(element(b_48864, (i_48865 - 1.0)), 0.0))); })); }); (t97553 / ({ Value t97552 = element(element(b_48864, i_48865), 0.0); (num(t97552) - num(element(element(b_48864, (i_48865 - 1.0)), 0.0))); })); }))); })}; call(G.clk_129, undefined, t97548, uint32_t(1)); });
}
} }
}
}
return ({ const Value t97555[] = {({ Value t97559 = get(S37_48862, NM(2579), SITE(63613)); add(t97559, Value(({ double t97558 = ({ double t97557 = ({ Value t97556 = get(S37_48862, NM(2580), SITE(63614)); (num(t97556) - num(get(S37_48862, NM(2579), SITE(63615)))); }); (t97557 * num(v_48863)); }); (t97558 / num(get(S37_48862, NM(251), SITE(63616)))); }))); })}; call(G.clk_129, undefined, t97555, uint32_t(1)); });
}
// side7 5710
Value f7028(double x02_49389, double y02_49390, double x12_49391, double y12_49392, double n3_49393, Value edge5_49385, Box* s2_49383) { Globals& G = *now_; 
{ double i_49394 = 0.0;
for (; (i_49394 < n3_49393); (i_49394 = (i_49394 + 1.0))) {
(void)({ const Value t99219 = edge5_49385; ({ const Value t99220[] = {({ Value t99222 = ({ const Value t99221[] = {Value(x02_49389), Value(x12_49391), Value((i_49394 / n3_49393))}; call(G.mix_130, undefined, t99221, uint32_t(3)); }); add(t99222, Value((f7027(s2_49383) * 5.0))); }), ({ Value t99224 = ({ const Value t99223[] = {Value(y02_49390), Value(y12_49392), Value((i_49394 / n3_49393))}; call(G.mix_130, undefined, t99223, uint32_t(3)); }); add(t99224, Value((f7027(s2_49383) * 5.0))); })}; invoke(t99219, NM(2), SITE(64682), t99220, uint32_t(2)); }); });
} }
return undefined;
}
// function 6317
Value w7084(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49660 = c.fn->held_()[0];  Value i_49668 = c[0]; Value f3_49669 = c[1]; 
return ({ const Value t100044 = self; ({ const Value t100045[] = {p_49660, Value(1.0), f3_49669, TX(6305), Value(14.0)}; invoke(t100044, NM(1639), SITE(65214), t100045, uint32_t(5)); }); });
}
// function 8120
Value w7291(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_50599 = c.fn->held_()[0]; const Value f3_50595 = c.fn->held_()[1];  Value v_50604 = c[0]; Value j_50605 = c[1]; 
return ({ const Value t102238[] = {v_50604, element(q2_50599, j_50605), f3_50595}; call(G.blend_188, undefined, t102238, uint32_t(3)); });
}
// function 8626
Value w7348(const Call& c) { (void)c;     Value a2_50884 = c[0]; Value b_50885 = c[1]; 
return Value(({ Value t103058 = element(b_50885, 1.0); (num(t103058) - num(element(a2_50884, 1.0))); }));
}
// speedSet 9078
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value o_51094 = c[0]; 
for (Keys t103510(G.SPEED2_299); t103510.next();) { Value k_51095 = t103510.now();
if (!looseEqual(element(o_51094, k_51095), null)) {
(void)({ Value t103512 = G.set_301; ({ const double t103511 = num(element(o_51094, k_51095)); put(t103512, k_51095, Value(t103511)); t103511; }); });
}
}
return undefined;
}
// function 9968
Value w7499(const Call& c) { (void)c;     Value i_51605 = c[0]; 
return Value(equal(get(i_51605, NM(57), SITE(69115)), TX(61)));
}
// once 10595
Value w7526(const Call& c) { (void)c;     Value world_51698 = c[0]; Value t_51699 = c[1]; Value G17_51700 = c[2]; Value n3_51701 = c[3]; Value key7_51702 = c[4]; 
Value m3_51703 = ({ const Value t104546 = t_51699; Value t104545 = get(t104546, NM(695), SITE(69200)); if (!truthy(t104545)) { t104545 = Value(object()); set(t104546, NM(695), t104545, SITE(69201)); } t104545; });
return ({ const Value t104548 = m3_51703; const Value t104549 = key7_51702; Value t104547 = element(t104548, t104549); if (!truthy(t104547)) { t104547 = ({ const Value t104550 = global(NM(175), SITE(69202)); ({ const Value t104551[] = {made(SHAPE(12), {n3_51701}), Value(function(w7527, "", 2, {t_51699, G17_51700, world_51698, key7_51702, n3_51701}, 2))}; invoke(t104550, NM(131), SITE(69203), t104551, uint32_t(2)); }); }); put(t104548, t104549, t104547); } t104547; });
}
// function 12008
Value w7594(const Call& c) { (void)c;   const Value l_51953 = c.fn->held_()[0];  Value q2_51961 = c[0]; Value n3_51962 = c[1]; 
return Value(!truthy(({ const Value t104941 = l_51953; ({ const Value t104942[] = {Value(function(w7595, "", 2, {n3_51962, q2_51961}, 2))}; invoke(t104941, NM(56), SITE(69501), t104942, uint32_t(1)); }); })));
}
// gothic 12984
Value w7672(const Call& c) { (void)c;     Value P15_52458 = c[0]; Value l_52459 = c[1]; Value q2_52460 = c[2]; 
const Value t106070 = P15_52458; needObject(t106070); Value c2_52461 = get(t106070, NM(160), SITE(70300));
(void)({ const Value t106071 = c2_52461; invoke(t106071, NM(180), SITE(70301), nullptr, uint32_t(0)); });
for (Walk t106072(l_52459); t106072.next();) { const Value t106073 = listOf(t106072.now()); Value a2_52462 = element(t106073, 0.0); Value b_52463 = element(t106073, 1.0); Value w_52464 = element(t106073, 2.0); Value h4_52465 = element(t106073, 3.0);
{
(void)({ const Value t106074 = c2_52461; ({ const Value t106075[] = {({ const Value t106076 = P15_52458; ({ const Value t106077[] = {a2_52462}; invoke(t106076, NM(114), SITE(70302), t106077, uint32_t(1)); }); }), ({ const Value t106078 = P15_52458; ({ const Value t106079[] = {b_52463}; invoke(t106078, NM(271), SITE(70303), t106079, uint32_t(1)); }); })}; invoke(t106074, NM(187), SITE(70304), t106075, uint32_t(2)); }); });
(void)({ const Value t106080 = c2_52461; ({ const Value t106081[] = {({ const Value t106082 = P15_52458; ({ const Value t106083[] = {a2_52462}; invoke(t106082, NM(114), SITE(70305), t106083, uint32_t(1)); }); }), ({ const Value t106084 = P15_52458; ({ const Value t106085[] = {Value(({ Value t106086 = add(b_52463, h4_52465); (num(t106086) - (num(w_52464) * 0.8)); }))}; invoke(t106084, NM(271), SITE(70306), t106085, uint32_t(1)); }); })}; invoke(t106080, NM(186), SITE(70307), t106081, uint32_t(2)); }); });
(void)({ const Value t106087 = c2_52461; ({ const Value t106088[] = {({ const Value t106089 = P15_52458; ({ const Value t106090[] = {a2_52462}; invoke(t106089, NM(114), SITE(70308), t106090, uint32_t(1)); }); }), ({ const Value t106091 = P15_52458; ({ const Value t106092[] = {Value(({ Value t106093 = add(b_52463, h4_52465); (num(t106093) - (num(w_52464) * 0.2)); }))}; invoke(t106091, NM(271), SITE(70309), t106092, uint32_t(1)); }); }), ({ const Value t106094 = P15_52458; ({ const Value t106095[] = {add(a2_52462, Value((num(w_52464) / 2.0)))}; invoke(t106094, NM(114), SITE(70310), t106095, uint32_t(1)); }); }), ({ const Value t106096 = P15_52458; ({ const Value t106097[] = {add(b_52463, h4_52465)}; invoke(t106096, NM(271), SITE(70311), t106097, uint32_t(1)); }); })}; invoke(t106087, NM(243), SITE(70312), t106088, uint32_t(4)); }); });
(void)({ const Value t106098 = c2_52461; ({ const Value t106099[] = {({ const Value t106100 = P15_52458; ({ const Value t106101[] = {add(a2_52462, w_52464)}; invoke(t106100, NM(114), SITE(70313), t106101, uint32_t(1)); }); }), ({ const Value t106102 = P15_52458; ({ const Value t106103[] = {Value(({ Value t106104 = add(b_52463, h4_52465); (num(t106104) - (num(w_52464) * 0.2)); }))}; invoke(t106102, NM(271), SITE(70314), t106103, uint32_t(1)); }); }), ({ const Value t106105 = P15_52458; ({ const Value t106106[] = {add(a2_52462, w_52464)}; invoke(t106105, NM(114), SITE(70315), t106106, uint32_t(1)); }); }), ({ const Value t106107 = P15_52458; ({ const Value t106108[] = {Value(({ Value t106109 = add(b_52463, h4_52465); (num(t106109) - (num(w_52464) * 0.8)); }))}; invoke(t106107, NM(271), SITE(70316), t106108, uint32_t(1)); }); })}; invoke(t106098, NM(243), SITE(70317), t106099, uint32_t(4)); }); });
(void)({ const Value t106110 = c2_52461; ({ const Value t106111[] = {({ const Value t106112 = P15_52458; ({ const Value t106113[] = {add(a2_52462, w_52464)}; invoke(t106112, NM(114), SITE(70318), t106113, uint32_t(1)); }); }), ({ const Value t106114 = P15_52458; ({ const Value t106115[] = {b_52463}; invoke(t106114, NM(271), SITE(70319), t106115, uint32_t(1)); }); })}; invoke(t106110, NM(186), SITE(70320), t106111, uint32_t(2)); }); });
}
}
(void)({ const Value t106118 = ({ const Value t106116 = P15_52458; ({ const Value t106117[] = {q2_52460}; invoke(t106116, NM(194), SITE(70321), t106117, uint32_t(1)); }); }); set(c2_52461, NM(27), t106118, SITE(70322)); t106118; });
(void)({ const Value t106119 = c2_52461; invoke(t106119, NM(182), SITE(70323), nullptr, uint32_t(0)); });
return undefined;
}
// over2 13507
Value w7714(const Call& c) { (void)c;     Value first3_52659 = c[0]; 
return Value(function(w7715, "", 9, {first3_52659}, 2));
}
// function 14409
Value w7852(const Call& c) { (void)c;   const Value c2_53266 = c.fn->held_()[0]; const Value K_53257 = c.fn->held_()[1];  Value X_53276 = c[0]; Value e_53277 = c[1]; 
return ({ const Value t108409 = c2_53266; const Value t108410 = element(t108409, (truthy(e_53277) ? TX(116) : TX(117))); ({ Arr* t108411 = array(1); spread(t108411, f7851(X_53276, 57.0, 3.0, K_53257)); const Value t108411r = call(t108410, t108409, t108411->a, uint32_t(t108411->n)); keep(t108411); t108411r; }); });
}
// function 15115
Value w7919(const Call& c) { (void)c;   const Value K_53607 = c.fn->held_()[0]; const Value i_53608 = c.fn->held_()[1]; const double w_53618 = num(c.fn->held_()[2]);  Value a2_53640 = c[0]; 
return Value((f7915(a2_53640, K_53607, i_53608, w_53618) - 1.5));
}
// cap 15305
Value w7928(const Call& c) { (void)c;     Value K_53720 = c[0]; Value P15_53721 = c[1]; Value l_53722 = c[2]; Value down5_53723 = c[3]; 
if (less(lengthOf(l_53722, SITE(72457)), Value(3.0), 0)) {
return undefined;
}
Value low9_53724 = Value(array());
{ double e_53725 = (num(lengthOf(l_53722, SITE(72458))) - 1.0);
for (; (e_53725 >= 0.0); (e_53725 = (e_53725 - 1.0))) {
{
(void)({ const Value t109467 = low9_53724; ({ const Value t109468[] = {listed({element(element(l_53722, e_53725), 0.0), ({ const Value t109469[] = {element(l_53722, e_53725)}; call(down5_53723, undefined, t109469, uint32_t(1)); })})}; invoke(t109467, NM(2), SITE(72459), t109468, uint32_t(1)); }); });
if (truthy(e_53725)) {
{
double a2_53726 = (num(({ Value t109470 = element(element(l_53722, e_53725), 0.0); add(t109470, element(element(l_53722, (e_53725 - 1.0)), 0.0)); })) / 2.0);
double y_53727 = (num(({ Value t109471 = element(element(l_53722, e_53725), 1.0); add(t109471, element(element(l_53722, (e_53725 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t109472 = low9_53724; ({ const Value t109473[] = {listed({Value(a2_53726), Value(Jmin((y_53727 - 3.0), ((num(({ Value t109476 = ({ const Value t109474[] = {element(l_53722, e_53725)}; call(down5_53723, undefined, t109474, uint32_t(1)); }); add(t109476, ({ const Value t109475[] = {element(l_53722, (e_53725 - 1.0))}; call(down5_53723, undefined, t109475, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t109472, NM(2), SITE(72460), t109473, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t109477 = P15_53721; ({ const Value t109478[] = {({ Arr* t109479 = array(2); spread(t109479, l_53722); spread(t109479, low9_53724); Value{t109479}; }), ({ const Value t109480 = K_53720; ({ const Value t109481[] = {({ const Value t109482 = K_53720; ({ const Value t109483[] = {get(get(K_53720, NM(192), SITE(72461)), NM(79), SITE(72462)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_53720, NM(192), SITE(72463)), NM(293), SITE(72464))))))}; invoke(t109482, NM(264), SITE(72465), t109483, uint32_t(3)); }); })}; invoke(t109480, NM(263), SITE(72466), t109481, uint32_t(1)); }); }), Value(false)}; invoke(t109477, NM(275), SITE(72467), t109478, uint32_t(3)); }); });
return undefined;
}
// needle 17234
Value w8029(const Call& c) { Globals& G = *now_; (void)c;     Value K_54574 = c[0]; Value i_54575 = c[1]; Value T5_54576 = c[2]; 
double g_54577 = Jmax(1.3, (0.9 / num(get(T5_54576, NM(265), SITE(74367))))); Value P15_54578 = f139(K_54574, T5_54576, made(SHAPE(850), {Value(g_54577)})); Value rock3_54579 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_54580 = 5.0;
{ double e_54581 = 0.0;
for (; (e_54581 < n3_54580); (e_54581 = (e_54581 + 1.0))) {
{
double a2_54582 = ({ double t112235 = ((e_54581 - 2.0) * 27.0); (t112235 + (12.0 * num(({ const Value t112233 = T5_54576; ({ const Value t112234[] = {Value(1.0), Value(e_54581)}; invoke(t112233, NM(158), SITE(74368), t112234, uint32_t(2)); }); })))); }); double h4_54583 = (40.0 + ({ double t112238 = (42.0 * num(({ const Value t112236 = T5_54576; ({ const Value t112237[] = {Value(2.0), Value(e_54581)}; invoke(t112236, NM(158), SITE(74369), t112237, uint32_t(2)); }); }))); (t112238 * std::sin((((e_54581 + 0.7) / 5.4) * M_PI))); })); double w_54584 = (11.0 + (9.0 * num(({ const Value t112239 = T5_54576; ({ const Value t112240[] = {Value(3.0), Value(e_54581)}; invoke(t112239, NM(158), SITE(74370), t112240, uint32_t(2)); }); })))); Value l_54585 = listed({listed({Value((a2_54582 - (w_54584 * 0.8))), Value((-8.0))})});
{ double q2_54586 = 0.0;
for (; (q2_54586 <= 8.0); (q2_54586 = (q2_54586 + 1.0))) {
(void)({ const Value t112242 = l_54585; ({ const Value t112243[] = {listed({Value((a2_54582 - (w_54584 * ({ double t112246 = (0.5 - (0.16 * (q2_54586 / 8.0))); (t112246 + (0.12 * num(({ const Value t112244 = T5_54576; ({ const Value t112245[] = {Value((20.0 + q2_54586)), Value(e_54581)}; invoke(t112244, NM(158), SITE(74371), t112245, uint32_t(2)); }); })))); })))), Value(((h4_54583 * q2_54586) / 8.0))})}; invoke(t112242, NM(2), SITE(74372), t112243, uint32_t(1)); }); });
} }
{ double q2_54587 = 8.0;
for (; (q2_54587 >= 0.0); (q2_54587 = (q2_54587 - 1.0))) {
(void)({ const Value t112248 = l_54585; ({ const Value t112249[] = {listed({Value((a2_54582 + (w_54584 * ({ double t112252 = (0.46 - (0.12 * (q2_54587 / 8.0))); (t112252 + (0.14 * num(({ const Value t112250 = T5_54576; ({ const Value t112251[] = {Value((30.0 + q2_54587)), Value(e_54581)}; invoke(t112250, NM(158), SITE(74373), t112251, uint32_t(2)); }); })))); })))), Value(((h4_54583 * q2_54587) / 8.0))})}; invoke(t112248, NM(2), SITE(74374), t112249, uint32_t(1)); }); });
} }
(void)({ const Value t112253 = l_54585; ({ const Value t112254[] = {listed({Value((a2_54582 + (w_54584 * 0.8))), Value((-8.0))})}; invoke(t112253, NM(2), SITE(74375), t112254, uint32_t(1)); }); });
(void)({ const Value t112255 = P15_54578; ({ const Value t112256[] = {l_54585, rock3_54579}; invoke(t112255, NM(275), SITE(74376), t112256, uint32_t(2)); }); });
(void)({ const Value t112257 = P15_54578; ({ const Value t112258[] = {({ const Value t112261 = ({ const Value t112259 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t112260[] = {Value(function(w8030, "", 1, {Value(a2_54582), Value(w_54584), Value(h4_54583)}, 2))}; invoke(t112259, NM(16), SITE(74377), t112260, uint32_t(1)); }); }); ({ const Value t112262[] = {listed({listed({listed({Value((a2_54582 + (w_54584 * 0.08))), Value((h4_54583 * 0.95))}), listed({Value((a2_54582 + (w_54584 * 0.14))), Value((h4_54583 * 0.1))})})})}; invoke(t112261, NM(413), SITE(74378), t112262, uint32_t(1)); }); }), ({ const Value t112263 = K_54574; ({ const Value t112264[] = {G.BLACK2_461, Value(0.28)}; invoke(t112263, NM(263), SITE(74379), t112264, uint32_t(2)); }); }), Value(0.8)}; invoke(t112257, NM(276), SITE(74380), t112258, uint32_t(3)); }); });
(void)({ const Value t112265 = P15_54578; ({ const Value t112266[] = {listed({listed({Value((a2_54582 + (w_54584 * 0.12))), Value(h4_54583)}), listed({Value((a2_54582 + (w_54584 * 0.4))), Value(h4_54583)}), listed({Value((a2_54582 + (w_54584 * 0.5))), Value(0.0)}), listed({Value((a2_54582 + (w_54584 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t112265, NM(280), SITE(74381), t112266, uint32_t(2)); }); });
if (((less(get(get(K_54574, NM(192), SITE(74382)), NM(378), SITE(74383)), Value(0.0), 1) && less(get(get(K_54574, NM(151), SITE(74384)), NM(134), SITE(74385)), Value(0.05), 0)) && (e_54581 < 2.0))) {
{
double u_54589 = (0.3 + (0.5 * std::fabs(std::sin(({ double t112267 = (num(get(K_54574, NM(154), SITE(74386))) * 0.008); (t112267 + e_54581); }))))); double y_54590 = (h4_54583 * u_54589);
(void)({ const Value t112268 = P15_54578; ({ const Value t112269[] = {listed({listed({listed({Value((a2_54582 - (w_54584 * 0.2))), Value(h4_54583)}), listed({Value((a2_54582 - (w_54584 * 0.3))), Value(y_54590)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t112268, NM(276), SITE(74387), t112269, uint32_t(3)); }); });
(void)({ const Value t112270 = P15_54578; ({ const Value t112271[] = {Value((a2_54582 - (w_54584 * 0.34))), Value(y_54590), Value(1.0), Value(1.7), ({ Value t112272 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t112272, e_54581); }), Value(false)}; invoke(t112270, NM(113), SITE(74388), t112271, uint32_t(6)); }); });
(void)({ const Value t112273 = P15_54578; ({ const Value t112274[] = {Value((a2_54582 - (w_54584 * 0.3))), Value(h4_54583), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t112273, NM(113), SITE(74389), t112274, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t112275[] = {K_54574, P15_54578, Value(104.0), Value(15.0), get(i_54575, NM(137), SITE(74390))}; call(G.skirt_715, undefined, t112275, uint32_t(5)); });
return undefined;
}
// function 17765
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value K_54870 = c[0]; Value i_54871 = c[1]; Value T5_54872 = c[2]; 
return ({ const Value t113287 = G.sights3_716; ({ const Value t113288[] = {K_54870, i_54871, T5_54872}; invoke(t113287, NM(2733), SITE(74998), t113288, uint32_t(3)); }); });
}
// foothills 17825
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value X_54944 = c[0]; Value z_54945 = c[1]; Value base10_54946 = c[2]; Value k_54947 = c[3]; Value sd_54948 = c[4]; 
Value q2_54949 = ({ const Value t113374[] = {sd_54948, add(k_54947, Value(40.0)), Value((num(X_54944) / ((num(z_54945) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t113374, uint32_t(3)); }); Value R5_54950 = ({ const Value t113375[] = {sd_54948, k_54947, Value((num(X_54944) / ((num(z_54945) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t113375, uint32_t(3)); }); double off3_54951 = Jmax(0.0, (num(z_54945) - 36.0));
if (less(z_54945, Value(5000.0), 0)) {
return Value(({ Value t113377 = add(base10_54946, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_54951)) / 92.0)))) * (({ double t113376 = (num(R5_54950) * 1.05); (t113376 + (num(q2_54949) * 0.3)); }) + 0.2)))); (num(t113377) - (num(z_54945) * 0.0015)); }));
}
double r_54952 = (1.0 - std::fabs(num(({ const Value t113378[] = {sd_54948, k_54947, Value((num(X_54944) / ((num(z_54945) * 0.3) + 1300.0)))}; call(G.noise_261, undefined, t113378, uint32_t(3)); })))); double r22_54953 = (1.0 - std::fabs(num(({ const Value t113379[] = {sd_54948, add(k_54947, Value(40.0)), Value((num(X_54944) / ((num(z_54945) * 0.09) + 420.0)))}; call(G.noise_261, undefined, t113379, uint32_t(3)); })))); double r32_54954 = (1.0 - std::fabs(num(({ const Value t113380[] = {sd_54948, add(k_54947, Value(60.0)), Value((num(X_54944) / ((num(z_54945) * 0.03) + 120.0)))}; call(G.noise_261, undefined, t113380, uint32_t(3)); }))));
return add(base10_54946, Value((less(z_54945, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_54952) * r_54952)) + (120.0 * r22_54953)) : (less(z_54945, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_54952) * r_54952)) + ((460.0 * r22_54953) * r22_54953)) + (110.0 * r32_54954)) : (((1250.0 + ((1650.0 * r_54952) * r_54952)) + ((620.0 * r22_54953) * r22_54953)) + (170.0 * r32_54954))))));
}
// heap 19155
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55425 = c[0]; Value a2_55426 = c[1]; Value b_55427 = c[2]; Value n3_55428 = c[3]; Value cols3_55429 = c[4]; Value t114299 = c[5]; if (t114299.undef()) t114299 = Value(0.16); Value s2_55430 = t114299; 
{ double e_55431 = 0.0;
for (; less(Value(e_55431), n3_55428, 0); (e_55431 = (e_55431 + 1.0))) {
(void)({ const Value t114301 = P15_55425; ({ const Value t114302[] = {add(a2_55426, Value((num(({ const Value t114303[] = {Value(e_55431), n3_55428}; call(G.hash_260, undefined, t114303, uint32_t(2)); })) * num(b_55427)))), Value((0.35 + (0.35 * num(({ const Value t114304[] = {Value(e_55431), n3_55428, Value(2.0)}; call(G.hash_260, undefined, t114304, uint32_t(3)); }))))), s2_55430, element(cols3_55429, ({ double t114305 = e_55431; Jmod(t114305, num(lengthOf(cols3_55429, SITE(75640)))); })), Value(false)}; invoke(t114301, NM(262), SITE(75641), t114302, uint32_t(5)); }); });
} }
return undefined;
}
// function 25718
Value w8401(const Call& c) { (void)c;   const Value q2_56418 = c.fn->held_()[0]; const Value k_56427 = c.fn->held_()[1];  Value d_56434 = c[0]; Value i_56435 = c[1]; 
return Value((({ Value t116555 = element(element(q2_56418, add(i_56435, Value(1.0))), k_56427); (num(t116555) - num(element(element(q2_56418, i_56435), k_56427))); }) / num(d_56434)));
}
// place 30858
Value w8708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57676 = c[0]; 
return Value(({ double t119542 = ({ Value t119541 = ({ const Value t119539 = get(get(self, NM(562), SITE(79641)), NM(4), SITE(79642)); ({ const Value t119540[] = {get(o_57676, NM(78), SITE(79643)), get(o_57676, NM(54), SITE(79644)), get(o_57676, NM(145), SITE(79645))}; invoke(t119539, NM(139), SITE(79646), t119540, uint32_t(3)); }); }); (num(t119541) - G.OURS_265); }); (t119542 / G.LANE_264); }));
}
// soft 30971
Value w8715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57753 = c[0]; Value t119723 = c[1]; if (t119723.undef()) t119723 = Value(1.0); Value dir_57754 = t119723; Value t119724 = c[2]; if (t119724.undef()) t119724 = Value(0.0); Value v_57755 = t119724; 
return Value((!truthy(get(({ const Value t119725 = get(get(self, NM(562), SITE(79835)), NM(111), SITE(79836)); ({ const Value t119726[] = {s2_57753}; invoke(t119725, NM(54), SITE(79837), t119726, uint32_t(1)); }); }), NM(482), SITE(79838))) && less(({ const Value t119727 = get(self, NM(562), SITE(79839)); ({ const Value t119728[] = {made(SHAPE(1423), {s2_57753, dir_57754, v_57755})}; invoke(t119727, NM(446), SITE(79840), t119728, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// ready 36209
Value w8994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58903 = c[0]; 
if (!truthy(get(q2_58903, NM(1251), SITE(83225)))) {
{
(void)({ const double t123103 = 1.0; set(q2_58903, NM(1251), Value(t123103), SITE(83226)); t123103; });
(void)({ const Value t123107 = ({ const Value t123104[] = {(truthy(get(q2_58903, NM(933), SITE(83229))) ? ({ const Value t123105[] = {get(q2_58903, NM(594), SITE(83227)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1277, undefined, t123105, uint32_t(5)); }) : ({ const Value t123106[] = {get(q2_58903, NM(594), SITE(83228)), Value(0.55)}; call(G.smooth_1229, undefined, t123106, uint32_t(2)); }))}; call(G.P6_1274, undefined, t123104, uint32_t(1)); }); set(q2_58903, NM(766), t123107, SITE(83230)); t123107; });
(void)({ const Value t123111 = ({ const Value t123108[] = {(truthy(get(q2_58903, NM(933), SITE(83233))) ? ({ const Value t123109[] = {get(q2_58903, NM(142), SITE(83231)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1277, undefined, t123109, uint32_t(5)); }) : ({ const Value t123110[] = {get(q2_58903, NM(142), SITE(83232)), Value(0.55)}; call(G.smooth_1229, undefined, t123110, uint32_t(2)); }))}; call(G.P6_1274, undefined, t123108, uint32_t(1)); }); set(q2_58903, NM(924), t123111, SITE(83234)); t123111; });
(void)({ const Value t123114 = ({ const Value t123112[] = {({ const Value t123113[] = {get(q2_58903, NM(2892), SITE(83235)), Value(0.55)}; call(G.smooth_1229, undefined, t123113, uint32_t(2)); })}; call(G.P6_1274, undefined, t123112, uint32_t(1)); }); set(q2_58903, NM(221), t123114, SITE(83236)); t123114; });
(void)({ const Value t123116 = ({ const Value t123115[] = {get(q2_58903, NM(801), SITE(83237))}; call(G.P6_1274, undefined, t123115, uint32_t(1)); }); set(q2_58903, NM(312), t123116, SITE(83238)); t123116; });
(void)({ const Value t123119 = ({ const Value t123118 = get(q2_58903, NM(933), SITE(83239)); !truthy(t123118) ? t123118 : ({ const Value t123117[] = {G.RUFF_1283}; call(G.P6_1274, undefined, t123117, uint32_t(1)); }); }); set(q2_58903, NM(121), t123119, SITE(83240)); t123119; });
}
}
return q2_58903;
}
// P7 36880
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value t_58949 = c[0]; 
return (truthy(({ const Value t123188 = t_58949; !truthy(t123188) ? t123188 : Value(G.DOM5_1296); })) ? ({ const Value t123187[] = {t_58949}; construct(global(NM(397), SITE(83265)), t123187, uint32_t(1)); }) : t_58949);
}
// ready2 36904
Value w9009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58950 = c[0]; 
if (!truthy(get(q2_58950, NM(1251), SITE(83266)))) {
{
for (Walk t123189(listed({TX(246), TX(850), TX(328), TX(6923), TX(6924), TX(648)})); t123189.next();) { Value k_58951 = t123189.now();
if (equal(Value(kindOf(element(q2_58950, k_58951))), TX(112))) {
{
if (equal(k_58951, TX(850))) {
{
(void)({ const Value t123190 = element(q2_58950, k_58951); set(q2_58950, NM(993), t123190, SITE(83267)); t123190; });
if (truthy(({ const Value t123192 = ({ const Value t123191 = get(q2_58950, NM(916), SITE(83268)); !truthy(t123191) ? t123191 : get(q2_58950, NM(254), SITE(83269)); }); !truthy(t123192) ? t123192 : get(q2_58950, NM(98), SITE(83270)); }))) {
(void)({ const Value t123194 = ({ const Value t123193[] = {q2_58950}; call(G.reach2_1301, undefined, t123193, uint32_t(1)); }); set(q2_58950, NM(990), t123194, SITE(83271)); t123194; });
}
}
}
if (equal(k_58951, TX(246))) {
(void)({ const Value t123196 = ({ const Value t123195[] = {element(q2_58950, k_58951), get(q2_58950, NM(455), SITE(83272))}; call(G.ridge_1302, undefined, t123195, uint32_t(2)); }); set(q2_58950, NM(653), t123196, SITE(83273)); t123196; });
}
(void)({ const Value t123198 = ({ const Value t123197[] = {element(q2_58950, k_58951)}; call(G.P7_1297, undefined, t123197, uint32_t(1)); }); put(q2_58950, k_58951, t123198); t123198; });
}
}
}
(void)({ const bool t123199 = true; set(q2_58950, NM(1251), Value(t123199), SITE(83274)); t123199; });
}
}
return q2_58950;
}
// function 40166
static Sleeper g9283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60081 = c.fn->held_()[0]; Value S37_60082 = c[0]; 
Value n3_60083 = ({ const Value t126712 = S37_60082; ({ const Value t126713[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126712, NM(1063), SITE(85893), t126713, uint32_t(3)); }); }); Value t_60084 = ({ const Value t126714[] = {S37_60082}; call(G.table3_1473, undefined, t126714, uint32_t(1)); }); Value l_60085 = Value(array()); Value c2_60086 = ({ const Value t126715 = S37_60082; ({ const Value t126716[] = {TX(1626), Value((num(get(S37_60082, NM(7), SITE(85894))) - 1.8)), get(S37_60082, NM(139), SITE(85895)), made(SHAPE(238), {({ const Value t126717 = S37_60082; ({ const Value t126718[] = {TX(1293), TX(1154), TX(156)}; invoke(t126717, NM(1063), SITE(85896), t126718, uint32_t(3)); }); })})}; invoke(t126715, NM(684), SITE(85897), t126716, uint32_t(4)); }); });
(void)({ const bool t126720 = ({ const bool t126719 = true; set(c2_60086, NM(1093), Value(t126719), SITE(85898)); t126719; }); set(t_60084, NM(1093), Value(t126720), SITE(85899)); t126720; });
{ double i_60089 = 0.0;
for (; less(Value(i_60089), n3_60083, 0); (i_60089 = (i_60089 + 1.0))) {
{
Value a2_60090 = ({ const Value t126722 = S37_60082; ({ const Value t126723[] = {({ const Value t126724 = S37_60082; ({ const Value t126725[] = {({ const Value t126726 = get(o_60081, NM(696), SITE(85900)); truthy(t126726) ? t126726 : listed({TX(996), TX(1219), TX(1276), TX(1045), TX(40), TX(995)}); })}; invoke(t126724, NM(1063), SITE(85901), t126725, uint32_t(1)); }); }), TX(13)}; invoke(t126722, NM(1064), SITE(85902), t126723, uint32_t(2)); }); });
(void)({ const Value t126727 = a2_60090; const Value t126729 = get(t126727, NM(7), SITE(85903)); const double t126730 = (num(t126729) - (i_60089 * 0.9)); set(t126727, NM(7), Value(t126730), SITE(85904)); t126730; });
(void)({ const Value t126731 = l_60085; ({ const Value t126732[] = {a2_60090}; invoke(t126731, NM(2), SITE(85905), t126732, uint32_t(1)); }); });
}
} }
Value X_60087 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t126733 = S37_60082; ({ Arr* t126734 = array(1); spread(t126734, ({ const Value t126735 = l_60085; ({ const Value t126736[] = {Value(function(w9284, "", 2, {S37_60082, X_60087}, 2))}; invoke(t126735, NM(16), SITE(85906), t126736, uint32_t(1)); }); })); const Value t126734r = invoke(t126733, NM(300), SITE(85907), t126734->a, uint32_t(t126734->n)); keep(t126734); t126734r; }); })});
(void)(co_await Each{({ const Value t126737 = element(l_60085, 0.0); ({ const Value t126738[] = {TX(212), Value(2.4)}; invoke(t126737, NM(1066), SITE(85908), t126738, uint32_t(2)); }); })});
(void)({ const bool t126740 = ({ const bool t126739 = false; set(c2_60086, NM(1093), Value(t126739), SITE(85909)); t126739; }); set(t_60084, NM(1093), Value(t126740), SITE(85910)); t126740; });
Value seats2_60088 = ({ const Value t126741 = l_60085; ({ const Value t126742[] = {Value(function(w9285, "", 2, {X_60087, S37_60082}, 2))}; invoke(t126741, NM(16), SITE(85911), t126742, uint32_t(1)); }); });
{ double r_60095 = 0.0;
for (; ({ double t126746 = r_60095; less(Value(t126746), ({ const Value t126744 = S37_60082; ({ const Value t126745[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t126744, NM(1063), SITE(85912), t126745, uint32_t(3)); }); }), 0); }); (r_60095 = (r_60095 + 1.0))) {
{
(void)(co_await Each{({ const Value t126747 = S37_60082; ({ Arr* t126748 = array(1); spread(t126748, ({ const Value t126749 = l_60085; ({ const Value t126750[] = {Value(function(w9286, "", 1, {S37_60082, o_60081}, 2))}; invoke(t126749, NM(16), SITE(85913), t126750, uint32_t(1)); }); })); const Value t126748r = invoke(t126747, NM(300), SITE(85914), t126748->a, uint32_t(t126748->n)); keep(t126748); t126748r; }); })});
if (truthy(({ const Value t126751 = S37_60082; ({ const Value t126752[] = {Value(0.35)}; invoke(t126751, NM(254), SITE(85915), t126752, uint32_t(1)); }); }))) {
(void)({ const Value t126753 = S37_60082; ({ const Value t126754[] = {({ const Value t126755 = S37_60082; ({ const Value t126756[] = {TX(1057), TX(1366), TX(1290)}; invoke(t126755, NM(1063), SITE(85916), t126756, uint32_t(3)); }); }), Value((-22.0)), element(l_60085, 0.0)}; invoke(t126753, NM(1048), SITE(85917), t126754, uint32_t(3)); }); });
}
if (truthy(({ const Value t126757 = S37_60082; ({ const Value t126758[] = {Value(0.12)}; invoke(t126757, NM(254), SITE(85918), t126758, uint32_t(1)); }); }))) {
(void)({ const Value t126759 = S37_60082; ({ const Value t126760[] = {TX(1268), Value((-24.0)), element(l_60085, 0.0)}; invoke(t126759, NM(1048), SITE(85919), t126760, uint32_t(3)); }); });
}
if (truthy(({ const Value t126763 = get(o_60081, NM(735), SITE(85920)); !truthy(t126763) ? t126763 : ({ const Value t126761 = S37_60082; ({ const Value t126762[] = {Value(0.3)}; invoke(t126761, NM(254), SITE(85921), t126762, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t126764 = o_60081; ({ const Value t126765[] = {S37_60082, l_60085}; invoke(t126764, NM(735), SITE(85922), t126765, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t126766 = l_60085; ({ const Value t126767[] = {Value(function(w9287, "", 1, {}, 2))}; invoke(t126766, NM(21), SITE(85923), t126767, uint32_t(1)); }); });
(void)({ const Value t126768 = seats2_60088; ({ const Value t126769[] = {Value(function(w9288, "", 1, {}, 2))}; invoke(t126768, NM(21), SITE(85924), t126769, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126770 = S37_60082; ({ Arr* t126771 = array(2); t126771->push(({ const Value t126772 = element(l_60085, 0.0); ({ const Value t126773[] = {TX(212), Value(3.0)}; invoke(t126772, NM(1066), SITE(85925), t126773, uint32_t(2)); }); })); spread(t126771, ({ const Value t126776 = ({ const Value t126774 = l_60085; ({ const Value t126775[] = {Value(1.0)}; invoke(t126774, NM(232), SITE(85926), t126775, uint32_t(1)); }); }); ({ const Value t126777[] = {Value(function(w9289, "", 1, {S37_60082}, 2))}; invoke(t126776, NM(16), SITE(85927), t126777, uint32_t(1)); }); })); const Value t126771r = invoke(t126770, NM(300), SITE(85928), t126771->a, uint32_t(t126771->n)); keep(t126771); t126771r; }); })});
(void)({ const bool t126779 = ({ const bool t126778 = true; set(c2_60086, NM(1070), Value(t126778), SITE(85929)); t126778; }); set(t_60084, NM(1070), Value(t126779), SITE(85930)); t126779; });
(void)(co_await Each{({ const Value t126780 = S37_60082; ({ Arr* t126781 = array(1); spread(t126781, ({ const Value t126782 = l_60085; ({ const Value t126783[] = {Value(function(w9290, "", 1, {}, 2))}; invoke(t126782, NM(16), SITE(85931), t126783, uint32_t(1)); }); })); const Value t126781r = invoke(t126780, NM(300), SITE(85932), t126781->a, uint32_t(t126781->n)); keep(t126781); t126781r; }); })});
co_return undefined;
}
Value w9283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 46117
Value w9445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87916)), NM(1305), SITE(87917));
}
// z 46294
Value w9476(const Call& c) { (void)c;   const Value g_60669 = c.fn->held_()[0];   
return Value(f9474(g_60669));
}
// box 46946
Value w9593(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value m3_61035 = c.fn->held_()[3]; const Value line9_61036 = c.fn->held_()[4]; const Value x_61033 = c.fn->held_()[5]; const Value d_61038 = c.fn->held_()[6]; const Value y_61034 = c.fn->held_()[7];  Value u_61043 = c[0]; Value v_61044 = c[1]; Value w_61045 = c[2]; Value h4_61046 = c[3]; Value col_61047 = c[4]; Value t130826 = c[5]; if (t130826.undef()) t130826 = Value(true); Value ink2_61048 = t130826; 
(void)({ const Value t130827 = c2_61037; invoke(t130827, NM(180), SITE(89170), nullptr, uint32_t(0)); });
(void)({ const Value t130828 = c2_61037; ({ const Value t130829[] = {({ const Value t130830[] = {f9591(u_61043, x_61033, m3_61035, d_61038), f9591(add(u_61043, w_61045), x_61033, m3_61035, d_61038)}; call(G.min8_1530, undefined, t130830, uint32_t(2)); }), Value(f9592(add(v_61044, h4_61046), y_61034, m3_61035)), Value((num(({ const Value t130831[] = {w_61045}; call(G.abs7_1532, undefined, t130831, uint32_t(1)); })) * num(m3_61035))), Value((num(h4_61046) * num(m3_61035)))}; invoke(t130828, NM(245), SITE(89171), t130829, uint32_t(4)); }); });
(void)({ const Value t130832 = col_61047; set(c2_61037, NM(27), t130832, SITE(89172)); t130832; });
(void)({ const Value t130833 = c2_61037; invoke(t130833, NM(182), SITE(89173), nullptr, uint32_t(0)); });
if (truthy(ink2_61048)) {
{
(void)({ const Value t130834 = line9_61036; set(c2_61037, NM(179), t130834, SITE(89174)); t130834; });
(void)({ const double t130835 = 0.8; set(c2_61037, NM(183), Value(t130835), SITE(89175)); t130835; });
(void)({ const Value t130836 = c2_61037; invoke(t130836, NM(184), SITE(89176), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// far7 49257
double f9841(Value X_62064, Value w_62017) { Globals& G = *now_; 
return ({ Value t132948 = ({ const Value t132945[] = {({ const Value t132946 = w_62017; ({ const Value t132947[] = {X_62064}; invoke(t132946, NM(147), SITE(90657), t132947, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t132945, uint32_t(1)); }); (num(t132948) - G.OURS_265); });
}
Value w9841(const Call& c) { (void)c; const Value w_62017 = c.fn->held_()[0]; return Value(f9841(c[0], w_62017)); }
// function 49516
Value w9887(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_62352 = c.fn->held_()[0]; const Value on13_62359 = c.fn->held_()[1]; const Value area5_62355 = c.fn->held_()[2];  Value h4_62366 = c[0]; 
double X_62367 = (8.0 * num(({ const Value t133431[] = {Value((num(add(S03_62352, Value(({ Value t133433 = ({ const Value t133432[] = {Value(0.0)}; call(h4_62366, undefined, t133432, uint32_t(1)); }); (num(t133433) * G.CELL7_1594); })))) / 8.0))}; call(G.floor4_1599, undefined, t133431, uint32_t(1)); }))); Value o_62368 = (less(({ const Value t133436[] = {Value(1.0)}; call(h4_62366, undefined, t133436, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t133434 = self; ({ const Value t133435[] = {Value(X_62367), Value((-1.0)), Value(0.0)}; invoke(t133434, NM(549), SITE(90768), t133435, uint32_t(3)); }); }));
if ((equal(o_62368, null) || !truthy(({ const Value t133437[] = {Value(X_62367), Value((X_62367 + 8.0))}; call(on13_62359, undefined, t133437, uint32_t(2)); })))) {
return undefined;
}
double f3_62369 = (less(({ const Value t133440[] = {Value(2.0)}; call(h4_62366, undefined, t133440, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t133438[] = {Value(3.0)}; call(h4_62366, undefined, t133438, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t133439[] = {Value(3.0)}; call(h4_62366, undefined, t133439, uint32_t(1)); }))))); double n3_62370 = (less(({ const Value t133441[] = {Value(4.0)}; call(h4_62366, undefined, t133441, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t133442[] = {listed({listed({Value(X_62367), Value((num(o_62368) - 1.8))}), listed({Value((X_62367 + (8.0 * n3_62370))), Value((num(o_62368) - 1.8))}), listed({Value((X_62367 + (8.0 * n3_62370))), add(o_62368, Value(1.8))}), listed({Value(X_62367), add(o_62368, Value(1.8))})}), Value(f3_62369), made(SHAPE(1575), {Value(0.35)})}; call(area5_62355, undefined, t133442, uint32_t(3)); });
return undefined;
}
// function 49526
Value w9891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62378 = c[0]; Value u_62379 = c[1]; 
return (less(u_62379, Value(0.6), 0) ? Value(0.0) : ({ const Value t133458 = ({ const Value t133456 = self; ({ const Value t133457[] = {X_62378, Value((-1.0)), Value(0.0)}; invoke(t133456, NM(549), SITE(90772), t133457, uint32_t(3)); }); }); !t133458.none() ? t133458 : Value(0.0); }));
}
// air 51770
Value w10035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63314 = c[0]; Value s2_63315 = c[1]; Value t_63316 = c[2]; 
(void)({ const Value t135274 = (truthy(get(o_63314, NM(482), SITE(91836))) ? ({ const Value t135273 = get(o_63314, NM(523), SITE(91834)); !t135273.none() ? t135273 : Value(0.0); }) : get(o_63314, NM(134), SITE(91835))); set(o_63314, NM(119), t135274, SITE(91837)); t135274; });
{
Value q2_63327 = ({ const Value t135275 = get(self, NM(150), SITE(91838)); ({ const Value t135276[] = {s2_63315, t_63316}; invoke(t135275, NM(436), SITE(91839), t135276, uint32_t(2)); }); });
(void)({ const Value t135277 = element(q2_63327, 1.0); set(o_63314, NM(145), t135277, SITE(91840)); t135277; });
(void)({ const Value t135278 = element(q2_63327, 2.0); set(o_63314, NM(915), t135278, SITE(91841)); t135278; });
}
Value F7_63317 = ({ const Value t135279 = self; ({ const Value t135280[] = {get(self, NM(577), SITE(91842)), s2_63315, t_63316, o_63314, get(self, NM(1425), SITE(91843))}; invoke(t135279, NM(1473), SITE(91844), t135280, uint32_t(5)); }); });
Value mixS_63318 = null;
if (less(get(self, NM(569), SITE(91845)), Value(1.0), 0)) {
{
Value G17_63328 = ({ const Value t135281 = self; ({ const Value t135282[] = {get(self, NM(1235), SITE(91846)), s2_63315, t_63316, o_63314, get(self, NM(644), SITE(91847))}; invoke(t135281, NM(1473), SITE(91848), t135282, uint32_t(5)); }); }); Value u_63329 = get(self, NM(569), SITE(91849));
for (Walk t135283(G.KEYS_1705); t135283.next();) { Value k_63332 = t135283.now();
{
bool more8_63333 = ({ Value t135284 = element(F7_63317, k_63332); less(t135284, element(G17_63328, k_63332), 1); }); bool late3_63334 = ((equal(k_63332, TX(7108)) || equal(k_63332, TX(7109))) || equal(k_63332, TX(1844)));
(void)({ const Value t135291 = ({ const Value t135285[] = {element(G17_63328, k_63332), element(F7_63317, k_63332), (late3_63334 ? (more8_63333 ? ({ const Value t135286[] = {u_63329, Value(0.35), Value(1.0)}; call(G.ease_259, undefined, t135286, uint32_t(3)); }) : ({ const Value t135287[] = {u_63329, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t135287, uint32_t(3)); })) : (((equal(k_63332, TX(7110)) || equal(k_63332, TX(7111))) || equal(k_63332, TX(7112))) ? (more8_63333 ? ({ const Value t135288[] = {u_63329, Value(0.0), Value(0.75)}; call(G.ease_259, undefined, t135288, uint32_t(3)); }) : ({ const Value t135289[] = {u_63329, Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t135289, uint32_t(3)); })) : ({ const Value t135290[] = {u_63329, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135290, uint32_t(3)); })))}; call(G.mix3_257, undefined, t135285, uint32_t(3)); }); put(F7_63317, k_63332, t135291); t135291; });
}
}
(void)({ const Value t135293 = ({ const Value t135292[] = {get(G17_63328, NM(393), SITE(91850)), get(F7_63317, NM(393), SITE(91851)), u_63329}; call(G.mix3_257, undefined, t135292, uint32_t(3)); }); set(F7_63317, NM(393), t135293, SITE(91852)); t135293; });
Value own9_63330 = get(F7_63317, NM(135), SITE(91853));
(void)({ const Value t135296 = ({ const Value t135294[] = {get(G17_63328, NM(135), SITE(91854)), get(F7_63317, NM(135), SITE(91855)), ({ const Value t135295[] = {u_63329, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135295, uint32_t(3)); })}; call(G.mix3_257, undefined, t135294, uint32_t(3)); }); set(F7_63317, NM(135), t135296, SITE(91856)); t135296; });
(void)(mixS_63318 = ({ const Value t135297[] = {Value((1.0 - num(({ const Value t135298[] = {get(G17_63328, NM(135), SITE(91857)), Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135298, uint32_t(3)); })))), Value((1.0 - num(({ const Value t135299[] = {own9_63330, Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135299, uint32_t(3)); })))), ({ const Value t135300[] = {u_63329, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135300, uint32_t(3)); })}; call(G.mix3_257, undefined, t135297, uint32_t(3)); }));
double d_63331 = ({ Value t135301 = get(F7_63317, NM(145), SITE(91858)); (num(t135301) - num(get(G17_63328, NM(145), SITE(91859)))); });
(void)(d_63331 = ({ double t135302 = d_63331; (t135302 - ((2.0 * M_PI) * Jround(((d_63331 / 2.0) / M_PI)))); }));
(void)({ const Value t135304 = ({ Value t135303 = get(G17_63328, NM(145), SITE(91860)); add(t135303, Value((d_63331 * num(u_63329)))); }); set(F7_63317, NM(145), t135304, SITE(91861)); t135304; });
}
}
if ((less(element(get(self, NM(2964), SITE(91862)), 1.0), Value(0.001), 1) && !equal(get(self, NM(577), SITE(91863)), TX(7084)))) {
{
double u_63335 = ({ double t135308 = ({ Value t135306 = element(get(self, NM(2964), SITE(91864)), 1.0); (num(t135306) * (1.0 - num(({ const Value t135305[] = {get(F7_63317, NM(134), SITE(91865)), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t135305, uint32_t(3)); })))); }); (t135308 * (1.0 - num(({ const Value t135307[] = {get(F7_63317, NM(210), SITE(91866)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t135307, uint32_t(3)); })))); }); Value c2_63336 = element(get(self, NM(2964), SITE(91867)), 0.0);
(void)({ const Value t135310 = ({ const Value t135309[] = {get(F7_63317, NM(207), SITE(91868)), c2_63336, Value(u_63335)}; call(G.mix3_257, undefined, t135309, uint32_t(3)); }); set(F7_63317, NM(207), t135310, SITE(91869)); t135310; });
(void)({ const Value t135313 = ({ const Value t135311[] = {get(F7_63317, NM(1289), SITE(91870)), ({ const Value t135312[] = {Value(((num(c2_63336) * 1.25) - 0.3))}; call(G.clamp4_256, undefined, t135312, uint32_t(1)); }), Value(u_63335)}; call(G.mix3_257, undefined, t135311, uint32_t(3)); }); set(F7_63317, NM(1289), t135313, SITE(91871)); t135313; });
(void)({ const Value t135316 = ({ const Value t135314[] = {get(F7_63317, NM(1290), SITE(91872)), ({ const Value t135315[] = {Value((num(c2_63336) * 0.8))}; call(G.clamp4_256, undefined, t135315, uint32_t(1)); }), Value(u_63335)}; call(G.mix3_257, undefined, t135314, uint32_t(3)); }); set(F7_63317, NM(1290), t135316, SITE(91873)); t135316; });
(void)({ const Value t135319 = ({ const Value t135317[] = {get(F7_63317, NM(494), SITE(91874)), ({ const Value t135318[] = {Value((1.12 - (0.95 * num(c2_63336))))}; call(G.clamp4_256, undefined, t135318, uint32_t(1)); }), Value(u_63335)}; call(G.mix3_257, undefined, t135317, uint32_t(3)); }); set(F7_63317, NM(494), t135319, SITE(91875)); t135319; });
(void)({ const Value t135322 = ({ const Value t135320[] = {get(F7_63317, NM(330), SITE(91876)), ({ const Value t135321[] = {Value((1.05 - (0.8 * num(c2_63336))))}; call(G.clamp4_256, undefined, t135321, uint32_t(1)); }), Value(u_63335)}; call(G.mix3_257, undefined, t135320, uint32_t(3)); }); set(F7_63317, NM(330), t135322, SITE(91877)); t135322; });
}
}
Value g_63319 = get(self, NM(392), SITE(91878)); bool in__63320 = !!truthy(get(o_63314, NM(482), SITE(91879))); Value T5_63321 = (less(get(F7_63317, NM(135), SITE(91884)), Value(3.0), 1) ? Value(({ Value t135325 = get(F7_63317, NM(135), SITE(91880)); (num(t135325) - ({ double t135324 = (0.7 * (num(get(F7_63317, NM(135), SITE(91881))) - 3.0)); (t135324 * num(({ const Value t135323[] = {get(g_63319, NM(2974), SITE(91882)), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t135323, uint32_t(3)); }))); })); })) : get(F7_63317, NM(135), SITE(91883))); Value snowy7_63322 = ({ const Value t135327 = mixS_63318; !t135327.none() ? t135327 : Value((1.0 - num(({ const Value t135326[] = {T5_63321, Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135326, uint32_t(3)); })))); }); double w10_63323 = ({ Value t135329 = get(F7_63317, NM(302), SITE(91885)); (num(t135329) * (1.0 + ({ Value t135328 = get(self, NM(266), SITE(91886)); (num(t135328) * (0.22 + (0.4 * num(get(F7_63317, NM(1292), SITE(91887)))))); }))); }); double along3_63324 = std::cos(({ Value t135330 = get(F7_63317, NM(145), SITE(91888)); (num(t135330) - num(get(o_63314, NM(438), SITE(91889)))); }));
(void)({ const Value t135331 = get(o_63314, NM(135), SITE(91890)); set(o_63314, NM(1664), t135331, SITE(91891)); t135331; });
(void)({ const Value t135332 = T5_63321; set(o_63314, NM(135), t135332, SITE(91892)); t135332; });
(void)({ const double t135334 = ({ Value t135333 = get(o_63314, NM(518), SITE(91893)); (num(t135333) / (287.05 * num(add(T5_63321, Value(273.15))))); }); set(o_63314, NM(519), Value(t135334), SITE(91894)); t135334; });
(void)({ const Value t135335 = get(F7_63317, NM(207), SITE(91895)); set(o_63314, NM(207), t135335, SITE(91896)); t135335; });
(void)({ const Value t135336 = get(F7_63317, NM(393), SITE(91897)); set(o_63314, NM(393), t135336, SITE(91898)); t135336; });
for (Walk t135337(G.LAY_1704); t135337.next();) { Value k_63337 = t135337.now();
(void)({ const Value t135338 = element(F7_63317, k_63337); put(o_63314, k_63337, t135338); t135338; });
}
(void)({ const Value t135339 = get(F7_63317, NM(1184), SITE(91899)); set(o_63314, NM(1216), t135339, SITE(91900)); t135339; });
(void)({ const Value t135342 = ({ const Value t135340 = self; ({ const Value t135341[] = {s2_63315}; invoke(t135340, NM(450), SITE(91901), t135341, uint32_t(1)); }); }); set(o_63314, NM(450), t135342, SITE(91902)); t135342; });
(void)({ const double t135346 = ({ double t135345 = (60.0 + (60.0 * num(get(F7_63317, NM(1184), SITE(91903))))); (t135345 + (45.0 * num(({ const Value t135343[] = {get(self, NM(137), SITE(91904)), Value(114.0), Value(({ double t135344 = (num(s2_63315) / 5200.0); (t135344 + (num(t_63316) * 0.5)); }))}; call(G.noise_261, undefined, t135343, uint32_t(3)); })))); }); set(o_63314, NM(2985), Value(t135346), SITE(91905)); t135346; });
Value above2_63325 = ({ const Value t135347[] = {Value(({ Value t135348 = get(o_63314, NM(42), SITE(91906)); (num(t135348) - num(get(o_63314, NM(450), SITE(91907)))); })), Value((num(get(o_63314, NM(2985), SITE(91908))) * 0.75)), Value((num(get(o_63314, NM(2985), SITE(91909))) * 1.15))}; call(G.ease_259, undefined, t135347, uint32_t(3)); });
(void)({ const double t135350 = (in__63320 ? 0.0 : ({ Value t135349 = get(F7_63317, NM(1184), SITE(91910)); (num(t135349) * (1.0 - (0.97 * num(above2_63325)))); })); set(o_63314, NM(1184), Value(t135350), SITE(91911)); t135350; });
(void)({ const Value t135351 = (in__63320 ? Value(0.0) : get(F7_63317, NM(210), SITE(91912))); set(o_63314, NM(210), t135351, SITE(91913)); t135351; });
(void)({ const Value t135352 = (in__63320 ? Value(0.0) : get(F7_63317, NM(1291), SITE(91914))); set(o_63314, NM(1291), t135352, SITE(91915)); t135352; });
(void)({ const Value t135353 = get(F7_63317, NM(1201), SITE(91916)); set(o_63314, NM(1201), t135353, SITE(91917)); t135353; });
(void)({ const Value t135354 = get(F7_63317, NM(1382), SITE(91918)); set(o_63314, NM(1382), t135354, SITE(91919)); t135354; });
(void)({ const Value t135356 = ({ const Value t135355[] = {Value(((num(get(F7_63317, NM(302), SITE(91920))) - 8.0) / 24.0))}; call(G.clamp4_256, undefined, t135355, uint32_t(1)); }); set(o_63314, NM(1217), t135356, SITE(91921)); t135356; });
(void)({ const Value t135357 = get(F7_63317, NM(1292), SITE(91922)); set(o_63314, NM(1292), t135357, SITE(91923)); t135357; });
(void)({ const Value t135358 = get(F7_63317, NM(479), SITE(91924)); set(o_63314, NM(479), t135358, SITE(91925)); t135358; });
(void)({ const Value t135359 = snowy7_63322; set(o_63314, NM(1036), t135359, SITE(91926)); t135359; });
(void)({ const Value t135360 = (in__63320 ? Value(0.0) : get(F7_63317, NM(134), SITE(91927))); set(o_63314, NM(134), t135360, SITE(91928)); t135360; });
(void)({ const bool t135361 = (less(get(F7_63317, NM(134), SITE(91929)), Value(0.0), 1) && less(T5_63321, Value(1.5), 0)); set(o_63314, NM(273), Value(t135361), SITE(91930)); t135361; });
(void)({ const double t135362 = Jmax(0.2, w10_63323); set(o_63314, NM(345), Value(t135362), SITE(91931)); t135362; });
(void)({ const double t135363 = (in__63320 ? 0.0 : ((w10_63323 * 0.72) * along3_63324)); set(o_63314, NM(302), Value(t135363), SITE(91932)); t135363; });
(void)({ const double t135365 = (in__63320 ? 0.0 : ((w10_63323 * 0.72) * std::sin(({ Value t135364 = get(F7_63317, NM(145), SITE(91933)); (num(t135364) - num(get(o_63314, NM(438), SITE(91934)))); })))); set(o_63314, NM(115), Value(t135365), SITE(91935)); t135365; });
(void)({ const Value t135369 = ({ const Value t135366[] = {Value((42000.0 * std::exp(({ double t135368 = ((-2.6) * num(get(F7_63317, NM(393), SITE(91936)))); (t135368 * num(({ const Value t135367 = get(get(self, NM(79), SITE(91937)), NM(521), SITE(91938)); !t135367.none() ? t135367 : Value(1.0); }))); })))), get(o_63314, NM(134), SITE(91939)), snowy7_63322, get(o_63314, NM(1184), SITE(91940)), get(o_63314, NM(210), SITE(91941))}; call(G.seeing_1720, undefined, t135366, uint32_t(5)); }); set(o_63314, NM(205), t135369, SITE(91942)); t135369; });
double wet7_63326 = (in__63320 ? 0.0 : (1.0 - std::exp(((-num(get(g_63319, NM(539), SITE(91943)))) / 0.16))));
(void)({ const double t135370 = wet7_63326; set(o_63314, NM(520), Value(t135370), SITE(91944)); t135370; });
(void)({ const double t135371 = Jmin(0.45, wet7_63326); set(o_63314, NM(539), Value(t135371), SITE(91945)); t135371; });
(void)({ const Value t135373 = (in__63320 ? Value(0.0) : ({ Value t135372 = get(g_63319, NM(539), SITE(91946)); add(t135372, Value((0.025 * num(get(g_63319, NM(1727), SITE(91947)))))); })); set(o_63314, NM(1934), t135373, SITE(91948)); t135373; });
(void)({ const Value t135374 = get(g_63319, NM(1727), SITE(91949)); set(o_63314, NM(1727), t135374, SITE(91950)); t135374; });
(void)({ const Value t135375 = get(g_63319, NM(282), SITE(91951)); set(o_63314, NM(282), t135375, SITE(91952)); t135375; });
(void)({ const Value t135376 = get(g_63319, NM(2974), SITE(91953)); set(o_63314, NM(2974), t135376, SITE(91954)); t135376; });
(void)({ const double t135380 = ({ Value t135378 = ({ const Value t135377[] = {get(g_63319, NM(2974), SITE(91955)), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t135377, uint32_t(3)); }); double t135379 = (1.0 - Jpow((1.0 - num(get(g_63319, NM(273), SITE(91956)))), 2.0)); Jmax(Jmax(num(t135378), t135379), (0.62 * num(get(g_63319, NM(2961), SITE(91957))))); }); set(o_63314, NM(995), Value(t135380), SITE(91958)); t135380; });
(void)({ const Value t135381 = get(g_63319, NM(2961), SITE(91959)); set(o_63314, NM(2961), t135381, SITE(91960)); t135381; });
(void)({ const Value t135382 = (in__63320 ? Value(0.0) : get(g_63319, NM(273), SITE(91961))); set(o_63314, NM(1307), t135382, SITE(91962)); t135382; });
(void)({ const Value t135383 = (in__63320 ? Value(0.0) : get(g_63319, NM(2959), SITE(91963))); set(o_63314, NM(2959), t135383, SITE(91964)); t135383; });
(void)({ const Value t135384 = get(g_63319, NM(210), SITE(91965)); set(o_63314, NM(821), t135384, SITE(91966)); t135384; });
(void)({ const Value t135385 = get(g_63319, NM(1205), SITE(91967)); set(o_63314, NM(1205), t135385, SITE(91968)); t135385; });
return o_63314;
}
// constructor 52251
Value w10072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_63503 = c[0]; 
(void)({ const Value t135904 = view10_63503; set(self, NM(188), t135904, SITE(92391)); t135904; });
(void)({ const Value t135905 = get(view10_63503, NM(4), SITE(92392)); set(self, NM(4), t135905, SITE(92393)); t135905; });
(void)({ const Value t135906 = get(global(NM(14), SITE(92394)), NM(1306), SITE(92395)); set(self, NM(1305), t135906, SITE(92396)); t135906; });
(void)({ const Value t135907 = Value(array()); set(self, NM(204), t135907, SITE(92397)); t135907; });
(void)({ const Value t135908 = Value(object()); set(self, NM(2785), t135908, SITE(92398)); t135908; });
(void)({ const Value t135909 = construct(global(NM(423), SITE(92399)), nullptr, uint32_t(0)); set(self, NM(2076), t135909, SITE(92400)); t135909; });
(void)({ const Value t135910 = construct(global(NM(423), SITE(92401)), nullptr, uint32_t(0)); set(self, NM(2996), t135910, SITE(92402)); t135910; });
(void)({ const Value t135911 = Value(array()); set(self, NM(1488), t135911, SITE(92403)); t135911; });
(void)({ const Value t135912 = Value(array()); set(self, NM(1373), t135912, SITE(92404)); t135912; });
(void)({ const double t135913 = 0.0; set(self, NM(146), Value(t135913), SITE(92405)); t135913; });
return self;
}
// trampoline 52488
Value w10090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63613 = c[0]; Value e_63614 = c[1]; Value c2_63615 = c[2]; Value P15_63616 = c[3]; Value t_63617 = c[4]; 
(void)({ const Value t136270 = c2_63615; ({ const Value t136271[] = {Value(0.0), Value(1.8)}; invoke(t136270, NM(201), SITE(92692), t136271, uint32_t(2)); }); });
double a2_63618 = ({ double t136272 = ((-num(t_63617)) * 1.9); (t136272 * Jsign(num(get(e_63614, NM(2998), SITE(92693))))); }); double sq_63619 = (0.42 + (0.2 * std::sin(num(({ double t136273 = (num(t_63617) * 0.8); add(Value(t136273), get(e_63614, NM(50), SITE(92694))); })))));
(void)({ const Value t136274 = c2_63615; ({ const Value t136275[] = {Value(1.0), Value(1.0)}; invoke(t136274, NM(176), SITE(92695), t136275, uint32_t(2)); }); });
(void)({ const Value t136276 = c2_63615; ({ const Value t136277[] = {Value((0.15 * std::sin(num(t_63617))))}; invoke(t136276, NM(650), SITE(92696), t136277, uint32_t(1)); }); });
(void)({ const Value t136278 = c2_63615; invoke(t136278, NM(35), SITE(92697), nullptr, uint32_t(0)); });
(void)({ const Value t136279 = c2_63615; ({ const Value t136280[] = {Value(sq_63619), Value(1.0)}; invoke(t136279, NM(176), SITE(92698), t136280, uint32_t(2)); }); });
(void)({ const Value t136281 = c2_63615; invoke(t136281, NM(180), SITE(92699), nullptr, uint32_t(0)); });
(void)({ const Value t136282 = c2_63615; ({ const Value t136283[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_1739)}; invoke(t136282, NM(196), SITE(92700), t136283, uint32_t(5)); }); });
(void)({ const Value t136285 = ({ const Value t136284[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_63616, undefined, t136284, uint32_t(1)); }); set(c2_63615, NM(27), t136285, SITE(92701)); t136285; });
(void)({ const Value t136286 = c2_63615; const Value t136288 = get(t136286, NM(30), SITE(92702)); const double t136289 = (num(t136288) * 0.75); set(t136286, NM(30), Value(t136289), SITE(92703)); t136289; });
(void)({ const Value t136290 = c2_63615; invoke(t136290, NM(182), SITE(92704), nullptr, uint32_t(0)); });
(void)({ const Value t136291 = c2_63615; const Value t136293 = get(t136291, NM(30), SITE(92705)); const double t136294 = (num(t136293) / 0.75); set(t136291, NM(30), Value(t136294), SITE(92706)); t136294; });
(void)({ const Value t136296 = ({ const Value t136295[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_63616, undefined, t136295, uint32_t(1)); }); set(c2_63615, NM(179), t136296, SITE(92707)); t136296; });
(void)({ const double t136297 = 0.24; set(c2_63615, NM(183), Value(t136297), SITE(92708)); t136297; });
(void)({ const Value t136298 = c2_63615; invoke(t136298, NM(180), SITE(92709), nullptr, uint32_t(0)); });
(void)({ const Value t136299 = c2_63615; ({ const Value t136300[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_1739)}; invoke(t136299, NM(196), SITE(92710), t136300, uint32_t(5)); }); });
(void)({ const Value t136301 = c2_63615; invoke(t136301, NM(184), SITE(92711), nullptr, uint32_t(0)); });
(void)({ const Value t136302 = c2_63615; invoke(t136302, NM(40), SITE(92712), nullptr, uint32_t(0)); });
(void)({ const Value t136303 = get(K_63613, NM(269), SITE(92713)); set(c2_63615, NM(179), t136303, SITE(92714)); t136303; });
(void)({ const double t136304 = 0.06; set(c2_63615, NM(183), Value(t136304), SITE(92715)); t136304; });
(void)({ const Value t136305 = c2_63615; invoke(t136305, NM(180), SITE(92716), nullptr, uint32_t(0)); });
{ double i_63620 = 0.0;
for (; (i_63620 < 4.0); (i_63620 = (i_63620 + 1.0))) {
{
double b_63621 = (a2_63618 + (({ double t136307 = i_63620; (t136307 * G.TAU27_1739); }) / 4.0)); double X_63622 = ((std::cos(b_63621) * 1.75) * sq_63619); double Y_63623 = (std::sin(b_63621) * 1.75);
(void)({ const Value t136308 = c2_63615; ({ const Value t136309[] = {Value(X_63622), Value(Y_63623)}; invoke(t136308, NM(187), SITE(92717), t136309, uint32_t(2)); }); });
(void)({ const Value t136310 = c2_63615; ({ const Value t136311[] = {Value((X_63622 + 0.75)), Value((Y_63623 * 0.96))}; invoke(t136310, NM(186), SITE(92718), t136311, uint32_t(2)); }); });
}
} }
(void)({ const Value t136312 = c2_63615; invoke(t136312, NM(184), SITE(92719), nullptr, uint32_t(0)); });
return undefined;
}
// tiles 52530
Value w10092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63629 = c[0]; Value e_63630 = c[1]; Value c2_63631 = c[2]; Value P15_63632 = c[3]; Value t_63633 = c[4]; 
(void)({ const Value t136331 = ({ const Value t136330[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_63632, undefined, t136330, uint32_t(1)); }); set(c2_63631, NM(27), t136331, SITE(92732)); t136331; });
{ double i_63634 = 0.0;
for (; (i_63634 < 5.0); (i_63634 = (i_63634 + 1.0))) {
{
(void)({ const Value t136333 = c2_63631; invoke(t136333, NM(35), SITE(92733), nullptr, uint32_t(0)); });
(void)({ const Value t136334 = c2_63631; ({ const Value t136335[] = {Value(({ double t136337 = ((-i_63634) * 0.9); (t136337 + (0.5 * std::sin(({ double t136336 = (num(t_63633) * 2.0); (t136336 + (i_63634 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t136338 = (num(t_63633) * 1.7); (t136338 + (i_63634 * 1.3)); }))))}; invoke(t136334, NM(201), SITE(92734), t136335, uint32_t(2)); }); });
(void)({ const Value t136339 = c2_63631; ({ const Value t136340[] = {Value(({ double t136341 = (num(t_63633) * (4.0 + i_63634)); (t136341 + i_63634); }))}; invoke(t136339, NM(650), SITE(92735), t136340, uint32_t(1)); }); });
(void)({ const Value t136342 = c2_63631; invoke(t136342, NM(180), SITE(92736), nullptr, uint32_t(0)); });
(void)({ const Value t136343 = c2_63631; ({ const Value t136344[] = {Value((-0.2)), Value((-0.06))}; invoke(t136343, NM(187), SITE(92737), t136344, uint32_t(2)); }); });
(void)({ const Value t136345 = c2_63631; ({ const Value t136346[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t136345, NM(243), SITE(92738), t136346, uint32_t(4)); }); });
(void)({ const Value t136347 = c2_63631; ({ const Value t136348[] = {Value(0.2), Value(0.02)}; invoke(t136347, NM(186), SITE(92739), t136348, uint32_t(2)); }); });
(void)({ const Value t136349 = c2_63631; ({ const Value t136350[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t136349, NM(243), SITE(92740), t136350, uint32_t(4)); }); });
(void)({ const Value t136351 = c2_63631; invoke(t136351, NM(185), SITE(92741), nullptr, uint32_t(0)); });
(void)({ const Value t136352 = c2_63631; invoke(t136352, NM(182), SITE(92742), nullptr, uint32_t(0)); });
(void)({ const Value t136353 = c2_63631; invoke(t136353, NM(40), SITE(92743), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// held 52897
Value w10118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63733 = c[0]; Value x_63734 = c[1]; Value y_63735 = c[2]; Value m3_63736 = c[3]; Value o_63737 = c[4]; 
const Value t136877 = K_63733; needObject(t136877); Value c2_63738 = get(t136877, NM(160), SITE(93109)); Value here3_63739 = get(t136877, NM(151), SITE(93110)); Value time_63740 = get(t136877, NM(154), SITE(93111)); Value d_63741 = ({ const Value t136878 = get(o_63737, NM(145), SITE(93112)); truthy(t136878) ? t136878 : Value(1.0); }); Value k_63742 = ({ const Value t136879 = get(o_63737, NM(164), SITE(93113)); truthy(t136879) ? t136879 : Value(1.0); });
if (truthy(get(o_63737, NM(170), SITE(93114)))) {
{
Value w_63743 = ({ const Value t136880[] = {Value(((-num(get(here3_63739, NM(302), SITE(93115)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_256, undefined, t136880, uint32_t(3)); }); double sh3_63744 = (equal(get(o_63737, NM(170), SITE(93116)), Value(2.0)) ? (0.12 * std::sin(({ double t136881 = (num(time_63740) * 17.0); (t136881 + (num(x_63734) * 0.01)); }))) : 0.0);
(void)({ const Value t136882 = c2_63738; invoke(t136882, NM(35), SITE(93117), nullptr, uint32_t(0)); });
(void)({ const Value t136883 = c2_63738; ({ const Value t136884[] = {add(x_63734, Value((((num(d_63741) * 0.2) * num(m3_63736)) * num(k_63742)))), Value((num(y_63735) - (((equal(get(o_63737, NM(144), SITE(93118)), TX(1197)) ? 0.98 : 1.32) * num(m3_63736)) * num(k_63742))))}; invoke(t136883, NM(201), SITE(93119), t136884, uint32_t(2)); }); });
(void)({ const Value t136885 = c2_63738; ({ const Value t136886[] = {Value((((-num(w_63743)) * 0.6) + sh3_63744))}; invoke(t136885, NM(650), SITE(93120), t136886, uint32_t(1)); }); });
(void)({ const Value t136887 = c2_63738; ({ const Value t136888[] = {Value(({ double t136891 = (num(m3_63736) * num(k_63742)); (t136891 * num(({ const Value t136889[] = {Value(0.12), Value(1.0), ({ const Value t136890 = get(o_63737, NM(399), SITE(93121)); !t136890.none() ? t136890 : Value(1.0); })}; call(G.mix3_257, undefined, t136889, uint32_t(3)); }))); })), Value(((-num(m3_63736)) * num(k_63742)))}; invoke(t136887, NM(176), SITE(93122), t136888, uint32_t(2)); }); });
(void)({ const Value t136892 = c2_63738; const Value t136894 = get(t136892, NM(30), SITE(93123)); const double t136895 = (num(t136894) * num(({ const Value t136896[] = {({ const Value t136897 = get(o_63737, NM(399), SITE(93124)); !t136897.none() ? t136897 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_259, undefined, t136896, uint32_t(3)); }))); set(t136892, NM(30), Value(t136895), SITE(93125)); t136895; });
(void)({ const Value t136899 = ({ const Value t136898 = TX(91); set(c2_63738, NM(178), t136898, SITE(93126)); t136898; }); set(c2_63738, NM(177), t136899, SITE(93127)); t136899; });
(void)({ const double t136900 = (1.0 / num(m3_63736)); set(c2_63738, NM(183), Value(t136900), SITE(93128)); t136900; });
(void)({ const Value t136901 = get(K_63733, NM(269), SITE(93129)); set(c2_63738, NM(179), t136901, SITE(93130)); t136901; });
Value col_63745 = ({ const Value t136902 = K_63733; ({ const Value t136903[] = {({ const Value t136904 = K_63733; ({ const Value t136905[] = {({ const Value t136906 = get(K_63733, NM(192), SITE(93131)); ({ const Value t136907[] = {({ const Value t136908 = K_63733; ({ const Value t136909[] = {get(o_63737, NM(97), SITE(93132))}; invoke(t136908, NM(1511), SITE(93133), t136909, uint32_t(1)); }); })}; invoke(t136906, NM(297), SITE(93134), t136907, uint32_t(1)); }); }), get(get(K_63733, NM(192), SITE(93135)), NM(79), SITE(93136)), Value((0.3 * num(get(get(K_63733, NM(192), SITE(93137)), NM(224), SITE(93138)))))}; invoke(t136904, NM(264), SITE(93139), t136905, uint32_t(3)); }); })}; invoke(t136902, NM(263), SITE(93140), t136903, uint32_t(1)); }); });
(void)({ const Value t136910 = c2_63738; invoke(t136910, NM(180), SITE(93141), nullptr, uint32_t(0)); });
(void)({ const Value t136911 = c2_63738; ({ const Value t136912[] = {Value(0.0), Value((-0.12))}; invoke(t136911, NM(187), SITE(93142), t136912, uint32_t(2)); }); });
(void)({ const Value t136913 = c2_63738; ({ const Value t136914[] = {Value(0.0), Value(0.85)}; invoke(t136913, NM(186), SITE(93143), t136914, uint32_t(2)); }); });
(void)({ const Value t136915 = c2_63738; invoke(t136915, NM(184), SITE(93144), nullptr, uint32_t(0)); });
if (equal(get(o_63737, NM(170), SITE(93145)), Value(2.0))) {
{
(void)({ const Value t136916 = c2_63738; ({ const Value t136917[] = {Value(0.0), Value(0.85)}; invoke(t136916, NM(201), SITE(93146), t136917, uint32_t(2)); }); });
(void)({ const Value t136918 = self; ({ const Value t136919[] = {c2_63738, col_63745, Value(0.0)}; invoke(t136918, NM(494), SITE(93147), t136919, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t136920 = c2_63738; ({ const Value t136921[] = {Value(0.0), Value(0.62)}; invoke(t136920, NM(201), SITE(93148), t136921, uint32_t(2)); }); });
(void)({ const Value t136922[] = {c2_63738, Value(0.56), Value(0.28)}; call(G.awning_1743, undefined, t136922, uint32_t(3)); });
(void)({ const Value t136923 = col_63745; set(c2_63738, NM(27), t136923, SITE(93149)); t136923; });
(void)({ const Value t136924 = c2_63738; invoke(t136924, NM(182), SITE(93150), nullptr, uint32_t(0)); });
(void)({ const Value t136925 = c2_63738; invoke(t136925, NM(184), SITE(93151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136926 = c2_63738; invoke(t136926, NM(40), SITE(93152), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_63739, NM(135), SITE(93153)), Value(3.0), 0)) {
(void)({ const Value t136927 = self; ({ const Value t136928[] = {K_63733, add(x_63734, Value((((num(d_63741) * 0.22) * num(m3_63736)) * num(k_63742)))), Value((num(y_63735) - ((1.55 * num(m3_63736)) * num(k_63742)))), m3_63736, d_63741, Value((num(x_63734) * 0.13))}; invoke(t136927, NM(3006), SITE(93154), t136928, uint32_t(6)); }); });
}
return undefined;
}
// swarm 53121
Value w10143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_63882 = num(c.fn->held_()[0]); const Value css12_63858 = c.fn->held_()[1]; const Value mixc17_63859 = c.fn->held_()[2]; const Value L3_63860 = c.fn->held_()[3]; const Value air_63874 = c.fn->held_()[4]; const Value c2_63857 = c.fn->held_()[5]; const Value time_63862 = c.fn->held_()[6]; const Value q2_63856 = c.fn->held_()[7]; const double slim4_63871 = num(c.fn->held_()[8]); const double m3_63865 = num(c.fn->held_()[9]); const Value K_63855 = c.fn->held_()[10]; const Value z_63864 = c.fn->held_()[11]; const Value G17_63866 = c.fn->held_()[12];  Value front6_63896 = c[0]; 
if ((dusty2_63882 < 0.05)) {
return undefined;
}
double n3_63897 = Jround(((34.0 * num(get(get(self, NM(188), SITE(93506)), NM(1041), SITE(93507)))) + 8.0));
(void)({ const Value t137325 = ({ const Value t137323[] = {({ const Value t137324[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_63860, NM(303), SITE(93508)), Value((num(air_63874) * 0.6))}; call(mixc17_63859, undefined, t137324, uint32_t(3)); }), Value((0.95 * dusty2_63882))}; call(css12_63858, undefined, t137323, uint32_t(2)); }); set(c2_63857, NM(27), t137325, SITE(93509)); t137325; });
(void)({ const Value t137326 = c2_63857; invoke(t137326, NM(180), SITE(93510), nullptr, uint32_t(0)); });
{ double i_63898 = 0.0;
for (; (i_63898 < n3_63897); (i_63898 = (i_63898 + 1.0))) {
{
double w_63899 = (1.9 / (1.0 + (0.5 * num(({ const Value t137328[] = {Value(i_63898), Value(81.0)}; call(G.hash_260, undefined, t137328, uint32_t(2)); }))))); double a2_63900 = ({ double t137331 = (num(time_63862) * w_63899); (t137331 + ({ Value t137330 = ({ const Value t137329[] = {Value(i_63898), Value(82.0)}; call(G.hash_260, undefined, t137329, uint32_t(2)); }); (num(t137330) * G.TAU27_1739); })); }); bool F7_63901 = (std::sin(a2_63900) > 0.0);
if (!equal(Value(F7_63901), front6_63896)) {
continue;
}
double h4_63902 = ({ double t137334 = (150.0 * Jpow(num(({ const Value t137332[] = {Value(i_63898), Value(83.0)}; call(G.hash_260, undefined, t137332, uint32_t(2)); })), 1.7)); (t137334 + (12.0 * std::sin(({ double t137333 = (num(time_63862) * 0.8); (t137333 + i_63898); })))); }); double R5_63903 = (((({ Value t137336 = get(q2_63856, NM(158), SITE(93511)); (num(t137336) * (1.2 + (1.5 * num(({ const Value t137335[] = {Value(i_63898), Value(84.0)}; call(G.hash_260, undefined, t137335, uint32_t(2)); }))))); }) + (0.16 * h4_63902)) * slim4_63871) + 6.0); Value x_63904 = add(f10137(Value(h4_63902), K_63855, q2_63856, time_63862, z_63864), Value(((std::cos(a2_63900) * R5_63903) * m3_63865))); double y_63905 = (num(f10138(Value(h4_63902), K_63855, G17_63866, z_63864)) - (((std::sin(a2_63900) * R5_63903) * 0.16) * m3_63865)); double s2_63906 = Jmax(0.7, ({ double t137338 = ((1.2 + (3.0 * num(({ const Value t137337[] = {Value(i_63898), Value(85.0)}; call(G.hash_260, undefined, t137337, uint32_t(2)); })))) * m3_63865); (t137338 * (less(get(q2_63856, NM(139), SITE(93512)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_63907 = ({ double t137339 = (num(time_63862) * 5.0); (t137339 + i_63898); });
(void)({ const Value t137340 = c2_63857; ({ const Value t137341[] = {add(x_63904, Value((std::cos(b_63907) * s2_63906))), Value((y_63905 + (std::sin(b_63907) * s2_63906)))}; invoke(t137340, NM(187), SITE(93513), t137341, uint32_t(2)); }); });
(void)({ const Value t137342 = c2_63857; ({ const Value t137343[] = {Value((num(x_63904) - ((std::sin(b_63907) * s2_63906) * 0.4))), Value((y_63905 + ((std::cos(b_63907) * s2_63906) * 0.4)))}; invoke(t137342, NM(186), SITE(93514), t137343, uint32_t(2)); }); });
(void)({ const Value t137344 = c2_63857; ({ const Value t137345[] = {Value((num(x_63904) - (std::cos(b_63907) * s2_63906))), Value((y_63905 - (std::sin(b_63907) * s2_63906)))}; invoke(t137344, NM(186), SITE(93515), t137345, uint32_t(2)); }); });
(void)({ const Value t137346 = c2_63857; invoke(t137346, NM(185), SITE(93516), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137347 = c2_63857; invoke(t137347, NM(182), SITE(93517), nullptr, uint32_t(0)); });
if (truthy(({ const Value t137348 = front6_63896; !truthy(t137348) ? t137348 : Value(less(get(q2_63856, NM(139), SITE(93518)), Value(460.0), 0)); }))) {
{
Value a2_63908 = ({ double t137349 = (num(time_63862) * 0.9); add(Value(t137349), get(q2_63856, NM(137), SITE(93519))); }); double F7_63909 = std::sin(num(a2_63908));
if ((F7_63909 > 0.0)) {
{
double h4_63910 = (34.0 + (18.0 * std::sin((num(time_63862) * 0.5)))); Value x_63911 = ({ Value t137350 = f10137(Value(h4_63910), K_63855, q2_63856, time_63862, z_63864); add(t137350, Value(((std::cos(num(a2_63908)) * ((num(get(q2_63856, NM(158), SITE(93520))) * 1.8) + 8.0)) * m3_63865))); }); double k_63912 = Jmax(3.4, (m3_63865 * 1.7));
(void)({ const Value t137351 = c2_63857; invoke(t137351, NM(35), SITE(93521), nullptr, uint32_t(0)); });
(void)({ const Value t137352 = c2_63857; ({ const Value t137353[] = {x_63911, Value((num(f10138(Value(h4_63910), K_63855, G17_63866, z_63864)) - ((F7_63909 * 5.0) * m3_63865)))}; invoke(t137352, NM(201), SITE(93522), t137353, uint32_t(2)); }); });
(void)({ const Value t137354 = c2_63857; ({ const Value t137355[] = {Value((0.4 * std::sin(num(time_63862))))}; invoke(t137354, NM(650), SITE(93523), t137355, uint32_t(1)); }); });
Value col_63913 = ({ const Value t137356[] = {({ const Value t137357[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_63860, NM(303), SITE(93524)), Value((num(air_63874) * 0.5))}; call(mixc17_63859, undefined, t137357, uint32_t(3)); })}; call(css12_63858, undefined, t137356, uint32_t(1)); });
(void)({ const Value t137358 = K_63855; ({ const Value t137359[] = {c2_63857, TX(781), Value(0.0), Value(k_63912), Value(k_63912), made(SHAPE(1623), {Value(((std::cos(num(a2_63908)) > 0.0) ? (-1.0) : 1.0)), time_63862, col_63913, col_63913, ({ const Value t137360[] = {({ const Value t137361[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_63860, NM(303), SITE(93525)), Value((num(air_63874) * 0.5))}; call(mixc17_63859, undefined, t137361, uint32_t(3)); })}; call(css12_63858, undefined, t137360, uint32_t(1)); }), ({ const Value t137362[] = {({ const Value t137363[] = {get(L3_63860, NM(49), SITE(93526)), get(L3_63860, NM(303), SITE(93527)), air_63874}; call(mixc17_63859, undefined, t137363, uint32_t(3)); }), Value(0.5)}; call(css12_63858, undefined, t137362, uint32_t(2)); }), time_63862, Value(0.5)})}; invoke(t137358, NM(1522), SITE(93528), t137359, uint32_t(6)); }); });
(void)({ const Value t137364 = c2_63857; invoke(t137364, NM(40), SITE(93529), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// stones 54009
Value w10207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64659 = c[0]; Value A3_64660 = c[1]; 
const Value t138657 = K_64659; needObject(t138657); Value c2_64661 = get(t138657, NM(160), SITE(94678)); Value box10_64662 = get(t138657, NM(113), SITE(94679)); Value css12_64663 = get(t138657, NM(263), SITE(94680)); Value mixc17_64664 = get(t138657, NM(264), SITE(94681)); Value L3_64665 = get(t138657, NM(192), SITE(94682)); Value here3_64666 = get(t138657, NM(151), SITE(94683)); Value f3_64667 = get(t138657, NM(202), SITE(94684)); Value dz_64668 = get(t138657, NM(314), SITE(94685)); Value WHITE34_64669 = get(t138657, NM(1162), SITE(94686)); Value PX_64670 = get(t138657, NM(323), SITE(94687)); Value PY_64671 = get(t138657, NM(324), SITE(94688)); Value world_64672 = get(t138657, NM(150), SITE(94689)); Value time_64673 = get(t138657, NM(154), SITE(94690)); Value h4_64674 = get(here3_64666, NM(1291), SITE(94691)); Value own9_64675 = ({ const Value t138658 = get(get(K_64659, NM(152), SITE(94692)), NM(188), SITE(94693)); truthy(t138658) ? t138658 : Value(0.0); }); Value speed_64676 = ({ Value t138661 = ({ const Value t138659 = self; ({ const Value t138660[] = {own9_64675}; invoke(t138659, NM(709), SITE(94694), t138660, uint32_t(1)); }); }); add(t138661, get(here3_64666, NM(302), SITE(94695))); }); double climb_64677 = (num(own9_64675) * num(({ const Value t138662 = get(here3_64666, NM(418), SITE(94696)); truthy(t138662) ? t138662 : Value(0.0); }))); Value sky2_64678 = ({ const Value t138663 = self; ({ const Value t138664[] = {K_64659}; invoke(t138663, NM(3024), SITE(94697), t138664, uint32_t(1)); }); }); double big3_64679 = ({ double t138666 = std::sqrt((({ Value t138665 = get(box10_64662, NM(4), SITE(94698)); (num(t138665) * num(get(box10_64662, NM(203), SITE(94699)))); }) / 100000.0)); (t138666 * num(get(self, NM(1041), SITE(94700)))); }); double fall3_64680 = 14.0; double fast_64681 = (fall3_64680 / 8.5); Value expo_64682 = ({ const Value t138667[] = {Value((1.15 * num(({ const Value t138668 = get(self, NM(1099), SITE(94701)); truthy(t138668) ? t138668 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_256, undefined, t138667, uint32_t(3)); }); Value ice_64683 = ({ const Value t138669[] = {get(L3_64665, NM(49), SITE(94702)), WHITE34_64669, Value(0.75)}; call(mixc17_64664, undefined, t138669, uint32_t(3)); });
(void)({ const Value t138670 = TX(91); set(c2_64661, NM(178), t138670, SITE(94703)); t138670; });
for (Walk t138671(listed({listed({Value(((120.0 * num(h4_64674)) * big3_64679)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_64674)) * big3_64679)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t138671.next();) { const Value t138672 = listOf(t138671.now()); Value n3_64687 = element(t138672, 0.0); Value z0_64688 = element(t138672, 1.0); Value z1_64689 = element(t138672, 2.0); Value w_64690 = element(t138672, 3.0); Value al_64691 = element(t138672, 4.0);
{
(void)({ const Value t138673 = c2_64661; invoke(t138673, NM(180), SITE(94704), nullptr, uint32_t(0)); });
double N8_64692 = Jround((num(n3_64687) * num(({ const Value t138674 = sky2_64678; ({ const Value t138675[] = {Value((num(add(z0_64688, z1_64689)) / 2.0))}; invoke(t138674, NM(1652), SITE(94705), t138675, uint32_t(1)); }); }))));
{ double i_64693 = 0.0;
for (; (i_64693 < N8_64692); (i_64693 = (i_64693 + 1.0))) {
{
double k_64694 = (0.75 + (0.5 * num(({ const Value t138677[] = {Value(63.0), Value(i_64693), z0_64688}; call(G.hash_260, undefined, t138677, uint32_t(3)); })))); Value p_64695 = ({ const Value t138678 = sky2_64678; ({ const Value t138679[] = {add(z0_64688, Value(({ double t138681 = (num(z1_64689) - num(z0_64688)); (t138681 * num(({ const Value t138680[] = {Value(61.0), Value(i_64693), z0_64688}; call(G.hash_260, undefined, t138680, uint32_t(3)); }))); }))), ({ const Value t138682[] = {Value(62.0), Value(i_64693), z0_64688}; call(G.hash_260, undefined, t138682, uint32_t(3)); }), add(add(Value((i_64693 * 200.0)), z0_64688), Value(13.0)), Value((fast_64681 * k_64694)), Value(0.0), Value(0.0)}; invoke(t138678, NM(54), SITE(94706), t138679, uint32_t(6)); }); });
if (!truthy(p_64695)) {
continue;
}
double dx_64696 = ({ double t138683 = (num(speed_64676) * num(expo_64682)); (t138683 * num(get(p_64695, NM(265), SITE(94707)))); }); double dy_64697 = ({ double t138684 = (((fall3_64680 * k_64694) + climb_64677) * num(expo_64682)); (t138684 * num(get(p_64695, NM(265), SITE(94708)))); }); Value l_64698 = ({ const Value t138685[] = {Value(dx_64696), Value(dy_64697), Value(34.0)}; call(G.cut_1747, undefined, t138685, uint32_t(3)); });
(void)({ const Value t138686 = c2_64661; ({ const Value t138687[] = {get(p_64695, NM(7), SITE(94709)), get(p_64695, NM(8), SITE(94710))}; invoke(t138686, NM(187), SITE(94711), t138687, uint32_t(2)); }); });
(void)({ const Value t138688 = c2_64661; ({ const Value t138689[] = {({ Value t138690 = get(p_64695, NM(7), SITE(94712)); add(t138690, Value((dx_64696 * num(l_64698)))); }), Value(({ Value t138691 = get(p_64695, NM(8), SITE(94713)); (num(t138691) - (dy_64697 * num(l_64698))); }))}; invoke(t138688, NM(186), SITE(94714), t138689, uint32_t(2)); }); });
}
} }
(void)({ const Value t138693 = ({ const Value t138692[] = {ice_64683, Value((num(al_64691) * (0.5 + (0.5 * num(get(L3_64665, NM(293), SITE(94715)))))))}; call(css12_64663, undefined, t138692, uint32_t(2)); }); set(c2_64661, NM(179), t138693, SITE(94716)); t138693; });
(void)({ const Value t138694 = w_64690; set(c2_64661, NM(183), t138694, SITE(94717)); t138694; });
(void)({ const Value t138695 = c2_64661; invoke(t138695, NM(184), SITE(94718), nullptr, uint32_t(0)); });
}
}
double P15_64684 = (((num(get(box10_64662, NM(4), SITE(94719))) * 62.0) / num(f3_64667)) + 6.0);
(void)({ const Value t138696 = c2_64661; invoke(t138696, NM(180), SITE(94720), nullptr, uint32_t(0)); });
{ double i_64702 = 0.0; double n3_64703 = Jround(({ double t138699 = ((90.0 * num(h4_64674)) * big3_64679); (t138699 * Jmax(1.0, (P15_64684 / ({ Value t138698 = get(K_64659, NM(149), SITE(94721)); (num(t138698) - num(get(K_64659, NM(148), SITE(94722)))); })))); }));
for (; (i_64702 < n3_64703); (i_64702 = (i_64702 + 1.0))) {
{
double top3_64704 = (0.06 + (0.42 * Jpow(num(({ const Value t138700[] = {Value(64.0), Value(i_64702)}; call(G.hash_260, undefined, t138700, uint32_t(2)); })), 2.0))); double T5_64705 = (2.0 * std::sqrt(((2.0 * top3_64704) / 9.81))); Value u_64706 = ({ double t138702 = (num(time_64673) / (T5_64705 + 0.25)); add(Value(t138702), ({ const Value t138701[] = {Value(65.0), Value(i_64702)}; call(G.hash_260, undefined, t138701, uint32_t(2)); })); }); double j_64707 = std::floor(num(u_64706)); double t_64708 = ((num(u_64706) - j_64707) * (T5_64705 + 0.25));
if ((t_64708 > T5_64705)) {
continue;
}
double z_64709 = (23.0 + (16.0 * num(({ const Value t138703[] = {Value(66.0), Value(i_64702), Value(j_64707)}; call(G.hash_260, undefined, t138703, uint32_t(3)); })))); Value X_64710 = ({ Value t138709 = ({ Value t138706 = get(K_64659, NM(148), SITE(94723)); add(t138706, Value(Jmod((Jmod(({ double t138705 = (num(({ const Value t138704[] = {Value(67.0), Value(i_64702), Value(j_64707)}; call(G.hash_260, undefined, t138704, uint32_t(3)); })) * P15_64684); (t138705 - num(get(K_64659, NM(148), SITE(94724)))); }), P15_64684) + P15_64684), P15_64684))); }); add(t138709, Value((({ double t138708 = (num(({ const Value t138707[] = {Value(68.0), Value(i_64702), Value(j_64707)}; call(G.hash_260, undefined, t138707, uint32_t(3)); })) - 0.5); (t138708 + (num(get(here3_64666, NM(302), SITE(94725))) * 0.04)); }) * t_64708))); }); double m3_64711 = (num(f3_64667) / num(add(Value(z_64709), dz_64668)));
(void)({ Value t138714 = ({ const Value t138710[] = {X_64710, Value(z_64709)}; call(PX_64670, undefined, t138710, uint32_t(2)); }); f10208(t138714, ({ const Value t138711[] = {Value((num(add(({ const Value t138712 = world_64672; ({ const Value t138713[] = {X_64710}; invoke(t138712, NM(42), SITE(94726), t138713, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_64704)) * t_64708)))) - ((4.905 * t_64708) * t_64708))), Value(z_64709)}; call(PY_64671, undefined, t138711, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_64711)), c2_64661); });
}
} }
Value B13_64686 = ({ Value t138715 = G.ART_971; element(t138715, get(get(K_64659, NM(152), SITE(94727)), NM(57), SITE(94728))); });
if (truthy(({ const Value t138716 = B13_64686; !truthy(t138716) ? t138716 : Value(less(lengthOf(B13_64686, SITE(94729)), Value(2.9), 1)); }))) {
{ double i_64712 = 0.0; double n3_64713 = Jround((16.0 * num(h4_64674)));
for (; (i_64712 < n3_64713); (i_64712 = (i_64712 + 1.0))) {
{
double top3_64714 = (0.1 + (0.5 * num(({ const Value t138718[] = {Value(71.0), Value(i_64712)}; call(G.hash_260, undefined, t138718, uint32_t(2)); })))); double vy_64715 = std::sqrt(((2.0 * 9.81) * top3_64714)); double T5_64716 = (0.42 + (0.2 * num(({ const Value t138719[] = {Value(72.0), Value(i_64712)}; call(G.hash_260, undefined, t138719, uint32_t(2)); })))); Value u_64717 = ({ double t138721 = (num(time_64673) / T5_64716); add(Value(t138721), ({ const Value t138720[] = {Value(73.0), Value(i_64712)}; call(G.hash_260, undefined, t138720, uint32_t(2)); })); }); double j_64718 = std::floor(num(u_64717)); double t_64719 = ((num(u_64717) - j_64718) * T5_64716); double q2_64720 = (num(({ const Value t138722[] = {Value(74.0), Value(i_64712), Value(j_64718)}; call(G.hash_260, undefined, t138722, uint32_t(3)); })) - 0.5); double y_64721 = ({ Value t138724 = get(B13_64686, NM(42), SITE(94730)); (num(t138724) * num(((q2_64720 > 0.2) ? ({ const Value t138723[] = {Value(0.7), Value(0.56), Value(((q2_64720 - 0.2) / 0.3))}; call(G.mix3_257, undefined, t138723, uint32_t(3)); }) : Value(((q2_64720 > 0.08) ? 0.84 : ((q2_64720 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t138731 = ({ Value t138729 = get(A3_64660, NM(1223), SITE(94731)); add(t138729, Value(({ double t138728 = ({ double t138727 = ({ double t138726 = (q2_64720 * num(get(A3_64660, NM(59), SITE(94732)))); (t138726 + (((num(({ const Value t138725[] = {Value(75.0), Value(i_64712), Value(j_64718)}; call(G.hash_260, undefined, t138725, uint32_t(3)); })) - 0.5) * 1.6) * t_64719)); }); (t138727 - (((num(speed_64676) * 0.35) * t_64719) * t_64719)); }); (t138728 * num(get(A3_64660, NM(994), SITE(94733)))); }))); }); double t138732 = ({ Value t138730 = get(A3_64660, NM(1537), SITE(94734)); (num(t138730) - (Jmax(0.0, ((y_64721 + (vy_64715 * t_64719)) - ((4.905 * t_64719) * t_64719))) * num(get(A3_64660, NM(994), SITE(94735))))); }); f10208(t138731, Value(t138732), Jmax(0.6, (0.015 * num(get(A3_64660, NM(994), SITE(94736))))), c2_64661); });
}
} }
}
(void)({ const Value t138734 = ({ const Value t138733[] = {ice_64683, Value((0.9 * (0.45 + (0.55 * num(get(L3_64665, NM(293), SITE(94737)))))))}; call(css12_64663, undefined, t138733, uint32_t(2)); }); set(c2_64661, NM(27), t138734, SITE(94738)); t138734; });
(void)({ const Value t138735 = c2_64661; invoke(t138735, NM(182), SITE(94739), nullptr, uint32_t(0)); });
(void)({ const Value t138736 = c2_64661; invoke(t138736, NM(180), SITE(94740), nullptr, uint32_t(0)); });
for (Walk t138737(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t138737.next();) { Value z_64722 = t138737.now();
{
double m3_64723 = (num(f3_64667) / num(add(z_64722, dz_64668))); double G17_64724 = 0.42;
if (less(get(K_64659, NM(398), SITE(94741)), Value(14.0), 1)) {
break;
}
{ double i_64725 = std::floor((num(get(K_64659, NM(148), SITE(94742))) / G17_64724));
for (; ({ double t138739 = i_64725; (t138739 <= (num(get(K_64659, NM(149), SITE(94743))) / G17_64724)); }); (i_64725 = (i_64725 + 1.0))) {
{
Value q2_64726 = ({ const Value t138740[] = {get(world_64672, NM(137), SITE(94744)), Value(double(i32((2150.0 + (num(z_64722) * 10.0))) | i32(0.0))), Value(i_64725)}; call(G.hash_260, undefined, t138740, uint32_t(3)); });
if (less(q2_64726, Value((0.75 * num(h4_64674))), 1)) {
continue;
}
double X_64727 = ({ double t138741 = (i_64725 * G17_64724); (t138741 + ((G17_64724 * num(q2_64726)) * 1.3)); }); double r_64728 = Jmax(0.45, (0.012 * m3_64723));
(void)({ const Value t138742 = c2_64661; ({ const Value t138743[] = {Value((num(({ const Value t138744[] = {Value(X_64727), z_64722}; call(PX_64670, undefined, t138744, uint32_t(2)); })) - r_64728)), Value((num(({ const Value t138745[] = {({ const Value t138746 = world_64672; ({ const Value t138747[] = {Value(X_64727)}; invoke(t138746, NM(42), SITE(94745), t138747, uint32_t(1)); }); }), add(z_64722, Value((0.8 * (num(({ const Value t138748[] = {get(world_64672, NM(137), SITE(94746)), Value(2151.0), Value(i_64725), z_64722}; call(G.hash_260, undefined, t138748, uint32_t(4)); })) - 0.5))))}; call(PY_64671, undefined, t138745, uint32_t(2)); })) - r_64728)), Value((2.0 * r_64728)), Value((1.6 * r_64728))}; invoke(t138742, NM(245), SITE(94747), t138743, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t138750 = ({ const Value t138749[] = {ice_64683, Value((0.55 * (0.45 + (0.55 * num(get(L3_64665, NM(293), SITE(94748)))))))}; call(css12_64663, undefined, t138749, uint32_t(2)); }); set(c2_64661, NM(27), t138750, SITE(94749)); t138750; });
(void)({ const Value t138751 = c2_64661; invoke(t138751, NM(182), SITE(94750), nullptr, uint32_t(0)); });
(void)({ const Value t138752 = TX(320); set(c2_64661, NM(178), t138752, SITE(94751)); t138752; });
return undefined;
}
// at 54193
Value w10217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64830 = c[0]; Value Y_64831 = c[1]; Value f3_64832 = c[2]; Value t138898 = c[3]; if (t138898.undef()) t138898 = Value(object()); Value o_64833 = t138898; 
Value x_64834 = get(self, NM(7), SITE(94859));
(void)({ const Value t138899 = x_64834; invoke(t138899, NM(35), SITE(94860), nullptr, uint32_t(0)); });
(void)({ const Value t138900 = x_64834; ({ const Value t138901[] = {X_64830, Y_64831}; invoke(t138900, NM(201), SITE(94861), t138901, uint32_t(2)); }); });
(void)({ const Value t138902 = x_64834; ({ const Value t138903[] = {Value(({ double t138907 = ({ Value t138905 = get(self, NM(164), SITE(94862)); (num(t138905) * num(({ const Value t138904 = get(o_64833, NM(145), SITE(94863)); truthy(t138904) ? t138904 : Value(1.0); }))); }); (t138907 * num(({ const Value t138906 = get(o_64833, NM(78), SITE(94864)); truthy(t138906) ? t138906 : Value(1.0); }))); })), Value(({ double t138909 = (-num(get(self, NM(164), SITE(94865)))); (t138909 * num(({ const Value t138908 = get(o_64833, NM(78), SITE(94866)); truthy(t138908) ? t138908 : Value(1.0); }))); }))}; invoke(t138902, NM(176), SITE(94867), t138903, uint32_t(2)); }); });
if (truthy(get(o_64833, NM(796), SITE(94868)))) {
(void)({ const Value t138910 = x_64834; ({ const Value t138911[] = {get(o_64833, NM(796), SITE(94869))}; invoke(t138910, NM(650), SITE(94870), t138911, uint32_t(1)); }); });
}
Value was_64835 = get(self, NM(164), SITE(94871));
if (truthy(get(o_64833, NM(78), SITE(94872)))) {
(void)({ const Value t138912 = self; const Value t138914 = get(t138912, NM(164), SITE(94873)); const double t138915 = (num(t138914) * num(get(o_64833, NM(78), SITE(94874)))); set(t138912, NM(164), Value(t138915), SITE(94875)); t138915; });
}
(void)({ const Value t138917 = ({ const Value t138916 = TX(91); set(x_64834, NM(178), t138916, SITE(94876)); t138916; }); set(x_64834, NM(177), t138917, SITE(94877)); t138917; });
(void)({ const Value t138918[] = {self}; call(f3_64832, undefined, t138918, uint32_t(1)); });
(void)({ const Value t138919 = was_64835; set(self, NM(164), t138919, SITE(94878)); t138919; });
(void)({ const Value t138920 = x_64834; invoke(t138920, NM(40), SITE(94879), nullptr, uint32_t(0)); });
return undefined;
}
// function 54806
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65101 = c[0]; 
{ double n3_65102 = 0.0;
for (; (n3_65102 < 4.0); (n3_65102 = (n3_65102 + 1.0))) {
(void)({ const Value t139641 = p2_65101; ({ const Value t139642[] = {Value(0.0), Value(0.0), Value(function(w10282, "", 1, {}, 2)), Value((({ double t139643 = n3_65102; (t139643 * G.TAU29_1756); }) / 4.0))}; invoke(t139641, NM(458), SITE(95294), t139642, uint32_t(4)); }); });
} }
return undefined;
}
// at15 63593
Value f10598(double u_66789, Value i_66775, double z1_66782, Value K_66774, Value s0_66781, double dir_66777) { 
double z_66790 = ({ Value t143510 = get(i_66775, NM(139), SITE(97637)); (num(t143510) * Jpow((z1_66782 / num(get(i_66775, NM(139), SITE(97638)))), u_66789)); }); double m3_66791 = ({ Value t143511 = get(K_66774, NM(202), SITE(97639)); (num(t143511) / num(add(Value(z_66790), get(K_66774, NM(314), SITE(97640))))); }); Value a2_66792 = add(s0_66781, Value((dir_66777 * (13.0 + (0.42 * (z_66790 - num(get(i_66775, NM(139), SITE(97641)))))))));
return made(SHAPE(1648), {Value(m3_66791), ({ const Value t143512 = K_66774; ({ const Value t143513[] = {a2_66792, Value(z_66790)}; invoke(t143512, NM(323), SITE(97642), t143513, uint32_t(2)); }); }), ({ const Value t143514 = K_66774; ({ const Value t143515[] = {({ const Value t143516 = get(K_66774, NM(79), SITE(97643)); ({ const Value t143517[] = {a2_66792, Value(z_66790)}; invoke(t143516, NM(54), SITE(97644), t143517, uint32_t(2)); }); }), Value(z_66790)}; invoke(t143514, NM(324), SITE(97645), t143515, uint32_t(2)); }); })});
}
// lake2 64175
Value w10671(const Call& c) { (void)c;     Value V5_67124 = c[0]; Value low9_67125 = c[1]; Value more8_67126 = c[2]; Value soft9_67127 = c[3]; 
return Value(function(w10672, "", 6, {V5_67124, soft9_67127, low9_67125, more8_67126}, 2));
}
// watertrough 65002
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_67528 = c[0]; Value q2_67529 = c[1]; Value T5_67530 = c[2]; 
Value P15_67531 = f139(K_67528, T5_67530, undefined); double t_67532 = (num(get(K_67528, NM(154), SITE(98618))) * 1.6);
Value l_67533 = Value(array());
{ double e_67534 = 0.0;
for (; (e_67534 < 8.0); (e_67534 = (e_67534 + 1.0))) {
(void)({ const Value t145059 = l_67533; ({ const Value t145060[] = {listed({listed({Value(((-10.0) + (e_67534 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_67534 * 2.8))), Value((1.5 - (e_67534 * 0.09)))})})}; invoke(t145059, NM(2), SITE(98619), t145060, uint32_t(1)); }); });
} }
(void)({ const Value t145061 = P15_67531; ({ const Value t145062[] = {l_67533, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t145061, NM(276), SITE(98620), t145062, uint32_t(3)); }); });
(void)({ const Value t145063 = P15_67531; ({ const Value t145064[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t145063, NM(275), SITE(98621), t145064, uint32_t(2)); }); });
if (less(get(get(K_67528, NM(151), SITE(98622)), NM(135), SITE(98623)), Value(1.0), 1)) {
{
(void)({ const Value t145065 = P15_67531; ({ const Value t145066[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t145067 = K_67528; ({ const Value t145068[] = {({ const Value t145069 = K_67528; ({ const Value t145070[] = {get(get(K_67528, NM(192), SITE(98624)), NM(303), SITE(98625)), G.WHITE2_459, Value(0.5)}; invoke(t145069, NM(264), SITE(98626), t145070, uint32_t(3)); }); }), Value(0.85)}; invoke(t145067, NM(263), SITE(98627), t145068, uint32_t(2)); }); }), Value(1.3)}; invoke(t145065, NM(276), SITE(98628), t145066, uint32_t(3)); }); });
(void)({ const Value t145071 = P15_67531; ({ const Value t145072[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t145073 = K_67528; ({ const Value t145074[] = {({ const Value t145075 = K_67528; ({ const Value t145076[] = {get(get(K_67528, NM(192), SITE(98629)), NM(303), SITE(98630)), G.WHITE2_459, Value(0.5)}; invoke(t145075, NM(264), SITE(98631), t145076, uint32_t(3)); }); }), Value(0.85)}; invoke(t145073, NM(263), SITE(98632), t145074, uint32_t(2)); }); }), Value(1.4)}; invoke(t145071, NM(276), SITE(98633), t145072, uint32_t(3)); }); });
}
}
(void)({ const Value t145077 = P15_67531; ({ const Value t145078[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t145077, NM(262), SITE(98634), t145078, uint32_t(4)); }); });
(void)({ const Value t145079 = P15_67531; ({ const Value t145080[] = {({ const Value t145081 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t145082[] = {Value(function(w10768, "", 1, {Value(t_67532)}, 2))}; invoke(t145081, NM(16), SITE(98635), t145082, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t145079, NM(276), SITE(98636), t145080, uint32_t(3)); }); });
if (truthy(({ const Value t145083[] = {K_67528}; call(G.out4_2129, undefined, t145083, uint32_t(1)); }))) {
(void)({ const Value t145084 = K_67528; ({ const Value t145085[] = {({ Obj* t145086 = object(2); copyInto(t145086, q2_67529); t145086->put(NM(78), Value((num(get(q2_67529, NM(78), SITE(98637))) - 4.0))); Value{t145086}; }), Value(14.0), Value(1.1), ({ Obj* t145087 = object(2); copyInto(t145087, ({ const Value t145088 = K_67528; ({ const Value t145089[] = {get(q2_67529, NM(141), SITE(98638))}; invoke(t145088, NM(379), SITE(98639), t145089, uint32_t(1)); }); })); t145087->put(NM(58), TX(81)); Value{t145087}; })}; invoke(t145084, NM(1515), SITE(98640), t145085, uint32_t(4)); }); });
}
return undefined;
}
// q2 66612
Value f10901(double a2_68183, double b_68184, double big3_68181) { 
return listed({Value((a2_68183 * big3_68181)), Value((b_68184 * big3_68181))});
}
// arch 66795
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_68267 = c[0]; Value i_68268 = c[1]; Value T5_68269 = c[2]; 
const Value t147042 = T5_68269; needObject(t147042); Value r_68270 = get(t147042, NM(158), SITE(99761)); const Value t147043 = K_68267; needObject(t147043); Value c2_68271 = get(t147043, NM(160), SITE(99762)); Value L3_68272 = get(t147043, NM(192), SITE(99763)); double m3_68273 = (num(get(T5_68269, NM(265), SITE(99764))) * 1.5); Value P15_68274 = ({ const Value t147044[] = {K_68267, get(T5_68269, NM(114), SITE(99765)), add(get(T5_68269, NM(8), SITE(99766)), Value(2.0)), Value(m3_68273), get(T5_68269, NM(49), SITE(99767)), ({ const Value t147045[] = {K_68267}; call(G.sunSide_2191, undefined, t147045, uint32_t(1)); })}; call(G.pen4_2165, undefined, t147044, uint32_t(6)); }); Value g_68275 = ({ const Value t147046[] = {K_68267}; call(G.dusk2_2192, undefined, t147046, uint32_t(1)); });
(void)({ const double t147047 = 0.9; set(c2_68271, NM(183), Value(t147047), SITE(99768)); t147047; });
(void)({ const Value t147048 = c2_68271; invoke(t147048, NM(180), SITE(99769), nullptr, uint32_t(0)); });
Value l_68277 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_68278 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t147049 = l_68277; ({ const Value t147050[] = {Value(function(w10915, "", 2, {c2_68271, P15_68274}, 2))}; invoke(t147049, NM(21), SITE(99770), t147050, uint32_t(1)); }); });
(void)({ const Value t147051 = c2_68271; invoke(t147051, NM(185), SITE(99771), nullptr, uint32_t(0)); });
(void)({ const Value t147052 = q2_68278; ({ const Value t147053[] = {Value(function(w10916, "", 2, {c2_68271, P15_68274}, 2))}; invoke(t147052, NM(21), SITE(99772), t147053, uint32_t(1)); }); });
(void)({ const Value t147054 = c2_68271; invoke(t147054, NM(185), SITE(99773), nullptr, uint32_t(0)); });
(void)({ const Value t147055 = f10914(listed({Value(188.0), Value(104.0), Value(70.0)}), K_68267, i_68268, L3_68272, g_68275); set(c2_68271, NM(27), t147055, SITE(99774)); t147055; });
(void)({ const Value t147056 = c2_68271; ({ const Value t147057[] = {TX(284)}; invoke(t147056, NM(182), SITE(99775), t147057, uint32_t(1)); }); });
(void)({ const Value t147058 = get(T5_68269, NM(49), SITE(99776)); set(c2_68271, NM(179), t147058, SITE(99777)); t147058; });
(void)({ const Value t147059 = c2_68271; invoke(t147059, NM(184), SITE(99778), nullptr, uint32_t(0)); });
(void)({ const Value t147060 = P15_68274; ({ const Value t147061[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t147062 = K_68267; ({ const Value t147063[] = {({ const Value t147064 = get(K_68267, NM(192), SITE(99779)); ({ const Value t147065[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t147064, NM(297), SITE(99780), t147065, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_68272, NM(292), SITE(99781)))))))}; invoke(t147062, NM(263), SITE(99782), t147063, uint32_t(2)); }); }), Value(false)}; invoke(t147060, NM(275), SITE(99783), t147061, uint32_t(3)); }); });
(void)({ const Value t147066 = P15_68274; ({ const Value t147067[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t147068 = K_68267; ({ const Value t147069[] = {({ const Value t147070 = get(K_68267, NM(192), SITE(99784)); ({ const Value t147071[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t147070, NM(297), SITE(99785), t147071, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_68272, NM(292), SITE(99786)))))))}; invoke(t147068, NM(263), SITE(99787), t147069, uint32_t(2)); }); }), Value(false)}; invoke(t147066, NM(275), SITE(99788), t147067, uint32_t(3)); }); });
(void)({ const Value t147072 = P15_68274; ({ const Value t147073[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t147074 = K_68267; ({ const Value t147075[] = {({ const Value t147076 = get(K_68267, NM(192), SITE(99789)); ({ const Value t147077[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t147076, NM(297), SITE(99790), t147077, uint32_t(1)); }); }), Value(0.6)}; invoke(t147074, NM(263), SITE(99791), t147075, uint32_t(2)); }); }), Value(0.8)}; invoke(t147072, NM(276), SITE(99792), t147073, uint32_t(3)); }); });
(void)({ r_68270; undefined; });
return undefined;
}
// bighorns 67005
Value w10944(const Call& c) { (void)c;     Value K_68432 = c[0]; Value q2_68433 = c[1]; Value T5_68434 = c[2]; 
(void)({ const Value t147569 = K_68432; ({ const Value t147570[] = {q2_68433, TX(7618), made(SHAPE(1289), {Value(double(i32((2.0 + (num(({ const Value t147571 = T5_68434; ({ const Value t147572[] = {Value(1.0)}; invoke(t147571, NM(158), SITE(100158), t147572, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7619), TX(7620)}), listed({TX(7621), TX(7595)})})})}; invoke(t147569, NM(1485), SITE(100159), t147570, uint32_t(3)); }); });
return undefined;
}
// cliffhouse 69759
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value K_69442 = c[0]; Value i_69443 = c[1]; Value T5_69444 = c[2]; 
Value P15_69445 = ({ const Value t149646[] = {K_69442, T5_69444, made(SHAPE(1332), {({ const Value t149647 = K_69442; ({ const Value t149648[] = {Value(0.95), get(T5_69444, NM(265), SITE(101374))}; invoke(t149647, NM(34), SITE(101375), t149648, uint32_t(2)); }); }), Value((less(({ const Value t149649 = T5_69444; ({ const Value t149650[] = {Value(1.0)}; invoke(t149649, NM(158), SITE(101376), t149650, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149646, uint32_t(3)); }); Value s2_69446 = get(i_69443, NM(137), SITE(101377)); Value l_69447 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_69449 = 0.0;
for (; (e_69449 <= 10.0); (e_69449 = (e_69449 + 1.0))) {
(void)({ const Value t149652 = l_69447; ({ const Value t149653[] = {listed({Value(((-66.0) + (e_69449 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t149654[] = {s2_69446, Value(e_69449)}; call(G.hash_260, undefined, t149654, uint32_t(2)); })))))})}; invoke(t149652, NM(2), SITE(101378), t149653, uint32_t(1)); }); });
} }
(void)({ const Value t149655 = l_69447; ({ const Value t149656[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t149655, NM(2), SITE(101379), t149656, uint32_t(7)); }); });
(void)({ const Value t149657[] = {K_69442, P15_69445, l_69447, G.RED10_2319, Value(9.0), Value(0.28)}; call(G.beds_2329, undefined, t149657, uint32_t(6)); });
(void)({ const Value t149658 = P15_69445; ({ const Value t149659[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t149658, NM(275), SITE(101380), t149659, uint32_t(3)); }); });
Value st4_69448 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_69450 = 0.0;
for (; (e_69450 < 9.0); (e_69450 = (e_69450 + 1.0))) {
{
double a2_69451 = ((-40.0) + (e_69450 * 9.4)); double h4_69452 = (4.0 + (6.0 * num(({ const Value t149661[] = {s2_69446, Value(e_69450), Value(4.0)}; call(G.hash_260, undefined, t149661, uint32_t(3)); })))); double w_69453 = (6.0 + (2.6 * num(({ const Value t149662[] = {s2_69446, Value(e_69450), Value(5.0)}; call(G.hash_260, undefined, t149662, uint32_t(3)); }))));
if ((e_69450 == 3.0)) {
{
(void)({ const Value t149663 = P15_69445; ({ const Value t149664[] = {Value(a2_69451), Value(14.0), Value(6.0), Value(13.0), st4_69448, Value(5.0)}; invoke(t149663, NM(285), SITE(101381), t149664, uint32_t(6)); }); });
(void)({ const Value t149665 = P15_69445; ({ const Value t149666[] = {Value((a2_69451 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t149665, NM(284), SITE(101382), t149666, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t149667 = P15_69445; ({ const Value t149668[] = {Value(a2_69451), Value(14.0), Value(w_69453), Value(h4_69452), (truthy(double(i32(e_69450) & i32(1.0))) ? st4_69448 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t149667, NM(113), SITE(101383), t149668, uint32_t(5)); }); });
(void)({ const Value t149669 = P15_69445; ({ const Value t149670[] = {Value((a2_69451 + 1.4)), Value(15.4), Value(2.0), Value(((h4_69452 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t149669, NM(284), SITE(101384), t149670, uint32_t(10)); }); });
}
} }
(void)({ const Value t149671 = P15_69445; ({ const Value t149672[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t149671, NM(276), SITE(101385), t149672, uint32_t(3)); }); });
(void)({ const Value t149673 = P15_69445; ({ const Value t149674[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t149673, NM(282), SITE(101386), t149674, uint32_t(3)); }); });
return undefined;
}
// castlepark 69908
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value K_69539 = c[0]; Value i_69540 = c[1]; Value T5_69541 = c[2]; 
Value P15_69542 = ({ const Value t149921[] = {K_69539, T5_69541}; call(G.kit3_2317, undefined, t149921, uint32_t(2)); }); Value W9_69543 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t149922 = P15_69542; ({ const Value t149923[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_69543}; invoke(t149922, NM(113), SITE(101547), t149923, uint32_t(5)); }); });
(void)({ const Value t149924 = P15_69542; ({ const Value t149925[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_69540, NM(137), SITE(101548))}; invoke(t149924, NM(284), SITE(101549), t149925, uint32_t(9)); }); });
for (Walk t149926(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t149926.next();) { const Value t149927 = listOf(t149926.now()); Value a2_69548 = element(t149927, 0.0); Value w_69549 = element(t149927, 1.0); Value h4_69550 = element(t149927, 2.0); Value q2_69551 = element(t149927, 3.0);
{
(void)({ const Value t149928 = P15_69542; ({ const Value t149929[] = {a2_69548, Value((-20.0)), w_69549, add(h4_69550, Value(20.0)), W9_69543}; invoke(t149928, NM(113), SITE(101550), t149929, uint32_t(5)); }); });
(void)({ const Value t149930 = P15_69542; ({ const Value t149931[] = {add(a2_69548, Value((num(w_69549) * 0.66))), Value(0.0), Value((num(w_69549) * 0.34)), h4_69550, Value(0.14)}; invoke(t149930, NM(281), SITE(101551), t149931, uint32_t(5)); }); });
(void)({ const Value t149932 = P15_69542; ({ const Value t149933[] = {add(a2_69548, Value((num(w_69549) * 0.3))), Value((num(h4_69550) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_69549) * 0.4)), Value(4.0), add(get(i_69540, NM(137), SITE(101552)), a2_69548), made(SHAPE(455), {Value(1.0)})}; invoke(t149932, NM(284), SITE(101553), t149933, uint32_t(10)); }); });
(void)({ const Value t149934 = P15_69542; ({ const Value t149935[] = {Value((num(a2_69548) - 0.7)), Value((num(h4_69550) - 1.4)), add(w_69549, Value(1.4)), Value(1.6), W9_69543}; invoke(t149934, NM(113), SITE(101554), t149935, uint32_t(5)); }); });
(void)({ const Value t149936 = P15_69542; ({ const Value t149937[] = {listed({listed({Value((num(a2_69548) - 1.0)), h4_69550}), listed({add(a2_69548, Value((num(w_69549) / 2.0))), add(h4_69550, Value(17.0))}), listed({add(add(a2_69548, w_69549), Value(1.0)), h4_69550})}), q2_69551}; invoke(t149936, NM(275), SITE(101555), t149937, uint32_t(2)); }); });
(void)({ const Value t149938 = P15_69542; ({ const Value t149939[] = {listed({listed({a2_69548, Value(0.0)}), listed({a2_69548, h4_69550}), listed({add(a2_69548, w_69549), h4_69550}), listed({add(a2_69548, w_69549), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t149938, NM(282), SITE(101556), t149939, uint32_t(3)); }); });
}
}
Value l_69545 = Value(array()); Value s2_69546 = Value(array());
{ double a2_69553 = (-64.0);
for (; (a2_69553 <= 64.0); (void)(a2_69553 = (a2_69553 + 2.0))) {
(void)({ const Value t149941 = l_69545; ({ const Value t149942[] = {listed({Value(a2_69553), Value(f11183(a2_69553))})}; invoke(t149941, NM(2), SITE(101557), t149942, uint32_t(1)); }); });
} }
{ double a2_69554 = (-64.0);
for (; (a2_69554 <= 64.0); (void)(a2_69554 = (a2_69554 + 6.0))) {
(void)({ const Value t149944 = s2_69546; ({ const Value t149945[] = {listed({listed({Value(a2_69554), Value((-10.0))}), listed({Value(a2_69554), Value(f11183(a2_69554))})})}; invoke(t149944, NM(2), SITE(101558), t149945, uint32_t(1)); }); });
} }
(void)({ const Value t149946 = P15_69542; ({ const Value t149947[] = {s2_69546, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t149946, NM(276), SITE(101559), t149947, uint32_t(3)); }); });
(void)({ const Value t149948 = P15_69542; ({ const Value t149949[] = {listed({l_69545}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_69542, NM(265), SITE(101560))))))}; invoke(t149948, NM(276), SITE(101561), t149949, uint32_t(3)); }); });
Value X_69547 = ({ const Value t149950[] = {K_69539, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_466, undefined, t149950, uint32_t(5)); });
{ double e_69555 = 0.0;
for (; (e_69555 < 5.0); (e_69555 = (e_69555 + 1.0))) {
{
double a2_69556 = (num(X_69547) - (e_69555 * 2.6));
if ((std::fabs(a2_69556) < 63.0)) {
(void)({ const Value t149952 = P15_69542; ({ const Value t149953[] = {Value(a2_69556), Value((f11183(a2_69556) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t149952, NM(113), SITE(101562), t149953, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// limo 71295
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_70410 = c[0]; Value q2_70411 = c[1]; Value T5_70412 = c[2]; 
Value P15_70413 = f139(K_70410, T5_70412, made(SHAPE(231), {Value((less(({ const Value t152255 = T5_70412; ({ const Value t152256[] = {Value(1.0)}; invoke(t152255, NM(158), SITE(103025), t152256, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152257 = T5_70412; ({ const Value t152258[] = {get(T5_70412, NM(7), SITE(103026)), get(T5_70412, NM(8), SITE(103027)), Value(4.6)}; invoke(t152257, NM(341), SITE(103028), t152258, uint32_t(3)); }); });
(void)({ const Value t152259[] = {P15_70413, Value(0.0), Value(9.2), (less(({ const Value t152260 = T5_70412; ({ const Value t152261[] = {Value(2.0)}; invoke(t152260, NM(158), SITE(103029), t152261, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(799), {Value(0.28)})}; call(G.car_2356, undefined, t152259, uint32_t(6)); });
(void)({ const Value t152262 = P15_70413; ({ const Value t152263[] = {({ const Value t152264 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t152265[] = {Value(function(w11329, "", 1, {}, 2))}; invoke(t152264, NM(16), SITE(103030), t152265, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t152262, NM(276), SITE(103031), t152263, uint32_t(3)); }); });
(void)({ const Value t152266[] = {K_70410, q2_70411, Value((5.8 * num(get(P15_70413, NM(145), SITE(103032))))), made(SHAPE(1730), {Value((-num(get(P15_70413, NM(145), SITE(103033))))), TX(7955), TX(7955), Value(1.0), TX(7955)})}; call(G.one4_2343, undefined, t152266, uint32_t(4)); });
if ((less(get(get(K_70410, NM(151), SITE(103034)), NM(134), SITE(103035)), Value(0.4), 0) && less(({ const Value t152267 = T5_70412; ({ const Value t152268[] = {Value(4.0)}; invoke(t152267, NM(158), SITE(103036), t152268, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t152269[] = {K_70410, q2_70411, Value(((-5.8) * num(get(P15_70413, NM(145), SITE(103037))))), made(SHAPE(1346), {get(P15_70413, NM(145), SITE(103038)), TX(1291)}), Value(1.0)}; call(G.one4_2343, undefined, t152269, uint32_t(5)); });
(void)({ const Value t152270[] = {K_70410, q2_70411, Value(((-6.8) * num(get(P15_70413, NM(145), SITE(103039))))), made(SHAPE(235), {get(P15_70413, NM(145), SITE(103040)), TX(949)}), Value(2.0)}; call(G.one4_2343, undefined, t152270, uint32_t(5)); });
}
}
return undefined;
}
// javelinas 72101
Value w11419(const Call& c) { Globals& G = *now_; (void)c;     Value K_70905 = c[0]; Value q2_70906 = c[1]; Value T5_70907 = c[2]; 
(void)({ const Value t153560[] = {K_70905, q2_70906, TX(253), Value((4.0 + double(i32((num(({ const Value t153561 = T5_70907; ({ const Value t153562[] = {Value(1.0)}; invoke(t153561, NM(158), SITE(103828), t153562, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1768), {listed({TX(8025), TX(8026)}), Value(0.72), TX(8027)})}; call(G.flock_2353, undefined, t153560, uint32_t(6)); });
return undefined;
}
// function 72659
Value w11472(const Call& c) { (void)c;   const double a2_71274 = num(c.fn->held_()[0]); const double w_71275 = num(c.fn->held_()[1]);  Value __71277 = c[0]; Value e_71278 = c[1]; 
return listed({listed({Value(a2_71274), Value((3.0 + (num(e_71278) * 0.5)))}), listed({Value((a2_71274 + w_71275)), Value((3.0 + (num(e_71278) * 0.5)))})});
}
// each 74019
Value w11602(const Call& c) { (void)c;     Value j_71820 = c[0]; 
return made(SHAPE(188), {Value((equal(j_71820, Value(1.0)) ? 0.7 : 1.0))});
}
// goats 74255
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_72040 = c[0]; Value q2_72041 = c[1]; Value T5_72042 = c[2]; 
(void)({ const Value t155880 = K_72040; ({ const Value t155881[] = {q2_72041, TX(1019), made(SHAPE(1311), {({ const Value t155882[] = {T5_72042, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2437, undefined, t155882, uint32_t(4)); }), Value(11.0)})}; invoke(t155880, NM(1485), SITE(105112), t155881, uint32_t(3)); }); });
if (less(({ const Value t155883 = T5_72042; ({ const Value t155884[] = {Value(5.0)}; invoke(t155883, NM(158), SITE(105113), t155884, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t155885[] = {K_72040, ({ const Value t155886[] = {K_72040, get(q2_72041, NM(141), SITE(105114)), Value((-0.6))}; call(G.day10_2419, undefined, t155886, uint32_t(3)); }), Value(function(w11652, "", 0, {K_72040, q2_72041}, 2))}; call(G.show_2421, undefined, t155885, uint32_t(3)); });
}
return undefined;
}
// function 74650
Value w11698(const Call& c) { (void)c;   const double k_72303 = num(c.fn->held_()[0]);  Value q2_72309 = c[0]; 
return (({ double t156684 = std::fabs((num(element(q2_72309, 0.0)) - k_72303)); (t156684 < (num(element(q2_72309, 2.0)) * 0.5)); }) ? ({ Value t156683 = element(q2_72309, 1.0); add(t156683, Value(({ double t156682 = ((num(element(q2_72309, 2.0)) * 0.8) * 0.9); (t156682 * std::sqrt((1.0 - Jpow(({ double t156681 = (num(element(q2_72309, 0.0)) - k_72303); (t156681 / num(element(q2_72309, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// greens 76045
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72944 = c[0]; 
const Value t158703 = S37_72944; needObject(t158703); Value P15_72945 = get(t158703, NM(794), SITE(106980)); Value mat5_72946 = get(t158703, NM(270), SITE(106981));
if (less(({ const Value t158704 = S37_72944; ({ const Value t158705[] = {Value(1.0)}; invoke(t158704, NM(158), SITE(106982), t158705, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t158706[] = {S37_72944, Value((-0.6)), ({ const Value t158707 = S37_72944; ({ const Value t158708[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158707, NM(1063), SITE(106983), t158708, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t158706, uint32_t(3)); });
}
(void)({ const Value t158709 = P15_72945; ({ const Value t158710[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t158711[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_72946, undefined, t158711, uint32_t(1)); })}; invoke(t158709, NM(275), SITE(106984), t158710, uint32_t(2)); }); });
(void)({ const Value t158712 = S37_72944; ({ const Value t158713[] = {Value(function(w11828, "", 0, {S37_72944}, 2))}; invoke(t158712, NM(585), SITE(106985), t158713, uint32_t(1)); }); });
(void)({ const Value t158714[] = {S37_72944, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2492, undefined, t158714, uint32_t(2)); });
return undefined;
}
// goats 76141
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72992 = c[0]; 
const Value t158848 = S37_72992; needObject(t158848); Value P15_72993 = get(t158848, NM(794), SITE(107065)); Value mat5_72994 = get(t158848, NM(270), SITE(107066)); Value K_72995 = get(t158848, NM(1130), SITE(107067));
if (less(({ const Value t158849 = S37_72992; ({ const Value t158850[] = {Value(1.0)}; invoke(t158849, NM(158), SITE(107068), t158850, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t158851 = (num(get(S37_72992, NM(114), SITE(107069))) - 0.4); Value t158852 = add(get(S37_72992, NM(139), SITE(107070)), Value(1.6)); f2757(K_72995, TX(2112), Value(t158851), t158852, Value(4.6), Value(double(i32(num(get(S37_72992, NM(141), SITE(107071)))) & i32(15.0))), mat5_72994, undefined, undefined); });
} else {
(void)({ const Value t158853[] = {S37_72992, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6802, undefined, t158853, uint32_t(5)); });
}
(void)({ const Value t158854 = S37_72992; ({ const Value t158855[] = {Value(function(w11843, "", 0, {K_72995, S37_72992, P15_72993, mat5_72994}, 2))}; invoke(t158854, NM(585), SITE(107072), t158855, uint32_t(1)); }); });
(void)({ const Value t158856[] = {S37_72992, listed({Value((-2.8))})}; call(G.buyers_2492, undefined, t158856, uint32_t(2)); });
return undefined;
}
// grill 76184
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73011 = c[0]; 
const Value t158940 = S37_73011; needObject(t158940); Value P15_73012 = get(t158940, NM(794), SITE(107131)); Value mat5_73013 = get(t158940, NM(270), SITE(107132)); Value K_73014 = get(t158940, NM(1130), SITE(107133));
(void)({ const Value t158941[] = {S37_73011, Value(0.3), ({ const Value t158942 = S37_73011; ({ const Value t158943[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158942, NM(1063), SITE(107134), t158943, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t158941, uint32_t(3)); });
(void)({ const Value t158944 = P15_73012; ({ const Value t158945[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t158946[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_73013, undefined, t158946, uint32_t(1)); })}; invoke(t158944, NM(113), SITE(107135), t158945, uint32_t(5)); }); });
(void)({ const Value t158947 = P15_73012; ({ const Value t158948[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_73011, NM(269), SITE(107136)), Value(1.3)}; invoke(t158947, NM(276), SITE(107137), t158948, uint32_t(3)); }); });
(void)({ const Value t158949 = S37_73011; ({ const Value t158950[] = {Value(function(w11850, "", 0, {P15_73012, K_73014, S37_73011, mat5_73013}, 2))}; invoke(t158949, NM(585), SITE(107138), t158950, uint32_t(1)); }); });
(void)f2827(S37_73011, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_73011, NM(225), SITE(107139)), Value(0.03), 1)) {
(void)({ const Value t158951[] = {K_73014, ({ const Value t158952 = P15_73012; ({ const Value t158953[] = {Value(0.0)}; invoke(t158952, NM(114), SITE(107140), t158953, uint32_t(1)); }); }), ({ const Value t158954 = P15_73012; ({ const Value t158955[] = {Value(0.9)}; invoke(t158954, NM(271), SITE(107141), t158955, uint32_t(1)); }); }), Value((3.6 * num(get(S37_73011, NM(265), SITE(107142))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_73011, NM(225), SITE(107143)))))}; call(G.glow2_2166, undefined, t158951, uint32_t(6)); });
}
(void)({ const Value t158956 = S37_73011; ({ const Value t158957[] = {Value((-1.5)), made(SHAPE(1827), {Value(0.2), TX(951), Value(1.0), Value(1.0)})}; invoke(t158956, NM(157), SITE(107144), t158957, uint32_t(2)); }); });
(void)({ const Value t158958[] = {S37_73011, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2492, undefined, t158958, uint32_t(2)); });
(void)({ const Value t158959 = S37_73011; ({ const Value t158960[] = {Value(0.3), Value(1.9)}; invoke(t158959, NM(1584), SITE(107145), t158960, uint32_t(2)); }); });
return undefined;
}
// coconuts 76265
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73050 = c[0]; 
const Value t159064 = S37_73050; needObject(t159064); Value P15_73051 = get(t159064, NM(794), SITE(107198)); Value mat5_73052 = get(t159064, NM(270), SITE(107199)); Value K_73053 = get(t159064, NM(1130), SITE(107200));
(void)({ const Value t159065[] = {S37_73050, Value((-0.5)), ({ const Value t159066 = S37_73050; ({ const Value t159067[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159066, NM(1063), SITE(107201), t159067, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t159065, uint32_t(3)); });
(void)({ const Value t159068 = P15_73051; ({ const Value t159069[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t159070[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_73052, undefined, t159070, uint32_t(1)); })}; invoke(t159068, NM(113), SITE(107202), t159069, uint32_t(5)); }); });
(void)({ const Value t159071 = P15_73051; ({ const Value t159072[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t159073[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_73052, undefined, t159073, uint32_t(1)); })}; invoke(t159071, NM(262), SITE(107203), t159072, uint32_t(4)); }); });
(void)({ const Value t159074 = P15_73051; ({ const Value t159075[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t159076[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_73052, undefined, t159076, uint32_t(1)); })}; invoke(t159074, NM(262), SITE(107204), t159075, uint32_t(4)); }); });
(void)({ const Value t159077 = S37_73050; ({ const Value t159078[] = {Value(function(w11861, "", 0, {S37_73050}, 2))}; invoke(t159077, NM(585), SITE(107205), t159078, uint32_t(1)); }); });
(void)({ const Value t159079[] = {S37_73050, listed({Value(0.0)})}; call(G.buyers_2492, undefined, t159079, uint32_t(2)); });
(void)({ K_73053; undefined; });
return undefined;
}
// stick3 76646
Value w11912(const Call& c) { (void)c;     Value x02_73236 = c[0]; Value y02_73237 = c[1]; Value x12_73238 = c[2]; Value y12_73239 = c[3]; Value w0_73240 = c[4]; Value t159556 = c[5]; if (t159556.undef()) t159556 = w0_73240; Value w1_73241 = t159556; 
double d_73242 = ({ const double t159558 = ({ double t159557 = (num(x12_73238) - num(x02_73236)); Jhypot(t159557, (num(y12_73239) - num(y02_73237))); }); truthy(t159558) ? t159558 : 1.0; }); double a2_73243 = ((-(num(y12_73239) - num(y02_73237))) / d_73242); double b_73244 = ((num(x12_73238) - num(x02_73236)) / d_73242);
return listed({listed({add(x02_73236, Value((a2_73243 * num(w0_73240)))), add(y02_73237, Value((b_73244 * num(w0_73240))))}), listed({add(x12_73238, Value((a2_73243 * num(w1_73241)))), add(y12_73239, Value((b_73244 * num(w1_73241))))}), listed({Value((num(x12_73238) - (a2_73243 * num(w1_73241)))), Value((num(y12_73239) - (b_73244 * num(w1_73241))))}), listed({Value((num(x02_73236) - (a2_73243 * num(w0_73240)))), Value((num(y02_73237) - (b_73244 * num(w0_73240))))})});
}
// sail2 77974
Value f11996(double a2_73849, double h4_73850, double w_73851, Value P15_73847, Value T5_73836, double m3_73846, Value css12_73839) { Globals& G = *now_; 
(void)({ const Value t161093 = P15_73847; ({ const Value t161094[] = {listed({listed({Value((a2_73849 - (w_73851 * 0.5))), Value(4.0)}), listed({Value((a2_73849 - (w_73851 * 0.62))), Value((h4_73850 * 0.6)), Value((a2_73849 - (w_73851 * 0.3))), Value(h4_73850)}), listed({Value((a2_73849 + (w_73851 * 0.2))), Value((h4_73850 + 1.6))}), listed({Value((a2_73849 + (w_73851 * 0.72))), Value((h4_73850 * 0.55)), Value((a2_73849 + (w_73851 * 0.52))), Value(4.2)})}), ({ const Value t161095 = T5_73836; ({ const Value t161096[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t161095, NM(270), SITE(108399), t161096, uint32_t(1)); }); })}; invoke(t161093, NM(513), SITE(108400), t161094, uint32_t(2)); }); });
if ((m3_73846 > 0.8)) {
(void)({ const Value t161097 = P15_73847; ({ const Value t161098[] = {({ const Value t161099 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t161100[] = {Value(function(w11997, "", 1, {Value(a2_73849), Value(w_73851), Value(h4_73850)}, 2))}; invoke(t161099, NM(16), SITE(108401), t161100, uint32_t(1)); }); }), ({ const Value t161101[] = {G.BLACK11_2505, Value(0.3)}; call(css12_73839, undefined, t161101, uint32_t(2)); }), Value(0.7)}; invoke(t161097, NM(276), SITE(108402), t161098, uint32_t(3)); }); });
}
return undefined;
}
// function 78396
Value w12030(const Call& c) { (void)c;   const Value K_74142 = c.fn->held_()[0]; const Value q2_74143 = c.fn->held_()[1];  Value X_74151 = c[0]; 
return ({ const Value t162053 = get(K_74142, NM(79), SITE(109033)); ({ const Value t162054[] = {X_74151, get(q2_74143, NM(139), SITE(109034))}; invoke(t162053, NM(54), SITE(109035), t162054, uint32_t(2)); }); });
}
// goattree 82226
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value K_76116 = c[0]; Value q2_76117 = c[1]; Value T5_76118 = c[2]; 
Value f3_76119 = get(T5_76118, NM(182), SITE(112463)); double h4_76120 = 5.4; Value P15_76121 = ({ const Value t167671[] = {K_76116, get(T5_76118, NM(7), SITE(112464)), get(T5_76118, NM(8), SITE(112465)), get(T5_76118, NM(265), SITE(112466)), get(T5_76118, NM(269), SITE(112467))}; call(G.pen5_2513, undefined, t167671, uint32_t(5)); });
(void)({ const Value t167672 = T5_76118; ({ const Value t167673[] = {get(T5_76118, NM(7), SITE(112468)), get(T5_76118, NM(8), SITE(112469)), Value(3.0)}; invoke(t167672, NM(341), SITE(112470), t167673, uint32_t(3)); }); });
(void)({ Value t167674 = get(q2_76117, NM(78), SITE(112471)); Value t167675 = get(q2_76117, NM(139), SITE(112472)); Value t167676 = get(q2_76117, NM(141), SITE(112473)); Value t167677 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2757(K_76116, TX(8135), t167674, t167675, Value((h4_76120 * 1.15)), t167676, f3_76119, t167677, get(T5_76118, NM(8), SITE(112474))); });
(void)({ const Value t167678 = P15_76121; ({ const Value t167679[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t167680[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_76119, undefined, t167680, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T5_76118, NM(265), SITE(112475))))))}; invoke(t167678, NM(276), SITE(112476), t167679, uint32_t(3)); }); });

const Value t167681 = K_76116; needObject(t167681); Value c2_76123 = get(t167681, NM(160), SITE(112477));
(void)({ const Value t167682 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t167683[] = {Value(function(w12299, "", 2, {c2_76123, T5_76118, K_76116, q2_76117}, 2))}; invoke(t167682, NM(21), SITE(112478), t167683, uint32_t(1)); }); });
(void)f12298(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_76116, q2_76117);
(void)({ const Value t167684 = K_76116; ({ const Value t167685[] = {add(get(q2_76117, NM(78), SITE(112479)), Value(4.0)), get(q2_76117, NM(139), SITE(112480)), ({ Obj* t167686 = object(4); copyInto(t167686, ({ const Value t167687 = K_76116; ({ const Value t167688[] = {get(q2_76117, NM(141), SITE(112481))}; invoke(t167687, NM(379), SITE(112482), t167688, uint32_t(1)); }); })); t167686->put(NM(144), TX(1197)); t167686->put(NM(718), TX(2055)); t167686->put(NM(145), Value((-1.0))); Value{t167686}; })}; invoke(t167684, NM(157), SITE(112483), t167685, uint32_t(3)); }); });
return undefined;
}
// by 82399
Value w12317(const Call& c) { (void)c;     Value dry6_76253 = c[0]; Value wet7_76254 = c[1]; Value t168021 = c[2]; if (t168021.undef()) t168021 = Value(1.0); Value most2_76255 = t168021; 
return Value(function(w12318, "", 1, {dry6_76253, wet7_76254, most2_76255}, 2));
}
// r 84010
Value f12426(double n3_76553, Value K_76541, Value i_76543) { Globals& G = *now_; 
return ({ const Value t168633[] = {get(get(K_76541, NM(150), SITE(113033)), NM(137), SITE(113034)), Value((3400.0 + n3_76553)), i_76543}; call(G.hash_260, undefined, t168633, uint32_t(3)); });
}
// function 85039
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value K_76781 = c[0]; Value n3_76782 = c[1]; Value z_76783 = c[2]; Value l_76784 = restArgs(c, 3); 
(void)({ const Value t169049 = G.more4_2617; ({ Arr* t169050 = array(4); t169050->push(K_76781); t169050->push(n3_76782); t169050->push(z_76783); spread(t169050, l_76784); const Value t169050r = invoke(t169049, NM(511), SITE(113211), t169050->a, uint32_t(t169050->n)); keep(t169050); t169050r; }); });
if ((equal(get(({ Value t169051 = get(K_76781, NM(400), SITE(113212)); element(t169051, get(K_76781, NM(401), SITE(113213))); }), NM(122), SITE(113214)), TX(2062)) || equal(get(({ Value t169052 = get(K_76781, NM(400), SITE(113215)); element(t169052, get(K_76781, NM(403), SITE(113216))); }), NM(122), SITE(113217)), TX(2062)))) {
(void)({ const Value t169053[] = {K_76781, z_76783}; call(G.back_2707, undefined, t169053, uint32_t(2)); });
}
return undefined;
}
// parasol2 86508
Value w12619(const Call& c) { (void)c;     Value K_77572 = c[0]; Value P15_77573 = c[1]; Value a2_77574 = c[2]; Value h4_77575 = c[3]; Value col_77576 = c[4]; Value t171433 = c[5]; if (t171433.undef()) t171433 = Value(0.12); Value lean5_77577 = t171433; 
(void)({ const Value t171434 = P15_77573; ({ const Value t171435[] = {listed({listed({listed({a2_77574, Value(0.0)}), listed({add(a2_77574, Value((num(lean5_77577) * num(h4_77575)))), h4_77575})})}), ({ const Value t171436 = K_77572; ({ const Value t171437[] = {({ const Value t171438 = K_77572; ({ const Value t171439[] = {({ const Value t171440 = get(K_77572, NM(192), SITE(114605)); ({ const Value t171441[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t171440, NM(297), SITE(114606), t171441, uint32_t(1)); }); }), get(get(K_77572, NM(192), SITE(114607)), NM(79), SITE(114608)), Value(0.15)}; invoke(t171438, NM(264), SITE(114609), t171439, uint32_t(3)); }); })}; invoke(t171436, NM(263), SITE(114610), t171437, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_77573, NM(265), SITE(114611))))))}; invoke(t171434, NM(276), SITE(114612), t171435, uint32_t(3)); }); });
Value x_77578 = add(a2_77574, Value((num(lean5_77577) * num(h4_77575)))); Value l_77579 = Value(array());
{ double e_77580 = 0.0;
for (; (e_77580 <= 6.0); (e_77580 = (e_77580 + 1.0))) {
{
double u_77581 = (((e_77580 / 6.0) * 2.0) - 1.0);
(void)({ const Value t171443 = l_77579; ({ const Value t171444[] = {listed({add(x_77578, Value((u_77581 * 1.35))), Value(({ double t171445 = ((num(h4_77575) - 0.12) + (0.42 * (1.0 - (u_77581 * u_77581)))); (t171445 - ((num(lean5_77577) * u_77581) * 0.9)); }))})}; invoke(t171443, NM(2), SITE(114613), t171444, uint32_t(1)); }); });
}
} }
(void)({ const Value t171446 = P15_77573; ({ const Value t171447[] = {({ Arr* t171448 = array(4); spread(t171448, l_77579); t171448->push(listed({add(x_77578, Value(1.0)), Value(({ double t171449 = (num(h4_77575) - 0.02); (t171449 - (num(lean5_77577) * 0.9)); }))})); t171448->push(listed({x_77578, add(h4_77575, Value(0.02))})); t171448->push(listed({Value((num(x_77578) - 1.0)), Value(({ double t171450 = (num(h4_77575) - 0.02); (t171450 + (num(lean5_77577) * 0.9)); }))})); Value{t171448}; }), col_77576}; invoke(t171446, NM(275), SITE(114614), t171447, uint32_t(2)); }); });
return undefined;
}
// mat5 87318
Value f12695(Value q2_78089, Value K_78079, Value T5_78082) { 
return ({ const Value t172922 = K_78079; ({ const Value t172923[] = {({ const Value t172924 = T5_78082; ({ const Value t172925[] = {q2_78089}; invoke(t172924, NM(794), SITE(115636), t172925, uint32_t(1)); }); })}; invoke(t172922, NM(263), SITE(115637), t172923, uint32_t(1)); }); });
}
Value w12695(const Call& c) { (void)c; const Value K_78079 = c.fn->held_()[0]; const Value T5_78082 = c.fn->held_()[1]; return Value(f12695(c[0], K_78079, T5_78082)); }
// function 88281
Value w12746(const Call& c) { (void)c;     Value __78398 = c[0]; Value e_78399 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_78399) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_78399) * 3.4)))})});
}
// dominopark 88302
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value K_78407 = c[0]; Value i_78408 = c[1]; Value T5_78409 = c[2]; 
Value P15_78410 = ({ const Value t173661[] = {K_78407, i_78408, T5_78409}; call(G.PT3_2823, undefined, t173661, uint32_t(3)); }); Value mat5_78411 = ({ const Value t173662[] = {K_78407}; call(G.near6_2510, undefined, t173662, uint32_t(1)); }); Value post2_78412 = ({ const Value t173663[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_78411, undefined, t173663, uint32_t(1)); }); Value tile_78413 = ({ const Value t173664[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78411, undefined, t173664, uint32_t(1)); });
(void)({ const Value t173665 = P15_78410; ({ const Value t173666[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t173667[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_78411, undefined, t173667, uint32_t(1)); })}; invoke(t173665, NM(113), SITE(116042), t173666, uint32_t(5)); }); });
(void)({ const Value t173668 = P15_78410; ({ const Value t173669[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t173670[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_78411, undefined, t173670, uint32_t(1)); })}; invoke(t173668, NM(113), SITE(116043), t173669, uint32_t(5)); }); });
(void)({ const Value t173671 = P15_78410; ({ const Value t173672[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t173673[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_78411, undefined, t173673, uint32_t(1)); }), Value(false)}; invoke(t173671, NM(262), SITE(116044), t173672, uint32_t(5)); }); });
(void)({ const Value t173674 = P15_78410; ({ const Value t173675[] = {({ const Value t173676 = global(NM(175), SITE(116045)); ({ const Value t173677[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12751, "", 2, {}, 2))}; invoke(t173676, NM(131), SITE(116046), t173677, uint32_t(2)); }); }), ({ const Value t173678[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_78411, undefined, t173678, uint32_t(1)); }), Value(1.4)}; invoke(t173674, NM(276), SITE(116047), t173675, uint32_t(3)); }); });
(void)({ const Value t173679 = P15_78410; ({ const Value t173680[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t173681[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_78411, undefined, t173681, uint32_t(1)); })}; invoke(t173679, NM(513), SITE(116048), t173680, uint32_t(2)); }); });
(void)({ const Value t173682 = P15_78410; ({ const Value t173683[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t173684[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_78411, undefined, t173684, uint32_t(1)); }), Value(2.4)}; invoke(t173682, NM(276), SITE(116049), t173683, uint32_t(3)); }); });
{ double e_78419 = 0.0;
for (; (e_78419 < 6.0); (e_78419 = (e_78419 + 1.0))) {
(void)({ const Value t173686 = P15_78410; ({ const Value t173687[] = {listed({listed({Value((2.0 + (e_78419 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_78419 * 2.4))), Value((2.2 + double(i32(e_78419) & i32(1.0)))), Value((4.4 + (e_78419 * 2.4))), Value(0.5)})}), ({ const Value t173688[] = {({ Value t173689 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t173689, double(i32(e_78419) & i32(1.0))); })}; call(mat5_78411, undefined, t173688, uint32_t(1)); }), Value(false)}; invoke(t173686, NM(513), SITE(116050), t173687, uint32_t(3)); }); });
} }
for (Walk t173690(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t173690.next();) { Value a2_78420 = t173690.now();
(void)({ const Value t173691 = P15_78410; ({ const Value t173692[] = {listed({listed({listed({a2_78420, Value(0.3)}), listed({a2_78420, Value(4.0)})})}), post2_78412, Value(Jmax(1.6, (0.34 * num(get(P15_78410, NM(265), SITE(116051))))))}; invoke(t173691, NM(276), SITE(116052), t173692, uint32_t(3)); }); });
}
(void)({ const Value t173693 = P15_78410; ({ const Value t173694[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_78413}; invoke(t173693, NM(275), SITE(116053), t173694, uint32_t(2)); }); });
if (less(get(P15_78410, NM(265), SITE(116054)), Value(3.0), 1)) {
(void)({ const Value t173695 = P15_78410; ({ const Value t173696[] = {({ const Value t173697 = global(NM(175), SITE(116055)); ({ const Value t173698[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12752, "", 2, {}, 2))}; invoke(t173697, NM(131), SITE(116056), t173698, uint32_t(2)); }); }), ({ const Value t173699[] = {K_78407, Value(0.14)}; call(G.dark2_2824, undefined, t173699, uint32_t(2)); }), Value(0.8)}; invoke(t173695, NM(276), SITE(116057), t173696, uint32_t(3)); }); });
}
double H6_78414 = 58.4; bool on13_78415 = ((less(get(get(K_78407, NM(152), SITE(116058)), NM(153), SITE(116059)), Value(8.0), 1) && less(get(get(K_78407, NM(152), SITE(116060)), NM(153), SITE(116061)), Value(21.0), 0)) && less(get(get(K_78407, NM(151), SITE(116062)), NM(134), SITE(116063)), Value(0.4), 0));
{ double e_78423 = 0.0;
for (; (e_78423 < 5.0); (e_78423 = (e_78423 + 1.0))) {
{
double a2_78424 = ((-16.0) + (e_78423 * 8.0));
(void)({ const Value t173701 = P15_78410; ({ const Value t173702[] = {Value((a2_78424 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t173703[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_78411, undefined, t173703, uint32_t(1)); })}; invoke(t173701, NM(113), SITE(116064), t173702, uint32_t(5)); }); });
(void)({ const Value t173704 = P15_78410; ({ const Value t173705[] = {listed({listed({listed({Value(a2_78424), Value(0.2)}), listed({Value(a2_78424), Value(0.9)})})}), post2_78412, Value(2.0)}; invoke(t173704, NM(276), SITE(116065), t173705, uint32_t(3)); }); });
if (on13_78415) {
{
(void)({ const Value t173706[] = {K_78407, P15_78410, Value((num(add(get(i_78408, NM(78), SITE(116066)), Value(a2_78424))) - 1.15)), Value(H6_78414), ({ Obj* t173707 = object(6); copyInto(t173707, ({ const Value t173708 = K_78407; ({ const Value t173709[] = {({ Value t173710 = get(i_78408, NM(137), SITE(116067)); add(t173710, Value((e_78423 * 4.0))); })}; invoke(t173708, NM(379), SITE(116068), t173709, uint32_t(1)); }); })); t173707->put(NM(144), TX(1197)); t173707->put(NM(718), TX(1261)); t173707->put(NM(145), Value(1.0)); t173707->put(NM(104), Value(double(i32(e_78423) & i32(1.0)))); t173707->put(NM(105), TX(8523)); Value{t173707}; })}; call(G.folkAt_2829, undefined, t173706, uint32_t(5)); });
(void)({ const Value t173711[] = {K_78407, P15_78410, add(add(get(i_78408, NM(78), SITE(116069)), Value(a2_78424)), Value(1.15)), Value(H6_78414), ({ Obj* t173712 = object(6); copyInto(t173712, ({ const Value t173713 = K_78407; ({ const Value t173714[] = {add(({ Value t173715 = get(i_78408, NM(137), SITE(116070)); add(t173715, Value((e_78423 * 4.0))); }), Value(1.0))}; invoke(t173713, NM(379), SITE(116071), t173714, uint32_t(1)); }); })); t173712->put(NM(144), TX(1197)); t173712->put(NM(718), TX(1261)); t173712->put(NM(145), Value((-1.0))); t173712->put(NM(104), Value(1.0)); t173712->put(NM(105), TX(7953)); Value{t173712}; })}; call(G.folkAt_2829, undefined, t173711, uint32_t(5)); });
if (truthy(Jmod(e_78423, 2.0))) {
(void)({ const Value t173716[] = {K_78407, P15_78410, add(add(get(i_78408, NM(78), SITE(116072)), Value(a2_78424)), Value(2.6)), Value((H6_78414 + 0.4)), ({ Obj* t173717 = object(2); copyInto(t173717, ({ const Value t173718 = K_78407; ({ const Value t173719[] = {add(({ Value t173720 = get(i_78408, NM(137), SITE(116073)); add(t173720, Value((e_78423 * 4.0))); }), Value(2.0))}; invoke(t173718, NM(379), SITE(116074), t173719, uint32_t(1)); }); })); t173717->put(NM(145), Value((-1.0))); Value{t173717}; })}; call(G.folkAt_2829, undefined, t173716, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t173721 = P15_78410; ({ const Value t173722[] = {TX(8524), Value(0.0), Value(4.5), Value(0.8), ({ const Value t173723 = K_78407; ({ const Value t173724[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t173723, NM(263), SITE(116075), t173724, uint32_t(2)); }); })}; invoke(t173721, NM(39), SITE(116076), t173722, uint32_t(5)); }); });
(void)({ const Value t173725[] = {K_78407, P15_78410, ({ const Value t173726 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t173727[] = {Value(function(w12753, "", 1, {}, 2))}; invoke(t173726, NM(16), SITE(116077), t173727, uint32_t(1)); }); }), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t173725, uint32_t(6)); });
return undefined;
}
// function 88816
Value w12800(const Call& c) { (void)c;     const Value t174903 = listOf(c[0]); Value x_78771 = element(t174903, 0.0); Value y_78772 = element(t174903, 1.0); 
return listed({x_78771, add(y_78772, Value(2.0))});
}
// each3 89705
Value w12892(const Call& c) { (void)c;     Value K_79370 = c[0]; Value z_79371 = c[1]; Value G17_79372 = c[2]; Value f3_79373 = c[3]; 
double m3_79374 = ({ Value t176742 = get(K_79370, NM(202), SITE(117679)); (num(t176742) / num(add(z_79371, get(K_79370, NM(314), SITE(117680))))); }); double a2_79375 = (std::floor((num(({ Value t176746 = get(K_79370, NM(78), SITE(117681)); add(t176746, Value(((({ Value t176745 = get(get(K_79370, NM(113), SITE(117682)), NM(7), SITE(117683)); (num(t176745) - num(({ const Value t176743 = K_79370; ({ const Value t176744[] = {get(K_79370, NM(78), SITE(117684)), z_79371}; invoke(t176743, NM(323), SITE(117685), t176744, uint32_t(2)); }); }))); }) - 60.0) / m3_79374))); })) / num(G17_79372))) - 1.0); double b_79376 = std::ceil((num(({ Value t176750 = get(K_79370, NM(78), SITE(117686)); add(t176750, Value(((({ Value t176749 = get(K_79370, NM(327), SITE(117687)); (num(t176749) - num(({ const Value t176747 = K_79370; ({ const Value t176748[] = {get(K_79370, NM(78), SITE(117688)), z_79371}; invoke(t176747, NM(323), SITE(117689), t176748, uint32_t(2)); }); }))); }) + 60.0) / m3_79374))); })) / num(G17_79372)));
{ double i_79377 = a2_79375;
for (; (i_79377 <= b_79376); (i_79377 = (i_79377 + 1.0))) {
(void)({ const Value t176752[] = {Value(i_79377), Value((i_79377 * num(G17_79372))), Value(m3_79374)}; call(f3_79373, undefined, t176752, uint32_t(3)); });
} }
return undefined;
}
// function 89762
Value w12894(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79378 = c.fn->held_()[0];  Value i_79380 = c[0]; Value X_79381 = c[1]; Value m3_79382 = c[2]; 
double b_79383 = std::floor(({ Value t176754 = add(X_79381, Value(18.0)); (num(t176754) / G.BLOCK_2877); })); Value kind3_79384 = ({ const Value t176755[] = {get(get(K_79378, NM(150), SITE(117690)), NM(137), SITE(117691)), Value(b_79383)}; call(G.kindOf5_2879, undefined, t176755, uint32_t(2)); });
if (((((!truthy(({ const Value t176756[] = {K_79378, add(X_79381, Value(18.0))}; call(G.isCity_2881, undefined, t176756, uint32_t(2)); })) || !truthy(({ const Value t176757[] = {K_79378, add(X_79381, Value(18.0)), Value(130.0)}; call(G.inTown_2880, undefined, t176757, uint32_t(3)); }))) || equal(kind3_79384, TX(8557))) || ({ Value t176758 = f12895(1.0, K_79378, i_79380); less(t176758, Value((equal(kind3_79384, TX(103)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t176759[] = {K_79378, add(X_79381, Value(18.0)), Value(10.0)}; call(G.free_2883, undefined, t176759, uint32_t(3)); })))) {
return undefined;
}
double w_79386 = (17.0 + (10.0 * num(f12895(2.0, K_79378, i_79380))));
(void)({ const double t176760 = 0.9; set(get(K_79378, NM(160), SITE(117692)), NM(183), Value(t176760), SITE(117693)); t176760; });
(void)({ Value t176773 = ({ const Value t176761[] = {K_79378, ({ const Value t176762 = K_79378; ({ const Value t176763[] = {add(X_79381, Value((4.0 * num(f12895(3.0, K_79378, i_79380))))), Value(88.0)}; invoke(t176762, NM(323), SITE(117694), t176763, uint32_t(2)); }); }), add(({ const Value t176764 = K_79378; ({ const Value t176765[] = {({ const Value t176766 = get(K_79378, NM(79), SITE(117695)); ({ const Value t176767[] = {add(X_79381, Value(18.0)), Value(88.0)}; invoke(t176766, NM(54), SITE(117696), t176767, uint32_t(2)); }); }), Value(88.0)}; invoke(t176764, NM(324), SITE(117697), t176765, uint32_t(2)); }); }), Value(1.0)), m3_79382, ({ const Value t176768 = K_79378; ({ const Value t176769[] = {({ const Value t176770 = K_79378; ({ const Value t176771[] = {get(K_79378, NM(49), SITE(117698)), get(get(K_79378, NM(192), SITE(117699)), NM(303), SITE(117700)), Value(0.12)}; invoke(t176770, NM(264), SITE(117701), t176771, uint32_t(3)); }); }), Value(0.6)}; invoke(t176768, NM(263), SITE(117702), t176769, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t176761, uint32_t(5)); }); double t176774 = double(i32(num(i_79380)) & i32(4095.0)); f3137(K_79378, t176773, t176774, w_79386, (8.0 + double(i32(({ double t176772 = Jpow(num(f12895(4.0, K_79378, i_79380)), 1.3); (t176772 * (equal(kind3_79384, TX(103)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// species 90632
Value w12967(const Call& c) { (void)c;     Value r_79550 = c[0]; 
return (less(r_79550, Value(0.34), 0) ? listed({TX(2125), Value(11.0), Value(19.0)}) : (less(r_79550, Value(0.62), 0) ? listed({TX(2134), Value(8.0), Value(16.0)}) : (less(r_79550, Value(0.84), 0) ? listed({TX(8581), Value(16.0), Value(26.0)}) : listed({TX(8547), Value(13.0), Value(22.0)}))));
}
// function 92181
Value w13126(const Call& c) { (void)c;     Value v_80295 = c[0]; 
return Value((num(v_80295) * 0.7));
}
// tone 94791
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value p_80700 = c[0]; 
return (less(p_80700, Value(0.5), 0) ? listed({({ const Value t179326[] = {element(G.RED15_3091, 0.0), element(G.AMBER_2966, 0.0), Value((num(p_80700) * 2.0))}; call(G.mix3_257, undefined, t179326, uint32_t(3)); }), ({ const Value t179327[] = {element(G.RED15_3091, 1.0), element(G.AMBER_2966, 1.0), Value((num(p_80700) * 2.0))}; call(G.mix3_257, undefined, t179327, uint32_t(3)); }), ({ const Value t179328[] = {element(G.RED15_3091, 2.0), element(G.AMBER_2966, 2.0), Value((num(p_80700) * 2.0))}; call(G.mix3_257, undefined, t179328, uint32_t(3)); })}) : listed({({ const Value t179329[] = {element(G.AMBER_2966, 0.0), Value(255.0), Value(((num(p_80700) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179329, uint32_t(3)); }), ({ const Value t179330[] = {element(G.AMBER_2966, 1.0), Value(240.0), Value(((num(p_80700) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179330, uint32_t(3)); }), ({ const Value t179331[] = {element(G.AMBER_2966, 2.0), Value(214.0), Value(((num(p_80700) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179331, uint32_t(3)); })}));
}
// nextAir 95119
Value w13283(const Call& c) { (void)c;     Value K_80819 = c[0]; Value q2_80820 = c[1]; 
return ({ const Value t179661 = q2_80820; Value t179660 = get(t179661, NM(526), SITE(119381)); if (t179660.none()) { t179660 = ({ const Value t179662 = Value(function(w13284, "", 0, {q2_80820, K_80819}, 2)); call(t179662, undefined, nullptr, uint32_t(0)); }); set(t179661, NM(526), t179660, SITE(119382)); } t179660; });
}
// ROOF2 95124
Value w13285(const Call& c) { (void)c;     Value B13_80823 = c[0]; Value w_80824 = c[1]; Value h4_80825 = c[2]; Value sd_80826 = c[3]; 
(void)({ const Value t179666 = B13_80823; ({ const Value t179667[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t179666, NM(113), SITE(119386), t179667, uint32_t(6)); }); });
(void)({ const Value t179668 = B13_80823; ({ const Value t179669[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t179668, NM(113), SITE(119387), t179669, uint32_t(6)); }); });
{ double x_80828 = (-6.0);
for (; (x_80828 < 6.0); (void)(x_80828 = (x_80828 + 3.0))) {
(void)({ const Value t179671 = B13_80823; ({ const Value t179672[] = {listed({listed({Value(x_80828), Value(0.0)}), listed({Value(x_80828), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t179671, NM(49), SITE(119388), t179672, uint32_t(4)); }); });
} }
(void)({ const Value t179673 = B13_80823; ({ const Value t179674[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t179673, NM(49), SITE(119389), t179674, uint32_t(4)); }); });
(void)({ const Value t179675 = B13_80823; ({ const Value t179676[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t179675, NM(113), SITE(119390), t179676, uint32_t(6)); }); });
(void)({ const Value t179677 = B13_80823; ({ const Value t179678[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t179677, NM(113), SITE(119391), t179678, uint32_t(6)); }); });
double y_80827 = 1.5;
if ((Jmod(num(sd_80826), 3.0) == 0.0)) {
{
{ double x_80829 = (-4.6);
for (; (x_80829 < 4.6); (void)(x_80829 = (x_80829 + 0.5))) {
(void)({ const Value t179680 = B13_80823; ({ const Value t179681[] = {Value(x_80829), Value(y_80827), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t179680, NM(113), SITE(119392), t179681, uint32_t(6)); }); });
} }
(void)({ const Value t179682 = B13_80823; ({ const Value t179683[] = {Value((-4.7)), Value((y_80827 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t179682, NM(113), SITE(119393), t179683, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_80826), 3.0) == 1.0)) {
{
(void)({ const Value t179684 = B13_80823; ({ const Value t179685[] = {listed({listed({Value((-6.0)), Value((y_80827 + 0.32))}), listed({Value(6.0), Value((y_80827 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t179684, NM(49), SITE(119394), t179685, uint32_t(3)); }); });
(void)({ const Value t179686 = B13_80823; ({ const Value t179687[] = {listed({listed({Value((-6.0)), Value((y_80827 + 0.7))}), listed({Value(6.0), Value((y_80827 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t179686, NM(49), SITE(119395), t179687, uint32_t(3)); }); });
for (Walk t179688(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t179688.next();) { Value x_80830 = t179688.now();
(void)({ const Value t179689 = B13_80823; ({ const Value t179690[] = {x_80830, Value(y_80827), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t179689, NM(113), SITE(119396), t179690, uint32_t(5)); }); });
}
}
} else {
{ double j_80831 = 0.0;
for (; (j_80831 < 2.0); (j_80831 = (j_80831 + 1.0))) {
{ double i_80832 = 0.0;
for (; ({ double t179693 = i_80832; (t179693 < (9.0 - j_80831)); }); (i_80832 = (i_80832 + 1.0))) {
{
double x_80833 = ({ double t179694 = ((-5.0) + (i_80832 * 1.1)); (t179694 + (j_80831 * 0.55)); }); double Y_80834 = (y_80827 + (j_80831 * 0.36));
(void)({ const Value t179695 = B13_80823; ({ const Value t179696[] = {listed({listed({Value(x_80833), Value(Y_80834)}), listed({Value((x_80833 - 0.1)), Value((Y_80834 + 0.2))}), listed({Value((x_80833 + 0.1)), Value((Y_80834 + 0.38))}), listed({Value((x_80833 + 0.9)), Value((Y_80834 + 0.38))}), listed({Value((x_80833 + 1.06)), Value((Y_80834 + 0.18))}), listed({Value((x_80833 + 0.94)), Value(Y_80834)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t179695, NM(275), SITE(119397), t179696, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_80824; undefined; });
(void)({ h4_80825; undefined; });
return undefined;
}
// resting2 96377
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value world_81331 = c[0]; Value i_81332 = c[1]; 
Value o_81333 = ({ const Value t181157[] = {world_81331, get(i_81332, NM(78), SITE(120240))}; call(G.roofOver_2947, undefined, t181157, uint32_t(2)); });
return (equal(o_81333, TX(349)) ? G.GLASS7_3161 : (equal(o_81333, TX(1845)) ? G.ROCK2_3160 : G.OPEN4_3159));
}
// habitat 96909
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_81485 = c[0]; Value i_81486 = c[1]; Value T5_81487 = c[2]; 
Value P15_81488 = ({ const Value t181559[] = {K_81485, i_81486, T5_81487}; call(G.begin2_3176, undefined, t181559, uint32_t(3)); }); Value mat5_81489 = ({ const Value t181560[] = {K_81485, T5_81487}; call(G.matOf_3193, undefined, t181560, uint32_t(2)); }); const Value t181561 = K_81485; needObject(t181561); Value L3_81490 = get(t181561, NM(192), SITE(120508)); bool red_81491 = false; Value wall5_81492 = ({ const Value t181562[] = {({ Value t181563 = G.HULL4_3173; element(t181563, Jmod(num(get(i_81486, NM(137), SITE(120509))), 3.0)); })}; call(mat5_81489, undefined, t181562, uint32_t(1)); }); double n3_81493 = (2.0 + Jmod(num(get(i_81486, NM(137), SITE(120510))), 2.0));
{ double e_81495 = 0.0;
for (; (e_81495 < n3_81493); (e_81495 = (e_81495 + 1.0))) {
{
double x2_81496 = ((-15.0) + (e_81495 * 12.0));
(void)({ const Value t181565 = P15_81488; ({ const Value t181566[] = {listed({listed({Value((x2_81496 - 5.4)), Value(1.2)}), listed({Value((x2_81496 - 5.4)), Value(4.6)}), listed({Value((x2_81496 - 5.0)), Value(6.4), Value(x2_81496), Value(6.4)}), listed({Value((x2_81496 + 5.0)), Value(6.4), Value((x2_81496 + 5.4)), Value(4.6)}), listed({Value((x2_81496 + 5.4)), Value(1.2)})}), wall5_81492}; invoke(t181565, NM(513), SITE(120511), t181566, uint32_t(2)); }); });
(void)({ const Value t181567 = P15_81488; ({ const Value t181568[] = {listed({listed({listed({Value((x2_81496 - 5.4)), Value(3.6)}), listed({Value((x2_81496 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_81496 - 2.6)), Value(1.2)}), listed({Value((x2_81496 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_81496 + 2.6)), Value(1.2)}), listed({Value((x2_81496 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t181567, NM(276), SITE(120512), t181568, uint32_t(3)); }); });
(void)({ const Value t181569 = P15_81488; ({ const Value t181570[] = {Value(x2_81496), Value(4.6), Value(0.8), ({ const Value t181571[] = {K_81485, ({ const Value t181572[] = {get(i_81486, NM(137), SITE(120513)), Value(e_81495)}; call(G.hash_260, undefined, t181572, uint32_t(2)); })}; call(G.pane3_2512, undefined, t181571, uint32_t(2)); }), Value(true)}; invoke(t181569, NM(262), SITE(120514), t181570, uint32_t(5)); }); });
if (truthy(e_81495)) {
(void)({ const Value t181573 = P15_81488; ({ const Value t181574[] = {Value((x2_81496 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t181575[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_81489, undefined, t181575, uint32_t(1)); })}; invoke(t181573, NM(113), SITE(120515), t181574, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t181576 = P15_81488; ({ const Value t181577[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t181578[] = {(red_81491 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_81489, undefined, t181578, uint32_t(1)); })}; invoke(t181576, NM(513), SITE(120516), t181577, uint32_t(2)); }); });
double x_81494 = (((-15.0) + (n3_81493 * 12.0)) - 3.0);
(void)({ const Value t181579 = P15_81488; ({ const Value t181580[] = {Value(x_81494), Value(0.0), Value(4.4), Value(3.6), ({ const Value t181581[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_81489, undefined, t181581, uint32_t(1)); })}; invoke(t181579, NM(113), SITE(120517), t181580, uint32_t(5)); }); });
(void)({ const Value t181582 = P15_81488; ({ const Value t181583[] = {Value((x_81494 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t181584 = K_81485; ({ const Value t181585[] = {({ const Value t181586 = K_81485; ({ const Value t181587[] = {({ const Value t181588 = mat5_81489; ({ const Value t181589[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t181588, NM(1664), SITE(120518), t181589, uint32_t(1)); }); }), G.WARM23_3165, Value((0.8 * num(get(L3_81490, NM(224), SITE(120519)))))}; invoke(t181586, NM(264), SITE(120520), t181587, uint32_t(3)); }); })}; invoke(t181584, NM(263), SITE(120521), t181585, uint32_t(1)); }); })}; invoke(t181582, NM(113), SITE(120522), t181583, uint32_t(5)); }); });
if (less(get(L3_81490, NM(224), SITE(120523)), Value(0.02), 1)) {
(void)({ const Value t181590[] = {K_81485, ({ const Value t181591 = P15_81488; ({ const Value t181592[] = {Value((x_81494 + 2.2))}; invoke(t181591, NM(114), SITE(120524), t181592, uint32_t(1)); }); }), ({ const Value t181593 = P15_81488; ({ const Value t181594[] = {Value(2.0)}; invoke(t181593, NM(271), SITE(120525), t181594, uint32_t(1)); }); }), Value((3.4 * num(get(P15_81488, NM(265), SITE(120526))))), G.WARM23_3165, Value((0.6 * num(get(L3_81490, NM(224), SITE(120527)))))}; call(G.glow3_2514, undefined, t181590, uint32_t(6)); });
}
(void)({ Value t181597 = ({ const Value t181595[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81489, undefined, t181595, uint32_t(1)); }); f3499(K_81485, P15_81488, (-24.0), Value(6.0), Value(2.2), Value(0.7), t181597, ({ const Value t181596[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_81489, undefined, t181596, uint32_t(1)); })); });
(void)({ const Value t181598 = P15_81488; ({ const Value t181599[] = {listed({listed({listed({Value((x_81494 + 7.0)), Value(0.0)}), listed({Value((x_81494 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t181598, NM(276), SITE(120528), t181599, uint32_t(3)); }); });
(void)({ const Value t181600[] = {K_81485, P15_81488, Value((x_81494 + 7.0)), Value(9.2)}; call(G.blinker_3194, undefined, t181600, uint32_t(4)); });
(void)({ const Value t181601[] = {K_81485, add(add(get(i_81486, NM(78), SITE(120529)), Value(x_81494)), Value(9.0)), Value((num(get(i_81486, NM(139), SITE(120530))) - 2.0)), ({ Obj* t181602 = object(2); t181602->put(NM(145), Value((-1.0))); copyInto(t181602, ({ const Value t181603[] = {K_81485, get(i_81486, NM(78), SITE(120531)), Value(Jmod(num(get(i_81486, NM(137), SITE(120532))), 5.0))}; call(G.leap2_3187, undefined, t181603, uint32_t(3)); })); Value{t181602}; })}; call(G.who_3186, undefined, t181601, uint32_t(4)); });
return undefined;
}
// golfer 97112
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K_81636 = c[0]; Value q2_81637 = c[1]; Value T5_81638 = c[2]; 
const Value t181917 = K_81636; needObject(t181917); Value c2_81639 = get(t181917, NM(160), SITE(120708)); Value time_81640 = get(t181917, NM(154), SITE(120709)); double C6_81641 = 17.0; double u_81642 = Jmod(num(add(time_81640, Value((40.0 * num(({ const Value t181918 = q2_81637; ({ const Value t181919[] = {Value(1.0)}; invoke(t181918, NM(158), SITE(120710), t181919, uint32_t(1)); }); })))))), C6_81641); Value a2_81643 = ((u_81642 < 1.6) ? Value(2.6) : ((u_81642 < 1.9) ? ({ const Value t181920[] = {Value(2.6), Value((-1.0)), Value(((u_81642 - 1.6) / 0.3))}; call(G.mix3_257, undefined, t181920, uint32_t(3)); }) : ((u_81642 < 4.0) ? Value((-1.0)) : ({ const Value t181921[] = {Value((-1.0)), Value(2.6), ({ const Value t181922[] = {Value(u_81642), Value(12.0), Value(14.0)}; call(G.ease_259, undefined, t181922, uint32_t(3)); })}; call(G.mix3_257, undefined, t181921, uint32_t(3)); })))); double dir_81644 = (less(({ const Value t181923 = q2_81637; ({ const Value t181924[] = {Value(2.0)}; invoke(t181923, NM(158), SITE(120711), t181924, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181925[] = {K_81636, get(q2_81637, NM(78), SITE(120712)), get(q2_81637, NM(139), SITE(120713)), made(SHAPE(1874), {Value(dir_81644), TX(1665), listed({Value((0.42 * std::cos((num(a2_81643) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_81643) - 1.2)))))})})}; call(G.who_3186, undefined, t181925, uint32_t(4)); });
Value P15_81645 = ({ const Value t181926[] = {K_81636, get(T5_81638, NM(7), SITE(120714)), get(T5_81638, NM(8), SITE(120715)), get(T5_81638, NM(265), SITE(120716)), get(T5_81638, NM(269), SITE(120717)), Value(dir_81644)}; call(G.pen5_2513, undefined, t181926, uint32_t(6)); }); Value h4_81646 = listed({Value((0.42 * std::cos((num(a2_81643) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_81643) - 1.2)))))}); Value e_81647 = (less(a2_81643, Value(0.0), 1) ? listed({Value((num(element(h4_81646, 0.0)) - 1.0)), add(element(h4_81646, 1.0), Value(0.5))}) : (((u_81642 < 1.9) || (u_81642 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_81646, 0.0), Value(0.9)), add(element(h4_81646, 1.0), Value(0.6))})));
(void)({ const Value t181927 = P15_81645; ({ const Value t181928[] = {listed({listed({h4_81646, (((u_81642 > 14.0) || (u_81642 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_81647)})}), null, Value(1.0)}; invoke(t181927, NM(276), SITE(120718), t181928, uint32_t(3)); }); });
(void)({ const Value t181931 = ({ const Value t181929 = K_81636; ({ const Value t181930[] = {G.WHITE23_3166, Value(0.95)}; invoke(t181929, NM(263), SITE(120719), t181930, uint32_t(2)); }); }); set(c2_81639, NM(27), t181931, SITE(120720)); t181931; });
if (((u_81642 < 1.8) || (u_81642 > 13.4))) {
(void)({ const Value t181932 = c2_81639; ({ const Value t181933[] = {Value((num(({ const Value t181934 = P15_81645; ({ const Value t181935[] = {Value(0.72)}; invoke(t181934, NM(114), SITE(120721), t181935, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181936 = P15_81645; ({ const Value t181937[] = {Value(0.1)}; invoke(t181936, NM(271), SITE(120722), t181937, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181932, NM(46), SITE(120723), t181933, uint32_t(4)); }); });
} else {
{
double t_81648 = (u_81642 - 1.8); double x_81649 = (0.7 + (11.0 * t_81648)); double y_81650 = ((9.0 * t_81648) - ((0.81 * t_81648) * t_81648));
if ((y_81650 > 0.0)) {
(void)({ const Value t181938 = c2_81639; ({ const Value t181939[] = {Value((num(({ const Value t181940 = P15_81645; ({ const Value t181941[] = {Value(x_81649)}; invoke(t181940, NM(114), SITE(120724), t181941, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181942 = P15_81645; ({ const Value t181943[] = {Value(y_81650)}; invoke(t181942, NM(271), SITE(120725), t181943, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181938, NM(46), SITE(120726), t181939, uint32_t(4)); }); });
}
}
}
{
double y_81651 = ({ Value t181948 = ({ const Value t181944 = get(K_81636, NM(79), SITE(120727)); ({ const Value t181945[] = {add(get(q2_81637, NM(78), SITE(120728)), Value((24.0 * dir_81644))), get(q2_81637, NM(139), SITE(120729))}; invoke(t181944, NM(54), SITE(120730), t181945, uint32_t(2)); }); }); (num(t181948) - num(({ const Value t181946 = get(K_81636, NM(79), SITE(120731)); ({ const Value t181947[] = {get(q2_81637, NM(78), SITE(120732)), get(q2_81637, NM(139), SITE(120733))}; invoke(t181946, NM(54), SITE(120734), t181947, uint32_t(2)); }); }))); });
(void)({ const Value t181949 = P15_81645; ({ const Value t181950[] = {listed({listed({listed({Value(24.0), Value(y_81651)}), listed({Value(24.0), Value((y_81651 + 2.6))})})}), null, Value(1.0)}; invoke(t181949, NM(276), SITE(120735), t181950, uint32_t(3)); }); });
(void)({ const Value t181951 = P15_81645; ({ const Value t181952[] = {listed({listed({Value(24.0), Value((y_81651 + 2.6))}), listed({Value(25.4), Value((y_81651 + 2.2))}), listed({Value(24.0), Value((y_81651 + 1.8))})}), ({ const Value t181953 = T5_81638; ({ const Value t181954[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t181953, NM(182), SITE(120736), t181954, uint32_t(1)); }); })}; invoke(t181951, NM(275), SITE(120737), t181952, uint32_t(2)); }); });
}
return undefined;
}
// snow 97448
Value w13453(const Call& c) { (void)c;      
return Value(9000.0);
}
// ume 97674
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value d_81846 = c[0]; 
return ({ const Value t182361[] = {d_81846, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3234, undefined, t182361, uint32_t(5)); });
}
// mod2 98545
Value w13550(const Call& c) { (void)c;     Value a2_82305 = c[0]; Value n3_82306 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_82305), num(n3_82306))), n3_82306)), num(n3_82306)));
}
// r 98602
Value f13563(double e_82364, double k_82365, double n3_82366) { Globals& G = *now_; 
return ({ const Value t183284[] = {Value((777.0 + n3_82366)), Value(e_82364), Value(k_82365)}; call(G.hash_260, undefined, t183284, uint32_t(3)); });
}
// monkeybath 101542
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value K_83286 = c[0]; Value i_83287 = c[1]; Value T5_83288 = c[2]; 
Value P15_83289 = ({ const Value t185573[] = {K_83286, T5_83288}; call(G.at7_3349, undefined, t185573, uint32_t(2)); }); Value f3_83290 = ({ const Value t185574[] = {K_83286}; call(G.near6_2510, undefined, t185574, uint32_t(1)); }); Value s2_83291 = get(i_83287, NM(137), SITE(122576));
{ double e_83292 = 0.0;
for (; (e_83292 < 9.0); (e_83292 = (e_83292 + 1.0))) {
(void)({ const Value t185576 = P15_83289; ({ const Value t185577[] = {({ const Value t185578[] = {add(s2_83291, Value(e_83292)), Value(((-6.0) + (e_83292 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_83292 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2527, undefined, t185578, uint32_t(7)); }), ({ const Value t185579[] = {(truthy(({ const bool t185580 = less(get(K_83286, NM(358), SITE(122577)), Value(0.4), 1); !t185580 ? Value(t185580) : Value(double(i32(e_83292) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_83290, undefined, t185579, uint32_t(1)); })}; invoke(t185576, NM(275), SITE(122578), t185577, uint32_t(2)); }); });
} }
(void)({ const Value t185581 = P15_83289; ({ const Value t185582[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t185583 = K_83286; ({ const Value t185584[] = {({ const Value t185585 = K_83286; ({ const Value t185586[] = {get(get(K_83286, NM(192), SITE(122579)), NM(303), SITE(122580)), ({ const Value t185587 = get(K_83286, NM(192), SITE(122581)); ({ const Value t185588[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t185587, NM(297), SITE(122582), t185588, uint32_t(1)); }); }), Value(0.5)}; invoke(t185585, NM(264), SITE(122583), t185586, uint32_t(3)); }); })}; invoke(t185583, NM(263), SITE(122584), t185584, uint32_t(1)); }); }), Value(false)}; invoke(t185581, NM(275), SITE(122585), t185582, uint32_t(3)); }); });
{ double e_83293 = 0.0;
for (; (e_83293 < 6.0); (e_83293 = (e_83293 + 1.0))) {
{
double a2_83294 = ((-4.0) + (e_83293 * 1.7));
if ((Jmod(e_83293, 3.0) < 2.0)) {
{
(void)({ const Value t185590 = P15_83289; ({ const Value t185591[] = {Value(a2_83294), Value(0.5), Value(0.26), ({ const Value t185592[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_83290, undefined, t185592, uint32_t(1)); })}; invoke(t185590, NM(262), SITE(122586), t185591, uint32_t(4)); }); });
(void)({ const Value t185593 = P15_83289; ({ const Value t185594[] = {Value((a2_83294 + 0.06)), Value(0.5), Value(0.15), ({ const Value t185595[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_83290, undefined, t185595, uint32_t(1)); }), Value(false)}; invoke(t185593, NM(262), SITE(122587), t185594, uint32_t(5)); }); });
}
} else {
(void)({ const Value t185596 = K_83286; ({ const Value t185597[] = {TX(906), add(get(i_83287, NM(78), SITE(122588)), Value(a2_83294)), get(i_83287, NM(139), SITE(122589)), made(SHAPE(1979), {Value((truthy(double(i32(e_83293) & i32(1.0))) ? 1.0 : (-1.0))), TX(8794), TX(8795)})}; invoke(t185596, NM(1087), SITE(122590), t185597, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t185598[] = {K_83286, P15_83289, Value((-5.2)), Value(6.2), Value((-0.62)), s2_83291, Value(9.0)}; call(G.rim_3372, undefined, t185598, uint32_t(7)); });
{ double e_83295 = 0.0;
for (; (e_83295 < 3.0); (e_83295 = (e_83295 + 1.0))) {
(void)({ const Value t185600[] = {K_83286, P15_83289, Value(((-3.0) + (e_83295 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_83291, Value(e_83295))}; call(G.steam_3291, undefined, t185600, uint32_t(8)); });
} }
(void)({ const Value t185601[] = {K_83286, P15_83289, listed({listed({Value((-9.0)), Value(9.0), TX(2365)}), listed({Value(9.0), Value(13.0), TX(2401)}), listed({Value(12.0), Value(11.0), TX(2401)})}), s2_83291}; call(G.trees_3354, undefined, t185601, uint32_t(4)); });
return undefined;
}
// routesign 102111
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K_83625 = c[0]; Value q2_83626 = c[1]; Value T5_83627 = c[2]; 
Value P15_83628 = ({ const Value t186432[] = {K_83625, T5_83627}; call(G.at8_3388, undefined, t186432, uint32_t(2)); }); Value f3_83629 = ({ const Value t186433[] = {K_83625}; call(G.near6_2510, undefined, t186433, uint32_t(1)); }); const Value t186436 = listOf(({ Value t186435 = G.ROUTES_3402; element(t186435, ({ const Value t186434[] = {get(q2_83626, NM(141), SITE(123031)), Value(8.0)}; call(G.mod2_3296, undefined, t186434, uint32_t(2)); })); })); Value near1_83630 = element(t186436, 0.0); Value far1_83631 = element(t186436, 1.0); Value gap3_83632 = element(t186436, 2.0); Value no_83633 = element(t186436, 3.0); Value n3_83634 = ({ Value t186438; t186438 = ({ const Value t186442 = ({ Value t186441 = get(get(get(K_83625, NM(150), SITE(123032)), NM(79), SITE(123033)), NM(419), SITE(123034)); element(t186441, get(({ const Value t186439 = get(K_83625, NM(150), SITE(123035)); ({ const Value t186440[] = {get(q2_83626, NM(78), SITE(123036))}; invoke(t186439, NM(54), SITE(123037), t186440, uint32_t(1)); }); }), NM(404), SITE(123038))); }); if (t186442.none()) goto L186437; get(t186442, NM(441), SITE(123039)); }); L186437: t186438; });
double w_83635 = 3.4; Value col_83636 = (truthy(n3_83634) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_83637 = ({ const Value t186443[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83629, undefined, t186443, uint32_t(1)); });
(void)({ const Value t186444 = P15_83628; ({ const Value t186445[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t186446[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_83629, undefined, t186446, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_83628, NM(265), SITE(123040))))))}; invoke(t186444, NM(276), SITE(123041), t186445, uint32_t(3)); }); });
(void)({ const Value t186447[] = {K_83625, P15_83628, Value(((-w_83635) / 2.0)), Value(2.3), Value(w_83635), Value(1.7), col_83636}; call(G.blue_3399, undefined, t186447, uint32_t(7)); });
{ double e_83638 = 0.0;
for (; (e_83638 < 2.0); (e_83638 = (e_83638 + 1.0))) {
{
const Value t186450 = listOf(({ Value t186449 = G.PLACES4_3401; element(t186449, (truthy(e_83638) ? far1_83631 : near1_83630)); })); Value jp_83639 = element(t186450, 0.0); Value en_83640 = element(t186450, 1.0); double y_83641 = (3.32 - (e_83638 * 0.74)); double km_83642 = ({ double t186452 = (3.0 + double(i32((num(({ const Value t186451[] = {get(q2_83626, NM(141), SITE(123042)), Value(8.0)}; call(G.hash_260, undefined, t186451, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t186452 + (e_83638 * num(gap3_83632))); });
(void)({ const Value t186453 = P15_83628; ({ const Value t186454[] = {jp_83639, Value((-1.5)), Value(y_83641), Value(0.42), W9_83637, TX(13)}; invoke(t186453, NM(39), SITE(123043), t186454, uint32_t(6)); }); });
(void)({ const Value t186455 = P15_83628; ({ const Value t186456[] = {en_83640, Value((-0.42)), Value((y_83641 + 0.04)), Value(0.22), W9_83637, TX(13)}; invoke(t186455, NM(39), SITE(123044), t186456, uint32_t(6)); }); });
(void)({ const Value t186457 = P15_83628; ({ const Value t186458[] = {add(Value(km_83642), TX(2)), Value(1.52), Value(y_83641), Value(0.36), W9_83637, TX(9)}; invoke(t186457, NM(39), SITE(123045), t186458, uint32_t(6)); }); });
}
} }
(void)({ const Value t186459 = P15_83628; ({ const Value t186460[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t186461[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_83629, undefined, t186461, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_83628, NM(265), SITE(123046))))))}; invoke(t186459, NM(276), SITE(123047), t186460, uint32_t(3)); }); });
(void)({ const Value t186462 = P15_83628; ({ const Value t186463[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t186464[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_83629, undefined, t186464, uint32_t(1)); })}; invoke(t186462, NM(275), SITE(123048), t186463, uint32_t(2)); }); });
(void)({ const Value t186465 = P15_83628; ({ const Value t186466[] = {Value(toStr(no_83633)), Value(0.0), Value(1.78), Value(0.27), W9_83637}; invoke(t186465, NM(39), SITE(123049), t186466, uint32_t(5)); }); });
return undefined;
}
// function 102306
Value w13776(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83766 = c.fn->held_()[0]; const Value q2_83767 = c.fn->held_()[1]; const Value T5_83768 = c.fn->held_()[2];  Value X_83769 = c[0]; Value j_83770 = c[1]; Value dir_83771 = c[2]; Value u_83772 = c[3]; 
(void)({ Value t186882 = get(q2_83767, NM(139), SITE(123292)); Value t186883 = add(get(q2_83767, NM(141), SITE(123293)), j_83770); f3782(K_83766, X_83769, t186882, t186883, made(SHAPE(1980), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_83771, add(({ const Value t186881[] = {u_83772}; call(G.step3_3393, undefined, t186881, uint32_t(1)); }), j_83770), made(SHAPE(140), {TX(1266)})})); });
Value P15_83773 = ({ const Value t186884[] = {K_83766, ({ const Value t186885 = K_83766; ({ const Value t186886[] = {X_83769, get(q2_83767, NM(139), SITE(123294))}; invoke(t186885, NM(323), SITE(123295), t186886, uint32_t(2)); }); }), ({ const Value t186887 = K_83766; ({ const Value t186888[] = {({ const Value t186889 = get(K_83766, NM(150), SITE(123296)); ({ const Value t186890[] = {X_83769}; invoke(t186889, NM(42), SITE(123297), t186890, uint32_t(1)); }); }), get(q2_83767, NM(139), SITE(123298))}; invoke(t186887, NM(324), SITE(123299), t186888, uint32_t(2)); }); }), get(T5_83768, NM(265), SITE(123300)), get(T5_83768, NM(269), SITE(123301)), dir_83771}; call(G.pen6_3233, undefined, t186884, uint32_t(6)); });
(void)({ const Value t186891 = P15_83773; ({ const Value t186892[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t186894 = ({ const Value t186893[] = {K_83766}; call(G.near6_2510, undefined, t186893, uint32_t(1)); }); ({ const Value t186895[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t186894, undefined, t186895, uint32_t(1)); }); })}; invoke(t186891, NM(275), SITE(123302), t186892, uint32_t(2)); }); });
(void)({ const Value t186896 = P15_83773; ({ const Value t186897[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t186899 = ({ const Value t186898[] = {K_83766}; call(G.near6_2510, undefined, t186898, uint32_t(1)); }); ({ const Value t186900[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t186899, undefined, t186900, uint32_t(1)); }); }), Value(false)}; invoke(t186896, NM(113), SITE(123303), t186897, uint32_t(6)); }); });
return undefined;
}
// function 102854
Value w13841(const Call& c) { (void)c;     Value __84189 = c[0]; Value e_84190 = c[1]; 
return listed({add(Value((-6.0)), e_84190), Value((3.3 - (0.5 * std::sin(((num(e_84190) / 12.0) * M_PI)))))});
}
// function 104079
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_84503 = c[0]; Value d_84504 = c[1]; 
double k_84505 = Jround(num(d_84504));
if (!(k_84505 == G.bloomed_3464)) {
{
(void)(G.bloomed_3464 = k_84505);
double u_84506 = ({ Value t188686 = ({ const Value t188684[] = {Value(k_84505), Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t188684, uint32_t(3)); }); (num(t188686) * (1.0 - num(({ const Value t188685[] = {Value(k_84505), Value(284.0), Value(322.0)}; call(G.ease_259, undefined, t188685, uint32_t(3)); })))); });
for (Walk t188687(G.bloom3_3462); t188687.next();) { const Value t188688 = listOf(t188687.now()); Value r_84507 = element(t188688, 0.0); Value b_84508 = element(t188688, 1.0);
(void)({ const double t188689 = (num(b_84508) * u_84506); set(r_84507, NM(1328), Value(t188689), SITE(124263)); t188689; });
}
}
}
return ({ const Value t188690[] = {leaf4_84503, d_84504}; call(G.leaves3_3463, undefined, t188690, uint32_t(2)); });
}
// walk 104160
Value w13931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84538 = c[0]; Value a2_84539 = c[1]; Value b_84540 = c[2]; 
const Value t188792 = listOf(q2_84538); Value h4_84541 = element(t188792, 0.0); Value k_84542 = element(t188792, 1.0); Value x_84543 = element(t188792, 2.0); Value z_84544 = element(t188792, 3.0); Value was_84545 = ({ const Value t188793 = self; ({ const Value t188794[] = {a2_84539}; invoke(t188793, NM(3163), SITE(124337), t188794, uint32_t(1)); }); });
{ Value s2_84546 = add(a2_84539, Value(G.STEP9_3466));
for (; ({ Value t188797 = s2_84546; less(t188797, add(b_84540, Value(0.01)), 2); }); (void)(s2_84546 = ({ Value t188795 = s2_84546; add(t188795, Value(G.STEP9_3466)); }))) {
{
Value want_84547 = ({ const Value t188798 = self; ({ const Value t188799[] = {s2_84546}; invoke(t188798, NM(3163), SITE(124338), t188799, uint32_t(1)); }); }); Value h0_84548 = h4_84541;
(void)(k_84542 = ({ const Value t188800[] = {k_84542, h0_84548, want_84547, was_84545}; call(G.turn3_3472, undefined, t188800, uint32_t(4)); }));
(void)(h4_84541 = add(h0_84548, Value(({ Value t188801 = k_84542; (num(t188801) * G.STEP9_3466); }))));
(void)(x_84543 = ({ Value t188803 = x_84543; add(t188803, Value(({ double t188802 = std::sin((num(add(h4_84541, h0_84548)) / 2.0)); (t188802 * G.STEP9_3466); }))); }));
(void)(z_84544 = Value(({ Value t188805 = z_84544; (num(t188805) - ({ double t188804 = std::cos((num(add(h4_84541, h0_84548)) / 2.0)); (t188804 * G.STEP9_3466); })); })));
(void)(was_84545 = want_84547);
}
} }
return listed({h4_84541, k_84542, x_84543, z_84544});
}
// function 104371
Value w13960(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at15_84633 = c.fn->held_()[0]; const Value c3_84695 = c.fn->held_()[1]; const Value k2_84701 = c.fn->held_()[2]; const Value k22_84702 = c.fn->held_()[3]; const Value ox2_84699 = c.fn->held_()[4]; const Value oy2_84700 = c.fn->held_()[5]; const Value see3_84703 = c.fn->held_()[6]; Box* leaf4_84644 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_84643 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_84642 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw4_84634 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_84698 = c.fn->held_()[11]; Box* notes_84641 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_84706 = c[0]; 
(void)({ const Value t189064 = self; ({ const Value t189065[] = {Value(false)}; invoke(t189064, NM(317), SITE(124553), t189065, uint32_t(1)); }); });
(void)({ const bool t189066 = (less(get(get(K_84706, NM(192), SITE(124554)), NM(224), SITE(124555)), Value(0.1), 1) || equal(get(get(get(K_84706, NM(150), SITE(124556)), NM(79), SITE(124557)), NM(50), SITE(124558)), TX(64))); set(self, NM(352), Value(t189066), SITE(124559)); t189066; });
Value x_84707 = ({ const Value t189067 = K_84706; ({ const Value t189068[] = {get(at15_84633, NM(78), SITE(124560)), get(at15_84633, NM(139), SITE(124561))}; invoke(t189067, NM(323), SITE(124562), t189068, uint32_t(2)); }); }); Value y_84708 = ({ const Value t189069 = K_84706; ({ const Value t189070[] = {get(at15_84633, NM(221), SITE(124563)), get(at15_84633, NM(139), SITE(124564))}; invoke(t189069, NM(324), SITE(124565), t189070, uint32_t(2)); }); });
(void)({ const Value t189071 = c3_84695; ({ const Value t189072[] = {k2_84701, Value(0.0), Value(0.0), k22_84702, Value(((num(ox2_84699) - num(x_84707)) * num(k2_84701))), Value(((num(oy2_84700) - num(y_84708)) * num(k22_84702)))}; invoke(t189071, NM(568), SITE(124566), t189072, uint32_t(6)); }); });
(void)({ const Value t189073 = c3_84695; invoke(t189073, NM(180), SITE(124567), nullptr, uint32_t(0)); });
if (truthy(see3_84703)) {
{
(void)(leaf4_84644->v = ({ const Value t189074 = get(K_84706, NM(192), SITE(124568)); ({ const Value t189075[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t189074, NM(297), SITE(124569), t189075, uint32_t(1)); }); }));
(void)(hue3_84643->v = Value(function(w13961, "hue3", 1, {K_84706, at15_84633}, 2)));
(void)(tone3_84642->v = made(SHAPE(1995), {Value(less(get(get(K_84706, NM(192), SITE(124570)), NM(224), SITE(124571)), Value(0.3), 1)), ({ const Value t189076[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_84643->v, undefined, t189076, uint32_t(1)); }), ({ const Value t189077[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_84643->v, undefined, t189077, uint32_t(1)); }), ({ const Value t189078[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_84643->v, undefined, t189078, uint32_t(1)); }), ({ const Value t189079[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_84643->v, undefined, t189079, uint32_t(1)); }), listed({({ const Value t189080[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_84643->v, undefined, t189080, uint32_t(1)); }), ({ const Value t189081[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_84643->v, undefined, t189081, uint32_t(1)); })}), ({ const Value t189083 = get(K_84706, NM(392), SITE(124572)); truthy(t189083) ? t189083 : ({ const Value t189082[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_84643->v, undefined, t189082, uint32_t(1)); }); }), (less(get(K_84706, NM(358), SITE(124578)), Value(0.4), 1) ? ({ const Value t189084 = K_84706; ({ const Value t189085[] = {get(get(K_84706, NM(192), SITE(124573)), NM(79), SITE(124574)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_84706, NM(192), SITE(124575)), NM(293), SITE(124576))))))}; invoke(t189084, NM(264), SITE(124577), t189085, uint32_t(3)); }); }) : null)}));
if (truthy(get(at15_84633, NM(1956), SITE(124579)))) {
(void)({ const Value t189086[] = {K_84706}; call(draw4_84634->v, undefined, t189086, uint32_t(1)); });
} else {
(void)(notes_84641->v = ({ Value t189087 = Value(function(w13962, "", 0, {Value(reinterpret_cast<uint64_t>(draw4_84634), 0), K_84706}, 2)); Value t189088 = Value(function(w13963, "", 1, {k2_84701, ox2_84699, m4_84698}, 2)); f114(t189087, t189088, Value(function(w13964, "", 1, {oy2_84700, k22_84702, m4_84698}, 2)), c3_84695); }));
}
}
} else {
(void)({ const Value t189089[] = {K_84706}; call(draw4_84634->v, undefined, t189089, uint32_t(1)); });
}
return Value(1.0);
}
// size2 104413
Value f13965(double q2_84717, Value most2_84653) { Globals& G = *now_; 
return ({ const Value t189099 = ({ const Value t189097 = G.STEPS3_3482; ({ const Value t189098[] = {Value(function(w13966, "", 1, {Value(q2_84717)}, 2))}; invoke(t189097, NM(381), SITE(124589), t189098, uint32_t(1)); }); }); truthy(t189099) ? t189099 : most2_84653; });
}
// again 104478
Value w13972(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_84667 = c.fn->held_()[0]; const Value t_84672 = c.fn->held_()[1]; const Value out10_84662 = c.fn->held_()[2];  Value time_84747 = c[0]; 
(void)({ const Value t189150[] = {time_84747}; call(go4_84667, undefined, t189150, uint32_t(1)); });
(void)({ const Value t189151 = get(self, NM(339), SITE(124629)); ({ const Value t189152[] = {t_84672, get(out10_84662, NM(1535), SITE(124630))}; invoke(t189151, NM(182), SITE(124631), t189152, uint32_t(2)); }); });
return undefined;
}
// function 105099
Value w14008(const Call& c) { (void)c;   const Value r_84863 = c.fn->held_()[0];  Value q2_84864 = c[0]; 
return Value(less(r_84863, element(q2_84864, 1.0), 0));
}
// swept 106046
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85198 = c[0]; Value sc_85199 = c[1]; Value L3_85200 = c[2]; Value i_85201 = c[3]; 
const Value t189835 = T5_85198; needObject(t189835); Value a2_85202 = get(t189835, NM(126), SITE(125087)); Value box10_85203 = get(t189835, NM(113), SITE(125088)); Value m3_85204 = get(i_85201, NM(78), SITE(125089)); Value S37_85205 = G.SWEPT_642; Value X_85206 = get(S37_85205, NM(1728), SITE(125090)); Value cream_85207 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_85208 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_85223 = 0.0;
for (; ({ double t189837 = n3_85223; (t189837 < (num(lengthOf(X_85206, SITE(125091))) - 1.0)); }); (n3_85223 = (n3_85223 + 1.0))) {
{
Value x_85224 = element(X_85206, n3_85223); Value z_85225 = element(X_85206, (n3_85223 + 1.0)); Value p_85226 = ({ const Value t189838 = S37_85205; ({ const Value t189839[] = {x_85224}; invoke(t189838, NM(218), SITE(125092), t189839, uint32_t(1)); }); }); Value q2_85227 = ({ const Value t189840 = S37_85205; ({ const Value t189841[] = {z_85225}; invoke(t189840, NM(218), SITE(125093), t189841, uint32_t(1)); }); }); Value r_85228 = ({ const Value t189842 = S37_85205; ({ const Value t189843[] = {x_85224}; invoke(t189842, NM(363), SITE(125094), t189843, uint32_t(1)); }); }); Value t_85229 = ({ const Value t189844 = S37_85205; ({ const Value t189845[] = {z_85225}; invoke(t189844, NM(363), SITE(125095), t189845, uint32_t(1)); }); });
(void)({ const Value t189846 = L3_85200; ({ const Value t189847[] = {f14071(x_85224, p_85226, get(S37_85205, NM(227), SITE(125096)), a2_85202, m3_85204, S37_85205), f14071(x_85224, r_85228, get(S37_85205, NM(227), SITE(125097)), a2_85202, m3_85204, S37_85205), f14071(z_85225, t_85229, get(S37_85205, NM(227), SITE(125098)), a2_85202, m3_85204, S37_85205), f14071(z_85225, q2_85227, get(S37_85205, NM(227), SITE(125099)), a2_85202, m3_85204, S37_85205), ({ const Value t189848 = sc_85199; ({ const Value t189849[] = {cream_85207}; invoke(t189848, NM(310), SITE(125100), t189849, uint32_t(1)); }); }), Value(3.0)}; invoke(t189846, NM(1663), SITE(125101), t189847, uint32_t(6)); }); });
(void)({ const Value t189850[] = {T5_85198, L3_85200, m3_85204, listed({listed({z_85225, q2_85227}), listed({z_85225, t_85229}), listed({x_85224, r_85228}), listed({x_85224, p_85226})}), Value(function(w14072, "", 2, {S37_85205}, 2)), ({ const Value t189851[] = {cream_85207, Value(0.8)}; call(G.dim4_3568, undefined, t189851, uint32_t(2)); }), listed({get(S37_85205, NM(559), SITE(125102)), get(S37_85205, NM(76), SITE(125103)), Value(5.4), Value(19.4)})}; call(G.soffit_3573, undefined, t189850, uint32_t(7)); });
(void)({ const Value t189852 = L3_85200; ({ const Value t189853[] = {f14071(z_85225, q2_85227, undefined, a2_85202, m3_85204, S37_85205), f14071(x_85224, p_85226, undefined, a2_85202, m3_85204, S37_85205), f14071(x_85224, p_85226, get(S37_85205, NM(227), SITE(125104)), a2_85202, m3_85204, S37_85205), f14071(z_85225, q2_85227, get(S37_85205, NM(227), SITE(125105)), a2_85202, m3_85204, S37_85205), ({ const Value t189854[] = {red_85208, Value(0.82)}; call(G.dim4_3568, undefined, t189854, uint32_t(2)); }), Value(G.UNDER2_3570)}; invoke(t189852, NM(1663), SITE(125106), t189853, uint32_t(6)); }); });
(void)({ const Value t189855 = L3_85200; ({ const Value t189856[] = {f14071(x_85224, r_85228, undefined, a2_85202, m3_85204, S37_85205), f14071(z_85225, t_85229, undefined, a2_85202, m3_85204, S37_85205), f14071(z_85225, t_85229, get(S37_85205, NM(227), SITE(125107)), a2_85202, m3_85204, S37_85205), f14071(x_85224, r_85228, get(S37_85205, NM(227), SITE(125108)), a2_85202, m3_85204, S37_85205), ({ const Value t189857[] = {red_85208, Value((less(x_85224, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim4_3568, undefined, t189857, uint32_t(2)); }), Value(G.UNDER2_3570)}; invoke(t189855, NM(1663), SITE(125109), t189856, uint32_t(6)); }); });
}
} }
(void)({ const Value t189858 = L3_85200; ({ const Value t189859[] = {({ Value t189862 = get(S37_85205, NM(76), SITE(125110)); f14071(t189862, ({ const Value t189860 = S37_85205; ({ const Value t189861[] = {get(S37_85205, NM(76), SITE(125111))}; invoke(t189860, NM(218), SITE(125112), t189861, uint32_t(1)); }); }), undefined, a2_85202, m3_85204, S37_85205); }), ({ Value t189865 = get(S37_85205, NM(76), SITE(125113)); f14071(t189865, ({ const Value t189863 = S37_85205; ({ const Value t189864[] = {get(S37_85205, NM(76), SITE(125114))}; invoke(t189863, NM(363), SITE(125115), t189864, uint32_t(1)); }); }), undefined, a2_85202, m3_85204, S37_85205); }), ({ Value t189868 = get(S37_85205, NM(76), SITE(125116)); Value t189869 = ({ const Value t189866 = S37_85205; ({ const Value t189867[] = {get(S37_85205, NM(76), SITE(125117))}; invoke(t189866, NM(363), SITE(125118), t189867, uint32_t(1)); }); }); f14071(t189868, t189869, get(S37_85205, NM(227), SITE(125119)), a2_85202, m3_85204, S37_85205); }), ({ Value t189872 = get(S37_85205, NM(76), SITE(125120)); Value t189873 = ({ const Value t189870 = S37_85205; ({ const Value t189871[] = {get(S37_85205, NM(76), SITE(125121))}; invoke(t189870, NM(218), SITE(125122), t189871, uint32_t(1)); }); }); f14071(t189872, t189873, get(S37_85205, NM(227), SITE(125123)), a2_85202, m3_85204, S37_85205); }), ({ const Value t189874[] = {red_85208, Value(0.74)}; call(G.dim4_3568, undefined, t189874, uint32_t(2)); }), Value(G.UNDER2_3570)}; invoke(t189858, NM(1663), SITE(125124), t189859, uint32_t(6)); }); });
(void)({ const Value t189875 = L3_85200; ({ const Value t189876[] = {({ Value t189879 = get(S37_85205, NM(559), SITE(125125)); f14071(t189879, ({ const Value t189877 = S37_85205; ({ const Value t189878[] = {get(S37_85205, NM(559), SITE(125126))}; invoke(t189877, NM(218), SITE(125127), t189878, uint32_t(1)); }); }), undefined, a2_85202, m3_85204, S37_85205); }), ({ Value t189882 = get(S37_85205, NM(559), SITE(125128)); f14071(t189882, ({ const Value t189880 = S37_85205; ({ const Value t189881[] = {get(S37_85205, NM(559), SITE(125129))}; invoke(t189880, NM(363), SITE(125130), t189881, uint32_t(1)); }); }), undefined, a2_85202, m3_85204, S37_85205); }), ({ Value t189885 = get(S37_85205, NM(559), SITE(125131)); Value t189886 = ({ const Value t189883 = S37_85205; ({ const Value t189884[] = {get(S37_85205, NM(559), SITE(125132))}; invoke(t189883, NM(363), SITE(125133), t189884, uint32_t(1)); }); }); f14071(t189885, t189886, get(S37_85205, NM(227), SITE(125134)), a2_85202, m3_85204, S37_85205); }), ({ Value t189889 = get(S37_85205, NM(559), SITE(125135)); Value t189890 = ({ const Value t189887 = S37_85205; ({ const Value t189888[] = {get(S37_85205, NM(559), SITE(125136))}; invoke(t189887, NM(218), SITE(125137), t189888, uint32_t(1)); }); }); f14071(t189889, t189890, get(S37_85205, NM(227), SITE(125138)), a2_85202, m3_85204, S37_85205); }), ({ const Value t189891[] = {red_85208, Value(0.9)}; call(G.dim4_3568, undefined, t189891, uint32_t(2)); }), Value(G.UNDER2_3570)}; invoke(t189875, NM(1663), SITE(125139), t189876, uint32_t(6)); }); });
for (Walk t189892(listed({Value(0.16), Value(0.5), Value(0.84)})); t189892.next();) { Value u_85232 = t189892.now();
{ double n3_85233 = 0.0;
for (; ({ double t189894 = n3_85233; (t189894 < (num(lengthOf(X_85206, SITE(125140))) - 1.0)); }); (n3_85233 = (n3_85233 + 1.0))) {
{
Value x_85234 = element(X_85206, n3_85233); Value z_85235 = element(X_85206, (n3_85233 + 1.0));
(void)({ const Value t189895[] = {L3_85200, listed({f14073(z_85235, (-0.1), S37_85205, a2_85202, m3_85204, u_85232), f14073(z_85235, 0.1, S37_85205, a2_85202, m3_85204, u_85232), f14073(x_85234, 0.1, S37_85205, a2_85202, m3_85204, u_85232), f14073(x_85234, (-0.1), S37_85205, a2_85202, m3_85204, u_85232)})}; call(G.pane4_3574, undefined, t189895, uint32_t(2)); });
}
} }
}
Value A3_85210 = listed({Value((num(m3_85204) - 15.2)), Value((G.P13_3567 - 0.3)), Value(0.15)}); Value B13_85211 = listed({Value((num(m3_85204) - 15.2)), Value((G.P13_3567 + 0.3)), Value(0.15)}); Value C6_85212 = listed({Value((num(m3_85204) - 16.6)), Value((G.P13_3567 - 0.7)), ({ const Value t189896 = S37_85205; ({ const Value t189897[] = {Value((-16.6)), Value((G.P13_3567 - 0.7))}; invoke(t189896, NM(203), SITE(125141), t189897, uint32_t(2)); }); })}); Value D10_85213 = listed({Value((num(m3_85204) - 14.4)), Value((G.P13_3567 + 0.5)), ({ const Value t189898 = S37_85205; ({ const Value t189899[] = {Value((-14.4)), Value((G.P13_3567 + 0.5))}; invoke(t189898, NM(203), SITE(125142), t189899, uint32_t(2)); }); })});
(void)({ const Value t189900[] = {L3_85200, a2_85202, A3_85210, C6_85212, Value(0.1), cream_85207}; call(G.strut_3571, undefined, t189900, uint32_t(6)); });
(void)({ const Value t189901[] = {L3_85200, a2_85202, B13_85211, D10_85213, Value(0.1), cream_85207}; call(G.strut_3571, undefined, t189901, uint32_t(6)); });
{ double n3_85246 = 0.0;
for (; (n3_85246 < 5.0); (n3_85246 = (n3_85246 + 1.0))) {
{
double u_85247 = (n3_85246 / 5.0); double v_85248 = ((n3_85246 + 1.0) / 5.0);
(void)({ const Value t189903[] = {L3_85200, a2_85202, ({ Value t189904 = (truthy(double(i32(n3_85246) & i32(1.0))) ? A3_85210 : B13_85211); f14074(t189904, (truthy(double(i32(n3_85246) & i32(1.0))) ? C6_85212 : D10_85213), u_85247); }), ({ Value t189905 = (truthy(double(i32(n3_85246) & i32(1.0))) ? B13_85211 : A3_85210); f14074(t189905, (truthy(double(i32(n3_85246) & i32(1.0))) ? D10_85213 : C6_85212), v_85248); }), Value(0.035), ({ const Value t189906[] = {cream_85207, Value(0.86)}; call(G.dim4_3568, undefined, t189906, uint32_t(2)); })}; call(G.strut_3571, undefined, t189903, uint32_t(6)); });
}
} }
for (Walk t189907(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t189907.next();) { Value x_85249 = t189907.now();
(void)({ const Value t189908[] = {Value((num(add(m3_85204, x_85249)) - 0.09)), add(add(m3_85204, x_85249), Value(0.09)), Value((G.P13_3567 - 0.09)), Value((G.P13_3567 + 0.09)), Value(0.15), ({ const Value t189909 = S37_85205; ({ const Value t189910[] = {x_85249, Value(G.P13_3567)}; invoke(t189909, NM(203), SITE(125143), t189910, uint32_t(2)); }); }), cream_85207}; call(box10_85203, undefined, t189908, uint32_t(7)); });
}
double s2_85215 = (num(m3_85204) - 31.0); double o_85216 = 27.6; Value g_85217 = ({ const Value t189911 = T5_85198; ({ const Value t189912[] = {Value(s2_85215), Value(o_85216)}; invoke(t189911, NM(664), SITE(125144), t189912, uint32_t(2)); }); });
for (Walk t189913(listed({Value((-0.9)), Value(0.9)})); t189913.next();) { Value x_85256 = t189913.now();
(void)({ const Value t189914[] = {Value(s2_85215), Value((s2_85215 + 0.18)), Value((num(add(Value(o_85216), x_85256)) - 0.09)), add(add(Value(o_85216), x_85256), Value(0.09)), Value((num(g_85217) - 0.3)), add(g_85217, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box10_85203, undefined, t189914, uint32_t(7)); });
}
(void)f14076((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L3_85200, a2_85202, s2_85215, o_85216, g_85217);
(void)f14076((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L3_85200, a2_85202, s2_85215, o_85216, g_85217);

(void)f14077((-0.05), 1.0, a2_85202, s2_85215, o_85216, g_85217, red_85208, L3_85200);
(void)f14077(0.24, 0.7, a2_85202, s2_85215, o_85216, g_85217, red_85208, L3_85200);
return null;
}
// function 107012
Value w14169(const Call& c) { (void)c;   const Value X_85796 = c.fn->held_()[0];  Value t_85797 = c[0]; 
return Value((less(X_85796, Value((num(get(t_85797, NM(78), SITE(125582))) - 32.0)), 1) && less(X_85796, add(get(t_85797, NM(76), SITE(125583)), Value(32.0)), 0)));
}
// P15 108173
Value w14229(const Call& c) { (void)c;   const Value X_86134 = c.fn->held_()[0]; const Value r_86137 = c.fn->held_()[1]; const Value y_86135 = c.fn->held_()[2]; const Value flat11_86139 = c.fn->held_()[3]; const Value d_86136 = c.fn->held_()[4];  const Value t191244 = listOf(c[0]); Value w_86149 = element(t191244, 0.0); Value h4_86150 = element(t191244, 1.0); Value t_86151 = c[1]; 
return listed({add(X_86134, Value(((std::cos(num(t_86151)) * num(r_86137)) * num(w_86149)))), add(y_86135, Value(((num(h4_86150) * num(r_86137)) * num(flat11_86139)))), add(d_86136, Value(((std::sin(num(t_86151)) * num(r_86137)) * num(w_86149))))});
}
// banyan 108186
Value w14231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86161 = c[0]; Value d_86162 = c[1]; Value h4_86163 = c[2]; Value t191260 = c[3]; if (t191260.undef()) t191260 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_86164 = t191260; 
(void)({ const Value t191261 = self; ({ const Value t191262[] = {X_86161, d_86162}; invoke(t191261, NM(54), SITE(125914), t191262, uint32_t(2)); }); });
double w_86165 = (num(h4_86163) * 0.75);
for (Walk t191263(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t191263.next();) { const Value t191264 = listOf(t191263.now()); Value e_86166 = element(t191264, 0.0); Value g_86167 = element(t191264, 1.0); Value q2_86168 = element(t191264, 2.0);
(void)({ const Value t191265 = self; ({ const Value t191266[] = {Value(({ Value t191267 = add(X_86161, e_86166); (num(t191267) - (num(q2_86168) / 2.0)); })), ({ Value t191268 = add(X_86161, e_86166); add(t191268, Value((num(q2_86168) / 2.0))); }), Value(({ Value t191269 = add(d_86162, g_86167); (num(t191269) - (num(q2_86168) / 2.0)); })), ({ Value t191270 = add(d_86162, g_86167); add(t191270, Value((num(q2_86168) / 2.0))); }), Value(0.0), Value((num(h4_86163) * 0.55)), ({ const Value t191271[] = {get(G.C2_3670, NM(230), SITE(125915)), Value((0.9 + (0.2 * num(q2_86168))))}; call(G.dim8_3669, undefined, t191271, uint32_t(2)); })}; invoke(t191265, NM(113), SITE(125916), t191266, uint32_t(7)); }); });
}
{ double i_86169 = 0.0;
for (; (i_86169 < 9.0); (i_86169 = (i_86169 + 1.0))) {
{
double a2_86170 = (((i_86169 / 9.0) * M_PI) * 2.0); double u_86171 = (0.35 + (0.6 * num(({ const Value t191273[] = {Value(i_86169), Value(671.0), X_86161}; call(G.hash_260, undefined, t191273, uint32_t(3)); }))));
(void)({ const Value t191274 = self; ({ const Value t191275[] = {add(X_86161, Value(((std::cos(a2_86170) * w_86165) * u_86171))), add(d_86162, Value((((std::sin(a2_86170) * w_86165) * u_86171) * 0.7))), Value((truthy(Jmod(i_86169, 3.0)) ? (num(h4_86163) * 0.2) : 0.0)), Value((num(h4_86163) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_86169, 3.0) == 0.0))))), ({ const Value t191276[] = {get(G.C2_3670, NM(230), SITE(125917)), Value(0.86)}; call(G.dim8_3669, undefined, t191276, uint32_t(2)); })}; invoke(t191274, NM(489), SITE(125918), t191275, uint32_t(6)); }); });
}
} }
{ double i_86172 = 0.0;
for (; (i_86172 < 9.0); (i_86172 = (i_86172 + 1.0))) {
{
double a2_86173 = (((i_86172 / 8.0) * M_PI) * 2.0); double q2_86174 = ((i_86172 == 8.0) ? 0.0 : (w_86165 * 0.62));
(void)({ const Value t191278 = self; ({ const Value t191279[] = {add(X_86161, Value((std::cos(a2_86173) * q2_86174))), Value((num(h4_86163) * ((i_86172 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_86172 * 2.1))))))), add(d_86162, Value(((std::sin(a2_86173) * q2_86174) * 0.72))), Value((num(h4_86163) * (0.26 + (0.05 * num(({ const Value t191280[] = {Value(i_86172), Value(672.0), X_86161}; call(G.hash_260, undefined, t191280, uint32_t(3)); })))))), ({ const Value t191281[] = {c2_86164, Value((0.84 + (0.24 * num(({ const Value t191282[] = {Value(i_86172), Value(673.0), X_86161}; call(G.hash_260, undefined, t191282, uint32_t(3)); })))))}; call(G.dim8_3669, undefined, t191281, uint32_t(2)); }), Value(0.62)}; invoke(t191278, NM(864), SITE(125919), t191279, uint32_t(6)); }); });
}
} }
return undefined;
}
// rope 108681
Value w14281(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value lime_86457 = c.fn->held_()[1]; const Value a2_86454 = c.fn->held_()[2]; const Value b_86455 = c.fn->held_()[3]; const Value g_86456 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5]; const Value bam_86458 = c.fn->held_()[6];  Value A3_86544 = c[0]; Value B13_86545 = c[1]; 
return f14266(A3_86544, B13_86545, 4.2, Value(function(w14282, "", 3, {K_86453, lime_86457, bam_86458}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// function 108681
Value w14282(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value lime_86457 = c.fn->held_()[1]; const Value bam_86458 = c.fn->held_()[2];  Value X_86546 = c[0]; Value i_86547 = c[1]; Value h4_86548 = c[2]; 
Value E2_86549 = add(X_86546, Value(4.2));
(void)({ double t192061 = (1.05 + (0.3 * num(call(h4_86548, undefined, nullptr, uint32_t(0))))); f14269(X_86546, 0.25, t192061, (0.24 * (num(({ const Value t192060[] = {Value(1.0)}; call(h4_86548, undefined, t192060, uint32_t(1)); })) - 0.5)), K_86453, bam_86458); });
(void)({ double t192063 = (0.16 + (0.22 * num(({ const Value t192062[] = {Value(2.0)}; call(h4_86548, undefined, t192062, uint32_t(1)); })))); f14270(X_86546, E2_86549, 0.25, 0.92, 0.92, t192063, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_86453); });
{ double e_86550 = 1.0;
for (; (e_86550 < 6.0); (e_86550 = (e_86550 + 1.0))) {
if (less(({ const Value t192065[] = {Value(3.0), Value(e_86550)}; call(h4_86548, undefined, t192065, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_86551 = (e_86550 / 6.0); double y_86552 = (0.93 - (((4.0 * u_86551) * (1.0 - u_86551)) * 0.25));
(void)({ const Value t192066 = K_86453; ({ const Value t192067[] = {listed({listed({add(X_86546, Value((4.2 * u_86551))), Value(y_86552), Value(0.24)}), listed({add(add(X_86546, Value((4.2 * u_86551))), Value(0.1)), Value(y_86552), Value(0.24)}), listed({add(add(X_86546, Value((4.2 * u_86551))), Value(0.08)), Value((y_86552 - 0.26)), Value(0.24)}), listed({add(add(X_86546, Value((4.2 * u_86551))), Value(0.03)), Value((y_86552 - 0.3)), Value(0.24)})}), ({ Value t192068 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_86457, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t192068, Jmod(num(add(i_86547, Value(e_86550))), 4.0)); })}; invoke(t192066, NM(801), SITE(126246), t192067, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// free4 110902
bool f14407(Value s2_87148, Value tun_87132, Value bri_87133) { 
return (!truthy(({ const Value t193968 = tun_87132; ({ const Value t193969[] = {Value(function(w14408, "", 1, {s2_87148}, 2))}; invoke(t193968, NM(56), SITE(127344), t193969, uint32_t(1)); }); })) && !truthy(({ const Value t193970 = bri_87133; ({ const Value t193971[] = {Value(function(w14409, "", 1, {s2_87148}, 2))}; invoke(t193970, NM(56), SITE(127345), t193971, uint32_t(1)); }); })));
}
// function 110906
Value w14411(const Call& c) { (void)c;   const Value s2_87156 = c.fn->held_()[0];  Value q2_87175 = c[0]; 
return Value((less(s2_87156, add(get(q2_87175, NM(78), SITE(127355)), Value(40.0)), 1) && less(s2_87156, Value((num(get(q2_87175, NM(76), SITE(127356))) - 40.0)), 0)));
}
// at15 110909
Value f14412(Value d_87176, double f3_87177, Value bay4_87172, Value cut3_87171, Value side7_87154, Value sc_87129, Value s2_87156, Value out10_87130, Box* p_87170) { Globals& G = *now_; 
if ((less(bay4_87172, Value(0.0), 1) && less(d_87176, add(bay4_87172, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_87171, null) && less(d_87176, Value(0.9), 1)) && less(d_87176, add(({ const Value t193974[] = {cut3_87171}; call(G.wing_3634, undefined, t193974, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_87154, Value(0.0), 0) && less(d_87176, Value(1.4), 1)) && less(d_87176, Value(4.5), 0)) && less(({ const Value t193975 = sc_87129; ({ const Value t193976[] = {s2_87156}; invoke(t193975, NM(367), SITE(127357), t193976, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t193977 = p_87170->v; if (!truthy(t193977)) { t193977 = ({ const Value t193978 = sc_87129; ({ const Value t193979[] = {s2_87156, out10_87130}; invoke(t193978, NM(194), SITE(127358), t193979, uint32_t(2)); }); }); p_87170->v = t193977; } t193977; });
if ((less(side7_87154, Value(0.0), 1) && less(get(p_87170->v, NM(1699), SITE(127359)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_87178 = add(s2_87156, Value(f3_87177)); Value h4_87179 = f14410(p_87170->v, side7_87154, d_87176, sc_87129);
if ((less(side7_87154, Value(0.0), 0) && !equal(({ const Value t193980 = sc_87129; ({ const Value t193981[] = {X_87178, add(add(Value(30.0), get(p_87170->v, NM(1698), SITE(127360))), d_87176), h4_87179}; invoke(t193980, NM(1509), SITE(127361), t193981, uint32_t(3)); }); }), null))) {
return null;
}
Value o_87180 = ({ const Value t193982[] = {p_87170->v, Value((num(side7_87154) * num(add((less(side7_87154, Value(0.0), 0) ? get(p_87170->v, NM(1698), SITE(127362)) : get(p_87170->v, NM(1699), SITE(127363))), d_87176))))}; call(G.bow2_3475, undefined, t193982, uint32_t(2)); });
return listed({({ Value t193984 = ({ Value t193983 = get(p_87170->v, NM(7), SITE(127364)); add(t193983, Value((num(get(p_87170->v, NM(160), SITE(127365))) * num(o_87180)))); }); add(t193984, Value((num(get(p_87170->v, NM(146), SITE(127366))) * f3_87177))); }), Value(((num(h4_87179) - num(get(out10_87130, NM(8), SITE(127367)))) - 0.03)), Value(({ Value t193986 = ({ Value t193985 = get(p_87170->v, NM(139), SITE(127368)); add(t193985, Value((num(get(p_87170->v, NM(146), SITE(127369))) * num(o_87180)))); }); (num(t193986) - (num(get(p_87170->v, NM(160), SITE(127370))) * f3_87177)); })), d_87176});
}
// narrow 111052
Value w14430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87269 = c[0]; 
if (truthy(({ const Value t194084 = ({ const Value t194083[] = {get(self, NM(4), SITE(127453)), Value((num(s2_87269) - 2.0)), add(s2_87269, Value(2.0))}; call(G.locksNear_2928, undefined, t194083, uint32_t(3)); }); ({ const Value t194085[] = {Value(function(w14431, "", 1, {s2_87269}, 2))}; invoke(t194084, NM(56), SITE(127454), t194085, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_87270 = get(({ const Value t194086 = get(self, NM(4), SITE(127455)); ({ const Value t194087[] = {s2_87269}; invoke(t194086, NM(118), SITE(127456), t194087, uint32_t(1)); }); }), NM(1019), SITE(127457));
return ({ const bool t194094 = (((!!truthy(t_87270) && less(s2_87269, get(t_87270, NM(78), SITE(127458)), 1)) && less(s2_87269, get(t_87270, NM(76), SITE(127459)), 0)) && !truthy(({ const Value t194088 = get(t_87270, NM(77), SITE(127460)); ({ const Value t194089[] = {Value(function(w14432, "", 1, {s2_87269}, 2))}; invoke(t194088, NM(56), SITE(127461), t194089, uint32_t(1)); }); }))); t194094 ? Value(t194094) : ({ const Value t194092 = ({ const Value t194090 = get(self, NM(4), SITE(127462)); ({ const Value t194091[] = {Value((num(s2_87269) - 1.0)), add(s2_87269, Value(1.0)), TX(48)}; invoke(t194090, NM(75), SITE(127463), t194091, uint32_t(3)); }); }); ({ const Value t194093[] = {Value(function(w14433, "", 1, {s2_87269}, 2))}; invoke(t194092, NM(56), SITE(127464), t194093, uint32_t(1)); }); }); });
}
// L3 111105
Value w14441(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_87314 = c.fn->held_()[0]; const Value h4_87311 = c.fn->held_()[1]; const Value s2_87315 = c.fn->held_()[2]; const Value f3_87312 = c.fn->held_()[3];  Value l_87320 = c[0]; 
double side7_87321 = (less(l_87320, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_87322 = ({ const Value t194159[] = {w_87314, h4_87311, Value(side7_87321)}; call(G.place32_3061, undefined, t194159, uint32_t(3)); });
return ({ const Value t194160 = Q6_87322; ({ const Value t194161[] = {((side7_87321 < 0.0) ? s2_87315 : Value((num(({ Value t194162 = get(h4_87311, NM(126), SITE(127530)); add(t194162, get(h4_87311, NM(127), SITE(127531))); })) - num(s2_87315)))), Value(Jmax(30.0, num(({ const Value t194163 = self; ({ const Value t194164[] = {Value(side7_87321), f3_87312, l_87320}; invoke(t194163, NM(3213), SITE(127532), t194164, uint32_t(3)); }); }))))}; invoke(t194160, NM(279), SITE(127533), t194161, uint32_t(2)); }); });
}
// function 111409
Value w14510(const Call& c) { (void)c;   const Value hits2_87704 = c.fn->held_()[0];  Value what_87705 = c[0]; Value e_87706 = c[1]; 
if ((!equal(what_87705, TX(2183)) && !equal(what_87705, TX(210)))) {
(void)({ const Value t194768 = hits2_87704; ({ const Value t194769[] = {listed({what_87705, e_87706})}; invoke(t194768, NM(2), SITE(127830), t194769, uint32_t(1)); }); });
}
return undefined;
}
// function 111693
Value w14591(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0]; const Value e_88123 = c.fn->held_()[1];  Value f3_88125 = c[0]; 
return add(({ const Value t195317[] = {f3_88125}; call(o_88119, undefined, t195317, uint32_t(1)); }), e_88123);
}
// function 111704
Value w14600(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0];  Value f3_88149 = c[0]; 
return add(({ const Value t195348[] = {f3_88149}; call(o_88144, undefined, t195348, uint32_t(1)); }), Value(3.0));
}
// function 111735
Value w14614(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0];  Value f3_88197 = c[0]; 
return Value((num(({ const Value t195381[] = {f3_88197}; call(o_88195, undefined, t195381, uint32_t(1)); })) - 0.8));
}
// MID 113637
Value w14747(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3897);
}
// dry 115826
Value w14862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89161 = c[0]; 
return (truthy(get(self, NM(351), SITE(129750))) ? q2_89161 : ({ const Value t197260[] = {q2_89161, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t197261[] = {get(self, NM(4), SITE(129748)), get(self, NM(359), SITE(129749))}; call(G.dryOf_3490, undefined, t197261, uint32_t(2)); })) * 0.3))}; call(G.mixc11_3969, undefined, t197260, uint32_t(3)); }));
}
// unbridged 115978
Value w14886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89276 = c[0]; 
Value l_89277 = get(self, NM(3261), SITE(129912));
if (((!truthy(l_89277) || less(X_89276, get(l_89277, NM(126), SITE(129913)), 0)) || less(X_89276, get(l_89277, NM(127), SITE(129914)), 1))) {
{
double a2_89279 = (num(X_89276) - 400.0); Value b_89280 = add(X_89276, Value(1600.0));
(void)(l_89277 = ({ const Value t197512 = made(SHAPE(2066), {Value(a2_89279), b_89280, ({ const Value t197510 = get(self, NM(4), SITE(129915)); ({ const Value t197511[] = {Value((a2_89279 - 5200.0)), add(b_89280, Value(900.0)), TX(65)}; invoke(t197510, NM(75), SITE(129916), t197511, uint32_t(3)); }); })}); set(self, NM(3261), t197512, SITE(129917)); t197512; }));
}
}
double u_89278 = 1.0;
for (Walk t197513(get(l_89277, NM(204), SITE(129918))); t197513.next();) { Value q2_89281 = t197513.now();
(void)(u_89278 = ({ double t197516 = u_89278; Jmin(t197516, num(({ const Value t197514[] = {Value(({ double t197515 = (num(get(q2_89281, NM(78), SITE(129919))) - num(X_89276)); Jmax(t197515, (num(X_89276) - num(get(q2_89281, NM(76), SITE(129920))))); })), Value(400.0), Value(800.0)}; call(G.ease_259, undefined, t197514, uint32_t(3)); }))); }));
}
return Value(u_89278);
}
// function 117067
Value w15076(const Call& c) { (void)c;     Value v_90313 = c[0]; 
return Value((num(v_90313) * 0.94));
}
// function 117102
Value w15083(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0];  Value q3_90390 = c[0]; 
return Value((less(X_90366, Value((num(get(q3_90390, NM(78), SITE(131777))) - 14.0)), 1) && less(X_90366, add(get(q3_90390, NM(76), SITE(131778)), Value(14.0)), 0)));
}
// function 117312
Value w15113(const Call& c) { (void)c;     Value i_90613 = c[0]; 
return Value(equal(get(i_90613, NM(57), SITE(132180)), TX(65)));
}
// function 117441
Value w15135(const Call& c) { (void)c;   const Value w_90635 = c.fn->held_()[0]; const Value X2_90682 = c.fn->held_()[1]; const Value H7_90685 = c.fn->held_()[2];  Value x_90690 = c[0]; 
return Value((num(({ const Value t200546 = w_90635; ({ const Value t200547[] = {add(X2_90682, x_90690)}; invoke(t200546, NM(42), SITE(132788), t200547, uint32_t(1)); }); })) - num(H7_90685)));
}
// at15 117619
Value w15144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_90765 = num(c.fn->held_()[0]); const Value i_90762 = c.fn->held_()[1]; const Value c2_90764 = c.fn->held_()[2]; const Value out10_90763 = c.fn->held_()[3]; const bool wet7_90767 = truthy(c.fn->held_()[4]);  Value e_90772 = c[0]; 
double u_90773 = (num(e_90772) / n3_90765); double X_90774 = ({ Value t200623 = get(i_90762, NM(114), SITE(132924)); (num(t200623) - ({ Value t200622 = get(i_90762, NM(115), SITE(132925)); (num(t200622) * num(({ const Value t200621[] = {get(c2_90764, NM(255), SITE(132926)), get(c2_90764, NM(256), SITE(132927)), Value(u_90773)}; call(G.mix3_257, undefined, t200621, uint32_t(3)); }))); })); }); Value p_90775 = ({ const Value t200624 = self; ({ const Value t200625[] = {Value(X_90774), out10_90763}; invoke(t200624, NM(194), SITE(132928), t200625, uint32_t(2)); }); }); Value edge5_90776 = (less(get(i_90762, NM(115), SITE(132931)), Value(0.0), 0) ? get(p_90775, NM(1698), SITE(132929)) : get(p_90775, NM(1699), SITE(132930))); double lat2_90777 = ({ Value t200627 = get(i_90762, NM(115), SITE(132932)); (num(t200627) * ({ double t200626 = std::fabs(num(get(i_90762, NM(421), SITE(132933)))); Jmax(t200626, num(add(edge5_90776, Value(12.0)))); })); }); Value o_90778 = ({ const Value t200628[] = {p_90775, Value(lat2_90777)}; call(G.bow2_3475, undefined, t200628, uint32_t(2)); }); Value h4_90779 = (wet7_90767 ? Value(1000000000.0) : ({ const Value t200629 = self; ({ const Value t200630[] = {p_90775, get(i_90762, NM(115), SITE(132934)), Value(std::fabs(lat2_90777)), Value(X_90774)}; invoke(t200629, NM(1203), SITE(132935), t200630, uint32_t(4)); }); }));
return made(SHAPE(2105), {({ Value t200631 = get(p_90775, NM(7), SITE(132936)); add(t200631, Value((num(get(p_90775, NM(160), SITE(132937))) * num(o_90778)))); }), ({ Value t200632 = get(p_90775, NM(139), SITE(132938)); add(t200632, Value((num(get(p_90775, NM(146), SITE(132939))) * num(o_90778)))); }), Value(u_90773), Value(Jmax((-40.0), Jmin(0.0, ({ double t200634 = ({ double t200633 = (num(h4_90779) - 0.6); (t200633 - num(get(i_90762, NM(209), SITE(132940)))); }); (t200634 - num(get(c2_90764, NM(257), SITE(132941)))); }))))});
}
// shade8 117831
Value f15178(Value q3_91112, double f3_91113) { 
return listed({Value((num(element(q3_91112, 0.0)) * f3_91113)), Value((num(element(q3_91112, 1.0)) * f3_91113)), Value((num(element(q3_91112, 2.0)) * f3_91113))});
}
// back 120699
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91783 = c[0]; 
(void)({ const Value t203066[] = {P15_91783, TX(9069)}; call(G.line5_4048, undefined, t203066, uint32_t(2)); });
(void)({ const Value t203067 = P15_91783; ({ const Value t203068[] = {({ const Value t203069[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4027, undefined, t203069, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t203067, NM(202), SITE(134730), t203068, uint32_t(3)); }); });
(void)({ const Value t203070[] = {P15_91783, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(9070), Value(true), Value(1.4)}; call(G.lam_7252, undefined, t203070, uint32_t(5)); });
(void)({ const Value t203071 = P15_91783; ({ const Value t203072[] = {({ const Value t203073[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx2_4025, undefined, t203073, uint32_t(5)); }), TX(2581)}; invoke(t203071, NM(202), SITE(134731), t203072, uint32_t(2)); }); });
(void)({ const Value t203074 = P15_91783; ({ const Value t203075[] = {TX(362), ({ const Value t203076[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx2_4025, undefined, t203076, uint32_t(5)); })}; invoke(t203074, NM(287), SITE(134732), t203075, uint32_t(2)); }); });
(void)({ const Value t203077 = P15_91783; ({ const Value t203078[] = {TX(9071), Value(0.8), TX(2576), Value(0.5)}; invoke(t203077, NM(570), SITE(134733), t203078, uint32_t(4)); }); });
return undefined;
}
// first 120897
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91826 = c[0]; 
(void)({ const Value t203296 = P15_91826; ({ const Value t203297[] = {({ const Value t203298[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4027, undefined, t203298, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t203296, NM(202), SITE(134788), t203297, uint32_t(2)); }); });
(void)({ const Value t203299 = P15_91826; ({ const Value t203300[] = {({ const Value t203301[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4027, undefined, t203301, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t203299, NM(266), SITE(134789), t203300, uint32_t(4)); }); });
(void)({ const Value t203302 = P15_91826; ({ const Value t203303[] = {({ const Value t203304[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4027, undefined, t203304, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t203302, NM(204), SITE(134790), t203303, uint32_t(4)); }); });
return undefined;
}
// lid 121415
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91899 = c[0]; 
for (Walk t203928(listed({Value(98.0), Value(128.0), Value(158.0)})); t203928.next();) { Value y_91900 = t203928.now();
{
(void)({ const Value t203929 = P15_91899; ({ const Value t203930[] = {({ const Value t203931[] = {Value((-122.0)), y_91900, Value(122.0), add(y_91900, Value(5.0))}; call(G.bx2_4025, undefined, t203931, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203929, NM(202), SITE(134968), t203930, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 124058
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92397 = c[0]; 
(void)({ const Value t206903 = P15_92397; ({ const Value t206904[] = {({ const Value t206905[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx2_4025, undefined, t206905, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206903, NM(202), SITE(135965), t206904, uint32_t(3)); }); });
return undefined;
}
// dust 124220
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92428 = c[0]; Value x02_92429 = c[1]; Value y02_92430 = c[2]; Value x12_92431 = c[3]; Value y12_92432 = c[4]; 
return ({ const Value t207045 = P15_92428; ({ const Value t207046[] = {({ const Value t207047[] = {x02_92429, y02_92430, x12_92431, y12_92432}; call(G.bx2_4025, undefined, t207047, uint32_t(4)); }), y02_92430, y12_92432, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t207045, NM(266), SITE(136002), t207046, uint32_t(4)); }); });
}
// bonnet 125422
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92687 = c[0]; 
Value d_92688 = ({ const Value t208982[] = {TX(9664)}; call(G.s_4156, undefined, t208982, uint32_t(1)); });
(void)({ const Value t208983 = P15_92687; ({ const Value t208984[] = {d_92688}; invoke(t208983, NM(202), SITE(136640), t208984, uint32_t(1)); }); });
(void)({ const Value t208985 = P15_92687; ({ const Value t208986[] = {d_92688, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208985, NM(266), SITE(136641), t208986, uint32_t(4)); }); });
return undefined;
}
// bonnet 126787
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93048 = c[0]; 
Value d_93049 = ({ const Value t211768[] = {TX(10190)}; call(G.s_4156, undefined, t211768, uint32_t(1)); });
(void)({ const Value t211769 = P15_93048; ({ const Value t211770[] = {d_93049}; invoke(t211769, NM(202), SITE(137616), t211770, uint32_t(1)); }); });
(void)({ const Value t211771 = P15_93048; ({ const Value t211772[] = {d_93049, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t211771, NM(266), SITE(137617), t211772, uint32_t(4)); }); });
(void)({ const Value t211773 = P15_93048; ({ const Value t211774[] = {({ const Value t211775[] = {TX(10191)}; call(G.s_4156, undefined, t211775, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211773, NM(204), SITE(137618), t211774, uint32_t(4)); }); });
(void)({ const Value t211776 = P15_93048; ({ const Value t211777[] = {({ const Value t211778[] = {TX(10192)}; call(G.s_4156, undefined, t211778, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211776, NM(204), SITE(137619), t211777, uint32_t(4)); }); });
(void)({ const Value t211779 = P15_93048; ({ const Value t211780[] = {({ const Value t211781[] = {TX(10193)}; call(G.s_4156, undefined, t211781, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211779, NM(204), SITE(137620), t211780, uint32_t(4)); }); });
(void)({ const Value t211782 = P15_93048; ({ const Value t211783[] = {({ const Value t211784[] = {TX(10194)}; call(G.s_4156, undefined, t211784, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211782, NM(204), SITE(137621), t211783, uint32_t(4)); }); });
return undefined;
}
// function 126945
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93123 = c[0]; 
return ({ const Value t212078[] = {({ const Value t212079[] = {s2_93123}; call(G.list2_4178, undefined, t212079, uint32_t(1)); }), Value(false)}; call(G.curve3_4179, undefined, t212078, uint32_t(2)); });
}
// front 127772
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93391 = c[0]; 
(void)({ const Value t213792 = P15_93391; ({ const Value t213793[] = {({ const Value t213794[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_4186, undefined, t213794, uint32_t(4)); }), TX(242)}; invoke(t213792, NM(202), SITE(138294), t213793, uint32_t(2)); }); });
(void)({ const Value t213795 = P15_93391; ({ const Value t213796[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t213795, NM(719), SITE(138295), t213796, uint32_t(3)); }); });
(void)({ const Value t213797[] = {P15_93391, ({ const Value t213798[] = {G.E57f_4217}; call(G.half2_4181, undefined, t213798, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_4188, undefined, t213797, uint32_t(6)); });
(void)({ const Value t213799[] = {P15_93391, ({ const Value t213800[] = {TX(10533)}; call(G.half2_4181, undefined, t213800, uint32_t(1)); }), ({ const Value t213801[] = {TX(10534)}; call(G.half2_4181, undefined, t213801, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane6_4190, undefined, t213799, uint32_t(5)); });
(void)({ const Value t213802 = P15_93391; ({ const Value t213803[] = {({ const Value t213804[] = {TX(10535)}; call(G.run4_4184, undefined, t213804, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t213802, NM(204), SITE(138296), t213803, uint32_t(4)); }); });
(void)({ const Value t213805 = P15_93391; ({ const Value t213806[] = {({ const Value t213807[] = {TX(10536)}; call(G.run4_4184, undefined, t213807, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t213805, NM(204), SITE(138297), t213806, uint32_t(4)); }); });
Value b_93392 = ({ const Value t213808[] = {TX(10537)}; call(G.half2_4181, undefined, t213808, uint32_t(1)); });
(void)({ const Value t213809 = P15_93391; ({ const Value t213810[] = {b_93392, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.34)}), listed({Value(0.6), TX(289), Value(0.18)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t213809, NM(266), SITE(138298), t213810, uint32_t(4)); }); });
(void)({ const Value t213811 = P15_93391; ({ const Value t213812[] = {({ const Value t213813[] = {TX(10538)}; call(G.run4_4184, undefined, t213813, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213811, NM(570), SITE(138299), t213812, uint32_t(4)); }); });
(void)({ const Value t213814 = P15_93391; ({ const Value t213815[] = {({ const Value t213816[] = {TX(10539)}; call(G.run4_4184, undefined, t213816, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213814, NM(570), SITE(138300), t213815, uint32_t(4)); }); });
(void)({ const Value t213817 = P15_93391; ({ const Value t213818[] = {({ const Value t213819[] = {TX(10540)}; call(G.shut_4183, undefined, t213819, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t213817, NM(1869), SITE(138301), t213818, uint32_t(4)); }); });
(void)({ const Value t213820 = P15_93391; ({ const Value t213821[] = {({ const Value t213822[] = {TX(10541)}; call(G.half2_4181, undefined, t213822, uint32_t(1)); }), TX(242)}; invoke(t213820, NM(202), SITE(138302), t213821, uint32_t(2)); }); });
for (Walk t213823(listed({Value(57.6), Value(61.6)})); t213823.next();) { Value y_93394 = t213823.now();
(void)({ const Value t213824 = P15_93391; ({ const Value t213825[] = {({ const Value t213826[] = {glue({TX(9606), y_93394, TX(10542), y_93394, TX(10542), add(y_93394, Value(2.6)), TX(9607), add(y_93394, Value(2.6)), TX(332)})}; call(G.half2_4181, undefined, t213826, uint32_t(1)); }), y_93394, add(y_93394, Value(2.6)), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(289)})})}; invoke(t213824, NM(266), SITE(138303), t213825, uint32_t(4)); }); });
}
(void)({ const Value t213827 = P15_93391; ({ const Value t213828[] = {({ const Value t213829[] = {TX(10543)}; call(G.half2_4181, undefined, t213829, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t213827, NM(266), SITE(138304), t213828, uint32_t(4)); }); });
Value L3_93393 = TX(10544);
(void)({ const Value t213830 = P15_93391; ({ const Value t213831[] = {({ const Value t213832[] = {TX(10545)}; call(G.shut_4183, undefined, t213832, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213830, NM(127), SITE(138305), t213831, uint32_t(3)); }); });
(void)({ const Value t213833 = P15_93391; ({ const Value t213834[] = {TX(212), ({ const Value t213835[] = {L3_93393}; call(G.shut_4183, undefined, t213835, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t213833, NM(287), SITE(138306), t213834, uint32_t(3)); }); });
(void)({ const Value t213836 = P15_93391; ({ const Value t213837[] = {({ const Value t213838[] = {L3_93393}; call(G.shut_4183, undefined, t213838, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t213836, NM(1869), SITE(138307), t213837, uint32_t(4)); }); });
(void)({ const Value t213839 = P15_93391; ({ const Value t213840[] = {({ const Value t213841[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov3_4185, undefined, t213841, uint32_t(3)); }), Value(0.4), TX(2581), Value(0.45)}; invoke(t213839, NM(570), SITE(138308), t213840, uint32_t(4)); }); });
(void)({ const Value t213842 = P15_93391; ({ const Value t213843[] = {({ const Value t213844[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov3_4185, undefined, t213844, uint32_t(3)); }), TX(263), Value(0.4)}; invoke(t213842, NM(127), SITE(138309), t213843, uint32_t(3)); }); });
(void)({ const Value t213845 = P15_93391; ({ const Value t213846[] = {({ const Value t213847[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov3_4185, undefined, t213847, uint32_t(3)); }), Value(0.4), TX(2581), Value(0.35)}; invoke(t213845, NM(570), SITE(138310), t213846, uint32_t(4)); }); });
for (Walk t213848(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t213848.next();) { Value x_93395 = t213848.now();
(void)({ const Value t213849 = P15_93391; ({ const Value t213850[] = {glue({TX(260), x_93395, TX(10546)}), Value(0.25), TX(2581), Value(0.4)}; invoke(t213849, NM(570), SITE(138311), t213850, uint32_t(4)); }); });
}
(void)({ const Value t213851 = P15_93391; ({ const Value t213852[] = {({ const Value t213853[] = {TX(10547)}; call(G.shut_4183, undefined, t213853, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213851, NM(127), SITE(138312), t213852, uint32_t(2)); }); });
(void)({ const Value t213854 = P15_93391; ({ const Value t213855[] = {({ const Value t213856[] = {TX(10548)}; call(G.half2_4181, undefined, t213856, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t213854, NM(266), SITE(138313), t213855, uint32_t(4)); }); });
(void)({ const Value t213857 = P15_93391; ({ const Value t213858[] = {({ const Value t213859[] = {TX(10549)}; call(G.arch2_4182, undefined, t213859, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213857, NM(204), SITE(138314), t213858, uint32_t(4)); }); });
(void)({ const Value t213860 = P15_93391; ({ const Value t213861[] = {({ const Value t213862[] = {TX(10550)}; call(G.arch2_4182, undefined, t213862, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t213860, NM(204), SITE(138315), t213861, uint32_t(4)); }); });
(void)({ const Value t213863 = P15_93391; ({ const Value t213864[] = {({ const Value t213865[] = {TX(10551)}; call(G.shut_4183, undefined, t213865, uint32_t(1)); }), TX(242)}; invoke(t213863, NM(127), SITE(138316), t213864, uint32_t(2)); }); });
(void)({ const Value t213866 = P15_93391; ({ const Value t213867[] = {TX(1937), ({ const Value t213868[] = {TX(10552)}; call(G.shut_4183, undefined, t213868, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t213866, NM(287), SITE(138317), t213867, uint32_t(3)); }); });
(void)({ const Value t213869 = P15_93391; ({ const Value t213870[] = {({ const Value t213871[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov3_4185, undefined, t213871, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.5)}; invoke(t213869, NM(570), SITE(138318), t213870, uint32_t(4)); }); });
(void)({ const Value t213872 = P15_93391; ({ const Value t213873[] = {({ const Value t213874[] = {TX(10553)}; call(G.half2_4181, undefined, t213874, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t213872, NM(266), SITE(138319), t213873, uint32_t(4)); }); });
(void)({ const Value t213875 = P15_93391; ({ const Value t213876[] = {({ const Value t213877[] = {TX(10554)}; call(G.shut_4183, undefined, t213877, uint32_t(1)); }), TX(356)}; invoke(t213875, NM(127), SITE(138320), t213876, uint32_t(2)); }); });
for (Walk t213878(listed({Value(27.0), Value(30.0)})); t213878.next();) { Value y_93396 = t213878.now();
(void)({ const Value t213879 = P15_93391; ({ const Value t213880[] = {glue({TX(10555), y_93396, TX(10556)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t213879, NM(204), SITE(138321), t213880, uint32_t(4)); }); });
}
(void)({ const Value t213881 = P15_93391; ({ const Value t213882[] = {({ const Value t213883[] = {TX(10557)}; call(G.half2_4181, undefined, t213883, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t213881, NM(266), SITE(138322), t213882, uint32_t(4)); }); });
(void)({ const Value t213884 = P15_93391; ({ const Value t213885[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t213884, NM(631), SITE(138323), t213885, uint32_t(4)); }); });
(void)({ const Value t213886 = P15_93391; ({ const Value t213887[] = {({ const Value t213888[] = {TX(10558)}; call(G.run4_4184, undefined, t213888, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t213886, NM(570), SITE(138324), t213887, uint32_t(4)); }); });
return undefined;
}
// bonnet 128092
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93436 = c[0]; 
Value b_93437 = ({ const Value t214481[] = {TX(10690)}; call(G.shut_4183, undefined, t214481, uint32_t(1)); });
(void)({ const Value t214482 = P15_93436; ({ const Value t214483[] = {b_93437, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t214482, NM(266), SITE(138514), t214483, uint32_t(4)); }); });
(void)({ const Value t214484 = P15_93436; ({ const Value t214485[] = {({ const Value t214486[] = {TX(10691)}; call(G.run4_4184, undefined, t214486, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t214484, NM(204), SITE(138515), t214485, uint32_t(4)); }); });
(void)({ const Value t214487 = P15_93436; ({ const Value t214488[] = {({ const Value t214489[] = {TX(10692)}; call(G.run4_4184, undefined, t214489, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t214487, NM(204), SITE(138516), t214488, uint32_t(4)); }); });
(void)({ const Value t214490 = P15_93436; ({ const Value t214491[] = {({ const Value t214492[] = {TX(10693)}; call(G.run4_4184, undefined, t214492, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214490, NM(204), SITE(138517), t214491, uint32_t(4)); }); });
(void)({ const Value t214493 = P15_93436; ({ const Value t214494[] = {({ const Value t214495[] = {TX(10694)}; call(G.run4_4184, undefined, t214495, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214493, NM(204), SITE(138518), t214494, uint32_t(4)); }); });
return undefined;
}
// dash 128100
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93438 = c[0]; 
(void)({ const Value t214496 = P15_93438; ({ const Value t214497[] = {({ const Value t214498[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_4186, undefined, t214498, uint32_t(5)); }), TX(242)}; invoke(t214496, NM(202), SITE(138519), t214497, uint32_t(2)); }); });
(void)({ const Value t214499 = P15_93438; ({ const Value t214500[] = {({ const Value t214501[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_4186, undefined, t214501, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214499, NM(266), SITE(138520), t214500, uint32_t(4)); }); });
(void)({ const Value t214502 = P15_93438; ({ const Value t214503[] = {({ const Value t214504[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4186, undefined, t214504, uint32_t(4)); }), TX(242)}; invoke(t214502, NM(202), SITE(138521), t214503, uint32_t(2)); }); });
Value g_93439 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_93440 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t214505 = P15_93438; ({ const Value t214506[] = {({ const Value t214507[] = {TX(10695)}; call(G.shut_4183, undefined, t214507, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_93440}), listed({Value(0.75), g_93439}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t214505, NM(266), SITE(138522), t214506, uint32_t(4)); }); });
(void)({ const Value t214508 = P15_93438; ({ const Value t214509[] = {({ const Value t214510[] = {TX(10696)}; call(G.shut_4183, undefined, t214510, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t214508, NM(266), SITE(138523), t214509, uint32_t(4)); }); });
(void)({ const Value t214511 = P15_93438; ({ const Value t214512[] = {({ const Value t214513[] = {TX(10697)}; call(G.shut_4183, undefined, t214513, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t214511, NM(266), SITE(138524), t214512, uint32_t(4)); }); });
(void)({ const Value t214514 = P15_93438; ({ const Value t214515[] = {({ const Value t214516[] = {TX(10698)}; call(G.run4_4184, undefined, t214516, uint32_t(1)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t214514, NM(204), SITE(138525), t214515, uint32_t(4)); }); });
(void)({ const Value t214517 = P15_93438; ({ const Value t214518[] = {({ const Value t214519[] = {TX(10699)}; call(G.shut_4183, undefined, t214519, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t214517, NM(266), SITE(138526), t214518, uint32_t(4)); }); });
(void)({ const Value t214520 = P15_93438; ({ const Value t214521[] = {({ const Value t214522[] = {TX(10700)}; call(G.shut_4183, undefined, t214522, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t214520, NM(266), SITE(138527), t214521, uint32_t(4)); }); });
(void)({ const Value t214523 = P15_93438; ({ const Value t214524[] = {({ const Value t214525[] = {TX(10701)}; call(G.run4_4184, undefined, t214525, uint32_t(1)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t214523, NM(204), SITE(138528), t214524, uint32_t(4)); }); });
for (Walk t214526(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t214526.next();) { Value x_93441 = t214526.now();
(void)({ const Value t214527 = P15_93438; ({ const Value t214528[] = {glue({TX(260), x_93441, TX(10702)}), Value(0.3), TX(242), Value(0.7)}; invoke(t214527, NM(204), SITE(138529), t214528, uint32_t(4)); }); });
}
for (Walk t214529(listed({Value((-35.4)), Value(28.4)})); t214529.next();) { Value x_93442 = t214529.now();
{
(void)({ const Value t214530 = P15_93438; ({ const Value t214531[] = {({ const Value t214532[] = {x_93442, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4186, undefined, t214532, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214530, NM(202), SITE(138530), t214531, uint32_t(2)); }); });
(void)({ const Value t214533 = P15_93438; ({ const Value t214534[] = {({ const Value t214535[] = {x_93442, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4186, undefined, t214535, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214533, NM(202), SITE(138531), t214534, uint32_t(2)); }); });
(void)({ const Value t214536 = P15_93438; ({ const Value t214537[] = {({ const Value t214538[] = {x_93442, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4186, undefined, t214538, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.4)}; invoke(t214536, NM(204), SITE(138532), t214537, uint32_t(4)); }); });
(void)({ const Value t214539 = P15_93438; ({ const Value t214540[] = {({ const Value t214541[] = {x_93442, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4186, undefined, t214541, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.4)}; invoke(t214539, NM(204), SITE(138533), t214540, uint32_t(4)); }); });
(void)({ const Value t214542 = P15_93438; ({ const Value t214543[] = {({ const Value t214544[] = {add(x_93442, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_4186, undefined, t214544, uint32_t(4)); }), TX(2619), Value(0.5)}; invoke(t214542, NM(202), SITE(138534), t214543, uint32_t(3)); }); });
}
}
(void)({ const Value t214545[] = {P15_93438, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_4194, undefined, t214545, uint32_t(7)); });
(void)({ const Value t214546 = P15_93438; ({ const Value t214547[] = {({ const Value t214548[] = {TX(10703)}; call(G.shut_4183, undefined, t214548, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_93440}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t214546, NM(266), SITE(138535), t214547, uint32_t(4)); }); });
(void)({ const Value t214549[] = {P15_93438, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4194, undefined, t214549, uint32_t(7)); });
(void)({ const Value t214550[] = {P15_93438, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4194, undefined, t214550, uint32_t(7)); });
(void)({ const Value t214551 = P15_93438; ({ const Value t214552[] = {({ const Value t214553[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_4186, undefined, t214553, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t214551, NM(202), SITE(138536), t214552, uint32_t(2)); }); });
for (Walk t214554(listed({Value(45.0), Value(52.4), Value(59.8)})); t214554.next();) { Value x_93443 = t214554.now();
{
(void)({ const Value t214555 = P15_93438; ({ const Value t214556[] = {({ const Value t214557[] = {x_93443, Value((-41.0)), Value(2.6)}; call(G.ov3_4185, undefined, t214557, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t214555, NM(202), SITE(138537), t214556, uint32_t(2)); }); });
(void)({ const Value t214558 = P15_93438; ({ const Value t214559[] = {glue({TX(260), x_93443, TX(10704)}), Value(0.6), TX(263), Value(0.7)}; invoke(t214558, NM(204), SITE(138538), t214559, uint32_t(4)); }); });
}
}
(void)({ const Value t214560 = P15_93438; ({ const Value t214561[] = {({ const Value t214562[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_4186, undefined, t214562, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214560, NM(202), SITE(138539), t214561, uint32_t(2)); }); });
(void)({ const Value t214563 = P15_93438; ({ const Value t214564[] = {({ const Value t214565[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_4186, undefined, t214565, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t214563, NM(202), SITE(138540), t214564, uint32_t(3)); }); });
(void)({ const Value t214566 = P15_93438; ({ const Value t214567[] = {({ const Value t214568[] = {TX(10705)}; call(G.run4_4184, undefined, t214568, uint32_t(1)); }), Value(0.4), TX(242), Value(0.35)}; invoke(t214566, NM(204), SITE(138541), t214567, uint32_t(4)); }); });
(void)({ const Value t214569 = P15_93438; ({ const Value t214570[] = {({ const Value t214571[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_4186, undefined, t214571, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t214569, NM(202), SITE(138542), t214570, uint32_t(2)); }); });
return undefined;
}
// function 128200
Value w15810(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93452 = c.fn->held_()[0];   
(void)({ const Value t214738[] = {P15_93452, ({ const Value t214739[] = {G.U60f_4226}; call(G.half2_4181, undefined, t214739, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_4188, undefined, t214738, uint32_t(6)); });
(void)({ const Value t214740[] = {P15_93452, ({ const Value t214741[] = {TX(10741)}; call(G.half2_4181, undefined, t214741, uint32_t(1)); }), ({ const Value t214742[] = {TX(10742)}; call(G.half2_4181, undefined, t214742, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane6_4190, undefined, t214740, uint32_t(5)); });
(void)({ const Value t214743 = P15_93452; ({ const Value t214744[] = {({ const Value t214745[] = {TX(10743)}; call(G.run4_4184, undefined, t214745, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214743, NM(204), SITE(138601), t214744, uint32_t(4)); }); });
(void)({ const Value t214746 = P15_93452; ({ const Value t214747[] = {({ const Value t214748[] = {TX(10744)}; call(G.run4_4184, undefined, t214748, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214746, NM(204), SITE(138602), t214747, uint32_t(4)); }); });
(void)({ const Value t214749 = P15_93452; ({ const Value t214750[] = {({ const Value t214751[] = {TX(10745)}; call(G.half2_4181, undefined, t214751, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.46)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.08)})})}; invoke(t214749, NM(266), SITE(138603), t214750, uint32_t(4)); }); });
(void)({ const Value t214752 = P15_93452; ({ const Value t214753[] = {({ const Value t214754[] = {TX(10746)}; call(G.run4_4184, undefined, t214754, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t214752, NM(570), SITE(138604), t214753, uint32_t(4)); }); });
(void)({ const Value t214755 = P15_93452; ({ const Value t214756[] = {({ const Value t214757[] = {TX(10747)}; call(G.run4_4184, undefined, t214757, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.42)}; invoke(t214755, NM(570), SITE(138605), t214756, uint32_t(4)); }); });
(void)({ const Value t214758 = P15_93452; ({ const Value t214759[] = {({ const Value t214760[] = {TX(10748)}; call(G.shut_4183, undefined, t214760, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t214758, NM(1869), SITE(138606), t214759, uint32_t(4)); }); });
(void)({ const Value t214761 = P15_93452; ({ const Value t214762[] = {({ const Value t214763[] = {TX(10749)}; call(G.shut_4183, undefined, t214763, uint32_t(1)); }), TX(242)}; invoke(t214761, NM(127), SITE(138607), t214762, uint32_t(2)); }); });
(void)({ const Value t214764 = P15_93452; ({ const Value t214765[] = {({ const Value t214766[] = {TX(10750)}; call(G.half2_4181, undefined, t214766, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214764, NM(202), SITE(138608), t214765, uint32_t(2)); }); });
for (Walk t214767(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t214767.next();) { Value y_93453 = t214767.now();
(void)({ const Value t214768 = P15_93452; ({ const Value t214769[] = {glue({TX(10751), y_93453, TX(10752)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t214768, NM(204), SITE(138609), t214769, uint32_t(4)); }); });
}
(void)({ const Value t214770 = P15_93452; ({ const Value t214771[] = {TX(212), ({ const Value t214772[] = {TX(10753)}; call(G.shut_4183, undefined, t214772, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t214770, NM(287), SITE(138610), t214771, uint32_t(3)); }); });
(void)({ const Value t214773 = P15_93452; ({ const Value t214774[] = {TX(1937), ({ const Value t214775[] = {TX(10754)}; call(G.shut_4183, undefined, t214775, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t214773, NM(287), SITE(138611), t214774, uint32_t(3)); }); });
for (Walk t214776(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t214776.next();) { const Value t214777 = listOf(t214776.now()); Value x_93454 = element(t214777, 0.0); Value r_93455 = element(t214777, 1.0);
{
(void)({ const Value t214778 = P15_93452; ({ const Value t214779[] = {({ const Value t214780[] = {x_93454, Value(61.0), r_93455}; call(G.ov3_4185, undefined, t214780, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t214778, NM(127), SITE(138612), t214779, uint32_t(2)); }); });
(void)({ const Value t214781 = P15_93452; ({ const Value t214782[] = {({ const Value t214783[] = {x_93454, Value(61.0), Value((num(r_93455) * 0.6))}; call(G.ov3_4185, undefined, t214783, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t214781, NM(127), SITE(138613), t214782, uint32_t(3)); }); });
(void)({ const Value t214784 = P15_93452; ({ const Value t214785[] = {({ const Value t214786[] = {x_93454, Value(61.0), r_93455}; call(G.ov3_4185, undefined, t214786, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t214784, NM(570), SITE(138614), t214785, uint32_t(4)); }); });
}
}
(void)({ const Value t214787 = P15_93452; ({ const Value t214788[] = {({ const Value t214789[] = {TX(10755)}; call(G.shut_4183, undefined, t214789, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t214787, NM(1869), SITE(138615), t214788, uint32_t(4)); }); });
(void)({ const Value t214790 = P15_93452; ({ const Value t214791[] = {({ const Value t214792[] = {TX(10756)}; call(G.half2_4181, undefined, t214792, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t214790, NM(266), SITE(138616), t214791, uint32_t(4)); }); });
(void)({ const Value t214793 = P15_93452; ({ const Value t214794[] = {({ const Value t214795[] = {TX(10757)}; call(G.arch2_4182, undefined, t214795, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t214793, NM(204), SITE(138617), t214794, uint32_t(4)); }); });
(void)({ const Value t214796 = P15_93452; ({ const Value t214797[] = {({ const Value t214798[] = {TX(10758)}; call(G.arch2_4182, undefined, t214798, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t214796, NM(204), SITE(138618), t214797, uint32_t(4)); }); });
return undefined;
}
// bonnet 130583
Value w15905(const Call& c) { (void)c;     Value P15_93954 = c[0]; 
Value N8_93955 = TX(11584);
(void)({ const Value t218928 = P15_93954; ({ const Value t218929[] = {N8_93955, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t218928, NM(266), SITE(140144), t218929, uint32_t(4)); }); });
(void)({ const Value t218930 = P15_93954; ({ const Value t218931[] = {TX(11585), Value(0.4), TX(2576), Value(0.6)}; invoke(t218930, NM(204), SITE(140145), t218931, uint32_t(4)); }); });
(void)({ const Value t218932 = P15_93954; ({ const Value t218933[] = {TX(11586)}; invoke(t218932, NM(202), SITE(140146), t218933, uint32_t(1)); }); });
(void)({ const Value t218934 = P15_93954; ({ const Value t218935[] = {TX(11586), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t218934, NM(266), SITE(140147), t218935, uint32_t(4)); }); });
(void)({ const Value t218936 = P15_93954; ({ const Value t218937[] = {TX(11587), Value(0.9), TX(242), Value(1.0)}; invoke(t218936, NM(204), SITE(140148), t218937, uint32_t(4)); }); });
(void)({ const Value t218938 = P15_93954; ({ const Value t218939[] = {TX(11588), Value(0.9), TX(242), Value(1.0)}; invoke(t218938, NM(204), SITE(140149), t218939, uint32_t(4)); }); });
return undefined;
}
// mirror8 130920
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94135 = c[0]; Value x_94136 = c[1]; Value y_94137 = c[2]; Value t219515 = c[3]; if (t219515.undef()) t219515 = Value(25.0); Value w_94138 = t219515; Value t219516 = c[4]; if (t219516.undef()) t219516 = Value(6.4); Value h4_94139 = t219516; 
(void)(y_94137 = add(y_94137, Value(7.0)));
(void)({ const Value t219517 = P15_94135; ({ const Value t219518[] = {({ const Value t219519[] = {x_94136, y_94137, w_94138, h4_94139, Value(2.4)}; call(G.rr_4266, undefined, t219519, uint32_t(5)); }), TX(242)}; invoke(t219517, NM(202), SITE(140378), t219518, uint32_t(2)); }); });
(void)({ const Value t219520 = P15_94135; ({ const Value t219521[] = {({ const Value t219522[] = {add(x_94136, Value(1.0)), add(y_94137, Value(1.0)), Value((num(w_94138) - 2.0)), Value((num(h4_94139) - 2.0)), Value(1.8)}; call(G.rr_4266, undefined, t219522, uint32_t(5)); }), y_94137, add(y_94137, h4_94139), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t219520, NM(266), SITE(140379), t219521, uint32_t(4)); }); });
(void)({ const Value t219523 = P15_94135; ({ const Value t219524[] = {glue({TX(260), Value((num(add(x_94136, Value((num(w_94138) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_94137, h4_94139)) - 0.5)), TX(11672)}), TX(242)}; invoke(t219523, NM(202), SITE(140380), t219524, uint32_t(2)); }); });
return undefined;
}
// dash 132551
Value w15995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94474 = c[0]; 
(void)({ const Value t222357[] = {P15_94474, TX(12253), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4278, undefined, t222357, uint32_t(5)); });
(void)({ const Value t222358 = P15_94474; ({ const Value t222359[] = {TX(12254), Value(0.4), TX(242), Value(0.6)}; invoke(t222358, NM(204), SITE(141481), t222359, uint32_t(4)); }); });
(void)({ const Value t222360 = P15_94474; ({ const Value t222361[] = {({ const Value t222362[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4267, undefined, t222362, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t222360, NM(202), SITE(141482), t222361, uint32_t(2)); }); });
(void)({ const Value t222363 = P15_94474; ({ const Value t222364[] = {({ const Value t222365[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4267, undefined, t222365, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222363, NM(266), SITE(141483), t222364, uint32_t(4)); }); });
(void)({ const Value t222366 = P15_94474; ({ const Value t222367[] = {({ const Value t222368[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_4267, undefined, t222368, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t222366, NM(202), SITE(141484), t222367, uint32_t(2)); }); });
(void)({ const Value t222369 = P15_94474; ({ const Value t222370[] = {({ const Value t222371[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4267, undefined, t222371, uint32_t(3)); }), TX(242)}; invoke(t222369, NM(202), SITE(141485), t222370, uint32_t(2)); }); });
(void)({ const Value t222372 = P15_94474; ({ const Value t222373[] = {({ const Value t222374[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4267, undefined, t222374, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t222372, NM(204), SITE(141486), t222373, uint32_t(4)); }); });
for (Walk t222375(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t222375.next();) { Value y_94478 = t222375.now();
(void)({ const Value t222376 = P15_94474; ({ const Value t222377[] = {glue({TX(12255), y_94478, TX(12256), y_94478}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t222376, NM(204), SITE(141487), t222377, uint32_t(4)); }); });
}
Value c2_94475 = TX(12257);
(void)({ const Value t222378 = P15_94474; ({ const Value t222379[] = {c2_94475, TX(242)}; invoke(t222378, NM(202), SITE(141488), t222379, uint32_t(2)); }); });
(void)({ const Value t222380 = P15_94474; ({ const Value t222381[] = {c2_94475, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t222380, NM(204), SITE(141489), t222381, uint32_t(4)); }); });
(void)({ const Value t222382 = P15_94474; ({ const Value t222383[] = {c2_94475, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t222382, NM(202), SITE(141490), t222383, uint32_t(2)); }); });
(void)({ const Value t222384 = P15_94474; ({ const Value t222385[] = {c2_94475, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2619), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t222384, NM(266), SITE(141491), t222385, uint32_t(4)); }); });
(void)({ const Value t222386 = P15_94474; ({ const Value t222387[] = {c2_94475, Value(0.4), TX(242), Value(0.7)}; invoke(t222386, NM(204), SITE(141492), t222387, uint32_t(4)); }); });
for (Walk t222388(listed({Value((-10.6)), Value(10.6)})); t222388.next();) { Value x_94479 = t222388.now();
(void)({ const Value t222389 = P15_94474; ({ const Value t222390[] = {({ const Value t222391[] = {x_94479, Value((-23.4)), Value(0.8)}; call(G.el_4267, undefined, t222391, uint32_t(3)); }), TX(242)}; invoke(t222389, NM(202), SITE(141493), t222390, uint32_t(2)); }); });
}
Value m3_94476 = TX(12258);
(void)({ const Value t222392 = P15_94474; ({ const Value t222393[] = {m3_94476, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t222392, NM(202), SITE(141494), t222393, uint32_t(2)); }); });
(void)({ const Value t222394 = P15_94474; ({ const Value t222395[] = {m3_94476, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t222394, NM(266), SITE(141495), t222395, uint32_t(4)); }); });
(void)({ const Value t222396 = P15_94474; ({ const Value t222397[] = {m3_94476, Value(0.45), TX(242), Value(0.7)}; invoke(t222396, NM(204), SITE(141496), t222397, uint32_t(4)); }); });
for (Walk t222398(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t222398.next();) { const Value t222399 = listOf(t222398.now()); Value x_94480 = element(t222399, 0.0); Value y_94481 = element(t222399, 1.0);
{
(void)({ const Value t222400 = P15_94474; ({ const Value t222401[] = {({ const Value t222402[] = {x_94480, y_94481, Value(4.3)}; call(G.el_4267, undefined, t222402, uint32_t(3)); }), TX(242)}; invoke(t222400, NM(202), SITE(141497), t222401, uint32_t(2)); }); });
(void)({ const Value t222403 = P15_94474; ({ const Value t222404[] = {({ const Value t222405[] = {x_94480, y_94481, Value(3.8)}; call(G.el_4267, undefined, t222405, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t222403, NM(202), SITE(141498), t222404, uint32_t(2)); }); });
(void)({ const Value t222406 = P15_94474; ({ const Value t222407[] = {({ const Value t222408[] = {x_94480, y_94481, Value(3.0)}; call(G.el_4267, undefined, t222408, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t222406, NM(202), SITE(141499), t222407, uint32_t(2)); }); });
}
}
Value l_94477 = TX(12259);
(void)({ const Value t222409 = P15_94474; ({ const Value t222410[] = {l_94477, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t222409, NM(202), SITE(141500), t222410, uint32_t(2)); }); });
(void)({ const Value t222411 = P15_94474; ({ const Value t222412[] = {l_94477, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t222411, NM(266), SITE(141501), t222412, uint32_t(4)); }); });
(void)({ const Value t222413 = P15_94474; ({ const Value t222414[] = {l_94477, Value(0.5), TX(242), Value(0.85)}; invoke(t222413, NM(204), SITE(141502), t222414, uint32_t(4)); }); });
(void)({ const Value t222415 = P15_94474; ({ const Value t222416[] = {({ const Value t222417[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_4266, undefined, t222417, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t222415, NM(202), SITE(141503), t222416, uint32_t(2)); }); });
(void)({ const Value t222418 = P15_94474; ({ const Value t222419[] = {({ const Value t222420[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_4266, undefined, t222420, uint32_t(5)); }), TX(242)}; invoke(t222418, NM(202), SITE(141504), t222419, uint32_t(2)); }); });
(void)({ const Value t222421[] = {P15_94474, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4275, undefined, t222421, uint32_t(7)); });
(void)({ const Value t222422[] = {P15_94474, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4275, undefined, t222422, uint32_t(7)); });
(void)({ const Value t222423[] = {P15_94474, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_4279, undefined, t222423, uint32_t(5)); });
return undefined;
}
// cell 132609
Value w15998(const Call& c) { (void)c;     Value t_94488 = c[0]; 
return Value(!truthy(get(t_94488, NM(2391), SITE(141516))));
}
// draw 136325
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95584 = c[0]; Value L3_95585 = c[1]; Value X_95586 = c[2]; 
(void)({ const Value t229221[] = {P15_95584, L3_95585, X_95586, made(SHAPE(2160), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_4367, undefined, t229221, uint32_t(4)); });
return undefined;
}
// hex7 136756
Value w16211(const Call& c) { (void)c;     Value s2_95854 = c[0]; 
return ({ const Value t229833 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t229834[] = {Value(function(w16212, "", 1, {s2_95854}, 2))}; invoke(t229833, NM(16), SITE(144049), t229834, uint32_t(1)); }); });
}
// air 137122
Value w16289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96140 = c[0]; 
Value w_96141 = get(self, NM(4), SITE(144336));
if (!truthy(get(q2_96140, NM(347), SITE(144337)))) {
return undefined;
}
(void)({ const Value t230299 = ({ Obj* t230298 = object(3); copyInto(t230298, get(q2_96140, NM(347), SITE(144338))); t230298->put(NM(2978), Value(false)); t230298->put(NM(1311), null); Value{t230298}; }); set(w_96141, NM(437), t230299, SITE(144339)); t230299; });
if (truthy(get(self, NM(3349), SITE(144340)))) {
(void)({ Value t230301 = get(get(self, NM(3349), SITE(144342)), NM(4), SITE(144343)); ({ const Value t230300 = get(w_96141, NM(437), SITE(144341)); set(t230301, NM(437), t230300, SITE(144344)); t230300; }); });
}
Value F7_96142 = get(q2_96140, NM(151), SITE(144345));
if (truthy(F7_96142)) {
{
Value air_96143 = Value(function(w16290, "air", 1, {F7_96142}, 2));
(void)({ const Value t230302 = air_96143; set(w_96141, NM(522), t230302, SITE(144346)); t230302; });
if (truthy(get(self, NM(3349), SITE(144347)))) {
(void)({ const Value t230303 = air_96143; set(get(get(self, NM(3349), SITE(144348)), NM(4), SITE(144349)), NM(522), t230303, SITE(144350)); t230303; });
}
}
}
return undefined;
}
// function 137325
Value w16311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t230546; t230546 = ({ const Value t230547 = get(self, NM(664), SITE(144663)); if (t230547.none()) goto L230545; invoke(t230547, NM(3357), SITE(144664), nullptr, uint32_t(0)); }); L230545: t230546; });
(void)({ const Value t230548 = null; set(self, NM(664), t230548, SITE(144665)); t230548; });
Value s2_96203 = get(self, NM(347), SITE(144666));
if (truthy(s2_96203)) {
(void)({ const double t230549 = 0.0; set(s2_96203, NM(2785), Value(t230549), SITE(144667)); t230549; });
}
return undefined;
}
// paintSky 137384
Value w16319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96219 = c[0]; 
Value k_96220 = ({ const Value t230607 = get(self, NM(664), SITE(144737)); truthy(t230607) ? t230607 : get(self, NM(164), SITE(144738)); });
if (truthy(k_96220)) {
(void)({ const Value t230608 = k_96220; ({ const Value t230609[] = {made(SHAPE(528), {q2_96219})}; invoke(t230608, NM(2655), SITE(144739), t230609, uint32_t(1)); }); });
} else {
(void)({ const Value t230610 = get(self, NM(265), SITE(144740)); ({ const Value t230611[] = {q2_96219}; invoke(t230610, NM(3361), SITE(144741), t230611, uint32_t(1)); }); });
}
return undefined;
}
// function 137610
Value w16332(const Call& c) { Globals& G = *now_; (void)c;   const Value l_96271 = c.fn->held_()[0]; const Value r_96270 = c.fn->held_()[1];  Value k_96273 = c[0]; 
return Value(((!truthy(({ const Value t230845 = G.TASTE_4410; ({ const Value t230846[] = {k_96273}; invoke(t230845, NM(306), SITE(144941), t230846, uint32_t(1)); }); })) && !truthy(({ const Value t230847 = get(l_96271, NM(499), SITE(144942)); ({ const Value t230848[] = {k_96273}; invoke(t230847, NM(306), SITE(144943), t230848, uint32_t(1)); }); }))) && ({ Value t230850 = element(r_96270, k_96273); !equal(t230850, (truthy(({ const bool t230849 = equal(k_96273, TX(60)); !t230849 ? Value(t230849) : get(r_96270, NM(1847), SITE(144947)); })) ? Value(Jmax(1.0, num(get(get(l_96271, NM(200), SITE(144944)), NM(113), SITE(144945))))) : element(get(l_96271, NM(200), SITE(144946)), k_96273))); })));
}
// moves 138099
Value w16404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_96654 = c[0]; Value s2_96655 = c[1]; Value time_96656 = c[2]; 
Value w_96657 = get(self, NM(4), SITE(145570)); Value t_96658 = get(self, NM(153), SITE(145571)); Value halls_96659 = (truthy(t_96658) ? get(t_96658, NM(77), SITE(145572)) : Value(array())); Value M7_96660 = ({ const Value t231610 = self; Value t231609 = get(t231610, NM(3372), SITE(145573)); if (!truthy(t231609)) { t231609 = construct(G.Movers_4429, nullptr, uint32_t(0)); set(t231610, NM(3372), t231609, SITE(145574)); } t231609; }); Value n3_96661 = ({ const Value t231611 = M7_96660; ({ const Value t231612[] = {get(self, NM(1425), SITE(145575)), w_96657, halls_96659, ({ const Value t231613[] = {w_96657, Value((num(s2_96655) - 100.0)), add(s2_96655, Value(2400.0))}; call(G.domesNear_2955, undefined, t231613, uint32_t(3)); }), s2_96655, time_96656, (truthy(({ const Value t231622 = t_96658; !truthy(t231622) ? t231622 : ({ const Value t231621[] = {w_96657, s2_96655}; call(G.underAt_2944, undefined, t231621, uint32_t(2)); }); })) ? ({ const Value t231614[] = {Value(Jmod((Jmod(num(get(st4_96654, NM(153), SITE(145576))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3020, undefined, t231614, uint32_t(1)); }) : ({ const Value t231615[] = {Value(((num(({ const Value t231620 = ({ Value t231617; t231617 = ({ const Value t231619 = ({ const Value t231618 = get(get(self, NM(339), SITE(145577)), NM(3370), SITE(145578)); if (t231618.none()) goto L231616; get(t231618, NM(3371), SITE(145579)); }); if (t231619.none()) goto L231616; element(t231619, 1.0); }); L231616: t231617; }); !t231620.none() ? t231620 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_256, undefined, t231615, uint32_t(1)); }))}; invoke(t231611, NM(334), SITE(145580), t231612, uint32_t(7)); }); }); Value gl_96662 = get(self, NM(339), SITE(145581));
if (truthy(n3_96661)) {
{
(void)({ const Value t231623 = gl_96662; ({ const Value t231624[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231623, NM(200), SITE(145582), t231624, uint32_t(2)); }); });
(void)({ const Value t231625 = gl_96662; ({ const Value t231626[] = {TX(2565), Value(1.0)}; invoke(t231625, NM(200), SITE(145583), t231626, uint32_t(2)); }); });
(void)({ const Value t231627 = gl_96662; ({ const Value t231628[] = {TX(1847), get(get(M7_96660, NM(192), SITE(145584)), NM(202), SITE(145585)), Value((num(n3_96661) * 7.0))}; invoke(t231627, NM(942), SITE(145586), t231628, uint32_t(3)); }); });
}
}
return undefined;
}
// function 140247
Value w16549(const Call& c) { (void)c;   const double k__97555 = num(c.fn->held_()[0]); const Value S37_97556 = c.fn->held_()[1]; const Value o_97562 = c.fn->held_()[2];  Value v_97563 = c[0]; Value i_97564 = c[1]; 
return Value(({ double t233982 = (num(v_97563) * (1.0 - (0.6 * k__97555))); (t233982 + ({ double t233981 = (k__97555 * num(element(S37_97556, i_97564))); (t233981 * (0.45 + ((0.55 * num(element(o_97562, i_97564))) / 230.0))); })); }));
}
// function 140639
Value w16584(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_97653 = c.fn->held_()[0]; const Value near13_97709 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2]; const Value f3_97681 = c.fn->held_()[3]; const Value O2_97708 = c.fn->held_()[4]; const Value lit7_97692 = c.fn->held_()[5]; const Value ex_97676 = c.fn->held_()[6]; const Value ey_97677 = c.fn->held_()[7]; const Value ez_97678 = c.fn->held_()[8];  Value w2_97782 = c[0]; 
(void)({ const Value t234953 = gl_97653; ({ const Value t234954[] = {TX(13525), listed({Value(0.0), Value(0.0), Value((G.SEE2_3951 * 0.98)), w2_97782})}; invoke(t234953, NM(200), SITE(148494), t234954, uint32_t(2)); }); });
for (Walk t234955(near13_97709); t234955.next();) { Value q2_97783 = t234955.now();
if ((less(w2_97782, Value(2.0), 0) || ((num(get(q2_97783, NM(78), SITE(148495))) - num(s2_97652)) < 420.0))) {
{
for (Walk t234956(get(q2_97783, NM(467), SITE(148496))); t234956.next();) { Value i_97784 = t234956.now();
if (truthy(({ const Value t234964 = ({ const Value t234961 = ({ const Value t234960 = ({ Value t234958; t234958 = ({ const Value t234959 = i_97784; if (t234959.none()) goto L234957; get(t234959, NM(265), SITE(148497)); }); L234957: t234958; }); !truthy(t234960) ? t234960 : get(i_97784, NM(153), SITE(148498)); }); !truthy(t234961) ? t234961 : Value(equal(get(get(i_97784, NM(265), SITE(148499)), NM(57), SITE(148500)), TX(2495))); }); !truthy(t234964) ? t234964 : Value(!truthy(({ const Value t234963 = get(i_97784, NM(580), SITE(148501)); !truthy(t234963) ? t234963 : Value(({ double t234962 = (num(get(i_97784, NM(580), SITE(148502))) * num(f3_97681)); (t234962 < (0.42 * (num(get(q2_97783, NM(78), SITE(148503))) - num(s2_97652)))); })); }))); }))) {
{
(void)({ const Value t234965 = gl_97653; ({ const Value t234966[] = {get(i_97784, NM(153), SITE(148504))}; invoke(t234965, NM(1063), SITE(148505), t234966, uint32_t(1)); }); });
(void)f16578(i_97784, gl_97653, lit7_97692);
(void)({ const Value t234967 = gl_97653; ({ const Value t234968[] = {TX(642), f16564(q2_97783, ex_97676, ey_97677, ez_97678)}; invoke(t234967, NM(200), SITE(148506), t234968, uint32_t(2)); }); });
(void)({ const Value t234969 = gl_97653; ({ const Value t234970[] = {get(i_97784, NM(265), SITE(148507))}; invoke(t234969, NM(334), SITE(148508), t234970, uint32_t(1)); }); });
if (truthy(get(i_97784, NM(2627), SITE(148509)))) {
{
(void)({ const Value t234971 = gl_97653; ({ const Value t234972[] = {TX(3074), ({ const Value t234974 = ({ const Value t234973 = get(i_97784, NM(225), SITE(148510)); truthy(t234973) ? t234973 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t234975[] = {Value(function(w16585, "", 2, {lit7_97692}, 2))}; invoke(t234974, NM(16), SITE(148511), t234975, uint32_t(1)); }); })}; invoke(t234971, NM(200), SITE(148512), t234972, uint32_t(2)); }); });
(void)({ const Value t234976 = gl_97653; ({ const Value t234977[] = {get(i_97784, NM(2627), SITE(148513))}; invoke(t234976, NM(334), SITE(148514), t234977, uint32_t(1)); }); });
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
// function 140886
Value w16612(const Call& c) { (void)c;   const Value l_97908 = c.fn->held_()[0]; const Value S37_97910 = c.fn->held_()[1]; const Value T5_97900 = c.fn->held_()[2]; const Value q2_97903 = c.fn->held_()[3];   
double d_97913 = Jmax(0.0, Jmin(100.0, ({ double t235329 = ({ Value t235327 = element(get(l_97908, NM(1727), SITE(148873)), 0.0); (num(t235327) * std::sin(num(get(S37_97910, NM(126), SITE(148874))))); }); (t235329 - ({ Value t235328 = element(get(l_97908, NM(1727), SITE(148875)), 2.0); (num(t235328) * std::cos(num(get(S37_97910, NM(126), SITE(148876))))); })); }))); Value e_97914 = ({ const Value t235330 = T5_97900; ({ const Value t235331[] = {add(get(q2_97903, NM(78), SITE(148877)), Value(d_97913)), Value(object())}; invoke(t235330, NM(54), SITE(148878), t235331, uint32_t(2)); }); }); double n3_97915 = (({ Value t235336 = get(({ const Value t235332 = T5_97900; ({ const Value t235333[] = {add(add(get(q2_97903, NM(78), SITE(148879)), Value(d_97913)), Value(6.0)), Value(object())}; invoke(t235332, NM(54), SITE(148880), t235333, uint32_t(2)); }); }), NM(8), SITE(148881)); (num(t235336) - num(get(({ const Value t235334 = T5_97900; ({ const Value t235335[] = {Value((num(add(get(q2_97903, NM(78), SITE(148882)), Value(d_97913))) - 6.0)), Value(object())}; invoke(t235334, NM(54), SITE(148883), t235335, uint32_t(2)); }); }), NM(8), SITE(148884)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_97914, NM(126), SITE(148885)))) * n3_97915)), Value(((-std::cos(num(get(e_97914, NM(126), SITE(148886))))) * n3_97915))});
}
// function 141150
Value w16637(const Call& c) { (void)c;   const Value po_98109 = c.fn->held_()[0]; const double k_98121 = num(c.fn->held_()[1]); const Value c2_98118 = c.fn->held_()[2];  const Value t235781 = listOf(c[0]); Value l_98149 = element(t235781, 1.0); Value w_98150 = element(t235781, 2.0); Value e_98151 = element(t235781, 3.0); Value i_98152 = c[1]; 
(void)({ const Value t235782 = po_98109; ({ const Value t235783[] = {listed({element(l_98149, 0.0), element(l_98149, 1.0), element(l_98149, 2.0), Value((num(w_98150) * k_98121))}), Value((4.0 + (num(i_98152) * 4.0)))}; invoke(t235782, NM(200), SITE(149208), t235783, uint32_t(2)); }); });
(void)({ double t235784 = (num(e_98151) * k_98121); f16636(t235784, element(l_98149, 4.0), c2_98118); });
return undefined;
}
// function 141367
Value w16681(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_98384 = c.fn->held_()[0];  Value p_98386 = c[0]; Value i_98387 = c[1]; 
return listed({Value(({ Value t236213 = element(p_98386, 0.0); (num(t236213) * num(get(self, NM(78), SITE(149429)))); })), element(p_98386, 1.0), Value((equal(i_98387, Value(0.0)) || equal(i_98387, Value((num(lengthOf(a2_98384, SITE(149430))) - 1.0)))))});
}
// door 142799
Value w16772(const Call& c) { (void)c;     Value D10_98714 = c[0]; Value P15_98715 = c[1]; 
Value K_98716 = ({ const Value t237991 = D10_98714; ({ const Value t237992[] = {TX(13824)}; invoke(t237991, NM(254), SITE(150307), t237992, uint32_t(1)); }); });
(void)({ const Value t237993 = get(D10_98714, NM(3482), SITE(150308)); ({ const Value t237994[] = {K_98716, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t237993, NM(202), SITE(150309), t237994, uint32_t(2)); }); });
(void)({ const Value t237995 = get(D10_98714, NM(3482), SITE(150310)); ({ const Value t237996[] = {K_98716, Value(0.3), TX(242), Value(0.6)}; invoke(t237995, NM(204), SITE(150311), t237996, uint32_t(4)); }); });
(void)({ const Value t237997 = get(D10_98714, NM(3482), SITE(150312)); ({ const Value t237998[] = {({ const Value t237999 = D10_98714; ({ const Value t238000[] = {TX(13825)}; invoke(t237999, NM(254), SITE(150313), t238000, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t237997, NM(202), SITE(150314), t237998, uint32_t(2)); }); });
(void)({ const Value t238001 = D10_98714; ({ const Value t238002[] = {made(SHAPE(2246), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(91), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t238001, NM(670), SITE(150315), t238002, uint32_t(1)); }); });
(void)({ const Value t238003 = P15_98715; ({ const Value t238004[] = {({ const Value t238005 = D10_98714; ({ const Value t238006[] = {TX(13826), Value(false)}; invoke(t238005, NM(254), SITE(150316), t238006, uint32_t(2)); }); }), Value(0.5), TX(242), Value(0.5)}; invoke(t238003, NM(204), SITE(150317), t238004, uint32_t(4)); }); });
{ Box* u_98718 = box(Value(46.0));
for (bool t238007 = false;; t238007 = true) { if (t238007) { u_98718 = box(u_98718->v); (void)(u_98718->v = add(u_98718->v, Value(4.0)));
 } if (!less(u_98718->v, Value(104.0), 0)) break;
(void)({ const Value t238008 = P15_98715; ({ const Value t238009[] = {({ const Value t238010 = D10_98714; ({ const Value t238011[] = {({ const Value t238014 = ({ const Value t238012 = D10_98714; ({ const Value t238013[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t238012, NM(15), SITE(150318), t238013, uint32_t(3)); }); }); ({ const Value t238015[] = {Value(function(w16773, "", 1, {Value(reinterpret_cast<uint64_t>(u_98718), 0)}, 2))}; invoke(t238014, NM(16), SITE(150319), t238015, uint32_t(1)); }); })}; invoke(t238010, NM(254), SITE(150320), t238011, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t238008, NM(202), SITE(150321), t238009, uint32_t(3)); }); });
} }
Value C6_98717 = ({ const Value t238016 = D10_98714; ({ const Value t238017[] = {TX(13827)}; invoke(t238016, NM(254), SITE(150322), t238017, uint32_t(1)); }); });
(void)({ const Value t238018 = P15_98715; ({ const Value t238019[] = {C6_98717, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t238018, NM(202), SITE(150323), t238019, uint32_t(2)); }); });
(void)({ const Value t238020 = P15_98715; ({ const Value t238021[] = {C6_98717, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.6), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t238020, NM(266), SITE(150324), t238021, uint32_t(4)); }); });
(void)({ const Value t238022 = P15_98715; ({ const Value t238023[] = {C6_98717, Value(0.4), TX(242), Value(0.8)}; invoke(t238022, NM(204), SITE(150325), t238023, uint32_t(4)); }); });
return undefined;
}
// pane 143677
Value w16852(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_7319;
}
// clamp19 143876
Value w16866(const Call& c) { (void)c;     Value x_99166 = c[0]; Value t239168 = c[1]; if (t239168.undef()) t239168 = Value(0.0); Value a2_99167 = t239168; Value t239169 = c[2]; if (t239169.undef()) t239169 = Value(1.0); Value b_99168 = t239169; 
return (less(x_99166, a2_99167, 0) ? a2_99167 : (less(x_99166, b_99168, 1) ? b_99168 : x_99166));
}
// boxGoes 144942
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_99467 = c[0]; 
Value x_99468 = get(self, NM(255), SITE(151922)); Value v_99469 = get(self, NM(188), SITE(151923)); bool chain2_99470 = (equal(get(self, NM(57), SITE(151924)), TX(1555)) || equal(get(self, NM(57), SITE(151925)), TX(3958)));
(void)({ const Value t239999 = made(SHAPE(2272), {mode_99467, Value(0.0), Value(chain2_99470), Value(0.05)}); set(self, NM(113), t239999, SITE(151926)); t239999; });
if (equal(mode_99467, Value(1.0))) {
{
{ double n3_99471 = 0.0;
for (; (n3_99471 < 7.0); (n3_99471 = (n3_99471 + 1.0))) {
(void)({ const Value t240001 = self; ({ const Value t240002[] = {get(G.BIT_3862, NM(3238), SITE(151927)), ({ Value t240003 = add(x_99468, Value((num(get(self, NM(701), SITE(151928))) * 0.5))); add(t240003, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_99469) * num(({ const Value t240004[] = {Value(0.7), Value(1.0)}; call(G.between3_3856, undefined, t240004, uint32_t(2)); })))), ({ const Value t240005[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3856, undefined, t240005, uint32_t(2)); }), ({ const Value t240006[] = {Value(0.02), Value(0.05)}; call(G.between3_3856, undefined, t240006, uint32_t(2)); }), Value(0.03)}; invoke(t240001, NM(3237), SITE(151929), t240002, uint32_t(7)); }); });
} }
(void)({ const Value t240012 = ({ const Value t240007 = self; ({ const Value t240008[] = {get(G.BIT_3862, NM(38), SITE(151930)), add(x_99468, Value((num(get(self, NM(701), SITE(151931))) * 0.5))), Value(0.2), Value(({ double t240011 = (num(v_99469) * 0.8); (t240011 + (truthy(({ const Value t240010 = get(self, NM(1014), SITE(151932)); truthy(t240010) ? t240010 : Value(less(v_99469, Value(3.0), 0)); })) ? (-num(({ const Value t240009[] = {Value(0.9), Value(1.5)}; call(G.between3_3856, undefined, t240009, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(57), SITE(151933)), TX(1615)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t240007, NM(3237), SITE(151934), t240008, uint32_t(8)); }); }); set(self, NM(38), t240012, SITE(151935)); t240012; });
(void)({ const double t240013 = Jmax(num(get(self, NM(2271), SITE(151936))), 0.6); set(self, NM(2271), Value(t240013), SITE(151937)); t240013; });
}
}
if ((equal(mode_99467, Value(2.0)) && chain2_99470)) {
(void)({ const Value t240014 = self; ({ const Value t240015[] = {get(G.BIT_3862, NM(3555), SITE(151938)), add(x_99468, Value((num(get(self, NM(701), SITE(151939))) * 0.4))), Value(0.3), Value((num(v_99469) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t240014, NM(3237), SITE(151940), t240015, uint32_t(7)); }); });
}
if (equal(mode_99467, Value(3.0))) {
(void)({ const double t240016 = 1.0; set(self, NM(3530), Value(t240016), SITE(151941)); t240016; });
}
(void)({ const Value t240017 = get(self, NM(2476), SITE(151942)); const Value t240019 = get(t240017, NM(3548), SITE(151943)); const Value t240020 = add(t240019, Value((equal(mode_99467, Value(2.0)) ? (-0.6) : (-0.3)))); set(t240017, NM(3548), t240020, SITE(151944)); t240020; });
return undefined;
}
// crashStep 144966
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99476 = c[0]; Value t_99477 = c[1]; 
Value c2_99478 = get(self, NM(2060), SITE(151959)); Value g_99479 = get(self, NM(3236), SITE(151960)); Value old3_99480 = get(c2_99478, NM(153), SITE(151961)); Value h4_99481 = get(c2_99478, NM(1344), SITE(151962)); Value ps_99482 = get(self, NM(2476), SITE(151963)); Value k_99483 = get(self, NM(57), SITE(151964)); bool bike2_99484 = equal(k_99483, TX(1555));
(void)({ const Value t240031 = c2_99478; const Value t240033 = get(t240031, NM(153), SITE(151965)); const Value t240034 = add(t240033, dt_99476); set(t240031, NM(153), t240034, SITE(151966)); t240034; });
Value u_99485 = get(c2_99478, NM(153), SITE(151967));
(void)({ const Value t240036 = get(({ const Value t240035[] = {c2_99478, u_99485}; call(G.travel_3870, undefined, t240035, uint32_t(2)); }), NM(267), SITE(151968)); set(self, NM(267), t240036, SITE(151969)); t240036; });
if ((!truthy(get(c2_99478, NM(3031), SITE(151970))) && less(u_99485, Value((num(get(c2_99478, NM(562), SITE(151971))) * 0.3)), 1))) {
{
(void)({ const bool t240037 = true; set(c2_99478, NM(3031), Value(t240037), SITE(151972)); t240037; });
(void)({ const Value t240038 = self; ({ const Value t240039[] = {c2_99478}; invoke(t240038, NM(1081), SITE(151973), t240039, uint32_t(1)); }); });
}
}
if (!bike2_99484) {
{
if (less(u_99485, get(c2_99478, NM(79), SITE(151974)), 0)) {
(void)({ const Value t240041 = ({ const Value t240040[] = {c2_99478, u_99485, k_99483, get(self, NM(701), SITE(151975))}; call(G.tail_3871, undefined, t240040, uint32_t(4)); }); set(ps_99482, NM(802), t240041, SITE(151976)); t240041; });
} else {
if (!truthy(get(c2_99478, NM(919), SITE(151977)))) {
{
(void)({ const bool t240042 = true; set(c2_99478, NM(919), Value(t240042), SITE(151978)); t240042; });
(void)({ const double t240043 = 0.0; set(ps_99482, NM(802), Value(t240043), SITE(151979)); t240043; });
(void)({ const double t240044 = ((-0.9) * Jmin(1.0, num(h4_99481))); set(ps_99482, NM(3547), Value(t240044), SITE(151980)); t240044; });
(void)({ const Value t240045 = ps_99482; const Value t240047 = get(t240045, NM(3548), SITE(151981)); const Value t240048 = add(t240047, Value((0.5 * num(h4_99481)))); set(t240045, NM(3548), t240048, SITE(151982)); t240048; });
{ double n3_99486 = 0.0;
for (; ({ double t240050 = n3_99486; (t240050 < ((6.0 * num(h4_99481)) + 1.0)); }); (n3_99486 = (n3_99486 + 1.0))) {
(void)({ const Value t240051 = self; ({ const Value t240052[] = {Value(5.0), ({ Value t240053 = get(self, NM(255), SITE(151983)); add(t240053, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t240054 = get(self, NM(302), SITE(151984)); add(t240054, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t240051, NM(946), SITE(151985), t240052, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t240055 = get(c2_99478, NM(3557), SITE(151986)); equal(t240055, ({ 0.0; undefined; })); })) {
(void)({ const Value t240058 = ({ const Value t240056 = self; ({ const Value t240057[] = {get(c2_99478, NM(1907), SITE(151987)), h4_99481}; invoke(t240056, NM(3558), SITE(151988), t240057, uint32_t(2)); }); }); set(c2_99478, NM(3557), t240058, SITE(151989)); t240058; });
}
if (((less(get(c2_99478, NM(3557), SITE(151990)), Value(0.0), 1) && less(old3_99480, get(c2_99478, NM(3557), SITE(151991)), 0)) && less(u_99485, get(c2_99478, NM(3557), SITE(151992)), 3))) {
{
(void)({ const double t240059 = ((-0.42) * Jmin(1.0, num(h4_99481))); set(ps_99482, NM(3547), Value(t240059), SITE(151993)); t240059; });
(void)({ const Value t240060 = ps_99482; const Value t240062 = get(t240060, NM(3548), SITE(151994)); const double t240063 = (num(t240062) - (0.3 * Jmin(1.0, num(h4_99481)))); set(t240060, NM(3548), Value(t240063), SITE(151995)); t240063; });
{ double n3_99487 = 0.0;
for (; ({ double t240065 = n3_99487; (t240065 < ((4.0 * num(h4_99481)) + 1.0)); }); (n3_99487 = (n3_99487 + 1.0))) {
(void)({ const Value t240066 = self; ({ const Value t240067[] = {Value(5.0), ({ Value t240069 = ({ Value t240068 = get(self, NM(255), SITE(151996)); add(t240068, get(g_99479, NM(387), SITE(151997))); }); add(t240069, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t240070 = get(self, NM(302), SITE(151998)); add(t240070, call(G.bi_3855, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t240066, NM(946), SITE(151999), t240067, uint32_t(6)); }); });
} }
}
}
if (bike2_99484) {
{
(void)({ const double t240074 = (less(u_99485, Value(0.85), 0) ? (({ double t240073 = std::sin((num(({ const Value t240071[] = {Value((num(u_99485) / 0.85))}; call(G.clamp19_4647, undefined, t240071, uint32_t(1)); })) * M_PI)); (t240073 * num(({ const Value t240072[] = {Value((num(h4_99481) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_4647, undefined, t240072, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_99482, NM(802), Value(t240074), SITE(152000)); t240074; });
if (truthy(get(c2_99478, NM(2026), SITE(152001)))) {
{
(void)({ const Value t240076 = ({ const Value t240075[] = {Value(((num(u_99485) - 0.75) / 0.45))}; call(G.ease9_4649, undefined, t240075, uint32_t(1)); }); set(c2_99478, NM(2974), t240076, SITE(152002)); t240076; });
if ((less(old3_99480, Value(1.2), 0) && less(u_99485, Value(1.2), 3))) {
{ double n3_99488 = 0.0;
for (; (n3_99488 < 5.0); (n3_99488 = (n3_99488 + 1.0))) {
(void)({ const Value t240078 = self; ({ const Value t240079[] = {Value(5.0), ({ Value t240080 = get(self, NM(255), SITE(152003)); add(t240080, Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3855, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t240078, NM(946), SITE(152004), t240079, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t240083 = ({ const Value t240082 = ({ const Value t240081 = get(self, NM(3540), SITE(152005)); !truthy(t240081) ? t240081 : Value(less(h4_99481, Value(0.35), 1)); }); !truthy(t240082) ? t240082 : Value(less(u_99485, add(Value(0.12), get(c2_99478, NM(562), SITE(152006))), 1)); }); !truthy(t240083) ? t240083 : Value(equal(k_99483, TX(2596))); }))) {
{
(void)({ const bool t240084 = false; set(self, NM(3540), Value(t240084), SITE(152007)); t240084; });
(void)({ const Value t240090 = ({ const Value t240085 = self; ({ const Value t240086[] = {get(G.BIT_3862, NM(109), SITE(152008)), Value((num(({ Value t240087 = get(self, NM(255), SITE(152009)); add(t240087, get(g_99479, NM(387), SITE(152010))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t240088[] = {Value(1.9), Value(3.0)}; call(G.between3_3856, undefined, t240088, uint32_t(2)); }))) - num(h4_99481))), ({ const Value t240089[] = {Value(0.8), Value(2.0)}; call(G.between3_3856, undefined, t240089, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t240085, NM(3237), SITE(152011), t240086, uint32_t(8)); }); }); set(c2_99478, NM(109), t240090, SITE(152012)); t240090; });
}
}
if (((less(h4_99481, Value(0.25), 1) && less(u_99485, Value(0.7), 1)) && !truthy(({ const Value t240091 = G.AIR_4; ({ const Value t240092[] = {get(self, NM(141), SITE(152013))}; invoke(t240091, NM(58), SITE(152014), t240092, uint32_t(1)); }); })))) {
{
double s2_99489 = ((0.9 * Jmin(1.0, num(h4_99481))) * std::exp(((-(num(u_99485) - 0.7)) * 0.22)));
if ((s2_99489 > 0.06)) {
{ Value n3_99490 = ({ const Value t240094 = self; ({ const Value t240095[] = {Value(0.0), Value((26.0 * s2_99489)), dt_99476}; invoke(t240094, NM(2876), SITE(152015), t240095, uint32_t(3)); }); });
for (; truthy(({ const double t240096 = num(n3_99490); n3_99490 = Value((t240096 - 1.0)); t240096; })); ) {
(void)({ const Value t240097 = self; ({ const Value t240098[] = {Value(1.0), ({ Value t240104 = ({ Value t240103 = get(self, NM(255), SITE(152016)); add(t240103, Value((truthy(({ const Value t240101 = G.REAR_4657; ({ const Value t240102[] = {get(self, NM(141), SITE(152022))}; invoke(t240101, NM(58), SITE(152023), t240102, uint32_t(1)); }); })) ? (({ Value t240099 = get(g_99479, NM(716), SITE(152017)); (num(t240099) - num(get(c2_99478, NM(202), SITE(152018)))); }) - 0.4) : ({ Value t240100 = add(get(get(self, NM(160), SITE(152019)), NM(1996), SITE(152020)), Value(0.4)); (num(t240100) - (num(get(c2_99478, NM(202), SITE(152021))) * 0.6)); })))); }); add(t240104, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_99479, NM(455), SITE(152024))) * 0.55)), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t240105[] = {Value(1.2), Value(2.4)}; call(G.between3_3856, undefined, t240105, uint32_t(2)); }), Value((0.5 + s2_99489))}; invoke(t240097, NM(946), SITE(152025), t240098, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2409), SITE(152026))) && less(get(t_99477, NM(1820), SITE(152027)), Value(4.0), 3)) && less(u_99485, Value((truthy(({ const bool t240108 = less(get(t_99477, NM(1241), SITE(152030)), Value(0.0), 1); t240108 ? Value(t240108) : ({ const Value t240106 = self; ({ const Value t240107[] = {t_99477}; invoke(t240106, NM(3559), SITE(152031), t240107, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_99478, NM(2026), SITE(152029)), Value(0.0)) ? 1.0 : (equal(get(c2_99478, NM(2026), SITE(152028)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t240109 = true; set(self, NM(2409), Value(t240109), SITE(152032)); t240109; });
(void)({ const Value t240110 = self; ({ const Value t240111[] = {TX(8631), t_99477}; invoke(t240110, NM(3012), SITE(152033), t240111, uint32_t(2)); }); });
}
}
return undefined;
}
// speed 146730
Value w17068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_100357 = get(self, NM(265), SITE(154397));
return Value((truthy(m3_100357) ? ({ Value t242884 = get(m3_100357, NM(2716), SITE(154398)); Jhypot(num(t242884), num(get(m3_100357, NM(3601), SITE(154399)))); }) : 0.0));
}
// stop 146929
Value w17075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100513 = get(self, NM(539), SITE(154723));
return Value((num(({ Value t243262 = get(f3_100513, NM(716), SITE(154724)); add(t243262, ({ const Value t243261 = ({ Value t243259; t243259 = ({ const Value t243260 = get(self, NM(640), SITE(154725)); if (t243260.none()) goto L243258; get(t243260, NM(266), SITE(154726)); }); L243258: t243259; }); truthy(t243261) ? t243261 : Value(0.0); })); })) - 0.1));
}
// map 147729
Value w17162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof5_100987 = c.fn->held_()[0]; const bool over23_100983 = truthy(c.fn->held_()[1]); const double mapH_100984 = num(c.fn->held_()[2]); const Value h4_100975 = c.fn->held_()[3]; const double crown3_100988 = num(c.fn->held_()[4]); const Value menu_100985 = c.fn->held_()[5]; const Value wide4_100981 = c.fn->held_()[6]; const Value t_100970 = c.fn->held_()[7]; const Value x_100973 = c.fn->held_()[8]; const Value w_100974 = c.fn->held_()[9]; const Value f3_100980 = c.fn->held_()[10]; const Value rival_100971 = c.fn->held_()[11]; const Value end_100978 = c.fn->held_()[12]; const Value FIN_100977 = c.fn->held_()[13]; const Value side7_100989 = c.fn->held_()[14];   
Value B13_101019 = get(get(global(NM(5), SITE(156152)), NM(6), SITE(156153)), NM(18), SITE(156154)); Value tight2_101020 = ({ const Value t244658 = ({ const Value t244657 = ({ const Value t244656 = ({ const Value t244652 = roof5_100987; truthy(t244652) ? t244652 : Value(((over23_100983 && (mapH_100984 > 0.0)) && equal(({ Value t244649; t244649 = get(({ const Value t244650 = self; const Value t244651 = get(t244650, NM(3636), SITE(156155)); if (t244651.none()) goto L244648; call(t244651, t244650, nullptr, uint32_t(0)); }), NM(1380), SITE(156156)); L244648: t244649; }), Value(1.0)))); }); !truthy(t244656) ? t244656 : Value(!!truthy(({ Value t244654; t244654 = ({ const Value t244655 = get(self, NM(1512), SITE(156157)); if (t244655.none()) goto L244653; get(t244655, NM(2472), SITE(156158)); }); L244653: t244654; }))); }); !truthy(t244657) ? t244657 : Value(((num(get(get(self, NM(1512), SITE(156159)), NM(303), SITE(156160))) * num(h4_100975)) < ((crown3_100988 + mapH_100984) + 40.0))); }); set(self, NM(2543), t244658, SITE(156161)); t244658; });
if (!equal(({ const Value t244659 = B13_101019; ({ const Value t244660[] = {TX(4566)}; invoke(t244659, NM(2414), SITE(156162), t244660, uint32_t(1)); }); }), tight2_101020)) {
(void)({ const Value t244661 = B13_101019; ({ const Value t244662[] = {TX(4566), tight2_101020}; invoke(t244661, NM(19), SITE(156163), t244662, uint32_t(2)); }); });
}
if (truthy(({ const Value t244677 = roof5_100987; !truthy(t244677) ? t244677 : ({ const Value t244676 = ({ const Value t244667 = ({ const Value t244663 = B13_101019; ({ const Value t244664[] = {TX(5091)}; invoke(t244663, NM(2414), SITE(156164), t244664, uint32_t(1)); }); }); truthy(t244667) ? t244667 : ({ const Value t244665 = B13_101019; ({ const Value t244666[] = {TX(13915)}; invoke(t244665, NM(2414), SITE(156165), t244666, uint32_t(1)); }); }); }); truthy(t244676) ? t244676 : ({ const bool t244675 = !truthy(({ const Value t244668 = B13_101019; ({ const Value t244669[] = {TX(4957)}; invoke(t244668, NM(2414), SITE(156166), t244669, uint32_t(1)); }); })); !t244675 ? Value(t244675) : ({ const bool t244674 = !truthy(({ const Value t244670 = B13_101019; ({ const Value t244671[] = {TX(4811)}; invoke(t244670, NM(2414), SITE(156167), t244671, uint32_t(1)); }); })); t244674 ? Value(t244674) : ({ const Value t244672 = B13_101019; ({ const Value t244673[] = {TX(4810)}; invoke(t244672, NM(2414), SITE(156168), t244673, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t244684 = ({ const bool t244679 = !truthy(menu_100985); !t244679 ? Value(t244679) : ({ const Value t244678[] = {TX(13916)}; call(G.shows_75, undefined, t244678, uint32_t(1)); }); }); !truthy(t244684) ? t244684 : Value(!truthy(({ const Value t244683 = ({ const bool t244682 = (!truthy(wide4_100981) && !less(get(t_100970, NM(1820), SITE(156169)), Value(0.0), 1)); !t244682 ? Value(t244682) : ({ const Value t244680 = get(get(global(NM(5), SITE(156170)), NM(6), SITE(156171)), NM(18), SITE(156172)); ({ const Value t244681[] = {TX(4885)}; invoke(t244680, NM(2414), SITE(156173), t244681, uint32_t(1)); }); }); }); !truthy(t244683) ? t244683 : call(G.speaks_4742, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t244685 = x_100973; invoke(t244685, NM(35), SITE(156174), nullptr, uint32_t(0)); });
double l_101022 = (truthy(wide4_100981) ? (num(w_100974) * 0.15) : (truthy(tight2_101020) ? 190.0 : ({ double t244686 = (num(get(f3_100980, NM(204), SITE(156175))) - 6.0); (t244686 + (truthy(roof5_100987) ? 42.0 : 0.0)); }))); double r_101023 = (truthy(wide4_100981) ? ({ double t244690 = (num(w_100974) * 0.215); Jmax(t244690, num(add(({ double t244689 = (num(w_100974) - num(get(f3_100980, NM(330), SITE(156176)))); add(Value(t244689), ({ const Value t244687 = self; ({ const Value t244688[] = {x_100973, rival_100971}; invoke(t244687, NM(2117), SITE(156177), t244688, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t244691 = (num(get(f3_100980, NM(158), SITE(156178))) - 6.0); (t244691 + (truthy(roof5_100987) ? 42.0 : 0.0)); }));
(void)({ const Value t244692 = x_100973; ({ const Value t244693[] = {Value(l_101022), Value((crown3_100988 + (over23_100983 ? 4.0 : 0.0)))}; invoke(t244692, NM(201), SITE(156179), t244693, uint32_t(2)); }); });
if (truthy(tight2_101020)) {
{
(void)({ const Value t244694 = TX(13917); set(x_100973, NM(27), t244694, SITE(156180)); t244694; });
(void)({ const Value t244695 = x_100973; invoke(t244695, NM(180), SITE(156181), nullptr, uint32_t(0)); });
(void)({ const Value t244696 = x_100973; ({ const Value t244697[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_100974) - l_101022) - r_101023) + 4.0)), Value(36.0), Value(7.0)}; invoke(t244696, NM(1544), SITE(156182), t244697, uint32_t(5)); }); });
(void)({ const Value t244698 = x_100973; invoke(t244698, NM(182), SITE(156183), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244699 = self; ({ const Value t244700[] = {x_100973, Value(((num(w_100974) - l_101022) - r_101023)), Value((truthy(wide4_100981) ? 42.0 : mapH_100984)), end_100978, FIN_100977, t_100970, rival_100971, ({ const Value t244701 = wide4_100981; truthy(t244701) ? t244701 : Value(over23_100983); }), tight2_101020}; invoke(t244699, NM(16), SITE(156184), t244700, uint32_t(9)); }); });
(void)({ const Value t244702 = x_100973; invoke(t244702, NM(40), SITE(156185), nullptr, uint32_t(0)); });
}
}
double down5_101021 = (less(w_100974, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t244715 = G.HUD_66; ({ const double t244714 = (truthy(({ const Value t244713 = ({ const Value t244708 = ({ const Value t244707 = ({ const Value t244706 = wide4_100981; !truthy(t244706) ? t244706 : Value(!truthy(get(f3_100980, NM(2050), SITE(156191)))); }); !truthy(t244707) ? t244707 : Value(!!truthy(get(self, NM(1760), SITE(156192)))); }); !truthy(t244708) ? t244708 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); !truthy(t244713) ? t244713 : Value(equal(({ Value t244710; t244710 = get(({ const Value t244711 = self; const Value t244712 = get(t244711, NM(3636), SITE(156193)); if (t244712.none()) goto L244709; call(t244712, t244711, nullptr, uint32_t(0)); }), NM(1380), SITE(156194)); L244709: t244710; }), Value(0.0))); })) ? Jround(({ double t244705 = (num(w_100974) * (truthy(({ const Value t244703 = get(get(global(NM(5), SITE(156186)), NM(6), SITE(156187)), NM(18), SITE(156188)); ({ const Value t244704[] = {TX(4887)}; invoke(t244703, NM(2414), SITE(156189), t244704, uint32_t(1)); }); })) ? (less(w_100974, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t244705 - num(get(f3_100980, NM(3639), SITE(156190)))); })) : 0.0); set(t244715, NM(208), Value(t244714), SITE(156195)); t244714; }); });
(void)({ Value t244721 = G.HUD_66; ({ const Value t244720 = ({ const bool t244719 = less(get(G.HUD_66, NM(208), SITE(156196)), Value(0.0), 1); t244719 ? Value(t244719) : ({ const Value t244718 = ({ const Value t244717 = ({ const Value t244716 = wide4_100981; !truthy(t244716) ? t244716 : Value(!truthy(get(f3_100980, NM(2050), SITE(156197)))); }); !truthy(t244717) ? t244717 : Value(!truthy(get(self, NM(1760), SITE(156198)))); }); !truthy(t244718) ? t244718 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); }); set(t244721, NM(2307), t244720, SITE(156199)); t244720; }); });
(void)({ Value t244723 = G.HUD_66; ({ const Value t244722 = get(G.HUD_66, NM(208), SITE(156200)); set(t244723, NM(446), t244722, SITE(156201)); t244722; }); });
if (truthy(({ const Value t244725 = ({ const Value t244724 = get(G.HUD_66, NM(2307), SITE(156202)); !truthy(t244724) ? t244724 : Value(less(get(G.HUD_66, NM(249), SITE(156203)), Value(3.0), 0)); }); !truthy(t244725) ? t244725 : Value(!truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_101024 = listed({listed({TX(5189), get(t_100970, NM(1917), SITE(156204))}), listed({TX(5190), get(t_100970, NM(1924), SITE(156205))})}); double y_101025 = ({ double t244726 = (num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156206)))); (t244726 - (truthy(side7_100989) ? (down5_101021 + 62.0) : 34.0)); }); Value l_101026 = (truthy(side7_100989) ? Value(({ double t244727 = (num(w_100974) - num(get(f3_100980, NM(158), SITE(156207)))); (t244727 - G.BIG_60); })) : get(f3_100980, NM(204), SITE(156208)));
(void)({ const Value t244728 = x_100973; invoke(t244728, NM(35), SITE(156209), nullptr, uint32_t(0)); });
(void)({ const Value t244729 = TX(1951); set(x_100973, NM(37), t244729, SITE(156210)); t244729; });
(void)({ const double t244730 = 4.0; set(x_100973, NM(25), Value(t244730), SITE(156211)); t244730; });
for (Walk t244731(({ const Value t244734 = q2_101024; invoke(t244734, NM(52), SITE(156212), nullptr, uint32_t(0)); })); t244731.next();) { const Value t244732 = listOf(t244731.now()); Value i_101027 = element(t244732, 0.0); const Value t244733 = listOf(element(t244732, 1.0)); Value n3_101028 = element(t244733, 0.0); Value v_101029 = element(t244733, 1.0);
if (less(v_101029, Value(99.5), 0)) {
(void)({ const Value t244735 = self; ({ const Value t244736[] = {x_100973, n3_101028, ({ Value t244737 = add(l_101026, Value(2.0)); add(t244737, Value((num(i_101027) * 36.0))); }), Value(y_101025), Value(28.0), v_101029}; invoke(t244735, NM(156), SITE(156213), t244736, uint32_t(6)); }); });
}
}
(void)({ const Value t244738 = x_100973; invoke(t244738, NM(40), SITE(156214), nullptr, uint32_t(0)); });
}
}
{
Value hid_101030 = ({ const Value t244746 = ({ const Value t244739 = get(get(global(NM(5), SITE(156215)), NM(6), SITE(156216)), NM(18), SITE(156217)); ({ const Value t244740[] = {TX(4885)}; invoke(t244739, NM(2414), SITE(156218), t244740, uint32_t(1)); }); }); !truthy(t244746) ? t244746 : Value(!!truthy(({ Value t244742; t244742 = ({ const Value t244743 = get(self, NM(1512), SITE(156219)); if (t244743.none()) goto L244741; ({ const Value t244744[] = {get(f3_100980, NM(204), SITE(156220)), Value(((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156221)))) - 2.0)), Value((num(({ Value t244745 = get(f3_100980, NM(204), SITE(156222)); add(t244745, Value(G.BIG_60)); })) - 4.0)), Value(((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156223)))) + 30.0))}; invoke(t244743, NM(1019), SITE(156224), t244744, uint32_t(4)); }); }); L244741: t244742; }))); });
if (truthy(({ const Value t244748 = ({ const Value t244747 = wide4_100981; !truthy(t244747) ? t244747 : Value(less(get(G.HUD_66, NM(249), SITE(156225)), Value(3.0), 0)); }); !truthy(t244748) ? t244748 : Value(!truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_101031 = ({ const Value t244751 = hid_101030; !truthy(t244751) ? t244751 : ({ const Value t244749 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t244750[] = {get(self, NM(141), SITE(156226))}; invoke(t244749, NM(306), SITE(156227), t244750, uint32_t(1)); }); }); }); Value l_101032 = (truthy(hid_101030) ? add(({ const Value t244752 = get(self, NM(1512), SITE(156228)); ({ const Value t244753[] = {get(f3_100980, NM(204), SITE(156229)), Value(((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156230)))) - 40.0)), Value((num(w_100974) - num(get(f3_100980, NM(158), SITE(156231))))), Value(((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156232)))) - 2.0))}; invoke(t244752, NM(499), SITE(156233), t244753, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_100989) ? Value(({ double t244754 = (num(w_100974) - num(get(f3_100980, NM(158), SITE(156234)))); (t244754 - G.BIG_60); })) : get(f3_100980, NM(204), SITE(156235)))); double y_101033 = ({ double t244755 = (num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156236)))); (t244755 + (truthy(hid_101030) ? (-8.0) : (truthy(side7_100989) ? (-down5_101021) : 28.0))); });
if (!truthy(own9_101031)) {
(void)({ double t244759 = Jround(({ double t244757 = std::fabs(num(({ const Value t244756 = get(t_100970, NM(1907), SITE(156237)); truthy(t244756) ? t244756 : Value(0.0); }))); (t244757 * num(get(G.U_21, NM(164), SITE(156238)))); })); Value t244760 = get(G.U_21, NM(146), SITE(156239)); f6(x_100973, t_100970, t244759, t244760, l_101032, y_101033, Value((less(get(t_100970, NM(2462), SITE(156240)), Value(0.0), 1) && ({ Value t244758 = get(t_100970, NM(0), SITE(156241)); less(t244758, Value((num(get(t_100970, NM(2462), SITE(156242))) * 0.985)), 1); })))); });
}
if (truthy(get(self, NM(1072), SITE(156243)))) {
{
Value M7_101034 = ({ const Value t244764 = ({ const Value t244761[] = {get(self, NM(1072), SITE(156244)), t_100970, ({ const Value t244763 = self; Value t244762 = get(t244763, NM(553), SITE(156245)); if (!truthy(t244762)) { t244762 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t244763, NM(553), t244762, SITE(156246)); } t244762; })}; call(G.raced_86, undefined, t244761, uint32_t(3)); }); ({ const Value t244765[] = {Value(function(w17163, "", 3, {}, 2))}; invoke(t244764, NM(53), SITE(156247), t244765, uint32_t(1)); }); }); Value fuel2_101035 = (truthy(({ const Value t244772 = side7_100989; !truthy(t244772) ? t244772 : Value(equal(({ Value t244768; t244768 = ({ const Value t244771 = ({ const Value t244769 = M7_101034; ({ const Value t244770[] = {Value((-1.0))}; invoke(t244769, NM(54), SITE(156249), t244770, uint32_t(1)); }); }); if (t244771.none()) goto L244767; element(t244771, 0.0); }); L244767: t244768; }), TX(4959))); })) ? ({ const Value t244766 = M7_101034; invoke(t244766, NM(223), SITE(156248), nullptr, uint32_t(0)); }) : null); double cw_101036 = 56.0; double e_101037 = (num(w_100974) - num(get(f3_100980, NM(158), SITE(156250)))); Value l0_101038 = (truthy(side7_100989) ? Value((num(w_100974) * 0.614)) : (truthy(own9_101031) ? add(({ const Value t244773 = get(self, NM(1512), SITE(156251)); ({ const Value t244774[] = {get(f3_100980, NM(204), SITE(156252)), Value((y_101033 - 30.0)), Value(e_101037), Value((y_101033 + 2.0))}; invoke(t244773, NM(499), SITE(156253), t244774, uint32_t(4)); }); }), Value(8.0)) : add(add(l_101032, Value(G.BIG_60)), Value(10.0))));
while (truthy(({ const Value t244775 = lengthOf(M7_101034, SITE(156254)); !truthy(t244775) ? t244775 : Value(less(Value(((e_101037 + 10.0) - (num(lengthOf(M7_101034, SITE(156255))) * cw_101036))), l0_101038, 0)); }))) {
(void)({ const Value t244776 = M7_101034; ({ const Value t244777[] = {Value(((less(lengthOf(M7_101034, SITE(156258)), Value(1.0), 1) && equal(element(({ const Value t244778 = M7_101034; ({ const Value t244779[] = {Value((-1.0))}; invoke(t244778, NM(54), SITE(156259), t244779, uint32_t(1)); }); }), 0.0), TX(4959))) ? (num(lengthOf(M7_101034, SITE(156256))) - 2.0) : (num(lengthOf(M7_101034, SITE(156257))) - 1.0))), Value(1.0)}; invoke(t244776, NM(344), SITE(156260), t244777, uint32_t(2)); }); });
}
if (truthy(({ const Value t244780 = lengthOf(M7_101034, SITE(156261)); truthy(t244780) ? t244780 : fuel2_101035; }))) {
{
(void)({ const Value t244781 = x_100973; invoke(t244781, NM(35), SITE(156262), nullptr, uint32_t(0)); });
(void)({ const Value t244782 = TX(1951); set(x_100973, NM(37), t244782, SITE(156263)); t244782; });
(void)({ const double t244783 = 5.0; set(x_100973, NM(25), Value(t244783), SITE(156264)); t244783; });
(void)({ const Value t244784 = M7_101034; ({ const Value t244785[] = {Value(function(w17164, "", 2, {x_100973, Value(e_101037), M7_101034, Value(cw_101036), side7_100989, h4_100975, f3_100980, Value(y_101033), own9_101031, self}, 2))}; invoke(t244784, NM(21), SITE(156265), t244785, uint32_t(1)); }); });
if (truthy(({ const Value t244787 = fuel2_101035; !truthy(t244787) ? t244787 : Value(({ double t244786 = (num(l_101032) - 58.0); (t244786 > (num(l0_101038) - 12.0)); })); }))) {
(void)({ const Value t244788[] = {x_100973, fuel2_101035, Value((num(l_101032) - 58.0)), Value(y_101033), Value(17.5), get(G.C_30, NM(572), SITE(156266))}; call(G.figure_97, undefined, t244788, uint32_t(6)); });
}
(void)({ const Value t244789 = x_100973; invoke(t244789, NM(40), SITE(156267), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// chip2 148541
Value w17236(const Call& c) { (void)c;     Value p_101280 = c[0]; 
return glue({TX(13964), (truthy(get(p_101280, NM(13), SITE(156930))) ? glue({TX(13965), get(p_101280, NM(13), SITE(156927)), TX(13966), get(p_101280, NM(160), SITE(156928)), TX(13967)}) : get(p_101280, NM(160), SITE(156929))), TX(13968)});
}
// beside6 148592
Value w17243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_101311 = c[0]; 
Value l_101312 = ({ const Value t245564[] = {({ const Value t245569 = ({ Value t245566; t245566 = ({ const Value t245567 = get(self, NM(3636), SITE(157016)); const Value t245568 = get(t245567, NM(75), SITE(157017)); if (t245568.none()) goto L245565; call(t245568, t245567, nullptr, uint32_t(0)); }); L245565: t245566; }); truthy(t245569) ? t245569 : get(get(self, NM(3636), SITE(157018)), NM(1431), SITE(157019)); }), ({ const Value t245570 = get(get(self, NM(3636), SITE(157020)), NM(1555), SITE(157021)); ({ const Value t245571[] = {TX(13971), TX(2781)}; invoke(t245570, NM(197), SITE(157022), t245571, uint32_t(2)); }); })}; call(G.row4_4767, undefined, t245564, uint32_t(2)); });
return element(l_101312, ({ Value t245575 = ({ Value t245574 = add(({ const Value t245572 = l_101312; ({ const Value t245573[] = {get(self, NM(141), SITE(157023))}; invoke(t245572, NM(383), SITE(157024), t245573, uint32_t(1)); }); }), d_101311); add(t245574, lengthOf(l_101312, SITE(157025))); }); Jmod(num(t245575), num(lengthOf(l_101312, SITE(157026)))); }));
}
// function 148642
Value w17250(const Call& c) { (void)c;   Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_101309 = c.fn->held_()[1]; Box* x02_101294 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_101295 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_101301 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_101297 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_101296 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_101299 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_101298 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_101303 = c.fn->held_()[9]; Box* W9_101300 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_101302 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_101328 = c[0]; 
if (truthy(({ const Value t245616 = ({ const bool t245613 = !equal(id_101293->v, null); t245613 ? Value(t245613) : get(e_101328, NM(2522), SITE(157053)); }); truthy(t245616) ? t245616 : Value(!truthy(({ const Value t245614 = get(e_101328, NM(3658), SITE(157054)); ({ const Value t245615[] = {TX(13974)}; invoke(t245614, NM(3659), SITE(157055), t245615, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f17247(land2_101302);
(void)(id_101293->v = get(e_101328, NM(2425), SITE(157056)));
(void)(x02_101294->v = get(e_101328, NM(2420), SITE(157057)));
(void)(y02_101295->v = get(e_101328, NM(2421), SITE(157058)));
(void)(dx_101296->v = (vx_101297->v = (way3_101301->v = Value(0.0))));
(void)(on13_101299->v = Value(false));
(void)(last4_101298->v = get(e_101328, NM(2517), SITE(157059)));
(void)(W9_101300->v = ({ const Value t245617 = get(call(at15_101303, undefined, nullptr, uint32_t(0)), NM(3625), SITE(157060)); truthy(t245617) ? t245617 : Value(1.0); }));
return undefined;
}
// count 149367
Value w17317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(577), SITE(157771)), NM(3718), SITE(157772)))) {
{
(void)({ const bool t246334 = true; set(get(self, NM(577), SITE(157773)), NM(3718), Value(t246334), SITE(157774)); t246334; });
({ const Value t246335 = self; const Value t246337 = get(t246335, NM(362), SITE(157775)); const double t246338 = (num(t246337) + 1.0); set(t246335, NM(362), Value(t246338), SITE(157776)); t246338; });
}
}
return undefined;
}
// function 150172
Value w17422(const Call& c) { (void)c;     Value e_101820 = c[0]; 
return Value((({ double t247698 = ({ Value t247695 = ({ Value t247692 = ({ const Value t247688 = e_101820; ({ const Value t247689[] = {TX(61)}; invoke(t247688, NM(54), SITE(159052), t247689, uint32_t(1)); }); }); add(t247692, Value((0.5 * num(({ const Value t247690 = e_101820; ({ const Value t247691[] = {Value(700.0)}; invoke(t247690, NM(218), SITE(159053), t247691, uint32_t(1)); }); }))))); }); (num(t247695) * num(({ const Value t247693 = e_101820; ({ const Value t247694[] = {Value((-3.0)), Value(2.0)}; invoke(t247693, NM(405), SITE(159054), t247694, uint32_t(2)); }); }))); }); (t247698 * num(({ const Value t247696 = e_101820; ({ const Value t247697[] = {Value(45.0), Value(265.0)}; invoke(t247696, NM(422), SITE(159055), t247697, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150223
Value w17470(const Call& c) { (void)c;     Value e_101868 = c[0]; 
return Value((({ Value t248089 = ({ const Value t248085 = e_101868; ({ const Value t248086[] = {TX(2122), TX(61), TX(14151)}; invoke(t248085, NM(54), SITE(159252), t248086, uint32_t(3)); }); }); (num(t248089) * num(({ const Value t248087 = e_101868; ({ const Value t248088[] = {Value(0.0), Value(5.0)}; invoke(t248087, NM(405), SITE(159253), t248088, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150287
Value w17529(const Call& c) { (void)c;     Value e_101927 = c[0]; 
return Value((({ double t248457 = ({ double t248454 = ({ Value t248451 = ({ const Value t248449 = e_101927; ({ const Value t248450[] = {TX(1934), TX(214), TX(61)}; invoke(t248449, NM(54), SITE(159430), t248450, uint32_t(3)); }); }); (num(t248451) * (equal(get(e_101927, NM(404), SITE(159431)), TX(14170)) ? 0.2 : 1.0)); }); (t248454 * num(({ const Value t248452 = e_101927; ({ const Value t248453[] = {Value((-2.0)), Value(3.0)}; invoke(t248452, NM(405), SITE(159432), t248453, uint32_t(2)); }); }))); }); (t248457 * (0.5 + (0.5 * num(({ const Value t248455 = e_101927; ({ const Value t248456[] = {Value(60.0), Value(290.0)}; invoke(t248455, NM(422), SITE(159433), t248456, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 150302
Value w17543(const Call& c) { Globals& G = *now_; (void)c;     Value e_101941 = c[0]; 
return Value((({ Value t248575 = ({ Value t248573 = ({ const Value t248561[] = {e_101941, TX(14164)}; call(G.at13_4830, undefined, t248561, uint32_t(2)); }); add(t248573, ({ const Value t248572 = ({ const Value t248569 = ({ const Value t248566 = ({ const Value t248562 = e_101941; ({ const Value t248563[] = {TX(14175), Value(600.0)}; invoke(t248562, NM(2268), SITE(159473), t248563, uint32_t(2)); }); }); truthy(t248566) ? t248566 : ({ const Value t248564 = e_101941; ({ const Value t248565[] = {TX(14176), Value(600.0)}; invoke(t248564, NM(2268), SITE(159474), t248565, uint32_t(2)); }); }); }); truthy(t248569) ? t248569 : ({ const Value t248567 = e_101941; ({ const Value t248568[] = {TX(8297), Value(600.0)}; invoke(t248567, NM(2268), SITE(159475), t248568, uint32_t(2)); }); }); }); truthy(t248572) ? t248572 : ({ const Value t248570 = e_101941; ({ const Value t248571[] = {TX(8293), Value(500.0)}; invoke(t248570, NM(2268), SITE(159476), t248571, uint32_t(2)); }); }); })); }); (num(t248575) * num(({ const Value t248574[] = {e_101941, Value(1.0), Value(2.6)}; call(G.airy_4835, undefined, t248574, uint32_t(3)); }))); }) * 0.9));
}
// function 150315
Value w17555(const Call& c) { Globals& G = *now_; (void)c;     Value e_101953 = c[0]; 
return Value((({ double t248701 = ({ double t248699 = ({ double t248696 = ({ Value t248694 = ({ const Value t248690 = e_101953; ({ const Value t248691[] = {TX(239)}; invoke(t248690, NM(54), SITE(159525), t248691, uint32_t(1)); }); }); (num(t248694) * (truthy(({ const Value t248692 = e_101953; ({ const Value t248693[] = {TX(187)}; invoke(t248692, NM(54), SITE(159526), t248693, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t248696 * num(({ const Value t248695[] = {e_101953, Value(10.5), Value(21.8)}; call(G.hours_4831, undefined, t248695, uint32_t(3)); }))); }); (t248699 * num(({ const Value t248697 = e_101953; ({ const Value t248698[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t248697, NM(422), SITE(159527), t248698, uint32_t(3)); }); }))); }); (t248701 * num(({ const Value t248700[] = {get(e_101953, NM(135), SITE(159528)), Value(15.0), Value(20.0)}; call(G.up3_4828, undefined, t248700, uint32_t(3)); }))); }) * 0.6));
}
// function 150357
Value w17598(const Call& c) { Globals& G = *now_; (void)c;     Value e_101996 = c[0]; 
return Value(({ double t248998 = ({ double t248996 = ({ Value t248994 = ({ const Value t248991[] = {e_101996, TX(1955), TX(7436), TX(14191)}; call(G.at13_4830, undefined, t248991, uint32_t(4)); }); (num(t248994) * num(({ const Value t248992 = e_101996; ({ const Value t248993[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t248992, NM(422), SITE(159669), t248993, uint32_t(3)); }); }))); }); (t248996 * num(({ Value t248995 = get(e_101996, NM(352), SITE(159670)); add(t248995, Value((0.5 * num(get(e_101996, NM(3774), SITE(159671)))))); }))); }); (t248998 * num(({ const Value t248997[] = {get(e_101996, NM(135), SITE(159672)), Value(14.0), Value(18.0)}; call(G.up3_4828, undefined, t248997, uint32_t(3)); }))); }));
}
// function 150549
Value w17724(const Call& c) { (void)c;     Value e_102130 = c[0]; 
return Value(({ double t249688 = ({ double t249686 = (0.4 * num(({ const Value t249682 = e_102130; ({ const Value t249683[] = {TX(214), TX(61), TX(3405)}; invoke(t249682, NM(54), SITE(160040), t249683, uint32_t(3)); }); }))); (t249686 + (0.7 * num(({ const Value t249684 = e_102130; ({ const Value t249685[] = {Value(1500.0)}; invoke(t249684, NM(218), SITE(160041), t249685, uint32_t(1)); }); })))); }); (t249688 * ({ double t249687 = (0.4 + (0.8 * num(get(e_102130, NM(3774), SITE(160042))))); (t249687 + (0.9 * num(get(e_102130, NM(352), SITE(160043))))); })); }));
}
// function 150579
Value w17752(const Call& c) { (void)c;     Value e_102158 = c[0]; 
return Value((({ Value t249895 = ({ Value t249893 = ({ const Value t249889 = e_102158; ({ const Value t249890[] = {TX(233)}; invoke(t249889, NM(54), SITE(160152), t249890, uint32_t(1)); }); }); add(t249893, Value((0.8 * num(({ const Value t249891 = e_102158; ({ const Value t249892[] = {TX(14139)}; invoke(t249891, NM(54), SITE(160153), t249892, uint32_t(1)); }); }))))); }); (num(t249895) * num(({ Value t249894 = get(e_102158, NM(293), SITE(160154)); add(t249894, Value((0.4 * num(get(e_102158, NM(3774), SITE(160155)))))); }))); }) * 0.5));
}
// worth 150793
Value w17801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102254 = c[0]; 
Value V5_102255 = element(G.VOX_4856, v_102254); Value e_102256 = get(self, NM(247), SITE(160561)); Value m3_102257 = element(V5_102255, 7.0);
if ((!truthy(({ const Value t250434 = element(V5_102255, 0.0); ({ const Value t250435[] = {get(e_102256, NM(79), SITE(160562))}; invoke(t250434, NM(306), SITE(160563), t250435, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t250436 = self; ({ const Value t250437[] = {v_102254}; invoke(t250436, NM(2890), SITE(160564), t250437, uint32_t(1)); }); }), SITE(160565))))) {
return Value(0.0);
}
Value w_102258 = ({ const Value t250438 = V5_102255; const Value t250439 = element(t250438, Value(6.0)); ({ const Value t250440[] = {e_102256}; call(t250439, t250438, t250440, uint32_t(1)); }); });
if (!less(w_102258, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_102259 = ({ const Value t250441[] = {Value((num(get(e_102256, NM(134), SITE(160566))) * 2.2))}; call(G.lim4_4849, undefined, t250441, uint32_t(1)); });
(void)(w_102258 = Value(({ Value t250443 = w_102258; (num(t250443) * (1.0 - (num(wet7_102259) * (1.0 - num(({ const Value t250442 = get(m3_102257, NM(134), SITE(160567)); !t250442.none() ? t250442 : Value(1.0); })))))); })));
if (less(get(e_102256, NM(273), SITE(160568)), Value(0.2), 1)) {
(void)(w_102258 = Value((num(w_102258) * 0.35)));
}
if (truthy(({ const Value t250444 = get(e_102256, NM(3786), SITE(160569)); !truthy(t250444) ? t250444 : Value(equal(get(m3_102257, NM(3796), SITE(160570)), Value(1.0))); }))) {
(void)(w_102258 = Value((num(w_102258) * 0.35)));
}
(void)(w_102258 = Value(({ Value t250447 = w_102258; (num(t250447) * (1.0 - ({ Value t250446 = ({ const Value t250445[] = {Value(((num(get(e_102256, NM(302), SITE(160571))) - 7.0) / 6.0))}; call(G.lim4_4849, undefined, t250445, uint32_t(1)); }); (num(t250446) * (truthy(get(m3_102257, NM(3796), SITE(160572))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_102258)));
}
// function 150859
Value w17813(const Call& c) { (void)c;   const Value r_102297 = c.fn->held_()[0];  Value k_102303 = c[0]; 
return Value(({ Value t250600 = ({ const Value t250598 = k_102303; ({ const Value t250599[] = {regex(TX(14193), ""), TX(2)}; invoke(t250598, NM(1573), SITE(160712), t250599, uint32_t(2)); }); }); equal(t250600, get(r_102297, NM(696), SITE(160713))); }));
}
// own9 150998
Value w17838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C6_102374 = c.fn->held_()[0];  Value k_102396 = c[0]; Value n4_102397 = c[1]; 
Value B13_102398 = ({ const Value t250911 = self; ({ const Value t250912[] = {k_102396}; invoke(t250911, NM(3801), SITE(161017), t250912, uint32_t(1)); }); });
return element(B13_102398, ({ double t250915 = double(i32(({ Value t250914 = ({ const Value t250913[] = {get(C6_102374, NM(137), SITE(161018)), n4_102397}; call(G.hash_260, undefined, t250913, uint32_t(2)); }); (num(t250914) * num(lengthOf(B13_102398, SITE(161019)))); })) | i32(0.0)); Jmod(t250915, num(lengthOf(B13_102398, SITE(161020)))); }));
}
// function 152454
Value w17984(const Call& c) { (void)c;   const Value m3_103013 = c.fn->held_()[0];  Value k_103019 = c[0]; 
return element(m3_103013, k_103019);
}
// function 152511
Value w17993(const Call& c) { (void)c;   const Value c2_103034 = c.fn->held_()[0]; const Value b_103037 = c.fn->held_()[1];  Value ok2_103045 = c[0]; Value no_103046 = c[1]; 
Value p_103047 = ({ const Value t253215 = c2_103034; ({ const Value t253216[] = {b_103037, ok2_103045, no_103046}; invoke(t253215, NM(3756), SITE(163255), t253216, uint32_t(3)); }); });
(void)({ Value t253218; t253218 = ({ const Value t253219 = p_103047; if (t253219.none()) goto L253217; const Value t253220 = get(t253219, NM(1255), SITE(163256)); if (t253220.none()) goto L253217; ({ const Value t253221[] = {ok2_103045, no_103046}; call(t253220, t253219, t253221, uint32_t(2)); }); }); L253217: t253218; });
return undefined;
}
// peak3 156688
Value f18454(Value X_105197, Value y2_105198, Value x_105038, Value soft9_105063) { 
(void)f18452(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_105197, y2_105198, x_105038, soft9_105063);
(void)f18452(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_105197, y2_105198, x_105038, soft9_105063);
return undefined;
}
Value w18454(const Call& c) { (void)c; const Value x_105038 = c.fn->held_()[0]; const Value soft9_105063 = c.fn->held_()[1]; return Value(f18454(c[0], c[1], x_105038, soft9_105063)); }
// function 157137
Value w18498(const Call& c) { (void)c;     Value q2_105357 = c[0]; 
return get(q2_105357, NM(203), SITE(169917));
}
// lines 159055
Value w18692(const Call& c) { (void)c;     Value x_105912 = c[0]; 
return ({ Arr* t261435 = array(9); t261435->push(listed({TX(2), glue({TX(14801), (truthy(get(get(x_105912, NM(202), SITE(171097)), NM(765), SITE(171098))) ? TX(14802) : TX(14803))})})); spread(t261435, (truthy(get(get(x_105912, NM(202), SITE(171099)), NM(765), SITE(171100))) ? listed({listed({TX(327), TX(292)}), listed({TX(2), TX(14804)}), listed({TX(2528), TX(14805), TX(212)}), listed({TX(2), TX(14806)}), listed({TX(2528), TX(14807), TX(212)}), listed({TX(2), TX(14808)}), listed({TX(327), TX(223)})}) : Value(array()))); t261435->push(listed({TX(3045), TX(14809), TX(14810)})); t261435->push(listed({TX(3045), (truthy(({ const Value t261436 = get(get(get(x_105912, NM(78), SITE(171101)), NM(2006), SITE(171102)), NM(2009), SITE(171103)); truthy(t261436) ? t261436 : get(get(get(x_105912, NM(78), SITE(171104)), NM(2006), SITE(171105)), NM(2011), SITE(171106)); })) ? TX(14811) : TX(14812)), TX(14813)})); t261435->push(listed({TX(2848), TX(14814), TX(14813)})); t261435->push(listed({TX(2), TX(14815), TX(14816)})); t261435->push(listed({TX(2848), TX(14817), TX(14813)})); t261435->push(listed({TX(327), TX(14818)})); t261435->push(listed({TX(2), TX(14819)})); Value{t261435}; });
}
// act 159068
Value w18695(const Call& c) { (void)c;     Value x_105915 = c[0]; 
(void)({ const double t261438 = 1.0; set(get(x_105915, NM(202), SITE(171107)), NM(449), Value(t261438), SITE(171108)); t261438; });
return undefined;
}
// lines 159221
Value w18742(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15036)}), listed({TX(2526), TX(15037), TX(15038)}), listed({TX(2), TX(15039)}), listed({TX(2526), TX(15040), TX(6500)}), listed({TX(2526), TX(15041), TX(6500)}), listed({TX(2526), TX(15042), TX(15043)})});
}
// function 160429
Value w19017(const Call& c) { (void)c;     Value x_106343 = c[0]; 
return Value(!looseEqual(x_106343, null));
}
// function 160734
Value w19057(const Call& c) { (void)c;     Value q2_106405 = c[0]; 
return Value(!equal(get(q2_106405, NM(164), SITE(171740)), TX(1615)));
}
// quick 160845
Value w19084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106446 = c[0]; 
Value c2_106447 = element(get(s2_106446, NM(1431), SITE(171797)), 0.0);
if (!truthy(c2_106447)) {
return ({ const Value t262166 = G.GOALS_5234; ({ const Value t262167[] = {s2_106446}; invoke(t262166, NM(585), SITE(171798), t262167, uint32_t(1)); }); });
}
Value t_106448 = ({ const Value t262168[] = {Value((({ Value t262170 = ({ const Value t262169[] = {c2_106447}; call(G.expected_5167, undefined, t262169, uint32_t(1)); }); Jmin(num(t262170), f5343(c2_106447, undefined, undefined)); }) * 0.985))}; call(G.r2_5056, undefined, t262168, uint32_t(1)); });
return made(SHAPE(2553), {TX(3248), get(c2_106447, NM(141), SITE(171799)), t_106448, Value(1.0), glue({TX(15596), ({ const Value t262171[] = {t_106448}; call(G.sec5_5061, undefined, t262171, uint32_t(1)); }), TX(15597), ({ const Value t262172[] = {get(c2_106447, NM(141), SITE(171800))}; call(G.ours2_5079, undefined, t262172, uint32_t(1)); })})});
}
// text 160907
Value w19101(const Call& c) { (void)c;      
return TX(15605);
}
// title 160914
Value w19115(const Call& c) { (void)c;      
return TX(15617);
}
// function 160924
Value w19154(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106494 = c.fn->held_()[0];  Value c2_106495 = c[0]; 
return ({ const Value t262257 = ({ const Value t262254[] = {s2_106494, c2_106495}; call(G.fit2_5238, undefined, t262254, uint32_t(2)); }); !truthy(t262257) ? t262257 : ({ const Value t262255 = get(c2_106495, NM(1992), SITE(171878)); ({ const Value t262256[] = {Value(function(w19155, "", 1, {}, 2))}; invoke(t262255, NM(56), SITE(171879), t262256, uint32_t(1)); }); }); });
}
// b 160924
Value w19156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106497 = c[0]; 
return listed({({ const Value t262258[] = {({ Value t262260; t262260 = ({ const Value t262263 = ({ const Value t262261 = get(s2_106497, NM(1431), SITE(171881)); ({ const Value t262262[] = {Value(function(w19157, "", 1, {s2_106497}, 2))}; invoke(t262261, NM(381), SITE(171882), t262262, uint32_t(1)); }); }); if (t262263.none()) goto L262259; get(t262263, NM(141), SITE(171883)); }); L262259: t262260; }), TX(15641), TX(15642)}; call(G.by2_5087, undefined, t262258, uint32_t(3)); }), TX(15643)});
}
// buy 161115
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106559 = c[0]; Value id_106560 = c[1]; 
(void)({ const Value t262416[] = {s2_106559}; call(G.free2_5247, undefined, t262416, uint32_t(1)); });
Value l_106561 = ({ const Value t262417 = get(s2_106559, NM(1793), SITE(172001)); ({ const Value t262418[] = {Value(function(w19194, "", 1, {id_106560}, 2))}; invoke(t262417, NM(381), SITE(172002), t262418, uint32_t(1)); }); });
(void)({ const Value t262419[] = {l_106561, TX(15648)}; call(G.need2_5246, undefined, t262419, uint32_t(2)); });
(void)({ const Value t262420[] = {Value(less(lengthOf(get(s2_106559, NM(1431), SITE(172003)), SITE(172004)), Value(4.0), 0)), TX(15656)}; call(G.need2_5246, undefined, t262420, uint32_t(2)); });
(void)({ const Value t262421[] = {s2_106559, get(l_106561, NM(547), SITE(172005))}; call(G.cash_5249, undefined, t262421, uint32_t(2)); });
(void)f5338(s2_106559, Value((-num(get(l_106561, NM(547), SITE(172006))))), TX(3318));
Value car3_106562 = get(l_106561, NM(1072), SITE(172007));
for (Walk t262422(get(l_106561, NM(1976), SITE(172008))); t262422.next();) { Value f3_106564 = t262422.now();
{
Value x_106565 = ({ const Value t262423 = get(car3_106562, NM(1992), SITE(172009)); ({ const Value t262424[] = {Value(function(w19195, "", 1, {f3_106564}, 2))}; invoke(t262423, NM(381), SITE(172010), t262424, uint32_t(1)); }); });
if (truthy(x_106565)) {
(void)({ const bool t262425 = true; set(x_106565, NM(1976), Value(t262425), SITE(172011)); t262425; });
}
}
}
(void)({ const Value t262426 = get(l_106561, NM(547), SITE(172012)); set(car3_106562, NM(2013), t262426, SITE(172013)); t262426; });
(void)({ const Value t262427 = get(s2_106559, NM(1431), SITE(172014)); ({ const Value t262428[] = {car3_106562}; invoke(t262427, NM(2), SITE(172015), t262428, uint32_t(1)); }); });
(void)({ const Value t262431 = ({ const Value t262429 = get(s2_106559, NM(1793), SITE(172016)); ({ const Value t262430[] = {Value(function(w19196, "", 1, {l_106561}, 2))}; invoke(t262429, NM(53), SITE(172017), t262430, uint32_t(1)); }); }); set(s2_106559, NM(1793), t262431, SITE(172018)); t262431; });
(void)({ Value t262434 = get(s2_106559, NM(2006), SITE(172021)); ({ const Value t262433 = add(({ const Value t262432 = get(get(s2_106559, NM(2006), SITE(172019)), NM(2198), SITE(172020)); truthy(t262432) ? t262432 : Value(0.0); }), Value(1.0)); set(t262434, NM(2198), t262433, SITE(172022)); t262433; }); });
(void)({ const Value t262435[] = {s2_106559, ({ const Value t262436[] = {s2_106559, TX(4653), listed({glue({TX(15657), ({ const Value t262437[] = {get(car3_106562, NM(141), SITE(172023))}; call(G.a_5088, undefined, t262437, uint32_t(1)); }), TX(3193), ({ const Value t262438[] = {get(l_106561, NM(547), SITE(172024))}; call(G.money_5059, undefined, t262438, uint32_t(1)); }), TX(2834), (truthy(({ const Value t262440 = get(l_106561, NM(1976), SITE(172026)); ({ const Value t262441[] = {Value(function(w19197, "", 1, {}, 2))}; invoke(t262440, NM(56), SITE(172027), t262441, uint32_t(1)); }); })) ? TX(15658) : ({ const Value t262439[] = {get(car3_106562, NM(141), SITE(172025)), TX(15659), TX(15660)}; call(G.by2_5087, undefined, t262439, uint32_t(3)); }))}), glue({({ const Value t262442[] = {get(l_106561, NM(547), SITE(172028))}; call(G.money_5059, undefined, t262442, uint32_t(1)); }), TX(15661), ({ const Value t262443[] = {get(car3_106562, NM(141), SITE(172029))}; call(G.a_5088, undefined, t262443, uint32_t(1)); }), TX(2873)}), glue({({ const Value t262444[] = {({ const Value t262445[] = {get(car3_106562, NM(141), SITE(172030))}; call(G.a_5088, undefined, t262445, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262444, uint32_t(1)); }), TX(15662), ({ const Value t262446[] = {get(l_106561, NM(547), SITE(172031))}; call(G.money_5059, undefined, t262446, uint32_t(1)); }), TX(15663), (truthy(get(l_106561, NM(2159), SITE(172032))) ? TX(15664) : TX(15665))})})}; call(G.say3_5068, undefined, t262436, uint32_t(3)); })}; call(G.note_5136, undefined, t262435, uint32_t(2)); });
return undefined;
}
// advertise 161187
Value w19206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106593 = c[0]; Value id_106594 = c[1]; 
(void)({ const Value t262554[] = {s2_106593}; call(G.free2_5247, undefined, t262554, uint32_t(1)); });
Value c2_106595 = ({ const Value t262555[] = {s2_106593, id_106594}; call(G.own8_5174, undefined, t262555, uint32_t(2)); });
(void)({ const Value t262556[] = {Value(!truthy(({ Value t262558; t262558 = ({ const Value t262559 = c2_106595; if (t262559.none()) goto L262557; get(t262559, NM(2009), SITE(172100)); }); L262557: t262558; }))), TX(15684)}; call(G.need2_5246, undefined, t262556, uint32_t(2)); });
(void)({ const Value t262560[] = {({ const Value t262565 = ({ const Value t262564 = ({ const Value t262561 = c2_106595; !truthy(t262561) ? t262561 : Value(!truthy(get(c2_106595, NM(1995), SITE(172101)))); }); !truthy(t262564) ? t262564 : Value(({ Value t262563 = get(c2_106595, NM(581), SITE(172102)); less(t262563, ({ const Value t262562[] = {s2_106593}; call(G.stamp2_5173, undefined, t262562, uint32_t(1)); }), 2); })); }); !truthy(t262565) ? t262565 : Value(!truthy(get(c2_106595, NM(2037), SITE(172103)))); }), TX(15690)}; call(G.need2_5246, undefined, t262560, uint32_t(2)); });
(void)({ const Value t262566[] = {Value(!truthy(get(c2_106595, NM(2165), SITE(172104)))), ({ const Value t262567[] = {c2_106595}; call(G.NOTYOURS_5295, undefined, t262567, uint32_t(1)); })}; call(G.need2_5246, undefined, t262566, uint32_t(2)); });
(void)({ const Value t262568[] = {s2_106593, Value(40.0)}; call(G.cash_5249, undefined, t262568, uint32_t(2)); });
(void)f5338(s2_106593, Value((-40.0)), TX(3318));
(void)({ const Value t262570 = add(({ const Value t262569[] = {s2_106593}; call(G.stamp2_5173, undefined, t262569, uint32_t(1)); }), Value(1.0)); set(c2_106595, NM(2037), t262570, SITE(172105)); t262570; });
return undefined;
}
// function 161491
Value w19236(const Call& c) { (void)c;   const Value k_106707 = c.fn->held_()[0];  Value c3_106710 = c[0]; 
return Value(equal(get(c3_106710, NM(164), SITE(172421)), k_106707));
}
// function 161855
Value w19281(const Call& c) { (void)c;     Value x_106820 = c[0]; 
return element(x_106820, 1.0);
}
// function 162912
Value w19340(const Call& c) { (void)c;     Value c2_106942 = c[0]; 
return get(c2_106942, NM(50), SITE(173062));
}
// thing 163216
Value w19493(const Call& c) { (void)c;     Value s2_107237 = c[0]; Value n3_107238 = c[1]; Value t_107239 = c[2]; 
(void)({ const Value t265146 = ({ const Value t265145 = get(s2_107237, NM(2062), SITE(174500)); Value t265144 = get(t265145, NM(1399), SITE(174498)); if (!truthy(t265144)) { t265144 = Value(array()); set(t265145, NM(1399), t265144, SITE(174499)); } t265144; }); ({ const Value t265147[] = {made(SHAPE(1261), {n3_107238, t_107239})}; invoke(t265146, NM(2), SITE(174501), t265147, uint32_t(1)); }); });
return undefined;
}
// known 163221
Value w19499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107249 = c[0]; 
return ({ const Value t265159 = G.TALE_5326; ({ const Value t265160[] = {s2_107249}; invoke(t265159, NM(1956), SITE(174511), t265160, uint32_t(1)); }); });
}
// function 164288
Value w19630(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_107538 = c.fn->held_()[0]; const Value i_107531 = c.fn->held_()[1]; const Value s2_107527 = c.fn->held_()[2]; const Value n3_107537 = c.fn->held_()[3];  Value p2_107539 = c[0]; 
return ({ const Value t266009[] = {p2_107539, ({ Obj* t266010 = object(6); t266010->put(NM(158), Value((num(get(w_107538, NM(227), SITE(175574))) * 0.72))); t266010->put(NM(571), Value((num(get(w_107538, NM(158), SITE(175575))) * 0.98))); t266010->put(NM(666), get(({ const Value t266011[] = {i_107531, get(self, NM(1160), SITE(175576))}; call(G.paintOf_919, undefined, t266011, uint32_t(2)); }), NM(666), SITE(175577))); t266010->put(NM(703), Value(0.0)); t266010->put(NM(629), Value(equal(get(get(self, NM(266), SITE(175578)), NM(57), SITE(175579)), TX(1555)))); copyInto(t266010, ({ const Value t266015 = ({ Value t266013; t266013 = ({ const Value t266014 = get(s2_107527, NM(2316), SITE(175580)); if (t266014.none()) goto L266012; element(t266014, n3_107537); }); L266012: t266013; }); truthy(t266015) ? t266015 : Value(0.0); })); Value{t266010}; })}; call(G.hub_1776, undefined, t266009, uint32_t(2)); });
}
// function 164422
Value w19643(const Call& c) { (void)c;     Value n3_107623 = c[0]; 
return Value((num(n3_107623) * 100.0));
}
// function 165783
Value w19831(const Call& c) { (void)c;     const Value t267285 = listOf(c[0]); Value t_108064 = element(t267285, 0.0); Value w_108065 = element(t267285, 1.0); Value q2_108066 = element(t267285, 2.0); 
return listed({t_108064, (equal(w_108065, TX(2958)) ? TX(2957) : (equal(w_108065, TX(1276)) ? TX(3386) : w_108065)), q2_108066});
}
// at 165940
Value w19866(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108142 = c.fn->held_()[0]; const Value t0_108143 = c.fn->held_()[1]; const double x_108141 = num(c.fn->held_()[2]);  Value t_108144 = c[0]; 
return made(SHAPE(2661), {({ const Value t267477 = w_108142; ({ const Value t267478[] = {t_108144}; invoke(t267477, NM(54), SITE(176701), t267478, uint32_t(1)); }); }), made(SHAPE(2667), {Value((less(t_108144, add(t0_108143, Value(1.6)), 0) && less(t_108144, Value(0.1), 1)))}), (truthy(({ const Value t267479[] = {t_108144, t0_108143, add(t0_108143, Value(2.0))}; call(G.on4_5407, undefined, t267479, uint32_t(3)); })) ? listed({Value(function(w19867, "", 1, {Value(x_108141)}, 2))}) : Value(array()))});
}
// function 166014
Value w19894(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 166052
Value w19921(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5476;
}
// function 166513
Value w19963(const Call& c) { (void)c;   const double fly3_108272 = num(c.fn->held_()[0]); const Value c2_108267 = c.fn->held_()[1];  Value p_108274 = c[0]; 
(void)({ const Value t267832 = p_108274; ({ const Value t267833[] = {TX(16624), TX(4207), Value(0.0)}; invoke(t267832, NM(248), SITE(177005), t267833, uint32_t(3)); }); });
(void)({ const Value t267834 = p_108274; ({ const Value t267835[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4303), Value(0.0)}; invoke(t267834, NM(254), SITE(177006), t267835, uint32_t(3)); }); });
if (truthy(fly3_108272)) {
(void)({ const Value t267836 = p_108274; ({ const Value t267837[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_108267, NM(153), SITE(177007))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16625), Value(0.0)}; invoke(t267836, NM(254), SITE(177008), t267837, uint32_t(3)); }); });
} else {
(void)({ const Value t267838 = p_108274; ({ const Value t267839[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4303), Value(0.006)}; invoke(t267838, NM(204), SITE(177009), t267839, uint32_t(3)); }); });
}
return undefined;
}
// function 166524
Value w19966(const Call& c) { (void)c;   const Value n3_108276 = c.fn->held_()[0]; const double pk_108280 = num(c.fn->held_()[1]);  Value p2_108282 = c[0]; 
(void)({ const Value t267851 = p2_108282; ({ const Value t267852[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16626), Value(0.014)}; invoke(t267851, NM(204), SITE(177025), t267852, uint32_t(3)); }); });
(void)({ const Value t267853 = p2_108282; ({ const Value t267854[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16626), Value(0.014)}; invoke(t267853, NM(204), SITE(177026), t267854, uint32_t(3)); }); });
(void)({ const Value t267855 = p2_108282; ({ const Value t267856[] = {TX(16627), (truthy(n3_108276) ? TX(16628) : TX(16629))}; invoke(t267855, NM(248), SITE(177027), t267856, uint32_t(2)); }); });
(void)({ const Value t267857 = p2_108282; ({ const Value t267858[] = {Value(0.13), Value((0.38 - (pk_108280 * 1.6))), Value(0.035), (truthy(n3_108276) ? TX(16628) : TX(16629))}; invoke(t267857, NM(143), SITE(177028), t267858, uint32_t(4)); }); });
(void)({ const Value t267859 = p2_108282; ({ const Value t267860[] = {Value(0.11), Value((0.41 - (pk_108280 * 1.6))), Value(0.05), Value(0.025), TX(16630), Value(0.0)}; invoke(t267859, NM(158), SITE(177029), t267860, uint32_t(6)); }); });
(void)({ const Value t267861 = p2_108282; ({ const Value t267862[] = {listed({listed({Value(0.16), Value((0.39 - (pk_108280 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_108280 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_108280 * 1.6)))})}), TX(4303), Value(0.0)}; invoke(t267861, NM(254), SITE(177030), t267862, uint32_t(3)); }); });
return undefined;
}
// function 166693
Value w19993(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108350 = c[0]; 
return ({ const Value t268081[] = {p2_108350}; call(G.turbo_1787, undefined, t268081, uint32_t(1)); });
}
// at 167488
Value w20088(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108591 = c.fn->held_()[0]; const Value w_108589 = c.fn->held_()[1]; const Value P15_108588 = c.fn->held_()[2];  Value t_108592 = c[0]; 
Value u_108593 = ({ const Value t268802[] = {Value(((num(t_108592) - num(t0_108591)) / 1.6))}; call(G.clamp39_5490, undefined, t268802, uint32_t(1)); }); double v_108594 = (num(t_108592) - num(t0_108591));
return made(SHAPE(2670), {({ const Value t268803 = w_108589; ({ const Value t268804[] = {t_108592}; invoke(t268803, NM(54), SITE(177695), t268804, uint32_t(1)); }); }), (truthy(({ const Value t268805[] = {t_108592, t0_108591, add(t0_108591, Value(2.2))}; call(G.on5_5496, undefined, t268805, uint32_t(3)); })) ? listed({Value(function(w20089, "", 1, {P15_108588, u_108593, Value(v_108594)}, 2))}) : Value(array()))});
}
// at 169845
Value w20366(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109338 = c.fn->held_()[0];  Value t_109339 = c[0]; 
return made(SHAPE(2673), {({ const Value t270582 = w_109338; ({ const Value t270583[] = {t_109339}; invoke(t270582, NM(54), SITE(178872), t270583, uint32_t(1)); }); }), made(SHAPE(2724), {Value((0.06 * (1.0 - num(({ const Value t270584[] = {t_109339, Value(2.0), Value(3.0)}; call(G.S23_5628, undefined, t270584, uint32_t(3)); })))))})});
}
// function 170474
Value w20470(const Call& c) { (void)c;     Value a2_109591 = c[0]; Value b2_109592 = c[1]; 
return Value((num(a2_109591) - num(b2_109592)));
}
// constructor 170705
Value w20493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_109673 = c[0]; Value t271564 = c[1]; if (t271564.undef()) t271564 = Value(object()); Value host4_109674 = t271564; 
(void)({ const Value t271566 = (truthy(el2_109673) ? ({ const Value t271565[] = {el2_109673}; construct(G.Surface_48, t271565, uint32_t(1)); }) : null); set(self, NM(78), t271566, SITE(179757)); t271566; });
(void)({ const Value t271567 = host4_109674; set(self, NM(2267), t271567, SITE(179758)); t271567; });
(void)({ const Value t271573 = ({ const Value t271572 = ({ Value t271569; t271569 = ({ const Value t271570 = host4_109674; const Value t271571 = get(t271570, NM(738), SITE(179759)); if (t271571.none()) goto L271568; call(t271571, t271570, nullptr, uint32_t(0)); }); L271568: t271569; }); truthy(t271572) ? t271572 : Value(object()); }); set(self, NM(2694), t271573, SITE(179760)); t271573; });
(void)({ const double t271574 = 0.0; set(self, NM(153), Value(t271574), SITE(179761)); t271574; });
(void)({ const Value t271575 = made(SHAPE(2737), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1380), t271575, SITE(179762)); t271575; });
(void)({ const Value t271576 = null; set(self, NM(534), t271576, SITE(179763)); t271576; });
(void)({ const Value t271577 = construct(G.ShopCar_5362, nullptr, uint32_t(0)); set(self, NM(1072), t271577, SITE(179764)); t271577; });
(void)({ const Value t271578 = construct(G.Hall_5369, nullptr, uint32_t(0)); set(self, NM(1621), t271578, SITE(179765)); t271578; });
(void)({ const Value t271579 = Value(object()); set(self, NM(1363), t271579, SITE(179766)); t271579; });
(void)({ const Value t271580 = null; set(self, NM(2117), t271580, SITE(179767)); t271580; });
(void)({ const Value t271581 = null; set(self, NM(446), t271581, SITE(179768)); t271581; });
(void)({ const double t271582 = 2.0; set(self, NM(2435), Value(t271582), SITE(179769)); t271582; });
(void)({ const Value t271583 = Value(object()); set(self, NM(3959), t271583, SITE(179770)); t271583; });
(void)({ const double t271584 = 0.0; set(self, NM(3699), Value(t271584), SITE(179771)); t271584; });
return self;
}
// function 171138
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109833 = num(c.fn->held_()[0]); const Value G17_109825 = c.fn->held_()[1];  Value p3_109884 = c[0]; 
return ({ const Value t272571[] = {p3_109884, add(Value(up6_109833), get(G17_109825, NM(713), SITE(180760)))}; call(G.stand2_1777, undefined, t272571, uint32_t(2)); });
}
// function 172637
Value w20808(const Call& c) { (void)c;   const double g_110644 = num(c.fn->held_()[0]);  Value v_110645 = c[0]; 
return Value((num(v_110645) * g_110644));
}
// veil 173521
Value w20910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_111042 = c[0]; Value V5_111043 = c[1]; 
double a2_111044 = (1.0 - std::fabs(((num(m3_111042) * 2.0) - 1.0)));
(void)({ Value t275642 = get(self, NM(7), SITE(183229)); ({ const Value t275641 = glue({TX(17287), ({ const Value t275639 = Value(a2_111044); ({ const Value t275640[] = {Value(3.0)}; invoke(t275639, NM(195), SITE(183228), t275640, uint32_t(1)); }); }), TX(22)}); set(t275642, NM(27), t275641, SITE(183230)); t275641; }); });
(void)({ const Value t275643 = get(self, NM(7), SITE(183231)); ({ const Value t275644[] = {get(V5_111043, NM(7), SITE(183232)), get(V5_111043, NM(8), SITE(183233)), get(V5_111043, NM(4), SITE(183234)), get(V5_111043, NM(203), SITE(183235))}; invoke(t275643, NM(46), SITE(183236), t275644, uint32_t(4)); }); });
return undefined;
}
// rag 173813
Value f20947(double i_111279) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t276168[] = {Value(7.0), Value(i_111279)}; call(G.hash_260, undefined, t276168, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t276169[] = {Value(8.0), Value(i_111279)}; call(G.hash_260, undefined, t276169, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t276170[] = {Value(9.0), Value(i_111279)}; call(G.hash_260, undefined, t276170, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 173834
Value w20956(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_111300 = c[0]; 
return ({ const Value t276205 = self; ({ const Value t276206[] = {p3_111300, Value(true)}; invoke(t276205, NM(507), SITE(183651), t276206, uint32_t(2)); }); });
}
// function 173865
Value w20967(const Call& c) { (void)c;   const double w_111326 = num(c.fn->held_()[0]); const double h4_111327 = num(c.fn->held_()[1]); const Value col_111356 = c.fn->held_()[2]; const Value more8_111358 = c.fn->held_()[3];  Value p2_111360 = c[0]; 
(void)({ const Value t276269 = p2_111360; ({ const Value t276270[] = {Value(((-w_111326) / 2.0)), Value(((-h4_111327) / 2.0)), Value(w_111326), Value(h4_111327), col_111356, Value(1.0), Value(0.0), Value(0.001)}; invoke(t276269, NM(158), SITE(183686), t276270, uint32_t(8)); }); });
(void)({ Value t276272; t276272 = ({ const Value t276273 = more8_111358; if (t276273.none()) goto L276271; ({ const Value t276274[] = {p2_111360}; call(t276273, undefined, t276274, uint32_t(1)); }); }); L276271: t276272; });
return undefined;
}
// function 173937
Value w20985(const Call& c) { (void)c;   const Value keep4_111384 = c.fn->held_()[0];  Value q2_111393 = c[0]; 
return ({ const Value t276333 = keep4_111384; ({ const Value t276334[] = {q2_111393}; invoke(t276333, NM(58), SITE(183714), t276334, uint32_t(1)); }); });
}
// walk4 174779
Value w21086(const Call& c) { Globals& G = *now_; (void)c;     Value p_111796 = c[0]; Value t_111797 = c[1]; Value who3_111798 = c[2]; Value way3_111799 = c[3]; Value t277418 = c[4]; if (t277418.undef()) t277418 = Value(object()); Value o_111800 = t277418; 
double i_111801 = 0.0;
while ((({ double t277419 = i_111801; (t277419 < (num(lengthOf(way3_111799, SITE(184504))) - 2.0)); }) && less(element(element(way3_111799, (i_111801 + 1.0)), 0.0), t_111797, 2))) {
(i_111801 = (i_111801 + 1.0));
}
const Value t277420 = listOf(listed({element(way3_111799, i_111801), element(way3_111799, (i_111801 + 1.0))})); Value a2_111802 = element(t277420, 0.0); Value b_111803 = element(t277420, 1.0); Value u_111804 = ({ const Value t277421[] = {Value(({ double t277423 = (num(t_111797) - num(element(a2_111802, 0.0))); (t277423 / Jmax(0.001, ({ Value t277422 = element(b_111803, 0.0); (num(t277422) - num(element(a2_111802, 0.0))); }))); }))}; call(G.clamp52_5869, undefined, t277421, uint32_t(1)); }); Value x_111805 = ({ const Value t277424[] = {element(a2_111802, 1.0), element(b_111803, 1.0), u_111804}; call(G.mix38_5870, undefined, t277424, uint32_t(3)); }); bool on13_111806 = ((less(u_111804, Value(0.0), 1) && less(u_111804, Value(1.0), 0)) && (std::fabs(({ Value t277425 = element(a2_111802, 1.0); (num(t277425) - num(element(b_111803, 1.0))); })) > 0.05)); Value dir_111807 = ((((std::fabs(({ Value t277428 = element(a2_111802, 1.0); (num(t277428) - num(element(b_111803, 1.0))); })) > 0.05) && (on13_111806 || less(u_111804, Value(1.0), 3))) && !truthy(({ const bool t277429 = less(u_111804, Value(1.0), 3); !t277429 ? Value(t277429) : get(o_111800, NM(145), SITE(184506)); }))) ? Value(Jsign(({ Value t277426 = element(b_111803, 1.0); (num(t277426) - num(element(a2_111802, 1.0))); }))) : ({ const Value t277427 = get(o_111800, NM(145), SITE(184505)); truthy(t277427) ? t277427 : Value(1.0); }));
(void)({ const Value t277430[] = {p_111796, x_111805, who3_111798, ({ Obj* t277431 = object(4); t277431->put(NM(153), t_111797); copyInto(t277431, o_111800); t277431->put(NM(145), dir_111807); copyInto(t277431, (on13_111806 ? made(SHAPE(2800), {Value(((num(x_111805) * 4.8) * num(dir_111807))), Value((truthy(get(o_111800, NM(58), SITE(184507))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t277431}; })}; call(G.man2_5878, undefined, t277430, uint32_t(4)); });
return x_111805;
}
// lock 175571
Value w21211(const Call& c) { (void)c;     Value q2_112214 = c[0]; 
return made(SHAPE(2833), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4488), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4475), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4483), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4446), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w21212, "torch", 1, {}, 2)), Value(function(w21213, "back", 3, {}, 2)), Value(function(w21216, "live", 0, {}, 2))});
}
// function 175902
Value w21268(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112361 = c[0]; 
return ({ const Value t278918[] = {p3_112361, Value((0.18 + (0.034 * num(i_112360->v))))}; call(G.spanner_1798, undefined, t278918, uint32_t(2)); });
}
// function 175961
Value w21275(const Call& c) { (void)c;   const Value draw4_112367 = c.fn->held_()[0];  Value p3_112390 = c[0]; 
return ({ const Value t279008[] = {p3_112390}; call(draw4_112367, undefined, t279008, uint32_t(1)); });
}
// constructor 176094
Value w21299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_112437 = c[0]; 
(void)({ const Value t279149[] = {app_112437, TX(17730), Value(array())}; superCall(self, c.fn, t279149, uint32_t(3), fresh); });
(void)({ const Value t279150 = get(self, NM(113), SITE(185171)); ({ const Value t279151[] = {TX(17250), TX(17448)}; invoke(t279150, NM(81), SITE(185172), t279151, uint32_t(2)); }); });
(void)({ const Value t279152 = self; invoke(t279152, NM(1888), SITE(185173), nullptr, uint32_t(0)); });
return self;
}
// cloud 176481
Value w21328(const Call& c) { Globals& G = *now_; (void)c;     Value p_112559 = c[0]; Value a2_112560 = c[1]; Value b_112561 = c[2]; Value s2_112562 = c[3]; Value t279353 = c[4]; if (t279353.undef()) t279353 = Value(0.5); Value al_112563 = t279353; 
Value x_112564 = get(p_112559, NM(7), SITE(185350));
(void)({ const Value t279354 = glue({TX(17765), Value((num(al_112563) * 0.7)), TX(22)}); set(x_112564, NM(27), t279354, SITE(185351)); t279354; });
(void)({ const Value t279355 = x_112564; invoke(t279355, NM(180), SITE(185352), nullptr, uint32_t(0)); });
{ double i_112565 = 0.0;
for (; (i_112565 < 6.0); (i_112565 = (i_112565 + 1.0))) {
{
Value u_112566 = add(a2_112560, Value((((i_112565 - 2.5) * 0.26) * num(s2_112562)))); Value v_112567 = add(b_112561, Value(({ double t279358 = (0.05 * num(s2_112562)); (t279358 * num(({ const Value t279357[] = {Value((i_112565 * 2.1))}; call(G.sin11_5926, undefined, t279357, uint32_t(1)); }))); }))); double r_112568 = ((0.2 + (0.1 * num(({ const Value t279359[] = {Value(((i_112565 + 0.5) * 0.52))}; call(G.sin11_5926, undefined, t279359, uint32_t(1)); })))) * num(s2_112562));
(void)({ const Value t279360 = x_112564; ({ const Value t279361[] = {add(u_112566, Value(r_112568)), v_112567}; invoke(t279360, NM(187), SITE(185353), t279361, uint32_t(2)); }); });
(void)({ const Value t279362 = x_112564; ({ const Value t279363[] = {u_112566, v_112567, Value(r_112568), Value((r_112568 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5922}; invoke(t279362, NM(181), SITE(185354), t279363, uint32_t(7)); }); });
}
} }
(void)({ const Value t279364 = x_112564; invoke(t279364, NM(182), SITE(185355), nullptr, uint32_t(0)); });
return undefined;
}
// back 176692
Value w21368(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_112730 = c.fn->held_()[0];  Value p_112731 = c[0]; Value w_112732 = c[1]; Value h4_112733 = c[2]; 
return ({ const Value t279724[] = {p_112731, w_112732, h4_112733, wet7_112730}; call(G.shed3_5954, undefined, t279724, uint32_t(4)); });
}
// function 177385
Value w21492(const Call& c) { (void)c;     Value p2_113022 = c[0]; 
(void)({ const Value t280689 = p2_113022; ({ const Value t280690[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17077)}; invoke(t280689, NM(158), SITE(185948), t280690, uint32_t(5)); }); });
(void)({ const Value t280691 = p2_113022; ({ const Value t280692[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17077)}; invoke(t280691, NM(158), SITE(185949), t280692, uint32_t(5)); }); });
return undefined;
}
// function 177574
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113094 = c[0]; 
(void)({ const Value t280926 = p2_113094; ({ const Value t280927[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t280926, NM(341), SITE(186054), t280927, uint32_t(4)); }); });
(void)({ const Value t280928 = p2_113094; ({ const Value t280929[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17970), G.INK22_5923, Value(0.03)}; invoke(t280928, NM(158), SITE(186055), t280929, uint32_t(7)); }); });
(void)({ const Value t280930 = p2_113094; ({ const Value t280931[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17773), G.INK22_5923, Value(0.02)}; invoke(t280930, NM(158), SITE(186056), t280931, uint32_t(7)); }); });
return undefined;
}
// over 178536
Value w21714(const Call& c) { Globals& G = *now_; (void)c;     Value p_113704 = c[0]; Value t_113705 = c[1]; Value q3_113706 = c[2]; 
for (Walk t282380(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t282380.next();) { const Value t282381 = listOf(t282380.now()); Value a2_113707 = element(t282381, 0.0); Value b_113708 = element(t282381, 1.0);
(void)({ const Value t282382 = p_113704; ({ const Value t282383[] = {a2_113707, Value((num(get(q3_113706, NM(221), SITE(186741))) * num(b_113708))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t282384[] = {Value((num(t_113705) * 13.0))}; call(G.sin11_5926, undefined, t282384, uint32_t(1)); })))))}; invoke(t282382, NM(240), SITE(186742), t282383, uint32_t(5)); }); });
}
return undefined;
}
// function 178725
Value w21747(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_113806 = c.fn->held_()[0]; const Value t_113808 = c.fn->held_()[1];  Value p2_113812 = c[0]; 
if (truthy(get(E2_113806, NM(3187), SITE(186976)))) {
(void)({ Arr* t282665 = array(3); t282665->push(p2_113812); spread(t282665, get(E2_113806, NM(3187), SITE(186977))); t282665->push(t_113808); const Value t282665r = call(G.pennant_5940, undefined, t282665->a, uint32_t(t282665->n)); keep(t282665); t282665r; });
}
(void)({ const Value t282666 = E2_113806; ({ const Value t282667[] = {p2_113812, t_113808, self}; invoke(t282666, NM(942), SITE(186978), t282667, uint32_t(3)); }); });
if (truthy(({ const Value t282668 = get(E2_113806, NM(2355), SITE(186979)); !truthy(t282668) ? t282668 : Value(!truthy(get(self, NM(1730), SITE(186980)))); }))) {
{
(void)({ const Value t282669[] = {p2_113812, t_113808, element(get(E2_113806, NM(2355), SITE(186981)), 0.0), element(get(E2_113806, NM(2355), SITE(186982)), 1.0), ({ const Value t282670 = element(get(E2_113806, NM(2355), SITE(186983)), 2.0); truthy(t282670) ? t282670 : Value(0.22); }), ({ const Value t282671 = element(get(E2_113806, NM(2355), SITE(186984)), 3.0); truthy(t282671) ? t282671 : Value(1.7); })}; call(G.moth_5920, undefined, t282669, uint32_t(6)); });
}
}
return undefined;
}
// function 178735
Value w21748(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_113806 = c.fn->held_()[0]; const Value t_113808 = c.fn->held_()[1];  Value p2_113813 = c[0]; 
return ({ const Value t282672 = E2_113806; ({ const Value t282673[] = {p2_113813, t_113808, self}; invoke(t282672, NM(511), SITE(186985), t282673, uint32_t(3)); }); });
}
// inUnits 178983
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value t_113877 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(726), SITE(187377)), NM(1045), SITE(187378)), 0.0), Value(1.0))) {
(void)(t_113877 = ({ const Value t283023 = t_113877; ({ const Value t283024[] = {regex(TX(18312), "g"), Value(function(w21783, "", 2, {}, 2))}; invoke(t283023, NM(1573), SITE(187379), t283024, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(726), SITE(187380)), NM(439), SITE(187381)), 0.0), Value(1.0))) {
(void)(t_113877 = ({ const Value t283027 = ({ const Value t283025 = t_113877; ({ const Value t283026[] = {regex(TX(18313), "g"), Value(function(w21784, "", 2, {}, 2))}; invoke(t283025, NM(1573), SITE(187382), t283026, uint32_t(2)); }); }); ({ const Value t283028[] = {regex(TX(18314), "g"), Value(function(w21785, "", 2, {}, 2))}; invoke(t283027, NM(1573), SITE(187383), t283028, uint32_t(2)); }); }));
}
return t_113877;
}
// save 179130
Value w21812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283195 = get(get(self, NM(3636), SITE(187539)), NM(1555), SITE(187540)); ({ const Value t283196[] = {TX(4868), get(self, NM(78), SITE(187541))}; invoke(t283195, NM(200), SITE(187542), t283196, uint32_t(2)); }); });
return undefined;
}
// function 179441
Value w21846(const Call& c) { (void)c;   const Value s2_113979 = c.fn->held_()[0];  Value __113980 = c[0]; Value k_113981 = c[1]; 
return glue({TX(18362), (less(k_113981, get(s2_113979, NM(2036), SITE(188067)), 0) ? TX(2490) : TX(2)), TX(13968)});
}
// folded 179490
Value w21871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114037 = c[0]; Value title_114038 = c[1]; Value right_114039 = c[2]; Value note2_114040 = c[3]; Value inside12_114041 = c[4]; Value bare6_114042 = c[5]; 
Value on13_114043 = element(get(self, NM(1906), SITE(188243)), id_114037);
return glue({(truthy(bare6_114042) ? TX(2) : TX(18396)), TX(18397), id_114037, TX(18398), Value(!!truthy(on13_114043)), TX(18284), ({ const Value t283799[] = {title_114038}; call(G.h3_5999, undefined, t283799, uint32_t(1)); }), TX(17252), ({ const Value t283800[] = {right_114039}; call(G.h3_5999, undefined, t283800, uint32_t(1)); }), TX(18399), (truthy(on13_114043) ? TX(4863) : TX(4862)), TX(18400), (truthy(note2_114040) ? glue({TX(18304), ({ const Value t283801[] = {note2_114040}; call(G.h3_5999, undefined, t283801, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(4908), (truthy(on13_114043) ? glue({TX(18401), call(inside12_114041, undefined, nullptr, uint32_t(0)), TX(2767)}) : TX(2)), (truthy(bare6_114042) ? TX(2) : TX(2767))});
}
// deal 179503
Value w21875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114050 = c[0]; 
return ({ const Value t283818[] = {get(self, NM(137), SITE(188252)), made(SHAPE(2960), {id_114050, ({ const Value t283823 = ({ Value t283820; t283820 = ({ const Value t283821 = get(self, NM(3636), SITE(188253)); const Value t283822 = get(t283821, NM(449), SITE(188254)); if (t283822.none()) goto L283819; call(t283822, t283821, nullptr, uint32_t(0)); }); L283819: t283820; }); !t283823.none() ? t283823 : Value(2.0); })})}; call(G.newCareer_7352, undefined, t283818, uint32_t(2)); });
}
// side 179742
Value w21988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_114290 = c[0]; 
double h4_114291 = 5.0;
for (Walk t284666(who3_114290); t284666.next();) { Value c2_114292 = t284666.now();
(void)(h4_114291 = double(u32(num(({ double t284669 = (h4_114291 * 31.0); add(Value(t284669), ({ const Value t284667 = c2_114292; ({ const Value t284668[] = {Value(0.0)}; invoke(t284667, NM(172), SITE(189098), t284668, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_114291, 7.0) - 3.0) / 9.0));
}
// function 179795
Value w22001(const Call& c) { (void)c;      
return Value(array());
}
// function 180020
Value w22023(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6380();
(void)call(G.keepTank_6061, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181604
Value w22222(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114573 = c[0]; const Value t285989 = listOf(c[1]); Value t_114574 = element(t285989, 1.0); 
return add(add(a2_114573, ({ const Value t285990[] = {Value(toStr(t_114574))}; call(G.widthOf_4406, undefined, t285990, uint32_t(1)); })), Value(23.0));
}
// function 181604
Value w22223(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114561 = c.fn->held_()[0]; const Value on13_114564 = c.fn->held_()[1];  const Value t285991 = listOf(c[0]); Value v_114575 = element(t285991, 0.0); Value t_114576 = element(t285991, 1.0); 
return glue({TX(18748), k_114561, TX(18740), v_114575, TX(14039), (truthy(({ const Value t285992[] = {v_114575, on13_114564}; call(G.isOn_6258, undefined, t285992, uint32_t(2)); })) ? TX(2490) : TX(2)), TX(14038), ({ const Value t285993[] = {v_114575, on13_114564}; call(G.isOn_6258, undefined, t285993, uint32_t(2)); }), TX(4865), t_114576, TX(4908)});
}
// function 181706
Value w22282(const Call& c) { Globals& G = *now_; (void)c;     const Value t286338 = listOf(c[0]); Value k_114678 = element(t286338, 0.0); Value n3_114679 = element(t286338, 1.0); 
return (equal(k_114678, TX(5062)) ? ({ const Value t286339[] = {TX(5062), n3_114679, get(G.S36_6039, NM(2399), SITE(190658)), Value(1.4)}; call(G.slide3_6278, undefined, t286339, uint32_t(4)); }) : (equal(k_114678, TX(1069)) ? ({ const Value t286341 = ({ const Value t286340[] = {k_114678, n3_114679, element(get(G.S36_6039, NM(750), SITE(190659)), k_114678), Value(1.0)}; call(G.slide3_6278, undefined, t286340, uint32_t(4)); }); ({ const Value t286342[] = {regex(TX(18936), ""), glue({TX(18937), Value((truthy(get(get(G.S36_6039, NM(750), SITE(190662)), NM(2400), SITE(190663))) ? std::log2(num(get(get(G.S36_6039, NM(750), SITE(190660)), NM(2400), SITE(190661)))) : (-1.1))), TX(18309)})}; invoke(t286341, NM(1573), SITE(190664), t286342, uint32_t(2)); }); }) : ({ const Value t286343[] = {k_114678, n3_114679, element(get(G.S36_6039, NM(750), SITE(190665)), k_114678), Value(1.6)}; call(G.slide3_6278, undefined, t286343, uint32_t(4)); })));
}
// doing 181719
Value w22290(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114687 = c[0]; 
return ({ const Value t286394 = ({ const Value t286392 = G.ACTIONS_5005; ({ const Value t286393[] = {Value(function(w22291, "", 1, {c2_114687}, 2))}; invoke(t286392, NM(53), SITE(190721), t286393, uint32_t(1)); }); }); ({ const Value t286395[] = {Value(function(w22292, "", 1, {}, 2))}; invoke(t286394, NM(16), SITE(190722), t286395, uint32_t(1)); }); });
}
// function 181743
Value w22307(const Call& c) { Globals& G = *now_; (void)c;     const Value t286518 = listOf(c[0]); Value w2_114716 = element(t286518, 0.0); Value x_114717 = element(t286518, 1.0); Value d_114718 = element(t286518, 2.0); 
return listed({w2_114716, element(({ const Value t286519[] = {glue({TX(244), x_114717, d_114718})}; call(G.doing_6283, undefined, t286519, uint32_t(1)); }), 0.0)});
}
// footwork 181794
Value w22321(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_114737 = call(G.feet3_6305, undefined, nullptr, uint32_t(0)); Value was_114738 = G.padFeet_6304;
if (equal(f3_114737, was_114738)) {
return undefined;
}
(void)({ const Value t286583 = G.pad2_6356; invoke(t286583, NM(3977), SITE(190864), nullptr, uint32_t(0)); });
(void)f6437();
if (truthy(({ const Value t286584 = get(G.S36_6039, NM(2406), SITE(190865)); !truthy(t286584) ? t286584 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t286585[] = {(equal(f3_114737, Value(2.0)) ? glue({TX(19142), ({ const Value t286586 = G.pad2_6356; ({ const Value t286587[] = {TX(14554)}; invoke(t286586, NM(65), SITE(190866), t286587, uint32_t(1)); }); }), TX(19143)}) : (equal(f3_114737, Value(1.0)) ? glue({TX(19144), ({ const Value t286588 = G.pad2_6356; ({ const Value t286589[] = {TX(14554)}; invoke(t286588, NM(65), SITE(190867), t286589, uint32_t(1)); }); }), TX(19145)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_7562, undefined, t286585, uint32_t(3)); });
}
return undefined;
}
// function 182530
Value w22451(const Call& c) { (void)c;   const Value d_114854 = c.fn->held_()[0];  Value e_114857 = c[0]; 
return ({ const Value t287283 = ({ const Value t287276 = d_114854; !truthy(t287276) ? t287276 : lengthOf(({ const Value t287274 = global(NM(51), SITE(191420)); ({ const Value t287275[] = {d_114854}; invoke(t287274, NM(469), SITE(191421), t287275, uint32_t(1)); }); }), SITE(191422)); }); !truthy(t287283) ? t287283 : Value(({ Value t287282 = ({ const Value t287277 = global(NM(2668), SITE(191423)); ({ const Value t287278[] = {({ Obj* t287279 = object(1); copyInto(t287279, get(e_114857, NM(80), SITE(191424))); Value{t287279}; })}; invoke(t287277, NM(2669), SITE(191425), t287278, uint32_t(1)); }); }); equal(t287282, ({ const Value t287280 = global(NM(2668), SITE(191426)); ({ const Value t287281[] = {d_114854}; invoke(t287280, NM(2669), SITE(191427), t287281, uint32_t(1)); }); })); })); });
}
// function 182626
Value w22499(const Call& c) { (void)c;   const Value c2_114874 = c.fn->held_()[0];   
return ({ const Value t287377 = c2_114874; invoke(t287377, NM(4152), SITE(191493), nullptr, uint32_t(0)); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w210, "germanyview.js:107 function"},
{(const void*)w213, "germanyview.js:108 function"},
{(const void*)w333, "road.js:73 function"},
{(const void*)w345, "road.js:127 function"},
{(const void*)w414, "road.js:38 function"},
{(const void*)w416, "road.js:42 function"},
{(const void*)f487, "roadlean.js:34 upright2"},
{(const void*)w502, "loads.js:50 function"},
{(const void*)w609, "carart.js:1297 function"},
{(const void*)f659, "carart.js:1412 grade"},
{(const void*)f691, "roadfine.js:18 wheel"},
{(const void*)w836, "figure.js:211 loot"},
{(const void*)w931, "fauna.js:232 function"},
{(const void*)f977, "roadbeasts.js:42 beast"}, {(const void*)w977, "roadbeasts.js:42 beast"},
{(const void*)f1065, "roadstop.js:32 boxes"},
{(const void*)w1089, "roadstop.js:57 function"},
{(const void*)f1101, "restplace.js:23 at15"},
{(const void*)w1215, "stationlocal.js:81 function"},
{(const void*)w1232, "stationlocal.js:95 function"},
{(const void*)g1239, "stationlocal.js:101 function"}, {(const void*)w1239, "stationlocal.js:101 function"},
{(const void*)w1247, "stationlocal.js:110 function"},
{(const void*)w1251, "stationlocal.js:110 function"},
{(const void*)g1255, "stationlocal.js:113 function"}, {(const void*)w1255, "stationlocal.js:113 function"},
{(const void*)w1258, "stationlocal.js:114 stop"},
{(const void*)w1369, "stationwild.js:18 function"},
{(const void*)w1409, "stationwild.js:33 function"},
{(const void*)w1424, "stationwild.js:40 function"},
{(const void*)w1427, "stationwild.js:42 function"},
{(const void*)w1499, "stationwild.js:65 function"},
{(const void*)w1567, "stationrest.js:71 function"},
{(const void*)g1612, "stationmoonrest.js:38 function"}, {(const void*)w1612, "stationmoonrest.js:38 function"},
{(const void*)g1629, "stationmoonrest.js:46 function"}, {(const void*)w1629, "stationmoonrest.js:46 function"},
{(const void*)w1693, "stationmoon.js:30 function"},
{(const void*)f1730, "stationway.js:28 via"},
{(const void*)w1738, "stationway.js:51 ahead"},
{(const void*)w1751, "stationlife.js:238 function"},
{(const void*)f1819, "clouds.js:191 still12"},
{(const void*)w1884, "outside.js:17 function"},
{(const void*)f1922, "groundwork.js:18 bare6"},
{(const void*)w2029, "roadpaint.js:95 function"},
{(const void*)w2049, "light.js:111 function"},
{(const void*)f2181, "roadview.js:472 trees3"}, {(const void*)w2181, "roadview.js:472 trees3"},
{(const void*)w2296, "roadview.js:694 function"},
{(const void*)f2415, "roadview.js:295 slipNear"},
{(const void*)w2585, "nevadaview.js:133 function"},
{(const void*)f2665, "nevadaland.js:145 fronts5"}, {(const void*)w2665, "nevadaland.js:145 fronts5"},
{(const void*)w2838, "africamarket.js:65 function"},
{(const void*)w2977, "asiaplaces.js:133 function"},
{(const void*)w2979, "asiaplaces.js:135 function"},
{(const void*)w2984, "asiaplaces.js:139 function"},
{(const void*)w3091, "floridaview.js:346 function"},
{(const void*)f3138, "floridacity.js:13 r"},
{(const void*)w3156, "moonlock.js:46 function"},
{(const void*)w3165, "moonlock.js:62 function"},
{(const void*)f3218, "mooncity.js:62 q2"},
{(const void*)f3399, "moonsky.js:39 earth"},
{(const void*)f3471, "dreamview.js:21 pet"},
{(const void*)f3572, "japantokyo.js:51 r"}, {(const void*)w3572, "japantokyo.js:51 r"},
{(const void*)f3721, "japansights.js:38 arcadegate"}, {(const void*)w3721, "japansights.js:38 arcadegate"},
{(const void*)f3748, "japansights.js:84 cranes"}, {(const void*)w3748, "japansights.js:84 cranes"},
{(const void*)f3777, "japanroad.js:23 trails"},
{(const void*)w3854, "gorge.js:47 function"},
{(const void*)w3946, "earth.js:73 function"},
{(const void*)w3965, "earth.js:83 function"},
{(const void*)f4006, "earth.js:127 facet"},
{(const void*)f4019, "roofs.js:100 face5"},
{(const void*)f4031, "roofs.js:147 at15"},
{(const void*)w4045, "gallery.js:17 function"},
{(const void*)f4147, "sites.js:317 own9"},
{(const void*)w4241, "stop.js:38 function"},
{(const void*)f4338, "form3.js:160 n3"},
{(const void*)f4369, "form3.js:138 yy"},
{(const void*)w4380, "form3.js:173 function"},
{(const void*)w4621, "skyline.js:14 paint"},
{(const void*)f4652, "wetland.js:16 pond2"},
{(const void*)f4663, "skin.js:10 find2"},
{(const void*)w4856, "solid.js:115 function"},
{(const void*)f4886, "solid.js:144 top3"},
{(const void*)w4926, "traffic.js:151 rear"},
{(const void*)f5014, "pools.js:9 put7"},
{(const void*)w5020, "rear.js:25 function"},
{(const void*)f5181, "builder.js:72 answer3"}, {(const void*)w5181, "builder.js:72 answer3"},
{(const void*)f5189, "builder.js:101 door4"}, {(const void*)w5189, "builder.js:101 door4"},
{(const void*)w5245, "builder.js:45 begin"},
{(const void*)f5319, "story.js:570 heard"}, {(const void*)w5319, "story.js:570 heard"},
{(const void*)f5416, "career.js:467 mk"},
{(const void*)w5436, "career.js:676 function"},
{(const void*)w5458, "career.js:718 function"},
{(const void*)w5567, "career.js:938 hint"},
{(const void*)w5640, "shoprudy.js:40 function"},
{(const void*)w5683, "shopunder.js:17 at"},
{(const void*)w5733, "shopollie.js:65 function"},
{(const void*)f5806, "shopdrive.js:36 inG"},
{(const void*)w5870, "shophome.js:63 function"},
{(const void*)w5874, "shophome.js:64 function"},
{(const void*)f5912, "shopshed.js:11 X"},
{(const void*)w5924, "shopshed.js:119 shedV10"},
{(const void*)w6123, "shopacts.js:23 function"},
{(const void*)w6141, "shopacts.js:47 function"},
{(const void*)w6145, "shopacts.js:48 function"},
{(const void*)w6248, "shopdeal.js:27 function"},
{(const void*)f6273, "shopdeal.js:111 filmOf2"},
{(const void*)w6321, "shopbig.js:54 function"},
{(const void*)f6352, "storynear.js:89 nail"},
{(const void*)w6398, "main.js:186 function"},
{(const void*)f6409, "main.js:220 spray2"},
{(const void*)f6418, "main.js:343 look6"}, {(const void*)w6418, "main.js:343 look6"},
{(const void*)w6468, "shim.js:2 getContext"},
{(const void*)w6631, "draw.js:284 function"},
{(const void*)w6665, "draw.js:352 function"},
{(const void*)w6712, "dials2.js:64 live"},
{(const void*)w6721, "dials2.js:89 live"},
{(const void*)w6743, "dials2.js:159 live"},
{(const void*)w6778, "dials2.js:252 live"},
{(const void*)w6849, "dials2.js:414 function"},
{(const void*)w6922, "dials.js:110 A"},
{(const void*)f7028, "dials.js:317 side7"},
{(const void*)w7084, "dials.js:411 function"},
{(const void*)w7291, "clocks.js:271 function"},
{(const void*)w7348, "report.js:37 function"},
{(const void*)w7414, "motion.js:20 speedSet"},
{(const void*)w7499, "townfolk.js:30 function"},
{(const void*)w7526, "many.js:26 once"},
{(const void*)w7594, "water.js:64 function"},
{(const void*)w7672, "germanchurches.js:12 gothic"},
{(const void*)w7714, "germanydom.js:43 over2"},
{(const void*)w7852, "germanystation.js:96 function"},
{(const void*)w7919, "alpsview.js:86 function"},
{(const void*)w7928, "alpsview.js:109 cap"},
{(const void*)w8029, "germanysights.js:104 needle"},
{(const void*)w8065, "germanysights.js:186 function"},
{(const void*)w8079, "germanyland.js:21 foothills"},
{(const void*)w8187, "germanylittles.js:13 heap"},
{(const void*)w8401, "carart.js:1167 function"},
{(const void*)w8708, "roadhand.js:43 place"},
{(const void*)w8715, "roadhand.js:65 soft"},
{(const void*)w8994, "wildkin.js:30 ready"},
{(const void*)w9008, "roadbeasts.js:5 P7"},
{(const void*)w9009, "roadbeasts.js:28 ready2"},
{(const void*)g9283, "stationlocal.js:35 function"}, {(const void*)w9283, "stationlocal.js:35 function"},
{(const void*)w9445, "stationlife.js:72 r"},
{(const void*)w9476, "stationlife.js:106 z"},
{(const void*)w9593, "stationlife.js:247 box"},
{(const void*)f9841, "roadage.js:90 far7"}, {(const void*)w9841, "roadage.js:90 far7"},
{(const void*)w9887, "roadage.js:158 function"},
{(const void*)w9891, "roadage.js:160 function"},
{(const void*)w10035, "weather.js:132 air"},
{(const void*)w10072, "wild.js:27 constructor"},
{(const void*)w10090, "wild.js:68 trampoline"},
{(const void*)w10092, "wild.js:70 tiles"},
{(const void*)w10118, "wild.js:107 held"},
{(const void*)w10143, "wild.js:149 swarm"},
{(const void*)w10207, "weatherview.js:177 stones"},
{(const void*)w10217, "shopthings.js:21 at"},
{(const void*)w10281, "shopthings.js:114 function"},
{(const void*)f10598, "alpssights.js:91 at15"},
{(const void*)w10671, "alpsland.js:12 lake2"},
{(const void*)w10767, "alpslittles.js:38 watertrough"},
{(const void*)f10901, "nevadaview.js:201 q2"},
{(const void*)w10913, "nevadaview.js:228 arch"},
{(const void*)w10944, "nevadaview.js:268 bighorns"},
{(const void*)w11168, "nevadasights.js:53 cliffhouse"},
{(const void*)w11182, "nevadasights.js:68 castlepark"},
{(const void*)w11328, "nevadalittles.js:80 limo"},
{(const void*)w11419, "nevadalittles.js:187 javelinas"},
{(const void*)w11472, "nevadacity.js:101 function"},
{(const void*)w11602, "africalittles.js:34 each"},
{(const void*)w11651, "africalittles.js:68 goats"},
{(const void*)w11698, "africaview.js:18 function"},
{(const void*)w11827, "africamarket.js:13 greens"},
{(const void*)w11842, "africamarket.js:25 goats"},
{(const void*)w11849, "africamarket.js:30 grill"},
{(const void*)w11860, "africamarket.js:38 coconuts"},
{(const void*)w11912, "asiaview.js:34 stick3"},
{(const void*)f11996, "asiaview.js:278 sail2"},
{(const void*)w12030, "asiaview.js:326 function"},
{(const void*)w12297, "africaplaces.js:215 goattree"},
{(const void*)w12317, "africa.js:8 by"},
{(const void*)f12426, "asiabazaar.js:52 r"},
{(const void*)w12502, "asia.js:150 function"},
{(const void*)w12619, "floridaview.js:223 parasol2"},
{(const void*)f12695, "floridaview.js:353 mat5"}, {(const void*)w12695, "floridaview.js:353 mat5"},
{(const void*)w12746, "floridaplaces.js:158 function"},
{(const void*)w12750, "floridaplaces.js:161 dominopark"},
{(const void*)w12800, "floridaplaces.js:209 function"},
{(const void*)w12892, "floridacity.js:10 each3"},
{(const void*)w12894, "floridacity.js:23 function"},
{(const void*)w12967, "florida.js:93 species"},
{(const void*)w13126, "moontown.js:67 function"},
{(const void*)w13258, "moonlockview.js:10 tone"},
{(const void*)w13283, "moonlockview.js:62 nextAir"},
{(const void*)w13285, "moonlockview.js:64 ROOF2"},
{(const void*)w13366, "moonrest.js:46 resting2"},
{(const void*)w13402, "dreamview.js:116 habitat"},
{(const void*)w13420, "dreamview.js:143 golfer"},
{(const void*)w13453, "dream.js:26 snow"},
{(const void*)w13464, "japankit.js:15 ume"},
{(const void*)w13550, "japantokyo.js:7 mod2"},
{(const void*)f13563, "japantokyo.js:26 r"},
{(const void*)w13701, "japanplaces.js:84 monkeybath"},
{(const void*)w13760, "japanlittles.js:64 routesign"},
{(const void*)w13776, "japanlittles.js:80 function"},
{(const void*)w13841, "japanlittles.js:144 function"},
{(const void*)w13924, "japan.js:130 function"},
{(const void*)w13931, "track.js:19 walk"},
{(const void*)w13960, "stamps.js:24 function"},
{(const void*)f13965, "stamps.js:27 size2"},
{(const void*)w13972, "stamps.js:34 again"},
{(const void*)w14008, "gorge.js:28 function"},
{(const void*)w14070, "roofs.js:58 swept"},
{(const void*)w14169, "portal.js:10 function"},
{(const void*)w14229, "sites.js:78 P15"},
{(const void*)w14231, "sites.js:81 banyan"},
{(const void*)w14281, "sites.js:145 rope"},
{(const void*)w14282, "sites.js:145 function"},
{(const void*)f14407, "close.js:23 free4"},
{(const void*)w14411, "close.js:26 function"},
{(const void*)f14412, "close.js:27 at15"},
{(const void*)w14430, "moon.js:26 narrow"},
{(const void*)w14441, "moon.js:39 L3"},
{(const void*)w14510, "moon.js:108 function"},
{(const void*)w14591, "moon.js:157 function"},
{(const void*)w14600, "moon.js:158 function"},
{(const void*)w14614, "moon.js:161 function"},
{(const void*)w14747, "meet.js:1 MID"},
{(const void*)w14862, "scene.js:43 dry"},
{(const void*)w14886, "scene.js:82 unbridged"},
{(const void*)w15076, "scene.js:293 function"},
{(const void*)w15083, "scene.js:300 function"},
{(const void*)w15113, "scene.js:348 function"},
{(const void*)w15135, "scene.js:364 function"},
{(const void*)w15144, "scene.js:382 at15"},
{(const void*)f15178, "scene.js:438 shade8"},
{(const void*)w15356, "traffic.js:180 back"},
{(const void*)w15369, "traffic.js:214 first"},
{(const void*)w15405, "traffic.js:271 lid"},
{(const void*)w15593, "traffic.js:610 lid"},
{(const void*)w15609, "traffic.js:632 dust"},
{(const void*)w15690, "eight.js:270 bonnet"},
{(const void*)w15730, "v12.js:68 bonnet"},
{(const void*)w15748, "young.js:13 function"},
{(const void*)w15793, "young.js:294 front"},
{(const void*)w15804, "young.js:416 bonnet"},
{(const void*)w15805, "young.js:417 dash"},
{(const void*)w15810, "young.js:458 function"},
{(const void*)w15905, "street.js:463 bonnet"},
{(const void*)w15938, "icons.js:30 mirror8"},
{(const void*)w15995, "icons.js:705 dash"},
{(const void*)w15998, "tells.js:5 cell"},
{(const void*)w16160, "hoods.js:47 draw"},
{(const void*)w16211, "ends.js:4 hex7"},
{(const void*)w16289, "maker.js:18 air"},
{(const void*)w16311, "mirror.js:13 function"},
{(const void*)w16319, "mirror.js:22 paintSky"},
{(const void*)w16332, "rules.js:38 function"},
{(const void*)w16404, "moonview.js:86 moves"},
{(const void*)w16549, "view.js:20 function"},
{(const void*)w16584, "view.js:76 function"},
{(const void*)w16612, "view.js:117 function"},
{(const void*)w16637, "view.js:175 function"},
{(const void*)w16681, "room.js:52 function"},
{(const void*)w16772, "cars2.js:38 door"},
{(const void*)w16852, "crash.js:1 pane"},
{(const void*)w16866, "scene.js:15 clamp19"},
{(const void*)w16948, "scene.js:319 boxGoes"},
{(const void*)w16951, "scene.js:332 crashStep"},
{(const void*)w17068, "crash.js:43 speed"},
{(const void*)w17075, "crash.js:80 stop"},
{(const void*)w17162, "strip.js:41 map"},
{(const void*)w17236, "garage.js:16 chip2"},
{(const void*)w17243, "garage.js:32 beside6"},
{(const void*)w17250, "garage.js:38 function"},
{(const void*)w17317, "crowd.js:98 count"},
{(const void*)w17422, "surroundlife.js:20 function"},
{(const void*)w17470, "surroundlife.js:70 function"},
{(const void*)w17529, "surroundlife.js:132 function"},
{(const void*)w17543, "surroundlife.js:147 function"},
{(const void*)w17555, "surroundlife.js:160 function"},
{(const void*)w17598, "surroundlife.js:200 function"},
{(const void*)w17724, "surround.js:126 function"},
{(const void*)w17752, "surround.js:156 function"},
{(const void*)w17801, "surround.js:213 worth"},
{(const void*)w17813, "surround.js:224 function"},
{(const void*)w17838, "surround.js:253 own9"},
{(const void*)w17984, "radio.js:34 function"},
{(const void*)w17993, "radio.js:49 function"},
{(const void*)f18454, "tour.js:209 peak3"}, {(const void*)w18454, "tour.js:209 peak3"},
{(const void*)w18498, "jpg.js:24 function"},
{(const void*)w18692, "story.js:141 lines"},
{(const void*)w18695, "story.js:149 act"},
{(const void*)w18742, "story.js:241 lines"},
{(const void*)w19017, "career.js:287 function"},
{(const void*)w19057, "career.js:406 function"},
{(const void*)w19084, "career.js:462 quick"},
{(const void*)w19101, "career.js:487 text"},
{(const void*)w19115, "career.js:491 title"},
{(const void*)w19154, "career.js:501 function"},
{(const void*)w19156, "career.js:501 b"},
{(const void*)w19193, "career.js:556 buy"},
{(const void*)w19206, "career.js:563 advertise"},
{(const void*)w19236, "career.js:595 function"},
{(const void*)w19281, "career.js:647 function"},
{(const void*)w19340, "career.js:920 function"},
{(const void*)w19493, "career.js:1064 thing"},
{(const void*)w19499, "career.js:1065 known"},
{(const void*)w19630, "shopcar.js:13 function"},
{(const void*)w19643, "shopcar.js:40 function"},
{(const void*)w19831, "shopollie.js:137 function"},
{(const void*)w19866, "shopollie.js:182 at"},
{(const void*)w19894, "shopollie.js:192 function"},
{(const void*)w19921, "shopdrive.js:1 DIM"},
{(const void*)w19963, "shopdrive.js:64 function"},
{(const void*)w19966, "shopdrive.js:65 function"},
{(const void*)w19993, "shophome.js:27 function"},
{(const void*)w20088, "shophome.js:136 at"},
{(const void*)w20366, "shoplife.js:41 at"},
{(const void*)w20470, "shopsound.js:36 function"},
{(const void*)w20493, "shop.js:17 constructor"},
{(const void*)w20567, "shop.js:92 function"},
{(const void*)w20808, "firstplaces.js:94 function"},
{(const void*)w20910, "firstevening.js:125 veil"},
{(const void*)f20947, "firstevening.js:176 rag"},
{(const void*)w20956, "firstevening.js:179 function"},
{(const void*)w20967, "firstevening.js:186 function"},
{(const void*)w20985, "tin.js:16 function"},
{(const void*)w21086, "weekcard.js:26 walk4"},
{(const void*)w21211, "weekcard.js:140 lock"},
{(const void*)w21268, "weekcard.js:178 function"},
{(const void*)w21275, "weekcard.js:182 function"},
{(const void*)w21299, "weekcard.js:199 constructor"},
{(const void*)w21328, "storyart.js:23 cloud"},
{(const void*)w21368, "storyart.js:63 back"},
{(const void*)w21492, "storyart.js:131 function"},
{(const void*)w21520, "storyart.js:142 function"},
{(const void*)w21714, "storyart.js:228 over"},
{(const void*)w21747, "storyart.js:267 function"},
{(const void*)w21748, "storyart.js:267 function"},
{(const void*)w21782, "careerview.js:12 inUnits"},
{(const void*)w21812, "careerview.js:78 save"},
{(const void*)w21846, "careerview.js:137 function"},
{(const void*)w21871, "careerview.js:163 folded"},
{(const void*)w21875, "careerview.js:168 deal"},
{(const void*)w21988, "storyvoice.js:19 side"},
{(const void*)w22001, "main.js:20 function"},
{(const void*)w22023, "main.js:81 function"},
{(const void*)w22222, "main.js:367 function"},
{(const void*)w22223, "main.js:367 function"},
{(const void*)w22282, "main.js:407 function"},
{(const void*)w22290, "main.js:413 doing"},
{(const void*)w22307, "main.js:426 function"},
{(const void*)w22321, "main.js:438 footwork"},
{(const void*)w22451, "main.js:547 function"},
{(const void*)w22499, "main.js:556 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
