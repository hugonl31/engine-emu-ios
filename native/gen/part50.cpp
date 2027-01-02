#include "game.hpp"
// function 9420
Value w36(const Call& c) { (void)c;     Value a2_8952 = c[0]; Value b_8953 = c[1]; 
return Value((num(a2_8952) - num(b_8953)));
}
// line10 20293
Value f235(double dy_10352, Value c2_10341, Value l_10347, Value n3_10349) { 
(void)({ const Value t3242 = c2_10341; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10341; ({ const Value t3244[] = {element(element(l_10347, 0.0), 0.0), add(element(element(l_10347, 0.0), 1.0), Value(dy_10352))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10353 = 1.0;
for (; ({ double t3246 = i_10353; (t3246 < (num(n3_10349) - 1.0)); }); (i_10353 = (i_10353 + 1.0))) {
(void)({ const Value t3247 = c2_10341; ({ const Value t3248[] = {element(element(l_10347, i_10353), 0.0), add(element(element(l_10347, i_10353), 1.0), Value(dy_10352)), Value((num(({ Value t3249 = element(element(l_10347, i_10353), 0.0); add(t3249, element(element(l_10347, (i_10353 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10347, i_10353), 1.0); add(t3250, element(element(l_10347, (i_10353 + 1.0)), 1.0)); })) / 2.0) + dy_10352))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10341; ({ const Value t3252[] = {element(element(l_10347, (num(n3_10349) - 1.0)), 0.0), add(element(element(l_10347, (num(n3_10349) - 1.0)), 1.0), Value(dy_10352))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// lens5 25242
Value f358(Value y2_11167, double h4_11168, Value L5_11169, Value ctx_10778, Value tone3_10796) { 
Value g_11170 = ({ const Value t5699 = ctx_10778; ({ const Value t5700[] = {Value(0.0), add(y2_11167, Value(h4_11168)), Value(0.0), Value((num(y2_11167) - h4_11168))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11169; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11170, L5_11169, tone3_10796}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11170;
}
// r4 40390
Value f519(double n4_12406, double i_12398) { Globals& G = *now_; 
return ({ const Value t7758[] = {Value(i_12398), Value(n4_12406), Value(31.0)}; call(G.hash_268, undefined, t7758, uint32_t(3)); });
}
// of4 41047
Value f525(Value l_12450, double n3_12451, Value r4_12438) { 
return element(l_12450, double(i32(({ Value t7884 = ({ const Value t7883[] = {Value(n3_12451)}; call(r4_12438, undefined, t7883, uint32_t(1)); }); (num(t7884) * num(lengthOf(l_12450, SITE(4811)))); })) | i32(0.0)));
}
// function 45359
Value w576(const Call& c) { (void)c;     Value R6_12898 = c[0]; 
return Value((truthy(get(R6_12898, NM(621), SITE(5488))) ? 1.0 : 0.0));
}
// function 47693
Value w633(const Call& c) { (void)c;   Box* top3_13235 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13240 = c.fn->held_()[1]; Box* b_13315 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13316 = c[0]; Value i_13317 = c[1]; 
if (({ double t10012 = std::fabs((num(x2_13316) - num(top3_13235->v))); (t10012 < std::fabs(({ Value t10011 = element(X_13240, b_13315->v); (num(t10011) - num(top3_13235->v)); }))); })) {
(void)(b_13315->v = i_13317);
}
return undefined;
}
// cut3 47975
Value f674(Value a2_13496, Value b_13497, double v_13498, Value zones_13282) { 
return ({ const Value t10185 = zones_13282; ({ const Value t10186[] = {listed({a2_13496, Value(v_13498), b_13497})}; invoke(t10185, NM(2), SITE(6220), t10186, uint32_t(1)); }); });
}
// find2 48032
Value f736(Value s2_13671, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; 
if (truthy(({ const Value t10423 = ({ const Value t10422 = here3_13193->v; !truthy(t10422) ? t10422 : Value(less(s2_13671, get(here3_13193->v, NM(461), SITE(6411)), 3)); }); !truthy(t10423) ? t10423 : Value(less(s2_13671, get(here3_13193->v, NM(101), SITE(6412)), 0)); }))) {
return here3_13193->v;
}
double j_13672 = std::floor((num(s2_13671) / G.J2_1413)); Value l_13673 = f699(Value(j_13672), journeys9_13163, JOURNEYS_13157, seed2_13153);
double i_13674 = (num(lengthOf(l_13673, SITE(6413))) - 1.0);
while (((i_13674 > 0.0) && less(get(element(l_13673, i_13674), NM(461), SITE(6414)), s2_13671, 1))) {
(i_13674 = (i_13674 - 1.0));
}
return (here3_13193->v = f735(f704(j_13672, i_13674, N8_13171), chapters_13165, build9_13189));
}
Value w736(const Call& c) { (void)c; Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f736(c[0], here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// regionOf 48121
Value f747(Value s2_13729, Box* REG_13156, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { 
return element(REG_13156->v, get(f736(s2_13729, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189), NM(199), SITE(6517)));
}
Value w747(const Call& c) { (void)c; Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f747(c[0], REG_13156, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// blind 48129
Value f750(Value s2_13736, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; 
Value c2_13737 = f736(s2_13736, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); double k_13738 = std::floor(((num(s2_13736) - num(get(c2_13737, NM(461), SITE(6525)))) / 20.0)); Value m3_13739 = ({ const Value t10509 = c2_13737; Value t10508 = get(t10509, NM(662), SITE(6526)); if (!truthy(t10508)) { t10508 = construct(global(NM(653), SITE(6528)), nullptr, uint32_t(0)); set(t10509, NM(662), t10508, SITE(6527)); } t10508; });
Value v_13740 = ({ const Value t10510 = m3_13739; ({ const Value t10511[] = {Value(k_13738)}; invoke(t10510, NM(75), SITE(6529), t10511, uint32_t(1)); }); });
if (({ Value t10512 = v_13740; equal(t10512, ({ 0.0; undefined; })); })) {
{
Value x_13741 = ({ const Value t10513[] = {Value(((k_13738 * 20.0) + 10.0)), Value(0.0), get(c2_13737, NM(207), SITE(6530))}; call(G.clamp4_264, undefined, t10513, uint32_t(3)); });
(void)({ const Value t10514 = m3_13739; ({ const Value t10515[] = {Value(k_13738), (v_13740 = Value(((std::fabs(num(element(({ const Value t10516 = c2_13737; ({ const Value t10517[] = {x_13741}; invoke(t10516, NM(683), SITE(6531), t10517, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10518 = c2_13737; ({ const Value t10519[] = {x_13741}; invoke(t10518, NM(227), SITE(6532), t10519, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10514, NM(76), SITE(6533), t10515, uint32_t(2)); }); });
}
}
return v_13740;
}
Value w750(const Call& c) { (void)c; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f750(c[0], find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// function 48147
Value w757(const Call& c) { (void)c;     Value R6_13765 = c[0]; 
return Value((truthy(get(R6_13765, NM(719), SITE(6542))) ? 1.0 : 0.0));
}
// lo 48576
double f801(Value p_14012) { 
return ((-num(get(p_14012, NM(768), SITE(6742)))) - 0.5);
}
Value w801(const Call& c) { (void)c;  return Value(f801(c[0])); }
// function 48582
Value w806(const Call& c) { (void)c;   const Value ro_14002 = c.fn->held_()[0];  Value p2_14026 = c[0]; 
return add(f802(p2_14026), Value(0.4));
}
// function 50841
Value w891(const Call& c) { (void)c;   const Value Ha_14726 = c.fn->held_()[0]; const double g3_14729 = num(c.fn->held_()[1]); const Value Xa_14725 = c.fn->held_()[2];  Value X_14730 = c[0]; 
return add(Ha_14726, Value((g3_14729 * (num(X_14730) - num(Xa_14725)))));
}
// patch2 56729
Value w947(const Call& c) { Globals& G = *now_; (void)c;     const Value t13424 = c[0]; needObject(t13424); Value Z7_15297 = get(t13424, NM(883), SITE(8778)); Value e_15298 = get(t13424, NM(472), SITE(8779)); Value f3_15299 = get(t13424, NM(116), SITE(8780)); Value dir_15300 = get(t13424, NM(370), SITE(8781)); Value hi_15301 = get(t13424, NM(320), SITE(8782)); Value reach9_15302 = get(t13424, NM(214), SITE(8783)); Value gap3_15303 = get(t13424, NM(359), SITE(8784)); Value edges2_15304 = get(t13424, NM(884), SITE(8785)); Value rough_15305 = get(t13424, NM(92), SITE(8786)); Value steps3_15306 = get(t13424, NM(885), SITE(8787)); Value warm16_15307 = get(t13424, NM(743), SITE(8788)); Value gain2_15308 = get(t13424, NM(886), SITE(8789)); 
double near14_15309 = Jmin(10.0, (num(Z7_15297) - 8.0)); Value key7_15310 = ({ const Value t13427 = ({ const Value t13425 = listed({Value((num(Z7_15297) * 2.0)), Value((num(e_15298) * 10.0)), Value((num(f3_15299) / 8.0)), dir_15300, Value((num(hi_15301) * 5.0)), reach9_15302, Value((num(gap3_15303) * 4.0)), Value((num(element(edges2_15304, 0.0)) * 2.0)), Value((num(element(edges2_15304, 1.0)) * 2.0)), Value((num(rough_15305) * 10.0)), steps3_15306, Value((num(warm16_15307) * 10.0)), Value((num(gain2_15308) * 5.0))}); ({ const Value t13426[] = {get(global(NM(14), SITE(8790)), NM(15), SITE(8791))}; invoke(t13425, NM(16), SITE(8792), t13426, uint32_t(1)); }); }); invoke(t13427, NM(17), SITE(8793), nullptr, uint32_t(0)); });
Value q2_15311 = ({ const Value t13428 = G.have_1883; ({ const Value t13429[] = {key7_15310}; invoke(t13428, NM(75), SITE(8794), t13429, uint32_t(1)); }); });
if (truthy(q2_15311)) {
{
(void)({ const Value t13430 = G.have_1883; ({ const Value t13431[] = {key7_15310}; invoke(t13430, NM(115), SITE(8795), t13431, uint32_t(1)); }); });
(void)({ const Value t13432 = G.have_1883; ({ const Value t13433[] = {key7_15310, q2_15311}; invoke(t13432, NM(76), SITE(8796), t13433, uint32_t(2)); }); });
return q2_15311;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15313 = f948(G.FAR3_1881, e_15298, f3_15299, Z7_15297); double y12_15314 = f948((-near14_15309), e_15298, f3_15299, Z7_15297); double x12_15315 = ({ double t13434 = (num(reach9_15302) * num(f3_15299)); (t13434 / (num(Z7_15297) - 3.0)); }); Value cv_15316 = ({ const Value t13435 = global(NM(5), SITE(8797)); ({ const Value t13436[] = {TX(19)}; invoke(t13435, NM(41), SITE(8798), t13436, uint32_t(1)); }); });
(void)({ const double t13437 = G.NX_1879; set(cv_15316, NM(29), Value(t13437), SITE(8799)); t13437; });
(void)({ const double t13438 = G.NY_1880; set(cv_15316, NM(42), Value(t13438), SITE(8800)); t13438; });
Value x_15317 = ({ const Value t13439 = cv_15316; ({ const Value t13440[] = {TX(20)}; invoke(t13439, NM(43), SITE(8801), t13440, uint32_t(1)); }); }); Value im_15318 = ({ Value t13442; t13442 = ({ const Value t13443 = x_15317; const Value t13444 = get(t13443, NM(887), SITE(8802)); if (t13444.none()) goto L13441; ({ const Value t13445[] = {Value(G.NX_1879), Value(G.NY_1880)}; call(t13444, t13443, t13445, uint32_t(2)); }); }); L13441: t13442; });
if (!truthy(({ Value t13447; t13447 = ({ const Value t13448 = im_15318; if (t13448.none()) goto L13446; get(t13448, NM(235), SITE(8803)); }); L13446: t13447; }))) {
return null;
}
Value D11_15319 = get(im_15318, NM(235), SITE(8804)); Value tint4_15320 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15324 = 0.0;
for (; ({ double t13450 = j_15324; (t13450 < G.NY_1880); }); (j_15324 = (j_15324 + 1.0))) {
{
double y_15325 = (y02_15313 + ({ double t13451 = ((y12_15314 - y02_15313) * j_15324); (t13451 / (G.NY_1880 - 1.0)); })); double z_15326 = (1.0 / ({ double t13452 = (1.0 / num(Z7_15297)); (t13452 + (y_15325 / (num(e_15298) * num(f3_15299)))); })); double u_15327 = (z_15326 - num(Z7_15297)); double side8_15328 = ({ Value t13455 = ({ const Value t13453[] = {Value((G.FAR3_1881 - u_15327)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13453, uint32_t(3)); }); (num(t13455) * num(({ const Value t13454[] = {Value((u_15327 + near14_15309)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13454, uint32_t(3)); }))); }); double off3_15329 = ({ double t13456 = (num(element(edges2_15304, 0.0)) - u_15327); Jmax(t13456, (u_15327 - num(element(edges2_15304, 1.0)))); }); double k_15330 = (side8_15328 * (1.0 - ({ double t13458 = (1.0 - num(rough_15305)); (t13458 * num(({ const Value t13457[] = {Value(off3_15329), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13457, uint32_t(3)); }))); })));
{ double i_15331 = 0.0;
for (; ({ double t13460 = i_15331; (t13460 < G.NX_1879); }); (i_15331 = (i_15331 + 1.0))) {
{
double s2_15332 = ({ double t13461 = i_15331; (t13461 / (G.NX_1879 - 1.0)); }); double X_15333 = ((x12_15315 * s2_15332) * s2_15332); double a2_15334 = ((X_15333 * z_15326) / num(f3_15299)); double b_15335 = ((-u_15327) * num(dir_15300)); double E2_15336 = ({ double t13467 = ({ double t13463 = (num(gain2_15308) * k_15330); (t13463 * (1.0 - num(({ const Value t13462[] = {Value(s2_15332), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13462, uint32_t(3)); })))); }); (t13467 * ({ double t13466 = ({ double t13464 = (1.0 - (0.3 * num(hi_15301))); (t13464 * f945(a2_15334, b_15335, (-0.66), gap3_15303)); }); (t13466 + ({ double t13465 = (0.8 * num(hi_15301)); (t13465 * f946(a2_15334, b_15335, (-0.66), gap3_15303)); })); })); }); double o_15337 = (({ double t13469 = ({ double t13468 = j_15324; (t13468 * G.NX_1879); }); (t13469 + i_15331); }) * 4.0);
{ double n3_15338 = 0.0;
for (; (n3_15338 < 3.0); (n3_15338 = (n3_15338 + 1.0))) {
{
double G23_15339 = (1.0 + (E2_15336 * Jpow(num(element(tint4_15320, n3_15338)), ((E2_15336 > 1.0) ? 1.0 : E2_15336))));
(void)({ double t13472 = (o_15337 + n3_15338); ({ const double t13471 = (truthy(steps3_15306) ? (255.0 * (Jpow(G23_15339, (1.0 / num(steps3_15306))) - 1.0)) : (255.0 * (1.0 - (1.0 / G23_15339)))); put(D11_15319, Value(t13472), Value(t13471)); t13471; }); });
}
} }
(void)({ const double t13473 = 255.0; put(D11_15319, Value((o_15337 + 3.0)), Value(t13473)); t13473; });
}
} }
}
} }
(void)({ const Value t13474 = x_15317; ({ const Value t13475[] = {im_15318, Value(0.0), Value(0.0)}; invoke(t13474, NM(243), SITE(8805), t13475, uint32_t(3)); }); });
Value wide4_15321 = ({ const Value t13476 = global(NM(5), SITE(8806)); ({ const Value t13477[] = {TX(19)}; invoke(t13476, NM(41), SITE(8807), t13477, uint32_t(1)); }); });
(void)({ const double t13478 = 320.0; set(wide4_15321, NM(29), Value(t13478), SITE(8808)); t13478; });
(void)({ const double t13479 = G.NY_1880; set(wide4_15321, NM(42), Value(t13479), SITE(8809)); t13479; });
Value w_15322 = ({ const Value t13480 = wide4_15321; ({ const Value t13481[] = {TX(20)}; invoke(t13480, NM(43), SITE(8810), t13481, uint32_t(1)); }); });
{ double i_15340 = 0.0;
for (; (i_15340 < 320.0); (i_15340 = (i_15340 + 1.0))) {
{
double s2_15341 = ({ double t13483 = std::sqrt(((i_15340 + 0.5) / 320.0)); (t13483 * (G.NX_1879 - 1.0)); });
(void)({ const Value t13484 = w_15322; ({ const Value t13485[] = {cv_15316, ({ const Value t13486[] = {Value(s2_15341), Value(0.0), Value((G.NX_1879 - 1.0))}; call(G.clamp4_264, undefined, t13486, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1880), Value(i_15340), Value(0.0), Value(1.0), Value(G.NY_1880)}; invoke(t13484, NM(47), SITE(8811), t13485, uint32_t(9)); }); });
}
} }
(void)(q2_15311 = made(SHAPE(163), {wide4_15321, Value(0.0), Value(x12_15315), Value(y02_15313), Value(y12_15314)}));
(void)({ const Value t13487 = G.have_1883; ({ const Value t13488[] = {key7_15310, q2_15311}; invoke(t13487, NM(76), SITE(8812), t13488, uint32_t(2)); }); });
if (({ Value t13489 = get(G.have_1883, NM(111), SITE(8813)); less(t13489, Value(G.KEEP4_1882), 1); })) {
(void)({ const Value t13490 = G.have_1883; ({ const Value t13491[] = {get(({ const Value t13493 = ({ const Value t13492 = G.have_1883; invoke(t13492, NM(112), SITE(8814), nullptr, uint32_t(0)); }); invoke(t13493, NM(113), SITE(8815), nullptr, uint32_t(0)); }), NM(114), SITE(8816))}; invoke(t13490, NM(115), SITE(8817), t13491, uint32_t(1)); }); });
}
return q2_15311;
}
// box 58515
Value w1077(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value o_15592 = c.fn->held_()[3]; const Value area6_15589 = c.fn->held_()[4];   
return ({ Value t14639 = add(element(S44_15591, 0.0), Value(0.12)); double t14640 = (num(y_15595) - 0.06); f991(t14639, Value(t14640), 0.42, 0.34, ({ const Value t14637[] = {({ const Value t14638 = get(o_15592, NM(792), SITE(9400)); truthy(t14638) ? t14638 : TX(889); })}; call(tint4_15586, undefined, t14637, uint32_t(1)); }), undefined, area6_15589); });
}
// bird 61572
Value f1177(Value c2_16552, Value x_16553, Value y_16554, Value r4_16555, Value f3_16556, Value up6_16557, Value bank7_16558, Value kind3_16559, Value way4_16560, Value neck_16561) { if (missing(up6_16557)) up6_16557 = Value(1.0); if (missing(bank7_16558)) bank7_16558 = Value(0.0); if (missing(kind3_16559)) kind3_16559 = Value(0.0); if (missing(way4_16560)) way4_16560 = Value(0.0); if (missing(neck_16561)) neck_16561 = Value(0.42); 
if (truthy(({ const Value t18223 = way4_16560; !truthy(t18223) ? t18223 : Value(less(r4_16555, Value(1.6), 1)); }))) {
{
double q2_16564 = std::fabs(num(way4_16560)); double g_16565 = Jsign(num(way4_16560)); double d_16566 = ((g_16565 * num(r4_16555)) * (0.35 + (0.65 * q2_16564))); double a3_16567 = (({ double t18224 = ((std::sin(num(f3_16556)) * 0.8) * num(up6_16557)); (t18224 - (0.26 * (1.0 - num(up6_16557)))); }) * num(r4_16555)); double t2_16568 = ((num(bank7_16558) * num(r4_16555)) * 0.3); double open11_16569 = (num(r4_16555) * (0.95 - (0.75 * q2_16564))); double root_16570 = (num(r4_16555) * 0.17); double bow4_16571 = ((-num(r4_16555)) * 0.16);
for (Walk t18225(listed({Value((-1.0)), Value(1.0)})); t18225.next();) { Value e_16575 = t18225.now();
{
double k2_16576 = (less(e_16575, Value(0.0), 1) ? 0.86 : 1.0); double tx_16577 = ({ double t18227 = ({ Value t18226 = add(x_16553, Value((num(e_16575) * open11_16569))); (num(t18226) - (((g_16565 * num(r4_16555)) * 0.3) * q2_16564)); }); (t18227 + (less(e_16575, Value(0.0), 1) ? (((g_16565 * num(r4_16555)) * 0.26) * q2_16564) : 0.0)); }); Value ty_16578 = ({ Value t18228 = add(y_16554, Value((a3_16567 * k2_16576))); add(t18228, Value((num(e_16575) * (-t2_16568)))); });
(void)({ const Value t18229 = c2_16552; ({ const Value t18230[] = {add(x_16553, Value(((g_16565 * root_16570) * 1.2))), y_16554}; invoke(t18229, NM(326), SITE(11582), t18230, uint32_t(2)); }); });
(void)({ const Value t18231 = c2_16552; ({ const Value t18232[] = {Value(({ double t18233 = (num(add(add(x_16553, Value((g_16565 * root_16570))), Value(tx_16577))) / 2.0); (t18233 + ((g_16565 * num(r4_16555)) * 0.1)); })), Value(((num(add(y_16554, ty_16578)) / 2.0) + bow4_16571)), Value(tx_16577), ty_16578}; invoke(t18231, NM(327), SITE(11583), t18232, uint32_t(4)); }); });
if (less(r4_16555, Value(3.0), 1)) {
(void)({ const Value t18234 = c2_16552; ({ const Value t18235[] = {Value(({ double t18236 = (((num(x_16553) - (g_16565 * root_16570)) + tx_16577) / 2.0); (t18236 - ((g_16565 * num(r4_16555)) * 0.04)); })), Value(((num(add(y_16554, ty_16578)) / 2.0) + (bow4_16571 * 0.3))), Value((num(x_16553) - ((g_16565 * root_16570) * 1.3))), y_16554}; invoke(t18234, NM(327), SITE(11584), t18235, uint32_t(4)); }); });
}
}
}
double n3_16572 = (d_16566 * num(neck_16561)); double l_16573 = (d_16566 * 0.5); double k_16574 = (num(r4_16555) * 0.1);
(void)({ const Value t18237 = c2_16552; ({ const Value t18238[] = {Value((num(x_16553) - l_16573)), add(y_16554, Value((num(r4_16555) * 0.04)))}; invoke(t18237, NM(326), SITE(11585), t18238, uint32_t(2)); }); });
(void)({ const Value t18239 = c2_16552; ({ const Value t18240[] = {x_16553, Value((num(y_16554) - (k_16574 * 0.6))), add(x_16553, Value(n3_16572)), Value((num(y_16554) - (num(r4_16555) * 0.05)))}; invoke(t18239, NM(327), SITE(11586), t18240, uint32_t(4)); }); });
if (less(r4_16555, Value(3.0), 1)) {
(void)({ const Value t18241 = c2_16552; ({ const Value t18242[] = {add(x_16553, Value((d_16566 * 0.05))), add(y_16554, Value((k_16574 * 1.5))), Value((num(x_16553) - l_16573)), add(y_16554, Value((num(r4_16555) * 0.04)))}; invoke(t18241, NM(327), SITE(11587), t18242, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16562 = ({ double t18244 = (((std::sin(num(f3_16556)) * num(r4_16555)) * 0.6) * num(up6_16557)); (t18244 - ({ double t18243 = (num(r4_16555) * (equal(kind3_16559, Value(2.0)) ? 0.16 : 0.22)); (t18243 * (1.0 - num(up6_16557))); })); }); double t_16563 = ((num(bank7_16558) * num(r4_16555)) * 0.3);
(void)({ const Value t18245 = c2_16552; ({ const Value t18246[] = {Value((num(x_16553) - num(r4_16555))), add(add(y_16554, Value(a2_16562)), Value(t_16563))}; invoke(t18245, NM(326), SITE(11588), t18246, uint32_t(2)); }); });
(void)({ const Value t18247 = c2_16552; ({ const Value t18248[] = {Value((num(x_16553) - (num(r4_16555) * 0.45))), Value((({ double t18249 = (num(y_16554) - (num(r4_16555) * 0.3)); (t18249 - (truthy(up6_16557) ? ((std::sin(num(f3_16556)) * num(r4_16555)) * 0.12) : 0.0)); }) + (t_16563 * 0.4))), x_16553, y_16554}; invoke(t18247, NM(327), SITE(11589), t18248, uint32_t(4)); }); });
(void)({ const Value t18250 = c2_16552; ({ const Value t18251[] = {add(x_16553, Value((num(r4_16555) * 0.45))), Value((({ double t18252 = (num(y_16554) - (num(r4_16555) * 0.3)); (t18252 - (truthy(up6_16557) ? ((std::sin(num(f3_16556)) * num(r4_16555)) * 0.12) : 0.0)); }) - (t_16563 * 0.4))), add(x_16553, r4_16555), Value((num(add(y_16554, Value(a2_16562))) - t_16563))}; invoke(t18250, NM(327), SITE(11590), t18251, uint32_t(4)); }); });
if ((equal(kind3_16559, Value(2.0)) && less(r4_16555, Value(4.0), 1))) {
{
(void)({ const Value t18253 = c2_16552; ({ const Value t18254[] = {x_16553, Value((num(y_16554) - (num(r4_16555) * 0.05)))}; invoke(t18253, NM(326), SITE(11591), t18254, uint32_t(2)); }); });
(void)({ const Value t18255 = c2_16552; ({ const Value t18256[] = {add(x_16553, Value((num(r4_16555) * 0.02))), add(y_16554, Value((num(r4_16555) * 0.2)))}; invoke(t18255, NM(276), SITE(11592), t18256, uint32_t(2)); }); });
(void)({ const Value t18257 = c2_16552; ({ const Value t18258[] = {Value((num(x_16553) - num(r4_16555))), add(add(y_16554, Value(a2_16562)), Value(t_16563))}; invoke(t18257, NM(326), SITE(11593), t18258, uint32_t(2)); }); });
(void)({ const Value t18259 = c2_16552; ({ const Value t18260[] = {Value((num(x_16553) - (num(r4_16555) * 1.08))), Value(({ Value t18261 = add(add(y_16554, Value(a2_16562)), Value(t_16563)); (num(t18261) - (num(r4_16555) * 0.1)); }))}; invoke(t18259, NM(276), SITE(11594), t18260, uint32_t(2)); }); });
(void)({ const Value t18262 = c2_16552; ({ const Value t18263[] = {add(x_16553, r4_16555), Value((num(add(y_16554, Value(a2_16562))) - t_16563))}; invoke(t18262, NM(326), SITE(11595), t18263, uint32_t(2)); }); });
(void)({ const Value t18264 = c2_16552; ({ const Value t18265[] = {add(x_16553, Value((num(r4_16555) * 1.08))), Value(({ double t18266 = (num(add(y_16554, Value(a2_16562))) - t_16563); (t18266 - (num(r4_16555) * 0.1)); }))}; invoke(t18264, NM(276), SITE(11596), t18265, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1177(const Call& c) { (void)c;  return Value(f1177(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 61744
Value w1193(const Call& c) { (void)c;     Value u2_16660 = c[0]; 
return Value(equal(get(u2_16660, NM(152), SITE(11675)), TX(567)));
}
// l 62667
Value f1223(Value d_16863, Value n3_16853, Value F6_16850, Value S44_16843, Value y12_16852, Value M7_16854, Value ym_16855, Value N8_16849, Value y02_16851) { 
return (truthy(n3_16853) ? ({ const Value t19059 = listed({listed({F6_16850, get(S44_16843, NM(60), SITE(12083)), y12_16852}), listed({M7_16854, get(S44_16843, NM(60), SITE(12084)), ym_16855}), listed({N8_16849, add(get(S44_16843, NM(60), SITE(12085)), n3_16853), y02_16851}), listed({N8_16849, Value((num(get(S44_16843, NM(129), SITE(12086))) - num(n3_16853))), y02_16851}), listed({M7_16854, get(S44_16843, NM(129), SITE(12087)), ym_16855}), listed({F6_16850, get(S44_16843, NM(129), SITE(12088)), y12_16852})}); ({ const Value t19060[] = {Value(function(w1224, "", 1, {d_16863}, 2))}; invoke(t19059, NM(16), SITE(12089), t19060, uint32_t(1)); }); }) : ({ const Value t19061 = listed({listed({F6_16850, get(S44_16843, NM(60), SITE(12090)), y12_16852}), listed({N8_16849, get(S44_16843, NM(60), SITE(12091)), y02_16851}), listed({N8_16849, get(S44_16843, NM(129), SITE(12092)), y02_16851}), listed({F6_16850, get(S44_16843, NM(129), SITE(12093)), y12_16852})}); ({ const Value t19062[] = {Value(function(w1225, "", 1, {d_16863}, 2))}; invoke(t19061, NM(16), SITE(12094), t19062, uint32_t(1)); }); }));
}
// function 62728
Value w1233(const Call& c) { (void)c;   const Value c2_16846 = c.fn->held_()[0];  const Value t19115 = listOf(c[0]); Value x_16905 = element(t19115, 0.0); Value y_16906 = element(t19115, 1.0); Value e_16907 = c[1]; 
return ({ const Value t19116 = c2_16846; const Value t19117 = element(t19116, (truthy(e_16907) ? TX(257) : TX(258))); ({ const Value t19118[] = {x_16905, y_16906}; call(t19117, t19116, t19118, uint32_t(2)); }); });
}
// function 63745
Value w1322(const Call& c) { (void)c;   const Value css12_17344 = c.fn->held_()[0]; const Value n3_17350 = c.fn->held_()[1];  Value t19994 = c[0]; if (t19994.undef()) t19994 = Value(1.0); Value a2_17351 = t19994; 
return ({ const Value t19995[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17350))) * num(a2_17351)))}; call(css12_17344, undefined, t19995, uint32_t(2)); });
}
// function 63856
Value w1330(const Call& c) { (void)c;     Value v_17421 = c[0]; 
return Value((num(v_17421) * 0.82));
}
// function 64301
static Sleeper g1360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17533 = c[0]; 
Value a2_17534 = ({ const Value t20789 = S44_17533; ({ const Value t20790[] = {TX(1123)}; invoke(t20789, NM(1138), SITE(13112), t20790, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20791 = a2_17534; ({ const Value t20792[] = {get(S44_17533, NM(7), SITE(13113)), get(S44_17533, NM(522), SITE(13114))}; invoke(t20791, NM(1136), SITE(13115), t20792, uint32_t(2)); }); })});
Value l_17535 = ({ const Value t20793 = S44_17533; ({ const Value t20794[] = {TX(1396), get(S44_17533, NM(7), SITE(13116)), Value((num(get(S44_17533, NM(522), SITE(13117))) - 0.02)), made(SHAPE(280), {TX(1397)})}; invoke(t20793, NM(411), SITE(13118), t20794, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20795 = a2_17534; ({ const Value t20796[] = {TX(1217), Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t20795, NM(1140), SITE(13119), t20796, uint32_t(3)); }); })});
Value t_17536 = ({ const Value t20797 = S44_17533; ({ const Value t20798[] = {TX(1398), add(get(S44_17533, NM(7), SITE(13120)), Value(0.3)), Value((num(get(S44_17533, NM(522), SITE(13121))) - 0.06)), made(SHAPE(281), {TX(1399), Value(0.8), Value(0.28)})}; invoke(t20797, NM(411), SITE(13122), t20798, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20799 = a2_17534; ({ const Value t20800[] = {TX(1265), Value(1.6)}; invoke(t20799, NM(1140), SITE(13123), t20800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20801 = a2_17534; ({ const Value t20802[] = {Value((num(element(get(S44_17533, NM(545), SITE(13124)), 0.0)) - 1.0)), get(S44_17533, NM(522), SITE(13125))}; invoke(t20801, NM(1136), SITE(13126), t20802, uint32_t(2)); }); })});
Value b_17537 = ({ const Value t20803 = S44_17533; ({ const Value t20804[] = {TX(1122), TX(9)}; invoke(t20803, NM(1138), SITE(13127), t20804, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20805 = b_17537; ({ const Value t20806[] = {add(get(S44_17533, NM(7), SITE(13128)), Value(1.0)), get(S44_17533, NM(522), SITE(13129))}; invoke(t20805, NM(1136), SITE(13130), t20806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20807 = b_17537; ({ const Value t20808[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t20807, NM(1140), SITE(13131), t20808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = b_17537; ({ const Value t20810[] = {TX(1400), Value(3.0)}; invoke(t20809, NM(1140), SITE(13132), t20810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20811 = a2_17534; ({ const Value t20812[] = {Value((num(get(S44_17533, NM(7), SITE(13133))) - 1.2)), get(S44_17533, NM(522), SITE(13134))}; invoke(t20811, NM(1136), SITE(13135), t20812, uint32_t(2)); }); })});
(void)({ const double t20813 = 1.0; set(a2_17534, NM(370), Value(t20813), SITE(13136)); t20813; });
(void)(co_await Each{({ const Value t20814 = S44_17533; ({ const Value t20815[] = {({ const Value t20816 = a2_17534; ({ const Value t20817[] = {TX(1383), Value(3.0)}; invoke(t20816, NM(1140), SITE(13137), t20817, uint32_t(2)); }); }), ({ const Value t20818 = b_17537; ({ const Value t20819[] = {TX(1383), Value(3.0)}; invoke(t20818, NM(1140), SITE(13138), t20819, uint32_t(2)); }); })}; invoke(t20814, NM(292), SITE(13139), t20815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20820 = a2_17534; ({ const Value t20821[] = {TX(929), Value(2.0)}; invoke(t20820, NM(1140), SITE(13140), t20821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20822 = S44_17533; ({ const Value t20823[] = {({ const Value t20824 = b_17537; ({ const Value t20825[] = {Value(1.0)}; invoke(t20824, NM(143), SITE(13141), t20825, uint32_t(1)); }); }), ({ const Value t20826 = a2_17534; ({ const Value t20827[] = {TX(1401), Value(12.0)}; invoke(t20826, NM(1140), SITE(13142), t20827, uint32_t(2)); }); })}; invoke(t20822, NM(292), SITE(13143), t20823, uint32_t(2)); }); })});
(void)({ const bool t20829 = ({ const bool t20828 = true; set(t_17536, NM(1144), Value(t20828), SITE(13144)); t20828; }); set(l_17535, NM(1144), Value(t20829), SITE(13145)); t20829; });
(void)(co_await Each{({ const Value t20830 = a2_17534; ({ const Value t20831[] = {Value((-1.0))}; invoke(t20830, NM(143), SITE(13146), t20831, uint32_t(1)); }); })});
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64548
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17631 = c[0]; 
Value l_17632 = ({ const Value t21291[] = {S44_17631, listed({TX(1210), TX(1445), TX(53)}), Value(3.0)}; call(G.group2_2157, undefined, t21291, uint32_t(3)); });
(void)(co_await Each{({ const Value t21292 = S44_17631; ({ Arr* t21293 = array(1); spread(t21293, ({ const Value t21294 = l_17632; ({ const Value t21295[] = {Value(function(w1409, "", 2, {S44_17631}, 2))}; invoke(t21294, NM(16), SITE(13460), t21295, uint32_t(1)); }); })); const Value t21293r = invoke(t21292, NM(292), SITE(13461), t21293->a, uint32_t(t21293->n)); keep(t21293); t21293r; }); })});
(void)({ const double t21296 = 1.0; set(element(l_17632, 0.0), NM(370), Value(t21296), SITE(13462)); t21296; });
(void)({ Value t21299 = element(l_17632, 1.0); ({ const double t21298 = ({ const double t21297 = (-1.0); set(element(l_17632, 2.0), NM(370), Value(t21297), SITE(13463)); t21297; }); set(t21299, NM(370), Value(t21298), SITE(13464)); t21298; }); });
{ double i_17635 = 0.0;
for (; (i_17635 < 4.0); (i_17635 = (i_17635 + 1.0))) {
{
(void)(co_await Each{({ const Value t21301 = S44_17631; ({ const Value t21302[] = {({ const Value t21303 = element(l_17632, 0.0); ({ const Value t21304[] = {TX(1213), ({ const Value t21305 = S44_17631; ({ const Value t21306[] = {Value(3.0), Value(6.0)}; invoke(t21305, NM(126), SITE(13465), t21306, uint32_t(2)); }); })}; invoke(t21303, NM(1140), SITE(13466), t21304, uint32_t(2)); }); }), ({ const Value t21307 = element(l_17632, 1.0); ({ const Value t21308[] = {({ const Value t21309 = S44_17631; ({ const Value t21310[] = {TX(929), TX(635), TX(1400)}; invoke(t21309, NM(1137), SITE(13467), t21310, uint32_t(3)); }); }), ({ const Value t21311 = S44_17631; ({ const Value t21312[] = {Value(3.0), Value(6.0)}; invoke(t21311, NM(126), SITE(13468), t21312, uint32_t(2)); }); })}; invoke(t21307, NM(1140), SITE(13469), t21308, uint32_t(2)); }); }), ({ const Value t21313 = element(l_17632, 2.0); ({ const Value t21314[] = {({ const Value t21315 = S44_17631; ({ const Value t21316[] = {TX(1446), TX(1400), TX(1125)}; invoke(t21315, NM(1137), SITE(13470), t21316, uint32_t(3)); }); }), ({ const Value t21317 = S44_17631; ({ const Value t21318[] = {Value(3.0), Value(6.0)}; invoke(t21317, NM(126), SITE(13471), t21318, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t21319 = S44_17631; ({ const Value t21320[] = {Value(0.4)}; invoke(t21319, NM(124), SITE(13472), t21320, uint32_t(1)); }); })) ? TX(1078) : ({ 0.0; undefined; }))})}; invoke(t21313, NM(1140), SITE(13473), t21314, uint32_t(3)); }); })}; invoke(t21301, NM(292), SITE(13474), t21302, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21321 = S44_17631; ({ Arr* t21322 = array(1); spread(t21322, ({ const Value t21323 = l_17632; ({ const Value t21324[] = {Value(function(w1410, "", 1, {}, 2))}; invoke(t21323, NM(16), SITE(13475), t21324, uint32_t(1)); }); })); const Value t21322r = invoke(t21321, NM(292), SITE(13476), t21322->a, uint32_t(t21322->n)); keep(t21322); t21322r; }); })});
(void)({ const Value t21325 = S44_17631; ({ const Value t21326[] = {TX(1184), Value((-18.0)), element(l_17632, 0.0)}; invoke(t21325, NM(1122), SITE(13477), t21326, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21327 = S44_17631; ({ Arr* t21328 = array(1); spread(t21328, ({ const Value t21329 = l_17632; ({ const Value t21330[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t21329, NM(16), SITE(13478), t21330, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(292), SITE(13479), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65730
Value w1589(const Call& c) { (void)c;   const Value o_18023 = c.fn->held_()[0];   
return get(o_18023, NM(1144), SITE(15252));
}
// function 66254
static Sleeper g1643(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18147 = c[0]; 
(void)({ const bool t25034 = true; set(S44_18147, NM(62), Value(t25034), SITE(16014)); t25034; });
Value e_18148 = ({ const Value t25035 = S44_18147; ({ const Value t25036[] = {TX(1608), null, made(SHAPE(331), {Value((num(element(get(S44_18147, NM(545), SITE(16015)), 0.0)) - 5.0)), get(S44_18147, NM(522), SITE(16016)), Value(5.0)})}; invoke(t25035, NM(1139), SITE(16017), t25036, uint32_t(3)); }); }); Value k_18149 = ({ const Value t25037 = S44_18147; ({ const Value t25038[] = {TX(1609), null, made(SHAPE(331), {Value((num(element(get(S44_18147, NM(545), SITE(16018)), 0.0)) - 8.0)), Value((num(get(S44_18147, NM(522), SITE(16019))) - 0.3)), Value(3.0)})}; invoke(t25037, NM(1139), SITE(16020), t25038, uint32_t(3)); }); }); Value l_18150 = ({ const Value t25039[] = {S44_18147, TX(1135), Value(3.0), TX(9)}; call(G.group3_2160, undefined, t25039, uint32_t(4)); });
(void)({ const Value t25040 = S44_18147; ({ const Value t25041[] = {({ const Value t25042 = S44_18147; ({ Arr* t25043 = array(1); spread(t25043, ({ const Value t25044 = l_18150; ({ const Value t25045[] = {Value(function(w1644, "", 2, {S44_18147}, 2))}; invoke(t25044, NM(16), SITE(16021), t25045, uint32_t(1)); }); })); const Value t25043r = invoke(t25042, NM(292), SITE(16022), t25043->a, uint32_t(t25043->n)); keep(t25043); t25043r; }); })}; invoke(t25040, NM(453), SITE(16023), t25041, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25046 = S44_18147; ({ const Value t25047[] = {({ const Value t25048 = e_18148; ({ const Value t25049[] = {Value((num(get(S44_18147, NM(7), SITE(16024))) - 1.0)), get(S44_18147, NM(522), SITE(16025)), made(SHAPE(271), {Value(1.1)})}; invoke(t25048, NM(1136), SITE(16026), t25049, uint32_t(3)); }); }), ({ const Value t25050 = k_18149; ({ const Value t25051[] = {Value((num(get(S44_18147, NM(7), SITE(16027))) - 4.4)), Value((num(get(S44_18147, NM(522), SITE(16028))) - 0.3)), made(SHAPE(271), {Value(1.1)})}; invoke(t25050, NM(1136), SITE(16029), t25051, uint32_t(3)); }); })}; invoke(t25046, NM(292), SITE(16030), t25047, uint32_t(2)); }); })});
(void)({ const Value t25052 = S44_18147; ({ const Value t25053[] = {TX(1608), Value((-6.0)), e_18148}; invoke(t25052, NM(1122), SITE(16031), t25053, uint32_t(3)); }); });
(void)({ const double t25054 = 0.7; set(e_18148, NM(1006), Value(t25054), SITE(16032)); t25054; });
(void)({ const Value t25055 = S44_18147; ({ const Value t25056[] = {TX(1441), Value((-16.0)), e_18148}; invoke(t25055, NM(1122), SITE(16033), t25056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25057 = S44_18147; ({ const Value t25058[] = {Value(6.0)}; invoke(t25057, NM(859), SITE(16034), t25058, uint32_t(1)); }); })});
(void)({ const double t25059 = 0.8; set(k_18149, NM(1006), Value(t25059), SITE(16035)); t25059; });
(void)(co_await Each{({ const Value t25060 = S44_18147; ({ const Value t25061[] = {Value(5.0)}; invoke(t25060, NM(859), SITE(16036), t25061, uint32_t(1)); }); })});
(void)({ const double t25063 = ({ const double t25062 = 0.0; set(k_18149, NM(1006), Value(t25062), SITE(16037)); t25062; }); set(e_18148, NM(1006), Value(t25063), SITE(16038)); t25063; });
(void)({ const Value t25064 = S44_18147; ({ const Value t25065[] = {TX(1608), Value((-8.0)), e_18148}; invoke(t25064, NM(1122), SITE(16039), t25065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25066 = S44_18147; ({ Arr* t25067 = array(3); t25067->push(({ const Value t25068 = Value(function(w1646, "", 0, {e_18148, S44_18147}, 0)); call(t25068, undefined, nullptr, uint32_t(0)); })); t25067->push(({ const Value t25069 = Value(function(w1647, "", 0, {k_18149, S44_18147}, 0)); call(t25069, undefined, nullptr, uint32_t(0)); })); spread(t25067, ({ const Value t25070 = l_18150; ({ const Value t25071[] = {Value(function(w1648, "", 1, {S44_18147}, 2))}; invoke(t25070, NM(16), SITE(16040), t25071, uint32_t(1)); }); })); const Value t25067r = invoke(t25066, NM(292), SITE(16041), t25067->a, uint32_t(t25067->n)); keep(t25067); t25067r; }); })});
co_return undefined;
}
Value w1643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66327
static Sleeper g1654(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18160 = c[0]; 
Value a2_18161 = ({ const Value t25184 = S44_18160; ({ const Value t25185[] = {({ Obj* t25186 = object(5); copyInto(t25186, ({ const Value t25187 = S44_18160; ({ const Value t25188[] = {TX(1123)}; invoke(t25187, NM(425), SITE(16124), t25188, uint32_t(1)); }); })); t25186->put(NM(590), Value(1.0)); t25186->put(NM(294), Value(1.0)); t25186->put(NM(786), Value(1.0)); t25186->put(NM(286), Value(1.0)); Value{t25186}; }), TX(13)}; invoke(t25184, NM(1138), SITE(16125), t25185, uint32_t(2)); }); }); Value g_18162 = ({ const Value t25189 = S44_18160; ({ const Value t25190[] = {TX(1454), a2_18161, made(SHAPE(230), {Value(0.55)})}; invoke(t25189, NM(1139), SITE(16126), t25190, uint32_t(3)); }); });
(void)({ const Value t25191 = TX(1144); set(a2_18161, NM(84), t25191, SITE(16127)); t25191; });
(void)(co_await Each{({ const Value t25192 = a2_18161; ({ const Value t25193[] = {get(S44_18160, NM(7), SITE(16128)), get(S44_18160, NM(522), SITE(16129)), made(SHAPE(271), {Value(0.9)})}; invoke(t25192, NM(1136), SITE(16130), t25193, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25194 = a2_18161; ({ const Value t25195[] = {TX(1125), Value(4.0), made(SHAPE(182), {TX(1144)})}; invoke(t25194, NM(1140), SITE(16131), t25195, uint32_t(3)); }); })});
(void)({ const Value t25196 = S44_18160; ({ const Value t25197[] = {TX(1395), Value((-10.0)), a2_18161}; invoke(t25196, NM(1122), SITE(16132), t25197, uint32_t(3)); }); });
Value b_18163 = ({ const Value t25198 = S44_18160; ({ const Value t25199[] = {TX(1135), TX(9)}; invoke(t25198, NM(1138), SITE(16133), t25199, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25200 = b_18163; ({ const Value t25201[] = {add(get(S44_18160, NM(7), SITE(16134)), Value(2.4)), get(S44_18160, NM(522), SITE(16135))}; invoke(t25200, NM(1136), SITE(16136), t25201, uint32_t(2)); }); })});
(void)({ const Value t25202 = S44_18160; ({ const Value t25203[] = {TX(1444), Value((-12.0)), b_18163}; invoke(t25202, NM(1122), SITE(16137), t25203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25204 = S44_18160; ({ const Value t25205[] = {({ const Value t25206 = b_18163; ({ const Value t25207[] = {TX(1386), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25206, NM(1140), SITE(16138), t25207, uint32_t(3)); }); }), ({ const Value t25208 = a2_18161; ({ const Value t25209[] = {TX(1417), Value(2.0)}; invoke(t25208, NM(1140), SITE(16139), t25209, uint32_t(2)); }); })}; invoke(t25204, NM(292), SITE(16140), t25205, uint32_t(2)); }); })});
(void)({ const bool t25210 = true; set(g_18162, NM(1141), Value(t25210), SITE(16141)); t25210; });
(void)(co_await Each{({ const Value t25211 = g_18162; ({ const Value t25212[] = {add(get(S44_18160, NM(7), SITE(16142)), Value(1.5)), Value((num(get(S44_18160, NM(522), SITE(16143))) - 0.1)), made(SHAPE(271), {Value(1.6)})}; invoke(t25211, NM(1136), SITE(16144), t25212, uint32_t(3)); }); })});
(void)({ const Value t25213 = S44_18160; ({ const Value t25214[] = {({ const Value t25215 = b_18163; ({ const Value t25216[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25215, NM(143), SITE(16145), t25216, uint32_t(2)); }); })}; invoke(t25213, NM(453), SITE(16146), t25214, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25217 = a2_18161; ({ const Value t25218[] = {TX(1183), Value(2.4)}; invoke(t25217, NM(1140), SITE(16147), t25218, uint32_t(2)); }); })});
(void)({ const Value t25219 = S44_18160; ({ const Value t25220[] = {TX(1184), Value((-12.0)), a2_18161}; invoke(t25219, NM(1122), SITE(16148), t25220, uint32_t(3)); }); });
(void)({ const bool t25221 = false; set(g_18162, NM(1141), Value(t25221), SITE(16149)); t25221; });
if (({ Value t25222 = get(get(S44_18160, NM(1145), SITE(16150)), NM(1083), SITE(16151)); !equal(t25222, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25223 = S44_18160; ({ const Value t25224[] = {({ const Value t25225 = Value(function(w1655, "", 0, {S44_18160}, 0)); call(t25225, undefined, nullptr, uint32_t(0)); })}; invoke(t25223, NM(453), SITE(16152), t25224, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25226 = a2_18161; ({ const Value t25227[] = {Value(14.0), made(SHAPE(329), {Value(false)})}; invoke(t25226, NM(606), SITE(16153), t25227, uint32_t(2)); }); })});
(void)({ const Value t25228 = TX(1144); set(a2_18161, NM(84), t25228, SITE(16154)); t25228; });
}
}
(void)(co_await Each{({ const Value t25229 = a2_18161; ({ const Value t25230[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t25229, NM(143), SITE(16155), t25230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25231 = S44_18160; ({ const Value t25232[] = {Value(12.0)}; invoke(t25231, NM(859), SITE(16156), t25232, uint32_t(1)); }); })});
co_return undefined;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66900
Value w1725(const Call& c) { (void)c;     Value a2_18340 = c[0]; 
return ({ const Value t26306 = a2_18340; ({ const Value t26307[] = {TX(1183), Value(2.0)}; invoke(t26306, NM(1140), SITE(16833), t26307, uint32_t(2)); }); });
}
// function 66948
static Sleeper g1731(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18361 = c[0]; 
Value o_18362 = ({ const Value t26415 = S44_18361; ({ const Value t26416[] = {TX(1135), TX(13)}; invoke(t26415, NM(1138), SITE(16902), t26416, uint32_t(2)); }); }); Value d_18363 = ({ const Value t26417 = S44_18361; ({ const Value t26418[] = {({ const Value t26419[] = {S44_18361}; call(G.breed_2178, undefined, t26419, uint32_t(1)); }), o_18362, made(SHAPE(274), {Value(false)})}; invoke(t26417, NM(1139), SITE(16903), t26418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26420 = o_18362; ({ const Value t26421[] = {Value((num(get(S44_18361, NM(7), SITE(16904))) - 2.0)), get(S44_18361, NM(522), SITE(16905))}; invoke(t26420, NM(1136), SITE(16906), t26421, uint32_t(2)); }); })});
(void)({ const bool t26422 = true; set(d_18363, NM(1141), Value(t26422), SITE(16907)); t26422; });
(void)({ const Value t26423 = TX(1213); set(o_18362, NM(361), t26423, SITE(16908)); t26423; });
{ double i_18364 = 0.0;
for (; (i_18364 < 4.0); (i_18364 = (i_18364 + 1.0))) {
{
(void)(co_await Each{({ const Value t26425 = d_18363; ({ const Value t26426[] = {({ Value t26429 = get(S44_18361, NM(7), SITE(16909)); add(t26429, ({ const Value t26427 = S44_18361; ({ const Value t26428[] = {Value((-3.0)), Value(4.0)}; invoke(t26427, NM(126), SITE(16910), t26428, uint32_t(2)); }); })); }), ({ Value t26432 = get(S44_18361, NM(522), SITE(16911)); add(t26432, ({ const Value t26430 = S44_18361; ({ const Value t26431[] = {Value((-0.3)), Value(0.3)}; invoke(t26430, NM(126), SITE(16912), t26431, uint32_t(2)); }); })); }), made(SHAPE(271), {({ const Value t26433 = S44_18361; ({ const Value t26434[] = {Value(2.5), Value(5.0)}; invoke(t26433, NM(126), SITE(16913), t26434, uint32_t(2)); }); })})}; invoke(t26425, NM(1136), SITE(16914), t26426, uint32_t(3)); }); })});
if (truthy(({ const Value t26435 = S44_18361; ({ const Value t26436[] = {Value(0.5)}; invoke(t26435, NM(124), SITE(16915), t26436, uint32_t(1)); }); }))) {
(void)({ const Value t26437[] = {S44_18361, d_18363, Value((-17.0))}; call(G.bark_2179, undefined, t26437, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26438[] = {S44_18361, d_18363, Value(1.0)}; call(G.sniff_7556, undefined, t26438, uint32_t(3)); })});
(void)({ const bool t26439 = true; set(d_18363, NM(1141), Value(t26439), SITE(16916)); t26439; });
}
} }
(void)({ const Value t26440 = S44_18361; ({ const Value t26441[] = {TX(1676), Value((-20.0)), o_18362}; invoke(t26440, NM(1122), SITE(16917), t26441, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26442 = o_18362; ({ const Value t26443[] = {TX(1239), Value(1.4)}; invoke(t26442, NM(1140), SITE(16918), t26443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26444 = d_18363; ({ const Value t26445[] = {add(get(o_18362, NM(7), SITE(16919)), Value(0.7)), Value((num(get(S44_18361, NM(522), SITE(16920))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t26444, NM(1136), SITE(16921), t26445, uint32_t(3)); }); })});
(void)({ const bool t26446 = false; set(d_18363, NM(1141), Value(t26446), SITE(16922)); t26446; });
(void)(co_await Each{({ const Value t26447 = o_18362; ({ const Value t26448[] = {TX(1573), Value(1.4)}; invoke(t26447, NM(1140), SITE(16923), t26448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26449 = o_18362; ({ const Value t26450[] = {Value((-1.0))}; invoke(t26449, NM(143), SITE(16924), t26450, uint32_t(1)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67258
static Sleeper g1764(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18446 = c.fn->held_()[0]; const Value k_18447 = c.fn->held_()[1]; const Value l_18450 = c.fn->held_()[2];  
{ double i_18453 = 0.0;
for (; (i_18453 < 4.0); (i_18453 = (i_18453 + 1.0))) {
{
(void)(co_await Each{({ const Value t27086 = S44_18446; ({ const Value t27087[] = {({ const Value t27088 = S44_18446; ({ const Value t27089[] = {Value(4.0), Value(8.0)}; invoke(t27088, NM(126), SITE(17361), t27089, uint32_t(2)); }); })}; invoke(t27086, NM(859), SITE(17362), t27087, uint32_t(1)); }); })});
(void)({ const Value t27090 = S44_18446; ({ const Value t27091[] = {k_18447, Value((-18.0)), ({ const Value t27092 = S44_18446; ({ const Value t27093[] = {l_18450}; invoke(t27092, NM(1137), SITE(17363), t27093, uint32_t(1)); }); })}; invoke(t27090, NM(1122), SITE(17364), t27091, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69303
static Sleeper g1867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18806 = c[0]; 
Value l_18807 = ({ const Value t29229[] = {S44_18806, listed({TX(53), TX(1122), TX(1346), TX(1123)}), Value(4.0)}; call(G.group5_2188, undefined, t29229, uint32_t(3)); });
(void)({ const Value t29230 = l_18807; ({ const Value t29231[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29230, NM(21), SITE(18739), t29231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29232 = S44_18806; ({ Arr* t29233 = array(1); spread(t29233, ({ const Value t29234 = l_18807; ({ const Value t29235[] = {Value(function(w1869, "", 2, {S44_18806}, 2))}; invoke(t29234, NM(16), SITE(18740), t29235, uint32_t(1)); }); })); const Value t29233r = invoke(t29232, NM(292), SITE(18741), t29233->a, uint32_t(t29233->n)); keep(t29233); t29233r; }); })});
(void)({ const Value t29236 = l_18807; ({ const Value t29237[] = {Value(function(w1870, "", 1, {}, 2))}; invoke(t29236, NM(21), SITE(18742), t29237, uint32_t(1)); }); });
for (Walk t29238(listed({TX(700), TX(1493), TX(286), TX(1264), TX(1182), TX(1493), TX(1368)})); t29238.next();) { Value p_18812 = t29238.now();
(void)(co_await Each{({ const Value t29239 = S44_18806; ({ Arr* t29240 = array(1); spread(t29240, ({ const Value t29241 = l_18807; ({ const Value t29242[] = {Value(function(w1871, "", 2, {S44_18806, p_18812}, 2))}; invoke(t29241, NM(16), SITE(18743), t29242, uint32_t(1)); }); })); const Value t29240r = invoke(t29239, NM(292), SITE(18744), t29240->a, uint32_t(t29240->n)); keep(t29240); t29240r; }); })});
}
(void)(co_await Each{({ const Value t29243 = S44_18806; ({ Arr* t29244 = array(1); spread(t29244, ({ const Value t29245 = l_18807; ({ const Value t29246[] = {Value(function(w1873, "", 2, {}, 2))}; invoke(t29245, NM(16), SITE(18745), t29246, uint32_t(1)); }); })); const Value t29244r = invoke(t29243, NM(292), SITE(18746), t29244->a, uint32_t(t29244->n)); keep(t29244); t29244r; }); })});
co_return undefined;
}
Value w1867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 69538
Value f1909(Value a2_18900) { Globals& G = *now_; 
if (truthy(get(a2_18900, NM(1152), SITE(19068)))) {
return ({ const Value t29726 = ({ Value t29725 = G.THING_2201; element(t29725, get(a2_18900, NM(1152), SITE(19069))); }); truthy(t29726) ? t29726 : null; });
}
Value k_18901 = ({ const Value t29727 = get(a2_18900, NM(152), SITE(19070)); truthy(t29727) ? t29727 : Value(1.0); });
if (truthy(get(a2_18900, NM(1161), SITE(19071)))) {
{
Value B14_18902 = ({ Value t29728 = G.BEASTS_2038; element(t29728, get(a2_18900, NM(1161), SITE(19072))); }); double h4_18903 = (truthy(B14_18902) ? (num(({ const Value t29730 = get(B14_18902, NM(62), SITE(19073)); truthy(t29730) ? t29730 : ({ const Value t29729[] = {Value(0.2), Value((num(get(B14_18902, NM(227), SITE(19074))) * 0.62))}; call(G.max8_2196, undefined, t29729, uint32_t(2)); }); })) * num(k_18901)) : 0.3);
return listed({Value(h4_18903), ({ const Value t29731[] = {Value(0.1), Value((h4_18903 * 0.3))}; call(G.max8_2196, undefined, t29731, uint32_t(2)); })});
}
}
return (((equal(get(a2_18900, NM(361), SITE(19075)), TX(1672)) || equal(get(a2_18900, NM(698), SITE(19076)), TX(1672))) || equal(get(a2_18900, NM(361), SITE(19077)), TX(1083))) ? listed({Value((0.6 * num(k_18901))), Value(0.2)}) : listed({Value((0.22 * num(k_18901))), Value(0.16)}));
}
// billow 73097
static Sleeper g1978(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_19438 = c[0]; Value h4_19439 = c[1]; Value seed2_19440 = c[2]; Value ph_19441 = c[3]; Value roots_19442 = c[4]; Value t31040 = c[5]; if (t31040.undef()) t31040 = Value(object()); const Value t31041 = t31040; needObject(t31041); Value t31042 = get(t31041, NM(1157), SITE(20225)); if (t31042.undef()) t31042 = Value(3.0); Value gen_19443 = t31042; Value t31043 = get(t31041, NM(1242), SITE(20226)); if (t31043.undef()) t31043 = Value(7.0); Value kids2_19444 = t31043; Value t31044 = get(t31041, NM(589), SITE(20227)); if (t31044.undef()) t31044 = Value(0.01); Value small11_19445 = t31044; Value t31045 = get(t31041, NM(1243), SITE(20228)); if (t31045.undef()) t31045 = Value(1.0); Value warp_19446 = t31045; Value t31046 = get(t31041, NM(191), SITE(20229)); if (t31046.undef()) t31046 = Value(0.06); Value foot8_19447 = t31046; Value t31047 = get(t31041, NM(1005), SITE(20230)); if (t31047.undef()) t31047 = null; Value calm2_19448 = t31047; Value t31048 = get(t31041, NM(211), SITE(20231)); if (t31048.undef()) t31048 = Value(1.0); Value soft9_19449 = t31048; 
double n3_19450 = (num(w_19438) * num(h4_19439)); double W9_19451 = (num(w_19438) / num(h4_19439)); Value S44_19452 = ({ const Value t31050 = ({ const Value t31049[] = {Value(n3_19450)}; construct(global(NM(205), SITE(20232)), t31049, uint32_t(1)); }); ({ const Value t31051[] = {Value((-1.0))}; invoke(t31050, NM(204), SITE(20233), t31051, uint32_t(1)); }); }); Value Z7_19453 = ({ const Value t31052[] = {Value(n3_19450)}; construct(global(NM(205), SITE(20234)), t31052, uint32_t(1)); }); Value wx_19454 = ({ const Value t31053[] = {Value(n3_19450)}; construct(global(NM(205), SITE(20235)), t31053, uint32_t(1)); }); Value wy_19455 = ({ const Value t31054[] = {Value(n3_19450)}; construct(global(NM(205), SITE(20236)), t31054, uint32_t(1)); }); Value ox_19456 = ({ const Value t31055[] = {seed2_19440, Value(1.0)}; call(G.hash_268, undefined, t31055, uint32_t(2)); }); Value oy_19457 = ({ Value t31057 = ({ const Value t31056[] = {seed2_19440, Value(2.0)}; call(G.hash_268, undefined, t31056, uint32_t(2)); }); add(t31057, Value((num(ph_19441) * 0.01))); }); Value r4_19458 = ({ const Value t31058[] = {seed2_19440, Value(31.0)}; call(G.dice3_2294, undefined, t31058, uint32_t(2)); });
{ double j_19467 = 0.0;
for (; less(Value(j_19467), h4_19439, 0); (j_19467 = (j_19467 + 1.0))) {
{
double y_19468 = (1.0 - ((j_19467 + 0.5) / num(h4_19439)));
{ double i_19469 = 0.0;
for (; less(Value(i_19469), w_19438, 0); (i_19469 = (i_19469 + 1.0))) {
{
double x_19470 = ((i_19469 + 0.5) / num(h4_19439)); Value a2_19471 = ({ const Value t31061[] = {add(Value((x_19470 * 0.8)), ox_19456), add(Value((y_19468 * 0.8)), oy_19457)}; call(G.fb_2288, undefined, t31061, uint32_t(2)); }); Value b_19472 = ({ const Value t31062[] = {add(add(Value((x_19470 * 0.8)), oy_19457), Value(0.37)), add(Value((y_19468 * 0.8)), ox_19456)}; call(G.fb_2288, undefined, t31062, uint32_t(2)); }); Value c2_19473 = ({ const Value t31063[] = {add(Value((x_19470 * 2.6)), oy_19457), add(Value((y_19468 * 2.6)), ox_19456)}; call(G.fb_2288, undefined, t31063, uint32_t(2)); });
(void)({ double t31067 = ({ double t31065 = (j_19467 * num(w_19438)); (t31065 + i_19469); }); ({ const double t31066 = (x_19470 + (num(warp_19446) * ({ double t31064 = (0.05 * num(a2_19471)); (t31064 + (0.012 * num(c2_19473))); }))); put(wx_19454, Value(t31067), Value(t31066)); t31066; }); });
(void)({ double t31071 = ({ double t31069 = (j_19467 * num(w_19438)); (t31069 + i_19469); }); ({ const double t31070 = (y_19468 + (num(warp_19446) * ({ double t31068 = (0.04 * num(b_19472)); (t31068 - (0.01 * num(c2_19473))); }))); put(wy_19455, Value(t31071), Value(t31070)); t31070; }); });
}
} }
(void)(co_await Rest{Value((num(w_19438) * 0.3))});
}
} }
Value level2_19459 = roots_19442; Value all6_19460 = ({ const Value t31072 = roots_19442; invoke(t31072, NM(74), SITE(20237), nullptr, uint32_t(0)); });
{ double g_19474 = 1.0;
for (; less(Value(g_19474), gen_19443, 0); (g_19474 = (g_19474 + 1.0))) {
{
Value next3_19475 = Value(array());
for (Walk t31074(level2_19459); t31074.next();) { const Value t31075 = listOf(t31074.now()); Value x_19476 = element(t31075, 0.0); Value y_19477 = element(t31075, 1.0); Value z_19478 = element(t31075, 2.0); Value R6_19479 = element(t31075, 3.0);
{
Value c2_19480 = (truthy(calm2_19448) ? ({ const Value t31076[] = {x_19476, y_19477}; call(calm2_19448, undefined, t31076, uint32_t(2)); }) : Value(0.0)); double m3_19481 = Jround((num(kids2_19444) * ((g_19474 == 1.0) ? 1.0 : 0.8)));
{ double k_19482 = 0.0;
for (; (k_19482 < m3_19481); (k_19482 = (k_19482 + 1.0))) {
{
Value a2_19483 = ({ Value t31081 = ({ const Value t31078[] = {Value(0.0), Value(G.TAU24_2278)}; call(r4_19458, undefined, t31078, uint32_t(2)); }); add(t31081, Value(({ double t31080 = (num(ph_19441) * 0.03); (t31080 * num(({ const Value t31079[] = {Value((-1.0)), Value(1.0)}; call(r4_19458, undefined, t31079, uint32_t(2)); }))); }))); }); double q2_19484 = std::sqrt(num(({ const Value t31082[] = {Value(0.05), Value(1.0)}; call(r4_19458, undefined, t31082, uint32_t(2)); }))); double up6_19485 = std::sin(num(a2_19483)); double size2_19486 = (num(R6_19479) * num(({ const Value t31083[] = {Value(0.3), Value(0.6)}; call(r4_19458, undefined, t31083, uint32_t(2)); }))); double far8_19487 = (0.8 + (0.1 * num(({ const Value t31084[] = {Value((-1.0)), Value(1.0)}; call(r4_19458, undefined, t31084, uint32_t(2)); })))); Value keep4_19488 = call(r4_19458, undefined, nullptr, uint32_t(0));
if (((((up6_19485 < (-0.2)) && less(keep4_19488, Value(0.6), 0)) || less(keep4_19488, Value((num(c2_19480) * 0.8)), 0)) || less(Value(size2_19486), small11_19445, 0))) {
continue;
}
Value Y_19489 = add(y_19477, Value((((num(R6_19479) * far8_19487) * q2_19484) * up6_19485)));
if (less(Y_19489, Value((num(foot8_19447) - (size2_19486 * 0.4))), 0)) {
continue;
}
(void)({ const Value t31085 = next3_19475; ({ const Value t31086[] = {listed({add(x_19476, Value((((num(R6_19479) * far8_19487) * q2_19484) * std::cos(num(a2_19483))))), Y_19489, add(z_19478, Value(((num(R6_19479) * far8_19487) * std::sqrt((1.0 - ((q2_19484 * q2_19484) * 0.96)))))), Value(size2_19486)})}; invoke(t31085, NM(2), SITE(20238), t31086, uint32_t(1)); }); });
}
} }
}
}
for (Walk t31087(next3_19475); t31087.next();) { Value q2_19490 = t31087.now();
(void)({ const Value t31088 = all6_19460; ({ const Value t31089[] = {q2_19490}; invoke(t31088, NM(2), SITE(20239), t31089, uint32_t(1)); }); });
}
(void)(level2_19459 = next3_19475);
}
} }
double done2_19461 = 0.0;
for (Walk t31090(all6_19460); t31090.next();) { const Value t31091 = listOf(t31090.now()); Value cx_19491 = element(t31091, 0.0); Value cy_19492 = element(t31091, 1.0); Value cz_19493 = element(t31091, 2.0); Value R6_19494 = element(t31091, 3.0);
{
Value m3_19495 = add(add(R6_19494, Value((0.05 * num(warp_19446)))), Value(0.02)); double i0_19496 = Jmax(0.0, std::floor(((num(cx_19491) - num(m3_19495)) * num(h4_19439)))); double i1_19497 = ({ double t31092 = (num(w_19438) - 1.0); Jmin(t31092, std::ceil((num(add(cx_19491, m3_19495)) * num(h4_19439)))); }); double j0_19498 = Jmax(0.0, std::floor((((1.0 - num(cy_19492)) - num(m3_19495)) * num(h4_19439)))); double j1_19499 = ({ double t31093 = (num(h4_19439) - 1.0); Jmin(t31093, std::ceil((num(add(Value((1.0 - num(cy_19492))), m3_19495)) * num(h4_19439)))); }); double R22_19500 = (num(R6_19494) * num(R6_19494)); double lim9_19501 = Jpow(num(add(R6_19494, Value(0.03))), 2.0); double kz_19502 = (num(R6_19494) * 0.24); double ks_19503 = (0.006 + (num(R6_19494) * 0.05));
{ double j_19504 = j0_19498;
for (; (j_19504 <= j1_19499); (j_19504 = (j_19504 + 1.0))) {
{
{ double o_19505 = ((j_19504 * num(w_19438)) + i0_19496); double e_19506 = ((j_19504 * num(w_19438)) + i1_19497);
for (; (o_19505 <= e_19506); (o_19505 = (o_19505 + 1.0))) {
{
double dx_19507 = (num(element(wx_19454, o_19505)) - num(cx_19491)); double dy_19508 = (num(element(wy_19455, o_19505)) - num(cy_19492)); double d2_19509 = ((dx_19507 * dx_19507) + (dy_19508 * dy_19508));
if ((d2_19509 > lim9_19501)) {
continue;
}
double s2_19510 = (num(R6_19494) - std::sqrt(d2_19509));
(void)({ double t31098 = o_19505; ({ const Value t31097 = (less(element(S44_19452, o_19505), Value((s2_19510 - ks_19503)), 0) ? Value(s2_19510) : (less(element(S44_19452, o_19505), Value((s2_19510 + ks_19503)), 1) ? element(S44_19452, o_19505) : ({ const Value t31096[] = {Value(s2_19510), element(S44_19452, o_19505), Value(ks_19503)}; call(G.join_2295, undefined, t31096, uint32_t(3)); }))); put(S44_19452, Value(t31098), t31097); t31097; }); });
if ((d2_19509 < R22_19500)) {
{
Value z_19511 = add(cz_19493, Value(std::sqrt((R22_19500 - d2_19509))));
(void)({ double t31103 = o_19505; ({ const Value t31102 = (({ Value t31101 = element(Z7_19453, o_19505); less(t31101, Value((num(z_19511) - kz_19502)), 0); }) ? z_19511 : (({ Value t31100 = element(Z7_19453, o_19505); less(t31100, add(z_19511, Value(kz_19502)), 1); }) ? element(Z7_19453, o_19505) : ({ const Value t31099[] = {z_19511, element(Z7_19453, o_19505), Value(kz_19502)}; call(G.join_2295, undefined, t31099, uint32_t(3)); }))); put(Z7_19453, Value(t31103), t31102); t31102; }); });
}
}
}
} }
if (((done2_19461 = (done2_19461 + ((i1_19497 - i0_19496) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_19461)});
(void)(done2_19461 = 0.0);
}
}
}
} }
}
}
Value C7_19462 = ({ const Value t31104[] = {Value(n3_19450)}; construct(global(NM(205), SITE(20240)), t31104, uint32_t(1)); }); Value box11_19463 = Value(function(w1979, "box11", 1, {Value(n3_19450), h4_19439, w_19438, S44_19452, Z7_19453}, 0));
Value B0_19464 = (co_await Each{({ const Value t31105[] = {Value(Jmax(3.0, Jround((num(h4_19439) * 0.075))))}; call(box11_19463, undefined, t31105, uint32_t(1)); })}); Value B1_19465 = (co_await Each{({ const Value t31106[] = {Value(Jmax(2.0, Jround((num(h4_19439) * 0.026))))}; call(box11_19463, undefined, t31106, uint32_t(1)); })}); Value B25_19466 = (co_await Each{({ const Value t31107[] = {Value(Jmax(1.0, Jround((num(h4_19439) * 0.009))))}; call(box11_19463, undefined, t31107, uint32_t(1)); })});
{ double o_19530 = 0.0;
for (; (o_19530 < n3_19450); (o_19530 = (o_19530 + 1.0))) {
{
if (!truthy(element(B1_19465, o_19530))) {
(void)({ double t31110 = o_19530; ({ const Value t31109 = element(B0_19464, o_19530); put(B1_19465, Value(t31110), t31109); t31109; }); });
}
if (!truthy(element(B25_19466, o_19530))) {
(void)({ double t31112 = o_19530; ({ const Value t31111 = element(B1_19465, o_19530); put(B25_19466, Value(t31112), t31111); t31111; }); });
}
Value z_19531 = (less(element(S44_19452, o_19530), Value(0.0), 1) ? element(Z7_19453, o_19530) : element(B25_19466, o_19530));
(void)({ double t31118 = o_19530; ({ const Value t31117 = ({ const Value t31113[] = {Value(({ double t31116 = (1.25 * ({ Value t31114 = element(B0_19464, o_19530); (num(t31114) - num(element(B1_19465, o_19530))); })); (t31116 + (1.5 * ({ Value t31115 = element(B1_19465, o_19530); (num(t31115) - num(element(B25_19466, o_19530))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_264, undefined, t31113, uint32_t(3)); }); put(C7_19462, Value(t31118), t31117); t31117; }); });
(void)({ double t31127 = o_19530; ({ const Value t31126 = ({ Value t31125 = ({ Value t31123 = ({ Value t31120 = element(B0_19464, o_19530); add(t31120, Value((0.8 * ({ Value t31119 = element(B1_19465, o_19530); (num(t31119) - num(element(B0_19464, o_19530))); })))); }); add(t31123, Value(({ double t31122 = (num(soft9_19449) * 0.42); (t31122 * ({ Value t31121 = element(B25_19466, o_19530); (num(t31121) - num(element(B1_19465, o_19530))); })); }))); }); add(t31125, Value(({ double t31124 = (num(soft9_19449) * 0.05); (t31124 * (num(z_19531) - num(element(B25_19466, o_19530)))); }))); }); put(Z7_19453, Value(t31127), t31126); t31126; }); });
}
} }
(void)(co_await Rest{Value((num(w_19438) * 4.0))});
co_return made(SHAPE(376), {S44_19452, Z7_19453, C7_19462});
}
Value w1978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// one11 74918
Value f2015(Value q2_20213, Value n3_20214, Value z2_20200, Value f3_20021, Value dz_20022, Value id_20194, Value stay_20035, Value X_20196, Value m4_20199, Value carX_20028, Value S44_20192, double come_20205, Value H7_20029, double on14_20206, bool swift_20048, Value r4_20175, double seed2_20203, double half0_20049, Value box11_20017, Value right3_20018, Value yh_20020, double soon2_20041, Value here3_20026, double clear2_20033, Value L5_20016, Value K2_20014, Value cx_20031, Value rain2_20034, Box* SPOT2_20057, Box* drawn2_20045, Value time_20025, Value c2_20015) { 
Value Z7_20215 = add(z2_20200, element(q2_20213, 2.0)); double M7_20216 = (num(f3_20021) / num(add(Z7_20215, dz_20022))); Value key7_20217 = add(id_20194, Value((num(add(n3_20214, Value(1.0))) * 100000000.0))); Value x_20218 = (truthy(stay_20035) ? add(X_20196, Value((num(element(q2_20213, 1.0)) * num(m4_20199)))) : add(carX_20028, Value((num(({ double t32441 = ((num(X_20196) - num(carX_20028)) / num(m4_20199)); add(Value(t32441), element(q2_20213, 1.0)); })) * M7_20216)))); Value in__20219 = ({ const Value t32443 = get(S44_20192, NM(446), SITE(20964)); !truthy(t32443) ? t32443 : Value(({ double t32442 = (num(x_20218) - ((num(element(q2_20213, 3.0)) * M7_20216) / 2.0)); f2005(t32442, add(x_20218, Value(((num(element(q2_20213, 3.0)) * M7_20216) / 2.0))), stay_20035, carX_20028, half0_20049, box11_20017, right3_20018); })); });
Value e_20220 = Value(come_20205); Value k_20221 = undefined;
if (equal(element(q2_20213, 0.0), TX(1804))) {
{
(void)(k_20221 = ({ const Value t32444 = H7_20029; ({ const Value t32445[] = {key7_20217}; invoke(t32444, NM(1318), SITE(20965), t32445, uint32_t(1)); }); }));
(void)({ const Value t32446 = H7_20029; ({ const Value t32447[] = {k_20221, TX(1804), Value(on14_20206), in__20219, Value(swift_20048), get(S44_20192, NM(1314), SITE(20966))}; invoke(t32446, NM(1319), SITE(20967), t32447, uint32_t(6)); }); });
if (!less(get(k_20221, NM(296), SITE(20968)), Value(0.0), 1)) {
return undefined;
}
(void)(e_20220 = Value(({ Value t32448 = get(k_20221, NM(296), SITE(20969)); (num(t32448) * num(get(k_20221, NM(116), SITE(20970)))); })));
}
} else {
(void)(e_20220 = ({ const Value t32449 = H7_20029; ({ const Value t32450[] = {key7_20217, Value(come_20205), in__20219, Value(swift_20048)}; invoke(t32449, NM(589), SITE(20971), t32450, uint32_t(4)); }); }));
}
if (less(e_20220, Value(0.0), 1)) {
(void)({ Value t32452 = element(q2_20213, 0.0); double t32453 = (seed2_20203 + (17.0 * num(add(n3_20214, Value(1.0))))); Value t32454 = element(q2_20213, 3.0); Value t32455 = element(q2_20213, 4.0); Value t32456 = element(q2_20213, 5.0); Value t32457 = e_20220; double t32458 = ({ Value t32451 = element(q2_20213, 6.0); (num(t32451) * num(get(r4_20175, NM(1307), SITE(20972)))); }); Value t32459 = ({ 0.0; undefined; }); Value t32460 = ({ 0.0; undefined; }); Value t32461 = ({ 0.0; undefined; }); f2013(r4_20175, t32452, key7_20217, t32453, Z7_20215, Value(M7_20216), x_20218, t32454, t32455, t32456, t32457, Value(t32458), t32459, t32460, t32461, k_20221, f3_20021, yh_20020, dz_20022, box11_20017, soon2_20041, right3_20018, here3_20026, clear2_20033, L5_20016, H7_20029, K2_20014, cx_20031, stay_20035, rain2_20034, carX_20028, SPOT2_20057, drawn2_20045, time_20025, c2_20015); });
}
return undefined;
}
// function 80389
Value w2208(const Call& c) { (void)c;   Box* mid6_21354 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21326 = c.fn->held_()[1]; const Value e_21464 = c.fn->held_()[2];  Value i_21465 = c[0]; 
return Value(({ double t34683 = f2199(element(Q6_21326, i_21465)); (t34683 + (num(e_21464) * Jmax(0.16, (num(get(element(Q6_21326, i_21465), NM(1430), SITE(22335))) * 0.36)))); }));
}
// function 80557
Value w2238(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_21606 = truthy(c.fn->held_()[0]); const double X0_21611 = num(c.fn->held_()[1]); const double soft9_21602 = num(c.fn->held_()[2]); const double W9_21609 = num(c.fn->held_()[3]); const Value hx7_21607 = c.fn->held_()[4]; const double Y0_21612 = num(c.fn->held_()[5]); const double Hh_21610 = num(c.fn->held_()[6]); const Value css12_21575 = c.fn->held_()[7]; const Value mixc18_21576 = c.fn->held_()[8]; const Value BLACK23_21581 = c.fn->held_()[9]; const Value c2_21571 = c.fn->held_()[10]; const double r4_21613 = num(c.fn->held_()[11]); const Value L5_21577 = c.fn->held_()[12]; const Value now5_21590 = c.fn->held_()[13];  Value k_21614 = c[0]; Value n3_21615 = c[1]; 
Value cx_21616 = (flat12_21606 ? Value(((X0_21611 + (soft9_21602 / 2.0)) + ((W9_21609 * num(add(n3_21615, Value(0.5)))) / 3.0))) : hx7_21607); double cy_21617 = (flat12_21606 ? (Y0_21612 + (Hh_21610 / 2.0)) : (Y0_21612 + ((Hh_21610 * num(add(n3_21615, Value(0.5)))) / 3.0))); bool on14_21618 = f2235(k_21614, now5_21590);
(void)({ const Value t34862 = (on14_21618 ? ({ const Value t34859[] = {element(G.LAMP3_2569, k_21614)}; call(css12_21575, undefined, t34859, uint32_t(1)); }) : ({ const Value t34860[] = {({ const Value t34861[] = {element(G.LAMP3_2569, k_21614), BLACK23_21581, Value(0.82)}; call(mixc18_21576, undefined, t34861, uint32_t(3)); })}; call(css12_21575, undefined, t34860, uint32_t(1)); })); set(c2_21571, NM(27), t34862, SITE(22481)); t34862; });
(void)({ const Value t34863 = c2_21571; invoke(t34863, NM(119), SITE(22482), nullptr, uint32_t(0)); });
(void)({ const Value t34864 = c2_21571; ({ const Value t34865[] = {cx_21616, Value(cy_21617), Value(r4_21613), Value(0.0), Value(7.0)}; invoke(t34864, NM(275), SITE(22483), t34865, uint32_t(5)); }); });
(void)({ const Value t34866 = c2_21571; invoke(t34866, NM(204), SITE(22484), nullptr, uint32_t(0)); });
if (on14_21618) {
{
double R6_21619 = (r4_21613 * (3.0 + (4.5 * num(get(L5_21577, NM(65), SITE(22485)))))); Value g_21620 = ({ const Value t34867 = c2_21571; ({ const Value t34868[] = {cx_21616, Value(cy_21617), Value(0.0), cx_21616, Value(cy_21617), Value(R6_21619)}; invoke(t34867, NM(44), SITE(22486), t34868, uint32_t(6)); }); });
(void)({ const Value t34869 = g_21620; ({ const Value t34870[] = {Value(0.0), ({ const Value t34871[] = {element(G.LAMP3_2569, k_21614), Value(0.55)}; call(css12_21575, undefined, t34871, uint32_t(2)); })}; invoke(t34869, NM(45), SITE(22487), t34870, uint32_t(2)); }); });
(void)({ const Value t34872 = g_21620; ({ const Value t34873[] = {Value(0.4), ({ const Value t34874[] = {element(G.LAMP3_2569, k_21614), Value(0.2)}; call(css12_21575, undefined, t34874, uint32_t(2)); })}; invoke(t34872, NM(45), SITE(22488), t34873, uint32_t(2)); }); });
(void)({ const Value t34875 = g_21620; ({ const Value t34876[] = {Value(1.0), ({ const Value t34877[] = {element(G.LAMP3_2569, k_21614), Value(0.0)}; call(css12_21575, undefined, t34877, uint32_t(2)); })}; invoke(t34875, NM(45), SITE(22489), t34876, uint32_t(2)); }); });
(void)({ const Value t34878 = g_21620; set(c2_21571, NM(27), t34878, SITE(22490)); t34878; });
(void)({ const Value t34879 = c2_21571; ({ const Value t34880[] = {Value((num(cx_21616) - R6_21619)), Value((cy_21617 - R6_21619)), Value((2.0 * R6_21619)), Value((2.0 * R6_21619))}; invoke(t34879, NM(46), SITE(22491), t34880, uint32_t(4)); }); });
}
}
return undefined;
}
// mat5 84575
Value f2437(Value q2_23685, Value a2_23686, Box* tone3_22288, Value i_23666, Box* L5_22245, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; if (missing(a2_23686)) a2_23686 = Value(1.0); 
return ({ const Value t40610[] = {({ const Value t40611[] = {({ Value t40614 = get(i_23666, NM(522), SITE(25775)); f2613(t40614, ({ const Value t40612 = L5_22245->v; ({ const Value t40613[] = {q2_23685}; invoke(t40612, NM(193), SITE(25776), t40613, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215); }), get(L5_22245->v, NM(104), SITE(25777)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25778))))))}; call(G.mixc3_2579, undefined, t40611, uint32_t(3)); }), a2_23686}; call(G.css2_2578, undefined, t40610, uint32_t(2)); });
}
Value w2437(const Call& c) { (void)c; Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23666 = c.fn->held_()[1]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22190 = c.fn->held_()[5]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2437(c[0], c[1], tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); }
// function 84575
Value w2438(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23666 = c.fn->held_()[1]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22190 = c.fn->held_()[5]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_23687 = c[0]; 
return ({ const Value t40615[] = {({ const Value t40616[] = {({ Value t40619 = get(i_23666, NM(522), SITE(25779)); f2613(t40619, ({ const Value t40617 = L5_22245->v; ({ const Value t40618[] = {q2_23687}; invoke(t40617, NM(624), SITE(25780), t40618, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215); }), get(L5_22245->v, NM(104), SITE(25781)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25782))))))}; call(G.mixc3_2579, undefined, t40616, uint32_t(3)); })}; call(G.css2_2578, undefined, t40615, uint32_t(1)); });
}
// z 85807
double f2505(Value X_24193, Value world_22189) { 
return (num(f2636(X_24193, world_22189)) - 0.02);
}
// self2 86472
Value f2564(Box* lamps4_22258, Box* highK_22256, Box* here3_22215, Box* own9_22195, Box* len3_22206, Box* PX_22223, Box* zMe_22453, Value world_22189, Box* PY_22224, Box* lampK_22255, Box* thick_22264, Box* glare2_22262, Box* L5_22245, Box* me_22454, Box* c2_22187, Box* myX_22466, Box* carY_22465, Box* vel_22196, Box* stopK_22257, Box* WX_22246, Box* bored_22212, Value st6_22190, Box* T6_22451, Box* v_22197, Box* pitch_22467, Box* mine7_22471, Box* out10_22452, Box* time_22202, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* bore2_22252, Box* SOFT11_22248, Box* onGround_22251, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Value box11_22188, Box* right3_22222, Box* land3_22205, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here__22243, Box* sky3_22226, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295, Box* eye5_22216) { Globals& G = *now_; 
if (truthy(lamps4_22258->v)) {
{
double reach9_24575 = ({ Value t42698 = ({ const Value t42697[] = {Value(75.0), Value(120.0), highK_22256->v}; call(G.mix3_265, undefined, t42697, uint32_t(3)); }); Jmin(num(t42698), (14.0 + (0.9 * num(get(here3_22215->v, NM(730), SITE(27048)))))); }); Value X_24576 = add(own9_22195->v, Value((num(len3_22206->v) * 0.46))); Value fx2_24577 = f2592(X_24576, zMe_22453->v, carX_22218, s2_22210, f3_22208, dz_22200); Value X3_24578 = add(X_24576, Value(20.0)); Value H02_24579 = ({ const Value t42699 = world_22189; ({ const Value t42700[] = {X_24576}; invoke(t42699, NM(42), SITE(27049), t42700, uint32_t(1)); }); });
double air__24581 = ({ double t42710 = ({ double t42703 = ({ double t42701 = (Jmax(num(lampK_22255->v), num(highK_22256->v)) * (1.0 + (0.6 * num(highK_22256->v)))); (t42701 * (0.03 + (0.42 * num(thick_22264->v)))); }); (t42703 * num(({ const Value t42702[] = {Value(0.3), Value(1.0), glare2_22262->v}; call(G.mix3_265, undefined, t42702, uint32_t(3)); }))); }); (t42710 * (truthy(({ const Value t42709 = get(L5_22245->v, NM(1472), SITE(27050)); !truthy(t42709) ? t42709 : Value(!truthy(({ Value t42705; t42705 = ({ const Value t42706 = get(world_22189, NM(104), SITE(27051)); const Value t42707 = get(t42706, NM(601), SITE(27052)); if (t42707.none()) goto L42704; ({ const Value t42708[] = {world_22189, X_24576}; call(t42707, t42706, t42708, uint32_t(2)); }); }); L42704: t42705; }))); })) ? 0.0 : 1.0)); }); double hi_24582 = ((num(({ const Value t42711[] = {Value(1.7), Value(3.6), highK_22256->v}; call(G.mix3_265, undefined, t42711, uint32_t(3)); })) * reach9_24575) / 75.0); double y02_24583 = f2593(add(H02_24579, Value(0.66)), zMe_22453->v, yh_22220, H0_22217, f3_22208, dz_22200);
(void)({ double t42712 = (reach9_24575 * num(me_22454->v)); double t42713 = (hi_24582 * num(me_22454->v)); f2563(fx2_24577, y02_24583, Value(1.0), t42712, t42713, (f2565(num(zMe_22453->v), PY_22224, world_22189, X3_24578, H02_24579, PX_22223, X_24576, yh_22220, H0_22217, f3_22208, dz_22200, carX_22218, s2_22210) - std::atan(((hi_24582 - 0.9) / (reach9_24575 / 2.0)))), (air__24581 * 1.5), undefined, c2_22187); });
}
}

(void)f2542(myX_22466->v, num(carY_22465->v), (num(len3_22206->v) * num(me_22454->v)), zMe_22453->v, undefined, f3_22208, dz_22200, world_22189, L5_22245, bore2_22252, SOFT11_22248, onGround_22251, s2_22210, carX_22218, PX_22223, PY_22224, c2_22187, yh_22220, H0_22217);
(void)({ Value t42715; t42715 = ({ const Value t42716 = get(world_22189, NM(104), SITE(27053)); const Value t42717 = get(t42716, NM(1588), SITE(27054)); if (t42717.none()) goto L42714; ({ const Value t42718[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), made(SHAPE(489), {own9_22195->v, vel_22196->v, Value(1.0), len3_22206->v, Value(true)}), myX_22466->v, carY_22465->v, me_22454->v, zMe_22453->v}; call(t42717, t42716, t42718, uint32_t(6)); }); }); L42714: t42715; });
if (truthy(lamps4_22258->v)) {
(void)({ Value t42719 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t42720 = add(myX_22466->v, Value(((num(len3_22206->v) * 0.47) * num(me_22454->v)))); double t42721 = (num(carY_22465->v) - (0.66 * num(me_22454->v))); double t42722 = (4.0 * num(me_22454->v)); Value t42723 = G.LAMP4_2657; f2271(t42719, t42720, t42721, t42722, t42723, ((0.7 * Jmax(num(lampK_22255->v), num(highK_22256->v))) * (0.2 + (0.8 * num(glare2_22262->v))))); });
}
if (less(stopK_22257->v, Value(0.01), 1)) {
(void)({ Value t42724 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); double t42725 = (num(myX_22466->v) - ((num(len3_22206->v) * 0.485) * num(me_22454->v))); f2274(t42724, t42725, num(carY_22465->v), num(me_22454->v), stopK_22257->v, get(here3_22215->v, NM(729), SITE(27055))); });
}
if (truthy(({ const Value t42726 = WX_22246->v; !truthy(t42726) ? t42726 : Value(((truthy(bored_22212->v) ? f60(world_22189, own9_22195->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42727 = WX_22246->v; ({ const Value t42728[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), myX_22466->v, carY_22465->v, me_22454->v, len3_22206->v}; invoke(t42727, NM(1591), SITE(27056), t42728, uint32_t(5)); }); });
}
if (truthy(get(st6_22190, NM(1146), SITE(27057)))) {
{
(void)({ const Value t42729 = c2_22187->v; invoke(t42729, NM(35), SITE(27058), nullptr, uint32_t(0)); });
(void)f2546(Value(1.0), Value((num(get(T6_22451->v, NM(1592), SITE(27059))) * 3.7)), v_22197->v, myX_22466->v, num(carY_22465->v), undefined, c2_22187, eye5_22216);
(void)({ const Value t42730[] = {Value(function(w2567, "", 0, {st6_22190, Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(myX_22466), 0), Value(reinterpret_cast<uint64_t>(carY_22465), 0), Value(reinterpret_cast<uint64_t>(me_22454), 0), Value(reinterpret_cast<uint64_t>(pitch_22467), 0), Value(reinterpret_cast<uint64_t>(mine7_22471), 0)}, 2))}; call(G.plain2_1077, undefined, t42730, uint32_t(1)); });
(void)({ const Value t42731 = c2_22187->v; invoke(t42731, NM(40), SITE(27060), nullptr, uint32_t(0)); });
}
}
if (less(highK_22256->v, Value(0.01), 1)) {
(void)({ Value t42732 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t42733 = add(myX_22466->v, Value(((num(len3_22206->v) * 0.475) * num(me_22454->v)))); f2273(t42732, t42733, (num(carY_22465->v) - (0.66 * num(me_22454->v))), num(me_22454->v), highK_22256->v); });
}
if (truthy(({ const Value t42737 = ({ const bool t42736 = !equal(get(st6_22190, NM(449), SITE(27061)), Value(false)); !t42736 ? Value(t42736) : ({ const Value t42735 = ({ const Value t42734 = get(st6_22190, NM(1066), SITE(27062)); truthy(t42734) ? t42734 : Value(((!truthy(get(st6_22190, NM(442), SITE(27063))) && less(out10_22452->v, Value((-0.6)), 0)) && less(v_22197->v, Value(8.0), 0))); }); truthy(t42735) ? t42735 : Value(((std::fabs((num(get(T6_22451->v, NM(809), SITE(27064))) - num(out10_22452->v))) > 0.12) && less(v_22197->v, Value(1.0), 1))); }); }); !truthy(t42737) ? t42737 : Value((Jmod(num(time_22202->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42738 = c2_22187->v; invoke(t42738, NM(35), SITE(27065), nullptr, uint32_t(0)); });
(void)({ const Value t42739 = c2_22187->v; ({ const Value t42740[] = {myX_22466->v, carY_22465->v}; invoke(t42739, NM(187), SITE(27066), t42740, uint32_t(2)); }); });
(void)({ const Value t42741 = c2_22187->v; ({ const Value t42742[] = {Value((-num(pitch_22467->v)))}; invoke(t42741, NM(279), SITE(27067), t42742, uint32_t(1)); }); });
(void)({ Value t42745 = c2_22187->v; ({ const Value t42744 = ({ const Value t42743[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2578, undefined, t42743, uint32_t(1)); }); set(t42745, NM(27), t42744, SITE(27068)); t42744; }); });
(void)({ const Value t42746 = c2_22187->v; ({ const Value t42747[] = {Value((((-num(len3_22206->v)) * 0.485) * num(me_22454->v))), Value(((-0.72) * num(me_22454->v))), Value(2.2), Value(2.0)}; invoke(t42746, NM(46), SITE(27069), t42747, uint32_t(4)); }); });
(void)({ const Value t42748 = c2_22187->v; ({ const Value t42749[] = {Value(((num(len3_22206->v) * 0.47) * num(me_22454->v))), Value(((-0.66) * num(me_22454->v))), Value(2.2), Value(2.0)}; invoke(t42748, NM(46), SITE(27070), t42749, uint32_t(4)); }); });
(void)({ const Value t42750 = c2_22187->v; invoke(t42750, NM(40), SITE(27071), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2564(const Call& c) { (void)c; Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22256 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22453 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22189 = c.fn->held_()[7]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22454 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22466 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22465 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22257 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22212 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22190 = c.fn->held_()[21]; Box* T6_22451 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22467 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22471 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22452 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22252 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22248 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22251 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22188 = c.fn->held_()[44]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22216 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2564(lamps4_22258, highK_22256, here3_22215, own9_22195, len3_22206, PX_22223, zMe_22453, world_22189, PY_22224, lampK_22255, thick_22264, glare2_22262, L5_22245, me_22454, c2_22187, myX_22466, carY_22465, vel_22196, stopK_22257, WX_22246, bored_22212, st6_22190, T6_22451, v_22197, pitch_22467, mine7_22471, out10_22452, time_22202, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, bore2_22252, SOFT11_22248, onGround_22251, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, pale2_22283, white2_22239, here__22243, sky3_22226, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295, eye5_22216)); }
// isSea 82297
bool f2607(Value q2_24842, Box* RG_22201) { 
return !!truthy(get(element(RG_22201->v, q2_24842), NM(699), SITE(27355)));
}
// piece2 93287
Value f2931(double a3_26702, double b_26703, Value K2_26676, Value D11_26697, double sh4_26698, Value z_26678, double m3_26693, Value sd_26692, Value i0_26679, Value dx_26682, Value on14_26694, Value css12_26687, Value c2_26686, Value x02_26681, Value SP_26683, Value Y_26684, double st6_26695, Value tone3_26691, Value L5_26689, Value n3_26677, Value mixc18_26688) { Globals& G = *now_; 
double X0_26705 = (num(add(i0_26679, Value(a3_26702))) * num(dx_26682)); double X1_26706 = (num(add(i0_26679, Value(b_26703))) * num(dx_26682)); Value w0_26707 = ({ const Value t46741[] = {Value(X0_26705)}; call(on14_26694, undefined, t46741, uint32_t(1)); }); Value w1_26708 = ({ const Value t46742[] = {Value(X1_26706)}; call(on14_26694, undefined, t46742, uint32_t(1)); }); bool whole3_26709 = (less(w0_26707, Value(0.98), 1) && less(w1_26708, Value(0.98), 1));
double hi_26711 = 1000000000.0;
{ double i_26728 = a3_26702;
for (; (i_26728 <= b_26703); (i_26728 = (i_26728 + 1.0))) {
(void)(hi_26711 = ({ double t46744 = hi_26711; Jmin(t46744, num(element(Y_26684, i_26728))); }));
} }
(void)({ const Value t46745 = c2_26686; invoke(t46745, NM(35), SITE(29594), nullptr, uint32_t(0)); });
(void)({ const Value t46746 = c2_26686; invoke(t46746, NM(119), SITE(29595), nullptr, uint32_t(0)); });
(void)({ const Value t46747 = c2_26686; ({ const Value t46748[] = {add(x02_26681, Value((a3_26702 * num(SP_26683)))), element(Y_26684, a3_26702)}; invoke(t46747, NM(326), SITE(29596), t46748, uint32_t(2)); }); });
{ double i_26729 = (a3_26702 + 1.0);
for (; (i_26729 <= b_26703); (i_26729 = (i_26729 + 1.0))) {
(void)({ const Value t46750 = c2_26686; ({ const Value t46751[] = {add(x02_26681, Value((i_26729 * num(SP_26683)))), element(Y_26684, i_26729)}; invoke(t46750, NM(276), SITE(29597), t46751, uint32_t(2)); }); });
} }
(void)({ const Value t46752 = c2_26686; ({ const Value t46753[] = {add(x02_26681, Value((b_26703 * num(SP_26683)))), add(get(K2_26676, NM(521), SITE(29598)), Value(4.0))}; invoke(t46752, NM(276), SITE(29599), t46753, uint32_t(2)); }); });
(void)({ const Value t46754 = c2_26686; ({ const Value t46755[] = {add(x02_26681, Value((a3_26702 * num(SP_26683)))), add(get(K2_26676, NM(521), SITE(29600)), Value(4.0))}; invoke(t46754, NM(276), SITE(29601), t46755, uint32_t(2)); }); });
(void)({ const Value t46756 = c2_26686; invoke(t46756, NM(277), SITE(29602), nullptr, uint32_t(0)); });
(void)({ const Value t46757 = c2_26686; invoke(t46757, NM(121), SITE(29603), nullptr, uint32_t(0)); });
Value edges2_26712 = Value(object()); Value warm16_26714 = listed({Value(array()), Value(array())});
Value at19_26715 = null; Value seen4_26716 = get(K2_26676, NM(521), SITE(29604));
{
double m22_26733 = ({ Value t46758 = get(K2_26676, NM(116), SITE(29605)); (num(t46758) / num(add(Value(53.0), get(K2_26676, NM(517), SITE(29606))))); }); Value x2_26734 = ({ const Value t46759 = K2_26676; ({ const Value t46760[] = {get(K2_26676, NM(103), SITE(29607)), Value(53.0)}; invoke(t46759, NM(523), SITE(29608), t46760, uint32_t(2)); }); });
(void)(seen4_26716 = Value((-1000000000.0)));
{ double e_26735 = 0.0;
for (; (e_26735 <= 6.0); (e_26735 = (e_26735 + 1.0))) {
{
Value X_26736 = ({ Value t46763 = get(K2_26676, NM(103), SITE(29609)); add(t46763, Value(((num(add(x02_26681, Value((num(({ const Value t46762[] = {Value(a3_26702), Value(b_26703), Value((e_26735 / 6.0))}; call(G.mix3_265, undefined, t46762, uint32_t(3)); })) * num(SP_26683))))) - num(x2_26734)) / m22_26733))); });
(void)(seen4_26716 = Value(({ Value t46768 = seen4_26716; Jmax(num(t46768), num(add(({ const Value t46764 = K2_26676; ({ const Value t46765[] = {({ const Value t46766 = get(K2_26676, NM(104), SITE(29610)); ({ const Value t46767[] = {X_26736, Value(53.0)}; invoke(t46766, NM(81), SITE(29611), t46767, uint32_t(2)); }); }), Value(53.0)}; invoke(t46764, NM(524), SITE(29612), t46765, uint32_t(2)); }); }), Value(6.0)))); })));
}
} }
}
{ Box* e_26737 = box(Value(0.0));
for (bool t46769 = false;; t46769 = true) { if (t46769) { e_26737 = box(e_26737->v); (e_26737->v = Value((num(e_26737->v) + 1.0)));
 } if (!({ Value t46770 = e_26737->v; less(t46770, lengthOf(G.LAYERS2_2975, SITE(29613)), 0); })) break;
{
const Value t46772 = listOf(({ Value t46771 = G.LAYERS2_2975; element(t46771, e_26737->v); })); Value h4_26738 = element(t46772, 0.0); Value q2_26739 = element(t46772, 1.0); Value h1_26740 = ({ const Value t46777 = ({ Value t46774; t46774 = ({ const Value t46776 = ({ Value t46775 = G.LAYERS2_2975; element(t46775, add(e_26737->v, Value(1.0))); }); if (t46776.none()) goto L46773; element(t46776, 0.0); }); L46773: t46774; }); !t46777.none() ? t46777 : Value(0.0); }); Value y02_26741 = ({ const Value t46778 = K2_26676; ({ const Value t46779[] = {add(h4_26738, D11_26697), z_26678}; invoke(t46778, NM(524), SITE(29614), t46779, uint32_t(2)); }); }); Value y12_26742 = ({ const Value t46780 = K2_26676; ({ const Value t46781[] = {add(h1_26740, D11_26697), z_26678}; invoke(t46780, NM(524), SITE(29615), t46781, uint32_t(2)); }); });
if ((((less(y12_26742, Value((hi_26711 - 6.0)), 0) && ({ Value t46782 = e_26737->v; less(t46782, Value((num(lengthOf(G.LAYERS2_2975, SITE(29616))) - 1.0)), 0); })) || less(y02_26741, add(get(K2_26676, NM(521), SITE(29617)), Value(6.0)), 1)) || ({ Value t46786 = ({ const Value t46783 = K2_26676; ({ const Value t46784[] = {add(add(h4_26738, D11_26697), Value(sh4_26698)), z_26678}; invoke(t46783, NM(524), SITE(29618), t46784, uint32_t(2)); }); }); less(t46786, add(({ Value t46785 = seen4_26716; add(t46785, Value(((2.0 * m3_26693) * ((num(z_26678) * 0.0014) + 3.0)))); }), Value(6.0)), 1); }))) {
continue;
}
(void)({ const Value t46787 = c2_26686; invoke(t46787, NM(119), SITE(29619), nullptr, uint32_t(0)); });
Value E2_26743 = ({ const Value t46788 = e_26737->v; !truthy(t46788) ? t46788 : f2934(h4_26738, edges2_26712, a3_26702, b_26703, st6_26695, K2_26676, D11_26697, sh4_26698, z_26678, m3_26693, sd_26692, i0_26679, dx_26682); });
{ double i_26746 = a3_26702; double k_26747 = 0.0;
for (; (i_26746 <= (b_26703 + st6_26695)); (void)(i_26746 = (i_26746 + st6_26695)), (k_26747 = (k_26747 + 1.0))) {
(void)({ const Value t46790 = c2_26686; ({ const Value t46791[] = {add(x02_26681, Value((Jmin(i_26746, b_26703) * num(SP_26683)))), (truthy(e_26737->v) ? element(E2_26743, k_26747) : Value((hi_26711 - 4.0)))}; invoke(t46790, NM(276), SITE(29620), t46791, uint32_t(2)); }); });
} }
if ((whole3_26709 || ({ Value t46792 = e_26737->v; equal(t46792, Value((num(lengthOf(G.LAYERS2_2975, SITE(29621))) - 1.0))); }))) {
{
(void)({ const Value t46793 = c2_26686; ({ const Value t46794[] = {add(x02_26681, Value((b_26703 * num(SP_26683)))), add(get(K2_26676, NM(521), SITE(29622)), Value(6.0))}; invoke(t46793, NM(276), SITE(29623), t46794, uint32_t(2)); }); });
(void)({ const Value t46795 = c2_26686; ({ const Value t46796[] = {add(x02_26681, Value((a3_26702 * num(SP_26683)))), add(get(K2_26676, NM(521), SITE(29624)), Value(6.0))}; invoke(t46795, NM(276), SITE(29625), t46796, uint32_t(2)); }); });
}
} else {
{
Value F6_26748 = f2934(h1_26740, edges2_26712, a3_26702, b_26703, st6_26695, K2_26676, D11_26697, sh4_26698, z_26678, m3_26693, sd_26692, i0_26679, dx_26682);
{ Value k_26749 = lengthOf(F6_26748, SITE(29626));
for (; truthy(({ const double t46798 = num(k_26749); k_26749 = Value((t46798 - 1.0)); t46798; })); ) {
(void)({ const Value t46799 = c2_26686; ({ const Value t46800[] = {add(x02_26681, Value((Jmin((a3_26702 + (num(k_26749) * st6_26695)), b_26703) * num(SP_26683)))), add(element(F6_26748, k_26749), Value(0.6))}; invoke(t46799, NM(276), SITE(29627), t46800, uint32_t(2)); }); });
} }
}
}
(void)({ const Value t46801 = c2_26686; invoke(t46801, NM(277), SITE(29628), nullptr, uint32_t(0)); });
(void)({ const Value t46808 = f2933(({ const Value t46802[] = {z_26678, ({ const Value t46803 = K2_26676; ({ const Value t46804[] = {({ const Value t46805 = L5_26689; ({ const Value t46806[] = {q2_26739}; invoke(t46805, NM(193), SITE(29629), t46806, uint32_t(1)); }); }), Value((truthy(element(({ Value t46807 = G.LAYERS2_2975; element(t46807, e_26737->v); }), 2.0)) ? 0.22 : 0.85))}; invoke(t46803, NM(512), SITE(29630), t46804, uint32_t(2)); }); })}; call(tone3_26691, undefined, t46802, uint32_t(2)); }), MISSING, whole3_26709, css12_26687, c2_26686, x02_26681, a3_26702, SP_26683, b_26703, on14_26694, X0_26705, X1_26706); set(c2_26686, NM(27), t46808, SITE(29631)); t46808; });
(void)({ const Value t46809[] = {Value(function(w2935, "", 0, {c2_26686}, 2))}; call(G.row_1074, undefined, t46809, uint32_t(1)); });
double tall2_26744 = ((num(y12_26742) - num(y02_26741)) / m3_26693); Value beds__26745 = ({ const Value t46813 = ({ const Value t46812 = ({ const bool t46811 = less(z_26678, Value(1000.0), 0); !t46811 ? Value(t46811) : element(({ Value t46810 = G.LAYERS2_2975; element(t46810, e_26737->v); }), 2.0); }); !truthy(t46812) ? t46812 : Value(((num(y12_26742) - num(y02_26741)) > 40.0)); }); !truthy(t46813) ? t46813 : Value(less(y02_26741, add(seen4_26716, Value((std::fabs(sh4_26698) * m3_26693))), 0)); });
if (truthy(beds__26745)) {
{
double nb_26750 = Jmin(9.0, Jround((tall2_26744 / (less(z_26678, Value(200.0), 0) ? 3.2 : 6.0)))); double st22_26751 = (st6_26695 * 6.0);
if (!truthy(at19_26715)) {
{
(void)(at19_26715 = Value(array()));
{ double i_26752 = (a3_26702 - Jmod((Jmod(num(add(i0_26679, Value(a3_26702))), st22_26751) + st22_26751), st22_26751));
for (; (i_26752 < (b_26703 + st22_26751)); (void)(i_26752 = (i_26752 + st22_26751))) {
{
Value p_26753 = ({ const Value t46815[] = {Value(i_26752), Value(a3_26702), Value(b_26703)}; call(G.clamp4_264, undefined, t46815, uint32_t(3)); }); double X_26754 = (num(add(i0_26679, p_26753)) * num(dx_26682));
(void)({ const Value t46816 = at19_26715; ({ const Value t46817[] = {listed({add(x02_26681, Value((num(p_26753) * num(SP_26683)))), Value((0.35 * (num(f2932(p_26753, h4_26738, K2_26676, D11_26697, sh4_26698, z_26678, m3_26693, sd_26692, i0_26679, dx_26682)) - num(y02_26741)))), ({ const Value t46818[] = {sd_26692, Value(1776.0), Value((X_26754 / ((num(z_26678) * 0.16) + 12.0)))}; call(G.noise_269, undefined, t46818, uint32_t(3)); }), ({ const Value t46819[] = {sd_26692, Value(1778.0), Value((X_26754 / ((num(z_26678) * 0.05) + 4.0)))}; call(G.noise_269, undefined, t46819, uint32_t(3)); })})}; invoke(t46816, NM(2), SITE(29632), t46817, uint32_t(1)); }); });
}
} }
}
}
{ Box* j_26755 = box(Value(0.0));
for (bool t46820 = false;; t46820 = true) { if (t46820) { j_26755 = box(j_26755->v); (j_26755->v = Value((num(j_26755->v) + 1.0)));
 } if (!less(j_26755->v, Value(nb_26750), 0)) break;
{
double v0_26757 = (num(({ Value t46821 = add(j_26755->v, Value(0.15)); add(t46821, Value((0.6 * num(f2936(0.0, sd_26692, e_26737, j_26755, n3_26677))))); })) / nb_26750); double t0_26758 = ({ double t46822 = ((num(y12_26742) - num(y02_26741)) / nb_26750); (t46822 * (0.14 + (0.5 * Jpow(num(f2936(1.0, sd_26692, e_26737, j_26755, n3_26677)), 1.6)))); }); Value up6_26759 = Value(array()); Value lo_26760 = Value(array());
if ((({ Value t46823 = add(Value((v0_26757 * (num(y12_26742) - num(y02_26741)))), y02_26741); less(t46823, add(seen4_26716, Value((std::fabs(sh4_26698) * m3_26693))), 1); }) || ({ Value t46824 = add(y02_26741, Value(((v0_26757 + 0.3) * (num(y12_26742) - num(y02_26741))))); less(t46824, Value(hi_26711), 0); }))) {
continue;
}
Value y__26761 = ({ const Value t46825[] = {y02_26741, y12_26742, Value(v0_26757)}; call(G.mix3_265, undefined, t46825, uint32_t(3)); }); double q1_26762 = (truthy(double(i32(num(j_26755->v)) & i32(1.0))) ? 0.8 : (-0.8)); double q22_26763 = (Jmod(num(j_26755->v), 3.0) - 1.0);
for (Walk t46826(at19_26715); t46826.next();) { const Value t46827 = listOf(t46826.now()); Value x_26765 = element(t46827, 0.0); Value o_26766 = element(t46827, 1.0); Value u_26767 = element(t46827, 2.0); Value w_26768 = element(t46827, 3.0);
{
Value y_26769 = ({ Value t46829 = add(y__26761, o_26766); add(t46829, Value((1.2 * ({ double t46828 = (q22_26763 * num(w_26768)); (t46828 + (0.4 * num(u_26767))); })))); });
(void)({ const Value t46830 = up6_26759; ({ const Value t46831[] = {listed({x_26765, y_26769})}; invoke(t46830, NM(2), SITE(29633), t46831, uint32_t(1)); }); });
(void)({ const Value t46832 = lo_26760; ({ const Value t46833[] = {listed({x_26765, add(y_26769, Value((t0_26758 * num(({ const Value t46834[] = {Value(({ double t46835 = (0.7 + (q1_26762 * num(u_26767))); (t46835 + ((0.5 * q22_26763) * num(w_26768))); })), Value(0.12), Value(1.3)}; call(G.clamp4_264, undefined, t46834, uint32_t(3)); })))))})}; invoke(t46832, NM(2), SITE(29634), t46833, uint32_t(1)); }); });
}
}
(void)({ const Value t46836 = element(warm16_26714, (less(f2936(2.0, sd_26692, e_26737, j_26755, n3_26677), Value(0.36), 0) ? 1.0 : 0.0)); ({ const Value t46837[] = {listed({up6_26759, lo_26760})}; invoke(t46836, NM(2), SITE(29635), t46837, uint32_t(1)); }); });
}
} }
}
}
if (truthy(({ const Value t46841 = ({ const Value t46840 = ({ const bool t46839 = ((num(y12_26742) - num(y02_26741)) > 7.0); !t46839 ? Value(t46839) : element(({ Value t46838 = G.LAYERS2_2975; element(t46838, e_26737->v); }), 2.0); }); !truthy(t46840) ? t46840 : Value(!truthy(beds__26745)); }); !truthy(t46841) ? t46841 : Value(less(y02_26741, add(seen4_26716, Value((std::fabs(sh4_26698) * m3_26693))), 0)); }))) {
{
(void)({ const Value t46842 = c2_26686; invoke(t46842, NM(119), SITE(29636), nullptr, uint32_t(0)); });
for (Walk t46843(listed({Value(0.36), Value(0.7)})); t46843.next();) { Value v_26770 = t46843.now();
{
bool pen7_26771 = false;
{ double i_26772 = a3_26702;
for (; (i_26772 <= (b_26703 + st6_26695)); (void)(i_26772 = (i_26772 + st6_26695))) {
{
double p_26773 = Jmin(i_26772, b_26703);
if (less(({ const Value t46845[] = {sd_26692, ({ Value t46846 = add(Value(1720.0), e_26737->v); add(t46846, Value((num(v_26770) * 10.0))); }), Value(({ double t46847 = (num(add(i0_26679, Value(p_26773))) * num(dx_26682)); (t46847 / (num(z_26678) * 0.06)); }))}; call(G.noise_269, undefined, t46845, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_26771 = false);
continue;
}
}
Value x_26774 = add(x02_26681, Value((p_26773 * num(SP_26683)))); Value y_26775 = ({ const Value t46848[] = {f2932(Value(p_26773), h4_26738, K2_26676, D11_26697, sh4_26698, z_26678, m3_26693, sd_26692, i0_26679, dx_26682), y12_26742, v_26770}; call(G.mix3_265, undefined, t46848, uint32_t(3)); });
if (pen7_26771) { (void)({ const Value t46849 = c2_26686; ({ const Value t46850[] = {x_26774, y_26775}; invoke(t46849, NM(276), SITE(29637), t46850, uint32_t(2)); }); });
 } else { (void)({ const Value t46851 = c2_26686; ({ const Value t46852[] = {x_26774, y_26775}; invoke(t46851, NM(326), SITE(29638), t46852, uint32_t(2)); }); });
 }
(void)(pen7_26771 = true);
}
} }
}
}
(void)({ const Value t46860 = ({ Value t46859 = ({ const Value t46853[] = {({ const Value t46854[] = {z_26678, ({ const Value t46855 = L5_26689; ({ const Value t46856[] = {q2_26739}; invoke(t46855, NM(193), SITE(29639), t46856, uint32_t(1)); }); })}; call(tone3_26691, undefined, t46854, uint32_t(2)); }), G.BLACK3_1032, Value(0.34)}; call(mixc18_26688, undefined, t46853, uint32_t(3)); }); f2933(t46859, (0.34 * (1.0 - num(({ const Value t46857 = K2_26676; ({ const Value t46858[] = {z_26678}; invoke(t46857, NM(519), SITE(29640), t46858, uint32_t(1)); }); })))), whole3_26709, css12_26687, c2_26686, x02_26681, a3_26702, SP_26683, b_26703, on14_26694, X0_26705, X1_26706); }); set(c2_26686, NM(289), t46860, SITE(29641)); t46860; });
(void)({ const double t46861 = 0.8; set(c2_26686, NM(290), Value(t46861), SITE(29642)); t46861; });
(void)({ const Value t46862 = c2_26686; invoke(t46862, NM(291), SITE(29643), nullptr, uint32_t(0)); });
}
}
}
} }
for (Walk t46863(({ const Value t46865 = warm16_26714; invoke(t46865, NM(71), SITE(29644), nullptr, uint32_t(0)); })); t46863.next();) { const Value t46864 = listOf(t46863.now()); Value k_26776 = element(t46864, 0.0); Value l_26777 = element(t46864, 1.0);
{
if (!truthy(lengthOf(l_26777, SITE(29645)))) {
continue;
}
(void)({ const Value t46866 = c2_26686; invoke(t46866, NM(119), SITE(29646), nullptr, uint32_t(0)); });
for (Walk t46867(l_26777); t46867.next();) { const Value t46868 = listOf(t46867.now()); Value up6_26778 = element(t46868, 0.0); Value lo_26779 = element(t46868, 1.0);
{
(void)({ const Value t46869 = up6_26778; ({ const Value t46870[] = {Value(function(w2937, "", 2, {c2_26686}, 2))}; invoke(t46869, NM(21), SITE(29647), t46870, uint32_t(1)); }); });
{ double i_26782 = (num(lengthOf(lo_26779, SITE(29648))) - 1.0);
for (; (i_26782 >= 0.0); (i_26782 = (i_26782 - 1.0))) {
(void)({ const Value t46872 = c2_26686; ({ const Value t46873[] = {element(element(lo_26779, i_26782), 0.0), element(element(lo_26779, i_26782), 1.0)}; invoke(t46872, NM(276), SITE(29649), t46873, uint32_t(2)); }); });
} }
(void)({ const Value t46874 = c2_26686; invoke(t46874, NM(277), SITE(29650), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46880 = f2933(({ const Value t46875[] = {z_26678, ({ const Value t46876 = K2_26676; ({ const Value t46877[] = {({ const Value t46878 = L5_26689; ({ const Value t46879[] = {(truthy(k_26776) ? listed({Value(168.0), Value(112.0), Value(80.0)}) : listed({Value(184.0), Value(146.0), Value(104.0)}))}; invoke(t46878, NM(193), SITE(29651), t46879, uint32_t(1)); }); }), Value(0.22)}; invoke(t46876, NM(512), SITE(29652), t46877, uint32_t(2)); }); })}; call(tone3_26691, undefined, t46875, uint32_t(2)); }), 0.5, whole3_26709, css12_26687, c2_26686, x02_26681, a3_26702, SP_26683, b_26703, on14_26694, X0_26705, X1_26706); set(c2_26686, NM(27), t46880, SITE(29653)); t46880; });
(void)({ const Value t46881[] = {Value(function(w2938, "", 0, {c2_26686}, 2))}; call(G.plain2_1077, undefined, t46881, uint32_t(1)); });
}
}
double sun_26717 = 1.0; double day17_26718 = (0.25 + (0.75 * num(get(L5_26689, NM(502), SITE(29654))))); Value airy2_26719 = ({ const Value t46882 = K2_26676; ({ const Value t46883[] = {z_26678}; invoke(t46882, NM(519), SITE(29655), t46883, uint32_t(1)); }); }); double hard_26720 = ({ double t46884 = (1.0 - (0.6 * num(airy2_26719))); (t46884 * (0.35 + (0.65 * num(get(L5_26689, NM(513), SITE(29656)))))); }); Value beds3_26721 = ({ const Value t46885 = G.LAYERS2_2975; ({ const Value t46886[] = {Value(function(w2939, "", 1, {K2_26676, D11_26697, z_26678}, 2))}; invoke(t46885, NM(16), SITE(29657), t46886, uint32_t(1)); }); });
for (Walk t46887(listed({listed({Value(((num(z_26678) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK3_1032, Value(0.62)}), listed({Value(((num(z_26678) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK3_1032, Value(0.42)}), listed({Value(((num(z_26678) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)}), Value(0.5)})})); t46887.next();) { const Value t46888 = listOf(t46887.now()); Value w_26784 = element(t46888, 0.0); Value k_26785 = element(t46888, 1.0); Value al_26786 = element(t46888, 2.0); Value col_26787 = element(t46888, 3.0); Value few2_26788 = element(t46888, 4.0);
{
if (((num(w_26784) * m3_26693) < 3.0)) {
continue;
}

(void)({ const Value t46889 = c2_26686; invoke(t46889, NM(119), SITE(29658), nullptr, uint32_t(0)); });
double p0_26791 = (-1.0);
{ double i_26794 = a3_26702;
for (; (i_26794 <= (b_26703 + 1.0)); (i_26794 = (i_26794 + 1.0))) {
{
bool q2_26795 = ((i_26794 <= b_26703) && (f2941(i_26794, i0_26679, dx_26682, w_26784, sun_26717, k_26785, sd_26692, n3_26677) > 0.16));
if ((q2_26795 && (p0_26791 < 0.0))) {
(void)(p0_26791 = i_26794);
}
if ((q2_26795 || (p0_26791 < 0.0))) {
continue;
}
Value at20_26796 = add(i0_26679, Value(p0_26791)); Value xa_26798 = add(x02_26681, Value((p0_26791 * num(SP_26683)))); Value xb_26799 = add(x02_26681, Value(((i_26794 - 1.0) * num(SP_26683)))); double W9_26800 = (num(xb_26799) - num(xa_26798)); double mid6_26801 = double(i32((({ double t46891 = p0_26791; (t46891 + i_26794); }) - 1.0)) >> (u32(1.0) & 31)); double y02_26802 = (({ Value t46892 = element(Y_26684, p0_26791); Value t46893 = element(Y_26684, (i_26794 - 1.0)); Jmin(Jmin(num(t46892), num(t46893)), num(element(Y_26684, mid6_26801))); }) - 1.0);
(void)(p0_26791 = (-1.0));
if (((W9_26800 < 1.0) || less(f2942(0.0, sd_26692, at20_26796), few2_26788, 1))) {
continue;
}
Value end2_26803 = ({ Value t46895 = element(Y_26684, mid6_26801); add(t46895, Value(({ double t46894 = (((num(z_26678) * 0.05) + 26.0) * m3_26693); (t46894 * (0.35 + (2.6 * Jpow(num(f2942(1.0, sd_26692, at20_26796)), 2.2)))); }))); });
Value u_26804 = xa_26798; Value v_26805 = xb_26799; Value y_26806 = Value(y02_26802);
Value left_26807 = listed({listed({u_26804, Value(y02_26802)})}); Value right3_26808 = listed({listed({v_26805, Value(y02_26802)})});
{ Box* e_26810 = box(Value(1.0));
for (bool t46896 = false;; t46896 = true) { if (t46896) { e_26810 = box(e_26810->v); (e_26810->v = Value((num(e_26810->v) + 1.0)));
 } if (!({ Value t46897 = e_26810->v; less(t46897, lengthOf(beds3_26721, SITE(29659)), 0); })) break;
{
Value to2_26811 = element(beds3_26721, e_26810->v);
if (less(to2_26811, add(y_26806, Value(2.0)), 0)) {
continue;
}
Value cliff_26812 = element(({ Value t46898 = G.LAYERS2_2975; element(t46898, (num(e_26810->v) - 1.0)); }), 2.0);
if (truthy(cliff_26812)) {
{
double part3_26813 = ((less(z_26678, Value(200.0), 0) ? 4.2 : ((num(z_26678) * 0.022) + 8.0)) * m3_26693); Value y12_26814 = y_26806;
{ Box* g_26815 = box(Value(1.0));
for (bool t46899 = false;; t46899 = true) { if (t46899) { g_26815 = box(g_26815->v); (g_26815->v = Value((num(g_26815->v) + 1.0)));
 } if (!less(g_26815->v, Value(7.0), 0)) break;
{
double V5_26817 = ({ Value t46900 = v_26805; (num(t46900) - num(u_26804)); }); Value yy_26818 = add(y12_26814, Value((part3_26813 * num(({ Value t46901 = g_26815->v; add(t46901, Value((0.6 * (num(f2943(0.0, sd_26692, at20_26796, e_26810, g_26815)) - 0.5)))); })))));
if ((less(yy_26818, end2_26803, 1) || less(yy_26818, Value((num(to2_26811) - (part3_26813 * 0.4))), 1))) {
break;
}
double in0_26819 = ((V5_26817 * 0.3) * Jpow(num(f2943(1.0, sd_26692, at20_26796, e_26810, g_26815)), 2.0)); double in1_26820 = ((V5_26817 * 0.34) * Jpow(num(f2943(2.0, sd_26692, at20_26796, e_26810, g_26815)), 2.0)); double aside7_26821 = ((V5_26817 * 0.1) * (num(f2943(3.0, sd_26692, at20_26796, e_26810, g_26815)) - 0.5));
(void)({ const Value t46902 = left_26807; ({ const Value t46903[] = {listed({u_26804, Value((num(yy_26818) - (part3_26813 * 0.18)))})}; invoke(t46902, NM(2), SITE(29660), t46903, uint32_t(1)); }); });
(void)({ const Value t46904 = right3_26808; ({ const Value t46905[] = {listed({v_26805, yy_26818})}; invoke(t46904, NM(2), SITE(29661), t46905, uint32_t(1)); }); });
(void)(u_26804 = add(u_26804, Value((in0_26819 + aside7_26821))));
(void)(v_26805 = Value((num(v_26805) - (in1_26820 - aside7_26821))));
(void)({ const Value t46906 = left_26807; ({ const Value t46907[] = {listed({u_26804, yy_26818})}; invoke(t46906, NM(2), SITE(29662), t46907, uint32_t(1)); }); });
(void)({ const Value t46908 = right3_26808; ({ const Value t46909[] = {listed({v_26805, add(yy_26818, Value((part3_26813 * 0.18)))})}; invoke(t46908, NM(2), SITE(29663), t46909, uint32_t(1)); }); });
}
} }
}
}
if (!truthy(cliff_26812)) {
{
(void)(u_26804 = ({ Value t46913 = u_26804; add(t46913, Value(({ double t46912 = (({ Value t46910 = v_26805; (num(t46910) - num(u_26804)); }) * 0.26); (t46912 * num(({ const Value t46911[] = {sd_26692, Value(1734.0), at20_26796, e_26810->v}; call(G.hash_268, undefined, t46911, uint32_t(4)); }))); }))); }));
(void)(v_26805 = Value(({ Value t46917 = v_26805; (num(t46917) - ({ double t46916 = (({ Value t46914 = v_26805; (num(t46914) - num(u_26804)); }) * 0.3); (t46916 * num(({ const Value t46915[] = {sd_26692, Value(1735.0), at20_26796, e_26810->v}; call(G.hash_268, undefined, t46915, uint32_t(4)); }))); })); })));
}
}
(void)(y_26806 = to2_26811);
(void)({ const Value t46918 = left_26807; ({ const Value t46919[] = {listed({u_26804, y_26806})}; invoke(t46918, NM(2), SITE(29664), t46919, uint32_t(1)); }); });
(void)({ const Value t46920 = right3_26808; ({ const Value t46921[] = {listed({v_26805, y_26806})}; invoke(t46920, NM(2), SITE(29665), t46921, uint32_t(1)); }); });
if (truthy(cliff_26812)) {
{
double g_26823 = ({ double t46924 = (({ Value t46922 = v_26805; (num(t46922) - num(u_26804)); }) * 0.12); (t46924 * (num(({ const Value t46923[] = {sd_26692, Value(1736.0), at20_26796, e_26810->v}; call(G.hash_268, undefined, t46923, uint32_t(4)); })) - 0.3)); });
(void)(u_26804 = add(u_26804, Value(g_26823)));
(void)(v_26805 = add(v_26805, Value(((g_26823 * 0.4) * sun_26717))));
(void)({ const Value t46925 = left_26807; ({ const Value t46926[] = {listed({u_26804, y_26806})}; invoke(t46925, NM(2), SITE(29666), t46926, uint32_t(1)); }); });
(void)({ const Value t46927 = right3_26808; ({ const Value t46928[] = {listed({v_26805, y_26806})}; invoke(t46927, NM(2), SITE(29667), t46928, uint32_t(1)); }); });
}
}
if ((less(y_26806, end2_26803, 1) || (({ Value t46929 = v_26805; (num(t46929) - num(u_26804)); }) < 1.0))) {
break;
}
}
} }
if (less(lengthOf(left_26807, SITE(29668)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t46930 = c2_26686; ({ const Value t46931[] = {element(element(left_26807, 0.0), 0.0), Value(y02_26802)}; invoke(t46930, NM(326), SITE(29669), t46931, uint32_t(2)); }); });
for (Walk t46932(left_26807); t46932.next();) { Value q3_26824 = t46932.now();
(void)({ const Value t46933 = c2_26686; ({ const Value t46934[] = {element(q3_26824, 0.0), element(q3_26824, 1.0)}; invoke(t46933, NM(276), SITE(29670), t46934, uint32_t(2)); }); });
}
(void)({ const Value t46935 = c2_26686; ({ const Value t46936[] = {({ const Value t46937[] = {u_26804, v_26805, Value((0.2 + (0.6 * num(f2942(2.0, sd_26692, at20_26796)))))}; call(G.mix3_265, undefined, t46937, uint32_t(3)); }), ({ Value t46939 = y_26806; add(t46939, Value(Jmin(14.0, (({ Value t46938 = v_26805; (num(t46938) - num(u_26804)); }) * 0.8)))); })}; invoke(t46935, NM(276), SITE(29671), t46936, uint32_t(2)); }); });
{ Value e_26825 = lengthOf(right3_26808, SITE(29672));
for (; truthy(({ const double t46941 = num(e_26825); e_26825 = Value((t46941 - 1.0)); t46941; })); ) {
(void)({ const Value t46942 = c2_26686; ({ const Value t46943[] = {element(element(right3_26808, e_26825), 0.0), element(element(right3_26808, e_26825), 1.0)}; invoke(t46942, NM(276), SITE(29673), t46943, uint32_t(2)); }); });
} }
(void)({ const Value t46944 = c2_26686; invoke(t46944, NM(277), SITE(29674), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46948 = f2933(col_26787, ({ double t46947 = ({ double t46946 = ({ double t46945 = (num(al_26786) * day17_26718); (t46945 * (less(z_26678, Value(9000.0), 1) ? 0.5 : 1.0)); }); (t46946 * (truthy(k_26785) ? (hard_26720 * num(get(L5_26689, NM(502), SITE(29675)))) : (0.4 + (0.6 * hard_26720)))); }); (t46947 * (1.0 - (0.55 * num(airy2_26719)))); }), whole3_26709, css12_26687, c2_26686, x02_26681, a3_26702, SP_26683, b_26703, on14_26694, X0_26705, X1_26706); set(c2_26686, NM(27), t46948, SITE(29676)); t46948; });
(void)({ const Value t46949 = c2_26686; invoke(t46949, NM(204), SITE(29677), nullptr, uint32_t(0)); });
}
}
if (less(z_26678, Value(5000.0), 0)) {
{
(void)({ const Value t46950 = c2_26686; invoke(t46950, NM(119), SITE(29678), nullptr, uint32_t(0)); });
double G23_26826 = ((num(z_26678) * 0.012) + 3.0);
{ double j_26827 = std::floor((X0_26705 / G23_26826));
for (; (j_26827 < (X1_26706 / G23_26826)); (j_26827 = (j_26827 + 1.0))) {
{
Value r4_26828 = ({ const Value t46952[] = {sd_26692, add(Value(1741.0), n3_26677), Value(j_26827)}; call(G.hash_268, undefined, t46952, uint32_t(3)); });
if (less(r4_26828, Value(0.7), 1)) {
continue;
}
double X_26829 = (num(add(Value(j_26827), r4_26828)) * G23_26826); double i_26830 = Jround(((X_26829 / num(dx_26682)) - num(i0_26679))); Value e_26831 = ({ Value t46954 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t46954, double(i32((num(({ const Value t46953[] = {sd_26692, add(Value(1742.0), n3_26677), Value(j_26827)}; call(G.hash_268, undefined, t46953, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26830 <= a3_26702) || (i_26830 >= b_26703))) {
continue;
}
double y02_26832 = ({ Value t46955 = element(Y_26684, i_26830); Jmax(num(t46955), num(f2932(Value(i_26830), element(element(G.LAYERS2_2975, e_26831), 0.0), K2_26676, D11_26697, sh4_26698, z_26678, m3_26693, sd_26692, i0_26679, dx_26682))); }); Value y12_26833 = ({ const Value t46956 = K2_26676; ({ const Value t46957[] = {add(element(({ Value t46958 = G.LAYERS2_2975; element(t46958, add(e_26831, Value(1.0))); }), 0.0), D11_26697), z_26678}; invoke(t46956, NM(524), SITE(29679), t46957, uint32_t(2)); }); });
if (((num(y12_26833) - y02_26832) < 5.0)) {
continue;
}
Value x_26834 = add(x02_26681, Value((i_26830 * num(SP_26683))));
(void)({ const Value t46959 = c2_26686; ({ const Value t46960[] = {x_26834, Value((y02_26832 + 1.0))}; invoke(t46959, NM(326), SITE(29680), t46960, uint32_t(2)); }); });
(void)({ const Value t46961 = c2_26686; ({ const Value t46962[] = {add(x_26834, Value(((num(r4_26828) - 0.35) * 3.0))), ({ const Value t46963[] = {Value(y02_26832), y12_26833, Value((0.5 + (0.4 * num(r4_26828))))}; call(G.mix3_265, undefined, t46963, uint32_t(3)); })}; invoke(t46961, NM(276), SITE(29681), t46962, uint32_t(2)); }); });
}
} }
(void)({ const Value t46965 = f2933(({ const Value t46964[] = {get(L5_26689, NM(104), SITE(29682)), G.BLACK3_1032, Value(0.3)}; call(mixc18_26688, undefined, t46964, uint32_t(3)); }), (0.3 * day17_26718), whole3_26709, css12_26687, c2_26686, x02_26681, a3_26702, SP_26683, b_26703, on14_26694, X0_26705, X1_26706); set(c2_26686, NM(289), t46965, SITE(29683)); t46965; });
(void)({ const double t46966 = 0.8; set(c2_26686, NM(290), Value(t46966), SITE(29684)); t46966; });
(void)({ const Value t46967 = c2_26686; invoke(t46967, NM(291), SITE(29685), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46968 = c2_26686; invoke(t46968, NM(40), SITE(29686), nullptr, uint32_t(0)); });
return undefined;
}
// on14 97324
double f2969(double X_27036, Value K2_27019, Value zr_27020) { 
Value w_27037 = get(K2_27019, NM(515), SITE(30047)); Value c2_27038 = ({ const Value t47540 = w_27037; ({ const Value t47541[] = {Value(X_27036)}; invoke(t47540, NM(455), SITE(30048), t47541, uint32_t(1)); }); }); Value R6_27039 = ({ Value t47542 = get(K2_27019, NM(619), SITE(30049)); element(t47542, get(c2_27038, NM(199), SITE(30050))); });
if (!truthy(get(R6_27039, NM(1665), SITE(30051)))) {
return 0.0;
}
if (less(get(R6_27039, NM(1665), SITE(30052)), zr_27020, 2)) {
return 1.0;
}
if (!truthy(get(R6_27039, NM(366), SITE(30053)))) {
return 0.0;
}
Value CITY4_27040 = listed({TX(52), TX(2122), TX(2106)}); double d_27041 = (truthy(({ const Value t47547 = CITY4_27040; ({ const Value t47548[] = {get(({ const Value t47549 = w_27037; ({ const Value t47550[] = {add(get(c2_27038, NM(101), SITE(30060)), Value(1.0))}; invoke(t47549, NM(455), SITE(30061), t47550, uint32_t(1)); }); }), NM(199), SITE(30062))}; invoke(t47547, NM(443), SITE(30063), t47548, uint32_t(1)); }); })) ? (num(get(c2_27038, NM(101), SITE(30054))) - X_27036) : (truthy(({ const Value t47543 = CITY4_27040; ({ const Value t47544[] = {get(({ const Value t47545 = w_27037; ({ const Value t47546[] = {Value((num(get(c2_27038, NM(461), SITE(30056))) - 1.0))}; invoke(t47545, NM(455), SITE(30057), t47546, uint32_t(1)); }); }), NM(199), SITE(30058))}; invoke(t47543, NM(443), SITE(30059), t47544, uint32_t(1)); }); })) ? (X_27036 - num(get(c2_27038, NM(461), SITE(30055)))) : 1000000000.0));
return (less(Value(d_27041), element(made(SHAPE(518), {Value(5200.0), Value(1700.0)}), zr_27020), 0) ? 1.0 : 0.0);
}
// part3 99901
Value f3046(double a2_27529, double b_27530, Value N8_27475, Value T_2_27513) { Globals& G = *now_; 
return (((b_27530 < 0.0) || less(Value(b_27530), N8_27475, 3)) ? Value(0.0) : ({ const Value t48670[] = {Value(({ double t48673 = (num(f3044(a2_27529, T_2_27513)) - 0.84); (t48673 / ({ const double t48672 = ({ Value t48671 = f3044(a2_27529, T_2_27513); (num(t48671) - num(f3044(b_27530, T_2_27513))); }); truthy(t48672) ? t48672 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48670, uint32_t(1)); }));
}
// groves3 110028
Value f3304(Value K2_29862, Value n3_29863, Value z_29864, Value i0_29865, Value N8_29866, Value x02_29867, Value dx_29868, Value SP_29869, Value Y_29870) { Globals& G = *now_; 
const Value t53469 = K2_29862; needObject(t53469); Value c2_29871 = get(t53469, NM(186), SITE(33488)); Value css12_29872 = get(t53469, NM(479), SITE(33489)); Value L5_29873 = get(t53469, NM(207), SITE(33490)); Value world_29874 = get(t53469, NM(515), SITE(33491)); Value PX_29875 = get(t53469, NM(523), SITE(33492)); Value PY_29876 = get(t53469, NM(524), SITE(33493)); Value land3_29877 = get(t53469, NM(104), SITE(33494)); Value f3_29878 = get(t53469, NM(116), SITE(33495)); Value dz_29879 = get(t53469, NM(517), SITE(33496)); Value G23_29880 = element(G.ROWS_2_3474, z_29864); double m3_29881 = (num(f3_29878) / num(add(z_29864, dz_29879))); double a2_29882 = (std::floor(((num(i0_29865) * num(dx_29868)) / num(G23_29880))) - 1.0); double b_29883 = (std::ceil(((num(add(i0_29865, N8_29866)) * num(dx_29868)) / num(G23_29880))) + 1.0); Value leaf4_29884 = ({ const Value t53470 = K2_29862; ({ const Value t53471[] = {z_29864, ({ const Value t53472 = L5_29873; ({ const Value t53473[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53472, NM(193), SITE(33497), t53473, uint32_t(1)); }); })}; invoke(t53470, NM(372), SITE(33498), t53471, uint32_t(2)); }); }); double d_29885 = Jmod(num(({ Value t53474 = get(world_29874, NM(576), SITE(33499)); add(t53474, Value((num(get(get(K2_29862, NM(268), SITE(33500)), NM(174), SITE(33501))) / 24.0))); })), 365.0); double ripe_29886 = (((d_29885 > 300.0) || (d_29885 < 40.0)) ? 1.0 : ((d_29885 < 150.0) ? 0.7 : 0.12)); Value dots3_29887 = Value(array());
(void)({ const Value t53475 = c2_29871; invoke(t53475, NM(119), SITE(33502), nullptr, uint32_t(0)); });
double any2_29888 = 0.0;
{ double i_29889 = a2_29882;
for (; (i_29889 <= b_29883); (i_29889 = (i_29889 + 1.0))) {
{
double X_29890 = (i_29889 * num(G23_29880));
if ((((less(({ const Value t53477[] = {get(world_29874, NM(516), SITE(33503)), Value(1743.0), Value(i_29889), n3_29863}; call(G.hash_268, undefined, t53477, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53478[] = {K2_29862, Value(X_29890), TX(2240)}; call(G.share5_3469, undefined, t53478, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53479[] = {K2_29862, Value(X_29890), z_29864}; call(G.planted2_3475, undefined, t53479, uint32_t(3)); }))) || less(({ const Value t53480 = land3_29877; ({ const Value t53481[] = {Value(X_29890), z_29864}; invoke(t53480, NM(531), SITE(33504), t53481, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29864, Value(100.0), 0) && !truthy(({ const Value t53482 = K2_29862; ({ const Value t53483[] = {Value(X_29890), Value(26.0)}; invoke(t53482, NM(530), SITE(33505), t53483, uint32_t(2)); }); })))) {
continue;
}
double j_29891 = Jround((X_29890 / num(dx_29868))); Value h0_29892 = ({ Value t53486 = get(element(get(land3_29877, NM(871), SITE(33506)), n3_29863), NM(140), SITE(33507)); element(t53486, ({ const Value t53484 = land3_29877; ({ const Value t53485[] = {n3_29863, f3_29878, Value(j_29891)}; invoke(t53484, NM(1502), SITE(33508), t53485, uint32_t(3)); }); })); }); Value x_29893 = ({ const Value t53487[] = {Value(X_29890), z_29864}; call(PX_29875, undefined, t53487, uint32_t(2)); }); Value y_29894 = add(({ const Value t53488[] = {h0_29892, z_29864}; call(PY_29876, undefined, t53488, uint32_t(2)); }), Value(1.5)); double R6_29895 = ((1.9 + (0.5 * num(({ const Value t53489[] = {Value(i_29889), Value(4.0), n3_29863}; call(G.hash_268, undefined, t53489, uint32_t(3)); })))) * m3_29881);
if ((less(x_29893, Value((num(get(get(K2_29862, NM(488), SITE(33509)), NM(7), SITE(33510))) - (R6_29895 * 2.0))), 0) || less(x_29893, add(get(K2_29862, NM(526), SITE(33511)), Value((R6_29895 * 2.0))), 1))) {
continue;
}
(any2_29888 = (any2_29888 + 1.0));
Value g_29896 = ({ Value t53491 = G.BUSH_3476; element(t53491, ({ double t53490 = Jmod(num(add(Value((i_29889 * 7.0)), n3_29863)), 6.0); (t53490 + ((Jmod(num(add(Value((i_29889 * 7.0)), n3_29863)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29864, Value(400.0), 1)) {
{
(void)({ const Value t53492 = c2_29871; ({ const Value t53493[] = {add(x_29893, Value((R6_29895 * 1.1))), y_29894}; invoke(t53492, NM(326), SITE(33512), t53493, uint32_t(2)); }); });
(void)({ const Value t53494 = c2_29871; ({ const Value t53495[] = {x_29893, Value((num(y_29894) - (R6_29895 * 0.9))), Value((R6_29895 * 1.1)), Value(R6_29895), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53494, NM(324), SITE(33513), t53495, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53496 = c2_29871; ({ Arr* t53497 = array(1); spread(t53497, f3305(0.0, x_29893, g_29896, R6_29895, y_29894)); const Value t53497r = invoke(t53496, NM(326), SITE(33514), t53497->a, uint32_t(t53497->n)); keep(t53497); t53497r; }); });
{ double e_29899 = 1.0;
for (; (e_29899 < 14.0); (e_29899 = (e_29899 + 1.0))) {
{
Value p_29900 = f3305(e_29899, x_29893, g_29896, R6_29895, y_29894); Value q2_29901 = f3305((e_29899 + 1.0), x_29893, g_29896, R6_29895, y_29894);
(void)({ const Value t53499 = c2_29871; ({ const Value t53500[] = {element(p_29900, 0.0), element(p_29900, 1.0), Value((num(({ Value t53501 = element(p_29900, 0.0); add(t53501, element(q2_29901, 0.0)); })) / 2.0)), Value((num(({ Value t53502 = element(p_29900, 1.0); add(t53502, element(q2_29901, 1.0)); })) / 2.0))}; invoke(t53499, NM(327), SITE(33515), t53500, uint32_t(4)); }); });
}
} }
(void)({ const Value t53503 = c2_29871; ({ Arr* t53504 = array(1); spread(t53504, f3305(14.0, x_29893, g_29896, R6_29895, y_29894)); const Value t53504r = invoke(t53503, NM(276), SITE(33516), t53504->a, uint32_t(t53504->n)); keep(t53504); t53504r; }); });
(void)({ const Value t53505 = c2_29871; ({ Arr* t53506 = array(3); t53506->push(x_29893); t53506->push(add(y_29894, Value((0.06 * R6_29895)))); spread(t53506, f3305(0.0, x_29893, g_29896, R6_29895, y_29894)); const Value t53506r = invoke(t53505, NM(327), SITE(33517), t53506->a, uint32_t(t53506->n)); keep(t53506); t53506r; }); });
}
}
if (less(z_29864, Value(300.0), 0)) {
{ double e_29902 = 0.0;
for (; ({ double t53508 = e_29902; (t53508 < ((less(z_29864, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29886)); }); (e_29902 = (e_29902 + 1.0))) {
{
double q2_29903 = ({ Value t53510 = ({ const Value t53509[] = {Value(i_29889), Value(e_29902), Value(11.0)}; call(G.hash_268, undefined, t53509, uint32_t(3)); }); (num(t53510) * G.TAU44_3433); }); double p_29904 = (0.25 + (0.65 * num(({ const Value t53511[] = {Value(i_29889), Value(e_29902), Value(12.0)}; call(G.hash_268, undefined, t53511, uint32_t(3)); }))));
(void)({ const Value t53512 = dots3_29887; ({ const Value t53513[] = {listed({add(x_29893, Value(((std::cos(q2_29903) * R6_29895) * p_29904))), Value(((num(y_29894) - R6_29895) + ((std::sin(q2_29903) * R6_29895) * p_29904)))})}; invoke(t53512, NM(2), SITE(33518), t53513, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29888)) {
return undefined;
}
(void)({ const Value t53515 = ({ const Value t53514[] = {leaf4_29884}; call(css12_29872, undefined, t53514, uint32_t(1)); }); set(c2_29871, NM(27), t53515, SITE(33519)); t53515; });
(void)({ const Value t53516 = c2_29871; invoke(t53516, NM(204), SITE(33520), nullptr, uint32_t(0)); });
(void)({ const Value t53522 = ({ const Value t53517[] = {({ const Value t53518 = K2_29862; ({ const Value t53519[] = {get(K2_29862, NM(49), SITE(33521)), get(L5_29873, NM(506), SITE(33522)), Value((num(({ const Value t53520 = K2_29862; ({ const Value t53521[] = {z_29864}; invoke(t53520, NM(519), SITE(33523), t53521, uint32_t(1)); }); })) * 0.8))}; invoke(t53518, NM(480), SITE(33524), t53519, uint32_t(3)); }); }), Value(0.34)}; call(css12_29872, undefined, t53517, uint32_t(2)); }); set(c2_29871, NM(289), t53522, SITE(33525)); t53522; });
(void)({ const double t53523 = 0.8; set(c2_29871, NM(290), Value(t53523), SITE(33526)); t53523; });
(void)({ const Value t53524 = c2_29871; invoke(t53524, NM(291), SITE(33527), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53525 = lengthOf(dots3_29887, SITE(33528)); !truthy(t53525) ? t53525 : Value(less(get(L5_29873, NM(502), SITE(33529)), Value(0.03), 1)); }))) {
{
Value w_29905 = ({ const Value t53526[] = {Value((0.2 * m3_29881)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53526, uint32_t(3)); });
(void)({ const Value t53532 = ({ const Value t53527[] = {({ const Value t53528 = K2_29862; ({ const Value t53529[] = {z_29864, ({ const Value t53530 = L5_29873; ({ const Value t53531[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53530, NM(193), SITE(33530), t53531, uint32_t(1)); }); })}; invoke(t53528, NM(372), SITE(33531), t53529, uint32_t(2)); }); }), Value(0.95)}; call(css12_29872, undefined, t53527, uint32_t(2)); }); set(c2_29871, NM(27), t53532, SITE(33532)); t53532; });
for (Walk t53533(dots3_29887); t53533.next();) { const Value t53534 = listOf(t53533.now()); Value x_29906 = element(t53534, 0.0); Value y_29907 = element(t53534, 1.0);
(void)({ const Value t53535 = c2_29871; ({ const Value t53536[] = {Value((num(x_29906) - (num(w_29905) / 2.0))), Value((num(y_29907) - (num(w_29905) / 2.0))), w_29905, w_29905}; invoke(t53535, NM(46), SITE(33533), t53536, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 111691
Value w3331(const Call& c) { (void)c;   const double a2_30042 = num(c.fn->held_()[0]); const double w_30043 = num(c.fn->held_()[1]); const double top3_30041 = num(c.fn->held_()[2]);  Value e_30075 = c[0]; 
return listed({listed({Value(((a2_30042 + 1.0) + ((num(e_30075) * (w_30043 - 4.0)) / 4.0))), Value((top3_30041 + 0.3))}), listed({Value(((a2_30042 + 1.0) + ((num(e_30075) * (w_30043 - 4.0)) / 4.0))), Value((top3_30041 + 1.1))})});
}
// since3 115520
double f3406(Value o_30775, Value W9_30726, Value now5_30727) { 
return (truthy(({ const Value t55794 = W9_30726; ({ const Value t55795[] = {o_30775}; invoke(t55794, NM(84), SITE(34785), t55795, uint32_t(1)); }); })) ? (num(now5_30727) - num(({ const Value t55792 = W9_30726; ({ const Value t55793[] = {o_30775}; invoke(t55792, NM(75), SITE(34784), t55793, uint32_t(1)); }); }))) : 0.0);
}
// r4 119235
Value f3659(double q3_32473, Value w_32446, Value e_32453, Box* i_32465) { Globals& G = *now_; 
return ({ const Value t59451[] = {get(w_32446, NM(516), SITE(37116)), Value((7995.0 + q3_32473)), ({ double t59452 = (num(get(e_32453, NM(126), SITE(37117))) * 64.0); add(Value(t59452), i_32465->v); })}; call(G.hash_268, undefined, t59451, uint32_t(3)); });
}
// function 122801
Value w3790(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_33453 = c.fn->held_()[0]; const Value o_33478 = c.fn->held_()[1]; const Value H22_33444 = c.fn->held_()[2]; const Value Y_33431 = c.fn->held_()[3]; const Value c2_33432 = c.fn->held_()[4]; const Value x02_33428 = c.fn->held_()[5]; const Value SP_33430 = c.fn->held_()[6]; const Value sd_33441 = c.fn->held_()[7]; const Value n3_33424 = c.fn->held_()[8]; const Value i0_33426 = c.fn->held_()[9]; const Value dx_33429 = c.fn->held_()[10]; const Value z_33425 = c.fn->held_()[11]; const Value here3_33446 = c.fn->held_()[12];  Value l_33481 = c[0]; 
{ double r4_33482 = 1.0;
for (; less(Value(r4_33482), G23_33453, 0); (r4_33482 = (r4_33482 + 1.0))) {
{
bool pen__33483 = false;
{ double e_33484 = 0.0;
for (; ({ double t61697 = e_33484; less(Value(t61697), lengthOf(l_33481, SITE(38441)), 0); }); (e_33484 = (e_33484 + 1.0))) {
{
Value i_33485 = element(l_33481, e_33484); double v_33486 = (num(({ Value t61698 = add(Value(r4_33482), o_33478); add(t61698, Value(f3789(i_33485, sd_33441, n3_33424, i0_33426, dx_33429, z_33425))); })) / num(G23_33453)); double k_33487 = (((v_33486 * v_33486) * 0.45) + (v_33486 * 0.55)); double g_33488 = (({ Value t61699 = element(H22_33444, i_33485); (num(t61699) - num(element(Y_33431, i_33485))); }) / num(G23_33453));
if (((v_33486 < 0.0) || (v_33486 > 1.0))) {
{
(void)(pen__33483 = false);
continue;
}
}
if ((g_33488 < 1.3)) {
{
if (pen__33483) {
{
Value q2_33489 = ({ double t61700 = (num(i_33485) - 1.0); f3787(Value(t61700), i_33485, (1.3 * num(G23_33453)), here3_33446, H22_33444, Y_33431, x02_33428, SP_33430); });
if (truthy(q2_33489)) {
(void)({ const Value t61701 = c2_33432; ({ const Value t61702[] = {element(q2_33489, 0.0), ({ const Value t61703[] = {element(q2_33489, 1.0), element(q2_33489, 2.0), Value(k_33487)}; call(G.mix3_265, undefined, t61703, uint32_t(3)); })}; invoke(t61701, NM(276), SITE(38442), t61702, uint32_t(2)); }); });
}
}
}
(void)(pen__33483 = false);
continue;
}
}
if (truthy(({ const bool t61704 = !pen__33483; !t61704 ? Value(t61704) : Value(e_33484); }))) {
{
Value q2_33490 = ({ double t61705 = (num(i_33485) - 1.0); f3787(i_33485, Value(t61705), (1.3 * num(G23_33453)), here3_33446, H22_33444, Y_33431, x02_33428, SP_33430); });
if (truthy(q2_33490)) {
{
(void)({ const Value t61706 = c2_33432; ({ const Value t61707[] = {element(q2_33490, 0.0), ({ const Value t61708[] = {element(q2_33490, 1.0), element(q2_33490, 2.0), Value(k_33487)}; call(G.mix3_265, undefined, t61708, uint32_t(3)); })}; invoke(t61706, NM(326), SITE(38443), t61707, uint32_t(2)); }); });
(void)(pen__33483 = true);
}
}
}
}
(void)({ const Value t61709 = c2_33432; const Value t61710 = element(t61709, (pen__33483 ? TX(257) : TX(258))); ({ const Value t61711[] = {add(x02_33428, Value((num(i_33485) * num(SP_33430)))), ({ const Value t61712[] = {element(Y_33431, i_33485), element(H22_33444, i_33485), Value(k_33487)}; call(G.mix3_265, undefined, t61712, uint32_t(3)); })}; call(t61710, t61709, t61711, uint32_t(2)); }); });
(void)(pen__33483 = true);
}
} }
}
} }
return undefined;
}
// shopfront2 123411
Value f3840(Value K2_33921, Value P15_33922, Value a2_33923, double w_33924, double h4_33925, Value s2_33926, Value X_33927, Value o_33928) { Globals& G = *now_; if (missing(o_33928)) o_33928 = Value(object()); 
const Value t62583 = K2_33921; needObject(t62583); Value L5_33929 = get(t62583, NM(207), SITE(39002)); Value k_33930 = ({ const Value t62585 = get(o_33928, NM(152), SITE(39003)); !t62585.none() ? t62585 : ({ const Value t62584[] = {s2_33926, Value(1.0)}; call(G.hash_268, undefined, t62584, uint32_t(2)); }); }); Value f3_33931 = ({ const Value t62586[] = {K2_33921}; call(G.near6_3195, undefined, t62586, uint32_t(1)); }); bool big4_33932 = less(get(P15_33922, NM(302), SITE(39004)), Value(5.0), 1); Value t_33933 = ({ const Value t62587[] = {K2_33921}; call(G.hourOf_3917, undefined, t62587, uint32_t(1)); }); bool open11_33934 = ((less(t_33933, Value((7.0 + (3.0 * num(({ const Value t62588[] = {s2_33926, Value(2.0)}; call(G.hash_268, undefined, t62588, uint32_t(2)); }))))), 1) && less(t_33933, Value((22.5 + (2.0 * num(({ const Value t62589[] = {s2_33926, Value(3.0)}; call(G.hash_268, undefined, t62589, uint32_t(2)); }))))), 0)) || less(t_33933, Value((1.4 * num(({ const Value t62590[] = {s2_33926, Value(4.0)}; call(G.hash_268, undefined, t62590, uint32_t(2)); })))), 0)); Value warm16_33935 = ({ const Value t62591 = K2_33921; ({ const Value t62592[] = {({ const Value t62593 = K2_33921; ({ const Value t62594[] = {({ const Value t62595 = L5_33929; ({ const Value t62596[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t62595, NM(193), SITE(39005), t62596, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33934 ? ((0.86 * num(({ const Value t62597[] = {K2_33921}; call(G.eve3_3928, undefined, t62597, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t62593, NM(480), SITE(39006), t62594, uint32_t(3)); }); })}; invoke(t62591, NM(479), SITE(39007), t62592, uint32_t(1)); }); }); Value cool_33936 = ({ const Value t62598 = K2_33921; ({ const Value t62599[] = {({ const Value t62600 = K2_33921; ({ const Value t62601[] = {({ const Value t62602 = L5_33929; ({ const Value t62603[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t62602, NM(193), SITE(39008), t62603, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33934 ? ((0.9 * num(({ const Value t62604[] = {K2_33921}; call(G.eve3_3928, undefined, t62604, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t62600, NM(480), SITE(39009), t62601, uint32_t(3)); }); })}; invoke(t62598, NM(479), SITE(39010), t62599, uint32_t(1)); }); }); Value q2_33937 = ({ Value t62606 = G.BAND_3915; element(t62606, double(i32((num(({ const Value t62605[] = {s2_33926, Value(5.0)}; call(G.hash_268, undefined, t62605, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33934 && less(({ const Value t62607[] = {K2_33921}; call(G.eve3_3928, undefined, t62607, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62608[] = {K2_33921, add(add(X_33927, a2_33923), Value((w_33924 / 2.0))), ({ Value t62609 = G.SHOPLIGHT_4004; element(t62609, (less(k_33930, Value(0.26), 0) ? 0.0 : (less(k_33930, Value(0.46), 0) ? 1.0 : (less(k_33930, Value(0.6), 0) ? 2.0 : (less(k_33930, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_4020, undefined, t62608, uint32_t(4)); });
}
if (!open11_33934) {
{
(void)({ const Value t62610 = P15_33922; ({ const Value t62611[] = {a2_33923, Value(0.0), Value(w_33924), Value((h4_33925 - 0.7)), ({ const Value t62612[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33931, undefined, t62612, uint32_t(1)); })}; invoke(t62610, NM(488), SITE(39011), t62611, uint32_t(5)); }); });
if (big4_33932) {
(void)({ const Value t62613 = P15_33922; ({ const Value t62614[] = {({ const Value t62615 = global(NM(122), SITE(39012)); ({ const Value t62616[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3841, "", 2, {a2_33923, Value(w_33924)}, 2))}; invoke(t62615, NM(123), SITE(39013), t62616, uint32_t(2)); }); }), ({ const Value t62617[] = {K2_33921, Value(0.18)}; call(G.shade9_3936, undefined, t62617, uint32_t(2)); }), Value(0.6)}; invoke(t62613, NM(210), SITE(39014), t62614, uint32_t(3)); }); });
}
(void)({ const Value t62618[] = {K2_33921, P15_33922, a2_33923, Value((h4_33925 - 0.75)), Value(w_33924), Value(0.75), ({ const Value t62619[] = {get(G.WORD_3925, NM(1083), SITE(39015)), s2_33926}; call(G.turnOf2_3980, undefined, t62619, uint32_t(2)); }), q2_33937, made(SHAPE(613), {Value(0.1)})}; call(G.plate5_3934, undefined, t62618, uint32_t(9)); });
return undefined;
}
}
if (less(k_33930, Value(0.3), 0)) {
{
(void)({ const Value t62620 = P15_33922; ({ const Value t62621[] = {a2_33923, Value(0.0), Value(w_33924), Value(h4_33925), ({ const Value t62622[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33931, undefined, t62622, uint32_t(1)); })}; invoke(t62620, NM(488), SITE(39016), t62621, uint32_t(5)); }); });
(void)({ const Value t62623 = P15_33922; ({ const Value t62624[] = {add(a2_33923, Value(0.3)), Value(0.9), Value((w_33924 * 0.5)), Value(1.35), warm16_33935}; invoke(t62623, NM(488), SITE(39017), t62624, uint32_t(5)); }); });
(void)({ const Value t62625 = P15_33922; ({ const Value t62626[] = {add(a2_33923, Value((w_33924 * 0.6))), Value(0.0), Value((w_33924 * 0.32)), Value(2.15), warm16_33935}; invoke(t62625, NM(488), SITE(39018), t62626, uint32_t(5)); }); });
if (big4_33932) {
(void)({ const Value t62627 = P15_33922; ({ const Value t62628[] = {({ Arr* t62629 = array(1); spread(t62629, ({ const Value t62630 = global(NM(122), SITE(39019)); ({ const Value t62631[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3842, "", 2, {a2_33923, Value(w_33924)}, 2))}; invoke(t62630, NM(123), SITE(39020), t62631, uint32_t(2)); }); })); Value{t62629}; }), ({ const Value t62632[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33931, undefined, t62632, uint32_t(1)); }), Value(0.8)}; invoke(t62627, NM(210), SITE(39021), t62628, uint32_t(3)); }); });
}
(void)({ const Value t62633[] = {K2_33921, P15_33922, add(a2_33923, Value((w_33924 * 0.55))), Value(2.35), Value((w_33924 * 0.42)), Value(0.78), ({ Value t62634 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t62634, (truthy(double(i32(num(s2_33926)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t62635[] = {listed({TX(2404), TX(2405), TX(2406), TX(2407), TX(2408), TX(2407)}), s2_33926}; call(G.turnOf2_3980, undefined, t62635, uint32_t(2)); })}; call(G.noren_3942, undefined, t62633, uint32_t(8)); });
(void)({ const Value t62636[] = {K2_33921, P15_33922, Value(function(w3843, "", 2, {a2_33923, Value(h4_33925), Value(w_33924), s2_33926}, 2))}; call(G.alive_2632, undefined, t62636, uint32_t(3)); });
(void)({ const Value t62637[] = {K2_33921, P15_33922, Value(function(w3844, "", 2, {a2_33923, Value(w_33924), s2_33926}, 2))}; call(G.alive_2632, undefined, t62637, uint32_t(3)); });
if (less(({ const Value t62638[] = {s2_33926, Value(10.0)}; call(G.hash_268, undefined, t62638, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t62639 = P15_33922; ({ const Value t62640[] = {add(a2_33923, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t62641[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33931, undefined, t62641, uint32_t(1)); })}; invoke(t62639, NM(488), SITE(39022), t62640, uint32_t(5)); }); });
}
}
} else {
if (less(k_33930, Value(0.46), 0)) {
{
(void)({ const Value t62642 = P15_33922; ({ const Value t62643[] = {a2_33923, Value(0.0), Value(w_33924), Value(h4_33925), cool_33936}; invoke(t62642, NM(488), SITE(39023), t62643, uint32_t(5)); }); });
{ double e_33946 = 0.0;
for (; (e_33946 < (w_33924 / 0.62)); (e_33946 = (e_33946 + 1.0))) {
{ double j_33947 = 0.0;
for (; (j_33947 < 3.0); (j_33947 = (j_33947 + 1.0))) {
(void)({ const Value t62646 = P15_33922; ({ const Value t62647[] = {({ Value t62648 = add(a2_33923, Value(0.1)); add(t62648, Value((e_33946 * 0.62))); }), Value((0.1 + (j_33947 * 0.58))), Value(0.5), Value(0.46), ({ const Value t62649[] = {({ Value t62651 = G.BAND_3915; element(t62651, double(i32((num(({ const Value t62650[] = {s2_33926, Value(e_33946), Value((j_33947 + 20.0))}; call(G.hash_268, undefined, t62650, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33931, undefined, t62649, uint32_t(1)); }), Value(false)}; invoke(t62646, NM(488), SITE(39024), t62647, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62652[] = {K2_33921, P15_33922, a2_33923, Value((h4_33925 - 0.95)), Value(w_33924), Value(0.95), ({ const Value t62653[] = {listed({TX(2409), TX(2410), TX(2411), TX(2412), TX(2403), TX(2413)}), s2_33926}; call(G.turnOf2_3980, undefined, t62653, uint32_t(2)); }), (less(({ const Value t62654[] = {s2_33926, Value(8.0)}; call(G.hash_268, undefined, t62654, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33937), made(SHAPE(614), {Value(1.0), (less(({ const Value t62655[] = {s2_33926, Value(8.0)}; call(G.hash_268, undefined, t62655, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate5_3934, undefined, t62652, uint32_t(9)); });
}
} else {
if (less(k_33930, Value(0.53), 0)) {
{
(void)({ const Value t62656 = P15_33922; ({ const Value t62657[] = {a2_33923, Value(0.0), Value(w_33924), Value(h4_33925), ({ const Value t62658 = K2_33921; ({ const Value t62659[] = {({ const Value t62660 = K2_33921; ({ const Value t62661[] = {({ const Value t62662 = L5_33929; ({ const Value t62663[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t62662, NM(193), SITE(39025), t62663, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t62664[] = {K2_33921}; call(G.eve3_3928, undefined, t62664, uint32_t(1)); }))))}; invoke(t62660, NM(480), SITE(39026), t62661, uint32_t(3)); }); })}; invoke(t62658, NM(479), SITE(39027), t62659, uint32_t(1)); }); })}; invoke(t62656, NM(488), SITE(39028), t62657, uint32_t(5)); }); });
{ double e_33948 = 0.0;
for (; (e_33948 < 4.0); (e_33948 = (e_33948 + 1.0))) {
{
(void)({ const Value t62666 = P15_33922; ({ const Value t62667[] = {({ Value t62668 = add(a2_33923, Value(0.3)); add(t62668, Value(((e_33948 * (w_33924 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33924 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t62669 = K2_33921; ({ const Value t62670[] = {({ const Value t62671 = K2_33921; ({ const Value t62672[] = {({ const Value t62673 = L5_33929; ({ const Value t62674[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t62673, NM(193), SITE(39029), t62674, uint32_t(1)); }); }), ({ const Value t62675[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t62676[] = {s2_33926, Value(e_33948), Value(3.0)}; call(G.hash_268, undefined, t62676, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62675, uint32_t(2)); }), Value(((0.85 * num(({ const Value t62677[] = {K2_33921}; call(G.eve3_3928, undefined, t62677, uint32_t(1)); }))) + 0.1))}; invoke(t62671, NM(480), SITE(39030), t62672, uint32_t(3)); }); })}; invoke(t62669, NM(479), SITE(39031), t62670, uint32_t(1)); }); })}; invoke(t62666, NM(488), SITE(39032), t62667, uint32_t(5)); }); });
}
} }
(void)({ const Value t62678[] = {K2_33921, P15_33922, a2_33923, Value((h4_33925 - 1.0)), Value(w_33924), Value(1.0), ({ const Value t62679[] = {listed({TX(2414), TX(2415), TX(2416), TX(2417)}), ({ const Value t62680[] = {s2_33926, Value(7.0)}; call(G.hash_268, undefined, t62680, uint32_t(2)); })}; call(G.pickOf3_3983, undefined, t62679, uint32_t(2)); }), ({ const Value t62681[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t62682[] = {s2_33926, Value(8.0)}; call(G.hash_268, undefined, t62682, uint32_t(2)); })}; call(G.pickOf3_3983, undefined, t62681, uint32_t(2)); }), made(SHAPE(614), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate5_3934, undefined, t62678, uint32_t(9)); });
(void)({ const Value t62683[] = {K2_33921, P15_33922, ({ const Value t62686 = ({ const Value t62684 = global(NM(122), SITE(39033)); ({ const Value t62685[] = {made(SHAPE(6), {Value(Jmax(3.0, double(i32((w_33924 * 1.4)) | i32(0.0))))}), Value(function(w3845, "", 3, {a2_33923, Value(h4_33925)}, 2))}; invoke(t62684, NM(123), SITE(39034), t62685, uint32_t(2)); }); }); ({ const Value t62687[] = {Value(function(w3846, "", 2, {K2_33921}, 2))}; invoke(t62686, NM(70), SITE(39035), t62687, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_3258, undefined, t62683, uint32_t(6)); });
}
} else {
if (less(k_33930, Value(0.8), 0)) {
{
(void)({ const Value t62688 = P15_33922; ({ const Value t62689[] = {a2_33923, Value(0.0), Value(w_33924), Value(h4_33925), ({ const Value t62690[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33931, undefined, t62690, uint32_t(1)); })}; invoke(t62688, NM(488), SITE(39036), t62689, uint32_t(5)); }); });
(void)({ const Value t62691 = P15_33922; ({ const Value t62692[] = {add(a2_33923, Value(0.3)), Value(0.25), Value((w_33924 - 0.6)), Value((h4_33925 - 1.3)), warm16_33935}; invoke(t62691, NM(488), SITE(39037), t62692, uint32_t(5)); }); });
if (big4_33932) {
{
(void)({ const Value t62693 = P15_33922; ({ const Value t62694[] = {listed({listed({listed({add(a2_33923, Value((w_33924 * 0.5))), Value(0.25)}), listed({add(a2_33923, Value((w_33924 * 0.5))), Value((h4_33925 - 1.05))})})}), ({ const Value t62695[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33931, undefined, t62695, uint32_t(1)); }), Value(1.0)}; invoke(t62693, NM(210), SITE(39038), t62694, uint32_t(3)); }); });
Value what_33954 = ({ const Value t62696[] = {listed({TX(2418), TX(2419), TX(2420), TX(2421), TX(2422), TX(2423)}), s2_33926}; call(G.turnOf2_3980, undefined, t62696, uint32_t(2)); }); Value wood5_33955 = ({ const Value t62697[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33931, undefined, t62697, uint32_t(1)); });
if (equal(what_33954, TX(2419))) {
{ double e_33956 = 0.0;
for (; (e_33956 < 3.0); (e_33956 = (e_33956 + 1.0))) {
{
Value x_33957 = add(a2_33923, Value((w_33924 * (0.2 + (0.24 * e_33956)))));
(void)({ const Value t62699 = P15_33922; ({ const Value t62700[] = {x_33957, Value(1.62), Value(0.13), ({ const Value t62701[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33931, undefined, t62701, uint32_t(1)); }), Value(false)}; invoke(t62699, NM(349), SITE(39039), t62700, uint32_t(5)); }); });
(void)({ const Value t62702 = P15_33922; ({ const Value t62703[] = {listed({listed({Value((num(x_33957) - 0.24)), Value(1.44)}), listed({add(x_33957, Value(0.24)), Value(1.44)}), listed({add(x_33957, Value(0.17)), Value(0.6)}), listed({Value((num(x_33957) - 0.17)), Value(0.6)})}), ({ const Value t62704[] = {({ Value t62706 = G.BAND_3915; element(t62706, double(i32((num(({ const Value t62705[] = {s2_33926, Value(e_33956), Value(9.0)}; call(G.hash_268, undefined, t62705, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33931, undefined, t62704, uint32_t(1)); }), Value(false)}; invoke(t62702, NM(487), SITE(39040), t62703, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33954, TX(2420)) || equal(what_33954, TX(2422)))) {
{ double e_33958 = 0.0;
for (; (e_33958 < 3.0); (e_33958 = (e_33958 + 1.0))) {
{
Value x_33959 = add(a2_33923, Value((w_33924 * (0.2 + (0.27 * e_33958)))));
(void)({ const Value t62708 = P15_33922; ({ const Value t62709[] = {Value((num(x_33959) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33955, Value(false)}; invoke(t62708, NM(488), SITE(39041), t62709, uint32_t(6)); }); });
(void)({ const Value t62710 = P15_33922; ({ const Value t62711[] = {Value((num(x_33959) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33955, Value(false)}; invoke(t62710, NM(488), SITE(39042), t62711, uint32_t(6)); }); });
for (Walk t62712(listed({Value((-1.0)), Value(1.0)})); t62712.next();) { Value d_33960 = t62712.now();
if (less(({ const Value t62713[] = {s2_33926, Value(e_33958), add(Value(20.0), d_33960)}; call(G.hash_268, undefined, t62713, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t62714 = P15_33922; ({ const Value t62715[] = {add(x_33959, Value((num(d_33960) * 0.66))), Value(1.5), Value(0.12), ({ const Value t62716[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33931, undefined, t62716, uint32_t(1)); }), Value(false)}; invoke(t62714, NM(349), SITE(39043), t62715, uint32_t(5)); }); });
(void)({ const Value t62717 = P15_33922; ({ const Value t62718[] = {listed({listed({add(x_33959, Value((num(d_33960) * 0.5))), Value(1.36)}), listed({add(x_33959, Value((num(d_33960) * 0.84))), Value(1.36)}), listed({add(x_33959, Value((num(d_33960) * 0.88))), Value(0.7)}), listed({add(x_33959, Value((num(d_33960) * 0.46))), Value(0.7)})}), ({ const Value t62719[] = {({ const Value t62722 = ({ Value t62721 = G.BAND_3915; element(t62721, double(i32((num(({ const Value t62720[] = {s2_33926, Value(e_33958), add(Value(30.0), d_33960)}; call(G.hash_268, undefined, t62720, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t62723[] = {Value(function(w3847, "", 1, {}, 2))}; invoke(t62722, NM(16), SITE(39044), t62723, uint32_t(1)); }); })}; call(f3_33931, undefined, t62719, uint32_t(1)); }), Value(false)}; invoke(t62717, NM(487), SITE(39045), t62718, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62724 = P15_33922; ({ const Value t62725[] = {Value((num(x_33959) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t62726[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33931, undefined, t62726, uint32_t(1)); }), Value(false)}; invoke(t62724, NM(488), SITE(39046), t62725, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33954, TX(2423))) {
{ double j_33962 = 0.0;
for (; (j_33962 < 3.0); (j_33962 = (j_33962 + 1.0))) {
{
(void)({ const Value t62728 = P15_33922; ({ const Value t62729[] = {add(a2_33923, Value(0.5)), Value((0.5 + (j_33962 * 0.55))), Value((w_33924 - 1.0)), Value(0.06), wood5_33955, Value(false)}; invoke(t62728, NM(488), SITE(39047), t62729, uint32_t(6)); }); });
{ double e_33963 = 0.0;
for (; (e_33963 < ((w_33924 - 1.2) / 0.3)); (e_33963 = (e_33963 + 1.0))) {
(void)({ const Value t62731 = P15_33922; ({ const Value t62732[] = {({ Value t62733 = add(a2_33923, Value(0.6)); add(t62733, Value((e_33963 * 0.3))); }), Value((0.56 + (j_33962 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t62734[] = {s2_33926, Value(e_33963), Value(j_33962)}; call(G.hash_268, undefined, t62734, uint32_t(3)); }))))), ({ const Value t62735[] = {({ Value t62737 = G.BAND_3915; element(t62737, double(i32((num(({ const Value t62736[] = {s2_33926, Value(e_33963), Value((j_33962 + 40.0))}; call(G.hash_268, undefined, t62736, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33931, undefined, t62735, uint32_t(1)); }), Value(false)}; invoke(t62731, NM(488), SITE(39048), t62732, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33954, TX(2421))) {
{ double e_33964 = 0.0;
for (; (e_33964 < 7.0); (e_33964 = (e_33964 + 1.0))) {
{
Value x_33965 = ({ Value t62739 = add(a2_33923, Value(0.8)); add(t62739, Value(((e_33964 * (w_33924 - 1.6)) / 6.0))); }); Value q3_33966 = ({ Value t62741 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t62741, double(i32((num(({ const Value t62740[] = {s2_33926, Value(e_33964), Value(44.0)}; call(G.hash_268, undefined, t62740, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t62742 = P15_33922; ({ const Value t62743[] = {Value((num(x_33965) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t62744[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33931, undefined, t62744, uint32_t(1)); }), Value(false)}; invoke(t62742, NM(488), SITE(39049), t62743, uint32_t(6)); }); });
(void)({ const Value t62745 = P15_33922; ({ const Value t62746[] = {listed({listed({Value((num(x_33965) - 0.15)), Value(0.7)}), listed({add(x_33965, Value(0.15)), Value(0.7)}), listed({add(x_33965, Value(0.28)), Value(1.15)}), listed({Value((num(x_33965) - 0.28)), Value(1.15)})}), ({ const Value t62747[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33931, undefined, t62747, uint32_t(1)); }), Value(false)}; invoke(t62745, NM(487), SITE(39050), t62746, uint32_t(3)); }); });
for (Walk t62748(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t62748.next();) { Value d_33967 = t62748.now();
(void)({ const Value t62749 = P15_33922; ({ const Value t62750[] = {add(x_33965, d_33967), Value((1.2 + (0.08 * num(({ const Value t62751[] = {s2_33926, Value(e_33964), Value(((num(d_33967) * 9.0) + 5.0))}; call(G.hash_268, undefined, t62751, uint32_t(3)); }))))), Value(0.1), ({ const Value t62752[] = {q3_33966}; call(f3_33931, undefined, t62752, uint32_t(1)); }), Value(false)}; invoke(t62749, NM(349), SITE(39051), t62750, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33968 = 0.0;
for (; (j_33968 < 2.0); (j_33968 = (j_33968 + 1.0))) {
{
(void)({ const Value t62754 = P15_33922; ({ const Value t62755[] = {add(a2_33923, Value(0.5)), Value((0.8 + (j_33968 * 0.6))), Value((w_33924 - 1.0)), Value(0.05), ({ const Value t62756[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33931, undefined, t62756, uint32_t(1)); }), Value(false)}; invoke(t62754, NM(488), SITE(39052), t62755, uint32_t(6)); }); });
{ double e_33969 = 0.0;
for (; (e_33969 < ((w_33924 - 1.4) / 0.62)); (e_33969 = (e_33969 + 1.0))) {
{
(void)({ const Value t62758 = P15_33922; ({ const Value t62759[] = {({ Value t62760 = add(a2_33923, Value(0.7)); add(t62760, Value((e_33969 * 0.62))); }), Value((0.9 + (j_33968 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62761[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33931, undefined, t62761, uint32_t(1)); }), Value(false)}; invoke(t62758, NM(488), SITE(39053), t62759, uint32_t(6)); }); });
(void)({ const Value t62762 = P15_33922; ({ const Value t62763[] = {({ Value t62764 = add(a2_33923, Value(0.9)); add(t62764, Value((e_33969 * 0.62))); }), Value((0.9 + (j_33968 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62765[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33931, undefined, t62765, uint32_t(1)); }), Value(false)}; invoke(t62762, NM(488), SITE(39054), t62763, uint32_t(6)); }); });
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
(void)({ const Value t62766[] = {K2_33921, P15_33922, add(a2_33923, Value(0.2)), Value((h4_33925 - 0.92)), Value((w_33924 - 0.4)), Value(0.74), ({ const Value t62767[] = {listed({TX(2418), TX(2419), TX(2420), TX(2421), TX(2422), TX(2423)}), s2_33926}; call(G.turnOf2_3980, undefined, t62767, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(615), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate5_3934, undefined, t62766, uint32_t(9)); });
}
} else {
{
(void)({ const Value t62768 = P15_33922; ({ const Value t62769[] = {a2_33923, Value(0.0), Value(w_33924), Value(h4_33925), ({ const Value t62770[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33931, undefined, t62770, uint32_t(1)); })}; invoke(t62768, NM(488), SITE(39055), t62769, uint32_t(5)); }); });
(void)({ const Value t62771 = P15_33922; ({ const Value t62772[] = {add(a2_33923, Value((w_33924 * 0.56))), Value(0.0), Value((w_33924 * 0.36)), Value(2.4), cool_33936}; invoke(t62771, NM(488), SITE(39056), t62772, uint32_t(5)); }); });
(void)({ const Value t62773 = P15_33922; ({ const Value t62774[] = {add(a2_33923, Value(0.2)), Value(0.7), Value((w_33924 * 0.3)), Value(1.9), ({ const Value t62775[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33931, undefined, t62775, uint32_t(1)); })}; invoke(t62773, NM(488), SITE(39057), t62774, uint32_t(5)); }); });
if (big4_33932) {
{ double e_33970 = 0.0;
for (; (e_33970 < 5.0); (e_33970 = (e_33970 + 1.0))) {
(void)({ const Value t62777 = P15_33922; ({ const Value t62778[] = {add(a2_33923, Value(0.28)), Value((0.84 + (e_33970 * 0.34))), Value(((w_33924 * 0.3) - 0.16)), Value(0.26), ({ const Value t62779[] = {K2_33921, ({ Value t62781 = G.BAND_3915; element(t62781, double(i32((num(({ const Value t62780[] = {s2_33926, Value(e_33970)}; call(G.hash_268, undefined, t62780, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3930, undefined, t62779, uint32_t(3)); }), Value(false)}; invoke(t62777, NM(488), SITE(39058), t62778, uint32_t(6)); }); });
} }
}
(void)f3848(K2_33921, P15_33922, add(a2_33923, Value((w_33924 * 0.36))), s2_33926, MISSING);
(void)({ const Value t62782[] = {K2_33921, P15_33922, a2_33923, Value((h4_33925 - 0.7)), Value(w_33924), Value(0.7), ({ const Value t62783[] = {get(G.WORD_3925, NM(1769), SITE(39059)), s2_33926}; call(G.turnOf2_3980, undefined, t62783, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(615), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate5_3934, undefined, t62782, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 124034
Value w3911(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34367 = c.fn->held_()[0]; const Value P15_34368 = c.fn->held_()[1]; const Value G23_34371 = c.fn->held_()[2]; const double n3_34374 = num(c.fn->held_()[3]); const Value X_34372 = c.fn->held_()[4]; const Value r4_34369 = c.fn->held_()[5];   
return ({ const Value t63880[] = {K2_34367, P15_34368, Value((num(G23_34371) * 0.5)), Value((num(G23_34371) * 0.46)), Value((n3_34374 + 1.0)), X_34372, Value((6.0 + double(i32((num(({ const Value t63881[] = {Value(4.0)}; call(r4_34369, undefined, t63881, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63880, uint32_t(7)); });
}
// r4 127515
Value f4038(double n3_35411, double id_35406) { Globals& G = *now_; 
return ({ const Value t66780[] = {Value(id_35406), Value(n3_35411), Value(91.0)}; call(G.hash_268, undefined, t66780, uint32_t(3)); });
}
// function 130107
Value w4149(const Call& c) { (void)c;     Value n3_36284 = c[0]; Value e_36285 = c[1]; 
return add(n3_36284, Value((!equal(get(e_36285, NM(729), SITE(41819)), null) ? 1.0 : 0.0)));
}
// W9 130227
Value f4196(Value e_36391, Value o_36389) { 
return listed({({ Value t68303 = ({ const Value t68301 = o_36389; ({ const Value t68302[] = {e_36391}; invoke(t68301, NM(7), SITE(42093), t68302, uint32_t(1)); }); }); add(t68303, Value((0.6 * num(get(e_36391, NM(140), SITE(42094)))))); }), ({ Value t68304 = get(get(e_36391, NM(1204), SITE(42095)), NM(651), SITE(42096)); add(t68304, Value((0.8 * num(get(e_36391, NM(140), SITE(42097)))))); })});
}
Value w4196(const Call& c) { (void)c; const Value o_36389 = c.fn->held_()[0]; return Value(f4196(c[0], o_36389)); }
// on14 130307
double f4217(Value p_36528, double dx_36463, double dz_36464) { 
return ({ double t68508 = (num(element(p_36528, 0.0)) * dx_36463); (t68508 + (num(element(p_36528, 2.0)) * dz_36464)); });
}
// function 130401
Value w4224(const Call& c) { (void)c;   const Value C7_36596 = c.fn->held_()[0];  Value c2_36616 = c[0]; 
return ({ const Value t68633 = c2_36616; ({ const Value t68634[] = {Value(function(w4225, "", 2, {C7_36596}, 2))}; invoke(t68633, NM(16), SITE(42348), t68634, uint32_t(1)); }); });
}
// function 130401
Value w4225(const Call& c) { (void)c;   const Value C7_36596 = c.fn->held_()[0];  Value v_36617 = c[0]; Value i_36618 = c[1]; 
return Value((({ double t68635 = (0.74 * num(v_36617)); (t68635 + (0.26 * num(element(get(C7_36596, NM(186), SITE(42349)), i_36618)))); }) * 0.92));
}
// function 130589
Value w4256(const Call& c) { (void)c;   Box* s2_36907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36926 = c[0]; 
return Value((({ Value t69127 = s2_36907->v; less(t69127, get(q2_36926, NM(103), SITE(42663)), 1); }) && ({ Value t69128 = s2_36907->v; less(t69128, get(q2_36926, NM(101), SITE(42664)), 0); })));
}
// function 130611
Value w4263(const Call& c) { (void)c;   const Value u_36967 = c.fn->held_()[0];  Value q2_36974 = c[0]; 
return Value(less(u_36967, element(q2_36974, 1.0), 0));
}
// function 130877
Value w4310(const Call& c) { (void)c;   const Value X_37324 = c.fn->held_()[0]; const Value r4_37325 = c.fn->held_()[1];  Value q2_37329 = c[0]; 
return Value(({ double t69806 = std::fabs((num(X_37324) - num(get(q2_37329, NM(103), SITE(43116))))); less(Value(t69806), add(Value(60.0), r4_37325), 0); }));
}
// paintBack 135863
Value f4573(Value K0_39533, Value i_39534, Value X_39535) { Globals& G = *now_; 
Value land3_39536 = get(get(K0_39533, NM(515), SITE(44783)), NM(104), SITE(44784)); Value zr_39537 = get(i_39534, NM(1864), SITE(44785)); Value z_39538 = get(i_39534, NM(522), SITE(44786)); double m3_39539 = ({ Value t73206 = get(K0_39533, NM(116), SITE(44787)); (num(t73206) / num(add(z_39538, get(K0_39533, NM(517), SITE(44788))))); }); Value x_39540 = ({ const Value t73207 = K0_39533; ({ const Value t73208[] = {X_39535, z_39538}; invoke(t73207, NM(523), SITE(44789), t73208, uint32_t(2)); }); }); double r4_39541 = (((num(get(i_39534, NM(1013), SITE(44790))) / 2.0) + 70.0) * m3_39539); Value K2_39542 = ({ Obj* t73209 = object(6); copyInto(t73209, K0_39533); t73209->put(NM(382), get(i_39534, NM(382), SITE(44791))); t73209->put(NM(634), Value(true)); t73209->put(NM(1727), Value(less(get(i_39534, NM(271), SITE(44792)), Value(0.0), 1))); t73209->put(NM(488), ({ Obj* t73210 = object(3); copyInto(t73210, get(K0_39533, NM(488), SITE(44793))); t73210->put(NM(7), Value((num(x_39540) - r4_39541))); t73210->put(NM(4), Value((2.0 * r4_39541))); Value{t73210}; })); t73209->put(NM(526), add(x_39540, Value(r4_39541))); Value{t73209}; }); double dx_39543 = ({ double t73211 = (num(get(K2_39542, NM(1598), SITE(44794))) * num(zr_39537)); (t73211 / num(get(K2_39542, NM(116), SITE(44795)))); }); double i0_39544 = (std::floor(((num(X_39535) - num(get(i_39534, NM(1013), SITE(44796)))) / dx_39543)) - 1.0); double N8_39545 = (std::ceil(((2.0 * num(get(i_39534, NM(1013), SITE(44797)))) / dx_39543)) + 4.0); Value Y_39546 = ({ const Value t73212[] = {Value((N8_39545 + 2.0))}; construct(global(NM(205), SITE(44798)), t73212, uint32_t(1)); });
{ double e_39547 = 0.0;
for (; (e_39547 < (N8_39545 + 2.0)); (e_39547 = (e_39547 + 1.0))) {
(void)({ double t73219 = e_39547; ({ const Value t73218 = ({ const Value t73214 = K2_39542; ({ const Value t73215[] = {({ const Value t73216 = get(K2_39542, NM(104), SITE(44799)); ({ const Value t73217[] = {Value(((i0_39544 + e_39547) * dx_39543)), zr_39537}; invoke(t73216, NM(81), SITE(44800), t73217, uint32_t(2)); }); }), zr_39537}; invoke(t73214, NM(524), SITE(44801), t73215, uint32_t(2)); }); }); put(Y_39546, Value(t73219), t73218); t73218; }); });
} }
(void)({ const Value t73223 = ({ const Value t73222 = ({ const Value t73221 = get(i_39534, NM(451), SITE(44802)); truthy(t73221) ? t73221 : ({ Value t73220 = G.DRAW_4475; element(t73220, get(land3_39536, NM(80), SITE(44803))); }); }); truthy(t73222) ? t73222 : get(land3_39536, NM(159), SITE(44804)); }); ({ const Value t73224[] = {K2_39542, ({ const Value t73225 = G.Z5_4476; ({ const Value t73226[] = {zr_39537}; invoke(t73225, NM(229), SITE(44805), t73226, uint32_t(1)); }); }), zr_39537, Value(i0_39544), Value(N8_39545), ({ const Value t73227 = K2_39542; ({ const Value t73228[] = {Value((i0_39544 * dx_39543)), zr_39537}; invoke(t73227, NM(523), SITE(44806), t73228, uint32_t(2)); }); }), Value(dx_39543), Value(({ double t73229 = (num(get(K2_39542, NM(1598), SITE(44807))) * num(zr_39537)); (t73229 / num(add(zr_39537, get(K2_39542, NM(517), SITE(44808))))); })), Y_39546}; call(t73223, undefined, t73224, uint32_t(9)); }); });
return undefined;
}
// function 138024
Value w4648(const Call& c) { (void)c;     Value v_39906 = c[0]; 
return element(v_39906, 1.0);
}
// at_ 138024
double f4653(Value y2_39915, Value p_39891, Value q2_39892) { Globals& G = *now_; 
Value g_39916 = ({ const Value t74258[] = {p_39891, ({ const Value t74259[] = {y2_39915, add(get(q2_39892, NM(368), SITE(45937)), Value(0.02)), Value((num(get(q2_39892, NM(369), SITE(45938))) - 0.02))}; call(G.clamp4_264, undefined, t74259, uint32_t(3)); })}; call(G.span5_4511, undefined, t74258, uint32_t(2)); });
return (truthy(g_39916) ? (({ Value t74260 = element(g_39916, 1.0); (num(t74260) - num(element(g_39916, 0.0))); }) / 2.0) : 0.0);
}
// kiosk 139470
Value w4804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40831 = c[0]; const Value t75626 = c[1]; needObject(t75626); Value X_40832 = get(t75626, NM(481), SITE(47058)); Value d_40833 = get(t75626, NM(473), SITE(47059)); 
(void)({ const Value t75627 = K2_40831; ({ const Value t75628[] = {add(X_40832, Value(1.7)), d_40833}; invoke(t75627, NM(81), SITE(47060), t75628, uint32_t(2)); }); });
double W9_40834 = 3.4; Value D11_40835 = add(d_40833, Value(2.0)); double y_40836 = 2.35;
(void)({ const Value t75629 = K2_40831; ({ const Value t75630[] = {X_40832, add(X_40832, Value(W9_40834)), Value(0.0), Value(y_40836), D11_40835, ({ const Value t75631[] = {get(G.C3_4597, NM(53), SITE(47061)), Value(0.55)}; call(G.dim13_4596, undefined, t75631, uint32_t(2)); })}; invoke(t75629, NM(568), SITE(47062), t75630, uint32_t(6)); }); });
(void)({ const Value t75632 = K2_40831; ({ const Value t75633[] = {X_40832, add(d_40833, Value(0.1)), D11_40835, Value(0.0), Value(y_40836), ({ const Value t75634[] = {get(G.C3_4597, NM(97), SITE(47063)), Value(0.8)}; call(G.dim13_4596, undefined, t75634, uint32_t(2)); })}; invoke(t75632, NM(271), SITE(47064), t75633, uint32_t(6)); }); });
(void)({ const Value t75635 = K2_40831; ({ const Value t75636[] = {add(X_40832, Value(W9_40834)), add(d_40833, Value(0.1)), D11_40835, Value(0.0), Value(y_40836), ({ const Value t75637[] = {get(G.C3_4597, NM(97), SITE(47065)), Value(0.72)}; call(G.dim13_4596, undefined, t75637, uint32_t(2)); })}; invoke(t75635, NM(271), SITE(47066), t75636, uint32_t(6)); }); });
(void)({ const Value t75638 = K2_40831; ({ const Value t75639[] = {X_40832, add(X_40832, Value(W9_40834)), d_40833, add(d_40833, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4597, NM(97), SITE(47067))}; invoke(t75638, NM(488), SITE(47068), t75639, uint32_t(7)); }); });
{ double i_40837 = 1.0;
for (; (i_40837 < 9.0); (i_40837 = (i_40837 + 1.0))) {
(void)({ const Value t75641 = K2_40831; ({ const Value t75642[] = {Value((num(add(X_40832, Value(((i_40837 * W9_40834) / 9.0)))) - 0.012)), add(add(X_40832, Value(((i_40837 * W9_40834) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40833) - 0.012)), ({ const Value t75643[] = {get(G.C3_4597, NM(97), SITE(47069)), Value(0.72)}; call(G.dim13_4596, undefined, t75643, uint32_t(2)); })}; invoke(t75641, NM(568), SITE(47070), t75642, uint32_t(6)); }); });
} }
(void)({ const Value t75644 = K2_40831; ({ const Value t75645[] = {Value((num(X_40832) - 0.08)), add(add(X_40832, Value(W9_40834)), Value(0.08)), Value((num(d_40833) - 0.1)), add(d_40833, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4597, NM(53), SITE(47071))}; invoke(t75644, NM(488), SITE(47072), t75645, uint32_t(7)); }); });
for (Walk t75646(listed({Value(1.38), Value(1.78)})); t75646.next();) { Value h4_40838 = t75646.now();
{
(void)({ const Value t75647 = K2_40831; ({ const Value t75648[] = {add(X_40832, Value(0.1)), Value((num(add(X_40832, Value(W9_40834))) - 0.1)), Value((num(h4_40838) - 0.04)), h4_40838, Value((num(D11_40835) - 0.3)), ({ const Value t75649[] = {get(G.C3_4597, NM(53), SITE(47073)), Value(0.8)}; call(G.dim13_4596, undefined, t75649, uint32_t(2)); })}; invoke(t75647, NM(568), SITE(47074), t75648, uint32_t(6)); }); });
{ double i_40839 = 0.0;
for (; (i_40839 < 15.0); (i_40839 = (i_40839 + 1.0))) {
if ((std::fabs((i_40839 - 9.0)) > 1.5)) {
{
(void)({ const Value t75651 = K2_40831; ({ const Value t75652[] = {({ Value t75653 = add(X_40832, Value(0.2)); add(t75653, Value((i_40839 * 0.21))); }), ({ Value t75654 = add(X_40832, Value(0.33)); add(t75654, Value((i_40839 * 0.21))); }), h4_40838, add(h4_40838, Value(0.17)), Value((num(D11_40835) - 0.31)), get(G.C3_4597, NM(1899), SITE(47075))}; invoke(t75651, NM(568), SITE(47076), t75652, uint32_t(6)); }); });
(void)({ const Value t75655 = K2_40831; ({ const Value t75656[] = {({ Value t75657 = add(X_40832, Value(0.2)); add(t75657, Value((i_40839 * 0.21))); }), ({ Value t75658 = add(X_40832, Value(0.33)); add(t75658, Value((i_40839 * 0.21))); }), add(h4_40838, Value(0.15)), add(h4_40838, Value(0.18)), Value((num(D11_40835) - 0.32)), get(G.C3_4597, NM(160), SITE(47077))}; invoke(t75655, NM(568), SITE(47078), t75656, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75659(listed({Value(0.0), Value(1.0), Value(2.0)})); t75659.next();) { Value i_40840 = t75659.now();
(void)({ const Value t75660 = K2_40831; ({ const Value t75661[] = {({ Value t75662 = add(X_40832, Value(0.3)); add(t75662, Value((num(i_40840) * 0.2))); }), ({ Value t75663 = add(X_40832, Value(0.43)); add(t75663, Value((num(i_40840) * 0.2))); }), Value(1.06), Value(1.23), add(d_40833, Value(0.1)), get(G.C3_4597, NM(1899), SITE(47079))}; invoke(t75660, NM(568), SITE(47080), t75661, uint32_t(6)); }); });
}
{
Value x_40841 = add(X_40832, Value(2.24)); Value e_40842 = add(d_40833, Value(1.05));
(void)f4805((-0.2), 0.2, 0.95, 1.5, get(G.C3_4597, NM(1900), SITE(47081)), MISSING, K2_40831, x_40841, e_40842);
(void)f4805((-0.05), 0.05, 1.48, 1.6, ({ const Value t75664[] = {get(G.C3_4597, NM(284), SITE(47082)), Value(1.2)}; call(G.dim13_4596, undefined, t75664, uint32_t(2)); }), MISSING, K2_40831, x_40841, e_40842);
(void)({ const Value t75665 = K2_40831; ({ const Value t75666[] = {x_40841, Value(1.68), Value(0.12), Value((num(e_40842) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75665, NM(349), SITE(47083), t75666, uint32_t(5)); }); });
(void)f4805((-0.13), 0.13, 1.72, 1.82, get(G.C3_4597, NM(440), SITE(47084)), 0.02, K2_40831, x_40841, e_40842);
(void)f4805((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75667[] = {get(G.C3_4597, NM(440), SITE(47085)), Value(0.8)}; call(G.dim13_4596, undefined, t75667, uint32_t(2)); }), 0.03, K2_40831, x_40841, e_40842);
(void)f4805((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75668[] = {get(G.C3_4597, NM(1900), SITE(47086)), Value(0.8)}; call(G.dim13_4596, undefined, t75668, uint32_t(2)); }), 0.02, K2_40831, x_40841, e_40842);
}
{ double i_40850 = 0.0;
for (; (i_40850 < 10.0); (i_40850 = (i_40850 + 1.0))) {
{
double a2_40851 = ({ double t75670 = (num(X_40832) - 0.15); (t75670 + ((i_40850 * (W9_40834 + 0.3)) / 10.0)); }); double b_40852 = (a2_40851 + ((W9_40834 + 0.3) / 10.0)); Value c2_40853 = (truthy(double(i32(i_40850) & i32(1.0))) ? get(G.C3_4597, NM(1835), SITE(47087)) : get(G.C3_4597, NM(24), SITE(47088)));
(void)({ const Value t75671 = K2_40831; ({ const Value t75672[] = {Value(a2_40851), Value(b_40852), Value((num(d_40833) - 0.75)), add(d_40833, Value(0.5)), Value(2.2), Value(2.62), c2_40853}; invoke(t75671, NM(675), SITE(47089), t75672, uint32_t(7)); }); });
(void)({ const Value t75673 = K2_40831; ({ const Value t75674[] = {Value(a2_40851), Value(b_40852), Value(2.04), Value(2.2), Value((num(d_40833) - 0.75)), ({ const Value t75675[] = {c2_40853, Value(0.92)}; call(G.dim13_4596, undefined, t75675, uint32_t(2)); })}; invoke(t75673, NM(568), SITE(47090), t75674, uint32_t(6)); }); });
}
} }
(void)({ const Value t75676 = K2_40831; ({ const Value t75677[] = {add(X_40832, Value(0.55)), Value((num(add(X_40832, Value(W9_40834))) - 0.55)), Value(2.62), Value(3.1), add(d_40833, Value(0.1)), get(G.C3_4597, NM(1835), SITE(47091))}; invoke(t75676, NM(568), SITE(47092), t75677, uint32_t(6)); }); });
(void)({ const Value t75678 = K2_40831; ({ const Value t75679[] = {TX(2654), add(X_40832, Value((W9_40834 / 2.0))), Value(2.72), add(d_40833, Value(0.08)), Value(0.28), get(G.C3_4597, NM(24), SITE(47093))}; invoke(t75678, NM(1901), SITE(47094), t75679, uint32_t(6)); }); });
(void)({ const Value t75680 = K2_40831; ({ const Value t75681[] = {add(X_40832, Value(0.55)), add(d_40833, Value(0.1)), add(d_40833, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75682[] = {get(G.C3_4597, NM(1835), SITE(47095)), Value(0.8)}; call(G.dim13_4596, undefined, t75682, uint32_t(2)); })}; invoke(t75680, NM(271), SITE(47096), t75681, uint32_t(6)); }); });
(void)({ const Value t75683 = K2_40831; ({ const Value t75684[] = {Value((num(add(X_40832, Value(W9_40834))) - 0.55)), add(d_40833, Value(0.1)), add(d_40833, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75685[] = {get(G.C3_4597, NM(1835), SITE(47097)), Value(0.8)}; call(G.dim13_4596, undefined, t75685, uint32_t(2)); })}; invoke(t75683, NM(271), SITE(47098), t75684, uint32_t(6)); }); });
(void)({ const Value t75686 = K2_40831; ({ const Value t75687[] = {add(X_40832, Value(0.22)), add(X_40832, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40833) - 0.02)), get(G.C3_4597, NM(947), SITE(47099))}; invoke(t75686, NM(568), SITE(47100), t75687, uint32_t(6)); }); });
(void)({ const Value t75688 = K2_40831; ({ const Value t75689[] = {TX(2655), add(X_40832, Value(0.91)), Value(0.57), Value((num(d_40833) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75688, NM(1901), SITE(47101), t75689, uint32_t(6)); }); });
(void)({ const Value t75690 = K2_40831; ({ const Value t75691[] = {add(X_40832, Value(2.0)), add(X_40832, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40833) - 0.02)), get(G.C3_4597, NM(947), SITE(47102))}; invoke(t75690, NM(568), SITE(47103), t75691, uint32_t(6)); }); });
(void)({ const Value t75692 = K2_40831; ({ const Value t75693[] = {TX(2656), add(X_40832, Value(2.5)), Value(0.57), Value((num(d_40833) - 0.03)), Value(0.15), get(G.C3_4597, NM(24), SITE(47104))}; invoke(t75692, NM(1901), SITE(47105), t75693, uint32_t(6)); }); });
(void)({ const Value t75694 = get(K2_40831, NM(197), SITE(47106)); ({ const Value t75695[] = {made(SHAPE(717), {add(X_40832, Value((W9_40834 / 2.0))), add(d_40833, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75694, NM(2), SITE(47107), t75695, uint32_t(1)); }); });
return undefined;
}
// uR 144748
Value f5118(Value x_42774, Value y_42775, Value r4_42776, double tw_42574, double kE_42576, double S44_42564, double sideY_42573, double th2_42575, double TT_42566) { 
return listed({Value((((tw_42574 / 2.0) + (num(x_42774) * kE_42576)) / S44_42564)), Value((({ double t79377 = (((sideY_42573 + (num(r4_42776) * th2_42575)) + th2_42575) - 2.0); (t79377 - (num(y_42775) * kE_42576)); }) / TT_42566))});
}
// moonFolk 146611
Value f5295(Value w_43720, Value a2_43721, Value b_43722, Value time_43723, Value hour_43724) { Globals& G = *now_; 
Value out10_43725 = Value(array()); Value T6_43726 = ({ const Value t80150 = get(({ const Value t80146 = w_43720; ({ const Value t80147[] = {Value((num(add(a2_43721, b_43722)) / 2.0))}; invoke(t80146, NM(455), SITE(49688), t80147, uint32_t(1)); }); }), NM(176), SITE(49689)); truthy(t80150) ? t80150 : get(({ const Value t80148 = w_43720; ({ const Value t80149[] = {b_43722}; invoke(t80148, NM(455), SITE(49690), t80149, uint32_t(1)); }); }), NM(176), SITE(49691)); }); double day17_43727 = (0.25 + ({ double t80153 = (0.75 * num(({ const Value t80151[] = {hour_43724, Value(5.5), Value(8.5)}; call(G.ease_267, undefined, t80151, uint32_t(3)); }))); (t80153 * (1.0 - num(({ const Value t80152[] = {hour_43724, Value(20.0), Value(24.0)}; call(G.ease_267, undefined, t80152, uint32_t(3)); })))); })); Value places2_43728 = ({ Arr* t80154 = array(2); spread(t80154, ({ const Value t80157 = ({ const Value t80155 = (truthy(T6_43726) ? get(T6_43726, NM(102), SITE(49692)) : Value(array())); ({ const Value t80156[] = {Value(function(w5296, "", 1, {b_43722, a2_43721}, 2))}; invoke(t80155, NM(70), SITE(49693), t80156, uint32_t(1)); }); }); ({ const Value t80158[] = {Value(function(w5297, "", 1, {w_43720}, 2))}; invoke(t80157, NM(16), SITE(49694), t80158, uint32_t(1)); }); })); spread(t80154, ({ const Value t80160 = ({ const Value t80159[] = {w_43720, a2_43721, b_43722}; call(G.domesNear_3641, undefined, t80159, uint32_t(3)); }); ({ const Value t80161[] = {Value(function(w5298, "", 1, {w_43720}, 2))}; invoke(t80160, NM(16), SITE(49695), t80161, uint32_t(1)); }); })); Value{t80154}; });
for (Walk t80162(places2_43728); t80162.next();) { const Value t80163 = listOf(t80162.now()); Value x_43732 = element(t80163, 0.0); Value y_43733 = element(t80163, 1.0); Value many4_43734 = element(t80163, 2.0); Value tram2_43735 = element(t80163, 3.0);
{ Box* f3_43736 = box(Value((std::floor((Jmax(num(a2_43721), num(x_43732)) / 60.0)) - 1.0)));
for (bool t80164 = false;; t80164 = true) { if (t80164) { f3_43736 = box(f3_43736->v); (f3_43736->v = Value((num(f3_43736->v) + 1.0)));
 } if (!((num(f3_43736->v) * 60.0) < (Jmin(num(b_43722), num(y_43733)) + 60.0))) break;
for (Walk t80165(listed({Value((-1.0)), Value(1.0)})); t80165.next();) { Value side8_43737 = t80165.now();
{
double e_43738 = (less(side8_43737, Value(0.0), 1) ? 40.0 : 0.0); double n3_43739 = std::floor(num(({ double t80169 = ({ double t80167 = (num(many4_43734) * day17_43727); (t80167 * (0.4 + (1.2 * num(({ const Value t80166[] = {get(w_43720, NM(516), SITE(49696)), Value((7840.0 + e_43738)), f3_43736->v}; call(G.hash_268, undefined, t80166, uint32_t(3)); }))))); }); add(Value(t80169), ({ const Value t80168[] = {get(w_43720, NM(516), SITE(49697)), Value((7841.0 + e_43738)), f3_43736->v}; call(G.hash_268, undefined, t80168, uint32_t(3)); })); })));
{ Box* j_43740 = box(Value(0.0));
for (bool t80170 = false;; t80170 = true) { if (t80170) { j_43740 = box(j_43740->v); (j_43740->v = Value((num(j_43740->v) + 1.0)));
 } if (!less(j_43740->v, Value(n3_43739), 0)) break;
{
double L5_43742 = (40.0 + (90.0 * Jpow(num(f5299(0.0, w_43720, e_43738, f3_43736, j_43740)), 2.0))); double x02_43743 = (({ double t80171 = (num(f3_43736->v) * 60.0); (t80171 + (60.0 * num(f5299(1.0, w_43720, e_43738, f3_43736, j_43740)))); }) - (L5_43742 / 2.0)); double x12_43744 = (x02_43743 + L5_43742);
if (truthy(({ const Value t80176 = ({ const bool t80173 = (((less(Value(x02_43743), x_43732, 0) || less(Value(x12_43744), y_43733, 1)) || less(Value(x12_43744), a2_43721, 0)) || less(Value(x02_43743), b_43722, 1)); t80173 ? Value(t80173) : lengthOf(({ const Value t80172[] = {w_43720, Value((x02_43743 - 4.0)), Value((x12_43744 + 4.0))}; call(G.locksNear_3614, undefined, t80172, uint32_t(3)); }), SITE(49698)); }); truthy(t80176) ? t80176 : ({ const bool t80175 = less(side8_43737, Value(0.0), 1); !t80175 ? Value(t80175) : ({ const Value t80174[] = {w_43720, Value(x02_43743), Value(x12_43744)}; call(G.placeNear_1555, undefined, t80174, uint32_t(3)); }); }); }))) {
continue;
}
double n12_43745 = std::floor((num(f5299(2.0, w_43720, e_43738, f3_43736, j_43740)) * 16.0)); bool kid3_43746 = (Jmod(n12_43745, 8.0) == 7.0); Value v_43747 = (kid3_43746 ? Value(1.1) : ({ const Value t80177[] = {Value(1.0), Value(1.5), f5299(3.0, w_43720, e_43738, f3_43736, j_43740)}; call(G.mix3_265, undefined, t80177, uint32_t(3)); })); double u_43748 = Jmod(({ double t80178 = ((num(time_43723) * num(v_43747)) / L5_43742); (t80178 + (num(f5299(4.0, w_43720, e_43738, f3_43736, j_43740)) * 2.0)); }), 2.0); double dir_43749 = ((u_43748 < 1.0) ? 1.0 : (-1.0)); double X_43750 = (x02_43743 + (L5_43742 * ((u_43748 < 1.0) ? u_43748 : (2.0 - u_43748)))); Value m3_43751 = f5299(5.0, w_43720, e_43738, f3_43736, j_43740); double z_43752 = (truthy(({ const Value t80179 = tram2_43735; !truthy(t80179) ? t80179 : Value(less(side8_43737, Value(0.0), 0)); })) ? (less(m3_43751, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_43751))) : (50.4 + (4.0 * (num(m3_43751) - 0.7)))) : (41.0 + (9.5 * num(m3_43751)))); double id_43753 = num(({ Value t80181 = ({ double t80180 = (num(f3_43736->v) * 16.0); add(Value(t80180), j_43740->v); }); add(t80181, Value((less(side8_43737, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_43750), a2_43721, 0) || less(Value(X_43750), b_43722, 1))) {
continue;
}
double walk6_43755 = ((((Jmod(u_43748, 1.0) * L5_43742) / (0.72 * (kid3_43746 ? 0.66 : 1.0))) * M_PI) + (num(f5299(6.0, w_43720, e_43738, f3_43736, j_43740)) * 6.0));
(void)f5300(X_43750, z_43752, made(SHAPE(783), {Value(n12_43745), Value(walk6_43755), TX(638)}), side8_43737, w_43720, out10_43725, id_43753, dir_43749);
if (less(f5299(7.0, w_43720, e_43738, f3_43736, j_43740), Value(0.72), 1)) {
(void)f5300((X_43750 - (dir_43749 * 0.2)), (z_43752 + 0.75), made(SHAPE(784), {Value(Jmod((n12_43745 + 5.0), 16.0)), Value((walk6_43755 + 1.1)), TX(638), Value((id_43753 + 0.5))}), side8_43737, w_43720, out10_43725, id_43753, dir_43749);
}
}
} }
}
}
} }
}
return out10_43725;
}
// function 148649
Value w5327(const Call& c) { (void)c;     Value a2_44062 = c[0]; Value b2_44063 = c[1]; 
return Value(({ Value t80833 = get(b2_44063, NM(473), SITE(50187)); (num(t80833) - num(get(a2_44062, NM(473), SITE(50188)))); }));
}
// lit8 148653
Value f5328(Value v_44068, Value k_44066) { 
return ({ const Value t80834 = v_44068; ({ const Value t80835[] = {Value(function(w5329, "", 2, {k_44066}, 2))}; invoke(t80834, NM(16), SITE(50189), t80835, uint32_t(1)); }); });
}
// function 156296
Value w5416(const Call& c) { (void)c;   const Value el2_44701 = c.fn->held_()[0]; const Value i_44702 = c.fn->held_()[1]; const Value o_44703 = c.fn->held_()[2];   
return f5414(el2_44701, i_44702, o_44703);
}
// function 156711
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44729 = num(c.fn->held_()[0]); const Value G23_44720 = c.fn->held_()[1];  Value p2_44745 = c[0]; Value w_44746 = c[1]; 
return Value(({ double t82339 = (num(w_44746) * top3_44729); (t82339 * (1.0 + ({ double t82338 = (num(get(G23_44720, NM(183), SITE(51213))) - 1.0); (t82338 * num(({ const Value t82337[] = {Value(((num(p2_44745) - num(get(G23_44720, NM(2021), SITE(51214)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82337, uint32_t(3)); }))); }))); }));
}
// lean4 157094
Value f5448(Value m3_44947, Value o_44948, double ox_44949, double oy_44950, Value S44_44951) { 
if (truthy(S44_44951)) {
{
double d_44952 = (Jmin(0.1, ox_44949) * 0.6);
(void)({ const Value t82663 = m3_44947; const Value t82665 = get(t82663, NM(296), SITE(51418)); const Value t82666 = add(t82665, Value((({ Value t82667 = get(m3_44947, NM(103), SITE(51420)); less(t82667, get(o_44948, NM(103), SITE(51421)), 1); }) ? d_44952 : (-Jmin(d_44952, Jmax(0.0, num(get(m3_44947, NM(296), SITE(51419))))))))); set(t82663, NM(296), t82666, SITE(51422)); t82666; });
}
} else {
{
double x_44953 = (Jmin(0.03, (oy_44950 / 2.0)) * (({ Value t82668 = get(m3_44947, NM(8), SITE(51423)); less(t82668, get(o_44948, NM(8), SITE(51424)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82669 = m3_44947; const Value t82671 = get(t82669, NM(8), SITE(51425)); const Value t82672 = add(t82671, Value(x_44953)); set(t82669, NM(8), t82672, SITE(51426)); t82672; });
(void)({ const Value t82674 = add(({ const Value t82673 = get(m3_44947, NM(2048), SITE(51427)); truthy(t82673) ? t82673 : Value(0.0); }), Value(x_44953)); set(m3_44947, NM(2048), t82674, SITE(51428)); t82674; });
}
}
return undefined;
}
// function 165402
Value w5502(const Call& c) { (void)c;   Box* z_45378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45379 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45360 = c.fn->held_()[2];  Value q2_45382 = c[0]; 
return ({ Value t83493 = z_45378->v; f5500(q2_45382, t83493, short2_45379->v, x_45360); });
}
// answer3 172051
Value f5570(Value s2_45805, Value q2_45806, Value yes_45807, Box* stamp3_45680, Box* note2_45673, Box* a2_45694, Box* own9_45681, Box* cash3_45675, Box* pay3_45674, Box* worth3_45707, Box* bodily_45728, Box* show4_45709, Box* money2_45700, Box* between6_45684, Box* known5_45678, Box* OWNED2_45727, Box* makeCar2_45695, Box* pick7_45685, Box* carName2_45690, Box* low9_45699, Box* FAULTS2_45670) { Globals& G = *now_; 
if (equal(get(q2_45806, NM(152), SITE(52841)), TX(3040))) {
{
if (truthy(yes_45807)) {
(void)f5603(s2_45805, get(q2_45806, NM(391), SITE(52842)), MISSING);
} else {
(void)({ Value t84258 = ({ const Value t84256 = get(s2_45805, NM(2158), SITE(52845)); Value t84255 = get(t84256, NM(2169), SITE(52843)); if (!truthy(t84255)) { t84255 = Value(object()); set(t84256, NM(2169), t84255, SITE(52844)); } t84255; }); Value t84259 = get(q2_45806, NM(391), SITE(52846)); ({ const Value t84257 = add(({ const Value t84254[] = {s2_45805}; call(stamp3_45680->v, undefined, t84254, uint32_t(1)); }), Value(7.0)); put(t84258, t84259, t84257); t84257; }); });
}
if (truthy(yes_45807)) {
(void)({ const Value t84260[] = {s2_45805, glue({TX(3041), ({ const Value t84261[] = {get(({ Value t84262 = G.KITS_130; element(t84262, get(q2_45806, NM(391), SITE(52847))); }), NM(6), SITE(52848))}; call(a2_45694->v, undefined, t84261, uint32_t(1)); }), TX(2954), get(({ Value t84263 = G.KITS_130; element(t84263, get(q2_45806, NM(391), SITE(52849))); }), NM(594), SITE(52850)), TX(3042)})}; call(note2_45673->v, undefined, t84260, uint32_t(2)); });
}
return undefined;
}
}
Value d_45808 = get(get(s2_45805, NM(2158), SITE(52851)), NM(2161), SITE(52852));
if (!truthy(d_45808)) {
return undefined;
}
Value D11_45809 = ({ Value t84264 = G.DOOMED_131; element(t84264, get(d_45808, NM(152), SITE(52853))); });
if (truthy(({ const bool t84265 = equal(get(q2_45806, NM(152), SITE(52854)), TX(3043)); !t84265 ? Value(t84265) : yes_45807; }))) {
{
(void)({ const Value t84266 = TX(3044); set(d_45808, NM(1621), t84266, SITE(52855)); t84266; });
(void)({ const Value t84267 = made(SHAPE(844), {TX(3045), get(d_45808, NM(152), SITE(52856)), TX(3046), get(D11_45809, NM(2170), SITE(52857)), listed({TX(3047), TX(3048)}), listed({TX(3049), TX(3050)})}); set(s2_45805, NM(244), t84267, SITE(52858)); t84267; });
return undefined;
}
}
if (truthy(({ const bool t84268 = equal(get(q2_45806, NM(152), SITE(52859)), TX(3045)); !t84268 ? Value(t84268) : yes_45807; }))) {
{
Value c2_45810 = ({ const Value t84269[] = {s2_45805, get(d_45808, NM(80), SITE(52860))}; call(own9_45681->v, undefined, t84269, uint32_t(2)); });
(void)({ const Value t84270[] = {s2_45805, get(D11_45809, NM(718), SITE(52861))}; call(cash3_45675->v, undefined, t84270, uint32_t(2)); });
(void)({ const Value t84271[] = {s2_45805, Value((-num(get(D11_45809, NM(718), SITE(52862))))), TX(3051)}; call(pay3_45674->v, undefined, t84271, uint32_t(3)); });
(void)f5622(c2_45810, bodily_45728, OWNED2_45727, FAULTS2_45670);
(void)({ const Value t84273 = ({ const Value t84272[] = {c2_45810}; call(worth3_45707->v, undefined, t84272, uint32_t(1)); }); set(c2_45810, NM(441), t84273, SITE(52863)); t84273; });
(void)({ const Value t84274 = global(NM(50), SITE(52864)); ({ const Value t84275[] = {c2_45810, made(SHAPE(845), {get(D11_45809, NM(1145), SITE(52865)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45810, NM(2008), SITE(52866))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45808, NM(152), SITE(52867)), add(({ const Value t84276[] = {s2_45805}; call(stamp3_45680->v, undefined, t84276, uint32_t(1)); }), Value(1.0)), get(D11_45809, NM(158), SITE(52868))})}; invoke(t84274, NM(55), SITE(52869), t84275, uint32_t(2)); }); });
(void)({ const Value t84279 = ({ const Value t84277 = get(c2_45810, NM(2147), SITE(52870)); ({ const Value t84278[] = {bodily_45728->v}; invoke(t84277, NM(70), SITE(52871), t84278, uint32_t(1)); }); }); set(c2_45810, NM(2147), t84279, SITE(52872)); t84279; });
(void)eraseName(c2_45810, NM(76));
(void)eraseName(get(c2_45810, NM(815), SITE(52873)), NM(2070));
(void)({ const Value t84282 = ({ const Value t84280 = get(s2_45805, NM(2166), SITE(52874)); ({ const Value t84281[] = {Value(function(w5571, "", 1, {c2_45810}, 2))}; invoke(t84280, NM(70), SITE(52875), t84281, uint32_t(1)); }); }); set(s2_45805, NM(2166), t84282, SITE(52876)); t84282; });
(void)({ const Value t84283 = TX(272); set(d_45808, NM(1621), t84283, SITE(52877)); t84283; });
(void)({ const Value t84284[] = {s2_45805, TX(3052), get(D11_45809, NM(6), SITE(52878)), get(D11_45809, NM(91), SITE(52879)), listed({TX(1567), TX(3053), TX(3054)}), Value(6.0), Value(true)}; call(show4_45709->v, undefined, t84284, uint32_t(7)); });
(void)({ const Value t84285[] = {s2_45805, glue({TX(3055), ({ const Value t84286[] = {get(D11_45809, NM(718), SITE(52880))}; call(money2_45700->v, undefined, t84286, uint32_t(1)); }), TX(3056), get(D11_45809, NM(594), SITE(52881)), TX(3057)})}; call(note2_45673->v, undefined, t84285, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45806, NM(152), SITE(52882)), TX(3058))) {
{
(void)({ Value t84287 = get(d_45808, NM(152), SITE(52883)); f5567(s2_45805, t84287, get(d_45808, NM(80), SITE(52884)), own9_45681, makeCar2_45695, between6_45684, pick7_45685, worth3_45707, stamp3_45680, note2_45673, carName2_45690, low9_45699); });
return undefined;
}
}
(void)({ const Value t84288 = TX(3059); set(d_45808, NM(1621), t84288, SITE(52885)); t84288; });
(void)({ const Value t84292 = ({ Value t84291 = add(({ const Value t84289[] = {s2_45805}; call(stamp3_45680->v, undefined, t84289, uint32_t(1)); }), Value(3.0)); add(t84291, Value(std::floor(num(({ const Value t84290[] = {s2_45805, Value(0.0), Value(3.0)}; call(between6_45684->v, undefined, t84290, uint32_t(3)); }))))); }); set(d_45808, NM(81), t84292, SITE(52886)); t84292; });
(void)({ const Value t84293[] = {s2_45805, Value(0.5)}; call(known5_45678->v, undefined, t84293, uint32_t(2)); });
(void)({ const Value t84294[] = {s2_45805, glue({TX(3060), get(D11_45809, NM(594), SITE(52887)), TX(3061)}), TX(3062)}; call(note2_45673->v, undefined, t84294, uint32_t(3)); });
return undefined;
}
Value w5570(const Call& c) { (void)c; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45694 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45675 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45707 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45728 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45709 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45700 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45684 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45678 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45727 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45695 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45685 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45690 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45699 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5570(c[0], c[1], c[2], stamp3_45680, note2_45673, a2_45694, own9_45681, cash3_45675, pay3_45674, worth3_45707, bodily_45728, show4_45709, money2_45700, between6_45684, known5_45678, OWNED2_45727, makeCar2_45695, pick7_45685, carName2_45690, low9_45699, FAULTS2_45670)); }
// start3 171824
Value f5624(Value s2_45954, Value c2_45955, Value e_45956, Box* bodily_45728, Box* OWNED2_45727, Box* FAULTS2_45670) { 
(void)f5622(c2_45955, bodily_45728, OWNED2_45727, FAULTS2_45670);
(void)({ const Value t84673 = ({ const Value t84671 = get(s2_45954, NM(2166), SITE(53305)); ({ const Value t84672[] = {Value(function(w5625, "", 1, {c2_45955}, 2))}; invoke(t84671, NM(70), SITE(53306), t84672, uint32_t(1)); }); }); set(s2_45954, NM(2166), t84673, SITE(53307)); t84673; });
(void)({ const Value t84677 = made(SHAPE(865), {get(e_45956, NM(152), SITE(53308)), e_45956, Value(array()), Value(!!truthy(({ Value t84675; t84675 = ({ const Value t84676 = get(e_45956, NM(391), SITE(53309)); if (t84676.none()) goto L84674; get(t84676, NM(400), SITE(53310)); }); L84674: t84675; }))), Value(array())}); set(c2_45955, NM(692), t84677, SITE(53311)); t84677; });
return undefined;
}
// telling 173153
Value f5677(Value D11_46086) { 
Box* n3_46087 = box();
Box* ctx_46088 = box();
Box* waiting_46090 = box();
Box* CATCH_46091 = box();
Box* TELL_46092 = box();
Box* SPARE2_46093 = box();
Box* FIXED_46094 = box();
Box* begin4_46096 = box();
begin4_46096->v = Value(function(w5680, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_46091), 0), D11_46086, Value(reinterpret_cast<uint64_t>(SPARE2_46093), 0), Value(reinterpret_cast<uint64_t>(TELL_46092), 0), Value(reinterpret_cast<uint64_t>(FIXED_46094), 0)}, 0));
Value answer3_46100 = Value(function(w5681, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_46088), 0), D11_46086, Value(reinterpret_cast<uint64_t>(n3_46087), 0)}, 0));
Value late3_46101 = Value(function(w5682, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_46090), 0), Value(reinterpret_cast<uint64_t>(ctx_46088), 0), D11_46086, Value(reinterpret_cast<uint64_t>(n3_46087), 0)}, 0));
Value week2_46103 = Value(function(w5684, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_46096), 0), Value(reinterpret_cast<uint64_t>(ctx_46088), 0), D11_46086, Value(reinterpret_cast<uint64_t>(CATCH_46091), 0), Value(reinterpret_cast<uint64_t>(SPARE2_46093), 0), Value(reinterpret_cast<uint64_t>(TELL_46092), 0), Value(reinterpret_cast<uint64_t>(FIXED_46094), 0), Value(reinterpret_cast<uint64_t>(n3_46087), 0)}, 0));
Value hear2_46104 = Value(function(w5685, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_46088), 0), Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 0));
Value bark2_46106 = Value(function(w5688, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_46088), 0), Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 0));
Value known5_46107 = Value(function(w5694, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_46088), 0), Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 0));
n3_46087->v = Value(function(w5696, "n3", 1, {D11_46086}, 2));
ctx_46088->v = Value(function(w5697, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 2));
Value run9_46089 = Value(function(w5701, "run9", 1, {}, 2));
waiting_46090->v = Value(function(w5702, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_46087), 0), Value(reinterpret_cast<uint64_t>(ctx_46088), 0), D11_46086}, 2));
CATCH_46091->v = Value(14.0); TELL_46092->v = listed({TX(3241), TX(3242), TX(3243), TX(3244), TX(3245)}); SPARE2_46093->v = listed({TX(3246), TX(600), TX(3247), TX(3025), TX(3248), TX(3249), TX(3250), TX(2681), TX(3251)}); FIXED_46094->v = made(SHAPE(877), {Value(5.0), Value(15.0)});
Value text2_46097 = Value(function(w5704, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_46088), 0), run9_46089, Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 2));
Value scene3_46098 = Value(function(w5705, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_46088), 0), text2_46097, Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086, run9_46089}, 2));
Value after_46099 = Value(function(w5707, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_46088), 0), Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 2));
Value heard_46105 = Value(function(w5708, "heard", 1, {}, 2));
Value TRIPS_46108 = listed({listed({TX(49), TX(600)}), listed({TX(48), TX(531)}), listed({TX(487), TX(56)}), listed({TX(527), TX(47)})});
Value away3_46109 = Value(function(w5710, "away3", 2, {D11_46086, TRIPS_46108}, 2));
Value x__46110 = made(SHAPE(878), {n3_46087->v, waiting_46090->v, text2_46097, scene3_46098, after_46099, answer3_46100, late3_46101, week2_46103, begin4_46096->v, hear2_46104, heard_46105, bark2_46106, known5_46107, away3_46109, Value(function(w5711, "short", 1, {}, 2)), Value(function(w5712, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 2)), Value(function(w5713, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 2)), Value(function(w5714, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_46088), 0), Value(reinterpret_cast<uint64_t>(n3_46087), 0), D11_46086}, 2)), ctx_46088->v});
return x__46110;
}
// function 174188
Value w5801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46559 = c.fn->held_()[0];  Value i2_46568 = c[0]; 
return Value((((equal(get(element(G.CARS6_5767, i2_46568), NM(83), SITE(54720)), TX(2744)) && less(get(element(G.CARS6_5767, i2_46568), NM(2261), SITE(54721)), Value(15000.0), 1)) && ({ Value t86246 = get(element(G.CARS6_5767, i2_46568), NM(2178), SITE(54722)); less(t86246, add(({ const Value t86245[] = {s2_46559}; call(G.tier_5926, undefined, t86245, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t86247 = get(s2_46559, NM(1516), SITE(54723)); ({ const Value t86248[] = {Value(function(w5802, "", 1, {i2_46568}, 2))}; invoke(t86247, NM(73), SITE(54724), t86248, uint32_t(1)); }); }))));
}
// pairOff 175819
Value f5907(Value s2_46917, Value e_46918, Value x_46919, Value y_46920) { Globals& G = *now_; 

return (truthy(get(({ const Value t87524[] = {f5908(x_46919, e_46918, s2_46917), f5908(y_46920, e_46918, s2_46917), made(SHAPE(953), {get(e_46918, NM(2305), SITE(55921)), get(e_46918, NM(211), SITE(55922))})}; call(G.decide_8310, undefined, t87524, uint32_t(3)); }), NM(154), SITE(55923))) ? x_46919 : y_46920);
}
// nextRun 175856
Value f5918(Value s2_46950) { Globals& G = *now_; 
Value e_46951 = get(s2_46950, NM(2255), SITE(56053));
if ((!truthy(e_46951) || !equal(get(e_46951, NM(1913), SITE(56054)), TX(969)))) {
return null;
}
Value car3_46952 = ({ const Value t87636[] = {s2_46950}; call(G.carOf2_5967, undefined, t87636, uint32_t(1)); }); Value race2_46953 = ({ const bool t87637 = equal(get(e_46951, NM(1230), SITE(56055)), TX(3356)); !t87637 ? Value(t87637) : get(e_46951, NM(2347), SITE(56056)); }); Value t_46954 = (truthy(race2_46953) ? get(e_46951, NM(2211), SITE(56057)) : null); double w_46955 = (truthy(({ const Value t87639 = race2_46953; !truthy(t87639) ? t87639 : get(e_46951, NM(2305), SITE(56060)); })) ? ({ Value t87638 = get(e_46951, NM(2306), SITE(56058)); Jmax(num(t87638), num(get(t_46954, NM(2306), SITE(56059)))); }) : 0.0);
return ({ Obj* t87640 = object(23); t87640->put(NM(83), get(e_46951, NM(83), SITE(56061))); t87640->put(NM(502), ({ const Value t87641[] = {s2_46950}; call(G.dayOf3_6001, undefined, t87641, uint32_t(1)); })); t87640->put(NM(1145), made(SHAPE(960), {({ const Value t87642 = get(e_46951, NM(1580), SITE(56062)); truthy(t87642) ? t87642 : TX(2); }), ({ const Value t87643 = get(e_46951, NM(1903), SITE(56063)); truthy(t87643) ? t87643 : (truthy(get(e_46951, NM(1580), SITE(56067))) ? null : (equal(get(e_46951, NM(83), SITE(56066)), TX(3552)) ? TX(3654) : (equal(get(e_46951, NM(83), SITE(56065)), TX(3581)) ? (equal(get(e_46951, NM(221), SITE(56064)), TX(3606)) ? TX(2217) : TX(3654)) : TX(3336)))); })})); copyInto(t87640, (truthy(({ const Value t87644[] = {s2_46950, e_46951, get(e_46951, NM(1458), SITE(56068))}; call(G.flat10_5861, undefined, t87644, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87640->put(NM(425), (((!truthy(get(e_46951, NM(1580), SITE(56071))) && !truthy(get(e_46951, NM(1903), SITE(56072)))) && !truthy(({ const Value t87648 = listed({TX(3552), TX(3581)}); ({ const Value t87649[] = {get(e_46951, NM(83), SITE(56073))}; invoke(t87648, NM(443), SITE(56074), t87649, uint32_t(1)); }); }))) ? ({ const Value t87645 = G.TALE_6025; ({ const Value t87646[] = {s2_46950, made(SHAPE(961), {({ const Value t87647[] = {s2_46950}; call(G.dayOf3_6001, undefined, t87647, uint32_t(1)); }), (truthy(race2_46953) ? get(e_46951, NM(2347), SITE(56069)) : TX(2))})}; invoke(t87645, NM(2219), SITE(56070), t87646, uint32_t(2)); }); }) : TX(2))); t87640->put(NM(544), ({ Obj* t87650 = object(5); copyInto(t87650, ({ const Value t87651[] = {e_46951}; call(G.skyAt_5962, undefined, t87651, uint32_t(1)); })); t87650->put(NM(502), ({ const Value t87652[] = {get(s2_46950, NM(2136), SITE(56075)), ({ const Value t87655 = ({ Value t87654 = made(SHAPE(962), {Value(4.0), Value(5.0), Value(6.0)}); element(t87654, ({ const Value t87653[] = {s2_46950}; call(G.dayOf3_6001, undefined, t87653, uint32_t(1)); })); }); truthy(t87655) ? t87655 : Value(0.0); })}; call(G.yearDay_5698, undefined, t87652, uint32_t(2)); })); t87650->put(NM(516), ({ const Value t87656[] = {s2_46950}; call(G.landSeed_5963, undefined, t87656, uint32_t(1)); })); t87650->put(NM(1134), Value(std::floor((num(({ const Value t87657[] = {({ const Value t87658 = get(s2_46950, NM(516), SITE(56076)); truthy(t87658) ? t87658 : Value(1.0); }), ({ const Value t87659[] = {s2_46950}; call(G.stamp2_5870, undefined, t87659, uint32_t(1)); }), lengthOf(get(e_46951, NM(221), SITE(56077)), SITE(56078)), Value(5.0)}; call(G.hash_268, undefined, t87657, uint32_t(4)); })) * 1000000.0)))); t87650->put(NM(81), Value(1.0)); Value{t87650}; })); t87640->put(NM(2369), Value(!!truthy(get(e_46951, NM(729), SITE(56079))))); t87640->put(NM(2276), Value(({ Value t87663 = ({ const Value t87660[] = {get(car3_46952, NM(532), SITE(56080)), get(e_46951, NM(1458), SITE(56081)), ({ const Value t87661[] = {e_46951}; call(G.groundOf_5857, undefined, t87661, uint32_t(1)); })}; call(G.over22_5856, undefined, t87660, uint32_t(3)); }); (num(t87663) * num(({ const Value t87662[] = {s2_46950, e_46951, get(car3_46952, NM(532), SITE(56082)), get(e_46951, NM(1458), SITE(56083))}; call(G.flatK_5862, undefined, t87662, uint32_t(4)); }))); }))); t87640->put(NM(1230), get(e_46951, NM(1230), SITE(56084))); t87640->put(NM(1458), get(e_46951, NM(1458), SITE(56085))); t87640->put(NM(500), (truthy(get(e_46951, NM(1895), SITE(56086))) ? TX(3655) : TX(1108))); t87640->put(NM(1146), f5909(s2_46950, car3_46952)); t87640->put(NM(2306), (truthy(({ const Value t87664 = get(e_46951, NM(2305), SITE(56088)); !truthy(t87664) ? t87664 : race2_46953; })) ? get(e_46951, NM(2306), SITE(56087)) : null)); t87640->put(NM(677), get(s2_46950, NM(677), SITE(56089))); t87640->put(NM(177), Value(!truthy(lengthOf(get(e_46951, NM(2104), SITE(56090)), SITE(56091))))); t87640->put(NM(2370), Value((truthy(get(e_46951, NM(1445), SITE(56093))) ? (truthy(get(e_46951, NM(2355), SITE(56092))) ? 30.0 : 12.0) : 45.0))); t87640->put(NM(2371), Value(!truthy(get(e_46951, NM(2349), SITE(56094))))); t87640->put(NM(467), f5913(s2_46950)); t87640->put(NM(2305), get(e_46951, NM(2305), SITE(56095))); t87640->put(NM(211), Value(!!truthy(get(e_46951, NM(211), SITE(56096))))); t87640->put(NM(1143), get(e_46951, NM(1143), SITE(56097))); t87640->put(NM(859), (truthy(race2_46953) ? made(SHAPE(963), {({ const Value t87665[] = {Value((truthy(get(e_46951, NM(2305), SITE(56100))) ? (w_46955 - num(get(e_46951, NM(2306), SITE(56098)))) : Jmax(0.0, (-num(get(e_46951, NM(1143), SITE(56099)))))))}; call(G.r2_5753, undefined, t87665, uint32_t(1)); }), ({ const Value t87666[] = {Value((truthy(get(e_46951, NM(2305), SITE(56103))) ? (w_46955 - num(get(t_46954, NM(2306), SITE(56101)))) : Jmax(0.0, num(get(e_46951, NM(1143), SITE(56102))))))}; call(G.r2_5753, undefined, t87666, uint32_t(1)); })}) : made(SHAPE(963), {Value(0.0), Value(0.0)}))); t87640->put(NM(2211), (truthy(race2_46953) ? made(SHAPE(964), {get(e_46951, NM(2347), SITE(56104)), (truthy(get(e_46951, NM(2035), SITE(56107))) ? ({ const Value t87667[] = {get(e_46951, NM(2035), SITE(56105))}; call(G.carName_5773, undefined, t87667, uint32_t(1)); }) : ({ const Value t87668[] = {s2_46950, get(e_46951, NM(2347), SITE(56106))}; call(G.nameOf2_5876, undefined, t87668, uint32_t(2)); })), get(t_46954, NM(532), SITE(56108)), get(t_46954, NM(1600), SITE(56109)), get(t_46954, NM(2105), SITE(56110)), get(t_46954, NM(2306), SITE(56111)), (truthy(get(t_46954, NM(2105), SITE(56120))) ? ({ const Value t87669[] = {Value(({ double t87677 = ({ double t87675 = ({ Value t87672 = get(t_46954, NM(2105), SITE(56112)); (num(t87672) / num(({ Value t87671 = get(({ Value t87670 = G.T5_5772; element(t87670, get(t_46954, NM(532), SITE(56113))); }), NM(2022), SITE(56114)); element(t87671, get(e_46951, NM(1458), SITE(56115))); }))); }); (t87675 / num(({ const Value t87673[] = {get(t_46954, NM(532), SITE(56116)), get(e_46951, NM(1458), SITE(56117)), ({ const Value t87674[] = {e_46951}; call(G.groundOf_5857, undefined, t87674, uint32_t(1)); })}; call(G.over22_5856, undefined, t87673, uint32_t(3)); }))); }); (t87677 / num(({ const Value t87676[] = {s2_46950, e_46951, get(t_46954, NM(532), SITE(56118)), get(e_46951, NM(1458), SITE(56119))}; call(G.flatK_5862, undefined, t87676, uint32_t(4)); }))); }))}; call(G.r3_5754, undefined, t87669, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87640}; });
}
// endWeek 176351
Value f5947(Value s2_47109) { Globals& G = *now_; 
if ((!truthy(get(s2_47109, NM(2285), SITE(56966))) && (Jmod(num(get(s2_47109, NM(2136), SITE(56967))), 2.0) == 0.0))) {
for (Walk t88458(({ const Value t88459 = global(NM(50), SITE(56968)); ({ const Value t88460[] = {G.CLASSES_5803}; invoke(t88459, NM(112), SITE(56969), t88460, uint32_t(1)); }); })); t88458.next();) { Value c2_47110 = t88458.now();
{
Value w_47111 = f5795(s2_47109, c2_47110);
if (truthy(({ const Value t88464 = ({ const bool t88462 = equal(c2_47110, ({ const Value t88461[] = {s2_47109}; call(G.classFor_5932, undefined, t88461, uint32_t(1)); })); !t88462 ? Value(t88462) : lengthOf(get(s2_47109, NM(1516), SITE(56970)), SITE(56971)); }); !truthy(t88464) ? t88464 : ({ const Value t88463[] = {s2_47109, Value(0.4)}; call(G.hit_5763, undefined, t88463, uint32_t(2)); }); }))) {
(void)({ const Value t88465[] = {s2_47109, glue({TX(3878), ({ const Value t88466[] = {s2_47109, w_47111}; call(G.nameOf2_5876, undefined, t88466, uint32_t(2)); }), TX(3879), get(element(G.CLASSES_5803, c2_47110), NM(91), SITE(56972)), TX(2884)})}; call(G.note_5833, undefined, t88465, uint32_t(2)); });
}
}
}
}
(void)({ Value t88470 = get(s2_47109, NM(2158), SITE(56975)); ({ const Value t88469 = ({ const Value t88467[] = {Value((num(({ const Value t88468 = get(get(s2_47109, NM(2158), SITE(56973)), NM(1596), SITE(56974)); truthy(t88468) ? t88468 : Value(0.0); })) * 0.88))}; call(G.r2_5753, undefined, t88467, uint32_t(1)); }); set(t88470, NM(1596), t88469, SITE(56976)); t88469; }); });
(void)({ const Value t88471 = null; set(s2_47109, NM(2103), t88471, SITE(56977)); t88471; });
if (truthy(get(s2_47109, NM(2190), SITE(56978)))) {
{
double v_47112 = ({ Value t88473 = get(get(s2_47109, NM(2190), SITE(56979)), NM(12), SITE(56980)); Jmin(num(t88473), num(({ const Value t88472[] = {get(s2_47109, NM(2190), SITE(56981))}; call(G.weekly_5958, undefined, t88472, uint32_t(1)); }))); });
(void)({ const Value t88474 = get(s2_47109, NM(2190), SITE(56982)); const Value t88476 = get(t88474, NM(12), SITE(56983)); const double t88477 = (num(t88476) - v_47112); set(t88474, NM(12), Value(t88477), SITE(56984)); t88477; });
(void)f5776(s2_47109, Value((-v_47112)), TX(3354));
if (less(get(get(s2_47109, NM(2190), SITE(56985)), NM(12), SITE(56986)), Value(0.0), 2)) {
{
(void)({ const Value t88478 = null; set(s2_47109, NM(2190), t88478, SITE(56987)); t88478; });
(void)({ const Value t88479[] = {s2_47109, TX(3880), TX(3062)}; call(G.note_5833, undefined, t88479, uint32_t(3)); });
}
}
}
}
{
Value n3_47113 = lengthOf(({ const Value t88480 = get(s2_47109, NM(1516), SITE(56988)); ({ const Value t88481[] = {Value(function(w5948, "", 1, {}, 2))}; invoke(t88480, NM(70), SITE(56989), t88481, uint32_t(1)); }); }), SITE(56990));
if (less(n3_47113, Value(1.0), 1)) {
(void)f5776(s2_47109, Value(((-20.0) * (num(n3_47113) - 1.0))), TX(3881));
}
}
(void)({ const Value t88482[] = {s2_47109, Value((less(get(s2_47109, NM(91), SITE(56991)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5837, undefined, t88482, uint32_t(2)); });
for (Keys t88483(get(s2_47109, NM(2181), SITE(56992))); t88483.next();) { Value id_47115 = t88483.now();
{
Value m3_47116 = element(get(s2_47109, NM(2181), SITE(56993)), id_47115); Value r4_47117 = element(G.RIVALS_5820, id_47115);
(void)({ const double t88486 = ({ Value t88485 = get(r4_47117, NM(2248), SITE(56994)); Jmin(num(t88485), num(({ Value t88484 = get(m3_47116, NM(2248), SITE(56995)); add(t88484, Value((num(get(r4_47117, NM(2248), SITE(56996))) * 0.08))); }))); }); set(m3_47116, NM(2248), Value(t88486), SITE(56997)); t88486; });
double p_47118 = (equal(id_47115, TX(2650)) ? 0.1 : ((equal(id_47115, TX(3882)) || equal(id_47115, TX(3496))) ? 0.05 : 0.018));
if (truthy(({ const Value t88493 = ({ const bool t88490 = ({ Value t88488 = get(m3_47116, NM(143), SITE(56998)); less(t88488, ({ const Value t88487[] = {s2_47109}; call(G.stamp2_5870, undefined, t88487, uint32_t(1)); }), 2); }); !t88490 ? Value(t88490) : ({ const Value t88489[] = {s2_47109, Value(p_47118)}; call(G.hit_5763, undefined, t88489, uint32_t(2)); }); }); !truthy(t88493) ? t88493 : Value(!truthy(({ const Value t88491 = G.TALE_6025; ({ const Value t88492[] = {s2_47109, id_47115}; invoke(t88491, NM(2218), SITE(56999), t88492, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t88496 = ({ Value t88495 = add(({ const Value t88494[] = {s2_47109}; call(G.stamp2_5870, undefined, t88494, uint32_t(1)); }), Value(1.0)); add(t88495, Value(std::floor((f5764(s2_47109) * 3.0)))); }); set(m3_47116, NM(143), t88496, SITE(57000)); t88496; });
if (truthy(({ const bool t88499 = less(({ Value t88497 = get(m3_47116, NM(4), SITE(57001)); add(t88497, get(m3_47116, NM(117), SITE(57002))); }), Value(0.0), 1); !t88499 ? Value(t88499) : ({ const Value t88498[] = {s2_47109, Value(0.5)}; call(G.hit_5763, undefined, t88498, uint32_t(2)); }); }))) {
(void)({ const Value t88500[] = {s2_47109, ({ const Value t88501[] = {s2_47109, TX(3883), listed({glue({get(r4_47117, NM(126), SITE(57003)), TX(3410), ({ const Value t88502[] = {get(r4_47117, NM(532), SITE(57004))}; call(G.carName_5773, undefined, t88502, uint32_t(1)); }), TX(3884)}), glue({TX(3885), get(r4_47117, NM(126), SITE(57005)), TX(3886)}), glue({get(r4_47117, NM(126), SITE(57006)), TX(3887), ({ const Value t88503[] = {get(r4_47117, NM(532), SITE(57007))}; call(G.carName_5773, undefined, t88503, uint32_t(1)); }), TX(3888)})})}; call(G.say3_5765, undefined, t88501, uint32_t(3)); })}; call(G.note_5833, undefined, t88500, uint32_t(2)); });
}
}
}
}
}
for (Walk t88504(({ Arr* t88505 = array(1); spread(t88505, get(s2_47109, NM(1516), SITE(57008))); Value{t88505}; })); t88504.next();) { Value c2_47119 = t88504.now();
if (truthy(({ const Value t88508 = get(c2_47119, NM(2189), SITE(57009)); !truthy(t88508) ? t88508 : Value(({ Value t88507 = get(c2_47119, NM(2189), SITE(57010)); less(t88507, ({ const Value t88506[] = {s2_47109}; call(G.stamp2_5870, undefined, t88506, uint32_t(1)); }), 2); })); }))) {
{
Value v_47120 = ({ const Value t88509[] = {c2_47119, ({ Arr* t88510 = array(2); t88510->push(s2_47109); spread(t88510, ({ const Value t88511[] = {c2_47119}; call(G.advert_5895, undefined, t88511, uint32_t(1)); })); const Value t88510r = call(G.between5_5762, undefined, t88510->a, uint32_t(t88510->n)); keep(t88510); t88510r; })}; call(G.ofWorth_5896, undefined, t88509, uint32_t(2)); });
(void)f5776(s2_47109, v_47120, TX(3573));
(void)({ const Value t88514 = ({ const Value t88512 = get(s2_47109, NM(1516), SITE(57011)); ({ const Value t88513[] = {Value(function(w5949, "", 1, {c2_47119}, 2))}; invoke(t88512, NM(70), SITE(57012), t88513, uint32_t(1)); }); }); set(s2_47109, NM(1516), t88514, SITE(57013)); t88514; });
(void)({ const Value t88515[] = {s2_47109, ({ const Value t88516[] = {s2_47109, TX(3889), listed({glue({TX(3213), ({ const Value t88517[] = {get(c2_47119, NM(532), SITE(57014))}; call(G.the_5777, undefined, t88517, uint32_t(1)); }), TX(3449), ({ const Value t88518[] = {v_47120}; call(G.money_5756, undefined, t88518, uint32_t(1)); }), TX(3890)}), glue({({ const Value t88519[] = {get(c2_47119, NM(532), SITE(57015))}; call(G.The_5778, undefined, t88519, uint32_t(1)); }), TX(3891), ({ const Value t88520[] = {v_47120}; call(G.money_5756, undefined, t88520, uint32_t(1)); }), TX(3892)}), glue({({ const Value t88521[] = {v_47120}; call(G.money_5756, undefined, t88521, uint32_t(1)); }), TX(3449), ({ const Value t88522[] = {get(c2_47119, NM(532), SITE(57016))}; call(G.the_5777, undefined, t88522, uint32_t(1)); }), TX(3893)})})}; call(G.say3_5765, undefined, t88516, uint32_t(3)); })}; call(G.note_5833, undefined, t88515, uint32_t(2)); });
}
}
}
(void)f5855(s2_47109, TX(3167), undefined);
(void)({ const Value t88523 = G.W8_6022; ({ const Value t88524[] = {s2_47109}; invoke(t88523, NM(1771), SITE(57017), t88524, uint32_t(1)); }); });
(void)({ const Value t88525 = G.TALE_6025; ({ const Value t88526[] = {s2_47109}; invoke(t88525, NM(1771), SITE(57018), t88526, uint32_t(1)); }); });
(void)({ const Value t88527 = null; set(s2_47109, NM(244), t88527, SITE(57019)); t88527; });
if (({ Value t88528 = get(s2_47109, NM(2136), SITE(57020)); less(t88528, Value(G.WEEKS_5750), 3); })) {
{
(void)f5950(s2_47109);
return undefined;
}
}
({ const Value t88529 = s2_47109; const Value t88531 = get(t88529, NM(2136), SITE(57021)); const double t88532 = (num(t88531) + 1.0); set(t88529, NM(2136), Value(t88532), SITE(57022)); t88532; });
(void)f5835(s2_47109);
return undefined;
}
// swap4 176519
Value f5964(Value c2_47158) { Globals& G = *now_; 
if ((!truthy(c2_47158) || !truthy(({ const Value t88719 = G.GONE2_5151; ({ const Value t88720[] = {get(c2_47158, NM(532), SITE(57210))}; invoke(t88719, NM(84), SITE(57211), t88720, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88721 = 14.0; set(c2_47158, NM(532), Value(t88721), SITE(57212)); t88721; });
for (Walk t88722(listed({TX(3010), TX(3011), TX(3012), TX(2559), TX(2592)})); t88722.next();) { Value k_47159 = t88722.now();
(void)eraseAt(c2_47158, k_47159);
}
(void)({ const Value t88723 = Value(array()); set(c2_47158, NM(2104), t88723, SITE(57213)); t88723; });
(void)({ const double t88724 = 1.0; set(c2_47158, NM(2155), Value(t88724), SITE(57214)); t88724; });
return undefined;
}
Value w5964(const Call& c) { (void)c;  return Value(f5964(c[0])); }
// function 177554
Value w6031(const Call& c) { (void)c;     Value p2_47375 = c[0]; 
return ({ const Value t89393 = p2_47375; ({ const Value t89394[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4088), Value(0.0)}; invoke(t89393, NM(61), SITE(57725), t89394, uint32_t(6)); }); });
}
// function 178637
Value w6129(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47720 = c[0]; 
(void)({ const Value t90095 = p2_47720; ({ const Value t90096[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90095, NM(239), SITE(58197), t90096, uint32_t(3)); }); });
(void)({ const Value t90097[] = {p2_47720, Value(0.16), Value(0.4)}; call(G.jack_2443, undefined, t90097, uint32_t(3)); });
(void)({ const Value t90098[] = {p2_47720, Value(0.16)}; call(G.wood3_6095, undefined, t90098, uint32_t(2)); });
return undefined;
}
// box10 179530
Value f6218(Value c2_48002, Value what_48003) { Globals& G = *now_; 
const Value t90765 = c2_48002; needObject(t90765); Value G23_48004 = get(t90765, NM(678), SITE(58549)); double up6_48005 = 1.62; Value X_48006 = ({ const Value t90766[] = {get(G23_48004, NM(488), SITE(58550)), Value((num(get(G23_48004, NM(186), SITE(58551))) - 1.3)), add(get(G23_48004, NM(186), SITE(58552)), Value(1.3))}; call(G.clamp49_6100, undefined, t90766, uint32_t(3)); }); double y02_48007 = (num(add(Value(up6_48005), get(G23_48004, NM(813), SITE(58553)))) - 0.03); double y12_48008 = 1.0; Value mx_48009 = add(X_48006, Value((({ Value t90767 = get(G23_48004, NM(488), SITE(58554)); less(t90767, get(G23_48004, NM(186), SITE(58555)), 1); }) ? (-0.62) : 0.62))); double dir_48010 = Jsign((num(X_48006) - num(mx_48009))); bool clu_48011 = equal(what_48003, TX(3007));
return made(SHAPE(1005), {what_48003, listed({X_48006, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3160), what_48003})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.86), TX(4243), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(622)}), listed({Value(3.92), TX(622)}), listed({Value(4.27), TX(4242)})}), Value(function(w6219, "at", 1, {Value(y02_48007), Value(y12_48008), mx_48009, Value(dir_48010), X_48006, Value(up6_48005), G23_48004, Value(clu_48011)}, 0))});
}
// sink 182090
Value f6422(Value t_48653, double dead2_48648) { Globals& G = *now_; 
return ({ const Value t92715[] = {Value((-0.05)), Value(G.CHIN_6263), Value(Jpow(num(({ const Value t92716[] = {Value((((num(t_48653) - dead2_48648) + 0.2) / 1.1))}; call(G.clamp52_6238, undefined, t92716, uint32_t(1)); })), 2.0))}; call(G.mix24_6237, undefined, t92715, uint32_t(3)); });
}
// at 182113
Value w6429(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48670 = c.fn->held_()[0]; const bool v_48669 = truthy(c.fn->held_()[1]); const Value d_48666 = c.fn->held_()[2]; const Value G23_48668 = c.fn->held_()[3];  Value t_48674 = c[0]; 
Value y_48675 = ({ Value t92741 = listed({listed({Value(0.0), X_48670, TX(509)}), listed({Value(1.4), X_48670, (v_48669 ? TX(1567) : TX(1386))}), listed({Value(4.6), X_48670, TX(1446)})}); f6117(t_48674, TX(3155), t92741, made(SHAPE(273), {Value((-1.0))})); }); Value m3_48676 = ({ Value t92742 = listed({listed({Value(0.0), add(X_48670, Value(0.85)), TX(1400)})}); f6117(t_48674, TX(3161), t92742, made(SHAPE(273), {Value((-1.0))})); });
(void)({ const Value t92743 = made(SHAPE(1065), {Value(((less(t_48674, Value(3.0), 1) && less(t_48674, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48674) * 4.0)))) : 0.0))}); set(m3_48676, NM(892), t92743, SITE(59615)); t92743; });
if ((equal(get(d_48666, NM(152), SITE(59616)), TX(2748)) || equal(get(d_48666, NM(152), SITE(59617)), TX(4700)))) {
return ({ Obj* t92744 = object(4); t92744->put(NM(2428), null); t92744->put(NM(2426), listed({m3_48676, y_48675})); copyInto(t92744, ({ const Value t92745[] = {d_48666, G23_48668, t_48674, Value(equal(get(d_48666, NM(152), SITE(59618)), TX(4700)))}; call(G.dead_6270, undefined, t92745, uint32_t(4)); })); t92744->put(NM(1180), Value(function(w6430, "fx", 2, {d_48666, G23_48668, t_48674}, 2))); Value{t92744}; });
}
return made(SHAPE(1066), {null, listed({m3_48676, y_48675}), ({ Obj* t92746 = object(4); t92746->put(NM(164), Value((v_48669 ? 1.0 : 0.0))); t92746->put(NM(294), Value(!v_48669)); copyInto(t92746, (v_48669 ? Value(object()) : ({ const Value t92747[] = {d_48666}; call(G.lying4_6265, undefined, t92747, uint32_t(1)); }))); t92746->put(NM(2450), Value((v_48669 ? 0.0 : (0.012 * std::sin((num(t_48674) * 34.0)))))); Value{t92746}; }), listed({({ const Value t92748[] = {d_48666, G23_48668, Value(G.CHIN_6263)}; call(G.ghost_6267, undefined, t92748, uint32_t(3)); })}), listed({Value(function(w6431, "", 1, {Value(v_48669), G23_48668, t_48674}, 2))})});
}
// fx 182116
Value w6430(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48666 = c.fn->held_()[0]; const Value G23_48668 = c.fn->held_()[1]; const Value t_48674 = c.fn->held_()[2];  Value x_48677 = c[0]; Value V5_48678 = c[1]; 
if (equal(get(d_48666, NM(152), SITE(59619)), TX(2748))) {
(void)({ const Value t92749[] = {x_48677, V5_48678, G23_48668, t_48674, Value(0.5)}; call(G.fumes2_6275, undefined, t92749, uint32_t(5)); });
}
return undefined;
}
// function 182119
Value w6431(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48669 = truthy(c.fn->held_()[0]); const Value G23_48668 = c.fn->held_()[1]; const Value t_48674 = c.fn->held_()[2];  Value p_48679 = c[0]; 
if (v_48669) {
(void)({ const Value t92750[] = {p_48679, Value((num(get(G23_48668, NM(2149), SITE(59620))) - 0.52)), ({ const Value t92751[] = {t_48674, Value(0.3), Value(4.0)}; call(G.S37_6242, undefined, t92751, uint32_t(3)); }), t_48674}; call(G.glitter_6273, undefined, t92750, uint32_t(4)); });
}
return undefined;
}
// view 182188
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48754 = c.fn->held_()[0]; const Value end2_48761 = c.fn->held_()[1]; const Value G23_48755 = c.fn->held_()[2];  Value t_48764 = c[0]; 
return listed({({ const Value t92855[] = {Value((num(get(P15_48754, NM(186), SITE(59681))) - 1.7)), Value((num(add(end2_48761, get(G23_48755, NM(166), SITE(59682)))) / 2.0)), ({ const Value t92856[] = {t_48764, Value(3.4), Value(5.4)}; call(G.S37_6242, undefined, t92856, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92855, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// at 182216
Value w6468(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48787 = num(c.fn->held_()[0]); const Value d_48791 = c.fn->held_()[1]; const Value P15_48785 = c.fn->held_()[2]; const Value G23_48786 = c.fn->held_()[3];  Value t_48795 = c[0]; 
Value dx_48796 = f6466(t_48795, hit3_48787); double push_48797 = ({ Value t92922 = ({ const Value t92920[] = {t_48795, Value(hit3_48787), Value((hit3_48787 + 0.3))}; call(G.S37_6242, undefined, t92920, uint32_t(3)); }); (num(t92922) * (1.0 - (0.25 * num(({ const Value t92921[] = {t_48795, Value((hit3_48787 + 0.3)), Value((hit3_48787 + 0.8))}; call(G.S37_6242, undefined, t92921, uint32_t(3)); }))))); }); Value M7_48798 = ({ const Value t92925 = listed({({ const Value t92923 = d_48791; ({ const Value t92924[] = {t_48795}; invoke(t92923, NM(81), SITE(59734), t92924, uint32_t(1)); }); })}); ({ const Value t92926[] = {global(NM(332), SITE(59735))}; invoke(t92925, NM(70), SITE(59736), t92926, uint32_t(1)); }); });
if (truthy(element(M7_48798, 0.0))) {
{
if ((({ Value t92927 = get(element(M7_48798, 0.0), NM(784), SITE(59737)); equal(t92927, ({ 0.0; undefined; })); }) && less(t_48795, Value(8.0), 0))) {
(void)({ const Value t92928 = TX(1404); set(element(M7_48798, 0.0), NM(84), t92928, SITE(59738)); t92928; });
(void)({ const Value t92929 = TX(4724); set(element(M7_48798, 0.0), NM(792), t92929, SITE(59739)); t92929; });
}
}
}
Value a2_48799 = ({ Value t92930 = listed({listed({Value(0.0), add(get(P15_48785, NM(526), SITE(59740)), Value(0.5)), TX(509)}), listed({Value(4.4), add(get(P15_48785, NM(526), SITE(59741)), Value(0.5)), TX(509)}), listed({Value(6.6), add(get(P15_48785, NM(186), SITE(59742)), Value(0.9)), TX(1238)}), listed({Value(9.0), add(get(P15_48785, NM(186), SITE(59743)), Value(0.9)), TX(1239)}), listed({Value(10.4), add(get(P15_48785, NM(186), SITE(59744)), Value(0.4)), TX(1238)})}); f6117(t_48795, TX(2776), t92930, made(SHAPE(273), {Value((-1.0))})); }); Value b_48800 = ({ Value t92931 = listed({listed({Value(0.0), add(get(P15_48785, NM(526), SITE(59745)), Value(1.2)), TX(509)}), listed({Value(5.0), add(get(P15_48785, NM(526), SITE(59746)), Value(1.2)), TX(509)}), listed({Value(7.4), add(get(P15_48785, NM(186), SITE(59747)), Value(2.0)), TX(1572)}), listed({Value(10.0), add(get(P15_48785, NM(186), SITE(59748)), Value(2.0)), TX(1239)})}); f6117(t_48795, TX(4725), t92931, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48801 = ({ Value t92932 = listed({listed({Value(0.0), Value((num(get(P15_48785, NM(12), SITE(59749))) - 0.6)), TX(509)}), listed({Value(6.2), Value((num(get(P15_48785, NM(12), SITE(59750))) - 0.6)), TX(509)}), listed({Value(7.4), add(get(P15_48785, NM(117), SITE(59751)), Value(0.35)), TX(1213)}), listed({Value(8.9), add(get(P15_48785, NM(117), SITE(59752)), Value(0.35)), TX(1238)}), listed({Value(9.8), add(get(P15_48785, NM(117), SITE(59753)), Value(0.35)), TX(1446)}), listed({Value(10.6), add(get(P15_48785, NM(117), SITE(59754)), Value(0.35)), TX(1213)})}); f6117(t_48795, TX(3052), t92932, made(SHAPE(273), {Value(1.0)})); });
if (less(t_48795, Value(10.2), 1)) {
(void)({ const double t92933 = 1.0; set(r4_48801, NM(286), Value(t92933), SITE(59755)); t92933; });
}
if ((({ Value t92934 = get(r4_48801, NM(784), SITE(59756)); equal(t92934, ({ 0.0; undefined; })); }) || less(t_48795, Value(6.3), 1))) {
(void)({ const Value t92935 = TX(3052); set(r4_48801, NM(256), t92935, SITE(59757)); t92935; });
}
return made(SHAPE(1081), {made(SHAPE(1082), {dx_48796, Value((num(dx_48796) / 0.33)), Value((num(dx_48796) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92937 = ({ Arr* t92936 = array(4); spread(t92936, M7_48798); t92936->push(a2_48799); t92936->push(b_48800); t92936->push(r4_48801); Value{t92936}; }); ({ const Value t92938[] = {Value(function(w6469, "", 1, {P15_48785}, 2))}; invoke(t92937, NM(70), SITE(59758), t92938, uint32_t(1)); }); }), listed({Value(function(w6470, "", 1, {P15_48785, Value(push_48797)}, 2))}), listed({Value(function(w6471, "", 1, {P15_48785, Value(push_48797), t_48795}, 2))}), Value(function(w6474, "fx", 2, {Value(hit3_48787), t_48795, G23_48786, P15_48785}, 2))});
}
// fx 182228
Value w6474(const Call& c) { (void)c;   const double hit3_48787 = num(c.fn->held_()[0]); const Value t_48795 = c.fn->held_()[1]; const Value G23_48786 = c.fn->held_()[2]; const Value P15_48785 = c.fn->held_()[3];  Value x__48807 = c[0]; Value V5_48808 = c[1]; 
{ double n3_48809 = 0.0;
for (; (n3_48809 < 9.0); (n3_48809 = (n3_48809 + 1.0))) {
{
double s2_48810 = ((n3_48809 / 9.0) * hit3_48787); double u_48811 = ((num(t_48795) - s2_48810) / 1.8);
if (((u_48811 > 0.0) && (u_48811 < 1.0))) {
(void)({ Value t92958 = ({ const Value t92954 = V5_48808; ({ const Value t92955[] = {add(({ Value t92956 = get(G23_48786, NM(186), SITE(59769)); add(t92956, f6466(Value(s2_48810), hit3_48787)); }), Value(0.5))}; invoke(t92954, NM(481), SITE(59770), t92955, uint32_t(1)); }); }); double t92959 = ({ Value t92957 = get(V5_48808, NM(8), SITE(59771)); (num(t92957) - ((0.15 + (u_48811 * 0.7)) * num(get(V5_48808, NM(152), SITE(59772))))); }); double t92960 = ((0.2 + (u_48811 * 0.6)) * num(get(V5_48808, NM(152), SITE(59773)))); Value t92961 = listed({Value(196.0), Value(186.0), Value(164.0)}); f417(x__48807, t92958, Value(t92959), t92960, t92961, Value((0.55 * (1.0 - u_48811))), Value(n3_48809)); });
}
}
} }
if (less(t_48795, Value(hit3_48787), 1)) {
{ double n3_48812 = 0.0;
for (; (n3_48812 < 14.0); (n3_48812 = (n3_48812 + 1.0))) {
{
double u_48813 = ({ double t92963 = ((num(t_48795) - hit3_48787) * 1.4); (t92963 - (n3_48812 * 0.02)); });
if (((u_48813 < 0.0) || (u_48813 > 1.0))) {
continue;
}
(void)({ const Value t92964 = TX(4726); set(x__48807, NM(27), t92964, SITE(59774)); t92964; });
(void)({ const Value t92965 = x__48807; ({ const Value t92966[] = {({ const Value t92967 = V5_48808; ({ const Value t92968[] = {({ Value t92969 = add(get(P15_48785, NM(568), SITE(59775)), Value(0.6)); add(t92969, Value((((Jmod(n3_48812, 7.0) - 3.0) * 0.22) * u_48813))); })}; invoke(t92967, NM(481), SITE(59776), t92968, uint32_t(1)); }); }), Value(({ Value t92971 = get(V5_48808, NM(8), SITE(59777)); (num(t92971) - ({ double t92970 = ((((1.5 * u_48813) - ((1.6 * u_48813) * u_48813)) + 0.1) * (0.6 + (Jmod(n3_48812, 4.0) * 0.3))); (t92970 * num(get(V5_48808, NM(152), SITE(59778)))); })); })), Value(3.0), Value(3.0)}; invoke(t92965, NM(46), SITE(59779), t92966, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// at 182791
Value w6600(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_49285 = truthy(c.fn->held_()[0]); const double y02_49287 = num(c.fn->held_()[1]); const double y12_49288 = num(c.fn->held_()[2]); const Value what_49280 = c.fn->held_()[3]; const Value c2_49279 = c.fn->held_()[4]; const Value mx_49289 = c.fn->held_()[5]; const double dir_49290 = num(c.fn->held_()[6]); const double F6_49284 = num(c.fn->held_()[7]); const Value X_49286 = c.fn->held_()[8]; const double up6_49283 = num(c.fn->held_()[9]); const bool lift6_49282 = truthy(c.fn->held_()[10]); const Value G23_49281 = c.fn->held_()[11];  Value t_49292 = c[0]; 
double down5_49293 = ({ Value t93839 = ({ const Value t93835[] = {t_49292, Value(0.8), Value(1.9)}; call(G.S39_6300, undefined, t93835, uint32_t(3)); }); (num(t93839) * (1.0 - (engine3_49285 ? 0.0 : ({ double t93838 = (0.5 * num(({ const Value t93836[] = {t_49292, Value(3.34), Value(3.66)}; call(G.S39_6300, undefined, t93836, uint32_t(3)); }))); (t93838 + (0.5 * num(({ const Value t93837[] = {t_49292, Value(3.78), Value(4.12)}; call(G.S39_6300, undefined, t93837, uint32_t(3)); })))); })))); }); Value y_49294 = ({ const Value t93840[] = {Value(y02_49287), Value(y12_49288), Value(down5_49293)}; call(G.mix26_6296, undefined, t93840, uint32_t(3)); }); Value show4_49295 = ({ const bool t93842 = equal(what_49280, TX(3007)); !t93842 ? Value(t93842) : ({ const Value t93841[] = {t_49292, Value(1.95), Value(3.25)}; call(G.on9_6301, undefined, t93841, uint32_t(3)); }); }); bool fresh5_49296 = less(t_49292, Value(2.6), 1); Value m3_49297 = ({ Value t93843 = get(c2_49279, NM(425), SITE(60326)); Value t93844 = listed({listed({Value(0.0), mx_49289, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.85), mx_49289, TX(4392)}), listed({Value((equal(what_49280, TX(3007)) ? 1.95 : 2.2)), mx_49289, TX(509), made(SHAPE(182), {TX(1231)})}), listed({Value(3.3), mx_49289, TX(4392)}), listed({Value(4.2), mx_49289, (engine3_49285 ? TX(1213) : TX(283)), (engine3_49285 ? Value(object()) : made(SHAPE(182), {TX(4242)}))})}); f6117(t_49292, t93843, t93844, made(SHAPE(1125), {Value(dir_49290), Value(F6_49284)})); });
if ((engine3_49285 && less(t_49292, Value(4.2), 1))) {
} else {
if ((less(t_49292, Value(0.85), 0) || less(t_49292, Value(4.2), 1))) {
{
double e_49298 = (Jmin((y02_49287 + 0.06), (F6_49284 + 1.9)) + (0.035 * num(({ const Value t93845[] = {t_49292, Value((less(t_49292, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6077, undefined, t93845, uint32_t(2)); }))));
(void)f6118(m3_49297, Value((num(X_49286) - (dir_49290 * 0.22))), Value(e_49298), undefined);
}
} else {
if (!truthy(show4_49295)) {
(void)({ double t93846 = (num(X_49286) - (dir_49290 * (engine3_49285 ? 0.42 : 0.34))); Value t93847 = add(y_49294, Value(0.14)); f6118(m3_49297, Value(t93846), t93847, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)f6118(m3_49297, add(mx_49289, Value((dir_49290 * 0.34))), Value((F6_49284 + 1.42)), undefined);
(void)({ const Value t93848 = null; set(m3_49297, NM(84), t93848, SITE(60327)); t93848; });
}
}
}
}
return made(SHAPE(1135), {made(SHAPE(1136), {Value(up6_49283), Value(0.0)}), Value((lift6_49282 ? up6_49283 : 0.0)), Value(!lift6_49282), Value(array()), listed({m3_49297}), listed({Value(function(w6601, "", 1, {X_49286, Value(F6_49284), y_49294, Value(engine3_49285), G23_49281, Value(down5_49293), show4_49295, mx_49289, Value(dir_49290), Value(fresh5_49296)}, 2))})});
}
// function 182805
Value w6605(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49296 = truthy(c.fn->held_()[0]);  Value p2_49303 = c[0]; 
return ({ const Value t93860[] = {p2_49303, made(SHAPE(1008), {Value(fresh5_49296)})}; call(G.clutch_2451, undefined, t93860, uint32_t(2)); });
}
// max 1614
Value w7179(const Call& c) { (void)c;     Value r4_51545 = c[0]; 
return Value(((std::ceil(((num(r4_51545) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// max 3636
Value w7346(const Call& c) { (void)c;      
return Value(10000.0);
}
// at 6010
Value w7523(const Call& c) { (void)c;     Value f3_53700 = c[0]; Value m3_53701 = c[1]; 
double u_53702 = Jmin(1.0, (num(f3_53700) / 0.34)); double w_53703 = Jmax(0.0, ((num(f3_53700) - 0.34) / 0.66));
return listed({Value((num(m3_53701) * ((36.0 + (u_53702 * 12.0)) + (w_53703 * 66.0)))), Value(((60.0 - (u_53702 * 62.0)) - (w_53703 * 46.0)))});
}
// back 6217
Value w7540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53804 = c[0]; Value S44_53805 = c[1]; 
(void)({ const Value t105964 = p_53804; ({ const Value t105965[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5614), TX(5883), Value(1.4)}; invoke(t105964, NM(509), SITE(69760), t105965, uint32_t(5)); }); });
(void)({ const Value t105966 = p_53804; ({ const Value t105967[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6522), TX(4135)}; invoke(t105966, NM(509), SITE(69761), t105967, uint32_t(4)); }); });
(void)({ const Value t105968[] = {Value(34.0), Value(function(w7541, "", 2, {p_53804, S44_53805, self}, 2))}; call(G.rowOf_175, undefined, t105968, uint32_t(2)); });
(void)({ const Value t105969[] = {Value(20.0), Value(function(w7542, "", 2, {p_53804, self}, 2))}; call(G.rowOf_175, undefined, t105969, uint32_t(2)); });
double n3_53806 = ({ Value t105970 = get(S44_53805, NM(130), SITE(69762)); (num(t105970) / num(get(S44_53805, NM(2770), SITE(69763)))); });
Value e_53807 = ({ const Value t105971 = p_53804; ({ const Value t105972[] = {S44_53805, Value((206.0 / n3_53806)), Value(10.0)}; invoke(t105971, NM(529), SITE(69764), t105972, uint32_t(3)); }); });
{ Value i_53812 = Value(0.0);
for (; less(i_53812, Value(n3_53806), 2); (void)(i_53812 = add(i_53812, e_53807))) {
{
double f3_53813 = (num(i_53812) / n3_53806); bool r4_53814 = ({ double t105975 = ({ Value t105974 = i_53812; (num(t105974) * num(get(S44_53805, NM(2770), SITE(69765)))); }); less(Value(t105975), get(S44_53805, NM(24), SITE(69766)), 3); });
(void)({ const Value t105976 = p_53804; ({ const Value t105977[] = {Value(({ double t105979 = ({ Value t105978 = i_53812; (num(t105978) * num(get(S44_53805, NM(2770), SITE(69767)))); }); (t105979 / num(get(S44_53805, NM(2750), SITE(69768)))); })), Value((num(({ const Value t105980 = self; ({ const Value t105981[] = {Value(f3_53813)}; invoke(t105980, NM(481), SITE(69769), t105981, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105982 = self; ({ const Value t105983[] = {Value(f3_53813)}; invoke(t105982, NM(485), SITE(69770), t105983, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53806))), (r4_53814 ? TX(5655) : TX(6523)), ({ Obj* t105984 = object(2); copyInto(t105984, G.SQUARE_169); t105984->put(NM(2725), Value(0.2)); Value{t105984}; })}; invoke(t105976, NM(2747), SITE(69771), t105977, uint32_t(6)); }); });
}
} }
(void)({ const Value t105985 = p_53804; ({ const Value t105986[] = {add(TX(5602), get(S44_53805, NM(2750), SITE(69772))), Value((-88.0)), Value(78.0), Value(7.6), TX(6524)}; invoke(t105985, NM(440), SITE(69773), t105986, uint32_t(5)); }); });
return undefined;
}
// cell 6723
Value w7606(const Call& c) { (void)c; Value self = c.self;    Value p_54055 = c[0]; Value f3_54056 = c[1]; Value c2_54057 = c[2]; 
(void)({ const Value t106707 = p_54055; ({ const Value t106708[] = {Value((num(({ const Value t106709 = self; ({ const Value t106710[] = {f3_54056}; invoke(t106709, NM(481), SITE(70253), t106710, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_54057}; invoke(t106707, NM(120), SITE(70254), t106708, uint32_t(5)); }); });
return undefined;
}
// each 7033
Value w7637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54224 = c[0]; Value L5_54225 = c[1]; Value f3_54226 = c[2]; 
(void)({ const Value t107114 = get(L5_54225, NM(2781), SITE(70587)); ({ const Value t107115[] = {Value(function(w7638, "", 2, {x_54224, f3_54226, self}, 2))}; invoke(t107114, NM(21), SITE(70588), t107115, uint32_t(1)); }); });
return undefined;
}
// on 7881
Value w7724(const Call& c) { Globals& G = *now_; (void)c;     Value p_54663 = c[0]; Value v_54664 = c[1]; 
Value I2_54665 = TX(6754);
(void)({ const Value t108056 = p_54663; ({ const Value t108057[] = {TX(622), Value((-7.2)), Value(0.0), Value(1.9), I2_54665}; invoke(t108056, NM(1630), SITE(71558), t108057, uint32_t(5)); }); });
(void)({ const Value t108058[] = {p_54663, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54664, NM(685), SITE(71559)), I2_54665, TX(6755)}; call(G.bar_214, undefined, t108058, uint32_t(8)); });
(void)({ const Value t108059 = p_54663; ({ const Value t108060[] = {TX(5976), Value(1.2), Value(0.0), Value(1.9), I2_54665}; invoke(t108059, NM(1630), SITE(71560), t108060, uint32_t(5)); }); });
(void)({ const Value t108061[] = {p_54663, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54664, NM(777), SITE(71561))) - 40.0) / 90.0)), (less(get(v_54664, NM(777), SITE(71562)), Value(116.0), 1) ? TX(6756) : I2_54665), TX(6755)}; call(G.bar_214, undefined, t108061, uint32_t(8)); });
return undefined;
}
// norm 7989
Value w7726(const Call& c) { Globals& G = *now_; (void)c;     Value i_54675 = c[0]; 
Value P15_54676 = element(G.PANELS_224, i_54675);
if (!truthy(P15_54676)) {
return Value(array());
}
const Value t108100 = P15_54676; needObject(t108100); Value list5_54677 = get(t108100, NM(100), SITE(71591)); Value look7_54678 = restOf(t108100, {NM(100)});
return ({ const Value t108101 = list5_54677; ({ const Value t108102[] = {Value(function(w7727, "", 1, {look7_54678}, 2))}; invoke(t108101, NM(16), SITE(71592), t108102, uint32_t(1)); }); });
}
// function 8006
Value w7737(const Call& c) { (void)c;     Value c2_54698 = c[0]; 
return Value((!truthy(get(c2_54698, NM(150), SITE(71626))) && (equal(get(c2_54698, NM(152), SITE(71627)), TX(5464)) || equal(get(c2_54698, NM(152), SITE(71628)), TX(54)))));
}
// mixed 8144
Value f7766(Value day17_54799, Value night11_54800, Value tone3_54790, Value glow4_54791) { Globals& G = *now_; 
Value q2_54801 = ({ const Value t108442[] = {({ const Value t108443[] = {day17_54799}; call(G.rgb_192, undefined, t108443, uint32_t(1)); })}; call(tone3_54790, undefined, t108442, uint32_t(1)); });
if ((!truthy(night11_54800) || less(glow4_54791, Value(0.02), 0))) {
return q2_54801;
}
Value n3_54802 = ({ const Value t108444[] = {night11_54800}; call(G.rgb_192, undefined, t108444, uint32_t(1)); });
return ({ const Value t108445 = q2_54801; ({ const Value t108446[] = {Value(function(w7767, "", 2, {n3_54802, glow4_54791}, 2))}; invoke(t108445, NM(16), SITE(71971), t108446, uint32_t(1)); }); });
}
// function 10457
Value w7969(const Call& c) { (void)c;   const Value g_55873 = c.fn->held_()[0];  const Value t110821 = listOf(c[0]); Value c2_55874 = element(t110821, 0.0); Value p_55875 = element(t110821, 1.0); 
return ({ const Value t110822 = g_55873; ({ const Value t110823[] = {p_55875, c2_55874}; invoke(t110822, NM(45), SITE(73954), t110823, uint32_t(2)); }); });
}
// function 10590
Value w7985(const Call& c) { (void)c;   const Value v_55956 = c.fn->held_()[0];  Value p_55957 = c[0]; 
return Value(equal(get(p_55957, NM(186), SITE(74037)), v_55956));
}
// function 12179
Value w8154(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56524 = c.fn->held_()[0];   
return ({ const Value t112300 = P15_56524; ({ const Value t112301[] = {({ const Value t112302[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t112302, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t112300, NM(116), SITE(74433), t112301, uint32_t(3)); }); });
}
// vents 12435
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56569 = c[0]; Value x02_56570 = c[1]; Value x12_56571 = c[2]; Value y02_56572 = c[3]; Value y12_56573 = c[4]; Value n3_56574 = c[5]; Value t112611 = c[6]; if (t112611.undef()) t112611 = TX(70); Value col_56575 = t112611; 
Value d_56576 = ({ const Value t112612[] = {x02_56570, y02_56572, x12_56571, y12_56573, Value(1.5)}; call(G.bx3_445, undefined, t112612, uint32_t(5)); });
(void)({ const Value t112613 = P15_56569; ({ const Value t112614[] = {d_56576, TX(119), Value(0.55)}; invoke(t112613, NM(116), SITE(74513), t112614, uint32_t(3)); }); });
{ double i_56577 = 0.0;
for (; less(Value(i_56577), n3_56574, 0); (i_56577 = (i_56577 + 1.0))) {
{
Value y_56578 = ({ const Value t112616[] = {({ const Value t112617[] = {y02_56572, y12_56573, Value(((i_56577 + 0.5) / num(n3_56574)))}; call(G.I_443, undefined, t112617, uint32_t(3)); })}; call(G.N2_442, undefined, t112616, uint32_t(1)); });
(void)({ const Value t112618 = P15_56569; ({ const Value t112619[] = {glue({TX(89), add(x02_56570, Value(1.5)), TX(1), y_56578, TX(69), Value((num(x12_56571) - 1.5)), TX(1), y_56578}), Value(1.3), col_56575, Value(0.9)}; invoke(t112618, NM(117), SITE(74514), t112619, uint32_t(4)); }); });
}
} }
return undefined;
}
// keip 13249
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56701 = c[0]; Value y_56702 = c[1]; Value t113657 = c[2]; if (t113657.undef()) t113657 = Value(0.0); Value x_56703 = t113657; 
return ({ const Value t113658[] = {P15_56701, y_56702, TX(126), x_56703, G.KEI_464}; call(G.plate_7287, undefined, t113658, uint32_t(5)); });
}
// first 14207
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56858 = c[0]; Value back6_56859 = c[1]; 
if (!truthy(back6_56859)) {
{
Value v_56860 = ({ const Value t114458[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_444, undefined, t114458, uint32_t(6)); });
(void)({ const Value t114459 = P15_56858; ({ const Value t114460[] = {v_56860, TX(116)}; invoke(t114459, NM(116), SITE(75050), t114460, uint32_t(2)); }); });
(void)({ const Value t114461 = P15_56858; ({ const Value t114462[] = {v_56860, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.25)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114461, NM(127), SITE(75051), t114462, uint32_t(4)); }); });
(void)({ const Value t114463 = P15_56858; ({ const Value t114464[] = {v_56860, Value(0.8), TX(70), Value(0.6)}; invoke(t114463, NM(117), SITE(75052), t114464, uint32_t(4)); }); });
}
}
return undefined;
}
// front 15241
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57082 = c[0]; 
const Value t115757 = ({ const Value t115756[] = {P15_57082}; call(G.clad_554, undefined, t115756, uint32_t(1)); }); needObject(t115757); Value sk_57083 = get(t115757, NM(2890), SITE(75521)); Value jac_57084 = get(t115757, NM(406), SITE(75522)); Value legs_57085 = get(t115757, NM(407), SITE(75523)); Value helm_57086 = get(t115757, NM(281), SITE(75524));
(void)({ const Value t115758[] = {P15_57082, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57083, Value(7.4), sk_57083}; call(G.arm_550, undefined, t115758, uint32_t(7)); });
(void)({ const Value t115759[] = {P15_57082, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_57084}; call(G.trunk_551, undefined, t115759, uint32_t(6)); });
if (!truthy(get(get(P15_57082, NM(171), SITE(75525)), NM(172), SITE(75526)))) {
{
(void)({ const Value t115760 = P15_57082; ({ const Value t115761[] = {TX(7199), Value(10.4), jac_57084, Value(1.0)}; invoke(t115760, NM(128), SITE(75527), t115761, uint32_t(4)); }); });
(void)({ const Value t115762 = P15_57082; ({ const Value t115763[] = {TX(7200), Value(0.7), TX(70), Value(0.5)}; invoke(t115762, NM(117), SITE(75528), t115763, uint32_t(4)); }); });
}
}
(void)({ const Value t115764[] = {P15_57082, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_57085, Value(13.0)}; call(G.leg_549, undefined, t115764, uint32_t(6)); });
(void)({ const Value t115765[] = {P15_57082, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115765, uint32_t(3)); });
Value s2_57087 = ({ const Value t115766[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115766, uint32_t(8)); });
(void)({ const Value t115767 = P15_57082; ({ const Value t115768[] = {s2_57087, TX(120)}; invoke(t115767, NM(116), SITE(75529), t115768, uint32_t(2)); }); });
(void)({ const Value t115769 = P15_57082; ({ const Value t115770[] = {s2_57087, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115769, NM(127), SITE(75530), t115770, uint32_t(4)); }); });
(void)({ const Value t115771 = P15_57082; ({ const Value t115772[] = {s2_57087, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115771, NM(131), SITE(75531), t115772, uint32_t(4)); }); });
(void)({ const Value t115773 = P15_57082; ({ const Value t115774[] = {s2_57087, Value(0.6), TX(123), Value(0.7)}; invoke(t115773, NM(117), SITE(75532), t115774, uint32_t(4)); }); });
(void)({ const Value t115775 = P15_57082; ({ const Value t115776[] = {({ const Value t115777[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115777, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115775, NM(116), SITE(75533), t115776, uint32_t(3)); }); });
(void)({ const Value t115778 = P15_57082; ({ const Value t115779[] = {({ const Value t115780[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115780, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115778, NM(129), SITE(75534), t115779, uint32_t(3)); }); });
Value f3_57088 = TX(7201);
(void)({ const Value t115781 = P15_57082; ({ const Value t115782[] = {f3_57088, TX(120)}; invoke(t115781, NM(116), SITE(75535), t115782, uint32_t(2)); }); });
(void)({ const Value t115783 = P15_57082; ({ const Value t115784[] = {f3_57088, Value(0.5), TX(123), Value(0.7)}; invoke(t115783, NM(117), SITE(75536), t115784, uint32_t(4)); }); });
(void)({ const Value t115785 = P15_57082; ({ const Value t115786[] = {TX(7202), Value(2.6), TX(128), Value(1.0)}; invoke(t115785, NM(128), SITE(75537), t115786, uint32_t(4)); }); });
(void)({ const Value t115787[] = {P15_57082, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115787, uint32_t(4)); });
Value h4_57089 = ({ const Value t115788[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115788, uint32_t(4)); });
(void)({ const Value t115789 = P15_57082; ({ const Value t115790[] = {h4_57089, TX(120)}; invoke(t115789, NM(116), SITE(75538), t115790, uint32_t(2)); }); });
(void)({ const Value t115791 = P15_57082; ({ const Value t115792[] = {h4_57089, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115791, NM(127), SITE(75539), t115792, uint32_t(4)); }); });
(void)({ const Value t115793 = P15_57082; ({ const Value t115794[] = {h4_57089, Value(0.5), TX(123), Value(0.7)}; invoke(t115793, NM(117), SITE(75540), t115794, uint32_t(4)); }); });
(void)({ const Value t115795 = P15_57082; ({ const Value t115796[] = {({ const Value t115797[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115797, uint32_t(3)); }), TX(116)}; invoke(t115795, NM(116), SITE(75541), t115796, uint32_t(2)); }); });
(void)({ const Value t115798 = P15_57082; ({ const Value t115799[] = {({ const Value t115800[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115800, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115798, NM(117), SITE(75542), t115799, uint32_t(4)); }); });
(void)({ const Value t115801 = P15_57082; ({ const Value t115802[] = {TX(117), glue({TX(7203)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115801, NM(133), SITE(75543), t115802, uint32_t(3)); }); });
(void)({ const Value t115803 = P15_57082; ({ const Value t115804[] = {TX(143), ({ const Value t115805[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115805, uint32_t(4)); })}; invoke(t115803, NM(133), SITE(75544), t115804, uint32_t(2)); }); });
(void)({ const Value t115806[] = {P15_57082, Value(145.0), Value(1.0), sk_57083, helm_57086}; call(G.head_555, undefined, t115806, uint32_t(5)); });
(void)f78(P15_57082, get(get(P15_57082, NM(171), SITE(75545)), NM(1951), SITE(75546)), TX(132));
return undefined;
}
// nose 15494
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57133 = c[0]; 
(void)({ Value t116066 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57133, t116066, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_57134 = ({ const Value t116067[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t116067, uint32_t(7)); });
(void)({ const Value t116068 = P15_57133; ({ const Value t116069[] = {d_57134, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t116068, NM(116), SITE(75637), t116069, uint32_t(2)); }); });
(void)({ const Value t116070[] = {P15_57133, TX(117), ({ const Value t116071[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t116071, uint32_t(5)); })}; call(G.strip_564, undefined, t116070, uint32_t(3)); });
(void)({ const Value t116072[] = {P15_57133, TX(143), ({ const Value t116073[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t116073, uint32_t(5)); })}; call(G.strip_564, undefined, t116072, uint32_t(3)); });
(void)({ const Value t116074[] = {P15_57133, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7286, undefined, t116074, uint32_t(7)); });
(void)({ const Value t116075 = P15_57133; ({ const Value t116076[] = {({ const Value t116077[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t116077, uint32_t(5)); }), TX(165)}; invoke(t116075, NM(116), SITE(75638), t116076, uint32_t(2)); }); });
(void)({ const Value t116078 = P15_57133; ({ const Value t116079[] = {({ const Value t116080[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t116080, uint32_t(3)); }), TX(119)}; invoke(t116078, NM(116), SITE(75639), t116079, uint32_t(2)); }); });
(void)({ const Value t116081 = P15_57133; ({ const Value t116082[] = {({ const Value t116083[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t116083, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t116081, NM(116), SITE(75640), t116082, uint32_t(2)); }); });
return undefined;
}
// front 18223
Value w8530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57773 = c[0]; 
Value B14_57774 = ({ const Value t120846[] = {G.S4_593, TX(8075)}; call(G.hull_578, undefined, t120846, uint32_t(2)); });
(void)({ const Value t120847 = P15_57773; ({ const Value t120848[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t120847, NM(150), SITE(77257), t120848, uint32_t(3)); }); });
(void)({ const Value t120849 = P15_57773; ({ const Value t120850[] = {({ const Value t120851[] = {TX(8076)}; call(G.m_577, undefined, t120851, uint32_t(1)); }), TX(70)}; invoke(t120849, NM(116), SITE(77258), t120850, uint32_t(2)); }); });
(void)({ const Value t120852 = P15_57773; ({ const Value t120853[] = {B14_57774}; invoke(t120852, NM(116), SITE(77259), t120853, uint32_t(1)); }); });
(void)({ const Value t120854[] = {P15_57773, B14_57774, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round3_581, undefined, t120854, uint32_t(6)); });
(void)({ const Value t120855 = P15_57773; ({ const Value t120856[] = {({ const Value t120857[] = {TX(8077)}; call(G.s_576, undefined, t120857, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120855, NM(128), SITE(77260), t120856, uint32_t(4)); }); });
(void)({ const Value t120858 = P15_57773; ({ const Value t120859[] = {({ const Value t120860[] = {TX(8078)}; call(G.m_577, undefined, t120860, uint32_t(1)); }), TX(70)}; invoke(t120858, NM(116), SITE(77261), t120859, uint32_t(2)); }); });
(void)({ const Value t120861 = P15_57773; ({ const Value t120862[] = {({ const Value t120863[] = {TX(8079)}; call(G.m_577, undefined, t120863, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t120861, NM(127), SITE(77262), t120862, uint32_t(4)); }); });
(void)({ const Value t120864 = P15_57773; ({ const Value t120865[] = {({ const Value t120866[] = {TX(8080)}; call(G.s_576, undefined, t120866, uint32_t(1)); }), Value(0.7), TX(70), Value(1.0)}; invoke(t120864, NM(117), SITE(77263), t120865, uint32_t(4)); }); });
(void)({ const Value t120867 = P15_57773; ({ const Value t120868[] = {({ const Value t120869[] = {TX(8081)}; call(G.s_576, undefined, t120869, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120867, NM(117), SITE(77264), t120868, uint32_t(4)); }); });
(void)({ const Value t120870 = P15_57773; ({ const Value t120871[] = {({ const Value t120872[] = {TX(8082)}; call(G.s_576, undefined, t120872, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120870, NM(128), SITE(77265), t120871, uint32_t(4)); }); });
Value R6_57775 = ({ const Value t120873[] = {TX(8083)}; call(G.s_576, undefined, t120873, uint32_t(1)); });
(void)({ const Value t120874 = P15_57773; ({ const Value t120875[] = {({ const Value t120876[] = {TX(8084)}; call(G.s_576, undefined, t120876, uint32_t(1)); }), Value(1.4), TX(281), Value(1.0)}; invoke(t120874, NM(128), SITE(77266), t120875, uint32_t(4)); }); });
(void)({ const Value t120877 = P15_57773; ({ const Value t120878[] = {R6_57775}; invoke(t120877, NM(129), SITE(77267), t120878, uint32_t(1)); }); });
(void)({ const Value t120879 = P15_57773; ({ const Value t120880[] = {R6_57775, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120879, NM(135), SITE(77268), t120880, uint32_t(4)); }); });
(void)({ const Value t120881 = P15_57773; ({ const Value t120882[] = {R6_57775, Value(0.35), TX(123), Value(0.6)}; invoke(t120881, NM(128), SITE(77269), t120882, uint32_t(4)); }); });
Value K2_57776 = ({ const Value t120883[] = {TX(8085)}; call(G.m_577, undefined, t120883, uint32_t(1)); });
(void)({ const Value t120884 = P15_57773; ({ const Value t120885[] = {K2_57776, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.35), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t120884, NM(127), SITE(77270), t120885, uint32_t(4)); }); });
(void)({ const Value t120886 = P15_57773; ({ const Value t120887[] = {({ const Value t120888[] = {TX(8086)}; call(G.s_576, undefined, t120888, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t120886, NM(135), SITE(77271), t120887, uint32_t(4)); }); });
(void)({ const Value t120889 = P15_57773; ({ const Value t120890[] = {({ const Value t120891[] = {TX(8087)}; call(G.s_576, undefined, t120891, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120889, NM(128), SITE(77272), t120890, uint32_t(4)); }); });
(void)({ const Value t120892 = P15_57773; ({ const Value t120893[] = {({ const Value t120894[] = {TX(8088)}; call(G.s_576, undefined, t120894, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t120892, NM(117), SITE(77273), t120893, uint32_t(4)); }); });
(void)({ const Value t120895 = P15_57773; ({ const Value t120896[] = {TX(8089), Value(0.45), TX(123), Value(0.75)}; invoke(t120895, NM(128), SITE(77274), t120896, uint32_t(4)); }); });
(void)({ const Value t120897 = P15_57773; ({ const Value t120898[] = {({ const Value t120899[] = {TX(8090)}; call(G.s_576, undefined, t120899, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120897, NM(128), SITE(77275), t120898, uint32_t(4)); }); });
(void)({ const Value t120900 = P15_57773; ({ const Value t120901[] = {({ const Value t120902[] = {TX(8091)}; call(G.s_576, undefined, t120902, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120900, NM(135), SITE(77276), t120901, uint32_t(4)); }); });
(void)({ const Value t120903 = P15_57773; ({ const Value t120904[] = {({ const Value t120905[] = {TX(8092)}; call(G.m_577, undefined, t120905, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120903, NM(127), SITE(77277), t120904, uint32_t(4)); }); });
Value A3_57777 = ({ const Value t120906[] = {TX(8093)}; call(G.s_576, undefined, t120906, uint32_t(1)); });
(void)({ const Value t120907 = P15_57773; ({ const Value t120908[] = {A3_57777, TX(70)}; invoke(t120907, NM(129), SITE(77278), t120908, uint32_t(2)); }); });
(void)({ const Value t120909 = P15_57773; ({ const Value t120910[] = {A3_57777, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120909, NM(135), SITE(77279), t120910, uint32_t(4)); }); });
(void)({ const Value t120911 = P15_57773; ({ const Value t120912[] = {A3_57777, Value(0.4), TX(123), Value(0.7)}; invoke(t120911, NM(128), SITE(77280), t120912, uint32_t(4)); }); });
Value L5_57778 = ({ const Value t120913[] = {TX(8094)}; call(G.s_576, undefined, t120913, uint32_t(1)); });
(void)({ const Value t120914 = P15_57773; ({ const Value t120915[] = {L5_57778, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t120914, NM(129), SITE(77281), t120915, uint32_t(2)); }); });
(void)({ const Value t120916 = P15_57773; ({ const Value t120917[] = {L5_57778, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t120916, NM(135), SITE(77282), t120917, uint32_t(4)); }); });
(void)({ const Value t120918 = P15_57773; ({ const Value t120919[] = {({ const Value t120920[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring_579, undefined, t120920, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t120918, NM(129), SITE(77283), t120919, uint32_t(2)); }); });
(void)({ const Value t120921 = P15_57773; ({ const Value t120922[] = {TX(117), ({ const Value t120923[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring_579, undefined, t120923, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t120921, NM(133), SITE(77284), t120922, uint32_t(3)); }); });
(void)({ const Value t120924 = P15_57773; ({ const Value t120925[] = {({ const Value t120926[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring_579, undefined, t120926, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t120924, NM(128), SITE(77285), t120925, uint32_t(4)); }); });
{ double q2_57784 = 0.0;
for (; (q2_57784 < 3.0); (q2_57784 = (q2_57784 + 1.0))) {
(void)({ const Value t120928 = P15_57773; ({ const Value t120929[] = {({ const Value t120930[] = {Value((80.6 + (q2_57784 * 0.5))), Value((75.4 - (q2_57784 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box3_580, undefined, t120930, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t120928, NM(129), SITE(77286), t120929, uint32_t(2)); }); });
} }
(void)({ const Value t120931 = P15_57773; ({ const Value t120932[] = {TX(143), ({ const Value t120933[] = {TX(8095)}; call(G.s_576, undefined, t120933, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t120931, NM(133), SITE(77287), t120932, uint32_t(3)); }); });
(void)({ const Value t120934 = P15_57773; ({ const Value t120935[] = {TX(7020), ({ const Value t120936[] = {TX(8096)}; call(G.s_576, undefined, t120936, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t120934, NM(133), SITE(77288), t120935, uint32_t(3)); }); });
(void)({ const Value t120937 = P15_57773; ({ const Value t120938[] = {L5_57778, Value(0.5), TX(123), Value(0.9)}; invoke(t120937, NM(128), SITE(77289), t120938, uint32_t(4)); }); });
Value M7_57779 = ({ const Value t120939[] = {TX(8097)}; call(G.m_577, undefined, t120939, uint32_t(1)); });
(void)({ const Value t120940 = P15_57773; ({ const Value t120941[] = {M7_57779, TX(70)}; invoke(t120940, NM(116), SITE(77290), t120941, uint32_t(2)); }); });
(void)({ const Value t120942 = P15_57773; ({ const Value t120943[] = {M7_57779, Value(0.5), TX(123), Value(0.8)}; invoke(t120942, NM(117), SITE(77291), t120943, uint32_t(4)); }); });
Value N8_57780 = ({ const Value t120944[] = {TX(8098)}; call(G.m_577, undefined, t120944, uint32_t(1)); });
(void)({ const Value t120945 = P15_57773; ({ const Value t120946[] = {N8_57780, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t120945, NM(116), SITE(77292), t120946, uint32_t(2)); }); });
{ double y_57785 = 26.2; double q2_57786 = 0.0;
for (; (y_57785 < 47.4); (void)(y_57785 = (y_57785 + 1.2)), (q2_57786 = (q2_57786 + 1.0))) {
{ double x_57787 = (Jmod(q2_57786, 2.0) * 1.1);
for (; (x_57787 < 60.0); (void)(x_57787 = (x_57787 + 2.2))) {
if ((x_57787 < 0.1)) {
(void)({ const Value t120949 = P15_57773; ({ const Value t120950[] = {glue({TX(8099), Value(y_57785), TX(127), Value((y_57785 + 0.5)), TX(8100), Value(y_57785), TX(127), Value((y_57785 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120949, NM(116), SITE(77293), t120950, uint32_t(3)); }); });
} else {
if (({ double t120951 = x_57787; (t120951 < ((y_57785 < 32.0) ? (42.0 + ((y_57785 - 25.4) * 1.6)) : (52.6 + ((y_57785 - 32.0) * 0.52)))); })) {
(void)({ const Value t120952 = P15_57773; ({ const Value t120953[] = {glue({TX(89), Value((x_57787 - 0.9)), TX(1), Value(y_57785), TX(69), Value(x_57787), TX(1), Value((y_57785 + 0.5)), TX(69), Value((x_57787 + 0.9)), TX(1), Value(y_57785), TX(69), Value(x_57787), TX(1), Value((y_57785 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120952, NM(129), SITE(77294), t120953, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t120954 = P15_57773; ({ const Value t120955[] = {({ const Value t120956[] = {TX(8101)}; call(G.s_576, undefined, t120956, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t120954, NM(117), SITE(77295), t120955, uint32_t(4)); }); });
Value T6_57781 = ({ const Value t120957[] = {TX(8102)}; call(G.s_576, undefined, t120957, uint32_t(1)); });
(void)({ const Value t120958 = P15_57773; ({ const Value t120959[] = {T6_57781, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120958, NM(129), SITE(77296), t120959, uint32_t(2)); }); });
(void)({ const Value t120960 = P15_57773; ({ const Value t120961[] = {T6_57781, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t120960, NM(135), SITE(77297), t120961, uint32_t(4)); }); });
(void)({ const Value t120962 = P15_57773; ({ const Value t120963[] = {({ const Value t120964[] = {TX(8103)}; call(G.s_576, undefined, t120964, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120962, NM(128), SITE(77298), t120963, uint32_t(4)); }); });
{ double y_57788 = 27.0; double q2_57789 = 0.0;
for (; (y_57788 < 46.6); (void)(y_57788 = (y_57788 + 1.2)), (q2_57789 = (q2_57789 + 1.0))) {
{ double x_57790 = (58.0 + (Jmod(q2_57789, 2.0) * 1.1));
for (; (x_57790 < 74.0); (void)(x_57790 = (x_57790 + 2.2))) {
if ((({ double t120967 = x_57790; (t120967 > (57.6 + ((y_57788 - 27.0) * 0.42))); }) && ({ double t120968 = x_57790; (t120968 < (66.6 + ((y_57788 - 26.0) * 0.44))); }))) {
(void)({ const Value t120969 = P15_57773; ({ const Value t120970[] = {glue({TX(89), Value((x_57790 - 0.9)), TX(1), Value(y_57788), TX(69), Value(x_57790), TX(1), Value((y_57788 + 0.5)), TX(69), Value((x_57790 + 0.9)), TX(1), Value(y_57788), TX(69), Value(x_57790), TX(1), Value((y_57788 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120969, NM(129), SITE(77299), t120970, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120971 = P15_57773; ({ const Value t120972[] = {({ const Value t120973[] = {TX(8104)}; call(G.s_576, undefined, t120973, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120971, NM(129), SITE(77300), t120972, uint32_t(2)); }); });
(void)({ const Value t120974[] = {P15_57773, ({ const Value t120975[] = {TX(8105)}; call(G.m_577, undefined, t120975, uint32_t(1)); }), Value(46.0), Value(53.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t120974, uint32_t(6)); });
(void)({ const Value t120976 = P15_57773; ({ const Value t120977[] = {({ const Value t120978[] = {TX(8106)}; call(G.s_576, undefined, t120978, uint32_t(1)); }), Value(0.3), TX(123), Value(0.45)}; invoke(t120976, NM(117), SITE(77301), t120977, uint32_t(4)); }); });
(void)({ const Value t120979 = P15_57773; ({ const Value t120980[] = {({ const Value t120981[] = {TX(8107)}; call(G.s_576, undefined, t120981, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120979, NM(135), SITE(77302), t120980, uint32_t(4)); }); });
Value Y_57782 = ({ const Value t120982[] = {TX(8108)}; call(G.m_577, undefined, t120982, uint32_t(1)); });
(void)({ const Value t120983 = P15_57773; ({ const Value t120984[] = {Y_57782}; invoke(t120983, NM(116), SITE(77303), t120984, uint32_t(1)); }); });
(void)({ const Value t120985 = P15_57773; ({ const Value t120986[] = {Y_57782, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.3)}), listed({Value(0.36), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t120985, NM(127), SITE(77304), t120986, uint32_t(4)); }); });
(void)({ const Value t120987 = P15_57773; ({ const Value t120988[] = {({ const Value t120989[] = {TX(8109)}; call(G.s_576, undefined, t120989, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120987, NM(117), SITE(77305), t120988, uint32_t(4)); }); });
Value W9_57783 = ({ const Value t120990[] = {TX(8110)}; call(G.s_576, undefined, t120990, uint32_t(1)); });
(void)({ const Value t120991 = P15_57773; ({ const Value t120992[] = {W9_57783, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t120991, NM(129), SITE(77306), t120992, uint32_t(2)); }); });
(void)({ const Value t120993 = P15_57773; ({ const Value t120994[] = {W9_57783, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120993, NM(135), SITE(77307), t120994, uint32_t(4)); }); });
(void)({ const Value t120995 = P15_57773; ({ const Value t120996[] = {({ const Value t120997[] = {TX(8111)}; call(G.s_576, undefined, t120997, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t120995, NM(128), SITE(77308), t120996, uint32_t(4)); }); });
return undefined;
}
// ventsOf 20086
Value w8628(const Call& c) { Globals& G = *now_; (void)c;     Value i_58090 = c[0]; Value d_58091 = c[1]; 
Value l_58092 = Value(array()); Value out10_58093 = Value(object());
for (Walk t121718(({ const Value t121719 = element(G.VENTS_668, i_58090); truthy(t121719) ? t121719 : Value(array()); })); t121718.next();) { Value row9_58094 = t121718.now();
{
if (truthy(({ const Value t121720 = row9_58094; ({ const Value t121721[] = {TX(8161)}; invoke(t121720, NM(201), SITE(77678), t121721, uint32_t(1)); }); }))) {
{
const Value t121726 = listOf(({ const Value t121724 = ({ const Value t121722 = row9_58094; ({ const Value t121723[] = {Value(5.0)}; invoke(t121722, NM(74), SITE(77679), t121723, uint32_t(1)); }); }); ({ const Value t121725[] = {TX(115)}; invoke(t121724, NM(20), SITE(77680), t121725, uint32_t(1)); }); })); Value k_58098 = element(t121726, 0.0); Value r4_58099 = element(t121726, 1.0); const Value t121731 = listOf(({ const Value t121729 = ({ const Value t121727 = r4_58099; ({ const Value t121728[] = {TX(114)}; invoke(t121727, NM(20), SITE(77681), t121728, uint32_t(1)); }); }); ({ const Value t121730[] = {global(NM(305), SITE(77682))}; invoke(t121729, NM(16), SITE(77683), t121730, uint32_t(1)); }); })); Value a2_58100 = element(t121731, 0.0); Value t121732 = element(t121731, 1.0); if (t121732.undef()) t121732 = a2_58100; Value b_58101 = t121732;
{ Value n3_58102 = a2_58100;
for (; less(n3_58102, b_58101, 2); (n3_58102 = Value((num(n3_58102) + 1.0)))) {
(void)({ const Value t121737 = ({ const Value t121735 = out10_58093; const Value t121736 = k_58098; Value t121734 = element(t121735, t121736); if (!truthy(t121734)) { t121734 = construct(global(NM(306), SITE(77684)), nullptr, uint32_t(0)); put(t121735, t121736, t121734); } t121734; }); ({ const Value t121738[] = {n3_58102}; invoke(t121737, NM(307), SITE(77685), t121738, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_58095 = ({ const Value t121739 = row9_58094; ({ const Value t121740[] = {regex(TX(8162), "")}; invoke(t121739, NM(309), SITE(77686), t121740, uint32_t(1)); }); });
if (!truthy(m3_58095)) {
throw Thrown{({ const Value t121741[] = {add(add(add(TX(8163), i_58090), TX(2954)), row9_58094)}; call(global(NM(1619), SITE(77687)), undefined, t121741, uint32_t(1)); })};
}
Value v_58096 = ({ const Value t121745 = ({ const Value t121743 = ({ const Value t121742 = element(m3_58095, 2.0); invoke(t121742, NM(328), SITE(77688), nullptr, uint32_t(0)); }); ({ const Value t121744[] = {TX(67)}; invoke(t121743, NM(20), SITE(77689), t121744, uint32_t(1)); }); }); ({ const Value t121746[] = {global(NM(305), SITE(77690))}; invoke(t121745, NM(16), SITE(77691), t121746, uint32_t(1)); }); }); Value q2_58097 = ((equal(element(m3_58095, 1.0), TX(213)) || equal(element(m3_58095, 1.0), TX(212))) ? made(SHAPE(1451), {element(v_58096, 0.0), element(v_58096, 1.0), ({ const Value t121747 = element(v_58096, 2.0); truthy(t121747) ? t121747 : Value(0.0); }), ({ const Value t121748 = element(v_58096, 3.0); truthy(t121748) ? t121748 : Value(1.0); })}) : (equal(element(m3_58095, 1.0), TX(214)) ? made(SHAPE(1398), {element(v_58096, 0.0), element(v_58096, 1.0)}) : made(SHAPE(929), {element(v_58096, 0.0)})));
if (!truthy(({ const Value t121749 = regex(TX(8164), ""); ({ const Value t121750[] = {element(m3_58095, 3.0)}; invoke(t121749, NM(72), SITE(77692), t121750, uint32_t(1)); }); }))) {
{
(void)({ const Value t121751 = l_58092; ({ const Value t121752[] = {({ Obj* t121753 = object(3); t121753->put(NM(83), element(m3_58095, 1.0)); copyInto(t121753, q2_58097); t121753->put(NM(314), element(m3_58095, 3.0)); Value{t121753}; })}; invoke(t121751, NM(2), SITE(77693), t121752, uint32_t(1)); }); });
continue;
}
}
for (Walk t121754(({ const Value t121755 = element(m3_58095, 3.0); ({ const Value t121756[] = {TX(67)}; invoke(t121755, NM(20), SITE(77694), t121756, uint32_t(1)); }); })); t121754.next();) { Value ref_58103 = t121754.now();
{
const Value t121759 = listOf(({ const Value t121757 = ref_58103; ({ const Value t121758[] = {TX(115)}; invoke(t121757, NM(20), SITE(77695), t121758, uint32_t(1)); }); })); Value k_58104 = element(t121759, 0.0); Value r4_58105 = element(t121759, 1.0); const Value t121764 = listOf(({ const Value t121762 = ({ const Value t121760 = r4_58105; ({ const Value t121761[] = {TX(114)}; invoke(t121760, NM(20), SITE(77696), t121761, uint32_t(1)); }); }); ({ const Value t121763[] = {global(NM(305), SITE(77697))}; invoke(t121762, NM(16), SITE(77698), t121763, uint32_t(1)); }); })); Value a2_58106 = element(t121764, 0.0); Value t121765 = element(t121764, 1.0); if (t121765.undef()) t121765 = a2_58106; Value b_58107 = t121765; Value S44_58108 = ({ const Value t121766[] = {element(d_58091, k_58104)}; call(G.split_669, undefined, t121766, uint32_t(1)); });
{ Value n3_58109 = a2_58106;
for (; less(n3_58109, b_58107, 2); (n3_58109 = Value((num(n3_58109) + 1.0)))) {
{
if (!truthy(element(S44_58108, n3_58109))) {
throw Thrown{({ const Value t121768[] = {add(add(add(TX(8163), i_58090), TX(2954)), ref_58103)}; call(global(NM(1619), SITE(77699)), undefined, t121768, uint32_t(1)); })};
}
(void)({ const Value t121772 = ({ const Value t121770 = out10_58093; const Value t121771 = k_58104; Value t121769 = element(t121770, t121771); if (!truthy(t121769)) { t121769 = construct(global(NM(306), SITE(77700)), nullptr, uint32_t(0)); put(t121770, t121771, t121769); } t121769; }); ({ const Value t121773[] = {n3_58109}; invoke(t121772, NM(307), SITE(77701), t121773, uint32_t(1)); }); });
(void)({ const Value t121774 = l_58092; ({ const Value t121775[] = {({ Obj* t121776 = object(3); t121776->put(NM(83), element(m3_58095, 1.0)); copyInto(t121776, q2_58097); t121776->put(NM(314), element(S44_58108, n3_58109)); Value{t121776}; })}; invoke(t121774, NM(2), SITE(77702), t121775, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1452), {l_58092, out10_58093});
}
// function 24004
Value w8677(const Call& c) { (void)c;     Value h4_58255 = c[0]; 
return ({ const Value t122087 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122088[] = {Value(function(w8678, "", 1, {h4_58255}, 2))}; invoke(t122087, NM(16), SITE(77893), t122088, uint32_t(1)); }); });
}
// function 24018
Value w8682(const Call& c) { (void)c;     Value a2_58267 = c[0]; Value b2_58268 = c[1]; 
return add(a2_58267, element(b2_58268, 0.0));
}
// dress 24038
Value w8695(const Call& c) { Globals& G = *now_; (void)c;     Value i_58287 = c[0]; Value coat3_58288 = c[1]; 
Value A3_58289 = element(G.ART2_708, i_58287); Value c2_58290 = (equal(element(({ const Value t122195 = coat3_58288; truthy(t122195) ? t122195 : TX(2); }), 0.0), TX(1791)) ? coat3_58288 : TX(313)); double n3_58291 = ({ double t122196 = (num(i_58287) * 7.0); Jmod(t122196, num(lengthOf(G.SUITS_723, SITE(77945)))); }); Value s2_58292 = ({ const Value t122201 = ({ const Value t122199 = ({ const Value t122197 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t122198[] = {Value(function(w8696, "", 1, {Value(n3_58291)}, 2))}; invoke(t122197, NM(16), SITE(77946), t122198, uint32_t(1)); }); }); ({ const Value t122200[] = {Value(function(w8697, "", 1, {c2_58290}, 2))}; invoke(t122199, NM(208), SITE(77947), t122200, uint32_t(1)); }); }); truthy(t122201) ? t122201 : element(G.SUITS_723, 2.0); });
return ({ Obj* t122202 = object(2); copyInto(t122202, (truthy(({ Value t122204; t122204 = ({ const Value t122205 = A3_58289; if (t122205.none()) goto L122203; get(t122205, NM(2459), SITE(77948)); }); L122203: t122204; })) ? made(SHAPE(1460), {G.SUIT_699, TX(8176), TX(311)}) : made(SHAPE(1461), {element(s2_58292, 0.0), element(s2_58292, 1.0)}))); copyInto(t122202, (truthy(({ Value t122207; t122207 = ({ const Value t122208 = A3_58289; if (t122208.none()) goto L122206; get(t122208, NM(297), SITE(77950)); }); L122206: t122207; })) ? made(SHAPE(1462), {get(A3_58289, NM(297), SITE(77949))}) : Value(0.0))); Value{t122202}; });
}
// function 25425
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58352 = c[0]; 
Value a2_58353 = ({ const Value t122292[] = {s2_58352}; call(G.list_734, undefined, t122292, uint32_t(1)); }); Value m3_58354 = ({ const Value t122293[] = {a2_58353}; call(G.flip_736, undefined, t122293, uint32_t(1)); });
if (equal(element(element(a2_58353, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122294 = m3_58354; invoke(t122294, NM(79), SITE(77978), nullptr, uint32_t(0)); });
}
return ({ const Value t122295[] = {({ Arr* t122296 = array(2); spread(t122296, m3_58354); spread(t122296, a2_58353); Value{t122296}; }), Value(false)}; call(G.curve_735, undefined, t122295, uint32_t(2)); });
}
// rear 26622
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58642 = c[0]; 
(void)({ const Value t124785 = P15_58642; ({ const Value t124786[] = {({ const Value t124787[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124787, uint32_t(4)); }), TX(70)}; invoke(t124785, NM(116), SITE(78790), t124786, uint32_t(2)); }); });
(void)({ const Value t124788 = P15_58642; ({ const Value t124789[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t124788, NM(150), SITE(78791), t124789, uint32_t(3)); }); });
(void)({ const Value t124790 = P15_58642; ({ const Value t124791[] = {({ const Value t124792[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t124792, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t124790, NM(127), SITE(78792), t124791, uint32_t(4)); }); });
(void)({ const Value t124793 = P15_58642; ({ const Value t124794[] = {({ const Value t124795[] = {G.E60r_770}; call(G.half_737, undefined, t124795, uint32_t(1)); })}; invoke(t124793, NM(116), SITE(78793), t124794, uint32_t(1)); }); });
(void)({ const Value t124796 = P15_58642; ({ const Value t124797[] = {({ const Value t124798[] = {G.E60r_770}; call(G.half_737, undefined, t124798, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t124796, NM(127), SITE(78794), t124797, uint32_t(4)); }); });
(void)({ const Value t124799[] = {P15_58642, get(get(P15_58642, NM(171), SITE(78795)), NM(328), SITE(78796)), Value(function(w8771, "", 0, {P15_58642}, 2))}; call(G.dress2_747, undefined, t124799, uint32_t(3)); });
(void)({ const Value t124800 = P15_58642; ({ const Value t124801[] = {({ const Value t124802[] = {TX(8652)}; call(G.half_737, undefined, t124802, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124800, NM(127), SITE(78797), t124801, uint32_t(4)); }); });
(void)({ const Value t124803 = P15_58642; ({ const Value t124804[] = {({ const Value t124805[] = {TX(8653)}; call(G.arch_738, undefined, t124805, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124803, NM(117), SITE(78798), t124804, uint32_t(4)); }); });
(void)({ const Value t124806 = P15_58642; ({ const Value t124807[] = {({ const Value t124808[] = {TX(8654)}; call(G.half_737, undefined, t124808, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t124806, NM(116), SITE(78799), t124807, uint32_t(3)); }); });
(void)({ const Value t124809 = P15_58642; ({ const Value t124810[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t124809, NM(136), SITE(78800), t124810, uint32_t(4)); }); });
(void)({ const Value t124811 = P15_58642; ({ const Value t124812[] = {({ const Value t124813[] = {TX(8655)}; call(G.shut_739, undefined, t124813, uint32_t(1)); }), TX(70)}; invoke(t124811, NM(116), SITE(78801), t124812, uint32_t(2)); }); });
(void)({ const Value t124814 = P15_58642; ({ const Value t124815[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t124814, NM(153), SITE(78802), t124815, uint32_t(5)); }); });
(void)({ const Value t124816 = P15_58642; ({ const Value t124817[] = {({ const Value t124818[] = {TX(8656)}; call(G.shut_739, undefined, t124818, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124816, NM(129), SITE(78803), t124817, uint32_t(2)); }); });
(void)({ const Value t124819 = P15_58642; ({ const Value t124820[] = {({ const Value t124821[] = {TX(8657)}; call(G.run2_740, undefined, t124821, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124819, NM(128), SITE(78804), t124820, uint32_t(4)); }); });
return undefined;
}
// function 29760
Value w8923(const Call& c) { (void)c;     Value n3_59380 = c[0]; 
return Value(num(({ const Value t129473 = n3_59380; ({ const Value t129474[] = {Value(2.0)}; invoke(t129473, NM(437), SITE(80569), t129474, uint32_t(1)); }); })));
}
// function 29765
Value w8925(const Call& c) { (void)c;     const Value t129484 = listOf(c[0]); Value x_59385 = element(t129484, 0.0); Value y_59386 = element(t129484, 1.0); Value c2_59387 = element(t129484, 2.0); 
return listed({Value((-num(x_59385))), y_59386, c2_59387});
}
// wood 31554
Value w9008(const Call& c) { (void)c;     Value P15_59834 = c[0]; Value d_59835 = c[1]; Value x02_59836 = c[2]; Value x12_59837 = c[3]; Value y02_59838 = c[4]; Value y12_59839 = c[5]; 
(void)({ const Value t132520 = P15_59834; ({ const Value t132521[] = {d_59835, y02_59838, y12_59839, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132520, NM(127), SITE(81754), t132521, uint32_t(4)); }); });
Value c2_59840 = get(P15_59834, NM(186), SITE(81755));
(void)({ const Value t132522 = c2_59840; invoke(t132522, NM(35), SITE(81756), nullptr, uint32_t(0)); });
(void)({ const Value t132523 = c2_59840; ({ const Value t132524[] = {({ const Value t132525[] = {d_59835}; construct(global(NM(274), SITE(81757)), t132525, uint32_t(1)); })}; invoke(t132523, NM(121), SITE(81758), t132524, uint32_t(1)); }); });
{ Value y_59841 = add(y02_59838, Value(0.5)); double i_59842 = 0.0;
for (; less(y_59841, y12_59839, 0); (void)(y_59841 = add(y_59841, Value(0.72))), (i_59842 = (i_59842 + 1.0))) {
(void)({ const Value t132527 = P15_59834; ({ const Value t132528[] = {glue({TX(89), x02_59836, TX(1), y_59841, TX(124), add(x02_59836, Value(((num(x12_59837) - num(x02_59836)) * 0.3))), TX(1), ({ Value t132529 = y_59841; add(t132529, Value((std::sin((i_59842 * 1.7)) * 0.7))); }), TX(67), add(x02_59836, Value(((num(x12_59837) - num(x02_59836)) * 0.7))), TX(1), Value(({ Value t132530 = y_59841; (num(t132530) - (std::cos((i_59842 * 2.3)) * 0.7)); })), TX(67), x12_59837, TX(1), ({ Value t132531 = y_59841; add(t132531, Value((std::sin(i_59842) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59842, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132527, NM(117), SITE(81759), t132528, uint32_t(4)); }); });
} }
(void)({ const Value t132532 = c2_59840; invoke(t132532, NM(40), SITE(81760), nullptr, uint32_t(0)); });
return undefined;
}
// front 32564
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60140 = c[0]; 
Value D11_60141 = ({ const Value t134269[] = {G.F40_881}; call(G.sym_803, undefined, t134269, uint32_t(1)); }); Value Q6_60142 = TX(10462);
(void)({ const Value t134270 = P15_60140; ({ const Value t134271[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134270, NM(150), SITE(82448), t134271, uint32_t(3)); }); });
(void)({ const Value t134272[] = {P15_60140, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t134272, uint32_t(4)); });
(void)({ const Value t134273 = P15_60140; ({ const Value t134274[] = {Q6_60142, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134273, NM(129), SITE(82449), t134274, uint32_t(2)); }); });
(void)({ const Value t134275 = P15_60140; ({ const Value t134276[] = {D11_60141}; invoke(t134275, NM(116), SITE(82450), t134276, uint32_t(1)); }); });
(void)({ const Value t134277[] = {P15_60140, D11_60141, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t134277, uint32_t(5)); });
(void)({ const Value t134278 = P15_60140; ({ const Value t134279[] = {Q6_60142, Value(0.3), TX(123), Value(0.7)}; invoke(t134278, NM(128), SITE(82451), t134279, uint32_t(4)); }); });
Value W9_60143 = TX(10479);
(void)({ const Value t134280[] = {P15_60140, W9_60143, TX(10480), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t134280, uint32_t(5)); });
(void)({ const Value t134281 = P15_60140; ({ const Value t134282[] = {TX(10481), Value(1.0), TX(70)}; invoke(t134281, NM(117), SITE(82452), t134282, uint32_t(3)); }); });
(void)({ const Value t134283 = P15_60140; ({ const Value t134284[] = {({ const Value t134285[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t134285, uint32_t(3)); }), TX(70)}; invoke(t134283, NM(116), SITE(82453), t134284, uint32_t(2)); }); });
(void)({ const Value t134286 = P15_60140; ({ const Value t134287[] = {({ const Value t134288[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t134288, uint32_t(3)); }), TX(70)}; invoke(t134286, NM(116), SITE(82454), t134287, uint32_t(2)); }); });
Value N8_60144 = TX(10482);
(void)({ const Value t134289 = P15_60140; ({ const Value t134290[] = {N8_60144, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134289, NM(127), SITE(82455), t134290, uint32_t(4)); }); });
(void)({ const Value t134291 = P15_60140; ({ const Value t134292[] = {TX(10483), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t134291, NM(135), SITE(82456), t134292, uint32_t(4)); }); });
(void)({ const Value t134293 = P15_60140; ({ const Value t134294[] = {TX(10484), Value(0.45), TX(113), Value(0.65)}; invoke(t134293, NM(128), SITE(82457), t134294, uint32_t(4)); }); });
(void)({ const Value t134295 = P15_60140; ({ const Value t134296[] = {TX(10485), Value(0.5), TX(123), Value(0.8)}; invoke(t134295, NM(128), SITE(82458), t134296, uint32_t(4)); }); });
(void)({ const Value t134297 = P15_60140; ({ const Value t134298[] = {TX(10486), Value(0.45), TX(123), Value(0.7)}; invoke(t134297, NM(117), SITE(82459), t134298, uint32_t(4)); }); });
(void)({ const Value t134299 = P15_60140; ({ const Value t134300[] = {TX(10487), Value(0.5), TX(123), Value(0.8)}; invoke(t134299, NM(128), SITE(82460), t134300, uint32_t(4)); }); });
Value G23_60145 = TX(10488);
(void)({ const Value t134301 = P15_60140; ({ const Value t134302[] = {TX(10489), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134301, NM(127), SITE(82461), t134302, uint32_t(4)); }); });
(void)({ const Value t134303 = P15_60140; ({ const Value t134304[] = {G23_60145, TX(116)}; invoke(t134303, NM(116), SITE(82462), t134304, uint32_t(2)); }); });
(void)({ const Value t134305 = P15_60140; ({ const Value t134306[] = {G23_60145, Value(0.4), TX(123), Value(0.8)}; invoke(t134305, NM(117), SITE(82463), t134306, uint32_t(4)); }); });
Value V5_60146 = TX(10490);
(void)({ const Value t134307 = P15_60140; ({ const Value t134308[] = {V5_60146, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134307, NM(116), SITE(82464), t134308, uint32_t(2)); }); });
{ double x_60150 = (-26.0);
for (; (x_60150 < 27.0); (void)(x_60150 = (x_60150 + 2.2))) {
(void)({ const Value t134310 = P15_60140; ({ const Value t134311[] = {glue({TX(89), Value((x_60150 * 0.98)), TX(10491), Value((x_60150 * 1.05)), TX(9253)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t134310, NM(117), SITE(82465), t134311, uint32_t(4)); }); });
} }
(void)({ const Value t134312 = P15_60140; ({ const Value t134313[] = {TX(10492), Value(1.7), TX(116)}; invoke(t134312, NM(117), SITE(82466), t134313, uint32_t(3)); }); });
(void)({ const Value t134314 = P15_60140; ({ const Value t134315[] = {({ const Value t134316[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134316, uint32_t(5)); }), TX(116)}; invoke(t134314, NM(116), SITE(82467), t134315, uint32_t(2)); }); });
(void)({ const Value t134317 = P15_60140; ({ const Value t134318[] = {({ const Value t134319[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t134319, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t134317, NM(116), SITE(82468), t134318, uint32_t(2)); }); });
(void)({ const Value t134320 = P15_60140; ({ const Value t134321[] = {({ const Value t134322[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134322, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134320, NM(117), SITE(82469), t134321, uint32_t(4)); }); });
Value L5_60147 = TX(10493);
(void)({ const Value t134323 = P15_60140; ({ const Value t134324[] = {L5_60147, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t134323, NM(129), SITE(82470), t134324, uint32_t(2)); }); });
(void)({ const Value t134325 = P15_60140; ({ const Value t134326[] = {TX(10494), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t134325, NM(129), SITE(82471), t134326, uint32_t(2)); }); });
(void)({ const Value t134327 = P15_60140; ({ const Value t134328[] = {TX(7020), ({ const Value t134329[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t134329, uint32_t(5)); })}; invoke(t134327, NM(133), SITE(82472), t134328, uint32_t(2)); }); });
(void)({ const Value t134330 = P15_60140; ({ const Value t134331[] = {TX(117), ({ const Value t134332[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t134332, uint32_t(5)); })}; invoke(t134330, NM(133), SITE(82473), t134331, uint32_t(2)); }); });
(void)({ const Value t134333 = P15_60140; ({ const Value t134334[] = {({ const Value t134335[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t134335, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t134333, NM(129), SITE(82474), t134334, uint32_t(3)); }); });
{ double x_60151 = 36.6;
for (; (x_60151 < 66.0); (void)(x_60151 = (x_60151 + 1.5))) {
(void)({ const Value t134337 = P15_60140; ({ const Value t134338[] = {glue({TX(89), Value(x_60151), TX(10495), Value(x_60151), TX(10496)}), Value(0.18), TX(129), Value(0.5)}; invoke(t134337, NM(128), SITE(82475), t134338, uint32_t(4)); }); });
} }
(void)({ const Value t134339 = P15_60140; ({ const Value t134340[] = {TX(143), TX(10497), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t134339, NM(133), SITE(82476), t134340, uint32_t(3)); }); });
(void)({ const Value t134341 = P15_60140; ({ const Value t134342[] = {TX(10498), Value(0.5), TX(70), Value(0.8)}; invoke(t134341, NM(128), SITE(82477), t134342, uint32_t(4)); }); });
(void)({ const Value t134343 = P15_60140; ({ const Value t134344[] = {L5_60147, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134343, NM(135), SITE(82478), t134344, uint32_t(4)); }); });
(void)({ const Value t134345 = P15_60140; ({ const Value t134346[] = {L5_60147, Value(0.5), TX(123), Value(0.85)}; invoke(t134345, NM(128), SITE(82479), t134346, uint32_t(4)); }); });
(void)({ const Value t134347 = P15_60140; ({ const Value t134348[] = {TX(10499), Value(0.4), TX(123), Value(0.5)}; invoke(t134347, NM(128), SITE(82480), t134348, uint32_t(4)); }); });
Value U2_60148 = TX(10500);
(void)({ const Value t134349 = P15_60140; ({ const Value t134350[] = {U2_60148, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134349, NM(116), SITE(82481), t134350, uint32_t(2)); }); });
(void)({ const Value t134351 = P15_60140; ({ const Value t134352[] = {U2_60148, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t134351, NM(127), SITE(82482), t134352, uint32_t(4)); }); });
(void)({ const Value t134353 = P15_60140; ({ const Value t134354[] = {U2_60148, Value(0.4), TX(123), Value(0.8)}; invoke(t134353, NM(117), SITE(82483), t134354, uint32_t(4)); }); });
(void)({ const Value t134355 = P15_60140; ({ const Value t134356[] = {TX(10501), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t134355, NM(127), SITE(82484), t134356, uint32_t(4)); }); });
(void)({ const Value t134357 = P15_60140; ({ const Value t134358[] = {TX(10502), Value(0.35), TX(123), Value(0.4)}; invoke(t134357, NM(117), SITE(82485), t134358, uint32_t(4)); }); });
(void)({ const Value t134359 = P15_60140; ({ const Value t134360[] = {({ const Value t134361[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t134361, uint32_t(5)); }), TX(70)}; invoke(t134359, NM(116), SITE(82486), t134360, uint32_t(2)); }); });
{ double y_60152 = 30.0;
for (; (y_60152 < 36.0); (void)(y_60152 = (y_60152 + 1.4))) {
(void)({ const Value t134363 = P15_60140; ({ const Value t134364[] = {glue({TX(9346), Value(y_60152), TX(10503), Value(y_60152)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t134363, NM(117), SITE(82487), t134364, uint32_t(4)); }); });
} }
Value O2_60149 = TX(10504);
(void)({ const Value t134365 = P15_60140; ({ const Value t134366[] = {O2_60149, TX(70)}; invoke(t134365, NM(129), SITE(82488), t134366, uint32_t(2)); }); });
(void)({ const Value t134367 = P15_60140; ({ const Value t134368[] = {O2_60149, Value(0.45), TX(123), Value(0.7)}; invoke(t134367, NM(128), SITE(82489), t134368, uint32_t(4)); }); });
(void)({ const Value t134369 = P15_60140; ({ const Value t134370[] = {({ const Value t134371[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t134371, uint32_t(5)); }), TX(116)}; invoke(t134369, NM(129), SITE(82490), t134370, uint32_t(2)); }); });
(void)({ const Value t134372 = P15_60140; ({ const Value t134373[] = {TX(7020), ({ const Value t134374[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t134374, uint32_t(5)); })}; invoke(t134372, NM(133), SITE(82491), t134373, uint32_t(2)); }); });
{ double y_60153 = 30.2;
for (; (y_60153 < 36.0); (void)(y_60153 = (y_60153 + 1.4))) {
(void)({ const Value t134376 = P15_60140; ({ const Value t134377[] = {glue({TX(10505), Value(y_60153), TX(10506), Value(y_60153)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t134376, NM(128), SITE(82492), t134377, uint32_t(4)); }); });
} }
(void)({ const Value t134378 = P15_60140; ({ const Value t134379[] = {TX(10507), Value(0.5), TX(123), Value(0.6)}; invoke(t134378, NM(117), SITE(82493), t134379, uint32_t(4)); }); });
(void)({ const Value t134380 = P15_60140; ({ const Value t134381[] = {TX(10508), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134380, NM(127), SITE(82494), t134381, uint32_t(4)); }); });
(void)({ const Value t134382 = P15_60140; ({ const Value t134383[] = {({ const Value t134384[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t134384, uint32_t(5)); }), TX(70)}; invoke(t134382, NM(116), SITE(82495), t134383, uint32_t(2)); }); });
(void)({ const Value t134385 = P15_60140; ({ const Value t134386[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t134385, NM(136), SITE(82496), t134386, uint32_t(4)); }); });
(void)({ const Value t134387 = P15_60140; ({ const Value t134388[] = {({ const Value t134389[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t134389, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134387, NM(129), SITE(82497), t134388, uint32_t(2)); }); });
return undefined;
}
// function 33611
Value w9083(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60387 = c.fn->held_()[0];   
Value c2_60390 = ({ const Value t136219[] = {TX(10850)}; call(G.shut_739, undefined, t136219, uint32_t(1)); });
(void)({ const Value t136220 = P15_60387; ({ const Value t136221[] = {c2_60390}; invoke(t136220, NM(129), SITE(83170), t136221, uint32_t(1)); }); });
(void)({ const Value t136222 = P15_60387; ({ const Value t136223[] = {c2_60390, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136222, NM(135), SITE(83171), t136223, uint32_t(4)); }); });
return undefined;
}
// dash 34365
Value w9106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60553 = c[0]; 
(void)({ const Value t137699 = P15_60553; ({ const Value t137700[] = {({ const Value t137701[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137701, uint32_t(5)); }), TX(70)}; invoke(t137699, NM(116), SITE(83662), t137700, uint32_t(2)); }); });
(void)({ const Value t137702 = P15_60553; ({ const Value t137703[] = {({ const Value t137704[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137704, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137702, NM(127), SITE(83663), t137703, uint32_t(4)); }); });
(void)({ const Value t137705 = P15_60553; ({ const Value t137706[] = {({ const Value t137707[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137707, uint32_t(4)); }), TX(70)}; invoke(t137705, NM(116), SITE(83664), t137706, uint32_t(2)); }); });
Value d_60554 = ({ const Value t137708[] = {TX(11109)}; call(G.shut_739, undefined, t137708, uint32_t(1)); });
(void)({ const Value t137709 = P15_60553; ({ const Value t137710[] = {d_60554, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137709, NM(116), SITE(83665), t137710, uint32_t(2)); }); });
(void)({ const Value t137711 = P15_60553; ({ const Value t137712[] = {d_60554, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137711, NM(127), SITE(83666), t137712, uint32_t(4)); }); });
(void)({ const Value t137713 = P15_60553; ({ const Value t137714[] = {({ const Value t137715[] = {TX(11110)}; call(G.shut_739, undefined, t137715, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137713, NM(127), SITE(83667), t137714, uint32_t(4)); }); });
(void)({ const Value t137716 = P15_60553; ({ const Value t137717[] = {({ const Value t137718[] = {TX(11111)}; call(G.run2_740, undefined, t137718, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137716, NM(117), SITE(83668), t137717, uint32_t(4)); }); });
(void)({ const Value t137719 = P15_60553; ({ const Value t137720[] = {({ const Value t137721[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137721, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137719, NM(116), SITE(83669), t137720, uint32_t(3)); }); });
(void)({ const Value t137722 = P15_60553; ({ const Value t137723[] = {({ const Value t137724[] = {TX(11112)}; call(G.shut_739, undefined, t137724, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137722, NM(116), SITE(83670), t137723, uint32_t(2)); }); });
(void)({ const Value t137725 = P15_60553; ({ const Value t137726[] = {({ const Value t137727[] = {TX(11113)}; call(G.shut_739, undefined, t137727, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137725, NM(127), SITE(83671), t137726, uint32_t(4)); }); });
(void)({ const Value t137728 = P15_60553; ({ const Value t137729[] = {({ const Value t137730[] = {TX(11114)}; call(G.run2_740, undefined, t137730, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137728, NM(117), SITE(83672), t137729, uint32_t(4)); }); });
for (Walk t137731(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137731.next();) { const Value t137732 = listOf(t137731.now()); Value x_60556 = element(t137732, 0.0); Value k_60557 = element(t137732, 1.0);
{
(void)({ const Value t137733 = P15_60553; ({ const Value t137734[] = {({ const Value t137735[] = {Value((num(x_60556) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137735, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137733, NM(127), SITE(83673), t137734, uint32_t(4)); }); });
for (Walk t137736(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137736.next();) { Value y_60558 = t137736.now();
(void)({ const Value t137737 = P15_60553; ({ const Value t137738[] = {({ const Value t137739[] = {Value((num(x_60556) - 3.2)), Value((num(y_60558) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137739, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137737, NM(116), SITE(83674), t137738, uint32_t(3)); }); });
}
(void)({ k_60557; undefined; });
}
}
Value c2_60555 = ({ const Value t137740[] = {TX(11115)}; call(G.shut_739, undefined, t137740, uint32_t(1)); });
(void)({ const Value t137741 = P15_60553; ({ const Value t137742[] = {c2_60555, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137741, NM(116), SITE(83675), t137742, uint32_t(2)); }); });
(void)({ const Value t137743 = P15_60553; ({ const Value t137744[] = {c2_60555, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137743, NM(127), SITE(83676), t137744, uint32_t(4)); }); });
if (truthy(get(P15_60553, NM(128), SITE(83677)))) { (void)({ const Value t137745 = P15_60553; ({ const Value t137746[] = {({ const Value t137747[] = {TX(11116)}; call(G.run2_740, undefined, t137747, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137745, NM(117), SITE(83678), t137746, uint32_t(4)); }); });
 }
(void)({ const Value t137748[] = {P15_60553, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137748, uint32_t(7)); });
(void)({ const Value t137749[] = {P15_60553, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137749, uint32_t(7)); });
(void)({ const Value t137750 = P15_60553; ({ const Value t137751[] = {({ const Value t137752[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137752, uint32_t(5)); }), TX(70)}; invoke(t137750, NM(116), SITE(83679), t137751, uint32_t(2)); }); });
(void)({ const Value t137753 = P15_60553; ({ const Value t137754[] = {({ const Value t137755[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137755, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137753, NM(116), SITE(83680), t137754, uint32_t(3)); }); });
(void)({ const Value t137756 = P15_60553; ({ const Value t137757[] = {({ const Value t137758[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137758, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137756, NM(116), SITE(83681), t137757, uint32_t(2)); }); });
{ double k_60559 = 0.0;
for (; (k_60559 < 6.0); (k_60559 = (k_60559 + 1.0))) {
(void)({ const Value t137760 = P15_60553; ({ const Value t137761[] = {({ const Value t137762[] = {Value((45.4 + (k_60559 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137762, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137760, NM(116), SITE(83682), t137761, uint32_t(2)); }); });
} }
(void)({ const Value t137763 = P15_60553; ({ const Value t137764[] = {({ const Value t137765[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137765, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137763, NM(116), SITE(83683), t137764, uint32_t(3)); }); });
(void)({ const Value t137766 = P15_60553; ({ const Value t137767[] = {({ const Value t137768[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137768, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137766, NM(116), SITE(83684), t137767, uint32_t(2)); }); });
(void)({ const Value t137769 = P15_60553; ({ const Value t137770[] = {({ const Value t137771[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137771, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137769, NM(116), SITE(83685), t137770, uint32_t(2)); }); });
(void)({ const Value t137772 = P15_60553; ({ const Value t137773[] = {({ const Value t137774[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137774, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137772, NM(116), SITE(83686), t137773, uint32_t(3)); }); });
for (Walk t137775(listed({Value(46.8), Value(65.8)})); t137775.next();) { Value x_60560 = t137775.now();
{
(void)({ const Value t137776 = P15_60553; ({ const Value t137777[] = {({ const Value t137778[] = {x_60560, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137778, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137776, NM(116), SITE(83687), t137777, uint32_t(2)); }); });
(void)({ const Value t137779 = P15_60553; ({ const Value t137780[] = {({ const Value t137781[] = {x_60560, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137781, uint32_t(3)); }), TX(70)}; invoke(t137779, NM(116), SITE(83688), t137780, uint32_t(2)); }); });
}
}
(void)({ const Value t137782 = P15_60553; ({ const Value t137783[] = {({ const Value t137784[] = {TX(11117)}; call(G.shut_739, undefined, t137784, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137782, NM(127), SITE(83689), t137783, uint32_t(4)); }); });
(void)({ const Value t137785 = P15_60553; ({ const Value t137786[] = {TX(11118), Value(1.4), TX(128), Value(1.0)}; invoke(t137785, NM(117), SITE(83690), t137786, uint32_t(4)); }); });
(void)({ const Value t137787 = P15_60553; ({ const Value t137788[] = {({ const Value t137789[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137789, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137787, NM(127), SITE(83691), t137788, uint32_t(4)); }); });
return undefined;
}
// function 35080
Value w9145(const Call& c) { (void)c;     Value q2_60803 = c[0]; 
return element(q2_60803, 1.0);
}
// draw 35203
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60906 = c[0]; Value L5_60907 = c[1]; Value X_60908 = c[2]; 
const Value t139220 = listOf(({ const Value t139219[] = {P15_60906, L5_60907, X_60908, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139219, uint32_t(4)); })); Value x_60909 = element(t139220, 0.0); Value y_60910 = element(t139220, 1.0);
for (Walk t139221(listed({Value(1.0), Value((-1.0))})); t139221.next();) { Value s2_60911 = t139221.now();
(void)({ const Value t139222[] = {P15_60906, listed({listed({Value((num(s2_60911) * 15.6)), Value((num(y_60910) * 0.56))}), listed({Value((num(s2_60911) * 26.0)), Value((num(y_60910) * 0.84))}), listed({Value((num(s2_60911) * 5.0)), Value((num(y_60910) * 0.84))}), listed({Value((num(s2_60911) * 13.6)), Value((num(y_60910) * 0.56))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139222, uint32_t(3)); });
}
(void)({ const Value t139223[] = {P15_60906, listed({listed({Value((-7.0)), Value((num(y_60910) * 0.52))}), listed({Value(7.0), Value((num(y_60910) * 0.52))}), listed({Value(1.0), Value((num(y_60910) * 0.74))}), listed({Value((-1.0)), Value((num(y_60910) * 0.74))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139223, uint32_t(3)); });
(void)({ const Value t139224[] = {P15_60906, listed({listed({Value(15.0), Value((num(y_60910) * 0.08))}), listed({Value(42.0), Value((num(y_60910) * 0.08))}), listed({Value(42.0), Value((num(y_60910) * 0.19))}), listed({Value(15.0), Value((num(y_60910) * 0.19))})}), made(SHAPE(1485), {Value(1.7)})}; call(G.hole3_930, undefined, t139224, uint32_t(3)); });
(void)({ const Value t139225[] = {P15_60906, listed({listed({Value(42.0), Value((num(y_60910) * 0.905))}), listed({Value(66.0), Value((num(y_60910) * 0.905))}), listed({Value(66.0), Value((num(y_60910) * 0.955))}), listed({Value(42.0), Value((num(y_60910) * 0.955))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139225, uint32_t(3)); });
(void)({ const Value t139226[] = {P15_60906, Value((num(x_60909) * 0.55)), Value((num(y_60910) * 0.34)), Value((num(y_60910) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_931, undefined, t139226, uint32_t(8)); });
for (Walk t139227(listed({Value(0.8)})); t139227.next();) { Value e_60912 = t139227.now();
{
(void)({ const Value t139228 = P15_60906; ({ const Value t139229[] = {({ const Value t139230[] = {Value(((num(x_60909) * num(e_60912)) - 2.0)), Value((num(y_60910) - 9.0)), Value(((num(x_60909) * num(e_60912)) + 2.0)), Value((num(y_60910) - 5.0)), Value(1.9)}; call(G.box6_932, undefined, t139230, uint32_t(5)); }), TX(116)}; invoke(t139228, NM(129), SITE(84193), t139229, uint32_t(2)); }); });
(void)({ const Value t139231 = P15_60906; ({ const Value t139232[] = {glue({TX(89), ({ const Value t139233[] = {Value(((num(x_60909) * num(e_60912)) - 1.4))}; call(G.N3_922, undefined, t139233, uint32_t(1)); }), TX(1), ({ const Value t139234[] = {Value((num(y_60910) - 7.0))}; call(G.N3_922, undefined, t139234, uint32_t(1)); }), TX(11322)}), Value(0.5), TX(70), Value(0.9)}; invoke(t139231, NM(128), SITE(84194), t139232, uint32_t(4)); }); });
}
}
(void)({ const Value t139235[] = {P15_60906, ({ const Value t139236[] = {Value((num(x_60909) * 0.8)), Value(0.0), Value((num(x_60909) * 0.78)), Value((num(y_60910) - 12.0))}; call(G.two3_935, undefined, t139236, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139235, uint32_t(3)); });
return undefined;
}
// R3 35607
Value w9219(const Call& c) { (void)c;     Value n3_61197 = c[0]; 
return Value((Jround((num(n3_61197) * 100.0)) / 100.0));
}
// crank4 36860
Value w9335(const Call& c) { (void)c;     Value D11_61656 = c[0]; Value b_61657 = c[1]; Value h4_61658 = c[2]; Value x_61659 = c[3]; Value y_61660 = c[4]; Value t141623 = c[5]; if (t141623.undef()) t141623 = TX(152); Value col_61661 = t141623; Value t141624 = c[6]; if (t141624.undef()) t141624 = TX(70); Value tip2_61662 = t141624; 
(void)({ const Value t141625 = D11_61656; ({ const Value t141626[] = {({ const Value t141627 = D11_61656; ({ const Value t141628[] = {b_61657, h4_61658, Value(2.4)}; invoke(t141627, NM(15), SITE(85142), t141628, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141625, NM(116), SITE(85143), t141626, uint32_t(4)); }); });
(void)({ const Value t141629 = D11_61656; ({ const Value t141630[] = {({ const Value t141631 = D11_61656; ({ const Value t141632[] = {b_61657, h4_61658, Value(2.4)}; invoke(t141631, NM(15), SITE(85144), t141632, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141629, NM(48), SITE(85145), t141630, uint32_t(5)); }); });
(void)({ const Value t141633 = D11_61656; ({ const Value t141634[] = {listed({listed({b_61657, h4_61658}), listed({add(b_61657, x_61659), add(h4_61658, y_61660)})}), Value(1.7), col_61661, Value(1.0), Value(3.0)}; invoke(t141633, NM(117), SITE(85146), t141634, uint32_t(5)); }); });
(void)({ const Value t141635 = D11_61656; ({ const Value t141636[] = {listed({listed({Value((num(b_61657) - 0.3)), h4_61658}), listed({Value((num(add(b_61657, x_61659)) - 0.3)), add(h4_61658, y_61660)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141635, NM(117), SITE(85147), t141636, uint32_t(5)); }); });
(void)({ const Value t141637 = D11_61656; ({ const Value t141638[] = {({ const Value t141639 = D11_61656; ({ const Value t141640[] = {add(b_61657, x_61659), add(h4_61658, y_61660), Value(2.0)}; invoke(t141639, NM(15), SITE(85148), t141640, uint32_t(3)); }); }), tip2_61662, Value(1.0), Value(6.0)}; invoke(t141637, NM(116), SITE(85149), t141638, uint32_t(4)); }); });
(void)({ const Value t141641 = D11_61656; ({ const Value t141642[] = {({ const Value t141643 = D11_61656; ({ const Value t141644[] = {add(b_61657, x_61659), add(h4_61658, y_61660), Value(2.0)}; invoke(t141643, NM(15), SITE(85150), t141644, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141641, NM(48), SITE(85151), t141642, uint32_t(5)); }); });
return undefined;
}
// fill 38670
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_62043 = c[0]; Value r4_62044 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_62043, ({ 0.0; undefined; }))) {
return (equal(r4_62044, ({ 0.0; undefined; })) ? ({ const Value t142655 = get(G.P2_1043, NM(204), SITE(85761)); ({ const Value t142656[] = {self, q2_62043}; invoke(t142655, NM(467), SITE(85762), t142656, uint32_t(2)); }); }) : ({ const Value t142657 = get(G.P2_1043, NM(204), SITE(85763)); ({ const Value t142658[] = {self, q2_62043, r4_62044}; invoke(t142657, NM(467), SITE(85764), t142658, uint32_t(3)); }); }));
}
(void)({ const Value t142659 = get(G.P2_1043, NM(204), SITE(85765)); ({ const Value t142660[] = {self}; invoke(t142659, NM(467), SITE(85766), t142660, uint32_t(1)); }); });
if ((!truthy(G.off_1051) && ({ Value t142661 = G.x1_1048; less(t142661, G.x0_1046, 1); }))) {
(void)f460(false);
}
return undefined;
}
// function 40336
Value w9570(const Call& c) { (void)c;   const Value k_62809 = c.fn->held_()[0];  Value v_62811 = c[0]; 
return Value((num(v_62811) * num(k_62809)));
}
// function 40474
Value w9579(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_62847 = c.fn->held_()[0];  Value K2_62848 = c[0]; Value n3_62849 = c[1]; Value z_62850 = c[2]; Value i0_62851 = c[3]; Value N8_62852 = c[4]; Value x02_62853 = c[5]; Value dx_62854 = c[6]; Value SP_62855 = c[7]; Value Y_62856 = c[8]; 
(void)({ const Value t144602[] = {K2_62848, n3_62849, z_62850, i0_62851, N8_62852, x02_62853, dx_62854, SP_62855, Y_62856}; call(first4_62847, undefined, t144602, uint32_t(9)); });
Value A3_62857 = ({ Value t144603 = get(K2_62848, NM(619), SITE(87084)); element(t144603, get(K2_62848, NM(620), SITE(87085))); }); Value B14_62858 = ({ Value t144604 = get(K2_62848, NM(619), SITE(87086)); element(t144604, get(K2_62848, NM(622), SITE(87087))); });
if (!truthy(({ const Value t144607 = ({ const Value t144606 = ({ const Value t144605 = get(A3_62857, NM(2919), SITE(87088)); truthy(t144605) ? t144605 : get(B14_62858, NM(2919), SITE(87089)); }); truthy(t144606) ? t144606 : get(A3_62857, NM(2920), SITE(87090)); }); truthy(t144607) ? t144607 : get(B14_62858, NM(2920), SITE(87091)); }))) {
return undefined;
}
Value q2_62859 = Value(function(w9580, "q2", 1, {}, 2));
if (truthy(({ const Value t144608 = get(A3_62857, NM(2920), SITE(87092)); truthy(t144608) ? t144608 : get(B14_62858, NM(2920), SITE(87093)); }))) {
{
if ((equal(z_62850, Value(480.0)) || equal(z_62850, Value(260.0)))) {
(void)f454(K2_62848, made(SHAPE(1521), {Value((equal(z_62850, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w9581, "sure", 1, {K2_62848, z_62850}, 2)), add(Value(90.0), z_62850), Value(112.0), Value(true), Value(function(w9582, "has", 1, {}, 2)), G.blocks_1160}));
}
if ((!truthy(get(A3_62857, NM(2919), SITE(87094))) && !truthy(get(B14_62858, NM(2919), SITE(87095))))) {
return undefined;
}
}
}
if ((equal(z_62850, Value(900.0)) || equal(z_62850, Value(480.0)))) {
(void)f454(K2_62848, made(SHAPE(1521), {Value((equal(z_62850, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w9583, "sure", 1, {K2_62848, z_62850}, 2)), add(Value(90.0), z_62850), Value(112.0), Value(true), q2_62859, G.blocks_1160}));
}
if (equal(z_62850, Value(150.0))) {
(void)f454(K2_62848, made(SHAPE(513), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_62859, G.oldfront_1159}));
}
if (equal(z_62850, Value(53.0))) {
(void)f454(K2_62848, made(SHAPE(1522), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_62859, G.promenade_1161}));
}
return undefined;
}
// dots 40949
Value w9623(const Call& c) { (void)c;     Value n3_63121 = c[0]; Value by3_63122 = c[1]; 
Value s2_63123 = Value(toStr(Value(Jround(num(n3_63121)))));
return (less(lengthOf(s2_63123, SITE(87549)), Value(3.0), 1) ? ({ Value t145302 = add(({ const Value t145298 = s2_63123; ({ const Value t145299[] = {Value(0.0), Value((num(lengthOf(s2_63123, SITE(87545))) - 3.0))}; invoke(t145298, NM(74), SITE(87546), t145299, uint32_t(2)); }); }), by3_63122); add(t145302, ({ const Value t145300 = s2_63123; ({ const Value t145301[] = {Value((num(lengthOf(s2_63123, SITE(87547))) - 3.0))}; invoke(t145300, NM(74), SITE(87548), t145301, uint32_t(1)); }); })); }) : s2_63123);
}
// glow 41303
Value w9703(const Call& c) { (void)c;     Value K2_63323 = c[0]; Value T6_63324 = c[1]; Value c2_63325 = c[2]; Value t145713 = c[3]; if (t145713.undef()) t145713 = Value(0.7); Value k_63326 = t145713; 
return ({ const Value t145714 = K2_63323; ({ const Value t145715[] = {({ const Value t145716 = K2_63323; ({ const Value t145717[] = {({ const Value t145718 = T6_63324; ({ const Value t145719[] = {c2_63325}; invoke(t145718, NM(892), SITE(87815), t145719, uint32_t(1)); }); }), c2_63325, Value((num(k_63326) * num(get(get(K2_63323, NM(207), SITE(87816)), NM(65), SITE(87817)))))}; invoke(t145716, NM(480), SITE(87818), t145717, uint32_t(3)); }); })}; invoke(t145714, NM(479), SITE(87819), t145715, uint32_t(1)); }); });
}
// function 42180
Value w9801(const Call& c) { (void)c;   const double peak3_63747 = num(c.fn->held_()[0]);  Value q2_63796 = c[0]; 
return Value(less(element(q2_63796, 0.0), Value(peak3_63747), 1));
}
// marmots 42623
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64000 = c[0]; Value q2_64001 = c[1]; Value T6_64002 = c[2]; 
const Value t147494 = K2_64000; needObject(t147494); Value c2_64003 = get(t147494, NM(186), SITE(88956)); bool shy_64004 = ((std::fabs(({ Value t147495 = get(q2_64001, NM(103), SITE(88957)); (num(t147495) - num(get(K2_64000, NM(103), SITE(88958)))); })) < 46.0) && less(get(K2_64000, NM(296), SITE(88959)), Value(2.0), 1)); Value col_64005 = TX(517);
(void)({ const Value t147496 = T6_64002; ({ const Value t147497[] = {get(T6_64002, NM(7), SITE(88960)), get(T6_64002, NM(8), SITE(88961)), Value(1.0)}; invoke(t147496, NM(239), SITE(88962), t147497, uint32_t(3)); }); });
(void)({ const Value t147500 = ({ const Value t147498 = T6_64002; ({ const Value t147499[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t147498, NM(204), SITE(88963), t147499, uint32_t(1)); }); }); set(c2_64003, NM(27), t147500, SITE(88964)); t147500; });
(void)({ const Value t147501 = c2_64003; invoke(t147501, NM(119), SITE(88965), nullptr, uint32_t(0)); });
(void)({ const Value t147502 = c2_64003; ({ const Value t147503[] = {get(T6_64002, NM(7), SITE(88966)), get(T6_64002, NM(8), SITE(88967)), Value((1.2 * num(get(T6_64002, NM(302), SITE(88968))))), Value((0.32 * num(get(T6_64002, NM(302), SITE(88969))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t147502, NM(324), SITE(88970), t147503, uint32_t(7)); }); });
(void)({ const Value t147504 = c2_64003; invoke(t147504, NM(204), SITE(88971), nullptr, uint32_t(0)); });
Value u_64006 = ({ const Value t147505[] = {Value(((46.0 - std::fabs(({ Value t147506 = get(q2_64001, NM(103), SITE(88972)); (num(t147506) - num(get(K2_64000, NM(103), SITE(88973)))); }))) / 26.0))}; call(G.clamp4_264, undefined, t147505, uint32_t(1)); });
{ double j_64007 = 0.0;
for (; (j_64007 < 4.0); (j_64007 = (j_64007 + 1.0))) {
{
double a2_64008 = ({ double t147510 = ((num(({ const Value t147508 = T6_64002; ({ const Value t147509[] = {Value((1.0 + j_64007))}; invoke(t147508, NM(61), SITE(88974), t147509, uint32_t(1)); }); })) - 0.5) * 9.0); (t147510 + ((j_64007 - 1.5) * 1.6)); }); double x_64009 = (shy_64004 ? (a2_64008 * (1.0 - num(u_64006))) : (a2_64008 + (truthy(j_64007) ? 0.0 : 0.0)));
if ((shy_64004 && less(u_64006, Value(0.94), 1))) {
continue;
}
bool run9_64010 = (shy_64004 && less(u_64006, Value(0.03), 1));
(void)({ const Value t147511 = K2_64000; ({ const Value t147512[] = {((!run9_64010 && ((j_64007 == 0.0) || less(({ const Value t147513[] = {get(q2_64001, NM(532), SITE(88975)), Value(j_64007), Value(double(i32((num(get(K2_64000, NM(507), SITE(88976))) / 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t147513, uint32_t(3)); }), Value(0.3), 0))) ? TX(11690) : TX(1193)), add(get(q2_64001, NM(103), SITE(88977)), Value(x_64009)), get(q2_64001, NM(522), SITE(88978)), made(SHAPE(1540), {Value((shy_64004 ? (-Jsign(a2_64008)) : (less(({ const Value t147514[] = {get(q2_64001, NM(532), SITE(88979)), Value(j_64007)}; call(G.hash_268, undefined, t147514, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_64005, (run9_64010 ? Value(({ double t147515 = (num(get(K2_64000, NM(103), SITE(88980))) * 3.0); (t147515 + j_64007); })) : ({ 0.0; undefined; }))})}; invoke(t147511, NM(1161), SITE(88981), t147512, uint32_t(4)); }); });
}
} }
return undefined;
}
// spires 43981
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64577 = c[0]; Value i_64578 = c[1]; Value T6_64579 = c[2]; 
Value g_64580 = ({ const Value t149461 = K2_64577; ({ const Value t149462[] = {Value(0.3), get(T6_64579, NM(302), SITE(90396))}; invoke(t149461, NM(34), SITE(90397), t149462, uint32_t(2)); }); }); Value P15_64581 = f419(K2_64577, T6_64579, made(SHAPE(965), {g_64580}));
{ double e_64582 = 0.0;
for (; (e_64582 < 30.0); (e_64582 = (e_64582 + 1.0))) {
{
double a2_64583 = ({ double t149466 = ((e_64582 - 15.0) * 21.0); (t149466 + (9.0 * num(({ const Value t149464 = T6_64579; ({ const Value t149465[] = {Value(1.0), Value(e_64582)}; invoke(t149464, NM(61), SITE(90398), t149465, uint32_t(2)); }); })))); }); double h4_64584 = (17.0 + (12.0 * num(({ const Value t149467 = T6_64579; ({ const Value t149468[] = {Value(2.0), Value(e_64582)}; invoke(t149467, NM(61), SITE(90399), t149468, uint32_t(2)); }); })))); double w_64585 = (18.0 + (8.0 * num(({ const Value t149469 = T6_64579; ({ const Value t149470[] = {Value(3.0), Value(e_64582)}; invoke(t149469, NM(61), SITE(90400), t149470, uint32_t(2)); }); })))); Value q2_64586 = ({ const Value t149471 = T6_64579; ({ const Value t149472[] = {Value(4.0), Value(e_64582)}; invoke(t149471, NM(61), SITE(90401), t149472, uint32_t(2)); }); });
(void)({ const Value t149473 = P15_64581; ({ const Value t149474[] = {Value(a2_64583), Value((-3.0)), Value(w_64585), Value(h4_64584), (less(q2_64586, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_64586, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t149473, NM(488), SITE(90402), t149474, uint32_t(5)); }); });
(void)({ const Value t149475 = P15_64581; ({ const Value t149476[] = {listed({listed({Value((a2_64583 - 0.5)), Value((h4_64584 - 3.4))}), listed({Value((a2_64583 + 3.0)), Value((h4_64584 + 3.0))}), listed({Value(((a2_64583 + w_64585) - 3.0)), Value((h4_64584 + 3.0))}), listed({Value(((a2_64583 + w_64585) + 0.5)), Value((h4_64584 - 3.4))})}), ({ const Value t149477 = P15_64581; ({ const Value t149478[] = {(less(q2_64586, Value(0.4), 0) ? G.COPPER2_1319 : G.TILE_1035)}; invoke(t149477, NM(491), SITE(90403), t149478, uint32_t(1)); }); })}; invoke(t149475, NM(487), SITE(90404), t149476, uint32_t(2)); }); });
(void)({ const Value t149479 = P15_64581; ({ const Value t149480[] = {Value((a2_64583 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t149481 = get(i_64578, NM(516), SITE(90405)); add(t149481, Value(e_64582)); }), made(SHAPE(1520), {Value(0.8)})}; invoke(t149479, NM(495), SITE(90406), t149480, uint32_t(10)); }); });
}
} }
(void)({ const Value t149482 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t149483[] = {Value(function(w9903, "", 1, {P15_64581}, 2))}; invoke(t149482, NM(21), SITE(90407), t149483, uint32_t(1)); }); });
return undefined;
}
// merlons 44821
Value f9960(double a2_65078, double b_65079, double w_65080, Value q2_65081, Value P15_65070, Value T6_65064, double g_65065) { 
{ double e_65082 = 0.0;
for (; (e_65082 <= std::floor(((w_65080 / 2.4) - 0.5))); (e_65082 = (e_65082 + 1.0))) {
(void)({ const Value t151119 = P15_65070; ({ const Value t151120[] = {Value(((a2_65078 + (e_65082 * 2.4)) + 0.2)), Value((b_65079 - 0.1)), Value(1.3), Value(1.5), q2_65081, Value(((num(get(T6_65064, NM(302), SITE(91389))) * g_65065) > 1.2))}; invoke(t151119, NM(488), SITE(91390), t151120, uint32_t(6)); }); });
} }
return undefined;
}
// lakes 44940
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65132 = c[0]; Value X_65133 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151281[] = {({ Value t151284 = ({ const Value t151282[] = {sd_65132, Value(1422.0), Value((num(X_65133) / 2300.0))}; call(G.noise_269, undefined, t151282, uint32_t(3)); }); add(t151284, Value((0.3 * num(({ const Value t151283[] = {sd_65132, Value(1423.0), Value((num(X_65133) / 700.0))}; call(G.noise_269, undefined, t151283, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151281, uint32_t(3)); })))));
}
// wood 45256
Value w10001(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65381 = c[0]; Value r4_65382 = c[1]; Value s2_65383 = c[2]; 
{ double e_65384 = 0.0;
for (; (e_65384 < 9.0); (e_65384 = (e_65384 + 1.0))) {
(void)({ const Value t151786 = P15_65381; ({ const Value t151787[] = {Value(({ double t151789 = ((-40.0) + (e_65384 * 10.0)); (t151789 + (4.0 * num(({ const Value t151788[] = {s2_65383, Value(e_65384)}; call(G.hash_268, undefined, t151788, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t151790[] = {s2_65383, Value(e_65384), Value(1.0)}; call(G.hash_268, undefined, t151790, uint32_t(3)); }))))), (less(({ const Value t151791[] = {s2_65383, Value(e_65384), Value(2.0)}; call(G.hash_268, undefined, t151791, uint32_t(3)); }), Value(0.7), 0) ? TX(225) : TX(11728)), Value(e_65384)}; invoke(t151786, NM(500), SITE(91748), t151787, uint32_t(5)); }); });
} }
return undefined;
}
// town 45834
Value w10062(const Call& c) { (void)c;     Value more8_65611 = c[0]; 
return ({ Obj* t152219 = object(27); t152219->put(NM(677), Value(0.0)); t152219->put(NM(96), Value(3000.0)); t152219->put(NM(714), Value(6.0)); t152219->put(NM(655), listed({Value(380.0), Value(500.0)})); t152219->put(NM(715), Value(2.0)); t152219->put(NM(130), Value(3.5)); t152219->put(NM(672), Value(55.0)); t152219->put(NM(673), Value(26.0)); t152219->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152219->put(NM(682), Value(0.55)); t152219->put(NM(685), Value(6.0)); t152219->put(NM(505), Value(2.6)); t152219->put(NM(670), listed({TX(486)})); t152219->put(NM(462), Value(true)); t152219->put(NM(175), Value(5.0)); t152219->put(NM(575), Value(0.0)); t152219->put(NM(692), Value(array())); t152219->put(NM(611), listed({Value(88.0), Value(96.0), Value(72.0)})); t152219->put(NM(1081), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152219->put(NM(1539), Value(0.3)); t152219->put(NM(566), listed({Value(118.0), Value(110.0), Value(94.0)})); t152219->put(NM(104), listed({Value(0.014), Value(90.0)})); t152219->put(NM(475), Value(0.28)); t152219->put(NM(454), Value(0.5)); t152219->put(NM(1480), Value(0.0)); t152219->put(NM(1114), Value(function(w10063, "species", 1, {}, 2))); copyInto(t152219, more8_65611); Value{t152219}; });
}
// function 45993
Value w10067(const Call& c) { (void)c;     Value e_65616 = c[0]; 
return Value((less(get(e_65616, NM(560), SITE(92070)), Value(255.0), 1) && less(get(e_65616, NM(560), SITE(92071)), Value(290.0), 0)));
}
// level 49044
Value w10267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66521 = c[0]; 
Value w_66522 = get(self, NM(4), SITE(93410)); Value F6_66523 = ({ const Value t154283[] = {({ const Value t154284 = w_66522; ({ const Value t154285[] = {X_66521}; invoke(t154284, NM(661), SITE(93411), t154285, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t154283, uint32_t(1)); }); double e_66524 = (num(add(add(F6_66523, Value(G.ROOM2_1509)), Value(1.0))) - 45.0);
if (truthy(({ const Value t154287 = ({ const bool t154286 = !(e_66524 > 0.0); t154286 ? Value(t154286) : get(self, NM(548), SITE(93412)); }); truthy(t154287) ? t154287 : get(get(w_66522, NM(104), SITE(93413)), NM(64), SITE(93414)); }))) {
return Value(45.0);
}
return ({ const Value t154288[] = {({ const Value t154290 = self; Value t154289 = get(t154290, NM(806), SITE(93415)); if (!truthy(t154289)) { t154289 = construct(global(NM(653), SITE(93417)), nullptr, uint32_t(0)); set(t154290, NM(806), t154289, SITE(93416)); } t154289; }), X_66521, Value(function(w10268, "", 0, {Value(e_66524), F6_66523, X_66521, w_66522, self}, 2))}; call(G.keep_1522, undefined, t154288, uint32_t(3)); });
}
// function 49047
Value w10268(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double e_66524 = num(c.fn->held_()[0]); const Value F6_66523 = c.fn->held_()[1]; const Value X_66521 = c.fn->held_()[2]; const Value w_66522 = c.fn->held_()[3];   
return Value((45.0 + Jmax(0.0, Jmin(e_66524, num(({ const Value t154291[] = {Value(e_66524), Value((num(add(F6_66523, Value(3.2))) - 45.0)), ({ const Value t154292[] = {Value(std::fabs(({ Value t154297 = ({ const Value t154293 = get(self, NM(104), SITE(93418)); ({ const Value t154294[] = {X_66521, Value(53.0)}; invoke(t154293, NM(81), SITE(93419), t154294, uint32_t(2)); }); }); (num(t154297) - num(({ const Value t154295 = w_66522; ({ const Value t154296[] = {X_66521}; invoke(t154295, NM(42), SITE(93420), t154296, uint32_t(1)); }); }))); }))), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t154292, uint32_t(3)); })}; call(G.mix3_265, undefined, t154291, uint32_t(3)); }))))));
}
// h4 49565
Value f10297(double e_66709, Value n3_66699, Value kind3_66696) { Globals& G = *now_; 
return ({ const Value t154640[] = {Value((1462.0 + e_66709)), n3_66699, lengthOf(kind3_66696, SITE(93627))}; call(G.hash_268, undefined, t154640, uint32_t(3)); });
}
// function 49653
Value w10320(const Call& c) { (void)c;   Box* b_66783 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_66782 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_66789 = c[0]; 
return Value((({ Value t154878 = b_66783->v; less(t154878, element(q2_66789, 0.0), 1); }) && ({ Value t154879 = a2_66782->v; less(t154879, element(q2_66789, 1.0), 0); })));
}
// end2 49913
Value f10358(double X_67049, double e_67050, Value c2_67003, Value css12_67005, Value mixc18_67006, Value frost_67007, Value col_67024, Value L5_67004, double al_67029, Value fill_67031, Value edge8_67014, Value o_66996, Value PX_67008, Value PY_67009, Value high4_67015, bool hedge_67019, Value seed2_67016, double st6_67025, Value q2_67001, Value zb_66998) { 
(void)({ const Value t155225 = c2_67003; invoke(t155225, NM(119), SITE(94069), nullptr, uint32_t(0)); });
(void)f10353(Value(X_67049), f10350(Value(X_67049), edge8_67014, o_66996), 0.0, Value(0.0), c2_67003, PX_67008, PY_67009, high4_67015);
(void)({ double t155226 = f10350(Value(X_67049), edge8_67014, o_66996); f10353(Value(X_67049), t155226, f10352(Value(X_67049), 1.0, o_66996, hedge_67019, seed2_67016, st6_67025, q2_67001), Value(1.0), c2_67003, PX_67008, PY_67009, high4_67015); });
(void)({ double t155227 = f10351(Value(X_67049), zb_66998, edge8_67014, o_66996); f10353(Value(X_67049), t155227, f10352(Value(X_67049), 0.0, o_66996, hedge_67019, seed2_67016, st6_67025, q2_67001), Value(1.0), c2_67003, PX_67008, PY_67009, high4_67015); });
(void)f10353(Value(X_67049), f10351(Value(X_67049), zb_66998, edge8_67014, o_66996), 0.0, Value(1.0), c2_67003, PX_67008, PY_67009, high4_67015);
(void)({ const Value t155228 = c2_67003; invoke(t155228, NM(277), SITE(94070), nullptr, uint32_t(0)); });
(void)({ const Value t155232 = ({ const Value t155229[] = {({ const Value t155230[] = {({ const Value t155231[] = {col_67024, Value(0.25)}; call(frost_67007, undefined, t155231, uint32_t(2)); }), get(L5_67004, NM(104), SITE(94071)), Value((truthy(e_67050) ? 0.2 : 0.44))}; call(mixc18_67006, undefined, t155230, uint32_t(3)); }), Value(al_67029)}; call(css12_67005, undefined, t155229, uint32_t(2)); }); set(c2_67003, NM(27), t155232, SITE(94072)); t155232; });
(void)call(fill_67031, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 50769
Value w10426(const Call& c) { (void)c;   const Value a2_67254 = c.fn->held_()[0]; const Value b_67255 = c.fn->held_()[1]; const Value n3_67256 = c.fn->held_()[2];  Value __67257 = c[0]; Value i_67258 = c[1]; 
return glue({TX(89), ({ const Value t155529 = add(a2_67254, Value((((num(b_67255) - num(a2_67254)) * num(i_67258)) / num(n3_67256)))); ({ const Value t155530[] = {Value(2.0)}; invoke(t155529, NM(437), SITE(94191), t155530, uint32_t(1)); }); }), TX(11817)});
}
// farm 50821
Value w10431(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1682, NM(2963), SITE(94198)), get(G.TOW_1683, NM(2964), SITE(94199))});
}
// rush 51457
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value o_67331 = c[0]; 
return (equal(get(o_67331, NM(152), SITE(94270)), TX(772)) ? Value(24.0) : add(Value(20.0), ({ Value t155676 = G.PASS2_1706; element(t155676, ({ const Value t155675[] = {o_67331}; call(G.classOf_1705, undefined, t155675, uint32_t(1)); })); })));
}
// good 51948
Value w10494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67464 = c[0]; Value v_67465 = c[1]; Value here3_67466 = c[2]; Value k_67467 = c[3]; 
if (truthy(({ const Value t156099 = ({ const Value t156098 = ({ const Value t156097 = ({ const Value t156096 = get(here3_67466, NM(462), SITE(94731)); truthy(t156096) ? t156096 : get(here3_67466, NM(695), SITE(94732)); }); truthy(t156097) ? t156097 : Value(equal(get(here3_67466, NM(670), SITE(94733)), TX(486))); }); truthy(t156098) ? t156098 : Value(((!equal(k_67467, TX(761)) && !equal(k_67467, TX(763))) && equal(get(here3_67466, NM(670), SITE(94734)), TX(594)))); }); truthy(t156099) ? t156099 : Value(((equal(k_67467, TX(761)) || equal(k_67467, TX(763))) && !truthy(get(get(self, NM(807), SITE(94735)), NM(346), SITE(94736))))); }))) {
return Value(false);
}
for (Walk t156100(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t156100.next();) { Value a2_67468 = t156100.now();
{
Value c2_67469 = ({ const Value t156101 = get(get(self, NM(807), SITE(94737)), NM(762), SITE(94738)); ({ const Value t156102[] = {add(s2_67464, a2_67468)}; invoke(t156101, NM(81), SITE(94739), t156102, uint32_t(1)); }); });
if (truthy(({ const Value t156105 = ({ const Value t156103 = get(c2_67469, NM(462), SITE(94740)); truthy(t156103) ? t156103 : Value((equal(get(c2_67469, NM(670), SITE(94741)), TX(594)) && equal(k_67467, TX(765)))); }); truthy(t156105) ? t156105 : ({ const Value t156104 = get(c2_67469, NM(695), SITE(94742)); !truthy(t156104) ? t156104 : Value(equal(k_67467, TX(765))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// solve 52745
Value w10593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67897 = c[0]; Value dt_67898 = c[1]; Value st6_67899 = c[2]; Value s2_67900 = c[3]; Value v_67901 = c[4]; 
Value T6_67902 = get(self, NM(807), SITE(95878)); Value l_67903 = get(T6_67902, NM(117), SITE(95879)); bool me_67904 = equal(M7_67897, T6_67902); Value dir_67905 = get(M7_67897, NM(370), SITE(95880)); Value sm_67906 = get(M7_67897, NM(103), SITE(95881)); double vm_67907 = Jmax(0.0, num(get(M7_67897, NM(296), SITE(95882)))); Value all6_67908 = (me_67904 ? l_67903 : ({ Arr* t157215 = array(2); spread(t157215, l_67903); t157215->push(T6_67902); Value{t157215}; }));
Value E2_67909 = null; double tm_67910 = 99.0;
Value foes_67911 = Value(array());
for (Walk t157216(all6_67908); t157216.next();) { Value o_67921 = t157216.now();
{
if (truthy(({ const Value t157220 = ({ const bool t157217 = (equal(o_67921, M7_67897) || equal(get(o_67921, NM(370), SITE(95883)), dir_67905)); t157217 ? Value(t157217) : get(o_67921, NM(757), SITE(95884)); }); truthy(t157220) ? t157220 : ({ const bool t157219 = equal(o_67921, T6_67902); !t157219 ? Value(t157219) : ({ const Value t157218 = get(st6_67899, NM(442), SITE(95885)); truthy(t157218) ? t157218 : Value((less(get(T6_67902, NM(143), SITE(95886)), Value((-0.9)), 0) && less(v_67901, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t157221 = self; ({ const Value t157222[] = {o_67921}; invoke(t157221, NM(753), SITE(95887), t157222, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67921, NM(296), SITE(95888)), Value(1.0), 1))) {
continue;
}
double d_67922 = ({ double t157224 = ((num(get(o_67921, NM(103), SITE(95889))) - num(sm_67906)) * num(dir_67905)); (t157224 - (num(({ Value t157223 = get(o_67921, NM(85), SITE(95890)); add(t157223, get(M7_67897, NM(85), SITE(95891))); })) / 2.0)); });
if ((d_67922 < ((-num(({ Value t157225 = get(o_67921, NM(85), SITE(95892)); add(t157225, get(M7_67897, NM(85), SITE(95893))); }))) - 1.0))) {
continue;
}
double t_67923 = (d_67922 / Jmax(2.0, (vm_67907 + Jmax(0.0, num(get(o_67921, NM(296), SITE(95894)))))));
(void)({ const Value t157226 = foes_67911; ({ const Value t157227[] = {listed({o_67921, Value(t_67923)})}; invoke(t157226, NM(2), SITE(95895), t157227, uint32_t(1)); }); });
if ((t_67923 < tm_67910)) {
{
(void)(tm_67910 = t_67923);
(void)(E2_67909 = o_67921);
}
}
}
}
if ((!truthy(E2_67909) || (tm_67910 > 3.6))) {
return undefined;
}

Value by3_67913 = null; Value soon2_67914 = null; Value ahead3_67915 = null;
double ma_67916 = Jmax(0.0, tm_67910);
for (Walk t157228(all6_67908); t157228.next();) { Value o_67925 = t157228.now();
{
if (truthy(({ const Value t157233 = ({ const Value t157230 = ({ const bool t157229 = (equal(o_67925, M7_67897) || !equal(get(o_67925, NM(370), SITE(95896)), dir_67905)); t157229 ? Value(t157229) : get(o_67925, NM(757), SITE(95897)); }); truthy(t157230) ? t157230 : Value(((equal(o_67925, T6_67902) && less(get(T6_67902, NM(143), SITE(95898)), Value((-0.9)), 0)) && less(v_67901, Value(2.0), 0))); }); truthy(t157233) ? t157233 : Value(less(({ const Value t157231 = self; ({ const Value t157232[] = {o_67925}; invoke(t157231, NM(753), SITE(95899), t157232, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67926 = ((num(get(o_67925, NM(103), SITE(95900))) - num(sm_67906)) * num(dir_67905)); double rel_67927 = (Jmax(0.0, num(get(o_67925, NM(296), SITE(95901)))) - vm_67907);
if ((std::fabs(d_67926) < (f10594(o_67925, M7_67897) + 1.2))) {
(void)(by3_67913 = o_67925);
} else {
if (((d_67926 > 0.0) && (!truthy(ahead3_67915) || (d_67926 < ((num(get(ahead3_67915, NM(103), SITE(95902))) - num(sm_67906)) * num(dir_67905)))))) {
(void)(ahead3_67915 = o_67925);
}
}
if (((std::fabs((d_67926 + (rel_67927 * ma_67916))) < (f10594(o_67925, M7_67897) + 2.4)) || ((d_67926 > 0.0) && ((d_67926 + (rel_67927 * ma_67916)) < f10594(o_67925, M7_67897))))) {
(void)(soon2_67914 = o_67925);
}
}
}
if (!equal(E2_67909, T6_67902)) {
{
Value f3_67928 = (me_67904 ? ({ const Value t157234 = T6_67902; ({ const Value t157235[] = {E2_67909, Value(tm_67910)}; invoke(t157234, NM(3020), SITE(95903), t157235, uint32_t(2)); }); }) : Value((tm_67910 < 2.4)));
(void)({ Value t157239 = E2_67909; ({ const double t157238 = ({ Value t157237 = ({ const Value t157236 = get(E2_67909, NM(66), SITE(95904)); truthy(t157236) ? t157236 : Value(0.0); }); Jmax(num(t157237), (truthy(f3_67928) ? 0.12 : 0.0)); }); set(t157239, NM(66), Value(t157238), SITE(95905)); t157238; }); });
if (truthy(({ const bool t157240 = me_67904; !t157240 ? Value(t157240) : f3_67928; }))) {
(void)({ const bool t157241 = true; set(E2_67909, NM(1529), Value(t157241), SITE(95906)); t157241; });
}
}
}
bool clear2_67917 = (!truthy(by3_67913) && !truthy(soon2_67914)); Value B14_67918 = ({ const Value t157242 = by3_67913; truthy(t157242) ? t157242 : soon2_67914; }); double tail4_67919 = (truthy(B14_67918) ? ({ double t157244 = ({ double t157243 = (f10594(B14_67918, M7_67897) + 1.6); (t157243 + ((num(get(B14_67918, NM(103), SITE(95907))) - num(sm_67906)) * num(dir_67905))); }); (t157244 / Jmax(0.5, (vm_67907 - Jmax(0.0, num(get(B14_67918, NM(296), SITE(95908))))))); }) : 0.0);
if (clear2_67917) {
{
if (((tm_67910 < 3.4) || (me_67904 && less(get(T6_67902, NM(809), SITE(95909)), Value(0.3), 0)))) {
{
if (({ double t157247 = tm_67910; (t157247 < (me_67904 ? 2.6 : Jmax(2.6, num(add(({ const Value t157245 = self; ({ const Value t157246[] = {M7_67897, Value(0.0)}; invoke(t157245, NM(2758), SITE(95910), t157246, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t157248 = self; ({ const Value t157249[] = {M7_67897, Value(tm_67910)}; invoke(t157248, NM(158), SITE(95911), t157249, uint32_t(2)); }); });
}
}
}
if ((tm_67910 < (me_67904 ? 1.3 : 1.9))) {
(void)({ const Value t157250 = self; ({ const Value t157251[] = {E2_67909, Value(tm_67910)}; invoke(t157250, NM(162), SITE(95912), t157251, uint32_t(2)); }); });
}
(void)({ const Value t157252 = self; ({ const Value t157253[] = {M7_67897, E2_67909, Value(tm_67910), st6_67899}; invoke(t157252, NM(1028), SITE(95913), t157253, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t157254 = self; ({ const Value t157255[] = {M7_67897, E2_67909, Value(tm_67910), st6_67899}; invoke(t157254, NM(1028), SITE(95914), t157255, uint32_t(4)); }); });
if (truthy(({ const Value t157256 = B14_67918; !truthy(t157256) ? t157256 : Value(((tail4_67919 + 0.55) < tm_67910)); }))) {
return undefined;
}
if (truthy(({ const Value t157262 = ({ const Value t157258 = ({ const Value t157257 = B14_67918; !truthy(t157257) ? t157257 : Value(!equal(B14_67918, T6_67902)); }); !truthy(t157258) ? t157258 : Value(equal(get(B14_67918, NM(370), SITE(95915)), dir_67905)); }); !truthy(t157262) ? t157262 : Value(({ double t157261 = tm_67910; less(Value(t157261), add(({ const Value t157259 = self; ({ const Value t157260[] = {B14_67918, Value(G.OUT_1781)}; invoke(t157259, NM(2758), SITE(95916), t157260, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t157263 = self; ({ const Value t157264[] = {B14_67918, Value(G.OUT_1781), Value(0.3), Value(true)}; invoke(t157263, NM(2222), SITE(95917), t157264, uint32_t(4)); }); });
}
if ((tm_67910 > 1.75)) {
return undefined;
}
Value q2_67920 = get(self, NM(1850), SITE(95918));
if (((!truthy(q2_67920) || !equal(get(q2_67920, NM(1424), SITE(95919)), M7_67897)) || ({ Value t157265 = get(q2_67920, NM(679), SITE(95920)); !equal(t157265, E2_67909); }))) {
{
if (((me_67904 || equal(E2_67909, T6_67902)) || equal(B14_67918, T6_67902))) {
({ const Value t157266 = get(self, NM(1973), SITE(95921)); const Value t157268 = get(t157266, NM(1850), SITE(95922)); const double t157269 = (num(t157268) + 1.0); set(t157266, NM(1850), Value(t157269), SITE(95923)); t157269; });
}
(void)(q2_67920 = ({ const Value t157272 = made(SHAPE(1644), {M7_67897, E2_67909, B14_67918, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t157270 = self; invoke(t157270, NM(1391), SITE(95924), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t157271 = self; invoke(t157271, NM(1391), SITE(95925), nullptr, uint32_t(0)); })))))}); set(self, NM(1850), t157272, SITE(95926)); t157272; }));
}
} else {
(void)({ Value t157274 = q2_67920; ({ const double t157273 = Jmax(num(get(q2_67920, NM(174), SITE(95927))), 0.6); set(t157274, NM(174), Value(t157273), SITE(95928)); t157273; }); });
}
(void)({ const Value t157275 = self; ({ const Value t157276[] = {M7_67897, Value(G.LEFT_1780), Value(0.3), Value(true)}; invoke(t157275, NM(2222), SITE(95929), t157276, uint32_t(4)); }); });
(void)({ const Value t157277 = self; ({ const Value t157278[] = {B14_67918, Value(G.OUT_1781), get(q2_67920, NM(129), SITE(95930)), Value(true)}; invoke(t157277, NM(2222), SITE(95931), t157278, uint32_t(4)); }); });
for (Walk t157279(foes_67911); t157279.next();) { const Value t157280 = listOf(t157279.now()); Value o_67929 = element(t157280, 0.0); Value t_67930 = element(t157280, 1.0);
if (less(t_67930, Value(Jmax(1.75, num((equal(o_67929, T6_67902) ? Value(0.0) : add(({ const Value t157281 = self; ({ const Value t157282[] = {o_67929, Value(G.OUT_1781)}; invoke(t157281, NM(2758), SITE(95932), t157282, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t157283 = self; ({ const Value t157284[] = {o_67929, Value(G.OUT_1781), get(q2_67920, NM(472), SITE(95933)), Value(true)}; invoke(t157283, NM(2222), SITE(95934), t157284, uint32_t(4)); }); });
}
}
if ((!equal(B14_67918, T6_67902) && less(get(B14_67918, NM(296), SITE(95935)), Value((vm_67907 - 4.0)), 1))) {
(void)({ const double t157286 = Jmax(num(({ const Value t157285 = get(B14_67918, NM(2153), SITE(95936)); truthy(t157285) ? t157285 : Value(0.0); })), 0.2); set(B14_67918, NM(2153), Value(t157286), SITE(95937)); t157286; });
}
if (!equal(E2_67909, T6_67902)) {
(void)({ Value t157289 = E2_67909; ({ const double t157288 = Jmax(num(({ const Value t157287 = get(E2_67909, NM(2153), SITE(95938)); truthy(t157287) ? t157287 : Value(0.0); })), 0.4); set(t157289, NM(2153), Value(t157288), SITE(95939)); t157288; }); });
}
return undefined;
}
// function 52940
Value w10609(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_67978 = c.fn->held_()[0]; Box* far8_67979 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_67980 = c[0]; Value i_67981 = c[1]; 
if (({ double t157433 = std::fabs((num(get(q2_67980, NM(103), SITE(96118))) - num(s2_67978))); (t157433 > std::fabs((num(get(({ Value t157432 = get(self, NM(117), SITE(96119)); element(t157432, far8_67979->v); }), NM(103), SITE(96120))) - num(s2_67978)))); })) {
(void)(far8_67979->v = i_67981);
}
return undefined;
}
// most 53475
Value w10655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68262 = c[0]; Value to2_68263 = c[1]; 
Value z0_68264 = ({ const Value t158037 = self; ({ const Value t158038[] = {o_68262}; invoke(t158037, NM(522), SITE(96709), t158038, uint32_t(1)); }); }); Value h4_68265 = ({ const Value t158039[] = {o_68262}; call(G.halfOf_1802, undefined, t158039, uint32_t(1)); });
for (Walk t158040(({ const Value t158041 = self; ({ const Value t158042[] = {o_68262, Value(1.0)}; invoke(t158041, NM(1195), SITE(96710), t158042, uint32_t(2)); }); })); t158040.next();) { Value e_68266 = t158040.now();
if (less(get(e_68266, NM(1246), SITE(96711)), Value(1.0), 0)) {
{
if ((less(to2_68263, z0_68264, 1) && ({ Value t158043 = get(e_68266, NM(60), SITE(96712)); less(t158043, Value((num(z0_68264) - 0.3)), 1); }))) {
(void)(to2_68263 = Value(Jmax(num(z0_68264), ({ Value t158045 = to2_68263; Jmin(num(t158045), ({ double t158044 = (num(get(e_68266, NM(60), SITE(96713))) - num(h4_68265)); (t158044 - G.TIGHT2_1804); })); }))));
} else {
if ((less(to2_68263, z0_68264, 0) && ({ Value t158046 = get(e_68266, NM(129), SITE(96714)); less(t158046, add(z0_68264, Value(0.3)), 0); }))) {
(void)(to2_68263 = Value(Jmin(num(z0_68264), ({ Value t158048 = to2_68263; Jmax(num(t158048), num(({ Value t158047 = add(get(e_68266, NM(129), SITE(96715)), h4_68265); add(t158047, Value(G.TIGHT2_1804)); }))); }))));
}
}
}
}
}
return to2_68263;
}
// S_ 54523
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value z_68785 = c[0]; Value q2_68786 = c[1]; 
return Value((less(z_68785, Value(({ double t159595 = G.OURS_289; (t159595 - (G.LANE_288 * 0.3)); })), 0) || less(z_68785, ({ Value t159598 = ({ const Value t159596[] = {q2_68786}; call(G.base_295, undefined, t159596, uint32_t(1)); }); add(t159598, Value(({ double t159597 = G.LANE_288; (t159597 * ((num(get(q2_68786, NM(302), SITE(98294))) - 1.0) + 0.3)); }))); }), 1)));
}
// mixAt 55156
Value w10788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69028 = c[0]; 
Value M7_69029 = get(get(self, NM(807), SITE(99131)), NM(845), SITE(99132)); Value k_69030 = get(({ Value t160398 = get(get(get(self, NM(4), SITE(99133)), NM(104), SITE(99134)), NM(649), SITE(99135)); element(t160398, get(p_69028, NM(623), SITE(99136))); }), NM(845), SITE(99137));
return element(M7_69029, (truthy(({ const Value t160401 = get(p_69028, NM(462), SITE(99141)); truthy(t160401) ? t160401 : Value(equal(get(p_69028, NM(670), SITE(99142)), TX(486))); })) ? TX(486) : (truthy(({ const Value t160400 = ({ const Value t160399 = k_69030; !truthy(t160399) ? t160399 : element(M7_69029, k_69030); }); !truthy(t160400) ? t160400 : Value(!equal(get(p_69028, NM(670), SITE(99140)), TX(593))); })) ? k_69030 : (truthy(element(M7_69029, get(p_69028, NM(670), SITE(99139)))) ? get(p_69028, NM(670), SITE(99138)) : TX(41)))));
}
// beside_ 55719
Value w10840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69296 = c[0]; Value v_69297 = c[1]; Value g_69298 = c[2]; 
for (Walk t161241(get(self, NM(117), SITE(100158))); t161241.next();) { Value o_69299 = t161241.now();
{
if (truthy(({ const Value t161243 = ({ const bool t161242 = less(get(o_69299, NM(370), SITE(100159)), Value(0.0), 0); t161242 ? Value(t161242) : get(o_69299, NM(757), SITE(100160)); }); truthy(t161243) ? t161243 : Value((less(get(o_69299, NM(81), SITE(100161)), Value(0.3), 1) && !less(get(o_69299, NM(3010), SITE(100162)), Value(0.0), 0))); }))) {
continue;
}
double d_69300 = (num(get(o_69299, NM(103), SITE(100163))) - num(s2_69296)); double half6_69301 = (num(({ Value t161244 = get(o_69299, NM(85), SITE(100164)); add(t161244, get(self, NM(85), SITE(100165))); })) / 2.0); double rel_69302 = (num(v_69297) - num(get(o_69299, NM(296), SITE(100166))));
if ((((d_69300 < (-half6_69301)) || ((rel_69302 < 0.5) && (d_69300 > (half6_69301 + 2.0)))) || (((d_69300 - half6_69301) / Jmax(0.5, rel_69302)) > 2.6))) {
continue;
}
Value w_69303 = ({ const Value t161245[] = {o_69299}; call(G.halfOf_1802, undefined, t161245, uint32_t(1)); }); double at19_69304 = ({ Value t161248 = get(o_69299, NM(81), SITE(100167)); Jmax(num(t161248), ({ Value t161247 = ({ const Value t161246 = get(o_69299, NM(3010), SITE(100168)); !t161246.none() ? t161246 : get(o_69299, NM(81), SITE(100169)); }); Jmin(num(t161247), num(get(o_69299, NM(81), SITE(100170)))); })); }); double left_69305 = (((-at19_69304) * 3.7) - num(w_69303));
if (((d_69300 < half6_69301) && less(Value(left_69305), ({ double t161250 = ((-num(get(self, NM(143), SITE(100171)))) * 2.4); add(Value(t161250), ({ const Value t161249[] = {self}; call(G.halfOf_1802, undefined, t161249, uint32_t(1)); })); }), 1))) {
{
(void)(g_69298 = Value(({ Value t161252 = g_69298; Jmax(num(t161252), ((num(add(({ const Value t161251[] = {self}; call(G.halfOf_1802, undefined, t161251, uint32_t(1)); }), Value(0.15))) - left_69305) / 2.4)); })));
continue;
}
}
if ((((left_69305 < ((-num(get(self, NM(143), SITE(100172)))) * 2.4)) && less(get(o_69299, NM(81), SITE(100173)), Value((-0.1)), 1)) && !less(get(o_69299, NM(3010), SITE(100174)), Value(0.0), 0))) {
continue;
}
(void)(g_69298 = Value(({ Value t161254 = g_69298; Jmax(num(t161254), Jmin(0.42, ((num(add(({ const Value t161253[] = {self}; call(G.halfOf_1802, undefined, t161253, uint32_t(1)); }), Value(0.25))) - left_69305) / 2.4))); })));
}
}
return g_69298;
}
// function 57133
Value w10933(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_69752 = num(c.fn->held_()[0]); const Value someLane_69766 = c.fn->held_()[1]; const Value on14_69778 = c.fn->held_()[2]; const Value k0_69770 = c.fn->held_()[3]; const Value area6_69758 = c.fn->held_()[4]; const Value w_69750 = c.fn->held_()[5]; const Value free4_69760 = c.fn->held_()[6]; const Value N8_69753 = c.fn->held_()[7]; const Value out10_69749 = c.fn->held_()[8];  Value h4_69862 = c[0]; 
double X_69863 = (S03_69752 + (5.0 * num(({ const Value t162906[] = {Value((10.0 * num(({ const Value t162907[] = {Value(0.0)}; call(h4_69862, undefined, t162907, uint32_t(1)); }))))}; call(G.floor_1910, undefined, t162906, uint32_t(1)); })))); double o_69864 = f10925(Value(X_69863), ({ const Value t162908[] = {Value(1.0)}; call(h4_69862, undefined, t162908, uint32_t(1)); }), w_69750);
if ((!truthy(f10932(Value(X_69863), Value((X_69863 + 5.0)), free4_69760, N8_69753)) || ({ Value t162911 = get(({ const Value t162909 = self; ({ const Value t162910[] = {Value(X_69863)}; invoke(t162909, NM(256), SITE(101940), t162910, uint32_t(1)); }); }), NM(93), SITE(101941)); !equal(t162911, get(k0_69770, NM(93), SITE(101942))); }))) {
return undefined;
}
double n3_69865 = (less(({ const Value t162912[] = {Value(2.0)}; call(h4_69862, undefined, t162912, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69866 = ({ const Value t162913[] = {Value(3.0)}; call(h4_69862, undefined, t162913, uint32_t(1)); });
(void)({ Value t162914 = listed({listed({Value((X_69863 + 0.05)), Value((o_69864 - 1.8))}), listed({Value(((X_69863 + (5.0 * n3_69865)) - 0.05)), Value((o_69864 - 1.8))}), listed({Value(((X_69863 + (5.0 * n3_69865)) - 0.05)), Value((o_69864 + 1.8))}), listed({Value((X_69863 + 0.05)), Value((o_69864 + 1.8))})}); Value t162915 = (less(new__69866, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69866, Value(0.7), 0) ? 1.1 : 0.9))); f10915(t162914, t162915, made(SHAPE(1695), {Value((less(new__69866, Value(0.34), 0) ? 0.5 : 0.25))}), out10_69749); });
return undefined;
}
// earth 57307
Value w10958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70055 = c[0]; Value S03_70056 = c[1]; Value k_70057 = c[2]; Value throwN_70058 = c[3]; Value area6_70059 = c[4]; Value line10_70060 = c[5]; Value near14_70061 = c[6]; Value far8_70062 = c[7]; 
Value dirt2_70063 = Value(function(w10959, "dirt2", 1, {self}, 2));
(void)({ const Value t163224[] = {Value(1.1), Value(0.0), Value(function(w10960, "", 1, {S03_70056, dirt2_70063, area6_70059, j_70055, self}, 2))}; call(throwN_70058, undefined, t163224, uint32_t(3)); });
(void)({ const Value t163225[] = {Value(0.32), Value(1.0), Value(function(w10961, "", 1, {S03_70056, dirt2_70063, j_70055, line10_70060, self}, 2))}; call(throwN_70058, undefined, t163225, uint32_t(3)); });
(void)({ const Value t163226[] = {Value(1.6), Value(2.0), Value(function(w10962, "", 2, {S03_70056, near14_70061, far8_70062, dirt2_70063, area6_70059, j_70055, self}, 2))}; call(throwN_70058, undefined, t163226, uint32_t(3)); });
(void)({ const Value t163227[] = {Value(0.7), Value(3.0), Value(function(w10963, "", 1, {S03_70056, j_70055, dirt2_70063, area6_70059, self}, 2))}; call(throwN_70058, undefined, t163227, uint32_t(3)); });
return undefined;
}
// argue 57444
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value t_70198 = c[0]; 
return made(SHAPE(1706), {Value((0.1 + (0.05 * num(({ const Value t163491[] = {Value((num(t_70198) * 5.0))}; call(G.sin4_1932, undefined, t163491, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t163492[] = {Value((num(t_70198) * 8.0))}; call(G.sin4_1932, undefined, t163492, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t163493[] = {Value((num(t_70198) * 6.0))}; call(G.sin4_1932, undefined, t163493, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t163494[] = {Value((num(t_70198) * 4.0))}; call(G.sin4_1932, undefined, t163494, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t163495[] = {Value((num(t_70198) * 7.0))}; call(G.sin4_1932, undefined, t163495, uint32_t(1)); }))))});
}
// sing 57549
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value t_70265 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t163613[] = {Value((num(t_70265) * 1.5))}; call(G.sin4_1932, undefined, t163613, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t163614[] = {Value(((num(t_70265) * 1.5) + 0.9))}; call(G.sin4_1932, undefined, t163614, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t163615[] = {Value((num(t_70265) * 2.0))}; call(G.sin4_1932, undefined, t163615, uint32_t(1)); })))))});
}
// fill 57578
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value t_70284 = c[0]; 
return made(SHAPE(1733), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t163641[] = {Value((num(t_70284) * 0.5))}; call(G.sin4_1932, undefined, t163641, uint32_t(1)); }))))});
}
// catch 57597
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value t_70299 = c[0]; 
return made(SHAPE(1736), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t163660[] = {Value((num(t_70299) * 3.0))}; call(G.sin4_1932, undefined, t163660, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// function 62273
Value w11227(const Call& c) { (void)c;   const Value x02_70755 = c.fn->held_()[0]; const Value x12_70756 = c.fn->held_()[1];  Value y_70758 = c[0]; 
return listed({listed({x02_70755, y_70758}), listed({x12_70756, y_70758})});
}
// function 62512
Value w11247(const Call& c) { (void)c;     Value v_70916 = c[0]; 
return Value((num(v_70916) * 0.8));
}
// others 63241
Value w11295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(532), SITE(103408))) ? ({ const Value t165932 = get(self, NM(117), SITE(103406)); ({ const Value t165933[] = {Value(function(w11296, "", 1, {}, 2))}; invoke(t165932, NM(70), SITE(103407), t165933, uint32_t(1)); }); }) : Value(array()));
}
// beside8 63277
Value w11309(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_71155 = c.fn->held_()[0]; const Value l_71162 = c.fn->held_()[1];  Value x_71177 = c[0]; 
return ({ const Value t166054 = get(self, NM(117), SITE(103534)); ({ const Value t166055[] = {Value(function(w11310, "", 1, {x_71177, len3_71155, l_71162}, 2))}; invoke(t166054, NM(73), SITE(103535), t166055, uint32_t(1)); }); });
}
// behind 63517
Value w11329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71295 = c[0]; Value i_71296 = c[1]; Value things21_71297 = c[2]; Value m3_71298 = c[3]; 
Value b_71299 = ({ const Value t166531 = self; ({ const Value t166532[] = {g_71295, i_71296, m3_71298}; invoke(t166531, NM(148), SITE(104081), t166532, uint32_t(3)); }); });
return Value(!truthy(({ const Value t166533 = things21_71297; ({ const Value t166534[] = {Value(function(w11330, "", 1, {b_71299}, 2))}; invoke(t166533, NM(73), SITE(104082), t166534, uint32_t(1)); }); })));
}
// function 68091
static Sleeper g11412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71531 = c[0]; 
Value a2_71532 = ({ const Value t167443 = S44_71531; ({ const Value t167444[] = {TX(1135), TX(78)}; invoke(t167443, NM(1138), SITE(104774), t167444, uint32_t(2)); }); });
(void)({ const Value t167445 = TX(1078); set(a2_71532, NM(84), t167445, SITE(104775)); t167445; });
(void)(co_await Each{({ const Value t167446 = a2_71532; ({ const Value t167447[] = {get(S44_71531, NM(7), SITE(104776)), get(S44_71531, NM(522), SITE(104777))}; invoke(t167446, NM(1136), SITE(104778), t167447, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167448 = a2_71532; ({ const Value t167449[] = {TX(1125), ({ const Value t167450 = S44_71531; ({ const Value t167451[] = {Value(14.0), Value(40.0)}; invoke(t167450, NM(126), SITE(104779), t167451, uint32_t(2)); }); })}; invoke(t167448, NM(1140), SITE(104780), t167449, uint32_t(2)); }); })});
if (truthy(({ const Value t167452 = S44_71531; ({ const Value t167453[] = {Value(0.4)}; invoke(t167452, NM(124), SITE(104781), t167453, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167454[] = {S44_71531, a2_71532, Value(8.0)}; call(G.idle_7561, undefined, t167454, uint32_t(3)); })});
}
(void)({ const Value t167455 = ({ 0.0; undefined; }); set(a2_71532, NM(84), t167455, SITE(104782)); t167455; });
if (truthy(({ const Value t167456 = S44_71531; ({ const Value t167457[] = {Value(0.5)}; invoke(t167456, NM(124), SITE(104783), t167457, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167458 = a2_71532; invoke(t167458, NM(690), SITE(104784), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t167459 = a2_71532; invoke(t167459, NM(143), SITE(104785), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w11412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68483
static Sleeper g11440(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71625 = c[0]; 
Value a2_71626 = ({ const Value t168170 = S44_71625; ({ const Value t168171[] = {TX(1403), TX(13)}; invoke(t168170, NM(1138), SITE(105307), t168171, uint32_t(2)); }); }); Value b_71627 = ({ const Value t168172 = S44_71625; ({ const Value t168173[] = {TX(1172), TX(13)}; invoke(t168172, NM(1138), SITE(105308), t168173, uint32_t(2)); }); });
(void)({ const Value t168174 = b_71627; const Value t168176 = get(t168174, NM(7), SITE(105309)); const double t168177 = (num(t168176) - 1.0); set(t168174, NM(7), Value(t168177), SITE(105310)); t168177; });
Value m3_71628 = ({ const Value t168178 = S44_71625; ({ const Value t168179[] = {({ const Value t168180 = S44_71625; ({ const Value t168181[] = {TX(1346), TX(1123), TX(1122)}; invoke(t168180, NM(1137), SITE(105311), t168181, uint32_t(3)); }); }), TX(13)}; invoke(t168178, NM(1138), SITE(105312), t168179, uint32_t(2)); }); });
(void)({ const Value t168182 = m3_71628; const Value t168184 = get(t168182, NM(7), SITE(105313)); const double t168185 = (num(t168184) - 2.4); set(t168182, NM(7), Value(t168185), SITE(105314)); t168185; });
(void)({ const Value t168186 = S44_71625; ({ const Value t168187[] = {({ const Value t168188 = m3_71628; ({ const Value t168189[] = {Value((num(get(S44_71625, NM(7), SITE(105315))) - 2.0)), get(S44_71625, NM(522), SITE(105316))}; invoke(t168188, NM(1136), SITE(105317), t168189, uint32_t(2)); }); })}; invoke(t168186, NM(453), SITE(105318), t168187, uint32_t(1)); }); });
{ double i_71629 = 0.0;
for (; (i_71629 < 6.0); (i_71629 = (i_71629 + 1.0))) {
{
Value x_71630 = ({ Value t168193 = get(S44_71625, NM(7), SITE(105319)); add(t168193, ({ const Value t168191 = S44_71625; ({ const Value t168192[] = {Value((-3.0)), Value(3.0)}; invoke(t168191, NM(126), SITE(105320), t168192, uint32_t(2)); }); })); });
if (truthy(({ const Value t168194 = S44_71625; ({ const Value t168195[] = {Value(0.35)}; invoke(t168194, NM(124), SITE(105321), t168195, uint32_t(1)); }); }))) {
(void)({ const Value t168196 = S44_71625; ({ const Value t168197[] = {TX(1416), Value((-18.0)), a2_71626}; invoke(t168196, NM(1122), SITE(105322), t168197, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168198 = S44_71625; ({ const Value t168199[] = {({ const Value t168200 = a2_71626; ({ const Value t168201[] = {x_71630, get(S44_71625, NM(522), SITE(105323)), made(SHAPE(282), {Value(true)})}; invoke(t168200, NM(1136), SITE(105324), t168201, uint32_t(3)); }); }), ({ const Value t168202 = b_71627; ({ const Value t168203[] = {add(x_71630, Value((truthy(double(i32(i_71629) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71625, NM(522), SITE(105325)), made(SHAPE(282), {Value(true)})}; invoke(t168202, NM(1136), SITE(105326), t168203, uint32_t(3)); }); })}; invoke(t168198, NM(292), SITE(105327), t168199, uint32_t(2)); }); })});
if (truthy(({ const Value t168204 = S44_71625; ({ const Value t168205[] = {Value(0.12)}; invoke(t168204, NM(124), SITE(105328), t168205, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168206 = a2_71626; ({ const Value t168207[] = {TX(1463), Value(1.6)}; invoke(t168206, NM(1140), SITE(105329), t168207, uint32_t(2)); }); })});
(void)({ const Value t168208 = S44_71625; ({ const Value t168209[] = {TX(1678), Value((-18.0)), a2_71626}; invoke(t168208, NM(1122), SITE(105330), t168209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168210 = S44_71625; ({ const Value t168211[] = {({ const Value t168212 = m3_71628; ({ const Value t168213[] = {Value((num(get(a2_71626, NM(7), SITE(105331))) - 0.5)), get(S44_71625, NM(522), SITE(105332)), made(SHAPE(282), {Value(true)})}; invoke(t168212, NM(1136), SITE(105333), t168213, uint32_t(3)); }); }), ({ const Value t168214 = a2_71626; ({ const Value t168215[] = {TX(1574), Value(2.0)}; invoke(t168214, NM(1140), SITE(105334), t168215, uint32_t(2)); }); })}; invoke(t168210, NM(292), SITE(105335), t168211, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168216 = S44_71625; ({ const Value t168217[] = {({ const Value t168218 = m3_71628; ({ const Value t168219[] = {TX(1573), Value(4.0)}; invoke(t168218, NM(1140), SITE(105336), t168219, uint32_t(2)); }); }), ({ const Value t168220 = a2_71626; ({ const Value t168221[] = {TX(1574), Value(3.5)}; invoke(t168220, NM(1140), SITE(105337), t168221, uint32_t(2)); }); })}; invoke(t168216, NM(292), SITE(105338), t168217, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t168222 = m3_71628; ({ const Value t168223[] = {a2_71626}; invoke(t168222, NM(256), SITE(105339), t168223, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168224 = m3_71628; ({ const Value t168225[] = {TX(1417), Value(2.0)}; invoke(t168224, NM(1140), SITE(105340), t168225, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168226 = S44_71625; ({ const Value t168227[] = {({ const Value t168228 = m3_71628; ({ const Value t168229[] = {Value(1.0)}; invoke(t168228, NM(143), SITE(105341), t168229, uint32_t(1)); }); }), ({ const Value t168230 = a2_71626; ({ const Value t168231[] = {Value(1.0)}; invoke(t168230, NM(143), SITE(105342), t168231, uint32_t(1)); }); }), ({ const Value t168232 = b_71627; ({ const Value t168233[] = {Value(1.0)}; invoke(t168232, NM(143), SITE(105343), t168233, uint32_t(1)); }); })}; invoke(t168226, NM(292), SITE(105344), t168227, uint32_t(3)); }); })});
co_return undefined;
}
Value w11440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68792
static Sleeper g11471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71715 = c.fn->held_()[0]; const Value S44_71700 = c.fn->held_()[1];  
{ double i_71716 = 0.0;
for (; (i_71716 < 6.0); (i_71716 = (i_71716 + 1.0))) {
{
(void)(co_await Each{({ const Value t168853 = b_71715; ({ const Value t168854[] = {({ Value t168857 = get(b_71715, NM(7), SITE(105768)); add(t168857, ({ const Value t168855 = S44_71700; ({ const Value t168856[] = {Value((-0.8)), Value(0.8)}; invoke(t168855, NM(126), SITE(105769), t168856, uint32_t(2)); }); })); }), get(b_71715, NM(522), SITE(105770)), made(SHAPE(271), {Value(0.5)})}; invoke(t168853, NM(1136), SITE(105771), t168854, uint32_t(3)); }); })});
(void)({ const double t168858 = 1.0; set(b_71715, NM(1006), Value(t168858), SITE(105772)); t168858; });
(void)(co_await Each{({ const Value t168859 = S44_71700; ({ const Value t168860[] = {({ const Value t168861 = S44_71700; ({ const Value t168862[] = {Value(0.6), Value(2.0)}; invoke(t168861, NM(126), SITE(105773), t168862, uint32_t(2)); }); })}; invoke(t168859, NM(859), SITE(105774), t168860, uint32_t(1)); }); })});
(void)({ const double t168863 = 0.0; set(b_71715, NM(1006), Value(t168863), SITE(105775)); t168863; });
(void)(co_await Each{({ const Value t168864 = S44_71700; ({ const Value t168865[] = {({ const Value t168866 = S44_71700; ({ const Value t168867[] = {Value(0.2), Value(1.0)}; invoke(t168866, NM(126), SITE(105776), t168867, uint32_t(2)); }); })}; invoke(t168864, NM(859), SITE(105777), t168865, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68921
static Sleeper g11486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71752 = c[0]; 
Value c2_71753 = listed({({ const Value t169092 = S44_71752; ({ const Value t169093[] = {TX(1002), Value((num(get(S44_71752, NM(7), SITE(105941))) - 2.0)), get(S44_71752, NM(522), SITE(105942))}; invoke(t169092, NM(411), SITE(105943), t169093, uint32_t(3)); }); }), ({ const Value t169094 = S44_71752; ({ const Value t169095[] = {TX(1002), add(get(S44_71752, NM(7), SITE(105944)), Value(2.0)), get(S44_71752, NM(522), SITE(105945))}; invoke(t169094, NM(411), SITE(105946), t169095, uint32_t(3)); }); })}); Value a2_71754 = ({ const Value t169096 = S44_71752; ({ const Value t169097[] = {TX(1130), TX(13)}; invoke(t169096, NM(1138), SITE(105947), t169097, uint32_t(2)); }); }); Value b_71755 = ({ const Value t169098 = S44_71752; ({ const Value t169099[] = {TX(1130), TX(13)}; invoke(t169098, NM(1138), SITE(105948), t169099, uint32_t(2)); }); });
(void)({ const Value t169100 = b_71755; const Value t169102 = get(t169100, NM(7), SITE(105949)); const double t169103 = (num(t169102) - 1.0); set(t169100, NM(7), Value(t169103), SITE(105950)); t169103; });
(void)({ const Value t169104 = TX(11936); set(a2_71754, NM(84), t169104, SITE(105951)); t169104; });
(void)(co_await Each{({ const Value t169105 = S44_71752; ({ const Value t169106[] = {({ const Value t169107 = a2_71754; ({ const Value t169108[] = {Value((num(get(S44_71752, NM(7), SITE(105952))) - 0.6)), get(S44_71752, NM(522), SITE(105953))}; invoke(t169107, NM(1136), SITE(105954), t169108, uint32_t(2)); }); }), ({ const Value t169109 = b_71755; ({ const Value t169110[] = {add(get(S44_71752, NM(7), SITE(105955)), Value(0.9)), get(S44_71752, NM(522), SITE(105956))}; invoke(t169109, NM(1136), SITE(105957), t169110, uint32_t(2)); }); })}; invoke(t169105, NM(292), SITE(105958), t169106, uint32_t(2)); }); })});
(void)({ const double t169111 = (-1.0); set(b_71755, NM(370), Value(t169111), SITE(105959)); t169111; });
{ double i_71756 = 0.0;
for (; (i_71756 < 4.0); (i_71756 = (i_71756 + 1.0))) {
{
(void)(co_await Each{({ const Value t169113 = S44_71752; ({ const Value t169114[] = {({ const Value t169115 = a2_71754; ({ const Value t169116[] = {TX(11936), ({ const Value t169117 = S44_71752; ({ const Value t169118[] = {Value(4.0), Value(7.0)}; invoke(t169117, NM(126), SITE(105960), t169118, uint32_t(2)); }); })}; invoke(t169115, NM(1140), SITE(105961), t169116, uint32_t(2)); }); }), ({ const Value t169119 = b_71755; ({ const Value t169120[] = {({ const Value t169121 = S44_71752; ({ const Value t169122[] = {TX(1213), TX(1400), TX(636), TX(929), TX(1125)}; invoke(t169121, NM(1137), SITE(105962), t169122, uint32_t(5)); }); }), ({ const Value t169123 = S44_71752; ({ const Value t169124[] = {Value(4.0), Value(7.0)}; invoke(t169123, NM(126), SITE(105963), t169124, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169119, NM(1140), SITE(105964), t169120, uint32_t(3)); }); })}; invoke(t169113, NM(292), SITE(105965), t169114, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t169125 = S44_71752; ({ const Value t169126[] = {Value(0.4)}; invoke(t169125, NM(124), SITE(105966), t169126, uint32_t(1)); }); }))) {
{
(void)({ const Value t169127 = S44_71752; ({ const Value t169128[] = {TX(1184), Value((-20.0)), b_71755}; invoke(t169127, NM(1122), SITE(105967), t169128, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169129 = S44_71752; ({ const Value t169130[] = {({ const Value t169131 = a2_71754; ({ const Value t169132[] = {TX(1183), Value(2.5)}; invoke(t169131, NM(1140), SITE(105968), t169132, uint32_t(2)); }); }), ({ const Value t169133 = b_71755; ({ const Value t169134[] = {TX(1183), Value(2.5)}; invoke(t169133, NM(1140), SITE(105969), t169134, uint32_t(2)); }); })}; invoke(t169129, NM(292), SITE(105970), t169130, uint32_t(2)); }); })});
}
}
(void)({ const Value t169135 = c2_71753; ({ const Value t169136[] = {Value(function(w11487, "", 1, {}, 2))}; invoke(t169135, NM(21), SITE(105971), t169136, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169137 = S44_71752; ({ const Value t169138[] = {({ const Value t169139 = a2_71754; ({ const Value t169140[] = {Value(1.0)}; invoke(t169139, NM(143), SITE(105972), t169140, uint32_t(1)); }); }), ({ const Value t169141 = b_71755; ({ const Value t169142[] = {Value(1.0)}; invoke(t169141, NM(143), SITE(105973), t169142, uint32_t(1)); }); })}; invoke(t169137, NM(292), SITE(105974), t169138, uint32_t(2)); }); })});
co_return undefined;
}
Value w11486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 70394
Value w11588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72089 = c[0]; 
Value dt_72090 = ({ const Value t170374[] = {Value(({ Value t170376 = get(st6_72089, NM(507), SITE(106981)); (num(t170376) - num(({ const Value t170375 = get(self, NM(507), SITE(106982)); !t170375.none() ? t170375 : get(st6_72089, NM(507), SITE(106983)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp8_2218, undefined, t170374, uint32_t(3)); });
(void)({ const Value t170377 = get(st6_72089, NM(507), SITE(106984)); set(self, NM(507), t170377, SITE(106985)); t170377; });
(void)({ const Value t170378 = get(st6_72089, NM(1145), SITE(106986)); set(self, NM(1145), t170378, SITE(106987)); t170378; });
(void)({ const Value t170380 = ({ const Value t170379 = get(st6_72089, NM(219), SITE(106988)); truthy(t170379) ? t170379 : get(self, NM(219), SITE(106989)); }); set(self, NM(219), t170380, SITE(106990)); t170380; });
if (truthy(({ const Value t170382 = get(st6_72089, NM(1145), SITE(106991)); !truthy(t170382) ? t170382 : Value(({ Value t170381 = get(get(st6_72089, NM(1145), SITE(106992)), NM(103), SITE(106993)); !equal(t170381, get(self, NM(81), SITE(106994))); })); }))) {
{
(void)({ const Value t170383 = get(get(st6_72089, NM(1145), SITE(106995)), NM(103), SITE(106996)); set(self, NM(81), t170383, SITE(106997)); t170383; });
(void)({ const Value t170385 = ({ const Value t170384[] = {get(self, NM(4), SITE(106998)), get(get(st6_72089, NM(1145), SITE(106999)), NM(103), SITE(107000))}; call(G.wearAt_1211, undefined, t170384, uint32_t(2)); }); set(self, NM(785), t170385, SITE(107001)); t170385; });
(void)({ const Value t170387 = (truthy(get(get(self, NM(4), SITE(107005)), NM(455), SITE(107006))) ? ({ const Value t170386[] = {get(self, NM(4), SITE(107002)), get(get(st6_72089, NM(1145), SITE(107003)), NM(103), SITE(107004))}; call(G.peopleAt_1189, undefined, t170386, uint32_t(2)); }) : TX(2)); set(self, NM(200), t170387, SITE(107007)); t170387; });
}
}
Value far8_72091 = ({ const Value t170388 = get(st6_72089, NM(545), SITE(107008)); !truthy(t170388) ? t170388 : Value((less(element(get(st6_72089, NM(545), SITE(107009)), 0.0), Value(45.0), 1) || less(element(get(st6_72089, NM(545), SITE(107010)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_72089, NM(545), SITE(107011)))) {
(void)({ const Value t170391 = (truthy(({ const bool t170390 = ({ Value t170389 = get(st6_72089, NM(287), SITE(107014)); equal(t170389, ({ 0.0; undefined; })); }); t170390 ? Value(t170390) : far8_72091; })) ? null : made(SHAPE(1794), {get(st6_72089, NM(287), SITE(107012)), get(st6_72089, NM(517), SITE(107013))})); set(self, NM(287), t170391, SITE(107015)); t170391; });
}
(void)({ const Value t170392 = (truthy(far8_72091) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_72089, NM(545), SITE(107016))); set(self, NM(545), t170392, SITE(107017)); t170392; });
(void)({ const Value t170395 = (truthy(({ const Value t170394 = get(st6_72089, NM(1077), SITE(107019)); !truthy(t170394) ? t170394 : Value(less(({ const Value t170393[] = {get(get(st6_72089, NM(1077), SITE(107020)), NM(7), SITE(107021))}; call(G.abs8_2214, undefined, t170393, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_72089, NM(1077), SITE(107018)) : null); set(self, NM(1077), t170395, SITE(107022)); t170395; });
(void)({ const Value t170398 = (truthy(({ const Value t170397 = get(st6_72089, NM(1077), SITE(107024)); !truthy(t170397) ? t170397 : Value(less(({ const Value t170396[] = {get(get(st6_72089, NM(1077), SITE(107025)), NM(7), SITE(107026))}; call(G.abs8_2214, undefined, t170396, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_72089, NM(1077), SITE(107023)) : null); set(self, NM(2682), t170398, SITE(107027)); t170398; });
(void)({ const Value t170402 = (truthy(({ const Value t170401 = get(self, NM(2682), SITE(107029)); !truthy(t170401) ? t170401 : Value(less(({ const Value t170399[] = {({ const Value t170400 = get(st6_72089, NM(296), SITE(107030)); truthy(t170400) ? t170400 : Value(0.0); })}; call(G.abs8_2214, undefined, t170399, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_72089, NM(296), SITE(107028)) : Value(0.0)); set(self, NM(374), t170402, SITE(107031)); t170402; });
if (!truthy(get(st6_72089, NM(1145), SITE(107032)))) {
{
if (truthy(({ const Value t170403 = lengthOf(get(self, NM(3166), SITE(107033)), SITE(107034)); truthy(t170403) ? t170403 : lengthOf(get(self, NM(12), SITE(107035)), SITE(107036)); }))) {
(void)({ const Value t170404 = self; invoke(t170404, NM(478), SITE(107037), nullptr, uint32_t(0)); });
}
(void)({ const Value t170405 = null; set(self, NM(1313), t170405, SITE(107038)); t170405; });
return undefined;
}
}
if (({ Value t170406 = get(self, NM(1313), SITE(107039)); !equal(t170406, get(get(st6_72089, NM(1145), SITE(107040)), NM(103), SITE(107041))); })) {
{
(void)({ const Value t170407 = self; invoke(t170407, NM(478), SITE(107042), nullptr, uint32_t(0)); });
(void)({ const Value t170408 = get(get(st6_72089, NM(1145), SITE(107043)), NM(103), SITE(107044)); set(self, NM(1313), t170408, SITE(107045)); t170408; });
(void)({ const double t170409 = 0.0; set(self, NM(1298), Value(t170409), SITE(107046)); t170409; });
(void)({ const Value t170410 = self; invoke(t170410, NM(1148), SITE(107047), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_72090)) {
return undefined;
}
(void)({ const Value t170411 = self; const Value t170413 = get(t170411, NM(174), SITE(107048)); const Value t170414 = add(t170413, dt_72090); set(t170411, NM(174), t170414, SITE(107049)); t170414; });
if (truthy(get(st6_72089, NM(504), SITE(107050)))) {
(void)({ const Value t170415 = self; const Value t170417 = get(t170415, NM(1298), SITE(107051)); const Value t170418 = add(t170417, dt_72090); set(t170415, NM(1298), t170418, SITE(107052)); t170418; });
} else {
if (less(({ const Value t170419[] = {get(st6_72089, NM(296), SITE(107053))}; call(G.abs8_2214, undefined, t170419, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t170421 = ({ const Value t170420[] = {Value(0.0), Value((num(get(self, NM(1298), SITE(107054))) - num(dt_72090)))}; call(G.max9_2213, undefined, t170420, uint32_t(2)); }); set(self, NM(1298), t170421, SITE(107055)); t170421; });
}
}
for (Walk t170422(get(get(self, NM(1524), SITE(107056)), NM(117), SITE(107057))); t170422.next();) { Value g_72092 = t170422.now();
if (truthy(({ const Value t170423 = get(g_72092, NM(1398), SITE(107058)); !truthy(t170423) ? t170423 : Value(less(get(g_72092, NM(174), SITE(107059)), Value(0.8), 3)); }))) {
{
(void)({ const bool t170424 = false; set(g_72092, NM(1398), Value(t170424), SITE(107060)); t170424; });
(void)({ const Value t170428 = ({ const Value t170425[] = {({ const Value t170426 = get(self, NM(359), SITE(107061)); truthy(t170426) ? t170426 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t170427 = self; invoke(t170427, NM(1391), SITE(107062), nullptr, uint32_t(0)); })))))}; call(G.max9_2213, undefined, t170425, uint32_t(2)); }); set(self, NM(359), t170428, SITE(107063)); t170428; });
Value S44_72093 = ({ const Value t170429[] = {self, made(SHAPE(1795), {TX(11962), Value(0.0), Value(true)}), made(SHAPE(288), {Value(({ Value t170430 = get(g_72092, NM(103), SITE(107064)); (num(t170430) - num(get(get(st6_72089, NM(1145), SITE(107065)), NM(103), SITE(107066)))); })), Value((30.0 - num(get(g_72092, NM(442), SITE(107067)))))})}; construct(G.Scene_2228, t170429, uint32_t(3)); });
(void)({ const Value t170431 = get(S44_72093, NM(1516), SITE(107068)); ({ const Value t170432[] = {g_72092}; invoke(t170431, NM(2), SITE(107069), t170432, uint32_t(1)); }); });
(void)({ const Value t170433 = S44_72093; set(g_72092, NM(2217), t170433, SITE(107070)); t170433; });
(void)({ const Value t170434 = self; ({ const Value t170435[] = {S44_72093, ({ const Value t170436[] = {S44_72093, ({ const Value t170437 = S44_72093; ({ const Value t170438[] = {g_72092}; invoke(t170437, NM(3162), SITE(107071), t170438, uint32_t(1)); }); })}; call(G.visit_7563, undefined, t170436, uint32_t(2)); })}; invoke(t170434, NM(563), SITE(107072), t170435, uint32_t(2)); }); });
}
}
}
{ Value i_72094 = lengthOf(get(self, NM(3166), SITE(107073)), SITE(107074));
for (; truthy(({ const double t170440 = num(i_72094); i_72094 = Value((t170440 - 1.0)); t170440; })); ) {
{
Value S44_72095 = ({ Value t170441 = get(self, NM(3166), SITE(107075)); element(t170441, i_72094); });
Value on14_72096 = undefined;
{ try {
(void)(on14_72096 = ({ const Value t170443 = S44_72095; ({ const Value t170444[] = {dt_72090}; invoke(t170443, NM(655), SITE(107076), t170444, uint32_t(1)); }); }));
}
 catch (Thrown& t170442) { (void)t170442; Value e_72097 = t170442.v;
(void)(on14_72096 = Value(false));
if (truthy(get(self, NM(3167), SITE(107077)))) {
throw Thrown{({ const Value t170445 = global(NM(50), SITE(107078)); ({ const Value t170446[] = {e_72097, made(SHAPE(1796), {get(get(S44_72095, NM(1112), SITE(107079)), NM(80), SITE(107080))})}; invoke(t170445, NM(55), SITE(107081), t170446, uint32_t(2)); }); })};
}
(void)({ const Value t170447 = global(NM(2510), SITE(107082)); ({ const Value t170448[] = {TX(11963), get(get(S44_72095, NM(1112), SITE(107083)), NM(80), SITE(107084)), e_72097}; invoke(t170447, NM(32), SITE(107085), t170448, uint32_t(3)); }); });
} }
if (!truthy(on14_72096)) {
(void)({ const Value t170449 = self; ({ const Value t170450[] = {S44_72095}; invoke(t170449, NM(101), SITE(107086), t170450, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(647), SITE(107087)))) {
{
(void)({ const Value t170451 = get(self, NM(647), SITE(107088)); ({ const Value t170452[] = {dt_72090}; invoke(t170451, NM(655), SITE(107089), t170452, uint32_t(1)); }); });
{ try {
(void)({ const Value t170454 = get(self, NM(3168), SITE(107090)); ({ const Value t170455[] = {dt_72090}; invoke(t170454, NM(655), SITE(107091), t170455, uint32_t(1)); }); });
}
 catch (Thrown& t170453) { (void)t170453; Value e_72098 = t170453.v;
if (truthy(get(self, NM(3167), SITE(107092)))) {
throw Thrown{({ const Value t170456 = global(NM(50), SITE(107093)); ({ const Value t170457[] = {e_72098, made(SHAPE(1796), {TX(1593)})}; invoke(t170456, NM(55), SITE(107094), t170457, uint32_t(2)); }); })};
}
(void)({ const Value t170458 = global(NM(2510), SITE(107095)); ({ const Value t170459[] = {TX(1593), e_72098}; invoke(t170458, NM(32), SITE(107096), t170459, uint32_t(2)); }); });
(void)({ const Value t170461 = ({ const Value t170460 = null; set(self, NM(647), t170460, SITE(107097)); t170460; }); set(self, NM(3168), t170461, SITE(107098)); t170461; });
} }
}
}
if (truthy(get(self, NM(374), SITE(107099)))) {
{
for (Walk t170462(get(self, NM(3166), SITE(107100))); t170462.next();) { Value S44_72099 = t170462.now();
for (Walk t170463(get(S44_72099, NM(117), SITE(107101))); t170463.next();) { Value a2_72100 = t170463.now();
if (truthy(({ const bool t170466 = ((((!truthy(get(a2_72100, NM(1152), SITE(107102))) && !truthy(get(a2_72100, NM(638), SITE(107103)))) && !truthy(get(a2_72100, NM(1167), SITE(107104)))) && !less(get(a2_72100, NM(145), SITE(107105)), Value(0.3), 1)) && !equal(get(a2_72100, NM(83), SITE(107106)), TX(1087))); !t170466 ? Value(t170466) : ({ const Value t170464 = self; ({ const Value t170465[] = {get(a2_72100, NM(7), SITE(107107)), get(a2_72100, NM(522), SITE(107108))}; invoke(t170464, NM(3165), SITE(107109), t170465, uint32_t(2)); }); }); }))) {
{
double u_72101 = ({ Value t170469 = get(a2_72100, NM(522), SITE(107110)); (num(t170469) - num(({ const Value t170467 = self; ({ const Value t170468[] = {get(a2_72100, NM(7), SITE(107111))}; invoke(t170467, NM(753), SITE(107112), t170468, uint32_t(1)); }); }))); }); Value e_72102 = ({ const Value t170470[] = {Value(0.0), Value((({ Value t170473 = ({ const Value t170471[] = {Value(({ Value t170472 = get(a2_72100, NM(7), SITE(107113)); (num(t170472) - num(get(get(self, NM(2682), SITE(107114)), NM(7), SITE(107115)))); }))}; call(G.abs8_2214, undefined, t170471, uint32_t(1)); }); (num(t170473) - (num(get(get(self, NM(2682), SITE(107116)), NM(85), SITE(107117))) / 2.0)); }) - 0.6))}; call(G.max9_2213, undefined, t170470, uint32_t(2)); }); Value v_72103 = ({ const Value t170474[] = {Value(({ double t170478 = (1.45 - num(({ const Value t170475[] = {Value(u_72101)}; call(G.abs8_2214, undefined, t170475, uint32_t(1)); }))); (t170478 / num(({ const Value t170476[] = {Value(0.25), Value(((num(e_72102) / num(({ const Value t170477[] = {get(self, NM(374), SITE(107118))}; call(G.abs8_2214, undefined, t170477, uint32_t(1)); }))) - 0.3))}; call(G.max9_2213, undefined, t170476, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp8_2218, undefined, t170474, uint32_t(3)); }); double q2_72104 = (num(v_72103) * num(dt_72090));
(void)({ const Value t170479 = a2_72100; const Value t170481 = get(t170479, NM(522), SITE(107119)); const Value t170482 = add(t170481, Value((((u_72101 < 0.0) ? (-1.0) : 1.0) * q2_72104))); set(t170479, NM(522), t170482, SITE(107120)); t170482; });
(void)({ const Value t170485 = ({ const Value t170483[] = {({ const Value t170484 = get(a2_72100, NM(2981), SITE(107121)); truthy(t170484) ? t170484 : Value(0.0); }), Value((num(dt_72090) * 1.5))}; call(G.max9_2213, undefined, t170483, uint32_t(2)); }); set(a2_72100, NM(2981), t170485, SITE(107122)); t170485; });
if (({ Value t170486 = get(a2_72100, NM(784), SITE(107123)); !equal(t170486, ({ 0.0; undefined; })); })) {
(void)({ const Value t170487 = a2_72100; ({ const Value t170488[] = {Value(q2_72104), v_72103}; invoke(t170487, NM(1878), SITE(107124), t170488, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t170491 = ({ const Value t170489 = get(self, NM(12), SITE(107125)); ({ const Value t170490[] = {Value(function(w11589, "", 1, {self}, 2))}; invoke(t170489, NM(70), SITE(107126), t170490, uint32_t(1)); }); }); set(self, NM(12), t170491, SITE(107127)); t170491; });
(void)({ const bool t170492 = false; set(get(self, NM(1524), SITE(107128)), NM(710), Value(t170492), SITE(107129)); t170492; });
if (truthy(({ const Value t170493 = get(st6_72089, NM(504), SITE(107130)); !truthy(t170493) ? t170493 : Value(less(get(self, NM(1298), SITE(107131)), Value(1.5), 1)); }))) {
(void)({ const Value t170494 = self; ({ const Value t170495[] = {dt_72090}; invoke(t170494, NM(1448), SITE(107132), t170495, uint32_t(1)); }); });
}
for (Walk t170496(get(self, NM(3166), SITE(107133))); t170496.next();) { Value S44_72106 = t170496.now();
for (Walk t170497(get(S44_72106, NM(117), SITE(107134))); t170497.next();) { Value a2_72107 = t170497.now();
if (!truthy(get(a2_72107, NM(3169), SITE(107135)))) {
{
(void)({ const double t170498 = 1.0; set(a2_72107, NM(3169), Value(t170498), SITE(107136)); t170498; });
if (truthy(({ const Value t170500 = ({ const Value t170499 = get(a2_72107, NM(1152), SITE(107137)); truthy(t170499) ? t170499 : get(a2_72107, NM(638), SITE(107138)); }); truthy(t170500) ? t170500 : get(a2_72107, NM(1167), SITE(107139)); }))) {
continue;
}
double sg_72108 = (({ Value t170502 = get(a2_72107, NM(7), SITE(107140)); less(t170502, Value((num(({ Value t170501 = element(get(self, NM(545), SITE(107141)), 0.0); add(t170501, element(get(self, NM(545), SITE(107142)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_72109 = 0.0;
for (; truthy(({ const bool t170506 = (n3_72109 < 20.0); !t170506 ? Value(t170506) : ({ const Value t170504 = get(get(self, NM(1524), SITE(107143)), NM(117), SITE(107144)); ({ const Value t170505[] = {Value(function(w11590, "", 1, {a2_72107, self}, 2))}; invoke(t170504, NM(73), SITE(107145), t170505, uint32_t(1)); }); }); })); (n3_72109 = (n3_72109 + 1.0))) {
(void)({ const Value t170507 = a2_72107; const Value t170509 = get(t170507, NM(7), SITE(107146)); const Value t170510 = add(t170509, Value((sg_72108 * 0.5))); set(t170507, NM(7), t170510, SITE(107147)); t170510; });
} }
}
}
}
}
return undefined;
}
// stories 70527
Value w11602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t170589 = lengthOf(({ const Value t170585 = get(self, NM(3166), SITE(107236)); ({ const Value t170586[] = {Value(function(w11603, "", 1, {}, 2))}; invoke(t170585, NM(70), SITE(107237), t170586, uint32_t(1)); }); }), SITE(107238)); add(t170589, lengthOf(({ const Value t170587 = get(get(self, NM(1524), SITE(107239)), NM(117), SITE(107240)); ({ const Value t170588[] = {Value(function(w11604, "", 1, {}, 2))}; invoke(t170587, NM(70), SITE(107241), t170588, uint32_t(1)); }); }), SITE(107242))); });
}
// way 70745
Value w11652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_72297 = box(c[0]); Box* z0_72298 = box(c[1]); Value x12_72299 = c[2]; Value z1_72300 = c[3]; Value a2_72301 = c[4]; Value into2_72302 = c[5]; 
Value R6_72303 = get(self, NM(647), SITE(107641));
if (truthy(({ const Value t170988 = R6_72303; !truthy(t170988) ? t170988 : ({ const Value t170987 = ({ Value t170985; t170985 = ({ const Value t170986 = a2_72301; if (t170986.none()) goto L170984; get(t170986, NM(638), SITE(107642)); }); L170984: t170985; }); truthy(t170987) ? t170987 : into2_72302; }); }))) {
{
Value D11_72311 = get(get(self, NM(1145), SITE(107643)), NM(1083), SITE(107644));
if (truthy(({ const Value t170989 = get(a2_72301, NM(638), SITE(107645)); !truthy(t170989) ? t170989 : into2_72302; }))) {
return ({ const Value t170990 = R6_72303; ({ const Value t170991[] = {x02_72297->v, z0_72298->v, x12_72299, z1_72300}; invoke(t170990, NM(314), SITE(107646), t170991, uint32_t(4)); }); });
}
if (truthy(get(a2_72301, NM(638), SITE(107647)))) {
return ({ Arr* t170992 = array(3); spread(t170992, ({ const Value t170993 = R6_72303; ({ const Value t170994[] = {x02_72297->v, z0_72298->v, D11_72311, get(G.IN_2080, NM(149), SITE(107648))}; invoke(t170993, NM(314), SITE(107649), t170994, uint32_t(4)); }); })); t170992->push(listed({D11_72311, Value(24.35)})); spread(t170992, ({ const Value t170995 = self; ({ const Value t170996[] = {D11_72311, Value(24.35), x12_72299, z1_72300}; invoke(t170995, NM(762), SITE(107650), t170996, uint32_t(4)); }); })); Value{t170992}; });
}
return ({ Arr* t170997 = array(3); spread(t170997, ({ const Value t170998 = self; ({ const Value t170999[] = {x02_72297->v, z0_72298->v, D11_72311, Value(24.35)}; invoke(t170998, NM(762), SITE(107651), t170999, uint32_t(4)); }); })); t170997->push(listed({D11_72311, get(G.IN_2080, NM(149), SITE(107652)), Value(true)})); spread(t170997, ({ const Value t171000 = R6_72303; ({ const Value t171001[] = {D11_72311, get(G.IN_2080, NM(149), SITE(107653)), x12_72299, z1_72300}; invoke(t171000, NM(314), SITE(107654), t171001, uint32_t(4)); }); })); Value{t170997}; });
}
}
Value B14_72304 = Value(array());
if (truthy(get(self, NM(1077), SITE(107655)))) {
(void)({ const Value t171002 = B14_72304; ({ const Value t171003[] = {listed({get(get(self, NM(1077), SITE(107656)), NM(522), SITE(107657)), Value((({ Value t171004 = get(get(self, NM(1077), SITE(107658)), NM(7), SITE(107659)); (num(t171004) - (num(get(get(self, NM(1077), SITE(107660)), NM(85), SITE(107661))) / 2.0)); }) - 0.5)), add(({ Value t171005 = get(get(self, NM(1077), SITE(107662)), NM(7), SITE(107663)); add(t171005, Value((num(get(get(self, NM(1077), SITE(107664)), NM(85), SITE(107665))) / 2.0))); }), Value(0.5))})}; invoke(t171002, NM(2), SITE(107666), t171003, uint32_t(1)); }); });
}
for (Walk t171006(get(get(self, NM(1524), SITE(107667)), NM(117), SITE(107668))); t171006.next();) { Value g_72312 = t171006.now();
if (((less(get(g_72312, NM(174), SITE(107669)), Value(0.0), 3) && !truthy(get(g_72312, NM(1144), SITE(107670)))) || less(get(g_72312, NM(296), SITE(107671)), Value(0.1), 0))) {
(void)({ const Value t171007 = B14_72304; ({ const Value t171008[] = {listed({Value((30.0 - num(get(g_72312, NM(442), SITE(107672))))), Value((({ double t171010 = ({ Value t171009 = get(g_72312, NM(103), SITE(107673)); (num(t171009) - num(get(get(self, NM(1145), SITE(107674)), NM(103), SITE(107675)))); }); (t171010 - (num(get(g_72312, NM(85), SITE(107676))) / 2.0)); }) - 0.45)), Value((({ double t171012 = ({ Value t171011 = get(g_72312, NM(103), SITE(107677)); (num(t171011) - num(get(get(self, NM(1145), SITE(107678)), NM(103), SITE(107679)))); }); (t171012 + (num(get(g_72312, NM(85), SITE(107680))) / 2.0)); }) + 0.45)), ({ const Value t171013[] = {Value(1.28), Value(((num(({ const Value t171014[] = {g_72312}; call(G.width_1758, undefined, t171014, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max9_2213, undefined, t171013, uint32_t(2)); })})}; invoke(t171007, NM(2), SITE(107681), t171008, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1145), SITE(107682)), NM(568), SITE(107683)))) {
(void)({ const Value t171015 = B14_72304; ({ const Value t171016[] = {get(get(self, NM(1145), SITE(107684)), NM(568), SITE(107685))}; invoke(t171015, NM(2), SITE(107686), t171016, uint32_t(1)); }); });
}
{ double i_72313 = 0.0;
for (; ({ double t171018 = i_72313; less(Value(t171018), lengthOf(B14_72304, SITE(107687)), 0); }); (i_72313 = (i_72313 + 1.0))) {
{ double j_72314 = 0.0;
for (; ({ double t171020 = j_72314; less(Value(t171020), lengthOf(B14_72304, SITE(107688)), 0); }); (j_72314 = (j_72314 + 1.0))) {
{
Value p_72315 = element(B14_72304, i_72313); Value q2_72316 = element(B14_72304, j_72314);
if (((((({ double t171021 = i_72313; !(t171021 == j_72314); }) && less(({ const Value t171022[] = {Value(({ Value t171023 = element(p_72315, 0.0); (num(t171023) - num(element(q2_72316, 0.0))); }))}; call(G.abs8_2214, undefined, t171022, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t171024 = element(p_72315, 1.0); less(t171024, add(element(q2_72316, 2.0), Value(0.1)), 0); })) && ({ Value t171025 = element(q2_72316, 1.0); less(t171025, add(element(p_72315, 2.0), Value(0.1)), 0); })) && (({ Value t171026 = element(p_72315, 1.0); !equal(t171026, element(q2_72316, 1.0)); }) || ({ Value t171027 = element(p_72315, 2.0); !equal(t171027, element(q2_72316, 2.0)); })))) {
{
(void)({ double t171034 = i_72313; ({ const Value t171033 = listed({element(p_72315, 0.0), ({ const Value t171028[] = {element(p_72315, 1.0), element(q2_72316, 1.0)}; call(G.min9_2212, undefined, t171028, uint32_t(2)); }), ({ const Value t171029[] = {element(p_72315, 2.0), element(q2_72316, 2.0)}; call(G.max9_2213, undefined, t171029, uint32_t(2)); }), ({ const Value t171030[] = {({ const Value t171031 = element(p_72315, 3.0); truthy(t171031) ? t171031 : Value(1.28); }), ({ const Value t171032 = element(q2_72316, 3.0); truthy(t171032) ? t171032 : Value(1.28); })}; call(G.max9_2213, undefined, t171030, uint32_t(2)); })}); put(B14_72304, Value(t171034), t171033); t171033; }); });
(void)({ double t171036 = j_72314; ({ const Value t171035 = listed({element(q2_72316, 0.0), element(element(B14_72304, i_72313), 1.0), element(element(B14_72304, i_72313), 2.0), element(element(B14_72304, i_72313), 3.0)}); put(B14_72304, Value(t171036), t171035); t171035; }); });
(void)(i_72313 = (-1.0));
break;
}
}
}
} }
} }
Value out10_72305 = Value(array()); Value beside8_72306 = ({ const Value t171037 = B14_72304; ({ const Value t171038[] = {Value(function(w11653, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72298), 0), Value(reinterpret_cast<uint64_t>(x02_72297), 0)}, 2))}; invoke(t171037, NM(208), SITE(107689), t171038, uint32_t(1)); }); }); Value nose2_72307 = (truthy(beside8_72306) ? null : ({ const Value t171039 = B14_72304; ({ const Value t171040[] = {Value(function(w11654, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72298), 0), Value(reinterpret_cast<uint64_t>(x02_72297), 0), x12_72299}, 2))}; invoke(t171039, NM(208), SITE(107690), t171040, uint32_t(1)); }); }));
if (truthy(beside8_72306)) {
{
(void)(z0_72298->v = ({ Value t171045 = element(beside8_72306, 0.0); add(t171045, Value(({ double t171044 = ({ const double t171042 = Jsign(({ Value t171041 = z0_72298->v; (num(t171041) - num(element(beside8_72306, 0.0))); })); truthy(t171042) ? t171042 : 1.0; }); (t171044 * num(add(({ const Value t171043 = element(beside8_72306, 3.0); truthy(t171043) ? t171043 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t171046 = out10_72305; ({ const Value t171047[] = {listed({x02_72297->v, z0_72298->v})}; invoke(t171046, NM(2), SITE(107691), t171047, uint32_t(1)); }); });
}
}
if (truthy(nose2_72307)) {
{
const Value t171048 = listOf(nose2_72307); Value zb_72323 = element(t171048, 0.0); Value a3_72324 = element(t171048, 1.0); Value b_72325 = element(t171048, 2.0); Value t171049 = element(t171048, 3.0); if (t171049.undef()) t171049 = Value(1.28); Value h4_72326 = t171049; Value e_72327 = (less(x02_72297->v, a3_72324, 2) ? ({ const Value t171050[] = {x02_72297->v, a3_72324}; call(G.min9_2212, undefined, t171050, uint32_t(2)); }) : ({ const Value t171051[] = {x02_72297->v, b_72325}; call(G.max9_2213, undefined, t171051, uint32_t(2)); })); double sg_72328 = ({ const double t171052 = Jsign((num(z1_72300) - num(zb_72323))); truthy(t171052) ? t171052 : 1.0; });
(void)({ const Value t171053 = out10_72305; ({ const Value t171054[] = {listed({e_72327, add(zb_72323, Value((sg_72328 * num(h4_72326))))})}; invoke(t171053, NM(2), SITE(107692), t171054, uint32_t(1)); }); });
(void)(x02_72297->v = e_72327);
(void)(z0_72298->v = add(zb_72323, Value((sg_72328 * num(h4_72326)))));
}
}
Value cross6_72308 = ({ const Value t171057 = ({ const Value t171055 = B14_72304; ({ const Value t171056[] = {Value(function(w11655, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72298), 0), z1_72300}, 2))}; invoke(t171055, NM(70), SITE(107693), t171056, uint32_t(1)); }); }); ({ const Value t171058[] = {Value(function(w11656, "", 2, {Value(reinterpret_cast<uint64_t>(z0_72298), 0)}, 2))}; invoke(t171057, NM(78), SITE(107694), t171058, uint32_t(1)); }); });
Box* x_72309 = box(x02_72297->v); Box* z_72310 = box(z0_72298->v);
for (Walk t171059(cross6_72308); t171059.next();) { const Value t171060 = listOf(t171059.now()); Value zb_72332 = element(t171060, 0.0); Value a3_72333 = element(t171060, 1.0); Value b_72334 = element(t171060, 2.0); Value t171061 = element(t171060, 3.0); if (t171061.undef()) t171061 = Value(1.28); Value h4_72335 = t171061;
{
Value U2_72337 = f11657(Value((num(zb_72332) - 0.65)), x_72309, x12_72299, z_72310, z1_72300); Value V5_72338 = f11657(add(zb_72332, Value(0.65)), x_72309, x12_72299, z_72310, z1_72300);
if ((less(({ const Value t171062[] = {U2_72337, V5_72338}; call(G.max9_2213, undefined, t171062, uint32_t(2)); }), a3_72333, 1) && less(({ const Value t171063[] = {U2_72337, V5_72338}; call(G.min9_2212, undefined, t171063, uint32_t(2)); }), b_72334, 0))) {
{
Value e_72340 = (({ Value t171070 = ({ Value t171066 = ({ const Value t171064[] = {Value((num(x_72309->v) - num(a3_72333)))}; call(G.abs8_2214, undefined, t171064, uint32_t(1)); }); add(t171066, ({ const Value t171065[] = {Value((num(x12_72299) - num(a3_72333)))}; call(G.abs8_2214, undefined, t171065, uint32_t(1)); })); }); less(t171070, ({ Value t171069 = ({ const Value t171067[] = {Value((num(x_72309->v) - num(b_72334)))}; call(G.abs8_2214, undefined, t171067, uint32_t(1)); }); add(t171069, ({ const Value t171068[] = {Value((num(x12_72299) - num(b_72334)))}; call(G.abs8_2214, undefined, t171068, uint32_t(1)); })); }), 0); }) ? a3_72333 : b_72334); double sg_72341 = Jsign((num(z1_72300) - num(z0_72298->v)));
(void)({ const Value t171071 = out10_72305; ({ const Value t171072[] = {listed({e_72340, Value((num(zb_72332) - (sg_72341 * num(h4_72335))))}), listed({e_72340, add(zb_72332, Value((sg_72341 * num(h4_72335))))})}; invoke(t171071, NM(2), SITE(107695), t171072, uint32_t(2)); }); });
(void)(x_72309->v = e_72340);
(void)(z_72310->v = add(zb_72332, Value((sg_72341 * num(h4_72335)))));
}
}
}
}
(void)({ const Value t171073 = out10_72305; ({ const Value t171074[] = {listed({x12_72299, z1_72300})}; invoke(t171073, NM(2), SITE(107696), t171074, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1145), SITE(107697)), NM(83), SITE(107698)), TX(55)) && !truthy(get(self, NM(662), SITE(107699)))) ? ({ Value t171075 = x02_72297->v; f1914(t171075, z0_72298->v, out10_72305); }) : out10_72305);
}
// len 73436
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73516 = c[0]; Value seed2_73517 = c[1]; Value ph_73518 = c[2]; 
Value r4_73519 = ({ const Value t173401[] = {seed2_73517, Value(16.0)}; call(G.dice3_2294, undefined, t173401, uint32_t(2)); }); Value s2_73520 = ({ const Value t173402[] = {seed2_73517, Value(3.0)}; call(G.hash_268, undefined, t173402, uint32_t(2)); }); Value tilt2_73521 = ({ const Value t173403[] = {Value((-0.07)), Value(0.07)}; call(r4_73519, undefined, t173403, uint32_t(2)); }); Value lay5_73522 = ({ const Value t173404[] = {Value(5.0), Value(8.0)}; call(r4_73519, undefined, t173404, uint32_t(2)); }); bool cap5_73523 = less(call(r4_73519, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73524 = (num(W9_73516) * num(({ const Value t173405[] = {Value(0.46), Value(0.54)}; call(r4_73519, undefined, t173405, uint32_t(2)); }))); double rx_73525 = (num(W9_73516) * num(({ const Value t173406[] = {Value(0.38), Value(0.43)}; call(r4_73519, undefined, t173406, uint32_t(2)); }))); Value hi_73526 = ({ const Value t173407[] = {Value(0.24), Value(0.32)}; call(r4_73519, undefined, t173407, uint32_t(2)); }); Value lo_73527 = ({ const Value t173408[] = {Value(0.13), Value(0.2)}; call(r4_73519, undefined, t173408, uint32_t(2)); }); double off3_73528 = (num(({ const Value t173409[] = {Value((-0.1)), Value(0.1)}; call(r4_73519, undefined, t173409, uint32_t(2)); })) * num(W9_73516));
return Value(function(w11915, "", 2, {s2_73520, ph_73518, Value(cx_73524), Value(rx_73525), tilt2_73521, hi_73526, lo_73527, lay5_73522, Value(cap5_73523), Value(off3_73528)}, 2));
}
// function 73627
Value w11941(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73807 = num(c.fn->held_()[0]); const double sa_73808 = num(c.fn->held_()[1]); const Value s0_73809 = c.fn->held_()[2]; const Value s1_73810 = c.fn->held_()[3]; const Value ph_73803 = c.fn->held_()[4]; const Value torn_73811 = c.fn->held_()[5]; const Value p_73805 = c.fn->held_()[6]; const Value gap3_73812 = c.fn->held_()[7];  Value U2_73813 = c[0]; Value Z7_73814 = c[1]; Value lod_73815 = c[2]; 
double x_73816 = ({ double t173720 = (num(U2_73813) * ca_73807); (t173720 + (num(Z7_73814) * sa_73808)); }); double y_73817 = ({ double t173721 = ((-num(U2_73813)) * sa_73808); (t173721 + (num(Z7_73814) * ca_73807)); }); Value m3_73818 = ({ const Value t173722[] = {add(Value((x_73816 * 0.05)), s0_73809), ({ Value t173723 = add(Value((y_73817 * 0.05)), s1_73810); add(t173723, Value((num(ph_73803) * 0.005))); })}; call(G.fb_2288, undefined, t173722, uint32_t(2)); }); double w_73819 = (0.1 * num(m3_73818)); Value n3_73820 = ({ const Value t173724[] = {add(add(Value(((x_73816 * 0.125) * num(torn_73811))), s1_73810), Value(w_73819)), Value(((y_73817 * 0.135) + w_73819))}; call(G.fb_2288, undefined, t173724, uint32_t(2)); }); Value g_73821 = ({ const Value t173725[] = {({ Value t173726 = add(add(Value((x_73816 * 0.15)), s0_73809), Value((0.5 * w_73819))); add(t173726, Value((0.06 * num(n3_73820)))); }), ({ Value t173727 = add(Value((y_73817 * 0.17)), s1_73810); add(t173727, Value((0.06 * num(n3_73820)))); })}; call(G.wo_2289, undefined, t173725, uint32_t(2)); }); Value g2_73822 = ({ const Value t173728[] = {({ Value t173729 = add(Value((x_73816 * 0.36)), s1_73810); add(t173729, Value((0.05 * num(n3_73820)))); }), ({ Value t173730 = add(Value((y_73817 * 0.4)), s0_73809); add(t173730, Value((0.05 * num(n3_73820)))); })}; call(G.wo_2289, undefined, t173728, uint32_t(2)); }); Value f3_73823 = ({ const Value t173731[] = {Value(((x_73816 * 0.44) + (0.12 * num(n3_73820)))), add(Value((y_73817 * 0.52)), s0_73809)}; call(G.fb_2288, undefined, t173731, uint32_t(2)); }); Value e_73824 = ({ const Value t173732[] = {add(Value((x_73816 * 1.25)), s1_73810), Value((y_73817 * 1.5))}; call(G.fb_2288, undefined, t173732, uint32_t(2)); }); double d_73825 = ({ double t173741 = ({ double t173739 = ({ double t173733 = (truthy(get(p_73805, NM(417), SITE(109084))) ? 0.66 : 0.56); (t173733 + (1.15 * num(m3_73818))); }); (t173739 + ({ double t173738 = ({ double t173736 = ({ double t173734 = (0.66 * num(n3_73820)); (t173734 + (0.72 * (num(g_73821) - 0.52))); }); (t173736 + ({ double t173735 = (0.26 * num(lod_73815)); (t173735 * (num(g2_73822) - 0.5)); })); }); (t173738 * num(({ const Value t173737[] = {Value(0.45), Value(1.0), lod_73815}; call(G.mix3_265, undefined, t173737, uint32_t(3)); }))); })); }); (t173741 + ((({ double t173740 = (0.22 * num(f3_73823)); (t173740 + ((0.09 * num(e_73824)) * num(lod_73815))); }) * num(lod_73815)) * num(lod_73815))); });
Value k_73826 = Value(1.0);
if (truthy(get(p_73805, NM(417), SITE(109085)))) {
{
double t_73827 = (1.0 / num(Z7_73814));
(void)(k_73826 = ({ const Value t173742[] = {Value(({ double t173747 = ({ double t173745 = ({ double t173744 = (t_73827 - num(get(p_73805, NM(417), SITE(109086)))); (t173744 - (0.06 * num(({ const Value t173743[] = {Value((((num(U2_73813) * t_73827) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2288, undefined, t173743, uint32_t(2)); })))); }); (t173745 - (0.016 * num(n3_73820))); }); (t173747 - (({ double t173746 = (0.02 * num(f3_73823)); (t173746 + (0.012 * num(e_73824))); }) * num(lod_73815))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t173742, uint32_t(3)); }));
}
}
(void)(G.A_2290 = Value(({ Value t173752 = ({ const Value t173748[] = {Value(({ Value t173751 = ({ const Value t173749[] = {Value(d_73825), Value((num(gap3_73812) - 0.16)), add(gap3_73812, Value(0.34))}; call(G.ease_267, undefined, t173749, uint32_t(3)); }); (num(t173751) * (0.6 + (0.4 * num(({ const Value t173750[] = {Value(d_73825), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t173750, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t173748, uint32_t(1)); }); (num(t173752) * num(k_73826)); })));
(void)(G.H3_2291 = Value(((0.16 * d_73825) * num(lod_73815))));
(void)(G.O_2292 = ({ const Value t173753[] = {({ Value t173755 = ({ const Value t173754[] = {Value(d_73825), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t173754, uint32_t(3)); }); add(t173755, Value(((0.1 * num(f3_73823)) * num(lod_73815)))); })}; call(G.clamp4_264, undefined, t173753, uint32_t(1)); }));
return undefined;
}
// byHand 74303
Value w11971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_73957 = c[0]; Value W9_73958 = c[1]; Value dt_73959 = c[2]; Value here3_73960 = c[3]; 
if ((equal(({ Value t173989; t173989 = ({ const Value t173990 = W9_73958; if (t173990.none()) goto L173988; get(t173990, NM(219), SITE(109248)); }); L173988: t173989; }), TX(12031)) && !truthy(kind3_73957))) {
{
Value e2_73968 = ({ const Value t173991[] = {Value(1.0), ({ const Value t173992[] = {get(get(W9_73958, NM(3182), SITE(109249)), NM(1078), SITE(109250)), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t173992, uint32_t(3)); }), ({ const Value t173993 = get(W9_73958, NM(125), SITE(109251)); !t173993.none() ? t173993 : Value(1.0); })}; call(G.mix3_265, undefined, t173991, uint32_t(3)); });
if (less(e2_73968, Value(1.0), 0)) {
for (Walk t173994(G.OF2_2331); t173994.next();) { Value k_73969 = t173994.now();
(void)({ const Value t173995 = get(get(self, NM(329), SITE(109252)), NM(60), SITE(109253)); const Value t173996 = k_73969; const Value t173997 = element(t173995, t173996); const double t173998 = (num(t173997) * num(e2_73968)); put(t173995, t173996, Value(t173998)); t173998; });
}
}
}
}
Value q2_73961 = ({ const Value t174000 = self; Value t173999 = get(t174000, NM(1520), SITE(109254)); if (!truthy(t173999)) { t173999 = made(SHAPE(1841), {Value(0.0), Value(object())}); set(t174000, NM(1520), t173999, SITE(109255)); } t173999; }); bool first4_73962 = less(get(self, NM(126), SITE(109256)), Value(2.0), 0); double e_73963 = (first4_73962 ? 1.0 : (1.0 - std::exp(((-num(dt_73959)) / 4.5)))); Value to2_73964 = (truthy(kind3_73957) ? element(G.SKIES_2329, kind3_73957) : null);
(void)({ const Value t174001 = q2_73961; const Value t174003 = get(t174001, NM(220), SITE(109257)); const Value t174004 = add(t174003, Value((({ double t174005 = (truthy(to2_73964) ? 1.0 : 0.0); (t174005 - num(get(q2_73961, NM(220), SITE(109258)))); }) * e_73963))); set(t174001, NM(220), t174004, SITE(109259)); t174004; });
if (less(get(q2_73961, NM(220), SITE(109260)), Value(0.001), 0)) {
{
(void)({ const double t174006 = 0.0; set(q2_73961, NM(220), Value(t174006), SITE(109261)); t174006; });
(void)({ const Value t174007 = Value(object()); set(q2_73961, NM(60), t174007, SITE(109262)); t174007; });
return undefined;
}
}
Value size2_73965 = (truthy(({ const Value t174011 = ({ const Value t174010 = to2_73964; !truthy(t174010) ? t174010 : Value(equal(get(W9_73958, NM(219), SITE(109266)), TX(12031))); }); !truthy(t174011) ? t174011 : Value(less(element(get(to2_73964, NM(186), SITE(109267)), 0.0), Value(0.1), 1)); })) ? ({ const Value t174008[] = {Value((0.25 + ({ double t174009 = (0.75 * num(get(get(W9_73958, NM(3182), SITE(109263)), NM(1078), SITE(109264)))); (t174009 / num(element(get(to2_73964, NM(186), SITE(109265)), 0.0))); })))}; call(G.clamp4_264, undefined, t174008, uint32_t(1)); }) : Value(1.0)); double on14_73966 = ({ double t174017 = ({ Value t174014 = get(q2_73961, NM(220), SITE(109268)); (num(t174014) * (1.0 - num(({ const Value t174012[] = {({ const Value t174013 = get(here3_73960, NM(542), SITE(109269)); truthy(t174013) ? t174013 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t174012, uint32_t(3)); })))); }); (t174017 * (1.0 - num(({ const Value t174015[] = {({ const Value t174016 = get(here3_73960, NM(564), SITE(109270)); truthy(t174016) ? t174016 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t174015, uint32_t(3)); })))); }); Value a2_73967 = get(get(self, NM(329), SITE(109271)), NM(60), SITE(109272));
for (Walk t174018(G.OF2_2331); t174018.next();) { Value k_73970 = t174018.now();
{
if (truthy(to2_73964)) {
(void)({ Value t174026 = get(q2_73961, NM(60), SITE(109276)); ({ const Value t174025 = ({ Value t174024 = ({ const Value t174019 = element(get(q2_73961, NM(60), SITE(109273)), k_73970); truthy(t174019) ? t174019 : Value(0.0); }); add(t174024, Value(({ double t174023 = ({ double t174022 = (num(({ const Value t174020 = element(to2_73964, k_73970); truthy(t174020) ? t174020 : Value(0.0); })) * num(size2_73965)); (t174022 - num(({ const Value t174021 = element(get(q2_73961, NM(60), SITE(109274)), k_73970); truthy(t174021) ? t174021 : Value(0.0); }))); }); (t174023 * (less(get(q2_73961, NM(220), SITE(109275)), Value(0.02), 0) ? 1.0 : e_73963)); }))); }); put(t174026, k_73970, t174025); t174025; }); });
}
(void)({ const Value t174029 = ({ const Value t174027[] = {element(a2_73967, k_73970), ({ const Value t174028 = element(get(q2_73961, NM(60), SITE(109277)), k_73970); truthy(t174028) ? t174028 : Value(0.0); }), Value(on14_73966)}; call(G.mix3_265, undefined, t174027, uint32_t(3)); }); put(a2_73967, k_73970, t174029); t174029; });
}
}
return undefined;
}
// parasol 76219
Value w12081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74536 = c[0]; Value e_74537 = c[1]; Value c2_74538 = c[2]; Value P15_74539 = c[3]; Value t_74540 = c[4]; 
(void)({ const Value t176043 = c2_74538; ({ const Value t176044[] = {Value(((num(t_74540) * num(get(e_74537, NM(412), SITE(111183)))) * 0.6))}; invoke(t176043, NM(279), SITE(111184), t176044, uint32_t(1)); }); });
(void)({ const Value t176045 = c2_74538; const Value t176047 = get(t176045, NM(290), SITE(111185)); const double t176048 = (num(t176047) * 1.5); set(t176045, NM(290), Value(t176048), SITE(111186)); t176048; });
(void)({ const Value t176049 = c2_74538; invoke(t176049, NM(119), SITE(111187), nullptr, uint32_t(0)); });
(void)({ const Value t176050 = c2_74538; ({ const Value t176051[] = {Value(0.0), Value(0.4)}; invoke(t176050, NM(326), SITE(111188), t176051, uint32_t(2)); }); });
(void)({ const Value t176052 = c2_74538; ({ const Value t176053[] = {Value(0.0), Value((-1.7))}; invoke(t176052, NM(276), SITE(111189), t176053, uint32_t(2)); }); });
(void)({ const Value t176054 = c2_74538; invoke(t176054, NM(291), SITE(111190), nullptr, uint32_t(0)); });
(void)({ const Value t176055[] = {c2_74538, Value(1.25), Value(0.55)}; call(G.awning_2408, undefined, t176055, uint32_t(3)); });
(void)({ const Value t176057 = ({ const Value t176056[] = {(less(get(e_74537, NM(1206), SITE(111191)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74539, undefined, t176056, uint32_t(1)); }); set(c2_74538, NM(27), t176057, SITE(111192)); t176057; });
(void)({ const Value t176058 = c2_74538; invoke(t176058, NM(204), SITE(111193), nullptr, uint32_t(0)); });
(void)({ const Value t176059 = c2_74538; invoke(t176059, NM(291), SITE(111194), nullptr, uint32_t(0)); });
return undefined;
}
// garden 76333
Value w12091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74580 = c[0]; Value y_74581 = c[1]; Value x_74582 = c[2]; Value m3_74583 = c[3]; 
const Value t176223 = K2_74580; needObject(t176223); Value c2_74584 = get(t176223, NM(186), SITE(111324)); Value here3_74585 = get(t176223, NM(504), SITE(111325)); Value L5_74586 = get(t176223, NM(207), SITE(111326)); Value time_74587 = get(t176223, NM(507), SITE(111327)); Value q2_74588 = ({ const Value t176226 = get(self, NM(779), SITE(111328)); truthy(t176226) ? t176226 : ({ const Value t176224 = self; ({ const Value t176225[] = {here3_74585}; invoke(t176224, NM(754), SITE(111329), t176225, uint32_t(1)); }); }); }); Value P15_74589 = Value(function(w12092, "P15", 2, {K2_74580, y_74581, self}, 2)); Value at19_74590 = Value(function(w12093, "at19", 1, {K2_74580, y_74581, self}, 2)); Value h4_74591 = get(y_74581, NM(140), SITE(111330)); Value st6_74592 = get(q2_74588, NM(268), SITE(111331)); bool west_74593 = equal(get(y_74581, NM(124), SITE(111332)), TX(1799)); bool plain12_74594 = (!equal(get(y_74581, NM(124), SITE(111333)), TX(49)) && !west_74593); double blow3_74595 = ({ double t176228 = (less(get(here3_74585, NM(505), SITE(111334)), Value(0.0), 1) ? (-1.0) : 1.0); (t176228 * num(({ const Value t176227[] = {Value((std::fabs(num(get(here3_74585, NM(505), SITE(111335)))) / 14.0))}; call(G.clamp4_264, undefined, t176227, uint32_t(1)); }))); });
(void)({ const Value t176230 = ({ const Value t176229 = TX(225); set(c2_74584, NM(325), t176229, SITE(111336)); t176229; }); set(c2_74584, NM(303), t176230, SITE(111337)); t176230; });
(void)({ const Value t176231 = get(K2_74580, NM(190), SITE(111338)); set(c2_74584, NM(289), t176231, SITE(111339)); t176231; });
Value wh_74598 = ({ const Value t176232[] = {get(here3_74585, NM(1078), SITE(111340)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176232, uint32_t(3)); }); bool white2_74599 = less(wh_74598, Value(0.02), 1); Value snow2_74600 = ({ const Value t176233[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74598}; call(P15_74589, undefined, t176233, uint32_t(2)); });
if (!plain12_74594) {
(void)f12094(Value((west_74593 ? (-7.0) : (-5.6))), Value(function(w12096, "", 0, {P15_74589, Value(west_74593), h4_74591, c2_74584, Value(white2_74599), snow2_74600, L5_74586, K2_74580}, 2)), undefined, c2_74584, x_74582, m3_74583, at19_74590);
}
(void)f12094(Value(0.0), Value(function(w12097, "", 0, {c2_74584, Value(blow3_74595), wh_74598, q2_74588, L5_74586, h4_74591, time_74587, P15_74589, K2_74580, st6_74592, self}, 2)), undefined, c2_74584, x_74582, m3_74583, at19_74590);
if (plain12_74594) {
return undefined;
}
Value fallen_74601 = ({ const Value t176234[] = {st6_74592, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t176234, uint32_t(3)); }); double side8_74602 = ((blow3_74595 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t176235(listed({Value(5.2), Value(7.4)})); t176235.next();) { Value X_74622 = t176235.now();
(void)({ Value t176237 = Value(function(w12098, "", 0, {st6_74592, h4_74591, X_74622, c2_74584, Value(side8_74602), P15_74589, self}, 2)); f12094(X_74622, t176237, Value(({ double t176236 = (1.0 - num(wh_74598)); (t176236 * f12095(0.55, 0.62, undefined, st6_74592)); })), c2_74584, x_74582, m3_74583, at19_74590); });
}
}
(void)f12094(Value(6.3), Value(function(w12099, "", 0, {P15_74589, c2_74584, Value(side8_74602), fallen_74601, st6_74592, Value(white2_74599), snow2_74600}, 2)), undefined, c2_74584, x_74582, m3_74583, at19_74590);
(void)({ Value t176240 = Value(function(w12100, "", 0, {c2_74584, here3_74585, L5_74586, st6_74592, P15_74589, h4_74591}, 2)); f12094(Value(6.3), t176240, Value(({ double t176239 = ({ double t176238 = (1.0 - num(wh_74598)); (t176238 * f12095(0.26, 0.34, undefined, st6_74592)); }); (t176239 * f12095(0.35, 0.6, get(q2_74588, NM(542), SITE(111341)), st6_74592)); })), c2_74584, x_74582, m3_74583, at19_74590); });
(void)f12094(Value(3.8), Value(function(w12101, "", 0, {Value(west_74593), c2_74584, Value(blow3_74595), time_74587, P15_74589, here3_74585, self}, 2)), undefined, c2_74584, x_74582, m3_74583, at19_74590);
(void)({ Value t176241 = Value(function(w12102, "", 0, {c2_74584, Value(side8_74602), st6_74592, P15_74589, Value(white2_74599), snow2_74600, self}, 2)); f12094(Value((west_74593 ? (-11.2) : (-8.1))), t176241, Value(f12095(0.44, 0.5, undefined, st6_74592)), c2_74584, x_74582, m3_74583, at19_74590); });
if (less(({ const Value t176242[] = {Value(5.0)}; call(h4_74591, undefined, t176242, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t176243 = Value(function(w12103, "", 0, {c2_74584, Value(side8_74602), st6_74592, time_74587, P15_74589, snow2_74600}, 2)); f12094(Value(11.0), t176243, Value(f12095(0.5, 0.56, undefined, st6_74592)), c2_74584, x_74582, m3_74583, at19_74590); });
}
if (less(({ const Value t176244[] = {Value(6.0)}; call(h4_74591, undefined, t176244, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t176246 = Value(function(w12104, "", 0, {c2_74584, P15_74589, h4_74591, self}, 2)); f12094(Value(9.4), t176246, ({ const Value t176245[] = {get(here3_74585, NM(2954), SITE(111342)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176245, uint32_t(3)); }), c2_74584, x_74582, m3_74583, at19_74590); });
}
return undefined;
}
// pieces 76642
Value w12111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74670 = c[0]; Value A3_74671 = c[1]; 
Value out10_74672 = Value(array()); const Value t176680 = K2_74670; needObject(t176680); Value here3_74673 = get(t176680, NM(504), SITE(111636)); Value world_74674 = get(t176680, NM(515), SITE(111637)); Value time_74675 = get(t176680, NM(507), SITE(111638));
if (truthy(get(here3_74673, NM(695), SITE(111639)))) {
return out10_74672;
}
for (Walk t176681(get(self, NM(117), SITE(111640))); t176681.next();) { Value e_74676 = t176681.now();
if (less(get(e_74676, NM(522), SITE(111641)), Value(45.0), 0)) {
(void)({ const Value t176682 = out10_74672; ({ const Value t176683[] = {listed({get(e_74676, NM(522), SITE(111642)), Value(function(w12112, "", 0, {K2_74670, e_74676, self}, 2))})}; invoke(t176682, NM(2), SITE(111643), t176683, uint32_t(1)); }); });
}
}
for (Walk t176684(get(A3_74671, NM(1195), SITE(111644))); t176684.next();) { Value o_74677 = t176684.now();
if (!truthy(get(o_74677, NM(442), SITE(111645)))) {
{
Value z_74678 = ({ const Value t176685 = A3_74671; ({ const Value t176686[] = {o_74677}; invoke(t176685, NM(1525), SITE(111646), t176686, uint32_t(1)); }); });
(void)({ const Value t176687 = out10_74672; ({ const Value t176688[] = {listed({Value((num(z_74678) - 0.015)), Value(function(w12113, "", 0, {K2_74670, o_74677, z_74678, self}, 2))})}; invoke(t176687, NM(2), SITE(111647), t176688, uint32_t(1)); }); });
}
}
}
(void)({ const Value t176689 = self; ({ const Value t176690[] = {K2_74670, out10_74672}; invoke(t176689, NM(3236), SITE(111648), t176690, uint32_t(2)); }); });
(void)({ const Value t176691 = self; ({ const Value t176692[] = {K2_74670, out10_74672}; invoke(t176691, NM(3237), SITE(111649), t176692, uint32_t(2)); }); });
return out10_74672;
}
// tick 76704
Value w12117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74710 = c[0]; Value here3_74711 = c[1]; 
(void)({ const Value t176778 = ({ Value t176777 = ({ const Value t176774 = get(self, NM(1913), SITE(111728)); truthy(t176774) ? t176774 : Value(0.0); }); add(t176777, Value((num(dt_74710) * num(({ const Value t176775[] = {Value(0.45), Value(1.35), ({ const Value t176776[] = {get(here3_74711, NM(542), SITE(111729)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t176776, uint32_t(3)); })}; call(G.mix3_265, undefined, t176775, uint32_t(3)); }))))); }); set(self, NM(1913), t176778, SITE(111730)); t176778; });
return undefined;
}
// pieces 77407
Value w12177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75237 = c[0]; Value A3_75238 = c[1]; 
const Value t177857 = K2_75237; needObject(t177857); Value c2_75239 = get(t177857, NM(186), SITE(112664)); Value css12_75240 = get(t177857, NM(479), SITE(112665)); Value mixc18_75241 = get(t177857, NM(480), SITE(112666)); Value L5_75242 = get(t177857, NM(207), SITE(112667)); Value here3_75243 = get(t177857, NM(504), SITE(112668)); Value PX_75244 = get(t177857, NM(523), SITE(112669)); Value PY_75245 = get(t177857, NM(524), SITE(112670)); Value world_75246 = get(t177857, NM(515), SITE(112671)); Value f3_75247 = get(t177857, NM(116), SITE(112672)); Value dz_75248 = get(t177857, NM(517), SITE(112673)); Value time_75249 = get(t177857, NM(507), SITE(112674)); Value LAMP11_75250 = get(t177857, NM(1451), SITE(112675)); Value RED22_75251 = get(t177857, NM(1453), SITE(112676)); Value WHITE36_75252 = get(t177857, NM(1234), SITE(112677)); Value out10_75253 = Value(array()); Value W9_75254 = get(self, NM(1013), SITE(112678));
(void)({ const Value t177858 = A3_75238; set(self, NM(1510), t177858, SITE(112679)); t177858; });
if (((less(get(here3_75243, NM(729), SITE(112680)), Value(0.3), 1) && less(get(here3_75243, NM(1393), SITE(112681)), Value(0.5), 0)) || less(get(here3_75243, NM(1393), SITE(112682)), Value(0.3), 1))) {
{
Value cloud3_75255 = ({ const Value t177859[] = {get(L5_75242, NM(506), SITE(112683)), WHITE36_75252, Value((0.3 * num(get(L5_75242, NM(502), SITE(112684)))))}; call(mixc18_75241, undefined, t177859, uint32_t(3)); }); Value wetish_75256 = (less(get(here3_75243, NM(1393), SITE(112686)), Value(0.3), 1) ? Value(0.7) : ({ const Value t177860[] = {get(here3_75243, NM(729), SITE(112685)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t177860, uint32_t(3)); }));
for (Walk t177861(get(A3_75238, NM(1195), SITE(112687))); t177861.next();) { Value o_75257 = t177861.now();
{
if (less(get(o_75257, NM(296), SITE(112688)), Value(8.0), 0)) {
continue;
}
Value z_75258 = ({ const Value t177862 = A3_75238; ({ const Value t177863[] = {o_75257}; invoke(t177862, NM(1525), SITE(112689), t177863, uint32_t(1)); }); }); double m3_75259 = (num(f3_75247) / num(add(z_75258, dz_75248))); Value x_75260 = ({ const Value t177864[] = {Value(({ Value t177866 = get(o_75257, NM(103), SITE(112690)); (num(t177866) - (({ Value t177865 = get(o_75257, NM(370), SITE(112691)); (num(t177865) * num(get(o_75257, NM(85), SITE(112692)))); }) * 0.4)); })), z_75258}; call(PX_75244, undefined, t177864, uint32_t(2)); }); double big4_75261 = (less(get(o_75257, NM(85), SITE(112693)), Value(9.0), 1) ? 1.9 : 1.0); double a2_75262 = (num(({ const Value t177867[] = {Value((num(get(o_75257, NM(296), SITE(112694))) / 30.0))}; call(G.clamp4_264, undefined, t177867, uint32_t(1)); })) * num(wetish_75256));
if ((less(x_75260, Value((num(get(get(K2_75237, NM(488), SITE(112695)), NM(7), SITE(112696))) - 90.0)), 0) || less(x_75260, add(get(K2_75237, NM(526), SITE(112697)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t177868 = out10_75253; ({ const Value t177869[] = {listed({Value((num(z_75258) - 0.01)), Value(function(w12178, "", 0, {PY_75245, world_75246, o_75257, z_75258, time_75249, c2_75239, x_75260, Value(m3_75259), Value(big4_75261), cloud3_75255, Value(a2_75262)}, 2))})}; invoke(t177868, NM(2), SITE(112698), t177869, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_75243, NM(729), SITE(112699)), Value(0.25), 1) && less(get(L5_75242, NM(65), SITE(112700)), Value(0.02), 1)) && less(get(here3_75243, NM(1393), SITE(112701)), Value(0.4), 0))) {
for (Walk t177870(get(A3_75238, NM(1195), SITE(112702))); t177870.next();) { Value o_75268 = t177870.now();
{
Value z_75269 = ({ const Value t177871 = A3_75238; ({ const Value t177872[] = {o_75268}; invoke(t177871, NM(1525), SITE(112703), t177872, uint32_t(1)); }); }); double m3_75270 = (num(f3_75247) / num(add(z_75269, dz_75248))); Value x_75271 = ({ const Value t177873[] = {get(o_75268, NM(103), SITE(112704)), z_75269}; call(PX_75244, undefined, t177873, uint32_t(2)); });
if (truthy(({ const bool t177874 = (less(x_75271, Value((num(get(get(K2_75237, NM(488), SITE(112705)), NM(7), SITE(112706))) - 40.0)), 0) || less(x_75271, add(get(K2_75237, NM(526), SITE(112707)), Value(40.0)), 1)); t177874 ? Value(t177874) : get(o_75268, NM(442), SITE(112708)); }))) {
continue;
}
(void)({ const Value t177875 = out10_75253; ({ const Value t177876[] = {listed({Value((num(z_75269) - 0.02)), Value(function(w12179, "", 0, {K2_75237, x_75271, o_75268, Value(m3_75270), PY_75245, world_75246, z_75269, self}, 2))})}; invoke(t177875, NM(2), SITE(112709), t177876, uint32_t(1)); }); });
}
}
}
(void)({ const Value t177877 = out10_75253; ({ Arr* t177878 = array(1); spread(t177878, ({ const Value t177879 = get(self, NM(110), SITE(112710)); ({ const Value t177880[] = {K2_75237, A3_75238}; invoke(t177879, NM(1484), SITE(112711), t177880, uint32_t(2)); }); })); const Value t177878r = invoke(t177877, NM(2), SITE(112712), t177878->a, uint32_t(t177878->n)); keep(t177878); t177878r; }); });
if (less(get(get(get(self, NM(1013), SITE(112713)), NM(611), SITE(112714)), NM(493), SITE(112715)), Value(3.0), 1)) {
for (Walk t177881(({ const Value t177882 = get(self, NM(1978), SITE(112716)); truthy(t177882) ? t177882 : Value(array()); })); t177881.next();) { Value q2_75272 = t177881.now();
(void)({ const Value t177883 = out10_75253; ({ const Value t177884[] = {listed({Value(33.4), Value(function(w12180, "", 0, {K2_75237, q2_75272, self}, 2))})}; invoke(t177883, NM(2), SITE(112717), t177884, uint32_t(1)); }); });
}
}
for (Walk t177885(({ const Value t177886 = get(self, NM(1978), SITE(112718)); truthy(t177886) ? t177886 : Value(array()); })); t177885.next();) { Value q2_75273 = t177885.now();
{
double X_75274 = (num(get(q2_75273, NM(123), SITE(112719))) - 45.0);
if (less(get(get(get(self, NM(1013), SITE(112720)), NM(611), SITE(112721)), NM(493), SITE(112722)), Value(3.0), 1)) {
(void)({ const Value t177887 = out10_75253; ({ const Value t177888[] = {listed({Value(26.6), Value(function(w12181, "", 0, {K2_75237, Value(X_75274), self}, 2))})}; invoke(t177887, NM(2), SITE(112723), t177888, uint32_t(1)); }); });
}
}
}
return out10_75253;
}
// function 79045
Value w12358(const Call& c) { (void)c;     Value p3_76262 = c[0]; 
(void)({ const Value t179976 = p3_76262; ({ const Value t179977[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6185), Value(0.05)}; invoke(t179976, NM(117), SITE(114104), t179977, uint32_t(3)); }); });
(void)({ const Value t179978 = p3_76262; ({ const Value t179979[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1843)}; invoke(t179978, NM(61), SITE(114105), t179979, uint32_t(5)); }); });
(void)({ const Value t179980 = p3_76262; ({ const Value t179981[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179980, NM(470), SITE(114106), t179981, uint32_t(5)); }); });
return undefined;
}
// function 79229
Value w12378(const Call& c) { (void)c;     Value l_76337 = c[0]; 
return ({ const Value t180094 = ({ const Value t180092 = l_76337; ({ const Value t180093[] = {Value(function(w12379, "", 1, {}, 2))}; invoke(t180092, NM(70), SITE(114136), t180093, uint32_t(1)); }); }); ({ const Value t180095[] = {Value(function(w12380, "", 1, {}, 2))}; invoke(t180094, NM(16), SITE(114137), t180095, uint32_t(1)); }); });
}
// ease6 79682
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value x_76387 = c[0]; Value a2_76388 = c[1]; Value b_76389 = c[2]; 
(void)(x_76387 = ({ const Value t180144[] = {Value(({ double t180145 = (num(x_76387) - num(a2_76388)); (t180145 / (num(b_76389) - num(a2_76388))); }))}; call(G.clamp11_2547, undefined, t180144, uint32_t(1)); }));
return Value(({ double t180147 = ({ Value t180146 = x_76387; (num(t180146) * num(x_76387)); }); (t180147 * (3.0 - (2.0 * num(x_76387)))); }));
}
// lab 80669
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76747 = c[0]; 
Value r4_76748 = ({ const Value t180831[] = {element(c2_76747, 0.0)}; call(G.lin1_2586, undefined, t180831, uint32_t(1)); }); Value g_76749 = ({ const Value t180832[] = {element(c2_76747, 1.0)}; call(G.lin1_2586, undefined, t180832, uint32_t(1)); }); Value b_76750 = ({ const Value t180833[] = {element(c2_76747, 2.0)}; call(G.lin1_2586, undefined, t180833, uint32_t(1)); }); double l_76751 = Jcbrt(({ double t180835 = ({ double t180834 = (0.4122214708 * num(r4_76748)); (t180834 + (0.5363325363 * num(g_76749))); }); (t180835 + (0.0514459929 * num(b_76750))); })); double m3_76752 = Jcbrt(({ double t180837 = ({ double t180836 = (0.2119034982 * num(r4_76748)); (t180836 + (0.6806995451 * num(g_76749))); }); (t180837 + (0.1073969566 * num(b_76750))); })); double s2_76753 = Jcbrt(({ double t180839 = ({ double t180838 = (0.0883024619 * num(r4_76748)); (t180838 + (0.2817188376 * num(g_76749))); }); (t180839 + (0.6299787005 * num(b_76750))); }));
return listed({Value((((0.2104542553 * l_76751) + (0.793617785 * m3_76752)) - (0.0040720468 * s2_76753))), Value((((1.9779984951 * l_76751) - (2.428592205 * m3_76752)) + (0.4505937099 * s2_76753))), Value((((0.0259040371 * l_76751) + (0.7827717662 * m3_76752)) - (0.808675766 * s2_76753)))});
}
// step 81108
Value w12471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_76850 = c[0]; Value s2_76851 = c[1]; Value time_76852 = c[2]; 
double dt_76853 = (num(time_76852) - num(get(self, NM(174), SITE(114699))));
if ((((dt_76853 < 0.0) || (dt_76853 > 2.0)) || (std::fabs((num(s2_76851) - num(get(self, NM(103), SITE(114700))))) > 200.0))) {
(void)({ const Value t181006 = bore2_76850; set(self, NM(60), t181006, SITE(114701)); t181006; });
}
(void)({ const Value t181007 = time_76852; set(self, NM(174), t181007, SITE(114702)); t181007; });
(void)({ const Value t181008 = s2_76851; set(self, NM(103), t181008, SITE(114703)); t181008; });
(void)({ const Value t181009 = self; const Value t181011 = get(t181009, NM(60), SITE(114704)); const Value t181012 = add(t181011, Value(({ double t181013 = (num(bore2_76850) - num(get(self, NM(60), SITE(114705)))); (t181013 * (1.0 - std::exp(((-dt_76853) / (less(bore2_76850, get(self, NM(60), SITE(114706)), 0) ? 0.26 : 0.3))))); }))); set(t181009, NM(60), t181012, SITE(114707)); t181012; });
return Value((num(get(self, NM(60), SITE(114708))) - num(bore2_76850)));
}
// arm3 82080
Value f12541(double x_77311, double y_77312, double a2_77313, double len3_77314, double deep4_77315, Value l_77307, Value wide4_77306, Value s2_77305, Box* n3_77308) { Globals& G = *now_; 
double x12_77316 = (x_77311 + (std::sin(a2_77313) * len3_77314)); double y12_77317 = (y_77312 + (std::cos(a2_77313) * len3_77314));
(void)({ const Value t181979 = l_77307; ({ const Value t181980[] = {listed({Value(x_77311), Value(y_77312), Value(x12_77316), Value(y12_77317), Value(deep4_77315)})}; invoke(t181979, NM(2), SITE(115362), t181980, uint32_t(1)); }); });
if (!truthy(deep4_77315)) {
return undefined;
}
double k_77318 = ((deep4_77315 > 2.0) ? 3.0 : 2.0);
{ double i_77319 = 0.0;
for (; (i_77319 < k_77318); (i_77319 = (i_77319 + 1.0))) {
(void)({ double t181987 = ({ double t181985 = ((a2_77313 * 0.8) + ({ double t181983 = ((i_77319 - ((k_77318 - 1.0) / 2.0)) * num(wide4_77306)); (t181983 * (1.1 + (0.5 * num(({ const Value t181982[] = {s2_77305, (n3_77308->v = Value((num(n3_77308->v) + 1.0)))}; call(G.hash_268, undefined, t181982, uint32_t(2)); }))))); })); (t181985 + ((num(({ const Value t181984[] = {s2_77305, (n3_77308->v = Value((num(n3_77308->v) + 1.0)))}; call(G.hash_268, undefined, t181984, uint32_t(2)); })) - 0.5) * 0.2)); }); f12541(x12_77316, y12_77317, t181987, (len3_77314 * (0.62 + (0.2 * num(({ const Value t181986[] = {s2_77305, (n3_77308->v = Value((num(n3_77308->v) + 1.0)))}; call(G.hash_268, undefined, t181986, uint32_t(2)); }))))), (deep4_77315 - 1.0), l_77307, wide4_77306, s2_77305, n3_77308); });
} }
return undefined;
}
// poly 82204
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77385 = c[0]; Value l_77386 = c[1]; Value X_77387 = c[2]; Value Y_77388 = c[3]; Value m3_77389 = c[4]; Value t182149 = c[5]; if (t182149.undef()) t182149 = Value(1.0); Value wide4_77390 = t182149; 
if (truthy(({ const bool t182152 = (equal(get(c2_77385, NM(537), SITE(115450)), Value(true)) && less(m3_77389, Value(2.0), 1)); !t182152 ? Value(t182152) : ({ const Value t182151 = ({ const Value t182150 = G.BEND_2694; truthy(t182150) ? t182150 : Value(!truthy(get(l_77386, NM(211), SITE(115451)))); }); truthy(t182151) ? t182151 : Value(less(m3_77389, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_77386, NM(51), SITE(115452)))) {
for (Walk t182153(get(l_77386, NM(51), SITE(115453))); t182153.next();) { Value q2_77391 = t182153.now();
(void)({ const Value t182154 = c2_77385; ({ const Value t182155[] = {q2_77391, X_77387, Y_77388, m3_77389, wide4_77390, G.BEND_2694}; invoke(t182154, NM(1463), SITE(115454), t182155, uint32_t(6)); }); });
}
} else {
(void)({ const Value t182156 = c2_77385; ({ const Value t182157[] = {l_77386, X_77387, Y_77388, m3_77389, wide4_77390, G.BEND_2694}; invoke(t182156, NM(1463), SITE(115455), t182157, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2694)) {
{
Value l1_77392 = ({ const Value t182158 = get(l_77386, NM(51), SITE(115456)); truthy(t182158) ? t182158 : listed({l_77386}); });
for (Walk t182159(l1_77392); t182159.next();) { Value l2_77393 = t182159.now();
{
(void)({ const Value t182160 = c2_77385; ({ const Value t182161[] = {add(X_77387, Value((({ double t182164 = (num(element(element(l2_77393, 0.0), 0.0)) * num(wide4_77390)); (t182164 + ({ double t182163 = ({ Value t182162 = G.BEND_2694; (num(t182162) * num(element(element(l2_77393, 0.0), 1.0))); }); (t182163 * num(element(element(l2_77393, 0.0), 1.0))); })); }) * num(m3_77389)))), Value((num(Y_77388) - (num(element(element(l2_77393, 0.0), 1.0)) * num(m3_77389))))}; invoke(t182160, NM(326), SITE(115457), t182161, uint32_t(2)); }); });
{ double i_77394 = 1.0;
for (; ({ double t182166 = i_77394; less(Value(t182166), lengthOf(l2_77393, SITE(115458)), 0); }); (i_77394 = (i_77394 + 1.0))) {
{
Value y_77395 = element(element(l2_77393, i_77394), 1.0);
(void)({ const Value t182167 = c2_77385; ({ const Value t182168[] = {add(X_77387, Value((({ double t182169 = (num(element(element(l2_77393, i_77394), 0.0)) * num(wide4_77390)); (t182169 + ((num(G.BEND_2694) * num(y_77395)) * num(y_77395))); }) * num(m3_77389)))), Value((num(Y_77388) - (num(y_77395) * num(m3_77389))))}; invoke(t182167, NM(276), SITE(115459), t182168, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_77386, NM(51), SITE(115460)))) {
{
for (Walk t182170(get(l_77386, NM(51), SITE(115461))); t182170.next();) { Value q2_77396 = t182170.now();
(void)({ const Value t182171[] = {c2_77385, q2_77396, X_77387, Y_77388, m3_77389, wide4_77390}; call(G.poly_2696, undefined, t182171, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t182172 = get(l_77386, NM(211), SITE(115462)); !truthy(t182172) ? t182172 : Value(less(m3_77389, Value(26.0), 1)); }))) {
{
(void)({ const Value t182173 = c2_77385; ({ const Value t182174[] = {add(X_77387, Value(((num(element(element(l_77386, 0.0), 0.0)) * num(m3_77389)) * num(wide4_77390)))), Value((num(Y_77388) - (num(element(element(l_77386, 0.0), 1.0)) * num(m3_77389))))}; invoke(t182173, NM(326), SITE(115463), t182174, uint32_t(2)); }); });
{ double i_77397 = 1.0;
for (; ({ double t182176 = i_77397; (t182176 < (num(lengthOf(l_77386, SITE(115464))) - 1.0)); }); (i_77397 = (i_77397 + 1.0))) {
{
Value a2_77398 = element(l_77386, i_77397); Value b_77399 = element(l_77386, (i_77397 + 1.0));
(void)({ const Value t182177 = c2_77385; ({ const Value t182178[] = {add(X_77387, Value(((num(element(a2_77398, 0.0)) * num(m3_77389)) * num(wide4_77390)))), Value((num(Y_77388) - (num(element(a2_77398, 1.0)) * num(m3_77389)))), add(X_77387, Value((((num(({ Value t182179 = element(a2_77398, 0.0); add(t182179, element(b_77399, 0.0)); })) / 2.0) * num(m3_77389)) * num(wide4_77390)))), Value((num(Y_77388) - ((num(({ Value t182180 = element(a2_77398, 1.0); add(t182180, element(b_77399, 1.0)); })) / 2.0) * num(m3_77389))))}; invoke(t182177, NM(327), SITE(115465), t182178, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t182181 = c2_77385; ({ const Value t182182[] = {add(X_77387, Value(((num(element(element(l_77386, 0.0), 0.0)) * num(m3_77389)) * num(wide4_77390)))), Value((num(Y_77388) - (num(element(element(l_77386, 0.0), 1.0)) * num(m3_77389))))}; invoke(t182181, NM(326), SITE(115466), t182182, uint32_t(2)); }); });
{ double i_77400 = 1.0;
for (; ({ double t182184 = i_77400; less(Value(t182184), lengthOf(l_77386, SITE(115467)), 0); }); (i_77400 = (i_77400 + 1.0))) {
(void)({ const Value t182185 = c2_77385; ({ const Value t182186[] = {add(X_77387, Value(((num(element(element(l_77386, i_77400), 0.0)) * num(m3_77389)) * num(wide4_77390)))), Value((num(Y_77388) - (num(element(element(l_77386, i_77400), 1.0)) * num(m3_77389))))}; invoke(t182185, NM(276), SITE(115468), t182186, uint32_t(2)); }); });
} }
return undefined;
}
// function 88377
Value w12685(const Call& c) { (void)c;   const double a2_78210 = num(c.fn->held_()[0]);  Value __78211 = c[0]; Value e_78212 = c[1]; 
return listed({listed({Value(((a2_78210 + 0.3) + (num(e_78212) * 0.3))), Value(0.0)}), listed({Value(((a2_78210 + 0.22) + (num(e_78212) * 0.31))), Value(1.74)})});
}
// hill2 88430
Value f12697(Value b_78253, Value base11_78243, Value V5_78237, Value z_78242, Value soft9_78240, Value low9_78238, Value more8_78239, double R6_78248) { Globals& G = *now_; 
return ({ Value t184479 = ({ const Value t184476[] = {Value((num(base11_78243) - 1.5)), add(V5_78237, Value(3.0)), ({ const Value t184477[] = {b_78253, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t184477, uint32_t(3)); })}; call(G.mix3_265, undefined, t184476, uint32_t(3)); }); add(t184479, Value(({ double t184478 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_78242) - Jmax(70.0, num(b_78253))) - 20.0))) / num(soft9_78240)))); (t184478 * num(add(low9_78238, Value((num(more8_78239) * R6_78248))))); }))); });
}
// vintage 89222
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78626 = c[0]; Value q2_78627 = c[1]; Value T6_78628 = c[2]; 
Value P15_78629 = f419(K2_78626, T6_78628, undefined);
(void)({ const Value t185114 = P15_78629; ({ const Value t185115[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t185114, NM(210), SITE(117271), t185115, uint32_t(3)); }); });
double u_78630 = ((std::sin(num(({ double t185116 = (num(get(K2_78626, NM(507), SITE(117272))) * 0.12); add(Value(t185116), get(q2_78627, NM(532), SITE(117273))); }))) + 1.0) / 2.0); double a2_78631 = ((-9.0) + (5.6 * u_78630)); double b_78632 = ((u_78630 < 0.53) ? (0.3 + ((2.9 * u_78630) / 0.53)) : (3.2 + ((1.2 * (u_78630 - 0.53)) / 0.47)));
(void)({ const Value t185117 = P15_78629; ({ const Value t185118[] = {Value((a2_78631 - 0.7)), Value((b_78632 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t185117, NM(488), SITE(117274), t185118, uint32_t(5)); }); });
(void)({ const Value t185119 = P15_78629; ({ const Value t185120[] = {Value((a2_78631 - 0.6)), Value((b_78632 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t185119, NM(488), SITE(117275), t185120, uint32_t(6)); }); });
(void)({ const Value t185121 = P15_78629; ({ const Value t185122[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t185121, NM(488), SITE(117276), t185122, uint32_t(5)); }); });
for (Walk t185123(listed({Value(0.7), Value(2.5)})); t185123.next();) { Value e_78633 = t185123.now();
(void)({ const Value t185124 = P15_78629; ({ const Value t185125[] = {e_78633, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t185124, NM(349), SITE(117277), t185125, uint32_t(4)); }); });
}
{ double e_78634 = 0.0;
for (; (e_78634 < 3.0); (e_78634 = (e_78634 + 1.0))) {
{
(void)({ const Value t185127 = P15_78629; ({ const Value t185128[] = {Value((0.1 + (e_78634 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t185127, NM(496), SITE(117278), t185128, uint32_t(5)); }); });
(void)({ const Value t185129 = P15_78629; ({ const Value t185130[] = {Value((0.57 + (e_78634 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78634) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t185129, NM(490), SITE(117279), t185130, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t185131[] = {K2_78626}; call(G.out4_2813, undefined, t185131, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t185132[] = {K2_78626, q2_78627, Value(4.0), made(SHAPE(1909), {TX(1080), Value((-1.0)), TX(510), TX(12465)})}; call(G.one6_2816, undefined, t185132, uint32_t(4)); });
(void)({ const Value t185133[] = {K2_78626, q2_78627, Value(5.4), made(SHAPE(1910), {Value((-1.0)), TX(510), TX(12466), Value(2.0), TX(11759)}), Value(1.0)}; call(G.one6_2816, undefined, t185133, uint32_t(5)); });
(void)({ const Value t185134[] = {K2_78626, q2_78627, Value((-1.4)), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(2.0)}; call(G.one6_2816, undefined, t185134, uint32_t(5)); });
return undefined;
}
// function 89441
Value w12812(const Call& c) { (void)c;   const Value K2_78750 = c.fn->held_()[0]; const Value q2_78751 = c.fn->held_()[1];  Value X_78753 = c[0]; 
return ({ const Value t185395 = get(K2_78750, NM(104), SITE(117439)); ({ const Value t185396[] = {X_78753, get(q2_78751, NM(522), SITE(117440))}; invoke(t185395, NM(81), SITE(117441), t185396, uint32_t(2)); }); });
}
// roadrunner 91309
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79595 = c[0]; Value q2_79596 = c[1]; Value T6_79597 = c[2]; 
double span7_79598 = 60.0; double u_79599 = Jmod(num(({ double t187732 = (num(get(K2_79595, NM(507), SITE(118850))) * 0.08); add(Value(t187732), ({ const Value t187730 = T6_79597; ({ const Value t187731[] = {Value(1.0)}; invoke(t187730, NM(61), SITE(118851), t187731, uint32_t(1)); }); })); })), 2.0); double a2_79600 = ((u_79599 < 1.0) ? u_79599 : (2.0 - u_79599)); double s2_79601 = ({ double t187735 = (num(({ const Value t187733[] = {Value(a2_79600), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t187733, uint32_t(3)); })) * 0.5); (t187735 + (num(({ const Value t187734[] = {Value(a2_79600), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t187734, uint32_t(3)); })) * 0.5)); }); bool run9_79602 = (((a2_79600 > 0.1) && (a2_79600 < 0.38)) || ((a2_79600 > 0.6) && (a2_79600 < 0.9))); double dir_79603 = ((u_79599 < 1.0) ? 1.0 : (-1.0)); Value X_79604 = add(get(q2_79596, NM(103), SITE(118852)), Value(((s2_79601 - 0.5) * span7_79598)));
(void)({ const Value t187736 = K2_79595; ({ const Value t187737[] = {TX(1228), X_79604, get(q2_79596, NM(522), SITE(118853)), made(SHAPE(482), {Value(dir_79603), (run9_79602 ? Value((((s2_79601 * span7_79598) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12571), Value(0.0)})}; invoke(t187736, NM(1161), SITE(118854), t187737, uint32_t(4)); }); });
if ((run9_79602 && less(get(get(K2_79595, NM(504), SITE(118855)), NM(729), SITE(118856)), Value(0.2), 0))) {
(void)({ const Value t187738 = K2_79595; ({ const Value t187739[] = {Value((num(X_79604) - (dir_79603 * 0.4))), get(get(K2_79595, NM(515), SITE(118857)), NM(42), SITE(118858)), get(q2_79596, NM(522), SITE(118859)), Value(dir_79603), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t187738, NM(915), SITE(118860), t187739, uint32_t(9)); }); });
}
return undefined;
}
// duster 93737
Value w13149(const Call& c) { Globals& G = *now_; (void)c;     Value t_80274 = c[0]; 
double V5_80275 = 46.0; double L5_80276 = 190.0; double R6_80277 = 85.0; const Value t189065 = listOf(({ const Value t189064[] = {t_80274, Value(V5_80275), Value(L5_80276), Value(R6_80277)}; call(G.lap_2996, undefined, t189064, uint32_t(4)); })); Value x_80278 = element(t189065, 0.0); Value off3_80279 = element(t189065, 1.0); Value h4_80280 = element(t189065, 2.0); double up6_80282 = f13150(x_80278, L5_80276, R6_80277); double dir_80283 = (less(h4_80280, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1948), {x_80278, off3_80279, h4_80280, Value(up6_80282), Value((std::atan((f13150(add(x_80278, Value(dir_80283)), L5_80276, R6_80277) - up6_80282)) * std::fabs(num(h4_80280)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_80278))) / 14.0))))});
}
// speedboats 94514
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80799 = c[0]; Value i_80800 = c[1]; Value T6_80801 = c[2]; 
Value o_80802 = ({ const Value t190436[] = {K2_80799, i_80800, T6_80801, Value(11.0), Value(760.0)}; call(G.afloat2_2724, undefined, t190436, uint32_t(5)); });
if (!truthy(o_80802)) {
return undefined;
}
Value P15_80803 = ({ const Value t190437[] = {K2_80799, get(o_80802, NM(807), SITE(120474)), made(SHAPE(1891), {get(o_80802, NM(370), SITE(120475)), Value(Jmax(1.0, (2.0 / num(get(o_80802, NM(302), SITE(120476))))))})}; call(G.kit3_3002, undefined, t190437, uint32_t(3)); });
(void)({ const Value t190438 = P15_80803; ({ const Value t190439[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t190440 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t190440, Jmod(num(get(i_80800, NM(516), SITE(120477))), 3.0)); })}; invoke(t190438, NM(487), SITE(120478), t190439, uint32_t(2)); }); });
(void)({ const Value t190441 = P15_80803; ({ const Value t190442[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t190441, NM(487), SITE(120479), t190442, uint32_t(2)); }); });
if (truthy(({ const Value t190443[] = {K2_80799}; call(G.day6_3003, undefined, t190443, uint32_t(1)); }))) {
{
(void)({ const Value t190444 = P15_80803; ({ const Value t190445[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t190444, NM(487), SITE(120480), t190445, uint32_t(2)); }); });
(void)({ const Value t190446 = P15_80803; ({ const Value t190447[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80803, NM(302), SITE(120481))))))}; invoke(t190446, NM(210), SITE(120482), t190447, uint32_t(3)); }); });
(void)({ const Value t190448 = P15_80803; ({ const Value t190449[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t190448, NM(349), SITE(120483), t190449, uint32_t(4)); }); });
(void)({ const Value t190450 = P15_80803; ({ const Value t190451[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t190450, NM(487), SITE(120484), t190451, uint32_t(3)); }); });
(void)({ const Value t190452 = P15_80803; ({ const Value t190453[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t190452, NM(210), SITE(120485), t190453, uint32_t(3)); }); });
(void)({ const Value t190454 = P15_80803; ({ const Value t190455[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80803, NM(302), SITE(120486))))))}; invoke(t190454, NM(210), SITE(120487), t190455, uint32_t(3)); }); });
(void)({ const Value t190456 = P15_80803; ({ const Value t190457[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t190456, NM(349), SITE(120488), t190457, uint32_t(5)); }); });
}
}
(void)({ const Value t190458 = P15_80803; ({ const Value t190459[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t190460 = K2_80799; ({ const Value t190461[] = {({ const Value t190462 = K2_80799; ({ const Value t190463[] = {get(get(K2_80799, NM(207), SITE(120489)), NM(104), SITE(120490)), G.WHITE3_1030, Value((0.3 + (0.5 * num(get(get(K2_80799, NM(207), SITE(120491)), NM(502), SITE(120492))))))}; invoke(t190462, NM(480), SITE(120493), t190463, uint32_t(3)); }); }), Value(0.6)}; invoke(t190460, NM(479), SITE(120494), t190461, uint32_t(2)); }); }), Value(1.6)}; invoke(t190458, NM(210), SITE(120495), t190459, uint32_t(3)); }); });
(void)({ const double t190464 = 1.0; set(get(K2_80799, NM(186), SITE(120496)), NM(30), Value(t190464), SITE(120497)); t190464; });
return undefined;
}
// runwayjets 94817
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80974 = c[0]; Value i_80975 = c[1]; Value T6_80976 = c[2]; 
Value P15_80977 = ({ const Value t190957[] = {K2_80974, T6_80976, made(SHAPE(965), {({ const Value t190958 = K2_80974; ({ const Value t190959[] = {Value(1.1), get(T6_80976, NM(302), SITE(120806))}; invoke(t190958, NM(34), SITE(120807), t190959, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t190957, uint32_t(3)); });
(void)({ const Value t190960 = P15_80977; ({ const Value t190961[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190960, NM(488), SITE(120808), t190961, uint32_t(6)); }); });
{ double e_80979 = (-12.0);
for (; (e_80979 < 13.0); (e_80979 = (e_80979 + 1.0))) {
(void)({ const Value t190963 = P15_80977; ({ const Value t190964[] = {Value((e_80979 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80979) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190963, NM(133), SITE(120809), t190964, uint32_t(6)); }); });
} }
(void)({ const Value t190965 = P15_80977; ({ const Value t190966[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190965, NM(488), SITE(120810), t190966, uint32_t(5)); }); });
(void)({ const Value t190967 = P15_80977; ({ const Value t190968[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80975, NM(516), SITE(120811))}; invoke(t190967, NM(495), SITE(120812), t190968, uint32_t(9)); }); });
{ double e_80980 = 0.0;
for (; (e_80980 < 3.0); (e_80980 = (e_80980 + 1.0))) {
(void)({ const Value t190970[] = {P15_80977, Value((20.0 + (e_80980 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_3017, undefined, t190970, uint32_t(4)); });
} }
if (!truthy(({ const Value t190971[] = {K2_80974}; call(G.day6_3003, undefined, t190971, uint32_t(1)); }))) {
return undefined;
}
double t_80978 = Jmod(num(get(K2_80974, NM(507), SITE(120813))), 34.0);
{ double e_80981 = 0.0;
for (; (e_80981 < 2.0); (e_80981 = (e_80981 + 1.0))) {
{
double u_80982 = (t_80978 - (e_80981 * 2.4));
if (((u_80982 < 0.0) || (u_80982 > 15.0))) {
continue;
}
double x_80983 = ((-230.0) + ((5.4 * u_80982) * u_80982)); double up6_80984 = Jmax(0.0, (x_80983 + 20.0)); double a2_80985 = (0.32 * num(({ const Value t190973[] = {Value(up6_80984), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190973, uint32_t(3)); }))); double y_80986 = ((-0.4) + ((up6_80984 * up6_80984) * 0.00062)); double al_80987 = ({ Value t190976 = ({ const Value t190974[] = {Value(u_80982), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190974, uint32_t(3)); }); (num(t190976) * (1.0 - num(({ const Value t190975[] = {Value(up6_80984), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190975, uint32_t(3)); })))); });
if ((al_80987 < 0.02)) {
continue;
}
(void)({ const Value t190977 = get(K2_80974, NM(186), SITE(120814)); const Value t190979 = get(t190977, NM(30), SITE(120815)); const double t190980 = (num(t190979) * al_80987); set(t190977, NM(30), Value(t190980), SITE(120816)); t190980; });
{ double q2_80988 = 7.0;
for (; (q2_80988 > 0.0); (q2_80988 = (q2_80988 - 1.0))) {
(void)({ Value t190989 = get(K2_80974, NM(186), SITE(120817)); Value t190990 = ({ const Value t190982 = P15_80977; ({ const Value t190983[] = {Value(((x_80983 - 8.0) - (q2_80988 * 5.0)))}; invoke(t190982, NM(481), SITE(120818), t190983, uint32_t(1)); }); }); Value t190991 = ({ const Value t190984 = P15_80977; ({ const Value t190985[] = {Value(((y_80986 + 1.4) - ((a2_80985 * q2_80988) * 4.0)))}; invoke(t190984, NM(485), SITE(120819), t190985, uint32_t(1)); }); }); double t190992 = ({ double t190986 = (0.7 + (q2_80988 * 0.28)); (t190986 * num(get(P15_80977, NM(302), SITE(120820)))); }); Value t190993 = ({ const Value t190987 = K2_80974; ({ const Value t190988[] = {get(get(K2_80974, NM(207), SITE(120821)), NM(506), SITE(120822)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190987, NM(480), SITE(120823), t190988, uint32_t(3)); }); }); double t190994 = (0.22 * (1.0 - (q2_80988 / 8.0))); f417(t190989, t190990, t190991, t190992, t190993, Value(t190994), Value(q2_80988)); });
} }
(void)({ const Value t190995[] = {P15_80977, Value(x_80983), Value(y_80986), Value(1.0), Value(a2_80985)}; call(G.fighter_3017, undefined, t190995, uint32_t(5)); });
(void)({ const Value t190996 = P15_80977; ({ const Value t190997[] = {Value((x_80983 - 9.0)), Value((y_80986 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190996, NM(498), SITE(120824), t190997, uint32_t(5)); }); });
(void)({ const Value t190998 = P15_80977; ({ const Value t190999[] = {Value((x_80983 - (8.8 * std::cos(a2_80985)))), Value(((y_80986 + 1.5) - (8.8 * std::sin(a2_80985)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190998, NM(349), SITE(120825), t190999, uint32_t(5)); }); });
(void)({ const Value t191000 = get(K2_80974, NM(186), SITE(120826)); const Value t191002 = get(t191000, NM(30), SITE(120827)); const double t191003 = (num(t191002) / al_80987); set(t191000, NM(30), Value(t191003), SITE(120828)); t191003; });
}
} }
return undefined;
}
// crowd 95638
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81536 = c[0]; Value q2_81537 = c[1]; Value T6_81538 = c[2]; 
double n3_81539 = (less(get(get(K2_81536, NM(207), SITE(121681)), NM(65), SITE(121682)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81536, NM(504), SITE(121683)), NM(542), SITE(121684)), Value(0.5), 1)) {
return ({ const Value t192362[] = {K2_81536, q2_81537, Value(1.0), Value(6.0)}; call(G.walkers_3042, undefined, t192362, uint32_t(4)); });
}
(void)({ const Value t192363[] = {K2_81536, q2_81537, Value(n3_81539), Value(5.0)}; call(G.walkers_3042, undefined, t192363, uint32_t(4)); });
return undefined;
}
// basesign 96074
Value w13405(const Call& c) { (void)c;     Value K2_81789 = c[0]; Value q2_81790 = c[1]; Value T6_81791 = c[2]; 
Value P15_81792 = f419(K2_81789, T6_81791, undefined); double w_81793 = Jmod(std::fabs(num(get(q2_81790, NM(532), SITE(122070)))), 3.0);
if ((w_81793 == 2.0)) {
{
(void)({ const Value t193006 = P15_81792; ({ const Value t193007[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_81792, NM(190), SITE(122071)), Value(1.4)}; invoke(t193006, NM(210), SITE(122072), t193007, uint32_t(3)); }); });
(void)({ const Value t193008 = P15_81792; ({ const Value t193009[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t193008, NM(488), SITE(122073), t193009, uint32_t(5)); }); });
(void)({ const Value t193010 = P15_81792; ({ const Value t193011[] = {TX(12935), Value(0.0), Value(2.75), Value(0.6)}; invoke(t193010, NM(39), SITE(122074), t193011, uint32_t(4)); }); });
(void)({ const Value t193012 = P15_81792; ({ const Value t193013[] = {TX(12936), Value(0.0), Value(2.0), Value(0.46)}; invoke(t193012, NM(39), SITE(122075), t193013, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t193014 = P15_81792; ({ const Value t193015[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_81792, NM(190), SITE(122076)), Value(1.3)}; invoke(t193014, NM(210), SITE(122077), t193015, uint32_t(3)); }); });
(void)({ const Value t193016 = P15_81792; ({ const Value t193017[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t193016, NM(488), SITE(122078), t193017, uint32_t(5)); }); });
(void)({ const Value t193018 = P15_81792; ({ const Value t193019[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_81793) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t193018, NM(488), SITE(122079), t193019, uint32_t(5)); }); });
(void)({ const Value t193020 = P15_81792; ({ const Value t193021[] = {(truthy(w_81793) ? TX(12937) : TX(12938)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t193020, NM(39), SITE(122080), t193021, uint32_t(4)); }); });
(void)({ const Value t193022 = P15_81792; ({ const Value t193023[] = {(truthy(w_81793) ? TX(12939) : TX(12940)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t193022, NM(39), SITE(122081), t193023, uint32_t(5)); }); });
(void)({ const Value t193024 = P15_81792; ({ const Value t193025[] = {(truthy(w_81793) ? TX(12941) : TX(12942)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t193024, NM(39), SITE(122082), t193025, uint32_t(5)); }); });
return undefined;
}
// wash3 96511
Value w13460(const Call& c) { (void)c;     Value K2_82081 = c[0]; Value P15_82082 = c[1]; Value l_82083 = c[2]; Value col_82084 = c[3]; Value t193738 = c[4]; if (t193738.undef()) t193738 = Value(0.5); Value al_82085 = t193738; 
double v_82086 = (num(get(get(K2_82081, NM(207), SITE(122549)), NM(65), SITE(122550))) * num(al_82085));
if ((v_82086 < 0.02)) {
return undefined;
}
Value c2_82087 = get(K2_82081, NM(186), SITE(122551));
double a0_82088 = 1000000000.0; double a1_82089 = (-1000000000.0);
for (Walk t193739(l_82083); t193739.next();) { const Value t193740 = listOf(t193739.now()); Value b_82091 = element(t193740, 1.0);
{
(void)(a0_82088 = Jmin(a0_82088, Jmax(0.0, num(b_82091))));
(void)(a1_82089 = Jmax(a1_82089, num(b_82091)));
}
}
Value g_82090 = ({ const Value t193741 = c2_82087; ({ const Value t193742[] = {Value(0.0), ({ const Value t193743 = P15_82082; ({ const Value t193744[] = {Value(a0_82088)}; invoke(t193743, NM(485), SITE(122552), t193744, uint32_t(1)); }); }), Value(0.0), ({ const Value t193745 = P15_82082; ({ const Value t193746[] = {Value(a1_82089)}; invoke(t193745, NM(485), SITE(122553), t193746, uint32_t(1)); }); })}; invoke(t193741, NM(301), SITE(122554), t193742, uint32_t(4)); }); });
(void)({ const Value t193747 = g_82090; ({ const Value t193748[] = {Value(0.0), ({ const Value t193749 = K2_82081; ({ const Value t193750[] = {col_82084, Value(v_82086)}; invoke(t193749, NM(479), SITE(122555), t193750, uint32_t(2)); }); })}; invoke(t193747, NM(45), SITE(122556), t193748, uint32_t(2)); }); });
(void)({ const Value t193751 = g_82090; ({ const Value t193752[] = {Value(0.5), ({ const Value t193753 = K2_82081; ({ const Value t193754[] = {col_82084, Value((v_82086 * 0.55))}; invoke(t193753, NM(479), SITE(122557), t193754, uint32_t(2)); }); })}; invoke(t193751, NM(45), SITE(122558), t193752, uint32_t(2)); }); });
(void)({ const Value t193755 = g_82090; ({ const Value t193756[] = {Value(1.0), ({ const Value t193757 = K2_82081; ({ const Value t193758[] = {col_82084, Value((v_82086 * 0.22))}; invoke(t193757, NM(479), SITE(122559), t193758, uint32_t(2)); }); })}; invoke(t193755, NM(45), SITE(122560), t193756, uint32_t(2)); }); });
(void)({ const Value t193759 = P15_82082; ({ const Value t193760[] = {l_82083}; invoke(t193759, NM(314), SITE(122561), t193760, uint32_t(1)); }); });
(void)({ const Value t193761 = g_82090; set(c2_82087, NM(27), t193761, SITE(122562)); t193761; });
(void)({ const Value t193762 = c2_82087; invoke(t193762, NM(204), SITE(122563), nullptr, uint32_t(0)); });
return undefined;
}
// h4 97964
Value f13565(double n3_82749, Value s2_82745) { Globals& G = *now_; 
return ({ const Value t195187[] = {s2_82745, Value(n3_82749)}; call(G.hash_268, undefined, t195187, uint32_t(2)); });
}
// smoke2 98162
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82851 = c[0]; Value P15_82852 = c[1]; Value x_82853 = c[2]; Value y_82854 = c[3]; Value t195317 = c[4]; if (t195317.undef()) t195317 = Value(9.0); Value tall2_82855 = t195317; Value t195318 = c[5]; if (t195318.undef()) t195318 = Value(0.22); Value a0_82856 = t195318; 
const Value t195319 = K2_82851; needObject(t195319); Value c2_82857 = get(t195319, NM(186), SITE(123370)); double w_82858 = ((-num(get(get(K2_82851, NM(504), SITE(123371)), NM(505), SITE(123372)))) * 0.25);
{ double j_82859 = 0.0;
for (; (j_82859 < 9.0); (j_82859 = (j_82859 + 1.0))) {
{
Value u_82860 = ({ Value t195321 = get(K2_82851, NM(507), SITE(123373)); f379(t195321, 0.09, j_82859, Value(9.0), undefined); });
(void)({ Value t195332 = ({ const Value t195322 = P15_82852; ({ const Value t195323[] = {({ Value t195325 = add(x_82853, Value((((w_82858 * num(u_82860)) * num(u_82860)) * 2.0))); add(t195325, Value((0.3 * num(({ const Value t195324[] = {Value(j_82859), Value(3.0), Value((num(get(K2_82851, NM(507), SITE(123374))) * 0.4))}; call(G.noise_269, undefined, t195324, uint32_t(3)); }))))); })}; invoke(t195322, NM(481), SITE(123375), t195323, uint32_t(1)); }); }); Value t195333 = ({ const Value t195326 = P15_82852; ({ const Value t195327[] = {add(y_82854, Value((num(u_82860) * num(tall2_82855))))}; invoke(t195326, NM(485), SITE(123376), t195327, uint32_t(1)); }); }); double t195334 = ({ double t195328 = (0.2 + (num(u_82860) * 1.1)); (t195328 * num(get(P15_82852, NM(302), SITE(123377)))); }); Value t195335 = ({ const Value t195329 = K2_82851; ({ const Value t195330[] = {get(get(K2_82851, NM(207), SITE(123378)), NM(506), SITE(123379)), G.WHITE12_3109, Value(0.3)}; invoke(t195329, NM(480), SITE(123380), t195330, uint32_t(3)); }); }); double t195336 = ({ double t195331 = (num(a0_82856) * 1.5); (t195331 * (1.0 - num(u_82860))); }); f417(c2_82857, t195332, t195333, t195334, t195335, Value(t195336), Value(j_82859)); });
}
} }
return undefined;
}
// add3 98225
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value name_82862 = c[0]; Value q2_82863 = c[1]; 
for (Walk t195338(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t195338.next();) { Value k_82864 = t195338.now();
if (equal(Value(kindOf(element(q2_82863, k_82864))), TX(495))) {
(void)({ const Value t195340 = ({ const Value t195339[] = {element(q2_82863, k_82864)}; call(G.P25_3118, undefined, t195339, uint32_t(1)); }); put(q2_82863, k_82864, t195340); t195340; });
}
}
(void)({ const Value t195342 = G.CARS_1682; const Value t195343 = name_82862; Value t195341 = element(t195342, t195343); if (!truthy(t195341)) { t195341 = q2_82863; put(t195342, t195343, t195341); } t195341; });
return undefined;
}
// roofbags 98279
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82891 = c[0]; Value a2_82892 = c[1]; Value b_82893 = c[2]; Value y_82894 = c[3]; 
Value x_82895 = a2_82892;
{ double i_82896 = 0.0;
for (; ({ Value t195399 = x_82895; less(t195399, Value((num(b_82893) - 0.3)), 0); }); (i_82896 = (i_82896 + 1.0))) {
{
double w_82897 = (0.42 + (0.4 * num(({ const Value t195400[] = {Value(i_82896), Value(5.0)}; call(G.hash_268, undefined, t195400, uint32_t(2)); })))); double h4_82898 = (0.26 + (0.34 * num(({ const Value t195401[] = {Value(i_82896), Value(6.0)}; call(G.hash_268, undefined, t195401, uint32_t(2)); }))));
(void)({ const Value t195402 = c2_82891; ({ const Value t195403[] = {x_82895, add(y_82894, Value(0.05)), Value(Jmin(w_82897, (num(b_82893) - num(x_82895)))), Value(h4_82898)}; invoke(t195402, NM(120), SITE(123403), t195403, uint32_t(4)); }); });
if (less(({ const Value t195404[] = {Value(i_82896), Value(7.0)}; call(G.hash_268, undefined, t195404, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t195405 = c2_82891; ({ const Value t195406[] = {add(x_82895, Value(0.06)), add(add(y_82894, Value(0.05)), Value(h4_82898)), Value((w_82897 * 0.6)), Value(0.2)}; invoke(t195405, NM(120), SITE(123404), t195406, uint32_t(4)); }); });
}
(void)(x_82895 = add(x_82895, Value((w_82897 + 0.03))));
}
} }
(void)({ const Value t195407 = c2_82891; ({ const Value t195408[] = {a2_82892, add(y_82894, Value(0.05))}; invoke(t195407, NM(326), SITE(123405), t195408, uint32_t(2)); }); });
(void)({ const Value t195409 = c2_82891; ({ const Value t195410[] = {b_82893, add(y_82894, Value(0.05))}; invoke(t195409, NM(276), SITE(123406), t195410, uint32_t(2)); }); });
return Value(true);
}
// guineas 98459
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83048 = c[0]; Value q2_83049 = c[1]; Value T6_83050 = c[2]; 
(void)({ Value t195625 = ({ const Value t195624[] = {T6_83050, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3122, undefined, t195624, uint32_t(4)); }); f3006(K2_83048, q2_83049, T6_83050, TX(1331), t195625, 0.55, 0.55, 26.0, made(SHAPE(2020), {Value(function(w13651, "each", 1, {K2_83048}, 2))})); });
return undefined;
}
// under13 100141
Value f13819(double a2_83976, Value col_83977, Value c2_83970, Value B14_83962, double y_83968, Value F6_83967, Value K2_83960, Value T6_83963, Value L5_83971) { 
(void)({ const Value t198555 = c2_83970; invoke(t198555, NM(119), SITE(125476), nullptr, uint32_t(0)); });
(void)({ const Value t198556 = c2_83970; ({ const Value t198557[] = {({ const Value t198558 = B14_83962; ({ const Value t198559[] = {Value((-a2_83976))}; invoke(t198558, NM(481), SITE(125477), t198559, uint32_t(1)); }); }), ({ const Value t198560 = B14_83962; ({ const Value t198561[] = {Value(y_83968)}; invoke(t198560, NM(485), SITE(125478), t198561, uint32_t(1)); }); })}; invoke(t198556, NM(326), SITE(125479), t198557, uint32_t(2)); }); });
(void)({ const Value t198562 = c2_83970; ({ const Value t198563[] = {({ const Value t198564 = B14_83962; ({ const Value t198565[] = {Value(a2_83976)}; invoke(t198564, NM(481), SITE(125480), t198565, uint32_t(1)); }); }), ({ const Value t198566 = B14_83962; ({ const Value t198567[] = {Value(y_83968)}; invoke(t198566, NM(485), SITE(125481), t198567, uint32_t(1)); }); })}; invoke(t198562, NM(276), SITE(125482), t198563, uint32_t(2)); }); });
(void)({ const Value t198568 = c2_83970; ({ const Value t198569[] = {({ const Value t198570 = F6_83967; ({ const Value t198571[] = {Value(a2_83976)}; invoke(t198570, NM(481), SITE(125483), t198571, uint32_t(1)); }); }), ({ const Value t198572 = F6_83967; ({ const Value t198573[] = {Value(y_83968)}; invoke(t198572, NM(485), SITE(125484), t198573, uint32_t(1)); }); })}; invoke(t198568, NM(276), SITE(125485), t198569, uint32_t(2)); }); });
(void)({ const Value t198574 = c2_83970; ({ const Value t198575[] = {({ const Value t198576 = F6_83967; ({ const Value t198577[] = {Value((-a2_83976))}; invoke(t198576, NM(481), SITE(125486), t198577, uint32_t(1)); }); }), ({ const Value t198578 = F6_83967; ({ const Value t198579[] = {Value(y_83968)}; invoke(t198578, NM(485), SITE(125487), t198579, uint32_t(1)); }); })}; invoke(t198574, NM(276), SITE(125488), t198575, uint32_t(2)); }); });
(void)({ const Value t198580 = c2_83970; invoke(t198580, NM(277), SITE(125489), nullptr, uint32_t(0)); });
(void)({ const Value t198581 = f13818(col_83977, K2_83960, T6_83963, L5_83971); set(c2_83970, NM(27), t198581, SITE(125490)); t198581; });
(void)({ const Value t198582 = c2_83970; invoke(t198582, NM(204), SITE(125491), nullptr, uint32_t(0)); });
return undefined;
}
// X 101061
double f13950(double u_84461, double bend4_84454) { 
return ((bend4_84454 * u_84461) * u_84461);
}
// tinhouses 102335
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84964 = c[0]; Value i_84965 = c[1]; Value T6_84966 = c[2]; 
const Value t200943 = T6_84966; needObject(t200943); Value r4_84967 = get(t200943, NM(61), SITE(126830)); Value sea_84968 = get(({ Value t200946 = get(K2_84964, NM(619), SITE(126831)); element(t200946, get(({ const Value t200944 = get(K2_84964, NM(515), SITE(126832)); ({ const Value t200945[] = {get(i_84965, NM(103), SITE(126833)), Value(12.0)}; invoke(t200944, NM(81), SITE(126834), t200945, uint32_t(2)); }); }), NM(623), SITE(126835))); }), NM(699), SITE(126836)); Value lev_84969 = (less(({ Value t200948; t200948 = ({ const Value t200952 = get(({ Value t200951 = get(K2_84964, NM(619), SITE(126837)); element(t200951, get(({ const Value t200949 = get(K2_84964, NM(515), SITE(126838)); ({ const Value t200950[] = {get(i_84965, NM(103), SITE(126839)), Value(12.0)}; invoke(t200949, NM(81), SITE(126840), t200950, uint32_t(2)); }); }), NM(623), SITE(126841))); }), NM(676), SITE(126842)); if (t200952.none()) goto L200947; get(t200952, NM(677), SITE(126843)); }); L200947: t200948; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84970 = (truthy(({ const Value t200954 = lev_84969; !truthy(t200954) ? t200954 : Value(less(get(i_84965, NM(522), SITE(126847)), Value(150.0), 1)); })) ? Value((num(({ const Value t200953[] = {get(K2_84964, NM(515), SITE(126844)), get(i_84965, NM(103), SITE(126845))}; call(G.far3_1114, undefined, t200953, uint32_t(2)); })) - 5.0)) : get(i_84965, NM(522), SITE(126846))); Value y_84971 = (!equal(B14_84970, get(i_84965, NM(522), SITE(126850))) ? ({ const Value t200955 = K2_84964; ({ const Value t200956[] = {lev_84969, B14_84970}; invoke(t200955, NM(524), SITE(126848), t200956, uint32_t(2)); }); }) : get(T6_84966, NM(8), SITE(126849))); Value P15_84972 = ({ const Value t200957[] = {K2_84964, (!equal(B14_84970, get(i_84965, NM(522), SITE(126854))) ? ({ const Value t200958 = K2_84964; ({ const Value t200959[] = {get(i_84965, NM(103), SITE(126851)), B14_84970}; invoke(t200958, NM(523), SITE(126852), t200959, uint32_t(2)); }); }) : get(T6_84966, NM(481), SITE(126853))), y_84971, Value(({ Value t200960 = get(K2_84964, NM(116), SITE(126855)); (num(t200960) / num(add(B14_84970, get(K2_84964, NM(517), SITE(126856))))); })), get(T6_84966, NM(49), SITE(126857))}; call(G.pen5_3198, undefined, t200957, uint32_t(5)); }); double n3_84973 = (5.0 + double(i32((num(({ const Value t200961[] = {Value(1.0)}; call(r4_84967, undefined, t200961, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200962 = K2_84964; needObject(t200962); Value c2_84974 = get(t200962, NM(186), SITE(126858));
(void)({ const double t200963 = 0.9; set(c2_84974, NM(290), Value(t200963), SITE(126859)); t200963; });
double a2_84975 = ((-n3_84973) * 4.6);
(void)({ const Value t200964[] = {K2_84964, P15_84972, Value((a2_84975 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200965 = T6_84966; ({ const Value t200966[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200965, NM(484), SITE(126860), t200966, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200964, uint32_t(6)); });
(void)({ const Value t200967[] = {K2_84964, P15_84972, Value((a2_84975 + (n3_84973 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200968 = T6_84966; ({ const Value t200969[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200968, NM(484), SITE(126861), t200969, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200967, uint32_t(6)); });
{ Box* j_84976 = box(Value(0.0));
for (bool t200970 = false;; t200970 = true) { if (t200970) { j_84976 = box(j_84976->v); (j_84976->v = Value((num(j_84976->v) + 1.0)));
 } if (!less(j_84976->v, Value(n3_84973), 0)) break;
{
double w_84977 = (5.4 + (2.6 * num(({ const Value t200971[] = {add(Value(10.0), j_84976->v)}; call(r4_84967, undefined, t200971, uint32_t(1)); })))); double up6_84978 = (2.5 + (0.5 * num(({ const Value t200972[] = {add(Value(16.0), j_84976->v)}; call(r4_84967, undefined, t200972, uint32_t(1)); }))));
if (less(({ const Value t200973[] = {add(Value(80.0), j_84976->v)}; call(r4_84967, undefined, t200973, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200974[] = {K2_84964, P15_84972, Value((a2_84975 + (w_84977 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200975[] = {add(Value(84.0), j_84976->v)}; call(r4_84967, undefined, t200975, uint32_t(1)); }))))), add(Value(2.0), j_84976->v), ({ const Value t200976 = T6_84966; ({ const Value t200977[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200976, NM(484), SITE(126862), t200977, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200974, uint32_t(6)); });
}
(void)({ double t200980 = a2_84975; Value t200981 = ({ const Value t200978 = Value(function(w14034, "", 1, {Value(reinterpret_cast<uint64_t>(j_84976), 0)}, 2)); ({ const Value t200979[] = {r4_84967}; call(t200978, undefined, t200979, uint32_t(1)); }); }); Value t200982 = get(T6_84966, NM(484), SITE(126863)); f3160(K2_84964, P15_84972, t200980, w_84977, up6_84978, t200981, 30.0, t200982, made(SHAPE(637), {Value(0.6)})); });
if (truthy(({ const Value t200984 = lev_84969; !truthy(t200984) ? t200984 : Value(less(({ const Value t200983[] = {add(Value(60.0), j_84976->v)}; call(r4_84967, undefined, t200983, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200985[] = {K2_84964, P15_84972, Value((a2_84975 + (w_84977 * 0.5))), Value(4.4), ({ const Value t200986 = T6_84966; ({ const Value t200987[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200986, NM(484), SITE(126864), t200987, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t200985, uint32_t(5)); });
}
(void)(a2_84975 = ({ double t200989 = a2_84975; (t200989 + ((w_84977 + 1.0) + (1.6 * num(({ const Value t200988[] = {add(Value(70.0), j_84976->v)}; call(r4_84967, undefined, t200988, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84969)) {
(void)({ const Value t200990[] = {K2_84964, ({ const Value t200991 = P15_84972; ({ const Value t200992[] = {Value((((-n3_84973) * 4.6) + (n3_84973 * 4.0)))}; invoke(t200991, NM(481), SITE(126865), t200992, uint32_t(1)); }); }), add(y_84971, Value(1.0)), Value(((n3_84973 * 8.4) * num(get(P15_84972, NM(302), SITE(126866))))), Value((2.0 * num(get(P15_84972, NM(302), SITE(126867))))), Value(0.22)}; call(G.mirrorOf_3255, undefined, t200990, uint32_t(6)); });
}
if (less(get(get(K2_84964, NM(207), SITE(126868)), NM(65), SITE(126869)), Value(0.01), 1)) {
{
Value l_84982 = Value(array());
{ double j_84983 = 0.0;
for (; (j_84983 < n3_84973); (j_84983 = (j_84983 + 1.0))) {
(void)({ const Value t200994 = l_84982; ({ const Value t200995[] = {listed({Value(((((-n3_84973) * 4.6) + 3.0) + (j_84983 * 8.0))), Value(4.2)})}; invoke(t200994, NM(2), SITE(126870), t200995, uint32_t(1)); }); });
} }
(void)({ const Value t200996[] = {K2_84964, P15_84972, l_84982, G.KEROSENE_3243, Value(0.9), Value(2.6)}; call(G.lampRow_3258, undefined, t200996, uint32_t(6)); });
(void)({ const Value t200999 = ({ const Value t200997 = K2_84964; ({ const Value t200998[] = {G.KEROSENE_3243, Value((0.2 * num(get(get(K2_84964, NM(207), SITE(126871)), NM(65), SITE(126872)))))}; invoke(t200997, NM(479), SITE(126873), t200998, uint32_t(2)); }); }); set(c2_84974, NM(27), t200999, SITE(126874)); t200999; });
for (Walk t201000(l_84982); t201000.next();) { const Value t201001 = listOf(t201000.now()); Value x_84984 = element(t201001, 0.0);
(void)({ const Value t201002 = c2_84974; ({ const Value t201003[] = {Value((num(({ const Value t201004 = P15_84972; ({ const Value t201005[] = {x_84984}; invoke(t201004, NM(481), SITE(126875), t201005, uint32_t(1)); }); })) - 0.6)), add(y_84971, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t201002, NM(46), SITE(126876), t201003, uint32_t(4)); }); });
}
}
}
(void)({ sea_84968; undefined; });
return undefined;
}
// cyclos 105014
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86377 = c[0]; Value q2_86378 = c[1]; Value T6_86379 = c[2]; 
Value f3_86380 = get(T6_86379, NM(204), SITE(129510)); bool ride6_86381 = less(({ const Value t205118 = T6_86379; ({ const Value t205119[] = {Value(1.0)}; invoke(t205118, NM(61), SITE(129511), t205119, uint32_t(1)); }); }), Value(0.5), 0); double n3_86382 = (ride6_86381 ? 2.0 : 3.0);
{ double j_86383 = 0.0;
for (; (j_86383 < n3_86382); (j_86383 = (j_86383 + 1.0))) {
{
double dir_86384 = (less(({ const Value t205121 = T6_86379; ({ const Value t205122[] = {Value(2.0)}; invoke(t205121, NM(61), SITE(129512), t205122, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86385 = (ride6_86381 ? (Jmod((Jmod(({ double t205126 = ({ double t205123 = (num(get(K2_86377, NM(507), SITE(129513))) * 1.9); (t205123 + (j_86383 * 5.0)); }); (t205126 + (num(({ const Value t205124 = T6_86379; ({ const Value t205125[] = {Value(3.0)}; invoke(t205124, NM(61), SITE(129514), t205125, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_86383 * 2.7) - 3.0)); Value X_86386 = add(get(q2_86378, NM(103), SITE(129515)), Value((dir_86384 * u_86385))); const Value t205128 = listOf(({ const Value t205127[] = {K2_86377, X_86386, get(q2_86378, NM(522), SITE(129516))}; call(G.foot4_3249, undefined, t205127, uint32_t(3)); })); Value x_86387 = element(t205128, 0.0); Value y_86388 = element(t205128, 1.0); Value m3_86389 = element(t205128, 2.0); Value P15_86390 = ({ const Value t205129[] = {K2_86377, x_86387, y_86388, m3_86389, get(T6_86379, NM(190), SITE(129517)), Value(dir_86384)}; call(G.pen5_3198, undefined, t205129, uint32_t(6)); }); Value a2_86391 = get(get(K2_86377, NM(186), SITE(129518)), NM(30), SITE(129519));
if (ride6_86381) {
(void)({ Value t205132 = get(K2_86377, NM(186), SITE(129520)); ({ const double t205131 = (num(a2_86391) * num(({ const Value t205130[] = {Value(std::fabs(u_86385)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205130, uint32_t(3)); }))); set(t205132, NM(30), Value(t205131), SITE(129521)); t205131; }); });
}
(void)({ const double t205133 = 0.9; set(get(K2_86377, NM(186), SITE(129522)), NM(290), Value(t205133), SITE(129523)); t205133; });
for (Walk t205134(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t205134.next();) { const Value t205135 = listOf(t205134.now()); Value b_86393 = element(t205135, 0.0); Value R6_86394 = element(t205135, 1.0);
{
(void)({ const Value t205136 = P15_86390; ({ const Value t205137[] = {b_86393, R6_86394, R6_86394, null, Value(true)}; invoke(t205136, NM(349), SITE(129524), t205137, uint32_t(5)); }); });
if (less(m3_86389, Value(7.0), 1)) {
{ double e_86395 = 0.0;
for (; (e_86395 < 3.0); (e_86395 = (e_86395 + 1.0))) {
{
double g_86396 = ({ double t205140 = (({ double t205139 = e_86395; (t205139 * G.TAU42_3273); }) / 6.0); (t205140 + (ride6_86381 ? (u_86385 / num(R6_86394)) : 0.0)); });
(void)({ const Value t205141 = P15_86390; ({ const Value t205142[] = {listed({listed({listed({Value((num(b_86393) - (std::cos(g_86396) * num(R6_86394)))), Value((num(R6_86394) - (std::sin(g_86396) * num(R6_86394))))}), listed({add(b_86393, Value((std::cos(g_86396) * num(R6_86394)))), add(R6_86394, Value((std::sin(g_86396) * num(R6_86394))))})})}), ({ const Value t205143 = K2_86377; ({ const Value t205144[] = {get(K2_86377, NM(49), SITE(129525)), Value(0.4)}; invoke(t205143, NM(479), SITE(129526), t205144, uint32_t(2)); }); }), Value(0.5)}; invoke(t205141, NM(210), SITE(129527), t205142, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t205145 = P15_86390; ({ const Value t205146[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t205147[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_86380, undefined, t205147, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_86389))))}; invoke(t205145, NM(210), SITE(129528), t205146, uint32_t(3)); }); });
(void)({ const Value t205148 = P15_86390; ({ const Value t205149[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t205150[] = {({ Value t205152 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t205152, Jmod(double(i32(num(({ Value t205151 = get(q2_86378, NM(532), SITE(129529)); add(t205151, Value(j_86383)); }))) & i32(255.0)), 3.0)); })}; call(f3_86380, undefined, t205150, uint32_t(1)); })}; invoke(t205148, NM(722), SITE(129530), t205149, uint32_t(2)); }); });
(void)({ const Value t205153 = P15_86390; ({ const Value t205154[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t205155[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_86380, undefined, t205155, uint32_t(1)); })}; invoke(t205153, NM(722), SITE(129531), t205154, uint32_t(2)); }); });
if ((ride6_86381 || (j_86383 == 0.0))) {
{
(void)({ const Value t205156 = P15_86390; ({ const Value t205157[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t205158[] = {({ Value t205159 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t205159, double(i32(num(get(q2_86378, NM(532), SITE(129532)))) & i32(1.0))); })}; call(f3_86380, undefined, t205158, uint32_t(1)); })}; invoke(t205156, NM(487), SITE(129533), t205157, uint32_t(2)); }); });
(void)({ const Value t205160 = P15_86390; ({ const Value t205161[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t205162[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_86380, undefined, t205162, uint32_t(1)); })}; invoke(t205160, NM(349), SITE(129534), t205161, uint32_t(4)); }); });
}
}
double s2_86392 = (ride6_86381 ? (std::sin((u_86385 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t205163 = P15_86390; ({ const Value t205164[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_86392))}), listed({Value((-0.62)), Value((0.26 + s2_86392))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_86392))}), listed({Value((-0.54)), Value((0.26 - s2_86392))})})}), ({ const Value t205165[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_86380, undefined, t205165, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_86389))))}; invoke(t205163, NM(210), SITE(129535), t205164, uint32_t(3)); }); });
(void)({ const Value t205166 = P15_86390; ({ const Value t205167[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t205168[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_86380, undefined, t205168, uint32_t(1)); })}; invoke(t205166, NM(487), SITE(129536), t205167, uint32_t(2)); }); });
(void)({ const Value t205169 = P15_86390; ({ const Value t205170[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t205171[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_86380, undefined, t205171, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86389))))}; invoke(t205169, NM(210), SITE(129537), t205170, uint32_t(3)); }); });
if (less(m3_86389, Value(3.0), 1)) {
(void)({ const Value t205172[] = {K2_86377, ({ const Value t205173 = P15_86390; ({ const Value t205174[] = {Value((-0.6))}; invoke(t205173, NM(481), SITE(129538), t205174, uint32_t(1)); }); }), y_86388, m3_86389, Value(1.84), Value(0.24)}; call(G.cone4_3247, undefined, t205172, uint32_t(6)); });
}
(void)({ const Value t205175 = P15_86390; ({ const Value t205176[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t205177[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86380, undefined, t205177, uint32_t(1)); }), Value(false)}; invoke(t205175, NM(349), SITE(129539), t205176, uint32_t(5)); }); });
(void)({ const Value t205178 = a2_86391; set(get(K2_86377, NM(186), SITE(129540)), NM(30), t205178, SITE(129541)); t205178; });
}
} }
return undefined;
}
// lot 105791
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value raw_86756 = c[0]; Value i_86757 = c[1]; 
Value own9_86759 = f14259(i_86757, raw_86756);
if (!truthy(double(i32(num(i_86757)) & i32(1.0)))) {
return ({ const Value t206011[] = {i_86757}; call(raw_86756, undefined, t206011, uint32_t(1)); });
}
Value by3_86760 = listed({f14259(Value((num(i_86757) - 1.0)), raw_86756), f14259(add(i_86757, Value(1.0)), raw_86756)});
Value k_86761 = own9_86759;
while (truthy(({ const Value t206012 = by3_86760; ({ const Value t206013[] = {k_86761}; invoke(t206012, NM(443), SITE(130055), t206013, uint32_t(1)); }); }))) {
(void)(k_86761 = Value(Jmod(num(add(k_86761, Value(1.0))), 6.0)));
}
return (equal(k_86761, own9_86759) ? ({ const Value t206014[] = {i_86757}; call(raw_86756, undefined, t206014, uint32_t(1)); }) : Value((num(({ Value t206015 = G.LOTS2_3335; element(t206015, k_86761); })) - 0.03)));
}
// function 106054
Value w14274(const Call& c) { (void)c;   const Value a2_86858 = c.fn->held_()[0]; const double d_86864 = num(c.fn->held_()[1]);  Value __86865 = c[0]; Value e_86866 = c[1]; 
return listed({add(a2_86858, Value((d_86864 * f14272(((num(e_86866) * 100.0) / 12.0))))), Value(((num(e_86866) * 100.0) / 12.0))});
}
// roll3 106887
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87489 = c[0]; Value k_87490 = c[1]; Value X_87491 = c[2]; Value z_87492 = c[3]; 
return Value(({ double t208242 = ({ double t208240 = (num(({ const Value t208238[] = {sd_87489, k_87490, Value((num(X_87491) / ((num(z_87492) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t208238, uint32_t(3)); })) * 0.6); (t208240 + (num(({ const Value t208239[] = {sd_87489, add(k_87490, Value(40.0)), Value((num(X_87491) / ((num(z_87492) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t208239, uint32_t(3)); })) * 0.28)); }); (t208242 + (num(({ const Value t208241[] = {sd_87489, add(k_87490, Value(80.0)), Value((num(X_87491) / ((num(z_87492) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t208241, uint32_t(3)); })) * 0.12)); }));
}
// function 106941
Value w14386(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87588 = c.fn->held_()[0]; const Value b_87589 = c.fn->held_()[1]; const Value most2_87590 = c.fn->held_()[2];  Value d_87591 = c[0]; 
return ({ const Value t208349[] = {a2_87588, b_87589, Value((num(({ const Value t208350[] = {d_87591}; call(G.rainNorth_3369, undefined, t208350, uint32_t(1)); })) * num(most2_87590)))}; call(G.rgb8_3349, undefined, t208349, uint32_t(3)); });
}
// function 108262
Value w14441(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87677 = c.fn->held_()[0]; const Value K2_87680 = c.fn->held_()[1];   
{ double e_87681 = 0.0;
for (; (e_87681 < 5.0); (e_87681 = (e_87681 + 1.0))) {
{
double x_87682 = ((-1.55) + (e_87681 * 0.7));
(void)f3070(S44_87677, x_87682, 0.04, 0.64, 0.16, undefined);
(void)({ double t208516 = (0.24 + (0.14 * num(({ const Value t208512 = S44_87677; ({ const Value t208513[] = {Value((20.0 + e_87681))}; invoke(t208512, NM(61), SITE(131517), t208513, uint32_t(1)); }); })))); Value t208517 = ({ Value t208515 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t208515, Jmod(double(i32(num(({ double t208514 = e_87681; add(Value(t208514), get(S44_87677, NM(532), SITE(131518))); }))) & i32(31.0)), 5.0)); }); f3068(S44_87677, x_87682, 0.18, 0.56, t208516, t208517, 5.0, (e_87681 * 7.0)); });
}
} }
(void)({ const Value t208518[] = {K2_87680, add(get(S44_87677, NM(481), SITE(131519)), Value(2.2)), add(get(S44_87677, NM(522), SITE(131520)), Value(0.2)), Value(double(i32(num(get(S44_87677, NM(532), SITE(131521)))) & i32(4095.0))), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}; call(G.farmer_3251, undefined, t208518, uint32_t(5)); });
return undefined;
}
// deep2 108702
Value w14511(const Call& c) { (void)c;     Value d_87944 = c[0]; Value z_87945 = c[1]; 
return Value(((-num(d_87944)) - (Jmin(num(z_87945), 6000.0) * 0.07)));
}
// function 110450
Value w14624(const Call& c) { (void)c;     Value __88473 = c[0]; Value e_88474 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88474) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88474) * 4.0))), Value(1.7)})});
}
// bridgefishers 111219
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89003 = c[0]; Value q2_89004 = c[1]; Value T6_89005 = c[2]; 
{ double j_89006 = 0.0;
for (; (j_89006 < 3.0); (j_89006 = (j_89006 + 1.0))) {
{
double a2_89007 = ((-3.0) + (j_89006 * 3.0)); Value P15_89008 = ({ const Value t212171[] = {K2_89003, T6_89005}; call(G.small6_3446, undefined, t212171, uint32_t(2)); });
(void)({ const Value t212172 = K2_89003; ({ const Value t212173[] = {add(get(q2_89004, NM(103), SITE(133661)), Value(a2_89007)), get(q2_89004, NM(522), SITE(133662)), ({ Obj* t212174 = object(4); copyInto(t212174, ({ const Value t212175 = K2_89003; ({ const Value t212176[] = {({ Value t212177 = get(q2_89004, NM(532), SITE(133663)); add(t212177, Value(j_89006)); })}; invoke(t212175, NM(578), SITE(133664), t212176, uint32_t(1)); }); })); t212174->put(NM(297), Value((truthy(double(i32(j_89006) & i32(1.0))) ? 2.0 : 1.0))); t212174->put(NM(597), TX(13093)); t212174->put(NM(361), ((j_89006 == 1.0) ? TX(1324) : TX(509))); Value{t212174}; })}; invoke(t212172, NM(579), SITE(133665), t212173, uint32_t(3)); }); });
double Y_89009 = ((j_89006 == 1.0) ? (-0.4) : 0.0); Value tip2_89010 = listed({({ const Value t212178 = P15_89008; ({ const Value t212179[] = {Value((a2_89007 + 1.5))}; invoke(t212178, NM(481), SITE(133666), t212179, uint32_t(1)); }); }), ({ const Value t212180 = P15_89008; ({ const Value t212181[] = {Value((2.9 + Y_89009))}; invoke(t212180, NM(485), SITE(133667), t212181, uint32_t(1)); }); })}); Value far8_89011 = listed({({ const Value t212182 = K2_89003; ({ const Value t212183[] = {add(add(get(q2_89004, NM(103), SITE(133668)), Value(a2_89007)), Value(3.4)), Value(104.0)}; invoke(t212182, NM(523), SITE(133669), t212183, uint32_t(2)); }); }), ({ const Value t212184 = K2_89003; ({ const Value t212185[] = {Value(0.0), Value(104.0)}; invoke(t212184, NM(524), SITE(133670), t212185, uint32_t(2)); }); })});
(void)({ const Value t212186 = P15_89008; ({ const Value t212187[] = {listed({listed({listed({Value((a2_89007 + 0.22)), Value((1.0 + Y_89009))}), listed({Value((a2_89007 + 1.5)), Value((2.9 + Y_89009))})})}), ({ const Value t212188 = K2_89003; ({ const Value t212189[] = {get(K2_89003, NM(49), SITE(133671)), Value(0.8)}; invoke(t212188, NM(479), SITE(133672), t212189, uint32_t(2)); }); }), Value(0.9)}; invoke(t212186, NM(210), SITE(133673), t212187, uint32_t(3)); }); });
(void)({ Value t212193 = get(K2_89003, NM(186), SITE(133676)); ({ const Value t212192 = ({ const Value t212190 = K2_89003; ({ const Value t212191[] = {get(K2_89003, NM(49), SITE(133674)), Value(0.45)}; invoke(t212190, NM(479), SITE(133675), t212191, uint32_t(2)); }); }); set(t212193, NM(289), t212192, SITE(133677)); t212192; }); });
(void)({ const double t212194 = 0.6; set(get(K2_89003, NM(186), SITE(133678)), NM(290), Value(t212194), SITE(133679)); t212194; });
(void)({ const Value t212195 = get(K2_89003, NM(186), SITE(133680)); invoke(t212195, NM(119), SITE(133681), nullptr, uint32_t(0)); });
(void)({ const Value t212196 = get(K2_89003, NM(186), SITE(133682)); ({ Arr* t212197 = array(1); spread(t212197, tip2_89010); const Value t212197r = invoke(t212196, NM(326), SITE(133683), t212197->a, uint32_t(t212197->n)); keep(t212197); t212197r; }); });
(void)({ const Value t212198 = get(K2_89003, NM(186), SITE(133684)); ({ Arr* t212199 = array(3); t212199->push(({ Value t212201 = element(tip2_89010, 0.0); add(t212201, Value((({ Value t212200 = element(far8_89011, 0.0); (num(t212200) - num(element(tip2_89010, 0.0))); }) * 0.7))); })); t212199->push(element(tip2_89010, 1.0)); spread(t212199, far8_89011); const Value t212199r = invoke(t212198, NM(327), SITE(133685), t212199->a, uint32_t(t212199->n)); keep(t212199); t212199r; }); });
(void)({ const Value t212202 = get(K2_89003, NM(186), SITE(133686)); invoke(t212202, NM(291), SITE(133687), nullptr, uint32_t(0)); });
(void)({ const Value t212203 = P15_89008; ({ const Value t212204[] = {Value((a2_89007 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t212205 = T6_89005; ({ const Value t212206[] = {({ Value t212208 = G.SHADE_3441; element(t212208, Jmod(num(({ double t212207 = j_89006; add(Value(t212207), get(q2_89004, NM(532), SITE(133688))); })), 6.0)); })}; invoke(t212205, NM(204), SITE(133689), t212206, uint32_t(1)); }); })}; invoke(t212203, NM(488), SITE(133690), t212204, uint32_t(5)); }); });
}
} }
return undefined;
}
// turtlelog 111353
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89095 = c[0]; Value q2_89096 = c[1]; Value T6_89097 = c[2]; 
Value lev_89098 = ({ const Value t212491[] = {K2_89095, get(q2_89096, NM(103), SITE(133874))}; call(G.lev__3484, undefined, t212491, uint32_t(2)); }); Value P15_89099 = ({ const Value t212492[] = {K2_89095, get(T6_89097, NM(7), SITE(133875)), ({ const Value t212493 = K2_89095; ({ const Value t212494[] = {lev_89098, get(q2_89096, NM(522), SITE(133876))}; invoke(t212493, NM(524), SITE(133877), t212494, uint32_t(2)); }); }), get(T6_89097, NM(302), SITE(133878)), get(T6_89097, NM(190), SITE(133879))}; call(G.pen5_3198, undefined, t212492, uint32_t(5)); });
(void)({ const Value t212495 = P15_89099; ({ const Value t212496[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t212497 = T6_89097; ({ const Value t212498[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t212497, NM(204), SITE(133880), t212498, uint32_t(1)); }); })}; invoke(t212495, NM(487), SITE(133881), t212496, uint32_t(2)); }); });
double n3_89100 = (3.0 + double(i32((num(({ const Value t212499 = T6_89097; ({ const Value t212500[] = {Value(1.0)}; invoke(t212499, NM(61), SITE(133882), t212500, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_89101 = 0.0;
for (; (j_89101 < n3_89100); (j_89101 = (j_89101 + 1.0))) {
(void)({ const Value t212502 = K2_89095; ({ const Value t212503[] = {TX(1477), Value(({ double t212504 = (num(get(q2_89096, NM(103), SITE(133883))) - 1.8); (t212504 + (j_89101 * 0.85)); })), get(q2_89096, NM(522), SITE(133884)), made(SHAPE(2127), {({ const Value t212505 = P15_89099; ({ const Value t212506[] = {Value((0.24 + (j_89101 * 0.05)))}; invoke(t212505, NM(485), SITE(133885), t212506, uint32_t(1)); }); }), Value(1.0), TX(13427), Value(1.3)})}; invoke(t212502, NM(1161), SITE(133886), t212503, uint32_t(4)); }); });
} }
return undefined;
}
// armadillo 111471
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89207 = c[0]; Value q2_89208 = c[1]; Value T6_89209 = c[2]; 
const Value t212804 = listOf(({ const Value t212800[] = {({ Value t212803 = get(K2_89207, NM(507), SITE(134087)); add(t212803, Value((num(({ const Value t212801 = T6_89209; ({ const Value t212802[] = {Value(2.0)}; invoke(t212801, NM(61), SITE(134088), t212802, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3477, undefined, t212800, uint32_t(3)); })); Value at19_89210 = element(t212804, 0.0); Value dir_89211 = element(t212804, 1.0); Value P15_89212 = ({ const Value t212805[] = {K2_89207, ({ Value t212806 = get(T6_89209, NM(7), SITE(134089)); add(t212806, Value((num(at19_89210) * num(get(T6_89209, NM(302), SITE(134090)))))); }), get(T6_89209, NM(8), SITE(134091)), get(T6_89209, NM(302), SITE(134092)), get(T6_89209, NM(190), SITE(134093)), dir_89211}; call(G.pen5_3198, undefined, t212805, uint32_t(6)); });
Value g_89213 = ({ const Value t212807 = T6_89209; ({ const Value t212808[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t212807, NM(204), SITE(134094), t212808, uint32_t(1)); }); }); double s2_89214 = (0.05 * std::sin((num(get(K2_89207, NM(507), SITE(134095))) * 7.0)));
for (Walk t212809(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t212809.next();) { const Value t212810 = listOf(t212809.now()); Value a2_89215 = element(t212810, 0.0); Value e_89216 = element(t212810, 1.0);
(void)({ const Value t212811 = P15_89212; ({ const Value t212812[] = {listed({listed({listed({a2_89215, Value(0.12)}), listed({add(a2_89215, Value((s2_89214 * num(e_89216)))), Value(0.01)})})}), g_89213, Value(Jmax(1.2, (0.05 * num(get(T6_89209, NM(302), SITE(134096))))))}; invoke(t212811, NM(210), SITE(134097), t212812, uint32_t(3)); }); });
}
(void)({ const Value t212813 = P15_89212; ({ const Value t212814[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_89213, Value(Jmax(1.0, (0.035 * num(get(T6_89209, NM(302), SITE(134098))))))}; invoke(t212813, NM(210), SITE(134099), t212814, uint32_t(3)); }); });
(void)({ const Value t212815 = P15_89212; ({ const Value t212816[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_89213}; invoke(t212815, NM(487), SITE(134100), t212816, uint32_t(2)); }); });
(void)({ const Value t212817 = P15_89212; ({ const Value t212818[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_89213}; invoke(t212817, NM(722), SITE(134101), t212818, uint32_t(2)); }); });
(void)({ const Value t212819 = P15_89212; ({ const Value t212820[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t212821 = K2_89207; ({ const Value t212822[] = {G.BLACK15_3436, Value(0.4)}; invoke(t212821, NM(479), SITE(134102), t212822, uint32_t(2)); }); }), Value(0.8)}; invoke(t212819, NM(210), SITE(134103), t212820, uint32_t(3)); }); });
return undefined;
}
// function 112793
Value w14799(const Call& c) { (void)c;     Value x_89638 = c[0]; 
return listed({x_89638, Value(3.6)});
}
// at19 113612
Value f14875(double a2_90215, double k_90216, double R6_90208, double H7_90209) { if (missing(k_90216)) k_90216 = 1.0; 
return listed({Value(((std::cos(a2_90215) * R6_90208) * k_90216)), Value((H7_90209 + ((std::sin(a2_90215) * R6_90208) * k_90216)))});
}
// manatees 113756
Value w14893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90309 = c[0]; Value q2_90310 = c[1]; Value T6_90311 = c[2]; 
double n3_90312 = (1.0 + double(i32((num(({ const Value t216200 = T6_90311; ({ const Value t216201[] = {Value(1.0)}; invoke(t216200, NM(61), SITE(135957), t216201, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90313 = 0.0;
for (; (e_90313 < n3_90312); (e_90313 = (e_90313 + 1.0))) {
{
Value z_90314 = ({ Value t216203 = get(q2_90310, NM(522), SITE(135958)); add(t216203, Value((e_90313 * 3.2))); }); const Value t216208 = listOf(({ const Value t216204[] = {({ Value t216207 = get(K2_90309, NM(507), SITE(135959)); add(t216207, Value((num(({ const Value t216205 = T6_90311; ({ const Value t216206[] = {Value((e_90313 + 4.0))}; invoke(t216205, NM(61), SITE(135960), t216206, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3477, undefined, t216204, uint32_t(3)); })); Value u_90315 = element(t216208, 0.0); Value dir_90316 = element(t216208, 1.0); Value X_90317 = ({ Value t216209 = add(get(q2_90310, NM(103), SITE(135961)), u_90315); add(t216209, Value((e_90313 * 3.0))); });
(void)({ Value t216216 = ({ const Value t216210 = K2_90309; ({ const Value t216211[] = {X_90317, z_90314}; invoke(t216210, NM(523), SITE(135962), t216211, uint32_t(2)); }); }); Value t216217 = ({ const Value t216212 = K2_90309; ({ const Value t216213[] = {({ const Value t216214[] = {K2_90309, X_90317}; call(G.levOf_3537, undefined, t216214, uint32_t(2)); }), z_90314}; invoke(t216212, NM(524), SITE(135963), t216213, uint32_t(2)); }); }); double t216218 = ({ Value t216215 = get(K2_90309, NM(116), SITE(135964)); (num(t216215) / num(add(z_90314, get(K2_90309, NM(517), SITE(135965))))); }); f3382(K2_90309, t216216, t216217, t216218, dir_90316, ((e_90313 == 1.0) ? 0.55 : 1.0), T6_90311); });
}
} }
return undefined;
}
// function 115424
Value w15043(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136683)), nullptr, uint32_t(0));
}
// low 116128
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91162 = c[0]; Value w_91163 = c[1]; Value h4_91164 = c[2]; Value sd_91165 = c[3]; 
double x_91166 = ((-num(w_91163)) / 2.0); Box* i_91167 = box(Value(0.0));
while (({ double t217935 = x_91166; (t217935 < ((num(w_91163) / 2.0) - 5.0)); })) {
{
double W9_91169 = ({ double t217937 = (7.0 + (7.0 * num(f15112(1.0, sd_91165, i_91167)))); Jmin(t217937, ({ double t217936 = (num(w_91163) / 2.0); (t217936 - x_91166); })); }); double hh_91170 = (num(h4_91164) * (0.4 + (0.6 * num(f15112(2.0, sd_91165, i_91167))))); Value st6_91171 = ({ Value t217938 = listed({element(G.STONE3_3655, 0.0), element(G.STONE3_3655, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217938, double(i32((num(f15112(3.0, sd_91165, i_91167)) * 4.0)) | i32(0.0))); });
if (less(f15112(4.0, sd_91165, i_91167), Value(0.22), 0)) {
{
(void)({ const Value t217939 = B14_91162; ({ const Value t217940[] = {listed({listed({Value(x_91166), Value(0.0)}), listed({Value(x_91166), Value((hh_91170 * 0.3))}), listed({Value(x_91166), Value((hh_91170 * 0.8)), Value((x_91166 + (W9_91169 / 2.0))), Value((hh_91170 * 0.8))}), listed({Value((x_91166 + W9_91169)), Value((hh_91170 * 0.8)), Value((x_91166 + W9_91169)), Value((hh_91170 * 0.3))}), listed({Value((x_91166 + W9_91169)), Value(0.0)})}), st6_91171}; invoke(t217939, NM(487), SITE(137016), t217940, uint32_t(2)); }); });
(void)({ const Value t217941 = B14_91162; ({ const Value t217942[] = {Value((x_91166 + 1.0)), Value(((x_91166 + W9_91169) - 1.0)), Value(1.0), Value((hh_91170 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_91165, i_91167->v), Value(0.7)}; invoke(t217941, NM(1738), SITE(137017), t217942, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217943 = B14_91162; ({ const Value t217944[] = {Value(x_91166), Value(0.0), Value(W9_91169), Value(hh_91170), st6_91171}; invoke(t217943, NM(488), SITE(137018), t217944, uint32_t(5)); }); });
(void)({ const Value t217945 = B14_91162; ({ const Value t217946[] = {Value((x_91166 + 0.6)), Value(((x_91166 + W9_91169) - 0.6)), Value(0.6), Value((hh_91170 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_91165, i_91167->v), Value(0.68)}; invoke(t217945, NM(1738), SITE(137019), t217946, uint32_t(10)); }); });
(void)({ const Value t217947 = B14_91162; ({ const Value t217948[] = {Value(x_91166), Value(hh_91170), Value(W9_91169), Value(1.6), add(sd_91165, i_91167->v)}; invoke(t217947, NM(97), SITE(137020), t217948, uint32_t(5)); }); });
}
}
(void)(x_91166 = (x_91166 + (W9_91169 + 0.4)));
(i_91167->v = Value((num(i_91167->v) + 1.0)));
}
}
return undefined;
}
// slide 116565
Value w15160(const Call& c) { (void)c;     Value B14_91468 = c[0]; 
(void)({ const Value t218579 = B14_91468; ({ const Value t218580[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t218579, NM(49), SITE(137262), t218580, uint32_t(3)); }); });
(void)({ const Value t218581 = B14_91468; ({ const Value t218582[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t218581, NM(49), SITE(137263), t218582, uint32_t(3)); }); });
{ double y_91469 = 0.4;
for (; (y_91469 < 3.4); (void)(y_91469 = (y_91469 + 0.36))) {
(void)({ const Value t218584 = B14_91468; ({ const Value t218585[] = {listed({listed({Value((-2.0)), Value(y_91469)}), listed({Value((-1.2)), Value(y_91469)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t218584, NM(49), SITE(137264), t218585, uint32_t(3)); }); });
} }
(void)({ const Value t218586 = B14_91468; ({ const Value t218587[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t218586, NM(488), SITE(137265), t218587, uint32_t(5)); }); });
(void)({ const Value t218588 = B14_91468; ({ const Value t218589[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t218588, NM(487), SITE(137266), t218589, uint32_t(2)); }); });
(void)({ const Value t218590 = B14_91468; ({ const Value t218591[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t218590, NM(49), SITE(137267), t218591, uint32_t(3)); }); });
(void)({ const Value t218592 = B14_91468; ({ const Value t218593[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t218592, NM(49), SITE(137268), t218593, uint32_t(3)); }); });
return undefined;
}
// css32 117529
Value w15250(const Call& c) { (void)c;     Value q2_91772 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91772, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91772, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91772, 2.0))) | i32(0.0))), TX(22)});
}
// s2 118759
double f15282(Value X_91868, Value sum5_91863) { 
return (num(sum5_91863) - num(X_91868));
}
Value w15282(const Call& c) { (void)c; const Value sum5_91863 = c.fn->held_()[0]; return Value(f15282(c[0], sum5_91863)); }
// function 118768
Value w15293(const Call& c) { (void)c;      
return Value(0.0);
}
// racks 119390
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91985 = c[0]; Value w_91986 = c[1]; Value h4_91987 = c[2]; Value sd_91988 = c[3]; 
(void)({ const Value t219726[] = {B14_91985, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3787, undefined, t219726, uint32_t(3)); });
(void)({ const Value t219727 = B14_91985; ({ const Value t219728[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219727, NM(488), SITE(138011), t219728, uint32_t(5)); }); });
(void)({ const Value t219729 = B14_91985; ({ const Value t219730[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219729, NM(488), SITE(138012), t219730, uint32_t(5)); }); });
(void)({ const Value t219731 = B14_91985; ({ const Value t219732[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t219731, NM(49), SITE(138013), t219732, uint32_t(3)); }); });
Value C7_91989 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91990 = 0.0;
for (; (i_91990 < 9.0); (i_91990 = (i_91990 + 1.0))) {
{
if (less(({ const Value t219734[] = {sd_91988, Value(7.0), Value(i_91990)}; call(G.hash_268, undefined, t219734, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91991 = ((-4.7) + (i_91990 * 1.16)); Value q2_91992 = element(C7_91989, Jmod(num(add(sd_91988, Value((i_91990 * 3.0)))), 7.0)); double k_91993 = (less(({ const Value t219735[] = {sd_91988, Value(9.0), Value(i_91990)}; call(G.hash_268, undefined, t219735, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t219736 = B14_91985; ({ const Value t219737[] = {listed({listed({Value(x_91991), Value(3.5)}), listed({Value(x_91991), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t219736, NM(49), SITE(138014), t219737, uint32_t(3)); }); });
(void)({ const Value t219738 = B14_91985; ({ const Value t219739[] = {listed({listed({Value((x_91991 - (0.3 * k_91993))), Value(3.3)}), listed({Value((x_91991 - (0.4 * k_91993))), Value((3.3 - (0.8 * k_91993)))}), listed({Value((x_91991 - (0.24 * k_91993))), Value((3.3 - (0.8 * k_91993)))}), listed({Value((x_91991 - (0.2 * k_91993))), Value((3.3 - (0.7 * k_91993)))}), listed({Value((x_91991 - (0.2 * k_91993))), Value((3.3 - (1.9 * k_91993)))}), listed({Value((x_91991 - 0.02)), Value((3.3 - (1.9 * k_91993)))}), listed({Value(x_91991), Value((3.3 - (1.1 * k_91993)))}), listed({Value((x_91991 + 0.02)), Value((3.3 - (1.9 * k_91993)))}), listed({Value((x_91991 + (0.2 * k_91993))), Value((3.3 - (1.9 * k_91993)))}), listed({Value((x_91991 + (0.2 * k_91993))), Value((3.3 - (0.7 * k_91993)))}), listed({Value((x_91991 + (0.24 * k_91993))), Value((3.3 - (0.8 * k_91993)))}), listed({Value((x_91991 + (0.4 * k_91993))), Value((3.3 - (0.8 * k_91993)))}), listed({Value((x_91991 + (0.3 * k_91993))), Value(3.3)})}), q2_91992, Value(0.3)}; invoke(t219738, NM(487), SITE(138015), t219739, uint32_t(3)); }); });
(void)({ const Value t219740 = B14_91985; ({ const Value t219741[] = {Value(x_91991), Value(1.3), Value(0.19), (truthy(get(B14_91985, NM(126), SITE(138016))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t219740, NM(349), SITE(138017), t219741, uint32_t(5)); }); });
(void)({ const Value t219742 = B14_91985; ({ const Value t219743[] = {Value((x_91991 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219742, NM(488), SITE(138018), t219743, uint32_t(5)); }); });
(void)({ const Value t219744 = B14_91985; ({ const Value t219745[] = {Value((x_91991 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219744, NM(488), SITE(138019), t219745, uint32_t(5)); }); });
}
} }
(void)({ const Value t219746 = B14_91985; ({ const Value t219747[] = {(less(sd_91988, Value(15.0), 1) ? TX(13631) : (less(sd_91988, Value(7.0), 1) ? TX(13632) : TX(13633))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219746, NM(39), SITE(138020), t219747, uint32_t(5)); }); });
(void)({ const Value t219748 = B14_91985; ({ const Value t219749[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91988, Value(0.8)}; invoke(t219748, NM(97), SITE(138021), t219749, uint32_t(6)); }); });
(void)({ const Value t219750[] = {B14_91985, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3786, undefined, t219750, uint32_t(2)); });
return undefined;
}
// function 120849
Value w15415(const Call& c) { (void)c;   const Value s2_92551 = c.fn->held_()[0];  Value q2_92554 = c[0]; 
return Value((less(s2_92551, Value((num(get(q2_92554, NM(60), SITE(138940))) - 210.0)), 1) && less(s2_92551, add(get(q2_92554, NM(129), SITE(138941)), Value(300.0)), 0)));
}
// f3 121190
Value f15433(Value q2_92600, Value T6_92598) { 
return ({ const Value t221420 = T6_92598; ({ const Value t221421[] = {q2_92600}; invoke(t221420, NM(484), SITE(138992), t221421, uint32_t(1)); }); });
}
Value w15433(const Call& c) { (void)c; const Value T6_92598 = c.fn->held_()[0]; return Value(f15433(c[0], T6_92598)); }
// himawari 122139
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value d_93065 = c[0]; 
return ({ const Value t222561[] = {d_93065, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3920, undefined, t222561, uint32_t(5)); });
}
// to2 122510
Value f15582(Value n3_93429, Value q2_93430, Value u_93431, Value l2_93426) { Globals& G = *now_; 
if (truthy(element(l2_93426, n3_93429))) {
(void)({ const Value t223211 = ({ const Value t223209[] = {element(l2_93426, n3_93429), q2_93430, ({ const Value t223210[] = {u_93431}; call(G.clamp4_264, undefined, t223210, uint32_t(1)); })}; call(G.rgb9_3923, undefined, t223209, uint32_t(3)); }); put(l2_93426, n3_93429, t223211); t223211; });
}
return undefined;
}
// looksAt 124466
Value w15659(const Call& c) { (void)c;     Value K2_93808 = c[0]; Value l_93809 = c[1]; 
return ({ const Value t223759 = listed({Value((num(get(K2_93808, NM(613), SITE(140215))) - 40.0)), get(K2_93808, NM(103), SITE(140216)), add(get(K2_93808, NM(614), SITE(140217)), Value(40.0))}); ({ const Value t223760[] = {Value(function(w15660, "", 1, {l_93809, K2_93808}, 2))}; invoke(t223759, NM(73), SITE(140218), t223760, uint32_t(1)); }); });
}
// tint 126406
Value w15775(const Call& c) { (void)c;   const Value f3_94674 = c.fn->held_()[0];  Value q2_94679 = c[0]; 
return (((equal(Value(kindOf(q2_94679)), TX(495)) && equal(element(q2_94679, 0.0), TX(1791))) && equal(lengthOf(q2_94679, SITE(141469)), Value(7.0))) ? ({ const Value t226184[] = {f15773(q2_94679)}; call(f3_94674, undefined, t226184, uint32_t(1)); }) : q2_94679);
}
// limitOf 126467
Value w15787(const Call& c) { (void)c;     Value K2_94737 = c[0]; Value X_94738 = c[1]; 
Value w_94739 = get(K2_94737, NM(515), SITE(141513)); Value t_94740 = ({ const Value t226292 = w_94739; ({ const Value t226293[] = {X_94738}; invoke(t226292, NM(455), SITE(141514), t226293, uint32_t(1)); }); }); Value R6_94741 = get(t_94740, NM(329), SITE(141515));
return ({ const Value t226297 = get(R6_94741, NM(708), SITE(141516)); truthy(t226297) ? t226297 : (truthy(get(R6_94741, NM(462), SITE(141527))) ? get(get(get(w_94739, NM(104), SITE(141517)), NM(708), SITE(141518)), NM(462), SITE(141519)) : (equal(({ Value t226295; t226295 = ({ const Value t226296 = get(R6_94741, NM(670), SITE(141526)); if (t226296.none()) goto L226294; element(t226296, 0.0); }); L226294: t226295; }), TX(593)) ? get(get(get(w_94739, NM(104), SITE(141520)), NM(708), SITE(141521)), NM(709), SITE(141522)) : get(get(get(w_94739, NM(104), SITE(141523)), NM(708), SITE(141524)), NM(711), SITE(141525)))); });
}
// hasa 126736
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94905 = c[0]; Value q2_94906 = c[1]; Value T6_94907 = c[2]; 
Value P15_94908 = ({ const Value t226877[] = {K2_94905, T6_94907}; call(G.at11_4075, undefined, t226877, uint32_t(2)); }); Value f3_94909 = ({ const Value t226878[] = {K2_94905}; call(G.near6_3195, undefined, t226878, uint32_t(1)); }); double n3_94910 = 5.0;
{ double e_94911 = 0.0;
for (; (e_94911 <= n3_94910); (e_94911 = (e_94911 + 1.0))) {
{
double a2_94912 = ((-6.0) + (e_94911 * 2.4));
(void)({ const Value t226880 = P15_94908; ({ const Value t226881[] = {listed({listed({listed({Value((a2_94912 - 0.3)), Value(0.0)}), listed({Value(a2_94912), Value(1.7)})}), listed({listed({Value((a2_94912 + 0.3)), Value(0.0)}), listed({Value(a2_94912), Value(1.7)})})}), ({ const Value t226882[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94909, undefined, t226882, uint32_t(1)); }), Value(1.2)}; invoke(t226880, NM(210), SITE(141855), t226881, uint32_t(3)); }); });
}
} }
(void)({ const Value t226883 = P15_94908; ({ const Value t226884[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t226885[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94909, undefined, t226885, uint32_t(1)); }), Value(1.4)}; invoke(t226883, NM(210), SITE(141856), t226884, uint32_t(3)); }); });
{ double e_94913 = 0.0;
for (; (e_94913 < 30.0); (e_94913 = (e_94913 + 1.0))) {
{
double a2_94914 = ((-6.0) + (e_94913 * 0.4));
(void)({ const Value t226887 = P15_94908; ({ const Value t226888[] = {listed({listed({Value(a2_94914), Value(1.6)}), listed({Value((a2_94914 + 0.38)), Value(1.6)}), listed({Value((a2_94914 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t226889[] = {get(q2_94906, NM(532), SITE(141857)), Value(e_94913)}; call(G.hash_268, undefined, t226889, uint32_t(2)); })))))}), listed({Value((a2_94914 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t226890[] = {get(q2_94906, NM(532), SITE(141858)), Value((e_94913 + 40.0))}; call(G.hash_268, undefined, t226890, uint32_t(2)); })))))})}), ({ const Value t226891[] = {({ const Value t226892[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t226893[] = {get(q2_94906, NM(532), SITE(141859)), Value(e_94913), Value(3.0)}; call(G.hash_268, undefined, t226893, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t226892, uint32_t(3)); })}; call(f3_94909, undefined, t226891, uint32_t(1)); }), Value((less(get(P15_94908, NM(302), SITE(141860)), Value(7.0), 1) && (Jmod(e_94913, 3.0) == 0.0)))}; invoke(t226887, NM(487), SITE(141861), t226888, uint32_t(3)); }); });
}
} }
return undefined;
}
// near 128909
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95902 = c[0]; 
if ((less(s2_95902, add(({ Value t229356 = get(self, NM(461), SITE(143247)); add(t229356, Value(({ Value t229355 = get(self, NM(126), SITE(143248)); (num(t229355) * G.STEP10_4154); }))); }), Value(3000.0)), 1) || less(s2_95902, Value((num(({ Value t229358 = get(self, NM(461), SITE(143249)); add(t229358, Value(({ Value t229357 = get(self, NM(302), SITE(143250)); (num(t229357) * G.STEP10_4154); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t229359 = self; ({ const Value t229360[] = {Value((num(s2_95902) - 1200.0))}; invoke(t229359, NM(2665), SITE(143251), t229360, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 129408
Value w16067(const Call& c) { (void)c; Value self = c.self;    Value a2_96170 = c[0]; Value b_96171 = c[1]; 
Value out10_96172 = Value(array());
(void)({ const Value t229799 = self; ({ const Value t229800[] = {Value((num(add(a2_96170, b_96171)) / 2.0)), Value(function(w16068, "", 1, {a2_96170, b_96171, out10_96172}, 2)), Value(1100.0), Value(4.0)}; invoke(t229799, NM(1937), SITE(143651), t229800, uint32_t(4)); }); });
return out10_96172;
}
// function 130571
Value w16115(const Call& c) { (void)c;   const Value side8_96318 = c.fn->held_()[0]; const Value X_96316 = c.fn->held_()[1]; const Value D11_96317 = c.fn->held_()[2];  Value q2_96319 = c[0]; 
return Value((((equal(element(q2_96319, 2.0), side8_96318) && (std::fabs((num(X_96316) - num(element(q2_96319, 0.0)))) < 6.0)) && less(D11_96317, add(element(q2_96319, 1.0), Value(7.0)), 0)) && (less(D11_96317, Value((num(element(q2_96319, 1.0)) - 7.0)), 1) || less(element(q2_96319, 1.0), Value(30.0), 0))));
}
// parasol 133175
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97415 = c[0]; Value d_97416 = c[1]; Value c2_97417 = c[2]; Value t231565 = c[3]; if (t231565.undef()) t231565 = Value(2.3); Value y_97418 = t231565; Value t231566 = c[4]; if (t231566.undef()) t231566 = Value(1.35); Value r4_97419 = t231566; 
(void)({ const Value t231567 = self; ({ const Value t231568[] = {X_97415, d_97416}; invoke(t231567, NM(81), SITE(144691), t231568, uint32_t(2)); }); });
(void)({ const Value t231569 = self; ({ const Value t231570[] = {X_97415, d_97416, Value(0.0), add(y_97418, Value(0.35)), Value(0.05), get(G.C2_4392, NM(559), SITE(144692))}; invoke(t231569, NM(700), SITE(144693), t231570, uint32_t(6)); }); });
for (Walk t231571(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t231571.next();) { const Value t231572 = listOf(t231571.now()); Value a2_97420 = element(t231572, 0.0); Value b_97421 = element(t231572, 1.0); Value q2_97422 = element(t231572, 2.0);
(void)({ const Value t231573 = self; ({ const Value t231574[] = {listed({listed({add(X_97415, Value((num(a2_97420) * num(r4_97419)))), y_97418, Value((num(d_97416) - 0.5))}), listed({add(X_97415, Value((num(b_97421) * num(r4_97419)))), y_97418, Value((num(d_97416) - 0.5))}), listed({add(X_97415, Value((num(b_97421) * 0.06))), add(y_97418, Value(0.5)), d_97416}), listed({add(X_97415, Value((num(a2_97420) * 0.06))), add(y_97418, Value(0.5)), d_97416})}), ({ const Value t231575[] = {c2_97417, q2_97422}; call(G.dim10_4391, undefined, t231575, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231573, NM(169), SITE(144694), t231574, uint32_t(4)); }); });
}
return undefined;
}
// P15 133303
Value w16310(const Call& c) { (void)c;   const Value X_97534 = c.fn->held_()[0]; const Value r4_97537 = c.fn->held_()[1]; const Value y_97535 = c.fn->held_()[2]; const Value flat12_97539 = c.fn->held_()[3]; const Value d_97536 = c.fn->held_()[4];  const Value t231761 = listOf(c[0]); Value w_97549 = element(t231761, 0.0); Value h4_97550 = element(t231761, 1.0); Value t_97551 = c[1]; 
return listed({add(X_97534, Value(((std::cos(num(t_97551)) * num(r4_97537)) * num(w_97549)))), add(y_97535, Value(((num(h4_97550) * num(r4_97537)) * num(flat12_97539)))), add(d_97536, Value(((std::sin(num(t_97551)) * num(r4_97537)) * num(w_97549))))});
}
// bus 133456
Value w16320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97658 = c[0]; Value d_97659 = c[1]; Value c2_97660 = c[2]; Value t232004 = c[3]; if (t232004.undef()) t232004 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim2_97661 = t232004; Value t232005 = c[4]; if (t232005.undef()) t232005 = Value(9.0); Value people9_97662 = t232005; 
(void)({ const Value t232006 = self; ({ const Value t232007[] = {add(X_97658, Value(4.0)), d_97659}; invoke(t232006, NM(81), SITE(144876), t232007, uint32_t(2)); }); });
double L5_97663 = 8.6; Value D11_97664 = add(d_97659, Value(2.3));
(void)({ const Value t232008 = self; ({ const Value t232009[] = {X_97658, add(X_97658, Value(L5_97663)), d_97659, D11_97664, Value(0.5), Value(2.85), c2_97660}; invoke(t232008, NM(488), SITE(144877), t232009, uint32_t(7)); }); });
(void)({ const Value t232010 = self; ({ const Value t232011[] = {X_97658, add(X_97658, Value(L5_97663)), Value(1.25), Value(1.42), Value((num(d_97659) - 0.015)), trim2_97661}; invoke(t232010, NM(568), SITE(144878), t232011, uint32_t(6)); }); });
(void)({ const Value t232012 = self; ({ const Value t232013[] = {X_97658, add(X_97658, Value(L5_97663)), Value(2.5), Value(2.7), Value((num(d_97659) - 0.015)), ({ const Value t232014[] = {trim2_97661, Value(0.92)}; call(G.dim10_4391, undefined, t232014, uint32_t(2)); })}; invoke(t232012, NM(568), SITE(144879), t232013, uint32_t(6)); }); });
{ double i_97665 = 0.0;
for (; (i_97665 < 7.0); (i_97665 = (i_97665 + 1.0))) {
(void)({ const Value t232016 = self; ({ const Value t232017[] = {({ Value t232018 = add(X_97658, Value(0.4)); add(t232018, Value((i_97665 * 1.02))); }), ({ Value t232019 = add(X_97658, Value(1.26)); add(t232019, Value((i_97665 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_97659) - 0.02)), ((Jmod(i_97665, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_4392, NM(228), SITE(144880)))}; invoke(t232016, NM(568), SITE(144881), t232017, uint32_t(6)); }); });
} }
(void)({ const Value t232020 = self; ({ const Value t232021[] = {Value((num(add(X_97658, Value(L5_97663))) - 1.0)), Value((num(add(X_97658, Value(L5_97663))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_97659) - 0.025)), ({ const Value t232022[] = {c2_97660, Value(0.72)}; call(G.dim10_4391, undefined, t232022, uint32_t(2)); })}; invoke(t232020, NM(568), SITE(144882), t232021, uint32_t(6)); }); });
(void)({ const Value t232023 = self; ({ const Value t232024[] = {Value((num(X_97658) - 0.015)), add(d_97659, Value(0.15)), Value((num(D11_97664) - 0.15)), Value(1.5), Value(2.45), ({ const Value t232025[] = {get(G.C2_4392, NM(228), SITE(144883)), Value(0.9)}; call(G.dim10_4391, undefined, t232025, uint32_t(2)); })}; invoke(t232023, NM(271), SITE(144884), t232024, uint32_t(6)); }); });
(void)({ const Value t232026 = self; ({ const Value t232027[] = {Value((num(X_97658) - 0.02)), add(d_97659, Value(0.1)), add(d_97659, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t232026, NM(271), SITE(144885), t232027, uint32_t(6)); }); });
(void)({ const Value t232028 = self; ({ const Value t232029[] = {Value((num(X_97658) - 0.02)), Value((num(D11_97664) - 0.4)), Value((num(D11_97664) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t232028, NM(271), SITE(144886), t232029, uint32_t(6)); }); });
(void)({ const Value t232030 = self; ({ const Value t232031[] = {add(add(X_97658, Value(L5_97663)), Value(0.015)), add(d_97659, Value(0.12)), Value((num(D11_97664) - 0.12)), Value(1.4), Value(2.5), get(G.C2_4392, NM(228), SITE(144887))}; invoke(t232030, NM(271), SITE(144888), t232031, uint32_t(6)); }); });
(void)({ const Value t232032 = self; ({ const Value t232033[] = {listed({add(X_97658, Value(1.7)), Value((num(add(X_97658, Value(L5_97663))) - 2.0))}), Value((num(d_97659) - 0.03)), Value(0.5)}; invoke(t232032, NM(1564), SITE(144889), t232033, uint32_t(3)); }); });
(void)({ const Value t232034 = self; ({ const Value t232035[] = {add(X_97658, Value(1.2)), d_97659, add(d_97659, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_4392, NM(995), SITE(144890))}; invoke(t232034, NM(271), SITE(144891), t232035, uint32_t(6)); }); });
(void)({ const Value t232036 = self; ({ const Value t232037[] = {X_97658, add(X_97658, Value(L5_97663)), d_97659, D11_97664, Value(2.86), Value(2.86), ({ const Value t232038[] = {c2_97660, Value(1.05)}; call(G.dim10_4391, undefined, t232038, uint32_t(2)); })}; invoke(t232036, NM(675), SITE(144892), t232037, uint32_t(7)); }); });
for (Walk t232039(listed({add(d_97659, Value(0.1)), Value((num(D11_97664) - 0.1))})); t232039.next();) { Value e_97666 = t232039.now();
{
(void)({ const Value t232040 = self; ({ const Value t232041[] = {add(X_97658, Value(0.2)), Value(3.2), e_97666, Value((num(add(X_97658, Value(L5_97663))) - 0.4)), Value(3.2), e_97666, Value(0.04), get(G.C2_4392, NM(1848), SITE(144893))}; invoke(t232040, NM(146), SITE(144894), t232041, uint32_t(8)); }); });
{ double i_97667 = 0.0;
for (; (i_97667 < 6.0); (i_97667 = (i_97667 + 1.0))) {
(void)({ const Value t232043 = self; ({ const Value t232044[] = {({ Value t232045 = add(X_97658, Value(0.3)); add(t232045, Value((i_97667 * 1.55))); }), e_97666, Value(2.86), Value(3.22), Value(0.035), get(G.C2_4392, NM(1848), SITE(144895))}; invoke(t232043, NM(700), SITE(144896), t232044, uint32_t(6)); }); });
} }
}
}
for (Walk t232046(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t232046.next();) { const Value t232047 = listOf(t232046.now()); Value e_97668 = element(t232047, 0.0); Value w_97669 = element(t232047, 1.0); Value h4_97670 = element(t232047, 2.0); Value q2_97671 = element(t232047, 3.0);
(void)({ const Value t232048 = self; ({ const Value t232049[] = {add(X_97658, e_97668), add(add(X_97658, e_97668), w_97669), add(d_97659, Value(1.0)), add(d_97659, Value(1.7)), Value(2.86), add(Value(2.86), h4_97670), q2_97671}; invoke(t232048, NM(488), SITE(144897), t232049, uint32_t(7)); }); });
}
{ double i_97672 = 0.0;
for (; less(Value(i_97672), people9_97662, 0); (i_97672 = (i_97672 + 1.0))) {
(void)({ const Value t232051 = self; ({ const Value t232052[] = {({ Value t232053 = add(X_97658, Value(0.55)); add(t232053, Value((i_97672 * 0.86))); }), add(d_97659, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t232051, NM(1785), SITE(144898), t232052, uint32_t(4)); }); });
} }
for (Walk t232054(listed({add(X_97658, Value(0.5)), add(X_97658, Value(0.85))})); t232054.next();) { Value q2_97673 = t232054.now();
(void)({ const Value t232055 = self; ({ const Value t232056[] = {q2_97673, add(D11_97664, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_4392, NM(1848), SITE(144899))}; invoke(t232055, NM(700), SITE(144900), t232056, uint32_t(6)); }); });
}
return undefined;
}
// function 134445
Value w16410(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98144 = c.fn->held_()[0];  Value a2_98208 = c[0]; 
(void)({ const Value t233659 = K2_98144; ({ const Value t233660[] = {add(a2_98208, Value(1.6)), Value(5.0)}; invoke(t233659, NM(81), SITE(145669), t233660, uint32_t(2)); }); });
(void)({ const Value t233661 = K2_98144; ({ const Value t233662[] = {add(a2_98208, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_4392, NM(3412), SITE(145670)), Value(0.75)}; invoke(t233661, NM(261), SITE(145671), t233662, uint32_t(6)); }); });
(void)({ const Value t233663 = K2_98144; ({ const Value t233664[] = {add(a2_98208, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t233665[] = {get(G.C2_4392, NM(3412), SITE(145672)), Value(1.05)}; call(G.dim10_4391, undefined, t233665, uint32_t(2)); }), Value(0.9)}; invoke(t233663, NM(261), SITE(145673), t233664, uint32_t(6)); }); });
return undefined;
}
// function 136081
Value w16495(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98546 = c.fn->held_()[0]; Box* i_98603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98567 = c.fn->held_()[2]; const Value side8_98565 = c.fn->held_()[3];  Value v_98605 = c[0]; 
return Value((num(v_98605) * (0.9 + (0.3 * num(({ const Value t234570[] = {get(w_98546, NM(516), SITE(146280)), add(Value(6230.0), i_98603->v), s2_98567, side8_98565}; call(G.hash_268, undefined, t234570, uint32_t(4)); }))))));
}
// pipe6 136421
Value f16569(double u_98921, double r4_98922, Value q2_98923, Value l_98880, Value F6_98871, Value L5_98870, Value fine2_98875, Value pt_98872, Value A3_98882) { Globals& G = *now_; 
{ double i_98924 = 0.0;
for (; ({ double t235020 = (i_98924 + 1.0); less(Value(t235020), lengthOf(l_98880, SITE(146623)), 0); }); (i_98924 = (i_98924 + 1.0))) {
{
Value f3_98925 = ({ const Value t235021[] = {element(l_98880, i_98924)}; call(F6_98871, undefined, t235021, uint32_t(1)); }); Value g_98926 = ({ const Value t235022[] = {element(l_98880, (i_98924 + 1.0))}; call(F6_98871, undefined, t235022, uint32_t(1)); }); double e_98927 = ((u_98921 < 0.5) ? (r4_98922 / 11.0) : ((-r4_98922) / 11.0));
for (Walk t235023(listed({listed({Value((u_98921 - e_98927)), Value(0.08), Value((u_98921 - e_98927)), Value((0.08 + r4_98922)), Value(0.7)}), listed({Value((u_98921 - e_98927)), Value((0.08 + r4_98922)), Value((u_98921 + e_98927)), Value((0.08 + r4_98922)), Value(1.0)}), listed({Value((u_98921 + e_98927)), Value((0.08 + r4_98922)), Value((u_98921 + e_98927)), Value(0.08), Value(0.55)})})); t235023.next();) { const Value t235024 = listOf(t235023.now()); Value u0_98928 = element(t235024, 0.0); Value d0_98929 = element(t235024, 1.0); Value u1_98930 = element(t235024, 2.0); Value d1_98931 = element(t235024, 3.0); Value h4_98932 = element(t235024, 4.0);
{
Value x_98933 = ({ const Value t235025[] = {f16550(f3_98925, q2_98923, fine2_98875), h4_98932}; call(G.dim12_4489, undefined, t235025, uint32_t(2)); }); Value y_98934 = ({ const Value t235026[] = {f16550(g_98926, q2_98923, fine2_98875), h4_98932}; call(G.dim12_4489, undefined, t235026, uint32_t(2)); }); Value A4_98935 = f16551(f3_98925, u0_98928, d0_98929, pt_98872, A3_98882); Value B14_98936 = f16551(g_98926, u0_98928, d0_98929, pt_98872, A3_98882); Value C7_98937 = f16551(g_98926, u1_98930, d1_98931, pt_98872, A3_98882); Value D11_98938 = f16551(f3_98925, u1_98930, d1_98931, pt_98872, A3_98882);
(void)({ const Value t235027 = L5_98870; ({ const Value t235028[] = {A4_98935, x_98933, Value(18.0)}; invoke(t235027, NM(691), SITE(146624), t235028, uint32_t(3)); }); });
(void)({ const Value t235029 = L5_98870; ({ const Value t235030[] = {B14_98936, y_98934, Value(18.0)}; invoke(t235029, NM(691), SITE(146625), t235030, uint32_t(3)); }); });
(void)({ const Value t235031 = L5_98870; ({ const Value t235032[] = {C7_98937, y_98934, Value(18.0)}; invoke(t235031, NM(691), SITE(146626), t235032, uint32_t(3)); }); });
(void)({ const Value t235033 = L5_98870; ({ const Value t235034[] = {A4_98935, x_98933, Value(18.0)}; invoke(t235033, NM(691), SITE(146627), t235034, uint32_t(3)); }); });
(void)({ const Value t235035 = L5_98870; ({ const Value t235036[] = {C7_98937, y_98934, Value(18.0)}; invoke(t235035, NM(691), SITE(146628), t235036, uint32_t(3)); }); });
(void)({ const Value t235037 = L5_98870; ({ const Value t235038[] = {D11_98938, x_98933, Value(18.0)}; invoke(t235037, NM(691), SITE(146629), t235038, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// crane 136838
Value w16659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99492 = c[0]; Value h4_99493 = c[1]; Value Q6_99494 = c[2]; Value l_99495 = c[3]; const Value t235828 = c[4]; needObject(t235828); Value z_99496 = get(t235828, NM(522), SITE(147023)); Value H7_99497 = get(t235828, NM(552), SITE(147024)); Value a2_99498 = c[5]; Value b_99499 = c[6]; 
const Value t235829 = k_99492; needObject(t235829); Value L5_99500 = get(t235829, NM(207), SITE(147025)); Value F6_99501 = get(t235829, NM(514), SITE(147026)); Value pt_99502 = get(t235829, NM(3444), SITE(147027)); Value band7_99503 = get(t235829, NM(417), SITE(147028)); Value sc_99504 = get(t235829, NM(1254), SITE(147029)); Value o_99505 = Value(function(w16660, "o", 1, {Q6_99494, z_99496, self}, 2)); Value st6_99506 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at19_99507 = Value(function(w16661, "at19", 3, {pt_99502}, 2)); Value m3_99508 = ({ const Value t235830 = l_99495; ({ const Value t235831[] = {Value(function(w16662, "", 1, {h4_99493}, 2))}; invoke(t235830, NM(70), SITE(147030), t235831, uint32_t(1)); }); });
if (less(lengthOf(m3_99508, SITE(147031)), Value(2.0), 0)) {
return undefined;
}
double e_99509 = (less(H7_99497, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t235832[] = {m3_99508, Value(function(w16663, "", 1, {o_99505, Value(e_99509)}, 2)), Value((num(H7_99497) - e_99509)), Value(function(w16664, "", 1, {o_99505, Value(e_99509)}, 2)), add(H7_99497, Value(e_99509)), st6_99506, get(self, NM(3449), SITE(147032))}; call(band7_99503, undefined, t235832, uint32_t(7)); });
(void)({ const Value t235833[] = {m3_99508, Value(function(w16665, "", 1, {o_99505, Value(e_99509)}, 2)), Value((num(H7_99497) - e_99509)), Value(function(w16666, "", 1, {o_99505, Value(e_99509)}, 2)), add(H7_99497, Value(e_99509)), st6_99506, get(self, NM(3449), SITE(147033))}; call(band7_99503, undefined, t235833, uint32_t(7)); });
(void)({ const Value t235834[] = {m3_99508, Value(function(w16667, "", 1, {o_99505, Value(e_99509)}, 2)), Value((num(H7_99497) - e_99509)), Value(function(w16668, "", 1, {o_99505, Value(e_99509)}, 2)), Value((num(H7_99497) - e_99509)), ({ const Value t235835[] = {st6_99506, Value(0.5)}; call(G.dim12_4489, undefined, t235835, uint32_t(2)); }), get(self, NM(3449), SITE(147034))}; call(band7_99503, undefined, t235834, uint32_t(7)); });
{ double s2_99521 = (std::ceil((num(a2_99498) / 64.0)) * 64.0);
for (; less(Value(s2_99521), b_99499, 0); (void)(s2_99521 = (s2_99521 + 64.0))) {
if ((({ double t235837 = s2_99521; less(Value(t235837), add(get(h4_99493, NM(60), SITE(147035)), Value(26.0)), 1); }) && ({ double t235838 = s2_99521; (t235838 < (num(get(h4_99493, NM(129), SITE(147036))) - 26.0)); }))) {
(void)({ const Value t235839 = sc_99504; ({ const Value t235840[] = {L5_99500, ({ const Value t235841[] = {Value(s2_99521)}; call(F6_99501, undefined, t235841, uint32_t(1)); }), at19_99507, ({ const Value t235842[] = {({ const Value t235843[] = {Value(s2_99521)}; call(F6_99501, undefined, t235843, uint32_t(1)); })}; call(o_99505, undefined, t235842, uint32_t(1)); }), Value((e_99509 * 1.5)), H7_99497, Value((e_99509 * 1.5)), st6_99506, Value((-0.4)), get(self, NM(3449), SITE(147037))}; invoke(t235839, NM(766), SITE(147038), t235840, uint32_t(10)); }); });
}
} }
{ double i_99522 = std::floor((num(a2_99498) / 230.0));
for (; less(Value(((i_99522 + 0.5) * 230.0)), b_99499, 0); (i_99522 = (i_99522 + 1.0))) {
{
double s2_99523 = ({ double t235846 = ((i_99522 + 0.5) * 230.0); (t235846 + (74.0 * std::sin((num(({ const Value t235845[] = {get(Q6_99494, NM(516), SITE(147039)), Value(7670.0), Value(double(i32(num(z_99496)) | i32(0.0))), Value(i_99522)}; call(G.hash_268, undefined, t235845, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_99523), a2_99498, 0) || less(Value(s2_99523), b_99499, 3)) || less(Value(s2_99523), add(get(h4_99493, NM(60), SITE(147040)), Value(30.0)), 0)) || (s2_99523 > (num(get(h4_99493, NM(129), SITE(147041))) - 30.0)))) {
continue;
}
Value p_99524 = ({ const Value t235847[] = {Value(s2_99523)}; call(F6_99501, undefined, t235847, uint32_t(1)); }); double dn_99525 = (num(H7_99497) * (0.35 + (0.3 * num(({ const Value t235848[] = {get(Q6_99494, NM(516), SITE(147042)), Value(7671.0), Value(i_99522)}; call(G.hash_268, undefined, t235848, uint32_t(3)); })))));
(void)({ const Value t235849 = sc_99504; ({ const Value t235850[] = {L5_99500, p_99524, at19_99507, ({ const Value t235851[] = {p_99524}; call(o_99505, undefined, t235851, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H7_99497) - 1.4)), get(self, NM(3449), SITE(147043))}; invoke(t235849, NM(766), SITE(147044), t235850, uint32_t(10)); }); });
for (Walk t235852(listed({Value((-2.0)), Value(2.0)})); t235852.next();) { Value q2_99526 = t235852.now();
(void)({ const Value t235853 = sc_99504; ({ const Value t235854[] = {L5_99500, p_99524, at19_99507, add(({ const Value t235855[] = {p_99524}; call(o_99505, undefined, t235855, uint32_t(1)); }), q2_99526), Value(0.16), Value(dn_99525), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H7_99497) - 1.4) - dn_99525)), get(self, NM(3449), SITE(147045))}; invoke(t235853, NM(766), SITE(147046), t235854, uint32_t(10)); }); });
}
(void)({ const Value t235856 = sc_99504; ({ const Value t235857[] = {L5_99500, p_99524, at19_99507, ({ const Value t235858[] = {p_99524}; call(o_99505, undefined, t235858, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t235859 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t235859, Jmod(std::fabs(i_99522), 3.0)); }), Value(((num(H7_99497) - 4.2) - dn_99525)), get(self, NM(3449), SITE(147047))}; invoke(t235856, NM(766), SITE(147048), t235857, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 136843
Value w16665(const Call& c) { (void)c;   const Value o_99505 = c.fn->held_()[0]; const double e_99509 = num(c.fn->held_()[1]);  Value f3_99517 = c[0]; 
return add(({ const Value t235865[] = {f3_99517}; call(o_99505, undefined, t235865, uint32_t(1)); }), Value(e_99509));
}
// X 137192
double f16743(Value x_99867, double w_99847, double q2_99845) { 
return ((num(x_99867) - (w_99847 / 2.0)) / q2_99845);
}
// function 137289
Value w16751(const Call& c) { (void)c;     Value e_99916 = c[0]; 
return Value(({ Value t236489 = get(get(e_99916, NM(473), SITE(147631)), NM(7), SITE(147632)); !equal(t236489, ({ 0.0; undefined; })); }));
}
// constructor 137316
Value w16759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99960 = c[0]; Value id_99961 = c[1]; Value q2_99962 = c[2]; 
(void)({ const Value t236507[] = {M7_99960, id_99961, q2_99962}; superCall(self, c.fn, t236507, uint32_t(3), fresh); });
(void)({ const double t236508 = (G.SHEET2_4487 / 2.0); set(self, NM(3454), Value(t236508), SITE(147653)); t236508; });
return self;
}
// ease7 138830
Value w16850(const Call& c) { Globals& G = *now_; (void)c;     Value x_100242 = c[0]; 
(void)(x_100242 = ({ const Value t236914[] = {x_100242}; call(G.clamp13_4553, undefined, t236914, uint32_t(1)); }));
return Value(({ double t236916 = ({ Value t236915 = x_100242; (num(t236915) * num(x_100242)); }); (t236916 * (3.0 - (2.0 * num(x_100242)))); }));
}
// one9 139577
Value w16882(const Call& c) { (void)c;     Value k_100399 = c[0]; Value wait_100400 = c[1]; Value v_100401 = c[2]; Value t237307 = c[3]; if (t237307.undef()) t237307 = Value(object()); Value o_100402 = t237307; 
return ({ Obj* t237308 = object(4); t237308->put(NM(152), k_100399); t237308->put(NM(859), wait_100400); t237308->put(NM(296), v_100401); copyInto(t237308, o_100402); Value{t237308}; });
}
// constructor 141153
Value w16942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100573 = c[0]; Value world_100574 = c[1]; Value track3_100575 = c[2]; Value stamps_100576 = c[3]; Value s2_100577 = c[4]; 
(void)({ const Value t237740 = made(SHAPE(2311), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1734), t237740, SITE(148533)); t237740; });
(void)({ const Value t237741 = gl_100573; set(self, NM(537), t237741, SITE(148534)); t237741; });
(void)({ const Value t237742 = world_100574; set(self, NM(4), t237742, SITE(148535)); t237742; });
(void)({ const Value t237743 = track3_100575; set(self, NM(174), t237743, SITE(148536)); t237743; });
(void)({ const Value t237744 = stamps_100576; set(self, NM(268), t237744, SITE(148537)); t237744; });
(void)({ const Value t237745 = stamps_100576; ({ const Value t237746[] = {s2_100577, Value(function(w16943, "", 1, {stamps_100576}, 2))}; invoke(t237745, NM(1937), SITE(148538), t237746, uint32_t(2)); }); });
(void)({ const Value t237748 = ({ const Value t237747 = get(stamps_100576, NM(104), SITE(148539)); set(self, NM(3404), t237747, SITE(148540)); t237747; }); set(self, NM(104), t237748, SITE(148541)); t237748; });
(void)({ const Value t237749 = get(get(self, NM(104), SITE(148542)), NM(271), SITE(148543)); set(self, NM(271), t237749, SITE(148544)); t237749; });
(void)({ const Value t237751 = world_100574; Value t237750 = get(t237751, NM(518), SITE(148545)); if (!truthy(t237750)) { t237750 = get(self, NM(271), SITE(148547)); set(t237751, NM(518), t237750, SITE(148546)); } t237750; });
(void)({ const Value t237752 = get(world_100574, NM(576), SITE(148548)); set(self, NM(560), t237752, SITE(148549)); t237752; });
(void)({ const double t237753 = 9000000000.0; set(self, NM(440), Value(t237753), SITE(148550)); t237753; });
(void)({ const Value t237754 = construct(global(NM(653), SITE(148551)), nullptr, uint32_t(0)); set(self, NM(450), t237754, SITE(148552)); t237754; });
(void)({ const Value t237755 = construct(global(NM(653), SITE(148553)), nullptr, uint32_t(0)); set(self, NM(62), t237755, SITE(148554)); t237755; });
(void)({ const Value t237756 = construct(global(NM(653), SITE(148555)), nullptr, uint32_t(0)); set(self, NM(53), t237756, SITE(148556)); t237756; });
(void)({ const Value t237757 = Value(array()); set(self, NM(1912), t237757, SITE(148557)); t237757; });
(void)({ const double t237758 = 0.0; set(self, NM(559), Value(t237758), SITE(148558)); t237758; });
(void)({ const double t237759 = 0.0; set(self, NM(93), Value(t237759), SITE(148559)); t237759; });
(void)({ const Value t237760 = construct(global(NM(653), SITE(148560)), nullptr, uint32_t(0)); set(self, NM(696), t237760, SITE(148561)); t237760; });
(void)({ const Value t237763 = (truthy(({ const Value t237762 = get(world_100574, NM(457), SITE(148562)); truthy(t237762) ? t237762 : Value(equal(get(get(world_100574, NM(104), SITE(148563)), NM(80), SITE(148564)), TX(191))); })) ? null : ({ const Value t237761[] = {self}; construct(G.Rails_4340, t237761, uint32_t(1)); })); set(self, NM(342), t237763, SITE(148565)); t237763; });
(void)({ const Value t237767 = ({ const Value t237765 = stamps_100576; Value t237764 = get(t237765, NM(1064), SITE(148566)); if (!truthy(t237764)) { t237764 = ({ const Value t237766[] = {gl_100573, stamps_100576}; construct(G.Close2_4485, t237766, uint32_t(2)); }); set(t237765, NM(1064), t237764, SITE(148567)); } t237764; }); set(self, NM(1064), t237767, SITE(148568)); t237767; });
(void)({ const Value t237771 = ((equal(get(get(world_100574, NM(104), SITE(148571)), NM(80), SITE(148572)), TX(191)) && !truthy(get(world_100574, NM(457), SITE(148573)))) ? ({ const Value t237769 = stamps_100576; Value t237768 = get(t237769, NM(548), SITE(148569)); if (!truthy(t237768)) { t237768 = ({ const Value t237770[] = {gl_100573, world_100574, stamps_100576}; construct(G.Moon_4506, t237770, uint32_t(3)); }); set(t237769, NM(548), t237768, SITE(148570)); } t237768; }) : null); set(self, NM(548), t237771, SITE(148574)); t237771; });
if (truthy(({ const Value t237772 = get(world_100574, NM(457), SITE(148575)); truthy(t237772) ? t237772 : get(world_100574, NM(1933), SITE(148576)); }))) {
{
Value who3_100579 = ({ const Value t237777 = (truthy(get(world_100574, NM(457), SITE(148579))) ? ({ Value t237774; t237774 = ({ const Value t237775 = get(world_100574, NM(1903), SITE(148577)); if (t237775.none()) goto L237773; get(t237775, NM(579), SITE(148578)); }); L237773: t237774; }) : ({ const Value t237776[] = {world_100574}; call(G.folkOf_4661, undefined, t237776, uint32_t(1)); })); truthy(t237777) ? t237777 : null; });
if (truthy(({ const Value t237778 = get(stamps_100576, NM(3475), SITE(148580)); !truthy(t237778) ? t237778 : Value(!equal(get(stamps_100576, NM(3476), SITE(148581)), who3_100579)); }))) {
{
(void)({ const Value t237779 = gl_100573; ({ const Value t237780[] = {get(stamps_100576, NM(3475), SITE(148582))}; invoke(t237779, NM(1144), SITE(148583), t237780, uint32_t(1)); }); });
(void)({ const Value t237781 = null; set(stamps_100576, NM(3475), t237781, SITE(148584)); t237781; });
}
}
(void)({ const Value t237782 = who3_100579; set(stamps_100576, NM(3476), t237782, SITE(148585)); t237782; });
(void)({ const Value t237786 = ({ const Value t237784 = stamps_100576; Value t237783 = get(t237784, NM(3475), SITE(148586)); if (!truthy(t237783)) { t237783 = ({ const Value t237785 = Value(function(w16944, "", 0, {who3_100579, gl_100573}, 2)); call(t237785, undefined, nullptr, uint32_t(0)); }); set(t237784, NM(3475), t237783, SITE(148587)); } t237783; }); set(self, NM(3475), t237786, SITE(148588)); t237786; });
}
}
return self;
}
// dry 141234
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100590 = c[0]; 
return (truthy(get(self, NM(548), SITE(148668))) ? q2_100590 : ({ const Value t237851[] = {q2_100590, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t237852[] = {get(self, NM(4), SITE(148666)), get(self, NM(560), SITE(148667))}; call(G.dryOf_4190, undefined, t237852, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4711, undefined, t237851, uint32_t(3)); }));
}
// function 142129
Value w17090(const Call& c) { (void)c;   const Value X2_101398 = c.fn->held_()[0]; const Value r4_101399 = c.fn->held_()[1];  Value q2_101400 = c[0]; 
return Value((less(X2_101398, Value(((num(get(q2_101400, NM(103), SITE(150066))) - num(r4_101399)) - 20.0)), 1) && less(X2_101398, add(add(get(q2_101400, NM(101), SITE(150067)), r4_101399), Value(20.0)), 0)));
}
// function 142893
Value w17224(const Call& c) { (void)c;   const Value i_102121 = c.fn->held_()[0];  Value K2_102167 = c[0]; 
(void)f1264(K2_102167, get(i_102121, NM(532), SITE(151857)), 0.0, undefined, undefined);
return undefined;
}
// beside 143149
Value w17243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102279 = c[0]; Value out10_102280 = c[1]; Value ground9_102281 = c[2]; 
Value c2_102282 = get(i_102279, NM(778), SITE(152025)); Value q2_102283 = get(i_102279, NM(779), SITE(152026)); Value n3_102284 = ({ const Value t241424[] = {Value(std::ceil((({ Value t241425 = get(c2_102282, NM(322), SITE(152027)); (num(t241425) - num(get(c2_102282, NM(321), SITE(152028)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t241424, uint32_t(3)); }); Value V5_102285 = Value(array()); Value at19_102286 = Value(function(w17244, "at19", 1, {n3_102284, c2_102282, i_102279, out10_102280, q2_102283, ground9_102281, self}, 2));
Value a2_102287 = ({ const Value t241426[] = {Value(0.0)}; call(at19_102286, undefined, t241426, uint32_t(1)); });
{ double e_102296 = 1.0;
for (; less(Value(e_102296), n3_102284, 2); (e_102296 = (e_102296 + 1.0))) {
{
Value b_102297 = ({ const Value t241428[] = {Value(e_102296)}; call(at19_102286, undefined, t241428, uint32_t(1)); });
(void)({ const Value t241429 = V5_102285; ({ const Value t241430[] = {element(a2_102287, 0.0), ({ Value t241431 = element(a2_102287, 1.0); add(t241431, get(c2_102282, NM(368), SITE(152029))); }), element(a2_102287, 2.0), element(a2_102287, 3.0), Value(1.0), element(b_102297, 0.0), ({ Value t241432 = element(b_102297, 1.0); add(t241432, get(c2_102282, NM(368), SITE(152030))); }), element(b_102297, 2.0), element(b_102297, 3.0), Value(1.0), element(b_102297, 0.0), ({ Value t241433 = element(b_102297, 1.0); add(t241433, get(c2_102282, NM(369), SITE(152031))); }), element(b_102297, 2.0), element(b_102297, 3.0), Value(0.0), element(a2_102287, 0.0), ({ Value t241434 = element(a2_102287, 1.0); add(t241434, get(c2_102282, NM(368), SITE(152032))); }), element(a2_102287, 2.0), element(a2_102287, 3.0), Value(1.0), element(b_102297, 0.0), ({ Value t241435 = element(b_102297, 1.0); add(t241435, get(c2_102282, NM(369), SITE(152033))); }), element(b_102297, 2.0), element(b_102297, 3.0), Value(0.0), element(a2_102287, 0.0), ({ Value t241436 = element(a2_102287, 1.0); add(t241436, get(c2_102282, NM(369), SITE(152034))); }), element(a2_102287, 2.0), element(a2_102287, 3.0), Value(0.0)}; invoke(t241429, NM(2), SITE(152035), t241430, uint32_t(30)); }); });
(void)(a2_102287 = b_102297);
}
} }
(void)({ const Value t241440 = ({ const Value t241437 = get(self, NM(537), SITE(152036)); ({ const Value t241438[] = {TX(2618), ({ const Value t241439[] = {V5_102285}; construct(global(NM(205), SITE(152037)), t241439, uint32_t(1)); })}; invoke(t241437, NM(1890), SITE(152038), t241438, uint32_t(2)); }); }); set(i_102279, NM(302), t241440, SITE(152039)); t241440; });
return undefined;
}
// function 143340
Value w17274(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102560 = c.fn->held_()[0]; const Value sg_102589 = c.fn->held_()[1]; const Value out10_102561 = c.fn->held_()[2]; const Value off3_102567 = c.fn->held_()[3];  Value m3_102592 = c[0]; Value b_102593 = c[1]; 
Value p_102594 = ({ const Value t241882 = self; ({ const Value t241883[] = {Value(({ Value t241884 = add(get(i_102560, NM(481), SITE(152448)), Value(25.0)); (num(t241884) - (num(sg_102589) * num(m3_102592))); })), out10_102561}; invoke(t241882, NM(178), SITE(152449), t241883, uint32_t(2)); }); }); Value o_102595 = ({ const Value t241885[] = {p_102594, ({ Value t241886 = f17271(p_102594, i_102560, off3_102567); add(t241886, Value((num(sg_102589) * num(b_102593)))); })}; call(G.lay3_4171, undefined, t241885, uint32_t(2)); });
return listed({({ Value t241887 = get(p_102594, NM(7), SITE(152450)); add(t241887, element(o_102595, 0.0)); }), Value(({ Value t241888 = get(p_102594, NM(552), SITE(152451)); (num(t241888) - num(get(out10_102561, NM(8), SITE(152452)))); })), ({ Value t241889 = get(p_102594, NM(522), SITE(152453)); add(t241889, element(o_102595, 1.0)); })});
}
// one11 143546
Value w17298(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102707 = c.fn->held_()[1]; const Value c2_102701 = c.fn->held_()[2]; const Value W9_102703 = c.fn->held_()[3]; const Value H7_102704 = c.fn->held_()[4]; const Value q2_102700 = c.fn->held_()[5]; const Value F6_102705 = c.fn->held_()[6]; const Value a2_102702 = c.fn->held_()[7]; const double low9_102708 = num(c.fn->held_()[8]); Box* r4_102709 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102721 = c[0]; 
Value was_102722 = get(kind3_102711->v, NM(1164), SITE(152859));
(void)({ const bool t242237 = true; set(kind3_102711->v, NM(1164), Value(t242237), SITE(152860)); t242237; });
(void)({ const double t242238 = 0.0; set(get(stay_102707, NM(100), SITE(152861)), NM(82), Value(t242238), SITE(152862)); t242238; });
(void)({ const Value t242239 = c2_102701; invoke(t242239, NM(35), SITE(152863), nullptr, uint32_t(0)); });
{ Finally fin_242240([&] {
(void)({ const Value t242241 = c2_102701; invoke(t242241, NM(40), SITE(152864), nullptr, uint32_t(0)); });
(void)({ const Value t242242 = was_102722; set(kind3_102711->v, NM(1164), t242242, SITE(152865)); t242242; });
});
{
(void)({ const Value t242243 = c2_102701; ({ const Value t242244[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242243, NM(118), SITE(152866), t242244, uint32_t(6)); }); });
if (truthy(dry6_102721)) {
{
(void)({ const Value t242245 = c2_102701; invoke(t242245, NM(119), SITE(152867), nullptr, uint32_t(0)); });
(void)({ const Value t242246 = c2_102701; ({ const Value t242247[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242246, NM(120), SITE(152868), t242247, uint32_t(4)); }); });
(void)({ const Value t242248 = c2_102701; invoke(t242248, NM(121), SITE(152869), nullptr, uint32_t(0)); });
}
}
(void)(r4_102709->v = ({ Value t242254 = made(SHAPE(2235), {Value(0.0), Value(0.0), W9_102703, H7_102704}); Value t242255 = get(self, NM(4), SITE(152870)); f2281(c2_102701, t242254, t242255, ({ Obj* t242249 = object(14); copyInto(t242249, get(q2_102700, NM(268), SITE(152871))); t242249->put(NM(507), ({ const Value t242250 = self; const Value t242252 = get(t242250, NM(2227), SITE(152872)); const Value t242253 = add(t242252, Value(0.2)); set(t242250, NM(2227), t242253, SITE(152873)); t242253; })); t242249->put(NM(1460), null); t242249->put(NM(81), Value(0.5)); t242249->put(NM(188), Value((num(F6_102705) / 30.0))); t242249->put(NM(1461), Value(1.0)); t242249->put(NM(450), Value(0.0)); t242249->put(NM(256), Value(0.0)); t242249->put(NM(442), Value(0.0)); t242249->put(NM(545), a2_102702); t242249->put(NM(382), TX(1721)); t242249->put(NM(433), Value(low9_102708)); t242249->put(NM(15), Value(true)); t242249->put(NM(1132), stay_102707); Value{t242249}; })); }));
}
}
return undefined;
}
// tri 145425
Value w17386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103086 = c[0]; Value n3_103087 = c[1]; Value col_103088 = c[2]; Value uv_103089 = c[3]; 
Value N8_103090 = ({ const Value t243150[] = {({ const Value t243151[] = {element(n3_103087, 0.0), element(n3_103087, 1.0)}; call(G.add10_4770, undefined, t243151, uint32_t(2)); }), element(n3_103087, 2.0)}; call(G.add10_4770, undefined, t243150, uint32_t(2)); }); Value l_103091 = (less(({ const Value t243152[] = {({ const Value t243153[] = {({ const Value t243154[] = {element(p_103086, 1.0), element(p_103086, 0.0)}; call(G.sub2_4771, undefined, t243154, uint32_t(2)); }), ({ const Value t243155[] = {element(p_103086, 2.0), element(p_103086, 0.0)}; call(G.sub2_4771, undefined, t243155, uint32_t(2)); })}; call(G.cross5_4773, undefined, t243153, uint32_t(2)); }), N8_103090}; call(G.dot3_4772, undefined, t243152, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t243156(l_103091); t243156.next();) { Value i_103092 = t243156.now();
(void)({ const Value t243157 = get(self, NM(100), SITE(153668)); ({ const Value t243158[] = {listed({element(p_103086, i_103092), ({ const Value t243159[] = {element(n3_103087, i_103092)}; call(G.unit3_4774, undefined, t243159, uint32_t(1)); }), (truthy(uv_103089) ? element(uv_103089, i_103092) : (equal(col_103088, TX(120)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3565), SITE(153669)), col_103088))), Value((equal(col_103088, TX(120)) ? 1.0 : 0.0))})}; invoke(t243157, NM(2), SITE(153670), t243158, uint32_t(1)); }); });
}
return undefined;
}
// carries 145666
Value w17436(const Call& c) { Globals& G = *now_; (void)c;     Value o_103301 = c[0]; Value land3_103302 = c[1]; 
return (truthy(({ const Value t243449 = ({ const Value t243447 = ({ const Value t243446 = ({ const bool t243445 = (!equal(get(o_103301, NM(152), SITE(153801)), TX(1618)) || !equal(land3_103302, TX(527))); t243445 ? Value(t243445) : get(o_103301, NM(172), SITE(153802)); }); truthy(t243446) ? t243446 : get(o_103301, NM(442), SITE(153803)); }); truthy(t243447) ? t243447 : get(o_103301, NM(1693), SITE(153804)); }); truthy(t243449) ? t243449 : Value(({ Value t243448 = get(o_103301, NM(80), SITE(153805)); equal(t243448, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_103301, NM(297), SITE(153800))) ? TX(88) : ({ const Value t243444[] = {Value(std::fabs(num(get(o_103301, NM(80), SITE(153799)))))}; call(G.hauls_398, undefined, t243444, uint32_t(1)); })));
}
// constructor 148476
Value w17680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247018 = ({ const Value t247017[] = {Value(60000.0)}; construct(global(NM(205), SITE(157089)), t247017, uint32_t(1)); }); set(self, NM(60), t247018, SITE(157090)); t247018; });
(void)({ const double t247019 = 0.0; set(self, NM(126), Value(t247019), SITE(157091)); t247019; });
(void)({ const Value t247020 = construct(global(NM(653), SITE(157092)), nullptr, uint32_t(0)); set(self, NM(211), t247020, SITE(157093)); t247020; });
return self;
}
// function 148564
Value w17692(const Call& c) { (void)c;   const double X_104711 = num(c.fn->held_()[0]);  Value i_104712 = c[0]; 
return Value(((X_104711 > (num(get(i_104712, NM(103), SITE(157187))) - 4.0)) && less(Value(X_104711), add(get(i_104712, NM(101), SITE(157188)), Value(4.0)), 0)));
}
// wall6 148685
Value f17700(Value h4_104752, double lo_104753, Value hi_104754, double u0_104755, double u1_104756, double near14_104745, Value X_104739, Value Y_104740, Value x_104737, Value F6_104741, Value R6_104738) { Globals& G = *now_; if (missing(u0_104755)) u0_104755 = 0.0; if (missing(u1_104756)) u1_104756 = 1.0; 
double d1_104757 = f17698(element(h4_104752, 0.0), R6_104738); double d0_104758 = Jmax(near14_104745, f17698(element(h4_104752, 1.0), R6_104738));
if ((d1_104757 <= (d0_104758 + 0.2))) {
return undefined;
}
Value p_104759 = ({ const Value t247286[] = {Value(d0_104758), Value(d1_104757), Value(u0_104755)}; call(G.mix3_265, undefined, t247286, uint32_t(3)); }); Value q2_104760 = ({ const Value t247287[] = {Value(d0_104758), Value(d1_104757), Value(u1_104756)}; call(G.mix3_265, undefined, t247287, uint32_t(3)); }); Value Z7_104761 = ({ Value t247288 = f17699(element(h4_104752, 2.0), R6_104738); add(t247288, Value((num(element(h4_104752, 2.0)) * 6.4))); }); Value x02_104762 = ({ const Value t247289[] = {Z7_104761, p_104759}; call(X_104739, undefined, t247289, uint32_t(2)); }); Value x12_104763 = ({ const Value t247290[] = {Z7_104761, q2_104760}; call(X_104739, undefined, t247290, uint32_t(2)); }); Value y02_104764 = ({ const Value t247291[] = {p_104759}; call(Y_104740, undefined, t247291, uint32_t(1)); }); Value y12_104765 = ({ const Value t247292[] = {q2_104760}; call(Y_104740, undefined, t247292, uint32_t(1)); });
(void)({ const Value t247293 = x_104737; ({ const Value t247294[] = {x02_104762, add(y02_104764, Value(((lo_104753 * num(F6_104741)) / num(p_104759))))}; invoke(t247293, NM(326), SITE(157257), t247294, uint32_t(2)); }); });
(void)({ const Value t247295 = x_104737; ({ const Value t247296[] = {x12_104763, add(y12_104765, Value(((lo_104753 * num(F6_104741)) / num(q2_104760))))}; invoke(t247295, NM(276), SITE(157258), t247296, uint32_t(2)); }); });
(void)({ const Value t247297 = x_104737; ({ const Value t247298[] = {x12_104763, add(y12_104765, Value(((num(hi_104754) * num(F6_104741)) / num(q2_104760))))}; invoke(t247297, NM(276), SITE(157259), t247298, uint32_t(2)); }); });
(void)({ const Value t247299 = x_104737; ({ const Value t247300[] = {x02_104762, add(y02_104764, Value(((num(hi_104754) * num(F6_104741)) / num(p_104759))))}; invoke(t247299, NM(276), SITE(157260), t247300, uint32_t(2)); }); });
(void)({ const Value t247301 = x_104737; invoke(t247301, NM(277), SITE(157261), nullptr, uint32_t(0)); });
return undefined;
}
// snowy 149110
Value w17723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104831 = c[0]; Value L5_104832 = c[1]; Value here3_104833 = c[2]; 
Value W9_104834 = (equal(get(get(get(self, NM(4), SITE(157412)), NM(104), SITE(157413)), NM(80), SITE(157414)), TX(191)) ? Value(0.0) : ({ const Value t247454 = get(K2_104831, NM(559), SITE(157411)); truthy(t247454) ? t247454 : Value(0.0); }));
if (less(W9_104834, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104835 = ({ const Value t247455 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t247456[] = {Value(function(w17724, "", 2, {here3_104833}, 2))}; invoke(t247455, NM(16), SITE(157415), t247456, uint32_t(1)); }); }); Value a2_104836 = ({ const Value t247457 = K2_104831; ({ const Value t247458[] = {get(L5_104832, NM(104), SITE(157416)), S44_104835, Value(({ double t247460 = (0.22 + (0.16 * num(({ const Value t247459 = get(L5_104832, NM(548), SITE(157417)); truthy(t247459) ? t247459 : Value(0.0); })))); (t247460 + (0.62 * num(get(L5_104832, NM(502), SITE(157418))))); }))}; invoke(t247457, NM(480), SITE(157419), t247458, uint32_t(3)); }); }); Value b_104837 = ({ const Value t247461 = K2_104831; ({ const Value t247462[] = {get(L5_104832, NM(13), SITE(157420)), get(L5_104832, NM(506), SITE(157421)), Value(0.6)}; invoke(t247461, NM(480), SITE(157422), t247462, uint32_t(3)); }); });
return ({ Arr* t247463 = array(2); spread(t247463, ({ const Value t247466 = ({ const Value t247464 = K2_104831; ({ const Value t247465[] = {a2_104836, b_104837, Value((0.34 * (1.0 - num(get(L5_104832, NM(502), SITE(157423))))))}; invoke(t247464, NM(480), SITE(157424), t247465, uint32_t(3)); }); }); ({ const Value t247467[] = {Value(function(w17725, "", 1, {}, 2))}; invoke(t247466, NM(16), SITE(157425), t247467, uint32_t(1)); }); })); t247463->push(Value(Jmin(1.0, num(W9_104834)))); Value{t247463}; });
}
// function 150617
Value w17881(const Call& c) { (void)c;     Value g_105823 = c[0]; 
return get(g_105823, NM(150), SITE(160041));
}
// seen 150855
Value w17897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105931 = c[0]; Value w_105932 = c[1]; 
Value p_105933 = get(self, NM(124), SITE(160252)); Value q2_105934 = get(self, NM(779), SITE(160253));
if (less(({ const Value t250622 = p_105933; ({ const Value t250623[] = {u_105931, w_105932}; invoke(t250622, NM(647), SITE(160254), t250623, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t250624 = p_105933; ({ const Value t250625[] = {u_105931, w_105932}; invoke(t250624, NM(428), SITE(160255), t250625, uint32_t(2)); }); });
Value x_105935 = ({ Value t250627 = get(q2_105934, NM(58), SITE(160256)); add(t250627, Value(({ Value t250626 = get(p_105933, NM(481), SITE(160257)); (num(t250626) * num(get(q2_105934, NM(152), SITE(160258)))); }))); }); Value y_105936 = get(p_105933, NM(485), SITE(160259));
return Value((((less(x_105935, Value((-40.0)), 1) && less(x_105935, add(get(q2_105934, NM(4), SITE(160260)), Value(40.0)), 0)) && ({ double t250628 = (num(y_105936) * num(get(q2_105934, NM(152), SITE(160261)))); less(Value(t250628), add(get(q2_105934, NM(868), SITE(160262)), Value(30.0)), 0); })) && less(y_105936, Value((num(({ const Value t250629 = p_105933; ({ const Value t250630[] = {get(p_105933, NM(481), SITE(160263)), Value(0.0)}; invoke(t250629, NM(159), SITE(160264), t250630, uint32_t(2)); }); })) - 1.0)), 1)));
}
// function 151499
Value w17939(const Call& c) { (void)c;     Value q2_106243 = c[0]; 
return Value(({ Value t251171 = get(q2_106243, NM(1245), SITE(160708)); less(t251171, get(q2_106243, NM(1093), SITE(160709)), 3); }));
}
// hole 153750
Value w18085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107194 = c[0]; Value ox_107195 = c[1]; Value y_107196 = c[2]; Value k_107197 = c[3]; 
Value q2_107198 = get(self, NM(1082), SITE(163032));
for (Walk t254026(get(q2_107198, NM(117), SITE(163033))); t254026.next();) { Value p_107199 = t254026.now();
(void)({ const Value t254027 = x_107194; ({ const Value t254028[] = {add(ox_107195, Value((num(element(p_107199, 0.0)) * num(k_107197)))), Value((num(y_107196) - (num(element(p_107199, 1.0)) * num(k_107197))))}; invoke(t254027, NM(276), SITE(163034), t254028, uint32_t(2)); }); });
}
{ Value i_107200 = lengthOf(get(q2_107198, NM(61), SITE(163035)), SITE(163036));
for (; truthy(({ const double t254030 = num(i_107200); i_107200 = Value((t254030 - 1.0)); t254030; })); ) {
(void)({ const Value t254031 = x_107194; ({ const Value t254032[] = {add(ox_107195, Value((num(element(({ Value t254033 = get(q2_107198, NM(61), SITE(163037)); element(t254033, i_107200); }), 0.0)) * num(k_107197)))), Value((num(y_107196) - (num(element(({ Value t254034 = get(q2_107198, NM(61), SITE(163038)); element(t254034, i_107200); }), 1.0)) * num(k_107197))))}; invoke(t254031, NM(276), SITE(163039), t254032, uint32_t(2)); }); });
} }
(void)({ const Value t254035 = x_107194; invoke(t254035, NM(277), SITE(163040), nullptr, uint32_t(0)); });
return undefined;
}
// function 154259
Value w18125(const Call& c) { (void)c;   const Value q2_107430 = c.fn->held_()[0];  Value i_107431 = c[0]; 
return ({ const Value t254744[] = {({ const Value t254745 = element(q2_107430, 1.0); ({ const Value t254746[] = {i_107431, add(i_107431, Value(2.0))}; invoke(t254745, NM(74), SITE(163613), t254746, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163612)), undefined, t254744, uint32_t(2)); });
}
// sh4 154685
Value f18152(Value v_107726, Value k_107727) { 
return ({ const Value t255481 = v_107726; ({ const Value t255482[] = {Value(function(w18153, "", 1, {k_107727}, 2))}; invoke(t255481, NM(16), SITE(164314), t255482, uint32_t(1)); }); });
}
// constructor 155314
Value w18214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108058 = c[0]; 
(void)({ const Value t256339 = ({ const Value t256338[] = {el2_108058}; construct(G.Surface_53, t256338, uint32_t(1)); }); set(self, NM(103), t256339, SITE(165137)); t256339; });
(void)({ const bool t256340 = true; set(get(self, NM(103), SITE(165138)), NM(64), Value(t256340), SITE(165139)); t256340; });
(void)({ Value t256343 = get(self, NM(103), SITE(165140)); ({ const Value t256342 = ({ const Value t256341[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t256341, uint32_t(3)); }); set(t256343, NM(721), t256342, SITE(165141)); t256342; }); });
(void)({ const Value t256344 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(2217), t256344, SITE(165142)); t256344; });
(void)({ const Value t256345 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1460), t256345, SITE(165143)); t256345; });
(void)({ const double t256346 = 0.0; set(self, NM(2450), Value(t256346), SITE(165144)); t256346; });
(void)({ const double t256347 = 0.0; set(self, NM(150), Value(t256347), SITE(165145)); t256347; });
(void)({ const Value t256348 = construct(G.Helper_4564, nullptr, uint32_t(0)); set(self, NM(1924), t256348, SITE(165146)); t256348; });
(void)({ const Value t256349 = made(SHAPE(2500), {Value(function(w18215, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(545), t256349, SITE(165147)); t256349; });
(void)({ const double t256350 = 0.0; set(self, NM(287), Value(t256350), SITE(165148)); t256350; });
return self;
}
// inPlay 156115
Value w18266(const Call& c) { (void)c;     Value cars6_108403 = c[0]; 
return ({ const Value t257633 = ({ Arr* t257632 = array(1); spread(t257632, cars6_108403); Value{t257632}; }); ({ const Value t257634[] = {Value(function(w18267, "", 1, {}, 2))}; invoke(t257633, NM(70), SITE(166463), t257634, uint32_t(1)); }); });
}
// all5 156234
Value w18306(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257792 = G.store4_5170; ({ const Value t257793[] = {TX(2866), Value(object())}; invoke(t257792, NM(75), SITE(166596), t257793, uint32_t(2)); }); });
}
// function 156442
Value w18328(const Call& c) { (void)c;   Box* id_108475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_108480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_108479 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end2_108492 = c.fn->held_()[3];  Value e_108514 = c[0]; 
if (({ Value t257928 = get(e_108514, NM(2575), SITE(166746)); !equal(t257928, id_108475->v); })) {
return undefined;
}
if ((({ Value t257929 = get(e_108514, NM(2689), SITE(166747)); (num(t257929) - num(last4_108480->v)); }) > 90.0)) {
(void)(vx_108479->v = Value(0.0));
}
(void)({ const Value t257930[] = {Value(true)}; call(end2_108492, undefined, t257930, uint32_t(1)); });
return undefined;
}
// function 156500
Value w18346(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_108556 = num(c.fn->held_()[0]); const Value inp_108554 = c.fn->held_()[1]; const Value t_108522 = c.fn->held_()[2]; const Value k_108555 = c.fn->held_()[3];   
if ((g_108556 >= 0.0)) {
(void)({ Value t258134 = get(t_108522, NM(2068), SITE(166956)); ({ const double t258133 = num(get(inp_108554, NM(114), SITE(166955))); put(t258134, Value(g_108556), Value(t258133)); t258133; }); });
} else {
{
if (((equal(k_108555, TX(4821)) && !truthy(get(t_108522, NM(2304), SITE(166957)))) && (num(get(inp_108554, NM(114), SITE(166958))) > 0.0))) {
(void)eraseName(t_108522, NM(460));
}
(void)({ const double t258135 = num(get(inp_108554, NM(114), SITE(166959))); put(t_108522, k_108555, Value(t258135)); t258135; });
}
}
(void)({ const Value t258136 = self; invoke(t258136, NM(35), SITE(166960), nullptr, uint32_t(0)); });
return undefined;
}
// slotted 158170
Value w18475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t259551 = get(self, NM(1755), SITE(168248)); truthy(t259551) ? t259551 : Value(0.0); })) * 2.1));
}
// may 159842
Value w18623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109647 = c[0]; Value t261684 = c[1]; if (t261684.undef()) t261684 = Value(0.0); Value pri_109648 = t261684; 
Value k_109649 = element(G.KIND14_5351, g_109647);
return ({ const Value t261690 = ({ const Value t261687 = ({ const Value t261685 = k_109649; !truthy(t261685) ? t261685 : element(get(self, NM(1633), SITE(170478)), g_109647); }); !truthy(t261687) ? t261687 : Value(({ Value t261686 = get(self, NM(110), SITE(170479)); less(t261686, element(k_109649, 2.0), 3); })); }); !truthy(t261690) ? t261690 : Value((less(pri_109648, Value(1.0), 1) || ({ Value t261689 = get(self, NM(174), SITE(170480)); less(t261689, ({ const Value t261688 = element(get(self, NM(698), SITE(170481)), g_109647); !t261688.none() ? t261688 : Value((-1.0)); }), 3); }))); });
}
// young2 159871
Value w18632(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109681 = truthy(c.fn->held_()[0]);  Value v2_109686 = c[0]; 
return Value((!shock_109681 && (({ Value t261839 = get(self, NM(174), SITE(170661)); (num(t261839) - num(get(v2_109686, NM(123), SITE(170662)))); }) < 1.6)));
}
// function 160228
Value w18683(const Call& c) { (void)c;     Value e_109834 = c[0]; 
return Value(({ double t262349 = (({ double t262348 = ({ Value t262345 = ({ const Value t262341 = e_109834; ({ const Value t262342[] = {TX(2057), TX(179), TX(634)}; invoke(t262341, NM(81), SITE(171157), t262342, uint32_t(3)); }); }); (num(t262345) * num(({ const Value t262343 = e_109834; ({ const Value t262344[] = {Value((-4.0)), Value(2.0)}; invoke(t262343, NM(624), SITE(171158), t262344, uint32_t(2)); }); }))); }); (t262348 * num(add(({ const Value t262346 = e_109834; ({ const Value t262347[] = {Value(60.0), Value(200.0)}; invoke(t262346, NM(652), SITE(171159), t262347, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t262349 * double(less(get(e_109834, NM(140), SITE(171160)), Value(2000.0), 0))); }));
}
// function 160262
Value w18716(const Call& c) { (void)c;     Value e_109867 = c[0]; 
return Value((({ double t262638 = ({ Value t262635 = ({ const Value t262631 = e_109867; ({ const Value t262632[] = {TX(14451), TX(608)}; invoke(t262631, NM(81), SITE(171302), t262632, uint32_t(2)); }); }); (num(t262635) * num(({ Value t262634 = get(e_109867, NM(4086), SITE(171303)); add(t262634, Value(({ double t262633 = (0.5 * num(get(e_109867, NM(502), SITE(171304)))); (t262633 * num(get(e_109867, NM(4087), SITE(171305)))); }))); }))); }); (t262638 * num(({ const Value t262636 = e_109867; ({ const Value t262637[] = {Value(60.0), Value(205.0)}; invoke(t262636, NM(652), SITE(171306), t262637, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160304
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value e_109906 = c[0]; 
return Value((({ double t262911 = ({ double t262908 = ({ double t262906 = ({ Value t262903 = ({ const Value t262899 = G.SOUTH2_5373; ({ const Value t262900[] = {get(e_109906, NM(623), SITE(171429))}; invoke(t262899, NM(443), SITE(171430), t262900, uint32_t(1)); }); }); (num(t262903) * num(({ const Value t262901 = e_109906; ({ const Value t262902[] = {TX(13078), TX(179), TX(486), TX(24), TX(1969), TX(1955)}; invoke(t262901, NM(81), SITE(171431), t262902, uint32_t(6)); }); }))); }); (t262906 * (truthy(({ const Value t262904 = e_109906; ({ const Value t262905[] = {TX(1952)}; invoke(t262904, NM(81), SITE(171432), t262905, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t262908 * num(({ Value t262907 = get(e_109906, NM(549), SITE(171433)); add(t262907, Value((0.4 * num(get(e_109906, NM(426), SITE(171434)))))); }))); }); (t262911 * num(add(Value(0.4), ({ const Value t262909 = e_109906; ({ const Value t262910[] = {Value(100.0), Value(240.0)}; invoke(t262909, NM(652), SITE(171435), t262910, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160362
Value w18808(const Call& c) { Globals& G = *now_; (void)c;     Value e_109959 = c[0]; 
return Value((({ Value t263262 = ({ Value t263260 = ({ const Value t263258[] = {e_109959, TX(14478), TX(1293), TX(14474), TX(14479)}; call(G.at16_5367, undefined, t263258, uint32_t(5)); }); add(t263260, Value((equal(get(e_109959, NM(104), SITE(171601)), TX(2601)) ? (0.5 * num(({ const Value t263259[] = {e_109959, TX(34), TX(13264), TX(1293), TX(14468)}; call(G.at16_5367, undefined, t263259, uint32_t(5)); }))) : 0.0))); }); (num(t263262) * num(({ const Value t263261[] = {e_109959, Value(1.6), Value(3.5)}; call(G.airy_5372, undefined, t263261, uint32_t(3)); }))); }) * 0.8));
}
// function 160375
Value w18820(const Call& c) { Globals& G = *now_; (void)c;     Value e_109971 = c[0]; 
return Value((({ double t263390 = ({ double t263387 = ({ Value t263384 = ({ Value t263383 = ({ const Value t263380 = e_109971; ({ const Value t263381[] = {Value(2200.0)}; invoke(t263380, NM(450), SITE(171646), t263381, uint32_t(1)); }); }); add(t263383, Value((0.3 * num(({ const Value t263382[] = {e_109971, TX(2107), TX(2108)}; call(G.at16_5367, undefined, t263382, uint32_t(3)); }))))); }); (num(t263384) * ((!equal(get(e_109971, NM(104), SITE(171647)), TX(48)) && equal(get(e_109971, NM(2136), SITE(171648)), Value(0.0))) ? 0.0 : 1.0)); }); (t263387 * num(({ const Value t263385 = e_109971; ({ const Value t263386[] = {Value(4.0), Value(10.0)}; invoke(t263385, NM(624), SITE(171649), t263386, uint32_t(2)); }); }))); }); (t263390 * num(({ const Value t263388 = e_109971; ({ const Value t263389[] = {Value(265.0), Value(112.0)}; invoke(t263388, NM(652), SITE(171650), t263389, uint32_t(2)); }); }))); }) * 0.35));
}
// function 160405
Value w18849(const Call& c) { Globals& G = *now_; (void)c;     Value e_110000 = c[0]; 
return Value(({ double t263623 = ({ Value t263621 = ({ Value t263619 = ({ Value t263617 = ({ const Value t263614[] = {e_110000, TX(2110)}; call(G.at16_5367, undefined, t263614, uint32_t(2)); }); add(t263617, ({ const Value t263615 = e_110000; ({ const Value t263616[] = {TX(12757), Value(5000.0)}; invoke(t263615, NM(2429), SITE(171756), t263616, uint32_t(2)); }); })); }); add(t263619, Value((equal(get(e_110000, NM(104), SITE(171757)), TX(49)) ? (0.4 * num(({ const Value t263618[] = {e_110000, TX(11661), TX(13074)}; call(G.at16_5367, undefined, t263618, uint32_t(3)); }))) : 0.0))); }); (num(t263621) * num(({ const Value t263620[] = {e_110000}; call(G.week_5369, undefined, t263620, uint32_t(1)); }))); }); (t263623 * num(({ const Value t263622[] = {e_110000, Value(11.0), Value(15.5)}; call(G.hours_5368, undefined, t263622, uint32_t(3)); }))); }));
}
// run6 160432
Value w18876(const Call& c) { (void)c;     Value a2_110029 = c[0]; Value b_110030 = c[1]; 
return Value(function(w18877, "", 1, {a2_110029, b_110030}, 2));
}
// function 160470
Value w18900(const Call& c) { Globals& G = *now_; (void)c;     Value e_110054 = c[0]; 
return ({ const Value t263777 = ({ const Value t263776[] = {Value(18.0), Value(21.5)}; call(G.run6_5384, undefined, t263776, uint32_t(2)); }); ({ const Value t263778[] = {e_110054}; call(t263777, undefined, t263778, uint32_t(1)); }); });
}
// function 160637
Value w19015(const Call& c) { (void)c;     Value e_110174 = c[0]; 
return Value((({ double t264575 = ({ Value t264572 = ({ Value t264569 = get(e_110174, NM(549), SITE(172261)); add(t264569, Value((0.6 * num(get(e_110174, NM(426), SITE(172262)))))); }); (num(t264572) * num(({ const Value t264570 = e_110174; ({ const Value t264571[] = {TX(2240), TX(14457)}; invoke(t264570, NM(81), SITE(172263), t264571, uint32_t(2)); }); }))); }); (t264575 * num(({ const Value t264573 = e_110174; ({ const Value t264574[] = {Value(70.0), Value(215.0)}; invoke(t264573, NM(652), SITE(172264), t264574, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160957
Value w19088(const Call& c) { (void)c;     Value p_110345 = c[0]; Value q2_110346 = c[1]; 
return Value(({ Value t265445 = element(q2_110346, 0.0); (num(t265445) - num(element(p_110345, 0.0))); }));
}
// function 160975
Value w19089(const Call& c) { (void)c;   const Value r4_110325 = c.fn->held_()[0]; const Value t_110327 = c.fn->held_()[1]; const double long4_110338 = num(c.fn->held_()[2]);  Value q2_110348 = c[0]; 
return Value((((!equal(q2_110348, r4_110325) && ({ Value t265446 = get(q2_110348, NM(296), SITE(172991)); equal(t265446, get(r4_110325, NM(296), SITE(172992))); })) && less(get(q2_110348, NM(126), SITE(172993)), Value(0.0), 2)) && ({ Value t265447 = get(q2_110348, NM(113), SITE(172994)); less(t265447, add(t_110327, Value(long4_110338)), 1); })));
}
// noise 161492
Value w19151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266322 = c[0]; if (t266322.undef()) t266322 = Value(object()); const Value t266323 = t266322; needObject(t266323); Value what_110602 = get(t266323, NM(603), SITE(173819)); Value t266324 = get(t266323, NM(1458), SITE(173820)); if (t266324.undef()) t266324 = Value(40.0); Value dist_110603 = t266324; Value t266325 = get(t266323, NM(987), SITE(173821)); if (t266325.undef()) t266325 = Value(0.0); Value pan3_110604 = t266325; Value t266326 = get(t266323, NM(677), SITE(173822)); if (t266326.undef()) t266326 = Value(1.0); Value level2_110605 = t266326; 
if (truthy(({ const Value t266330 = ({ const bool t266329 = (!truthy(get(self, NM(2113), SITE(173823))) || !truthy(what_110602)); t266329 ? Value(t266329) : ({ const Value t266327 = G.NOT_MINE_5412; ({ const Value t266328[] = {what_110602}; invoke(t266327, NM(84), SITE(173824), t266328, uint32_t(1)); }); }); }); truthy(t266330) ? t266330 : get(self, NM(1135), SITE(173825)); }))) {
return Value(false);
}
if (equal(what_110602, TX(12055))) {
{
(void)({ const Value t266333 = ({ const Value t266331[] = {Value(({ const double t266332 = num(level2_110605); truthy(t266332) ? t266332 : 0.0; }))}; call(G.lim5_5399, undefined, t266331, uint32_t(1)); }); set(self, NM(542), t266333, SITE(173826)); t266333; });
(void)({ const Value t266334 = get(self, NM(174), SITE(173827)); set(self, NM(3245), t266334, SITE(173828)); t266334; });
return Value(true);
}
}
if (truthy(({ const bool t266335 = equal(what_110602, TX(1968)); !t266335 ? Value(t266335) : get(self, NM(1893), SITE(173829)); }))) {
{
(void)({ const Value t266336 = get(self, NM(4128), SITE(173830)); ({ const Value t266337[] = {Value((Jmax(80.0, num(dist_110603)) / G.SOUND_5402))}; invoke(t266336, NM(1271), SITE(173831), t266337, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_110602, TX(1968))) {
{
double d_110611 = Jmax(80.0, num(dist_110603)); Value k2_110612 = ((d_110611 < 900.0) ? TX(14537) : ((d_110611 < 2600.0) ? ({ Value t266339 = listed({TX(14538), TX(14539)}); element(t266339, double(i32((num(({ const Value t266338 = self; invoke(t266338, NM(1391), SITE(173832), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t266341 = listed({TX(14539), TX(14540)}); element(t266341, double(i32((num(({ const Value t266340 = self; invoke(t266340, NM(1391), SITE(173833), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_110611 > 16000.0) || ({ Value t266343 = get(self, NM(174), SITE(173834)); less(t266343, ({ const Value t266342 = get(get(self, NM(698), SITE(173835)), NM(1271), SITE(173836)); !t266342.none() ? t266342 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t266345 = get(self, NM(698), SITE(173838)); ({ const Value t266344 = add(get(self, NM(174), SITE(173837)), Value(3.0)); set(t266345, NM(1271), t266344, SITE(173839)); t266344; }); });
(void)({ const Value t266346 = get(self, NM(4128), SITE(173840)); ({ const Value t266347[] = {Value((d_110611 / G.SOUND_5402))}; invoke(t266346, NM(1271), SITE(173841), t266347, uint32_t(1)); }); });
(void)({ const Value t266348 = self; ({ const Value t266349[] = {k2_110612, Value((d_110611 / G.SOUND_5402)), Value((1.0 - (13.0 * std::log10((d_110611 / 300.0))))), made(SHAPE(2626), {Value((num(pan3_110604) * 0.5)), ({ const Value t266350[] = {Value((d_110611 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5399, undefined, t266350, uint32_t(3)); }), Value(2.0)})}; invoke(t266348, NM(4045), SITE(173842), t266349, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_110606 = element(G.SAYS2_5409, what_110602);
if ((!truthy(q2_110606) || ({ Value t266352 = get(self, NM(174), SITE(173843)); less(t266352, ({ const Value t266351 = element(get(self, NM(698), SITE(173844)), what_110602); !t266351.none() ? t266351 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_110607 = ({ const Value t266353[] = {Value((1.15 - Jpow((num(get(self, NM(1992), SITE(173845))) / 95.0), 1.4)))}; call(G.lim5_5399, undefined, t266353, uint32_t(1)); });
if (less(by3_110607, Value(0.08), 0)) {
return Value(false);
}
Value all6_110608 = ({ const Value t266354 = element(q2_110606, 0.0); ({ const Value t266355[] = {Value(function(w19152, "", 1, {self}, 2))}; invoke(t266354, NM(206), SITE(173846), t266355, uint32_t(1)); }); }); Value L5_110609 = ({ const Value t266356 = all6_110608; ({ const Value t266357[] = {Value(function(w19153, "", 1, {all6_110608, what_110602, self}, 2))}; invoke(t266356, NM(70), SITE(173847), t266357, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110609, SITE(173848)))) {
return Value(false);
}
Value k_110610 = element(L5_110609, double(i32(({ Value t266359 = ({ const Value t266358 = self; invoke(t266358, NM(1391), SITE(173849), nullptr, uint32_t(0)); }); (num(t266359) * num(lengthOf(L5_110609, SITE(173850)))); })) | i32(0.0)));
(void)({ const Value t266362 = k_110610; put(({ const Value t266361 = self; Value t266360 = get(t266361, NM(2131), SITE(173851)); if (!truthy(t266360)) { t266360 = Value(object()); set(t266361, NM(2131), t266360, SITE(173852)); } t266360; }), what_110602, t266362); t266362; });
(void)({ Value t266367 = get(self, NM(698), SITE(173855)); ({ const Value t266366 = ({ Value t266365 = get(self, NM(174), SITE(173853)); add(t266365, Value(({ Value t266364 = element(q2_110606, 2.0); (num(t266364) * (0.8 + (0.6 * num(({ const Value t266363 = self; invoke(t266363, NM(1391), SITE(173854), nullptr, uint32_t(0)); }))))); }))); }); put(t266367, what_110602, t266366); t266366; }); });
(void)({ const Value t266368 = self; ({ const Value t266369[] = {k_110610, Value((0.05 + (0.2 * num(({ const Value t266370 = self; invoke(t266370, NM(1391), SITE(173856), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_110606, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_110603)) / 10.0)))) + (20.0 * std::log10(num(by3_110607))))), made(SHAPE(2627), {pan3_110604, dist_110603, Value((equal(what_110602, TX(12061)) ? 1.0 : 0.0)), Value(({ Value t266373 = ({ const Value t266371 = element(q2_110606, 3.0); truthy(t266371) ? t266371 : Value(1.0); }); (num(t266373) * (0.96 + (0.08 * num(({ const Value t266372 = self; invoke(t266372, NM(1391), SITE(173857), nullptr, uint32_t(0)); }))))); }))})}; invoke(t266368, NM(4045), SITE(173858), t266369, uint32_t(4)); }); });
return Value(true);
}
// function 161643
Value w19164(const Call& c) { (void)c;     Value p_110665 = c[0]; 
return Value((!equal(get(p_110665, NM(2342), SITE(174037)), TX(622)) || equal(get(p_110665, NM(152), SITE(174038)), TX(14545))));
}
// function 161904
Value w19199(const Call& c) { (void)c;   const Value c2_110763 = c.fn->held_()[0]; const Value b_110764 = c.fn->held_()[1];  Value ok2_110765 = c[0]; Value no_110766 = c[1]; 
Value p_110767 = ({ const Value t266938 = c2_110763; ({ const Value t266939[] = {({ const Value t266940 = b_110764; ({ const Value t266941[] = {Value(0.0)}; invoke(t266940, NM(74), SITE(174405), t266941, uint32_t(1)); }); }), ok2_110765, no_110766}; invoke(t266938, NM(4069), SITE(174406), t266939, uint32_t(3)); }); });
(void)({ Value t266943; t266943 = ({ const Value t266944 = p_110767; if (t266944.none()) goto L266942; const Value t266945 = get(t266944, NM(1340), SITE(174407)); if (t266945.none()) goto L266942; ({ const Value t266946[] = {ok2_110765, no_110766}; call(t266945, t266944, t266946, uint32_t(2)); }); }); L266942: t266943; });
return undefined;
}
// toEar 162023
Value w19208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110796 = c[0]; Value z_110797 = c[1]; Value who3_110798 = c[2]; 
double d_110799 = Jmax(1.0, Jhypot(num(dx_110796), num(z_110797)));
return Value((!truthy(get(self, NM(149), SITE(174598))) ? (num(dx_110796) / d_110799) : ({ double t267083 = (((-num(get(self, NM(149), SITE(174594)))) * num(z_110797)) / d_110799); (t267083 * num((truthy(who3_110798) ? ({ const Value t267081 = who3_110798; Value t267080 = get(t267081, NM(144), SITE(174595)); if (!truthy(t267080)) { t267080 = Value((less(({ const Value t267082 = self; invoke(t267082, NM(1391), SITE(174597), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t267081, NM(144), t267080, SITE(174596)); } t267080; }) : Value(1.0)))); })));
}
// G23 162597
Value f19263(Value v_111077, Value c2_111069) { 
Value g_111078 = ({ const Value t267975 = c2_111069; invoke(t267975, NM(4066), SITE(175421), nullptr, uint32_t(0)); });
(void)({ const Value t267976 = v_111077; set(get(g_111078, NM(886), SITE(175422)), NM(114), t267976, SITE(175423)); t267976; });
return g_111078;
}
// speaker 162923
Value w19333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111275 = c[0]; 
Value l_111276 = ({ const Value t268498 = global(NM(50), SITE(175817)); ({ const Value t268499[] = {get(self, NM(219), SITE(175818))}; invoke(t268498, NM(112), SITE(175819), t268499, uint32_t(1)); }); });
if (less(lengthOf(l_111276, SITE(175820)), Value(2.0), 0)) {
return element(l_111276, 0.0);
}
Value o_111277 = get(self, NM(2402), SITE(175821)); Value c2_111278 = ({ const Value t268507 = ({ Value t268501; t268501 = ({ const Value t268502 = element(element(get(self, NM(219), SITE(175822)), o_111277), g_111275); if (t268502.none()) goto L268500; element(t268502, 0.0); }); L268500: t268501; }); truthy(t268507) ? t268507 : ({ Value t268504; t268504 = ({ const Value t268506 = ({ Value t268505 = element(get(self, NM(219), SITE(175823)), o_111277); element(t268505, element(G.ELSE_5433, g_111275)); }); if (t268506.none()) goto L268503; element(t268506, 0.0); }); L268503: t268504; }); }); double p_111279 = (truthy(({ const Value t268510 = c2_111278; !truthy(t268510) ? t268510 : ({ const Value t268508 = G.LOUD3_5440; ({ const Value t268509[] = {get(c2_111278, NM(2297), SITE(175824))}; invoke(t268508, NM(84), SITE(175825), t268509, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t268511 = self; invoke(t268511, NM(1391), SITE(175826), nullptr, uint32_t(0)); }), Value(p_111279), 0) ? o_111277 : TX(1974));
}
// function 162949
Value w19338(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_111285 = c.fn->held_()[0];  Value q2_111297 = c[0]; 
return lengthOf(({ const Value t268620 = self; ({ const Value t268621[] = {q2_111297, fig_111285}; invoke(t268620, NM(762), SITE(175904), t268621, uint32_t(2)); }); }), SITE(175905));
}
// function 162984
Value w19353(const Call& c) { (void)c;     Value c2_111326 = c[0]; 
return (equal(Value(kindOf(c2_111326)), TX(1963)) ? c2_111326 : get(c2_111326, NM(80), SITE(175956)));
}
// function 162996
Value w19357(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_111330 = c.fn->held_()[0];   
return ({ const Value t268701 = ({ Value t268693; t268693 = ({ const Value t268694 = self; const Value t268695 = get(t268694, NM(1580), SITE(175965)); if (t268695.none()) goto L268692; call(t268695, t268694, nullptr, uint32_t(0)); }); L268692: t268693; }); truthy(t268701) ? t268701 : ({ Value t268697; t268697 = ({ const Value t268698 = self; const Value t268699 = get(t268698, NM(4179), SITE(175966)); if (t268699.none()) goto L268696; ({ Arr* t268700 = array(1); spread(t268700, w_111330); const Value t268700r = call(t268699, t268698, t268700->a, uint32_t(t268700->n)); keep(t268700); t268700r; }); }); L268696: t268697; }); });
}
// hand7 164157
Value f19446(double u_111832, double l_111833, double w_111834, Value c2_111835, Value x_111824, Value a2_111825, Value b_111826, Value r4_111827) { Globals& G = *now_; if (missing(c2_111835)) c2_111835 = G.INK8_5445; 
(void)({ const Value t270221 = c2_111835; set(x_111824, NM(289), t270221, SITE(177224)); t270221; });
(void)({ const double t270222 = w_111834; set(x_111824, NM(290), Value(t270222), SITE(177225)); t270222; });
(void)({ const Value t270223 = x_111824; invoke(t270223, NM(119), SITE(177226), nullptr, uint32_t(0)); });
(void)({ const Value t270224 = x_111824; ({ const Value t270225[] = {a2_111825, b_111826}; invoke(t270224, NM(326), SITE(177227), t270225, uint32_t(2)); }); });
(void)({ const Value t270226 = x_111824; ({ const Value t270227[] = {add(a2_111825, Value(((std::sin((u_111832 * G.TAU66_5443)) * l_111833) * num(r4_111827)))), Value((num(b_111826) - ((std::cos((u_111832 * G.TAU66_5443)) * l_111833) * num(r4_111827))))}; invoke(t270226, NM(276), SITE(177228), t270227, uint32_t(2)); }); });
(void)({ const Value t270228 = x_111824; invoke(t270228, NM(291), SITE(177229), nullptr, uint32_t(0)); });
return undefined;
}
// tell 164452
Value w19482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111942 = c[0]; Value t270666 = c[1]; if (t270666.undef()) t270666 = Value(true); Value strip6_111943 = t270666; 
if ((Jmod(num(get(self, NM(126), SITE(177625))), 60.0) == 1.0)) {
{
(void)f2028();
(void)({ const Value t270667 = Value(object()); set(self, NM(2253), t270667, SITE(177626)); t270667; });
}
}
Value h4_111944 = get(self, NM(504), SITE(177627)); Value own9_111945 = ({ const Value t270669 = ({ const Value t270668 = strip6_111943; !truthy(t270668) ? t270668 : Value(!truthy(get(self, NM(1268), SITE(177628)))); }); !truthy(t270669) ? t270669 : Value(!truthy(get(self, NM(2369), SITE(177629)))); });
if (truthy(strip6_111943)) {
(void)({ const Value t270670 = self; ({ const Value t270671[] = {send2_111942}; invoke(t270670, NM(1309), SITE(177630), t270671, uint32_t(1)); }); });
}
(void)({ const Value t270672 = get(get(self, NM(3870), SITE(177631)), NM(2475), SITE(177632)); ({ const Value t270673[] = {send2_111942, made(SHAPE(994), {({ Obj* t270674 = object(5); copyInto(t270674, h4_111944); t270674->put(NM(271), Value(0.0)); t270674->put(NM(2018), (truthy(strip6_111943) ? get(h4_111944, NM(2018), SITE(177633)) : Value(0.0))); t270674->put(NM(255), (truthy(own9_111945) ? get(h4_111944, NM(505), SITE(177634)) : Value(0.0))); t270674->put(NM(732), (truthy(own9_111945) ? get(h4_111944, NM(608), SITE(177635)) : Value(20.0))); Value{t270674}; })})}; invoke(t270672, NM(2356), SITE(177636), t270673, uint32_t(2)); }); });
return undefined;
}
// function 165010
Value w19555(const Call& c) { (void)c;   const Value n3_112436 = c.fn->held_()[0];  Value q2_112440 = c[0]; 
double X_112441 = num(({ const Value t271720 = global(NM(14), SITE(178541)); ({ Arr* t271721 = array(1); spread(t271721, ({ const Value t271723 = ({ const Value t271722 = get(q2_112440, NM(124), SITE(178542)); truthy(t271722) ? t271722 : get(q2_112440, NM(117), SITE(178543)); }); ({ const Value t271724[] = {Value(function(w19556, "", 1, {}, 2))}; invoke(t271723, NM(16), SITE(178544), t271724, uint32_t(1)); }); })); const Value t271721r = invoke(t271720, NM(134), SITE(178545), t271721->a, uint32_t(t271721->n)); keep(t271721); t271721r; }); }));
return Value(((X_112441 >= (num(n3_112436) * 50.0)) && (X_112441 < ((num(n3_112436) * 50.0) + 50.0))));
}
// along 165767
Value w19625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t272267 = ({ const Value t272266 = get(self, NM(638), SITE(179058)); !truthy(t272266) ? t272266 : Value(equal(({ Value t272264; t272264 = ({ const Value t272265 = get(self, NM(81), SITE(179059)); if (t272265.none()) goto L272263; get(t272265, NM(83), SITE(179060)); }); L272263: t272264; }), TX(54))); }); !truthy(t272267) ? t272267 : Value(less(get(self, NM(442), SITE(179061)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// walls 165925
Value w19638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112786 = c[0]; Value mid6_112787 = c[1]; Value t272479 = c[2]; if (t272479.undef()) t272479 = Value(0.0); Value e_112788 = t272479; 
return ({ const Value t272484 = ({ const Value t272480[] = {kind3_112786, mid6_112787, ({ Value t272482; t272482 = ({ const Value t272483 = get(get(self, NM(4), SITE(179304)), NM(104), SITE(179305)); if (t272483.none()) goto L272481; get(t272483, NM(80), SITE(179306)); }); L272481: t272482; })}; call(G.solidAt_1773, undefined, t272480, uint32_t(3)); }); ({ const Value t272485[] = {Value(function(w19639, "", 1, {e_112788}, 2))}; invoke(t272484, NM(16), SITE(179307), t272485, uint32_t(1)); }); });
}
// rest 166232
Value w19656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272869 = ({ const double t272868 = ({ const double t272867 = 0.0; set(self, NM(532), Value(t272867), SITE(179668)); t272867; }); set(self, NM(127), Value(t272868), SITE(179669)); t272868; }); set(self, NM(129), Value(t272869), SITE(179670)); t272869; });
(void)({ const Value t272870 = ({ 0.0; undefined; }); set(self, NM(1313), t272870, SITE(179671)); t272870; });
return undefined;
}
// step 166308
Value w19661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112919 = c[0]; Value q2_112920 = c[1]; 
(void)({ const Value t272986 = ({ const Value t272985[] = {Value((num(add(get(self, NM(1507), SITE(179783)), q2_112920)) - num(dt_112919))), Value((-0.1)), Value(3.0)}; call(G.clamp32_5520, undefined, t272985, uint32_t(3)); }); set(self, NM(1507), t272986, SITE(179784)); t272986; });
Value pay3_112921 = (((less(dt_112919, Value(0.099), 1) && less(get(self, NM(1507), SITE(179787)), Value(0.0), 1)) || less(get(self, NM(1507), SITE(179788)), Value(0.1), 1)) ? Value(({ Value t272987 = get(self, NM(1507), SITE(179785)); Jmin(num(t272987), (1.8 - num(dt_112919))); })) : ({ const Value t272988[] = {get(self, NM(1507), SITE(179786)), Value(((-0.05) * num(dt_112919))), Value((0.05 * num(dt_112919)))}; call(G.clamp32_5520, undefined, t272988, uint32_t(3)); }));
(void)({ const Value t272989 = self; const Value t272991 = get(t272989, NM(1507), SITE(179789)); const double t272992 = (num(t272991) - num(pay3_112921)); set(t272989, NM(1507), Value(t272992), SITE(179790)); t272992; });
return add(dt_112919, pay3_112921);
}
// settle 168135
Value w19815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113615 = c[0]; Value dt_113616 = c[1]; 
(void)({ const Value t275485 = ({ const bool t275484 = (!!truthy(({ Value t275482; t275482 = ({ const Value t275483 = get(self, NM(1107), SITE(182291)); if (t275483.none()) goto L275481; get(t275483, NM(638), SITE(182292)); }); L275481: t275482; })) && (std::fabs(num(v_113615)) < 0.3)); !t275484 ? Value(t275484) : get(get(self, NM(1107), SITE(182293)), NM(1533), SITE(182294)); }); set(self, NM(1594), t275485, SITE(182295)); t275485; });
if (!truthy(get(self, NM(1594), SITE(182296)))) {
{
(void)({ const double t275486 = 0.0; set(self, NM(4233), Value(t275486), SITE(182297)); t275486; });
(void)({ const double t275487 = 0.0; set(self, NM(395), Value(t275487), SITE(182298)); t275487; });
}
}
{
Value o_113618 = get(self, NM(143), SITE(182299)); Value a2_113619 = ({ Value t275489; t275489 = ({ const Value t275490 = o_113618; if (t275490.none()) goto L275488; get(t275490, NM(60), SITE(182300)); }); L275488: t275489; }); Value V5_113620 = ({ Value t275492; t275492 = ({ const Value t275493 = get(self, NM(1093), SITE(182301)); if (t275493.none()) goto L275491; get(t275493, NM(545), SITE(182302)); }); L275491: t275492; });
if (truthy(({ const Value t275497 = ({ const Value t275494 = a2_113619; !truthy(t275494) ? t275494 : V5_113620; }); !truthy(t275497) ? t275497 : ({ const bool t275496 = ({ Value t275495 = get(a2_113619, NM(784), SITE(182303)); !equal(t275495, ({ 0.0; undefined; })); }); t275496 ? Value(t275496) : get(a2_113619, NM(1167), SITE(182304)); }); }))) {
{
Value lo_113621 = add(element(V5_113620, 0.0), Value(4.5)); double hi_113622 = (num(element(V5_113620, 1.0)) - 4.5); double d_113623 = (less(get(a2_113619, NM(7), SITE(182308)), lo_113621, 0) ? (num(get(a2_113619, NM(7), SITE(182305))) - num(lo_113621)) : (less(get(a2_113619, NM(7), SITE(182307)), Value(hi_113622), 1) ? (num(get(a2_113619, NM(7), SITE(182306))) - hi_113622) : 0.0));
(void)({ const Value t275501 = ({ const Value t275498[] = {({ Value t275500 = get(self, NM(4233), SITE(182309)); add(t275500, Value(((num(({ const Value t275499[] = {Value(d_113623), Value((-3.0)), Value(3.0)}; call(G.clamp38_5600, undefined, t275499, uint32_t(3)); })) * num(dt_113616)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp38_5600, undefined, t275498, uint32_t(3)); }); set(self, NM(4233), t275501, SITE(182310)); t275501; });
(void)({ const bool t275502 = true; set(self, NM(4237), Value(t275502), SITE(182311)); t275502; });
}
} else {
if (truthy(({ const bool t275503 = !truthy(o_113618); !t275503 ? Value(t275503) : get(self, NM(4237), SITE(182312)); }))) {
{
(void)({ const bool t275504 = false; set(self, NM(4237), Value(t275504), SITE(182313)); t275504; });
(void)({ const double t275505 = 0.0; set(self, NM(4233), Value(t275505), SITE(182314)); t275505; });
}
}
}
}

(void)({ const Value t275507 = (truthy(get(self, NM(1594), SITE(182316))) ? add(({ const Value t275506 = get(self, NM(757), SITE(182315)); truthy(t275506) ? t275506 : Value(0.0); }), dt_113616) : Value(0.0)); set(self, NM(757), t275507, SITE(182317)); t275507; });
(void)({ const Value t275515 = ({ Value t275513 = get(self, NM(1064), SITE(182318)); double t275514 = (less(get(self, NM(757), SITE(182323)), Value(0.8), 1) ? (truthy(({ const Value t275512 = ({ const Value t275511 = ({ Value t275509; t275509 = ({ const Value t275510 = get(self, NM(1093), SITE(182319)); if (t275510.none()) goto L275508; get(t275510, NM(62), SITE(182320)); }); L275508: t275509; }); !truthy(t275511) ? t275511 : Value(!truthy(get(self, NM(395), SITE(182321)))); }); !truthy(t275512) ? t275512 : Value((std::fabs(num(get(self, NM(256), SITE(182322)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19816(t275513, Value(t275514), (truthy(get(self, NM(1594), SITE(182324))) ? 1.3 : 0.9), dt_113616); }); set(self, NM(1064), t275515, SITE(182325)); t275515; });
(void)({ const Value t275518 = ({ Value t275516 = get(self, NM(256), SITE(182326)); Value t275517 = get(self, NM(4233), SITE(182327)); f19816(t275516, t275517, (truthy(get(self, NM(1594), SITE(182328))) ? 0.12 : 0.6), dt_113616); }); set(self, NM(256), t275518, SITE(182329)); t275518; });
return undefined;
}
// reach 168216
Value w19822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113648 = c[0]; Value q2_113649 = c[1]; 
Value T6_113650 = ({ const Value t275617 = get(self, NM(515), SITE(182415)); !truthy(t275617) ? t275617 : get(({ const Value t275616[] = {get(self, NM(515), SITE(182416))}; call(G.liveOf_2693, undefined, t275616, uint32_t(1)); }), NM(843), SITE(182417)); }); Value W9_113651 = ({ Value t275619; t275619 = ({ const Value t275620 = get(self, NM(2653), SITE(182418)); if (t275620.none()) goto L275618; get(t275620, NM(150), SITE(182419)); }); L275618: t275619; }); double ds_113652 = ({ double t275626 = (num(v_113648) * num(q2_113649)); (t275626 * num((truthy(({ const Value t275625 = ({ Value t275622; t275622 = ({ const Value t275623 = W9_113651; if (t275623.none()) goto L275621; get(t275623, NM(710), SITE(182421)); }); L275621: t275622; }); !truthy(t275625) ? t275625 : ({ const Value t275624 = get(self, NM(2540), SITE(182422)); truthy(t275624) ? t275624 : get(self, NM(2652), SITE(182423)); }); })) ? get(W9_113651, NM(762), SITE(182420)) : Value(1.0)))); });
if (truthy(({ const Value t275633 = ({ const Value t275631 = ({ const Value t275630 = ({ Value t275628; t275628 = ({ const Value t275629 = W9_113651; if (t275629.none()) goto L275627; get(t275629, NM(710), SITE(182424)); }); L275627: t275628; }); !truthy(t275630) ? t275630 : T6_113650; }); !truthy(t275631) ? t275631 : Value(!truthy(get(self, NM(143), SITE(182425)))); }); !truthy(t275633) ? t275633 : ({ const Value t275632 = get(self, NM(2540), SITE(182426)); truthy(t275632) ? t275632 : get(self, NM(2652), SITE(182427)); }); }))) {
{
Value e_113656 = ({ const Value t275634 = get(self, NM(2653), SITE(182428)); ({ const Value t275635[] = {Value(ds_113652), v_113648}; invoke(t275634, NM(4240), SITE(182429), t275635, uint32_t(2)); }); });
if (!equal(e_113656, Value(ds_113652))) {
return e_113656;
}
}
}
if (truthy(({ const Value t275639 = ({ const Value t275637 = ({ const bool t275636 = !truthy(T6_113650); t275636 ? Value(t275636) : get(self, NM(143), SITE(182430)); }); truthy(t275637) ? t275637 : Value(!truthy(ds_113652)); }); truthy(t275639) ? t275639 : ({ const bool t275638 = (ds_113652 > 0.0); !t275638 ? Value(t275638) : get(self, NM(2652), SITE(182431)); }); }))) {
return Value(ds_113652);
}
Value S44_113653 = get(T6_113650, NM(1194), SITE(182432)); Value r4_113654 = ({ const Value t275640 = S44_113653; ({ const Value t275641[] = {get(self, NM(1912), SITE(182433)), Value(ds_113652), v_113648}; invoke(t275640, NM(1159), SITE(182434), t275641, uint32_t(3)); }); }); Value h4_113655 = get(S44_113653, NM(860), SITE(182435));
if (truthy(h4_113655)) {
{
(void)({ const Value t275642 = null; set(S44_113653, NM(860), t275642, SITE(182436)); t275642; });
(void)({ const Value t275643 = get(self, NM(3876), SITE(182437)); ({ const Value t275644[] = {TX(3010), made(SHAPE(1211), {Value(143.0), get(h4_113655, NM(296), SITE(182438))})}; invoke(t275643, NM(2539), SITE(182439), t275644, uint32_t(2)); }); });
(void)({ const Value t275645 = get(self, NM(1460), SITE(182440)); ({ const Value t275646[] = {Value((1.2 + Jmin(1.0, (num(get(h4_113655, NM(296), SITE(182441))) / 10.0))))}; invoke(t275645, NM(860), SITE(182442), t275646, uint32_t(1)); }); });
if (truthy(get(self, NM(2201), SITE(182443)))) {
(void)({ const double t275647 = 0.5; set(get(self, NM(2201), SITE(182444)), NM(1852), Value(t275647), SITE(182445)); t275647; });
}
}
} else {
if (!equal(r4_113654, Value(ds_113652))) {
(void)({ const Value t275648 = get(self, NM(3876), SITE(182446)); ({ const Value t275649[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value(0.0)})}; invoke(t275648, NM(2539), SITE(182447), t275649, uint32_t(2)); }); });
}
}
return r4_113654;
}
// peak3 168894
Value f19883(Value X_114047, Value y2_114048, Value x_113883, Value soft9_113908) { 
(void)f19881(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_114047, y2_114048, x_113883, soft9_113908);
(void)f19881(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_114047, y2_114048, x_113883, soft9_113908);
return undefined;
}
Value w19883(const Call& c) { (void)c; const Value x_113883 = c.fn->held_()[0]; const Value soft9_113908 = c.fn->held_()[1]; return Value(f19883(c[0], c[1], x_113883, soft9_113908)); }
// take 169421
Value w19934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114226 = c[0]; 
if (!truthy(k_114226)) {
return Value(0.0);
}
if (less(get(self, NM(126), SITE(184876)), k_114226, 0)) {
(void)({ const Value t277675 = self; invoke(t277675, NM(147), SITE(184877), nullptr, uint32_t(0)); });
}
(void)({ const Value t277676 = self; const Value t277678 = get(t277676, NM(126), SITE(184878)); const double t277679 = (num(t277678) - num(k_114226)); set(t277676, NM(126), Value(t277679), SITE(184879)); t277679; });
double v_114227 = ({ double t277681 = ({ Value t277680 = get(self, NM(3259), SITE(184880)); double(i32(num(t277680)) >> (u32(num(get(self, NM(126), SITE(184881)))) & 31)); }); double(i32(t277681) & i32((double(int32_t(u32(1.0) << (u32(num(k_114226)) & 31))) - 1.0))); });
return Value(((v_114227 < double(int32_t(u32(1.0) << (u32((num(k_114226) - 1.0)) & 31)))) ? ((v_114227 - double(int32_t(u32(1.0) << (u32(num(k_114226)) & 31)))) + 1.0) : v_114227));
}
// close 169678
Value w19977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277994 = c[0]; if (t277994.undef()) t277994 = null; Value level2_114384 = t277994; 
if (truthy(get(self, NM(159), SITE(185154)))) {
return undefined;
}
(void)({ const bool t277995 = true; set(self, NM(159), Value(t277995), SITE(185155)); t277995; });
for (Walk t277996(get(self, NM(1217), SITE(185156))); t277996.next();) { const Value t277997 = listOf(t277996.now()); Value k_114385 = element(t277997, 0.0); Value g_114386 = element(t277997, 1.0);
(void)({ const Value t277998 = get(self, NM(547), SITE(185157)); ({ const Value t277999[] = {k_114385, g_114386}; invoke(t277998, NM(4288), SITE(185158), t277999, uint32_t(2)); }); });
}
(void)({ const Value t278000 = get(self, NM(547), SITE(185159)); ({ const Value t278001[] = {TX(4714), get(self, NM(1159), SITE(185160)), Value(true)}; invoke(t278000, NM(4288), SITE(185161), t278001, uint32_t(3)); }); });
(void)({ const bool t278002 = true; set(get(self, NM(547), SITE(185162)), NM(1167), Value(t278002), SITE(185163)); t278002; });
(void)({ const Value t278003 = TX(2); set(get(self, NM(547), SITE(185164)), NM(108), t278003, SITE(185165)); t278003; });
(void)({ const Value t278004 = Value(object()); set(self, NM(4293), t278004, SITE(185166)); t278004; });
(void)({ const Value t278005 = Value(array()); set(self, NM(3394), t278005, SITE(185167)); t278005; });
(void)({ Value t278007; t278007 = ({ const Value t278008 = get(self, NM(171), SITE(185168)); const Value t278009 = get(t278008, NM(862), SITE(185169)); if (t278009.none()) goto L278006; ({ const Value t278010[] = {level2_114384}; call(t278009, t278008, t278010, uint32_t(1)); }); }); L278006: t278007; });
return undefined;
}
// steer 169729
Value w19982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_114390 = c[0]; 
if (truthy(({ const Value t278064 = ({ const Value t278063 = get(get(self, NM(171), SITE(185222)), NM(1339), SITE(185223)); truthy(t278063) ? t278063 : Value(!equal(get(self, NM(2140), SITE(185224)), Value(0.0))); }); truthy(t278064) ? t278064 : Value((!equal(get(self, NM(1230), SITE(185225)), TX(5130)) && !equal(get(self, NM(1230), SITE(185226)), TX(14847)))); }))) {
return undefined;
}
Value n3_114391 = ({ const Value t278065[] = {add(get(self, NM(753), SITE(185227)), side8_114390), Value(0.0), Value(2.0)}; call(G.clamp39_5612, undefined, t278065, uint32_t(3)); });
if (equal(n3_114391, get(self, NM(753), SITE(185228)))) {
{
(void)({ const Value t278066 = side8_114390; set(self, NM(2784), t278066, SITE(185229)); t278066; });
if (equal(get(self, NM(1230), SITE(185230)), TX(5130))) {
(void)({ const Value t278067 = self; ({ const Value t278068[] = {TX(83)}; invoke(t278067, NM(2356), SITE(185231), t278068, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t278069 = n3_114391; set(self, NM(753), t278069, SITE(185232)); t278069; });
(void)({ const Value t278070 = self; const Value t278072 = get(t278070, NM(2792), SITE(185233)); const double t278073 = double(i32(num(t278072)) | i32((less(side8_114390, Value(0.0), 0) ? 1.0 : 2.0))); set(t278070, NM(2792), Value(t278073), SITE(185234)); t278073; });
if (equal(get(self, NM(1230), SITE(185235)), TX(5130))) {
(void)({ const Value t278074 = self; ({ const Value t278075[] = {(equal(get(self, NM(2792), SITE(185236)), Value(3.0)) ? TX(60) : TX(3021))}; invoke(t278074, NM(2356), SITE(185237), t278075, uint32_t(1)); }); });
}
return undefined;
}
// log 172891
Value w20338(const Call& c) { (void)c;      
return TX(15699);
}
// then 172907
Value w20344(const Call& c) { (void)c;     Value x_115315 = c[0]; Value k_115316 = c[1]; 
return (equal(k_115316, TX(2330)) ? listed({listed({TX(2), TX(15710)}), listed({TX(248), TX(15711)}), listed({TX(2), TX(15712)})}) : listed({listed({TX(2), TX(15713)})}));
}
// function 173138
Value w20429(const Call& c) { (void)c;     Value x_115400 = c[0]; 
return ({ const Value t280597 = ({ Value t280595; t280595 = ({ const Value t280596 = get(x_115400, NM(116), SITE(188018)); if (t280596.none()) goto L280594; get(t280596, NM(100), SITE(188019)); }); L280594: t280595; }); truthy(t280597) ? t280597 : Value(less(get(x_115400, NM(126), SITE(188020)), Value(19.0), 1)); });
}
// roadable 173932
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value i_115533 = c[0]; 
return Value((!!truthy(element(G.CARS6_5767, i_115533)) && !truthy(({ const Value t280766 = listed({TX(3356), TX(1617)}); ({ const Value t280767[] = {get(element(G.CARS6_5767, i_115533), NM(83), SITE(188124))}; invoke(t280766, NM(443), SITE(188125), t280767, uint32_t(1)); }); }))));
}
// lastRuns 173988
Value w20521(const Call& c) { (void)c;     Value car3_115573 = c[0]; Value t280840 = c[1]; if (t280840.undef()) t280840 = Value(2.0); Value dist_115574 = t280840; Value t280841 = c[2]; if (t280841.undef()) t280841 = TX(2); Value ground9_115575 = t280841; 
return ({ const Value t280846 = ({ const Value t280844 = ({ const Value t280842 = get(car3_115573, NM(2104), SITE(188177)); ({ const Value t280843[] = {Value(function(w20522, "", 1, {dist_115574, ground9_115575, car3_115573}, 2))}; invoke(t280842, NM(70), SITE(188178), t280843, uint32_t(1)); }); }); ({ const Value t280845[] = {Value((-5.0))}; invoke(t280844, NM(74), SITE(188179), t280845, uint32_t(1)); }); }); ({ const Value t280847[] = {Value(function(w20523, "", 1, {}, 2))}; invoke(t280846, NM(16), SITE(188180), t280847, uint32_t(1)); }); });
}
// mid6 173990
Value f20525(Value l2_115585) { 
return ({ Value t280877 = ({ const Value t280875 = ({ Arr* t280874 = array(1); spread(t280874, l2_115585); Value{t280874}; }); ({ const Value t280876[] = {Value(function(w20526, "", 2, {}, 2))}; invoke(t280875, NM(78), SITE(188201), t280876, uint32_t(1)); }); }); element(t280877, std::floor(((num(lengthOf(l2_115585, SITE(188202))) - 1.0) / 2.0))); });
}
// spare3 174128
Value w20563(const Call& c) { (void)c;     Value car3_115656 = c[0]; 
return Value((less(({ const Value t281002 = get(car3_115656, NM(2201), SITE(188283)); truthy(t281002) ? t281002 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t281001 = get(car3_115656, NM(2201), SITE(188282)); truthy(t281001) ? t281001 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// function 175112
Value w20761(const Call& c) { (void)c;     Value c2_115987 = c[0]; 
return Value(!truthy(get(c2_115987, NM(2337), SITE(188998))));
}
// price 175497
Value w20805(const Call& c) { Globals& G = *now_; (void)c;     Value i_116092 = c[0]; 
return ({ const Value t282475[] = {Value((num(get(element(G.CARS6_5767, i_116092), NM(995), SITE(189412))) * 1.3))}; call(G.round52_5757, undefined, t282475, uint32_t(1)); });
}
// premiumOf 175566
Value w20829(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116138 = c[0]; Value car3_116139 = c[1]; 
return ({ const Value t282561[] = {Value(Jmax(35.0, ({ double t282562 = (f5780(car3_116139) * 0.006); (t282562 * Jpow(1.45, num(get(s2_116138, NM(2286), SITE(189489))))); })))}; call(G.round52_5757, undefined, t282561, uint32_t(1)); });
}
// f3 176192
Value f20852(Value v_116192, Value s2_116188, Value e_116189) { Globals& G = *now_; 
return ({ const Value t282657[] = {Value(Jround(({ double t282662 = ({ Value t282661 = ({ const Value t282658[] = {s2_116188, ({ const Value t282659 = v_116192; truthy(t282659) ? t282659 : Value(0.0); })}; call(G.pays_6003, undefined, t282658, uint32_t(2)); }); (num(t282661) * num(({ const Value t282660 = get(e_116189, NM(87), SITE(189569)); truthy(t282660) ? t282660 : Value(1.0); }))); }); (t282662 * (truthy(get(e_116189, NM(2152), SITE(189570))) ? G.CLUTCHPAY_5809 : 1.0)); })))}; call(G.money_5756, undefined, t282657, uint32_t(1)); });
}
// trap 176863
Value w21027(const Call& c) { Globals& G = *now_; (void)c;     Value i_116530 = c[0]; 
return element(get(element(G.T5_5772, i_116530), NM(2023), SITE(191129)), 2.0);
}
// here 176888
Value w21030(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5928;
}
// settled 176923
Value w21053(const Call& c) { (void)c;     Value S44_116572 = c[0]; Value r4_116573 = c[1]; 
return Value((({ Value t284210 = get(S44_116572, NM(2542), SITE(191164)); equal(t284210, get(get(r4_116573, NM(1146), SITE(191165)), NM(532), SITE(191166))); }) && (({ Value t284212 = ({ const Value t284211 = global(NM(218), SITE(191167)); invoke(t284211, NM(219), SITE(191168), nullptr, uint32_t(0)); }); (num(t284212) - num(get(S44_116572, NM(2546), SITE(191169)))); }) > 1200.0)));
}
// DIM 178542
Value w21250(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6110;
}
// LOW 178546
Value w21254(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6109);
}
// function 179313
Value w21340(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117271 = c.fn->held_()[0];  Value p_117272 = c[0]; 
Value d_117273 = ({ const Value t286124[] = {Value(({ double t286126 = num(({ const Value t286125 = get(get(c2_117271, NM(103), SITE(193091)), NM(2458), SITE(193092)); truthy(t286125) ? t286125 : construct(global(NM(745), SITE(193093)), nullptr, uint32_t(0)); })); (t286126 + (truthy(get(get(c2_117271, NM(103), SITE(193094)), NM(526), SITE(193095))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(745), SITE(193096)), t286124, uint32_t(1)); }); double a2_117274 = (std::sin((num(get(c2_117271, NM(174), SITE(193097))) * M_PI)) * 0.16); Value m3_117275 = ({ Value t286129 = ({ const Value t286127 = d_117273; invoke(t286127, NM(1390), SITE(193098), nullptr, uint32_t(0)); }); add(t286129, Value((num(({ const Value t286128 = d_117273; invoke(t286128, NM(4185), SITE(193099), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t286130 = p_117272; ({ const Value t286131[] = {Value(0.21), Value(0.36), Value(function(w21342, "", 1, {}, 2)), Value(a2_117274)}; invoke(t286130, NM(638), SITE(193100), t286131, uint32_t(4)); }); });
{ double n3_117281 = 0.0;
for (; (n3_117281 < 12.0); (n3_117281 = (n3_117281 + 1.0))) {
(void)({ const Value t286133 = p_117272; ({ const Value t286134[] = {listed({listed({Value((0.21 + (std::sin((({ double t286135 = n3_117281; (t286135 * num(G.TAU73_6099)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t286136 = n3_117281; (t286136 * num(G.TAU73_6099)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t286137 = n3_117281; (t286137 * num(G.TAU73_6099)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t286138 = n3_117281; (t286138 * num(G.TAU73_6099)); }) / 12.0)) * 0.146)))})}), G.INK11_6103, Value((truthy(Jmod(n3_117281, 3.0)) ? 0.006 : 0.012))}; invoke(t286133, NM(117), SITE(193101), t286134, uint32_t(3)); }); });
} }
(void)f21341((({ double t286140 = Jmod(num(({ const Value t286139 = d_117273; invoke(t286139, NM(1389), SITE(193102), nullptr, uint32_t(0)); })), 12.0); (t286140 + (num(m3_117275) / 60.0)); }) / 12.0), 0.085, 0.014, p_117272);
(void)f21341((num(m3_117275) / 60.0), 0.13, 0.009, p_117272);
(void)({ const Value t286141 = p_117272; ({ const Value t286142[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6103, Value(0.0)}; invoke(t286141, NM(171), SITE(193103), t286142, uint32_t(5)); }); });
(void)({ const Value t286143 = p_117272; ({ const Value t286144[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4308), TX(4309), Value(0.004)}; invoke(t286143, NM(61), SITE(193104), t286144, uint32_t(7)); }); });
(void)({ const Value t286145 = p_117272; ({ const Value t286146[] = {(truthy(get(get(c2_117271, NM(103), SITE(193105)), NM(526), SITE(193106))) ? TX(16927) : TX(16928)), Value(0.21), Value((-0.057)), Value(0.028), TX(4310)}; invoke(t286145, NM(174), SITE(193107), t286146, uint32_t(5)); }); });
return undefined;
}
// at 179727
Value w21433(const Call& c) { (void)c;   const Value h4_117514 = c.fn->held_()[0]; const Value r4_117513 = c.fn->held_()[1];  Value t_117517 = c[0]; 
return made(SHAPE(2953), {({ const Value t286734 = h4_117514; ({ const Value t286735[] = {t_117517}; invoke(t286734, NM(81), SITE(193567), t286735, uint32_t(1)); }); }), listed({({ const Value t286736 = r4_117513; ({ const Value t286737[] = {t_117517}; invoke(t286736, NM(81), SITE(193568), t286737, uint32_t(1)); }); })})});
}
// function 180431
Value w21544(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117683 = c[0]; 
return ({ const Value t287195[] = {p2_117683}; call(G.turbo_2452, undefined, t287195, uint32_t(1)); });
}
// outside4 180873
Value w21565(const Call& c) { Globals& G = *now_; (void)c;     Value p_117736 = c[0]; Value w_117737 = c[1]; Value h4_117738 = c[2]; Value s2_117739 = c[3]; Value t_117740 = c[4]; 
Value d_117741 = ({ const Value t287403[] = {({ const Value t287404 = get(s2_117739, NM(633), SITE(194069)); !t287404.none() ? t287404 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287403, uint32_t(1)); }); Value wet7_117742 = ({ const Value t287405 = get(s2_117739, NM(729), SITE(194070)); truthy(t287405) ? t287405 : Value(0.0); }); Value up6_117744 = ({ const Value t287406[] = {({ const Value t287407[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_117741}; call(G.mixc17_6177, undefined, t287407, uint32_t(3)); }), ({ const Value t287408 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t287409[] = {Value(function(w21568, "", 1, {d_117741}, 2))}; invoke(t287408, NM(16), SITE(194071), t287409, uint32_t(1)); }); }), Value((truthy(wet7_117742) ? 0.7 : 0.0))}; call(G.mixc17_6177, undefined, t287406, uint32_t(3)); });
(void)({ const Value t287410 = p_117736; ({ const Value t287411[] = {Value(0.0), Value(0.0), w_117737, h4_117738, Value(function(w21569, "", 1, {w_117737, h4_117738, up6_117744, d_117741, wet7_117742, s2_117739, t_117740}, 2))}; invoke(t287410, NM(121), SITE(194072), t287411, uint32_t(5)); }); });
(void)({ const Value t287412 = p_117736; ({ const Value t287413[] = {Value(((num(w_117737) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_117738, TX(4546), Value(0.0)}; invoke(t287412, NM(61), SITE(194073), t287413, uint32_t(6)); }); });
(void)({ const Value t287414 = p_117736; ({ const Value t287415[] = {listed({listed({Value(0.05), Value((num(h4_117738) * 0.92))}), listed({Value(0.2), Value((num(h4_117738) * 0.5))})}), TX(5764), Value(0.03)}; invoke(t287414, NM(117), SITE(194074), t287415, uint32_t(3)); }); });
(void)({ const Value t287416 = p_117736; ({ const Value t287417[] = {glue({TX(4368), h4_117738, TX(1829), Value((num(h4_117738) * 0.5)), TX(17078), Value((num(h4_117738) * 0.7)), TX(17079), h4_117738, TX(4008)}), TX(17080), Value(0.0)}; invoke(t287416, NM(473), SITE(194075), t287417, uint32_t(3)); }); });
return undefined;
}
// function 181170
Value w21622(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117879 = c[0]; 
const Value t287762 = c2_117879; needObject(t287762); Value P15_117880 = get(t287762, NM(892), SITE(194364)); Value g_117881 = ({ const Value t287763[] = {TX(4645), ({ const Value t287764[] = {P15_117880}; call(G.door3_6233, undefined, t287764, uint32_t(1)); }), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287763, uint32_t(3)); }); Value h4_117882 = ({ const Value t287765[] = {TX(3155), get(P15_117880, NM(690), SITE(194365))}; construct(G.Way2_6083, t287765, uint32_t(2)); }); double x_117883 = (num(get(P15_117880, NM(690), SITE(194366))) - 0.75);
(void)({ const Value t287768 = ({ const Value t287766 = g_117881; ({ const Value t287767[] = {Value(x_117883), Value(1.0)}; invoke(t287766, NM(1136), SITE(194367), t287767, uint32_t(2)); }); }); ({ const Value t287769[] = {Value(1.0)}; invoke(t287768, NM(169), SITE(194368), t287769, uint32_t(1)); }); });
Value t0_117884 = get(g_117881, NM(174), SITE(194369));
(void)({ const Value t287772 = ({ const Value t287770 = g_117881; ({ const Value t287771[] = {TX(929), Value(2.6)}; invoke(t287770, NM(1140), SITE(194370), t287771, uint32_t(2)); }); }); ({ const Value t287773[] = {TX(1213), Value(1.6)}; invoke(t287772, NM(1140), SITE(194371), t287773, uint32_t(2)); }); });
Value t1_117885 = get(g_117881, NM(174), SITE(194372));
(void)({ const Value t287777 = ({ const Value t287774 = g_117881; ({ const Value t287775[] = {({ const Value t287776[] = {P15_117880}; call(G.door3_6233, undefined, t287776, uint32_t(1)); }), Value(0.8), made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t287774, NM(1136), SITE(194373), t287775, uint32_t(3)); }); }); ({ const Value t287778[] = {Value(1.0)}; invoke(t287777, NM(101), SITE(194374), t287778, uint32_t(1)); }); });
(void)({ const Value t287789 = ({ const Value t287787 = ({ const Value t287785 = ({ const Value t287783 = ({ const Value t287781 = ({ const Value t287779 = h4_117882; ({ const Value t287780[] = {Value((num(t0_117884) - 0.2))}; invoke(t287779, NM(1151), SITE(194375), t287780, uint32_t(1)); }); }); ({ const Value t287782[] = {Value((-1.0))}; invoke(t287781, NM(169), SITE(194376), t287782, uint32_t(1)); }); }); ({ const Value t287784[] = {TX(509), Value(2.6)}; invoke(t287783, NM(1140), SITE(194377), t287784, uint32_t(2)); }); }); ({ const Value t287786[] = {TX(1386), Value(1.6)}; invoke(t287785, NM(1140), SITE(194378), t287786, uint32_t(2)); }); }); ({ const Value t287788[] = {TX(1417), Value(1.4)}; invoke(t287787, NM(1140), SITE(194379), t287788, uint32_t(2)); }); }); invoke(t287789, NM(101), SITE(194380), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t287790[] = {g_117881, h4_117882}; call(G.longest_6084, undefined, t287790, uint32_t(2)); }), listed({listed({add(t0_117884, Value(0.2)), TX(4645), TX(17120)})}), listed({listed({t1_117885, TX(4247), Value((-10.0)), Value(0.3)})}), Value(function(w21623, "at", 1, {g_117881, h4_117882, t1_117885}, 2))});
}
// function 181514
Value w21689(const Call& c) { (void)c;     Value p4_118039 = c[0]; 
return ({ const Value t288320 = p4_118039; ({ const Value t288321[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4304)}; invoke(t288320, NM(61), SITE(194695), t288321, uint32_t(5)); }); });
}
// dead 181944
Value w21777(const Call& c) { Globals& G = *now_; (void)c;     Value d_118278 = c[0]; Value G23_118279 = c[1]; Value t288880 = c[2]; if (t288880.undef()) t288880 = Value(0.0); Value t_118280 = t288880; Value run9_118281 = c[3]; 
return made(SHAPE(2978), {({ const Value t288881[] = {d_118278, G23_118279}; call(G.wrecked_6277, undefined, t288881, uint32_t(2)); }), (equal(get(d_118278, NM(152), SITE(195038)), TX(4700)) ? listed({({ const Value t288882[] = {d_118278, G23_118279, Value(G.UP_6266), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t288882, uint32_t(6)); }), Value(function(w21778, "", 1, {G23_118279, t_118280, run9_118281}, 2))}) : listed({({ const Value t288883[] = {d_118278, G23_118279, (equal(get(d_118278, NM(152), SITE(195037)), TX(2748)) ? get(({ const Value t288884[] = {d_118278}; call(G.low7_6264, undefined, t288884, uint32_t(1)); }), NM(380), SITE(195036)) : Value(G.CHIN_6263)), Value(0.0), Value(0.0), made(SHAPE(1068), {Value(0.25)})}; call(G.ghost_6267, undefined, t288883, uint32_t(6)); })}))});
}
// on8 182418
Value w21796(const Call& c) { (void)c;     Value t_118336 = c[0]; Value a2_118337 = c[1]; Value b_118338 = c[2]; 
return Value((less(t_118336, a2_118337, 3) && less(t_118336, b_118338, 0)));
}
// function 183371
Value w21849(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118475 = c[0]; 
const Value t289192 = c2_118475; needObject(t289192); Value P15_118476 = get(t289192, NM(892), SITE(195238)); Value w_118477 = ({ const Value t289193[] = {TX(3159), get(P15_118476, NM(690), SITE(195239))}; construct(G.Way2_6083, t289193, uint32_t(2)); });
(void)({ const Value t289198 = ({ const Value t289196 = ({ const Value t289194 = w_118477; ({ const Value t289195[] = {Value(1.0)}; invoke(t289194, NM(169), SITE(195240), t289195, uint32_t(1)); }); }); ({ const Value t289197[] = {TX(1386), Value(1.4)}; invoke(t289196, NM(1140), SITE(195241), t289197, uint32_t(2)); }); }); ({ const Value t289199[] = {Value((num(get(P15_118476, NM(61), SITE(195242))) - 0.28))}; invoke(t289198, NM(1136), SITE(195243), t289199, uint32_t(1)); }); });
Value t1_118478 = get(w_118477, NM(174), SITE(195244));
(void)({ const Value t289204 = ({ const Value t289202 = ({ const Value t289200 = w_118477; ({ const Value t289201[] = {Value(1.0)}; invoke(t289200, NM(169), SITE(195245), t289201, uint32_t(1)); }); }); ({ const Value t289203[] = {TX(1213), Value(1.2)}; invoke(t289202, NM(1140), SITE(195246), t289203, uint32_t(2)); }); }); ({ const Value t289205[] = {TX(17260), Value(0.9)}; invoke(t289204, NM(1140), SITE(195247), t289205, uint32_t(2)); }); });
double hit3_118479 = (num(get(w_118477, NM(174), SITE(195248))) - 0.3);
(void)({ const Value t289212 = ({ const Value t289210 = ({ const Value t289208 = ({ const Value t289206 = w_118477; ({ const Value t289207[] = {TX(1213), Value(2.0)}; invoke(t289206, NM(1140), SITE(195249), t289207, uint32_t(2)); }); }); ({ const Value t289209[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t289208, NM(1140), SITE(195250), t289209, uint32_t(3)); }); }); ({ const Value t289211[] = {get(P15_118476, NM(690), SITE(195251))}; invoke(t289210, NM(1136), SITE(195252), t289211, uint32_t(1)); }); }); invoke(t289212, NM(101), SITE(195253), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118477, NM(174), SITE(195254)), listed({listed({Value((num(t1_118478) - 0.6)), TX(3159), TX(17261)}), listed({Value((hit3_118479 + 0.8)), TX(3159), TX(17262)})}), listed({listed({Value(hit3_118479), TX(4247), Value((-3.0)), Value(0.8)}), listed({Value((hit3_118479 + 0.02)), TX(17263), Value(0.0), Value(0.8)})}), Value(function(w21850, "at", 1, {w_118477, Value(hit3_118479)}, 0))});
}
// function 183390
Value w21853(const Call& c) { (void)c;   const double a2_118485 = num(c.fn->held_()[0]);  Value p_118497 = c[0]; 
return ({ const Value t289234 = p_118497; ({ const Value t289235[] = {Value((a2_118485 - 0.7)), Value(0.0), Value(function(w21854, "", 1, {}, 2))}; invoke(t289234, NM(638), SITE(195273), t289235, uint32_t(3)); }); });
}
// function 183563
Value w21912(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118654 = c[0]; 
const Value t289625 = c2_118654; needObject(t289625); Value P15_118655 = get(t289625, NM(892), SITE(195590)); Value k_118656 = ({ const Value t289626[] = {TX(1403), Value((num(get(P15_118655, NM(12), SITE(195591))) - 0.5))}; construct(G.Way2_6083, t289626, uint32_t(2)); }); Value h4_118657 = ({ const Value t289627[] = {TX(3161), get(P15_118655, NM(690), SITE(195592))}; construct(G.Way2_6083, t289627, uint32_t(2)); }); double a2_118658 = (num(get(P15_118655, NM(690), SITE(195593))) - 1.1);
(void)({ const Value t289630 = ({ const Value t289628 = k_118656; ({ const Value t289629[] = {Value(Jmin(a2_118658, num(get(P15_118655, NM(4426), SITE(195594))))), Value(1.25), made(SHAPE(2967), {TX(178), TX(17283), made(SHAPE(165), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t289628, NM(1136), SITE(195595), t289629, uint32_t(3)); }); }); ({ const Value t289631[] = {Value(1.0)}; invoke(t289630, NM(169), SITE(195596), t289631, uint32_t(1)); }); });
Value t0_118659 = get(k_118656, NM(174), SITE(195597));
(void)({ const Value t289636 = ({ const Value t289634 = ({ const Value t289632 = k_118656; ({ const Value t289633[] = {TX(1379), Value(5.0), made(SHAPE(185), {TX(178), TX(17283)})}; invoke(t289632, NM(1140), SITE(195598), t289633, uint32_t(3)); }); }); ({ const Value t289635[] = {Value((num(get(P15_118655, NM(12), SITE(195599))) - 0.5)), Value(1.3), made(SHAPE(2967), {TX(178), TX(17283), made(SHAPE(165), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t289634, NM(1136), SITE(195600), t289635, uint32_t(3)); }); }); ({ const Value t289637[] = {Value(1.0)}; invoke(t289636, NM(101), SITE(195601), t289637, uint32_t(1)); }); });
(void)({ const Value t289644 = ({ const Value t289642 = ({ const Value t289640 = ({ const Value t289638 = h4_118657; ({ const Value t289639[] = {Value((num(t0_118659) - 0.3))}; invoke(t289638, NM(1151), SITE(195602), t289639, uint32_t(1)); }); }); ({ const Value t289641[] = {Value((-1.0))}; invoke(t289640, NM(169), SITE(195603), t289641, uint32_t(1)); }); }); ({ const Value t289643[] = {TX(1400), Value(5.2)}; invoke(t289642, NM(1140), SITE(195604), t289643, uint32_t(2)); }); }); invoke(t289644, NM(101), SITE(195605), nullptr, uint32_t(0)); });
return made(SHAPE(2970), {get(k_118656, NM(174), SITE(195606)), listed({listed({add(t0_118659, Value(0.1)), TX(1403), TX(17284)}), listed({add(t0_118659, Value(3.0)), TX(3161), TX(17285)})}), Value(array()), TX(17286), Value(function(w21913, "at", 1, {h4_118657, k_118656}, 2))});
}
// function 183685
Value w21950(const Call& c) { (void)c;      
return Value(1.0);
}
// out 184221
Value w22024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118931 = c[0]; 
if (!equal(({ Value t290402; t290402 = ({ const Value t290403 = get(self, NM(2221), SITE(196245)); if (t290403.none()) goto L290401; get(t290403, NM(4057), SITE(196246)); }); L290401: t290402; }), c2_118931)) {
{
(void)({ const Value t290405 = ({ const Value t290404 = c2_118931; invoke(t290404, NM(4066), SITE(196247), nullptr, uint32_t(0)); }); set(self, NM(2221), t290405, SITE(196248)); t290405; });
(void)({ const Value t290406 = get(self, NM(2221), SITE(196249)); ({ const Value t290407[] = {get(c2_118931, NM(4056), SITE(196250))}; invoke(t290406, NM(4058), SITE(196251), t290407, uint32_t(1)); }); });
(void)({ const Value t290408 = Value(object()); set(self, NM(102), t290408, SITE(196252)); t290408; });
(void)({ Value t290411 = get(get(self, NM(2221), SITE(196255)), NM(886), SITE(196256)); ({ const double t290410 = ({ Value t290409 = get(self, NM(886), SITE(196253)); (num(t290409) * num(get(self, NM(4137), SITE(196254)))); }); set(t290411, NM(114), Value(t290410), SITE(196257)); t290410; }); });
}
}
Value kind3_118932 = ({ const Value t290412[] = {get(self, NM(647), SITE(196258))}; call(G.echoOf_6345, undefined, t290412, uint32_t(1)); });
Value h4_118933 = element(get(self, NM(102), SITE(196259)), kind3_118932);
if (!truthy(h4_118933)) {
{
(void)(h4_118933 = ({ Value t290415 = get(self, NM(102), SITE(196261)); ({ const Value t290414 = made(SHAPE(3016), {({ const Value t290413 = c2_118931; invoke(t290413, NM(4066), SITE(196260), nullptr, uint32_t(0)); })}); put(t290415, kind3_118932, t290414); t290414; }); }));
(void)({ const Value t290416 = get(h4_118933, NM(575), SITE(196262)); ({ const Value t290417[] = {get(self, NM(2221), SITE(196263))}; invoke(t290416, NM(4058), SITE(196264), t290417, uint32_t(1)); }); });
if (truthy(get(c2_118931, NM(4165), SITE(196265)))) {
{
Value I2_118934 = f6665(kind3_118932, get(c2_118931, NM(4162), SITE(196266)), undefined); Value b_118935 = ({ const Value t290418 = c2_118931; ({ const Value t290419[] = {Value(2.0), lengthOf(element(I2_118934, 0.0), SITE(196267)), get(c2_118931, NM(4162), SITE(196268))}; invoke(t290418, NM(4163), SITE(196269), t290419, uint32_t(3)); }); }); Value v_118936 = ({ const Value t290420 = c2_118931; invoke(t290420, NM(4165), SITE(196270), nullptr, uint32_t(0)); }); Value f3_118937 = ({ Value t290423 = h4_118933; ({ const Value t290422 = ({ const Value t290421 = c2_118931; invoke(t290421, NM(4067), SITE(196271), nullptr, uint32_t(0)); }); set(t290423, NM(729), t290422, SITE(196272)); t290422; }); });
double m3_118938 = Jround((num(get(c2_118931, NM(4162), SITE(196273))) / 12000.0));
Box* e_118939 = box(Value(0.0));
(void)({ const Value t290424 = I2_118934; ({ const Value t290425[] = {Value(function(w22025, "", 2, {b_118935, Value(m3_118938), Value(reinterpret_cast<uint64_t>(e_118939), 0)}, 2))}; invoke(t290424, NM(21), SITE(196274), t290425, uint32_t(1)); }); });
(void)({ const bool t290426 = false; set(v_118936, NM(4166), Value(t290426), SITE(196275)); t290426; });
(void)({ const Value t290427 = b_118935; set(v_118936, NM(1788), t290427, SITE(196276)); t290427; });
(void)({ const Value t290428 = TX(14442); set(f3_118937, NM(199), t290428, SITE(196277)); t290428; });
(void)({ const double t290429 = 160.0; set(get(f3_118937, NM(4068), SITE(196278)), NM(114), Value(t290429), SITE(196279)); t290429; });
(void)({ const Value t290430 = f3_118937; ({ const Value t290431[] = {v_118936}; invoke(t290430, NM(4058), SITE(196280), t290431, uint32_t(1)); }); });
(void)({ const Value t290432 = v_118936; ({ const Value t290433[] = {get(h4_118933, NM(575), SITE(196281))}; invoke(t290432, NM(4058), SITE(196282), t290433, uint32_t(1)); }); });
(void)({ Value t290435 = get(get(h4_118933, NM(575), SITE(196283)), NM(886), SITE(196284)); ({ const double t290434 = (1.0 / std::sqrt(num(add(Value(1.0), e_118939->v)))); set(t290435, NM(114), Value(t290434), SITE(196285)); t290434; }); });
}
}
}
}
return h4_118933;
}
// function 184852
Value w22109(const Call& c) { (void)c;   const Value G23_119158 = c.fn->held_()[0]; const double up6_119166 = num(c.fn->held_()[1]);  Value p2_119200 = c[0]; 
return f6096(p2_119200, G23_119158, Value(up6_119166), Value(false));
}
// function 185086
Value w22157(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t291959 = get(self, NM(606), SITE(197822)); ({ const Value t291958 = Value(object()); set(t291959, NM(4293), t291958, SITE(197823)); t291958; }); });
return undefined;
}
// function 185123
Value w22166(const Call& c) { (void)c;   const Value c2_119350 = c.fn->held_()[0];  Value q2_119357 = c[0]; 
return Value(({ Value t292046 = get(q2_119357, NM(532), SITE(197914)); equal(t292046, get(c2_119350, NM(532), SITE(197915))); }));
}
// hold 185878
Value w22290(const Call& c) { (void)c;   const Value snd_119668 = c.fn->held_()[0];  Value q2_119671 = restArgs(c, 0); 
return ({ Value t292732; t292732 = ({ const Value t292733 = snd_119668; if (t292733.none()) goto L292731; ({ Arr* t292734 = array(1); spread(t292734, q2_119671); const Value t292734r = invoke(t292733, NM(737), SITE(198507), t292734->a, uint32_t(t292734->n)); keep(t292734); t292734r; }); }); L292731: t292732; });
}
// function 187596
Value w22513(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_120647 = c.fn->held_()[0]; const double u_120642 = num(c.fn->held_()[1]); const Value vv_120648 = c.fn->held_()[2]; const Value r4_120646 = c.fn->held_()[3]; Box* i_120641 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_120653 = c[0]; 
return ({ const Value t295343 = p_120653; ({ const Value t295344[] = {Value((num(uu_120647) * u_120642)), Value((num(vv_120648) * u_120642)), Value(function(w22514, "", 1, {self}, 2)), Value(({ double t295346 = (num(r4_120646) * u_120642); (t295346 + (((num(({ const Value t295345[] = {Value(5.0), i_120641->v}; call(G.hash_268, undefined, t295345, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_120642 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_120642 * M_PI))) * num(({ const Value t295347[] = {Value(6.0), i_120641->v}; call(G.hash_268, undefined, t295347, uint32_t(2)); })))))}; invoke(t295343, NM(638), SITE(200436), t295344, uint32_t(6)); }); });
}
// function 189415
Value w22780(const Call& c) { (void)c;   const Value t_121595 = c.fn->held_()[0];  Value a2_121598 = c[0]; 
return Value(((less(t_121595, Value((num(a2_121598) - 0.25)), 1) && less(t_121595, add(a2_121598, Value(0.5)), 0)) ? (1.0 - ({ double t297710 = std::fabs((num(t_121595) - num(a2_121598))); (t297710 * (less(t_121595, a2_121598, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// stars 190230
Value w22880(const Call& c) { Globals& G = *now_; (void)c;     Value p_121902 = c[0]; Value w_121903 = c[1]; Value h4_121904 = c[2]; Value y_121905 = c[3]; Value t298479 = c[4]; if (t298479.undef()) t298479 = Value(40.0); Value n3_121906 = t298479; 
{ double i_121907 = 0.0;
for (; less(Value(i_121907), n3_121906, 0); (i_121907 = (i_121907 + 1.0))) {
(void)({ const Value t298481 = p_121902; ({ const Value t298482[] = {Value((num(({ const Value t298483[] = {Value(7.0), Value(i_121907)}; call(G.hash_268, undefined, t298483, uint32_t(2)); })) * num(w_121903))), ({ const Value t298484[] = {y_121905, h4_121904, ({ const Value t298485[] = {Value(8.0), Value(i_121907)}; call(G.hash_268, undefined, t298485, uint32_t(2)); })}; call(G.mix38_6624, undefined, t298484, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18132), Value((0.3 + (0.5 * num(({ const Value t298486[] = {Value(9.0), Value(i_121907)}; call(G.hash_268, undefined, t298486, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t298481, NM(61), SITE(202130), t298482, uint32_t(6)); }); });
} }
return undefined;
}
// chainlink 190249
Value w22884(const Call& c) { (void)c;     Value p_121925 = c[0]; Value a2_121926 = c[1]; Value b_121927 = c[2]; Value y_121928 = c[3]; Value t298527 = c[4]; if (t298527.undef()) t298527 = Value(1.7); Value h4_121929 = t298527; 
{ Value x_121930 = a2_121926;
for (; ({ Value t298529 = x_121930; less(t298529, add(b_121927, Value(0.01)), 2); }); (void)(x_121930 = add(x_121930, Value(1.6)))) {
(void)({ const Value t298530 = p_121925; ({ const Value t298531[] = {listed({listed({x_121930, y_121928}), listed({x_121930, add(y_121928, h4_121929)})}), TX(4471), Value(0.05)}; invoke(t298530, NM(496), SITE(202145), t298531, uint32_t(3)); }); });
} }
(void)({ const Value t298532 = p_121925; ({ const Value t298533[] = {a2_121926, y_121928, Value((num(b_121927) - num(a2_121926))), h4_121929, Value(function(w22885, "", 1, {a2_121926, h4_121929, b_121927, y_121928}, 2))}; invoke(t298532, NM(121), SITE(202146), t298533, uint32_t(5)); }); });
(void)({ const Value t298534 = p_121925; ({ const Value t298535[] = {listed({listed({a2_121926, add(y_121928, h4_121929)}), listed({b_121927, add(y_121928, h4_121929)})}), TX(4354), Value(0.035)}; invoke(t298534, NM(496), SITE(202147), t298535, uint32_t(3)); }); });
return undefined;
}
// function 190389
Value w22909(const Call& c) { Globals& G = *now_; (void)c;     Value __122047 = c[0]; Value i_122048 = c[1]; 
return listed({Value(({ double t298785 = (3.05 + (0.012 * num(({ const Value t298784[] = {Value((num(i_122048) * 1.7))}; call(G.sin12_6625, undefined, t298784, uint32_t(1)); })))); (t298785 - (0.2 * Jpow((num(i_122048) / 60.0), 2.0))); })), Value((1.25 - (num(i_122048) * 0.021)))});
}
// mick 190825
Value w22990(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299383[] = {Value(false)}; call(G.SHED_6654, undefined, t299383, uint32_t(1)); });
}
// live 190957
Value w23010(const Call& c) { Globals& G = *now_; (void)c;     Value p_122277 = c[0]; Value t_122278 = c[1]; Value q3_122279 = c[2]; 
(void)({ const Value t299576 = q3_122279; ({ const Value t299577[] = {p_122277, t_122278, TX(3248), Value(1.65), made(SHAPE(636), {TX(637)})}; invoke(t299576, NM(2205), SITE(202633), t299577, uint32_t(5)); }); });
(void)({ const Value t299578 = p_122277; ({ const Value t299579[] = {Value(3.2), Value(0.0), Value(function(w23011, "", 1, {}, 2))}; invoke(t299578, NM(638), SITE(202634), t299579, uint32_t(3)); }); });
(void)({ const Value t299580[] = {p_122277, t_122278, Value(3.22), Value(0.86)}; call(G.steam3_6585, undefined, t299580, uint32_t(4)); });
(void)({ const Value t299581 = q3_122279; ({ const Value t299582[] = {p_122277, t_122278, TX(3052), Value(4.05), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299581, NM(2205), SITE(202635), t299582, uint32_t(5)); }); });
Value a2_122280 = ({ const Value t299583 = q3_122279; ({ const Value t299584[] = {p_122277, t_122278, TX(15203), Value(6.7), made(SHAPE(3158), {Value((-1.0)), TX(18333), TX(18333), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t299583, NM(2205), SITE(202636), t299584, uint32_t(6)); }); });
if (!equal(a2_122280, null)) {
{
(void)({ const Value t299585 = p_122277; ({ const Value t299586[] = {a2_122280, Value(0.0), Value(function(w23013, "", 1, {}, 2))}; invoke(t299585, NM(638), SITE(202637), t299586, uint32_t(3)); }); });
}
}
return undefined;
}
// over 191013
Value w23022(const Call& c) { (void)c;     Value p_122306 = c[0]; 
(void)({ const Value t299655 = p_122306; ({ const Value t299656[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t299655, NM(470), SITE(202664), t299656, uint32_t(5)); }); });
(void)({ const Value t299657 = p_122306; ({ const Value t299658[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t299657, NM(470), SITE(202665), t299658, uint32_t(5)); }); });
return undefined;
}
// lightout 191017
Value w23023(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18244), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23024, "back", 3, {}, 2)), Value(function(w23025, "live", 3, {}, 2)), Value(function(w23026, "over", 1, {}, 2))});
}
// dawn 191218
Value w23057(const Call& c) { (void)c;      
return f6800(0.0);
}
// function 191483
Value w23091(const Call& c) { Globals& G = *now_; (void)c;   const Value w_122479 = c.fn->held_()[0]; const Value k_122483 = c.fn->held_()[1]; const Value o_122481 = c.fn->held_()[2];  Value p2_122484 = c[0]; 
(void)({ Arr* t300200 = array(4); t300200->push(p2_122484); t300200->push(Value((num(w_122479) / num(k_122483)))); t300200->push(Value(0.12)); spread(t300200, ({ const Value t300201 = get(o_122481, NM(2528), SITE(202908)); truthy(t300201) ? t300201 : Value(array()); })); const Value t300200r = call(G.hills4_6631, undefined, t300200->a, uint32_t(t300200->n)); keep(t300200); t300200r; });
(void)({ const Value t300202[] = {p2_122484, Value((num(w_122479) / num(k_122483))), Value(0.08), get(o_122481, NM(475), SITE(202909))}; call(G.trees2_6632, undefined, t300202, uint32_t(4)); });
return undefined;
}
// MUG 191540
Value w23103(const Call& c) { (void)c;     Value p_122531 = c[0]; Value a2_122532 = c[1]; Value b_122533 = c[2]; Value c2_122534 = c[3]; Value t300293 = c[4]; if (t300293.undef()) t300293 = Value(1.0); Value s2_122535 = t300293; 
return ({ const Value t300294 = p_122531; ({ const Value t300295[] = {a2_122532, b_122533, Value(function(w23104, "", 1, {c2_122534}, 2)), Value(0.0), s2_122535}; invoke(t300294, NM(638), SITE(202949), t300295, uint32_t(5)); }); });
}
// gate94 191916
Value w23187(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122799 = c[0]; 
return ({ const Value t300939[] = {Value(2.0), Value(0.0), Value(function(w23188, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4898), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18275), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23190, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300939, uint32_t(4)); });
}
// function 192450
Value w23295(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_123122 = c.fn->held_()[0]; const Value W9_123125 = c.fn->held_()[1]; const double h4_123129 = num(c.fn->held_()[2]);  Value p2_123132 = c[0]; 
return ({ const Value t301761 = E2_123122; ({ const Value t301762[] = {p2_123132, W9_123125, Value(h4_123129), self}; invoke(t301761, NM(158), SITE(203731), t301762, uint32_t(4)); }); });
}
// NAME3 192531
Value w23302(const Call& c) { Globals& G = *now_; (void)c;     Value id_123155 = c[0]; 
return ({ const Value t301836 = element(G.PEOPLE_5709, id_123155); truthy(t301836) ? t301836 : id_123155; });
}
// base10 193154
Value w23418(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123559 = c[0]; Value W9_123560 = c[1]; Value o_123561 = c[2]; Value t302911 = c[3]; if (t302911.undef()) t302911 = Value(Jmax(1.0, (num(W9_123560) / 10.0))); Value z_123562 = t302911; 
return ({ Obj* t302912 = object(8); t302912->put(NM(4), W9_123560); t302912->put(NM(433), Value(0.5)); t302912->put(NM(1252), ({ const Value t302914 = ({ Value t302913 = G.AMB_6733; element(t302913, get(q2_123559, NM(633), SITE(204680))); }); truthy(t302914) ? t302914 : element(G.AMB_6733, 2.0); })); t302912->put(NM(197), (equal(get(q2_123559, NM(633), SITE(204681)), Value(6.0)) ? listed({listed({Value((num(W9_123560) * 0.5)), Value(0.9), Value((num(W9_123560) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t302912->put(NM(101), Value(7.0)); copyInto(t302912, o_123561); t302912->put(NM(158), Value(function(w23419, "back", 3, {q2_123559, z_123562, o_123561}, 2))); t302912->put(NM(780), Value(function(w23421, "live", 2, {q2_123559, z_123562, o_123561}, 2))); Value{t302912}; });
}
// live 193159
Value w23421(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123559 = c.fn->held_()[0]; const Value z_123562 = c.fn->held_()[1]; const Value o_123561 = c.fn->held_()[2];  Value p_123567 = c[0]; Value t_123568 = c[1]; 
if (truthy(get(({ Value t302928 = G.LAND3_6743; element(t302928, get(q2_123559, NM(104), SITE(204686))); }), NM(780), SITE(204687)))) {
(void)({ const Value t302929 = p_123567; ({ const Value t302930[] = {Value(0.0), Value(({ double t302931 = G.FAR16_6711; (t302931 - (G.FAR16_6711 * num(z_123562))); })), Value(function(w23422, "", 1, {q2_123559, t_123568, o_123561}, 2)), Value(0.0), z_123562}; invoke(t302929, NM(638), SITE(204688), t302930, uint32_t(5)); }); });
}
(void)({ const Value t302932 = o_123561; ({ const Value t302933[] = {p_123567, t_123568}; invoke(t302932, NM(780), SITE(204689), t302933, uint32_t(2)); }); });
return undefined;
}
// function 193212
Value w23435(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123603 = c.fn->held_()[0]; const Value k_123604 = c.fn->held_()[1]; const Value t_123597 = c.fn->held_()[2];  Value p2_123605 = c[0]; 
(void)({ const Value t303001[] = {p2_123605, c2_123603, Value(0.0), Value(1.0), made(SHAPE(3159), {Value(true)}), Value((0.0001 + f23433(k_123604, t_123597)))}; call(G.auto_6581, undefined, t303001, uint32_t(6)); });
(void)({ const Value t303002[] = {p2_123605, add(t_123597, k_123604), Value((((-num(({ const Value t303003[] = {c2_123603}; call(G.long3_6579, undefined, t303003, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6585, undefined, t303002, uint32_t(5)); });
return undefined;
}
// function 193288
Value w23448(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123637 = c.fn->held_()[0]; const Value t_123641 = c.fn->held_()[1]; const Value p_123640 = c.fn->held_()[2];  Value v_123644 = c[0]; Value k_123645 = c[1]; 
if (truthy(v_123644)) {
{
Value a2_123646 = ({ const Value t303076[] = {Value((num(W9_123637) * (0.3 + (num(k_123645) * 0.36)))), Value(({ double t303077 = (num(W9_123637) * 1.5); (t303077 + (num(k_123645) * 3.0)); })), ({ const Value t303078[] = {t_123641, Value((0.4 + (num(k_123645) * 0.5))), Value((6.5 - num(k_123645)))}; call(G.st5_6524, undefined, t303078, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303076, uint32_t(3)); });
if (less(a2_123646, add(W9_123637, Value(3.0)), 0)) {
(void)({ const Value t303079 = p_123640; ({ const Value t303080[] = {a2_123646, Value(0.3), Value(function(w23449, "", 1, {v_123644, a2_123646}, 2)), Value(0.0), Value(0.84)}; invoke(t303079, NM(638), SITE(204751), t303080, uint32_t(5)); }); });
}
}
}
return undefined;
}
// click 193826
Value w23546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_123841 = c[0]; 
Value b_123842 = ({ const Value t303751 = get(e_123841, NM(3895), SITE(205261)); ({ const Value t303752[] = {TX(14147)}; invoke(t303751, NM(2615), SITE(205262), t303752, uint32_t(1)); }); });
if (truthy(({ const Value t303756 = ({ const bool t303753 = !truthy(b_123842); t303753 ? Value(t303753) : get(b_123842, NM(2613), SITE(205263)); }); truthy(t303756) ? t303756 : Value(!truthy(({ const Value t303754 = get(self, NM(547), SITE(205264)); ({ const Value t303755[] = {b_123842}; invoke(t303754, NM(2097), SITE(205265), t303755, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_123843 = get(b_123842, NM(105), SITE(205266));
if (!looseEqual(get(d_123843, NM(1028), SITE(205267)), null)) {
{
if (!truthy(get(e_123841, NM(371), SITE(205268)))) {
{
(void)({ Value t303758; t303758 = ({ const Value t303759 = get(G.Runs_6035, NM(219), SITE(205269)); if (t303759.none()) goto L303757; ({ const Value t303760[] = {Value(num(get(d_123843, NM(1028), SITE(205270))))}; invoke(t303759, NM(2966), SITE(205271), t303760, uint32_t(1)); }); }); L303757: t303758; });
(void)({ const Value t303761[] = {Value(function(w23547, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(205272)), undefined, t303761, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_123843, NM(4497), SITE(205273)), null)) {
{
if (!truthy(get(e_123841, NM(371), SITE(205274)))) {
{
(void)({ Value t303763; t303763 = ({ const Value t303764 = get(self, NM(3876), SITE(205275)); const Value t303765 = get(t303764, NM(4497), SITE(205276)); if (t303765.none()) goto L303762; ({ const Value t303766[] = {Value(true)}; call(t303765, t303764, t303766, uint32_t(1)); }); }); L303762: t303763; });
(void)({ const Value t303767[] = {Value(function(w23548, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(205277)), undefined, t303767, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_123842, get(get(self, NM(101), SITE(205278)), NM(488), SITE(205279)))) {
return ({ ({ const Value t303768 = get(self, NM(101), SITE(205280)); invoke(t303768, NM(1764), SITE(205281), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123842, get(get(self, NM(219), SITE(205282)), NM(488), SITE(205283)))) {
return ({ ({ const Value t303769 = get(self, NM(219), SITE(205284)); invoke(t303769, NM(1764), SITE(205285), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123842, get(get(self, NM(778), SITE(205286)), NM(488), SITE(205287)))) {
return ({ ({ const Value t303770 = get(self, NM(778), SITE(205288)); invoke(t303770, NM(1764), SITE(205289), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123842, get(get(self, NM(1899), SITE(205290)), NM(488), SITE(205291)))) {
{
if (truthy(({ const Value t303772 = ({ const Value t303771 = get(self, NM(1899), SITE(205292)); invoke(t303771, NM(1764), SITE(205293), nullptr, uint32_t(0)); }); truthy(t303772) ? t303772 : Value(!truthy(get(d_123843, NM(1136), SITE(205294)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_123843, NM(647), SITE(205295)), null)) {
{
(void)({ const Value t303773 = get(self, NM(606), SITE(205296)); ({ const Value t303774[] = {get(d_123843, NM(647), SITE(205297))}; invoke(t303773, NM(1147), SITE(205298), t303774, uint32_t(1)); }); });
return ({ const Value t303775 = self; ({ const Value t303776[] = {Value(true)}; invoke(t303775, NM(451), SITE(205299), t303776, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123843, NM(744), SITE(205300)), null)) {
{
(void)({ const Value t303777 = self; invoke(t303777, NM(2349), SITE(205301), nullptr, uint32_t(0)); });
Value f3_123844 = (equal(get(d_123843, NM(744), SITE(205306)), TX(225)) ? ({ const Value t303778[] = {get(self, NM(103), SITE(205302)), element(get(self, NM(81), SITE(205303)), 1.0)}; call(G.walkRound_6434, undefined, t303778, uint32_t(2)); }) : ({ Value t303779 = get(self, NM(4501), SITE(205304)); element(t303779, num(get(d_123843, NM(744), SITE(205305)))); }));
if (truthy(({ const bool t303780 = equal(get(d_123843, NM(744), SITE(205307)), TX(225)); !t303780 ? Value(t303780) : f3_123844; }))) {
{
Value l_123845 = ({ const Value t303781 = get(get(self, NM(103), SITE(205308)), NM(1318), SITE(205309)); ({ const Value t303782[] = {Value(function(w23549, "", 1, {self}, 2))}; invoke(t303781, NM(208), SITE(205310), t303782, uint32_t(1)); }); });
if (truthy(l_123845)) {
{
(void)({ const Value t303787 = ({ const Value t303785 = ({ const Value t303783 = global(NM(50), SITE(205311)); ({ const Value t303784[] = {get(get(f3_123844, NM(473), SITE(205312)), NM(302), SITE(205313))}; invoke(t303783, NM(112), SITE(205314), t303784, uint32_t(1)); }); }); ({ const Value t303786[] = {Value(function(w23550, "", 1, {f3_123844}, 2))}; invoke(t303785, NM(70), SITE(205315), t303786, uint32_t(1)); }); }); set(l_123845, NM(3909), t303787, SITE(205316)); t303787; });
(void)({ const Value t303788 = self; invoke(t303788, NM(35), SITE(205317), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_123844)) {
(void)({ const Value t303789 = get(self, NM(744), SITE(205318)); ({ const Value t303790[] = {f3_123844, Value(function(w23551, "", 0, {self}, 2))}; invoke(t303789, NM(137), SITE(205319), t303790, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123843, NM(1136), SITE(205320)), null)) {
{
(void)({ const Value t303791 = e_123841; invoke(t303791, NM(3917), SITE(205321), nullptr, uint32_t(0)); });
return ({ const Value t303792 = self; ({ Arr* t303793 = array(1); spread(t303793, ({ const Value t303794 = global(NM(2616), SITE(205322)); ({ const Value t303795[] = {get(d_123843, NM(1136), SITE(205323))}; invoke(t303794, NM(3889), SITE(205324), t303795, uint32_t(1)); }); })); const Value t303793r = invoke(t303792, NM(4495), SITE(205325), t303793->a, uint32_t(t303793->n)); keep(t303793); t303793r; }); });
}
}
if (!looseEqual(get(d_123843, NM(1991), SITE(205326)), null)) {
{
bool on14_123848 = ({ Value t303798 = get(self, NM(1991), SITE(205329)); Value t303799 = get(d_123843, NM(1991), SITE(205330)); ({ const bool t303797 = !truthy(({ Value t303796 = get(self, NM(1991), SITE(205327)); element(t303796, get(d_123843, NM(1991), SITE(205328))); })); put(t303798, t303799, Value(t303797)); t303797; }); });
(void)({ const Value t303800 = self; ({ const Value t303801[] = {Value(true)}; invoke(t303800, NM(451), SITE(205331), t303801, uint32_t(1)); }); });
if (on14_123848) {
(void)({ const Value t303802 = self; ({ const Value t303803[] = {get(d_123843, NM(1991), SITE(205332))}; invoke(t303802, NM(4502), SITE(205333), t303803, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123843, NM(2306), SITE(205334)), null)) {
{
(void)({ const double t303805 = (Jround((num(({ Value t303804 = get(self, NM(2306), SITE(205335)); add(t303804, Value(num(get(d_123843, NM(2306), SITE(205336))))); })) * 100.0)) / 100.0); set(self, NM(2306), Value(t303805), SITE(205337)); t303805; });
return ({ const Value t303806 = self; ({ const Value t303807[] = {Value(true)}; invoke(t303806, NM(451), SITE(205338), t303807, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123843, NM(76), SITE(205339)), null)) {
{
(void)({ const double t303808 = num(get(d_123843, NM(76), SITE(205340))); set(self, NM(2306), Value(t303808), SITE(205341)); t303808; });
return ({ const Value t303809 = self; ({ const Value t303810[] = {Value(true)}; invoke(t303809, NM(451), SITE(205342), t303810, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123843, NM(2356), SITE(205343)), null)) {
{
(void)({ const Value t303811 = self; invoke(t303811, NM(2349), SITE(205344), nullptr, uint32_t(0)); });
return ({ const Value t303812 = get(self, NM(2251), SITE(205345)); ({ const Value t303813[] = {get(d_123843, NM(2356), SITE(205346))}; invoke(t303812, NM(137), SITE(205347), t303813, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123843, NM(4503), SITE(205348)), null)) {
return ({ const Value t303814 = self; ({ const Value t303815[] = {listed({TX(18920), get(d_123843, NM(4503), SITE(205349))})}; invoke(t303814, NM(1140), SITE(205350), t303815, uint32_t(1)); }); });
}
if (!looseEqual(get(d_123843, NM(1398), SITE(205351)), null)) {
{
if (!equal(get(self, NM(527), SITE(205352)), TX(5259))) {
{
(void)({ const Value t303816 = TX(5259); set(self, NM(527), t303816, SITE(205353)); t303816; });
return ({ const Value t303817 = self; ({ const Value t303818[] = {Value(true)}; invoke(t303817, NM(451), SITE(205354), t303818, uint32_t(1)); }); });
}
}
(void)({ Value t303820; t303820 = ({ const Value t303821 = get(self, NM(3876), SITE(205355)); const Value t303822 = get(t303821, NM(4504), SITE(205356)); if (t303822.none()) goto L303819; call(t303822, t303821, nullptr, uint32_t(0)); }); L303819: t303820; });
return ({ const Value t303823 = self; invoke(t303823, NM(137), SITE(205357), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_123843, NM(2198), SITE(205358)), null)) {
{
(void)({ const double t303824 = num(get(d_123843, NM(2198), SITE(205359))); set(self, NM(220), Value(t303824), SITE(205360)); t303824; });
Value l_123849 = ({ const Value t303825 = get(get(self, NM(103), SITE(205361)), NM(1318), SITE(205362)); ({ const Value t303826[] = {Value(function(w23552, "", 1, {self}, 2))}; invoke(t303825, NM(208), SITE(205363), t303826, uint32_t(1)); }); });
if (truthy(l_123849)) {
{
(void)({ const Value t303828 = ({ const Value t303827[] = {get(self, NM(103), SITE(205364)), TX(16659), get(l_123849, NM(80), SITE(205365))}; call(G.act2_8332, undefined, t303827, uint32_t(3)); }); set(self, NM(103), t303828, SITE(205366)); t303828; });
(void)({ const Value t303829 = self; invoke(t303829, NM(35), SITE(205367), nullptr, uint32_t(0)); });
}
}
Value own9_123850 = (truthy(l_123849) ? null : ({ const Value t303830 = get(get(self, NM(103), SITE(205368)), NM(1516), SITE(205369)); ({ const Value t303831[] = {Value(function(w23553, "", 1, {self}, 2))}; invoke(t303830, NM(208), SITE(205370), t303831, uint32_t(1)); }); }));
(void)({ Value t303833; t303833 = ({ const Value t303834 = get(self, NM(3876), SITE(205371)); const Value t303835 = get(t303834, NM(2198), SITE(205372)); if (t303835.none()) goto L303832; ({ const Value t303836[] = {({ Value t303838 = get(self, NM(103), SITE(205373)); f5909(t303838, ({ const Value t303837 = own9_123850; truthy(t303837) ? t303837 : get(l_123849, NM(1146), SITE(205374)); })); }), (truthy(({ Value t303840; t303840 = ({ const Value t303841 = own9_123850; if (t303841.none()) goto L303839; get(t303841, NM(2161), SITE(205375)); }); L303839: t303840; })) ? Value(function(w23554, "", 0, {own9_123850, self}, 2)) : null)}; call(t303835, t303834, t303836, uint32_t(2)); }); }); L303832: t303833; });
return ({ const Value t303842 = self; ({ const Value t303843[] = {Value(true)}; invoke(t303842, NM(451), SITE(205376), t303843, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123843, NM(224), SITE(205377)), null)) {
{
(void)({ Value t303845; t303845 = ({ const Value t303846 = get(self, NM(3876), SITE(205378)); const Value t303847 = get(t303846, NM(224), SITE(205379)); if (t303847.none()) goto L303844; ({ const Value t303848[] = {Value(num(get(d_123843, NM(224), SITE(205380))))}; call(t303847, t303846, t303848, uint32_t(1)); }); }); L303844: t303845; });
return ({ const Value t303849 = self; ({ const Value t303850[] = {Value(true)}; invoke(t303849, NM(451), SITE(205381), t303850, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123843, NM(762), SITE(205382)), null)) {
return ({ const Value t303851 = self; invoke(t303851, NM(762), SITE(205383), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123843, NM(654), SITE(205384)), null)) {
return ({ const Value t303852 = self; invoke(t303852, NM(654), SITE(205385), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123843, NM(1621), SITE(205386)), null)) {
{
Value a2_123853 = listed({TX(2357)});
if (truthy(get(self, NM(2306), SITE(205387)))) {
(void)({ const Value t303853 = a2_123853; ({ const Value t303854[] = {get(self, NM(2306), SITE(205388))}; invoke(t303853, NM(2), SITE(205389), t303854, uint32_t(1)); }); });
}
return ({ const Value t303855 = self; ({ const Value t303856[] = {a2_123853}; invoke(t303855, NM(1140), SITE(205390), t303856, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123843, NM(126), SITE(205391)), null)) {
{
Value c2_123854 = ({ Value t303857 = get(self, NM(100), SITE(205392)); element(t303857, num(get(d_123843, NM(126), SITE(205393)))); });
if (!truthy(c2_123854)) {
return undefined;
}
if (truthy(get(c2_123854, NM(428), SITE(205394)))) {
return ({ const Value t303858 = self; ({ Arr* t303859 = array(1); spread(t303859, get(c2_123854, NM(428), SITE(205395))); const Value t303859r = invoke(t303858, NM(4495), SITE(205396), t303859->a, uint32_t(t303859->n)); keep(t303859); t303859r; }); });
}
if (!looseEqual(get(c2_123854, NM(670), SITE(205397)), null)) {
return ({ const Value t303860 = self; ({ const Value t303861[] = {c2_123854}; invoke(t303860, NM(143), SITE(205398), t303861, uint32_t(1)); }); });
}
Value key7_123855 = ({ const Value t303862 = global(NM(2616), SITE(205399)); ({ const Value t303863[] = {get(c2_123854, NM(1140), SITE(205400))}; invoke(t303862, NM(2617), SITE(205401), t303863, uint32_t(1)); }); });
if (truthy(({ const Value t303865 = ({ Value t303864 = G.SURE2_6773; element(t303864, element(get(c2_123854, NM(1140), SITE(205402)), 0.0)); }); !truthy(t303865) ? t303865 : Value(!equal(get(self, NM(527), SITE(205403)), key7_123855)); }))) {
{
(void)({ const Value t303866 = key7_123855; set(self, NM(527), t303866, SITE(205404)); t303866; });
return ({ const Value t303867 = self; ({ const Value t303868[] = {Value(true)}; invoke(t303867, NM(451), SITE(205405), t303868, uint32_t(1)); }); });
}
}
return ({ const Value t303869 = self; ({ const Value t303870[] = {get(c2_123854, NM(1140), SITE(205406))}; invoke(t303869, NM(1140), SITE(205407), t303870, uint32_t(1)); }); });
}
}
return undefined;
}
// lo 194082
double f23584(Value j_123924, Value pts3_123919) { 
return num(({ const Value t304207 = global(NM(14), SITE(205830)); ({ Arr* t304208 = array(1); spread(t304208, ({ const Value t304209 = pts3_123919; ({ const Value t304210[] = {Value(function(w23585, "", 1, {j_123924}, 2))}; invoke(t304209, NM(16), SITE(205831), t304210, uint32_t(1)); }); })); const Value t304208r = invoke(t304207, NM(134), SITE(205832), t304208->a, uint32_t(t304208->n)); keep(t304208); t304208r; }); }));
}
// function 194092
Value w23595(const Call& c) { (void)c;     Value a2_123945 = c[0]; Value q2_123946 = c[1]; 
return add(a2_123945, element(q2_123946, 1.0));
}
// half5 196411
Value w23967(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_7051, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(208230))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(208231))) - 86.0))));
}
// at19 196441
Value f23988(Value v_124567, Value q2_124560) { 
return ({ const Value t306759 = get(q2_124560, NM(117), SITE(208264)); ({ const Value t306760[] = {Value(function(w23989, "", 1, {v_124567}, 2))}; invoke(t306759, NM(208), SITE(208265), t306760, uint32_t(1)); }); });
}
// function 196528
Value w24031(const Call& c) { (void)c;     Value e_124636 = c[0]; 
return glue({get(e_124636, NM(91), SITE(208583)), TX(2835), get(e_124636, NM(711), SITE(208584)), TX(67), get(e_124636, NM(652), SITE(208585))});
}
// sound 196645
Value w24078(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307339[] = {made(SHAPE(3293), {({ Obj* t307340 = object(1); copyInto(t307340, G.MIX3_6806); Value{t307340}; }), Value(0.9), ({ Obj* t307341 = object(1); copyInto(t307341, G.TALKS_6809); Value{t307341}; }), Value(0.0)})}; call(G.put6_7103, undefined, t307339, uint32_t(1)); });
(void)({ const Value t307342 = G.pa_6792; ({ const Value t307343[] = {get(G.S43_6810, NM(2515), SITE(208779))}; invoke(t307342, NM(2585), SITE(208780), t307343, uint32_t(1)); }); });
(void)f6833();
return undefined;
}
// function 197092
Value w24135(const Call& c) { (void)c;     Value b_124765 = c[0]; 
return listed({get(get(b_124765, NM(105), SITE(209208)), NM(2589), SITE(209209)), get(b_124765, NM(109), SITE(209210))});
}
// shift 197321
Value w24172(const Call& c) { Globals& G = *now_; (void)c;     Value v_124786 = c[0]; 
(void)({ const Value t307928 = v_124786; set(G.S43_6810, NM(2583), t307928, SITE(209294)); t307928; });
(void)({ const Value t307929 = G.store4_5170; ({ const Value t307930[] = {TX(5129), v_124786}; invoke(t307929, NM(76), SITE(209295), t307930, uint32_t(2)); }); });
(void)f6833();
(void)f6875();
return undefined;
}
// turn 197332
Value w24182(const Call& c) { Globals& G = *now_; (void)c;     Value v_124799 = c[0]; 
return ({ const Value t307953 = G.host4_6791; ({ const Value t307954[] = {TX(1601), made(SHAPE(107), {v_124799})}; invoke(t307953, NM(2539), SITE(209310), t307954, uint32_t(2)); }); });
}
// tell 197335
Value w24189(const Call& c) { (void)c;     Value g_124803 = c[0]; 
return f6887(g_124803, undefined, undefined);
}
// function 197673
Value w24235(const Call& c) { (void)c;     Value e_124859 = c[0]; 
return ({ const Value t308219 = get(e_124859, NM(2614), SITE(209541)); !truthy(t308219) ? t308219 : lengthOf(({ const Value t308218 = e_124859; invoke(t308218, NM(4547), SITE(209542), nullptr, uint32_t(0)); }), SITE(209543)); });
}
// function 197761
Value w24250(const Call& c) { (void)c;     Value e_124889 = c[0]; 
return ({ const Value t308350 = e_124889; ({ const Value t308351[] = {TX(19359)}; invoke(t308350, NM(2579), SITE(209626), t308351, uint32_t(1)); }); });
}
// function 197827
Value w24277(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6905, undefined, nullptr, uint32_t(0));
}
// function 197860
Value w24299(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(545), SITE(209701)), TX(3063)) ? f6883() : ({ const Value t308460 = G.host4_6791; ({ const Value t308461[] = {TX(19307)}; invoke(t308460, NM(2539), SITE(209700), t308461, uint32_t(1)); }); }));
}
// function 198955
Value w24350(const Call& c) { (void)c;     Value e_125008 = c[0]; 
return ({ const Value t308854 = e_125008; invoke(t308854, NM(2574), SITE(210077), nullptr, uint32_t(0)); });
}
// par 198983
Value w24356(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308867 = ({ Value t308865; t308865 = get(({ const Value t308866 = get(G.S43_6810, NM(1146), SITE(210085)); if (t308866.none()) goto L308864; get(t308866, NM(1565), SITE(210086)); }), NM(2022), SITE(210087)); L308864: t308865; }); truthy(t308867) ? t308867 : Value(0.0); });
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w36, "leafwork.js:82 function"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)f519, "germanydom.js:35 r4"},
{(const void*)f525, "peoples.js:73 of4"},
{(const void*)w576, "germanyland.js:82 function"},
{(const void*)w633, "road.js:73 function"},
{(const void*)f674, "road.js:158 cut3"},
{(const void*)f736, "road.js:175 find2"}, {(const void*)w736, "road.js:175 find2"},
{(const void*)f747, "road.js:193 regionOf"}, {(const void*)w747, "road.js:193 regionOf"},
{(const void*)f750, "road.js:197 blind"}, {(const void*)w750, "road.js:197 blind"},
{(const void*)w757, "road.js:203 function"},
{(const void*)f801, "gallery.js:15 lo"}, {(const void*)w801, "gallery.js:15 lo"},
{(const void*)w806, "gallery.js:17 function"},
{(const void*)w891, "roadcars.js:75 function"},
{(const void*)w947, "lampmap.js:14 patch2"},
{(const void*)w1077, "figure.js:215 box"},
{(const void*)f1177, "roadbeasts.js:72 bird"}, {(const void*)w1177, "roadbeasts.js:72 bird"},
{(const void*)w1193, "stationroom.js:15 function"},
{(const void*)f1223, "stationkinds.js:138 l"},
{(const void*)w1233, "stationkinds.js:144 function"},
{(const void*)w1322, "restplace.js:57 function"},
{(const void*)w1330, "restplace.js:76 function"},
{(const void*)g1360, "stationlocal.js:60 function"}, {(const void*)w1360, "stationlocal.js:60 function"},
{(const void*)g1408, "stationlocal.js:92 function"}, {(const void*)w1408, "stationlocal.js:92 function"},
{(const void*)w1589, "stationwild.js:31 function"},
{(const void*)g1643, "stationwild.js:56 function"}, {(const void*)w1643, "stationwild.js:56 function"},
{(const void*)g1654, "stationwild.js:58 function"}, {(const void*)w1654, "stationwild.js:58 function"},
{(const void*)w1725, "stationrest.js:58 function"},
{(const void*)g1731, "stationrest.js:61 function"}, {(const void*)w1731, "stationrest.js:61 function"},
{(const void*)g1764, "stationrest.js:74 function"}, {(const void*)w1764, "stationrest.js:74 function"},
{(const void*)g1867, "stationmoon.js:25 function"}, {(const void*)w1867, "stationmoon.js:25 function"},
{(const void*)f1909, "stationway.js:13 foot"},
{(const void*)g1978, "cloudpaint.js:49 billow"}, {(const void*)w1978, "cloudpaint.js:49 billow"},
{(const void*)f2015, "clouds.js:265 one11"},
{(const void*)w2208, "roadpaint.js:80 function"},
{(const void*)w2238, "roadpaint.js:113 function"},
{(const void*)f2437, "roadview.js:589 mat5"}, {(const void*)w2437, "roadview.js:589 mat5"},
{(const void*)w2438, "roadview.js:589 function"},
{(const void*)f2505, "roadview.js:745 z"},
{(const void*)f2564, "roadview.js:849 self2"}, {(const void*)w2564, "roadview.js:849 self2"},
{(const void*)f2607, "roadview.js:206 isSea"},
{(const void*)f2931, "nevadacanyon.js:36 piece2"},
{(const void*)f2969, "nevadacity.js:153 on14"},
{(const void*)f3046, "africaview.js:126 part3"},
{(const void*)f3304, "floridaview.js:114 groves3"},
{(const void*)w3331, "floridaview.js:331 function"},
{(const void*)f3406, "moonlock.js:54 since3"},
{(const void*)f3659, "moonsky.js:87 r4"},
{(const void*)w3790, "japankit.js:158 function"},
{(const void*)f3840, "japantokyo.js:92 shopfront2"},
{(const void*)w3911, "japantokyo.js:204 function"},
{(const void*)f4038, "japancars.js:23 r4"},
{(const void*)w4149, "earth.js:65 function"},
{(const void*)f4196, "earth.js:93 W9"}, {(const void*)w4196, "earth.js:93 W9"},
{(const void*)f4217, "earth.js:126 on14"},
{(const void*)w4224, "gorge.js:13 function"},
{(const void*)w4225, "gorge.js:13 function"},
{(const void*)w4256, "gorge.js:74 function"},
{(const void*)w4263, "gorge.js:84 function"},
{(const void*)w4310, "sown.js:48 function"},
{(const void*)f4573, "backs.js:17 paintBack"},
{(const void*)w4648, "form3.js:158 function"},
{(const void*)f4653, "form3.js:158 at_"},
{(const void*)w4804, "storypeople.js:21 kiosk"},
{(const void*)f5118, "solid.js:59 uR"},
{(const void*)f5295, "moonview.js:27 moonFolk"},
{(const void*)w5327, "rear.js:31 function"},
{(const void*)f5328, "rear.js:31 lit8"},
{(const void*)w5416, "garage.js:12 function"},
{(const void*)w5422, "ground.js:29 function"},
{(const void*)f5448, "body.js:52 lean4"},
{(const void*)w5502, "board.js:69 function"},
{(const void*)f5570, "builder.js:72 answer3"}, {(const void*)w5570, "builder.js:72 answer3"},
{(const void*)f5624, "builder.js:34 start3"},
{(const void*)f5677, "story.js:529 telling"},
{(const void*)w5801, "career.js:353 function"},
{(const void*)f5907, "career.js:746 pairOff"},
{(const void*)f5918, "career.js:766 nextRun"},
{(const void*)f5947, "career.js:869 endWeek"},
{(const void*)f5964, "career.js:903 swap4"}, {(const void*)w5964, "career.js:903 swap4"},
{(const void*)w6031, "shopyard.js:19 function"},
{(const void*)w6129, "shopunder.js:28 function"},
{(const void*)f6218, "shopollie.js:139 box10"},
{(const void*)f6422, "shopshed.js:198 sink"},
{(const void*)w6429, "shopshed.js:208 at"},
{(const void*)w6430, "shopshed.js:208 fx"},
{(const void*)w6431, "shopshed.js:208 function"},
{(const void*)w6458, "shopshed.js:238 view"},
{(const void*)w6468, "shopshed.js:251 at"},
{(const void*)w6474, "shopshed.js:254 fx"},
{(const void*)w6600, "shopacts.js:73 at"},
{(const void*)w6605, "shopacts.js:76 function"},
{(const void*)w7179, "dials2.js:32 max"},
{(const void*)w7346, "dials2.js:453 max"},
{(const void*)w7523, "dials.js:338 at"},
{(const void*)w7540, "dials.js:378 back"},
{(const void*)w7606, "dials.js:445 cell"},
{(const void*)w7637, "dials.js:525 each"},
{(const void*)w7724, "clocks.js:162 on"},
{(const void*)w7726, "clocks.js:208 norm"},
{(const void*)w7737, "clocks.js:215 function"},
{(const void*)f7766, "clocks.js:248 mixed"},
{(const void*)w7969, "paint.js:80 function"},
{(const void*)w7985, "paint.js:97 function"},
{(const void*)w8154, "traffic.js:172 function"},
{(const void*)w8171, "traffic.js:210 vents"},
{(const void*)w8234, "traffic.js:299 keip"},
{(const void*)w8299, "traffic.js:434 first"},
{(const void*)w8376, "traffic.js:564 front"},
{(const void*)w8390, "traffic.js:598 nose"},
{(const void*)w8530, "v12.js:42 front"},
{(const void*)w8628, "carvents.js:39 ventsOf"},
{(const void*)w8677, "carart.js:1494 function"},
{(const void*)w8682, "carart.js:1495 function"},
{(const void*)w8695, "carart.js:1502 dress"},
{(const void*)w8715, "young.js:12 function"},
{(const void*)w8770, "young.js:445 rear"},
{(const void*)w8923, "icons.js:3 function"},
{(const void*)w8925, "icons.js:4 function"},
{(const void*)w9008, "cars3.js:7 wood"},
{(const void*)w9046, "cars3.js:300 front"},
{(const void*)w9083, "cars2.js:182 function"},
{(const void*)w9106, "cars2.js:428 dash"},
{(const void*)w9145, "hoods.js:16 function"},
{(const void*)w9163, "hoods.js:46 draw"},
{(const void*)w9219, "room.js:9 R3"},
{(const void*)w9335, "cars3.js:2 crank4"},
{(const void*)w9427, "form.js:41 fill"},
{(const void*)w9570, "germanydom.js:21 function"},
{(const void*)w9579, "germanydom.js:43 function"},
{(const void*)w9623, "peoples.js:20 dots"},
{(const void*)w9703, "germanystation.js:15 glow"},
{(const void*)w9801, "alpsview.js:67 function"},
{(const void*)w9837, "alpsview.js:132 marmots"},
{(const void*)w9902, "germanysights.js:62 spires"},
{(const void*)f9960, "germanysights.js:161 merlons"},
{(const void*)w9968, "germanyland.js:6 lakes"},
{(const void*)w10001, "germanyland.js:51 wood"},
{(const void*)w10062, "germanyregions.js:8 town"},
{(const void*)w10067, "germanyregions.js:29 function"},
{(const void*)w10267, "roadside.js:121 level"},
{(const void*)w10268, "roadside.js:121 function"},
{(const void*)f10297, "townside.js:18 h4"},
{(const void*)w10320, "townside.js:39 function"},
{(const void*)f10358, "townside.js:89 end2"},
{(const void*)w10426, "roadcars.js:23 function"},
{(const void*)w10431, "roadcars.js:68 farm"},
{(const void*)w10453, "roadhorn.js:10 rush"},
{(const void*)w10494, "roadfast.js:23 good"},
{(const void*)w10593, "roadclose.js:62 solve"},
{(const void*)w10609, "roadknown.js:9 function"},
{(const void*)w10655, "roadroom.js:59 most"},
{(const void*)w10731, "roadhand.js:199 S_"},
{(const void*)w10788, "traffic.js:29 mixAt"},
{(const void*)w10840, "traffic.js:155 beside_"},
{(const void*)w10933, "roadage.js:108 function"},
{(const void*)w10958, "roadage.js:150 earth"},
{(const void*)w10999, "figure.js:19 argue"},
{(const void*)w11046, "figure.js:67 sing"},
{(const void*)w11066, "figure.js:87 fill"},
{(const void*)w11082, "figure.js:103 catch"},
{(const void*)w11227, "stationkinds.js:21 function"},
{(const void*)w11247, "stationkinds.js:90 function"},
{(const void*)w11295, "roadstop.js:123 others"},
{(const void*)w11309, "roadstop.js:134 beside8"},
{(const void*)w11329, "roadstop.js:186 behind"},
{(const void*)g11412, "stationplays.js:75 function"}, {(const void*)w11412, "stationplays.js:75 function"},
{(const void*)g11440, "stationplays.js:95 function"}, {(const void*)w11440, "stationplays.js:95 function"},
{(const void*)g11471, "stationplays.js:112 function"}, {(const void*)w11471, "stationplays.js:112 function"},
{(const void*)g11486, "stationplays.js:121 function"}, {(const void*)w11486, "stationplays.js:121 function"},
{(const void*)w11588, "stationlife.js:129 step"},
{(const void*)w11602, "stationlife.js:151 stories"},
{(const void*)w11652, "stationlife.js:207 way"},
{(const void*)w11914, "cloudpaint.js:144 len"},
{(const void*)w11941, "cloudpaint.js:194 function"},
{(const void*)w11971, "clouds.js:133 byHand"},
{(const void*)w12081, "wild.js:69 parasol"},
{(const void*)w12091, "wild.js:82 garden"},
{(const void*)w12111, "wild.js:118 pieces"},
{(const void*)w12117, "wild.js:131 tick"},
{(const void*)w12177, "weatherview.js:113 pieces"},
{(const void*)w12358, "shopwrecks.js:110 function"},
{(const void*)w12378, "cropforms.js:9 function"},
{(const void*)w12396, "roaddust.js:6 ease6"},
{(const void*)w12446, "light.js:17 lab"},
{(const void*)w12471, "light.js:160 step"},
{(const void*)f12541, "roadview.js:151 arm3"},
{(const void*)w12561, "roadview.js:178 poly"},
{(const void*)w12685, "alpsvillage.js:82 function"},
{(const void*)f12697, "alpsland.js:14 hill2"},
{(const void*)w12789, "alpslittles.js:34 vintage"},
{(const void*)w12812, "alpslittles.js:68 function"},
{(const void*)w12979, "nevadaview.js:276 roadrunner"},
{(const void*)w13149, "lap.js:13 duster"},
{(const void*)w13233, "nevadasights.js:92 speedboats"},
{(const void*)w13259, "nevadasights.js:125 runwayjets"},
{(const void*)w13357, "nevadalittles.js:77 crowd"},
{(const void*)w13405, "nevadalittles.js:132 basesign"},
{(const void*)w13460, "nevadacity.js:10 wash3"},
{(const void*)f13565, "africaplants.js:26 h4"},
{(const void*)w13608, "africahouses.js:34 smoke2"},
{(const void*)w13610, "africahouses.js:39 add3"},
{(const void*)w13614, "africahouses.js:58 roofbags"},
{(const void*)w13650, "africalittles.js:43 guineas"},
{(const void*)f13819, "africaview.js:162 under13"},
{(const void*)f13950, "asiaview.js:42 X"},
{(const void*)w14033, "asiaview.js:292 tinhouses"},
{(const void*)w14208, "asiaplaces.js:219 cyclos"},
{(const void*)w14258, "africaplaces.js:94 lot"},
{(const void*)w14274, "africaplaces.js:134 function"},
{(const void*)w14371, "africa.js:12 roll3"},
{(const void*)w14386, "africa.js:32 function"},
{(const void*)w14441, "asiabazaar.js:17 function"},
{(const void*)w14511, "asia.js:15 deep2"},
{(const void*)w14624, "floridaview.js:171 function"},
{(const void*)w14692, "floridaview.js:250 bridgefishers"},
{(const void*)w14706, "floridaview.js:265 turtlelog"},
{(const void*)w14725, "floridaview.js:284 armadillo"},
{(const void*)w14799, "floridaplaces.js:161 function"},
{(const void*)f14875, "floridaplaces.js:238 at19"},
{(const void*)w14893, "floridaplaces.js:254 manatees"},
{(const void*)w15043, "moonlock.js:28 function"},
{(const void*)w15111, "moonstamp.js:70 low"},
{(const void*)w15160, "moontown.js:57 slide"},
{(const void*)w15250, "mooncity.js:85 css32"},
{(const void*)f15282, "mooncity.js:240 s2"}, {(const void*)w15282, "mooncity.js:240 s2"},
{(const void*)w15293, "mooncity.js:244 function"},
{(const void*)w15320, "moonlockview.js:27 racks"},
{(const void*)w15415, "moonrest.js:48 function"},
{(const void*)f15433, "dreamview.js:95 f3"}, {(const void*)w15433, "dreamview.js:95 f3"},
{(const void*)w15515, "japankit.js:15 himawari"},
{(const void*)f15582, "japankit.js:110 to2"},
{(const void*)w15659, "japantowns.js:37 looksAt"},
{(const void*)w15775, "japanlittles.js:18 tint"},
{(const void*)w15787, "japanlittles.js:33 limitOf"},
{(const void*)w15816, "japanlittles.js:70 hasa"},
{(const void*)w16004, "track.js:60 near"},
{(const void*)w16067, "stamps.js:78 function"},
{(const void*)w16115, "gorge.js:63 function"},
{(const void*)w16290, "sites.js:57 parasol"},
{(const void*)w16310, "sites.js:78 P15"},
{(const void*)w16320, "sites.js:98 bus"},
{(const void*)w16410, "sites.js:232 function"},
{(const void*)w16495, "close.js:31 function"},
{(const void*)f16569, "moon.js:78 pipe6"},
{(const void*)w16659, "moon.js:155 crane"},
{(const void*)w16665, "moon.js:155 function"},
{(const void*)f16743, "moon.js:207 X"},
{(const void*)w16751, "moon.js:221 function"},
{(const void*)w16759, "moon.js:232 constructor"},
{(const void*)w16850, "lineup.js:5 ease7"},
{(const void*)w16882, "cast.js:7 one9"},
{(const void*)w16942, "scene.js:45 constructor"},
{(const void*)w16949, "scene.js:49 dry"},
{(const void*)w17090, "scene.js:232 function"},
{(const void*)w17224, "scene.js:377 function"},
{(const void*)w17243, "scene.js:406 beside"},
{(const void*)w17274, "scene.js:457 function"},
{(const void*)w17298, "sky.js:17 one11"},
{(const void*)w17386, "out.js:15 tri"},
{(const void*)w17436, "fleet.js:14 carries"},
{(const void*)w17680, "fall.js:32 constructor"},
{(const void*)w17692, "rear.js:13 function"},
{(const void*)f17700, "rear.js:43 wall6"},
{(const void*)w17723, "view.js:19 snowy"},
{(const void*)w17881, "cab.js:79 function"},
{(const void*)w17897, "glass.js:46 seen"},
{(const void*)w17939, "heat.js:12 function"},
{(const void*)w18085, "scene.js:594 hole"},
{(const void*)w18125, "crash.js:9 function"},
{(const void*)f18152, "crash.js:95 sh4"},
{(const void*)w18214, "strip.js:13 constructor"},
{(const void*)w18266, "order.js:3 inPlay"},
{(const void*)w18306, "names.js:4 all5"},
{(const void*)w18328, "garage.js:41 function"},
{(const void*)w18346, "garage.js:66 function"},
{(const void*)w18475, "rivals.js:75 slotted"},
{(const void*)w18623, "crowd.js:228 may"},
{(const void*)w18632, "crowd.js:241 young2"},
{(const void*)w18683, "surroundlife.js:13 function"},
{(const void*)w18716, "surroundlife.js:47 function"},
{(const void*)w18755, "surroundlife.js:88 function"},
{(const void*)w18808, "surroundlife.js:144 function"},
{(const void*)w18820, "surroundlife.js:157 function"},
{(const void*)w18849, "surroundlife.js:187 function"},
{(const void*)w18876, "surroundlife.js:206 run6"},
{(const void*)w18900, "surroundlife.js:212 function"},
{(const void*)w19015, "surround.js:151 function"},
{(const void*)w19088, "surround.js:231 function"},
{(const void*)w19089, "surround.js:235 function"},
{(const void*)w19151, "station.js:72 noise"},
{(const void*)w19164, "station.js:100 function"},
{(const void*)w19199, "station.js:155 function"},
{(const void*)w19208, "station.js:172 toEar"},
{(const void*)f19263, "radio.js:53 G23"},
{(const void*)w19333, "announcer.js:88 speaker"},
{(const void*)w19338, "announcer.js:94 function"},
{(const void*)w19353, "announcer.js:104 function"},
{(const void*)w19357, "announcer.js:107 function"},
{(const void*)f19446, "stage.js:164 hand7"},
{(const void*)w19482, "venue.js:57 tell"},
{(const void*)w19555, "venue.js:161 function"},
{(const void*)w19625, "roaddock.js:27 along"},
{(const void*)w19638, "roaddock.js:62 walls"},
{(const void*)w19656, "roadaid.js:63 rest"},
{(const void*)w19661, "roadaid.js:88 step"},
{(const void*)w19815, "tour.js:101 settle"},
{(const void*)w19822, "tour.js:120 reach"},
{(const void*)f19883, "tour.js:266 peak3"}, {(const void*)w19883, "tour.js:266 peak3"},
{(const void*)w19934, "jpg.js:33 take"},
{(const void*)w19977, "hello.js:45 close"},
{(const void*)w19982, "hello.js:51 steer"},
{(const void*)w20338, "story.js:362 log"},
{(const void*)w20344, "story.js:369 then"},
{(const void*)w20429, "story.js:518 function"},
{(const void*)w20503, "career.js:209 roadable"},
{(const void*)w20521, "career.js:240 lastRuns"},
{(const void*)f20525, "career.js:242 mid6"},
{(const void*)w20563, "career.js:315 spare3"},
{(const void*)w20761, "career.js:593 function"},
{(const void*)w20805, "career.js:643 price"},
{(const void*)w20829, "career.js:676 premiumOf"},
{(const void*)f20852, "career.js:829 f3"},
{(const void*)w21027, "career.js:1060 trap"},
{(const void*)w21030, "career.js:1072 here"},
{(const void*)w21053, "careerrun.js:16 settled"},
{(const void*)w21250, "shopollie.js:1 DIM"},
{(const void*)w21254, "shopollie.js:1 LOW"},
{(const void*)w21340, "shopollie.js:102 function"},
{(const void*)w21433, "shopollie.js:186 at"},
{(const void*)w21544, "shophome.js:27 function"},
{(const void*)w21565, "shophome.js:76 outside4"},
{(const void*)w21622, "shophome.js:131 function"},
{(const void*)w21689, "shopshed.js:52 function"},
{(const void*)w21777, "shopshed.js:161 dead"},
{(const void*)w21796, "shoppaint.js:5 on8"},
{(const void*)w21849, "shoplife.js:22 function"},
{(const void*)w21853, "shoplife.js:23 function"},
{(const void*)w21912, "shoplife.js:39 function"},
{(const void*)w21950, "shoplife.js:55 function"},
{(const void*)w22024, "shopsound.js:39 out"},
{(const void*)w22109, "shop.js:90 function"},
{(const void*)w22157, "shopview.js:18 function"},
{(const void*)w22166, "shopview.js:26 function"},
{(const void*)w22290, "shopfilm.js:37 hold"},
{(const void*)w22513, "firstevening.js:182 function"},
{(const void*)w22780, "weekcard.js:150 function"},
{(const void*)w22880, "storyart.js:24 stars"},
{(const void*)w22884, "storyart.js:30 chainlink"},
{(const void*)w22909, "storyart.js:56 function"},
{(const void*)w22990, "storyart.js:106 mick"},
{(const void*)w23010, "storyart.js:120 live"},
{(const void*)w23022, "storyart.js:122 over"},
{(const void*)w23023, "storyart.js:123 lightout"},
{(const void*)w23057, "storyart.js:138 dawn"},
{(const void*)w23091, "storyart.js:160 function"},
{(const void*)w23103, "storyart.js:169 MUG"},
{(const void*)w23187, "storyart.js:203 gate94"},
{(const void*)w23295, "storyart.js:264 function"},
{(const void*)w23302, "storyview.js:24 NAME3"},
{(const void*)w23418, "roadcards.js:59 base10"},
{(const void*)w23421, "roadcards.js:59 live"},
{(const void*)w23435, "roadcards.js:71 function"},
{(const void*)w23448, "roadcards.js:81 function"},
{(const void*)w23546, "careerview.js:105 click"},
{(const void*)f23584, "careerview.js:152 lo"},
{(const void*)w23595, "careerview.js:158 function"},
{(const void*)w23967, "main.js:383 half5"},
{(const void*)f23988, "main.js:399 at19"},
{(const void*)w24031, "main.js:431 function"},
{(const void*)w24078, "main.js:470 sound"},
{(const void*)w24135, "main.js:522 function"},
{(const void*)w24172, "main.js:553 shift"},
{(const void*)w24182, "main.js:553 turn"},
{(const void*)w24189, "main.js:553 tell"},
{(const void*)w24235, "main.js:605 function"},
{(const void*)w24250, "main.js:621 function"},
{(const void*)w24277, "main.js:634 function"},
{(const void*)w24299, "main.js:636 function"},
{(const void*)w24350, "main.js:825 function"},
{(const void*)w24356, "main.js:831 par"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
