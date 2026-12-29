#include "game.hpp"
// folkIn 7276
Value f22(Value w_6311, Value a2_6312, Value b_6313, Value time_6314, Value q2_6315) { Globals& G = *now_; if (missing(q2_6315)) q2_6315 = Value(object()); 
Value out7_6316 = Value(array()); Value land_6317 = get(w_6311, NM(62), SITE(128));
if (truthy(({ const bool t176 = equal(get(land_6317, NM(1), SITE(129)), TX(40)); t176 ? Value(t176) : get(w_6311, NM(63), SITE(130)); }))) {
return out7_6316;
}
{ double f3_6318 = (std::floor((num(a2_6312) / G.FIELD_204)) - 2.0);
for (; ({ double t178 = f3_6318; (t178 <= (std::floor((num(b_6313) / G.FIELD_204)) + 2.0)); }); (f3_6318 = (f3_6318 + 1.0))) {
{
double s0_6319 = ({ double t179 = f3_6318; (t179 * G.FIELD_204); });
if ((s0_6319 < 0.0)) {
continue;
}
Value c2_6320 = ({ const Value t180 = w_6311; ({ const Value t181[] = {Value(s0_6319)}; invoke(t180, NM(64), SITE(131), t181, uint32_t(1)); }); }); Value R3_6321 = get(c2_6320, NM(65), SITE(132));
if (!truthy(({ Value t183; t183 = ({ const Value t184 = R3_6321; if (t184.none()) goto L182; get(t184, NM(66), SITE(133)); }); L182: t183; }))) {
continue;
}
double n0_6322 = ({ double t195 = ({ double t193 = ({ double t191 = (1.6 * num(({ const Value t186 = ({ Value t185 = G.MANY2_206; element(t185, get(c2_6320, NM(67), SITE(134))); }); !t186.none() ? t186 : Value(2.8); }))); (t191 * num(({ const Value t187[] = {({ const Value t188 = get(q2_6315, NM(68), SITE(135)); !t188.none() ? t188 : Value(13.0); }), ({ const Value t189 = G.LATE3_207; ({ const Value t190[] = {get(c2_6320, NM(67), SITE(136))}; invoke(t189, NM(10), SITE(137), t190, uint32_t(1)); }); })}; call(G.busy_208, undefined, t187, uint32_t(2)); }))); }); (t193 * (1.0 - (0.6 * num(({ const Value t192 = get(q2_6315, NM(69), SITE(138)); truthy(t192) ? t192 : Value(0.0); }))))); }); (t195 * (less(({ const Value t194 = get(q2_6315, NM(70), SITE(139)); !t194.none() ? t194 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t196((truthy(get(q2_6315, NM(71), SITE(140))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t196.next();) { Value side7_6323 = t196.now();
{
double e_6324 = (less(side7_6323, Value(0.0), 1) ? 40.0 : 0.0); Value h0_6325 = ({ const Value t197[] = {get(w_6311, NM(72), SITE(141)), Value((5200.0 + e_6324)), Value(f3_6318)}; call(G.hash_29, undefined, t197, uint32_t(3)); }); double n3_6326 = std::floor(num(({ double t199 = (n0_6322 * (0.35 + (1.3 * num(h0_6325)))); add(Value(t199), ({ const Value t198[] = {get(w_6311, NM(72), SITE(142)), Value((5201.0 + e_6324)), Value(f3_6318)}; call(G.hash_29, undefined, t198, uint32_t(3)); })); })));
{ double j_6327 = 0.0;
for (; (j_6327 < n3_6326); (j_6327 = (j_6327 + 1.0))) {
(void)({ double t201 = f3_6318; f25(w_6311, c2_6320, t201, j_6327, side7_6323, time_6314, a2_6312, b_6313, q2_6315, out7_6316); });
} }
}
}
}
} }
return (truthy(get(q2_6315, NM(73), SITE(143))) ? out7_6316 : f23(out7_6316));
}
// apart 7294
Value f23(Value l_6328) { Globals& G = *now_; 
(void)({ const Value t202 = l_6328; ({ const Value t203[] = {Value(function(w24, "", 2, {}, 2))}; invoke(t202, NM(21), SITE(144), t203, uint32_t(1)); }); });
for (Walk t204(l_6328); t204.next();) { Value p_6331 = t204.now();
(void)({ const Value t205 = get(p_6331, NM(74), SITE(145)); set(p_6331, NM(75), t205, SITE(146)); t205; });
}
{ double k_6332 = 0.0;
for (; (k_6332 < 3.0); (k_6332 = (k_6332 + 1.0))) {
{ double i_6333 = 0.0;
for (; ({ double t208 = i_6333; less(Value(t208), lengthOf(l_6328, SITE(147)), 0); }); (i_6333 = (i_6333 + 1.0))) {
{ double j_6334 = (i_6333 + 1.0);
for (; (({ double t210 = j_6334; less(Value(t210), lengthOf(l_6328, SITE(148)), 0); }) && ({ double t212 = ({ Value t211 = get(element(l_6328, j_6334), NM(76), SITE(149)); (num(t211) - num(get(element(l_6328, i_6333), NM(76), SITE(150)))); }); (t212 < G.SOON_211); })); (j_6334 = (j_6334 + 1.0))) {
{
Value p_6335 = element(l_6328, i_6333); Value q2_6336 = element(l_6328, j_6334);
if ((({ Value t213 = get(p_6335, NM(77), SITE(151)); !equal(t213, get(q2_6336, NM(77), SITE(152))); }) || ({ double t214 = std::floor(num(get(p_6335, NM(78), SITE(153)))); (t214 == std::floor(num(get(q2_6336, NM(78), SITE(154))))); }))) {
continue;
}
double e_6337 = ({ Value t215 = get(q2_6336, NM(75), SITE(155)); (num(t215) - num(get(p_6335, NM(75), SITE(156)))); }); double g_6338 = ((std::fabs(e_6337) > 0.000001) ? Jsign(e_6337) : (({ Value t216 = get(p_6335, NM(78), SITE(157)); less(t216, get(q2_6336, NM(78), SITE(158)), 0); }) ? 1.0 : (-1.0))); double d_6339 = (({ Value t217 = get(q2_6336, NM(74), SITE(159)); (num(t217) - num(get(p_6335, NM(74), SITE(160)))); }) * g_6338); double need3_6340 = ({ double t221 = G.ROOM_210; (t221 * num(({ const Value t218[] = {Value(({ double t220 = G.SOON_211; (t220 - std::fabs(({ Value t219 = get(q2_6336, NM(76), SITE(161)); (num(t219) - num(get(p_6335, NM(76), SITE(162)))); }))); })), Value(0.0), Value((G.SOON_211 - 0.6))}; call(G.ease_28, undefined, t218, uint32_t(3)); }))); });
if ((d_6339 >= need3_6340)) {
continue;
}
double m3_6341 = ((need3_6340 - d_6339) * g_6338); double a2_6342 = (({ Value t223 = get(p_6335, NM(79), SITE(164)); equal(t223, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t222 = get(q2_6336, NM(79), SITE(163)); equal(t222, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t224 = p_6335; const Value t226 = get(t224, NM(74), SITE(165)); const double t227 = (num(t226) - (m3_6341 * a2_6342)); set(t224, NM(74), Value(t227), SITE(166)); t227; });
(void)({ const Value t228 = p_6335; const Value t230 = get(t228, NM(80), SITE(167)); const double t231 = (num(t230) - ((num(get(p_6335, NM(77), SITE(168))) * m3_6341) * a2_6342)); set(t228, NM(80), Value(t231), SITE(169)); t231; });
(void)({ const Value t232 = q2_6336; const Value t234 = get(t232, NM(74), SITE(170)); const Value t235 = add(t234, Value((m3_6341 * (1.0 - a2_6342)))); set(t232, NM(74), t235, SITE(171)); t235; });
(void)({ const Value t236 = q2_6336; const Value t238 = get(t236, NM(80), SITE(172)); const Value t239 = add(t238, Value(((num(get(q2_6336, NM(77), SITE(173))) * m3_6341) * (1.0 - a2_6342)))); set(t236, NM(80), t239, SITE(174)); t239; });
}
} }
} }
} }
return l_6328;
}
// function 7295
Value w24(const Call& c) { (void)c;     Value p_6329 = c[0]; Value q2_6330 = c[1]; 
return Value(({ const double t242 = ({ Value t240 = get(p_6329, NM(76), SITE(175)); (num(t240) - num(get(q2_6330, NM(76), SITE(176)))); }); truthy(t242) ? t242 : ({ Value t241 = get(p_6329, NM(78), SITE(177)); (num(t241) - num(get(q2_6330, NM(78), SITE(178)))); }); }));
}
// r 9380
Value f154(double n4_7491, Value o_7470) { Globals& G = *now_; 
return ({ const Value t2041[] = {get(o_7470, NM(72), SITE(1360)), Value(n4_7491)}; call(G.hash_29, undefined, t2041, uint32_t(2)); });
}
// function 14760
Value w246(const Call& c) { Globals& G = *now_; (void)c;   const double here3_8234 = num(c.fn->held_()[0]); const double w_8230 = num(c.fn->held_()[1]);  Value q2_8238 = c[0]; 
return ({ const Value t3735 = ({ const bool t3732 = equal(get(q2_8238, NM(9), SITE(2408)), TX(159)); !t3732 ? Value(t3732) : ({ Value t3731 = G.ROOM4_406; element(t3731, get(q2_8238, NM(140), SITE(2409))); }); }); !truthy(t3735) ? t3735 : Value(({ double t3734 = std::fabs(((here3_8234 + (w_8230 / 2.0)) - num(get(q2_8238, NM(81), SITE(2410))))); less(Value(t3734), add(({ Value t3733 = G.ROOM4_406; element(t3733, get(q2_8238, NM(140), SITE(2411))); }), Value((w_8230 / 2.0))), 0); })); });
}
// trend 16654
Value w258(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value Ha_8323 = c.fn->held_()[1]; const Value Hb_8324 = c.fn->held_()[2]; const double bulge_8396 = num(c.fn->held_()[3]);  Value x2_8397 = c[0]; 
double u_8398 = (num(x2_8397) / num(L2_8322));
return add(({ const Value t4234[] = {Ha_8323, Hb_8324, ({ const Value t4235[] = {Value(u_8398)}; call(G.S_27, undefined, t4235, uint32_t(1)); })}; call(G.mix_26, undefined, t4234, uint32_t(3)); }), Value((((bulge_8396 * u_8398) * (1.0 - u_8398)) * 2.0)));
}
// function 16570
Value w313(const Call& c) { (void)c;     Value __8637 = c[0]; Value i_8638 = c[1]; 
return i_8638;
}
// mane 23280
Value f608(bool far6_10066, Value other2_9849, Box* c2_9824, Value farLegs_9906, Value nearLegs_9907, bool young_9835, double bob_9869, Value eat_9863, double tilt2_9874, double drop2_9871, bool fine_9839, bool near11_9840, Value R3_9879, Value crest2_9893, Value C3_9886, Value N8_9891, Value ha_9892, double hs_9889) { Globals& G = *now_; 
(void)({ Value t8211 = c2_9824->v; ({ const Value t8210 = ({ const Value t8209[] = {other2_9849, TX(438), Value((far6_10066 ? 0.34 : 0.0))}; call(G.blend2_702, undefined, t8209, uint32_t(3)); }); set(t8211, NM(49), t8210, SITE(5331)); t8210; }); });
for (Walk t8212((far6_10066 ? farLegs_9906 : nearLegs_9907)); t8212.next();) { Value l_10067 = t8212.now();
if (!truthy(get(l_10067, NM(752), SITE(5332)))) {
{
const Value t8213 = listOf(listed({element(get(l_10067, NM(571), SITE(5333)), 0.0), element(get(l_10067, NM(571), SITE(5334)), 1.0), element(get(l_10067, NM(571), SITE(5335)), 2.0)})); Value a2_10068 = element(t8213, 0.0); Value b_10069 = element(t8213, 1.0); Value k2_10070 = element(t8213, 2.0); Value x2_10071 = ({ const Value t8214[] = {element(k2_10070, 0.0), element(element(get(l_10067, NM(571), SITE(5336)), 3.0), 0.0), Value(0.25)}; call(G.mix_26, undefined, t8214, uint32_t(3)); }); Value y2_10072 = ({ const Value t8215[] = {element(k2_10070, 1.0), element(element(get(l_10067, NM(571), SITE(5337)), 3.0), 1.0), Value(0.25)}; call(G.mix_26, undefined, t8215, uint32_t(3)); }); double w_10073 = (young_9835 ? 0.7 : 1.0);
(void)({ const Value t8216 = c2_9824->v; invoke(t8216, NM(132), SITE(5338), nullptr, uint32_t(0)); });
(void)({ const Value t8217 = c2_9824->v; ({ const Value t8218[] = {element(a2_10068, 0.0), add(element(a2_10068, 1.0), Value(0.16))}; invoke(t8217, NM(139), SITE(5339), t8218, uint32_t(2)); }); });
(void)({ const Value t8219 = c2_9824->v; ({ const Value t8220[] = {Value((num(element(a2_10068, 0.0)) - 0.13)), add(element(a2_10068, 1.0), Value(0.12)), Value((num(element(b_10069, 0.0)) - (0.13 * w_10073))), element(b_10069, 1.0), Value((num(x2_10071) - (0.08 * w_10073))), add(y2_10072, Value(0.03))}; invoke(t8219, NM(334), SITE(5340), t8220, uint32_t(6)); }); });
(void)f606(listed({listed({Value((num(x2_10071) - (0.08 * w_10073))), add(y2_10072, Value(0.03))}), listed({add(x2_10071, Value((0.075 * w_10073))), add(y2_10072, Value(0.03))})}), (0.07 * w_10073), 0.05, c2_9824);
(void)({ const Value t8221 = c2_9824->v; ({ const Value t8222[] = {add(element(b_10069, 0.0), Value((0.13 * w_10073))), element(b_10069, 1.0), add(element(a2_10068, 0.0), Value(0.13)), add(element(a2_10068, 1.0), Value(0.12)), element(a2_10068, 0.0), add(element(a2_10068, 1.0), Value(0.16))}; invoke(t8221, NM(334), SITE(5341), t8222, uint32_t(6)); }); });
(void)({ const Value t8223 = c2_9824->v; invoke(t8223, NM(137), SITE(5342), nullptr, uint32_t(0)); });
(void)({ const Value t8224 = c2_9824->v; invoke(t8224, NM(134), SITE(5343), nullptr, uint32_t(0)); });
}
}
}
if (far6_10066) {
return undefined;
}
(void)({ const Value t8225 = c2_9824->v; invoke(t8225, NM(54), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8226 = c2_9824->v; ({ const Value t8227[] = {Value(0.0), Value(bob_9869)}; invoke(t8226, NM(153), SITE(5345), t8227, uint32_t(2)); }); });
(void)({ const Value t8228[] = {c2_9824->v, glue({TX(469), other2_9849, TX(470), ({ const Value t8229 = eat_9863; ({ const Value t8230[] = {Value(3.0)}; invoke(t8229, NM(145), SITE(5346), t8230, uint32_t(1)); }); }), TX(470), ({ const Value t8231 = Value(tilt2_9874); ({ const Value t8232[] = {Value(3.0)}; invoke(t8231, NM(145), SITE(5347), t8232, uint32_t(1)); }); }), TX(470), ({ const Value t8233 = Value(drop2_9871); ({ const Value t8234[] = {Value(2.0)}; invoke(t8233, NM(145), SITE(5348), t8234, uint32_t(1)); }); }), TX(470), Value(young_9835), Value(fine_9839), Value(near11_9840)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f618(Value(function(w609, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), Value(bob_9869), other2_9849, R3_9879, Value(young_9835), crest2_9893, C3_9886, Value(fine_9839), Value(drop2_9871), Value(near11_9840), N8_9891, ha_9892, Value(hs_9889)}, 2)), c2_9824)}; call(G.still3_708, undefined, t8228, uint32_t(4)); });
(void)({ const Value t8235 = c2_9824->v; invoke(t8235, NM(61), SITE(5349), nullptr, uint32_t(0)); });
return undefined;
}
// on13 23404
Value f618(Value f3_10092, Box* c2_9824) { 
return Value(function(w619, "", 1, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), f3_10092}, 2));
}
// function 24069
Value w629(const Call& c) { (void)c;   const Value o_10189 = c.fn->held_()[0];  Value v_10273 = c[0]; 
return ({ const Value t9372 = o_10189; ({ const Value t9373[] = {v_10273}; invoke(t9372, NM(255), SITE(6139), t9373, uint32_t(1)); }); });
}
// function 25034
Value w664(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_10507 = c.fn->held_()[0]; Box* A3_10521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10502 = c.fn->held_()[2]; Box* c2_10497 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base9_10505 = c.fn->held_()[4]; const Value close3_10508 = c.fn->held_()[5];   
if (truthy(fine_10507)) {
{
(void)({ Value t10359 = c2_10497->v; ({ const double t10358 = ({ Value t10357 = A3_10521->v; (num(t10357) * num(get(K_10502, NM(160), SITE(6614)))); }); set(t10359, NM(151), Value(t10358), SITE(6615)); t10358; }); });
(void)({ Value t10361 = c2_10497->v; ({ const Value t10360 = get(K_10502, NM(195), SITE(6616)); set(t10361, NM(131), t10360, SITE(6617)); t10360; }); });
(void)({ Value t10363 = c2_10497->v; ({ const double t10362 = (num(get(K_10502, NM(800), SITE(6618))) * 2.0); set(t10363, NM(135), Value(t10362), SITE(6619)); t10362; }); });
(void)({ const Value t10364 = c2_10497->v; ({ const Value t10365[] = {get(G.IG_764, NM(169), SITE(6620))}; invoke(t10364, NM(136), SITE(6621), t10365, uint32_t(1)); }); });
(void)({ Value t10367 = c2_10497->v; ({ const Value t10366 = A3_10521->v; set(t10367, NM(151), t10366, SITE(6622)); t10366; }); });
(void)({ Value t10370 = c2_10497->v; ({ const Value t10369 = ({ const Value t10368[] = {base9_10505, TX(575), Value(0.5)}; call(G.blend2_702, undefined, t10368, uint32_t(3)); }); set(t10370, NM(49), t10369, SITE(6623)); t10369; }); });
(void)({ const Value t10371 = c2_10497->v; ({ const Value t10372[] = {get(G.IG_764, NM(779), SITE(6624))}; invoke(t10371, NM(134), SITE(6625), t10372, uint32_t(1)); }); });
}
}
(void)({ const Value t10373 = base9_10505; set(c2_10497->v, NM(49), t10373, SITE(6626)); t10373; });
(void)({ const Value t10374 = c2_10497->v; ({ const Value t10375[] = {get(G.IG_764, NM(169), SITE(6627))}; invoke(t10374, NM(134), SITE(6628), t10375, uint32_t(1)); }); });
if (truthy(fine_10507)) {
{
(void)({ Value t10378 = c2_10497->v; ({ const Value t10377 = ({ const Value t10376[] = {base9_10505, TX(584), Value(0.5)}; call(G.blend2_702, undefined, t10376, uint32_t(3)); }); set(t10378, NM(49), t10377, SITE(6629)); t10377; }); });
(void)({ const Value t10379 = c2_10497->v; ({ const Value t10380[] = {get(G.IG_764, NM(807), SITE(6630))}; invoke(t10379, NM(134), SITE(6631), t10380, uint32_t(1)); }); });
(void)({ Value t10383 = c2_10497->v; ({ const Value t10382 = ({ const Value t10381[] = {base9_10505, TX(584), Value(0.24)}; call(G.blend2_702, undefined, t10381, uint32_t(3)); }); set(t10383, NM(49), t10382, SITE(6632)); t10382; }); });
(void)({ const Value t10384 = c2_10497->v; ({ const Value t10385[] = {get(G.IG_764, NM(808), SITE(6633))}; invoke(t10384, NM(134), SITE(6634), t10385, uint32_t(1)); }); });
Value g_10549 = ({ const Value t10386 = c2_10497->v; ({ const Value t10387[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t10386, NM(225), SITE(6635), t10387, uint32_t(4)); }); });
(void)({ const Value t10388 = g_10549; ({ const Value t10389[] = {Value(0.0), TX(585)}; invoke(t10388, NM(226), SITE(6636), t10389, uint32_t(2)); }); });
(void)({ const Value t10390 = g_10549; ({ const Value t10391[] = {Value(0.35), TX(482)}; invoke(t10390, NM(226), SITE(6637), t10391, uint32_t(2)); }); });
(void)({ const Value t10392 = g_10549; ({ const Value t10393[] = {Value(1.0), TX(586)}; invoke(t10392, NM(226), SITE(6638), t10393, uint32_t(2)); }); });
(void)({ const Value t10394 = g_10549; set(c2_10497->v, NM(49), t10394, SITE(6639)); t10394; });
(void)({ const Value t10395 = c2_10497->v; ({ const Value t10396[] = {get(G.IG_764, NM(169), SITE(6640))}; invoke(t10395, NM(134), SITE(6641), t10396, uint32_t(1)); }); });
}
}
if (truthy(close3_10508)) {
{
(void)({ const Value t10397 = c2_10497->v; invoke(t10397, NM(132), SITE(6642), nullptr, uint32_t(0)); });
{ double i_10550 = 0.0;
for (; (i_10550 < 46.0); (i_10550 = (i_10550 + 1.0))) {
{
double X_10551 = (0.16 - (0.5 * num(({ const Value t10399[] = {Value(i_10550), Value(3.0)}; call(G.hash_29, undefined, t10399, uint32_t(2)); })))); Value Y_10552 = ({ const Value t10400[] = {Value(0.07), Value((num(({ const Value t10401[] = {G.TOP2_760, Value(X_10551)}; call(G.at2_762, undefined, t10401, uint32_t(2)); })) - 0.035)), ({ const Value t10402[] = {Value(i_10550), Value(4.0)}; call(G.hash_29, undefined, t10402, uint32_t(2)); })}; call(G.mix_26, undefined, t10400, uint32_t(3)); });
(void)({ const Value t10403 = c2_10497->v; ({ const Value t10404[] = {Value(X_10551), Y_10552}; invoke(t10403, NM(139), SITE(6643), t10404, uint32_t(2)); }); });
(void)({ const Value t10405 = c2_10497->v; ({ const Value t10406[] = {Value((X_10551 - 0.008)), Value((num(Y_10552) - 0.002))}; invoke(t10405, NM(138), SITE(6644), t10406, uint32_t(2)); }); });
}
} }
(void)({ const Value t10407 = K_10502; ({ const Value t10408[] = {TX(587), Value(0.008)}; invoke(t10407, NM(271), SITE(6645), t10408, uint32_t(2)); }); });
}
}
return undefined;
}
// function 26479
Value w704(const Call& c) { (void)c;     Value v_10940 = c[0]; 
return Value((num(v_10940) * 0.8));
}
// function 26819
Value w745(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11127 = c.fn->held_()[0];  const Value t11975 = listOf(c[0]); Value x_11164 = element(t11975, 0.0); Value y_11165 = element(t11975, 1.0); Value q2_11166 = c[1]; 
return ({ const Value t11976 = c2_11127; const Value t11977 = element(t11976, (truthy(q2_11166) ? TX(87) : TX(88))); ({ const Value t11978[] = {({ const Value t11979 = self; ({ const Value t11980[] = {x_11164}; invoke(t11979, NM(76), SITE(7680), t11980, uint32_t(1)); }); }), ({ const Value t11981 = self; ({ const Value t11982[] = {y_11165}; invoke(t11981, NM(198), SITE(7681), t11982, uint32_t(1)); }); })}; call(t11977, t11976, t11978, uint32_t(2)); }); });
}
// function 28420
static Sleeper g901(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11713 = c[0]; 
Value a2_11714 = ({ const Value t13968 = S37_11713; ({ const Value t13969[] = {({ const Value t13970 = S37_11713; ({ const Value t13971[] = {TX(653), TX(699), TX(670), TX(16)}; invoke(t13970, NM(887), SITE(8886), t13971, uint32_t(4)); }); })}; invoke(t13968, NM(888), SITE(8887), t13969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13972 = a2_11714; ({ const Value t13973[] = {get(S37_11713, NM(0), SITE(8888)), get(S37_11713, NM(74), SITE(8889))}; invoke(t13972, NM(886), SITE(8890), t13973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13974 = a2_11714; ({ const Value t13975[] = {TX(778), Value(4.0), made(SHAPE(92), {(truthy(({ const Value t13976 = S37_11713; ({ const Value t13977[] = {Value(0.4)}; invoke(t13976, NM(571), SITE(8891), t13977, uint32_t(1)); }); })) ? TX(729) : ({ 0.0; undefined; }))})}; invoke(t13974, NM(890), SITE(8892), t13975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13978 = a2_11714; ({ const Value t13979[] = {TX(663), Value(2.0)}; invoke(t13978, NM(890), SITE(8893), t13979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13980 = a2_11714; ({ const Value t13981[] = {TX(655), Value(3.0), made(SHAPE(92), {TX(795)})}; invoke(t13980, NM(890), SITE(8894), t13981, uint32_t(3)); }); })});
(void)({ const double t13982 = 0.0; set(a2_11714, NM(115), Value(t13982), SITE(8895)); t13982; });
(void)({ const Value t13983 = S37_11713; ({ const Value t13984[] = {TX(964), Value((-12.0)), a2_11714, Value(0.5)}; invoke(t13983, NM(870), SITE(8896), t13984, uint32_t(4)); }); });
(void)({ const Value t13985 = S37_11713; ({ const Value t13986[] = {TX(44), get(S37_11713, NM(0), SITE(8897)), Value((num(get(S37_11713, NM(74), SITE(8898))) - 0.02)), made(SHAPE(186), {get(a2_11714, NM(85), SITE(8899)), Value(0.5)})}; invoke(t13985, NM(895), SITE(8900), t13986, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13987 = a2_11714; ({ const Value t13988[] = {TX(761), Value(1.0), made(SHAPE(92), {TX(795)})}; invoke(t13987, NM(890), SITE(8901), t13988, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13989 = a2_11714; ({ const Value t13990[] = {TX(689), Value(1.2)}; invoke(t13989, NM(890), SITE(8902), t13990, uint32_t(2)); }); })});
(void)({ const Value t13991 = S37_11713; ({ const Value t13992[] = {TX(976), get(S37_11713, NM(0), SITE(8903)), get(S37_11713, NM(74), SITE(8904)), Value(90.0), made(SHAPE(184), {Value(0.6)})}; invoke(t13991, NM(901), SITE(8905), t13992, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t13993 = a2_11714; ({ const Value t13994[] = {TX(712), Value(2.0)}; invoke(t13993, NM(890), SITE(8906), t13994, uint32_t(2)); }); })});
(void)({ const Value t13995 = S37_11713; ({ const Value t13996[] = {TX(713), Value((-18.0)), a2_11714}; invoke(t13995, NM(870), SITE(8907), t13996, uint32_t(3)); }); });
if (truthy(({ const Value t13997 = S37_11713; ({ const Value t13998[] = {Value(0.35)}; invoke(t13997, NM(571), SITE(8908), t13998, uint32_t(1)); }); }))) {
{
Value b_11715 = ({ const Value t13999 = S37_11713; ({ const Value t14000[] = {TX(665), TX(32)}; invoke(t13999, NM(888), SITE(8909), t14000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14001 = b_11715; ({ const Value t14002[] = {add(get(S37_11713, NM(0), SITE(8910)), Value(1.2)), get(S37_11713, NM(74), SITE(8911))}; invoke(t14001, NM(886), SITE(8912), t14002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14003 = b_11715; ({ const Value t14004[] = {TX(712), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14003, NM(890), SITE(8913), t14004, uint32_t(3)); }); })});
(void)({ const Value t14005 = S37_11713; ({ const Value t14006[] = {TX(44), add(get(S37_11713, NM(0), SITE(8914)), Value(0.3)), Value((num(get(S37_11713, NM(74), SITE(8915))) - 0.02)), made(SHAPE(171), {Value(1.0)})}; invoke(t14005, NM(895), SITE(8916), t14006, uint32_t(4)); }); });
(void)({ const Value t14007 = S37_11713; ({ const Value t14008[] = {TX(964), Value((-12.0)), b_11715}; invoke(t14007, NM(870), SITE(8917), t14008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14009 = a2_11714; ({ const Value t14010[] = {TX(916), Value(1.0), made(SHAPE(175), {Value(1.0), TX(795)})}; invoke(t14009, NM(890), SITE(8918), t14010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14011 = b_11715; ({ const Value t14012[] = {TX(907), Value(1.6)}; invoke(t14011, NM(890), SITE(8919), t14012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14013 = S37_11713; ({ const Value t14014[] = {({ const Value t14015 = a2_11714; ({ const Value t14016[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14015, NM(892), SITE(8920), t14016, uint32_t(2)); }); }), ({ const Value t14017 = b_11715; ({ const Value t14018[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14017, NM(892), SITE(8921), t14018, uint32_t(2)); }); })}; invoke(t14013, NM(232), SITE(8922), t14014, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14019 = a2_11714; invoke(t14019, NM(892), SITE(8923), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 28475
Value w904(const Call& c) { (void)c;     Value S37_11722 = c[0]; 
return ({ const Value t14081 = S37_11722; ({ const Value t14082[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14081, NM(887), SITE(8968), t14082, uint32_t(4)); }); });
}
// function 28785
static Sleeper g958(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11830 = c[0]; 
const Value t14711 = listOf(({ const Value t14710[] = {S37_11830, listed({TX(699), TX(653), TX(660)}), Value(2.0)}; call(G.group_920, undefined, t14710, uint32_t(3)); })); Value a2_11831 = element(t14711, 0.0); Value b_11832 = element(t14711, 1.0);
(void)(co_await Each{({ const Value t14712 = S37_11830; ({ const Value t14713[] = {({ const Value t14714 = a2_11831; ({ const Value t14715[] = {add(get(S37_11830, NM(0), SITE(9427)), Value(1.5)), get(S37_11830, NM(74), SITE(9428))}; invoke(t14714, NM(886), SITE(9429), t14715, uint32_t(2)); }); }), ({ const Value t14716 = b_11832; ({ const Value t14717[] = {Value((num(get(S37_11830, NM(0), SITE(9430))) - 1.5)), get(S37_11830, NM(74), SITE(9431))}; invoke(t14716, NM(886), SITE(9432), t14717, uint32_t(2)); }); })}; invoke(t14712, NM(232), SITE(9433), t14713, uint32_t(2)); }); })});
(void)({ const double t14718 = (-1.0); set(a2_11831, NM(85), Value(t14718), SITE(9434)); t14718; });
(void)({ const double t14719 = 1.0; set(b_11832, NM(85), Value(t14719), SITE(9435)); t14719; });
Value o_11833 = ({ const Value t14720 = S37_11830; ({ const Value t14721[] = {TX(926), get(S37_11830, NM(0), SITE(9436)), get(S37_11830, NM(74), SITE(9437)), made(SHAPE(177), {TX(1020)})}; invoke(t14720, NM(895), SITE(9438), t14721, uint32_t(4)); }); });
{ double i_11834 = 0.0;
for (; (i_11834 < 10.0); (i_11834 = (i_11834 + 1.0))) {
{
const Value t14723 = listOf((truthy(double(i32(i_11834) & i32(1.0))) ? listed({a2_11831, b_11832}) : listed({b_11832, a2_11831}))); Value p_11835 = element(t14723, 0.0); Value q2_11836 = element(t14723, 1.0);
(void)({ const Value t14724 = S37_11830; ({ const Value t14725[] = {TX(926), Value((-24.0)), p_11835}; invoke(t14724, NM(870), SITE(9439), t14725, uint32_t(3)); }); });
(void)({ const Value t14726 = S37_11830; ({ const Value t14727[] = {({ const Value t14728 = p_11835; ({ const Value t14729[] = {({ const Value t14730 = S37_11830; ({ const Value t14731[] = {TX(746), TX(931), TX(1021)}; invoke(t14730, NM(887), SITE(9440), t14731, uint32_t(3)); }); }), Value(0.8)}; invoke(t14728, NM(890), SITE(9441), t14729, uint32_t(2)); }); })}; invoke(t14726, NM(283), SITE(9442), t14727, uint32_t(1)); }); });
double t_11837 = 0.0;
while ((t_11837 < 1.0)) {
{
(void)(t_11837 = ({ double t14732 = t_11837; (t14732 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14736 = ({ Value t14735 = get(p_11835, NM(0), SITE(9443)); add(t14735, Value(({ double t14734 = ({ Value t14733 = get(q2_11836, NM(0), SITE(9444)); (num(t14733) - num(get(p_11835, NM(0), SITE(9445)))); }); (t14734 * t_11837); }))); }); set(o_11833, NM(0), t14736, SITE(9446)); t14736; });
(void)({ const double t14738 = (0.7 + ({ double t14737 = (7.0 * t_11837); (t14737 * (1.0 - t_11837)); })); set(o_11833, NM(603), Value(t14738), SITE(9447)); t14738; });
}
}
}
} }
(void)({ const double t14739 = 0.0; set(o_11833, NM(603), Value(t14739), SITE(9448)); t14739; });
(void)(co_await Each{({ const Value t14740 = S37_11830; ({ const Value t14741[] = {({ const Value t14742 = a2_11831; ({ const Value t14743[] = {TX(712), Value(2.0)}; invoke(t14742, NM(890), SITE(9449), t14743, uint32_t(2)); }); }), ({ const Value t14744 = b_11832; ({ const Value t14745[] = {TX(907), Value(2.0)}; invoke(t14744, NM(890), SITE(9450), t14745, uint32_t(2)); }); })}; invoke(t14740, NM(232), SITE(9451), t14741, uint32_t(2)); }); })});
(void)({ const bool t14746 = true; set(o_11833, NM(896), Value(t14746), SITE(9452)); t14746; });
(void)(co_await Each{({ const Value t14747 = S37_11830; ({ const Value t14748[] = {({ const Value t14749 = a2_11831; ({ const Value t14750[] = {Value(1.0)}; invoke(t14749, NM(892), SITE(9453), t14750, uint32_t(1)); }); }), ({ const Value t14751 = b_11832; ({ const Value t14752[] = {Value((-1.0))}; invoke(t14751, NM(892), SITE(9454), t14752, uint32_t(1)); }); })}; invoke(t14747, NM(232), SITE(9455), t14748, uint32_t(2)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29038
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11916 = c[0]; 
bool cold3_11917 = less(get(get(S37_11916, NM(907), SITE(9818)), NM(70), SITE(9819)), Value(14.0), 0); Value a2_11918 = ({ const Value t15287 = S37_11916; ({ const Value t15288[] = {({ const Value t15289 = S37_11916; ({ const Value t15290[] = {TX(893), TX(660), TX(670), TX(699), TX(652)}; invoke(t15289, NM(887), SITE(9820), t15290, uint32_t(5)); }); })}; invoke(t15287, NM(888), SITE(9821), t15288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15291 = a2_11918; ({ const Value t15292[] = {get(S37_11916, NM(0), SITE(9822)), get(S37_11916, NM(74), SITE(9823))}; invoke(t15291, NM(886), SITE(9824), t15292, uint32_t(2)); }); })});
(void)({ const Value t15293 = S37_11916; ({ const Value t15294[] = {TX(1036), Value((-19.0)), a2_11918, Value(0.9)}; invoke(t15293, NM(870), SITE(9825), t15294, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15295 = a2_11918; ({ const Value t15296[] = {TX(452), Value(1.8)}; invoke(t15295, NM(890), SITE(9826), t15296, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15297 = a2_11918; ({ const Value t15298[] = {TX(166), Value(1.4)}; invoke(t15297, NM(890), SITE(9827), t15298, uint32_t(2)); }); })});
if (cold3_11917) {
(void)(co_await Each{({ const Value t15299 = a2_11918; ({ const Value t15300[] = {TX(900), ({ const Value t15301 = S37_11916; ({ const Value t15302[] = {Value(3.0), Value(5.0)}; invoke(t15301, NM(86), SITE(9828), t15302, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t15299, NM(890), SITE(9829), t15300, uint32_t(3)); }); })});
}
(void)({ const Value t15303 = S37_11916; ({ const Value t15304[] = {TX(765), Value((-21.0)), a2_11918}; invoke(t15303, NM(870), SITE(9830), t15304, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15305 = a2_11918; ({ const Value t15306[] = {TX(655), ({ const Value t15307 = S37_11916; ({ const Value t15308[] = {Value(8.0), Value(14.0)}; invoke(t15307, NM(86), SITE(9831), t15308, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t15305, NM(890), SITE(9832), t15306, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15309 = a2_11918; ({ const Value t15310[] = {TX(47), Value(3.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t15309, NM(890), SITE(9833), t15310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15311 = a2_11918; ({ const Value t15312[] = {Value(1.0)}; invoke(t15311, NM(892), SITE(9834), t15312, uint32_t(1)); }); })});
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29253
Value w1033(const Call& c) { (void)c;     Value a2_11992 = c[0]; 
return ({ const Value t15806 = a2_11992; ({ const Value t15807[] = {TX(771), Value(1.8), made(SHAPE(171), {Value(1.0)})}; invoke(t15806, NM(890), SITE(10120), t15807, uint32_t(3)); }); });
}
// function 29537
Value w1063(const Call& c) { (void)c;     Value a2_12074 = c[0]; 
return Value(({ const double t16478 = 1.0; set(a2_12074, NM(85), Value(t16478), SITE(10574)); t16478; }));
}
// function 29603
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12089 = c[0]; 
Value b_12090 = ({ const Value t16577 = S37_12089; ({ const Value t16578[] = {TX(911), add(get(S37_12089, NM(0), SITE(10657)), Value(0.5)), get(S37_12089, NM(74), SITE(10658))}; invoke(t16577, NM(895), SITE(10659), t16578, uint32_t(3)); }); }); Value l_12091 = ({ const Value t16579 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16580[] = {Value(function(w1072, "", 1, {S37_12089}, 2))}; invoke(t16579, NM(41), SITE(10660), t16580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16581 = S37_12089; ({ Arr* t16582 = array(1); spread(t16582, ({ const Value t16583 = l_12091; ({ const Value t16584[] = {Value(function(w1073, "", 2, {S37_12089}, 2))}; invoke(t16583, NM(41), SITE(10661), t16584, uint32_t(1)); }); })); const Value t16582r = invoke(t16581, NM(232), SITE(10662), t16582->a, uint32_t(t16582->n)); keep(t16582); t16582r; }); })});
(void)({ const Value t16585 = S37_12089; ({ const Value t16586[] = {TX(948), Value((-14.0)), b_12090}; invoke(t16585, NM(870), SITE(10663), t16586, uint32_t(3)); }); });
(void)({ const double t16587 = 1.0; set(b_12090, NM(913), Value(t16587), SITE(10664)); t16587; });
{ double i_12096 = 0.0;
for (; (i_12096 < 4.0); (i_12096 = (i_12096 + 1.0))) {
{
(void)({ const Value t16589 = l_12091; ({ const Value t16590[] = {Value(function(w1074, "", 1, {S37_12089}, 2))}; invoke(t16589, NM(12), SITE(10665), t16590, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16591 = S37_12089; ({ const Value t16592[] = {Value(3.0)}; invoke(t16591, NM(822), SITE(10666), t16592, uint32_t(1)); }); })});
}
} }
Value a2_12092 = ({ const Value t16593 = S37_12089; ({ const Value t16594[] = {TX(888), (equal(get(get(S37_12089, NM(897), SITE(10667)), NM(9), SITE(10668)), TX(18)) ? TX(32) : TX(668))}; invoke(t16593, NM(888), SITE(10669), t16594, uint32_t(2)); }); });
(void)({ const Value t16595 = TX(609); set(a2_12092, NM(10), t16595, SITE(10670)); t16595; });
(void)({ const Value t16596 = S37_12089; ({ const Value t16597[] = {TX(1034), Value((-14.0)), a2_12092}; invoke(t16596, NM(870), SITE(10671), t16597, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16598 = S37_12089; ({ const Value t16599[] = {({ const Value t16600 = a2_12092; ({ const Value t16601[] = {add(get(S37_12089, NM(0), SITE(10672)), Value(1.4)), get(S37_12089, NM(74), SITE(10673)), made(SHAPE(179), {Value(true)})}; invoke(t16600, NM(886), SITE(10674), t16601, uint32_t(3)); }); }), ({ const Value t16602 = Value(function(w1075, "", 0, {S37_12089, l_12091}, 0)); call(t16602, undefined, nullptr, uint32_t(0)); })}; invoke(t16598, NM(232), SITE(10675), t16599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16603 = a2_12092; ({ const Value t16604[] = {TX(743), Value(2.0)}; invoke(t16603, NM(890), SITE(10676), t16604, uint32_t(2)); }); })});
(void)({ const double t16605 = 0.0; set(b_12090, NM(913), Value(t16605), SITE(10677)); t16605; });
(void)(co_await Each{({ const Value t16606 = a2_12092; ({ const Value t16607[] = {TX(610), Value(4.0)}; invoke(t16606, NM(890), SITE(10678), t16607, uint32_t(2)); }); })});
(void)({ const bool t16608 = true; set(b_12090, NM(896), Value(t16608), SITE(10679)); t16608; });
(void)(co_await Each{({ const Value t16609 = a2_12092; invoke(t16609, NM(892), SITE(10680), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30203
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12223 = c[0]; 
Value b_12224 = ({ const Value t17816 = S37_12223; ({ const Value t17817[] = {TX(911), add(get(S37_12223, NM(0), SITE(11534)), Value(0.8)), get(S37_12223, NM(74), SITE(11535))}; invoke(t17816, NM(895), SITE(11536), t17817, uint32_t(3)); }); }); Value k_12225 = ({ const Value t17818 = S37_12223; ({ const Value t17819[] = {TX(1137), null, made(SHAPE(230), {Value((num(element(get(S37_12223, NM(288), SITE(11537)), 0.0)) - 2.0)), Value((num(get(S37_12223, NM(74), SITE(11538))) - 0.05)), Value(2.0)})}; invoke(t17818, NM(889), SITE(11539), t17819, uint32_t(3)); }); }); Value l_12226 = ({ const Value t17820[] = {S37_12223, TX(665), Value(2.0), TX(32)}; call(G.group2_923, undefined, t17820, uint32_t(4)); });
(void)({ const Value t17821 = S37_12223; ({ const Value t17822[] = {({ const Value t17823 = S37_12223; ({ Arr* t17824 = array(1); spread(t17824, ({ const Value t17825 = l_12226; ({ const Value t17826[] = {Value(function(w1137, "", 2, {S37_12223}, 2))}; invoke(t17825, NM(41), SITE(11540), t17826, uint32_t(1)); }); })); const Value t17824r = invoke(t17823, NM(232), SITE(11541), t17824->a, uint32_t(t17824->n)); keep(t17824); t17824r; }); })}; invoke(t17821, NM(283), SITE(11542), t17822, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17827 = k_12225; ({ const Value t17828[] = {Value((num(get(S37_12223, NM(0), SITE(11543))) - 0.5)), get(S37_12223, NM(74), SITE(11544)), made(SHAPE(169), {Value(1.2)})}; invoke(t17827, NM(886), SITE(11545), t17828, uint32_t(3)); }); })});
(void)({ const Value t17829 = S37_12223; ({ const Value t17830[] = {TX(967), Value((-10.0)), element(l_12226, 0.0)}; invoke(t17829, NM(870), SITE(11546), t17830, uint32_t(3)); }); });
(void)({ const Value t17831 = S37_12223; ({ const Value t17832[] = {({ const Value t17833 = element(l_12226, 0.0); ({ const Value t17834[] = {TX(603), Value(8.0), made(SHAPE(198), {TX(46), Value((-1.0))})}; invoke(t17833, NM(890), SITE(11547), t17834, uint32_t(3)); }); })}; invoke(t17831, NM(283), SITE(11548), t17832, uint32_t(1)); }); });
(void)({ const Value t17835 = S37_12223; ({ const Value t17836[] = {({ const Value t17837 = element(l_12226, 1.0); ({ const Value t17838[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17837, NM(892), SITE(11549), t17838, uint32_t(2)); }); })}; invoke(t17835, NM(283), SITE(11550), t17836, uint32_t(1)); }); });
(void)({ const Value t17839 = S37_12223; ({ const Value t17840[] = {TX(1126), Value((-8.0)), k_12225}; invoke(t17839, NM(870), SITE(11551), t17840, uint32_t(3)); }); });
(void)({ const Value t17841 = S37_12223; ({ const Value t17842[] = {TX(948), Value((-10.0)), b_12224, Value(0.6)}; invoke(t17841, NM(870), SITE(11552), t17842, uint32_t(4)); }); });
(void)({ const double t17843 = 1.0; set(b_12224, NM(913), Value(t17843), SITE(11553)); t17843; });
(void)({ const double t17844 = 1.0; set(k_12225, NM(727), Value(t17844), SITE(11554)); t17844; });
(void)(co_await Each{({ const Value t17845 = S37_12223; ({ const Value t17846[] = {({ const Value t17847 = S37_12223; ({ const Value t17848[] = {Value(9.0), Value(15.0)}; invoke(t17847, NM(86), SITE(11555), t17848, uint32_t(2)); }); })}; invoke(t17845, NM(822), SITE(11556), t17846, uint32_t(1)); }); })});
(void)({ const double t17849 = 0.0; set(k_12225, NM(727), Value(t17849), SITE(11557)); t17849; });
(void)(co_await Each{({ const Value t17850 = S37_12223; ({ const Value t17851[] = {Value(function(w1138, "", 0, {S37_12223}, 2)), Value(5.0)}; invoke(t17850, NM(903), SITE(11558), t17851, uint32_t(2)); }); })});
(void)({ const Value t17852 = S37_12223; ({ const Value t17853[] = {TX(1126), Value((-8.0)), k_12225}; invoke(t17852, NM(870), SITE(11559), t17853, uint32_t(3)); }); });
(void)({ const Value t17854 = S37_12223; ({ const Value t17855[] = {({ const Value t17856 = element(l_12226, 0.0); ({ const Value t17857[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17856, NM(892), SITE(11560), t17857, uint32_t(2)); }); })}; invoke(t17854, NM(283), SITE(11561), t17855, uint32_t(1)); }); });
(void)({ const double t17858 = (-1.0); set(k_12225, NM(85), Value(t17858), SITE(11562)); t17858; });
(void)(co_await Each{({ const Value t17859 = k_12225; ({ const Value t17860[] = {Value((num(element(get(S37_12223, NM(288), SITE(11563)), 0.0)) - 3.0)), get(S37_12223, NM(74), SITE(11564)), made(SHAPE(169), {Value(3.0)})}; invoke(t17859, NM(886), SITE(11565), t17860, uint32_t(3)); }); })});
(void)({ const bool t17861 = true; set(k_12225, NM(896), Value(t17861), SITE(11566)); t17861; });
Value m3_12227 = ({ const Value t17862 = S37_12223; ({ const Value t17863[] = {TX(888), TX(32)}; invoke(t17862, NM(888), SITE(11567), t17863, uint32_t(2)); }); });
(void)({ const Value t17864 = TX(609); set(m3_12227, NM(10), t17864, SITE(11568)); t17864; });
(void)(co_await Each{({ const Value t17865 = m3_12227; ({ const Value t17866[] = {add(get(S37_12223, NM(0), SITE(11569)), Value(1.5)), get(S37_12223, NM(74), SITE(11570))}; invoke(t17865, NM(886), SITE(11571), t17866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17867 = m3_12227; ({ const Value t17868[] = {TX(907), Value(2.0)}; invoke(t17867, NM(890), SITE(11572), t17868, uint32_t(2)); }); })});
(void)({ const double t17869 = 0.0; set(b_12224, NM(913), Value(t17869), SITE(11573)); t17869; });
(void)(co_await Each{({ const Value t17870 = m3_12227; ({ const Value t17871[] = {TX(610), Value(5.0)}; invoke(t17870, NM(890), SITE(11574), t17871, uint32_t(2)); }); })});
(void)({ const bool t17872 = true; set(b_12224, NM(896), Value(t17872), SITE(11575)); t17872; });
(void)(co_await Each{({ const Value t17873 = m3_12227; ({ const Value t17874[] = {Value(1.0)}; invoke(t17873, NM(892), SITE(11576), t17874, uint32_t(1)); }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30345
static Sleeper g1154(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12260 = c.fn->held_()[0]; const Value S37_12259 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18100 = b_12260; ({ const Value t18101[] = {add(element(get(S37_12259, NM(288), SITE(11745)), 1.0), Value(4.0)), get(S37_12259, NM(74), SITE(11746)), made(SHAPE(169), {Value(1.1)})}; invoke(t18100, NM(886), SITE(11747), t18101, uint32_t(3)); }); })});
(void)({ const bool t18102 = true; set(b_12260, NM(896), Value(t18102), SITE(11748)); t18102; });
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33272
Value w1376(const Call& c) { (void)c;     Value a2_12931 = c[0]; 
return ({ const Value t22181 = a2_12931; ({ const Value t22182[] = {Value((-1.0))}; invoke(t22181, NM(892), SITE(14348), t22182, uint32_t(1)); }); });
}
// function 34603
Value w1411(const Call& c) { (void)c;   const Value K_13110 = c.fn->held_()[0];  Value a2_13114 = c[0]; 
return ({ const Value t22557 = K_13110; ({ const Value t22558[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_13114}; invoke(t22557, NM(188), SITE(14618), t22558, uint32_t(2)); }); });
}
// shift 35919
Value f1424(Value f3_13243, Value c2_13187, double bob_13206) { 
(void)({ const Value t22938 = c2_13187; invoke(t22938, NM(54), SITE(14994), nullptr, uint32_t(0)); });
if (truthy(bob_13206)) {
(void)({ const Value t22939 = c2_13187; ({ const Value t22940[] = {Value(0.0), Value(bob_13206)}; invoke(t22939, NM(153), SITE(14995), t22940, uint32_t(2)); }); });
}
(void)call(f3_13243, undefined, nullptr, uint32_t(0));
(void)({ const Value t22941 = c2_13187; invoke(t22941, NM(61), SITE(14996), nullptr, uint32_t(0)); });
return undefined;
}
// function 36645
Value w1446(const Call& c) { (void)c;   const Value f3_13353 = c.fn->held_()[0];  Value L2_13354 = c[0]; 
return made(SHAPE(275), {(({ Value t23380 = element(element(L2_13354, 0.0), 0.0); less(t23380, element(element(L2_13354, (num(lengthOf(L2_13354, SITE(15448))) - 1.0)), 0.0), 1); }) ? ({ const Value t23379 = ({ Arr* t23378 = array(1); spread(t23378, L2_13354); Value{t23378}; }); invoke(t23379, NM(177), SITE(15447), nullptr, uint32_t(0)); }) : L2_13354), get(f3_13353, NM(107), SITE(15449)), get(f3_13353, NM(994), SITE(15450))});
}
// bend3 40834
Value f1511(Value s2_13994, double g_13995) { 
return (truthy(get(s2_13994, NM(1032), SITE(16123))) ? ({ Value t24510 = get(s2_13994, NM(1032), SITE(16120)); f1509(s2_13994, t24510, ({ Value t24509 = get(s2_13994, NM(523), SITE(16121)); add(t24509, Value((g_13995 * num(get(s2_13994, NM(1033), SITE(16122)))))); })); }) : null);
}
// glow3 41327
Value f1564(Value l_14334, Value low9_14335, Value ctx_14255, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { Globals& G = *now_; 
Value g_14336 = ({ const Value t25270 = ctx_14255; ({ const Value t25271[] = {Value(0.0), topL_14286, Value(0.0), footL_14287}; invoke(t25270, NM(225), SITE(16674), t25271, uint32_t(4)); }); }); double n3_14337 = (truthy(element(l_14334, 5.0)) ? 0.62 : (less(lum2_14276, Value(0.7), 1) ? 0.85 : (less(lum2_14276, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_14338 = ({ const Value t25272[] = {element(l_14334, 3.0), element(l_14334, 4.0), Value(n3_14337)}; call(G.mix4_1122, undefined, t25272, uint32_t(3)); }); Value down5_14339 = ({ const Value t25273[] = {fill_14275, element(l_14334, 4.0), Value(n3_14337)}; call(G.mix4_1122, undefined, t25273, uint32_t(3)); }); double Y_14340 = (equal(element(l_14334, 3.0), fill_14275) ? 0.0 : (1.0 - ({ double t25275 = (num(({ const Value t25274 = get(d_14262, NM(1001), SITE(16675)); truthy(t25274) ? t25274 : Value((num(get(d_14262, NM(401), SITE(16676))) * 0.56)); })) - num(footL_14287)); (t25275 / (num(topL_14286) - num(footL_14287))); })));
for (Walk t25276(low9_14335); t25276.next();) { const Value t25277 = listOf(t25276.now()); Value t_14341 = element(t25277, 0.0); Value a3_14342 = element(t25277, 1.0);
(void)({ const Value t25278 = g_14336; ({ const Value t25279[] = {t_14341, glue({TX(73), ({ const Value t25282 = ({ const Value t25280 = (less(t_14341, Value(Y_14340), 0) ? up6_14338 : down5_14339); ({ const Value t25281[] = {regex(TX(1428), "gi")}; invoke(t25280, NM(1014), SITE(16677), t25281, uint32_t(1)); }); }); ({ const Value t25283[] = {Value(function(w1565, "", 1, {}, 2))}; invoke(t25282, NM(41), SITE(16678), t25283, uint32_t(1)); }); }), TX(25), a3_14342, TX(74)})}; invoke(t25278, NM(226), SITE(16679), t25279, uint32_t(2)); }); });
}
return g_14336;
}
// Y02 42568
Value f1620(Value X_14701, Value PY_14669, Value world_14670, Value z_14674) { 
return ({ const Value t26831[] = {({ const Value t26832 = world_14670; ({ const Value t26833[] = {X_14701}; invoke(t26832, NM(338), SITE(17756), t26833, uint32_t(1)); }); }), z_14674}; call(PY_14669, undefined, t26831, uint32_t(2)); });
}
// function 46456
Value w1812(const Call& c) { (void)c;   const Value stop2_16489 = c.fn->held_()[0];   
return ({ const Value t29542 = stop2_16489; invoke(t29542, NM(1222), SITE(19318), nullptr, uint32_t(0)); });
}
// startAt 46505
Value w1821(const Call& c) { Globals& G = *now_; (void)c;     Value world_16529 = c[0]; Value kind3_16530 = c[1]; Value t29592 = c[2]; if (t29592.undef()) t29592 = Value(object()); const Value t29593 = t29592; needObject(t29593); Value t29594 = get(t29593, NM(1274), SITE(19371)); if (t29594.undef()) t29594 = get(global(NM(39), SITE(19372)), NM(1275), SITE(19373)); Value rnd5_16531 = t29594; Value t29595 = get(t29593, NM(907), SITE(19374)); if (t29595.undef()) t29595 = null; Value now3_16532 = t29595; 
const Value t29596 = listOf(f1818(world_16529, 0.0, 0.0)); Value up6_16533 = element(t29596, 0.0); Value down5_16534 = element(t29596, 1.0); Value a2_16535 = ({ const Value t29597 = up6_16533; !t29597.none() ? t29597 : Value(6.5); }); Value b_16536 = ({ const Value t29598 = down5_16534; !t29598.none() ? t29598 : Value(18.5); });
if (equal(kind3_16530, Value(7.0))) {
(void)(kind3_16530 = Value((1.0 + std::floor((num(call(rnd5_16531, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16530, Value(1.0)) ? Value((num(a2_16535) - 0.35)) : (equal(kind3_16530, Value(2.0)) ? ({ const Value t29599[] = {a2_16535, Value(12.0), Value(0.42)}; call(G.mix_26, undefined, t29599, uint32_t(3)); }) : (equal(kind3_16530, Value(3.0)) ? Value(12.4) : (equal(kind3_16530, Value(4.0)) ? ({ const Value t29600[] = {Value(12.4), b_16536, Value(0.6)}; call(G.mix_26, undefined, t29600, uint32_t(3)); }) : (equal(kind3_16530, Value(5.0)) ? Value((num(b_16536) - 0.15)) : (equal(kind3_16530, Value(6.0)) ? Value(23.2) : ({ const Value t29603 = now3_16532; !t29603.none() ? t29603 : ({ const Value t29601 = Value(function(w1822, "", 1, {}, 2)); ({ const Value t29602[] = {construct(global(NM(486), SITE(19375)), nullptr, uint32_t(0))}; call(t29601, undefined, t29602, uint32_t(1)); }); }); })))))));
}
// paintSky 48887
Value f1857(Value c2_16898, Value L2_16899, Value x_16900, Value y_16901, Value w_16902, double h4_16903, Value fine_16904) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value k_16905 = ({ const Value t30330 = G.cans_1357; ({ const Value t30331[] = {get(L2_16899, NM(1283), SITE(19542))}; invoke(t30330, NM(147), SITE(19543), t30331, uint32_t(1)); }); });
if (!truthy(k_16905)) {
(void)({ const Value t30332 = G.cans_1357; ({ const Value t30333[] = {get(L2_16899, NM(1283), SITE(19544)), (k_16905 = Value(object()))}; invoke(t30332, NM(150), SITE(19545), t30333, uint32_t(2)); }); });
}
double W6_16906 = (truthy(fine_16904) ? Jmax(1.0, Jround(num(w_16902))) : (G.TX_1343 * 6.0)); double H5_16907 = (truthy(fine_16904) ? Jmax(1.0, Jround(h4_16903)) : (G.TY_1344 * 6.0));
Value q2_16908 = (truthy(fine_16904) ? get(k_16905, NM(801), SITE(19546)) : get(k_16905, NM(1140), SITE(19547)));
if (((!truthy(q2_16908) || !equal(get(q2_16908, NM(736), SITE(19548)), Value(W6_16906))) || !equal(get(q2_16908, NM(176), SITE(19549)), Value(H5_16907)))) {
{
const Value t30334 = f1780(Value(W6_16906), Value(H5_16907), undefined, undefined); needObject(t30334); Value el2_16910 = get(t30334, NM(642), SITE(19550)); Value g_16911 = get(t30334, NM(192), SITE(19551));
(void)(q2_16908 = made(SHAPE(327), {el2_16910, g_16911, Value(W6_16906), Value(H5_16907), ({ const Value t30335 = g_16911; ({ const Value t30336[] = {Value(W6_16906), Value(H5_16907)}; invoke(t30335, NM(593), SITE(19552), t30336, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_16904)) {
(void)({ Value t30338 = k_16905; ({ const Value t30337 = q2_16908; set(t30338, NM(801), t30337, SITE(19553)); t30337; }); });
} else {
(void)({ Value t30340 = k_16905; ({ const Value t30339 = q2_16908; set(t30340, NM(1140), t30339, SITE(19554)); t30339; }); });
}
}
}
if (!truthy(get(q2_16908, NM(1156), SITE(19555)))) {
return undefined;
}
if ((({ Value t30341 = get(q2_16908, NM(86), SITE(19556)); !equal(t30341, get(L2_16899, NM(86), SITE(19557))); }) || ({ Value t30342 = get(L2_16899, NM(86), SITE(19558)); equal(t30342, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t30344 = q2_16908; ({ const Value t30343 = get(L2_16899, NM(86), SITE(19559)); set(t30344, NM(86), t30343, SITE(19560)); t30343; }); });
(void)({ Value t30345 = get(L2_16899, NM(1283), SITE(19561)); f1855(t30345, get(get(q2_16908, NM(1156), SITE(19562)), NM(594), SITE(19563)), W6_16906, H5_16907); });
if (truthy(get(q2_16908, NM(295), SITE(19564)))) {
(void)({ const Value t30346 = ({ Value t30350 = get(q2_16908, NM(290), SITE(19569)); f1780(Value(W6_16906), Value(H5_16907), t30350, get(q2_16908, NM(192), SITE(19570))); }); const Value t30347 = t30346; needObject(t30347); ({ const Value t30348 = get(t30347, NM(642), SITE(19565)); set(q2_16908, NM(290), t30348, SITE(19566)); t30348; }); ({ const Value t30349 = get(t30347, NM(192), SITE(19567)); set(q2_16908, NM(192), t30349, SITE(19568)); t30349; }); t30346; });
}
(void)({ const bool t30351 = true; set(q2_16908, NM(295), Value(t30351), SITE(19571)); t30351; });
(void)({ const Value t30352 = get(q2_16908, NM(192), SITE(19572)); ({ const Value t30353[] = {get(q2_16908, NM(1156), SITE(19573)), Value(0.0), Value(0.0)}; invoke(t30352, NM(595), SITE(19574), t30353, uint32_t(3)); }); });
}
}
(void)({ const bool t30354 = true; set(c2_16898, NM(1161), Value(t30354), SITE(19575)); t30354; });
if (truthy(fine_16904)) {
{
(void)({ const Value t30355 = c2_16898; ({ const Value t30356[] = {get(q2_16908, NM(290), SITE(19576)), x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30355, NM(152), SITE(19577), t30356, uint32_t(5)); }); });
return undefined;
}
}
Value n3_16909 = ({ const bool t30358 = equal(get(c2_16898, NM(151), SITE(19578)), Value(1.0)); !t30358 ? Value(t30358) : ({ const Value t30357[] = {c2_16898}; call(G.speck_1359, undefined, t30357, uint32_t(1)); }); });
if (truthy(n3_16909)) {
{
Value m3_16912 = ({ Value t30360; t30360 = ({ const Value t30361 = c2_16898; const Value t30362 = get(t30361, NM(1291), SITE(19579)); if (t30362.none()) goto L30359; call(t30362, t30361, nullptr, uint32_t(0)); }); L30359: t30360; });
if (truthy(({ const Value t30366 = ({ Value t30364; t30364 = ({ const Value t30365 = m3_16912; if (t30365.none()) goto L30363; get(t30365, NM(100), SITE(19580)); }); L30363: t30364; }); !truthy(t30366) ? t30366 : get(n3_16909, NM(1008), SITE(19581)); }))) {
(void)({ const Value t30367 = n3_16909; ({ const Value t30368[] = {made(SHAPE(328), {Value((1.0 / num(get(m3_16912, NM(100), SITE(19582))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_16912, NM(755), SITE(19583))))), Value(0.0), Value(0.0)})}; invoke(t30367, NM(1008), SITE(19584), t30368, uint32_t(1)); }); });
}
(void)({ const Value t30369 = n3_16909; set(c2_16898, NM(49), t30369, SITE(19585)); t30369; });
(void)({ const Value t30370 = c2_16898; ({ const Value t30371[] = {x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30370, NM(235), SITE(19586), t30371, uint32_t(4)); }); });
(void)({ const double t30372 = (254.0 / 255.0); set(c2_16898, NM(151), Value(t30372), SITE(19587)); t30372; });
}
}
(void)({ const Value t30373 = c2_16898; ({ const Value t30374[] = {get(q2_16908, NM(290), SITE(19588)), Value(0.5), Value(0.5), Value((W6_16906 - 1.0)), Value((H5_16907 - 1.0)), x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30373, NM(152), SITE(19589), t30374, uint32_t(9)); }); });
if (truthy(n3_16909)) {
(void)({ const double t30375 = 1.0; set(c2_16898, NM(151), Value(t30375), SITE(19590)); t30375; });
}
return undefined;
}
// function 51470
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18048 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_18069 = c[0]; 
return ({ const Value t34297[] = {({ const Value t34298[] = {({ Value t34301 = get(i_18048, NM(74), SITE(22138)); f2114(t34301, ({ const Value t34299 = L2_17146->v; ({ const Value t34300[] = {q2_18069}; invoke(t34299, NM(350), SITE(22139), t34300, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), get(L2_17146->v, NM(62), SITE(22140)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(22141))))))}; call(G.mixc_1313, undefined, t34298, uint32_t(3)); })}; call(G.css_1312, undefined, t34297, uint32_t(1)); });
}
// function 52741
Value w2043(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18628 = c[0]; Value i_18629 = c[1]; 
return ({ const Value t35553 = c2_17093->v; const Value t35554 = element(t35553, (truthy(i_18629) ? TX(87) : TX(88))); ({ Arr* t35555 = array(1); spread(t35555, p_18628); const Value t35555r = call(t35554, t35553, t35555->a, uint32_t(t35555->n)); keep(t35555); t35555r; }); });
}
// function 49880
Value w2100(const Call& c) { Globals& G = *now_; (void)c;     Value d_19081 = c[0]; 
return Value((num(d_19081) - ({ double t36690 = G.TAU30_1375; (t36690 * Jround((num(d_19081) / G.TAU30_1375))); })));
}
// tint4 56817
Value f2257(Value q2_19853, Value mixc12_19830, Value L2_19828, Value glowK_19837, Value K_19821, Value z_19833) { 
return f2256(({ const Value t38034[] = {({ const Value t38035[] = {({ const Value t38036 = L2_19828; ({ const Value t38037[] = {q2_19853}; invoke(t38036, NM(229), SITE(24469), t38037, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_19837)))}; call(mixc12_19830, undefined, t38035, uint32_t(3)); }), get(L2_19828, NM(62), SITE(24470)), Value((0.24 * (1.0 - num(get(L2_19828, NM(223), SITE(24471))))))}; call(mixc12_19830, undefined, t38034, uint32_t(3)); }), mixc12_19830, L2_19828, K_19821, z_19833);
}
// granite 58585
Value f2324(Value K_20364, Value n3_20365, Value z_20366, Value i0_20367, Value N8_20368, Value x02_20369, Value dx_20370) { Globals& G = *now_; 
const Value t38993 = K_20364; needObject(t38993); Value c2_20371 = get(t38993, NM(99), SITE(25048)); Value css11_20372 = get(t38993, NM(188), SITE(25049)); Value mixc12_20373 = get(t38993, NM(189), SITE(25050)); Value L2_20374 = get(t38993, NM(190), SITE(25051)); Value sd_20375 = get(get(K_20364, NM(90), SITE(25052)), NM(72), SITE(25053)); double G14_20376 = (num(z_20366) * 0.34); double m3_20377 = ({ Value t38994 = get(K_20364, NM(154), SITE(25054)); (num(t38994) / num(add(z_20366, get(K_20364, NM(249), SITE(25055))))); }); Value on13_20378 = ({ const Value t38995[] = {K_20364, TX(1759)}; call(G.share_1632, undefined, t38995, uint32_t(2)); }); double a2_20379 = (std::floor(((num(i0_20367) * num(dx_20370)) / G14_20376)) - 1.0); double b_20380 = (std::ceil(((num(add(i0_20367, N8_20368)) * num(dx_20370)) / G14_20376)) + 1.0); Value base9_20381 = ({ const Value t38996 = K_20364; ({ const Value t38997[] = {z_20366, ({ const Value t38998 = K_20364; ({ const Value t38999[] = {({ const Value t39000 = L2_20374; ({ const Value t39001[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t39000, NM(229), SITE(25056), t39001, uint32_t(1)); }); }), Value(0.5)}; invoke(t38998, NM(245), SITE(25057), t38999, uint32_t(2)); }); })}; invoke(t38996, NM(248), SITE(25058), t38997, uint32_t(2)); }); }); Value dark4_20382 = ({ const Value t39002[] = {base9_20381, get(L2_20374, NM(62), SITE(25059)), Value(0.45)}; call(mixc12_20373, undefined, t39002, uint32_t(3)); }); Value sun_20383 = ({ const Value t39003[] = {K_20364}; call(G.sunSide_1594, undefined, t39003, uint32_t(1)); });
{ Box* g_20384 = box(Value(a2_20379));
for (bool t39004 = false;; t39004 = true) { if (t39004) { g_20384 = box(g_20384->v); (g_20384->v = Value((num(g_20384->v) + 1.0)));
 } if (!less(g_20384->v, Value(b_20380), 2)) break;
{

if (less(f2325(0.0, sd_20375, g_20384, n3_20365), Value(0.5), 1)) {
continue;
}
double X_20386 = (num(({ Value t39005 = add(g_20384->v, Value(0.2)); add(t39005, Value((0.6 * num(f2325(1.0, sd_20375, g_20384, n3_20365))))); })) * G14_20376);
if (less(({ const Value t39006[] = {Value(X_20386)}; call(on13_20378, undefined, t39006, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_20387 = add(({ const Value t39007 = K_20364; ({ const Value t39008[] = {({ const Value t39009 = get(K_20364, NM(62), SITE(25060)); ({ const Value t39010[] = {Value(X_20386), z_20366}; invoke(t39009, NM(6), SITE(25061), t39010, uint32_t(2)); }); }), z_20366}; invoke(t39007, NM(261), SITE(25062), t39008, uint32_t(2)); }); }), Value(2.0)); Value x_20388 = ({ const Value t39011 = K_20364; ({ const Value t39012[] = {Value(X_20386), z_20366}; invoke(t39011, NM(260), SITE(25063), t39012, uint32_t(2)); }); }); double w_20389 = ((num(z_20366) * (0.07 + (0.1 * num(f2325(2.0, sd_20375, g_20384, n3_20365))))) * m3_20377); double h4_20390 = (w_20389 * (0.24 + (0.3 * num(f2325(3.0, sd_20375, g_20384, n3_20365))))); double k_20391 = 9.0;
if (((({ Value t39013 = add(x_20388, Value(w_20389)); less(t39013, get(get(K_20364, NM(204), SITE(25064)), NM(0), SITE(25065)), 0); }) || ({ double t39014 = (num(x_20388) - w_20389); less(Value(t39014), get(K_20364, NM(264), SITE(25066)), 1); })) || (w_20389 < 5.0))) {
continue;
}
Value l_20392 = Value(array());
{ double e_20394 = 0.0;
for (; (e_20394 < k_20391); (e_20394 = (e_20394 + 1.0))) {
{
double u_20395 = ((((e_20394 + 0.5) / k_20391) * 2.0) - 1.0); double up6_20396 = (std::sqrt((1.0 - (u_20395 * u_20395))) * (0.5 + (0.5 * num(({ const Value t39016[] = {sd_20375, g_20384->v, Value(e_20394), n3_20365}; call(G.hash_29, undefined, t39016, uint32_t(4)); })))));
{ double q2_20397 = 0.0;
for (; (q2_20397 < 2.0); (q2_20397 = (q2_20397 + 1.0))) {
(void)({ const Value t39018 = l_20392; ({ const Value t39019[] = {listed({add(x_20388, Value(((u_20395 * w_20389) * 0.9))), Value((num(y02_20387) - ((h4_20390 * up6_20396) * (truthy(q2_20397) ? 0.42 : 0.86)))), Value((w_20389 * (0.13 + (0.1 * num(({ const Value t39020[] = {sd_20375, g_20384->v, Value(({ double t39021 = e_20394; (t39021 + (20.0 * q2_20397)); }))}; call(G.hash_29, undefined, t39020, uint32_t(3)); })))))), Value((h4_20390 * (0.2 + (0.16 * num(({ const Value t39022[] = {sd_20375, g_20384->v, Value(({ double t39023 = (e_20394 + 50.0); (t39023 + q2_20397); }))}; call(G.hash_29, undefined, t39022, uint32_t(3)); }))))))})}; invoke(t39018, NM(5), SITE(25067), t39019, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t39024 = l_20392; ({ const Value t39025[] = {Value(function(w2326, "", 2, {}, 2))}; invoke(t39024, NM(21), SITE(25068), t39025, uint32_t(1)); }); });
for (Walk t39026(l_20392); t39026.next();) { const Value t39027 = listOf(t39026.now()); Value cx_20400 = element(t39027, 0.0); Value cy_20401 = element(t39027, 1.0); Value rx_20402 = element(t39027, 2.0); Value ry_20403 = element(t39027, 3.0);
{
(void)({ const Value t39028 = c2_20371; invoke(t39028, NM(132), SITE(25069), nullptr, uint32_t(0)); });
(void)({ const Value t39029 = c2_20371; ({ const Value t39030[] = {cx_20400, cy_20401, rx_20402, ry_20403, Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t39029, NM(133), SITE(25070), t39030, uint32_t(7)); }); });
(void)({ const Value t39031 = c2_20371; ({ const Value t39032[] = {Value((num(cx_20400) - num(rx_20402))), cy_20401, Value((2.0 * num(rx_20402))), Value(Jmax(0.0, (num(y02_20387) - num(cy_20401))))}; invoke(t39031, NM(227), SITE(25071), t39032, uint32_t(4)); }); });
(void)({ const Value t39034 = ({ const Value t39033[] = {base9_20381}; call(css11_20372, undefined, t39033, uint32_t(1)); }); set(c2_20371, NM(49), t39034, SITE(25072)); t39034; });
(void)({ const Value t39035 = c2_20371; invoke(t39035, NM(134), SITE(25073), nullptr, uint32_t(0)); });
(void)({ const Value t39036 = c2_20371; invoke(t39036, NM(132), SITE(25074), nullptr, uint32_t(0)); });
(void)({ const Value t39037 = c2_20371; ({ const Value t39038[] = {Value((num(cx_20400) - ((num(sun_20383) * num(rx_20402)) * 0.3))), add(cy_20401, Value((num(ry_20403) * 0.28))), Value((num(rx_20402) * 0.7)), Value((num(ry_20403) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t39037, NM(133), SITE(25075), t39038, uint32_t(7)); }); });
(void)({ const Value t39040 = ({ const Value t39039[] = {dark4_20382, Value(0.42)}; call(css11_20372, undefined, t39039, uint32_t(2)); }); set(c2_20371, NM(49), t39040, SITE(25076)); t39040; });
(void)({ const Value t39041 = c2_20371; invoke(t39041, NM(134), SITE(25077), nullptr, uint32_t(0)); });
if (less(rx_20402, Value(6.0), 1)) {
{
(void)({ const Value t39042 = c2_20371; invoke(t39042, NM(132), SITE(25078), nullptr, uint32_t(0)); });
(void)({ const Value t39043 = c2_20371; ({ const Value t39044[] = {cx_20400, cy_20401, rx_20402, ry_20403, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t39043, NM(133), SITE(25079), t39044, uint32_t(7)); }); });
(void)({ const Value t39047 = ({ const Value t39045[] = {({ const Value t39046[] = {base9_20381, G.BLACK2_263, Value(0.5)}; call(mixc12_20373, undefined, t39046, uint32_t(3)); }), Value(0.45)}; call(css11_20372, undefined, t39045, uint32_t(2)); }); set(c2_20371, NM(131), t39047, SITE(25080)); t39047; });
(void)({ const double t39048 = 0.8; set(c2_20371, NM(135), Value(t39048), SITE(25081)); t39048; });
(void)({ const Value t39049 = c2_20371; invoke(t39049, NM(136), SITE(25082), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 59039
Value w2371(const Call& c) { (void)c;   const double w_20678 = num(c.fn->held_()[0]); const double h4_20677 = num(c.fn->held_()[1]);  Value K3_20681 = c[0]; Value P15_20682 = c[1]; 
return ({ const Value t39700 = P15_20682; ({ const Value t39701[] = {Value(7.0), Value(function(w2372, "", 1, {Value(w_20678), Value(h4_20677), K3_20681}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t39700, NM(218), SITE(25446), t39701, uint32_t(4)); }); });
}
// win3 64469
Value f2450(double a2_21183, double n3_21184, Value K_21168, Value P14_21169, Value x_21172, Value mat5_21170, Value s2_21171, Value lit6_21177) { Globals& G = *now_; 
(void)({ const Value t40814[] = {K_21168, P14_21169, add(x_21172, Value(a2_21183)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t40815[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_21170, undefined, t40815, uint32_t(1)); }), Value(((num(s2_21171) * 3.0) + n3_21184)), lit6_21177, ({ const Value t40816[] = {P14_21169}; call(G.all2_1831, undefined, t40816, uint32_t(1)); })}; call(G.window2_1822, undefined, t40814, uint32_t(10)); });
if (truthy(({ const Value t40817[] = {P14_21169}; call(G.all2_1831, undefined, t40817, uint32_t(1)); }))) {
(void)({ const Value t40818 = P14_21169; ({ const Value t40819[] = {listed({listed({listed({add(add(x_21172, Value(a2_21183)), Value(0.55)), Value(1.0)}), listed({add(add(x_21172, Value(a2_21183)), Value(0.55)), Value(1.95)})})}), ({ const Value t40820 = K_21168; ({ const Value t40821[] = {G.BLACK8_1826, Value(0.4)}; invoke(t40820, NM(188), SITE(26139), t40821, uint32_t(2)); }); }), Value(0.6)}; invoke(t40818, NM(205), SITE(26140), t40819, uint32_t(3)); }); });
}
return undefined;
}
// eyes 65257
Value f2467(Value K_21324, Value q2_21325, Value T4_21326, double r_21327, double h4_21328) { Globals& G = *now_; 
Value see3_21329 = ({ const Value t41076 = get(K_21324, NM(190), SITE(26304)); ({ const Value t41077[] = {({ const Value t41078 = T4_21326; ({ const Value t41079[] = {Value(89.0)}; invoke(t41078, NM(97), SITE(26305), t41079, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t41076, NM(171), SITE(26306), t41077, uint32_t(4)); }); });
if (less(see3_21329, Value(0.01), 0)) {
return undefined;
}
{ double j_21330 = 0.0;
for (; (j_21330 < 2.0); (j_21330 = (j_21330 + 1.0))) {
{
Value P14_21331 = ({ const Value t41081[] = {K_21324, ({ Value t41084 = get(q2_21325, NM(81), SITE(26307)); add(t41084, Value(((r_21327 * (num(({ const Value t41082 = T4_21326; ({ const Value t41083[] = {Value((90.0 + j_21330))}; invoke(t41082, NM(97), SITE(26308), t41083, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_21325, NM(74), SITE(26309))}; call(G.spot_1830, undefined, t41081, uint32_t(3)); });
if ((std::sin(({ double t41085 = (num(get(K_21324, NM(94), SITE(26310))) * 0.7); (t41085 + (j_21330 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t41086(listed({Value(0.0), Value(0.14)})); t41086.next();) { Value a2_21332 = t41086.now();
{
(void)({ Value t41090 = get(K_21324, NM(99), SITE(26312)); ({ const Value t41089 = ({ const Value t41087 = K_21324; ({ const Value t41088[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_21329)))}; invoke(t41087, NM(188), SITE(26311), t41088, uint32_t(2)); }); }); set(t41090, NM(49), t41089, SITE(26313)); t41089; }); });
(void)({ const Value t41091 = get(K_21324, NM(99), SITE(26314)); ({ const Value t41092[] = {({ const Value t41093 = P14_21331; ({ const Value t41094[] = {a2_21332}; invoke(t41093, NM(76), SITE(26315), t41094, uint32_t(1)); }); }), ({ const Value t41095 = P14_21331; ({ const Value t41096[] = {Value(h4_21328)}; invoke(t41095, NM(198), SITE(26316), t41096, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t41091, NM(235), SITE(26317), t41092, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 68045
Value w2607(const Call& c) { (void)c;     Value q2_22368 = c[0]; 
return Value((truthy(get(q2_22368, NM(1037), SITE(27638))) ? 1.0 : 0.0));
}
// house3 69602
Value f2626(Value K_22556, Value P14_22557, Value r_22558, Value mat5_22559, Value i_22560, double W6_22561, Value X_22562) { Globals& G = *now_; 
const Value t43601 = K_22556; needObject(t43601); Value L2_22563 = get(t43601, NM(190), SITE(27886)); double fl_22564 = (1.0 + double(i32((Jpow(num(({ const Value t43602[] = {Value(1.0)}; call(r_22558, undefined, t43602, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_22565 = 3.5; double h4_22566 = 3.05; double top2_22567 = (H0_22565 + ((fl_22564 - 1.0) * h4_22566)); Value wall4_22568 = ({ const Value t43603[] = {({ Value t43605 = G.WASH_1956; element(t43605, double(i32((num(({ const Value t43604[] = {Value(2.0)}; call(r_22558, undefined, t43604, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43603, uint32_t(1)); }); Value trim_22569 = ({ const Value t43606[] = {({ Value t43608 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t43608, double(i32((num(({ const Value t43607[] = {Value(3.0)}; call(r_22558, undefined, t43607, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43606, uint32_t(1)); }); Value dark4_22570 = ({ const Value t43609[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_22559, undefined, t43609, uint32_t(1)); }); bool big3_22571 = less(get(P14_22557, NM(191), SITE(27887)), Value(5.0), 1); double t_22572 = Jmod((Jmod(num(get(get(K_22556, NM(92), SITE(27888)), NM(93), SITE(27889))), 24.0) + 24.0), 24.0); bool open10_22573 = ((t_22572 > (5.6 - (1.5 * num(({ const Value t43610[] = {Value(4.0)}; call(r_22558, undefined, t43610, uint32_t(1)); }))))) && (t_22572 < (21.0 + (3.0 * num(({ const Value t43611[] = {Value(5.0)}; call(r_22558, undefined, t43611, uint32_t(1)); })))))); Value col_22574 = ({ Value t43614 = G.NEON3_1911; element(t43614, ({ Value t43613 = G.COLS3_1912; element(t43613, double(i32((num(({ const Value t43612[] = {Value(6.0)}; call(r_22558, undefined, t43612, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_22575 = (W6_22561 + 0.03); double k5_22576 = double(i32((num(({ const Value t43615[] = {Value(26.0)}; call(r_22558, undefined, t43615, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_22564 == 1.0) && less(({ const Value t43616[] = {Value(7.0)}; call(r_22558, undefined, t43616, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t43617 = P14_22557; ({ const Value t43618[] = {Value(0.0), Value(0.0), Value(w_22575), Value(2.8), wall4_22568}; invoke(t43617, NM(204), SITE(27890), t43618, uint32_t(5)); }); });
(void)({ const Value t43619 = P14_22557; ({ const Value t43620[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_22575 - 0.5)), Value(4.6)}), listed({Value((w_22575 + 0.2)), Value(2.6)})}), ({ const Value t43621[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_22559, undefined, t43621, uint32_t(1)); })}; invoke(t43619, NM(203), SITE(27891), t43620, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t43622 = P14_22557; ({ const Value t43623[] = {Value(0.0), Value(0.0), Value(w_22575), Value(top2_22567), wall4_22568}; invoke(t43622, NM(204), SITE(27892), t43623, uint32_t(5)); }); });
(void)({ const Value t43624 = P14_22557; ({ const Value t43625[] = {Value((-0.05)), Value((top2_22567 - 0.1)), Value((w_22575 + 0.1)), Value(0.55), trim_22569}; invoke(t43624, NM(204), SITE(27893), t43625, uint32_t(5)); }); });
if (less(({ const Value t43626[] = {Value(8.0)}; call(r_22558, undefined, t43626, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t43627 = P14_22557; ({ const Value t43628[] = {Value((w_22575 * 0.55)), Value((top2_22567 + 0.45)), Value(1.5), Value(1.1), ({ const Value t43629[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_22559, undefined, t43629, uint32_t(1)); })}; invoke(t43627, NM(204), SITE(27894), t43628, uint32_t(5)); }); });
(void)({ const Value t43630 = P14_22557; ({ const Value t43631[] = {listed({listed({listed({Value((w_22575 * 0.6)), Value(top2_22567)}), listed({Value((w_22575 * 0.6)), Value((top2_22567 + 0.5))})}), listed({listed({Value(((w_22575 * 0.6) + 1.2)), Value(top2_22567)}), listed({Value(((w_22575 * 0.6) + 1.2)), Value((top2_22567 + 0.5))})})})}; invoke(t43630, NM(205), SITE(27895), t43631, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t43632[] = {Value(8.0)}; call(r_22558, undefined, t43632, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t43633 = P14_22557; ({ const Value t43634[] = {listed({listed({Value(0.3), Value((top2_22567 + 0.4))}), listed({Value(0.3), Value((top2_22567 + 2.4))}), listed({Value((w_22575 - 0.4)), Value((top2_22567 + 2.7))}), listed({Value((w_22575 - 0.4)), Value((top2_22567 + 0.4))})}), ({ const Value t43635 = K_22556; ({ const Value t43636[] = {({ const Value t43637 = K_22556; ({ const Value t43638[] = {({ const Value t43639 = L2_22563; ({ const Value t43640[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t43639, NM(229), SITE(27896), t43640, uint32_t(1)); }); }), get(L2_22563, NM(62), SITE(27897)), Value(0.3)}; invoke(t43637, NM(189), SITE(27898), t43638, uint32_t(3)); }); })}; invoke(t43635, NM(188), SITE(27899), t43636, uint32_t(1)); }); })}; invoke(t43633, NM(203), SITE(27900), t43634, uint32_t(2)); }); });
(void)({ const Value t43641 = P14_22557; ({ const Value t43642[] = {listed({listed({Value((-0.2)), Value((top2_22567 + 2.3))}), listed({Value((-0.2)), Value((top2_22567 + 2.5))}), listed({Value(w_22575), Value((top2_22567 + 2.9))}), listed({Value(w_22575), Value((top2_22567 + 2.7))})}), ({ const Value t43643[] = {({ Value t43645 = G.TIN2_1954; element(t43645, double(i32((num(({ const Value t43644[] = {Value(9.0)}; call(r_22558, undefined, t43644, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43643, uint32_t(1)); })}; invoke(t43641, NM(203), SITE(27901), t43642, uint32_t(2)); }); });
}
} else {
(void)({ const Value t43646 = P14_22557; ({ const Value t43647[] = {listed({listed({listed({Value(0.8), Value((top2_22567 + 0.4))}), listed({Value(0.8), Value((top2_22567 + 3.4))})}), listed({listed({Value(0.3), Value((top2_22567 + 3.0))}), listed({Value(1.4), Value((top2_22567 + 3.0))})}), listed({listed({Value(0.4), Value((top2_22567 + 2.6))}), listed({Value(1.3), Value((top2_22567 + 2.6))})})})}; invoke(t43646, NM(205), SITE(27902), t43647, uint32_t(1)); }); });
}
}
}
}
{ double e_22578 = 1.0;
for (; (e_22578 < fl_22564); (e_22578 = (e_22578 + 1.0))) {
{
double y_22579 = (H0_22565 + ((e_22578 - 1.0) * h4_22566)); Value k_22580 = ({ const Value t43649[] = {Value((20.0 + e_22578))}; call(r_22558, undefined, t43649, uint32_t(1)); });
if (less(k_22580, Value(0.55), 0)) {
{
(void)({ const Value t43650 = P14_22557; ({ const Value t43651[] = {Value(0.7), Value((y_22579 + 0.15)), Value((w_22575 - 1.4)), Value(2.35), ({ const Value t43652[] = {K_22556, ({ const Value t43653[] = {Value((30.0 + e_22578))}; call(r_22558, undefined, t43653, uint32_t(1)); }), (less(({ const Value t43654[] = {Value((34.0 + e_22578))}; call(r_22558, undefined, t43654, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM11_1907)}; call(G.pane3_1915, undefined, t43652, uint32_t(3)); })}; invoke(t43650, NM(204), SITE(27903), t43651, uint32_t(5)); }); });
if (big3_22571) {
(void)({ const Value t43655 = P14_22557; ({ const Value t43656[] = {listed({listed({listed({Value((w_22575 / 2.0)), Value((y_22579 + 0.15))}), listed({Value((w_22575 / 2.0)), Value((y_22579 + 2.5))})})}), ({ const Value t43657 = K_22556; ({ const Value t43658[] = {G.BLACK10_1908, Value(0.35)}; invoke(t43657, NM(188), SITE(27904), t43658, uint32_t(2)); }); }), Value(0.7)}; invoke(t43655, NM(205), SITE(27905), t43656, uint32_t(3)); }); });
}
(void)({ const Value t43659 = P14_22557; ({ const Value t43660[] = {Value((-0.12)), Value((y_22579 - 0.08)), Value((w_22575 + 0.24)), Value(0.2), trim_22569}; invoke(t43659, NM(204), SITE(27906), t43660, uint32_t(5)); }); });
Value l_22581 = listed({listed({listed({Value(0.05), Value((y_22579 + 0.95))}), listed({Value((w_22575 - 0.05)), Value((y_22579 + 0.95))})})});
if (big3_22571) {
{ double q2_22582 = 0.0;
for (; (q2_22582 < 9.0); (q2_22582 = (q2_22582 + 1.0))) {
(void)({ const Value t43662 = l_22581; ({ const Value t43663[] = {listed({listed({Value((0.1 + ((q2_22582 * (w_22575 - 0.2)) / 8.0))), Value((y_22579 + 0.1))}), listed({Value((0.1 + ((q2_22582 * (w_22575 - 0.2)) / 8.0))), Value((y_22579 + 0.95))})})}; invoke(t43662, NM(5), SITE(27907), t43663, uint32_t(1)); }); });
} }
}
(void)({ const Value t43664 = P14_22557; ({ const Value t43665[] = {l_22581, (less(k_22580, Value(0.3), 0) ? trim_22569 : dark4_22570), Value(0.8)}; invoke(t43664, NM(205), SITE(27908), t43665, uint32_t(3)); }); });
if (less(({ const Value t43666[] = {Value((40.0 + e_22578))}; call(r_22558, undefined, t43666, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_22583 = (0.8 + (2.4 * num(({ const Value t43667[] = {Value((44.0 + e_22578))}; call(r_22558, undefined, t43667, uint32_t(1)); }))));
(void)({ const Value t43668 = P14_22557; ({ const Value t43669[] = {({ const Value t43670[] = {Value((e_22578 + (9.0 * k5_22576))), Value(x_22583), Value((y_22579 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t43670, uint32_t(7)); }), ({ const Value t43671[] = {listed({Value(88.0), Value(128.0), Value(66.0)})}; call(mat5_22559, undefined, t43671, uint32_t(1)); }), Value(big3_22571)}; invoke(t43668, NM(203), SITE(27909), t43669, uint32_t(3)); }); });
(void)({ const Value t43672 = P14_22557; ({ const Value t43673[] = {Value((x_22583 - 0.42)), Value((y_22579 + 0.62)), Value(0.84), Value(0.3), ({ const Value t43674[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_22559, undefined, t43674, uint32_t(1)); }), Value(big3_22571)}; invoke(t43672, NM(204), SITE(27910), t43673, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t43675 = P14_22557; ({ const Value t43676[] = {Value(0.8), Value((y_22579 + 0.8)), Value(1.2), Value(1.4), ({ const Value t43677[] = {K_22556, ({ const Value t43678[] = {Value((30.0 + e_22578))}; call(r_22558, undefined, t43678, uint32_t(1)); })}; call(G.pane3_1915, undefined, t43677, uint32_t(2)); })}; invoke(t43675, NM(204), SITE(27911), t43676, uint32_t(5)); }); });
(void)({ const Value t43679 = P14_22557; ({ const Value t43680[] = {Value((w_22575 - 2.0)), Value((y_22579 + 0.8)), Value(1.2), Value(1.4), ({ const Value t43681[] = {K_22556, ({ const Value t43682[] = {Value((38.0 + e_22578))}; call(r_22558, undefined, t43682, uint32_t(1)); })}; call(G.pane3_1915, undefined, t43681, uint32_t(2)); })}; invoke(t43679, NM(204), SITE(27912), t43680, uint32_t(5)); }); });
if (less(({ const Value t43683[] = {Value((48.0 + e_22578))}; call(r_22558, undefined, t43683, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43684 = P14_22557; ({ const Value t43685[] = {Value(((w_22575 / 2.0) - 0.4)), Value((y_22579 + 0.3)), Value(0.8), Value(0.5), ({ const Value t43686[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_22559, undefined, t43686, uint32_t(1)); })}; invoke(t43684, NM(204), SITE(27913), t43685, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t43687[] = {Value((52.0 + e_22578))}; call(r_22558, undefined, t43687, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_22584 = 0.0;
for (; (q2_22584 < 4.0); (q2_22584 = (q2_22584 + 1.0))) {
(void)({ const Value t43689 = P14_22557; ({ const Value t43690[] = {Value((1.0 + (q2_22584 * 0.7))), Value((y_22579 + 0.5)), Value(0.45), Value(0.6), ({ const Value t43691[] = {({ Value t43692 = G.FRUIT3_1968; element(t43692, Jmod((k5_22576 + q2_22584), 5.0)); })}; call(mat5_22559, undefined, t43691, uint32_t(1)); }), Value(false)}; invoke(t43689, NM(204), SITE(27914), t43690, uint32_t(6)); }); });
} }
}
}
} }
if (open10_22573) {
{
(void)({ const Value t43693 = P14_22557; ({ const Value t43694[] = {Value(0.25), Value(0.1), Value((w_22575 - 0.5)), Value(2.55), ({ const Value t43695 = K_22556; ({ const Value t43696[] = {({ const Value t43697 = K_22556; ({ const Value t43698[] = {({ const Value t43699 = L2_22563; ({ const Value t43700[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t43699, NM(229), SITE(27915), t43700, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_22563, NM(179), SITE(27916)))))}; invoke(t43697, NM(189), SITE(27917), t43698, uint32_t(3)); }); })}; invoke(t43695, NM(188), SITE(27918), t43696, uint32_t(1)); }); })}; invoke(t43693, NM(204), SITE(27919), t43694, uint32_t(5)); }); });
{ double q2_22585 = 0.0;
for (; (q2_22585 < 7.0); (q2_22585 = (q2_22585 + 1.0))) {
(void)({ const Value t43702 = P14_22557; ({ const Value t43703[] = {Value((0.45 + (q2_22585 * 0.62))), Value((0.1 + (less(({ const Value t43704[] = {Value(10.0)}; call(r_22558, undefined, t43704, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_22585) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t43705[] = {i_22560, Value(q2_22585), Value(5.0)}; call(G.hash_29, undefined, t43705, uint32_t(3)); }))))), ({ const Value t43706[] = {({ Value t43707 = G.FRUIT3_1968; element(t43707, Jmod((k5_22576 + (q2_22585 * 3.0)), 5.0)); })}; call(mat5_22559, undefined, t43706, uint32_t(1)); }), Value(false)}; invoke(t43702, NM(204), SITE(27920), t43703, uint32_t(6)); }); });
} }
if (less(({ const Value t43708[] = {Value(11.0)}; call(r_22558, undefined, t43708, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43709 = K_22556; ({ const Value t43710[] = {add(X_22562, Value((w_22575 * 0.6))), Value(60.0), ({ Obj* t43711 = object(3); copyInto(t43711, ({ const Value t43712 = K_22556; ({ const Value t43713[] = {i_22560}; invoke(t43712, NM(323), SITE(27921), t43713, uint32_t(1)); }); })); t43711->put(NM(84), (less(({ const Value t43714[] = {Value(12.0)}; call(r_22558, undefined, t43714, uint32_t(1)); }), Value(0.4), 0) ? TX(847) : TX(48))); t43711->put(NM(85), Value((less(({ const Value t43715[] = {Value(13.0)}; call(r_22558, undefined, t43715, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t43711}; })}; invoke(t43709, NM(96), SITE(27922), t43710, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t43716 = P14_22557; ({ const Value t43717[] = {Value(0.25), Value(0.1), Value((w_22575 - 0.5)), Value(2.55), ({ const Value t43718[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_22559, undefined, t43718, uint32_t(1)); })}; invoke(t43716, NM(204), SITE(27923), t43717, uint32_t(5)); }); });
if (big3_22571) {
(void)({ const Value t43719 = P14_22557; ({ const Value t43720[] = {({ const Value t43721 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t43722[] = {Value(function(w2627, "", 1, {Value(w_22575)}, 2))}; invoke(t43721, NM(41), SITE(27924), t43722, uint32_t(1)); }); }), ({ const Value t43723 = K_22556; ({ const Value t43724[] = {G.BLACK10_1908, Value(0.22)}; invoke(t43723, NM(188), SITE(27925), t43724, uint32_t(2)); }); }), Value(0.6)}; invoke(t43719, NM(205), SITE(27926), t43720, uint32_t(3)); }); });
}
}
}
(void)({ const Value t43725[] = {K_22556, P14_22557, Value((-0.1)), Value((w_22575 + 0.2)), Value(2.72), ({ const Value t43726[] = {({ Value t43728 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(84.0), Value(134.0), Value(96.0)})}); element(t43728, double(i32((num(({ const Value t43727[] = {Value(14.0)}; call(r_22558, undefined, t43727, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43726, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_1970, undefined, t43725, uint32_t(7)); });
Value name_22577 = ({ Value t43729 = get(G.SIGNS2_1952, NM(331), SITE(27927)); element(t43729, Jmod((Jmod((num(i_22560) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t43730[] = {Value(16.0)}; call(r_22558, undefined, t43730, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_22587 = double(i32((num(({ const Value t43731[] = {Value(17.0)}; call(r_22558, undefined, t43731, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t43732 = P14_22557; ({ const Value t43733[] = {Value(0.2), Value(3.02), Value((w_22575 - 0.4)), Value(0.72), ({ const Value t43734[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_22587)}; call(mat5_22559, undefined, t43734, uint32_t(1)); })}; invoke(t43732, NM(204), SITE(27928), t43733, uint32_t(5)); }); });
if (less(({ const Value t43735[] = {Value(18.0)}; call(r_22558, undefined, t43735, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43736[] = {K_22556, P14_22557, name_22577, Value((w_22575 / 2.0)), Value(3.18), Value(0.52), ({ const Value t43737 = K_22556; ({ const Value t43738[] = {((kb_22587 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_22574, ({ const Value t43739[] = {get(L2_22563, NM(179), SITE(27929)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t43739, uint32_t(3)); })}; invoke(t43737, NM(189), SITE(27930), t43738, uint32_t(3)); }); }), Value((open10_22573 ? 1.0 : 0.2))}; call(G.neonText2_1919, undefined, t43736, uint32_t(8)); });
} else {
(void)({ const Value t43740 = P14_22557; ({ const Value t43741[] = {name_22577, Value((w_22575 / 2.0)), Value(3.18), Value(0.5), ({ const Value t43742 = K_22556; ({ const Value t43743[] = {({ const Value t43744 = K_22556; ({ const Value t43745[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t43746 = K_22556; ({ const Value t43747[] = {G.WARM11_1907, G.WHITE12_1906, Value(0.4)}; invoke(t43746, NM(189), SITE(27931), t43747, uint32_t(3)); }); }), (open10_22573 ? get(L2_22563, NM(179), SITE(27932)) : Value(0.0))}; invoke(t43744, NM(189), SITE(27933), t43745, uint32_t(3)); }); }), Value(0.95)}; invoke(t43742, NM(188), SITE(27934), t43743, uint32_t(2)); }); })}; invoke(t43740, NM(60), SITE(27935), t43741, uint32_t(5)); }); });
}
}
}
if (((fl_22564 > 2.0) && less(({ const Value t43748[] = {Value(19.0)}; call(r_22558, undefined, t43748, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_22588 = ({ Value t43749 = get(G.SIGNS2_1952, NM(969), SITE(27936)); element(t43749, Jmod((Jmod((num(i_22560) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_22589 = Jmin(num(lengthOf(T4_22588, SITE(27937))), 8.0); double sh2_22590 = 0.72; double y_22591 = (top2_22567 - 0.4); double on13_22592 = ((less(({ const Value t43750[] = {i_22560, Value(3.0)}; call(G.hash_29, undefined, t43750, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t43751[] = {i_22560, Value(std::floor((num(get(K_22556, NM(94), SITE(27938))) * 8.0)))}; call(G.hash_29, undefined, t43751, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t43752 = P14_22557; ({ const Value t43753[] = {Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3)), Value(0.95), Value(((n3_22589 * sh2_22590) + 0.5)), ({ const Value t43754[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_22559, undefined, t43754, uint32_t(1)); })}; invoke(t43752, NM(204), SITE(27939), t43753, uint32_t(5)); }); });
{ double q2_22593 = 0.0;
for (; (q2_22593 < n3_22589); (q2_22593 = (q2_22593 + 1.0))) {
(void)({ const Value t43756[] = {K_22556, P14_22557, ({ const Value t43757 = element(T4_22588, q2_22593); invoke(t43757, NM(1525), SITE(27940), nullptr, uint32_t(0)); }), Value((w_22575 - 0.48)), Value(((y_22591 - ((q2_22593 + 1.0) * sh2_22590)) + 0.12)), Value(0.66), col_22574, Value(on13_22592)}; call(G.neonText2_1919, undefined, t43756, uint32_t(8)); });
} }
(void)({ const Value t43758[] = {K_22556, P14_22557, listed({listed({listed({Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))}), listed({Value((w_22575 - 0.95)), Value((y_22591 + 0.2))}), listed({Value(w_22575), Value((y_22591 + 0.2))}), listed({Value(w_22575), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))}), listed({Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))})})}), ({ Value t43761 = G.NEON3_1911; element(t43761, ({ Value t43760 = G.COLS3_1912; element(t43760, double(i32((num(({ const Value t43759[] = {Value(25.0)}; call(r_22558, undefined, t43759, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_22592)}; call(G.tube4_1918, undefined, t43758, uint32_t(6)); });
(void)({ const Value t43762[] = {K_22556, ({ const Value t43763 = P14_22557; ({ const Value t43764[] = {Value((w_22575 - 0.5))}; invoke(t43763, NM(76), SITE(27941), t43764, uint32_t(1)); }); }), ({ const Value t43765 = P14_22557; ({ const Value t43766[] = {Value((y_22591 - ((n3_22589 * sh2_22590) / 2.0)))}; invoke(t43765, NM(198), SITE(27942), t43766, uint32_t(1)); }); }), Value((5.0 * num(get(P14_22557, NM(191), SITE(27943))))), col_22574, Value(((0.3 * num(get(L2_22563, NM(179), SITE(27944)))) * on13_22592))}; call(G.glow2_1917, undefined, t43762, uint32_t(6)); });
}
}
return undefined;
}
// railway 70434
Value f2675(Value K_23037, Value t_23038) { Globals& G = *now_; 
const Value t44741 = K_23037; needObject(t44741); Value c2_23039 = get(t44741, NM(99), SITE(28474)); Value L2_23040 = get(t44741, NM(190), SITE(28475)); Value css11_23041 = get(t44741, NM(188), SITE(28476)); Value world_23042 = get(t44741, NM(90), SITE(28477)); Value PX_23043 = get(t44741, NM(260), SITE(28478)); Value PY_23044 = get(t44741, NM(261), SITE(28479)); Value f3_23045 = get(t44741, NM(154), SITE(28480)); Value dz_23046 = get(t44741, NM(249), SITE(28481)); Value time_23047 = get(t44741, NM(94), SITE(28482)); double z_23048 = 57.0; double m3_23049 = (num(f3_23045) / num(add(Value(z_23048), dz_23046))); Value a2_23050 = add(get(t_23038, NM(81), SITE(28483)), Value(170.0)); double b_23051 = (num(get(t_23038, NM(82), SITE(28484))) - 190.0); double len_23052 = (b_23051 - num(a2_23050)); Value mat5_23053 = ({ const Value t44742[] = {K_23037}; call(G.near6_1913, undefined, t44742, uint32_t(1)); }); Value ink_23054 = ({ const Value t44743 = K_23037; ({ const Value t44744[] = {get(K_23037, NM(195), SITE(28485)), Value(0.7)}; invoke(t44743, NM(188), SITE(28486), t44744, uint32_t(2)); }); }); Value con_23055 = ({ const Value t44745[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_23053, undefined, t44745, uint32_t(1)); }); Value dk_23056 = ({ const Value t44746[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_23053, undefined, t44746, uint32_t(1)); }); double x02_23058 = Jmax(num(a2_23050), (num(get(K_23037, NM(88), SITE(28487))) - 40.0)); double x12_23059 = Jmin(b_23051, num(add(get(K_23037, NM(89), SITE(28488)), Value(40.0))));
if ((x12_23059 < x02_23058)) {
return undefined;
}
(void)({ const double t44747 = 0.9; set(c2_23039, NM(135), Value(t44747), SITE(28489)); t44747; });
{ double i_23067 = std::ceil(((x02_23058 - 30.0) / 30.0));
for (; (i_23067 <= ((x12_23059 + 30.0) / 30.0)); (i_23067 = (i_23067 + 1.0))) {
{
double X_23068 = (i_23067 * 30.0);
if ((less(Value(X_23068), a2_23050, 0) || (X_23068 > b_23051))) {
continue;
}
Value P14_23069 = ({ const Value t44749[] = {K_23037, ({ const Value t44750[] = {Value(X_23068), Value(z_23048)}; call(PX_23043, undefined, t44750, uint32_t(2)); }), add(({ const Value t44751[] = {({ const Value t44752 = world_23042; ({ const Value t44753[] = {Value(X_23068)}; invoke(t44752, NM(338), SITE(28490), t44753, uint32_t(1)); }); }), Value(z_23048)}; call(PY_23044, undefined, t44751, uint32_t(2)); }), Value(1.0)), Value(m3_23049), ink_23054}; call(G.pen4_1916, undefined, t44749, uint32_t(5)); });
(void)({ const Value t44754 = P14_23069; ({ const Value t44755[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2008 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2008 - 1.6))}), listed({Value(2.6), Value((G.DECK_2008 - 1.6))}), listed({Value(0.8), Value((G.DECK_2008 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_23055}; invoke(t44754, NM(203), SITE(28491), t44755, uint32_t(2)); }); });
if (less(({ const Value t44756[] = {get(world_23042, NM(72), SITE(28492)), Value(2470.0), Value(i_23067)}; call(G.hash_29, undefined, t44756, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t44757 = P14_23069; ({ const Value t44758[] = {({ const Value t44759[] = {Value(double(i32(i_23067) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t44759, uint32_t(7)); }), ({ const Value t44760[] = {listed({Value(88.0), Value(122.0), Value(62.0)})}; call(mat5_23053, undefined, t44760, uint32_t(1)); }), Value(false)}; invoke(t44757, NM(203), SITE(28493), t44758, uint32_t(3)); }); });
}
}
} }
double n3_23060 = 4.0; double car3_23061 = 21.6; double cycle_23062 = (2.0 * ((len_23052 / 14.0) + 26.0)); double way2_23063 = ((len_23052 - 90.0) / 14.0);
for (Walk t44761(listed({Value(0.0), Value(1.0)})); t44761.next();) { Value k2_23070 = t44761.now();
{
double u_23071 = Jmod((Jmod(num(add(time_23047, Value(((num(k2_23070) * cycle_23062) * 0.47)))), cycle_23062) + cycle_23062), cycle_23062); double half5_23072 = (cycle_23062 / 2.0); double v_23073 = ((u_23071 < half5_23072) ? u_23071 : (u_23071 - half5_23072)); double dir_23074 = ((u_23071 < half5_23072) ? 1.0 : (-1.0)); Value p_23075 = ({ const Value t44762[] = {Value(v_23073), Value(13.0), Value((13.0 + way2_23063))}; call(G.ease_28, undefined, t44762, uint32_t(3)); }); Value X_23076 = ({ Value t44763 = add(a2_23050, Value(45.0)); add(t44763, Value((num(((dir_23074 > 0.0) ? p_23075 : Value((1.0 - num(p_23075))))) * (len_23052 - 90.0)))); }); Value q2_23077 = (truthy(k2_23070) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_23078 = 0.0;
for (; (e_23078 < n3_23060); (e_23078 = (e_23078 + 1.0))) {
{
Value Xc_23079 = add(X_23076, Value(((dir_23074 * (1.5 - e_23078)) * (car3_23061 + 0.5)))); Value x_23080 = ({ const Value t44765[] = {Xc_23079, Value(z_23048)}; call(PX_23043, undefined, t44765, uint32_t(2)); });
if ((less(x_23080, Value((num(get(get(K_23037, NM(204), SITE(28494)), NM(0), SITE(28495))) - (car3_23061 * m3_23049))), 0) || less(x_23080, add(get(K_23037, NM(264), SITE(28496)), Value((car3_23061 * m3_23049))), 1))) {
continue;
}
Value P14_23081 = ({ const Value t44766[] = {K_23037, x_23080, Value(({ double t44767 = f2676(Xc_23079, PY_23044, world_23042, z_23048, m3_23049); (t44767 - ((0.5 + (num(k2_23070) * 0.2)) * m3_23049)); })), Value(m3_23049), ink_23054, Value(dir_23074)}; call(G.pen4_1916, undefined, t44766, uint32_t(6)); });
(void)({ const Value t44768 = P14_23081; ({ const Value t44769[] = {Value(((-car3_23061) / 2.0)), Value(0.3), Value(car3_23061), Value(3.1), ({ const Value t44770[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_23053, undefined, t44770, uint32_t(1)); })}; invoke(t44768, NM(204), SITE(28497), t44769, uint32_t(5)); }); });
(void)({ const Value t44771 = P14_23081; ({ const Value t44772[] = {Value(((-car3_23061) / 2.0)), Value(0.5), Value(car3_23061), Value(0.5), ({ const Value t44773[] = {q2_23077}; call(mat5_23053, undefined, t44773, uint32_t(1)); }), Value(false)}; invoke(t44771, NM(204), SITE(28498), t44772, uint32_t(6)); }); });
if (!truthy(e_23078)) {
(void)({ const Value t44774 = P14_23081; ({ const Value t44775[] = {listed({listed({Value(((car3_23061 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_23061 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_23061 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_23061 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t44776[] = {q2_23077}; call(mat5_23053, undefined, t44776, uint32_t(1)); })}; invoke(t44774, NM(203), SITE(28499), t44775, uint32_t(2)); }); });
}
Value w_23082 = ({ const Value t44777 = K_23037; ({ const Value t44778[] = {({ const Value t44779 = K_23037; ({ const Value t44780[] = {({ const Value t44781 = L2_23040; ({ const Value t44782[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t44781, NM(229), SITE(28500), t44782, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L2_23040, NM(179), SITE(28501)))))}; invoke(t44779, NM(189), SITE(28502), t44780, uint32_t(3)); }); })}; invoke(t44777, NM(188), SITE(28503), t44778, uint32_t(1)); }); });
(void)({ const Value t44783 = c2_23039; invoke(t44783, NM(132), SITE(28504), nullptr, uint32_t(0)); });
{ double j_23083 = 0.0;
for (; (j_23083 < 7.0); (j_23083 = (j_23083 + 1.0))) {
(void)({ const Value t44785 = c2_23039; ({ const Value t44786[] = {Value((num(({ const Value t44787 = P14_23081; ({ const Value t44788[] = {Value(((((-car3_23061) / 2.0) + 1.0) + (j_23083 * 2.9)))}; invoke(t44787, NM(76), SITE(28505), t44788, uint32_t(1)); }); })) - ((dir_23074 < 0.0) ? (2.1 * m3_23049) : 0.0))), ({ const Value t44789 = P14_23081; ({ const Value t44790[] = {Value(2.8)}; invoke(t44789, NM(198), SITE(28506), t44790, uint32_t(1)); }); }), Value((2.1 * m3_23049)), Value((1.35 * m3_23049))}; invoke(t44785, NM(227), SITE(28507), t44786, uint32_t(4)); }); });
} }
(void)({ const Value t44791 = w_23082; set(c2_23039, NM(49), t44791, SITE(28508)); t44791; });
(void)({ const Value t44792 = c2_23039; invoke(t44792, NM(134), SITE(28509), nullptr, uint32_t(0)); });
if ((less(get(L2_23040, NM(179), SITE(28510)), Value(0.01), 1) && !truthy(e_23078))) {
(void)({ const Value t44793[] = {K_23037, ({ const Value t44794 = P14_23081; ({ const Value t44795[] = {Value((car3_23061 / 2.0))}; invoke(t44794, NM(76), SITE(28511), t44795, uint32_t(1)); }); }), ({ const Value t44796 = P14_23081; ({ const Value t44797[] = {Value(1.0)}; invoke(t44796, NM(198), SITE(28512), t44797, uint32_t(1)); }); }), Value((3.0 * m3_23049)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L2_23040, NM(179), SITE(28513)))))}; call(G.glow2_1917, undefined, t44793, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t44798 = c2_23039; invoke(t44798, NM(132), SITE(28514), nullptr, uint32_t(0)); });
Value l_23064 = Value(array());
{ double X_23084 = x02_23058;
for (; (X_23084 < x12_23059); (void)(X_23084 = (X_23084 + 12.0))) {
(void)({ const Value t44800 = l_23064; ({ const Value t44801[] = {Value(X_23084)}; invoke(t44800, NM(5), SITE(28515), t44801, uint32_t(1)); }); });
} }
(void)({ const Value t44802 = l_23064; ({ const Value t44803[] = {Value(x12_23059)}; invoke(t44802, NM(5), SITE(28516), t44803, uint32_t(1)); }); });
(void)({ const Value t44804 = l_23064; ({ const Value t44805[] = {Value(function(w2677, "", 2, {c2_23039, PX_23043, Value(z_23048), Value(m3_23049), PY_23044, world_23042}, 2))}; invoke(t44804, NM(12), SITE(28517), t44805, uint32_t(1)); }); });
for (Walk t44806(({ const Value t44808 = ({ const Value t44807 = l_23064; invoke(t44807, NM(187), SITE(28518), nullptr, uint32_t(0)); }); invoke(t44808, NM(177), SITE(28519), nullptr, uint32_t(0)); })); t44806.next();) { Value X_23087 = t44806.now();
(void)({ const Value t44809 = c2_23039; ({ const Value t44810[] = {({ const Value t44811[] = {X_23087, Value(z_23048)}; call(PX_23043, undefined, t44811, uint32_t(2)); }), Value((f2676(X_23087, PY_23044, world_23042, z_23048, m3_23049) + (1.7 * m3_23049)))}; invoke(t44809, NM(138), SITE(28520), t44810, uint32_t(2)); }); });
}
(void)({ const Value t44812 = c2_23039; invoke(t44812, NM(137), SITE(28521), nullptr, uint32_t(0)); });
(void)({ const Value t44813 = con_23055; set(c2_23039, NM(49), t44813, SITE(28522)); t44813; });
(void)({ const Value t44814 = c2_23039; invoke(t44814, NM(134), SITE(28523), nullptr, uint32_t(0)); });
(void)({ const Value t44815 = ink_23054; set(c2_23039, NM(131), t44815, SITE(28524)); t44815; });
(void)({ const Value t44816 = c2_23039; invoke(t44816, NM(136), SITE(28525), nullptr, uint32_t(0)); });
(void)({ const Value t44817 = c2_23039; invoke(t44817, NM(132), SITE(28526), nullptr, uint32_t(0)); });
(void)({ const Value t44818 = l_23064; ({ const Value t44819[] = {Value(function(w2678, "", 2, {c2_23039, PX_23043, Value(z_23048), Value(m3_23049), PY_23044, world_23042}, 2))}; invoke(t44818, NM(12), SITE(28527), t44819, uint32_t(1)); }); });
(void)({ const Value t44821 = ({ const Value t44820[] = {K_23037, Value(0.3)}; call(G.shade5_1987, undefined, t44820, uint32_t(2)); }); set(c2_23039, NM(131), t44821, SITE(28528)); t44821; });
(void)({ const Value t44822 = c2_23039; invoke(t44822, NM(136), SITE(28529), nullptr, uint32_t(0)); });
double k_23065 = Jmax(2.0, (Jround((len_23052 / 1100.0)) + 1.0));
{ double i_23090 = 0.0;
for (; (i_23090 < k_23065); (i_23090 = (i_23090 + 1.0))) {
{
Value X_23091 = ({ Value t44825 = add(a2_23050, Value((G.STOPS_2009 / 2.0))); add(t44825, Value((({ double t44824 = (len_23052 - G.STOPS_2009); (t44824 * i_23090); }) / (k_23065 - 1.0)))); }); Value x_23092 = ({ const Value t44826[] = {X_23091, Value(z_23048)}; call(PX_23043, undefined, t44826, uint32_t(2)); }); double h4_23093 = (G.STOPS_2009 / 2.0);
if ((less(x_23092, Value((num(get(get(K_23037, NM(204), SITE(28530)), NM(0), SITE(28531))) - (h4_23093 * m3_23049))), 0) || less(x_23092, add(get(K_23037, NM(264), SITE(28532)), Value((h4_23093 * m3_23049))), 1))) {
continue;
}
Value P14_23094 = ({ const Value t44827[] = {K_23037, x_23092, ({ const Value t44828[] = {({ const Value t44829 = world_23042; ({ const Value t44830[] = {X_23091}; invoke(t44829, NM(338), SITE(28533), t44830, uint32_t(1)); }); }), Value(z_23048)}; call(PY_23044, undefined, t44828, uint32_t(2)); }), Value(m3_23049), ink_23054}; call(G.pen4_1916, undefined, t44827, uint32_t(5)); }); double D9_23095 = G.DECK_2008;
(void)({ const Value t44831 = P14_23094; ({ const Value t44832[] = {Value((-h4_23093)), Value((D9_23095 - 1.8)), Value(G.STOPS_2009), Value(3.0), ({ const Value t44833[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_23053, undefined, t44833, uint32_t(1)); })}; invoke(t44831, NM(204), SITE(28534), t44832, uint32_t(5)); }); });
(void)({ const Value t44834 = P14_23094; ({ const Value t44835[] = {listed({listed({Value(((-h4_23093) - 1.0)), Value((D9_23095 + 5.4))}), listed({Value(((-h4_23093) * 0.5)), Value((D9_23095 + 7.6)), Value(0.0), Value((D9_23095 + 7.6))}), listed({Value((h4_23093 * 0.5)), Value((D9_23095 + 7.6)), Value((h4_23093 + 1.0)), Value((D9_23095 + 5.4))}), listed({Value((h4_23093 * 0.5)), Value((D9_23095 + 6.7)), Value(0.0), Value((D9_23095 + 6.7))}), listed({Value(((-h4_23093) * 0.5)), Value((D9_23095 + 6.7)), Value(((-h4_23093) - 1.0)), Value((D9_23095 + 5.4))})}), ({ const Value t44836[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_23053, undefined, t44836, uint32_t(1)); })}; invoke(t44834, NM(456), SITE(28535), t44835, uint32_t(2)); }); });
(void)({ const Value t44837 = P14_23094; ({ const Value t44838[] = {({ const Value t44839 = global(NM(126), SITE(28536)); ({ const Value t44840[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2679, "", 2, {Value(h4_23093), Value(D9_23095)}, 2))}; invoke(t44839, NM(127), SITE(28537), t44840, uint32_t(2)); }); }), ({ const Value t44841[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_23053, undefined, t44841, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_23049)))}; invoke(t44837, NM(205), SITE(28538), t44838, uint32_t(3)); }); });
(void)({ const Value t44842 = P14_23094; ({ const Value t44843[] = {Value((-6.0)), Value((D9_23095 - 0.9)), Value(12.0), Value(1.4), ({ const Value t44844[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_23053, undefined, t44844, uint32_t(1)); })}; invoke(t44842, NM(204), SITE(28539), t44843, uint32_t(5)); }); });
(void)({ const Value t44845 = P14_23094; ({ const Value t44846[] = {({ Value t44848 = listed({TX(1872), TX(1873), TX(1874), TX(1875), TX(1876)}); element(t44848, Jmod(({ double t44847 = i_23090; (t44847 + std::floor((num(get(t_23038, NM(81), SITE(28540))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_23095 - 0.62)), Value(0.85), ({ const Value t44849[] = {G.WHITE13_1982, Value(0.95)}; call(css11_23041, undefined, t44849, uint32_t(2)); })}; invoke(t44845, NM(60), SITE(28541), t44846, uint32_t(5)); }); });
for (Walk t44850(listed({Value((-1.0)), Value(1.0)})); t44850.next();) { Value d_23098 = t44850.now();
{
(void)({ const Value t44851 = P14_23094; ({ const Value t44852[] = {listed({listed({Value(((num(d_23098) * h4_23093) * 0.72)), Value((D9_23095 - 1.8))}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) + 2.4))), Value((D9_23095 - 1.8))}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) - 12.4))), Value(0.0)})}), dk_23056}; invoke(t44851, NM(203), SITE(28542), t44852, uint32_t(2)); }); });
}
}
if (less(get(L2_23040, NM(179), SITE(28543)), Value(0.01), 1)) {
(void)({ const Value t44853[] = {K_23037, P14_23094, ({ const Value t44854 = global(NM(126), SITE(28544)); ({ const Value t44855[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2680, "", 2, {Value(h4_23093), Value(D9_23095)}, 2))}; invoke(t44854, NM(127), SITE(28545), t44855, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t44853, uint32_t(6)); });
}
{ double e_23101 = 0.0;
for (; (e_23101 < 5.0); (e_23101 = (e_23101 + 1.0))) {
if (less(({ const Value t44857[] = {Value(i_23090), Value(e_23101), Value(double(i32(num(get(t_23038, NM(81), SITE(28546)))) | i32(0.0)))}; call(G.hash_29, undefined, t44857, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t44858 = P14_23094; ({ const Value t44859[] = {listed({listed({listed({Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 1.2))}), listed({Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 2.4))})})}), ({ const Value t44860[] = {({ Value t44861 = G.FRUIT3_1968; element(t44861, e_23101); })}; call(mat5_23053, undefined, t44860, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_23049)))}; invoke(t44858, NM(205), SITE(28547), t44859, uint32_t(3)); }); });
(void)({ const Value t44862 = P14_23094; ({ const Value t44863[] = {Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 2.6)), Value(0.14), ({ const Value t44864[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_23053, undefined, t44864, uint32_t(1)); }), Value(false)}; invoke(t44862, NM(207), SITE(28548), t44863, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// rider6 78727
Value f2837(Value K_24532, Value X_24533, Value z_24534, Value seed2_24535, double dir_24536, double w_24537, Value T4_24538, bool crouch_24539) { Globals& G = *now_; 
const Value t47851 = listOf(({ const Value t47850[] = {K_24532, X_24533, z_24534}; call(G.foot4_1958, undefined, t47850, uint32_t(3)); })); Value x_24540 = element(t47851, 0.0); Value y_24541 = element(t47851, 1.0); Value m3_24542 = element(t47851, 2.0); Value P14_24543 = ({ const Value t47852[] = {K_24532, x_24540, Value((num(y_24541) - (crouch_24539 ? ((0.06 * std::sin((w_24537 * 2.0))) * num(m3_24542)) : 0.0))), m3_24542, ({ const Value t47853 = get(T4_24538, NM(195), SITE(30182)); truthy(t47853) ? t47853 : get(T4_24538, NM(196), SITE(30183)); }), Value(dir_24536)}; call(G.pen4_1916, undefined, t47852, uint32_t(6)); }); Value f3_24544 = ({ const Value t47854 = get(T4_24538, NM(197), SITE(30184)); truthy(t47854) ? t47854 : get(T4_24538, NM(134), SITE(30185)); }); Value q2_24545 = ({ Value t47855 = G.LOUD_2251; element(t47855, Jmod(double(i32(num(seed2_24535)) & i32(1023.0)), 8.0)); });
(void)({ const Value t47856 = K_24532; ({ const Value t47857[] = {TX(958), X_24533, z_24534, made(SHAPE(434), {Value(dir_24536), Value(w_24537), Value(0.0), ({ Value t47858 = listed({TX(1945), TX(960), TX(1946), TX(1947)}); element(t47858, Jmod(double(i32(num(seed2_24535)) & i32(1023.0)), 4.0)); }), TX(1948), add(Value((num(get(K_24532, NM(94), SITE(30186))) * 2.0)), seed2_24535)})}; invoke(t47856, NM(914), SITE(30187), t47857, uint32_t(4)); }); });
(void)({ const Value t47859 = P14_24543; ({ const Value t47860[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t47861[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_24544, undefined, t47861, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_24542))))}; invoke(t47859, NM(205), SITE(30188), t47860, uint32_t(3)); }); });
(void)({ const Value t47862 = P14_24543; ({ const Value t47863[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t47864[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_24544, undefined, t47864, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_24542))))}; invoke(t47862, NM(205), SITE(30189), t47863, uint32_t(3)); }); });
(void)({ const Value t47865 = P14_24543; ({ const Value t47866[] = {(crouch_24539 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t47867[] = {q2_24545}; call(f3_24544, undefined, t47867, uint32_t(1)); })}; invoke(t47865, NM(203), SITE(30190), t47866, uint32_t(2)); }); });
const Value t47868 = listOf((crouch_24539 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_24546 = element(t47868, 0.0); Value b_24547 = element(t47868, 1.0);
(void)({ const Value t47869 = P14_24543; ({ const Value t47870[] = {a2_24546, b_24547, Value(0.13), ({ const Value t47871[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_24544, undefined, t47871, uint32_t(1)); })}; invoke(t47869, NM(207), SITE(30191), t47870, uint32_t(4)); }); });
(void)({ const Value t47872 = P14_24543; ({ const Value t47873[] = {listed({listed({Value((num(a2_24546) - 0.16)), add(b_24547, Value(0.02))}), listed({Value((num(a2_24546) - 0.1)), add(b_24547, Value(0.18))}), listed({add(a2_24546, Value(0.1)), add(b_24547, Value(0.18))}), listed({add(a2_24546, Value(0.15)), add(b_24547, Value(0.04))}), listed({add(a2_24546, Value(0.28)), add(b_24547, Value(0.02))})}), ({ const Value t47874[] = {({ Value t47875 = G.LOUD_2251; element(t47875, Jmod((double(i32(num(seed2_24535)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_24544, undefined, t47874, uint32_t(1)); })}; invoke(t47872, NM(203), SITE(30192), t47873, uint32_t(2)); }); });
(void)({ const Value t47876 = P14_24543; ({ const Value t47877[] = {listed({listed({listed({Value((num(a2_24546) - 0.3)), Value((num(b_24547) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t47878[] = {q2_24545}; call(f3_24544, undefined, t47878, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_24542))))}; invoke(t47876, NM(205), SITE(30193), t47877, uint32_t(3)); }); });
return undefined;
}
// col 83157
Value f2878(Value q2_24887, Value K_24872) { 
double n3_24888 = (0.5 * num(get(get(K_24872, NM(190), SITE(30800)), NM(179), SITE(30801))));
return ({ const Value t48755 = K_24872; ({ const Value t48756[] = {({ const Value t48757 = K_24872; ({ const Value t48758[] = {({ const Value t48759 = get(K_24872, NM(190), SITE(30802)); ({ const Value t48760[] = {q2_24887}; invoke(t48759, NM(229), SITE(30803), t48760, uint32_t(1)); }); }), ({ const Value t48761 = q2_24887; ({ const Value t48762[] = {Value(function(w2879, "", 1, {}, 2))}; invoke(t48761, NM(41), SITE(30804), t48762, uint32_t(1)); }); }), Value(n3_24888)}; invoke(t48757, NM(189), SITE(30805), t48758, uint32_t(3)); }); })}; invoke(t48755, NM(188), SITE(30806), t48756, uint32_t(1)); }); });
}
Value w2878(const Call& c) { (void)c; const Value K_24872 = c.fn->held_()[0]; return Value(f2878(c[0], K_24872)); }
// who 83175
Value w2880(const Call& c) { (void)c;   const Value K_24872 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]); const Value Q_24873 = c.fn->held_()[3]; const Value i_24879 = c.fn->held_()[4];  Value k_24890 = c[0]; Value x_24891 = c[1]; Value t48763 = c[2]; if (t48763.undef()) t48763 = Value(object()); Value o_24892 = t48763; Value t48764 = c[3]; if (t48764.undef()) t48764 = Value(0.0); Value up6_24893 = t48764; Value t48765 = c[4]; if (t48765.undef()) t48765 = Value(0.0); Value dz_24894 = t48765; 
Value q2_24895 = ({ Obj* t48766 = object(3); copyInto(t48766, f2916(Value(f2877(k_24890, Q_24873, i_24879)))); copyInto(t48766, o_24892); t48766->put(NM(1), Value(Jmod(f2877(k_24890, Q_24873, i_24879), 97.0))); Value{t48766}; });
if ((({ Value t48767 = get(o_24892, NM(107), SITE(30807)); equal(t48767, ({ 0.0; undefined; })); }) && less(get(q2_24895, NM(107), SITE(30808)), Value(0.8), 0))) {
(void)({ const double t48768 = 0.94; set(q2_24895, NM(107), Value(t48768), SITE(30809)); t48768; });
}
(void)({ Value t48770 = add(Value(X_24876), x_24891); double t48771 = (num(add(Value(z_24877), dz_24894)) - 0.15); f2919(K_24872, t48770, Value(t48771), q2_24895, (num(add(add(({ const Value t48769 = get(o_24892, NM(603), SITE(30810)); truthy(t48769) ? t48769 : Value(0.0); }), up6_24893), Value(0.3))) - 0.3)); });
return undefined;
}
// tone 83600
Value w2923(const Call& c) { (void)c;   const Value K_25216 = c.fn->held_()[0];  Value v_25229 = c[0]; 
return f2922(v_25229, K_25216);
}
// mast2 86985
Value f3169(Value K_26862, Value B8_26863, Value P14_26864, Value x_26865) { 
Value m3_26866 = get(B8_26863, NM(191), SITE(33602)); Value t_26867 = get(K_26862, NM(94), SITE(33603));
(void)({ const Value t53312 = B8_26863; ({ const Value t53313[] = {listed({listed({listed({x_26865, Value(4.3)}), listed({x_26865, Value(7.2)})}), listed({listed({Value((num(x_26865) - 0.5)), Value(5.9)}), listed({add(x_26865, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_26865) - 0.34)), Value(6.5)}), listed({add(x_26865, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_26866)))), Value(1.0), ({ const Value t53314[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_26864, undefined, t53314, uint32_t(1)); })}; invoke(t53312, NM(205), SITE(33604), t53313, uint32_t(4)); }); });
(void)({ const Value t53315 = B8_26863; ({ const Value t53316[] = {listed({listed({add(x_26865, Value(0.1)), Value(4.84)}), listed({add(x_26865, Value(0.52)), Value(5.3)}), listed({add(x_26865, Value(0.46)), Value(4.72)})}), ({ const Value t53317[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_26864, undefined, t53317, uint32_t(1)); })}; invoke(t53315, NM(242), SITE(33605), t53316, uint32_t(2)); }); });
(void)({ const Value t53318 = B8_26863; ({ const Value t53319[] = {listed({listed({listed({add(x_26865, Value(0.3)), Value(5.02)}), listed({add(x_26865, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t53318, NM(205), SITE(33606), t53319, uint32_t(3)); }); });
(void)({ const Value t53320 = B8_26863; ({ const Value t53321[] = {Value((num(x_26865) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t53322[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_26864, undefined, t53322, uint32_t(1)); })}; invoke(t53320, NM(227), SITE(33607), t53321, uint32_t(5)); }); });
double on13_26868 = (0.5 + (0.5 * std::sin((num(t_26867) * 2.2))));
(void)({ Value t53326 = get(K_26862, NM(99), SITE(33609)); ({ const Value t53325 = ({ const Value t53323 = K_26862; ({ const Value t53324[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_26868) * on13_26868)))}; invoke(t53323, NM(188), SITE(33608), t53324, uint32_t(2)); }); }); set(t53326, NM(49), t53325, SITE(33610)); t53325; }); });
(void)({ const Value t53327 = get(K_26862, NM(99), SITE(33611)); ({ const Value t53328[] = {Value((({ Value t53331 = ({ const Value t53329 = B8_26863; ({ const Value t53330[] = {x_26865}; invoke(t53329, NM(76), SITE(33612), t53330, uint32_t(1)); }); }); (num(t53331) - (0.05 * num(m3_26866))); }) - 0.6)), ({ const Value t53332 = B8_26863; ({ const Value t53333[] = {Value(7.32), x_26865}; invoke(t53332, NM(198), SITE(33613), t53333, uint32_t(2)); }); }), Value(((0.1 * num(m3_26866)) + 1.2)), Value(((0.1 * num(m3_26866)) + 1.2))}; invoke(t53327, NM(235), SITE(33614), t53328, uint32_t(4)); }); });
return undefined;
}
Value w3169(const Call& c) { (void)c;  return Value(f3169(c[0], c[1], c[2], c[3])); }
// trail2 87256
Value f3190(Value K_27052, Value o_27053, Value x_27054, Value y_27055, Value m3_27056) { Globals& G = *now_; 
double v_27057 = std::fabs(num(({ const Value t53706 = get(o_27053, NM(141), SITE(33865)); truthy(t53706) ? t53706 : Value(0.0); })));
if (truthy(({ const Value t53708 = ({ const bool t53707 = (v_27057 < 4.0); t53707 ? Value(t53707) : get(o_27053, NM(820), SITE(33866)); }); truthy(t53708) ? t53708 : get(K_27052, NM(95), SITE(33867)); }))) {
return undefined;
}
Value X_27058 = get(o_27053, NM(81), SITE(33868)); Value roof4_27059 = ({ const Value t53709[] = {get(K_27052, NM(90), SITE(33869)), X_27058}; call(G.roofOver_2342, undefined, t53709, uint32_t(2)); });
if (truthy(({ const Value t53719 = ({ const Value t53716 = ({ const Value t53712 = roof4_27059; truthy(t53712) ? t53712 : ({ const Value t53710 = G.FLOATS_2526; ({ const Value t53711[] = {get(o_27053, NM(107), SITE(33870))}; invoke(t53710, NM(10), SITE(33871), t53711, uint32_t(1)); }); }); }); truthy(t53716) ? t53716 : get(({ Value t53715 = get(K_27052, NM(344), SITE(33872)); element(t53715, get(({ const Value t53713 = get(K_27052, NM(90), SITE(33873)); ({ const Value t53714[] = {X_27058}; invoke(t53713, NM(64), SITE(33874), t53714, uint32_t(1)); }); }), NM(67), SITE(33875))); }), NM(66), SITE(33876)); }); truthy(t53719) ? t53719 : ({ const Value t53717 = get(K_27052, NM(173), SITE(33877)); ({ const Value t53718[] = {Value(function(w3191, "", 1, {X_27058}, 2))}; invoke(t53717, NM(8), SITE(33878), t53718, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t53720 = K_27052; needObject(t53720); Value c2_27060 = get(t53720, NM(99), SITE(33879)); Value L2_27061 = get(t53720, NM(190), SITE(33880)); Value css11_27062 = get(t53720, NM(188), SITE(33881)); Value mixc12_27063 = get(t53720, NM(189), SITE(33882)); Value time_27064 = get(t53720, NM(94), SITE(33883)); Value len_27065 = ({ const Value t53721 = get(o_27053, NM(11), SITE(33884)); truthy(t53721) ? t53721 : Value(4.5); }); Value d_27066 = ({ const Value t53722 = get(o_27053, NM(85), SITE(33885)); truthy(t53722) ? t53722 : Value(1.0); }); double much2_27067 = ({ Value t53725 = ({ const Value t53723[] = {Value((v_27057 / 32.0))}; call(G.clamp_25, undefined, t53723, uint32_t(1)); }); (num(t53725) * (0.55 + (0.45 * num(({ const Value t53724[] = {get(get(K_27052, NM(90), SITE(33886)), NM(72), SITE(33887)), Value(3600.0), Value((num(X_27058) / 90.0))}; call(G.noise_30, undefined, t53724, uint32_t(3)); }))))); }); Value col_27068 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_27069 = (Jsign(num(({ const Value t53726 = get(o_27053, NM(141), SITE(33888)); truthy(t53726) ? t53726 : Value(1.0); }))) * num(d_27066)); Value H5_27070 = get(get(K_27052, NM(90), SITE(33889)), NM(338), SITE(33890)); bool own8_27071 = !!truthy(get(o_27053, NM(1115), SITE(33891))); Value l_27072 = ({ const Value t53727[] = {get(K_27052, NM(90), SITE(33892)), (own8_27071 ? TX(1335) : ({ const Value t53728 = get(o_27053, NM(1), SITE(33893)); !t53728.none() ? t53728 : Value(5.0); })), Value((num(X_27058) - ((dir_27069 * num(len_27065)) * 0.36))), Value((dir_27069 * v_27057)), time_27064, made(SHAPE(497), {Value((own8_27071 ? 90.0 : 36.0)), Value((own8_27071 ? 40.0 : 22.0)), Value(function(w3192, "much", 1, {Value(v_27057), K_27052}, 2)), Value(function(w3193, "r", 2, {o_27053}, 2))})}; call(G.fly2_5614, undefined, t53727, uint32_t(6)); }); Value y02_27073 = ({ const Value t53729[] = {X_27058}; call(H5_27070, undefined, t53729, uint32_t(1)); });
(void)({ const Value t53730 = c2_27060; invoke(t53730, NM(132), SITE(33894), nullptr, uint32_t(0)); });
for (Walk t53731(l_27072); t53731.next();) { Value g_27078 = t53731.now();
{
const Value t53733 = listOf(({ const Value t53732[] = {g_27078, time_27064}; call(G.place3_2312, undefined, t53732, uint32_t(2)); })); Value gx_27079 = element(t53733, 0.0); Value gh_27080 = element(t53733, 1.0); double e_27081 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_27078, NM(586), SITE(33895))))) * num(m3_27056)));
(void)({ const Value t53734 = c2_27060; ({ const Value t53735[] = {Value((num(add(x_27054, Value(((num(gx_27079) - num(X_27058)) * num(m3_27056))))) - (e_27081 / 2.0))), Value(((num(y_27055) - ((num(add(({ const Value t53736[] = {gx_27079}; call(H5_27070, undefined, t53736, uint32_t(1)); }), gh_27080)) - num(y02_27073)) * num(m3_27056))) - (e_27081 / 2.0))), Value((e_27081 * 1.3)), Value(e_27081)}; invoke(t53734, NM(227), SITE(33896), t53735, uint32_t(4)); }); });
}
}
(void)({ const Value t53741 = ({ const Value t53737[] = {({ const Value t53738[] = {({ const Value t53739 = L2_27061; ({ const Value t53740[] = {col_27068}; invoke(t53739, NM(229), SITE(33897), t53740, uint32_t(1)); }); }), G.WHITE22_2564, Value(0.1)}; call(mixc12_27063, undefined, t53738, uint32_t(3)); }), Value(0.8)}; call(css11_27062, undefined, t53737, uint32_t(2)); }); set(c2_27060, NM(49), t53741, SITE(33898)); t53741; });
(void)({ const Value t53742 = c2_27060; invoke(t53742, NM(134), SITE(33899), nullptr, uint32_t(0)); });
return undefined;
}
Value w3190(const Call& c) { (void)c;  return Value(f3190(c[0], c[1], c[2], c[3], c[4])); }
// dishOn 87378
Value f3200(Value K_27126, Value P14_27127, double x_27128, Value y_27129, Value R3_27130, Value a2_27131, Value fill_27132, Value foot7_27133) { 
double u_27134 = std::cos(num(a2_27131)); double v_27135 = std::sin(num(a2_27131));
if (truthy(foot7_27133)) {
(void)({ const Value t53897 = P14_27127; ({ const Value t53898[] = {listed({listed({Value((x_27128 - (num(R3_27130) * 0.32))), Value(0.0)}), listed({Value((x_27128 - (num(R3_27130) * 0.1))), y_27129}), listed({Value((x_27128 + (num(R3_27130) * 0.1))), y_27129}), listed({Value((x_27128 + (num(R3_27130) * 0.32))), Value(0.0)})}), foot7_27133}; invoke(t53897, NM(203), SITE(34006), t53898, uint32_t(2)); }); });
}
Value l_27137 = Value(array());
{ double i_27140 = 0.0;
for (; (i_27140 <= 14.0); (i_27140 = (i_27140 + 1.0))) {
{
double e_27141 = ((i_27140 / 7.0) - 1.0);
(void)({ const Value t53900 = l_27137; ({ const Value t53901[] = {({ double t53902 = (((num(R3_27130) * 0.34) * e_27141) * e_27141); f3201(t53902, Value((e_27141 * num(R3_27130))), x_27128, u_27134, v_27135, y_27129); })}; invoke(t53900, NM(5), SITE(34007), t53901, uint32_t(1)); }); });
}
} }
(void)({ const Value t53903 = P14_27127; ({ const Value t53904[] = {l_27137, fill_27132}; invoke(t53903, NM(203), SITE(34008), t53904, uint32_t(2)); }); });
(void)({ const Value t53905 = P14_27127; ({ const Value t53906[] = {listed({listed({({ double t53907 = (num(R3_27130) * 0.34); f3201(t53907, Value((-num(R3_27130))), x_27128, u_27134, v_27135, y_27129); }), f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129), f3201((num(R3_27130) * 0.34), R3_27130, x_27128, u_27134, v_27135, y_27129)}), listed({f3201(0.0, Value(0.0), x_27128, u_27134, v_27135, y_27129), f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129)})}), null, Value(0.8)}; invoke(t53905, NM(205), SITE(34009), t53906, uint32_t(3)); }); });
(void)({ const Value t53908 = P14_27127; ({ Arr* t53909 = array(4); spread(t53909, f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129)); t53909->push(Value((num(R3_27130) * 0.06))); t53909->push(fill_27132); t53909->push(Value(false)); const Value t53909r = invoke(t53908, NM(207), SITE(34010), t53909->a, uint32_t(t53909->n)); keep(t53909); t53909r; }); });
return undefined;
}
// function 87914
Value w3211(const Call& c) { (void)c;   const Value K_27190 = c.fn->held_()[0]; const Value L2_27202 = c.fn->held_()[1];  Value q2_27209 = c[0]; 
return ({ const Value t54023 = K_27190; ({ const Value t54024[] = {({ const Value t54025 = L2_27202; ({ const Value t54026[] = {q2_27209}; invoke(t54025, NM(229), SITE(34079), t54026, uint32_t(1)); }); }), get(L2_27202, NM(62), SITE(34080)), Value(0.14)}; invoke(t54023, NM(189), SITE(34081), t54024, uint32_t(3)); }); });
}
// rim4 88770
double f3228(Value r_27302, Value far6_27275) { Globals& G = *now_; 
return ({ double t54222 = ({ Value t54220 = ({ Value t54218 = ({ const Value t54217[] = {r_27302}; call(G.high2_2682, undefined, t54217, uint32_t(1)); }); add(t54218, Value(((less(r_27302, Value((-0.4)), 1) && less(r_27302, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_27302) * 21.0))) - 60.0) : 0.0))); }); (num(t54220) - ({ double t54219 = ((less(r_27302, Value(1.9), 1) && less(r_27302, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_27302) - 1.9) / 1.3) * M_PI))) : 0.0); (t54219 * (truthy(far6_27275) ? 0.0 : 1.0)); })); }); (t54222 + ((std::fabs(num(r_27302)) > 0.5) ? (26.0 * num(({ const Value t54221[] = {Value(5.0), Value(3.0), Value((num(r_27302) * 3.1))}; call(G.noise_30, undefined, t54221, uint32_t(3)); }))) : 0.0)); });
}
// shrine2 90511
Value f3394(Value K_28539, Value P14_28540, double x_28541, double w_28542, Value o_28543) { Globals& G = *now_; if (missing(o_28543)) o_28543 = Value(object()); 
Value f3_28544 = ({ const Value t57179[] = {K_28539}; call(G.near6_1913, undefined, t57179, uint32_t(1)); }); Value s2_28545 = ({ const Value t57180 = get(o_28543, NM(81), SITE(35777)); truthy(t57180) ? t57180 : Value(1.0); }); Value red_28546 = get(o_28543, NM(1067), SITE(35778)); Value wood4_28547 = ({ const Value t57181[] = {(truthy(red_28546) ? G.VERM_2624 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_28544, undefined, t57181, uint32_t(1)); }); Value top2_28548 = ({ const Value t57182[] = {({ const Value t57185 = get(o_28543, NM(209), SITE(35779)); truthy(t57185) ? t57185 : ({ Value t57184 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_2734, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t57184, ({ const Value t57183[] = {s2_28545, Value(3.0)}; call(G.mod2_2693, undefined, t57183, uint32_t(2)); })); }); })}; call(f3_28544, undefined, t57182, uint32_t(1)); }); double h4_28549 = (w_28542 * 0.3);
(void)({ const Value t57186 = P14_28540; ({ const Value t57187[] = {Value(((x_28541 - (w_28542 / 2.0)) - 0.6)), Value(0.0), Value((w_28542 + 1.2)), Value(0.8), ({ const Value t57188[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28544, undefined, t57188, uint32_t(1)); })}; invoke(t57186, NM(204), SITE(35780), t57187, uint32_t(5)); }); });
(void)({ const Value t57189 = P14_28540; ({ const Value t57190[] = {listed({listed({Value((x_28541 - (w_28542 * 0.18))), Value(0.0)}), listed({Value((x_28541 - (w_28542 * 0.16))), Value(0.8)}), listed({Value((x_28541 + (w_28542 * 0.16))), Value(0.8)}), listed({Value((x_28541 + (w_28542 * 0.18))), Value(0.0)})}), ({ const Value t57191[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_28544, undefined, t57191, uint32_t(1)); })}; invoke(t57189, NM(203), SITE(35781), t57190, uint32_t(2)); }); });
(void)({ const Value t57192[] = {K_28539, P14_28540, Value(x_28541), Value(w_28542), Value(0.8), Value(h4_28549), Value(5.0), red_28546, s2_28545}; call(G.bays_2739, undefined, t57192, uint32_t(9)); });
(void)({ const Value t57193[] = {K_28539, P14_28540, Value(x_28541), Value(w_28542), Value((h4_28549 + 0.8)), Value((w_28542 * 0.32)), top2_28548, made(SHAPE(528), {TX(140), Value((w_28542 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2648, undefined, t57193, uint32_t(8)); });
(void)({ const Value t57194[] = {K_28539, P14_28540, Value(x_28541), Value((w_28542 * 0.52)), Value(((h4_28549 + 0.8) + (w_28542 * 0.32))), wood4_28547, Value((w_28542 * 0.07))}; call(G.chigi_2649, undefined, t57194, uint32_t(7)); });
(void)({ const Value t57195 = P14_28540; ({ const Value t57196[] = {listed({listed({Value((x_28541 - (w_28542 * 0.24))), Value((h4_28549 + 1.0))}), listed({Value((x_28541 - (w_28542 * 0.02))), Value(((h4_28549 + 1.0) + (w_28542 * 0.12)))}), listed({Value(x_28541), Value(((h4_28549 + 1.1) + (w_28542 * 0.13)))}), listed({Value((x_28541 + (w_28542 * 0.02))), Value(((h4_28549 + 1.0) + (w_28542 * 0.12)))}), listed({Value((x_28541 + (w_28542 * 0.24))), Value((h4_28549 + 1.0))})}), top2_28548}; invoke(t57195, NM(203), SITE(35782), t57196, uint32_t(2)); }); });
(void)({ const Value t57197[] = {K_28539, P14_28540, Value((x_28541 - (w_28542 * 0.2))), Value((x_28541 + (w_28542 * 0.2))), Value((h4_28549 + 0.9)), Value(0.5)}; call(G.rope_2651, undefined, t57197, uint32_t(6)); });
(void)({ const Value t57198 = P14_28540; ({ const Value t57199[] = {Value((x_28541 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t57200[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_28544, undefined, t57200, uint32_t(1)); })}; invoke(t57198, NM(204), SITE(35783), t57199, uint32_t(5)); }); });
(void)({ const Value t57201 = P14_28540; ({ const Value t57202[] = {listed({listed({listed({Value(x_28541), Value((h4_28549 + 0.8))}), listed({Value((x_28541 + (0.04 * std::sin(num(get(K_28539, NM(94), SITE(35784))))))), Value(1.8)})})}), ({ const Value t57203[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_28544, undefined, t57203, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_28540, NM(191), SITE(35785))))))}; invoke(t57201, NM(205), SITE(35786), t57202, uint32_t(3)); }); });
if (!equal(get(o_28543, NM(1567), SITE(35787)), Value(false))) {
{
(void)({ const Value t57204[] = {K_28539, P14_28540, Value((x_28541 - (w_28542 * 0.62))), Value(1.0)}; call(G.komainu_2738, undefined, t57204, uint32_t(4)); });
(void)({ const Value t57205[] = {K_28539, P14_28540, Value((x_28541 + (w_28542 * 0.62))), Value((-1.0))}; call(G.komainu_2738, undefined, t57205, uint32_t(4)); });
}
}
return undefined;
}
// function 91384
Value w3462(const Call& c) { (void)c;   const double y_29105 = num(c.fn->held_()[0]); const double a2_29095 = num(c.fn->held_()[1]); const Value L__29103 = c.fn->held_()[2]; const Value w_29099 = c.fn->held_()[3]; const Value K_29093 = c.fn->held_()[4]; const Value e_29104 = c.fn->held_()[5]; const Value s2_29097 = c.fn->held_()[6]; const double d_29106 = num(c.fn->held_()[7]);  Value i_29116 = c[0]; 
return listed({listed({Value(f3461((0.2 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.28))}), listed({Value(f3461((0.24 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)))}), listed({Value(f3461((0.2 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)) - 0.28))})});
}
// function 98217
Value w3610(const Call& c) { (void)c;   const Value r4_30133 = c.fn->held_()[0]; const double g_30145 = num(c.fn->held_()[1]); const Value rise_30140 = c.fn->held_()[2];  Value x_30179 = c[0]; Value y_30180 = c[1]; Value b2_30181 = c[2]; 
return listed({b2_30181, Value((((num(y_30180) - num(get(r4_30133, NM(598), SITE(38239)))) * g_30145) / num(rise_30140)))});
}
// n3 98270
Value f3629(Value t_30276, double sl_30270, Box* ex_30119, Box* eb_30120) { 
return f3630(Value(std::sin(num(t_30276))), sl_30270, (-std::cos(num(t_30276))), ex_30119, eb_30120);
}
// up6 98791
Value f3718(Value s2_30762, Value lots_30741, Value drawn_30733, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
Value u_30763 = s2_30762;
while (truthy(get(u_30763, NM(1108), SITE(38809)))) {
(void)(u_30763 = get(u_30763, NM(1108), SITE(38810)));
}
return f3717(Value((num(({ Value t61992 = get(u_30763, NM(297), SITE(38811)); add(t61992, get(u_30763, NM(597), SITE(38812))); })) / 2.0)), lots_30741, drawn_30733, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729);
}
// function 102430
Value w3957(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32142 = c[0]; 
return Value(({ Value t64441 = get(skin2_31993, NM(38), SITE(40163)); (num(t64441) - num(element(p_32142, 1.0))); }));
}
// function 120648
Value w4104(const Call& c) { (void)c;   const double x02_32912 = num(c.fn->held_()[0]); const double x12_32913 = num(c.fn->held_()[1]); const double L2_32911 = num(c.fn->held_()[2]);  Value i_32926 = c[0]; 
return Value(((equal(get(i_32926, NM(9), SITE(40818)), TX(17)) || equal(get(i_32926, NM(9), SITE(40819)), TX(18))) && (std::fabs((num(get(i_32926, NM(81), SITE(40820))) - ((x02_32912 + x12_32913) / 2.0))) < ((L2_32911 / 2.0) + 140.0))));
}
// function 125425
Value w4121(const Call& c) { (void)c;   const double s2_33016 = num(c.fn->held_()[0]);  const Value t66009 = listOf(c[0]); Value u_33025 = element(t66009, 0.0); Value v_33026 = element(t66009, 1.0); 
return listed({Value(((-num(u_33025)) * s2_33016)), v_33026});
}
// one7 125431
Value f4124(double s3_33039, Value a2_33032, Value b_33033, Value u_33034, double n3_33036) { 
return glue({TX(2372), Value(((num(a2_33032) - 0.8) * s3_33039)), TX(25), add(b_33033, Value(0.2)), TX(2296), Value((({ double t66029 = (num(a2_33032) - 9.0); (t66029 + ((num(u_33034) - num(a2_33032)) * n3_33036)); }) * s3_33039)), TX(2373), Value((260.0 * s3_33039)), TX(2373), Value((260.0 * s3_33039)), TX(25), add(b_33033, Value(0.2)), TX(2297)});
}
// tone3 130718
Value f4174(double v_33464, Value light4_33450, Value c2_33458) { 
return ({ const Value t67105 = light4_33450; ({ const Value t67106[] = {({ const Value t67107 = c2_33458; ({ const Value t67108[] = {Value(function(w4175, "", 1, {Value(v_33464)}, 2))}; invoke(t67107, NM(41), SITE(41511), t67108, uint32_t(1)); }); })}; invoke(t67105, NM(229), SITE(41512), t67106, uint32_t(1)); }); });
}
// function 139129
Value w4255(const Call& c) { (void)c;   const Value f3_33941 = c.fn->held_()[0]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_33925 = c.fn->held_()[2];  Value x2_33942 = c[0]; 
return ({ const Value t67877 = ({ const bool t67876 = (equal(get(x2_33942, NM(154), SITE(42088)), f3_33941) && equal(get(element(FAULTS2_33826->v, f3_33941), NM(1693), SITE(42089)), TX(235))); !t67876 ? Value(t67876) : get(b_33925, NM(606), SITE(42090)); }); !truthy(t67877) ? t67877 : Value(!truthy(f4302(b_33925))); });
}
// things20 139068
Value f4293(Value s2_34068) { 
return ({ const Value t68267 = ({ Value t68265; t68265 = ({ const Value t68266 = get(s2_34068, NM(1054), SITE(42525)); if (t68266.none()) goto L68264; get(t68266, NM(1326), SITE(42526)); }); L68264: t68265; }); truthy(t68267) ? t68267 : Value(array()); });
}
// on13 139887
Value f4387(Value k_34319, Value mine4_34310, Value car3_34307, Value out7_34314) { 
if (truthy(({ const Value t69014 = mine4_34310; !truthy(t69014) ? t69014 : Value(!truthy(element(get(car3_34307, NM(1915), SITE(43172)), k_34319))); }))) {
(void)({ const Value t69015 = out7_34314; ({ const Value t69016[] = {k_34319}; invoke(t69015, NM(5), SITE(43173), t69016, uint32_t(1)); }); });
}
return undefined;
}
// roadJob 140042
Value f4402(Value s2_34379, Value kind3_34380) { Globals& G = *now_; 
Value wheels2_34381 = ({ const Value t69149 = get(s2_34379, NM(1363), SITE(43259)); ({ const Value t69150[] = {Value(function(w4403, "", 1, {s2_34379}, 2))}; invoke(t69149, NM(4), SITE(43260), t69150, uint32_t(1)); }); });
(void)({ Value t69151 = kind3_34380; if (!truthy(t69151)) { t69151 = (truthy(({ const bool t69153 = less(get(s2_34379, NM(18), SITE(43261)), Value(12.0), 3); !t69153 ? Value(t69153) : ({ const Value t69152[] = {s2_34379, Value(0.4)}; call(G.hit_4139, undefined, t69152, uint32_t(2)); }); })) ? TX(2311) : TX(2290)); kind3_34380 = t69151; } t69151; });
double total2_34382 = (Jround((num(({ const Value t69154[] = {s2_34379, Value(180.0), Value(380.0)}; call(G.between5_4138, undefined, t69154, uint32_t(3)); })) / 10.0)) * 10.0); double km_34383 = Jround((total2_34382 / 32.0)); double k_34384 = ({ double t69156 = (1.0 + (num(get(s2_34379, NM(18), SITE(43262))) / 250.0)); (t69156 * num(({ const Value t69155[] = {s2_34379}; call(G.asked3_4268, undefined, t69155, uint32_t(1)); }))); });
if (equal(kind3_34380, TX(2311))) {
{
Value i_34387 = ({ const Value t69157[] = {s2_34379, ({ const Value t69162 = ({ const Value t69160 = ({ const Value t69158 = global(NM(2), SITE(43263)); ({ const Value t69159[] = {G.CARS3_4143}; invoke(t69158, NM(415), SITE(43264), t69159, uint32_t(1)); }); }); ({ const Value t69161[] = {global(NM(1012), SITE(43265))}; invoke(t69160, NM(41), SITE(43266), t69161, uint32_t(1)); }); }); ({ const Value t69163[] = {Value(function(w4404, "", 1, {s2_34379}, 2))}; invoke(t69162, NM(4), SITE(43267), t69163, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69157, uint32_t(2)); });
return made(SHAPE(678), {Value(({ const Value t69164 = s2_34379; const double t69166 = num(get(t69164, NM(1), SITE(43268))); const double t69167 = (t69166 + 1.0); set(t69164, NM(1), Value(t69167), SITE(43269)); t69166; })), TX(2311), i_34387, ({ const Value t69168[] = {s2_34379, made(SHAPE(679), {i_34387, ({ const Value t69169[] = {Value(Jmin(2500.0, (num(get(element(G.CARS3_4143, i_34387), NM(1878), SITE(43270))) * 0.02)))}; call(G.round52_4133, undefined, t69169, uint32_t(1)); })})}; call(G.lent_4313, undefined, t69168, uint32_t(2)); }), Value(km_34383), Value(total2_34382), ({ const Value t69170[] = {Value(((55.0 + (0.25 * total2_34382)) * k_34384))}; call(G.round52_4133, undefined, t69170, uint32_t(1)); }), ({ const Value t69171[] = {s2_34379, G.OWNERS_4267}; call(G.pick4_4137, undefined, t69171, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_34381, SITE(43271)))) {
return null;
}
Value id_34385 = ({ const Value t69172[] = {s2_34379, ({ const Value t69175 = ({ const Value t69173 = global(NM(2), SITE(43272)); ({ const Value t69174[] = {G.RIVALS_4186}; invoke(t69173, NM(415), SITE(43273), t69174, uint32_t(1)); }); }); ({ const Value t69176[] = {Value(function(w4406, "", 1, {s2_34379}, 2))}; invoke(t69175, NM(4), SITE(43274), t69176, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69172, uint32_t(2)); });
return made(SHAPE(680), {Value(({ const Value t69177 = s2_34379; const double t69179 = num(get(t69177, NM(1), SITE(43275))); const double t69180 = (t69179 + 1.0); set(t69177, NM(1), Value(t69180), SITE(43276)); t69179; })), TX(2290), id_34385, ({ const Value t69181[] = {s2_34379, (truthy(({ const Value t69182 = wheels2_34381; ({ const Value t69183[] = {Value(function(w4407, "", 1, {}, 2))}; invoke(t69182, NM(268), SITE(43277), t69183, uint32_t(1)); }); })) ? G.SMALL6_4266 : G.LOADS2_4265)}; call(G.pick4_4137, undefined, t69181, uint32_t(2)); }), Value(km_34383), Value(total2_34382), ({ const Value t69184[] = {Value(((105.0 + (0.24 * total2_34382)) * k_34384))}; call(G.round52_4133, undefined, t69184, uint32_t(1)); })});
}
// function 141961
Value w4524(const Call& c) { (void)c;     Value x_34832 = c[0]; 
return ({ const Value t71045 = regex(TX(3228), ""); ({ const Value t71046[] = {x_34832}; invoke(t71045, NM(186), SITE(45170), t71046, uint32_t(1)); }); });
}
// giveFan 142112
bool f4542(Value s2_34892, Value o_34893) { Globals& G = *now_; 
if (truthy(({ const Value t71265 = ({ const bool t71262 = !truthy(element(G.CARS3_4143, 33.0)); t71262 ? Value(t71262) : get(get(s2_34892, NM(1815), SITE(45406)), NM(2016), SITE(45407)); }); truthy(t71265) ? t71265 : Value(!truthy(({ const Value t71263 = get(o_34893, NM(1829), SITE(45408)); ({ const Value t71264[] = {TX(3296)}; invoke(t71263, NM(241), SITE(45409), t71264, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t71267 = get(s2_34892, NM(1815), SITE(45411)); ({ const Value t71266 = get(s2_34892, NM(368), SITE(45410)); set(t71267, NM(2016), t71266, SITE(45412)); t71266; }); });
Value c2_34894 = f4381(s2_34892, Value(33.0), Value(0.0));
(void)({ const Value t71268 = global(NM(2), SITE(45413)); ({ const Value t71269[] = {c2_34894, made(SHAPE(731), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(669), {TX(2797), Value(95.0)})})}; invoke(t71268, NM(400), SITE(45414), t71269, uint32_t(2)); }); });
(void)({ const Value t71270 = get(s2_34892, NM(1363), SITE(45415)); ({ const Value t71271[] = {c2_34894}; invoke(t71270, NM(5), SITE(45416), t71271, uint32_t(1)); }); });
(void)({ const Value t71272[] = {s2_34892, glue({TX(3310), ({ const Value t71273[] = {Value(33.0)}; call(G.carName_4149, undefined, t71273, uint32_t(1)); }), TX(3311)}), TX(2606)}; call(G.note_4199, undefined, t71272, uint32_t(3)); });
return true;
}
// function 143198
Value w4628(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p3_35201 = c[0]; 
(void)({ const Value t72127 = p3_35201; ({ const Value t72128[] = {Value((-0.21)), Value((truthy(get(s2_35158, NM(2031), SITE(46040))) ? 0.0 : (-0.62))), Value(function(w4629, "", 1, {s2_35158}, 2))}; invoke(t72127, NM(404), SITE(46041), t72128, uint32_t(3)); }); });
return undefined;
}
// function 143295
Value w4666(const Call& c) { (void)c;     Value p2_35268 = c[0]; 
(void)({ const Value t72288 = p2_35268; ({ const Value t72289[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3531), Value(0.02)}; invoke(t72288, NM(80), SITE(46126), t72289, uint32_t(6)); }); });
(void)({ const Value t72290 = p2_35268; ({ const Value t72291[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3531)}; invoke(t72290, NM(571), SITE(46127), t72291, uint32_t(2)); }); });
(void)({ const Value t72292 = p2_35268; ({ const Value t72293[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3531), Value(0.026)}; invoke(t72292, NM(80), SITE(46128), t72293, uint32_t(6)); }); });
return undefined;
}
// M6 143754
Value f4679(Value q2_35348, double left_35337) { 
return add(Value(left_35337), q2_35348);
}
// view 144147
Value w4713(const Call& c) { (void)c;   const double cut3_35466 = num(c.fn->held_()[0]); const Value ex_35467 = c.fn->held_()[1]; const double d_35468 = num(c.fn->held_()[2]); const Value a2_35463 = c.fn->held_()[3];  Value t_35471 = c[0]; 
return (less(t_35471, Value(cut3_35466), 0) ? listed({add(ex_35467, Value((d_35468 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t72682 = a2_35463; ({ const Value t72683[] = {t_35471}; invoke(t72682, NM(288), SITE(46418), t72683, uint32_t(1)); }); }));
}
// function 144777
Value w4783(const Call& c) { Globals& G = *now_; (void)c;     Value p4_35697 = c[0]; 
return ({ const Value t73279[] = {p4_35697, Value(0.1), TX(3782)}; call(G.spanner_3742, undefined, t73279, uint32_t(3)); });
}
// function 145382
Value w4817(const Call& c) { (void)c;   const Value R3_35842 = c.fn->held_()[0];  Value q2_35870 = c[0]; 
return Value((num(q2_35870) * (0.86 + (0.28 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))))));
}
// function 146117
Value w4863(const Call& c) { (void)c;     Value p3_36029 = c[0]; 
(void)({ const Value t74318 = p3_36029; ({ const Value t74319[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(2437), Value(1.0), Value(0.03)}; invoke(t74318, NM(97), SITE(47265), t74319, uint32_t(7)); }); });
for (Walk t74320(listed({Value(0.1), Value(0.36)})); t74320.next();) { Value a2_36030 = t74320.now();
(void)({ const Value t74321 = p3_36029; ({ const Value t74322[] = {a2_36030, Value(0.0), Value(0.04), Value(0.36), TX(3937), Value(0.0)}; invoke(t74321, NM(97), SITE(47266), t74322, uint32_t(6)); }); });
}
(void)({ const Value t74323 = p3_36029; ({ const Value t74324[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(3937), Value(0.02)}; invoke(t74323, NM(146), SITE(47267), t74324, uint32_t(7)); }); });
(void)({ const Value t74325 = p3_36029; ({ const Value t74326[] = {TX(3938), Value(0.25), Value(0.2), Value(0.05), TX(3939)}; invoke(t74325, NM(93), SITE(47268), t74326, uint32_t(5)); }); });
(void)({ const Value t74327 = p3_36029; ({ const Value t74328[] = {TX(3940), Value(0.25), Value(0.13), Value(0.038), TX(3939)}; invoke(t74327, NM(93), SITE(47269), t74328, uint32_t(5)); }); });
return undefined;
}
// function 147750
Value w5060(const Call& c) { (void)c;   const Value t_36562 = c.fn->held_()[0]; const bool off3_36567 = truthy(c.fn->held_()[1]);  Value p2_36571 = c[0]; 
return f4158(p2_36571, made(SHAPE(838), {Value(less(t_36562, Value(3.6), 1)), Value(off3_36567)}));
}
// function 147896
Value w5110(const Call& c) { (void)c;   const Value c2_36696 = c.fn->held_()[0];  Value q2_36701 = c[0]; 
return Value(({ Value t75877 = get(q2_36701, NM(1), SITE(48200)); equal(t75877, ({ Value t75875; t75875 = ({ const Value t75876 = c2_36696; if (t75876.none()) goto L75874; get(t75876, NM(1), SITE(48201)); }); L75874: t75875; })); }));
}
// garage 147974
Value f5115(Value c2_36735, Value from3_36736) { Globals& G = *now_; 
const Value t75897 = c2_36735; needObject(t75897); Value G14_36737 = get(t75897, NM(398), SITE(48238)); Value col_36738 = get(({ const Value t75898[] = {get(G14_36737, NM(78), SITE(48239)), get(c2_36735, NM(990), SITE(48240))}; call(G.paintOf2_1073, undefined, t75898, uint32_t(2)); }), NM(99), SITE(48241)); double A3_36739 = 1.0; double B8_36740 = 2.28; double C3_36741 = B8_36740; double D9_36742 = 3.56; Value way2_36743 = f5111(G14_36737, (A3_36739 + 0.08), B8_36740, (C3_36741 + 0.04), (D9_36742 - 0.06)); Value mid6_36744 = (truthy(get(G14_36737, NM(826), SITE(48244))) ? add(element(get(G14_36737, NM(826), SITE(48242)), 0.0), Value(0.1)) : Value((num(get(G14_36737, NM(99), SITE(48243))) - 0.1))); Value px3_36745 = (truthy(get(G14_36737, NM(1140), SITE(48246))) ? add(get(G14_36737, NM(1805), SITE(48245)), Value(0.62)) : add(mid6_36744, Value(0.95))); Value drip2_36746 = (truthy(get(G14_36737, NM(1140), SITE(48249))) ? Value((num(get(G14_36737, NM(1805), SITE(48247))) - 0.05)) : add(get(G14_36737, NM(99), SITE(48248)), Value(0.12))); double dy_36747 = (truthy(get(G14_36737, NM(1140), SITE(48252))) ? (num(get(G14_36737, NM(401), SITE(48250))) * 0.74) : Jmin((num(get(G14_36737, NM(401), SITE(48251))) * 0.66), 1.5));
return made(SHAPE(852), {TX(3894), Value(5.0), listed({Value(A3_36739), Value(D9_36742)}), listed({Value(A3_36739), Value(B8_36740), Value(D9_36742)}), Value(function(w5116, "view", 1, {Value(A3_36739), px3_36745, G14_36737, Value(D9_36742), drip2_36746, Value(dy_36747)}, 2)), listed({listed({Value((A3_36739 + 0.3)), TX(2705), TX(3894)}), listed({Value((D9_36742 + 0.35)), TX(2705), TX(4175)})}), listed({listed({Value(0.04), TX(674)}), listed({Value(0.45), TX(4176)}), listed({Value((A3_36739 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((B8_36740 - 0.02))}), listed({Value((C3_36741 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((D9_36742 - 0.04))})}), Value(function(w5117, "at", 1, {G14_36737, Value(D9_36742), Value(A3_36739), px3_36745, from3_36736, way2_36743, Value(B8_36740), Value(C3_36741), col_36738, drip2_36746, Value(dy_36747)}, 0))});
}
// function 148302
Value w5183(const Call& c) { (void)c;   const bool engine3_37023 = truthy(c.fn->held_()[0]); const Value G14_37019 = c.fn->held_()[1]; const double down5_37031 = num(c.fn->held_()[2]);  Value p2_37039 = c[0]; 
return (engine3_37023 ? ({ Value t76427 = get(G14_37019, NM(78), SITE(48540)); f4139(p2_37039, t76427, made(SHAPE(745), {Value(0.0)})); }) : ({ const Value t76428 = p2_37039; ({ const Value t76429[] = {Value(0.0), Value(0.0), Value(function(w5184, "", 1, {G14_37019, Value(down5_37031)}, 2)), Value(0.0), get(G14_37019, NM(2038), SITE(48541)), Value(1.0)}; invoke(t76428, NM(404), SITE(48542), t76429, uint32_t(6)); }); }));
}
// function 151034
Value w5288(const Call& c) { (void)c;   const Value g_37504 = c.fn->held_()[0]; const Value G14_37486 = c.fn->held_()[1]; const Value d_37484 = c.fn->held_()[2]; const Value t_37503 = c.fn->held_()[3];  Value p_37512 = c[0]; 
return ({ const Value t77272 = p_37512; ({ const Value t77273[] = {g_37504, Value(0.0), Value(function(w5289, "", 1, {G14_37486, d_37484, t_37503}, 2))}; invoke(t77272, NM(404), SITE(49130), t77273, uint32_t(3)); }); });
}
// function 151268
Value w5345(const Call& c) { (void)c;     Value c3_37706 = c[0]; 
return Value(!truthy(get(c3_37706, NM(1818), SITE(49376))));
}
// planOf 153146
Value f5354(Value from3_37728, Value moves_37729) { Globals& G = *now_; 
Value P14_37730 = made(SHAPE(941), {Value(array()), listed({listed({Value((-1.0)), from3_37728})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_37728, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_37731 = Value(0.35); Value v_37732 = from3_37728;
for (Walk t77620(moves_37729); t77620.next();) { const Value t77621 = listOf(t77620.now()); Value what_37734 = element(t77621, 0.0); Value d_37735 = element(t77621, 1.0);
{
Value a2_37736 = ({ const Value t77622[] = {v_37732}; call(G.heapOf_4857, undefined, t77622, uint32_t(1)); }); Value b_37737 = ({ const Value t77623[] = {add(v_37732, d_37735)}; call(G.heapOf_4857, undefined, t77623, uint32_t(1)); }); Value H5_37738 = get(P14_37730, NM(522), SITE(49411)); bool big3_37739 = (std::fabs(num(d_37735)) >= G.PACK_4844); double cross3_37740 = ({ Value t77624 = get(b_37737, NM(2153), SITE(49412)); (num(t77624) - num(get(a2_37736, NM(2153), SITE(49413)))); }); double notes_37741 = Jmin(5.0, std::ceil((std::fabs(num(d_37735)) / 400.0))); Value some2_37742 = ((std::fabs(num(d_37735)) < 100.0) ? TX(4335) : Value(notes_37741)); Value half5_37743 = ((std::fabs(cross3_37740) > 4.0) ? TX(1877) : TX(60)); Value stack3_37744 = (equal(half5_37743, TX(1877)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross3_37740 > 0.0) ? b_37737 : a2_37736), NM(2153), SITE(49414))), 10.0)))))})); Value t0_37745 = T4_37731;
Box* t_37746 = box(T4_37731);
if ((less(v_37732, Value(0.0), 2) && less(add(v_37732, d_37735), Value(0.0), 1))) {
{
(void)({ const Value t77625 = get(P14_37730, NM(760), SITE(49415)); ({ const Value t77626[] = {listed({t_37746->v, Value(0.0)})}; invoke(t77625, NM(5), SITE(49416), t77626, uint32_t(1)); }); });
(void)({ const Value t77627 = get(P14_37730, NM(1982), SITE(49417)); ({ const Value t77628[] = {listed({add(t_37746->v, Value(0.3)), TX(4115), Value((-6.0)), Value(0.8)})}; invoke(t77627, NM(5), SITE(49418), t77628, uint32_t(1)); }); });
(void)(t_37746->v = add(t_37746->v, Value(0.25)));
}
}
Value go4_37747 = Value(function(w5355, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_37746), 0), H5_37738}, 2));
(void)({ const Value t77629 = H5_37738; ({ const Value t77630[] = {({ Arr* t77631 = array(3); t77631->push(t_37746->v); spread(t77631, G.OFF3_4850); t77631->push((less(d_37735, Value(0.0), 1) ? (((cross3_37740 > 0.0) && big3_37739) ? half5_37743 : some2_37742) : Value(0.0))); Value{t77631}; })}; invoke(t77629, NM(5), SITE(49419), t77630, uint32_t(1)); }); });
if ((less(d_37735, Value(0.0), 1) && big3_37739)) {
{
if ((cross3_37740 > 0.0)) {
{
(void)({ Arr* t77632 = array(3); spread(t77632, stack3_37744); t77632->push(Value(0.0)); t77632->push(Value(0.5)); const Value t77632r = call(go4_37747, undefined, t77632->a, uint32_t(t77632->n)); keep(t77632); t77632r; });
(void)f5356(Value(({ Value t77633 = get(b_37737, NM(2153), SITE(49420)); (num(t77633) * G.PACK_4844); })), TX(654), P14_37730, t_37746);
}
}
(void)({ const Value t77634[] = {Value(G.TIN5_4848), Value(0.25), Value(0.0), Value(0.3)}; call(go4_37747, undefined, t77634, uint32_t(4)); });
(void)f5356(add(v_37732, d_37735), TX(674), P14_37730, t_37746);
}
} else {
if (less(d_37735, Value(0.0), 1)) {
{
(void)({ const Value t77635[] = {Value(G.TIN5_4848), Value(0.27), some2_37742}; call(go4_37747, undefined, t77635, uint32_t(3)); });
(void)({ const Value t77636[] = {Value(G.TIN5_4848), Value(0.215), Value(0.0), Value(0.14)}; call(go4_37747, undefined, t77636, uint32_t(4)); });
(void)({ Value t77638 = ((cross3_37740 > 0.0) ? Value((({ Value t77637 = get(b_37737, NM(2153), SITE(49421)); (num(t77637) * G.PACK_4844); }) - 1.0)) : add(v_37732, d_37735)); f5356(t77638, (equal(some2_37742, TX(4335)) ? TX(932) : TX(674)), P14_37730, t_37746); });
if ((cross3_37740 > 0.0)) {
{
(void)({ const Value t77639[] = {Value(G.TIN5_4848), Value(0.2), TX(60), Value(0.16)}; call(go4_37747, undefined, t77639, uint32_t(4)); });
(void)f5356(({ double t77641 = ({ Value t77640 = get(a2_37736, NM(2153), SITE(49422)); (num(t77640) * G.PACK_4844); }); add(Value(t77641), get(b_37737, NM(1379), SITE(49423))); }), TX(674), P14_37730, t_37746);
(void)({ Arr* t77642 = array(3); spread(t77642, stack3_37744); t77642->push(Value(0.0)); t77642->push(Value(0.34)); const Value t77642r = call(go4_37747, undefined, t77642->a, uint32_t(t77642->n)); keep(t77642); t77642r; });
(void)f5356(add(v_37732, d_37735), TX(654), P14_37730, t_37746);
}
}
}
} else {
if (truthy(({ const bool t77643 = (cross3_37740 < 0.0); !t77643 ? Value(t77643) : get(a2_37736, NM(2153), SITE(49424)); }))) {
{
(void)({ Arr* t77644 = array(3); spread(t77644, stack3_37744); t77644->push((big3_37739 ? half5_37743 : TX(60))); t77644->push(Value(0.5)); const Value t77644r = call(go4_37747, undefined, t77644->a, uint32_t(t77644->n)); keep(t77644); t77644r; });
(void)f5356(({ Value t77646 = get(a2_37736, NM(1379), SITE(49425)); add(t77646, Value(({ Value t77645 = get(b_37737, NM(2153), SITE(49426)); (num(t77645) * G.PACK_4844); }))); }), TX(654), P14_37730, t_37746);
(void)({ const Value t77647[] = {Value(G.TIN5_4848), Value(0.24), (big3_37739 ? half5_37743 : Value(notes_37741)), Value(0.34)}; call(go4_37747, undefined, t77647, uint32_t(4)); });
(void)f5356(add(v_37732, d_37735), TX(674), P14_37730, t_37746);
}
} else {
{
(void)({ const Value t77648[] = {Value(G.TIN5_4848), Value(0.27), Value(0.0)}; call(go4_37747, undefined, t77648, uint32_t(3)); });
(void)({ const Value t77649[] = {Value(G.TIN5_4848), Value(0.205), (less(get(a2_37736, NM(141), SITE(49427)), Value(0.0), 1) ? some2_37742 : Value(0.0)), Value(0.14)}; call(go4_37747, undefined, t77649, uint32_t(4)); });
(void)({ Value t77650 = add(v_37732, d_37735); f5356(t77650, (equal(some2_37742, TX(4335)) ? TX(932) : TX(674)), P14_37730, t_37746); });
(void)({ const Value t77651[] = {Value(G.TIN5_4848), Value(0.27), (less(get(a2_37736, NM(141), SITE(49428)), Value(0.0), 1) ? some2_37742 : Value(0.0)), Value(0.12)}; call(go4_37747, undefined, t77651, uint32_t(4)); });
}
}
}
}
(void)({ Arr* t77652 = array(3); spread(t77652, G.OFF3_4850); t77652->push(Value(0.0)); t77652->push(Value(0.4)); const Value t77652r = call(go4_37747, undefined, t77652->a, uint32_t(t77652->n)); keep(t77652); t77652r; });
(void)({ const Value t77653 = get(P14_37730, NM(877), SITE(49429)); ({ const Value t77654[] = {listed({t0_37745, what_37734})}; invoke(t77653, NM(5), SITE(49430), t77654, uint32_t(1)); }); });
(void)({ const Value t77655 = get(P14_37730, NM(1900), SITE(49431)); ({ const Value t77656[] = {listed({add(t0_37745, Value(0.1)), what_37734, d_37735})}; invoke(t77655, NM(5), SITE(49432), t77656, uint32_t(1)); }); });
(void)({ const Value t77657 = get(P14_37730, NM(1982), SITE(49433)); ({ const Value t77658[] = {listed({add(t0_37745, Value(0.2)), TX(4120), Value((-9.0)), Value(0.4)})}; invoke(t77657, NM(5), SITE(49434), t77658, uint32_t(1)); }); });
(void)(v_37732 = add(v_37732, d_37735));
if ((less(v_37732, Value(0.0), 2) && ((num(v_37732) - num(d_37735)) > 0.0))) {
{
(void)({ const Value t77659 = get(P14_37730, NM(760), SITE(49435)); ({ const Value t77660[] = {listed({t_37746->v, Value(1.0)})}; invoke(t77659, NM(5), SITE(49436), t77660, uint32_t(1)); }); });
(void)({ const Value t77661 = get(P14_37730, NM(1982), SITE(49437)); ({ const Value t77662[] = {listed({add(t_37746->v, Value(0.36)), TX(4115), Value((-2.0)), Value(0.85)})}; invoke(t77661, NM(5), SITE(49438), t77662, uint32_t(1)); }); });
(void)({ const Value t77663 = add(t_37746->v, Value(0.45)); set(P14_37730, NM(2154), t77663, SITE(49439)); t77663; });
}
}
(void)(T4_37731 = add(t_37746->v, Value(0.04)));
}
}
double f3_37733 = Jmin(1.0, (6.4 / num(T4_37731)));
for (Walk t77664(listed({TX(4336), TX(4337), TX(2568), TX(4338), TX(4339), TX(4340)})); t77664.next();) { Value k_37755 = t77664.now();
for (Walk t77665(element(P14_37730, k_37755)); t77665.next();) { Value q2_37756 = t77665.now();
if (less(element(q2_37756, 0.0), Value(0.0), 1)) {
(void)({ const Value t77666 = q2_37756; const Value t77667 = Value(0.0); const Value t77668 = element(t77666, t77667); const double t77669 = (num(t77668) * f3_37733); put(t77666, t77667, Value(t77669)); t77669; });
}
}
}
if (truthy(get(P14_37730, NM(2154), SITE(49440)))) {
(void)({ const Value t77670 = P14_37730; const Value t77672 = get(t77670, NM(2154), SITE(49441)); const double t77673 = (num(t77672) * f3_37733); set(t77670, NM(2154), Value(t77673), SITE(49442)); t77673; });
}
(void)({ const double t77675 = ({ double t77674 = (num(T4_37731) * f3_37733); (t77674 + (truthy(get(P14_37730, NM(2154), SITE(49443))) ? 3.0 : 0.9)); }); set(P14_37730, NM(82), Value(t77675), SITE(49444)); t77675; });
return P14_37730;
}
// function 86
Value w5462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38053 = c[0]; 
return ({ const Value t79390 = self; ({ const Value t79391[] = {TX(4563), t_38053}; invoke(t79390, NM(2315), SITE(51373), t79391, uint32_t(2)); }); });
}
// zOf 464
Value w5521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38211 = c[0]; Value at11_38212 = c[1]; Value dir_38213 = c[2]; 
return (less(dir_38213, Value(0.0), 1) ? Value(({ double t79841 = G.OURS_33; (t79841 + (G.LANE_32 * num(at11_38212))); })) : ({ Value t79844 = ({ const Value t79842[] = {q2_38211}; call(G.base_39, undefined, t79842, uint32_t(1)); }); add(t79844, Value(({ double t79843 = G.LANE_32; (t79843 * ((-num(at11_38212)) - 1.0)); }))); }));
}
// marksOf 490
Value w5526(const Call& c) { Globals& G = *now_; (void)c;     Value land_38220 = c[0]; 
return ({ const Value t79855 = land_38220; Value t79854 = get(t79855, NM(2355), SITE(51791)); if (!truthy(t79854)) { t79854 = ({ Obj* t79856 = object(2); copyInto(t79856, ({ Value t79859 = G.MARKS_48; element(t79859, ({ const Value t79858 = ({ Value t79857 = G.MARK_49; element(t79857, get(land_38220, NM(1), SITE(51793))); }); truthy(t79858) ? t79858 : TX(1685); })); })); copyInto(t79856, get(land_38220, NM(980), SITE(51794))); Value{t79856}; }); set(t79855, NM(2355), t79854, SITE(51792)); } t79854; });
}
// zero 674
Value w5543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t79955 = false; set(self, NM(171), Value(t79955), SITE(51849)); t79955; });
(void)({ const double t79966 = ({ const double t79965 = ({ const double t79964 = ({ const double t79963 = ({ const double t79962 = ({ const double t79961 = ({ const double t79960 = ({ const double t79959 = ({ const double t79958 = ({ const double t79957 = ({ const double t79956 = 0.0; set(self, NM(2360), Value(t79956), SITE(51850)); t79956; }); set(self, NM(141), Value(t79957), SITE(51851)); t79957; }); set(self, NM(505), Value(t79958), SITE(51852)); t79958; }); set(self, NM(5), Value(t79959), SITE(51853)); t79959; }); set(self, NM(433), Value(t79960), SITE(51854)); t79960; }); set(self, NM(1096), Value(t79961), SITE(51855)); t79961; }); set(self, NM(160), Value(t79962), SITE(51856)); t79962; }); set(self, NM(194), Value(t79963), SITE(51857)); t79963; }); set(self, NM(193), Value(t79964), SITE(51858)); t79964; }); set(self, NM(508), Value(t79965), SITE(51859)); t79965; }); set(self, NM(571), Value(t79966), SITE(51860)); t79966; });
(void)({ const double t79967 = 1.0; set(self, NM(305), Value(t79967), SITE(51861)); t79967; });
(void)({ const Value t79969 = ({ const Value t79968 = get(self, NM(2361), SITE(51862)); truthy(t79968) ? t79968 : Value(0.0); }); set(self, NM(2361), t79969, SITE(51863)); t79969; });
(void)({ const double t79970 = 9.0; set(self, NM(1143), Value(t79970), SITE(51864)); t79970; });
(void)({ const Value t79971 = null; set(self, NM(2241), t79971, SITE(51865)); t79971; });
(void)({ const double t79972 = 0.0; set(get(self, NM(156), SITE(51866)), NM(7), Value(t79972), SITE(51867)); t79972; });
return undefined;
}
// pos 1639
double f5626(Value q2_38834, Value low9_38821, Value top2_38818, double W6_38826) { Globals& G = *now_; 
return (num(({ const Value t81219[] = {Value(({ double t81220 = (num(q2_38834) - num(low9_38821)); (t81220 / (num(top2_38818) - num(low9_38821))); }))}; call(G.clamp2_117, undefined, t81219, uint32_t(1)); })) * W6_38826);
}
// function 1934
Value w5673(const Call& c) { (void)c;     Value d_39030 = c[0]; 
return get(d_39030, NM(29), SITE(53368));
}
// kmh 2016
double f5688(Value r_39099, Value k_39100) { Globals& G = *now_; 
return ({ double t81764 = ((((num(r_39099) * M_PI) / 30.0) / num(k_39100)) * 3.6); (t81764 * num(get(G.U_107, NM(107), SITE(53473)))); });
}
// function 2076
Value w5701(const Call& c) { (void)c;   const double room7_39192 = num(c.fn->held_()[0]); const Value top2_39187 = c.fn->held_()[1]; const double h4_39191 = num(c.fn->held_()[2]);  Value e_39194 = c[0]; 
return Value(((room7_39192 / (num(top2_39187) / num(e_39194))) > (2.25 * h4_39191)));
}
// function 3836
Value w5845(const Call& c) { (void)c;   const Value p_40179 = c.fn->held_()[0];  const Value t84502 = listOf(c[0]); Value c2_40190 = element(t84502, 0.0); Value on13_40191 = element(t84502, 1.0); Value i_40192 = c[1]; 
return ({ const Value t84503 = p_40179; ({ const Value t84504[] = {Value((-4.6)), Value((6.0 + (num(i_40192) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_40191) ? c2_40190 : TX(5325))}; invoke(t84503, NM(204), SITE(55059), t84504, uint32_t(6)); }); });
}
// Y 4723
double f5887(double i_40455, double T4_40443, Value q2_40450, double ih_40442, Value jit_40433, Value py2_40420, Box* h4_40421) { 
return ({ double t85051 = (T4_40443 + (num(element(q2_40450, ((i_40455 * 2.0) + 1.0))) * ih_40442)); (t85051 + (truthy(jit_40433) ? ({ double t85050 = (std::cos(num(add(Value((i_40455 * 5.1)), py2_40420))) * num(jit_40433)); (t85050 * num(h4_40421->v)); }) : 0.0)); });
}
// live 6989
Value w6099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41571 = c[0]; Value S37_41572 = c[1]; Value D9_41573 = c[2]; Value v_41574 = c[3]; 
(void)({ const Value t88283 = self; ({ const Value t88284[] = {p_41571, S37_41572, Value(function(w6100, "", 1, {v_41574, S37_41572}, 2))}; invoke(t88283, NM(146), SITE(57477), t88284, uint32_t(3)); }); });
(void)({ const Value t88285 = p_41571; ({ const Value t88286[] = {get(v_41574, NM(867), SITE(57478)), Value((-2.0)), Value(18.0), Value(46.0), TX(5925), TX(5924), made(SHAPE(1025), {Value(3.0), Value(96.0)})}; invoke(t88285, NM(2438), SITE(57479), t88286, uint32_t(7)); }); });
(void)({ const Value t88287 = p_41571; ({ const Value t88288[] = {get(v_41574, NM(2439), SITE(57480)), Value(80.0), Value(36.0), Value(9.4), TX(5921), made(SHAPE(1024), {Value(40.0)})}; invoke(t88287, NM(60), SITE(57481), t88288, uint32_t(6)); }); });
(void)({ const Value t88289 = p_41571; ({ const Value t88290[] = {get(v_41574, NM(57), SITE(57482)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t88291 = v_41574; ({ const Value t88292[] = {TX(5925), TX(5926)}; invoke(t88291, NM(196), SITE(57483), t88292, uint32_t(2)); }); }), TX(5924)}; invoke(t88289, NM(2438), SITE(57484), t88290, uint32_t(6)); }); });
Value t_41575 = get(v_41574, NM(93), SITE(57485));
for (Walk t88293(listed({listed({Value((-110.0)), ({ const Value t88295[] = {t_41575}; call(G.oilT_178, undefined, t88295, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t88296[] = {t_41575, D9_41573}; call(G.fuel_180, undefined, t88296, uint32_t(2)); })})})); t88293.next();) { const Value t88294 = listOf(t88293.now()); Value x_41577 = element(t88294, 0.0); Value f3_41578 = element(t88294, 1.0);
(void)({ const Value t88297[] = {Value(12.0), Value(function(w6101, "", 2, {p_41571, x_41577, v_41574, f3_41578}, 2))}; call(G.rowOf_198, undefined, t88297, uint32_t(2)); });
}
return undefined;
}
// place 7028
Value w6106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_41592 = c[0]; 
const Value t88359 = get(self, NM(81), SITE(57531)); needObject(t88359); Value w_41593 = get(t88359, NM(32), SITE(57532)); double h4_41594 = ({ Value t88361 = get(get(self, NM(81), SITE(57533)), NM(155), SITE(57534)); (num(t88361) - num(({ const Value t88360 = get(self, NM(349), SITE(57535)); truthy(t88360) ? t88360 : Value(0.0); }))); }); Value D9_41595 = get(self, NM(755), SITE(57536)); const Value t88363 = listOf((truthy(get(self, NM(349), SITE(57537))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88362[] = {w_41593}; call(G.flanks_144, undefined, t88362, uint32_t(1)); }))); Value sl_41596 = element(t88363, 0.0); Value sr_41597 = element(t88363, 1.0); double W6_41598 = ({ double t88364 = ((num(w_41593) - num(sl_41596)) - num(sr_41597)); (t88364 - (truthy(sl_41596) ? 16.0 : 8.0)); }); double small9_41599 = (truthy(({ const Value t88366 = ({ const Value t88365 = sl_41596; !truthy(t88365) ? t88365 : Value(less(w_41593, Value(380.0), 0)); }); !truthy(t88366) ? t88366 : Value((h4_41594 < 220.0)); })) ? 80.0 : 118.0); double T4_41600 = (truthy(({ const Value t88367 = sl_41596; !truthy(t88367) ? t88367 : Value((h4_41594 < 140.0)); })) ? 3.0 : 17.0); double B8_41601 = 16.0; Value ar_41602 = get(D9_41595, NM(2424), SITE(57538)); Value bar3_41603 = ({ const Value t88368 = get(D9_41595, NM(519), SITE(57539)); !t88368.none() ? t88368 : Value((less(ar_41602, Value(1.02), 2) ? 62.0 : (num(ar_41602) * 100.0))); });
double H5_41604 = Jmin((((h4_41594 - T4_41600) - B8_41601) - 2.0), (W6_41598 / num(ar_41602)));
double up6_41605 = 0.0;
if ((!truthy(row7_41592) && ({ double t88369 = H5_41604; (t88369 < (W6_41598 / num(ar_41602))); }))) {
{
double G14_41610 = Jmin(((h4_41594 - B8_41601) - 3.0), (W6_41598 / num(ar_41602)));
if (({ double t88370 = (((num(bar3_41603) * G14_41610) / 200.0) + 48.0); (t88370 < Jmin(((W6_41598 / 2.0) + 2.0), Jmax(((G14_41610 * num(ar_41602)) / 2.0), small9_41599))); })) {
{
(void)(up6_41605 = 1.0);
(void)(H5_41604 = G14_41610);
}
}
}
}
(void)(H5_41604 = std::floor(H5_41604));
double all6_41606 = ({ double t88371 = (H5_41604 + B8_41601); (t88371 + (truthy(up6_41605) ? 1.0 : T4_41600)); }); double top2_41607 = Jmax(0.0, Jround(((h4_41594 - all6_41606) / 2.0))); double k_41608 = (H5_41604 / 200.0); double half5_41609 = Jmin(((W6_41598 / 2.0) + 2.0), Jmax(((H5_41604 * num(ar_41602)) / 2.0), small9_41599));
return made(SHAPE(1097), {Value(({ double t88373 = ((num(add(sl_41596, w_41593)) - num(sr_41597)) / 2.0); (t88373 + (truthy(({ const Value t88372 = sl_41596; !truthy(t88372) ? t88372 : Value(!truthy(sr_41597)); })) ? 4.0 : 0.0)); })), Value(({ double t88374 = (top2_41607 + (truthy(up6_41605) ? 1.0 : T4_41600)); (t88374 + (H5_41604 / 2.0)); })), Value(k_41608), Value(H5_41604), Value(half5_41609), Value((truthy(up6_41605) ? Jmax(0.0, top2_41607) : top2_41607)), Value((({ double t88375 = (top2_41607 + (truthy(up6_41605) ? 1.0 : T4_41600)); (t88375 + H5_41604); }) + B8_41601)), Value(W6_41598)});
}
// workOf 8129
Value w6156(const Call& c) { Globals& G = *now_; (void)c;     Value name_41853 = c[0]; Value sh2_41854 = c[1]; 
Value w_41855 = ({ const Value t88847 = G.store_258; ({ const Value t88848[] = {sh2_41854}; invoke(t88847, NM(147), SITE(57967), t88848, uint32_t(1)); }); });
if (({ Value t88849 = w_41855; equal(t88849, ({ 0.0; undefined; })); })) {
{
double s2_41856 = 0.0;
Value l_41857 = (truthy(get(sh2_41854, NM(184), SITE(57970))) ? ({ const Value t88850 = get(sh2_41854, NM(184), SITE(57968)); ({ const Value t88851[] = {Value((-1.0))}; invoke(t88850, NM(6), SITE(57969), t88851, uint32_t(1)); }); }) : sh2_41854);
for (Walk t88852(l_41857); t88852.next();) { Value p_41858 = t88852.now();
(void)(s2_41856 = Jmod(({ double t88854 = ({ double t88853 = (s2_41856 * 31.0); (t88853 + std::fabs(double(i32((num(element(p_41858, 0.0)) * 997.0)) | i32(0.0)))); }); (t88854 + double(i32((num(element(p_41858, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t88855 = G.store_258; ({ const Value t88856[] = {sh2_41854, (w_41855 = ({ Value t88859 = ({ const Value t88857 = name_41853; ({ const Value t88858[] = {regex(TX(5952), ""), TX(26)}; invoke(t88857, NM(1497), SITE(57971), t88858, uint32_t(2)); }); }); f71(t88859, sh2_41854, s2_41856); }))}; invoke(t88855, NM(150), SITE(57972), t88856, uint32_t(2)); }); });
}
}
return w_41855;
}
// ellipse 8721
Value w6175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41930 = c[0]; Value y_41931 = c[1]; Value r_41932 = c[2]; Value s2_41933 = c[3]; Value t_41934 = c[4]; Value a2_41935 = c[5]; Value b_41936 = c[6]; Value q2_41937 = c[7]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88956[] = {Value((num(x_41930) - num(r_41932))), Value((num(y_41931) - num(s2_41933)))}; call(G.see_287, undefined, t88956, uint32_t(2)); });
(void)({ const Value t88957[] = {add(x_41930, r_41932), add(y_41931, s2_41933)}; call(G.see_287, undefined, t88957, uint32_t(2)); });
(void)({ const Value t88958 = get(G.P_274, NM(133), SITE(58039)); ({ const Value t88959[] = {self, x_41930, y_41931, r_41932, s2_41933, t_41934, a2_41935, b_41936, q2_41937}; invoke(t88958, NM(272), SITE(58040), t88959, uint32_t(9)); }); });
return undefined;
}
// near 9353
Value w6220(const Call& c) { (void)c;     Value K_42104 = c[0]; 
return ({ const Value t89265 = global(NM(2), SITE(58334)); ({ const Value t89266[] = {Value(function(w6221, "", 1, {K_42104}, 2)), made(SHAPE(482), {Value(function(w6222, "sun", 1, {K_42104}, 2))})}; invoke(t89265, NM(400), SITE(58335), t89266, uint32_t(2)); }); });
}
// dykewalk 9969
Value w6275(const Call& c) { (void)c;     Value K_42491 = c[0]; Value q2_42492 = c[1]; Value T4_42493 = c[2]; 
if ((less(get(get(K_42491, NM(190), SITE(58989)), NM(321), SITE(58990)), Value((-4.0)), 1) && less(get(get(K_42491, NM(91), SITE(58991)), NM(69), SITE(58992)), Value(0.4), 0))) {
(void)({ const Value t90228 = K_42491; ({ const Value t90229[] = {q2_42492, Value(90.0), Value(1.3), ({ const Value t90230 = K_42491; ({ const Value t90231[] = {get(q2_42492, NM(78), SITE(58993))}; invoke(t90230, NM(323), SITE(58994), t90231, uint32_t(1)); }); }), (less(({ const Value t90232 = T4_42493; ({ const Value t90233[] = {Value(2.0)}; invoke(t90232, NM(97), SITE(58995), t90233, uint32_t(1)); }); }), Value(0.5), 0) ? TX(495) : null), (less(({ const Value t90236 = T4_42493; ({ const Value t90237[] = {Value(3.0)}; invoke(t90236, NM(97), SITE(58998), t90237, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t90234 = K_42491; ({ const Value t90235[] = {add(get(q2_42492, NM(78), SITE(58996)), Value(5.0))}; invoke(t90234, NM(323), SITE(58997), t90235, uint32_t(1)); }); }) : null)}; invoke(t90228, NM(1444), SITE(58999), t90229, uint32_t(6)); }); });
}
return undefined;
}
// cross 9991
Value w6279(const Call& c) { (void)c;     Value P14_42513 = c[0]; Value a2_42514 = c[1]; Value b_42515 = c[2]; Value t90250 = c[3]; if (t90250.undef()) t90250 = Value(2.6); Value h4_42516 = t90250; 
return ({ const Value t90251 = P14_42513; ({ const Value t90252[] = {listed({listed({listed({a2_42514, Value((num(b_42515) - 0.4))}), listed({a2_42514, add(b_42515, h4_42516)})}), listed({listed({Value((num(a2_42514) - (num(h4_42516) * 0.3))), add(b_42515, Value((num(h4_42516) * 0.64)))}), listed({add(a2_42514, Value((num(h4_42516) * 0.3))), add(b_42515, Value((num(h4_42516) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_42513, NM(191), SITE(59005))))))}; invoke(t90251, NM(205), SITE(59006), t90252, uint32_t(3)); }); });
}
// farm 11244
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     Value K_43070 = c[0]; Value i_43071 = c[1]; Value T4_43072 = c[2]; 
const Value t91684 = T4_43072; needObject(t91684); Value m3_43073 = get(t91684, NM(191), SITE(59858)); Value r_43074 = get(t91684, NM(97), SITE(59859));
(void)({ Value t91686 = get(T4_43072, NM(76), SITE(59860)); Value t91687 = add(get(T4_43072, NM(33), SITE(59861)), Value(1.0)); f194(K_43070, t91686, t91687, m3_43073, made(SHAPE(1123), {Value((14.0 + (4.0 * num(({ const Value t91685[] = {Value(1.0)}; call(r_43074, undefined, t91685, uint32_t(1)); }))))), Value(2.0), get(i_43071, NM(72), SITE(59862)), Value(true), get(T4_43072, NM(197), SITE(59863)), get(T4_43072, NM(195), SITE(59864))})); });
(void)({ const Value t91688[] = {K_43070, ({ Value t91689 = get(T4_43072, NM(76), SITE(59865)); add(t91689, Value((24.0 * num(m3_43073)))); }), add(get(T4_43072, NM(33), SITE(59866)), Value(1.0)), Value((num(m3_43073) * 1.5)), add(get(i_43071, NM(72), SITE(59867)), Value(1.0)), get(T4_43072, NM(197), SITE(59868))}; call(G.hut_419, undefined, t91688, uint32_t(6)); });
if (less(({ const Value t91690[] = {Value(2.0)}; call(r_43074, undefined, t91690, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t91691 = K_43070; needObject(t91691); Value c2_43075 = get(t91691, NM(99), SITE(59869));
(void)({ const Value t91694 = ({ const Value t91692 = T4_43072; ({ const Value t91693[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t91692, NM(197), SITE(59870), t91693, uint32_t(1)); }); }); set(c2_43075, NM(49), t91694, SITE(59871)); t91694; });
(void)({ const Value t91695 = get(T4_43072, NM(195), SITE(59872)); set(c2_43075, NM(131), t91695, SITE(59873)); t91695; });
(void)({ const Value t91696 = c2_43075; invoke(t91696, NM(132), SITE(59874), nullptr, uint32_t(0)); });
(void)({ const Value t91697 = c2_43075; ({ const Value t91698[] = {Value(({ Value t91699 = get(T4_43072, NM(76), SITE(59875)); (num(t91699) - (6.0 * num(m3_43073))); })), Value(({ Value t91700 = get(T4_43072, NM(33), SITE(59876)); (num(t91700) - (9.0 * num(m3_43073))); })), Value((3.6 * num(m3_43073))), Value((9.4 * num(m3_43073)))}; invoke(t91697, NM(227), SITE(59877), t91698, uint32_t(4)); }); });
(void)({ const Value t91701 = c2_43075; ({ const Value t91702[] = {Value(({ Value t91703 = get(T4_43072, NM(76), SITE(59878)); (num(t91703) - (4.2 * num(m3_43073))); })), Value(({ Value t91704 = get(T4_43072, NM(33), SITE(59879)); (num(t91704) - (9.0 * num(m3_43073))); })), Value((1.8 * num(m3_43073))), Value(M_PI), Value(0.0)}; invoke(t91701, NM(146), SITE(59880), t91702, uint32_t(5)); }); });
(void)({ const Value t91705 = c2_43075; invoke(t91705, NM(134), SITE(59881), nullptr, uint32_t(0)); });
(void)({ const Value t91706 = c2_43075; invoke(t91706, NM(136), SITE(59882), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// refuge 11265
Value w6380(const Call& c) { Globals& G = *now_; (void)c;     Value K_43080 = c[0]; Value i_43081 = c[1]; Value T4_43082 = c[2]; 
const Value t91731 = K_43080; needObject(t91731); Value c2_43083 = get(t91731, NM(99), SITE(59911)); const Value t91732 = T4_43082; needObject(t91732); Value m3_43084 = get(t91732, NM(191), SITE(59912)); Value X_43085 = get(t91732, NM(76), SITE(59913)); Value y_43086 = get(t91732, NM(33), SITE(59914)); Value mat5_43087 = get(t91732, NM(197), SITE(59915)); double w_43088 = 17.0;
(void)({ const Value t91733 = get(T4_43082, NM(195), SITE(59916)); set(c2_43083, NM(131), t91733, SITE(59917)); t91733; });
(void)({ const double t91734 = 0.8; set(c2_43083, NM(135), Value(t91734), SITE(59918)); t91734; });

(void)({ Value t91736 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_43088), Value(0.0)}), listed({Value((w_43088 + 4.0)), Value((-4.0))})}); f6381(t91736, ({ const Value t91735[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_43087, undefined, t91735, uint32_t(1)); }), c2_43083, X_43085, m3_43084, y_43086); });
(void)({ Value t91738 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_43088), Value(7.5)}), listed({Value(w_43088), Value(0.0)})}); f6381(t91738, ({ const Value t91737[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_43087, undefined, t91737, uint32_t(1)); }), c2_43083, X_43085, m3_43084, y_43086); });
(void)({ Value t91741 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_43088 - 2.0)), Value(11.5)}), listed({Value((w_43088 + 1.0)), Value(7.3)})}); f6381(t91741, (less(get(K_43080, NM(300), SITE(59919)), Value(0.3), 1) ? ({ const Value t91739[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43087, undefined, t91739, uint32_t(1)); }) : ({ const Value t91740[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_43087, undefined, t91740, uint32_t(1)); })), c2_43083, X_43085, m3_43084, y_43086); });
{ double f3_43095 = 0.0;
for (; (f3_43095 < 2.0); (f3_43095 = (f3_43095 + 1.0))) {
{ double e_43096 = 0.0;
for (; (e_43096 < 6.0); (e_43096 = (e_43096 + 1.0))) {
{
(void)({ const Value t91755 = ({ const Value t91744 = K_43080; ({ const Value t91745[] = {({ const Value t91746[] = {K_43080, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t91747 = get(K_43080, NM(190), SITE(59920)); ({ const Value t91748[] = {({ const Value t91749 = T4_43082; ({ const Value t91750[] = {Value(4.0), Value(({ double t91751 = (e_43096 * 2.0); (t91751 + f3_43095); }))}; invoke(t91749, NM(97), SITE(59921), t91750, uint32_t(2)); }); }), ({ const Value t91752 = T4_43082; ({ const Value t91753[] = {Value(14.0), Value(({ double t91754 = (e_43096 * 2.0); (t91754 + f3_43095); }))}; invoke(t91752, NM(97), SITE(59922), t91753, uint32_t(2)); }); })}; invoke(t91747, NM(231), SITE(59923), t91748, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91746, uint32_t(3)); })}; invoke(t91744, NM(188), SITE(59924), t91745, uint32_t(1)); }); }); set(c2_43083, NM(49), t91755, SITE(59925)); t91755; });
(void)({ const Value t91756 = c2_43083; ({ const Value t91757[] = {add(X_43085, Value(((1.4 + (e_43096 * 2.7)) * num(m3_43084)))), Value((num(y_43086) - ((2.6 + (f3_43095 * 3.2)) * num(m3_43084)))), Value(Jmax(1.0, (1.1 * num(m3_43084)))), Value(Jmax(1.0, (1.3 * num(m3_43084))))}; invoke(t91756, NM(235), SITE(59926), t91757, uint32_t(4)); }); });
if (less(m3_43084, Value(1.0), 1)) {
{
(void)({ const Value t91759 = ({ const Value t91758[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_43087, undefined, t91758, uint32_t(1)); }); set(c2_43083, NM(49), t91759, SITE(59927)); t91759; });
(void)({ const Value t91760 = c2_43083; ({ const Value t91761[] = {add(X_43085, Value(((0.9 + (e_43096 * 2.7)) * num(m3_43084)))), Value((num(y_43086) - ((2.6 + (f3_43095 * 3.2)) * num(m3_43084)))), Value((0.45 * num(m3_43084))), Value((1.3 * num(m3_43084)))}; invoke(t91760, NM(235), SITE(59928), t91761, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t91763 = ({ const Value t91762[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_43087, undefined, t91762, uint32_t(1)); }); set(c2_43083, NM(49), t91763, SITE(59929)); t91763; });
if (less(m3_43084, Value(0.7), 1)) {
(void)({ const Value t91764 = c2_43083; ({ const Value t91765[] = {add(X_43085, Value((7.9 * num(m3_43084)))), Value((num(y_43086) - (2.3 * num(m3_43084)))), Value((1.3 * num(m3_43084))), Value((2.3 * num(m3_43084)))}; invoke(t91764, NM(235), SITE(59930), t91765, uint32_t(4)); }); });
}
(void)({ Value t91766 = add(X_43085, Value(((w_43088 + 2.5) * num(m3_43084)))); f193(K_43080, t91766, y_43086, Value(Jmax(num(m3_43084), 0.8)), 8.0, get(i_43081, NM(72), SITE(59931))); });
return undefined;
}
// spires 13092
Value w6495(const Call& c) { Globals& G = *now_; (void)c;     Value K_43980 = c[0]; Value i_43981 = c[1]; Value T4_43982 = c[2]; 
Value g_43983 = ({ const Value t94531 = K_43980; ({ const Value t94532[] = {Value(0.3), get(T4_43982, NM(191), SITE(61936))}; invoke(t94531, NM(349), SITE(61937), t94532, uint32_t(2)); }); }); Value P14_43984 = f89(K_43980, T4_43982, made(SHAPE(1143), {g_43983}));
{ double e_43985 = 0.0;
for (; (e_43985 < 30.0); (e_43985 = (e_43985 + 1.0))) {
{
double a2_43986 = ({ double t94536 = ((e_43985 - 15.0) * 21.0); (t94536 + (9.0 * num(({ const Value t94534 = T4_43982; ({ const Value t94535[] = {Value(1.0), Value(e_43985)}; invoke(t94534, NM(97), SITE(61938), t94535, uint32_t(2)); }); })))); }); double h4_43987 = (17.0 + (12.0 * num(({ const Value t94537 = T4_43982; ({ const Value t94538[] = {Value(2.0), Value(e_43985)}; invoke(t94537, NM(97), SITE(61939), t94538, uint32_t(2)); }); })))); double w_43988 = (18.0 + (8.0 * num(({ const Value t94539 = T4_43982; ({ const Value t94540[] = {Value(3.0), Value(e_43985)}; invoke(t94539, NM(97), SITE(61940), t94540, uint32_t(2)); }); })))); Value q2_43989 = ({ const Value t94541 = T4_43982; ({ const Value t94542[] = {Value(4.0), Value(e_43985)}; invoke(t94541, NM(97), SITE(61941), t94542, uint32_t(2)); }); });
(void)({ const Value t94543 = P14_43984; ({ const Value t94544[] = {Value(a2_43986), Value((-3.0)), Value(w_43988), Value(h4_43987), (less(q2_43989, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_43989, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t94543, NM(204), SITE(61942), t94544, uint32_t(5)); }); });
(void)({ const Value t94545 = P14_43984; ({ const Value t94546[] = {listed({listed({Value((a2_43986 - 0.5)), Value((h4_43987 - 3.4))}), listed({Value((a2_43986 + 3.0)), Value((h4_43987 + 3.0))}), listed({Value(((a2_43986 + w_43988) - 3.0)), Value((h4_43987 + 3.0))}), listed({Value(((a2_43986 + w_43988) + 0.5)), Value((h4_43987 - 3.4))})}), ({ const Value t94547 = P14_43984; ({ const Value t94548[] = {(less(q2_43989, Value(0.4), 0) ? G.COPPER2_434 : G.TILE_266)}; invoke(t94547, NM(209), SITE(61943), t94548, uint32_t(1)); }); })}; invoke(t94545, NM(203), SITE(61944), t94546, uint32_t(2)); }); });
(void)({ const Value t94549 = P14_43984; ({ const Value t94550[] = {Value((a2_43986 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t94551 = get(i_43981, NM(72), SITE(61945)); add(t94551, Value(e_43985)); }), made(SHAPE(1110), {Value(0.8)})}; invoke(t94549, NM(214), SITE(61946), t94550, uint32_t(10)); }); });
}
} }
(void)({ const Value t94552 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t94553[] = {Value(function(w6496, "", 1, {P14_43984}, 2))}; invoke(t94552, NM(12), SITE(61947), t94553, uint32_t(1)); }); });
return undefined;
}
// town 14887
Value w6648(const Call& c) { (void)c;     Value more7_44987 = c[0]; 
return ({ Obj* t97247 = object(27); t97247->put(NM(395), Value(0.0)); t97247->put(NM(24), Value(3000.0)); t97247->put(NM(449), Value(6.0)); t97247->put(NM(370), listed({Value(380.0), Value(500.0)})); t97247->put(NM(450), Value(2.0)); t97247->put(NM(252), Value(3.5)); t97247->put(NM(388), Value(55.0)); t97247->put(NM(389), Value(26.0)); t97247->put(NM(97), listed({Value(460.0), Value(1700.0)})); t97247->put(NM(410), Value(0.55)); t97247->put(NM(414), Value(6.0)); t97247->put(NM(237), Value(2.6)); t97247->put(NM(385), listed({TX(97)})); t97247->put(NM(66), Value(true)); t97247->put(NM(396), Value(5.0)); t97247->put(NM(319), Value(0.0)); t97247->put(NM(422), Value(array())); t97247->put(NM(336), listed({Value(88.0), Value(96.0), Value(72.0)})); t97247->put(NM(1347), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t97247->put(NM(1381), Value(0.3)); t97247->put(NM(308), listed({Value(118.0), Value(110.0), Value(94.0)})); t97247->put(NM(62), listed({Value(0.014), Value(90.0)})); t97247->put(NM(859), Value(0.28)); t97247->put(NM(1386), Value(0.5)); t97247->put(NM(1321), Value(0.0)); t97247->put(NM(860), Value(function(w6649, "species", 1, {}, 2))); copyInto(t97247, more7_44987); Value{t97247}; });
}
// fishvan 15474
Value w6680(const Call& c) { Globals& G = *now_; (void)c;     Value K_45103 = c[0]; Value q2_45104 = c[1]; Value T4_45105 = c[2]; 
Value P14_45106 = f89(K_45103, T4_45105, undefined);
(void)({ const Value t97460 = T4_45105; ({ const Value t97461[] = {get(T4_45105, NM(0), SITE(63709)), get(T4_45105, NM(33), SITE(63710)), Value(3.0)}; invoke(t97460, NM(281), SITE(63711), t97461, uint32_t(3)); }); });
(void)({ const Value t97462 = P14_45106; ({ const Value t97463[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t97462, NM(203), SITE(63712), t97463, uint32_t(2)); }); });
for (Walk t97464(listed({Value((-2.0)), Value(1.9)})); t97464.next();) { Value a2_45107 = t97464.now();
(void)({ const Value t97465 = P14_45106; ({ const Value t97466[] = {a2_45107, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t97465, NM(207), SITE(63713), t97466, uint32_t(4)); }); });
}
(void)({ const Value t97467 = P14_45106; ({ const Value t97468[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t97469 = K_45103; ({ const Value t97470[] = {({ const Value t97471 = K_45103; ({ const Value t97472[] = {({ const Value t97473 = get(K_45103, NM(190), SITE(63714)); ({ const Value t97474[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t97473, NM(229), SITE(63715), t97474, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t97475 = get(K_45103, NM(190), SITE(63716)); ({ const Value t97476[] = {({ const Value t97477 = T4_45105; ({ const Value t97478[] = {Value(2.0)}; invoke(t97477, NM(97), SITE(63717), t97478, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97475, NM(171), SITE(63718), t97476, uint32_t(4)); }); }))))}; invoke(t97471, NM(189), SITE(63719), t97472, uint32_t(3)); }); })}; invoke(t97469, NM(188), SITE(63720), t97470, uint32_t(1)); }); })}; invoke(t97467, NM(204), SITE(63721), t97468, uint32_t(5)); }); });
(void)({ const Value t97479[] = {P14_45106, K_45103, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_45104, NM(78), SITE(63722))}; call(G.inside2_504, undefined, t97479, uint32_t(7)); });
(void)({ const Value t97480[] = {P14_45106, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_500, undefined, t97480, uint32_t(9)); });
(void)({ const Value t97481 = P14_45106; ({ const Value t97482[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t97481, NM(204), SITE(63723), t97482, uint32_t(5)); }); });
(void)({ const Value t97483 = P14_45106; ({ const Value t97484[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t97483, NM(204), SITE(63724), t97484, uint32_t(5)); }); });
(void)({ const Value t97485 = P14_45106; ({ const Value t97486[] = {TX(6086), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t97485, NM(60), SITE(63725), t97486, uint32_t(5)); }); });
if ((less(get(get(K_45103, NM(190), SITE(63726)), NM(321), SITE(63727)), Value((-8.0)), 1) && less(get(get(K_45103, NM(91), SITE(63728)), NM(69), SITE(63729)), Value(0.4), 0))) {
{ double e_45108 = 0.0;
for (; (e_45108 < 4.0); (e_45108 = (e_45108 + 1.0))) {
(void)({ const Value t97488[] = {K_45103, q2_45104, Value(((-2.0) + (e_45108 * 1.2))), made(SHAPE(175), {Value((truthy(double(i32(e_45108) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45108 > 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_45108)}; call(G.one2_498, undefined, t97488, uint32_t(5)); });
} }
}
return undefined;
}
// disc 15536
Value w6686(const Call& c) { (void)c;   const Value P14_45135 = c.fn->held_()[0];  Value a2_45139 = c[0]; Value b_45140 = c[1]; Value r_45141 = c[2]; Value k_45142 = c[3]; Value s2_45143 = c[4]; 
return ({ const Value t97576 = P14_45135; ({ const Value t97577[] = {a2_45139, Value(((num(b_45140) * 0.2) + 0.72)), r_45141, k_45142, s2_45143}; invoke(t97576, NM(207), SITE(63785), t97577, uint32_t(5)); }); });
}
// species 16364
Value w6750(const Call& c) { (void)c;     Value r_45535 = c[0]; 
return (less(r_45535, Value(0.4), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : listed({TX(77), Value(1.0), Value(3.0)}));
}
// row2 17506
Value w6772(const Call& c) { (void)c;     Value a2_45580 = c[0]; Value b_45581 = c[1]; Value n3_45582 = c[2]; Value y_45583 = c[3]; 
return ({ const Value t98701 = global(NM(126), SITE(64462)); ({ const Value t98702[] = {made(SHAPE(9), {n3_45582}), Value(function(w6773, "", 2, {a2_45580, b_45581, n3_45582, y_45583}, 2))}; invoke(t98701, NM(127), SITE(64463), t98702, uint32_t(2)); }); });
}
// function 17650
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value i_45604 = c[0]; 
double row7_45605 = Jmod(num(i_45604), 6.0); double y_45606 = (1.36 + (row7_45605 * 0.36)); double a2_45607 = ({ double t98735 = (less(i_45604, Value(6.0), 0) ? (-11.75) : (-5.05)); (t98735 + (0.3 * num(({ const Value t98734[] = {i_45604, Value(61.0)}; call(G.hash_29, undefined, t98734, uint32_t(2)); })))); }); double b_45608 = ({ double t98737 = (less(i_45604, Value(6.0), 0) ? (-5.75) : 1.05); (t98737 - (0.35 * num(({ const Value t98736[] = {i_45604, Value(62.0)}; call(G.hash_29, undefined, t98736, uint32_t(2)); })))); });
return glue({TX(2295), ({ const Value t98738 = Value(a2_45607); ({ const Value t98739[] = {Value(2.0)}; invoke(t98738, NM(145), SITE(64470), t98739, uint32_t(1)); }); }), TX(183), ({ const Value t98740 = Value((y_45606 + 0.02)); ({ const Value t98741[] = {Value(2.0)}; invoke(t98740, NM(145), SITE(64471), t98741, uint32_t(1)); }); }), TX(1501), ({ const Value t98742 = Value((a2_45607 - 0.06)); ({ const Value t98743[] = {Value(2.0)}; invoke(t98742, NM(145), SITE(64472), t98743, uint32_t(1)); }); }), TX(183), ({ const Value t98744 = Value((y_45606 + 0.18)); ({ const Value t98745[] = {Value(2.0)}; invoke(t98744, NM(145), SITE(64473), t98745, uint32_t(1)); }); }), TX(183), ({ const Value t98746 = Value(a2_45607); ({ const Value t98747[] = {Value(2.0)}; invoke(t98746, NM(145), SITE(64474), t98747, uint32_t(1)); }); }), TX(183), ({ const Value t98748 = Value((y_45606 + 0.35)); ({ const Value t98749[] = {Value(2.0)}; invoke(t98748, NM(145), SITE(64475), t98749, uint32_t(1)); }); }), TX(1751), ({ const Value t98750 = Value(b_45608); ({ const Value t98751[] = {Value(2.0)}; invoke(t98750, NM(145), SITE(64476), t98751, uint32_t(1)); }); }), TX(183), ({ const Value t98752 = Value((y_45606 + 0.32)); ({ const Value t98753[] = {Value(2.0)}; invoke(t98752, NM(145), SITE(64477), t98753, uint32_t(1)); }); }), TX(1501), ({ const Value t98754 = Value((b_45608 + 0.05)); ({ const Value t98755[] = {Value(2.0)}; invoke(t98754, NM(145), SITE(64478), t98755, uint32_t(1)); }); }), TX(183), ({ const Value t98756 = Value((y_45606 + 0.18)); ({ const Value t98757[] = {Value(2.0)}; invoke(t98756, NM(145), SITE(64479), t98757, uint32_t(1)); }); }), TX(183), ({ const Value t98758 = Value(b_45608); ({ const Value t98759[] = {Value(2.0)}; invoke(t98758, NM(145), SITE(64480), t98759, uint32_t(1)); }); }), TX(183), ({ const Value t98760 = Value((y_45606 + 0.04)); ({ const Value t98761[] = {Value(2.0)}; invoke(t98760, NM(145), SITE(64481), t98761, uint32_t(1)); }); }), TX(3404)});
}
// useHorns 18328
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value map_45680 = c[0]; 
return ({ const Value t98895 = global(NM(2), SITE(64552)); ({ const Value t98896[] = {G.number_590, map_45680}; invoke(t98895, NM(400), SITE(64553), t98896, uint32_t(2)); }); });
}
// function 18494
Value w6822(const Call& c) { (void)c;   const Value s2_45745 = c.fn->held_()[0]; const Value T4_45744 = c.fn->held_()[1]; const Value me_45746 = c.fn->held_()[2];  Value o2_45749 = c[0]; 
return Value(((((((less(get(o2_45749, NM(85), SITE(64830)), Value(0.0), 1) && !truthy(get(o2_45749, NM(497), SITE(64831)))) && !truthy(get(o2_45749, NM(547), SITE(64832)))) && !truthy(get(o2_45749, NM(2512), SITE(64833)))) && ({ Value t99160 = get(o2_45749, NM(81), SITE(64834)); less(t99160, add(s2_45745, Value(3.0)), 1); })) && ({ double t99161 = (num(get(o2_45749, NM(81), SITE(64835))) - num(s2_45745)); (t99161 < (70.0 + (Jmax(0.0, num(get(T4_45744, NM(141), SITE(64836)))) * 1.6))); })) && (std::fabs((num(get(o2_45749, NM(6), SITE(64837))) - num(me_45746))) < 0.6)));
}
// drive 18738
Value w6836(const Call& c) { (void)c;     Value o_45783 = c[0]; 
return Value(({ double t99225 = ({ Value t99223 = get(o_45783, NM(563), SITE(64909)); (num(t99223) / Jmax(5.0, num(get(o_45783, NM(141), SITE(64910))))); }); (t99225 * (1.0 - Jpow(({ Value t99224 = get(o_45783, NM(141), SITE(64911)); (num(t99224) / num(get(o_45783, NM(38), SITE(64912)))); }), 3.0))); }));
}
// plan 19977
Value w6970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_46432 = get(self, NM(798), SITE(66661)); Value q2_46433 = get(T4_46432, NM(442), SITE(66662)); Value a2_46434 = get(self, NM(1405), SITE(66663)); Value fast_46435 = get(T4_46432, NM(916), SITE(66664)); double top2_46436 = ({ double t100900 = (truthy(fast_46435) ? 1.55 : 0.95); Jmin(t100900, (std::fabs(num(get(T4_46432, NM(141), SITE(66665)))) * 0.11)); }); double acc_46437 = (truthy(fast_46435) ? 2.6 : 1.05);
Value x_46438 = get(T4_46432, NM(892), SITE(66666)); Value u_46439 = get(T4_46432, NM(1431), SITE(66667));
{ double i_46440 = 0.0;
for (; ({ double t100902 = i_46440; (t100902 <= G.SEE_640); }); (i_46440 = (i_46440 + 1.0))) {
{
(void)({ double t100906 = i_46440; ({ const Value t100905 = ({ const Value t100903 = self; ({ const Value t100904[] = {x_46438, q2_46433}; invoke(t100903, NM(33), SITE(66668), t100904, uint32_t(2)); }); }); put(a2_46434, Value(t100906), t100905); t100905; }); });
{ double j_46441 = 0.0;
for (; (j_46441 < 2.0); (j_46441 = (j_46441 + 1.0))) {
{
double d_46442 = ({ Value t100908 = get(self, NM(2552), SITE(66669)); (num(t100908) - num(x_46438)); }); Value w_46443 = ({ const Value t100909[] = {Value((Jsign(d_46442) * Jmin((4.5 * std::fabs(d_46442)), std::sqrt(((1.7 * acc_46437) * std::fabs(d_46442)))))), Value((-top2_46436)), Value(top2_46436)}; call(G.clamp_25, undefined, t100909, uint32_t(3)); });
double b_46444 = (({ double t100910 = (((std::fabs(num(w_46443)) < std::fabs(num(u_46439))) || ((num(w_46443) * num(u_46439)) < 0.0)) ? Jmax(acc_46437, 2.2) : acc_46437); (t100910 * G.STEP2_639); }) / 2.0);
(void)(u_46439 = ({ Value t100912 = u_46439; add(t100912, ({ const Value t100911[] = {Value((num(w_46443) - num(u_46439))), Value((-b_46444)), Value(b_46444)}; call(G.clamp_25, undefined, t100911, uint32_t(3)); })); }));
(void)(x_46438 = ({ Value t100914 = x_46438; add(t100914, Value((({ Value t100913 = u_46439; (num(t100913) * G.STEP2_639); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// smoke 21655
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value t_47081 = c[0]; 
Value u_47082 = ({ const Value t102972[] = {t_47081, Value(6.5), Value(0.9)}; call(G.tog_679, undefined, t102972, uint32_t(3)); });
return made(SHAPE(566), {({ const Value t102973[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_47082}; call(G.mid2_680, undefined, t102973, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// aim 21760
Value w7109(const Call& c) { Globals& G = *now_; (void)c;     Value t_47148 = c[0]; 
return made(SHAPE(1252), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t103092[] = {Value((num(t_47148) * 3.0))}; call(G.sin2_668, undefined, t103092, uint32_t(1)); }))))});
}
// want 25752
Value w7241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47534 = c[0]; Value side7_47535 = c[1]; 
Value w_47536 = get(self, NM(32), SITE(69403)); const Value t103731 = listOf(({ const Value t103729 = w_47536; ({ const Value t103730[] = {X_47534}; invoke(t103729, NM(373), SITE(69404), t103730, uint32_t(1)); }); })); Value a2_47537 = element(t103731, 0.0); Value b_47538 = element(t103731, 1.0); Value t_47539 = element(t103731, 2.0); Value R3_47540 = ({ Value t103732 = get(get(w_47536, NM(62), SITE(69405)), NM(365), SITE(69406)); element(t103732, (less(t_47539, Value(0.5), 0) ? a2_47537 : b_47538)); }); Value q2_47541 = ({ const Value t103733 = w_47536; ({ const Value t103734[] = {X_47534}; invoke(t103733, NM(87), SITE(69407), t103734, uint32_t(1)); }); }); Value H5_47542 = ({ const Value t103735 = w_47536; ({ const Value t103736[] = {X_47534}; invoke(t103735, NM(338), SITE(69408), t103736, uint32_t(1)); }); }); Value out7_47543 = (truthy(({ const bool t103739 = less(get(q2_47541, NM(480), SITE(69411)), Value(0.6), 1); t103739 ? Value(t103739) : get(R3_47540, NM(405), SITE(69412)); })) ? Value(3.8) : ({ const Value t103738 = ({ Value t103737 = made(SHAPE(1274), {Value(8.0), Value(9.0)}); element(t103737, get(get(w_47536, NM(62), SITE(69409)), NM(1), SITE(69410))); }); !t103738.none() ? t103738 : Value(5.0); }));
if (truthy(({ const Value t103740 = get(self, NM(291), SITE(69413)); !truthy(t103740) ? t103740 : Value(!truthy(get(R3_47540, NM(405), SITE(69414)))); }))) {
return Value(false);
}
if (truthy(({ const Value t103743 = ({ const Value t103742 = ({ const bool t103741 = equal(get(get(w_47536, NM(62), SITE(69415)), NM(1), SITE(69416)), TX(634)); !t103741 ? Value(t103741) : get(R3_47540, NM(351), SITE(69417)); }); !truthy(t103742) ? t103742 : Value(!truthy(get(R3_47540, NM(387), SITE(69418)))); }); !truthy(t103743) ? t103743 : Value(!equal(get(q2_47541, NM(1), SITE(69419)), TX(1596))); }))) {
return Value(false);
}
if (truthy(({ const Value t103747 = ({ const Value t103744 = self; ({ const Value t103745[] = {X_47534, side7_47535}; invoke(t103744, NM(463), SITE(69420), t103745, uint32_t(2)); }); }); !truthy(t103747) ? t103747 : Value((!equal(get(get(w_47536, NM(62), SITE(69421)), NM(1), SITE(69422)), TX(10)) || less(({ const Value t103746[] = {get(w_47536, NM(72), SITE(69423)), add(Value(90.0), side7_47535), Value((num(X_47534) / 900.0))}; call(G.noise_30, undefined, t103746, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_47544 = Value(function(w7242, "g", 1, {H5_47542, X_47534, side7_47535, self}, 2)); Value d_47545 = ({ const Value t103748[] = {Value(60.0)}; call(g_47544, undefined, t103748, uint32_t(1)); });
if (less(d_47545, out7_47543, 1)) {
{
Value a3_47548 = ({ const Value t103749[] = {Value(53.0)}; call(g_47544, undefined, t103749, uint32_t(1)); }); Value b2_47549 = ({ const Value t103750[] = {Value(56.0)}; call(g_47544, undefined, t103750, uint32_t(1)); });
if ((({ double t103752 = (num(a3_47548) / 15.0); double t103753 = ((num(b2_47549) - num(a3_47548)) / 3.0); double t103754 = ((num(d_47545) - num(b2_47549)) / 4.0); Jmax(Jmax(Jmax(t103752, t103753), t103754), ((num(({ const Value t103751[] = {Value(68.0)}; call(g_47544, undefined, t103751, uint32_t(1)); })) - num(d_47545)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t103756 = ({ const Value t103755[] = {Value(95.0)}; call(g_47544, undefined, t103755, uint32_t(1)); }); less(t103756, Value((5.0 * num(out7_47543))), 1); })) {
return Value(true);
}
for (Walk t103757(({ const Value t103758 = w_47536; ({ const Value t103759[] = {Value((num(X_47534) - 60.0)), add(X_47534, Value(60.0)), TX(41)}; invoke(t103758, NM(83), SITE(69424), t103759, uint32_t(3)); }); })); t103757.next();) { Value i_47550 = t103757.now();
if ((less(X_47534, Value((num(get(i_47550, NM(81), SITE(69425))) - 50.0)), 1) && less(X_47534, add(get(i_47550, NM(82), SITE(69426)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_47546 = ({ const Value t103761 = ({ Value t103760 = made(SHAPE(1275), {Value(0.72), Value(0.66), Value(0.7)}); element(t103760, get(get(w_47536, NM(62), SITE(69427)), NM(1), SITE(69428))); }); !t103761.none() ? t103761 : Value(0.5); });
return Value(((less(get(q2_47541, NM(480), SITE(69429)), Value(0.6), 1) && !equal(get(q2_47541, NM(1), SITE(69430)), TX(1596))) && less(({ const Value t103762[] = {get(w_47536, NM(72), SITE(69431)), add(Value(88.0), side7_47535), Value((num(X_47534) / 640.0))}; call(G.noise_30, undefined, t103762, uint32_t(3)); }), rare4_47546, 1)));
}
// up 25801
Value w7254(const Call& c) { Globals& G = *now_; (void)c;   const Value l_47604 = c.fn->held_()[0]; const Value A3_47602 = c.fn->held_()[1]; const Value r_47605 = c.fn->held_()[2]; const Value B8_47603 = c.fn->held_()[3];  Value X_47606 = c[0]; 
return ({ const Value t103841[] = {({ const Value t103842[] = {Value((({ double t103843 = (truthy(l_47604) ? (num(X_47606) - num(A3_47602)) : 99.0); Jmin(t103843, (truthy(r_47605) ? (num(B8_47603) - num(X_47606)) : 99.0)); }) / 9.0))}; call(G.clamp_25, undefined, t103842, uint32_t(1)); })}; call(G.S_27, undefined, t103841, uint32_t(1)); });
}
// leads 25843
Value w7259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_47635 = c[0]; 
return ({ const Value t103935 = ({ const Value t103933 = G.TRACKS_803; ({ const Value t103934[] = {name_47635}; invoke(t103933, NM(10), SITE(69549), t103934, uint32_t(1)); }); }); !truthy(t103935) ? t103935 : Value(!(equal(name_47635, TX(6201)) && !equal(get(get(get(self, NM(32), SITE(69550)), NM(62), SITE(69551)), NM(1), SITE(69552)), TX(57)))); });
}
// width 25951
Value w7283(const Call& c) { Globals& G = *now_; (void)c;     Value o_47707 = c[0]; 
return ({ const Value t104103 = o_47707; Value t104102 = get(t104103, NM(2613), SITE(69645)); if (t104102.none()) { t104102 = ({ const Value t104105 = ({ Value t104104 = G.WIDTH_826; element(t104104, get(o_47707, NM(107), SITE(69647))); }); truthy(t104105) ? t104105 : Value((less(get(o_47707, NM(11), SITE(69650)), Value(2.7), 0) ? 0.8 : (less(get(o_47707, NM(11), SITE(69649)), Value(5.4), 0) ? 1.8 : (less(get(o_47707, NM(11), SITE(69648)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t104103, NM(2613), t104102, SITE(69646)); } t104102; });
}
// hx3 26705
Value w7341(const Call& c) { (void)c;     Value s2_47877 = c[0]; 
return ({ const Value t104690 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104691[] = {Value(function(w7342, "", 1, {s2_47877}, 2))}; invoke(t104690, NM(41), SITE(70157), t104691, uint32_t(1)); }); });
}
// draw 37909
Value w7904(const Call& c) { (void)c;     Value x_50188 = c[0]; Value w_50189 = c[1]; Value h4_50190 = c[2]; Value r_50191 = c[3]; 
(void)({ const Value t112167 = TX(6358); set(x_50188, NM(49), t112167, SITE(76006)); t112167; });
(void)({ const Value t112168 = x_50188; ({ const Value t112169[] = {Value(0.0), Value(0.0), w_50189, h4_50190}; invoke(t112168, NM(235), SITE(76007), t112169, uint32_t(4)); }); });
for (Walk t112170(listed({listed({Value(1.0), TX(6359), TX(6360)}), listed({Value(0.82), TX(6361), TX(6362)}), listed({Value(0.6), TX(6363), TX(6364)})})); t112170.next();) { const Value t112171 = listOf(t112170.now()); Value s2_50192 = element(t112171, 0.0); Value a2_50193 = element(t112171, 1.0); Value b_50194 = element(t112171, 2.0);
{
Value g_50195 = ({ const Value t112172 = x_50188; ({ const Value t112173[] = {Value((num(w_50189) * 0.45)), Value(0.0), w_50189, Value(0.0)}; invoke(t112172, NM(225), SITE(76008), t112173, uint32_t(4)); }); });
(void)({ const Value t112174 = g_50195; ({ const Value t112175[] = {Value(0.0), a2_50193}; invoke(t112174, NM(226), SITE(76009), t112175, uint32_t(2)); }); });
(void)({ const Value t112176 = g_50195; ({ const Value t112177[] = {Value(1.0), b_50194}; invoke(t112176, NM(226), SITE(76010), t112177, uint32_t(2)); }); });
(void)({ const Value t112178 = g_50195; set(x_50188, NM(49), t112178, SITE(76011)); t112178; });
(void)({ const Value t112179 = x_50188; invoke(t112179, NM(132), SITE(76012), nullptr, uint32_t(0)); });
(void)({ const Value t112180 = x_50188; ({ const Value t112181[] = {w_50189, Value(0.0)}; invoke(t112180, NM(139), SITE(76013), t112181, uint32_t(2)); }); });
(void)({ const Value t112182 = x_50188; ({ const Value t112183[] = {w_50189, h4_50190}; invoke(t112182, NM(138), SITE(76014), t112183, uint32_t(2)); }); });
double n3_50196 = 7.0;
{ double i_50197 = 0.0;
for (; (i_50197 < n3_50196); (i_50197 = (i_50197 + 1.0))) {
{
double y12_50198 = (num(h4_50190) * (1.0 - (i_50197 / n3_50196))); double y02_50199 = (num(h4_50190) * (1.0 - ((i_50197 + 1.0) / n3_50196))); double L2_50200 = ((num(w_50189) * (0.2 + (0.36 * num(({ Value t112185 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t112185, i_50197); }))))) * num(s2_50192)); double X_50201 = (num(w_50189) - L2_50200); double ym_50202 = ((y02_50199 + y12_50198) / 2.0);
(void)({ const Value t112186 = x_50188; ({ const Value t112187[] = {Value((num(w_50189) - (L2_50200 * 0.35))), Value(y12_50198), Value((X_50201 + (L2_50200 * 0.3))), Value((ym_50202 + (num(h4_50190) * 0.06))), Value(X_50201), Value((ym_50202 - ({ double t112188 = (num(h4_50190) * 0.03); (t112188 * (truthy(Jmod(i_50197, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t112186, NM(334), SITE(76015), t112187, uint32_t(6)); }); });
(void)({ const Value t112189 = x_50188; ({ const Value t112190[] = {Value((X_50201 + (L2_50200 * 0.35))), Value((ym_50202 - (num(h4_50190) * 0.05))), Value((num(w_50189) - (L2_50200 * 0.3))), Value((y02_50199 + (num(h4_50190) * 0.03))), Value((num(w_50189) - ((num(w_50189) * 0.13) * num(s2_50192)))), Value(y02_50199)}; invoke(t112189, NM(334), SITE(76016), t112190, uint32_t(6)); }); });
}
} }
(void)({ const Value t112191 = x_50188; ({ const Value t112192[] = {w_50189, Value(0.0)}; invoke(t112191, NM(138), SITE(76017), t112192, uint32_t(2)); }); });
(void)({ const Value t112193 = x_50188; invoke(t112193, NM(134), SITE(76018), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 38125
Value w7929(const Call& c) { (void)c;   const Value S37_50303 = c.fn->held_()[0];  Value q2_50304 = c[0]; Value n3_50305 = c[1]; 
return Value(!truthy(({ const Value t112420 = S37_50303; ({ const Value t112421[] = {n3_50305}; invoke(t112420, NM(10), SITE(76123), t112421, uint32_t(1)); }); })));
}
// arc 41065
Value w7948(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50384 = c[0]; Value y_50385 = c[1]; Value r_50386 = c[2]; Value a3_50387 = c[3]; Value b2_50388 = c[4]; Value cc_50389 = c[5]; 
double d_50390 = (num(b2_50388) - num(a3_50387));
if (truthy(({ const Value t112568 = cc_50389; !truthy(t112568) ? t112568 : Value((d_50390 > 0.0)); }))) {
(void)(d_50390 = ({ double t112569 = d_50390; (t112569 - G.TAU21_1091); }));
}
if ((!truthy(cc_50389) && (d_50390 < 0.0))) {
(void)(d_50390 = ({ double t112570 = d_50390; (t112570 + G.TAU21_1091); }));
}
{ double i_50391 = 0.0;
for (; (i_50391 <= 8.0); (i_50391 = (i_50391 + 1.0))) {
(void)({ Value t112576 = ({ Value t112573 = add(x_50384, ox_50357->v); add(t112573, Value((num(r_50386) * std::cos(num(add(a3_50387, Value((({ double t112572 = d_50390; (t112572 * i_50391); }) / 8.0)))))))); }); f7943(t112576, ({ Value t112575 = add(y_50385, oy_50358->v); add(t112575, Value((num(r_50386) * std::sin(num(add(a3_50387, Value((({ double t112574 = d_50390; (t112574 * i_50391); }) / 8.0)))))))); }), B8_50355, P14_50356); });
} }
(void)({ const Value t112577 = p_50353; ({ const Value t112578[] = {add(x_50384, ox_50357->v), add(y_50385, oy_50358->v), r_50386, a3_50387, b2_50388, cc_50389}; invoke(t112577, NM(146), SITE(76189), t112578, uint32_t(6)); }); });
return undefined;
}
// function 43511
Value w8081(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value dirt2_50969 = c.fn->held_()[1]; const Value area5_50965 = c.fn->held_()[2]; const Value j_50961 = c.fn->held_()[3];  Value h4_50971 = c[0]; 
Value X_50972 = add(S03_50962, Value(({ Value t113723 = ({ const Value t113722[] = {Value(0.0)}; call(h4_50971, undefined, t113722, uint32_t(1)); }); (num(t113723) * G.CELL7_1145); }))); double l_50973 = (5.0 + (14.0 * num(({ const Value t113724[] = {Value(1.0)}; call(h4_50971, undefined, t113724, uint32_t(1)); })))); Value o_50974 = ({ Value t113726 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113726, double(i32((num(({ const Value t113725[] = {Value(2.0)}; call(h4_50971, undefined, t113725, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t113729 = ({ const Value t113727[] = {X_50972}; call(dirt2_50969, undefined, t113727, uint32_t(1)); }); !truthy(t113729) ? t113729 : ({ const Value t113728[] = {add(X_50972, Value(l_50973))}; call(dirt2_50969, undefined, t113728, uint32_t(1)); }); }))) {
(void)({ const Value t113730[] = {({ const Value t113731 = self; ({ const Value t113732[] = {add(X_50972, Value((l_50973 / 2.0))), o_50974, Value((0.45 + (0.5 * num(({ const Value t113733[] = {Value(3.0)}; call(h4_50971, undefined, t113733, uint32_t(1)); }))))), Value((l_50973 / 1.6)), ({ double t113736 = (num(j_50961) * 3.0); add(Value(t113736), ({ const Value t113734[] = {Value((num(({ const Value t113735[] = {Value(4.0)}; call(h4_50971, undefined, t113735, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113734, uint32_t(1)); })); })}; invoke(t113731, NM(1701), SITE(76867), t113732, uint32_t(5)); }); }), Value((less(({ const Value t113737[] = {Value(5.0)}; call(h4_50971, undefined, t113737, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(184), {Value(3.0)})}; call(area5_50965, undefined, t113730, uint32_t(3)); });
}
return undefined;
}
// function 43551
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value v_51018 = c[0]; Value i_51019 = c[1]; 
return ({ const Value t113839[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_51019)) / num(v_51018))), Value(0.8), Value(1.5)}; call(G.clamp_25, undefined, t113839, uint32_t(3)); });
}
// function 43576
Value w8094(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_51032 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_51033 = ({ const Value t113871 = ({ const Value t113869 = ({ const Value t113867 = ({ const Value t113865 = self; ({ const Value t113866[] = {j_51032->v}; invoke(t113865, NM(980), SITE(76907), t113866, uint32_t(1)); }); }); ({ const Value t113868[] = {Value(function(w8095, "", 1, {}, 2))}; invoke(t113867, NM(4), SITE(76908), t113868, uint32_t(1)); }); }); ({ const Value t113870[] = {Value(function(w8096, "", 1, {}, 2))}; invoke(t113869, NM(41), SITE(76909), t113870, uint32_t(1)); }); }); ({ const Value t113872[] = {Value(function(w8097, "", 2, {}, 2))}; invoke(t113871, NM(21), SITE(76910), t113872, uint32_t(1)); }); }); Value keep4_51034 = Value(array());
for (Walk t113873(l_51033); t113873.next();) { Value s3_51039 = t113873.now();
if ((!truthy(lengthOf(keep4_51034, SITE(76911))) || ((num(s3_51039) - num(({ const Value t113874 = keep4_51034; ({ const Value t113875[] = {Value((-1.0))}; invoke(t113874, NM(6), SITE(76912), t113875, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t113876 = keep4_51034; ({ const Value t113877[] = {s3_51039}; invoke(t113876, NM(5), SITE(76913), t113877, uint32_t(1)); }); });
}
}
return keep4_51034;
}
// rad 44792
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51675 = c[0]; Value ph_51676 = c[1]; Value r_51677 = c[2]; 
Value a2_51678 = ({ const Value t114666[] = {Value((-0.3)), Value(0.3)}; call(r_51677, undefined, t114666, uint32_t(2)); }); double ca_51679 = std::cos(num(a2_51678)); double sa_51680 = std::sin(num(a2_51678)); Value k_51681 = ({ const Value t114667[] = {Value(1.6), Value(2.4)}; call(r_51677, undefined, t114667, uint32_t(2)); }); Value s0_51682 = ({ const Value t114668[] = {s2_51675, Value(7.0)}; call(G.hash_29, undefined, t114668, uint32_t(2)); }); Value s1_51683 = ({ const Value t114669[] = {s2_51675, Value(8.0)}; call(G.hash_29, undefined, t114669, uint32_t(2)); }); double feather2_51684 = ({ Value t114671 = ({ const Value t114670[] = {Value(0.6), Value(1.3)}; call(r_51677, undefined, t114670, uint32_t(2)); }); (num(t114671) * (less(call(r_51677, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w8168, "", 3, {s0_51682, s1_51683, Value(sa_51680), Value(ca_51679), k_51681, s2_51675, ph_51676, Value(feather2_51684)}, 2));
}
// function 45362
Value w8188(const Call& c) { (void)c;     Value a2_51758 = c[0]; Value q2_51759 = c[1]; 
return Value(double(i32(num(({ double t114789 = (num(a2_51758) * 31.0); add(Value(t114789), ({ const Value t114787 = q2_51759; ({ const Value t114788[] = {Value(0.0)}; invoke(t114787, NM(122), SITE(77076), t114788, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 47247
Value w8302(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_52342 = c.fn->held_()[0]; const Value o_52349 = c.fn->held_()[1]; const Value z_52350 = c.fn->held_()[2];   
return ({ const Value t117085 = self; ({ const Value t117086[] = {K_52342, o_52349, z_52350}; invoke(t117085, NM(218), SITE(79107), t117086, uint32_t(3)); }); });
}
// function 47414
Value w8321(const Call& c) { (void)c;   const double d_52476 = num(c.fn->held_()[0]); const double k_52477 = num(c.fn->held_()[1]); const double m3_52449 = num(c.fn->held_()[2]); const Value K_52439 = c.fn->held_()[3]; const Value q2_52440 = c.fn->held_()[4]; const Value time_52446 = c.fn->held_()[5]; const Value z_52448 = c.fn->held_()[6]; const double slim2_52455 = num(c.fn->held_()[7]); const double H5_52451 = num(c.fn->held_()[8]); const double tip2_52454 = num(c.fn->held_()[9]); const Value G14_52450 = c.fn->held_()[10];  Value h4_52478 = c[0]; 
return listed({({ Value t117442 = f8316(h4_52478, K_52439, q2_52440, time_52446, z_52448); add(t117442, Value((((d_52476 * k_52477) * f8318(h4_52478, q2_52440, slim2_52455, H5_52451, time_52446, tip2_52454)) * m3_52449))); }), f8317(h4_52478, K_52439, G14_52450, z_52448)});
}
// drops 48186
Value w8384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53106 = c[0]; Value A3_53107 = c[1]; 
const Value t118560 = K_53106; needObject(t118560); Value c2_53108 = get(t118560, NM(99), SITE(80441)); Value box10_53109 = get(t118560, NM(204), SITE(80442)); Value t118561 = get(t118560, NM(32), SITE(80443)); if (t118561.undef()) t118561 = get(box10_53109, NM(32), SITE(80444)); Value w_53110 = t118561; Value css11_53111 = get(t118560, NM(188), SITE(80445)); Value mixc12_53112 = get(t118560, NM(189), SITE(80446)); Value L2_53113 = get(t118560, NM(190), SITE(80447)); Value here3_53114 = get(t118560, NM(91), SITE(80448)); Value f3_53115 = get(t118560, NM(154), SITE(80449)); Value dz_53116 = get(t118560, NM(249), SITE(80450)); Value vel_53117 = get(t118560, NM(1373), SITE(80451)); Value WHITE30_53118 = get(t118560, NM(992), SITE(80452)); Value LAMP6_53119 = get(t118560, NM(1293), SITE(80453)); Value PX_53120 = get(t118560, NM(260), SITE(80454)); Value PY_53121 = get(t118560, NM(261), SITE(80455)); Value world_53122 = get(t118560, NM(90), SITE(80456)); Value time_53123 = get(t118560, NM(94), SITE(80457)); Value v_53124 = get(t118560, NM(141), SITE(80458)); Value r_53125 = get(here3_53114, NM(69), SITE(80459)); Value q2_53126 = get(here3_53114, NM(856), SITE(80460)); Value W__53127 = get(box10_53109, NM(32), SITE(80461)); Value H5_53128 = get(box10_53109, NM(155), SITE(80462)); double big3_53129 = ({ double t118562 = std::sqrt(((num(W__53127) * num(H5_53128)) / 100000.0)); (t118562 * num(get(self, NM(863), SITE(80463)))); });
(void)({ w_53110; undefined; });
(void)({ v_53124; undefined; });
Value own8_53130 = ({ const Value t118563 = get(get(K_53106, NM(92), SITE(80464)), NM(141), SITE(80465)); truthy(t118563) ? t118563 : Value(0.0); }); Value speed_53131 = ({ Value t118566 = ({ const Value t118564 = self; ({ const Value t118565[] = {own8_53130}; invoke(t118564, NM(1094), SITE(80466), t118565, uint32_t(1)); }); }); add(t118566, get(here3_53114, NM(237), SITE(80467))); }); double climb_53132 = (num(own8_53130) * num(({ const Value t118567 = get(here3_53114, NM(364), SITE(80468)); truthy(t118567) ? t118567 : Value(0.0); }))); Value sky2_53133 = ({ const Value t118568 = self; ({ const Value t118569[] = {K_53106}; invoke(t118568, NM(2738), SITE(80469), t118569, uint32_t(1)); }); });
(void)({ vel_53117; undefined; });
(void)({ W__53127; undefined; });
if (less(q2_53126, Value(0.97), 0)) {
{
double a2_53137 = (num(r_53125) * (1.0 - num(q2_53126))); double fall2_53138 = 8.5; Value expo_53139 = ({ const Value t118572 = ({ const Value t118570[] = {Value((1.15 * num(({ const Value t118571 = get(self, NM(925), SITE(80470)); truthy(t118571) ? t118571 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp_25, undefined, t118570, uint32_t(3)); }); set(self, NM(2739), t118572, SITE(80471)); t118572; });
for (Walk t118573(listed({listed({Value(((40.0 + (200.0 * a2_53137)) * big3_53129)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_53137)) * big3_53129) * num(({ const Value t118575[] = {Value(a2_53137), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t118575, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_53137))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_53137)) * big3_53129) * num(({ const Value t118576[] = {Value(a2_53137), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t118576, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_53137))), Value(1.3)})})); t118573.next();) { const Value t118574 = listOf(t118573.now()); Value n4_53142 = element(t118574, 0.0); Value z0_53143 = element(t118574, 1.0); Value z1_53144 = element(t118574, 2.0); Value al_53145 = element(t118574, 3.0); Value lw_53146 = element(t118574, 4.0);
{
(void)({ const Value t118577 = c2_53108; invoke(t118577, NM(132), SITE(80472), nullptr, uint32_t(0)); });
double N8_53147 = Jround((num(n4_53142) * num(({ const Value t118578 = sky2_53133; ({ const Value t118579[] = {Value((num(add(z0_53143, z1_53144)) / 2.0))}; invoke(t118578, NM(1577), SITE(80473), t118579, uint32_t(1)); }); }))));
{ double i_53148 = 0.0;
for (; (i_53148 < N8_53147); (i_53148 = (i_53148 + 1.0))) {
{
double k_53149 = (0.78 + (0.44 * num(({ const Value t118581[] = {Value(14.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118581, uint32_t(3)); })))); Value p_53150 = ({ const Value t118582 = sky2_53133; ({ const Value t118583[] = {add(z0_53143, Value(({ double t118585 = (num(z1_53144) - num(z0_53143)); (t118585 * num(({ const Value t118584[] = {Value(12.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118584, uint32_t(3)); }))); }))), ({ const Value t118586[] = {Value(13.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118586, uint32_t(3)); }), add(Value((i_53148 * 200.0)), z0_53143), Value(k_53149), Value(0.0), Value(0.0)}; invoke(t118582, NM(6), SITE(80474), t118583, uint32_t(6)); }); });
if (!truthy(p_53150)) {
continue;
}
double dx_53151 = ({ double t118587 = (num(speed_53131) * num(expo_53139)); (t118587 * num(get(p_53150, NM(191), SITE(80475)))); }); double dy_53152 = ({ double t118588 = (((fall2_53138 * k_53149) + climb_53132) * num(expo_53139)); (t118588 * num(get(p_53150, NM(191), SITE(80476)))); }); Value q3_53153 = ({ const Value t118589[] = {Value(dx_53151), Value(dy_53152), Value(84.0)}; call(G.cut_1295, undefined, t118589, uint32_t(3)); });
(void)({ const Value t118590 = c2_53108; ({ const Value t118591[] = {get(p_53150, NM(0), SITE(80477)), get(p_53150, NM(33), SITE(80478))}; invoke(t118590, NM(139), SITE(80479), t118591, uint32_t(2)); }); });
(void)({ const Value t118592 = c2_53108; ({ const Value t118593[] = {({ Value t118594 = get(p_53150, NM(0), SITE(80480)); add(t118594, Value((dx_53151 * num(q3_53153)))); }), Value(({ Value t118595 = get(p_53150, NM(33), SITE(80481)); (num(t118595) - (dy_53152 * num(q3_53153))); }))}; invoke(t118592, NM(138), SITE(80482), t118593, uint32_t(2)); }); });
}
} }
(void)({ const Value t118598 = ({ const Value t118596[] = {({ const Value t118597[] = {get(L2_53113, NM(195), SITE(80483)), WHITE30_53118, Value(0.4)}; call(mixc12_53112, undefined, t118597, uint32_t(3)); }), Value((num(al_53145) * (0.65 + (0.5 * a2_53137))))}; call(css11_53111, undefined, t118596, uint32_t(2)); }); set(c2_53108, NM(131), t118598, SITE(80484)); t118598; });
(void)({ const Value t118599 = lw_53146; set(c2_53108, NM(135), t118599, SITE(80485)); t118599; });
(void)({ const Value t118600 = c2_53108; invoke(t118600, NM(136), SITE(80486), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_53107, NM(218), SITE(80487)), Value(0.02), 1) && less(get(L2_53113, NM(179), SITE(80488)), Value(0.02), 1))) {
{
double n4_53154 = Jround((230.0 * a2_53137)); Value X_53155 = ({ Value t118601 = get(K_53106, NM(815), SITE(80489)); add(t118601, Value((num(get(A3_53107, NM(11), SITE(80490))) * 0.5))); }); double G14_53156 = 22.0; double U2_53157 = 3.2;
(void)({ const Value t118602 = c2_53108; invoke(t118602, NM(132), SITE(80491), nullptr, uint32_t(0)); });
{ double i_53158 = 0.0;
for (; (i_53158 < n4_53154); (i_53158 = (i_53158 + 1.0))) {
{
const Value t118606 = listOf(({ const Value t118604[] = {({ const Value t118605[] = {Value(15.0), Value(i_53158)}; call(G.hash_29, undefined, t118605, uint32_t(2)); }), Value(G14_53156), add(get(self, NM(1197), SITE(80492)), X_53155)}; call(G.pass_1293, undefined, t118604, uint32_t(3)); })); Value d_53159 = element(t118606, 0.0); Value j_53160 = element(t118606, 1.0); double k_53161 = (0.78 + (0.44 * num(({ const Value t118607[] = {Value(16.0), Value(i_53158)}; call(G.hash_29, undefined, t118607, uint32_t(2)); })))); const Value t118610 = listOf(({ const Value t118608[] = {({ const Value t118609[] = {Value(17.0), Value(i_53158), j_53160}; call(G.hash_29, undefined, t118609, uint32_t(3)); }), Value(U2_53157), Value((num(get(self, NM(1819), SITE(80493))) * k_53161))}; call(G.pass_1293, undefined, t118608, uint32_t(3)); })); Value u_53162 = element(t118610, 0.0);
if (((less(d_53159, Value(0.3), 0) || ({ Value t118613 = ({ const Value t118611[] = {Value(19.0), Value(i_53158)}; call(G.hash_29, undefined, t118611, uint32_t(2)); }); less(t118613, ({ const Value t118612[] = {d_53159, Value(5.0), Value(G14_53156)}; call(G.ease_28, undefined, t118612, uint32_t(3)); }), 0); })) || less(u_53162, Value((0.7 + (0.1 * num(d_53159)))), 1))) {
continue;
}
Value z_53163 = ({ Value t118615 = get(A3_53107, NM(1372), SITE(80494)); add(t118615, Value((3.0 * (num(({ const Value t118614[] = {Value(18.0), Value(i_53158)}; call(G.hash_29, undefined, t118614, uint32_t(2)); })) - 0.5)))); }); double m3_53164 = (num(f3_53115) / num(add(z_53163, dz_53116))); Value x_53165 = ({ const Value t118616[] = {add(X_53155, d_53159), z_53163}; call(PX_53120, undefined, t118616, uint32_t(2)); }); Value y_53166 = ({ const Value t118617[] = {add(({ const Value t118618 = world_53122; ({ const Value t118619[] = {add(X_53155, d_53159)}; invoke(t118618, NM(338), SITE(80495), t118619, uint32_t(1)); }); }), u_53162), z_53163}; call(PY_53121, undefined, t118617, uint32_t(2)); }); double dx_53167 = ((num(speed_53131) * 0.014) * m3_53164); double dy_53168 = (((fall2_53138 * k_53161) * 0.014) * m3_53164); Value q3_53169 = ({ const Value t118620[] = {Value(dx_53167), Value(dy_53168), Value(15.0)}; call(G.cut_1295, undefined, t118620, uint32_t(3)); });
(void)({ const Value t118621 = c2_53108; ({ const Value t118622[] = {x_53165, y_53166}; invoke(t118621, NM(139), SITE(80496), t118622, uint32_t(2)); }); });
(void)({ const Value t118623 = c2_53108; ({ const Value t118624[] = {add(x_53165, Value((dx_53167 * num(q3_53169)))), Value((num(y_53166) - (dy_53168 * num(q3_53169))))}; invoke(t118623, NM(138), SITE(80497), t118624, uint32_t(2)); }); });
}
} }
(void)({ const Value t118627 = ({ const Value t118625[] = {LAMP6_53119, Value(({ double t118626 = (0.5 * num(get(L2_53113, NM(179), SITE(80498)))); (t118626 * Jmin(1.0, num(get(A3_53107, NM(218), SITE(80499))))); }))}; call(css11_53111, undefined, t118625, uint32_t(2)); }); set(c2_53108, NM(131), t118627, SITE(80500)); t118627; });
(void)({ const double t118628 = 1.0; set(c2_53108, NM(135), Value(t118628), SITE(80501)); t118628; });
(void)({ const Value t118629 = c2_53108; invoke(t118629, NM(136), SITE(80502), nullptr, uint32_t(0)); });
}
}
double P14_53140 = (((num(w_53110) * 62.0) / num(f3_53115)) + 6.0); double n3_53141 = Jround((((74.0 * a2_53137) * big3_53129) * Jmax(1.0, (P14_53140 / ({ Value t118630 = get(K_53106, NM(89), SITE(80503)); (num(t118630) - num(get(K_53106, NM(88), SITE(80504)))); })))));
if ((n3_53141 > 2.0)) {
{
(void)({ const Value t118631 = c2_53108; invoke(t118631, NM(132), SITE(80505), nullptr, uint32_t(0)); });
{ double i_53170 = 0.0;
for (; (i_53170 < n3_53141); (i_53170 = (i_53170 + 1.0))) {
{
Value u_53171 = ({ double t118634 = (num(time_53123) * 7.0); add(Value(t118634), ({ const Value t118633[] = {Value(18.0), Value(i_53170)}; call(G.hash_29, undefined, t118633, uint32_t(2)); })); }); double j_53172 = std::floor(num(u_53171)); double e_53173 = (num(u_53171) - j_53172); double z_53174 = (27.0 + (8.4 * num(({ const Value t118635[] = {Value(19.0), Value(i_53170), Value(j_53172)}; call(G.hash_29, undefined, t118635, uint32_t(3)); })))); Value X_53175 = ({ Value t118638 = get(K_53106, NM(88), SITE(80506)); add(t118638, Value(Jmod((Jmod(({ double t118637 = (num(({ const Value t118636[] = {Value(20.0), Value(i_53170), Value(j_53172)}; call(G.hash_29, undefined, t118636, uint32_t(3)); })) * P14_53140); (t118637 - num(get(K_53106, NM(88), SITE(80507)))); }), P14_53140) + P14_53140), P14_53140))); }); Value x_53176 = ({ const Value t118639[] = {X_53175, Value(z_53174)}; call(PX_53120, undefined, t118639, uint32_t(2)); }); Value y_53177 = (truthy(get(K_53106, NM(396), SITE(80511))) ? ({ const Value t118640[] = {element(get(K_53106, NM(396), SITE(80508)), 1.0), element(get(K_53106, NM(396), SITE(80509)), 0.0), Value(((z_53174 - 27.0) / 8.4))}; call(G.mix_26, undefined, t118640, uint32_t(3)); }) : ({ const Value t118641[] = {({ const Value t118642 = world_53122; ({ const Value t118643[] = {X_53175}; invoke(t118642, NM(338), SITE(80510), t118643, uint32_t(1)); }); }), Value(z_53174)}; call(PY_53121, undefined, t118641, uint32_t(2)); }));
(void)({ const Value t118644 = c2_53108; ({ const Value t118645[] = {Value((num(x_53176) - (1.6 * e_53173))), Value((num(y_53177) - (1.8 * e_53173)))}; invoke(t118644, NM(139), SITE(80512), t118645, uint32_t(2)); }); });
(void)({ const Value t118646 = c2_53108; ({ const Value t118647[] = {Value((num(x_53176) - 0.4)), y_53177}; invoke(t118646, NM(138), SITE(80513), t118647, uint32_t(2)); }); });
(void)({ const Value t118648 = c2_53108; ({ const Value t118649[] = {add(x_53176, Value((1.6 * e_53173))), Value((num(y_53177) - (1.8 * e_53173)))}; invoke(t118648, NM(138), SITE(80514), t118649, uint32_t(2)); }); });
}
} }
(void)({ const Value t118652 = ({ const Value t118650[] = {({ const Value t118651[] = {get(L2_53113, NM(195), SITE(80515)), WHITE30_53118, Value(0.5)}; call(mixc12_53112, undefined, t118651, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_53137))))}; call(css11_53111, undefined, t118650, uint32_t(2)); }); set(c2_53108, NM(131), t118652, SITE(80516)); t118652; });
(void)({ const double t118653 = 0.7; set(c2_53108, NM(135), Value(t118653), SITE(80517)); t118653; });
(void)({ const Value t118654 = c2_53108; invoke(t118654, NM(136), SITE(80518), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_53126, Value(0.03), 1)) {
{
double a2_53178 = (num(r_53125) * num(q2_53126)); Value st4_53179 = get(here3_53114, NM(1187), SITE(80519)); Value expo_53180 = ({ const Value t118657 = ({ const Value t118655[] = {Value((1.05 * num(({ const Value t118656 = get(self, NM(925), SITE(80520)); truthy(t118656) ? t118656 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_53179)))), Value(0.036)}; call(G.clamp_25, undefined, t118655, uint32_t(3)); }); set(self, NM(2739), t118657, SITE(80521)); t118657; }); double fall2_53181 = (less(q2_53126, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_53126)) * num(st4_53179))) : 8.5);
Value snow2_53182 = ({ const Value t118658[] = {({ const Value t118659[] = {get(L2_53113, NM(238), SITE(80522)), WHITE30_53118, Value(0.5)}; call(mixc12_53112, undefined, t118659, uint32_t(3)); }), WHITE30_53118, Value((0.3 + (0.5 * num(get(L2_53113, NM(223), SITE(80523))))))}; call(mixc12_53112, undefined, t118658, uint32_t(3)); }); double lit6_53183 = (0.55 + (0.45 * Jmax(num(get(L2_53113, NM(223), SITE(80524))), 0.4)));
(void)({ const Value t118660 = TX(70); set(c2_53108, NM(130), t118660, SITE(80525)); t118660; });
for (Walk t118661(listed({listed({Value(((60.0 + (270.0 * a2_53178)) * big3_53129)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_53178)) * big3_53129)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_53178)) * big3_53129)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t118661.next();) { const Value t118662 = listOf(t118661.now()); Value n3_53184 = element(t118662, 0.0); Value z0_53185 = element(t118662, 1.0); Value z1_53186 = element(t118662, 2.0); Value size2_53187 = element(t118662, 3.0); Value al_53188 = element(t118662, 4.0);
{
double N8_53189 = Jround((num(n3_53184) * num(({ const Value t118663 = sky2_53133; ({ const Value t118664[] = {Value((num(add(z0_53185, z1_53186)) / 2.0))}; invoke(t118663, NM(1577), SITE(80526), t118664, uint32_t(1)); }); })))); double len_53190 = ({ double t118665 = ((Jhypot(num(speed_53131), (fall2_53181 + climb_53132)) * num(expo_53180)) * num(f3_53115)); (t118665 / num(add(Value((num(add(z0_53185, z1_53186)) / 2.0)), dz_53116))); });
{ double e_53191 = 0.0;
for (; (e_53191 < 3.0); (e_53191 = (e_53191 + 1.0))) {
{
double w2_53192 = (num(size2_53187) * num(({ Value t118667 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t118667, e_53191); })));
(void)({ const Value t118668 = c2_53108; invoke(t118668, NM(132), SITE(80527), nullptr, uint32_t(0)); });
{ double i_53193 = e_53191;
for (; (i_53193 < N8_53189); (void)(i_53193 = (i_53193 + 3.0))) {
{
Value k_53194 = ({ Value t118672 = ({ Value t118670 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t118670, e_53191); }); add(t118672, Value((0.2 * (num(({ const Value t118671[] = {Value(35.0), Value(i_53193)}; call(G.hash_29, undefined, t118671, uint32_t(2)); })) - 0.5)))); }); Value p_53195 = ({ const Value t118673 = sky2_53133; ({ const Value t118674[] = {add(z0_53185, Value(({ double t118676 = (num(z1_53186) - num(z0_53185)); (t118676 * num(({ const Value t118675[] = {Value(32.0), Value(i_53193), z0_53185}; call(G.hash_29, undefined, t118675, uint32_t(3)); }))); }))), ({ const Value t118677[] = {Value(33.0), Value(i_53193), z0_53185}; call(G.hash_29, undefined, t118677, uint32_t(3)); }), add(add(Value((i_53193 * 200.0)), z0_53185), Value(7.0)), k_53194, Value((std::sin(({ double t118679 = (num(time_53123) * (0.8 + (0.6 * num(({ const Value t118678[] = {Value(36.0), Value(i_53193)}; call(G.hash_29, undefined, t118678, uint32_t(2)); }))))); (t118679 + i_53193); })) * 0.5)), Value((std::sin(({ double t118681 = (num(time_53123) * (0.7 + (0.5 * num(({ const Value t118680[] = {Value(37.0), Value(i_53193)}; call(G.hash_29, undefined, t118680, uint32_t(2)); }))))); (t118681 + (i_53193 * 1.7)); })) * 0.3))}; invoke(t118673, NM(6), SITE(80528), t118674, uint32_t(6)); }); });
if (!truthy(p_53195)) {
continue;
}
double dx_53196 = ({ double t118682 = (num(speed_53131) * num(expo_53180)); (t118682 * num(get(p_53195, NM(191), SITE(80529)))); }); double dy_53197 = ({ double t118683 = (((fall2_53181 * num(k_53194)) + climb_53132) * num(expo_53180)); (t118683 * num(get(p_53195, NM(191), SITE(80530)))); }); Value l_53198 = ({ const Value t118684[] = {Value(dx_53196), Value(dy_53197), Value(42.0)}; call(G.cut_1295, undefined, t118684, uint32_t(3)); });
(void)({ const Value t118685 = c2_53108; ({ const Value t118686[] = {Value((num(get(p_53195, NM(0), SITE(80531))) - 0.01)), get(p_53195, NM(33), SITE(80532))}; invoke(t118685, NM(139), SITE(80533), t118686, uint32_t(2)); }); });
(void)({ const Value t118687 = c2_53108; ({ const Value t118688[] = {({ Value t118689 = get(p_53195, NM(0), SITE(80534)); add(t118689, Value((dx_53196 * num(l_53198)))); }), Value(({ Value t118690 = get(p_53195, NM(33), SITE(80535)); (num(t118690) - (dy_53197 * num(l_53198))); }))}; invoke(t118687, NM(138), SITE(80536), t118688, uint32_t(2)); }); });
}
} }
(void)({ const Value t118693 = ({ const Value t118691[] = {snow2_53182, Value(({ double t118692 = (num(al_53188) * lit6_53183); (t118692 * f8385(w2_53192, len_53190)); }))}; call(css11_53111, undefined, t118691, uint32_t(2)); }); set(c2_53108, NM(131), t118693, SITE(80537)); t118693; });
(void)({ const double t118694 = w2_53192; set(c2_53108, NM(135), Value(t118694), SITE(80538)); t118694; });
(void)({ const Value t118695 = c2_53108; invoke(t118695, NM(136), SITE(80539), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t118696 = TX(647); set(c2_53108, NM(130), t118696, SITE(80540)); t118696; });
if ((less(get(A3_53107, NM(218), SITE(80541)), Value(0.02), 1) && less(get(L2_53113, NM(179), SITE(80542)), Value(0.02), 1))) {
{
double n3_53199 = Jround((260.0 * a2_53178)); Value X02_53200 = ({ Value t118697 = get(K_53106, NM(815), SITE(80543)); add(t118697, Value((num(get(A3_53107, NM(11), SITE(80544))) * 0.5))); }); double G14_53201 = 26.0; double U2_53202 = 3.4; double trail3_53203 = ({ double t118698 = (num(speed_53131) * num(expo_53180)); (t118698 * num(get(A3_53107, NM(815), SITE(80545)))); });
(void)({ const Value t118699 = TX(70); set(c2_53108, NM(130), t118699, SITE(80546)); t118699; });
for (Walk t118700(listed({Value(0.0), Value(1.0)})); t118700.next();) { Value far6_53204 = t118700.now();
{
(void)({ const Value t118701 = c2_53108; invoke(t118701, NM(132), SITE(80547), nullptr, uint32_t(0)); });
{ double i_53206 = 0.0;
for (; (i_53206 < n3_53199); (i_53206 = (i_53206 + 1.0))) {
{
const Value t118707 = listOf(({ const Value t118703[] = {({ const Value t118704[] = {Value(15.0), Value(i_53206)}; call(G.hash_29, undefined, t118704, uint32_t(2)); }), Value(G14_53201), add(Value(({ Value t118706 = get(self, NM(1197), SITE(80548)); (num(t118706) - (std::sin(({ double t118705 = (num(time_53123) * 1.1); (t118705 + i_53206); })) * 0.3)); })), X02_53200)}; call(G.pass_1293, undefined, t118703, uint32_t(3)); })); Value d_53207 = element(t118707, 0.0); Value j_53208 = element(t118707, 1.0);
if ((({ bool t118708 = less(d_53207, Value(11.0), 1); !(t118708 == !!truthy(far6_53204)); }) || less(d_53207, Value(0.3), 0))) {
continue;
}
if (({ Value t118711 = ({ const Value t118709[] = {Value(19.0), Value(i_53206)}; call(G.hash_29, undefined, t118709, uint32_t(2)); }); less(t118711, Value((0.5 * num(({ const Value t118710[] = {d_53207, Value(3.0), Value(24.0)}; call(G.ease_28, undefined, t118710, uint32_t(3)); })))), 0); })) {
continue;
}
double k_53209 = (0.8 + (0.4 * num(({ const Value t118712[] = {Value(18.0), Value(i_53206)}; call(G.hash_29, undefined, t118712, uint32_t(2)); })))); const Value t118715 = listOf(({ const Value t118713[] = {({ const Value t118714[] = {Value(17.0), Value(i_53206), j_53208}; call(G.hash_29, undefined, t118714, uint32_t(3)); }), Value(U2_53202), Value((num(get(self, NM(1819), SITE(80549))) * k_53209))}; call(G.pass_1293, undefined, t118713, uint32_t(3)); })); Value u_53210 = element(t118715, 0.0);
if (less(u_53210, Value((0.75 + (0.1 * num(d_53207)))), 1)) {
continue;
}
Value z_53211 = ({ Value t118717 = get(A3_53107, NM(1372), SITE(80550)); add(t118717, Value((3.0 * (num(({ const Value t118716[] = {Value(16.0), Value(i_53206)}; call(G.hash_29, undefined, t118716, uint32_t(2)); })) - 0.5)))); }); double m3_53212 = (num(f3_53115) / num(add(z_53211, dz_53116))); Value x_53213 = ({ const Value t118718[] = {add(X02_53200, d_53207), z_53211}; call(PX_53120, undefined, t118718, uint32_t(2)); }); Value y_53214 = ({ const Value t118719[] = {add(({ const Value t118720 = world_53122; ({ const Value t118721[] = {add(X02_53200, d_53207)}; invoke(t118720, NM(338), SITE(80551), t118721, uint32_t(1)); }); }), u_53210), z_53211}; call(PY_53121, undefined, t118719, uint32_t(2)); });
double dx_53215 = ((num(speed_53131) * num(expo_53180)) * m3_53212); double dy_53216 = (((fall2_53181 * k_53209) * num(expo_53180)) * m3_53212); Value l_53217 = ({ const Value t118722[] = {Value(dx_53215), Value(dy_53216), Value(26.0)}; call(G.cut_1295, undefined, t118722, uint32_t(3)); });
(void)({ const Value t118723 = c2_53108; ({ const Value t118724[] = {Value((num(x_53213) - 0.01)), y_53214}; invoke(t118723, NM(139), SITE(80552), t118724, uint32_t(2)); }); });
(void)({ const Value t118725 = c2_53108; ({ const Value t118726[] = {add(x_53213, Value((dx_53215 * num(l_53217)))), Value((num(y_53214) - (dy_53216 * num(l_53217))))}; invoke(t118725, NM(138), SITE(80553), t118726, uint32_t(2)); }); });
}
} }
double w2_53205 = (truthy(far6_53204) ? 0.8 : 1.15);
(void)({ const Value t118732 = ({ const Value t118727[] = {({ const Value t118728[] = {LAMP6_53119, WHITE30_53118, Value(0.35)}; call(mixc12_53112, undefined, t118728, uint32_t(3)); }), Value(({ double t118731 = ({ double t118730 = ({ double t118729 = (truthy(far6_53204) ? 0.55 : 0.95); (t118729 * num(get(L2_53113, NM(179), SITE(80554)))); }); (t118730 * Jmin(1.0, num(get(A3_53107, NM(218), SITE(80555))))); }); (t118731 * f8385(w2_53205, trail3_53203)); }))}; call(css11_53111, undefined, t118727, uint32_t(2)); }); set(c2_53108, NM(131), t118732, SITE(80556)); t118732; });
(void)({ const double t118733 = w2_53205; set(c2_53108, NM(135), Value(t118733), SITE(80557)); t118733; });
(void)({ const Value t118734 = c2_53108; invoke(t118734, NM(136), SITE(80558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t118735 = TX(647); set(c2_53108, NM(130), t118735, SITE(80559)); t118735; });
}
}
if (less(st4_53179, Value(0.25), 1)) {
{
Value col_53218 = ({ const Value t118736[] = {get(L2_53113, NM(238), SITE(80560)), WHITE30_53118, Value((0.35 * num(get(L2_53113, NM(223), SITE(80561)))))}; call(mixc12_53112, undefined, t118736, uint32_t(3)); }); double a22_53219 = (a2_53178 * num(({ const Value t118737[] = {st4_53179, Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t118737, uint32_t(3)); })));
{ double i_53220 = 0.0;
for (; (i_53220 < 6.0); (i_53220 = (i_53220 + 1.0))) {
{
double G14_53221 = (70.0 + (40.0 * num(({ const Value t118739[] = {Value(43.0), Value(i_53220)}; call(G.hash_29, undefined, t118739, uint32_t(2)); })))); const Value t118743 = listOf(({ const Value t118740[] = {({ const Value t118741[] = {Value(42.0), Value(i_53220)}; call(G.hash_29, undefined, t118741, uint32_t(2)); }), Value(G14_53221), ({ Value t118742 = get(self, NM(81), SITE(80562)); add(t118742, get(self, NM(1197), SITE(80563))); })}; call(G.pass_1293, undefined, t118740, uint32_t(3)); })); Value d_53222 = element(t118743, 0.0); Value j_53223 = element(t118743, 1.0); double X_53224 = (num(d_53222) - (G14_53221 * 0.4)); double z_53225 = (24.0 + (18.0 * num(({ const Value t118744[] = {Value(41.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118744, uint32_t(3)); })))); double m3_53226 = (num(f3_53115) / num(add(Value(z_53225), dz_53116))); Value q3_53227 = ({ const Value t118745[] = {Value(44.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118745, uint32_t(3)); });
(void)({ Value t118749 = add(get(A3_53107, NM(1102), SITE(80564)), Value((X_53224 * m3_53226))); Value t118750 = ({ const Value t118746[] = {({ Value t118747 = add(get(here3_53114, NM(338), SITE(80565)), Value(0.3)); add(t118747, Value((0.5 * num(q3_53227)))); }), Value(z_53225)}; call(PY_53121, undefined, t118746, uint32_t(2)); }); double t118751 = ((7.0 + (11.0 * num(q3_53227))) * m3_53226); f1825(c2_53108, t118749, t118750, Value(t118751), Value(((0.6 + (0.8 * num(({ const Value t118748[] = {Value(45.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118748, uint32_t(3)); })))) * m3_53226)), col_53218, Value((0.5 * a22_53219))); });
}
} }
}
}
}
}
return undefined;
}
// real 48984
Value w8429(const Call& c) { (void)c;     Value sky2_53526 = c[0]; 
return ({ Obj* t119250 = object(2); copyInto(t119250, sky2_53526); t119250->put(NM(222), ({ Obj* t119251 = object(2); copyInto(t119251, get(sky2_53526, NM(222), SITE(80811))); t119251->put(NM(1585), get(get(sky2_53526, NM(222), SITE(80812)), NM(293), SITE(80813))); Value{t119251}; })); Value{t119250}; });
}
// function 54202
Value w8539(const Call& c) { (void)c;     Value v2_54233 = c[0]; 
return Value((num(v2_54233) * 0.93));
}
// function 54886
Value w8606(const Call& c) { (void)c;   const Value a2_54654 = c.fn->held_()[0];  Value __54655 = c[0]; Value e_54656 = c[1]; 
return listed({listed({({ Value t122097 = add(a2_54654, Value(0.3)); add(t122097, Value((num(e_54656) * 0.27))); }), Value(0.0)}), listed({({ Value t122098 = add(a2_54654, Value(0.2)); add(t122098, Value((num(e_54656) * 0.28))); }), Value(1.72)})});
}
// lemonstand 55703
Value w8710(const Call& c) { Globals& G = *now_; (void)c;     Value K_55052 = c[0]; Value q2_55053 = c[1]; Value T4_55054 = c[2]; 
Value P14_55055 = f89(K_55052, T4_55054, undefined);
(void)({ const Value t122798[] = {P14_55055, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1539, undefined, t122798, uint32_t(5)); });
(void)({ const Value t122799[] = {P14_55055, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1540, undefined, t122799, uint32_t(6)); });
(void)({ const Value t122800[] = {P14_55055, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1540, undefined, t122800, uint32_t(6)); });
if (truthy(({ const Value t122801[] = {K_55052}; call(G.warm5_1534, undefined, t122801, uint32_t(1)); }))) {
(void)({ const Value t122802[] = {P14_55055, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1540, undefined, t122802, uint32_t(6)); });
}
(void)({ const Value t122803[] = {P14_55055, TX(6577), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1542, undefined, t122803, uint32_t(6)); });
if (truthy(({ const Value t122804[] = {K_55052}; call(G.out3_1533, undefined, t122804, uint32_t(1)); }))) {
{
(void)({ const Value t122805[] = {K_55052, q2_55053, Value((-2.9)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6115)})}; call(G.one3_1536, undefined, t122805, uint32_t(4)); });
(void)({ const Value t122806[] = {K_55052, q2_55053, Value(3.1), made(SHAPE(175), {Value((-1.0)), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t122806, uint32_t(5)); });
}
}
return undefined;
}
// lungolago 55779
Value w8717(const Call& c) { Globals& G = *now_; (void)c;     Value K_55095 = c[0]; Value q2_55096 = c[1]; Value T4_55097 = c[2]; 
Value P14_55098 = ({ const Value t122887[] = {K_55095, T4_55097}; call(G.Pk_1541, undefined, t122887, uint32_t(2)); });
(void)({ const Value t122888 = P14_55098; ({ const Value t122889[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t122888, NM(204), SITE(83127), t122889, uint32_t(5)); }); });
for (Walk t122890(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t122890.next();) { const Value t122891 = listOf(t122890.now()); Value a2_55099 = element(t122891, 0.0); Value h4_55100 = element(t122891, 1.0);
(void)({ const Value t122892[] = {P14_55098, a2_55099, Value(0.4), h4_55100, Value(double(i32(num(add(get(q2_55096, NM(78), SITE(83128)), a2_55099))) & i32(15.0)))}; call(G.palm_1452, undefined, t122892, uint32_t(5)); });
}
for (Walk t122893(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t122893.next();) { Value a2_55101 = t122893.now();
{
(void)({ const Value t122894 = P14_55098; ({ const Value t122895[] = {Value((num(a2_55101) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t122894, NM(204), SITE(83129), t122895, uint32_t(5)); }); });
(void)({ const Value t122896 = P14_55098; ({ const Value t122897[] = {a2_55101, Value(0.95), Value(1.35), TX(77), Value(double(i32(num(add(a2_55101, Value(9.0)))) | i32(0.0)))}; invoke(t122896, NM(221), SITE(83130), t122897, uint32_t(5)); }); });
if (less(get(K_55095, NM(240), SITE(83131)), Value(0.5), 0)) {
{ double e_55102 = 0.0;
for (; (e_55102 < 7.0); (e_55102 = (e_55102 + 1.0))) {
{
Value v_55103 = ({ const Value t122899[] = {Value(e_55102), add(a2_55101, Value(9.0)), Value(1.0)}; call(G.hash_29, undefined, t122899, uint32_t(3)); });
(void)({ const Value t122900 = P14_55098; ({ const Value t122901[] = {Value(({ double t122904 = (num(a2_55101) - (0.5 * (1.1 - num(v_55103)))); (t122904 + ({ Value t122903 = ({ const Value t122902[] = {Value(e_55102), add(a2_55101, Value(9.0))}; call(G.hash_29, undefined, t122902, uint32_t(2)); }); (num(t122903) * (1.1 - num(v_55103))); })); })), Value((1.25 + (0.8 * num(v_55103)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t122900, NM(207), SITE(83132), t122901, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t122905[] = {K_55095}; call(G.out3_1533, undefined, t122905, uint32_t(1)); }))) {
{
(void)({ const Value t122906[] = {K_55095, q2_55096, Value((-8.4)), made(SHAPE(1449), {TX(847), Value(1.0), TX(606)})}; call(G.one3_1536, undefined, t122906, uint32_t(4)); });
(void)({ const Value t122907[] = {K_55095, q2_55096, Value((-7.7)), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one3_1536, undefined, t122907, uint32_t(5)); });
(void)({ const Value t122908 = K_55095; ({ const Value t122909[] = {({ Obj* t122910 = object(2); copyInto(t122910, q2_55096); t122910->put(NM(81), add(get(q2_55096, NM(81), SITE(83133)), Value(3.0))); Value{t122910}; }), Value(10.0), Value(0.9), ({ const Value t122911 = K_55095; ({ const Value t122912[] = {add(get(q2_55096, NM(78), SITE(83134)), Value(5.0))}; invoke(t122911, NM(323), SITE(83135), t122912, uint32_t(1)); }); }), (less(({ const Value t122913 = T4_55097; ({ const Value t122914[] = {Value(3.0)}; invoke(t122913, NM(97), SITE(83136), t122914, uint32_t(1)); }); }), Value(0.4), 0) ? TX(495) : Value(0.0)), (less(({ const Value t122917 = T4_55097; ({ const Value t122918[] = {Value(4.0)}; invoke(t122917, NM(97), SITE(83139), t122918, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t122915 = K_55095; ({ const Value t122916[] = {add(get(q2_55096, NM(78), SITE(83137)), Value(6.0))}; invoke(t122915, NM(323), SITE(83138), t122916, uint32_t(1)); }); }) : Value(0.0))}; invoke(t122908, NM(1444), SITE(83140), t122909, uint32_t(6)); }); });
}
}
return undefined;
}
// text 56612
Value w8797(const Call& c) { (void)c;   const Value m3_55402 = c.fn->held_()[0]; const Value K_55399 = c.fn->held_()[1]; const Value c2_55405 = c.fn->held_()[2]; const Value X_55406 = c.fn->held_()[3]; const Value Y_55407 = c.fn->held_()[4]; const Value x_55400 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value t_55431 = c[0]; Value a2_55432 = c[1]; Value b_55433 = c[2]; Value h4_55434 = c[3]; Value col_55435 = c[4]; Value t123665 = c[5]; if (t123665.undef()) t123665 = TX(34); Value al_55436 = t123665; Value t123666 = c[6]; if (t123666.undef()) t123666 = Value(700.0); Value w_55437 = t123666; 
if (((num(h4_55434) * num(m3_55402)) < 3.4)) {
return undefined;
}
(void)({ const Value t123669 = ({ const Value t123667 = K_55399; ({ const Value t123668[] = {Value((num(h4_55434) * num(m3_55402))), w_55437}; invoke(t123667, NM(247), SITE(83597), t123668, uint32_t(2)); }); }); set(c2_55405, NM(48), t123669, SITE(83598)); t123669; });
(void)({ const Value t123670 = al_55436; set(c2_55405, NM(52), t123670, SITE(83599)); t123670; });
(void)({ const Value t123671 = col_55435; set(c2_55405, NM(49), t123671, SITE(83600)); t123671; });
(void)({ const Value t123672 = c2_55405; ({ const Value t123673[] = {t_55431, f8791(a2_55432, x_55400, m3_55402, dir_55404), Value(f8792(b_55433, y_55401, m3_55402))}; invoke(t123672, NM(53), SITE(83601), t123673, uint32_t(3)); }); });
(void)({ const Value t123674 = TX(35); set(c2_55405, NM(52), t123674, SITE(83602)); t123674; });
return undefined;
}
// sage 56757
Value w8817(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123862[] = {Value(6.0), G.sagebush_1585}; call(G.set3_1574, undefined, t123862, uint32_t(2)); });
}
// sleeper 57777
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value K_55967 = c[0]; Value P14_55968 = c[1]; Value a2_55969 = c[2]; Value seed2_55970 = c[3]; 
Value o_55971 = ({ const Value t125321 = K_55967; ({ const Value t125322[] = {seed2_55970}; invoke(t125321, NM(323), SITE(84601), t125322, uint32_t(1)); }); }); const Value t125323 = K_55967; needObject(t125323); Value c2_55972 = get(t125323, NM(99), SITE(84602)); Value L2_55973 = get(t125323, NM(190), SITE(84603)); Value w_55975 = get(P14_55968, NM(191), SITE(84604)); double breath_55976 = (0.012 * std::sin(num(add(Value((num(get(K_55967, NM(94), SITE(84605))) * 1.5)), seed2_55970)))); Value wood4_55978 = ({ const Value t125324 = K_55967; ({ const Value t125325[] = {({ const Value t125326 = K_55967; ({ const Value t125327[] = {({ const Value t125328 = L2_55973; ({ const Value t125329[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t125328, NM(229), SITE(84606), t125329, uint32_t(1)); }); }), get(L2_55973, NM(62), SITE(84607)), Value(0.1)}; invoke(t125326, NM(189), SITE(84608), t125327, uint32_t(3)); }); })}; invoke(t125324, NM(188), SITE(84609), t125325, uint32_t(1)); }); });
(void)({ const Value t125330 = P14_55968; ({ const Value t125331[] = {listed({listed({listed({f8885((-0.42), a2_55969), Value(0.0)}), listed({f8885((-0.2), a2_55969), Value(0.46)}), listed({f8885((-0.52), a2_55969), Value(1.12)})}), listed({listed({f8885((-0.2), a2_55969), Value(0.46)}), listed({f8885(0.2, a2_55969), Value(0.52)}), listed({f8885(0.02, a2_55969), Value(0.0)})})}), wood4_55978, Value(Jmax(1.3, (0.06 * num(w_55975))))}; invoke(t125330, NM(205), SITE(84610), t125331, uint32_t(3)); }); });
(void)({ const Value t125332 = P14_55968; ({ const Value t125333[] = {listed({listed({listed({f8885(0.78, a2_55969), Value(0.0)}), listed({f8885(0.78, a2_55969), Value(0.62)})}), listed({listed({f8885(0.5, a2_55969), Value(0.6)}), listed({f8885(1.5, a2_55969), Value(0.6)})}), listed({listed({f8885(1.4, a2_55969), Value(0.0)}), listed({f8885(1.4, a2_55969), Value(0.62)})})}), wood4_55978, Value(Jmax(1.2, (0.05 * num(w_55975))))}; invoke(t125332, NM(205), SITE(84611), t125333, uint32_t(3)); }); });
(void)({ Value t125334 = listed({listed({f8885((-0.12), a2_55969), Value(0.58)}), listed({f8885(0.34, a2_55969), Value(0.74)}), listed({f8885(0.86, a2_55969), Value(0.7)}), listed({f8885(0.98, a2_55969), Value(0.86)})}); f8886(t125334, f8884(get(o_55971, NM(103), SITE(84612)), K_55967, L2_55973), 0.13, c2_55972, P14_55968, w_55975); });
(void)({ Value t125335 = listed({listed({f8885((-0.14), a2_55969), Value(0.6)}), listed({f8885((-0.34), a2_55969), Value((1.06 + breath_55976))})}); f8886(t125335, f8884(get(o_55971, NM(102), SITE(84613)), K_55967, L2_55973), 0.24, c2_55972, P14_55968, w_55975); });
(void)({ Value t125336 = listed({listed({f8885((-0.32), a2_55969), Value((1.0 + breath_55976))}), listed({f8885((-0.08), a2_55969), Value((0.8 + breath_55976))}), listed({f8885(0.06, a2_55969), Value((0.82 + breath_55976))})}); f8886(t125336, f8884(get(o_55971, NM(102), SITE(84614)), K_55967, L2_55973), 0.08, c2_55972, P14_55968, w_55975); });
(void)({ const Value t125337 = P14_55968; ({ const Value t125338[] = {f8885((-0.4), a2_55969), Value((1.27 + breath_55976)), Value(0.115), f8884(get(o_55971, NM(105), SITE(84615)), K_55967, L2_55973), Value(true)}; invoke(t125337, NM(207), SITE(84616), t125338, uint32_t(5)); }); });
(void)({ const Value t125339 = P14_55968; ({ const Value t125340[] = {({ const Value t125341 = listed({listed({f8885((-0.56), a2_55969), Value(1.42)}), listed({f8885((-0.5), a2_55969), Value(1.5)}), listed({f8885((-0.3), a2_55969), Value(1.44)}), listed({f8885((-0.24), a2_55969), Value(1.3)}), listed({f8885((-0.14), a2_55969), Value(1.22)}), listed({f8885((-0.2), a2_55969), Value(1.17)}), listed({f8885((-0.36), a2_55969), Value(1.32)})}); ({ const Value t125342[] = {Value(function(w8887, "", 1, {Value(breath_55976)}, 2))}; invoke(t125341, NM(41), SITE(84617), t125342, uint32_t(1)); }); }), f8884(({ Value t125343 = G.HATS2_1606; element(t125343, Jmod(num(seed2_55970), 4.0)); }), K_55967, L2_55973)}; invoke(t125339, NM(203), SITE(84618), t125340, uint32_t(2)); }); });
(void)({ const Value t125344 = TX(647); set(c2_55972, NM(130), t125344, SITE(84619)); t125344; });
(void)({ const Value t125345 = TX(1326); set(c2_55972, NM(129), t125345, SITE(84620)); t125345; });
return undefined;
}
// verse 57960
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value K_56125 = c[0]; Value q2_56126 = c[1]; Value T4_56127 = c[2]; 
Value l_56128 = ({ Value t125733 = G.VERSE_1612; element(t125733, ({ Value t125732 = get(q2_56126, NM(78), SITE(84887)); Jmod(num(t125732), num(lengthOf(G.VERSE_1612, SITE(84888)))); })); }); double dir_56129 = 1.0;
{ double j_56130 = 0.0;
for (; (j_56130 < 5.0); (j_56130 = (j_56130 + 1.0))) {
{
Value X_56131 = ({ Value t125735 = get(q2_56126, NM(81), SITE(84889)); add(t125735, Value(((dir_56129 * j_56130) * 17.0))); }); const Value t125738 = listOf(({ const Value t125736 = T4_56127; ({ const Value t125737[] = {X_56131}; invoke(t125736, NM(6), SITE(84890), t125737, uint32_t(1)); }); })); Value x_56132 = element(t125738, 0.0); Value y_56133 = element(t125738, 1.0); Value P14_56134 = ({ const Value t125739[] = {K_56125, x_56132, y_56133, get(T4_56127, NM(191), SITE(84891)), get(T4_56127, NM(196), SITE(84892))}; call(G.pen3_1569, undefined, t125739, uint32_t(5)); }); double w_56135 = Jmax(1.5, (num(lengthOf(element(l_56128, j_56130), SITE(84893))) * 0.22));
if ((less(x_56132, Value((num(get(get(K_56125, NM(204), SITE(84894)), NM(0), SITE(84895))) - 60.0)), 0) || less(x_56132, add(get(K_56125, NM(264), SITE(84896)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t125740[] = {K_56125, P14_56134, Value(0.0), Value(1.6)}; call(G.post_1611, undefined, t125740, uint32_t(4)); });
(void)({ const Value t125741 = P14_56134; ({ const Value t125742[] = {Value(((-w_56135) / 2.0)), Value(1.4), Value(w_56135), Value(0.56), ({ const Value t125743 = T4_56127; ({ const Value t125744[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t125743, NM(134), SITE(84897), t125744, uint32_t(1)); }); })}; invoke(t125741, NM(204), SITE(84898), t125742, uint32_t(5)); }); });
(void)({ const Value t125745 = P14_56134; ({ const Value t125746[] = {element(l_56128, j_56130), Value(0.0), Value(1.57), Value(0.36), ({ const Value t125747 = K_56125; ({ const Value t125748[] = {G.WHITE9_1562, Value((0.5 + (0.45 * num(get(get(K_56125, NM(190), SITE(84899)), NM(223), SITE(84900))))))}; invoke(t125747, NM(188), SITE(84901), t125748, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t125745, NM(60), SITE(84902), t125746, uint32_t(7)); }); });
}
} }
return undefined;
}
// badlands 58376
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value X_56351 = c[0]; Value z_56352 = c[1]; Value base9_56353 = c[2]; Value k_56354 = c[3]; Value sd_56355 = c[4]; 
double off3_56356 = Jmax(0.0, (num(z_56352) - 36.0)); double R3_56357 = (0.5 + (0.5 * num(({ const Value t126286[] = {sd_56355, add(Value(1430.0), k_56354), Value((num(X_56351) / ((num(z_56352) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t126286, uint32_t(3)); }))));
if (less(z_56352, Value(60.0), 0)) {
return base9_56353;
}
if (less(z_56352, Value(5000.0), 1)) {
return ({ const Value t126288 = ({ const Value t126287[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1625, undefined, t126287, uint32_t(3)); }); ({ const Value t126289[] = {X_56351, z_56352, base9_56353, k_56354, sd_56355}; call(t126288, undefined, t126289, uint32_t(5)); }); });
}
Value on13_56358 = ({ const Value t126290[] = {({ const Value t126291[] = {sd_56355, Value((1435.0 + (less(z_56352, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_56351) / (900.0 + (num(z_56352) * 0.4))))}; call(G.noise_30, undefined, t126291, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_28, undefined, t126290, uint32_t(3)); }); double w_56359 = (less(z_56352, Value(120.0), 0) ? 26.0 : ((num(z_56352) * 0.16) + 22.0)); double h4_56360 = (less(z_56352, Value(120.0), 0) ? 3.0 : (less(z_56352, Value(200.0), 0) ? 8.0 : (less(z_56352, Value(300.0), 0) ? 19.0 : (less(z_56352, Value(600.0), 0) ? 36.0 : (less(z_56352, Value(1200.0), 0) ? 62.0 : (less(z_56352, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t126294 = add(base9_56353, Value((off3_56356 * 0.004))); add(t126294, Value((({ double t126293 = ((h4_56360 * 0.1) + (h4_56360 * num(({ const Value t126292[] = {sd_56355, Value((1770.0 + (num(k_56354) * 3.0))), X_56351, Value(w_56359)}; call(G.cone3_1624, undefined, t126292, uint32_t(4)); })))); (t126293 * (0.12 + (0.88 * num(on13_56358)))); }) * (0.6 + (0.5 * R3_56357))))); });
}
// rooms 58783
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value K_56497 = c[0]; Value P14_56498 = c[1]; Value a2_56499 = c[2]; Value b_56500 = c[3]; Value w_56501 = c[4]; Value h4_56502 = c[5]; Value s2_56503 = c[6]; 
if (less(get(get(K_56497, NM(190), SITE(85289)), NM(179), SITE(85290)), Value(0.02), 0)) {
return undefined;
}
Value nx_56504 = ({ const Value t126472[] = {Value(Jround((num(w_56501) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp_25, undefined, t126472, uint32_t(3)); }); Value ny_56505 = ({ const Value t126473[] = {Value(Jround((num(h4_56502) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp_25, undefined, t126473, uint32_t(3)); });
(void)({ const Value t126474 = P14_56498; ({ const Value t126475[] = {add(a2_56499, Value(1.4)), add(b_56500, Value(2.0)), nx_56504, ny_56505, Value(((num(w_56501) - 2.0) / num(nx_56504))), Value(((num(h4_56502) - 2.0) / num(ny_56505))), Value(Jmax(1.4, ((num(w_56501) / num(nx_56504)) * 0.5))), Value(Jmax(1.4, ((num(h4_56502) / num(ny_56505)) * 0.4))), s2_56503, made(SHAPE(1110), {Value(0.6)})}; invoke(t126474, NM(214), SITE(85291), t126475, uint32_t(10)); }); });
return undefined;
}
// function 59514
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value e_56620 = c[0]; 
return ({ const Value t126662 = ({ const Value t126661[] = {e_56620}; call(G.warm7_1680, undefined, t126661, uint32_t(1)); }); !truthy(t126662) ? t126662 : Value(less(get(get(e_56620, NM(91), SITE(85471)), NM(70), SITE(85472)), Value(19.0), 1)); });
}
// function 59549
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value e_56622 = c[0]; 
return ({ const Value t126664 = ({ const Value t126663[] = {e_56622}; call(G.dry_1679, undefined, t126663, uint32_t(1)); }); !truthy(t126664) ? t126664 : Value(less(get(get(e_56622, NM(91), SITE(85473)), NM(70), SITE(85474)), Value(17.0), 1)); });
}
// function 60770
Value w9136(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57144 = c.fn->held_()[0]; const Value T4_57146 = c.fn->held_()[1]; const Value i_57145 = c.fn->held_()[2];   
Value P14_57147 = ({ const Value t127883[] = {K_57144, T4_57146}; call(G.kit3_1717, undefined, t127883, uint32_t(2)); }); Value Q_57148 = ({ const Value t127884[] = {K_57144, get(T4_57146, NM(76), SITE(86163)), get(T4_57146, NM(33), SITE(86164)), get(T4_57146, NM(191), SITE(86165)), get(T4_57146, NM(195), SITE(86166))}; call(G.pen3_1569, undefined, t127884, uint32_t(5)); }); Value C3_57149 = ({ Value t127886 = G.NEON2_1566; element(t127886, ({ Value t127885 = listed({TX(1924), TX(1840), TX(1922)}); element(t127885, Jmod(num(get(i_57145, NM(72), SITE(86167))), 3.0)); })); }); Value q2_57150 = ({ Value t127887 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t127887, Jmod(num(get(i_57145, NM(72), SITE(86168))), 3.0)); });
(void)({ const Value t127888 = P14_57147; ({ const Value t127889[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_57150}; invoke(t127888, NM(204), SITE(86169), t127889, uint32_t(5)); }); });
(void)({ const Value t127890 = P14_57147; ({ const Value t127891[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t127890, NM(204), SITE(86170), t127891, uint32_t(5)); }); });
(void)({ const Value t127892 = P14_57147; ({ const Value t127893[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_57150}; invoke(t127892, NM(204), SITE(86171), t127893, uint32_t(5)); }); });
(void)({ const Value t127894 = P14_57147; ({ const Value t127895[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t127894, NM(211), SITE(86172), t127895, uint32_t(5)); }); });
(void)({ const Value t127896 = P14_57147; ({ const Value t127897[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_57145, NM(72), SITE(86173))}; invoke(t127896, NM(214), SITE(86174), t127897, uint32_t(9)); }); });
(void)({ const Value t127898 = P14_57147; ({ const Value t127899[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t127898, NM(204), SITE(86175), t127899, uint32_t(5)); }); });
(void)({ const Value t127900 = P14_57147; ({ const Value t127901[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t127900, NM(204), SITE(86176), t127901, uint32_t(5)); }); });
(void)({ const Value t127902[] = {K_57144, Q_57148, ({ Value t127903 = listed({TX(6996), TX(6997), TX(6998)}); element(t127903, Jmod(num(get(i_57145, NM(72), SITE(86177))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C3_57149, Value(1.0)}; call(G.neonText_1572, undefined, t127902, uint32_t(8)); });
(void)({ const Value t127904 = P14_57147; ({ const Value t127905[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t127906 = K_57144; ({ const Value t127907[] = {({ const Value t127908 = K_57144; ({ const Value t127909[] = {({ const Value t127910 = get(K_57144, NM(190), SITE(86178)); ({ const Value t127911[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t127910, NM(229), SITE(86179), t127911, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t127912 = get(K_57144, NM(190), SITE(86180)); ({ const Value t127913[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t127912, NM(171), SITE(86181), t127913, uint32_t(4)); }); }))))}; invoke(t127908, NM(189), SITE(86182), t127909, uint32_t(3)); }); })}; invoke(t127906, NM(188), SITE(86183), t127907, uint32_t(1)); }); })}; invoke(t127904, NM(204), SITE(86184), t127905, uint32_t(5)); }); });
{ double e_57151 = 0.0;
for (; (e_57151 < 12.0); (e_57151 = (e_57151 + 1.0))) {
(void)({ const Value t127915 = P14_57147; ({ const Value t127916[] = {Value(((-9.4) + (e_57151 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t127917 = (num(get(K_57144, NM(94), SITE(86185))) * 2.0); (t127917 - e_57151); })))))}; invoke(t127915, NM(217), SITE(86186), t127916, uint32_t(5)); }); });
} }
for (Walk t127918(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t127918.next();) { Value a2_57152 = t127918.now();
(void)({ const Value t127919[] = {P14_57147, a2_57152, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_57152)) & i32(15.0)))}; call(G.palm_1452, undefined, t127919, uint32_t(5)); });
}
(void)({ const Value t127920 = P14_57147; ({ const Value t127921[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_57147, NM(196), SITE(86187))}; invoke(t127920, NM(204), SITE(86188), t127921, uint32_t(5)); }); });
(void)({ const Value t127922 = P14_57147; ({ const Value t127923[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_57147, NM(196), SITE(86189))}; invoke(t127922, NM(204), SITE(86190), t127923, uint32_t(5)); }); });
(void)({ const Value t127924 = P14_57147; ({ const Value t127925[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t127924, NM(204), SITE(86191), t127925, uint32_t(5)); }); });
(void)({ const Value t127926[] = {K_57144, Q_57148, TX(6999), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1566, NM(864), SITE(86192))}; call(G.neonText_1572, undefined, t127926, uint32_t(7)); });
(void)({ const Value t127927[] = {K_57144, Q_57148, TX(7000), Value(47.2), Value(14.6), Value(2.4), C3_57149, ({ const Value t127928[] = {K_57144, get(i_57145, NM(72), SITE(86193))}; call(G.flick_1573, undefined, t127928, uint32_t(2)); })}; call(G.neonText_1572, undefined, t127927, uint32_t(8)); });
return undefined;
}
// kit4 62886
Value w9368(const Call& c) { (void)c;     Value K_58467 = c[0]; Value T4_58468 = c[1]; Value o_58469 = c[2]; 
return ({ const Value t131373 = global(NM(2), SITE(88340)); ({ const Value t131374[] = {f89(K_58467, T4_58468, o_58469), made(SHAPE(399), {K_58467})}; invoke(t131373, NM(400), SITE(88341), t131374, uint32_t(2)); }); });
}
// cars3 62896
Value w9373(const Call& c) { (void)c;     Value K_58481 = c[0]; Value i_58482 = c[1]; Value z_58483 = c[2]; Value l_58484 = c[3]; 
for (Walk t131393(l_58484); t131393.next();) { const Value t131394 = listOf(t131393.now()); Value d_58485 = element(t131394, 0.0); Value k_58486 = element(t131394, 1.0); Value paint4_58487 = element(t131394, 2.0); Value t131395 = element(t131394, 3.0); if (t131395.undef()) t131395 = Value(1.0); Value dir_58488 = t131395; Value t131396 = element(t131394, 4.0); if (t131396.undef()) t131396 = Value(4.7); Value len_58489 = t131396;
(void)({ const Value t131397 = K_58481; ({ const Value t131398[] = {made(SHAPE(415), {k_58486, add(get(i_58482, NM(81), SITE(88370)), d_58485), dir_58488, Value(0.0), len_58489, paint4_58487, Value(0.0), Value(1.0), Value(true)}), z_58483, Value(function(w9374, "", 1, {z_58483, K_58481}, 2))}; invoke(t131397, NM(1442), SITE(88371), t131398, uint32_t(3)); }); });
}
return undefined;
}
// down 62924
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value K_58524 = c[0]; Value P14_58525 = c[1]; Value t_58526 = c[2]; Value a2_58527 = c[3]; Value top2_58528 = c[4]; Value h4_58529 = c[5]; Value col_58530 = c[6]; Value t131439 = c[7]; if (t131439.undef()) t131439 = Value(1.0); Value on13_58531 = t131439; 
{ double e_58532 = 0.0;
for (; ({ double t131441 = e_58532; less(Value(t131441), lengthOf(t_58526, SITE(88395)), 0); }); (e_58532 = (e_58532 + 1.0))) {
(void)({ const Value t131442[] = {K_58524, P14_58525, element(t_58526, e_58532), a2_58527, Value((num(top2_58528) - (((e_58532 + 1.0) * num(h4_58529)) * 1.02))), h4_58529, col_58530, on13_58531}; call(G.neonText_1572, undefined, t131442, uint32_t(8)); });
} }
return undefined;
}
// rimpoint 63363
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value K_58785 = c[0]; Value i_58786 = c[1]; Value T4_58787 = c[2]; 
Value P14_58788 = ({ const Value t132248[] = {K_58785, ({ const Value t132249[] = {K_58785, i_58786, T4_58787}; call(G.atRoad_1761, undefined, t132249, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132248, uint32_t(2)); });
for (Walk t132250(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t132250.next();) { const Value t132251 = listOf(t132250.now()); Value a2_58789 = element(t132251, 0.0); Value h4_58790 = element(t132251, 1.0); Value n3_58791 = element(t132251, 2.0);
(void)({ const Value t132252 = P14_58788; ({ const Value t132253[] = {a2_58789, Value((-0.2)), h4_58790, TX(94), n3_58791}; invoke(t132252, NM(221), SITE(88861), t132253, uint32_t(5)); }); });
}
(void)({ const Value t132254 = P14_58788; ({ const Value t132255[] = {({ Arr* t132256 = array(5); t132256->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t132256->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t132256->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t132256->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t132256, ({ const Value t132257 = global(NM(126), SITE(88862)); ({ const Value t132258[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9413, "", 2, {}, 2))}; invoke(t132257, NM(127), SITE(88863), t132258, uint32_t(2)); }); })); Value{t132256}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_58788, NM(191), SITE(88864))))))}; invoke(t132254, NM(205), SITE(88865), t132255, uint32_t(3)); }); });
(void)({ const Value t132259 = P14_58788; ({ const Value t132260[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t132259, NM(205), SITE(88866), t132260, uint32_t(3)); }); });
(void)({ const Value t132261 = P14_58788; ({ const Value t132262[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t132261, NM(203), SITE(88867), t132262, uint32_t(2)); }); });
(void)({ const Value t132263 = P14_58788; ({ const Value t132264[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t132263, NM(203), SITE(88868), t132264, uint32_t(2)); }); });
(void)({ const Value t132265 = P14_58788; ({ const Value t132266[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_58788, NM(196), SITE(88869)), Value(1.2)}; invoke(t132265, NM(205), SITE(88870), t132266, uint32_t(3)); }); });
(void)({ const Value t132267[] = {K_58785, i_58786, Value((num(get(i_58786, NM(74), SITE(88871))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-2.4)), made(SHAPE(1161), {Value(1.0), TX(48)})}), listed({Value(0.6), made(SHAPE(1161), {Value((-1.0)), TX(940)})}), listed({Value(4.6), made(SHAPE(1161), {Value(1.0), TX(608)})}), listed({Value(7.4), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(7092)})}), listed({Value(8.3), made(SHAPE(1492), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_1762, undefined, t132267, uint32_t(4)); });
return undefined;
}
// behind3 63667
Value w9430(const Call& c) { (void)c;     Value K_58910 = c[0]; 
(void)f2402(K_58910);
(void)f2422(K_58910);
return undefined;
}
// mopane 64330
Value w9476(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59125 = c[0]; 
Value L2_59127 = Value(array()); Value W6_59128 = Value(array());
{ double i_59130 = 0.0;
for (; (i_59130 < 5.0); (i_59130 = (i_59130 + 1.0))) {
{
double a2_59131 = ((-0.7) + ((1.4 * i_59130) / 4.0)); double x_59132 = (std::sin(a2_59131) * 0.6); double y_59133 = (0.5 + ((0.34 * std::cos(a2_59131)) * num(f9477((3.0 + i_59130), s2_59125))));
(void)({ const Value t132828 = W6_59128; ({ const Value t132829[] = {({ const Value t132830[] = {Value(0.0), Value(0.0), Value((x_59132 * 0.8)), Value(y_59133), Value(0.016), Value(0.008)}; call(G.stick2_1794, undefined, t132830, uint32_t(6)); })}; invoke(t132828, NM(5), SITE(89155), t132829, uint32_t(1)); }); });
(void)({ const Value t132831 = L2_59127; ({ const Value t132832[] = {({ const Value t132833[] = {Value(({ double t132834 = (num(s2_59125) * 5.0); (t132834 + i_59130); })), Value(x_59132), Value((y_59133 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f9477((9.0 + i_59130), s2_59125))))), Value(12.0), Value(0.2)}; call(G.lobe_1795, undefined, t132833, uint32_t(7)); })}; invoke(t132831, NM(5), SITE(89156), t132832, uint32_t(1)); }); });
}
} }
return ({ const Value t132835[] = {({ const Value t132836[] = {L2_59127, W6_59128}; call(G.many2_1793, undefined, t132836, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132835, uint32_t(2)); });
}
// sackOf 64710
Value w9534(const Call& c) { (void)c;     Value P14_59306 = c[0]; Value col_59307 = c[1]; Value up6_59308 = c[2]; 
return ({ const Value t133088 = P14_59306; ({ const Value t133089[] = {listed({listed({Value((-0.3)), up6_59308}), listed({Value((-0.34)), add(up6_59308, Value(0.16))}), listed({Value((-0.24)), add(up6_59308, Value(0.3))}), listed({Value(0.24), add(up6_59308, Value(0.3))}), listed({Value(0.34), add(up6_59308, Value(0.16))}), listed({Value(0.3), up6_59308})}), col_59307}; invoke(t133088, NM(203), SITE(89248), t133089, uint32_t(2)); }); });
}
// desertlions 64844
Value w9570(const Call& c) { (void)c;     Value K_59449 = c[0]; Value q2_59450 = c[1]; Value T4_59451 = c[2]; 
(void)f2461(K_59449, q2_59450, T4_59451, TX(7177), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1563), {Value(function(w9571, "each", 1, {}, 2))}));
return undefined;
}
// inside4 65314
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K_59776 = c[0]; Value s2_59777 = c[1]; 
return ({ const Value t134308 = get(K_59776, NM(190), SITE(90005)); ({ const Value t134309[] = {({ const Value t134310[] = {s2_59777, Value(773.0)}; call(G.hash_29, undefined, t134310, uint32_t(2)); }), ({ const Value t134311[] = {s2_59777, Value(774.0)}; call(G.hash_29, undefined, t134311, uint32_t(2)); })}; invoke(t134308, NM(231), SITE(90006), t134309, uint32_t(2)); }); });
}
// X 65430
double f9651(double e_59895, double n3_59887, Value T4_59886) { 
return (((e_59895 - ((n3_59887 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t134581 = T4_59886; ({ const Value t134582[] = {Value((20.0 + e_59895))}; invoke(t134581, NM(97), SITE(90190), t134582, uint32_t(1)); }); }))));
}
// function 66753
Value w9770(const Call& c) { (void)c;   const Value P14_60471 = c.fn->held_()[0]; const Value S37_60470 = c.fn->held_()[1]; const Value mat5_60472 = c.fn->held_()[2];   

{ double e_60479 = 0.0;
for (; (e_60479 < 4.0); (e_60479 = (e_60479 + 1.0))) {
(void)({ double t136418 = ((-1.2) + (e_60479 * 0.8)); f9771(t136418, 1.2, 0.95, ((e_60479 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_60471, S37_60470, mat5_60472); });
} }
{ double e_60480 = 0.0;
for (; (e_60480 < 5.0); (e_60480 = (e_60480 + 1.0))) {
(void)({ double t136420 = ((-1.7) + (e_60480 * 0.82)); f9771(t136420, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_60480) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_60471, S37_60470, mat5_60472); });
} }
return undefined;
}
// tea 66918
Value w9796(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60553 = c[0]; 
const Value t136696 = S37_60553; needObject(t136696); Value P14_60554 = get(t136696, NM(601), SITE(91619)); Value mat5_60555 = get(t136696, NM(197), SITE(91620)); Value K_60556 = get(t136696, NM(956), SITE(91621));
(void)({ const Value t136697[] = {S37_60553, Value(0.0), Value(3.4), Value(2.15), ({ const Value t136698 = S37_60553; ({ const Value t136699[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136698, NM(887), SITE(91622), t136699, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136697, uint32_t(5)); });
(void)({ const Value t136700[] = {S37_60553, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_1884, undefined, t136700, uint32_t(4)); });
(void)({ const Value t136701 = P14_60554; ({ const Value t136702[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t136703[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_60555, undefined, t136703, uint32_t(1)); })}; invoke(t136701, NM(203), SITE(91623), t136702, uint32_t(2)); }); });
(void)({ const Value t136704 = S37_60553; ({ const Value t136705[] = {Value(function(w9797, "", 0, {P14_60554, S37_60553, K_60556}, 2))}; invoke(t136704, NM(1003), SITE(91624), t136705, uint32_t(1)); }); });
(void)f2526(S37_60553, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t136706 = S37_60553; ({ const Value t136707[] = {Value((-0.3)), Value(2.0)}; invoke(t136706, NM(1509), SITE(91625), t136707, uint32_t(2)); }); });
return undefined;
}
// level 68249
Value w9896(const Call& c) { (void)c;     Value K_60993 = c[0]; 
return ({ const Value t137663 = ({ Value t137655; t137655 = ({ const Value t137662 = get((less(({ Value t137659; t137659 = ({ const Value t137661 = get(({ Value t137660 = get(K_60993, NM(344), SITE(92153)); element(t137660, get(K_60993, NM(345), SITE(92154))); }), NM(394), SITE(92155)); if (t137661.none()) goto L137658; get(t137661, NM(395), SITE(92156)); }); L137658: t137659; }), Value(1.0), 1) ? ({ Value t137656 = get(K_60993, NM(344), SITE(92149)); element(t137656, get(K_60993, NM(345), SITE(92150))); }) : ({ Value t137657 = get(K_60993, NM(344), SITE(92151)); element(t137657, get(K_60993, NM(347), SITE(92152))); })), NM(394), SITE(92157)); if (t137662.none()) goto L137654; get(t137662, NM(395), SITE(92158)); }); L137654: t137655; }); truthy(t137663) ? t137663 : Value(3.0); });
}
// sail 68675
Value f9922(double a2_61316, double h4_61317, double w_61318, Value P14_61314, Value T4_61303, double m3_61313, Value css11_61306) { Globals& G = *now_; 
(void)({ const Value t138708 = P14_61314; ({ const Value t138709[] = {listed({listed({Value((a2_61316 - (w_61318 * 0.5))), Value(4.0)}), listed({Value((a2_61316 - (w_61318 * 0.62))), Value((h4_61317 * 0.6)), Value((a2_61316 - (w_61318 * 0.3))), Value(h4_61317)}), listed({Value((a2_61316 + (w_61318 * 0.2))), Value((h4_61317 + 1.6))}), listed({Value((a2_61316 + (w_61318 * 0.72))), Value((h4_61317 * 0.55)), Value((a2_61316 + (w_61318 * 0.52))), Value(4.2)})}), ({ const Value t138710 = T4_61303; ({ const Value t138711[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t138710, NM(197), SITE(92825), t138711, uint32_t(1)); }); })}; invoke(t138708, NM(456), SITE(92826), t138709, uint32_t(2)); }); });
if ((m3_61313 > 0.8)) {
(void)({ const Value t138712 = P14_61314; ({ const Value t138713[] = {({ const Value t138714 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t138715[] = {Value(function(w9923, "", 1, {Value(a2_61316), Value(w_61318), Value(h4_61317)}, 2))}; invoke(t138714, NM(41), SITE(92827), t138715, uint32_t(1)); }); }), ({ const Value t138716[] = {G.BLACK10_1908, Value(0.3)}; call(css11_61306, undefined, t138716, uint32_t(2)); }), Value(0.7)}; invoke(t138712, NM(205), SITE(92828), t138713, uint32_t(3)); }); });
}
return undefined;
}
// dogs 69069
Value w9953(const Call& c) { Globals& G = *now_; (void)c;     Value K_61584 = c[0]; Value q2_61585 = c[1]; Value T4_61586 = c[2]; 
const Value t139587 = T4_61586; needObject(t139587); Value r_61587 = get(t139587, NM(97), SITE(93392)); Value m3_61588 = get(t139587, NM(191), SITE(93393)); double n3_61589 = (1.0 + double(i32((num(({ const Value t139588[] = {Value(1.0)}; call(r_61587, undefined, t139588, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_61590 = ({ const Value t139589[] = {K_61584, get(T4_61586, NM(0), SITE(93394)), get(T4_61586, NM(33), SITE(93395)), m3_61588, get(T4_61586, NM(196), SITE(93396))}; call(G.pen4_1916, undefined, t139589, uint32_t(5)); }); Value f3_61591 = get(T4_61586, NM(134), SITE(93397));
{ double j_61592 = 0.0;
for (; (j_61592 < n3_61589); (j_61592 = (j_61592 + 1.0))) {
{
double u_61593 = Jmod(double(i32(({ double t139592 = (num(({ const Value t139591[] = {Value(8.0)}; call(r_61587, undefined, t139591, uint32_t(1)); })) * 3.0); (t139592 + j_61592); })) | i32(0.0)), 3.0); Value c0_61594 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_61593);
if (less(({ const Value t139593[] = {Value((3.0 + j_61592))}; call(r_61587, undefined, t139593, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_61595 = (j_61592 * 1.6);
(void)({ const Value t139594 = P14_61590; ({ const Value t139595[] = {listed({listed({Value((a2_61595 - 0.5)), Value(0.02)}), listed({Value((a2_61595 - 0.5)), Value(0.34), Value((a2_61595 - 0.1)), Value(0.34)}), listed({Value((a2_61595 + 0.3)), Value(0.32), Value((a2_61595 + 0.38)), Value(0.02)})}), ({ const Value t139596[] = {c0_61594}; call(f3_61591, undefined, t139596, uint32_t(1)); })}; invoke(t139594, NM(456), SITE(93398), t139595, uint32_t(2)); }); });
(void)({ const Value t139597 = P14_61590; ({ const Value t139598[] = {listed({listed({Value((a2_61595 + 0.3)), Value(0.04)}), listed({Value((a2_61595 + 0.4)), Value(0.26), Value((a2_61595 + 0.6)), Value(0.16)}), listed({Value((a2_61595 + 0.74)), Value(0.06)}), listed({Value((a2_61595 + 0.6)), Value(0.0)})}), ({ const Value t139599[] = {c0_61594}; call(f3_61591, undefined, t139599, uint32_t(1)); })}; invoke(t139597, NM(456), SITE(93399), t139598, uint32_t(2)); }); });
(void)({ const Value t139600 = P14_61590; ({ const Value t139601[] = {listed({listed({listed({Value((a2_61595 - 0.48)), Value(0.06)}), listed({Value((a2_61595 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t139602 = (num(get(K_61584, NM(94), SITE(93400))) * 2.0); (t139602 + j_61592); })))))})})}), ({ const Value t139603[] = {c0_61594}; call(f3_61591, undefined, t139603, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_61588))))}; invoke(t139600, NM(205), SITE(93401), t139601, uint32_t(3)); }); });
}
} else {
{
double w_61596 = ({ double t139605 = (num(get(K_61584, NM(94), SITE(93402))) * 0.2); (t139605 + (num(({ const Value t139604[] = {Value(5.0)}; call(r_61587, undefined, t139604, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t139606 = K_61584; ({ const Value t139607[] = {TX(495), ({ Value t139608 = add(get(q2_61585, NM(81), SITE(93403)), Value((std::sin(w_61596) * 3.0))); add(t139608, Value((j_61592 * 1.4))); }), get(q2_61585, NM(74), SITE(93404)), made(SHAPE(383), {Value(((std::cos(w_61596) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_61584, NM(94), SITE(93405))) * 5.0)), element(listed({TX(7274), TX(7275), TX(7276)}), u_61593), Value((num(get(K_61584, NM(94), SITE(93406))) * 5.0))})}; invoke(t139606, NM(914), SITE(93407), t139607, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 69674
Value w9988(const Call& c) { (void)c;     Value y_61919 = c[0]; 
return listed({listed({Value((-6.0)), y_61919}), listed({Value((-2.1)), y_61919})});
}
// P02 71625
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value K_62872 = c[0]; Value T4_62873 = c[1]; Value t143264 = c[2]; if (t143264.undef()) t143264 = Value(1.0); Value dir_62874 = t143264; Value t143265 = c[3]; if (t143265.undef()) t143265 = Value(1.0); Value up6_62875 = t143265; 
(void)({ const double t143266 = 0.9; set(get(K_62872, NM(99), SITE(95747)), NM(135), Value(t143266), SITE(95748)); t143266; });
return ({ const Value t143267[] = {K_62872, get(T4_62873, NM(76), SITE(95749)), add(get(T4_62873, NM(33), SITE(95750)), up6_62875), get(T4_62873, NM(191), SITE(95751)), get(T4_62873, NM(195), SITE(95752)), dir_62874}; call(G.pen4_1916, undefined, t143267, uint32_t(6)); });
}
// function 72310
Value w10162(const Call& c) { (void)c;     Value a2_63167 = c[0]; 
return listed({listed({a2_63167, Value(0.0)}), listed({a2_63167, Value(1.1)})});
}
// claymosque 72481
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63298 = c[0]; Value i_63299 = c[1]; Value T4_63300 = c[2]; 
const Value t144397 = T4_63300; needObject(t144397); Value r_63301 = get(t144397, NM(97), SITE(96341)); Value P14_63302 = ({ const Value t144398[] = {K_63298, T4_63300, Value(1.0), Value(2.0)}; call(G.P02_2024, undefined, t144398, uint32_t(4)); }); Value q2_63303 = element(G.MUD_2041, 3.0); Value col_63304 = ({ const Value t144399 = T4_63300; ({ const Value t144400[] = {q2_63303}; invoke(t144399, NM(197), SITE(96342), t144400, uint32_t(1)); }); }); Value wood4_63305 = ({ const Value t144401 = T4_63300; ({ const Value t144402[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t144401, NM(197), SITE(96343), t144402, uint32_t(1)); }); }); Value l_63306 = Value(array());
(void)({ const Value t144403 = P14_63302; ({ const Value t144404[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t144405 = T4_63300; ({ const Value t144406[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t144405, NM(197), SITE(96344), t144406, uint32_t(1)); }); })}; invoke(t144403, NM(203), SITE(96345), t144404, uint32_t(2)); }); });
double w_63307 = 22.0;
(void)({ const Value t144407 = P14_63302; ({ const Value t144408[] = {Value((-w_63307)), Value(2.2), Value((2.0 * w_63307)), Value(8.0), col_63304}; invoke(t144407, NM(204), SITE(96346), t144408, uint32_t(5)); }); });
{ double e_63308 = 0.0;
for (; (e_63308 < 14.0); (e_63308 = (e_63308 + 1.0))) {
{
double a2_63309 = (((-w_63307) + 0.6) + (e_63308 * 3.3));
(void)({ const Value t144410 = P14_63302; ({ const Value t144411[] = {listed({listed({Value((a2_63309 - 0.7)), Value(2.2)}), listed({Value((a2_63309 - 0.5)), Value(9.0)}), listed({Value((a2_63309 - 0.5)), Value(11.6), Value(a2_63309), Value(12.2)}), listed({Value((a2_63309 + 0.5)), Value(11.6), Value((a2_63309 + 0.5)), Value(9.0)}), listed({Value((a2_63309 + 0.7)), Value(2.2)})}), col_63304}; invoke(t144410, NM(456), SITE(96347), t144411, uint32_t(2)); }); });
}
} }
for (Walk t144412(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t144412.next();) { const Value t144413 = listOf(t144412.now()); Value a2_63310 = element(t144413, 0.0); Value h4_63311 = element(t144413, 1.0); Value u_63312 = element(t144413, 2.0);
{
(void)({ const Value t144414 = P14_63302; ({ const Value t144415[] = {listed({listed({Value((num(a2_63310) - num(u_63312))), Value(2.2)}), listed({Value((num(a2_63310) - (num(u_63312) * 0.8))), Value((num(h4_63311) - 3.0))}), listed({Value((num(a2_63310) - (num(u_63312) * 0.7))), Value((num(h4_63311) - 1.4)), Value((num(a2_63310) - 0.3)), h4_63311}), listed({add(a2_63310, Value(0.3)), h4_63311}), listed({add(a2_63310, Value((num(u_63312) * 0.7))), Value((num(h4_63311) - 1.4)), add(a2_63310, Value((num(u_63312) * 0.8))), Value((num(h4_63311) - 3.0))}), listed({add(a2_63310, u_63312), Value(2.2)})}), col_63304}; invoke(t144414, NM(456), SITE(96348), t144415, uint32_t(2)); }); });
(void)({ const Value t144416 = P14_63302; ({ const Value t144417[] = {listed({listed({listed({a2_63310, h4_63311}), listed({a2_63310, add(h4_63311, Value(1.0))})})}), wood4_63305, Value(1.2)}; invoke(t144416, NM(205), SITE(96349), t144417, uint32_t(3)); }); });
(void)({ const Value t144418 = P14_63302; ({ const Value t144419[] = {a2_63310, add(h4_63311, Value(1.2)), Value(0.28), ({ const Value t144420 = T4_63300; ({ const Value t144421[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t144420, NM(197), SITE(96350), t144421, uint32_t(1)); }); })}; invoke(t144418, NM(207), SITE(96351), t144419, uint32_t(4)); }); });
{ double y_63313 = 0.0;
for (; (y_63313 < 4.0); (y_63313 = (y_63313 + 1.0))) {
for (Walk t144423(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t144423.next();) { Value d_63314 = t144423.now();
(void)({ const Value t144424 = l_63306; ({ const Value t144425[] = {listed({listed({Value((num(add(a2_63310, Value((num(d_63314) * num(u_63312))))) - 0.1)), Value((5.0 + (y_63313 * 2.5)))}), listed({add(add(a2_63310, Value((num(d_63314) * num(u_63312)))), Value(0.75)), Value((5.1 + (y_63313 * 2.5)))})})}; invoke(t144424, NM(5), SITE(96352), t144425, uint32_t(1)); }); });
}
} }
(void)({ const Value t144426 = P14_63302; ({ const Value t144427[] = {Value((num(a2_63310) - 0.3)), Value((num(h4_63311) - 3.6)), Value(0.6), Value(0.9), ({ const Value t144428[] = {K_63298, Value(0.5)}; call(G.shade6_2026, undefined, t144428, uint32_t(2)); })}; invoke(t144426, NM(204), SITE(96353), t144427, uint32_t(5)); }); });
(void)({ const Value t144429 = P14_63302; ({ const Value t144430[] = {Value((num(a2_63310) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_63305}; invoke(t144429, NM(204), SITE(96354), t144430, uint32_t(5)); }); });
}
}
{ double e_63315 = 0.0;
for (; (e_63315 < 11.0); (e_63315 = (e_63315 + 1.0))) {
if (!(Jmod(e_63315, 4.0) == 2.0)) {
(void)({ const Value t144432 = l_63306; ({ const Value t144433[] = {listed({listed({Value(((-19.0) + (e_63315 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_63315 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_63315 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_63315 * 3.7))), Value(9.1)})})}; invoke(t144432, NM(5), SITE(96355), t144433, uint32_t(2)); }); });
}
} }
(void)({ const Value t144434 = P14_63302; ({ const Value t144435[] = {l_63306, wood4_63305, Value(Jmax(1.0, (0.2 * num(get(T4_63300, NM(191), SITE(96356))))))}; invoke(t144434, NM(205), SITE(96357), t144435, uint32_t(3)); }); });
(void)({ const Value t144436[] = {K_63298, P14_63302, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2028, undefined, t144436, uint32_t(4)); });
(void)({ const Value t144437[] = {K_63298, ({ const Value t144438[] = {K_63298, get(i_63299, NM(72), SITE(96358))}; call(G.day10_1819, undefined, t144438, uint32_t(2)); }), Value(function(w10180, "", 0, {K_63298, i_63299}, 2))}; call(G.show_1821, undefined, t144437, uint32_t(3)); });
if (less(get(get(K_63298, NM(190), SITE(96359)), NM(179), SITE(96360)), Value(0.01), 1)) {
(void)({ const Value t144439[] = {K_63298, P14_63302, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2023, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144439, uint32_t(6)); });
}
(void)({ r_63301; undefined; });
return undefined;
}
// function 72827
Value w10216(const Call& c) { (void)c;   const double n3_63544 = num(c.fn->held_()[0]); const Value K_63538 = c.fn->held_()[1]; const Value q2_63539 = c.fn->held_()[2]; const double dir_63541 = num(c.fn->held_()[3]); const Value u_63542 = c.fn->held_()[4]; const Value S37_63545 = c.fn->held_()[5];   
{ double j_63546 = 0.0;
for (; (j_63546 < n3_63544); (j_63546 = (j_63546 + 1.0))) {
(void)({ const Value t145182 = K_63538; ({ const Value t145183[] = {({ Value t145184 = get(q2_63539, NM(81), SITE(96831)); add(t145184, Value((dir_63541 * (num(u_63542) - (j_63546 * 1.5))))); }), ({ Value t145185 = get(q2_63539, NM(74), SITE(96832)); add(t145185, Value((double(i32(j_63546) & i32(1.0)) * 0.8))); }), ({ Obj* t145186 = object(7); copyInto(t145186, ({ const Value t145187 = K_63538; ({ const Value t145188[] = {({ Value t145189 = get(q2_63539, NM(78), SITE(96833)); add(t145189, Value(j_63546)); })}; invoke(t145187, NM(323), SITE(96834), t145188, uint32_t(1)); }); })); t145186->put(NM(102), element(S37_63545, Jmod(double(i32(num(({ Value t145190 = get(q2_63539, NM(78), SITE(96835)); add(t145190, Value(j_63546)); }))) & i32(255.0)), 5.0))); t145186->put(NM(103), TX(960)); t145186->put(NM(85), Value(dir_63541)); t145186->put(NM(79), Value(({ double t145191 = (num(u_63542) * 2.4); (t145191 + (j_63546 * 0.6)); }))); t145186->put(NM(304), Value(true)); t145186->put(NM(107), Value(0.98)); Value{t145186}; })}; invoke(t145182, NM(96), SITE(96836), t145183, uint32_t(3)); }); });
} }
return undefined;
}
// pounding 72913
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value K_63599 = c[0]; Value q2_63600 = c[1]; Value T4_63601 = c[2]; 
Value P14_63602 = ({ const Value t145344[] = {K_63599, get(T4_63601, NM(0), SITE(96955)), get(T4_63601, NM(33), SITE(96956)), get(T4_63601, NM(191), SITE(96957)), get(T4_63601, NM(196), SITE(96958))}; call(G.pen4_1916, undefined, t145344, uint32_t(5)); }); Value f3_63603 = get(T4_63601, NM(134), SITE(96959)); double w_63604 = (num(get(K_63599, NM(94), SITE(96960))) * 4.4);
(void)({ const Value t145345 = P14_63602; ({ const Value t145346[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t145347[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_63603, undefined, t145347, uint32_t(1)); })}; invoke(t145345, NM(203), SITE(96961), t145346, uint32_t(2)); }); });
for (Walk t145348(listed({Value((-1.0)), Value(1.0)})); t145348.next();) { Value d_63605 = t145348.now();
{
double u_63606 = ((std::sin((w_63604 + (less(d_63605, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t145349 = K_63599; ({ const Value t145350[] = {({ Value t145351 = get(q2_63600, NM(81), SITE(96962)); add(t145351, Value((num(d_63605) * 0.8))); }), get(q2_63600, NM(74), SITE(96963)), ({ Obj* t145352 = object(3); copyInto(t145352, ({ const Value t145353 = K_63599; ({ const Value t145354[] = {add(get(q2_63600, NM(78), SITE(96964)), d_63605)}; invoke(t145353, NM(323), SITE(96965), t145354, uint32_t(1)); }); })); t145352->put(NM(84), TX(608)); t145352->put(NM(85), Value((-num(d_63605)))); Value{t145352}; })}; invoke(t145349, NM(96), SITE(96966), t145350, uint32_t(3)); }); });
(void)({ const Value t145355 = P14_63602; ({ const Value t145356[] = {listed({listed({listed({Value((num(d_63605) * 0.1)), Value((0.5 + (0.5 * u_63606)))}), listed({Value((num(d_63605) * 0.26)), Value((1.9 + (0.5 * u_63606)))})})}), ({ const Value t145357[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_63603, undefined, t145357, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_63601, NM(191), SITE(96967))))))}; invoke(t145355, NM(205), SITE(96968), t145356, uint32_t(3)); }); });
Value c0_63607 = ({ const Value t145358[] = {({ Value t145359 = G.STRONG_1827; element(t145359, Jmod(double(i32(num(add(add(get(q2_63600, NM(78), SITE(96969)), d_63605), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_63603, undefined, t145358, uint32_t(1)); });
(void)({ const Value t145360 = P14_63602; ({ const Value t145361[] = {listed({listed({Value(((num(d_63605) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_63605) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_63605) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_63605) * 0.8) + 0.2)), Value(1.0)})}), c0_63607}; invoke(t145360, NM(203), SITE(96970), t145361, uint32_t(2)); }); });
}
}
(void)({ const Value t145362 = P14_63602; ({ const Value t145363[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t145364[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_63603, undefined, t145364, uint32_t(1)); })}; invoke(t145362, NM(203), SITE(96971), t145363, uint32_t(2)); }); });
{ double e_63608 = 0.0;
for (; (e_63608 < 3.0); (e_63608 = (e_63608 + 1.0))) {
(void)({ const Value t145366 = K_63599; ({ const Value t145367[] = {TX(1009), ({ Value t145368 = add(get(q2_63600, NM(81), SITE(96972)), Value(2.0)); add(t145368, Value((e_63608 * 0.7))); }), Value((num(get(q2_63600, NM(74), SITE(96973))) - 0.2)), made(SHAPE(1650), {Value((truthy(double(i32(e_63608) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t145369 = get(K_63599, NM(94), SITE(96974)); add(t145369, Value(e_63608)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t145370 = listed({TX(7345), TX(7346), TX(7197)}); element(t145370, e_63608); })})}; invoke(t145366, NM(914), SITE(96975), t145367, uint32_t(4)); }); });
} }
return undefined;
}
// mesas 73058
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value X_63743 = c[0]; Value z_63744 = c[1]; Value base9_63745 = c[2]; Value k_63746 = c[3]; Value sd_63747 = c[4]; 
Value n3_63748 = ({ const Value t145648[] = {sd_63747, k_63746, X_63743, z_63744}; call(G.roll2_2067, undefined, t145648, uint32_t(4)); }); double off3_63749 = Jmax(0.0, (num(z_63744) - 45.0)); Value low9_63750 = add(add(base9_63745, Value(({ double t145650 = (num(({ const Value t145649[] = {Value(off3_63749), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t145649, uint32_t(3)); })) * 1.8); (t145650 * (num(n3_63748) - 0.1)); }))), Value((Jmin(off3_63749, 5000.0) * 0.004)));
if (less(z_63744, Value(1200.0), 0)) {
return low9_63750;
}
Value q2_63751 = ({ Value t145653 = ({ const Value t145651[] = {sd_63747, add(k_63746, Value(300.0)), Value((num(X_63743) / ((num(z_63744) * 0.17) + 520.0)))}; call(G.noise_30, undefined, t145651, uint32_t(3)); }); add(t145653, Value((0.1 * num(({ const Value t145652[] = {sd_63747, add(k_63746, Value(310.0)), Value((num(X_63743) / ((num(z_63744) * 0.03) + 90.0)))}; call(G.noise_30, undefined, t145652, uint32_t(3)); }))))); }); double sheet9_63752 = (less(z_63744, Value(2600.0), 0) ? 120.0 : (less(z_63744, Value(5000.0), 0) ? 190.0 : (less(z_63744, Value(9000.0), 0) ? 330.0 : (less(z_63744, Value(20000.0), 0) ? 560.0 : 900.0)))); double step3_63753 = ({ double t145656 = (0.6 * num(({ const Value t145654[] = {q2_63751, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t145654, uint32_t(3)); }))); (t145656 + (0.4 * num(({ const Value t145655[] = {q2_63751, Value(0.27), Value(0.315)}; call(G.ease_28, undefined, t145655, uint32_t(3)); })))); }); Value butte_63754 = ({ const Value t145657[] = {sd_63747, add(k_63746, Value(330.0)), Value((num(X_63743) / ((num(z_63744) * 0.05) + 160.0)))}; call(G.noise_30, undefined, t145657, uint32_t(3)); }); double b2_63755 = ({ double t145660 = (0.52 * num(({ const Value t145658[] = {butte_63754, Value(0.34), Value(0.6)}; call(G.ease_28, undefined, t145658, uint32_t(3)); }))); (t145660 + (0.3 * num(({ const Value t145659[] = {butte_63754, Value(0.58), Value(0.63)}; call(G.ease_28, undefined, t145659, uint32_t(3)); })))); });
return ({ Value t145661 = add(low9_63750, Value((sheet9_63752 * Jmax(step3_63753, (b2_63755 * 0.8))))); add(t145661, Value(((step3_63753 > 0.98) ? (3.0 * num(n3_63748)) : 0.0))); });
}
// tree2 74689
Value w10362(const Call& c) { Globals& G = *now_; (void)c;     Value K_64033 = c[0]; Value X_64034 = c[1]; Value m3_64035 = c[2]; Value i_64036 = c[3]; 
Value P14_64037 = ({ const Value t146259[] = {K_64033, ({ const Value t146260 = K_64033; ({ const Value t146261[] = {X_64034, Value(60.0)}; invoke(t146260, NM(260), SITE(97475), t146261, uint32_t(2)); }); }), add(({ const Value t146262 = K_64033; ({ const Value t146263[] = {({ const Value t146264 = get(K_64033, NM(90), SITE(97476)); ({ const Value t146265[] = {X_64034}; invoke(t146264, NM(338), SITE(97477), t146265, uint32_t(1)); }); }), Value(60.0)}; invoke(t146262, NM(261), SITE(97478), t146263, uint32_t(2)); }); }), Value(1.0)), m3_64035, ({ const Value t146266 = K_64033; ({ const Value t146267[] = {get(K_64033, NM(195), SITE(97479)), Value(0.6)}; invoke(t146266, NM(188), SITE(97480), t146267, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146259, uint32_t(5)); }); Value mat5_64038 = ({ const Value t146268[] = {K_64033}; call(G.near6_1913, undefined, t146268, uint32_t(1)); }); double s2_64039 = double(i32(num(i_64036)) & i32(255.0)); double h4_64040 = (5.4 + (2.0 * num(({ const Value t146269[] = {i_64036, Value(3.0)}; call(G.hash_29, undefined, t146269, uint32_t(2)); })))); double sw_64041 = (0.1 * std::sin(num(add(Value((num(get(K_64033, NM(94), SITE(97481))) * 0.9)), i_64036))));
(void)({ const Value t146270 = P14_64037; ({ const Value t146271[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_64040 * 0.5))}), listed({Value((-0.1)), Value((h4_64040 * 0.8))})}), listed({listed({Value(0.15), Value((h4_64040 * 0.45))}), listed({Value(1.2), Value((h4_64040 * 0.8))})}), listed({listed({Value(0.1), Value((h4_64040 * 0.5))}), listed({Value((-1.3)), Value((h4_64040 * 0.85))})})}), ({ const Value t146272[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_64038, undefined, t146272, uint32_t(1)); }), Value((0.3 * num(m3_64035)))}; invoke(t146270, NM(205), SITE(97482), t146271, uint32_t(3)); }); });
(void)({ const Value t146273 = P14_64037; ({ const Value t146274[] = {({ const Value t146275[] = {Value(s2_64039), Value(sw_64041), Value(h4_64040), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_1930, undefined, t146275, uint32_t(7)); }), ({ const Value t146276[] = {listed({Value(84.0), Value(118.0), Value(62.0)})}; call(mat5_64038, undefined, t146276, uint32_t(1)); })}; invoke(t146273, NM(203), SITE(97483), t146274, uint32_t(2)); }); });
bool red_64042 = less(({ const Value t146277[] = {i_64036, Value(5.0)}; call(G.hash_29, undefined, t146277, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t146278[] = {P14_64037, Value((s2_64039 + 3.0)), Value((sw_64041 - 0.2)), Value((h4_64040 + 0.3)), Value(2.5), Value(1.0), ({ const Value t146279[] = {(red_64042 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(102.0), Value(138.0), Value(70.0)}))}; call(mat5_64038, undefined, t146279, uint32_t(1)); }), ({ const Value t146280[] = {(red_64042 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(94.0), Value(130.0), Value(66.0)}))}; call(mat5_64038, undefined, t146280, uint32_t(1)); })}; call(G.bloom_1929, undefined, t146278, uint32_t(8)); });
return undefined;
}
// function 75669
Value w10420(const Call& c) { Globals& G = *now_; (void)c;     Value K0_64234 = c[0]; 
Value K_64235 = ({ const Value t146637[] = {K0_64234}; call(G.onPavement_1882, undefined, t146637, uint32_t(1)); }); Value t_64236 = ({ const Value t146638 = get(K_64235, NM(173), SITE(97638)); ({ const Value t146639[] = {Value(function(w10421, "", 1, {K_64235}, 2))}; invoke(t146638, NM(326), SITE(97639), t146639, uint32_t(1)); }); }); Value look7_64237 = ({ const Value t146644 = t_64236; !truthy(t146644) ? t146644 : get(({ Value t146643 = get(K_64235, NM(344), SITE(97640)); element(t146643, get(({ const Value t146640 = get(K_64235, NM(90), SITE(97641)); ({ const Value t146641[] = {Value((num(({ Value t146642 = get(t_64236, NM(81), SITE(97642)); add(t146642, get(t_64236, NM(82), SITE(97643))); })) / 2.0))}; invoke(t146640, NM(64), SITE(97644), t146641, uint32_t(1)); }); }), NM(67), SITE(97645))); }), NM(351), SITE(97646)); });
if ((equal(look7_64237, TX(1838)) || equal(look7_64237, TX(7361)))) {
(void)({ const Value t146645[] = {K_64235, look7_64237}; call(G.fronts10_2108, undefined, t146645, uint32_t(2)); });
} else {
(void)({ const Value t146646 = G.more4_2014; ({ const Value t146647[] = {K_64235}; invoke(t146646, NM(1332), SITE(97647), t146647, uint32_t(1)); }); });
}
return undefined;
}
// slashpine 75879
Value w10451(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146897[] = {Value(6.0), ({ const Value t146898[] = {G.slashpine_2163}; call(G.mid3_1941, undefined, t146898, uint32_t(1)); })}; call(G.set6_1924, undefined, t146897, uint32_t(2)); });
}
// Y 76345
Value w10474(const Call& c) { (void)c;   const Value y_64480 = c.fn->held_()[0];   
return y_64480;
}
// function 76624
Value w10497(const Call& c) { (void)c;     Value __64713 = c[0]; Value e_64714 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_64714) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_64714) * 4.0))), Value(1.7)})});
}
// roadboards 76925
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value K_64889 = c[0]; Value i_64890 = c[1]; Value T4_64891 = c[2]; 
const Value t148611 = T4_64891; needObject(t148611); Value r_64892 = get(t148611, NM(97), SITE(98815)); Value P14_64893 = ({ const Value t148612[] = {K_64889, i_64890, T4_64891}; call(G.begin_2153, undefined, t148612, uint32_t(3)); }); Value mat5_64894 = ({ const Value t148613[] = {K_64889}; call(G.near6_1913, undefined, t148613, uint32_t(1)); }); const Value t148614 = K_64889; needObject(t148614); Value c2_64895 = get(t148614, NM(99), SITE(98816)); Value L2_64896 = get(t148614, NM(190), SITE(98817));
{ double j_64897 = 0.0;
for (; (j_64897 < 3.0); (j_64897 = (j_64897 + 1.0))) {
{
double a2_64898 = ((-22.0) + (j_64897 * 17.0)); double h4_64899 = (5.0 + (2.0 * num(({ const Value t148616[] = {Value(j_64897)}; call(r_64892, undefined, t148616, uint32_t(1)); })))); double k_64900 = Jmod(num(({ Value t148617 = get(i_64890, NM(72), SITE(98818)); add(t148617, Value((j_64897 * 3.0))); })), 9.0); Value back4_64901 = ({ const Value t148618[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_64900)}; call(mat5_64894, undefined, t148618, uint32_t(1)); });
(void)({ const Value t148619 = P14_64893; ({ const Value t148620[] = {listed({listed({listed({Value((a2_64898 + 2.5)), Value(0.0)}), listed({Value((a2_64898 + 2.5)), Value(h4_64899)})}), listed({listed({Value((a2_64898 + 10.5)), Value(0.0)}), listed({Value((a2_64898 + 10.5)), Value(h4_64899)})})}), ({ const Value t148621[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_64894, undefined, t148621, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_64893, NM(191), SITE(98819))))))}; invoke(t148619, NM(205), SITE(98820), t148620, uint32_t(3)); }); });
(void)({ const Value t148622 = P14_64893; ({ const Value t148623[] = {Value(a2_64898), Value(h4_64899), Value(13.0), Value(4.6), back4_64901}; invoke(t148622, NM(204), SITE(98821), t148623, uint32_t(5)); }); });
Value t_64902 = element(listed({listed({TX(7482), TX(7483)}), listed({TX(7484), TX(7485)}), listed({TX(7486), TX(7487)}), listed({TX(7471), TX(7488)}), listed({TX(7489), TX(7490)}), listed({TX(7491), TX(7492)}), listed({TX(7493), TX(7494)}), listed({TX(7495), TX(7496)}), listed({TX(7497), TX(7498)})}), k_64900); Value dark4_64903 = (truthy(({ const Value t148624 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t148625[] = {Value(k_64900)}; invoke(t148624, NM(241), SITE(98822), t148625, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t148626 = P14_64893; ({ const Value t148627[] = {element(t_64902, 0.0), Value((a2_64898 + 6.5)), Value((h4_64899 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_64902, 0.0), SITE(98823)))))), ({ const Value t148628 = K_64889; ({ const Value t148629[] = {dark4_64903, Value(0.97)}; invoke(t148628, NM(188), SITE(98824), t148629, uint32_t(2)); }); })}; invoke(t148626, NM(60), SITE(98825), t148627, uint32_t(5)); }); });
(void)({ const Value t148630 = P14_64893; ({ const Value t148631[] = {element(t_64902, 1.0), Value((a2_64898 + 6.5)), Value((h4_64899 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_64902, 1.0), SITE(98826)))))), ({ const Value t148632 = K_64889; ({ const Value t148633[] = {dark4_64903, Value(0.9)}; invoke(t148632, NM(188), SITE(98827), t148633, uint32_t(2)); }); })}; invoke(t148630, NM(60), SITE(98828), t148631, uint32_t(5)); }); });
if (less(get(L2_64896, NM(179), SITE(98829)), Value(0.02), 1)) {
{
(void)({ const Value t148636 = ({ const Value t148634 = K_64889; ({ const Value t148635[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L2_64896, NM(179), SITE(98830)))))}; invoke(t148634, NM(188), SITE(98831), t148635, uint32_t(2)); }); }); set(c2_64895, NM(49), t148636, SITE(98832)); t148636; });
(void)({ const Value t148637 = c2_64895; ({ const Value t148638[] = {({ const Value t148639 = P14_64893; ({ const Value t148640[] = {Value(a2_64898)}; invoke(t148639, NM(76), SITE(98833), t148640, uint32_t(1)); }); }), ({ const Value t148641 = P14_64893; ({ const Value t148642[] = {Value((h4_64899 + 4.6))}; invoke(t148641, NM(198), SITE(98834), t148642, uint32_t(1)); }); }), Value((13.0 * num(get(P14_64893, NM(191), SITE(98835))))), Value((4.6 * num(get(P14_64893, NM(191), SITE(98836)))))}; invoke(t148637, NM(235), SITE(98837), t148638, uint32_t(4)); }); });
}
}
(void)({ const Value t148643[] = {K_64889, P14_64893, listed({listed({Value((a2_64898 + 2.0)), Value((h4_64899 - 0.3))}), listed({Value((a2_64898 + 6.5)), Value((h4_64899 - 0.3))}), listed({Value((a2_64898 + 11.0)), Value((h4_64899 - 0.3))})}), G.WARM14_2143, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t148643, uint32_t(6)); });
}
} }
return undefined;
}
// speedway 76992
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value K_64953 = c[0]; Value i_64954 = c[1]; Value T4_64955 = c[2]; 
const Value t148767 = T4_64955; needObject(t148767); Value r_64956 = get(t148767, NM(97), SITE(98897)); const Value t148768 = K_64953; needObject(t148768); Value c2_64957 = get(t148768, NM(99), SITE(98898)); Value css11_64958 = get(t148768, NM(188), SITE(98899)); Value L2_64959 = get(t148768, NM(190), SITE(98900)); Value time_64960 = get(t148768, NM(94), SITE(98901)); Value P14_64961 = ({ const Value t148769[] = {K_64953, i_64954, T4_64955}; call(G.begin_2153, undefined, t148769, uint32_t(3)); }); Value q2_64962 = ({ const Value t148770 = T4_64955; ({ const Value t148771[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t148770, NM(197), SITE(98902), t148771, uint32_t(1)); }); });
(void)({ const Value t148772 = P14_64961; ({ const Value t148773[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_64962}; invoke(t148772, NM(203), SITE(98903), t148773, uint32_t(2)); }); });
Value rows2_64963 = Value(array());
{ double e_64964 = 1.0;
for (; (e_64964 < 8.0); (e_64964 = (e_64964 + 1.0))) {
(void)({ const Value t148775 = rows2_64963; ({ const Value t148776[] = {listed({listed({Value(((-92.0) - (e_64964 * 0.5))), Value((e_64964 * 3.2))}), listed({Value((92.0 + (e_64964 * 0.5))), Value((e_64964 * 3.2))})})}; invoke(t148775, NM(5), SITE(98904), t148776, uint32_t(1)); }); });
} }
(void)({ const Value t148777 = P14_64961; ({ const Value t148778[] = {rows2_64963, ({ const Value t148779[] = {get(K_64953, NM(195), SITE(98905)), Value(0.4)}; call(css11_64958, undefined, t148779, uint32_t(2)); }), Value(0.7)}; invoke(t148777, NM(205), SITE(98906), t148778, uint32_t(3)); }); });
if (less(get(P14_64961, NM(191), SITE(98907)), Value(0.4), 1)) {
{ double e_64965 = 0.0;
for (; (e_64965 < 130.0); (e_64965 = (e_64965 + 1.0))) {
{
(void)({ const Value t148784 = ({ const Value t148781 = T4_64955; ({ const Value t148782[] = {({ Value t148783 = G.SHADE_2149; element(t148783, Jmod(e_64965, 6.0)); })}; invoke(t148781, NM(197), SITE(98908), t148782, uint32_t(1)); }); }); set(c2_64957, NM(49), t148784, SITE(98909)); t148784; });
(void)({ const Value t148785 = c2_64957; ({ const Value t148786[] = {({ const Value t148787 = P14_64961; ({ const Value t148788[] = {Value(((-88.0) + (176.0 * num(({ const Value t148789[] = {Value(e_64965), Value(1.0)}; call(G.hash_29, undefined, t148789, uint32_t(2)); })))))}; invoke(t148787, NM(76), SITE(98910), t148788, uint32_t(1)); }); }), ({ const Value t148790 = P14_64961; ({ const Value t148791[] = {Value((2.0 + (21.0 * num(({ const Value t148792[] = {Value(e_64965), Value(2.0)}; call(G.hash_29, undefined, t148792, uint32_t(2)); })))))}; invoke(t148790, NM(198), SITE(98911), t148791, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t148785, NM(235), SITE(98912), t148786, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t148793 = P14_64961; ({ const Value t148794[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t148795 = T4_64955; ({ const Value t148796[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t148795, NM(197), SITE(98913), t148796, uint32_t(1)); }); })}; invoke(t148793, NM(204), SITE(98914), t148794, uint32_t(5)); }); });
(void)({ const Value t148797 = P14_64961; ({ const Value t148798[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t148799[] = {K_64953, ({ const Value t148800[] = {Value(1.0)}; call(r_64956, undefined, t148800, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_1915, undefined, t148799, uint32_t(3)); }), Value(false)}; invoke(t148797, NM(204), SITE(98915), t148798, uint32_t(6)); }); });
(void)({ const Value t148801 = P14_64961; ({ const Value t148802[] = {TX(7499), Value(0.0), Value(34.0), Value(5.0), ({ const Value t148803[] = {({ const Value t148804 = K_64953; ({ const Value t148805[] = {({ const Value t148806 = L2_64959; ({ const Value t148807[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t148806, NM(229), SITE(98916), t148807, uint32_t(1)); }); }), get(L2_64959, NM(62), SITE(98917)), Value(0.05)}; invoke(t148804, NM(189), SITE(98918), t148805, uint32_t(3)); }); })}; call(css11_64958, undefined, t148803, uint32_t(1)); })}; invoke(t148801, NM(60), SITE(98919), t148802, uint32_t(5)); }); });
for (Walk t148808(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t148808.next();) { Value x_64966 = t148808.now();
{
(void)({ const Value t148809 = P14_64961; ({ const Value t148810[] = {listed({listed({listed({x_64966, Value(26.0)}), listed({x_64966, Value(48.0)})})}), ({ const Value t148811 = T4_64955; ({ const Value t148812[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t148811, NM(197), SITE(98920), t148812, uint32_t(1)); }); }), Value(1.1)}; invoke(t148809, NM(205), SITE(98921), t148810, uint32_t(3)); }); });
(void)({ const Value t148813 = P14_64961; ({ const Value t148814[] = {Value((num(x_64966) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t148815 = T4_64955; ({ const Value t148816[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t148815, NM(197), SITE(98922), t148816, uint32_t(1)); }); })}; invoke(t148813, NM(204), SITE(98923), t148814, uint32_t(5)); }); });
if (less(get(L2_64959, NM(179), SITE(98924)), Value(0.02), 1)) {
{
(void)({ const Value t148817[] = {K_64953, ({ const Value t148818 = P14_64961; ({ const Value t148819[] = {x_64966}; invoke(t148818, NM(76), SITE(98925), t148819, uint32_t(1)); }); }), ({ const Value t148820 = P14_64961; ({ const Value t148821[] = {Value(48.0)}; invoke(t148820, NM(198), SITE(98926), t148821, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_64961, NM(191), SITE(98927)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L2_64959, NM(179), SITE(98928)))))}; call(G.glow2_1917, undefined, t148817, uint32_t(6)); });
(void)({ const Value t148823 = ({ const Value t148822[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L2_64959, NM(179), SITE(98929))}; call(css11_64958, undefined, t148822, uint32_t(2)); }); set(c2_64957, NM(49), t148823, SITE(98930)); t148823; });
(void)({ const Value t148824 = c2_64957; ({ const Value t148825[] = {({ const Value t148826 = P14_64961; ({ const Value t148827[] = {Value((num(x_64966) - 3.6))}; invoke(t148826, NM(76), SITE(98931), t148827, uint32_t(1)); }); }), ({ const Value t148828 = P14_64961; ({ const Value t148829[] = {Value(49.4)}; invoke(t148828, NM(198), SITE(98932), t148829, uint32_t(1)); }); }), Value((7.2 * num(get(P14_64961, NM(191), SITE(98933))))), Value((1.8 * num(get(P14_64961, NM(191), SITE(98934)))))}; invoke(t148824, NM(235), SITE(98935), t148825, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t148830 = P14_64961; ({ const Value t148831[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t148832 = T4_64955; ({ const Value t148833[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148832, NM(197), SITE(98936), t148833, uint32_t(1)); }); })}; invoke(t148830, NM(204), SITE(98937), t148831, uint32_t(5)); }); });
{ double e_64967 = 0.0;
for (; (e_64967 < 7.0); (e_64967 = (e_64967 + 1.0))) {
{
double x_64968 = (Jmod(({ double t148840 = ({ double t148838 = ({ double t148836 = (num(time_64960) * (59.0 + (6.0 * num(({ const Value t148835[] = {Value(e_64967), Value(61.0)}; call(G.hash_29, undefined, t148835, uint32_t(2)); }))))); (t148836 + (e_64967 * 17.0)); }); (t148838 + (12.0 * num(({ const Value t148837[] = {Value(e_64967), Value(62.0)}; call(G.hash_29, undefined, t148837, uint32_t(2)); })))); }); (t148840 + (num(({ const Value t148839[] = {Value(3.0)}; call(r_64956, undefined, t148839, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_64968) < 108.0)) {
(void)({ const Value t148841 = P14_64961; ({ const Value t148842[] = {listed({listed({Value((x_64968 - 2.4)), Value(3.4)}), listed({Value((x_64968 - 2.0)), Value(4.3)}), listed({Value((x_64968 - 0.6)), Value(5.0)}), listed({Value((x_64968 + 0.9)), Value(4.9)}), listed({Value((x_64968 + 2.4)), Value(4.2)}), listed({Value((x_64968 + 2.6)), Value(3.4)})}), ({ const Value t148843 = T4_64955; ({ const Value t148844[] = {({ Value t148845 = G.SHADE_2149; element(t148845, Jmod(e_64967, 6.0)); })}; invoke(t148843, NM(197), SITE(98938), t148844, uint32_t(1)); }); }), Value(false)}; invoke(t148841, NM(203), SITE(98939), t148842, uint32_t(3)); }); });
}
}
} }
{ double e_64969 = 0.0;
for (; (e_64969 < 8.0); (e_64969 = (e_64969 + 1.0))) {
{
double x_64970 = ((-90.0) + (e_64969 * 25.6));
(void)({ const Value t148847 = P14_64961; ({ const Value t148848[] = {listed({listed({listed({Value(x_64970), Value(33.0)}), listed({Value(x_64970), Value(38.0)})})}), ({ const Value t148849[] = {get(K_64953, NM(195), SITE(98940)), Value(0.5)}; call(css11_64958, undefined, t148849, uint32_t(2)); }), Value(0.7)}; invoke(t148847, NM(205), SITE(98941), t148848, uint32_t(3)); }); });
(void)({ const Value t148850 = P14_64961; ({ const Value t148851[] = {listed({listed({Value(x_64970), Value(38.0)}), listed({Value((x_64970 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t148852 = (num(time_64960) * 4.0); (t148852 + e_64969); })))))}), listed({Value(x_64970), Value(35.6)})}), ({ const Value t148853 = T4_64955; ({ const Value t148854[] = {({ Value t148855 = G.SHADE_2149; element(t148855, Jmod(e_64969, 6.0)); })}; invoke(t148853, NM(197), SITE(98942), t148854, uint32_t(1)); }); }), Value(false)}; invoke(t148850, NM(203), SITE(98943), t148851, uint32_t(3)); }); });
}
} }
return undefined;
}
// gullflock 77269
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_65126 = c[0]; Value q2_65127 = c[1]; Value T4_65128 = c[2]; 
double n3_65129 = (9.0 + double(i32((num(({ const Value t149307 = T4_65128; ({ const Value t149308[] = {Value(1.0)}; invoke(t149307, NM(97), SITE(99212), t149308, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_65130 = ((((std::fabs(({ Value t149309 = get(K_65126, NM(81), SITE(99213)); (num(t149309) - num(get(q2_65127, NM(81), SITE(99214)))); })) < 26.0) && less(get(K_65126, NM(141), SITE(99215)), Value(14.0), 1)) && less(get(q2_65127, NM(74), SITE(99216)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_65130; undefined; });
{ double j_65131 = 0.0;
for (; (j_65131 < n3_65129); (j_65131 = (j_65131 + 1.0))) {
{
Value X_65132 = ({ Value t149316 = ({ Value t149313 = get(q2_65127, NM(81), SITE(99217)); add(t149313, Value(((num(({ const Value t149311 = T4_65128; ({ const Value t149312[] = {Value((3.0 + j_65131))}; invoke(t149311, NM(97), SITE(99218), t149312, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t149316, Value(((std::sin(({ double t149315 = (num(get(K_65126, NM(94), SITE(99220))) * 0.5); (t149315 + (j_65131 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t149314 = (num(get(K_65126, NM(94), SITE(99219))) * 3.0); (t149314 + j_65131); }))) : 0.0))); }); double z_65133 = ({ Value t149319 = get(q2_65127, NM(74), SITE(99221)); (num(t149319) - (4.0 * num(({ const Value t149317 = T4_65128; ({ const Value t149318[] = {Value((30.0 + j_65131))}; invoke(t149317, NM(97), SITE(99222), t149318, uint32_t(1)); }); })))); }); const Value t149321 = listOf(({ const Value t149320[] = {K_65126, X_65132, Value(z_65133)}; call(G.foot4_1958, undefined, t149320, uint32_t(3)); })); Value x_65134 = element(t149321, 0.0); Value y_65135 = element(t149321, 1.0); Value m3_65136 = element(t149321, 2.0); Value P14_65137 = ({ const Value t149322[] = {K_65126, x_65134, y_65135, m3_65136, get(T4_65128, NM(196), SITE(99223)), Value((less(({ const Value t149323 = T4_65128; ({ const Value t149324[] = {Value((50.0 + j_65131))}; invoke(t149323, NM(97), SITE(99224), t149324, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t149322, uint32_t(6)); });
(void)({ const Value t149325 = P14_65137; ({ const Value t149326[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t149327 = T4_65128; ({ const Value t149328[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t149327, NM(134), SITE(99225), t149328, uint32_t(1)); }); }), Value(less(m3_65136, Value(7.0), 1))}; invoke(t149325, NM(456), SITE(99226), t149326, uint32_t(3)); }); });
(void)({ const Value t149329 = P14_65137; ({ const Value t149330[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t149331 = T4_65128; ({ const Value t149332[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t149331, NM(134), SITE(99227), t149332, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_65136))))}; invoke(t149329, NM(205), SITE(99228), t149330, uint32_t(3)); }); });
}
} }
return undefined;
}
// pinkbird 77385
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_65237 = c[0]; Value q2_65238 = c[1]; Value T4_65239 = c[2]; 
Value P14_65240 = ({ const Value t149570[] = {K_65237, T4_65239}; call(G.small5_2154, undefined, t149570, uint32_t(2)); });
for (Walk t149571(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t149571.next();) { const Value t149572 = listOf(t149571.now()); Value a2_65241 = element(t149572, 0.0); Value d_65242 = element(t149572, 1.0);
{
(void)({ const Value t149573 = P14_65240; ({ const Value t149574[] = {listed({listed({listed({a2_65241, Value(0.0)}), listed({a2_65241, Value(0.55)})}), listed({listed({add(a2_65241, Value((0.08 * num(d_65242)))), Value(0.0)}), listed({add(a2_65241, Value((0.08 * num(d_65242)))), Value(0.55)})})}), get(T4_65239, NM(196), SITE(99409)), Value(0.9)}; invoke(t149573, NM(205), SITE(99410), t149574, uint32_t(3)); }); });
(void)({ const Value t149575 = P14_65240; ({ const Value t149576[] = {listed({listed({Value((num(a2_65241) - (0.36 * num(d_65242)))), Value(0.72)}), listed({Value((num(a2_65241) - (0.1 * num(d_65242)))), Value(0.45), add(a2_65241, Value((0.2 * num(d_65242)))), Value(0.58)}), listed({add(a2_65241, Value((0.32 * num(d_65242)))), Value(0.8), add(a2_65241, Value((0.16 * num(d_65242)))), Value(0.98)}), listed({add(a2_65241, Value((0.06 * num(d_65242)))), Value(1.14), add(a2_65241, Value((0.24 * num(d_65242)))), Value(1.16)}), listed({add(a2_65241, Value((0.4 * num(d_65242)))), Value(1.12), add(a2_65241, Value((0.36 * num(d_65242)))), Value(0.98)}), listed({add(a2_65241, Value((0.3 * num(d_65242)))), Value(1.28), add(a2_65241, Value((0.12 * num(d_65242)))), Value(1.24)}), listed({Value((num(a2_65241) - (0.04 * num(d_65242)))), Value(1.12), add(a2_65241, Value((0.1 * num(d_65242)))), Value(0.9)}), listed({a2_65241, Value(0.84), Value((num(a2_65241) - (0.36 * num(d_65242)))), Value(0.72)})}), ({ const Value t149577 = T4_65239; ({ const Value t149578[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t149577, NM(134), SITE(99411), t149578, uint32_t(1)); }); })}; invoke(t149575, NM(456), SITE(99412), t149576, uint32_t(2)); }); });
}
}
return undefined;
}
// mat5 77955
Value f10614(Value q2_65542, Value K_65532, Value T4_65535) { 
return ({ const Value t150525 = K_65532; ({ const Value t150526[] = {({ const Value t150527 = T4_65535; ({ const Value t150528[] = {q2_65542}; invoke(t150527, NM(601), SITE(100074), t150528, uint32_t(1)); }); })}; invoke(t150525, NM(188), SITE(100075), t150526, uint32_t(1)); }); });
}
Value w10614(const Call& c) { (void)c; const Value K_65532 = c.fn->held_()[0]; const Value T4_65535 = c.fn->held_()[1]; return Value(f10614(c[0], K_65532, T4_65535)); }
// megayacht 78795
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65751 = c[0]; Value i_65752 = c[1]; Value T4_65753 = c[2]; 
Value P14_65754 = ({ const Value t150927[] = {K_65751, i_65752, T4_65753}; call(G.float_2155, undefined, t150927, uint32_t(3)); }); const Value t150928 = T4_65753; needObject(t150928); Value mat5_65755 = get(t150928, NM(197), SITE(100274)); Value r_65756 = get(t150928, NM(97), SITE(100275)); Value q2_65757 = ({ const Value t150929[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_65755, undefined, t150929, uint32_t(1)); }); Value g_65758 = ({ const Value t150930 = K_65751; ({ const Value t150931[] = {({ const Value t150932 = K_65751; ({ const Value t150933[] = {({ const Value t150934 = get(K_65751, NM(190), SITE(100276)); ({ const Value t150935[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t150934, NM(229), SITE(100277), t150935, uint32_t(1)); }); }), G.WARM15_2210, Value((0.8 * num(({ const Value t150936 = get(K_65751, NM(190), SITE(100278)); ({ const Value t150937[] = {Value(0.4), Value(0.5)}; invoke(t150936, NM(231), SITE(100279), t150937, uint32_t(2)); }); }))))}; invoke(t150932, NM(189), SITE(100280), t150933, uint32_t(3)); }); })}; invoke(t150930, NM(188), SITE(100281), t150931, uint32_t(1)); }); }); Value hull6_65759 = ((Jmod(num(get(i_65752, NM(72), SITE(100282))), 3.0) == 1.0) ? ({ const Value t150938[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_65755, undefined, t150938, uint32_t(1)); }) : q2_65757); double k_65760 = (less(({ const Value t150939[] = {Value(1.0)}; call(r_65756, undefined, t150939, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q_65761 = ({ const Value t150940[] = {K_65751, ({ const Value t150941 = P14_65754; ({ const Value t150942[] = {Value(0.0)}; invoke(t150941, NM(76), SITE(100283), t150942, uint32_t(1)); }); }), ({ const Value t150943 = P14_65754; ({ const Value t150944[] = {Value(0.0)}; invoke(t150943, NM(198), SITE(100284), t150944, uint32_t(1)); }); }), Value((num(get(P14_65754, NM(191), SITE(100285))) * k_65760)), get(P14_65754, NM(196), SITE(100286)), Value((less(({ const Value t150945[] = {Value(2.0)}; call(r_65756, undefined, t150945, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t150940, uint32_t(6)); });
if (less(get(get(K_65751, NM(190), SITE(100287)), NM(179), SITE(100288)), Value(0.02), 1)) {
(void)({ const Value t150946[] = {K_65751, ({ const Value t150947 = Q_65761; ({ const Value t150948[] = {Value(0.0)}; invoke(t150947, NM(76), SITE(100289), t150948, uint32_t(1)); }); }), ({ const Value t150949 = Q_65761; ({ const Value t150950[] = {Value(0.0)}; invoke(t150949, NM(198), SITE(100290), t150950, uint32_t(1)); }); }), Value((26.0 * num(get(Q_65761, NM(191), SITE(100291))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_65751, NM(190), SITE(100292)), NM(179), SITE(100293)))))}; call(G.glow2_1917, undefined, t150946, uint32_t(6)); });
}
(void)({ const Value t150951 = Q_65761; ({ const Value t150952[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_65759}; invoke(t150951, NM(456), SITE(100294), t150952, uint32_t(2)); }); });
(void)({ const Value t150953 = Q_65761; ({ const Value t150954[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_65757}; invoke(t150953, NM(204), SITE(100295), t150954, uint32_t(5)); }); });
(void)({ const Value t150955 = Q_65761; ({ const Value t150956[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_65757}; invoke(t150955, NM(203), SITE(100296), t150956, uint32_t(2)); }); });
(void)({ const Value t150957 = Q_65761; ({ const Value t150958[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_65757}; invoke(t150957, NM(203), SITE(100297), t150958, uint32_t(2)); }); });
(void)({ const Value t150959 = Q_65761; ({ const Value t150960[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_65757}; invoke(t150959, NM(203), SITE(100298), t150960, uint32_t(2)); }); });
for (Walk t150961(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t150961.next();) { const Value t150962 = listOf(t150961.now()); Value a2_65762 = element(t150962, 0.0); Value b_65763 = element(t150962, 1.0); Value w_65764 = element(t150962, 2.0);
(void)({ const Value t150963 = Q_65761; ({ const Value t150964[] = {listed({listed({a2_65762, b_65763}), listed({a2_65762, add(b_65763, Value(1.2))}), listed({Value((num(add(a2_65762, w_65764)) - 1.0)), add(b_65763, Value(1.2))}), listed({add(add(a2_65762, w_65764), Value(1.0)), b_65763})}), g_65758, Value(false)}; invoke(t150963, NM(203), SITE(100299), t150964, uint32_t(3)); }); });
}
(void)({ const Value t150965 = Q_65761; ({ const Value t150966[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_65757}; invoke(t150965, NM(203), SITE(100300), t150966, uint32_t(2)); }); });
(void)({ const Value t150967 = Q_65761; ({ const Value t150968[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t150969[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_65755, undefined, t150969, uint32_t(1)); }), Value(1.2)}; invoke(t150967, NM(205), SITE(100301), t150968, uint32_t(3)); }); });
(void)({ const Value t150970 = Q_65761; ({ const Value t150971[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_65757}; invoke(t150970, NM(207), SITE(100302), t150971, uint32_t(4)); }); });
(void)({ const Value t150972 = Q_65761; ({ const Value t150973[] = {({ Arr* t150974 = array(3); t150974->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t150974, ({ const Value t150975[] = {Q_65761, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2257, undefined, t150975, uint32_t(6)); })); t150974->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t150974}; }), ({ const Value t150976[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_65755, undefined, t150976, uint32_t(1)); }), Value(0.9)}; invoke(t150972, NM(205), SITE(100303), t150973, uint32_t(3)); }); });
{ double e_65765 = 0.0;
for (; (e_65765 < 3.0); (e_65765 = (e_65765 + 1.0))) {
(void)({ const Value t150978[] = {K_65751, Q_65761, Value(((-28.0) + (e_65765 * 2.4))), Value(4.7), ({ const Value t150979[] = {({ Value t150981 = G.SHADE_2149; element(t150981, Jmod(num(({ double t150980 = e_65765; add(Value(t150980), get(i_65752, NM(72), SITE(100304))); })), 6.0)); })}; call(mat5_65755, undefined, t150979, uint32_t(1)); }), ({ const Value t150982[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_65755, undefined, t150982, uint32_t(1)); }), Value(double(i32(e_65765) & i32(1.0)))}; call(G.body_2227, undefined, t150978, uint32_t(7)); });
} }
(void)({ const Value t150983[] = {K_65751, Q_65761, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM15_2210}; call(G.lampRow_1966, undefined, t150983, uint32_t(4)); });
return undefined;
}
// function 78915
Value w10665(const Call& c) { (void)c;     Value __65851 = c[0]; Value e_65852 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_65852) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_65852) * 3.4)))})});
}
// tippedhouse 79800
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value K_66466 = c[0]; Value i_66467 = c[1]; Value T4_66468 = c[2]; 
Value P14_66469 = ({ const Value t153314[] = {K_66466, T4_66468}; call(G.P04_2217, undefined, t153314, uint32_t(2)); }); const Value t153315 = T4_66468; needObject(t153315); Value mat5_66470 = get(t153315, NM(197), SITE(101543)); Value r_66471 = get(t153315, NM(97), SITE(101544)); Value w_66472 = ({ const Value t153316[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_66470, undefined, t153316, uint32_t(1)); }); Value g_66473 = ({ const Value t153317[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_66470, undefined, t153317, uint32_t(1)); }); Value br_66474 = ({ const Value t153318[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_66470, undefined, t153318, uint32_t(1)); });
(void)({ const Value t153319 = P14_66469; ({ const Value t153320[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_66474}; invoke(t153319, NM(203), SITE(101545), t153320, uint32_t(2)); }); });

(void)({ const Value t153321 = P14_66469; ({ const Value t153322[] = {f10754(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_66472}; invoke(t153321, NM(203), SITE(101546), t153322, uint32_t(2)); }); });
(void)({ const Value t153323 = P14_66469; ({ const Value t153324[] = {f10754(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_66472}; invoke(t153323, NM(203), SITE(101547), t153324, uint32_t(2)); }); });
(void)({ const Value t153325 = P14_66469; ({ const Value t153326[] = {({ const Value t153327 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t153328[] = {Value(function(w10756, "", 1, {}, 2))}; invoke(t153327, NM(41), SITE(101548), t153328, uint32_t(1)); }); }), w_66472, Value(Jmax(2.0, (0.9 * num(get(P14_66469, NM(191), SITE(101549))))))}; invoke(t153325, NM(205), SITE(101550), t153326, uint32_t(3)); }); });
(void)({ const Value t153329 = P14_66469; ({ const Value t153330[] = {({ const Value t153331 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t153332[] = {Value(function(w10757, "", 1, {}, 2))}; invoke(t153331, NM(41), SITE(101551), t153332, uint32_t(1)); }); }), g_66473, Value(1.0)}; invoke(t153329, NM(205), SITE(101552), t153330, uint32_t(3)); }); });
{ double f3_66484 = 0.0;
for (; (f3_66484 < 3.0); (f3_66484 = (f3_66484 + 1.0))) {
for (Walk t153334(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t153334.next();) { Value x_66485 = t153334.now();
(void)({ const Value t153335 = P14_66469; ({ const Value t153336[] = {f10754(listed({listed({Value((num(x_66485) - 0.9)), Value((1.6 + (f3_66484 * 4.0)))}), listed({add(x_66485, Value(0.9)), Value((1.6 + (f3_66484 * 4.0)))}), listed({add(x_66485, Value(0.9)), Value((4.0 + (f3_66484 * 4.0)))}), listed({Value((num(x_66485) - 0.9)), Value((4.0 + (f3_66484 * 4.0)))})})), ({ const Value t153337[] = {K_66466, ({ const Value t153338[] = {get(i_66467, NM(72), SITE(101553)), Value(f3_66484), x_66485}; call(G.hash_29, undefined, t153338, uint32_t(3)); })}; call(G.pane3_1915, undefined, t153337, uint32_t(2)); })}; invoke(t153335, NM(203), SITE(101554), t153336, uint32_t(2)); }); });
}
} }
(void)({ const Value t153339 = P14_66469; ({ const Value t153340[] = {f10754(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_66473}; invoke(t153339, NM(203), SITE(101555), t153340, uint32_t(2)); }); });
(void)({ const Value t153341 = P14_66469; ({ const Value t153342[] = {f10754(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t153343[] = {listed({Value(124.0), Value(142.0), Value(84.0)})}; call(mat5_66470, undefined, t153343, uint32_t(1)); })}; invoke(t153341, NM(203), SITE(101556), t153342, uint32_t(2)); }); });
(void)({ const Value t153344 = P14_66469; ({ const Value t153345[] = {listed({f10754(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f10754(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t153346[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_66470, undefined, t153346, uint32_t(1)); }), Value(1.4)}; invoke(t153344, NM(205), SITE(101557), t153345, uint32_t(3)); }); });
(void)({ const Value t153347 = P14_66469; ({ const Value t153348[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t153349[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_66470, undefined, t153349, uint32_t(1)); })}; invoke(t153347, NM(204), SITE(101558), t153348, uint32_t(5)); }); });
(void)({ const Value t153350 = P14_66469; ({ const Value t153351[] = {({ Value t153352 = listed({TX(7588), TX(7589)}); element(t153352, double(i32(num(get(i_66467, NM(72), SITE(101559)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t153353[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_66470, undefined, t153353, uint32_t(1)); })}; invoke(t153350, NM(60), SITE(101560), t153351, uint32_t(5)); }); });
(void)({ const Value t153354[] = {K_66466, P14_66469, ({ Value t153355 = listed({TX(7588), TX(7589)}); element(t153355, double(i32(num(get(i_66467, NM(72), SITE(101561)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_1911, NM(864), SITE(101562)), Value((less(get(get(K_66466, NM(190), SITE(101563)), NM(179), SITE(101564)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_1919, undefined, t153354, uint32_t(8)); });
if (less(get(get(K_66466, NM(190), SITE(101565)), NM(179), SITE(101566)), Value(0.01), 1)) {
(void)({ const Value t153356[] = {K_66466, ({ const Value t153357 = P14_66469; ({ const Value t153358[] = {Value(0.0)}; invoke(t153357, NM(76), SITE(101567), t153358, uint32_t(1)); }); }), ({ const Value t153359 = P14_66469; ({ const Value t153360[] = {Value(9.0)}; invoke(t153359, NM(198), SITE(101568), t153360, uint32_t(1)); }); }), Value((22.0 * num(get(P14_66469, NM(191), SITE(101569))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_66466, NM(190), SITE(101570)), NM(179), SITE(101571)))))}; call(G.glow2_1917, undefined, t153356, uint32_t(6)); });
}
{ double e_66486 = 0.0;
for (; (e_66486 < 4.0); (e_66486 = (e_66486 + 1.0))) {
(void)({ const Value t153362 = K_66466; ({ const Value t153363[] = {Value(({ double t153364 = (num(get(i_66467, NM(81), SITE(101572))) - 20.0); (t153364 + (e_66486 * 2.2)); })), Value((num(get(i_66467, NM(74), SITE(101573))) - 2.0)), ({ Obj* t153365 = object(5); copyInto(t153365, ({ const Value t153366 = K_66466; ({ const Value t153367[] = {({ Value t153368 = get(i_66467, NM(72), SITE(101574)); add(t153368, Value(e_66486)); })}; invoke(t153366, NM(323), SITE(101575), t153367, uint32_t(1)); }); })); t153365->put(NM(107), Value((truthy(double(i32(e_66486) & i32(1.0))) ? 0.7 : 1.0))); t153365->put(NM(84), ((e_66486 == 2.0) ? TX(940) : TX(48))); t153365->put(NM(85), Value(1.0)); t153365->put(NM(10), ((e_66486 == 0.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t153365}; })}; invoke(t153362, NM(96), SITE(101576), t153363, uint32_t(3)); }); });
} }
for (Walk t153369(listed({Value(22.0), Value(28.0)})); t153369.next();) { Value x_66487 = t153369.now();
(void)({ double t153372 = (9.0 + (3.0 * num(({ const Value t153370[] = {x_66487}; call(r_66471, undefined, t153370, uint32_t(1)); })))); double t153373 = double(i32(num(add(get(i_66467, NM(72), SITE(101577)), x_66487))) & i32(1023.0)); f2761(K_66466, P14_66469, x_66487, Value(t153372), Value(t153373), ({ const Value t153371[] = {G.LEAF2_2213}; call(mat5_66470, undefined, t153371, uint32_t(1)); }), undefined); });
}
return undefined;
}
// tubers 79948
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_66571 = c[0]; Value q2_66572 = c[1]; Value T4_66573 = c[2]; 
Value f3_66574 = get(T4_66573, NM(134), SITE(101726)); const Value t153652 = listOf(({ const Value t153651[] = {K_66571, T4_66573, Value(0.5), Value(30.0)}; call(G.pace3_2260, undefined, t153651, uint32_t(4)); })); Value u_66575 = element(t153652, 0.0); Value a2_66576 = element(t153652, 1.0);
(void)({ const Value t153653[] = {K_66571, a2_66576, Value(function(w10770, "", 0, {q2_66572, u_66575, K_66571, T4_66573, f3_66574}, 2))}; call(G.faded2_2261, undefined, t153653, uint32_t(3)); });
return undefined;
}
// keys 80613
Value w10843(const Call& c) { Globals& G = *now_; (void)c;     Value X_66940 = c[0]; Value z_66941 = c[1]; Value base9_66942 = c[2]; Value k_66943 = c[3]; Value sd_66944 = c[4]; Value w_66945 = c[5]; Value land_66946 = c[6]; 
Value d_66947 = ({ const Value t154627 = land_66946; ({ const Value t154628[] = {X_66940, z_66941}; invoke(t154627, NM(270), SITE(102287), t154628, uint32_t(2)); }); }); Value n3_66948 = ({ const Value t154629[] = {sd_66944, k_66943, X_66940, Value(((num(z_66941) * 0.42) + 230.0)), Value(((num(z_66941) * 0.15) + 70.0)), Value(((num(z_66941) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154629, uint32_t(6)); });
(void)({ const Value t154630 = land_66946; ({ const Value t154631[] = {X_66940, Value(1000000000.0), Value(0.0)}; invoke(t154630, NM(311), SITE(102288), t154631, uint32_t(3)); }); });
Value end_66949 = ({ const Value t154632[] = {land_66946, X_66940, Value((50.0 + (60.0 * num(({ const Value t154633[] = {({ const Value t154634[] = {sd_66944, Value(1620.0), Value((num(X_66940) / 620.0))}; call(G.noise_30, undefined, t154634, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_28, undefined, t154633, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2230, undefined, t154632, uint32_t(4)); });
if (less(z_66941, end_66949, 0)) {
{
Value h4_66950 = ({ Value t154637 = ({ const Value t154635[] = {Value((num(base9_66942) - 0.5)), Value(Jmax(1.1, (num(base9_66942) - 3.4))), ({ const Value t154636[] = {z_66941, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t154636, uint32_t(3)); })}; call(G.mix_26, undefined, t154635, uint32_t(3)); }); add(t154637, Value((0.15 * num(n3_66948)))); });
return (less(d_66947, Value(0.0), 1) ? Value(Jmin(num(h4_66950), (num(base9_66942) - num(d_66947)))) : h4_66950);
}
}
return Value(((less(z_66941, Value(200.0), 1) && less(({ const Value t154638[] = {sd_66944, k_66943, X_66940, z_66941, Value(0.34)}; call(G.key_2298, undefined, t154638, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// out7 81898
Value f10939(Value R3_67173, Value cool_67165, double day17_67164) { Globals& G = *now_; 
return (equal(R3_67173, TX(7682)) ? ({ const Value t154925[] = {Value(((-168.0) - (24.0 * num(cool_67165)))), Value((-42.0)), Value(day17_67164)}; call(G.mix_26, undefined, t154925, uint32_t(3)); }) : ({ const Value t154926[] = {Value(((-96.0) - (60.0 * num(cool_67165)))), Value(118.0), Value(day17_67164)}; call(G.mix_26, undefined, t154926, uint32_t(3)); }));
}
// hives 82683
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67685 = c[0]; 
for (Walk t155921(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t155921.next();) { const Value t155922 = listOf(t155921.now()); Value x_67686 = element(t155922, 0.0); Value q2_67687 = element(t155922, 1.0);
{
for (Walk t155923(listed({Value((-0.3)), Value(0.3)})); t155923.next();) { Value e_67688 = t155923.now();
(void)({ const Value t155924 = B8_67685; ({ const Value t155925[] = {Value((num(add(x_67686, e_67688)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2397}; invoke(t155924, NM(204), SITE(102989), t155925, uint32_t(5)); }); });
}
{ double i_67689 = 0.0;
for (; (i_67689 < 3.0); (i_67689 = (i_67689 + 1.0))) {
(void)({ const Value t155927 = B8_67685; ({ const Value t155928[] = {Value((num(x_67686) - 0.42)), Value((0.3 + (i_67689 * 0.32))), Value(0.84), Value(0.3), q2_67687}; invoke(t155927, NM(204), SITE(102990), t155928, uint32_t(5)); }); });
} }
(void)({ const Value t155929 = B8_67685; ({ const Value t155930[] = {Value((num(x_67686) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t155929, NM(204), SITE(102991), t155930, uint32_t(5)); }); });
(void)({ const Value t155931 = B8_67685; ({ const Value t155932[] = {Value((num(x_67686) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t155931, NM(204), SITE(102992), t155932, uint32_t(6)); }); });
}
}
return undefined;
}
// BENCH 83708
Value w11125(const Call& c) { (void)c;     Value B8_68026 = c[0]; 
(void)({ const Value t156708 = B8_68026; ({ const Value t156709[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156708, NM(204), SITE(103505), t156709, uint32_t(5)); }); });
(void)({ const Value t156710 = B8_68026; ({ const Value t156711[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156710, NM(204), SITE(103506), t156711, uint32_t(5)); }); });
(void)({ const Value t156712 = B8_68026; ({ const Value t156713[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t156712, NM(195), SITE(103507), t156713, uint32_t(3)); }); });
(void)({ const Value t156714 = B8_68026; ({ const Value t156715[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t156714, NM(195), SITE(103508), t156715, uint32_t(3)); }); });
return undefined;
}
// glowAt 86881
Value w11278(const Call& c) { (void)c;     Value K_68743 = c[0]; Value X_68744 = c[1]; Value Y_68745 = c[2]; Value r_68746 = c[3]; Value q2_68747 = c[4]; Value a2_68748 = c[5]; 
const Value t158689 = K_68743; needObject(t158689); Value c2_68749 = get(t158689, NM(99), SITE(104637)); Value g_68750 = ({ const Value t158690 = c2_68749; ({ const Value t158691[] = {X_68744, Y_68745, Value(0.0), X_68744, Y_68745, r_68746}; invoke(t158690, NM(236), SITE(104638), t158691, uint32_t(6)); }); });
(void)({ const Value t158692 = g_68750; ({ const Value t158693[] = {Value(0.0), ({ const Value t158694 = K_68743; ({ const Value t158695[] = {q2_68747, a2_68748}; invoke(t158694, NM(188), SITE(104639), t158695, uint32_t(2)); }); })}; invoke(t158692, NM(226), SITE(104640), t158693, uint32_t(2)); }); });
(void)({ const Value t158696 = g_68750; ({ const Value t158697[] = {Value(1.0), ({ const Value t158698 = K_68743; ({ const Value t158699[] = {q2_68747, Value(0.0)}; invoke(t158698, NM(188), SITE(104641), t158699, uint32_t(2)); }); })}; invoke(t158696, NM(226), SITE(104642), t158697, uint32_t(2)); }); });
(void)({ const Value t158700 = g_68750; set(c2_68749, NM(49), t158700, SITE(104643)); t158700; });
(void)({ const Value t158701 = c2_68749; ({ const Value t158702[] = {Value((num(X_68744) - num(r_68746))), Value((num(Y_68745) - num(r_68746))), Value((2.0 * num(r_68746))), Value((2.0 * num(r_68746)))}; invoke(t158701, NM(235), SITE(104644), t158702, uint32_t(4)); }); });
return undefined;
}
// tone_ 87078
Value w11292(const Call& c) { (void)c;     Value K_68805 = c[0]; 
return Value(function(w11293, "", 1, {K_68805}, 2));
}
// dish 87826
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value K_69143 = c[0]; Value q2_69144 = c[1]; Value T4_69145 = c[2]; 
Value P14_69146 = ({ const Value t159657[] = {K_69143, T4_69145}; call(G.small7_2575, undefined, t159657, uint32_t(2)); }); Value mat5_69147 = get(T4_69145, NM(134), SITE(105249));
(void)({ const Value t159658 = T4_69145; ({ const Value t159659[] = {get(T4_69145, NM(0), SITE(105250)), get(T4_69145, NM(33), SITE(105251)), Value(2.4)}; invoke(t159658, NM(281), SITE(105252), t159659, uint32_t(3)); }); });
(void)({ double t159664 = (0.5 + (0.5 * num(({ const Value t159660 = q2_69144; ({ const Value t159661[] = {Value(1.0)}; invoke(t159660, NM(97), SITE(105253), t159661, uint32_t(1)); }); })))); Value t159665 = ({ const Value t159662[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_69147, undefined, t159662, uint32_t(1)); }); f3200(K_69143, P14_69146, 0.0, Value(3.6), Value(2.5), Value(t159664), t159665, ({ const Value t159663[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_69147, undefined, t159663, uint32_t(1)); })); });
(void)({ const Value t159666 = P14_69146; ({ const Value t159667[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t159668[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_69147, undefined, t159668, uint32_t(1)); })}; invoke(t159666, NM(204), SITE(105254), t159667, uint32_t(5)); }); });
(void)({ const Value t159669[] = {K_69143, P14_69146, Value((-2.6)), Value(1.4), G.MINT2_2570, Value(((Jmod(num(({ Value t159670 = get(K_69143, NM(94), SITE(105255)); add(t159670, get(q2_69144, NM(78), SITE(105256))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2593, undefined, t159669, uint32_t(6)); });
return undefined;
}
// brackets 90423
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_70010 = c[0]; Value P14_70011 = c[1]; Value x_70012 = c[2]; Value w_70013 = c[3]; Value y_70014 = c[4]; Value h4_70015 = c[5]; Value red_70016 = c[6]; 
Value f3_70017 = ({ const Value t161112[] = {K_70010}; call(G.near6_1913, undefined, t161112, uint32_t(1)); });
(void)({ const Value t161113 = P14_70011; ({ const Value t161114[] = {Value(((num(x_70012) - (num(w_70013) / 2.0)) - 0.5)), y_70014, add(w_70013, Value(1.0)), h4_70015, ({ const Value t161115[] = {(truthy(red_70016) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_70017, undefined, t161115, uint32_t(1)); })}; invoke(t161113, NM(204), SITE(105950), t161114, uint32_t(5)); }); });
if (less(get(P14_70011, NM(191), SITE(105951)), Value(3.0), 0)) {
return undefined;
}
Value l_70018 = Value(array()); double n3_70019 = Jmax(4.0, Jround((num(w_70013) / 1.6)));
{ double e_70020 = 0.0;
for (; (e_70020 <= n3_70019); (e_70020 = (e_70020 + 1.0))) {
{
double a2_70021 = ({ double t161118 = ((num(x_70012) - (num(w_70013) / 2.0)) - 0.3); (t161118 + (({ double t161117 = e_70020; (t161117 * num(add(w_70013, Value(0.6)))); }) / n3_70019)); });
(void)({ const Value t161119 = l_70018; ({ const Value t161120[] = {listed({listed({Value((a2_70021 - 0.34)), add(y_70014, h4_70015)}), listed({Value((a2_70021 - 0.34)), add(y_70014, Value((num(h4_70015) * 0.5)))}), listed({Value(a2_70021), add(y_70014, Value((num(h4_70015) * 0.1)))}), listed({Value((a2_70021 + 0.34)), add(y_70014, Value((num(h4_70015) * 0.5)))}), listed({Value((a2_70021 + 0.34)), add(y_70014, h4_70015)})})}; invoke(t161119, NM(5), SITE(105952), t161120, uint32_t(1)); }); });
}
} }
(void)({ const Value t161121 = P14_70011; ({ const Value t161122[] = {l_70018, ({ const Value t161123[] = {(truthy(red_70016) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_70017, undefined, t161123, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_70011, NM(191), SITE(105953))))))}; invoke(t161121, NM(205), SITE(105954), t161122, uint32_t(3)); }); });
return undefined;
}
// streetsign 93066
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K_71308 = c[0]; Value q2_71309 = c[1]; Value T4_71310 = c[2]; 
Value P14_71311 = ({ const Value t164798[] = {K_71308, T4_71310}; call(G.at7_2782, undefined, t164798, uint32_t(2)); }); Value f3_71312 = ({ const Value t164799[] = {K_71308}; call(G.near6_1913, undefined, t164799, uint32_t(1)); });
(void)({ const Value t164800[] = {K_71308, P14_71311, Value(0.0), Value(3.1)}; call(G.mast3_2791, undefined, t164800, uint32_t(4)); });
(void)({ const Value t164801[] = {K_71308, P14_71311, Value(0.0), Value(2.8), ({ const Value t164802[] = {K_71308, get(q2_71309, NM(81), SITE(107925))}; call(G.limitOf_2794, undefined, t164802, uint32_t(2)); })}; call(G.ring2_2790, undefined, t164801, uint32_t(5)); });
Value u_71313 = ({ const Value t164803 = T4_71310; ({ const Value t164804[] = {Value(1.0)}; invoke(t164803, NM(97), SITE(107926), t164804, uint32_t(1)); }); });
if (less(u_71313, Value(0.5), 0)) {
{
(void)({ const Value t164805 = P14_71311; ({ const Value t164806[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t164807[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71312, undefined, t164807, uint32_t(1)); })}; invoke(t164805, NM(207), SITE(107927), t164806, uint32_t(4)); }); });
(void)({ const Value t164808 = P14_71311; ({ const Value t164809[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t164810[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_71312, undefined, t164810, uint32_t(1)); }), Value(false)}; invoke(t164808, NM(207), SITE(107928), t164809, uint32_t(5)); }); });
(void)({ const Value t164811 = P14_71311; ({ const Value t164812[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t164813[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71312, undefined, t164813, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_71311, NM(191), SITE(107929))))))}; invoke(t164811, NM(205), SITE(107930), t164812, uint32_t(3)); }); });
}
} else {
if (less(u_71313, Value(0.75), 0)) {
{
(void)({ const Value t164814 = P14_71311; ({ const Value t164815[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t164816[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_71312, undefined, t164816, uint32_t(1)); })}; invoke(t164814, NM(204), SITE(107931), t164815, uint32_t(5)); }); });
(void)({ const Value t164817 = P14_71311; ({ const Value t164818[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t164819[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_71312, undefined, t164819, uint32_t(1)); }), Value(false)}; invoke(t164817, NM(203), SITE(107932), t164818, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 93170
Value w11716(const Call& c) { (void)c;   const Value K_71382 = c.fn->held_()[0]; const Value q2_71383 = c.fn->held_()[1];  Value X_71385 = c[0]; Value d_71386 = c[1]; Value u_71387 = c[2]; 
return ({ const Value t165027 = K_71382; ({ const Value t165028[] = {X_71385, get(q2_71383, NM(74), SITE(108067)), ({ Obj* t165029 = object(6); copyInto(t165029, ({ const Value t165030 = K_71382; ({ const Value t165031[] = {get(q2_71383, NM(78), SITE(108068))}; invoke(t165030, NM(323), SITE(108069), t165031, uint32_t(1)); }); })); t165029->put(NM(304), Value(1.0)); t165029->put(NM(103), TX(6592)); t165029->put(NM(102), ({ Value t165032 = listed({TX(7905), TX(7906), TX(7907)}); element(t165032, double(i32(Jmod(num(get(q2_71383, NM(78), SITE(108070))), 3.0)) | i32(0.0))); })); t165029->put(NM(85), d_71386); t165029->put(NM(79), Value(((num(u_71387) / 1.1) * M_PI))); Value{t165029}; })}; invoke(t165027, NM(96), SITE(108071), t165028, uint32_t(3)); }); });
}
// boars 93398
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value K_71551 = c[0]; Value q2_71552 = c[1]; Value T4_71553 = c[2]; 
(void)({ const Value t165521[] = {K_71551, get(q2_71552, NM(81), SITE(108345)), get(q2_71552, NM(74), SITE(108346)), get(q2_71552, NM(78), SITE(108347)), Value(30.0), Value(0.9), Value(object()), Value(function(w11741, "", 3, {K_71551, q2_71552}, 2))}; call(G.goes_2747, undefined, t165521, uint32_t(8)); });
return undefined;
}
// species 94622
Value w11831(const Call& c) { (void)c;     Value r_71922 = c[0]; 
return (less(r_71922, Value(0.34), 0) ? listed({TX(2150), Value(5.0), Value(10.0)}) : (less(r_71922, Value(0.66), 0) ? listed({TX(7775), Value(7.0), Value(13.0)}) : (less(r_71922, Value(0.92), 0) ? listed({TX(2187), Value(11.0), Value(20.0)}) : listed({TX(2111), Value(5.0), Value(9.0)}))));
}
// go4 95087
Value w11865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const Value out7_72026 = c.fn->held_()[0]; Box* text2_72029 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value run9_72014 = c.fn->held_()[2]; const double w_72015 = num(c.fn->held_()[3]); const double h4_72016 = num(c.fn->held_()[4]); Box* m3_72007 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double ox_72027 = num(c.fn->held_()[6]); const double oy_72028 = num(c.fn->held_()[7]); const double kx2_72023 = num(c.fn->held_()[8]); const double ky2_72024 = num(c.fn->held_()[9]); const Value at11_72002 = c.fn->held_()[10];  Value time_72064 = c[0]; 
(void)({ const Value t166527 = null; set(self, NM(791), t166527, SITE(108939)); t166527; });
Value t2_72065 = get(self, NM(94), SITE(108940));
if (!equal(time_72064, ({ 0.0; undefined; }))) {
(void)({ const Value t166528 = time_72064; set(self, NM(94), t166528, SITE(108941)); t166528; });
}
(void)({ const Value t166529 = self; ({ const Value t166530[] = {Value(true)}; invoke(t166529, NM(254), SITE(108942), t166530, uint32_t(1)); }); });
Value own8_72066 = ({ const Value t166531 = global(NM(2), SITE(108943)); ({ const Value t166532[] = {out7_72026}; invoke(t166531, NM(1396), SITE(108944), t166532, uint32_t(1)); }); }); Value left_72067 = ({ const Value t166533[] = {get(self, NM(32), SITE(108945))}; call(G.leftHand_2876, undefined, t166533, uint32_t(1)); });
(void)({ const Value t166534 = f11866(TX(7944), text2_72029, left_72067, own8_72066, out7_72026); set(out7_72026, NM(53), t166534, SITE(108946)); t166534; });
(void)({ const Value t166535 = f11866(TX(7945), text2_72029, left_72067, own8_72066, out7_72026); set(out7_72026, NM(1666), t166535, SITE(108947)); t166535; });
{ Finally fin_166536([&] {
(void)eraseName(out7_72026, NM(53));
(void)eraseName(out7_72026, NM(1666));
(void)({ const Value t166537 = self; ({ const Value t166538[] = {Value(false)}; invoke(t166537, NM(254), SITE(108948), t166538, uint32_t(1)); }); });
(void)({ const Value t166539 = t2_72065; set(self, NM(94), t166539, SITE(108949)); t166539; });
});
{
(void)({ const Value t166540[] = {out7_72026, Value(w_72015), Value(h4_72016), m3_72007->v, Value(ox_72027), Value(oy_72028), Value(kx2_72023), Value(ky2_72024), get(at11_72002, NM(2876), SITE(108950))}; call(run9_72014, undefined, t166540, uint32_t(9)); });
}
}
return undefined;
}
// function 95337
Value w11885(const Call& c) { (void)c;   const Value a2_72146 = c.fn->held_()[0]; const Value b_72147 = c.fn->held_()[1]; const Value out7_72148 = c.fn->held_()[2];  Value K_72149 = c[0]; 
for (Walk t166698(get(K_72149, NM(1140), SITE(109093))); t166698.next();) { Value q2_72150 = t166698.now();
if ((less(get(q2_72150, NM(81), SITE(109094)), a2_72146, 3) && less(get(q2_72150, NM(81), SITE(109095)), b_72147, 0))) {
(void)({ const Value t166699 = out7_72148; ({ const Value t166700[] = {q2_72150}; invoke(t166699, NM(5), SITE(109096), t166700, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// function 97133
Value w12162(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73559 = c[0]; 
return add(({ const Value t168796[] = {f3_73559}; call(o_73544, undefined, t168796, uint32_t(1)); }), Value(e_73548));
}
// function 97162
Value w12182(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73616 = c[0]; 
return ({ Value t168863 = ({ const Value t168862[] = {f3_73616}; call(o_73604, undefined, t168862, uint32_t(1)); }); add(t168863, Value((num(e_73612) * 0.84))); });
}
// measure 97447
Value w12236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73880 = c[0]; 
Value W6_73881 = get(d_73880, NM(32), SITE(110870)); double H5_73882 = ({ Value t169243 = get(d_73880, NM(587), SITE(110871)); (num(t169243) - num(get(d_73880, NM(1023), SITE(110872)))); }); double q2_73883 = Jmin(4.0, (110.0 / Jmax(num(W6_73881), H5_73882))); Value c2_73884 = get(get(self, NM(1122), SITE(110873)), NM(99), SITE(110874)); double w_73885 = Jmax(2.0, std::ceil((num(W6_73881) * q2_73883))); double h4_73886 = Jmax(2.0, std::ceil((H5_73882 * q2_73883)));
(void)({ const double t169244 = w_73885; set(get(c2_73884, NM(1461), SITE(110875)), NM(51), Value(t169244), SITE(110876)); t169244; });
(void)({ const double t169245 = h4_73886; set(get(c2_73884, NM(1461), SITE(110877)), NM(338), Value(t169245), SITE(110878)); t169245; });
(void)({ const Value t169246 = c2_73884; ({ const Value t169247[] = {Value(q2_73883), Value(0.0), Value(0.0), Value((-q2_73883)), Value((w_73885 / 2.0)), Value((h4_73886 + (num(get(d_73880, NM(1023), SITE(110879))) * q2_73883)))}; invoke(t169246, NM(1008), SITE(110880), t169247, uint32_t(6)); }); });
{ try {
(void)({ const Value t169249 = d_73880; ({ const Value t169250[] = {({ const Value t169251[] = {c2_73884, Value(0.0), Value((1.0 / q2_73883))}; construct(G.Brush_2367, t169251, uint32_t(3)); })}; invoke(t169249, NM(229), SITE(110881), t169250, uint32_t(1)); }); });
}
 catch (Thrown& t169248) { (void)t169248; Value e_73897 = t169248.v;
(void)({ const Value t169252 = global(NM(2151), SITE(110882)); ({ const Value t169253[] = {TX(7968), get(d_73880, NM(167), SITE(110883)), get(e_73897, NM(2312), SITE(110884))}; invoke(t169252, NM(58), SITE(110885), t169253, uint32_t(3)); }); });
return undefined;
} }
Value p_73887 = ({ const Value t169254[] = {get(get(({ const Value t169255 = c2_73884; ({ const Value t169256[] = {Value(0.0), Value(0.0), Value(w_73885), Value(h4_73886)}; invoke(t169255, NM(1009), SITE(110886), t169256, uint32_t(4)); }); }), NM(594), SITE(110887)), NM(1626), SITE(110888))}; construct(global(NM(1627), SITE(110889)), t169254, uint32_t(1)); });
double x02_73888 = w_73885; double x12_73889 = (-1.0); double y02_73890 = h4_73886; double y12_73891 = (-1.0);
Value rows2_73892 = Value(array());
{ double y_73898 = 0.0;
for (; (y_73898 < h4_73886); (y_73898 = (y_73898 + 1.0))) {
{
double a2_73899 = w_73885; double b_73900 = (-1.0); double n3_73901 = 0.0;
{ double x_73902 = 0.0; double i_73903 = (y_73898 * w_73885);
for (; (x_73902 < w_73885); (x_73902 = (x_73902 + 1.0)), (i_73903 = (i_73903 + 1.0))) {
{
double v_73904 = double(u32(num(element(p_73887, i_73903))) >> (u32(24.0) & 31));
if ((v_73904 > 20.0)) {
{
if (({ double t169259 = x_73902; (t169259 < x02_73888); })) {
(void)(x02_73888 = x_73902);
}
if (({ double t169260 = x_73902; (t169260 > x12_73889); })) {
(void)(x12_73889 = x_73902);
}
if (({ double t169261 = y_73898; (t169261 < y02_73890); })) {
(void)(y02_73890 = y_73898);
}
if (({ double t169262 = y_73898; (t169262 > y12_73891); })) {
(void)(y12_73891 = y_73898);
}
}
}
if ((v_73904 > 150.0)) {
{
if (({ double t169263 = x_73902; (t169263 < a2_73899); })) {
(void)(a2_73899 = x_73902);
}
if (({ double t169264 = x_73902; (t169264 > b_73900); })) {
(void)(b_73900 = x_73902);
}
(n3_73901 = (n3_73901 + 1.0));
}
}
}
} }
(void)({ const Value t169265 = rows2_73892; ({ const Value t169266[] = {listed({Value(a2_73899), Value(b_73900), Value(n3_73901)})}; invoke(t169265, NM(5), SITE(110890), t169266, uint32_t(1)); }); });
}
} }
if ((x12_73889 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t169267 = G.GLOWS_2970; ({ const Value t169268[] = {get(d_73880, NM(167), SITE(110891))}; invoke(t169267, NM(186), SITE(110892), t169268, uint32_t(1)); }); }))) {
{
double m3_73907 = (5.0 * q2_73883);
(void)(x02_73888 = Jmax(1.0, (x02_73888 - m3_73907)));
(void)(x12_73889 = Jmin((w_73885 - 2.0), (x12_73889 + m3_73907)));
(void)(y02_73890 = Jmax(1.0, (y02_73890 - m3_73907)));
}
}
(void)({ const Value t169273 = listed({Value(({ double t169269 = ((-num(W6_73881)) / 2.0); Jmax(t169269, f12237(Value((x02_73888 - 1.0)), w_73885, q2_73883)); })), Value(({ Value t169270 = get(d_73880, NM(1023), SITE(110893)); Jmax(num(t169270), num(f12238((y12_73891 + 2.0), h4_73886, q2_73883, d_73880))); })), Value(({ double t169271 = (num(W6_73881) / 2.0); Jmin(t169271, f12237(Value((x12_73889 + 2.0)), w_73885, q2_73883)); })), Value(({ Value t169272 = get(d_73880, NM(587), SITE(110894)); Jmin(num(t169272), num(f12238((y02_73890 - 1.0), h4_73886, q2_73883, d_73880))); }))}); set(d_73880, NM(204), t169273, SITE(110895)); t169273; });
if (!truthy(({ const Value t169274 = G.BOX4_2969; ({ const Value t169275[] = {get(d_73880, NM(9), SITE(110896))}; invoke(t169274, NM(10), SITE(110897), t169275, uint32_t(1)); }); }))) {
return undefined;
}
Value l_73895 = Value(array());
Value cur_73896 = null;
{ double y_73908 = (h4_73886 - 1.0);
for (; (y_73908 >= 0.0); (y_73908 = (y_73908 - 1.0))) {
{
const Value t169277 = listOf(element(rows2_73892, y_73908)); Value a2_73909 = element(t169277, 0.0); Value b_73910 = element(t169277, 1.0); Value n3_73911 = element(t169277, 2.0);
if ((((((num(b_73910) - num(a2_73909)) < ((2.0 / q2_73883) * q2_73883)) && less(b_73910, a2_73909, 0)) || ((((num(b_73910) - num(a2_73909)) + 1.0) / q2_73883) < 3.0)) || less(n3_73911, Value(((num(b_73910) - num(a2_73909)) * 0.55)), 0))) {
{
(void)(cur_73896 = null);
continue;
}
}
double L2_73912 = f12237(a2_73909, w_73885, q2_73883); double R3_73913 = f12237(add(b_73910, Value(1.0)), w_73885, q2_73883);
if (truthy(({ const Value t169279 = ({ const Value t169278 = cur_73896; !truthy(t169278) ? t169278 : Value((std::fabs((L2_73912 - num(element(cur_73896, 2.0)))) < (1.1 + (1.0 / q2_73883)))); }); !truthy(t169279) ? t169279 : Value((std::fabs((R3_73913 - num(element(cur_73896, 3.0)))) < (1.1 + (1.0 / q2_73883)))); }))) {
(void)({ Value t169281 = cur_73896; ({ const Value t169280 = f12238(y_73908, h4_73886, q2_73883, d_73880); put(t169281, Value(1.0), t169280); t169280; }); });
} else {
(void)({ const Value t169282 = l_73895; ({ const Value t169283[] = {(cur_73896 = listed({f12238((y_73908 + 1.0), h4_73886, q2_73883, d_73880), f12238(y_73908, h4_73886, q2_73883, d_73880), Value(L2_73912), Value(R3_73913)}))}; invoke(t169282, NM(5), SITE(110898), t169283, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t169288 = ({ const Value t169286 = ({ const Value t169284 = l_73895; ({ const Value t169285[] = {Value(function(w12239, "", 1, {}, 2))}; invoke(t169284, NM(4), SITE(110899), t169285, uint32_t(1)); }); }); ({ const Value t169287[] = {Value(0.0), Value(14.0)}; invoke(t169286, NM(187), SITE(110900), t169287, uint32_t(2)); }); }); set(d_73880, NM(2920), t169288, SITE(110901)); t169288; });
return undefined;
}
// function 98644
Value w12311(const Call& c) { (void)c;     Value s2_74249 = c[0]; 
return Value((less(get(s2_74249, NM(32), SITE(111331)), Value(1.6), 1) && less(get(s2_74249, NM(155), SITE(111332)), Value(1.4), 1)));
}
// stalls2 99993
Value w12369(const Call& c) { (void)c;     Value w_74428 = c[0]; Value X_74429 = c[1]; 
Value R3_74430 = ({ const Value t170255 = get(({ const Value t170253 = w_74428; ({ const Value t170254[] = {X_74429}; invoke(t170253, NM(64), SITE(111554), t170254, uint32_t(1)); }); }), NM(65), SITE(111555)); truthy(t170255) ? t170255 : Value(object()); });
return Value((equal(get(get(w_74428, NM(62), SITE(111560)), NM(1), SITE(111561)), TX(57)) ? (truthy(get(R3_74430, NM(1512), SITE(111556))) ? 5.6 : 0.0) : ((equal(get(get(w_74428, NM(62), SITE(111557)), NM(1), SITE(111558)), TX(58)) && !equal(get(R3_74430, NM(351), SITE(111559)), TX(16))) ? 7.3 : 0.0)));
}
// B8 100429
Value f12452(Value q2_74808, double dx_74802, double dz_74803) { 
return listed({add(element(q2_74808, 0.0), Value(dx_74802)), element(q2_74808, 1.0), add(element(q2_74808, 2.0), Value(dz_74803))});
}
// m3 100447
Value f12458(Value q2_74845, Value e_74843) { Globals& G = *now_; 
return add(add(Value((((-({ double t171278 = ({ double t171277 = G.LANE_32; (t171277 * num(get(get(q2_74845, NM(524), SITE(112452)), NM(86), SITE(112453)))); }); (t171278 + (num(get(get(q2_74845, NM(524), SITE(112454)), NM(1128), SITE(112455))) / 2.0)); })) + 1.85) - 0.0)), e_74843), Value(0.0));
}
// function 100664
Value w12492(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0]; const Value z_75039 = c.fn->held_()[1];  Value q3_75073 = c[0]; 
return Value(((less(X_75049, Value((num(get(q3_75073, NM(81), SITE(112699))) - 6.0)), 1) && less(X_75049, add(get(q3_75073, NM(82), SITE(112700)), Value(6.0)), 0)) && less(z_75039, Value(300.0), 0)));
}
// function 101051
Value w12553(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_75413 = c.fn->held_()[0]; const Value i_75395 = c.fn->held_()[1]; const Value sg_75402 = c.fn->held_()[2]; const double lat2_75403 = num(c.fn->held_()[3]);  Value m3_75441 = c[0]; Value b_75442 = c[1]; 
Value q2_75443 = ({ const Value t172337[] = {({ const Value t172338[] = {Value(({ Value t172340 = ({ Value t172339 = get(i_75395, NM(76), SITE(113639)); add(t172339, Value((num(get(i_75395, NM(736), SITE(113640))) / 2.0))); }); (num(t172340) - (num(sg_75402) * num(m3_75441))); })), get(i_75395, NM(76), SITE(113641)), ({ Value t172341 = get(i_75395, NM(76), SITE(113642)); add(t172341, get(i_75395, NM(736), SITE(113643))); })}; call(G.clamp_25, undefined, t172338, uint32_t(3)); }), Value((lat2_75403 + (num(sg_75402) * num(b_75442))))}; call(at11_75413, undefined, t172337, uint32_t(2)); });
return listed({element(q2_75443, 0.0), element(q2_75443, 2.0), element(q2_75443, 1.0)});
}
// function 101165
Value w12572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75603 = c[0]; 
return ({ const Value t172556 = self; ({ const Value t172557[] = {k_75603, Value(G.PIECE_3101), Value(10.0), G.NEARD_3110, Value(true)}; invoke(t172556, NM(2959), SITE(113832), t172557, uint32_t(5)); }); });
}
// f 101636
Value w12617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75806 = c[0]; Value t173222 = c[1]; if (t173222.undef()) t173222 = TX(1430); Value col_75807 = t173222; Value t173223 = c[2]; if (t173223.undef()) t173223 = Value(1.0); Value a2_75808 = t173223; 
(void)({ const Value t173224 = self; ({ const Value t173225[] = {element(({ const Value t173226[] = {d_75806}; call(G.path3_3142, undefined, t173226, uint32_t(1)); }), 0.0), col_75807, a2_75808}; invoke(t173224, NM(2994), SITE(114558), t173225, uint32_t(3)); }); });
return undefined;
}
// lb 101651
Value w12621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75821 = c[0]; Value t173244 = c[1]; if (t173244.undef()) t173244 = Value(0.5); Value w_75822 = t173244; Value t173245 = c[2]; if (t173245.undef()) t173245 = TX(2299); Value col_75823 = t173245; Value t173246 = c[3]; if (t173246.undef()) t173246 = Value(0.8); Value a2_75824 = t173246; 
(void)({ const Value t173247 = self; ({ const Value t173248[] = {element(({ const Value t173249[] = {d_75821}; call(G.path3_3142, undefined, t173249, uint32_t(1)); }), 1.0), w_75822, col_75823, a2_75824}; invoke(t173247, NM(195), SITE(114566), t173248, uint32_t(4)); }); });
return undefined;
}
// function 102709
Value w12655(const Call& c) { Globals& G = *now_; (void)c;   const Value p_75950 = c.fn->held_()[0]; const Value n3_75952 = c.fn->held_()[1]; Box* t_75951 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_75953 = c[0]; Value i_75954 = c[1]; 
Value a2_75955 = element(p_75950, Jmod((num(add(i_75954, n3_75952)) - 1.0), num(n3_75952))); Value b_75956 = element(p_75950, Jmod(num(add(i_75954, Value(1.0))), num(n3_75952)));
(void)(t_75951->v = ({ Value t173445 = t_75951->v; add(t173445, ({ Value t173444 = (truthy(i_75954) ? TX(1751) : TX(2295)); add(t173444, (truthy(element(q2_75953, 2.0)) ? glue({f12656(a2_75955, q2_75953), TX(8002), ({ const Value t173440[] = {element(q2_75953, 0.0)}; call(G.N4_3159, undefined, t173440, uint32_t(1)); }), TX(25), ({ const Value t173441[] = {element(q2_75953, 1.0)}; call(G.N4_3159, undefined, t173441, uint32_t(1)); }), TX(183), f12656(b_75956, q2_75953), TX(183)}) : glue({({ const Value t173442[] = {element(q2_75953, 0.0)}; call(G.N4_3159, undefined, t173442, uint32_t(1)); }), TX(25), ({ const Value t173443[] = {element(q2_75953, 1.0)}; call(G.N4_3159, undefined, t173443, uint32_t(1)); }), TX(183)}))); })); }));
return undefined;
}
// nose 104828
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76369 = c[0]; 
(void)({ Value t175673 = ({ const Value t175672[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3161, undefined, t175672, uint32_t(4)); }); f4036(P14_76369, t175673, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175674 = P14_76369; ({ const Value t175675[] = {({ const Value t175676[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3163, undefined, t175676, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t175674, NM(1709), SITE(115287), t175675, uint32_t(4)); }); });
(void)({ const Value t175677 = P14_76369; ({ const Value t175678[] = {TX(1711), ({ const Value t175679[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3161, undefined, t175679, uint32_t(4)); })}; invoke(t175677, NM(217), SITE(115288), t175678, uint32_t(2)); }); });
Value d_76370 = ({ const Value t175680[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175680, uint32_t(7)); });
(void)({ const Value t175681[] = {P14_76369, d_76370, Value(64.0), Value(86.0)}; call(G.hole2_3187, undefined, t175681, uint32_t(4)); });
(void)({ const Value t175682[] = {P14_76369, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1407), Value(0.85), Value(2.2)}; call(G.slats_3186, undefined, t175682, uint32_t(9)); });
(void)({ const Value t175683 = P14_76369; ({ const Value t175684[] = {d_76370, Value(1.1), TX(1407), Value(0.8)}; invoke(t175683, NM(156), SITE(115289), t175684, uint32_t(4)); }); });
(void)({ const Value t175685[] = {P14_76369, ({ const Value t175686[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t175686, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3187, undefined, t175685, uint32_t(4)); });
(void)({ const Value t175687 = P14_76369; ({ const Value t175688[] = {({ const Value t175689[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3163, undefined, t175689, uint32_t(4)); }), TX(1408)}; invoke(t175687, NM(169), SITE(115290), t175688, uint32_t(2)); }); });
(void)f4048(P14_76369, 68.0, 36.0, 3.6);
return undefined;
}
// nose 106142
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76621 = c[0]; 
(void)({ Value t176921 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4056(P14_76621, t176921, TX(35), made(SHAPE(1883), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t176922 = P14_76621; ({ const Value t176923[] = {TX(8220), Value(1.4), TX(1408), Value(0.9)}; invoke(t176922, NM(156), SITE(115670), t176923, uint32_t(4)); }); });
(void)({ const Value t176924 = P14_76621; ({ const Value t176925[] = {({ const Value t176926[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3162, undefined, t176926, uint32_t(5)); }), TX(1408)}; invoke(t176924, NM(169), SITE(115671), t176925, uint32_t(2)); }); });
(void)({ const Value t176927 = P14_76621; ({ const Value t176928[] = {({ const Value t176929[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3162, undefined, t176929, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t176927, NM(169), SITE(115672), t176928, uint32_t(3)); }); });
(void)f4081(P14_76621);
(void)f4080(P14_76621, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t176930 = P14_76621; ({ const Value t176931[] = {({ const Value t176932[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3162, undefined, t176932, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t176930, NM(154), SITE(115673), t176931, uint32_t(2)); }); });
(void)({ const Value t176933 = P14_76621; ({ const Value t176934[] = {({ const Value t176935[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3162, undefined, t176935, uint32_t(5)); }), TX(1430)}; invoke(t176933, NM(169), SITE(115674), t176934, uint32_t(2)); }); });
Value h4_76622 = ({ const Value t176936[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3161, undefined, t176936, uint32_t(6)); });
(void)({ const Value t176937 = P14_76621; ({ const Value t176938[] = {h4_76622, TX(1430)}; invoke(t176937, NM(154), SITE(115675), t176938, uint32_t(2)); }); });
(void)({ const Value t176939 = P14_76621; ({ const Value t176940[] = {h4_76622, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t176939, NM(192), SITE(115676), t176940, uint32_t(4)); }); });
(void)({ const Value t176941 = P14_76621; ({ const Value t176942[] = {h4_76622, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.2), G.SH_3170, Value(0.0)}), listed({Value(0.8), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.4)})})}; invoke(t176941, NM(1708), SITE(115677), t176942, uint32_t(4)); }); });
(void)({ const Value t176943 = P14_76621; ({ const Value t176944[] = {h4_76622, Value(0.6), TX(2299), Value(0.7)}; invoke(t176943, NM(156), SITE(115678), t176944, uint32_t(4)); }); });
Value g_76623 = ({ const Value t176945[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_3164, undefined, t176945, uint32_t(5)); });
(void)({ const Value t176946[] = {P14_76621, g_76623, Value(82.0), Value(144.0)}; call(G.hole2_3187, undefined, t176946, uint32_t(4)); });
(void)({ const Value t176947[] = {P14_76621, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2318), Value(0.6), Value(0.9)}; call(G.slats_3186, undefined, t176947, uint32_t(9)); });
(void)({ const Value t176948 = P14_76621; ({ const Value t176949[] = {g_76623, Value(0.7), TX(1408), Value(0.7)}; invoke(t176948, NM(156), SITE(115679), t176949, uint32_t(4)); }); });
(void)f4036(P14_76621, ({ const Value t176950[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3161, undefined, t176950, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t176951 = P14_76621; ({ const Value t176952[] = {TX(1711), ({ const Value t176953[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3162, undefined, t176953, uint32_t(5)); })}; invoke(t176951, NM(217), SITE(115680), t176952, uint32_t(2)); }); });
Value w_76624 = ({ const Value t176954[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3162, undefined, t176954, uint32_t(5)); });
(void)({ const Value t176955 = P14_76621; ({ const Value t176956[] = {w_76624, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t176955, NM(154), SITE(115681), t176956, uint32_t(2)); }); });
{ double x_76625 = (-24.0);
for (; (x_76625 < 30.0); (void)(x_76625 = (x_76625 + 8.0))) {
(void)({ const Value t176958 = P14_76621; ({ const Value t176959[] = {glue({TX(2295), Value(x_76625), TX(8221), Value(x_76625), TX(8222)}), Value(0.9), TX(1408), Value(0.6)}; invoke(t176958, NM(156), SITE(115682), t176959, uint32_t(4)); }); });
} }
(void)({ const Value t176960 = P14_76621; ({ const Value t176961[] = {w_76624, Value(0.6), TX(1408), Value(0.7)}; invoke(t176960, NM(156), SITE(115683), t176961, uint32_t(4)); }); });
(void)({ const Value t176962 = P14_76621; ({ const Value t176963[] = {({ const Value t176964[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t176964, uint32_t(5)); }), TX(2304)}; invoke(t176962, NM(154), SITE(115684), t176963, uint32_t(2)); }); });
(void)({ const Value t176965 = P14_76621; ({ const Value t176966[] = {({ const Value t176967[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3162, undefined, t176967, uint32_t(5)); }), TX(2318)}; invoke(t176965, NM(154), SITE(115685), t176966, uint32_t(2)); }); });
(void)({ const Value t176968[] = {P14_76621, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3207, undefined, t176968, uint32_t(7)); });
return undefined;
}
// tyre 106358
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76654 = c[0]; Value r_76655 = c[1]; Value w_76656 = c[2]; Value t177166 = c[3]; if (t177166.undef()) t177166 = Value(0.0); Value y_76657 = t177166; 
Value d_76658 = ({ const Value t177167[] = {Value(((-num(w_76656)) / 2.0)), y_76657, Value((num(w_76656) / 2.0)), add(y_76657, Value((2.0 * num(r_76655)))), Value((num(w_76656) * 0.45))}; call(G.bx_3162, undefined, t177167, uint32_t(5)); });
(void)({ const Value t177168 = P14_76654; ({ const Value t177169[] = {d_76658, TX(2338)}; invoke(t177168, NM(154), SITE(115753), t177169, uint32_t(2)); }); });
(void)({ const Value t177170 = P14_76654; ({ const Value t177171[] = {d_76658, Value(((-num(w_76656)) / 2.0)), Value((num(w_76656) / 2.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t177170, NM(1708), SITE(115754), t177171, uint32_t(4)); }); });
if (less(w_76656, Value(8.0), 1)) {
{ double i_76659 = 1.0;
for (; (i_76659 < 9.0); (i_76659 = (i_76659 + 1.0))) {
(void)({ const Value t177173 = P14_76654; ({ const Value t177174[] = {glue({TX(2295), Value((num(w_76656) * 0.12)), TX(25), add(y_76657, Value((({ double t177175 = (num(r_76655) * 2.0); (t177175 * i_76659); }) / 9.0))), TX(2296), Value((num(w_76656) * 0.42)), TX(25), add(add(y_76657, Value((({ double t177176 = (num(r_76655) * 2.0); (t177176 * i_76659); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1408), Value(0.7)}; invoke(t177173, NM(1709), SITE(115755), t177174, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 107110
Value w12985(const Call& c) { (void)c;   const Value P14_76807 = c.fn->held_()[0];   
return f4025(P14_76807, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// moontail 107185
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76817 = c[0]; Value w_76818 = c[1]; Value y_76819 = c[2]; 
Value d_76820 = ({ const Value t178239[] = {Value((-num(w_76818))), y_76819, w_76818, add(y_76819, Value(18.0)), Value(3.0)}; call(G.bx_3162, undefined, t178239, uint32_t(5)); });
(void)({ const Value t178240 = P14_76817; ({ const Value t178241[] = {d_76820, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t178240, NM(154), SITE(116116), t178241, uint32_t(2)); }); });
(void)({ const Value t178242 = P14_76817; ({ const Value t178243[] = {d_76820, y_76819, add(y_76819, Value(18.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178242, NM(192), SITE(116117), t178243, uint32_t(4)); }); });
(void)({ const Value t178244[] = {P14_76817, TX(23), ({ const Value t178245[] = {Value((num(w_76818) - 42.0)), add(y_76819, Value(5.0)), Value((num(w_76818) - 6.0)), add(y_76819, Value(13.0)), Value(3.0)}; call(G.bx_3162, undefined, t178245, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178244, uint32_t(3)); });
(void)({ const Value t178246[] = {P14_76817, TX(1711), ({ const Value t178247[] = {Value((num(w_76818) - 54.0)), add(y_76819, Value(5.0)), Value((num(w_76818) - 47.0)), add(y_76819, Value(13.0)), Value(2.0)}; call(G.bx_3162, undefined, t178247, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178246, uint32_t(3)); });
(void)({ const Value t178248 = P14_76817; ({ const Value t178249[] = {TX(2329), ({ const Value t178250[] = {Value((num(w_76818) - 72.0)), add(y_76819, Value(6.0)), Value((num(w_76818) - 60.0)), add(y_76819, Value(12.0)), Value(2.0)}; call(G.bx_3162, undefined, t178250, uint32_t(5)); })}; invoke(t178248, NM(217), SITE(116118), t178249, uint32_t(2)); }); });
return undefined;
}
// nose 107640
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76914 = c[0]; 
(void)({ const Value t178745[] = {P14_76914, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3284, undefined, t178745, uint32_t(5)); });
(void)({ const Value t178746[] = {P14_76914, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3281, undefined, t178746, uint32_t(5)); });
(void)({ const Value t178747[] = {P14_76914, ({ const Value t178748[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3162, undefined, t178748, uint32_t(4)); }), Value(function(w13035, "", 0, {P14_76914}, 2))}; call(G.inside7_3169, undefined, t178747, uint32_t(3)); });
for (Walk t178749(listed({Value(40.0), Value(84.0)})); t178749.next();) { Value x_76915 = t178749.now();
{
(void)({ const Value t178750 = P14_76914; ({ const Value t178751[] = {({ const Value t178752[] = {Value((num(x_76915) - 9.0)), Value(312.0), add(x_76915, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3162, undefined, t178752, uint32_t(5)); }), TX(1408)}; invoke(t178750, NM(169), SITE(116263), t178751, uint32_t(2)); }); });
(void)({ const Value t178753 = P14_76914; ({ const Value t178754[] = {({ const Value t178755[] = {Value((num(x_76915) - 7.0)), Value(313.4), add(x_76915, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3162, undefined, t178755, uint32_t(5)); }), TX(1591)}; invoke(t178753, NM(169), SITE(116264), t178754, uint32_t(2)); }); });
}
}
return undefined;
}
// paint2 109975
Value w13138(const Call& c) { (void)c;     Value P14_77560 = c[0]; Value d_77561 = c[1]; Value w_77562 = c[2]; Value y02_77563 = c[3]; Value y12_77564 = c[4]; Value belt2_77565 = c[5]; 
(void)({ const Value t183420 = P14_77560; ({ const Value t183421[] = {d_77561}; invoke(t183420, NM(154), SITE(117865), t183421, uint32_t(1)); }); });
(void)({ const Value t183422 = P14_77560; ({ const Value t183423[] = {d_77561, y02_77563, y12_77564, listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.22), TX(1621), Value(0.25)}), listed({Value((({ double t183424 = (num(belt2_77565) - num(y02_77563)); (t183424 / (num(y12_77564) - num(y02_77563))); }) * 0.8)), TX(1430), Value(0.0)}), listed({Value(({ double t183425 = (num(belt2_77565) - num(y02_77563)); (t183425 / (num(y12_77564) - num(y02_77563))); })), TX(1339), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t183426 = (num(belt2_77565) - num(y02_77563)); (t183426 / (num(y12_77564) - num(y02_77563))); }) + 0.12))), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183422, NM(192), SITE(117866), t183423, uint32_t(4)); }); });
(void)({ const Value t183427 = P14_77560; ({ const Value t183428[] = {d_77561, Value(((-num(w_77562)) / 2.0)), Value((num(w_77562) / 2.0)), listed({listed({Value(0.0), TX(1621), Value(0.62)}), listed({Value(0.1), TX(1621), Value(0.16)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.9), TX(1621), Value(0.16)}), listed({Value(1.0), TX(1621), Value(0.62)})})}; invoke(t183427, NM(1708), SITE(117867), t183428, uint32_t(4)); }); });
return undefined;
}
// rear 111042
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77839 = c[0]; 
(void)({ const Value t185631 = P14_77839; ({ const Value t185632[] = {({ const Value t185633[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box5_3321, undefined, t185633, uint32_t(4)); }), TX(1408)}; invoke(t185631, NM(154), SITE(118609), t185632, uint32_t(2)); }); });
(void)({ const Value t185634 = P14_77839; ({ const Value t185635[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t185634, NM(513), SITE(118610), t185635, uint32_t(3)); }); });
(void)({ const Value t185636 = P14_77839; ({ const Value t185637[] = {({ const Value t185638[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box5_3321, undefined, t185638, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t185636, NM(1710), SITE(118611), t185637, uint32_t(4)); }); });
(void)({ const Value t185639 = P14_77839; ({ const Value t185640[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t185639, NM(709), SITE(118612), t185640, uint32_t(4)); }); });
(void)({ const Value t185641[] = {P14_77839, ({ const Value t185642[] = {G.E59r_3356}; call(G.half2_3316, undefined, t185642, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3323, undefined, t185641, uint32_t(6)); });
(void)({ const Value t185643 = P14_77839; ({ const Value t185644[] = {({ const Value t185645[] = {TX(9675)}; call(G.run4_3319, undefined, t185645, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t185643, NM(1709), SITE(118613), t185644, uint32_t(4)); }); });
(void)({ const Value t185646[] = {P14_77839, ({ const Value t185647[] = {TX(9676)}; call(G.half2_3316, undefined, t185647, uint32_t(1)); }), ({ const Value t185648[] = {TX(9677)}; call(G.half2_3316, undefined, t185648, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3325, undefined, t185646, uint32_t(5)); });
(void)({ const Value t185649 = P14_77839; ({ const Value t185650[] = {({ const Value t185651[] = {TX(9678)}; call(G.shut_3318, undefined, t185651, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185649, NM(169), SITE(118614), t185650, uint32_t(3)); }); });
for (Walk t185652(listed({Value(14.0), Value(28.0), Value(42.0)})); t185652.next();) { Value x_77841 = t185652.now();
(void)({ const Value t185653 = P14_77839; ({ const Value t185654[] = {glue({TX(2295), x_77841, TX(9679), Value((num(x_77841) * 1.22)), TX(9680)}), Value(0.7), TX(1408), Value(0.35)}; invoke(t185653, NM(1709), SITE(118615), t185654, uint32_t(4)); }); });
}
(void)({ const Value t185655 = P14_77839; ({ const Value t185656[] = {({ const Value t185657[] = {TX(9681)}; call(G.half2_3316, undefined, t185657, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t185655, NM(192), SITE(118616), t185656, uint32_t(4)); }); });
(void)({ const Value t185658 = P14_77839; ({ const Value t185659[] = {({ const Value t185660[] = {TX(9682)}; call(G.run4_3319, undefined, t185660, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t185658, NM(1709), SITE(118617), t185659, uint32_t(4)); }); });
(void)({ const Value t185661 = P14_77839; ({ const Value t185662[] = {({ const Value t185663[] = {TX(9683)}; call(G.arch_3317, undefined, t185663, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t185661, NM(156), SITE(118618), t185662, uint32_t(4)); }); });
(void)({ const Value t185664 = P14_77839; ({ const Value t185665[] = {({ const Value t185666[] = {TX(9684)}; call(G.half2_3316, undefined, t185666, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t185664, NM(192), SITE(118619), t185665, uint32_t(4)); }); });
Value w_77840 = ({ const Value t185667[] = {TX(9685)}; call(G.half2_3316, undefined, t185667, uint32_t(1)); });
(void)({ const Value t185668 = P14_77839; ({ const Value t185669[] = {w_77840}; invoke(t185668, NM(154), SITE(118620), t185669, uint32_t(1)); }); });
(void)({ const Value t185670 = P14_77839; ({ const Value t185671[] = {w_77840, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(0.72), TX(1339), Value(0.1)}), listed({Value(0.86), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t185670, NM(192), SITE(118621), t185671, uint32_t(4)); }); });
(void)({ const Value t185672 = P14_77839; ({ const Value t185673[] = {w_77840, Value(0.4), TX(2299), Value(0.6)}; invoke(t185672, NM(156), SITE(118622), t185673, uint32_t(4)); }); });
(void)({ const Value t185674 = P14_77839; ({ const Value t185675[] = {({ const Value t185676[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box5_3321, undefined, t185676, uint32_t(5)); }), TX(1408)}; invoke(t185674, NM(154), SITE(118623), t185675, uint32_t(2)); }); });
(void)({ const Value t185677 = P14_77839; ({ const Value t185678[] = {TX(1405), ({ const Value t185679[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t185679, uint32_t(5)); }), TX(8024)}; invoke(t185677, NM(217), SITE(118624), t185678, uint32_t(3)); }); });
(void)({ const Value t185680 = P14_77839; ({ const Value t185681[] = {({ const Value t185682[] = {TX(9686)}; call(G.half2_3316, undefined, t185682, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185680, NM(192), SITE(118625), t185681, uint32_t(4)); }); });
(void)({ const Value t185683 = P14_77839; ({ const Value t185684[] = {TX(23), ({ const Value t185685[] = {TX(9687)}; call(G.shut_3318, undefined, t185685, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t185683, NM(217), SITE(118626), t185684, uint32_t(3)); }); });
(void)({ const Value t185686 = P14_77839; ({ const Value t185687[] = {TX(1711), ({ const Value t185688[] = {TX(9688)}; call(G.shut_3318, undefined, t185688, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t185686, NM(217), SITE(118627), t185687, uint32_t(3)); }); });
(void)({ const Value t185689[] = {P14_77839, ({ const Value t185690[] = {TX(9688)}; call(G.shut_3318, undefined, t185690, uint32_t(1)); })}; call(G.redTurn_3339, undefined, t185689, uint32_t(2)); });
(void)({ const Value t185691 = P14_77839; ({ const Value t185692[] = {TX(2329), ({ const Value t185693[] = {TX(9689)}; call(G.shut_3318, undefined, t185693, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t185691, NM(217), SITE(118628), t185692, uint32_t(3)); }); });
for (Walk t185694(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t185694.next();) { Value y_77842 = t185694.now();
{
(void)({ const Value t185695 = P14_77839; ({ const Value t185696[] = {({ const Value t185697[] = {glue({TX(9690), y_77842, TX(9691), add(y_77842, Value(1.4)), TX(8391), Value((81.2 - ((num(y_77842) - 60.0) * 0.09))), TX(25), add(y_77842, Value(1.4)), TX(8391), Value((81.3 - ((num(y_77842) - 60.0) * 0.09))), TX(25), y_77842, TX(1380)})}; call(G.shut_3318, undefined, t185697, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t185695, NM(169), SITE(118629), t185696, uint32_t(2)); }); });
(void)({ const Value t185698 = P14_77839; ({ const Value t185699[] = {({ const Value t185700[] = {glue({TX(9690), y_77842, TX(9691), add(y_77842, Value(1.4)), TX(8391), Value((81.2 - ((num(y_77842) - 60.0) * 0.09))), TX(25), add(y_77842, Value(1.4)), TX(8391), Value((81.3 - ((num(y_77842) - 60.0) * 0.09))), TX(25), y_77842, TX(1380)})}; call(G.shut_3318, undefined, t185700, uint32_t(1)); }), y_77842, add(y_77842, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t185698, NM(1710), SITE(118630), t185699, uint32_t(4)); }); });
}
}
(void)({ const Value t185701 = P14_77839; ({ const Value t185702[] = {({ const Value t185703[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3321, undefined, t185703, uint32_t(4)); }), TX(1408)}; invoke(t185701, NM(169), SITE(118631), t185702, uint32_t(2)); }); });
(void)({ const Value t185704 = P14_77839; ({ const Value t185705[] = {({ const Value t185706[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3321, undefined, t185706, uint32_t(4)); }), TX(1408)}; invoke(t185704, NM(169), SITE(118632), t185705, uint32_t(2)); }); });
(void)({ const Value t185707 = P14_77839; ({ const Value t185708[] = {({ const Value t185709[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box5_3321, undefined, t185709, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1621)})})}; invoke(t185707, NM(192), SITE(118633), t185708, uint32_t(4)); }); });
(void)({ const Value t185710 = P14_77839; ({ const Value t185711[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t185710, NM(542), SITE(118634), t185711, uint32_t(4)); }); });
(void)({ const Value t185712 = P14_77839; ({ const Value t185713[] = {({ const Value t185714[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3320, undefined, t185714, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t185712, NM(154), SITE(118635), t185713, uint32_t(3)); }); });
(void)({ const Value t185715 = P14_77839; ({ const Value t185716[] = {({ const Value t185717[] = {TX(9692)}; call(G.half2_3316, undefined, t185717, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(0.85), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185715, NM(192), SITE(118636), t185716, uint32_t(4)); }); });
(void)({ const Value t185718 = P14_77839; ({ const Value t185719[] = {({ const Value t185720[] = {TX(9693)}; call(G.arch_3317, undefined, t185720, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t185718, NM(156), SITE(118637), t185719, uint32_t(4)); }); });
for (Walk t185721(listed({Value(55.4), Value(52.0), Value(48.6)})); t185721.next();) { Value y_77843 = t185721.now();
(void)({ const Value t185722 = P14_77839; ({ const Value t185723[] = {({ const Value t185724[] = {glue({TX(8615), y_77843, TX(9694), y_77843, TX(9695), Value((num(y_77843) - 1.0))})}; call(G.arch_3317, undefined, t185724, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185722, NM(156), SITE(118638), t185723, uint32_t(4)); }); });
}
(void)({ const Value t185725 = P14_77839; ({ const Value t185726[] = {({ const Value t185727[] = {TX(9696)}; call(G.arch_3317, undefined, t185727, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.25)}; invoke(t185725, NM(156), SITE(118639), t185726, uint32_t(4)); }); });
(void)({ const Value t185728 = P14_77839; ({ const Value t185729[] = {({ const Value t185730[] = {TX(9697)}; call(G.arch_3317, undefined, t185730, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185728, NM(156), SITE(118640), t185729, uint32_t(4)); }); });
(void)({ const Value t185731 = P14_77839; ({ const Value t185732[] = {({ const Value t185733[] = {TX(9698)}; call(G.half2_3316, undefined, t185733, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.18)})})}; invoke(t185731, NM(192), SITE(118641), t185732, uint32_t(4)); }); });
(void)({ const Value t185734 = P14_77839; ({ const Value t185735[] = {({ const Value t185736[] = {TX(9699)}; call(G.run4_3319, undefined, t185736, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185734, NM(1709), SITE(118642), t185735, uint32_t(4)); }); });
return undefined;
}
// rear 112036
Value w13224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78002 = c[0]; 
(void)({ const Value t187661[] = {P14_78002, ({ const Value t187662[] = {TX(10049)}; call(G.run4_3319, undefined, t187662, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3343, undefined, t187661, uint32_t(4)); });
(void)({ const Value t187663[] = {P14_78002, TX(10050), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187663, uint32_t(5)); });
(void)({ const Value t187664 = P14_78002; ({ const Value t187665[] = {({ const Value t187666[] = {TX(10051)}; call(G.run4_3319, undefined, t187666, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t187664, NM(1709), SITE(119279), t187665, uint32_t(4)); }); });
(void)({ const Value t187667 = P14_78002; ({ const Value t187668[] = {({ const Value t187669[] = {TX(10052)}; call(G.half2_3316, undefined, t187669, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187667, NM(154), SITE(119280), t187668, uint32_t(2)); }); });
Value t_78003 = ({ const Value t187670[] = {TX(10053)}; call(G.half2_3316, undefined, t187670, uint32_t(1)); });
(void)({ const Value t187671 = P14_78002; ({ const Value t187672[] = {t_78003}; invoke(t187671, NM(154), SITE(119281), t187672, uint32_t(1)); }); });
(void)({ const Value t187673 = P14_78002; ({ const Value t187674[] = {t_78003, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t187673, NM(192), SITE(119282), t187674, uint32_t(4)); }); });
(void)({ const Value t187675 = P14_78002; ({ const Value t187676[] = {TX(10054), Value(2.0), TX(2317), Value(1.0)}; invoke(t187675, NM(1709), SITE(119283), t187676, uint32_t(4)); }); });
(void)({ const Value t187677[] = {P14_78002, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187677, uint32_t(3)); });
(void)({ const Value t187678[] = {P14_78002, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187678, uint32_t(2)); });
(void)({ const Value t187679[] = {P14_78002, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3335, undefined, t187679, uint32_t(2)); });
(void)({ const Value t187680[] = {P14_78002, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187680, uint32_t(3)); });
(void)({ const Value t187681[] = {P14_78002, Value(154.0)}; call(G.hat2_3338, undefined, t187681, uint32_t(2)); });
(void)({ const Value t187682[] = {P14_78002, ({ const Value t187683[] = {TX(10055)}; call(G.half2_3316, undefined, t187683, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3336, undefined, t187682, uint32_t(4)); });
(void)({ const Value t187684 = P14_78002; ({ const Value t187685[] = {({ const Value t187686[] = {TX(10056)}; call(G.shut_3318, undefined, t187686, uint32_t(1)); }), TX(1551)}; invoke(t187684, NM(169), SITE(119284), t187685, uint32_t(2)); }); });
(void)({ const Value t187687 = P14_78002; ({ const Value t187688[] = {({ const Value t187689[] = {TX(10056)}; call(G.shut_3318, undefined, t187689, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t187687, NM(1710), SITE(119285), t187688, uint32_t(4)); }); });
(void)({ const Value t187690 = P14_78002; ({ const Value t187691[] = {({ const Value t187692[] = {TX(10056)}; call(G.shut_3318, undefined, t187692, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187690, NM(1709), SITE(119286), t187691, uint32_t(4)); }); });
(void)({ const Value t187693 = P14_78002; ({ const Value t187694[] = {({ const Value t187695[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187695, uint32_t(3)); }), TX(2317)}; invoke(t187693, NM(154), SITE(119287), t187694, uint32_t(2)); }); });
(void)({ const Value t187696 = P14_78002; ({ const Value t187697[] = {({ const Value t187698[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187698, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187696, NM(192), SITE(119288), t187697, uint32_t(4)); }); });
(void)({ const Value t187699 = P14_78002; ({ const Value t187700[] = {({ const Value t187701[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187701, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t187699, NM(156), SITE(119289), t187700, uint32_t(4)); }); });
(void)({ const Value t187702 = P14_78002; ({ const Value t187703[] = {({ const Value t187704[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3320, undefined, t187704, uint32_t(3)); }), TX(1408)}; invoke(t187702, NM(154), SITE(119290), t187703, uint32_t(2)); }); });
(void)({ const Value t187705 = P14_78002; ({ const Value t187706[] = {({ const Value t187707[] = {TX(10057)}; call(G.shut_3318, undefined, t187707, uint32_t(1)); }), TX(2336)}; invoke(t187705, NM(169), SITE(119291), t187706, uint32_t(2)); }); });
(void)({ const Value t187708 = P14_78002; ({ const Value t187709[] = {({ const Value t187710[] = {TX(10057)}; call(G.shut_3318, undefined, t187710, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t187708, NM(1710), SITE(119292), t187709, uint32_t(4)); }); });
(void)({ const Value t187711 = P14_78002; ({ const Value t187712[] = {({ const Value t187713[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3320, undefined, t187713, uint32_t(3)); }), TX(2317)}; invoke(t187711, NM(169), SITE(119293), t187712, uint32_t(2)); }); });
(void)({ const Value t187714 = P14_78002; ({ const Value t187715[] = {({ const Value t187716[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box5_3321, undefined, t187716, uint32_t(5)); }), TX(2317)}; invoke(t187714, NM(154), SITE(119294), t187715, uint32_t(2)); }); });
(void)({ const Value t187717[] = {P14_78002, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3342, undefined, t187717, uint32_t(4)); });
(void)({ const Value t187718 = P14_78002; ({ const Value t187719[] = {({ const Value t187720[] = {TX(10058)}; call(G.half2_3316, undefined, t187720, uint32_t(1)); }), ({ const Value t187721[] = {P14_78002}; call(G.second_3344, undefined, t187721, uint32_t(1)); })}; invoke(t187718, NM(154), SITE(119295), t187719, uint32_t(2)); }); });
Value b_78004 = ({ const Value t187722[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box5_3321, undefined, t187722, uint32_t(5)); });
(void)({ const Value t187723 = P14_78002; ({ const Value t187724[] = {b_78004, ({ const Value t187725[] = {P14_78002}; call(G.second_3344, undefined, t187725, uint32_t(1)); })}; invoke(t187723, NM(154), SITE(119296), t187724, uint32_t(2)); }); });
(void)({ const Value t187726 = P14_78002; ({ const Value t187727[] = {b_78004, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187726, NM(192), SITE(119297), t187727, uint32_t(4)); }); });
(void)({ const Value t187728 = P14_78002; ({ const Value t187729[] = {b_78004, Value(0.4), TX(1408), Value(0.6)}; invoke(t187728, NM(156), SITE(119298), t187729, uint32_t(4)); }); });
(void)({ const Value t187730 = P14_78002; ({ const Value t187731[] = {TX(10059), Value(0.35), TX(1408), Value(0.5)}; invoke(t187730, NM(156), SITE(119299), t187731, uint32_t(4)); }); });
Value g_78005 = ({ const Value t187732[] = {TX(10060)}; call(G.half2_3316, undefined, t187732, uint32_t(1)); });
(void)({ const Value t187733 = P14_78002; ({ const Value t187734[] = {g_78005}; invoke(t187733, NM(154), SITE(119300), t187734, uint32_t(1)); }); });
(void)({ const Value t187735 = P14_78002; ({ const Value t187736[] = {g_78005, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1621), Value(0.9)}), listed({Value(0.24), TX(1621), Value(0.5)}), listed({Value(0.3), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t187735, NM(192), SITE(119301), t187736, uint32_t(4)); }); });
(void)({ const Value t187737 = P14_78002; ({ const Value t187738[] = {g_78005, Value(0.4), TX(2299), Value(0.7)}; invoke(t187737, NM(156), SITE(119302), t187738, uint32_t(4)); }); });
(void)({ const Value t187739 = P14_78002; ({ const Value t187740[] = {TX(23), ({ const Value t187741[] = {TX(10061)}; call(G.shut_3318, undefined, t187741, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t187739, NM(217), SITE(119303), t187740, uint32_t(3)); }); });
return undefined;
}
// round11 112366
Value w13241(const Call& c) { (void)c;     Value P14_78088 = c[0]; Value d_78089 = c[1]; Value w_78090 = c[2]; Value y02_78091 = c[3]; Value y12_78092 = c[4]; Value t188241 = c[5]; if (t188241.undef()) t188241 = Value(1.0); Value k_78093 = t188241; 
(void)({ const Value t188242 = P14_78088; ({ const Value t188243[] = {d_78089, y02_78091, y12_78092, listed({listed({Value(0.0), TX(1621), Value((0.7 * num(k_78093)))}), listed({Value(0.2), TX(1621), Value((0.24 * num(k_78093)))}), listed({Value(0.46), TX(1621), Value(0.0)}), listed({Value(0.74), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value((0.4 * num(k_78093)))})})}; invoke(t188242, NM(192), SITE(119476), t188243, uint32_t(4)); }); });
for (Walk t188244(listed({Value(1.0), Value((-1.0))})); t188244.next();) { Value s2_78094 = t188244.now();
(void)({ const Value t188245 = P14_78088; ({ const Value t188246[] = {d_78089, Value(((num(s2_78094) * num(w_78090)) * 0.7)), Value((num(s2_78094) * num(w_78090))), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.6), TX(1621), Value((0.16 * num(k_78093)))}), listed({Value(1.0), TX(1621), Value((0.55 * num(k_78093)))})})}; invoke(t188245, NM(1708), SITE(119477), t188246, uint32_t(4)); }); });
}
return undefined;
}
// rear 113709
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78384 = c[0]; 
Value D9_78385 = ({ const Value t190471[] = {G.B23_3394}; call(G.sym_3368, undefined, t190471, uint32_t(1)); }); Value T4_78386 = (truthy(get(get(P14_78384, NM(80), SITE(120370)), NM(1025), SITE(120371))) ? TX(2349) : TX(1430));
(void)({ const Value t190472 = P14_78384; ({ const Value t190473[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t190472, NM(513), SITE(120372), t190473, uint32_t(3)); }); });
(void)({ const Value t190474 = P14_78384; ({ const Value t190475[] = {TX(10647), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t190474, NM(154), SITE(120373), t190475, uint32_t(2)); }); });
(void)({ const Value t190476 = P14_78384; ({ const Value t190477[] = {TX(10648), Value(0.5), TX(2318), Value(0.7)}; invoke(t190476, NM(156), SITE(120374), t190477, uint32_t(4)); }); });
(void)({ const Value t190478 = P14_78384; ({ const Value t190479[] = {D9_78385, T4_78386}; invoke(t190478, NM(154), SITE(120375), t190479, uint32_t(2)); }); });
(void)f13295(D9_78385, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_78384);
(void)({ const Value t190480 = P14_78384; ({ const Value t190481[] = {TX(10649), TX(1408), Value(0.6)}; invoke(t190480, NM(154), SITE(120376), t190481, uint32_t(3)); }); });
(void)({ const Value t190482 = P14_78384; ({ const Value t190483[] = {TX(10650), TX(1430)}; invoke(t190482, NM(169), SITE(120377), t190483, uint32_t(2)); }); });
(void)({ const Value t190484 = P14_78384; ({ const Value t190485[] = {TX(10650), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190484, NM(1710), SITE(120378), t190485, uint32_t(4)); }); });
(void)({ const Value t190486 = P14_78384; ({ const Value t190487[] = {TX(10651), Value(0.4), TX(1408), Value(0.4)}; invoke(t190486, NM(1709), SITE(120379), t190487, uint32_t(4)); }); });
Value C3_78388 = TX(10652);
(void)({ const Value t190488 = P14_78384; ({ const Value t190489[] = {C3_78388, TX(1430)}; invoke(t190488, NM(169), SITE(120380), t190489, uint32_t(2)); }); });
(void)({ const Value t190490 = P14_78384; ({ const Value t190491[] = {TX(10653), T4_78386}; invoke(t190490, NM(169), SITE(120381), t190491, uint32_t(2)); }); });
(void)({ const Value t190492 = P14_78384; ({ const Value t190493[] = {C3_78388, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t190492, NM(1710), SITE(120382), t190493, uint32_t(4)); }); });
(void)({ const Value t190494 = P14_78384; ({ const Value t190495[] = {TX(10654), TX(1408)}; invoke(t190494, NM(169), SITE(120383), t190495, uint32_t(2)); }); });
{ double i_78396 = 0.0;
for (; (i_78396 < 4.0); (i_78396 = (i_78396 + 1.0))) {
(void)({ const Value t190497 = P14_78384; ({ const Value t190498[] = {glue({TX(2295), Value((62.6 - i_78396)), TX(25), Value((55.6 - (i_78396 * 7.0))), TX(10655)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t190497, NM(1709), SITE(120384), t190498, uint32_t(4)); }); });
} }
(void)({ const Value t190499 = P14_78384; ({ const Value t190500[] = {C3_78388, Value(0.4), TX(2299), Value(0.7)}; invoke(t190499, NM(1709), SITE(120385), t190500, uint32_t(4)); }); });
Value O2_78389 = TX(10656);
(void)({ const Value t190501 = P14_78384; ({ const Value t190502[] = {O2_78389, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t190501, NM(154), SITE(120386), t190502, uint32_t(2)); }); });
(void)({ const Value t190503 = P14_78384; ({ const Value t190504[] = {O2_78389, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2318), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t190503, NM(192), SITE(120387), t190504, uint32_t(4)); }); });
(void)({ const Value t190505 = P14_78384; ({ const Value t190506[] = {TX(10657), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t190505, NM(154), SITE(120388), t190506, uint32_t(2)); }); });
(void)({ const Value t190507 = P14_78384; ({ const Value t190508[] = {({ const Value t190509[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3370, undefined, t190509, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t190507, NM(154), SITE(120389), t190508, uint32_t(2)); }); });
(void)({ const Value t190510 = P14_78384; ({ const Value t190511[] = {({ const Value t190512[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3370, undefined, t190512, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t190510, NM(156), SITE(120390), t190511, uint32_t(4)); }); });
(void)({ const Value t190513 = P14_78384; ({ const Value t190514[] = {({ const Value t190515[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3370, undefined, t190515, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t190513, NM(154), SITE(120391), t190514, uint32_t(2)); }); });
(void)({ const Value t190516 = P14_78384; ({ const Value t190517[] = {TX(10658), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t190516, NM(1709), SITE(120392), t190517, uint32_t(4)); }); });
(void)({ const Value t190518 = P14_78384; ({ const Value t190519[] = {TX(10659), Value(0.4), TX(2336), Value(0.6)}; invoke(t190518, NM(1709), SITE(120393), t190519, uint32_t(4)); }); });
(void)({ const Value t190520 = P14_78384; ({ const Value t190521[] = {TX(10660), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t190520, NM(1709), SITE(120394), t190521, uint32_t(4)); }); });
(void)({ const Value t190522 = P14_78384; ({ const Value t190523[] = {TX(10661), TX(2336)}; invoke(t190522, NM(154), SITE(120395), t190523, uint32_t(2)); }); });
(void)({ const Value t190524 = P14_78384; ({ const Value t190525[] = {TX(10662), Value(0.4), TX(2299), Value(0.7)}; invoke(t190524, NM(156), SITE(120396), t190525, uint32_t(4)); }); });
(void)({ const Value t190526 = P14_78384; ({ const Value t190527[] = {({ const Value t190528[] = {Value(41.0), Value(52.8), Value(7.4), Value(4.8), Value(0.6)}; call(G.box6_3371, undefined, t190528, uint32_t(5)); }), TX(2336)}; invoke(t190526, NM(169), SITE(120397), t190527, uint32_t(2)); }); });
(void)({ const Value t190529 = P14_78384; ({ const Value t190530[] = {TX(1711), ({ const Value t190531[] = {Value(41.0), Value(52.8), Value(6.0), Value(3.6), Value(0.5)}; call(G.box6_3371, undefined, t190531, uint32_t(5)); })}; invoke(t190529, NM(217), SITE(120398), t190530, uint32_t(2)); }); });
(void)({ const Value t190532 = P14_78384; ({ const Value t190533[] = {({ const Value t190534[] = {Value(40.0), Value(47.0), Value(15.6), Value(6.4), Value(0.8)}; call(G.box6_3371, undefined, t190534, uint32_t(5)); }), TX(2336)}; invoke(t190532, NM(169), SITE(120399), t190533, uint32_t(2)); }); });
(void)({ const Value t190535 = P14_78384; ({ const Value t190536[] = {TX(23), ({ const Value t190537[] = {Value(40.0), Value(47.0), Value(14.0), Value(5.0), Value(0.5)}; call(G.box6_3371, undefined, t190537, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t190535, NM(217), SITE(120400), t190536, uint32_t(3)); }); });
(void)({ const Value t190538 = P14_78384; ({ const Value t190539[] = {TX(10663), Value(0.4), TX(8024), Value(0.8)}; invoke(t190538, NM(1709), SITE(120401), t190539, uint32_t(4)); }); });
if (!truthy(get(get(P14_78384, NM(80), SITE(120402)), NM(946), SITE(120403)))) {
{
(void)({ const Value t190540 = P14_78384; ({ const Value t190541[] = {TX(10664), Value(1.6), TX(1408), Value(1.0)}; invoke(t190540, NM(1709), SITE(120404), t190541, uint32_t(4)); }); });
(void)({ const Value t190542 = P14_78384; ({ const Value t190543[] = {TX(10665), Value(0.35), TX(2318), Value(0.8)}; invoke(t190542, NM(1709), SITE(120405), t190543, uint32_t(4)); }); });
Value W6_78397 = TX(10666);
(void)({ const Value t190544 = P14_78384; ({ const Value t190545[] = {W6_78397, TX(1430)}; invoke(t190544, NM(154), SITE(120406), t190545, uint32_t(2)); }); });
(void)({ const Value t190546 = P14_78384; ({ const Value t190547[] = {W6_78397, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1400), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.3)}), listed({Value(0.8), TX(1430), Value(0.0)}), listed({Value(0.9), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t190546, NM(192), SITE(120407), t190547, uint32_t(4)); }); });
(void)({ const Value t190548 = P14_78384; ({ const Value t190549[] = {W6_78397, Value(0.4), TX(2299), Value(0.7)}; invoke(t190548, NM(156), SITE(120408), t190549, uint32_t(4)); }); });
(void)({ const Value t190550 = P14_78384; ({ const Value t190551[] = {TX(10667), Value(0.4), TX(2299), Value(0.4)}; invoke(t190550, NM(156), SITE(120409), t190551, uint32_t(4)); }); });
for (Walk t190552(listed({Value(1.0), Value((-1.0))})); t190552.next();) { Value s2_78398 = t190552.now();
{
(void)({ const Value t190553 = P14_78384; ({ const Value t190554[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), TX(1430)}; invoke(t190553, NM(154), SITE(120410), t190554, uint32_t(2)); }); });
(void)({ const Value t190555 = P14_78384; ({ const Value t190556[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), TX(1400), Value(0.3)}; invoke(t190555, NM(154), SITE(120411), t190556, uint32_t(3)); }); });
(void)({ const Value t190557 = P14_78384; ({ const Value t190558[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), Value(0.35), TX(2299), Value(0.7)}; invoke(t190557, NM(156), SITE(120412), t190558, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t190559 = P14_78384; ({ const Value t190560[] = {TX(10671), TX(1430)}; invoke(t190559, NM(169), SITE(120413), t190560, uint32_t(2)); }); });
(void)({ const Value t190561 = P14_78384; ({ const Value t190562[] = {TX(10672), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t190561, NM(169), SITE(120414), t190562, uint32_t(2)); }); });
return undefined;
}
// front 117592
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79458 = c[0]; 
(void)({ const Value t197265 = P14_79458; ({ const Value t197266[] = {({ const Value t197267[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box5_3321, undefined, t197267, uint32_t(4)); }), TX(1408)}; invoke(t197265, NM(154), SITE(122990), t197266, uint32_t(2)); }); });
(void)({ const Value t197268 = P14_79458; ({ const Value t197269[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t197268, NM(513), SITE(122991), t197269, uint32_t(3)); }); });
(void)({ const Value t197270[] = {P14_79458, ({ const Value t197271[] = {G.E47f_3453}; call(G.half2_3316, undefined, t197271, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3323, undefined, t197270, uint32_t(6)); });
(void)({ const Value t197272 = P14_79458; ({ const Value t197273[] = {({ const Value t197274[] = {TX(11980)}; call(G.half2_3316, undefined, t197274, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t197272, NM(192), SITE(122992), t197273, uint32_t(4)); }); });
(void)({ const Value t197275[] = {P14_79458, ({ const Value t197276[] = {TX(11981)}; call(G.half2_3316, undefined, t197276, uint32_t(1)); }), ({ const Value t197277[] = {TX(11982)}; call(G.half2_3316, undefined, t197277, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3325, undefined, t197275, uint32_t(5)); });
(void)({ const Value t197278 = P14_79458; ({ const Value t197279[] = {({ const Value t197280[] = {TX(11983)}; call(G.run4_3319, undefined, t197280, uint32_t(1)); }), Value(0.8), TX(1407), Value(0.85)}; invoke(t197278, NM(1709), SITE(122993), t197279, uint32_t(4)); }); });
(void)({ const Value t197281 = P14_79458; ({ const Value t197282[] = {({ const Value t197283[] = {TX(11984)}; call(G.shut_3318, undefined, t197283, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t197281, NM(169), SITE(122994), t197282, uint32_t(3)); }); });
(void)({ const Value t197284 = P14_79458; ({ const Value t197285[] = {({ const Value t197286[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box5_3321, undefined, t197286, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t197284, NM(154), SITE(122995), t197285, uint32_t(3)); }); });
(void)({ const Value t197287 = P14_79458; ({ const Value t197288[] = {({ const Value t197289[] = {TX(11985)}; call(G.run4_3319, undefined, t197289, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197287, NM(156), SITE(122996), t197288, uint32_t(4)); }); });
(void)({ const Value t197290 = P14_79458; ({ const Value t197291[] = {({ const Value t197292[] = {TX(11986)}; call(G.run4_3319, undefined, t197292, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197290, NM(156), SITE(122997), t197291, uint32_t(4)); }); });
(void)({ const Value t197293 = P14_79458; ({ const Value t197294[] = {({ const Value t197295[] = {TX(11987)}; call(G.half2_3316, undefined, t197295, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.42)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.08)})})}; invoke(t197293, NM(192), SITE(122998), t197294, uint32_t(4)); }); });
(void)({ const Value t197296 = P14_79458; ({ const Value t197297[] = {({ const Value t197298[] = {TX(11988)}; call(G.run4_3319, undefined, t197298, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t197296, NM(1709), SITE(122999), t197297, uint32_t(4)); }); });
(void)({ const Value t197299 = P14_79458; ({ const Value t197300[] = {({ const Value t197301[] = {TX(11989)}; call(G.shut_3318, undefined, t197301, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t197299, NM(1710), SITE(123000), t197300, uint32_t(4)); }); });
if (truthy(({ const Value t197302[] = {P14_79458}; call(G.LIT4_3331, undefined, t197302, uint32_t(1)); }))) {
{
(void)({ const Value t197303 = P14_79458; ({ const Value t197304[] = {({ const Value t197305[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box5_3321, undefined, t197305, uint32_t(5)); }), TX(1408)}; invoke(t197303, NM(169), SITE(123001), t197304, uint32_t(2)); }); });
(void)({ const Value t197306 = P14_79458; ({ const Value t197307[] = {({ const Value t197308[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box5_3321, undefined, t197308, uint32_t(5)); }), TX(1430)}; invoke(t197306, NM(169), SITE(123002), t197307, uint32_t(2)); }); });
(void)({ const Value t197309 = P14_79458; ({ const Value t197310[] = {TX(166), ({ const Value t197311[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3320, undefined, t197311, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t197309, NM(217), SITE(123003), t197310, uint32_t(3)); }); });
(void)({ const Value t197312 = P14_79458; ({ const Value t197313[] = {({ const Value t197314[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3320, undefined, t197314, uint32_t(3)); }), Value(0.9), TX(1407), Value(0.9)}; invoke(t197312, NM(1709), SITE(123004), t197313, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t197315 = P14_79458; ({ const Value t197316[] = {({ const Value t197317[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3321, undefined, t197317, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197315, NM(1710), SITE(123005), t197316, uint32_t(4)); }); });
(void)({ const Value t197318 = P14_79458; ({ const Value t197319[] = {({ const Value t197320[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3321, undefined, t197320, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197318, NM(1709), SITE(123006), t197319, uint32_t(4)); }); });
}
}
(void)({ const Value t197321 = P14_79458; ({ const Value t197322[] = {({ const Value t197323[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3320, undefined, t197323, uint32_t(4)); }), TX(1408), Value(0.9)}; invoke(t197321, NM(169), SITE(123007), t197322, uint32_t(3)); }); });
(void)({ const Value t197324 = P14_79458; ({ const Value t197325[] = {TX(1711), TX(11990), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t197324, NM(217), SITE(123008), t197325, uint32_t(3)); }); });
(void)({ const Value t197326 = P14_79458; ({ const Value t197327[] = {TX(8000), TX(11991), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t197326, NM(217), SITE(123009), t197327, uint32_t(3)); }); });
(void)({ const Value t197328 = P14_79458; ({ const Value t197329[] = {TX(11992), Value(0.4), TX(1551), Value(0.25)}; invoke(t197328, NM(1709), SITE(123010), t197329, uint32_t(4)); }); });
(void)({ const Value t197330 = P14_79458; ({ const Value t197331[] = {({ const Value t197332[] = {TX(11993)}; call(G.half2_3316, undefined, t197332, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1407)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t197330, NM(192), SITE(123011), t197331, uint32_t(4)); }); });
(void)({ const Value t197333 = P14_79458; ({ const Value t197334[] = {({ const Value t197335[] = {TX(11994)}; call(G.half2_3316, undefined, t197335, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197333, NM(192), SITE(123012), t197334, uint32_t(4)); }); });
(void)({ const Value t197336 = P14_79458; ({ const Value t197337[] = {({ const Value t197338[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box5_3321, undefined, t197338, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197336, NM(169), SITE(123013), t197337, uint32_t(2)); }); });
for (Walk t197339(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t197339.next();) { Value y_79459 = t197339.now();
(void)({ const Value t197340 = P14_79458; ({ const Value t197341[] = {glue({TX(11995), y_79459, TX(9437)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t197340, NM(1709), SITE(123014), t197341, uint32_t(4)); }); });
}
(void)({ const Value t197342 = P14_79458; ({ const Value t197343[] = {({ const Value t197344[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3320, undefined, t197344, uint32_t(3)); }), TX(1408)}; invoke(t197342, NM(169), SITE(123015), t197343, uint32_t(2)); }); });
(void)({ const Value t197345 = P14_79458; ({ const Value t197346[] = {({ const Value t197347[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197347, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t197345, NM(169), SITE(123016), t197346, uint32_t(2)); }); });
(void)({ const Value t197348 = P14_79458; ({ const Value t197349[] = {({ const Value t197350[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197350, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t197348, NM(1710), SITE(123017), t197349, uint32_t(4)); }); });
(void)({ const Value t197351 = P14_79458; ({ const Value t197352[] = {({ const Value t197353[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197353, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.8)}; invoke(t197351, NM(1709), SITE(123018), t197352, uint32_t(4)); }); });
(void)({ const Value t197354 = P14_79458; ({ const Value t197355[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t197354, NM(542), SITE(123019), t197355, uint32_t(4)); }); });
(void)({ const Value t197356 = P14_79458; ({ const Value t197357[] = {({ const Value t197358[] = {TX(11996)}; call(G.half2_3316, undefined, t197358, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t197356, NM(192), SITE(123020), t197357, uint32_t(4)); }); });
(void)({ const Value t197359 = P14_79458; ({ const Value t197360[] = {({ const Value t197361[] = {TX(11997)}; call(G.arch_3317, undefined, t197361, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.7)}; invoke(t197359, NM(156), SITE(123021), t197360, uint32_t(4)); }); });
(void)({ const Value t197362 = P14_79458; ({ const Value t197363[] = {({ const Value t197364[] = {TX(11998)}; call(G.run4_3319, undefined, t197364, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197362, NM(1709), SITE(123022), t197363, uint32_t(4)); }); });
return undefined;
}
// front 118911
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79744 = c[0]; 
(void)({ const Value t199876 = P14_79744; ({ const Value t199877[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t199876, NM(513), SITE(123887), t199877, uint32_t(3)); }); });
if (!truthy(get(get(P14_79744, NM(80), SITE(123888)), NM(946), SITE(123889)))) {
{
Value W6_79753 = TX(12472);
(void)({ const Value t199878 = P14_79744; ({ const Value t199879[] = {W6_79753, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199878, NM(154), SITE(123890), t199879, uint32_t(2)); }); });
(void)({ const Value t199880 = P14_79744; ({ const Value t199881[] = {W6_79753, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199880, NM(192), SITE(123891), t199881, uint32_t(4)); }); });
(void)({ const Value t199882 = P14_79744; ({ const Value t199883[] = {TX(12471), TX(1430)}; invoke(t199882, NM(169), SITE(123892), t199883, uint32_t(2)); }); });
}
}
Value H5_79745 = ({ const Value t199884[] = {TX(12473)}; call(G.half2_3316, undefined, t199884, uint32_t(1)); });
(void)({ const Value t199885 = P14_79744; ({ const Value t199886[] = {H5_79745, TX(1430)}; invoke(t199885, NM(154), SITE(123893), t199886, uint32_t(2)); }); });
(void)({ const Value t199887 = P14_79744; ({ const Value t199888[] = {H5_79745, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.6), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199887, NM(192), SITE(123894), t199888, uint32_t(4)); }); });
Value B8_79746 = ({ const Value t199889[] = {TX(12474)}; call(G.half2_3316, undefined, t199889, uint32_t(1)); });
(void)({ const Value t199890 = P14_79744; ({ const Value t199891[] = {B8_79746, TX(1430)}; invoke(t199890, NM(154), SITE(123895), t199891, uint32_t(2)); }); });
(void)({ const Value t199892 = P14_79744; ({ const Value t199893[] = {B8_79746, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.14), TX(1408), Value(0.08)}), listed({Value(0.3), TX(1551), Value(0.1)}), listed({Value(0.46), TX(1551), Value(0.02)}), listed({Value(0.6), TX(1551), Value(0.2)}), listed({Value(0.64), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t199892, NM(192), SITE(123896), t199893, uint32_t(4)); }); });
(void)({ const Value t199894 = P14_79744; ({ const Value t199895[] = {B8_79746, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.06), TX(1408), Value(0.06)}), listed({Value(0.16), TX(1551), Value(0.16)}), listed({Value(0.27), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.06)}), listed({Value(0.73), TX(1408), Value(0.1)}), listed({Value(0.84), TX(1551), Value(0.16)}), listed({Value(0.94), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.32)})})}; invoke(t199894, NM(1708), SITE(123897), t199895, uint32_t(4)); }); });
for (Walk t199896(listed({Value(1.0), Value((-1.0))})); t199896.next();) { Value s2_79754 = t199896.now();
(void)({ const Value t199897 = P14_79744; ({ const Value t199898[] = {({ const Value t199899[] = {glue({Value((num(s2_79754) * 58.0)), TX(12475), Value((num(s2_79754) * 64.0)), TX(12476), Value((num(s2_79754) * 58.0)), TX(12477), Value((num(s2_79754) * 50.0)), TX(12478), Value((num(s2_79754) * 43.0)), TX(12478), Value((num(s2_79754) * 48.0)), TX(12406)})}; call(G.shut_3318, undefined, t199899, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.6), TX(1408), Value(0.13)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t199897, NM(192), SITE(123898), t199898, uint32_t(4)); }); });
}
(void)({ const Value t199900 = P14_79744; ({ const Value t199901[] = {({ const Value t199902[] = {TX(12479)}; call(G.run4_3319, undefined, t199902, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.45)}; invoke(t199900, NM(156), SITE(123899), t199901, uint32_t(4)); }); });
Value n3_79747 = ({ const Value t199903[] = {TX(12480)}; call(G.shut_3318, undefined, t199903, uint32_t(1)); });
(void)({ const Value t199904 = P14_79744; ({ const Value t199905[] = {n3_79747, TX(1400)}; invoke(t199904, NM(154), SITE(123900), t199905, uint32_t(2)); }); });
(void)({ const Value t199906 = P14_79744; ({ const Value t199907[] = {n3_79747, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.25)}), listed({Value(0.4), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.85)})})}; invoke(t199906, NM(192), SITE(123901), t199907, uint32_t(4)); }); });
Value F6_79748 = ({ const Value t199908[] = {TX(12481)}; call(G.half2_3316, undefined, t199908, uint32_t(1)); }); Value g_79749 = ({ const Value t199909[] = {TX(12482)}; call(G.half2_3316, undefined, t199909, uint32_t(1)); });
(void)({ const Value t199910[] = {P14_79744, F6_79748, g_79749, Value(66.0), Value(96.0)}; call(G.pane5_3325, undefined, t199910, uint32_t(5)); });
(void)({ const Value t199911 = P14_79744; ({ const Value t199912[] = {({ const Value t199913[] = {TX(12483)}; call(G.shut_3318, undefined, t199913, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.13)})})}; invoke(t199911, NM(192), SITE(123902), t199912, uint32_t(4)); }); });
(void)({ const Value t199914 = P14_79744; ({ const Value t199915[] = {({ const Value t199916[] = {TX(12484)}; call(G.run4_3319, undefined, t199916, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t199914, NM(156), SITE(123903), t199915, uint32_t(4)); }); });
(void)({ const Value t199917 = P14_79744; ({ const Value t199918[] = {({ const Value t199919[] = {TX(12485)}; call(G.run4_3319, undefined, t199919, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t199917, NM(156), SITE(123904), t199918, uint32_t(4)); }); });
{ double i_79755 = 0.0;
for (; (i_79755 < 5.0); (i_79755 = (i_79755 + 1.0))) {
{
double y_79756 = (57.6 + (i_79755 * 1.75)); double a2_79757 = (66.0 + (i_79755 * 0.6)); double b_79758 = (92.0 - (i_79755 * 1.7));
(void)({ const Value t199921 = P14_79744; ({ const Value t199922[] = {glue({TX(2295), Value(a2_79757), TX(25), Value(y_79756), TX(2296), Value(b_79758), TX(25), Value((y_79756 - 0.5))}), Value(0.8), TX(1408), Value(0.62)}; invoke(t199921, NM(1709), SITE(123905), t199922, uint32_t(4)); }); });
(void)({ const Value t199923 = P14_79744; ({ const Value t199924[] = {glue({TX(2295), Value(a2_79757), TX(25), Value((y_79756 + 0.55)), TX(2296), Value(b_79758), TX(25), Value((y_79756 + 0.05))}), Value(0.3), TX(1551), Value(0.45)}; invoke(t199923, NM(1709), SITE(123906), t199924, uint32_t(4)); }); });
}
} }
Value L2_79750 = ({ const Value t199925[] = {TX(12486)}; call(G.shut_3318, undefined, t199925, uint32_t(1)); });
(void)({ const Value t199926 = P14_79744; ({ const Value t199927[] = {L2_79750, TX(1430)}; invoke(t199926, NM(169), SITE(123907), t199927, uint32_t(2)); }); });
(void)({ const Value t199928 = P14_79744; ({ const Value t199929[] = {L2_79750, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.12)}), listed({Value(0.5), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t199928, NM(1710), SITE(123908), t199929, uint32_t(4)); }); });
(void)({ const Value t199930 = P14_79744; ({ const Value t199931[] = {({ const Value t199932[] = {TX(12487)}; call(G.shut_3318, undefined, t199932, uint32_t(1)); }), TX(1408), Value(0.16)}; invoke(t199930, NM(169), SITE(123909), t199931, uint32_t(3)); }); });
for (Walk t199933(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t199933.next();) { const Value t199934 = listOf(t199933.now()); Value r_79759 = element(t199934, 0.0); Value c2_79760 = element(t199934, 1.0);
(void)({ const Value t199935 = P14_79744; ({ const Value t199936[] = {({ const Value t199937[] = {Value(86.0), Value(43.0), r_79759}; call(G.ov2_3320, undefined, t199937, uint32_t(3)); }), c2_79760}; invoke(t199935, NM(169), SITE(123910), t199936, uint32_t(2)); }); });
}
(void)({ const Value t199938 = P14_79744; ({ const Value t199939[] = {TX(166), ({ const Value t199940[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3320, undefined, t199940, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t199938, NM(217), SITE(123911), t199939, uint32_t(3)); }); });
(void)({ const Value t199941 = P14_79744; ({ const Value t199942[] = {({ const Value t199943[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3320, undefined, t199943, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199941, NM(1710), SITE(123912), t199942, uint32_t(4)); }); });
(void)({ const Value t199944 = P14_79744; ({ const Value t199945[] = {TX(12488), Value(0.25), TX(2318), Value(0.5)}; invoke(t199944, NM(1709), SITE(123913), t199945, uint32_t(4)); }); });
(void)({ const Value t199946 = P14_79744; ({ const Value t199947[] = {TX(1711), ({ const Value t199948[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3320, undefined, t199948, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t199946, NM(217), SITE(123914), t199947, uint32_t(3)); }); });
(void)({ const Value t199949 = P14_79744; ({ const Value t199950[] = {({ const Value t199951[] = {TX(12489)}; call(G.shut_3318, undefined, t199951, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199949, NM(1710), SITE(123915), t199950, uint32_t(4)); }); });
(void)({ const Value t199952 = P14_79744; ({ const Value t199953[] = {({ const Value t199954[] = {TX(12490)}; call(G.shut_3318, undefined, t199954, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t199952, NM(1710), SITE(123916), t199953, uint32_t(4)); }); });
(void)({ const Value t199955 = P14_79744; ({ const Value t199956[] = {L2_79750, Value(0.5), TX(1408), Value(0.7)}; invoke(t199955, NM(1709), SITE(123917), t199956, uint32_t(4)); }); });
for (Walk t199957(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t199957.next();) { const Value t199958 = listOf(t199957.now()); Value x_79761 = element(t199958, 0.0); Value y_79762 = element(t199958, 1.0);
(void)({ const Value t199959 = P14_79744; ({ const Value t199960[] = {({ const Value t199961[] = {x_79761, y_79762, Value(0.5)}; call(G.ov2_3320, undefined, t199961, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t199959, NM(169), SITE(123918), t199960, uint32_t(3)); }); });
}
Value M6_79751 = ({ const Value t199962[] = {TX(12491)}; call(G.half2_3316, undefined, t199962, uint32_t(1)); });
(void)({ const Value t199963 = P14_79744; ({ const Value t199964[] = {M6_79751, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t199963, NM(154), SITE(123919), t199964, uint32_t(2)); }); });
(void)({ const Value t199965 = P14_79744; ({ const Value t199966[] = {M6_79751, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t199965, NM(192), SITE(123920), t199966, uint32_t(4)); }); });
(void)({ const Value t199967 = P14_79744; ({ const Value t199968[] = {TX(12492), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t199967, NM(1709), SITE(123921), t199968, uint32_t(4)); }); });
(void)({ const Value t199969 = P14_79744; ({ const Value t199970[] = {({ const Value t199971[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box5_3321, undefined, t199971, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199969, NM(154), SITE(123922), t199970, uint32_t(2)); }); });
(void)({ const Value t199972 = P14_79744; ({ const Value t199973[] = {({ const Value t199974[] = {TX(12493)}; call(G.half2_3316, undefined, t199974, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199972, NM(156), SITE(123923), t199973, uint32_t(4)); }); });
Value S37_79752 = ({ const Value t199975[] = {TX(12494)}; call(G.half2_3316, undefined, t199975, uint32_t(1)); });
(void)({ const Value t199976 = P14_79744; ({ const Value t199977[] = {S37_79752, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t199976, NM(154), SITE(123924), t199977, uint32_t(2)); }); });
(void)({ const Value t199978 = P14_79744; ({ const Value t199979[] = {S37_79752, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199978, NM(192), SITE(123925), t199979, uint32_t(4)); }); });
return undefined;
}
// one 120261
Value w13633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t201921 = listOf(c[0]); Value what_80386 = element(t201921, 0.0); Value a2_80387 = element(t201921, 1.0); Value b_80388 = element(t201921, 2.0); Value c2_80389 = element(t201921, 3.0); Value d_80390 = element(t201921, 4.0); Value e_80391 = element(t201921, 5.0); Value f3_80392 = element(t201921, 6.0); 
const Value t201922 = self; needObject(t201922); Value gl_80393 = get(t201922, NM(278), SITE(124808)); Value o_80394 = get(t201922, NM(80), SITE(124809));
{ const Value t201923 = what_80386; int t201924 = -1; if (t201924 < 0 && equal(t201923, TX(1388))) t201924 = 0; if (t201924 < 0 && equal(t201923, TX(12591))) t201924 = 1; if (t201924 < 0 && equal(t201923, TX(638))) t201924 = 2; if (t201924 < 0 && equal(t201923, TX(12592))) t201924 = 3; if (t201924 < 0 && equal(t201923, TX(4344))) t201924 = 4; if (t201924 < 0 && equal(t201923, TX(3526))) t201924 = 5; if (t201924 < 0 && equal(t201923, TX(12593))) t201924 = 6; if (t201924 < 0 && equal(t201923, TX(1251))) t201924 = 7; if (t201924 < 0 && equal(t201923, TX(12594))) t201924 = 8; if (t201924 < 0 && equal(t201923, TX(2311))) t201924 = 9; if (t201924 < 0 && equal(t201923, TX(12595))) t201924 = 10; if (t201924 < 0 && equal(t201923, TX(12597))) t201924 = 11; if (t201924 < 0 && equal(t201923, TX(12599))) t201924 = 12; if (t201924 < 0 && equal(t201923, TX(4585))) t201924 = 13; if (t201924 < 0 && equal(t201923, TX(2282))) t201924 = 14; if (t201924 < 0 && equal(t201923, TX(12600))) t201924 = 15; if (t201924 < 0 && equal(t201923, TX(12598))) t201924 = 16; switch (t201924) {
case 0: {
(void)({ const Value t201925 = o_80394; ({ const Value t201926[] = {a2_80387, ({ const Value t201927 = gl_80393; ({ const Value t201928[] = {b_80388, c2_80389}; invoke(t201927, NM(1659), SITE(124810), t201928, uint32_t(2)); }); })}; invoke(t201925, NM(150), SITE(124811), t201926, uint32_t(2)); }); });
return get(c2_80389, NM(2892), SITE(124812));
}
case 1: {
(void)({ const Value t201929 = o_80394; ({ const Value t201930[] = {a2_80387, ({ const Value t201931 = gl_80393; ({ const Value t201932[] = {b_80388, c2_80389, d_80390}; invoke(t201931, NM(1283), SITE(124813), t201932, uint32_t(3)); }); })}; invoke(t201929, NM(150), SITE(124814), t201930, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t201933 = gl_80393; ({ const Value t201934[] = {({ const Value t201935 = o_80394; ({ const Value t201936[] = {a2_80387}; invoke(t201935, NM(147), SITE(124815), t201936, uint32_t(1)); }); }), b_80388, c2_80389, d_80390, e_80391, f3_80392}; invoke(t201933, NM(2742), SITE(124816), t201934, uint32_t(6)); }); });
return get(b_80388, NM(2892), SITE(124817));
}
case 3: {
(void)({ const Value t201937 = gl_80393; ({ const Value t201938[] = {({ const Value t201939 = o_80394; ({ const Value t201940[] = {a2_80387}; invoke(t201939, NM(147), SITE(124818), t201940, uint32_t(1)); }); })}; invoke(t201937, NM(2878), SITE(124819), t201938, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t201941 = get(self, NM(1607), SITE(124820)); ({ const Value t201942[] = {listed({({ const Value t201943 = global(NM(997), SITE(124821)); invoke(t201943, NM(907), SITE(124822), nullptr, uint32_t(0)); }), what_80386, ({ const Value t201944 = o_80394; ({ const Value t201945[] = {a2_80387}; invoke(t201944, NM(147), SITE(124823), t201945, uint32_t(1)); }); })})}; invoke(t201941, NM(5), SITE(124824), t201942, uint32_t(1)); }); });
(void)({ const Value t201946 = o_80394; ({ const Value t201947[] = {a2_80387}; invoke(t201946, NM(471), SITE(124825), t201947, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t201948 = a2_80387; set(self, NM(2352), t201948, SITE(124826)); t201948; });
return Value(0.0);
}
case 7: {
(void)({ Value t201950; t201950 = ({ const Value t201951 = get(self, NM(287), SITE(124827)); if (t201951.none()) goto L201949; ({ const Value t201952[] = {a2_80387, b_80388}; invoke(t201951, NM(1970), SITE(124828), t201952, uint32_t(2)); }); }); L201949: t201950; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t201953 = get(self, NM(287), SITE(124829)); !truthy(t201953) ? t201953 : Value(equal(a2_80387, get(get(self, NM(287), SITE(124830)), NM(2524), SITE(124831)))); }))) {
(void)({ Value t201956 = get(self, NM(287), SITE(124834)); ({ const double t201955 = Jmax(num(({ const Value t201954 = get(get(self, NM(287), SITE(124832)), NM(2353), SITE(124833)); truthy(t201954) ? t201954 : Value(0.0); })), num(b_80388)); set(t201956, NM(2353), Value(t201955), SITE(124835)); t201955; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_80395 = ({ const Value t201957 = get(self, NM(1363), SITE(124836)); ({ const Value t201958[] = {a2_80387}; invoke(t201957, NM(147), SITE(124837), t201958, uint32_t(1)); }); });
if (truthy(q2_80395)) {
(void)({ const Value t201962 = ({ const Value t201960 = ({ const Value t201959 = b_80388; truthy(t201959) ? t201959 : Value(array()); }); ({ const Value t201961[] = {Value(function(w13634, "", 1, {o_80394}, 2))}; invoke(t201960, NM(41), SITE(124838), t201961, uint32_t(1)); }); }); set(q2_80395, NM(506), t201962, SITE(124839)); t201962; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t201963 = global(NM(2151), SITE(124840)); ({ const Value t201964[] = {TX(7995), a2_80387}; invoke(t201963, NM(58), SITE(124841), t201964, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_80387, get(self, NM(2331), SITE(124842)))) {
(void)({ const Value t201965 = element(self, b_80388); ({ const Value t201966[] = {c2_80389, ({ Obj* t201967 = object(8); copyInto(t201967, d_80390); t201967->put(NM(107), c2_80389); t201967->put(NM(62), ({ const Value t201968 = o_80394; ({ const Value t201969[] = {get(d_80390, NM(62), SITE(124843))}; invoke(t201968, NM(147), SITE(124844), t201969, uint32_t(1)); }); })); t201967->put(NM(385), ({ const Value t201970 = o_80394; ({ const Value t201971[] = {get(d_80390, NM(385), SITE(124845))}; invoke(t201970, NM(147), SITE(124846), t201971, uint32_t(1)); }); })); t201967->put(NM(2255), ({ const Value t201972 = o_80394; ({ const Value t201973[] = {get(d_80390, NM(2255), SITE(124847))}; invoke(t201972, NM(147), SITE(124848), t201973, uint32_t(1)); }); })); t201967->put(NM(859), ({ const Value t201974 = o_80394; ({ const Value t201975[] = {get(d_80390, NM(859), SITE(124849))}; invoke(t201974, NM(147), SITE(124850), t201975, uint32_t(1)); }); })); t201967->put(NM(2934), ({ const Value t201976 = o_80394; ({ const Value t201977[] = {get(d_80390, NM(2934), SITE(124851))}; invoke(t201976, NM(147), SITE(124852), t201977, uint32_t(1)); }); })); t201967->put(NM(413), ({ const Value t201983 = ({ Value t201979; t201979 = ({ const Value t201982 = ({ const Value t201980 = element(self, b_80388); ({ const Value t201981[] = {c2_80389}; invoke(t201980, NM(147), SITE(124853), t201981, uint32_t(1)); }); }); if (t201982.none()) goto L201978; get(t201982, NM(1313), SITE(124854)); }); L201978: t201979; }); truthy(t201983) ? t201983 : Value(array()); })); Value{t201967}; })}; invoke(t201965, NM(150), SITE(124855), t201966, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_80399 = ({ const bool t201986 = equal(a2_80387, get(self, NM(2331), SITE(124856))); !t201986 ? Value(t201986) : ({ const Value t201984 = element(self, b_80388); ({ const Value t201985[] = {c2_80389}; invoke(t201984, NM(147), SITE(124857), t201985, uint32_t(1)); }); }); });
if (truthy(({ const Value t201987 = q2_80399; !truthy(t201987) ? t201987 : Value(equal(b_80388, TX(4245))); }))) {
(void)({ const bool t201988 = true; set(q2_80399, NM(359), Value(t201988), SITE(124858)); t201988; });
} else {
if (truthy(q2_80399)) {
(void)({ const Value t201989 = element(self, b_80388); ({ const Value t201990[] = {c2_80389}; invoke(t201989, NM(471), SITE(124859), t201990, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_80400 = ({ const bool t201993 = equal(a2_80387, get(self, NM(2331), SITE(124860))); !t201993 ? Value(t201993) : ({ const Value t201991 = get(self, NM(173), SITE(124861)); ({ const Value t201992[] = {b_80388}; invoke(t201991, NM(147), SITE(124862), t201992, uint32_t(1)); }); }); });
if (truthy(q2_80400)) {
{
(void)({ const Value t201996 = ({ const Value t201994 = o_80394; ({ const Value t201995[] = {c2_80389}; invoke(t201994, NM(147), SITE(124863), t201995, uint32_t(1)); }); }); set(q2_80400, NM(802), t201996, SITE(124864)); t201996; });
(void)({ const Value t201999 = ({ const Value t201997 = o_80394; ({ const Value t201998[] = {d_80390}; invoke(t201997, NM(147), SITE(124865), t201998, uint32_t(1)); }); }); set(q2_80400, NM(3017), t201999, SITE(124866)); t201999; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_80401 = ({ const bool t202002 = equal(a2_80387, get(self, NM(2331), SITE(124867))); !t202002 ? Value(t202002) : ({ const Value t202000 = get(self, NM(173), SITE(124868)); ({ const Value t202001[] = {b_80388}; invoke(t202000, NM(147), SITE(124869), t202001, uint32_t(1)); }); }); });
if (truthy(q2_80401)) {
{
(void)({ const Value t202005 = ({ const Value t202003 = o_80394; ({ const Value t202004[] = {c2_80389}; invoke(t202003, NM(147), SITE(124870), t202004, uint32_t(1)); }); }); set(q2_80401, NM(1670), t202005, SITE(124871)); t202005; });
(void)({ const Value t202008 = ({ const Value t202006 = o_80394; ({ const Value t202007[] = {d_80390}; invoke(t202006, NM(147), SITE(124872), t202007, uint32_t(1)); }); }); set(q2_80401, NM(3018), t202008, SITE(124873)); t202008; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_80402 = ({ const bool t202011 = equal(a2_80387, get(self, NM(2331), SITE(124874))); !t202011 ? Value(t202011) : ({ const Value t202009 = element(self, b_80388); ({ const Value t202010[] = {c2_80389}; invoke(t202009, NM(147), SITE(124875), t202010, uint32_t(1)); }); }); });
if (truthy(q2_80402)) {
(void)({ Value t202028 = get(q2_80402, NM(413), SITE(124890)); ({ const Value t202027 = (truthy(({ Value t202025; t202025 = ({ const Value t202026 = e_80391; if (t202026.none()) goto L202024; get(t202026, NM(757), SITE(124889)); }); L202024: t202025; })) ? e_80391 : ({ const Value t202023 = e_80391; !truthy(t202023) ? t202023 : ({ Obj* t202012 = object(7); t202012->put(NM(191), ({ const Value t202013 = o_80394; ({ const Value t202014[] = {get(e_80391, NM(191), SITE(124876))}; invoke(t202013, NM(147), SITE(124877), t202014, uint32_t(1)); }); })); t202012->put(NM(417), ({ const Value t202015 = o_80394; ({ const Value t202016[] = {get(e_80391, NM(417), SITE(124878))}; invoke(t202015, NM(147), SITE(124879), t202016, uint32_t(1)); }); })); t202012->put(NM(1004), ({ const Value t202017 = o_80394; ({ const Value t202018[] = {get(e_80391, NM(1004), SITE(124880))}; invoke(t202017, NM(147), SITE(124881), t202018, uint32_t(1)); }); })); t202012->put(NM(93), ({ const Value t202019 = o_80394; ({ const Value t202020[] = {get(e_80391, NM(93), SITE(124882))}; invoke(t202019, NM(147), SITE(124883), t202020, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_80391, NM(2957), SITE(124884))) ? TX(12605) : TX(140))); t202012->put(k_, ({ const Value t202021 = o_80394; ({ const Value t202022[] = {get(e_80391, NM(213), SITE(124885))}; invoke(t202021, NM(147), SITE(124886), t202022, uint32_t(1)); }); })); } t202012->put(NM(76), get(e_80391, NM(76), SITE(124887))); t202012->put(NM(180), get(e_80391, NM(180), SITE(124888))); Value{t202012}; }); })); put(t202028, d_80390, t202027); t202027; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_80387, get(self, NM(2331), SITE(124891)))) {
{
Value q2_80403 = c2_80389; Value m3_80404 = (truthy(get(q2_80403, NM(946), SITE(124908))) ? ({ const Value t202029 = o_80394; ({ const Value t202030[] = {get(q2_80403, NM(191), SITE(124892))}; invoke(t202029, NM(147), SITE(124893), t202030, uint32_t(1)); }); }) : ({ const Value t202031 = gl_80393; ({ const Value t202032[] = {TX(2248), ({ const Value t202033[] = {listed({get(q2_80403, NM(297), SITE(124894)), get(q2_80403, NM(598), SITE(124895)), Value(0.0), Value(0.0), Value(1.0), get(q2_80403, NM(597), SITE(124896)), get(q2_80403, NM(598), SITE(124897)), Value(0.0), Value(1.0), Value(1.0), get(q2_80403, NM(597), SITE(124898)), get(q2_80403, NM(599), SITE(124899)), Value(0.0), Value(1.0), Value(0.0), get(q2_80403, NM(297), SITE(124900)), get(q2_80403, NM(598), SITE(124901)), Value(0.0), Value(0.0), Value(1.0), get(q2_80403, NM(597), SITE(124902)), get(q2_80403, NM(599), SITE(124903)), Value(0.0), Value(1.0), Value(0.0), get(q2_80403, NM(297), SITE(124904)), get(q2_80403, NM(599), SITE(124905)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(485), SITE(124906)), t202033, uint32_t(1)); })}; invoke(t202031, NM(1659), SITE(124907), t202032, uint32_t(2)); }); }));
Value was_80405 = ({ const Value t202034 = get(self, NM(305), SITE(124909)); ({ const Value t202035[] = {b_80388}; invoke(t202034, NM(147), SITE(124910), t202035, uint32_t(1)); }); });
if (truthy(({ const Value t202036 = was_80405; !truthy(t202036) ? t202036 : Value(!truthy(get(was_80405, NM(946), SITE(124911)))); }))) {
(void)({ const Value t202037 = gl_80393; ({ const Value t202038[] = {get(was_80405, NM(191), SITE(124912))}; invoke(t202037, NM(445), SITE(124913), t202038, uint32_t(1)); }); });
}
(void)({ const Value t202039 = get(self, NM(305), SITE(124914)); ({ const Value t202040[] = {b_80388, ({ Obj* t202041 = object(4); copyInto(t202041, q2_80403); t202041->put(NM(93), ({ const Value t202042 = o_80394; ({ const Value t202043[] = {get(q2_80403, NM(93), SITE(124915))}; invoke(t202042, NM(147), SITE(124916), t202043, uint32_t(1)); }); })); t202041->put(NM(417), ({ const Value t202044 = o_80394; ({ const Value t202045[] = {get(q2_80403, NM(417), SITE(124917))}; invoke(t202044, NM(147), SITE(124918), t202045, uint32_t(1)); }); })); t202041->put(NM(191), m3_80404); Value{t202041}; })}; invoke(t202039, NM(150), SITE(124919), t202040, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 120762
Value w13693(const Call& c) { (void)c;     Value a2_80687 = c[0]; Value b_80688 = c[1]; 
return Value(({ Value t202619 = get(b_80688, NM(81), SITE(125401)); (num(t202619) - num(get(a2_80687, NM(81), SITE(125402)))); }));
}
// at 120788
Value w13696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80698 = c[0]; Value o_80699 = c[1]; Value h4_80700 = c[2]; 
Value A3_80701 = get(self, NM(1353), SITE(125427)); Value p_80702 = ({ const Value t202642 = get(A3_80701, NM(1405), SITE(125428)); ({ const Value t202643[] = {s2_80698, ({ const Value t202645 = self; Value t202644 = get(t202645, NM(3024), SITE(125429)); if (!truthy(t202644)) { t202644 = Value(object()); set(t202645, NM(3024), t202644, SITE(125430)); } t202644; })}; invoke(t202642, NM(6), SITE(125431), t202643, uint32_t(2)); }); }); Value e_80703 = get(A3_80701, NM(772), SITE(125432));
return listed({Value(({ Value t202647 = ({ Value t202646 = get(p_80702, NM(0), SITE(125433)); add(t202646, Value((std::cos(num(get(p_80702, NM(100), SITE(125434)))) * num(o_80699)))); }); (num(t202647) - num(element(e_80703, 0.0))); })), Value(({ Value t202648 = add(get(p_80702, NM(33), SITE(125435)), h4_80700); (num(t202648) - num(element(e_80703, 1.0))); })), Value(({ Value t202650 = ({ Value t202649 = get(p_80702, NM(74), SITE(125436)); add(t202649, Value((std::sin(num(get(p_80702, NM(100), SITE(125437)))) * num(o_80699)))); }); (num(t202650) - num(element(e_80703, 2.0))); }))});
}
// place 121687
Value w13746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81143 = c[0]; Value K_81144 = c[1]; Value s2_81145 = c[2]; Value own8_81146 = c[3]; 
Value w_81147 = get(A3_81143, NM(32), SITE(126438)); Value t_81148 = get(A3_81143, NM(1405), SITE(126439)); Value l_81149 = get(self, NM(156), SITE(126440));
(void)({ const double t203855 = 0.0; set(l_81149, NM(7), Value(t203855), SITE(126441)); t203855; });
Value land_81150 = get(get(w_81147, NM(62), SITE(126442)), NM(1), SITE(126443)); Value H5_81151 = Value(function(w13747, "H5", 1, {w_81147}, 2));
for (Walk t203856(get(get(self, NM(798), SITE(126444)), NM(156), SITE(126445))); t203856.next();) { Value o_81155 = t203856.now();
{
double d_81156 = (num(get(o_81155, NM(81), SITE(126446))) - num(s2_81145));
if (((d_81156 < (-14.0)) || (d_81156 > 1500.0))) {
continue;
}
const Value t203868 = listOf((truthy(get(o_81155, NM(1365), SITE(126455))) ? ({ const Value t203858 = o_81155; Value t203857 = get(t203858, NM(3061), SITE(126447)); if (!truthy(t203857)) { t203857 = ({ const Value t203859 = Value(function(w13748, "", 1, {o_81155}, 2)); ({ const Value t203860[] = {({ const Value t203862 = o_81155; Value t203861 = get(t203862, NM(990), SITE(126449)); if (!truthy(t203861)) { t203861 = ({ const Value t203863[] = {get(o_81155, NM(107), SITE(126451)), ({ const Value t203864 = get(o_81155, NM(1), SITE(126452)); truthy(t203864) ? t203864 : Value(0.0); })}; call(G.other_1080, undefined, t203863, uint32_t(2)); }); set(t203862, NM(990), t203861, SITE(126450)); } t203861; })}; call(t203859, undefined, t203860, uint32_t(1)); }); }); set(t203858, NM(3061), t203857, SITE(126448)); } t203857; }) : ({ const Value t203866 = o_81155; Value t203865 = get(t203866, NM(3061), SITE(126453)); if (!truthy(t203865)) { t203865 = ({ const Value t203867[] = {o_81155, land_81150}; call(G.specOf_3501, undefined, t203867, uint32_t(2)); }); set(t203866, NM(3061), t203865, SITE(126454)); } t203865; }))); Value key7_81157 = element(t203868, 0.0); Value spec_81158 = element(t203868, 1.0);
Value parts3_81159 = ({ const Value t203869 = get(A3_81143, NM(1698), SITE(126456)); ({ const Value t203870[] = {key7_81157, spec_81158}; invoke(t203869, NM(898), SITE(126457), t203870, uint32_t(2)); }); });
if (!truthy(parts3_81159)) {
continue;
}
Value aside5_81160 = ({ double t203877 = (-(num(({ const Value t203871 = w_81147; ({ const Value t203872[] = {get(o_81155, NM(81), SITE(126458)), get(o_81155, NM(6), SITE(126459)), get(o_81155, NM(85), SITE(126460))}; invoke(t203871, NM(74), SITE(126461), t203872, uint32_t(3)); }); })) - 30.0)); add(Value(t203877), ({ const Value t203876 = ({ Value t203874; t203874 = get(({ const Value t203875 = get(o_81155, NM(1412), SITE(126462)); if (t203875.none()) goto L203873; get(t203875, NM(571), SITE(126463)); }), NM(77), SITE(126464)); L203873: t203874; }); truthy(t203876) ? t203876 : Value(0.0); })); }); Value bad_81161 = ({ Value t203879; t203879 = ({ const Value t203880 = get(o_81155, NM(1412), SITE(126465)); if (t203880.none()) goto L203878; get(t203880, NM(571), SITE(126466)); }); L203878: t203879; }); Value own__81162 = ({ const Value t203882 = o_81155; Value t203881 = get(t203882, NM(3063), SITE(126467)); if (!truthy(t203881)) { t203881 = Value(object()); set(t203882, NM(3063), t203881, SITE(126468)); } t203881; }); Value st4_81163 = ({ const Value t203883[] = {o_81155, Value(function(w13749, "", 0, {o_81155, H5_81151}, 2))}; call(G.sure_3577, undefined, t203883, uint32_t(2)); });
if (!truthy(st4_81163)) {
continue;
}
if (({ Value t203884 = get(own__81162, NM(94), SITE(126469)); !equal(t203884, get(self, NM(94), SITE(126470))); })) {
{
(void)({ const Value t203885 = get(self, NM(94), SITE(126471)); set(own__81162, NM(94), t203885, SITE(126472)); t203885; });
(void)({ Value t203896 = get(o_81155, NM(81), SITE(126473)); Value t203897 = get(o_81155, NM(85), SITE(126474)); double t203898 = (0.28 * num(get(element(parts3_81159, 0.0), NM(11), SITE(126475)))); Value t203899 = get(self, NM(2273), SITE(126476)); double t203900 = ({ double t203890 = ({ double t203889 = Jpow(num(({ const Value t203886 = get(o_81155, NM(141), SITE(126477)); truthy(t203886) ? t203886 : Value(0.0); })), 2.0); (t203889 * num(get(({ const Value t203887 = t_81148; ({ const Value t203888[] = {get(o_81155, NM(81), SITE(126478)), Value(object())}; invoke(t203887, NM(6), SITE(126479), t203888, uint32_t(2)); }); }), NM(107), SITE(126480)))); }); (t203890 * num(get(o_81155, NM(85), SITE(126481)))); }); Value t203901 = ({ const Value t203891 = get(o_81155, NM(100), SITE(126482)); truthy(t203891) ? t203891 : Value(0.0); }); Value t203902 = (truthy(get(o_81155, NM(1365), SITE(126487))) ? ({ const Value t203892 = G.BIKES2_3573; ({ const Value t203893[] = {get(o_81155, NM(107), SITE(126483))}; invoke(t203892, NM(10), SITE(126484), t203893, uint32_t(1)); }); }) : ({ const Value t203894 = G.TWO_3574; ({ const Value t203895[] = {get(o_81155, NM(107), SITE(126485))}; invoke(t203894, NM(10), SITE(126486), t203895, uint32_t(1)); }); })); f4116(own__81162, t203896, aside5_81160, t203897, t203898, t203899, t203900, t203901, t203902, element(parts3_81159, 1.0)); });
}
}
(void)({ const Value t203903 = parts3_81159; ({ const Value t203904[] = {Value(function(w13750, "", 2, {st4_81163, o_81155, t_81148, aside5_81160, own__81162, l_81149, s2_81145, bad_81161}, 2))}; invoke(t203903, NM(12), SITE(126488), t203904, uint32_t(1)); }); });
}
}
Value G14_81152 = (truthy(({ const bool t203906 = ({ Value t203905 = get(get(self, NM(798), SITE(126491)), NM(156), SITE(126492)); equal(t203905, ({ 0.0; undefined; })); }); t203906 ? Value(t203906) : get(w_81147, NM(63), SITE(126493)); })) ? null : get(get(K_81144, NM(62), SITE(126489)), NM(1370), SITE(126490))); Value here3_81153 = ({ const Value t203911 = G14_81152; !truthy(t203911) ? t203911 : ({ const Value t203909 = ({ const Value t203907 = w_81147; ({ const Value t203908[] = {Value((num(s2_81145) - 260.0)), add(s2_81145, Value(900.0))}; invoke(t203907, NM(83), SITE(126494), t203908, uint32_t(2)); }); }); ({ const Value t203910[] = {Value(function(w13751, "", 1, {}, 2))}; invoke(t203909, NM(4), SITE(126495), t203910, uint32_t(1)); }); }); });
if (truthy(here3_81153)) {
for (Walk t203912(here3_81153); t203912.next();) { Value i_81173 = t203912.now();
for (Walk t203913(({ Arr* t203914 = array(2); spread(t203914, f3558(w_81147, i_81173)); spread(t203914, (equal(get(G14_81152, NM(78), SITE(126497)), i_81173) ? get(G14_81152, NM(156), SITE(126496)) : Value(array()))); Value{t203914}; })); t203913.next();) { Value o_81174 = t203913.now();
{
double d_81175 = (num(get(o_81174, NM(81), SITE(126498))) - num(s2_81145));
if (((d_81175 < (-14.0)) || (d_81175 > 900.0))) {
continue;
}
const Value t203918 = listOf(({ const Value t203916 = o_81174; Value t203915 = get(t203916, NM(3061), SITE(126499)); if (!truthy(t203915)) { t203915 = ({ const Value t203917[] = {o_81174, land_81150}; call(G.specOf_3501, undefined, t203917, uint32_t(2)); }); set(t203916, NM(3061), t203915, SITE(126500)); } t203915; })); Value key7_81176 = element(t203918, 0.0); Value spec_81177 = element(t203918, 1.0); Value parts3_81178 = ({ const Value t203919 = get(A3_81143, NM(1698), SITE(126501)); ({ const Value t203920[] = {key7_81176, spec_81177}; invoke(t203919, NM(898), SITE(126502), t203920, uint32_t(2)); }); });
if (!truthy(parts3_81178)) {
continue;
}
bool still11_81179 = ((less(get(o_81174, NM(820), SITE(126503)), Value(20.0), 1) && equal(get(o_81174, NM(93), SITE(126504)), Value(99.0))) && !truthy(get(o_81174, NM(2620), SITE(126505)))); Value st4_81180 = ({ const Value t203921[] = {o_81174, Value(function(w13752, "", 0, {o_81174, H5_81151}, 2))}; call(G.sure_3577, undefined, t203921, uint32_t(2)); }); Value lie2_81181 = (still11_81179 ? Value(0.0) : ({ const Value t203922[] = {Value(({ Value t203923 = get(o_81174, NM(81), SITE(126506)); (num(t203923) - num(get(i_81173, NM(81), SITE(126507)))); })), get(o_81174, NM(820), SITE(126508))}; call(G.slope_825, undefined, t203922, uint32_t(2)); }));
if (truthy(st4_81180)) {
(void)({ const Value t203924 = parts3_81178; ({ const Value t203925[] = {Value(function(w13753, "", 2, {st4_81180, Value(still11_81179), o_81174, t_81148, i_81173, l_81149, s2_81145, H5_81151, lie2_81181, w_81147}, 2))}; invoke(t203924, NM(12), SITE(126509), t203925, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_81147, NM(63), SITE(126510)))) {
(void)({ const Value t203926 = self; ({ const Value t203927[] = {A3_81143, K_81144, s2_81145, H5_81151}; invoke(t203926, NM(1327), SITE(126511), t203927, uint32_t(4)); }); });
}
(void)({ const Value t203928 = l_81149; ({ const Value t203929[] = {Value(function(w13754, "", 2, {}, 2))}; invoke(t203928, NM(21), SITE(126512), t203929, uint32_t(1)); }); });
if (truthy(own8_81146)) {
{
Value W6_81190 = get(own8_81146, NM(1412), SITE(126513)); Value b_81191 = ({ Value t203931; t203931 = ({ const Value t203932 = W6_81190; if (t203932.none()) goto L203930; get(t203932, NM(571), SITE(126514)); }); L203930: t203931; }); Value gone2_81192 = (truthy(({ const Value t203941 = ({ const Value t203940 = ({ const Value t203939 = W6_81190; !truthy(t203939) ? t203939 : ({ Value t203937; t203937 = ({ const Value t203938 = get(W6_81190, NM(484), SITE(126519)); if (t203938.none()) goto L203936; get(t203938, NM(2003), SITE(126520)); }); L203936: t203937; }); }); !truthy(t203940) ? t203940 : get(get(W6_81190, NM(484), SITE(126521)), NM(1621), SITE(126522)); }); !truthy(t203941) ? t203941 : Value(equal(get(get(W6_81190, NM(99), SITE(126523)), NM(9), SITE(126524)), TX(1209))); })) ? ({ const Value t203933 = get(A3_81143, NM(1698), SITE(126515)); ({ const Value t203934[] = {add(get(own8_81146, NM(167), SITE(126516)), TX(1379)), ({ Obj* t203935 = object(2); copyInto(t203935, get(own8_81146, NM(2072), SITE(126517))); t203935->put(NM(514), Value(true)); Value{t203935}; })}; invoke(t203933, NM(898), SITE(126518), t203934, uint32_t(2)); }); }) : null); Value parts3_81193 = ({ const Value t203944 = gone2_81192; truthy(t203944) ? t203944 : ({ const Value t203942 = get(A3_81143, NM(1698), SITE(126525)); ({ const Value t203943[] = {get(own8_81146, NM(167), SITE(126526)), get(own8_81146, NM(2072), SITE(126527))}; invoke(t203942, NM(898), SITE(126528), t203943, uint32_t(2)); }); }); });
if (truthy(({ const Value t203946 = ({ const Value t203945 = W6_81190; !truthy(t203945) ? t203945 : Value(equal(get(get(W6_81190, NM(99), SITE(126529)), NM(9), SITE(126530)), TX(1209))); }); !truthy(t203946) ? t203946 : get(own8_81146, NM(2320), SITE(126531)); }))) {
(void)({ const Value t203947 = get(A3_81143, NM(1698), SITE(126532)); ({ const Value t203948[] = {add(get(own8_81146, NM(167), SITE(126533)), TX(1379)), ({ Obj* t203949 = object(2); copyInto(t203949, get(own8_81146, NM(2072), SITE(126534))); t203949->put(NM(514), Value(true)); Value{t203949}; })}; invoke(t203947, NM(898), SITE(126535), t203948, uint32_t(2)); }); });
}
Value at11_81194 = ({ const Value t203950 = t_81148; ({ const Value t203951[] = {s2_81145, Value(object())}; invoke(t203950, NM(6), SITE(126536), t203951, uint32_t(2)); }); }); double g_81195 = std::atan((({ Value t203952 = f13747(add(s2_81145, Value(1.5)), w_81147); (num(t203952) - num(f13747(Value((num(s2_81145) - 1.5)), w_81147))); }) / 3.0));
(void)({ const Value t204005 = ({ const Value t204004 = parts3_81193; !truthy(t204004) ? t204004 : made(SHAPE(1940), {null, element(parts3_81193, 0.0), Value(0.0), ({ Value t203954; t203954 = ({ const Value t203955 = W6_81190; if (t203955.none()) goto L203953; ({ const Value t203956[] = {element(parts3_81193, 0.0)}; invoke(t203955, NM(3064), SITE(126537), t203956, uint32_t(1)); }); }); L203953: t203954; }), ({ Value t203963 = get(at11_81194, NM(0), SITE(126538)); add(t203963, Value(({ double t203962 = std::cos(num(get(at11_81194, NM(100), SITE(126539)))); (t203962 * num(({ Value t203961 = get(self, NM(77), SITE(126540)); add(t203961, ({ const Value t203960 = ({ Value t203958; t203958 = ({ const Value t203959 = b_81191; if (t203959.none()) goto L203957; get(t203959, NM(77), SITE(126541)); }); L203957: t203958; }); truthy(t203960) ? t203960 : Value(0.0); })); }))); }))); }), ({ Value t203971 = ({ Value t203970 = ({ Value t203965 = get(at11_81194, NM(33), SITE(126542)); add(t203965, ({ const Value t203964 = get(own8_81146, NM(603), SITE(126543)); truthy(t203964) ? t203964 : Value(0.0); })); }); add(t203970, ({ const Value t203969 = ({ Value t203967; t203967 = ({ const Value t203968 = b_81191; if (t203968.none()) goto L203966; get(t203968, NM(603), SITE(126544)); }); L203966: t203967; }); truthy(t203969) ? t203969 : Value(0.0); })); }); add(t203971, get(self, NM(3059), SITE(126545))); }), ({ Value t203978 = get(at11_81194, NM(74), SITE(126546)); add(t203978, Value(({ double t203977 = std::sin(num(get(at11_81194, NM(100), SITE(126547)))); (t203977 * num(({ Value t203976 = get(self, NM(77), SITE(126548)); add(t203976, ({ const Value t203975 = ({ Value t203973; t203973 = ({ const Value t203974 = b_81191; if (t203974.none()) goto L203972; get(t203974, NM(77), SITE(126549)); }); L203972: t203973; }); truthy(t203975) ? t203975 : Value(0.0); })); }))); }))); }), ({ Value t203986 = ({ Value t203981 = ({ Value t203979 = get(at11_81194, NM(100), SITE(126550)); add(t203979, get(self, NM(335), SITE(126551))); }); add(t203981, ({ const Value t203980 = get(own8_81146, NM(1900), SITE(126552)); truthy(t203980) ? t203980 : Value(0.0); })); }); add(t203986, ({ const Value t203985 = ({ Value t203983; t203983 = ({ const Value t203984 = b_81191; if (t203984.none()) goto L203982; get(t203984, NM(819), SITE(126553)); }); L203982: t203983; }); truthy(t203985) ? t203985 : Value(0.0); })); }), ({ Value t203993 = ({ Value t203988 = add(Value(g_81195), get(self, NM(608), SITE(126554))); add(t203988, ({ const Value t203987 = get(own8_81146, NM(143), SITE(126555)); truthy(t203987) ? t203987 : Value(0.0); })); }); add(t203993, ({ const Value t203992 = ({ Value t203990; t203990 = ({ const Value t203991 = b_81191; if (t203991.none()) goto L203989; get(t203991, NM(143), SITE(126556)); }); L203989: t203990; }); truthy(t203992) ? t203992 : Value(0.0); })); }), ({ Value t204001 = ({ Value t203996 = ({ Value t203994 = get(self, NM(516), SITE(126557)); add(t203994, get(self, NM(3058), SITE(126558))); }); add(t203996, ({ const Value t203995 = get(own8_81146, NM(516), SITE(126559)); truthy(t203995) ? t203995 : Value(0.0); })); }); add(t204001, ({ const Value t204000 = ({ Value t203998; t203998 = ({ const Value t203999 = b_81191; if (t203999.none()) goto L203997; get(t203999, NM(516), SITE(126560)); }); L203997: t203998; }); truthy(t204000) ? t204000 : Value(0.0); })); }), ({ const Value t204002 = get(own8_81146, NM(510), SITE(126561)); truthy(t204002) ? t204002 : Value(0.0); }), ({ const Value t204003 = get(own8_81146, NM(180), SITE(126562)); truthy(t204003) ? t204003 : Value(0.0); })}); }); set(self, NM(815), t204005, SITE(126563)); t204005; });
}
} else {
(void)({ const Value t204006 = null; set(self, NM(815), t204006, SITE(126564)); t204006; });
}
(void)({ const Value t204007 = get(A3_81143, NM(1698), SITE(126565)); invoke(t204007, NM(2084), SITE(126566), nullptr, uint32_t(0)); });
return undefined;
}
// beam 121760
Value w13761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_81221 = c[0]; Value A3_81222 = c[1]; Value K_81223 = c[2]; Value L2_81224 = c[3]; 
return (truthy(({ const Value t204126 = ({ const Value t204125[] = {o_81221}; call(G.unlit_3572, undefined, t204125, uint32_t(1)); }); truthy(t204126) ? t204126 : Value((less(get(o_81221, NM(93), SITE(126696)), Value(2.0), 1) && !truthy(get(o_81221, NM(896), SITE(126697))))); })) ? Value(0.0) : ({ const Value t204123[] = {L2_81224, ({ const Value t204124[] = {get(get(A3_81222, NM(32), SITE(126692)), NM(72), SITE(126693)), Value(991.0), Value(double(i32(num(get(o_81221, NM(1), SITE(126694)))) | i32(0.0)))}; call(G.hash_29, undefined, t204124, uint32_t(3)); }), get(K_81223, NM(1336), SITE(126695))}; call(G.driver2_1352, undefined, t204123, uint32_t(3)); }));
}
// function 122369
Value w13821(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_81507 = c.fn->held_()[0]; const Value near11_81560 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2]; const Value O2_81559 = c.fn->held_()[3]; const Value lit6_81541 = c.fn->held_()[4]; const Value ex_81530 = c.fn->held_()[5]; const Value ey_81531 = c.fn->held_()[6]; const Value ez_81532 = c.fn->held_()[7];  Value w2_81621 = c[0]; 
(void)({ const Value t205347 = gl_81507; ({ const Value t205348[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), w2_81621})}; invoke(t205347, NM(150), SITE(127780), t205348, uint32_t(2)); }); });
for (Walk t205349(near11_81560); t205349.next();) { Value q2_81622 = t205349.now();
if ((less(w2_81621, Value(2.0), 0) || ((num(get(q2_81622, NM(81), SITE(127781))) - num(s2_81506)) < 420.0))) {
{
for (Walk t205350(get(q2_81622, NM(413), SITE(127782))); t205350.next();) { Value i_81623 = t205350.now();
if (truthy(({ const Value t205355 = ({ const Value t205354 = ({ Value t205352; t205352 = ({ const Value t205353 = i_81623; if (t205353.none()) goto L205351; get(t205353, NM(191), SITE(127783)); }); L205351: t205352; }); !truthy(t205354) ? t205354 : get(i_81623, NM(93), SITE(127784)); }); !truthy(t205355) ? t205355 : Value(equal(get(get(i_81623, NM(191), SITE(127785)), NM(9), SITE(127786)), TX(2248))); }))) {
{
(void)({ const Value t205356 = gl_81507; ({ const Value t205357[] = {get(i_81623, NM(93), SITE(127787))}; invoke(t205356, NM(887), SITE(127788), t205357, uint32_t(1)); }); });
(void)f13815(i_81623, gl_81507, lit6_81541);
(void)({ const Value t205358 = gl_81507; ({ const Value t205359[] = {TX(2292), f13806(q2_81622, ex_81530, ey_81531, ez_81532)}; invoke(t205358, NM(150), SITE(127789), t205359, uint32_t(2)); }); });
(void)({ const Value t205360 = gl_81507; ({ const Value t205361[] = {get(i_81623, NM(191), SITE(127790))}; invoke(t205360, NM(271), SITE(127791), t205361, uint32_t(1)); }); });
if (truthy(get(i_81623, NM(3057), SITE(127792)))) {
{
(void)({ const Value t205362 = gl_81507; ({ const Value t205363[] = {TX(12612), ({ const Value t205365 = ({ const Value t205364 = get(i_81623, NM(180), SITE(127793)); truthy(t205364) ? t205364 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t205366[] = {Value(function(w13822, "", 2, {lit6_81541}, 2))}; invoke(t205365, NM(41), SITE(127794), t205366, uint32_t(1)); }); })}; invoke(t205362, NM(150), SITE(127795), t205363, uint32_t(2)); }); });
(void)({ const Value t205367 = gl_81507; ({ const Value t205368[] = {get(i_81623, NM(3057), SITE(127796))}; invoke(t205367, NM(271), SITE(127797), t205368, uint32_t(1)); }); });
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
// function 122389
Value w13824(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value st4_81503 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2];   
return ({ const Value t205372 = get(self, NM(1969), SITE(127800)); ({ const Value t205373[] = {self, K_81537, st4_81503, s2_81506}; invoke(t205372, NM(83), SITE(127801), t205373, uint32_t(4)); }); });
}
// v 122761
Value w13865(const Call& c) { (void)c;     Value t_81857 = c[0]; 
return ({ const Value t205919 = get(t_81857, NM(2437), SITE(128327)); !t205919.none() ? t205919 : Value(20.0); });
}
// function 123263
Value w13923(const Call& c) { (void)c;     Value c3_82111 = c[0]; 
return ({ const bool t206300 = equal(get(c3_82111, NM(107), SITE(128644)), TX(12706)); !t206300 ? Value(t206300) : get(c3_82111, NM(1852), SITE(128645)); });
}
// set 123290
Value w13927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_82119 = c[0]; Value spec_82120 = c[1]; Value t206313 = c[2]; if (t206313.undef()) t206313 = Value(1.0); Value limiter_82121 = t206313; Value C3_82122 = c[3]; 
Value key7_82123 = ({ const Value t206320 = listed({car3_82119, ({ Value t206315; t206315 = ({ const Value t206316 = spec_82120; if (t206316.none()) goto L206314; get(t206316, NM(1749), SITE(128659)); }); L206314: t206315; }), limiter_82121, ({ Value t206318; t206318 = ({ const Value t206319 = spec_82120; if (t206319.none()) goto L206317; get(t206319, NM(2166), SITE(128660)); }); L206317: t206318; })}); invoke(t206320, NM(42), SITE(128661), nullptr, uint32_t(0)); });
if (equal(key7_82123, get(self, NM(167), SITE(128662)))) {
return undefined;
}
(void)({ const Value t206321 = key7_82123; set(self, NM(167), t206321, SITE(128663)); t206321; });
(void)({ const Value t206322 = car3_82119; set(self, NM(898), t206322, SITE(128664)); t206322; });
(void)({ const Value t206324 = ({ const Value t206323 = spec_82120; truthy(t206323) ? t206323 : Value(object()); }); set(self, NM(2072), t206324, SITE(128665)); t206324; });
Value red_82124 = ({ const Value t206329 = ({ const Value t206328 = ({ Value t206326; t206326 = ({ const Value t206327 = spec_82120; if (t206327.none()) goto L206325; get(t206327, NM(1749), SITE(128666)); }); L206325: t206326; }); truthy(t206328) ? t206328 : Value(6500.0); }); set(self, NM(1067), t206329, SITE(128667)); t206329; });
(void)({ const double t206330 = 1.0; set(self, NM(1313), Value(t206330), SITE(128668)); t206330; });
(void)({ const double t206331 = 0.0; set(self, NM(2412), Value(t206331), SITE(128669)); t206331; });
(void)({ const Value t206333 = ({ const Value t206332[] = {car3_82119}; call(G.norm2_3628, undefined, t206332, uint32_t(1)); }); set(self, NM(190), t206333, SITE(128670)); t206333; });
if (truthy(get(self, NM(1115), SITE(128671)))) {
{
Value D9_82125 = ({ const Value t206334 = self; ({ const Value t206335[] = {car3_82119, C3_82122}; invoke(t206334, NM(1115), SITE(128672), t206335, uint32_t(2)); }); }); Value n3_82126 = get(D9_82125, NM(881), SITE(128673)); Value gone2_82127 = element(get(self, NM(190), SITE(128674)), n3_82126); Value small9_82128 = ({ const Value t206336 = get(self, NM(190), SITE(128675)); ({ const Value t206337[] = {Value(function(w13928, "", 1, {gone2_82127}, 2))}; invoke(t206336, NM(475), SITE(128676), t206337, uint32_t(1)); }); });
if ((equal(({ Value t206339; t206339 = ({ const Value t206340 = gone2_82127; if (t206340.none()) goto L206338; get(t206340, NM(107), SITE(128677)); }); L206338: t206339; }), TX(4722)) && less(small9_82128, Value(0.0), 3))) {
{
const Value t206341 = element(get(self, NM(190), SITE(128678)), small9_82128); needObject(t206341); Value x_82130 = get(t206341, NM(0), SITE(128679)); Value y_82131 = get(t206341, NM(33), SITE(128680)); Value Y_82132 = get(t206341, NM(198), SITE(128681)); Value r_82133 = get(t206341, NM(97), SITE(128682));
(void)({ Value t206344 = get(self, NM(190), SITE(128685)); ({ const Value t206343 = ({ Obj* t206342 = object(8); copyInto(t206342, gone2_82127); t206342->put(NM(0), x_82130); t206342->put(NM(33), y_82131); t206342->put(NM(198), Y_82132); t206342->put(NM(97), r_82133); t206342->put(NM(2924), listed({element(get(gone2_82127, NM(2924), SITE(128683)), 0.0), Value(40.0), element(get(gone2_82127, NM(2924), SITE(128684)), 2.0), Value(40.0)})); t206342->put(NM(2463), Value(0.0)); t206342->put(NM(710), Value(0.0)); Value{t206342}; }); put(t206344, small9_82128, t206343); t206343; }); });
}
}
(void)({ const Value t206347 = ({ const Value t206345 = get(self, NM(190), SITE(128686)); ({ const Value t206346[] = {Value(function(w13929, "", 2, {n3_82126, D9_82125}, 2))}; invoke(t206345, NM(4), SITE(128687), t206346, uint32_t(1)); }); }); set(self, NM(190), t206347, SITE(128688)); t206347; });
}
}
(void)({ const Value t206350 = ({ const Value t206348 = get(self, NM(190), SITE(128689)); ({ const Value t206349[] = {Value(function(w13930, "", 1, {}, 2))}; invoke(t206348, NM(8), SITE(128690), t206349, uint32_t(1)); }); }); set(self, NM(180), t206350, SITE(128691)); t206350; });
(void)({ const double t206351 = (std::ceil(((num(red_82124) * 1.09) / 1000.0)) * 1000.0); set(self, NM(38), Value(t206351), SITE(128692)); t206351; });
for (Walk t206352(get(self, NM(190), SITE(128693))); t206352.next();) { Value c2_82137 = t206352.now();
{
(void)({ const double t206354 = ({ const double t206353 = 0.0; set(c2_82137, NM(951), Value(t206353), SITE(128694)); t206353; }); set(c2_82137, NM(3121), Value(t206354), SITE(128695)); t206354; });
if (equal(get(c2_82137, NM(107), SITE(128696)), TX(4721))) {
{
Value top2_82138 = get(c2_82137, NM(252), SITE(128697)); Value major_82139 = ({ const Value t206355 = get(c2_82137, NM(2452), SITE(128698)); truthy(t206355) ? t206355 : Value(1000.0); });
double need3_82140 = ((num(red_82124) * Jmax(1.0, Jmin(num(limiter_82121), 1.2))) * 1.015);
if (less(Value(need3_82140), top2_82138, 1)) {
{
(void)(top2_82138 = Value(({ double t206356 = std::ceil(((need3_82140 * 1.02) / num(major_82139))); (t206356 * num(major_82139)); })));
(void)({ const Value t206357 = null; set(c2_82137, NM(303), t206357, SITE(128699)); t206357; });
}
}
if (less(red_82124, Value((num(top2_82138) * 0.5)), 0)) {
(void)(top2_82138 = Value(({ double t206360 = (num(major_82139) * 2.0); Jmax(t206360, ({ double t206359 = std::ceil(({ double t206358 = (num(red_82124) * 1.3); (t206358 / num(major_82139)); })); (t206359 * num(major_82139)); })); })));
}
while ((({ Value t206361 = top2_82138; (num(t206361) / num(major_82139)); }) > 17.0)) {
(void)(major_82139 = Value((num(major_82139) * 2.0)));
}
(void)({ const Value t206362 = global(NM(2), SITE(128700)); ({ const Value t206363[] = {c2_82137, made(SHAPE(1968), {top2_82138, Value(0.0), major_82139, ({ const Value t206364 = get(c2_82137, NM(2433), SITE(128701)); truthy(t206364) ? t206364 : Value(1000.0); }), red_82124})}; invoke(t206362, NM(400), SITE(128702), t206363, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t206365 = self; invoke(t206365, NM(830), SITE(128703), nullptr, uint32_t(0)); });
return undefined;
}
// function 123764
Value w13971(const Call& c) { (void)c;     Value t_82430 = c[0]; 
const Value t207074 = listOf(({ const Value t207072 = ({ const Value t207070 = ({ const Value t207068 = t_82430; ({ const Value t207069[] = {TX(1380), TX(26)}; invoke(t207068, NM(1497), SITE(129401), t207069, uint32_t(2)); }); }); ({ const Value t207071[] = {TX(25)}; invoke(t207070, NM(45), SITE(129402), t207071, uint32_t(1)); }); }); ({ const Value t207073[] = {global(NM(1012), SITE(129403))}; invoke(t207072, NM(41), SITE(129404), t207073, uint32_t(1)); }); })); Value x_82431 = element(t207074, 0.0); Value y_82432 = element(t207074, 1.0);
return listed({x_82431, y_82432, ({ const Value t207075 = t_82430; ({ const Value t207076[] = {TX(1380)}; invoke(t207075, NM(1028), SITE(129405), t207076, uint32_t(1)); }); })});
}
// constructor 123789
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_82456 = c[0]; Value O2_82457 = c[1]; Value s2_82458 = c[2]; Value q2_82459 = c[3]; 
(void)({ const Value t207108 = P14_82456; set(self, NM(601), t207108, SITE(129407)); t207108; });
(void)({ const Value t207109 = O2_82457; set(self, NM(3141), t207109, SITE(129408)); t207109; });
(void)({ const Value t207110 = s2_82458; set(self, NM(81), t207110, SITE(129409)); t207110; });
(void)({ const Value t207111 = q2_82459; set(self, NM(524), t207111, SITE(129410)); t207111; });
const Value t207112 = listOf(get(q2_82459, NM(82), SITE(129411))); Value ue_82460 = element(t207112, 0.0); Value ve_82461 = element(t207112, 1.0); const Value t207113 = listOf(get(q2_82459, NM(161), SITE(129412))); Value uf_82462 = element(t207113, 0.0); Value vf_82463 = element(t207113, 1.0);
(void)({ const Value t207114 = ue_82460; set(self, NM(3142), t207114, SITE(129413)); t207114; });
(void)({ const Value t207116 = ({ const Value t207115 = get(q2_82459, NM(1420), SITE(129414)); truthy(t207115) ? t207115 : Value(84.0); }); set(self, NM(32), t207116, SITE(129415)); t207116; });
(void)({ const double t207118 = (({ double t207117 = G.F4_3637; (t207117 * num(get(self, NM(32), SITE(129416)))); }) / num(ue_82460)); set(self, NM(74), Value(t207118), SITE(129417)); t207118; });
(void)({ const Value t207120 = listed({listed({uf_82462, vf_82463}), listed({ue_82460, ve_82461}), listed({({ const Value t207119 = get(q2_82459, NM(160), SITE(129418)); truthy(t207119) ? t207119 : Value(88.0); }), get(q2_82459, NM(625), SITE(129419))})}); set(self, NM(195), t207120, SITE(129420)); t207120; });
(void)({ const double t207123 = ({ Value t207122 = get(self, NM(74), SITE(129421)); (num(t207122) - (({ double t207121 = G.F4_3637; (t207121 * num(get(self, NM(32), SITE(129422)))); }) / 92.0)); }); set(self, NM(305), Value(t207123), SITE(129423)); t207123; });
(void)({ const Value t207125 = ({ const Value t207124 = get(q2_82459, NM(730), SITE(129424)); truthy(t207124) ? t207124 : glue({ue_82460, TX(25), ve_82461, TX(8391), add(ue_82460, Value(0.8)), TX(25), Value((num(ve_82461) - 2.4)), TX(183), add(ue_82460, Value(0.4)), TX(25), Value((num(ve_82461) - 11.0)), TX(183), Value((num(ue_82460) - 3.0)), TX(25), Value((num(ve_82461) - 20.0)), TX(183), Value((num(ue_82460) - 5.0)), TX(12741)}); }); set(self, NM(730), t207125, SITE(129425)); t207125; });
return self;
}
// at 123808
Value w13978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82468 = c[0]; Value h4_82469 = c[1]; Value t207137 = c[2]; if (t207137.undef()) t207137 = Value(0.0); Value o_82470 = t207137; 
double z_82471 = Jmax(8.0, (num(get(self, NM(74), SITE(129427))) - num(b_82468))); double u0_82472 = (({ double t207138 = G.F4_3637; (t207138 * num(get(self, NM(32), SITE(129428)))); }) / z_82471);
return listed({Value((({ double t207139 = G.F4_3637; (t207139 * (num(get(self, NM(32), SITE(129429))) - num(o_82470))); }) / z_82471)), Value(({ Value t207142 = ({ const Value t207140 = self; ({ const Value t207141[] = {Value(u0_82472)}; invoke(t207140, NM(38), SITE(129430), t207141, uint32_t(1)); }); }); (num(t207142) - ((G.F4_3637 * num(h4_82469)) / z_82471)); }))});
}
// function 125591
Value w14135(const Call& c) { (void)c;      
return Value(0.755);
}
// bottles 126028
Value w14188(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_3739;
}
// pan2 126911
Value w14338(const Call& c) { (void)c;     Value p_83551 = c[0]; Value t210847 = c[1]; if (t210847.undef()) t210847 = Value(object()); Value s2_83552 = t210847; 
(void)({ const Value t210848 = p_83551; ({ const Value t210849[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t210848, NM(281), SITE(131569), t210849, uint32_t(3)); }); });
(void)({ const Value t210850 = p_83551; ({ const Value t210851[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(2397)}; invoke(t210850, NM(571), SITE(131570), t210851, uint32_t(2)); }); });
if (truthy(get(s2_83552, NM(2056), SITE(131571)))) {
(void)({ const Value t210852 = p_83551; ({ const Value t210853[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(13158), Value(0.0)}; invoke(t210852, NM(586), SITE(131572), t210853, uint32_t(6)); }); });
}
return undefined;
}
// act 128332
Value w14466(const Call& c) { (void)c;     Value n3_84013 = c[0]; Value d_84014 = c[1]; 
return made(SHAPE(1993), {TX(13230), n3_84013, d_84014});
}
// setCar 128407
Value w14477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84048 = c[0]; Value car3_84049 = c[1]; 
(void)({ const Value t211897 = i_84048; set(self, NM(877), t211897, SITE(132164)); t211897; });
(void)(i_84048 = ({ const Value t211898[] = {i_84048}; call(G.bodyOf_158, undefined, t211898, uint32_t(1)); }));
(void)({ const Value t211899 = i_84048; set(self, NM(78), t211899, SITE(132165)); t211899; });
(void)({ const Value t211901 = ({ const Value t211900 = car3_84049; truthy(t211900) ? t211900 : Value(object()); }); set(self, NM(3178), t211901, SITE(132166)); t211901; });
Value c2_84050 = ({ const Value t211904 = ({ const Value t211903 = ({ Value t211902 = G.CARS2_3814; element(t211902, i_84048); }); truthy(t211903) ? t211903 : element(G.CARS2_3814, 0.0); }); set(self, NM(99), t211904, SITE(132167)); t211904; }); Value a2_84051 = ({ const Value t211906 = ({ Value t211905 = G.ART_1119; element(t211905, i_84048); }); truthy(t211906) ? t211906 : element(G.ART_1119, 0.0); }); Value ax2_84052 = get(a2_84051, NM(552), SITE(132168)); Value last3_84053 = element(ax2_84052, (num(lengthOf(ax2_84052, SITE(132169))) - 1.0));
(void)({ const Value t211907 = get(c2_84050, NM(9), SITE(132170)); set(self, NM(9), t211907, SITE(132171)); t211907; });
(void)({ const Value t211910 = made(SHAPE(1998), {get(a2_84051, NM(509), SITE(132172)), get(a2_84051, NM(507), SITE(132173)), get(a2_84051, NM(338), SITE(132174)), Value(0.0), get(last3_84053, NM(0), SITE(132175)), get(element(ax2_84052, 0.0), NM(97), SITE(132176)), get(last3_84053, NM(97), SITE(132177)), get(a2_84051, NM(1018), SITE(132178)), get(a2_84051, NM(1689), SITE(132179)), ({ const Value t211908 = get(a2_84051, NM(735), SITE(132180)); truthy(t211908) ? t211908 : Value(0.0); }), ({ const Value t211909 = get(a2_84051, NM(1740), SITE(132181)); truthy(t211909) ? t211909 : get(a2_84051, NM(507), SITE(132182)); })}); set(self, NM(2927), t211910, SITE(132183)); t211910; });
(void)({ const double t211911 = 0.0; set(self, NM(971), Value(t211911), SITE(132184)); t211911; });
(void)({ const double t211913 = ({ const double t211912 = 0.0; set(self, NM(3163), Value(t211912), SITE(132185)); t211912; }); set(self, NM(1723), Value(t211913), SITE(132186)); t211913; });
(void)({ const Value t211914 = (equal(get(c2_84050, NM(9), SITE(132189)), TX(7982)) ? Value(((-num(get(a2_84051, NM(509), SITE(132187)))) * 0.85)) : get(last3_84053, NM(0), SITE(132188))); set(self, NM(1087), t211914, SITE(132190)); t211914; });
(void)({ const Value t211915 = listed({get(get(a2_84051, NM(512), SITE(132191)), NM(0), SITE(132192)), get(get(a2_84051, NM(512), SITE(132193)), NM(33), SITE(132194))}); set(self, NM(512), t211915, SITE(132195)); t211915; });
(void)({ const Value t211916 = (truthy(get(a2_84051, NM(826), SITE(132202))) ? listed({get(get(a2_84051, NM(826), SITE(132196)), NM(297), SITE(132197)), get(get(a2_84051, NM(826), SITE(132198)), NM(597), SITE(132199)), get(c2_84050, NM(503), SITE(132200)), get(c2_84050, NM(38), SITE(132201))}) : null); set(self, NM(826), t211916, SITE(132203)); t211916; });
(void)({ const Value t211918 = ({ const Value t211917[] = {i_84048}; call(G.leafOf_3816, undefined, t211917, uint32_t(1)); }); set(self, NM(841), t211918, SITE(132204)); t211918; });
if (truthy(({ const Value t211920 = ({ const Value t211919 = get(self, NM(841), SITE(132205)); !truthy(t211919) ? t211919 : get(self, NM(826), SITE(132206)); }); !truthy(t211920) ? t211920 : Value((equal(get(c2_84050, NM(892), SITE(132207)), TX(668)) || equal(get(c2_84050, NM(892), SITE(132208)), TX(6440)))); }))) {
{
(void)({ Value t211922 = get(self, NM(826), SITE(132211)); ({ const Value t211921 = get(get(self, NM(841), SITE(132209)), NM(503), SITE(132210)); put(t211922, Value(2.0), t211921); t211921; }); });
(void)({ Value t211924 = get(self, NM(826), SITE(132214)); ({ const Value t211923 = get(get(self, NM(841), SITE(132212)), NM(38), SITE(132213)); put(t211924, Value(3.0), t211923); t211923; }); });
}
}
Value end_84054 = (truthy(({ const Value t211926 = car3_84049; !truthy(t211926) ? t211926 : get(car3_84049, NM(1405), SITE(132219)); })) ? ({ Value t211925 = get(get(car3_84049, NM(1405), SITE(132215)), NM(1668), SITE(132216)); add(t211925, get(get(car3_84049, NM(1405), SITE(132217)), NM(2203), SITE(132218))); }) : Value(0.0)); bool same_84055 = (({ Value t211927 = i_84048; equal(t211927, get(self, NM(3179), SITE(132220))); }) && equal(end_84054, get(self, NM(82), SITE(132221))));
(void)({ const Value t211928 = end_84054; set(self, NM(82), t211928, SITE(132222)); t211928; });
(void)({ const Value t211929 = i_84048; set(self, NM(3179), t211929, SITE(132223)); t211929; });
(void)({ const double t211934 = (truthy(({ const Value t211932 = G.FWD_3818; ({ const Value t211933[] = {i_84048}; invoke(t211932, NM(10), SITE(132225), t211933, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t211930 = G.AWD_3819; ({ const Value t211931[] = {i_84048}; invoke(t211930, NM(10), SITE(132224), t211931, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1962), Value(t211934), SITE(132226)); t211934; });
(void)({ const Value t211937 = ({ const Value t211936 = ({ Value t211935 = G.YEAR2_3817; element(t211935, i_84048); }); truthy(t211936) ? t211936 : Value(2010.0); }); set(self, NM(368), t211937, SITE(132227)); t211937; });
(void)({ const Value t211938 = self; invoke(t211938, NM(1600), SITE(132228), nullptr, uint32_t(0)); });
if (!same_84055) {
(void)({ const Value t211939 = self; invoke(t211939, NM(1720), SITE(132229), nullptr, uint32_t(0)); });
}
(void)({ const Value t211940 = null; set(self, NM(3176), t211940, SITE(132230)); t211940; });
return undefined;
}
// function 129953
Value w14576(const Call& c) { (void)c;     Value h4_84806 = c[0]; 
return h4_84806;
}
// chain 133003
Value w14877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_86116 = get(get(self, NM(155), SITE(138564)), NM(3375), SITE(138565)); Value to_86117 = (equal(({ Value t218712; t218712 = ({ const Value t218713 = get(get(self, NM(155), SITE(138569)), NM(392), SITE(138570)); if (t218713.none()) goto L218711; get(t218713, NM(3385), SITE(138571)); }); L218711: t218712; }), c2_86116) ? get(get(self, NM(155), SITE(138566)), NM(392), SITE(138567)) : get(c2_86116, NM(3384), SITE(138568)));
if (equal(c2_86116, get(self, NM(3375), SITE(138572)))) {
{
if (!equal(to_86117, get(self, NM(479), SITE(138573)))) {
{
(void)({ const Value t218714 = get(self, NM(892), SITE(138574)); invoke(t218714, NM(3313), SITE(138575), nullptr, uint32_t(0)); });
(void)({ const Value t218715 = get(self, NM(892), SITE(138576)); ({ const Value t218716[] = {({ const Value t218717 = to_86117; set(self, NM(479), t218717, SITE(138577)); t218717; })}; invoke(t218715, NM(3386), SITE(138578), t218716, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t218718 = c2_86116; set(self, NM(3375), t218718, SITE(138579)); t218718; });
(void)({ const Value t218719 = to_86117; set(self, NM(479), t218719, SITE(138580)); t218719; });
(void)({ const Value t218720 = null; set(self, NM(540), t218720, SITE(138581)); t218720; });
(void)({ const Value t218721 = Value(object()); set(self, NM(465), t218721, SITE(138582)); t218721; });
(void)({ const Value t218722 = get(self, NM(1323), SITE(138583)); ({ const Value t218723[] = {Value(function(w14878, "", 1, {}, 2))}; invoke(t218722, NM(12), SITE(138584), t218723, uint32_t(1)); }); });

(void)({ const Value t218724 = f14879(0.0, c2_86116); set(self, NM(892), t218724, SITE(138585)); t218724; });
Value lim__86120 = ({ const Value t218725 = c2_86116; invoke(t218725, NM(3387), SITE(138586), nullptr, uint32_t(0)); });
(void)({ const double t218726 = (-12.0); set(get(lim__86120, NM(3388), SITE(138587)), NM(470), Value(t218726), SITE(138588)); t218726; });
(void)({ const double t218727 = 8.0; set(get(lim__86120, NM(628), SITE(138589)), NM(470), Value(t218727), SITE(138590)); t218727; });
(void)({ const double t218728 = 8.0; set(get(lim__86120, NM(1750), SITE(138591)), NM(470), Value(t218728), SITE(138592)); t218728; });
(void)({ const double t218729 = 0.004; set(get(lim__86120, NM(3389), SITE(138593)), NM(470), Value(t218729), SITE(138594)); t218729; });
(void)({ const double t218730 = 0.22; set(get(lim__86120, NM(3390), SITE(138595)), NM(470), Value(t218730), SITE(138596)); t218730; });
(void)({ const Value t218731 = f14880(TX(13482), 16000.0, c2_86116); set(self, NM(248), t218731, SITE(138597)); t218731; });
Value cut3_86121 = f14880(TX(13483), 110.0, c2_86116);
(void)({ const Value t218732 = f14879(1.0, c2_86116); set(self, NM(173), t218732, SITE(138598)); t218732; });
(void)({ const Value t218733 = get(self, NM(173), SITE(138599)); ({ const Value t218734[] = {cut3_86121}; invoke(t218733, NM(3386), SITE(138600), t218734, uint32_t(1)); }); });
(void)({ const Value t218735 = f14879(1.0, c2_86116); set(self, NM(508), t218735, SITE(138601)); t218735; });
(void)({ const Value t218736 = get(self, NM(508), SITE(138602)); ({ const Value t218737[] = {cut3_86121}; invoke(t218736, NM(3386), SITE(138603), t218737, uint32_t(1)); }); });
(void)({ const Value t218738 = cut3_86121; ({ const Value t218739[] = {get(self, NM(248), SITE(138604))}; invoke(t218738, NM(3386), SITE(138605), t218739, uint32_t(1)); }); });
(void)({ const Value t218740 = get(self, NM(248), SITE(138606)); ({ const Value t218741[] = {lim__86120}; invoke(t218740, NM(3386), SITE(138607), t218741, uint32_t(1)); }); });
(void)({ const Value t218742 = lim__86120; ({ const Value t218743[] = {get(self, NM(892), SITE(138608))}; invoke(t218742, NM(3386), SITE(138609), t218743, uint32_t(1)); }); });
(void)({ const Value t218744 = get(self, NM(892), SITE(138610)); ({ const Value t218745[] = {to_86117}; invoke(t218744, NM(3386), SITE(138611), t218745, uint32_t(1)); }); });
Value d_86122 = ({ const Value t218746 = c2_86116; ({ const Value t218747[] = {Value(0.3)}; invoke(t218746, NM(3391), SITE(138612), t218747, uint32_t(1)); }); }); Value l_86123 = f14880(TX(13482), 2100.0, c2_86116); Value e_86124 = f14879(0.2, c2_86116);
(void)({ const double t218748 = 0.094; set(get(d_86122, NM(3392), SITE(138613)), NM(470), Value(t218748), SITE(138614)); t218748; });
(void)({ const Value t218749 = get(self, NM(173), SITE(138615)); ({ const Value t218750[] = {d_86122}; invoke(t218749, NM(3386), SITE(138616), t218750, uint32_t(1)); }); });
(void)({ const Value t218751 = d_86122; ({ const Value t218752[] = {l_86123}; invoke(t218751, NM(3386), SITE(138617), t218752, uint32_t(1)); }); });
(void)({ const Value t218753 = l_86123; ({ const Value t218754[] = {e_86124}; invoke(t218753, NM(3386), SITE(138618), t218754, uint32_t(1)); }); });
(void)({ const Value t218755 = e_86124; ({ const Value t218756[] = {cut3_86121}; invoke(t218755, NM(3386), SITE(138619), t218756, uint32_t(1)); }); });
Value fb2_86125 = f14879(0.42, c2_86116);
(void)({ const Value t218757 = l_86123; ({ const Value t218758[] = {fb2_86125}; invoke(t218757, NM(3386), SITE(138620), t218758, uint32_t(1)); }); });
(void)({ const Value t218759 = fb2_86125; ({ const Value t218760[] = {d_86122}; invoke(t218759, NM(3386), SITE(138621), t218760, uint32_t(1)); }); });
(void)({ const Value t218761 = f14879(1.0, c2_86116); set(self, NM(263), t218761, SITE(138622)); t218761; });
(void)({ const Value t218762 = get(self, NM(263), SITE(138623)); ({ const Value t218763[] = {get(self, NM(173), SITE(138624))}; invoke(t218762, NM(3386), SITE(138625), t218763, uint32_t(1)); }); });
Value w_86126 = ({ const Value t218764 = c2_86116; ({ const Value t218765[] = {Value(0.05)}; invoke(t218764, NM(3391), SITE(138626), t218765, uint32_t(1)); }); }); Value a2_86127 = f14879(0.55, c2_86116); Value b_86128 = f14879((-0.55), c2_86116); Value m3_86129 = ({ const Value t218766 = c2_86116; ({ const Value t218767[] = {Value(2.0)}; invoke(t218766, NM(3393), SITE(138627), t218767, uint32_t(1)); }); });
(void)({ const double t218768 = 0.0127; set(get(w_86126, NM(3392), SITE(138628)), NM(470), Value(t218768), SITE(138629)); t218768; });
(void)({ const Value t218769 = get(self, NM(263), SITE(138630)); ({ const Value t218770[] = {w_86126}; invoke(t218769, NM(3386), SITE(138631), t218770, uint32_t(1)); }); });
(void)({ const Value t218771 = w_86126; ({ const Value t218772[] = {a2_86127}; invoke(t218771, NM(3386), SITE(138632), t218772, uint32_t(1)); }); });
(void)({ const Value t218773 = w_86126; ({ const Value t218774[] = {b_86128}; invoke(t218773, NM(3386), SITE(138633), t218774, uint32_t(1)); }); });
(void)({ const Value t218775 = a2_86127; ({ const Value t218776[] = {m3_86129, Value(0.0), Value(0.0)}; invoke(t218775, NM(3386), SITE(138634), t218776, uint32_t(3)); }); });
(void)({ const Value t218777 = b_86128; ({ const Value t218778[] = {m3_86129, Value(0.0), Value(1.0)}; invoke(t218777, NM(3386), SITE(138635), t218778, uint32_t(3)); }); });
(void)({ const Value t218779 = m3_86129; ({ const Value t218780[] = {get(self, NM(173), SITE(138636))}; invoke(t218779, NM(3386), SITE(138637), t218780, uint32_t(1)); }); });
return undefined;
}
// function 133283
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_86248 = c[0]; 
return Value((({ Value t219371 = ({ const Value t219368[] = {e_86248, TX(1764), TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219368, uint32_t(4)); }); (num(t219371) * num(({ const Value t219369 = e_86248; ({ const Value t219370[] = {Value(0.0), Value(5.0)}; invoke(t219369, NM(350), SITE(139067), t219370, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133323
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value e_86285 = c[0]; 
return Value((({ double t219636 = ({ double t219633 = ({ double t219631 = ({ Value t219628 = ({ const Value t219624 = G.SOUTH2_3981; ({ const Value t219625[] = {get(e_86285, NM(348), SITE(139188))}; invoke(t219624, NM(241), SITE(139189), t219625, uint32_t(1)); }); }); (num(t219628) * num(({ const Value t219626 = e_86285; ({ const Value t219627[] = {TX(7219), TX(1654), TX(97), TX(77), TX(1617), TX(1573)}; invoke(t219626, NM(6), SITE(139190), t219627, uint32_t(6)); }); }))); }); (t219631 * (truthy(({ const Value t219629 = e_86285; ({ const Value t219630[] = {TX(1569)}; invoke(t219629, NM(6), SITE(139191), t219630, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t219633 * num(({ Value t219632 = get(e_86285, NM(292), SITE(139192)); add(t219632, Value((0.4 * num(get(e_86285, NM(3415), SITE(139193)))))); }))); }); (t219636 * num(add(Value(0.4), ({ const Value t219634 = e_86285; ({ const Value t219635[] = {Value(100.0), Value(240.0)}; invoke(t219634, NM(368), SITE(139194), t219635, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133350
Value w15003(const Call& c) { (void)c;     Value e_86310 = c[0]; 
return Value((({ Value t219781 = ({ Value t219779 = ({ const Value t219775 = e_86310; ({ const Value t219776[] = {TX(7380)}; invoke(t219775, NM(6), SITE(139265), t219776, uint32_t(1)); }); }); add(t219779, Value((0.4 * num(({ const Value t219777 = e_86310; ({ const Value t219778[] = {TX(168)}; invoke(t219777, NM(6), SITE(139266), t219778, uint32_t(1)); }); }))))); }); (num(t219781) * num(({ Value t219780 = get(e_86310, NM(292), SITE(139267)); add(t219780, Value((0.7 * num(get(e_86310, NM(3415), SITE(139268)))))); }))); }) * 0.7));
}
// open7 133447
Value w15094(const Call& c) { (void)c;     Value a2_86401 = c[0]; Value b_86402 = c[1]; Value t220461 = c[2]; if (t220461.undef()) t220461 = Value(8.0); Value t_86403 = t220461; 
return Value(function(w15095, "", 1, {a2_86401, b_86402, t_86403}, 2));
}
// function 133617
Value w15202(const Call& c) { (void)c;     Value e_86517 = c[0]; 
return Value(({ Value t221058 = ({ const Value t221053 = e_86517; ({ const Value t221054[] = {TX(13171), TX(168), TX(97), TX(7380), TX(44)}; invoke(t221053, NM(6), SITE(139887), t221054, uint32_t(5)); }); }); (num(t221058) * ({ double t221057 = ({ double t221056 = ({ double t221055 = (num(get(e_86517, NM(3414), SITE(139888))) * 2.0); (t221055 + (0.5 * num(get(e_86517, NM(223), SITE(139889))))); }); (t221056 + (0.7 * num(get(e_86517, NM(3415), SITE(139890))))); }); (t221057 + (0.08 * num(get(e_86517, NM(292), SITE(139891))))); })); }));
}
// function 134770
Value w15397(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87084 = c[0]; 
return element(element(H5_87068, k2_87084), 1.0);
}
// function 135782
Value w15509(const Call& c) { (void)c;   const Value lim9_87534 = c.fn->held_()[0];  Value c2_87546 = c[0]; 
return Value(({ Value t224877 = get(c2_87546, NM(1010), SITE(143326)); less(t224877, add(lim9_87534, Value(0.001)), 2); }));
}
// function 137290
Value w15646(const Call& c) { (void)c;     Value p_88306 = c[0]; Value q2_88307 = c[1]; 
return Value(({ Value t227080 = element(q2_88307, 0.0); (num(t227080) - num(element(p_88306, 0.0))); }));
}
// guests 138105
Value w15719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(90), SITE(146159))) ? ({ const Value t227923 = ({ Value t227920; t227920 = ({ const Value t227922 = get(({ const Value t227921[] = {get(self, NM(90), SITE(146156))}; call(G.liveOf_1422, undefined, t227921, uint32_t(1)); }), NM(1370), SITE(146157)); if (t227922.none()) goto L227919; get(t227922, NM(156), SITE(146158)); }); L227919: t227920; }); truthy(t227923) ? t227923 : Value(array()); }) : Value(array()));
}
// function 138725
Value w15796(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_88849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_88853 = c[0]; Value i_88854 = c[1]; 
if ((!truthy(hit2_88849->v) && (std::fabs((num(v_88853) - num(element(get(get(self, NM(799), SITE(147401)), NM(100), SITE(147402)), i_88854)))) > 0.6))) {
(void)(hit2_88849->v = ({ Value t228937 = add(TX(1417), i_88854); add(t228937, (less(v_88853, element(get(get(self, NM(799), SITE(147403)), NM(100), SITE(147404)), i_88854), 1) ? TX(4405) : TX(1356))); }));
}
return undefined;
}
// still 138863
Value w15810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229032 = Value(array()); set(self, NM(2586), t229032, SITE(147493)); t229032; });
if (truthy(({ const Value t229033 = element(get(self, NM(2288), SITE(147494)), 0.0); truthy(t229033) ? t229033 : element(get(self, NM(2288), SITE(147495)), 1.0); }))) {
{
(void)({ const double t229034 = 0.0; set(self, NM(107), Value(t229034), SITE(147496)); t229034; });
(void)({ const Value t229035 = self; ({ const Value t229036[] = {Value(0.0), Value(0.0)}; invoke(t229035, NM(2174), SITE(147497), t229036, uint32_t(2)); }); });
}
}
return undefined;
}
// useNames 139634
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88976 = c[0]; 
(void)(G.given_4150 = f3_88976);
return undefined;
}
// a 139641
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value i_88985 = c[0]; 
return ({ Value t229209 = (truthy(({ const Value t229205 = regex(TX(13791), ""); ({ const Value t229206[] = {({ const Value t229207[] = {i_88985}; call(G.carName_4149, undefined, t229207, uint32_t(1)); })}; invoke(t229205, NM(186), SITE(147603), t229206, uint32_t(1)); }); })) ? TX(13787) : TX(13788)); add(t229209, ({ const Value t229208[] = {i_88985}; call(G.carName_4149, undefined, t229208, uint32_t(1)); })); });
}
// function 139940
Value w15908(const Call& c) { (void)c;     Value x_89101 = c[0]; 
return Value(!looseEqual(x_89101, null));
}
// text 140385
Value w15987(const Call& c) { (void)c;      
return TX(13844);
}
// title 140396
Value w16027(const Call& c) { (void)c;      
return TX(13867);
}
// bottle 140838
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89389 = c[0]; Value id_89390 = c[1]; 
(void)({ const Value t230231[] = {s2_89389}; call(G.free2_4290, undefined, t230231, uint32_t(1)); });
Value c2_89391 = ({ const Value t230232[] = {s2_89389, id_89390}; call(G.own7_4226, undefined, t230232, uint32_t(2)); });
(void)({ const Value t230233[] = {({ const Value t230237 = ({ Value t230235; t230235 = get(({ const Value t230236 = c2_89391; if (t230236.none()) goto L230234; get(t230236, NM(506), SITE(148374)); }), NM(1918), SITE(148375)); L230234: t230235; }); !truthy(t230237) ? t230237 : Value(less(get(c2_89391, NM(643), SITE(148376)), Value(5.0), 0)); }), TX(13951)}; call(G.need2_4289, undefined, t230233, uint32_t(2)); });
(void)({ const Value t230238[] = {s2_89389, Value(90.0)}; call(G.cash_4292, undefined, t230238, uint32_t(2)); });
(void)f4379(s2_89389, Value((-90.0)), TX(2742));
(void)({ const double t230239 = 5.0; set(c2_89391, NM(643), Value(t230239), SITE(148377)); t230239; });
return undefined;
}
// gain 141536
Value w16159(const Call& c) { (void)c;     Value s2_89562 = c[0]; Value e_89563 = c[1]; Value id_89564 = c[2]; Value p_89565 = c[3]; 
Value l_89566 = ({ Value t230899; t230899 = ({ const Value t230901 = ({ Value t230900 = get(s2_89562, NM(1895), SITE(148911)); element(t230900, get(e_89563, NM(1925), SITE(148912))); }); if (t230901.none()) goto L230898; element(t230901, id_89564); }); L230898: t230899; }); double k_89567 = (std::ceil((num(get(s2_89562, NM(1789), SITE(148913))) / 2.0)) - 1.0);
if (truthy(l_89566)) {
(void)({ const Value t230903 = add(({ const Value t230902 = element(l_89566, k_89567); truthy(t230902) ? t230902 : Value(0.0); }), p_89565); put(l_89566, Value(k_89567), t230903); t230903; });
}
return undefined;
}
// function 142341
Value w16213(const Call& c) { (void)c;     Value __89670 = c[0]; Value k_89671 = c[1]; 
return add(TX(3365), k_89671);
}
// function 143355
Value w16403(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90060 = c.fn->held_()[0]; const Value B8_90062 = c.fn->held_()[1]; const Value on13_90061 = c.fn->held_()[2];  Value m3_90063 = c[0]; Value n3_90064 = c[1]; 
return ({ const Value t232706 = get(c2_90060, NM(571), SITE(150991)); ({ const Value t232707[] = {({ const Value t232708 = c2_90060; ({ const Value t232709[] = {m3_90063}; invoke(t232708, NM(76), SITE(150992), t232709, uint32_t(1)); }); }), Value((num(B8_90062) - ({ double t232710 = (G.HIGH4_4371 - 0.34); (t232710 * num(get(get(c2_90060, NM(2067), SITE(150993)), NM(107), SITE(150994)))); }))), Value(function(w16404, "", 1, {on13_90061, n3_90064}, 2))}; invoke(t232706, NM(6), SITE(150995), t232707, uint32_t(3)); }); });
}
// function 143395
Value w16415(const Call& c) { (void)c;   const Value c2_90090 = c.fn->held_()[0];  Value p_90091 = c[0]; 
(void)({ const Value t232779 = p_90091; ({ const Value t232780[] = {Value(0.041), Value(0.0), Value(function(w16416, "", 1, {}, 2))}; invoke(t232779, NM(404), SITE(151067), t232780, uint32_t(3)); }); });
{ double n3_90093 = 0.0;
for (; (n3_90093 < 3.0); (n3_90093 = (n3_90093 + 1.0))) {
{
Value f3_90094 = ({ Value t232782 = get(c2_90090, NM(93), SITE(151068)); f45(t232782, 0.32, n3_90093, Value(3.0), undefined); });
(void)({ const Value t232783 = p_90091; ({ const Value t232784[] = {Value((0.041 + (0.025 * std::sin(({ double t232786 = ({ double t232785 = (num(get(c2_90090, NM(93), SITE(151069))) * 1.6); (t232785 + (n3_90093 * 2.0)); }); (t232786 + (num(f3_90094) * 3.0)); }))))), Value((0.11 + (num(f3_90094) * 0.34))), Value((0.025 + (num(f3_90094) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_90094) * M_PI))))}; invoke(t232783, NM(280), SITE(151070), t232784, uint32_t(5)); }); });
}
} }
return undefined;
}
// board7 144083
Value w16547(const Call& c) { (void)c;     Value x_90376 = c[0]; Value t233454 = c[1]; if (t233454.undef()) t233454 = Value(1.0); Value d_90377 = t233454; 
return Value(function(w16548, "", 1, {x_90376, d_90377}, 2));
}
// fits 144235
Value w16561(const Call& c) { (void)c;     Value G14_90405 = c[0]; 
return get(G14_90405, NM(898), SITE(151751));
}
// weeks 144939
Value w16638(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90648 = c[0]; Value s2_90649 = c[1]; Value L2_90650 = c[2]; 
return made(SHAPE(2337), {Value((1.0 + Jmod(num(s2_90649), 5.0))), Value(Jmod(num(s2_90649), num(lengthOf(G.SAID_4455, SITE(152198))))), Value(Jmod(((num(s2_90649) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_90649), 20.0))), Value((1.0 + Jmod(num(s2_90649), 14.0))), ({ Value t234156 = listed({TX(26), TX(14706), TX(4021), TX(14707), TX(14708), TX(26)}); element(t234156, Jmod(num(s2_90649), 6.0)); })});
}
// LIVE 145291
Value w16739(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4505;
}
// function 146461
Value w16851(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91076 = c.fn->held_()[0];  Value p_91077 = c[0]; 
return ({ const Value t235375[] = {p_91077, get(c2_91076, NM(93), SITE(153088)), get(c2_91076, NM(81), SITE(153089))}; call(G.boiler_4530, undefined, t235375, uint32_t(3)); });
}
// function 147203
Value w16985(const Call& c) { (void)c;     Value p2_91417 = c[0]; 
(void)({ const Value t236396 = p2_91417; ({ const Value t236397[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t236396, NM(280), SITE(153793), t236397, uint32_t(5)); }); });
(void)({ const Value t236398 = p2_91417; ({ const Value t236399[] = {Value(0.0), Value(0.0), Value(0.15), TX(3811), Value(0.0)}; invoke(t236398, NM(80), SITE(153794), t236399, uint32_t(5)); }); });
return undefined;
}
// function 147428
Value w17035(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91534 = c.fn->held_()[0]; const Value G14_91535 = c.fn->held_()[1]; const Value pitch_91536 = c.fn->held_()[2]; const Value j_91538 = c.fn->held_()[3]; const Value o_91539 = c.fn->held_()[4];  Value p2_91541 = c[0]; 
return ({ const Value t236685 = G.outside3_3785; const Value t236686 = element(t236685, get(d_91534, NM(107), SITE(153947))); ({ const Value t236687[] = {p2_91541, made(SHAPE(610), {get(G14_91535, NM(507), SITE(153948)), get(G14_91535, NM(509), SITE(153949)), get(get(G14_91535, NM(508), SITE(153950)), NM(97), SITE(153951))}), pitch_91536, j_91538, o_91539}; call(t236686, t236685, t236687, uint32_t(5)); }); });
}
// function 149668
Value w17275(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92158 = c.fn->held_()[0];  Value k_92175 = c[0]; 
return ({ const Value t238151[] = {I2_92158, k_92175}; call(G.takes_4685, undefined, t238151, uint32_t(2)); });
}
// hear 150123
Value w17329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92337 = c[0]; 
(void)({ const Value t238834 = dt_92337; set(self, NM(3713), t238834, SITE(155805)); t238834; });
Value h4_92338 = get(self, NM(2052), SITE(155806)); Value cues_92339 = Value(function(w17330, "cues", 4, {dt_92337, h4_92338, self}, 2)); Value r_92340 = get(self, NM(304), SITE(155807)); Value s2_92341 = get(self, NM(1980), SITE(155808));
if (truthy(r_92340)) {
(void)({ const Value t238835[] = {r_92340, Value(function(w17333, "", 0, {r_92340, self}, 2)), get(r_92340, NM(127), SITE(155809)), get(r_92340, NM(479), SITE(155810))}; call(cues_92339, undefined, t238835, uint32_t(4)); });
} else {
if (truthy(s2_92341)) {
(void)({ const Value t238836[] = {s2_92341, Value(function(w17334, "", 0, {s2_92341, self}, 2)), Value(0.0), get(s2_92341, NM(11), SITE(155811))}; call(cues_92339, undefined, t238836, uint32_t(4)); });
}
}
if (truthy(({ const bool t238837 = equal(get(self, NM(392), SITE(155812)), TX(2705)); !t238837 ? Value(t238837) : get(self, NM(150), SITE(155813)); }))) {
(void)({ Value t238839; t238839 = ({ const Value t238840 = h4_92338; const Value t238841 = get(t238840, NM(474), SITE(155814)); if (t238841.none()) goto L238838; ({ const Value t238842[] = {TX(3902), ({ const bool t238844 = !!truthy(get(self, NM(2230), SITE(155815))); !t238844 ? Value(t238844) : ({ const Value t238843[] = {get(self, NM(93), SITE(155816)), get(self, NM(150), SITE(155817))}; call(G.pumping_4377, undefined, t238843, uint32_t(2)); }); }), ({ const Value t238845 = self; ({ const Value t238846[] = {(truthy(({ Value t238852; t238852 = get(({ const Value t238853 = get(self, NM(418), SITE(155826)); if (t238853.none()) goto L238851; get(t238853, NM(6), SITE(155827)); }), NM(3714), SITE(155828)); L238851: t238852; })) ? ({ const Value t238847[] = {Value(({ Value t238850 = ({ const Value t238848 = get(self, NM(2067), SITE(155818)); ({ const Value t238849[] = {add(get(get(get(get(self, NM(418), SITE(155819)), NM(6), SITE(155820)), NM(3714), SITE(155821)), NM(0), SITE(155822)), Value(0.3))}; invoke(t238848, NM(76), SITE(155823), t238849, uint32_t(1)); }); }); (num(t238850) / num(get(get(self, NM(2067), SITE(155824)), NM(32), SITE(155825)))); }))}; call(G.clamp41_4687, undefined, t238847, uint32_t(1)); }) : Value(0.8))}; invoke(t238845, NM(2105), SITE(155829), t238846, uint32_t(1)); }); })}; call(t238841, t238840, t238842, uint32_t(3)); }); }); L238838: t238839; });
} else {
(void)({ Value t238855; t238855 = ({ const Value t238856 = h4_92338; const Value t238857 = get(t238856, NM(474), SITE(155830)); if (t238857.none()) goto L238854; ({ const Value t238858[] = {TX(3902), null}; call(t238857, t238856, t238858, uint32_t(2)); }); }); L238854: t238855; });
}
(void)({ Value t238860; t238860 = ({ const Value t238861 = h4_92338; const Value t238862 = get(t238861, NM(2270), SITE(155831)); if (t238862.none()) goto L238859; ({ const Value t238863[] = {({ const Value t238864 = listed({r_92340, s2_92341}); ({ const Value t238865[] = {global(NM(476), SITE(155832))}; invoke(t238864, NM(4), SITE(155833), t238865, uint32_t(1)); }); })}; call(t238862, t238861, t238863, uint32_t(1)); }); }); L238859: t238860; });
(void)({ const double t238866 = 0.0; set(self, NM(3713), Value(t238866), SITE(155834)); t238866; });
return undefined;
}
// settle 150148
Value w17337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_92351 = ({ const Value t238900 = get(self, NM(479), SITE(155863)); truthy(t238900) ? t238900 : made(SHAPE(2417), {Value(1.0), Value(({ const double t238898 = (num(get(get(self, NM(1305), SITE(155864)), NM(32), SITE(155865))) / 2.0); truthy(t238898) ? t238898 : 0.0; })), Value(({ const double t238899 = (num(get(get(self, NM(1305), SITE(155866)), NM(155), SITE(155867))) / 2.0); truthy(t238899) ? t238899 : 0.0; }))}); });
if (truthy(get(get(self, NM(1305), SITE(155868)), NM(32), SITE(155869)))) {
(void)({ const Value t238901 = global(NM(2), SITE(155870)); ({ const Value t238902[] = {get(self, NM(1305), SITE(155871)), made(SHAPE(2423), {get(g_92351, NM(74), SITE(155872)), get(g_92351, NM(0), SITE(155873)), get(g_92351, NM(33), SITE(155874)), Value(true)})}; invoke(t238901, NM(400), SITE(155875), t238902, uint32_t(2)); }); });
}
return undefined;
}
// function 150199
Value w17350(const Call& c) { (void)c;   const double m3_92370 = num(c.fn->held_()[0]);  Value q2_92375 = c[0]; 
return Value(less(element(q2_92375, 2.0), Value(m3_92370), 0));
}
// X 150261
Value w17360(const Call& c) { (void)c;   const double cx_92405 = num(c.fn->held_()[0]); const double k_92401 = num(c.fn->held_()[1]);  Value m3_92407 = c[0]; 
return Value((cx_92405 + (num(m3_92407) * k_92401)));
}
// function 150647
Value w17440(const Call& c) { (void)c;     Value l_92655 = c[0]; 
return Value(equal(get(l_92655, NM(988), SITE(156900)), TX(2795)));
}
// function 151362
Value w17554(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92929 = c.fn->held_()[0];  Value id_92936 = c[0]; 
(void)({ Value t240538 = get(self, NM(1956), SITE(157399)); ({ const Value t240537 = ({ const Value t240536 = ({ Value t240534; t240534 = ({ const Value t240535 = element(G.BY_4643, id_92936); if (t240535.none()) goto L240533; element(t240535, 3.0); }); L240533: t240534; }); truthy(t240536) ? t240536 : TX(26); }); set(t240538, NM(2172), t240537, SITE(157400)); t240537; }); });
(void)({ Value t240540; t240540 = ({ const Value t240541 = app_92929; const Value t240542 = get(t240541, NM(2193), SITE(157401)); if (t240542.none()) goto L240539; ({ const Value t240543[] = {get(self, NM(484), SITE(157402)), id_92936}; call(t240542, t240541, t240543, uint32_t(2)); }); }); L240539: t240540; });
return undefined;
}
// smoke4 151492
Value w17579(const Call& c) { Globals& G = *now_; (void)c;     Value p_92982 = c[0]; Value a2_92983 = c[1]; Value b_92984 = c[2]; Value r_92985 = c[3]; Value col_92986 = c[4]; Value al_92987 = c[5]; Value n3_92988 = c[6]; 
return ({ const Value t240721[] = {p_92982, a2_92983, b_92984, Value(function(w17580, "", 2, {r_92985, col_92986, al_92987, n3_92988}, 2))}; call(G.px2_4769, undefined, t240721, uint32_t(4)); });
}
// box 151690
Value w17602(const Call& c) { (void)c;     Value v_93126 = c[0]; 
return listed({Value(((0.62 - (num(v_93126) / 2.0)) - 0.4)), Value(((0.62 + (num(v_93126) / 2.0)) + 0.4))});
}
// function 151786
Value w17612(const Call& c) { Globals& G = *now_; (void)c;   const Value t_93174 = c.fn->held_()[0]; const double jolt_93181 = num(c.fn->held_()[1]); const Value car3_93177 = c.fn->held_()[2]; const Value c2_93173 = c.fn->held_()[3]; const double u_93178 = num(c.fn->held_()[4]); const Value T4_93175 = c.fn->held_()[5]; const Value L2_93176 = c.fn->held_()[6];  Value p2_93182 = c[0]; 
(void)({ const Value t241141 = p2_93182; ({ const Value t241142[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t241141, NM(281), SITE(157737), t241142, uint32_t(4)); }); });
double door4_93183 = ({ Value t241145 = ({ const Value t241143[] = {t_93174, Value(3.35), Value(3.75)}; call(G.st_4762, undefined, t241143, uint32_t(3)); }); (num(t241145) - num(({ const Value t241144[] = {t_93174, Value((G.SIT2_4784 + 0.1)), Value((G.SIT2_4784 + 0.35))}; call(G.st_4762, undefined, t241144, uint32_t(3)); }))); }); bool sat_93184 = less(t_93174, Value(G.SIT2_4784), 1);
(void)({ const Value t241146[] = {p2_93182, Value(0.0), Value(0.0), Value(function(w17613, "", 2, {Value(jolt_93181), car3_93177, Value(door4_93183), Value(sat_93184), c2_93173}, 2))}; call(G.px2_4769, undefined, t241146, uint32_t(4)); });
if (((u_93178 < 1.0) || less(t_93174, Value(G.PULL_4783), 1))) {
(void)({ const Value t241147[] = {p2_93182, Value((less(t_93174, Value(0.0), 2) ? 0.0 : u_93178)), T4_93175}; call(G.cloth3_4791, undefined, t241147, uint32_t(3)); });
}
(void)({ const Value t241148[] = {p2_93182, c2_93173, Value(false)}; call(G.hens_4794, undefined, t241148, uint32_t(3)); });
if ((less(t_93174, Value(G.SIT2_4784), 0) && less(L2_93176, Value(0.01), 1))) {
{
Value m3_93190 = undefined;
if (less(t_93174, Value(2.75), 0)) {
{
double x_93191 = ((-1.36) - (0.28 * u_93178));
(void)(m3_93190 = made(SHAPE(2461), {Value(x_93191), Value(1.0), (less(t_93174, Value(G.PULL_4783), 0) ? TX(48) : TX(908)), t_93174, Value((-0.04))}));
if ((u_93178 < 0.97)) {
(void)({ Value t241149 = m3_93190; f4698(t241149, Value(((-1.1) - (0.3 * u_93178))), Value(1.04), made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ const Value t241150 = TX(743); set(m3_93190, NM(84), t241150, SITE(157738)); t241150; });
}
}
} else {
(void)(m3_93190 = ({ Value t241151 = listed({listed({Value(2.75), Value((-1.64)), TX(48)}), listed({Value(3.95), Value(1.05), TX(48), made(SHAPE(171), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(48), made(SHAPE(171), {Value(1.0)})})}); f4697(t_93174, TX(2783), t241151, made(SHAPE(2462), {Value((-0.06))})); }));
}
if (less(t_93174, Value(3.95), 1)) {
{
Value q2_93192 = ({ const Value t241152[] = {t_93174, Value(3.95), Value(G.SIT2_4784)}; call(G.st_4762, undefined, t241152, uint32_t(3)); });
(void)(m3_93190 = made(SHAPE(2463), {Value((1.05 + (0.2 * num(q2_93192)))), Value(((-0.06) + (0.1 * num(q2_93192)))), Value(1.0), TX(48), made(SHAPE(2464), {({ const Value t241153[] = {Value(0.9), Value(0.62), q2_93192}; call(G.mix31_4760, undefined, t241153, uint32_t(3)); }), Value((0.45 * num(q2_93192))), listed({listed({Value((0.1 + (0.2 * num(q2_93192)))), Value((0.12 * num(q2_93192)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t241154[] = {p2_93182, m3_93190, G.UNCLE_4782, T4_93175}; call(G.who3_4771, undefined, t241154, uint32_t(4)); });
}
}
if (less(L2_93176, Value(1.0), 0)) {
{
(void)({ Value t241156 = get(p2_93182, NM(0), SITE(157739)); ({ const Value t241155 = glue({TX(15284), Value((0.93 * (1.0 - num(L2_93176)))), TX(74)}); set(t241156, NM(49), t241155, SITE(157740)); t241155; }); });
(void)({ const Value t241157 = get(p2_93182, NM(0), SITE(157741)); ({ const Value t241158[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241159 = G.D1_4788; (t241159 - G.D0_4787); })), Value(({ double t241160 = G.DH_4789; (t241160 - G.FLOOR2_4790); }))}; invoke(t241157, NM(235), SITE(157742), t241158, uint32_t(4)); }); });
}
}
return undefined;
}
// goal 152529
Value w17709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242222 = self; needObject(t242222); Value w_93529 = get(t242222, NM(32), SITE(158556)); Value L2_93530 = get(t242222, NM(190), SITE(158557)); Value low9_93531 = get(t242222, NM(423), SITE(158558)); Value on13_93532 = get(t242222, NM(171), SITE(158559)); Value t_93533 = get(self, NM(93), SITE(158560)); Value P14_93535 = get(L2_93530, NM(2491), SITE(158561)); Value rest5_93536 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_93532)) {
return rest5_93536;
}
if (truthy(low9_93531)) {
return ({ Obj* t242223 = object(2); copyInto(t242223, rest5_93536); t242223->put(NM(818), Value(1.0)); Value{t242223}; });
}
if ((equal(on13_93532, TX(2785)) && less(t_93533, Value((G.RING2_4826 - 1.1)), 1))) {
{
if (less(t_93533, Value((num(get(G.END_4824, NM(1851), SITE(158562))) - 1.1)), 1)) {
return rest5_93536;
}
Value c2_93542 = get(L2_93530, NM(1089), SITE(158563)); double s2_93543 = ({ double t242224 = (num(w_93529) * 0.6); (t242224 / num(get(c2_93542, NM(32), SITE(158564)))); });
Value g_93544 = ({ Value t242227 = ({ Value t242225 = get(c2_93542, NM(0), SITE(158565)); add(t242225, Value((num(get(c2_93542, NM(32), SITE(158566))) / 2.0))); }); Value t242228 = ({ Value t242226 = get(c2_93542, NM(33), SITE(158567)); add(t242226, Value((num(get(c2_93542, NM(32), SITE(158568))) * 0.71))); }); double t242229 = (num(w_93529) / 2.0); f17710(Value(s2_93543), t242227, t242228, t242229, (num(get(L2_93530, NM(798), SITE(158569))) * 0.53)); });
return ({ Obj* t242230 = object(3); copyInto(t242230, g_93544); t242230->put(NM(0), Value(({ Value t242231 = get(g_93544, NM(0), SITE(158570)); Jmax(num(t242231), (num(w_93529) - (num(w_93529) * s2_93543))); }))); t242230->put(NM(818), Value(1.0)); Value{t242230}; });
}
}
return ({ Obj* t242232 = object(2); copyInto(t242232, ({ Value t242235 = get(L2_93530, NM(5), SITE(158571)); Value t242236 = ({ Value t242233 = get(P14_93535, NM(0), SITE(158572)); add(t242233, Value((num(get(P14_93535, NM(32), SITE(158573))) / 2.0))); }); Value t242237 = ({ Value t242234 = get(P14_93535, NM(33), SITE(158574)); add(t242234, get(P14_93535, NM(155), SITE(158575))); }); double t242238 = (num(w_93529) / 2.0); f17710(t242235, t242236, t242237, t242238, (num(get(L2_93530, NM(798), SITE(158576))) - 16.0)); })); t242232->put(NM(818), Value(1.0)); Value{t242232}; });
}
// function 152849
Value w17731(const Call& c) { (void)c;     Value p2_93732 = c[0]; 
return ({ const Value t242752 = p2_93732; ({ const Value t242753[] = {Value(0.0), Value(0.0), Value(1.02), TX(15443), Value(0.0)}; invoke(t242752, NM(80), SITE(159087), t242753, uint32_t(5)); }); });
}
// function 153085
Value w17780(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_93914 = c.fn->held_()[0];  Value p2_93953 = c[0]; 
(void)({ const Value t243187 = ({ const Value t243186[] = {p2_93953, G.NAME_4832, u_93914, TX(15510), Value(0.0026)}; call(G.inked_4830, undefined, t243186, uint32_t(5)); }); set(self, NM(196), t243187, SITE(159333)); t243187; });
return undefined;
}
// till 154100
Value w17917(const Call& c) { (void)c;     Value p_94506 = c[0]; Value a2_94507 = c[1]; 
return ({ const Value t244536 = p_94506; ({ const Value t244537[] = {a2_94507, Value(0.99), Value(function(w17918, "", 1, {}, 2))}; invoke(t244536, NM(404), SITE(160224), t244537, uint32_t(3)); }); });
}
// function 155164
Value w18090(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94975 = c[0]; 
(void)({ const Value t245885 = p3_94975; ({ const Value t245886[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3561), Value(0.01)}; invoke(t245885, NM(80), SITE(160737), t245886, uint32_t(6)); }); });
(void)({ const Value t245887 = p3_94975; ({ const Value t245888[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(2428), G.INK21_4886, Value(0.0), Value(0.005)}; invoke(t245887, NM(97), SITE(160738), t245888, uint32_t(8)); }); });
(void)({ const Value t245889 = p3_94975; ({ const Value t245890[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4193), G.INK21_4886, Value(0.015), Value(0.005)}; invoke(t245889, NM(97), SITE(160739), t245890, uint32_t(8)); }); });
(void)({ const Value t245891 = p3_94975; ({ const Value t245892[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(3783), G.INK21_4886, Value(0.008), Value(0.005)}; invoke(t245891, NM(97), SITE(160740), t245892, uint32_t(8)); }); });
return undefined;
}
// function 155765
Value w18189(const Call& c) { (void)c;   const Value e_95166 = c.fn->held_()[0];  Value c2_95178 = c[0]; 
return Value(({ Value t246723 = get(c2_95178, NM(1), SITE(161609)); equal(t246723, get(get(e_95166, NM(192), SITE(161610)), NM(898), SITE(161611))); }));
}
// function 155816
Value w18214(const Call& c) { (void)c;     Value q2_95230 = c[0]; 
return Value(equal(get(get(q2_95230, NM(898), SITE(161729)), NM(78), SITE(161730)), Value(9.0)));
}
// curveOf 156081
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     Value i_95435 = c[0]; 
Value t_95436 = ({ const Value t247531[] = {i_95435}; call(G.tuneOf_4970, undefined, t247531, uint32_t(1)); }); Value k_95437 = glue({get(t_95436, NM(1803), SITE(162432)), TX(470), get(t_95436, NM(2160), SITE(162433))});
Value s2_95438 = ({ const Value t247532 = G.store4_3934; ({ const Value t247533[] = {add(TX(13331), i_95435), null}; invoke(t247532, NM(147), SITE(162434), t247533, uint32_t(2)); }); });
return (truthy(({ const Value t247534 = s2_95438; !truthy(t247534) ? t247534 : Value(equal(get(s2_95438, NM(167), SITE(162436)), k_95437)); })) ? get(s2_95438, NM(1812), SITE(162435)) : null);
}
// ruled 156722
Value w18357(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t247911 = object(3); copyInto(t247911, get(G.S36_4966, NM(2184), SITE(162763))); t247911->put(NM(204), call(G.boxNow_5009, undefined, nullptr, uint32_t(0))); t247911->put(NM(2158), Value(equal(get(G.S36_4966, NM(988), SITE(162764)), TX(15)))); Value{t247911}; });
}
// padRow 157276
Value w18491(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95625 = c[0]; 
return ({ const Value t248487 = ({ const Value t248485 = element(G.PLACES5_4109, side7_95625); ({ const Value t248486[] = {Value(function(w18492, "", 1, {}, 2))}; invoke(t248485, NM(41), SITE(163360), t248486, uint32_t(1)); }); }); ({ const Value t248488[] = {TX(26)}; invoke(t248487, NM(42), SITE(163361), t248488, uint32_t(1)); }); });
}
// road 157346
Value w18515(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248628 = ({ const Value t248626 = global(NM(2), SITE(163463)); ({ const Value t248627[] = {G.TOUR_4089}; invoke(t248626, NM(415), SITE(163464), t248627, uint32_t(1)); }); }); ({ const Value t248629[] = {Value(function(w18516, "", 1, {}, 2))}; invoke(t248628, NM(268), SITE(163465), t248629, uint32_t(1)); }); });
}
// worth2 157367
Value w18534(const Call& c) { (void)c;     Value i_95665 = c[0]; 
return Value((!equal(get(get(i_95665, NM(2224), SITE(163538)), NM(81), SITE(163539)), TX(725)) ? num(get(i_95665, NM(470), SITE(163534))) : (less(get(i_95665, NM(470), SITE(163537)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t248690 = Value(Jpow(2.0, num(get(i_95665, NM(470), SITE(163535))))); ({ const Value t248691[] = {Value(3.0)}; invoke(t248690, NM(145), SITE(163536), t248691, uint32_t(1)); }); })))));
}
// point 157879
Value w18608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95731 = c[0]; 
(void)({ Value t249088; t249088 = ({ const Value t249090 = ({ const Value t249089 = G.focusOn_5142; if (t249089.none()) goto L249087; get(t249089, NM(43), SITE(163872)); }); ({ const Value t249091[] = {TX(82)}; invoke(t249090, NM(2240), SITE(163873), t249091, uint32_t(1)); }); }); L249087: t249088; });
(void)(G.focusOn_5142 = e_95731);
if (truthy(e_95731)) {
{
(void)({ const Value t249092 = get(e_95731, NM(43), SITE(163874)); ({ const Value t249093[] = {TX(82)}; invoke(t249092, NM(432), SITE(163875), t249093, uint32_t(1)); }); });
(void)({ const Value t249094 = e_95731; ({ const Value t249095[] = {made(SHAPE(2458), {Value(true)})}; invoke(t249094, NM(3173), SITE(163876), t249095, uint32_t(1)); }); });
(void)({ const Value t249096 = e_95731; ({ const Value t249097[] = {made(SHAPE(2058), {TX(13341), TX(13341)})}; invoke(t249096, NM(3309), SITE(163877), t249097, uint32_t(1)); }); });
}
}
return undefined;
}
// back 157998
Value w18659(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_4966, NM(2198), SITE(163951))) && !truthy(G.sheet8_5089))) {
return undefined;
}
if (truthy(G.sheet8_5089)) {
(void)f5406(G.sheet8_5089, undefined);
} else {
if (truthy(call(G.open8_5138, undefined, nullptr, uint32_t(0)))) {
(void)f5391();
} else {
if (truthy(({ const bool t249207 = equal(get(G.S36_4966, NM(288), SITE(163952)), TX(4414)); !t249207 ? Value(t249207) : ({ const Value t249206 = G.career_5136; invoke(t249206, NM(508), SITE(163953), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t249208[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249208, uint32_t(1)); });
} else {
(void)f5414(get(G.S36_4966, NM(988), SITE(163954)));
}
}
}
(void)({ const Value t249209[] = {null}; call(G.point_5143, undefined, t249209, uint32_t(1)); });
return undefined;
}
// onmessage 158757
static Sleeper g18697(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_95814 = c[0]; 
Value d_95815 = get(e_95814, NM(594), SITE(164205)); double id_95816 = (G.job2_5190 = (G.job2_5190 + 1.0)); Value rpm_95817 = ({ const Value t249429[] = {get(d_95815, NM(1748), SITE(164206)), get(d_95815, NM(1749), SITE(164207)), get(get(d_95815, NM(1983), SITE(164208)), NM(2160), SITE(164209))}; call(G.dynoGrid_109, undefined, t249429, uint32_t(3)); });
(void)({ const Value t249430[] = {get(d_95815, NM(78), SITE(164211)), get(get(d_95815, NM(1983), SITE(164212)), NM(1803), SITE(164213)), get(get(d_95815, NM(1983), SITE(164214)), NM(2160), SITE(164215))}; call(global(NM(3806), SITE(164210)), undefined, t249430, uint32_t(3)); });
Value out7_95818 = made(SHAPE(2574), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_95819 = 0.0;
for (; ({ double t249432 = k_95819; less(Value(t249432), lengthOf(rpm_95817, SITE(164216)), 0); }); (k_95819 = (k_95819 + 1.0))) {
{
Value p_95820 = ({ const Value t249433[] = {element(rpm_95817, k_95819), Value((truthy(k_95819) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(3807), SITE(164217)), undefined, t249433, uint32_t(3)); });
(void)({ const Value t249434 = get(out7_95818, NM(28), SITE(164218)); ({ const Value t249435[] = {Value(Jround(num(element(rpm_95817, k_95819))))}; invoke(t249434, NM(5), SITE(164219), t249435, uint32_t(1)); }); });
(void)({ const Value t249436 = get(out7_95818, NM(29), SITE(164220)); ({ const Value t249437[] = {element(p_95820, 0.0)}; invoke(t249436, NM(5), SITE(164221), t249437, uint32_t(1)); }); });
(void)({ const Value t249438 = get(out7_95818, NM(1803), SITE(164222)); ({ const Value t249439[] = {element(p_95820, 1.0)}; invoke(t249438, NM(5), SITE(164223), t249439, uint32_t(1)); }); });
(void)({ const Value t249440 = get(out7_95818, NM(2164), SITE(164224)); ({ const Value t249441[] = {element(p_95820, 2.0)}; invoke(t249440, NM(5), SITE(164225), t249441, uint32_t(1)); }); });
(void)({ const Value t249442[] = {made(SHAPE(2575), {get(d_95815, NM(167), SITE(164227)), get(d_95815, NM(78), SITE(164228)), out7_95818, Value(({ double t249443 = k_95819; (t249443 == (num(lengthOf(rpm_95817, SITE(164229))) - 1.0)); }))})}; call(global(NM(2300), SITE(164226)), undefined, t249442, uint32_t(1)); });
(void)(co_await Wait{({ const Value t249444[] = {Value(function(w18698, "", 1, {}, 2))}; construct(global(NM(1742), SITE(164230)), t249444, uint32_t(1)); })});
if (!(id_95816 == G.job2_5190)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w18697(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18697(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f22, "townfolk.js:14 folkIn"},
{(const void*)f23, "townfolk.js:23 apart"},
{(const void*)w24, "townfolk.js:24 function"},
{(const void*)f154, "germanyview.js:11 r"},
{(const void*)w246, "germanyland.js:142 function"},
{(const void*)w258, "road.js:66 trend"},
{(const void*)w313, "road.js:23 function"},
{(const void*)f608, "fauna.js:188 mane"},
{(const void*)f618, "fauna.js:196 on13"},
{(const void*)w629, "fauna.js:275 function"},
{(const void*)w664, "wildkin.js:100 function"},
{(const void*)w704, "stationroom.js:79 function"},
{(const void*)w745, "roadstop.js:37 function"},
{(const void*)g901, "stationlocal.js:96 function"}, {(const void*)w901, "stationlocal.js:96 function"},
{(const void*)w904, "stationlocal.js:99 n"},
{(const void*)g958, "stationlocal.js:127 function"}, {(const void*)w958, "stationlocal.js:127 function"},
{(const void*)g997, "stationlocal.js:157 function"}, {(const void*)w997, "stationlocal.js:157 function"},
{(const void*)w1033, "stationwild.js:17 function"},
{(const void*)w1063, "stationwild.js:30 function"},
{(const void*)g1071, "stationwild.js:33 function"}, {(const void*)w1071, "stationwild.js:33 function"},
{(const void*)g1136, "stationwild.js:59 function"}, {(const void*)w1136, "stationwild.js:59 function"},
{(const void*)g1154, "stationwild.js:63 function"}, {(const void*)w1154, "stationwild.js:63 function"},
{(const void*)w1376, "stationmoon.js:33 function"},
{(const void*)w1411, "stationlife.js:227 function"},
{(const void*)f1424, "africabeasts.js:94 shift"},
{(const void*)w1446, "carlines.js:78 function"},
{(const void*)f1511, "carart.js:1219 bend3"},
{(const void*)f1564, "carart.js:1343 glow3"},
{(const void*)f1620, "roadcut.js:12 Y02"},
{(const void*)w1812, "weather.js:162 function"},
{(const void*)w1821, "weather.js:184 startAt"},
{(const void*)f1857, "light.js:170 paintSky"},
{(const void*)w1965, "roadview.js:421 function"},
{(const void*)w2043, "roadview.js:581 function"},
{(const void*)w2100, "roadview.js:156 function"},
{(const void*)f2257, "nevadaview.js:74 tint4"},
{(const void*)f2324, "nevadaland.js:57 granite"},
{(const void*)w2371, "nevadaland.js:155 function"},
{(const void*)f2450, "africahouses.js:24 win3"},
{(const void*)f2467, "africalittles.js:102 eyes"},
{(const void*)w2607, "asiaview.js:162 function"},
{(const void*)f2626, "asiaview.js:397 house3"},
{(const void*)f2675, "asiaplaces.js:128 railway"},
{(const void*)f2837, "floridaplaces.js:138 rider6"},
{(const void*)f2878, "moontown.js:138 col"}, {(const void*)w2878, "moontown.js:138 col"},
{(const void*)w2880, "moontown.js:140 who"},
{(const void*)w2923, "mooncity.js:66 tone"},
{(const void*)f3169, "moonrest.js:35 mast2"}, {(const void*)w3169, "moonrest.js:35 mast2"},
{(const void*)f3190, "dreamview.js:54 trail2"}, {(const void*)w3190, "dreamview.js:54 trail2"},
{(const void*)f3200, "dreamview.js:95 dishOn"},
{(const void*)w3211, "dreamview.js:168 function"},
{(const void*)f3228, "japankit.js:127 rim4"},
{(const void*)f3394, "japantowns.js:25 shrine2"},
{(const void*)w3462, "japanplaces.js:11 function"},
{(const void*)w3610, "form3.js:126 function"},
{(const void*)f3629, "form3.js:139 n3"},
{(const void*)f3718, "houses.js:33 up6"},
{(const void*)w3957, "solid.js:71 function"},
{(const void*)w4104, "moonview.js:30 function"},
{(const void*)w4121, "sides.js:10 function"},
{(const void*)f4124, "sides.js:11 one7"},
{(const void*)f4174, "crash.js:129 tone3"},
{(const void*)w4255, "builder.js:31 function"},
{(const void*)f4293, "builder.js:14 things20"},
{(const void*)f4387, "career.js:236 on13"},
{(const void*)f4402, "career.js:326 roadJob"},
{(const void*)w4524, "career.js:768 function"},
{(const void*)f4542, "career.js:810 giveFan"},
{(const void*)w4628, "shoprudy.js:31 function"},
{(const void*)w4666, "shoprudy.js:49 function"},
{(const void*)f4679, "shopmarta.js:10 M6"},
{(const void*)w4713, "shopunder.js:33 view"},
{(const void*)w4783, "shopollie.js:94 function"},
{(const void*)w4817, "shopdrive.js:32 function"},
{(const void*)w4863, "shophome.js:48 function"},
{(const void*)w5060, "shopshed.js:263 function"},
{(const void*)w5110, "shopshed.js:301 function"},
{(const void*)f5115, "shoppaint.js:29 garage"},
{(const void*)w5183, "shopacts.js:76 function"},
{(const void*)w5288, "shopdeal.js:100 function"},
{(const void*)w5345, "shopbig.js:74 function"},
{(const void*)f5354, "tin.js:18 planOf"},
{(const void*)w5462, "report.js:17 function"},
{(const void*)w5521, "roadshape.js:18 zOf"},
{(const void*)w5526, "roadshape.js:35 marksOf"},
{(const void*)w5543, "motion.js:38 zero"},
{(const void*)f5626, "draw.js:132 pos"},
{(const void*)w5673, "draw.js:224 function"},
{(const void*)f5688, "draw.js:249 kmh"},
{(const void*)w5701, "dials2.js:13 function"},
{(const void*)w5845, "dials2.js:380 function"},
{(const void*)f5887, "dials.js:35 Y"},
{(const void*)w6099, "dials.js:417 live"},
{(const void*)w6106, "dials.js:436 place"},
{(const void*)w6156, "leafwork.js:51 workOf"},
{(const void*)w6175, "form.js:40 ellipse"},
{(const void*)w6220, "germanyview.js:5 near"},
{(const void*)w6275, "germanyview.js:130 dykewalk"},
{(const void*)w6279, "germanchurches.js:7 cross"},
{(const void*)w6378, "alpsview.js:39 farm"},
{(const void*)w6380, "alpsview.js:41 refuge"},
{(const void*)w6495, "germanysights.js:62 spires"},
{(const void*)w6648, "germanyregions.js:8 town"},
{(const void*)w6680, "germanylittles.js:30 fishvan"},
{(const void*)w6686, "germanylittles.js:41 disc"},
{(const void*)w6750, "europe.js:50 species"},
{(const void*)w6772, "roadfine.js:44 row2"},
{(const void*)w6780, "roadcars.js:10 function"},
{(const void*)w6806, "roadhorn.js:7 useHorns"},
{(const void*)w6822, "roadhorn.js:57 function"},
{(const void*)w6836, "roaddrivers.js:77 drive"},
{(const void*)w6970, "roadhand.js:36 plan"},
{(const void*)w7062, "figure.js:25 smoke"},
{(const void*)w7109, "figure.js:73 aim"},
{(const void*)w7241, "roadside.js:37 want"},
{(const void*)w7254, "roadside.js:59 up"},
{(const void*)w7259, "roadside.js:75 leads"},
{(const void*)w7283, "roadyard.js:21 width"},
{(const void*)w7341, "roadstop.js:11 hx3"},
{(const void*)w7904, "paint.js:78 draw"},
{(const void*)w7929, "carvents.js:42 function"},
{(const void*)w7948, "carart.js:1268 arc"},
{(const void*)w8081, "roadage.js:140 function"},
{(const void*)w8089, "roadage.js:149 function"},
{(const void*)w8094, "roadage.js:156 function"},
{(const void*)w8167, "cloudpaint.js:180 rad"},
{(const void*)w8188, "clouds.js:115 function"},
{(const void*)w8302, "wild.js:120 function"},
{(const void*)w8321, "wild.js:146 function"},
{(const void*)w8384, "weatherview.js:151 drops"},
{(const void*)w8429, "light.js:189 real"},
{(const void*)w8539, "alpssights.js:55 function"},
{(const void*)w8606, "alpsvillage.js:57 function"},
{(const void*)w8710, "alpslittles.js:17 lemonstand"},
{(const void*)w8717, "alpslittles.js:29 lungolago"},
{(const void*)w8797, "nevadaview.js:16 text"},
{(const void*)w8817, "nevadaview.js:39 sage"},
{(const void*)w8883, "nevadaview.js:252 sleeper"},
{(const void*)w8916, "nevadaview.js:282 verse"},
{(const void*)w8958, "nevadaland.js:17 badlands"},
{(const void*)w8993, "nevadaland.js:100 rooms"},
{(const void*)w9041, "nevadaregions.js:47 function"},
{(const void*)w9043, "nevadaregions.js:52 function"},
{(const void*)w9136, "nevadasights.js:79 function"},
{(const void*)w9368, "nevadacity.js:5 kit4"},
{(const void*)w9373, "nevadacity.js:8 cars3"},
{(const void*)w9380, "nevadacity.js:13 down"},
{(const void*)w9412, "nevadacity.js:88 rimpoint"},
{(const void*)w9430, "nevadacity.js:145 behind3"},
{(const void*)w9476, "africaplants.js:23 mopane"},
{(const void*)w9534, "africalittles.js:18 sackOf"},
{(const void*)w9570, "africalittles.js:47 desertlions"},
{(const void*)w9634, "africaview.js:5 inside4"},
{(const void*)f9651, "africaview.js:24 X"},
{(const void*)w9770, "africamarket.js:12 function"},
{(const void*)w9796, "africamarket.js:31 tea"},
{(const void*)w9896, "asiaview.js:200 level"},
{(const void*)f9922, "asiaview.js:271 sail"},
{(const void*)w9953, "asiaview.js:316 dogs"},
{(const void*)w9988, "asiaview.js:407 function"},
{(const void*)w10114, "africaplaces.js:7 P02"},
{(const void*)w10162, "africaplaces.js:140 function"},
{(const void*)w10179, "africaplaces.js:160 claymosque"},
{(const void*)w10216, "africaplaces.js:205 function"},
{(const void*)w10225, "africaplaces.js:217 pounding"},
{(const void*)w10252, "africa.js:18 mesas"},
{(const void*)w10362, "asiabazaar.js:61 tree2"},
{(const void*)w10420, "asia.js:143 function"},
{(const void*)w10451, "floridaview.js:31 slashpine"},
{(const void*)w10474, "floridaview.js:143 Y"},
{(const void*)w10497, "floridaview.js:169 function"},
{(const void*)w10523, "floridaview.js:199 roadboards"},
{(const void*)w10527, "floridaview.js:206 speedway"},
{(const void*)w10549, "floridaview.js:232 gullflock"},
{(const void*)w10564, "floridaview.js:246 pinkbird"},
{(const void*)f10614, "floridaview.js:350 mat5"}, {(const void*)w10614, "floridaview.js:350 mat5"},
{(const void*)w10656, "floridaplaces.js:147 megayacht"},
{(const void*)w10665, "floridaplaces.js:158 function"},
{(const void*)w10752, "floridaplaces.js:240 tippedhouse"},
{(const void*)w10769, "floridaplaces.js:258 tubers"},
{(const void*)w10843, "florida.js:13 keys"},
{(const void*)f10939, "moonplace.js:42 out7"},
{(const void*)w11027, "moontown.js:51 hives"},
{(const void*)w11125, "mooncity.js:88 BENCH"},
{(const void*)w11278, "moonrest.js:7 glowAt"},
{(const void*)w11292, "dreamview.js:15 tone_"},
{(const void*)w11345, "dreamview.js:153 dish"},
{(const void*)w11520, "japantowns.js:14 brackets"},
{(const void*)w11704, "japanlittles.js:95 streetsign"},
{(const void*)w11716, "japanlittles.js:107 function"},
{(const void*)w11740, "japanlittles.js:133 boars"},
{(const void*)w11831, "japan.js:94 species"},
{(const void*)w11865, "stamps.js:28 go4"},
{(const void*)w11885, "stamps.js:69 function"},
{(const void*)w12162, "moon.js:143 function"},
{(const void*)w12182, "moon.js:146 function"},
{(const void*)w12236, "moon.js:193 measure"},
{(const void*)w12311, "houses.js:8 function"},
{(const void*)w12369, "scene.js:16 stalls2"},
{(const void*)f12452, "scene.js:99 B8"},
{(const void*)f12458, "scene.js:104 m3"},
{(const void*)w12492, "scene.js:144 function"},
{(const void*)w12553, "scene.js:217 function"},
{(const void*)w12572, "scene.js:242 function"},
{(const void*)w12617, "pen.js:21 f"},
{(const void*)w12621, "pen.js:23 lb"},
{(const void*)w12655, "traffic.js:8 function"},
{(const void*)w12822, "traffic.js:321 nose"},
{(const void*)w12923, "traffic.js:505 nose"},
{(const void*)w12936, "traffic.js:531 tyre"},
{(const void*)w12985, "traffic.js:619 function"},
{(const void*)w12989, "traffic.js:629 moontail"},
{(const void*)w13034, "traffic.js:673 nose"},
{(const void*)w13138, "young.js:19 paint2"},
{(const void*)w13188, "young.js:388 rear"},
{(const void*)w13224, "young.js:695 rear"},
{(const void*)w13241, "street.js:9 round11"},
{(const void*)w13294, "street.js:484 rear"},
{(const void*)w13448, "cars2.js:104 front"},
{(const void*)w13498, "groupc.js:99 front"},
{(const void*)w13633, "mirror.js:29 one"},
{(const void*)w13693, "moonview.js:61 function"},
{(const void*)w13696, "moonview.js:70 at"},
{(const void*)w13746, "others.js:38 place"},
{(const void*)w13761, "others.js:56 beam"},
{(const void*)w13821, "view.js:64 function"},
{(const void*)w13824, "view.js:66 function"},
{(const void*)w13865, "clocks.js:16 v"},
{(const void*)w13923, "clocks.js:215 function"},
{(const void*)w13927, "clocks.js:220 set"},
{(const void*)w13971, "room.js:10 function"},
{(const void*)w13976, "room.js:17 constructor"},
{(const void*)w13978, "room.js:23 at"},
{(const void*)w14135, "cab.js:41 function"},
{(const void*)w14188, "shopthings.js:1 bottles"},
{(const void*)w14338, "shopthings.js:136 pan2"},
{(const void*)w14466, "scene.js:250 act"},
{(const void*)w14477, "scene.js:273 setCar"},
{(const void*)w14576, "scene.js:630 function"},
{(const void*)w14877, "crowd.js:269 chain"},
{(const void*)w14941, "surroundlife.js:49 function"},
{(const void*)w14978, "surroundlife.js:88 function"},
{(const void*)w15003, "surroundlife.js:114 function"},
{(const void*)w15094, "surroundlife.js:206 open7"},
{(const void*)w15202, "surround.js:113 function"},
{(const void*)w15397, "station.js:127 function"},
{(const void*)w15509, "announcer.js:45 function"},
{(const void*)w15646, "venue.js:63 function"},
{(const void*)w15719, "tour.js:72 guests"},
{(const void*)w15796, "pad.js:37 function"},
{(const void*)w15810, "rumble.js:12 still"},
{(const void*)w15842, "career.js:77 useNames"},
{(const void*)w15847, "career.js:78 a"},
{(const void*)w15908, "career.js:267 function"},
{(const void*)w15987, "career.js:452 text"},
{(const void*)w16027, "career.js:463 title"},
{(const void*)w16087, "career.js:541 bottle"},
{(const void*)w16159, "career.js:671 gain"},
{(const void*)w16213, "career.js:883 function"},
{(const void*)w16403, "shoprudy.js:63 function"},
{(const void*)w16415, "shoprudy.js:68 function"},
{(const void*)w16547, "shopunder.js:8 board7"},
{(const void*)w16561, "shopollie.js:12 fits"},
{(const void*)w16638, "shopollie.js:119 weeks"},
{(const void*)w16739, "shopdrive.js:1 LIVE"},
{(const void*)w16851, "shophome.js:92 function"},
{(const void*)w16985, "shopshed.js:82 function"},
{(const void*)w17035, "shopshed.js:155 function"},
{(const void*)w17275, "shopsound.js:30 function"},
{(const void*)w17329, "shop.js:46 hear"},
{(const void*)w17337, "shop.js:52 settle"},
{(const void*)w17350, "shop.js:59 function"},
{(const void*)w17360, "shop.js:69 X"},
{(const void*)w17440, "shopview.js:35 function"},
{(const void*)w17554, "shopfilm.js:37 function"},
{(const void*)w17579, "firstplaces.js:13 smoke4"},
{(const void*)w17602, "firstplaces.js:61 box"},
{(const void*)w17612, "firstplaces.js:79 function"},
{(const void*)w17709, "firstevening.js:86 goal"},
{(const void*)w17731, "firstevening.js:143 function"},
{(const void*)w17780, "firstevening.js:185 function"},
{(const void*)w17917, "weekcard.js:49 till"},
{(const void*)w18090, "weekcard.js:179 function"},
{(const void*)w18189, "careerview.js:138 function"},
{(const void*)w18214, "careerview.js:165 function"},
{(const void*)w18315, "main.js:39 curveOf"},
{(const void*)w18357, "main.js:204 ruled"},
{(const void*)w18491, "main.js:312 padRow"},
{(const void*)w18515, "main.js:337 road"},
{(const void*)w18534, "main.js:348 worth2"},
{(const void*)w18608, "main.js:421 point"},
{(const void*)w18659, "main.js:433 back"},
{(const void*)g18697, "dyno.worker.js:4 onmessage"}, {(const void*)w18697, "dyno.worker.js:4 onmessage"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
