#include "game.hpp"
// lies 10526
Value f81(Value D10_8161, Value S37_8162, Value o_8163, Value ground5_8164, Value z_8165, Value T5_8166, double m3_8167, Value prof_8168, double near13_8169, double reach8_8170, double k_8171) { Globals& G = *now_; 
Value q2_8172 = ({ const Value t800 = o_8163; Value t799 = get(t800, NM(216), SITE(635)); if (!truthy(t799)) { t799 = Value(object()); set(t800, NM(216), t799, SITE(636)); } t799; }); double high4_8173 = (num(T5_8166) / m3_8167); double ray_8174 = Jhypot(1.0, num(get(D10_8161, NM(204), SITE(637)))); Value es_8175 = ({ const Value t801[] = {Value((num(({ Value t802 = get(S37_8162, NM(209), SITE(638)); add(t802, Value(((num(get(S37_8162, NM(208), SITE(639))) * high4_8173) * ray_8174))); })) * m3_8167))}; call(G.rings_422, undefined, t801, uint32_t(1)); });
if (truthy(({ const Value t816 = ({ const Value t808 = ({ const Value t807 = ({ const Value t806 = ({ const Value t805 = ({ const Value t804 = ({ const Value t803 = get(q2_8172, NM(121), SITE(640)); !truthy(t803) ? t803 : get(G.KEPT_425, NM(132), SITE(641)); }); !truthy(t804) ? t804 : Value(equal(get(q2_8172, NM(217), SITE(642)), es_8175)); }); !truthy(t805) ? t805 : Value(equal(get(q2_8172, NM(211), SITE(643)), prof_8168)); }); !truthy(t806) ? t806 : Value(equal(get(q2_8172, NM(218), SITE(644)), Value(near13_8169))); }); !truthy(t807) ? t807 : Value(equal(get(q2_8172, NM(219), SITE(645)), Value(reach8_8170))); }); !truthy(t808) ? t808 : Value(equal(get(q2_8172, NM(164), SITE(646)), Value(k_8171))); }); !truthy(t816) ? t816 : Value((({ double t815 = (({ double t813 = ({ double t811 = std::fabs(({ Value t809 = get(q2_8172, NM(7), SITE(647)); (num(t809) - num(get(D10_8161, NM(7), SITE(648)))); })); (t811 + std::fabs(({ Value t810 = get(q2_8172, NM(139), SITE(649)); (num(t810) - num(get(D10_8161, NM(139), SITE(650)))); }))); }); (t813 + (std::fabs(({ Value t812 = get(q2_8172, NM(208), SITE(651)); (num(t812) - num(get(S37_8162, NM(208), SITE(652)))); })) * ray_8174)); }) * num(T5_8166)); (t815 + (std::fabs(({ Value t814 = get(q2_8172, NM(209), SITE(653)); (num(t814) - num(get(S37_8162, NM(209), SITE(654)))); })) * m3_8167)); }) < 0.06)); }))) {
return get(q2_8172, NM(121), SITE(655));
}
Value R5_8176 = ({ const Value t817 = es_8175; ({ const Value t818[] = {Value(function(w82, "", 1, {D10_8161, ground5_8164, o_8163, z_8165, Value(high4_8173), prof_8168, Value(near13_8169), Value(reach8_8170), q2_8172, Value(k_8171), S37_8162}, 2))}; invoke(t817, NM(16), SITE(656), t818, uint32_t(1)); }); });
double end_8177 = 1000000000.0;
for (Walk t819(R5_8176); t819.next();) { Value l_8179 = t819.now();
(void)(end_8177 = ({ double t820 = end_8177; Jmin(t820, num(get(l_8179, NM(76), SITE(657)))); }));
}
(void)({ const Value t821 = es_8175; set(q2_8172, NM(217), t821, SITE(658)); t821; });
(void)({ const Value t822 = prof_8168; set(q2_8172, NM(211), t822, SITE(659)); t822; });
(void)({ const double t823 = near13_8169; set(q2_8172, NM(218), Value(t823), SITE(660)); t823; });
(void)({ const double t824 = reach8_8170; set(q2_8172, NM(219), Value(t824), SITE(661)); t824; });
(void)({ const double t825 = k_8171; set(q2_8172, NM(164), Value(t825), SITE(662)); t825; });
(void)({ const Value t826 = get(D10_8161, NM(7), SITE(663)); set(q2_8172, NM(7), t826, SITE(664)); t826; });
(void)({ const Value t827 = get(D10_8161, NM(139), SITE(665)); set(q2_8172, NM(139), t827, SITE(666)); t827; });
(void)({ const Value t828 = get(S37_8162, NM(208), SITE(667)); set(q2_8172, NM(208), t828, SITE(668)); t828; });
(void)({ const Value t829 = get(S37_8162, NM(209), SITE(669)); set(q2_8172, NM(209), t829, SITE(670)); t829; });
return ({ const Value t830 = made(SHAPE(17), {R5_8176, Value(end_8177)}); set(q2_8172, NM(121), t830, SITE(671)); t830; });
}
// function 10804
Value w104(const Call& c) { (void)c;   const Value o_8379 = c.fn->held_()[0]; const double w_8377 = num(c.fn->held_()[1]);  Value p_8380 = c[0]; 
return listed({({ Value t1103 = element(p_8380, 0.0); add(t1103, Value((((truthy(o_8379) ? 1.0 : (-1.0)) * w_8377) * 2.2))); }), element(p_8380, 1.0)});
}
// trend 20428
Value w328(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10249 = c.fn->held_()[0]; const Value Ha_10179 = c.fn->held_()[1]; const double a2_10251 = num(c.fn->held_()[2]); const Value Hb_10180 = c.fn->held_()[3]; const Value L3_10178 = c.fn->held_()[4]; const double b_10252 = num(c.fn->held_()[5]);  Value x2_10254 = c[0]; 
return ({ Value t5033 = add(V5_10249, Value(({ double t5030 = (num(Ha_10179) - num(V5_10249)); (t5030 * (1.0 - num(({ const Value t5029[] = {x2_10254, Value(0.0), Value(a2_10251)}; call(G.ease_259, undefined, t5029, uint32_t(3)); })))); }))); add(t5033, Value(({ double t5032 = (num(Hb_10180) - num(V5_10249)); (t5032 * (1.0 - num(({ const Value t5031[] = {Value((num(L3_10178) - num(x2_10254))), Value(0.0), Value(b_10252)}; call(G.ease_259, undefined, t5031, uint32_t(3)); })))); }))); });
}
// journey 20360
Value f399(Value j_10544, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return f394(journeys9_10115->v, j_10544, Value(function(w400, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), j_10544, Value(reinterpret_cast<uint64_t>(seed2_10105), 0)}, 2)), 6.0);
}
// function 22539
Value w531(const Call& c) { (void)c;   const Value key7_11269 = c.fn->held_()[0];  Value q2_11274 = c[0]; 
return Value(equal(get(q2_11274, NM(214), SITE(4032)), key7_11269));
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
// kindOf3 28126
Value f704(Value k_12574, Value rear2_12575) { Globals& G = *now_; if (missing(rear2_12575)) rear2_12575 = TX(2); 
Value id_12576 = add(k_12574, rear2_12575);
Value q2_12577 = ({ const Value t9732 = G.kinds2_1040; ({ const Value t9733[] = {id_12576}; invoke(t9732, NM(197), SITE(6420), t9733, uint32_t(1)); }); });
if (!truthy(q2_12577)) {
{
Value p_12578 = (truthy(element(G.JOINT_1038, k_12574)) ? ({ const Value t9734 = G.JOINT_1038; const Value t9735 = element(t9734, k_12574); ({ const Value t9736[] = {({ const Value t9737 = rear2_12575; truthy(t9737) ? t9737 : TX(60); })}; call(t9735, t9734, t9736, uint32_t(1)); }); }) : listed({element(G.CARS_1035, k_12574)})); Value nose2_12579 = get(element(p_12578, 0.0), NM(716), SITE(6421)); Value back5_12580 = (truthy(element(p_12578, 1.0)) ? ({ Value t9738 = element(get(element(p_12578, 0.0), NM(463), SITE(6422)), 0.0); add(t9738, get(element(p_12578, 1.0), NM(653), SITE(6423))); }) : get(element(p_12578, 0.0), NM(653), SITE(6424)));
(void)({ const Value t9739 = G.kinds2_1040; ({ const Value t9740[] = {id_12576, (q2_12577 = made(SHAPE(108), {p_12578, Value((num(nose2_12579) - num(back5_12580))), Value((num(add(nose2_12579, back5_12580)) / 2.0)), ({ const Value t9741 = global(NM(14), SITE(6425)); ({ Arr* t9742 = array(1); spread(t9742, ({ const Value t9743 = p_12578; ({ const Value t9744[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t9743, NM(16), SITE(6426), t9744, uint32_t(1)); }); })); const Value t9742r = invoke(t9741, NM(251), SITE(6427), t9742->a, uint32_t(t9742->n)); keep(t9742); t9742r; }); }), element(p_12578, 0.0)}))}; invoke(t9739, NM(200), SITE(6428), t9740, uint32_t(2)); }); });
}
}
return q2_12577;
}
// function 28137
Value w709(const Call& c) { (void)c;   const Value o_12606 = c.fn->held_()[0];  Value e_12608 = c[0]; 
return add(element(e_12608, 0.0), o_12606);
}
// shine2 28228
Value f712(Value c2_12615, Value x_12616, Value y_12617, double r_12618, Value rgb11_12619) { 
Value g_12620 = ({ const Value t9777 = c2_12615; ({ const Value t9778[] = {x_12616, y_12617, Value(0.0), x_12616, y_12617, Value(r_12618)}; invoke(t9777, NM(44), SITE(6443), t9778, uint32_t(6)); }); });
for (Walk t9779(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t9779.next();) { const Value t9780 = listOf(t9779.now()); Value q2_12621 = element(t9780, 0.0); Value a2_12622 = element(t9780, 1.0);
(void)({ const Value t9781 = g_12620; ({ const Value t9782[] = {q2_12621, glue({TX(94), rgb11_12619, TX(1), a2_12622, TX(22)})}; invoke(t9781, NM(45), SITE(6444), t9782, uint32_t(2)); }); });
}
(void)({ const Value t9783 = g_12620; set(c2_12615, NM(27), t9783, SITE(6445)); t9783; });
(void)({ const Value t9784 = c2_12615; ({ const Value t9785[] = {Value((num(x_12616) - r_12618)), Value((num(y_12617) - r_12618)), Value((2.0 * r_12618)), Value((2.0 * r_12618))}; invoke(t9784, NM(46), SITE(6446), t9785, uint32_t(4)); }); });
return undefined;
}
// inside4 30245
Value f745(Value p_12918, Value q2_12919) { 
double a2_12920 = ({ double t10578 = ({ Value t10576 = get(p_12918, NM(78), SITE(7168)); (num(t10576) - num(get(p_12918, NM(203), SITE(7169)))); }); Jmax(t10578, ({ Value t10577 = get(q2_12919, NM(78), SITE(7170)); (num(t10577) - num(get(q2_12919, NM(203), SITE(7171)))); })); }); double b_12921 = ({ Value t10581 = ({ Value t10579 = get(p_12918, NM(78), SITE(7172)); add(t10579, get(p_12918, NM(203), SITE(7173))); }); Jmin(num(t10581), num(({ Value t10580 = get(q2_12919, NM(78), SITE(7174)); add(t10580, get(q2_12919, NM(203), SITE(7175))); }))); });
if ((b_12921 <= a2_12920)) {
return null;
}
double ya_12923 = f746(a2_12920, q2_12919, p_12918); double yb_12924 = f746(b_12921, q2_12919, p_12918); double side7_12925 = (((ya_12923 + yb_12924) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(116), {Value((num(({ Value t10582 = get(p_12918, NM(4), SITE(7176)); add(t10582, get(q2_12919, NM(4), SITE(7177))); })) - Jmin((ya_12923 * side7_12925), (yb_12924 * side7_12925)))), Value(side7_12925), Value((b_12921 - a2_12920)), Value(({ Value t10583 = get(q2_12919, NM(78), SITE(7178)); less(t10583, get(p_12918, NM(78), SITE(7179)), 1); }))});
}
// lit7 32794
Value f756(double a3_13008, Value col_13009, Value fire4_12990, Value line9_12991, Value c2_12969, Value css12_12970, Value K_12959, double g_12976) { if (missing(col_13009)) col_13009 = fire4_12990; 
double y02_13010 = f752(add(line9_12991, Value(420.0)), K_12959, g_12976); double y12_13011 = Jmax((y02_13010 + 3.0), f752(Value((num(line9_12991) - 420.0)), K_12959, g_12976)); Value q2_13012 = ({ const Value t10917 = c2_12969; ({ const Value t10918[] = {Value(0.0), Value(y02_13010), Value(0.0), Value(y12_13011)}; invoke(t10917, NM(295), SITE(7466), t10918, uint32_t(4)); }); });
(void)({ const Value t10919 = q2_13012; ({ const Value t10920[] = {Value(0.0), ({ const Value t10921[] = {col_13009, Value(a3_13008)}; call(css12_12970, undefined, t10921, uint32_t(2)); })}; invoke(t10919, NM(45), SITE(7467), t10920, uint32_t(2)); }); });
(void)({ const Value t10922 = q2_13012; ({ const Value t10923[] = {Value(1.0), ({ const Value t10924[] = {col_13009, Value(0.0)}; call(css12_12970, undefined, t10924, uint32_t(2)); })}; invoke(t10922, NM(45), SITE(7468), t10923, uint32_t(2)); }); });
return q2_13012;
}
// high 32996
double f760(double a2_13108, double b_13109, double v_13110, Value gap3_13111) { Globals& G = *now_; if (missing(gap3_13111)) gap3_13111 = Value(0.55); 
if ((a2_13108 < 2.0)) {
return 0.0;
}
Value w_13112 = add(add(gap3_13111, Value(0.9)), Value((0.1 * a2_13108))); double u_13113 = Jmax(0.0, (v_13110 - (0.035 * a2_13108)));
return (({ double t10976 = (num(({ const Value t10975[] = {Value(a2_13108), Value(2.0), Value(34.0)}; call(G.ease_259, undefined, t10975, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_13108 - 34.0))) / 95.0))); (t10976 * std::exp((((-b_13109) * b_13109) / (num(w_13112) * num(w_13112))))); }) * std::exp((((-u_13113) * u_13113) / (0.3 + ((0.0016 * a2_13108) * a2_13108)))));
}
// bread 33875
Value w809(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11803 = (num(x_13335) - 0.03); f795(Value(t11803), y_13336, 0.16, 0.055, ({ const Value t11802[] = {TX(684)}; call(tint4_13327, undefined, t11802, uint32_t(1)); }), undefined, area5_13330); });
}
// flowers 34008
Value w846(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11949 = listed({listed({x_13335, Value((num(y_13336) - 0.12))}), listed({add(x_13335, Value(0.04)), add(y_13336, Value(0.12))})}); f796(t11949, 0.03, ({ const Value t11948[] = {TX(718)}; call(tint4_13327, undefined, t11948, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
for (Walk t11950(listed({listed({Value(0.0), Value(0.16), TX(719)}), listed({Value(0.07), Value(0.2), TX(720)}), listed({Value(0.12), Value(0.13), TX(719)}), listed({Value(0.05), Value(0.12), TX(721)})})); t11950.next();) { const Value t11951 = listOf(t11950.now()); Value a2_13381 = element(t11951, 0.0); Value b_13382 = element(t11951, 1.0); Value q2_13383 = element(t11951, 2.0);
(void)({ const Value t11952[] = {add(x_13335, a2_13381), add(y_13336, b_13382), Value(0.05), ({ const Value t11953[] = {q2_13383}; call(tint4_13327, undefined, t11953, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t11952, uint32_t(5)); });
}
return undefined;
}
// sack 34150
Value w885(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13324 = c.fn->held_()[0]; const Value S37_13332 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value w_13325 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4];   
(void)({ const Value t12142 = c2_13324; invoke(t12142, NM(180), SITE(8094), nullptr, uint32_t(0)); });
(void)({ const Value t12143 = c2_13324; ({ const Value t12144[] = {Value((num(element(S37_13332, 0.0)) - 0.2)), add(element(S37_13332, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1191)}; invoke(t12143, NM(181), SITE(8095), t12144, uint32_t(7)); }); });
(void)({ const Value t12146 = ({ const Value t12145[] = {TX(763)}; call(tint4_13327, undefined, t12145, uint32_t(1)); }); set(c2_13324, NM(27), t12146, SITE(8096)); t12146; });
(void)({ const Value t12147 = c2_13324; invoke(t12147, NM(182), SITE(8097), nullptr, uint32_t(0)); });
if (less(w_13325, Value(0.11), 0)) {
{
(void)({ const Value t12148 = line9_13328; set(c2_13324, NM(179), t12148, SITE(8098)); t12148; });
(void)({ const double t12149 = (0.8 * num(w_13325)); set(c2_13324, NM(183), Value(t12149), SITE(8099)); t12149; });
(void)({ const Value t12150 = c2_13324; invoke(t12150, NM(184), SITE(8100), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band7 38769
Value f1042(Value d0_14715, Value d1_14716, Value f3_14717, Value n3_14691, Value N8_14687, Value S37_14681, Value y02_14689, Value c2_14684, Value F7_14688, Value y12_14690, Value M7_14692, Value ym_14693) { 
if (!truthy(n3_14691)) {
{
(void)f1040(listed({listed({({ const Value t16776 = N8_14687; ({ const Value t16777[] = {get(S37_14681, NM(126), SITE(10942))}; invoke(t16776, NM(114), SITE(10943), t16777, uint32_t(1)); }); }), ({ const Value t16778 = N8_14687; ({ const Value t16779[] = {add(y02_14689, d0_14715)}; invoke(t16778, NM(271), SITE(10944), t16779, uint32_t(1)); }); })}), listed({({ const Value t16780 = N8_14687; ({ const Value t16781[] = {get(S37_14681, NM(127), SITE(10945))}; invoke(t16780, NM(114), SITE(10946), t16781, uint32_t(1)); }); }), ({ const Value t16782 = N8_14687; ({ const Value t16783[] = {add(y02_14689, d0_14715)}; invoke(t16782, NM(271), SITE(10947), t16783, uint32_t(1)); }); })}), listed({({ const Value t16784 = N8_14687; ({ const Value t16785[] = {get(S37_14681, NM(127), SITE(10948))}; invoke(t16784, NM(114), SITE(10949), t16785, uint32_t(1)); }); }), ({ const Value t16786 = N8_14687; ({ const Value t16787[] = {add(y02_14689, d1_14716)}; invoke(t16786, NM(271), SITE(10950), t16787, uint32_t(1)); }); })}), listed({({ const Value t16788 = N8_14687; ({ const Value t16789[] = {get(S37_14681, NM(126), SITE(10951))}; invoke(t16788, NM(114), SITE(10952), t16789, uint32_t(1)); }); }), ({ const Value t16790 = N8_14687; ({ const Value t16791[] = {add(y02_14689, d1_14716)}; invoke(t16790, NM(271), SITE(10953), t16791, uint32_t(1)); }); })})}), f3_14717, c2_14684);
return undefined;
}
}
Value p_14718 = f1037(d0_14715, n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689); Value q3_14719 = f1037(d1_14716, n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689);
(void)f1040(listed({element(p_14718, 1.0), element(p_14718, 2.0), element(p_14718, 3.0), element(p_14718, 4.0), element(q3_14719, 4.0), element(q3_14719, 3.0), element(q3_14719, 2.0), element(q3_14719, 1.0)}), f3_14717, c2_14684);
return undefined;
}
// run9 39699
Value f1106(Value z_15079, double al_15080, double w_15081, Value c2_15039, double n3_15052, Value XS_15051, Value css12_15041, Value mark2_15058, Value PX_15044, Value PY_15045, Value world_15040) { 
(void)({ const Value t17498 = c2_15039; invoke(t17498, NM(180), SITE(11446), nullptr, uint32_t(0)); });
{ double q2_15082 = 0.0;
for (; (q2_15082 <= n3_15052); (q2_15082 = (q2_15082 + 1.0))) {
{
Value X_15083 = element(XS_15051, q2_15082);
(void)({ const Value t17500 = c2_15039; const Value t17501 = element(t17500, (truthy(q2_15082) ? TX(116) : TX(117))); ({ Arr* t17502 = array(1); spread(t17502, f1101(X_15083, ({ const Value t17503[] = {X_15083}; call(z_15079, undefined, t17503, uint32_t(1)); }), PX_15044, PY_15045, world_15040)); const Value t17502r = call(t17501, t17500, t17502->a, uint32_t(t17502->n)); keep(t17502); t17502r; }); });
}
} }
(void)({ const Value t17505 = ({ const Value t17504[] = {mark2_15058, Value(al_15080)}; call(css12_15041, undefined, t17504, uint32_t(2)); }); set(c2_15039, NM(179), t17505, SITE(11447)); t17505; });
(void)({ const double t17506 = w_15081; set(c2_15039, NM(183), Value(t17506), SITE(11448)); t17506; });
(void)({ const Value t17507 = c2_15039; invoke(t17507, NM(184), SITE(11449), nullptr, uint32_t(0)); });
return undefined;
}
// board 39959
Value f1149(Value K_15280, Value B13_15281, Value look7_15282, Value P15_15283, Value r_15284) { Globals& G = *now_; 
double x_15285 = G.BOARD2_1451;
for (Walk t17897(listed({Value((-0.95)), Value(0.95)})); t17897.next();) { Value q2_15286 = t17897.now();
(void)({ const Value t17898 = B13_15281; ({ const Value t17899[] = {Value((num(add(Value(x_15285), q2_15286)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t17900[] = {({ const Value t17901 = get(look7_15282, NM(785), SITE(11696)); ({ const Value t17902[] = {Value(function(w1150, "", 1, {}, 2))}; invoke(t17901, NM(16), SITE(11697), t17902, uint32_t(1)); }); })}; call(P15_15283, undefined, t17900, uint32_t(1)); })}; invoke(t17898, NM(245), SITE(11698), t17899, uint32_t(5)); }); });
}
(void)({ const Value t17903 = B13_15281; ({ const Value t17904[] = {Value((x_15285 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t17905[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_15283, undefined, t17905, uint32_t(1)); })}; invoke(t17903, NM(245), SITE(11699), t17904, uint32_t(5)); }); });
(void)({ const Value t17906 = B13_15281; ({ const Value t17907[] = {listed({listed({Value((x_15285 - 0.8)), Value(0.85)}), listed({Value((x_15285 - 0.8)), Value(1.5)}), listed({Value((x_15285 - 0.3)), Value(1.72)}), listed({Value((x_15285 + 0.2)), Value(1.4)}), listed({Value((x_15285 + 0.8)), Value(1.6)}), listed({Value((x_15285 + 0.8)), Value(0.85)})}), ({ const Value t17908[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_15283, undefined, t17908, uint32_t(1)); }), Value(false)}; invoke(t17906, NM(307), SITE(11700), t17907, uint32_t(3)); }); });
(void)({ const Value t17909 = B13_15281; ({ const Value t17910[] = {listed({listed({listed({Value((x_15285 - 0.8)), Value(1.2)}), listed({Value((x_15285 - 0.2)), Value(1.05)}), listed({Value((x_15285 + 0.3)), Value(1.3)}), listed({Value((x_15285 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t17909, NM(276), SITE(11701), t17910, uint32_t(4)); }); });
(void)({ const Value t17911 = B13_15281; ({ const Value t17912[] = {add(Value((x_15285 - 0.5)), ({ const Value t17913[] = {Value(12.0)}; call(r_15284, undefined, t17913, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t17914 = K_15280; ({ const Value t17915[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t17914, NM(263), SITE(11702), t17915, uint32_t(2)); }); })}; invoke(t17911, NM(262), SITE(11703), t17912, uint32_t(4)); }); });
(void)({ const Value t17916 = B13_15281; ({ const Value t17917[] = {listed({listed({Value((x_15285 - 1.2)), Value(2.16)}), listed({Value(x_15285), Value(2.55)}), listed({Value((x_15285 + 1.2)), Value(2.16)})}), ({ const Value t17918[] = {get(look7_15282, NM(279), SITE(11704))}; call(P15_15283, undefined, t17918, uint32_t(1)); })}; invoke(t17916, NM(307), SITE(11705), t17917, uint32_t(2)); }); });
return undefined;
}
// function 40947
Value w1282(const Call& c) { (void)c;   const Value p_15587 = c.fn->held_()[0]; const Value d_15588 = c.fn->held_()[1];  Value a2_15589 = c[0]; 
return ({ const Value t19741 = a2_15589; ({ const Value t19742[] = {p_15587, Value(4.4), made(SHAPE(231), {d_15588})}; invoke(t19741, NM(1066), SITE(12822), t19742, uint32_t(3)); }); });
}
// function 40985
Value w1287(const Call& c) { (void)c;   const Value S37_15594 = c.fn->held_()[0]; const Value s2_15595 = c.fn->held_()[1];  Value c2_15599 = c[0]; Value i_15600 = c[1]; 
return ({ const Value t19826 = c2_15599; ({ const Value t19827[] = {Value(({ Value t19828 = get(S37_15594, NM(7), SITE(12885)); (num(t19828) - ((num(s2_15595) * num(i_15600)) * 0.3)); })), get(c2_15599, NM(139), SITE(12886)), made(SHAPE(229), {Value(0.6)})}; invoke(t19826, NM(1062), SITE(12887), t19827, uint32_t(3)); }); });
}
// function 41046
Value w1297(const Call& c) { (void)c;   const Value S37_15617 = c.fn->held_()[0];  Value d_15623 = c[0]; 
return ({ const Value t19954 = Value(function(w1298, "", 0, {d_15623, S37_15617}, 0)); call(t19954, undefined, nullptr, uint32_t(0)); });
}
// function 41093
static Sleeper g1308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15641 = c[0]; 
Value s2_15642 = ({ const Value t20053 = S37_15641; ({ const Value t20054[] = {TX(13), TX(9)}; invoke(t20053, NM(1063), SITE(13048), t20054, uint32_t(2)); }); }); Value a2_15643 = ({ const Value t20055 = S37_15641; ({ const Value t20056[] = {TX(1219), s2_15642}; invoke(t20055, NM(1064), SITE(13049), t20056, uint32_t(2)); }); });
(void)({ const Value t20057 = TX(1199); set(a2_15643, NM(58), t20057, SITE(13050)); t20057; });
(void)({ const Value t20059 = ({ const Value t20058 = TX(354); set(a2_15643, NM(144), t20058, SITE(13051)); t20058; }); set(a2_15643, NM(487), t20059, SITE(13052)); t20059; });
(void)({ const Value t20062 = ({ const Value t20060 = S37_15641; ({ const Value t20061[] = {TX(761), TX(1037), TX(1376)}; invoke(t20060, NM(1063), SITE(13053), t20061, uint32_t(3)); }); }); set(a2_15643, NM(171), t20062, SITE(13054)); t20062; });
(void)(co_await Each{({ const Value t20063 = a2_15643; ({ const Value t20064[] = {get(S37_15641, NM(7), SITE(13055)), get(S37_15641, NM(139), SITE(13056)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t20063, NM(1062), SITE(13057), t20064, uint32_t(3)); }); })});
if (truthy(({ const Value t20065 = S37_15641; ({ const Value t20066[] = {Value(0.5)}; invoke(t20065, NM(254), SITE(13058), t20066, uint32_t(1)); }); }))) {
{
Value b_15644 = ({ const Value t20067 = S37_15641; ({ const Value t20068[] = {TX(1219), (equal(s2_15642, TX(13)) ? TX(9) : TX(13))}; invoke(t20067, NM(1064), SITE(13059), t20068, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20069 = b_15644; ({ const Value t20070[] = {({ Value t20071 = get(S37_15641, NM(7), SITE(13060)); add(t20071, Value((num(get(a2_15643, NM(145), SITE(13061))) * 1.1))); }), get(S37_15641, NM(139), SITE(13062))}; invoke(t20069, NM(1062), SITE(13063), t20070, uint32_t(2)); }); })});
(void)({ const double t20072 = (-num(get(a2_15643, NM(145), SITE(13064)))); set(b_15644, NM(145), Value(t20072), SITE(13065)); t20072; });
(void)(co_await Each{({ const Value t20073 = S37_15641; ({ const Value t20074[] = {({ const Value t20075 = a2_15643; ({ const Value t20076[] = {TX(354), Value(6.0)}; invoke(t20075, NM(1066), SITE(13066), t20076, uint32_t(2)); }); }), ({ const Value t20077 = b_15644; ({ const Value t20078[] = {TX(67), Value(6.0)}; invoke(t20077, NM(1066), SITE(13067), t20078, uint32_t(2)); }); })}; invoke(t20073, NM(300), SITE(13068), t20074, uint32_t(2)); }); })});
(void)({ const Value t20079 = S37_15641; ({ const Value t20080[] = {TX(1366), Value((-20.0)), b_15644}; invoke(t20079, NM(1048), SITE(13069), t20080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20081 = b_15644; ({ const Value t20082[] = {TX(1056), Value(2.0)}; invoke(t20081, NM(1066), SITE(13070), t20082, uint32_t(2)); }); })});
(void)({ const Value t20083 = S37_15641; ({ const Value t20084[] = {({ const Value t20085 = b_15644; invoke(t20085, NM(581), SITE(13071), nullptr, uint32_t(0)); })}; invoke(t20083, NM(343), SITE(13072), t20084, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20086 = a2_15643; ({ const Value t20087[] = {Value((equal(s2_15642, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t20086, NM(581), SITE(13073), t20087, uint32_t(2)); }); })});
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41388
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15739 = c.fn->held_()[0]; Box* i_15741 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t20683 = S37_15739; ({ const Value t20684[] = {Value((num(i_15741->v) * 0.5))}; invoke(t20683, NM(1001), SITE(13455), t20684, uint32_t(1)); }); })});
Value a2_15742 = ({ const Value t20685 = S37_15739; ({ const Value t20686[] = {TX(1008), TX(250), get(G.Z_1493, NM(142), SITE(13456))}; invoke(t20685, NM(1064), SITE(13457), t20686, uint32_t(3)); }); });
(void)({ const Value t20688 = ({ const Value t20687 = TX(361); set(a2_15742, NM(144), t20687, SITE(13458)); t20687; }); set(a2_15742, NM(487), t20688, SITE(13459)); t20688; });
if (equal(i_15741->v, Value(0.0))) {
(void)({ const Value t20689 = S37_15739; ({ const Value t20690[] = {TX(1318), Value((-14.0)), a2_15742}; invoke(t20689, NM(1048), SITE(13460), t20690, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20691 = a2_15742; ({ const Value t20692[] = {({ Value t20698 = get(a2_15742, NM(7), SITE(13461)); add(t20698, Value(({ Value t20697 = ({ const Value t20693 = S37_15739; ({ const Value t20694[] = {Value((-1.0)), Value(1.0)}; invoke(t20693, NM(1063), SITE(13462), t20694, uint32_t(2)); }); }); (num(t20697) * num(({ const Value t20695 = S37_15739; ({ const Value t20696[] = {Value(3.0), Value(5.0)}; invoke(t20695, NM(146), SITE(13463), t20696, uint32_t(2)); }); }))); }))); }), get(G.Z_1493, NM(142), SITE(13464)), made(SHAPE(263), {Value(true), Value(true)})}; invoke(t20691, NM(1062), SITE(13465), t20692, uint32_t(3)); }); })});
(void)({ const double t20699 = 0.0; set(a2_15742, NM(487), Value(t20699), SITE(13466)); t20699; });
(void)(co_await Each{({ const Value t20700 = a2_15742; ({ const Value t20701[] = {TX(212), ({ const Value t20702 = S37_15739; ({ const Value t20703[] = {Value(5.0), Value(9.0)}; invoke(t20702, NM(146), SITE(13467), t20703, uint32_t(2)); }); })}; invoke(t20700, NM(1066), SITE(13468), t20701, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20704 = a2_15742; ({ const Value t20705[] = {TX(1060), Value(6.0), made(SHAPE(140), {TX(68)})}; invoke(t20704, NM(1066), SITE(13469), t20705, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20706 = a2_15742; invoke(t20706, NM(581), SITE(13470), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42093
static Sleeper g1437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15936 = c[0]; 
Value a2_15937 = ({ const Value t22212 = S37_15936; ({ const Value t22213[] = {TX(1042), TX(13)}; invoke(t22212, NM(1064), SITE(14490), t22213, uint32_t(2)); }); }); Value D10_15938 = ({ const Value t22214[] = {S37_15936}; call(G.door_1477, undefined, t22214, uint32_t(1)); });
(void)(co_await Each{({ const Value t22215 = a2_15937; ({ const Value t22216[] = {Value(16.0), made(SHAPE(287), {Value(false)})}; invoke(t22215, NM(388), SITE(14491), t22216, uint32_t(2)); }); })});
(void)({ const double t22217 = 1.0; set(a2_15937, NM(167), Value(t22217), SITE(14492)); t22217; });
(void)(co_await Each{({ const Value t22218 = a2_15937; ({ const Value t22219[] = {D10_15938, get(G.Z_1493, NM(142), SITE(14493)), made(SHAPE(240), {Value(true)})}; invoke(t22218, NM(1062), SITE(14494), t22219, uint32_t(3)); }); })});
(void)({ const Value t22220 = S37_15936; ({ const Value t22221[] = {TX(1470), Value((-20.0)), a2_15937}; invoke(t22220, NM(1048), SITE(14495), t22221, uint32_t(3)); }); });
Value b_15939 = ({ const Value t22222 = S37_15936; ({ const Value t22223[] = {TX(1240), TX(250)}; invoke(t22222, NM(1064), SITE(14496), t22223, uint32_t(2)); }); });
(void)({ const Value t22224 = TX(952); set(b_15939, NM(58), t22224, SITE(14497)); t22224; });
(void)({ const Value t22225 = S37_15936; ({ const Value t22226[] = {TX(1384), Value((-8.0)), b_15939}; invoke(t22225, NM(1048), SITE(14498), t22226, uint32_t(3)); }); });
{ Box* i_15940 = box(Value(0.0));
for (bool t22227 = false;; t22227 = true) { if (t22227) { i_15940 = box(i_15940->v); (i_15940->v = Value((num(i_15940->v) + 1.0)));
 } if (!less(i_15940->v, Value(3.0), 0)) break;
{
Value x_15941 = add(D10_15938, Value((truthy(double(i32(num(i_15940->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t22228 = S37_15936; ({ const Value t22229[] = {({ const Value t22230 = a2_15937; ({ const Value t22231[] = {x_15941, get(G.Z_1493, NM(142), SITE(14499)), made(SHAPE(240), {Value(true)})}; invoke(t22230, NM(1062), SITE(14500), t22231, uint32_t(3)); }); }), ({ const Value t22232 = Value(function(w1438, "", 0, {S37_15936, b_15939, x_15941, Value(reinterpret_cast<uint64_t>(i_15940), 0)}, 0)); call(t22232, undefined, nullptr, uint32_t(0)); })}; invoke(t22228, NM(300), SITE(14501), t22229, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t22233 = S37_15936; ({ const Value t22234[] = {Value(0.5)}; invoke(t22233, NM(254), SITE(14502), t22234, uint32_t(1)); }); }))) {
{
(void)({ const Value t22235 = S37_15936; ({ const Value t22236[] = {TX(1299), Value((-12.0)), a2_15937}; invoke(t22235, NM(1048), SITE(14503), t22236, uint32_t(3)); }); });
(void)({ const double t22237 = 0.0; set(a2_15937, NM(167), Value(t22237), SITE(14504)); t22237; });
(void)({ const Value t22238 = S37_15936; ({ const Value t22239[] = {TX(1017), add(get(a2_15937, NM(7), SITE(14505)), Value(0.4)), get(G.Z_1493, NM(142), SITE(14506)), Value(60.0)}; invoke(t22238, NM(1075), SITE(14507), t22239, uint32_t(4)); }); });
(void)({ const Value t22240 = S37_15936; ({ const Value t22241[] = {TX(1017), add(get(a2_15937, NM(7), SITE(14508)), Value(0.7)), get(G.Z_1493, NM(142), SITE(14509)), Value(60.0)}; invoke(t22240, NM(1075), SITE(14510), t22241, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22242 = a2_15937; ({ const Value t22243[] = {TX(1337), Value(1.6)}; invoke(t22242, NM(1066), SITE(14511), t22243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22244 = S37_15936; ({ const Value t22245[] = {({ const Value t22246 = a2_15937; ({ const Value t22247[] = {TX(361), Value(3.0)}; invoke(t22246, NM(1066), SITE(14512), t22247, uint32_t(2)); }); }), ({ const Value t22248 = b_15939; ({ const Value t22249[] = {TX(1086), Value(3.0)}; invoke(t22248, NM(1066), SITE(14513), t22249, uint32_t(2)); }); })}; invoke(t22244, NM(300), SITE(14514), t22245, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22250 = a2_15937; ({ const Value t22251[] = {TX(1390), Value(3.0)}; invoke(t22250, NM(1066), SITE(14515), t22251, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22252 = b_15939; ({ const Value t22253[] = {TX(800), Value(1.6)}; invoke(t22252, NM(1066), SITE(14516), t22253, uint32_t(2)); }); })});
(void)({ const Value t22254 = S37_15936; ({ const Value t22255[] = {({ const Value t22256 = a2_15937; invoke(t22256, NM(476), SITE(14517), nullptr, uint32_t(0)); })}; invoke(t22254, NM(343), SITE(14518), t22255, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22257 = b_15939; invoke(t22257, NM(476), SITE(14519), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22258 = a2_15937; ({ const Value t22259[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22258, NM(581), SITE(14520), t22259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22260 = b_15939; ({ const Value t22261[] = {TX(1372), Value(3.0)}; invoke(t22260, NM(1066), SITE(14521), t22261, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22262 = b_15939; ({ const Value t22263[] = {TX(1256), Value(2.4)}; invoke(t22262, NM(1066), SITE(14522), t22263, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22264 = b_15939; invoke(t22264, NM(476), SITE(14523), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43008
static Sleeper g1544(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16196 = c[0]; 
Value o_16197 = ({ const Value t24106 = S37_16196; ({ const Value t24107[] = {TX(1008), TX(13)}; invoke(t24106, NM(1064), SITE(15739), t24107, uint32_t(2)); }); }); Value d_16198 = ({ const Value t24108 = S37_16196; ({ const Value t24109[] = {({ const Value t24110[] = {S37_16196}; call(G.breed_1496, undefined, t24110, uint32_t(1)); }), o_16197, made(SHAPE(232), {Value(false)})}; invoke(t24108, NM(1065), SITE(15740), t24109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24111 = o_16197; ({ const Value t24112[] = {Value((num(get(S37_16196, NM(7), SITE(15741))) - 2.0)), get(S37_16196, NM(139), SITE(15742))}; invoke(t24111, NM(1062), SITE(15743), t24112, uint32_t(2)); }); })});
(void)({ const bool t24113 = true; set(d_16198, NM(1067), Value(t24113), SITE(15744)); t24113; });
(void)({ const Value t24114 = TX(1086); set(o_16197, NM(144), t24114, SITE(15745)); t24114; });
{ double i_16199 = 0.0;
for (; (i_16199 < 4.0); (i_16199 = (i_16199 + 1.0))) {
{
(void)(co_await Each{({ const Value t24116 = d_16198; ({ const Value t24117[] = {({ Value t24120 = get(S37_16196, NM(7), SITE(15746)); add(t24120, ({ const Value t24118 = S37_16196; ({ const Value t24119[] = {Value((-3.0)), Value(4.0)}; invoke(t24118, NM(146), SITE(15747), t24119, uint32_t(2)); }); })); }), ({ Value t24123 = get(S37_16196, NM(139), SITE(15748)); add(t24123, ({ const Value t24121 = S37_16196; ({ const Value t24122[] = {Value((-0.3)), Value(0.3)}; invoke(t24121, NM(146), SITE(15749), t24122, uint32_t(2)); }); })); }), made(SHAPE(229), {({ const Value t24124 = S37_16196; ({ const Value t24125[] = {Value(2.5), Value(5.0)}; invoke(t24124, NM(146), SITE(15750), t24125, uint32_t(2)); }); })})}; invoke(t24116, NM(1062), SITE(15751), t24117, uint32_t(3)); }); })});
if (truthy(({ const Value t24126 = S37_16196; ({ const Value t24127[] = {Value(0.5)}; invoke(t24126, NM(254), SITE(15752), t24127, uint32_t(1)); }); }))) {
(void)({ const Value t24128[] = {S37_16196, d_16198, Value((-17.0))}; call(G.bark_1497, undefined, t24128, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t24129[] = {S37_16196, d_16198, Value(1.0)}; call(G.sniff_6627, undefined, t24129, uint32_t(3)); })});
(void)({ const bool t24130 = true; set(d_16198, NM(1067), Value(t24130), SITE(15753)); t24130; });
}
} }
(void)({ const Value t24131 = S37_16196; ({ const Value t24132[] = {TX(1550), Value((-20.0)), o_16197}; invoke(t24131, NM(1048), SITE(15754), t24132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24133 = o_16197; ({ const Value t24134[] = {TX(1112), Value(1.4)}; invoke(t24133, NM(1066), SITE(15755), t24134, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24135 = d_16198; ({ const Value t24136[] = {add(get(o_16197, NM(7), SITE(15756)), Value(0.7)), Value((num(get(S37_16196, NM(139), SITE(15757))) - 0.1)), made(SHAPE(229), {Value(5.0)})}; invoke(t24135, NM(1062), SITE(15758), t24136, uint32_t(3)); }); })});
(void)({ const bool t24137 = false; set(d_16198, NM(1067), Value(t24137), SITE(15759)); t24137; });
(void)(co_await Each{({ const Value t24138 = o_16197; ({ const Value t24139[] = {TX(1447), Value(1.4)}; invoke(t24138, NM(1066), SITE(15760), t24139, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24140 = o_16197; ({ const Value t24141[] = {Value((-1.0))}; invoke(t24140, NM(581), SITE(15761), t24141, uint32_t(1)); }); })});
co_return undefined;
}
Value w1544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43461
static Sleeper g1591(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16350 = c[0]; 
Value T5_16351 = ({ const Value t25043 = get(S37_16350, NM(1015), SITE(16367)); ({ const Value t25044[] = {S37_16350, get(S37_16350, NM(7), SITE(16368))}; invoke(t25043, NM(1100), SITE(16369), t25044, uint32_t(2)); }); });
if (!truthy(T5_16351)) {
co_return undefined;
}
Value a2_16352 = ({ const Value t25045 = S37_16350; ({ const Value t25046[] = {({ const Value t25047 = S37_16350; ({ const Value t25048[] = {TX(1012), TX(1219), TX(996), TX(1042), TX(40)}; invoke(t25047, NM(1063), SITE(16370), t25048, uint32_t(5)); }); }), ({ const Value t25049 = S37_16350; ({ const Value t25050[] = {TX(13), TX(9)}; invoke(t25049, NM(1063), SITE(16371), t25050, uint32_t(2)); }); })}; invoke(t25045, NM(1064), SITE(16372), t25046, uint32_t(2)); }); }); const Value t25052 = listOf(({ const Value t25051[] = {T5_16351}; call(G.seats_1481, undefined, t25051, uint32_t(1)); })); Value q2_16353 = element(t25052, 0.0);
(void)({ const Value t25053 = ({ 0.0; undefined; }); set(a2_16352, NM(58), t25053, SITE(16373)); t25053; });
(void)(co_await Each{({ const Value t25054 = a2_16352; ({ const Value t25055[] = {element(q2_16353, 0.0), element(q2_16353, 1.0), G.slow2_1487}; invoke(t25054, NM(1062), SITE(16374), t25055, uint32_t(3)); }); })});
(void)({ const Value t25056 = element(q2_16353, 2.0); set(a2_16352, NM(145), t25056, SITE(16375)); t25056; });
Value k_16354 = ({ const Value t25057 = S37_16350; ({ const Value t25058[] = {TX(1600), Value((num(get(T5_16351, NM(7), SITE(16376))) - 0.2)), Value((G.TZ_1447 - 0.06)), made(SHAPE(253), {Value(0.77), ({ const Value t25059 = S37_16350; ({ const Value t25060[] = {TX(1601), TX(1602), TX(1574)}; invoke(t25059, NM(1063), SITE(16377), t25060, uint32_t(3)); }); })})}; invoke(t25057, NM(684), SITE(16378), t25058, uint32_t(4)); }); });
(void)({ const Value t25062 = ({ const Value t25061 = TX(1197); set(a2_16352, NM(144), t25061, SITE(16379)); t25061; }); set(a2_16352, NM(487), t25062, SITE(16380)); t25062; });
{ double i_16355 = 0.0;
for (; ({ double t25066 = i_16355; less(Value(t25066), ({ const Value t25064 = S37_16350; ({ const Value t25065[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t25064, NM(1063), SITE(16381), t25065, uint32_t(3)); }); }), 0); }); (i_16355 = (i_16355 + 1.0))) {
{
Value p_16356 = ({ const Value t25067 = S37_16350; ({ const Value t25068[] = {TX(1497), TX(1341), TX(1197), TX(1342), ((i_16355 > 3.0) ? TX(1343) : TX(1197))}; invoke(t25067, NM(1063), SITE(16382), t25068, uint32_t(5)); }); });
(void)({ const bool t25069 = equal(p_16356, TX(1341)); set(k_16354, NM(1093), Value(t25069), SITE(16383)); t25069; });
(void)(co_await Each{({ const Value t25070 = a2_16352; ({ const Value t25071[] = {p_16356, (equal(p_16356, TX(1343)) ? ({ const Value t25072 = S37_16350; ({ const Value t25073[] = {Value(10.0), Value(20.0)}; invoke(t25072, NM(146), SITE(16384), t25073, uint32_t(2)); }); }) : ({ const Value t25074 = S37_16350; ({ const Value t25075[] = {Value(4.0), Value(9.0)}; invoke(t25074, NM(146), SITE(16385), t25075, uint32_t(2)); }); })), made(SHAPE(143), {(equal(p_16356, TX(1497)) ? TX(1000) : (equal(p_16356, TX(1341)) ? TX(1017) : (equal(p_16356, TX(1342)) ? TX(68) : ({ 0.0; undefined; })))), get(k_16354, NM(171), SITE(16386))})}; invoke(t25070, NM(1066), SITE(16387), t25071, uint32_t(3)); }); })});
(void)({ const bool t25076 = false; set(k_16354, NM(1093), Value(t25076), SITE(16388)); t25076; });
}
} }
(void)({ const double t25077 = 0.0; set(a2_16352, NM(487), Value(t25077), SITE(16389)); t25077; });
(void)({ const bool t25078 = true; set(k_16354, NM(1070), Value(t25078), SITE(16390)); t25078; });
(void)(co_await Each{({ const Value t25079 = a2_16352; ({ const Value t25080[] = {TX(1055), Value(3.0)}; invoke(t25079, NM(1066), SITE(16391), t25080, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25081 = a2_16352; ({ const Value t25082[] = {Value(0.0), G.slow2_1487}; invoke(t25081, NM(581), SITE(16392), t25082, uint32_t(2)); }); })});
co_return undefined;
}
Value w1591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45363
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16641 = c[0]; 
Value l_16642 = ({ const Value t26920[] = {S37_16641, listed({TX(40), TX(995), TX(1219), TX(996)}), Value(4.0)}; call(G.group5_1506, undefined, t26920, uint32_t(3)); });
(void)({ const Value t26921 = l_16642; ({ const Value t26922[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t26921, NM(21), SITE(17576), t26922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26923 = S37_16641; ({ Arr* t26924 = array(1); spread(t26924, ({ const Value t26925 = l_16642; ({ const Value t26926[] = {Value(function(w1682, "", 2, {S37_16641}, 2))}; invoke(t26925, NM(16), SITE(17577), t26926, uint32_t(1)); }); })); const Value t26924r = invoke(t26923, NM(300), SITE(17578), t26924->a, uint32_t(t26924->n)); keep(t26924); t26924r; }); })});
(void)({ const Value t26927 = l_16642; ({ const Value t26928[] = {Value(function(w1683, "", 1, {}, 2))}; invoke(t26927, NM(21), SITE(17579), t26928, uint32_t(1)); }); });
for (Walk t26929(listed({TX(572), TX(1367), TX(361), TX(1137), TX(1055), TX(1367), TX(1241)})); t26929.next();) { Value p_16647 = t26929.now();
(void)(co_await Each{({ const Value t26930 = S37_16641; ({ Arr* t26931 = array(1); spread(t26931, ({ const Value t26932 = l_16642; ({ const Value t26933[] = {Value(function(w1684, "", 2, {S37_16641, p_16647}, 2))}; invoke(t26932, NM(16), SITE(17580), t26933, uint32_t(1)); }); })); const Value t26931r = invoke(t26930, NM(300), SITE(17581), t26931->a, uint32_t(t26931->n)); keep(t26931); t26931r; }); })});
}
(void)(co_await Each{({ const Value t26934 = S37_16641; ({ Arr* t26935 = array(1); spread(t26935, ({ const Value t26936 = l_16642; ({ const Value t26937[] = {Value(function(w1686, "", 2, {}, 2))}; invoke(t26936, NM(16), SITE(17582), t26937, uint32_t(1)); }); })); const Value t26935r = invoke(t26934, NM(300), SITE(17583), t26935->a, uint32_t(t26935->n)); keep(t26935); t26935r; }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// level2 51173
double f1818(double q2_17904) { 
return ((q2_17904 < 0.86) ? 0.0 : ((q2_17904 < 1.2) ? 1.2 : ((q2_17904 < 1.7) ? 1.7 : 2.4)));
}
// cyl2 55077
Value f1874(double a2_18358, Value p_18354, Value hot3_18356, Value s2_18355) { Globals& G = *now_; 
double c2_18359 = std::cos(a2_18358); double z_18360 = std::fabs(std::sin(a2_18358)); double y02_18361 = (0.2 * c2_18359); double y12_18362 = (0.62 * c2_18359); double w_18363 = 0.13; double lo_18364 = (Jmin(y02_18361, y12_18362) - ((w_18363 * z_18360) * 0.8)); double hi_18365 = (Jmax(y02_18361, y12_18362) + ((w_18363 * z_18360) * 0.8)); Value G17_18366 = ({ const Value t30644 = p_18354; ({ const Value t30645[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1744)}), listed({Value(0.45), TX(1766)}), listed({Value(1.0), TX(1765)})}; invoke(t30644, NM(266), SITE(20038), t30645, uint32_t(7)); }); });
(void)({ const Value t30646 = p_18354; ({ const Value t30647[] = {Value((-0.13)), Value(lo_18364), Value(0.26), Value((hi_18365 - lo_18364)), G17_18366, G.INK5_1829, Value(0.02)}; invoke(t30646, NM(158), SITE(20039), t30647, uint32_t(7)); }); });
{ double y_18367 = (lo_18364 + 0.02);
for (; (y_18367 < hi_18365); (void)(y_18367 = (y_18367 + 0.026))) {
(void)({ const Value t30649 = p_18354; ({ const Value t30650[] = {listed({listed({Value((-0.135)), Value(y_18367)}), listed({Value(0.135), Value(y_18367)})}), TX(1758), Value(0.007)}; invoke(t30649, NM(204), SITE(20040), t30650, uint32_t(3)); }); });
} }
if (less(hot3_18356, Value(0.02), 1)) {
(void)({ const Value t30651 = p_18354; ({ const Value t30652[] = {Value((num(hot3_18356) * 0.55)), Value(function(w1875, "", 1, {Value(lo_18364), Value(hi_18365)}, 2))}; invoke(t30651, NM(1126), SITE(20041), t30652, uint32_t(2)); }); });
}
if ((z_18360 > 0.7)) {
{
(void)({ const Value t30653 = p_18354; ({ const Value t30654[] = {Value(0.0), Value(((lo_18364 + hi_18365) / 2.0)), Value(0.085), TX(1767)}; invoke(t30653, NM(143), SITE(20042), t30654, uint32_t(4)); }); });
for (Walk t30655(listed({Value((-1.0)), Value(1.0)})); t30655.next();) { Value d_18369 = t30655.now();
(void)({ const Value t30656 = p_18354; ({ const Value t30657[] = {Value(((num(d_18369) * 0.075) - 0.04)), Value((((lo_18364 + hi_18365) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1742), G.INK5_1829, Value(0.02)}; invoke(t30656, NM(158), SITE(20043), t30657, uint32_t(7)); }); });
}
}
} else {
{
double q2_18370 = ((c2_18359 > 0.0) ? hi_18365 : lo_18364);
(void)({ const Value t30658 = p_18354; ({ const Value t30659[] = {Value((-0.11)), Value((q2_18370 - ((c2_18359 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1742), G.INK5_1829, Value(0.015)}; invoke(t30658, NM(158), SITE(20044), t30659, uint32_t(7)); }); });
(void)({ const Value t30660 = p_18354; ({ const Value t30661[] = {Value(0.01), Value((q2_18370 - ((c2_18359 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1742), G.INK5_1829, Value(0.015)}; invoke(t30660, NM(158), SITE(20045), t30661, uint32_t(7)); }); });
(void)({ const Value t30662 = p_18354; ({ const Value t30663[] = {listed({listed({Value(0.12), Value(((c2_18359 > 0.0) ? lo_18364 : hi_18365))}), listed({Value(0.1), Value(q2_18370)})}), TX(1759), Value(0.014)}; invoke(t30662, NM(204), SITE(20046), t30663, uint32_t(3)); }); });
}
}
if (((c2_18359 < 0.0) && !equal(get(s2_18355, NM(1314), SITE(20047)), Value(0.0)))) {
{
(void)({ const Value t30664 = p_18354; ({ const Value t30665[] = {Value((-0.12)), Value((lo_18364 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1832, Value(0.0)}; invoke(t30664, NM(158), SITE(20048), t30665, uint32_t(6)); }); });
(void)({ const Value t30666 = p_18354; ({ const Value t30667[] = {Value((-0.04)), Value((lo_18364 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1833, Value(0.0)}; invoke(t30666, NM(158), SITE(20049), t30667, uint32_t(6)); }); });
(void)({ const Value t30668 = p_18354; ({ const Value t30669[] = {Value((-0.13)), Value((lo_18364 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1832, Value(0.0)}; invoke(t30668, NM(158), SITE(20050), t30669, uint32_t(6)); }); });
}
}
return undefined;
}
// function 56403
Value w1994(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19148 = c[0]; 
return ({ Value t32069 = ({ const Value t32067[] = {q2_19148}; call(G.base_271, undefined, t32067, uint32_t(1)); }); add(t32069, Value(({ double t32068 = G.LANE_264; (t32068 * (num(l_19147->v) - 0.5)); }))); });
}
// function 56582
Value w2038(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_19292 = c.fn->held_()[0]; const Value z_19307 = c.fn->held_()[1]; const Value dz_19293 = c.fn->held_()[2]; const Value PX_19285 = c.fn->held_()[3]; const Value X_19308 = c.fn->held_()[4]; const Value PY_19286 = c.fn->held_()[5]; const Value world_19287 = c.fn->held_()[6]; const Value mixc17_19289 = c.fn->held_()[7]; const Value L3_19290 = c.fn->held_()[8]; const Value kind3_19298 = c.fn->held_()[9]; const Value smear_19297 = c.fn->held_()[10]; const Value css12_19288 = c.fn->held_()[11]; const Value c2_19284 = c.fn->held_()[12]; const double high4_19309 = num(c.fn->held_()[13]); const double arm3_19310 = num(c.fn->held_()[14]); const Value BLACK22_19294 = c.fn->held_()[15]; const Value now4_19303 = c.fn->held_()[16];   
double m3_19311 = (num(f3_19292) / num(add(z_19307, dz_19293))); Value x_19312 = ({ const Value t32253[] = {X_19308, z_19307}; call(PX_19285, undefined, t32253, uint32_t(2)); }); Value y_19313 = ({ const Value t32254[] = {({ const Value t32255 = world_19287; ({ const Value t32256[] = {X_19308}; invoke(t32255, NM(42), SITE(21052), t32256, uint32_t(1)); }); }), z_19307}; call(PY_19286, undefined, t32254, uint32_t(2)); }); Value steel_19314 = ({ const Value t32257[] = {({ const Value t32258 = L3_19290; ({ const Value t32259[] = {(equal(kind3_19298, TX(1661)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t32258, NM(297), SITE(21053), t32259, uint32_t(1)); }); }), get(L3_19290, NM(79), SITE(21054)), Value(0.25)}; call(mixc17_19289, undefined, t32257, uint32_t(3)); }); double soft9_19315 = ((num(smear_19297) * m3_19311) * 0.25); double S37_19316 = 1.35; double w_19317 = ((0.3 * m3_19311) * S37_19316); double h4_19318 = ((0.86 * m3_19311) * S37_19316);
(void)({ const Value t32261 = ({ const Value t32260[] = {steel_19314, Value(0.95)}; call(css12_19288, undefined, t32260, uint32_t(2)); }); set(c2_19284, NM(179), t32261, SITE(21055)); t32261; });
(void)({ const double t32262 = Jmax(1.4, (0.13 * m3_19311)); set(c2_19284, NM(183), Value(t32262), SITE(21056)); t32262; });
(void)({ const Value t32263 = c2_19284; invoke(t32263, NM(180), SITE(21057), nullptr, uint32_t(0)); });
(void)({ const Value t32264 = c2_19284; ({ const Value t32265[] = {x_19312, y_19313}; invoke(t32264, NM(187), SITE(21058), t32265, uint32_t(2)); }); });
(void)({ const Value t32266 = c2_19284; ({ const Value t32267[] = {x_19312, Value((num(y_19313) - (high4_19309 * m3_19311)))}; invoke(t32266, NM(186), SITE(21059), t32267, uint32_t(2)); }); });
if (truthy(arm3_19310)) {
{
(void)({ const Value t32268 = c2_19284; ({ const Value t32269[] = {add(x_19312, Value((arm3_19310 * m3_19311))), Value((num(y_19313) - ((high4_19309 + 0.15) * m3_19311)))}; invoke(t32268, NM(186), SITE(21060), t32269, uint32_t(2)); }); });
}
}
(void)({ const Value t32270 = c2_19284; invoke(t32270, NM(184), SITE(21061), nullptr, uint32_t(0)); });
bool flat11_19319 = equal(kind3_19298, TX(194)); Value hx7_19320 = add(x_19312, Value((({ const double t32271 = arm3_19310; truthy(t32271) ? t32271 : 0.0; }) * m3_19311))); double hy2_19321 = (num(y_19313) - (high4_19309 * m3_19311)); double W9_19322 = (flat11_19319 ? h4_19318 : w_19317); double Hh_19323 = (flat11_19319 ? w_19317 : h4_19318);
(void)({ const double t32273 = (1.0 - (0.5 * num(({ const Value t32272[] = {Value((soft9_19315 / 20.0))}; call(G.clamp11_1877, undefined, t32272, uint32_t(1)); })))); set(c2_19284, NM(30), Value(t32273), SITE(21062)); t32273; });
(void)({ const Value t32278 = ({ const Value t32274[] = {({ const Value t32275[] = {({ const Value t32276 = L3_19290; ({ const Value t32277[] = {((equal(get(get(world_19287, NM(79), SITE(21063)), NM(50), SITE(21064)), TX(35)) || equal(get(get(world_19287, NM(79), SITE(21065)), NM(50), SITE(21066)), TX(34))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t32276, NM(297), SITE(21067), t32277, uint32_t(1)); }); }), BLACK22_19294, Value((0.1 + (0.3 * num(get(L3_19290, NM(224), SITE(21068))))))}; call(mixc17_19289, undefined, t32275, uint32_t(3)); })}; call(css12_19288, undefined, t32274, uint32_t(1)); }); set(c2_19284, NM(27), t32278, SITE(21069)); t32278; });
double X02_19324 = ((num(hx7_19320) - (W9_19322 / 2.0)) - (soft9_19315 / 2.0)); double Y02_19325 = (hy2_19321 - ((truthy(arm3_19310) ? 0.1 : 1.0) * Hh_19323));
(void)({ const Value t32279 = c2_19284; ({ const Value t32280[] = {Value(X02_19324), Value(Y02_19325), Value((W9_19322 + soft9_19315)), Value(Hh_19323)}; invoke(t32279, NM(46), SITE(21070), t32280, uint32_t(4)); }); });
double r_19326 = Jmax(1.3, (w_19317 * 0.34));
(void)({ const Value t32281 = (flat11_19319 ? listed({TX(44), TX(45), TX(46)}) : listed({TX(46), TX(45), TX(44)})); ({ const Value t32282[] = {Value(function(w2039, "", 2, {Value(flat11_19319), Value(X02_19324), Value(soft9_19315), Value(W9_19322), hx7_19320, Value(Y02_19325), Value(Hh_19323), css12_19288, mixc17_19289, BLACK22_19294, c2_19284, Value(r_19326), L3_19290, now4_19303}, 2))}; invoke(t32281, NM(21), SITE(21071), t32282, uint32_t(1)); }); });
(void)({ const double t32283 = 1.0; set(c2_19284, NM(30), Value(t32283), SITE(21072)); t32283; });
return undefined;
}
// mistOf 57411
Value f2068(Value K_19720) { Globals& G = *now_; 
const Value t33128 = K_19720; needObject(t33128); Value L3_19721 = get(t33128, NM(192), SITE(21313)); Value here3_19722 = get(t33128, NM(151), SITE(21314)); Value world_19723 = get(t33128, NM(150), SITE(21315)); Value st4_19724 = get(t33128, NM(152), SITE(21316)); double die2_19725 = ((num(({ const Value t33129[] = {get(world_19723, NM(137), SITE(21317)), Value(887.0), Value(((num(get(st4_19724, NM(153), SITE(21318))) / 24.0) + 0.3))}; call(G.noise_261, undefined, t33129, uint32_t(3)); })) * 0.5) + 0.5); double still12_19726 = (1.0 - num(({ const Value t33130[] = {Value(std::fabs(num(({ const Value t33131 = get(here3_19722, NM(302), SITE(21319)); truthy(t33131) ? t33131 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_259, undefined, t33130, uint32_t(3)); }))); double dawn_19727 = ({ Value t33134 = ({ const Value t33132[] = {get(L3_19721, NM(350), SITE(21320)), Value((-12.0)), Value((-3.0))}; call(G.ease_259, undefined, t33132, uint32_t(3)); }); (num(t33134) * (1.0 - num(({ const Value t33133[] = {get(L3_19721, NM(350), SITE(21321)), Value(4.0), Value(11.0)}; call(G.ease_259, undefined, t33133, uint32_t(3)); })))); });
return ({ const Value t33135[] = {Value(({ double t33146 = ({ double t33144 = ({ double t33142 = ({ double t33140 = (({ double t33139 = (dawn_19727 * num(({ const Value t33136[] = {Value(0.2), Value(1.0), ({ const Value t33137[] = {Value((-num(get(L3_19721, NM(371), SITE(21322))))), Value((-0.3)), Value(0.3)}; call(G.ease_259, undefined, t33137, uint32_t(3)); })}; call(G.mix3_257, undefined, t33136, uint32_t(3)); }))); (t33139 * (1.0 - (0.7 * num(({ const Value t33138[] = {get(here3_19722, NM(207), SITE(21323)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t33138, uint32_t(3)); }))))); }) * still12_19726); (t33140 * (1.0 - num(get(here3_19722, NM(134), SITE(21324))))); }); (t33142 * (1.0 - num(({ const Value t33141 = get(here3_19722, NM(210), SITE(21325)); truthy(t33141) ? t33141 : Value(0.0); })))); }); (t33144 * num(({ const Value t33143[] = {Value((die2_19725 + (0.35 * num(get(here3_19722, NM(520), SITE(21326)))))), Value(0.12), Value(0.62)}; call(G.ease_259, undefined, t33143, uint32_t(3)); }))); }); (t33146 * (truthy(get(({ Value t33145 = get(K_19720, NM(400), SITE(21327)); element(t33145, get(here3_19722, NM(404), SITE(21328))); }), NM(509), SITE(21329))) ? 0.1 : 1.0)); }))}; call(G.clamp4_256, undefined, t33135, uint32_t(1)); });
}
// lane_ 58764
Value f2098(Value o_20327, double a3_20328, Box* view10_19938, Value box10_19901, Box* w_19905, Box* f3_19921, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
double d_20329 = (num(get(o_20327, NM(353), SITE(22770))) - num(view10_19938->v));
(void)(d_20329 = ({ double t35168 = d_20329; (t35168 - ({ double t35167 = G.TAU34_1959; (t35167 * Jround(({ double t35166 = d_20329; (t35166 / G.TAU34_1959); }))); })); }));
return listed({({ Value t35171 = ({ Value t35169 = get(box10_19901, NM(7), SITE(22771)); add(t35169, Value((num(w_19905->v) * 0.5))); }); add(t35171, Value((num(f3_19921->v) * (truthy(get(st4_19903, NM(15), SITE(22772))) ? d_20329 : std::tan(num(({ const Value t35170[] = {Value(d_20329), Value((-1.4)), Value(1.4)}; call(G.clamp4_256, undefined, t35170, uint32_t(3)); }))))))); }), Value(({ double t35173 = (a3_20328 * (1.0 - num(({ const Value t35172[] = {Value(std::fabs(d_20329)), Value(1.0), Value(1.3)}; call(G.ease_259, undefined, t35172, uint32_t(3)); })))); (t35173 * (1.0 - (num(get(here3_19928->v, NM(207), SITE(22773))) * 0.9))); }))});
}
// function 59765
Value w2167(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36135 = c2_19900->v; invoke(t36135, NM(182), SITE(23209), nullptr, uint32_t(0)); });
}
// dim15 61056
Value f2249(Value q2_21512, Value a2_21513, Box* tone3_20000, Value z_21503, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(a2_21513)) a2_21513 = Value(0.0); 
return ({ const Value t38181[] = {({ const Value t38182[] = {({ const Value t38183[] = {f2385(z_21503, ({ const Value t38184 = L3_19957->v; ({ const Value t38185[] = {({ const Value t38186[] = {q2_21512}; call(G.hex3_1895, undefined, t38186, uint32_t(1)); })}; invoke(t38184, NM(297), SITE(24436), t38185, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24437)), Value((0.35 * num(get(L3_19957->v, NM(224), SITE(24438)))))}; call(G.mixc2_1897, undefined, t38183, uint32_t(3)); }), G.BLACK7_1975, a2_21513}; call(G.mixc2_1897, undefined, t38182, uint32_t(3)); })}; call(G.css2_1896, undefined, t38181, uint32_t(1)); });
}
Value w2249(const Call& c) { (void)c; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21503 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2249(c[0], c[1], tone3_20000, z_21503, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); }
// board10 61821
Value f2309(Value X_21878, Value z_21879, Value up6_21880, Value W9_21881, Value H6_21882, Value fill_21883, Value rim4_21884, Value line_2_21885, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* smear_20001, Box* line9_19996, Box* c2_19900, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; if (missing(line_2_21885)) line_2_21885 = Value(1.0); 
double m3_21886 = (num(f3_19921->v) / num(add(z_21879, dz_19913->v))); Value x_21887 = f2364(X_21878, z_21879, carX_19931, s2_19923, f3_19921, dz_19913); double y_21888 = f2365(({ const Value t39103 = world_19902; ({ const Value t39104[] = {X_21878}; invoke(t39103, NM(42), SITE(24934), t39104, uint32_t(1)); }); }), z_21879, yh_19933, H0_19930, f3_19921, dz_19913); double blur3_21889 = ((num(smear_20001->v) * m3_21886) * 0.4);
(void)({ Value t39107 = c2_19900->v; ({ const Value t39106 = ({ const Value t39105[] = {line9_19996->v, Value(0.9)}; call(G.css2_1896, undefined, t39105, uint32_t(2)); }); set(t39107, NM(179), t39106, SITE(24935)); t39106; }); });
(void)({ const double t39108 = Jmax(1.4, (0.07 * m3_21886)); set(c2_19900->v, NM(183), Value(t39108), SITE(24936)); t39108; });
(void)({ const Value t39109 = c2_19900->v; invoke(t39109, NM(180), SITE(24937), nullptr, uint32_t(0)); });
(void)({ const Value t39110 = c2_19900->v; ({ const Value t39111[] = {x_21887, Value(y_21888)}; invoke(t39110, NM(187), SITE(24938), t39111, uint32_t(2)); }); });
(void)({ const Value t39112 = c2_19900->v; ({ const Value t39113[] = {x_21887, Value((y_21888 - (num(up6_21880) * m3_21886)))}; invoke(t39112, NM(186), SITE(24939), t39113, uint32_t(2)); }); });
(void)({ const Value t39114 = c2_19900->v; invoke(t39114, NM(184), SITE(24940), nullptr, uint32_t(0)); });
(void)({ Value t39117 = c2_19900->v; ({ const double t39116 = (1.0 - (0.55 * num(({ const Value t39115[] = {Value((blur3_21889 / 22.0))}; call(G.clamp4_256, undefined, t39115, uint32_t(1)); })))); set(t39117, NM(30), Value(t39116), SITE(24941)); t39116; }); });
(void)({ const Value t39118 = c2_19900->v; invoke(t39118, NM(180), SITE(24942), nullptr, uint32_t(0)); });
(void)({ const Value t39119 = c2_19900->v; ({ const Value t39120[] = {Value(((num(x_21887) - (num(W9_21881) / 2.0)) - (blur3_21889 / 2.0))), Value(((y_21888 - (num(up6_21880) * m3_21886)) - num(H6_21882))), add(W9_21881, Value(blur3_21889)), H6_21882}; invoke(t39119, NM(245), SITE(24943), t39120, uint32_t(4)); }); });
(void)({ const Value t39121 = fill_21883; set(c2_19900->v, NM(27), t39121, SITE(24944)); t39121; });
(void)({ const Value t39122 = c2_19900->v; invoke(t39122, NM(182), SITE(24945), nullptr, uint32_t(0)); });
(void)({ const Value t39123 = rim4_21884; set(c2_19900->v, NM(179), t39123, SITE(24946)); t39123; });
(void)({ const Value t39124 = line_2_21885; set(c2_19900->v, NM(183), t39124, SITE(24947)); t39124; });
(void)({ const Value t39125 = c2_19900->v; invoke(t39125, NM(184), SITE(24948), nullptr, uint32_t(0)); });
return listed({x_21887, Value(({ double t39126 = (y_21888 - (num(up6_21880) * m3_21886)); (t39126 - (num(H6_21882) / 2.0)); }))});
}
Value w2309(const Call& c) { (void)c; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2309(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930)); }
// plate6 61936
Value f2316(Value X_21936, Value a2_21937, Value b_21938, Value town2_21939, Value pin_21940, bool US3_21898, Value world_19902, Box* c2_19900, Box* board10_20142, Value z_21899, Box* L3_19957, Value txt_21903, Box* PX_19936, Value box10_19901, Box* right_19935, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value hot4_21897, Box* PY_19937, Box* smear_20001, Box* line9_19996, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
if (!f2312(X_21936, 90.0, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
return undefined;
}
Value q2_21941 = f2313(X_21936, L3_19957, hot4_21897); Value B14_21942 = (US3_21898 ? null : f738(world_19902, X_21936, town2_21939));
(void)({ Value t39324 = c2_19900->v; ({ const Value t39323 = ({ const Value t39322[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t39322, uint32_t(2)); }); set(t39324, NM(26), t39323, SITE(25102)); t39323; }); });
Value wa_21943 = get(({ const Value t39325 = c2_19900->v; ({ const Value t39326[] = {a2_21937}; invoke(t39325, NM(28), SITE(25103), t39326, uint32_t(1)); }); }), NM(29), SITE(25104)); double W9_21944 = (({ Value t39329 = add(wa_21943, Value((truthy(pin_21940) ? 20.0 : 0.0))); Jmax(num(t39329), (truthy(b_21938) ? (num(get(({ const Value t39327 = c2_19900->v; ({ const Value t39328[] = {b_21938}; invoke(t39327, NM(28), SITE(25105), t39328, uint32_t(1)); }); }), NM(29), SITE(25106))) * 0.92) : 0.0)); }) + 14.0); double H6_21945 = (truthy(b_21938) ? 30.0 : 18.0); Value ink2_21946 = (truthy(B14_21942) ? (truthy(get(B14_21942, NM(240), SITE(25109))) ? get(B14_21942, NM(269), SITE(25107)) : ({ const Value t39330[] = {get(B14_21942, NM(269), SITE(25108)), G.BLACK7_1975, Value((0.5 * (1.0 - num(q2_21941))))}; call(G.mixc2_1897, undefined, t39330, uint32_t(3)); })) : G.WHITE9_1972); const Value t39339 = listOf(({ Value t39337 = ({ const Value t39331[] = {(US3_21898 ? ({ const Value t39332[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_21941}; call(G.mixc2_1897, undefined, t39332, uint32_t(3)); }) : (truthy(B14_21942) ? (truthy(get(B14_21942, NM(240), SITE(25113))) ? get(B14_21942, NM(182), SITE(25110)) : ({ const Value t39333[] = {({ const Value t39334[] = {get(B14_21942, NM(182), SITE(25111)), G.BLACK7_1975, Value(0.8)}; call(G.mixc2_1897, undefined, t39334, uint32_t(3)); }), get(B14_21942, NM(182), SITE(25112)), q2_21941}; call(G.mixc2_1897, undefined, t39333, uint32_t(3)); })) : ({ const Value t39335[] = {get(L3_19957->v, NM(79), SITE(25114)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1897, undefined, t39335, uint32_t(3)); })))}; call(G.css2_1896, undefined, t39331, uint32_t(1)); }); Value t39338 = ({ const Value t39336[] = {(truthy(B14_21942) ? get(B14_21942, NM(227), SITE(25115)) : G.WHITE9_1972), Value(((truthy(B14_21942) ? 0.9 : 0.55) * num(q2_21941)))}; call(G.css2_1896, undefined, t39336, uint32_t(2)); }); f2309(X_21936, z_21899, Value(1.7), Value(W9_21944), Value(H6_21945), t39337, t39338, Value((truthy(B14_21942) ? 1.5 : 1.0)), f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21947 = element(t39339, 0.0); Value y_21948 = element(t39339, 1.0); Value ax2_21949 = (truthy(pin_21940) ? add(x_21947, Value(10.0)) : x_21947);
(void)({ Value t39341 = (truthy(b_21938) ? Value((num(y_21948) - 2.0)) : add(y_21948, Value(4.0))); f2314(a2_21937, ax2_21949, t39341, ({ const Value t39340[] = {ink2_21946, (truthy(B14_21942) ? Value(1.0) : q2_21941)}; call(G.css2_1896, undefined, t39340, uint32_t(2)); }), Value(12.0), undefined, c2_19900); });
if (truthy(pin_21940)) {
(void)({ Value t39343 = c2_19900->v; double t39344 = ((num(ax2_21949) - (num(wa_21943) / 2.0)) - 13.0); double t39345 = (num(y_21948) - 6.4); f1784(t39343, t39344, t39345, ({ const Value t39342[] = {ink2_21946, (truthy(B14_21942) ? Value(1.0) : q2_21941)}; call(G.css2_1896, undefined, t39342, uint32_t(2)); })); });
}
if (truthy(b_21938)) {
(void)({ Value t39348 = add(y_21948, Value(11.0)); f2314(b_21938, x_21947, t39348, ({ const Value t39346[] = {(truthy(B14_21942) ? ink2_21946 : ({ const Value t39347[] = {get(G.C_30, NM(572), SITE(25116))}; call(G.hex3_1895, undefined, t39347, uint32_t(1)); })), (truthy(B14_21942) ? Value(0.88) : q2_21941)}; call(G.css2_1896, undefined, t39346, uint32_t(2)); }), Value(11.0), Value(500.0), c2_19900); });
}
(void)({ const double t39349 = 1.0; set(c2_19900->v, NM(30), Value(t39349), SITE(25117)); t39349; });
return undefined;
}
// land_2 61224
bool f2450(double i_22661, Value P15_20038, Value V5_20039) { 
return ((({ Value t40674 = element(P15_20038, i_22661); (num(t40674) - num(element(V5_20039, i_22661))); }) > (-0.3)) || less(element(V5_20039, i_22661), Value(1.0), 2));
}
// hot3 61773
double f2463(Value X_22740, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* own9_19908, Box* highK_19968) { Globals& G = *now_; 
return (truthy(lamps3_19970->v) ? ({ double t40719 = Jmin(1.3, ({ double t40717 = ({ double t40715 = (num(lampK_19967->v) * (0.25 + (0.75 * num(glare2_19974->v)))); (t40715 * std::exp(((-Jmax(0.0, ((num(X_22740) - num(own9_19908->v)) - 3.0))) / 70.0))); }); (t40717 + ({ double t40716 = (0.6 * num(highK_19968->v)); (t40716 * std::exp(((-Jmax(0.0, ((num(X_22740) - num(own9_19908->v)) - 3.0))) / 130.0))); })); })); (t40719 * num(({ const Value t40718[] = {Value((num(X_22740) - num(own9_19908->v))), Value(2.2), Value(7.0)}; call(G.ease_259, undefined, t40718, uint32_t(3)); }))); }) : 0.0);
}
Value w2463(const Call& c) { (void)c; Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_19968 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2463(c[0], lamps3_19970, lampK_19967, glare2_19974, own9_19908, highK_19968)); }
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
// X 67352
Value w2599(const Call& c) { (void)c;   const Value P15_23519 = c.fn->held_()[0];  Value q2_23557 = c[0]; 
return ({ const Value t42551 = P15_23519; ({ const Value t42552[] = {q2_23557}; invoke(t42551, NM(114), SITE(27183), t42552, uint32_t(1)); }); });
}
// function 67659
Value w2605(const Call& c) { Globals& G = *now_; (void)c;   const Value w_23598 = c.fn->held_()[0]; const double bare6_23595 = num(c.fn->held_()[1]);  Value v_23599 = c[0]; Value i_23600 = c[1]; 
return ({ const Value t42574[] = {v_23599, element(w_23598, i_23600), Value(bare6_23595)}; call(G.mix3_257, undefined, t42574, uint32_t(3)); });
}
// r 68134
Value w2650(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_23962 = c.fn->held_()[0];  Value n3_23966 = c[0]; 
return ({ const Value t43196[] = {get(q2_23962, NM(137), SITE(27584)), n3_23966}; call(G.hash_260, undefined, t43196, uint32_t(2)); });
}
// function 68170
Value w2662(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_24011 = c.fn->held_()[0]; const Value H6_24012 = c.fn->held_()[1]; const double s2_24013 = num(c.fn->held_()[2]);  Value K2_24019 = c[0]; Value P16_24020 = c[1]; 
Value L3_24021 = get(K2_24019, NM(192), SITE(27645)); Value c2_24022 = get(K2_24019, NM(160), SITE(27646)); double a3_24023 = (num(W9_24011) * 0.1); double w2_24024 = (num(W9_24011) * 0.56); double b_24025 = 3.0; double h4_24026 = (num(H6_24012) - 1.0); Value C6_24027 = ({ const Value t43289[] = {K2_24019, Value(Jmod(s2_24013, 13.0)), Value(9.0)}; call(G.hue2_2251, undefined, t43289, uint32_t(3)); }); Value D10_24028 = ({ const Value t43290[] = {K2_24019, Value(Jmod((s2_24013 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2251, undefined, t43290, uint32_t(3)); }); double lum2_24029 = (0.3 + (0.7 * num(get(L3_24021, NM(224), SITE(27647)))));
(void)({ const Value t43291 = P16_24020; ({ const Value t43292[] = {Value(a3_24023), Value(b_24025), Value(w2_24024), Value(h4_24026), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t43291, NM(113), SITE(27648), t43292, uint32_t(5)); }); });
(void)({ const Value t43293 = c2_24022; invoke(t43293, NM(35), SITE(27649), nullptr, uint32_t(0)); });
(void)({ const Value t43294 = P16_24020; ({ const Value t43295[] = {listed({listed({Value((a3_24023 + 0.4)), Value((b_24025 + 0.4))}), listed({Value(((a3_24023 + w2_24024) - 0.4)), Value((b_24025 + 0.4))}), listed({Value(((a3_24023 + w2_24024) - 0.4)), Value(((b_24025 + h4_24026) - 0.4))}), listed({Value((a3_24023 + 0.4)), Value(((b_24025 + h4_24026) - 0.4))})})}; invoke(t43294, NM(274), SITE(27650), t43295, uint32_t(1)); }); });
(void)({ const Value t43296 = c2_24022; invoke(t43296, NM(317), SITE(27651), nullptr, uint32_t(0)); });
{ double e_24030 = 0.0;
for (; (e_24030 < 5.0); (e_24030 = (e_24030 + 1.0))) {
{
double u_24031 = (0.5 + (0.5 * std::sin(({ double t43299 = (({ Value t43298 = get(K2_24019, NM(154), SITE(27652)); (num(t43298) * (0.23 + (0.05 * e_24030))); }) + s2_24013); (t43299 + (e_24030 * 1.9)); })))); double v_24032 = (0.5 + (0.5 * std::sin((({ double t43300 = (num(get(K2_24019, NM(154), SITE(27653))) * 0.19); (t43300 + (e_24030 * 2.3)); }) + s2_24013)))); double R5_24033 = (h4_24026 * (0.5 + (0.16 * e_24030))); Value g_24034 = ({ const Value t43301 = c2_24022; ({ const Value t43302[] = {({ const Value t43303 = P16_24020; ({ const Value t43304[] = {Value((a3_24023 + (w2_24024 * u_24031)))}; invoke(t43303, NM(114), SITE(27654), t43304, uint32_t(1)); }); }), ({ const Value t43305 = P16_24020; ({ const Value t43306[] = {Value((b_24025 + (h4_24026 * v_24032)))}; invoke(t43305, NM(271), SITE(27655), t43306, uint32_t(1)); }); }), Value(0.0), ({ const Value t43307 = P16_24020; ({ const Value t43308[] = {Value((a3_24023 + (w2_24024 * u_24031)))}; invoke(t43307, NM(114), SITE(27656), t43308, uint32_t(1)); }); }), ({ const Value t43309 = P16_24020; ({ const Value t43310[] = {Value((b_24025 + (h4_24026 * v_24032)))}; invoke(t43309, NM(271), SITE(27657), t43310, uint32_t(1)); }); }), Value((R5_24033 * num(get(P16_24020, NM(265), SITE(27658)))))}; invoke(t43301, NM(44), SITE(27659), t43302, uint32_t(6)); }); });
(void)({ const Value t43311 = g_24034; ({ const Value t43312[] = {Value(0.0), ({ const Value t43313 = K2_24019; ({ const Value t43314[] = {(truthy(double(i32(e_24030) & i32(1.0))) ? C6_24027 : D10_24028), Value((0.8 * lum2_24029))}; invoke(t43313, NM(263), SITE(27660), t43314, uint32_t(2)); }); })}; invoke(t43311, NM(45), SITE(27661), t43312, uint32_t(2)); }); });
(void)({ const Value t43315 = g_24034; ({ const Value t43316[] = {Value(1.0), ({ const Value t43317 = K2_24019; ({ const Value t43318[] = {(truthy(double(i32(e_24030) & i32(1.0))) ? C6_24027 : D10_24028), Value(0.0)}; invoke(t43317, NM(263), SITE(27662), t43318, uint32_t(2)); }); })}; invoke(t43315, NM(45), SITE(27663), t43316, uint32_t(2)); }); });
(void)({ const Value t43319 = g_24034; set(c2_24022, NM(27), t43319, SITE(27664)); t43319; });
(void)({ const Value t43320 = c2_24022; ({ const Value t43321[] = {({ const Value t43322 = P16_24020; ({ const Value t43323[] = {Value(a3_24023)}; invoke(t43322, NM(114), SITE(27665), t43323, uint32_t(1)); }); }), ({ const Value t43324 = P16_24020; ({ const Value t43325[] = {Value((b_24025 + h4_24026))}; invoke(t43324, NM(271), SITE(27666), t43325, uint32_t(1)); }); }), Value((w2_24024 * num(get(P16_24020, NM(265), SITE(27667))))), Value((h4_24026 * num(get(P16_24020, NM(265), SITE(27668)))))}; invoke(t43320, NM(46), SITE(27669), t43321, uint32_t(4)); }); });
}
} }
(void)({ const Value t43326 = P16_24020; ({ const Value t43327[] = {element(listed({TX(1995), TX(1996), TX(1997), TX(1998), TX(1999), TX(2000)}), Jmod(s2_24013, 6.0)), Value((a3_24023 + (w2_24024 / 2.0))), Value((b_24025 + (h4_24026 * 0.34))), Value(Jmin((h4_24026 * 0.44), (w2_24024 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t43326, NM(39), SITE(27670), t43327, uint32_t(7)); }); });
(void)({ const Value t43328 = c2_24022; invoke(t43328, NM(40), SITE(27671), nullptr, uint32_t(0)); });
if (less(get(L3_24021, NM(224), SITE(27672)), Value(0.02), 1)) {
(void)({ const Value t43329[] = {K2_24019, ({ const Value t43330 = P16_24020; ({ const Value t43331[] = {Value((a3_24023 + (w2_24024 / 2.0)))}; invoke(t43330, NM(114), SITE(27673), t43331, uint32_t(1)); }); }), ({ const Value t43332 = P16_24020; ({ const Value t43333[] = {Value((b_24025 + (h4_24026 / 2.0)))}; invoke(t43332, NM(271), SITE(27674), t43333, uint32_t(1)); }); }), Value(((w2_24024 * 0.8) * num(get(P16_24020, NM(265), SITE(27675))))), C6_24027, Value((0.2 * num(get(L3_24021, NM(224), SITE(27676)))))}; call(G.glow2_2166, undefined, t43329, uint32_t(6)); });
}
return undefined;
}
// function 68347
Value w2681(const Call& c) { (void)c;     Value v_24116 = c[0]; 
return Value((num(v_24116) * 0.8));
}
// win3 73724
Value f2749(double a2_24572, double n3_24573, Value K_24557, Value P15_24558, Value x_24561, Value mat5_24559, Value s2_24560, Value lit7_24566) { Globals& G = *now_; 
(void)({ const Value t44654[] = {K_24557, P15_24558, add(x_24561, Value(a2_24572)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t44655[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_24559, undefined, t44655, uint32_t(1)); }), Value(((num(s2_24560) * 3.0) + n3_24573)), lit7_24566, ({ const Value t44656[] = {P15_24558}; call(G.all2_2431, undefined, t44656, uint32_t(1)); })}; call(G.window2_2422, undefined, t44654, uint32_t(10)); });
if (truthy(({ const Value t44657[] = {P15_24558}; call(G.all2_2431, undefined, t44657, uint32_t(1)); }))) {
(void)({ const Value t44658 = P15_24558; ({ const Value t44659[] = {listed({listed({listed({add(add(x_24561, Value(a2_24572)), Value(0.55)), Value(1.0)}), listed({add(add(x_24561, Value(a2_24572)), Value(0.55)), Value(1.95)})})}), ({ const Value t44660 = K_24557; ({ const Value t44661[] = {G.BLACK9_2426, Value(0.4)}; invoke(t44660, NM(263), SITE(28461), t44661, uint32_t(2)); }); }), Value(0.6)}; invoke(t44658, NM(276), SITE(28462), t44659, uint32_t(3)); }); });
}
return undefined;
}
// fire2 73762
Value f2756(Value K_24596, Value P15_24597, double x_24598, double k_24599) { Globals& G = *now_; if (missing(k_24599)) k_24599 = 1.0; 
const Value t44684 = K_24596; needObject(t44684); Value c2_24600 = get(t44684, NM(160), SITE(28473)); Value L3_24601 = get(t44684, NM(192), SITE(28474)); Value time_24602 = get(t44684, NM(154), SITE(28475)); double t_24603 = ((num(time_24602) * 7.0) + (x_24598 * 3.0));
{
double a2_24604 = ((0.14 + (0.3 * num(get(L3_24601, NM(224), SITE(28476))))) * (0.85 + (0.15 * std::sin(t_24603))));
(void)({ const Value t44685 = c2_24600; invoke(t44685, NM(35), SITE(28477), nullptr, uint32_t(0)); });
(void)({ const Value t44686 = c2_24600; ({ const Value t44687[] = {({ const Value t44688 = P15_24597; ({ const Value t44689[] = {Value(x_24598)}; invoke(t44688, NM(114), SITE(28478), t44689, uint32_t(1)); }); }), ({ const Value t44690 = P15_24597; ({ const Value t44691[] = {Value(0.05)}; invoke(t44690, NM(271), SITE(28479), t44691, uint32_t(1)); }); })}; invoke(t44686, NM(201), SITE(28480), t44687, uint32_t(2)); }); });
(void)({ const Value t44692 = c2_24600; ({ const Value t44693[] = {Value(1.0), Value(0.13)}; invoke(t44692, NM(176), SITE(28481), t44693, uint32_t(2)); }); });
(void)({ const Value t44694[] = {K_24596, Value(0.0), Value(0.0), Value(((5.5 * k_24599) * num(get(P15_24597, NM(265), SITE(28482))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_24604)}; call(G.glow2_2166, undefined, t44694, uint32_t(6)); });
(void)({ const Value t44695 = c2_24600; invoke(t44695, NM(40), SITE(28483), nullptr, uint32_t(0)); });
(void)({ const Value t44696[] = {K_24596, ({ const Value t44697 = P15_24597; ({ const Value t44698[] = {Value(x_24598)}; invoke(t44697, NM(114), SITE(28484), t44698, uint32_t(1)); }); }), ({ const Value t44699 = P15_24597; ({ const Value t44700[] = {Value((0.9 * k_24599))}; invoke(t44699, NM(271), SITE(28485), t44700, uint32_t(1)); }); }), Value(((1.5 * k_24599) * num(get(P15_24597, NM(265), SITE(28486))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_24604 * 0.8))}; call(G.glow2_2166, undefined, t44696, uint32_t(6)); });
}
(void)({ const Value t44701 = P15_24597; ({ const Value t44702[] = {listed({listed({listed({Value((x_24598 - (0.5 * k_24599))), Value(0.02)}), listed({Value((x_24598 + (0.4 * k_24599))), Value(0.2)})}), listed({listed({Value((x_24598 + (0.5 * k_24599))), Value(0.02)}), listed({Value((x_24598 - (0.35 * k_24599))), Value(0.2)})})}), ({ const Value t44703 = K_24596; ({ const Value t44704[] = {({ const Value t44705 = K_24596; ({ const Value t44706[] = {({ const Value t44707 = get(K_24596, NM(192), SITE(28487)); ({ const Value t44708[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t44707, NM(297), SITE(28488), t44708, uint32_t(1)); }); }), get(get(K_24596, NM(192), SITE(28489)), NM(79), SITE(28490)), Value(0.2)}; invoke(t44705, NM(264), SITE(28491), t44706, uint32_t(3)); }); })}; invoke(t44703, NM(263), SITE(28492), t44704, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_24597, NM(265), SITE(28493))))))}; invoke(t44701, NM(276), SITE(28494), t44702, uint32_t(3)); }); });
for (Walk t44709(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t44709.next();) { const Value t44710 = listOf(t44709.now()); Value a2_24605 = element(t44710, 0.0); Value h4_24606 = element(t44710, 1.0); Value w_24607 = element(t44710, 2.0); Value col_24608 = element(t44710, 3.0);
{
double H6_24609 = ({ double t44711 = (num(h4_24606) * k_24599); (t44711 * (0.8 + (0.25 * std::sin((t_24603 + (num(a2_24605) * 30.0)))))); }); double W9_24610 = (num(w_24607) * k_24599);
(void)({ const Value t44712 = P15_24597; ({ const Value t44713[] = {listed({listed({Value((num(add(Value(x_24598), a2_24605)) - W9_24610)), Value(0.1)}), listed({Value((num(add(Value(x_24598), a2_24605)) - (W9_24610 * 0.7))), Value((H6_24609 * 0.5))}), listed({({ Value t44714 = add(Value(x_24598), a2_24605); add(t44714, Value((0.05 * std::sin(((t_24603 * 1.3) + (num(a2_24605) * 9.0)))))); }), Value((H6_24609 + 0.1))}), listed({add(add(Value(x_24598), a2_24605), Value((W9_24610 * 0.8))), Value((H6_24609 * 0.45))}), listed({add(add(Value(x_24598), a2_24605), Value(W9_24610)), Value(0.1)})}), ({ const Value t44715 = K_24596; ({ const Value t44716[] = {col_24608, Value(0.9)}; invoke(t44715, NM(263), SITE(28495), t44716, uint32_t(2)); }); }), Value(false)}; invoke(t44712, NM(275), SITE(28496), t44713, uint32_t(3)); }); });
}
}
if (less(get(L3_24601, NM(224), SITE(28497)), Value(0.01), 1)) {
{ double j_24611 = 0.0;
for (; (j_24611 < 5.0); (j_24611 = (j_24611 + 1.0))) {
{
Value u_24612 = f61(time_24602, 0.5, j_24611, Value(5.0), undefined);
(void)({ const Value t44721 = ({ const Value t44718 = K_24596; ({ const Value t44719[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t44720 = ((1.0 - num(u_24612)) * 0.8); (t44720 * num(get(L3_24601, NM(224), SITE(28498)))); }))}; invoke(t44718, NM(263), SITE(28499), t44719, uint32_t(2)); }); }); set(c2_24600, NM(27), t44721, SITE(28500)); t44721; });
(void)({ const Value t44722 = c2_24600; ({ const Value t44723[] = {({ const Value t44724 = P15_24597; ({ const Value t44725[] = {Value((x_24598 + (0.3 * std::sin(({ double t44726 = (j_24611 * 5.0); (t44726 + (num(u_24612) * 4.0)); })))))}; invoke(t44724, NM(114), SITE(28501), t44725, uint32_t(1)); }); }), ({ const Value t44727 = P15_24597; ({ const Value t44728[] = {Value((0.5 + ((num(u_24612) * 2.4) * k_24599)))}; invoke(t44727, NM(271), SITE(28502), t44728, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t44722, NM(46), SITE(28503), t44723, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 77065
Value w2870(const Call& c) { (void)c;     Value a2_25448 = c[0]; Value b_25449 = c[1]; 
return Value(({ Value t46438 = element(b_25449, 2.0); (num(t46438) - num(element(a2_25448, 2.0))); }));
}
// function 86462
Value w3062(const Call& c) { (void)c;   const Value c2_27288 = c.fn->held_()[0]; const Value P15_27280 = c.fn->held_()[1]; const Value a2_27281 = c.fn->held_()[2]; const Value h4_27282 = c.fn->held_()[3];  const Value t50316 = listOf(c[0]); Value x_27290 = element(t50316, 0.0); Value y_27291 = element(t50316, 1.0); Value i_27292 = c[1]; 
return ({ const Value t50317 = c2_27288; const Value t50318 = element(t50317, (truthy(i_27292) ? TX(116) : TX(117))); ({ const Value t50319[] = {({ const Value t50320 = P15_27280; ({ const Value t50321[] = {add(a2_27281, Value((num(x_27290) * num(h4_27282))))}; invoke(t50320, NM(114), SITE(31763), t50321, uint32_t(1)); }); }), ({ const Value t50322 = P15_27280; ({ const Value t50323[] = {Value((num(y_27291) * num(h4_27282)))}; invoke(t50322, NM(271), SITE(31764), t50323, uint32_t(1)); }); })}; call(t50318, t50317, t50319, uint32_t(2)); }); });
}
// deco 87164
bool f3074(double X_27357, Value world_27339) { 
return equal(get(({ const Value t50447 = world_27339; ({ const Value t50448[] = {Value(X_27357), Value(12.0)}; invoke(t50447, NM(54), SITE(31865), t50448, uint32_t(2)); }); }), NM(404), SITE(31866)), TX(2130));
}
// function 87225
Value w3084(const Call& c) { (void)c;   const double cx_27419 = num(c.fn->held_()[0]); const double y02_27402 = num(c.fn->held_()[1]); const double top3_27403 = num(c.fn->held_()[2]); const double H6_27420 = num(c.fn->held_()[3]);  Value x_27436 = c[0]; 
return listed({listed({add(Value(cx_27419), x_27436), Value((y02_27402 + 0.2))}), listed({add(Value(cx_27419), x_27436), Value((top3_27403 + (H6_27420 * 0.7)))})});
}
// rooster 88029
Value f3127(Value P15_27852, Value mat5_27853, Value a2_27854, double h4_27855, Value i_27856) { Globals& G = *now_; 
double k_27857 = (h4_27855 / 1.9); Value q2_27858 = ({ Value t51616 = G.LOUD_2856; element(t51616, Jmod(double(i32(num(i_27856)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51617 = P15_27852; ({ const Value t51618[] = {Value((num(a2_27854) - (0.4 * k_27857))), Value(0.0), Value((0.8 * k_27857)), Value((0.25 * k_27857)), ({ const Value t51619[] = {G.CREAM5_2821}; call(mat5_27853, undefined, t51619, uint32_t(1)); })}; invoke(t51617, NM(113), SITE(32375), t51618, uint32_t(5)); }); });
(void)({ const Value t51620 = P15_27852; ({ const Value t51621[] = {listed({listed({f3128((-0.1), 0.25, a2_27854, k_27857), f3128((-0.05), 0.7, a2_27854, k_27857)}), listed({f3128(0.12, 0.25, a2_27854, k_27857), f3128(0.05, 0.7, a2_27854, k_27857)})}), ({ const Value t51622[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_27853, undefined, t51622, uint32_t(1)); }), Value(1.6)}; invoke(t51620, NM(276), SITE(32376), t51621, uint32_t(3)); }); });
(void)({ const Value t51623 = P15_27852; ({ const Value t51624[] = {listed({f3128(0.3, 1.25, a2_27854, k_27857), f3128(0.1, 0.6, a2_27854, k_27857), ({ Arr* t51625 = array(2); spread(t51625, f3128((-0.4), 0.55, a2_27854, k_27857)); spread(t51625, f3128((-0.45), 1.0, a2_27854, k_27857)); Value{t51625}; }), ({ Arr* t51626 = array(2); spread(t51626, f3128((-0.9), 1.1, a2_27854, k_27857)); spread(t51626, f3128((-0.8), 1.7, a2_27854, k_27857)); Value{t51626}; }), ({ Arr* t51627 = array(2); spread(t51627, f3128((-0.4), 1.5, a2_27854, k_27857)); spread(t51627, f3128((-0.3), 1.15, a2_27854, k_27857)); Value{t51627}; }), ({ Arr* t51628 = array(2); spread(t51628, f3128(0.0, 1.1, a2_27854, k_27857)); spread(t51628, f3128(0.1, 1.65, a2_27854, k_27857)); Value{t51628}; }), f3128(0.4, 1.7, a2_27854, k_27857)}), ({ const Value t51629[] = {q2_27858}; call(mat5_27853, undefined, t51629, uint32_t(1)); })}; invoke(t51623, NM(513), SITE(32377), t51624, uint32_t(2)); }); });
(void)({ const Value t51630 = P15_27852; ({ const Value t51631[] = {add(a2_27854, Value((0.24 * k_27857))), Value((1.68 * k_27857)), Value((0.17 * k_27857)), ({ const Value t51632[] = {q2_27858}; call(mat5_27853, undefined, t51632, uint32_t(1)); })}; invoke(t51630, NM(262), SITE(32378), t51631, uint32_t(4)); }); });
(void)({ const Value t51633 = P15_27852; ({ const Value t51634[] = {listed({f3128(0.12, 1.82, a2_27854, k_27857), f3128(0.16, 2.0, a2_27854, k_27857), f3128(0.24, 1.86, a2_27854, k_27857), f3128(0.32, 2.0, a2_27854, k_27857), f3128(0.38, 1.8, a2_27854, k_27857)}), ({ const Value t51635[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_27853, undefined, t51635, uint32_t(1)); })}; invoke(t51633, NM(275), SITE(32379), t51634, uint32_t(2)); }); });
(void)({ const Value t51636 = P15_27852; ({ const Value t51637[] = {listed({f3128(0.38, 1.72, a2_27854, k_27857), f3128(0.56, 1.64, a2_27854, k_27857), f3128(0.38, 1.6, a2_27854, k_27857)}), ({ const Value t51638[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_27853, undefined, t51638, uint32_t(1)); })}; invoke(t51636, NM(275), SITE(32380), t51637, uint32_t(2)); }); });
return undefined;
}
// t 92962
Value f3220(Value q2_28597, Value K_28587, Value n3_28595) { Globals& G = *now_; 
Value v_28598 = ({ const Value t53365[] = {q2_28597}; call(G.hx5_3018, undefined, t53365, uint32_t(1)); });
return ({ const Value t53366 = K_28587; ({ const Value t53367[] = {({ const Value t53368 = K_28587; ({ const Value t53369[] = {({ const Value t53370 = K_28587; ({ const Value t53371[] = {({ const Value t53372 = get(K_28587, NM(192), SITE(33575)); ({ const Value t53373[] = {v_28598}; invoke(t53372, NM(297), SITE(33576), t53373, uint32_t(1)); }); }), listed({Value(((num(element(v_28598, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_28598, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_28598, 2.0)) * 0.68) + 3.0))}), n3_28595}; invoke(t53370, NM(264), SITE(33577), t53371, uint32_t(3)); }); }), get(get(K_28587, NM(192), SITE(33578)), NM(79), SITE(33579)), Value(0.06)}; invoke(t53368, NM(264), SITE(33580), t53369, uint32_t(3)); }); })}; invoke(t53366, NM(263), SITE(33581), t53367, uint32_t(1)); }); });
}
Value w3220(const Call& c) { (void)c; const Value K_28587 = c.fn->held_()[0]; const Value n3_28595 = c.fn->held_()[1]; return Value(f3220(c[0], K_28587, n3_28595)); }
// function 93247
Value w3251(const Call& c) { (void)c;   const double X_28766 = num(c.fn->held_()[0]); const Value K_28678 = c.fn->held_()[1]; const Value Q6_28679 = c.fn->held_()[2]; const double z_28768 = num(c.fn->held_()[3]); const Value r_28765 = c.fn->held_()[4]; const Value busy3_28685 = c.fn->held_()[5];   
{ double e_28776 = 0.0;
for (; (e_28776 < 2.0); (e_28776 = (e_28776 + 1.0))) {
{
double x_28777 = ((X_28766 + (e_28776 * 3.0)) - 1.5);
(void)f3270(K_28678, Q6_28679, x_28777, z_28768, less(({ const Value t53797[] = {Value((5.0 + e_28776))}; call(r_28765, undefined, t53797, uint32_t(1)); }), busy3_28685, 0));
}
} }
return undefined;
}
// picture2 94392
Value f3395(Value E2_29576, Value key7_29577, double w_29578, double h4_29579, Value draw4_29580) { Globals& G = *now_; 
Value q2_29581 = ({ const Value t55750 = G.pics2_3074; ({ const Value t55751[] = {key7_29577}; invoke(t55750, NM(197), SITE(35027), t55751, uint32_t(1)); }); });
if (!truthy(q2_29581)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3074, NM(198), SITE(35028)), Value(14.0), 1)) {
(void)({ const Value t55752 = G.pics2_3074; ({ const Value t55753[] = {get(({ const Value t55755 = ({ const Value t55754 = G.pics2_3074; invoke(t55754, NM(469), SITE(35029), nullptr, uint32_t(0)); }); invoke(t55755, NM(526), SITE(35030), nullptr, uint32_t(0)); }), NM(527), SITE(35031))}; invoke(t55752, NM(528), SITE(35032), t55753, uint32_t(1)); }); });
}
double D10_29582 = Jmin(3.0, Jmax(1.0, num(({ const Value t55756 = get(global(NM(693), SITE(35033)), NM(694), SITE(35034)); truthy(t55756) ? t55756 : Value(1.0); })))); Value el2_29583 = ({ const Value t55757 = global(NM(5), SITE(35035)); ({ const Value t55758[] = {TX(19)}; invoke(t55757, NM(41), SITE(35036), t55758, uint32_t(1)); }); });
(void)({ const double t55759 = std::ceil((w_29578 * D10_29582)); set(el2_29583, NM(29), Value(t55759), SITE(35037)); t55759; });
(void)({ const double t55760 = std::ceil((h4_29579 * D10_29582)); set(el2_29583, NM(42), Value(t55760), SITE(35038)); t55760; });
Value g_29584 = ({ const Value t55761 = el2_29583; ({ const Value t55762[] = {TX(20)}; invoke(t55761, NM(43), SITE(35039), t55762, uint32_t(1)); }); });
if (!truthy(g_29584)) {
return null;
}
(void)({ const Value t55763 = g_29584; ({ const Value t55764[] = {Value(D10_29582), Value(D10_29582)}; invoke(t55763, NM(176), SITE(35040), t55764, uint32_t(2)); }); });
(void)({ const Value t55765 = g_29584; ({ const Value t55766[] = {Value((w_29578 / 2.0)), Value((h4_29579 / 2.0))}; invoke(t55765, NM(201), SITE(35041), t55766, uint32_t(2)); }); });
(void)({ const Value t55767 = TX(91); set(g_29584, NM(177), t55767, SITE(35042)); t55767; });
(void)({ const Value t55768[] = {g_29584}; call(draw4_29580, undefined, t55768, uint32_t(1)); });
(void)({ const Value t55769 = G.pics2_3074; ({ const Value t55770[] = {key7_29577, (q2_29581 = el2_29583)}; invoke(t55769, NM(200), SITE(35043), t55770, uint32_t(2)); }); });
}
}
return q2_29581;
}
// leg3 98820
Value f3586(double a2_31198, double b_31199, Value col_31200, double q2_31201, double lw_31194, Value P15_31189) { if (missing(q2_31201)) q2_31201 = lw_31194; 
Value l_31202 = listed({Value(array()), Value(array())});
{ double h4_31203 = a2_31198;
for (; (h4_31203 <= b_31199); (void)(h4_31203 = (h4_31203 + ((b_31199 - a2_31198) / 8.0)))) {
{
(void)({ const Value t59111 = element(l_31202, 0.0); ({ const Value t59112[] = {listed({Value((-num(f3585(h4_31203)))), Value(h4_31203)})}; invoke(t59111, NM(2), SITE(37090), t59112, uint32_t(1)); }); });
(void)({ const Value t59113 = element(l_31202, 1.0); ({ const Value t59114[] = {listed({f3585(h4_31203), Value(h4_31203)})}; invoke(t59113, NM(2), SITE(37091), t59114, uint32_t(1)); }); });
}
} }
(void)({ const Value t59115 = P15_31189; ({ const Value t59116[] = {l_31202, col_31200, Value(q2_31201)}; invoke(t59115, NM(276), SITE(37092), t59116, uint32_t(3)); }); });
return undefined;
}
// half6 98855
Value f3588(double h4_31229) { Globals& G = *now_; 
return ((h4_31229 < 300.0) ? ({ const Value t59189[] = {Value(34.0), Value(15.0), Value(Jpow((h4_31229 / 300.0), 0.7))}; call(G.mix3_257, undefined, t59189, uint32_t(3)); }) : ((h4_31229 < 497.0) ? ({ const Value t59190[] = {Value(15.0), Value(9.0), Value(((h4_31229 - 300.0) / 197.0))}; call(G.mix3_257, undefined, t59190, uint32_t(3)); }) : ({ const Value t59191[] = {Value(4.0), Value(1.6), Value(((h4_31229 - 497.0) / 137.0))}; call(G.mix3_257, undefined, t59191, uint32_t(3)); })));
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
// function 98936
Value w3593(const Call& c) { (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double w_31276 = num(c.fn->held_()[1]);  Value __31290 = c[0]; Value e_31291 = c[1]; 
return listed({listed({a2_31275, Value((0.3 + (num(e_31291) * 0.34)))}), listed({add(a2_31275, Value(w_31276)), Value((0.3 + (num(e_31291) * 0.34)))})});
}
// function 99437
Value w3657(const Call& c) { (void)c;   const double G17_31651 = num(c.fn->held_()[0]);  Value e_31671 = c[0]; 
return listed({listed({Value(0.0), e_31671}), listed({Value(G17_31651), e_31671})});
}
// function 104773
Value w3803(const Call& c) { (void)c;     Value q2_32854 = c[0]; 
return ({ const Value t63576 = get(q2_32854, NM(1591), SITE(39177)); truthy(t63576) ? t63576 : Value(0.0); });
}
// function 105223
Value w3872(const Call& c) { (void)c;   Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33492 = c[0]; 
return Value((({ Value t64504 = s2_33475->v; less(t64504, Value((num(get(q2_33492, NM(78), SITE(39712))) - 4.0)), 1); }) && ({ Value t64505 = s2_33475->v; less(t64505, add(get(q2_33492, NM(76), SITE(39713)), Value(4.0)), 0); })));
}
// one9 105538
double f3920(Value x_33875, Value y_33876, Value d_33877) { 
return (std::fabs((num(x_33875) - num(y_33876))) / Jmax(num(d_33877), 3.0));
}
// function 105688
Value w3952(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34000 = c[0]; 
return ({ const Value t65459[] = {sc_33970, get(e_34000, NM(1130), SITE(40447))}; call(G.G__3555, undefined, t65459, uint32_t(2)); });
}
// g 106146
Value f4015(Value v_34285, Value S37_34241, double z_34281, double mid5_34249) { 
return listed({({ Value t65862 = element(v_34285, 0.0); add(t65862, Value((({ Value t65861 = element(v_34285, 0.0); less(t65861, Value((num(({ Value t65860 = get(S37_34241, NM(126), SITE(40830)); add(t65860, get(S37_34241, NM(127), SITE(40831))); })) / 2.0)), 1); }) ? z_34281 : (-z_34281)))); }), ({ Value t65863 = element(v_34285, 1.0); add(t65863, Value((less(element(v_34285, 1.0), Value(mid5_34249), 1) ? z_34281 : (-z_34281)))); })});
}
// pool4 107191
double f4079(Value s2_34818, Value t_34771) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t67118 = (num(s2_34818) - num(get(t_34771, NM(78), SITE(41450)))); (t67118 / G.LAMPS2_363); }) * 2.0) * M_PI))));
}
// function 107326
Value w4097(const Call& c) { (void)c;     Value u_34960 = c[0]; 
return u_34960;
}
// strips 110017
Value w4180(const Call& c) { (void)c;      
return Value(array());
}
// marks 110017
Value w4181(const Call& c) { (void)c;      
return Value(array());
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
// P15 110475
Value f4240(Value e_36128, double x_36129, double o_36130, double y_36131, Value a2_36076, Value m3_36080) { 
return ({ const Value t68653[] = {add(add(m3_36080, element(e_36128, 0.0)), Value(x_36129)), add(element(e_36128, 1.0), Value(o_36130)), add(element(e_36128, 2.0), Value(y_36131))}; call(a2_36076, undefined, t68653, uint32_t(3)); });
}
// function 113256
Value w4405(const Call& c) { (void)c;     Value a2_37071 = c[0]; Value b2_37072 = c[1]; 
return Value((num(a2_37071) - num(b2_37072)));
}
// people6 114226
Value f4477(Value w_37546, Value week2_37547) { Globals& G = *now_; 
Value has10_37548 = ({ const Value t71201[] = {({ const Value t71203 = ({ const Value t71202 = week2_37547; truthy(t71202) ? t71202 : TX(2); }); ({ const Value t71204[] = {TX(231)}; invoke(t71203, NM(20), SITE(44392), t71204, uint32_t(1)); }); })}; construct(global(NM(483), SITE(44393)), t71201, uint32_t(1)); }); Value F7_37549 = get(w_37546, NM(1763), SITE(44394)); Value l_37550 = Value(array());
if (truthy(({ const Value t71205 = has10_37548; ({ const Value t71206[] = {TX(2526)}; invoke(t71205, NM(58), SITE(44395), t71206, uint32_t(1)); }); }))) {
(void)({ const Value t71207 = l_37550; ({ const Value t71208[] = {made(SHAPE(647), {Value((-4.5)), Value(2.3), G.kiosk_7215})}; invoke(t71207, NM(2), SITE(44396), t71208, uint32_t(1)); }); });
}
if (truthy(({ const Value t71209 = has10_37548; ({ const Value t71210[] = {TX(2527)}; invoke(t71209, NM(58), SITE(44397), t71210, uint32_t(1)); }); }))) {
(void)({ const Value t71211 = l_37550; ({ const Value t71212[] = {made(SHAPE(647), {Value((-0.4)), Value(11.2), G.small9_7216})}; invoke(t71211, NM(2), SITE(44398), t71212, uint32_t(1)); }); });
}
if (truthy(({ const Value t71213 = has10_37548; ({ const Value t71214[] = {TX(2528)}; invoke(t71213, NM(58), SITE(44399), t71214, uint32_t(1)); }); }))) {
{
double n3_37551 = std::ceil(({ double t71215 = ((num(F7_37549) - 1.5) - 1.0); (t71215 / G.G11_3668); }));
(void)({ const Value t71216 = l_37550; ({ const Value t71217[] = {made(SHAPE(648), {Value(({ double t71218 = (((n3_37551 * G.G11_3668) + 1.5) - 1.4); Jmin(t71218, num(add(F7_37549, Value(6.0)))); })), Value(0.75), G.carla_7214, Value(1.0)})}; invoke(t71216, NM(2), SITE(44400), t71217, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t71219 = has10_37548; ({ const Value t71220[] = {TX(2529)}; invoke(t71219, NM(58), SITE(44401), t71220, uint32_t(1)); }); }))) {
(void)({ const Value t71221 = l_37550; ({ const Value t71222[] = {made(SHAPE(648), {Value(3.1), Value(0.75), G.carla_7214, Value(1.0)})}; invoke(t71221, NM(2), SITE(44402), t71222, uint32_t(1)); }); });
}
return l_37550;
}
// function 114261
Value w4483(const Call& c) { (void)c;   const Value X_37569 = c.fn->held_()[0]; const Value d_37570 = c.fn->held_()[1]; const double e_37574 = num(c.fn->held_()[2]);  const Value t71279 = listOf(c[0]); Value a2_37577 = element(t71279, 0.0); Value y_37578 = element(t71279, 1.0); 
return listed({add(X_37569, a2_37577), y_37578, Value((num(d_37570) - e_37574))});
}
// pole2 114889
Value f4531(double o_37821, double h4_37822, double lean5_37823, Value L3_37721, Value F7_37737, Value bam_37814, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { 
for (Walk t72028(listed({Value(0.0), Value(0.13)})); t72028.next();) { Value e_37824 = t72028.now();
(void)({ const Value t72029 = L3_37721; ({ const Value t72030[] = {f4535(F7_37737, Value((num(add(Value(o_37821), e_37824)) - 0.05)), Value(0.0), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(F7_37737, add(add(Value(o_37821), e_37824), Value(0.05)), Value(0.0), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(F7_37737, add(add(add(Value(o_37821), e_37824), Value(0.05)), Value(lean5_37823)), Value(h4_37822), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(F7_37737, Value(((num(add(Value(o_37821), e_37824)) - 0.05) + lean5_37823)), Value(h4_37822), out10_37722, cache2_37727, sc_37720, S03_37724), f4536(bam_37814, (truthy(e_37824) ? 0.84 : 1.0)), Value(3.0)}; invoke(t72029, NM(1663), SITE(44835), t72030, uint32_t(6)); }); });
}
return undefined;
}
// P15 114894
Value f4533(double u_37826, double v_37827, Value F7_37737, double W9_37817, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { Globals& G = *now_; 
return ({ double t72031 = (num(F7_37737) - 0.03); double t72032 = ((G.EL2_3891 - 0.7) + (u_37826 * W9_37817)); f4535(Value(t72031), Value(t72032), Value((f4532(u_37826) + v_37827)), out10_37722, cache2_37727, sc_37720, S03_37724); });
}
// s2 115295
Value f4594(double k_38266, double y_38267, Value e_38260, Value dx_38262, double r_38264, Value dz_38263) { 
return listed({({ Value t72650 = element(e_38260, 0.0); add(t72650, Value(((num(dx_38262) * k_38266) * r_38264))); }), add(element(e_38260, 1.0), Value(y_38267)), ({ Value t72651 = element(e_38260, 2.0); add(t72651, Value(((num(dz_38263) * k_38266) * r_38264))); })});
}
// function 115579
Value w4653(const Call& c) { (void)c;   const double M7_38621 = num(c.fn->held_()[0]); const double X_38614 = num(c.fn->held_()[1]); const double r_38617 = num(c.fn->held_()[2]); const double z_38615 = num(c.fn->held_()[3]); const double b_38618 = num(c.fn->held_()[4]); const Value side7_38616 = c.fn->held_()[5]; const double y_38622 = num(c.fn->held_()[6]); const Value sc_38537 = c.fn->held_()[7]; const Value out10_38541 = c.fn->held_()[8];  Value __38627 = c[0]; Value i_38628 = c[1]; 
double g_38629 = ((num(i_38628) / M7_38621) * 6.2832); double x_38630 = (X_38614 + (r_38617 * std::cos(g_38629))); double v_38631 = (z_38615 + ((b_38618 * std::sin(g_38629)) * (1.0 + (0.16 * std::sin(((g_38629 * 3.0) + X_38614)))))); Value q2_38632 = f4646(x_38630, Value(v_38631), side7_38616, sc_38537, out10_38541);
return listed({({ const Value t73126 = q2_38632; ({ const Value t73127[] = {add(get(q2_38632, NM(203), SITE(45587)), Value(y_38622))}; invoke(t73126, NM(247), SITE(45588), t73127, uint32_t(1)); }); }), Value(Jmod(x_38630, 4000.0)), Value((num(side7_38616) * v_38631))});
}
// Y 118940
double f4741(double z_39132, double sideY_39084, Value Ol_39089, Value len2_39081, double kS_39083) { Globals& G = *now_; 
return ((sideY_39084 - 3.0) - (num(element(({ const Value t74513 = Ol_39089; ({ const Value t74514[] = {({ const Value t74515[] = {Value(z_39132), Value(1.0), Value((num(len2_39081) - 1.0))}; call(G.clamp4_256, undefined, t74515, uint32_t(3)); })}; invoke(t74513, NM(54), SITE(46387), t74514, uint32_t(1)); }); }), 0.0)) * kS_39083));
}
// function 119079
Value w4759(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_39101 = c.fn->held_()[0]; const Value wideOf3_39113 = c.fn->held_()[1]; const Value form2_39110 = c.fn->held_()[2]; const Value E2_39069 = c.fn->held_()[3];  Value x_39196 = c[0]; Value y_39197 = c[1]; 
Value v_39198 = ({ const Value t74595[] = {y_39197, Value(0.0), Value((num(Lh_39101) - 1.0))}; call(G.clamp4_256, undefined, t74595, uint32_t(3)); }); Value W9_39199 = ({ const Value t74596[] = {element(wideOf3_39113, std::floor(num(v_39198))), element(wideOf3_39113, (std::floor(num(v_39198)) + 1.0)), Value(Jmod(num(v_39198), 1.0))}; call(G.mix3_257, undefined, t74596, uint32_t(3)); }); double a2_39200 = std::fabs(num(x_39196)); double q2_39201 = Jmin(1.0, (a2_39200 / num(W9_39199)));
double h5_39202 = 0.0;
for (Walk t74597(form2_39110); t74597.next();) { Value e_39203 = t74597.now();
{
Value t_39204 = ({ const Value t74598[] = {Value(({ double t74600 = (num(y_39197) - num(get(e_39203, NM(257), SITE(46426)))); (t74600 / ({ Value t74599 = get(e_39203, NM(258), SITE(46427)); (num(t74599) - num(get(e_39203, NM(257), SITE(46428)))); })); }))}; call(G.clamp4_256, undefined, t74598, uint32_t(1)); }); Value m3_39205 = ({ Value t74605 = ({ const Value t74601[] = {get(e_39203, NM(255), SITE(46429)), get(e_39203, NM(256), SITE(46430)), t_39204}; call(G.mix3_257, undefined, t74601, uint32_t(3)); }); add(t74605, Value(({ double t74604 = ({ double t74602 = (2.0 * num(t_39204)); (t74602 * (1.0 - num(t_39204))); }); (t74604 * num(({ const Value t74603 = get(e_39203, NM(1863), SITE(46431)); truthy(t74603) ? t74603 : Value(0.0); }))); }))); }); double b_39206 = (truthy(get(e_39203, NM(54), SITE(46433))) ? ({ double t74606 = std::fabs((a2_39200 - num(m3_39205))); (t74606 / num(get(e_39203, NM(78), SITE(46432)))); }) : 0.0);
(void)(h5_39202 = ({ double t74615 = h5_39202; (t74615 + ({ double t74614 = ({ double t74611 = ({ Value t74608 = get(e_39203, NM(203), SITE(46434)); (num(t74608) * (truthy(get(e_39203, NM(54), SITE(46436))) ? ((b_39206 < 1.0) ? ((1.0 + std::cos((b_39206 * M_PI))) / 2.0) : 0.0) : (1.0 - f4756(Value((({ double t74607 = (a2_39200 - num(m3_39205)); (t74607 / num(get(e_39203, NM(78), SITE(46435)))); }) + 0.5)))))); }); (t74611 * (less(get(e_39203, NM(257), SITE(46439)), Value(0.0), 1) ? f4756(Value(({ double t74610 = (num(y_39197) - num(get(e_39203, NM(257), SITE(46437)))); (t74610 / num(({ const Value t74609 = get(e_39203, NM(1864), SITE(46438)); truthy(t74609) ? t74609 : Value(8.0); }))); }))) : 1.0)); }); (t74614 * f4756(Value(({ double t74613 = (num(get(e_39203, NM(258), SITE(46440))) - num(y_39197)); (t74613 / num(({ const Value t74612 = get(e_39203, NM(247), SITE(46441)); truthy(t74612) ? t74612 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t74619 = ({ double t74617 = h5_39202; (t74617 * num(({ const Value t74616[] = {Value(((num(W9_39199) - a2_39200) / 5.0))}; call(G.clamp4_256, undefined, t74616, uint32_t(1)); }))); }); (t74619 + (num(({ const Value t74618 = get(get(E2_39069, NM(1318), SITE(46442)), NM(1865), SITE(46443)); !t74618.none() ? t74618 : Value(2.4); })) * (1.0 - (q2_39201 * q2_39201)))); }));
}
// back5 119601
Value f4867(Value p_39869, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
return ({ Value t75088 = element(p_39869, 0.0); f4769(t75088, element(p_39869, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
Value w4867(const Call& c) { (void)c; const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]); return Value(f4867(c[0], tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077)); }
// function 119828
Value w4908(const Call& c) { (void)c;   const Value r_40059 = c.fn->held_()[0];  Value p_40078 = c[0]; 
return ({ Arr* t75217 = array(2); spread(t75217, p_40078); t75217->push(r_40059); Value{t75217}; });
}
// most2 137557
double f4983(Value l_40495, Value pad3_40496, double room8_40484) { 
return Jmax(1.0, ({ Value t76464 = lengthOf(l_40495, SITE(47297)); Jmin(num(t76464), std::floor(((room8_40484 + 6.0) / num(add(add(({ const Value t76460 = global(NM(14), SITE(47298)); ({ Arr* t76461 = array(1); spread(t76461, ({ const Value t76462 = l_40495; ({ const Value t76463[] = {Value(function(w4984, "", 1, {}, 2))}; invoke(t76462, NM(16), SITE(47299), t76463, uint32_t(1)); }); })); const Value t76461r = invoke(t76460, NM(251), SITE(47300), t76461->a, uint32_t(t76461->n)); keep(t76461); t76461r; }); }), pad3_40496), Value(6.0)))))); }));
}
// function 158383
Value w5164(const Call& c) { (void)c;   Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_41867 = c.fn->held_()[1]; const Value c2_41865 = c.fn->held_()[2];  Value x_41870 = c[0]; 
return ({ const bool t79046 = equal(get(element(FAULTS2_41780->v, get(x_41870, NM(202), SITE(49035))), NM(1849), SITE(49036)), TX(60)); !t79046 ? Value(t79046) : ({ const Value t79045 = ({ const Value t79041 = get(o_41867, NM(1992), SITE(49037)); ({ const Value t79042[] = {Value(function(w5165, "", 1, {x_41870}, 2))}; invoke(t79041, NM(56), SITE(49038), t79042, uint32_t(1)); }); }); truthy(t79045) ? t79045 : Value(!truthy(({ const Value t79043 = get(get(c2_41865, NM(478), SITE(49039)), NM(1595), SITE(49040)); ({ const Value t79044[] = {get(x_41870, NM(202), SITE(49041))}; invoke(t79043, NM(306), SITE(49042), t79044, uint32_t(1)); }); }))); }); });
}
// function 158684
Value w5182(const Call& c) { (void)c;   const Value c2_41920 = c.fn->held_()[0];  Value g_41921 = c[0]; 
return Value(({ Value t79210 = get(g_41921, NM(1072), SITE(49246)); !equal(t79210, get(c2_41920, NM(50), SITE(49247))); }));
}
// plan9 158777
Value f5199(Value s2_41977, Value c2_41978, Value k_41979, Value base10_41980, Box* ready7_41792, Box* ch2_41797, Box* cap4_41808, Box* cond2_41799, Box* ours3_41801, Box* sec7_41813, Box* par_41814, Box* money2_41810, Box* stamp3_41790, Box* needs2_41815, Value K_41777, Box* GEAR2_41781) { Globals& G = *now_; 
Value q2_41981 = element(G.KITS_122, k_41979); Value mine5_41982 = ({ const Value t79374 = f5211(s2_41977); ({ const Value t79375[] = {Value(function(w5200, "", 1, {k_41979}, 2))}; invoke(t79374, NM(53), SITE(49414), t79375, uint32_t(1)); }); }); Value off3_41983 = (truthy(f5215(s2_41977, c2_41978, stamp3_41790)) ? (truthy(get(c2_41978, NM(2037), SITE(49418))) ? TX(2896) : (({ Value t79379 = ({ Value t79377; t79377 = ({ const Value t79378 = get(s2_41977, NM(2038), SITE(49415)); if (t79378.none()) goto L79376; get(t79378, NM(132), SITE(49416)); }); L79376: t79377; }); equal(t79379, get(c2_41978, NM(50), SITE(49417))); }) ? TX(2913) : TX(2))) : TX(2883)); Value donors_41984 = ({ const Value t79380 = get(s2_41977, NM(1431), SITE(49419)); ({ const Value t79381[] = {Value(function(w5201, "", 1, {c2_41978, q2_41981, Value(reinterpret_cast<uint64_t>(ready7_41792), 0), s2_41977}, 2))}; invoke(t79380, NM(53), SITE(49420), t79381, uint32_t(1)); }); }); Value g_41985 = get(base10_41980, NM(2034), SITE(49421));
if (truthy(lengthOf(mine5_41982, SITE(49422)))) {
(void)({ const Value t79382 = g_41985; ({ const Value t79383[] = {made(SHAPE(751), {TX(2914), TX(2915), ({ const Value t79384 = mine5_41982; ({ const Value t79385[] = {Value(function(w5202, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), c2_41978, Value(reinterpret_cast<uint64_t>(cap4_41808), 0), q2_41981, Value(reinterpret_cast<uint64_t>(cond2_41799), 0), off3_41983}, 2))}; invoke(t79384, NM(16), SITE(49423), t79385, uint32_t(1)); }); })})}; invoke(t79382, NM(2), SITE(49424), t79383, uint32_t(1)); }); });
}
(void)({ const Value t79386 = g_41985; ({ const Value t79387[] = {made(SHAPE(751), {(truthy(lengthOf(mine5_41982, SITE(49425))) ? TX(2916) : TX(2917)), (truthy(lengthOf(mine5_41982, SITE(49426))) ? TX(2) : TX(2918)), ({ Arr* t79388 = array(2); spread(t79388, ({ const Value t79389 = listed({TX(2919), TX(2920)}); ({ const Value t79390[] = {Value(function(w5203, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), q2_41981, c2_41978, k_41979, s2_41977, off3_41983}, 2))}; invoke(t79389, NM(16), SITE(49427), t79390, uint32_t(1)); }); })); spread(t79388, ({ const Value t79391 = donors_41984; ({ const Value t79392[] = {Value(function(w5204, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(ours3_41801), 0), c2_41978, k_41979, q2_41981, s2_41977, off3_41983}, 2))}; invoke(t79391, NM(16), SITE(49428), t79392, uint32_t(1)); }); })); Value{t79388}; })})}; invoke(t79386, NM(2), SITE(49429), t79387, uint32_t(1)); }); });
(void)({ const Value t79393 = g_41985; ({ const Value t79394[] = {({ Value t79395 = Value(array()); f5274(k_41979, t79395, (truthy(lengthOf(mine5_41982, SITE(49430))) ? TX(2815) : TX(2)), Value(false), money2_41810); })}; invoke(t79393, NM(2), SITE(49431), t79394, uint32_t(1)); }); });
return ({ Obj* t79396 = object(6); copyInto(t79396, base10_41980); t79396->put(NM(446), Value(0.0)); t79396->put(NM(82), get(q2_41981, NM(65), SITE(49432))); t79396->put(NM(39), ({ const Value t79397 = glue({get(q2_41981, NM(39), SITE(49433)), TX(231), f5276(s2_41977, c2_41978, get(q2_41981, NM(1071), SITE(49434)), needs2_41815, par_41814, K_41777, sec7_41813, GEAR2_41781)}); invoke(t79397, NM(611), SITE(49435), nullptr, uint32_t(0)); })); t79396->put(NM(653), listed({TX(1441), Value(toStr(get(c2_41978, NM(50), SITE(49436))))})); t79396->put(NM(1913), listed({listed({TX(2890), glue({({ const Value t79398[] = {({ const Value t79399[] = {get(c2_41978, NM(141), SITE(49437))}; call(par_41814->v, undefined, t79399, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79398, uint32_t(1)); }), TX(2756)})}), listed({TX(2921), glue({({ const Value t79400[] = {({ const Value t79401[] = {get(q2_41981, NM(1071), SITE(49438))}; call(par_41814->v, undefined, t79401, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79400, uint32_t(1)); }), TX(2756)})}), listed({TX(2922), Value(toStr(({ const Value t79402[] = {k_41979}; call(G.eveningsOf_5029, undefined, t79402, uint32_t(1)); })))}), listed({TX(2923), ({ const Value t79403[] = {({ const Value t79404[] = {k_41979}; call(G.partsOf2_5028, undefined, t79404, uint32_t(1)); })}; call(money2_41810->v, undefined, t79403, uint32_t(1)); })})})); Value{t79396}; });
}
// sellengine 158585
Value w5257(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; const Value need3_41787 = c.fn->held_()[1]; Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_42134 = c[0]; Value eid_42135 = c[1]; 
(void)({ const Value t79840[] = {s2_42134}; call(free4_41816, undefined, t79840, uint32_t(1)); });
Value e_42136 = ({ const Value t79841 = f5211(s2_42134); ({ const Value t79842[] = {Value(function(w5258, "", 1, {eid_42135}, 2))}; invoke(t79841, NM(381), SITE(49870), t79842, uint32_t(1)); }); });
(void)({ const Value t79843[] = {e_42136, TX(2996)}; call(need3_41787, undefined, t79843, uint32_t(2)); });
Value v_42137 = f5230(e_42136, round53_41811);
(void)({ const Value t79844[] = {s2_42134, v_42137, TX(2991)}; call(pay2_41784->v, undefined, t79844, uint32_t(3)); });
(void)({ Value t79848 = get(s2_42134, NM(643), SITE(49872)); ({ const Value t79847 = ({ const Value t79845 = f5211(s2_42134); ({ const Value t79846[] = {Value(function(w5259, "", 1, {e_42136}, 2))}; invoke(t79845, NM(53), SITE(49871), t79846, uint32_t(1)); }); }); set(t79848, NM(2048), t79847, SITE(49873)); t79847; }); });
(void)({ const Value t79849[] = {s2_42134, glue({TX(3010), get(({ Value t79850 = G.KITS_122; element(t79850, get(e_42136, NM(164), SITE(49874))); }), NM(101), SITE(49875)), TX(3011), ({ const Value t79851[] = {v_42137}; call(money2_41810->v, undefined, t79851, uint32_t(1)); }), TX(3012)})}; call(note2_41783->v, undefined, t79849, uint32_t(2)); });
return undefined;
}
// ev 158741
Value f5273(Value n3_42165) { 
return glue({n3_42165, TX(3020), (less(n3_42165, Value(1.0), 1) ? TX(372) : TX(2))});
}
// function 159894
Value w5297(const Call& c) { (void)c;   const Value st4_42255 = c.fn->held_()[0]; const Value x_42256 = c.fn->held_()[1];  Value t2_42261 = c[0]; 
return ({ const bool t80107 = (!truthy(({ const Value t80099 = get(st4_42255, NM(1976), SITE(50129)); ({ const Value t80100[] = {element(t2_42261, 0.0)}; invoke(t80099, NM(306), SITE(50130), t80100, uint32_t(1)); }); })) && (less(get(x_42256, NM(146), SITE(50133)), Value(1.0), 0) ? (equal(element(t2_42261, 1.0), Value(1.0)) && equal(element(t2_42261, 2.0), Value(99.0))) : (({ Value t80101 = get(x_42256, NM(146), SITE(50131)); less(t80101, element(t2_42261, 1.0), 3); }) && ({ Value t80102 = get(x_42256, NM(146), SITE(50132)); less(t80102, element(t2_42261, 2.0), 2); })))); !t80107 ? Value(t80107) : ({ const bool t80106 = !truthy(element(t2_42261, 5.0)); t80106 ? Value(t80106) : ({ const Value t80103 = t2_42261; const Value t80104 = element(t80103, Value(5.0)); ({ const Value t80105[] = {x_42256}; call(t80104, t80103, t80105, uint32_t(1)); }); }); }); });
}
// function 160586
Value w5381(const Call& c) { (void)c;     Value x_42549 = c[0]; 
return element(x_42549, 0.0);
}
// function 160706
Value w5387(const Call& c) { (void)c;     Value x_42569 = c[0]; 
return get(x_42569, NM(2150), SITE(50951));
}
// function 160770
Value w5398(const Call& c) { (void)c;   const Value now4_42599 = c.fn->held_()[0];  Value l_42605 = c[0]; 
return Value(less(get(l_42605, NM(1013), SITE(51073)), now4_42599, 3));
}
// function 162084
Value w5459(const Call& c) { (void)c;   const Value q2_42780 = c.fn->held_()[0];  Value g_42808 = c[0]; 
return Value(!equal(g_42808, get(q2_42780, NM(266), SITE(51729))));
}
// function 162637
Value w5503(const Call& c) { (void)c;   const Value e_42970 = c.fn->held_()[0];  Value l_43000 = c[0]; 
return (truthy(get(e_42970, NM(572), SITE(52757))) ? ({ Obj* t82823 = object(2); copyInto(t82823, l_43000); t82823->put(NM(2132), null); Value{t82823}; }) : l_43000);
}
// function 162920
Value w5551(const Call& c) { (void)c;   const Value can5_43135 = c.fn->held_()[0];  Value r_43139 = c[0]; 
return Value(!equal(r_43139, element(can5_43135, 0.0)));
}
// function 162980
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43170 = c.fn->held_()[0];  Value c2_43175 = c[0]; 
return (truthy(get(c2_43175, NM(1066), SITE(53427))) ? ({ const Value t83524[] = {s2_43170, c2_43175}; call(G.guard_5318, undefined, t83524, uint32_t(2)); }) : c2_43175);
}
// wreck 163829
Value w5596(const Call& c) { Globals& G = *now_; (void)c;     Value p_43310 = c[0]; Value x_43311 = c[1]; Value y_43312 = c[2]; Value k_43313 = c[3]; const Value t83873 = listOf(c[4]); Value i_43314 = element(t83873, 0.0); Value coat3_43315 = element(t83873, 1.0); Value u_43316 = element(t83873, 2.0); Value hollow_43317 = c[5]; 
Value A3_43318 = element(G.ART_971, i_43314); Value n3_43319 = lengthOf(get(A3_43318, NM(588), SITE(53634)), SITE(53635)); Value off3_43320 = (less(u_43316, Value(0.25), 1) ? (less(u_43316, Value(0.5), 1) ? ({ const Value t83874 = get(A3_43318, NM(588), SITE(53636)); ({ const Value t83875[] = {Value(function(w5597, "", 2, {}, 2))}; invoke(t83874, NM(16), SITE(53637), t83875, uint32_t(1)); }); }) : listed({Value((num(n3_43319) - 1.0))})) : null);
(void)({ const Value t83876 = p_43310; ({ const Value t83877[] = {i_43314, x_43311, y_43312, k_43313, made(SHAPE(879), {coat3_43315, Value(1.0), off3_43320, hollow_43317})}; invoke(t83876, NM(1072), SITE(53638), t83877, uint32_t(5)); }); });
if (truthy(off3_43320)) {
for (Walk t83878(off3_43320); t83878.next();) { Value q2_43323 = t83878.now();
(void)({ const Value t83879 = p_43310; ({ const Value t83880[] = {Value((num(add(x_43311, Value((num(get(element(get(A3_43318, NM(588), SITE(53639)), q2_43323), NM(7), SITE(53640))) * num(k_43313))))) - 0.02)), y_43312, Value(0.04), Value(((num(get(element(get(A3_43318, NM(588), SITE(53641)), q2_43323), NM(8), SITE(53642))) * num(k_43313)) * 0.8)), TX(3848), Value(0.0)}; invoke(t83879, NM(158), SITE(53643), t83880, uint32_t(6)); }); });
}
}
if (less(u_43316, Value(0.75), 1)) {
(void)({ const Value t83881 = p_43310; ({ const Value t83882[] = {add(x_43311, Value((0.1 * num(k_43313)))), add(y_43312, Value((0.3 * num(k_43313)))), Value((0.5 * num(k_43313))), Value((0.5 * num(k_43313))), TX(3849), Value(0.0)}; invoke(t83881, NM(158), SITE(53644), t83882, uint32_t(6)); }); });
}
return undefined;
}
// function 164481
Value w5659(const Call& c) { (void)c;     Value p2_43519 = c[0]; 
(void)({ const Value t84317 = p2_43519; ({ const Value t84318[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(495), Value(0.8), Value(0.008)}; invoke(t84317, NM(158), SITE(53932), t84318, uint32_t(7)); }); });
(void)({ const Value t84319 = p2_43519; ({ const Value t84320[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(488), Value(0.5), Value(0.005)}; invoke(t84319, NM(158), SITE(53933), t84320, uint32_t(7)); }); });
return undefined;
}
// outBelow 164942
Value f5707(Value c2_43688, Value what_43689, Value ACTS3_43690) { Globals& G = *now_; 
const Value t84635 = c2_43688; needObject(t84635); Value G17_43691 = get(t84635, NM(452), SITE(54135)); Value i1_43692 = ({ const Value t84636 = get(c2_43688, NM(2272), SITE(54136)); !t84636.none() ? t84636 : get(G17_43691, NM(141), SITE(54137)); }); Value i2_43693 = ({ const Value t84637 = get(c2_43688, NM(2273), SITE(54138)); !t84637.none() ? t84637 : get(G17_43691, NM(141), SITE(54139)); }); bool swap3_43694 = equal(what_43689, TX(2814)); double H6_43695 = ({ Value t84640 = element(({ const Value t84638[] = {i1_43692}; call(G.engineSize_1784, undefined, t84638, uint32_t(1)); }), 1.0); Jmax(num(t84640), num((swap3_43694 ? element(({ const Value t84639[] = {i2_43693}; call(G.engineSize_1784, undefined, t84639, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_43696 = ({ const Value t84641[] = {G17_43691, Value(H6_43695)}; call(G.highFor_5399, undefined, t84641, uint32_t(2)); }); Value X_43697 = get(G17_43691, NM(1996), SITE(54140)); Value y02_43698 = add(up6_43696, Value(0.2)); double y12_43699 = 0.18; double end_43700 = (num(get(G17_43691, NM(665), SITE(54141))) - 0.62); double mx_43701 = ((num(get(G17_43691, NM(665), SITE(54142))) - 0.62) - 0.86); Value a2_43702 = (swap3_43694 ? ({ const Value t84642 = ACTS3_43690; ({ const Value t84643[] = {({ Obj* t84644 = object(2); copyInto(t84644, c2_43688); t84644->put(NM(696), TX(2952)); Value{t84644}; })}; invoke(t84642, NM(1912), SITE(54143), t84643, uint32_t(1)); }); }) : null); double T1_43703 = (swap3_43694 ? 3.75 : 9.0);
Value at15_43704 = Value(function(w5708, "at15", 1, {Value(T1_43703), y02_43698, Value(y12_43699), Value(swap3_43694), X_43697, Value(end_43700), c2_43688, Value(mx_43701), up6_43696, i1_43692, i2_43693}, 2));
if (!swap3_43694) {
return made(SHAPE(895), {TX(1441), listed({add(get(G17_43691, NM(665), SITE(54144)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t84645 = get(c2_43688, NM(1395), SITE(54145)); truthy(t84645) ? t84645 : get(c2_43688, NM(696), SITE(54146)); }), TX(1441)})}), listed({listed({Value(0.02), TX(4002)}), listed({Value(0.96), TX(4003), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4009), Value(0.0), Value(0.5), Value(4.4)})}), at15_43704});
}
return ({ Obj* t84646 = object(6); copyInto(t84646, a2_43702); t84646->put(NM(2266), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t84646->put(NM(276), ({ const Value t84647 = get(a2_43702, NM(276), SITE(54147)); ({ const Value t84648[] = {Value(function(w5712, "", 1, {c2_43688}, 2))}; invoke(t84647, NM(16), SITE(54148), t84648, uint32_t(1)); }); })); t84646->put(NM(348), Value(function(w5713, "view", 1, {G17_43691, a2_43702}, 2))); t84646->put(NM(2264), ({ const Value t84649 = get(a2_43702, NM(2264), SITE(54149)); ({ const Value t84650[] = {Value(function(w5714, "", 1, {}, 2))}; invoke(t84649, NM(53), SITE(54150), t84650, uint32_t(1)); }); })); t84646->put(NM(54), Value(function(w5715, "at", 1, {at15_43704, a2_43702, c2_43688, Value(T1_43703), y02_43698, Value(y12_43699), Value(swap3_43694), X_43697, Value(end_43700), Value(mx_43701), up6_43696, i1_43692, i2_43693}, 2))); Value{t84646}; });
}
// function 165281
Value w5729(const Call& c) { (void)c;     Value p2_43799 = c[0]; 
(void)({ const Value t84872 = p2_43799; ({ const Value t84873[] = {TX(4056), TX(3940), TX(4057), Value(0.006)}; invoke(t84872, NM(248), SITE(54261), t84873, uint32_t(4)); }); });
return undefined;
}
// function 165364
Value w5743(const Call& c) { (void)c;   const Value r_43832 = c.fn->held_()[0];  Value p3_43836 = c[0]; 
return ({ const Value t85017 = p3_43836; ({ const Value t85018[] = {Value((-0.005)), Value((num(r_43832) - 0.003)), Value(0.01), Value(0.011), TX(4114), Value(0.0)}; invoke(t85017, NM(158), SITE(54331), t85018, uint32_t(6)); }); });
}
// function 168515
Value w6045(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44749 = c.fn->held_()[0]; const Value up6_44753 = c.fn->held_()[1]; const bool off3_44754 = truthy(c.fn->held_()[2]);  Value p2_44761 = c[0]; 
return ({ const Value t87462[] = {p2_44761, t_44749, up6_44753, Value(off3_44754), Value(function(w6046, "", 1, {}, 2))}; call(G.loader_5557, undefined, t87462, uint32_t(5)); });
}
// fx 169146
Value w6189(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_45296 = c.fn->held_()[0]; const double wx_45292 = num(c.fn->held_()[1]); const double wy_45293 = num(c.fn->held_()[2]); const Value t_45295 = c.fn->held_()[3];  Value x_45299 = c[0]; Value V5_45300 = c[1]; Value X_45301 = c[2]; 
if (truthy(arc2_45296)) {
(void)({ const Value t88454[] = {x_45299, ({ const Value t88455[] = {Value(wx_45292)}; call(X_45301, undefined, t88455, uint32_t(1)); }), Value(({ Value t88456 = get(V5_45300, NM(8), SITE(56293)); (num(t88456) - (wy_45293 * num(get(V5_45300, NM(164), SITE(56294))))); })), get(V5_45300, NM(164), SITE(56295)), t_45295, Value(22.0), Value(0.7)}; call(G.sparks2_5363, undefined, t88454, uint32_t(7)); });
}
return undefined;
}
// at15 170023
Value f6229(double k_45483, Value v_45484, Value s2_45485) { 
return (truthy(Jmod(k_45483, 2.0)) ? Value((((k_45483 + 1.0) * num(s2_45485)) - num(v_45484))) : add(Value((k_45483 * num(s2_45485))), v_45484));
}
// function 171504
Value w6237(const Call& c) { (void)c;   const Value cx_45522 = c.fn->held_()[0]; const Value cy_45523 = c.fn->held_()[1];  Value a2_45529 = c[0]; Value r_45530 = c[1]; 
return listed({add(cx_45522, Value((std::cos(num(a2_45529)) * num(r_45530)))), add(cy_45523, Value((std::sin(num(a2_45529)) * num(r_45530))))});
}
// view 171698
Value w6250(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_45597 = c.fn->held_()[0]; const Value B13_45598 = c.fn->held_()[1]; const Value f3_45591 = c.fn->held_()[2]; const Value G17_45588 = c.fn->held_()[3]; const Value C6_45599 = c.fn->held_()[4]; const double sill3_45602 = num(c.fn->held_()[5]); const Value D10_45600 = c.fn->held_()[6]; const Value e_45592 = c.fn->held_()[7]; const Value P15_45587 = c.fn->held_()[8];  Value t_45603 = c[0]; 
return (truthy(({ const Value t88988[] = {t_45603, A3_45597, B13_45598}; call(G.on10_5688, undefined, t88988, uint32_t(3)); })) ? listed({({ const Value t88979[] = {add(get(f3_45591, NM(7), SITE(56662)), Value(0.28)), Value((num(get(G17_45588, NM(1996), SITE(56663))) - 0.1)), ({ const Value t88980[] = {t_45603, add(A3_45597, Value(0.6)), Value((num(B13_45598) - 0.3))}; call(G.S24_5687, undefined, t88980, uint32_t(3)); })}; call(G.mix30_5684, undefined, t88979, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t88987[] = {t_45603, B13_45598, C6_45599}; call(G.on10_5688, undefined, t88987, uint32_t(3)); })) ? listed({({ const Value t88981[] = {add(get(G17_45588, NM(160), SITE(56664)), Value(0.5)), Value((num(get(G17_45588, NM(160), SITE(56665))) - 0.45)), ({ const Value t88982[] = {t_45603, B13_45598, C6_45599}; call(G.S24_5687, undefined, t88982, uint32_t(3)); })}; call(G.mix30_5684, undefined, t88981, uint32_t(3)); }), Value(sill3_45602), Value(2.7)}) : (truthy(({ const Value t88986[] = {t_45603, C6_45599, D10_45600}; call(G.on10_5688, undefined, t88986, uint32_t(3)); })) ? listed({({ const Value t88983[] = {add(get(e_45592, NM(7), SITE(56666)), Value(0.5)), add(get(e_45592, NM(7), SITE(56667)), Value(0.12)), ({ const Value t88984[] = {t_45603, C6_45599, add(C6_45599, Value(1.6))}; call(G.S24_5687, undefined, t88984, uint32_t(3)); })}; call(G.mix30_5684, undefined, t88983, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t88985[] = {P15_45587, G17_45588}; call(G.look5_5698, undefined, t88985, uint32_t(2)); }))));
}
// function 171767
Value w6263(const Call& c) { (void)c;   const Value g_45666 = c.fn->held_()[0]; const Value G17_45647 = c.fn->held_()[1]; const Value d_45645 = c.fn->held_()[2]; const Value t_45660 = c.fn->held_()[3];  Value p_45668 = c[0]; 
return ({ const Value t89107 = p_45668; ({ const Value t89108[] = {g_45666, Value(0.0), Value(function(w6264, "", 1, {G17_45647, d_45645, t_45660}, 2))}; invoke(t89107, NM(458), SITE(56772), t89108, uint32_t(3)); }); });
}
// function 171815
Value w6279(const Call& c) { (void)c;   const Value l_45706 = c.fn->held_()[0];  Value c2_45716 = c[0]; 
return Value(({ Value t89235 = get(c2_45716, NM(50), SITE(56870)); equal(t89235, get(get(l_45706, NM(1072), SITE(56871)), NM(50), SITE(56872))); }));
}
// function 171913
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45817 = c.fn->held_()[0]; const Value d_45816 = c.fn->held_()[1]; const Value t_45825 = c.fn->held_()[2]; const double A3_45821 = num(c.fn->held_()[3]);  Value p_45828 = c[0]; 
return ({ const Value t89348[] = {p_45828, get(P15_45817, NM(160), SITE(56952)), Value(1.3), d_45816, ({ const Value t89349[] = {t_45825, Value((A3_45821 + 0.5)), Value((A3_45821 + 2.6))}; call(G.S35_5713, undefined, t89349, uint32_t(3)); })}; call(G.page2_5722, undefined, t89348, uint32_t(5)); });
}
// function 171963
Value w6318(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_45841 = c.fn->held_()[0]; const Value t_45844 = c.fn->held_()[1]; const double B13_45840 = num(c.fn->held_()[2]); const Value d_45833 = c.fn->held_()[3]; const Value pour_45845 = c.fn->held_()[4]; const bool late3_45846 = truthy(c.fn->held_()[5]);  Value p_45861 = c[0]; 
(void)({ const Value t89382 = p_45861; ({ const Value t89383[] = {table10_45841, Value(0.0), Value(function(w6319, "", 1, {t_45844, Value(B13_45840), d_45833}, 2))}; invoke(t89382, NM(458), SITE(56974), t89383, uint32_t(3)); }); });
Value q2_45862 = (truthy(pour_45845) ? listed({add(table10_45841, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_45846 ? null : listed({add(table10_45841, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_45862)) {
(void)({ const Value t89384 = p_45861; ({ const Value t89385[] = {element(q2_45862, 0.0), element(q2_45862, 1.0), Value(function(w6322, "", 1, {}, 2)), element(q2_45862, 2.0)}; invoke(t89384, NM(458), SITE(56975), t89385, uint32_t(4)); }); });
}
if (truthy(({ const Value t89386[] = {t_45844, Value((B13_45840 + 0.9)), Value((B13_45840 + 3.0))}; call(G.on11_5714, undefined, t89386, uint32_t(3)); }))) {
(void)({ const Value t89387 = p_45861; ({ const Value t89388[] = {listed({listed({add(table10_45841, Value(0.06)), Value(1.33)}), listed({add(table10_45841, Value(0.03)), Value(1.12)}), listed({add(table10_45841, Value(0.02)), Value(0.95)})}), TX(4678), Value(0.012)}; invoke(t89387, NM(204), SITE(56976), t89388, uint32_t(3)); }); });
}
return undefined;
}
// ring6 183191
Value f6446() { Globals& G = *now_; 
Value e_46378 = (truthy(({ const bool t91625 = (equal(get(G.S36_6039, NM(348), SITE(59319)), TX(39)) && equal(get(G.S36_6039, NM(1158), SITE(59320)), TX(39))); !t91625 ? Value(t91625) : get(G.venue_6331, NM(151), SITE(59321)); })) ? get(G.venue_6331, NM(220), SITE(59318)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_46379 = ({ const Value t91626 = e_46378; invoke(t91626, NM(17), SITE(59322), nullptr, uint32_t(0)); });
if (truthy(({ const bool t91628 = equal(k_46379, G.rung_6383); !t91628 ? Value(t91628) : ({ const bool t91627 = !truthy(element(e_46378, 0.0)); t91627 ? Value(t91627) : Value(Jmod((G.rings3_6384 = (G.rings3_6384 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t91629 = !equal(k_46379, G.rung_6383); t91629 ? Value(t91629) : element(e_46378, 0.0); }))) {
{
if ((equal(get(G.S36_6039, NM(1158), SITE(59323)), TX(2859)) && !truthy(element(e_46378, 0.0)))) {
(void)({ const Value t91630 = null; set(G.tour_6330, NM(220), t91630, SITE(59324)); t91630; });
}
(void)({ const Value t91631 = G.host3_6020; ({ const Value t91632[] = {TX(5088), made(SHAPE(1114), {element(e_46378, 0.0), element(e_46378, 1.0), element(e_46378, 2.0), element(e_46378, 3.0)})}; invoke(t91631, NM(2387), SITE(59325), t91632, uint32_t(2)); }); });
}
}
(void)(G.rung_6383 = k_46379);
return undefined;
}
// word4 183410
Value f6456(Value c2_46408) { Globals& G = *now_; 
return ({ const Value t91899 = G.pad2_6356; ({ const Value t91900[] = {element(({ const Value t91901[] = {c2_46408}; call(G.codes_5006, undefined, t91901, uint32_t(1)); }), 0.0)}; invoke(t91899, NM(65), SITE(59612), t91900, uint32_t(1)); }); });
}
// bigSpeed 734
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value x_46677 = c[0]; Value t_46678 = c[1]; Value l_46679 = c[2]; Value y_46680 = c[3]; Value small11_46681 = c[4]; Value gear_46682 = c[5]; 
Value X_46683 = l_46679;
if (truthy(gear_46682)) {
{
(void)({ Value t92677 = (equal(get(t_46678, NM(38), SITE(60393)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46678, NM(38), SITE(60392))) ? TX(18) : get(t_46678, NM(38), SITE(60391)))); Value t92678 = add(X_46683, Value(7.0)); Value t92679 = ({ const Value t92676[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t92676, uint32_t(2)); }); f4(x_46677, t92677, t92678, y_46680, t92679, get(G.C_30, NM(572), SITE(60394)), TX(11)); });
(void)(X_46683 = add(X_46683, Value(21.0)));
}
}
(void)({ const Value t92681 = ({ const Value t92680[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t92680, uint32_t(2)); }); set(x_46677, NM(26), t92681, SITE(60395)); t92681; });
Value W9_46684 = get(({ const Value t92682 = x_46677; ({ const Value t92683[] = {TX(5175)}; invoke(t92682, NM(28), SITE(60396), t92683, uint32_t(1)); }); }), NM(29), SITE(60397));
(void)({ const Value t92684 = TX(9); set(x_46677, NM(31), t92684, SITE(60398)); t92684; });
(void)({ const Value t92685 = get(G.C_30, NM(39), SITE(60399)); set(x_46677, NM(27), t92685, SITE(60400)); t92685; });
(void)({ const Value t92686 = x_46677; ({ const Value t92687[] = {Value(toStr(Value(Jround(({ double t92689 = std::fabs(num(({ const Value t92688 = get(t_46678, NM(1907), SITE(60401)); truthy(t92688) ? t92688 : Value(0.0); }))); (t92689 * num(get(G.U_21, NM(164), SITE(60402)))); }))))), add(X_46683, W9_46684), y_46680}; invoke(t92686, NM(33), SITE(60403), t92687, uint32_t(3)); }); });
(void)({ const Value t92690 = TX(13); set(x_46677, NM(31), t92690, SITE(60404)); t92690; });
(void)({ const Value t92692 = ({ const Value t92691[] = {Value((truthy(small11_46681) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t92691, uint32_t(2)); }); set(x_46677, NM(26), t92692, SITE(60405)); t92692; });
(void)({ const Value t92693 = get(G.C_30, NM(572), SITE(60406)); set(x_46677, NM(27), t92693, SITE(60407)); t92693; });
(void)({ const Value t92694 = x_46677; ({ const Value t92695[] = {get(G.U_21, NM(146), SITE(60408)), add(add(X_46683, W9_46684), Value(4.0)), y_46680}; invoke(t92694, NM(33), SITE(60409), t92695, uint32_t(3)); }); });
return ({ Value t92698 = add(add(X_46683, W9_46684), Value(4.0)); add(t92698, get(({ const Value t92696 = x_46677; ({ const Value t92697[] = {get(G.U_21, NM(146), SITE(60410))}; invoke(t92696, NM(28), SITE(60411), t92697, uint32_t(1)); }); }), NM(29), SITE(60412))); });
}
// bend 1565
Value w6698(const Call& c) { (void)c;     Value r_47328 = c[0]; 
double m3_47329 = ((std::ceil(((num(r_47328) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_47329), Value(118.0)})});
}
// back 2959
Value w6805(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48085 = c[0]; Value S37_48086 = c[1]; Value D10_48087 = c[2]; 
Value W9_48088 = TX(5508); Value st4_48089 = made(SHAPE(1136), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t95990 = p_48085; ({ const Value t95991[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t95992 = p_48085; ({ const Value t95993[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5746), TX(5747), TX(5748)}; invoke(t95992, NM(618), SITE(62667), t95993, uint32_t(7)); }); }), TX(5749), Value(1.4)}; invoke(t95990, NM(307), SITE(62668), t95991, uint32_t(5)); }); });
{ double i_48090 = 0.0;
for (; (i_48090 < 60.0); (i_48090 = (i_48090 + 1.0))) {
(void)({ const Value t95995 = p_48085; ({ const Value t95996[] = {TX(5750), Value(0.7), Value(((-180.0) + Jmod((i_48090 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_48090 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_48090 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_48090 * 37.0), 14.0)))}; invoke(t95995, NM(49), SITE(62669), t95996, uint32_t(6)); }); });
} }
(void)({ const Value t95997 = p_48085; ({ const Value t95998[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5280), TX(5751), Value(1.0)}; invoke(t95997, NM(307), SITE(62670), t95998, uint32_t(5)); }); });
for (Walk t95999(({ Arr* t96001 = array(3); t96001->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t96001->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t96001, ({ const Value t96002 = get(self, NM(1191), SITE(62671)); ({ const Value t96003[] = {Value(function(w6806, "", 1, {}, 2))}; invoke(t96002, NM(16), SITE(62672), t96003, uint32_t(1)); }); })); Value{t96001}; })); t95999.next();) { const Value t96000 = listOf(t95999.now()); Value x_48092 = element(t96000, 0.0); Value y_48093 = element(t96000, 1.0); Value r_48094 = element(t96000, 2.0);
{
(void)({ const Value t96004 = p_48085; ({ const Value t96005[] = {x_48092, y_48093, r_48094, Value(1.4), TX(5752)}; invoke(t96004, NM(48), SITE(62673), t96005, uint32_t(5)); }); });
(void)({ const Value t96006 = p_48085; ({ const Value t96007[] = {x_48092, y_48093, Value((num(r_48094) - 1.0)), TX(5421)}; invoke(t96006, NM(262), SITE(62674), t96007, uint32_t(4)); }); });
}
}
(void)({ const Value t96008 = p_48085; ({ const Value t96009[] = {S37_48086, get(S37_48086, NM(24), SITE(62675)), get(S37_48086, NM(251), SITE(62676)), Value(52.4), Value(4.0), TX(5688)}; invoke(t96008, NM(1047), SITE(62677), t96009, uint32_t(6)); }); });
(void)({ const Value t96010 = p_48085; ({ const Value t96011[] = {S37_48086, Value(55.0), made(SHAPE(1191), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48088, W9_48088, TX(5753)}), Value(5.0), TX(5531)})}; invoke(t96010, NM(2583), SITE(62678), t96011, uint32_t(3)); }); });
(void)({ const Value t96012 = p_48085; ({ const Value t96013[] = {S37_48086, Value(40.0), Value(10.6), W9_48088, made(SHAPE(1163), {st4_48089, TX(5531)})}; invoke(t96012, NM(2584), SITE(62679), t96013, uint32_t(5)); }); });
(void)({ const Value t96014 = p_48085; ({ const Value t96015[] = {add(add(TX(5270), get(S37_48086, NM(2585), SITE(62680))), TX(5690)), Value(58.0), Value(22.0), Value(6.0), TX(5687), made(SHAPE(1166), {Value(44.0)})}; invoke(t96014, NM(109), SITE(62681), t96015, uint32_t(6)); }); });
(void)({ const Value t96016[] = {p_48085, Value((-58.0)), Value(4.0), Value(55.0), f6681(D10_48087, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_48089, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_47222, undefined, t96016, uint32_t(6)); });
(void)({ const Value t96017 = p_48085; ({ const Value t96018[] = {get(U2_47203, NM(146), SITE(62682)), Value((-58.0)), Value(22.0), Value(6.4), TX(5687)}; invoke(t96017, NM(109), SITE(62683), t96018, uint32_t(5)); }); });
for (Walk t96019(({ const Value t96022 = get(self, NM(1191), SITE(62684)); invoke(t96022, NM(52), SITE(62685), nullptr, uint32_t(0)); })); t96019.next();) { const Value t96020 = listOf(t96019.now()); Value i_48095 = element(t96020, 0.0); const Value t96021 = listOf(element(t96020, 1.0)); Value X_48096 = element(t96021, 0.0); Value y_48097 = element(t96021, 1.0); Value n3_48098 = element(t96021, 2.0); Value a2_48099 = element(t96021, 3.0); Value b_48100 = element(t96021, 4.0); Value r_48101 = element(t96021, 5.0);
{
double f3_48102 = (num(r_48101) / 26.0);
{ double k_48103 = 0.0;
for (; (k_48103 <= 8.0); (k_48103 = (k_48103 + 1.0))) {
{
Value w_48104 = ({ const Value t96024[] = {Value(((-120.0) + (30.0 * k_48103)))}; call(clk2_47192, undefined, t96024, uint32_t(1)); }); double c2_48105 = std::cos(num(w_48104)); double s2_48106 = std::sin(num(w_48104)); bool q2_48107 = (Jmod(k_48103, 4.0) == 0.0);
(void)({ const Value t96025 = p_48085; ({ const Value t96026[] = {((less(i_48095, Value(2.0), 0) ? (k_48103 == 8.0) : (equal(i_48095, Value(4.0)) && (k_48103 == 0.0))) ? TX(5691) : W9_48088), Value((q2_48107 ? 1.9 : 1.0)), add(X_48096, Value((c2_48105 * num(r_48101)))), add(y_48097, Value((s2_48106 * num(r_48101)))), add(X_48096, Value(((c2_48105 * (q2_48107 ? 20.0 : 22.6)) * f3_48102))), add(y_48097, Value(((s2_48106 * (q2_48107 ? 20.0 : 22.6)) * f3_48102)))}; invoke(t96025, NM(49), SITE(62686), t96026, uint32_t(6)); }); });
}
} }
if (truthy(n3_48098)) {
{
(void)({ const Value t96027 = p_48085; ({ const Value t96028[] = {a2_48099, Value((num(X_48096) - (14.0 * f3_48102))), add(y_48097, Value((14.0 * f3_48102))), Value(6.0), W9_48088, ({ Obj* t96029 = object(2); copyInto(t96029, st4_48089); t96029->put(NM(2433), Value((16.0 * f3_48102))); Value{t96029}; })}; invoke(t96027, NM(2582), SITE(62687), t96028, uint32_t(6)); }); });
(void)({ const Value t96030 = p_48085; ({ const Value t96031[] = {b_48100, add(X_48096, Value((14.0 * f3_48102))), add(y_48097, Value((14.0 * f3_48102))), Value(6.0), W9_48088, ({ Obj* t96032 = object(2); copyInto(t96032, st4_48089); t96032->put(NM(2433), Value((16.0 * f3_48102))); Value{t96032}; })}; invoke(t96030, NM(2582), SITE(62688), t96031, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t96033 = p_48085; ({ const Value t96034[] = {a2_48099, Value((num(X_48096) - 10.0)), add(y_48097, Value(8.0)), Value(6.4), W9_48088, made(SHAPE(144), {Value(5.0)})}; invoke(t96033, NM(109), SITE(62689), t96034, uint32_t(6)); }); });
(void)({ const Value t96035 = p_48085; ({ const Value t96036[] = {b_48100, add(X_48096, Value(10.0)), add(y_48097, Value(8.0)), Value(6.4), W9_48088, made(SHAPE(144), {Value(5.0)})}; invoke(t96035, NM(109), SITE(62690), t96036, uint32_t(6)); }); });
}
}
(void)({ const Value t96037 = p_48085; ({ const Value t96038[] = {({ const Value t96039 = n3_48098; truthy(t96039) ? t96039 : TX(5226); }), X_48096, add(y_48097, Value((21.5 * f3_48102))), Value(5.0), TX(5687), made(SHAPE(1181), {Value(22.0), Value(4.0)})}; invoke(t96037, NM(109), SITE(62691), t96038, uint32_t(6)); }); });
}
}
return undefined;
}
// k 5156
Value f6990(double cx_49167, double cy_49168, double r_49169, double a0_49170, double a1_49171, double n3_49172, Value red_49173, Value p_49164) { Globals& G = *now_; 
(void)({ const Value t98318 = p_49164; ({ const Value t98319[] = {Value(cx_49167), Value(cy_49168), Value(r_49169), TX(5253)}; invoke(t98318, NM(262), SITE(64129), t98319, uint32_t(4)); }); });
(void)({ const Value t98320 = p_49164; ({ const Value t98321[] = {Value(cx_49167), Value(cy_49168), Value((r_49169 - 0.8)), Value(1.2), TX(5620)}; invoke(t98320, NM(48), SITE(64130), t98321, uint32_t(5)); }); });
(void)({ const Value t98322 = p_49164; ({ const Value t98323[] = {Value(cx_49167), Value(cy_49168), Value((r_49169 - 3.4)), TX(5542), TX(5435)}; invoke(t98322, NM(838), SITE(64131), t98323, uint32_t(5)); }); });
{ double i_49174 = 0.0;
for (; (i_49174 <= n3_49172); (i_49174 = (i_49174 + 1.0))) {
{
Value a2_49175 = ({ const Value t98325[] = {({ const Value t98326[] = {Value(a0_49170), Value(a1_49171), Value((i_49174 / n3_49172))}; call(G.mix_130, undefined, t98326, uint32_t(3)); })}; call(G.clk_129, undefined, t98325, uint32_t(1)); }); double c2_49176 = std::cos(num(a2_49175)); double q2_49177 = std::sin(num(a2_49175)); double l_49178 = (truthy(Jmod(i_49174, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t98327 = p_49164; ({ const Value t98328[] = {(truthy(({ const Value t98329 = red_49173; !truthy(t98329) ? t98329 : Value((i_49174 >= (n3_49172 - 1.0))); })) ? TX(5382) : TX(5985)), Value((truthy(Jmod(i_49174, 2.0)) ? 1.3 : 2.4)), Value((cx_49167 + (c2_49176 * (r_49169 - 5.0)))), Value((cy_49168 + (q2_49177 * (r_49169 - 5.0)))), Value((cx_49167 + (c2_49176 * ((r_49169 - 5.0) - l_49178)))), Value((cy_49168 + (q2_49177 * ((r_49169 - 5.0) - l_49178))))}; invoke(t98327, NM(49), SITE(64132), t98328, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 6487
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49761 = c[0]; Value S37_49762 = c[1]; Value D10_49763 = c[2]; Value v_49764 = c[3]; 
Value e_49765 = ({ const Value t100282 = self; ({ const Value t100283[] = {({ const Value t100284[] = {Value(({ Value t100285 = get(v_49764, NM(0), SITE(65381)); (num(t100285) / num(get(S37_49762, NM(251), SITE(65382)))); }))}; call(G.clamp2_128, undefined, t100284, uint32_t(1)); })}; invoke(t100282, NM(114), SITE(65383), t100283, uint32_t(1)); }); });
(void)({ const Value t100286 = p_49761; ({ const Value t100287[] = {Value((-139.0)), Value((-7.0)), add(e_49765, Value(139.0)), Value(20.0), ({ const Value t100288 = p_49761; ({ const Value t100289[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6351), TX(5921), TX(6352)}; invoke(t100288, NM(618), SITE(65384), t100289, uint32_t(7)); }); })}; invoke(t100286, NM(245), SITE(65385), t100287, uint32_t(5)); }); });
(void)({ const Value t100290 = p_49761; ({ const Value t100291[] = {TX(6353), Value(1.4), e_49765, Value((-7.0)), e_49765, Value(13.0)}; invoke(t100290, NM(49), SITE(65386), t100291, uint32_t(6)); }); });
(void)({ const Value t100292 = p_49761; ({ const Value t100293[] = {get(v_49764, NM(38), SITE(65387)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t100294 = v_49764; ({ const Value t100295[] = {TX(6347), TX(6354)}; invoke(t100294, NM(269), SITE(65388), t100295, uint32_t(2)); }); }), ({ Obj* t100296 = object(2); copyInto(t100296, G.SANS_158); t100296->put(NM(2433), Value(20.0)); Value{t100296}; })}; invoke(t100292, NM(2582), SITE(65389), t100293, uint32_t(6)); }); });
(void)({ const Value t100297 = p_49761; ({ const Value t100298[] = {get(v_49764, NM(1045), SITE(65390)), Value(15.5), Value(41.0), Value(17.0), TX(6347), ({ Obj* t100299 = object(2); copyInto(t100299, G.SANS_158); t100299->put(NM(2433), Value(52.0)); Value{t100299}; })}; invoke(t100297, NM(2582), SITE(65391), t100298, uint32_t(6)); }); });
(void)({ const Value t100300 = p_49761; ({ const Value t100301[] = {get(v_49764, NM(2590), SITE(65392)), Value(64.0), Value(47.0), Value(9.0), TX(6349), made(SHAPE(1166), {Value(34.0)})}; invoke(t100300, NM(39), SITE(65393), t100301, uint32_t(6)); }); });
return undefined;
}
// saying 7428
Value w7210(const Call& c) { Globals& G = *now_; (void)c;     Value i_50292 = c[0]; 
Value L3_50293 = ({ const Value t101531 = ({ Value t101529; t101529 = ({ const Value t101530 = element(G.PANELS_216, i_50292); if (t101530.none()) goto L101528; get(t101530, NM(75), SITE(66574)); }); L101528: t101529; }); truthy(t101531) ? t101531 : Value(array()); });
return made(SHAPE(1250), {({ const Value t101536 = ({ const Value t101532 = G.SAYS_SPEED_212; ({ const Value t101533[] = {i_50292}; invoke(t101532, NM(306), SITE(66575), t101533, uint32_t(1)); }); }); truthy(t101536) ? t101536 : ({ const Value t101534 = L3_50293; ({ const Value t101535[] = {Value(function(w7211, "", 1, {}, 2))}; invoke(t101534, NM(56), SITE(66576), t101535, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t101537 = G.NO_GEAR_213; ({ const Value t101538[] = {i_50292}; invoke(t101537, NM(306), SITE(66577), t101538, uint32_t(1)); }); }))), ({ const Value t101541 = ({ const Value t101539 = L3_50293; ({ const Value t101540[] = {Value(function(w7212, "", 1, {}, 2))}; invoke(t101539, NM(16), SITE(66578), t101540, uint32_t(1)); }); }); ({ const Value t101542[] = {global(NM(531), SITE(66579))}; invoke(t101541, NM(53), SITE(66580), t101542, uint32_t(1)); }); })});
}
// function 7931
Value w7269(const Call& c) { (void)c;   const Value n3_50499 = c.fn->held_()[0]; const Value D10_50498 = c.fn->held_()[1];  Value c2_50507 = c[0]; Value j_50508 = c[1]; 
return ({ const bool t101975 = !equal(j_50508, n3_50499); !t101975 ? Value(t101975) : ({ const Value t101974 = ({ const Value t101969 = ({ const Value t101968 = get(c2_50507, NM(2040), SITE(66983)); truthy(t101968) ? t101968 : Value(equal(get(c2_50507, NM(164), SITE(66984)), TX(6481))); }); truthy(t101969) ? t101969 : get(c2_50507, NM(719), SITE(66985)); }); truthy(t101974) ? t101974 : Value(({ double t101973 = ({ double t101972 = ({ Value t101970 = get(c2_50507, NM(7), SITE(66986)); (num(t101970) - num(get(D10_50498, NM(7), SITE(66987)))); }); Jhypot(t101972, ({ Value t101971 = get(c2_50507, NM(8), SITE(66988)); (num(t101971) - num(get(D10_50498, NM(8), SITE(66989)))); })); }); (t101973 > (num(get(D10_50498, NM(158), SITE(66990))) * 0.95)); })); }); });
}
// function 8249
Value w7308(const Call& c) { (void)c;   const Value e_50745 = c.fn->held_()[0]; const double wd_50743 = num(c.fn->held_()[1]); const double h4_50728 = num(c.fn->held_()[2]);  Value o_50746 = c[0]; 
return Value((({ double t102509 = std::fabs(({ Value t102508 = element(o_50746, 1.0); (num(t102508) - num(element(e_50745, 1.0))); })); (t102509 > ((num(add(element(o_50746, 3.0), Value(wd_50743))) / 2.0) + (h4_50728 * 0.42))); }) || (std::fabs(({ Value t102510 = element(o_50746, 2.0); (num(t102510) - num(element(e_50745, 2.0))); })) > (h4_50728 * 1.14))));
}
// shell 8462
Value w7324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t102787; t102787 = ({ const Value t102789 = ({ const Value t102788 = get(global(NM(693), SITE(67785)), NM(2648), SITE(67786)); if (t102788.none()) goto L102786; get(t102788, NM(2649), SITE(67787)); }); if (t102789.none()) goto L102786; get(t102789, NM(1993), SITE(67788)); }); L102786: t102787; });
}
// function 8480
Value w7328(const Call& c) { (void)c;   const Value o_50841 = c.fn->held_()[0]; const Value f3_50840 = c.fn->held_()[1];  Value a2_50842 = restArgs(c, 0); 
(void)({ Arr* t102845 = array(1); spread(t102845, a2_50842); const Value t102845r = call(o_50841, undefined, t102845->a, uint32_t(t102845->n)); keep(t102845); t102845r; });
{ try {
(void)({ const Value t102847[] = {({ const Value t102850 = ({ const Value t102848 = a2_50842; ({ const Value t102849[] = {Value(function(w7329, "", 1, {}, 2))}; invoke(t102848, NM(16), SITE(67845), t102849, uint32_t(1)); }); }); ({ const Value t102851[] = {TX(231)}; invoke(t102850, NM(17), SITE(67846), t102851, uint32_t(1)); }); })}; call(f3_50840, undefined, t102847, uint32_t(1)); });
}
 catch (Thrown& t102846) { (void)t102846; 
} }
return undefined;
}
// function 8511
Value w7337(const Call& c) { (void)c;     Value r_50850 = c[0]; 
return ({ const Value t102888 = r_50850; invoke(t102888, NM(1252), SITE(67873), nullptr, uint32_t(0)); });
}
// tail 9541
Value w7445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51450 = c[0]; Value x_51451 = c[1]; Value y_51452 = c[2]; Value k_51453 = c[3]; Value len2_51454 = c[4]; Value dark5_51455 = c[5]; 
if (!truthy(get(self, NM(1130), SITE(68954)))) {
return undefined;
}
const Value t104212 = get(self, NM(1130), SITE(68955)); needObject(t104212); Value css12_51456 = get(t104212, NM(263), SITE(68956)); Value RED20_51457 = get(t104212, NM(1369), SITE(68957));
double n3_51458 = ({ double t104213 = (num(get(self, NM(2), SITE(68958))) * 0.6); (t104213 + (num(get(get(self, NM(193), SITE(68959)), NM(7), SITE(68960))) * 0.7)); }); double l_51459 = ({ double t104217 = ({ double t104216 = (({ Value t104214 = get(self, NM(1496), SITE(68961)); (num(t104214) * std::fabs(num(get(self, NM(188), SITE(68962))))); }) * num(k_51453)); (t104216 * ((0.1 * num(({ const Value t104215[] = {Value(std::fabs(num(get(self, NM(188), SITE(68963))))), Value(40.0), Value(80.0)}; call(G.ease_259, undefined, t104215, uint32_t(3)); }))) + (0.55 * n3_51458))); }); (t104217 * (truthy(dark5_51455) ? 1.0 : 0.55)); });
if (((l_51459 < 4.0) || less(get(self, NM(188), SITE(68964)), Value(1.0), 0))) {
return undefined;
}
Value g_51460 = ({ const Value t104218 = c2_51450; ({ const Value t104219[] = {Value((num(x_51451) - ((num(len2_51454) * 0.49) * num(k_51453)))), Value(0.0), Value(((num(x_51451) - ((num(len2_51454) * 0.49) * num(k_51453))) - l_51459)), Value(0.0)}; invoke(t104218, NM(295), SITE(68965), t104219, uint32_t(4)); }); });
(void)({ const Value t104220 = g_51460; ({ const Value t104221[] = {Value(0.0), ({ const Value t104222[] = {RED20_51457, Value((truthy(dark5_51455) ? 0.7 : 0.38))}; call(css12_51456, undefined, t104222, uint32_t(2)); })}; invoke(t104220, NM(45), SITE(68966), t104221, uint32_t(2)); }); });
(void)({ const Value t104223 = g_51460; ({ const Value t104224[] = {Value(1.0), ({ const Value t104225[] = {RED20_51457, Value(0.0)}; call(css12_51456, undefined, t104225, uint32_t(2)); })}; invoke(t104223, NM(45), SITE(68967), t104224, uint32_t(2)); }); });
(void)({ const Value t104226 = g_51460; set(c2_51450, NM(27), t104226, SITE(68968)); t104226; });
(void)({ const Value t104227 = c2_51450; ({ const Value t104228[] = {Value(((num(x_51451) - ((num(len2_51454) * 0.49) * num(k_51453))) - l_51459)), Value((num(y_51452) - (0.8 * num(k_51453)))), Value(l_51459), Value(1.8)}; invoke(t104227, NM(46), SITE(68969), t104228, uint32_t(4)); }); });
return undefined;
}
// wideOf 9719
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value t_51540 = c[0]; 
Value k_51541 = ({ const Value t104317 = ({ Value t104316 = G.EM_349; element(t104316, ({ const Value t104315[] = {t_51540}; call(G.script_347, undefined, t104315, uint32_t(1)); })); }); truthy(t104317) ? t104317 : Value(0.54); });
Value n3_51542 = Value(0.0);
{ double i_51543 = 0.0;
for (; ({ double t104319 = i_51543; less(Value(t104319), lengthOf(t_51540, SITE(69012)), 0); }); (i_51543 = (i_51543 + 1.0))) {
if (!truthy(({ const Value t104320[] = {({ const Value t104321 = t_51540; ({ const Value t104322[] = {Value(i_51543)}; invoke(t104321, NM(172), SITE(69013), t104322, uint32_t(1)); }); })}; call(G.mark_346, undefined, t104320, uint32_t(1)); }))) {
(void)(n3_51542 = ({ Value t104325 = n3_51542; add(t104325, (less(({ const Value t104323 = t_51540; ({ const Value t104324[] = {Value(i_51543)}; invoke(t104323, NM(172), SITE(69014), t104324, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_51541)); }));
}
} }
return n3_51542;
}
// to 10189
Value w7502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51607 = c[0]; 
double d_51608 = (num(t_51607) - num(({ const Value t104416 = get(self, NM(153), SITE(69119)); !t104416.none() ? t104416 : t_51607; })));
(void)({ const Value t104417 = t_51607; set(self, NM(153), t104417, SITE(69120)); t104417; });
(void)({ const double t104418 = (((d_51608 > 0.0) && (d_51608 < 0.3)) ? d_51608 : 0.0); set(self, NM(2481), Value(t104418), SITE(69121)); t104418; });
({ const Value t104419 = self; const Value t104421 = get(t104419, NM(146), SITE(69122)); const double t104422 = (num(t104421) + 1.0); set(t104419, NM(146), Value(t104422), SITE(69123)); t104422; });
if (less(get(get(self, NM(265), SITE(69124)), NM(198), SITE(69125)), Value(400.0), 1)) {
(void)({ const Value t104423 = get(self, NM(265), SITE(69126)); invoke(t104423, NM(199), SITE(69127), nullptr, uint32_t(0)); });
}
return self;
}
// n 10218
Value w7507(const Call& c) { (void)c;      
return Value(11.0);
}
// vent 10261
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value l_51638 = c[0]; 
Value was_51639 = G.list_408;
(void)(G.list_408 = l_51638);
(void)(G.last_409 = null);
return was_51639;
}
// function 10377
Value w7519(const Call& c) { (void)c;   const Value c2_51681 = c.fn->held_()[0];  const Value t104531 = listOf(c[0]); Value x_51683 = element(t104531, 0.0); Value y_51684 = element(t104531, 1.0); Value i_51685 = c[1]; 
return (truthy(i_51685) ? ({ const Value t104532 = c2_51681; ({ const Value t104533[] = {x_51683, y_51684}; invoke(t104532, NM(186), SITE(69192), t104533, uint32_t(2)); }); }) : ({ const Value t104534 = c2_51681; ({ const Value t104535[] = {x_51683, y_51684}; invoke(t104534, NM(187), SITE(69193), t104535, uint32_t(2)); }); }));
}
// spikes 13273
Value w7699(const Call& c) { (void)c;     Value P15_52591 = c[0]; Value l_52592 = c[1]; Value q2_52593 = c[2]; 
const Value t106521 = P15_52591; needObject(t106521); Value c2_52594 = get(t106521, NM(160), SITE(70506));
(void)({ const Value t106522 = c2_52594; invoke(t106522, NM(180), SITE(70507), nullptr, uint32_t(0)); });
for (Walk t106523(l_52592); t106523.next();) { const Value t106524 = listOf(t106523.now()); Value a2_52595 = element(t106524, 0.0); Value b_52596 = element(t106524, 1.0); Value w_52597 = element(t106524, 2.0); Value h4_52598 = element(t106524, 3.0);
{
(void)({ const Value t106525 = c2_52594; ({ const Value t106526[] = {({ const Value t106527 = P15_52591; ({ const Value t106528[] = {Value((num(a2_52595) - (num(w_52597) / 2.0)))}; invoke(t106527, NM(114), SITE(70508), t106528, uint32_t(1)); }); }), ({ const Value t106529 = P15_52591; ({ const Value t106530[] = {b_52596}; invoke(t106529, NM(271), SITE(70509), t106530, uint32_t(1)); }); })}; invoke(t106525, NM(187), SITE(70510), t106526, uint32_t(2)); }); });
(void)({ const Value t106531 = c2_52594; ({ const Value t106532[] = {({ const Value t106533 = P15_52591; ({ const Value t106534[] = {Value((num(a2_52595) - (num(w_52597) * 0.4)))}; invoke(t106533, NM(114), SITE(70511), t106534, uint32_t(1)); }); }), ({ const Value t106535 = P15_52591; ({ const Value t106536[] = {add(b_52596, Value((num(h4_52598) * 0.34)))}; invoke(t106535, NM(271), SITE(70512), t106536, uint32_t(1)); }); })}; invoke(t106531, NM(186), SITE(70513), t106532, uint32_t(2)); }); });
(void)({ const Value t106537 = c2_52594; ({ const Value t106538[] = {({ const Value t106539 = P15_52591; ({ const Value t106540[] = {Value((num(a2_52595) - (num(w_52597) * 0.62)))}; invoke(t106539, NM(114), SITE(70514), t106540, uint32_t(1)); }); }), ({ const Value t106541 = P15_52591; ({ const Value t106542[] = {add(b_52596, Value((num(h4_52598) * 0.36)))}; invoke(t106541, NM(271), SITE(70515), t106542, uint32_t(1)); }); })}; invoke(t106537, NM(186), SITE(70516), t106538, uint32_t(2)); }); });
(void)({ const Value t106543 = c2_52594; ({ const Value t106544[] = {({ const Value t106545 = P15_52591; ({ const Value t106546[] = {a2_52595}; invoke(t106545, NM(114), SITE(70517), t106546, uint32_t(1)); }); }), ({ const Value t106547 = P15_52591; ({ const Value t106548[] = {add(b_52596, h4_52598)}; invoke(t106547, NM(271), SITE(70518), t106548, uint32_t(1)); }); })}; invoke(t106543, NM(186), SITE(70519), t106544, uint32_t(2)); }); });
(void)({ const Value t106549 = c2_52594; ({ const Value t106550[] = {({ const Value t106551 = P15_52591; ({ const Value t106552[] = {add(a2_52595, Value((num(w_52597) * 0.62)))}; invoke(t106551, NM(114), SITE(70520), t106552, uint32_t(1)); }); }), ({ const Value t106553 = P15_52591; ({ const Value t106554[] = {add(b_52596, Value((num(h4_52598) * 0.36)))}; invoke(t106553, NM(271), SITE(70521), t106554, uint32_t(1)); }); })}; invoke(t106549, NM(186), SITE(70522), t106550, uint32_t(2)); }); });
(void)({ const Value t106555 = c2_52594; ({ const Value t106556[] = {({ const Value t106557 = P15_52591; ({ const Value t106558[] = {add(a2_52595, Value((num(w_52597) * 0.4)))}; invoke(t106557, NM(114), SITE(70523), t106558, uint32_t(1)); }); }), ({ const Value t106559 = P15_52591; ({ const Value t106560[] = {add(b_52596, Value((num(h4_52598) * 0.34)))}; invoke(t106559, NM(271), SITE(70524), t106560, uint32_t(1)); }); })}; invoke(t106555, NM(186), SITE(70525), t106556, uint32_t(2)); }); });
(void)({ const Value t106561 = c2_52594; ({ const Value t106562[] = {({ const Value t106563 = P15_52591; ({ const Value t106564[] = {add(a2_52595, Value((num(w_52597) / 2.0)))}; invoke(t106563, NM(114), SITE(70526), t106564, uint32_t(1)); }); }), ({ const Value t106565 = P15_52591; ({ const Value t106566[] = {b_52596}; invoke(t106565, NM(271), SITE(70527), t106566, uint32_t(1)); }); })}; invoke(t106561, NM(186), SITE(70528), t106562, uint32_t(2)); }); });
(void)({ const Value t106567 = c2_52594; invoke(t106567, NM(185), SITE(70529), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106570 = ({ const Value t106568 = P15_52591; ({ const Value t106569[] = {q2_52593}; invoke(t106568, NM(194), SITE(70530), t106569, uint32_t(1)); }); }); set(c2_52594, NM(27), t106570, SITE(70531)); t106570; });
(void)({ const Value t106571 = c2_52594; invoke(t106571, NM(182), SITE(70532), nullptr, uint32_t(0)); });
if (less(get(P15_52591, NM(265), SITE(70533)), Value(1.2), 1)) {
{
(void)({ const Value t106572 = get(P15_52591, NM(384), SITE(70534)); set(c2_52594, NM(179), t106572, SITE(70535)); t106572; });
(void)({ const double t106573 = 0.7; set(c2_52594, NM(183), Value(t106573), SITE(70536)); t106573; });
(void)({ const Value t106574 = c2_52594; invoke(t106574, NM(184), SITE(70537), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// p 13586
Value f7733(Value X_52751, Value h4_52752, Value z_52753, Value K_52725) { 
return listed({({ const Value t106953 = K_52725; ({ const Value t106954[] = {X_52751, z_52753}; invoke(t106953, NM(323), SITE(70806), t106954, uint32_t(2)); }); }), ({ const Value t106955 = K_52725; ({ const Value t106956[] = {h4_52752, z_52753}; invoke(t106955, NM(324), SITE(70807), t106956, uint32_t(2)); }); })});
}
// leg3 14075
Value w7801(const Call& c) { (void)c;   const Value c2_53001 = c.fn->held_()[0]; const Value F7_52995 = c.fn->held_()[1]; const Value K_52988 = c.fn->held_()[2]; const Value P15_52996 = c.fn->held_()[3];  Value x02_53011 = c[0]; Value y02_53012 = c[1]; Value x12_53013 = c[2]; Value y12_53014 = c[3]; Value w_53015 = c[4]; Value col_53016 = c[5]; 
(void)({ const Value t107583 = c2_53001; invoke(t107583, NM(180), SITE(71233), nullptr, uint32_t(0)); });
(void)({ const Value t107584 = c2_53001; ({ const Value t107585[] = {({ const Value t107586 = F7_52995; ({ const Value t107587[] = {x02_53011}; invoke(t107586, NM(114), SITE(71234), t107587, uint32_t(1)); }); }), ({ const Value t107588 = F7_52995; ({ const Value t107589[] = {y02_53012}; invoke(t107588, NM(271), SITE(71235), t107589, uint32_t(1)); }); })}; invoke(t107584, NM(187), SITE(71236), t107585, uint32_t(2)); }); });
(void)({ const Value t107590 = c2_53001; ({ const Value t107591[] = {({ const Value t107592 = F7_52995; ({ const Value t107593[] = {x12_53013}; invoke(t107592, NM(114), SITE(71237), t107593, uint32_t(1)); }); }), ({ const Value t107594 = F7_52995; ({ const Value t107595[] = {y12_53014}; invoke(t107594, NM(271), SITE(71238), t107595, uint32_t(1)); }); })}; invoke(t107590, NM(186), SITE(71239), t107591, uint32_t(2)); }); });
(void)({ const double t107596 = Jmax(1.4, (num(w_53015) * num(get(F7_52995, NM(265), SITE(71240))))); set(c2_53001, NM(183), Value(t107596), SITE(71241)); t107596; });
(void)({ const Value t107600 = ({ const Value t107597 = K_52988; ({ const Value t107598[] = {({ const Value t107599[] = {col_53016}; call(P15_52996, undefined, t107599, uint32_t(1)); })}; invoke(t107597, NM(263), SITE(71242), t107598, uint32_t(1)); }); }); set(c2_53001, NM(179), t107600, SITE(71243)); t107600; });
(void)({ const Value t107601 = c2_53001; invoke(t107601, NM(184), SITE(71244), nullptr, uint32_t(0)); });
return undefined;
}
// alpchurch 14799
Value w7873(const Call& c) { (void)c;     Value K_53376 = c[0]; Value i_53377 = c[1]; Value T5_53378 = c[2]; 
(void)({ Value t108551 = get(T5_53378, NM(114), SITE(71807)); Value t108552 = add(get(T5_53378, NM(8), SITE(71808)), Value(1.0)); Value t108553 = get(T5_53378, NM(265), SITE(71809)); f256(K_53376, t108551, t108552, t108553, made(SHAPE(1306), {get(i_53377, NM(137), SITE(71810)), get(T5_53378, NM(270), SITE(71811)), get(T5_53378, NM(49), SITE(71812))})); });
if (truthy(get(i_53377, NM(305), SITE(71813)))) {
return undefined;
}
Value P15_53379 = f139(K_53376, T5_53378, undefined); Value kind3_53380 = (less(({ const Value t108554 = T5_53378; ({ const Value t108555[] = {Value(3.0)}; invoke(t108554, NM(158), SITE(71814), t108555, uint32_t(1)); }); }), Value(0.5), 0) ? TX(91) : TX(119));
(void)({ const Value t108556 = P15_53379; ({ const Value t108557[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_53380, Value(Jmod(num(get(i_53377, NM(137), SITE(71815))), 5.0))}; invoke(t108556, NM(291), SITE(71816), t108557, uint32_t(5)); }); });
if (less(({ const Value t108558 = T5_53378; ({ const Value t108559[] = {Value(4.0)}; invoke(t108558, NM(158), SITE(71817), t108559, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108560 = P15_53379; ({ const Value t108561[] = {Value(23.0), Value(0.0), Value(11.0), kind3_53380, Value((Jmod(num(get(i_53377, NM(137), SITE(71818))), 5.0) + 1.0))}; invoke(t108560, NM(291), SITE(71819), t108561, uint32_t(5)); }); });
}
return undefined;
}
// hospice 14854
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value K_53408 = c[0]; Value i_53409 = c[1]; Value T5_53410 = c[2]; 
const Value t108656 = K_53408; needObject(t108656); Value c2_53411 = get(t108656, NM(160), SITE(71900)); Value css12_53412 = get(t108656, NM(263), SITE(71901)); Value L3_53413 = get(t108656, NM(192), SITE(71902)); const Value t108657 = T5_53410; needObject(t108657); Value m3_53414 = get(t108657, NM(265), SITE(71903)); Value X_53415 = get(t108657, NM(114), SITE(71904)); Value y_53416 = get(t108657, NM(8), SITE(71905)); Value mat5_53417 = ({ const Value t108658[] = {K_53408}; call(G.near2_683, undefined, t108658, uint32_t(1)); }); double nw_53418 = (6.0 + Jmod(num(get(i_53409, NM(137), SITE(71906))), 4.0)); double nf_53419 = (2.0 + Jmod(double(i32(num(get(i_53409, NM(137), SITE(71907)))) >> (u32(2.0) & 31)), 3.0)); double w_53420 = (1.0 + (nw_53418 * 2.9)); double H0_53421 = (0.4 + (nf_53419 * 2.6)); double form2_53422 = Jmod(double(i32(num(get(i_53409, NM(137), SITE(71908)))) >> (u32(4.0) & 31)), 3.0); Value side7_53423 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_53422); Value shut3_53424 = ({ Value t108659 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t108659, Jmod(double(i32(num(get(i_53409, NM(137), SITE(71909)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t108660 = get(K_53408, NM(269), SITE(71910)); set(c2_53411, NM(179), t108660, SITE(71911)); t108660; });
(void)({ const double t108661 = 1.0; set(c2_53411, NM(183), Value(t108661), SITE(71912)); t108661; });

(void)({ Value t108664 = ((form2_53422 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_53421)}), listed({Value((w_53420 / 2.0)), Value((H0_53421 + (w_53420 * 0.2)))}), listed({Value(w_53420), Value(H0_53421)}), listed({Value(w_53420), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_53421)}), listed({Value(w_53420), Value(H0_53421)}), listed({Value(w_53420), Value(0.0)})})); f7880(t108664, ({ const Value t108662[] = {({ Value t108663 = G.PLASTER2_680; element(t108663, Jmod(num(get(i_53409, NM(137), SITE(71913))), 4.0)); })}; call(mat5_53417, undefined, t108662, uint32_t(1)); }), c2_53411, X_53415, m3_53414, y_53416); });
(void)({ Value t108667 = ((form2_53422 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_53421 - 0.6))}), listed({Value((w_53420 / 2.0)), Value(((H0_53421 + (w_53420 * 0.2)) + 0.5))}), listed({Value((w_53420 + 1.0)), Value((H0_53421 - 0.6))}), listed({Value((w_53420 / 2.0)), Value(((H0_53421 + (w_53420 * 0.2)) - 0.5))})}) : ((form2_53422 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_53421 - 0.2))}), listed({Value(0.6), Value((H0_53421 + 2.6))}), listed({Value(2.4), Value((H0_53421 + 4.0))}), listed({Value((w_53420 - 2.4)), Value((H0_53421 + 4.0))}), listed({Value((w_53420 - 0.6)), Value((H0_53421 + 2.6))}), listed({Value((w_53420 + 0.5)), Value((H0_53421 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_53421 - 0.2))}), listed({Value(1.6), Value((H0_53421 + 3.4))}), listed({Value((w_53420 - 1.6)), Value((H0_53421 + 3.4))}), listed({Value((w_53420 + 0.8)), Value((H0_53421 - 0.2))})}))); f7880(t108667, (less(get(K_53408, NM(358), SITE(71914)), Value(0.3), 1) ? ({ const Value t108665[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53417, undefined, t108665, uint32_t(1)); }) : ({ const Value t108666[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_53417, undefined, t108666, uint32_t(1)); })), c2_53411, X_53415, m3_53414, y_53416); });
(void)({ Value t108669 = listed({listed({Value(w_53420), Value(0.0)}), listed({Value(w_53420), Value(3.2)}), listed({Value((w_53420 + 7.0)), Value(3.2)}), listed({Value((w_53420 + 7.0)), Value(0.0)})}); f7880(t108669, ({ const Value t108668[] = {side7_53423}; call(mat5_53417, undefined, t108668, uint32_t(1)); }), c2_53411, X_53415, m3_53414, y_53416); });
{ double f3_53431 = 0.0;
for (; (f3_53431 < nf_53419); (f3_53431 = (f3_53431 + 1.0))) {
{ double e_53432 = 0.0;
for (; (e_53432 < nw_53418); (e_53432 = (e_53432 + 1.0))) {
{
(void)({ const Value t108682 = ({ const Value t108672[] = {({ const Value t108673[] = {K_53408, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t108674 = L3_53413; ({ const Value t108675[] = {({ const Value t108676 = T5_53410; ({ const Value t108677[] = {Value(4.0), Value(({ double t108678 = (e_53432 * 3.0); (t108678 + f3_53431); }))}; invoke(t108676, NM(158), SITE(71915), t108677, uint32_t(2)); }); }), ({ const Value t108679 = T5_53410; ({ const Value t108680[] = {Value(14.0), Value(({ double t108681 = (e_53432 * 3.0); (t108681 + f3_53431); }))}; invoke(t108679, NM(158), SITE(71916), t108680, uint32_t(2)); }); })}; invoke(t108674, NM(299), SITE(71917), t108675, uint32_t(2)); }); }))))}; call(G.lamp_685, undefined, t108673, uint32_t(3)); })}; call(css12_53412, undefined, t108672, uint32_t(1)); }); set(c2_53411, NM(27), t108682, SITE(71918)); t108682; });
(void)({ const Value t108683 = c2_53411; ({ const Value t108684[] = {add(X_53415, Value(((1.2 + (e_53432 * 2.9)) * num(m3_53414)))), Value((num(y_53416) - ((2.2 + (f3_53431 * 2.6)) * num(m3_53414)))), Value((1.0 * num(m3_53414))), Value((1.3 * num(m3_53414)))}; invoke(t108683, NM(46), SITE(71919), t108684, uint32_t(4)); }); });
(void)({ const Value t108686 = ({ const Value t108685[] = {shut3_53424}; call(mat5_53417, undefined, t108685, uint32_t(1)); }); set(c2_53411, NM(27), t108686, SITE(71920)); t108686; });
(void)({ const Value t108687 = c2_53411; ({ const Value t108688[] = {add(X_53415, Value(((0.75 + (e_53432 * 2.9)) * num(m3_53414)))), Value((num(y_53416) - ((2.2 + (f3_53431 * 2.6)) * num(m3_53414)))), Value((0.38 * num(m3_53414))), Value((1.3 * num(m3_53414)))}; invoke(t108687, NM(46), SITE(71921), t108688, uint32_t(4)); }); });
(void)({ const Value t108689 = c2_53411; ({ const Value t108690[] = {add(X_53415, Value(((2.27 + (e_53432 * 2.9)) * num(m3_53414)))), Value((num(y_53416) - ((2.2 + (f3_53431 * 2.6)) * num(m3_53414)))), Value((0.38 * num(m3_53414))), Value((1.3 * num(m3_53414)))}; invoke(t108689, NM(46), SITE(71922), t108690, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t108693 = ({ const Value t108691 = K_53408; ({ const Value t108692[] = {Value(Jmin(15.0, (1.9 * num(m3_53414)))), Value(700.0)}; invoke(t108691, NM(312), SITE(71923), t108692, uint32_t(2)); }); }); set(c2_53411, NM(26), t108693, SITE(71924)); t108693; });
(void)({ const Value t108696 = (less(get(K_53408, NM(358), SITE(71925)), Value(0.3), 1) ? ({ const Value t108694[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_53417, undefined, t108694, uint32_t(1)); }) : ({ const Value t108695[] = {((form2_53422 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_53417, undefined, t108695, uint32_t(1)); })); set(c2_53411, NM(27), t108696, SITE(71926)); t108696; });
(void)({ const Value t108697 = TX(11); set(c2_53411, NM(31), t108697, SITE(71927)); t108697; });
(void)({ const Value t108698 = c2_53411; ({ const Value t108699[] = {({ Value t108700 = listed({TX(6641), TX(6642), TX(6643), TX(6644), TX(6645)}); element(t108700, Jmod(num(get(i_53409, NM(137), SITE(71928))), 5.0)); }), add(X_53415, Value(((w_53420 / 2.0) * num(m3_53414)))), Value((num(y_53416) - (((form2_53422 == 1.0) ? (H0_53421 - 0.1) : (H0_53421 + 0.8)) * num(m3_53414))))}; invoke(t108698, NM(33), SITE(71929), t108699, uint32_t(3)); }); });
(void)({ const Value t108701 = TX(13); set(c2_53411, NM(31), t108701, SITE(71930)); t108701; });
(void)({ const Value t108703 = ({ const Value t108702[] = {G.WARM7_678, Value((0.25 + (0.6 * num(get(L3_53413, NM(224), SITE(71931))))))}; call(css12_53412, undefined, t108702, uint32_t(2)); }); set(c2_53411, NM(27), t108703, SITE(71932)); t108703; });
(void)({ const Value t108704 = c2_53411; ({ const Value t108705[] = {add(X_53415, Value(((w_53420 + 1.0) * num(m3_53414)))), Value((num(y_53416) - (2.5 * num(m3_53414)))), Value((5.0 * num(m3_53414))), Value((1.5 * num(m3_53414)))}; invoke(t108704, NM(46), SITE(71933), t108705, uint32_t(4)); }); });
(void)({ double t108706 = (num(X_53415) - (3.0 * num(m3_53414))); f249(K_53408, Value(t108706), y_53416, m3_53414, 8.0, get(i_53409, NM(137), SITE(71934))); });
(void)({ double t108707 = (num(X_53415) - (5.5 * num(m3_53414))); f249(K_53408, Value(t108707), y_53416, m3_53414, 8.0, add(get(i_53409, NM(137), SITE(71935)), Value(1.0))); });
if (less(get(K_53408, NM(358), SITE(71936)), Value(0.6), 0)) {
{
Value P15_53433 = get(get(get(get(K_53408, NM(150), SITE(71937)), NM(79), SITE(71938)), NM(748), SITE(71939)), NM(297), SITE(71940)); Value H6_53434 = Value(function(w7882, "H6", 1, {K_53408, i_53409}, 2));
{ double e_53436 = 0.0;
for (; (e_53436 < 5.0); (e_53436 = (e_53436 + 1.0))) {
{
Value k_53437 = ({ Value t108710 = listed({TX(1618), TX(336), TX(2132), TX(2133), TX(2048)}); element(t108710, Jmod(num(({ double t108709 = e_53436; add(Value(t108709), get(i_53409, NM(137), SITE(71941))); })), 5.0)); });
if (!equal(k_53437, TX(2048))) {
(void)({ const Value t108711 = K_53408; ({ const Value t108712[] = {made(SHAPE(462), {k_53437, ({ Value t108713 = add(get(i_53409, NM(78), SITE(71942)), Value(11.0)); add(t108713, Value((e_53436 * 5.6))); }), Value((truthy(double(i32(e_53436) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_53433, ({ Value t108715 = ({ double t108714 = (e_53436 * 5.0); add(Value(t108714), get(i_53409, NM(137), SITE(71943))); }); Jmod(num(t108715), num(lengthOf(P15_53433, SITE(71944)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_53409, NM(139), SITE(71945))) - 3.0)), H6_53434}; invoke(t108711, NM(1513), SITE(71946), t108712, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_53438 = 0.0;
for (; (e_53438 < 6.0); (e_53438 = (e_53438 + 1.0))) {
if (({ Value t108719 = get(L3_53413, NM(378), SITE(71947)); less(t108719, Value(((-1.0) - (5.0 * num(({ const Value t108717 = T5_53410; ({ const Value t108718[] = {Value(8.0), Value(e_53438)}; invoke(t108717, NM(158), SITE(71948), t108718, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_53439 = ({ const Value t108720[] = {K_53408, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t108721 = T5_53410; ({ const Value t108722[] = {Value(9.0), Value(e_53438)}; invoke(t108721, NM(158), SITE(71949), t108722, uint32_t(2)); }); })) * 2.0))}; call(G.loop_686, undefined, t108720, uint32_t(5)); });
(void)({ const Value t108723 = K_53408; ({ const Value t108724[] = {({ Value t108726 = ({ Value t108725 = add(get(i_53409, NM(78), SITE(71950)), Value(2.0)); add(t108725, Value((e_53438 * 5.0))); }); add(t108726, (truthy(double(i32(e_53438) & i32(1.0))) ? get(a2_53439, NM(7), SITE(71951)) : Value(0.0))); }), Value((num(get(i_53409, NM(139), SITE(71952))) - 4.2)), ({ Obj* t108727 = object(6); copyInto(t108727, ({ const Value t108728 = K_53408; ({ const Value t108729[] = {({ Value t108730 = get(i_53409, NM(137), SITE(71953)); add(t108730, Value(e_53438)); })}; invoke(t108728, NM(379), SITE(71954), t108729, uint32_t(1)); }); })); t108727->put(NM(145), get(a2_53439, NM(145), SITE(71955))); t108727->put(NM(142), (truthy(double(i32(e_53438) & i32(1.0))) ? Value(((num(get(a2_53439, NM(111), SITE(71956))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t108727->put(NM(144), (truthy(double(i32(e_53438) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t108731 = listed({TX(949), TX(950), TX(68)}); element(t108731, Jmod(e_53438, 3.0)); }), TX(68)) ? TX(68) : TX(70)))); t108727->put(NM(58), ({ Value t108732 = listed({TX(949), ({ 0.0; undefined; }), TX(950)}); element(t108732, Jmod(e_53438, 3.0)); })); t108727->put(NM(104), Value(Jmod(e_53438, 3.0))); Value{t108727}; })}; invoke(t108723, NM(157), SITE(71957), t108724, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 16512
Value w7983(const Call& c) { (void)c;   const Value a2_54122 = c.fn->held_()[0];  const Value t110967 = listOf(c[0]); Value x_54136 = element(t110967, 0.0); Value b_54137 = element(t110967, 1.0); 
return listed({add(a2_54122, Value(((num(x_54136) - num(a2_54122)) * 0.35))), b_54137});
}
// onionchurch 16947
Value w8009(const Call& c) { Globals& G = *now_; (void)c;     Value K_54406 = c[0]; Value i_54407 = c[1]; Value T5_54408 = c[2]; 
(void)({ Value t111693 = get(T5_54408, NM(114), SITE(74049)); Value t111694 = add(get(T5_54408, NM(8), SITE(74050)), Value(1.0)); double t111695 = (num(get(T5_54408, NM(265), SITE(74051))) * 1.16); f256(K_54406, t111693, t111694, Value(t111695), made(SHAPE(1330), {get(i_54407, NM(137), SITE(74052)), Value(true), get(T5_54408, NM(270), SITE(74053)), get(T5_54408, NM(49), SITE(74054))})); });
Value P15_54409 = f139(K_54406, T5_54408, made(SHAPE(1296), {Value(1.0)}));
(void)({ const Value t111696 = P15_54409; ({ const Value t111697[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_464, Value(1.5)}; invoke(t111696, NM(96), SITE(74055), t111697, uint32_t(8)); }); });
(void)({ const Value t111698 = P15_54409; ({ const Value t111699[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_54407, NM(137), SITE(74056))}; invoke(t111698, NM(284), SITE(74057), t111699, uint32_t(9)); }); });
(void)({ const Value t111700 = P15_54409; ({ const Value t111701[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t111700, NM(113), SITE(74058), t111701, uint32_t(5)); }); });
(void)({ const Value t111702 = P15_54409; ({ const Value t111703[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(91), Value(Jmod(num(get(i_54407, NM(137), SITE(74059))), 5.0))}; invoke(t111702, NM(291), SITE(74060), t111703, uint32_t(5)); }); });
(void)({ const Value t111704 = P15_54409; ({ const Value t111705[] = {Value(46.0), Value(0.0), Value(13.0), TX(91), Value(2.0)}; invoke(t111704, NM(291), SITE(74061), t111705, uint32_t(5)); }); });
return undefined;
}
// function 17631
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value K_54797 = c[0]; Value i_54798 = c[1]; Value T5_54799 = c[2]; 
Value P15_54800 = f139(K_54797, T5_54799, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t112981 = T5_54799; ({ const Value t112982[] = {Value(1.0)}; invoke(t112981, NM(158), SITE(74827), t112982, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54801 = ({ Value t112985 = G.PALE_717; element(t112985, double(i32((num(({ const Value t112983 = T5_54799; ({ const Value t112984[] = {Value(2.0)}; invoke(t112983, NM(158), SITE(74828), t112984, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof5_54802 = (less(({ const Value t112986 = T5_54799; ({ const Value t112987[] = {Value(3.0)}; invoke(t112986, NM(158), SITE(74829), t112987, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_464 : G.SLATE_463); double w_54803 = (9.0 + (2.0 * num(({ const Value t112988 = T5_54799; ({ const Value t112989[] = {Value(4.0)}; invoke(t112988, NM(158), SITE(74830), t112989, uint32_t(1)); }); })))); bool cap4_54804 = less(({ const Value t112990 = T5_54799; ({ const Value t112991[] = {Value(5.0)}; invoke(t112990, NM(158), SITE(74831), t112991, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t112992 = P15_54800; ({ const Value t112993[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t112994 = T5_54799; ({ const Value t112995[] = {Value(6.0)}; invoke(t112994, NM(158), SITE(74832), t112995, uint32_t(1)); }); }))))), TX(91), Value(Jmod(num(get(i_54798, NM(137), SITE(74833))), 5.0))}; invoke(t112992, NM(291), SITE(74834), t112993, uint32_t(5)); }); });
(void)({ const Value t112996 = P15_54800; ({ const Value t112997[] = {Value(0.0), Value((-0.3)), Value(w_54803), Value(4.4), Value(4.0), wall5_54801, roof5_54802, Value(0.0)}; invoke(t112996, NM(96), SITE(74835), t112997, uint32_t(8)); }); });
(void)({ const Value t112998 = P15_54800; ({ const Value t112999[] = {listed({listed({Value((w_54803 - 0.2)), Value((-0.3))}), listed({Value((w_54803 - 0.2)), Value(3.8)}), listed({Value((w_54803 + 2.4)), Value(3.4)}), listed({Value((w_54803 + 3.0)), Value((-0.3))})}), wall5_54801}; invoke(t112998, NM(275), SITE(74836), t112999, uint32_t(2)); }); });
(void)({ const Value t113000 = P15_54800; ({ const Value t113001[] = {listed({listed({Value((w_54803 - 0.4)), Value(3.7)}), listed({Value((w_54803 - 0.2)), Value(6.6)}), listed({Value((w_54803 + 1.4)), Value(5.4)}), listed({Value((w_54803 + 3.3)), Value(3.2)})}), ({ const Value t113002 = P15_54800; ({ const Value t113003[] = {roof5_54802}; invoke(t113002, NM(279), SITE(74837), t113003, uint32_t(1)); }); })}; invoke(t113000, NM(275), SITE(74838), t113001, uint32_t(2)); }); });
(void)({ const Value t113004 = P15_54800; ({ const Value t113005[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall5_54801}; invoke(t113004, NM(113), SITE(74839), t113005, uint32_t(5)); }); });
(void)({ const Value t113006 = P15_54800; ({ const Value t113007[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t113006, NM(113), SITE(74840), t113007, uint32_t(6)); }); });
if (cap4_54804) {
(void)({ const Value t113008 = P15_54800; ({ const Value t113009[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t113010 = P15_54800; ({ const Value t113011[] = {G.COPPER2_714}; invoke(t113010, NM(279), SITE(74841), t113011, uint32_t(1)); }); })}; invoke(t113008, NM(275), SITE(74842), t113009, uint32_t(2)); }); });
} else {
(void)({ const Value t113012 = P15_54800; ({ const Value t113013[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t113014 = P15_54800; ({ const Value t113015[] = {G.SLATE_463}; invoke(t113014, NM(279), SITE(74843), t113015, uint32_t(1)); }); })}; invoke(t113012, NM(275), SITE(74844), t113013, uint32_t(2)); }); });
}
(void)({ const Value t113016 = P15_54800; ({ const Value t113017[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_54800, NM(269), SITE(74845)), Value(1.0)}; invoke(t113016, NM(276), SITE(74846), t113017, uint32_t(3)); }); });
(void)({ const Value t113018 = P15_54800; ({ const Value t113019[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t113018, NM(275), SITE(74847), t113019, uint32_t(2)); }); });
(void)({ const Value t113020 = P15_54800; ({ const Value t113021[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_54803 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_54798, NM(137), SITE(74848)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t113020, NM(284), SITE(74849), t113021, uint32_t(10)); }); });
(void)({ const Value t113022 = P15_54800; ({ const Value t113023[] = {Value((w_54803 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t113024 = T5_54799; ({ const Value t113025[] = {Value(7.0)}; invoke(t113024, NM(158), SITE(74850), t113025, uint32_t(1)); }); }))))), TX(91), Value((2.0 + Jmod(num(get(i_54798, NM(137), SITE(74851))), 3.0)))}; invoke(t113022, NM(291), SITE(74852), t113023, uint32_t(5)); }); });
(void)({ const Value t113026 = P15_54800; ({ const Value t113027[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t113026, NM(113), SITE(74853), t113027, uint32_t(6)); }); });
(void)({ const Value t113028 = P15_54800; ({ const Value t113029[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t113028, NM(113), SITE(74854), t113029, uint32_t(6)); }); });
(void)({ const Value t113030 = P15_54800; ({ const Value t113031[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t113030, NM(113), SITE(74855), t113031, uint32_t(6)); }); });
(void)({ const Value t113032 = P15_54800; ({ const Value t113033[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_54803), Value(4.0)}), listed({Value(w_54803), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t113032, NM(282), SITE(74856), t113033, uint32_t(3)); }); });
return undefined;
}
// function 18626
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value K_55320 = c[0]; Value i_55321 = c[1]; Value T5_55322 = c[2]; 
Value key7_55323 = ({ Value t114167 = add(get(get(K_55320, NM(150), SITE(75539)), NM(137), SITE(75540)), TX(129)); add(t114167, get(i_55321, NM(78), SITE(75541))); });
Value g_55324 = ({ const Value t114168 = G.capes_771; ({ const Value t114169[] = {key7_55323}; invoke(t114168, NM(197), SITE(75542), t114169, uint32_t(1)); }); });
if (!truthy(g_55324)) {
{
(void)(g_55324 = made(SHAPE(885), {Value(1.0)}));
Value eye4_55326 = add(({ const Value t114170 = get(K_55320, NM(150), SITE(75543)); ({ const Value t114171[] = {get(i_55321, NM(78), SITE(75544))}; invoke(t114170, NM(42), SITE(75545), t114171, uint32_t(1)); }); }), Value(4.6));
{ double e_55327 = 0.0;
for (; truthy(({ const bool t114173 = (e_55327 < 60.0); !t114173 ? Value(t114173) : get(g_55324, NM(1222), SITE(75546)); })); (e_55327 = (e_55327 + 1.0))) {
{
Value X_55328 = ({ Value t114175 = get(i_55321, NM(78), SITE(75547)); add(t114175, Value((({ double t114174 = (truthy(double(i32(e_55327) & i32(1.0))) ? 1.0 : (-1.0)); (t114174 * double(i32(e_55327) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_55329 = ({ Value t114176 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t114176, Jmod(double(i32(e_55327) >> (u32(1.0) & 31)), 4.0)); }); Value h4_55330 = ({ const Value t114177 = get(K_55320, NM(79), SITE(75548)); ({ const Value t114178[] = {X_55328, z_55329}; invoke(t114177, NM(54), SITE(75549), t114178, uint32_t(2)); }); });
if (less(h4_55330, Value(22.0), 0)) {
continue;
}
bool ok2_55331 = true;
{ double p_55332 = 54.0;
for (; (({ double t114180 = p_55332; (t114180 < (num(z_55329) - 30.0)); }) && ok2_55331); (void)(p_55332 = (p_55332 * 1.1))) {
if (({ double t114184 = ({ double t114183 = (num(({ const Value t114181 = get(K_55320, NM(79), SITE(75550)); ({ const Value t114182[] = {X_55328, Value(p_55332)}; invoke(t114181, NM(54), SITE(75551), t114182, uint32_t(2)); }); })) - num(eye4_55326)); (t114183 / p_55332); }); (t114184 > (((num(h4_55330) - num(eye4_55326)) / num(z_55329)) + 0.004)); })) {
(void)(ok2_55331 = false);
}
} }
if (ok2_55331) {
(void)(g_55324 = made(SHAPE(1344), {X_55328, z_55329}));
}
}
} }
if (less(get(G.capes_771, NM(198), SITE(75552)), Value(200.0), 1)) {
(void)({ const Value t114185 = G.capes_771; invoke(t114185, NM(199), SITE(75553), nullptr, uint32_t(0)); });
}
(void)({ const Value t114186 = G.capes_771; ({ const Value t114187[] = {key7_55323, g_55324}; invoke(t114186, NM(200), SITE(75554), t114187, uint32_t(2)); }); });
}
}
if (truthy(get(g_55324, NM(1222), SITE(75555)))) {
return undefined;
}
double m3_55325 = ({ Value t114189 = get(K_55320, NM(202), SITE(75556)); (num(t114189) / num(({ Value t114188 = get(g_55324, NM(139), SITE(75557)); add(t114188, get(K_55320, NM(314), SITE(75558))); }))); });
(void)({ const Value t114190 = G.sights3_716; ({ const Value t114191[] = {K_55320, ({ Obj* t114192 = object(3); copyInto(t114192, i_55321); t114192->put(NM(78), get(g_55324, NM(114), SITE(75559))); t114192->put(NM(139), get(g_55324, NM(139), SITE(75560))); Value{t114192}; }), ({ Obj* t114193 = object(5); copyInto(t114193, T5_55322); t114193->put(NM(114), ({ const Value t114194 = K_55320; ({ const Value t114195[] = {get(g_55324, NM(114), SITE(75561)), get(g_55324, NM(139), SITE(75562))}; invoke(t114194, NM(323), SITE(75563), t114195, uint32_t(2)); }); })); t114193->put(NM(8), add(({ const Value t114196 = K_55320; ({ const Value t114197[] = {({ const Value t114198 = get(K_55320, NM(79), SITE(75564)); ({ const Value t114199[] = {get(g_55324, NM(114), SITE(75565)), get(g_55324, NM(139), SITE(75566))}; invoke(t114198, NM(54), SITE(75567), t114199, uint32_t(2)); }); }), get(g_55324, NM(139), SITE(75568))}; invoke(t114196, NM(324), SITE(75569), t114197, uint32_t(2)); }); }), Value(1.0))); t114193->put(NM(265), Value(m3_55325)); t114193->put(NM(270), ({ const Value t114200[] = {K_55320, get(g_55324, NM(139), SITE(75570))}; call(G.near22_739, undefined, t114200, uint32_t(2)); })); Value{t114193}; })}; invoke(t114190, NM(2741), SITE(75571), t114191, uint32_t(3)); }); });
return undefined;
}
// species 18742
Value w8163(const Call& c) { (void)c;     Value r_55356 = c[0]; 
return (less(r_55356, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : (less(r_55356, Value(0.7), 0) ? listed({TX(1857), Value(12.0), Value(18.0)}) : listed({TX(97), Value(1.5), Value(3.0)})));
}
// species 20219
Value w8265(const Call& c) { (void)c;     Value r_55904 = c[0]; Value d_55905 = c[1]; 
return (less(r_55904, Value(0.34), 0) ? listed({TX(122), Value(1.8), Value(5.5)}) : (less(r_55904, Value(0.56), 0) ? listed({TX(6695), Value(8.0), Value(15.0)}) : (less(r_55904, Value(0.72), 0) ? listed({TX(121), Value(10.0), Value(17.0)}) : listed({TX(97), Value(0.6), Value(1.8)}))));
}
// mast 20309
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value i_55910 = c[0]; 
return Value(equal(({ const Value t115643[] = {TX(36), i_55910}; call(G.kindOf_641, undefined, t115643, uint32_t(2)); }), TX(141)));
}
// top 21345
Value w8318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56086 = c[0]; Value w_56087 = c[1]; Value h4_56088 = c[2]; 
(void)({ const Value t115883 = P15_56086; ({ const Value t115884[] = {({ const Value t115885[] = {Value((-9.0)), Value((-9.0)), add(w_56087, Value(9.0)), add(h4_56088, Value(9.0))}; call(G.bx_861, undefined, t115885, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t115883, NM(202), SITE(76536), t115884, uint32_t(2)); }); });
return undefined;
}
// function 22945
Value w8362(const Call& c) { (void)c;   const Value g_56271 = c.fn->held_()[0];  const Value t116190 = listOf(c[0]); Value c2_56272 = element(t116190, 0.0); Value p_56273 = element(t116190, 1.0); 
return ({ const Value t116191 = g_56271; ({ const Value t116192[] = {p_56273, c2_56272}; invoke(t116191, NM(45), SITE(76677), t116192, uint32_t(2)); }); });
}
// VISOR 26184
Value w8414(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116636 = G.visor_961; if (t116636.none()) { t116636 = ({ const Value t116637[] = {TX(6856)}; call(G.make3_954, undefined, t116637, uint32_t(1)); }); G.visor_961 = t116636; } t116636; });
}
// function 26349
Value w8445(const Call& c) { (void)c;     Value t_56562 = c[0]; 
return ({ const Value t116805[] = {element(({ const Value t116806 = t_56562; ({ const Value t116807[] = {TX(1)}; invoke(t116806, NM(20), SITE(77008), t116807, uint32_t(1)); }); }), 1.0)}; call(global(NM(259), SITE(77007)), undefined, t116805, uint32_t(1)); });
}
// classOf 28749
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value o_56733 = c[0]; 
return ({ const Value t117138 = ({ Value t117137 = G.CLASS_1054; element(t117137, get(o_56733, NM(164), SITE(77161))); }); truthy(t117138) ? t117138 : (less(get(o_56733, NM(59), SITE(77163)), Value(9.0), 1) ? TX(1615) : (less(get(o_56733, NM(59), SITE(77162)), Value(2.6), 0) ? TX(1555) : TX(2596))); });
}
// function 29542
Value w8569(const Call& c) { (void)c;   const Value T5_56980 = c.fn->held_()[0];  Value o_56985 = c[0]; 
return ({ const Value t117918 = get(T5_56980, NM(204), SITE(77999)); ({ const Value t117919[] = {o_56985}; invoke(t117918, NM(306), SITE(78000), t117919, uint32_t(1)); }); });
}
// fresh 29716
Value w8596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t118151 = null; set(self, NM(1183), t118151, SITE(78218)); t118151; });
(void)({ const Value t118152 = null; set(self, NM(2801), t118152, SITE(78219)); t118152; });
(void)({ const Value t118153 = null; set(self, NM(1760), t118153, SITE(78220)); t118153; });
(void)({ const double t118154 = 0.0; set(self, NM(1329), Value(t118154), SITE(78221)); t118154; });
(void)({ const Value t118155 = construct(global(NM(423), SITE(78222)), nullptr, uint32_t(0)); set(self, NM(2409), t118155, SITE(78223)); t118155; });
return undefined;
}
// do 30030
Value w8624(const Call& c) { (void)c;   const Value T5_57251 = c.fn->held_()[0];  Value q2_57254 = c[0]; 
(void)({ const double t118585 = 1.0; set(q2_57254, NM(225), Value(t118585), SITE(78712)); t118585; });
(void)({ const Value t118586 = get(T5_57251, NM(1370), SITE(78713)); ({ const Value t118587[] = {q2_57254, ({ const Value t118588 = get(T5_57251, NM(1370), SITE(78714)); ({ const Value t118589[] = {Value(2.0)}; invoke(t118588, NM(1361), SITE(78715), t118589, uint32_t(1)); }); }), TX(6893)}; invoke(t118586, NM(2753), SITE(78716), t118587, uint32_t(3)); }); });
return undefined;
}
// theirs 30722
Value w8698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57616 = c[0]; Value v_57617 = c[1]; 
Value w_57618 = get(get(self, NM(562), SITE(79491)), NM(4), SITE(79492));
double m3_57619 = 9.0;
for (Walk t119397(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t119397.next();) { Value a2_57620 = t119397.now();
(void)(m3_57619 = ({ double t119401 = m3_57619; Jmin(t119401, num(({ const Value t119398[] = {({ const Value t119399 = w_57618; ({ const Value t119400[] = {add(s2_57616, Value((num(a2_57620) * Jmax(0.0, num(v_57617)))))}; invoke(t119399, NM(147), SITE(79493), t119400, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_276, undefined, t119398, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_57619));
}
// function 31268
Value w8732(const Call& c) { (void)c;   const Value s2_57851 = c.fn->held_()[0]; const Value me_57855 = c.fn->held_()[1];  Value o_57889 = c[0]; 
return Value(((((less(get(o_57889, NM(145), SITE(80400)), Value(0.0), 1) && !truthy(get(o_57889, NM(553), SITE(80401)))) && less(get(o_57889, NM(78), SITE(80402)), s2_57851, 1)) && ({ Value t120232 = get(o_57889, NM(78), SITE(80403)); less(t120232, add(s2_57851, Value(260.0)), 0); })) && (std::fabs((num(get(o_57889, NM(54), SITE(80404))) - num(me_57855))) < 0.58)));
}
// at 32753
Value w8827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58526 = c[0]; 
double q2_58527 = double(i32(num(i_58526)) & i32(1023.0));
if (equal(element(get(self, NM(141), SITE(83071)), q2_58527), i_58526)) {
return element(get(self, NM(203), SITE(83072)), q2_58527);
}
const Value t122520 = self; needObject(t122520); Value R5_58528 = get(t122520, NM(121), SITE(83073)); Value dx_58529 = get(t122520, NM(267), SITE(83074)); Value sd_58530 = get(t122520, NM(1636), SITE(83075)); Value n3_58531 = get(t122520, NM(146), SITE(83076)); double X_58532 = (num(i_58526) * num(dx_58529)); double c2_58533 = std::floor((X_58532 / num(get(R5_58528, NM(330), SITE(83077)))));
double h4_58534 = (-1000000000.0);
{ double e_58539 = (c2_58533 - 2.0);
for (; (e_58539 <= (c2_58533 + 2.0)); (e_58539 = (e_58539 + 1.0))) {
{
Value p_58540 = ({ const Value t122522 = self; ({ const Value t122523[] = {Value(e_58539)}; invoke(t122522, NM(447), SITE(83078), t122523, uint32_t(1)); }); }); double d_58541 = (X_58532 - num(get(p_58540, NM(114), SITE(83079)))); Value w_58542 = ((d_58541 < 0.0) ? get(p_58540, NM(204), SITE(83080)) : get(p_58540, NM(158), SITE(83081)));
double u_58543 = (std::fabs(d_58541) / num(w_58542)); double y_58544 = ({ Value t122526 = get(p_58540, NM(203), SITE(83082)); (num(t122526) - ({ double t122525 = ({ Value t122524 = get(p_58540, NM(203), SITE(83083)); (num(t122524) - num(get(R5_58528, NM(209), SITE(83084)))); }); (t122525 * Jpow(Jmin(1.6, u_58543), num(get(p_58540, NM(254), SITE(83085))))); })); });
if ((equal(get(p_58540, NM(57), SITE(83086)), TX(647)) && (std::fabs(d_58541) < (num(get(R5_58528, NM(330), SITE(83087))) * 0.3)))) {
{
double t_58545 = std::floor((((d_58541 / num(get(R5_58528, NM(330), SITE(83088)))) + 0.3) / 0.12)); double f3_58546 = Jmod((((d_58541 / num(get(R5_58528, NM(330), SITE(83089)))) + 0.3) / 0.12), 1.0);
(void)(y_58544 = ({ double t122529 = y_58544; Jmax(t122529, (({ double t122528 = (num(get(p_58540, NM(203), SITE(83090))) - 90.0); (t122528 - (260.0 * num(({ const Value t122527[] = {sd_58530, add(Value(1290.0), get(p_58540, NM(141), SITE(83091))), Value(t_58545)}; call(G.hash_260, undefined, t122527, uint32_t(3)); })))); }) - ((f3_58546 > 0.74) ? 420.0 : ((f3_58546 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_58546 - 0.4))))))); }));
}
}
(void)(h4_58534 = ({ double t122530 = h4_58534; Jmax(t122530, y_58544); }));
}
} }
double s2_58535 = (num(get(R5_58528, NM(330), SITE(83092))) / 9.0); double r12_58536 = (1.0 - std::fabs(num(({ const Value t122531[] = {sd_58530, add(Value(1240.0), n3_58531), Value((X_58532 / s2_58535))}; call(G.noise_261, undefined, t122531, uint32_t(3)); })))); double r22_58537 = (1.0 - std::fabs(num(({ const Value t122532[] = {sd_58530, add(Value(1260.0), n3_58531), Value((X_58532 / (s2_58535 * 0.36)))}; call(G.noise_261, undefined, t122532, uint32_t(3)); })))); double k_58538 = ({ double t122534 = ({ Value t122533 = get(R5_58528, NM(455), SITE(83093)); (num(t122533) - num(get(R5_58528, NM(209), SITE(83094)))); }); (t122534 * (truthy(get(R5_58528, NM(15), SITE(83095))) ? 0.05 : 0.1)); });
(void)(h4_58534 = (h4_58534 + ((k_58538 * ((r12_58536 * r12_58536) - 0.5)) + ((k_58538 * 0.55) * (r22_58537 - 0.6)))));
(void)({ const Value t122535 = i_58526; put(get(self, NM(141), SITE(83096)), Value(q2_58527), t122535); t122535; });
(void)({ Value t122537 = get(self, NM(203), SITE(83097)); ({ const double t122536 = h4_58534; put(t122537, Value(q2_58527), Value(t122536)); t122536; }); });
return Value(h4_58534);
}
// partner 33159
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value t_58631 = c[0]; 
double b_58632 = (num(t_58631) * 3.4);
return made(SHAPE(1458), {Value((0.08 * num(({ const Value t122666[] = {Value(b_58632)}; call(G.sin2_1192, undefined, t122666, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t122667[] = {Value(0.0), ({ const Value t122668[] = {Value(b_58632)}; call(G.sin2_1192, undefined, t122668, uint32_t(1)); })}; call(G.max2_1195, undefined, t122667, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t122669[] = {Value(0.0), Value((-num(({ const Value t122670[] = {Value(b_58632)}; call(G.sin2_1192, undefined, t122670, uint32_t(1)); }))))}; call(G.max2_1195, undefined, t122669, uint32_t(2)); }))))})})});
}
// function 36922
Value w9012(const Call& c) { (void)c;     Value p_58961 = c[0]; 
return element(p_58961, 1.0);
}
// verge 37564
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value d_59227 = c[0]; 
return ({ const Value t123746[] = {d_59227, Value(G.SIDE4_1349)}; call(G.edge_1354, undefined, t123746, uint32_t(2)); });
}
// path 37834
Value w9105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_59313 = c[0]; Value z0_59314 = c[1]; Value x12_59315 = c[2]; Value z1_59316 = c[3]; 
Value G17_59317 = get(get(self, NM(254), SITE(83794)), NM(452), SITE(83795)); Value m3_59318 = get(G.IN_1397, NM(1012), SITE(83796)); Value out10_59319 = Value(array());
if (truthy(({ const Value t123911 = G17_59317; !truthy(t123911) ? t123911 : Value(((({ double t123909 = (num(z0_59314) - num(m3_59318)); (t123909 * (num(z1_59316) - num(m3_59318))); }) < 0.0) || less(({ const Value t123910[] = {Value((num(z0_59314) - num(m3_59318)))}; call(G.abs5_1390, undefined, t123910, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_59320 = ({ const Value t123916 = element(({ const Value t123914 = ({ const Value t123912 = listed({x02_59313, x12_59315, get(get(self, NM(254), SITE(83797)), NM(1006), SITE(83798)), Value((num(element(G17_59317, 0.0)) - 0.4)), add(element(G17_59317, 1.0), Value(0.4))}); ({ const Value t123913[] = {Value(function(w9106, "", 1, {G17_59317, self}, 2))}; invoke(t123912, NM(53), SITE(83799), t123913, uint32_t(1)); }); }); ({ const Value t123915[] = {Value(function(w9107, "", 2, {x02_59313, x12_59315}, 2))}; invoke(t123914, NM(68), SITE(83800), t123915, uint32_t(1)); }); }), 0.0); !t123916.none() ? t123916 : get(get(self, NM(254), SITE(83801)), NM(1006), SITE(83802)); });
(void)({ const Value t123917 = out10_59319; ({ const Value t123918[] = {listed({c2_59320, z0_59314}), listed({c2_59320, z1_59316})}; invoke(t123917, NM(2), SITE(83803), t123918, uint32_t(2)); }); });
}
}
(void)({ const Value t123919 = out10_59319; ({ const Value t123920[] = {listed({x12_59315, z1_59316})}; invoke(t123919, NM(2), SITE(83804), t123920, uint32_t(1)); }); });
return ({ const Value t123921 = out10_59319; ({ const Value t123922[] = {Value(function(w9108, "", 1, {}, 2))}; invoke(t123921, NM(16), SITE(83805), t123922, uint32_t(1)); }); });
}
// shop 39246
Value w9200(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_59772 = c.fn->held_()[0];  Value K_59773 = c[0]; Value i_59774 = c[1]; Value B13_59775 = c[2]; Value T5_59776 = c[3]; 
(void)({ const Value t125466[] = {K_59773, i_59774, B13_59775, T5_59776}; call(shop2_59772, undefined, t125466, uint32_t(4)); });
(void)({ const Value t125467[] = {B13_59775, T5_59776, listed({listed({TX(4883), Value((-8.8))}), listed({TX(966), Value(5.1)}), listed({TX(1613), Value(7.95)}), listed({TX(6962), Value(12.9)})})}; call(G.front_1426, undefined, t125467, uint32_t(3)); });
return undefined;
}
// function 44633
Value w9358(const Call& c) { (void)c;     Value a2_60297 = c[0]; 
return ({ const Value t127997 = a2_60297; ({ const Value t127998[] = {Value(1.0)}; invoke(t127997, NM(581), SITE(86819), t127998, uint32_t(1)); }); });
}
// pick 46138
Value w9452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_60599 = restArgs(c, 0); 
if (truthy(({ const bool t129476 = equal(lengthOf(l_60599, SITE(87927)), Value(1.0)); !t129476 ? Value(t129476) : ({ const Value t129474 = global(NM(175), SITE(87928)); ({ const Value t129475[] = {element(l_60599, 0.0)}; invoke(t129474, NM(1504), SITE(87929), t129475, uint32_t(1)); }); }); }))) {
(void)(l_60599 = element(l_60599, 0.0));
}
return ({ Value t129479 = l_60599; element(t129479, double(i32(({ Value t129478 = ({ const Value t129477 = self; invoke(t129477, NM(158), SITE(87930), nullptr, uint32_t(0)); }); (num(t129478) * num(lengthOf(l_60599, SITE(87931)))); })) | i32(0.0))); });
}
// step 47429
Value w9666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_61595 = c[0]; 
double dt_61596 = (({ Value t131600 = get(self, NM(154), SITE(89558)); equal(t131600, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t131599 = get(st4_61595, NM(154), SITE(89556)); (num(t131599) - num(get(self, NM(154), SITE(89557)))); })); bool jump_61597 = (((({ Value t131601 = get(self, NM(154), SITE(89559)); equal(t131601, ({ 0.0; undefined; })); }) || (dt_61596 < 0.0)) || (dt_61596 > 2.0)) || ({ double t131604 = std::fabs(({ double t131603 = ({ Value t131602 = get(st4_61595, NM(78), SITE(89560)); (num(t131602) - num(get(self, NM(78), SITE(89561)))); }); (t131603 - (num(get(st4_61595, NM(188), SITE(89562))) * dt_61596)); })); (t131604 > (60.0 + std::fabs(num(get(st4_61595, NM(188), SITE(89563)))))); }));
(void)({ const Value t131605 = get(st4_61595, NM(154), SITE(89564)); set(self, NM(154), t131605, SITE(89565)); t131605; });
(void)({ const Value t131606 = get(st4_61595, NM(78), SITE(89566)); set(self, NM(78), t131606, SITE(89567)); t131606; });
if (jump_61597) {
{
(void)({ const double t131607 = 0.0; set(get(self, NM(204), SITE(89568)), NM(55), Value(t131607), SITE(89569)); t131607; });
(void)({ const double t131609 = Jmod(std::fabs(({ double t131608 = (Jround(num(get(st4_61595, NM(78), SITE(89570)))) * 13.0); (t131608 + Jround(num(get(st4_61595, NM(154), SITE(89571))))); })), 1000000.0); set(self, NM(146), Value(t131609), SITE(89572)); t131609; });
(void)({ const double t131611 = (4.0 * num(({ const Value t131610 = self; invoke(t131610, NM(1305), SITE(89573), nullptr, uint32_t(0)); }))); set(self, NM(1001), Value(t131611), SITE(89574)); t131611; });
if (less(({ const Value t131612 = self; invoke(t131612, NM(1305), SITE(89575), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t131613 = self; ({ const Value t131614[] = {st4_61595, Value(true)}; invoke(t131613, NM(2904), SITE(89576), t131614, uint32_t(2)); }); });
}
}
}
(void)({ const Value t131615 = self; const Value t131617 = get(t131615, NM(1001), SITE(89577)); const double t131618 = (num(t131617) - num(({ const Value t131619[] = {Value(dt_61596), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131619, uint32_t(3)); }))); set(t131615, NM(1001), Value(t131618), SITE(89578)); t131618; });
if (less(get(self, NM(1001), SITE(89579)), Value(0.0), 0)) {
{
(void)({ const Value t131622 = ({ const Value t131620[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t131621 = self; invoke(t131621, NM(1305), SITE(89580), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_257, undefined, t131620, uint32_t(3)); }); set(self, NM(1001), t131622, SITE(89581)); t131622; });
(void)({ const Value t131623 = self; ({ const Value t131624[] = {st4_61595, Value(false)}; invoke(t131623, NM(2904), SITE(89582), t131624, uint32_t(2)); }); });
}
}
{ double i_61598 = (num(lengthOf(get(self, NM(204), SITE(89583)), SITE(89584))) - 1.0);
for (; (i_61598 >= 0.0); (i_61598 = (i_61598 - 1.0))) {
{
Value g_61599 = ({ Value t131626 = get(self, NM(204), SITE(89585)); element(t131626, i_61598); });
(void)({ const Value t131627 = g_61599; const Value t131629 = get(t131627, NM(153), SITE(89586)); const Value t131630 = add(t131629, ({ const Value t131631[] = {Value(dt_61596), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131631, uint32_t(3)); })); set(t131627, NM(153), t131630, SITE(89587)); t131630; });
double blow3_61600 = (equal(get(get(g_61599, NM(1130), SITE(89589)), NM(1131), SITE(89590)), TX(7062)) ? 0.0 : ((-num(({ const Value t131632 = get(st4_61595, NM(302), SITE(89588)); truthy(t131632) ? t131632 : Value(0.0); }))) / 0.72));
if (less(get(g_61599, NM(153), SITE(89591)), Value(150.0), 1)) {
(void)({ const Value t131633 = g_61599; const Value t131635 = get(t131633, NM(188), SITE(89592)); const double t131636 = (num(t131635) * (1.0 + (0.02 * num(({ const Value t131637[] = {Value(dt_61596), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131637, uint32_t(3)); }))))); set(t131633, NM(188), Value(t131636), SITE(89593)); t131636; });
}
if (truthy(get(get(g_61599, NM(1130), SITE(89594)), NM(1133), SITE(89595)))) {
{
double c2_61602 = ((({ Value t131638 = get(g_61599, NM(153), SITE(89596)); less(t131638, get(g_61599, NM(458), SITE(89597)), 1); }) && ({ Value t131639 = get(g_61599, NM(153), SITE(89598)); less(t131639, get(g_61599, NM(581), SITE(89599)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t131640 = g_61599; const Value t131642 = get(t131640, NM(160), SITE(89600)); const Value t131643 = add(t131642, ({ const Value t131644[] = {Value((c2_61602 - num(get(g_61599, NM(160), SITE(89601))))), Value(((-dt_61596) * 0.5)), Value((dt_61596 * 0.5))}; call(G.clamp4_256, undefined, t131644, uint32_t(3)); })); set(t131640, NM(160), t131643, SITE(89602)); t131643; });
(void)({ const Value t131645 = g_61599; const Value t131647 = get(t131645, NM(114), SITE(89603)); const Value t131648 = add(t131647, Value(((({ double t131650 = ({ Value t131649 = get(g_61599, NM(188), SITE(89604)); (num(t131649) * num(get(g_61599, NM(145), SITE(89605)))); }); (t131650 * (1.0 - num(get(g_61599, NM(160), SITE(89606))))); }) + blow3_61600) * dt_61596))); set(t131645, NM(114), t131648, SITE(89607)); t131648; });
(void)({ const Value t131651 = g_61599; const Value t131653 = get(t131651, NM(126), SITE(89608)); const Value t131654 = add(t131653, Value(({ double t131657 = ({ double t131656 = ({ double t131655 = (num(get(g_61599, NM(160), SITE(89609))) * dt_61596); (t131655 * num(get(g_61599, NM(188), SITE(89610)))); }); (t131656 / num(get(g_61599, NM(121), SITE(89611)))); }); (t131657 * num(get(g_61599, NM(685), SITE(89612)))); }))); set(t131651, NM(126), t131654, SITE(89613)); t131654; });
}
} else {
(void)({ const Value t131658 = g_61599; const Value t131660 = get(t131658, NM(114), SITE(89614)); const Value t131661 = add(t131660, Value((({ double t131665 = (({ Value t131662 = get(g_61599, NM(188), SITE(89615)); (num(t131662) * num(get(g_61599, NM(145), SITE(89616)))); }) + blow3_61600); (t131665 + (truthy(get(get(g_61599, NM(1130), SITE(89621)), NM(391), SITE(89622))) ? (4.0 * std::sin(num(({ double t131664 = ({ Value t131663 = get(g_61599, NM(153), SITE(89617)); (num(t131663) * num(get(get(g_61599, NM(1130), SITE(89618)), NM(391), SITE(89619)))); }); add(Value(t131664), get(g_61599, NM(2713), SITE(89620))); })))) : 0.0)); }) * dt_61596))); set(t131658, NM(114), t131661, SITE(89623)); t131661; });
}
double x_61601 = ({ double t131667 = ({ Value t131666 = get(g_61599, NM(114), SITE(89624)); (num(t131666) - num(get(st4_61595, NM(78), SITE(89625)))); }); (t131667 / num(get(g_61599, NM(139), SITE(89626)))); });
(void)({ const Value t131668 = g_61599; const Value t131670 = get(t131668, NM(221), SITE(89627)); const Value t131671 = add(t131670, Value((num(get(g_61599, NM(802), SITE(89628))) * dt_61596))); set(t131668, NM(221), t131671, SITE(89629)); t131671; });
if (less(get(g_61599, NM(802), SITE(89630)), Value(0.4), 1)) {
(void)({ const Value t131672 = g_61599; const Value t131674 = get(t131672, NM(802), SITE(89631)); const double t131675 = (num(t131674) - (dt_61596 * 0.25)); set(t131672, NM(802), Value(t131675), SITE(89632)); t131675; });
}
if ((less(Value(x_61601), add(({ Value t131677 = get(st4_61595, NM(327), SITE(89633)); add(t131677, Value(({ Value t131676 = get(g_61599, NM(894), SITE(89634)); (num(t131676) / num(get(g_61599, NM(139), SITE(89635)))); }))); }), Value(1.2)), 1) || (x_61601 < (({ double t131679 = (-num(get(st4_61595, NM(12), SITE(89636)))); (t131679 - ({ Value t131678 = get(g_61599, NM(894), SITE(89637)); (num(t131678) / num(get(g_61599, NM(139), SITE(89638)))); })); }) - 1.2)))) {
(void)({ const Value t131680 = get(self, NM(204), SITE(89639)); ({ const Value t131681[] = {Value(i_61598), Value(1.0)}; invoke(t131680, NM(344), SITE(89640), t131681, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 49142
Value w9807(const Call& c) { (void)c;     Value i_61918 = c[0]; 
return Value(equal(get(i_61918, NM(57), SITE(90449)), TX(65)));
}
// function 49217
Value w9832(const Call& c) { (void)c;   const Value o_62002 = c.fn->held_()[0];   
return Value((num(o_62002) - 0.3));
}
// wo 49663
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value x_62485 = c[0]; Value y_62486 = c[1]; 
return ({ const Value t133592[] = {G.G7_1625, x_62485, y_62486}; call(G.read2_1631, undefined, t133592, uint32_t(3)); });
}
// edge5 52023
double f10049(double dir_63448, Value w_63433, Box* d_63435, Value top3_63436) { 
double x_63449 = 0.0;
while (((x_63449 < 110.0) && less(({ const Value t135751 = w_63433; ({ const Value t135752[] = {({ Value t135753 = get(d_63435->v, NM(78), SITE(92278)); add(t135753, Value((dir_63448 * x_63449))); })}; invoke(t135751, NM(42), SITE(92279), t135752, uint32_t(1)); }); }), top3_63436, 0))) {
(void)(x_63449 = (x_63449 + 2.0));
}
return x_63449;
}
// function 55199
Value w10343(const Call& c) { Globals& G = *now_; (void)c;   const Value o_65262 = c.fn->held_()[0];  Value p3_65265 = c[0]; 
(void)({ const Value t140052 = p3_65265; ({ const Value t140053[] = {TX(7327), ({ const Value t140054 = get(o_65262, NM(1160), SITE(95517)); truthy(t140054) ? t140054 : TX(7328); }), G.INK5_1829, Value(0.012)}; invoke(t140052, NM(248), SITE(95518), t140053, uint32_t(4)); }); });
for (Walk t140055(listed({Value((-0.3)), Value(0.3)})); t140055.next();) { Value a2_65266 = t140055.now();
(void)({ const Value t140056 = p3_65265; ({ const Value t140057[] = {listed({listed({a2_65266, Value((-0.02))}), listed({a2_65266, Value(0.085)})}), TX(1760), Value(0.012)}; invoke(t140056, NM(204), SITE(95519), t140057, uint32_t(3)); }); });
}
return undefined;
}
// s8 56704
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value v_65640 = c[0]; 
if (less(v_65640, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_65640, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_65640, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_65640)));
}
double q2_65641 = (num(v_65640) * 4096.0); double i_65642 = double(i32(q2_65641) | i32(0.0));
return ({ Value t140740 = element(G.TO8_1905, i_65642); add(t140740, Value((({ Value t140739 = element(G.TO8_1905, (i_65642 + 1.0)); (num(t140739) - num(element(G.TO8_1905, i_65642))); }) * (q2_65641 - i_65642)))); });
}
// function 56761
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value __65693 = c[0]; Value i_65694 = c[1]; 
double e_65695 = ((-18.0) + (num(i_65694) * 0.5));
double q2_65696 = 0.0;
Value at15_65697 = ({ const Value t140821[] = {G.SE_1888, Value(e_65695), G.W4_1911}; call(G.near4_1910, undefined, t140821, uint32_t(3)); });
{ double k_65699 = 0.0;
for (; (k_65699 < 4.0); (k_65699 = (k_65699 + 1.0))) {
if (truthy(({ Value t140823 = G.W4_1911; element(t140823, k_65699); }))) {
{
double j_65700 = ({ double t140824 = (num(at15_65697) - 1.0); (t140824 + k_65699); });
(void)(q2_65696 = ({ double t140829 = q2_65696; (t140829 + ({ Value t140828 = ({ Value t140825 = G.W4_1911; element(t140825, k_65699); }); (num(t140828) * ({ double t140827 = (0.55 * num(element(G.LUX_1894, (j_65700 * 3.0)))); (t140827 + (0.45 * num(({ Value t140826 = G.LUX_1894; element(t140826, (num(add(G.NS_1900, Value(j_65700))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_65698 = 0.0;
{ double k_65701 = 0.0;
for (; (k_65701 < 4.0); (k_65701 = (k_65701 + 1.0))) {
if (truthy(({ Value t140831 = G.W4_1911; element(t140831, k_65701); }))) {
(void)(s2_65698 = ({ double t140840 = s2_65698; (t140840 + ({ Value t140839 = ({ Value t140832 = G.W4_1911; element(t140832, k_65701); }); (num(t140839) * ({ double t140838 = (0.55 * num(({ Value t140834 = G.SUN_1893; element(t140834, (({ double t140833 = (num(at15_65697) - 1.0); (t140833 + k_65701); }) * 12.0)); }))); (t140838 + (0.45 * num(({ Value t140837 = G.SUN_1893; element(t140837, (({ double t140836 = (num(G.NS_1900) * 4.0); (t140836 + (({ double t140835 = (num(at15_65697) - 1.0); (t140835 + k_65701); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t140842 = Jpow(10.0, q2_65696); (t140842 + ({ double t140841 = Jpow(10.0, s2_65698); (t140841 * Jmax(0.0, std::sin((e_65695 * G.RAD6_1899)))); })); })));
}
// speck 57230
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65750 = c[0]; 
Value p_65751 = ({ const Value t140924 = G.specks_1942; ({ const Value t140925[] = {c2_65750}; invoke(t140924, NM(197), SITE(96048), t140925, uint32_t(1)); }); });
if (({ Value t140926 = p_65751; equal(t140926, ({ 0.0; undefined; })); })) {
{
const Value t140927 = f1806(Value(128.0), Value(128.0), undefined, undefined); needObject(t140927); Value can5_65752 = get(t140927, NM(831), SITE(96049)); Value g_65753 = get(t140927, NM(266), SITE(96050)); Value d_65754 = ({ Value t140929; t140929 = ({ const Value t140930 = g_65753; const Value t140931 = get(t140930, NM(791), SITE(96051)); if (t140931.none()) goto L140928; ({ const Value t140932[] = {Value(128.0), Value(128.0)}; call(t140931, t140930, t140932, uint32_t(2)); }); }); L140928: t140929; });
if (truthy(d_65754)) {
{
{ double i_65755 = 0.0;
for (; (i_65755 < 16384.0); (i_65755 = (i_65755 + 1.0))) {
{
double v_65756 = ({ double t140937 = (num(({ Value t140934 = G.GRAIN_263; element(t140934, double(i32((i_65755 * 5.0)) & i32(8191.0))); })) * 128.0); (t140937 + (num(({ Value t140936 = G.GRAIN_263; element(t140936, double(i32(({ double t140935 = (i_65755 * 3.0); (t140935 + (double(i32(i_65755) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_65757 = (i_65755 * 4.0);
(void)({ const double t140938 = v_65756; put(get(d_65754, NM(587), SITE(96052)), Value(o_65757), Value(t140938)); t140938; });
(void)({ const double t140939 = v_65756; put(get(d_65754, NM(587), SITE(96053)), Value((o_65757 + 1.0)), Value(t140939)); t140939; });
(void)({ const double t140940 = v_65756; put(get(d_65754, NM(587), SITE(96054)), Value((o_65757 + 2.0)), Value(t140940)); t140940; });
(void)({ const double t140941 = 255.0; put(get(d_65754, NM(587), SITE(96055)), Value((o_65757 + 3.0)), Value(t140941)); t140941; });
}
} }
(void)({ const Value t140942 = g_65753; ({ const Value t140943[] = {d_65754, Value(0.0), Value(0.0)}; invoke(t140942, NM(593), SITE(96056), t140943, uint32_t(3)); }); });
}
}
(void)(p_65751 = ({ const Value t140950 = ({ const Value t140949 = d_65754; !truthy(t140949) ? t140949 : ({ Value t140945; t140945 = ({ const Value t140946 = c2_65750; const Value t140947 = get(t140946, NM(3034), SITE(96057)); if (t140947.none()) goto L140944; ({ const Value t140948[] = {can5_65752, TX(7383)}; call(t140947, t140946, t140948, uint32_t(2)); }); }); L140944: t140945; }); }); truthy(t140950) ? t140950 : null; }));
(void)({ const Value t140951 = G.specks_1942; ({ const Value t140952[] = {c2_65750, p_65751}; invoke(t140951, NM(200), SITE(96058), t140952, uint32_t(2)); }); });
}
}
return p_65751;
}
// function 58164
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66251 = c[0]; 
return ({ const Value t141952[] = {add(s2_66251, Value(20.0))}; call(G.firBig_1985, undefined, t141952, uint32_t(1)); });
}
// cypress 62928
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66328 = c[0]; Value a2_66329 = c[1]; Value b_66330 = c[2]; Value h4_66331 = c[3]; Value t142168 = c[4]; if (t142168.undef()) t142168 = Value(0.0); Value n3_66332 = t142168; 
double w_66333 = (num(h4_66331) * (0.085 + (0.02 * double(i32(num(n3_66332)) & i32(1.0))))); double N8_66334 = (((num(h4_66331) * num(get(P15_66328, NM(265), SITE(96849)))) > 40.0) ? 14.0 : 6.0); Value L__66336 = Value(array()); Value R_2_66337 = Value(array());
{ double e_66339 = 0.0;
for (; (e_66339 <= N8_66334); (e_66339 = (e_66339 + 1.0))) {
{
double u_66340 = (e_66339 / N8_66334);
(void)({ const Value t142170 = L__66336; ({ const Value t142171[] = {listed({Value((num(a2_66329) - f10549(u_66340, w_66333, n3_66332))), add(b_66330, Value((num(h4_66331) * u_66340)))})}; invoke(t142170, NM(2), SITE(96850), t142171, uint32_t(1)); }); });
(void)({ const Value t142172 = R_2_66337; ({ const Value t142173[] = {listed({add(a2_66329, Value((f10549(u_66340, w_66333, n3_66332) * 0.97))), add(b_66330, Value((num(h4_66331) * u_66340)))})}; invoke(t142172, NM(1116), SITE(96851), t142173, uint32_t(1)); }); });
}
} }
(void)({ const Value t142174 = P15_66328; ({ const Value t142175[] = {Value((num(a2_66329) - 0.16)), Value((num(b_66330) - 0.2)), Value(0.32), Value((num(h4_66331) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t142174, NM(113), SITE(96852), t142175, uint32_t(6)); }); });
(void)({ const Value t142176 = P15_66328; ({ const Value t142177[] = {({ Arr* t142178 = array(2); spread(t142178, L__66336); spread(t142178, R_2_66337); Value{t142178}; }), ({ const Value t142179 = get(P15_66328, NM(1130), SITE(96853)); ({ const Value t142180[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t142179, NM(310), SITE(96854), t142180, uint32_t(2)); }); })}; invoke(t142176, NM(275), SITE(96855), t142177, uint32_t(2)); }); });
(void)({ const Value t142181 = P15_66328; ({ const Value t142182[] = {({ Arr* t142183 = array(3); t142183->push(listed({add(a2_66329, Value((w_66333 * 0.1))), add(b_66330, Value((num(h4_66331) * 0.97)))})); spread(t142183, R_2_66337); t142183->push(listed({add(a2_66329, Value((w_66333 * 0.1))), b_66330})); Value{t142183}; }), Value(0.16)}; invoke(t142181, NM(280), SITE(96856), t142182, uint32_t(2)); }); });
if (truthy(({ const Value t142184 = get(P15_66328, NM(273), SITE(96857)); !truthy(t142184) ? t142184 : Value(((num(h4_66331) * num(get(P15_66328, NM(265), SITE(96858)))) > 20.0)); }))) {
{ double e_66341 = 0.0;
for (; (e_66341 < 6.0); (e_66341 = (e_66341 + 1.0))) {
{
double u_66342 = ({ double t142187 = (0.28 + (0.125 * e_66341)); (t142187 + (0.05 * num(({ const Value t142186[] = {n3_66332, Value(e_66341), Value(7.0)}; call(G.hash_260, undefined, t142186, uint32_t(3)); })))); }); double q2_66343 = f10549(u_66342, w_66333, n3_66332); double d_66344 = (less(({ const Value t142188[] = {n3_66332, Value(e_66341), Value(8.0)}; call(G.hash_260, undefined, t142188, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t142189 = P15_66328; ({ const Value t142190[] = {listed({listed({Value((num(a2_66329) - (q2_66343 * d_66344))), add(b_66330, Value((num(h4_66331) * (u_66342 - 0.035))))}), listed({Value((num(a2_66329) - ((q2_66343 * 0.7) * d_66344))), add(b_66330, Value((num(h4_66331) * (u_66342 + 0.02))))}), listed({add(a2_66329, Value(((q2_66343 * 0.5) * d_66344))), add(b_66330, Value((num(h4_66331) * (u_66342 + 0.035))))}), listed({add(a2_66329, Value(((q2_66343 * 0.1) * d_66344))), add(b_66330, Value((num(h4_66331) * u_66342)))})}), get(P15_66328, NM(273), SITE(96859)), Value(false)}; invoke(t142189, NM(275), SITE(96860), t142190, uint32_t(3)); }); });
}
} }
}
if ((N8_66334 > 6.0)) {
{
Value l_66345 = Value(array()); Value d_66346 = Value(array());
{ double e_66347 = 0.0;
for (; (e_66347 < 26.0); (e_66347 = (e_66347 + 1.0))) {
{
double u_66348 = (0.05 + ((0.84 * num(({ double t142193 = e_66347; add(Value(t142193), ({ const Value t142192[] = {n3_66332, Value(e_66347), Value(6.0)}; call(G.hash_260, undefined, t142192, uint32_t(3)); })); }))) / 26.0)); Value x_66349 = add(a2_66329, Value(({ double t142195 = (f10549(u_66348, w_66333, n3_66332) * 1.5); (t142195 * (num(({ const Value t142194[] = {n3_66332, Value(e_66347), Value(7.0)}; call(G.hash_260, undefined, t142194, uint32_t(3)); })) - 0.5)); }))); double s2_66350 = (w_66333 * (0.16 + (0.14 * num(({ const Value t142196[] = {n3_66332, Value(e_66347), Value(8.0)}; call(G.hash_260, undefined, t142196, uint32_t(3)); })))));
(void)({ const Value t142197 = (truthy(double(i32(e_66347) & i32(1.0))) ? l_66345 : d_66346); ({ const Value t142198[] = {listed({listed({Value((num(x_66349) - s2_66350)), add(b_66330, Value((num(h4_66331) * u_66348)))}), listed({x_66349, add(add(b_66330, Value((num(h4_66331) * u_66348))), Value((s2_66350 * 1.1)))}), listed({add(x_66349, Value(s2_66350)), Value((num(add(b_66330, Value((num(h4_66331) * u_66348)))) - (s2_66350 * 0.2)))})})}; invoke(t142197, NM(2), SITE(96861), t142198, uint32_t(1)); }); });
}
} }
(void)({ const Value t142199 = P15_66328; ({ const Value t142200[] = {d_66346, ({ const Value t142201 = get(P15_66328, NM(1130), SITE(96862)); ({ const Value t142202[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t142201, NM(263), SITE(96863), t142202, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_66328, NM(265), SITE(96864))))))}; invoke(t142199, NM(276), SITE(96865), t142200, uint32_t(3)); }); });
(void)({ const Value t142203 = P15_66328; ({ const Value t142204[] = {l_66345, ({ const Value t142205 = get(P15_66328, NM(1130), SITE(96866)); ({ const Value t142206[] = {({ const Value t142207 = get(get(P15_66328, NM(1130), SITE(96867)), NM(192), SITE(96868)); ({ const Value t142208[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t142207, NM(297), SITE(96869), t142208, uint32_t(1)); }); }), Value(0.4)}; invoke(t142205, NM(263), SITE(96870), t142206, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_66328, NM(265), SITE(96871))))))}; invoke(t142203, NM(276), SITE(96872), t142204, uint32_t(3)); }); });
}
}
return undefined;
}
// castlehotel 63483
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_66711 = c[0]; Value i_66712 = c[1]; Value T5_66713 = c[2]; 
Value P15_66714 = ({ const Value t143206[] = {K_66711, T5_66713, made(SHAPE(1332), {({ const Value t143207 = K_66711; ({ const Value t143208[] = {Value(0.6), get(T5_66713, NM(265), SITE(97430))}; invoke(t143207, NM(34), SITE(97431), t143208, uint32_t(2)); }); }), Value((less(({ const Value t143209 = T5_66713; ({ const Value t143210[] = {Value(1.0)}; invoke(t143209, NM(158), SITE(97432), t143210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t143206, uint32_t(3)); }); Value q2_66715 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_66716 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t143211 = P15_66714; ({ const Value t143212[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T5_66713, NM(1327), SITE(97433))}; invoke(t143211, NM(275), SITE(97434), t143212, uint32_t(2)); }); });
(void)({ const Value t143213 = P15_66714; ({ const Value t143214[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_66715}; invoke(t143213, NM(113), SITE(97435), t143214, uint32_t(5)); }); });
(void)({ const Value t143215 = P15_66714; ({ const Value t143216[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_66712, NM(137), SITE(97436))}; invoke(t143215, NM(284), SITE(97437), t143216, uint32_t(9)); }); });
(void)({ const Value t143217 = P15_66714; ({ const Value t143218[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t143219 = P15_66714; ({ const Value t143220[] = {s2_66716}; invoke(t143219, NM(279), SITE(97438), t143220, uint32_t(1)); }); })}; invoke(t143217, NM(275), SITE(97439), t143218, uint32_t(2)); }); });
for (Walk t143221(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t143221.next();) { const Value t143222 = listOf(t143221.now()); Value a2_66717 = element(t143222, 0.0); Value w_66718 = element(t143222, 1.0); Value h4_66719 = element(t143222, 2.0);
{
(void)({ const Value t143223 = P15_66714; ({ const Value t143224[] = {a2_66717, Value(6.0), w_66718, h4_66719, q2_66715}; invoke(t143223, NM(113), SITE(97440), t143224, uint32_t(5)); }); });
(void)({ const Value t143225 = P15_66714; ({ const Value t143226[] = {add(a2_66717, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_66718) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_66712, NM(137), SITE(97441)), a2_66717)}; invoke(t143225, NM(284), SITE(97442), t143226, uint32_t(9)); }); });
(void)({ const Value t143227 = P15_66714; ({ const Value t143228[] = {listed({listed({Value((num(a2_66717) - 0.6)), add(h4_66719, Value(6.0))}), listed({add(a2_66717, Value((num(w_66718) / 2.0))), add(h4_66719, Value(19.0))}), listed({add(add(a2_66717, w_66718), Value(0.6)), add(h4_66719, Value(6.0))})}), ({ const Value t143229 = P15_66714; ({ const Value t143230[] = {s2_66716}; invoke(t143229, NM(279), SITE(97443), t143230, uint32_t(1)); }); })}; invoke(t143227, NM(275), SITE(97444), t143228, uint32_t(2)); }); });
(void)({ const Value t143231 = P15_66714; ({ const Value t143232[] = {listed({listed({listed({add(a2_66717, Value((num(w_66718) / 2.0))), add(h4_66719, Value(19.0))}), listed({add(a2_66717, Value((num(w_66718) / 2.0))), add(h4_66719, Value(23.0))})})}), get(P15_66714, NM(269), SITE(97445)), Value(0.8)}; invoke(t143231, NM(276), SITE(97446), t143232, uint32_t(3)); }); });
}
}
{ double e_66720 = 0.0;
for (; (e_66720 < 8.0); (e_66720 = (e_66720 + 1.0))) {
{
Value a2_66721 = ({ Value t143234 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t143234, e_66720); });
(void)({ const Value t143235 = P15_66714; ({ const Value t143236[] = {a2_66721, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t143237 = T5_66713; ({ const Value t143238[] = {Value(7.0), Value(e_66720)}; invoke(t143237, NM(158), SITE(97447), t143238, uint32_t(2)); }); }))))), TX(119), Value(e_66720)}; invoke(t143235, NM(291), SITE(97448), t143236, uint32_t(5)); }); });
}
} }
(void)({ const Value t143239 = P15_66714; ({ const Value t143240[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t143239, NM(282), SITE(97449), t143240, uint32_t(3)); }); });
return undefined;
}
// snow 64137
Value w10663(const Call& c) { (void)c;     Value e_67106 = c[0]; 
return Value((less(get(e_67106, NM(358), SITE(98163)), Value(0.5), 1) && less(get(e_67106, NM(224), SITE(98164)), Value(0.6), 0)));
}
// function 64260
Value w10689(const Call& c) { (void)c;     Value R5_67228 = c[0]; 
return Value((truthy(get(R5_67228, NM(1415), SITE(98309))) ? 1.0 : 0.0));
}
// bikers 65194
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_67642 = c[0]; Value q2_67643 = c[1]; Value T5_67644 = c[2]; 
if (truthy(({ const bool t145295 = !truthy(({ const Value t145293[] = {K_67642}; call(G.out4_2129, undefined, t145293, uint32_t(1)); })); t145295 ? Value(t145295) : ({ const Value t145294[] = {K_67642}; call(G.snowy3_2131, undefined, t145294, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_67645 = f139(K_67642, T5_67644, undefined);
{ double e_67646 = 0.0;
for (; (e_67646 < 3.0); (e_67646 = (e_67646 + 1.0))) {
{
double a2_67647 = ((-4.0) + (e_67646 * 2.1));
for (Walk t145297(listed({Value((-0.55)), Value(0.55)})); t145297.next();) { Value b_67648 = t145297.now();
(void)({ const Value t145298 = P15_67645; ({ const Value t145299[] = {add(Value(a2_67647), b_67648), Value(0.37), Value(0.36), null}; invoke(t145298, NM(262), SITE(98765), t145299, uint32_t(4)); }); });
}
(void)({ const Value t145300 = P15_67645; ({ const Value t145301[] = {listed({listed({listed({Value((a2_67647 - 0.55)), Value(0.37)}), listed({Value((a2_67647 - 0.15)), Value(0.85)}), listed({Value((a2_67647 + 0.38)), Value(0.85)}), listed({Value(a2_67647), Value(0.4)}), listed({Value((a2_67647 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_67647 + 0.55)), Value(0.37)}), listed({Value((a2_67647 + 0.36)), Value(1.02)}), listed({Value((a2_67647 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_67647), Value(0.4)}), listed({Value((a2_67647 - 0.22)), Value(1.0)})})}), ({ Value t145302 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t145302, e_67646); }), Value(1.3)}; invoke(t145300, NM(276), SITE(98766), t145301, uint32_t(3)); }); });
(void)({ const Value t145303[] = {K_67642, q2_67643, Value((a2_67647 + 0.1)), made(SHAPE(1661), {Value(1.0), Value(1.0), ({ Value t145304 = listed({TX(6661), TX(7536), TX(7517)}); element(t145304, e_67646); }), TX(81)}), Value(e_67646)}; call(G.one3_2132, undefined, t145303, uint32_t(5)); });
}
} }
(void)({ const Value t145305[] = {K_67642, q2_67643, Value(3.0), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(1.0), TX(7541)}), Value(5.0)}; call(G.one3_2132, undefined, t145305, uint32_t(5)); });
return undefined;
}
// day3 65293
Value w10800(const Call& c) { (void)c;     Value e_67701 = c[0]; 
return Value(less(get(e_67701, NM(224), SITE(98878)), Value(0.6), 0));
}
// pane2 65729
Value w10836(const Call& c) { Globals& G = *now_; (void)c;     Value K_67802 = c[0]; Value h4_67803 = c[1]; 
return ({ const Value t145701 = K_67802; ({ const Value t145702[] = {({ const Value t145703 = K_67802; ({ const Value t145704[] = {({ const Value t145705 = K_67802; ({ const Value t145706[] = {({ const Value t145707 = get(K_67802, NM(192), SITE(99015)); ({ const Value t145708[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t145707, NM(297), SITE(99016), t145708, uint32_t(1)); }); }), get(get(K_67802, NM(192), SITE(99017)), NM(79), SITE(99018)), Value(0.3)}; invoke(t145705, NM(264), SITE(99019), t145706, uint32_t(3)); }); }), G.WARM11_2159, Value((0.92 * num(({ const Value t145709 = get(K_67802, NM(192), SITE(99020)); ({ const Value t145710[] = {h4_67803, Value(Jmod((num(h4_67803) * 7.31), 1.0))}; invoke(t145709, NM(299), SITE(99021), t145710, uint32_t(2)); }); }))))}; invoke(t145703, NM(264), SITE(99022), t145704, uint32_t(3)); }); })}; invoke(t145701, NM(263), SITE(99023), t145702, uint32_t(1)); }); });
}
// shield 67117
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value K_68533 = c[0]; Value q2_68534 = c[1]; Value T5_68535 = c[2]; 
Value P15_68536 = ({ const Value t147828[] = {K_68533, q2_68534, T5_68535}; call(G.straight_2202, undefined, t147828, uint32_t(3)); });
(void)({ const Value t147829[] = {K_68533, P15_68536, Value(0.0), Value(2.2)}; call(G.post_2208, undefined, t147829, uint32_t(4)); });
Value l_68537 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t147830 = P15_68536; ({ const Value t147831[] = {l_68537, ({ const Value t147832 = T5_68535; ({ const Value t147833[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147832, NM(182), SITE(100337), t147833, uint32_t(1)); }); })}; invoke(t147830, NM(275), SITE(100338), t147831, uint32_t(2)); }); });
(void)({ const Value t147834 = P15_68536; ({ const Value t147835[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t147836 = K_68533; ({ const Value t147837[] = {G.BLACK8_2160, Value(0.8)}; invoke(t147836, NM(263), SITE(100339), t147837, uint32_t(2)); }); }), Value(1.0)}; invoke(t147834, NM(276), SITE(100340), t147835, uint32_t(3)); }); });
(void)({ const Value t147838 = P15_68536; ({ const Value t147839[] = {TX(7642), Value(0.0), Value(2.24), Value(0.56), ({ const Value t147840 = K_68533; ({ const Value t147841[] = {G.BLACK8_2160, Value(0.92)}; invoke(t147840, NM(263), SITE(100341), t147841, uint32_t(2)); }); })}; invoke(t147838, NM(39), SITE(100342), t147839, uint32_t(5)); }); });
return undefined;
}
// function 67532
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value q2_68725 = c[0]; Value i_68726 = c[1]; 
return ({ const Value t148403[] = {q2_68725, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_68726), Value(0.6)}; call(G.mix3_257, undefined, t148403, uint32_t(3)); });
}
// rim 68953
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value X_69069 = c[0]; Value z_69070 = c[1]; Value base10_69071 = c[2]; Value k_69072 = c[3]; Value sd_69073 = c[4]; 
if (less(z_69070, Value(55.0), 0)) {
return base10_69071;
}
Value e_69074 = ({ const Value t148858[] = {sd_69073, X_69069}; call(G.edge3_2295, undefined, t148858, uint32_t(2)); }); Value top3_69075 = (less(z_69070, Value(300.0), 0) ? base10_69071 : Value((num(base10_69071) - 3.0))); double low9_69076 = (G.RIM2_2288 - num(top3_69075));
if (less(z_69070, e_69074, 0)) {
return Value(({ Value t148863 = add(base10_69071, Value(({ double t148860 = (0.4 + (0.012 * (num(z_69070) - 53.0))); (t148860 * num(({ const Value t148859[] = {sd_69073, k_69072, Value((num(X_69069) / 60.0))}; call(G.noise_261, undefined, t148859, uint32_t(3)); }))); }))); (num(t148863) - ({ double t148862 = (num(z_69070) * 0.055); (t148862 * num(({ const Value t148861[] = {Value((num(z_69070) - num(e_69074))), Value((-34.0)), Value(0.0)}; call(G.ease_259, undefined, t148861, uint32_t(3)); }))); })); }));
}
if (less(z_69070, Value(5000.0), 0)) {
{
double at15_69077 = (less(z_69070, Value(100.0), 0) ? 0.0 : (less(z_69070, Value(1000.0), 0) ? 1.0 : 2.0)); double w_69078 = ((num(z_69070) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at15_69077))) + 220.0); double q2_69079 = ({ double t148868 = ({ double t148866 = (Jpow(num(({ const Value t148864[] = {sd_69073, add(Value(1964.0), k_69072), Value((num(X_69069) / w_69078))}; call(G.ridge3_2293, undefined, t148864, uint32_t(3)); })), 1.5) * 0.8); (t148866 + (0.24 * num(({ const Value t148865[] = {sd_69073, add(Value(1970.0), k_69072), Value((num(X_69069) / (w_69078 * 0.3)))}; call(G.ridge3_2293, undefined, t148865, uint32_t(3)); })))); }); (t148868 + (0.05 * num(({ const Value t148867[] = {sd_69073, add(Value(1975.0), k_69072), Value((num(X_69069) / (w_69078 * 0.08)))}; call(G.noise_261, undefined, t148867, uint32_t(3)); })))); }); double u_69080 = (less(z_69070, Value(100.0), 0) ? (-0.4) : (less(z_69070, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_69079)) : (less(z_69070, Value(2000.0), 0) ? (0.1 + (0.95 * q2_69079)) : (0.28 + (0.72 * q2_69079)))));
return Value(((num(({ const Value t148869[] = {Value(u_69080)}; call(G.strat_2292, undefined, t148869, uint32_t(1)); })) - low9_69076) - ((u_69080 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_69070, Value(9000.0), 0)) {
{
double q2_69081 = ({ double t148874 = ({ double t148872 = (Jpow(num(({ const Value t148870[] = {sd_69073, Value(1980.0), Value((num(X_69069) / 3300.0))}; call(G.ridge3_2293, undefined, t148870, uint32_t(3)); })), 1.4) * 0.62); (t148872 + (0.34 * num(({ const Value t148871[] = {sd_69073, Value(1981.0), Value((num(X_69069) / 1250.0))}; call(G.ridge3_2293, undefined, t148871, uint32_t(3)); })))); }); (t148874 + (0.1 * num(({ const Value t148873[] = {sd_69073, Value(1982.0), Value((num(X_69069) / 420.0))}; call(G.ridge3_2293, undefined, t148873, uint32_t(3)); })))); });
return ({ const Value t148875[] = {Value((0.12 + (0.82 * q2_69081)))}; call(G.strat_2292, undefined, t148875, uint32_t(1)); });
}
}
if (less(z_69070, Value(20000.0), 0)) {
{
double q2_69082 = (0.5 + (0.5 * num(({ const Value t148876[] = {sd_69073, Value(1983.0), Value((num(X_69069) / 5200.0))}; call(G.noise_261, undefined, t148876, uint32_t(3)); })))); double g_69083 = ({ double t148879 = (num(({ const Value t148877[] = {sd_69073, Value(1984.0), Value((num(X_69069) / 1700.0))}; call(G.ridge3_2293, undefined, t148877, uint32_t(3)); })) * 0.5); (t148879 + (0.5 * num(({ const Value t148878[] = {sd_69073, Value(1985.0), Value((num(X_69069) / 620.0))}; call(G.ridge3_2293, undefined, t148878, uint32_t(3)); })))); });
return ({ Value t148882 = ({ const Value t148880[] = {Value(((0.74 + (0.42 * q2_69082)) - (0.3 * (1.0 - g_69083))))}; call(G.strat_2292, undefined, t148880, uint32_t(1)); }); add(t148882, ({ const Value t148881[] = {z_69070}; call(G.dip_2294, undefined, t148881, uint32_t(1)); })); });
}
}
return Value(({ double t148886 = ({ double t148884 = (G.RIM2_2288 + 262.0); (t148884 + (40.0 * num(({ const Value t148883[] = {sd_69073, Value(1986.0), Value((num(X_69069) / 16000.0))}; call(G.noise_261, undefined, t148883, uint32_t(3)); })))); }); (t148886 + (12.0 * num(({ const Value t148885[] = {sd_69073, Value(1987.0), Value((num(X_69069) / 3000.0))}; call(G.noise_261, undefined, t148885, uint32_t(3)); })))); }));
}
// day5 69178
Value w11106(const Call& c) { (void)c;     Value e_69102 = c[0]; 
return Value(less(get(e_69102, NM(224), SITE(100965)), Value(0.6), 0));
}
// duster 69374
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value t_69137 = c[0]; 
double V5_69138 = 46.0; double L3_69139 = 190.0; double R5_69140 = 85.0; const Value t148939 = listOf(({ const Value t148938[] = {t_69137, Value(V5_69138), Value(L3_69139), Value(R5_69140)}; call(G.lap_2311, undefined, t148938, uint32_t(4)); })); Value x_69141 = element(t148939, 0.0); Value off3_69142 = element(t148939, 1.0); Value h4_69143 = element(t148939, 2.0); double up6_69145 = f11120(x_69141, L3_69139, R5_69140); double dir_69146 = (less(h4_69143, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1703), {x_69141, off3_69142, h4_69143, Value(up6_69145), Value((std::atan((f11120(add(x_69141, Value(dir_69146)), L3_69139, R5_69140) - up6_69145)) * std::fabs(num(h4_69143)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_69141))) / 14.0))))});
}
// function 69538
Value w11147(const Call& c) { (void)c;   const double x_69287 = num(c.fn->held_()[0]); const double d_69286 = num(c.fn->held_()[1]);  const Value t149256 = listOf(c[0]); Value a2_69295 = element(t149256, 0.0); Value b_69296 = element(t149256, 1.0); 
return listed({Value((x_69287 + (num(a2_69295) * d_69286))), Value((num(b_69296) - 0.4))});
}
// function 70038
Value w11191(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69596 = c.fn->held_()[0];  Value __69604 = c[0]; Value e_69605 = c[1]; 
return listed({Value(((-32.0) + (num(e_69605) * 8.6))), ({ Value t150137 = listed({TX(2038), TX(1614), TX(2131), TX(2132)}); element(t150137, double(i32(num(add(e_69605, get(i_69596, NM(137), SITE(101690))))) & i32(3.0))); }), ({ Value t150139 = G.PAINT_2327; element(t150139, Jmod(num(({ double t150138 = (num(e_69605) * 3.0); add(Value(t150138), get(i_69596, NM(137), SITE(101691))); })), 7.0)); }), Value((truthy(double(i32(num(e_69605)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// fireview 70236
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K_69711 = c[0]; Value i_69712 = c[1]; Value T5_69713 = c[2]; 
Value P15_69714 = ({ const Value t150469[] = {K_69711, T5_69713, made(SHAPE(850), {({ const Value t150470 = K_69711; ({ const Value t150471[] = {Value(0.75), get(T5_69713, NM(265), SITE(101909))}; invoke(t150470, NM(34), SITE(101910), t150471, uint32_t(2)); }); })})}; call(G.kit3_2317, undefined, t150469, uint32_t(3)); });
(void)({ const Value t150472 = P15_69714; ({ const Value t150473[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t150474 = K_69711; ({ const Value t150475[] = {({ const Value t150476 = K_69711; ({ const Value t150477[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_69711, NM(309), SITE(101911)))))}; invoke(t150476, NM(264), SITE(101912), t150477, uint32_t(3)); }); }), Value(0.8)}; invoke(t150474, NM(310), SITE(101913), t150475, uint32_t(2)); }); }), Value(false)}; invoke(t150472, NM(275), SITE(101914), t150473, uint32_t(3)); }); });
{ double e_69715 = 0.0;
for (; (e_69715 < 12.0); (e_69715 = (e_69715 + 1.0))) {
{
double a2_69716 = ((-52.0) + (e_69715 * 9.4)); double b_69717 = (6.0 - (std::fabs(a2_69716) * 0.26));
if ((std::fabs(a2_69716) > 11.0)) {
(void)({ const Value t150479 = P15_69714; ({ const Value t150480[] = {Value(a2_69716), Value((b_69717 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t150481[] = {get(i_69712, NM(137), SITE(101915)), Value(e_69715)}; call(G.hash_260, undefined, t150481, uint32_t(2)); }))))), TX(119), Value(e_69715)}; invoke(t150479, NM(291), SITE(101916), t150480, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t150482 = P15_69714; ({ const Value t150483[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t150482, NM(286), SITE(101917), t150483, uint32_t(5)); }); });
(void)({ const Value t150484 = P15_69714; ({ const Value t150485[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t150484, NM(113), SITE(101918), t150485, uint32_t(5)); }); });
(void)({ const Value t150486 = P15_69714; ({ const Value t150487[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t150486, NM(113), SITE(101919), t150487, uint32_t(5)); }); });
(void)({ const Value t150488 = P15_69714; ({ const Value t150489[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_69712, NM(137), SITE(101920)), made(SHAPE(455), {Value(1.0)})}; invoke(t150488, NM(284), SITE(101921), t150489, uint32_t(10)); }); });
(void)({ const Value t150490 = P15_69714; ({ const Value t150491[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t150492 = P15_69714; ({ const Value t150493[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t150492, NM(279), SITE(101922), t150493, uint32_t(1)); }); })}; invoke(t150490, NM(275), SITE(101923), t150491, uint32_t(2)); }); });
(void)({ const Value t150494 = P15_69714; ({ const Value t150495[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_69714, NM(269), SITE(101924)), Value(0.9)}; invoke(t150494, NM(276), SITE(101925), t150495, uint32_t(3)); }); });
return undefined;
}
// ranger 71892
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value K_70760 = c[0]; Value q2_70761 = c[1]; Value T5_70762 = c[2]; 
(void)({ const Value t153157[] = {K_70760, q2_70761, Value((-4.6)), TX(2131), Value(4.9), TX(2172)}; call(G.lying2_2348, undefined, t153157, uint32_t(6)); });
(void)({ const Value t153158[] = {K_70760, q2_70761, Value(0.2), made(SHAPE(1762), {Value(1.0), Value(2.0), TX(8012), TX(8013), TX(8014), TX(951)})}; call(G.one4_2343, undefined, t153158, uint32_t(4)); });
{ double e_70763 = 0.0;
for (; (e_70763 < 4.0); (e_70763 = (e_70763 + 1.0))) {
(void)({ const Value t153160[] = {K_70760, q2_70761, Value((2.0 + (e_70763 * 0.9))), made(SHAPE(1735), {Value((-1.0)), Value((((e_70763 == 1.0) || (e_70763 == 3.0)) ? 0.7 : 1.0)), ((e_70763 == 2.0) ? TX(950) : ({ 0.0; undefined; }))}), Value((e_70763 + 1.0))}; call(G.one4_2343, undefined, t153160, uint32_t(5)); });
} }
return undefined;
}
// cropduster 72036
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70869 = c[0]; Value q2_70870 = c[1]; Value T5_70871 = c[2]; 
Value D10_70872 = ({ const Value t153407[] = {({ Value t153410 = get(K_70869, NM(154), SITE(103712)); add(t153410, Value((num(({ const Value t153408 = T5_70871; ({ const Value t153409[] = {Value(1.0)}; invoke(t153408, NM(158), SITE(103713), t153409, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2314, undefined, t153407, uint32_t(1)); }); Value z_70873 = ({ Value t153411 = get(q2_70870, NM(139), SITE(103714)); add(t153411, get(D10_70872, NM(706), SITE(103715))); }); Value x_70874 = ({ const Value t153412 = K_70869; ({ const Value t153413[] = {({ Value t153414 = get(q2_70870, NM(78), SITE(103716)); add(t153414, get(D10_70872, NM(7), SITE(103717))); }), z_70873}; invoke(t153412, NM(323), SITE(103718), t153413, uint32_t(2)); }); }); Value y_70875 = ({ const Value t153415 = K_70869; ({ const Value t153416[] = {({ Value t153418 = ({ const Value t153417[] = {K_70869, get(q2_70870, NM(78), SITE(103719)), z_70873}; call(G.floorOf_2315, undefined, t153417, uint32_t(3)); }); add(t153418, get(D10_70872, NM(664), SITE(103720))); }), z_70873}; invoke(t153415, NM(324), SITE(103721), t153416, uint32_t(2)); }); }); Value k_70876 = ({ const Value t153419[] = {get(D10_70872, NM(203), SITE(103722)), Value(0.3)}; call(G.broad_2313, undefined, t153419, uint32_t(2)); }); Value P15_70877 = ({ Value t153421 = ({ Obj* t153420 = object(3); copyInto(t153420, T5_70871); t153420->put(NM(7), Value(0.0)); t153420->put(NM(8), Value(0.0)); Value{t153420}; }); f139(K_70869, t153421, made(SHAPE(231), {k_70876})); });
if ((less(x_70874, Value(({ Value t153422 = get(get(K_70869, NM(113), SITE(103723)), NM(7), SITE(103724)); (num(t153422) - (60.0 * num(get(T5_70871, NM(265), SITE(103725))))); })), 0) || less(x_70874, ({ Value t153423 = get(K_70869, NM(327), SITE(103726)); add(t153423, Value((60.0 * num(get(T5_70871, NM(265), SITE(103727)))))); }), 1))) {
return undefined;
}
(void)({ const Value t153424 = get(K_70869, NM(160), SITE(103728)); invoke(t153424, NM(35), SITE(103729), nullptr, uint32_t(0)); });
(void)({ const Value t153425 = get(K_70869, NM(160), SITE(103730)); ({ const Value t153426[] = {x_70874, y_70875}; invoke(t153425, NM(201), SITE(103731), t153426, uint32_t(2)); }); });
(void)({ const Value t153427 = get(K_70869, NM(160), SITE(103732)); ({ const Value t153428[] = {Value(({ double t153429 = (less(k_70876, Value(0.0), 0) ? 1.0 : (-1.0)); (t153429 * num(get(D10_70872, NM(1165), SITE(103733)))); }))}; invoke(t153427, NM(650), SITE(103734), t153428, uint32_t(1)); }); });
if (less(get(D10_70872, NM(1225), SITE(103735)), Value(0.02), 1)) {
{ double e_70878 = 12.0;
for (; (e_70878 > 0.0); (e_70878 = (e_70878 - 1.0))) {
(void)({ Value t153439 = get(K_70869, NM(160), SITE(103736)); Value t153440 = ({ const Value t153431 = P15_70877; ({ const Value t153432[] = {Value(((-4.0) - (e_70878 * 3.4)))}; invoke(t153431, NM(114), SITE(103737), t153432, uint32_t(1)); }); }); Value t153441 = ({ const Value t153433 = P15_70877; ({ const Value t153434[] = {Value(((-0.6) - (e_70878 * 0.06)))}; invoke(t153433, NM(271), SITE(103738), t153434, uint32_t(1)); }); }); double t153442 = ({ double t153435 = (1.0 + (e_70878 * 0.22)); (t153435 * num(get(P15_70877, NM(265), SITE(103739)))); }); Value t153443 = ({ const Value t153436 = K_70869; ({ const Value t153437[] = {get(get(K_70869, NM(192), SITE(103740)), NM(303), SITE(103741)), G.WHITE2_459, Value((0.3 * num(get(get(K_70869, NM(192), SITE(103742)), NM(293), SITE(103743)))))}; invoke(t153436, NM(264), SITE(103744), t153437, uint32_t(3)); }); }); double t153444 = ({ double t153438 = (0.3 * num(get(D10_70872, NM(1225), SITE(103745)))); (t153438 * (1.0 - (e_70878 / 13.0))); }); f69(t153439, t153440, t153441, t153442, t153443, Value(t153444), Value(e_70878)); });
} }
}
(void)({ const Value t153445 = P15_70877; ({ const Value t153446[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t153445, NM(275), SITE(103746), t153446, uint32_t(2)); }); });
(void)({ const Value t153447 = P15_70877; ({ const Value t153448[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t153447, NM(275), SITE(103747), t153448, uint32_t(2)); }); });
(void)({ const Value t153449 = P15_70877; ({ const Value t153450[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t153449, NM(275), SITE(103748), t153450, uint32_t(2)); }); });
(void)({ const Value t153451 = P15_70877; ({ const Value t153452[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t153451, NM(113), SITE(103749), t153452, uint32_t(5)); }); });
(void)({ const Value t153453 = P15_70877; ({ const Value t153454[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153453, NM(262), SITE(103750), t153454, uint32_t(4)); }); });
(void)({ const Value t153455 = P15_70877; ({ const Value t153456[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t153457 = K_70869; ({ const Value t153458[] = {get(get(K_70869, NM(192), SITE(103751)), NM(79), SITE(103752)), Value(0.35)}; invoke(t153457, NM(263), SITE(103753), t153458, uint32_t(2)); }); }), Value(false)}; invoke(t153455, NM(278), SITE(103754), t153456, uint32_t(6)); }); });
(void)({ const Value t153459 = get(K_70869, NM(160), SITE(103755)); invoke(t153459, NM(40), SITE(103756), nullptr, uint32_t(0)); });
return undefined;
}
// lightball 72243
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value K_71023 = c[0]; Value i_71024 = c[1]; Value T5_71025 = c[2]; 
Value P15_71026 = ({ const Value t153769[] = {K_71023, T5_71025}; call(G.kit4_2359, undefined, t153769, uint32_t(2)); }); Value c2_71027 = get(K_71023, NM(160), SITE(103964)); double R5_71028 = 78.0; double h4_71029 = 34.0; Value d_71030 = get(get(K_71023, NM(192), SITE(103965)), NM(224), SITE(103966)); Value L3_71031 = get(K_71023, NM(192), SITE(103967)); Value x_71032 = ({ const Value t153770 = P15_71026; ({ const Value t153771[] = {Value(0.0)}; invoke(t153770, NM(114), SITE(103968), t153771, uint32_t(1)); }); }); Value y_71033 = ({ const Value t153772 = P15_71026; ({ const Value t153773[] = {Value(h4_71029)}; invoke(t153772, NM(271), SITE(103969), t153773, uint32_t(1)); }); }); double r_71034 = (R5_71028 * num(get(P15_71026, NM(265), SITE(103970)))); double lum2_71035 = (0.5 + (0.5 * num(d_71030))); double u_71036 = ({ double t153774 = (num(get(K_71023, NM(154), SITE(103971))) / 14.0); (t153774 + Jmod(num(get(i_71024, NM(137), SITE(103972))), 5.0)); }); double e0_71037 = std::floor(u_71036); Value f3_71038 = ({ const Value t153775[] = {Value((u_71036 - e0_71037)), Value(0.78), Value(1.0)}; call(G.ease_259, undefined, t153775, uint32_t(3)); });
(void)({ const Value t153776 = P15_71026; ({ const Value t153777[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t153776, NM(113), SITE(103973), t153777, uint32_t(5)); }); });
(void)({ const Value t153778 = P15_71026; ({ const Value t153779[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_71024, NM(137), SITE(103974)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t153778, NM(284), SITE(103975), t153779, uint32_t(10)); }); });
if (less(d_71030, Value(0.02), 1)) {
(void)({ const Value t153780[] = {K_71023, x_71032, Value((num(y_71033) - (r_71034 * 0.1))), Value((r_71034 * 1.9)), ({ const Value t153781[] = {K_71023, Value(Jmod(num(get(i_71024, NM(137), SITE(103976))), 7.0)), Value(14.0)}; call(G.hue2_2251, undefined, t153781, uint32_t(3)); }), Value((0.3 * num(d_71030)))}; call(G.glow2_2166, undefined, t153780, uint32_t(6)); });
}
(void)({ const Value t153782 = c2_71027; invoke(t153782, NM(35), SITE(103977), nullptr, uint32_t(0)); });
(void)({ const Value t153783 = c2_71027; invoke(t153783, NM(180), SITE(103978), nullptr, uint32_t(0)); });
(void)({ const Value t153784 = c2_71027; ({ const Value t153785[] = {Value(((num(x_71032) - r_71034) - 2.0)), Value(((num(y_71033) - r_71034) - 2.0)), Value(((2.0 * r_71034) + 4.0)), Value(((r_71034 + 2.0) + (32.0 * num(get(P15_71026, NM(265), SITE(103979))))))}; invoke(t153784, NM(245), SITE(103980), t153785, uint32_t(4)); }); });
(void)({ const Value t153786 = c2_71027; invoke(t153786, NM(317), SITE(103981), nullptr, uint32_t(0)); });
(void)({ const Value t153787 = c2_71027; invoke(t153787, NM(180), SITE(103982), nullptr, uint32_t(0)); });
(void)({ const Value t153788 = c2_71027; ({ const Value t153789[] = {x_71032, y_71033, Value(r_71034), Value(0.0), Value(G.TAU7_458)}; invoke(t153788, NM(196), SITE(103983), t153789, uint32_t(5)); }); });
(void)({ const Value t153798 = ({ const Value t153790 = K_71023; ({ const Value t153791[] = {({ const Value t153792 = K_71023; ({ const Value t153793[] = {({ const Value t153794 = K_71023; ({ const Value t153795[] = {get(i_71024, NM(139), SITE(103984)), ({ const Value t153796 = L3_71031; ({ const Value t153797[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t153796, NM(297), SITE(103985), t153797, uint32_t(1)); }); })}; invoke(t153794, NM(313), SITE(103986), t153795, uint32_t(2)); }); }), get(L3_71031, NM(303), SITE(103987)), Value(0.1)}; invoke(t153792, NM(264), SITE(103988), t153793, uint32_t(3)); }); })}; invoke(t153790, NM(263), SITE(103989), t153791, uint32_t(1)); }); }); set(c2_71027, NM(27), t153798, SITE(103990)); t153798; });
(void)({ const Value t153799 = c2_71027; invoke(t153799, NM(182), SITE(103991), nullptr, uint32_t(0)); });
(void)({ const Value t153800 = c2_71027; invoke(t153800, NM(317), SITE(103992), nullptr, uint32_t(0)); });
(void)({ const Value t153801 = TX(91); set(c2_71027, NM(177), t153801, SITE(103993)); t153801; });
for (Walk t153802((less(f3_71038, Value(0.0), 1) ? listed({listed({Value(e0_71037), Value(1.0)}), listed({Value((e0_71037 + 1.0)), f3_71038})}) : listed({listed({Value(e0_71037), Value(1.0)})}))); t153802.next();) { const Value t153803 = listOf(t153802.now()); Value k_71078 = element(t153803, 0.0); Value al_71079 = element(t153803, 1.0);
{
(void)({ const double t153804 = (num(al_71079) * lum2_71035); set(c2_71027, NM(30), Value(t153804), SITE(103994)); t153804; });
(void)f11440(Jmod((Jmod(num(k_71078), 6.0) + 6.0), 6.0), K_71023, c2_71027, x_71032, r_71034, y_71033, i_71024, L3_71031, d_71030);
}
}
(void)({ const double t153805 = 1.0; set(c2_71027, NM(30), Value(t153805), SITE(103995)); t153805; });
Value g_71040 = ({ const Value t153806 = c2_71027; ({ const Value t153807[] = {Value((num(x_71032) - (r_71034 * 0.3))), Value((num(y_71033) - (r_71034 * 0.35))), Value((r_71034 * 0.2)), x_71032, y_71033, Value(r_71034)}; invoke(t153806, NM(44), SITE(103996), t153807, uint32_t(6)); }); });
(void)({ const Value t153808 = g_71040; ({ const Value t153809[] = {Value(0.0), ({ const Value t153810 = K_71023; ({ const Value t153811[] = {G.WHITE2_459, Value((0.1 * num(get(L3_71031, NM(293), SITE(103997)))))}; invoke(t153810, NM(263), SITE(103998), t153811, uint32_t(2)); }); })}; invoke(t153808, NM(45), SITE(103999), t153809, uint32_t(2)); }); });
(void)({ const Value t153812 = g_71040; ({ const Value t153813[] = {Value(0.7), ({ const Value t153814 = K_71023; ({ const Value t153815[] = {G.BLACK2_461, Value(0.0)}; invoke(t153814, NM(263), SITE(104000), t153815, uint32_t(2)); }); })}; invoke(t153812, NM(45), SITE(104001), t153813, uint32_t(2)); }); });
(void)({ const Value t153816 = g_71040; ({ const Value t153817[] = {Value(1.0), ({ const Value t153818 = K_71023; ({ const Value t153819[] = {G.BLACK2_461, Value(0.42)}; invoke(t153818, NM(263), SITE(104002), t153819, uint32_t(2)); }); })}; invoke(t153816, NM(45), SITE(104003), t153817, uint32_t(2)); }); });
(void)({ const Value t153820 = g_71040; set(c2_71027, NM(27), t153820, SITE(104004)); t153820; });
(void)({ const Value t153821 = c2_71027; ({ const Value t153822[] = {Value((num(x_71032) - r_71034)), Value((num(y_71033) - r_71034)), Value((2.0 * r_71034)), Value((2.0 * r_71034))}; invoke(t153821, NM(46), SITE(104005), t153822, uint32_t(4)); }); });
if ((r_71034 > 60.0)) {
{
(void)({ const Value t153825 = ({ const Value t153823 = K_71023; ({ const Value t153824[] = {G.BLACK2_461, Value(0.16)}; invoke(t153823, NM(263), SITE(104006), t153824, uint32_t(2)); }); }); set(c2_71027, NM(179), t153825, SITE(104007)); t153825; });
(void)({ const double t153826 = 0.7; set(c2_71027, NM(183), Value(t153826), SITE(104008)); t153826; });
(void)({ const Value t153827 = c2_71027; invoke(t153827, NM(180), SITE(104009), nullptr, uint32_t(0)); });
{ double e_71080 = 1.0;
for (; (e_71080 < 6.0); (e_71080 = (e_71080 + 1.0))) {
{
(void)({ const Value t153829 = c2_71027; ({ const Value t153830[] = {add(x_71032, Value((r_71034 * std::cos((e_71080 * 0.52))))), y_71033}; invoke(t153829, NM(187), SITE(104010), t153830, uint32_t(2)); }); });
(void)({ const Value t153831 = c2_71027; ({ const Value t153832[] = {x_71032, y_71033, Value(std::fabs((r_71034 * std::cos((e_71080 * 0.52))))), Value(r_71034), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t153831, NM(181), SITE(104011), t153832, uint32_t(7)); }); });
}
} }
{ double e_71081 = (-4.0);
for (; (e_71081 < 5.0); (e_71081 = (e_71081 + 1.0))) {
{
double q2_71082 = (std::sqrt((1.0 - Jpow((e_71081 / 5.0), 2.0))) * r_71034);
(void)({ const Value t153834 = c2_71027; ({ const Value t153835[] = {Value((num(x_71032) - q2_71082)), Value((num(y_71033) - ((e_71081 / 5.0) * r_71034)))}; invoke(t153834, NM(187), SITE(104012), t153835, uint32_t(2)); }); });
(void)({ const Value t153836 = c2_71027; ({ const Value t153837[] = {add(x_71032, Value(q2_71082)), Value((num(y_71033) - ((e_71081 / 5.0) * r_71034)))}; invoke(t153836, NM(186), SITE(104013), t153837, uint32_t(2)); }); });
}
} }
(void)({ const Value t153838 = c2_71027; invoke(t153838, NM(184), SITE(104014), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153839 = c2_71027; invoke(t153839, NM(40), SITE(104015), nullptr, uint32_t(0)); });
(void)({ const Value t153840 = c2_71027; invoke(t153840, NM(180), SITE(104016), nullptr, uint32_t(0)); });
(void)({ const Value t153841 = c2_71027; ({ const Value t153842[] = {x_71032, y_71033, Value(r_71034), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t153841, NM(196), SITE(104017), t153842, uint32_t(5)); }); });
(void)({ const Value t153847 = ({ const Value t153843 = K_71023; ({ const Value t153844[] = {({ const Value t153845 = K_71023; ({ const Value t153846[] = {get(L3_71031, NM(79), SITE(104018)), get(L3_71031, NM(303), SITE(104019)), Value(0.4)}; invoke(t153845, NM(264), SITE(104020), t153846, uint32_t(3)); }); }), Value(0.7)}; invoke(t153843, NM(263), SITE(104021), t153844, uint32_t(2)); }); }); set(c2_71027, NM(179), t153847, SITE(104022)); t153847; });
(void)({ const double t153848 = 1.0; set(c2_71027, NM(183), Value(t153848), SITE(104023)); t153848; });
(void)({ const Value t153849 = c2_71027; invoke(t153849, NM(184), SITE(104024), nullptr, uint32_t(0)); });
for (Walk t153850(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t153850.next();) { Value a2_71083 = t153850.now();
(void)({ const Value t153851[] = {P15_71026, a2_71083, Value(0.0), Value((11.0 + double(i32(num(a2_71083)) & i32(3.0)))), Value(double(i32(num(a2_71083)) & i32(15.0)))}; call(G.palm2_2043, undefined, t153851, uint32_t(5)); });
}
return undefined;
}
// species 73110
Value w11495(const Call& c) { (void)c;     Value r_71395 = c[0]; 
return (less(r_71395, Value(0.8), 0) ? listed({TX(1912), Value(0.5), Value(1.3)}) : (less(r_71395, Value(0.94), 0) ? listed({TX(1893), Value(0.6), Value(1.6)}) : listed({TX(7865), Value(2.4), Value(5.0)})));
}
// function 73659
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71646 = c[0]; 
return ({ const Value t155116[] = {s2_71646, made(SHAPE(1772), {Value(0.3), Value(0.44)})}; call(G.round6_2401, undefined, t155116, uint32_t(2)); });
}
// pupils 74199
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value K_71996 = c[0]; Value q2_71997 = c[1]; Value T5_71998 = c[2]; 
const Value t155704 = listOf(({ const Value t155703[] = {K_71996, q2_71997, T5_71998, Value(40.0), Value(1.1)}; call(G.walkOf_2444, undefined, t155703, uint32_t(5)); })); Value X_71999 = element(t155704, 0.0); Value dir_72000 = element(t155704, 1.0); Value walk6_72001 = element(t155704, 2.0); Value col_72002 = ({ Value t155707 = listed({listed({TX(8103), TX(8104)}), listed({TX(8105), TX(8106)}), listed({TX(883), TX(8107)})}); element(t155707, double(i32((num(({ const Value t155705 = T5_71998; ({ const Value t155706[] = {Value(3.0)}; invoke(t155705, NM(158), SITE(104997), t155706, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_72003 = ({ const Value t155708[] = {T5_71998, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2437, undefined, t155708, uint32_t(4)); });
{ double j_72004 = 0.0;
for (; less(Value(j_72004), n3_72003, 0); (j_72004 = (j_72004 + 1.0))) {
(void)({ const Value t155710 = K_71996; ({ const Value t155711[] = {Value((num(X_71999) - (num(dir_72000) * ({ double t155713 = (j_72004 * 0.95); (t155713 + (({ double t155712 = j_72004; (t155712 == (num(n3_72003) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_71996, NM(154), SITE(104998))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t155714 = get(q2_71997, NM(139), SITE(104999)); add(t155714, Value((0.5 * Jmod(j_72004, 3.0)))); })) - 0.4)), ({ Obj* t155715 = object(8); copyInto(t155715, ({ const Value t155716 = K_71996; ({ const Value t155717[] = {({ Value t155718 = get(q2_71997, NM(141), SITE(105000)); add(t155718, Value(j_72004)); })}; invoke(t155716, NM(379), SITE(105001), t155717, uint32_t(1)); }); })); t155715->put(NM(92), element(col_72002, 0.0)); t155715->put(NM(98), element(col_72002, 1.0)); t155715->put(NM(164), Value((0.66 + (0.18 * num(({ const Value t155719 = T5_71998; ({ const Value t155720[] = {Value((10.0 + j_72004))}; invoke(t155719, NM(158), SITE(105002), t155720, uint32_t(1)); }); })))))); t155715->put(NM(145), dir_72000); t155715->put(NM(142), Value(({ double t155721 = (num(walk6_72001) * 1.35); (t155721 + (j_72004 * 2.0)); }))); t155715->put(NM(58), (truthy(double(i32(j_72004) & i32(1.0))) ? TX(81) : ({ 0.0; undefined; }))); t155715->put(NM(169), TX(8108)); Value{t155715}; })}; invoke(t155710, NM(157), SITE(105003), t155711, uint32_t(3)); }); });
} }
return undefined;
}
// function 74506
Value w11685(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72218 = c.fn->held_()[0]; const Value q2_72219 = c.fn->held_()[1]; const Value T5_72220 = c.fn->held_()[2];   
{ double j_72225 = 0.0;
for (; (j_72225 < 2.0); (j_72225 = (j_72225 + 1.0))) {
(void)({ const Value t156503 = K_72218; ({ const Value t156504[] = {Value(({ double t156505 = (num(get(q2_72219, NM(78), SITE(105496))) - 1.5); (t156505 + (j_72225 * 3.0)); })), get(q2_72219, NM(139), SITE(105497)), ({ Obj* t156506 = object(3); copyInto(t156506, ({ const Value t156507 = K_72218; ({ const Value t156508[] = {({ Value t156509 = get(q2_72219, NM(141), SITE(105498)); add(t156509, Value(j_72225)); })}; invoke(t156507, NM(379), SITE(105499), t156508, uint32_t(1)); }); })); t156506->put(NM(144), TX(1197)); t156506->put(NM(145), Value((truthy(j_72225) ? (-1.0) : 1.0))); Value{t156506}; })}; invoke(t156503, NM(157), SITE(105500), t156504, uint32_t(3)); }); });
} }
(void)({ const Value t156510[] = {K_72218, q2_72219, made(SHAPE(1801), {({ Value t156513 = listed({TX(2038), TX(2131), TX(1614)}); element(t156513, double(i32((num(({ const Value t156511 = T5_72220; ({ const Value t156512[] = {Value(3.0)}; invoke(t156511, NM(158), SITE(105501), t156512, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_72219, NM(78), SITE(105502)), Value(6.0)), Value(4.8), TX(8129)})}; call(G.van_2450, undefined, t156510, uint32_t(3)); });
return undefined;
}
// function 74881
Value w11729(const Call& c) { (void)c;   const double x_72453 = num(c.fn->held_()[0]); const double R5_72454 = num(c.fn->held_()[1]);  Value q2_72458 = c[0]; 
return Value(less(element(q2_72458, 0.0), Value((x_72453 + (R5_72454 * 0.3))), 1));
}
// function 76019
Value w11823(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72928 = c.fn->held_()[0];   
{ double e_72931 = 0.0;
for (; (e_72931 < 6.0); (e_72931 = (e_72931 + 1.0))) {
(void)({ double t158676 = ((-1.4) + (e_72931 * 0.56)); Value t158677 = ((Jmod(e_72931, 3.0) == 2.0) ? G.ONION_2485 : ((e_72931 == 4.0) ? G.GREEN3_2487 : G.TOMATO_2484)); f2822(S37_72928, t158676, 0.68, 0.46, 0.32, t158677, 3.0, (e_72931 * 9.0)); });
} }
{ double e_72932 = 0.0;
for (; (e_72932 < 4.0); (e_72932 = (e_72932 + 1.0))) {
{
(void)({ double t158681 = ((-1.35) + (e_72932 * 0.72)); f2824(S37_72928, t158681, 0.0, 0.52, 0.36, ({ Value t158680 = G.PLASTIC_2476; element(t158680, Jmod(double(i32(num(({ double t158679 = e_72932; add(Value(t158679), get(S37_72928, NM(141), SITE(106969))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t158682 = ((-1.35) + (e_72932 * 0.72)); Value t158683 = (truthy(double(i32(e_72932) & i32(1.0))) ? G.TOMATO_2484 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2822(S37_72928, t158682, 0.35, 0.46, 0.18, t158683, 3.0, ((e_72932 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 76189
Value w11850(const Call& c) { (void)c;   const Value P15_73012 = c.fn->held_()[0]; const Value K_73014 = c.fn->held_()[1]; const Value S37_73011 = c.fn->held_()[2]; const Value mat5_73013 = c.fn->held_()[3];   
(void)({ const Value t158959 = P15_73012; ({ const Value t158960[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t158961 = K_73014; ({ const Value t158962[] = {({ const Value t158963 = K_73014; ({ const Value t158964[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t158965 = (num(get(K_73014, NM(154), SITE(107145))) * 5.0); add(Value(t158965), get(S37_73011, NM(141), SITE(107146))); }))))))}; invoke(t158963, NM(264), SITE(107147), t158964, uint32_t(3)); }); }), Value(0.9)}; invoke(t158961, NM(263), SITE(107148), t158962, uint32_t(2)); }); }), Value(false)}; invoke(t158959, NM(113), SITE(107149), t158960, uint32_t(6)); }); });
{ double e_73015 = 0.0;
for (; (e_73015 < 6.0); (e_73015 = (e_73015 + 1.0))) {
(void)({ const Value t158967 = P15_73012; ({ const Value t158968[] = {listed({listed({Value(((-0.75) + (e_73015 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_73015 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_73015 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_73015 * 0.26))), Value(0.84)})}), ({ const Value t158969[] = {(truthy(double(i32(num(get(S37_73011, NM(141), SITE(107150)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_73013, undefined, t158969, uint32_t(1)); }), get(S37_73011, NM(34), SITE(107151))}; invoke(t158967, NM(275), SITE(107152), t158968, uint32_t(3)); }); });
} }
return undefined;
}
// fish 76248
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73043 = c[0]; 
const Value t159044 = S37_73043; needObject(t159044); Value P15_73044 = get(t159044, NM(794), SITE(107188)); Value mat5_73045 = get(t159044, NM(270), SITE(107189)); Value K_73046 = get(t159044, NM(1130), SITE(107190));
(void)({ const Value t159045[] = {S37_73043, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6802, undefined, t159045, uint32_t(5)); });
(void)({ const Value t159046[] = {S37_73043, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2482, undefined, t159046, uint32_t(4)); });
(void)({ const Value t159047 = S37_73043; ({ const Value t159048[] = {Value(function(w11859, "", 0, {P15_73044, mat5_73045, S37_73043}, 2))}; invoke(t159047, NM(585), SITE(107191), t159048, uint32_t(1)); }); });
(void)({ const Value t159049[] = {S37_73043, Value(0.3)}; call(G.seller_2491, undefined, t159049, uint32_t(2)); });
(void)({ const Value t159050[] = {S37_73043, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2492, undefined, t159050, uint32_t(2)); });
(void)({ const Value t159051 = S37_73043; ({ const Value t159052[] = {Value(0.0), Value(1.95)}; invoke(t159051, NM(1584), SITE(107192), t159052, uint32_t(2)); }); });
(void)get(K_73046, NM(151), SITE(107193));
return undefined;
}
// jungle 76737
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73328 = c[0]; 
double lean5_73329 = ((num(({ const Value t159664[] = {s2_73328, Value(1.0)}; call(G.hash_260, undefined, t159664, uint32_t(2)); })) - 0.5) * 0.16); Value m3_73330 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.6)}), listed({Value(0.02), Value(0.6)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})});
(void)f11922(4.0, 0.33, 0.46, 0.13, 0.085, 0.0, m3_73330, s2_73328, lean5_73329);
(void)f11922(5.0, 0.36, 0.6, 0.14, 0.1, 10.0, m3_73330, s2_73328, lean5_73329);
(void)f11922(4.0, 0.27, 0.74, 0.14, 0.1, 20.0, m3_73330, s2_73328, lean5_73329);
(void)f11922(2.0, 0.13, 0.87, 0.13, 0.09, 30.0, m3_73330, s2_73328, lean5_73329);
if (less(({ const Value t159665[] = {s2_73328, Value(2.0)}; call(G.hash_260, undefined, t159665, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t159666 = m3_73330; ({ const Value t159667[] = {({ const Value t159668[] = {Value((num(s2_73328) * 5.0)), Value(((lean5_73329 * 0.6) + ((num(({ const Value t159669[] = {s2_73328, Value(3.0)}; call(G.hash_260, undefined, t159669, uint32_t(2)); })) - 0.5) * 0.16))), Value(0.945), Value(0.09), Value(0.055), Value(11.0), Value(0.24)}; call(G.blob2_2527, undefined, t159668, uint32_t(7)); })}; invoke(t159666, NM(2), SITE(107525), t159667, uint32_t(1)); }); });
}
Value bark2_73332 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.34)}), listed({Value((-0.17)), Value(0.5)}), listed({Value((-0.158)), Value(0.51)}), listed({Value((-0.014)), Value(0.42)}), listed({Value((-0.022)), Value(0.6)}), listed({Value((-0.008)), Value(0.6)}), listed({Value(0.008), Value(0.42)}), listed({Value(0.13), Value(0.53)}), listed({Value(0.142), Value(0.52)}), listed({Value(0.022), Value(0.34)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
Value ropes_73333 = Value(array());
{ double i_73343 = 0.0;
for (; (i_73343 < 3.0); (i_73343 = (i_73343 + 1.0))) {
{
double x_73344 = ((num(({ const Value t159671[] = {s2_73328, Value((30.0 + i_73343))}; call(G.hash_260, undefined, t159671, uint32_t(2)); })) - 0.5) * 0.56); double y02_73345 = 0.42;
(void)({ const Value t159672 = ropes_73333; ({ const Value t159673[] = {({ const Value t159674[] = {Value(x_73344), Value(y02_73345), Value((x_73344 + (0.02 * (num(({ const Value t159675[] = {s2_73328, Value((40.0 + i_73343))}; call(G.hash_260, undefined, t159675, uint32_t(2)); })) - 0.5)))), Value(((y02_73345 - 0.1) - (0.2 * num(({ const Value t159676[] = {s2_73328, Value((50.0 + i_73343))}; call(G.hash_260, undefined, t159676, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2524, undefined, t159674, uint32_t(5)); })}; invoke(t159672, NM(2), SITE(107526), t159673, uint32_t(1)); }); });
}
} }
Value g_73334 = ({ const Value t159677[] = {({ Arr* t159678 = array(2); spread(t159678, m3_73330); spread(t159678, ropes_73333); Value{t159678}; })}; call(G.many3_2523, undefined, t159677, uint32_t(1)); });
(void)({ const Value t159680 = ({ const Value t159679[] = {m3_73330}; call(G.many3_2523, undefined, t159679, uint32_t(1)); }); set(g_73334, NM(1867), t159680, SITE(107527)); t159680; });
(void)({ const Value t159682 = ({ const Value t159681 = bark2_73332; set(get(g_73334, NM(1867), SITE(107528)), NM(230), t159681, SITE(107529)); t159681; }); set(g_73334, NM(230), t159682, SITE(107530)); t159682; });
(void)({ const double t159683 = 24.0; set(g_73334, NM(1459), Value(t159683), SITE(107531)); t159683; });
(void)({ const Value t159684 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.36)), Value(0.4)}), listed({Value((-0.48)), Value(0.54)}), listed({Value((-0.42)), Value(0.72)}), listed({Value((-0.24)), Value(0.9)}), listed({Value((-0.04)), Value(1.0)}), listed({Value(0.16), Value(0.96)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.49), Value(0.6)}), listed({Value(0.4), Value(0.42)}), listed({Value(0.02), Value(0.36)}), listed({Value(0.03), Value(0.0)})}); set(g_73334, NM(363), t159684, SITE(107532)); t159684; });
return g_73334;
}
// heads 76880
Value w11953(const Call& c) { (void)c;     Value l_73426 = c[0]; 
return ({ const Value t159856 = ({ const Value t159854 = l_73426; ({ const Value t159855[] = {Value(function(w11954, "", 1, {}, 2))}; invoke(t159854, NM(16), SITE(107566), t159855, uint32_t(1)); }); }); ({ const Value t159857[] = {TX(2)}; invoke(t159856, NM(17), SITE(107567), t159857, uint32_t(1)); }); });
}
// pupils 78406
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_74152 = c[0]; Value q2_74153 = c[1]; Value T5_74154 = c[2]; 
double dir_74155 = (less(({ const Value t162053 = T5_74154; ({ const Value t162054[] = {Value(3.0)}; invoke(t162053, NM(158), SITE(109035), t162054, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74156 = (Jmod(({ double t162057 = (num(get(K_74152, NM(154), SITE(109036))) * 2.6); (t162057 + (num(({ const Value t162055 = T5_74154; ({ const Value t162056[] = {Value(1.0)}; invoke(t162055, NM(158), SITE(109037), t162056, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_74157 = (3.0 + double(i32((num(({ const Value t162058 = T5_74154; ({ const Value t162059[] = {Value(2.0)}; invoke(t162058, NM(158), SITE(109038), t162059, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_74158 = double(i32((num(({ const Value t162060 = T5_74154; ({ const Value t162061[] = {Value(5.0)}; invoke(t162060, NM(158), SITE(109039), t162061, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_74159 = 0.0;
for (; (j_74159 < n3_74157); (j_74159 = (j_74159 + 1.0))) {
{
Value X_74160 = ({ Value t162065 = ({ Value t162063 = add(get(q2_74153, NM(78), SITE(109040)), Value((dir_74155 * u_74156))); add(t162063, Value((j_74159 * 2.3))); }); add(t162065, Value((0.4 * std::sin(({ double t162064 = (num(get(K_74152, NM(154), SITE(109041))) * 0.4); (t162064 + j_74159); }))))); }); Value z_74161 = ({ Value t162066 = get(q2_74153, NM(139), SITE(109042)); add(t162066, Value((double(i32(j_74159) & i32(1.0)) * 0.5))); });
(void)({ const Value t162067 = K_74152; ({ const Value t162068[] = {made(SHAPE(1837), {TX(2048), X_74160, Value(dir_74155), Value(2.6), Value(1.8), ({ Value t162069 = G.BIKES_2572; element(t162069, Jmod((k_74158 + j_74159), 7.0)); }), TX(7917), Value(u_74156), Value(1.0), Value(1.0)}), z_74161, get(get(K_74152, NM(150), SITE(109043)), NM(42), SITE(109044))}; invoke(t162067, NM(1513), SITE(109045), t162068, uint32_t(3)); }); });
const Value t162071 = listOf(({ const Value t162070[] = {K_74152, X_74160, z_74161}; call(G.foot4_2560, undefined, t162070, uint32_t(3)); })); Value x_74162 = element(t162071, 0.0); Value y_74163 = element(t162071, 1.0); Value m3_74164 = element(t162071, 2.0); Value P15_74165 = ({ const Value t162072[] = {K_74152, x_74162, y_74163, m3_74164, get(T5_74154, NM(269), SITE(109046)), Value(dir_74155)}; call(G.pen5_2513, undefined, t162072, uint32_t(6)); }); double fl_74166 = (0.1 * std::sin(({ double t162073 = (num(get(K_74152, NM(154), SITE(109047))) * 7.0); (t162073 + j_74159); })));
if (less(m3_74164, Value(4.0), 1)) {
{
(void)({ const Value t162074 = P15_74165; ({ const Value t162075[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_74166))}), listed({Value((-0.86)), Value((0.5 + fl_74166))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t162076 = T5_74154; ({ const Value t162077[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t162076, NM(182), SITE(109048), t162077, uint32_t(1)); }); })}; invoke(t162074, NM(275), SITE(109049), t162075, uint32_t(2)); }); });
if ((Jmod(j_74159, 2.0) == 0.0)) {
(void)({ const Value t162078[] = {K_74152, add(x_74162, Value(((0.1 * num(m3_74164)) * dir_74155))), y_74163, m3_74164, Value(1.72), Value(0.24)}; call(G.cone4_2558, undefined, t162078, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 79214
Value w12088(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74548 = c.fn->held_()[0];  Value j_74551 = c[0]; 
return listed({Value((num(({ Value t163113 = add(j_74551, Value(0.5)); add(t163113, Value((0.3 * (num(({ const Value t163112[] = {sd_74548, Value(2300.0), j_74551}; call(G.hash_260, undefined, t163112, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t163114[] = {sd_74548, Value(2301.0), j_74551}; call(G.hash_260, undefined, t163114, uint32_t(3)); })))))});
}
// function 80953
Value w12195(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75428 = c.fn->held_()[0]; const Value P15_75429 = c.fn->held_()[1];  const Value t165680 = listOf(c[0]); Value x_75432 = element(t165680, 0.0); Value y_75433 = element(t165680, 1.0); 
return listed({Value(({ double t165682 = (num(x_75432) * (-num(({ const Value t165681[] = {K_75428}; call(G.sunSide2_2517, undefined, t165681, uint32_t(1)); })))); (t165682 * num(get(P15_75429, NM(145), SITE(111346)))); })), y_75433});
}
// eve 82405
Value w12324(const Call& c) { (void)c;     Value e_76262 = c[0]; 
return Value((less(get(e_76262, NM(224), SITE(112728)), Value(0.35), 1) && less(get(get(e_76262, NM(151), SITE(112729)), NM(134), SITE(112730)), Value(0.2), 0)));
}
// function 83839
Value w12403(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76471 = c.fn->held_()[0];  Value __76477 = c[0]; Value e_76478 = c[1]; 
return listed({listed({Value((0.95 + (num(e_76478) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_76478) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t168402[] = {get(S37_76471, NM(141), SITE(112886)), e_76478}; call(G.hash_260, undefined, t168402, uint32_t(2)); })))))})});
}
// small6 85085
Value w12511(const Call& c) { Globals& G = *now_; (void)c;     Value K_76810 = c[0]; Value T5_76811 = c[1]; 
(void)({ const double t169109 = 0.9; set(get(K_76810, NM(160), SITE(113285)), NM(183), Value(t169109), SITE(113286)); t169109; });
return ({ const Value t169110[] = {K_76810, get(T5_76811, NM(7), SITE(113287)), get(T5_76811, NM(8), SITE(113288)), get(T5_76811, NM(265), SITE(113289)), get(T5_76811, NM(269), SITE(113290))}; call(G.pen5_2513, undefined, t169110, uint32_t(5)); });
}
// pier 85649
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K_76991 = c[0]; Value i_76992 = c[1]; Value T5_76993 = c[2]; 
const Value t169398 = K_76991; needObject(t169398); Value c2_76994 = get(t169398, NM(160), SITE(113414)); Value css12_76995 = get(t169398, NM(263), SITE(113415)); Value L3_76996 = get(t169398, NM(192), SITE(113416)); Value ink2_76998 = get(T5_76993, NM(49), SITE(113417));
(void)({ const double t169399 = 0.9; set(c2_76994, NM(183), Value(t169399), SITE(113418)); t169399; });
(void)({ const Value t169400 = ink2_76998; set(c2_76994, NM(179), t169400, SITE(113419)); t169400; });
Value Z6_77000 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D10_77001 = 5.2;
{ double e_77009 = (num(lengthOf(Z6_77000, SITE(113420))) - 1.0);
for (; (e_77009 >= 0.0); (e_77009 = (e_77009 - 1.0))) {
{
Value z_77010 = element(Z6_77000, e_77009); double m3_77011 = ({ Value t169402 = get(K_76991, NM(202), SITE(113421)); (num(t169402) / num(add(z_77010, get(K_76991, NM(314), SITE(113422))))); });
(void)({ const Value t169403 = c2_76994; invoke(t169403, NM(180), SITE(113423), nullptr, uint32_t(0)); });
for (Walk t169404(listed({Value((-2.6)), Value(2.6)})); t169404.next();) { Value x_77012 = t169404.now();
{
const Value t169405 = listOf(f12553(z_77010, x_77012, Value(D10_77001), K_76991, i_76992)); Value px3_77013 = element(t169405, 0.0); Value py2_77014 = element(t169405, 1.0); const Value t169406 = listOf(f12553(z_77010, x_77012, Value((less(z_77010, Value(112.0), 0) ? 0.8 : 0.0)), K_76991, i_76992)); Value y02_77015 = element(t169406, 1.0);
(void)({ const Value t169407 = c2_76994; ({ const Value t169408[] = {Value((num(px3_77013) - (0.22 * m3_77011))), py2_77014, Value((0.44 * m3_77011)), Value((num(y02_77015) - num(py2_77014)))}; invoke(t169407, NM(245), SITE(113424), t169408, uint32_t(4)); }); });
}
}
(void)({ const Value t169409 = f12554(z_77010, css12_76995, K_76991, L3_76996); set(c2_76994, NM(27), t169409, SITE(113425)); t169409; });
(void)({ const Value t169410 = c2_76994; invoke(t169410, NM(182), SITE(113426), nullptr, uint32_t(0)); });
(void)({ const Value t169411 = c2_76994; invoke(t169411, NM(184), SITE(113427), nullptr, uint32_t(0)); });
(void)({ const Value t169412 = c2_76994; invoke(t169412, NM(180), SITE(113428), nullptr, uint32_t(0)); });
for (Walk t169413(listed({Value((-1.0)), Value(1.0)})); t169413.next();) { Value d_77016 = t169413.now();
{
(void)({ const Value t169414 = c2_76994; ({ Arr* t169415 = array(1); spread(t169415, f12553(z_77010, Value(((-2.6) * num(d_77016))), Value(1.6), K_76991, i_76992)); const Value t169415r = invoke(t169414, NM(187), SITE(113429), t169415->a, uint32_t(t169415->n)); keep(t169415); t169415r; }); });
(void)({ const Value t169416 = c2_76994; ({ Arr* t169417 = array(1); spread(t169417, f12553(z_77010, Value((2.6 * num(d_77016))), Value((D10_77001 - 0.8)), K_76991, i_76992)); const Value t169417r = invoke(t169416, NM(186), SITE(113430), t169417->a, uint32_t(t169417->n)); keep(t169417); t169417r; }); });
}
}
(void)({ const Value t169418 = c2_76994; invoke(t169418, NM(184), SITE(113431), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t169419 = c2_76994; invoke(t169419, NM(180), SITE(113432), nullptr, uint32_t(0)); });
(void)({ const Value t169420 = c2_76994; ({ Arr* t169421 = array(1); spread(t169421, f12553(element(Z6_77000, 0.0), Value((-3.0)), Value(D10_77001), K_76991, i_76992)); const Value t169421r = invoke(t169420, NM(187), SITE(113433), t169421->a, uint32_t(t169421->n)); keep(t169421); t169421r; }); });
(void)({ const Value t169422 = c2_76994; ({ Arr* t169423 = array(1); spread(t169423, f12553(Value(330.0), Value((-3.0)), Value(D10_77001), K_76991, i_76992)); const Value t169423r = invoke(t169422, NM(186), SITE(113434), t169423->a, uint32_t(t169423->n)); keep(t169423); t169423r; }); });
(void)({ const Value t169424 = c2_76994; ({ Arr* t169425 = array(1); spread(t169425, f12553(Value(330.0), Value(3.0), Value(D10_77001), K_76991, i_76992)); const Value t169425r = invoke(t169424, NM(186), SITE(113435), t169425->a, uint32_t(t169425->n)); keep(t169425); t169425r; }); });
(void)({ const Value t169426 = c2_76994; ({ Arr* t169427 = array(1); spread(t169427, f12553(element(Z6_77000, 0.0), Value(3.0), Value(D10_77001), K_76991, i_76992)); const Value t169427r = invoke(t169426, NM(186), SITE(113436), t169427->a, uint32_t(t169427->n)); keep(t169427); t169427r; }); });
(void)({ const Value t169428 = c2_76994; invoke(t169428, NM(185), SITE(113437), nullptr, uint32_t(0)); });
(void)({ const Value t169429 = f12554(Value(110.0), css12_76995, K_76991, L3_76996); set(c2_76994, NM(27), t169429, SITE(113438)); t169429; });
(void)({ const Value t169430 = c2_76994; invoke(t169430, NM(182), SITE(113439), nullptr, uint32_t(0)); });
(void)({ const Value t169431 = c2_76994; invoke(t169431, NM(184), SITE(113440), nullptr, uint32_t(0)); });
(void)({ const Value t169432 = c2_76994; invoke(t169432, NM(180), SITE(113441), nullptr, uint32_t(0)); });
for (Walk t169433(listed({Value((-3.0)), Value(3.0)})); t169433.next();) { Value x_77017 = t169433.now();
for (Walk t169434(listed({Value(0.55), Value(1.1)})); t169434.next();) { Value h4_77018 = t169434.now();
{
(void)({ const Value t169435 = c2_76994; ({ Arr* t169436 = array(1); spread(t169436, ({ Value t169437 = element(Z6_77000, 0.0); f12553(t169437, x_77017, add(Value(D10_77001), h4_77018), K_76991, i_76992); })); const Value t169436r = invoke(t169435, NM(187), SITE(113442), t169436->a, uint32_t(t169436->n)); keep(t169436); t169436r; }); });
(void)({ const Value t169438 = c2_76994; ({ Arr* t169439 = array(1); spread(t169439, f12553(Value(330.0), x_77017, add(Value(D10_77001), h4_77018), K_76991, i_76992)); const Value t169439r = invoke(t169438, NM(186), SITE(113443), t169439->a, uint32_t(t169439->n)); keep(t169439); t169439r; }); });
}
}
}
for (Walk t169440(Z6_77000); t169440.next();) { Value z_77019 = t169440.now();
for (Walk t169441(listed({Value((-3.0)), Value(3.0)})); t169441.next();) { Value x_77020 = t169441.now();
{
(void)({ const Value t169442 = c2_76994; ({ Arr* t169443 = array(1); spread(t169443, f12553(z_77019, x_77020, Value(D10_77001), K_76991, i_76992)); const Value t169443r = invoke(t169442, NM(187), SITE(113444), t169443->a, uint32_t(t169443->n)); keep(t169443); t169443r; }); });
(void)({ const Value t169444 = c2_76994; ({ Arr* t169445 = array(1); spread(t169445, f12553(z_77019, x_77020, Value((D10_77001 + 1.1)), K_76991, i_76992)); const Value t169445r = invoke(t169444, NM(186), SITE(113445), t169445->a, uint32_t(t169445->n)); keep(t169445); t169445r; }); });
}
}
}
(void)({ const Value t169446 = c2_76994; invoke(t169446, NM(184), SITE(113446), nullptr, uint32_t(0)); });
Value E2_77002 = ({ const Value t169447[] = {K_76991, ({ const Value t169448 = K_76991; ({ const Value t169449[] = {get(i_76992, NM(78), SITE(113447)), Value(330.0)}; invoke(t169448, NM(323), SITE(113448), t169449, uint32_t(2)); }); }), ({ const Value t169450 = K_76991; ({ const Value t169451[] = {Value(D10_77001), Value(330.0)}; invoke(t169450, NM(324), SITE(113449), t169451, uint32_t(2)); }); }), Value(({ Value t169452 = get(K_76991, NM(202), SITE(113450)); (num(t169452) / num(add(Value(330.0), get(K_76991, NM(314), SITE(113451))))); })), ink2_76998}; call(G.pen5_2513, undefined, t169447, uint32_t(5)); }); Value mat5_77003 = get(T5_76993, NM(270), SITE(113452));
(void)({ const Value t169453 = E2_77002; ({ const Value t169454[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t169455[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77003, undefined, t169455, uint32_t(1)); })}; invoke(t169453, NM(113), SITE(113453), t169454, uint32_t(5)); }); });
(void)({ const Value t169456 = E2_77002; ({ const Value t169457[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t169458[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_77003, undefined, t169458, uint32_t(1)); })}; invoke(t169456, NM(113), SITE(113454), t169457, uint32_t(5)); }); });
(void)({ const Value t169459 = E2_77002; ({ const Value t169460[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t169461[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_77003, undefined, t169461, uint32_t(1)); })}; invoke(t169459, NM(275), SITE(113455), t169460, uint32_t(2)); }); });
(void)({ const Value t169462 = E2_77002; ({ const Value t169463[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t169464[] = {K_76991, ({ const Value t169465 = T5_76993; ({ const Value t169466[] = {Value(2.0)}; invoke(t169465, NM(158), SITE(113456), t169466, uint32_t(1)); }); })}; call(G.pane3_2512, undefined, t169464, uint32_t(2)); })}; invoke(t169462, NM(113), SITE(113457), t169463, uint32_t(5)); }); });
(void)({ const Value t169467 = E2_77002; ({ const Value t169468[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t169469[] = {K_76991, ({ const Value t169470 = T5_76993; ({ const Value t169471[] = {Value(3.0)}; invoke(t169470, NM(158), SITE(113458), t169471, uint32_t(1)); }); })}; call(G.pane3_2512, undefined, t169469, uint32_t(2)); })}; invoke(t169467, NM(113), SITE(113459), t169468, uint32_t(5)); }); });
{ double e_77021 = 3.0;
for (; (e_77021 >= 0.0); (e_77021 = (e_77021 - 1.0))) {
{
double z_77022 = (104.0 + (40.0 * e_77021)); double m3_77023 = ({ Value t169473 = get(K_76991, NM(202), SITE(113460)); (num(t169473) / num(add(Value(z_77022), get(K_76991, NM(314), SITE(113461))))); }); const Value t169474 = listOf(f12553(Value(z_77022), Value(2.3), Value(D10_77001), K_76991, i_76992)); Value x_77024 = element(t169474, 0.0); Value y_77025 = element(t169474, 1.0);
if ((less(({ const Value t169475 = T5_76993; ({ const Value t169476[] = {Value((20.0 + e_77021))}; invoke(t169475, NM(158), SITE(113462), t169476, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_76996, NM(224), SITE(113463)), Value(0.9), 0))) {
{
Value Q6_77026 = ({ const Value t169477[] = {K_76991, x_77024, y_77025, Value(m3_77023), ink2_76998}; call(G.pen5_2513, undefined, t169477, uint32_t(5)); });
(void)({ const Value t169478 = Q6_77026; ({ const Value t169479[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t169480[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_77003, undefined, t169480, uint32_t(1)); }), Value(false)}; invoke(t169478, NM(113), SITE(113464), t169479, uint32_t(6)); }); });
(void)({ const Value t169481 = Q6_77026; ({ const Value t169482[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t169483[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77003, undefined, t169483, uint32_t(1)); }), Value(false)}; invoke(t169481, NM(262), SITE(113465), t169482, uint32_t(5)); }); });
(void)({ const Value t169484 = Q6_77026; ({ const Value t169485[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t169486[] = {({ Value t169488 = G.SHADE_2754; element(t169488, Jmod(num(({ Value t169487 = get(i_76992, NM(137), SITE(113466)); add(t169487, Value(e_77021)); })), 6.0)); })}; call(mat5_77003, undefined, t169486, uint32_t(1)); }), Value(false)}; invoke(t169484, NM(113), SITE(113467), t169485, uint32_t(6)); }); });
(void)({ const Value t169489 = Q6_77026; ({ const Value t169490[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D10_77001))})})}), ({ const Value t169491[] = {get(K_76991, NM(49), SITE(113468)), Value(0.5)}; call(css12_76995, undefined, t169491, uint32_t(2)); }), Value(0.7)}; invoke(t169489, NM(276), SITE(113469), t169490, uint32_t(3)); }); });
}
}
}
} }
Value F7_77004 = ({ const Value t169492[] = {K_76991, ({ const Value t169493 = K_76991; ({ const Value t169494[] = {get(i_76992, NM(78), SITE(113470)), Value(96.0)}; invoke(t169493, NM(323), SITE(113471), t169494, uint32_t(2)); }); }), ({ const Value t169495 = K_76991; ({ const Value t169496[] = {Value(D10_77001), Value(96.0)}; invoke(t169495, NM(324), SITE(113472), t169496, uint32_t(2)); }); }), Value(({ Value t169497 = get(K_76991, NM(202), SITE(113473)); (num(t169497) / num(add(Value(96.0), get(K_76991, NM(314), SITE(113474))))); })), ink2_76998}; call(G.pen5_2513, undefined, t169492, uint32_t(5)); });
(void)({ const Value t169498 = F7_77004; ({ const Value t169499[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t169500[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_77003, undefined, t169500, uint32_t(1)); })}; invoke(t169498, NM(113), SITE(113475), t169499, uint32_t(5)); }); });
(void)({ const Value t169501 = F7_77004; ({ const Value t169502[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t169503[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_77003, undefined, t169503, uint32_t(1)); }), Value(1.6)}; invoke(t169501, NM(276), SITE(113476), t169502, uint32_t(3)); }); });
(void)({ const Value t169504 = F7_77004; ({ const Value t169505[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t169506[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_77003, undefined, t169506, uint32_t(1)); })}; invoke(t169504, NM(113), SITE(113477), t169505, uint32_t(5)); }); });
(void)({ const Value t169507 = F7_77004; ({ const Value t169508[] = {({ Value t169509 = listed({TX(8405), TX(8406), TX(8407)}); element(t169509, Jmod(num(get(i_76992, NM(137), SITE(113478))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t169510[] = {G.WHITE16_2747, Value(0.95)}; call(css12_76995, undefined, t169510, uint32_t(2)); })}; invoke(t169507, NM(39), SITE(113479), t169508, uint32_t(5)); }); });
(void)({ const Value t169511[] = {K_76991, F7_77004, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t169511, uint32_t(4)); });
{ double e_77027 = 1.0;
for (; ({ double t169513 = e_77027; less(Value(t169513), lengthOf(Z6_77000, SITE(113480)), 0); }); (void)(e_77027 = (e_77027 + 2.0))) {
{
double m3_77028 = ({ Value t169515 = get(K_76991, NM(202), SITE(113481)); (num(t169515) / num(({ Value t169514 = element(Z6_77000, e_77027); add(t169514, get(K_76991, NM(314), SITE(113482))); }))); }); const Value t169516 = listOf(f12553(element(Z6_77000, e_77027), Value((-3.0)), Value((D10_77001 + 3.0)), K_76991, i_76992)); Value x_77029 = element(t169516, 0.0); Value y_77030 = element(t169516, 1.0);
(void)({ const Value t169517[] = {K_76991, made(SHAPE(1872), {Value(m3_77028), Value(function(w12555, "X", 0, {x_77029}, 2)), Value(function(w12556, "Y", 0, {y_77030}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t169517, uint32_t(4)); });
}
} }
return undefined;
}
// stilthouse 86031
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K_77282 = c[0]; Value i_77283 = c[1]; Value T5_77284 = c[2]; 
const Value t170305 = T5_77284; needObject(t170305); Value r_77285 = get(t170305, NM(158), SITE(113943)); Value P15_77286 = ({ const Value t170306[] = {K_77282, i_77283, T5_77284}; call(G.float_2760, undefined, t170306, uint32_t(3)); }); double w_77287 = (9.0 + (3.0 * num(({ const Value t170307[] = {Value(1.0)}; call(r_77285, undefined, t170307, uint32_t(1)); })))); Value q2_77288 = ({ const Value t170308 = T5_77284; ({ const Value t170309[] = {({ Value t170310 = G.CONCH_2757; element(t170310, Jmod(num(get(i_77283, NM(137), SITE(113944))), 6.0)); })}; invoke(t170308, NM(270), SITE(113945), t170309, uint32_t(1)); }); }); Value wood4_77289 = ({ const Value t170311 = T5_77284; ({ const Value t170312[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t170311, NM(270), SITE(113946), t170312, uint32_t(1)); }); });
(void)({ const Value t170313 = P15_77286; ({ const Value t170314[] = {({ const Value t170317 = ({ const Value t170315 = global(NM(175), SITE(113947)); ({ const Value t170316[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12584, "", 2, {Value(w_77287)}, 2))}; invoke(t170315, NM(131), SITE(113948), t170316, uint32_t(2)); }); }); ({ const Value t170318[] = {listed({listed({listed({Value((((-w_77287) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_77287 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t170317, NM(413), SITE(113949), t170318, uint32_t(1)); }); }), wood4_77289, Value(Jmax(1.1, (0.22 * num(get(P15_77286, NM(265), SITE(113950))))))}; invoke(t170313, NM(276), SITE(113951), t170314, uint32_t(3)); }); });
(void)({ const Value t170319 = P15_77286; ({ const Value t170320[] = {Value((((-w_77287) / 2.0) - 2.6)), Value(3.3), Value((w_77287 + 5.2)), Value(0.4), wood4_77289}; invoke(t170319, NM(113), SITE(113952), t170320, uint32_t(5)); }); });
(void)({ const Value t170321 = P15_77286; ({ const Value t170322[] = {listed({listed({listed({Value((((-w_77287) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_77287) / 2.0)), Value(4.7)})}), listed({listed({Value((w_77287 / 2.0)), Value(4.7)}), listed({Value(((w_77287 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_77287) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_77287) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_77287 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_77287 / 2.0) + 2.6)), Value(4.7)})})}), wood4_77289}; invoke(t170321, NM(276), SITE(113953), t170322, uint32_t(2)); }); });
(void)({ const Value t170323 = P15_77286; ({ const Value t170324[] = {Value(((-w_77287) / 2.0)), Value(3.7), Value(w_77287), Value(3.2), q2_77288}; invoke(t170323, NM(113), SITE(113954), t170324, uint32_t(5)); }); });
(void)({ const Value t170325 = P15_77286; ({ const Value t170326[] = {listed({listed({Value((((-w_77287) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_77287) * 0.3)), Value(9.2)}), listed({Value((w_77287 * 0.3)), Value(9.2)}), listed({Value(((w_77287 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t170327 = T5_77284; ({ const Value t170328[] = {({ Value t170329 = G.TIN4_2756; element(t170329, Jmod(num(get(i_77283, NM(137), SITE(113955))), 3.0)); })}; invoke(t170327, NM(270), SITE(113956), t170328, uint32_t(1)); }); })}; invoke(t170325, NM(275), SITE(113957), t170326, uint32_t(2)); }); });
(void)({ const Value t170330 = P15_77286; ({ const Value t170331[] = {Value(((-w_77287) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t170332[] = {K_77282, ({ const Value t170333[] = {Value(2.0)}; call(r_77285, undefined, t170333, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170332, uint32_t(2)); })}; invoke(t170330, NM(113), SITE(113958), t170331, uint32_t(5)); }); });
(void)({ const Value t170334 = P15_77286; ({ const Value t170335[] = {Value((w_77287 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t170336[] = {K_77282, ({ const Value t170337[] = {Value(3.0)}; call(r_77285, undefined, t170337, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170336, uint32_t(2)); })}; invoke(t170334, NM(113), SITE(113959), t170335, uint32_t(5)); }); });
(void)({ const Value t170338 = P15_77286; ({ const Value t170339[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t170340 = T5_77284; ({ const Value t170341[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t170340, NM(270), SITE(113960), t170341, uint32_t(1)); }); })}; invoke(t170338, NM(113), SITE(113961), t170339, uint32_t(5)); }); });
(void)({ const Value t170342[] = {K_77282, P15_77286, Value(((w_77287 / 2.0) + 6.0)), Value(5.0), ({ const Value t170343 = T5_77284; ({ const Value t170344[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t170343, NM(270), SITE(113962), t170344, uint32_t(1)); }); }), made(SHAPE(517), {Value(0.7)})}; call(G.boat2_2745, undefined, t170342, uint32_t(6)); });
{ double e_77292 = 0.0;
for (; (e_77292 < 5.0); (e_77292 = (e_77292 + 1.0))) {
{
(void)({ Value t170351 = get(K_77282, NM(160), SITE(113967)); ({ const Value t170350 = ({ const Value t170346 = K_77282; ({ const Value t170347[] = {({ const Value t170348 = K_77282; ({ const Value t170349[] = {get(get(K_77282, NM(192), SITE(113963)), NM(79), SITE(113964)), G.BLACK14_2749, Value(0.2)}; invoke(t170348, NM(264), SITE(113965), t170349, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_77292)))}; invoke(t170346, NM(263), SITE(113966), t170347, uint32_t(2)); }); }); set(t170351, NM(27), t170350, SITE(113968)); t170350; }); });
double d_77293 = ({ double t170354 = ((num(({ const Value t170352[] = {Value((30.0 + e_77292))}; call(r_77285, undefined, t170352, uint32_t(1)); })) - 0.5) * 1.6); (t170354 + (0.25 * std::sin(({ double t170353 = (num(get(K_77282, NM(154), SITE(113969))) * 0.7); (t170353 + (e_77292 * 1.9)); })))); }); double g_77294 = ((w_77287 + 3.0) - (e_77292 * 1.1));
(void)({ const Value t170355 = get(K_77282, NM(160), SITE(113970)); ({ const Value t170356[] = {({ const Value t170357 = P15_77286; ({ const Value t170358[] = {Value((d_77293 - (g_77294 / 2.0)))}; invoke(t170357, NM(114), SITE(113971), t170358, uint32_t(1)); }); }), ({ const Value t170359 = P15_77286; ({ const Value t170360[] = {Value(((-0.1) - (e_77292 * 0.42)))}; invoke(t170359, NM(271), SITE(113972), t170360, uint32_t(1)); }); }), Value((g_77294 * num(get(P15_77286, NM(265), SITE(113973))))), Value((0.26 * num(get(P15_77286, NM(265), SITE(113974)))))}; invoke(t170355, NM(46), SITE(113975), t170356, uint32_t(4)); }); });
}
} }
return undefined;
}
// rocketpark 86388
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K_77518 = c[0]; Value i_77519 = c[1]; Value T5_77520 = c[2]; 
Value P15_77521 = ({ const Value t171251[] = {K_77518, i_77519, T5_77520}; call(G.begin_2758, undefined, t171251, uint32_t(3)); }); Value w_77522 = ({ const Value t171252 = T5_77520; ({ const Value t171253[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t171252, NM(270), SITE(114505), t171253, uint32_t(1)); }); }); Value b_77523 = ({ const Value t171254 = T5_77520; ({ const Value t171255[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t171254, NM(270), SITE(114506), t171255, uint32_t(1)); }); }); Value o_77524 = ({ const Value t171256 = T5_77520; ({ const Value t171257[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t171256, NM(270), SITE(114507), t171257, uint32_t(1)); }); });

(void)f12610((-26.0), 1.7, 34.0, w_77522, P15_77521, b_77523);
(void)f12610((-13.0), 1.5, 28.0, w_77522, P15_77521, b_77523);
(void)f12610((-2.0), 1.2, 22.0, o_77524, P15_77521, b_77523);
(void)f12610(8.0, 2.0, 40.0, w_77522, P15_77521, b_77523);
(void)f12610(19.0, 1.1, 18.0, w_77522, P15_77521, b_77523);
(void)({ const Value t171258 = P15_77521; ({ const Value t171259[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t171260 = T5_77520; ({ const Value t171261[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t171260, NM(270), SITE(114508), t171261, uint32_t(1)); }); })}; invoke(t171258, NM(113), SITE(114509), t171259, uint32_t(5)); }); });
(void)({ const Value t171262 = P15_77521; ({ const Value t171263[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t171264 = T5_77520; ({ const Value t171265[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t171264, NM(270), SITE(114510), t171265, uint32_t(1)); }); })}; invoke(t171262, NM(275), SITE(114511), t171263, uint32_t(2)); }); });
(void)({ const Value t171266 = P15_77521; ({ const Value t171267[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t171268 = T5_77520; ({ const Value t171269[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t171268, NM(270), SITE(114512), t171269, uint32_t(1)); }); })}; invoke(t171266, NM(113), SITE(114513), t171267, uint32_t(5)); }); });
(void)({ const Value t171270 = P15_77521; ({ const Value t171271[] = {TX(8454), Value(50.0), Value(5.0), Value(3.0), ({ const Value t171272 = K_77518; ({ const Value t171273[] = {({ const Value t171274 = K_77518; ({ const Value t171275[] = {({ const Value t171276 = get(K_77518, NM(192), SITE(114514)); ({ const Value t171277[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t171276, NM(297), SITE(114515), t171277, uint32_t(1)); }); }), get(get(K_77518, NM(192), SITE(114516)), NM(79), SITE(114517)), Value(0.1)}; invoke(t171274, NM(264), SITE(114518), t171275, uint32_t(3)); }); })}; invoke(t171272, NM(263), SITE(114519), t171273, uint32_t(1)); }); })}; invoke(t171270, NM(39), SITE(114520), t171271, uint32_t(5)); }); });
(void)({ const Value t171278[] = {K_77518, P15_77521, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE16_2747, Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t171278, uint32_t(6)); });
return undefined;
}
// function 86903
Value w12663(const Call& c) { (void)c;   const Value T5_77896 = c.fn->held_()[0];  Value q22_77904 = c[0]; 
return ({ const Value t172344 = T5_77896; ({ const Value t172345[] = {q22_77904}; invoke(t172344, NM(182), SITE(115227), t172345, uint32_t(1)); }); });
}
// tippedhouse 89166
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value K_79013 = c[0]; Value i_79014 = c[1]; Value T5_79015 = c[2]; 
Value P15_79016 = ({ const Value t175709[] = {K_79013, T5_79015}; call(G.P04_2822, undefined, t175709, uint32_t(2)); }); const Value t175710 = T5_79015; needObject(t175710); Value mat5_79017 = get(t175710, NM(270), SITE(117104)); Value r_79018 = get(t175710, NM(158), SITE(117105)); Value w_79019 = ({ const Value t175711[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_79017, undefined, t175711, uint32_t(1)); }); Value g_79020 = ({ const Value t175712[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_79017, undefined, t175712, uint32_t(1)); }); Value br_79021 = ({ const Value t175713[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_79017, undefined, t175713, uint32_t(1)); });
(void)({ const Value t175714 = P15_79016; ({ const Value t175715[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_79021}; invoke(t175714, NM(275), SITE(117106), t175715, uint32_t(2)); }); });

(void)({ const Value t175716 = P15_79016; ({ const Value t175717[] = {f12835(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_79019}; invoke(t175716, NM(275), SITE(117107), t175717, uint32_t(2)); }); });
(void)({ const Value t175718 = P15_79016; ({ const Value t175719[] = {f12835(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_79019}; invoke(t175718, NM(275), SITE(117108), t175719, uint32_t(2)); }); });
(void)({ const Value t175720 = P15_79016; ({ const Value t175721[] = {({ const Value t175722 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t175723[] = {Value(function(w12837, "", 1, {}, 2))}; invoke(t175722, NM(16), SITE(117109), t175723, uint32_t(1)); }); }), w_79019, Value(Jmax(2.0, (0.9 * num(get(P15_79016, NM(265), SITE(117110))))))}; invoke(t175720, NM(276), SITE(117111), t175721, uint32_t(3)); }); });
(void)({ const Value t175724 = P15_79016; ({ const Value t175725[] = {({ const Value t175726 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t175727[] = {Value(function(w12838, "", 1, {}, 2))}; invoke(t175726, NM(16), SITE(117112), t175727, uint32_t(1)); }); }), g_79020, Value(1.0)}; invoke(t175724, NM(276), SITE(117113), t175725, uint32_t(3)); }); });
{ double f3_79031 = 0.0;
for (; (f3_79031 < 3.0); (f3_79031 = (f3_79031 + 1.0))) {
for (Walk t175729(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t175729.next();) { Value x_79032 = t175729.now();
(void)({ const Value t175730 = P15_79016; ({ const Value t175731[] = {f12835(listed({listed({Value((num(x_79032) - 0.9)), Value((1.6 + (f3_79031 * 4.0)))}), listed({add(x_79032, Value(0.9)), Value((1.6 + (f3_79031 * 4.0)))}), listed({add(x_79032, Value(0.9)), Value((4.0 + (f3_79031 * 4.0)))}), listed({Value((num(x_79032) - 0.9)), Value((4.0 + (f3_79031 * 4.0)))})})), ({ const Value t175732[] = {K_79013, ({ const Value t175733[] = {get(i_79014, NM(137), SITE(117114)), Value(f3_79031), x_79032}; call(G.hash_260, undefined, t175733, uint32_t(3)); })}; call(G.pane3_2512, undefined, t175732, uint32_t(2)); })}; invoke(t175730, NM(275), SITE(117115), t175731, uint32_t(2)); }); });
}
} }
(void)({ const Value t175734 = P15_79016; ({ const Value t175735[] = {f12835(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_79020}; invoke(t175734, NM(275), SITE(117116), t175735, uint32_t(2)); }); });
(void)({ const Value t175736 = P15_79016; ({ const Value t175737[] = {f12835(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t175738[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_79017, undefined, t175738, uint32_t(1)); })}; invoke(t175736, NM(275), SITE(117117), t175737, uint32_t(2)); }); });
(void)({ const Value t175739 = P15_79016; ({ const Value t175740[] = {listed({f12835(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12835(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t175741[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_79017, undefined, t175741, uint32_t(1)); }), Value(1.4)}; invoke(t175739, NM(276), SITE(117118), t175740, uint32_t(3)); }); });
(void)({ const Value t175742 = P15_79016; ({ const Value t175743[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t175744[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_79017, undefined, t175744, uint32_t(1)); })}; invoke(t175742, NM(113), SITE(117119), t175743, uint32_t(5)); }); });
(void)({ const Value t175745 = P15_79016; ({ const Value t175746[] = {({ Value t175747 = listed({TX(8542), TX(8543)}); element(t175747, double(i32(num(get(i_79014, NM(137), SITE(117120)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t175748[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_79017, undefined, t175748, uint32_t(1)); })}; invoke(t175745, NM(39), SITE(117121), t175746, uint32_t(5)); }); });
(void)({ const Value t175749[] = {K_79013, P15_79016, ({ Value t175750 = listed({TX(8542), TX(8543)}); element(t175750, double(i32(num(get(i_79014, NM(137), SITE(117122)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2508, NM(1042), SITE(117123)), Value((less(get(get(K_79013, NM(192), SITE(117124)), NM(224), SITE(117125)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2516, undefined, t175749, uint32_t(8)); });
if (less(get(get(K_79013, NM(192), SITE(117126)), NM(224), SITE(117127)), Value(0.01), 1)) {
(void)({ const Value t175751[] = {K_79013, ({ const Value t175752 = P15_79016; ({ const Value t175753[] = {Value(0.0)}; invoke(t175752, NM(114), SITE(117128), t175753, uint32_t(1)); }); }), ({ const Value t175754 = P15_79016; ({ const Value t175755[] = {Value(9.0)}; invoke(t175754, NM(271), SITE(117129), t175755, uint32_t(1)); }); }), Value((22.0 * num(get(P15_79016, NM(265), SITE(117130))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_79013, NM(192), SITE(117131)), NM(224), SITE(117132)))))}; call(G.glow3_2514, undefined, t175751, uint32_t(6)); });
}
{ double e_79033 = 0.0;
for (; (e_79033 < 4.0); (e_79033 = (e_79033 + 1.0))) {
(void)({ const Value t175757 = K_79013; ({ const Value t175758[] = {Value(({ double t175759 = (num(get(i_79014, NM(78), SITE(117133))) - 20.0); (t175759 + (e_79033 * 2.2)); })), Value((num(get(i_79014, NM(139), SITE(117134))) - 2.0)), ({ Obj* t175760 = object(5); copyInto(t175760, ({ const Value t175761 = K_79013; ({ const Value t175762[] = {({ Value t175763 = get(i_79014, NM(137), SITE(117135)); add(t175763, Value(e_79033)); })}; invoke(t175761, NM(379), SITE(117136), t175762, uint32_t(1)); }); })); t175760->put(NM(164), Value((truthy(double(i32(e_79033) & i32(1.0))) ? 0.7 : 1.0))); t175760->put(NM(144), ((e_79033 == 2.0) ? TX(1291) : TX(70))); t175760->put(NM(145), Value(1.0)); t175760->put(NM(58), ((e_79033 == 0.0) ? TX(950) : ({ 0.0; undefined; }))); Value{t175760}; })}; invoke(t175757, NM(157), SITE(117137), t175758, uint32_t(3)); }); });
} }
for (Walk t175764(listed({Value(22.0), Value(28.0)})); t175764.next();) { Value x_79034 = t175764.now();
(void)({ double t175767 = (9.0 + (3.0 * num(({ const Value t175765[] = {x_79034}; call(r_79018, undefined, t175765, uint32_t(1)); })))); double t175768 = double(i32(num(add(get(i_79014, NM(137), SITE(117138)), x_79034))) & i32(1023.0)); f3061(K_79013, P15_79016, x_79034, Value(t175767), Value(t175768), ({ const Value t175766[] = {G.LEAF2_2818}; call(mat5_79017, undefined, t175766, uint32_t(1)); }), undefined); });
}
return undefined;
}
// pace3 89276
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_79081 = c[0]; Value T5_79082 = c[1]; Value v_79083 = c[2]; Value far7_79084 = c[3]; Value t175983 = c[4]; if (t175983.undef()) t175983 = Value(3.0); Value n3_79085 = t175983; 
double u_79086 = (({ double t175990 = ({ double t175989 = ({ double t175988 = ({ double t175987 = (num(get(K_79081, NM(154), SITE(117255))) * num(v_79083)); (t175987 + ({ double t175986 = (num(far7_79084) * 2.0); (t175986 * num(({ const Value t175984 = T5_79082; ({ const Value t175985[] = {n3_79085}; invoke(t175984, NM(158), SITE(117256), t175985, uint32_t(1)); }); }))); })); }); Jmod(t175988, (num(far7_79084) * 2.0)); }); (t175989 + (num(far7_79084) * 2.0)); }); Jmod(t175990, (num(far7_79084) * 2.0)); }) - num(far7_79084));
return listed({Value(u_79086), ({ const Value t175991[] = {Value(std::fabs(u_79086)), far7_79084, Value((num(far7_79084) * 0.85))}; call(G.ease_259, undefined, t175991, uint32_t(3)); })});
}
// roofOver 91251
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value w_79688 = c[0]; Value s2_79689 = c[1]; 
Value c2_79690 = ({ const Value t177280[] = {w_79688, s2_79689}; call(G.chapter_2943, undefined, t177280, uint32_t(2)); }); Value q2_79691 = ({ const Value t177281 = get(c2_79690, NM(1019), SITE(118082)); truthy(t177281) ? t177281 : get(c2_79690, NM(992), SITE(118083)); });
if (!truthy(q2_79691)) {
return TX(2);
}
Value l_79692 = get(q2_79691, NM(3121), SITE(118084));
return ((less(s2_79689, element(get(element(l_79692, 0.0), NM(1622), SITE(118086)), 0.0), 1) && less(s2_79689, ({ const Value t177284 = get(({ const Value t177282 = l_79692; ({ const Value t177283[] = {Value((-1.0))}; invoke(t177282, NM(54), SITE(118087), t177283, uint32_t(1)); }); }), NM(1622), SITE(118088)); ({ const Value t177285[] = {Value((-1.0))}; invoke(t177284, NM(54), SITE(118089), t177285, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_79690, NM(1019), SITE(118085))) ? TX(1845) : TX(349)) : TX(2));
}
// feels 91275
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value w_79708 = c[0]; Value s2_79709 = c[1]; Value hour_79710 = c[2]; 
double h4_79711 = Jmod((Jmod(num(hour_79710), 24.0) + 24.0), 24.0); double day17_79712 = (Jpow(Jmax(0.0, std::sin((((h4_79711 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_79711 > 6.2) && (h4_79711 < 17.8)) ? 1.0 : 0.0)); Value cool_79713 = ({ const Value t177306[] = {Value((((h4_79711 > 12.0) ? (h4_79711 - 17.8) : (h4_79711 + 6.2)) / 12.0))}; call(G.clamp4_256, undefined, t177306, uint32_t(1)); }); const Value t177309 = listOf(({ const Value t177307 = w_79708; ({ const Value t177308[] = {s2_79709}; invoke(t177307, NM(427), SITE(118099), t177308, uint32_t(1)); }); })); Value a2_79715 = element(t177309, 0.0); Value b_79716 = element(t177309, 1.0); Value t_79717 = element(t177309, 2.0); Value dome3_79718 = get(({ const Value t177310[] = {w_79708, s2_79709}; call(G.chapter_2943, undefined, t177310, uint32_t(2)); }), NM(992), SITE(118100)); Value L3_79719 = ({ Value t177312; t177312 = ({ const Value t177313 = dome3_79718; if (t177313.none()) goto L177311; get(t177313, NM(3121), SITE(118101)); }); L177311: t177312; }); double air_79720 = ({ Value t177326 = ({ const Value t177314[] = {w_79708, s2_79709}; call(G.depthAt_2953, undefined, t177314, uint32_t(2)); }); Jmax(num(t177326), (truthy(L3_79719) ? ({ Value t177325 = ({ const Value t177315[] = {s2_79709, element(get(element(L3_79719, 0.0), NM(1622), SITE(118102)), 0.0), Value((num(({ const Value t177316 = get(element(L3_79719, 0.0), NM(1622), SITE(118103)); ({ const Value t177317[] = {Value((-1.0))}; invoke(t177316, NM(54), SITE(118104), t177317, uint32_t(1)); }); })) - 30.0))}; call(G.ease_259, undefined, t177315, uint32_t(3)); }); (num(t177325) * (1.0 - num(({ const Value t177318[] = {s2_79709, add(element(get(({ const Value t177319 = L3_79719; ({ const Value t177320[] = {Value((-1.0))}; invoke(t177319, NM(54), SITE(118105), t177320, uint32_t(1)); }); }), NM(1622), SITE(118106)), 0.0), Value(30.0)), ({ const Value t177323 = get(({ const Value t177321 = L3_79719; ({ const Value t177322[] = {Value((-1.0))}; invoke(t177321, NM(54), SITE(118107), t177322, uint32_t(1)); }); }), NM(1622), SITE(118108)); ({ const Value t177324[] = {Value((-1.0))}; invoke(t177323, NM(54), SITE(118109), t177324, uint32_t(1)); }); })}; call(G.ease_259, undefined, t177318, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t177327[] = {({ const Value t177328[] = {f13021(a2_79715, cool_79713, day17_79712), f13021(b_79716, cool_79713, day17_79712), t_79717}; call(G.mix3_257, undefined, t177328, uint32_t(3)); }), Value(21.0), Value(air_79720)}; call(G.mix3_257, undefined, t177327, uint32_t(3)); }))));
}
// constructor 91326
Value w13027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79744 = c[0]; Value n3_79745 = c[1]; Value px3_79746 = c[2]; 
(void)({ const Value t177357 = c2_79744; set(self, NM(160), t177357, SITE(118132)); t177357; });
(void)({ const Value t177358 = n3_79745; set(self, NM(146), t177358, SITE(118133)); t177358; });
(void)({ const Value t177359 = px3_79746; set(self, NM(1881), t177359, SITE(118134)); t177359; });
(void)({ const Value t177360 = TX(91); set(c2_79744, NM(177), t177360, SITE(118135)); t177360; });
(void)({ const double t177361 = (0.8 * num(px3_79746)); set(c2_79744, NM(183), Value(t177361), SITE(118136)); t177361; });
return self;
}
// r 91555
Value f13051(double i_79868, Value sd_79863) { Globals& G = *now_; 
return ({ const Value t177589[] = {sd_79863, Value(2.0), Value(i_79868)}; call(G.hash_260, undefined, t177589, uint32_t(3)); });
}
// class 92349
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80394 = c[0]; 
if ((!truthy(get(E2_80394, NM(293), SITE(118816))) || less(get(E2_80394, NM(1067), SITE(118817)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t178765 = E2_80394; ({ const Value t178766[] = {Value(1.0), Value((-2.2)), made(SHAPE(1903), {TX(800), Value(1.0), Value(0.0)})}; invoke(t178765, NM(696), SITE(118818), t178766, uint32_t(3)); }); });
{ double k_80395 = 0.0;
for (; (k_80395 < 6.0); (k_80395 = (k_80395 + 1.0))) {
(void)({ const Value t178768[] = {E2_80394, Value((2.0 + k_80395)), Value(((-0.8) + (k_80395 * 0.62))), made(SHAPE(1913), {({ Value t178769 = listed({TX(69), TX(361), TX(67), TX(69), TX(361), TX(1253)}); element(t178769, k_80395); }), Value((-1.0)), TX(1160)})}; call(G.kid2_3008, undefined, t178768, uint32_t(4)); });
} }
return undefined;
}
// PY 93383
Value w13220(const Call& c) { (void)c;   const double S37_80613 = num(c.fn->held_()[0]);  Value y_80617 = c[0]; 
return Value(((-num(y_80617)) * S37_80613));
}
// ribs 94795
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80708 = c[0]; Value col_80709 = c[1]; 
for (Walk t179346(listed({Value((-6.0)), Value(5.66)})); t179346.next();) { Value x_80710 = t179346.now();
{
(void)({ const Value t179347 = B13_80708; ({ const Value t179348[] = {x_80710, Value(0.0), Value(0.34), Value(G.H3_3087), col_80709, Value(0.3)}; invoke(t179347, NM(113), SITE(119253), t179348, uint32_t(6)); }); });
{ double y_80711 = 0.5;
for (; ({ double t179350 = y_80711; (t179350 < G.H3_3087); }); (void)(y_80711 = (y_80711 + 0.8))) {
(void)({ const Value t179351 = B13_80708; ({ const Value t179352[] = {add(x_80710, Value(0.17)), Value(y_80711), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t179351, NM(262), SITE(119254), t179352, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// racks 94926
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80772 = c[0]; Value w_80773 = c[1]; Value h4_80774 = c[2]; Value sd_80775 = c[3]; 
(void)({ const Value t179530[] = {B13_80772, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3101, undefined, t179530, uint32_t(3)); });
(void)({ const Value t179531 = B13_80772; ({ const Value t179532[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179531, NM(113), SITE(119324), t179532, uint32_t(5)); }); });
(void)({ const Value t179533 = B13_80772; ({ const Value t179534[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179533, NM(113), SITE(119325), t179534, uint32_t(5)); }); });
(void)({ const Value t179535 = B13_80772; ({ const Value t179536[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t179535, NM(49), SITE(119326), t179536, uint32_t(3)); }); });
Value C6_80776 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_80777 = 0.0;
for (; (i_80777 < 9.0); (i_80777 = (i_80777 + 1.0))) {
{
if (less(({ const Value t179538[] = {sd_80775, Value(7.0), Value(i_80777)}; call(G.hash_260, undefined, t179538, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_80778 = ((-4.7) + (i_80777 * 1.16)); Value q2_80779 = element(C6_80776, Jmod(num(add(sd_80775, Value((i_80777 * 3.0)))), 7.0)); double k_80780 = (less(({ const Value t179539[] = {sd_80775, Value(9.0), Value(i_80777)}; call(G.hash_260, undefined, t179539, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t179540 = B13_80772; ({ const Value t179541[] = {listed({listed({Value(x_80778), Value(3.5)}), listed({Value(x_80778), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t179540, NM(49), SITE(119327), t179541, uint32_t(3)); }); });
(void)({ const Value t179542 = B13_80772; ({ const Value t179543[] = {listed({listed({Value((x_80778 - (0.3 * k_80780))), Value(3.3)}), listed({Value((x_80778 - (0.4 * k_80780))), Value((3.3 - (0.8 * k_80780)))}), listed({Value((x_80778 - (0.24 * k_80780))), Value((3.3 - (0.8 * k_80780)))}), listed({Value((x_80778 - (0.2 * k_80780))), Value((3.3 - (0.7 * k_80780)))}), listed({Value((x_80778 - (0.2 * k_80780))), Value((3.3 - (1.9 * k_80780)))}), listed({Value((x_80778 - 0.02)), Value((3.3 - (1.9 * k_80780)))}), listed({Value(x_80778), Value((3.3 - (1.1 * k_80780)))}), listed({Value((x_80778 + 0.02)), Value((3.3 - (1.9 * k_80780)))}), listed({Value((x_80778 + (0.2 * k_80780))), Value((3.3 - (1.9 * k_80780)))}), listed({Value((x_80778 + (0.2 * k_80780))), Value((3.3 - (0.7 * k_80780)))}), listed({Value((x_80778 + (0.24 * k_80780))), Value((3.3 - (0.8 * k_80780)))}), listed({Value((x_80778 + (0.4 * k_80780))), Value((3.3 - (0.8 * k_80780)))}), listed({Value((x_80778 + (0.3 * k_80780))), Value(3.3)})}), q2_80779, Value(0.3)}; invoke(t179542, NM(275), SITE(119328), t179543, uint32_t(3)); }); });
(void)({ const Value t179544 = B13_80772; ({ const Value t179545[] = {Value(x_80778), Value(1.3), Value(0.19), (truthy(get(B13_80772, NM(146), SITE(119329))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t179544, NM(262), SITE(119330), t179545, uint32_t(5)); }); });
(void)({ const Value t179546 = B13_80772; ({ const Value t179547[] = {Value((x_80778 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t179546, NM(113), SITE(119331), t179547, uint32_t(5)); }); });
(void)({ const Value t179548 = B13_80772; ({ const Value t179549[] = {Value((x_80778 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t179548, NM(113), SITE(119332), t179549, uint32_t(5)); }); });
}
} }
(void)({ const Value t179550 = B13_80772; ({ const Value t179551[] = {(less(sd_80775, Value(15.0), 1) ? TX(8699) : (less(sd_80775, Value(7.0), 1) ? TX(8700) : TX(8701))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179550, NM(39), SITE(119333), t179551, uint32_t(5)); }); });
(void)({ const Value t179552 = B13_80772; ({ const Value t179553[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_80775, Value(0.8)}; invoke(t179552, NM(72), SITE(119334), t179553, uint32_t(6)); }); });
(void)({ const Value t179554[] = {B13_80772, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3100, undefined, t179554, uint32_t(2)); });
return undefined;
}
// onto3 95432
Value w13297(const Call& c) { (void)c;     Value B13_80867 = c[0]; Value f3_80868 = c[1]; 
const Value t179732 = B13_80867; needObject(t179732); Value c2_80869 = get(t179732, NM(160), SITE(119414));
(void)({ const Value t179733 = c2_80869; invoke(t179733, NM(35), SITE(119415), nullptr, uint32_t(0)); });
(void)({ const Value t179734 = c2_80869; ({ const Value t179735[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t179734, NM(176), SITE(119416), t179735, uint32_t(2)); }); });
{ Finally fin_179736([&] {
(void)({ const Value t179737 = c2_80869; invoke(t179737, NM(40), SITE(119417), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t179738[] = {c2_80869}; call(f3_80868, undefined, t179738, uint32_t(1)); });
}
}
return undefined;
}
// bright2 95930
Value w13334(const Call& c) { (void)c;     Value L3_81109 = c[0]; Value k_81110 = c[1]; 
return (less(get(L3_81109, NM(224), SITE(119884)), k_81110, 3) ? L3_81109 : ({ const Value t180469 = global(NM(51), SITE(119882)); ({ const Value t180470[] = {L3_81109, made(SHAPE(1946), {made(SHAPE(1947), {k_81110})})}; invoke(t180469, NM(1525), SITE(119883), t180470, uint32_t(2)); }); }));
}
// c4 96757
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K_81395 = c[0]; Value P15_81396 = c[1]; Value x_81397 = c[2]; Value y_81398 = c[3]; Value col_81399 = c[4]; Value a2_81400 = c[5]; 
(void)({ Value t181235 = get(K_81395, NM(160), SITE(120317)); ({ const Value t181234 = ({ const Value t181232 = K_81395; ({ const Value t181233[] = {col_81399, Value((num(a2_81400) * (0.4 + (0.6 * num(get(get(K_81395, NM(192), SITE(120314)), NM(224), SITE(120315)))))))}; invoke(t181232, NM(263), SITE(120316), t181233, uint32_t(2)); }); }); set(t181235, NM(27), t181234, SITE(120318)); t181234; }); });
(void)({ const Value t181236 = get(K_81395, NM(160), SITE(120319)); ({ const Value t181237[] = {Value((num(({ const Value t181238 = P15_81396; ({ const Value t181239[] = {x_81397}; invoke(t181238, NM(114), SITE(120320), t181239, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t181240 = P15_81396; ({ const Value t181241[] = {y_81398}; invoke(t181240, NM(271), SITE(120321), t181241, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t181236, NM(46), SITE(120322), t181237, uint32_t(4)); }); });
if ((less(a2_81400, Value(0.5), 1) && less(get(get(K_81395, NM(192), SITE(120323)), NM(224), SITE(120324)), Value(0.05), 1))) {
(void)({ const Value t181242[] = {K_81395, ({ const Value t181243 = P15_81396; ({ const Value t181244[] = {x_81397}; invoke(t181243, NM(114), SITE(120325), t181244, uint32_t(1)); }); }), ({ const Value t181245 = P15_81396; ({ const Value t181246[] = {y_81398}; invoke(t181245, NM(271), SITE(120326), t181246, uint32_t(1)); }); }), Value(9.0), col_81399, Value((0.5 * num(get(get(K_81395, NM(192), SITE(120327)), NM(224), SITE(120328)))))}; call(G.glow3_2514, undefined, t181242, uint32_t(6)); });
}
return undefined;
}
// upTo 97395
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value z_81773 = c[0]; 
{ double i_81774 = 1.0;
for (; ({ double t182263 = i_81774; less(Value(t182263), lengthOf(G.RISE2_3208, SITE(120959)), 0); }); (i_81774 = (i_81774 + 1.0))) {
if (less(z_81773, element(({ Value t182264 = G.RISE2_3208; element(t182264, i_81774); }), 0.0), 2)) {
{
const Value t182266 = listOf(({ Value t182265 = G.RISE2_3208; element(t182265, (i_81774 - 1.0)); })); Value a2_81775 = element(t182266, 0.0); Value p_81776 = element(t182266, 1.0); const Value t182268 = listOf(({ Value t182267 = G.RISE2_3208; element(t182267, i_81774); })); Value b_81777 = element(t182268, 0.0); Value q2_81778 = element(t182268, 1.0);
return ({ const Value t182269[] = {p_81776, q2_81778, Value(Jmax(0.0, ({ double t182270 = (num(z_81773) - num(a2_81775)); (t182270 / (num(b_81777) - num(a2_81775))); })))}; call(G.mix3_257, undefined, t182269, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// roof2 97807
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value K_81968 = c[0]; Value P15_81969 = c[1]; Value x_81970 = c[2]; Value w_81971 = c[3]; Value y_81972 = c[4]; Value h4_81973 = c[5]; Value col_81974 = c[6]; Value t182575 = c[7]; if (t182575.undef()) t182575 = Value(object()); Value o_81975 = t182575; 
const Value t182576 = K_81968; needObject(t182576); Value c2_81976 = get(t182576, NM(160), SITE(121097)); Value kind3_81977 = ({ const Value t182577 = get(o_81975, NM(57), SITE(121098)); truthy(t182577) ? t182577 : TX(2363); }); Value e_81978 = ({ const Value t182578 = get(o_81975, NM(581), SITE(121099)); !t182578.none() ? t182578 : Value(1.4); }); Value W9_81979 = add(Value((num(w_81971) / 2.0)), e_81978); Value up6_81980 = ({ const Value t182579 = get(o_81975, NM(664), SITE(121100)); !t182579.none() ? t182579 : Value((0.05 * num(W9_81979))); }); Value R5_81981 = (equal(kind3_81977, TX(190)) ? ({ double t182581 = (num(w_81971) / 2.0); add(Value(t182581), ({ const Value t182580 = get(o_81975, NM(1329), SITE(121101)); !t182580.none() ? t182580 : Value(0.5); })); }) : Value((equal(kind3_81977, TX(195)) ? Jmax(0.6, ({ double t182582 = (num(w_81971) / 2.0); (t182582 - (num(h4_81973) * 1.05)); })) : Jmax(1.0, (num(w_81971) * 0.36))))); double k_81982 = (equal(kind3_81977, TX(190)) ? 1.0 : 0.46); Value t_81983 = ({ const Value t182583 = get(o_81975, NM(1141), SITE(121102)); !t182583.none() ? t182583 : Value(Jmax(0.16, (num(h4_81973) * 0.07))); }); Value l_81984 = Value(array()); double n3_81985 = 7.0;
if (equal(kind3_81977, TX(190))) {
{
(void)({ const Value t182584 = l_81984; ({ const Value t182585[] = {listed({Value((num(x_81970) - num(R5_81981))), y_81972}), listed({Value(((num(x_81970) - num(R5_81981)) + 0.12)), add(y_81972, h4_81973)})}; invoke(t182584, NM(2), SITE(121103), t182585, uint32_t(2)); }); });
(void)({ const Value t182586 = l_81984; ({ const Value t182587[] = {listed({Value((num(add(x_81970, R5_81981)) - 0.12)), add(y_81972, h4_81973)}), listed({add(x_81970, R5_81981), y_81972})}; invoke(t182586, NM(2), SITE(121104), t182587, uint32_t(2)); }); });
(void)({ const Value t182588 = P15_81969; ({ const Value t182589[] = {l_81984, col_81974}; invoke(t182588, NM(275), SITE(121105), t182589, uint32_t(2)); }); });
}
} else {
{
{ double i_81989 = 0.0;
for (; (i_81989 <= n3_81985); (i_81989 = (i_81989 + 1.0))) {
{
double u_81990 = (i_81989 / n3_81985); double v_81991 = (((u_81990 * u_81990) * 0.4) + (u_81990 * 0.6));
(void)({ const Value t182591 = l_81984; ({ const Value t182592[] = {listed({Value((num(x_81970) - num(({ const Value t182593[] = {W9_81979, Value((num(R5_81981) * 1.04)), Value(u_81990)}; call(G.mix3_257, undefined, t182593, uint32_t(3)); })))), ({ Value t182594 = add(y_81972, Value((num(up6_81980) * Jpow((1.0 - u_81990), 3.0)))); add(t182594, Value(((num(h4_81973) * k_81982) * v_81991))); })})}; invoke(t182591, NM(2), SITE(121106), t182592, uint32_t(1)); }); });
}
} }
if (equal(kind3_81977, TX(2363))) {
(void)({ const Value t182595 = l_81984; ({ const Value t182596[] = {listed({Value((num(x_81970) - num(R5_81981))), add(add(y_81972, Value((num(h4_81973) * k_81982))), Value(0.02))}), listed({Value((num(x_81970) - (num(R5_81981) * 0.985))), add(y_81972, h4_81973)})}; invoke(t182595, NM(2), SITE(121107), t182596, uint32_t(2)); }); });
} else {
(void)({ const Value t182597 = l_81984; ({ const Value t182598[] = {listed({Value((num(x_81970) - (num(R5_81981) * 0.96))), add(y_81972, h4_81973)})}; invoke(t182597, NM(2), SITE(121108), t182598, uint32_t(1)); }); });
}
Value m3_81988 = lengthOf(l_81984, SITE(121109));
{ double i_81992 = (num(m3_81988) - 1.0);
for (; (i_81992 >= 0.0); (i_81992 = (i_81992 - 1.0))) {
(void)({ const Value t182600 = l_81984; ({ const Value t182601[] = {listed({Value(({ double t182602 = (2.0 * num(x_81970)); (t182602 - num(element(element(l_81984, i_81992), 0.0))); })), element(element(l_81984, i_81992), 1.0)})}; invoke(t182600, NM(2), SITE(121110), t182601, uint32_t(1)); }); });
} }
{ double i_81993 = n3_81985;
for (; (i_81993 >= (-n3_81985)); (i_81993 = (i_81993 - 1.0))) {
{
double u_81994 = (i_81993 / n3_81985);
(void)({ const Value t182604 = l_81984; ({ const Value t182605[] = {listed({add(x_81970, Value((u_81994 * num(W9_81979)))), add(y_81972, Value((num(up6_81980) * Jpow(std::fabs(u_81994), 4.0))))})}; invoke(t182604, NM(2), SITE(121111), t182605, uint32_t(1)); }); });
}
} }
(void)({ const Value t182606 = P15_81969; ({ const Value t182607[] = {l_81984, col_81974}; invoke(t182606, NM(275), SITE(121112), t182607, uint32_t(2)); }); });
}
}
if ((less(get(P15_81969, NM(265), SITE(121113)), Value(2.4), 1) && !truthy(get(o_81975, NM(138), SITE(121114))))) {
{
Value g_81995 = Value(array()); double s2_81996 = ({ Value t182609 = ({ const Value t182608 = get(o_81975, NM(190), SITE(121115)); truthy(t182608) ? t182608 : Value(0.46); }); Jmax(num(t182609), (3.0 / num(get(P15_81969, NM(265), SITE(121116))))); }); Value a2_81997 = (equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979);
{ double q3_81998 = ((-num(a2_81997)) + s2_81996);
for (; less(Value(q3_81998), a2_81997, 0); (void)(q3_81998 = (q3_81998 + s2_81996))) {
{
double u_81999 = (q3_81998 / num(a2_81997)); Value top3_82000 = (less(Value(std::fabs(q3_81998)), R5_81981, 0) ? h4_81973 : Value(({ double t182613 = (num(h4_81973) * k_81982); (t182613 * Jpow(num(({ const Value t182611[] = {Value(({ double t182612 = (num(a2_81997) - std::fabs(q3_81998)); (t182612 / (num(a2_81997) - num(R5_81981))); }))}; call(G.clamp4_256, undefined, t182611, uint32_t(1)); })), 1.25)); })));
if (less(top3_82000, Value((num(h4_81973) * 0.12)), 1)) {
(void)({ const Value t182614 = g_81995; ({ const Value t182615[] = {listed({listed({add(x_81970, Value(q3_81998)), add(add(y_81972, Value((num(up6_81980) * Jpow(std::fabs(u_81999), 4.0)))), t_81983)}), listed({add(x_81970, Value(({ double t182617 = q3_81998; (t182617 * num((equal(kind3_81977, TX(190)) ? Value(1.0) : ({ const Value t182616[] = {Value(1.0), Value((num(R5_81981) / num(a2_81997))), Value((num(top3_82000) / num(h4_81973)))}; call(G.mix3_257, undefined, t182616, uint32_t(3)); })))); }))), Value(({ Value t182618 = add(y_81972, top3_82000); (num(t182618) - (0.05 * num(h4_81973))); }))})})}; invoke(t182614, NM(2), SITE(121117), t182615, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182619 = P15_81969; ({ const Value t182620[] = {g_81995, ({ const Value t182621[] = {K_81968, Value(0.13)}; call(G.shade7_3250, undefined, t182621, uint32_t(2)); }), Value(0.7)}; invoke(t182619, NM(276), SITE(121118), t182620, uint32_t(3)); }); });
}
}
if (truthy(get(o_81975, NM(1578), SITE(121119)))) {
{
(void)({ const Value t182622 = P15_81969; ({ const Value t182623[] = {({ const Value t182624 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t182625[] = {Value(function(w13500, "", 1, {x_81970, W9_81979, R5_81981, y_81972, h4_81973}, 2))}; invoke(t182624, NM(16), SITE(121120), t182625, uint32_t(1)); }); }), ({ const Value t182626[] = {K_81968, Value(0.08)}; call(G.shade7_3250, undefined, t182626, uint32_t(2)); }), Value(0.8)}; invoke(t182622, NM(276), SITE(121121), t182623, uint32_t(3)); }); });
}
}
(void)({ const Value t182627 = P15_81969; ({ const Value t182628[] = {listed({listed({Value((num(x_81970) - num((equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979)))), add(y_81972, (equal(kind3_81977, TX(190)) ? Value(0.0) : up6_81980))}), listed({Value((num(x_81970) - (num(W9_81979) * 0.5))), y_81972, x_81970, y_81972}), listed({add(x_81970, Value((num(W9_81979) * 0.5))), y_81972, add(x_81970, (equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979)), add(y_81972, (equal(kind3_81977, TX(190)) ? Value(0.0) : up6_81980))}), listed({add(x_81970, Value((num((equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979)) * 0.98))), Value(({ double t182629 = (num(y_81972) - num(t_81983)); (t182629 + (equal(kind3_81977, TX(190)) ? 0.0 : (num(up6_81980) * 0.8))); }))}), listed({add(x_81970, Value((num(W9_81979) * 0.5))), Value((num(y_81972) - num(t_81983))), x_81970, Value((num(y_81972) - num(t_81983)))}), listed({Value((num(x_81970) - (num(W9_81979) * 0.5))), Value((num(y_81972) - num(t_81983))), Value((num(x_81970) - (num((equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979)) * 0.98))), Value(({ double t182630 = (num(y_81972) - num(t_81983)); (t182630 + (equal(kind3_81977, TX(190)) ? 0.0 : (num(up6_81980) * 0.8))); }))})}), ({ const Value t182631 = K_81968; ({ const Value t182632[] = {({ const Value t182633 = K_81968; ({ const Value t182634[] = {({ const Value t182635 = get(K_81968, NM(192), SITE(121122)); ({ const Value t182636[] = {({ const Value t182637 = get(o_81975, NM(1019), SITE(121123)); truthy(t182637) ? t182637 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t182635, NM(297), SITE(121124), t182636, uint32_t(1)); }); }), G.BLACK20_3225, Value(0.25)}; invoke(t182633, NM(264), SITE(121125), t182634, uint32_t(3)); }); })}; invoke(t182631, NM(263), SITE(121126), t182632, uint32_t(1)); }); }), Value(false)}; invoke(t182627, NM(513), SITE(121127), t182628, uint32_t(3)); }); });
Value rr2_81986 = (equal(kind3_81977, TX(190)) ? Value((num(R5_81981) - 0.1)) : R5_81981); Value q2_81987 = ({ const Value t182638 = get(o_81975, NM(624), SITE(121128)); truthy(t182638) ? t182638 : col_81974; });
(void)({ const Value t182639 = P15_81969; ({ const Value t182640[] = {Value((num(x_81970) - num(rr2_81986))), Value((num(add(y_81972, h4_81973)) - 0.02)), Value((num(rr2_81986) * 2.0)), Value(Jmax(0.16, (num(h4_81973) * 0.085))), q2_81987}; invoke(t182639, NM(113), SITE(121129), t182640, uint32_t(5)); }); });
if ((!equal(get(o_81975, NM(533), SITE(121130)), Value(false)) && less(get(P15_81969, NM(265), SITE(121131)), Value(2.0), 1))) {
for (Walk t182641(listed({Value((-1.0)), Value(1.0)})); t182641.next();) { Value d_82002 = t182641.now();
(void)({ const Value t182642 = P15_81969; ({ const Value t182643[] = {listed({listed({add(x_81970, Value((num(d_82002) * num(rr2_81986)))), Value((num(add(y_81972, h4_81973)) - 0.05))}), listed({add(x_81970, Value((num(d_82002) * num(add(rr2_81986, Value(0.1)))))), ({ Value t182644 = add(y_81972, h4_81973); add(t182644, Value((num(h4_81973) * 0.2))); })}), listed({add(x_81970, Value((num(d_82002) * (num(rr2_81986) - 0.16)))), ({ Value t182645 = add(y_81972, h4_81973); add(t182645, Value((num(h4_81973) * 0.085))); })})}), q2_81987}; invoke(t182642, NM(275), SITE(121132), t182643, uint32_t(2)); }); });
}
}
return undefined;
}
// curtain 97892
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value K_82063 = c[0]; Value P15_82064 = c[1]; Value a2_82065 = c[2]; Value y_82066 = c[3]; Value w_82067 = c[4]; Value h4_82068 = c[5]; Value q2_82069 = c[6]; Value t_82070 = c[7]; 
Value f3_82071 = ({ const Value t182758[] = {K_82063}; call(G.near6_2510, undefined, t182758, uint32_t(1)); }); double n3_82072 = Jmax(2.0, Jround((num(w_82067) / 0.5)));
(void)({ const Value t182759 = P15_82064; ({ const Value t182760[] = {listed({listed({listed({Value((num(a2_82065) - 0.1)), y_82066}), listed({add(add(a2_82065, w_82067), Value(0.1)), y_82066})})}), ({ const Value t182761[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_82071, undefined, t182761, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_82064, NM(265), SITE(121184))))))}; invoke(t182759, NM(276), SITE(121185), t182760, uint32_t(3)); }); });
{ double i_82075 = 0.0;
for (; (i_82075 < n3_82072); (i_82075 = (i_82075 + 1.0))) {
(void)({ const Value t182763 = P15_82064; ({ const Value t182764[] = {listed({listed({add(add(a2_82065, Value(((num(w_82067) * i_82075) / n3_82072))), Value(0.02)), y_82066}), listed({Value((num(add(a2_82065, Value(((num(w_82067) * (i_82075 + 1.0)) / n3_82072)))) - 0.02)), y_82066}), listed({Value(({ double t182765 = (num(add(a2_82065, Value(((num(w_82067) * (i_82075 + 1.0)) / n3_82072)))) - 0.03); (t182765 + f13511(i_82075, K_82063, a2_82065)); })), Value((num(y_82066) - num(h4_82068)))}), listed({({ Value t182766 = add(add(a2_82065, Value(((num(w_82067) * i_82075) / n3_82072))), Value(0.03)); add(t182766, Value(f13511(i_82075, K_82063, a2_82065))); }), Value((num(y_82066) - num(h4_82068)))})}), ({ const Value t182767[] = {q2_82069}; call(f3_82071, undefined, t182767, uint32_t(1)); }), Value(false)}; invoke(t182763, NM(275), SITE(121186), t182764, uint32_t(3)); }); });
} }
if (truthy(({ const Value t182768 = t_82070; !truthy(t182768) ? t182768 : Value(((num(h4_82068) * num(get(P15_82064, NM(265), SITE(121187)))) > 5.0)); }))) {
(void)({ const Value t182769 = P15_82064; ({ const Value t182770[] = {t_82070, add(a2_82065, Value((num(w_82067) / 2.0))), Value((num(y_82066) - (num(h4_82068) * 0.82))), Value(({ double t182773 = (num(h4_82068) * 0.72); Jmin(t182773, ({ double t182772 = (num(w_82067) * 0.9); (t182772 / num(lengthOf(({ Arr* t182771 = array(1); spread(t182771, t_82070); Value{t182771}; }), SITE(121188)))); })); })), ({ const Value t182774 = K_82063; ({ const Value t182775[] = {({ const Value t182776 = get(K_82063, NM(192), SITE(121189)); ({ const Value t182777[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t182776, NM(297), SITE(121190), t182777, uint32_t(1)); }); })}; invoke(t182774, NM(263), SITE(121191), t182775, uint32_t(1)); }); })}; invoke(t182769, NM(39), SITE(121192), t182770, uint32_t(5)); }); });
}
return undefined;
}
// function 98119
Value w13543(const Call& c) { (void)c;   const Value k_82264 = c.fn->held_()[0]; const Value RG_82255 = c.fn->held_()[1];  Value e_82265 = c[0]; 
return ({ const bool t183108 = equal(element(e_82265, 0.0), k_82264); !t183108 ? Value(t183108) : ({ Value t183106; t183106 = ({ const Value t183107 = element(RG_82255, k_82264); if (t183107.none()) goto L183105; get(t183107, NM(3147), SITE(121307)); }); L183105: t183106; }); });
}
// function 99217
Value w13581(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82456 = c.fn->held_()[0]; const Value P15_82457 = c.fn->held_()[1]; const Value G17_82460 = c.fn->held_()[2]; const double w_82466 = num(c.fn->held_()[3]); const double n3_82463 = num(c.fn->held_()[4]); const Value X_82461 = c.fn->held_()[5];   
return ({ const Value t183393[] = {K_82456, P15_82457, Value((num(G17_82460) * w_82466)), Value((num(G17_82460) * (1.0 - w_82466))), Value((n3_82463 + 2.0)), X_82461, f13579(2.0, n3_82463)}; call(G.pencil_3320, undefined, t183393, uint32_t(7)); });
}
// setHall 99723
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value f3_82519 = c[0]; 
(void)(G.hall2_3335 = f3_82519);
return undefined;
}
// brackets 99803
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value K_82579 = c[0]; Value P15_82580 = c[1]; Value x_82581 = c[2]; Value w_82582 = c[3]; Value y_82583 = c[4]; Value h4_82584 = c[5]; Value red_82585 = c[6]; 
Value f3_82586 = ({ const Value t183545[] = {K_82579}; call(G.near6_2510, undefined, t183545, uint32_t(1)); });
(void)({ const Value t183546 = P15_82580; ({ const Value t183547[] = {Value(((num(x_82581) - (num(w_82582) / 2.0)) - 0.5)), y_82583, add(w_82582, Value(1.0)), h4_82584, ({ const Value t183548[] = {(truthy(red_82585) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_82586, undefined, t183548, uint32_t(1)); })}; invoke(t183546, NM(113), SITE(121518), t183547, uint32_t(5)); }); });
if (less(get(P15_82580, NM(265), SITE(121519)), Value(3.0), 0)) {
return undefined;
}
Value l_82587 = Value(array()); double n3_82588 = Jmax(4.0, Jround((num(w_82582) / 1.6)));
{ double e_82589 = 0.0;
for (; (e_82589 <= n3_82588); (e_82589 = (e_82589 + 1.0))) {
{
double a2_82590 = ({ double t183551 = ((num(x_82581) - (num(w_82582) / 2.0)) - 0.3); (t183551 + (({ double t183550 = e_82589; (t183550 * num(add(w_82582, Value(0.6)))); }) / n3_82588)); });
(void)({ const Value t183552 = l_82587; ({ const Value t183553[] = {listed({listed({Value((a2_82590 - 0.34)), add(y_82583, h4_82584)}), listed({Value((a2_82590 - 0.34)), add(y_82583, Value((num(h4_82584) * 0.5)))}), listed({Value(a2_82590), add(y_82583, Value((num(h4_82584) * 0.1)))}), listed({Value((a2_82590 + 0.34)), add(y_82583, Value((num(h4_82584) * 0.5)))}), listed({Value((a2_82590 + 0.34)), add(y_82583, h4_82584)})})}; invoke(t183552, NM(2), SITE(121520), t183553, uint32_t(1)); }); });
}
} }
(void)({ const Value t183554 = P15_82580; ({ const Value t183555[] = {l_82587, ({ const Value t183556[] = {(truthy(red_82585) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_82586, undefined, t183556, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_82580, NM(265), SITE(121521))))))}; invoke(t183554, NM(276), SITE(121522), t183555, uint32_t(3)); }); });
return undefined;
}
// function 101376
Value w13683(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_83163 = c.fn->held_()[0]; const double R5_83164 = num(c.fn->held_()[1]);  Value __83165 = c[0]; Value e_83166 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_83163, Value(((num(e_83166) * G.TAU53_3221) / 10.0))))) * R5_83164) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_83163, Value(((num(e_83166) * G.TAU53_3221) / 10.0))))) * R5_83164) * 1.08)))})});
}
// rim 101649
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value K_83355 = c[0]; Value P15_83356 = c[1]; Value a2_83357 = c[2]; Value b_83358 = c[3]; Value y_83359 = c[4]; Value seed2_83360 = c[5]; Value n3_83361 = c[6]; 
Value f3_83362 = ({ const Value t185790[] = {K_83355}; call(G.near6_2510, undefined, t185790, uint32_t(1)); });
{ Box* e_83363 = box(Value(0.0));
for (bool t185791 = false;; t185791 = true) { if (t185791) { e_83363 = box(e_83363->v); (e_83363->v = Value((num(e_83363->v) + 1.0)));
 } if (!less(e_83363->v, n3_83361, 0)) break;
{
double w_83364 = ({ double t185793 = ((num(b_83358) - num(a2_83357)) / num(n3_83361)); (t185793 * (0.42 + (0.22 * num(({ const Value t185792[] = {seed2_83360, e_83363->v, Value(11.0)}; call(G.hash_260, undefined, t185792, uint32_t(3)); }))))); });
Value x_83365 = add(a2_83357, Value((({ double t185794 = (num(b_83358) - num(a2_83357)); (t185794 * num(add(e_83363->v, Value(0.5)))); }) / num(n3_83361)))); double h4_83366 = (0.34 + (0.2 * num(({ const Value t185795[] = {seed2_83360, e_83363->v, Value(12.0)}; call(G.hash_260, undefined, t185795, uint32_t(3)); }))));
(void)({ const Value t185796 = P15_83356; ({ const Value t185797[] = {({ const Value t185798 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t185799[] = {Value(function(w13709, "", 2, {x_83365, Value(w_83364), seed2_83360, Value(reinterpret_cast<uint64_t>(e_83363), 0), y_83359, Value(h4_83366)}, 2))}; invoke(t185798, NM(16), SITE(122673), t185799, uint32_t(1)); }); }), ({ const Value t185800[] = {(truthy(({ const bool t185802 = less(get(K_83355, NM(358), SITE(122674)), Value(0.4), 1); !t185802 ? Value(t185802) : Value(double(i32(num(e_83363->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t185801 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t185801, Jmod(num(e_83363->v), 3.0)); }))}; call(f3_83362, undefined, t185800, uint32_t(1)); })}; invoke(t185796, NM(275), SITE(122675), t185797, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 101880
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value v_83459 = c[0]; 
return ({ const Value t185977 = ({ const Value t185975 = Value(Jround(num(({ const Value t185974[] = {v_83459, Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t185974, uint32_t(3)); })))); ({ const Value t185976[] = {Value(16.0)}; invoke(t185975, NM(1128), SITE(122788), t185976, uint32_t(1)); }); }); ({ const Value t185978[] = {Value(2.0), TX(10)}; invoke(t185977, NM(1129), SITE(122789), t185978, uint32_t(2)); }); });
}
// ridge6 103366
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84380 = c[0]; Value k_84381 = c[1]; Value X_84382 = c[2]; Value a2_84383 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t188562[] = {sd_84380, k_84381, Value((num(X_84382) / num(a2_84383)))}; call(G.noise_261, undefined, t188562, uint32_t(3)); })), 0.3)));
}
// bent 104484
Value w13974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84748 = c[0]; 
return Value(!(({ Value t189153 = element(a2_84748, 1.0); less(t189153, Value((num(element(a2_84748, 0.0)) * 1.11)), 1); }) && ({ Value t189154 = element(a2_84748, 1.0); less(t189154, Value((num(element(a2_84748, 2.0)) * 1.25)), 1); })));
}
// soffit 105899
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84989 = c[0]; Value L3_84990 = c[1]; Value m3_84991 = c[2]; Value p_84992 = c[3]; Value h4_84993 = c[4]; Value col_84994 = c[5]; Value box10_84995 = c[6]; Value t189523 = c[7]; if (t189523.undef()) t189523 = Value(0.0); Value lamps3_84996 = t189523; 
double x_84997 = (num(({ Value t189524 = element(box10_84995, 0.0); add(t189524, element(box10_84995, 1.0)); })) / 2.0); double o_84998 = (num(({ Value t189525 = element(box10_84995, 2.0); add(t189525, element(box10_84995, 3.0)); })) / 2.0); Value c2_84999 = listed({Value((({ Value t189526 = element(box10_84995, 1.0); (num(t189526) - num(element(box10_84995, 0.0))); }) * 5.0)), Value((({ Value t189527 = element(box10_84995, 3.0); (num(t189527) - num(element(box10_84995, 2.0))); }) * 5.0)), Value((num(lamps3_84996) * 10.0))});
for (Walk t189528(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t189528.next();) { Value n3_85000 = t189528.now();
{
Value v_85001 = element(p_84992, n3_85000);
(void)({ const Value t189529 = L3_84990; ({ const Value t189530[] = {({ const Value t189531 = T5_84989; ({ const Value t189532[] = {add(m3_84991, element(v_85001, 0.0)), element(v_85001, 1.0), ({ const Value t189533[] = {element(v_85001, 0.0), element(v_85001, 1.0)}; call(h4_84993, undefined, t189533, uint32_t(2)); })}; invoke(t189531, NM(126), SITE(124950), t189532, uint32_t(3)); }); }), col_84994, Value(G.CEIL_3572), Value((num(element(v_85001, 0.0)) - x_84997)), Value((num(element(v_85001, 1.0)) - o_84998)), c2_84999, Value((((12.0 - o_84998) * 0.05) + 0.5))}; invoke(t189529, NM(477), SITE(124951), t189530, uint32_t(7)); }); });
}
}
return undefined;
}
// function 106668
Value w14123(const Call& c) { (void)c;   const Value g_85472 = c.fn->held_()[0];  Value i_85481 = c[0]; 
return Value(({ Value t190278 = get(i_85481, NM(78), SITE(125334)); !equal(t190278, get(g_85472, NM(78), SITE(125335))); }));
}
// r 107823
Value w14182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85826 = restArgs(c, 0); 
return ({ Arr* t190690 = array(4); t190690->push(Value(({ double t190691 = (num(get(self, NM(146), SITE(125622))) * 2.0); (t190691 + (less(get(self, NM(78), SITE(125623)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t190690->push(Value(611.0)); spread(t190690, e_85826); t190690->push(Value(({ const Value t190692 = self; const double t190694 = num(get(t190692, NM(141), SITE(125624))); const double t190695 = (t190694 + 1.0); set(t190692, NM(141), Value(t190695), SITE(125625)); t190694; }))); const Value t190690r = call(G.hash_260, undefined, t190690->a, uint32_t(t190690->n)); keep(t190690); t190690r; });
}
// power 108369
Value w14241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86288 = c[0]; Value d_86289 = c[1]; 
(void)({ const Value t191566 = self; ({ const Value t191567[] = {X_86288, d_86289}; invoke(t191566, NM(54), SITE(126033), t191567, uint32_t(2)); }); });
(void)({ const Value t191568 = self; ({ const Value t191569[] = {X_86288, add(X_86288, Value(1.5)), d_86289, add(d_86289, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t191568, NM(113), SITE(126034), t191569, uint32_t(7)); }); });
(void)({ const Value t191570 = self; ({ const Value t191571[] = {add(X_86288, Value(0.15)), add(X_86288, Value(0.7)), add(d_86289, Value(0.1)), add(d_86289, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t191570, NM(113), SITE(126035), t191571, uint32_t(7)); }); });
(void)({ const Value t191572 = self; ({ const Value t191573[] = {add(X_86288, Value(0.82)), add(X_86288, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_86289) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t191572, NM(367), SITE(126036), t191573, uint32_t(6)); }); });
(void)({ const Value t191574 = self; ({ const Value t191575[] = {add(X_86288, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_86289) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t191574, NM(262), SITE(126037), t191575, uint32_t(5)); }); });
for (Walk t191576(listed({add(X_86288, Value(0.3)), add(X_86288, Value(1.2))})); t191576.next();) { Value q2_86290 = t191576.now();
(void)({ const Value t191577 = self; ({ const Value t191578[] = {q2_86290, Value(0.2), Value(0.2), add(d_86289, Value(0.05)), get(G.C2_3670, NM(905), SITE(126038))}; invoke(t191577, NM(262), SITE(126039), t191578, uint32_t(5)); }); });
}
(void)({ const Value t191579 = self; ({ const Value t191580[] = {add(X_86288, Value(0.35)), add(d_86289, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3670, NM(2331), SITE(126040))}; invoke(t191579, NM(489), SITE(126041), t191580, uint32_t(6)); }); });
(void)({ const Value t191581 = self; ({ const Value t191582[] = {add(X_86288, Value(1.75)), add(X_86288, Value(2.1)), add(d_86289, Value(0.2)), add(d_86289, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t191581, NM(113), SITE(126042), t191582, uint32_t(7)); }); });
(void)({ const Value t191583 = get(self, NM(1827), SITE(126043)); ({ const Value t191584[] = {made(SHAPE(2010), {add(X_86288, Value(0.35)), add(d_86289, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t191583, NM(2), SITE(126044), t191584, uint32_t(1)); }); });
return undefined;
}
// sheet3 110720
Value w14385(const Call& c) { Globals& G = *now_; (void)c;      
Value k_87034 = ({ const Value t193599 = global(NM(5), SITE(127089)); ({ const Value t193600[] = {TX(19)}; invoke(t193599, NM(41), SITE(127090), t193600, uint32_t(1)); }); });
(void)({ const double t193602 = ({ const double t193601 = G.CELL15_3757; set(k_87034, NM(42), Value(t193601), SITE(127091)); t193601; }); set(k_87034, NM(29), Value(t193602), SITE(127092)); t193602; });
return ({ const Value t193603 = k_87034; ({ const Value t193604[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t193603, NM(43), SITE(127093), t193604, uint32_t(2)); }); });
}
// function 110854
Value w14402(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_87085 = c.fn->held_()[0]; const double k_87090 = num(c.fn->held_()[1]);  const Value t193779 = listOf(c[0]); Value x_87100 = element(t193779, 0.0); Value y_87101 = element(t193779, 1.0); Value i_87102 = c[1]; 
return ({ const Value t193780 = c2_87085; const Value t193781 = element(t193780, (truthy(i_87102) ? TX(116) : TX(117))); ({ const Value t193782[] = {Value(({ double t193783 = (G.CELL15_3757 / 2.0); (t193783 + (num(x_87100) * k_87090)); })), Value(({ double t193784 = (G.CELL15_3757 - 1.0); (t193784 - (num(y_87101) * k_87090)); }))}; call(t193781, t193780, t193782, uint32_t(2)); }); });
}
// bridge 111790
Value w14629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88285 = c[0]; Value h4_88286 = c[1]; Value Q6_88287 = c[2]; Value l_88288 = c[3]; const Value t195468 = c[4]; needObject(t195468); Value z_88289 = get(t195468, NM(139), SITE(128269)); Value a2_88290 = c[5]; Value b_88291 = c[6]; 
const Value t195469 = k_88285; needObject(t195469); Value L3_88292 = get(t195469, NM(192), SITE(128270)); Value F7_88293 = get(t195469, NM(312), SITE(128271)); Value pt_88294 = get(t195469, NM(3215), SITE(128272)); Value band7_88295 = get(t195469, NM(690), SITE(128273)); Value sc_88296 = get(t195469, NM(1183), SITE(128274)); Value fine_88297 = get(t195469, NM(980), SITE(128275)); double H6_88298 = 13.0; double S37_88299 = 150.0; Value o_88300 = Value(function(w14630, "o", 1, {Q6_88287, z_88289, self}, 2)); Value st4_88301 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at15_88302 = Value(function(w14631, "at15", 3, {pt_88294}, 2)); Value m3_88303 = ({ const Value t195470 = l_88288; ({ const Value t195471[] = {Value(function(w14632, "", 1, {h4_88286}, 2))}; invoke(t195470, NM(53), SITE(128276), t195471, uint32_t(1)); }); });
if (less(lengthOf(m3_88303, SITE(128277)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195472(listed({Value((-3.4)), Value(3.4)})); t195472.next();) { Value e_88309 = t195472.now();
(void)({ const Value t195473[] = {m3_88303, Value(function(w14633, "", 1, {o_88300, e_88309}, 2)), Value((H6_88298 - 2.0)), Value(function(w14634, "", 1, {o_88300, e_88309}, 2)), Value(H6_88298), st4_88301, get(self, NM(3221), SITE(128278))}; call(band7_88295, undefined, t195473, uint32_t(7)); });
}
(void)({ const Value t195474[] = {m3_88303, Value(function(w14635, "", 1, {o_88300}, 2)), Value((H6_88298 - 2.0)), Value(function(w14636, "", 1, {o_88300}, 2)), Value((H6_88298 - 2.0)), ({ const Value t195475[] = {st4_88301, Value(0.5)}; call(G.dim10_3767, undefined, t195475, uint32_t(2)); }), get(self, NM(3221), SITE(128279))}; call(band7_88295, undefined, t195474, uint32_t(7)); });
{ double s2_88314 = (std::ceil((num(a2_88290) / S37_88299)) * S37_88299);
for (; less(Value(s2_88314), b_88291, 0); (void)(s2_88314 = (s2_88314 + S37_88299))) {
if ((({ double t195477 = s2_88314; less(Value(t195477), add(get(h4_88286, NM(126), SITE(128280)), Value(20.0)), 1); }) && ({ double t195478 = s2_88314; (t195478 < (num(get(h4_88286, NM(127), SITE(128281))) - 20.0)); }))) {
{
Value p_88315 = ({ const Value t195479[] = {Value(s2_88314)}; call(F7_88293, undefined, t195479, uint32_t(1)); });
for (Walk t195480(listed({Value((-3.8)), Value(3.8)})); t195480.next();) { Value e_88316 = t195480.now();
(void)({ const Value t195481 = sc_88296; ({ const Value t195482[] = {L3_88292, p_88315, at15_88302, add(({ const Value t195483[] = {p_88315}; call(o_88300, undefined, t195483, uint32_t(1)); }), e_88316), Value(1.3), Value(48.6), Value(2.0), st4_88301, Value((-2.6)), get(self, NM(3221), SITE(128282))}; invoke(t195481, NM(1031), SITE(128283), t195482, uint32_t(10)); }); });
}
(void)({ const Value t195484 = sc_88296; ({ const Value t195485[] = {L3_88292, p_88315, at15_88302, ({ const Value t195486[] = {p_88315}; call(o_88300, undefined, t195486, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_88301, Value(38.0), get(self, NM(3221), SITE(128284))}; invoke(t195484, NM(1031), SITE(128285), t195485, uint32_t(10)); }); });
{ double e_88317 = 1.0;
for (; (e_88317 < 8.0); (e_88317 = (e_88317 + 1.0))) {
for (Walk t195488(listed({Value((-1.0)), Value(1.0)})); t195488.next();) { Value d_88318 = t195488.now();
for (Walk t195489(listed({Value((-3.6)), Value(3.6)})); t195489.next();) { Value x_88319 = t195489.now();
{
Value s1_88320 = ({ const Value t195490[] = {Value(({ double t195491 = s2_88314; (t195491 + (((num(d_88318) * e_88317) * S37_88299) * 0.062)); })), add(get(h4_88286, NM(126), SITE(128286)), Value(10.0)), Value((num(get(h4_88286, NM(127), SITE(128287))) - 10.0))}; call(G.clamp4_256, undefined, t195490, uint32_t(3)); }); Value g_88321 = ({ const Value t195492[] = {s1_88320}; call(F7_88293, undefined, t195492, uint32_t(1)); }); double q2_88322 = (truthy(fine_88297) ? 0.09 : 0.2);
(void)({ const Value t195493 = L3_88292; ({ const Value t195494[] = {({ const Value t195495[] = {p_88315, add(({ const Value t195496[] = {p_88315}; call(o_88300, undefined, t195496, uint32_t(1)); }), x_88319), Value((45.0 - (e_88317 * 3.0)))}; call(pt_88294, undefined, t195495, uint32_t(3)); }), ({ const Value t195497[] = {g_88321, add(({ const Value t195498[] = {g_88321}; call(o_88300, undefined, t195498, uint32_t(1)); }), x_88319), Value(H6_88298)}; call(pt_88294, undefined, t195497, uint32_t(3)); }), ({ const Value t195499[] = {g_88321, add(({ const Value t195500[] = {g_88321}; call(o_88300, undefined, t195500, uint32_t(1)); }), x_88319), Value((H6_88298 + (q2_88322 * 2.4)))}; call(pt_88294, undefined, t195499, uint32_t(3)); }), ({ const Value t195501[] = {p_88315, add(({ const Value t195502[] = {p_88315}; call(o_88300, undefined, t195502, uint32_t(1)); }), x_88319), Value(((45.0 - (e_88317 * 3.0)) + (q2_88322 * 2.4)))}; call(pt_88294, undefined, t195501, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3221), SITE(128288))}; invoke(t195493, NM(1663), SITE(128289), t195494, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_88297)) {
{
{ double s2_88323 = (std::ceil((num(a2_88290) / 18.0)) * 18.0);
for (; less(Value(s2_88323), b_88291, 0); (void)(s2_88323 = (s2_88323 + 18.0))) {
if ((({ double t195504 = s2_88323; less(Value(t195504), add(get(h4_88286, NM(126), SITE(128290)), Value(18.0)), 1); }) && ({ double t195505 = s2_88323; (t195505 < (num(get(h4_88286, NM(127), SITE(128291))) - 18.0)); }))) {
{
Value p_88324 = ({ const Value t195506[] = {Value(s2_88323)}; call(F7_88293, undefined, t195506, uint32_t(1)); });
(void)({ const Value t195507 = sc_88296; ({ const Value t195508[] = {L3_88292, p_88324, at15_88302, Value(({ Value t195510 = ({ const Value t195509[] = {p_88324}; call(o_88300, undefined, t195509, uint32_t(1)); }); (num(t195510) - (num(get(Q6_88287, NM(115), SITE(128292))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM20_2962, Value((H6_88298 + 2.6)), Value(2.0)}; invoke(t195507, NM(1031), SITE(128293), t195508, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// r 111978
Value f14658(double n4_88415, Value sd_88405, Value side7_88409, Box* i_88410) { Globals& G = *now_; 
return ({ const Value t195729[] = {sd_88405, add(Value(7801.0), side7_88409), i_88410->v, Value(n4_88415)}; call(G.hash_260, undefined, t195729, uint32_t(4)); });
}
// rises 115960
Value w14884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89267 = c[0]; Value side7_89268 = c[1]; Value o_89269 = c[2]; 
Value v_89270 = ({ const Value t197482 = self; ({ const Value t197483[] = {i_89267, side7_89268, o_89269}; invoke(t197482, NM(2145), SITE(129898), t197483, uint32_t(3)); }); });
if (equal(element(v_89270, 4.0), null)) {
{
Value a2_89271 = ({ const Value t197484 = self; ({ const Value t197485[] = {Value((num(i_89267) - 1.0)), side7_89268, o_89269}; invoke(t197484, NM(2145), SITE(129899), t197485, uint32_t(3)); }); }); Value b_89272 = ({ const Value t197486 = self; ({ const Value t197487[] = {add(i_89267, Value(1.0)), side7_89268, o_89269}; invoke(t197486, NM(2145), SITE(129900), t197487, uint32_t(3)); }); });
(void)({ const double t197497 = ({ double t197496 = std::fabs(({ Value t197492 = ({ const Value t197488 = self; ({ const Value t197489[] = {add(i_89267, Value(1.0)), side7_89268, o_89269}; invoke(t197488, NM(62), SITE(129901), t197489, uint32_t(3)); }); }); (num(t197492) - num(({ const Value t197490 = self; ({ const Value t197491[] = {Value((num(i_89267) - 1.0)), side7_89268, o_89269}; invoke(t197490, NM(62), SITE(129902), t197491, uint32_t(3)); }); }))); })); (t197496 / Jmax(20.0, ({ double t197495 = ({ Value t197493 = element(b_89272, 1.0); (num(t197493) - num(element(a2_89271, 1.0))); }); Jhypot(t197495, ({ Value t197494 = element(b_89272, 2.0); (num(t197494) - num(element(a2_89271, 2.0))); })); }))); }); put(v_89270, Value(4.0), Value(t197497)); t197497; });
}
}
return element(v_89270, 4.0);
}
// function 116709
Value w15008(const Call& c) { (void)c;   const Value p_89967 = c.fn->held_()[0];  Value q2_89973 = c[0]; 
return Value((({ Value t198879 = get(p_89967, NM(78), SITE(131147)); less(t198879, Value((num(get(q2_89973, NM(126), SITE(131148))) - 0.1)), 1); }) && ({ Value t198880 = get(p_89967, NM(78), SITE(131149)); less(t198880, add(get(q2_89973, NM(127), SITE(131150)), Value(0.1)), 0); })));
}
// RGN 117086
Value w15081(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_90333 = c.fn->held_()[0];  Value X_90349 = c[0]; 
const Value t199675 = listOf(({ const Value t199673 = w_90333; ({ const Value t199674[] = {X_90349}; invoke(t199673, NM(427), SITE(131766), t199674, uint32_t(1)); }); })); Value a2_90350 = element(t199675, 0.0); Value b_90351 = element(t199675, 1.0); Value t_90352 = element(t199675, 2.0);
return ({ const Value t199676[] = {({ const Value t199677 = get(element(get(get(self, NM(79), SITE(131767)), NM(400), SITE(131768)), a2_90350), NM(250), SITE(131769)); truthy(t199677) ? t199677 : Value(0.0); }), ({ const Value t199678 = get(element(get(get(self, NM(79), SITE(131770)), NM(400), SITE(131771)), b_90351), NM(250), SITE(131772)); truthy(t199678) ? t199678 : Value(0.0); }), t_90352}; call(G.mix3_257, undefined, t199676, uint32_t(3)); });
}
// function 117107
Value w15087(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0]; const Value side7_90353 = c.fn->held_()[1]; const Value zt_90371 = c.fn->held_()[2];  Value q3_90394 = c[0]; 
return Value((std::fabs(({ double t199682 = ({ double t199681 = (num(X_90366) - num(get(q3_90394, NM(613), SITE(131784)))); Jhypot(t199681, ({ Value t199680 = (less(side7_90353, Value(0.0), 0) ? zt_90371 : Value((63.7 - num(zt_90371)))); (num(t199680) - num(get(q3_90394, NM(1659), SITE(131785)))); })); }); (t199682 - num(get(q3_90394, NM(121), SITE(131786)))); })) < 16.0));
}
// back 120259
Value w15320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_91688 = c[0]; 
(void)({ const Value t202653 = P15_91688; ({ const Value t202654[] = {TX(9031), Value(2.6), TX(242), Value(1.0)}; invoke(t202653, NM(570), SITE(134598), t202654, uint32_t(4)); }); });
(void)({ const Value t202655 = P15_91688; ({ const Value t202656[] = {({ const Value t202657[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_4027, undefined, t202657, uint32_t(7)); }), G.SKY3_4035, Value(0.28)}; invoke(t202655, NM(202), SITE(134599), t202656, uint32_t(3)); }); });
Value s2_91689 = ({ const Value t202658[] = {P15_91688, self}; call(G.drv_4037, undefined, t202658, uint32_t(2)); });
(void)({ const Value t202659[] = {P15_91688, ({ const Value t202660[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx2_4025, undefined, t202660, uint32_t(4)); }), Value(function(w15321, "", 0, {P15_91688, s2_91689}, 2))}; call(G.inside9_4032, undefined, t202659, uint32_t(3)); });
for (Walk t202661(listed({Value(34.0)})); t202661.next();) { Value x_91690 = t202661.now();
{
(void)({ const Value t202662 = P15_91688; ({ const Value t202663[] = {glue({TX(260), Value((num(x_91690) - 13.0)), TX(9032), Value((num(x_91690) - 13.0)), TX(9033), Value((num(x_91690) - 13.0)), TX(9034), Value((num(x_91690) - 6.0)), TX(9035), add(x_91690, Value(6.0)), TX(9036), add(x_91690, Value(13.0)), TX(9034), add(x_91690, Value(13.0)), TX(9037), add(x_91690, Value(13.0)), TX(9038)}), Value(3.0), TX(2581), Value(1.0)}; invoke(t202662, NM(570), SITE(134600), t202663, uint32_t(4)); }); });
(void)({ const Value t202664 = P15_91688; ({ const Value t202665[] = {({ const Value t202666[] = {Value((num(x_91690) - 9.0)), Value(88.0), add(x_91690, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx2_4025, undefined, t202666, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t202664, NM(127), SITE(134601), t202665, uint32_t(3)); }); });
}
}
(void)({ const Value t202667 = P15_91688; ({ const Value t202668[] = {({ const Value t202669[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t202669, uint32_t(7)); }), TX(2581)}; invoke(t202667, NM(202), SITE(134602), t202668, uint32_t(2)); }); });
(void)({ const Value t202670 = P15_91688; ({ const Value t202671[] = {({ const Value t202672[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_4027, undefined, t202672, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t202670, NM(266), SITE(134603), t202671, uint32_t(4)); }); });
(void)({ const Value t202673[] = {P15_91688, TX(9039)}; call(G.line5_4048, undefined, t202673, uint32_t(2)); });
(void)({ const Value t202674 = P15_91688; ({ const Value t202675[] = {TX(9040), Value(0.5), TX(2576), Value(0.7)}; invoke(t202674, NM(204), SITE(134604), t202675, uint32_t(4)); }); });
(void)({ const Value t202676[] = {P15_91688, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(9041), Value(false), Value(5.0)}; call(G.lam_7252, undefined, t202676, uint32_t(5)); });
(void)({ const Value t202677 = P15_91688; ({ const Value t202678[] = {TX(362), ({ const Value t202679[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx2_4025, undefined, t202679, uint32_t(5)); })}; invoke(t202677, NM(287), SITE(134605), t202678, uint32_t(2)); }); });
(void)({ const Value t202680 = P15_91688; ({ const Value t202681[] = {({ const Value t202682[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t202682, uint32_t(5)); }), TX(2581)}; invoke(t202680, NM(202), SITE(134606), t202681, uint32_t(2)); }); });
return undefined;
}
// face 121543
Value w15414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91924 = c[0]; 
(void)({ const Value t204111 = P15_91924; ({ const Value t204112[] = {({ const Value t204113[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx2_4025, undefined, t204113, uint32_t(4)); }), TX(2632)}; invoke(t204111, NM(202), SITE(135021), t204112, uint32_t(2)); }); });
(void)({ const Value t204114 = P15_91924; ({ const Value t204115[] = {({ const Value t204116[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx2_4025, undefined, t204116, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t204114, NM(202), SITE(135022), t204115, uint32_t(3)); }); });
return undefined;
}
// nose 121667
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91945 = c[0]; 
(void)({ const Value t204285[] = {P15_91945, ({ const Value t204286[] = {G.TROL_4094}; call(G.shell2_4030, undefined, t204286, uint32_t(1)); }), Value(function(w15430, "", 0, {P15_91945}, 2))}; call(G.inside9_4032, undefined, t204285, uint32_t(3)); });
(void)({ const Value t204287 = P15_91945; ({ const Value t204288[] = {({ const Value t204289[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx2_4025, undefined, t204289, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204287, NM(202), SITE(135070), t204288, uint32_t(2)); }); });
(void)({ const Value t204290 = P15_91945; ({ const Value t204291[] = {({ const Value t204292[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx2_4025, undefined, t204292, uint32_t(5)); }), Value(1.2), TX(2632), Value(0.9)}; invoke(t204290, NM(204), SITE(135071), t204291, uint32_t(4)); }); });
(void)f4930(P15_91945, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t204293 = P15_91945; ({ const Value t204294[] = {({ const Value t204295[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx2_4025, undefined, t204295, uint32_t(4)); }), TX(387)}; invoke(t204293, NM(127), SITE(135072), t204294, uint32_t(2)); }); });
(void)({ const Value t204296 = P15_91945; ({ const Value t204297[] = {({ const Value t204298[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx2_4025, undefined, t204298, uint32_t(4)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t204296, NM(570), SITE(135073), t204297, uint32_t(4)); }); });
(void)({ const Value t204299 = P15_91945; ({ const Value t204300[] = {({ const Value t204301[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov2_4026, undefined, t204301, uint32_t(3)); }), TX(2632)}; invoke(t204299, NM(202), SITE(135074), t204300, uint32_t(2)); }); });
(void)({ const Value t204302 = P15_91945; ({ const Value t204303[] = {({ const Value t204304[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov2_4026, undefined, t204304, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t204302, NM(204), SITE(135075), t204303, uint32_t(4)); }); });
(void)({ const Value t204305 = P15_91945; ({ const Value t204306[] = {({ const Value t204307[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov2_4026, undefined, t204307, uint32_t(3)); }), TX(1681)}; invoke(t204305, NM(202), SITE(135076), t204306, uint32_t(2)); }); });
(void)({ const Value t204308 = P15_91945; ({ const Value t204309[] = {({ const Value t204310[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov2_4026, undefined, t204310, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204308, NM(266), SITE(135077), t204309, uint32_t(4)); }); });
(void)f4911(P15_91945, TX(212), Value(82.0), 80.0, 9.0, TX(363), undefined);
(void)({ const Value t204311 = P15_91945; ({ const Value t204312[] = {TX(1937), ({ const Value t204313[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov2_4026, undefined, t204313, uint32_t(3)); })}; invoke(t204311, NM(287), SITE(135078), t204312, uint32_t(2)); }); });
for (Walk t204314(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t204314.next();) { Value x_91946 = t204314.now();
(void)({ const Value t204315 = P15_91945; ({ const Value t204316[] = {({ const Value t204317[] = {Value((num(x_91946) - 12.0)), Value(56.0), add(x_91946, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx2_4025, undefined, t204317, uint32_t(5)); }), Value(0.9), TX(2632), Value(0.6)}; invoke(t204315, NM(204), SITE(135079), t204316, uint32_t(4)); }); });
}
(void)({ const Value t204318 = P15_91945; ({ const Value t204319[] = {({ const Value t204320[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_4024, undefined, t204320, uint32_t(4)); }), TX(2581)}; invoke(t204318, NM(202), SITE(135080), t204319, uint32_t(2)); }); });
{ double x_91947 = 8.0;
for (; (x_91947 < 100.0); (void)(x_91947 = (x_91947 + 14.0))) {
(void)({ const Value t204322 = P15_91945; ({ const Value t204323[] = {glue({TX(260), Value(x_91947), TX(9132), Value((x_91947 + 1.0)), TX(9133)}), Value(2.0), TX(2632), Value(0.55)}; invoke(t204322, NM(570), SITE(135081), t204323, uint32_t(4)); }); });
} }
(void)({ const Value t204324[] = {P15_91945, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2581)}; call(G.ears2_4041, undefined, t204324, uint32_t(6)); });
return undefined;
}
// lamps 122564
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92093 = c[0]; 
(void)({ Value t205065 = ({ const Value t205064[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_4024, undefined, t205064, uint32_t(4)); }); f4912(P16_92093, t205065, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t205066 = P16_92093; ({ const Value t205067[] = {TX(1937), ({ const Value t205068[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_4024, undefined, t205068, uint32_t(4)); })}; invoke(t205066, NM(287), SITE(135298), t205067, uint32_t(2)); }); });
return undefined;
}
// function 122658
Value w15498(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92108 = c.fn->held_()[0];   
(void)({ const Value t205176 = P15_92108; ({ const Value t205177[] = {({ const Value t205178[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx2_4025, undefined, t205178, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t205176, NM(266), SITE(135337), t205177, uint32_t(4)); }); });
(void)({ const Value t205179 = P15_92108; ({ const Value t205180[] = {({ const Value t205181[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov2_4026, undefined, t205181, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t205179, NM(202), SITE(135338), t205180, uint32_t(2)); }); });
(void)({ const Value t205182 = P15_92108; ({ const Value t205183[] = {TX(9190), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t205182, NM(202), SITE(135339), t205183, uint32_t(2)); }); });
(void)({ const Value t205184 = P15_92108; ({ const Value t205185[] = {TX(9191), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t205184, NM(202), SITE(135340), t205185, uint32_t(2)); }); });
for (Walk t205186(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t205186.next();) { const Value t205187 = listOf(t205186.now()); Value y_92111 = element(t205187, 0.0); Value o_92112 = element(t205187, 1.0); Value c2_92113 = element(t205187, 2.0);
{ double i_92114 = (-4.0);
for (; (i_92114 < 5.0); (i_92114 = (i_92114 + 1.0))) {
{
Value x_92115 = add(Value((i_92114 * 34.0)), o_92112);
(void)({ const Value t205189 = P15_92108; ({ const Value t205190[] = {glue({TX(260), Value((num(x_92115) - 24.0)), TX(1), Value((num(y_92111) - 22.0)), TX(2599), Value((num(x_92115) - 22.0)), TX(1), add(y_92111, Value(10.0)), TX(231), add(x_92115, Value(4.0)), TX(1), add(y_92111, Value(20.0)), TX(231), add(x_92115, Value(14.0)), TX(1), add(y_92111, Value(4.0)), TX(2599), add(x_92115, Value(6.0)), TX(1), add(y_92111, Value(8.0)), TX(231), add(x_92115, Value(2.0)), TX(1), Value((num(y_92111) - 2.0)), TX(231), add(x_92115, Value(22.0)), TX(1), Value((num(y_92111) - 22.0)), TX(262)}), c2_92113}; invoke(t205189, NM(202), SITE(135341), t205190, uint32_t(2)); }); });
(void)({ const Value t205191 = P15_92108; ({ const Value t205192[] = {glue({TX(260), Value((num(x_92115) - 23.0)), TX(1), Value((num(y_92111) - 8.0)), TX(2599), Value((num(x_92115) - 18.0)), TX(1), add(y_92111, Value(12.0)), TX(231), add(x_92115, Value(4.0)), TX(1), add(y_92111, Value(18.0)), TX(231), add(x_92115, Value(13.0)), TX(1), add(y_92111, Value(4.0))}), Value(1.8), TX(263), Value(0.85)}; invoke(t205191, NM(204), SITE(135342), t205192, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// face 122885
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92160 = c[0]; 
(void)({ const Value t205370 = P15_92160; ({ const Value t205371[] = {({ const Value t205372[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx2_4025, undefined, t205372, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t205370, NM(202), SITE(135397), t205371, uint32_t(3)); }); });
return undefined;
}
// rear 123645
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92321 = c[0]; 
if (truthy(get(get(P15_92321, NM(143), SITE(135767)), NM(720), SITE(135768)))) {
{
Value q2_92327 = ({ const Value t206378[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_4024, undefined, t206378, uint32_t(4)); });
(void)({ const Value t206379 = P15_92321; ({ const Value t206380[] = {q2_92327, TX(387)}; invoke(t206379, NM(202), SITE(135769), t206380, uint32_t(2)); }); });
(void)({ const Value t206381 = P15_92321; ({ const Value t206382[] = {q2_92327, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206381, NM(266), SITE(135770), t206382, uint32_t(4)); }); });
(void)({ const Value t206383 = P15_92321; ({ const Value t206384[] = {q2_92327, Value(0.5), TX(2576), Value(0.7)}; invoke(t206383, NM(204), SITE(135771), t206384, uint32_t(4)); }); });
}
}
(void)({ const Value t206385[] = {P15_92321, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4137, undefined, t206385, uint32_t(4)); });
(void)({ const Value t206386[] = {P15_92321, Value(31.4), Value(113.0)}; call(G.mirrorglass_4138, undefined, t206386, uint32_t(3)); });
(void)({ const Value t206387[] = {P15_92321, Value(22.0), Value(12.0)}; call(G.tyre_4126, undefined, t206387, uint32_t(3)); });
const Value t206389 = ({ const Value t206388[] = {P15_92321}; call(G.clad2_4134, undefined, t206388, uint32_t(1)); }); needObject(t206389); Value sk_92322 = get(t206389, NM(3338), SITE(135772)); Value jac_92323 = get(t206389, NM(721), SITE(135773)); Value legs_92324 = get(t206389, NM(679), SITE(135774)); Value helm_92325 = get(t206389, NM(724), SITE(135775));
(void)({ const Value t206390[] = {P15_92321, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_92322, Value(7.4), sk_92322}; call(G.arm_4130, undefined, t206390, uint32_t(7)); });
(void)({ const Value t206391[] = {P15_92321, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_92324, Value(13.0)}; call(G.leg_4129, undefined, t206391, uint32_t(6)); });
(void)({ const Value t206392[] = {P15_92321, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_92323}; call(G.trunk2_4131, undefined, t206392, uint32_t(6)); });
if (!truthy(get(get(P15_92321, NM(143), SITE(135776)), NM(720), SITE(135777)))) {
(void)({ const Value t206393 = P15_92321; ({ const Value t206394[] = {TX(9268), Value(10.4), jac_92323, Value(1.0)}; invoke(t206393, NM(570), SITE(135778), t206394, uint32_t(4)); }); });
}
(void)({ const Value t206395 = P15_92321; ({ const Value t206396[] = {({ const Value t206397[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov2_4026, undefined, t206397, uint32_t(3)); }), TX(2602)}; invoke(t206395, NM(202), SITE(135779), t206396, uint32_t(2)); }); });
(void)({ const Value t206398 = P15_92321; ({ const Value t206399[] = {({ const Value t206400[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov2_4026, undefined, t206400, uint32_t(3)); }), TX(242)}; invoke(t206398, NM(202), SITE(135780), t206399, uint32_t(2)); }); });
Value b_92326 = ({ const Value t206401[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_4024, undefined, t206401, uint32_t(6)); });
(void)({ const Value t206402 = P15_92321; ({ const Value t206403[] = {b_92326, TX(387)}; invoke(t206402, NM(202), SITE(135781), t206403, uint32_t(2)); }); });
(void)({ const Value t206404 = P15_92321; ({ const Value t206405[] = {b_92326, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.5), G.SH_4033, Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206404, NM(266), SITE(135782), t206405, uint32_t(4)); }); });
(void)({ const Value t206406 = P15_92321; ({ const Value t206407[] = {b_92326, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_4033, Value(0.3)}), listed({Value(0.25), G.SH_4033, Value(0.0)}), listed({Value(0.75), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.3)})})}; invoke(t206406, NM(1868), SITE(135783), t206407, uint32_t(4)); }); });
(void)({ const Value t206408 = P15_92321; ({ const Value t206409[] = {b_92326, Value(0.6), TX(2576), Value(0.7)}; invoke(t206408, NM(204), SITE(135784), t206409, uint32_t(4)); }); });
(void)({ const Value t206410 = P15_92321; ({ const Value t206411[] = {({ const Value t206412[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_4024, undefined, t206412, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t206410, NM(202), SITE(135785), t206411, uint32_t(2)); }); });
(void)({ const Value t206413 = P15_92321; ({ const Value t206414[] = {TX(9269), Value(1.8), TX(363), Value(1.0)}; invoke(t206413, NM(570), SITE(135786), t206414, uint32_t(4)); }); });
(void)({ const Value t206415 = P15_92321; ({ const Value t206416[] = {TX(47), ({ const Value t206417[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_4024, undefined, t206417, uint32_t(4)); })}; invoke(t206415, NM(287), SITE(135787), t206416, uint32_t(2)); }); });
(void)({ const Value t206418 = P15_92321; ({ const Value t206419[] = {TX(1937), ({ const Value t206420[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov2_4026, undefined, t206420, uint32_t(4)); })}; invoke(t206418, NM(287), SITE(135788), t206419, uint32_t(2)); }); });
(void)({ const Value t206421 = P15_92321; ({ const Value t206422[] = {({ const Value t206423[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_4024, undefined, t206423, uint32_t(4)); }), TX(2581)}; invoke(t206421, NM(202), SITE(135789), t206422, uint32_t(2)); }); });
(void)({ const Value t206424 = P15_92321; ({ const Value t206425[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t206424, NM(631), SITE(135790), t206425, uint32_t(4)); }); });
(void)({ const Value t206426[] = {P15_92321, Value(145.0), Value(0.0), sk_92322, helm_92325}; call(G.head4_4135, undefined, t206426, uint32_t(5)); });
(void)f505(P15_92321, get(get(P15_92321, NM(143), SITE(135791)), NM(1855), SITE(135792)), TX(275));
return undefined;
}
// moontail 124206
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92420 = c[0]; Value w_92421 = c[1]; Value y_92422 = c[2]; 
Value d_92423 = ({ const Value t207023[] = {Value((-num(w_92421))), y_92422, w_92421, add(y_92422, Value(18.0)), Value(3.0)}; call(G.bx2_4025, undefined, t207023, uint32_t(5)); });
(void)({ const Value t207024 = P15_92420; ({ const Value t207025[] = {d_92423, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t207024, NM(202), SITE(135995), t207025, uint32_t(2)); }); });
(void)({ const Value t207026 = P15_92420; ({ const Value t207027[] = {d_92423, y_92422, add(y_92422, Value(18.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t207026, NM(266), SITE(135996), t207027, uint32_t(4)); }); });
(void)({ const Value t207028[] = {P15_92420, TX(47), ({ const Value t207029[] = {Value((num(w_92421) - 42.0)), add(y_92422, Value(5.0)), Value((num(w_92421) - 6.0)), add(y_92422, Value(13.0)), Value(3.0)}; call(G.bx2_4025, undefined, t207029, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207028, uint32_t(3)); });
(void)({ const Value t207030[] = {P15_92420, TX(1937), ({ const Value t207031[] = {Value((num(w_92421) - 54.0)), add(y_92422, Value(5.0)), Value((num(w_92421) - 47.0)), add(y_92422, Value(13.0)), Value(2.0)}; call(G.bx2_4025, undefined, t207031, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207030, uint32_t(3)); });
(void)({ const Value t207032 = P15_92420; ({ const Value t207033[] = {TX(2595), ({ const Value t207034[] = {Value((num(w_92421) - 72.0)), add(y_92422, Value(6.0)), Value((num(w_92421) - 60.0)), add(y_92422, Value(12.0)), Value(2.0)}; call(G.bx2_4025, undefined, t207034, uint32_t(5)); })}; invoke(t207032, NM(287), SITE(135997), t207033, uint32_t(2)); }); });
return undefined;
}
// face 124461
Value w15632(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92478 = c[0]; 
(void)({ const Value t207306 = P15_92478; ({ const Value t207307[] = {({ const Value t207308[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx2_4025, undefined, t207308, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207306, NM(202), SITE(136078), t207307, uint32_t(3)); }); });
return undefined;
}
// rear 129529
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93756 = c[0]; 
Value D10_93757 = ({ const Value t217141[] = {G.B10_4244}; call(G.sym_4232, undefined, t217141, uint32_t(1)); });
(void)({ const Value t217142 = P15_93756; ({ const Value t217143[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t217142, NM(719), SITE(139416), t217143, uint32_t(3)); }); });
(void)({ const Value t217144[] = {P15_93756, Value(124.0), Value(14.0), Value(33.0)}; call(G.under9_4238, undefined, t217144, uint32_t(4)); });
(void)({ const Value t217145 = P15_93756; ({ const Value t217146[] = {D10_93757}; invoke(t217145, NM(202), SITE(139417), t217146, uint32_t(1)); }); });
(void)({ const Value t217147[] = {P15_93756, D10_93757, Value(87.0), Value(25.0), Value(144.0)}; call(G.round12_4236, undefined, t217147, uint32_t(5)); });
(void)({ const Value t217148[] = {P15_93756, D10_93757, Value(57.0), Value(62.6), Value(65.4), TX(289), Value(0.55)}; call(G.band6_4237, undefined, t217148, uint32_t(7)); });
(void)({ const Value t217149[] = {P15_93756, D10_93757, Value(34.0), Value(46.0), Value(58.0), TX(356), Value(0.4)}; call(G.band6_4237, undefined, t217149, uint32_t(7)); });
(void)({ const Value t217150[] = {P15_93756, TX(11159), TX(11160), Value(104.0), Value(136.0)}; call(G.pane7_4239, undefined, t217150, uint32_t(5)); });
(void)({ const Value t217151 = P15_93756; ({ const Value t217152[] = {TX(11161), Value(0.4), TX(2576), Value(0.3)}; invoke(t217151, NM(570), SITE(139418), t217152, uint32_t(4)); }); });
(void)({ const Value t217153 = P15_93756; ({ const Value t217154[] = {TX(11162), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.4), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t217153, NM(266), SITE(139419), t217154, uint32_t(4)); }); });
(void)({ const Value t217155 = P15_93756; ({ const Value t217156[] = {TX(11163), Value(0.5), TX(2576), Value(0.55)}; invoke(t217155, NM(204), SITE(139420), t217156, uint32_t(4)); }); });
(void)({ const Value t217157 = P15_93756; ({ const Value t217158[] = {TX(11164), Value(0.55), TX(2576), Value(0.85)}; invoke(t217157, NM(570), SITE(139421), t217158, uint32_t(4)); }); });
(void)({ const Value t217159 = P15_93756; ({ const Value t217160[] = {TX(11165), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.5), TX(356), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.22)})})}; invoke(t217159, NM(1869), SITE(139422), t217160, uint32_t(4)); }); });
(void)({ const Value t217161 = P15_93756; ({ const Value t217162[] = {({ const Value t217163[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_4234, undefined, t217163, uint32_t(3)); }), TX(356)}; invoke(t217161, NM(202), SITE(139423), t217162, uint32_t(2)); }); });
(void)({ const Value t217164 = P15_93756; ({ const Value t217165[] = {({ const Value t217166[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_4234, undefined, t217166, uint32_t(3)); }), TX(2619)}; invoke(t217164, NM(202), SITE(139424), t217165, uint32_t(2)); }); });
(void)({ const Value t217167 = P15_93756; ({ const Value t217168[] = {TX(11166), Value(0.9), TX(242)}; invoke(t217167, NM(204), SITE(139425), t217168, uint32_t(3)); }); });
(void)({ const Value t217169 = P15_93756; ({ const Value t217170[] = {TX(11167), Value(0.7), TX(242), Value(0.9)}; invoke(t217169, NM(204), SITE(139426), t217170, uint32_t(4)); }); });
(void)({ const Value t217171 = P15_93756; ({ const Value t217172[] = {({ const Value t217173[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_4234, undefined, t217173, uint32_t(4)); }), TX(242)}; invoke(t217171, NM(202), SITE(139427), t217172, uint32_t(2)); }); });
Value L3_93758 = TX(11168);
(void)({ const Value t217174 = P15_93756; ({ const Value t217175[] = {L3_93758, TX(242)}; invoke(t217174, NM(127), SITE(139428), t217175, uint32_t(2)); }); });
(void)({ const Value t217176 = P15_93756; ({ const Value t217177[] = {TX(47), TX(11169), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t217176, NM(287), SITE(139429), t217177, uint32_t(3)); }); });
Value C6_93759 = TX(11170);
(void)({ const Value t217178 = P15_93756; ({ const Value t217179[] = {C6_93759, TX(1681)}; invoke(t217178, NM(127), SITE(139430), t217179, uint32_t(2)); }); });
(void)({ const Value t217180 = P15_93756; ({ const Value t217181[] = {TX(1937), TX(11171), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t217180, NM(287), SITE(139431), t217181, uint32_t(3)); }); });
(void)({ const Value t217182 = P15_93756; ({ const Value t217183[] = {TX(2595), TX(11172)}; invoke(t217182, NM(287), SITE(139432), t217183, uint32_t(2)); }); });
(void)({ const Value t217184 = P15_93756; ({ const Value t217185[] = {({ const Value t217186[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_4234, undefined, t217186, uint32_t(3)); }), TX(365), Value(0.6)}; invoke(t217184, NM(127), SITE(139433), t217185, uint32_t(3)); }); });
(void)({ const Value t217187 = P15_93756; ({ const Value t217188[] = {({ const Value t217189[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_4234, undefined, t217189, uint32_t(3)); }), TX(2603), Value(0.5)}; invoke(t217187, NM(127), SITE(139434), t217188, uint32_t(3)); }); });
(void)({ const Value t217190 = P15_93756; ({ const Value t217191[] = {C6_93759, Value(0.4), TX(8997), Value(0.9)}; invoke(t217190, NM(570), SITE(139435), t217191, uint32_t(4)); }); });
(void)({ const Value t217192 = P15_93756; ({ const Value t217193[] = {({ const Value t217194[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_4234, undefined, t217194, uint32_t(3)); }), Value(0.5), TX(8997), Value(0.9)}; invoke(t217192, NM(570), SITE(139436), t217193, uint32_t(4)); }); });
(void)({ const Value t217195 = P15_93756; ({ const Value t217196[] = {({ const Value t217197[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_4234, undefined, t217197, uint32_t(3)); }), TX(8997), Value(0.35)}; invoke(t217195, NM(127), SITE(139437), t217196, uint32_t(3)); }); });
(void)({ const Value t217198 = P15_93756; ({ const Value t217199[] = {({ const Value t217200[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_4234, undefined, t217200, uint32_t(3)); }), Value(0.5), TX(8997), Value(0.8)}; invoke(t217198, NM(570), SITE(139438), t217199, uint32_t(4)); }); });
(void)({ const Value t217201 = P15_93756; ({ const Value t217202[] = {({ const Value t217203[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_4234, undefined, t217203, uint32_t(3)); }), TX(8997), Value(0.3)}; invoke(t217201, NM(127), SITE(139439), t217202, uint32_t(3)); }); });
(void)({ const Value t217204 = P15_93756; ({ const Value t217205[] = {L3_93758, Value(0.5), TX(2576), Value(0.8)}; invoke(t217204, NM(570), SITE(139440), t217205, uint32_t(4)); }); });
(void)({ const Value t217206 = P15_93756; ({ const Value t217207[] = {TX(11173), Value(0.5), TX(2576), Value(0.75)}; invoke(t217206, NM(570), SITE(139441), t217207, uint32_t(4)); }); });
Value N8_93760 = TX(11174);
(void)({ const Value t217208 = P15_93756; ({ const Value t217209[] = {N8_93760, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.8), TX(356), Value(0.75)}), listed({Value(1.0), TX(1850), Value(0.85)})})}; invoke(t217208, NM(266), SITE(139442), t217209, uint32_t(4)); }); });
(void)({ const Value t217210 = P15_93756; ({ const Value t217211[] = {N8_93760, Value(0.4), TX(2576), Value(0.5)}; invoke(t217210, NM(204), SITE(139443), t217211, uint32_t(4)); }); });
(void)({ const Value t217212 = P15_93756; ({ const Value t217213[] = {({ const Value t217214[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_4235, undefined, t217214, uint32_t(5)); }), TX(242)}; invoke(t217212, NM(202), SITE(139444), t217213, uint32_t(2)); }); });
(void)({ const Value t217215 = P15_93756; ({ const Value t217216[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t217215, NM(631), SITE(139445), t217216, uint32_t(4)); }); });
(void)({ const Value t217217 = P15_93756; ({ const Value t217218[] = {TX(11175), TX(242)}; invoke(t217217, NM(202), SITE(139446), t217218, uint32_t(2)); }); });
(void)({ const Value t217219 = P15_93756; ({ const Value t217220[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t217219, NM(898), SITE(139447), t217220, uint32_t(5)); }); });
(void)({ const Value t217221 = P15_93756; ({ const Value t217222[] = {TX(11176), Value(0.5), TX(2576), Value(0.6)}; invoke(t217221, NM(570), SITE(139448), t217222, uint32_t(4)); }); });
Value G17_93761 = TX(11177);
(void)({ const Value t217223 = P15_93756; ({ const Value t217224[] = {G17_93761}; invoke(t217223, NM(202), SITE(139449), t217224, uint32_t(1)); }); });
(void)({ const Value t217225 = P15_93756; ({ const Value t217226[] = {G17_93761, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.6), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t217225, NM(266), SITE(139450), t217226, uint32_t(4)); }); });
(void)({ const Value t217227 = P15_93756; ({ const Value t217228[] = {TX(11178), Value(0.5), TX(2576), Value(0.8)}; invoke(t217227, NM(204), SITE(139451), t217228, uint32_t(4)); }); });
(void)({ const Value t217229 = P15_93756; ({ const Value t217230[] = {TX(362), TX(11179)}; invoke(t217229, NM(287), SITE(139452), t217230, uint32_t(2)); }); });
if (!truthy(get(get(P15_93756, NM(143), SITE(139453)), NM(1120), SITE(139454)))) {
{
Value U2_93762 = TX(11180);
(void)({ const Value t217231 = P15_93756; ({ const Value t217232[] = {U2_93762}; invoke(t217231, NM(127), SITE(139455), t217232, uint32_t(1)); }); });
(void)({ const Value t217233 = P15_93756; ({ const Value t217234[] = {TX(11180), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.45), TX(1850), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t217233, NM(1868), SITE(139456), t217234, uint32_t(4)); }); });
(void)({ const Value t217235 = P15_93756; ({ const Value t217236[] = {TX(11181), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.45), TX(1850), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t217235, NM(1868), SITE(139457), t217236, uint32_t(4)); }); });
(void)({ const Value t217237 = P15_93756; ({ const Value t217238[] = {U2_93762, Value(0.4), TX(2576), Value(0.6)}; invoke(t217237, NM(570), SITE(139458), t217238, uint32_t(4)); }); });
Value W9_93763 = TX(11182);
(void)({ const Value t217239 = P15_93756; ({ const Value t217240[] = {W9_93763}; invoke(t217239, NM(202), SITE(139459), t217240, uint32_t(1)); }); });
(void)({ const Value t217241 = P15_93756; ({ const Value t217242[] = {W9_93763, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(356), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t217241, NM(266), SITE(139460), t217242, uint32_t(4)); }); });
(void)({ const Value t217243 = P15_93756; ({ const Value t217244[] = {W9_93763, Value(0.4), TX(2576), Value(0.6)}; invoke(t217243, NM(204), SITE(139461), t217244, uint32_t(4)); }); });
}
}
return undefined;
}
// front 129589
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93764 = c[0]; 
Value D10_93765 = ({ const Value t217245[] = {G.F10_4245}; call(G.sym_4232, undefined, t217245, uint32_t(1)); });
(void)({ const Value t217246 = P15_93764; ({ const Value t217247[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t217246, NM(719), SITE(139462), t217247, uint32_t(3)); }); });
(void)({ const Value t217248 = P15_93764; ({ const Value t217249[] = {TX(11183), TX(356)}; invoke(t217248, NM(127), SITE(139463), t217249, uint32_t(2)); }); });
(void)({ const Value t217250 = P15_93764; ({ const Value t217251[] = {TX(11184), TX(356)}; invoke(t217250, NM(202), SITE(139464), t217251, uint32_t(2)); }); });
(void)({ const Value t217252 = P15_93764; ({ const Value t217253[] = {D10_93765}; invoke(t217252, NM(202), SITE(139465), t217253, uint32_t(1)); }); });
(void)({ const Value t217254[] = {P15_93764, D10_93765, Value(87.0), Value(20.0), Value(144.0)}; call(G.round12_4236, undefined, t217254, uint32_t(5)); });
(void)({ const Value t217255[] = {P15_93764, TX(11185), TX(11186), Value(94.0), Value(136.0)}; call(G.pane7_4239, undefined, t217255, uint32_t(5)); });
(void)({ const Value t217256 = P15_93764; ({ const Value t217257[] = {TX(11187), Value(0.9), TX(242), Value(1.0)}; invoke(t217256, NM(204), SITE(139466), t217257, uint32_t(4)); }); });
(void)({ const Value t217258 = P15_93764; ({ const Value t217259[] = {TX(11188), Value(0.9), TX(242), Value(1.0)}; invoke(t217258, NM(204), SITE(139467), t217259, uint32_t(4)); }); });
Value N8_93766 = TX(11189);
(void)({ const Value t217260 = P15_93764; ({ const Value t217261[] = {N8_93766, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.35), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t217260, NM(266), SITE(139468), t217261, uint32_t(4)); }); });
(void)({ const Value t217262 = P15_93764; ({ const Value t217263[] = {TX(11190), Value(0.55), TX(2576), Value(0.8)}; invoke(t217262, NM(570), SITE(139469), t217263, uint32_t(4)); }); });
(void)({ const Value t217264 = P15_93764; ({ const Value t217265[] = {TX(11191), Value(1.8), TX(356), Value(0.3)}; invoke(t217264, NM(570), SITE(139470), t217265, uint32_t(4)); }); });
Value S37_93767 = TX(11192);
(void)({ const Value t217266 = P15_93764; ({ const Value t217267[] = {S37_93767}; invoke(t217266, NM(202), SITE(139471), t217267, uint32_t(1)); }); });
(void)({ const Value t217268 = P15_93764; ({ const Value t217269[] = {S37_93767, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.6), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t217268, NM(266), SITE(139472), t217269, uint32_t(4)); }); });
(void)({ const Value t217270 = P15_93764; ({ const Value t217271[] = {TX(11193), TX(242)}; invoke(t217270, NM(202), SITE(139473), t217271, uint32_t(2)); }); });
(void)({ const Value t217272 = P15_93764; ({ const Value t217273[] = {S37_93767, Value(0.45), TX(2576), Value(0.7)}; invoke(t217272, NM(204), SITE(139474), t217273, uint32_t(4)); }); });
Value G17_93768 = TX(11194);
(void)({ const Value t217274 = P15_93764; ({ const Value t217275[] = {TX(11195), TX(356), Value(0.7)}; invoke(t217274, NM(202), SITE(139475), t217275, uint32_t(3)); }); });
(void)({ const Value t217276 = P15_93764; ({ const Value t217277[] = {G17_93768, TX(242)}; invoke(t217276, NM(202), SITE(139476), t217277, uint32_t(2)); }); });
for (Walk t217278(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t217278.next();) { Value y_93772 = t217278.now();
(void)({ const Value t217279 = P15_93764; ({ const Value t217280[] = {glue({TX(11196), y_93772, TX(11197), add(y_93772, Value(0.6)), TX(11198), add(y_93772, Value(0.6)), TX(11199), y_93772}), Value(0.45), TX(2581), Value(1.0)}; invoke(t217279, NM(204), SITE(139477), t217280, uint32_t(4)); }); });
}
(void)({ const Value t217281 = P15_93764; ({ const Value t217282[] = {G17_93768, Value(0.6), TX(2576), Value(0.8)}; invoke(t217281, NM(204), SITE(139478), t217282, uint32_t(4)); }); });
Value L3_93769 = TX(11200);
(void)({ const Value t217283 = P15_93764; ({ const Value t217284[] = {L3_93769, TX(242)}; invoke(t217283, NM(127), SITE(139479), t217284, uint32_t(2)); }); });
(void)({ const Value t217285 = P15_93764; ({ const Value t217286[] = {TX(11201), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t217285, NM(127), SITE(139480), t217286, uint32_t(2)); }); });
(void)({ const Value t217287 = P15_93764; ({ const Value t217288[] = {TX(1937), TX(11202), TX(365)}; invoke(t217287, NM(287), SITE(139481), t217288, uint32_t(3)); }); });
(void)({ const Value t217289 = P15_93764; ({ const Value t217290[] = {TX(11203), TX(365), Value(0.8)}; invoke(t217289, NM(127), SITE(139482), t217290, uint32_t(3)); }); });
(void)({ const Value t217291 = P15_93764; ({ const Value t217292[] = {({ const Value t217293[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_4234, undefined, t217293, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t217291, NM(127), SITE(139483), t217292, uint32_t(2)); }); });
(void)({ const Value t217294 = P15_93764; ({ const Value t217295[] = {TX(8999), ({ const Value t217296[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_4234, undefined, t217296, uint32_t(3)); })}; invoke(t217294, NM(287), SITE(139484), t217295, uint32_t(2)); }); });
(void)({ const Value t217297 = P15_93764; ({ const Value t217298[] = {({ const Value t217299[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_4234, undefined, t217299, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t217297, NM(127), SITE(139485), t217298, uint32_t(2)); }); });
(void)({ const Value t217300 = P15_93764; ({ const Value t217301[] = {TX(212), ({ const Value t217302[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_4234, undefined, t217302, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t217300, NM(287), SITE(139486), t217301, uint32_t(3)); }); });
(void)({ const Value t217303 = P15_93764; ({ const Value t217304[] = {({ const Value t217305[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_4234, undefined, t217305, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t217303, NM(127), SITE(139487), t217304, uint32_t(3)); }); });
(void)({ const Value t217306 = P15_93764; ({ const Value t217307[] = {({ const Value t217308[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_4234, undefined, t217308, uint32_t(3)); }), TX(1681)}; invoke(t217306, NM(127), SITE(139488), t217307, uint32_t(2)); }); });
(void)({ const Value t217309 = P15_93764; ({ const Value t217310[] = {L3_93769, Value(0.5), TX(2576), Value(0.8)}; invoke(t217309, NM(570), SITE(139489), t217310, uint32_t(4)); }); });
(void)({ const Value t217311 = P15_93764; ({ const Value t217312[] = {TX(11204), Value(0.9), TX(2576), Value(0.8)}; invoke(t217311, NM(204), SITE(139490), t217312, uint32_t(4)); }); });
Value M7_93770 = TX(11205);
(void)({ const Value t217313 = P15_93764; ({ const Value t217314[] = {M7_93770, TX(242)}; invoke(t217313, NM(202), SITE(139491), t217314, uint32_t(2)); }); });
(void)({ const Value t217315[] = {P15_93764, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2581), Value(1.2)}; call(G.bars4_4241, undefined, t217315, uint32_t(7)); });
(void)({ const Value t217316 = P15_93764; ({ const Value t217317[] = {M7_93770, Value(0.5), TX(2576), Value(0.7)}; invoke(t217316, NM(204), SITE(139492), t217317, uint32_t(4)); }); });
(void)({ const Value t217318 = P15_93764; ({ const Value t217319[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t217318, NM(631), SITE(139493), t217319, uint32_t(4)); }); });
Value C6_93771 = TX(11206);
(void)({ const Value t217320 = P15_93764; ({ const Value t217321[] = {C6_93771, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t217320, NM(1869), SITE(139494), t217321, uint32_t(4)); }); });
(void)({ const Value t217322 = P15_93764; ({ const Value t217323[] = {C6_93771, Value(0.5), TX(2576), Value(0.75)}; invoke(t217322, NM(570), SITE(139495), t217323, uint32_t(4)); }); });
(void)({ const Value t217324 = P15_93764; ({ const Value t217325[] = {TX(11207), Value(0.4), TX(2576), Value(0.6)}; invoke(t217324, NM(570), SITE(139496), t217325, uint32_t(4)); }); });
(void)({ const Value t217326 = P15_93764; ({ const Value t217327[] = {TX(11208), Value(0.5), TX(2576), Value(0.7)}; invoke(t217326, NM(570), SITE(139497), t217327, uint32_t(4)); }); });
(void)({ const Value t217328 = P15_93764; ({ const Value t217329[] = {TX(11209), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(289), Value(0.14)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t217328, NM(1869), SITE(139498), t217329, uint32_t(4)); }); });
(void)({ const Value t217330 = P15_93764; ({ const Value t217331[] = {TX(11210), TX(242)}; invoke(t217330, NM(127), SITE(139499), t217331, uint32_t(2)); }); });
(void)({ const Value t217332 = P15_93764; ({ const Value t217333[] = {TX(11211), Value(0.45), TX(2576), Value(0.55)}; invoke(t217332, NM(570), SITE(139500), t217333, uint32_t(4)); }); });
(void)({ const Value t217334 = P15_93764; ({ const Value t217335[] = {TX(11212), TX(242)}; invoke(t217334, NM(202), SITE(139501), t217335, uint32_t(2)); }); });
return undefined;
}
// rear 130487
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93935 = c[0]; 
Value D10_93936 = ({ const Value t218753[] = {G.B11_4256}; call(G.sym_4232, undefined, t218753, uint32_t(1)); });
(void)({ const Value t218754 = P15_93935; ({ const Value t218755[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t218754, NM(719), SITE(140066), t218755, uint32_t(3)); }); });
(void)({ const Value t218756[] = {P15_93935, Value(124.0), Value(13.0), Value(34.0)}; call(G.under9_4238, undefined, t218756, uint32_t(4)); });
(void)({ const Value t218757 = P15_93935; ({ const Value t218758[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t218757, NM(898), SITE(140067), t218758, uint32_t(3)); }); });
(void)({ const Value t218759 = P15_93935; ({ const Value t218760[] = {D10_93936}; invoke(t218759, NM(202), SITE(140068), t218760, uint32_t(1)); }); });
(void)({ const Value t218761[] = {P15_93935, D10_93936, Value(84.5), Value(26.0), Value(126.8)}; call(G.round12_4236, undefined, t218761, uint32_t(5)); });
(void)({ const Value t218762[] = {P15_93935, D10_93936, Value(52.0), Value(57.0), Value(60.0), TX(289), Value(0.5)}; call(G.band6_4237, undefined, t218762, uint32_t(7)); });
(void)({ const Value t218763[] = {P15_93935, D10_93936, Value(30.0), Value(38.0), Value(46.0), TX(356), Value(0.3)}; call(G.band6_4237, undefined, t218763, uint32_t(7)); });
Value W9_93937 = TX(11536);
(void)({ const Value t218764[] = {P15_93935, W9_93937, TX(11537), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane7_4239, undefined, t218764, uint32_t(6)); });
(void)({ const Value t218765 = P15_93935; ({ const Value t218766[] = {W9_93937, Value(0.5), TX(2576), Value(0.7)}; invoke(t218765, NM(204), SITE(140069), t218766, uint32_t(4)); }); });
(void)({ const Value t218767 = P15_93935; ({ const Value t218768[] = {({ const Value t218769[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_4234, undefined, t218769, uint32_t(4)); }), TX(242)}; invoke(t218767, NM(202), SITE(140070), t218768, uint32_t(2)); }); });
(void)({ const Value t218770 = P15_93935; ({ const Value t218771[] = {TX(11538), Value(1.2), TX(242), Value(1.0)}; invoke(t218770, NM(204), SITE(140071), t218771, uint32_t(4)); }); });
(void)({ const Value t218772 = P15_93935; ({ const Value t218773[] = {TX(11539), Value(0.8), TX(242), Value(1.0)}; invoke(t218772, NM(204), SITE(140072), t218773, uint32_t(4)); }); });
(void)({ const Value t218774 = P15_93935; ({ const Value t218775[] = {TX(11540), Value(0.5), TX(356), Value(0.5)}; invoke(t218774, NM(570), SITE(140073), t218775, uint32_t(4)); }); });
(void)({ const Value t218776 = P15_93935; ({ const Value t218777[] = {TX(11541), Value(0.5), TX(2576), Value(0.8)}; invoke(t218776, NM(570), SITE(140074), t218777, uint32_t(4)); }); });
(void)({ const Value t218778 = P15_93935; ({ const Value t218779[] = {TX(11542), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(356), Value(0.0)}), listed({Value(0.8), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t218778, NM(1869), SITE(140075), t218779, uint32_t(4)); }); });
(void)({ const Value t218780 = P15_93935; ({ const Value t218781[] = {({ const Value t218782[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_4235, undefined, t218782, uint32_t(5)); }), TX(242)}; invoke(t218780, NM(202), SITE(140076), t218781, uint32_t(2)); }); });
(void)({ const Value t218783 = P15_93935; ({ const Value t218784[] = {TX(362), ({ const Value t218785[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_4235, undefined, t218785, uint32_t(5)); })}; invoke(t218783, NM(287), SITE(140077), t218784, uint32_t(2)); }); });
(void)({ const Value t218786 = P15_93935; ({ const Value t218787[] = {({ const Value t218788[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_4234, undefined, t218788, uint32_t(3)); }), TX(242)}; invoke(t218786, NM(202), SITE(140078), t218787, uint32_t(2)); }); });
(void)({ const Value t218789 = P15_93935; ({ const Value t218790[] = {({ const Value t218791[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_4234, undefined, t218791, uint32_t(3)); }), TX(2619), Value(0.7)}; invoke(t218789, NM(202), SITE(140079), t218790, uint32_t(3)); }); });
Value T5_93938 = ({ const Value t218792[] = {TX(11543)}; call(G.sym_4232, undefined, t218792, uint32_t(1)); });
(void)({ const Value t218793 = P15_93935; ({ const Value t218794[] = {T5_93938, TX(242)}; invoke(t218793, NM(202), SITE(140080), t218794, uint32_t(2)); }); });
(void)({ const Value t218795 = P15_93935; ({ const Value t218796[] = {T5_93938, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2603), Value(0.1)}), listed({Value(0.8), TX(2603), Value(0.12)}), listed({Value(1.0), TX(2603), Value(0.5)})})}; invoke(t218795, NM(266), SITE(140081), t218796, uint32_t(4)); }); });
(void)({ const Value t218797 = P15_93935; ({ const Value t218798[] = {T5_93938, Value(0.5), TX(2576), Value(0.8)}; invoke(t218797, NM(204), SITE(140082), t218798, uint32_t(4)); }); });
(void)({ const Value t218799 = P15_93935; ({ const Value t218800[] = {({ const Value t218801[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4235, undefined, t218801, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t218799, NM(202), SITE(140083), t218800, uint32_t(2)); }); });
(void)({ const Value t218802 = P15_93935; ({ const Value t218803[] = {({ const Value t218804[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4235, undefined, t218804, uint32_t(5)); }), Value(0.5), TX(2603), Value(0.5)}; invoke(t218802, NM(204), SITE(140084), t218803, uint32_t(4)); }); });
(void)({ const Value t218805 = P15_93935; ({ const Value t218806[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t218805, NM(631), SITE(140085), t218806, uint32_t(4)); }); });
(void)({ const Value t218807 = P15_93935; ({ const Value t218808[] = {TX(47), TX(11544), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t218807, NM(287), SITE(140086), t218808, uint32_t(3)); }); });
(void)({ const Value t218809 = P15_93935; ({ const Value t218810[] = {TX(47), TX(11545), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t218809, NM(287), SITE(140087), t218810, uint32_t(3)); }); });
(void)({ const Value t218811 = P15_93935; ({ const Value t218812[] = {TX(1937), TX(11546), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t218811, NM(287), SITE(140088), t218812, uint32_t(3)); }); });
(void)({ const Value t218813 = P15_93935; ({ const Value t218814[] = {TX(2595), TX(11547), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t218813, NM(287), SITE(140089), t218814, uint32_t(3)); }); });
(void)({ const Value t218815 = P15_93935; ({ const Value t218816[] = {TX(11548), Value(0.5), TX(2619), Value(0.7)}; invoke(t218815, NM(570), SITE(140090), t218816, uint32_t(4)); }); });
for (Walk t218817(listed({Value(71.6), Value(73.5), Value(75.4)})); t218817.next();) { Value y_93940 = t218817.now();
(void)({ const Value t218818 = P15_93935; ({ const Value t218819[] = {glue({TX(11549), y_93940, TX(241), Value((less(y_93940, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_93940}), Value(0.22), TX(8997), Value(0.55)}; invoke(t218818, NM(570), SITE(140091), t218819, uint32_t(4)); }); });
}
{ double x_93941 = 35.0;
for (; (x_93941 < 74.0); (void)(x_93941 = (x_93941 + 2.2))) {
(void)({ const Value t218821 = P15_93935; ({ const Value t218822[] = {glue({TX(260), Value(x_93941), TX(11550)}), Value(0.2), TX(2576), Value(0.28)}; invoke(t218821, NM(570), SITE(140092), t218822, uint32_t(4)); }); });
} }
(void)({ const Value t218823 = P15_93935; ({ const Value t218824[] = {TX(11551), Value(0.45), TX(2576), Value(0.55)}; invoke(t218823, NM(204), SITE(140093), t218824, uint32_t(4)); }); });
Value S37_93939 = TX(11552);
(void)({ const Value t218825 = P15_93935; ({ const Value t218826[] = {S37_93939, TX(2581)}; invoke(t218825, NM(202), SITE(140094), t218826, uint32_t(2)); }); });
(void)({ const Value t218827 = P15_93935; ({ const Value t218828[] = {S37_93939, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t218827, NM(266), SITE(140095), t218828, uint32_t(4)); }); });
(void)({ const Value t218829 = P15_93935; ({ const Value t218830[] = {TX(11553), Value(0.5), TX(242), Value(0.8)}; invoke(t218829, NM(204), SITE(140096), t218830, uint32_t(4)); }); });
(void)({ const Value t218831 = P15_93935; ({ const Value t218832[] = {TX(11554), Value(0.5), TX(242), Value(0.8)}; invoke(t218831, NM(204), SITE(140097), t218832, uint32_t(4)); }); });
(void)({ const Value t218833 = P15_93935; ({ const Value t218834[] = {S37_93939, Value(0.4), TX(2576), Value(0.7)}; invoke(t218833, NM(204), SITE(140098), t218834, uint32_t(4)); }); });
return undefined;
}
// draw 132586
Value w15996(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94482 = c[0]; 
Value s2_94483 = TX(12260);
(void)({ const Value t222422 = P15_94482; ({ const Value t222423[] = {s2_94483, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t222422, NM(127), SITE(141504), t222423, uint32_t(2)); }); });
(void)({ const Value t222424 = P15_94482; ({ const Value t222425[] = {s2_94483, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t222424, NM(1869), SITE(141505), t222425, uint32_t(4)); }); });
(void)({ const Value t222426 = P15_94482; ({ const Value t222427[] = {s2_94483, Value(0.35), TX(242), Value(0.8)}; invoke(t222426, NM(570), SITE(141506), t222427, uint32_t(4)); }); });
for (Walk t222428(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t222428.next();) { Value y_94486 = t222428.now();
(void)({ const Value t222429 = P15_94482; ({ const Value t222430[] = {({ const Value t222431[] = {Value(11.0), y_94486, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_4266, undefined, t222431, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t222429, NM(202), SITE(141507), t222430, uint32_t(2)); }); });
}
Value l_94484 = TX(12261);
(void)({ const Value t222432 = P15_94482; ({ const Value t222433[] = {l_94484, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222432, NM(202), SITE(141508), t222433, uint32_t(2)); }); });
(void)({ const Value t222434 = P15_94482; ({ const Value t222435[] = {l_94484, Value(0.4), TX(242), Value(0.8)}; invoke(t222434, NM(204), SITE(141509), t222435, uint32_t(4)); }); });
(void)({ const Value t222436[] = {P15_94482, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_4277, undefined, t222436, uint32_t(5)); });
Value b_94485 = TX(12262);
(void)({ const Value t222437 = P15_94482; ({ const Value t222438[] = {b_94485, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222437, NM(202), SITE(141510), t222438, uint32_t(2)); }); });
(void)({ const Value t222439 = P15_94482; ({ const Value t222440[] = {b_94485, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t222439, NM(266), SITE(141511), t222440, uint32_t(4)); }); });
(void)({ const Value t222441 = P15_94482; ({ const Value t222442[] = {b_94485, Value(0.45), TX(242), Value(0.85)}; invoke(t222441, NM(204), SITE(141512), t222442, uint32_t(4)); }); });
(void)({ const Value t222443 = P15_94482; ({ const Value t222444[] = {({ const Value t222445[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_4267, undefined, t222445, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t222443, NM(204), SITE(141513), t222444, uint32_t(4)); }); });
return undefined;
}
// p 132896
Value f16020(Value r_94610, double t_94611, double c2_94606, double s2_94607) { 
return glue({({ const Value t222873 = Value(((num(r_94610) * c2_94606) - (t_94611 * s2_94607))); ({ const Value t222874[] = {Value(2.0)}; invoke(t222873, NM(195), SITE(141680), t222874, uint32_t(1)); }); }), TX(1), ({ const Value t222875 = Value(((num(r_94610) * s2_94607) + (t_94611 * c2_94606))); ({ const Value t222876[] = {Value(2.0)}; invoke(t222875, NM(195), SITE(141681), t222876, uint32_t(1)); }); })});
}
// rear 134038
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94929 = c[0]; 
Value D10_94930 = ({ const Value t224878[] = {G.B43_4316}; call(G.sym_4232, undefined, t224878, uint32_t(1)); });
(void)({ const Value t224879 = P15_94929; ({ const Value t224880[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t224879, NM(719), SITE(142471), t224880, uint32_t(3)); }); });
(void)({ const Value t224881[] = {P15_94929, Value(128.0), Value(13.0), Value(34.0)}; call(G.under9_4238, undefined, t224881, uint32_t(4)); });
(void)({ const Value t224882 = P15_94929; ({ const Value t224883[] = {D10_94930}; invoke(t224882, NM(202), SITE(142472), t224883, uint32_t(1)); }); });
(void)({ const Value t224884[] = {P15_94929, D10_94930, Value(94.7), Value(16.0), Value(121.8)}; call(G.round12_4236, undefined, t224884, uint32_t(5)); });
(void)({ const Value t224885 = P15_94929; ({ const Value t224886[] = {TX(12742), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t224885, NM(127), SITE(142473), t224886, uint32_t(2)); }); });
(void)({ const Value t224887 = P15_94929; ({ const Value t224888[] = {TX(12743), Value(0.5), TX(2576), Value(0.5)}; invoke(t224887, NM(570), SITE(142474), t224888, uint32_t(4)); }); });
Value W9_94931 = TX(12744);
(void)({ const Value t224889[] = {P15_94929, W9_94931, TX(12745), Value(97.0), Value(117.0)}; call(G.pane7_4239, undefined, t224889, uint32_t(5)); });
(void)({ const Value t224890 = P15_94929; ({ const Value t224891[] = {W9_94931, Value(0.5), TX(2581), Value(0.85)}; invoke(t224890, NM(204), SITE(142475), t224891, uint32_t(4)); }); });
{ double y_94938 = 99.4;
for (; (y_94938 < 115.0); (void)(y_94938 = (y_94938 + 2.4))) {
(void)({ const Value t224893 = P15_94929; ({ const Value t224894[] = {glue({TX(260), Value((-(54.0 - ((y_94938 - 97.0) * 0.7)))), TX(1), Value(y_94938), TX(2600), Value((y_94938 + 1.4)), TX(231), Value((54.0 - ((y_94938 - 97.0) * 0.7))), TX(1), Value(y_94938)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t224893, NM(204), SITE(142476), t224894, uint32_t(4)); }); });
} }
(void)({ const Value t224895 = P15_94929; ({ const Value t224896[] = {TX(12746), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224895, NM(266), SITE(142477), t224896, uint32_t(4)); }); });
(void)({ const Value t224897 = P15_94929; ({ const Value t224898[] = {TX(12747), Value(0.9), TX(242), Value(0.85)}; invoke(t224897, NM(204), SITE(142478), t224898, uint32_t(4)); }); });
(void)({ const Value t224899 = P15_94929; ({ const Value t224900[] = {TX(12748), Value(0.5), TX(2576), Value(0.7)}; invoke(t224899, NM(570), SITE(142479), t224900, uint32_t(4)); }); });
(void)({ const Value t224901 = P15_94929; ({ const Value t224902[] = {TX(362), TX(12749), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t224901, NM(287), SITE(142480), t224902, uint32_t(3)); }); });
(void)({ const Value t224903 = P15_94929; ({ const Value t224904[] = {TX(12750), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t224903, NM(1869), SITE(142481), t224904, uint32_t(4)); }); });
(void)({ const Value t224905 = P15_94929; ({ const Value t224906[] = {TX(12751), Value(0.5), TX(2576), Value(0.6)}; invoke(t224905, NM(570), SITE(142482), t224906, uint32_t(4)); }); });
(void)({ const Value t224907 = P15_94929; ({ const Value t224908[] = {({ const Value t224909[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4234, undefined, t224909, uint32_t(4)); }), TX(363)}; invoke(t224907, NM(202), SITE(142483), t224908, uint32_t(2)); }); });
(void)({ const Value t224910 = P15_94929; ({ const Value t224911[] = {({ const Value t224912[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_4234, undefined, t224912, uint32_t(4)); }), TX(387)}; invoke(t224910, NM(202), SITE(142484), t224911, uint32_t(2)); }); });
(void)({ const Value t224913 = P15_94929; ({ const Value t224914[] = {({ const Value t224915[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4234, undefined, t224915, uint32_t(4)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t224913, NM(204), SITE(142485), t224914, uint32_t(4)); }); });
(void)({ const Value t224916 = P15_94929; ({ const Value t224917[] = {({ const Value t224918[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_4234, undefined, t224918, uint32_t(4)); }), TX(363)}; invoke(t224916, NM(202), SITE(142486), t224917, uint32_t(2)); }); });
Value R5_94932 = TX(12752);
(void)({ const Value t224919 = P15_94929; ({ const Value t224920[] = {R5_94932, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.7), TX(356), Value(0.14)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t224919, NM(266), SITE(142487), t224920, uint32_t(4)); }); });
(void)({ const Value t224921 = P15_94929; ({ const Value t224922[] = {R5_94932, Value(0.4), TX(2576), Value(0.45)}; invoke(t224921, NM(204), SITE(142488), t224922, uint32_t(4)); }); });
(void)({ const Value t224923 = P15_94929; ({ const Value t224924[] = {({ const Value t224925[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_4235, undefined, t224925, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t224923, NM(202), SITE(142489), t224924, uint32_t(3)); }); });
(void)({ const Value t224926 = P15_94929; ({ const Value t224927[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t224926, NM(631), SITE(142490), t224927, uint32_t(4)); }); });
(void)({ const Value t224928 = P15_94929; ({ const Value t224929[] = {TX(12753), Value(0.4), TX(2576), Value(0.5)}; invoke(t224928, NM(204), SITE(142491), t224929, uint32_t(4)); }); });
(void)({ const Value t224930 = P15_94929; ({ const Value t224931[] = {TX(12754), Value(0.35), TX(2576), Value(0.4)}; invoke(t224930, NM(570), SITE(142492), t224931, uint32_t(4)); }); });
Value L3_94933 = TX(12755);
(void)({ const Value t224932 = P15_94929; ({ const Value t224933[] = {L3_94933, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t224932, NM(127), SITE(142493), t224933, uint32_t(2)); }); });
(void)({ const Value t224934 = P15_94929; ({ const Value t224935[] = {TX(47), TX(12756), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t224934, NM(287), SITE(142494), t224935, uint32_t(3)); }); });
(void)({ const Value t224936 = P15_94929; ({ const Value t224937[] = {TX(47), TX(12757), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t224936, NM(287), SITE(142495), t224937, uint32_t(3)); }); });
(void)({ const Value t224938 = P15_94929; ({ const Value t224939[] = {TX(1937), TX(12758), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t224938, NM(287), SITE(142496), t224939, uint32_t(3)); }); });
{ double x_94939 = 57.0;
for (; (x_94939 < 80.0); (void)(x_94939 = (x_94939 + 2.2))) {
(void)({ const Value t224941 = P15_94929; ({ const Value t224942[] = {glue({TX(260), Value(x_94939), TX(12759), Value((x_94939 - 0.6)), TX(12760)}), Value(0.22), TX(242), Value(0.4)}; invoke(t224941, NM(570), SITE(142497), t224942, uint32_t(4)); }); });
} }
(void)({ const Value t224943 = P15_94929; ({ const Value t224944[] = {L3_94933, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t224943, NM(1869), SITE(142498), t224944, uint32_t(4)); }); });
(void)({ const Value t224945 = P15_94929; ({ const Value t224946[] = {L3_94933, Value(0.5), TX(2576), Value(0.85)}; invoke(t224945, NM(570), SITE(142499), t224946, uint32_t(4)); }); });
Value M7_94934 = TX(12761);
(void)({ const Value t224947 = P15_94929; ({ const Value t224948[] = {M7_94934, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224947, NM(127), SITE(142500), t224948, uint32_t(2)); }); });
for (Walk t224949(listed({M7_94934})); t224949.next();) { Value q2_94940 = t224949.now();
{
(void)({ const Value t224950[] = {P15_94929, q2_94940, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4318, undefined, t224950, uint32_t(10)); });
}
}
if (truthy(({ const bool t224951 = !truthy(get(get(P15_94929, NM(143), SITE(142501)), NM(1120), SITE(142502))); t224951 ? Value(t224951) : Value(1.0); }))) {
{
Value N8_94941 = TX(12762);
(void)({ const Value t224952[] = {P15_94929, N8_94941, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4318, undefined, t224952, uint32_t(10)); });
}
}
(void)({ const Value t224953 = P15_94929; ({ const Value t224954[] = {TX(12763), TX(242)}; invoke(t224953, NM(127), SITE(142503), t224954, uint32_t(2)); }); });
(void)({ const Value t224955 = P15_94929; ({ const Value t224956[] = {TX(12763), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t224955, NM(570), SITE(142504), t224956, uint32_t(4)); }); });
(void)({ const Value t224957 = P15_94929; ({ const Value t224958[] = {M7_94934, Value(0.55), TX(2576), Value(0.85)}; invoke(t224957, NM(570), SITE(142505), t224958, uint32_t(4)); }); });
Value U2_94935 = ({ const Value t224959[] = {TX(12764)}; call(G.sym_4232, undefined, t224959, uint32_t(1)); });
(void)({ const Value t224960 = P15_94929; ({ const Value t224961[] = {U2_94935, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224960, NM(202), SITE(142506), t224961, uint32_t(2)); }); });
(void)({ const Value t224962[] = {P15_94929, U2_94935, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_4318, undefined, t224962, uint32_t(10)); });
(void)({ const Value t224963 = P15_94929; ({ const Value t224964[] = {U2_94935, Value(0.5), TX(2576), Value(0.8)}; invoke(t224963, NM(204), SITE(142507), t224964, uint32_t(4)); }); });
Value T5_94936 = ({ const Value t224965[] = {TX(12765)}; call(G.sym_4232, undefined, t224965, uint32_t(1)); });
(void)({ const Value t224966 = P15_94929; ({ const Value t224967[] = {T5_94936, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224966, NM(202), SITE(142508), t224967, uint32_t(2)); }); });
(void)({ const Value t224968 = P15_94929; ({ const Value t224969[] = {T5_94936, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t224968, NM(266), SITE(142509), t224969, uint32_t(4)); }); });
(void)({ const Value t224970 = P15_94929; ({ const Value t224971[] = {T5_94936, Value(0.35), TX(242), Value(0.9)}; invoke(t224970, NM(204), SITE(142510), t224971, uint32_t(4)); }); });
(void)({ const Value t224972 = P15_94929; ({ const Value t224973[] = {TX(2595), TX(12766), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t224972, NM(287), SITE(142511), t224973, uint32_t(3)); }); });
(void)({ const Value t224974 = P15_94929; ({ const Value t224975[] = {TX(12766), Value(0.35), TX(242), Value(0.9)}; invoke(t224974, NM(570), SITE(142512), t224975, uint32_t(4)); }); });
Value Q6_94937 = TX(12767);
(void)({ const Value t224976 = P15_94929; ({ const Value t224977[] = {Q6_94937, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224976, NM(202), SITE(142513), t224977, uint32_t(2)); }); });
(void)({ const Value t224978 = P15_94929; ({ const Value t224979[] = {Q6_94937, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t224978, NM(266), SITE(142514), t224979, uint32_t(4)); }); });
(void)({ const Value t224980 = P15_94929; ({ const Value t224981[] = {Q6_94937, Value(0.4), TX(242), Value(0.9)}; invoke(t224980, NM(204), SITE(142515), t224981, uint32_t(4)); }); });
for (Walk t224982(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t224982.next();) { const Value t224983 = listOf(t224982.now()); Value x_94942 = element(t224983, 0.0); Value y_94943 = element(t224983, 1.0);
(void)({ const Value t224984 = P15_94929; ({ const Value t224985[] = {x_94942, y_94943, Value(4.7), Value(4.7), Value(false)}; invoke(t224984, NM(898), SITE(142516), t224985, uint32_t(5)); }); });
}
(void)({ const Value t224986 = P15_94929; ({ const Value t224987[] = {TX(12768), Value(0.4), TX(2576), Value(0.26)}; invoke(t224986, NM(570), SITE(142517), t224987, uint32_t(4)); }); });
return undefined;
}
// bonnet 135459
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95223 = c[0]; 
Value d_95224 = ({ const Value t227641[] = {TX(13261)}; call(G.shut_4183, undefined, t227641, uint32_t(1)); });
(void)({ const Value t227642 = P15_95223; ({ const Value t227643[] = {d_95224}; invoke(t227642, NM(202), SITE(143424), t227643, uint32_t(1)); }); });
(void)({ const Value t227644 = P15_95223; ({ const Value t227645[] = {d_95224, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t227644, NM(266), SITE(143425), t227645, uint32_t(4)); }); });
(void)({ const Value t227646 = P15_95223; ({ const Value t227647[] = {({ const Value t227648[] = {TX(13262)}; call(G.run4_4184, undefined, t227648, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t227646, NM(204), SITE(143426), t227647, uint32_t(4)); }); });
(void)({ const Value t227649 = P15_95223; ({ const Value t227650[] = {({ const Value t227651[] = {TX(13263)}; call(G.run4_4184, undefined, t227651, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t227649, NM(204), SITE(143427), t227650, uint32_t(4)); }); });
return undefined;
}
// function 136770
Value w16221(const Call& c) { (void)c;   const double g_95873 = num(c.fn->held_()[0]);  Value t_95874 = c[0]; 
return Value((num(t_95874) / g_95873));
}
// nobody 137042
Value w16276(const Call& c) { Globals& G = *now_; (void)c;     Value o_96104 = c[0]; 
return ({ const bool t230199 = !!truthy(get(o_96104, NM(720), SITE(144230))); !t230199 ? Value(t230199) : (truthy(get(o_96104, NM(1433), SITE(144236))) ? ({ const Value t230197 = get(({ Value t230195 = G.ART_971; element(t230195, get(o_96104, NM(164), SITE(144231))); }), NM(399), SITE(144232)); truthy(t230197) ? t230197 : get(({ Value t230196 = G.ART_971; element(t230196, get(o_96104, NM(164), SITE(144233))); }), NM(657), SITE(144234)); }) : ({ const Value t230198[] = {get(o_96104, NM(164), SITE(144235))}; call(G.manned_1016, undefined, t230198, uint32_t(1)); })); });
}
// able 137627
Value w16344(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4732;
}
// throws 138318
Value w16419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_96792 = c[0]; 
if ((!truthy(get(self, NM(3377), SITE(145777))) || !truthy(get(self, NM(153), SITE(145778))))) {
return undefined;
}
const Value t231947 = self; needObject(t231947); Value gl_96793 = get(t231947, NM(339), SITE(145779));
(void)({ const Value t231948 = gl_96793; ({ const Value t231949[] = {TX(642), ({ const Value t231950 = get(self, NM(3378), SITE(145780)); ({ const Value t231951[] = {Value(function(w16420, "", 2, {eye4_96792}, 2))}; invoke(t231950, NM(16), SITE(145781), t231951, uint32_t(1)); }); })}; invoke(t231948, NM(200), SITE(145782), t231949, uint32_t(2)); }); });
(void)({ const Value t231952 = gl_96793; ({ const Value t231953[] = {get(self, NM(153), SITE(145783))}; invoke(t231952, NM(1063), SITE(145784), t231953, uint32_t(1)); }); });
(void)({ const Value t231954 = gl_96793; ({ const Value t231955[] = {TX(288), get(self, NM(78), SITE(145785)), get(self, NM(3377), SITE(145786))}; invoke(t231954, NM(942), SITE(145787), t231955, uint32_t(3)); }); });
return undefined;
}
// function 139602
Value w16495(const Call& c) { (void)c;   const Value f3_97294 = c.fn->held_()[0]; const Value p_97296 = c.fn->held_()[1]; Box* i_97295 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t233387 = listOf(c[0]); Value u_97297 = element(t233387, 0.0); Value v_97298 = element(t233387, 1.0); Value k_97299 = c[1]; 
return ({ const Value t233388 = f3_97294; ({ const Value t233389[] = {({ Arr* t233390 = array(3); spread(t233390, p_97296); t233390->push(u_97297); t233390->push(v_97298); Value{t233390}; }), Value((num(add(Value((num(i_97295->v) * 6.0)), k_97299)) * 5.0))}; invoke(t233388, NM(200), SITE(147157), t233389, uint32_t(2)); }); });
}
// trail 140284
Value w16553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97595 = c[0]; Value r_97596 = c[1]; Value c2_97597 = c[2]; Value a2_97598 = c[3]; Value d_97599 = c[4]; 
Value l_97600 = get(self, NM(3418), SITE(147630)); Value i_97601 = get(self, NM(3422), SITE(147631));
if ((({ Value t234028 = add(i_97601, Value(54.0)); less(t234028, lengthOf(l_97600, SITE(147632)), 1); }) || less(a2_97598, Value(0.01), 0))) {
return undefined;
}
Value e_97602 = get(self, NM(954), SITE(147633)); Value A3_97603 = listed({Value(({ Value t234029 = element(p_97595, 0.0); (num(t234029) - num(element(e_97602, 0.0))); })), Value(({ Value t234030 = element(p_97595, 1.0); (num(t234030) - num(element(e_97602, 1.0))); })), Value(({ Value t234031 = element(p_97595, 2.0); (num(t234031) - num(element(e_97602, 2.0))); }))}); double n3_97604 = ({ Value t234032 = element(d_97599, 0.0); Value t234033 = element(d_97599, 1.0); Jhypot({num(t234032), num(t234033), num(element(d_97599, 2.0))}); });
if (((n3_97604 < 0.3) || (({ double t234036 = ({ Value t234034 = element(A3_97603, 0.0); (num(t234034) * num(element(get(self, NM(1733), SITE(147634)), 0.0))); }); (t234036 + ({ Value t234035 = element(A3_97603, 2.0); (num(t234035) * num(element(get(self, NM(1733), SITE(147635)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_97605 = listed({({ Value t234037 = element(A3_97603, 0.0); add(t234037, Value((num(element(d_97599, 0.0)) / 2.0))); }), ({ Value t234038 = element(A3_97603, 1.0); add(t234038, Value((num(element(d_97599, 1.0)) / 2.0))); }), ({ Value t234039 = element(A3_97603, 2.0); add(t234039, Value((num(element(d_97599, 2.0)) / 2.0))); })});
Value X_97606 = listed({Value(({ double t234042 = ({ Value t234040 = element(d_97599, 1.0); (num(t234040) * num(element(m3_97605, 2.0))); }); (t234042 - ({ Value t234041 = element(d_97599, 2.0); (num(t234041) * num(element(m3_97605, 1.0))); })); })), Value(({ double t234045 = ({ Value t234043 = element(d_97599, 2.0); (num(t234043) * num(element(m3_97605, 0.0))); }); (t234045 - ({ Value t234044 = element(d_97599, 0.0); (num(t234044) * num(element(m3_97605, 2.0))); })); })), Value(({ double t234048 = ({ Value t234046 = element(d_97599, 0.0); (num(t234046) * num(element(m3_97605, 1.0))); }); (t234048 - ({ Value t234047 = element(d_97599, 1.0); (num(t234047) * num(element(m3_97605, 0.0))); })); }))});
double q2_97607 = (num(r_97596) / Jmax(0.000001, ({ Value t234049 = element(X_97606, 0.0); Value t234050 = element(X_97606, 1.0); Jhypot({num(t234049), num(t234050), num(element(X_97606, 2.0))}); })));
(void)(X_97606 = ({ const Value t234051 = X_97606; ({ const Value t234052[] = {Value(function(w16554, "", 1, {Value(q2_97607)}, 2))}; invoke(t234051, NM(16), SITE(147636), t234052, uint32_t(1)); }); }));
Value j_97608 = i_97601;
for (Walk t234053(G.CORN2_4562); t234053.next();) { const Value t234054 = listOf(t234053.now()); Value u_97610 = element(t234054, 0.0); Value v_97611 = element(t234054, 1.0);
{
double t_97612 = (less(v_97611, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_97613 = 0.0;
for (; (k_97613 < 3.0); (k_97613 = (k_97613 + 1.0))) {
(void)({ double t234061 = ({ const double t234059 = num(j_97608); j_97608 = Value((t234059 + 1.0)); t234059; }); ({ const Value t234060 = ({ Value t234058 = ({ Value t234057 = element(A3_97603, k_97613); add(t234057, Value((num(({ Value t234056 = X_97606; element(t234056, k_97613); })) * num(u_97610)))); }); add(t234058, Value((num(element(d_97599, k_97613)) * t_97612))); }); put(l_97600, Value(t234061), t234060); t234060; }); });
} }
(void)({ const Value t234063 = u_97610; put(l_97600, Value(({ const double t234062 = num(j_97608); j_97608 = Value((t234062 + 1.0)); t234062; })), t234063); t234063; });
(void)({ const double t234065 = 0.0; put(l_97600, Value(({ const double t234064 = num(j_97608); j_97608 = Value((t234064 + 1.0)); t234064; })), Value(t234065)); t234065; });
(void)({ double t234068 = ({ const double t234066 = num(j_97608); j_97608 = Value((t234066 + 1.0)); t234066; }); ({ const Value t234067 = element(c2_97597, 0.0); put(l_97600, Value(t234068), t234067); t234067; }); });
(void)({ double t234071 = ({ const double t234069 = num(j_97608); j_97608 = Value((t234069 + 1.0)); t234069; }); ({ const Value t234070 = element(c2_97597, 1.0); put(l_97600, Value(t234071), t234070); t234070; }); });
(void)({ double t234074 = ({ const double t234072 = num(j_97608); j_97608 = Value((t234072 + 1.0)); t234072; }); ({ const Value t234073 = element(c2_97597, 2.0); put(l_97600, Value(t234074), t234073); t234073; }); });
(void)({ const Value t234076 = (truthy(t_97612) ? Value(0.0) : a2_97598); put(l_97600, Value(({ const double t234075 = num(j_97608); j_97608 = Value((t234075 + 1.0)); t234075; })), t234076); t234076; });
}
}
(void)({ const Value t234077 = j_97608; set(self, NM(3422), t234077, SITE(147637)); t234077; });
return undefined;
}
// pat 144174
Value w16904(const Call& c) { Globals& G = *now_; (void)c;     Value o_99279 = c[0]; Value u_99280 = c[1]; 
(void)({ const Value t239379[] = {o_99279, Value(G.STAND2_4666), Value(3.0), Value(14.0), TX(2186), TX(2815)}; call(G.pose2_4682, undefined, t239379, uint32_t(6)); });
(void)({ const double t239380 = 0.36; put(o_99279, Value(11.0), Value(t239380)); t239380; });
(void)({ const double t239382 = ((-0.12) + ({ double t239381 = (0.06 * std::fabs(std::sin(((num(u_99280) * G.TAU62_4642) * 1.3)))); (t239381 * (less(u_99280, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_99279, Value(12.0), Value(t239382)); t239382; });
return undefined;
}
// script 144245
Value w16911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99300 = c[0]; 
(void)({ const Value t239470 = q2_99300; set(self, NM(726), t239470, SITE(151392)); t239470; });
(void)({ const double t239471 = (-1.0); set(self, NM(164), Value(t239471), SITE(151393)); t239471; });
(void)({ const Value t239472 = self; invoke(t239472, NM(526), SITE(151394), nullptr, uint32_t(0)); });
return undefined;
}
// wipe 144799
Value w16937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239763 = 0.0; set(self, NM(1), Value(t239763), SITE(151678)); t239763; });
(void)({ const Value t239764 = get(self, NM(1338), SITE(151679)); ({ const Value t239765[] = {Value(0.0)}; invoke(t239764, NM(182), SITE(151680), t239765, uint32_t(1)); }); });
(void)({ const Value t239766 = get(self, NM(1887), SITE(151681)); invoke(t239766, NM(199), SITE(151682), nullptr, uint32_t(0)); });
return undefined;
}
// after 145110
Value w16963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_99562 = c[0]; Value t240311 = c[1]; if (t240311.undef()) t240311 = get(self, NM(577), SITE(152147)); Value t_99563 = t240311; Value t240312 = c[2]; if (t240312.undef()) t240312 = Value(false); Value hot3_99564 = t240312; 
Value g_99565 = get(self, NM(3236), SITE(152148)); Value c2_99566 = get(self, NM(2060), SITE(152149)); Value X_99567 = (truthy(c2_99566) ? Value(({ double t240315 = ({ Value t240314 = ({ Value t240313 = get(self, NM(716), SITE(152150)); add(t240313, get(c2_99566, NM(300), SITE(152151))); }); (num(t240314) - num(get(c2_99566, NM(653), SITE(152152)))); }); (t240315 - num(get(g_99565, NM(716), SITE(152153)))); })) : get(self, NM(255), SITE(152154))); double nose2_99568 = ({ Value t240316 = add(X_99567, get(g_99565, NM(716), SITE(152155))); (num(t240316) - num((truthy(c2_99566) ? get(c2_99566, NM(1906), SITE(152156)) : Value(0.0)))); }); bool sober_99569 = less(get(self, NM(449), SITE(152157)), Value(2.0), 0); double home2_99570 = (num(add(X_99567, get(g_99565, NM(665), SITE(152158)))) - 60.0); Value eng_99571 = add(X_99567, get(get(self, NM(160), SITE(152159)), NM(1996), SITE(152160))); bool front6_99572 = (({ Value t240317 = get(get(self, NM(160), SITE(152161)), NM(1996), SITE(152162)); less(t240317, Value((num(get(self, NM(701), SITE(152163))) * 0.45)), 1); }) && !equal(get(self, NM(57), SITE(152164)), TX(144))); bool modern2_99573 = ({ Value t240318 = get(self, NM(422), SITE(152165)); less(t240318, Value(G.PHONE_4658), 3); }); Value off3_99574 = (truthy(get(self, NM(1014), SITE(152168))) ? listed({({ const Value t240319[] = {({ const Value t240320 = get(self, NM(3235), SITE(152166)); !t240320.none() ? t240320 : Value((num(add(X_99567, get(g_99565, NM(665), SITE(152167)))) - 1.2)); })}; call(G.walk3_4697, undefined, t240319, uint32_t(1)); }), ({ const Value t240321[] = {TX(13855), Value(0.9)}; call(G.act_4701, undefined, t240321, uint32_t(2)); }), ({ const Value t240322[] = {TX(949)}; call(G.has6_4704, undefined, t240322, uint32_t(1)); }), ({ const Value t240323[] = {Value(20.0), Value(0.5)}; call(G.turn5_4700, undefined, t240323, uint32_t(2)); }), ({ const Value t240324[] = {TX(947), Value(10000.0)}; call(G.act_4701, undefined, t240324, uint32_t(2)); })}) : listed({({ const Value t240325[] = {Value(home2_99570)}; call(G.walk3_4697, undefined, t240325, uint32_t(1)); })})); bool plane2_99576 = equal(get(self, NM(57), SITE(152169)), TX(144));
Value helm_99577 = listed({({ const Value t240326[] = {TX(13856), Value(1.3)}; call(G.act_4701, undefined, t240326, uint32_t(2)); }), ({ const Value t240327[] = {Value(function(w16965, "", 1, {}, 2))}; call(G.call2_4702, undefined, t240327, uint32_t(1)); })}); Value bye_99578 = listed({f16964(90.0), (less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t240328[] = {TX(13857), Value(2.2)}; call(G.act_4701, undefined, t240328, uint32_t(2)); }) : ({ const Value t240329[] = {TX(1291), Value(2.4)}; call(G.act_4701, undefined, t240329, uint32_t(2)); })), f16964(180.0)}); Value kick_99580 = listed({({ const Value t240330[] = {Value(((num(X_99567) - num(get(g_99565, NM(158), SITE(152170)))) - 0.42))}; call(G.walk3_4697, undefined, t240330, uint32_t(1)); }), f16964(0.0)});
if (truthy(({ const Value t240333 = ({ const Value t240332 = ({ const bool t240331 = equal(get(self, NM(57), SITE(152171)), TX(1555)); !t240331 ? Value(t240331) : c2_99566; }); !truthy(t240332) ? t240332 : get(c2_99566, NM(2026), SITE(152172)); }); !truthy(t240333) ? t240333 : Value(!truthy(hot3_99564)); }))) {
{
Value head6_99584 = listed({({ const Value t240334[] = {add(X_99567, Value(1.1))}; call(G.walk3_4697, undefined, t240334, uint32_t(1)); })}); Value n3_99585 = (sober_99569 ? TX(210) : ({ const Value t240335 = self; ({ const Value t240336[] = {TX(1275), listed({listed({Value(4.0), TX(210)}), listed({Value(2.0), TX(1114)}), listed({Value(2.0), TX(13858)}), listed({Value(2.0), TX(2693)}), listed({Value(1.0), TX(1241)}), listed({Value((modern2_99573 ? 1.5 : 0.0)), TX(68)})})}; invoke(t240335, NM(1063), SITE(152173), t240336, uint32_t(2)); }); }));
return ({ const Value t240353 = element(made(SHAPE(2273), {({ Arr* t240337 = array(4); spread(t240337, head6_99584); t240337->push(({ const Value t240338[] = {TX(210), Value(2.0)}; call(G.act_4701, undefined, t240338, uint32_t(2)); })); t240337->push(({ const Value t240339[] = {TX(1320), Value(1.6)}; call(G.act_4701, undefined, t240339, uint32_t(2)); })); spread(t240337, bye_99578); Value{t240337}; }), ({ Arr* t240340 = array(5); spread(t240340, head6_99584); t240340->push(({ const Value t240341[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240341, uint32_t(2)); })); t240340->push(f16964(90.0)); t240340->push(({ const Value t240342[] = {TX(1114), Value(1.3)}; call(G.act_4701, undefined, t240342, uint32_t(2)); })); t240340->push(f16964(180.0)); Value{t240340}; }), ({ Arr* t240343 = array(4); spread(t240343, head6_99584); t240343->push(({ const Value t240344[] = {TX(1446), Value(1.8)}; call(G.act_4701, undefined, t240344, uint32_t(2)); })); t240343->push(({ const Value t240345[] = {TX(70), Value(0.5)}; call(G.act_4701, undefined, t240345, uint32_t(2)); })); spread(t240343, bye_99578); Value{t240343}; }), ({ Arr* t240346 = array(6); spread(t240346, head6_99584); spread(t240346, helm_99577); t240346->push(({ const Value t240347[] = {TX(70), Value(1.0)}; call(G.act_4701, undefined, t240347, uint32_t(2)); })); t240346->push(f16964(90.0)); t240346->push(({ const Value t240348[] = {TX(1291), Value(2.0)}; call(G.act_4701, undefined, t240348, uint32_t(2)); })); t240346->push(f16964(180.0)); Value{t240346}; }), listed({f16964(90.0), ({ const Value t240349[] = {TX(13857), Value(1.8)}; call(G.act_4701, undefined, t240349, uint32_t(2)); }), ({ const Value t240350[] = {TX(1241), Value(1.9)}; call(G.act_4701, undefined, t240350, uint32_t(2)); }), f16964(180.0)}), ({ Arr* t240351 = array(3); spread(t240351, head6_99584); t240351->push(({ const Value t240352[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240352, uint32_t(2)); })); spread(t240351, f16966(5.0)); Value{t240351}; })}), n3_99585); ({ const Value t240354[] = {off3_99574}; invoke(t240353, NM(413), SITE(152174), t240354, uint32_t(1)); }); });
}
}
if (truthy(hot3_99564)) {
{
Value n3_99586 = (sober_99569 ? TX(13859) : ({ const Value t240355 = self; ({ const Value t240356[] = {TX(5058), listed({listed({Value(3.0), TX(13859)}), listed({Value(2.0), TX(13860)}), listed({Value(2.0), TX(13861)}), listed({Value(1.0), TX(1306)})})}; invoke(t240355, NM(1063), SITE(152175), t240356, uint32_t(2)); }); }));
return ({ Arr* t240357 = array(5); t240357->push(({ const Value t240358[] = {Value((truthy(get(self, NM(1014), SITE(152178))) ? (num(add(X_99567, get(g_99565, NM(665), SITE(152176)))) - 1.5) : ({ Value t240360 = add(X_99567, get(g_99565, NM(665), SITE(152177))); (num(t240360) - num(({ const Value t240359[] = {Value(5.5), Value(7.5)}; call(G.between3_3856, undefined, t240359, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4699, undefined, t240358, uint32_t(2)); })); t240357->push(({ const Value t240361[] = {Value(0.0), Value(0.5)}; call(G.turn5_4700, undefined, t240361, uint32_t(2)); })); spread(t240357, element(made(SHAPE(2274), {listed({({ const Value t240362[] = {TX(210), Value(3.0)}; call(G.act_4701, undefined, t240362, uint32_t(2)); }), ({ const Value t240363[] = {TX(1320), Value(2.0)}; call(G.act_4701, undefined, t240363, uint32_t(2)); }), ({ const Value t240364[] = {TX(13862), Value(6.0)}; call(G.act_4701, undefined, t240364, uint32_t(2)); })}), listed({({ const Value t240365[] = {TX(13860), Value(4.0)}; call(G.act_4701, undefined, t240365, uint32_t(2)); }), ({ const Value t240366[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240366, uint32_t(2)); }), ({ const Value t240367[] = {TX(13862), Value(4.0)}; call(G.act_4701, undefined, t240367, uint32_t(2)); })}), listed({({ const Value t240368[] = {TX(13861), Value(3.4)}; call(G.act_4701, undefined, t240368, uint32_t(2)); }), ({ const Value t240369[] = {TX(210), Value(5.0)}; call(G.act_4701, undefined, t240369, uint32_t(2)); })}), listed({({ const Value t240370[] = {TX(210), Value(8.0)}; call(G.act_4701, undefined, t240370, uint32_t(2)); }), ({ const Value t240371[] = {TX(1306), Value(2.4)}; call(G.act_4701, undefined, t240371, uint32_t(2)); }), ({ const Value t240372[] = {TX(70), Value(1.0)}; call(G.act_4701, undefined, t240372, uint32_t(2)); })})}), n3_99586)); spread(t240357, bye_99578); spread(t240357, off3_99574); Value{t240357}; });
}
}
if (truthy(c2_99566)) {
{
Value n3_99587 = (sober_99569 ? TX(13863) : ({ const Value t240373 = self; ({ const Value t240374[] = {add(TX(8631), get(c2_99566, NM(2026), SITE(152179))), (truthy(get(c2_99566, NM(2026), SITE(152182))) ? listed({listed({Value(4.0), TX(13863)}), listed({Value(2.0), TX(1114)}), listed({Value(2.0), TX(1446)}), listed({Value(2.0), TX(1089)}), listed({Value(2.0), TX(2693)}), listed({Value(1.0), TX(13858)}), listed({Value(1.4), TX(13860)}), listed({Value((modern2_99573 ? 2.0 : 0.0)), TX(68)}), listed({Value(0.6), TX(1241)}), listed({Value(((less(get(c2_99566, NM(1344), SITE(152180)), Value(0.35), 1) && equal(get(self, NM(57), SITE(152181)), TX(2596))) ? 2.5 : 0.0)), TX(343)})}) : listed({listed({Value(3.0), TX(13864)}), listed({Value(3.0), TX(13863)}), listed({Value(1.0), TX(13858)}), listed({Value(2.0), TX(1114)}), listed({Value(1.0), TX(1241)})}))}; invoke(t240373, NM(1063), SITE(152183), t240374, uint32_t(2)); }); })); Value to2_99588 = ({ const Value t240375[] = {Value((nose2_99568 - (plane2_99576 ? 1.9 : 0.75)))}; call(G.walk3_4697, undefined, t240375, uint32_t(1)); });
return ({ const Value t240407 = element(made(SHAPE(2275), {({ Arr* t240376 = array(4); t240376->push(to2_99588); t240376->push(({ const Value t240377[] = {TX(210), Value(2.0)}; call(G.act_4701, undefined, t240377, uint32_t(2)); })); t240376->push(({ const Value t240378[] = {TX(1320), Value(1.8)}; call(G.act_4701, undefined, t240378, uint32_t(2)); })); spread(t240376, bye_99578); Value{t240376}; }), listed({to2_99588, ({ const Value t240379[] = {TX(1446), Value(1.8)}; call(G.act_4701, undefined, t240379, uint32_t(2)); }), ({ const Value t240380[] = {TX(70), Value(0.4)}; call(G.act_4701, undefined, t240380, uint32_t(2)); }), f16964(90.0), ({ const Value t240381[] = {TX(1138), Value(1.4)}; call(G.act_4701, undefined, t240381, uint32_t(2)); }), f16964(180.0)}), listed({to2_99588, ({ const Value t240382[] = {TX(210), Value(1.5)}; call(G.act_4701, undefined, t240382, uint32_t(2)); }), f16964(90.0), ({ const Value t240383[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240383, uint32_t(2)); }), f16964(180.0)}), ({ Arr* t240384 = array(4); t240384->push(to2_99588); t240384->push(({ const Value t240385[] = {TX(1446), Value(2.2)}; call(G.act_4701, undefined, t240385, uint32_t(2)); })); t240384->push(({ const Value t240386[] = {TX(13854), Value(2.0)}; call(G.act_4701, undefined, t240386, uint32_t(2)); })); spread(t240384, bye_99578); Value{t240384}; }), ({ Arr* t240387 = array(5); spread(t240387, kick_99580); t240387->push(({ const Value t240388[] = {TX(210), Value(1.2)}; call(G.act_4701, undefined, t240388, uint32_t(2)); })); t240387->push(({ const Value t240389[] = {TX(1089), Value(1.05)}; call(G.act_4701, undefined, t240389, uint32_t(2)); })); t240387->push((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t240390[] = {TX(1621), Value(1.6)}; call(G.act_4701, undefined, t240390, uint32_t(2)); }) : ({ const Value t240391[] = {TX(13862), Value(1.6)}; call(G.act_4701, undefined, t240391, uint32_t(2)); }))); t240387->push(f16964(180.0)); Value{t240387}; }), ({ Arr* t240392 = array(6); t240392->push(to2_99588); spread(t240392, helm_99577); t240392->push(({ const Value t240393[] = {TX(70), Value(1.4)}; call(G.act_4701, undefined, t240393, uint32_t(2)); })); t240392->push(f16964(90.0)); t240392->push(({ const Value t240394[] = {TX(1291), Value(1.8)}; call(G.act_4701, undefined, t240394, uint32_t(2)); })); t240392->push(f16964(180.0)); Value{t240392}; }), ({ Arr* t240395 = array(4); t240395->push(to2_99588); t240395->push(({ const Value t240396[] = {TX(13858), Value(2.4)}; call(G.act_4701, undefined, t240396, uint32_t(2)); })); t240395->push(({ const Value t240397[] = {TX(70), Value(0.4)}; call(G.act_4701, undefined, t240397, uint32_t(2)); })); spread(t240395, bye_99578); Value{t240395}; }), listed({to2_99588, ({ const Value t240398[] = {TX(13860), Value(2.6)}; call(G.act_4701, undefined, t240398, uint32_t(2)); }), ({ const Value t240399[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240399, uint32_t(2)); }), f16964(180.0)}), ({ Arr* t240400 = array(5); t240400->push(to2_99588); t240400->push(({ const Value t240401[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240401, uint32_t(2)); })); t240400->push(f16964(180.0)); t240400->push(({ const Value t240402[] = {Value((-1.6))}; call(G.stroll_4698, undefined, t240402, uint32_t(1)); })); spread(t240400, f16966(6.0)); Value{t240400}; }), listed({f16964(90.0), ({ const Value t240403[] = {TX(13857), Value(2.0)}; call(G.act_4701, undefined, t240403, uint32_t(2)); }), ({ const Value t240404[] = {TX(1241), Value(2.0)}; call(G.act_4701, undefined, t240404, uint32_t(2)); }), f16964(180.0)}), listed({to2_99588, ({ const Value t240405[] = {TX(210), Value(1.6)}; call(G.act_4701, undefined, t240405, uint32_t(2)); }), ({ const Value t240406[] = {Value(function(w16967, "", 1, {self}, 2))}; call(G.call2_4702, undefined, t240406, uint32_t(1)); })})}), n3_99587); ({ const Value t240408[] = {off3_99574}; invoke(t240407, NM(413), SITE(152184), t240408, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(13865))) {
{
Value n3_99590 = (sober_99569 ? TX(1017) : ({ const Value t240409 = self; ({ const Value t240410[] = {TX(13865), listed({listed({Value(3.0), TX(1017)}), listed({Value(2.0), TX(1442)}), listed({Value(2.0), TX(1089)}), listed({Value((modern2_99573 ? 1.0 : 0.0)), TX(68)})})}; invoke(t240409, NM(1063), SITE(152185), t240410, uint32_t(2)); }); })); Value take3_99591 = listed({({ const Value t240411[] = {Value((num(add(X_99567, get(g_99565, NM(665), SITE(152186)))) - 0.35))}; call(G.walk3_4697, undefined, t240411, uint32_t(1)); }), f16964(0.0), ({ const Value t240412[] = {TX(1614), Value(1.3)}; call(G.act_4701, undefined, t240412, uint32_t(2)); }), ({ const Value t240413[] = {TX(1017)}; call(G.has6_4704, undefined, t240413, uint32_t(1)); })});
return ({ const Value t240426 = element(made(SHAPE(2276), {({ Arr* t240414 = array(2); spread(t240414, take3_99591); t240414->push(({ const Value t240415[] = {TX(70), Value(0.5)}; call(G.act_4701, undefined, t240415, uint32_t(2)); })); Value{t240414}; }), ({ Arr* t240416 = array(5); spread(t240416, take3_99591); t240416->push(({ const Value t240417[] = {TX(1017), Value(1.8)}; call(G.act_4701, undefined, t240417, uint32_t(2)); })); t240416->push(f16964(90.0)); t240416->push(({ const Value t240418[] = {TX(1114), Value(1.3)}; call(G.act_4701, undefined, t240418, uint32_t(2)); })); t240416->push(f16964(180.0)); Value{t240416}; }), ({ Arr* t240419 = array(4); spread(t240419, kick_99580); t240419->push(({ const Value t240420[] = {TX(1089), Value(1.05)}; call(G.act_4701, undefined, t240420, uint32_t(2)); })); t240419->push(({ const Value t240421[] = {TX(1320), Value(1.5)}; call(G.act_4701, undefined, t240421, uint32_t(2)); })); spread(t240419, take3_99591); Value{t240419}; }), ({ Arr* t240422 = array(4); spread(t240422, take3_99591); t240422->push(({ const Value t240423[] = {TX(68)}; call(G.has6_4704, undefined, t240423, uint32_t(1)); })); t240422->push(({ const Value t240424[] = {TX(68), Value(4.0)}; call(G.act_4701, undefined, t240424, uint32_t(2)); })); t240422->push(({ const Value t240425[] = {TX(1017)}; call(G.has6_4704, undefined, t240425, uint32_t(1)); })); Value{t240422}; })}), n3_99590); ({ const Value t240427[] = {off3_99574}; invoke(t240426, NM(413), SITE(152187), t240427, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(1441))) {
{
bool lid6_99592 = (front6_99572 && (equal(get(self, NM(57), SITE(152188)), TX(2596)) || equal(get(self, NM(57), SITE(152189)), TX(1615)))); Value at15_99593 = ({ const Value t240428[] = {Value((front6_99572 ? (num(eng_99571) - 0.75) : (num(eng_99571) - 0.2)))}; call(G.walk3_4697, undefined, t240428, uint32_t(1)); }); Value open11_99594 = listed({at15_99593, f16964(0.0), ({ const Value t240429[] = {TX(1614), Value(0.9)}; call(G.act_4701, undefined, t240429, uint32_t(2)); }), ({ const Value t240430[] = {Value(function(w16968, "", 0, {Value(lid6_99592), self}, 2))}; call(G.call2_4702, undefined, t240430, uint32_t(1)); })}); Value n3_99595 = (sober_99569 ? TX(210) : ({ const Value t240431 = self; ({ const Value t240432[] = {TX(1441), listed({listed({Value(3.0), TX(210)}), listed({Value(2.0), TX(5058)}), listed({Value(2.0), TX(1114)}), listed({Value(2.0), TX(13860)}), listed({Value(1.0), TX(13858)}), listed({Value(((lid6_99592 && less(get(self, NM(422), SITE(152190)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6781)}), listed({Value((modern2_99573 ? 1.5 : 0.0)), TX(68)})})}; invoke(t240431, NM(1063), SITE(152191), t240432, uint32_t(2)); }); }));
return ({ const Value t240456 = element(made(SHAPE(2277), {({ Arr* t240433 = array(8); spread(t240433, open11_99594); t240433->push(({ const Value t240434[] = {TX(210), Value(1.6)}; call(G.act_4701, undefined, t240434, uint32_t(2)); })); t240433->push(({ const Value t240435[] = {Value(function(w16969, "", 0, {self}, 2))}; call(G.call2_4702, undefined, t240435, uint32_t(1)); })); t240433->push(({ const Value t240436[] = {TX(210), Value(0.25)}; call(G.act_4701, undefined, t240436, uint32_t(2)); })); t240433->push(({ const Value t240437[] = {Value(function(w16970, "", 0, {self}, 2))}; call(G.call2_4702, undefined, t240437, uint32_t(1)); })); t240433->push(({ const Value t240438[] = {TX(13860), Value(1.5)}; call(G.act_4701, undefined, t240438, uint32_t(2)); })); t240433->push(({ const Value t240439[] = {TX(1621), Value(1.3)}; call(G.act_4701, undefined, t240439, uint32_t(2)); })); spread(t240433, bye_99578); Value{t240433}; }), ({ Arr* t240440 = array(4); spread(t240440, open11_99594); t240440->push(({ const Value t240441[] = {TX(210), Value(2.2)}; call(G.act_4701, undefined, t240441, uint32_t(2)); })); t240440->push(({ const Value t240442[] = {TX(1320), Value(1.8)}; call(G.act_4701, undefined, t240442, uint32_t(2)); })); spread(t240440, bye_99578); Value{t240440}; }), ({ Arr* t240443 = array(4); spread(t240443, open11_99594); t240443->push(({ const Value t240444[] = {TX(5058), Value(2.4)}; call(G.act_4701, undefined, t240444, uint32_t(2)); })); t240443->push(({ const Value t240445[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240445, uint32_t(2)); })); t240443->push(f16964(180.0)); Value{t240443}; }), ({ Arr* t240446 = array(5); spread(t240446, open11_99594); t240446->push(({ const Value t240447[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240447, uint32_t(2)); })); t240446->push(f16964(90.0)); t240446->push(({ const Value t240448[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240448, uint32_t(2)); })); t240446->push(f16964(180.0)); Value{t240446}; }), ({ Arr* t240449 = array(4); t240449->push(at15_99593); t240449->push(f16964(0.0)); t240449->push(({ const Value t240450[] = {TX(13860), Value(2.4)}; call(G.act_4701, undefined, t240450, uint32_t(2)); })); spread(t240449, bye_99578); Value{t240449}; }), listed({at15_99593, f16964(0.0), ({ const Value t240451[] = {TX(210), Value(1.5)}; call(G.act_4701, undefined, t240451, uint32_t(2)); }), ({ const Value t240452[] = {TX(13858), Value(2.4)}; call(G.act_4701, undefined, t240452, uint32_t(2)); }), f16964(180.0)}), ({ Arr* t240453 = array(5); spread(t240453, open11_99594); t240453->push(({ const Value t240454[] = {TX(5058), Value(1.4)}; call(G.act_4701, undefined, t240454, uint32_t(2)); })); t240453->push(f16964(180.0)); t240453->push(({ const Value t240455[] = {Value((-1.5))}; call(G.stroll_4698, undefined, t240455, uint32_t(1)); })); spread(t240453, f16966(6.0)); Value{t240453}; })}), n3_99595); ({ const Value t240457[] = {off3_99574}; invoke(t240456, NM(413), SITE(152192), t240457, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(60))) {
{
Value m3_99596 = ({ const Value t240458[] = {Value((num(add(X_99567, Value((num(get(self, NM(701), SITE(152193))) * 0.45)))) - 0.4))}; call(G.walk3_4697, undefined, t240458, uint32_t(1)); }); Value n3_99597 = (sober_99569 ? TX(1446) : ({ const Value t240459 = self; ({ const Value t240460[] = {TX(60), listed({listed({Value((truthy(({ const Value t240461 = get(self, NM(113), SITE(152194)); !truthy(t240461) ? t240461 : Value(equal(get(get(self, NM(113), SITE(152195)), NM(1158), SITE(152196)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2703)}), listed({Value(3.0), TX(1446)}), listed({Value(2.0), TX(1089)}), listed({Value(2.0), TX(1114)}), listed({Value(1.0), TX(13862)})})}; invoke(t240459, NM(1063), SITE(152197), t240460, uint32_t(2)); }); }));
return ({ const Value t240476 = element(made(SHAPE(2278), {listed({({ const Value t240462[] = {TX(210), Value(0.8)}; call(G.act_4701, undefined, t240462, uint32_t(2)); }), ({ const Value t240463[] = {Value(function(w16971, "", 1, {self}, 2))}; call(G.call2_4702, undefined, t240463, uint32_t(1)); })}), ({ Arr* t240464 = array(6); t240464->push(m3_99596); t240464->push(f16964(0.0)); t240464->push(({ const Value t240465[] = {TX(1446), Value(2.6)}; call(G.act_4701, undefined, t240465, uint32_t(2)); })); t240464->push(({ const Value t240466[] = {TX(70), Value(0.4)}; call(G.act_4701, undefined, t240466, uint32_t(2)); })); t240464->push(({ const Value t240467[] = {TX(1320), Value(1.5)}; call(G.act_4701, undefined, t240467, uint32_t(2)); })); spread(t240464, bye_99578); Value{t240464}; }), ({ Arr* t240468 = array(4); spread(t240468, kick_99580); t240468->push(({ const Value t240469[] = {TX(1089), Value(1.05)}; call(G.act_4701, undefined, t240469, uint32_t(2)); })); t240468->push(({ const Value t240470[] = {TX(1621), Value(1.3)}; call(G.act_4701, undefined, t240470, uint32_t(2)); })); t240468->push(f16964(180.0)); Value{t240468}; }), listed({m3_99596, f16964(0.0), ({ const Value t240471[] = {TX(1446), Value(1.6)}; call(G.act_4701, undefined, t240471, uint32_t(2)); }), f16964(90.0), ({ const Value t240472[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240472, uint32_t(2)); }), f16964(180.0)}), listed({({ const Value t240473[] = {Value((num(add(X_99567, get(g_99565, NM(665), SITE(152198)))) - 0.6))}; call(G.walk3_4697, undefined, t240473, uint32_t(1)); }), f16964(0.0), ({ const Value t240474[] = {TX(13862), Value(3.0)}; call(G.act_4701, undefined, t240474, uint32_t(2)); }), ({ const Value t240475[] = {TX(210), Value(1.5)}; call(G.act_4701, undefined, t240475, uint32_t(2)); }), f16964(180.0)})}), n3_99597); ({ const Value t240477[] = {off3_99574}; invoke(t240476, NM(413), SITE(152199), t240477, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(6987))) {
{
Value b_99599 = ({ const Value t240478 = get(self, NM(2149), SITE(152200)); !truthy(t240478) ? t240478 : get(get(self, NM(2149), SITE(152201)), NM(54), SITE(152202)); }); Value wx_99600 = listed({({ const Value t240479[] = {Value((num(add(X_99567, Value((truthy(b_99599) ? ({ Value t240480 = get(g_99565, NM(387), SITE(152203)); (num(t240480) - num(get(g_99565, NM(3240), SITE(152204)))); }) : ({ Value t240481 = get(g_99565, NM(727), SITE(152205)); (num(t240481) - num(get(g_99565, NM(158), SITE(152206)))); }))))) - 0.42))}; call(G.walk3_4697, undefined, t240479, uint32_t(1)); }), f16964(0.0)}); Value n3_99601 = (sober_99569 ? TX(210) : ({ const Value t240482 = self; ({ const Value t240483[] = {TX(6987), listed({listed({Value(3.0), TX(210)}), listed({Value(2.0), TX(1089)}), listed({Value(2.0), TX(1446)}), listed({Value(1.0), TX(1114)})})}; invoke(t240482, NM(1063), SITE(152207), t240483, uint32_t(2)); }); }));
return ({ const Value t240497 = element(made(SHAPE(2279), {({ Arr* t240484 = array(4); spread(t240484, wx_99600); t240484->push(({ const Value t240485[] = {TX(210), Value(2.0)}; call(G.act_4701, undefined, t240485, uint32_t(2)); })); t240484->push(({ const Value t240486[] = {TX(1320), Value(1.5)}; call(G.act_4701, undefined, t240486, uint32_t(2)); })); spread(t240484, bye_99578); Value{t240484}; }), ({ Arr* t240487 = array(4); spread(t240487, wx_99600); t240487->push(({ const Value t240488[] = {TX(1089), Value(1.05)}; call(G.act_4701, undefined, t240488, uint32_t(2)); })); t240487->push(({ const Value t240489[] = {TX(210), Value(1.6)}; call(G.act_4701, undefined, t240489, uint32_t(2)); })); t240487->push(f16964(180.0)); Value{t240487}; }), ({ Arr* t240490 = array(4); spread(t240490, wx_99600); t240490->push(({ const Value t240491[] = {TX(1446), Value(2.4)}; call(G.act_4701, undefined, t240491, uint32_t(2)); })); t240490->push(({ const Value t240492[] = {TX(13854), Value(1.6)}; call(G.act_4701, undefined, t240492, uint32_t(2)); })); t240490->push(f16964(180.0)); Value{t240490}; }), ({ Arr* t240493 = array(6); spread(t240493, wx_99600); t240493->push(({ const Value t240494[] = {TX(210), Value(1.0)}; call(G.act_4701, undefined, t240494, uint32_t(2)); })); t240493->push(f16964(90.0)); t240493->push(({ const Value t240495[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240495, uint32_t(2)); })); t240493->push(({ const Value t240496[] = {TX(1291), Value(1.6)}; call(G.act_4701, undefined, t240496, uint32_t(2)); })); t240493->push(f16964(180.0)); Value{t240493}; })}), n3_99601); ({ const Value t240498[] = {off3_99574}; invoke(t240497, NM(413), SITE(152208), t240498, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(5066))) {
return ({ Arr* t240499 = array(7); t240499->push(({ const Value t240500[] = {Value((num(get(self, NM(76), SITE(152209))) - 0.55))}; call(G.walk3_4697, undefined, t240500, uint32_t(1)); })); t240499->push(({ const Value t240501[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240501, uint32_t(2)); })); t240499->push(f16964(90.0)); t240499->push(({ const Value t240502[] = {TX(373), Value(2.6)}; call(G.act_4701, undefined, t240502, uint32_t(2)); })); t240499->push(({ const Value t240503[] = {TX(1291), Value(2.0)}; call(G.act_4701, undefined, t240503, uint32_t(2)); })); t240499->push(f16964(180.0)); spread(t240499, off3_99574); Value{t240499}; });
}
return ({ Arr* t240504 = array(2); spread(t240504, bye_99578); spread(t240504, off3_99574); Value{t240504}; });
}
// pace 146716
Value w17066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100354 = c[0]; Value v_100355 = c[1]; 
Value m3_100356 = get(self, NM(265), SITE(154387));
if (truthy(m3_100356)) {
{
(void)({ const bool t242877 = true; set(self, NM(3600), Value(t242877), SITE(154388)); t242877; });
(void)({ const Value t242878 = x_100354; set(m3_100356, NM(7), t242878, SITE(154389)); t242878; });
(void)({ const Value t242879 = v_100355; set(m3_100356, NM(2716), t242879, SITE(154390)); t242879; });
(void)({ const double t242881 = ({ const double t242880 = 0.0; set(m3_100356, NM(4), Value(t242880), SITE(154391)); t242880; }); set(m3_100356, NM(3601), Value(t242881), SITE(154392)); t242881; });
}
}
return undefined;
}
// function 148105
Value w17179(const Call& c) { (void)c;   const Value FIN_101145 = c.fn->held_()[0];  Value s2_101158 = c[0]; 
return Value(({ Value t245199 = element(s2_101158, 1.0); less(t245199, add(FIN_101145, Value(3.0)), 2); }));
}
// function 148723
Value w17266(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245803 = self; invoke(t245803, NM(3673), SITE(157248), nullptr, uint32_t(0)); });
}
// pick 149782
Value w17356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101629 = c[0]; Value want_101630 = c[1]; Value many4_101631 = c[2]; Value t246975 = c[3]; if (t246975.undef()) t246975 = add(({ const Value t246976 = get(self, NM(3689), SITE(158348)); truthy(t246976) ? t246976 : Value(1.0); }), Value(1.0)); Value most2_101632 = t246975; 
double top3_101633 = (0.36 + (0.7 * num(get(self, NM(595), SITE(158349))))); Value S37_101634 = ({ const Value t246977 = get(self, NM(3689), SITE(158350)); truthy(t246977) ? t246977 : Value(1.0); }); Value L3_101635 = ({ const Value t246978 = element(get(self, NM(1543), SITE(158351)), g_101629); ({ const Value t246979[] = {Value(function(w17357, "", 1, {Value(top3_101633), many4_101631, most2_101632, want_101630, S37_101634, self}, 2))}; invoke(t246978, NM(53), SITE(158352), t246979, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101635, SITE(158353)))) {
return null;
}
Value has10_101636 = ({ const Value t246980[] = {({ const Value t246981 = element(get(self, NM(681), SITE(158354)), g_101629); truthy(t246981) ? t246981 : Value(array()); })}; construct(global(NM(483), SITE(158355)), t246980, uint32_t(1)); }); Value w_101637 = ({ const Value t246982 = L3_101635; ({ const Value t246983[] = {Value(function(w17358, "", 1, {want_101630, has10_101636, self}, 2))}; invoke(t246982, NM(16), SITE(158356), t246983, uint32_t(1)); }); });
double r_101638 = ({ Value t246987 = ({ const Value t246984 = self; invoke(t246984, NM(1305), SITE(158357), nullptr, uint32_t(0)); }); (num(t246987) * num(({ const Value t246985 = w_101637; ({ const Value t246986[] = {Value(function(w17359, "", 2, {}, 2)), Value(0.0)}; invoke(t246985, NM(470), SITE(158358), t246986, uint32_t(2)); }); }))); }); double i_101639 = 0.0;
while ((({ double t246988 = i_101639; (t246988 < (num(lengthOf(w_101637, SITE(158359))) - 1.0)); }) && ((r_101638 = ({ double t246989 = r_101638; (t246989 - num(element(w_101637, i_101639))); })) > 0.0))) {
(i_101639 = (i_101639 + 1.0));
}
Value c2_101640 = element(L3_101635, i_101639);
(void)({ Value t246991 = get(self, NM(2956), SITE(158361)); Value t246992 = get(c2_101640, NM(50), SITE(158362)); ({ const Value t246990 = get(self, NM(362), SITE(158360)); put(t246991, t246992, t246990); t246990; }); });
if (truthy(element(get(self, NM(681), SITE(158363)), g_101629))) {
(void)({ Value t246996 = get(self, NM(681), SITE(158366)); ({ const Value t246995 = ({ const Value t246993 = element(get(self, NM(681), SITE(158364)), g_101629); ({ const Value t246994[] = {Value(function(w17360, "", 1, {c2_101640}, 2))}; invoke(t246993, NM(53), SITE(158365), t246994, uint32_t(1)); }); }); put(t246996, g_101629, t246995); t246995; }); });
}
return c2_101640;
}
// function 150113
Value w17404(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_101787 = c[0]; 
(void)({ const Value t247588 = b_101787; set(self, NM(739), t247588, SITE(159000)); t247588; });
(void)({ const bool t247589 = false; set(self, NM(3306), Value(t247589), SITE(159001)); t247589; });
return undefined;
}
// function 150175
Value w17426(const Call& c) { Globals& G = *now_; (void)c;     Value e_101824 = c[0]; 
return Value((({ Value t247731 = ({ const double t247728 = ({ Value t247726 = get(e_101824, NM(1657), SITE(159071)); (num(t247726) * double(less(get(e_101824, NM(203), SITE(159072)), Value(1000.0), 0))); }); truthy(t247728) ? Value(t247728) : ({ const Value t247727[] = {e_101824, TX(2097), TX(1955), TX(14141)}; call(G.at13_4830, undefined, t247727, uint32_t(4)); }); }); (num(t247731) * num(({ Value t247730 = ({ Value t247729 = get(e_101824, NM(293), SITE(159073)); add(t247729, get(e_101824, NM(3774), SITE(159074))); }); add(t247730, Value((0.3 * num(get(e_101824, NM(352), SITE(159075)))))); }))); }) * 0.7));
}
// function 150260
Value w17505(const Call& c) { Globals& G = *now_; (void)c;     Value e_101903 = c[0]; 
return Value((({ Value t248293 = ({ const Value t248290[] = {e_101903, TX(14162), TX(1982), TX(14163), TX(14164), TX(8326)}; call(G.at13_4830, undefined, t248290, uint32_t(6)); }); (num(t248293) * num(({ Value t248292 = ({ double t248291 = (0.7 * num(get(e_101903, NM(293), SITE(159349)))); add(Value(t248291), get(e_101903, NM(3774), SITE(159350))); }); add(t248292, Value((0.5 * num(get(e_101903, NM(352), SITE(159351)))))); }))); }) * 0.9));
}
// function 150361
Value w17601(const Call& c) { Globals& G = *now_; (void)c;     Value e_101999 = c[0]; 
return Value((({ double t249019 = ({ Value t249018 = ({ const Value t249016 = get(e_101999, NM(1657), SITE(159680)); truthy(t249016) ? t249016 : ({ const Value t249015[] = {e_101999, TX(2097)}; call(G.at13_4830, undefined, t249015, uint32_t(2)); }); }); (num(t249018) * num(({ const Value t249017[] = {get(e_101999, NM(302), SITE(159681)), Value(1.0), Value(4.0)}; call(G.up3_4828, undefined, t249017, uint32_t(3)); }))); }); (t249019 * double(less(get(e_101999, NM(135), SITE(159682)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150386
Value w17616(const Call& c) { Globals& G = *now_; (void)c;     Value e_102017 = c[0]; 
return Value(({ Value t249045 = get(e_102017, NM(995), SITE(159701)); (num(t249045) * num(({ const Value t249043 = ({ const Value t249042[] = {Value(8.6), Value(16.4)}; call(G.run6_4847, undefined, t249042, uint32_t(2)); }); ({ const Value t249044[] = {e_102017}; call(t249043, undefined, t249044, uint32_t(1)); }); }))); }));
}
// function 150582
Value w17757(const Call& c) { (void)c;     Value e_102163 = c[0]; 
return Value((({ double t249940 = ({ double t249939 = ({ Value t249936 = ({ const Value t249932 = e_102163; ({ const Value t249933[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t249932, NM(422), SITE(160173), t249933, uint32_t(3)); }); }); (num(t249936) * num(add(({ const Value t249934 = e_102163; ({ const Value t249935[] = {Value((-5.0)), Value(1.0)}; invoke(t249934, NM(405), SITE(160174), t249935, uint32_t(2)); }); }), Value(0.1)))); }); (t249939 * num(({ const Value t249937 = e_102163; ({ const Value t249938[] = {TX(14144)}; invoke(t249937, NM(54), SITE(160175), t249938, uint32_t(1)); }); }))); }); (t249940 * double((less(get(e_102163, NM(203), SITE(160176)), Value(2300.0), 0) && less(get(e_102163, NM(203), SITE(160177)), Value(900.0), 1)))); }) * 0.9));
}
// function 150916
Value w17822(const Call& c) { (void)c;   const Value r_102304 = c.fn->held_()[0];  Value q2_102329 = c[0]; 
return Value(({ Value t250732 = get(q2_102329, NM(188), SITE(160861)); equal(t250732, get(r_102304, NM(188), SITE(160862))); }));
}
// signs 151022
Value w17840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102404 = c[0]; 
if ((equal(get(get(self, NM(247), SITE(161022)), NM(79), SITE(161023)), TX(34)) && !looseEqual(get(o_102404, NM(154), SITE(161024)), null))) {
{
for (Walk t250916(({ const Value t250917 = get(self, NM(484), SITE(161025)); truthy(t250917) ? t250917 : Value(array()); })); t250916.next();) { Value i_102417 = t250916.now();
if (equal(get(i_102417, NM(116), SITE(161026)), TX(2237))) {
{
double s2_102418 = (Jmod(num(({ Value t250918 = get(o_102404, NM(154), SITE(161027)); add(t250918, Value(Jmod(num(get(i_102417, NM(137), SITE(161028))), 240.0))); })), 240.0) - 96.0); double d_102419 = ({ double t250920 = ({ Value t250919 = get(i_102417, NM(78), SITE(161029)); (num(t250919) - num(get(self, NM(1819), SITE(161030)))); }); Jhypot({t250920, num(get(i_102417, NM(139), SITE(161031))), 300.0}); }); Value key7_102420 = add(TX(2237), Value(double(i32(num(get(i_102417, NM(78), SITE(161032)))) | i32(0.0))));
if ((((s2_102418 > (d_102419 / 343.0)) && (s2_102418 < ((d_102419 / 343.0) + 3.0))) && ({ Value t250922 = get(self, NM(153), SITE(161033)); less(t250922, ({ const Value t250921 = element(get(self, NM(2055), SITE(161034)), key7_102420); !t250921.none() ? t250921 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t250924 = get(self, NM(2055), SITE(161036)); ({ const Value t250923 = add(get(self, NM(153), SITE(161035)), Value(200.0)); put(t250924, key7_102420, t250923); t250923; }); });
Value L5_102421 = ({ const Value t250925 = self; ({ const Value t250926[] = {TX(14199)}; invoke(t250925, NM(3801), SITE(161037), t250926, uint32_t(1)); }); });
if (truthy(({ const Value t250927 = lengthOf(L5_102421, SITE(161038)); !truthy(t250927) ? t250927 : Value((d_102419 < 5000.0)); }))) {
{
(void)({ const Value t250928 = get(self, NM(143), SITE(161039)); ({ const Value t250929[] = {made(SHAPE(2372), {element(L5_102421, 0.0), TX(1558), get(i_102417, NM(78), SITE(161040)), get(i_102417, NM(139), SITE(161041)), Value(400.0), Value(Jmin(47.0, num(({ const Value t250930 = self; ({ const Value t250931[] = {Value(140.0), get(i_102417, NM(78), SITE(161042)), get(i_102417, NM(139), SITE(161043)), Value(300.0)}; invoke(t250930, NM(3800), SITE(161044), t250931, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t250928, NM(1037), SITE(161045), t250929, uint32_t(1)); }); });
(void)({ Value t250933; t250933 = ({ const Value t250934 = self; const Value t250935 = get(t250934, NM(1993), SITE(161046)); if (t250935.none()) goto L250932; ({ const Value t250936[] = {made(SHAPE(2373), {get(self, NM(153), SITE(161047)), TX(14199)})}; call(t250935, t250934, t250936, uint32_t(1)); }); }); L250932: t250933; });
}
}
}
}
}
}
}
}
}
Value e_102405 = get(self, NM(247), SITE(161048)); Value h4_102406 = get(o_102404, NM(133), SITE(161049));
if ((looseEqual(h4_102406, null) || !equal(get(e_102405, NM(79), SITE(161050)), TX(146)))) {
return undefined;
}
double q2_102407 = std::floor(((num(h4_102406) * 4.0) + 0.000001)); Value was_102408 = get(self, NM(407), SITE(161051));
(void)({ const double t250937 = q2_102407; set(self, NM(407), Value(t250937), SITE(161052)); t250937; });
if (truthy(({ const bool t250938 = (equal(was_102408, null) || !equal(Value(q2_102407), add(was_102408, Value(1.0)))); t250938 ? Value(t250938) : get(e_102405, NM(482), SITE(161053)); }))) {
return undefined;
}
double H6_102409 = Jmod((Jmod(num(h4_102406), 24.0) + 24.0), 24.0); double n3_102410 = Jround((H6_102409 * 4.0)); bool pupils_102411 = (((less(get(e_102405, NM(1981), SITE(161054)), Value(0.0), 1) && less(get(e_102405, NM(1981), SITE(161055)), Value(6.0), 0)) && !truthy(({ const Value t250939 = e_102405; ({ const Value t250940[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t250939, NM(422), SITE(161056), t250940, uint32_t(3)); }); }))) && !truthy(({ const Value t250941 = e_102405; ({ const Value t250942[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t250941, NM(422), SITE(161057), t250942, uint32_t(3)); }); }))); Value k_102412 = ((n3_102410 == 68.0) ? TX(14200) : (truthy(({ const bool t250945 = pupils_102411; !t250945 ? Value(t250945) : ({ const Value t250943 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t250944[] = {Value(n3_102410)}; invoke(t250943, NM(306), SITE(161058), t250944, uint32_t(1)); }); }); })) ? TX(14201) : null));
if ((!truthy(k_102412) || !truthy(lengthOf(({ const Value t250946 = self; ({ const Value t250947[] = {k_102412}; invoke(t250946, NM(3801), SITE(161059), t250947, uint32_t(1)); }); }), SITE(161060))))) {
return undefined;
}
Value at15_102413 = (equal(k_102412, TX(14200)) ? ({ const Value t250952 = ({ const Value t250948 = self; ({ const Value t250949[] = {Value(2600.0)}; invoke(t250948, NM(476), SITE(161061), t250949, uint32_t(1)); }); }); truthy(t250952) ? t250952 : (truthy(({ const Value t250950 = e_102405; ({ const Value t250951[] = {TX(61)}; invoke(t250950, NM(54), SITE(161064), t250951, uint32_t(1)); }); })) ? made(SHAPE(2374), {get(self, NM(1819), SITE(161062)), Value(700.0), Value(Jround((num(get(self, NM(1819), SITE(161063))) / 4000.0)))}) : null); }) : ({ const Value t250959 = ({ const Value t250953 = get(self, NM(484), SITE(161065)); ({ const Value t250954[] = {Value(function(w17841, "", 1, {self}, 2))}; invoke(t250953, NM(381), SITE(161066), t250954, uint32_t(1)); }); }); truthy(t250959) ? t250959 : (truthy(({ const Value t250958 = ({ const Value t250955 = e_102405; ({ const Value t250956[] = {TX(61), TX(214)}; invoke(t250955, NM(54), SITE(161068), t250956, uint32_t(2)); }); }); !truthy(t250958) ? t250958 : Value(less(({ const Value t250957[] = {Value(Jround((num(get(self, NM(1819), SITE(161069))) / 3000.0))), Value(71.0)}; call(G.hash_260, undefined, t250957, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2374), {add(get(self, NM(1819), SITE(161067)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at15_102413)) {
return undefined;
}
double L3_102414 = (equal(k_102412, TX(14200)) ? 112.0 : 106.0); Value one9_102415 = Value(function(w17842, "one9", 3, {k_102412, Value(L3_102414), self}, 2)); double z_102416 = Jmax(420.0, num(({ const Value t250960[] = {get(at15_102413, NM(139), SITE(161070))}; call(G.i__4860, undefined, t250960, uint32_t(1)); })));
(void)({ const Value t250961[] = {Value((num(get(at15_102413, NM(78), SITE(161071))) - 260.0)), Value(z_102416), Value(0.5)}; call(one9_102415, undefined, t250961, uint32_t(3)); });
if (equal(k_102412, TX(14200))) {
(void)({ const Value t250962[] = {add(get(at15_102413, NM(78), SITE(161072)), Value(520.0)), Value((z_102416 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t250963[] = {({ const Value t250964 = get(at15_102413, NM(137), SITE(161073)); truthy(t250964) ? t250964 : Value(1.0); }), Value(72.0)}; call(G.hash_260, undefined, t250963, uint32_t(2)); })))))}; call(one9_102415, undefined, t250962, uint32_t(3)); });
}
(void)({ Value t250966; t250966 = ({ const Value t250967 = self; const Value t250968 = get(t250967, NM(1993), SITE(161074)); if (t250968.none()) goto L250965; ({ const Value t250969[] = {made(SHAPE(2375), {get(self, NM(153), SITE(161075)), k_102412, h4_102406})}; call(t250968, t250967, t250969, uint32_t(1)); }); }); L250965: t250966; });
return undefined;
}
// function 151320
Value w17866(const Call& c) { (void)c;     Value v_102519 = c[0]; 
return made(SHAPE(2391), {get(get(v_102519, NM(254), SITE(161463)), NM(188), SITE(161464)), get(get(v_102519, NM(254), SITE(161465)), NM(3800), SITE(161466))});
}
// function 152453
Value w17983(const Call& c) { (void)c;   const Value m3_103013 = c.fn->held_()[0];  const Value t253124 = listOf(c[0]); Value style_103017 = element(t253124, 0.0); Value l_103018 = element(t253124, 1.0); 
return ({ const Value t253129 = ({ const Value t253127 = ({ const Value t253125 = global(NM(51), SITE(163151)); ({ const Value t253126[] = {l_103018}; invoke(t253125, NM(469), SITE(163152), t253126, uint32_t(1)); }); }); ({ const Value t253128[] = {Value(function(w17984, "", 1, {m3_103013}, 2))}; invoke(t253127, NM(53), SITE(163153), t253128, uint32_t(1)); }); }); ({ const Value t253130[] = {Value(function(w17985, "", 1, {style_103017, m3_103013}, 2))}; invoke(t253129, NM(16), SITE(163154), t253130, uint32_t(1)); }); });
}
// function 152800
Value w18044(const Call& c) { (void)c;   const Value news_103190 = c.fn->held_()[0];  Value q2_103205 = c[0]; 
return listed({q2_103205, ({ const Value t253681[] = {q2_103205}; call(news_103190, undefined, t253681, uint32_t(1)); })});
}
// function 152950
Value w18095(const Call& c) { (void)c;   const Value o_103320 = c.fn->held_()[0];  Value c2_103328 = c[0]; 
return listed({o_103320, c2_103328});
}
// function 153145
Value w18122(const Call& c) { (void)c;     Value q2_103405 = c[0]; 
return q2_103405;
}
// function 153328
Value w18140(const Call& c) { (void)c;   const Value own9_103474 = c.fn->held_()[0];  Value b_103483 = c[0]; Value n3_103484 = c[1]; 
return Value((std::fabs((({ Value t254476 = element(b_103483, 1.0); (num(t254476) / num(element(element(own9_103474, n3_103484), 1.0))); }) - 1.0)) < 0.03));
}
// box10 153352
Value f18143(Value a2_103521, Value b_103522, Value c2_103523, Value d_103524, Value f3_103525, Value s3_103526, Value lw_103527, Value r_103528, Value x_103499) { Globals& G = *now_; if (missing(s3_103526)) s3_103526 = G.INK8_4908; if (missing(lw_103527)) lw_103527 = Value(1.0); if (missing(r_103528)) r_103528 = Value(1.5); 
(void)({ const Value t254835 = x_103499; invoke(t254835, NM(180), SITE(164585), nullptr, uint32_t(0)); });
if (truthy(get(x_103499, NM(1544), SITE(164586)))) { (void)({ const Value t254836 = x_103499; ({ const Value t254837[] = {a2_103521, b_103522, c2_103523, d_103524, r_103528}; invoke(t254836, NM(1544), SITE(164587), t254837, uint32_t(5)); }); });
 } else { (void)({ const Value t254838 = x_103499; ({ const Value t254839[] = {a2_103521, b_103522, c2_103523, d_103524}; invoke(t254838, NM(245), SITE(164588), t254839, uint32_t(4)); }); });
 }
if (truthy(f3_103525)) {
{
(void)({ const Value t254840 = f3_103525; set(x_103499, NM(27), t254840, SITE(164589)); t254840; });
(void)({ const Value t254841 = x_103499; invoke(t254841, NM(182), SITE(164590), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_103526)) {
{
(void)({ const Value t254842 = s3_103526; set(x_103499, NM(179), t254842, SITE(164591)); t254842; });
(void)({ const Value t254843 = lw_103527; set(x_103499, NM(183), t254843, SITE(164592)); t254843; });
(void)({ const Value t254844 = x_103499; invoke(t254844, NM(184), SITE(164593), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w18143(const Call& c) { (void)c; const Value x_103499 = c.fn->held_()[0]; return Value(f18143(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_103499)); }
// function 153879
Value w18168(const Call& c) { (void)c;   const Value x_103710 = c.fn->held_()[0]; const Value m3_103734 = c.fn->held_()[1]; const double y2_103735 = num(c.fn->held_()[2]); const Value k_103712 = c.fn->held_()[3]; const double shake_103719 = num(c.fn->held_()[4]);   
(void)({ const Value t255259 = x_103710; invoke(t255259, NM(180), SITE(164931), nullptr, uint32_t(0)); });
(void)({ const Value t255260 = x_103710; ({ const Value t255261[] = {m3_103734, Value((y2_103735 - (0.34 * num(k_103712))))}; invoke(t255260, NM(187), SITE(164932), t255261, uint32_t(2)); }); });
(void)({ const Value t255262 = x_103710; ({ const Value t255263[] = {add(m3_103734, Value(shake_103719)), Value((-9.0))}; invoke(t255262, NM(186), SITE(164933), t255263, uint32_t(2)); }); });
return undefined;
}
// function 153929
Value w18171(const Call& c) { (void)c;   const Value x_103710 = c.fn->held_()[0]; const double a2_103723 = num(c.fn->held_()[1]); const Value k_103712 = c.fn->held_()[2]; const double y_103724 = num(c.fn->held_()[3]); const double b_103725 = num(c.fn->held_()[4]); const double shake_103719 = num(c.fn->held_()[5]);   
(void)({ const Value t255274 = x_103710; invoke(t255274, NM(180), SITE(164940), nullptr, uint32_t(0)); });
(void)({ const Value t255275 = x_103710; ({ const Value t255276[] = {Value((a2_103723 - (0.17 * num(k_103712)))), Value(y_103724)}; invoke(t255275, NM(187), SITE(164941), t255276, uint32_t(2)); }); });
(void)({ const Value t255277 = x_103710; ({ const Value t255278[] = {Value((b_103725 + (0.1 * num(k_103712)))), Value(((y_103724 + (0.1 * num(k_103712))) + shake_103719)), Value(b_103725), Value((y_103724 - (0.1 * num(k_103712)))), Value(b_103725), Value((y_103724 - (0.75 * num(k_103712))))}; invoke(t255277, NM(244), SITE(164942), t255278, uint32_t(6)); }); });
(void)({ const Value t255279 = x_103710; ({ const Value t255280[] = {Value((b_103725 + (shake_103719 * 0.4))), Value((-9.0))}; invoke(t255279, NM(186), SITE(164943), t255280, uint32_t(2)); }); });
return undefined;
}
// function 154595
Value w18239(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_104057 = c.fn->held_()[0]; const double li_104104 = num(c.fn->held_()[1]); const double hz_104103 = num(c.fn->held_()[2]);  Value q2_104111 = c[0]; 
return ({ const Value t256463[] = {({ const Value t256464[] = {({ const Value t256465 = L3_104057; ({ const Value t256466[] = {q2_104111}; invoke(t256465, NM(297), SITE(165952), t256466, uint32_t(1)); }); }), q2_104111, Value((0.3 * li_104104))}; call(G.mixc2_1897, undefined, t256464, uint32_t(3)); }), get(L3_104057, NM(303), SITE(165953)), Value(hz_104103)}; call(G.mixc2_1897, undefined, t256463, uint32_t(3)); });
}
// function 156049
Value w18385(const Call& c) { (void)c;      
return undefined;
}
// guests 156147
Value w18401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(150), SITE(167950))) ? ({ const Value t258457 = ({ Value t258454; t258454 = ({ const Value t258456 = get(({ const Value t258455[] = {get(self, NM(150), SITE(167947))}; call(G.liveOf_2010, undefined, t258455, uint32_t(1)); }), NM(1439), SITE(167948)); if (t258456.none()) goto L258453; get(t258456, NM(204), SITE(167949)); }); L258453: t258454; }); truthy(t258457) ? t258457 : Value(array()); }) : Value(array()));
}
// level2 156698
Value w18456(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_105038 = c.fn->held_()[0]; const Value FUEL0_105082 = c.fn->held_()[1]; const Value t_105037 = c.fn->held_()[2];  Value X_105201 = c[0]; Value Y_105202 = c[1]; 
Value W9_105203 = get(({ const Value t259834 = x_105038; ({ const Value t259835[] = {FUEL0_105082}; invoke(t259834, NM(28), SITE(169694), t259835, uint32_t(1)); }); }), NM(29), SITE(169695));
(void)({ const Value t259836 = TX(14433); set(x_105038, NM(27), t259836, SITE(169696)); t259836; });
(void)({ const Value t259837 = x_105038; ({ const Value t259838[] = {X_105201, add(Y_105202, Value(4.0)), W9_105203, Value(2.5)}; invoke(t259837, NM(46), SITE(169697), t259838, uint32_t(4)); }); });
(void)({ const Value t259839 = TX(12); set(x_105038, NM(27), t259839, SITE(169698)); t259839; });
(void)({ const Value t259840 = x_105038; ({ const Value t259841[] = {X_105201, add(Y_105202, Value(4.0)), Value((num(W9_105203) * num(({ const Value t259842[] = {Value(({ Value t259844 = get(t_105037, NM(2447), SITE(169699)); (num(t259844) / num(({ const Value t259843 = get(self, NM(548), SITE(169700)); truthy(t259843) ? t259843 : get(t_105037, NM(2447), SITE(169701)); }))); }))}; call(G.clamp27_4975, undefined, t259842, uint32_t(1)); })))), Value(2.5)}; invoke(t259840, NM(46), SITE(169702), t259841, uint32_t(4)); }); });
return undefined;
}
// step 158187
Value w18613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105821 = c[0]; Value dt_105822 = c[1]; Value t261321 = c[2]; if (t261321.undef()) t261321 = Value(object()); const Value t261322 = t261321; needObject(t261322); Value t261323 = get(t261322, NM(132), SITE(170976)); if (t261323.undef()) t261323 = Value(true); Value on13_105823 = t261323; Value t261324 = get(t261322, NM(439), SITE(170977)); if (t261324.undef()) t261324 = null; Value road6_105824 = t261324; 
(void)({ const Value t261325 = self; const Value t261327 = get(t261325, NM(562), SITE(170978)); const Value t261328 = add(t261327, dt_105822); set(t261325, NM(562), t261328, SITE(170979)); t261328; });
if ((!truthy(get(get(self, NM(894), SITE(170980)), NM(132), SITE(170981))) || !truthy(get(self, NM(1434), SITE(170982))))) {
{
(void)({ const Value t261329 = null; set(self, NM(38), t261329, SITE(170983)); t261329; });
return ({ const Value t261330 = self; ({ const Value t261331[] = {Value(0.0), Value(0.0)}; invoke(t261330, NM(2387), SITE(170984), t261331, uint32_t(2)); }); });
}
}
Value s2_105825 = Value(0.0); Value w_105826 = Value(0.0);
if (truthy(({ const Value t261332 = on13_105823; !truthy(t261332) ? t261332 : t_105821; }))) {
{
double g_105827 = Jround(num(({ const Value t261333 = get(t_105821, NM(38), SITE(170985)); truthy(t261333) ? t261333 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(170986)), null) && !equal(Value(g_105827), get(self, NM(38), SITE(170987)))) && !(g_105827 == 0.0)) && less(get(t_105821, NM(2391), SITE(170988)), Value(0.0), 1))) {
{
double hard_105830 = ({ Value t261340 = ({ const Value t261334[] = {Value(({ Value t261337 = ({ const Value t261335 = get(t_105821, NM(0), SITE(170989)); truthy(t261335) ? t261335 : Value(0.0); }); (num(t261337) / num(({ const Value t261336 = get(t_105821, NM(1922), SITE(170990)); truthy(t261336) ? t261336 : Value(7000.0); }))); }))}; call(G.clamp30_5017, undefined, t261334, uint32_t(1)); }); (num(t261340) * (0.4 + (0.6 * num(({ const Value t261338[] = {({ const Value t261339 = get(t_105821, NM(722), SITE(170991)); truthy(t261339) ? t261339 : Value(0.0); })}; call(G.clamp30_5017, undefined, t261338, uint32_t(1)); }))))); });
(void)({ const Value t261341 = self; ({ const Value t261342[] = {Value((55.0 + (40.0 * hard_105830))), Value((0.22 + (0.5 * hard_105830))), Value((0.15 + (0.3 * hard_105830)))}; invoke(t261341, NM(1002), SITE(170992), t261342, uint32_t(3)); }); });
}
}
(void)({ const double t261343 = g_105827; set(self, NM(38), Value(t261343), SITE(170993)); t261343; });
bool go4_105828 = (equal(get(t_105821, NM(1820), SITE(170994)), Value(2.0)) && !equal(get(self, NM(1820), SITE(170995)), Value(2.0)));
(void)({ const Value t261344 = get(t_105821, NM(1820), SITE(170996)); set(self, NM(1820), t261344, SITE(170997)); t261344; });
if (go4_105828) {
(void)({ const Value t261345 = self; ({ const Value t261346[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t261345, NM(1002), SITE(170998), t261346, uint32_t(3)); }); });
}
(void)({ const Value t261347 = ({ const Value t261349 = self; ({ const Value t261350[] = {t_105821, dt_105822, road6_105824}; invoke(t261349, NM(3991), SITE(170999), t261350, uint32_t(3)); }); }); const Value t261348 = listOf(t261347); s2_105825 = element(t261348, 0.0); w_105826 = element(t261348, 1.0); t261347; });
(void)({ const Value t261353 = (less(({ Value t261352 = s2_105825; add(t261352, w_105826); }), Value(0.1), 1) ? add(get(self, NM(96), SITE(171000)), dt_105822) : Value(Jmax(0.0, ({ Value t261351 = get(self, NM(96), SITE(171001)); (num(t261351) - (num(dt_105822) * 2.0)); })))); set(self, NM(96), t261353, SITE(171002)); t261353; });
double k_105829 = (1.0 - (0.45 * num(({ const Value t261354[] = {Value(((num(get(self, NM(96), SITE(171003))) - 1.5) / 3.0))}; call(G.clamp30_5017, undefined, t261354, uint32_t(1)); }))));
(void)(s2_105825 = Value((num(s2_105825) * k_105829)));
(void)(w_105826 = Value((num(w_105826) * k_105829)));
}
} else {
(void)({ const Value t261355 = null; set(self, NM(38), t261355, SITE(171004)); t261355; });
}
(void)({ const Value t261358 = ({ const Value t261356 = get(self, NM(1900), SITE(171005)); ({ const Value t261357[] = {Value(function(w18614, "", 1, {self}, 2))}; invoke(t261356, NM(53), SITE(171006), t261357, uint32_t(1)); }); }); set(self, NM(1900), t261358, SITE(171007)); t261358; });
for (Walk t261359(get(self, NM(1900), SITE(171008))); t261359.next();) { Value h4_105832 = t261359.now();
if (({ Value t261360 = get(h4_105832, NM(126), SITE(171009)); less(t261360, get(self, NM(562), SITE(171010)), 2); })) {
{
(void)(s2_105825 = Value(({ Value t261361 = s2_105825; Jmax(num(t261361), num(get(h4_105832, NM(78), SITE(171011)))); })));
(void)(w_105826 = Value(({ Value t261362 = w_105826; Jmax(num(t261362), num(get(h4_105832, NM(4), SITE(171012)))); })));
}
}
}
(void)({ const Value t261363 = self; ({ const Value t261364[] = {({ const Value t261365[] = {Value(({ Value t261366 = s2_105825; (num(t261366) * num(get(self, NM(1434), SITE(171013)))); }))}; call(G.clamp30_5017, undefined, t261365, uint32_t(1)); }), ({ const Value t261367[] = {Value(({ Value t261368 = w_105826; (num(t261368) * num(get(self, NM(1434), SITE(171014)))); }))}; call(G.clamp30_5017, undefined, t261367, uint32_t(1)); })}; invoke(t261363, NM(2387), SITE(171015), t261364, uint32_t(2)); }); });
return undefined;
}
// lines 158931
Value w18653(const Call& c) { (void)c;     Value x_105879 = c[0]; 
return listed({listed({TX(2), TX(14663)}), listed({TX(3032), TX(14664), TX(14665)}), listed({TX(3032), TX(14666), TX(14665)}), listed({TX(327), TX(1016)}), listed({TX(2), TX(14667)}), listed({TX(2526), TX(14668), TX(14669)}), listed({TX(3032), TX(14670), TX(14671)}), listed({TX(2), TX(14672)})});
}
// none 159259
Value w18755(const Call& c) { (void)c;      
return TX(15071);
}
// ask 159399
Value w18798(const Call& c) { (void)c;     Value x_106007 = c[0]; 
return (truthy(get(get(x_106007, NM(202), SITE(171193)), NM(1806), SITE(171194))) ? listed({TX(15238), listed({listed({TX(239), TX(15239), TX(15240)}), listed({TX(2940), TX(15241), TX(15242)})})}) : null);
}
// tease 159467
Value w18813(const Call& c) { (void)c;      
return TX(15295);
}
// lines 159513
Value w18822(const Call& c) { (void)c;      
return listed({listed({TX(2526), TX(15333), TX(15334)}), listed({TX(2), TX(15335)}), listed({TX(2526), TX(15336), TX(289)})});
}
// expected 160339
Value w18993(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106288 = c[0]; Value t261858 = c[1]; if (t261858.undef()) t261858 = Value(2.0); Value dist_106289 = t261858; Value t261859 = c[2]; if (t261859.undef()) t261859 = TX(2); Value ground5_106290 = t261859; 
Value l_106291 = ({ const Value t261860[] = {car3_106288, dist_106289, ground5_106290}; call(G.lastRuns_5166, undefined, t261860, uint32_t(3)); }); Value own22_106292 = (truthy(get(car3_106288, NM(96), SITE(171579))) ? Value(1.0) : ({ const Value t261861[] = {get(car3_106288, NM(141), SITE(171578))}; call(G.shortK_5162, undefined, t261861, uint32_t(1)); }));
if (truthy(ground5_106290)) {
return (truthy(lengthOf(l_106291, SITE(171581))) ? f18994(l_106291) : Value(({ Value t261864 = ({ const Value t261862[] = {car3_106288, dist_106289}; call(G.expected_5167, undefined, t261862, uint32_t(2)); }); (num(t261864) * num(({ const Value t261863[] = {get(car3_106288, NM(141), SITE(171580)), dist_106289, ground5_106290}; call(G.over20_5159, undefined, t261863, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_106291, SITE(171582)))) {
return f18994(l_106291);
}
for (Walk t261865(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t261865.next();) { Value d_106298 = t261865.now();
if (!equal(d_106298, dist_106289)) {
{
Value o_106299 = ({ const Value t261866[] = {car3_106288, d_106298}; call(G.lastRuns_5166, undefined, t261866, uint32_t(2)); });
if (less(lengthOf(o_106299, SITE(171583)), Value(2.0), 3)) {
return Value(({ double t261872 = ({ double t261871 = (({ double t261870 = ({ Value t261868 = f18994(o_106299); (num(t261868) * num(element(get(({ Value t261867 = G.T4_5075; element(t261867, get(car3_106288, NM(141), SITE(171584))); }), NM(1938), SITE(171585)), dist_106289))); }); (t261870 / num(element(get(({ Value t261869 = G.T4_5075; element(t261869, get(car3_106288, NM(141), SITE(171586))); }), NM(1938), SITE(171587)), d_106298))); }) * 1.004); (t261871 * (equal(d_106298, Value(2.0)) ? (1.0 / num(own22_106292)) : 1.0)); }); (t261872 * num((equal(dist_106289, Value(2.0)) ? own22_106292 : Value(1.0)))); }));
}
}
}
}
double w_106294 = std::sin(({ double t261877 = ({ double t261875 = (num((equal(get(car3_106288, NM(50), SITE(171589)), TX(15565)) ? Value(7.0) : ({ const Value t261873 = get(car3_106288, NM(50), SITE(171588)); truthy(t261873) ? t261873 : Value(1.0); }))) * 12.9898); (t261875 + (num(lengthOf(({ const Value t261874[] = {car3_106288}; call(G.setting_5156, undefined, t261874, uint32_t(1)); }), SITE(171590))) * 4.1)); }); (t261877 + (num(({ const Value t261876 = get(car3_106288, NM(2002), SITE(171591)); truthy(t261876) ? t261876 : Value(1.0); })) * 31.0)); }));
return Value(({ double t261880 = ({ double t261878 = f5343(car3_106288, dist_106289, undefined); (t261878 * num((equal(dist_106289, Value(2.0)) ? own22_106292 : Value(1.0)))); }); (t261880 * (1.0 + ((0.01 + (0.02 * w_106294)) * (1.0 - (num(({ const Value t261879 = get(car3_106288, NM(2051), SITE(171592)); truthy(t261879) ? t261879 : Value(0.0); })) / 100.0))))); }));
}
// function 160489
Value w19043(const Call& c) { (void)c;     Value q2_106384 = c[0]; 
return Value(!truthy(({ const Value t262040 = regex(TX(15579), ""); ({ const Value t262041[] = {get(q2_106384, NM(706), SITE(171702))}; invoke(t262040, NM(231), SITE(171703), t262041, uint32_t(1)); }); })));
}
// function 161097
Value w19190(const Call& c) { Globals& G = *now_; (void)c;   const Value b_106549 = c.fn->held_()[0];  Value f3_106556 = c[0]; 
return Value((({ Value t262413 = get(element(G.FAULTS_5092, f3_106556), NM(555), SITE(171998)); (num(t262413) * num(({ const Value t262412 = element(b_106549, get(element(G.FAULTS_5092, f3_106556), NM(1849), SITE(171999))); truthy(t262412) ? t262412 : Value(0.0); }))); }) * 0.5));
}
// look 161241
Value w19209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106612 = c[0]; Value id_106613 = c[1]; 
(void)({ const Value t262647[] = {s2_106612}; call(G.free2_5247, undefined, t262647, uint32_t(1)); });
Value c2_106614 = ({ const Value t262648[] = {s2_106612, id_106613}; call(G.own8_5174, undefined, t262648, uint32_t(2)); });
(void)({ const Value t262649[] = {({ const Value t262653 = ({ const Value t262650 = c2_106614; !truthy(t262650) ? t262650 : Value(!truthy(get(c2_106614, NM(1995), SITE(172170)))); }); !truthy(t262653) ? t262653 : Value(({ Value t262652 = get(c2_106614, NM(581), SITE(172171)); less(t262652, ({ const Value t262651[] = {s2_106612}; call(G.stamp2_5173, undefined, t262651, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262649, uint32_t(2)); });
if (truthy(get(c2_106614, NM(2009), SITE(172172)))) {
{
(void)({ const Value t262654 = G.W8_5325; ({ const Value t262655[] = {s2_106612, c2_106614, TX(2976)}; invoke(t262654, NM(1984), SITE(172173), t262655, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262656[] = {s2_106612}; call(G.evening_5248, undefined, t262656, uint32_t(1)); });
(void)({ const Value t262657[] = {c2_106614, Value(0.05)}; call(G.learn_5192, undefined, t262657, uint32_t(2)); });
double n3_106615 = 0.0;
for (Walk t262658(get(c2_106614, NM(1992), SITE(172174))); t262658.next();) { Value x_106616 = t262658.now();
{
if (truthy(({ const bool t262660 = !truthy(get(x_106616, NM(1976), SITE(172175))); !t262660 ? Value(t262660) : ({ const Value t262659[] = {c2_106614, x_106616}; call(G.plain10_5201, undefined, t262659, uint32_t(2)); }); }))) {
{
(void)({ const bool t262661 = true; set(x_106616, NM(1976), Value(t262661), SITE(172176)); t262661; });
(n3_106615 = (n3_106615 + 1.0));
}
}
if (truthy(({ const Value t262662 = get(x_106616, NM(1976), SITE(172177)); !truthy(t262662) ? t262662 : Value(!truthy(get(x_106616, NM(1956), SITE(172178)))); }))) {
{
(void)({ const Value t262666 = ({ const Value t262663[] = {({ Value t262665 = add(({ const Value t262664 = get(x_106616, NM(146), SITE(172179)); truthy(t262664) ? t262664 : Value(0.0); }), Value(0.1)); add(t262665, Value(((0.5 * num(get(c2_106614, NM(2051), SITE(172180)))) / 100.0))); })}; call(G.r2_5056, undefined, t262663, uint32_t(1)); }); set(x_106616, NM(146), t262666, SITE(172181)); t262666; });
if ((less(get(c2_106614, NM(2051), SITE(172182)), Value(70.0), 3) || less(get(x_106616, NM(146), SITE(172183)), Value(1.0), 3))) {
{
(void)({ const bool t262667 = true; set(x_106616, NM(1956), Value(t262667), SITE(172184)); t262667; });
(n3_106615 = (n3_106615 + 1.0));
}
}
}
}
}
}
(void)({ const Value t262669 = ({ const Value t262668[] = {s2_106612}; call(G.stamp2_5173, undefined, t262668, uint32_t(1)); }); set(c2_106614, NM(2004), t262669, SITE(172185)); t262669; });
if (truthy(n3_106615)) {
(void)({ const Value t262670[] = {s2_106612, glue({TX(15701), ({ const Value t262671[] = {get(c2_106614, NM(141), SITE(172186))}; call(G.the_5080, undefined, t262671, uint32_t(1)); }), TX(2834), ({ const Value t262678 = ({ const Value t262676 = ({ const Value t262674 = ({ const Value t262672 = get(c2_106614, NM(1992), SITE(172187)); ({ const Value t262673[] = {Value(function(w19210, "", 1, {}, 2))}; invoke(t262672, NM(53), SITE(172188), t262673, uint32_t(1)); }); }); ({ const Value t262675[] = {Value(function(w19211, "", 1, {s2_106612, c2_106614}, 2))}; invoke(t262674, NM(16), SITE(172189), t262675, uint32_t(1)); }); }); ({ const Value t262677[] = {Value((-2.0))}; invoke(t262676, NM(232), SITE(172190), t262677, uint32_t(1)); }); }); ({ const Value t262679[] = {TX(231)}; invoke(t262678, NM(17), SITE(172191), t262679, uint32_t(1)); }); })})}; call(G.note_5136, undefined, t262670, uint32_t(2)); });
}
return undefined;
}
// next 161808
Value w19263(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106788 = c[0]; 
Value e_106789 = get(s2_106788, NM(2113), SITE(172781));
(void)({ const Value t263456[] = {Value(equal(({ Value t263458; t263458 = ({ const Value t263459 = e_106789; if (t263459.none()) goto L263457; get(t263459, NM(1820), SITE(172782)); }); L263457: t263458; }), TX(3404))), TX(15690)}; call(G.need2_5246, undefined, t263456, uint32_t(2)); });
(void)f5460(s2_106788);
return undefined;
}
// level 161833
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106795 = c[0]; Value v_106796 = c[1]; 
(void)({ const Value t263471[] = {s2_106795}; call(G.free2_5247, undefined, t263471, uint32_t(1)); });
(void)({ const Value t263473 = ({ const Value t263472[] = {Value(num(v_106796)), Value(0.0), Value(4.0)}; call(G.clamp31_5055, undefined, t263472, uint32_t(3)); }); set(s2_106795, NM(449), t263473, SITE(172797)); t263473; });
return undefined;
}
// buildPrice 162765
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106901 = c[0]; 
return ({ const Value t263664[] = {Value(({ double t263669 = ({ double t263667 = (num(get(({ Value t263665 = G.CARS4_5070; element(t263665, get(c2_106901, NM(141), SITE(172960))); }), NM(1996), SITE(172961))) * 0.18); (t263667 + (num(get(({ Value t263666 = G.CARS4_5070; element(t263666, get(c2_106901, NM(141), SITE(172962))); }), NM(113), SITE(172963))) * 0.1)); }); (t263669 + (num(get(({ Value t263668 = G.CARS4_5070; element(t263668, get(c2_106901, NM(141), SITE(172964))); }), NM(2095), SITE(172965))) * 0.25)); }))}; call(G.round52_5060, undefined, t263664, uint32_t(1)); });
}
// function 163098
Value w19423(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0]; const Value k_107102 = c.fn->held_()[1];  Value j_107118 = c[0]; 
return Value((((((((!(equal(j_107118, TX(3273)) && (less(get(c2_107101, NM(1917), SITE(174071)), Value(75.0), 1) || less(get(c2_107101, NM(1917), SITE(174072)), Value(0.0), 2))) && !(equal(j_107118, TX(3264)) && less(get(c2_107101, NM(1917), SITE(174073)), Value(90.0), 1))) && !truthy(({ const bool t264773 = equal(j_107118, TX(3263)); !t264773 ? Value(t264773) : ({ const bool t264772 = (less(get(c2_107101, NM(1917), SITE(174074)), Value(45.0), 1) || less(get(k_107102, NM(2094), SITE(174075)), Value(100000.0), 1)); t264772 ? Value(t264772) : get(c2_107101, NM(87), SITE(174076)); }); }))) && !truthy(({ const Value t264776 = get(c2_107101, NM(2039), SITE(174077)); !truthy(t264776) ? t264776 : ({ const Value t264774 = listed({TX(3273), TX(3264)}); ({ const Value t264775[] = {j_107118}; invoke(t264774, NM(306), SITE(174078), t264775, uint32_t(1)); }); }); }))) && !truthy(({ const Value t264779 = get(c2_107101, NM(430), SITE(174079)); !truthy(t264779) ? t264779 : ({ const Value t264777 = listed({TX(3273), TX(3264)}); ({ const Value t264778[] = {j_107118}; invoke(t264777, NM(306), SITE(174080), t264778, uint32_t(1)); }); }); }))) && !(equal(j_107118, TX(60)) && less(get(c2_107101, NM(1924), SITE(174081)), Value(80.0), 1))) && !(equal(j_107118, TX(2801)) && less(get(c2_107101, NM(1999), SITE(174082)), Value(75.0), 1))) && !(equal(j_107118, TX(2799)) && less(get(c2_107101, NM(2001), SITE(174083)), Value(75.0), 1))));
}
// function 163162
Value w19467(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107187 = c.fn->held_()[0];  Value x_107196 = c[0]; 
return made(SHAPE(2624), {TX(2596), get(get(x_107196, NM(1072), SITE(174346)), NM(141), SITE(174347)), ({ const Value t265002[] = {get(x_107196, NM(1072), SITE(174348))}; call(G.coatOf_5149, undefined, t265002, uint32_t(1)); }), ({ const Value t265003[] = {get(get(x_107196, NM(1072), SITE(174349)), NM(141), SITE(174350))}; call(G.carName_5076, undefined, t265003, uint32_t(1)); }), glue({({ const Value t265004[] = {get(x_107196, NM(547), SITE(174351))}; call(G.money_5059, undefined, t265004, uint32_t(1)); }), TX(2753), get(({ Value t265005 = G.CARS4_5070; element(t265005, get(get(x_107196, NM(1072), SITE(174352)), NM(141), SITE(174353))); }), NM(422), SITE(174354)), TX(2834), (({ Value t265006 = get(x_107196, NM(547), SITE(174356)); less(t265006, get(s2_107187, NM(1966), SITE(174357)), 1); }) ? TX(16266) : get(x_107196, NM(131), SITE(174355)))}), listed({({ const Value t265007[] = {({ const Value t265008[] = {get(get(x_107196, NM(1072), SITE(174358)), NM(141), SITE(174359))}; call(G.carName_5076, undefined, t265008, uint32_t(1)); }), listed({TX(3704), get(x_107196, NM(50), SITE(174360))})}; call(G.go_5317, undefined, t265007, uint32_t(2)); })})});
}
// dying 164101
Value w19579(const Call& c) { (void)c;     Value t_107438 = c[0]; 
double q2_107439 = Jmod(num(t_107438), 11.0);
return Value(((q2_107439 < 1.6) ? (((std::sin((q2_107439 * 41.0)) * std::sin((q2_107439 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_107439 < 7.5) ? 1.0 : ((q2_107439 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_107439 * 60.0))))) : 1.0))));
}
// function 164652
Value w19662(const Call& c) { (void)c;     Value c2_107675 = c[0]; 
if (truthy(get(get(c2_107675, NM(78), SITE(175889)), NM(4050), SITE(175890)))) {
return undefined;
}
(void)({ const Value t266369 = c2_107675; ({ const Value t266370[] = {TX(1243), Value(function(w19663, "", 1, {c2_107675}, 2))}; invoke(t266369, NM(2286), SITE(175891), t266370, uint32_t(2)); }); });
return undefined;
}
// folds 165118
Value w19755(const Call& c) { (void)c;     Value p_107829 = c[0]; Value l_107830 = c[1]; Value t266711 = c[2]; if (t266711.undef()) t266711 = TX(16493); Value c2_107831 = t266711; 
for (Walk t266712(l_107830); t266712.next();) { Value q2_107832 = t266712.now();
(void)({ const Value t266713 = p_107829; ({ const Value t266714[] = {q2_107832, Value(0.0), c2_107831, Value(0.009)}; invoke(t266713, NM(248), SITE(176138), t266714, uint32_t(4)); }); });
}
return undefined;
}
// function 165616
Value w19805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107968 = c[0]; 
double a2_107969 = (truthy(get(get(c2_107968, NM(78), SITE(176387)), NM(3541), SITE(176388))) ? 0.5 : (num(get(c2_107968, NM(153), SITE(176386))) * 1.9)); double R5_107970 = 1.08; double Y_107971 = ({ Value t267088 = get(get(c2_107968, NM(561), SITE(176389)), NM(119), SITE(176390)); (num(t267088) - ({ double t267087 = (G.HIGH6_5409 - 0.45); (t267087 * num(get(get(c2_107968, NM(561), SITE(176391)), NM(164), SITE(176392)))); })); });
(void)({ const Value t267089 = get(c2_107968, NM(254), SITE(176393)); ({ const Value t267090[] = {({ const Value t267091 = c2_107968; ({ const Value t267092[] = {get(get(c2_107968, NM(794), SITE(176394)), NM(1720), SITE(176395))}; invoke(t267091, NM(114), SITE(176396), t267092, uint32_t(1)); }); }), Value(Y_107971), Value(function(w19806, "", 1, {Value(a2_107969), Value(R5_107970)}, 2))}; invoke(t267089, NM(54), SITE(176397), t267090, uint32_t(3)); }); });
return undefined;
}
// at 165883
Value w19845(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108101 = c.fn->held_()[0]; const Value t0_108103 = c.fn->held_()[1]; const Value x_108102 = c.fn->held_()[2];  Value t_108104 = c[0]; 
return made(SHAPE(2661), {({ const Value t267335 = w_108101; ({ const Value t267336[] = {t_108104}; invoke(t267335, NM(54), SITE(176602), t267336, uint32_t(1)); }); }), made(SHAPE(2662), {Value(less(t_108104, t0_108103, 0)), ({ const Value t267337[] = {t_108104, t0_108103, add(t0_108103, Value(2.4))}; call(G.on4_5407, undefined, t267337, uint32_t(3)); })}), (truthy(({ const Value t267338[] = {t_108104, t0_108103, add(t0_108103, Value(2.4))}; call(G.on4_5407, undefined, t267338, uint32_t(3)); })) ? listed({Value(function(w19846, "", 1, {x_108102, t_108104}, 2))}) : Value(array()))});
}
// OWNED 166028
Value w19903(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5506;
}
// function 168042
Value w20179(const Call& c) { Globals& G = *now_; (void)c;   const Value what_108840 = c.fn->held_()[0]; const Value t_108837 = c.fn->held_()[1];  Value p2_108845 = c[0]; 
(void)({ const Value t269576[] = {p2_108845, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1791, undefined, t269576, uint32_t(3)); });
(void)({ const Value t269577[] = {p2_108845, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1791, undefined, t269577, uint32_t(3)); });
(void)({ const Value t269578 = p2_108845; ({ const Value t269579[] = {Value(0.0), Value((-1.38)), Value(function(w20180, "", 1, {what_108840}, 2)), Value((0.04 * std::sin((num(t_108837) * 2.2))))}; invoke(t269578, NM(458), SITE(178153), t269579, uint32_t(4)); }); });
return undefined;
}
// z 168704
Value f20251(double a2_109023, Value c2_109016) { 
return glue({TX(94), c2_109016, TX(1), Value(a2_109023), TX(22)});
}
// view 169254
Value w20269(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109083 = c.fn->held_()[0];  Value t_109088 = c[0]; 
return ({ const Value t269985 = a2_109083; ({ const Value t269986[] = {add(t_109088, Value(G.HALF8_5616))}; invoke(t269985, NM(348), SITE(178405), t269986, uint32_t(1)); }); });
}
// function 169747
Value w20339(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109252 = c[0]; 
const Value t270321 = c2_109252; needObject(t270321); Value P15_109253 = get(t270321, NM(794), SITE(178672)); Value G17_109254 = get(t270321, NM(452), SITE(178673)); Value x_109255 = add(get(P15_109253, NM(160), SITE(178674)), Value(0.7)); Value w_109256 = ({ const Value t270322[] = {TX(2958), get(P15_109253, NM(476), SITE(178675))}; construct(G.Way2_5384, t270322, uint32_t(2)); });
(void)({ const Value t270325 = ({ const Value t270323 = w_109256; ({ const Value t270324[] = {x_109255}; invoke(t270323, NM(1062), SITE(178676), t270324, uint32_t(1)); }); }); ({ const Value t270326[] = {Value((-1.0))}; invoke(t270325, NM(801), SITE(178677), t270326, uint32_t(1)); }); });
Value t0_109257 = get(w_109256, NM(153), SITE(178678));
(void)({ const Value t270333 = ({ const Value t270331 = ({ const Value t270329 = ({ const Value t270327 = w_109256; ({ const Value t270328[] = {TX(1015), Value(3.4), made(SHAPE(143), {TX(1104), TX(668)})}; invoke(t270327, NM(1066), SITE(178679), t270328, uint32_t(3)); }); }); ({ const Value t270330[] = {TX(1086), Value(1.8)}; invoke(t270329, NM(1066), SITE(178680), t270330, uint32_t(2)); }); }); ({ const Value t270332[] = {get(P15_109253, NM(476), SITE(178681))}; invoke(t270331, NM(1062), SITE(178682), t270332, uint32_t(1)); }); }); invoke(t270333, NM(76), SITE(178683), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109256, NM(153), SITE(178684)), listed({listed({add(t0_109257, Value(3.5)), TX(2958), TX(16905)})}), Value(array()), Value(function(w20340, "at", 1, {w_109256, x_109255, G17_109254, t0_109257}, 2))});
}
// open 170403
Value w20453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_109537 = c[0]; Value t271130 = c[1]; if (t271130.undef()) t271130 = null; Value only2_109538 = t271130; 
(void)({ const Value t271131 = room8_109537; set(self, NM(446), t271131, SITE(179359)); t271131; });
Value c2_109539 = get(self, NM(2070), SITE(179360));
if ((!truthy(c2_109539) || !truthy(get(self, NM(790), SITE(179361))))) {
return get(self, NM(4092), SITE(179362));
}
if (!equal(get(self, NM(2042), SITE(179363)), c2_109539)) {
{
(void)({ const Value t271132 = c2_109539; set(self, NM(2042), t271132, SITE(179364)); t271132; });
(void)({ const Value t271133 = get(self, NM(4090), SITE(179365)); invoke(t271133, NM(199), SITE(179366), nullptr, uint32_t(0)); });
(void)({ const Value t271134 = get(self, NM(554), SITE(179367)); invoke(t271134, NM(199), SITE(179368), nullptr, uint32_t(0)); });
(void)({ const Value t271135 = construct(global(NM(483), SITE(179369)), nullptr, uint32_t(0)); set(self, NM(2180), t271135, SITE(179370)); t271135; });
}
}
Value id_109540 = (truthy(only2_109538) ? ({ const Value t271138 = ({ const Value t271137 = ({ Arr* t271136 = array(1); spread(t271136, only2_109538); Value{t271136}; }); invoke(t271137, NM(68), SITE(179371), nullptr, uint32_t(0)); }); invoke(t271138, NM(17), SITE(179372), nullptr, uint32_t(0)); }) : room8_109537);
if (truthy(({ const Value t271143 = ({ const Value t271139 = get(self, NM(554), SITE(179373)); ({ const Value t271140[] = {id_109540}; invoke(t271139, NM(58), SITE(179374), t271140, uint32_t(1)); }); }); truthy(t271143) ? t271143 : Value(({ Value t271142 = get(self, NM(1595), SITE(179375)); less(t271142, ({ const Value t271141 = global(NM(541), SITE(179376)); invoke(t271141, NM(577), SITE(179377), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4092), SITE(179378));
}
(void)({ const Value t271144 = get(self, NM(554), SITE(179379)); ({ const Value t271145[] = {id_109540}; invoke(t271144, NM(241), SITE(179380), t271145, uint32_t(1)); }); });
return ({ const Value t271150 = ({ const Value t271148 = ({ const Value t271146 = self; ({ const Value t271147[] = {c2_109539, room8_109537, only2_109538}; invoke(t271146, NM(738), SITE(179381), t271147, uint32_t(3)); }); }); ({ const Value t271149[] = {Value(function(w20454, "", 1, {id_109540, self}, 2))}; invoke(t271148, NM(2666), SITE(179382), t271149, uint32_t(1)); }); }); set(self, NM(4092), t271150, SITE(179383)); t271150; });
}
// function 171124
Value w20559(const Call& c) { (void)c;   const Value R5_109827 = c.fn->held_()[0]; const Value G17_109825 = c.fn->held_()[1]; const double up6_109833 = num(c.fn->held_()[2]); const Value a2_109829 = c.fn->held_()[3];  Value p2_109874 = c[0]; 
return ({ const Value t272550 = R5_109827; ({ const Value t272551[] = {p2_109874, G17_109825, Value(up6_109833), a2_109829}; invoke(t272550, NM(1761), SITE(180745), t272551, uint32_t(4)); }); });
}
// pushed2 171725
Value w20681(const Call& c) { (void)c;     Value G17_110198 = c[0]; 
return get(G17_110198, NM(93), SITE(181495));
}
// won 172023
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value d_110303 = c[0]; 
return made(SHAPE(2692), {({ Value t273487 = made(SHAPE(2773), {(truthy(get(d_110303, NM(1678), SITE(181617))) ? TX(17050) : TX(17051)), glue({({ const Value t273486 = get(d_110303, NM(2136), SITE(181618)); truthy(t273486) ? t273486 : TX(17052); }), TX(17053)}), TX(17054)}); element(t273487, get(d_110303, NM(57), SITE(181619))); }), (equal(get(d_110303, NM(57), SITE(181620)), TX(3297)) ? listed({({ const Value t273488[] = {d_110303, made(SHAPE(2772), {TX(3387), ({ const Value t273489[] = {d_110303, Value(0.1), Value(15.0)}; call(G.late_5726, undefined, t273489, uint32_t(3)); }), Value(0.0), ({ const Value t273490[] = {d_110303, G.clock4_7532}; call(G.raced2_5724, undefined, t273490, uint32_t(2)); })})}; call(G.at14_5727, undefined, t273488, uint32_t(2)); }), ({ const Value t273491[] = {d_110303, made(SHAPE(2772), {TX(3387), ({ const Value t273492[] = {d_110303, Value(0.5), Value(15.6)}; call(G.late_5726, undefined, t273492, uint32_t(3)); }), Value(0.0), ({ const Value t273493[] = {d_110303, G.book_7533}; call(G.raced2_5724, undefined, t273493, uint32_t(2)); })})}; call(G.at14_5727, undefined, t273491, uint32_t(2)); })}) : listed({({ const Value t273494[] = {d_110303, made(SHAPE(2772), {TX(3387), ({ const Value t273495[] = {d_110303, Value(0.1), Value(18.4)}; call(G.late_5726, undefined, t273495, uint32_t(3)); }), Value(0.0), ({ const Value t273496[] = {d_110303, G.home_7530}; call(G.raced2_5724, undefined, t273496, uint32_t(2)); })})}; call(G.at14_5727, undefined, t273494, uint32_t(2)); }), ({ const Value t273497[] = {d_110303, made(SHAPE(2772), {TX(3387), ({ const Value t273498[] = {d_110303, Value(0.4), Value(18.6)}; call(G.late_5726, undefined, t273498, uint32_t(3)); }), Value(0.0), ({ const Value t273499[] = {d_110303, G.cup2_7531}; call(G.raced2_5724, undefined, t273499, uint32_t(2)); })})}; call(G.at14_5727, undefined, t273497, uint32_t(2)); })}))});
}
// hen 172267
Value w20762(const Call& c) { Globals& G = *now_; (void)c;     Value p_110374 = c[0]; Value a2_110375 = c[1]; Value b_110376 = c[2]; Value o_110377 = c[3]; 
return ({ const Value t273806[] = {p_110374, a2_110375, b_110376, Value(function(w20763, "", 2, {o_110377}, 2))}; call(G.px2_5750, undefined, t273806, uint32_t(4)); });
}
// box 172830
Value w20839(const Call& c) { (void)c;     Value v_110754 = c[0]; 
return listed({Value((((-num(v_110754)) / 2.0) - 0.5)), Value(((num(v_110754) / 2.0) + 1.8))});
}
// function 173933
Value w20980(const Call& c) { (void)c;     Value q2_111386 = c[0]; 
return element(q2_111386, 1.0);
}
// function 174086
Value w20997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_111416 = c.fn->held_()[0];   
return Value((num(till2_111416) - num(get(self, NM(153), SITE(183819)))));
}
// live 175155
Value w21137(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112030 = c.fn->held_()[0];  Value p_112031 = c[0]; Value t_112032 = c[1]; 
double x_112033 = 5.8; double tail3_112034 = (x_112033 - (num(({ const Value t277985[] = {get(q2_112030, NM(994), SITE(184720))}; call(G.long3_5880, undefined, t277985, uint32_t(1)); })) / 2.0));
(void)({ const Value t277986[] = {p_112031, get(q2_112030, NM(994), SITE(184721)), Value(x_112033), Value(1.0), made(SHAPE(874), {Value(1.0)})}; call(G.auto_5882, undefined, t277986, uint32_t(5)); });
if ((!truthy(get(({ Value t277987 = G.ART_971; element(t277987, get(get(q2_112030, NM(994), SITE(184722)), NM(141), SITE(184723))); }), NM(399), SITE(184724))) || !equal(get(get(q2_112030, NM(994), SITE(184725)), NM(141), SITE(184726)), Value(35.0)))) {
(void)({ const Value t277988[] = {p_112031, t_112032, Value((tail3_112034 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5885, undefined, t277988, uint32_t(11)); });
}
double a2_112035 = Jmax(0.7, (tail3_112034 - 1.05));
(void)({ const Value t277989[] = {p_112031, t_112032, get(q2_112030, NM(50), SITE(184727)), listed({listed({Value(0.0), Value((a2_112035 - 1.4))}), listed({Value(1.3), Value(a2_112035)}), listed({Value(9.0), Value(a2_112035)})}), made(SHAPE(578), {(less(t_112032, Value(5.4), 0) ? TX(4431) : TX(800))})}; call(G.walk4_5879, undefined, t277989, uint32_t(5)); });
return undefined;
}
// back 175354
Value w21177(const Call& c) { Globals& G = *now_; (void)c;     Value p_112130 = c[0]; 
(void)({ const Value t278168[] = {p_112130, Value(1.5), Value(0.42)}; call(G.board9_5900, undefined, t278168, uint32_t(3)); });
(void)({ const double t278169 = 0.4; set(get(p_112130, NM(7), SITE(184795)), NM(30), Value(t278169), SITE(184796)); t278169; });
(void)({ const Value t278170 = p_112130; ({ const Value t278171[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6374), Value(0.006)}; invoke(t278170, NM(196), SITE(184797), t278171, uint32_t(7)); }); });
(void)({ const double t278172 = 1.0; set(get(p_112130, NM(7), SITE(184798)), NM(30), Value(t278172), SITE(184799)); t278172; });
(void)({ const Value t278173 = p_112130; ({ const Value t278174[] = {Value(1.27), Value(0.1), Value(function(w21178, "", 1, {}, 2))}; invoke(t278173, NM(458), SITE(184800), t278174, uint32_t(3)); }); });
(void)({ const Value t278175 = p_112130; ({ const Value t278176[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4232), Value(0.004)}; invoke(t278175, NM(204), SITE(184801), t278176, uint32_t(3)); }); });
(void)({ const Value t278177 = p_112130; ({ const Value t278178[] = {Value(0.4), Value(0.07), Value(function(w21179, "", 1, {}, 2)), Value(0.25)}; invoke(t278177, NM(458), SITE(184802), t278178, uint32_t(4)); }); });
return undefined;
}
// function 175729
Value w21241(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112285 = c[0]; 
(void)({ const Value t278677 = p3_112285; ({ const Value t278678[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4547), G.INK21_5868, Value(0.02)}; invoke(t278677, NM(158), SITE(184997), t278678, uint32_t(7)); }); });
(void)({ const Value t278679 = p3_112285; ({ const Value t278680[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17651), G.INK21_5868}; invoke(t278679, NM(158), SITE(184998), t278680, uint32_t(6)); }); });
return undefined;
}
// function 175735
Value w21242(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112286 = c[0]; 
(void)({ const Value t278681 = p2_112286; ({ const Value t278682[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t278681, NM(341), SITE(184999), t278682, uint32_t(3)); }); });
for (Walk t278683(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t278683.next();) { const Value t278684 = listOf(t278683.now()); Value a2_112287 = element(t278684, 0.0); Value b_112288 = element(t278684, 1.0);
(void)({ const Value t278685 = p2_112286; ({ const Value t278686[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_112287, b_112288})}), TX(1723), Value(0.03)}; invoke(t278685, NM(285), SITE(185000), t278686, uint32_t(3)); }); });
}
(void)({ const Value t278687 = p2_112286; ({ const Value t278688[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4547), G.INK21_5868, Value(0.02)}; invoke(t278687, NM(158), SITE(185001), t278688, uint32_t(7)); }); });
(void)({ const Value t278689 = p2_112286; ({ const Value t278690[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1722)}; invoke(t278689, NM(143), SITE(185002), t278690, uint32_t(4)); }); });
(void)({ const Value t278691 = p2_112286; ({ const Value t278692[] = {Value(0.12), Value(1.58), Value(0.11), TX(1722)}; invoke(t278691, NM(143), SITE(185003), t278692, uint32_t(4)); }); });
(void)({ const Value t278693 = p2_112286; ({ const Value t278694[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1783), Value(0.0)}; invoke(t278693, NM(143), SITE(185004), t278694, uint32_t(5)); }); });
(void)({ const Value t278695 = p2_112286; ({ const Value t278696[] = {Value(0.12), Value(1.58), Value(0.03), TX(1783), Value(0.0)}; invoke(t278695, NM(143), SITE(185005), t278696, uint32_t(5)); }); });
(void)({ const Value t278697 = p2_112286; ({ const Value t278698[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5669)}; invoke(t278697, NM(158), SITE(185006), t278698, uint32_t(5)); }); });
(void)({ const Value t278699 = p2_112286; ({ const Value t278700[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5275)}; invoke(t278699, NM(158), SITE(185007), t278700, uint32_t(5)); }); });
return undefined;
}
// function 176162
Value w21315(const Call& c) { (void)c;   const Value E2_112480 = c.fn->held_()[0]; const Value t_112482 = c.fn->held_()[1];  Value p2_112489 = c[0]; 
return ({ const Value t279260 = E2_112480; ({ const Value t279261[] = {p2_112489, t_112482}; invoke(t279260, NM(511), SITE(185310), t279261, uint32_t(2)); }); });
}
// KITCHEN 176623
Value w21355(const Call& c) { (void)c;     Value t279615 = c[0]; if (t279615.undef()) t279615 = Value(object()); const Value t279616 = t279615; needObject(t279616); Value stop2_112704 = get(t279616, NM(1085), SITE(185469)); Value morning_112705 = get(t279616, NM(4139), SITE(185470)); 
return made(SHAPE(2849), {(truthy(morning_112705) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_112705) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_112705) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_112704) ? listed({listed({Value(1.4), TX(4466), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4475), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4475), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4475), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4475), Value((-18.0)), Value(0.7)})})), Value(function(w21356, "back", 3, {morning_112705, stop2_112704}, 2)), Value(function(w21359, "live", 3, {stop2_112704, morning_112705}, 2)), (truthy(morning_112705) ? null : Value(function(w21362, "", 1, {}, 2)))});
}
// function 177176
Value w21453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_112928 = c.fn->held_()[0];  Value p2_112929 = c[0]; 
return ({ const Value t280408[] = {p2_112929, made(SHAPE(921), {(less(a2_112928, Value(1.5), 0) ? TX(3926) : TX(17486))})}; call(G.mug_1800, undefined, t280408, uint32_t(2)); });
}
// over 177553
Value w21516(const Call& c) { (void)c;     Value p_113080 = c[0]; 
for (Walk t280893(listed({Value(4.4), Value(6.6)})); t280893.next();) { Value a2_113081 = t280893.now();
(void)({ const Value t280894 = p_113080; ({ const Value t280895[] = {add(a2_113081, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t280894, NM(240), SITE(186040), t280895, uint32_t(5)); }); });
}
(void)({ const Value t280896 = p_113080; ({ const Value t280897[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t280896, NM(240), SITE(186041), t280897, uint32_t(5)); }); });
return undefined;
}
// over 177889
Value w21577(const Call& c) { (void)c;     Value p_113273 = c[0]; 
return ({ const Value t281327 = p_113273; ({ const Value t281328[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t281327, NM(240), SITE(186244), t281328, uint32_t(5)); }); });
}
// function 178132
Value w21628(const Call& c) { Globals& G = *now_; (void)c;     Value p_113440 = c[0]; Value w_113441 = c[1]; Value h4_113442 = c[2]; 
(void)({ const Value t281754[] = {p_113440, w_113441, h4_113442, made(SHAPE(2921), {Value(0.5), Value(0.0)})}; call(G.FAR13_5974, undefined, t281754, uint32_t(4)); });
(void)({ const Value t281755 = p_113440; ({ const Value t281756[] = {Value((-0.1)), Value((num(h4_113442) * 0.06)), add(w_113441, Value(0.2)), Value((num(h4_113442) * 0.9)), TX(4216), Value(0.0)}; invoke(t281755, NM(158), SITE(186435), t281756, uint32_t(6)); }); });
(void)({ const Value t281757 = p_113440; ({ const Value t281758[] = {Value(0.1), Value((num(h4_113442) * 0.3)), Value(1.85), Value((num(h4_113442) * 0.6)), ({ const Value t281759 = p_113440; ({ const Value t281760[] = {Value(0.0), Value((num(h4_113442) * 0.3)), Value(0.0), Value((num(h4_113442) * 0.9)), listed({Value(0.0), TX(17942)}), listed({Value(0.4), TX(18174)}), listed({Value(1.0), TX(17944)})}; invoke(t281759, NM(266), SITE(186436), t281760, uint32_t(7)); }); }), Value(0.0)}; invoke(t281757, NM(158), SITE(186437), t281758, uint32_t(6)); }); });
(void)({ const Value t281761 = p_113440; ({ const Value t281762[] = {Value(0.92), Value((num(h4_113442) * 0.2)), Value(0.06), Value((num(h4_113442) * 0.74)), TX(432), Value(0.0)}; invoke(t281761, NM(158), SITE(186438), t281762, uint32_t(6)); }); });
return undefined;
}
// function 178335
Value w21670(const Call& c) { Globals& G = *now_; (void)c;     Value p_113568 = c[0]; Value w_113569 = c[1]; Value h4_113570 = c[2]; 
(void)({ const Value t282077[] = {p_113568, w_113569, h4_113570, TX(18217)}; call(G.speck2_5977, undefined, t282077, uint32_t(4)); });
(void)({ const Value t282078 = p_113568; ({ const Value t282079[] = {Value((-0.1)), Value((num(h4_113570) * 0.74)), add(w_113569, Value(0.2)), Value((num(h4_113570) * 0.13)), TX(18178), Value(0.0)}; invoke(t282078, NM(158), SITE(186599), t282079, uint32_t(6)); }); });
for (Walk t282080(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t282080.next();) { const Value t282081 = listOf(t282080.now()); Value a2_113571 = element(t282081, 0.0); Value b_113572 = element(t282081, 1.0);
{
(void)({ const Value t282082 = p_113568; ({ const Value t282083[] = {a2_113571, Value((num(h4_113570) * num(b_113572))), Value(0.022), TX(18218), G.INK22_5923, Value(0.002)}; invoke(t282082, NM(143), SITE(186600), t282083, uint32_t(6)); }); });
(void)({ const Value t282084 = p_113568; ({ const Value t282085[] = {a2_113571, Value((num(h4_113570) * num(b_113572))), Value(0.015), TX(18219), Value(0.0)}; invoke(t282084, NM(143), SITE(186601), t282085, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178850
Value w21760(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_113846 = c.fn->held_()[0];  const Value t282825 = listOf(c[0]); Value w_113847 = element(t282825, 0.0); Value t_113848 = element(t282825, 1.0); 
return glue({TX(2780), (truthy(w_113847) ? glue({TX(13988), ({ const Value t282826[] = {({ const Value t282827[] = {w_113847}; call(G.NAME3_5990, undefined, t282827, uint32_t(1)); })}; call(h4_113846, undefined, t282826, uint32_t(1)); }), TX(18292)}) : TX(2)), ({ const Value t282828[] = {t_113848}; call(h4_113846, undefined, t282828, uint32_t(1)); }), TX(2722)});
}
// function 178984
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value __113880 = c[0]; Value n3_113881 = c[1]; 
return glue({({ const Value t283029[] = {Value(({ Value t283031 = ({ const Value t283030[] = {n3_113881}; call(G.num4_5996, undefined, t283030, uint32_t(1)); }); (num(t283031) * num(element(get(get(G.U_21, NM(726), SITE(187385)), NM(439), SITE(187386)), 0.0))); }))}; call(G.near12_5995, undefined, t283029, uint32_t(1)); }), TX(18316)});
}
// function 179191
Value w21820(const Call& c) { (void)c;   const double id_113924 = num(c.fn->held_()[0]);  Value l_113929 = c[0]; 
return Value(equal(get(l_113929, NM(50), SITE(187661)), Value(id_113924)));
}
// function 179518
Value w21888(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_114078 = c.fn->held_()[0];   
return ({ const Value t283983 = ({ const Value t283981 = get(g_114078, NM(2031), SITE(188433)); ({ const Value t283982[] = {Value(function(w21889, "", 1, {self}, 2))}; invoke(t283981, NM(16), SITE(188434), t283982, uint32_t(1)); }); }); ({ const Value t283984[] = {TX(2)}; invoke(t283983, NM(17), SITE(188435), t283984, uint32_t(1)); }); });
}
// w 179587
Value f21921(Value x_114152, Value y_114153, double lead_114142) { 
return (less(x_114152, y_114153, 1) ? TX(18469) : (less(x_114152, y_114153, 0) ? glue({TX(18470), ({ const Value t284200 = Value(std::fabs(lead_114142)); ({ const Value t284201[] = {Value(2.0)}; invoke(t284200, NM(195), SITE(188636), t284201, uint32_t(1)); }); }), TX(16389)}) : TX(18471)));
}
// chips 179632
Value w21939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_114203 = c[0]; 
return glue({TX(18535), ({ const Value t284317 = ({ const Value t284315 = l_114203; ({ const Value t284316[] = {Value(function(w21940, "", 1, {}, 2))}; invoke(t284315, NM(16), SITE(188751), t284316, uint32_t(1)); }); }); ({ const Value t284318[] = {TX(2)}; invoke(t284317, NM(17), SITE(188752), t284318, uint32_t(1)); }); }), TX(2767)});
}
// function 179642
Value w21945(const Call& c) { (void)c;     Value c2_114218 = c[0]; 
return ({ const Value t284353 = ({ const Value t284352 = get(c2_114218, NM(2137), SITE(188811)); truthy(t284352) ? t284352 : Value(array()); }); ({ const Value t284354[] = {Value(function(w21946, "", 2, {}, 2))}; invoke(t284353, NM(501), SITE(188812), t284354, uint32_t(1)); }); });
}
// function 179648
Value w21950(const Call& c) { (void)c;   const Value main_114225 = c.fn->held_()[0];  Value c2_114227 = c[0]; 
return Value(!equal(c2_114227, main_114225));
}
// function 180730
Value w22080(const Call& c) { Globals& G = *now_; (void)c;     Value e_114443 = c[0]; 
if (G.passing_6103) {
return undefined;
}
(void)(G.given2_6110 = null);
(void)({ const Value t285330 = G.eaten_6106; ({ const Value t285331[] = {get(e_114443, NM(2425), SITE(189708))}; invoke(t285330, NM(528), SITE(189709), t285331, uint32_t(1)); }); });
if (truthy(({ const Value t285335 = call(G.ended_6081, undefined, nullptr, uint32_t(0)); truthy(t285335) ? t285335 : Value((({ Value t285332 = get(e_114443, NM(3658), SITE(189710)); !equal(t285332, G.body2_6013); }) && !truthy(({ const Value t285333 = get(e_114443, NM(3658), SITE(189711)); ({ const Value t285334[] = {TX(4954)}; invoke(t285333, NM(3659), SITE(189712), t285334, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_114444 = ({ const Value t285336 = get(e_114443, NM(3658), SITE(189713)); ({ const Value t285337[] = {TX(18681)}; invoke(t285336, NM(3659), SITE(189714), t285337, uint32_t(1)); }); });
if (truthy((truthy(b_114444) ? ({ const Value t285343 = get(b_114444, NM(2458), SITE(189715)); truthy(t285343) ? t285343 : ({ const Value t285342 = ({ const bool t285340 = equal(get(b_114444, NM(50), SITE(189716)), TX(107)); !t285340 ? Value(t285340) : ({ const Value t285338 = get(b_114444, NM(18), SITE(189717)); ({ const Value t285339[] = {TX(4898)}; invoke(t285338, NM(2414), SITE(189718), t285339, uint32_t(1)); }); }); }); !truthy(t285342) ? t285342 : Value((std::fabs(num(({ const Value t285341 = get(get(G.host3_6020, NM(577), SITE(189719)), NM(1907), SITE(189720)); truthy(t285341) ? t285341 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t285344 = get(e_114443, NM(3658), SITE(189721)); ({ const Value t285345[] = {TX(18682)}; invoke(t285344, NM(3659), SITE(189722), t285345, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_114445 = f6402(e_114443);
if (!truthy(to2_114445)) {
return undefined;
}
(void)({ const Value t285346 = e_114443; invoke(t285346, NM(2424), SITE(189723), nullptr, uint32_t(0)); });
(void)({ const Value t285347 = e_114443; invoke(t285347, NM(3682), SITE(189724), nullptr, uint32_t(0)); });
if (!truthy(b_114444)) {
{
(void)({ const Value t285348 = G.eaten_6106; ({ const Value t285349[] = {get(e_114443, NM(2425), SITE(189725))}; invoke(t285348, NM(241), SITE(189726), t285349, uint32_t(1)); }); });
return ({ const Value t285350[] = {to2_114445, e_114443}; call(G.handTo_6104, undefined, t285350, uint32_t(2)); });
}
}
(void)call(G.stays_6114, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6107 = made(SHAPE(2978), {b_114444, to2_114445, e_114443, ({ const Value t285351[] = {e_114443}; call(G.fingerTime_46, undefined, t285351, uint32_t(1)); }), ({ const Value t285352[] = {Value(function(w22081, "", 0, {}, 2)), Value(G.HELD2_6105)}; call(global(NM(579), SITE(189727)), undefined, t285352, uint32_t(2)); })}));
(void)({ const Value t285353 = get(b_114444, NM(18), SITE(189728)); ({ const Value t285354[] = {TX(3030)}; invoke(t285353, NM(241), SITE(189729), t285354, uint32_t(1)); }); });
return undefined;
}
// function 181695
Value w22275(const Call& c) { (void)c;   const Value k_114670 = c.fn->held_()[0];  Value q2_114671 = c[0]; 
return Value(equal(element(q2_114671, 0.0), k_114670));
}
// level 182411
Value w22415(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(449), SITE(191297));
}
// function 182567
Value w22472(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6175, undefined, nullptr, uint32_t(0));
}
// function 182663
Value w22504(const Call& c) { (void)c;     Value b_114881 = c[0]; 
return get(get(b_114881, NM(80), SITE(191514)), NM(1062), SITE(191515));
}
// aBoost 182669
Value w22505(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6176, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_6039, NM(1158), SITE(191516)), TX(39)) && equal(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6180, undefined, nullptr, uint32_t(0));
} else {
(void)f6409(Value(true));
}
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f81, "shadows.js:34 lies"},
{(const void*)w104, "leafwork.js:41 function"},
{(const void*)w328, "road.js:65 trend"},
{(const void*)f399, "road.js:26 journey"},
{(const void*)w531, "bodylight.js:19 function"},
{(const void*)f654, "carart.js:1399 kits"},
{(const void*)f695, "roadfine.js:38 bust"},
{(const void*)f704, "roadcars.js:72 kindOf3"},
{(const void*)w709, "roadcars.js:75 function"},
{(const void*)f712, "roadcars.js:89 shine2"},
{(const void*)f745, "roadsolid.js:26 inside4"},
{(const void*)f756, "massif.js:23 lit7"},
{(const void*)f760, "lampmap.js:10 high"},
{(const void*)w809, "figure.js:207 bread"},
{(const void*)w846, "figure.js:212 flowers"},
{(const void*)w885, "figure.js:215 sack"},
{(const void*)f1042, "stationkinds.js:141 band7"},
{(const void*)f1106, "restplace.js:26 run9"},
{(const void*)f1149, "restplace.js:84 board"},
{(const void*)w1282, "stationlocal.js:126 function"},
{(const void*)w1287, "stationlocal.js:128 function"},
{(const void*)w1297, "stationlocal.js:134 function"},
{(const void*)g1308, "stationlocal.js:140 function"}, {(const void*)w1308, "stationlocal.js:140 function"},
{(const void*)g1353, "stationwild.js:10 function"}, {(const void*)w1353, "stationwild.js:10 function"},
{(const void*)g1437, "stationwild.js:50 function"}, {(const void*)w1437, "stationwild.js:50 function"},
{(const void*)g1544, "stationrest.js:61 function"}, {(const void*)w1544, "stationrest.js:61 function"},
{(const void*)g1591, "stationmoonrest.js:22 function"}, {(const void*)w1591, "stationmoonrest.js:22 function"},
{(const void*)g1680, "stationmoon.js:25 function"}, {(const void*)w1680, "stationmoon.js:25 function"},
{(const void*)f1818, "clouds.js:189 level2"},
{(const void*)f1874, "shopwrecks.js:35 cyl2"},
{(const void*)w1994, "roadpaint.js:73 function"},
{(const void*)w2038, "roadpaint.js:111 function"},
{(const void*)f2068, "lightview.js:8 mistOf"},
{(const void*)f2098, "roadview.js:281 lane_"},
{(const void*)w2167, "roadview.js:444 function"},
{(const void*)f2249, "roadview.js:593 dim15"}, {(const void*)w2249, "roadview.js:593 dim15"},
{(const void*)f2309, "roadview.js:721 board10"}, {(const void*)w2309, "roadview.js:721 board10"},
{(const void*)f2316, "roadview.js:731 plate6"},
{(const void*)f2450, "roadview.js:630 land_2"},
{(const void*)f2463, "roadview.js:712 hot3"}, {(const void*)w2463, "roadview.js:712 hot3"},
{(const void*)f2510, "alpsvillage.js:33 piste"}, {(const void*)w2510, "alpsvillage.js:33 piste"},
{(const void*)w2599, "nevadaview.js:322 X"},
{(const void*)w2605, "nevadaland.js:35 function"},
{(const void*)w2650, "nevadaland.js:126 r"},
{(const void*)w2662, "nevadaland.js:137 function"},
{(const void*)w2681, "nevadaland.js:169 function"},
{(const void*)f2749, "africahouses.js:24 win3"},
{(const void*)f2756, "africahouses.js:33 fire2"},
{(const void*)w2870, "asiaview.js:118 function"},
{(const void*)w3062, "floridaview.js:217 function"},
{(const void*)f3074, "floridaview.js:316 deco"},
{(const void*)w3084, "floridaview.js:332 function"},
{(const void*)f3127, "floridaplaces.js:122 rooster"},
{(const void*)f3220, "mooncity.js:63 t"}, {(const void*)w3220, "mooncity.js:63 t"},
{(const void*)w3251, "mooncity.js:108 function"},
{(const void*)f3395, "moonsky.js:30 picture2"},
{(const void*)f3586, "japantokyo.js:73 leg3"},
{(const void*)f3588, "japantokyo.js:77 half6"},
{(const void*)f3592, "japantokyo.js:92 shopfront2"},
{(const void*)w3593, "japantokyo.js:95 function"},
{(const void*)w3657, "japantokyo.js:193 function"},
{(const void*)w3803, "coarse.js:22 function"},
{(const void*)w3872, "gorge.js:73 function"},
{(const void*)f3920, "earth.js:41 one9"},
{(const void*)w3952, "earth.js:75 function"},
{(const void*)f4015, "roofs.js:84 g"},
{(const void*)f4079, "borewall.js:8 pool4"},
{(const void*)w4097, "borewall.js:39 function"},
{(const void*)w4180, "mend.js:12 strips"},
{(const void*)w4181, "mend.js:12 marks"},
{(const void*)f4235, "stop.js:34 place4"},
{(const void*)f4240, "stop.js:37 P15"},
{(const void*)w4405, "form3.js:203 function"},
{(const void*)f4477, "storypeople.js:8 people6"},
{(const void*)w4483, "storypeople.js:16 function"},
{(const void*)f4531, "meet.js:68 pole2"},
{(const void*)f4533, "meet.js:68 P15"},
{(const void*)f4594, "lines.js:26 s2"},
{(const void*)w4653, "wetland.js:16 function"},
{(const void*)f4741, "solid.js:34 Y"},
{(const void*)w4759, "solid.js:47 function"},
{(const void*)f4867, "solid.js:131 back5"}, {(const void*)w4867, "solid.js:131 back5"},
{(const void*)w4908, "traffic.js:27 function"},
{(const void*)f4983, "rows.js:8 most2"},
{(const void*)w5164, "builder.js:23 function"},
{(const void*)w5182, "builder.js:76 function"},
{(const void*)f5199, "builder.js:116 plan9"},
{(const void*)w5257, "builder.js:54 sellengine"},
{(const void*)f5273, "builder.js:98 ev"},
{(const void*)w5297, "story.js:567 function"},
{(const void*)w5381, "career.js:369 function"},
{(const void*)w5387, "career.js:390 function"},
{(const void*)w5398, "career.js:421 function"},
{(const void*)w5459, "career.js:719 function"},
{(const void*)w5503, "career.js:845 function"},
{(const void*)w5551, "career.js:924 function"},
{(const void*)w5572, "career.js:954 function"},
{(const void*)w5596, "shopyard.js:29 wreck"},
{(const void*)w5659, "shopcar.js:54 function"},
{(const void*)f5707, "shopunder.js:44 outBelow"},
{(const void*)w5729, "shopollie.js:62 function"},
{(const void*)w5743, "shopollie.js:69 function"},
{(const void*)w6045, "shopshed.js:263 function"},
{(const void*)w6189, "shopacts.js:113 fx"},
{(const void*)f6229, "shopvoice.js:21 at15"},
{(const void*)w6237, "shopdeal.js:9 function"},
{(const void*)w6250, "shopdeal.js:66 view"},
{(const void*)w6263, "shopdeal.js:91 function"},
{(const void*)w6279, "shopdeal.js:114 function"},
{(const void*)w6310, "shopbig.js:43 function"},
{(const void*)w6318, "shopbig.js:54 function"},
{(const void*)f6446, "main.js:674 ring6"},
{(const void*)f6456, "main.js:715 word4"},
{(const void*)w6572, "draw.js:197 bigSpeed"},
{(const void*)w6698, "dials2.js:32 bend"},
{(const void*)w6805, "dials2.js:321 back"},
{(const void*)f6990, "dials.js:217 k"},
{(const void*)w7110, "dials.js:434 live"},
{(const void*)w7210, "clocks.js:47 saying"},
{(const void*)w7269, "clocks.js:229 function"},
{(const void*)w7308, "clocks.js:306 function"},
{(const void*)w7324, "report.js:12 shell"},
{(const void*)w7328, "report.js:16 function"},
{(const void*)w7337, "report.js:20 function"},
{(const void*)w7445, "motion.js:138 tail"},
{(const void*)w7480, "peoples.js:49 wideOf"},
{(const void*)w7502, "flow.js:21 to"},
{(const void*)w7507, "trains.js:7 n"},
{(const void*)w7513, "puff.js:11 vent"},
{(const void*)w7519, "sightnames.js:48 function"},
{(const void*)w7699, "germanydom.js:11 spikes"},
{(const void*)f7733, "germanydom.js:66 p"},
{(const void*)w7801, "pumproofs.js:65 leg3"},
{(const void*)w7873, "alpsview.js:38 alpchurch"},
{(const void*)w7879, "alpsview.js:42 hospice"},
{(const void*)w7983, "germanysights.js:6 function"},
{(const void*)w8009, "germanysights.js:75 onionchurch"},
{(const void*)w8056, "germanysights.js:155 function"},
{(const void*)w8148, "germanyland.js:175 function"},
{(const void*)w8163, "germanyregions.js:18 species"},
{(const void*)w8265, "europe.js:62 species"},
{(const void*)w8267, "europe.js:97 mast"},
{(const void*)w8318, "loads.js:28 top"},
{(const void*)w8362, "paint.js:77 function"},
{(const void*)w8414, "carart.js:1284 VISOR"},
{(const void*)w8445, "carart.js:1335 function"},
{(const void*)w8507, "roadhorn.js:10 classOf"},
{(const void*)w8569, "roadfast.js:55 function"},
{(const void*)w8596, "roadclose.js:10 fresh"},
{(const void*)w8624, "roadclose.js:80 do"},
{(const void*)w8698, "roadhand.js:20 theirs"},
{(const void*)w8732, "roadhand.js:136 function"},
{(const void*)w8827, "massif.js:11 at"},
{(const void*)w8880, "figure.js:58 partner"},
{(const void*)w9012, "roadbeasts.js:31 function"},
{(const void*)w9076, "roadyard.js:14 verge"},
{(const void*)w9105, "stationroom.js:22 path"},
{(const void*)w9200, "roadstop.js:101 shop"},
{(const void*)w9358, "stationplays.js:98 function"},
{(const void*)w9452, "stationlife.js:73 pick"},
{(const void*)w9666, "roadsky.js:34 step"},
{(const void*)w9807, "roadage.js:53 function"},
{(const void*)w9832, "roadage.js:81 function"},
{(const void*)w9917, "cloudpaint.js:19 wo"},
{(const void*)f10049, "weather.js:207 edge5"},
{(const void*)w10343, "shopwrecks.js:77 function"},
{(const void*)w10423, "light.js:16 s8"},
{(const void*)w10431, "light.js:31 function"},
{(const void*)w10450, "light.js:183 speck"},
{(const void*)w10530, "roadview.js:157 function"},
{(const void*)w10548, "alpssights.js:10 cypress"},
{(const void*)w10590, "alpssights.js:77 castlehotel"},
{(const void*)w10663, "alpsvillage.js:83 snow"},
{(const void*)w10689, "alpsland.js:29 function"},
{(const void*)w10789, "alpslittles.js:70 bikers"},
{(const void*)w10800, "alps.js:4 day3"},
{(const void*)w10836, "nevadaview.js:10 pane2"},
{(const void*)w10964, "nevadaview.js:283 shield"},
{(const void*)w11000, "nevadaland.js:6 function"},
{(const void*)w11100, "nevadacanyon.js:14 rim"},
{(const void*)w11106, "nevadathird.js:4 day5"},
{(const void*)w11119, "lap.js:13 duster"},
{(const void*)w11147, "nevadasights.js:29 function"},
{(const void*)w11191, "nevadasights.js:79 function"},
{(const void*)w11209, "nevadasights.js:100 fireview"},
{(const void*)w11394, "nevadalittles.js:155 ranger"},
{(const void*)w11413, "nevadalittles.js:178 cropduster"},
{(const void*)w11439, "nevadacity.js:30 lightball"},
{(const void*)w11495, "nevada.js:27 species"},
{(const void*)w11546, "africaplants.js:32 function"},
{(const void*)w11644, "africalittles.js:62 pupils"},
{(const void*)w11685, "africalittles.js:98 function"},
{(const void*)w11729, "africaview.js:45 function"},
{(const void*)w11823, "africamarket.js:10 function"},
{(const void*)w11850, "africamarket.js:30 function"},
{(const void*)w11858, "africamarket.js:37 fish"},
{(const void*)w11921, "asiaview.js:47 jungle"},
{(const void*)w11953, "asiaview.js:76 heads"},
{(const void*)w12031, "asiaview.js:328 pupils"},
{(const void*)w12088, "asiaplaces.js:23 function"},
{(const void*)w12195, "africaplaces.js:8 function"},
{(const void*)w12324, "africa.js:9 eve"},
{(const void*)w12403, "asiabazaar.js:23 function"},
{(const void*)w12511, "floridaview.js:12 small6"},
{(const void*)w12552, "floridaview.js:137 pier"},
{(const void*)w12583, "floridaview.js:178 stilthouse"},
{(const void*)w12609, "floridaview.js:211 rocketpark"},
{(const void*)w12663, "floridaview.js:268 function"},
{(const void*)w12833, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12844, "floridaplaces.js:251 pace3"},
{(const void*)w13014, "moonplace.js:30 roofOver"},
{(const void*)w13020, "moonplace.js:42 feels"},
{(const void*)w13027, "moonstamp.js:10 constructor"},
{(const void*)f13051, "moonstamp.js:56 r"},
{(const void*)w13150, "moontown.js:98 class"},
{(const void*)w13220, "mooncity.js:127 PY"},
{(const void*)w13263, "moonlockview.js:15 ribs"},
{(const void*)w13274, "moonlockview.js:27 racks"},
{(const void*)w13297, "moonlockview.js:119 onto3"},
{(const void*)w13334, "moonstation.js:5 bright2"},
{(const void*)w13389, "dreamview.js:99 c4"},
{(const void*)w13446, "dream.js:11 upTo"},
{(const void*)w13499, "japankit.js:61 roof2"},
{(const void*)w13510, "japankit.js:85 curtain"},
{(const void*)w13543, "japankit.js:121 function"},
{(const void*)w13581, "japantokyo.js:153 function"},
{(const void*)w13601, "japantokyo.js:233 setHall"},
{(const void*)w13609, "japantowns.js:14 brackets"},
{(const void*)w13683, "japanplaces.js:69 function"},
{(const void*)w13708, "japanplaces.js:98 rim"},
{(const void*)w13728, "japanlittles.js:19 function"},
{(const void*)w13887, "japan.js:6 ridge6"},
{(const void*)w13974, "stamps.js:37 bent"},
{(const void*)w14046, "roofs.js:9 soffit"},
{(const void*)w14123, "rails.js:19 function"},
{(const void*)w14182, "sites.js:20 r"},
{(const void*)w14241, "sites.js:102 power"},
{(const void*)w14385, "close.js:4 sheet3"},
{(const void*)w14402, "close.js:19 function"},
{(const void*)w14629, "moon.js:167 bridge"},
{(const void*)f14658, "moon.js:202 r"},
{(const void*)w14884, "scene.js:80 rises"},
{(const void*)w15008, "scene.js:225 function"},
{(const void*)w15081, "scene.js:298 RGN"},
{(const void*)w15087, "scene.js:301 function"},
{(const void*)w15320, "traffic.js:104 back"},
{(const void*)w15414, "traffic.js:282 face"},
{(const void*)w15429, "traffic.js:294 nose"},
{(const void*)w15491, "traffic.js:425 lamps"},
{(const void*)w15498, "traffic.js:434 function"},
{(const void*)w15516, "traffic.js:468 face"},
{(const void*)w15571, "traffic.js:561 rear"},
{(const void*)w15607, "traffic.js:630 moontail"},
{(const void*)w15632, "traffic.js:658 face"},
{(const void*)w15869, "street.js:110 rear"},
{(const void*)w15870, "street.js:128 front"},
{(const void*)w15903, "street.js:431 rear"},
{(const void*)w15996, "icons.js:716 draw"},
{(const void*)f16020, "cars3.js:99 p"},
{(const void*)w16054, "cars3.js:405 rear"},
{(const void*)w16101, "cars2.js:427 bonnet"},
{(const void*)w16221, "out.js:6 function"},
{(const void*)w16276, "fleet.js:16 nobody"},
{(const void*)w16344, "ride.js:1 able"},
{(const void*)w16419, "folk.js:26 throws"},
{(const void*)w16495, "fall.js:8 function"},
{(const void*)w16553, "view.js:27 trail"},
{(const void*)w16904, "scene.js:148 pat"},
{(const void*)w16911, "scene.js:159 script"},
{(const void*)w16937, "scene.js:278 wipe"},
{(const void*)w16963, "scene.js:383 after"},
{(const void*)w17066, "crash.js:40 pace"},
{(const void*)w17179, "strip.js:97 function"},
{(const void*)w17266, "garage.js:63 function"},
{(const void*)w17356, "crowd.js:229 pick"},
{(const void*)w17404, "crowd.js:310 function"},
{(const void*)w17426, "surroundlife.js:24 function"},
{(const void*)w17505, "surroundlife.js:107 function"},
{(const void*)w17601, "surroundlife.js:202 function"},
{(const void*)w17616, "surroundlife.js:210 function"},
{(const void*)w17757, "surround.js:161 function"},
{(const void*)w17822, "surround.js:235 function"},
{(const void*)w17840, "surround.js:259 signs"},
{(const void*)w17866, "station.js:37 function"},
{(const void*)w17983, "radio.js:34 function"},
{(const void*)w18044, "announcer.js:70 function"},
{(const void*)w18095, "announcer.js:113 function"},
{(const void*)w18122, "stage.js:35 function"},
{(const void*)w18140, "stage.js:75 function"},
{(const void*)f18143, "stage.js:83 box10"}, {(const void*)w18143, "stage.js:83 box10"},
{(const void*)w18168, "stage.js:144 function"},
{(const void*)w18171, "stage.js:148 function"},
{(const void*)w18239, "venue.js:107 function"},
{(const void*)w18385, "tour.js:68 function"},
{(const void*)w18401, "tour.js:91 guests"},
{(const void*)w18456, "tour.js:214 level2"},
{(const void*)w18613, "rumble.js:28 step"},
{(const void*)w18653, "story.js:75 lines"},
{(const void*)w18755, "story.js:261 none"},
{(const void*)w18798, "story.js:332 ask"},
{(const void*)w18813, "story.js:353 tease"},
{(const void*)w18822, "story.js:367 lines"},
{(const void*)w18993, "career.js:240 expected"},
{(const void*)w19043, "career.js:320 function"},
{(const void*)w19190, "career.js:555 function"},
{(const void*)w19209, "career.js:569 look"},
{(const void*)w19263, "career.js:632 next"},
{(const void*)w19267, "career.js:636 level"},
{(const void*)w19321, "career.js:881 buildPrice"},
{(const void*)w19423, "career.js:1011 function"},
{(const void*)w19467, "career.js:1043 function"},
{(const void*)w19579, "shoprudy.js:58 dying"},
{(const void*)w19662, "shopmarta.js:39 function"},
{(const void*)w19755, "shopollie.js:34 folds"},
{(const void*)w19805, "shopollie.js:108 function"},
{(const void*)w19845, "shopollie.js:177 at"},
{(const void*)w19903, "shophome.js:1 OWNED"},
{(const void*)w20179, "shopshed.js:94 function"},
{(const void*)f20251, "shoppaint.js:22 z"},
{(const void*)w20269, "shopacts.js:169 view"},
{(const void*)w20339, "shoplife.js:34 function"},
{(const void*)w20453, "shopsound.js:25 open"},
{(const void*)w20559, "shop.js:92 function"},
{(const void*)w20681, "shopdeal.js:81 pushed2"},
{(const void*)w20724, "shopbig.js:66 won"},
{(const void*)w20762, "firstplaces.js:12 hen"},
{(const void*)w20839, "firstplaces.js:142 box"},
{(const void*)w20980, "tin.js:16 function"},
{(const void*)w20997, "tin.js:51 function"},
{(const void*)w21137, "weekcard.js:91 live"},
{(const void*)w21177, "weekcard.js:119 back"},
{(const void*)w21241, "weekcard.js:157 function"},
{(const void*)w21242, "weekcard.js:158 function"},
{(const void*)w21315, "weekcard.js:214 function"},
{(const void*)w21355, "storyart.js:51 KITCHEN"},
{(const void*)w21453, "storyart.js:115 function"},
{(const void*)w21516, "storyart.js:141 over"},
{(const void*)w21577, "storyart.js:180 over"},
{(const void*)w21628, "storyart.js:198 function"},
{(const void*)w21670, "storyart.js:213 function"},
{(const void*)w21760, "storyview.js:40 function"},
{(const void*)w21784, "careerview.js:12 function"},
{(const void*)w21820, "careerview.js:92 function"},
{(const void*)w21888, "careerview.js:181 function"},
{(const void*)f21921, "careerview.js:209 w"},
{(const void*)w21939, "careerview.js:241 chips"},
{(const void*)w21945, "careerview.js:247 function"},
{(const void*)w21950, "careerview.js:250 function"},
{(const void*)w22080, "main.js:230 function"},
{(const void*)w22275, "main.js:403 function"},
{(const void*)w22415, "main.js:529 level"},
{(const void*)w22472, "main.js:552 function"},
{(const void*)w22504, "main.js:559 function"},
{(const void*)w22505, "main.js:561 aBoost"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
