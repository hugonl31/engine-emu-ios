#include "game.hpp"
// function 7518
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_6501 = c.fn->held_()[0]; const Value j_6500 = c.fn->held_()[1]; const double k_6503 = num(c.fn->held_()[2]);  Value e_6504 = c[0]; 
return ({ const Value t415[] = {Value((({ double t416 = double(i32(num(seed2_6501)) | i32(0.0)); (t416 + (97.0 * num(e_6504))); }) + 33.0)), j_6500, Value(k_6503)}; call(G.hash_29, undefined, t415, uint32_t(3)); });
}
// gable 8250
Value w105(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]);  Value a2_6940 = c[0]; Value b_6941 = c[1]; Value w_6942 = c[2]; Value h4_6943 = c[3]; Value rise_6944 = c[4]; Value wall4_6945 = c[5]; Value roof4_6946 = c[6]; Value t969 = c[7]; if (t969.undef()) t969 = Value(0.4); Value ov3_6947 = t969; 
(void)({ const Value t970 = P14_6882->v; ({ const Value t971[] = {listed({listed({a2_6940, b_6941}), listed({a2_6940, add(b_6941, h4_6943)}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(b_6941, h4_6943), rise_6944)}), listed({add(a2_6940, w_6942), add(b_6941, h4_6943)}), listed({add(a2_6940, w_6942), b_6941})}), wall4_6945}; invoke(t970, NM(203), SITE(650), t971, uint32_t(2)); }); });
double k_6948 = (num(rise_6944) / (num(w_6942) / 2.0)); double t_6949 = Jmax(0.32, (0.9 / m3_6869));
(void)({ const Value t972 = P14_6882->v; ({ const Value t973[] = {listed({listed({Value((num(a2_6940) - num(ov3_6947))), Value(({ Value t974 = add(b_6941, h4_6943); (num(t974) - (num(ov3_6947) * k_6948)); }))}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(b_6941, h4_6943), rise_6944)}), listed({add(add(a2_6940, w_6942), ov3_6947), Value(({ Value t975 = add(b_6941, h4_6943); (num(t975) - (num(ov3_6947) * k_6948)); }))}), listed({add(add(a2_6940, w_6942), ov3_6947), Value((({ Value t976 = add(b_6941, h4_6943); (num(t976) - (num(ov3_6947) * k_6948)); }) + t_6949))}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(add(b_6941, h4_6943), rise_6944), Value((t_6949 * 1.3)))}), listed({Value((num(a2_6940) - num(ov3_6947))), Value((({ Value t977 = add(b_6941, h4_6943); (num(t977) - (num(ov3_6947) * k_6948)); }) + t_6949))})}), ({ const Value t978 = P14_6882->v; ({ const Value t979[] = {roof4_6946}; invoke(t978, NM(209), SITE(651), t979, uint32_t(1)); }); })}; invoke(t972, NM(203), SITE(652), t973, uint32_t(2)); }); });
return undefined;
}
// function 8319
Value w114(const Call& c) { (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value r_7013 = c.fn->held_()[1]; const Value css11_6865 = c.fn->held_()[2]; const Value q2_7014 = c.fn->held_()[3];  Value g_7023 = c[0]; Value e_7024 = c[1]; 
(void)({ const Value t1088 = c2_6864; invoke(t1088, NM(132), SITE(701), nullptr, uint32_t(0)); });
{ double k_7025 = 0.0;
for (; ({ double t1090 = k_7025; less(Value(t1090), lengthOf(g_7023, SITE(702)), 0); }); (void)(k_7025 = (k_7025 + 2.0))) {
(void)({ const Value t1091 = c2_6864; ({ const Value t1092[] = {element(g_7023, k_7025), element(g_7023, (k_7025 + 1.0)), r_7013, r_7013}; invoke(t1091, NM(227), SITE(703), t1092, uint32_t(4)); }); });
} }
(void)({ const Value t1094 = ({ const Value t1093[] = {q2_7014, Value((num(e_7024) / 20.0))}; call(css11_6865, undefined, t1093, uint32_t(2)); }); set(c2_6864, NM(49), t1094, SITE(704)); t1094; });
(void)({ const Value t1095 = c2_6864; invoke(t1095, NM(134), SITE(705), nullptr, uint32_t(0)); });
return undefined;
}
// r 10993
Value f195(double n3_7822, Value o_7791) { Globals& G = *now_; 
return ({ const Value t2764[] = {get(o_7791, NM(72), SITE(1768)), Value(n3_7822)}; call(G.hash_29, undefined, t2764, uint32_t(2)); });
}
// function 14657
Value w236(const Call& c) { (void)c;   const double a2_8157 = num(c.fn->held_()[0]); const double g0_8107 = num(c.fn->held_()[1]); Box* f3_8156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_8108 = num(c.fn->held_()[3]);  Value e_8158 = c[0]; 
return listed({listed({Value(((a2_8157 + 0.1) + (num(e_8158) * 0.457))), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 0.2))}), listed({Value(((a2_8157 + 0.1) + (num(e_8158) * 0.457))), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 1.15))})});
}
// function 16673
Value w262(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_8336 = c.fn->held_()[1]; Box* b_8406 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_8407 = c[0]; Value i_8408 = c[1]; 
if (({ double t4252 = std::fabs((num(x2_8407) - num(top2_8331->v))); (t4252 < std::fabs(({ Value t4251 = element(X_8336, b_8406->v); (num(t4251) - num(top2_8331->v)); }))); })) {
(void)(b_8406->v = i_8408);
}
return undefined;
}
// function 16813
Value w273(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value high4_8349 = c.fn->held_()[1]; const Value taken_8361 = c.fn->held_()[2]; const Value R3_8319 = c.fn->held_()[3]; const Value put5_8363 = c.fn->held_()[4]; const Value r_8320 = c.fn->held_()[5]; const Value c2_8318 = c.fn->held_()[6]; const Value out7_8325 = c.fn->held_()[7]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_8360 = c.fn->held_()[9]; const Value humps_8347 = c.fn->held_()[10]; const double m3_8338 = num(c.fn->held_()[11]); const Value X_8336 = c.fn->held_()[12]; const Value E2_8344 = c.fn->held_()[13]; const Value H5_8342 = c.fn->held_()[14]; const Value G14_8343 = c.fn->held_()[15];  Value x02_8499 = c[0]; Value i_8500 = c[1]; 
Value x2_8501 = x02_8499; double low9_8502 = 9.0;
{ double q2_8504 = (-8.0);
for (; (q2_8504 <= 8.0); (q2_8504 = (q2_8504 + 1.0))) {
{
Value a2_8505 = ({ const Value t4333[] = {add(x02_8499, Value((q2_8504 * 220.0))), Value(1200.0), Value((num(L2_8322) - 700.0))}; call(G.clamp_25, undefined, t4333, uint32_t(3)); }); double v_8506 = num(({ Value t4338 = ({ const Value t4334 = global(NM(39), SITE(2758)); ({ Arr* t4335 = array(1); spread(t4335, ({ const Value t4336 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4337[] = {Value(function(w274, "", 1, {high4_8349, a2_8505, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4336, NM(41), SITE(2759), t4337, uint32_t(1)); }); })); const Value t4335r = invoke(t4334, NM(252), SITE(2760), t4335->a, uint32_t(t4335->n)); keep(t4335); t4335r; }); }); add(t4338, Value((std::fabs(q2_8504) * 0.0004))); }));
if ((v_8506 < low9_8502)) {
{
(void)(low9_8502 = v_8506);
(void)(x2_8501 = a2_8505);
}
}
}
} }
if ((low9_8502 > 0.055)) {
{ Box* a2_8508 = box(Value(1200.0));
for (bool t4339 = false;; t4339 = true) { if (t4339) { a2_8508 = box(a2_8508->v); (void)(a2_8508->v = add(a2_8508->v, Value(160.0)));
 } if (!({ Value t4340 = a2_8508->v; less(t4340, Value((num(L2_8322) - 700.0)), 0); })) break;
{
double v_8509 = num(({ Value t4345 = ({ const Value t4341 = global(NM(39), SITE(2761)); ({ Arr* t4342 = array(1); spread(t4342, ({ const Value t4343 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4344[] = {Value(function(w275, "", 1, {high4_8349, Value(reinterpret_cast<uint64_t>(a2_8508), 0), humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4343, NM(41), SITE(2762), t4344, uint32_t(1)); }); })); const Value t4342r = invoke(t4341, NM(252), SITE(2763), t4342->a, uint32_t(t4342->n)); keep(t4342); t4342r; }); }); add(t4345, Value((std::fabs((num(a2_8508->v) - num(x02_8499))) * 0.000002))); }));
if (((v_8509 < low9_8502) && !truthy(({ const Value t4346 = taken_8361; ({ const Value t4347[] = {Value(function(w276, "", 1, {Value(reinterpret_cast<uint64_t>(a2_8508), 0)}, 2))}; invoke(t4346, NM(8), SITE(2764), t4347, uint32_t(1)); }); })))) {
{
(void)(low9_8502 = v_8509);
(void)(x2_8501 = a2_8508->v);
}
}
}
} }
}
Value near12_8503 = (truthy(({ const Value t4349 = get(R3_8319, NM(390), SITE(2765)); !truthy(t4349) ? t4349 : Value(({ Value t4348 = x2_8501; less(t4348, Value((num(L2_8322) / 2.0)), 0); })); })) ? TX(175) : TX(26));
(void)({ const Value t4350 = taken_8361; ({ const Value t4351[] = {listed({Value((num(x2_8501) - 1100.0)), add(x2_8501, Value(350.0))})}; invoke(t4350, NM(5), SITE(2766), t4351, uint32_t(1)); }); });
(void)({ Value t4360 = x2_8501; f271(TX(17), t4360, made(SHAPE(52), {f315(r_8320, get(c2_8318, NM(67), SITE(2767)), NAMES12_8255), (equal(get(out7_8325, NM(386), SITE(2771)), TX(161)) ? TX(176) : (truthy(get(R3_8319, NM(453), SITE(2770))) ? TX(177) : (truthy(({ const Value t4354 = get(R3_8319, NM(390), SITE(2768)); truthy(t4354) ? t4354 : ({ const Value t4352 = r_8320; ({ const Value t4353[] = {Value(0.5)}; invoke(t4352, NM(403), SITE(2769), t4353, uint32_t(1)); }); }); })) ? TX(178) : TX(179)))), Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), near12_8503, Value((Jround((num(({ double t4359 = ({ double t4356 = (1.68 + (equal(get(out7_8325, NM(386), SITE(2772)), TX(161)) ? 0.22 : 0.0)); (t4356 + (truthy(({ const Value t4355 = get(R3_8319, NM(453), SITE(2773)); truthy(t4355) ? t4355 : get(R3_8319, NM(390), SITE(2774)); })) ? 0.12 : 0.0)); }); add(Value(t4359), ({ const Value t4357 = r_8320; ({ const Value t4358[] = {Value((-0.05)), Value(0.05)}; invoke(t4357, NM(404), SITE(2775), t4358, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_8318, items_8360); });
return undefined;
}
// function 16870
Value w286(const Call& c) { (void)c;   const Value what_8537 = c.fn->held_()[0]; const Value x2_8538 = c.fn->held_()[1];  Value q2_8539 = c[0]; 
return Value((equal(element(q2_8539, 0.0), what_8537) && (std::fabs((num(element(q2_8539, 1.0)) - num(x2_8538))) < 8000.0)));
}
// levelOf 16599
Value f325(Value c2_8669, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
Value R3_8670 = element(REG_8253->v, get(c2_8669, NM(67), SITE(2920)));
return (truthy(({ const Value t4526 = ({ const Value t4525 = get(R3_8670, NM(390), SITE(2925)); truthy(t4525) ? t4525 : get(R3_8670, NM(394), SITE(2926)); }); truthy(t4526) ? t4526 : get(R3_8670, NM(17), SITE(2927)); })) ? get(R3_8670, NM(395), SITE(2921)) : Value(({ Value t4524 = get(R3_8670, NM(395), SITE(2922)); (num(t4524) * num(({ const Value t4522[] = {Value(0.8), Value(1.25), ({ const Value t4523[] = {seed2_8250->v, Value(31.0), get(c2_8669, NM(327), SITE(2923)), get(c2_8669, NM(78), SITE(2924))}; call(G.hash_29, undefined, t4523, uint32_t(4)); })}; call(G.mix_26, undefined, t4522, uint32_t(3)); }))); })));
}
// dot2 17980
Value f431(Value x_9199, Value y_9200, Value col_9201, double sx_9202, double sy_9203, Value c2_9146, double px3_9170) { 
(void)({ const Value t5523 = col_9201; set(c2_9146, NM(49), t5523, SITE(3714)); t5523; });
(void)({ const Value t5524 = c2_9146; ({ const Value t5525[] = {Value((num(x_9199) - ((sx_9202 * px3_9170) / 2.0))), Value((num(y_9200) - ((sy_9203 * px3_9170) / 2.0))), Value((sx_9202 * px3_9170)), Value((sy_9203 * px3_9170))}; invoke(t5524, NM(235), SITE(3715), t5525, uint32_t(4)); }); });
return undefined;
}
// patch 21579
Value w463(const Call& c) { Globals& G = *now_; (void)c;     const Value t6321 = c[0]; needObject(t6321); Value Z5_9545 = get(t6321, NM(585), SITE(4343)); Value e_9546 = get(t6321, NM(586), SITE(4344)); Value f3_9547 = get(t6321, NM(154), SITE(4345)); Value dir_9548 = get(t6321, NM(85), SITE(4346)); Value hi_9549 = get(t6321, NM(587), SITE(4347)); Value reach5_9550 = get(t6321, NM(174), SITE(4348)); Value gap3_9551 = get(t6321, NM(267), SITE(4349)); Value edges_9552 = get(t6321, NM(588), SITE(4350)); Value rough_9553 = get(t6321, NM(19), SITE(4351)); Value steps3_9554 = get(t6321, NM(589), SITE(4352)); Value warm14_9555 = get(t6321, NM(483), SITE(4353)); Value gain2_9556 = get(t6321, NM(590), SITE(4354)); 
double near11_9557 = Jmin(10.0, (num(Z5_9545) - 8.0)); Value key7_9558 = ({ const Value t6324 = ({ const Value t6322 = listed({Value((num(Z5_9545) * 2.0)), Value((num(e_9546) * 10.0)), Value((num(f3_9547) / 8.0)), dir_9548, Value((num(hi_9549) * 5.0)), reach5_9550, Value((num(gap3_9551) * 4.0)), Value((num(element(edges_9552, 0.0)) * 2.0)), Value((num(element(edges_9552, 1.0)) * 2.0)), Value((num(rough_9553) * 10.0)), steps3_9554, Value((num(warm14_9555) * 10.0)), Value((num(gain2_9556) * 5.0))}); ({ const Value t6323[] = {get(global(NM(39), SITE(4355)), NM(40), SITE(4356))}; invoke(t6322, NM(41), SITE(4357), t6323, uint32_t(1)); }); }); invoke(t6324, NM(42), SITE(4358), nullptr, uint32_t(0)); });
Value q2_9559 = ({ const Value t6325 = G.have_666; ({ const Value t6326[] = {key7_9558}; invoke(t6325, NM(147), SITE(4359), t6326, uint32_t(1)); }); });
if (truthy(q2_9559)) {
{
(void)({ const Value t6327 = G.have_666; ({ const Value t6328[] = {key7_9558}; invoke(t6327, NM(471), SITE(4360), t6328, uint32_t(1)); }); });
(void)({ const Value t6329 = G.have_666; ({ const Value t6330[] = {key7_9558, q2_9559}; invoke(t6329, NM(150), SITE(4361), t6330, uint32_t(2)); }); });
return q2_9559;
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
double y02_9561 = f464(G.FAR3_664, e_9546, f3_9547, Z5_9545); double y12_9562 = f464((-near11_9557), e_9546, f3_9547, Z5_9545); double x12_9563 = ({ double t6331 = (num(reach5_9550) * num(f3_9547)); (t6331 / (num(Z5_9545) - 3.0)); }); Value cv_9564 = ({ const Value t6332 = global(NM(30), SITE(4362)); ({ const Value t6333[] = {TX(303)}; invoke(t6332, NM(591), SITE(4363), t6333, uint32_t(1)); }); });
(void)({ const double t6334 = G.NX_662; set(cv_9564, NM(51), Value(t6334), SITE(4364)); t6334; });
(void)({ const double t6335 = G.NY_663; set(cv_9564, NM(338), Value(t6335), SITE(4365)); t6335; });
Value x_9565 = ({ const Value t6336 = cv_9564; ({ const Value t6337[] = {TX(304)}; invoke(t6336, NM(592), SITE(4366), t6337, uint32_t(1)); }); }); Value im_9566 = ({ Value t6339; t6339 = ({ const Value t6340 = x_9565; const Value t6341 = get(t6340, NM(593), SITE(4367)); if (t6341.none()) goto L6338; ({ const Value t6342[] = {Value(G.NX_662), Value(G.NY_663)}; call(t6341, t6340, t6342, uint32_t(2)); }); }); L6338: t6339; });
if (!truthy(({ Value t6344; t6344 = ({ const Value t6345 = im_9566; if (t6345.none()) goto L6343; get(t6345, NM(594), SITE(4368)); }); L6343: t6344; }))) {
return null;
}
Value D9_9567 = get(im_9566, NM(594), SITE(4369)); Value tint4_9568 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_9572 = 0.0;
for (; ({ double t6347 = j_9572; (t6347 < G.NY_663); }); (j_9572 = (j_9572 + 1.0))) {
{
double y_9573 = (y02_9561 + ({ double t6348 = ((y12_9562 - y02_9561) * j_9572); (t6348 / (G.NY_663 - 1.0)); })); double z_9574 = (1.0 / ({ double t6349 = (1.0 / num(Z5_9545)); (t6349 + (y_9573 / (num(e_9546) * num(f3_9547)))); })); double u_9575 = (z_9574 - num(Z5_9545)); double side7_9576 = ({ Value t6352 = ({ const Value t6350[] = {Value((G.FAR3_664 - u_9575)), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t6350, uint32_t(3)); }); (num(t6352) * num(({ const Value t6351[] = {Value((u_9575 + near11_9557)), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t6351, uint32_t(3)); }))); }); double off3_9577 = ({ double t6353 = (num(element(edges_9552, 0.0)) - u_9575); Jmax(t6353, (u_9575 - num(element(edges_9552, 1.0)))); }); double k_9578 = (side7_9576 * (1.0 - ({ double t6355 = (1.0 - num(rough_9553)); (t6355 * num(({ const Value t6354[] = {Value(off3_9577), Value((-0.3)), Value(0.8)}; call(G.ease_28, undefined, t6354, uint32_t(3)); }))); })));
{ double i_9579 = 0.0;
for (; ({ double t6357 = i_9579; (t6357 < G.NX_662); }); (i_9579 = (i_9579 + 1.0))) {
{
double s2_9580 = ({ double t6358 = i_9579; (t6358 / (G.NX_662 - 1.0)); }); double X_9581 = ((x12_9563 * s2_9580) * s2_9580); double a2_9582 = ((X_9581 * z_9574) / num(f3_9547)); double b_9583 = ((-u_9575) * num(dir_9548)); double E2_9584 = ({ double t6364 = ({ double t6360 = (num(gain2_9556) * k_9578); (t6360 * (1.0 - num(({ const Value t6359[] = {Value(s2_9580), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t6359, uint32_t(3)); })))); }); (t6364 * ({ double t6363 = ({ double t6361 = (1.0 - (0.3 * num(hi_9549))); (t6361 * f461(a2_9582, b_9583, (-0.66), gap3_9551)); }); (t6363 + ({ double t6362 = (0.8 * num(hi_9549)); (t6362 * f462(a2_9582, b_9583, (-0.66), gap3_9551)); })); })); }); double o_9585 = (({ double t6366 = ({ double t6365 = j_9572; (t6365 * G.NX_662); }); (t6366 + i_9579); }) * 4.0);
{ double n3_9586 = 0.0;
for (; (n3_9586 < 3.0); (n3_9586 = (n3_9586 + 1.0))) {
{
double G14_9587 = (1.0 + (E2_9584 * Jpow(num(element(tint4_9568, n3_9586)), ((E2_9584 > 1.0) ? 1.0 : E2_9584))));
(void)({ double t6369 = (o_9585 + n3_9586); ({ const double t6368 = (truthy(steps3_9554) ? (255.0 * (Jpow(G14_9587, (1.0 / num(steps3_9554))) - 1.0)) : (255.0 * (1.0 - (1.0 / G14_9587)))); put(D9_9567, Value(t6369), Value(t6368)); t6368; }); });
}
} }
(void)({ const double t6370 = 255.0; put(D9_9567, Value((o_9585 + 3.0)), Value(t6370)); t6370; });
}
} }
}
} }
(void)({ const Value t6371 = x_9565; ({ const Value t6372[] = {im_9566, Value(0.0), Value(0.0)}; invoke(t6371, NM(595), SITE(4370), t6372, uint32_t(3)); }); });
Value wide3_9569 = ({ const Value t6373 = global(NM(30), SITE(4371)); ({ const Value t6374[] = {TX(303)}; invoke(t6373, NM(591), SITE(4372), t6374, uint32_t(1)); }); });
(void)({ const double t6375 = 320.0; set(wide3_9569, NM(51), Value(t6375), SITE(4373)); t6375; });
(void)({ const double t6376 = G.NY_663; set(wide3_9569, NM(338), Value(t6376), SITE(4374)); t6376; });
Value w_9570 = ({ const Value t6377 = wide3_9569; ({ const Value t6378[] = {TX(304)}; invoke(t6377, NM(592), SITE(4375), t6378, uint32_t(1)); }); });
{ double i_9588 = 0.0;
for (; (i_9588 < 320.0); (i_9588 = (i_9588 + 1.0))) {
{
double s2_9589 = ({ double t6380 = std::sqrt(((i_9588 + 0.5) / 320.0)); (t6380 * (G.NX_662 - 1.0)); });
(void)({ const Value t6381 = w_9570; ({ const Value t6382[] = {cv_9564, ({ const Value t6383[] = {Value(s2_9589), Value(0.0), Value((G.NX_662 - 1.0))}; call(G.clamp_25, undefined, t6383, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_663), Value(i_9588), Value(0.0), Value(1.0), Value(G.NY_663)}; invoke(t6381, NM(152), SITE(4376), t6382, uint32_t(9)); }); });
}
} }
(void)(q2_9559 = made(SHAPE(72), {wide3_9569, Value(0.0), Value(x12_9563), Value(y02_9561), Value(y12_9562)}));
(void)({ const Value t6384 = G.have_666; ({ const Value t6385[] = {key7_9558, q2_9559}; invoke(t6384, NM(150), SITE(4377), t6385, uint32_t(2)); }); });
if (({ Value t6386 = get(G.have_666, NM(148), SITE(4378)); less(t6386, Value(G.KEEP_665), 1); })) {
(void)({ const Value t6387 = G.have_666; ({ const Value t6388[] = {get(({ const Value t6390 = ({ const Value t6389 = G.have_666; invoke(t6389, NM(415), SITE(4379), nullptr, uint32_t(0)); }); invoke(t6390, NM(469), SITE(4380), nullptr, uint32_t(0)); }), NM(470), SITE(4381))}; invoke(t6387, NM(471), SITE(4382), t6388, uint32_t(1)); }); });
}
return q2_9559;
}
// foot7 21872
Value f467(Value b_9645, double run9_9643) { Globals& G = *now_; 
Value S38_9646 = ({ const Value t6599[] = {b_9645}; call(G.sin2_668, undefined, t6599, uint32_t(1)); }); Value C3_9647 = ({ const Value t6600[] = {Value(0.0), ({ const Value t6601[] = {b_9645}; call(G.cos2_669, undefined, t6601, uint32_t(1)); })}; call(G.max2_671, undefined, t6600, uint32_t(2)); });
return listed({Value((num(S38_9646) * (truthy(run9_9643) ? 0.5 : 0.33))), Value((num(C3_9647) * (truthy(run9_9643) ? 0.3 : 0.09)))});
}
// bread 22320
Value w506(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7011 = (num(x_9750) - 0.03); f494(Value(t7011), y_9751, 0.16, 0.055, ({ const Value t7010[] = {TX(334)}; call(tint4_9742, undefined, t7010, uint32_t(1)); }), undefined, area5_9745); });
}
// gascan 22364
Value w518(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ double t7068 = (num(x_9750) - 0.14); double t7069 = (num(y_9751) - 0.34); f494(Value(t7068), Value(t7069), 0.3, 0.3, ({ const Value t7067[] = {TX(346)}; call(tint4_9742, undefined, t7067, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.04)), Value((num(y_9751) - 0.04))})}), 0.03, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// cane 22431
Value w537(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7137 = listed({listed({Value((num(x_9750) - 0.04)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.07)), Value(0.02)})}); f495(t7137, 0.028, ({ const Value t7136[] = {TX(365)}; call(tint4_9742, undefined, t7136, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// put5 26494
Value f709(Value V3_10952, double k_10953, Value x_10954, double y_10955, double w_10956, double h4_10957, Value heap5_10919) { Globals& G = *now_; 
return ({ const Value t11714 = element(heap5_10919, Jmod(k_10953, 7.0)); ({ const Value t11715[] = {listed({({ const Value t11716 = V3_10952; ({ const Value t11717[] = {x_10954}; invoke(t11716, NM(76), SITE(7503), t11717, uint32_t(1)); }); }), ({ const Value t11718 = V3_10952; ({ const Value t11719[] = {Value((y_10955 + h4_10957)), x_10954}; invoke(t11718, NM(198), SITE(7504), t11719, uint32_t(2)); }); }), ({ const Value t11720[] = {Value(0.7), Value((w_10956 * num(get(V3_10952, NM(191), SITE(7505)))))}; call(G.max6_857, undefined, t11720, uint32_t(2)); }), Value((h4_10957 * num(get(V3_10952, NM(191), SITE(7506)))))})}; invoke(t11714, NM(5), SITE(7507), t11715, uint32_t(1)); }); });
}
// function 27590
Value w800(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0];  Value q2_11403 = c[0]; 
return ({ const Value t12526 = ({ const Value t12523 = ({ const Value t12521 = q2_11403; !truthy(t12521) ? t12521 : Value(less(element(q2_11403, 2.0), Value(4.4), 3)); }); !truthy(t12523) ? t12523 : ({ Value t12522 = get(K_11332, NM(239), SITE(8056)); element(t12522, element(q2_11403, 0.0)); }); }); !truthy(t12526) ? t12526 : Value(!truthy(({ const Value t12524 = regex(TX(646), ""); ({ const Value t12525[] = {element(q2_11403, 0.0)}; invoke(t12524, NM(186), SITE(8057), t12525, uint32_t(1)); }); }))); });
}
// function 28215
Value w854(const Call& c) { (void)c;     Value a2_11628 = c[0]; 
return ({ const Value t13502 = get(a2_11628, NM(904), SITE(8586)); truthy(t13502) ? t13502 : get(a2_11628, NM(896), SITE(8587)); });
}
// function 28667
Value w933(const Call& c) { (void)c;     Value a2_11783 = c[0]; 
return ({ const Value t14455 = a2_11783; ({ const Value t14456[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t14455, NM(892), SITE(9243), t14456, uint32_t(2)); }); });
}
// function 28880
Value w973(const Call& c) { (void)c;     Value a2_11864 = c[0]; 
return ({ const Value t14939 = a2_11864; ({ const Value t14940[] = {TX(712), Value(2.0)}; invoke(t14939, NM(890), SITE(9581), t14940, uint32_t(2)); }); });
}
// function 29178
static Sleeper g1020(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11964 = c.fn->held_()[0]; Box* i_11966 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15573 = S37_11964; ({ const Value t15574[] = {Value((num(i_11966->v) * 0.5))}; invoke(t15573, NM(822), SITE(9990), t15574, uint32_t(1)); }); })});
Value a2_11967 = ({ const Value t15575 = S37_11964; ({ const Value t15576[] = {TX(665), TX(668), get(G.Z_938, NM(79), SITE(9991))}; invoke(t15575, NM(888), SITE(9992), t15576, uint32_t(3)); }); });
(void)({ const Value t15578 = ({ const Value t15577 = TX(771); set(a2_11967, NM(84), t15577, SITE(9993)); t15577; }); set(a2_11967, NM(433), t15578, SITE(9994)); t15578; });
if (equal(i_11966->v, Value(0.0))) {
(void)({ const Value t15579 = S37_11964; ({ const Value t15580[] = {TX(967), Value((-14.0)), a2_11967}; invoke(t15579, NM(870), SITE(9995), t15580, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15581 = a2_11967; ({ const Value t15582[] = {({ Value t15588 = get(a2_11967, NM(0), SITE(9996)); add(t15588, Value(({ Value t15587 = ({ const Value t15583 = S37_11964; ({ const Value t15584[] = {Value((-1.0)), Value(1.0)}; invoke(t15583, NM(887), SITE(9997), t15584, uint32_t(2)); }); }); (num(t15587) * num(({ const Value t15585 = S37_11964; ({ const Value t15586[] = {Value(3.0), Value(5.0)}; invoke(t15585, NM(86), SITE(9998), t15586, uint32_t(2)); }); }))); }))); }), get(G.Z_938, NM(79), SITE(9999)), made(SHAPE(204), {Value(true), Value(true)})}; invoke(t15581, NM(886), SITE(10000), t15582, uint32_t(3)); }); })});
(void)({ const double t15589 = 0.0; set(a2_11967, NM(433), Value(t15589), SITE(10001)); t15589; });
(void)(co_await Each{({ const Value t15590 = a2_11967; ({ const Value t15591[] = {TX(166), ({ const Value t15592 = S37_11964; ({ const Value t15593[] = {Value(5.0), Value(9.0)}; invoke(t15592, NM(86), SITE(10002), t15593, uint32_t(2)); }); })}; invoke(t15590, NM(890), SITE(10003), t15591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_11967; ({ const Value t15595[] = {TX(716), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t15594, NM(890), SITE(10004), t15595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15596 = a2_11967; invoke(t15596, NM(892), SITE(10005), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1020(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1020(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29486
static Sleeper g1058(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12057 = c[0]; 
Value v_12058 = (co_await Each{({ const Value t16343 = S37_12057; ({ const Value t16344[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16343, NM(898), SITE(10474), t16344, uint32_t(1)); }); })});
if (!truthy(v_12058)) {
co_return undefined;
}
Value a2_12059 = ({ const Value t16345 = v_12058; ({ const Value t16346[] = {TX(665)}; invoke(t16345, NM(892), SITE(10475), t16346, uint32_t(1)); }); });
(void)({ const Value t16347 = S37_12057; ({ const Value t16348[] = {({ const Value t16349 = a2_12059; ({ const Value t16350[] = {Value(16.0)}; invoke(t16349, NM(331), SITE(10476), t16350, uint32_t(1)); }); })}; invoke(t16347, NM(283), SITE(10477), t16348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16351 = S37_12057; ({ const Value t16352[] = {Value(9.0)}; invoke(t16351, NM(822), SITE(10478), t16352, uint32_t(1)); }); })});
Value off3_12060 = ({ const Value t16353 = S37_12057; ({ const Value t16354[] = {TX(1109), v_12058, Value((-12.0))}; invoke(t16353, NM(905), SITE(10479), t16354, uint32_t(3)); }); }); Value b_12061 = ({ const Value t16355 = S37_12057; ({ const Value t16356[] = {TX(1110), get(v_12058, NM(0), SITE(10480)), Value((num(get(v_12058, NM(74), SITE(10481))) - 0.1)), made(SHAPE(224), {Value(((num(get(v_12058, NM(11), SITE(10482))) / 2.0) - 0.3))})}; invoke(t16355, NM(895), SITE(10483), t16356, uint32_t(4)); }); }); Value n3_12062 = ({ const Value t16357 = S37_12057; ({ const Value t16358[] = {TX(665), ({ const Value t16359 = S37_12057; ({ const Value t16360[] = {TX(35), TX(32)}; invoke(t16359, NM(887), SITE(10484), t16360, uint32_t(2)); }); })}; invoke(t16357, NM(888), SITE(10485), t16358, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16361 = n3_12062; ({ const Value t16362[] = {Value((num(get(v_12058, NM(508), SITE(10486))) - 1.5)), get(v_12058, NM(77), SITE(10487))}; invoke(t16361, NM(886), SITE(10488), t16362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16363 = n3_12062; ({ const Value t16364[] = {TX(761), Value(4.0)}; invoke(t16363, NM(890), SITE(10489), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16365 = n3_12062; ({ const Value t16366[] = {TX(773), Value(2.0)}; invoke(t16365, NM(890), SITE(10490), t16366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16367 = S37_12057; ({ const Value t16368[] = {Value(function(w1059, "", 0, {a2_12059}, 2)), Value(40.0)}; invoke(t16367, NM(903), SITE(10491), t16368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_12059; ({ const Value t16370[] = {add(get(v_12058, NM(0), SITE(10492)), Value(0.6)), get(v_12058, NM(77), SITE(10493)), made(SHAPE(179), {Value(true)})}; invoke(t16369, NM(886), SITE(10494), t16370, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16371 = a2_12059; ({ const Value t16372[] = {TX(452), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t16371, NM(890), SITE(10495), t16372, uint32_t(3)); }); })});
(void)call(off3_12060, undefined, nullptr, uint32_t(0));
(void)({ const bool t16373 = true; set(b_12061, NM(896), Value(t16373), SITE(10496)); t16373; });
(void)({ const Value t16374 = S37_12057; ({ const Value t16375[] = {TX(1111), Value((-14.0)), v_12058}; invoke(t16374, NM(870), SITE(10497), t16375, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16376 = S37_12057; ({ const Value t16377[] = {({ const Value t16378 = a2_12059; ({ const Value t16379[] = {TX(773), Value(2.0)}; invoke(t16378, NM(890), SITE(10498), t16379, uint32_t(2)); }); }), ({ const Value t16380 = n3_12062; ({ const Value t16381[] = {TX(922), Value(2.0)}; invoke(t16380, NM(890), SITE(10499), t16381, uint32_t(2)); }); })}; invoke(t16376, NM(232), SITE(10500), t16377, uint32_t(2)); }); })});
(void)({ const Value t16382 = S37_12057; ({ const Value t16383[] = {({ const Value t16384 = n3_12062; invoke(t16384, NM(892), SITE(10501), nullptr, uint32_t(0)); })}; invoke(t16382, NM(283), SITE(10502), t16383, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16385 = v_12058; ({ const Value t16386[] = {a2_12059}; invoke(t16385, NM(899), SITE(10503), t16386, uint32_t(1)); }); })});
(void)({ const Value t16387 = v_12058; invoke(t16387, NM(900), SITE(10504), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16388 = S37_12057; ({ const Value t16389[] = {Value(1.4)}; invoke(t16388, NM(822), SITE(10505), t16389, uint32_t(1)); }); })});
(void)({ const Value t16390 = v_12058; invoke(t16390, NM(901), SITE(10506), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29617
Value w1076(const Call& c) { (void)c;     Value r_12098 = c[0]; 
return Value(({ const double t16629 = 0.0; set(r_12098, NM(727), Value(t16629), SITE(10694)); t16629; }));
}
// function 29619
Value w1078(const Call& c) { (void)c;     Value r_12100 = c[0]; 
return Value(({ const bool t16632 = true; set(r_12100, NM(896), Value(t16632), SITE(10698)); t16632; }));
}
// function 30095
static Sleeper g1122(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12205 = c.fn->held_()[0]; const Value S37_12193 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17609 = b_12205; ({ const Value t17610[] = {Value((num(element(get(S37_12193, NM(288), SITE(11381)), 0.0)) - 3.0)), get(b_12205, NM(74), SITE(11382)), made(SHAPE(169), {Value(4.0)})}; invoke(t17609, NM(886), SITE(11383), t17610, uint32_t(3)); }); })});
(void)({ const bool t17611 = true; set(b_12205, NM(896), Value(t17611), SITE(11384)); t17611; });
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30287
Value w1145(const Call& c) { (void)c;     Value m3_12249 = c[0]; 
(void)({ const double t18001 = 0.0; set(m3_12249, NM(603), Value(t18001), SITE(11676)); t18001; });
(void)({ const double t18002 = 0.0; set(m3_12249, NM(727), Value(t18002), SITE(11677)); t18002; });
(void)({ const Value t18003 = TX(1018); set(m3_12249, NM(914), t18003, SITE(11678)); t18003; });
return undefined;
}
// function 30871
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12441 = c[0]; 
Value a2_12442 = ({ const Value t19140 = S37_12441; ({ const Value t19141[] = {({ const Value t19142 = S37_12441; ({ const Value t19143[] = {TX(653), TX(699), TX(670)}; invoke(t19142, NM(887), SITE(12376), t19143, uint32_t(3)); }); }), TX(32)}; invoke(t19140, NM(888), SITE(12377), t19141, uint32_t(2)); }); });
(void)({ const Value t19144 = TX(1131); set(a2_12442, NM(10), t19144, SITE(12378)); t19144; });
(void)(co_await Each{({ const Value t19145 = a2_12442; ({ const Value t19146[] = {get(S37_12441, NM(0), SITE(12379)), get(S37_12441, NM(74), SITE(12380))}; invoke(t19145, NM(886), SITE(12381), t19146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19147 = a2_12442; ({ const Value t19148[] = {TX(166), Value(2.0)}; invoke(t19147, NM(890), SITE(12382), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = ({ 0.0; undefined; }); set(a2_12442, NM(10), t19149, SITE(12383)); t19149; });
Value c2_12443 = ({ const Value t19150 = S37_12441; ({ const Value t19151[] = {TX(987), get(S37_12441, NM(0), SITE(12384)), add(get(S37_12441, NM(74), SITE(12385)), Value(0.04))}; invoke(t19150, NM(895), SITE(12386), t19151, uint32_t(3)); }); }); Value g_12444 = ({ const Value t19152 = S37_12441; ({ const Value t19153[] = {TX(1210), add(get(S37_12441, NM(0), SITE(12387)), Value(1.0)), get(S37_12441, NM(74), SITE(12388))}; invoke(t19152, NM(895), SITE(12389), t19153, uint32_t(3)); }); }); Value k_12445 = ({ const Value t19154 = S37_12441; ({ const Value t19155[] = {TX(744), add(get(S37_12441, NM(0), SITE(12390)), Value(1.0)), Value((num(get(S37_12441, NM(74), SITE(12391))) - 0.04)), made(SHAPE(219), {Value(0.8), Value(0.16)})}; invoke(t19154, NM(895), SITE(12392), t19155, uint32_t(4)); }); });
(void)({ const double t19156 = 1.0; set(a2_12442, NM(85), Value(t19156), SITE(12393)); t19156; });
(void)({ const Value t19157 = TX(847); set(a2_12442, NM(433), t19157, SITE(12394)); t19157; });
{ double i_12446 = 0.0;
for (; ({ double t19161 = i_12446; less(Value(t19161), ({ const Value t19159 = S37_12441; ({ const Value t19160[] = {Value(5.0), Value(7.0)}; invoke(t19159, NM(887), SITE(12395), t19160, uint32_t(2)); }); }), 0); }); (i_12446 = (i_12446 + 1.0))) {
(void)(co_await Each{({ const Value t19162 = a2_12442; ({ const Value t19163[] = {({ const Value t19164 = S37_12441; ({ const Value t19165[] = {TX(847), TX(1149), TX(990), TX(847)}; invoke(t19164, NM(887), SITE(12396), t19165, uint32_t(4)); }); }), ({ const Value t19166 = S37_12441; ({ const Value t19167[] = {Value(5.0), Value(10.0)}; invoke(t19166, NM(86), SITE(12397), t19167, uint32_t(2)); }); }), made(SHAPE(95), {({ const Value t19168 = S37_12441; ({ const Value t19169[] = {TX(606), ({ 0.0; undefined; }), TX(657)}; invoke(t19168, NM(887), SITE(12398), t19169, uint32_t(3)); }); }), TX(1150)})}; invoke(t19162, NM(890), SITE(12399), t19163, uint32_t(3)); }); })});
} }
(void)({ const double t19170 = 0.0; set(a2_12442, NM(433), Value(t19170), SITE(12400)); t19170; });
(void)({ const bool t19171 = true; set(k_12445, NM(896), Value(t19171), SITE(12401)); t19171; });
(void)(co_await Each{({ const Value t19172 = a2_12442; ({ const Value t19173[] = {TX(166), Value(3.0)}; invoke(t19172, NM(890), SITE(12402), t19173, uint32_t(2)); }); })});
(void)({ const bool t19175 = ({ const bool t19174 = true; set(g_12444, NM(896), Value(t19174), SITE(12403)); t19174; }); set(c2_12443, NM(896), Value(t19175), SITE(12404)); t19175; });
(void)(co_await Each{({ const Value t19176 = a2_12442; ({ const Value t19177[] = {Value(1.0)}; invoke(t19176, NM(892), SITE(12405), t19177, uint32_t(1)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31442
Value w1281(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12631 = c.fn->held_()[0]; const Value at11_12637 = c.fn->held_()[1];  Value a2_12638 = c[0]; Value i_12639 = c[1]; 
return ({ const Value t20445[] = {S37_12631, a2_12638, add(at11_12637, Value(((num(i_12639) - 1.0) * 0.9))), ({ const Value t20446 = S37_12631; ({ const Value t20447[] = {Value(0.3), Value(0.6)}; invoke(t20446, NM(86), SITE(13213), t20447, uint32_t(2)); }); })}; call(G.leap_5340, undefined, t20445, uint32_t(4)); });
}
// function 33092
static Sleeper g1344(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12851 = c[0]; 
Value v_12852 = ({ const Value t21734 = S37_12851; ({ const Value t21735[] = {({ Obj* t21736 = object(4); copyInto(t21736, ({ const Value t21737 = S37_12851; ({ const Value t21738[] = {TX(653)}; invoke(t21737, NM(877), SITE(14049), t21738, uint32_t(1)); }); })); t21736->put(NM(115), Value(0.0)); t21736->put(NM(111), Value(0.0)); t21736->put(NM(114), Value(0.0)); Value{t21736}; }), TX(32)}; invoke(t21734, NM(888), SITE(14050), t21735, uint32_t(2)); }); });
(void)({ const double t21739 = 0.82; set(v_12852, NM(107), Value(t21739), SITE(14051)); t21739; });
(void)({ const double t21740 = 1.0; set(v_12852, NM(938), Value(t21740), SITE(14052)); t21740; });
(void)(co_await Each{({ const Value t21741 = v_12852; ({ const Value t21742[] = {add(get(S37_12851, NM(0), SITE(14053)), Value(1.6)), get(S37_12851, NM(74), SITE(14054)), made(SHAPE(169), {Value(0.5)})}; invoke(t21741, NM(886), SITE(14055), t21742, uint32_t(3)); }); })});
(void)({ const double t21743 = (-1.0); set(v_12852, NM(85), Value(t21743), SITE(14056)); t21743; });
Value a2_12853 = ({ const Value t21744 = S37_12851; ({ const Value t21745[] = {TX(660), TX(35), Value(14.1)}; invoke(t21744, NM(888), SITE(14057), t21745, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21746 = S37_12851; ({ const Value t21747[] = {({ const Value t21748 = v_12852; ({ const Value t21749[] = {TX(48), Value(9.0)}; invoke(t21748, NM(890), SITE(14058), t21749, uint32_t(2)); }); }), ({ const Value t21750 = a2_12853; ({ const Value t21751[] = {Value((num(get(S37_12851, NM(0), SITE(14059))) - 3.0)), Value(14.1), G.slow2_948}; invoke(t21750, NM(886), SITE(14060), t21751, uint32_t(3)); }); })}; invoke(t21746, NM(232), SITE(14061), t21747, uint32_t(2)); }); })});
(void)({ const double t21752 = 1.0; set(a2_12853, NM(85), Value(t21752), SITE(14062)); t21752; });
(void)(co_await Each{({ const Value t21753 = a2_12853; ({ const Value t21754[] = {TX(907), Value(1.6)}; invoke(t21753, NM(890), SITE(14063), t21754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21755 = S37_12851; ({ const Value t21756[] = {({ const Value t21757 = v_12852; ({ const Value t21758[] = {TX(771), Value(2.6)}; invoke(t21757, NM(890), SITE(14064), t21758, uint32_t(2)); }); }), ({ const Value t21759 = a2_12853; ({ const Value t21760[] = {TX(47), Value(3.0)}; invoke(t21759, NM(890), SITE(14065), t21760, uint32_t(2)); }); })}; invoke(t21755, NM(232), SITE(14066), t21756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21761 = a2_12853; ({ const Value t21762[] = {TX(940), Value(2.4)}; invoke(t21761, NM(890), SITE(14067), t21762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21763 = v_12852; ({ const Value t21764[] = {TX(889), Value(2.2)}; invoke(t21763, NM(890), SITE(14068), t21764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21765 = a2_12853; ({ const Value t21766[] = {TX(716), Value(4.0), made(SHAPE(175), {Value((-1.0)), TX(46)})}; invoke(t21765, NM(890), SITE(14069), t21766, uint32_t(3)); }); })});
(void)({ const double t21767 = 1.0; set(v_12852, NM(85), Value(t21767), SITE(14070)); t21767; });
(void)(co_await Each{({ const Value t21768 = v_12852; ({ const Value t21769[] = {add(element(get(S37_12851, NM(288), SITE(14071)), 1.0), Value(3.0)), get(S37_12851, NM(74), SITE(14072)), made(SHAPE(169), {Value(0.9)})}; invoke(t21768, NM(886), SITE(14073), t21769, uint32_t(3)); }); })});
(void)({ const bool t21770 = true; set(v_12852, NM(896), Value(t21770), SITE(14074)); t21770; });
(void)(co_await Each{({ const Value t21771 = a2_12853; ({ const Value t21772[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21771, NM(890), SITE(14075), t21772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21773 = a2_12853; ({ const Value t21774[] = {TX(969), Value(2.4)}; invoke(t21773, NM(890), SITE(14076), t21774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21775 = a2_12853; ({ const Value t21776[] = {TX(773), Value(2.0)}; invoke(t21775, NM(890), SITE(14077), t21776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_12853; ({ const Value t21778[] = {Value((-1.0)), G.slow2_948}; invoke(t21777, NM(892), SITE(14078), t21778, uint32_t(2)); }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear 33523
bool f1404(Value px3_13084, Value pz_13085, double t_13086, Value near11_13061, Value a2_13047) { Globals& G = *now_; 
for (Walk t22522(near11_13061); t22522.next();) { Value n3_13087 = t22522.now();
{
if (truthy(element(n3_13087, 6.0))) {
{
double ex_13091 = ({ Value t22524 = ({ const Value t22523[] = {Value((num(px3_13084) - num(element(n3_13087, 0.0))))}; call(G.abs6_955, undefined, t22523, uint32_t(1)); }); (num(t22524) - num(element(n3_13087, 2.0))); }); double ez_13092 = ({ Value t22526 = ({ const Value t22525[] = {Value((num(pz_13085) - num(element(n3_13087, 1.0))))}; call(G.abs6_955, undefined, t22525, uint32_t(1)); }); (num(t22526) - num(element(n3_13087, 3.0))); });
if (((ex_13091 < 0.0) && (ez_13092 < 0.0))) {
{
if ((equal(element(n3_13087, 6.0), Value(2.0)) && ({ Value t22535 = ({ const Value t22527[] = {Value(ex_13091), Value(ez_13092)}; call(G.max7_957, undefined, t22527, uint32_t(2)); }); less(t22535, Value((num(({ const Value t22528[] = {Value(({ Value t22531 = ({ const Value t22529[] = {Value(({ Value t22530 = get(a2_13047, NM(0), SITE(14604)); (num(t22530) - num(element(n3_13087, 0.0))); }))}; call(G.abs6_955, undefined, t22529, uint32_t(1)); }); (num(t22531) - num(element(n3_13087, 2.0))); })), Value(({ Value t22534 = ({ const Value t22532[] = {Value(({ Value t22533 = get(a2_13047, NM(74), SITE(14605)); (num(t22533) - num(element(n3_13087, 1.0))); }))}; call(G.abs6_955, undefined, t22532, uint32_t(1)); }); (num(t22534) - num(element(n3_13087, 3.0))); }))}; call(G.max7_957, undefined, t22528, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_13088 = ({ Value t22538 = element(n3_13087, 0.0); add(t22538, Value((truthy(element(n3_13087, 5.0)) ? ({ Value t22537 = element(element(n3_13087, 5.0), 0.0); (num(t22537) * num(({ const Value t22536[] = {Value(t_13086), Value(0.8)}; call(G.min7_956, undefined, t22536, uint32_t(2)); }))); }) : 0.0))); }); Value oz_13089 = ({ Value t22541 = element(n3_13087, 1.0); add(t22541, Value((truthy(element(n3_13087, 5.0)) ? ({ Value t22540 = element(element(n3_13087, 5.0), 1.0); (num(t22540) * num(({ const Value t22539[] = {Value(t_13086), Value(0.8)}; call(G.min7_956, undefined, t22539, uint32_t(2)); }))); }) : 0.0))); }); Value q2_13090 = ({ const Value t22542[] = {px3_13084, pz_13085, null, ox_13088, oz_13089, element(n3_13087, 2.0), element(n3_13087, 3.0)}; call(G.deep_968, undefined, t22542, uint32_t(7)); });
if ((less(q2_13090, Value(1.0), 0) && !(less(element(n3_13087, 4.0), Value(1.0), 0) && less(q2_13090, Value((num(element(n3_13087, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// fly 35205
Value f1418(Value K_13147, Value g_13148) { Globals& G = *now_; 
const Value t22718 = K_13147; needObject(t22718); Value c2_13149 = get(t22718, NM(99), SITE(14781)); Value PX_13150 = get(t22718, NM(260), SITE(14782)); Value PY_13151 = get(t22718, NM(261), SITE(14783)); Value css11_13152 = get(t22718, NM(188), SITE(14784)); Value mixc12_13153 = get(t22718, NM(189), SITE(14785)); Value L2_13154 = get(t22718, NM(190), SITE(14786)); Value f3_13155 = get(t22718, NM(154), SITE(14787)); Value dz_13156 = get(t22718, NM(249), SITE(14788)); Value time_13157 = get(t22718, NM(94), SITE(14789)); Value q2_13158 = get(g_13148, NM(956), SITE(14790)); double m3_13159 = (num(f3_13155) / num(add(get(g_13148, NM(74), SITE(14791)), dz_13156))); double air_13160 = (1.0 - std::exp(({ double t22719 = ((-3.912) * num(get(g_13148, NM(74), SITE(14792)))); (t22719 / num(get(get(K_13147, NM(91), SITE(14793)), NM(157), SITE(14794)))); }))); Value col_13161 = Value(function(w1419, "col", 1, {css11_13152, mixc12_13153, L2_13154, Value(air_13160)}, 2));
if (truthy(get(q2_13158, NM(957), SITE(14795)))) {
{
{ double i_13166 = 0.0;
for (; ({ double t22721 = i_13166; less(Value(t22721), get(g_13148, NM(86), SITE(14796)), 0); }); (i_13166 = (i_13166 + 1.0))) {
{
Value a2_13167 = ({ Value t22722 = get(g_13148, NM(100), SITE(14797)); add(t22722, Value((i_13166 * 2.1))); }); Value x_13168 = ({ const Value t22723[] = {({ Value t22725 = f1420(i_13166, g_13148, q2_13158); add(t22725, Value(({ double t22724 = (std::cos(num(a2_13167)) * num(get(g_13148, NM(65), SITE(14798)))); (t22724 * num(get(g_13148, NM(99), SITE(14799)))); }))); }), get(g_13148, NM(74), SITE(14800))}; call(PX_13150, undefined, t22723, uint32_t(2)); }); Value y_13169 = ({ const Value t22726[] = {({ Value t22730 = get(g_13148, NM(176), SITE(14801)); add(t22730, Value((({ double t22729 = (num(({ const Value t22727[] = {get(g_13148, NM(1), SITE(14802)), Value(i_13166), Value(2.0)}; call(G.hash_29, undefined, t22727, uint32_t(3)); })) - 0.5); (t22729 * num(({ const Value t22728 = get(q2_13158, NM(430), SITE(14803)); truthy(t22728) ? t22728 : Value(0.0); }))); }) * 0.3))); }), get(g_13148, NM(74), SITE(14804))}; call(PY_13151, undefined, t22726, uint32_t(2)); }); Value dir_13170 = (less(get(g_13148, NM(99), SITE(14808)), Value(0.5), 1) ? Value(({ double t22731 = ((((-std::sin(num(a2_13167))) * num(get(g_13148, NM(505), SITE(14805)))) >= 0.0) ? 1.0 : (-1.0)); (t22731 * (less(get(g_13148, NM(85), SITE(14806)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_13148, NM(85), SITE(14807)));
(void)({ const Value t22732 = G.CRAFT_1005; const Value t22733 = element(t22732, get(q2_13158, NM(957), SITE(14809))); ({ const Value t22734[] = {c2_13149, x_13168, y_13169, Value(m3_13159), dir_13170, made(SHAPE(271), {add(time_13157, Value(i_13166)), col_13161, ({ const Value t22735[] = {({ const Value t22736[] = {({ const Value t22737[] = {get(K_13147, NM(195), SITE(14810)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_13153, undefined, t22737, uint32_t(3)); }), get(L2_13154, NM(238), SITE(14811)), Value((air_13160 * 0.8))}; call(mixc12_13153, undefined, t22736, uint32_t(3)); }), Value(0.9)}; call(css11_13152, undefined, t22735, uint32_t(2)); }), get(L2_13154, NM(179), SITE(14812)), Value((num(get(g_13148, NM(99), SITE(14813))) * std::fabs(std::cos(num(a2_13167))))), ({ const Value t22738[] = {get(g_13148, NM(1), SITE(14814)), Value(i_13166), Value(3.0)}; call(G.hash_29, undefined, t22738, uint32_t(3)); }), css11_13152})}; call(t22733, t22732, t22734, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t22739 = c2_13149; invoke(t22739, NM(132), SITE(14815), nullptr, uint32_t(0)); });
double R3_13163 = ({ double t22740 = (num(get(q2_13158, NM(97), SITE(14816))) * m3_13159); (t22740 * (less(get(g_13148, NM(74), SITE(14817)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_13171 = 0.0;
for (; ({ double t22742 = i_13171; less(Value(t22742), get(g_13148, NM(86), SITE(14818)), 0); }); (i_13171 = (i_13171 + 1.0))) {
{
Value x_13172 = undefined; Value y_13173 = undefined; double bank6_13174 = 0.0; Value way2_13175 = get(g_13148, NM(85), SITE(14819));
Value h1_13176 = ({ const Value t22743[] = {get(g_13148, NM(1), SITE(14820)), Value(i_13171)}; call(G.hash_29, undefined, t22743, uint32_t(2)); }); Value h22_13177 = ({ const Value t22744[] = {get(g_13148, NM(1), SITE(14821)), Value(i_13171), Value(2.0)}; call(G.hash_29, undefined, t22744, uint32_t(3)); }); Value t_13178 = ({ Value t22745 = get(g_13148, NM(93), SITE(14822)); add(t22745, Value((num(h22_13177) * 9.0))); });
if (truthy(({ const Value t22746 = get(q2_13158, NM(789), SITE(14823)); truthy(t22746) ? t22746 : get(q2_13158, NM(195), SITE(14824)); }))) {
{
double e_13181 = double(i32((i_13171 + 1.0)) >> (u32(1.0) & 31)); double s2_13182 = (truthy(double(i32(i_13171) & i32(1.0))) ? 1.0 : (-1.0)); double far6_13183 = (truthy(get(q2_13158, NM(195), SITE(14825))) ? i_13171 : e_13181);
(void)(x_13172 = ({ const Value t22747[] = {Value(({ Value t22750 = get(g_13148, NM(76), SITE(14826)); (num(t22750) - ({ double t22749 = ({ double t22748 = ((num(get(g_13148, NM(85), SITE(14827))) * far6_13183) * 2.1); (t22748 * num(get(q2_13158, NM(97), SITE(14828)))); }); (t22749 * (truthy(get(q2_13158, NM(195), SITE(14829))) ? 1.3 : 1.25)); })); })), get(g_13148, NM(74), SITE(14830))}; call(PX_13150, undefined, t22747, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22751[] = {({ Value t22755 = get(g_13148, NM(176), SITE(14831)); add(t22755, Value((truthy(get(q2_13158, NM(195), SITE(14833))) ? (0.5 * std::sin(({ double t22752 = (num(time_13157) * 0.9); (t22752 - (i_13171 * 0.5)); }))) : ({ double t22754 = ((((s2_13182 * e_13181) * 0.42) * num(get(q2_13158, NM(97), SITE(14832)))) * 1.6); (t22754 + (0.25 * std::sin(({ double t22753 = (num(time_13157) * 0.8); (t22753 + i_13171); })))); })))); }), get(g_13148, NM(74), SITE(14834))}; call(PY_13151, undefined, t22751, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_13158, NM(959), SITE(14835)))) {
{
Value a2_13184 = ({ Value t22756 = get(g_13148, NM(100), SITE(14836)); add(t22756, Value((num(h1_13176) * 6.0))); });
(void)(x_13172 = ({ const Value t22757[] = {({ Value t22761 = ({ double t22759 = ({ Value t22758 = f1420(i_13171, g_13148, q2_13158); (num(t22758) * (less(get(g_13148, NM(86), SITE(14837)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t22759), (less(get(g_13148, NM(86), SITE(14839)), Value(1.0), 1) ? Value(0.0) : get(g_13148, NM(76), SITE(14838)))); }); add(t22761, Value(({ double t22760 = (std::cos(num(a2_13184)) * num(get(g_13148, NM(65), SITE(14840)))); (t22760 * num(get(g_13148, NM(99), SITE(14841)))); }))); }), get(g_13148, NM(74), SITE(14842))}; call(PX_13150, undefined, t22757, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22762[] = {({ Value t22765 = ({ Value t22763 = get(g_13148, NM(176), SITE(14843)); add(t22763, Value((i_13171 * 5.0))); }); add(t22765, Value(({ double t22764 = ((std::sin(num(a2_13184)) * num(get(g_13148, NM(65), SITE(14844)))) * 0.16); (t22764 * num(get(g_13148, NM(99), SITE(14845)))); }))); }), get(g_13148, NM(74), SITE(14846))}; call(PY_13151, undefined, t22762, uint32_t(2)); }));
(void)(bank6_13174 = (((-std::sin(num(a2_13184))) * num(get(g_13148, NM(99), SITE(14847)))) * 0.9));
(void)(way2_13175 = ({ const Value t22766[] = {get(g_13148, NM(85), SITE(14848)), Value(({ const double t22767 = ((-std::sin(num(a2_13184))) * num(get(g_13148, NM(505), SITE(14849)))); truthy(t22767) ? t22767 : 0.01; })), get(g_13148, NM(99), SITE(14850))}; call(G.mix_26, undefined, t22766, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_13158, NM(159), SITE(14851)))) {
{
double a2_13185 = (num(h1_13176) * 6.28); double r_13186 = ({ double t22768 = (std::sqrt(num(h22_13177)) * num(get(q2_13158, NM(430), SITE(14852)))); (t22768 * (1.0 + (0.3 * std::sin((num(get(g_13148, NM(93), SITE(14853))) * 0.5))))); });
(void)(x_13172 = ({ const Value t22769[] = {({ Value t22770 = get(g_13148, NM(76), SITE(14854)); add(t22770, Value(((std::cos((a2_13185 + (num(get(g_13148, NM(93), SITE(14855))) * 0.15))) * r_13186) * 1.5))); }), get(g_13148, NM(74), SITE(14856))}; call(PX_13150, undefined, t22769, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22771[] = {({ Value t22775 = ({ Value t22772 = get(g_13148, NM(176), SITE(14857)); add(t22772, Value(((std::sin((a2_13185 + (num(get(g_13148, NM(93), SITE(14858))) * 0.15))) * r_13186) * 0.35))); }); add(t22775, Value(({ Value t22774 = get(q2_13158, NM(124), SITE(14859)); (num(t22774) * std::sin(({ double t22773 = (num(get(g_13148, NM(93), SITE(14860))) * 0.6); (t22773 + ((std::cos((a2_13185 + (num(get(g_13148, NM(93), SITE(14861))) * 0.15))) * r_13186) * 0.05)); }))); }))); }), get(g_13148, NM(74), SITE(14862))}; call(PY_13151, undefined, t22771, uint32_t(2)); }));
}
} else {
{
(void)(x_13172 = ({ const Value t22776[] = {({ Value t22777 = f1420(i_13171, g_13148, q2_13158); add(t22777, Value((3.0 * std::sin((num(t_13178) * 0.7))))); }), get(g_13148, NM(74), SITE(14863))}; call(PX_13150, undefined, t22776, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22778[] = {({ Value t22784 = ({ Value t22781 = get(g_13148, NM(176), SITE(14864)); add(t22781, Value((({ double t22780 = (num(({ const Value t22779[] = {get(g_13148, NM(1), SITE(14865)), Value(i_13171), Value(3.0)}; call(G.hash_29, undefined, t22779, uint32_t(3)); })) - 0.5); (t22780 * num(get(q2_13158, NM(430), SITE(14866)))); }) * 0.35))); }); add(t22784, Value(({ Value t22783 = get(q2_13158, NM(124), SITE(14867)); (num(t22783) * std::sin(((num(t_13178) * num(({ const Value t22782 = get(q2_13158, NM(335), SITE(14868)); truthy(t22782) ? t22782 : Value(0.5); }))) * 1.7))); }))); }), get(g_13148, NM(74), SITE(14869))}; call(PY_13151, undefined, t22778, uint32_t(2)); }));
(void)(bank6_13174 = (truthy(get(q2_13158, NM(335), SITE(14871))) ? (0.5 * std::cos(((num(t_13178) * num(get(q2_13158, NM(335), SITE(14870)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_13179 = (less(get(q2_13158, NM(960), SITE(14875)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_13158, NM(960), SITE(14874)), Value(0.0), 2) ? Value(1.0) : ({ const Value t22785[] = {Value(std::sin(({ double t22786 = (num(t_13178) * 0.8); (t22786 + (num(h1_13176) * 6.0)); }))), Value(((num(get(q2_13158, NM(960), SITE(14872))) * 2.0) - 1.18)), Value(((num(get(q2_13158, NM(960), SITE(14873))) * 2.0) - 0.82))}; call(G.ease_28, undefined, t22785, uint32_t(3)); }))); bool glide_13180 = less(beats2_13179, Value(0.5), 0);
if ((R3_13163 < 1.6)) {
{
(void)({ const Value t22787 = c2_13149; ({ const Value t22788[] = {Value((num(x_13172) - R3_13163)), Value(({ Value t22789 = y_13173; (num(t22789) - (glide_13180 ? 0.0 : ((std::sin((num(t_13178) * num(get(q2_13158, NM(788), SITE(14876))))) * R3_13163) * 0.5))); }))}; invoke(t22787, NM(139), SITE(14877), t22788, uint32_t(2)); }); });
(void)({ const Value t22790 = c2_13149; ({ const Value t22791[] = {x_13172, y_13173}; invoke(t22790, NM(138), SITE(14878), t22791, uint32_t(2)); }); });
(void)({ const Value t22792 = c2_13149; ({ const Value t22793[] = {add(x_13172, Value(R3_13163)), Value(({ Value t22794 = y_13173; (num(t22794) - (glide_13180 ? 0.0 : ((std::sin((num(t_13178) * num(get(q2_13158, NM(788), SITE(14879))))) * R3_13163) * 0.5))); }))}; invoke(t22792, NM(138), SITE(14880), t22793, uint32_t(2)); }); });
}
} else {
(void)({ Value t22796 = x_13172; Value t22797 = y_13173; double t22798 = (num(t_13178) * num(({ const Value t22795 = get(q2_13158, NM(788), SITE(14881)); truthy(t22795) ? t22795 : Value(16.0); }))); double t22799 = bank6_13174; Value t22800 = get(q2_13158, NM(550), SITE(14882)); Value t22801 = way2_13175; f677(c2_13149, t22796, t22797, Value(R3_13163), Value(t22798), beats2_13179, Value(t22799), t22800, t22801, get(q2_13158, NM(961), SITE(14883))); });
}
}
} }
(void)({ const Value t22803 = ({ const Value t22802 = f1419(get(q2_13158, NM(199), SITE(14884)), css11_13152, mixc12_13153, L2_13154, air_13160); set(c2_13149, NM(49), t22802, SITE(14885)); t22802; }); set(c2_13149, NM(131), t22803, SITE(14886)); t22803; });
if ((R3_13163 > 3.0)) {
(void)({ const Value t22804 = c2_13149; invoke(t22804, NM(134), SITE(14887), nullptr, uint32_t(0)); });
}
(void)({ const Value t22807 = ((R3_13163 > 3.0) ? ({ const Value t22805[] = {Value((R3_13163 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp_25, undefined, t22805, uint32_t(3)); }) : ({ const Value t22806[] = {Value((R3_13163 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp_25, undefined, t22806, uint32_t(3)); })); set(c2_13149, NM(135), t22807, SITE(14888)); t22807; });
(void)({ const Value t22809 = ({ const Value t22808 = TX(70); set(c2_13149, NM(129), t22808, SITE(14889)); t22808; }); set(c2_13149, NM(130), t22809, SITE(14890)); t22809; });
(void)({ const Value t22810 = c2_13149; invoke(t22810, NM(136), SITE(14891), nullptr, uint32_t(0)); });
(void)({ const Value t22811 = TX(647); set(c2_13149, NM(130), t22811, SITE(14892)); t22811; });
(void)({ const Value t22812 = TX(1326); set(c2_13149, NM(129), t22812, SITE(14893)); t22812; });
return undefined;
}
// function 44252
Value w1767(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_15602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near11_15601 = c.fn->held_()[1]; const Value o_15584 = c.fn->held_()[2]; const Value flat9_15588 = c.fn->held_()[3]; const Value ox_15599 = c.fn->held_()[4]; const Value oy_15600 = c.fn->held_()[5]; const Value knit_15598 = c.fn->held_()[6]; const Value melt_15595 = c.fn->held_()[7]; const Value foot7_15587 = c.fn->held_()[8]; const Value fine_15591 = c.fn->held_()[9]; const Value rough_15589 = c.fn->held_()[10]; const Value wisp_15592 = c.fn->held_()[11]; const Value fray_15596 = c.fn->held_()[12]; const Value soft9_15590 = c.fn->held_()[13]; const Value bump3_15597 = c.fn->held_()[14]; const Value dark4_15593 = c.fn->held_()[15]; const Value high4_15594 = c.fn->held_()[16];  Value x_15603 = c[0]; Value y_15604 = c[1]; 
if (!equal(y_15604, row7_15602->v)) {
{
(void)(row7_15602->v = y_15604);
(void)({ const double t28062 = 0.0; set(near11_15601, NM(7), Value(t28062), SITE(18587)); t28062; });
for (Walk t28063(o_15584); t28063.next();) { Value q3_15617 = t28063.now();
if (({ double t28064 = std::fabs((num(y_15604) - num(element(q3_15617, 1.0)))); (t28064 < ((num(element(q3_15617, 2.0)) / num(flat9_15588)) * 1.5)); })) {
(void)({ const Value t28065 = near11_15601; ({ const Value t28066[] = {q3_15617}; invoke(t28065, NM(5), SITE(18588), t28066, uint32_t(1)); }); });
}
}
}
}
Value s1_15605 = ({ const Value t28067[] = {add(Value((num(x_15603) * 0.55)), ox_15599), add(Value((num(y_15604) * 0.55)), oy_15600)}; call(G.fb_1196, undefined, t28067, uint32_t(2)); }); Value s2_15606 = ({ const Value t28068[] = {add(Value((num(x_15603) * 1.7)), oy_15600), add(Value((num(y_15604) * 1.7)), ox_15599)}; call(G.fb_1196, undefined, t28068, uint32_t(2)); }); Value xx_15607 = ({ Value t28069 = add(x_15603, Value((0.06 * num(s1_15605)))); add(t28069, Value((0.025 * num(s2_15606)))); }); Value yy_15608 = ({ Value t28070 = add(y_15604, Value((0.045 * num(s1_15605)))); add(t28070, Value((0.015 * num(s2_15606)))); });
Value q2_15609 = Value((-3.0)); Value z_15610 = Value((less(knit_15598, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28071(near11_15601); t28071.next();) { const Value t28072 = listOf(t28071.now()); Value cx_15618 = element(t28072, 0.0); Value cy_15619 = element(t28072, 1.0); Value r_15620 = element(t28072, 2.0); Value f3_15621 = element(t28072, 3.0);
{
double dx_15622 = ((num(xx_15607) - num(cx_15618)) / num(r_15620)); double dy_15623 = (((num(yy_15608) - num(cy_15619)) * num(flat9_15588)) / num(r_15620)); double d_15624 = ((1.0 - (dx_15622 * dx_15622)) - (dy_15623 * dy_15623));
if ((d_15624 < (-1.6))) {
continue;
}
(void)(q2_15609 = ({ const Value t28073[] = {q2_15609, Value(d_15624), melt_15595}; call(G.join_1203, undefined, t28073, uint32_t(3)); }));
if (less(knit_15598, Value(0.06), 1)) {
(void)(z_15610 = ({ const Value t28074[] = {z_15610, Value(({ double t28075 = (0.7 * num(f3_15621)); (t28075 + (num(r_15620) * ((1.05 * d_15624) - 0.55))); })), knit_15598}; call(G.join_1203, undefined, t28074, uint32_t(3)); }));
} else {
if ((d_15624 > 0.0)) {
(void)(z_15610 = ({ const Value t28076[] = {z_15610, add(f3_15621, Value((num(r_15620) * std::sqrt(d_15624)))), knit_15598}; call(G.join_1203, undefined, t28076, uint32_t(3)); }));
}
}
}
}
if (less(q2_15609, Value((-0.95)), 0)) {
{
(void)(G.A_1198 = (G.H2_1199 = (G.O_1200 = Value(0.0))));
return undefined;
}
}
Value up6_15611 = ({ const Value t28077[] = {Value(((num(y_15604) - num(foot7_15587)) / 0.14))}; call(G.clamp_25, undefined, t28077, uint32_t(1)); }); Value g_15612 = ({ const Value t28078[] = {add(Value(((num(x_15603) * num(fine_15591)) * 0.42)), ox_15599), add(Value(((num(y_15604) * num(fine_15591)) * 0.42)), oy_15600)}; call(G.wo_1197, undefined, t28078, uint32_t(2)); }); Value g2_15613 = ({ const Value t28079[] = {add(Value((num(x_15603) * num(fine_15591))), oy_15600), add(Value((num(y_15604) * num(fine_15591))), ox_15599)}; call(G.wo_1197, undefined, t28079, uint32_t(2)); }); Value s3_15614 = ({ const Value t28080[] = {add(Value((num(x_15603) * 4.1)), ox_15599), add(Value((num(y_15604) * 4.1)), oy_15600)}; call(G.fb_1196, undefined, t28080, uint32_t(2)); });
(void)(q2_15609 = ({ Value t28085 = q2_15609; add(t28085, Value(({ double t28084 = ({ double t28083 = ({ double t28082 = (num(rough_15589) * ({ double t28081 = ((num(g_15612) - 0.52) * 0.95); (t28081 + ((num(g2_15613) - 0.5) * 0.5)); })); (t28082 * (0.35 + (0.65 * num(up6_15611)))); }); (t28083 + (num(wisp_15592) * num(s2_15606))); }); (t28084 + (num(fray_15596) * num(s3_15614))); }))); }));
Value base9_15615 = ({ Value t28086 = add(foot7_15587, Value((0.016 * num(s1_15605)))); add(t28086, Value((0.014 * num(s2_15606)))); }); Value body3_15616 = ({ const Value t28087[] = {q2_15609, Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t28087, uint32_t(3)); });
(void)(G.A_1198 = Value(({ Value t28091 = ({ const Value t28088[] = {q2_15609, Value((-0.08)), add(soft9_15590, Value((0.2 * (1.0 - num(up6_15611)))))}; call(G.ease_28, undefined, t28088, uint32_t(3)); }); (num(t28091) * num(({ const Value t28089[] = {y_15604, Value((num(base9_15615) - 0.03)), ({ Value t28090 = add(base9_15615, Value(0.045)); add(t28090, Value((0.03 * num(wisp_15592)))); })}; call(G.ease_28, undefined, t28089, uint32_t(3)); }))); })));
(void)(G.H2_1199 = ({ Value t28094 = z_15610; add(t28094, Value(({ double t28093 = ((({ double t28092 = (0.07 * num(g_15612)); (t28092 + (0.026 * num(g2_15613))); }) * num(bump3_15597)) * num(rough_15589)); (t28093 * (0.4 + (0.6 * num(body3_15616)))); }))); }));
(void)(G.O_1200 = Value(({ double t28098 = ({ double t28097 = ({ double t28096 = (num(dark4_15593) * (1.0 - num(({ const Value t28095[] = {y_15604, foot7_15587, add(foot7_15587, Value((0.42 * num(high4_15594))))}; call(G.ease_28, undefined, t28095, uint32_t(3)); })))); (t28096 * (0.55 + (0.45 * num(body3_15616)))); }); (t28097 + ((0.2 * (1.0 - num(g_15612))) * num(body3_15616))); }); (t28098 + (0.05 * num(s2_15606))); })));
return undefined;
}
// top2 45938
double f1809(Value X_16476, double G14_16459, double zz_16457, Value H5_16438, Value z_16441, Value eye3_16460, Value land_16454) { Globals& G = *now_; 
double u_16477 = (num(X_16476) / G14_16459); double i_16478 = std::floor(u_16477); double t_16479 = (u_16477 - i_16478); double k2_16480 = ((t_16479 * t_16479) * (3.0 - (2.0 * t_16479)));
return ({ Value t29532 = ({ Value t29529 = add(add(({ const Value t29527[] = {f1808(i_16478, z_16441, H5_16438, land_16454, G14_16459, zz_16457), f1808((i_16478 + 1.0), z_16441, H5_16438, land_16454, G14_16459, zz_16457), Value(k2_16480)}; call(G.mix_26, undefined, t29527, uint32_t(3)); }), Value(34.0)), Value((zz_16457 * 0.008))); add(t29529, Value(((6.0 + (zz_16457 * 0.0012)) * num(({ const Value t29528[] = {get(H5_16438, NM(72), SITE(19307)), Value(3450.0), Value((num(X_16476) / 900.0)), z_16441}; call(G.noise_30, undefined, t29528, uint32_t(4)); }))))); }); Jmin(num(t29532), ({ double t29531 = ((num(eye3_16460) - 5.0) - (zz_16457 * 0.0035)); (t29531 + (400.0 * num(({ const Value t29530[] = {Value(zz_16457), Value(1100.0), Value(2600.0)}; call(G.ease_28, undefined, t29530, uint32_t(3)); })))); })); });
}
// function 48757
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const double b_16790 = num(c.fn->held_()[0]);  Value u_16794 = c[0]; 
double o_16795 = (({ double t30203 = Jround(({ Value t30202 = ({ const Value t30201[] = {u_16794}; call(G.clamp_25, undefined, t30201, uint32_t(1)); }); (num(t30202) * (G.TX_1343 - 1.0)); })); (t30203 * num(G.NV_1317)); }) * 3.0);
return ({ Value t30204 = f1838(o_16795, Value(0.8), undefined); f1842(t30204, f1838(o_16795, Value(13.0), undefined), b_16790); });
}
// beams 49137
Value f1861(Value K_16959, double wood4_16960) { Globals& G = *now_; 
const Value t30441 = K_16959; needObject(t30441); Value c2_16961 = get(t30441, NM(99), SITE(19650)); Value css11_16962 = get(t30441, NM(188), SITE(19651)); Value L2_16963 = get(t30441, NM(190), SITE(19652)); Value here3_16964 = get(t30441, NM(91), SITE(19653)); Value PX_16965 = get(t30441, NM(260), SITE(19654)); Value PY_16966 = get(t30441, NM(261), SITE(19655)); Value s2_16967 = get(t30441, NM(81), SITE(19656)); Value f3_16968 = get(t30441, NM(154), SITE(19657)); Value dz_16969 = get(t30441, NM(249), SITE(19658)); Value box10_16970 = get(t30441, NM(204), SITE(19659)); Value right_16971 = get(t30441, NM(264), SITE(19660)); Value world_16972 = get(t30441, NM(90), SITE(19661)); double thick_16973 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_16964, NM(157), SITE(19662))))) * 260.0))); double a2_16974 = ({ double t30452 = ({ double t30450 = ({ double t30448 = ({ double t30445 = ({ double t30443 = (wood4_16960 * num(get(L2_16963, NM(246), SITE(19663)))); (t30443 * num(({ const Value t30442[] = {get(L2_16963, NM(290), SITE(19664)), Value((-0.2)), Value(3.5)}; call(G.ease_28, undefined, t30442, uint32_t(3)); }))); }); (t30445 * (1.0 - num(({ const Value t30444[] = {get(L2_16963, NM(290), SITE(19665)), Value(26.0), Value(42.0)}; call(G.ease_28, undefined, t30444, uint32_t(3)); })))); }); (t30448 * num(({ const Value t30446[] = {Value((((thick_16973 - 0.03) * 2.2) + (0.5 * num(({ const Value t30447 = get(K_16959, NM(1292), SITE(19666)); truthy(t30447) ? t30447 : Value(0.0); })))))}; call(G.clamp_25, undefined, t30446, uint32_t(1)); }))); }); (t30450 * (1.0 - num(({ const Value t30449[] = {get(L2_16963, NM(1154), SITE(19667)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t30449, uint32_t(3)); })))); }); (t30452 * (1.0 - num(({ const Value t30451[] = {get(K_16959, NM(141), SITE(19668)), Value(45.0), Value(80.0)}; call(G.ease_28, undefined, t30451, uint32_t(3)); })))); });
if ((a2_16974 < 0.02)) {
return undefined;
}
if (truthy(get(K_16959, NM(1100), SITE(19669)))) {
return undefined;
}
Value V3_16975 = f1860(K_16959); double z_16976 = 64.0; Value Z5_16977 = add(Value(z_16976), dz_16969); double m3_16978 = (num(f3_16968) / num(Z5_16977)); double G14_16979 = 13.0; double i0_16980 = (std::floor(((num(s2_16967) - (({ Value t30454 = ({ const Value t30453[] = {s2_16967, Value(z_16976)}; call(PX_16965, undefined, t30453, uint32_t(2)); }); (num(t30454) - num(get(box10_16970, NM(0), SITE(19670)))); }) / m3_16978)) / G14_16979)) - 9.0); double i1_16981 = (std::ceil((num(add(s2_16967, Value(((num(right_16971) - num(({ const Value t30455[] = {s2_16967, Value(z_16976)}; call(PX_16965, undefined, t30455, uint32_t(2)); }))) / m3_16978)))) / G14_16979)) + 9.0); double si_16982 = std::sin(Jmax(num(get(V3_16975, NM(290), SITE(19671))), 0.02)); bool toward_16983 = less(get(V3_16975, NM(886), SITE(19672)), Value(0.0), 1); double wide3_16984 = ((num(right_16971) - num(get(box10_16970, NM(0), SITE(19673)))) * 0.75);
{ double i_16985 = i0_16980;
for (; (i_16985 <= i1_16981); (i_16985 = (i_16985 + 1.0))) {
{
Value r_16986 = ({ const Value t30457[] = {get(world_16972, NM(72), SITE(19674)), Value(891.0), Value(i_16985)}; call(G.hash_29, undefined, t30457, uint32_t(3)); });
if (less(r_16986, Value(0.62), 1)) {
continue;
}
double X_16987 = (num(({ double t30459 = i_16985; add(Value(t30459), ({ const Value t30458[] = {get(world_16972, NM(72), SITE(19675)), Value(892.0), Value(i_16985)}; call(G.hash_29, undefined, t30458, uint32_t(3)); })); })) * G14_16979); double high4_16988 = (4.0 + (6.0 * num(({ const Value t30460[] = {get(world_16972, NM(72), SITE(19676)), Value(893.0), Value(i_16985)}; call(G.hash_29, undefined, t30460, uint32_t(3)); }))));
if (less(({ Value t30462; t30462 = ({ const Value t30463 = get(K_16959, NM(62), SITE(19677)); if (t30463.none()) goto L30461; const Value t30464 = get(t30463, NM(270), SITE(19678)); if (t30464.none()) goto L30461; ({ const Value t30465[] = {Value(X_16987), Value(z_16976)}; call(t30464, t30463, t30465, uint32_t(2)); }); }); L30461: t30462; }), Value(3.0), 1)) {
continue;
}
Value x02_16989 = ({ const Value t30466[] = {Value(X_16987), Value(z_16976)}; call(PX_16965, undefined, t30466, uint32_t(2)); }); Value y02_16990 = ({ const Value t30467[] = {add(({ const Value t30468 = world_16972; ({ const Value t30469[] = {Value(X_16987)}; invoke(t30468, NM(338), SITE(19679), t30469, uint32_t(1)); }); }), Value(high4_16988)), Value(z_16976)}; call(PY_16966, undefined, t30467, uint32_t(2)); }); double t_16991 = Jmin(Jmin((high4_16988 / si_16982), 75.0), (toward_16983 ? ({ double t30470 = (num(Z5_16977) - 24.0); (t30470 / num(get(V3_16975, NM(886), SITE(19680)))); }) : 75.0)); double k_16992 = (num(Z5_16977) / (num(Z5_16977) - (t_16991 * num(get(V3_16975, NM(886), SITE(19681)))))); Value x12_16993 = ({ Value t30471 = get(V3_16975, NM(0), SITE(19682)); add(t30471, Value(((num(x02_16989) - num(get(V3_16975, NM(0), SITE(19683)))) * k_16992))); }); Value y12_16994 = ({ Value t30472 = get(V3_16975, NM(33), SITE(19684)); add(t30472, Value(((num(y02_16990) - num(get(V3_16975, NM(33), SITE(19685)))) * k_16992))); }); double w_16995 = ((0.5 + (1.9 * num(r_16986))) * m3_16978);
if (((Jmax(num(x02_16989), num(x12_16993)) < (num(get(box10_16970, NM(0), SITE(19686))) - 40.0)) || less(Value(Jmin(num(x02_16989), num(x12_16993))), add(right_16971, Value(40.0)), 1))) {
continue;
}
double dx_16996 = (num(x12_16993) - num(x02_16989)); double dy_16997 = (num(y12_16994) - num(y02_16990)); double len_16998 = Jhypot(dx_16996, dy_16997);
if ((len_16998 < 6.0)) {
continue;
}
double nx_16999 = ((-dy_16997) / len_16998); double ny_17000 = (dx_16996 / len_16998); double far6_17001 = (({ double t30473 = (num(x02_16989) - num(get(V3_16975, NM(0), SITE(19687)))); Jhypot(t30473, (num(y02_16990) - num(get(V3_16975, NM(33), SITE(19688))))); }) / wide3_16984); double al_17002 = (a2_16974 * (toward_16983 ? (0.35 + (0.65 * std::exp(((-far6_17001) * far6_17001)))) : 0.3)); Value g_17003 = ({ const Value t30474 = c2_16961; ({ const Value t30475[] = {x02_16989, y02_16990, x12_16993, y12_16994}; invoke(t30474, NM(225), SITE(19689), t30475, uint32_t(4)); }); });
for (Walk t30476(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t30476.next();) { const Value t30477 = listOf(t30476.now()); Value u_17004 = element(t30477, 0.0); Value q2_17005 = element(t30477, 1.0);
(void)({ const Value t30478 = g_17003; ({ const Value t30479[] = {u_17004, ({ const Value t30480[] = {get(L2_16963, NM(207), SITE(19690)), Value((num(q2_17005) * al_17002))}; call(css11_16962, undefined, t30480, uint32_t(2)); })}; invoke(t30478, NM(226), SITE(19691), t30479, uint32_t(2)); }); });
}
(void)({ const Value t30481 = g_17003; set(c2_16961, NM(49), t30481, SITE(19692)); t30481; });
for (Walk t30482(listed({Value(1.0), Value(0.55)})); t30482.next();) { Value e_17006 = t30482.now();
{
double p_17007 = (w_16995 * num(e_17006)); double q2_17008 = (p_17007 * k_16992);
(void)({ const Value t30483 = c2_16961; invoke(t30483, NM(132), SITE(19693), nullptr, uint32_t(0)); });
(void)({ const Value t30484 = c2_16961; ({ const Value t30485[] = {Value((num(x02_16989) - (nx_16999 * p_17007))), Value((num(y02_16990) - (ny_17000 * p_17007)))}; invoke(t30484, NM(139), SITE(19694), t30485, uint32_t(2)); }); });
(void)({ const Value t30486 = c2_16961; ({ const Value t30487[] = {add(x02_16989, Value((nx_16999 * p_17007))), add(y02_16990, Value((ny_17000 * p_17007)))}; invoke(t30486, NM(138), SITE(19695), t30487, uint32_t(2)); }); });
(void)({ const Value t30488 = c2_16961; ({ const Value t30489[] = {add(x12_16993, Value((nx_16999 * q2_17008))), add(y12_16994, Value((ny_17000 * q2_17008)))}; invoke(t30488, NM(138), SITE(19696), t30489, uint32_t(2)); }); });
(void)({ const Value t30490 = c2_16961; ({ const Value t30491[] = {Value((num(x12_16993) - (nx_16999 * q2_17008))), Value((num(y12_16994) - (ny_17000 * q2_17008)))}; invoke(t30490, NM(138), SITE(19697), t30491, uint32_t(2)); }); });
(void)({ const Value t30492 = c2_16961; invoke(t30492, NM(137), SITE(19698), nullptr, uint32_t(0)); });
(void)({ const Value t30493 = c2_16961; invoke(t30493, NM(134), SITE(19699), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 49780
Value w1869(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17080 = c.fn->held_()[0];  Value q2_17082 = c[0]; 
return ({ const Value t30617 = ({ const Value t30614 = G.DOGGY_1421; ({ const Value t30615[] = {get(q2_17082, NM(18), SITE(19793))}; invoke(t30614, NM(10), SITE(19794), t30615, uint32_t(1)); }); }); !truthy(t30617) ? t30617 : Value((std::fabs(({ Value t30616 = get(q2_17082, NM(81), SITE(19795)); (num(t30616) - num(get(get(l_17080, NM(555), SITE(19796)), NM(81), SITE(19797)))); })) < 130.0)); });
}
// r 50202
Value f1880(double q2_17419, Value world_17095, Box* i_17409, Box* j_17410) { Globals& G = *now_; 
return ({ const Value t32130[] = {get(world_17095, NM(72), SITE(20887)), Value((921.0 + q2_17419)), i_17409->v, j_17410->v}; call(G.hash_29, undefined, t32130, uint32_t(4)); });
}
// at11 50261
Value f1884(double i_17450, double N8_17448, Value band5_17447) { Globals& G = *now_; 
double u_17451 = ((i_17450 / N8_17448) * 5.0); double k2_17452 = Jmin(4.0, double(i32(u_17451) | i32(0.0))); Value p_17453 = element(band5_17447, k2_17452); Value n3_17454 = element(band5_17447, (k2_17452 + 1.0));
return listed({({ Value t32223 = element(p_17453, 0.0); add(t32223, Value((({ Value t32222 = element(n3_17454, 0.0); (num(t32222) - num(element(p_17453, 0.0))); }) * (u_17451 - k2_17452)))); }), ({ const Value t32224[] = {({ const Value t32225[] = {element(p_17453, 1.0)}; call(G.hex2_1311, undefined, t32225, uint32_t(1)); }), ({ const Value t32226[] = {element(n3_17454, 1.0)}; call(G.hex2_1311, undefined, t32226, uint32_t(1)); }), Value((u_17451 - k2_17452))}; call(G.mixc_1313, undefined, t32224, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_17450 + 0.5)) / (N8_17448 + 1.0))), 0.6))});
}
// done2 51474
Value f1968(Box* c2_17093) { 
(void)({ const Value t34309 = c2_17093->v; invoke(t34309, NM(134), SITE(22144), nullptr, uint32_t(0)); });
(void)({ const Value t34310 = c2_17093->v; invoke(t34310, NM(136), SITE(22145), nullptr, uint32_t(0)); });
return undefined;
}
Value w1968(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1968(c2_17093)); }
// tall 52610
double f2024(Value X_18526, Value g_18516, double m3_18520) { 
return ((0.78 * num(({ const Value t35270 = g_18516; ({ const Value t35271[] = {X_18526}; invoke(t35270, NM(603), SITE(22698), t35271, uint32_t(1)); }); }))) * m3_18520);
}
// dim6 53151
Value f2070(Value q2_18850, Box* tone3_17186, Value z_18832, Box* L2_17146, Value o_18831, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
Value p_18851 = ({ const Value t36200[] = {({ Value t36204 = (less(z_18832, Value(52.0), 1) ? z_18832 : Value(0.0)); f2114(t36204, ({ const Value t36201 = L2_17146->v; ({ const Value t36202[] = {({ const Value t36203[] = {q2_18850}; call(G.hex2_1311, undefined, t36203, uint32_t(1)); })}; invoke(t36201, NM(229), SITE(23267), t36202, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), G.BLACK6_1389, Value((less(z_18832, Value(52.0), 1) ? 0.15 : (truthy(get(o_18831, NM(1429), SITE(23268))) ? 0.1 : 0.24)))}; call(G.mixc_1313, undefined, t36200, uint32_t(3)); });
return (truthy(({ const Value t36209 = get(o_18831, NM(280), SITE(23271)); !truthy(t36209) ? t36209 : Value(less(get(L2_17146->v, NM(179), SITE(23272)), Value(0.01), 1)); })) ? ({ const Value t36205[] = {p_18851, ({ const Value t36206[] = {({ const Value t36207[] = {q2_18850}; call(G.hex2_1311, undefined, t36207, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_873, undefined, t36206, uint32_t(2)); }), Value(({ double t36208 = (0.75 * num(get(o_18831, NM(280), SITE(23269)))); (t36208 * num(get(L2_17146->v, NM(179), SITE(23270)))); }))}; call(G.mixc_1313, undefined, t36205, uint32_t(3)); }) : p_18851);
}
// part 49879
Value f2099(Value q2_19080, Box* RG_17107, Box* ra_17141, Box* rt_17143, Box* rb_17142) { 
return ({ double t36689 = (truthy(element(element(RG_17107->v, ra_17141->v), q2_19080)) ? (1.0 - num(rt_17143->v)) : 0.0); add(Value(t36689), (truthy(element(element(RG_17107->v, rb_17142->v), q2_19080)) ? rt_17143->v : Value(0.0))); });
}
// function 50525
Value w2166(const Call& c) { (void)c;   const Value wetter_19313 = c.fn->held_()[0]; const Value R3_19280 = c.fn->held_()[1]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double i0_19277 = num(c.fn->held_()[5]); const Value R22_19310 = c.fn->held_()[6]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double dx_19276 = num(c.fn->held_()[8]); const Value z_19275 = c.fn->held_()[9]; Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value z2_19309 = c.fn->held_()[11]; const double X2_19311 = num(c.fn->held_()[12]); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value k2_19315 = c[0]; 
return Value(!truthy(f2165(k2_19315, R3_19280, land_17111, n3_19274, f3_17114, i0_19277, R22_19310, PX_17125, dx_19276, z_19275, SP_17188, z2_19309, X2_19311, carX_17120, s2_17116, dz_17106)));
}
// h4 55202
Value f2225(double q2_19708, Value K_19685, Value o_19689) { Globals& G = *now_; 
return ({ const Value t37673[] = {get(get(K_19685, NM(90), SITE(24210)), NM(72), SITE(24211)), Value((763.0 + q2_19708)), get(o_19689, NM(78), SITE(24212)), get(o_19689, NM(86), SITE(24213))}; call(G.hash_29, undefined, t37673, uint32_t(4)); });
}
// function 59117
Value w2382(const Call& c) { (void)c;     Value v_20728 = c[0]; 
return Value((num(v_20728) * 0.8));
}
// function 59133
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20732 = c.fn->held_()[0];  Value P14_20733 = c[0]; Value r_20734 = c[1]; Value i_20735 = c[2]; Value X_20736 = c[3]; Value Q_20737 = c[4]; Value K2_20738 = c[5]; Value on13_20739 = c[6]; 
Value k_20740 = ({ const Value t39763[] = {Value(0.0)}; call(r_20734, undefined, t39763, uint32_t(1)); }); double s2_20741 = double(i32(num(i_20735)) & i32(1023.0));
if (less(k_20740, Value(0.74), 0)) {
{
(void)({ const Value t39764 = P14_20733; ({ const Value t39765[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t39766[] = {Value(1.0)}; call(r_20734, undefined, t39766, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t39764, NM(203), SITE(25485), t39765, uint32_t(3)); }); });
(void)({ const Value t39767 = P14_20733; ({ const Value t39768[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t39767, NM(203), SITE(25486), t39768, uint32_t(3)); }); });
(void)({ const Value t39769 = get(get(P14_20733, NM(956), SITE(25487)), NM(99), SITE(25488)); invoke(t39769, NM(54), SITE(25489), nullptr, uint32_t(0)); });
(void)({ Value t39773 = ({ const Value t39770 = global(NM(2), SITE(25490)); ({ const Value t39771[] = {P14_20733, Value(object())}; invoke(t39770, NM(400), SITE(25491), t39771, uint32_t(2)); }); }); f2378(t39773, 19.5, s2_20741, less(({ const Value t39772[] = {Value(2.0)}; call(r_20734, undefined, t39772, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t39774 = get(get(P14_20733, NM(956), SITE(25492)), NM(99), SITE(25493)); invoke(t39774, NM(61), SITE(25494), nullptr, uint32_t(0)); });
if (less(({ const Value t39775[] = {Value(3.0)}; call(r_20734, undefined, t39775, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t39776[] = {P14_20733, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t39777[] = {Value(4.0)}; call(r_20734, undefined, t39777, uint32_t(1)); }))))), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39776, uint32_t(5)); });
} else {
if (less(({ const Value t39778[] = {Value(3.0)}; call(r_20734, undefined, t39778, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t39779 = P14_20733; ({ const Value t39780[] = {Value(20.2), Value(0.0), Value(4.6), TX(70), Value(s2_20741)}; invoke(t39779, NM(221), SITE(25495), t39780, uint32_t(5)); }); });
}
}
{ double e_20742 = 0.0;
for (; (e_20742 < 3.0); (e_20742 = (e_20742 + 1.0))) {
if (less(({ const Value t39782[] = {Value((10.0 + e_20742))}; call(r_20734, undefined, t39782, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t39783 = P14_20733; ({ const Value t39784[] = {Value((3.2 + (e_20742 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t39785[] = {Value((14.0 + e_20742))}; call(r_20734, undefined, t39785, uint32_t(1)); }))))), TX(77), Value(e_20742)}; invoke(t39783, NM(221), SITE(25496), t39784, uint32_t(5)); }); });
}
} }
if (less(({ const Value t39786[] = {Value(7.0)}; call(r_20734, undefined, t39786, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t39787 = P14_20733; ({ const Value t39788[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_20733, NM(196), SITE(25497)), Value(1.0)}; invoke(t39787, NM(205), SITE(25498), t39788, uint32_t(3)); }); });
(void)({ const Value t39789 = P14_20733; ({ const Value t39790[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t39789, NM(204), SITE(25499), t39790, uint32_t(5)); }); });
(void)({ const Value t39791 = P14_20733; ({ const Value t39792[] = {TX(1791), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t39791, NM(60), SITE(25500), t39792, uint32_t(5)); }); });
}
}
if (less(({ const Value t39793[] = {K2_20738}; call(G.doyOf_270, undefined, t39793, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_20743 = 0.0;
for (; (e_20743 < 14.0); (e_20743 = (e_20743 + 1.0))) {
(void)({ const Value t39795 = P14_20733; ({ const Value t39796[] = {Value(e_20743), Value((3.1 + (less(({ const Value t39797[] = {Value(3.0)}; call(r_20734, undefined, t39797, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t39798 = G.HUES2_1651; element(t39798, Jmod(e_20743, 7.0)); })}; invoke(t39795, NM(217), SITE(25501), t39796, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_20740, Value(0.9), 0)) {
{
(void)({ const Value t39799 = P14_20733; ({ const Value t39800[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t39799, NM(204), SITE(25502), t39800, uint32_t(5)); }); });
(void)({ const Value t39801 = P14_20733; ({ const Value t39802[] = {({ const Value t39803 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t39804[] = {Value(function(w2386, "", 1, {}, 2))}; invoke(t39803, NM(41), SITE(25503), t39804, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t39801, NM(205), SITE(25504), t39802, uint32_t(3)); }); });
for (Walk t39805(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t39805.next();) { Value a2_20745 = t39805.now();
(void)({ const Value t39806 = P14_20733; ({ const Value t39807[] = {a2_20745, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t39806, NM(204), SITE(25505), t39807, uint32_t(5)); }); });
}
{ double e_20746 = 0.0;
for (; (e_20746 < 4.0); (e_20746 = (e_20746 + 1.0))) {
(void)({ const Value t39809 = P14_20733; ({ const Value t39810[] = {Value((2.0 + (e_20746 * 5.0))), Value(0.0), Value(1.2), TX(77), Value(e_20746)}; invoke(t39809, NM(221), SITE(25506), t39810, uint32_t(5)); }); });
} }
(void)({ const Value t39811[] = {P14_20733, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39811, uint32_t(5)); });
(void)({ const Value t39812[] = {P14_20733, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_20741 + 4.0)) & i32(15.0)))}; call(G.palm_1452, undefined, t39812, uint32_t(5)); });
(void)({ const Value t39813 = P14_20733; ({ const Value t39814[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1672, Jmod(s2_20741, 5.0)), element(G.ROOFS3_1673, Jmod(s2_20741, 4.0)), Value(2.0), Value(0.5)}; invoke(t39813, NM(123), SITE(25507), t39814, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t39815 = P14_20733; ({ const Value t39816[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t39815, NM(204), SITE(25508), t39816, uint32_t(5)); }); });
(void)({ const Value t39817 = P14_20733; ({ const Value t39818[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t39817, NM(204), SITE(25509), t39818, uint32_t(6)); }); });
(void)({ const Value t39819 = P14_20733; ({ const Value t39820[] = {element(listed({TX(1792), TX(1793), TX(1794), TX(1795)}), double(i32(s2_20741) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t39819, NM(60), SITE(25510), t39820, uint32_t(5)); }); });
(void)({ const Value t39821 = P14_20733; ({ const Value t39822[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_262, Value(0.3)}; invoke(t39821, NM(219), SITE(25511), t39822, uint32_t(5)); }); });
(void)({ const Value t39823[] = {P14_20733, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39823, uint32_t(5)); });
(void)({ const Value t39824[] = {P14_20733, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_20741 + 6.0)) & i32(15.0)))}; call(G.palm_1452, undefined, t39824, uint32_t(5)); });
{ double e_20747 = 0.0;
for (; (e_20747 < 3.0); (e_20747 = (e_20747 + 1.0))) {
(void)({ const Value t39826 = P14_20733; ({ const Value t39827[] = {Value((17.0 + (e_20747 * 1.4))), Value(0.0), Value(1.0), TX(77), Value(e_20747)}; invoke(t39826, NM(221), SITE(25512), t39827, uint32_t(5)); }); });
} }
}
}
}
(void)({ L2_20732; undefined; });
(void)({ Q_20737; undefined; });
(void)({ X_20736; undefined; });
return undefined;
}
// suburbWall 59172
Value f2387(Value K_20748) { Globals& G = *now_; 
double z_20749 = 92.0; double m3_20750 = ({ Value t39828 = get(K_20748, NM(154), SITE(25513)); (num(t39828) / num(add(Value(z_20749), get(K_20748, NM(249), SITE(25514))))); }); Value sd_20751 = get(get(K_20748, NM(90), SITE(25515)), NM(72), SITE(25516)); double G14_20752 = 23.0; Value xl_20753 = ({ const Value t39829 = K_20748; ({ const Value t39830[] = {get(K_20748, NM(81), SITE(25517)), Value(z_20749)}; invoke(t39829, NM(260), SITE(25518), t39830, uint32_t(2)); }); }); double a2_20754 = (std::floor((({ Value t39831 = get(K_20748, NM(81), SITE(25519)); (num(t39831) - ((num(xl_20753) - num(get(get(K_20748, NM(204), SITE(25520)), NM(0), SITE(25521)))) / m3_20750)); }) / G14_20752)) - 1.0); double b_20755 = std::ceil((num(({ Value t39832 = get(K_20748, NM(81), SITE(25522)); add(t39832, Value(((num(get(K_20748, NM(264), SITE(25523))) - num(xl_20753)) / m3_20750))); })) / G14_20752)); Value on13_20756 = ({ const Value t39833[] = {K_20748, TX(1796)}; call(G.share_1632, undefined, t39833, uint32_t(2)); });
{ Box* i_20757 = box(Value(a2_20754));
for (bool t39834 = false;; t39834 = true) { if (t39834) { i_20757 = box(i_20757->v); (i_20757->v = Value((num(i_20757->v) + 1.0)));
 } if (!less(i_20757->v, Value(b_20755), 2)) break;
{
double X_20758 = (num(i_20757->v) * G14_20752);
if (truthy(({ const bool t39842 = ((less(({ const Value t39835[] = {Value(X_20758)}; call(on13_20756, undefined, t39835, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t39836 = get(K_20748, NM(173), SITE(25524)); ({ const Value t39837[] = {Value(function(w2388, "", 1, {Value(X_20758), Value(G14_20752)}, 2))}; invoke(t39836, NM(8), SITE(25525), t39837, uint32_t(1)); }); }))) || !truthy(({ const Value t39838 = K_20748; ({ const Value t39839[] = {Value(X_20758), Value(40.0)}; invoke(t39838, NM(269), SITE(25526), t39839, uint32_t(2)); }); }))); t39842 ? Value(t39842) : ({ const Value t39840 = get(K_20748, NM(173), SITE(25527)); ({ const Value t39841[] = {Value(function(w2389, "", 1, {Value(X_20758), Value(G14_20752)}, 2))}; invoke(t39840, NM(8), SITE(25528), t39841, uint32_t(1)); }); }); }))) {
continue;
}
Value r_20759 = Value(function(w2390, "r", 1, {sd_20751, Value(reinterpret_cast<uint64_t>(i_20757), 0)}, 2)); Value P14_20760 = ({ const Value t39843 = global(NM(2), SITE(25529)); ({ const Value t39844[] = {f89(K_20748, made(SHAPE(29), {({ const Value t39845 = K_20748; ({ const Value t39846[] = {Value(X_20758), Value(z_20749)}; invoke(t39845, NM(260), SITE(25530), t39846, uint32_t(2)); }); }), add(({ const Value t39847 = K_20748; ({ const Value t39848[] = {({ const Value t39849 = get(K_20748, NM(62), SITE(25531)); ({ const Value t39850[] = {Value((X_20758 + (G14_20752 / 2.0))), Value(z_20749)}; invoke(t39849, NM(6), SITE(25532), t39850, uint32_t(2)); }); }), Value(z_20749)}; invoke(t39847, NM(261), SITE(25533), t39848, uint32_t(2)); }); }), Value(2.0)), Value(m3_20750), ({ const Value t39851[] = {K_20748, Value(z_20749)}; call(G.near23_1502, undefined, t39851, uint32_t(2)); }), ({ const Value t39852 = K_20748; ({ const Value t39853[] = {get(K_20748, NM(195), SITE(25534)), Value(0.5)}; invoke(t39852, NM(188), SITE(25535), t39853, uint32_t(2)); }); }), r_20759}), undefined), made(SHAPE(399), {K_20748})}; invoke(t39843, NM(400), SITE(25536), t39844, uint32_t(2)); }); });
if (less(f2390(Value(0.0), sd_20751, i_20757), Value(0.84), 0)) {
(void)({ double t39854 = double(i32(num(i_20757->v)) & i32(1023.0)); f2378(P14_20760, 19.0, t39854, less(f2390(Value(2.0), sd_20751, i_20757), Value(0.5), 0)); });
} else {
(void)({ const Value t39855[] = {P14_20760, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_20757->v)) & i32(15.0)))}; call(G.palm_1452, undefined, t39855, uint32_t(5)); });
}
(void)({ const Value t39856 = P14_20760; ({ const Value t39857[] = {Value((-0.5)), Value((-0.6)), Value((G14_20752 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t39856, NM(204), SITE(25537), t39857, uint32_t(5)); }); });
}
} }
return undefined;
}
// Q 65290
Value f2471(Value a2_21359, Value K_21349, Value X_21350, Value z_21351) { Globals& G = *now_; 
return ({ const Value t41155[] = {K_21349, add(X_21350, a2_21359), z_21351}; call(G.spot_1830, undefined, t41155, uint32_t(3)); });
}
Value w2471(const Call& c) { (void)c; const Value K_21349 = c.fn->held_()[0]; const Value X_21350 = c.fn->held_()[1]; const Value z_21351 = c.fn->held_()[2]; return Value(f2471(c[0], K_21349, X_21350, z_21351)); }
// function 67642
Value w2564(const Call& c) { (void)c;   const Value c2_22003 = c.fn->held_()[0];  Value p_22026 = c[0]; Value i_22027 = c[1]; 
return ({ const Value t42523 = c2_22003; const Value t42524 = element(t42523, (truthy(i_22027) ? TX(87) : TX(88))); ({ const Value t42525[] = {element(p_22026, 0.0), element(p_22026, 1.0)}; call(t42524, t42523, t42525, uint32_t(2)); }); });
}
// function 69645
Value w2627(const Call& c) { (void)c;   const double w_22575 = num(c.fn->held_()[0]);  Value y_22586 = c[0]; 
return listed({listed({Value(0.3), y_22586}), listed({Value((w_22575 - 0.3)), y_22586})});
}
// capehouse 71839
Value f2702(Value K_23288, Value P14_23289, Value mat5_23290, Value r_23291, double w_23292, double kind3_23293) { Globals& G = *now_; 
Value white2_23294 = ({ const Value t45137[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_23290, undefined, t45137, uint32_t(1)); }); Value th_23295 = ({ const Value t45138[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_23290, undefined, t45138, uint32_t(1)); }); Value sh2_23296 = ({ const Value t45139[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_23290, undefined, t45139, uint32_t(1)); }); bool big3_23297 = less(get(P14_23289, NM(191), SITE(28743)), Value(3.0), 1);
(void)({ const Value t45140 = P14_23289; ({ const Value t45141[] = {Value(((-w_23292) / 2.0)), Value(0.0), Value(w_23292), Value(3.2), white2_23294}; invoke(t45140, NM(204), SITE(28744), t45141, uint32_t(5)); }); });
(void)({ const Value t45142 = P14_23289; ({ const Value t45143[] = {listed({listed({Value((((-w_23292) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_23292) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_23292 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_23292 / 2.0) + 0.4)), Value(3.0)})}), th_23295}; invoke(t45142, NM(203), SITE(28745), t45143, uint32_t(2)); }); });
Value G14_23298 = ((kind3_23293 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_23293 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t45144(listed({Value((-1.0)), Value(1.0)})); t45144.next();) { Value d_23300 = t45144.now();
(void)({ const Value t45145 = P14_23289; ({ const Value t45146[] = {listed({listed({Value(((num(d_23300) * w_23292) / 2.0)), Value(0.0)}), listed({Value(((num(d_23300) * w_23292) / 2.0)), Value(3.2)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 1.2))), Value(3.0)})}), white2_23294}; invoke(t45145, NM(203), SITE(28746), t45146, uint32_t(2)); }); });
}
(void)({ const Value t45147 = P14_23289; ({ const Value t45148[] = {G14_23298, white2_23294}; invoke(t45147, NM(203), SITE(28747), t45148, uint32_t(2)); }); });
(void)({ const Value t45149 = P14_23289; ({ const Value t45150[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t45151[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_23290, undefined, t45151, uint32_t(1)); })}; invoke(t45149, NM(204), SITE(28748), t45150, uint32_t(5)); }); });
(void)({ const Value t45152 = P14_23289; ({ const Value t45153[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t45154[] = {K_23288, ({ const Value t45155[] = {Value(40.0)}; call(r_23291, undefined, t45155, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45154, uint32_t(2)); })}; invoke(t45152, NM(204), SITE(28749), t45153, uint32_t(5)); }); });
double nw_23299 = std::floor((((w_23292 / 2.0) - 3.4) / 2.4));
for (Walk t45156(listed({Value((-1.0)), Value(1.0)})); t45156.next();) { Value d_23301 = t45156.now();
{ double e_23302 = 0.0;
for (; (e_23302 < nw_23299); (e_23302 = (e_23302 + 1.0))) {
{
double x_23303 = (num(d_23301) * (4.0 + (e_23302 * 2.4)));
(void)({ const Value t45158 = P14_23289; ({ const Value t45159[] = {Value((x_23303 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t45160[] = {K_23288, ({ const Value t45161[] = {Value(({ double t45162 = (41.0 + e_23302); (t45162 + (less(d_23301, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_23291, undefined, t45161, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45160, uint32_t(2)); })}; invoke(t45158, NM(204), SITE(28750), t45159, uint32_t(5)); }); });
if (big3_23297) {
{
(void)({ const Value t45163 = P14_23289; ({ const Value t45164[] = {Value((x_23303 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh2_23296}; invoke(t45163, NM(204), SITE(28751), t45164, uint32_t(5)); }); });
(void)({ const Value t45165 = P14_23289; ({ const Value t45166[] = {Value((x_23303 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh2_23296}; invoke(t45165, NM(204), SITE(28752), t45166, uint32_t(5)); }); });
(void)({ const Value t45167 = P14_23289; ({ const Value t45168[] = {listed({listed({listed({Value(x_23303), Value(1.0)}), listed({Value(x_23303), Value(2.5)})}), listed({listed({Value((x_23303 - 0.5)), Value(1.75)}), listed({Value((x_23303 + 0.5)), Value(1.75)})})}), white2_23294, Value(0.7)}; invoke(t45167, NM(205), SITE(28753), t45168, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t45169 = P14_23289; ({ const Value t45170[] = {Value((((-w_23292) / 2.0) - 0.8)), Value(0.0), Value((w_23292 + 1.6)), Value(0.3), ({ const Value t45171[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_23290, undefined, t45171, uint32_t(1)); })}; invoke(t45169, NM(204), SITE(28754), t45170, uint32_t(5)); }); });
return undefined;
}
// thicket 75948
Value f2740(Value K_23584, Value n3_23585, Value z_23586, Value i0_23587, Value N8_23588, Value x02_23589, Value dx_23590, Value SP_23591, Value Y_23592) { Globals& G = *now_; 
const Value t45875 = K_23584; needObject(t45875); Value c2_23593 = get(t45875, NM(99), SITE(29091)); Value css11_23594 = get(t45875, NM(188), SITE(29092)); Value L2_23595 = get(t45875, NM(190), SITE(29093)); Value PY_23596 = get(t45875, NM(261), SITE(29094)); Value land_23597 = get(t45875, NM(62), SITE(29095)); Value world_23598 = get(t45875, NM(90), SITE(29096)); Value f3_23599 = get(t45875, NM(154), SITE(29097)); Value dz_23600 = get(t45875, NM(249), SITE(29098)); double m3_23601 = (num(f3_23599) / num(add(z_23586, dz_23600))); Value q2_23602 = element(get(land_23597, NM(573), SITE(29099)), n3_23585); Value base9_23603 = ({ const Value t45876[] = {Value(0.0), z_23586}; call(PY_23596, undefined, t45876, uint32_t(2)); }); Value col_23604 = ({ const Value t45877 = K_23584; ({ const Value t45878[] = {z_23586, ({ const Value t45879 = L2_23595; ({ const Value t45880[] = {listed({Value(72.0), Value(104.0), Value(62.0)})}; invoke(t45879, NM(229), SITE(29100), t45880, uint32_t(1)); }); })}; invoke(t45877, NM(248), SITE(29101), t45878, uint32_t(2)); }); }); Value foot_2_23605 = ({ const Value t45881 = K_23584; ({ const Value t45882[] = {z_23586, ({ const Value t45883 = K_23584; ({ const Value t45884[] = {({ const Value t45885 = L2_23595; ({ const Value t45886[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t45885, NM(229), SITE(29102), t45886, uint32_t(1)); }); }), G.BLACK13_2144, Value(0.2)}; invoke(t45883, NM(189), SITE(29103), t45884, uint32_t(3)); }); })}; invoke(t45881, NM(248), SITE(29104), t45882, uint32_t(2)); }); });
Box* l_23606 = box(Value(array()));

{ double i_23609 = 0.0;
for (; less(Value(i_23609), N8_23588, 0); (i_23609 = (i_23609 + 1.0))) {
{
Value h4_23610 = ({ Value t45890 = get(q2_23602, NM(155), SITE(29105)); element(t45890, ({ const Value t45888 = land_23597; ({ const Value t45889[] = {n3_23585, f3_23599, add(i0_23587, Value(i_23609))}; invoke(t45888, NM(1345), SITE(29106), t45889, uint32_t(3)); }); })); }); double X_23611 = (num(add(i0_23587, Value(i_23609))) * num(dx_23590));
if ((less(h4_23610, Value(0.2), 1) && less(({ Value t45893 = ({ const Value t45891[] = {K_23584, Value(X_23611), TX(1900)}; call(G.share3_2178, undefined, t45891, uint32_t(3)); }); add(t45893, ({ const Value t45892[] = {K_23584, Value(X_23611), TX(1901)}; call(G.share3_2178, undefined, t45892, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t45894 = l_23606->v; ({ const Value t45895[] = {listed({add(x02_23589, Value((i_23609 * num(SP_23591)))), ({ const Value t45896[] = {add(h4_23610, Value(({ Value t45900 = element(G.WALL2_2179, z_23586); (num(t45900) * ({ double t45899 = (0.55 + (0.5 * num(({ const Value t45897[] = {get(world_23598, NM(72), SITE(29107)), add(Value(1640.0), n3_23585), Value((num(add(i0_23587, Value(i_23609))) / 5.0))}; call(G.noise_30, undefined, t45897, uint32_t(3)); })))); (t45899 + (0.22 * num(({ const Value t45898[] = {get(world_23598, NM(72), SITE(29108)), Value(1641.0), add(i0_23587, Value(i_23609)), n3_23585}; call(G.hash_29, undefined, t45898, uint32_t(4)); })))); })); }))), z_23586}; call(PY_23596, undefined, t45896, uint32_t(2)); })})}; invoke(t45894, NM(5), SITE(29109), t45895, uint32_t(1)); }); });
} else {
(void)f2741(l_23606, c2_23593, base9_23603, css11_23594, col_23604, K_23584, L2_23595, z_23586, foot_2_23605, m3_23601);
}
}
} }
(void)f2741(l_23606, c2_23593, base9_23603, css11_23594, col_23604, K_23584, L2_23595, z_23586, foot_2_23605, m3_23601);
return undefined;
}
// function 77903
Value w2791(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]);  Value __24092 = c[0]; Value e_24093 = c[1]; 
return listed({listed({Value(a2_24081), Value((1.2 + (num(e_24093) * 0.6)))}), listed({Value((a2_24081 + w_24082)), Value((1.2 + (num(e_24093) * 0.6)))})});
}
// lay 82116
Value w2875(const Call& c) { Globals& G = *now_; (void)c;     Value K_24852 = c[0]; Value key7_24853 = c[1]; Value w_24854 = c[2]; Value lo_24855 = c[3]; Value hi_24856 = c[4]; Value x_24857 = c[5]; Value y_24858 = c[6]; Value m3_24859 = c[7]; Value paint4_24860 = c[8]; Value t48699 = c[9]; if (t48699.undef()) t48699 = get(get(K_24852, NM(190), SITE(30752)), NM(179), SITE(30753)); Value n3_24861 = t48699; Value t48700 = c[10]; if (t48700.undef()) t48700 = Value(object()); const Value t48701 = t48700; needObject(t48701); Value t48702 = get(t48701, NM(730), SITE(30754)); if (t48702.undef()) t48702 = Value(false); Value down5_24862 = t48702; Value t48703 = get(t48701, NM(100), SITE(30755)); if (t48703.undef()) t48703 = Value(1.0); Value a2_24863 = t48703; Value t48704 = get(t48701, NM(953), SITE(30756)); if (t48704.undef()) t48704 = Value(false); Value flip4_24864 = t48704; 
if (truthy(get(K_24852, NM(1557), SITE(30757)))) {
{
(void)({ const Value t48705 = K_24852; ({ const Value t48706[] = {TX(1965), made(SHAPE(442), {key7_24853, w_24854, lo_24855, hi_24856, x_24857, Value((1.0 / num(m3_24859))), Value((-num(y_24858))), paint4_24860, down5_24862, a2_24863, flip4_24864})}; invoke(t48705, NM(1557), SITE(30758), t48706, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t48708 = ({ Value t48707 = x_24857; add(t48707, Value(((num(w_24854) * num(m3_24859)) / 2.0))); }); less(t48708, Value((num(get(get(K_24852, NM(204), SITE(30759)), NM(0), SITE(30760))) - 2.0)), 0); }) || ({ double t48710 = ({ Value t48709 = x_24857; (num(t48709) - ((num(w_24854) * num(m3_24859)) / 2.0)); }); less(Value(t48710), add(get(K_24852, NM(264), SITE(30761)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t48711 = K_24852; needObject(t48711); Value c2_24865 = get(t48711, NM(99), SITE(30762)); Value S37_24866 = f2873(key7_24853, w_24854, lo_24855, hi_24856, m3_24859, paint4_24860); Value o_24867 = get(c2_24865, NM(151), SITE(30763));
if (!truthy(S37_24866)) {
{
(void)({ const Value t48712 = c2_24865; invoke(t48712, NM(54), SITE(30764), nullptr, uint32_t(0)); });
(void)({ const Value t48713 = c2_24865; ({ const Value t48714[] = {x_24857, y_24858}; invoke(t48713, NM(153), SITE(30765), t48714, uint32_t(2)); }); });
(void)({ const Value t48715 = c2_24865; ({ const Value t48716[] = {(truthy(flip4_24864) ? Value((-num(m3_24859))) : m3_24859), (truthy(down5_24862) ? m3_24859 : Value((-num(m3_24859))))}; invoke(t48715, NM(128), SITE(30766), t48716, uint32_t(2)); }); });
(void)({ const double t48717 = (num(o_24867) * num(a2_24863)); set(c2_24865, NM(151), Value(t48717), SITE(30767)); t48717; });
(void)({ const Value t48718[] = {({ const Value t48719[] = {c2_24865, Value((less(n3_24861, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_24859)))}; construct(G.Brush_2367, t48719, uint32_t(3)); })}; call(paint4_24860, undefined, t48718, uint32_t(1)); });
(void)({ const Value t48720 = c2_24865; invoke(t48720, NM(61), SITE(30768), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t48721 = down5_24862; truthy(t48721) ? t48721 : flip4_24864; }))) {
{
(void)({ const Value t48722 = c2_24865; invoke(t48722, NM(54), SITE(30769), nullptr, uint32_t(0)); });
(void)({ const Value t48723 = c2_24865; ({ const Value t48724[] = {x_24857, y_24858}; invoke(t48723, NM(153), SITE(30770), t48724, uint32_t(2)); }); });
(void)({ const Value t48725 = c2_24865; ({ const Value t48726[] = {Value((truthy(flip4_24864) ? (-1.0) : 1.0)), Value((truthy(down5_24862) ? (-1.0) : 1.0))}; invoke(t48725, NM(128), SITE(30771), t48726, uint32_t(2)); }); });
(void)(x_24857 = (y_24858 = Value(0.0)));
}
}
double X_24868 = ({ Value t48727 = x_24857; (num(t48727) - ((num(get(S37_24866, NM(32), SITE(30772))) / 2.0) * num(m3_24859))); }); double Y_24869 = ({ Value t48728 = y_24858; (num(t48728) - (num(get(S37_24866, NM(603), SITE(30773))) * num(m3_24859))); }); double W6_24870 = (num(get(S37_24866, NM(32), SITE(30774))) * num(m3_24859)); double H5_24871 = (num(get(S37_24866, NM(155), SITE(30775))) * num(m3_24859));
(void)({ const double t48729 = (num(o_24867) * num(a2_24863)); set(c2_24865, NM(151), Value(t48729), SITE(30776)); t48729; });
if ((less(n3_24861, Value(0.995), 0) || less(a2_24863, Value(1.0), 0))) {
(void)({ const Value t48730 = c2_24865; ({ const Value t48731[] = {get(S37_24866, NM(223), SITE(30777)), Value(X_24868), Value(Y_24869), Value(W6_24870), Value(H5_24871)}; invoke(t48730, NM(152), SITE(30778), t48731, uint32_t(5)); }); });
}
if (less(n3_24861, Value(0.005), 1)) {
{
(void)({ const double t48732 = ((num(o_24867) * num(a2_24863)) * num(n3_24861)); set(c2_24865, NM(151), Value(t48732), SITE(30779)); t48732; });
(void)({ const Value t48733 = c2_24865; ({ const Value t48734[] = {get(S37_24866, NM(292), SITE(30780)), Value(X_24868), Value(Y_24869), Value(W6_24870), Value(H5_24871)}; invoke(t48733, NM(152), SITE(30781), t48734, uint32_t(5)); }); });
}
}
(void)({ const Value t48735 = o_24867; set(c2_24865, NM(151), t48735, SITE(30782)); t48735; });
if (truthy(({ const Value t48736 = down5_24862; truthy(t48736) ? t48736 : flip4_24864; }))) {
(void)({ const Value t48737 = c2_24865; invoke(t48737, NM(61), SITE(30783), nullptr, uint32_t(0)); });
}
return undefined;
}
// one7 83324
double f2896(double e_24998, Value Q_24982, Value z_24983, Value o_24984) { Globals& G = *now_; 
return double(i32(({ Value t48990 = ({ const Value t48988[] = {get(Q_24982, NM(72), SITE(30965)), Value(7122.0), Value(double(i32(num(z_24983)) | i32(0.0))), Value(e_24998)}; call(G.hash_29, undefined, t48988, uint32_t(4)); }); (num(t48990) * num(({ const Value t48989 = get(o_24984, NM(184), SITE(30966)); truthy(t48989) ? t48989 : Value(9.0); }))); })) | i32(0.0));
}
// tram 83944
Value f2972(Value B8_25441, double end_25442, Value j_25443) { Globals& G = *now_; 
Value q2_25444 = (truthy(j_25443) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t50002 = B8_25441; ({ const Value t50003[] = {(truthy(end_25442) ? ({ const Value t50004 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t50005[] = {Value(function(w2973, "", 1, {Value(end_25442)}, 2))}; invoke(t50004, NM(41), SITE(31613), t50005, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t50002, NM(203), SITE(31614), t50003, uint32_t(3)); }); });
(void)({ const Value t50006 = B8_25441; ({ const Value t50007[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_25444, Value(0.0)}; invoke(t50006, NM(204), SITE(31615), t50007, uint32_t(6)); }); });
(void)({ const Value t50008 = B8_25441; ({ const Value t50009[] = {Value((-4.4)), Value(1.35), Value((truthy(end_25442) ? 7.4 : 8.8)), Value(1.3), ({ const Value t50010 = B8_25441; ({ const Value t50011[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t50010, NM(171), SITE(31616), t50011, uint32_t(3)); }); }), Value(0.6)}; invoke(t50008, NM(204), SITE(31617), t50009, uint32_t(6)); }); });
{ double x_25446 = (-3.2);
for (; (x_25446 < 3.0); (void)(x_25446 = (x_25446 + 2.2))) {
(void)({ const Value t50013 = B8_25441; ({ const Value t50014[] = {listed({listed({Value(x_25446), Value(1.35)}), listed({Value(x_25446), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t50013, NM(195), SITE(31618), t50014, uint32_t(3)); }); });
} }
{ double i_25447 = 0.0;
for (; (i_25447 < 6.0); (i_25447 = (i_25447 + 1.0))) {
if (less(({ const Value t50016[] = {j_25443, Value((end_25442 + 3.0)), Value(i_25447)}; call(G.hash_29, undefined, t50016, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_25448 = ((-3.8) + (i_25447 * 1.3));
(void)({ const Value t50017 = B8_25441; ({ const Value t50018[] = {Value(x_25448), Value(2.02), Value(0.16), (truthy(get(B8_25441, NM(86), SITE(31619))) ? ({ const Value t50019[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2437, undefined, t50019, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t50017, NM(207), SITE(31620), t50018, uint32_t(4)); }); });
(void)({ const Value t50020 = B8_25441; ({ const Value t50021[] = {Value((x_25448 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B8_25441, NM(86), SITE(31621))) ? ({ const Value t50022[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2437, undefined, t50022, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t50020, NM(204), SITE(31622), t50021, uint32_t(6)); }); });
}
}
} }
if (truthy(end_25442)) {
(void)({ const Value t50023 = B8_25441; ({ const Value t50024[] = {Value(((end_25442 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B8_25441, NM(86), SITE(31623))) ? ({ const Value t50025[] = {((end_25442 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2437, undefined, t50025, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t50023, NM(204), SITE(31624), t50024, uint32_t(6)); }); });
}
return undefined;
}
// y 84132
Value f2995(double X_25584, double h4_25585, Value K_25570, Value Q_25571, double z_25573) { 
return ({ const Value t50439 = K_25570; ({ const Value t50440[] = {add(({ const Value t50441 = Q_25571; ({ const Value t50442[] = {Value(X_25584)}; invoke(t50441, NM(336), SITE(31821), t50442, uint32_t(1)); }); }), Value(h4_25585)), Value(z_25573)}; invoke(t50439, NM(261), SITE(31822), t50440, uint32_t(2)); }); });
}
// basalt 84280
Value f3007(double z_25658, double hi_25659, Value K_25614, Value Q_25615) { 
return f2894(K_25614, Q_25615, Value(z_25658), made(SHAPE(469), {TX(2004), Value(33.0), Value(1.0), listed({Value((hi_25659 * 0.4)), Value(hi_25659)}), Value(7.0)}));
}
// side7 84602
Value f3036(Value X_25897, double d_25898, double u_25899, Value l_25892, Value h4_25889, Value world_25882) { Globals& G = *now_; 
(void)({ const Value t51238 = l_25892; ({ const Value t51239[] = {listed({X_25897, Value((num(f3035(X_25897, world_25882)) - 2.0))})}; invoke(t51238, NM(5), SITE(32308), t51239, uint32_t(1)); }); });
(void)({ const Value t51240 = l_25892; ({ const Value t51241[] = {listed({X_25897, add(f3035(X_25897, world_25882), Value(6.2))})}; invoke(t51240, NM(5), SITE(32309), t51241, uint32_t(1)); }); });
{ double e_25900 = 0.0;
for (; (e_25900 <= 12.0); (e_25900 = (e_25900 + 1.0))) {
{
double H5_25901 = (6.2 + (e_25900 * 2.4));
(void)({ const Value t51243 = l_25892; ({ const Value t51244[] = {listed({add(X_25897, Value((d_25898 * ({ double t51246 = ((0.4 + (H5_25901 * 0.16)) + (1.3 * num(({ const Value t51245[] = {get(h4_25889, NM(72), SITE(32310)), Value((7700.0 + u_25899)), Value((H5_25901 / 5.0))}; call(G.noise_30, undefined, t51245, uint32_t(3)); })))); (t51246 - (truthy(e_25900) ? 0.0 : 0.4)); })))), add(f3035(X_25897, world_25882), Value(H5_25901))})}; invoke(t51243, NM(5), SITE(32311), t51244, uint32_t(1)); }); });
}
} }
return undefined;
}
// rock 87700
Value f3205(Value K_27163, Value x_27164, double y_27165, double R3_27166, Value sd_27167, double a2_27168, Value col_27169, Value ink_27170) { Globals& G = *now_; 
const Value t53944 = K_27163; needObject(t53944); Value c2_27171 = get(t53944, NM(99), SITE(34027)); Value css11_27172 = get(t53944, NM(188), SITE(34028)); Value mixc12_27173 = get(t53944, NM(189), SITE(34029)); Value L2_27174 = get(t53944, NM(190), SITE(34030)); Value l_27175 = ({ const Value t53945[] = {sd_27167, Value(9.0), Value(1.0)}; call(G.pts_2595, undefined, t53945, uint32_t(3)); }); double C3_27176 = std::cos(a2_27168); double S37_27177 = std::sin(a2_27168); Value q2_27178 = ({ const Value t53946 = l_27175; ({ const Value t53947[] = {Value(function(w3206, "", 1, {x_27164, Value(C3_27176), Value(S37_27177), Value(R3_27166), Value(y_27165)}, 2))}; invoke(t53946, NM(41), SITE(34031), t53947, uint32_t(1)); }); });
(void)({ const Value t53948 = c2_27171; invoke(t53948, NM(132), SITE(34032), nullptr, uint32_t(0)); });
(void)({ const Value t53949 = q2_27178; ({ const Value t53950[] = {Value(function(w3207, "", 2, {c2_27171}, 2))}; invoke(t53949, NM(12), SITE(34033), t53950, uint32_t(1)); }); });
(void)({ const Value t53951 = c2_27171; invoke(t53951, NM(137), SITE(34034), nullptr, uint32_t(0)); });
(void)({ const Value t53953 = ({ const Value t53952[] = {col_27169}; call(css11_27172, undefined, t53952, uint32_t(1)); }); set(c2_27171, NM(49), t53953, SITE(34035)); t53953; });
(void)({ const Value t53954 = c2_27171; invoke(t53954, NM(134), SITE(34036), nullptr, uint32_t(0)); });
if ((R3_27166 > 3.0)) {
{
(void)({ const Value t53955 = c2_27171; invoke(t53955, NM(54), SITE(34037), nullptr, uint32_t(0)); });
(void)({ const Value t53956 = c2_27171; invoke(t53956, NM(254), SITE(34038), nullptr, uint32_t(0)); });
Value s2_27183 = ({ const Value t53957 = get(L2_27174, NM(77), SITE(34039)); truthy(t53957) ? t53957 : Value(0.5); });
(void)({ const Value t53958 = c2_27171; invoke(t53958, NM(132), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t53959 = c2_27171; ({ const Value t53960[] = {Value((num(x_27164) - ((num(s2_27183) * R3_27166) * 0.9))), Value((y_27165 + (R3_27166 * 0.55))), Value((R3_27166 * 1.05)), Value((R3_27166 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53959, NM(133), SITE(34041), t53960, uint32_t(7)); }); });
(void)({ const Value t53963 = ({ const Value t53961[] = {({ const Value t53962[] = {col_27169, G.BLACK18_2565, Value(0.6)}; call(mixc12_27173, undefined, t53962, uint32_t(3)); }), Value(0.62)}; call(css11_27172, undefined, t53961, uint32_t(2)); }); set(c2_27171, NM(49), t53963, SITE(34042)); t53963; });
(void)({ const Value t53964 = c2_27171; invoke(t53964, NM(134), SITE(34043), nullptr, uint32_t(0)); });
if ((R3_27166 > 9.0)) {
{
(void)({ const Value t53967 = ({ const Value t53965[] = {({ const Value t53966[] = {col_27169, G.BLACK18_2565, Value(0.5)}; call(mixc12_27173, undefined, t53966, uint32_t(3)); }), Value(0.6)}; call(css11_27172, undefined, t53965, uint32_t(2)); }); set(c2_27171, NM(131), t53967, SITE(34044)); t53967; });
(void)({ const double t53968 = 0.8; set(c2_27171, NM(135), Value(t53968), SITE(34045)); t53968; });
{ double e_27184 = 0.0;
for (; (e_27184 < 4.0); (e_27184 = (e_27184 + 1.0))) {
{
double u_27185 = ((num(({ const Value t53970[] = {sd_27167, Value(e_27184), Value(5.0)}; call(G.hash_29, undefined, t53970, uint32_t(3)); })) - 0.5) * 1.1); double v_27186 = ((num(({ const Value t53971[] = {sd_27167, Value(e_27184), Value(6.0)}; call(G.hash_29, undefined, t53971, uint32_t(3)); })) - 0.5) * 1.1); double r_27187 = ((0.08 + (0.12 * num(({ const Value t53972[] = {sd_27167, Value(e_27184), Value(7.0)}; call(G.hash_29, undefined, t53972, uint32_t(3)); })))) * R3_27166);
(void)({ const Value t53973 = c2_27171; invoke(t53973, NM(132), SITE(34046), nullptr, uint32_t(0)); });
(void)({ const Value t53974 = c2_27171; ({ const Value t53975[] = {add(x_27164, Value((((u_27185 * C3_27176) - (v_27186 * S37_27177)) * R3_27166))), Value((y_27165 + (((u_27185 * S37_27177) + (v_27186 * C3_27176)) * R3_27166))), Value(r_27187), Value((r_27187 * 0.8)), Value(a2_27168), Value(0.0), Value(G.TAU49_2562)}; invoke(t53974, NM(133), SITE(34047), t53975, uint32_t(7)); }); });
(void)({ const Value t53976 = c2_27171; invoke(t53976, NM(136), SITE(34048), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t53977 = c2_27171; invoke(t53977, NM(61), SITE(34049), nullptr, uint32_t(0)); });
(void)({ const Value t53978 = c2_27171; invoke(t53978, NM(132), SITE(34050), nullptr, uint32_t(0)); });
(void)({ const Value t53979 = q2_27178; ({ const Value t53980[] = {Value(function(w3208, "", 2, {c2_27171}, 2))}; invoke(t53979, NM(12), SITE(34051), t53980, uint32_t(1)); }); });
(void)({ const Value t53981 = c2_27171; invoke(t53981, NM(137), SITE(34052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53982 = ink_27170; set(c2_27171, NM(131), t53982, SITE(34053)); t53982; });
(void)({ const double t53983 = 0.8; set(c2_27171, NM(135), Value(t53983), SITE(34054)); t53983; });
(void)({ const Value t53984 = c2_27171; invoke(t53984, NM(136), SITE(34055), nullptr, uint32_t(0)); });
return undefined;
}
// rubble 87985
Value f3224(Value s2_27261, double flat__27262) { Globals& G = *now_; 
Value l_27263 = Value(array());
{ double i_27264 = 0.0;
for (; (i_27264 <= 7.0); (i_27264 = (i_27264 + 1.0))) {
{
double a2_27265 = (M_PI * (1.0 - (i_27264 / 7.0))); double r_27266 = (0.74 + (0.36 * num(({ const Value t54142[] = {s2_27261, Value(i_27264), Value(3.0)}; call(G.hash_29, undefined, t54142, uint32_t(3)); }))));
(void)({ const Value t54143 = l_27263; ({ const Value t54144[] = {listed({Value(((std::cos(a2_27265) * r_27266) * (0.8 + (0.4 * num(({ const Value t54145[] = {s2_27261, Value(20.0)}; call(G.hash_29, undefined, t54145, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_27265), 0.7) * r_27266) * flat__27262)))})}; invoke(t54143, NM(5), SITE(34137), t54144, uint32_t(1)); }); });
}
} }
return l_27263;
}
// koinobori 91371
Value f3457(Value K_29093, Value P14_29094, double a2_29095, double h4_29096, Value s2_29097) { Globals& G = *now_; 
Value f3_29098 = ({ const Value t58952[] = {K_29093}; call(G.near6_1913, undefined, t58952, uint32_t(1)); }); Value w_29099 = ({ const Value t58953[] = {Value((num(({ const Value t58954 = get(get(K_29093, NM(91), SITE(36563)), NM(237), SITE(36564)); truthy(t58954) ? t58954 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp_25, undefined, t58953, uint32_t(3)); }); Value wheel5_29100 = ({ const Value t58955 = K_29093; ({ const Value t58956[] = {add(TX(2214), Value(Jmod(num(s2_29097), 9.0))), Value((0.6 + (num(w_29099) * 4.0)))}; invoke(t58955, NM(335), SITE(36565), t58956, uint32_t(2)); }); });
(void)({ const Value t58957 = P14_29094; ({ const Value t58958[] = {listed({listed({listed({Value(a2_29095), Value(0.0)}), listed({Value(a2_29095), Value(h4_29096)})})}), ({ const Value t58959[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_29098, undefined, t58959, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_29094, NM(191), SITE(36566))))))}; invoke(t58957, NM(205), SITE(36567), t58958, uint32_t(3)); }); });
(void)({ const Value t58960 = P14_29094; ({ const Value t58961[] = {({ const Value t58962 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58963[] = {Value(function(w3458, "", 1, {Value(a2_29095), wheel5_29100, Value(h4_29096)}, 2))}; invoke(t58962, NM(41), SITE(36568), t58963, uint32_t(1)); }); }), ({ const Value t58964[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_29098, undefined, t58964, uint32_t(1)); }), Value(1.0)}; invoke(t58960, NM(205), SITE(36569), t58961, uint32_t(3)); }); });
(void)({ const Value t58965 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t58966[] = {Value(function(w3459, "", 2, {Value(h4_29096), w_29099, K_29093, s2_29097, Value(a2_29095), P14_29094, f3_29098}, 2))}; invoke(t58965, NM(12), SITE(36570), t58966, uint32_t(1)); }); });
return undefined;
}
// W6 91376
double f3460(double u_29111, Value K_29093, Value e_29104, Value s2_29097, double d_29106, Value L__29103) { 
return ({ double t58987 = ((0.22 * std::sin(num(add(Value((({ Value t58986 = get(K_29093, NM(94), SITE(36579)); (num(t58986) * (2.4 + (num(e_29104) * 0.3))); }) - (u_29111 * 5.0))), s2_29097)))) * u_29111); (t58987 - (((d_29106 * num(L__29103)) * 0.7) * u_29111)); });
}
// wall4 98342
Value f3651(Value q2_30353, Value x_30354, Value sx_30355, Value side7_30127, bool tall_30321, Box* B8_30124, Value s2_30112, Value U2_30102, Value c0_30096, Value c1_30097, Box* D9_30125, Box* win3_30322, Box* nc_30325, Box* y02_30323, Box* dy_30324, Box* ex_30119, Box* eb_30120, Value V3_30094, Box* at11_30118, Value card2_30091, double W6_30100, double T4_30101) { Globals& G = *now_; 
Value n3_30356 = f3630(sx_30355, 0.0, 0.0, ex_30119, eb_30120); Value col2_30357 = side7_30127;
if (tall_30321) {
{
Value uv_30358 = Value(function(w3652, "uv", 3, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), s2_30112, U2_30102, sx_30355, c0_30096, c1_30097, card2_30091, Value(W6_30100), Value(T4_30101)}, 2)); double k_30359 = std::ceil(((num(D9_30125->v) / num(get(s2_30112, NM(32), SITE(38332)))) - 0.05));
if ((k_30359 < 2.0)) {
(void)f3633(q2_30353, G.SKIN5_3001, col2_30357, n3_30356, uv_30358, undefined, V3_30094, at11_30118);
} else {
{ double i_30364 = 0.0;
for (; (i_30364 < k_30359); (i_30364 = (i_30364 + 1.0))) {
{
Value b0_30365 = add(B8_30124->v, Value(((num(D9_30125->v) * i_30364) / k_30359))); Value b1_30366 = add(B8_30124->v, Value(((num(D9_30125->v) * (i_30364 + 1.0)) / k_30359))); Value ys_30367 = ({ const Value t61442 = q2_30353; ({ const Value t61443[] = {Value(function(w3653, "", 1, {}, 2))}; invoke(t61442, NM(41), SITE(38333), t61443, uint32_t(1)); }); }); double lo_30368 = num(({ const Value t61444 = global(NM(39), SITE(38334)); ({ Arr* t61445 = array(1); spread(t61445, ys_30367); const Value t61445r = invoke(t61444, NM(251), SITE(38335), t61445->a, uint32_t(t61445->n)); keep(t61445); t61445r; }); })); double hi_30369 = num(({ const Value t61446 = global(NM(39), SITE(38336)); ({ Arr* t61447 = array(1); spread(t61447, ys_30367); const Value t61447r = invoke(t61446, NM(252), SITE(38337), t61447->a, uint32_t(t61447->n)); keep(t61447); t61447r; }); }));
(void)({ Value t61448 = listed({listed({x_30354, Value(lo_30368), b0_30365}), listed({x_30354, Value(lo_30368), b1_30366}), listed({x_30354, Value(hi_30369), b1_30366}), listed({x_30354, Value(hi_30369), b0_30365})}); double t61449 = G.SKIN5_3001; f3633(t61448, t61449, col2_30357, n3_30356, Value(function(w3654, "", 3, {U2_30102, s2_30112, c0_30096, c1_30097, b0_30365, b1_30366, card2_30091, Value(W6_30100), Value(T4_30101)}, 2)), undefined, V3_30094, at11_30118); });
}
} }
}
}
} else {
(void)({ double t61450 = (truthy(win3_30322->v) ? G.WALL4_3002 : G.PLAIN4_3004); Value t61451 = Value(function(w3655, "", 3, {sx_30355, Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), Value(reinterpret_cast<uint64_t>(nc_30325), 0), Value(reinterpret_cast<uint64_t>(y02_30323), 0), Value(reinterpret_cast<uint64_t>(dy_30324), 0)}, 2)); f3633(q2_30353, t61450, col2_30357, n3_30356, t61451, win3_30322->v, V3_30094, at11_30118); });
}
return undefined;
}
Value w3651(const Call& c) { (void)c; const Value side7_30127 = c.fn->held_()[0]; const bool tall_30321 = truthy(c.fn->held_()[1]); Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_30112 = c.fn->held_()[3]; const Value U2_30102 = c.fn->held_()[4]; const Value c0_30096 = c.fn->held_()[5]; const Value c1_30097 = c.fn->held_()[6]; Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* win3_30322 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* nc_30325 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* y02_30323 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dy_30324 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value V3_30094 = c.fn->held_()[14]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value card2_30091 = c.fn->held_()[16]; const double W6_30100 = num(c.fn->held_()[17]); const double T4_30101 = num(c.fn->held_()[18]); return Value(f3651(c[0], c[1], c[2], side7_30127, tall_30321, B8_30124, s2_30112, U2_30102, c0_30096, c1_30097, D9_30125, win3_30322, nc_30325, y02_30323, dy_30324, ex_30119, eb_30120, V3_30094, at11_30118, card2_30091, W6_30100, T4_30101)); }
// slope2 98735
Value f3705(double dx_30690, double dz_30691, Value swim2_30623, Value i_30619, double lat2_30641, Value sc_30618, Value out7_30620, Value sg_30626, double cs2_30635, double sn_30636) { Globals& G = *now_; 
return ({ const Value t61931[] = {Value((({ Value t61932 = f3703(Value(dx_30690), Value(dz_30691), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); (num(t61932) - num(f3703(Value((-dx_30690)), Value((-dz_30691)), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t61931, uint32_t(3)); });
}
// body 98736
Value w3706(const Call& c) { (void)c;   const Value lots_30652 = c.fn->held_()[0]; const Value out7_30620 = c.fn->held_()[1]; const Value ex_30649 = c.fn->held_()[2]; const Value eb_30650 = c.fn->held_()[3]; const Value H5_30628 = c.fn->held_()[4]; const Value swim2_30623 = c.fn->held_()[5]; const Value i_30619 = c.fn->held_()[6]; const double lat2_30641 = num(c.fn->held_()[7]); const Value sc_30618 = c.fn->held_()[8]; const Value sg_30626 = c.fn->held_()[9]; const double cs2_30635 = num(c.fn->held_()[10]); const double sn_30636 = num(c.fn->held_()[11]); const Value X_30643 = c.fn->held_()[12]; const Value Z5_30644 = c.fn->held_()[13];  Value s2_30692 = c[0]; 
Value e_30693 = ({ const Value t61935 = ({ const Value t61933 = lots_30652; ({ const Value t61934[] = {get(s2_30692, NM(1654), SITE(38755))}; invoke(t61933, NM(147), SITE(38756), t61934, uint32_t(1)); }); }); truthy(t61935) ? t61935 : listed({Value(0.0), Value(0.0), f3703(Value(0.0), Value(0.0), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636)}); }); double y02_30694 = ({ Value t61936 = element(e_30693, 2.0); (num(t61936) - num(get(out7_30620, NM(33), SITE(38757)))); });
return made(SHAPE(561), {Value(function(w3707, "at", 3, {Value(y02_30694), X_30643, ex_30649, eb_30650, Z5_30644}, 2)), ex_30649, eb_30650, get(H5_30628, NM(308), SITE(38758)), Value((truthy(({ const bool t61941 = !equal(swim2_30623, ({ 0.0; undefined; })); t61941 ? Value(t61941) : get(H5_30628, NM(465), SITE(38763)); })) ? 0.0 : (truthy(({ const Value t61940 = ({ const Value t61939 = get(s2_30692, NM(1108), SITE(38760)); truthy(t61939) ? t61939 : Value(equal(get(s2_30692, NM(1640), SITE(38761)), TX(2240))); }); truthy(t61940) ? t61940 : Value(equal(get(s2_30692, NM(1640), SITE(38762)), TX(1968))); })) ? 0.0 : ({ double t61938 = (({ Value t61937 = element(e_30693, 2.0); (num(t61937) - num(element(e_30693, 0.0))); }) + 0.35); (t61938 + Jmax(0.0, num(get(s2_30692, NM(598), SITE(38759))))); }))))});
}
// one7 98833
Value f3729(Value a2_30828, Value d_30829, Value g_30825, Box* x02_30817, Value y02_30818, Box* x12_30819, Value y12_30820, Value L2_30813, Value c2_30808) { 
Value y_30830 = element(g_30825, 1.0);
for (Walk t62066(listed({listed({a2_30828, x02_30817->v, y02_30818}), listed({d_30829, x12_30819->v, y02_30818}), listed({d_30829, x12_30819->v, y12_30820}), listed({a2_30828, x02_30817->v, y02_30818}), listed({d_30829, x12_30819->v, y12_30820}), listed({a2_30828, x02_30817->v, y12_30820})})); t62066.next();) { const Value t62067 = listOf(t62066.now()); Value q2_30831 = element(t62067, 0.0); Value u_30832 = element(t62067, 1.0); Value v_30833 = element(t62067, 2.0);
(void)({ const Value t62068 = L2_30813; ({ const Value t62069[] = {element(q2_30831, 0.0), add(y_30830, v_30833), element(q2_30831, 1.0), Value(f3727(u_30832, c2_30808)), Value(f3728(v_30833, c2_30808))}; invoke(t62068, NM(5), SITE(38888), t62069, uint32_t(5)); }); });
}
return undefined;
}
// y 98954
double f3743(double t_30912, Value a2_30904, Value b_30905) { 
return (num(({ Value t62146 = element(a2_30904, 1.0); add(t62146, Value((({ Value t62145 = element(b_30905, 1.0); (num(t62145) - num(element(a2_30904, 1.0))); }) * t_30912))); })) - (0.08 * std::sin((t_30912 * M_PI))));
}
// function 102427
Value w3956(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32141 = c[0]; 
return Value(({ Value t64440 = ({ const Value t64438 = skin2_31993; ({ const Value t64439[] = {element(p_32141, 1.0)}; invoke(t64438, NM(330), SITE(40162), t64439, uint32_t(1)); }); }); (num(t64440) - num(element(p_32141, 2.0))); }));
}
// doors2 104894
Value f4059(Value P14_32641, double x_32642, double y02_32643, double y12_32644, Value o_32645) { Globals& G = *now_; if (missing(o_32645)) o_32645 = Value(object()); 
(void)({ const Value t65073 = P14_32641; ({ const Value t65074[] = {({ const Value t65075[] = {Value((-x_32642)), Value(y02_32643), Value(x_32642), Value(y12_32644), Value(1.5)}; call(G.bx_3162, undefined, t65075, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.8)}; invoke(t65073, NM(156), SITE(40452), t65074, uint32_t(4)); }); });
(void)({ const Value t65076 = P14_32641; ({ const Value t65077[] = {glue({TX(2313), Value(y02_32643), TX(2316), Value(y12_32644)}), Value(1.6), TX(1408), Value(0.85)}; invoke(t65076, NM(156), SITE(40453), t65077, uint32_t(4)); }); });
Value n3_32646 = ({ const Value t65078 = get(o_32645, NM(1721), SITE(40454)); !t65078.none() ? t65078 : Value(4.0); });
{ double i_32647 = 0.0;
for (; less(Value(i_32647), n3_32646, 0); (i_32647 = (i_32647 + 1.0))) {
{
Value y_32648 = ({ const Value t65080[] = {Value((y02_32643 + 14.0)), Value((y12_32644 - 20.0)), Value(({ double t65081 = i_32647; (t65081 / (num(n3_32646) - 1.0)); }))}; call(G.I_3160, undefined, t65080, uint32_t(3)); });
(void)({ const Value t65082 = P14_32641; ({ const Value t65083[] = {({ const Value t65084[] = {Value((x_32642 - 15.0)), y_32648, Value((x_32642 + 2.0)), add(y_32648, Value(5.4)), Value(1.0)}; call(G.bx_3162, undefined, t65084, uint32_t(5)); }), TX(2317)}; invoke(t65082, NM(169), SITE(40455), t65083, uint32_t(2)); }); });
(void)({ const Value t65085 = P14_32641; ({ const Value t65086[] = {glue({TX(2295), Value((x_32642 - 15.0)), TX(25), ({ const Value t65087[] = {y_32648}; call(G.N4_3159, undefined, t65087, uint32_t(1)); }), TX(2296), Value((x_32642 + 1.0)), TX(25), ({ const Value t65088[] = {y_32648}; call(G.N4_3159, undefined, t65088, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.6)}; invoke(t65085, NM(1709), SITE(40456), t65086, uint32_t(4)); }); });
}
} }
for (Walk t65089(({ const Value t65090 = get(o_32645, NM(1722), SITE(40457)); truthy(t65090) ? t65090 : listed({Value(26.0), Value(66.0)}); })); t65089.next();) { Value r_32649 = t65089.now();
{
double X_32650 = ((x_32642 * num(r_32649)) / 100.0);
(void)({ const Value t65091 = P14_32641; ({ const Value t65092[] = {glue({TX(2295), ({ const Value t65093[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65093, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65094[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65094, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(2.6), TX(2317), Value(1.0)}; invoke(t65091, NM(1709), SITE(40458), t65092, uint32_t(4)); }); });
(void)({ const Value t65095 = P14_32641; ({ const Value t65096[] = {glue({TX(2295), ({ const Value t65097[] = {Value((X_32650 - 0.7))}; call(G.N4_3159, undefined, t65097, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65098[] = {Value((X_32650 - 0.7))}; call(G.N4_3159, undefined, t65098, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t65095, NM(1709), SITE(40459), t65096, uint32_t(4)); }); });
(void)({ const Value t65099 = P14_32641; ({ const Value t65100[] = {glue({TX(2295), ({ const Value t65101[] = {Value((X_32650 + 1.4))}; call(G.N4_3159, undefined, t65101, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65102[] = {Value((X_32650 + 1.4))}; call(G.N4_3159, undefined, t65102, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(0.5), TX(1408), Value(0.5)}; invoke(t65099, NM(1709), SITE(40460), t65100, uint32_t(4)); }); });
for (Walk t65103(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t65103.next();) { Value t_32652 = t65103.now();
(void)({ const Value t65104 = P14_32641; ({ const Value t65105[] = {({ const Value t65106[] = {Value((X_32650 - 3.6)), Value((num(({ const Value t65107[] = {Value(y02_32643), Value(y12_32644), t_32652}; call(G.I_3160, undefined, t65107, uint32_t(3)); })) - 2.6)), Value((X_32650 + 3.6)), add(({ const Value t65108[] = {Value(y02_32643), Value(y12_32644), t_32652}; call(G.I_3160, undefined, t65108, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3162, undefined, t65106, uint32_t(5)); }), TX(2317)}; invoke(t65104, NM(169), SITE(40461), t65105, uint32_t(2)); }); });
}
Value h4_32651 = add(Value(y02_32643), ({ const Value t65109 = get(o_32645, NM(611), SITE(40462)); !t65109.none() ? t65109 : Value(34.0); }));
(void)({ const Value t65110 = P14_32641; ({ const Value t65111[] = {glue({TX(2295), ({ const Value t65112[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65112, uint32_t(1)); }), TX(25), h4_32651, TX(2296), ({ const Value t65113[] = {Value((X_32650 - (x_32642 * 0.24)))}; call(G.N4_3159, undefined, t65113, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 2.0))}), Value(3.0), TX(2317), Value(1.0)}; invoke(t65110, NM(1709), SITE(40463), t65111, uint32_t(4)); }); });
(void)({ const Value t65114 = P14_32641; ({ const Value t65115[] = {glue({TX(2295), ({ const Value t65116[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65116, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 1.4)), TX(2296), ({ const Value t65117[] = {Value((X_32650 - (x_32642 * 0.24)))}; call(G.N4_3159, undefined, t65117, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 3.4))}), Value(0.7), TX(1408), Value(0.5)}; invoke(t65114, NM(1709), SITE(40464), t65115, uint32_t(4)); }); });
}
}
return undefined;
}
// function 127053
Value w4152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33240 = c[0]; 
(void)({ const Value t66535 = p2_33240; ({ const Value t66536[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(2428), G.INK6_3773, Value(0.01)}; invoke(t66535, NM(97), SITE(41191), t66536, uint32_t(7)); }); });
return undefined;
}
// function 130823
Value w4189(const Call& c) { (void)c;     Value v_33560 = c[0]; 
return Value((num(v_33560) * 0.86));
}
// voice 132130
Value f4219(Value car3_33686, Value opt_33687, Value launch_33688, Value pos_33689, Value finish2_33690) { Globals& G = *now_; 
double n3_33691 = ((num(lengthOf(pos_33689, SITE(41738))) - 1.0) * 2.0); Value rpm_33692 = Value(array()); Value gas_33693 = Value(array()); double K_33694 = (30.0 / M_PI); Value start3_33695 = ({ Value t67541 = get(car3_33686, NM(1748), SITE(41739)); add(t67541, Value((num(launch_33688) * ({ Value t67540 = get(car3_33686, NM(1749), SITE(41740)); (num(t67540) - num(get(car3_33686, NM(1748), SITE(41741)))); })))); });
double g_33696 = 0.0; double swap3_33697 = 0.0; double from3_33698 = 0.0;

{ double k_33701 = 0.0;
for (; (k_33701 <= n3_33691); (k_33701 = (k_33701 + 1.0))) {
{
double v_33702 = Jmax(0.0, f4220(k_33701, pos_33689)); Value gone2_33703 = ({ const Value t67543[] = {pos_33689, Value((k_33701 / 2.0))}; call(G.at8_3947, undefined, t67543, uint32_t(2)); }); bool past_33704 = less(gone2_33703, finish2_33690, 3);
double r_33705 = ((v_33702 * num(({ Value t67544 = get(car3_33686, NM(1750), SITE(41742)); element(t67544, g_33696); }))) * K_33694);
if ((((!past_33704 && ({ double t67545 = g_33696; (t67545 < (num(lengthOf(get(car3_33686, NM(1750), SITE(41743)), SITE(41744))) - 1.0)); })) && ({ double t67547 = r_33705; less(Value(t67547), ({ const Value t67546 = element(opt_33687, g_33696); truthy(t67546) ? t67546 : Value((num(get(car3_33686, NM(1749), SITE(41745))) * 0.97)); }), 1); })) && !truthy(swap3_33697))) {
{
(void)(from3_33698 = r_33705);
(g_33696 = (g_33696 + 1.0));
(void)(swap3_33697 = Jmax(2.0, Jround((num(add(get(car3_33686, NM(200), SITE(41746)), Value(0.1))) * 20.0))));
(void)(r_33705 = ((v_33702 * num(({ Value t67548 = get(car3_33686, NM(1750), SITE(41747)); element(t67548, g_33696); }))) * K_33694));
}
}
if (((past_33704 && (g_33696 > 0.0)) && ({ double t67549 = r_33705; (t67549 < (num(get(car3_33686, NM(1749), SITE(41748))) * 0.35)); }))) {
{
(g_33696 = (g_33696 - 1.0));
(void)(r_33705 = ((v_33702 * num(({ Value t67550 = get(car3_33686, NM(1750), SITE(41749)); element(t67550, g_33696); }))) * K_33694));
}
}
if (truthy(swap3_33697)) {
{
double left_33706 = ({ double t67551 = swap3_33697; (t67551 / Jmax(2.0, Jround((num(add(get(car3_33686, NM(200), SITE(41750)), Value(0.1))) * 20.0)))); });
(void)(r_33705 = ({ double t67553 = r_33705; (t67553 + ((({ double t67552 = from3_33698; (t67552 - r_33705); }) * left_33706) * 0.8)); }));
(swap3_33697 = (swap3_33697 - 1.0));
(void)({ const Value t67554 = gas_33693; ({ const Value t67555[] = {Value(0.05)}; invoke(t67554, NM(5), SITE(41751), t67555, uint32_t(1)); }); });
}
} else {
(void)({ const Value t67556 = gas_33693; ({ const Value t67557[] = {Value((past_33704 ? 0.0 : 1.0))}; invoke(t67556, NM(5), SITE(41752), t67557, uint32_t(1)); }); });
}
if (((g_33696 == 0.0) && !past_33704)) {
(void)(r_33705 = ({ double t67558 = r_33705; Jmax(t67558, (num(start3_33695) * Jmax(0.8, (1.0 - (k_33701 * 0.01))))); }));
}
(void)({ const Value t67559 = rpm_33692; ({ const Value t67560[] = {Value(({ Value t67561 = get(car3_33686, NM(1748), SITE(41753)); Jmax(num(t67561), r_33705); }))}; invoke(t67559, NM(5), SITE(41754), t67560, uint32_t(1)); }); });
}
} }
return made(SHAPE(612), {rpm_33692, gas_33693});
}
// order3 135475
Value f4224(Value songs_33723, Value rnd5_33725) { Globals& G = *now_; 
Value left_33731 = ({ const Value t67600[] = {songs_33723, rnd5_33725}; call(G.mix15_4030, undefined, t67600, uint32_t(2)); }); Value out7_33732 = Value(array());
while (truthy(lengthOf(left_33731, SITE(41776)))) {
{
Value n3_33733 = Value(object()); Value was_33734 = ({ const Value t67601 = out7_33732; ({ const Value t67602[] = {Value((-1.0))}; invoke(t67601, NM(6), SITE(41777), t67602, uint32_t(1)); }); });
for (Walk t67603(left_33731); t67603.next();) { Value q3_33738 = t67603.now();
(void)({ Value t67606 = get(q3_33738, NM(46), SITE(41779)); ({ const Value t67605 = add(({ const Value t67604 = element(n3_33733, get(q3_33738, NM(46), SITE(41778))); truthy(t67604) ? t67604 : Value(0.0); }), Value(1.0)); put(n3_33733, t67606, t67605); t67605; }); });
}
Value must_33735 = ({ const Value t67607 = left_33731; ({ const Value t67608[] = {Value(function(w4225, "", 1, {n3_33733, left_33731}, 2))}; invoke(t67607, NM(4), SITE(41780), t67608, uint32_t(1)); }); }); Value free4_33736 = ({ const Value t67609 = (truthy(lengthOf(must_33735, SITE(41781))) ? must_33735 : left_33731); ({ const Value t67610[] = {Value(function(w4226, "", 1, {was_33734}, 2))}; invoke(t67609, NM(4), SITE(41782), t67610, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_33736, SITE(41783)))) {
return null;
}
Value q2_33737 = ({ const Value t67613 = ({ const Value t67611 = free4_33736; ({ const Value t67612[] = {Value(function(w4227, "", 1, {was_33734}, 2))}; invoke(t67611, NM(326), SITE(41784), t67612, uint32_t(1)); }); }); !t67613.none() ? t67613 : element(free4_33736, 0.0); });
(void)({ const Value t67614 = out7_33732; ({ const Value t67615[] = {element(({ const Value t67616 = left_33731; ({ const Value t67617[] = {({ const Value t67618 = left_33731; ({ const Value t67619[] = {q2_33737}; invoke(t67618, NM(328), SITE(41785), t67619, uint32_t(1)); }); }), Value(1.0)}; invoke(t67616, NM(284), SITE(41786), t67617, uint32_t(2)); }); }), 0.0)}; invoke(t67614, NM(5), SITE(41787), t67615, uint32_t(1)); }); });
}
}
return ((({ Value t67622 = get(element(out7_33732, 0.0), NM(46), SITE(41788)); equal(t67622, get(({ const Value t67620 = out7_33732; ({ const Value t67621[] = {Value((-1.0))}; invoke(t67620, NM(6), SITE(41789), t67621, uint32_t(1)); }); }), NM(46), SITE(41790))); }) && less(lengthOf(out7_33732, SITE(41791)), Value(1.0), 1)) ? null : out7_33732);
}
// put5 139068
Value f4294(Value s2_34069, Value k_34070, Value x_34071) { 
(void)({ Value t68273 = ({ const Value t68271 = s2_34069; Value t68270 = get(t68271, NM(1054), SITE(42528)); if (!truthy(t68270)) { t68270 = Value(object()); set(t68271, NM(1054), t68270, SITE(42529)); } t68270; }); ({ const Value t68272 = ({ Arr* t68268 = array(2); spread(t68268, ({ const Value t68269 = element(get(s2_34069, NM(1054), SITE(42527)), k_34070); truthy(t68269) ? t68269 : Value(array()); })); t68268->push(x_34071); Value{t68268}; }); put(t68273, k_34070, t68272); t68272; }); });
return undefined;
}
// function 139141
Value w4317(const Call& c) { (void)c;   const Value c2_34111 = c.fn->held_()[0];  Value g_34113 = c[0]; 
return Value(({ Value t68350 = get(g_34113, NM(898), SITE(42613)); !equal(t68350, get(c2_34111, NM(1), SITE(42614))); }));
}
// situation 140404
Value f4453(Value s2_34546) { Globals& G = *now_; 
Value seen2_34547 = ({ const Value t69756 = get(s2_34546, NM(1815), SITE(43806)); Value t69755 = get(t69756, NM(987), SITE(43804)); if (!truthy(t69755)) { t69755 = Value(array()); set(t69756, NM(987), t69755, SITE(43805)); } t69755; }); Value free__34548 = ({ const Value t69759 = ({ const Value t69757 = global(NM(2), SITE(43807)); ({ const Value t69758[] = {G.SITS2_4282}; invoke(t69757, NM(415), SITE(43808), t69758, uint32_t(1)); }); }); ({ const Value t69760[] = {Value(function(w4454, "", 1, {seen2_34547, s2_34546}, 2))}; invoke(t69759, NM(4), SITE(43809), t69760, uint32_t(1)); }); });
if (less(lengthOf(seen2_34547, SITE(43810)), Value(13.0), 1)) {
(void)({ const Value t69761 = seen2_34547; ({ const Value t69762[] = {Value(0.0), Value(8.0)}; invoke(t69761, NM(284), SITE(43811), t69762, uint32_t(2)); }); });
}
Value k_34549 = ({ const Value t69763[] = {s2_34546, free__34548}; call(G.pick4_4137, undefined, t69763, uint32_t(2)); });
if (!truthy(k_34549)) {
return null;
}
(void)({ const Value t69764 = seen2_34547; ({ const Value t69765[] = {k_34549}; invoke(t69764, NM(5), SITE(43812), t69765, uint32_t(1)); }); });
Value q2_34550 = element(G.SITS2_4282, k_34549); Value id_34551 = ({ const Value t69771 = get(q2_34550, NM(1), SITE(43813)); truthy(t69771) ? t69771 : (truthy(get(q2_34550, NM(877), SITE(43817))) ? ({ const Value t69766[] = {s2_34546, ({ const Value t69769 = ({ const Value t69767 = global(NM(2), SITE(43814)); ({ const Value t69768[] = {G.RIVALS_4186}; invoke(t69767, NM(415), SITE(43815), t69768, uint32_t(1)); }); }); ({ const Value t69770[] = {Value(function(w4455, "", 1, {s2_34546}, 2))}; invoke(t69769, NM(4), SITE(43816), t69770, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69766, uint32_t(2)); }) : null); }); Value r_34552 = ({ const Value t69772 = element(G.RIVALS_4186, id_34551); truthy(t69772) ? t69772 : s2_34546; });
return made(SHAPE(697), {k_34549, id_34551, ({ const Value t69773 = q2_34550; ({ const Value t69774[] = {r_34552}; invoke(t69773, NM(1829), SITE(43818), t69774, uint32_t(1)); }); }), ({ const Value t69775 = q2_34550; ({ const Value t69776[] = {r_34552}; invoke(t69775, NM(60), SITE(43819), t69776, uint32_t(1)); }); }), get(q2_34550, NM(100), SITE(43820)), (equal(Value(kindOf(get(q2_34550, NM(169), SITE(43823)))), TX(96)) ? ({ const Value t69777 = q2_34550; ({ const Value t69778[] = {r_34552}; invoke(t69777, NM(169), SITE(43821), t69778, uint32_t(1)); }); }) : get(q2_34550, NM(169), SITE(43822)))});
}
// function 142149
Value w4549(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];  Value c3_34907 = c[0]; 
return ({ const Value t71359 = ({ const Value t71358[] = {s2_34895, c3_34907}; call(G.ready5_4223, undefined, t71358, uint32_t(2)); }); truthy(t71359) ? t71359 : Value(less(get(c3_34907, NM(1780), SITE(45484)), Value(20.0), 1)); });
}
// function 142260
Value w4577(const Call& c) { (void)c;     Value r_34970 = c[0]; 
return Value(!truthy(get(r_34970, NM(820), SITE(45696))));
}
// function 143055
Value w4611(const Call& c) { (void)c;     Value p2_35113 = c[0]; 
return ({ const Value t71964 = p2_35113; ({ const Value t71965[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3485), Value(0.0)}; invoke(t71964, NM(97), SITE(45935), t71965, uint32_t(6)); }); });
}
// wreck 143069
Value w4614(const Call& c) { Globals& G = *now_; (void)c;     Value p_35123 = c[0]; Value x_35124 = c[1]; Value y_35125 = c[2]; Value k_35126 = c[3]; const Value t71980 = listOf(c[4]); Value i_35127 = element(t71980, 0.0); Value coat3_35128 = element(t71980, 1.0); Value u_35129 = element(t71980, 2.0); Value hollow_35130 = c[5]; 
Value A3_35131 = element(G.ART_1119, i_35127); Value n3_35132 = lengthOf(get(A3_35131, NM(552), SITE(45944)), SITE(45945)); Value off3_35133 = (less(u_35129, Value(0.25), 1) ? (less(u_35129, Value(0.5), 1) ? ({ const Value t71981 = get(A3_35131, NM(552), SITE(45946)); ({ const Value t71982[] = {Value(function(w4615, "", 2, {}, 2))}; invoke(t71981, NM(41), SITE(45947), t71982, uint32_t(1)); }); }) : listed({Value((num(n3_35132) - 1.0))})) : null);
(void)({ const Value t71983 = p_35123; ({ const Value t71984[] = {i_35127, x_35124, y_35125, k_35126, made(SHAPE(746), {coat3_35128, Value(1.0), off3_35133, hollow_35130})}; invoke(t71983, NM(898), SITE(45948), t71984, uint32_t(5)); }); });
if (truthy(off3_35133)) {
for (Walk t71985(off3_35133); t71985.next();) { Value q2_35136 = t71985.now();
(void)({ const Value t71986 = p_35123; ({ const Value t71987[] = {Value((num(add(x_35124, Value((num(get(element(get(A3_35131, NM(552), SITE(45949)), q2_35136), NM(0), SITE(45950))) * num(k_35126))))) - 0.02)), y_35125, Value(0.04), Value(((num(get(element(get(A3_35131, NM(552), SITE(45951)), q2_35136), NM(33), SITE(45952))) * num(k_35126)) * 0.8)), TX(3486), Value(0.0)}; invoke(t71986, NM(97), SITE(45953), t71987, uint32_t(6)); }); });
}
}
if (less(u_35129, Value(0.75), 1)) {
(void)({ const Value t71988 = p_35123; ({ const Value t71989[] = {add(x_35124, Value((0.1 * num(k_35126)))), add(y_35125, Value((0.3 * num(k_35126)))), Value((0.5 * num(k_35126))), Value((0.5 * num(k_35126))), TX(3487), Value(0.0)}; invoke(t71988, NM(97), SITE(45954), t71989, uint32_t(6)); }); });
}
return undefined;
}
// function 143777
Value w4682(const Call& c) { (void)c;     Value q2_35357 = c[0]; 
return listed({get(q2_35357, NM(1), SITE(46278)), q2_35357});
}
// function 144140
Value w4710(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35450 = c.fn->held_()[0];  Value p2_35459 = c[0]; 
return ({ const Value t72670[] = {p2_35459, made(SHAPE(760), {get(G14_35450, NM(87), SITE(46408)), Value(1.0)})}; call(G.gearbox_3729, undefined, t72670, uint32_t(2)); });
}
// function 144743
Value w4775(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35679 = c[0]; 
return Value((num(q2_35679) * (0.2 + (0.8 * num(d_35670)))));
}
// function 144754
Value w4778(const Call& c) { (void)c;   const Value p2_35680 = c.fn->held_()[0]; const double h4_35667 = num(c.fn->held_()[1]); const Value t_35669 = c.fn->held_()[2]; const Value d_35670 = c.fn->held_()[3];  const Value t73247 = listOf(c[0]); Value a2_35686 = element(t73247, 0.0); Value c2_35687 = element(t73247, 1.0); Value n3_35688 = c[1]; 
return ({ const Value t73248 = p2_35680; ({ const Value t73249[] = {a2_35686, Value((h4_35667 * 0.47)), Value(function(w4779, "", 1, {n3_35688, c2_35687, d_35670}, 2)), Value((std::sin(num(add(Value((num(t_35669) * 1.3)), n3_35688))) * 0.1))}; invoke(t73248, NM(404), SITE(46689), t73249, uint32_t(4)); }); });
}
// extras 144986
Value f4785(Value c2_35713, Value where_35714, Value at11_35715) { 
const Value t73284 = c2_35713; needObject(t73284); Value p_35716 = get(t73284, NM(571), SITE(46707)); Value P14_35717 = get(t73284, NM(601), SITE(46708)); Value V3_35718 = get(t73284, NM(2067), SITE(46709)); Value X_35719 = get(t73284, NM(76), SITE(46710)); Value s2_35720 = get(t73284, NM(81), SITE(46711)); Value t_35721 = get(t73284, NM(93), SITE(46712)); Value k_35722 = get(V3_35718, NM(107), SITE(46713)); Value G14_35723 = get(c2_35713, NM(398), SITE(46714));
if (equal(where_35714, TX(1059))) {
{
if (truthy(get(s2_35720, NM(2068), SITE(46715)))) {
(void)({ const Value t73285[] = {add(get(get(get(P14_35717, NM(6), SITE(46716)), NM(2069), SITE(46717)), NM(0), SITE(46718)), Value(0.1)), Value((num(get(get(get(P14_35717, NM(6), SITE(46719)), NM(2069), SITE(46720)), NM(33), SITE(46721))) - 0.2)), Value(function(w4786, "", 1, {}, 2))}; call(at11_35715, undefined, t73285, uint32_t(3)); });
}
if (truthy(get(s2_35720, NM(2030), SITE(46722)))) {
(void)({ const Value t73286[] = {add(add(add(get(get(get(P14_35717, NM(6), SITE(46723)), NM(2070), SITE(46724)), NM(0), SITE(46725)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_35717, NM(6), SITE(46726)), NM(2070), SITE(46727)), NM(33), SITE(46728)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w4787, "", 1, {}, 2))}; call(at11_35715, undefined, t73286, uint32_t(3)); });
}
}
}
if (equal(where_35714, TX(645))) {
{
if (truthy(({ const bool t73287 = equal(get(s2_35720, NM(2071), SITE(46729)), TX(1090)); !t73287 ? Value(t73287) : get(s2_35720, NM(1703), SITE(46730)); }))) {
{
const Value t73288 = listOf(get(s2_35720, NM(1703), SITE(46731))); Value x_35727 = element(t73288, 0.0); Value y_35728 = element(t73288, 1.0); Value r_35729 = element(t73288, 2.0);
(void)({ const Value t73289 = p_35716; ({ const Value t73290[] = {({ const Value t73291[] = {x_35727}; call(X_35719, undefined, t73291, uint32_t(1)); }), Value(({ Value t73293 = get(V3_35718, NM(33), SITE(46732)); (num(t73293) - (num(add(y_35728, ({ const Value t73292 = get(c2_35713, NM(603), SITE(46733)); truthy(t73292) ? t73292 : Value(0.0); }))) * num(k_35722))); })), Value(function(w4789, "", 1, {t_35721, s2_35720, r_35729}, 2))}; invoke(t73289, NM(6), SITE(46734), t73290, uint32_t(3)); }); });
}
}
if (truthy(get(s2_35720, NM(2072), SITE(46735)))) {
(void)({ const Value t73294 = c2_35713; ({ const Value t73295[] = {TX(3660), Value(function(w4791, "", 1, {}, 2))}; invoke(t73294, NM(2073), SITE(46736), t73295, uint32_t(2)); }); });
}
if (truthy(get(s2_35720, NM(2074), SITE(46737)))) {
(void)({ const Value t73296 = c2_35713; ({ const Value t73297[] = {TX(3650), Value(function(w4793, "", 1, {}, 2))}; invoke(t73296, NM(2073), SITE(46738), t73297, uint32_t(2)); }); });
}
if (truthy(({ const Value t73298 = get(s2_35720, NM(292), SITE(46739)); !truthy(t73298) ? t73298 : Value(!truthy(get(c2_35713, NM(304), SITE(46740)))); }))) {
(void)({ const Value t73299 = c2_35713; ({ const Value t73300[] = {TX(3650), Value(function(w4795, "", 1, {t_35721}, 2))}; invoke(t73299, NM(2073), SITE(46741), t73300, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w4785(const Call& c) { (void)c;  return Value(f4785(c[0], c[1], c[2])); }
// at 145102
Value w4810(const Call& c) { (void)c;   const Value a2_35810 = c.fn->held_()[0]; const double h4_35809 = num(c.fn->held_()[1]);  Value t_35811 = c[0]; 
Value q2_35812 = ({ const Value t73470 = a2_35810; ({ const Value t73471[] = {t_35811}; invoke(t73470, NM(6), SITE(46816), t73471, uint32_t(1)); }); });
return ({ Obj* t73472 = object(2); copyInto(t73472, q2_35812); t73472->put(NM(898), ({ Obj* t73473 = object(2); copyInto(t73473, get(q2_35812, NM(898), SITE(46817))); t73473->put(NM(603), Value(h4_35809)); Value{t73473}; })); Value{t73472}; });
}
// function 147575
Value w4997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36362 = c.fn->held_()[0]; const double t1_36357 = num(c.fn->held_()[1]); const Value G14_36354 = c.fn->held_()[2]; const Value f3_36359 = c.fn->held_()[3];  Value p_36373 = c[0]; 
double j_36374 = (0.012 * std::sin((num(t_36362) * 34.0)));
if (less(t_36362, Value(t1_36357), 1)) {
{
for (Walk t75266(listed({listed({add(get(G14_36354, NM(507), SITE(47770)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G14_36354, NM(507), SITE(47771))) - 0.1)), Value(0.015)}), listed({add(get(f3_36359, NM(0), SITE(47772)), Value(0.5)), Value(0.018)})})); t75266.next();) { const Value t75267 = listOf(t75266.now()); Value q2_36375 = element(t75267, 0.0); Value b_36376 = element(t75267, 1.0);
(void)({ const Value t75268 = p_36373; ({ const Value t75269[] = {listed({listed({q2_36375, Value(0.0)}), listed({add(q2_36375, Value(0.06)), Value(0.0)}), listed({add(q2_36375, Value(0.04)), Value((num(b_36376) * 2.0))})}), TX(2392), G.INK14_4563, Value(0.006)}; invoke(t75268, NM(571), SITE(47773), t75269, uint32_t(4)); }); });
}
(void)({ const Value t75270 = p_36373; ({ const Value t75271[] = {Value((({ Value t75272 = get(f3_36359, NM(0), SITE(47774)); (num(t75272) - num(get(f3_36359, NM(97), SITE(47775)))); }) - 0.1)), Value(0.03), Value(function(w4998, "", 1, {}, 2))}; invoke(t75270, NM(404), SITE(47776), t75271, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t75273[] = {t_36362, Value(1.0), Value(12.4)}; call(G.on6_4565, undefined, t75273, uint32_t(3)); }))) {
(void)({ const Value t75274 = p_36373; ({ const Value t75275[] = {Value((num(get(G14_36354, NM(507), SITE(47777))) - 0.5)), add(get(G14_36354, NM(2040), SITE(47778)), Value(0.02)), Value(function(w4999, "", 1, {Value(j_36374)}, 2))}; invoke(t75274, NM(404), SITE(47779), t75275, uint32_t(3)); }); });
}
return undefined;
}
// function 147671
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36478 = c.fn->held_()[0]; const Value G14_36468 = c.fn->held_()[1]; const double x02_36473 = num(c.fn->held_()[2]); const double f3_36479 = num(c.fn->held_()[3]); const bool run9_36477 = truthy(c.fn->held_()[4]); const Value t_36476 = c.fn->held_()[5]; const double j_36482 = num(c.fn->held_()[6]);  Value p_36485 = c[0]; 
if (less(u_36478, Value(1.0), 0)) {
(void)({ const Value t75400 = p_36485; ({ const Value t75401[] = {({ const Value t75402[] = {Value((num(get(G14_36468, NM(509), SITE(47874))) - 0.2)), Value(x02_36473), Value(f3_36479)}; call(G.mix24_4559, undefined, t75402, uint32_t(3)); }), Value((num(({ const Value t75403[] = {Value(0.39), Value(0.0), Value(f3_36479)}; call(G.mix24_4559, undefined, t75403, uint32_t(3)); })) - 0.03)), Value(function(w5033, "", 1, {Value(run9_36477), t_36476}, 2)), Value(0.035)}; invoke(t75400, NM(404), SITE(47875), t75401, uint32_t(4)); }); });
} else {
(void)({ const Value t75404[] = {p_36485, Value(x02_36473), made(SHAPE(825), {Value(run9_36477), t_36476}), Value((j_36482 * 0.6))}; call(G.dropped_4591, undefined, t75404, uint32_t(4)); });
}
return undefined;
}
// function 148166
Value w5147(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36906 = c.fn->held_()[0]; const Value y_36907 = c.fn->held_()[1]; const double u_36905 = num(c.fn->held_()[2]); const Value t_36904 = c.fn->held_()[3]; const Value f3_36908 = c.fn->held_()[4];  Value p_36910 = c[0]; 
(void)({ const Value t76207[] = {p_36910, x_36906, y_36907, Value((0.5 + (0.5 * u_36905)))}; call(G.caliper_3718, undefined, t76207, uint32_t(4)); });
if (less(t_36904, Value(1.4), 1)) {
for (Walk t76208(listed({Value(0.0), Value(1.0)})); t76208.next();) { Value n3_36911 = t76208.now();
(void)({ const Value t76209 = p_36910; ({ const Value t76210[] = {Value(({ double t76212 = (num(x_36906) - 0.02); (t76212 + ({ double t76211 = (num(n3_36911) * 0.07); (t76211 * num(add(Value(1.0), f3_36908))); })); })), ({ const Value t76213[] = {Value((num(y_36907) - 0.04)), Value(0.0), Value((num(f3_36908) * num(f3_36908)))}; call(G.mix26_4618, undefined, t76213, uint32_t(3)); }), Value(0.045), Value((less(f3_36908, Value(1.0), 0) ? 0.03 : 0.008)), TX(4215), Value(0.6)}; invoke(t76209, NM(97), SITE(48423), t76210, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76214[] = {t_36904, Value(2.0), Value(2.6)}; call(G.on8_4623, undefined, t76214, uint32_t(3)); }))) {
(void)({ const Value t76215 = p_36910; ({ const Value t76216[] = {({ const Value t76217[] = {add(x_36906, Value(0.12)), Value((num(x_36906) - 0.02)), ({ const Value t76218[] = {t_36904, Value(2.0), Value(2.5)}; call(G.S21_4622, undefined, t76218, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76217, uint32_t(3)); }), Value((num(y_36907) - 0.02)), Value(0.04), Value(0.045), TX(4216), Value(0.8)}; invoke(t76215, NM(97), SITE(48424), t76216, uint32_t(6)); }); });
}
return undefined;
}
// brakes 148173
Value f5148(Value c2_36912) { Globals& G = *now_; 
if (truthy(get(get(c2_36912, NM(398), SITE(48425)), NM(1140), SITE(48426)))) {
return f5145(c2_36912);
}
const Value t76219 = c2_36912; needObject(t76219); Value G14_36913 = get(t76219, NM(398), SITE(48427)); Value n3_36914 = get(G14_36913, NM(513), SITE(48428)); Value w_36915 = get(G14_36913, NM(330), SITE(48429)); Value up6_36916 = ({ const Value t76220 = get(c2_36912, NM(603), SITE(48430)); !t76220.none() ? t76220 : Value((equal(get(c2_36912, NM(877), SITE(48431)), TX(2707)) ? 0.5 : 0.2)); }); Value hx7_36917 = get(w_36915, NM(0), SITE(48432)); Value hy2_36918 = add(up6_36916, get(w_36915, NM(97), SITE(48433))); double R3_36919 = (num(get(w_36915, NM(182), SITE(48434))) * 0.72); Value mx_36920 = add(add(hx7_36917, get(w_36915, NM(97), SITE(48435))), Value(0.24)); Value pose3_36921 = (equal(get(c2_36912, NM(877), SITE(48436)), TX(2707)) ? TX(166) : TX(4210)); double fl_36922 = ((num(hx7_36917) - num(get(w_36915, NM(97), SITE(48437)))) - 0.5);
return made(SHAPE(758), {TX(3795), listed({Value((num(hx7_36917) - 0.1)), Value((0.9 + (num(up6_36916) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_36912, NM(877), SITE(48438)), TX(3795)})}), ({ Arr* t76221 = array(3); spread(t76221, ({ const Value t76222[] = {({ const Value t76223[] = {Value(0.02), Value(0.7)}; call(G.backs2_4400, undefined, t76223, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76222, uint32_t(2)); })); t76221->push(listed({Value(1.93), TX(1390)})); spread(t76221, (equal(get(c2_36912, NM(877), SITE(48439)), TX(2707)) ? listed({listed({Value(3.36), TX(4212)}), listed({Value(4.03), TX(4120)})}) : ({ const Value t76224[] = {({ const Value t76225[] = {Value(3.36), Value(4.4)}; call(G.backs2_4400, undefined, t76225, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76224, uint32_t(2)); }))); Value{t76221}; }), Value(function(w5149, "at", 1, {hx7_36917, Value(fl_36922), hy2_36918, Value(R3_36919), c2_36912, mx_36920, pose3_36921, up6_36916, n3_36914, w_36915, G14_36913}, 0))});
}
Value w5148(const Call& c) { (void)c;  return Value(f5148(c[0])); }
// hoisting 148256
Value f5172(Value c2_36985, Value G14_36986, Value y_36987, double dx_36988, double pump_36989) { Globals& G = *now_; 
const Value t76356 = ({ const Value t76355[] = {G14_36986}; call(G.arch2_4631, undefined, t76355, uint32_t(1)); }); needObject(t76356); Value d_36990 = get(t76356, NM(755), SITE(48491)); Value post2_36991 = get(t76356, NM(849), SITE(48492)); Value out7_36992 = get(t76356, NM(892), SITE(48493)); Value hook_36993 = add(add(y_36987, get(G14_36986, NM(176), SITE(48494))), Value(0.2)); double arm3_36994 = std::asin(num(({ const Value t76357[] = {Value(((num(add(hook_36993, Value(0.1))) - 1.42) / Jmax(num(out7_36992), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp39_4619, undefined, t76357, uint32_t(3)); }))); double L2_36995 = ((num(out7_36992) / std::cos(arm3_36994)) - 0.2); Value X_36996 = add(post2_36991, Value((num(d_36990) * dx_36988)));
return made(SHAPE(884), {X_36996, d_36990, Value(function(w5173, "draw", 2, {X_36996, Value(arm3_36994), Value(L2_36995), Value(pump_36989), y_36987, G14_36986, d_36990, out7_36992}, 2)), Value((num(X_36996) - (num(d_36990) * num(out7_36992))))});
}
// pipe4 148322
Value f5190(Value c2_37057) { Globals& G = *now_; 
const Value t76462 = c2_37057; needObject(t76462); Value G14_37058 = get(t76462, NM(398), SITE(48551)); bool lift6_37059 = equal(get(c2_37057, NM(877), SITE(48552)), TX(2707)); double up6_37060 = (lift6_37059 ? 1.55 : 0.0); double F6_37061 = (lift6_37059 ? 0.0 : (-G.DEEP4_4370)); double X_37062 = (lift6_37059 ? (({ Value t76463 = get(get(G14_37058, NM(508), SITE(48553)), NM(0), SITE(48554)); (num(t76463) - num(get(get(G14_37058, NM(508), SITE(48555)), NM(97), SITE(48556)))); }) - 0.02) : (num(get(G14_37058, NM(99), SITE(48557))) - 1.25)); double y02_37063 = (num(add(Value(up6_37060), get(G14_37058, NM(503), SITE(48558)))) - 0.08); double mx_37064 = (X_37062 + 0.75); Value HITS_37065 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(758), {TX(3641), listed({Value((X_37062 + 0.3)), Value((lift6_37059 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_37057, NM(877), SITE(48559)), TX(3641)})}), ({ Arr* t76464 = array(3); spread(t76464, ({ const Value t76465[] = {HITS_37065, TX(3646)}; call(G.cue_4404, undefined, t76465, uint32_t(2)); })); t76464->push(listed({Value(1.28), TX(3647)})); spread(t76464, ({ const Value t76466[] = {({ const Value t76467[] = {Value(2.82), Value(4.6)}; call(G.backs2_4400, undefined, t76467, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76466, uint32_t(2)); })); Value{t76464}; }), Value(function(w5191, "at", 1, {c2_37057, Value(mx_37064), Value(F6_37061), Value(y02_37063), Value(X_37062), HITS_37065, Value(up6_37060), Value(lift6_37059)}, 0))});
}
Value w5190(const Call& c) { (void)c;  return Value(f5190(c[0])); }
// function 2248
Value w5716(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39260 = c.fn->held_()[0];  Value f3_39265 = c[0]; Value i_39266 = c[1]; 
return ({ const Value t82117 = p_39260; ({ Arr* t82118 = array(6); spread(t82118, element(get(self, NM(176), SITE(53690)), i_39266)); t82118->push(Value(20.5)); t82118->push(Value((-125.0))); t82118->push(Value(125.0)); t82118->push(f3_39265); t82118->push(TX(4859)); const Value t82118r = invoke(t82117, NM(2436), SITE(53691), t82118->a, uint32_t(t82118->n)); keep(t82118); t82118r; }); });
}
// W6 4702
double f5885(Value c2_40444, Value r_40428, Value w_40426, Box* h4_40421) { 
return ({ Value t85047 = ((equal(c2_40444, TX(4313)) && less(r_40428, Value(0.5), 1)) ? Value((num(w_40426) * 0.62)) : w_40426); (num(t85047) * num(h4_40421->v)); });
}
// back 6201
Value w6007(const Call& c) { Globals& G = *now_; (void)c;     Value p_41208 = c[0]; Value S37_41209 = c[1]; Value D9_41210 = c[2]; 
(void)({ const Value t87145 = p_41208; ({ const Value t87146[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t87147 = p_41208; ({ const Value t87148[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(5722), TX(5723), TX(5724)}; invoke(t87147, NM(1031), SITE(56713), t87148, uint32_t(7)); }); }), TX(5725), Value(1.2)}; invoke(t87145, NM(204), SITE(56714), t87146, uint32_t(8)); }); });
(void)({ const Value t87149 = p_41208; ({ const Value t87150[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(5726)}; invoke(t87149, NM(227), SITE(56715), t87150, uint32_t(5)); }); });
(void)({ const Value t87151 = p_41208; ({ const Value t87152[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(5726)}; invoke(t87151, NM(227), SITE(56716), t87152, uint32_t(5)); }); });
for (Walk t87153(listed({Value((-1.0)), Value(1.0)})); t87153.next();) { Value m3_41211 = t87153.now();
{ double i_41212 = 0.0;
for (; (i_41212 < 10.0); (i_41212 = (i_41212 + 1.0))) {
{
(void)({ const Value t87155 = p_41208; ({ const Value t87156[] = {Value(((num(m3_41211) * 119.0) - 16.0)), Value(((-45.0) + (i_41212 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(5727)}; invoke(t87155, NM(204), SITE(56717), t87156, uint32_t(6)); }); });
(void)({ const Value t87157 = p_41208; ({ const Value t87158[] = {Value(((num(m3_41211) * 119.0) - 15.0)), Value(((-41.0) + (i_41212 * 9.6))), Value(30.0), Value(1.0), TX(5728)}; invoke(t87157, NM(227), SITE(56718), t87158, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t87159 = p_41208; ({ const Value t87160[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t87161 = p_41208; ({ const Value t87162[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t87161, NM(1016), SITE(56719), t87162, uint32_t(3)); }); })}; invoke(t87159, NM(207), SITE(56720), t87160, uint32_t(4)); }); });
(void)({ const Value t87163 = p_41208; ({ const Value t87164[] = {Value(0.0), Value(0.0), Value(91.0), TX(5729)}; invoke(t87163, NM(207), SITE(56721), t87164, uint32_t(4)); }); });
(void)({ const Value t87165 = p_41208; ({ const Value t87166[] = {Value(0.0), Value(0.0), Value(89.0), TX(5730), TX(5731)}; invoke(t87165, NM(650), SITE(56722), t87166, uint32_t(5)); }); });
(void)({ const Value t87167 = p_41208; ({ const Value t87168[] = {S37_41209, Value(87.0), made(SHAPE(1060), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(5732), Value(0.0), TX(5732)}), TX(5733)})}; invoke(t87167, NM(2431), SITE(56723), t87168, uint32_t(3)); }); });
(void)({ const Value t87169 = p_41208; ({ const Value t87170[] = {S37_41209, get(S37_41209, NM(1067), SITE(56724)), get(S37_41209, NM(252), SITE(56725)), Value(87.6), Value(2.6), TX(5733)}; invoke(t87169, NM(869), SITE(56726), t87170, uint32_t(6)); }); });
(void)({ const Value t87171 = p_41208; ({ const Value t87172[] = {S37_41209, Value(65.0), Value(15.0), TX(5732), made(SHAPE(1085), {G.THIN_186, Value(1.0)})}; invoke(t87171, NM(2432), SITE(56727), t87172, uint32_t(5)); }); });
(void)({ const Value t87173 = p_41208; ({ const Value t87174[] = {Value(0.0), Value(0.0), Value(46.0), TX(5734)}; invoke(t87173, NM(207), SITE(56728), t87174, uint32_t(4)); }); });
(void)({ const Value t87175 = p_41208; ({ const Value t87176[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(5735)}; invoke(t87175, NM(306), SITE(56729), t87176, uint32_t(5)); }); });
(void)({ const Value t87177 = p_41208; ({ const Value t87178[] = {add(TX(5736), get(S37_41209, NM(2433), SITE(56730))), Value(2.0), Value(61.0), Value(7.6), TX(5737), made(SHAPE(1062), {TX(5235), Value(500.0), Value(52.0)})}; invoke(t87177, NM(565), SITE(56731), t87178, uint32_t(6)); }); });
(void)({ const Value t87179 = p_41208; ({ const Value t87180[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(5738), TX(5739)}; invoke(t87179, NM(204), SITE(56732), t87180, uint32_t(7)); }); });
(void)({ const Value t87181 = p_41208; ({ const Value t87182[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(5740), TX(5739)}; invoke(t87181, NM(204), SITE(56733), t87182, uint32_t(7)); }); });
return undefined;
}
// T 6627
Value w6058(const Call& c) { (void)c;     Value f3_41407 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_41407))));
}
// back 6707
Value w6071(const Call& c) { (void)c; Value self = c.self;    Value p_41445 = c[0]; Value S37_41446 = c[1]; 
(void)({ const Value t87861 = p_41445; ({ const Value t87862[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t87863 = p_41445; ({ const Value t87864[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t87863, NM(1016), SITE(57192), t87864, uint32_t(3)); }); }), TX(5193), Value(1.0)}; invoke(t87861, NM(242), SITE(57193), t87862, uint32_t(5)); }); });
(void)({ const Value t87865 = p_41445; ({ const Value t87866[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t87867 = p_41445; ({ const Value t87868[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(5861), TX(5862)}; invoke(t87867, NM(1031), SITE(57194), t87868, uint32_t(6)); }); }), TX(5863)}; invoke(t87865, NM(242), SITE(57195), t87866, uint32_t(4)); }); });
(void)({ const Value t87869 = p_41445; ({ const Value t87870[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(4926), TX(5864), Value(1.4)}; invoke(t87869, NM(204), SITE(57196), t87870, uint32_t(8)); }); });
double n3_41447 = ({ Value t87871 = get(S37_41446, NM(252), SITE(57197)); (num(t87871) / num(get(S37_41446, NM(2452), SITE(57198)))); });
(void)({ const Value t87872 = p_41445; ({ const Value t87873[] = {({ const Value t87874 = self; ({ const Value t87875[] = {Value(({ Value t87876 = get(S37_41446, NM(1067), SITE(57199)); (num(t87876) / num(get(S37_41446, NM(252), SITE(57200)))); }))}; invoke(t87874, NM(76), SITE(57201), t87875, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t87877 = self; ({ const Value t87878[] = {Value(({ Value t87879 = get(S37_41446, NM(1067), SITE(57202)); (num(t87879) / num(get(S37_41446, NM(252), SITE(57203)))); }))}; invoke(t87877, NM(76), SITE(57204), t87878, uint32_t(1)); }); })))), Value(16.0), TX(5865)}; invoke(t87872, NM(227), SITE(57205), t87873, uint32_t(5)); }); });
{ double i_41449 = 0.0;
for (; (i_41449 <= (n3_41447 * 5.0)); (i_41449 = (i_41449 + 1.0))) {
{
double f3_41450 = ((i_41449 / n3_41447) / 5.0); bool b_41451 = (Jmod(i_41449, 5.0) == 0.0);
(void)({ const Value t87881 = p_41445; ({ const Value t87882[] = {TX(5866), Value((b_41451 ? 2.4 : 1.1)), ({ const Value t87883 = self; ({ const Value t87884[] = {Value(f3_41450)}; invoke(t87883, NM(76), SITE(57206), t87884, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t87885 = self; ({ const Value t87886[] = {Value(f3_41450)}; invoke(t87885, NM(76), SITE(57207), t87886, uint32_t(1)); }); }), Value((b_41451 ? (-25.0) : (-20.0)))}; invoke(t87881, NM(195), SITE(57208), t87882, uint32_t(6)); }); });
}
} }
Value e_41448 = ({ const Value t87887 = p_41445; ({ const Value t87888[] = {S37_41446, Value((264.0 / n3_41447)), Value(12.0), Value(1.02)}; invoke(t87887, NM(268), SITE(57209), t87888, uint32_t(4)); }); });
{ Value i_41452 = Value(0.0);
for (; less(i_41452, Value(n3_41447), 2); (void)(i_41452 = add(i_41452, e_41448))) {
(void)({ const Value t87890 = p_41445; ({ const Value t87891[] = {Value(({ double t87893 = ({ Value t87892 = i_41452; (num(t87892) * num(get(S37_41446, NM(2452), SITE(57210)))); }); (t87893 / num(get(S37_41446, NM(2433), SITE(57211)))); })), ({ const Value t87894 = self; ({ const Value t87895[] = {Value((num(i_41452) / n3_41447))}; invoke(t87894, NM(76), SITE(57212), t87895, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t87897 = ((264.0 / n3_41447) * num(e_41448)); (t87897 / num(lengthOf(Value(toStr(Value(({ Value t87896 = get(S37_41446, NM(252), SITE(57213)); (num(t87896) / num(get(S37_41446, NM(2433), SITE(57214)))); })))), SITE(57215)))); }) * 0.92))), (({ double t87899 = ({ Value t87898 = i_41452; (num(t87898) * num(get(S37_41446, NM(2452), SITE(57216)))); }); less(Value(t87899), get(S37_41446, NM(1067), SITE(57217)), 3); }) ? TX(4791) : TX(5866)), made(SHAPE(996), {Value(0.72), Value(0.12), Value(0.9), TX(70)})}; invoke(t87890, NM(2430), SITE(57218), t87891, uint32_t(6)); }); });
} }
(void)({ const Value t87900 = p_41445; ({ const Value t87901[] = {add(TX(5867), get(S37_41446, NM(2433), SITE(57219))), Value(0.0), Value(62.0), Value(7.4), TX(5868), made(SHAPE(1091), {TX(5235)})}; invoke(t87900, NM(565), SITE(57220), t87901, uint32_t(6)); }); });
(void)({ const Value t87902 = p_41445; ({ const Value t87903[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(5869), TX(3874)}; invoke(t87902, NM(204), SITE(57221), t87903, uint32_t(7)); }); });
(void)({ const Value t87904 = p_41445; ({ const Value t87905[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(5869), TX(3874)}; invoke(t87904, NM(204), SITE(57222), t87905, uint32_t(7)); }); });
return undefined;
}
// toFro 8411
Value w6159(const Call& c) { (void)c;     Value K_41865 = c[0]; Value reach5_41866 = c[1]; Value speed_41867 = c[2]; Value t88866 = c[3]; if (t88866.undef()) t88866 = Value(0.0); Value ph_41868 = t88866; 
double T4_41869 = ((num(reach5_41866) * 2.0) / num(speed_41867)); double u_41870 = Jmod(num(add(Value((num(get(K_41865, NM(94), SITE(57981))) / T4_41869)), ph_41868)), 2.0); double go4_41871 = ((u_41870 < 1.0) ? u_41870 : (2.0 - u_41870));
return made(SHAPE(1101), {Value((((go4_41871 - 0.5) * 2.0) * num(reach5_41866))), Value(((u_41870 < 1.0) ? 1.0 : (-1.0))), Value(((go4_41871 * num(reach5_41866)) * 2.0))});
}
// translate 8764
Value w6183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41948 = c[0]; Value y_41949 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88983 = get(G.P_274, NM(153), SITE(58061)); ({ const Value t88984[] = {self, x_41948, y_41949}; invoke(t88983, NM(272), SITE(58062), t88984, uint32_t(3)); }); });
return undefined;
}
// scale 8805
Value w6190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41958 = c[0]; Value b_41959 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)(G.kx_284 = Value((num(G.kx_284) * num(a2_41958))));
(void)(G.ky_285 = Value((num(G.ky_285) * num(b_41959))));
(void)({ const Value t89001 = get(G.P_274, NM(128), SITE(58079)); ({ const Value t89002[] = {self, a2_41958, b_41959}; invoke(t89001, NM(272), SITE(58080), t89002, uint32_t(3)); }); });
return undefined;
}
// function 10252
Value w6305(const Call& c) { (void)c;   const Value used_42628 = c.fn->held_()[0];  Value a2_42642 = c[0]; Value b_42643 = c[1]; 
return (({ Value t90664 = f6304(b_42643, used_42628); less(t90664, f6304(a2_42642, used_42628), 0); }) ? b_42643 : a2_42642);
}
// function 10569
Value w6338(const Call& c) { (void)c;   const Value K_42782 = c.fn->held_()[0]; const Value z_42784 = c.fn->held_()[1];  Value X12_42787 = c[0]; 
return ({ const Value t90989 = get(K_42782, NM(62), SITE(59414)); ({ const Value t90990[] = {X12_42787, z_42784}; invoke(t90989, NM(6), SITE(59415), t90990, uint32_t(2)); }); });
}
// way2 11430
Value f6398(double u2_43209, Value a0_43186, Value a1_43187, Value a2_43188) { 
return ((u2_43209 < 0.52) ? f6397(a0_43186, a1_43187, (u2_43209 / 0.52), 9.0) : f6397(a1_43187, a2_43188, ((u2_43209 - 0.52) / 0.48), 6.0));
}
// function 13911
Value w6550(const Call& c) { Globals& G = *now_; (void)c;     Value K_44457 = c[0]; Value i_44458 = c[1]; Value T4_44459 = c[2]; 
Value P14_44460 = f89(K_44457, T4_44459, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t96042 = T4_44459; ({ const Value t96043[] = {Value(1.0)}; invoke(t96042, NM(97), SITE(62839), t96043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44461 = ({ Value t96046 = G.PALE_437; element(t96046, double(i32((num(({ const Value t96044 = T4_44459; ({ const Value t96045[] = {Value(2.0)}; invoke(t96044, NM(97), SITE(62840), t96045, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_44462 = (less(({ const Value t96047 = T4_44459; ({ const Value t96048[] = {Value(3.0)}; invoke(t96047, NM(97), SITE(62841), t96048, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_266 : G.SLATE_265); double w_44463 = (9.0 + (2.0 * num(({ const Value t96049 = T4_44459; ({ const Value t96050[] = {Value(4.0)}; invoke(t96049, NM(97), SITE(62842), t96050, uint32_t(1)); }); })))); bool cap3_44464 = less(({ const Value t96051 = T4_44459; ({ const Value t96052[] = {Value(5.0)}; invoke(t96051, NM(97), SITE(62843), t96052, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t96053 = P14_44460; ({ const Value t96054[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t96055 = T4_44459; ({ const Value t96056[] = {Value(6.0)}; invoke(t96055, NM(97), SITE(62844), t96056, uint32_t(1)); }); }))))), TX(70), Value(Jmod(num(get(i_44458, NM(72), SITE(62845))), 5.0))}; invoke(t96053, NM(221), SITE(62846), t96054, uint32_t(5)); }); });
(void)({ const Value t96057 = P14_44460; ({ const Value t96058[] = {Value(0.0), Value((-0.3)), Value(w_44463), Value(4.4), Value(4.0), wall4_44461, roof4_44462, Value(0.0)}; invoke(t96057, NM(123), SITE(62847), t96058, uint32_t(8)); }); });
(void)({ const Value t96059 = P14_44460; ({ const Value t96060[] = {listed({listed({Value((w_44463 - 0.2)), Value((-0.3))}), listed({Value((w_44463 - 0.2)), Value(3.8)}), listed({Value((w_44463 + 2.4)), Value(3.4)}), listed({Value((w_44463 + 3.0)), Value((-0.3))})}), wall4_44461}; invoke(t96059, NM(203), SITE(62848), t96060, uint32_t(2)); }); });
(void)({ const Value t96061 = P14_44460; ({ const Value t96062[] = {listed({listed({Value((w_44463 - 0.4)), Value(3.7)}), listed({Value((w_44463 - 0.2)), Value(6.6)}), listed({Value((w_44463 + 1.4)), Value(5.4)}), listed({Value((w_44463 + 3.3)), Value(3.2)})}), ({ const Value t96063 = P14_44460; ({ const Value t96064[] = {roof4_44462}; invoke(t96063, NM(209), SITE(62849), t96064, uint32_t(1)); }); })}; invoke(t96061, NM(203), SITE(62850), t96062, uint32_t(2)); }); });
(void)({ const Value t96065 = P14_44460; ({ const Value t96066[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_44461}; invoke(t96065, NM(204), SITE(62851), t96066, uint32_t(5)); }); });
(void)({ const Value t96067 = P14_44460; ({ const Value t96068[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t96067, NM(204), SITE(62852), t96068, uint32_t(6)); }); });
if (cap3_44464) {
(void)({ const Value t96069 = P14_44460; ({ const Value t96070[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t96071 = P14_44460; ({ const Value t96072[] = {G.COPPER2_434}; invoke(t96071, NM(209), SITE(62853), t96072, uint32_t(1)); }); })}; invoke(t96069, NM(203), SITE(62854), t96070, uint32_t(2)); }); });
} else {
(void)({ const Value t96073 = P14_44460; ({ const Value t96074[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t96075 = P14_44460; ({ const Value t96076[] = {G.SLATE_265}; invoke(t96075, NM(209), SITE(62855), t96076, uint32_t(1)); }); })}; invoke(t96073, NM(203), SITE(62856), t96074, uint32_t(2)); }); });
}
(void)({ const Value t96077 = P14_44460; ({ const Value t96078[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_44460, NM(196), SITE(62857)), Value(1.0)}; invoke(t96077, NM(205), SITE(62858), t96078, uint32_t(3)); }); });
(void)({ const Value t96079 = P14_44460; ({ const Value t96080[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t96079, NM(203), SITE(62859), t96080, uint32_t(2)); }); });
(void)({ const Value t96081 = P14_44460; ({ const Value t96082[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_44463 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_44458, NM(72), SITE(62860)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t96081, NM(214), SITE(62861), t96082, uint32_t(10)); }); });
(void)({ const Value t96083 = P14_44460; ({ const Value t96084[] = {Value((w_44463 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t96085 = T4_44459; ({ const Value t96086[] = {Value(7.0)}; invoke(t96085, NM(97), SITE(62862), t96086, uint32_t(1)); }); }))))), TX(70), Value((2.0 + Jmod(num(get(i_44458, NM(72), SITE(62863))), 3.0)))}; invoke(t96083, NM(221), SITE(62864), t96084, uint32_t(5)); }); });
(void)({ const Value t96087 = P14_44460; ({ const Value t96088[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96087, NM(204), SITE(62865), t96088, uint32_t(6)); }); });
(void)({ const Value t96089 = P14_44460; ({ const Value t96090[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96089, NM(204), SITE(62866), t96090, uint32_t(6)); }); });
(void)({ const Value t96091 = P14_44460; ({ const Value t96092[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t96091, NM(204), SITE(62867), t96092, uint32_t(6)); }); });
(void)({ const Value t96093 = P14_44460; ({ const Value t96094[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_44463), Value(4.0)}), listed({Value(w_44463), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t96093, NM(212), SITE(62868), t96094, uint32_t(3)); }); });
return undefined;
}
// species 14887
Value w6649(const Call& c) { (void)c;     Value r_44988 = c[0]; 
return (less(r_44988, Value(0.75), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// hashOf 17645
Value w6776(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45598 = c[0]; Value b_45599 = c[1]; 
return ({ const Value t98723[] = {Value(double(i32(num(a2_45598)) | i32(0.0))), Value(47.0), b_45599}; call(G.hash_29, undefined, t98723, uint32_t(3)); });
}
// function 19102
Value w6879(const Call& c) { (void)c;     Value q2_45982 = c[0]; 
return get(q2_45982, NM(1), SITE(65543));
}
// late 20123
Value w6982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46532 = c[0]; 
return ({ const Value t101118 = o_46532; Value t101117 = get(t101118, NM(1607), SITE(66868)); if (t101117.none()) { t101117 = Value((2.1 + (1.3 * num(({ const Value t101119 = get(self, NM(798), SITE(66870)); invoke(t101119, NM(1274), SITE(66871), nullptr, uint32_t(0)); }))))); set(t101118, NM(1607), t101117, SITE(66869)); } t101117; });
}
// hits 20232
Value w6992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46591 = c[0]; Value me_46592 = c[1]; Value t101312 = c[2]; if (t101312.undef()) t101312 = ({ const Value t101313 = get(get(self, NM(798), SITE(67081)), NM(32), SITE(67082)); ({ const Value t101314[] = {get(o_46591, NM(81), SITE(67083)), get(o_46591, NM(6), SITE(67084)), get(o_46591, NM(85), SITE(67085))}; invoke(t101313, NM(74), SITE(67086), t101314, uint32_t(3)); }); }); Value z_46593 = t101312; Value t101315 = c[3]; if (t101315.undef()) t101315 = Value(0.1); Value air_46594 = t101315; 
Value h4_46595 = add(({ const Value t101316[] = {o_46591}; call(G.halfOf_635, undefined, t101316, uint32_t(1)); }), air_46594);
return Value((({ Value t101317 = add(z_46593, h4_46595); less(t101317, get(me_46592, NM(100), SITE(67087)), 1); }) && ({ double t101318 = (num(z_46593) - num(h4_46595)); less(Value(t101318), get(me_46592, NM(169), SITE(67088)), 0); })));
}
// function 21066
Value w7029(const Call& c) { (void)c;   const Value o_46883 = c.fn->held_()[0]; const Value q2_46886 = c.fn->held_()[1];  Value x_46942 = c[0]; 
if (truthy(({ const Value t102666 = ({ const Value t102664 = ({ const bool t102662 = (equal(x_46942, o_46883) || ({ Value t102661 = get(x_46942, NM(85), SITE(68743)); !equal(t102661, get(o_46883, NM(85), SITE(68744))); })); t102662 ? Value(t102662) : get(x_46942, NM(497), SITE(68745)); }); truthy(t102664) ? t102664 : Value(({ Value t102663 = get(x_46942, NM(141), SITE(68746)); less(t102663, add(get(o_46883, NM(141), SITE(68747)), Value(2.0)), 0); })); }); truthy(t102666) ? t102666 : Value(less((less(get(x_46942, NM(85), SITE(68751)), Value(0.0), 1) ? get(x_46942, NM(6), SITE(68748)) : ({ Value t102665 = get(x_46942, NM(6), SITE(68749)); add(t102665, get(q2_46886, NM(191), SITE(68750))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_46943 = ({ double t102670 = ({ double t102668 = ({ Value t102667 = get(o_46883, NM(81), SITE(68752)); (num(t102667) - num(get(x_46942, NM(81), SITE(68753)))); }); (t102668 * num(get(o_46883, NM(85), SITE(68754)))); }); (t102670 - (num(({ Value t102669 = get(o_46883, NM(11), SITE(68755)); add(t102669, get(x_46942, NM(11), SITE(68756))); })) / 2.0)); });
return Value(((g_46943 > (-1.0)) && ((g_46943 / ({ Value t102671 = get(x_46942, NM(141), SITE(68757)); (num(t102671) - num(get(o_46883, NM(141), SITE(68758)))); })) < 3.2)));
}
// siteat 21689
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value t_47102 = c[0]; 
Value u_47103 = ({ const Value t103005[] = {t_47102, Value(3.6), Value(0.5)}; call(G.tog_679, undefined, t103005, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.06), ({ const Value t103006[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_47103}; call(G.mid2_680, undefined, t103006, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// board 21833
Value w7158(const Call& c) { (void)c;     Value t_47200 = c[0]; 
return made(SHAPE(566), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// blend2 22652
Value w7177(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47232 = c[0]; Value b_47233 = c[1]; Value k_47234 = c[2]; 
Value l_47235 = ({ const Value t103235 = G.MIX_701; ({ const Value t103236[] = {a2_47232}; invoke(t103235, NM(147), SITE(69115), t103236, uint32_t(1)); }); });
if (!truthy(l_47235)) {
{
if (less(get(G.MIX_701, NM(148), SITE(69116)), Value(500.0), 1)) {
(void)({ const Value t103237 = G.MIX_701; invoke(t103237, NM(149), SITE(69117), nullptr, uint32_t(0)); });
}
(void)({ const Value t103238 = G.MIX_701; ({ const Value t103239[] = {a2_47232, (l_47235 = construct(global(NM(369), SITE(69118)), nullptr, uint32_t(0)))}; invoke(t103238, NM(150), SITE(69119), t103239, uint32_t(2)); }); });
}
}
Value e_47236 = add(b_47233, Value(double(i32((num(k_47234) * 1000.0)) | i32(0.0)))); Value r_47237 = ({ const Value t103240 = l_47235; ({ const Value t103241[] = {e_47236}; invoke(t103240, NM(147), SITE(69120), t103241, uint32_t(1)); }); });
if (truthy(r_47237)) {
return r_47237;
}
Value p_47238 = ({ const Value t103242[] = {a2_47232}; call(G.rgb_700, undefined, t103242, uint32_t(1)); }); Value q2_47239 = ({ const Value t103243[] = {b_47233}; call(G.rgb_700, undefined, t103243, uint32_t(1)); }); Value s2_47240 = glue({TX(2251), ({ const Value t103246 = ({ const Value t103244 = p_47238; ({ const Value t103245[] = {Value(function(w7178, "", 2, {q2_47239, k_47234}, 2))}; invoke(t103244, NM(41), SITE(69121), t103245, uint32_t(1)); }); }); invoke(t103246, NM(42), SITE(69122), nullptr, uint32_t(0)); }), TX(74)});
if (less(get(l_47235, NM(148), SITE(69123)), Value(90.0), 1)) {
(void)({ const Value t103247 = l_47235; invoke(t103247, NM(149), SITE(69124), nullptr, uint32_t(0)); });
}
(void)({ const Value t103248 = l_47235; ({ const Value t103249[] = {e_47236, s2_47240}; invoke(t103248, NM(150), SITE(69125), t103249, uint32_t(2)); }); });
return s2_47240;
}
// B_ 24045
Value w7197(const Call& c) { (void)c;     Value b_47344 = c[0]; Value h4_47345 = c[1]; Value hf_47346 = c[2]; Value n3_47347 = c[3]; Value bill_47348 = c[4]; Value leg3_47349 = c[5]; Value tail3_47350 = c[6]; Value span6_47351 = c[7]; Value chord_47352 = c[8]; Value hz_47353 = c[9]; Value cols_47354 = c[10]; Value o_47355 = c[11]; 
return ({ Obj* t103421 = object(13); t103421->put(NM(169), b_47344); t103421->put(NM(155), h4_47345); t103421->put(NM(785), hf_47346); t103421->put(NM(86), n3_47347); t103421->put(NM(786), bill_47348); t103421->put(NM(781), leg3_47349); t103421->put(NM(509), tail3_47350); t103421->put(NM(142), span6_47351); t103421->put(NM(795), chord_47352); t103421->put(NM(2405), hz_47353); t103421->put(NM(780), cols_47354); t103421->put(NM(370), Value((num(element(leg3_47349, 1.0)) * 1.1))); copyInto(t103421, o_47355); Value{t103421}; });
}
// stall 27844
Value w7429(const Call& c) { (void)c;     Value o_48223 = c[0]; Value t105946 = c[1]; if (t105946.undef()) t105946 = TX(656); Value eat_48224 = t105946; 
return Value(function(w7430, "", 1, {o_48223, eat_48224}, 0));
}
// function 29152
Value w7454(const Call& c) { (void)c;   const Value S37_48287 = c.fn->held_()[0]; const Value who4_48288 = c.fn->held_()[1]; const Value from3_48290 = c.fn->held_()[2]; const Value gap3_48291 = c.fn->held_()[3];  Value __48292 = c[0]; Value i_48293 = c[1]; 
Value a2_48294 = ({ const Value t106298 = S37_48287; ({ const Value t106299[] = {(truthy(({ const Value t106303 = global(NM(126), SITE(71549)); ({ const Value t106304[] = {who4_48288}; invoke(t106303, NM(1505), SITE(71550), t106304, uint32_t(1)); }); })) ? ({ const Value t106300 = S37_48287; ({ const Value t106301[] = {who4_48288}; invoke(t106300, NM(887), SITE(71548), t106301, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48288)), TX(96)) ? ({ const Value t106302[] = {S37_48287, i_48293}; call(who4_48288, undefined, t106302, uint32_t(2)); }) : who4_48288)), from3_48290}; invoke(t106298, NM(888), SITE(71551), t106299, uint32_t(2)); }); });
(void)({ const Value t106305 = a2_48294; const Value t106307 = get(t106305, NM(0), SITE(71552)); const double t106308 = (num(t106307) - ((num(get(a2_48294, NM(85), SITE(71553))) * num(i_48293)) * num(gap3_48291))); set(t106305, NM(0), Value(t106308), SITE(71554)); t106308; });
return a2_48294;
}
// function 32316
static Sleeper g7509(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48454 = c[0]; 
Value m3_48455 = ({ const Value t107314 = S37_48454; ({ const Value t107315[] = {({ const Value t107316 = S37_48454; ({ const Value t107317[] = {TX(867), TX(653), TX(16), TX(652)}; invoke(t107316, NM(887), SITE(72293), t107317, uint32_t(4)); }); }), TX(668)}; invoke(t107314, NM(888), SITE(72294), t107315, uint32_t(2)); }); }); Value a2_48456 = ({ const Value t107318 = S37_48454; ({ const Value t107319[] = {({ const Value t107320 = S37_48454; ({ const Value t107321[] = {TX(925), TX(702)}; invoke(t107320, NM(887), SITE(72295), t107321, uint32_t(2)); }); }), TX(668)}; invoke(t107318, NM(888), SITE(72296), t107319, uint32_t(2)); }); });
(void)({ const Value t107322 = TX(529); set(a2_48456, NM(10), t107322, SITE(72297)); t107322; });
(void)({ const Value t107325 = ({ const Value t107323 = S37_48454; ({ const Value t107324[] = {TX(333), TX(933), TX(934), TX(935)}; invoke(t107323, NM(887), SITE(72298), t107324, uint32_t(4)); }); }); set(a2_48456, NM(121), t107325, SITE(72299)); t107325; });
(void)(co_await Each{({ const Value t107326 = S37_48454; ({ const Value t107327[] = {({ const Value t107328 = m3_48455; ({ const Value t107329[] = {add(get(S37_48454, NM(0), SITE(72300)), Value(0.8)), get(S37_48454, NM(74), SITE(72301))}; invoke(t107328, NM(886), SITE(72302), t107329, uint32_t(2)); }); }), ({ const Value t107330 = a2_48456; ({ const Value t107331[] = {get(S37_48454, NM(0), SITE(72303)), get(S37_48454, NM(74), SITE(72304))}; invoke(t107330, NM(886), SITE(72305), t107331, uint32_t(2)); }); })}; invoke(t107326, NM(232), SITE(72306), t107327, uint32_t(2)); }); })});
(void)({ const Value t107332 = TX(46); set(m3_48455, NM(84), t107332, SITE(72307)); t107332; });
(void)({ const Value t107333 = TX(46); set(m3_48455, NM(10), t107333, SITE(72308)); t107333; });
(void)(co_await Each{({ const Value t107334 = a2_48456; ({ const Value t107335[] = {TX(936), ({ const Value t107336 = S37_48454; ({ const Value t107337[] = {Value(8.0), Value(16.0)}; invoke(t107336, NM(86), SITE(72309), t107337, uint32_t(2)); }); })}; invoke(t107334, NM(890), SITE(72310), t107335, uint32_t(2)); }); })});
if (truthy(({ const Value t107338 = S37_48454; ({ const Value t107339[] = {Value(0.4)}; invoke(t107338, NM(571), SITE(72311), t107339, uint32_t(1)); }); }))) {
{
(void)({ const Value t107340 = ({ 0.0; undefined; }); set(a2_48456, NM(10), t107340, SITE(72312)); t107340; });
Value b_48457 = ({ const Value t107341 = S37_48454; ({ const Value t107342[] = {TX(976), add(get(a2_48456, NM(0), SITE(72313)), Value(0.3)), get(S37_48454, NM(74), SITE(72314)), Value(100.0), made(SHAPE(184), {Value(0.12)})}; invoke(t107341, NM(901), SITE(72315), t107342, uint32_t(5)); }); });
(void)({ b_48457; undefined; });
(void)({ const Value t107343 = S37_48454; ({ const Value t107344[] = {TX(1205), Value((-18.0)), a2_48456}; invoke(t107343, NM(870), SITE(72316), t107344, uint32_t(3)); }); });
(void)({ const Value t107345 = TX(1098); set(a2_48456, NM(84), t107345, SITE(72317)); t107345; });
(void)({ const Value t107346 = TX(48); set(m3_48455, NM(84), t107346, SITE(72318)); t107346; });
(void)({ const Value t107347 = ({ 0.0; undefined; }); set(m3_48455, NM(10), t107347, SITE(72319)); t107347; });
(void)({ const Value t107348 = m3_48455; ({ const Value t107349[] = {a2_48456}; invoke(t107348, NM(351), SITE(72320), t107349, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107350 = m3_48455; ({ const Value t107351[] = {TX(773), Value(3.0)}; invoke(t107350, NM(890), SITE(72321), t107351, uint32_t(2)); }); })});
Value d_48458 = ({ const Value t107357 = ({ const Value t107352 = S37_48454; ({ const Value t107353[] = {Value(0.4)}; invoke(t107352, NM(571), SITE(72322), t107353, uint32_t(1)); }); }); !truthy(t107357) ? t107357 : ({ const Value t107354 = S37_48454; ({ const Value t107355[] = {({ const Value t107356[] = {S37_48454}; call(G.breed_941, undefined, t107356, uint32_t(1)); }), null, made(SHAPE(185), {Value((num(element(get(S37_48454, NM(288), SITE(72323)), 0.0)) - 1.0)), get(S37_48454, NM(74), SITE(72324))})}; invoke(t107354, NM(889), SITE(72325), t107355, uint32_t(3)); }); }); });
if (truthy(d_48458)) {
{
(void)(co_await Each{({ const Value t107358 = d_48458; ({ const Value t107359[] = {add(get(S37_48454, NM(0), SITE(72326)), Value(0.1)), get(S37_48454, NM(74), SITE(72327)), made(SHAPE(169), {Value(2.0)})}; invoke(t107358, NM(886), SITE(72328), t107359, uint32_t(3)); }); })});
(void)({ const double t107360 = 1.0; set(d_48458, NM(727), Value(t107360), SITE(72329)); t107360; });
(void)(co_await Each{({ const Value t107361 = S37_48454; ({ const Value t107362[] = {Value(3.0)}; invoke(t107361, NM(822), SITE(72330), t107362, uint32_t(1)); }); })});
(void)({ const double t107363 = 0.0; set(d_48458, NM(727), Value(t107363), SITE(72331)); t107363; });
(void)({ const Value t107364 = S37_48454; ({ const Value t107365[] = {({ const Value t107366 = Value(function(w7510, "", 0, {d_48458, S37_48454}, 0)); call(t107366, undefined, nullptr, uint32_t(0)); })}; invoke(t107364, NM(283), SITE(72332), t107365, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107367 = m3_48455; ({ const Value t107368[] = {TX(1097), Value(2.5)}; invoke(t107367, NM(890), SITE(72333), t107368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107369 = m3_48455; ({ const Value t107370[] = {Value(9.0)}; invoke(t107369, NM(331), SITE(72334), t107370, uint32_t(1)); }); })});
(void)({ const Value t107371 = TX(772); set(a2_48456, NM(84), t107371, SITE(72335)); t107371; });
(void)({ const Value t107372 = TX(529); set(m3_48455, NM(10), t107372, SITE(72336)); t107372; });
(void)(co_await Each{({ const Value t107373 = m3_48455; ({ const Value t107374[] = {add(get(a2_48456, NM(0), SITE(72337)), Value(0.8)), get(S37_48454, NM(74), SITE(72338))}; invoke(t107373, NM(886), SITE(72339), t107374, uint32_t(2)); }); })});
(void)({ const Value t107375 = ({ 0.0; undefined; }); set(m3_48455, NM(10), t107375, SITE(72340)); t107375; });
(void)({ const Value t107376 = TX(529); set(a2_48456, NM(10), t107376, SITE(72341)); t107376; });
(void)(co_await Each{({ const Value t107377 = a2_48456; ({ const Value t107378[] = {TX(936), Value(6.0)}; invoke(t107377, NM(890), SITE(72342), t107378, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107379 = S37_48454; ({ const Value t107380[] = {({ const Value t107381 = m3_48455; invoke(t107381, NM(892), SITE(72343), nullptr, uint32_t(0)); }), ({ const Value t107382 = a2_48456; invoke(t107382, NM(892), SITE(72344), nullptr, uint32_t(0)); })}; invoke(t107379, NM(232), SITE(72345), t107380, uint32_t(2)); }); })});
co_return undefined;
}
Value w7509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34415
Value w7699(const Call& c) { (void)c;   const Value like_49001 = c.fn->held_()[0];  Value a2_49017 = c[0]; Value b_49018 = c[1]; 
return Value(({ Value t109824 = ({ const Value t109822[] = {a2_49017}; call(like_49001, undefined, t109822, uint32_t(1)); }); (num(t109824) - num(({ const Value t109823[] = {b_49018}; call(like_49001, undefined, t109823, uint32_t(1)); }))); }));
}
// without 38125
Value w7928(const Call& c) { Globals& G = *now_; (void)c;     Value t_50302 = c[0]; Value S37_50303 = c[1]; 
return (truthy(S37_50303) ? ({ const Value t112418 = ({ const Value t112417[] = {t_50302}; call(G.split_1083, undefined, t112417, uint32_t(1)); }); ({ const Value t112419[] = {Value(function(w7929, "", 2, {S37_50303}, 2))}; invoke(t112418, NM(4), SITE(76122), t112419, uint32_t(1)); }); }) : t_50302);
}
// cb 44480
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51269 = c[0]; Value seed2_51270 = c[1]; Value r_51271 = c[2]; Value p_51272 = c[3]; 
Value l_51273 = Value(array()); double foot7_51274 = 0.115; Value age2_51275 = ({ const Value t114166 = ({ Value t114164; t114164 = ({ const Value t114165 = p_51272; if (t114165.none()) goto L114163; get(t114165, NM(1143), SITE(76989)); }); L114163: t114164; }); !t114166.none() ? t114166 : Value(1.0); }); double x_51276 = (num(W6_51269) * num(({ const Value t114167[] = {Value(0.56), Value(0.64)}; call(r_51271, undefined, t114167, uint32_t(2)); }))); Value k_51277 = (less(age2_51275, Value(0.5), 0) ? ({ const Value t114168[] = {Value(0.7), Value(0.8)}; call(r_51271, undefined, t114168, uint32_t(2)); }) : Value(0.87)); double wa_51278 = ({ double t114170 = (num(W6_51269) * 0.22); Jmin(t114170, num(({ const Value t114169[] = {Value(0.2), Value(0.28)}; call(r_51271, undefined, t114169, uint32_t(2)); }))); });
(void)({ const Value t114171[] = {l_51273, r_51271, Value((x_51276 - (wa_51278 * num(({ const Value t114172[] = {Value(1.5), Value(2.1)}; call(r_51271, undefined, t114172, uint32_t(2)); }))))), Value((x_51276 + (wa_51278 * num(({ const Value t114173[] = {Value(1.7), Value(2.3)}; call(r_51271, undefined, t114173, uint32_t(2)); }))))), Value(foot7_51274), ({ const Value t114174[] = {Value(0.05), Value(0.085)}; call(r_51271, undefined, t114174, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1206, undefined, t114171, uint32_t(7)); });
(void)({ double t114176 = (num(k_51277) - foot7_51274); double t114177 = (3.0 + double(i32((num(call(r_51271, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t114178 = ({ const Value t114175[] = {Value((-0.1)), Value(0.0)}; call(r_51271, undefined, t114175, uint32_t(2)); }); f1771(l_51273, r_51271, x_51276, foot7_51274, Value(t114176), wa_51278, t114177, t114178, W6_51269, (less(age2_51275, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_51279 = 0.0; double n3_51280 = (2.0 + double(i32((num(call(r_51271, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_51279 < n3_51280); (i_51279 = (i_51279 + 1.0))) {
{
double u_51281 = (num(({ double t114181 = i_51279; add(Value(t114181), ({ const Value t114180[] = {Value(0.2), Value(0.8)}; call(r_51271, undefined, t114180, uint32_t(2)); })); })) / n3_51280);
(void)({ double t114188 = ({ double t114185 = ({ double t114183 = (num(k_51277) - foot7_51274); (t114183 * num(({ const Value t114182[] = {Value(0.62), Value(0.16), Value(u_51281)}; call(G.mix_26, undefined, t114182, uint32_t(3)); }))); }); (t114185 * num(({ const Value t114184[] = {Value(0.8), Value(1.15)}; call(r_51271, undefined, t114184, uint32_t(2)); }))); }); double t114189 = (wa_51278 * num(({ const Value t114186[] = {Value(0.42), Value(0.22), Value(u_51281)}; call(G.mix_26, undefined, t114186, uint32_t(3)); }))); f1770(l_51273, r_51271, Value((x_51276 + (wa_51278 * (1.05 + (1.15 * u_51281))))), Value(foot7_51274), Value(t114188), t114189, Value(1.9), ({ const Value t114187[] = {Value((-0.2)), Value(0.0)}; call(r_51271, undefined, t114187, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_51273, made(SHAPE(1392), {Value(3.0), Value(7.0), Value(foot7_51274), Value(1.0), Value(function(w8131, "calm", 2, {}, 2))}), made(SHAPE(1393), {Value(foot7_51274), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_51276), Value(wa_51278), k_51277})});
}
// function 45283
Value w8179(const Call& c) { (void)c;     const Value t114753 = listOf(c[0]); Value z_51732 = element(t114753, 0.0); Value gap3_51733 = element(t114753, 1.0); Value w_51734 = element(t114753, 2.0); Value h4_51735 = element(t114753, 3.0); 
return made(SHAPE(1396), {TX(6419), z_51732, gap3_51733, w_51734, h4_51735, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// h 46914
Value w8276(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52237 = c.fn->held_()[0]; const Value i_52234 = c.fn->held_()[1];  Value n3_52243 = c[0]; 
return ({ const Value t116588[] = {S37_52237, add(Value(1310.0), n3_52243), i_52234}; call(G.hash_29, undefined, t116588, uint32_t(3)); });
}
// function 47834
Value w8358(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52746 = c[0]; 
return add(element(get(R3_52690, NM(1354), SITE(79903)), i_52746), Value(0.55));
}
// mirror 48025
Value w8371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52934 = c[0]; Value front5_52935 = c[1]; Value rear2_52936 = c[2]; Value y_52937 = c[3]; Value m3_52938 = c[4]; 
const Value t118286 = K_52934; needObject(t118286); Value c2_52939 = get(t118286, NM(99), SITE(80170)); Value css11_52940 = get(t118286, NM(188), SITE(80171)); Value LAMP6_52941 = get(t118286, NM(1293), SITE(80172)); Value RED18_52942 = get(t118286, NM(1295), SITE(80173)); Value L2_52943 = get(t118286, NM(190), SITE(80174)); Value here3_52944 = get(t118286, NM(91), SITE(80175)); double a2_52945 = ({ double t118288 = (0.8 * num(({ const Value t118287[] = {Value((num(get(L2_52943, NM(179), SITE(80176))) * 1.2))}; call(G.clamp_25, undefined, t118287, uint32_t(1)); }))); (t118288 * num(get(here3_52944, NM(463), SITE(80177)))); }); double h4_52946 = Jmin(9.0, (0.5 * num(m3_52938))); double wob_52947 = (std::sin(num(add(Value((num(get(K_52934, NM(94), SITE(80178))) * 9.0)), front5_52935))) * 0.5);
for (Walk t118289(listed({listed({front5_52935, LAMP6_52941, Value(0.8)}), listed({rear2_52936, RED18_52942, Value(0.75)})})); t118289.next();) { const Value t118290 = listOf(t118289.now()); Value x_52948 = element(t118290, 0.0); Value col_52949 = element(t118290, 1.0); Value k_52950 = element(t118290, 2.0);
{
Value g_52951 = ({ const Value t118291 = c2_52939; ({ const Value t118292[] = {Value(0.0), y_52937, Value(0.0), add(y_52937, Value(h4_52946))}; invoke(t118291, NM(225), SITE(80179), t118292, uint32_t(4)); }); });
(void)({ const Value t118293 = g_52951; ({ const Value t118294[] = {Value(0.0), ({ const Value t118295[] = {col_52949, Value((num(k_52950) * a2_52945))}; call(css11_52940, undefined, t118295, uint32_t(2)); })}; invoke(t118293, NM(226), SITE(80180), t118294, uint32_t(2)); }); });
(void)({ const Value t118296 = g_52951; ({ const Value t118297[] = {Value(1.0), ({ const Value t118298[] = {col_52949, Value(0.0)}; call(css11_52940, undefined, t118298, uint32_t(2)); })}; invoke(t118296, NM(226), SITE(80181), t118297, uint32_t(2)); }); });
(void)({ const Value t118299 = g_52951; set(c2_52939, NM(49), t118299, SITE(80182)); t118299; });
(void)({ const Value t118300 = c2_52939; ({ const Value t118301[] = {Value(((num(x_52948) - 0.9) + wob_52947)), y_52937, Value(1.8), Value(h4_52946)}; invoke(t118300, NM(235), SITE(80183), t118301, uint32_t(4)); }); });
(void)({ const double t118302 = 0.4; set(c2_52939, NM(151), Value(t118302), SITE(80184)); t118302; });
(void)({ const Value t118303 = c2_52939; ({ const Value t118304[] = {Value(((num(x_52948) - 2.6) + wob_52947)), y_52937, Value(5.2), Value((h4_52946 * 0.7))}; invoke(t118303, NM(235), SITE(80185), t118304, uint32_t(4)); }); });
(void)({ const double t118305 = 1.0; set(c2_52939, NM(151), Value(t118305), SITE(80186)); t118305; });
}
}
return undefined;
}
// front 48112
Value w8376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53019 = c[0]; Value A3_53020 = c[1]; 
(void)({ const Value t118432 = self; ({ const Value t118433[] = {K_53019}; invoke(t118432, NM(351), SITE(80291), t118433, uint32_t(1)); }); });
if (((({ Value t118434 = get(get(K_53019, NM(92), SITE(80292)), NM(9), SITE(80293)); !equal(t118434, ({ 0.0; undefined; })); }) && !truthy(get(get(K_53019, NM(91), SITE(80294)), NM(427), SITE(80295)))) && less(get(get(K_53019, NM(91), SITE(80296)), NM(69), SITE(80297)), Value(0.03), 1))) {
{
Value g_53042 = ({ const Value t118435 = self; ({ const Value t118436[] = {made(SHAPE(1426), {Value(true), get(get(K_53019, NM(92), SITE(80298)), NM(9), SITE(80299))})}; invoke(t118435, NM(228), SITE(80300), t118436, uint32_t(1)); }); });
if (truthy(({ Value t118438; t118438 = ({ const Value t118439 = g_53042; if (t118439.none()) goto L118437; get(t118439, NM(32), SITE(80301)); }); L118437: t118438; }))) {
{
const Value t118440 = K_53019; needObject(t118440); Value c3_53043 = get(t118440, NM(99), SITE(80302)); Value H5_53044 = get(get(self, NM(32), SITE(80303)), NM(338), SITE(80304));
(void)({ const Value t118441 = c3_53043; invoke(t118441, NM(54), SITE(80305), nullptr, uint32_t(0)); });
(void)({ const Value t118442 = c3_53043; ({ const Value t118443[] = {get(A3_53020, NM(1102), SITE(80306)), get(A3_53020, NM(1375), SITE(80307))}; invoke(t118442, NM(153), SITE(80308), t118443, uint32_t(2)); }); });
(void)({ const Value t118444 = c3_53043; ({ const Value t118445[] = {Value((-std::atan((({ Value t118448 = ({ const Value t118446[] = {add(get(K_53019, NM(815), SITE(80309)), Value(1.3))}; call(H5_53044, undefined, t118446, uint32_t(1)); }); (num(t118448) - num(({ const Value t118447[] = {Value((num(get(K_53019, NM(815), SITE(80310))) - 1.3))}; call(H5_53044, undefined, t118447, uint32_t(1)); }))); }) / 2.6))))}; invoke(t118444, NM(526), SITE(80311), t118445, uint32_t(1)); }); });
(void)({ const Value t118449 = get(self, NM(1010), SITE(80312)); ({ const Value t118450[] = {K_53019, get(g_53042, NM(32), SITE(80313)), get(A3_53020, NM(815), SITE(80314)), Value((0.5 + (0.5 * std::sin(({ Value t118453 = ({ const Value t118451 = get(self, NM(1010), SITE(80315)); ({ const Value t118452[] = {get(K_53019, NM(91), SITE(80316))}; invoke(t118451, NM(788), SITE(80317), t118452, uint32_t(1)); }); }); (num(t118453) * G.TAU27_1296); }))))), ({ const Value t118454[] = {get(get(K_53019, NM(91), SITE(80318)), NM(69), SITE(80319)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t118454, uint32_t(3)); })}; invoke(t118449, NM(2723), SITE(80320), t118450, uint32_t(5)); }); });
(void)({ const Value t118455 = c3_53043; invoke(t118455, NM(61), SITE(80321), nullptr, uint32_t(0)); });
}
}
}
}
const Value t118456 = K_53019; needObject(t118456); Value c2_53021 = get(t118456, NM(99), SITE(80322)); Value box10_53022 = get(t118456, NM(204), SITE(80323)); Value t118457 = get(t118456, NM(32), SITE(80324)); if (t118457.undef()) t118457 = get(box10_53022, NM(32), SITE(80325)); Value w_53023 = t118457; Value right_53024 = get(t118456, NM(264), SITE(80326)); Value css11_53025 = get(t118456, NM(188), SITE(80327)); Value mixc12_53026 = get(t118456, NM(189), SITE(80328)); Value L2_53027 = get(t118456, NM(190), SITE(80329)); Value here3_53028 = get(t118456, NM(91), SITE(80330)); Value f3_53029 = get(t118456, NM(154), SITE(80331)); Value dz_53030 = get(t118456, NM(249), SITE(80332)); Value time_53031 = get(t118456, NM(94), SITE(80333)); Value WHITE30_53032 = get(t118456, NM(992), SITE(80334)); Value LAMP6_53033 = get(t118456, NM(1293), SITE(80335)); Value PX_53034 = get(t118456, NM(260), SITE(80336)); Value PY_53035 = get(t118456, NM(261), SITE(80337)); Value world_53036 = get(t118456, NM(90), SITE(80338)); Value bot_53037 = get(t118456, NM(258), SITE(80339)); Value yh_53038 = get(t118456, NM(574), SITE(80340)); Value h4_53039 = get(box10_53022, NM(155), SITE(80341)); Value W__53040 = get(box10_53022, NM(32), SITE(80342));
(void)({ w_53023; undefined; });
(void)({ const Value t118458 = self; ({ const Value t118459[] = {K_53019, A3_53020}; invoke(t118458, NM(2734), SITE(80343), t118459, uint32_t(2)); }); });
Value V3_53041 = get(here3_53028, NM(157), SITE(80344));
if ((less(V3_53041, Value(1500.0), 0) && !truthy(get(here3_53028, NM(427), SITE(80345))))) {
{
Value k_53045 = ({ const Value t118460[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_53041)))))}; call(G.clamp_25, undefined, t118460, uint32_t(1)); }); Value col_53046 = get(L2_53027, NM(238), SITE(80346));
Value g_53047 = ({ const Value t118461 = c2_53021; ({ const Value t118462[] = {get(box10_53022, NM(0), SITE(80347)), Value(0.0), right_53024, Value(0.0)}; invoke(t118461, NM(225), SITE(80348), t118462, uint32_t(4)); }); });
Value near11_53048 = ({ const Value t118463[] = {Value((({ Value t118464 = get(A3_53020, NM(1102), SITE(80349)); (num(t118464) - num(get(box10_53022, NM(0), SITE(80350)))); }) / num(W__53040))), Value(0.1), Value(0.9)}; call(G.clamp_25, undefined, t118463, uint32_t(3)); });
(void)({ const Value t118465 = g_53047; ({ const Value t118466[] = {Value(0.0), ({ const Value t118467[] = {col_53046, Value((0.62 * num(k_53045)))}; call(css11_53025, undefined, t118467, uint32_t(2)); })}; invoke(t118465, NM(226), SITE(80351), t118466, uint32_t(2)); }); });
(void)({ const Value t118468 = g_53047; ({ const Value t118469[] = {Value(Jmax(0.0, (num(near11_53048) - 0.22))), ({ const Value t118470[] = {col_53046, Value((0.3 * num(k_53045)))}; call(css11_53025, undefined, t118470, uint32_t(2)); })}; invoke(t118468, NM(226), SITE(80352), t118469, uint32_t(2)); }); });
(void)({ const Value t118471 = g_53047; ({ const Value t118472[] = {near11_53048, ({ const Value t118473[] = {col_53046, Value((0.16 * num(k_53045)))}; call(css11_53025, undefined, t118473, uint32_t(2)); })}; invoke(t118471, NM(226), SITE(80353), t118472, uint32_t(2)); }); });
(void)({ const Value t118474 = g_53047; ({ const Value t118475[] = {Value(Jmin(1.0, num(add(near11_53048, Value(0.28))))), ({ const Value t118476[] = {col_53046, Value((0.36 * num(k_53045)))}; call(css11_53025, undefined, t118476, uint32_t(2)); })}; invoke(t118474, NM(226), SITE(80354), t118475, uint32_t(2)); }); });
(void)({ const Value t118477 = g_53047; ({ const Value t118478[] = {Value(1.0), ({ const Value t118479[] = {col_53046, Value((0.74 * num(k_53045)))}; call(css11_53025, undefined, t118479, uint32_t(2)); })}; invoke(t118477, NM(226), SITE(80355), t118478, uint32_t(2)); }); });
(void)({ const Value t118480 = g_53047; set(c2_53021, NM(49), t118480, SITE(80356)); t118480; });
(void)({ const Value t118481 = c2_53021; ({ const Value t118482[] = {get(box10_53022, NM(0), SITE(80357)), get(box10_53022, NM(33), SITE(80358)), W__53040, h4_53039}; invoke(t118481, NM(235), SITE(80359), t118482, uint32_t(4)); }); });
if (less(get(here3_53028, NM(634), SITE(80360)), Value(0.05), 1)) {
{
Value y_53049 = ({ const Value t118483 = get(K_53019, NM(258), SITE(80361)); !t118483.none() ? t118483 : add(get(box10_53022, NM(33), SITE(80362)), h4_53039); }); Value y02_53050 = ({ const Value t118484[] = {get(here3_53028, NM(338), SITE(80363)), Value(27.5)}; call(PY_53035, undefined, t118484, uint32_t(2)); });
(void)({ const Value t118488 = ({ const Value t118485[] = {({ const Value t118486 = L2_53027; ({ const Value t118487[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t118486, NM(229), SITE(80364), t118487, uint32_t(1)); }); }), Value((0.34 * num(get(here3_53028, NM(634), SITE(80365)))))}; call(css11_53025, undefined, t118485, uint32_t(2)); }); set(c2_53021, NM(49), t118488, SITE(80366)); t118488; });
(void)({ const Value t118489 = c2_53021; ({ const Value t118490[] = {get(box10_53022, NM(0), SITE(80367)), y02_53050, W__53040, Value(Jmax(0.0, (num(add(get(box10_53022, NM(33), SITE(80368)), h4_53039)) - num(y02_53050))))}; invoke(t118489, NM(235), SITE(80369), t118490, uint32_t(4)); }); });
(void)({ y_53049; undefined; });
}
}
if ((less(get(here3_53028, NM(1154), SITE(80370)), Value(0.2), 1) || less(get(here3_53028, NM(163), SITE(80371)), Value(0.1), 1))) {
{
Value lump_53051 = (less(get(here3_53028, NM(163), SITE(80374)), Value(0.1), 1) ? get(here3_53028, NM(163), SITE(80372)) : ({ const Value t118491[] = {get(here3_53028, NM(1154), SITE(80373)), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t118491, uint32_t(3)); })); Value col2_53052 = ({ const Value t118492[] = {get(L2_53027, NM(238), SITE(80375)), (less(get(here3_53028, NM(163), SITE(80377)), Value(0.1), 1) ? get(L2_53027, NM(38), SITE(80376)) : WHITE30_53032), Value((less(get(here3_53028, NM(163), SITE(80379)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L2_53027, NM(223), SITE(80378))))))}; call(mixc12_53026, undefined, t118492, uint32_t(3)); });
{ double i_53053 = 0.0;
for (; (i_53053 < 7.0); (i_53053 = (i_53053 + 1.0))) {
{
double G14_53054 = (80.0 + (50.0 * num(({ const Value t118494[] = {Value(26.0), Value(i_53053)}; call(G.hash_29, undefined, t118494, uint32_t(2)); })))); const Value t118499 = listOf(({ const Value t118495[] = {({ const Value t118496[] = {Value(22.0), Value(i_53053)}; call(G.hash_29, undefined, t118496, uint32_t(2)); }), Value(G14_53054), Value(({ Value t118498 = ({ Value t118497 = get(self, NM(81), SITE(80380)); add(t118497, Value((num(get(self, NM(1197), SITE(80381))) * 0.6))); }); (num(t118498) - (num(time_53031) * 0.4)); }))}; call(G.pass_1293, undefined, t118495, uint32_t(3)); })); Value d_53055 = element(t118499, 0.0); Value j_53056 = element(t118499, 1.0); double X_53057 = ((num(d_53055) - (G14_53054 / 2.0)) + 12.0); double z_53058 = (15.0 + (26.0 * num(({ const Value t118500[] = {Value(21.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118500, uint32_t(3)); })))); double m3_53059 = (num(f3_53029) / num(add(Value(z_53058), dz_53030))); Value x_53060 = add(get(A3_53020, NM(1102), SITE(80382)), Value((X_53057 * m3_53059))); Value y_53061 = ({ const Value t118501[] = {({ Value t118503 = add(get(here3_53028, NM(338), SITE(80383)), Value(1.2)); add(t118503, Value((2.6 * num(({ const Value t118502[] = {Value(23.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118502, uint32_t(3)); }))))); }), Value(z_53058)}; call(PY_53035, undefined, t118501, uint32_t(2)); });
(void)({ double t118506 = ((12.0 + (18.0 * num(({ const Value t118504[] = {Value(24.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118504, uint32_t(3)); })))) * m3_53059); double t118507 = ((1.4 + (2.6 * num(({ const Value t118505[] = {Value(25.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118505, uint32_t(3)); })))) * m3_53059); f1825(c2_53021, x_53060, y_53061, Value(t118506), Value(t118507), col2_53052, Value((0.3 * num(lump_53051)))); });
}
} }
}
}
if (truthy(({ const Value t118508 = get(A3_53020, NM(218), SITE(80384)); !truthy(t118508) ? t118508 : Value(!truthy(get(K_53019, NM(1437), SITE(80385)))); }))) {
{
Value x_53062 = ({ Value t118510 = get(A3_53020, NM(1102), SITE(80386)); add(t118510, Value(({ double t118509 = (num(get(A3_53020, NM(11), SITE(80387))) * 0.48); (t118509 * num(get(A3_53020, NM(815), SITE(80388)))); }))); }); double y_53063 = ({ Value t118511 = get(A3_53020, NM(1375), SITE(80389)); (num(t118511) - (0.7 * num(get(A3_53020, NM(815), SITE(80390))))); });
(void)({ Value t118513 = add(x_53062, Value((1.2 * num(get(A3_53020, NM(815), SITE(80391)))))); double t118514 = (3.4 * num(get(A3_53020, NM(815), SITE(80392)))); double t118515 = (1.8 * num(get(A3_53020, NM(815), SITE(80393)))); f1825(c2_53021, t118513, Value(y_53063), Value(t118514), Value(t118515), LAMP6_53033, Value(({ double t118512 = (0.5 * num(k_53045)); (t118512 * (0.35 + (0.65 * num(get(L2_53027, NM(179), SITE(80394)))))); }))); });
for (Walk t118516(get(A3_53020, NM(947), SITE(80395))); t118516.next();) { Value o_53064 = t118516.now();
if ((less(get(o_53064, NM(85), SITE(80396)), Value(0.0), 0) && !truthy(get(o_53064, NM(820), SITE(80397))))) {
{
Value z_53065 = ({ const Value t118517 = A3_53020; ({ const Value t118518[] = {o_53064}; invoke(t118517, NM(1371), SITE(80398), t118518, uint32_t(1)); }); }); double m3_53066 = (num(f3_53029) / num(add(z_53065, dz_53030)));
(void)({ Value t118525 = ({ const Value t118519[] = {Value(({ Value t118520 = get(o_53064, NM(81), SITE(80399)); (num(t118520) - (num(get(o_53064, NM(11), SITE(80400))) * 0.5)); })), z_53065}; call(PX_53034, undefined, t118519, uint32_t(2)); }); Value t118526 = ({ const Value t118521[] = {add(({ const Value t118522 = world_53036; ({ const Value t118523[] = {get(o_53064, NM(81), SITE(80401))}; invoke(t118522, NM(338), SITE(80402), t118523, uint32_t(1)); }); }), Value(0.7)), z_53065}; call(PY_53035, undefined, t118521, uint32_t(2)); }); f1825(c2_53021, t118525, t118526, Value((3.2 * m3_53066)), Value((2.0 * m3_53066)), LAMP6_53033, Value(({ double t118524 = (0.55 * num(k_53045)); (t118524 * (0.35 + (0.65 * num(get(L2_53027, NM(179), SITE(80403)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_53028, NM(427), SITE(80404)))) {
{
if (less(get(here3_53028, NM(69), SITE(80405)), Value(0.015), 1)) {
(void)({ const Value t118527 = self; ({ const Value t118528[] = {K_53019, A3_53020}; invoke(t118527, NM(2044), SITE(80406), t118528, uint32_t(2)); }); });
}
if (less(get(here3_53028, NM(1260), SITE(80407)), Value(0.03), 1)) {
(void)({ const Value t118529 = self; ({ const Value t118530[] = {K_53019, A3_53020}; invoke(t118529, NM(2735), SITE(80408), t118530, uint32_t(2)); }); });
}
if (less(get(here3_53028, NM(163), SITE(80409)), Value(0.06), 1)) {
(void)({ const Value t118531 = self; ({ const Value t118532[] = {K_53019}; invoke(t118531, NM(2736), SITE(80410), t118532, uint32_t(1)); }); });
}
(void)({ const Value t118533 = self; ({ const Value t118534[] = {K_53019, A3_53020}; invoke(t118533, NM(2737), SITE(80411), t118534, uint32_t(2)); }); });
}
}
return undefined;
}
// s8 48418
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value v_53396 = c[0]; 
if (less(v_53396, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_53396, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_53396, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_53396)));
}
double q2_53397 = (num(v_53396) * 4096.0); double i_53398 = double(i32(q2_53397) | i32(0.0));
return ({ Value t118983 = element(G.TO8_1321, i_53398); add(t118983, Value((({ Value t118982 = element(G.TO8_1321, (i_53398 + 1.0)); (num(t118982) - num(element(G.TO8_1321, i_53398))); }) * (q2_53397 - i_53398)))); });
}
// lab 48425
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53399 = c[0]; 
Value r_53400 = ({ const Value t118984[] = {element(c2_53399, 0.0)}; call(G.lin1_1320, undefined, t118984, uint32_t(1)); }); Value g_53401 = ({ const Value t118985[] = {element(c2_53399, 1.0)}; call(G.lin1_1320, undefined, t118985, uint32_t(1)); }); Value b_53402 = ({ const Value t118986[] = {element(c2_53399, 2.0)}; call(G.lin1_1320, undefined, t118986, uint32_t(1)); }); double l_53403 = Jcbrt(({ double t118988 = ({ double t118987 = (0.4122214708 * num(r_53400)); (t118987 + (0.5363325363 * num(g_53401))); }); (t118988 + (0.0514459929 * num(b_53402))); })); double m3_53404 = Jcbrt(({ double t118990 = ({ double t118989 = (0.2119034982 * num(r_53400)); (t118989 + (0.6806995451 * num(g_53401))); }); (t118990 + (0.1073969566 * num(b_53402))); })); double s2_53405 = Jcbrt(({ double t118992 = ({ double t118991 = (0.0883024619 * num(r_53400)); (t118991 + (0.2817188376 * num(g_53401))); }); (t118992 + (0.6299787005 * num(b_53402))); }));
return listed({Value((((0.2104542553 * l_53403) + (0.793617785 * m3_53404)) - (0.0040720468 * s2_53405))), Value((((1.9779984951 * l_53403) - (2.428592205 * m3_53404)) + (0.4505937099 * s2_53405))), Value((((0.0259040371 * l_53403) + (0.7827717662 * m3_53404)) - (0.808675766 * s2_53405)))});
}
// function 57705
Value w8874(const Call& c) { (void)c;     Value a2_55909 = c[0]; 
return listed({listed({a2_55909, Value(0.0)}), listed({a2_55909, Value(6.0)})});
}
// function 58400
Value w8966(const Call& c) { (void)c;   const Value f3_56388 = c.fn->held_()[0];  Value __56389 = c[0]; Value i_56390 = c[1]; 
return ({ const Value t126312[] = {add(i_56390, Value(1.0))}; call(f3_56388, undefined, t126312, uint32_t(1)); });
}
// function 60945
Value w9150(const Call& c) { (void)c;   const Value K_57214 = c.fn->held_()[0]; const Value P14_57217 = c.fn->held_()[1];  const Value t128183 = listOf(c[0]); Value a2_57233 = element(t128183, 0.0); Value b_57234 = element(t128183, 1.0); Value e_57235 = c[1]; 
return ({ const Value t128184 = get(K_57214, NM(99), SITE(86360)); const Value t128185 = element(t128184, (truthy(e_57235) ? TX(87) : TX(88))); ({ const Value t128186[] = {({ const Value t128187 = P14_57217; ({ const Value t128188[] = {a2_57233}; invoke(t128187, NM(76), SITE(86361), t128188, uint32_t(1)); }); }), ({ const Value t128189 = P14_57217; ({ const Value t128190[] = {b_57234}; invoke(t128189, NM(198), SITE(86362), t128190, uint32_t(1)); }); })}; call(t128185, t128184, t128186, uint32_t(2)); }); });
}
// shorehouses 61151
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value K_57346 = c[0]; Value i_57347 = c[1]; Value T4_57348 = c[2]; 
Value o_57349 = ({ const Value t128523[] = {K_57346, i_57347, T4_57348, Value(16.0)}; call(G.across_1448, undefined, t128523, uint32_t(4)); });
if (!truthy(o_57349)) {
return undefined;
}
Value P14_57350 = ({ const Value t128524[] = {K_57346, get(o_57349, NM(798), SITE(86583)), made(SHAPE(1143), {Value(Jmax(1.0, (0.9 / num(get(get(o_57349, NM(798), SITE(86584)), NM(191), SITE(86585))))))})}; call(G.kit3_1717, undefined, t128524, uint32_t(3)); });
{ double e_57351 = 0.0;
for (; (e_57351 < 13.0); (e_57351 = (e_57351 + 1.0))) {
(void)({ const Value t128526 = P14_57350; ({ const Value t128527[] = {Value(((-70.0) + (e_57351 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t128528[] = {get(i_57347, NM(72), SITE(86586)), Value(e_57351), Value(8.0)}; call(G.hash_29, undefined, t128528, uint32_t(3)); }))))), TX(90), Value(e_57351)}; invoke(t128526, NM(221), SITE(86587), t128527, uint32_t(5)); }); });
} }
{ double e_57352 = 0.0;
for (; (e_57352 < 4.0); (e_57352 = (e_57352 + 1.0))) {
{
double a2_57353 = ({ double t128531 = ((-58.0) + (e_57352 * 32.0)); (t128531 + (8.0 * num(({ const Value t128530[] = {get(i_57347, NM(72), SITE(86588)), Value(e_57352)}; call(G.hash_29, undefined, t128530, uint32_t(2)); })))); }); double w_57354 = (13.0 + (6.0 * num(({ const Value t128532[] = {get(i_57347, NM(72), SITE(86589)), Value(e_57352), Value(1.0)}; call(G.hash_29, undefined, t128532, uint32_t(3)); })))); Value q2_57355 = ({ Value t128534 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t128534, Jmod(num(({ double t128533 = e_57352; add(Value(t128533), get(i_57347, NM(72), SITE(86590))); })), 4.0)); });
(void)({ const Value t128535 = P14_57350; ({ const Value t128536[] = {Value(a2_57353), Value((-1.0)), Value(w_57354), Value(6.4), Value((w_57354 * 0.36)), q2_57355, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t128535, NM(213), SITE(86591), t128536, uint32_t(8)); }); });
(void)({ const Value t128537 = P14_57350; ({ const Value t128538[] = {listed({listed({Value((a2_57353 + (w_57354 * 0.3))), Value(0.0)}), listed({Value((a2_57353 + (w_57354 * 0.3))), Value(6.0)}), listed({Value((a2_57353 + (w_57354 / 2.0))), Value((6.0 + (w_57354 * 0.2)))}), listed({Value((a2_57353 + (w_57354 * 0.7))), Value(6.0)}), listed({Value((a2_57353 + (w_57354 * 0.7))), Value(0.0)})}), ({ const Value t128539 = K_57346; ({ const Value t128540[] = {({ const Value t128541 = K_57346; ({ const Value t128542[] = {({ const Value t128543 = get(K_57346, NM(190), SITE(86592)); ({ const Value t128544[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t128543, NM(229), SITE(86593), t128544, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t128545 = get(K_57346, NM(190), SITE(86594)); ({ const Value t128546[] = {({ const Value t128547[] = {get(i_57347, NM(72), SITE(86595)), Value(e_57352), Value(5.0)}; call(G.hash_29, undefined, t128547, uint32_t(3)); }), ({ const Value t128548[] = {get(i_57347, NM(72), SITE(86596)), Value(e_57352), Value(6.0)}; call(G.hash_29, undefined, t128548, uint32_t(3)); })}; invoke(t128545, NM(231), SITE(86597), t128546, uint32_t(2)); }); }))))}; invoke(t128541, NM(189), SITE(86598), t128542, uint32_t(3)); }); })}; invoke(t128539, NM(188), SITE(86599), t128540, uint32_t(1)); }); })}; invoke(t128537, NM(203), SITE(86600), t128538, uint32_t(2)); }); });
(void)({ const Value t128549 = P14_57350; ({ const Value t128550[] = {Value((a2_57353 + (w_57354 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128549, NM(204), SITE(86601), t128550, uint32_t(5)); }); });
(void)({ const Value t128551 = P14_57350; ({ const Value t128552[] = {Value(((a2_57353 + (w_57354 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128551, NM(204), SITE(86602), t128552, uint32_t(5)); }); });
}
} }
(void)({ const Value t128553[] = {K_57346, P14_57350, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_273, undefined, t128553, uint32_t(6)); });
return undefined;
}
// hillletter 61375
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value K_57491 = c[0]; Value i_57492 = c[1]; Value T4_57493 = c[2]; 
Value P14_57494 = ({ const Value t128935[] = {K_57491, T4_57493, made(SHAPE(1143), {({ const Value t128936 = K_57491; ({ const Value t128937[] = {Value(0.5), get(T4_57493, NM(191), SITE(86794))}; invoke(t128936, NM(349), SITE(86795), t128937, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128935, uint32_t(3)); }); Value l_57495 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_57499 = 0.0;
for (; (e_57499 <= 24.0); (e_57499 = (e_57499 + 1.0))) {
{
double a2_57500 = ((-264.0) + (e_57499 * 22.0));
(void)({ const Value t128939 = l_57495; ({ const Value t128940[] = {listed({Value(a2_57500), Value(((((100.0 * std::exp((-Jpow(((a2_57500 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_57500 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t128941[] = {get(i_57492, NM(72), SITE(86796)), Value(e_57499)}; call(G.hash_29, undefined, t128941, uint32_t(2)); })))))})}; invoke(t128939, NM(5), SITE(86797), t128940, uint32_t(1)); }); });
}
} }
(void)({ const Value t128942 = l_57495; ({ const Value t128943[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t128942, NM(5), SITE(86798), t128943, uint32_t(1)); }); });
(void)({ const Value t128944 = P14_57494; ({ const Value t128945[] = {l_57495, ({ const Value t128946 = K_57491; ({ const Value t128947[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t128946, NM(245), SITE(86799), t128947, uint32_t(2)); }); })}; invoke(t128944, NM(203), SITE(86800), t128945, uint32_t(2)); }); });
(void)({ const Value t128948[] = {K_57491, P14_57494, l_57495, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_1730, undefined, t128948, uint32_t(5)); });
Value q2_57496 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_57497 = Jmod(num(get(i_57492, NM(72), SITE(86801))), 4.0); Value S37_57498 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_57497);
for (Walk t128949(S37_57498); t128949.next();) { Value p_57501 = t128949.now();
(void)({ const Value t128950 = P14_57494; ({ const Value t128951[] = {p_57501, q2_57496, Value(false)}; invoke(t128950, NM(203), SITE(86802), t128951, uint32_t(3)); }); });
}
return undefined;
}
// chair 61634
Value w9216(const Call& c) { (void)c;     Value K_57641 = c[0]; Value X_57642 = c[1]; Value z_57643 = c[2]; Value d_57644 = c[3]; Value t129399 = c[4]; if (t129399.undef()) t129399 = Value(0.0); Value i_57645 = t129399; 
const Value t129400 = K_57641; needObject(t129400); Value c2_57646 = get(t129400, NM(99), SITE(87067)); double m3_57647 = ({ Value t129401 = get(K_57641, NM(154), SITE(87068)); (num(t129401) / num(add(z_57643, get(K_57641, NM(249), SITE(87069))))); }); Value x_57648 = ({ const Value t129402 = K_57641; ({ const Value t129403[] = {X_57642, z_57643}; invoke(t129402, NM(260), SITE(87070), t129403, uint32_t(2)); }); }); Value y_57649 = (less(z_57643, Value(52.0), 0) ? ({ const Value t129404 = K_57641; ({ const Value t129405[] = {({ const Value t129406 = get(K_57641, NM(90), SITE(87071)); ({ const Value t129407[] = {X_57642}; invoke(t129406, NM(338), SITE(87072), t129407, uint32_t(1)); }); }), z_57643}; invoke(t129404, NM(261), SITE(87073), t129405, uint32_t(2)); }); }) : add(({ const Value t129408 = K_57641; ({ const Value t129409[] = {({ const Value t129410 = get(K_57641, NM(62), SITE(87074)); ({ const Value t129411[] = {X_57642, z_57643}; invoke(t129410, NM(6), SITE(87075), t129411, uint32_t(2)); }); }), z_57643}; invoke(t129408, NM(261), SITE(87076), t129409, uint32_t(2)); }); }), Value(1.0))); Value q2_57650 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_57645))) & i32(3.0)));
(void)({ const Value t129412 = c2_57646; invoke(t129412, NM(54), SITE(87077), nullptr, uint32_t(0)); });
(void)({ const Value t129413 = TX(70); set(c2_57646, NM(130), t129413, SITE(87078)); t129413; });
(void)({ Value t129414 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f9217(t129414, Jmax(0.7, (0.035 * m3_57647)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641); });
(void)({ Value t129415 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f9217(t129415, Jmax(0.7, (0.035 * m3_57647)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641); });
(void)f9217(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_57647)), q2_57650, c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641);
(void)({ const Value t129416 = c2_57646; invoke(t129416, NM(61), SITE(87079), nullptr, uint32_t(0)); });
return undefined;
}
// leafpeepers 62324
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_58112 = c[0]; Value q2_58113 = c[1]; Value T4_58114 = c[2]; 
(void)({ const Value t130471[] = {K_58112, q2_58113, Value((-4.0)), TX(1915), Value(4.8), ({ Value t130472 = G.PAINT2_1747; element(t130472, Jmod(std::fabs(num(get(q2_58113, NM(78), SITE(87778)))), 7.0)); })}; call(G.lying_1748, undefined, t130471, uint32_t(6)); });
(void)({ const Value t130473[] = {K_58112, q2_58113, Value(0.4), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130473, uint32_t(4)); });
(void)({ const Value t130474[] = {K_58112, q2_58113, Value(2.0), made(SHAPE(2), {TX(940), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130474, uint32_t(5)); });
(void)({ const Value t130475[] = {K_58112, q2_58113, Value(3.4), made(SHAPE(1538), {Value((-1.0)), TX(606), Value(3.0)}), Value(2.0)}; call(G.one4_1743, undefined, t130475, uint32_t(5)); });
return undefined;
}
// snowshoes 62353
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value K_58127 = c[0]; Value q2_58128 = c[1]; Value T4_58129 = c[2]; 
(void)({ const Value t130521[] = {K_58127, q2_58128, Value(2.0), Value(6.0), made(SHAPE(1539), {TX(602), Value(3.0)})}; call(G.walkers_1757, undefined, t130521, uint32_t(5)); });
return undefined;
}
// flyfisher 62365
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_58140 = c[0]; Value q2_58141 = c[1]; Value T4_58142 = c[2]; 
Value P14_58143 = f89(K_58140, T4_58142, undefined); double u_58144 = std::sin((num(get(K_58140, NM(94), SITE(87839))) * 1.6)); Value l_58145 = Value(array());
(void)({ const Value t130550[] = {K_58140, P14_58143, Value((-7.0)), Value(7.0), get(q2_58141, NM(78), SITE(87840))}; call(G.creek_1746, undefined, t130550, uint32_t(5)); });
(void)({ const Value t130551[] = {K_58140, q2_58141, Value(0.0), made(SHAPE(1514), {TX(608), Value(1.0), Value(2.0), TX(291), TX(7060)})}; call(G.one4_1743, undefined, t130551, uint32_t(4)); });
(void)({ const Value t130552 = P14_58143; ({ const Value t130553[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_58144))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t130552, NM(205), SITE(87841), t130553, uint32_t(3)); }); });
{ double e_58146 = 0.0;
for (; (e_58146 <= 10.0); (e_58146 = (e_58146 + 1.0))) {
(void)({ const Value t130555 = l_58145; ({ const Value t130556[] = {listed({Value(((1.0 + (0.5 * u_58144)) + ((e_58146 * 0.55) * ((u_58144 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t130557 = (3.4 + ((0.7 * std::sin((e_58146 * 0.5))) * u_58144)); (t130557 - (e_58146 * 0.02)); }))})}; invoke(t130555, NM(5), SITE(87842), t130556, uint32_t(1)); }); });
} }
(void)({ const Value t130558 = P14_58143; ({ const Value t130559[] = {listed({l_58145}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t130558, NM(205), SITE(87843), t130559, uint32_t(3)); }); });
return undefined;
}
// species 63859
Value w9441(const Call& c) { (void)c;     Value r_58944 = c[0]; 
return (less(r_58944, Value(0.8), 0) ? listed({TX(1684), Value(0.5), Value(1.3)}) : (less(r_58944, Value(0.94), 0) ? listed({TX(1665), Value(0.6), Value(1.6)}) : listed({TX(6941), Value(2.4), Value(5.0)})));
}
// leopard 64855
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value K_59460 = c[0]; Value q2_59461 = c[1]; Value T4_59462 = c[2]; 
Value P14_59463 = ({ const Value t133312[] = {K_59460, q2_59461, T4_59462}; call(G.straight2_1836, undefined, t133312, uint32_t(3)); }); Value wood4_59464 = ({ const Value t133313 = T4_59462; ({ const Value t133314[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t133313, NM(134), SITE(89385), t133314, uint32_t(1)); }); });
(void)({ const Value t133315 = P14_59463; ({ const Value t133316[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_59464, Value(Jmax(2.4, (0.3 * num(get(P14_59463, NM(191), SITE(89386))))))}; invoke(t133315, NM(205), SITE(89387), t133316, uint32_t(3)); }); });
(void)({ Value t133317 = get(q2_59461, NM(81), SITE(89388)); Value t133318 = add(get(q2_59461, NM(74), SITE(89389)), Value(0.5)); Value t133319 = get(q2_59461, NM(78), SITE(89390)); f2458(K_59460, TX(61), t133317, t133318, Value(6.6), t133319, Value(function(w9575, "", 1, {T4_59462}, 2)), undefined, undefined); });
(void)({ const Value t133320 = K_59460; ({ const Value t133321[] = {TX(7180), Value((num(get(q2_59461, NM(81), SITE(89391))) - 1.2)), get(q2_59461, NM(74), SITE(89392)), made(SHAPE(1582), {Value((-1.0)), ({ const Value t133322 = P14_59463; ({ const Value t133323[] = {Value(2.45)}; invoke(t133322, NM(198), SITE(89393), t133323, uint32_t(1)); }); }), Value((num(get(K_59460, NM(94), SITE(89394))) * 0.7))})}; invoke(t133320, NM(914), SITE(89395), t133321, uint32_t(4)); }); });
return undefined;
}
// rocks2 65348
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value K_59809 = c[0]; Value P14_59810 = c[1]; Value mat5_59811 = c[2]; Value l_59812 = c[3]; Value s2_59813 = c[4]; Value t134372 = c[5]; if (t134372.undef()) t134372 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_59814 = t134372; 
for (Walk t134373(l_59812); t134373.next();) { const Value t134374 = listOf(t134373.now()); Value x_59815 = element(t134374, 0.0); Value y_59816 = element(t134374, 1.0); Value r_59817 = element(t134374, 2.0); Value t134375 = element(t134374, 3.0); if (t134375.undef()) t134375 = Value(0.8); Value k_59818 = t134375;
{
double n3_59819 = 11.0; Value g_59820 = Value(array());
{ double e_59821 = 0.0;
for (; (e_59821 < n3_59819); (e_59821 = (e_59821 + 1.0))) {
{
double a2_59822 = ({ double t134377 = (e_59821 / n3_59819); (t134377 * G.TAU34_1823); }); double q2_59823 = (num(r_59817) * (0.9 + (0.2 * num(({ const Value t134378[] = {s2_59813, Value(e_59821), Value(Jround(({ double t134379 = (num(x_59815) * 7.0); (t134379 + (num(y_59816) * 13.0)); })))}; call(G.hash_29, undefined, t134378, uint32_t(3)); })))));
(void)({ const Value t134380 = g_59820; ({ const Value t134381[] = {listed({add(x_59815, Value((std::cos(a2_59822) * q2_59823))), Value(Jmax((-0.2), num(add(y_59816, Value(((std::sin(a2_59822) * q2_59823) * num(k_59818)))))))})}; invoke(t134380, NM(5), SITE(90067), t134381, uint32_t(1)); }); });
}
} }
(void)({ const Value t134382 = P14_59810; ({ const Value t134383[] = {g_59820, ({ const Value t134384[] = {({ const Value t134385 = K_59809; ({ const Value t134386[] = {col_59814, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t134387[] = {s2_59813, Value(Jround(({ double t134388 = (num(x_59815) * 5.0); (t134388 + (num(r_59817) * 9.0)); })))}; call(G.hash_29, undefined, t134387, uint32_t(2)); }))))}; invoke(t134385, NM(189), SITE(90068), t134386, uint32_t(3)); }); })}; call(mat5_59811, undefined, t134384, uint32_t(1)); })}; invoke(t134382, NM(203), SITE(90069), t134383, uint32_t(2)); }); });
(void)({ const Value t134389 = P14_59810; ({ const Value t134390[] = {listed({listed({add(x_59815, Value((num(r_59817) * 0.15))), add(y_59816, Value(((num(r_59817) * 0.75) * num(k_59818))))}), listed({add(x_59815, Value((num(r_59817) * 0.7))), add(y_59816, Value(((num(r_59817) * 0.55) * num(k_59818))))}), listed({add(x_59815, Value((num(r_59817) * 0.95))), y_59816}), listed({add(x_59815, Value((num(r_59817) * 0.7))), Value(Jmax((-0.2), (num(y_59816) - ((num(r_59817) * 0.6) * num(k_59818)))))}), listed({add(x_59815, Value((num(r_59817) * 0.1))), Value(Jmax((-0.2), (num(y_59816) - ((num(r_59817) * 0.8) * num(k_59818)))))}), listed({add(x_59815, Value((num(r_59817) * 0.45))), y_59816})}), ({ const Value t134391 = K_59809; ({ const Value t134392[] = {G.BLACK8_1826, Value(0.15)}; invoke(t134391, NM(188), SITE(90070), t134392, uint32_t(2)); }); }), Value(false)}; invoke(t134389, NM(203), SITE(90071), t134390, uint32_t(3)); }); });
}
}
return undefined;
}
// deadpan 65955
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value K_60205 = c[0]; Value i_60206 = c[1]; Value T4_60207 = c[2]; 
if (!truthy(({ const Value t135676[] = {K_60205, i_60206, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t135676, uint32_t(4)); }))) {
return undefined;
}
const Value t135677 = K_60205; needObject(t135677); Value c2_60208 = get(t135677, NM(99), SITE(90978));
(void)({ const Value t135678 = c2_60208; invoke(t135678, NM(132), SITE(90979), nullptr, uint32_t(0)); });
(void)({ const Value t135679 = c2_60208; ({ const Value t135680[] = {get(T4_60207, NM(76), SITE(90980)), add(get(T4_60207, NM(33), SITE(90981)), Value(1.0)), Value((46.0 * num(get(T4_60207, NM(191), SITE(90982))))), Value(Jmax(3.0, (1.3 * num(get(T4_60207, NM(191), SITE(90983)))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t135679, NM(133), SITE(90984), t135680, uint32_t(7)); }); });
(void)({ const Value t135683 = ({ const Value t135681 = T4_60207; ({ const Value t135682[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t135681, NM(197), SITE(90985), t135682, uint32_t(1)); }); }); set(c2_60208, NM(49), t135683, SITE(90986)); t135683; });
(void)({ const Value t135684 = c2_60208; invoke(t135684, NM(134), SITE(90987), nullptr, uint32_t(0)); });
{ Box* e_60209 = box(Value(0.0));
for (bool t135685 = false;; t135685 = true) { if (t135685) { e_60209 = box(e_60209->v); (e_60209->v = Value((num(e_60209->v) + 1.0)));
 } if (!less(e_60209->v, Value(7.0), 0)) break;
{
Value P14_60210 = ({ const Value t135686[] = {K_60205, i_60206, T4_60207, Value(({ double t135689 = ((-38.0) + (num(e_60209->v) * 12.0)); (t135689 + (8.0 * num(({ const Value t135687 = T4_60207; ({ const Value t135688[] = {e_60209->v}; invoke(t135687, NM(97), SITE(90988), t135688, uint32_t(1)); }); })))); }))}; call(G.at5_1856, undefined, t135686, uint32_t(4)); }); double h4_60212 = ({ double t135691 = (3.0 + ({ double t135690 = (4.4 * num(f9706(1.0, i_60206, e_60209))); (t135690 * num(f9706(1.0, i_60206, e_60209))); })); (t135691 + (1.2 * num(f9706(2.0, i_60206, e_60209)))); }); double d_60213 = (less(f9706(3.0, i_60206, e_60209), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_60214 = ({ const Value t135692 = T4_60207; ({ const Value t135693[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t135692, NM(197), SITE(90989), t135693, uint32_t(1)); }); }); double lean5_60215 = ((num(f9706(4.0, i_60206, e_60209)) - 0.5) * 1.5); Value l_60216 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_60215 * 0.3) + (0.2 * d_60213))), Value((h4_60212 * 0.4))}), listed({Value(((lean5_60215 * 0.8) - (0.2 * d_60213))), Value((h4_60212 * 0.74))}), listed({Value(lean5_60215), Value(h4_60212)})})});
{ double b_60218 = 0.0; double nb_60219 = (2.0 + double(i32((num(f9706(5.0, i_60206, e_60209)) * 4.0)) | i32(0.0)));
for (; (b_60218 < nb_60219); (b_60218 = (b_60218 + 1.0))) {
{
double o_60220 = (truthy(double(i32(b_60218) & i32(1.0))) ? (-d_60213) : d_60213); double y02_60221 = (h4_60212 * ({ double t135695 = (0.34 + (0.13 * b_60218)); (t135695 + (0.08 * num(f9706((10.0 + b_60218), i_60206, e_60209)))); })); double x02_60222 = (lean5_60215 * Jpow((y02_60221 / h4_60212), 1.3)); double r12_60223 = ({ double t135696 = (0.9 + (1.5 * num(f9706((20.0 + b_60218), i_60206, e_60209)))); (t135696 * (1.0 - (0.1 * b_60218))); }); double up6_60224 = (h4_60212 * (0.1 + (0.24 * num(f9706((30.0 + b_60218), i_60206, e_60209)))));
(void)({ const Value t135697 = l_60216; ({ const Value t135698[] = {listed({listed({Value(x02_60222), Value(y02_60221)}), listed({Value((x02_60222 + ((o_60220 * r12_60223) * 0.55))), Value((y02_60221 + (up6_60224 * 0.35)))}), listed({Value((x02_60222 + (o_60220 * r12_60223))), Value((y02_60221 + up6_60224))})})}; invoke(t135697, NM(5), SITE(90990), t135698, uint32_t(1)); }); });
if (less(f9706((40.0 + b_60218), i_60206, e_60209), Value(0.6), 0)) {
(void)({ const Value t135699 = l_60216; ({ const Value t135700[] = {listed({listed({Value((x02_60222 + ((o_60220 * r12_60223) * 0.55))), Value((y02_60221 + (up6_60224 * 0.35)))}), listed({Value((x02_60222 + ((o_60220 * r12_60223) * 1.35))), Value((y02_60221 + (up6_60224 * 0.45)))})})}; invoke(t135699, NM(5), SITE(90991), t135700, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135701 = P14_60210; ({ const Value t135702[] = {listed({element(l_60216, 0.0)}), w_60214, Value(Jmax(1.6, ({ double t135703 = (0.2 + (0.16 * num(f9706(6.0, i_60206, e_60209)))); (t135703 * num(get(P14_60210, NM(191), SITE(90992)))); })))}; invoke(t135701, NM(205), SITE(90993), t135702, uint32_t(3)); }); });
(void)({ const Value t135704 = P14_60210; ({ const Value t135705[] = {({ const Value t135706 = l_60216; ({ const Value t135707[] = {Value(1.0)}; invoke(t135706, NM(187), SITE(90994), t135707, uint32_t(1)); }); }), w_60214, Value(Jmax(1.1, (0.15 * num(get(P14_60210, NM(191), SITE(90995))))))}; invoke(t135704, NM(205), SITE(90996), t135705, uint32_t(3)); }); });
if (less(f9706(7.0, i_60206, e_60209), Value(0.3), 0)) {
(void)({ const Value t135708 = P14_60210; ({ const Value t135709[] = {listed({listed({listed({Value((2.2 * d_60213)), Value(0.15)}), listed({Value((4.6 * d_60213)), Value(0.3)}), listed({Value((5.4 * d_60213)), Value(0.9)})})}), w_60214, Value(Jmax(1.2, (0.2 * num(get(P14_60210, NM(191), SITE(90997))))))}; invoke(t135708, NM(205), SITE(90998), t135709, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t135710 = T4_60207; ({ const Value t135711[] = {Value(3.0)}; invoke(t135710, NM(97), SITE(90999), t135711, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t135712[] = {K_60205, ({ const Value t135713[] = {K_60205, get(i_60206, NM(72), SITE(91000)), Value(0.0)}; call(G.day10_1819, undefined, t135713, uint32_t(3)); }), Value(function(w9707, "", 0, {K_60205, i_60206}, 2))}; call(G.show_1821, undefined, t135712, uint32_t(3)); });
}
return undefined;
}
// green 66069
Value w9717(const Call& c) { (void)c;     Value K_60297 = c[0]; 
return ({ const Value t135953 = ({ Value t135947; t135947 = ({ const Value t135948 = get(get(K_60297, NM(90), SITE(91141)), NM(62), SITE(91142)); const Value t135949 = get(t135948, NM(2807), SITE(91143)); if (t135949.none()) goto L135946; ({ const Value t135950[] = {Value(Jmod(num(({ Value t135952 = ({ const Value t135951 = get(get(K_60297, NM(90), SITE(91144)), NM(320), SITE(91145)); !t135951.none() ? t135951 : Value(0.0); }); add(t135952, Value((num(get(get(K_60297, NM(92), SITE(91146)), NM(93), SITE(91147))) / 24.0))); })), 365.0))}; call(t135949, t135948, t135950, uint32_t(1)); }); }); L135946: t135947; }); !t135953.none() ? t135953 : Value(0.5); });
}
// function 66590
Value w9752(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60409 = c.fn->held_()[0];  Value n3_60422 = c[0]; Value X_60423 = c[1]; Value z_60424 = c[2]; Value o_60425 = c[3]; 
return ({ const Value t136286[] = {K_60409, null, Value(function(w9753, "", 1, {X_60423, z_60424, n3_60422, o_60425}, 2))}; call(G.alive_1366, undefined, t136286, uint32_t(3)); });
}
// function 66864
Value w9788(const Call& c) { (void)c;   const Value K_60532 = c.fn->held_()[0]; const Value S37_60529 = c.fn->held_()[1]; const Value P14_60530 = c.fn->held_()[2]; const Value mat5_60531 = c.fn->held_()[3];   
(void)({ const Value t136581 = K_60532; ({ const Value t136582[] = {made(SHAPE(1614), {Value((num(get(S37_60529, NM(76), SITE(91538))) - 0.2)), get(S37_60529, NM(74), SITE(91539)), Value(double(i32(num(get(S37_60529, NM(78), SITE(91540)))) & i32(4095.0))), get(S37_60529, NM(97), SITE(91541))}), TX(677), made(SHAPE(1126), {Value(4.0), Value(4.4)})}; invoke(t136581, NM(1419), SITE(91542), t136582, uint32_t(3)); }); });
(void)f2521(S37_60529, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t136583 = P14_60530; ({ const Value t136584[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t136585[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_60531, undefined, t136585, uint32_t(1)); })}; invoke(t136583, NM(203), SITE(91543), t136584, uint32_t(2)); }); });
(void)({ const Value t136586 = P14_60530; ({ const Value t136587[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t136588 = K_60532; ({ const Value t136589[] = {({ const Value t136590 = K_60532; ({ const Value t136591[] = {get(get(K_60532, NM(190), SITE(91544)), NM(238), SITE(91545)), get(get(K_60532, NM(190), SITE(91546)), NM(38), SITE(91547)), Value(0.4)}; invoke(t136590, NM(189), SITE(91548), t136591, uint32_t(3)); }); })}; invoke(t136588, NM(188), SITE(91549), t136589, uint32_t(1)); }); }), Value(false)}; invoke(t136586, NM(204), SITE(91550), t136587, uint32_t(6)); }); });
(void)({ const Value t136592 = K_60532; ({ const Value t136593[] = {add(get(S37_60529, NM(76), SITE(91551)), Value(3.0)), Value((num(get(S37_60529, NM(74), SITE(91552))) - 0.4)), ({ Obj* t136594 = object(5); copyInto(t136594, ({ const Value t136595 = K_60532; ({ const Value t136596[] = {Value(double(i32(num(get(S37_60529, NM(78), SITE(91553)))) & i32(1023.0)))}; invoke(t136595, NM(323), SITE(91554), t136596, uint32_t(1)); }); })); t136594->put(NM(10), TX(915)); t136594->put(NM(85), Value((-1.0))); t136594->put(NM(115), Value(2.0)); t136594->put(NM(116), TX(1834)); Value{t136594}; })}; invoke(t136592, NM(96), SITE(91555), t136593, uint32_t(3)); }); });
return undefined;
}
// function 67197
Value w9829(const Call& c) { (void)c;   const Value K_60657 = c.fn->held_()[0]; const Value z_60660 = c.fn->held_()[1];  Value X_60664 = c[0]; 
return ({ const Value t137062 = get(K_60657, NM(62), SITE(91825)); ({ const Value t137063[] = {X_60664, Value((num(z_60660) - 0.8))}; invoke(t137062, NM(6), SITE(91826), t137063, uint32_t(2)); }); });
}
// market 68507
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K_61176 = c[0]; Value i_61177 = c[1]; Value T4_61178 = c[2]; 
const Value t138231 = T4_61178; needObject(t138231); Value r_61179 = get(t138231, NM(97), SITE(92514)); Value y_61180 = ({ const Value t138232 = K_61176; ({ const Value t138233[] = {({ const Value t138234[] = {K_61176}; call(G.level_1965, undefined, t138234, uint32_t(1)); }), get(i_61177, NM(74), SITE(92515))}; invoke(t138232, NM(261), SITE(92516), t138233, uint32_t(2)); }); }); const Value t138235 = K_61176; needObject(t138235); Value c2_61181 = get(t138235, NM(99), SITE(92517)); double n3_61182 = 9.0;
{ double j_61183 = 0.0;
for (; (j_61183 < n3_61182); (j_61183 = (j_61183 + 1.0))) {
{
double run9_61184 = ((j_61183 > 6.0) ? (Jmod((Jmod(({ double t138239 = ({ double t138237 = (num(get(K_61176, NM(94), SITE(92518))) * 1.4); (t138237 * (truthy(double(i32(j_61183) & i32(1.0))) ? 1.0 : (-1.0))); }); (t138239 + (70.0 * num(({ const Value t138238[] = {Value(j_61183)}; call(r_61179, undefined, t138238, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_61185 = ((j_61183 > 6.0) ? run9_61184 : ({ double t138241 = ((j_61183 - 3.0) * 8.4); (t138241 + (3.0 * num(({ const Value t138240[] = {Value(j_61183)}; call(r_61179, undefined, t138240, uint32_t(1)); })))); })); double z_61186 = ({ Value t138243 = ({ Value t138242 = get(i_61177, NM(74), SITE(92519)); add(t138242, Value((truthy(double(i32(j_61183) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t138243) - ((j_61183 > 6.0) ? 14.0 : 0.0)); }); double m3_61187 = ({ Value t138244 = get(K_61176, NM(154), SITE(92520)); (num(t138244) / num(add(Value(z_61186), get(K_61176, NM(249), SITE(92521))))); }); Value P14_61188 = ({ const Value t138245[] = {K_61176, ({ const Value t138246 = K_61176; ({ const Value t138247[] = {add(get(i_61177, NM(81), SITE(92522)), Value(a2_61185)), Value(z_61186)}; invoke(t138246, NM(260), SITE(92523), t138247, uint32_t(2)); }); }), ({ Value t138252 = ({ const Value t138248 = K_61176; ({ const Value t138249[] = {({ const Value t138250[] = {K_61176}; call(G.level_1965, undefined, t138250, uint32_t(1)); }), Value(z_61186)}; invoke(t138248, NM(261), SITE(92524), t138249, uint32_t(2)); }); }); add(t138252, Value(((0.7 * std::sin(({ double t138251 = (num(get(K_61176, NM(94), SITE(92525))) * 0.9); (t138251 + j_61183); }))) * 0.5))); }), Value(m3_61187), get(T4_61178, NM(195), SITE(92526)), Value((less(({ const Value t138253[] = {Value((20.0 + j_61183))}; call(r_61179, undefined, t138253, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t138245, uint32_t(6)); }); bool big3_61189 = (less(({ const Value t138254[] = {Value((30.0 + j_61183))}; call(r_61179, undefined, t138254, uint32_t(1)); }), Value(0.42), 0) && (j_61183 < 7.0));
(void)({ const double t138255 = 0.9; set(c2_61181, NM(135), Value(t138255), SITE(92527)); t138255; });
(void)({ const Value t138256[] = {K_61176, ({ const Value t138257 = P14_61188; ({ const Value t138258[] = {Value(0.0)}; invoke(t138257, NM(76), SITE(92528), t138258, uint32_t(1)); }); }), ({ const Value t138259 = P14_61188; ({ const Value t138260[] = {Value(0.0)}; invoke(t138259, NM(198), SITE(92529), t138260, uint32_t(1)); }); }), Value(((big3_61189 ? 11.0 : 6.0) * m3_61187)), Value((0.5 * m3_61187))}; call(G.mirrorOf_1963, undefined, t138256, uint32_t(5)); });
if (big3_61189) {
{
(void)({ const Value t138261 = P14_61188; ({ const Value t138262[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t138263 = T4_61178; ({ const Value t138264[] = {({ Value t138266 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t138266, double(i32((num(({ const Value t138265[] = {Value((40.0 + j_61183))}; call(r_61179, undefined, t138265, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t138263, NM(197), SITE(92530), t138264, uint32_t(1)); }); })}; invoke(t138261, NM(456), SITE(92531), t138262, uint32_t(2)); }); });
(void)({ const Value t138267 = P14_61188; ({ const Value t138268[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t138269 = T4_61178; ({ const Value t138270[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t138269, NM(197), SITE(92532), t138270, uint32_t(1)); }); })}; invoke(t138267, NM(204), SITE(92533), t138268, uint32_t(5)); }); });
(void)({ const Value t138271 = P14_61188; ({ const Value t138272[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t138273 = T4_61178; ({ const Value t138274[] = {({ Value t138276 = G.TIN2_1954; element(t138276, double(i32((num(({ const Value t138275[] = {Value((50.0 + j_61183))}; call(r_61179, undefined, t138275, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t138273, NM(197), SITE(92534), t138274, uint32_t(1)); }); })}; invoke(t138271, NM(203), SITE(92535), t138272, uint32_t(2)); }); });
(void)({ const Value t138277 = P14_61188; ({ const Value t138278[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t138279[] = {K_61176, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138279, uint32_t(3)); })}; invoke(t138277, NM(204), SITE(92536), t138278, uint32_t(5)); }); });
(void)({ const Value t138280 = P14_61188; ({ const Value t138281[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t138282 = T4_61178; ({ const Value t138283[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t138282, NM(197), SITE(92537), t138283, uint32_t(1)); }); }), Value(1.0)}; invoke(t138280, NM(205), SITE(92538), t138281, uint32_t(3)); }); });
{ double e_61190 = 0.0;
for (; (e_61190 < 3.0); (e_61190 = (e_61190 + 1.0))) {
(void)({ const Value t138285 = P14_61188; ({ const Value t138286[] = {Value((3.6 + ((e_61190 - 1.0) * 0.5))), Value((6.4 - (e_61190 * 0.7))), Value(0.42), ({ const Value t138287 = T4_61178; ({ const Value t138288[] = {({ Value t138290 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t138290, Jmod(({ double t138289 = j_61183; (t138289 + e_61190); }), 3.0)); })}; invoke(t138287, NM(197), SITE(92539), t138288, uint32_t(1)); }); })}; invoke(t138285, NM(207), SITE(92540), t138286, uint32_t(4)); }); });
} }
if (less(get(T4_61178, NM(191), SITE(92541)), Value(1.4), 1)) {
{
(void)({ const Value t138291 = P14_61188; ({ const Value t138292[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t138293 = K_61176; ({ const Value t138294[] = {G.WHITE12_1906, Value(0.7)}; invoke(t138293, NM(188), SITE(92542), t138294, uint32_t(2)); }); })}; invoke(t138291, NM(456), SITE(92543), t138292, uint32_t(3)); }); });
(void)({ const Value t138297 = ({ const Value t138295 = T4_61178; ({ const Value t138296[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t138295, NM(197), SITE(92544), t138296, uint32_t(1)); }); }); set(c2_61181, NM(49), t138297, SITE(92545)); t138297; });
(void)({ const Value t138298 = P14_61188; ({ const Value t138299[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_61181, NM(49), SITE(92546))}; invoke(t138298, NM(207), SITE(92547), t138299, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t138300[] = {K_61176, P14_61188, Value(0.0), Value(6.4), ({ const Value t138301 = T4_61178; ({ const Value t138302[] = {({ Value t138304 = G.TEAK_1955; element(t138304, double(i32((num(({ const Value t138303[] = {Value((40.0 + j_61183))}; call(r_61179, undefined, t138303, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t138301, NM(197), SITE(92548), t138302, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138300, uint32_t(5)); });
}
if ((m3_61187 > 1.8)) {
{
{ double e_61193 = 0.0;
for (; (e_61193 < 6.0); (e_61193 = (e_61193 + 1.0))) {
(void)({ const Value t138306 = P14_61188; ({ const Value t138307[] = {Value(((big3_61189 ? 1.3 : (-1.6)) + (e_61193 * 0.42))), Value(((big3_61189 ? 1.35 : 0.62) + (double(i32(e_61193) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t138308 = T4_61178; ({ const Value t138309[] = {({ Value t138311 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t138311, Jmod(({ double t138310 = j_61183; (t138310 + double(i32(e_61193) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t138308, NM(197), SITE(92549), t138309, uint32_t(1)); }); }), Value(false)}; invoke(t138306, NM(207), SITE(92550), t138307, uint32_t(5)); }); });
} }
Value px3_61191 = ({ const Value t138312 = P14_61188; ({ const Value t138313[] = {Value((big3_61189 ? 2.2 : 1.7))}; invoke(t138312, NM(76), SITE(92551), t138313, uint32_t(1)); }); }); Value Q_61192 = ({ const Value t138314[] = {K_61176, px3_61191, ({ const Value t138315 = P14_61188; ({ const Value t138316[] = {Value((big3_61189 ? 1.2 : 0.5))}; invoke(t138315, NM(198), SITE(92552), t138316, uint32_t(1)); }); }), Value(m3_61187), get(T4_61178, NM(195), SITE(92553)), get(P14_61188, NM(85), SITE(92554))}; call(G.pen4_1916, undefined, t138314, uint32_t(6)); });
(void)({ const Value t138317 = Q_61192; ({ const Value t138318[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t138319 = T4_61178; ({ const Value t138320[] = {({ Value t138321 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t138321, Jmod(j_61183, 3.0)); })}; invoke(t138319, NM(197), SITE(92555), t138320, uint32_t(1)); }); })}; invoke(t138317, NM(203), SITE(92556), t138318, uint32_t(2)); }); });
(void)({ const Value t138322 = Q_61192; ({ const Value t138323[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t138324 = T4_61178; ({ const Value t138325[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t138324, NM(197), SITE(92557), t138325, uint32_t(1)); }); })}; invoke(t138322, NM(207), SITE(92558), t138323, uint32_t(4)); }); });
(void)({ const Value t138326[] = {K_61176, px3_61191, ({ const Value t138327 = P14_61188; ({ const Value t138328[] = {Value((big3_61189 ? 1.2 : 0.5))}; invoke(t138327, NM(198), SITE(92559), t138328, uint32_t(1)); }); }), Value(m3_61187), Value(1.1), Value(0.3), Value(z_61186)}; call(G.cone4_1957, undefined, t138326, uint32_t(7)); });
if (!big3_61189) {
(void)({ const Value t138329 = P14_61188; ({ const Value t138330[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t138331 = (num(get(K_61176, NM(94), SITE(92560))) * 2.0); (t138331 + j_61183); })))))})})}), get(T4_61178, NM(195), SITE(92561)), Value(1.0)}; invoke(t138329, NM(205), SITE(92562), t138330, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_61176, NM(190), SITE(92563)), NM(179), SITE(92564)), Value(0.01), 1)) {
(void)({ const Value t138332[] = {K_61176, P14_61188, listed({listed({Value((big3_61189 ? 1.2 : (-2.4))), Value((big3_61189 ? 2.6 : 1.0))})}), (truthy(Jmod(j_61183, 3.0)) ? G.KEROSENE_1953 : get(G.NEON3_1911, NM(25), SITE(92565))), Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t138332, uint32_t(6)); });
}
}
} }
(void)({ y_61180; undefined; });
return undefined;
}
// washing 69281
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K_61763 = c[0]; Value q2_61764 = c[1]; Value T4_61765 = c[2]; 
Value P14_61766 = ({ const Value t140050[] = {K_61763, get(T4_61765, NM(0), SITE(93725)), get(T4_61765, NM(33), SITE(93726)), get(T4_61765, NM(191), SITE(93727)), get(T4_61765, NM(196), SITE(93728))}; call(G.pen4_1916, undefined, t140050, uint32_t(5)); });
(void)({ const double t140051 = 0.9; set(get(K_61763, NM(99), SITE(93729)), NM(135), Value(t140051), SITE(93730)); t140051; });
(void)({ const Value t140052[] = {K_61763, P14_61766, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t140053 = T4_61765; ({ const Value t140054[] = {Value(1.0)}; invoke(t140053, NM(97), SITE(93731), t140054, uint32_t(1)); }); }))))), Value(1.9), get(q2_61764, NM(78), SITE(93732)), get(T4_61765, NM(134), SITE(93733))}; call(G.washing_1961, undefined, t140052, uint32_t(7)); });
if (less(({ const Value t140055 = T4_61765; ({ const Value t140056[] = {Value(2.0)}; invoke(t140055, NM(97), SITE(93734), t140056, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140057 = K_61763; ({ const Value t140058[] = {Value((num(get(q2_61764, NM(81), SITE(93735))) - 3.8)), get(q2_61764, NM(74), SITE(93736)), ({ Obj* t140059 = object(3); copyInto(t140059, ({ const Value t140060 = K_61763; ({ const Value t140061[] = {get(q2_61764, NM(78), SITE(93737))}; invoke(t140060, NM(323), SITE(93738), t140061, uint32_t(1)); }); })); t140059->put(NM(84), TX(608)); t140059->put(NM(85), Value(1.0)); Value{t140059}; })}; invoke(t140057, NM(96), SITE(93739), t140058, uint32_t(3)); }); });
}
return undefined;
}
// r 69731
Value f9994(Value n3_61938, Value i_61928) { Globals& G = *now_; 
return ({ const Value t140564[] = {get(i_61928, NM(72), SITE(94121)), n3_61938}; call(G.hash_29, undefined, t140564, uint32_t(2)); });
}
Value w9994(const Call& c) { (void)c; const Value i_61928 = c.fn->held_()[0]; return Value(f9994(c[0], i_61928)); }
// function 71496
Value w10107(const Call& c) { (void)c;     Value e_62806 = c[0]; 
return listed({listed({Value((0.5 + (num(e_62806) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_62806) * 0.12))), Value(2.1)})});
}
// function 72352
Value w10167(const Call& c) { (void)c;   const Value K_63182 = c.fn->held_()[0]; const Value i_63183 = c.fn->held_()[1];  Value X_63194 = c[0]; 
return ({ const Value t144066 = get(K_63182, NM(62), SITE(96175)); ({ const Value t144067[] = {X_63194, get(i_63183, NM(74), SITE(96176))}; invoke(t144066, NM(6), SITE(96177), t144067, uint32_t(2)); }); });
}
// granaries 72508
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K_63317 = c[0]; Value i_63318 = c[1]; Value T4_63319 = c[2]; 
const Value t144446 = T4_63319; needObject(t144446); Value r_63320 = get(t144446, NM(97), SITE(96364)); Value P14_63321 = ({ const Value t144447[] = {K_63317, T4_63319, ({ const Value t144448[] = {T4_63319}; call(G.flip_2027, undefined, t144448, uint32_t(1)); })}; call(G.P02_2024, undefined, t144447, uint32_t(3)); }); Value hat3_63322 = ({ const Value t144449 = T4_63319; ({ const Value t144450[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t144449, NM(197), SITE(96365), t144450, uint32_t(1)); }); });
{ Box* e_63323 = box(Value(0.0));
for (bool t144451 = false;; t144451 = true) { if (t144451) { e_63323 = box(e_63323->v); (e_63323->v = Value((num(e_63323->v) + 1.0)));
 } if (!less(e_63323->v, Value(4.0), 0)) break;
{
Value Q_63324 = ({ const Value t144452[] = {K_63317, ({ const Value t144453 = P14_63321; ({ const Value t144454[] = {Value(((-26.0) + (num(e_63323->v) * 17.0)))}; invoke(t144453, NM(76), SITE(96366), t144454, uint32_t(1)); }); }), ({ const Value t144455 = P14_63321; ({ const Value t144456[] = {Value(0.0)}; invoke(t144455, NM(198), SITE(96367), t144456, uint32_t(1)); }); }), get(T4_63319, NM(191), SITE(96368)), get(T4_63319, NM(195), SITE(96369))}; call(G.pen4_1916, undefined, t144452, uint32_t(5)); });
(void)({ Value t144461 = get(T4_63319, NM(197), SITE(96370)); Value t144462 = Value(function(w10182, "", 1, {r_63320, Value(reinterpret_cast<uint64_t>(e_63323), 0)}, 2)); double t144463 = (7.0 + (2.0 * num(({ const Value t144457[] = {e_63323->v}; call(r_63320, undefined, t144457, uint32_t(1)); })))); Value t144464 = add(Value(3.0), ({ const Value t144458[] = {add(e_63323->v, Value(5.0))}; call(r_63320, undefined, t144458, uint32_t(1)); })); f2703(K_63317, Q_63324, t144461, t144462, Value(t144463), t144464, ({ Value t144460 = G.MUD_2041; element(t144460, double(i32((num(({ const Value t144459[] = {add(e_63323->v, Value(10.0))}; call(r_63320, undefined, t144459, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_63326 = 0.0;
for (; (e_63326 < 8.0); (e_63326 = (e_63326 + 1.0))) {
{
double a2_63327 = ({ double t144467 = ((-30.0) + (e_63326 * 8.4)); (t144467 + (2.0 * num(({ const Value t144466[] = {Value((e_63326 + 20.0))}; call(r_63320, undefined, t144466, uint32_t(1)); })))); }); double h4_63328 = (2.6 + (1.4 * num(({ const Value t144468[] = {Value((e_63326 + 30.0))}; call(r_63320, undefined, t144468, uint32_t(1)); })))); double w_63329 = (1.3 + (0.3 * num(({ const Value t144469[] = {Value((e_63326 + 40.0))}; call(r_63320, undefined, t144469, uint32_t(1)); }))));
(void)({ const Value t144470 = P14_63321; ({ const Value t144471[] = {listed({listed({listed({Value((a2_63327 - (w_63329 * 0.7))), Value(0.0)}), listed({Value((a2_63327 - (w_63329 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_63327 + (w_63329 * 0.7))), Value(0.0)}), listed({Value((a2_63327 + (w_63329 * 0.7))), Value(0.5)})})}), ({ const Value t144472 = T4_63319; ({ const Value t144473[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t144472, NM(197), SITE(96371), t144473, uint32_t(1)); }); }), Value(1.6)}; invoke(t144470, NM(205), SITE(96372), t144471, uint32_t(3)); }); });
(void)({ const Value t144474 = P14_63321; ({ const Value t144475[] = {listed({listed({Value((a2_63327 - w_63329)), Value(0.4)}), listed({Value((a2_63327 - (w_63329 * 1.15))), Value((h4_63328 * 0.7)), Value((a2_63327 - (w_63329 * 0.8))), Value(h4_63328)}), listed({Value((a2_63327 + (w_63329 * 0.8))), Value(h4_63328)}), listed({Value((a2_63327 + (w_63329 * 1.15))), Value((h4_63328 * 0.7)), Value((a2_63327 + w_63329)), Value(0.4)})}), ({ const Value t144476 = T4_63319; ({ const Value t144477[] = {({ Value t144479 = G.MUD_2041; element(t144479, double(i32((num(({ const Value t144478[] = {Value((e_63326 + 50.0))}; call(r_63320, undefined, t144478, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t144476, NM(197), SITE(96373), t144477, uint32_t(1)); }); })}; invoke(t144474, NM(456), SITE(96374), t144475, uint32_t(2)); }); });
(void)({ const Value t144480 = P14_63321; ({ const Value t144481[] = {listed({listed({Value((a2_63327 - (w_63329 * 1.3))), Value((h4_63328 - 0.3))}), listed({Value(a2_63327), Value((h4_63328 + 2.1))}), listed({Value((a2_63327 + (w_63329 * 1.3))), Value((h4_63328 - 0.3))})}), hat3_63322}; invoke(t144480, NM(203), SITE(96375), t144481, uint32_t(2)); }); });
(void)({ const Value t144482 = P14_63321; ({ const Value t144483[] = {Value((a2_63327 - 0.25)), Value((h4_63328 * 0.6)), Value(0.5), Value(0.5), ({ const Value t144484[] = {K_63317, Value(0.5)}; call(G.shade6_2026, undefined, t144484, uint32_t(2)); })}; invoke(t144482, NM(204), SITE(96376), t144483, uint32_t(5)); }); });
}
} }
(void)({ Value t144486 = ({ Value t144485 = get(i_63318, NM(81), SITE(96377)); add(t144485, Value((num(get(P14_63321, NM(85), SITE(96378))) * 36.0))); }); Value t144487 = add(get(i_63318, NM(74), SITE(96379)), Value(1.0)); double t144488 = double(i32(num(get(i_63318, NM(72), SITE(96380)))) & i32(7.0)); f2458(K_63317, TX(61), t144486, t144487, Value(8.0), Value(t144488), get(T4_63319, NM(197), SITE(96381)), undefined, undefined); });
(void)({ const Value t144489[] = {K_63317, ({ const Value t144490[] = {K_63317, get(i_63318, NM(72), SITE(96382))}; call(G.day10_1819, undefined, t144490, uint32_t(2)); }), Value(function(w10183, "", 0, {K_63317, i_63318}, 2))}; call(G.show_1821, undefined, t144489, uint32_t(3)); });
return undefined;
}
// function 73036
Value w10241(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63705 = c.fn->held_()[0]; const Value wet6_63706 = c.fn->held_()[1]; const Value most_63707 = c.fn->held_()[2];  Value d_63708 = c[0]; 
return ({ const Value t145610[] = {dry6_63705, wet6_63706, Value((num(({ const Value t145611[] = {d_63708}; call(G.green2_2058, undefined, t145611, uint32_t(1)); })) * num(most_63707)))}; call(G.rgb3_2059, undefined, t145610, uint32_t(3)); });
}
// species 73271
Value w10270(const Call& c) { (void)c;     Value r_63825 = c[0]; 
return (less(r_63825, Value(0.22), 0) ? listed({TX(1829), Value(5.0), Value(11.0)}) : (less(r_63825, Value(0.4), 0) ? listed({TX(1894), Value(2.0), Value(4.6)}) : (less(r_63825, Value(0.92), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(1665), Value(0.7), Value(1.6)}))));
}
// species 73895
Value w10290(const Call& c) { (void)c;     Value r_63845 = c[0]; Value d_63846 = c[1]; 
return (less(r_63845, Value(0.34), 0) ? listed({TX(7352), Value(9.0), Value(17.0)}) : (less(r_63845, Value(0.56), 0) ? listed({TX(61), Value(6.0), Value(11.0)}) : (less(r_63845, Value(0.72), 0) ? listed({TX(1894), Value(2.4), Value(5.0)}) : (less(r_63845, Value((0.92 - (num(d_63846) * 0.02))), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(7214), Value(1.6), Value(3.4)})))));
}
// function 74348
Value w10305(const Call& c) { (void)c;     Value p_63869 = c[0]; 
return ({ const Value t145760 = Value((num(p_63869) * 15.7)); ({ const Value t145761[] = {Value(2.0)}; invoke(t145760, NM(145), SITE(97169), t145761, uint32_t(1)); }); });
}
// function 75898
Value w10460(const Call& c) { (void)c;     Value c2_64396 = c[0]; Value a2_64397 = c[1]; Value b_64398 = c[2]; Value y_64399 = c[3]; 
(void)({ const Value t146919 = c2_64396; ({ const Value t146920[] = {Value((num(a2_64397) - 0.3)), add(y_64399, Value(0.14))}; invoke(t146919, NM(139), SITE(97798), t146920, uint32_t(2)); }); });
(void)({ const Value t146921 = c2_64396; ({ const Value t146922[] = {Value((num(add(a2_64397, b_64398)) / 2.0)), add(y_64399, Value(0.3)), add(b_64398, Value(0.5)), add(y_64399, Value(0.22))}; invoke(t146921, NM(322), SITE(97799), t146922, uint32_t(4)); }); });
(void)({ const Value t146923 = c2_64396; ({ const Value t146924[] = {Value((num(add(a2_64397, b_64398)) / 2.0)), add(y_64399, Value(0.1)), Value((num(a2_64397) - 0.3)), add(y_64399, Value(0.14))}; invoke(t146923, NM(322), SITE(97800), t146924, uint32_t(4)); }); });
return Value(true);
}
// conchbar 77080
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value K_65004 = c[0]; Value i_65005 = c[1]; Value T4_65006 = c[2]; 
Value P14_65007 = ({ const Value t148968[] = {K_65004, i_65005, T4_65006}; call(G.begin_2153, undefined, t148968, uint32_t(3)); }); Value mat5_65008 = ({ const Value t148969[] = {K_65004}; call(G.near6_1913, undefined, t148969, uint32_t(1)); }); const Value t148970 = T4_65006; needObject(t148970); Value r_65009 = get(t148970, NM(97), SITE(99006)); const Value t148971 = K_65004; needObject(t148971); Value L2_65010 = get(t148971, NM(190), SITE(99007)); Value col_65011 = ({ Value t148973 = G.NEON3_1911; element(t148973, ({ Value t148972 = G.TUBES_2148; element(t148972, Jmod(num(get(i_65005, NM(72), SITE(99008))), 7.0)); })); });
(void)({ const Value t148974 = P14_65007; ({ const Value t148975[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t148976[] = {({ Value t148977 = G.CONCH_2152; element(t148977, Jmod(num(get(i_65005, NM(72), SITE(99009))), 6.0)); })}; call(mat5_65008, undefined, t148976, uint32_t(1)); })}; invoke(t148974, NM(204), SITE(99010), t148975, uint32_t(5)); }); });
(void)({ const Value t148978 = P14_65007; ({ const Value t148979[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t148980[] = {element(G.TIN3_2151, 0.0)}; call(mat5_65008, undefined, t148980, uint32_t(1)); })}; invoke(t148978, NM(203), SITE(99011), t148979, uint32_t(2)); }); });
(void)({ const Value t148981 = P14_65007; ({ const Value t148982[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t148983 = K_65004; ({ const Value t148984[] = {({ const Value t148985 = K_65004; ({ const Value t148986[] = {({ const Value t148987 = L2_65010; ({ const Value t148988[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t148987, NM(229), SITE(99012), t148988, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L2_65010, NM(179), SITE(99013)))))}; invoke(t148985, NM(189), SITE(99014), t148986, uint32_t(3)); }); })}; invoke(t148983, NM(188), SITE(99015), t148984, uint32_t(1)); }); })}; invoke(t148981, NM(204), SITE(99016), t148982, uint32_t(5)); }); });
(void)({ const Value t148989 = P14_65007; ({ const Value t148990[] = {({ const Value t148991 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t148992[] = {Value(function(w10533, "", 1, {}, 2))}; invoke(t148991, NM(41), SITE(99017), t148992, uint32_t(1)); }); }), ({ const Value t148993[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t148993, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_65007, NM(191), SITE(99018))))))}; invoke(t148989, NM(205), SITE(99019), t148990, uint32_t(3)); }); });
(void)({ const Value t148994 = P14_65007; ({ const Value t148995[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t148996[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t148996, uint32_t(1)); })}; invoke(t148994, NM(204), SITE(99020), t148995, uint32_t(5)); }); });
(void)({ const Value t148997 = P14_65007; ({ const Value t148998[] = {({ Arr* t148999 = array(2); t148999->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t148999, ({ const Value t149000 = global(NM(126), SITE(99021)); ({ const Value t149001[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w10534, "", 2, {}, 2))}; invoke(t149000, NM(127), SITE(99022), t149001, uint32_t(2)); }); })); Value{t148999}; }), ({ const Value t149002[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t149002, uint32_t(1)); }), Value(0.9)}; invoke(t148997, NM(205), SITE(99023), t148998, uint32_t(3)); }); });
{ double e_65015 = 0.0;
for (; (e_65015 < 4.0); (e_65015 = (e_65015 + 1.0))) {
(void)({ const Value t149004 = P14_65007; ({ const Value t149005[] = {Value(((-8.0) + (e_65015 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t149006[] = {K_65004, ({ const Value t149007[] = {Value(e_65015)}; call(r_65009, undefined, t149007, uint32_t(1)); })}; call(G.pane3_1915, undefined, t149006, uint32_t(2)); })}; invoke(t149004, NM(204), SITE(99024), t149005, uint32_t(5)); }); });
} }
(void)({ const Value t149008 = P14_65007; ({ const Value t149009[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t149010[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_65008, undefined, t149010, uint32_t(1)); })}; invoke(t149008, NM(204), SITE(99025), t149009, uint32_t(5)); }); });
(void)({ const Value t149011[] = {K_65004, P14_65007, ({ Value t149012 = listed({TX(7504), TX(7505), TX(7506)}); element(t149012, Jmod(num(get(i_65005, NM(72), SITE(99026))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_65011}; call(G.neonText2_1919, undefined, t149011, uint32_t(7)); });
(void)({ const Value t149013[] = {K_65004, P14_65007, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_1911, NM(864), SITE(99027)), Value(1.2)}; call(G.tube4_1918, undefined, t149013, uint32_t(5)); });
{ double e_65016 = 0.0;
for (; (e_65016 < 5.0); (e_65016 = (e_65016 + 1.0))) {
if (less(({ const Value t149015[] = {Value((20.0 + e_65016))}; call(r_65009, undefined, t149015, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t149016 = K_65004; ({ const Value t149017[] = {Value(({ double t149018 = (num(get(i_65005, NM(81), SITE(99028))) - 7.0); (t149018 + (e_65016 * 3.2)); })), Value((num(get(i_65005, NM(74), SITE(99029))) - 1.4)), ({ Obj* t149019 = object(4); copyInto(t149019, ({ const Value t149020 = K_65004; ({ const Value t149021[] = {Value(({ double t149022 = Jmod(num(get(i_65005, NM(72), SITE(99030))), 90.0); (t149022 + e_65016); }))}; invoke(t149020, NM(323), SITE(99031), t149021, uint32_t(1)); }); })); t149019->put(NM(84), (truthy(double(i32(e_65016) & i32(1.0))) ? TX(847) : TX(48))); t149019->put(NM(10), TX(606)); t149019->put(NM(85), Value((less(({ const Value t149023[] = {Value((30.0 + e_65016))}; call(r_65009, undefined, t149023, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t149019}; })}; invoke(t149016, NM(96), SITE(99032), t149017, uint32_t(3)); }); });
}
} }
(void)({ const Value t149024[] = {K_65004, P14_65007, ({ const Value t149025 = global(NM(126), SITE(99033)); ({ const Value t149026[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10535, "", 2, {}, 2))}; invoke(t149025, NM(127), SITE(99034), t149026, uint32_t(2)); }); }), G.WARM14_2143, Value(1.0), Value(0.6)}; call(G.lampRow_1966, undefined, t149024, uint32_t(6)); });
{ double e_65019 = 0.0;
for (; (e_65019 < 3.0); (e_65019 = (e_65019 + 1.0))) {
(void)({ const Value t149028[] = {K_65004, made(SHAPE(415), {TX(1271), ({ Value t149029 = add(get(i_65005, NM(81), SITE(99035)), Value(12.4)); add(t149029, Value((e_65019 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t149031 = G.COATS4_2158; element(t149031, Jmod(num(({ Value t149030 = get(i_65005, NM(72), SITE(99036)); add(t149030, Value(e_65019)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65005, NM(74), SITE(99037))) - 3.0)), Value(function(w10536, "", 1, {K_65004, i_65005}, 2))}; call(G.park_2157, undefined, t149028, uint32_t(4)); });
} }
return undefined;
}
// heron 77472
Value w10573(const Call& c) { (void)c;     Value K_65300 = c[0]; Value q2_65301 = c[1]; Value T4_65302 = c[2]; 
(void)({ const Value t149766 = K_65300; ({ const Value t149767[] = {TX(7529), get(q2_65301, NM(81), SITE(99545)), get(q2_65301, NM(74), SITE(99546)), made(SHAPE(1474), {Value((less(({ const Value t149768 = T4_65302; ({ const Value t149769[] = {Value(1.0)}; invoke(t149768, NM(97), SITE(99547), t149769, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149770 = T4_65302; ({ const Value t149771[] = {Value(2.0)}; invoke(t149770, NM(97), SITE(99548), t149771, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7530) : TX(7531))})}; invoke(t149766, NM(914), SITE(99549), t149767, uint32_t(4)); }); });
return undefined;
}
// caneman 77544
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65358 = c[0]; Value q2_65359 = c[1]; Value T4_65360 = c[2]; 
(void)({ const Value t149951 = K_65358; ({ const Value t149952[] = {get(q2_65359, NM(81), SITE(99667)), get(q2_65359, NM(74), SITE(99668)), ({ Obj* t149953 = object(5); copyInto(t149953, ({ const Value t149954 = K_65358; ({ const Value t149955[] = {get(q2_65359, NM(78), SITE(99669))}; invoke(t149954, NM(323), SITE(99670), t149955, uint32_t(1)); }); })); t149953->put(NM(84), TX(847)); t149953->put(NM(512), TX(235)); t149953->put(NM(115), Value(2.0)); t149953->put(NM(116), TX(7234)); Value{t149953}; })}; invoke(t149951, NM(96), SITE(99671), t149952, uint32_t(3)); }); });
Value P14_65361 = ({ const Value t149956[] = {K_65358, T4_65360}; call(G.small5_2154, undefined, t149956, uint32_t(2)); });
(void)({ const Value t149957 = P14_65361; ({ const Value t149958[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_65360, NM(196), SITE(99672)), Value(0.9)}; invoke(t149957, NM(205), SITE(99673), t149958, uint32_t(3)); }); });
(void)({ const Value t149959 = P14_65361; ({ const Value t149960[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t149961 = T4_65360; ({ const Value t149962[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t149961, NM(134), SITE(99674), t149962, uint32_t(1)); }); })}; invoke(t149959, NM(204), SITE(99675), t149960, uint32_t(5)); }); });
return undefined;
}
// swamp 78208
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value X_65681 = c[0]; Value z_65682 = c[1]; Value base9_65683 = c[2]; Value k_65684 = c[3]; Value sd_65685 = c[4]; 
double up6_65686 = Jmax(0.0, (num(base9_65683) - 5.5)); Value q2_65687 = ({ const Value t150793[] = {sd_65685, add(Value(1440.0), k_65684), Value((num(X_65681) / ((num(z_65682) * 0.3) + 60.0)))}; call(G.noise_30, undefined, t150793, uint32_t(3)); });
return Value((less(z_65682, Value(57.0), 0) ? ((G.SWAMP_2238 + up6_65686) + 0.65) : ((less(z_65682, Value(70.0), 0) && less(({ const Value t150797[] = {sd_65685, X_65681}; call(G.slough_2242, undefined, t150797, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2238 + up6_65686) - 0.5) : ({ double t150796 = (({ double t150795 = G.SWAMP_2238; (t150795 + (up6_65686 * num(({ const Value t150794[] = {z_65682, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t150794, uint32_t(3)); })))); }) + 0.74); (t150796 + (0.4 * num(q2_65687))); }))));
}
// function 79171
Value w10689(const Call& c) { (void)c;     Value x_66009 = c[0]; 
return listed({listed({x_66009, Value(1.6)}), listed({x_66009, Value(4.6)})});
}
// morningriders 80151
Value w10791(const Call& c) { Globals& G = *now_; (void)c;     Value K_66726 = c[0]; Value q2_66727 = c[1]; Value T4_66728 = c[2]; 
double dir_66729 = (less(({ const Value t154120 = T4_66728; ({ const Value t154121[] = {Value(1.0)}; invoke(t154120, NM(97), SITE(101991), t154121, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_66730 = (2.0 + double(i32((num(({ const Value t154122 = T4_66728; ({ const Value t154123[] = {Value(2.0)}; invoke(t154122, NM(97), SITE(101992), t154123, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t154125 = listOf(({ const Value t154124[] = {K_66726, T4_66728, Value(2.6), Value(36.0)}; call(G.pace3_2260, undefined, t154124, uint32_t(4)); })); Value u_66731 = element(t154125, 0.0); Value a2_66732 = element(t154125, 1.0);
(void)({ const Value t154126[] = {K_66726, a2_66732, Value(function(w10792, "", 0, {Value(n3_66730), K_66726, q2_66727, Value(dir_66729), u_66731, T4_66728}, 2))}; call(G.faded2_2261, undefined, t154126, uint32_t(3)); });
return undefined;
}
// night6 80602
Value w10837(const Call& c) { (void)c;     Value e_66919 = c[0]; 
return Value(less(get(e_66919, NM(179), SITE(102280)), Value(0.7), 1));
}
// function 81049
Value w10871(const Call& c) { (void)c;     Value e_66988 = c[0]; 
return Value(less(get(get(e_66988, NM(91), SITE(102314)), NM(69), SITE(102315)), Value(0.2), 0));
}
// function 81485
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K0_67031 = c[0]; 
Value K_67032 = ({ const Value t154708[] = {K0_67031}; call(G.onPavement_1882, undefined, t154708, uint32_t(1)); });
(void)({ const Value t154709 = G.more6_2264; ({ const Value t154710[] = {K_67032}; invoke(t154709, NM(1332), SITE(102372), t154710, uint32_t(1)); }); });
if (truthy(({ const Value t154713 = get(({ Value t154711 = get(K_67032, NM(344), SITE(102373)); element(t154711, get(K_67032, NM(345), SITE(102374))); }), NM(2825), SITE(102375)); truthy(t154713) ? t154713 : get(({ Value t154712 = get(K_67032, NM(344), SITE(102376)); element(t154712, get(K_67032, NM(347), SITE(102377))); }), NM(2825), SITE(102378)); }))) {
(void)({ const Value t154714[] = {K_67032}; call(G.front2_2285, undefined, t154714, uint32_t(1)); });
}
return undefined;
}
// column 82247
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67376 = c[0]; Value w_67377 = c[1]; Value h4_67378 = c[2]; Value sd_67379 = c[3]; 
Value l_67381 = Value(array()); double n3_67382 = 26.0;
{ double i_67385 = 0.0;
for (; (i_67385 <= n3_67382); (i_67385 = (i_67385 + 1.0))) {
(void)({ const Value t155282 = l_67381; ({ const Value t155283[] = {listed({Value((-f10980((i_67385 / n3_67382), w_67377))), Value(((num(h4_67378) * i_67385) / n3_67382))})}; invoke(t155282, NM(5), SITE(102737), t155283, uint32_t(1)); }); });
} }
{ double i_67386 = n3_67382;
for (; (i_67386 >= 0.0); (i_67386 = (i_67386 - 1.0))) {
(void)({ const Value t155285 = l_67381; ({ const Value t155286[] = {listed({Value(f10980((i_67386 / n3_67382), w_67377)), Value(((num(h4_67378) * i_67386) / n3_67382))})}; invoke(t155285, NM(5), SITE(102738), t155286, uint32_t(1)); }); });
} }
(void)({ const Value t155287 = B8_67376; ({ const Value t155288[] = {l_67381, ({ Value t155289 = G.STONE3_2364; element(t155289, Jmod(num(sd_67379), 5.0)); })}; invoke(t155287, NM(203), SITE(102739), t155288, uint32_t(2)); }); });
Value c2_67383 = get(B8_67376, NM(99), SITE(102740));
(void)({ const Value t155290 = c2_67383; invoke(t155290, NM(54), SITE(102741), nullptr, uint32_t(0)); });
(void)({ const Value t155291 = B8_67376; ({ const Value t155292[] = {l_67381}; invoke(t155291, NM(202), SITE(102742), t155292, uint32_t(1)); }); });
(void)({ const Value t155293 = c2_67383; invoke(t155293, NM(137), SITE(102743), nullptr, uint32_t(0)); });
(void)({ const Value t155294 = c2_67383; invoke(t155294, NM(254), SITE(102744), nullptr, uint32_t(0)); });
(void)({ const Value t155295 = B8_67376; ({ const Value t155296[] = {Value((-num(w_67377))), w_67377, Value(6.0), Value((num(h4_67378) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_67379, Value(0.62)}; invoke(t155295, NM(1568), SITE(102745), t155296, uint32_t(10)); }); });
{ double y_67387 = 30.0;
for (; less(Value(y_67387), h4_67378, 0); (void)(y_67387 = (y_67387 + 34.0))) {
{
(void)({ const Value t155298 = B8_67376; ({ const Value t155299[] = {Value((-num(w_67377))), Value(y_67387), Value((2.0 * num(w_67377))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t155298, NM(204), SITE(102746), t155299, uint32_t(6)); }); });
(void)({ const Value t155300 = B8_67376; ({ const Value t155301[] = {Value((-num(w_67377))), Value((y_67387 + 0.3)), Value((2.0 * num(w_67377))), Value(3.0), add(sd_67379, Value(y_67387))}; invoke(t155300, NM(25), SITE(102747), t155301, uint32_t(5)); }); });
if (truthy(get(B8_67376, NM(86), SITE(102748)))) {
(void)({ const Value t155302 = B8_67376; ({ const Value t155303[] = {Value(0.0), Value((y_67387 + 3.0)), Value((num(w_67377) * 0.8)), G.WARM17_2357, Value(0.3)}; invoke(t155302, NM(280), SITE(102749), t155303, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155304 = B8_67376; ({ const Value t155305[] = {Value(((-num(w_67377)) * 0.7)), Value(0.0), Value((num(w_67377) * 1.4)), h4_67378, Value(0.5)}; invoke(t155304, NM(40), SITE(102750), t155305, uint32_t(5)); }); });
(void)({ const Value t155306 = c2_67383; invoke(t155306, NM(61), SITE(102751), nullptr, uint32_t(0)); });
(void)({ const Value t155307 = B8_67376; ({ const Value t155308[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_67378, ({ const Value t155309 = B8_67376; ({ const Value t155310[] = {G.COOL_2358, Value(0.5), Value(0.16)}; invoke(t155309, NM(171), SITE(102752), t155310, uint32_t(3)); }); }), Value(0.0)}; invoke(t155307, NM(204), SITE(102753), t155308, uint32_t(6)); }); });
return undefined;
}
// ball2 82835
Value w11050(const Call& c) { (void)c;     Value E2_67775 = c[0]; Value x_67776 = c[1]; Value y_67777 = c[2]; Value t156149 = c[3]; if (t156149.undef()) t156149 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_67778 = t156149; Value t156150 = c[4]; if (t156150.undef()) t156150 = Value(0.11); Value R3_67779 = t156150; 
return ({ const Value t156151 = get(E2_67775, NM(601), SITE(103091)); ({ const Value t156152[] = {x_67776, y_67777, R3_67779, ({ const Value t156153 = E2_67775; ({ const Value t156154[] = {q2_67778}; invoke(t156153, NM(199), SITE(103092), t156154, uint32_t(1)); }); }), Value(true)}; invoke(t156151, NM(207), SITE(103093), t156152, uint32_t(5)); }); });
}
// busker 82924
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67823 = c[0]; 
Value k_67824 = (truthy(double(i32(num(get(E2_67823, NM(78), SITE(103197)))) & i32(1.0))) ? TX(949) : TX(734));
if (less(get(E2_67823, NM(891), SITE(103198)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t156292 = E2_67823; ({ const Value t156293[] = {Value(1.0), Value(0.0), made(SHAPE(1698), {k_67824, (equal(k_67824, TX(734)) ? TX(734) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t156292, NM(877), SITE(103199), t156293, uint32_t(3)); }); });
(void)({ const Value t156294 = get(E2_67823, NM(601), SITE(103200)); ({ const Value t156295[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t156296 = E2_67823; ({ const Value t156297[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t156296, NM(199), SITE(103201), t156297, uint32_t(1)); }); }), Value(true)}; invoke(t156294, NM(204), SITE(103202), t156295, uint32_t(6)); }); });
for (Walk t156298(({ const Value t156300 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t156300, NM(3), SITE(103203), nullptr, uint32_t(0)); })); t156298.next();) { const Value t156299 = listOf(t156298.now()); Value i_67825 = element(t156299, 0.0); Value x_67826 = element(t156299, 1.0);
if (less(({ const Value t156301 = E2_67823; ({ const Value t156302[] = {add(Value(10.0), i_67825)}; invoke(t156301, NM(97), SITE(103204), t156302, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t156303 = E2_67823; ({ const Value t156304[] = {add(Value(2.0), i_67825), x_67826, ({ Obj* t156305 = object(3); t156305->put(NM(84), element(listed({TX(955), TX(48), TX(47)}), i_67825)); t156305->put(NM(85), Value((-1.0))); copyInto(t156305, (equal(i_67825, Value(1.0)) ? made(SHAPE(490), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t156305}; })}; invoke(t156303, NM(877), SITE(103205), t156304, uint32_t(3)); }); });
}
}
(void)({ const Value t156306[] = {E2_67823, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp4_2400, undefined, t156306, uint32_t(5)); });
return undefined;
}
// stall 82976
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67848 = c[0]; 
(void)({ const Value t156366 = E2_67848; ({ const Value t156367[] = {TX(6795), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_67848, NM(78), SITE(103254)))), 5.0))}; invoke(t156366, NM(421), SITE(103255), t156367, uint32_t(6)); }); });
if (less(get(E2_67848, NM(891), SITE(103256)), Value(0.2), 1)) {
{
(void)({ const Value t156368 = E2_67848; ({ const Value t156369[] = {Value(1.0), Value(0.5), made(SHAPE(1702), {({ Value t156370 = listed({TX(3644), TX(45), TX(900)}); element(t156370, Jmod(std::fabs(num(get(E2_67848, NM(78), SITE(103257)))), 3.0)); }), Value((-1.0)), TX(413), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t156368, NM(877), SITE(103258), t156369, uint32_t(5)); }); });
if (less(({ const Value t156371 = E2_67848; ({ const Value t156372[] = {Value(4.0)}; invoke(t156371, NM(97), SITE(103259), t156372, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t156373 = E2_67848; ({ const Value t156374[] = {Value(2.0), Value((-1.4)), made(SHAPE(1691), {TX(47), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t156373, NM(877), SITE(103260), t156374, uint32_t(5)); }); });
}
if (less(({ const Value t156375 = E2_67848; ({ const Value t156376[] = {Value(5.0)}; invoke(t156375, NM(97), SITE(103261), t156376, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156377 = E2_67848; ({ const Value t156378[] = {Value(3.0), Value(1.5), made(SHAPE(2), {TX(452), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t156377, NM(877), SITE(103262), t156378, uint32_t(5)); }); });
}
}
}
(void)({ const Value t156379[] = {E2_67848, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp4_2400, undefined, t156379, uint32_t(4)); });
return undefined;
}
// flow 83262
Value w11096(const Call& c) { (void)c;     Value t_67941 = c[0]; Value v_67942 = c[1]; Value len_67943 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_67941) * num(v_67942)), num(len_67943))), len_67943)), num(len_67943)));
}
// tramsAt 83263
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value Q_67944 = c[0]; Value z_67945 = c[1]; Value time_67946 = c[2]; 
Value a2_67947 = ({ const Value t156597 = Q_67944; ({ const Value t156598[] = {z_67945}; invoke(t156597, NM(100), SITE(103420), t156598, uint32_t(1)); }); }); Value b_67948 = ({ const Value t156599 = Q_67944; ({ const Value t156600[] = {z_67945}; invoke(t156599, NM(169), SITE(103421), t156600, uint32_t(1)); }); }); double T4_67949 = Jmax(900.0, ((num(b_67948) - num(a2_67947)) + 80.0)); double n3_67950 = Jmax(1.0, Jround((T4_67949 / 700.0))); Value l_67951 = Value(array());
{ double j_67952 = 0.0;
for (; (j_67952 < 2.0); (j_67952 = (j_67952 + 1.0))) {
{ double i_67953 = 0.0;
for (; (i_67953 < n3_67950); (i_67953 = (i_67953 + 1.0))) {
{
double u_67954 = (num(({ const Value t156603[] = {({ Value t156605 = ({ Value t156604 = add(time_67946, Value(((j_67952 * T4_67949) / 21.0))); add(t156604, Value(Jmod(num(get(Q_67944, NM(72), SITE(103422))), 60.0))); }); add(t156605, Value((((i_67953 * T4_67949) / n3_67950) / 10.5))); }), Value(10.5), Value(T4_67949)}; call(G.flow_2416, undefined, t156603, uint32_t(3)); })) - 40.0);
(void)({ const Value t156606 = l_67951; ({ const Value t156607[] = {made(SHAPE(1716), {(truthy(j_67952) ? Value((num(b_67948) - u_67954)) : add(a2_67947, Value(u_67954))), Value((truthy(j_67952) ? (-1.0) : 1.0)), Value(j_67952)})}; invoke(t156606, NM(5), SITE(103423), t156607, uint32_t(1)); }); });
}
} }
} }
return l_67951;
}
// function 83290
Value w11101(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];   

return made(SHAPE(1717), {h4_67973, add(TX(504), get(h4_67973, NM(72), SITE(103439))), get(h4_67973, NM(72), SITE(103440)), get(h4_67973, NM(9), SITE(103441)), Value(true), f11102(0.0, h4_67973), f11102(1.0, h4_67973), Value(function(w11104, "ground", 1, {w_67972, h4_67973}, 2)), Value(function(w11105, "roof", 2, {h4_67973, w_67972}, 2)), Value(function(w11106, "top", 1, {h4_67973}, 2)), Value(function(w11107, "may", 2, {h4_67973, w_67972}, 2))});
}
// quadOf 85802
Value w11204(const Call& c) { (void)c;     Value K_68287 = c[0]; Value X_68288 = c[1]; 
Value G14_68289 = ({ const Value t157291 = get(K_68287, NM(90), SITE(103832)); ({ const Value t157292[] = {X_68288}; invoke(t157291, NM(338), SITE(103833), t157292, uint32_t(1)); }); }); Value p_68290 = Value(function(w11205, "p", 2, {K_68287, X_68288, G14_68289}, 2));
return made(SHAPE(1726), {G14_68289, p_68290, Value(function(w11206, "quad", 5, {K_68287, p_68290, X_68288, G14_68289}, 2))});
}
// boardWord 86096
Value w11224(const Call& c) { (void)c;     Value q2_68337 = c[0]; Value S37_68338 = c[1]; Value i_68339 = c[2]; Value k_68340 = c[3]; Value time_68341 = c[4]; 
bool pump_68342 = (std::fabs(num(element(get(S37_68338, NM(755), SITE(103863)), i_68339))) > 0.012);
return ({ Value t157355 = ({ Value t157354 = add(k_68340, Value(Jround(({ Value t157352 = element(get(S37_68338, NM(571), SITE(103864)), i_68339); (num(t157352) * (equal(k_68340, TX(2025)) ? 1013.0 : 300.0)); })))); add(t157354, (pump_68342 ? ({ Value t157353 = add(TX(2250), Value(Jsign(num(element(get(S37_68338, NM(755), SITE(103865)), i_68339))))); add(t157353, (equal(k_68340, TX(2025)) ? Value((Jmod((num(time_68341) * 2.0), 1.0) < 0.7)) : TX(26))); }) : TX(26))); }); add(t157355, (less(element(get(S37_68338, NM(1554), SITE(103866)), i_68339), Value(0.3), 1) ? TX(1957) : TX(26))); });
}
// lander 87420
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_68853 = c[0]; Value i_68854 = c[1]; Value T4_68855 = c[2]; 
Value P14_68856 = ({ const Value t158843[] = {K_68853, i_68854, T4_68855}; call(G.begin2_2574, undefined, t158843, uint32_t(3)); }); Value mat5_68857 = ({ const Value t158844[] = {K_68853, T4_68855}; call(G.matOf_2591, undefined, t158844, uint32_t(2)); }); const Value t158845 = K_68853; needObject(t158845); Value c2_68858 = get(t158845, NM(99), SITE(104764)); Value r_68859 = get(T4_68855, NM(97), SITE(104765));
(void)({ const Value t158846 = P14_68856; ({ const Value t158847[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t158846, NM(205), SITE(104766), t158847, uint32_t(3)); }); });
for (Walk t158848(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t158848.next();) { Value x_68860 = t158848.now();
(void)({ const Value t158849 = P14_68856; ({ const Value t158850[] = {listed({listed({Value((num(x_68860) - 0.5)), Value(0.12)}), listed({add(x_68860, Value(0.5)), Value(0.12)}), listed({add(x_68860, Value(0.3)), Value(0.0)}), listed({Value((num(x_68860) - 0.3)), Value(0.0)})}), ({ const Value t158851[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_68857, undefined, t158851, uint32_t(1)); })}; invoke(t158849, NM(203), SITE(104767), t158850, uint32_t(2)); }); });
}
(void)({ const Value t158852 = P14_68856; ({ const Value t158853[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t158854[] = {G.GOLD3_2572}; call(mat5_68857, undefined, t158854, uint32_t(1)); })}; invoke(t158852, NM(203), SITE(104768), t158853, uint32_t(2)); }); });
(void)({ const Value t158855 = P14_68856; ({ const Value t158856[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t158857 = T4_68855; ({ const Value t158858[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t158857, NM(197), SITE(104769), t158858, uint32_t(1)); }); }), Value(0.8)}; invoke(t158855, NM(205), SITE(104770), t158856, uint32_t(3)); }); });
(void)({ const Value t158859 = P14_68856; ({ const Value t158860[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t158861[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_68857, undefined, t158861, uint32_t(1)); })}; invoke(t158859, NM(203), SITE(104771), t158860, uint32_t(2)); }); });
(void)({ const Value t158862 = P14_68856; ({ const Value t158863[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t158864[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_68857, undefined, t158864, uint32_t(1)); })}; invoke(t158862, NM(203), SITE(104772), t158863, uint32_t(2)); }); });
(void)({ const Value t158865 = P14_68856; ({ const Value t158866[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t158867[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_68857, undefined, t158867, uint32_t(1)); })}; invoke(t158865, NM(203), SITE(104773), t158866, uint32_t(2)); }); });
(void)({ const Value t158868 = P14_68856; ({ const Value t158869[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t158870[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_68857, undefined, t158870, uint32_t(1)); })}; invoke(t158868, NM(203), SITE(104774), t158869, uint32_t(2)); }); });
(void)({ const Value t158871 = P14_68856; ({ const Value t158872[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t158871, NM(205), SITE(104775), t158872, uint32_t(1)); }); });
(void)({ const Value t158873 = P14_68856; ({ const Value t158874[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t158875[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_68857, undefined, t158875, uint32_t(1)); }), Value(true)}; invoke(t158873, NM(207), SITE(104776), t158874, uint32_t(5)); }); });
if (less(({ const Value t158876[] = {Value(1.0)}; call(r_68859, undefined, t158876, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t158877 = G.littles11_2596; ({ const Value t158878[] = {K_68853, made(SHAPE(1737), {Value(function(w11309, "r", 1, {r_68859}, 2)), get(i_68854, NM(72), SITE(104777))}), made(SHAPE(1738), {({ const Value t158879 = P14_68856; ({ const Value t158880[] = {Value(9.0)}; invoke(t158879, NM(76), SITE(104778), t158880, uint32_t(1)); }); }), ({ const Value t158881 = P14_68856; ({ const Value t158882[] = {Value(0.0)}; invoke(t158881, NM(198), SITE(104779), t158882, uint32_t(1)); }); }), get(P14_68856, NM(191), SITE(104780)), get(T4_68855, NM(195), SITE(104781))})}; invoke(t158877, NM(2843), SITE(104782), t158878, uint32_t(3)); }); });
}
for (Walk t158883(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t158883.next();) { const Value t158884 = listOf(t158883.now()); Value x_68862 = element(t158884, 0.0); Value s2_68863 = element(t158884, 1.0);
(void)({ const Value t158885[] = {K_68853, add(get(i_68854, NM(81), SITE(104783)), x_68862), ({ Value t158886 = get(i_68854, NM(74), SITE(104784)); add(t158886, Value((less(x_68862, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t158887 = object(2); t158887->put(NM(85), Value((truthy(double(i32(num(s2_68863)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t158887, ({ const Value t158888[] = {K_68853, get(i_68854, NM(81), SITE(104785)), add(Value(Jmod(num(get(i_68854, NM(72), SITE(104786))), 7.0)), s2_68863)}; call(G.leap2_2585, undefined, t158888, uint32_t(3)); })); Value{t158887}; })}; call(G.who_2584, undefined, t158885, uint32_t(4)); });
}
(void)({ c2_68858; undefined; });
return undefined;
}
// r 87432
Value w11309(const Call& c) { (void)c;   const Value r_68859 = c.fn->held_()[0];  Value n3_68861 = c[0]; 
return ({ const Value t158889[] = {add(n3_68861, Value(9.0))}; call(r_68859, undefined, t158889, uint32_t(1)); });
}
// function 92049
Value w11600(const Call& c) { (void)c;   const double w_70634 = num(c.fn->held_()[0]);  Value __70639 = c[0]; Value e_70640 = c[1]; 
return listed({listed({Value((((-w_70634) / 2.0) + ((num(e_70640) * w_70634) / 5.0))), Value(4.1)}), listed({Value((((-w_70634) / 2.0) + ((num(e_70640) * w_70634) / 5.0))), Value(7.1)})});
}
// yukatas 93014
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K_71278 = c[0]; Value q2_71279 = c[1]; Value T4_71280 = c[2]; 
double n3_71281 = (2.0 + double(i32((num(({ const Value t164646 = T4_71280; ({ const Value t164647[] = {Value(3.0)}; invoke(t164646, NM(97), SITE(107840), t164647, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t164648[] = {K_71278, q2_71279, T4_71280, Value(n3_71281), Value(40.0), Value(0.7), Value(function(w11699, "", 4, {K_71278, q2_71279, T4_71280}, 2))}; call(G.walkers3_2786, undefined, t164648, uint32_t(7)); });
return undefined;
}
// deerpark 93382
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_71537 = c[0]; Value q2_71538 = c[1]; Value T4_71539 = c[2]; 
double n3_71540 = (3.0 + double(i32((num(({ const Value t165481 = T4_71539; ({ const Value t165482[] = {Value(1.0)}; invoke(t165481, NM(97), SITE(108322), t165482, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_71543 = 0.0;
for (; (j_71543 < n3_71540); (j_71543 = (j_71543 + 1.0))) {
(void)({ const Value t165484 = K_71537; ({ const Value t165485[] = {TX(7920), ({ Value t165486 = get(q2_71538, NM(81), SITE(108323)); add(t165486, Value(((j_71543 - (n3_71540 / 2.0)) * 1.9))); }), Value(({ Value t165487 = get(q2_71538, NM(74), SITE(108324)); (num(t165487) - (0.4 * double(i32(j_71543) & i32(1.0)))); })), made(SHAPE(1775), {Value((truthy(double(i32(j_71543) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t165488 = T4_71539; ({ const Value t165489[] = {Value((5.0 + j_71543))}; invoke(t165488, NM(97), SITE(108325), t165489, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(7923), TX(7922), Value(((Jmod(j_71543, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t165490 = (num(get(K_71537, NM(94), SITE(108326))) * 3.0); (t165490 + j_71543); }))})}; invoke(t165484, NM(914), SITE(108327), t165485, uint32_t(4)); }); });
} }
(void)({ const Value t165491 = K_71537; ({ const Value t165492[] = {add(add(get(q2_71538, NM(81), SITE(108328)), Value((n3_71540 * 0.95))), Value(0.6)), get(q2_71538, NM(74), SITE(108329)), ({ Obj* t165493 = object(3); copyInto(t165493, ({ const Value t165494 = K_71537; ({ const Value t165495[] = {get(q2_71538, NM(78), SITE(108330))}; invoke(t165494, NM(323), SITE(108331), t165495, uint32_t(1)); }); })); t165493->put(NM(84), TX(638)); t165493->put(NM(85), Value((-1.0))); Value{t165493}; })}; invoke(t165491, NM(96), SITE(108332), t165492, uint32_t(3)); }); });
Value P14_71541 = ({ const Value t165496[] = {K_71537, T4_71539}; call(G.at7_2782, undefined, t165496, uint32_t(2)); }); Value f3_71542 = ({ const Value t165497[] = {K_71537}; call(G.near6_1913, undefined, t165497, uint32_t(1)); });
(void)({ const Value t165498 = P14_71541; ({ const Value t165499[] = {Value((n3_71540 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t165500[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_71542, undefined, t165500, uint32_t(1)); })}; invoke(t165498, NM(204), SITE(108333), t165499, uint32_t(5)); }); });
(void)({ const Value t165501 = P14_71541; ({ const Value t165502[] = {TX(7924), Value((n3_71540 + 1.5)), Value(0.9), Value(0.3), ({ const Value t165503[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_71542, undefined, t165503, uint32_t(1)); })}; invoke(t165501, NM(60), SITE(108334), t165502, uint32_t(5)); }); });
(void)({ const Value t165504 = P14_71541; ({ const Value t165505[] = {listed({listed({listed({Value((n3_71540 + 1.5)), Value(0.0)}), listed({Value((n3_71540 + 1.5)), Value(0.8)})})}), ({ const Value t165506[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_71542, undefined, t165506, uint32_t(1)); }), Value(1.0)}; invoke(t165504, NM(205), SITE(108335), t165505, uint32_t(3)); }); });
return undefined;
}
// add9 96462
Value f11992(Value d_72713, double i_72714, Value q2_72715, Value h4_72716, Value col_72717, double sway_72718, Value w_72666, Value s2_72692, Value side7_72690, Value all6_72676, Value sc_72660, Value out7_72661, Box* p_72704, Value D9_72662) { Globals& G = *now_; if (missing(sway_72718)) sway_72718 = 1.0; 
if (!truthy(q2_72715)) {
return undefined;
}
Value e_72719 = f11991(d_72713, (num(({ const Value t167606[] = {get(w_72666, NM(72), SITE(109734)), Value((6100.0 + i_72714)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167606, uint32_t(4)); })) - 0.5), sc_72660, s2_72692, out7_72661, p_72704, side7_72690, D9_72662);
if (truthy(e_72719)) {
(void)({ const Value t167607 = all6_72676; ({ const Value t167608[] = {listed({s2_72692, d_72713, e_72719, q2_72715, h4_72716, col_72717, Value(sway_72718), Value(less(({ const Value t167609[] = {get(w_72666, NM(72), SITE(109735)), Value((6120.0 + i_72714)), s2_72692}; call(G.hash_29, undefined, t167609, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t167607, NM(5), SITE(109736), t167608, uint32_t(1)); }); });
}
return undefined;
}
// function 96747
Value w12057(const Call& c) { (void)c;     Value f3_72989 = c[0]; 
return add(get(f3_72989, NM(1630), SITE(110045)), Value(0.8));
}
// hall 96785
Value w12068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_72782 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_73018 = c[0]; Value t_73019 = c[1]; Value h4_73020 = c[2]; Value a2_73021 = c[3]; Value b_73022 = c[4]; 
const Value t168016 = k_73018; needObject(t168016); Value sc_73023 = get(t168016, NM(1153), SITE(110052)); Value L2_73024 = get(t168016, NM(190), SITE(110053)); Value F6_73025 = get(t168016, NM(247), SITE(110054)); Value pt_73026 = get(t168016, NM(2903), SITE(110055)); Value band5_73027 = get(t168016, NM(537), SITE(110056)); Value across2_73028 = get(t168016, NM(87), SITE(110057)); Value line8_73029 = get(t168016, NM(195), SITE(110058)); Value fine_73030 = get(t168016, NM(801), SITE(110059)); Value out7_73031 = get(t168016, NM(892), SITE(110060)); Value W6_73032 = get(t168016, NM(736), SITE(110061)); Value w_73033 = get(self, NM(32), SITE(110062)); Value base9_73034 = ({ Value t168017 = G.STONE5_2962; element(t168017, get(h4_73020, NM(9), SITE(110063))); }); Value ends4_73035 = Value(array());
for (Walk t168018((truthy(fine_73030) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t168018.next();) { Value e_73041 = t168018.now();
(void)({ const Value t168019 = ends4_73035; ({ const Value t168020[] = {add(get(h4_73020, NM(100), SITE(110064)), e_73041), Value((num(get(h4_73020, NM(169), SITE(110065))) - num(e_73041)))}; invoke(t168019, NM(5), SITE(110066), t168020, uint32_t(2)); }); });
}
Value l_73036 = ({ const Value t168021[] = {a2_73021, b_73022, Value((truthy(fine_73030) ? 10.0 : 40.0)), ends4_73035}; call(line8_73029, undefined, t168021, uint32_t(4)); }); double last3_73037 = (num(get(h4_73020, NM(98), SITE(110067))) - 30.0); Value lats_73038 = ({ const Value t168024 = ({ const Value t168022 = G.LATS_2968; ({ const Value t168023[] = {Value(function(w12069, "", 1, {Value(last3_73037)}, 2))}; invoke(t168022, NM(4), SITE(110068), t168023, uint32_t(1)); }); }); ({ const Value t168025[] = {Value(last3_73037)}; invoke(t168024, NM(360), SITE(110069), t168025, uint32_t(1)); }); }); Value stops2_73039 = ({ const Value t168026 = get(out7_73031, NM(83), SITE(110070)); ({ const Value t168027[] = {Value(function(w12070, "", 1, {}, 2))}; invoke(t168026, NM(4), SITE(110071), t168027, uint32_t(1)); }); }); Value stopNear_73040 = Value(function(w12071, "stopNear", 1, {stops2_73039}, 2));
for (Walk t168028(listed({Value((-1.0)), Value(1.0)})); t168028.next();) { Value side7_73046 = t168028.now();
{
Value R3_73047 = ({ const Value t168029 = l_73036; ({ const Value t168030[] = {Value(function(w12073, "", 1, {lats_73038, h4_73020, F6_73025, side7_73046, self}, 2))}; invoke(t168029, NM(41), SITE(110072), t168030, uint32_t(1)); }); }); Value C3_73048 = ({ const Value t168031 = l_73036; ({ const Value t168032[] = {Value(function(w12075, "", 2, {lats_73038, R3_73047, l_73036, h4_73020, side7_73046, base9_73034}, 2))}; invoke(t168031, NM(41), SITE(110073), t168032, uint32_t(1)); }); });
{ double i_73061 = 0.0;
for (; ({ double t168034 = (i_73061 + 1.0); less(Value(t168034), lengthOf(l_73036, SITE(110074)), 0); }); (i_73061 = (i_73061 + 1.0))) {
{
Value f3_73062 = ({ const Value t168035[] = {element(l_73036, i_73061)}; call(F6_73025, undefined, t168035, uint32_t(1)); }); Value g_73063 = ({ const Value t168036[] = {element(l_73036, (i_73061 + 1.0))}; call(F6_73025, undefined, t168036, uint32_t(1)); });
{ double j_73067 = 0.0;
for (; ({ double t168038 = (j_73067 + 1.0); less(Value(t168038), lengthOf(lats_73038, SITE(110075)), 0); }); (j_73067 = (j_73067 + 1.0))) {
{
double o2_73068 = (num(side7_73046) * num(element(lats_73038, j_73067))); double q2_73069 = (num(side7_73046) * num(element(lats_73038, (j_73067 + 1.0))));
if ((((less(({ Value t168039 = element(R3_73047, i_73061); element(t168039, j_73067); }), Value((-1.0)), 0) && less(({ Value t168040 = element(R3_73047, (i_73061 + 1.0)); element(t168040, j_73067); }), Value((-1.0)), 0)) && less(({ Value t168041 = element(R3_73047, i_73061); element(t168041, (j_73067 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t168042 = element(R3_73047, (i_73061 + 1.0)); element(t168042, (j_73067 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_73070 = ({ const Value t168043[] = {f3_73062, Value(o2_73068), ({ Value t168044 = element(R3_73047, i_73061); element(t168044, j_73067); })}; call(pt_73026, undefined, t168043, uint32_t(3)); }); Value B8_73071 = ({ const Value t168045[] = {g_73063, Value(o2_73068), ({ Value t168046 = element(R3_73047, (i_73061 + 1.0)); element(t168046, j_73067); })}; call(pt_73026, undefined, t168045, uint32_t(3)); }); Value D9_73072 = ({ const Value t168047[] = {g_73063, Value(q2_73069), ({ Value t168048 = element(R3_73047, (i_73061 + 1.0)); element(t168048, (j_73067 + 1.0)); })}; call(pt_73026, undefined, t168047, uint32_t(3)); }); Value E2_73073 = ({ const Value t168049[] = {f3_73062, Value(q2_73069), ({ Value t168050 = element(R3_73047, i_73061); element(t168050, (j_73067 + 1.0)); })}; call(pt_73026, undefined, t168049, uint32_t(3)); }); Value wa_73075 = f12077(f3_73062, o2_73068, ({ Value t168051 = element(R3_73047, i_73061); element(t168051, j_73067); }), W6_73032); Value wb_73076 = f12077(g_73063, o2_73068, ({ Value t168052 = element(R3_73047, (i_73061 + 1.0)); element(t168052, j_73067); }), W6_73032); Value wc2_73077 = f12077(g_73063, q2_73069, ({ Value t168053 = element(R3_73047, (i_73061 + 1.0)); element(t168053, (j_73067 + 1.0)); }), W6_73032); Value wd_73078 = f12077(f3_73062, q2_73069, ({ Value t168054 = element(R3_73047, i_73061); element(t168054, (j_73067 + 1.0)); }), W6_73032);
(void)({ const Value t168055 = L2_73024; ({ Arr* t168056 = array(4); t168056->push(A3_73070); t168056->push(({ Value t168057 = element(C3_73048, i_73061); element(t168057, j_73067); })); t168056->push(Value(16.0)); spread(t168056, wa_73075); const Value t168056r = invoke(t168055, NM(421), SITE(110076), t168056->a, uint32_t(t168056->n)); keep(t168056); t168056r; }); });
(void)({ const Value t168058 = L2_73024; ({ Arr* t168059 = array(4); t168059->push(B8_73071); t168059->push(({ Value t168060 = element(C3_73048, (i_73061 + 1.0)); element(t168060, j_73067); })); t168059->push(Value(16.0)); spread(t168059, wb_73076); const Value t168059r = invoke(t168058, NM(421), SITE(110077), t168059->a, uint32_t(t168059->n)); keep(t168059); t168059r; }); });
(void)({ const Value t168061 = L2_73024; ({ Arr* t168062 = array(4); t168062->push(D9_73072); t168062->push(({ Value t168063 = element(C3_73048, (i_73061 + 1.0)); element(t168063, (j_73067 + 1.0)); })); t168062->push(Value(16.0)); spread(t168062, wc2_73077); const Value t168062r = invoke(t168061, NM(421), SITE(110078), t168062->a, uint32_t(t168062->n)); keep(t168062); t168062r; }); });
(void)({ const Value t168064 = L2_73024; ({ Arr* t168065 = array(4); t168065->push(A3_73070); t168065->push(({ Value t168066 = element(C3_73048, i_73061); element(t168066, j_73067); })); t168065->push(Value(16.0)); spread(t168065, wa_73075); const Value t168065r = invoke(t168064, NM(421), SITE(110079), t168065->a, uint32_t(t168065->n)); keep(t168065); t168065r; }); });
(void)({ const Value t168067 = L2_73024; ({ Arr* t168068 = array(4); t168068->push(D9_73072); t168068->push(({ Value t168069 = element(C3_73048, (i_73061 + 1.0)); element(t168069, (j_73067 + 1.0)); })); t168068->push(Value(16.0)); spread(t168068, wc2_73077); const Value t168068r = invoke(t168067, NM(421), SITE(110080), t168068->a, uint32_t(t168068->n)); keep(t168068); t168068r; }); });
(void)({ const Value t168070 = L2_73024; ({ Arr* t168071 = array(4); t168071->push(E2_73073); t168071->push(({ Value t168072 = element(C3_73048, i_73061); element(t168072, (j_73067 + 1.0)); })); t168071->push(Value(16.0)); spread(t168071, wd_73078); const Value t168071r = invoke(t168070, NM(421), SITE(110081), t168071->a, uint32_t(t168071->n)); keep(t168071); t168071r; }); });
}
} }
double o_73064 = (num(side7_73046) * last3_73037); Value r0_73065 = ({ const Value t168073 = element(R3_73047, i_73061); ({ const Value t168074[] = {Value((-1.0))}; invoke(t168073, NM(6), SITE(110082), t168074, uint32_t(1)); }); }); Value r12_73066 = ({ const Value t168075 = element(R3_73047, (i_73061 + 1.0)); ({ const Value t168076[] = {Value((-1.0))}; invoke(t168075, NM(6), SITE(110083), t168076, uint32_t(1)); }); });
if ((less(r0_73065, Value(0.0), 1) || less(r12_73066, Value(0.0), 1))) {
{ double e_73083 = 0.0;
for (; (e_73083 < 3.0); (e_73083 = (e_73083 + 1.0))) {
{
double u0_73084 = (e_73083 / 3.0); double u1_73085 = ((e_73083 + 1.0) / 3.0); Value q2_73087 = ({ const Value t168078[] = {base9_73034, Value((0.62 + (0.12 * e_73083)))}; call(G.dim3_2958, undefined, t168078, uint32_t(2)); });
(void)({ const Value t168079 = L2_73024; ({ const Value t168080[] = {({ const Value t168081[] = {f3_73062, Value(o_73064), f12078(r0_73065, u0_73084)}; call(pt_73026, undefined, t168081, uint32_t(3)); }), ({ const Value t168082[] = {g_73063, Value(o_73064), f12078(r12_73066, u0_73084)}; call(pt_73026, undefined, t168082, uint32_t(3)); }), ({ const Value t168083[] = {g_73063, Value(o_73064), f12078(r12_73066, u1_73085)}; call(pt_73026, undefined, t168083, uint32_t(3)); }), ({ const Value t168084[] = {f3_73062, Value(o_73064), f12078(r0_73065, u1_73085)}; call(pt_73026, undefined, t168084, uint32_t(3)); }), q2_73087, Value(16.0), ({ const Value t168085[] = {f3_73062, f12078(r0_73065, u0_73084)}; call(W6_73032, undefined, t168085, uint32_t(2)); }), ({ const Value t168086[] = {g_73063, f12078(r12_73066, u0_73084)}; call(W6_73032, undefined, t168086, uint32_t(2)); }), ({ const Value t168087[] = {g_73063, f12078(r12_73066, u1_73085)}; call(W6_73032, undefined, t168087, uint32_t(2)); }), ({ const Value t168088[] = {f3_73062, f12078(r0_73065, u1_73085)}; call(W6_73032, undefined, t168088, uint32_t(2)); })}; invoke(t168079, NM(1588), SITE(110084), t168080, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t168089(listed({get(h4_73020, NM(100), SITE(110085)), get(h4_73020, NM(169), SITE(110086))})); t168089.next();) { Value s2_73090 = t168089.now();
if ((less(s2_73090, get(k_73018, NM(2904), SITE(110087)), 3) && less(s2_73090, get(k_73018, NM(2905), SITE(110088)), 0))) {
{
Value f3_73091 = ({ const Value t168090[] = {s2_73090}; call(F6_73025, undefined, t168090, uint32_t(1)); }); Value P14_73092 = ({ const Value t168091 = _Moon_72782->v; ({ const Value t168092[] = {f3_73091}; invoke(t168091, NM(2908), SITE(110089), t168092, uint32_t(1)); }); }); Value O2_73093 = ({ const Value t168098 = ({ Arr* t168093 = array(20); t168093->push(Value((-80.0))); t168093->push(Value((-60.0))); t168093->push(Value((-45.0))); t168093->push(Value((-34.0))); t168093->push(Value((-26.0))); t168093->push(Value((-19.0))); t168093->push(Value((-14.0))); t168093->push(Value((-10.5))); spread(t168093, ({ const Value t168096 = ({ const Value t168094 = P14_73092; ({ const Value t168095[] = {Value(1.0), Value(5.0)}; invoke(t168094, NM(187), SITE(110090), t168095, uint32_t(2)); }); }); ({ const Value t168097[] = {Value(function(w12079, "", 1, {}, 2))}; invoke(t168096, NM(41), SITE(110091), t168097, uint32_t(1)); }); })); t168093->push(element(element(P14_73092, 0.0), 0.0)); t168093->push(element(element(P14_73092, 5.0), 0.0)); t168093->push(Value(6.5)); t168093->push(Value(10.5)); t168093->push(Value(14.0)); t168093->push(Value(19.0)); t168093->push(Value(26.0)); t168093->push(Value(34.0)); t168093->push(Value(45.0)); t168093->push(Value(60.0)); t168093->push(Value(80.0)); Value{t168093}; }); ({ const Value t168099[] = {Value(function(w12080, "", 2, {}, 2))}; invoke(t168098, NM(21), SITE(110092), t168099, uint32_t(1)); }); });
{ double i_73103 = 0.0;
for (; ({ double t168101 = (i_73103 + 1.0); less(Value(t168101), lengthOf(O2_73093, SITE(110093)), 0); }); (i_73103 = (i_73103 + 1.0))) {
{
Value p_73104 = element(O2_73093, i_73103); Value q2_73105 = element(O2_73093, (i_73103 + 1.0));
if (((num(q2_73105) - num(p_73104)) < 0.02)) {
continue;
}
double m3_73106 = (num(add(p_73104, q2_73105)) / 2.0); bool inn_73107 = (less(Value(m3_73106), element(element(P14_73092, 0.0), 0.0), 1) && less(Value(m3_73106), element(element(P14_73092, 5.0), 0.0), 0)); Value y02_73108 = (inn_73107 ? f12081(add(p_73104, Value(0.001)), P14_73092) : Value((-0.4))); Value y12_73109 = (inn_73107 ? f12081(Value((num(q2_73105) - 0.001)), P14_73092) : Value((-0.4)));
double T03_73110 = Jmax(num(y02_73108), num(add(({ const Value t168102 = self; ({ const Value t168103[] = {h4_73020, f3_73091, p_73104}; invoke(t168102, NM(209), SITE(110094), t168103, uint32_t(3)); }); }), Value(0.5)))); double T1_73111 = Jmax(num(y12_73109), num(add(({ const Value t168104 = self; ({ const Value t168105[] = {h4_73020, f3_73091, q2_73105}; invoke(t168104, NM(209), SITE(110095), t168105, uint32_t(3)); }); }), Value(0.5)))); double into2_73112 = (equal(s2_73090, get(h4_73020, NM(100), SITE(110096))) ? 1.0 : (-1.0)); double N8_73114 = ((({ double t168106 = (T03_73110 - num(y02_73108)); Jmax(t168106, (T1_73111 - num(y12_73109))); }) > 6.0) ? (truthy(fine_73030) ? 6.0 : 2.0) : 1.0);
{ double e_73122 = 0.0;
for (; (e_73122 < N8_73114); (e_73122 = (e_73122 + 1.0))) {
{
Value A3_73123 = f12082(p_73104, y02_73108, T03_73110, (e_73122 / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value B8_73124 = f12082(q2_73105, y12_73109, T1_73111, (e_73122 / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value C3_73125 = f12082(q2_73105, y12_73109, T1_73111, ((e_73122 + 1.0) / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value D9_73126 = f12082(p_73104, y02_73108, T03_73110, ((e_73122 + 1.0) / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value sh2_73127 = ({ const Value t168108[] = {Value(({ double t168116 = (0.74 + ((0.05 * ({ double t168112 = ({ double t168111 = ({ Value t168110 = ({ Value t168109 = element(B8_73124, 2.0); add(t168109, element(C3_73125, 2.0)); }); (num(t168110) - num(element(A3_73123, 2.0))); }); (t168111 - num(element(D9_73126, 2.0))); }); (t168112 / Jmax(1.5, (num(q2_73105) - num(p_73104)))); })) * 2.0)); (t168116 + ((0.1 * ({ double t168115 = ({ Value t168114 = ({ Value t168113 = element(A3_73123, 2.0); add(t168113, element(B8_73124, 2.0)); }); (num(t168114) - num(element(C3_73125, 2.0))); }); (t168115 - num(element(D9_73126, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp_25, undefined, t168108, uint32_t(3)); });
(void)({ const Value t168117 = L2_73024; ({ const Value t168118[] = {element(A3_73123, 0.0), element(B8_73124, 0.0), element(C3_73125, 0.0), element(D9_73126, 0.0), ({ const Value t168119[] = {base9_73034, sh2_73127}; call(G.dim3_2958, undefined, t168119, uint32_t(2)); }), Value(16.0), element(A3_73123, 1.0), element(B8_73124, 1.0), element(C3_73125, 1.0), element(D9_73126, 1.0)}; invoke(t168117, NM(1588), SITE(110097), t168118, uint32_t(10)); }); });
}
} }
}
} }
double d_73095 = (equal(s2_73090, get(h4_73020, NM(100), SITE(110098))) ? 0.6 : (-0.6)); Value g_73096 = ({ const Value t168120[] = {add(s2_73090, Value(d_73095))}; call(F6_73025, undefined, t168120, uint32_t(1)); });
{ double i_73130 = 0.0;
for (; (i_73130 < 5.0); (i_73130 = (i_73130 + 1.0))) {
{
(void)({ const Value t168122 = L2_73024; ({ const Value t168123[] = {({ Arr* t168124 = array(2); t168124->push(g_73096); spread(t168124, element(P14_73092, i_73130)); const Value t168124r = call(pt_73026, undefined, t168124->a, uint32_t(t168124->n)); keep(t168124); t168124r; }), ({ Arr* t168125 = array(2); t168125->push(g_73096); spread(t168125, element(P14_73092, (i_73130 + 1.0))); const Value t168125r = call(pt_73026, undefined, t168125->a, uint32_t(t168125->n)); keep(t168125); t168125r; }), ({ Arr* t168126 = array(2); t168126->push(g_73096); spread(t168126, ({ Value t168127 = element(P14_73092, (i_73130 + 1.0)); f12083(t168127, (i_73130 + 1.0)); })); const Value t168126r = call(pt_73026, undefined, t168126->a, uint32_t(t168126->n)); keep(t168126); t168126r; }), ({ Arr* t168128 = array(2); t168128->push(g_73096); spread(t168128, ({ Value t168129 = element(P14_73092, i_73130); f12083(t168129, i_73130); })); const Value t168128r = call(pt_73026, undefined, t168128->a, uint32_t(t168128->n)); keep(t168128); t168128r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t168122, NM(1588), SITE(110099), t168123, uint32_t(6)); }); });
(void)({ const Value t168130 = L2_73024; ({ const Value t168131[] = {({ Arr* t168132 = array(2); t168132->push(g_73096); spread(t168132, element(P14_73092, i_73130)); const Value t168132r = call(pt_73026, undefined, t168132->a, uint32_t(t168132->n)); keep(t168132); t168132r; }), ({ Arr* t168133 = array(2); t168133->push(g_73096); spread(t168133, element(P14_73092, (i_73130 + 1.0))); const Value t168133r = call(pt_73026, undefined, t168133->a, uint32_t(t168133->n)); keep(t168133); t168133r; }), ({ Arr* t168134 = array(2); t168134->push(f3_73091); spread(t168134, element(P14_73092, (i_73130 + 1.0))); const Value t168134r = call(pt_73026, undefined, t168134->a, uint32_t(t168134->n)); keep(t168134); t168134r; }), ({ Arr* t168135 = array(2); t168135->push(f3_73091); spread(t168135, element(P14_73092, i_73130)); const Value t168135r = call(pt_73026, undefined, t168135->a, uint32_t(t168135->n)); keep(t168135); t168135r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t168130, NM(1588), SITE(110100), t168131, uint32_t(6)); }); });
(void)({ const Value t168136 = L2_73024; ({ const Value t168137[] = {({ Arr* t168138 = array(2); t168138->push(g_73096); spread(t168138, ({ Value t168139 = element(P14_73092, i_73130); f12083(t168139, i_73130); })); const Value t168138r = call(pt_73026, undefined, t168138->a, uint32_t(t168138->n)); keep(t168138); t168138r; }), ({ Arr* t168140 = array(2); t168140->push(g_73096); spread(t168140, ({ Value t168141 = element(P14_73092, (i_73130 + 1.0)); f12083(t168141, (i_73130 + 1.0)); })); const Value t168140r = call(pt_73026, undefined, t168140->a, uint32_t(t168140->n)); keep(t168140); t168140r; }), ({ Arr* t168142 = array(2); t168142->push(f3_73091); spread(t168142, ({ Value t168143 = element(P14_73092, (i_73130 + 1.0)); f12083(t168143, (i_73130 + 1.0)); })); const Value t168142r = call(pt_73026, undefined, t168142->a, uint32_t(t168142->n)); keep(t168142); t168142r; }), ({ Arr* t168144 = array(2); t168144->push(f3_73091); spread(t168144, ({ Value t168145 = element(P14_73092, i_73130); f12083(t168145, i_73130); })); const Value t168144r = call(pt_73026, undefined, t168144->a, uint32_t(t168144->n)); keep(t168144); t168144r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t168136, NM(1588), SITE(110101), t168137, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t168146 = self; ({ const Value t168147[] = {k_73018, l_73036, ({ const Value t168148[] = {made(SHAPE(1483), {w_73033}), ({ const Value t168149[] = {w_73033, h4_73020, Value((-1.0))}; call(G.place32_2456, undefined, t168149, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168148, uint32_t(2)); }), ({ Value t168150 = G.FLOOR_2966; element(t168150, get(h4_73020, NM(9), SITE(110102))); }), get(h4_73020, NM(98), SITE(110103)), Value(8.0), stopNear_73040}; invoke(t168146, NM(336), SITE(110104), t168147, uint32_t(7)); }); });
(void)({ const Value t168151 = self; ({ const Value t168152[] = {k_73018, h4_73020, a2_73021, b_73022, Value(8.0), stopNear_73040}; invoke(t168151, NM(2910), SITE(110105), t168152, uint32_t(6)); }); });
for (Walk t168153(listed({Value((-1.0)), Value(1.0)})); t168153.next();) { Value side7_73131 = t168153.now();
for (Walk t168154(({ Value t168156 = G.LAMPS2_2967; element(t168156, get(h4_73020, NM(9), SITE(110106))); })); t168154.next();) { const Value t168155 = listOf(t168154.now()); Value z_73132 = element(t168155, 0.0); Value cell3_73133 = element(t168155, 1.0); Value part_73134 = element(t168155, 2.0);
{
Value Q_73135 = ({ const Value t168157[] = {w_73033, h4_73020, side7_73131}; call(G.place32_2456, undefined, t168157, uint32_t(3)); });
{ double i_73136 = (std::floor((num(a2_73021) / num(cell3_73133))) - 1.0);
for (; less(Value((i_73136 * num(cell3_73133))), b_73022, 0); (i_73136 = (i_73136 + 1.0))) {
{
double s0_73137 = ({ double t168159 = (i_73136 * num(cell3_73133)); (t168159 + Jmod((num(z_73132) * 7.0), num(cell3_73133))); }); double s1_73138 = (s0_73137 + (num(cell3_73133) * num(part_73134)));
if (((less(Value(s0_73137), a2_73021, 0) || less(Value(s0_73137), b_73022, 3)) || less(Value(s1_73138), get(h4_73020, NM(169), SITE(110107)), 1))) {
continue;
}
Value f3_73139 = ({ const Value t168160[] = {Value(s0_73137)}; call(F6_73025, undefined, t168160, uint32_t(1)); }); Value g_73140 = ({ const Value t168161[] = {Value(s1_73138)}; call(F6_73025, undefined, t168161, uint32_t(1)); }); Value m3_73141 = ({ const Value t168162[] = {Value(((s0_73137 + s1_73138) / 2.0))}; call(F6_73025, undefined, t168162, uint32_t(1)); }); Value o_73142 = Value(function(w12084, "o", 1, {side7_73131, z_73132, self}, 2)); double R3_73143 = (({ Value t168172 = ({ const Value t168163 = self; ({ const Value t168164[] = {h4_73020, f3_73139, ({ const Value t168165[] = {f3_73139}; call(o_73142, undefined, t168165, uint32_t(1)); })}; invoke(t168163, NM(209), SITE(110108), t168164, uint32_t(3)); }); }); Value t168173 = ({ const Value t168166 = self; ({ const Value t168167[] = {h4_73020, g_73140, ({ const Value t168168[] = {g_73140}; call(o_73142, undefined, t168168, uint32_t(1)); })}; invoke(t168166, NM(209), SITE(110109), t168167, uint32_t(3)); }); }); Jmin(Jmin(num(t168172), num(t168173)), num(({ const Value t168169 = self; ({ const Value t168170[] = {h4_73020, m3_73141, ({ const Value t168171[] = {m3_73141}; call(o_73142, undefined, t168171, uint32_t(1)); })}; invoke(t168169, NM(209), SITE(110110), t168170, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_73143 < 24.0)) {
continue;
}
(void)({ Q_73135; undefined; });
double wd_73144 = (1.5 + (num(z_73132) * 0.004)); double dn_73145 = 0.5; Value A3_73147 = f12085(f3_73139, pt_73026, o_73142, R3_73143); Value B8_73148 = f12085(g_73140, pt_73026, o_73142, R3_73143);
(void)({ const Value t168174 = L2_73024; ({ const Value t168175[] = {({ const Value t168176[] = {Value((-wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168176, uint32_t(2)); }), ({ const Value t168177[] = {Value(wd_73144), Value(0.0)}; call(A3_73147, undefined, t168177, uint32_t(2)); }), ({ const Value t168178[] = {Value(wd_73144), Value(0.0)}; call(B8_73148, undefined, t168178, uint32_t(2)); }), ({ const Value t168179[] = {Value((-wd_73144)), Value(0.0)}; call(B8_73148, undefined, t168179, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t168174, NM(1588), SITE(110111), t168175, uint32_t(6)); }); });
(void)({ const Value t168180 = L2_73024; ({ const Value t168181[] = {({ const Value t168182[] = {Value((-wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168182, uint32_t(2)); }), ({ const Value t168183[] = {Value(wd_73144), Value(0.0)}; call(A3_73147, undefined, t168183, uint32_t(2)); }), ({ const Value t168184[] = {Value(wd_73144), Value(dn_73145)}; call(A3_73147, undefined, t168184, uint32_t(2)); }), ({ const Value t168185[] = {Value((-wd_73144)), Value(dn_73145)}; call(A3_73147, undefined, t168185, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t168180, NM(1588), SITE(110112), t168181, uint32_t(6)); }); });
for (Walk t168186(listed({Value((-1.0)), Value(1.0)})); t168186.next();) { Value e_73156 = t168186.now();
(void)({ const Value t168187 = L2_73024; ({ const Value t168188[] = {({ const Value t168189[] = {Value((num(e_73156) * wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168189, uint32_t(2)); }), ({ const Value t168190[] = {Value((num(e_73156) * wd_73144)), Value(0.0)}; call(B8_73148, undefined, t168190, uint32_t(2)); }), ({ const Value t168191[] = {Value((num(e_73156) * wd_73144)), Value(dn_73145)}; call(B8_73148, undefined, t168191, uint32_t(2)); }), ({ const Value t168192[] = {Value((num(e_73156) * wd_73144)), Value(dn_73145)}; call(A3_73147, undefined, t168192, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t168187, NM(1588), SITE(110113), t168188, uint32_t(6)); }); });
}
(void)({ const Value t168193 = L2_73024; ({ const Value t168194[] = {({ const Value t168195[] = {Value(((-wd_73144) - 0.5)), Value(dn_73145)}; call(A3_73147, undefined, t168195, uint32_t(2)); }), ({ const Value t168196[] = {Value((wd_73144 + 0.5)), Value(dn_73145)}; call(A3_73147, undefined, t168196, uint32_t(2)); }), ({ const Value t168197[] = {Value((wd_73144 + 0.5)), Value(dn_73145)}; call(B8_73148, undefined, t168197, uint32_t(2)); }), ({ const Value t168198[] = {Value(((-wd_73144) - 0.5)), Value(dn_73145)}; call(B8_73148, undefined, t168198, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t168193, NM(1588), SITE(110114), t168194, uint32_t(6)); }); });
for (Walk t168199(listed({listed({f3_73139, Value(0.0)}), listed({g_73140, Value(0.0)})})); t168199.next();) { const Value t168200 = listOf(t168199.now()); Value q2_73157 = element(t168200, 0.0); Value e_73158 = element(t168200, 1.0);
(void)({ const Value t168201 = L2_73024; ({ const Value t168202[] = {({ const Value t168203[] = {q2_73157, Value((num(({ const Value t168204[] = {q2_73157}; call(o_73142, undefined, t168204, uint32_t(1)); })) - 0.15)), Value(R3_73143)}; call(pt_73026, undefined, t168203, uint32_t(3)); }), ({ const Value t168205[] = {q2_73157, add(({ const Value t168206[] = {q2_73157}; call(o_73142, undefined, t168206, uint32_t(1)); }), Value(0.15)), Value(R3_73143)}; call(pt_73026, undefined, t168205, uint32_t(3)); }), ({ const Value t168207[] = {q2_73157, add(({ const Value t168208[] = {q2_73157}; call(o_73142, undefined, t168208, uint32_t(1)); }), Value(0.15)), Value((R3_73143 + 12.0))}; call(pt_73026, undefined, t168207, uint32_t(3)); }), ({ const Value t168209[] = {q2_73157, Value((num(({ const Value t168210[] = {q2_73157}; call(o_73142, undefined, t168210, uint32_t(1)); })) - 0.15)), Value((R3_73143 + 12.0))}; call(pt_73026, undefined, t168209, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t168201, NM(1588), SITE(110115), t168202, uint32_t(6)); }); });
}
double D9_73149 = (26.0 + (num(z_73132) * 0.06)); Value col_73150 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_73151 = (D9_73149 * 0.24);
(void)({ const Value t168211 = self; ({ const Value t168212[] = {({ const Value t168213[] = {Value(0.0), Value(0.0)}; call(A3_73147, undefined, t168213, uint32_t(2)); }), ({ const Value t168214[] = {Value(0.0), Value(0.0)}; call(B8_73148, undefined, t168214, uint32_t(2)); }), ({ const Value t168215 = f12085(g_73140, pt_73026, o_73142, R3_73143); ({ const Value t168216[] = {Value(0.0), Value((-D9_73149))}; call(t168215, undefined, t168216, uint32_t(2)); }); }), ({ const Value t168217 = f12085(f3_73139, pt_73026, o_73142, R3_73143); ({ const Value t168218[] = {Value(0.0), Value((-D9_73149))}; call(t168217, undefined, t168218, uint32_t(2)); }); }), col_73150, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t168211, NM(805), SITE(110116), t168212, uint32_t(9)); }); });
for (Walk t168219(listed({A3_73147, B8_73148})); t168219.next();) { Value q2_73159 = t168219.now();
(void)({ const Value t168220 = self; ({ const Value t168221[] = {({ const Value t168222[] = {Value((-wd_73144)), Value(0.0)}; call(q2_73159, undefined, t168222, uint32_t(2)); }), ({ const Value t168223[] = {Value(wd_73144), Value(0.0)}; call(q2_73159, undefined, t168223, uint32_t(2)); }), ({ const Value t168224[] = {Value((wd_73144 + X_73151)), Value((-D9_73149))}; call(q2_73159, undefined, t168224, uint32_t(2)); }), ({ const Value t168225[] = {Value(((-wd_73144) - X_73151)), Value((-D9_73149))}; call(q2_73159, undefined, t168225, uint32_t(2)); }), col_73150, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t168220, NM(805), SITE(110117), t168221, uint32_t(9)); }); });
}
if (truthy(fine_73030)) {
(void)({ const Value t168226 = get(out7_73031, NM(218), SITE(110118)); ({ const Value t168227[] = {made(SHAPE(1803), {({ const Value t168228 = f12085(m3_73141, pt_73026, o_73142, R3_73143); ({ const Value t168229[] = {Value(0.0), Value((-1.0))}; call(t168228, undefined, t168229, uint32_t(2)); }); }), Value((13.0 + (num(z_73132) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t168226, NM(5), SITE(110119), t168227, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t168230 = self; ({ const Value t168231[] = {k_73018, h4_73020, l_73036, a2_73021, b_73022, Value(11.0)}; invoke(t168230, NM(1115), SITE(110120), t168231, uint32_t(6)); }); });
return undefined;
}
// own 96866
Value w12087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73160 = c[0]; Value q2_73161 = c[1]; Value l_73162 = c[2]; Value a2_73163 = c[3]; Value b_73164 = c[4]; Value u3_73165 = c[5]; 
(void)({ const Value t168282 = u3_73165; set(self, NM(2911), t168282, SITE(110137)); t168282; });
bool hall2_73166 = ({ Value t168283 = get(q2_73161, NM(100), SITE(110138)); !equal(t168283, ({ 0.0; undefined; })); }); Value sum5_73167 = (hall2_73166 ? ({ Value t168284 = get(q2_73161, NM(100), SITE(110139)); add(t168284, get(q2_73161, NM(169), SITE(110140))); }) : Value((2.0 * num(get(q2_73161, NM(1027), SITE(110141))))));
for (Walk t168285(listed({Value((-1.0)), Value(1.0)})); t168285.next();) { Value side7_73168 = t168285.now();
{
Value Q_73169 = ({ const Value t168286[] = {get(self, NM(32), SITE(110142)), q2_73161, side7_73168}; call(G.place32_2456, undefined, t168286, uint32_t(3)); }); Value hits2_73170 = Value(array());
(void)({ Value t168287 = get(self, NM(32), SITE(110143)); Value t168288 = (less(side7_73168, Value(0.0), 0) ? a2_73163 : Value((num(sum5_73167) - num(b_73164)))); Value t168289 = (less(side7_73168, Value(0.0), 0) ? b_73164 : Value((num(sum5_73167) - num(a2_73163)))); f3074(t168287, Q_73169, t168288, t168289, Value(function(w12088, "", 2, {hits2_73170}, 2)), undefined); });
for (Walk t168290(hits2_73170); t168290.next();) { const Value t168291 = listOf(t168290.now()); Value what_73173 = element(t168291, 0.0); Value e_73174 = element(t168291, 1.0);
(void)({ Value t168293; t168293 = ({ const Value t168294 = self; const Value t168295 = element(t168294, what_73173); if (t168295.none()) goto L168292; ({ const Value t168296[] = {k_73160, (hall2_73166 ? q2_73161 : made(SHAPE(1805), {Value((num(({ const Value t168297 = Q_73169; ({ const Value t168298[] = {get(e_73174, NM(74), SITE(110144))}; invoke(t168297, NM(100), SITE(110145), t168298, uint32_t(1)); }); })) - 8.0)), add(({ const Value t168299 = Q_73169; ({ const Value t168300[] = {get(e_73174, NM(74), SITE(110146))}; invoke(t168299, NM(169), SITE(110147), t168300, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q_73169, l_73162, e_73174, a2_73163, b_73164}; call(t168295, t168294, t168296, uint32_t(7)); }); }); L168292: t168293; });
}
}
}
return undefined;
}
// r0 96879
Value f12090(Value f3_73196) { 
return add(get(f3_73196, NM(1630), SITE(110181)), Value(1.2));
}
Value w12090(const Call& c) { (void)c;  return Value(f12090(c[0])); }
// sub 96995
Value f12116(Value p_73343, Value q2_73344) { 
return listed({Value(({ Value t168547 = element(p_73343, 0.0); (num(t168547) - num(element(q2_73344, 0.0))); })), Value(({ Value t168548 = element(p_73343, 1.0); (num(t168548) - num(element(q2_73344, 1.0))); })), Value(({ Value t168549 = element(p_73343, 2.0); (num(t168549) - num(element(q2_73344, 2.0))); }))});
}
// without2 98113
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value l_74179 = c[0]; Value q2_74180 = c[1]; 
Value left_74181 = Value(array()); Value gone2_74182 = Value(array());
for (Walk t169664(l_74179); t169664.next();) { Value p_74183 = t169664.now();
{
{ double i_74184 = 0.0;
for (; truthy(({ const bool t169667 = ({ double t169666 = i_74184; less(Value(t169666), lengthOf(q2_74180, SITE(111218)), 0); }); !t169667 ? Value(t169667) : p_74183; })); (i_74184 = (i_74184 + 1.0))) {
{
Value a2_74185 = element(q2_74180, i_74184); Value b_74186 = element(q2_74180, ({ double t169668 = (i_74184 + 1.0); Jmod(t169668, num(lengthOf(q2_74180, SITE(111219)))); })); Value o_74187 = ({ const Value t169669[] = {p_74183, a2_74185, b_74186, Value((-1.0))}; call(G.half_2995, undefined, t169669, uint32_t(4)); });
if (truthy(o_74187)) {
(void)({ const Value t169670 = left_74181; ({ const Value t169671[] = {o_74187}; invoke(t169670, NM(5), SITE(111220), t169671, uint32_t(1)); }); });
}
(void)(p_74183 = ({ const Value t169672[] = {p_74183, a2_74185, b_74186, Value(1.0)}; call(G.half_2995, undefined, t169672, uint32_t(4)); }));
}
} }
if (truthy(p_74183)) {
(void)({ const Value t169673 = gone2_74182; ({ const Value t169674[] = {p_74183}; invoke(t169673, NM(5), SITE(111221), t169674, uint32_t(1)); }); });
}
}
}
return listed({left_74181, gone2_74182});
}
// hull3 98129
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74189 = c[0]; 
Value p_74190 = ({ const Value t169677[] = {get(q2_74189, NM(571), SITE(111222))}; call(G.ccw_2993, undefined, t169677, uint32_t(1)); });
return (truthy(({ const Value t169678[] = {p_74190}; call(G.convex_2994, undefined, t169678, uint32_t(1)); })) ? p_74190 : listed({listed({get(q2_74189, NM(297), SITE(111223)), get(q2_74189, NM(598), SITE(111224))}), listed({get(q2_74189, NM(597), SITE(111225)), get(q2_74189, NM(598), SITE(111226))}), listed({get(q2_74189, NM(597), SITE(111227)), get(q2_74189, NM(599), SITE(111228))}), listed({get(q2_74189, NM(297), SITE(111229)), get(q2_74189, NM(599), SITE(111230))})}));
}
// mid22 98182
Value w12299(const Call& c) { (void)c;     Value l_74214 = c[0]; 
return ({ Value t169747 = ({ const Value t169745 = ({ const Value t169744 = l_74214; invoke(t169744, NM(187), SITE(111285), nullptr, uint32_t(0)); }); ({ const Value t169746[] = {Value(function(w12300, "", 2, {}, 2))}; invoke(t169745, NM(21), SITE(111286), t169746, uint32_t(1)); }); }); element(t169747, double(i32(num(lengthOf(l_74214, SITE(111287)))) >> (u32(1.0) & 31))); });
}
// at11 100182
double f12396(Value d2_74536, Value p_74521, Value side7_74522, Value e_74525) { Globals& G = *now_; 
return std::fabs(num(({ const Value t170508[] = {p_74521, Value((num(side7_74522) * num(add(e_74525, d2_74536))))}; call(G.bow2_2864, undefined, t170508, uint32_t(2)); })));
}
// function 100199
Value w12399(const Call& c) { (void)c;   const double d2_74563 = num(c.fn->held_()[0]);  Value v_74564 = c[0]; 
return Value((num(v_74564) * d2_74563));
}
// function 100841
Value w12522(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value K_75232 = c[0]; 
return f3561(K_75232, i_75174, get(i_75174, NM(2951), SITE(113346)));
}
// function 100996
Value w12545(const Call& c) { (void)c;   const double k_75378 = num(c.fn->held_()[0]);  Value v_75379 = c[0]; 
return Value((num(v_75379) * k_75378));
}
// pt 101107
Value f12562(Value p_75544, Value y_75545, Value out7_75522, Value i_75521, Value off3_75528) { 
return listed({({ Value t172492 = get(p_75544, NM(0), SITE(113785)); add(t172492, Value(({ Value t172491 = get(p_75544, NM(99), SITE(113786)); (num(t172491) * num(f12560(p_75544, i_75521, off3_75528))); }))); }), add(Value(({ Value t172493 = get(p_75544, NM(176), SITE(113787)); (num(t172493) - num(get(out7_75522, NM(33), SITE(113788)))); })), y_75545), ({ Value t172495 = get(p_75544, NM(74), SITE(113789)); add(t172495, Value(({ Value t172494 = get(p_75544, NM(86), SITE(113790)); (num(t172494) * num(f12560(p_75544, i_75521, off3_75528))); }))); })});
}
// function 101204
Value w12577(const Call& c) { (void)c;   const Value g_75621 = c.fn->held_()[0];  Value K_75624 = c[0]; 
return ({ const Value t172671 = K_75624; ({ const Value t172672[] = {g_75621}; invoke(t172671, NM(904), SITE(113961), t172672, uint32_t(1)); }); });
}
// pipe2 102823
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76026 = c[0]; Value x_76027 = c[1]; Value y_76028 = c[2]; Value t173571 = c[3]; if (t173571.undef()) t173571 = Value(2.6); Value r_76029 = t173571; 
(void)({ const Value t173572 = P14_76026; ({ const Value t173573[] = {({ const Value t173574[] = {x_76027, y_76028, r_76029}; call(G.ov_3163, undefined, t173574, uint32_t(3)); }), TX(2336)}; invoke(t173572, NM(154), SITE(114702), t173573, uint32_t(2)); }); });
(void)({ const Value t173575 = P14_76026; ({ const Value t173576[] = {({ const Value t173577[] = {x_76027, y_76028, Value((num(r_76029) * 0.74))}; call(G.ov_3163, undefined, t173577, uint32_t(3)); }), TX(1408)}; invoke(t173575, NM(154), SITE(114703), t173576, uint32_t(2)); }); });
(void)({ const Value t173578 = P14_76026; ({ const Value t173579[] = {({ const Value t173580[] = {x_76027, y_76028, r_76029}; call(G.ov_3163, undefined, t173580, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t173578, NM(156), SITE(114704), t173579, uint32_t(4)); }); });
return undefined;
}
// back 103583
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76172 = c[0]; 
for (Walk t174160(listed({Value(30.0)})); t174160.next();) { Value x_76173 = t174160.now();
(void)({ const Value t174161 = P14_76172; ({ const Value t174162[] = {glue({TX(2295), x_76173, TX(8063), x_76173, TX(8064)}), Value(1.4), TX(1408), Value(0.95)}; invoke(t174161, NM(1709), SITE(114877), t174162, uint32_t(4)); }); });
}
(void)({ const Value t174163[] = {P14_76172, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8065), Value(true), Value(1.6), TX(2304)}; call(G.lam_5878, undefined, t174163, uint32_t(6)); });
(void)({ const Value t174164 = P14_76172; ({ const Value t174165[] = {({ const Value t174166[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3162, undefined, t174166, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t174164, NM(156), SITE(114878), t174165, uint32_t(4)); }); });
(void)({ const Value t174167 = P14_76172; ({ const Value t174168[] = {({ const Value t174169[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3162, undefined, t174169, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174167, NM(156), SITE(114879), t174168, uint32_t(4)); }); });
(void)({ const Value t174170 = P14_76172; ({ const Value t174171[] = {({ const Value t174172[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3162, undefined, t174172, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1551), Value(0.05)}), listed({Value(0.9), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t174170, NM(192), SITE(114880), t174171, uint32_t(4)); }); });
(void)({ const Value t174173 = P14_76172; ({ const Value t174174[] = {({ const Value t174175[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3162, undefined, t174175, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t174173, NM(154), SITE(114881), t174174, uint32_t(3)); }); });
(void)({ const Value t174176 = P14_76172; ({ const Value t174177[] = {TX(1405), ({ const Value t174178[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3162, undefined, t174178, uint32_t(5)); })}; invoke(t174176, NM(217), SITE(114882), t174177, uint32_t(2)); }); });
(void)({ const Value t174179 = P14_76172; ({ const Value t174180[] = {({ const Value t174181[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_3164, undefined, t174181, uint32_t(5)); }), TX(2304), Value(0.9)}; invoke(t174179, NM(154), SITE(114883), t174180, uint32_t(3)); }); });
return undefined;
}
// nose 105159
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76437 = c[0]; 
(void)f4070(P14_76437, 0.0);
(void)({ const Value t175957 = P14_76437; ({ const Value t175958[] = {({ const Value t175959[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3162, undefined, t175959, uint32_t(4)); }), TX(2304)}; invoke(t175957, NM(169), SITE(115368), t175958, uint32_t(2)); }); });
return undefined;
}
// nose 105511
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76491 = c[0]; 
(void)f4072(P14_76491, made(SHAPE(1874), {Value(118.0), Value(50.0), Value(276.0), TX(32), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(50.0), Value(88.0), TX(1407)}), Value(function(w12869, "lamps", 1, {}, 0)), TX(16), Value(1.0)}));
(void)({ const Value t176240 = P14_76491; ({ const Value t176241[] = {({ const Value t176242[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3162, undefined, t176242, uint32_t(5)); }), TX(2349)}; invoke(t176240, NM(154), SITE(115457), t176241, uint32_t(2)); }); });
(void)({ const Value t176243 = P14_76491; ({ const Value t176244[] = {({ const Value t176245[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3162, undefined, t176245, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t176243, NM(192), SITE(115458), t176244, uint32_t(4)); }); });
(void)({ const Value t176246 = P14_76491; ({ const Value t176247[] = {({ const Value t176248[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3162, undefined, t176248, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t176246, NM(154), SITE(115459), t176247, uint32_t(2)); }); });
{ double x_76494 = 12.0;
for (; (x_76494 < 96.0); (void)(x_76494 = (x_76494 + 21.0))) {
(void)({ const Value t176250 = P14_76491; ({ const Value t176251[] = {({ const Value t176252[] = {Value(x_76494), Value(308.0), Value(3.0)}; call(G.ov_3163, undefined, t176252, uint32_t(3)); }), (truthy(Jmod(x_76494, 2.0)) ? TX(1410) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t176250, NM(169), SITE(115460), t176251, uint32_t(2)); }); });
} }
(void)({ const Value t176253 = P14_76491; ({ const Value t176254[] = {({ const Value t176255[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3162, undefined, t176255, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t176253, NM(154), SITE(115461), t176254, uint32_t(3)); }); });
return undefined;
}
// g 107292
Value f13000(Value P14_76847, Value e_76849, Value back4_76848) { Globals& G = *now_; 
(void)({ const Value t178370 = P14_76847; ({ const Value t178371[] = {e_76849, (truthy(back4_76848) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t178370, NM(154), SITE(116157), t178371, uint32_t(2)); }); });
(void)({ const Value t178372 = P14_76847; ({ const Value t178373[] = {e_76849, Value(183.0), Value(245.0), (truthy(back4_76848) ? listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.4)})}))}; invoke(t178372, NM(192), SITE(116158), t178373, uint32_t(4)); }); });
for (Walk t178374(listed({Value(0.7), Value(0.4)})); t178374.next();) { Value q2_76851 = t178374.now();
(void)({ const Value t178375 = P14_76847; ({ const Value t178376[] = {({ const Value t178377[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_76851))), Value((31.0 * num(q2_76851)))}; call(G.ov_3163, undefined, t178377, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t178375, NM(156), SITE(116159), t178376, uint32_t(4)); }); });
}
{ double i_76852 = 0.0;
for (; (i_76852 < 6.0); (i_76852 = (i_76852 + 1.0))) {
(void)({ const Value t178379 = P14_76847; ({ const Value t178380[] = {glue({TX(8319), ({ const Value t178381[] = {Value(((-50.0) + (33.0 * std::cos((i_76852 * 1.047)))))}; call(G.N4_3159, undefined, t178381, uint32_t(1)); }), TX(25), ({ const Value t178382[] = {Value((214.0 + (31.0 * std::sin((i_76852 * 1.047)))))}; call(G.N4_3159, undefined, t178382, uint32_t(1)); })}), Value(0.4), TX(1408), Value(0.4)}; invoke(t178379, NM(156), SITE(116160), t178380, uint32_t(4)); }); });
} }
(void)({ const Value t178383 = P14_76847; ({ const Value t178384[] = {e_76849, Value(0.8), TX(1408), Value(0.7)}; invoke(t178383, NM(156), SITE(116161), t178384, uint32_t(4)); }); });
return undefined;
}
// rear 108488
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77107 = c[0]; 
Value B8_77108 = ({ const Value t180371[] = {G.S46_3306, TX(8706)}; call(G.hull4_3293, undefined, t180371, uint32_t(2)); });
(void)({ const Value t180372 = P14_77107; ({ const Value t180373[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t180372, NM(513), SITE(116820), t180373, uint32_t(3)); }); });
(void)({ const Value t180374 = P14_77107; ({ const Value t180375[] = {({ const Value t180376[] = {TX(8707)}; call(G.m_3292, undefined, t180376, uint32_t(1)); }), TX(1408)}; invoke(t180374, NM(154), SITE(116821), t180375, uint32_t(2)); }); });
(void)({ const Value t180377 = P14_77107; ({ const Value t180378[] = {B8_77108}; invoke(t180377, NM(154), SITE(116822), t180378, uint32_t(1)); }); });
(void)({ const Value t180379[] = {P14_77107, B8_77108, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3296, undefined, t180379, uint32_t(6)); });
(void)({ const Value t180380[] = {P14_77107, B8_77108, Value(112.0), Value(126.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180380, uint32_t(6)); });
Value K_77109 = ({ const Value t180381[] = {TX(8708)}; call(G.m_3292, undefined, t180381, uint32_t(1)); });
(void)({ const Value t180382 = P14_77107; ({ const Value t180383[] = {K_77109, TX(1408)}; invoke(t180382, NM(154), SITE(116823), t180383, uint32_t(2)); }); });
(void)({ const Value t180384 = P14_77107; ({ const Value t180385[] = {({ const Value t180386[] = {TX(8709)}; call(G.m_3292, undefined, t180386, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1394)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t180384, NM(192), SITE(116824), t180385, uint32_t(4)); }); });
(void)({ const Value t180387 = P14_77107; ({ const Value t180388[] = {({ const Value t180389[] = {TX(8710)}; call(G.s_3291, undefined, t180389, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t180387, NM(1709), SITE(116825), t180388, uint32_t(4)); }); });
{ double i_77114 = 0.0;
for (; (i_77114 < 9.0); (i_77114 = (i_77114 + 1.0))) {
{
double f3_77115 = (i_77114 / 9.0); double x_77116 = ((50.6 - (f3_77115 * 9.6)) - ((f3_77115 * f3_77115) * 1.2)); double y_77117 = (95.4 + (f3_77115 * 22.0));
(void)({ const Value t180391 = P14_77107; ({ const Value t180392[] = {({ const Value t180393[] = {glue({Value(x_77116), TX(25), Value(y_77117), TX(8391), Value((x_77116 + 4.6)), TX(25), Value((y_77117 + 0.4)), TX(8391), Value((x_77116 + 3.9)), TX(25), Value((y_77117 + 1.7)), TX(8391), Value((x_77116 - 0.6)), TX(25), Value((y_77117 + 1.4)), TX(8392)})}; call(G.s_3291, undefined, t180393, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t180391, NM(169), SITE(116826), t180392, uint32_t(2)); }); });
}
} }
(void)({ const Value t180394 = P14_77107; ({ const Value t180395[] = {({ const Value t180396[] = {TX(8711)}; call(G.m_3292, undefined, t180396, uint32_t(1)); }), TX(1408)}; invoke(t180394, NM(154), SITE(116827), t180395, uint32_t(2)); }); });
(void)({ const Value t180397 = P14_77107; ({ const Value t180398[] = {TX(1405), ({ const Value t180399[] = {TX(8712)}; call(G.m_3292, undefined, t180399, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t180397, NM(217), SITE(116828), t180398, uint32_t(3)); }); });
(void)({ const Value t180400 = P14_77107; ({ const Value t180401[] = {({ const Value t180402[] = {TX(8713)}; call(G.s_3291, undefined, t180402, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180400, NM(1710), SITE(116829), t180401, uint32_t(4)); }); });
(void)({ const Value t180403 = P14_77107; ({ const Value t180404[] = {({ const Value t180405[] = {TX(8714)}; call(G.m_3292, undefined, t180405, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t180403, NM(192), SITE(116830), t180404, uint32_t(4)); }); });
(void)({ const Value t180406 = P14_77107; ({ const Value t180407[] = {({ const Value t180408[] = {TX(8715)}; call(G.s_3291, undefined, t180408, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180406, NM(1709), SITE(116831), t180407, uint32_t(4)); }); });
Value G14_77110 = ({ const Value t180409[] = {TX(8716)}; call(G.m_3292, undefined, t180409, uint32_t(1)); });
(void)({ const Value t180410 = P14_77107; ({ const Value t180411[] = {G14_77110, TX(1408)}; invoke(t180410, NM(154), SITE(116832), t180411, uint32_t(2)); }); });
{ double x_77118 = 1.3;
for (; (x_77118 < 40.0); (void)(x_77118 = (x_77118 + 2.6))) {
(void)({ const Value t180413 = P14_77107; ({ const Value t180414[] = {glue({TX(2295), ({ const Value t180415[] = {Value(x_77118)}; call(G.n2_3289, undefined, t180415, uint32_t(1)); }), TX(8717), ({ const Value t180416[] = {Value((x_77118 - 0.7))}; call(G.n2_3289, undefined, t180416, uint32_t(1)); }), TX(8044)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t180413, NM(1709), SITE(116833), t180414, uint32_t(4)); }); });
} }
(void)({ const Value t180417 = P14_77107; ({ const Value t180418[] = {({ const Value t180419[] = {TX(8718)}; call(G.s_3291, undefined, t180419, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.5)}; invoke(t180417, NM(156), SITE(116834), t180418, uint32_t(4)); }); });
(void)({ const Value t180420 = P14_77107; ({ const Value t180421[] = {({ const Value t180422[] = {TX(8719)}; call(G.s_3291, undefined, t180422, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180420, NM(156), SITE(116835), t180421, uint32_t(4)); }); });
Value L2_77111 = TX(8720);
(void)({ const Value t180423 = P14_77107; ({ const Value t180424[] = {({ const Value t180425[] = {L2_77111}; call(G.s_3291, undefined, t180425, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t180423, NM(169), SITE(116836), t180424, uint32_t(2)); }); });
(void)({ const Value t180426 = P14_77107; ({ const Value t180427[] = {({ const Value t180428[] = {L2_77111}; call(G.s_3291, undefined, t180428, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t180426, NM(1710), SITE(116837), t180427, uint32_t(4)); }); });
(void)({ const Value t180429 = P14_77107; ({ const Value t180430[] = {({ const Value t180431[] = {L2_77111}; call(G.s_3291, undefined, t180431, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t180429, NM(1709), SITE(116838), t180430, uint32_t(4)); }); });
(void)({ const Value t180432 = P14_77107; ({ const Value t180433[] = {TX(142), ({ const Value t180434[] = {TX(8721)}; call(G.s_3291, undefined, t180434, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t180432, NM(217), SITE(116839), t180433, uint32_t(3)); }); });
for (Walk t180435(listed({Value(60.4), Value(73.4)})); t180435.next();) { Value x_77119 = t180435.now();
{
(void)({ const Value t180436 = P14_77107; ({ const Value t180437[] = {({ const Value t180438[] = {glue({Value((num(x_77119) - 5.0)), TX(8722), add(x_77119, Value(4.6)), TX(8722), add(x_77119, Value(5.6)), TX(8723), add(x_77119, Value(4.0)), TX(8724), Value((num(x_77119) - 4.0)), TX(8725), Value((num(x_77119) - 5.4)), TX(8726)})}; call(G.s_3291, undefined, t180438, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t180436, NM(169), SITE(116840), t180437, uint32_t(2)); }); });
(void)({ const Value t180439 = P14_77107; ({ const Value t180440[] = {TX(4490), ({ const Value t180441[] = {glue({Value((num(x_77119) - 3.6)), TX(8727), add(x_77119, Value(3.4)), TX(8727), add(x_77119, Value(4.0)), TX(8728), add(x_77119, Value(2.8)), TX(8729), Value((num(x_77119) - 2.8)), TX(8730), Value((num(x_77119) - 3.8)), TX(8731)})}; call(G.s_3291, undefined, t180441, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t180439, NM(217), SITE(116841), t180440, uint32_t(3)); }); });
(void)({ const Value t180442 = P14_77107; ({ const Value t180443[] = {({ const Value t180444[] = {glue({Value((num(x_77119) - 1.9)), TX(8732), add(x_77119, Value(1.8)), TX(8732), add(x_77119, Value(1.8)), TX(8733), Value((num(x_77119) - 1.8)), TX(8734)})}; call(G.s_3291, undefined, t180444, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t180442, NM(169), SITE(116842), t180443, uint32_t(2)); }); });
}
}
(void)({ const Value t180445 = P14_77107; ({ const Value t180446[] = {TX(1711), ({ const Value t180447[] = {TX(8735)}; call(G.s_3291, undefined, t180447, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t180445, NM(217), SITE(116843), t180446, uint32_t(3)); }); });
(void)({ const Value t180448 = P14_77107; ({ const Value t180449[] = {TX(2329), ({ const Value t180450[] = {TX(8736)}; call(G.s_3291, undefined, t180450, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t180448, NM(217), SITE(116844), t180449, uint32_t(3)); }); });
Value D9_77112 = ({ const Value t180451[] = {TX(8737)}; call(G.m_3292, undefined, t180451, uint32_t(1)); });
(void)({ const Value t180452 = P14_77107; ({ const Value t180453[] = {D9_77112, TX(1408)}; invoke(t180452, NM(154), SITE(116845), t180453, uint32_t(2)); }); });
(void)({ const Value t180454 = P14_77107; ({ const Value t180455[] = {D9_77112, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t180454, NM(192), SITE(116846), t180455, uint32_t(4)); }); });
(void)({ const Value t180456 = P14_77107; ({ const Value t180457[] = {({ const Value t180458[] = {TX(8738)}; call(G.s_3291, undefined, t180458, uint32_t(1)); }), Value(0.6), TX(1407), Value(0.8)}; invoke(t180456, NM(156), SITE(116847), t180457, uint32_t(4)); }); });
(void)({ const Value t180459 = P14_77107; ({ const Value t180460[] = {({ const Value t180461[] = {TX(8739)}; call(G.s_3291, undefined, t180461, uint32_t(1)); }), Value(0.45), TX(1339), Value(0.4)}; invoke(t180459, NM(1709), SITE(116848), t180460, uint32_t(4)); }); });
(void)({ const Value t180462 = P14_77107; ({ const Value t180463[] = {({ const Value t180464[] = {TX(8740)}; call(G.s_3291, undefined, t180464, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t180462, NM(169), SITE(116849), t180463, uint32_t(2)); }); });
{ double y_77120 = 45.0;
for (; (y_77120 < 65.0); (void)(y_77120 = (y_77120 + 2.1))) {
(void)({ const Value t180466 = P14_77107; ({ const Value t180467[] = {glue({TX(2295), ({ const Value t180468[] = {Value((42.6 + ((y_77120 - 43.0) * 0.14)))}; call(G.n2_3289, undefined, t180468, uint32_t(1)); }), TX(25), ({ const Value t180469[] = {Value(y_77120)}; call(G.n2_3289, undefined, t180469, uint32_t(1)); }), TX(8427), ({ const Value t180470[] = {Value((80.0 + ((y_77120 - 45.0) * 0.36)))}; call(G.n2_3289, undefined, t180470, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t180466, NM(1709), SITE(116850), t180467, uint32_t(4)); }); });
} }
{ double x_77121 = 46.0;
for (; (x_77121 < 85.0); (void)(x_77121 = (x_77121 + 2.6))) {
(void)({ const Value t180472 = P14_77107; ({ const Value t180473[] = {glue({TX(2295), ({ const Value t180474[] = {Value(x_77121)}; call(G.n2_3289, undefined, t180474, uint32_t(1)); }), TX(8741), ({ const Value t180475[] = {Value((x_77121 + 1.6))}; call(G.n2_3289, undefined, t180475, uint32_t(1)); }), TX(8742)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t180472, NM(1709), SITE(116851), t180473, uint32_t(4)); }); });
} }
for (Walk t180476(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t180476.next();) { const Value t180477 = listOf(t180476.now()); Value y_77122 = element(t180477, 0.0); Value a2_77123 = element(t180477, 1.0); Value b_77124 = element(t180477, 2.0);
{
(void)({ const Value t180478 = P14_77107; ({ const Value t180479[] = {({ const Value t180480[] = {glue({a2_77123, TX(25), y_77122, TX(8391), b_77124, TX(25), add(y_77122, Value(0.5)), TX(8391), Value((num(b_77124) - 0.6)), TX(25), Value((num(y_77122) - 1.7)), TX(8391), Value((num(a2_77123) - 0.3)), TX(25), Value((num(y_77122) - 1.9)), TX(8392)})}; call(G.s_3291, undefined, t180480, uint32_t(1)); }), Value((num(y_77122) - 2.0)), add(y_77122, Value(0.5)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t180478, NM(1710), SITE(116852), t180479, uint32_t(4)); }); });
}
}
(void)({ const Value t180481 = P14_77107; ({ const Value t180482[] = {({ const Value t180483[] = {TX(8743)}; call(G.m_3292, undefined, t180483, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t180481, NM(154), SITE(116853), t180482, uint32_t(2)); }); });
(void)({ const Value t180484 = P14_77107; ({ const Value t180485[] = {({ const Value t180486[] = {TX(8743)}; call(G.m_3292, undefined, t180486, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t180484, NM(192), SITE(116854), t180485, uint32_t(4)); }); });
(void)({ const Value t180487 = P14_77107; ({ const Value t180488[] = {({ const Value t180489[] = {TX(8744)}; call(G.s_3291, undefined, t180489, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t180487, NM(1709), SITE(116855), t180488, uint32_t(4)); }); });
(void)({ const Value t180490 = P14_77107; ({ const Value t180491[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t180490, NM(542), SITE(116856), t180491, uint32_t(4)); }); });
(void)({ const Value t180492 = P14_77107; ({ const Value t180493[] = {({ const Value t180494[] = {TX(8745)}; call(G.m_3292, undefined, t180494, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1400), Value(0.12)}), listed({Value(0.85), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.38)})})}; invoke(t180492, NM(192), SITE(116857), t180493, uint32_t(4)); }); });
(void)({ const Value t180495 = P14_77107; ({ const Value t180496[] = {({ const Value t180497[] = {TX(8746)}; call(G.s_3291, undefined, t180497, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t180495, NM(1709), SITE(116858), t180496, uint32_t(4)); }); });
(void)({ const Value t180498 = P14_77107; ({ const Value t180499[] = {({ const Value t180500[] = {TX(8747)}; call(G.s_3291, undefined, t180500, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t180498, NM(169), SITE(116859), t180499, uint32_t(2)); }); });
for (Walk t180501(listed({Value((-1.0)), Value(1.0)})); t180501.next();) { Value k_77125 = t180501.now();
{
(void)({ const Value t180502 = P14_77107; ({ const Value t180503[] = {({ const Value t180504[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3294, undefined, t180504, uint32_t(4)); }), TX(1400), Value(0.8)}; invoke(t180502, NM(154), SITE(116860), t180503, uint32_t(3)); }); });
(void)({ const Value t180505 = P14_77107; ({ const Value t180506[] = {({ const Value t180507[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3294, undefined, t180507, uint32_t(4)); }), TX(1408)}; invoke(t180505, NM(154), SITE(116861), t180506, uint32_t(2)); }); });
(void)({ const Value t180508 = P14_77107; ({ const Value t180509[] = {({ const Value t180510[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3294, undefined, t180510, uint32_t(4)); }), Value(1.3), TX(1407), Value(1.0)}; invoke(t180508, NM(156), SITE(116862), t180509, uint32_t(4)); }); });
(void)({ const Value t180511 = P14_77107; ({ const Value t180512[] = {({ const Value t180513[] = {Value((num(k_77125) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3294, undefined, t180513, uint32_t(4)); }), Value(0.35), TX(1551), Value(0.7)}; invoke(t180511, NM(156), SITE(116863), t180512, uint32_t(4)); }); });
(void)({ const Value t180514 = P14_77107; ({ const Value t180515[] = {({ const Value t180516[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3294, undefined, t180516, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t180514, NM(192), SITE(116864), t180515, uint32_t(4)); }); });
}
}
Value U2_77113 = ({ const Value t180517[] = {TX(8748)}; call(G.m_3292, undefined, t180517, uint32_t(1)); });
(void)({ const Value t180518 = P14_77107; ({ const Value t180519[] = {U2_77113, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t180518, NM(154), SITE(116865), t180519, uint32_t(2)); }); });
(void)({ const Value t180520 = P14_77107; ({ const Value t180521[] = {U2_77113, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t180520, NM(192), SITE(116866), t180521, uint32_t(4)); }); });
(void)({ const Value t180522 = P14_77107; ({ const Value t180523[] = {({ const Value t180524[] = {TX(8749)}; call(G.s_3291, undefined, t180524, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t180522, NM(156), SITE(116867), t180523, uint32_t(4)); }); });
(void)({ const Value t180525 = P14_77107; ({ const Value t180526[] = {({ const Value t180527[] = {TX(8750)}; call(G.s_3291, undefined, t180527, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.9)}; invoke(t180525, NM(156), SITE(116868), t180526, uint32_t(4)); }); });
for (Walk t180528(listed({Value(15.0), Value(34.0)})); t180528.next();) { Value x_77126 = t180528.now();
{
(void)({ const Value t180529 = P14_77107; ({ const Value t180530[] = {({ const Value t180531[] = {glue({Value((num(x_77126) - 0.9)), TX(8751), add(x_77126, Value(0.9)), TX(8751), add(x_77126, Value(1.1)), TX(8752), Value((num(x_77126) - 1.1)), TX(8753)})}; call(G.s_3291, undefined, t180531, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t180529, NM(169), SITE(116869), t180530, uint32_t(2)); }); });
(void)({ const Value t180532 = P14_77107; ({ const Value t180533[] = {glue({TX(2295), add(x_77126, Value(1.0)), TX(8754)}), Value(0.4), TX(1408), Value(0.9)}; invoke(t180532, NM(1709), SITE(116870), t180533, uint32_t(4)); }); });
}
}
for (Walk t180534(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t180534.next();) { const Value t180535 = listOf(t180534.now()); Value x_77127 = element(t180535, 0.0); Value y_77128 = element(t180535, 1.0);
(void)({ const Value t180536 = P14_77107; ({ const Value t180537[] = {({ const Value t180538[] = {x_77127, y_77128, Value(0.9)}; call(G.ring3_3294, undefined, t180538, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180536, NM(1709), SITE(116871), t180537, uint32_t(4)); }); });
}
return undefined;
}
// dash 109804
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77451 = c[0]; 
Value HIDE2_77452 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_77454 = ({ const Value t183082[] = {TX(9218)}; call(G.s_3291, undefined, t183082, uint32_t(1)); });
(void)({ const Value t183083 = P14_77451; ({ const Value t183084[] = {T4_77454, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t183083, NM(154), SITE(117766), t183084, uint32_t(2)); }); });
(void)({ const Value t183085 = P14_77451; ({ const Value t183086[] = {T4_77454, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t183085, NM(192), SITE(117767), t183086, uint32_t(4)); }); });
Value Q_77455 = ({ const Value t183087[] = {TX(9219)}; call(G.s_3291, undefined, t183087, uint32_t(1)); });
(void)({ const Value t183088 = P14_77451; ({ const Value t183089[] = {Q_77455, HIDE2_77452}; invoke(t183088, NM(154), SITE(117768), t183089, uint32_t(2)); }); });
(void)({ const Value t183090 = P14_77451; ({ const Value t183091[] = {Q_77455, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.55), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t183090, NM(192), SITE(117769), t183091, uint32_t(4)); }); });
(void)({ const Value t183092 = P14_77451; ({ const Value t183093[] = {({ const Value t183094[] = {TX(9220)}; call(G.s_3291, undefined, t183094, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t183092, NM(156), SITE(117770), t183093, uint32_t(4)); }); });
Value Z5_77456 = ({ const Value t183095[] = {TX(9221)}; call(G.s_3291, undefined, t183095, uint32_t(1)); });
(void)({ const Value t183096 = P14_77451; ({ const Value t183097[] = {Z5_77456, HIDE2_77452}; invoke(t183096, NM(154), SITE(117771), t183097, uint32_t(2)); }); });
(void)({ const Value t183098 = P14_77451; ({ const Value t183099[] = {Z5_77456, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t183098, NM(192), SITE(117772), t183099, uint32_t(4)); }); });
Value Y_77457 = ({ const Value t183100[] = {TX(9222)}; call(G.s_3291, undefined, t183100, uint32_t(1)); });
(void)({ const Value t183101 = P14_77451; ({ const Value t183102[] = {Y_77457, TX(2336)}; invoke(t183101, NM(154), SITE(117773), t183102, uint32_t(2)); }); });
(void)({ const Value t183103 = P14_77451; ({ const Value t183104[] = {Y_77457, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t183103, NM(192), SITE(117774), t183104, uint32_t(4)); }); });
(void)({ const Value t183105 = P14_77451; ({ const Value t183106[] = {({ const Value t183107[] = {TX(9223)}; call(G.s_3291, undefined, t183107, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183105, NM(154), SITE(117775), t183106, uint32_t(2)); }); });
(void)({ const Value t183108 = P14_77451; ({ const Value t183109[] = {({ const Value t183110[] = {TX(9224)}; call(G.s_3291, undefined, t183110, uint32_t(1)); }), HIDE2_77452, Value(0.85)}; invoke(t183108, NM(154), SITE(117776), t183109, uint32_t(3)); }); });
(void)({ const Value t183111 = P14_77451; ({ const Value t183112[] = {({ const Value t183113[] = {TX(9225)}; call(G.s_3291, undefined, t183113, uint32_t(1)); }), TX(1408)}; invoke(t183111, NM(154), SITE(117777), t183112, uint32_t(2)); }); });
{ double q2_77466 = 0.0;
for (; (q2_77466 < 14.0); (q2_77466 = (q2_77466 + 1.0))) {
{ double k_77467 = 0.0;
for (; (k_77467 < 4.0); (k_77467 = (k_77467 + 1.0))) {
{
double x_77468 = (57.2 + (q2_77466 * 1.9)); double y_77469 = ({ double t183117 = ({ double t183116 = ((-25.2) - (k_77467 * 1.9)); (t183116 - (Jmod(q2_77466, 2.0) * 0.95)); }); (t183117 + (q2_77466 * 0.05)); });
if (((y_77469 > (-30.8)) && (x_77468 < 69.6))) {
(void)({ const Value t183118 = P14_77451; ({ const Value t183119[] = {({ const Value t183120[] = {Value(x_77468), Value(y_77469), Value(0.85)}; call(G.ring3_3294, undefined, t183120, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t183118, NM(156), SITE(117778), t183119, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t183121 = P14_77451; ({ const Value t183122[] = {({ const Value t183123[] = {TX(9226)}; call(G.s_3291, undefined, t183123, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t183121, NM(154), SITE(117779), t183122, uint32_t(2)); }); });
(void)f13115(47.6, (-29.6), 6.6, P14_77451);
(void)f13115(75.6, (-27.6), 5.0, P14_77451);
(void)f13115((-43.0), (-31.6), 6.4, P14_77451);
(void)({ const Value t183124 = P14_77451; ({ const Value t183125[] = {({ const Value t183126[] = {TX(9227)}; call(G.s_3291, undefined, t183126, uint32_t(1)); }), TX(1408)}; invoke(t183124, NM(154), SITE(117780), t183125, uint32_t(2)); }); });
for (Walk t183127(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t183127.next();) { const Value t183128 = listOf(t183127.now()); Value x_77470 = element(t183128, 0.0); Value y_77471 = element(t183128, 1.0); Value w_77472 = element(t183128, 2.0);
{
(void)({ const Value t183129 = P14_77451; ({ const Value t183130[] = {({ const Value t183131[] = {x_77470, y_77471, w_77472, Value(6.2), Value(2.4)}; call(G.box4_3295, undefined, t183131, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183129, NM(154), SITE(117781), t183130, uint32_t(2)); }); });
(void)({ const Value t183132 = P14_77451; ({ const Value t183133[] = {({ const Value t183134[] = {x_77470, y_77471, w_77472, Value(6.2), Value(2.4)}; call(G.box4_3295, undefined, t183134, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183132, NM(156), SITE(117782), t183133, uint32_t(4)); }); });
(void)({ const Value t183135 = P14_77451; ({ const Value t183136[] = {({ const Value t183137[] = {x_77470, y_77471, Value((num(w_77472) - 11.0)), Value(3.8), Value(0.5)}; call(G.box4_3295, undefined, t183137, uint32_t(5)); }), TX(1408)}; invoke(t183135, NM(154), SITE(117783), t183136, uint32_t(2)); }); });
(void)({ const Value t183138 = P14_77451; ({ const Value t183139[] = {glue({TX(2295), x_77470, TX(25), Value((num(y_77471) - 1.9)), TX(9228)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t183138, NM(156), SITE(117784), t183139, uint32_t(4)); }); });
for (Walk t183140(listed({Value((-1.0)), Value(1.0)})); t183140.next();) { Value k_77473 = t183140.now();
{
(void)({ const Value t183141 = P14_77451; ({ const Value t183142[] = {({ const Value t183143[] = {add(x_77470, Value((num(k_77473) * ((num(w_77472) / 2.0) - 3.0)))), y_77471, Value(2.6)}; call(G.ring3_3294, undefined, t183143, uint32_t(3)); }), TX(2336)}; invoke(t183141, NM(154), SITE(117785), t183142, uint32_t(2)); }); });
(void)({ const Value t183144 = P14_77451; ({ const Value t183145[] = {({ const Value t183146[] = {add(x_77470, Value((num(k_77473) * ((num(w_77472) / 2.0) - 3.0)))), y_77471, Value(1.9)}; call(G.ring3_3294, undefined, t183146, uint32_t(3)); }), TX(1408)}; invoke(t183144, NM(154), SITE(117786), t183145, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t183147 = P14_77451; ({ const Value t183148[] = {({ const Value t183149[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3295, undefined, t183149, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183147, NM(154), SITE(117787), t183148, uint32_t(2)); }); });
(void)({ const Value t183150 = P14_77451; ({ const Value t183151[] = {({ const Value t183152[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3295, undefined, t183152, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183150, NM(156), SITE(117788), t183151, uint32_t(4)); }); });
for (Walk t183153(listed({Value(58.0), Value(82.0)})); t183153.next();) { Value x_77474 = t183153.now();
{
(void)({ const Value t183154 = P14_77451; ({ const Value t183155[] = {({ const Value t183156[] = {x_77474, Value((-47.0)), Value(2.3)}; call(G.ring3_3294, undefined, t183156, uint32_t(3)); }), TX(2336)}; invoke(t183154, NM(154), SITE(117789), t183155, uint32_t(2)); }); });
(void)({ const Value t183157 = P14_77451; ({ const Value t183158[] = {({ const Value t183159[] = {x_77474, Value((-47.0)), Value(1.6)}; call(G.ring3_3294, undefined, t183159, uint32_t(3)); }), TX(1408)}; invoke(t183157, NM(154), SITE(117790), t183158, uint32_t(2)); }); });
}
}
for (Walk t183160(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t183160.next();) { Value x_77475 = t183160.now();
(void)({ const Value t183161 = P14_77451; ({ const Value t183162[] = {glue({TX(2295), Value((num(x_77475) - 1.0)), TX(9229)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t183161, NM(156), SITE(117791), t183162, uint32_t(4)); }); });
}
Value H5_77458 = ({ const Value t183163[] = {TX(9230)}; call(G.m_3292, undefined, t183163, uint32_t(1)); });
(void)({ const Value t183164 = P14_77451; ({ const Value t183165[] = {H5_77458, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183164, NM(154), SITE(117792), t183165, uint32_t(2)); }); });
(void)({ const Value t183166 = P14_77451; ({ const Value t183167[] = {H5_77458, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t183166, NM(192), SITE(117793), t183167, uint32_t(4)); }); });
(void)({ const Value t183168 = P14_77451; ({ const Value t183169[] = {({ const Value t183170[] = {TX(9231)}; call(G.s_3291, undefined, t183170, uint32_t(1)); }), Value(0.8), HIDE2_77452, Value(0.9)}; invoke(t183168, NM(1709), SITE(117794), t183169, uint32_t(4)); }); });
Value I2_77459 = ({ const Value t183171[] = {TX(9232)}; call(G.s_3291, undefined, t183171, uint32_t(1)); });
(void)({ const Value t183172 = P14_77451; ({ const Value t183173[] = {I2_77459, TX(1408)}; invoke(t183172, NM(169), SITE(117795), t183173, uint32_t(2)); }); });
(void)({ const Value t183174 = P14_77451; ({ const Value t183175[] = {({ const Value t183176[] = {TX(9233)}; call(G.s_3291, undefined, t183176, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t183174, NM(169), SITE(117796), t183175, uint32_t(2)); }); });
(void)({ const Value t183177 = P14_77451; ({ const Value t183178[] = {({ const Value t183179[] = {TX(9233)}; call(G.s_3291, undefined, t183179, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t183177, NM(1710), SITE(117797), t183178, uint32_t(4)); }); });
(void)({ const Value t183180 = P14_77451; ({ const Value t183181[] = {({ const Value t183182[] = {TX(9234)}; call(G.s_3291, undefined, t183182, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183180, NM(169), SITE(117798), t183181, uint32_t(2)); }); });
(void)({ const Value t183183 = P14_77451; ({ const Value t183184[] = {({ const Value t183185[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3294, undefined, t183185, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t183183, NM(154), SITE(117799), t183184, uint32_t(2)); }); });
(void)({ const Value t183186 = P14_77451; ({ const Value t183187[] = {({ const Value t183188[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3294, undefined, t183188, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t183186, NM(192), SITE(117800), t183187, uint32_t(4)); }); });
(void)({ const Value t183189 = P14_77451; ({ const Value t183190[] = {({ const Value t183191[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3294, undefined, t183191, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183189, NM(156), SITE(117801), t183190, uint32_t(4)); }); });
(void)({ const Value t183192 = P14_77451; ({ const Value t183193[] = {({ const Value t183194[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3294, undefined, t183194, uint32_t(3)); }), TX(1408)}; invoke(t183192, NM(154), SITE(117802), t183193, uint32_t(2)); }); });
(void)({ const Value t183195 = P14_77451; ({ const Value t183196[] = {({ const Value t183197[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3294, undefined, t183197, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t183195, NM(156), SITE(117803), t183196, uint32_t(4)); }); });
Value X_77460 = ({ const Value t183198[] = {TX(9235)}; call(G.s_3291, undefined, t183198, uint32_t(1)); });
(void)({ const Value t183199 = P14_77451; ({ const Value t183200[] = {X_77460, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183199, NM(154), SITE(117804), t183200, uint32_t(2)); }); });
(void)({ const Value t183201 = P14_77451; ({ const Value t183202[] = {X_77460, Value((-22.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t183201, NM(192), SITE(117805), t183202, uint32_t(4)); }); });
(void)({ const Value t183203 = P14_77451; ({ const Value t183204[] = {({ const Value t183205[] = {TX(9236)}; call(G.s_3291, undefined, t183205, uint32_t(1)); }), Value(0.1), TX(1408), Value(0.0)}; invoke(t183203, NM(1709), SITE(117806), t183204, uint32_t(4)); }); });
(void)({ const Value t183206 = P14_77451; ({ const Value t183207[] = {({ const Value t183208[] = {TX(9237)}; call(G.s_3291, undefined, t183208, uint32_t(1)); }), TX(1408)}; invoke(t183206, NM(154), SITE(117807), t183207, uint32_t(2)); }); });
(void)({ const Value t183209 = P14_77451; ({ const Value t183210[] = {({ const Value t183211[] = {TX(9238)}; call(G.s_3291, undefined, t183211, uint32_t(1)); }), TX(1408)}; invoke(t183209, NM(154), SITE(117808), t183210, uint32_t(2)); }); });
(void)({ const Value t183212 = P14_77451; ({ const Value t183213[] = {({ const Value t183214[] = {TX(9239)}; call(G.s_3291, undefined, t183214, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t183212, NM(154), SITE(117809), t183213, uint32_t(2)); }); });
return undefined;
}
// function 109958
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77525 = c[0]; 
return ({ const Value t183386[] = {({ const Value t183387[] = {s2_77525}; call(G.list_3313, undefined, t183387, uint32_t(1)); }), Value(false)}; call(G.curve2_3314, undefined, t183386, uint32_t(2)); });
}
// box5 109960
Value w13133(const Call& c) { (void)c;     Value x_77530 = c[0]; Value y_77531 = c[1]; Value w_77532 = c[2]; Value h4_77533 = c[3]; Value t183389 = c[4]; if (t183389.undef()) t183389 = Value(0.0); Value q2_77534 = t183389; 
return (truthy(q2_77534) ? glue({TX(2295), add(x_77530, q2_77534), TX(25), y_77531, TX(2300), Value((num(w_77532) - (2.0 * num(q2_77534)))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), q2_77534, TX(25), q2_77534, TX(2301), Value((num(h4_77533) - (2.0 * num(q2_77534)))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), Value((-num(q2_77534))), TX(25), q2_77534, TX(2300), Value(((2.0 * num(q2_77534)) - num(w_77532))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), Value((-num(q2_77534))), TX(25), Value((-num(q2_77534))), TX(2301), Value(((2.0 * num(q2_77534)) - num(h4_77533))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), q2_77534, TX(25), Value((-num(q2_77534))), TX(2297)}) : glue({TX(2295), x_77530, TX(25), y_77531, TX(2300), w_77532, TX(2301), h4_77533, TX(2300), Value((-num(w_77532))), TX(2297)}));
}
// secOf 109961
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77535 = c[0]; Value t183390 = c[1]; if (t183390.undef()) t183390 = Value(1.0); Value from3_77536 = t183390; 
Value a2_77537 = ({ const Value t183391[] = {s2_77535}; call(G.list_3313, undefined, t183391, uint32_t(1)); }); Value out7_77538 = Value(array());
{ Value i_77539 = from3_77536;
for (; ({ Value t183393 = i_77539; less(t183393, lengthOf(a2_77537, SITE(117862)), 0); }); (i_77539 = Value((num(i_77539) + 1.0)))) {
{
Value p_77540 = element(a2_77537, i_77539); Value q2_77541 = element(a2_77537, add(i_77539, Value(1.0)));
(void)({ const Value t183394 = out7_77538; ({ const Value t183395[] = {listed({element(p_77540, 0.0), element(p_77540, 1.0)})}; invoke(t183394, NM(5), SITE(117863), t183395, uint32_t(1)); }); });
if (!truthy(q2_77541)) {
break;
}
Value u_77542 = ({ const Value t183396 = element(a2_77537, (num(i_77539) - 1.0)); truthy(t183396) ? t183396 : p_77540; }); Value v_77543 = ({ const Value t183397 = element(a2_77537, add(i_77539, Value(2.0))); truthy(t183397) ? t183397 : listed({Value((-num(element(p_77540, 0.0)))), element(p_77540, 1.0)}); }); double l_77545 = f13135(p_77540, q2_77541); Value A3_77547 = f13136(u_77542, p_77540, q2_77541, element(p_77540, 2.0), q2_77541, p_77540, l_77545); Value B8_77548 = f13136(p_77540, q2_77541, v_77543, element(q2_77541, 2.0), q2_77541, p_77540, l_77545);
if (!truthy(({ const Value t183398 = element(p_77540, 2.0); !truthy(t183398) ? t183398 : element(q2_77541, 2.0); }))) {
for (Walk t183399(listed({Value(0.33), Value(0.67)})); t183399.next();) { Value k_77555 = t183399.now();
{
double k2_77556 = (num(k_77555) * num(k_77555)); double k3_77557 = (k2_77556 * num(k_77555));
(void)({ const Value t183400 = out7_77538; ({ const Value t183401[] = {listed({({ const Value t183402[] = {Value(f13137(0.0, k3_77557, k2_77556, p_77540, k_77555, A3_77547, q2_77541, B8_77548))}; call(G.R_3312, undefined, t183402, uint32_t(1)); }), ({ const Value t183403[] = {Value(f13137(1.0, k3_77557, k2_77556, p_77540, k_77555, A3_77547, q2_77541, B8_77548))}; call(G.R_3312, undefined, t183403, uint32_t(1)); })})}; invoke(t183400, NM(5), SITE(117864), t183401, uint32_t(1)); }); });
}
}
}
}
} }
return out7_77538;
}
// dash 110516
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77761 = c[0]; 
(void)({ const Value t184518[] = {P14_77761, Value(1.0), Value((-52.0)), Value((-75.0)), Value(128.0), Value(140.0)}; call(G.pillars_3332, undefined, t184518, uint32_t(6)); });
(void)({ const Value t184519 = P14_77761; ({ const Value t184520[] = {({ const Value t184521[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box5_3321, undefined, t184521, uint32_t(5)); }), TX(1408)}; invoke(t184519, NM(154), SITE(118246), t184520, uint32_t(2)); }); });
(void)({ const Value t184522 = P14_77761; ({ const Value t184523[] = {({ const Value t184524[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box5_3321, undefined, t184524, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t184522, NM(192), SITE(118247), t184523, uint32_t(4)); }); });
(void)({ const Value t184525 = P14_77761; ({ const Value t184526[] = {({ const Value t184527[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box5_3321, undefined, t184527, uint32_t(4)); }), TX(1408)}; invoke(t184525, NM(154), SITE(118248), t184526, uint32_t(2)); }); });
Value d_77762 = ({ const Value t184528[] = {TX(9455)}; call(G.shut_3318, undefined, t184528, uint32_t(1)); });
(void)({ const Value t184529 = P14_77761; ({ const Value t184530[] = {d_77762, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t184529, NM(154), SITE(118249), t184530, uint32_t(2)); }); });
(void)({ const Value t184531 = P14_77761; ({ const Value t184532[] = {d_77762, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t184531, NM(192), SITE(118250), t184532, uint32_t(4)); }); });
(void)({ const Value t184533 = P14_77761; ({ const Value t184534[] = {({ const Value t184535[] = {TX(9456)}; call(G.run4_3319, undefined, t184535, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t184533, NM(156), SITE(118251), t184534, uint32_t(4)); }); });
(void)({ const Value t184536 = P14_77761; ({ const Value t184537[] = {({ const Value t184538[] = {TX(9457)}; call(G.shut_3318, undefined, t184538, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t184536, NM(192), SITE(118252), t184537, uint32_t(4)); }); });
(void)({ const Value t184539 = P14_77761; ({ const Value t184540[] = {({ const Value t184541[] = {TX(9458)}; call(G.run4_3319, undefined, t184541, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t184539, NM(156), SITE(118253), t184540, uint32_t(4)); }); });
(void)({ const Value t184542 = P14_77761; ({ const Value t184543[] = {({ const Value t184544[] = {TX(9459)}; call(G.shut_3318, undefined, t184544, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t184542, NM(192), SITE(118254), t184543, uint32_t(4)); }); });
(void)({ const Value t184545 = P14_77761; ({ const Value t184546[] = {({ const Value t184547[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3321, undefined, t184547, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t184545, NM(154), SITE(118255), t184546, uint32_t(2)); }); });
(void)({ const Value t184548 = P14_77761; ({ const Value t184549[] = {({ const Value t184550[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3321, undefined, t184550, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t184548, NM(156), SITE(118256), t184549, uint32_t(4)); }); });
(void)({ const Value t184551 = P14_77761; ({ const Value t184552[] = {({ const Value t184553[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box5_3321, undefined, t184553, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184551, NM(154), SITE(118257), t184552, uint32_t(2)); }); });
Value G14_77763 = ({ const Value t184554[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box5_3321, undefined, t184554, uint32_t(5)); });
(void)({ const Value t184555 = P14_77761; ({ const Value t184556[] = {G14_77763, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t184555, NM(154), SITE(118258), t184556, uint32_t(2)); }); });
(void)({ const Value t184557 = P14_77761; ({ const Value t184558[] = {G14_77763, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t184557, NM(192), SITE(118259), t184558, uint32_t(4)); }); });
(void)({ const Value t184559 = P14_77761; ({ const Value t184560[] = {G14_77763, Value(0.3), TX(1408), Value(0.7)}; invoke(t184559, NM(156), SITE(118260), t184560, uint32_t(4)); }); });
for (Walk t184561(listed({Value((-1.0)), Value(1.0)})); t184561.next();) { Value k_77764 = t184561.now();
for (Walk t184562(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t184562.next();) { const Value t184563 = listOf(t184562.now()); Value x_77765 = element(t184563, 0.0); Value y_77766 = element(t184563, 1.0); Value c2_77767 = element(t184563, 2.0);
{
(void)({ const Value t184564 = P14_77761; ({ const Value t184565[] = {({ const Value t184566[] = {Value((1.0 + (num(k_77764) * num(x_77765)))), y_77766, Value(1.05)}; call(G.ov2_3320, undefined, t184566, uint32_t(3)); }), c2_77767}; invoke(t184564, NM(154), SITE(118261), t184565, uint32_t(2)); }); });
(void)({ const Value t184567 = P14_77761; ({ const Value t184568[] = {({ const Value t184569[] = {Value((1.0 + (num(k_77764) * num(x_77765)))), y_77766, Value(1.05)}; call(G.ov2_3320, undefined, t184569, uint32_t(3)); }), Value(0.2), TX(1408), Value(0.7)}; invoke(t184567, NM(156), SITE(118262), t184568, uint32_t(4)); }); });
}
}
}
(void)({ const Value t184570[] = {P14_77761, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_3329, undefined, t184570, uint32_t(7)); });
(void)({ const Value t184571 = P14_77761; ({ const Value t184572[] = {({ const Value t184573[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184573, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184571, NM(154), SITE(118263), t184572, uint32_t(2)); }); });
(void)({ const Value t184574 = P14_77761; ({ const Value t184575[] = {({ const Value t184576[] = {TX(9460)}; call(G.shut_3318, undefined, t184576, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t184574, NM(192), SITE(118264), t184575, uint32_t(4)); }); });
(void)({ const Value t184577 = P14_77761; ({ const Value t184578[] = {TX(9461), Value(0.4), TX(1408), Value(0.8)}; invoke(t184577, NM(156), SITE(118265), t184578, uint32_t(4)); }); });
(void)({ const Value t184579 = P14_77761; ({ const Value t184580[] = {TX(9462), Value(0.4), TX(1408), Value(0.8)}; invoke(t184579, NM(156), SITE(118266), t184580, uint32_t(4)); }); });
(void)({ const Value t184581 = P14_77761; ({ const Value t184582[] = {({ const Value t184583[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3321, undefined, t184583, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t184581, NM(154), SITE(118267), t184582, uint32_t(2)); }); });
(void)({ const Value t184584 = P14_77761; ({ const Value t184585[] = {({ const Value t184586[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3321, undefined, t184586, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t184584, NM(156), SITE(118268), t184585, uint32_t(4)); }); });
(void)({ const Value t184587 = P14_77761; ({ const Value t184588[] = {({ const Value t184589[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box5_3321, undefined, t184589, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t184587, NM(156), SITE(118269), t184588, uint32_t(4)); }); });
(void)({ const Value t184590 = P14_77761; ({ const Value t184591[] = {TX(9463), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t184590, NM(156), SITE(118270), t184591, uint32_t(4)); }); });
{ double i_77768 = 0.0;
for (; (i_77768 < 4.0); (i_77768 = (i_77768 + 1.0))) {
for (Walk t184593(listed({Value(44.4), Value(49.0)})); t184593.next();) { Value x_77769 = t184593.now();
{
Value y_77770 = ({ const Value t184594[] = {Value(((-22.6) - (i_77768 * 1.55)))}; call(G.R_3312, undefined, t184594, uint32_t(1)); });
(void)({ const Value t184595 = P14_77761; ({ const Value t184596[] = {({ const Value t184597[] = {Value((num(x_77769) - 1.0)), Value((num(y_77770) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box5_3321, undefined, t184597, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t184595, NM(154), SITE(118271), t184596, uint32_t(3)); }); });
(void)({ const Value t184598 = P14_77761; ({ const Value t184599[] = {({ const Value t184600[] = {add(x_77769, Value(1.7)), y_77770, Value(0.25)}; call(G.ov2_3320, undefined, t184600, uint32_t(3)); }), (truthy(i_77768) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t184598, NM(154), SITE(118272), t184599, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t184601 = P14_77761; ({ const Value t184602[] = {({ const Value t184603[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184603, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t184601, NM(154), SITE(118273), t184602, uint32_t(2)); }); });
(void)({ const Value t184604 = P14_77761; ({ const Value t184605[] = {({ const Value t184606[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184606, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t184604, NM(192), SITE(118274), t184605, uint32_t(4)); }); });
(void)({ const Value t184607 = P14_77761; ({ const Value t184608[] = {({ const Value t184609[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184609, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t184607, NM(156), SITE(118275), t184608, uint32_t(4)); }); });
(void)({ const Value t184610 = P14_77761; ({ const Value t184611[] = {({ const Value t184612[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184612, uint32_t(5)); }), TX(1408)}; invoke(t184610, NM(154), SITE(118276), t184611, uint32_t(2)); }); });
(void)({ const Value t184613 = P14_77761; ({ const Value t184614[] = {({ const Value t184615[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184615, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t184613, NM(156), SITE(118277), t184614, uint32_t(4)); }); });
(void)({ const Value t184616 = P14_77761; ({ const Value t184617[] = {({ const Value t184618[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t184618, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t184616, NM(154), SITE(118278), t184617, uint32_t(3)); }); });
(void)({ const Value t184619 = P14_77761; ({ const Value t184620[] = {({ const Value t184621[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3320, undefined, t184621, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184619, NM(154), SITE(118279), t184620, uint32_t(2)); }); });
(void)({ const Value t184622 = P14_77761; ({ const Value t184623[] = {({ const Value t184624[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3320, undefined, t184624, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184622, NM(154), SITE(118280), t184623, uint32_t(2)); }); });
{ double i_77771 = 0.0;
for (; (i_77771 < 5.0); (i_77771 = (i_77771 + 1.0))) {
(void)({ const Value t184626 = P14_77761; ({ const Value t184627[] = {({ const Value t184628[] = {Value((39.7 + (i_77771 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box5_3321, undefined, t184628, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t184626, NM(154), SITE(118281), t184627, uint32_t(2)); }); });
} }
{ double i_77772 = 0.0;
for (; (i_77772 < 5.0); (i_77772 = (i_77772 + 1.0))) {
{
(void)({ const Value t184630 = P14_77761; ({ const Value t184631[] = {({ const Value t184632[] = {Value((35.2 + (i_77772 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box5_3321, undefined, t184632, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t184630, NM(154), SITE(118282), t184631, uint32_t(2)); }); });
(void)({ const Value t184633 = P14_77761; ({ const Value t184634[] = {glue({TX(2295), Value((36.1 + (i_77772 * 3.75))), TX(9464)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t184633, NM(156), SITE(118283), t184634, uint32_t(4)); }); });
}
} }
(void)({ const Value t184635 = P14_77761; ({ const Value t184636[] = {({ const Value t184637[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box5_3321, undefined, t184637, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t184635, NM(154), SITE(118284), t184636, uint32_t(2)); }); });
for (Walk t184638(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t184638.next();) { const Value t184639 = listOf(t184638.now()); Value y_77773 = element(t184639, 0.0); Value x_77774 = element(t184639, 1.0); Value c2_77775 = element(t184639, 2.0);
{
(void)({ const Value t184640 = P14_77761; ({ const Value t184641[] = {glue({TX(9465), y_77773, TX(9466)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t184640, NM(156), SITE(118285), t184641, uint32_t(3)); }); });
(void)({ const Value t184642 = P14_77761; ({ const Value t184643[] = {({ const Value t184644[] = {x_77774, Value((num(y_77773) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box5_3321, undefined, t184644, uint32_t(5)); }), c2_77775, Value(0.85)}; invoke(t184642, NM(154), SITE(118286), t184643, uint32_t(3)); }); });
}
}
(void)({ const Value t184645 = P14_77761; ({ const Value t184646[] = {({ const Value t184647[] = {TX(9467)}; call(G.shut_3318, undefined, t184647, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t184645, NM(154), SITE(118287), t184646, uint32_t(2)); }); });
(void)({ const Value t184648 = P14_77761; ({ const Value t184649[] = {({ const Value t184650[] = {TX(9468)}; call(G.shut_3318, undefined, t184650, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t184648, NM(154), SITE(118288), t184649, uint32_t(2)); }); });
(void)({ const Value t184651 = P14_77761; ({ const Value t184652[] = {TX(9469), Value(1.3), TX(2317)}; invoke(t184651, NM(156), SITE(118289), t184652, uint32_t(3)); }); });
(void)({ const Value t184653 = P14_77761; ({ const Value t184654[] = {({ const Value t184655[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3320, undefined, t184655, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184653, NM(154), SITE(118290), t184654, uint32_t(2)); }); });
(void)({ const Value t184656 = P14_77761; ({ const Value t184657[] = {({ const Value t184658[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3320, undefined, t184658, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t184656, NM(192), SITE(118291), t184657, uint32_t(4)); }); });
return undefined;
}
// front 110943
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77822 = c[0]; 
(void)({ const Value t185447 = P14_77822; ({ const Value t185448[] = {({ const Value t185449[] = {TX(9637)}; call(G.half2_3316, undefined, t185449, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t185447, NM(192), SITE(118552), t185448, uint32_t(4)); }); });
(void)({ const Value t185450 = P14_77822; ({ const Value t185451[] = {({ const Value t185452[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box5_3321, undefined, t185452, uint32_t(4)); }), TX(1408)}; invoke(t185450, NM(154), SITE(118553), t185451, uint32_t(2)); }); });
(void)({ const Value t185453 = P14_77822; ({ const Value t185454[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t185453, NM(513), SITE(118554), t185454, uint32_t(3)); }); });
(void)({ const Value t185455[] = {P14_77822, ({ const Value t185456[] = {G.E58f_3355}; call(G.half2_3316, undefined, t185456, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3323, undefined, t185455, uint32_t(6)); });
(void)({ const Value t185457[] = {P14_77822, ({ const Value t185458[] = {TX(9638)}; call(G.half2_3316, undefined, t185458, uint32_t(1)); }), ({ const Value t185459[] = {TX(9639)}; call(G.half2_3316, undefined, t185459, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3325, undefined, t185457, uint32_t(5)); });
(void)({ const Value t185460 = P14_77822; ({ const Value t185461[] = {({ const Value t185462[] = {TX(9640)}; call(G.shut_3318, undefined, t185462, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185460, NM(169), SITE(118555), t185461, uint32_t(3)); }); });
(void)({ const Value t185463 = P14_77822; ({ const Value t185464[] = {({ const Value t185465[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box5_3321, undefined, t185465, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t185463, NM(154), SITE(118556), t185464, uint32_t(3)); }); });
(void)({ const Value t185466 = P14_77822; ({ const Value t185467[] = {({ const Value t185468[] = {TX(9641)}; call(G.run4_3319, undefined, t185468, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185466, NM(156), SITE(118557), t185467, uint32_t(4)); }); });
(void)({ const Value t185469 = P14_77822; ({ const Value t185470[] = {({ const Value t185471[] = {TX(9642)}; call(G.run4_3319, undefined, t185471, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185469, NM(156), SITE(118558), t185470, uint32_t(4)); }); });
(void)({ const Value t185472 = P14_77822; ({ const Value t185473[] = {({ const Value t185474[] = {TX(9643)}; call(G.half2_3316, undefined, t185474, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t185472, NM(192), SITE(118559), t185473, uint32_t(4)); }); });
(void)({ const Value t185475 = P14_77822; ({ const Value t185476[] = {({ const Value t185477[] = {TX(9644)}; call(G.run4_3319, undefined, t185477, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185475, NM(1709), SITE(118560), t185476, uint32_t(4)); }); });
(void)({ const Value t185478 = P14_77822; ({ const Value t185479[] = {({ const Value t185480[] = {TX(9645)}; call(G.shut_3318, undefined, t185480, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185478, NM(1710), SITE(118561), t185479, uint32_t(4)); }); });
(void)({ const Value t185481 = P14_77822; ({ const Value t185482[] = {({ const Value t185483[] = {TX(9646)}; call(G.arch_3317, undefined, t185483, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t185481, NM(156), SITE(118562), t185482, uint32_t(4)); }); });
(void)({ const Value t185484 = P14_77822; ({ const Value t185485[] = {({ const Value t185486[] = {TX(9647)}; call(G.half2_3316, undefined, t185486, uint32_t(1)); }), TX(1408)}; invoke(t185484, NM(154), SITE(118563), t185485, uint32_t(2)); }); });
for (Walk t185487(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t185487.next();) { Value y_77823 = t185487.now();
(void)({ const Value t185488 = P14_77822; ({ const Value t185489[] = {({ const Value t185490[] = {glue({TX(8615), y_77823, TX(8391), Value((36.0 + ((num(y_77823) - 56.0) * 0.2))), TX(25), y_77823, TX(8391), Value((36.2 + ((num(y_77823) - 56.0) * 0.2))), TX(25), add(y_77823, Value(1.7)), TX(8616), add(y_77823, Value(1.7)), TX(1380)})}; call(G.half2_3316, undefined, t185490, uint32_t(1)); }), y_77823, add(y_77823, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t185488, NM(192), SITE(118564), t185489, uint32_t(4)); }); });
}
(void)({ const Value t185491 = P14_77822; ({ const Value t185492[] = {({ const Value t185493[] = {TX(9648)}; call(G.shut_3318, undefined, t185493, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t185491, NM(169), SITE(118565), t185492, uint32_t(3)); }); });
(void)({ const Value t185494 = P14_77822; ({ const Value t185495[] = {TX(166), ({ const Value t185496[] = {TX(9649)}; call(G.shut_3318, undefined, t185496, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t185494, NM(217), SITE(118566), t185495, uint32_t(3)); }); });
(void)({ const Value t185497 = P14_77822; ({ const Value t185498[] = {({ const Value t185499[] = {TX(9649)}; call(G.shut_3318, undefined, t185499, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t185497, NM(1710), SITE(118567), t185498, uint32_t(4)); }); });
for (Walk t185500(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t185500.next();) { Value x_77824 = t185500.now();
(void)({ const Value t185501 = P14_77822; ({ const Value t185502[] = {glue({TX(2295), x_77824, TX(9650)}), Value(0.25), TX(2304), Value(0.45)}; invoke(t185501, NM(1709), SITE(118568), t185502, uint32_t(4)); }); });
}
(void)({ const Value t185503 = P14_77822; ({ const Value t185504[] = {({ const Value t185505[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3320, undefined, t185505, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.4)}; invoke(t185503, NM(1709), SITE(118569), t185504, uint32_t(4)); }); });
(void)({ const Value t185506 = P14_77822; ({ const Value t185507[] = {TX(1711), ({ const Value t185508[] = {TX(9651)}; call(G.shut_3318, undefined, t185508, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t185506, NM(217), SITE(118570), t185507, uint32_t(3)); }); });
(void)({ const Value t185509 = P14_77822; ({ const Value t185510[] = {({ const Value t185511[] = {TX(9652)}; call(G.shut_3318, undefined, t185511, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t185509, NM(169), SITE(118571), t185510, uint32_t(2)); }); });
(void)({ const Value t185512 = P14_77822; ({ const Value t185513[] = {({ const Value t185514[] = {TX(9653)}; call(G.half2_3316, undefined, t185514, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t185512, NM(192), SITE(118572), t185513, uint32_t(4)); }); });
(void)({ const Value t185515 = P14_77822; ({ const Value t185516[] = {({ const Value t185517[] = {TX(9654)}; call(G.arch_3317, undefined, t185517, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t185515, NM(156), SITE(118573), t185516, uint32_t(4)); }); });
(void)({ const Value t185518 = P14_77822; ({ const Value t185519[] = {({ const Value t185520[] = {TX(9655)}; call(G.arch_3317, undefined, t185520, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185518, NM(156), SITE(118574), t185519, uint32_t(4)); }); });
(void)({ const Value t185521 = P14_77822; ({ const Value t185522[] = {({ const Value t185523[] = {TX(9656)}; call(G.half2_3316, undefined, t185523, uint32_t(1)); }), TX(1408)}; invoke(t185521, NM(154), SITE(118575), t185522, uint32_t(2)); }); });
for (Walk t185524(listed({Value(37.0), Value(39.6)})); t185524.next();) { Value y_77825 = t185524.now();
(void)({ const Value t185525 = P14_77822; ({ const Value t185526[] = {glue({TX(9657), y_77825, TX(9658)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t185525, NM(156), SITE(118576), t185526, uint32_t(4)); }); });
}
(void)({ const Value t185527 = P14_77822; ({ const Value t185528[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t185527, NM(542), SITE(118577), t185528, uint32_t(4)); }); });
(void)({ const Value t185529 = P14_77822; ({ const Value t185530[] = {({ const Value t185531[] = {TX(9659)}; call(G.half2_3316, undefined, t185531, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t185529, NM(192), SITE(118578), t185530, uint32_t(4)); }); });
(void)({ const Value t185532 = P14_77822; ({ const Value t185533[] = {({ const Value t185534[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box5_3321, undefined, t185534, uint32_t(5)); }), TX(1408)}; invoke(t185532, NM(169), SITE(118579), t185533, uint32_t(2)); }); });
(void)({ const Value t185535 = P14_77822; ({ const Value t185536[] = {({ const Value t185537[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3321, undefined, t185537, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t185535, NM(169), SITE(118580), t185536, uint32_t(2)); }); });
(void)({ const Value t185538 = P14_77822; ({ const Value t185539[] = {({ const Value t185540[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3321, undefined, t185540, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t185538, NM(1710), SITE(118581), t185539, uint32_t(4)); }); });
for (Walk t185541(listed({Value(52.0), Value(56.0), Value(60.0)})); t185541.next();) { Value x_77826 = t185541.now();
(void)({ const Value t185542 = P14_77822; ({ const Value t185543[] = {glue({TX(2295), x_77826, TX(9660)}), Value(0.25), TX(2304), Value(0.5)}; invoke(t185542, NM(1709), SITE(118582), t185543, uint32_t(4)); }); });
}
(void)({ const Value t185544 = P14_77822; ({ const Value t185545[] = {({ const Value t185546[] = {TX(9661)}; call(G.run4_3319, undefined, t185546, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185544, NM(1709), SITE(118583), t185545, uint32_t(4)); }); });
return undefined;
}
// bonnet 111640
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77925 = c[0]; 
for (Walk t186936(listed({Value((-25.0)), Value(53.0)})); t186936.next();) { Value x_77927 = t186936.now();
{
(void)({ const Value t186937 = P14_77925; ({ const Value t186938[] = {({ const Value t186939[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186939, uint32_t(5)); }), TX(1407)}; invoke(t186937, NM(154), SITE(119042), t186938, uint32_t(2)); }); });
(void)({ const Value t186940 = P14_77925; ({ const Value t186941[] = {({ const Value t186942[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186942, uint32_t(5)); }), x_77927, add(x_77927, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1551)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t186940, NM(1708), SITE(119043), t186941, uint32_t(4)); }); });
(void)({ const Value t186943 = P14_77925; ({ const Value t186944[] = {({ const Value t186945[] = {x_77927, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box5_3321, undefined, t186945, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186943, NM(154), SITE(119044), t186944, uint32_t(2)); }); });
(void)({ const Value t186946 = P14_77925; ({ const Value t186947[] = {({ const Value t186948[] = {Value((num(x_77927) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box5_3321, undefined, t186948, uint32_t(5)); }), TX(2317)}; invoke(t186946, NM(154), SITE(119045), t186947, uint32_t(2)); }); });
(void)({ const Value t186949 = P14_77925; ({ const Value t186950[] = {({ const Value t186951[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186951, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186949, NM(156), SITE(119046), t186950, uint32_t(4)); }); });
}
}
Value b_77926 = ({ const Value t186952[] = {TX(9917)}; call(G.shut_3318, undefined, t186952, uint32_t(1)); });
(void)({ const Value t186953 = P14_77925; ({ const Value t186954[] = {b_77926}; invoke(t186953, NM(154), SITE(119047), t186954, uint32_t(1)); }); });
(void)({ const Value t186955 = P14_77925; ({ const Value t186956[] = {b_77926, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t186955, NM(192), SITE(119048), t186956, uint32_t(4)); }); });
(void)({ const Value t186957 = P14_77925; ({ const Value t186958[] = {b_77926, Value(0.5), TX(2299), Value(0.7)}; invoke(t186957, NM(156), SITE(119049), t186958, uint32_t(4)); }); });
(void)({ const Value t186959 = P14_77925; ({ const Value t186960[] = {({ const Value t186961[] = {TX(9918)}; call(G.run4_3319, undefined, t186961, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186959, NM(156), SITE(119050), t186960, uint32_t(4)); }); });
(void)({ const Value t186962 = P14_77925; ({ const Value t186963[] = {({ const Value t186964[] = {TX(9919)}; call(G.run4_3319, undefined, t186964, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186962, NM(156), SITE(119051), t186963, uint32_t(4)); }); });
(void)({ const Value t186965 = P14_77925; ({ const Value t186966[] = {({ const Value t186967[] = {TX(9920)}; call(G.run4_3319, undefined, t186967, uint32_t(1)); }), Value(0.9), TX(1407), Value(1.0)}; invoke(t186965, NM(156), SITE(119052), t186966, uint32_t(4)); }); });
(void)({ const Value t186968 = P14_77925; ({ const Value t186969[] = {({ const Value t186970[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186970, uint32_t(5)); }), TX(1407)}; invoke(t186968, NM(154), SITE(119053), t186969, uint32_t(2)); }); });
(void)({ const Value t186971 = P14_77925; ({ const Value t186972[] = {({ const Value t186973[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box5_3321, undefined, t186973, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t186971, NM(192), SITE(119054), t186972, uint32_t(4)); }); });
(void)({ const Value t186974 = P14_77925; ({ const Value t186975[] = {({ const Value t186976[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186976, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186974, NM(156), SITE(119055), t186975, uint32_t(4)); }); });
return undefined;
}
// draw 113230
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78284 = c[0]; 
(void)({ const Value t189661 = P14_78284; ({ const Value t189662[] = {({ const Value t189663[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3370, undefined, t189663, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t189661, NM(156), SITE(120044), t189662, uint32_t(4)); }); });
(void)({ const Value t189664 = P14_78284; ({ const Value t189665[] = {({ const Value t189666[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t189666, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t189664, NM(156), SITE(120045), t189665, uint32_t(4)); }); });
(void)({ const Value t189667 = P14_78284; ({ const Value t189668[] = {({ const Value t189669[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3370, undefined, t189669, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t189667, NM(156), SITE(120046), t189668, uint32_t(4)); }); });
for (Walk t189670(listed({Value(10.0), Value(170.0), Value(270.0)})); t189670.next();) { Value a2_78285 = t189670.now();
{
double c2_78286 = std::cos(((num(a2_78285) * M_PI) / 180.0)); double s2_78287 = std::sin(((num(a2_78285) * M_PI) / 180.0));
Value S37_78289 = glue({TX(2295), f13277(Value(3.0), 2.2, c2_78286, s2_78287), TX(2296), f13277(Value(17.8), 2.7, c2_78286, s2_78287), TX(2296), f13277(Value(17.8), (-2.7), c2_78286, s2_78287), TX(2296), f13277(Value(3.0), (-2.2), c2_78286, s2_78287), TX(2297)});
(void)({ const Value t189671 = P14_78284; ({ const Value t189672[] = {S37_78289, TX(2336)}; invoke(t189671, NM(154), SITE(120047), t189672, uint32_t(2)); }); });
(void)({ const Value t189673 = P14_78284; ({ const Value t189674[] = {S37_78289, Value(0.35), TX(2299), Value(0.5)}; invoke(t189673, NM(156), SITE(120048), t189674, uint32_t(4)); }); });
(void)({ const Value t189675 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t189676[] = {Value(function(w13278, "", 1, {P14_78284, Value(c2_78286), Value(s2_78287)}, 2))}; invoke(t189675, NM(12), SITE(120049), t189676, uint32_t(1)); }); });
}
}
(void)({ const Value t189677 = P14_78284; ({ const Value t189678[] = {({ const Value t189679[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3370, undefined, t189679, uint32_t(3)); }), TX(2336)}; invoke(t189677, NM(154), SITE(120050), t189678, uint32_t(2)); }); });
(void)({ const Value t189680 = P14_78284; ({ const Value t189681[] = {({ const Value t189682[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3370, undefined, t189682, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189680, NM(156), SITE(120051), t189681, uint32_t(4)); }); });
(void)({ const Value t189683 = P14_78284; ({ const Value t189684[] = {({ const Value t189685[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3370, undefined, t189685, uint32_t(3)); }), TX(1408)}; invoke(t189683, NM(154), SITE(120052), t189684, uint32_t(2)); }); });
(void)({ const Value t189686 = P14_78284; ({ const Value t189687[] = {({ const Value t189688[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3370, undefined, t189688, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t189686, NM(156), SITE(120053), t189687, uint32_t(4)); }); });
return undefined;
}
// function 113239
Value w13278(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78284 = c.fn->held_()[0]; const double c2_78286 = num(c.fn->held_()[1]); const double s2_78287 = num(c.fn->held_()[2]);  const Value t189693 = listOf(c[0]); Value r_78292 = element(t189693, 0.0); Value q2_78293 = element(t189693, 1.0); 
return ({ const Value t189694 = P14_78284; ({ const Value t189695[] = {({ Arr* t189696 = array(2); spread(t189696, ({ const Value t189699 = ({ const Value t189697 = f13277(r_78292, 0.0, c2_78286, s2_78287); ({ const Value t189698[] = {TX(25)}; invoke(t189697, NM(45), SITE(120056), t189698, uint32_t(1)); }); }); ({ const Value t189700[] = {global(NM(1012), SITE(120057))}; invoke(t189699, NM(41), SITE(120058), t189700, uint32_t(1)); }); })); t189696->push(q2_78293); const Value t189696r = call(G.ell_3370, undefined, t189696->a, uint32_t(t189696->n)); keep(t189696); t189696r; }), TX(1408)}; invoke(t189694, NM(154), SITE(120059), t189695, uint32_t(2)); }); });
}
// dash 116573
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79186 = c[0]; 
(void)({ const Value t195467 = P14_79186; ({ const Value t195468[] = {TX(11641), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t195467, NM(154), SITE(122318), t195468, uint32_t(2)); }); });
(void)({ const Value t195469 = P14_79186; ({ const Value t195470[] = {TX(11642), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1408), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t195469, NM(192), SITE(122319), t195470, uint32_t(4)); }); });
Value H5_79187 = TX(11643);
(void)({ const Value t195471 = P14_79186; ({ const Value t195472[] = {H5_79187, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t195471, NM(154), SITE(122320), t195472, uint32_t(2)); }); });
(void)({ const Value t195473 = P14_79186; ({ const Value t195474[] = {TX(11644), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t195473, NM(156), SITE(122321), t195474, uint32_t(4)); }); });
Value Z5_79188 = TX(11645);
(void)({ const Value t195475 = P14_79186; ({ const Value t195476[] = {Z5_79188, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t195475, NM(192), SITE(122322), t195476, uint32_t(4)); }); });
(void)({ const Value t195477 = P14_79186; ({ const Value t195478[] = {Z5_79188, Value(0.3), TX(1408), Value(0.7)}; invoke(t195477, NM(156), SITE(122323), t195478, uint32_t(4)); }); });
(void)({ const Value t195479 = P14_79186; ({ const Value t195480[] = {TX(11646), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t195479, NM(154), SITE(122324), t195480, uint32_t(2)); }); });
for (Walk t195481(listed({Value((-6.2)), Value(7.6)})); t195481.next();) { Value x_79191 = t195481.now();
(void)({ const Value t195482 = P14_79186; ({ const Value t195483[] = {glue({TX(2295), Value((num(x_79191) - 1.2)), TX(11647)}), TX(1408), Value(0.85)}; invoke(t195482, NM(154), SITE(122325), t195483, uint32_t(3)); }); });
}
Value M6_79189 = TX(11648);
(void)({ const Value t195484 = P14_79186; ({ const Value t195485[] = {M6_79189, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t195484, NM(192), SITE(122326), t195485, uint32_t(4)); }); });
(void)({ const Value t195486 = P14_79186; ({ const Value t195487[] = {M6_79189, Value(0.4), TX(1408), Value(0.7)}; invoke(t195486, NM(156), SITE(122327), t195487, uint32_t(4)); }); });
for (Walk t195488(listed({Value(35.6), Value(48.4)})); t195488.next();) { Value x_79192 = t195488.now();
{
(void)({ const Value t195489 = P14_79186; ({ const Value t195490[] = {({ const Value t195491[] = {x_79192, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box6_3371, undefined, t195491, uint32_t(5)); }), TX(1408)}; invoke(t195489, NM(154), SITE(122328), t195490, uint32_t(2)); }); });
{ double k_79193 = 0.0;
for (; (k_79193 < 5.0); (k_79193 = (k_79193 + 1.0))) {
(void)({ const Value t195493 = P14_79186; ({ const Value t195494[] = {glue({TX(2295), Value((num(x_79192) - 5.2)), TX(25), Value(((-27.0) + (k_79193 * 1.2))), TX(2296), add(x_79192, Value(5.2)), TX(25), Value(((-27.0) + (k_79193 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t195493, NM(156), SITE(122329), t195494, uint32_t(4)); }); });
} }
(void)({ const Value t195495 = P14_79186; ({ const Value t195496[] = {glue({TX(2295), x_79192, TX(11649), x_79192, TX(11650)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t195495, NM(156), SITE(122330), t195496, uint32_t(4)); }); });
}
}
(void)({ const Value t195497 = P14_79186; ({ const Value t195498[] = {({ const Value t195499[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box6_3371, undefined, t195499, uint32_t(5)); }), TX(1408)}; invoke(t195497, NM(154), SITE(122331), t195498, uint32_t(2)); }); });
(void)({ const Value t195500 = P14_79186; ({ const Value t195501[] = {({ const Value t195502[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box6_3371, undefined, t195502, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t195500, NM(154), SITE(122332), t195501, uint32_t(2)); }); });
(void)({ const Value t195503 = P14_79186; ({ const Value t195504[] = {({ const Value t195505[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3370, undefined, t195505, uint32_t(3)); }), TX(1408)}; invoke(t195503, NM(154), SITE(122333), t195504, uint32_t(2)); }); });
(void)({ const Value t195506 = P14_79186; ({ const Value t195507[] = {TX(11651), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t195506, NM(154), SITE(122334), t195507, uint32_t(3)); }); });
(void)({ const Value t195508 = P14_79186; ({ const Value t195509[] = {({ const Value t195510[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3371, undefined, t195510, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t195508, NM(154), SITE(122335), t195509, uint32_t(2)); }); });
for (Walk t195511(listed({Value(35.4), Value(42.4), Value(49.4)})); t195511.next();) { Value x_79194 = t195511.now();
{
(void)({ const Value t195512 = P14_79186; ({ const Value t195513[] = {({ const Value t195514[] = {x_79194, Value((-36.4)), Value(2.7)}; call(G.ell_3370, undefined, t195514, uint32_t(3)); }), TX(1408)}; invoke(t195512, NM(154), SITE(122336), t195513, uint32_t(2)); }); });
(void)({ const Value t195515 = P14_79186; ({ const Value t195516[] = {({ const Value t195517[] = {x_79194, Value((-36.4)), Value(2.7)}; call(G.ell_3370, undefined, t195517, uint32_t(3)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t195515, NM(156), SITE(122337), t195516, uint32_t(4)); }); });
(void)({ const Value t195518 = P14_79186; ({ const Value t195519[] = {glue({TX(2295), x_79194, TX(11652)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t195518, NM(156), SITE(122338), t195519, uint32_t(4)); }); });
}
}
(void)({ const Value t195520 = P14_79186; ({ const Value t195521[] = {({ const Value t195522[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3371, undefined, t195522, uint32_t(5)); }), TX(1408)}; invoke(t195520, NM(154), SITE(122339), t195521, uint32_t(2)); }); });
(void)({ const Value t195523 = P14_79186; ({ const Value t195524[] = {({ const Value t195525[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3371, undefined, t195525, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t195523, NM(156), SITE(122340), t195524, uint32_t(4)); }); });
for (Walk t195526(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t195526.next();) { const Value t195527 = listOf(t195526.now()); Value x_79195 = element(t195527, 0.0); Value w_79196 = element(t195527, 1.0);
{
(void)({ const Value t195528 = P14_79186; ({ const Value t195529[] = {({ const Value t195530[] = {x_79195, Value((-31.0)), add(w_79196, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box6_3371, undefined, t195530, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t195528, NM(154), SITE(122341), t195529, uint32_t(2)); }); });
for (Walk t195531(listed({Value((-27.4)), Value((-34.4))})); t195531.next();) { Value y_79197 = t195531.now();
{
(void)({ const Value t195532 = P14_79186; ({ const Value t195533[] = {({ const Value t195534[] = {x_79195, y_79197, w_79196, Value(6.0), Value(0.8)}; call(G.box6_3371, undefined, t195534, uint32_t(5)); }), TX(1408)}; invoke(t195532, NM(154), SITE(122342), t195533, uint32_t(2)); }); });
{ double k_79198 = 0.0;
for (; (k_79198 < 4.0); (k_79198 = (k_79198 + 1.0))) {
(void)({ const Value t195536 = P14_79186; ({ const Value t195537[] = {glue({TX(2295), Value(((num(x_79195) - (num(w_79196) / 2.0)) + 0.6)), TX(25), Value(({ double t195538 = (num(y_79197) - 2.0); (t195538 + (k_79198 * 1.3)); })), TX(2296), Value((num(add(x_79195, Value((num(w_79196) / 2.0)))) - 0.6)), TX(25), Value(({ double t195539 = (num(y_79197) - 2.0); (t195539 + (k_79198 * 1.3)); }))}), Value(0.4), TX(2318), Value(0.8)}; invoke(t195536, NM(156), SITE(122343), t195537, uint32_t(4)); }); });
} }
}
}
}
}
Value G14_79190 = TX(11653);
(void)({ const Value t195540 = P14_79186; ({ const Value t195541[] = {G14_79190, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t195540, NM(192), SITE(122344), t195541, uint32_t(4)); }); });
(void)({ const Value t195542 = P14_79186; ({ const Value t195543[] = {G14_79190, Value(0.45), TX(1408), Value(0.85)}; invoke(t195542, NM(156), SITE(122345), t195543, uint32_t(4)); }); });
(void)({ const Value t195544 = P14_79186; ({ const Value t195545[] = {TX(11654), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t195544, NM(156), SITE(122346), t195545, uint32_t(4)); }); });
(void)({ const Value t195546[] = {P14_79186, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3376, undefined, t195546, uint32_t(5)); });
return undefined;
}
// function 117785
Value w13458(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
Value f3_79483 = ({ const Value t197734[] = {TX(12072)}; call(G.shut_3318, undefined, t197734, uint32_t(1)); });
(void)({ const Value t197735 = P14_79481; ({ const Value t197736[] = {f3_79483}; invoke(t197735, NM(169), SITE(123155), t197736, uint32_t(1)); }); });
(void)({ const Value t197737 = P14_79481; ({ const Value t197738[] = {f3_79483, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t197737, NM(1710), SITE(123156), t197738, uint32_t(4)); }); });
return undefined;
}
// bonnet 118555
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79649 = c[0]; 
Value d_79650 = ({ const Value t199246[] = {TX(12348)}; call(G.shut_3318, undefined, t199246, uint32_t(1)); });
(void)({ const Value t199247 = P14_79649; ({ const Value t199248[] = {d_79650}; invoke(t199247, NM(154), SITE(123655), t199248, uint32_t(1)); }); });
(void)({ const Value t199249 = P14_79649; ({ const Value t199250[] = {d_79650, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t199249, NM(192), SITE(123656), t199250, uint32_t(4)); }); });
(void)({ const Value t199251 = P14_79649; ({ const Value t199252[] = {({ const Value t199253[] = {TX(12349)}; call(G.run4_3319, undefined, t199253, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t199251, NM(156), SITE(123657), t199252, uint32_t(4)); }); });
(void)({ const Value t199254 = P14_79649; ({ const Value t199255[] = {({ const Value t199256[] = {TX(12350)}; call(G.run4_3319, undefined, t199256, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t199254, NM(156), SITE(123658), t199255, uint32_t(4)); }); });
return undefined;
}
// screws 118621
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79664 = c[0]; Value l_79665 = c[1]; Value t199363 = c[2]; if (t199363.undef()) t199363 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_79666 = t199363; 
for (Walk t199364(l_79665); t199364.next();) { const Value t199365 = listOf(t199364.now()); Value x_79667 = element(t199365, 0.0); Value y_79668 = element(t199365, 1.0);
(void)({ const Value t199366 = P14_79664; ({ const Value t199367[] = {({ const Value t199368[] = {x_79667, y_79668, Value(0.45)}; call(G.ov2_3320, undefined, t199368, uint32_t(3)); }), c2_79666}; invoke(t199366, NM(154), SITE(123694), t199367, uint32_t(2)); }); });
}
return undefined;
}
// from2 119873
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80257 = c[0]; 
(void)(G.ids_3502 = n3_80257);
return undefined;
}
// hear 120093
Value w13612(const Call& c) { (void)c;     Value k_80340 = c[0]; Value n3_80341 = c[1]; Value q2_80342 = c[2]; Value up6_80343 = c[3]; 
Box* on13_80344 = box(Value(false));
(void)({ const Value t201738 = Value(function(w13613, "", 1, {n3_80341, Value(reinterpret_cast<uint64_t>(on13_80344), 0), up6_80343, q2_80342}, 2)); set(k_80340, NM(3011), t201738, SITE(124609)); t201738; });
return undefined;
}
// spot 122046
Value w13796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81435 = c[0]; Value r_81436 = c[1]; Value c2_81437 = c[2]; Value a2_81438 = c[3]; Value flat9_81439 = c[4]; 
Value l_81440 = get(self, NM(3067), SITE(127045)); Value i_81441 = get(self, NM(3069), SITE(127046));
if ((({ Value t204540 = add(i_81441, Value(54.0)); less(t204540, lengthOf(l_81440, SITE(127047)), 1); }) || less(a2_81438, Value(0.01), 0))) {
return undefined;
}
Value e_81442 = get(self, NM(772), SITE(127048)); double x_81443 = ({ Value t204541 = element(p_81435, 0.0); (num(t204541) - num(element(e_81442, 0.0))); }); double y_81444 = ({ Value t204542 = element(p_81435, 1.0); (num(t204542) - num(element(e_81442, 1.0))); }); double z_81445 = ({ Value t204543 = element(p_81435, 2.0); (num(t204543) - num(element(e_81442, 2.0))); });
if ((({ double t204544 = (x_81443 * num(element(get(self, NM(2227), SITE(127049)), 0.0))); (t204544 + (z_81445 * num(element(get(self, NM(2227), SITE(127050)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_81446 = (truthy(flat9_81439) ? listed({r_81436, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1438), SITE(127051)), 0.0)) * num(r_81436))), Value(0.0), Value((num(element(get(self, NM(1438), SITE(127052)), 2.0)) * num(r_81436)))})); Value Y_81447 = (truthy(flat9_81439) ? listed({Value(0.0), Value((num(element(flat9_81439, 1.0)) * num(r_81436))), r_81436}) : listed({Value(0.0), r_81436, Value(0.0)}));
if (truthy(flat9_81439)) {
(void)({ const double t204545 = (num(element(flat9_81439, 0.0)) * num(r_81436)); put(X_81446, Value(1.0), Value(t204545)); t204545; });
}
Value j_81448 = i_81441;
for (Walk t204546(G.CORN2_3595); t204546.next();) { const Value t204547 = listOf(t204546.now()); Value u_81449 = element(t204547, 0.0); Value v_81450 = element(t204547, 1.0);
{
(void)({ double t204551 = ({ const double t204549 = num(j_81448); j_81448 = Value((t204549 + 1.0)); t204549; }); ({ const double t204550 = ({ double t204548 = (x_81443 + (num(element(X_81446, 0.0)) * num(u_81449))); (t204548 + (num(element(Y_81447, 0.0)) * num(v_81450))); }); put(l_81440, Value(t204551), Value(t204550)); t204550; }); });
(void)({ double t204555 = ({ const double t204553 = num(j_81448); j_81448 = Value((t204553 + 1.0)); t204553; }); ({ const double t204554 = ({ double t204552 = (y_81444 + (num(element(X_81446, 1.0)) * num(u_81449))); (t204552 + (num(element(Y_81447, 1.0)) * num(v_81450))); }); put(l_81440, Value(t204555), Value(t204554)); t204554; }); });
(void)({ double t204559 = ({ const double t204557 = num(j_81448); j_81448 = Value((t204557 + 1.0)); t204557; }); ({ const double t204558 = ({ double t204556 = (z_81445 + (num(element(X_81446, 2.0)) * num(u_81449))); (t204556 + (num(element(Y_81447, 2.0)) * num(v_81450))); }); put(l_81440, Value(t204559), Value(t204558)); t204558; }); });
(void)({ const Value t204561 = u_81449; put(l_81440, Value(({ const double t204560 = num(j_81448); j_81448 = Value((t204560 + 1.0)); t204560; })), t204561); t204561; });
(void)({ const Value t204563 = v_81450; put(l_81440, Value(({ const double t204562 = num(j_81448); j_81448 = Value((t204562 + 1.0)); t204562; })), t204563); t204563; });
(void)({ double t204566 = ({ const double t204564 = num(j_81448); j_81448 = Value((t204564 + 1.0)); t204564; }); ({ const Value t204565 = element(c2_81437, 0.0); put(l_81440, Value(t204566), t204565); t204565; }); });
(void)({ double t204569 = ({ const double t204567 = num(j_81448); j_81448 = Value((t204567 + 1.0)); t204567; }); ({ const Value t204568 = element(c2_81437, 1.0); put(l_81440, Value(t204569), t204568); t204568; }); });
(void)({ double t204572 = ({ const double t204570 = num(j_81448); j_81448 = Value((t204570 + 1.0)); t204570; }); ({ const Value t204571 = element(c2_81437, 2.0); put(l_81440, Value(t204572), t204571); t204571; }); });
(void)({ const Value t204574 = a2_81438; put(l_81440, Value(({ const double t204573 = num(j_81448); j_81448 = Value((t204573 + 1.0)); t204573; })), t204574); t204574; });
}
}
(void)({ const Value t204575 = j_81448; set(self, NM(3069), t204575, SITE(127053)); t204575; });
return undefined;
}
// lights 122583
Value w13841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81722 = c[0]; Value K_81723 = c[1]; Value L2_81724 = c[2]; Value s2_81725 = c[3]; Value time_81726 = c[4]; 
Value dark4_81727 = get(L2_81724, NM(179), SITE(128037)); Value T4_81728 = get(self, NM(1405), SITE(128038));
for (Walk t205613(near11_81722); t205613.next();) { Value q2_81729 = t205613.now();
{
Value O2_81730 = listed({get(q2_81729, NM(0), SITE(128039)), get(q2_81729, NM(33), SITE(128040)), get(q2_81729, NM(74), SITE(128041))});
Value Q0_81732 = null;
for (Walk t205614(get(q2_81729, NM(218), SITE(128042))); t205614.next();) { Value l_81734 = t205614.now();
{
Value on13_81735 = (truthy(get(l_81734, NM(2909), SITE(128043))) ? Value(1.0) : ({ const Value t205615[] = {dark4_81727, Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t205615, uint32_t(3)); }));
if (less(on13_81735, Value(0.02), 0)) {
continue;
}
(void)({ const Value t205616 = self; ({ const Value t205617[] = {f13842(get(l_81734, NM(571), SITE(128044)), O2_81730), get(l_81734, NM(97), SITE(128045)), get(l_81734, NM(99), SITE(128046)), Value((num(get(l_81734, NM(100), SITE(128047))) * num(on13_81735)))}; invoke(t205616, NM(219), SITE(128048), t205617, uint32_t(4)); }); });
if (truthy(get(self, NM(792), SITE(128049)))) {
(void)({ const Value t205618 = self; ({ const Value t205619[] = {f13842(get(l_81734, NM(571), SITE(128050)), O2_81730), Value(Jmin(0.34, (num(get(l_81734, NM(97), SITE(128051))) * 0.3))), get(l_81734, NM(99), SITE(128052)), Value(((num(get(l_81734, NM(100), SITE(128053))) * num(on13_81735)) * 0.75)), get(self, NM(792), SITE(128054))}; invoke(t205618, NM(1427), SITE(128055), t205619, uint32_t(5)); }); });
}
if (truthy(get(l_81734, NM(1629), SITE(128056)))) {
{
Value S37_81736 = ({ Value t205620 = Q0_81732; if (!truthy(t205620)) { t205620 = ({ const Value t205621 = T4_81728; ({ const Value t205622[] = {get(q2_81729, NM(81), SITE(128057)), Value(object())}; invoke(t205621, NM(6), SITE(128058), t205622, uint32_t(2)); }); }); Q0_81732 = t205620; } t205620; }); Value sl_81737 = ({ const Value t205624 = l_81734; Value t205623 = get(t205624, NM(607), SITE(128059)); if (!truthy(t205623)) { t205623 = ({ const Value t205625 = Value(function(w13843, "", 0, {l_81734, S37_81736, T4_81728, q2_81729}, 2)); call(t205625, undefined, nullptr, uint32_t(0)); }); set(t205624, NM(607), t205623, SITE(128060)); } t205623; }); Value y_81738 = f13842(get(l_81734, NM(1629), SITE(128061)), O2_81730);
(void)({ const Value t205626 = y_81738; const Value t205627 = Value(1.0); const Value t205628 = element(t205626, t205627); const Value t205629 = add(t205628, Value(0.05)); put(t205626, t205627, t205629); t205629; });
(void)({ const Value t205630 = self; ({ const Value t205631[] = {y_81738, Value(9.0), get(l_81734, NM(99), SITE(128062)), Value((0.34 * num(on13_81735))), sl_81737}; invoke(t205630, NM(794), SITE(128063), t205631, uint32_t(5)); }); });
}
}
}
}
for (Walk t205632(get(q2_81729, NM(848), SITE(128064))); t205632.next();) { Value p_81742 = t205632.now();
if ((less(get(K_81723, NM(1134), SITE(128065)), Value(0.1), 1) && less(dark4_81727, Value(0.2), 1))) {
{
Value e_81743 = f13842(get(p_81742, NM(571), SITE(128066)), O2_81730); double d_81744 = ({ double t205635 = ({ Value t205633 = element(e_81743, 0.0); (num(t205633) - num(element(get(self, NM(772), SITE(128067)), 0.0))); }); Jhypot(t205635, ({ Value t205634 = element(e_81743, 2.0); (num(t205634) - num(element(get(self, NM(772), SITE(128068)), 2.0))); })); });
if (((d_81744 > 8.0) && (d_81744 < 260.0))) {
{
double a2_81745 = ({ double t205638 = ({ double t205636 = (0.9 * num(dark4_81727)); (t205636 * num(get(K_81723, NM(1134), SITE(128069)))); }); (t205638 * (1.0 - num(({ const Value t205637[] = {Value(d_81744), Value(120.0), Value(260.0)}; call(G.ease_28, undefined, t205637, uint32_t(3)); })))); });
(void)({ const Value t205639 = self; ({ const Value t205640[] = {e_81743, Value((0.16 + (d_81744 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_81745)}; invoke(t205639, NM(794), SITE(128070), t205640, uint32_t(4)); }); });
if (truthy(get(self, NM(792), SITE(128071)))) {
(void)({ const Value t205641 = self; ({ const Value t205642[] = {e_81743, Value((0.05 + (d_81744 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_81745 * 0.6)), get(self, NM(792), SITE(128072))}; invoke(t205641, NM(1427), SITE(128073), t205642, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t205643(({ const Value t205644 = get(q2_81729, NM(2945), SITE(128074)); truthy(t205644) ? t205644 : Value(array()); })); t205643.next();) { Value m3_81746 = t205643.now();
{
Value n3_81747 = ({ const Value t205650 = ({ Value t205646; t205646 = ({ const Value t205647 = get(self, NM(32), SITE(128075)); const Value t205648 = get(t205647, NM(1617), SITE(128076)); if (t205648.none()) goto L205645; ({ const Value t205649[] = {get(m3_81746, NM(81), SITE(128077))}; call(t205648, t205647, t205649, uint32_t(1)); }); }); L205645: t205646; }); !t205650.none() ? t205650 : Value(0.0); });
(void)({ const Value t205651 = self; ({ const Value t205652[] = {f13842(element(get(m3_81746, NM(571), SITE(128078)), n3_81747), O2_81730), Value(0.55), ({ Value t205653 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t205653, (equal(n3_81747, Value(2.0)) ? 0.0 : (equal(n3_81747, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t205651, NM(219), SITE(128079), t205652, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_81725; undefined; });
(void)({ time_81726; undefined; });
return undefined;
}
// function 122852
Value w13885(const Call& c) { Globals& G = *now_; (void)c;   const Value p_81937 = c.fn->held_()[0]; const Value x_81939 = c.fn->held_()[1]; const Value y_81940 = c.fn->held_()[2]; const Value gap3_81944 = c.fn->held_()[3]; const Value dim6_81943 = c.fn->held_()[4]; const Value w_81941 = c.fn->held_()[5]; const Value col_81942 = c.fn->held_()[6];  const Value t206012 = listOf(c[0]); Value k_81945 = element(t206012, 0.0); Value f3_81946 = element(t206012, 1.0); Value hot3_81947 = element(t206012, 2.0); Value i_81948 = c[1]; 
(void)({ const Value t206013 = p_81937; ({ const Value t206014[] = {k_81945, add(x_81939, Value(0.9)), add(y_81940, Value((num(i_81948) * num(gap3_81944)))), Value(1.6), (truthy(hot3_81947) ? TX(12664) : dim6_81943)}; invoke(t206013, NM(1465), SITE(128397), t206014, uint32_t(5)); }); });
(void)({ const Value t206015[] = {p_81937, add(x_81939, Value(2.4)), Value((num(add(y_81940, Value((num(i_81948) * num(gap3_81944))))) - 0.3)), Value((num(w_81941) - 2.4)), Value(0.6), f3_81946, (truthy(hot3_81947) ? TX(12664) : col_81942)}; call(G.bar_3620, undefined, t206015, uint32_t(7)); });
return undefined;
}
// function 123120
Value w13907(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82042 = c.fn->held_()[0];  const Value t206204 = listOf(c[0]); Value k_82054 = element(t206204, 0.0); Value f3_82055 = element(t206204, 1.0); Value hot3_82056 = element(t206204, 2.0); Value m3_82057 = element(t206204, 3.0); 
double x_82058 = (num(m3_82057) * 13.6);
(void)({ const Value t206205 = p_82042; ({ const Value t206206[] = {k_82054, Value(x_82058), Value(6.6), Value(1.5), (truthy(hot3_82056) ? TX(12664) : TX(2432))}; invoke(t206205, NM(1465), SITE(128560), t206206, uint32_t(5)); }); });
(void)({ const Value t206207 = p_82042; ({ const Value t206208[] = {Value((x_82058 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2519)}; invoke(t206207, NM(227), SITE(128561), t206208, uint32_t(5)); }); });
(void)({ const Value t206209 = p_82042; ({ const Value t206210[] = {Value((x_82058 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t206211[] = {f3_82055}; call(G.clamp11_3597, undefined, t206211, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t206212[] = {f3_82055}; call(G.clamp11_3597, undefined, t206212, uint32_t(1)); })))), (truthy(hot3_82056) ? TX(12664) : TX(3466))}; invoke(t206209, NM(227), SITE(128562), t206210, uint32_t(5)); }); });
return undefined;
}
// reach3 123250
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value i_82083 = c[0]; 
Value l_82084 = ({ const Value t206263 = ({ const Value t206262[] = {i_82083}; call(G.norm2_3628, undefined, t206262, uint32_t(1)); }); ({ const Value t206264[] = {Value(function(w13917, "", 1, {}, 2))}; invoke(t206263, NM(4), SITE(128601), t206264, uint32_t(1)); }); });
return (truthy(lengthOf(l_82084, SITE(128608))) ? listed({({ const Value t206265 = global(NM(39), SITE(128602)); ({ Arr* t206266 = array(1); spread(t206266, ({ const Value t206267 = l_82084; ({ const Value t206268[] = {Value(function(w13919, "", 1, {}, 2))}; invoke(t206267, NM(41), SITE(128603), t206268, uint32_t(1)); }); })); const Value t206266r = invoke(t206265, NM(251), SITE(128604), t206266->a, uint32_t(t206266->n)); keep(t206266); t206266r; }); }), ({ const Value t206269 = global(NM(39), SITE(128605)); ({ Arr* t206270 = array(1); spread(t206270, ({ const Value t206271 = l_82084; ({ const Value t206272[] = {Value(function(w13920, "", 1, {}, 2))}; invoke(t206271, NM(41), SITE(128606), t206272, uint32_t(1)); }); })); const Value t206270r = invoke(t206269, NM(252), SITE(128607), t206270->a, uint32_t(t206270->n)); keep(t206270); t206270r; }); })}) : null);
}
// at11 123510
Value w13949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_82214 = c.fn->held_()[0]; Box* h4_82236 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_82226 = num(c.fn->held_()[2]); const Value r_82219 = c.fn->held_()[3]; const Value X_82217 = c.fn->held_()[4]; const Value Y_82218 = c.fn->held_()[5]; const Value far6_82239 = c.fn->held_()[6];  Value v_82261 = c[0]; 
Value s2_82262 = Value(toStr(Value(Jround((num(v_82261) / num(get(c2_82214, NM(2441), SITE(129014)))))))); Value a2_82263 = ({ const Value t206692 = self; ({ const Value t206693[] = {c2_82214, v_82261}; invoke(t206692, NM(3129), SITE(129015), t206693, uint32_t(2)); }); }); double C3_82264 = std::cos(num(a2_82263)); double q2_82265 = std::sin(num(a2_82263)); double wd_82266 = f13948(s2_82262, far6_82239, c2_82214, h4_82236); double ext_82267 = Jmin(((wd_82266 / 2.0) / Jmax(0.001, std::fabs(C3_82264))), ((num(h4_82236->v) / 2.0) / Jmax(0.001, std::fabs(q2_82265)))); double R3_82268 = ({ double t206695 = (ro_82226 - (num(r_82219) * 0.165)); (t206695 - num(({ const Value t206694[] = {Value(ext_82267), Value((Jhypot(wd_82266, num(h4_82236->v)) / 2.0)), Value(0.35)}; call(G.mix8_3598, undefined, t206694, uint32_t(3)); }))); });
return listed({s2_82262, add(X_82217, Value((C3_82264 * R3_82268))), add(Y_82218, Value((q2_82265 * R3_82268))), Value(wd_82266), v_82261});
}
// door 124036
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82683 = c[0]; 
(void)({ const Value t207571 = D9_82683; ({ const Value t207572[] = {TX(12747), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t207571, NM(156), SITE(129665), t207572, uint32_t(4)); }); });
(void)({ const Value t207573 = D9_82683; ({ const Value t207574[] = {({ const Value t207575 = D9_82683; ({ const Value t207576[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207575, NM(204), SITE(129666), t207576, uint32_t(5)); }); }), TX(1408)}; invoke(t207573, NM(154), SITE(129667), t207574, uint32_t(2)); }); });
(void)({ const Value t207577 = D9_82683; ({ const Value t207578[] = {({ const Value t207579 = D9_82683; ({ const Value t207580[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207579, NM(204), SITE(129668), t207580, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t207577, NM(306), SITE(129669), t207578, uint32_t(4)); }); });
(void)({ const Value t207581 = D9_82683; ({ const Value t207582[] = {({ const Value t207583 = D9_82683; ({ const Value t207584[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t207583, NM(204), SITE(129670), t207584, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t207581, NM(154), SITE(129671), t207582, uint32_t(4)); }); });
{ double h4_82686 = 8.6;
for (; (h4_82686 < 17.0); (void)(h4_82686 = (h4_82686 + 1.5))) {
(void)({ const Value t207586 = D9_82683; ({ const Value t207587[] = {listed({listed({Value(2.0), Value(h4_82686)}), listed({Value(11.4), Value(h4_82686)})}), Value(0.45), TX(1408), Value(0.8)}; invoke(t207586, NM(156), SITE(129672), t207587, uint32_t(4)); }); });
} }
Value I2_82684 = TX(12751);
(void)({ const Value t207588 = D9_82683; ({ const Value t207589[] = {I2_82684, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t207588, NM(154), SITE(129673), t207589, uint32_t(2)); }); });
(void)({ const Value t207590 = D9_82683; ({ const Value t207591[] = {I2_82684, listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207590, NM(192), SITE(129674), t207591, uint32_t(2)); }); });
(void)({ const Value t207592 = D9_82683; ({ const Value t207593[] = {I2_82684, Value(0.35), TX(1408), Value(0.7)}; invoke(t207592, NM(306), SITE(129675), t207593, uint32_t(4)); }); });
(void)({ const Value t207594 = D9_82683; ({ const Value t207595[] = {TX(12752), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t207594, NM(154), SITE(129676), t207595, uint32_t(4)); }); });
(void)({ const Value t207596 = D9_82683; ({ const Value t207597[] = {TX(12753), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t207596, NM(156), SITE(129677), t207597, uint32_t(5)); }); });
Value C3_82685 = TX(12754);
(void)({ const Value t207598 = D9_82683; ({ const Value t207599[] = {C3_82685, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t207598, NM(154), SITE(129678), t207599, uint32_t(2)); }); });
(void)({ const Value t207600 = D9_82683; ({ const Value t207601[] = {C3_82685, listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t207600, NM(192), SITE(129679), t207601, uint32_t(2)); }); });
(void)({ const Value t207602 = D9_82683; ({ const Value t207603[] = {TX(12755), Value(0.4), TX(1408), Value(0.8)}; invoke(t207602, NM(156), SITE(129680), t207603, uint32_t(4)); }); });
(void)({ const Value t207604[] = {D9_82683, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_3645, undefined, t207604, uint32_t(4)); });
return undefined;
}
// door 125144
Value w14093(const Call& c) { (void)c;     Value D9_82892 = c[0]; 
(void)({ const Value t208942 = D9_82892; ({ const Value t208943[] = {TX(12938), Value(0.4), TX(1408), Value(0.6)}; invoke(t208942, NM(156), SITE(130313), t208943, uint32_t(4)); }); });
Value I2_82893 = TX(12953);
(void)({ const Value t208944 = D9_82892; ({ const Value t208945[] = {I2_82893, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t208944, NM(154), SITE(130314), t208945, uint32_t(2)); }); });
(void)({ const Value t208946 = D9_82892; ({ const Value t208947[] = {I2_82893, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.07)})})}; invoke(t208946, NM(192), SITE(130315), t208947, uint32_t(2)); }); });
(void)({ const Value t208948 = D9_82892; ({ const Value t208949[] = {I2_82893, Value(0.4), TX(1408), Value(0.7)}; invoke(t208948, NM(306), SITE(130316), t208949, uint32_t(4)); }); });
(void)({ const Value t208950 = D9_82892; ({ const Value t208951[] = {TX(12954), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208950, NM(154), SITE(130317), t208951, uint32_t(4)); }); });
(void)({ const Value t208952 = D9_82892; ({ const Value t208953[] = {TX(12955), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t208952, NM(156), SITE(130318), t208953, uint32_t(5)); }); });
(void)({ const Value t208954 = D9_82892; ({ const Value t208955[] = {TX(12956), TX(1408), Value(1.0), Value(1.4)}; invoke(t208954, NM(154), SITE(130319), t208955, uint32_t(4)); }); });
(void)({ const Value t208956 = D9_82892; ({ const Value t208957[] = {TX(12957), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t208956, NM(156), SITE(130320), t208957, uint32_t(5)); }); });
for (Walk t208958(listed({Value(16.0), Value(22.0), Value(28.0)})); t208958.next();) { Value x_82894 = t208958.now();
(void)({ const Value t208959 = D9_82892; ({ const Value t208960[] = {({ const Value t208961 = D9_82892; ({ const Value t208962[] = {x_82894, Value(23.4), add(x_82894, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t208961, NM(204), SITE(130321), t208962, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t208959, NM(154), SITE(130322), t208960, uint32_t(4)); }); });
}
(void)({ const Value t208963 = D9_82892; ({ const Value t208964[] = {({ const Value t208965 = D9_82892; ({ const Value t208966[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t208965, NM(40), SITE(130323), t208966, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t208963, NM(154), SITE(130324), t208964, uint32_t(4)); }); });
(void)({ const Value t208967 = D9_82892; ({ const Value t208968[] = {({ const Value t208969 = D9_82892; ({ const Value t208970[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t208969, NM(40), SITE(130325), t208970, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t208967, NM(306), SITE(130326), t208968, uint32_t(5)); }); });
return undefined;
}
// speaker4 125162
Value w14094(const Call& c) { (void)c;     Value D9_82895 = c[0]; Value b_82896 = c[1]; Value h4_82897 = c[2]; Value r_82898 = c[3]; Value t208971 = c[4]; if (t208971.undef()) t208971 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82899 = t208971; 
(void)({ const Value t208972 = D9_82895; ({ const Value t208973[] = {({ const Value t208974 = D9_82895; ({ const Value t208975[] = {b_82896, h4_82897, r_82898}; invoke(t208974, NM(40), SITE(130327), t208975, uint32_t(3)); }); }), col_82899}; invoke(t208972, NM(154), SITE(130328), t208973, uint32_t(2)); }); });
(void)({ const Value t208976 = D9_82895; ({ const Value t208977[] = {({ const Value t208978 = D9_82895; ({ const Value t208979[] = {b_82896, h4_82897, r_82898}; invoke(t208978, NM(40), SITE(130329), t208979, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208976, NM(306), SITE(130330), t208977, uint32_t(4)); }); });
(void)({ const Value t208980 = D9_82895; ({ const Value t208981[] = {({ const Value t208982 = D9_82895; ({ const Value t208983[] = {b_82896, h4_82897, Value((num(r_82898) * 0.72))}; invoke(t208982, NM(40), SITE(130331), t208983, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208980, NM(306), SITE(130332), t208981, uint32_t(4)); }); });
return undefined;
}
// door 125304
Value w14101(const Call& c) { (void)c;     Value D9_82923 = c[0]; Value P14_82924 = c[1]; 
(void)({ const Value t209127 = D9_82923; ({ const Value t209128[] = {made(SHAPE(1972), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(70), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t209127, NM(1068), SITE(130398), t209128, uint32_t(1)); }); });
(void)({ const Value t209129 = P14_82924; ({ const Value t209130[] = {({ const Value t209131 = D9_82923; ({ const Value t209132[] = {TX(12980), Value(false)}; invoke(t209131, NM(571), SITE(130399), t209132, uint32_t(2)); }); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t209129, NM(156), SITE(130400), t209130, uint32_t(4)); }); });
{ Box* u_82926 = box(Value(46.0));
for (bool t209133 = false;; t209133 = true) { if (t209133) { u_82926 = box(u_82926->v); (void)(u_82926->v = add(u_82926->v, Value(4.0)));
 } if (!less(u_82926->v, Value(104.0), 0)) break;
(void)({ const Value t209134 = P14_82924; ({ const Value t209135[] = {({ const Value t209136 = D9_82923; ({ const Value t209137[] = {({ const Value t209140 = ({ const Value t209138 = D9_82923; ({ const Value t209139[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t209138, NM(40), SITE(130401), t209139, uint32_t(3)); }); }); ({ const Value t209141[] = {Value(function(w14102, "", 1, {Value(reinterpret_cast<uint64_t>(u_82926), 0)}, 2))}; invoke(t209140, NM(41), SITE(130402), t209141, uint32_t(1)); }); })}; invoke(t209136, NM(571), SITE(130403), t209137, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t209134, NM(154), SITE(130404), t209135, uint32_t(3)); }); });
} }
Value C3_82925 = ({ const Value t209142 = D9_82923; ({ const Value t209143[] = {TX(12981)}; invoke(t209142, NM(571), SITE(130405), t209143, uint32_t(1)); }); });
(void)({ const Value t209144 = P14_82924; ({ const Value t209145[] = {C3_82925, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209144, NM(154), SITE(130406), t209145, uint32_t(2)); }); });
(void)({ const Value t209146 = P14_82924; ({ const Value t209147[] = {C3_82925, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.6), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t209146, NM(192), SITE(130407), t209147, uint32_t(4)); }); });
(void)({ const Value t209148 = P14_82924; ({ const Value t209149[] = {C3_82925, Value(0.4), TX(1408), Value(0.8)}; invoke(t209148, NM(156), SITE(130408), t209149, uint32_t(4)); }); });
return undefined;
}
// function 125677
Value w14141(const Call& c) { (void)c;     Value c2_83084 = c[0]; 
return get(c2_83084, NM(513), SITE(130853));
}
// Pen 126023
Value w14183(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen4_3708;
}
// hubclock 126053
Value w14213(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_3756;
}
// tins 126073
Value w14233(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_3755;
}
// function 126860
Value w14327(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83523 = c[0]; 
return ({ const Value t210759[] = {p2_83523, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210759, uint32_t(5)); });
}
// key3 128031
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value t_83989 = c[0]; Value x_83990 = c[1]; Value hip_83991 = c[2]; Value lean5_83992 = c[3]; Value nod_83993 = c[4]; Value L2_83994 = c[5]; Value R3_83995 = c[6]; Value l_83996 = c[7]; Value r_83997 = c[8]; Value face4_83998 = c[9]; Value t211825 = c[10]; if (t211825.undef()) t211825 = Value(1.0); Value layer_83999 = t211825; 
Value v_84000 = ({ const Value t211826[] = {Value(15.0)}; construct(global(NM(485), SITE(132113)), t211826, uint32_t(1)); }); Value a2_84001 = (truthy(({ const Value t211827 = global(NM(126), SITE(132114)); ({ const Value t211828[] = {l_83996}; invoke(t211827, NM(1505), SITE(132115), t211828, uint32_t(1)); }); })) ? l_83996 : element(G.SPOTS_3843, l_83996)); Value b_84002 = (truthy(({ const Value t211829 = global(NM(126), SITE(132116)); ({ const Value t211830[] = {r_83997}; invoke(t211829, NM(1505), SITE(132117), t211830, uint32_t(1)); }); })) ? r_83997 : element(G.SPOTS_3843, r_83997));
(void)({ const Value t211831 = v_84000; ({ const Value t211832[] = {listed({hip_83991, Value((num(lean5_83992) * G.D5_3805)), Value((num(nod_83993) * G.D5_3805)), element(L2_83994, 0.0), element(L2_83994, 1.0), Value(({ Value t211834 = ({ const Value t211833 = element(L2_83994, 2.0); truthy(t211833) ? t211833 : Value(0.0); }); (num(t211834) * G.D5_3805); })), element(R3_83995, 0.0), element(R3_83995, 1.0), Value(({ Value t211836 = ({ const Value t211835 = element(R3_83995, 2.0); truthy(t211835) ? t211835 : Value(0.0); }); (num(t211836) * G.D5_3805); })), element(a2_84001, 0.0), element(a2_84001, 1.0), element(b_84002, 0.0), element(b_84002, 1.0), x_83990, Value((num(face4_83998) * G.D5_3805))})}; invoke(t211831, NM(150), SITE(132118), t211832, uint32_t(1)); }); });
return made(SHAPE(1989), {t_83989, v_84000, layer_83999});
}
// fetchGear 128802
Value w14514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84255 = c[0]; 
Value i_84256 = ({ const Value t212718 = get(self, NM(57), SITE(132789)); !t212718.none() ? t212718 : Value((-1.0)); }); Value x_84257 = (((less(i_84256, Value(0.0), 3) && ({ Value t212720 = ({ Value t212719 = get(self, NM(766), SITE(132791)); element(t212719, add(i_84256, Value(8.0))); }); equal(t212720, get(G.BIT_3059, NM(57), SITE(132792))); })) && less(({ Value t212721 = get(self, NM(766), SITE(132793)); element(t212721, add(i_84256, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(766), SITE(132790)), i_84256) : Value(NAN)); Value m3_84258 = ((std::fabs((num(x_84257) - num(get(s2_84255, NM(0), SITE(132795))))) < 9.0) ? listed({({ const Value t212722[] = {add(x_84257, Value((less(x_84257, get(s2_84255, NM(0), SITE(132794)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_3863, undefined, t212722, uint32_t(1)); }), ({ const Value t212723[] = {TX(1267), Value(1.3)}; call(G.act_3867, undefined, t212723, uint32_t(2)); }), ({ const Value t212724[] = {Value(function(w14515, "", 1, {i_84256, self}, 2))}; call(G.call2_3868, undefined, t212724, uint32_t(1)); }), ({ const Value t212725[] = {TX(1278), Value(1.8)}; call(G.act_3867, undefined, t212725, uint32_t(2)); }), ({ const Value t212726[] = {Value(90.0), Value(0.4)}; call(G.turn3_3866, undefined, t212726, uint32_t(2)); }), ({ const Value t212727[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212727, uint32_t(2)); }), ({ const Value t212728[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212728, uint32_t(2)); })}) : listed({({ const Value t212729[] = {TX(1096), Value(2.0)}; call(G.act_3867, undefined, t212729, uint32_t(2)); }), ({ const Value t212730[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212730, uint32_t(2)); })}));
(void)({ const Value t212731 = get(s2_84255, NM(524), SITE(132796)); ({ Arr* t212732 = array(3); t212732->push(add(get(s2_84255, NM(107), SITE(132797)), Value(1.0))); t212732->push(Value(0.0)); spread(t212732, m3_84258); const Value t212732r = invoke(t212731, NM(284), SITE(132798), t212732->a, uint32_t(t212732->n)); keep(t212732); t212732r; }); });
return undefined;
}
// flames 130112
Value w14582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84879 = c[0]; Value v_84880 = c[1]; 
(void)({ Value t214743 = ({ const Value t214736 = v_84880; ({ const Value t214737[] = {({ Value t214738 = get(self, NM(297), SITE(134602)); add(t214738, get(get(self, NM(99), SITE(134603)), NM(1805), SITE(134604))); })}; invoke(t214736, NM(76), SITE(134605), t214737, uint32_t(1)); }); }); double t214744 = ({ Value t214741 = get(v_84880, NM(33), SITE(134606)); (num(t214741) - ({ double t214740 = ({ double t214739 = (truthy(get(self, NM(2003), SITE(134609))) ? (0.55 - (0.3 * num(get(get(self, NM(2003), SITE(134607)), NM(2693), SITE(134608))))) : 0.62); (t214739 * num(get(get(self, NM(2927), SITE(134610)), NM(401), SITE(134611)))); }); (t214740 * num(get(v_84880, NM(107), SITE(134612)))); })); }); Value t214745 = get(v_84880, NM(107), SITE(134613)); Value t214746 = get(self, NM(1211), SITE(134614)); Value t214747 = get(self, NM(94), SITE(134615)); double t214748 = (num(get(self, NM(237), SITE(134616))) * 0.35); f3759(x_84879, t214743, t214744, t214745, t214746, t214747, t214748, 1.0, ({ const Value t214742 = get(self, NM(141), SITE(134617)); truthy(t214742) ? t214742 : Value(0.0); })); });
return undefined;
}
// follow 130169
Value w14593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_84894 = c[0]; Value along3_84895 = c[1]; Value dt_84896 = c[2]; 
Value c2_84897 = get(f3_84894, NM(2003), SITE(134661)); Value p_84898 = get(self, NM(571), SITE(134662)); Value C3_84899 = get(self, NM(99), SITE(134663)); Value ps_84900 = get(f3_84894, NM(2268), SITE(134664)); bool bike_84901 = equal(get(C3_84899, NM(9), SITE(134665)), TX(1209));
(void)({ const Value t214796 = f3_84894; set(self, NM(484), t214796, SITE(134666)); t214796; });
(void)({ const Value t214798 = ({ const Value t214797 = get(f3_84894, NM(1211), SITE(134667)); truthy(t214797) ? t214797 : Value(0.0); }); set(self, NM(1211), t214798, SITE(134668)); t214798; });
(void)({ const Value t214799 = global(NM(2), SITE(134669)); ({ const Value t214800[] = {p_84898, G.REST2_3896}; invoke(t214799, NM(400), SITE(134670), t214800, uint32_t(2)); }); });
if (truthy(c2_84897)) {
{
if (!equal(get(self, NM(9), SITE(134671)), TX(2523))) {
{
(void)({ const Value t214801 = TX(2523); set(self, NM(9), t214801, SITE(134672)); t214801; });
(void)({ const Value t214802 = get(c2_84897, NM(72), SITE(134673)); set(self, NM(72), t214802, SITE(134674)); t214802; });
(void)({ const double t214803 = (less(get(f3_84894, NM(1091), SITE(134676)), Value(0.0), 1) ? (less(element(get(c2_84897, NM(72), SITE(134675)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1091), Value(t214803), SITE(134677)); t214803; });
}
}
if ((less(get(f3_84894, NM(1091), SITE(134678)), Value(0.0), 1) && !truthy(get(self, NM(1091), SITE(134679))))) {
(void)({ const double t214804 = (less(element(get(c2_84897, NM(72), SITE(134680)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1091), Value(t214804), SITE(134681)); t214804; });
}
(void)({ const Value t214805 = get(c2_84897, NM(93), SITE(134682)); set(self, NM(93), t214805, SITE(134683)); t214805; });
(void)({ const Value t214806 = get(c2_84897, NM(1127), SITE(134684)); set(self, NM(1127), t214806, SITE(134685)); t214806; });
(void)({ const Value t214807 = c2_84897; set(self, NM(1051), t214807, SITE(134686)); t214807; });
(void)({ const Value t214808 = along3_84895; set(p_84898, NM(339), t214808, SITE(134687)); t214808; });
(void)({ const Value t214810 = ({ const Value t214809 = get(c2_84897, NM(154), SITE(134688)); truthy(t214809) ? t214809 : Value(0.0); }); set(p_84898, NM(1738), t214810, SITE(134689)); t214810; });
(void)({ const Value t214811 = self; ({ const Value t214812[] = {p_84898, get(c2_84897, NM(93), SITE(134690)), get(c2_84897, NM(1127), SITE(134691)), Value((-num(get(ps_84900, NM(614), SITE(134692))))), ({ const Value t214813 = get(ps_84900, NM(3174), SITE(134693)); truthy(t214813) ? t214813 : Value(0.0); }), ({ const Value t214814 = get(c2_84897, NM(2693), SITE(134694)); truthy(t214814) ? t214814 : Value(0.0); })}; invoke(t214811, NM(600), SITE(134695), t214812, uint32_t(6)); }); });
(void)({ const bool t214816 = (truthy(({ const bool t214815 = bike_84901; !t214815 ? Value(t214815) : get(c2_84897, NM(1838), SITE(134700)); })) ? less(get(c2_84897, NM(93), SITE(134696)), Value(1.5), 1) : (less(lengthOf(get(f3_84894, NM(101), SITE(134697)), SITE(134698)), Value(0.0), 1) || less(get(c2_84897, NM(93), SITE(134699)), Value(3.2), 1))); set(self, NM(454), Value(t214816), SITE(134701)); t214816; });
return undefined;
}
}
(void)({ const Value t214817 = null; set(self, NM(1051), t214817, SITE(134702)); t214817; });
Value w_84902 = ({ const Value t214818 = get(ps_84900, NM(1058), SITE(134703)); truthy(t214818) ? t214818 : Value(0.0); });
if (less(w_84902, Value(0.003), 1)) {
(void)({ const Value t214819 = self; ({ const Value t214820[] = {p_84898, w_84902, get(C3_84899, NM(525), SITE(134704))}; invoke(t214819, NM(607), SITE(134705), t214820, uint32_t(3)); }); });
}
if (truthy(({ const Value t214821 = get(f3_84894, NM(1939), SITE(134706)); !truthy(t214821) ? t214821 : Value(less(get(f3_84894, NM(141), SITE(134707)), Value(2.0), 1)); }))) {
{
Value b_84904 = get(f3_84894, NM(1939), SITE(134708)); double a2_84905 = ({ double t214823 = (0.055 * num(({ const Value t214822[] = {Value((num(get(f3_84894, NM(141), SITE(134709))) / 28.0))}; call(G.clamp19_3888, undefined, t214822, uint32_t(1)); }))); (t214823 * std::exp(((-num(get(b_84904, NM(93), SITE(134710)))) * 1.0))); }); double q2_84906 = (({ Value t214824 = get(b_84904, NM(93), SITE(134711)); (num(t214824) * G.TAU61_3891); }) * 1.05);
(void)({ const double t214825 = (a2_84905 * std::sin(q2_84906)); set(p_84898, NM(819), Value(t214825), SITE(134712)); t214825; });
(void)({ const double t214826 = ((((-1.9) * a2_84905) * std::sin((q2_84906 - 0.9))) - (((1.9 * a2_84905) * std::sin(0.9)) * std::exp(((-num(get(b_84904, NM(93), SITE(134713)))) * 3.0)))); set(p_84898, NM(77), Value(t214826), SITE(134714)); t214826; });
(void)({ const double t214828 = ((num(({ const Value t214827 = get(ps_84900, NM(3175), SITE(134715)); truthy(t214827) ? t214827 : Value(0.0); })) * 0.5) + ((a2_84905 * 0.5) * std::sin((q2_84906 + 0.6)))); set(p_84898, NM(516), Value(t214828), SITE(134716)); t214828; });
(void)({ const Value t214829 = p_84898; const Value t214831 = get(t214829, NM(603), SITE(134717)); const double t214832 = (num(t214831) - (num(({ const Value t214833 = get(ps_84900, NM(3175), SITE(134718)); truthy(t214833) ? t214833 : Value(0.0); })) * 0.5)); set(t214829, NM(603), Value(t214832), SITE(134719)); t214832; });
(void)({ const Value t214834 = TX(6238); set(self, NM(9), t214834, SITE(134720)); t214834; });
(void)({ const Value t214835 = get(b_84904, NM(93), SITE(134721)); set(self, NM(93), t214835, SITE(134722)); t214835; });
}
} else {
{
(void)({ const Value t214836 = (truthy(get(f3_84894, NM(1884), SITE(134724))) ? TX(1091) : (truthy(get(f3_84894, NM(204), SITE(134723))) ? TX(13275) : TX(26))); set(self, NM(9), t214836, SITE(134725)); t214836; });
(void)({ const Value t214837 = (truthy(get(f3_84894, NM(1884), SITE(134731))) ? get(get(f3_84894, NM(1884), SITE(134726)), NM(93), SITE(134727)) : (truthy(get(f3_84894, NM(204), SITE(134730))) ? get(get(f3_84894, NM(204), SITE(134728)), NM(93), SITE(134729)) : Value((-1.0)))); set(self, NM(93), t214837, SITE(134732)); t214837; });
}
}
Value M6_84903 = ({ const Value t214839 = self; Value t214838 = get(t214839, NM(1577), SITE(134733)); if (!truthy(t214838)) { t214838 = construct(G.Loose_3070, nullptr, uint32_t(0)); set(t214839, NM(1577), t214838, SITE(134734)); } t214838; });
if (truthy(({ const Value t214843 = ({ const Value t214842 = ({ const Value t214841 = ({ const Value t214840 = get(f3_84894, NM(204), SITE(134735)); !truthy(t214840) ? t214840 : Value(equal(get(get(f3_84894, NM(204), SITE(134736)), NM(988), SITE(134737)), Value(2.0))); }); !truthy(t214841) ? t214841 : Value(!truthy(get(get(f3_84894, NM(204), SITE(134738)), NM(3208), SITE(134739)))); }); !truthy(t214842) ? t214842 : Value(less(get(get(f3_84894, NM(204), SITE(134740)), NM(93), SITE(134741)), Value(3.0), 0)); }); !truthy(t214843) ? t214843 : Value(less(get(f3_84894, NM(141), SITE(134742)), Value(1.5), 1)); }))) {
{ Value i_84907 = ({ const Value t214845 = M6_84903; ({ const Value t214846[] = {Value(0.0), Value((60.0 * num(({ const Value t214847[] = {Value((num(get(f3_84894, NM(141), SITE(134743))) / 20.0))}; call(G.clamp19_3888, undefined, t214847, uint32_t(1)); })))), dt_84896}; invoke(t214845, NM(2598), SITE(134744), t214846, uint32_t(3)); }); });
for (; truthy(({ const double t214848 = num(i_84907); i_84907 = Value((t214848 - 1.0)); t214848; })); ) {
(void)({ const Value t214849 = M6_84903; ({ const Value t214850[] = {Value(({ double t214853 = (num(get(f3_84894, NM(297), SITE(134745))) - 0.2); (t214853 - (num(({ const Value t214851[] = {({ Value t214852 = get(M6_84903, NM(2923), SITE(134746)); add(t214852, i_84907); })}; call(G.rand_3894, undefined, t214851, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t214856 = get(f3_84894, NM(141), SITE(134747)); (num(t214856) * (0.55 + (0.4 * num(({ const Value t214854[] = {({ double t214855 = (num(get(M6_84903, NM(2923), SITE(134748))) * 3.0); add(Value(t214855), i_84907); })}; call(G.rand_3894, undefined, t214854, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t214857[] = {({ double t214858 = (num(get(M6_84903, NM(2923), SITE(134749))) * 7.0); add(Value(t214858), i_84907); })}; call(G.rand_3894, undefined, t214857, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t214859[] = {({ double t214860 = (num(get(M6_84903, NM(2923), SITE(134750))) * 5.0); add(Value(t214860), i_84907); })}; call(G.rand_3894, undefined, t214859, uint32_t(1)); })))))}; invoke(t214849, NM(2932), SITE(134751), t214850, uint32_t(5)); }); });
} }
}
(void)({ const double t214861 = 0.0; set(M6_84903, NM(237), Value(t214861), SITE(134752)); t214861; });
(void)({ const Value t214862 = get(f3_84894, NM(2927), SITE(134753)); set(M6_84903, NM(2927), t214862, SITE(134754)); t214862; });
(void)({ const Value t214863 = M6_84903; ({ const Value t214864[] = {dt_84896}; invoke(t214863, NM(2425), SITE(134755), t214864, uint32_t(1)); }); });
(void)({ const double t214865 = 0.0; set(self, NM(1127), Value(t214865), SITE(134756)); t214865; });
(void)({ const bool t214866 = false; set(self, NM(454), Value(t214866), SITE(134757)); t214866; });
return undefined;
}
// mix 133171
Value w14894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86173 = c[0]; Value dt_86174 = c[1]; 
if ((!truthy(({ const Value t218937 = self; invoke(t218937, NM(3380), SITE(138802), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(155), SITE(138803)), NM(3375), SITE(138804)), NM(494), SITE(138805)), TX(13484)))) {
return undefined;
}
(void)({ const Value t218938 = self; invoke(t218938, NM(3208), SITE(138806), nullptr, uint32_t(0)); });
Value here3_86175 = ({ const Value t218939 = self; invoke(t218939, NM(91), SITE(138807), nullptr, uint32_t(0)); }); Value S37_86176 = get(self, NM(3329), SITE(138808)); Value c2_86177 = get(self, NM(3375), SITE(138809)); Value a2_86178 = get(c2_86177, NM(3376), SITE(138810));
double x_86179 = (Jmax(0.0, (std::fabs((num(({ const Value t218940 = get(t_86173, NM(1680), SITE(138811)); truthy(t218940) ? t218940 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near11_86180 = Jmax(0.42, (1.0 / (1.0 + (x_86179 * x_86179)))); double loud_86181 = (truthy(get(t_86173, NM(2178), SITE(138815))) ? ({ Value t218947 = ({ const Value t218941[] = {Value(({ Value t218944 = ({ const Value t218942 = get(t_86173, NM(28), SITE(138812)); truthy(t218942) ? t218942 : Value(0.0); }); (num(t218944) / num(({ const Value t218943 = get(t_86173, NM(1749), SITE(138813)); truthy(t218943) ? t218943 : Value(7000.0); }))); }))}; call(G.lim2_3967, undefined, t218941, uint32_t(1)); }); (num(t218947) * (0.3 + (0.7 * num(({ const Value t218945[] = {({ const Value t218946 = get(t_86173, NM(2362), SITE(138814)); truthy(t218946) ? t218946 : Value(0.0); })}; call(G.lim2_3967, undefined, t218945, uint32_t(1)); }))))); }) : 0.0); bool talk3_86182 = less(({ const Value t218948 = get(t_86173, NM(2193), SITE(138816)); truthy(t218948) ? t218948 : Value(0.0); }), Value(0.0), 1); double open10_86183 = (equal(get(self, NM(692), SITE(138817)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t218950 = add(({ const Value t218949 = get(self, NM(352), SITE(138818)); truthy(t218949) ? t218949 : Value(0.0); }), dt_86174); set(self, NM(352), t218950, SITE(138819)); t218950; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t218951 = 0.0; set(self, NM(352), Value(t218951), SITE(138820)); t218951; });
(void)({ const double t218953 = (num(({ const Value t218952 = get(self, NM(382), SITE(138821)); !t218952.none() ? t218952 : Value(0.0); })) - 0.05); set(self, NM(382), Value(t218953), SITE(138822)); t218953; });
if (less(get(self, NM(382), SITE(138823)), Value(0.0), 2)) {
{
(void)({ const double t218954 = (1.5 + (3.0 * chance())); set(self, NM(382), Value(t218954), SITE(138824)); t218954; });
(void)({ const double t218955 = ((chance() * 2.0) - 1.0); set(self, NM(3412), Value(t218955), SITE(138825)); t218955; });
}
}
(void)({ const Value t218961 = ({ Value t218960 = ({ const Value t218956 = get(self, NM(1261), SITE(138826)); truthy(t218956) ? t218956 : Value(0.0); }); add(t218960, Value((({ Value t218959 = ({ const Value t218957 = get(self, NM(3412), SITE(138827)); truthy(t218957) ? t218957 : Value(0.0); }); (num(t218959) - num(({ const Value t218958 = get(self, NM(1261), SITE(138828)); truthy(t218958) ? t218958 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1261), t218961, SITE(138829)); t218961; });
Value w_86184 = get(self, NM(1261), SITE(138830));
(void)({ const Value t218962 = get(get(self, NM(892), SITE(138831)), NM(590), SITE(138832)); ({ const Value t218963[] = {Value(({ double t218965 = (((((num(get(self, NM(2188), SITE(138833))) * open10_86183) * (0.35 + (0.65 * near11_86180))) * (talk3_86182 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_86181))) * 1.4); (t218965 * num(({ const Value t218964[] = {Value((2.6 * num(w_86184)))}; call(G.db_3968, undefined, t218964, uint32_t(1)); }))); })), a2_86178, Value(0.12)}; invoke(t218962, NM(3378), SITE(138834), t218963, uint32_t(3)); }); });
(void)({ const Value t218966 = get(get(self, NM(248), SITE(138835)), NM(3396), SITE(138836)); ({ const Value t218967[] = {Value(({ double t218968 = ((equal(get(self, NM(692), SITE(138837)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near11_86180))); (t218968 * (1.0 + (0.3 * num(w_86184)))); })), a2_86178, Value(0.15)}; invoke(t218966, NM(3378), SITE(138838), t218967, uint32_t(3)); }); });
Value kind3_86185 = (truthy(here3_86175) ? element(listed({TX(26), TX(994), TX(13485), TX(60)}), S37_86176) : TX(26));
if (truthy(({ const bool t218976 = !equal(({ const Value t218972 = ({ Value t218970; t218970 = ({ const Value t218971 = get(self, NM(540), SITE(138839)); if (t218971.none()) goto L218969; get(t218971, NM(9), SITE(138840)); }); L218969: t218970; }); truthy(t218972) ? t218972 : TX(26); }), kind3_86185); t218976 ? Value(t218976) : ({ Value t218974; t218974 = ({ const Value t218975 = get(self, NM(540), SITE(138841)); if (t218975.none()) goto L218973; get(t218975, NM(1993), SITE(138842)); }); L218973: t218974; }); }))) {
{
if (truthy(get(self, NM(540), SITE(138843)))) {
{
(void)({ const Value t218977 = self; ({ const Value t218978[] = {get(self, NM(540), SITE(138844)), Value(0.0), Value(2.0), Value(true)}; invoke(t218977, NM(952), SITE(138845), t218978, uint32_t(4)); }); });
if (truthy(get(get(self, NM(540), SITE(138846)), NM(1993), SITE(138847)))) {
(void)({ const Value t218979 = add(get(self, NM(93), SITE(138848)), Value(20.0)); set(self, NM(3413), t218979, SITE(138849)); t218979; });
}
(void)({ const Value t218980 = null; set(self, NM(540), t218980, SITE(138850)); t218980; });
}
}
if (truthy(({ const Value t218984 = ({ const Value t218981 = kind3_86185; !truthy(t218981) ? t218981 : Value(!truthy(get(self, NM(2963), SITE(138851)))); }); !truthy(t218984) ? t218984 : Value(({ Value t218983 = get(self, NM(93), SITE(138852)); less(t218983, ({ const Value t218982 = get(self, NM(3413), SITE(138853)); truthy(t218982) ? t218982 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t218985 = true; set(self, NM(2963), Value(t218985), SITE(138854)); t218985; });
(void)({ const Value t218988 = ({ const Value t218986 = self; ({ const Value t218987[] = {kind3_86185}; invoke(t218986, NM(905), SITE(138855), t218987, uint32_t(1)); }); }); ({ const Value t218989[] = {Value(function(w14895, "", 1, {self}, 2))}; invoke(t218988, NM(1224), SITE(138856), t218989, uint32_t(1)); }); });
}
}
}
}
Value want_86186 = ({ const Value t218990 = self; invoke(t218990, NM(253), SITE(138857), nullptr, uint32_t(0)); });
if (truthy(({ Value t218992; t218992 = ({ const Value t218993 = get(self, NM(540), SITE(138858)); if (t218993.none()) goto L218991; get(t218993, NM(590), SITE(138859)); }); L218991: t218992; }))) {
(void)({ const Value t218994 = get(get(get(self, NM(540), SITE(138860)), NM(590), SITE(138861)), NM(590), SITE(138862)); ({ const Value t218995[] = {get(want_86186, NM(540), SITE(138863)), a2_86178, Value((less(get(self, NM(1999), SITE(138865)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3333), SITE(138864))) ? 0.5 : 0.6)))}; invoke(t218994, NM(3378), SITE(138866), t218995, uint32_t(3)); }); });
}
for (Keys t218996(G.LAYER_3969); t218996.next();) { Value k_86188 = t218996.now();
{
Value L2_86189 = ({ const Value t218998 = get(self, NM(465), SITE(138867)); const Value t218999 = k_86188; Value t218997 = element(t218998, t218999); if (!truthy(t218997)) { t218997 = made(SHAPE(2083), {null, Value(0.0), Value((-99.0))}); put(t218998, t218999, t218997); } t218997; }); Value up6_86190 = element(want_86186, k_86188); Value soon2_86191 = ({ const bool t219004 = less(up6_86190, Value(0.003), 1); t219004 ? Value(t219004) : ({ const Value t219003 = here3_86175; !truthy(t219003) ? t219003 : ({ const Value t219000 = G.LAYER_3969; const Value t219001 = element(t219000, k_86188); ({ const Value t219002[] = {self}; call(t219001, t219000, t219002, uint32_t(1)); }); }); }); });
if (truthy(({ Value t219006; t219006 = ({ const Value t219007 = get(L2_86189, NM(169), SITE(138868)); if (t219007.none()) goto L219005; get(t219007, NM(1993), SITE(138869)); }); L219005: t219006; }))) {
{
(void)({ const Value t219008 = null; set(L2_86189, NM(169), t219008, SITE(138870)); t219008; });
(void)({ const Value t219009 = add(get(self, NM(93), SITE(138871)), Value(20.0)); set(L2_86189, NM(1520), t219009, SITE(138872)); t219009; });
}
}
if (truthy(({ const Value t219013 = ({ const Value t219011 = ({ const Value t219010 = soon2_86191; !truthy(t219010) ? t219010 : Value(!truthy(get(L2_86189, NM(169), SITE(138873)))); }); !truthy(t219011) ? t219011 : Value(!truthy(get(L2_86189, NM(891), SITE(138874)))); }); !truthy(t219013) ? t219013 : Value(({ Value t219012 = get(self, NM(93), SITE(138875)); less(t219012, get(L2_86189, NM(1520), SITE(138876)), 1); })); }))) {
{
(void)({ const bool t219014 = true; set(L2_86189, NM(891), Value(t219014), SITE(138877)); t219014; });
(void)({ const Value t219017 = ({ const Value t219015 = self; ({ const Value t219016[] = {k_86188}; invoke(t219015, NM(905), SITE(138878), t219016, uint32_t(1)); }); }); ({ const Value t219018[] = {Value(function(w14896, "", 1, {L2_86189, self}, 2))}; invoke(t219017, NM(1224), SITE(138879), t219018, uint32_t(1)); }); });
}
}
if (truthy(({ Value t219020; t219020 = ({ const Value t219021 = get(L2_86189, NM(169), SITE(138880)); if (t219021.none()) goto L219019; get(t219021, NM(590), SITE(138881)); }); L219019: t219020; }))) {
{
(void)({ const Value t219022 = get(get(get(L2_86189, NM(169), SITE(138882)), NM(590), SITE(138883)), NM(590), SITE(138884)); ({ const Value t219023[] = {up6_86190, a2_86178, Value(0.5)}; invoke(t219022, NM(3378), SITE(138885), t219023, uint32_t(3)); }); });
if (truthy(soon2_86191)) {
(void)({ const Value t219024 = get(self, NM(93), SITE(138886)); set(L2_86189, NM(6), t219024, SITE(138887)); t219024; });
} else {
if ((({ Value t219025 = get(self, NM(93), SITE(138888)); (num(t219025) - num(get(L2_86189, NM(6), SITE(138889)))); }) > 25.0)) {
{
(void)({ const Value t219026 = self; ({ const Value t219027[] = {get(L2_86189, NM(169), SITE(138890)), Value(0.0), Value(0.5), Value(true)}; invoke(t219026, NM(952), SITE(138891), t219027, uint32_t(4)); }); });
(void)({ const Value t219028 = null; set(L2_86189, NM(169), t219028, SITE(138892)); t219028; });
}
}
}
}
}
}
}
return undefined;
}
// function 133212
Value w14896(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L2_86189 = c.fn->held_()[0];  Value b_86192 = c[0]; 
(void)({ const Value t219031 = b_86192; set(L2_86189, NM(169), t219031, SITE(138895)); t219031; });
(void)({ const bool t219032 = false; set(L2_86189, NM(891), Value(t219032), SITE(138896)); t219032; });
if (!truthy(b_86192)) {
(void)({ const Value t219033 = add(get(self, NM(93), SITE(138897)), Value(60.0)); set(L2_86189, NM(1520), t219033, SITE(138898)); t219033; });
}
return undefined;
}
// function 133280
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value e_86245 = c[0]; 
return Value(({ double t219355 = ({ Value t219352 = ({ const Value t219350[] = {e_86245, TX(7131)}; call(G.at9_3975, undefined, t219350, uint32_t(2)); }); (num(t219352) * num(({ Value t219351 = get(e_86245, NM(292), SITE(139058)); add(t219351, Value((0.5 * num(get(e_86245, NM(3415), SITE(139059)))))); }))); }); (t219355 * num(({ const Value t219353 = e_86245; ({ const Value t219354[] = {Value(95.0), Value(215.0)}; invoke(t219353, NM(368), SITE(139060), t219354, uint32_t(2)); }); }))); }));
}
// function 133355
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value e_86315 = c[0]; 
return Value(({ Value t219805 = ({ const Value t219802[] = {e_86315, TX(1842), TX(162), TX(7431)}; call(G.at9_3975, undefined, t219802, uint32_t(4)); }); (num(t219805) * num(({ const Value t219803 = e_86315; ({ const Value t219804[] = {Value((-1.0)), Value(5.0)}; invoke(t219803, NM(350), SITE(139277), t219804, uint32_t(2)); }); }))); }));
}
// function 133377
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value e_86334 = c[0]; 
return Value(({ double t219952 = (({ double t219951 = (truthy(({ const Value t219949 = ({ const Value t219946 = e_86334; ({ const Value t219947[] = {TX(1708)}; invoke(t219946, NM(6), SITE(139345), t219947, uint32_t(1)); }); }); truthy(t219949) ? t219949 : ({ const Value t219948[] = {e_86334, TX(1764), TX(1765), TX(13489), TX(13490)}; call(G.at9_3975, undefined, t219948, uint32_t(5)); }); })) ? 1.0 : 0.0); (t219951 * num(({ const Value t219950[] = {e_86334, Value(1.8), Value(4.0)}; call(G.airy_3980, undefined, t219950, uint32_t(3)); }))); }) * 0.7); (t219952 * double(less(get(e_86334, NM(155), SITE(139346)), Value(2000.0), 0))); }));
}
// function 133382
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value e_86339 = c[0]; 
return Value((({ Value t219992 = (equal(get(e_86339, NM(62), SITE(139362)), TX(11)) ? ({ const Value t219988 = e_86339; ({ const Value t219989[] = {TX(177), TX(1684)}; invoke(t219988, NM(6), SITE(139361), t219989, uint32_t(2)); }); }) : ({ const Value t219990[] = {e_86339, TX(7219), TX(13512), TX(13531)}; call(G.at9_3975, undefined, t219990, uint32_t(4)); })); (num(t219992) * num(({ const Value t219991[] = {e_86339, Value(3.0), Value(6.0)}; call(G.airy_3980, undefined, t219991, uint32_t(3)); }))); }) * 0.5));
}
// function 133385
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value e_86342 = c[0]; 
return Value(({ double t220023 = (({ double t220022 = ({ double t220021 = ({ Value t220019 = get(e_86342, NM(816), SITE(139369)); (num(t220019) * (truthy(({ const Value t220018 = ({ const Value t220015 = e_86342; ({ const Value t220016[] = {TX(1708)}; invoke(t220015, NM(6), SITE(139370), t220016, uint32_t(1)); }); }); truthy(t220018) ? t220018 : ({ const Value t220017[] = {e_86342, TX(1764), TX(1765), TX(2212)}; call(G.at9_3975, undefined, t220017, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t220021 * num(({ const Value t220020[] = {get(e_86342, NM(70), SITE(139371)), Value((-9.0)), Value((-2.0))}; call(G.up3_3973, undefined, t220020, uint32_t(3)); }))); }); (t220022 * (0.4 + (0.8 * num(get(e_86342, NM(223), SITE(139372)))))); }) * 0.7); (t220023 * double(less(get(e_86342, NM(155), SITE(139373)), Value(2100.0), 0))); }));
}
// near_ 133778
Value w15283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_86624 = c[0]; Value r_86625 = c[1]; 
return Value((truthy(({ Value t221714; t221714 = ({ const Value t221715 = get(self, NM(429), SITE(140294)); if (t221715.none()) goto L221713; ({ const Value t221716[] = {Value(function(w15284, "", 1, {what_86624, r_86625, self}, 2))}; invoke(t221715, NM(8), SITE(140295), t221716, uint32_t(1)); }); }); L221713: t221714; })) ? 1.0 : 0.0));
}
// cast 133888
Value w15293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86660 = c[0]; 
Value e_86661 = get(self, NM(586), SITE(140465)); Value t_86662 = get(self, NM(93), SITE(140466)); Value far6_86663 = Value(function(w15294, "far6", 1, {self}, 2));
(void)({ const Value t221889 = ({ const Value t221887 = get(self, NM(757), SITE(140467)); ({ const Value t221888[] = {Value(function(w15295, "", 1, {far6_86663, t_86662, self}, 2))}; invoke(t221887, NM(4), SITE(140468), t221888, uint32_t(1)); }); }); set(self, NM(757), t221889, SITE(140469)); t221889; });
double rich_86664 = (less(get(e_86661, NM(69), SITE(140473)), Value(0.25), 1) ? 2.0 : (less(get(e_86661, NM(292), SITE(140472)), Value(0.5), 1) ? 3.0 : ((less(get(e_86661, NM(3414), SITE(140470)), Value(0.5), 1) || less(get(e_86661, NM(3415), SITE(140471)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_86665 = Jround(({ double t221898 = ({ double t221897 = (rich_86664 * (truthy(({ const Value t221895 = ({ const Value t221894 = ({ const Value t221893 = ({ const Value t221892 = ({ const Value t221890 = e_86661; ({ const Value t221891[] = {Value(70.0), Value(200.0)}; invoke(t221890, NM(368), SITE(140474), t221891, uint32_t(2)); }); }); truthy(t221892) ? t221892 : Value(equal(get(e_86661, NM(62), SITE(140475)), TX(57))); }); truthy(t221893) ? t221893 : Value(equal(get(e_86661, NM(62), SITE(140476)), TX(13528))); }); truthy(t221894) ? t221894 : Value(equal(get(e_86661, NM(62), SITE(140477)), TX(634))); }); truthy(t221895) ? t221895 : Value(equal(get(e_86661, NM(62), SITE(140478)), TX(10))); })) ? 1.25 : 0.9)); (t221897 * (truthy(({ const Value t221896 = get(e_86661, NM(2879), SITE(140479)); !truthy(t221896) ? t221896 : Value(less(get(e_86661, NM(70), SITE(140480)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t221898 * (1.0 - (0.65 * num(get(e_86661, NM(514), SITE(140481)))))); }));
(void)({ const double t221899 = want_86665; set(self, NM(2169), Value(t221899), SITE(140482)); t221899; });
if (((less(lengthOf(get(self, NM(757), SITE(140483)), SITE(140484)), Value(want_86665), 3) || less(t_86662, get(self, NM(469), SITE(140485)), 0)) || less(kmh_86660, Value(62.0), 1))) {
return undefined;
}
Value W6_86666 = Value(array());
Value sum5_86667 = Value(0.0);
Value busy3_86668 = ({ const bool t221902 = less(t_86662, get(self, NM(3423), SITE(140486)), 0); t221902 ? Value(t221902) : ({ const Value t221900 = get(self, NM(757), SITE(140487)); ({ const Value t221901[] = {Value(function(w15296, "", 1, {}, 2))}; invoke(t221900, NM(8), SITE(140488), t221901, uint32_t(1)); }); }); });
for (Keys t221903(G.VOX_4001); t221903.next();) { Value v_86673 = t221903.now();
{
Value V3_86674 = element(G.VOX_4001, v_86673);
if (truthy(({ const Value t221905 = get(element(V3_86674, 7.0), NM(3436), SITE(140489)); truthy(t221905) ? t221905 : ({ const Value t221904 = get(element(V3_86674, 7.0), NM(1804), SITE(140490)); !truthy(t221904) ? t221904 : busy3_86668; }); }))) {
continue;
}
Value n3_86675 = lengthOf(({ const Value t221906 = get(self, NM(757), SITE(140491)); ({ const Value t221907[] = {Value(function(w15297, "", 1, {v_86673}, 2))}; invoke(t221906, NM(4), SITE(140492), t221907, uint32_t(1)); }); }), SITE(140493));
if (less(n3_86675, ({ const Value t221908 = get(element(V3_86674, 7.0), NM(929), SITE(140494)); !t221908.none() ? t221908 : Value(2.0); }), 3)) {
continue;
}
Value w_86676 = ({ const Value t221909 = self; ({ const Value t221910[] = {v_86673}; invoke(t221909, NM(1776), SITE(140495), t221910, uint32_t(1)); }); });
if (!truthy(w_86676)) {
continue;
}
double ago_86677 = (num(t_86662) - num(({ const Value t221913 = ({ const Value t221911 = get(self, NM(37), SITE(140496)); ({ const Value t221912[] = {v_86673}; invoke(t221911, NM(147), SITE(140497), t221912, uint32_t(1)); }); }); !t221913.none() ? t221913 : Value((-1000000000.0)); })));
if (truthy(({ const Value t221916 = ({ const Value t221914 = get(element(V3_86674, 7.0), NM(1403), SITE(140498)); !truthy(t221914) ? t221914 : Value(less(Value(ago_86677), get(element(V3_86674, 7.0), NM(1403), SITE(140499)), 0)); }); truthy(t221916) ? t221916 : ({ const Value t221915 = get(element(V3_86674, 7.0), NM(1403), SITE(140500)); !truthy(t221915) ? t221915 : Value(less(t_86662, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_86676 = Value(({ Value t221918 = w_86676; (num(t221918) * (0.06 + (0.94 * num(({ const Value t221917[] = {Value((ago_86677 / 260.0))}; call(G.lim4_3994, undefined, t221917, uint32_t(1)); }))))); })));
(void)(w_86676 = Value(({ Value t221919 = w_86676; (num(t221919) * (truthy(n3_86675) ? (truthy(get(element(V3_86674, 7.0), NM(3440), SITE(140501))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t221920 = W6_86666; ({ const Value t221921[] = {listed({v_86673, w_86676})}; invoke(t221920, NM(5), SITE(140502), t221921, uint32_t(1)); }); });
(void)(sum5_86667 = ({ Value t221922 = sum5_86667; add(t221922, w_86676); }));
}
}
(void)({ const Value t221924 = add(t_86662, Value((less(lengthOf(get(self, NM(757), SITE(140504)), SITE(140505)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t221923 = self; invoke(t221923, NM(1274), SITE(140503), nullptr, uint32_t(0)); }))))))); set(self, NM(469), t221924, SITE(140506)); t221924; });
if (less(sum5_86667, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t221927 = ({ Value t221926 = ({ const Value t221925 = self; invoke(t221925, NM(1274), SITE(140507), nullptr, uint32_t(0)); }); less(t221926, Value((num(sum5_86667) * 1.6)), 1); }); !t221927 ? Value(t221927) : lengthOf(get(self, NM(757), SITE(140508)), SITE(140509)); }))) {
return undefined;
}
double q2_86669 = ({ Value t221929 = ({ const Value t221928 = self; invoke(t221928, NM(1274), SITE(140510), nullptr, uint32_t(0)); }); (num(t221929) * num(sum5_86667)); });
for (Walk t221930(W6_86666); t221930.next();) { const Value t221931 = listOf(t221930.now()); Value v_86679 = element(t221931, 0.0); Value w_86680 = element(t221931, 1.0);
if (((q2_86669 = (q2_86669 - num(w_86680))) <= 0.0)) {
{
(void)({ const Value t221932 = self; ({ const Value t221933[] = {v_86679}; invoke(t221932, NM(42), SITE(140511), t221933, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 134923
Value w15421(const Call& c) { (void)c;   const Value c2_87142 = c.fn->held_()[0];  Value b_87143 = c[0]; 
return ({ const Value t223662 = b_87143; !truthy(t223662) ? t223662 : ({ const Value t223661[] = {Value(function(w15422, "", 2, {c2_87142, b_87143}, 2))}; construct(global(NM(1742), SITE(142163)), t223661, uint32_t(1)); }); });
}
// speaker 135798
Value w15517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87555 = c[0]; 
Value l_87556 = ({ const Value t224890 = global(NM(2), SITE(143342)); ({ const Value t224891[] = {get(self, NM(141), SITE(143343))}; invoke(t224890, NM(415), SITE(143344), t224891, uint32_t(1)); }); });
if (less(lengthOf(l_87556, SITE(143345)), Value(2.0), 0)) {
return element(l_87556, 0.0);
}
Value c2_87557 = ({ const Value t224899 = ({ Value t224893; t224893 = ({ const Value t224894 = element(get(get(self, NM(141), SITE(143346)), NM(401), SITE(143347)), g_87555); if (t224894.none()) goto L224892; element(t224894, 0.0); }); L224892: t224893; }); truthy(t224899) ? t224899 : ({ Value t224896; t224896 = ({ const Value t224898 = ({ Value t224897 = get(get(self, NM(141), SITE(143348)), NM(401), SITE(143349)); element(t224897, element(G.ELSE_4039, g_87555)); }); if (t224898.none()) goto L224895; element(t224898, 0.0); }); L224895: t224896; }); }); double p_87558 = (truthy(({ const Value t224902 = c2_87557; !truthy(t224902) ? t224902 : ({ const Value t224900 = G.LOUD3_4042; ({ const Value t224901[] = {get(c2_87557, NM(1909), SITE(143350))}; invoke(t224900, NM(10), SITE(143351), t224901, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t224903 = self; invoke(t224903, NM(1274), SITE(143352), nullptr, uint32_t(0)); }), Value(p_87558), 0) ? TX(1475) : TX(1621));
}
// any 135906
Value w15552(const Call& c) { (void)c;     Value l_87645 = c[0]; 
return element(l_87645, double(i32(({ double t225125 = chance(); (t225125 * num(lengthOf(l_87645, SITE(143522)))); })) | i32(0.0)));
}
// draw 136983
Value w15616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88077 = c[0]; Value light4_88078 = c[1]; 
if (!truthy(get(get(self, NM(81), SITE(144638)), NM(0), SITE(144639)))) {
return undefined;
}
if (!truthy(get(G.CHIP_125, NM(1812), SITE(144640)))) {
(void)({ Value t226454; t226454 = ({ const Value t226456 = ({ const Value t226455 = get(G.CHIP_125, NM(247), SITE(144641)); if (t226455.none()) goto L226453; get(t226455, NM(2052), SITE(144642)); }); if (t226456.none()) goto L226453; ({ const Value t226457[] = {Value(false)}; invoke(t226456, NM(2274), SITE(144643), t226457, uint32_t(1)); }); }); L226453: t226454; });
}
(void)({ Value t226459; t226459 = ({ const Value t226460 = get(self, NM(81), SITE(144644)); const Value t226461 = get(t226460, NM(2274), SITE(144645)); if (t226461.none()) goto L226458; ({ const Value t226462[] = {get(G.CHIP_125, NM(1812), SITE(144646))}; call(t226461, t226460, t226462, uint32_t(1)); }); }); L226458: t226459; });
{ Finally fin_226463([&] {
(void)({ Value t226465; t226465 = ({ const Value t226466 = get(self, NM(81), SITE(144647)); const Value t226467 = get(t226466, NM(82), SITE(144648)); if (t226467.none()) goto L226464; call(t226467, t226466, nullptr, uint32_t(0)); }); L226464: t226465; });
});
{
(void)({ const Value t226468 = self; ({ const Value t226469[] = {t_88077, light4_88078}; invoke(t226468, NM(229), SITE(144649), t226469, uint32_t(2)); }); });
}
}
return undefined;
}
// id 137853
Value w15684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t227656 = G.LANDS_2858; element(t227656, get(get(self, NM(150), SITE(145816)), NM(62), SITE(145817))); }), NM(1), SITE(145818));
}
// put 137881
Value w15689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88516 = c[0]; Value v_88517 = c[1]; 
if (truthy(({ const bool t227686 = (equal(k_88516, TX(2289)) && !equal(v_88517, get(get(self, NM(150), SITE(145841)), NM(62), SITE(145842)))); !t227686 ? Value(t227686) : get(self, NM(90), SITE(145843)); }))) {
(void)({ const Value t227687 = self; ({ const Value t227688[] = {Value(true)}; invoke(t227687, NM(54), SITE(145844), t227688, uint32_t(1)); }); });
}
(void)({ const Value t227689 = v_88517; put(get(self, NM(150), SITE(145845)), k_88516, t227689); t227689; });
(void)({ const Value t227690 = get(get(self, NM(3283), SITE(145846)), NM(1479), SITE(145847)); ({ const Value t227691[] = {TX(13688), get(self, NM(150), SITE(145848))}; invoke(t227690, NM(150), SITE(145849), t227691, uint32_t(2)); }); });
if (equal(k_88516, TX(13689))) {
(void)({ const Value t227692 = null; set(self, NM(68), t227692, SITE(145850)); t227692; });
}
if (equal(k_88516, TX(13690))) {
{
(void)({ Value t227694; t227694 = ({ const Value t227695 = get(self, NM(2107), SITE(145851)); if (t227695.none()) goto L227693; ({ const Value t227696[] = {v_88517}; invoke(t227695, NM(421), SITE(145852), t227696, uint32_t(1)); }); }); L227693: t227694; });
(void)({ const Value t227697 = self; invoke(t227697, NM(1223), SITE(145853), nullptr, uint32_t(0)); });
if ((equal(v_88517, Value(G.LIVE2_1261)) && !truthy(get(get(self, NM(150), SITE(145854)), NM(68), SITE(145855))))) {
(void)({ const Value t227698 = null; set(self, NM(68), t227698, SITE(145856)); t227698; });
}
}
}
if (isIn(k_88516, G.OWN4_1264)) {
(void)({ Value t227700; t227700 = ({ const Value t227701 = get(self, NM(2107), SITE(145857)); if (t227701.none()) goto L227699; ({ const Value t227702[] = {get(self, NM(150), SITE(145858))}; invoke(t227701, NM(1661), SITE(145859), t227702, uint32_t(1)); }); }); L227699: t227700; });
}
if (equal(k_88516, TX(13691))) {
(void)({ const Value t227703 = null; set(self, NM(90), t227703, SITE(145860)); t227703; });
}
if (equal(k_88516, TX(2289))) {
{
if (!truthy(element(G.LANDS_2858, v_88517))) {
(void)({ const double t227704 = 0.0; set(get(self, NM(150), SITE(145861)), NM(62), Value(t227704), SITE(145862)); t227704; });
}
(void)({ const Value t227707 = ({ const Value t227706 = ({ Value t227705 = get(self, NM(1344), SITE(145863)); element(t227705, get(self, NM(1), SITE(145864))); }); truthy(t227706) ? t227706 : Value(object()); }); set(self, NM(606), t227707, SITE(145865)); t227707; });
(void)({ const Value t227709 = ({ const Value t227708 = get(get(self, NM(606), SITE(145866)), NM(81), SITE(145867)); !t227708.none() ? t227708 : Value(1200.0); }); set(self, NM(1680), t227709, SITE(145868)); t227709; });
(void)({ const Value t227711 = ({ const Value t227710 = get(get(self, NM(606), SITE(145869)), NM(3140), SITE(145870)); !t227710.none() ? t227710 : Value(0.0); }); set(self, NM(3140), t227711, SITE(145871)); t227711; });
(void)({ const Value t227712 = null; set(self, NM(90), t227712, SITE(145872)); t227712; });
(void)({ const Value t227713 = null; set(self, NM(68), t227713, SITE(145873)); t227713; });
(void)({ const Value t227714 = self; ({ const Value t227715[] = {Value(true)}; invoke(t227714, NM(54), SITE(145874), t227715, uint32_t(1)); }); });
}
}
return undefined;
}
// draw 138367
Value w15742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88692 = c[0]; 
(void)({ const Value t228384 = get(self, NM(81), SITE(146781)); ({ const Value t228385[] = {Value(!truthy(({ const Value t228389 = get(self, NM(2236), SITE(146782)); !truthy(t228389) ? t228389 : ({ Value t228387; t228387 = ({ const Value t228388 = get(self, NM(1441), SITE(146783)); if (t228388.none()) goto L228386; get(t228388, NM(1690), SITE(146784)); }); L228386: t228387; }); })))}; invoke(t228384, NM(2274), SITE(146785), t228385, uint32_t(1)); }); });
{ Finally fin_228390([&] {
(void)({ const Value t228391 = get(self, NM(81), SITE(146786)); invoke(t228391, NM(82), SITE(146787), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t228392 = self; ({ const Value t228393[] = {t_88692}; invoke(t228392, NM(229), SITE(146788), t228393, uint32_t(1)); }); });
}
}
return undefined;
}
// beat3 138885
Value w15814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_88901 = c[0]; 
return Value((Jmod((num(get(self, NM(798), SITE(147520))) * num(f3_88901)), 1.0) < 0.5));
}
// ok 140391
Value w16005(const Call& c) { (void)c;     Value s2_89217 = c[0]; 
return ({ const Value t229639 = get(s2_89217, NM(1363), SITE(147935)); ({ const Value t229640[] = {Value(function(w16006, "", 1, {s2_89217}, 2))}; invoke(t229639, NM(8), SITE(147936), t229640, uint32_t(1)); }); });
}
// text 140395
Value w16023(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89226 = c[0]; 
return glue({TX(13865), ({ const Value t229656[] = {get(({ const Value t229657 = get(s2_89226, NM(1363), SITE(147958)); ({ const Value t229658[] = {Value(function(w16024, "", 1, {s2_89226}, 2))}; invoke(t229657, NM(326), SITE(147959), t229658, uint32_t(1)); }); }), NM(78), SITE(147960))}; call(G.ours2_4152, undefined, t229656, uint32_t(1)); }), TX(13866)});
}
// shift 140518
Value w16043(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89249 = c[0]; 
(void)({ const Value t229688[] = {s2_89249}; call(G.free2_4290, undefined, t229688, uint32_t(1)); });
(void)({ const Value t229689[] = {Value(less(get(s2_89249, NM(1887), SITE(147985)), Value(3.0), 0)), TX(13870)}; call(G.need2_4289, undefined, t229689, uint32_t(2)); });
(void)({ const Value t229690[] = {s2_89249}; call(G.evening_4291, undefined, t229690, uint32_t(1)); });
({ const Value t229691 = s2_89249; const Value t229693 = get(t229691, NM(1887), SITE(147986)); const double t229694 = (num(t229693) + 1.0); set(t229691, NM(1887), Value(t229694), SITE(147987)); t229694; });
(void)f4379(s2_89249, ({ const Value t229695[] = {s2_89249}; call(G.shiftPay_4224, undefined, t229695, uint32_t(1)); }), TX(3318));
return undefined;
}
// function 141369
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value i_89545 = c[0]; 
return element(G.T3_4148, i_89545);
}
// function 142464
Value w16287(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  Value p_89824 = c[0]; Value n3_89825 = c[1]; 
return f16286(n3_89825, get(p_89824, NM(86), SITE(150051)), c2_89819, now3_89820, s2_89817);
}
// table 142484
Value w16306(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89858 = c[0]; 
return made(SHAPE(2306), {TX(644), TX(14461), TX(14462), G.SCREENS_4344, ({ const Value t232124 = ({ const Value t232122 = global(NM(2), SITE(150230)); ({ const Value t232123[] = {G.CLASSES_4169}; invoke(t232122, NM(415), SITE(150231), t232123, uint32_t(1)); }); }); ({ const Value t232125[] = {Value(function(w16307, "", 1, {s2_89858}, 2))}; invoke(t232124, NM(41), SITE(150232), t232125, uint32_t(1)); }); }), listed({made(SHAPE(634), {TX(14463), (truthy(lengthOf(get(s2_89858, NM(1902), SITE(150236)), SITE(150237))) ? add(({ const Value t232128 = ({ const Value t232126 = get(s2_89858, NM(1902), SITE(150233)); ({ const Value t232127[] = {Value(function(w16309, "", 1, {}, 2))}; invoke(t232126, NM(41), SITE(150234), t232127, uint32_t(1)); }); }); ({ const Value t232129[] = {TX(2582)}; invoke(t232128, NM(42), SITE(150235), t232129, uint32_t(1)); }); }), TX(2621)) : TX(14464)), Value(array())}), made(SHAPE(634), {TX(14465), ({ const Value t232136 = ({ const Value t232134 = ({ const Value t232132 = ({ const Value t232130 = global(NM(2), SITE(150238)); ({ const Value t232131[] = {get(s2_89858, NM(980), SITE(150239))}; invoke(t232130, NM(3), SITE(150240), t232131, uint32_t(1)); }); }); ({ const Value t232133[] = {Value(function(w16310, "", 1, {}, 2))}; invoke(t232132, NM(41), SITE(150241), t232133, uint32_t(1)); }); }); ({ const Value t232135[] = {TX(2582)}; invoke(t232134, NM(42), SITE(150242), t232135, uint32_t(1)); }); }); truthy(t232136) ? t232136 : TX(14464); }), Value(array())})})});
}
// function 142507
Value w16325(const Call& c) { (void)c;     Value c2_89884 = c[0]; 
return glue({TX(13322), ({ const Value t232207 = c2_89884; ({ const Value t232208[] = {Value(0.0)}; invoke(t232207, NM(122), SITE(150304), t232208, uint32_t(1)); }); }), TX(1371)});
}
// function 143421
Value w16425(const Call& c) { (void)c;   const double e_90108 = num(c.fn->held_()[0]); const double u_90107 = num(c.fn->held_()[1]); const double q2_90106 = num(c.fn->held_()[2]); Box* n3_90105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_90102 = c.fn->held_()[4];  Value p2_90109 = c[0]; 
return ({ const Value t232816 = p2_90109; ({ const Value t232817[] = {Value((0.04 + e_90108)), Value((0.02 + ((0.24 * u_90107) * (0.4 + (0.6 * q2_90106))))), Value((0.006 + (0.012 * Jmod((num(n3_90105->v) * 0.23), 1.0)))), get(get(c2_90102, NM(81), SITE(151118)), NM(454), SITE(151119)), Value(0.0)}; invoke(t232816, NM(80), SITE(151120), t232817, uint32_t(5)); }); });
}
// function 143988
Value w16499(const Call& c) { (void)c;   const Value t_90337 = c.fn->held_()[0];  Value q2_90340 = c[0]; 
return Value((less(t_90337, q2_90340, 0) ? ((num(q2_90340) - num(t_90337)) / 0.09) : ((num(t_90337) - num(q2_90340)) / 0.2)));
}
// PARK 144045
Value w16519(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4436);
}
// kettle 144056
Value w16530(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4448;
}
// function 145171
Value w16680(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90751 = c[0]; 
const Value t234402 = c2_90751; needObject(t234402); Value P14_90752 = get(t234402, NM(601), SITE(152390)); double x_90753 = (num(get(P14_90752, NM(2016), SITE(152391))) - 0.5); Value w_90754 = ({ const Value t234403[] = {TX(2706), get(P14_90752, NM(420), SITE(152392))}; construct(G.Way2_4405, t234403, uint32_t(2)); });
(void)({ const Value t234406 = ({ const Value t234404 = w_90754; ({ const Value t234405[] = {Value(x_90753), Value(1.05)}; invoke(t234404, NM(886), SITE(152393), t234405, uint32_t(2)); }); }); ({ const Value t234407[] = {Value(1.0)}; invoke(t234406, NM(613), SITE(152394), t234407, uint32_t(1)); }); });
Value t0_90755 = get(w_90754, NM(93), SITE(152395));
(void)({ const Value t234418 = ({ const Value t234416 = ({ const Value t234414 = ({ const Value t234412 = ({ const Value t234410 = ({ const Value t234408 = w_90754; ({ const Value t234409[] = {TX(771), Value(1.6), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t234408, NM(890), SITE(152396), t234409, uint32_t(3)); }); }); ({ const Value t234411[] = {TX(1128), Value(0.5)}; invoke(t234410, NM(890), SITE(152397), t234411, uint32_t(2)); }); }); ({ const Value t234413[] = {TX(643), Value(1.6)}; invoke(t234412, NM(890), SITE(152398), t234413, uint32_t(2)); }); }); ({ const Value t234415[] = {TX(743), Value(1.8), made(SHAPE(793), {made(SHAPE(817), {Value((-0.4))})})}; invoke(t234414, NM(890), SITE(152399), t234415, uint32_t(3)); }); }); ({ const Value t234417[] = {get(P14_90752, NM(420), SITE(152400)), Value(1.05)}; invoke(t234416, NM(886), SITE(152401), t234417, uint32_t(2)); }); }); invoke(t234418, NM(82), SITE(152402), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90754, NM(93), SITE(152403)), listed({listed({add(t0_90755, Value(1.1)), TX(2706), TX(14728)})}), listed({listed({add(t0_90755, Value(1.6)), TX(4116), Value(0.0), Value(0.8), add(t0_90755, Value(3.2))})}), Value(function(w16681, "at", 1, {w_90754, t0_90755, Value(x_90753)}, 2))});
}
// function 145252
Value w16711(const Call& c) { (void)c;     Value c2_90809 = c[0]; 
return Value((less(({ const Value t234602 = get(c2_90809, NM(1789), SITE(152531)); truthy(t234602) ? t234602 : Value(1.0); }), Value(4.0), 0) || less(get(c2_90809, NM(1789), SITE(152532)), Value(18.0), 1)));
}
// cup 145979
Value w16817(const Call& c) { Globals& G = *now_; (void)c;     Value p_90984 = c[0]; Value n3_90985 = c[1]; 
(void)({ const Value t235084 = p_90984; ({ const Value t235085[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(3973)}; invoke(t235084, NM(97), SITE(152915), t235085, uint32_t(5)); }); });
(void)({ const Value t235086 = p_90984; ({ const Value t235087[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3561), Value(0.0)}; invoke(t235086, NM(97), SITE(152916), t235087, uint32_t(6)); }); });
(void)({ const Value t235088 = p_90984; ({ const Value t235089[] = {TX(14814), ({ const Value t235090 = p_90984; ({ const Value t235091[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(14815)}), listed({Value(0.4), TX(14816)}), listed({Value(1.0), TX(14817)})}; invoke(t235090, NM(192), SITE(152917), t235091, uint32_t(7)); }); })}; invoke(t235088, NM(755), SITE(152918), t235089, uint32_t(2)); }); });
for (Walk t235092(listed({Value((-1.0)), Value(1.0)})); t235092.next();) { Value d_90986 = t235092.now();
(void)({ const Value t235093 = p_90984; ({ const Value t235094[] = {Value((num(d_90986) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU70_4510, TX(3561), Value(0.009)}; invoke(t235093, NM(146), SITE(152919), t235094, uint32_t(7)); }); });
}
(void)({ const Value t235095 = p_90984; ({ const Value t235096[] = {Value(toStr(add(n3_90985, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(14818)}; invoke(t235095, NM(93), SITE(152920), t235096, uint32_t(5)); }); });
return undefined;
}
// function 146712
Value w16901(const Call& c) { (void)c;     Value p2_91196 = c[0]; 
(void)({ const Value t235712 = p2_91196; ({ const Value t235713[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t235712, NM(281), SITE(153375), t235713, uint32_t(3)); }); });
(void)({ const Value t235714 = p2_91196; ({ const Value t235715[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(14886), Value(1.0), Value(0.01)}; invoke(t235714, NM(97), SITE(153376), t235715, uint32_t(7)); }); });
{ double n3_91197 = 0.0;
for (; (n3_91197 < 3.0); (n3_91197 = (n3_91197 + 1.0))) {
(void)({ const Value t235717 = p2_91196; ({ const Value t235718[] = {Value(0.04), Value((0.06 + (n3_91197 * 0.13))), Value(0.32), Value(0.08), TX(14887), Value(0.0)}; invoke(t235717, NM(97), SITE(153377), t235718, uint32_t(6)); }); });
} }
return undefined;
}
// function 146756
Value w16915(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91232 = c[0]; 
const Value t235843 = c2_91232; needObject(t235843); Value P14_91233 = get(t235843, NM(601), SITE(153461)); double x_91234 = (num(get(P14_91233, NM(420), SITE(153462))) - 0.82); Value g_91235 = ({ const Value t235844[] = {TX(4050), ({ const Value t235845[] = {P14_91233}; call(G.door3_4555, undefined, t235845, uint32_t(1)); })}; construct(G.Way2_4405, t235844, uint32_t(2)); }); Value h4_91236 = ({ const Value t235846[] = {TX(2701), get(P14_91233, NM(420), SITE(153463))}; construct(G.Way2_4405, t235846, uint32_t(2)); });
(void)({ const Value t235849 = ({ const Value t235847 = g_91235; ({ const Value t235848[] = {Value(x_91234), Value(0.8)}; invoke(t235847, NM(886), SITE(153464), t235848, uint32_t(2)); }); }); ({ const Value t235850[] = {Value(1.0)}; invoke(t235849, NM(613), SITE(153465), t235850, uint32_t(1)); }); });
Value t0_91237 = get(g_91235, NM(93), SITE(153466));
(void)({ const Value t235858 = ({ const Value t235855 = ({ const Value t235853 = ({ const Value t235851 = g_91235; ({ const Value t235852[] = {TX(922), Value(3.2)}; invoke(t235851, NM(890), SITE(153467), t235852, uint32_t(2)); }); }); ({ const Value t235854[] = {TX(45), Value(2.6)}; invoke(t235853, NM(890), SITE(153468), t235854, uint32_t(2)); }); }); ({ const Value t235856[] = {({ const Value t235857[] = {P14_91233}; call(G.door3_4555, undefined, t235857, uint32_t(1)); }), Value(0.9)}; invoke(t235855, NM(886), SITE(153469), t235856, uint32_t(2)); }); }); ({ const Value t235859[] = {Value(1.0)}; invoke(t235858, NM(82), SITE(153470), t235859, uint32_t(1)); }); });
(void)({ const Value t235870 = ({ const Value t235868 = ({ const Value t235866 = ({ const Value t235864 = ({ const Value t235862 = ({ const Value t235860 = h4_91236; ({ const Value t235861[] = {Value(1.0)}; invoke(t235860, NM(613), SITE(153471), t235861, uint32_t(1)); }); }); ({ const Value t235863[] = {TX(4075), add(t0_91237, Value(0.4))}; invoke(t235862, NM(890), SITE(153472), t235863, uint32_t(2)); }); }); ({ const Value t235865[] = {Value((-1.0))}; invoke(t235864, NM(613), SITE(153473), t235865, uint32_t(1)); }); }); ({ const Value t235867[] = {TX(907), Value(1.2)}; invoke(t235866, NM(890), SITE(153474), t235867, uint32_t(2)); }); }); ({ const Value t235869[] = {TX(48), Value(3.0)}; invoke(t235868, NM(890), SITE(153475), t235869, uint32_t(2)); }); }); invoke(t235870, NM(82), SITE(153476), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235871[] = {g_91235, h4_91236}; call(G.longest_4406, undefined, t235871, uint32_t(2)); }), listed({listed({add(t0_91237, Value(1.0)), TX(4050), (truthy(Jmod(num(get(c2_91232, NM(86), SITE(153477))), 2.0)) ? TX(14890) : TX(14891))})}), Value(array()), Value(function(w16916, "at", 1, {h4_91236, g_91235}, 2))});
}
// function 146783
Value w16928(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 146798
Value w16937(const Call& c) { (void)c;      
return undefined;
}
// function 147310
Value w17007(const Call& c) { (void)c;     Value a3_91491 = c[0]; Value b_91492 = c[1]; 
return (({ Value t236588 = element(b_91492, 0.0); less(t236588, element(a3_91491, 0.0), 1); }) ? b_91492 : a3_91491);
}
// function 149419
Value w17250(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_92105 = c.fn->held_()[0]; const Value q2_92110 = c.fn->held_()[1]; const Value v_92107 = c.fn->held_()[2];   
if (equal(({ const Value t237951 = get(self, NM(171), SITE(154936)); ({ const Value t237952[] = {who4_92105}; invoke(t237951, NM(147), SITE(154937), t237952, uint32_t(1)); }); }), q2_92110)) {
(void)({ const Value t237953 = get(self, NM(171), SITE(154938)); ({ const Value t237954[] = {who4_92105}; invoke(t237953, NM(471), SITE(154939), t237954, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t237956 = v_92107; invoke(t237956, NM(3313), SITE(154940), nullptr, uint32_t(0)); });
}
 catch (Thrown& t237955) { (void)t237955; 
} }
return undefined;
}
// at 150045
Value w17322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_92314 = c[0]; 
return made(SHAPE(2350), {made(SHAPE(2422), {TX(2705), get(get(self, NM(418), SITE(155665)), NM(420), SITE(155666)), Value(1.0), TX(3792), t_92314, made(SHAPE(2343), {listed({Value(0.34), Value(0.06)}), Value((less(t_92314, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w17323, "", 1, {self}, 2))})});
}
// function 150078
Value w17327(const Call& c) { (void)c;   const Value a2_92330 = c.fn->held_()[0]; const Value r_92323 = c.fn->held_()[1];  Value b_92331 = c[0]; 
return Value((less(a2_92330, b_92331, 0) && less(get(r_92323, NM(818), SITE(155802)), b_92331, 3)));
}
// function 150690
Value w17451(const Call& c) { (void)c;   const Value step3_92676 = c.fn->held_()[0];  Value q2_92687 = c[0]; 
return Value(equal(get(q2_92687, NM(1), SITE(156972)), step3_92676));
}
// function 151038
Value w17504(const Call& c) { (void)c;   const Value d_92820 = c.fn->held_()[0];  Value c2_92821 = c[0]; 
return f5267(c2_92821, d_92820);
}
// play 151041
Value w17510(const Call& c) { (void)c;   const Value d_92826 = c.fn->held_()[0];  Value c2_92827 = c[0]; 
return f5283(c2_92827, d_92826);
}
// walkRound 151457
Value w17567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92952 = c[0]; Value id_92953 = c[1]; 
Value l_92954 = ({ const Value t240692 = get(s2_92952, NM(1654), SITE(157537)); ({ const Value t240693[] = {Value(function(w17568, "", 1, {id_92953}, 2))}; invoke(t240692, NM(326), SITE(157538), t240693, uint32_t(1)); }); });
return (truthy(l_92954) ? made(SHAPE(848), {TX(70), ({ const Value t240694[] = {s2_92952, l_92954, G.coatOf_4212, G.ADVERTS_4753}; call(G.dataOf_4728, undefined, t240694, uint32_t(4)); })}) : null);
}
// function 151492
Value w17580(const Call& c) { (void)c;   const Value r_92985 = c.fn->held_()[0]; const Value col_92986 = c.fn->held_()[1]; const Value al_92987 = c.fn->held_()[2]; const Value n3_92988 = c.fn->held_()[3];  Value x_92989 = c[0]; Value k_92990 = c[1]; 
return f52(x_92989, Value(0.0), Value(0.0), (num(r_92985) * num(k_92990)), col_92986, al_92987, n3_92988);
}
// function 153143
Value w17792(const Call& c) { (void)c;     Value a2_93977 = c[0]; Value b_93978 = c[1]; 
return Value(({ double t243221 = std::fabs(num(element(b_93978, 1.0))); (t243221 - std::fabs(num(element(a2_93977, 1.0)))); }));
}
// function 153227
Value w17799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t243246 = null; set(self, NM(799), t243246, SITE(159371)); t243246; });
(void)({ const bool t243247 = true; set(self, NM(1313), Value(t243247), SITE(159372)); t243247; });
return undefined;
}
// counter 154081
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value p_94495 = c[0]; Value w_94496 = c[1]; Value y02_94497 = c[2]; Value y12_94498 = c[3]; 
(void)({ const Value t244498 = p_94495; ({ const Value t244499[] = {Value((-0.1)), y02_94497, add(w_94496, Value(0.2)), Value(((num(y12_94498) - num(y02_94497)) + 0.1)), TX(15645), Value(0.0)}; invoke(t244498, NM(97), SITE(160209), t244499, uint32_t(6)); }); });
for (Walk t244500(listed({Value(1.2), Value(1.56)})); t244500.next();) { Value y_94499 = t244500.now();
{
(void)({ const Value t244501 = p_94495; ({ const Value t244502[] = {Value(0.2), y_94499, Value(2.3), Value(0.03), TX(15646)}; invoke(t244501, NM(97), SITE(160210), t244502, uint32_t(5)); }); });
{ double i_94500 = 0.0;
for (; (i_94500 < 15.0); (i_94500 = (i_94500 + 1.0))) {
(void)({ const Value t244504 = p_94495; ({ const Value t244505[] = {Value((0.25 + (i_94500 * 0.15))), add(y_94499, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t244506[] = {Value(double(i32((num(y_94499) * 9.0)) | i32(0.0))), Value(i_94500), Value(2.0)}; call(G.hash_29, undefined, t244506, uint32_t(3)); }))))), ({ Value t244508 = listed({TX(15633), TX(15634), TX(14892), TX(15635), TX(3565), TX(15636)}); element(t244508, double(i32((num(({ const Value t244507[] = {Value(i_94500), Value(double(i32((num(y_94499) * 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244507, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_4886, Value(0.01)}; invoke(t244504, NM(97), SITE(160211), t244505, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t244509 = p_94495; ({ const Value t244510[] = {Value(3.5), Value(0.99), Value(function(w17915, "", 1, {}, 2))}; invoke(t244509, NM(404), SITE(160212), t244510, uint32_t(3)); }); });
return undefined;
}
// function 154476
Value w17975(const Call& c) { (void)c;     Value p2_94677 = c[0]; 
{ double i_94678 = 0.0;
for (; (i_94678 < 4.0); (i_94678 = (i_94678 + 1.0))) {
(void)({ const Value t244986 = p2_94677; ({ const Value t244987[] = {Value(0.0), Value(0.0), Value(function(w17976, "", 1, {}, 2)), Value((0.5 - (i_94678 * 0.28)))}; invoke(t244986, NM(404), SITE(160409), t244987, uint32_t(4)); }); });
} }
return undefined;
}
// function 154603
Value w17993(const Call& c) { (void)c;   const Value c2_94731 = c.fn->held_()[0];  Value x_94734 = c[0]; Value k_94735 = c[1]; 
return ({ const Value t245150 = x_94734; ({ const Value t245151[] = {c2_94731, Value(((-num(get(c2_94731, NM(51), SITE(160494)))) / 2.0)), Value(({ double t245152 = (-num(get(c2_94731, NM(338), SITE(160495)))); (t245152 + (0.06 * num(k_94735))); }))}; invoke(t245150, NM(152), SITE(160496), t245151, uint32_t(3)); }); });
}
// seen 155547
Value w18161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95115 = c[0]; Value was_95116 = c[1]; Value next3_95117 = c[2]; Value show3_95118 = c[3]; 
Value l_95119 = f5346(a2_95115, was_95116, next3_95117, show3_95118);
for (Walk t246381(l_95119); t246381.next();) { Value f3_95120 = t246381.now();
(void)f5352(get(get(self, NM(3283), SITE(161184)), NM(1479), SITE(161185)), next3_95117, f3_95120);
}
if (truthy(lengthOf(l_95119, SITE(161186)))) {
(void)({ const Value t246382 = l_95119; set(self, NM(469), t246382, SITE(161187)); t246382; });
}
return l_95119;
}
// shelf 155771
Value w18195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_95184 = c[0]; Value moves_95185 = c[1]; Value to_95186 = c[2]; 
Value s2_95187 = get(self, NM(81), SITE(161627)); Value car3_95188 = ({ const Value t246736 = ({ const Value t246734 = get(s2_95187, NM(1363), SITE(161628)); ({ const Value t246735[] = {Value(function(w18196, "", 1, {}, 2))}; invoke(t246734, NM(326), SITE(161629), t246735, uint32_t(1)); }); }); truthy(t246736) ? t246736 : element(get(s2_95187, NM(1363), SITE(161630)), 0.0); }); Value l_95189 = ({ const Value t246742 = ({ const Value t246737 = global(NM(2), SITE(161631)); ({ const Value t246738[] = {({ const Value t246740 = ({ const Value t246739 = moves_95185; truthy(t246739) ? t246739 : Value(array()); }); ({ const Value t246741[] = {Value(function(w18197, "", 2, {}, 2)), Value(object())}; invoke(t246740, NM(473), SITE(161632), t246741, uint32_t(2)); }); })}; invoke(t246737, NM(3), SITE(161633), t246738, uint32_t(1)); }); }); ({ const Value t246743[] = {Value(function(w18198, "", 1, {}, 2))}; invoke(t246742, NM(4), SITE(161634), t246743, uint32_t(1)); }); }); Value b_95190 = get(get(self, NM(3755), SITE(161635)), NM(204), SITE(161636));
if (truthy(to_95186)) {
(void)({ Value t246747 = get(b_95190, NM(2224), SITE(161639)); ({ const Value t246746 = ({ const Value t246744 = global(NM(2313), SITE(161637)); ({ const Value t246745[] = {to_95186}; invoke(t246744, NM(2314), SITE(161638), t246745, uint32_t(1)); }); }); set(t246747, NM(886), t246746, SITE(161640)); t246746; }); });
} else {
(void)eraseName(get(b_95190, NM(2224), SITE(161641)), NM(886));
}
(void)({ const Value t246748 = b_95190; ({ const Value t246749[] = {TX(15389), (truthy(to_95186) ? TX(13329) : TX(15590))}; invoke(t246748, NM(2217), SITE(161642), t246749, uint32_t(2)); }); });
(void)({ const Value t246750 = get(self, NM(3755), SITE(161643)); ({ const Value t246751[] = {made(SHAPE(2542), {key7_95184, get(s2_95187, NM(852), SITE(161644)), Value(({ Value t246754 = get(s2_95187, NM(852), SITE(161645)); (num(t246754) - num(({ const Value t246752 = l_95189; ({ const Value t246753[] = {Value(function(w18199, "", 2, {}, 2)), Value(0.0)}; invoke(t246752, NM(473), SITE(161646), t246753, uint32_t(2)); }); }))); })), l_95189, ({ const Value t246758 = ({ Value t246756; t246756 = ({ const Value t246757 = get(s2_95187, NM(1851), SITE(161647)); if (t246757.none()) goto L246755; get(t246757, NM(37), SITE(161648)); }); L246755: t246756; }); truthy(t246758) ? t246758 : Value(0.0); }), ({ const Value t246760 = car3_95188; !truthy(t246760) ? t246760 : made(SHAPE(2441), {get(car3_95188, NM(78), SITE(161649)), ({ const Value t246759[] = {car3_95188}; call(G.coatOf_4212, undefined, t246759, uint32_t(1)); })}); }), Value(function(w18200, "words", 1, {}, 2)), G.___4932})}; invoke(t246750, NM(421), SITE(161650), t246751, uint32_t(1)); }); });
return TX(15932);
}
// function 155772
Value w18198(const Call& c) { (void)c;     Value q2_95195 = c[0]; 
return element(q2_95195, 1.0);
}
// function 155956
Value w18293(const Call& c) { (void)c;     Value g_95403 = c[0]; 
return get(g_95403, NM(1843), SITE(162316));
}
// f2 156350
Value w18339(const Call& c) { (void)c;     Value v_95460 = c[0]; Value t247624 = c[1]; if (t247624.undef()) t247624 = Value(3.0); Value d_95461 = t247624; 
return (looseEqual(v_95460, null) ? TX(26) : ({ const Value t247625 = v_95460; ({ const Value t247626[] = {d_95461}; invoke(t247625, NM(145), SITE(162541), t247626, uint32_t(1)); }); }));
}
// function 157106
Value w18438(const Call& c) { (void)c;      
return f5420();
}
// function 157271
Value w18488(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95612 = c.fn->held_()[0];  const Value t248478 = listOf(c[0]); Value a2_95613 = element(t248478, 0.0); 
return ({ const Value t248480 = ({ const Value t248479[] = {element(get(G.pad_5152, NM(41), SITE(163358)), a2_95613)}; call(G.codes_4108, undefined, t248479, uint32_t(1)); }); ({ const Value t248481[] = {c2_95612}; invoke(t248480, NM(241), SITE(163359), t248481, uint32_t(1)); }); });
}
// function 157901
Value w18613(const Call& c) { (void)c;   const Value d_95737 = c.fn->held_()[0];  Value e_95740 = c[0]; 
return ({ const Value t249125 = ({ const Value t249118 = d_95737; !truthy(t249118) ? t249118 : lengthOf(({ const Value t249116 = global(NM(2), SITE(163886)); ({ const Value t249117[] = {d_95737}; invoke(t249116, NM(415), SITE(163887), t249117, uint32_t(1)); }); }), SITE(163888)); }); !truthy(t249125) ? t249125 : Value(({ Value t249124 = ({ const Value t249119 = global(NM(2313), SITE(163889)); ({ const Value t249120[] = {({ Obj* t249121 = object(1); copyInto(t249121, get(e_95740, NM(2224), SITE(163890))); Value{t249121}; })}; invoke(t249119, NM(2314), SITE(163891), t249120, uint32_t(1)); }); }); equal(t249124, ({ const Value t249122 = global(NM(2313), SITE(163892)); ({ const Value t249123[] = {d_95737}; invoke(t249122, NM(2314), SITE(163893), t249123, uint32_t(1)); }); })); })); });
}
// function 157974
Value w18652(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249177 = call(G.still10_5149, undefined, nullptr, uint32_t(0)); !truthy(t249177) ? t249177 : ({ const Value t249176[] = {Value((-1.0))}; call(G.next2_5059, undefined, t249176, uint32_t(1)); }); });
}
// function 158732
Value w18696(const Call& c) { (void)c;     Value w_95811 = c[0]; 
Value f3_95812 = ({ const Value t249422[] = {TX(16657), glue({TX(16658), ({ const Value t249423[] = {add(add(TX(16659), w_95811), TX(16660)), TX(12602)}; construct(global(NM(3009), SITE(164199)), t249423, uint32_t(2)); }), TX(74)}), made(SHAPE(2572), {w_95811})}; construct(global(NM(3803), SITE(164200)), t249422, uint32_t(3)); });
(void)({ const Value t249424 = get(global(NM(3802), SITE(164201)), NM(3731), SITE(164202)); ({ const Value t249425[] = {f3_95812}; invoke(t249424, NM(432), SITE(164203), t249425, uint32_t(1)); }); });
return ({ const Value t249426 = f3_95812; invoke(t249426, NM(539), SITE(164204), nullptr, uint32_t(0)); });
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w47, "flow.js:11 function"},
{(const void*)w105, "germanykit.js:21 gable"},
{(const void*)w114, "germanykit.js:31 function"},
{(const void*)f195, "alpsview.js:14 r"},
{(const void*)w236, "germanyland.js:124 function"},
{(const void*)w262, "road.js:73 function"},
{(const void*)w273, "road.js:124 function"},
{(const void*)w286, "road.js:138 function"},
{(const void*)f325, "road.js:34 levelOf"},
{(const void*)f431, "roadcars.js:105 dot2"},
{(const void*)w463, "lampmap.js:14 patch"},
{(const void*)f467, "figure.js:143 foot7"},
{(const void*)w506, "figure.js:192 bread"},
{(const void*)w518, "figure.js:193 gascan"},
{(const void*)w537, "figure.js:196 cane"},
{(const void*)f709, "stationroom.js:83 put5"},
{(const void*)w800, "restplace.js:49 function"},
{(const void*)w854, "stationlocal.js:64 function"},
{(const void*)w933, "stationlocal.js:120 function"},
{(const void*)w973, "stationlocal.js:137 function"},
{(const void*)g1020, "stationwild.js:10 function"}, {(const void*)w1020, "stationwild.js:10 function"},
{(const void*)g1058, "stationwild.js:28 function"}, {(const void*)w1058, "stationwild.js:28 function"},
{(const void*)w1076, "stationwild.js:33 function"},
{(const void*)w1078, "stationwild.js:33 function"},
{(const void*)g1122, "stationwild.js:55 function"}, {(const void*)w1122, "stationwild.js:55 function"},
{(const void*)w1145, "stationwild.js:61 function"},
{(const void*)g1224, "stationrest.js:64 function"}, {(const void*)w1224, "stationrest.js:64 function"},
{(const void*)w1281, "stationmoonrest.js:38 function"},
{(const void*)g1344, "stationmoon.js:23 function"}, {(const void*)w1344, "stationmoon.js:23 function"},
{(const void*)f1404, "stationway.js:56 clear"},
{(const void*)f1418, "roadsky.js:53 fly"},
{(const void*)w1767, "cloudpaint.js:30 function"},
{(const void*)f1809, "clouds.js:257 top2"},
{(const void*)w1843, "light.js:113 function"},
{(const void*)f1861, "lightview.js:17 beams"},
{(const void*)w1869, "roadview.js:126 function"},
{(const void*)f1880, "roadview.js:216 r"},
{(const void*)f1884, "roadview.js:227 at11"},
{(const void*)f1968, "roadview.js:422 done2"}, {(const void*)w1968, "roadview.js:422 done2"},
{(const void*)f2024, "roadview.js:562 tall"},
{(const void*)f2070, "roadview.js:641 dim6"},
{(const void*)f2099, "roadview.js:155 part"},
{(const void*)w2166, "roadview.js:279 function"},
{(const void*)f2225, "alpsland.js:41 h4"},
{(const void*)w2382, "nevadaland.js:165 function"},
{(const void*)w2385, "nevadaland.js:170 function"},
{(const void*)f2387, "nevadaland.js:177 suburbWall"},
{(const void*)f2471, "africalittles.js:106 Q"}, {(const void*)w2471, "africalittles.js:106 Q"},
{(const void*)w2564, "asiaview.js:98 function"},
{(const void*)w2627, "asiaview.js:402 function"},
{(const void*)f2702, "africaplaces.js:65 capehouse"},
{(const void*)f2740, "floridaview.js:71 thicket"},
{(const void*)w2791, "floridaview.js:339 function"},
{(const void*)w2875, "moonstamp.js:42 lay"},
{(const void*)f2896, "mooncity.js:31 one7"},
{(const void*)f2972, "mooncity.js:117 tram"},
{(const void*)f2995, "mooncity.js:142 y"},
{(const void*)f3007, "mooncity.js:164 basalt"},
{(const void*)f3036, "mooncity.js:193 side7"},
{(const void*)f3205, "dreamview.js:129 rock"},
{(const void*)f3224, "dreamview.js:188 rubble"},
{(const void*)f3457, "japanplaces.js:11 koinobori"},
{(const void*)f3460, "japanplaces.js:11 W6"},
{(const void*)f3651, "form3.js:115 wall4"}, {(const void*)w3651, "form3.js:115 wall4"},
{(const void*)f3705, "houses.js:22 slope2"},
{(const void*)w3706, "houses.js:23 body"},
{(const void*)f3729, "houses.js:45 one7"},
{(const void*)f3743, "fans.js:19 y"},
{(const void*)w3956, "solid.js:71 function"},
{(const void*)f4059, "traffic.js:331 doors2"},
{(const void*)w4152, "shopwrecks.js:41 function"},
{(const void*)w4189, "crash.js:143 function"},
{(const void*)f4219, "rival.js:27 voice"},
{(const void*)f4224, "radio.js:22 order3"},
{(const void*)f4294, "builder.js:14 put5"},
{(const void*)w4317, "builder.js:34 function"},
{(const void*)f4453, "career.js:466 situation"},
{(const void*)w4549, "career.js:816 function"},
{(const void*)w4577, "career.js:843 function"},
{(const void*)w4611, "shopyard.js:19 function"},
{(const void*)w4614, "shopyard.js:29 wreck"},
{(const void*)w4682, "shopmarta.js:13 function"},
{(const void*)w4710, "shopunder.js:28 function"},
{(const void*)w4775, "shopollie.js:89 function"},
{(const void*)w4778, "shopollie.js:92 function"},
{(const void*)f4785, "shopollie.js:128 extras"}, {(const void*)w4785, "shopollie.js:128 extras"},
{(const void*)w4810, "shopollie.js:171 at"},
{(const void*)w4997, "shopshed.js:193 function"},
{(const void*)w5032, "shopshed.js:233 function"},
{(const void*)w5147, "shopacts.js:31 function"},
{(const void*)f5148, "shopacts.js:34 brakes"}, {(const void*)w5148, "shopacts.js:34 brakes"},
{(const void*)f5172, "shopacts.js:61 hoisting"},
{(const void*)f5190, "shopacts.js:87 pipe4"}, {(const void*)w5190, "shopacts.js:87 pipe4"},
{(const void*)w5716, "dials2.js:50 function"},
{(const void*)f5885, "dials.js:30 W6"},
{(const void*)w6007, "dials.js:310 back"},
{(const void*)w6058, "dials.js:374 T"},
{(const void*)w6071, "dials.js:383 back"},
{(const void*)w6159, "germanykit.js:42 toFro"},
{(const void*)w6183, "form.js:43 translate"},
{(const void*)w6190, "form.js:45 scale"},
{(const void*)w6305, "germanchurches.js:62 function"},
{(const void*)w6338, "germanydom.js:56 function"},
{(const void*)f6398, "alpsview.js:63 way2"},
{(const void*)w6550, "germanysights.js:155 function"},
{(const void*)w6649, "germanyregions.js:8 species"},
{(const void*)w6776, "roadcars.js:5 hashOf"},
{(const void*)w6879, "roadfast.js:77 function"},
{(const void*)w6982, "roadhand.js:62 late"},
{(const void*)w6992, "roadhand.js:87 hits"},
{(const void*)w7029, "traffic.js:127 function"},
{(const void*)w7075, "figure.js:38 siteat"},
{(const void*)w7158, "figure.js:122 board"},
{(const void*)w7177, "fauna.js:11 blend2"},
{(const void*)w7197, "fauna.js:251 B_"},
{(const void*)w7429, "stationlocal.js:19 stall"},
{(const void*)w7454, "stationwild.js:5 function"},
{(const void*)g7509, "stationplays.js:90 function"}, {(const void*)w7509, "stationplays.js:90 function"},
{(const void*)w7699, "stationlife.js:176 function"},
{(const void*)w7928, "carvents.js:42 without"},
{(const void*)w8130, "cloudpaint.js:92 cb"},
{(const void*)w8179, "clouds.js:79 function"},
{(const void*)w8276, "wild.js:77 h"},
{(const void*)w8358, "weatherview.js:83 function"},
{(const void*)w8371, "weatherview.js:114 mirror"},
{(const void*)w8376, "weatherview.js:130 front"},
{(const void*)w8396, "light.js:16 s8"},
{(const void*)w8397, "light.js:17 lab"},
{(const void*)w8874, "nevadaview.js:233 function"},
{(const void*)w8966, "nevadaland.js:26 function"},
{(const void*)w9150, "nevadasights.js:94 function"},
{(const void*)w9169, "nevadasights.js:117 shorehouses"},
{(const void*)w9191, "nevadasights.js:141 hillletter"},
{(const void*)w9216, "nevadalittles.js:9 chair"},
{(const void*)w9304, "nevadalittles.js:114 leafpeepers"},
{(const void*)w9306, "nevadalittles.js:117 snowshoes"},
{(const void*)w9308, "nevadalittles.js:120 flyfisher"},
{(const void*)w9441, "nevada.js:27 species"},
{(const void*)w9574, "africalittles.js:48 leopard"},
{(const void*)w9640, "africaview.js:11 rocks2"},
{(const void*)w9705, "africaview.js:70 deadpan"},
{(const void*)w9717, "africaview.js:82 green"},
{(const void*)w9752, "stalls.js:22 function"},
{(const void*)w9788, "africamarket.js:25 function"},
{(const void*)w9829, "africamarket.js:83 function"},
{(const void*)w9912, "asiaview.js:243 market"},
{(const void*)w9971, "asiaview.js:344 washing"},
{(const void*)f9994, "asiaview.js:418 r"}, {(const void*)w9994, "asiaview.js:418 r"},
{(const void*)w10107, "asiaplaces.js:247 function"},
{(const void*)w10167, "africaplaces.js:144 function"},
{(const void*)w10181, "africaplaces.js:162 granaries"},
{(const void*)w10241, "africa.js:8 function"},
{(const void*)w10270, "africa.js:60 species"},
{(const void*)w10290, "africa.js:131 species"},
{(const void*)w10305, "africa.js:216 function"},
{(const void*)w10460, "floridaview.js:48 function"},
{(const void*)w10532, "floridaview.js:211 conchbar"},
{(const void*)w10573, "floridaview.js:256 heron"},
{(const void*)w10583, "floridaview.js:266 caneman"},
{(const void*)w10642, "floridaplaces.js:36 swamp"},
{(const void*)w10689, "floridaplaces.js:181 function"},
{(const void*)w10791, "floridaplaces.js:284 morningriders"},
{(const void*)w10837, "florida.js:5 night6"},
{(const void*)w10871, "florida.js:71 function"},
{(const void*)w10898, "florida.js:154 function"},
{(const void*)w10979, "moonstamp.js:66 column"},
{(const void*)w11050, "moontown.js:74 ball2"},
{(const void*)w11062, "moontown.js:90 busker"},
{(const void*)w11069, "moontown.js:99 stall"},
{(const void*)w11096, "mooncity.js:8 flow"},
{(const void*)w11097, "mooncity.js:10 tramsAt"},
{(const void*)w11101, "mooncity.js:15 function"},
{(const void*)w11204, "moonlockview.js:73 quadOf"},
{(const void*)w11224, "moonlockview.js:130 boardWord"},
{(const void*)w11308, "dreamview.js:103 lander"},
{(const void*)w11309, "dreamview.js:103 r"},
{(const void*)w11600, "japanplaces.js:73 function"},
{(const void*)w11698, "japanlittles.js:90 yukatas"},
{(const void*)w11738, "japanlittles.js:131 deerpark"},
{(const void*)f11992, "close.js:28 add9"},
{(const void*)w12057, "moon.js:67 function"},
{(const void*)w12068, "moon.js:75 hall"},
{(const void*)w12087, "moon.js:96 own"},
{(const void*)f12090, "moon.js:99 r0"}, {(const void*)w12090, "moon.js:99 r0"},
{(const void*)f12116, "moon.js:118 sub"},
{(const void*)w12291, "form3.js:86 without2"},
{(const void*)w12293, "form3.js:87 hull3"},
{(const void*)w12299, "form3.js:95 mid22"},
{(const void*)f12396, "scene.js:51 at11"},
{(const void*)w12399, "scene.js:57 function"},
{(const void*)w12522, "scene.js:176 function"},
{(const void*)w12545, "scene.js:205 function"},
{(const void*)f12562, "scene.js:234 pt"},
{(const void*)w12577, "scene.js:249 function"},
{(const void*)w12672, "traffic.js:38 pipe2"},
{(const void*)w12727, "traffic.js:173 back"},
{(const void*)w12850, "traffic.js:374 nose"},
{(const void*)w12868, "traffic.js:421 nose"},
{(const void*)f13000, "traffic.js:642 g"},
{(const void*)w13078, "eight.js:297 rear"},
{(const void*)w13114, "v12.js:69 dash"},
{(const void*)w13131, "young.js:13 function"},
{(const void*)w13133, "young.js:14 box5"},
{(const void*)w13134, "young.js:16 secOf"},
{(const void*)w13171, "young.js:189 dash"},
{(const void*)w13184, "young.js:351 front"},
{(const void*)w13208, "young.js:584 bonnet"},
{(const void*)w13276, "street.js:316 draw"},
{(const void*)w13278, "street.js:318 function"},
{(const void*)w13417, "cars3.js:260 dash"},
{(const void*)w13458, "cars2.js:180 function"},
{(const void*)w13481, "cars2.js:428 bonnet"},
{(const void*)w13485, "groupc.js:3 screws"},
{(const void*)w13586, "maker.js:4 from2"},
{(const void*)w13612, "mirror.js:5 hear"},
{(const void*)w13796, "view.js:16 spot"},
{(const void*)w13841, "view.js:99 lights"},
{(const void*)w13885, "clocks.js:45 function"},
{(const void*)w13907, "clocks.js:155 function"},
{(const void*)w13916, "clocks.js:210 reach3"},
{(const void*)w13949, "clocks.js:267 at11"},
{(const void*)w14024, "young.js:21 door"},
{(const void*)w14093, "cars3.js:44 door"},
{(const void*)w14094, "cars2.js:2 speaker4"},
{(const void*)w14101, "cars2.js:38 door"},
{(const void*)w14141, "cab.js:52 function"},
{(const void*)w14183, "shopthings.js:1 Pen"},
{(const void*)w14213, "shopthings.js:1 hubclock"},
{(const void*)w14233, "shopthings.js:1 tins"},
{(const void*)w14327, "shopthings.js:128 function"},
{(const void*)w14459, "scene.js:192 key3"},
{(const void*)w14514, "scene.js:401 fetchGear"},
{(const void*)w14582, "scene.js:660 flames"},
{(const void*)w14593, "crash.js:18 follow"},
{(const void*)w14894, "crowd.js:302 mix"},
{(const void*)w14896, "crowd.js:314 function"},
{(const void*)w14938, "surroundlife.js:46 function"},
{(const void*)w15008, "surroundlife.js:119 function"},
{(const void*)w15027, "surroundlife.js:140 function"},
{(const void*)w15032, "surroundlife.js:145 function"},
{(const void*)w15035, "surroundlife.js:148 function"},
{(const void*)w15283, "surround.js:189 near_"},
{(const void*)w15293, "surround.js:215 cast"},
{(const void*)w15421, "station.js:155 function"},
{(const void*)w15517, "announcer.js:52 speaker"},
{(const void*)w15552, "stage.js:5 any"},
{(const void*)w15616, "stage.js:161 draw"},
{(const void*)w15684, "tour.js:21 id"},
{(const void*)w15689, "tour.js:29 put"},
{(const void*)w15742, "tour.js:149 draw"},
{(const void*)w15814, "rumble.js:17 beat3"},
{(const void*)w16005, "career.js:458 ok"},
{(const void*)w16023, "career.js:462 text"},
{(const void*)w16043, "career.js:509 shift"},
{(const void*)w16151, "career.js:629 function"},
{(const void*)w16287, "career.js:939 function"},
{(const void*)w16306, "career.js:950 table"},
{(const void*)w16325, "careerrun.js:7 function"},
{(const void*)w16425, "shoprudy.js:71 function"},
{(const void*)w16499, "shopway.js:17 function"},
{(const void*)w16519, "shopollie.js:1 PARK"},
{(const void*)w16530, "shopollie.js:1 kettle"},
{(const void*)w16680, "shopollie.js:182 function"},
{(const void*)w16711, "shopollie.js:192 function"},
{(const void*)w16817, "shophome.js:32 cup"},
{(const void*)w16901, "shophome.js:135 function"},
{(const void*)w16915, "shophome.js:140 function"},
{(const void*)w16928, "shophome.js:146 function"},
{(const void*)w16937, "shopshed.js:5 lift"},
{(const void*)w17007, "shopshed.js:101 function"},
{(const void*)w17250, "shopvoice.js:60 function"},
{(const void*)w17322, "shop.js:33 at"},
{(const void*)w17327, "shop.js:39 function"},
{(const void*)w17451, "shopview.js:47 function"},
{(const void*)w17504, "shopdeal.js:104 function"},
{(const void*)w17510, "shopdeal.js:107 play"},
{(const void*)w17567, "shopfilm.js:56 walkRound"},
{(const void*)w17580, "firstplaces.js:13 function"},
{(const void*)w17792, "tin.js:16 function"},
{(const void*)w17799, "tin.js:39 function"},
{(const void*)w17914, "weekcard.js:44 counter"},
{(const void*)w17975, "weekcard.js:105 function"},
{(const void*)w17993, "weekcard.js:116 function"},
{(const void*)w18161, "careerview.js:99 seen"},
{(const void*)w18195, "careerview.js:143 shelf"},
{(const void*)w18198, "careerview.js:144 function"},
{(const void*)w18293, "careerview.js:243 function"},
{(const void*)w18339, "main.js:116 f2"},
{(const void*)w18438, "main.js:260 function"},
{(const void*)w18488, "main.js:310 function"},
{(const void*)w18613, "main.js:424 function"},
{(const void*)w18652, "main.js:430 function"},
{(const void*)w18696, "makerwork.js:6 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
