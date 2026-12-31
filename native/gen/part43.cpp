#include "game.hpp"
// function 8594
Value w16(const Call& c) { (void)c;   const Value seed2_7513 = c.fn->held_()[0]; const Value id_7514 = c.fn->held_()[1]; const Value top3_7509 = c.fn->held_()[2]; const Value L3_7515 = c.fn->held_()[3]; const Value out10_7517 = c.fn->held_()[4]; const Value land2_7510 = c.fn->held_()[5];  Value q2_7520 = c[0]; Value i_7521 = c[1]; 
Value end_7523 = ({ const Value t193 = ({ Value t191; t191 = ({ const Value t192 = element(top3_7509, add(i_7521, Value(1.0))); if (t192.none()) goto L190; get(t192, NM(7), SITE(116)); }); L190: t191; }); !t193.none() ? t193 : L3_7515; });
if (((!equal(get(q2_7520, NM(64), SITE(117)), TX(29)) && !equal(get(q2_7520, NM(64), SITE(118)), TX(30))) && !equal(get(q2_7520, NM(64), SITE(119)), TX(31)))) {
{
(void)({ const Value t194 = out10_7517; ({ const Value t195[] = {q2_7520}; invoke(t194, NM(2), SITE(120), t195, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7524 = (equal(get(q2_7520, NM(64), SITE(126)), TX(30)) ? listed({listed({TX(32), ({ const Value t196 = get(land2_7510, NM(68), SITE(121)); !t196.none() ? t196 : Value((equal(get(land2_7510, NM(49), SITE(124)), TX(35)) ? 0.6 : (equal(get(land2_7510, NM(49), SITE(123)), TX(34)) ? 0.5 : (equal(get(land2_7510, NM(49), SITE(122)), TX(33)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7520, NM(64), SITE(125)), TX(29)) ? listed({listed({TX(36), Value(0.3)})}) : listed({listed({TX(37), Value(0.4)}), listed({TX(38), Value(0.3)}), listed({TX(39), Value(0.3)})})));
Value u_7525 = f17(0.0, seed2_7513, id_7514, i_7521); Value made4_7526 = (equal(get(q2_7520, NM(64), SITE(127)), TX(30)) ? TX(30) : TX(29));
for (Walk t197(all6_7524); t197.next();) { const Value t198 = listOf(t197.now()); Value k_7528 = element(t198, 0.0); Value p_7529 = element(t198, 1.0);
if (less((u_7525 = Value((num(u_7525) - num(p_7529)))), Value(0.0), 0)) {
{
(void)(made4_7526 = k_7528);
break;
}
}
}
(void)({ const Value t199 = out10_7517; ({ const Value t200[] = {({ Obj* t201 = object(3); copyInto(t201, q2_7520); t201->put(NM(66), made4_7526); t201->put(NM(65), ({ Value t202 = get(q2_7520, NM(65), SITE(128)); add(t202, Value((equal(made4_7526, TX(32)) ? 0.15 : (equal(made4_7526, TX(36)) ? (-0.08) : 0.0)))); })); Value{t201}; })}; invoke(t199, NM(2), SITE(129), t200, uint32_t(1)); }); });
if (equal(get(q2_7520, NM(64), SITE(130)), TX(29))) {
{ Value x_7530 = ({ Value t204 = add(get(q2_7520, NM(7), SITE(131)), Value(1200.0)); add(t204, Value((2500.0 * num(f17(1.0, seed2_7513, id_7514, i_7521))))); }); double k_7531 = 0.0;
for (; ({ Value t205 = x_7530; less(t205, Value((num(end_7523) - 900.0)), 0); }); (k_7531 = (k_7531 + 1.0))) {
{
double len2_7532 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7531)), seed2_7513, id_7514, i_7521))));
if (less(f17((11.0 + (2.0 * k_7531)), seed2_7513, id_7514, i_7521), Value(0.45), 0)) {
(void)({ const Value t206 = out10_7517; ({ const Value t207[] = {made(SHAPE(1), {x_7530, TX(29), Value(0.14), TX(36)}), ({ Obj* t208 = object(5); t208->put(NM(7), add(x_7530, Value(len2_7532))); copyInto(t208, q2_7520); t208->put(NM(7), add(x_7530, Value(len2_7532))); t208->put(NM(66), made4_7526); t208->put(NM(65), get(q2_7520, NM(65), SITE(132))); Value{t208}; })}; invoke(t206, NM(2), SITE(133), t207, uint32_t(2)); }); });
}
(void)(x_7530 = ({ Value t209 = x_7530; add(t209, Value(((len2_7532 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7531)), seed2_7513, id_7514, i_7521)))))); }));
}
} }
}
return undefined;
}
// of3 9300
Value f27(Value l_7580, double n3_7581, Value r_7568) { 
return element(l_7580, double(i32(({ Value t330 = ({ const Value t329[] = {Value(n3_7581)}; call(r_7568, undefined, t329, uint32_t(1)); }); (num(t330) * num(lengthOf(l_7580, SITE(229)))); })) | i32(0.0)));
}
// function 10015
Value w75(const Call& c) { (void)c;   const Value sh3_7898 = c.fn->held_()[0];  Value u_7900 = c[0]; 
double w_7901 = 0.016;
double y_7902 = Jmax(0.012, num(u_7900));
{ double i_7903 = 0.0;
for (; ({ double t740 = i_7903; less(Value(t740), lengthOf(sh3_7898, SITE(588)), 0); }); (i_7903 = (i_7903 + 1.0))) {
{
const Value t741 = listOf(element(sh3_7898, i_7903)); Value a2_7904 = element(t741, 0.0); Value b_7905 = element(t741, 1.0); const Value t743 = listOf(element(sh3_7898, ({ double t742 = (i_7903 + 1.0); Jmod(t742, num(lengthOf(sh3_7898, SITE(589)))); }))); Value p_7906 = element(t743, 0.0); Value q2_7907 = element(t743, 1.0);
if (({ bool t744 = less(b_7905, Value(y_7902), 2); (t744 == less(q2_7907, Value(y_7902), 2)); })) {
continue;
}
(void)(w_7901 = ({ double t747 = w_7901; Jmax(t747, std::fabs(num(add(a2_7904, Value(({ double t746 = ({ double t745 = (num(p_7906) - num(a2_7904)); (t745 * (y_7902 - num(b_7905))); }); (t746 / (num(q2_7907) - num(b_7905))); })))))); }));
}
} }
return Value(w_7901);
}
// function 10196
Value w89(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_8000 = c.fn->held_()[0]; const Value sh3_7998 = c.fn->held_()[1]; const Value all6_8002 = c.fn->held_()[2]; const Value name_7997 = c.fn->held_()[3];  Value l_8017 = c[0]; 
return Value(((less(lengthOf(l_8017, SITE(729)), Value(4.0), 1) && !f88(l_8017, sh3_7998, all6_8002, name_7997, kind3_8000)) && ({ Value t993 = ({ const Value t992[] = {l_8017}; call(G.round_401, undefined, t992, uint32_t(1)); }); less(t993, Value((equal(kind3_8000, TX(97)) ? 0.014 : 0.034)), 1); })));
}
// function 10251
Value w96(const Call& c) { Globals& G = *now_; (void)c;   const double r_8032 = num(c.fn->held_()[0]); Box* y02_8009 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_8012 = num(c.fn->held_()[2]); const Value wood4_8006 = c.fn->held_()[3]; const Value out10_8001 = c.fn->held_()[4]; const double s2_7999 = num(c.fn->held_()[5]); const Value leafy_8005 = c.fn->held_()[6];  Value l_8067 = c[0]; Value n3_8068 = c[1]; 
double left_8069 = 0.0;
{ double e_8070 = 0.0; double j_8071 = (num(lengthOf(l_8067, SITE(732))) - 1.0);
for (; ({ double t1008 = e_8070; less(Value(t1008), lengthOf(l_8067, SITE(733)), 0); }); (void)(j_8071 = ({ const double t1006 = e_8070; e_8070 = (t1006 + 1.0); t1006; }))) {
{
Value p_8072 = element(l_8067, j_8071); Value q2_8073 = element(l_8067, e_8070); double d_8074 = ({ const double t1012 = ({ double t1011 = ({ Value t1009 = element(q2_8073, 0.0); (num(t1009) - num(element(p_8072, 0.0))); }); Jhypot(t1011, ({ Value t1010 = element(q2_8073, 1.0); (num(t1010) - num(element(p_8072, 1.0))); })); }); truthy(t1012) ? t1012 : 0.000001; });
double u_8075 = left_8069;
{ for (; (u_8075 < d_8074); ) {
{
Value x_8076 = ({ const Value t1014[] = {element(p_8072, 0.0), element(q2_8073, 0.0), Value((u_8075 / d_8074))}; call(G.mix3_225, undefined, t1014, uint32_t(3)); }); Value y_8077 = ({ const Value t1015[] = {element(p_8072, 1.0), element(q2_8073, 1.0), Value((u_8075 / d_8074))}; call(G.mix3_225, undefined, t1015, uint32_t(3)); }); double k_8078 = ({ double t1017 = ({ double t1016 = (num(n3_8068) * 97.0); (t1016 + (e_8070 * 13.0)); }); (t1017 + double(i32(((u_8075 / r_8032) * 5.0)) | i32(0.0))); }); double z_8079 = (r_8032 * (0.1 + (0.15 * num(f93(Value(k_8078), 31.0, s2_7999))))); double w_8080 = (r_8032 * (0.26 + (0.22 * num(f93(Value(k_8078), 32.0, s2_7999)))));
(void)(u_8075 = ({ double t1018 = u_8075; (t1018 + (w_8080 * (1.3 + (1.6 * num(f93(Value(k_8078), 33.0, s2_7999)))))); }));
if (less(y_8077, add(y02_8009->v, Value((0.06 * H6_8012))), 0)) {
continue;
}
double ax2_8081 = (({ Value t1019 = element(q2_8073, 0.0); (num(t1019) - num(element(p_8072, 0.0))); }) / d_8074); double ay2_8082 = (({ Value t1020 = element(q2_8073, 1.0); (num(t1020) - num(element(p_8072, 1.0))); }) / d_8074);
Box* nx_8083 = box(Value(ay2_8082)); Box* ny_8084 = box(Value((-ax2_8081)));
if (truthy(({ Value t1021 = add(x_8076, Value((num(nx_8083->v) * 0.02))); f91(t1021, add(y_8077, Value((num(ny_8084->v) * 0.02))), y02_8009, leafy_8005); }))) {
{
(void)(nx_8083->v = Value((-num(nx_8083->v))));
(void)(ny_8084->v = Value((-num(ny_8084->v))));
if (truthy(({ Value t1022 = add(x_8076, Value((num(nx_8083->v) * 0.02))); f91(t1022, add(y_8077, Value((num(ny_8084->v) * 0.02))), y02_8009, leafy_8005); }))) {
continue;
}
}
}
if (truthy(({ const Value t1023 = wood4_8006; ({ const Value t1024[] = {Value(function(w97, "", 1, {x_8076, Value(reinterpret_cast<uint64_t>(nx_8083), 0), y_8077, Value(reinterpret_cast<uint64_t>(ny_8084), 0)}, 2))}; invoke(t1023, NM(55), SITE(734), t1024, uint32_t(1)); }); }))) {
continue;
}
double t_8085 = ((num(f93(Value(k_8078), 30.0, s2_7999)) - 0.5) * 0.8);
(void)({ const Value t1025 = get(out10_8001, NM(221), SITE(735)); ({ const Value t1026[] = {listed({f98((-1.0), (-0.6), x_8076, ax2_8081, w_8080, nx_8083, z_8079, y_8077, ay2_8082, ny_8084), f98(((-0.6) + (t_8085 * 0.3)), 0.8, x_8076, ax2_8081, w_8080, nx_8083, z_8079, y_8077, ay2_8082, ny_8084), f98((0.0 + (t_8085 * 0.4)), 0.72, x_8076, ax2_8081, w_8080, nx_8083, z_8079, y_8077, ay2_8082, ny_8084), f98((0.5 + (t_8085 * 0.4)), 0.95, x_8076, ax2_8081, w_8080, nx_8083, z_8079, y_8077, ay2_8082, ny_8084), f98(1.0, (-0.6), x_8076, ax2_8081, w_8080, nx_8083, z_8079, y_8077, ay2_8082, ny_8084)})}; invoke(t1025, NM(2), SITE(736), t1026, uint32_t(1)); }); });
}
} }
(void)(left_8069 = (u_8075 - d_8074));
}
} }
return undefined;
}
// function 12290
Value w203(const Call& c) { (void)c;     Value R4_9010 = c[0]; 
return Value((truthy(get(R4_9010, NM(63), SITE(1687))) ? 1.0 : 0.0));
}
// P15 14783
Value f251(double t_9388, Value X_9371, double d_9374, double W9_9376, Value m3_9370, Value y_9372, double H6_9377) { 
return listed({add(X_9371, Value((((d_9374 * W9_9376) * t_9388) * num(m3_9370)))), Value((num(y_9372) - ((9.0 + (H6_9377 * Jpow(t_9388, 1.15))) * num(m3_9370))))});
}
// function 17846
Value w294(const Call& c) { (void)c;   const double a2_9741 = num(c.fn->held_()[0]); const double g0_9691 = num(c.fn->held_()[1]); Box* f3_9740 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9692 = num(c.fn->held_()[3]);  Value e_9742 = c[0]; 
return listed({listed({Value(((a2_9741 + 0.1) + (num(e_9742) * 0.457))), Value(((g0_9691 + ((num(f3_9740->v) - 1.0) * f0_9692)) + 0.2))}), listed({Value(((a2_9741 + 0.1) + (num(e_9742) * 0.457))), Value(((g0_9691 + ((num(f3_9740->v) - 1.0) * f0_9692)) + 1.15))})});
}
// trend 19888
Value w315(const Call& c) { (void)c;   Box* top3_9934 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_9926 = c.fn->held_()[1]; Box* peak3_9933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_9990 = c.fn->held_()[3]; const Value Hb_9927 = c.fn->held_()[4];  Value x2_9995 = c[0]; 
return (less(x2_9995, top3_9934->v, 0) ? f313(x2_9995, Ha_9926, peak3_9933, top3_9934, run9_9990) : f314(x2_9995, Hb_9927, peak3_9933, top3_9934, run9_9990));
}
// owns 19873
Value f414(Value c2_10338, Value what_10339, Box* owners_9880, Box* seed2_9853, Box* REG_9856, Box* journeys9_9863, Box* JOURNEYS_9857) { Globals& G = *now_; 
return ({ const Value t5360 = ({ const Value t5356 = G.MANY3_393; ({ const Value t5357[] = {what_10339}; invoke(t5356, NM(57), SITE(3420), t5357, uint32_t(1)); }); }); truthy(t5360) ? t5360 : Value(({ Value t5359 = ({ Value t5358 = get(c2_10338, NM(371), SITE(3421)); f412(t5358, f404(what_10339), owners_9880, seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857); }); equal(t5359, get(c2_10338, NM(135), SITE(3422))); })); });
}
// put7 20307
Value f427(Value s2_10393, Value p_10394, Value q2_10395, Value r_10390) { Globals& G = *now_; 
Value A3_10396 = element(G.SHAPES_236, p_10394); Value B13_10397 = element(G.SHAPES_236, q2_10395);
if (({ Value t5441 = get(A3_10396, NM(140), SITE(3521)); !equal(t5441, get(B13_10397, NM(140), SITE(3522))); })) {
(void)({ const Value t5442 = r_10390; ({ const Value t5443[] = {made(SHAPE(72), {Value((num(s2_10393) - num(({ const Value t5444[] = {p_10394, q2_10395}; call(G.taper_254, undefined, t5444, uint32_t(2)); })))), Value(1.0), get(A3_10396, NM(140), SITE(3523)), get(B13_10397, NM(140), SITE(3524))})}; invoke(t5442, NM(2), SITE(3525), t5443, uint32_t(1)); }); });
}
if (({ Value t5445 = get(A3_10396, NM(250), SITE(3526)); !equal(t5445, get(B13_10397, NM(250), SITE(3527))); })) {
(void)({ const Value t5446 = r_10390; ({ const Value t5447[] = {made(SHAPE(72), {add(s2_10393, ({ const Value t5448[] = {p_10394, q2_10395}; call(G.taper_254, undefined, t5448, uint32_t(2)); })), Value((-1.0)), get(B13_10397, NM(250), SITE(3528)), get(A3_10396, NM(250), SITE(3529))})}; invoke(t5446, NM(2), SITE(3530), t5447, uint32_t(1)); }); });
}
return undefined;
}
// crest 20721
Value f472(Value c2_10640, Value q2_10641, double d_10642, Value x_10643, Value y_10644, Value style_10645, double a2_10646) { Globals& G = *now_; 
if (((!truthy(q2_10641) || !equal(Value(kindOf(q2_10641)), TX(102))) || (a2_10646 < 0.02))) {
return undefined;
}
(void)({ const Value t5748 = c2_10640; invoke(t5748, NM(31), SITE(3761), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = c2_10640; ({ const Value t5750[] = {q2_10641}; invoke(t5749, NM(305), SITE(3762), t5750, uint32_t(1)); }); });
(void)({ const Value t5751 = c2_10640; ({ const Value t5752[] = {Value(((-num(x_10643)) * d_10642)), Value(((-num(y_10644)) * d_10642))}; invoke(t5751, NM(195), SITE(3763), t5752, uint32_t(2)); }); });
(void)({ const double t5753 = a2_10646; set(c2_10640, NM(45), Value(t5753), SITE(3764)); t5753; });
(void)({ const Value t5754 = style_10645; set(c2_10640, NM(25), t5754, SITE(3765)); t5754; });
(void)({ const Value t5755 = c2_10640; ({ const Value t5756[] = {({ const Value t5757[] = {q2_10641}; call(G.hole_814, undefined, t5757, uint32_t(1)); }), TX(230)}; invoke(t5755, NM(176), SITE(3766), t5756, uint32_t(2)); }); });
(void)({ const Value t5758 = c2_10640; invoke(t5758, NM(38), SITE(3767), nullptr, uint32_t(0)); });
return undefined;
}
// r 25728
Value f533(double k_11158, Value sd_11150, Value n3_11151, Value i_11152) { Globals& G = *now_; 
return ({ const Value t7103[] = {sd_11150, Value(((1200.0 + (num(n3_11151) * 16.0)) + k_11158)), i_11152}; call(G.hash_228, undefined, t7103, uint32_t(3)); });
}
// skyline 25771
Value f534(Value K_11159, double n3_11160, Value z_11161, double dx_11162, double i0_11163, double N8_11164, Value Y_11165) { Globals& G = *now_; 
Value M7_11166 = get(get(get(K_11159, NM(144), SITE(4883)), NM(78), SITE(4884)), NM(640), SITE(4885)); Value R4_11167 = element(get(M7_11166, NM(641), SITE(4886)), z_11161); Value key7_11168 = get(K_11159, NM(78), SITE(4887));
Value m3_11169 = ({ const Value t7104 = G.store2_995; ({ const Value t7105[] = {key7_11168}; invoke(t7104, NM(191), SITE(4888), t7105, uint32_t(1)); }); });
if (!truthy(m3_11169)) {
(void)({ const Value t7106 = G.store2_995; ({ const Value t7107[] = {key7_11168, (m3_11169 = Value(object()))}; invoke(t7106, NM(194), SITE(4889), t7107, uint32_t(2)); }); });
}
Value r_11170 = element(m3_11169, z_11161);
if ((!truthy(r_11170) || !equal(get(r_11170, NM(252), SITE(4890)), Value(dx_11162)))) {
(void)(r_11170 = ({ Value t7113 = m3_11169; ({ const Value t7112 = ({ const Value t7108[] = {get(get(K_11159, NM(144), SITE(4891)), NM(131), SITE(4892)), Value(n3_11160), ({ Obj* t7109 = object(2); t7109->put(NM(203), Value((({ Value t7111 = get(R4_11167, NM(468), SITE(4893)); (num(t7111) - (({ Value t7110 = get(R4_11167, NM(444), SITE(4894)); (num(t7110) - num(get(R4_11167, NM(468), SITE(4895)))); }) * 1.1)); }) - 500.0))); copyInto(t7109, R4_11167); Value{t7109}; }), Value(dx_11162)}; construct(G.Row_996, t7108, uint32_t(4)); }); put(t7113, z_11161, t7112); t7112; }); }));
}
double g_11171 = ({ double t7115 = ({ Value t7114 = get(R4_11167, NM(251), SITE(4896)); (num(t7114) * num(get(K_11159, NM(196), SITE(4897)))); }); (t7115 / num(add(z_11161, get(K_11159, NM(300), SITE(4898))))); }); Value yh_11172 = get(K_11159, NM(642), SITE(4899));
{ double i_11173 = 0.0;
for (; (i_11173 < N8_11164); (i_11173 = (i_11173 + 1.0))) {
(void)({ double t7121 = i_11173; ({ const double t7120 = (num(yh_11172) - (({ Value t7119 = ({ const Value t7117 = r_11170; ({ const Value t7118[] = {Value((i0_11163 + i_11173))}; invoke(t7117, NM(53), SITE(4900), t7118, uint32_t(1)); }); }); (num(t7119) - num(get(K_11159, NM(643), SITE(4901)))); }) * g_11171)); put(Y_11165, Value(t7121), Value(t7120)); t7120; }); });
} }
return r_11170;
}
// binoc 26906
Value w602(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8323 = (num(y_11551) - 0.02); f579(x_11550, Value(t8323), 0.12, 0.06, ({ const Value t8322[] = {TX(79)}; call(tint4_11542, undefined, t8322, uint32_t(1)); }), undefined, area5_11545); });
}
// drum 27135
Value w664(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value tint4_11542 = c.fn->held_()[1];   
return ({ const Value t8591[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8592[] = {TX(88)}; call(tint4_11542, undefined, t8592, uint32_t(1)); })}; call(area5_11545, undefined, t8591, uint32_t(2)); });
}
// function 28626
Value w721(const Call& c) { (void)c;     Value p_12085 = c[0]; 
return Value((less(p_12085, Value(0.5), 0) ? (1.0 - (num(p_12085) * 4.0)) : ((-3.0) + (num(p_12085) * 4.0))));
}
// monkey 29216
Value f737(Value c2_12201_p, Value x_12202, Value y_12203, Value m0_12204, Value o_12205, Value q2_12206, double walks2_12207) { Globals& G = *now_; Box* c2_12201 = box(c2_12201_p); 
Value K_12208 = f729(c2_12201->v, x_12202, y_12203, m0_12204, o_12205); const Value t11050 = K_12208; needObject(t11050); Value id_12209 = get(t11050, NM(49), SITE(7219)); Value T5_12210 = get(t11050, NM(550), SITE(7220)); Value base10_12211 = get(t11050, NM(113), SITE(7221)); Value far7_12212 = get(t11050, NM(352), SITE(7222)); Value near13_12213 = get(t11050, NM(212), SITE(7223)); Value fine_12214 = get(t11050, NM(858), SITE(7224)); Value close3_12215 = get(t11050, NM(859), SITE(7225)); Value al_12216 = get(t11050, NM(287), SITE(7226)); Value eat_12217 = get(t11050, NM(790), SITE(7227)); Value red_12218 = ({ const Value t11051 = K_12208; ({ const Value t11052[] = {get(q2_12206, NM(84), SITE(7228))}; invoke(t11051, NM(282), SITE(7229), t11052, uint32_t(1)); }); }); Value skin3_12219 = (truthy(get(q2_12206, NM(809), SITE(7230))) ? red_12218 : ({ const Value t11053[] = {red_12218, base10_12211, Value(0.12)}; call(G.blend3_1040, undefined, t11053, uint32_t(3)); })); Value hand7_12220 = (truthy(get(q2_12206, NM(809), SITE(7231))) ? ({ const Value t11054[] = {({ const Value t11055[] = {base10_12211, TX(611), Value(0.45)}; call(G.blend3_1040, undefined, t11055, uint32_t(3)); }), red_12218, Value(0.3)}; call(G.blend3_1040, undefined, t11054, uint32_t(3)); }) : ({ const Value t11056[] = {red_12218, TX(612), Value(0.35)}; call(G.blend3_1040, undefined, t11056, uint32_t(3)); })); Value B13_12221 = get(q2_12206, NM(863), SITE(7232));
(void)({ const Value t11057[] = {q2_12206}; call(G.ready_1097, undefined, t11057, uint32_t(1)); });
Value look7_12222 = (truthy(({ const Value t11060 = get(K_12208, NM(789), SITE(7234)); truthy(t11060) ? t11060 : Value((less(eat_12217, Value(0.2), 1) && !truthy(get(o_12205, NM(116), SITE(7235))))); })) ? Value(0.0) : ({ const Value t11059 = get(o_12205, NM(116), SITE(7233)); !t11059.none() ? t11059 : ({ const Value t11058[] = {T5_12210, id_12209, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1065, undefined, t11058, uint32_t(8)); }); })); Value itch_12223 = (truthy(({ const Value t11062 = get(K_12208, NM(789), SITE(7236)); truthy(t11062) ? t11062 : eat_12217; })) ? Value(0.0) : ({ const Value t11061[] = {T5_12210, id_12209, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1065, undefined, t11061, uint32_t(8)); }));
double ph_12224 = (truthy(walks2_12207) ? ({ Value t11064 = ({ const Value t11063 = get(o_12205, NM(136), SITE(7237)); truthy(t11063) ? t11063 : Value(0.0); }); (num(t11064) / G.TAU17_1077); }) : 0.0); Value going2_12225 = ({ const double t11066 = walks2_12207; !truthy(t11066) ? Value(t11066) : Value(({ Value t11065 = get(o_12205, NM(136), SITE(7238)); !equal(t11065, ({ 0.0; undefined; })); })); }); double bob_12226 = (truthy(going2_12225) ? (0.009 * num(({ const Value t11067[] = {Value(((ph_12224 * G.TAU17_1077) * 2.0))}; call(G.sin4_1078, undefined, t11067, uint32_t(1)); }))) : 0.0); Value legs_12227 = Value(array()); Value arms_12228 = Value(array()); Value paws_12229 = Value(array());
Box* N8_12230 = box(undefined); Value turn5_12231 = undefined;
if (truthy(walks2_12207)) {
{
Value e_12241 = eat_12217;
(void)(N8_12230->v = listed({({ const Value t11068[] = {Value(0.258), Value(0.3), e_12241}; call(G.mix3_225, undefined, t11068, uint32_t(3)); }), add(({ const Value t11069[] = {Value(0.4), Value(0.235), e_12241}; call(G.mix3_225, undefined, t11069, uint32_t(3)); }), Value((bob_12226 * 0.6)))}));
(void)(turn5_12231 = Value(((-0.1) - (0.75 * num(e_12241)))));
for (Walk t11070(listed({Value(1.0), Value(0.0)})); t11070.next();) { Value f3_12242 = t11070.now();
{

Value h4_12244 = f738((truthy(f3_12242) ? 0.5 : 0.0), 0.125, 0.055, going2_12225, f3_12242, ph_12224); Value a2_12245 = f738((truthy(f3_12242) ? 0.75 : 0.25), 0.125, 0.05, going2_12225, f3_12242, ph_12224); Value H6_12246 = listed({Value(((-0.215) + (truthy(f3_12242) ? 0.025 : 0.0))), Value((0.355 + bob_12226))}); Value A4_12247 = listed({Value((0.195 + (truthy(f3_12242) ? 0.025 : 0.0))), Value(((0.37 + bob_12226) - (num(e_12241) * 0.05)))}); Value F6_12248 = listed({Value((num(({ Value t11071 = element(H6_12246, 0.0); add(t11071, element(h4_12244, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_12244, 1.0))}); Value W9_12249 = listed({add(({ Value t11072 = element(A4_12247, 0.0); add(t11072, element(a2_12245, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_12245, 1.0))}); Value kn_12250 = ({ const Value t11073[] = {element(H6_12246, 0.0), element(H6_12246, 1.0), element(F6_12248, 0.0), element(F6_12248, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1058, undefined, t11073, uint32_t(7)); }); Value el2_12251 = ({ const Value t11074[] = {element(A4_12247, 0.0), element(A4_12247, 1.0), element(W9_12249, 0.0), element(W9_12249, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1058, undefined, t11074, uint32_t(7)); }); double lift6_12252 = (num(element(h4_12244, 1.0)) * 1.6); double l2_12253 = (num(element(a2_12245, 1.0)) * 1.4);
(void)({ const Value t11079 = listed({listed({listed({H6_12246, listed({({ const Value t11075[] = {element(H6_12246, 0.0), element(kn_12250, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11075, uint32_t(3)); }), ({ const Value t11076[] = {element(H6_12246, 1.0), element(kn_12250, 1.0), Value(0.55)}; call(G.mix3_225, undefined, t11076, uint32_t(3)); })}), kn_12250, listed({({ const Value t11077[] = {element(kn_12250, 0.0), element(F6_12248, 0.0), Value(0.45)}; call(G.mix3_225, undefined, t11077, uint32_t(3)); }), ({ const Value t11078[] = {element(kn_12250, 1.0), element(F6_12248, 1.0), Value(0.45)}; call(G.mix3_225, undefined, t11078, uint32_t(3)); })}), F6_12248}), listed({Value((0.076 * num(B13_12221))), Value((0.062 * num(B13_12221))), Value((0.044 * num(B13_12221))), Value((0.032 * num(B13_12221))), Value((0.019 * num(B13_12221)))})})}); put(legs_12227, f3_12242, t11079); t11079; });
(void)({ const Value t11084 = listed({listed({listed({listed({Value((num(element(A4_12247, 0.0)) - 0.01)), add(element(A4_12247, 1.0), Value(0.02))}), listed({({ const Value t11080[] = {element(A4_12247, 0.0), element(el2_12251, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11080, uint32_t(3)); }), ({ const Value t11081[] = {element(A4_12247, 1.0), element(el2_12251, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11081, uint32_t(3)); })}), el2_12251, listed({({ const Value t11082[] = {element(el2_12251, 0.0), element(W9_12249, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11082, uint32_t(3)); }), ({ const Value t11083[] = {element(el2_12251, 1.0), element(W9_12249, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11083, uint32_t(3)); })}), W9_12249}), listed({Value((0.06 * num(B13_12221))), Value((0.046 * num(B13_12221))), Value((0.036 * num(B13_12221))), Value((0.029 * num(B13_12221))), Value((0.017 * num(B13_12221)))})})}); put(arms_12228, f3_12242, t11084); t11084; });
(void)({ const Value t11088 = listed({listed({listed({Value((num(element(F6_12248, 0.0)) - 0.024)), Value((num(element(F6_12248, 1.0)) - 0.024))}), listed({add(element(F6_12248, 0.0), Value(0.02)), Value(((num(element(F6_12248, 1.0)) - 0.024) - (lift6_12252 * 0.2)))}), listed({add(element(F6_12248, 0.0), Value(0.072)), ({ const Value t11085[] = {Value(0.011), Value(((num(element(F6_12248, 1.0)) - 0.031) - lift6_12252))}; call(G.max4_1080, undefined, t11085, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_12249, 0.0)) - 0.008)), Value((num(element(W9_12249, 1.0)) - 0.012))}), listed({add(element(W9_12249, 0.0), Value(0.024)), ({ const Value t11086[] = {Value(0.012), Value((num(element(W9_12249, 1.0)) - 0.02))}; call(G.max4_1080, undefined, t11086, uint32_t(2)); })}), listed({add(element(W9_12249, 0.0), Value(0.056)), ({ const Value t11087[] = {Value(0.01), Value(((num(element(W9_12249, 1.0)) - 0.025) - l2_12253))}; call(G.max4_1080, undefined, t11087, uint32_t(2)); })})})}); put(paws_12229, f3_12242, t11088); t11088; });
}
}
}
} else {
{
(void)(N8_12230->v = listed({Value(0.03), Value((0.438 + (truthy(near13_12213) ? (0.004 * num(({ const Value t11089[] = {add(Value((num(T5_12210) * 1.7)), id_12209)}; call(G.sin4_1078, undefined, t11089, uint32_t(1)); }))) : 0.0)))}));
(void)(turn5_12231 = Value(((-0.12) * num(eat_12217))));
double s2_12261 = (truthy(eat_12217) ? (num(eat_12217) * num(({ const Value t11090[] = {({ const Value t11091[] = {add(Value((num(T5_12210) * 1.25)), id_12209)}; call(G.sin4_1078, undefined, t11091, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_227, undefined, t11090, uint32_t(3)); }))) : 0.0);
for (Walk t11092(listed({Value(1.0), Value(0.0)})); t11092.next();) { Value f3_12262 = t11092.now();
{
double d_12263 = (truthy(f3_12262) ? 0.045 : 0.0); Value H6_12264 = listed({Value(((-0.09) + d_12263)), Value(0.105)}); Value kn_12265 = listed({Value((0.13 + d_12263)), Value((0.262 + (truthy(f3_12262) ? 0.012 : 0.0)))}); Value F6_12266 = listed({Value((0.088 + d_12263)), Value(0.045)}); Value A4_12267 = listed({Value((0.022 + (d_12263 * 0.6))), Value(0.375)});
Value W9_12268 = listed({Value((0.165 + d_12263)), Value((0.292 + (truthy(f3_12262) ? 0.012 : 0.0)))}); Value tip2_12269 = listed({Value((0.206 + d_12263)), Value(0.246)});
if (!truthy(f3_12262)) {
{
Value to_12271 = (truthy(eat_12217) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_12272 = (truthy(eat_12217) ? Value(s2_12261) : itch_12223);
(void)(W9_12268 = listed({({ const Value t11093[] = {element(W9_12268, 0.0), element(to_12271, 0.0), k_12272}; call(G.mix3_225, undefined, t11093, uint32_t(3)); }), ({ Value t11096 = ({ const Value t11094[] = {element(W9_12268, 1.0), element(to_12271, 1.0), k_12272}; call(G.mix3_225, undefined, t11094, uint32_t(3)); }); add(t11096, Value((truthy(itch_12223) ? ((0.014 * num(({ const Value t11095[] = {Value((num(T5_12210) * 34.0))}; call(G.sin4_1078, undefined, t11095, uint32_t(1)); }))) * num(itch_12223)) : 0.0))); })}));
(void)(tip2_12269 = listed({({ const Value t11097[] = {element(tip2_12269, 0.0), ({ Value t11098 = element(to_12271, 0.0); add(t11098, Value((truthy(eat_12217) ? 0.042 : 0.012))); }), k_12272}; call(G.mix3_225, undefined, t11097, uint32_t(3)); }), ({ Value t11102 = ({ const Value t11099[] = {element(tip2_12269, 1.0), ({ Value t11100 = element(to_12271, 1.0); add(t11100, Value((truthy(eat_12217) ? 0.016 : 0.04))); }), k_12272}; call(G.mix3_225, undefined, t11099, uint32_t(3)); }); add(t11102, Value((truthy(itch_12223) ? ((0.018 * num(({ const Value t11101[] = {Value((num(T5_12210) * 34.0))}; call(G.sin4_1078, undefined, t11101, uint32_t(1)); }))) * num(itch_12223)) : 0.0))); })}));
}
}
Value el2_12270 = ({ const Value t11103[] = {element(A4_12267, 0.0), element(A4_12267, 1.0), element(W9_12268, 0.0), element(W9_12268, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1058, undefined, t11103, uint32_t(7)); });
(void)({ const Value t11108 = listed({listed({listed({H6_12264, listed({({ const Value t11104[] = {element(H6_12264, 0.0), element(kn_12265, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11104, uint32_t(3)); }), ({ const Value t11105[] = {element(H6_12264, 1.0), element(kn_12265, 1.0), Value(0.62)}; call(G.mix3_225, undefined, t11105, uint32_t(3)); })}), kn_12265}), listed({Value((0.085 * num(B13_12221))), Value((0.07 * num(B13_12221))), Value((0.044 * num(B13_12221)))})}), listed({listed({listed({Value((num(element(kn_12265, 0.0)) - 0.02)), add(element(kn_12265, 1.0), Value(0.008))}), listed({add(element(kn_12265, 0.0), Value(0.004)), Value((num(element(kn_12265, 1.0)) - 0.03))}), listed({add(({ const Value t11106[] = {element(kn_12265, 0.0), element(F6_12266, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11106, uint32_t(3)); }), Value(0.006)), ({ const Value t11107[] = {element(kn_12265, 1.0), element(F6_12266, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11107, uint32_t(3)); })}), F6_12266}), listed({Value((0.03 * num(B13_12221))), Value((0.042 * num(B13_12221))), Value((0.034 * num(B13_12221))), Value((0.02 * num(B13_12221)))})})}); put(legs_12227, f3_12262, t11108); t11108; });
(void)({ const Value t11113 = listed({listed({listed({A4_12267, listed({({ const Value t11109[] = {element(A4_12267, 0.0), element(el2_12270, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11109, uint32_t(3)); }), ({ const Value t11110[] = {element(A4_12267, 1.0), element(el2_12270, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11110, uint32_t(3)); })}), el2_12270, listed({({ const Value t11111[] = {element(el2_12270, 0.0), element(W9_12268, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11111, uint32_t(3)); }), ({ const Value t11112[] = {element(el2_12270, 1.0), element(W9_12268, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11112, uint32_t(3)); })}), W9_12268}), listed({Value((0.054 * num(B13_12221))), Value((0.046 * num(B13_12221))), Value((0.038 * num(B13_12221))), Value((0.031 * num(B13_12221))), Value((0.017 * num(B13_12221)))})})}); put(arms_12228, f3_12262, t11113); t11113; });
(void)({ const Value t11116 = listed({listed({listed({Value((num(element(F6_12266, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_12266, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_12266, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_12268, listed({({ const Value t11114[] = {element(W9_12268, 0.0), element(tip2_12269, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11114, uint32_t(3)); }), add(({ const Value t11115[] = {element(W9_12268, 1.0), element(tip2_12269, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11115, uint32_t(3)); }), Value(0.006))}), tip2_12269})}); put(paws_12229, f3_12262, t11116); t11116; });
}
}
}
}

if (truthy(({ const Value t11117 = fine_12214; truthy(t11117) ? t11117 : get(q2_12206, NM(563), SITE(7239)); }))) {
{
(void)({ const Value t11118 = c2_12201->v; invoke(t11118, NM(174), SITE(7240), nullptr, uint32_t(0)); });
double s2_12277 = (0.05 * num(({ const Value t11119[] = {add(Value((num(({ const Value t11120 = get(o_12205, NM(783), SITE(7241)); truthy(t11120) ? t11120 : T5_12210; })) * 1.1)), id_12209)}; call(G.sin4_1078, undefined, t11119, uint32_t(1)); })));
if (!truthy(get(q2_12206, NM(563), SITE(7242)))) {
{
if (truthy(walks2_12207)) {
(void)({ Value t11121 = c2_12201->v; Value t11122 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_12277 * 0.3)))})}); f676(t11121, t11122, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t11123 = c2_12201->v; Value t11124 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f676(t11123, t11124, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_12207)) {
(void)({ Value t11125 = c2_12201->v; Value t11126 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_12277)), Value(0.69)}), listed({Value(((-0.44) + (s2_12277 * 1.6))), Value(0.765)})}); f676(t11125, t11126, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t11127 = c2_12201->v; Value t11128 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_12277 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_12277))})}); f676(t11127, t11128, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t11129 = K_12208; invoke(t11129, NM(47), SITE(7243), nullptr, uint32_t(0)); });
(void)({ const Value t11130 = K_12208; ({ const Value t11131[] = {(truthy(get(q2_12206, NM(809), SITE(7244))) ? base10_12211 : ({ const Value t11132[] = {base10_12211, TX(497), Value(0.12)}; call(G.blend3_1040, undefined, t11132, uint32_t(3)); }))}; invoke(t11130, NM(176), SITE(7245), t11131, uint32_t(1)); }); });
}
}
(void)({ const Value t11133 = c2_12201->v; invoke(t11133, NM(174), SITE(7246), nullptr, uint32_t(0)); });
(void)f739(element(legs_12227, 1.0), c2_12201);
(void)f739(element(arms_12228, 1.0), c2_12201);
(void)({ const Value t11134 = K_12208; invoke(t11134, NM(47), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11135 = K_12208; ({ const Value t11136[] = {far7_12212}; invoke(t11135, NM(176), SITE(7248), t11136, uint32_t(1)); }); });
if (truthy(fine_12214)) {
(void)f740(1.0, c2_12201, paws_12229, K_12208, hand7_12220);
}

Value body3_12235 = (truthy(walks2_12207) ? get(q2_12206, NM(799), SITE(7249)) : get(q2_12206, NM(631), SITE(7250)));
if (truthy(fine_12214)) {
{
(void)({ Value t11138 = c2_12201->v; ({ const double t11137 = (num(al_12216) * num(get(K_12208, NM(202), SITE(7251)))); set(t11138, NM(45), Value(t11137), SITE(7252)); t11137; }); });
(void)({ Value t11140 = c2_12201->v; ({ const Value t11139 = get(K_12208, NM(48), SITE(7253)); set(t11140, NM(173), t11139, SITE(7254)); t11139; }); });
(void)({ Value t11142 = c2_12201->v; ({ const double t11141 = (num(get(K_12208, NM(857), SITE(7255))) * 2.0); set(t11142, NM(177), Value(t11141), SITE(7256)); t11141; }); });
if (truthy(bob_12226)) {
(void)({ const Value t11143 = c2_12201->v; ({ const Value t11144[] = {Value(0.0), Value(bob_12226)}; invoke(t11143, NM(195), SITE(7257), t11144, uint32_t(2)); }); });
}
(void)({ const Value t11145 = c2_12201->v; ({ const Value t11146[] = {body3_12235}; invoke(t11145, NM(178), SITE(7258), t11146, uint32_t(1)); }); });
if (truthy(bob_12226)) {
(void)({ const Value t11147 = c2_12201->v; ({ const Value t11148[] = {Value(0.0), Value((-bob_12226))}; invoke(t11147, NM(195), SITE(7259), t11148, uint32_t(2)); }); });
}
(void)({ const Value t11149 = al_12216; set(c2_12201->v, NM(45), t11149, SITE(7260)); t11149; });
(void)({ const Value t11150 = c2_12201->v; invoke(t11150, NM(174), SITE(7261), nullptr, uint32_t(0)); });
(void)f739(element(legs_12227, 0.0), c2_12201);
if (truthy(walks2_12207)) {
(void)f739(element(arms_12228, 0.0), c2_12201);
}
(void)({ const Value t11151 = K_12208; invoke(t11151, NM(47), SITE(7262), nullptr, uint32_t(0)); });
(void)f741(c2_12201, walks2_12207, bob_12226, eat_12217, N8_12230, B13_12221);
(void)({ const Value t11152 = K_12208; invoke(t11152, NM(47), SITE(7263), nullptr, uint32_t(0)); });
}
}
Box* A3_12236 = box(al_12216);

if (truthy(bob_12226)) {
(void)({ const Value t11153 = c2_12201->v; ({ const Value t11154[] = {Value(0.0), Value(bob_12226)}; invoke(t11153, NM(195), SITE(7264), t11154, uint32_t(2)); }); });
}
(void)({ Value t11155 = add(TX(613), Value(walks2_12207)); Value t11156 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f742(t11155, t11156, Value(function(w744, "", 0, {base10_12211, Value(reinterpret_cast<uint64_t>(c2_12201), 0), body3_12235, fine_12214, Value(walks2_12207)}, 2)), c2_12201, q2_12206, base10_12211, fine_12214, near13_12213, close3_12215, al_12216, A3_12236, K_12208); });
if (truthy(bob_12226)) {
(void)({ const Value t11157 = c2_12201->v; ({ const Value t11158[] = {Value(0.0), Value((-bob_12226))}; invoke(t11157, NM(195), SITE(7265), t11158, uint32_t(2)); }); });
}
if (truthy(({ const Value t11160 = ({ const Value t11159 = get(q2_12206, NM(809), SITE(7266)); !truthy(t11159) ? t11159 : fine_12214; }); !truthy(t11160) ? t11160 : Value(walks2_12207); }))) {
{
(void)({ const Value t11161 = c2_12201->v; invoke(t11161, NM(174), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11162 = c2_12201->v; ({ const Value t11163[] = {Value((-0.318)), Value((0.372 + bob_12226)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU17_1077)}; invoke(t11162, NM(175), SITE(7268), t11163, uint32_t(7)); }); });
(void)({ const Value t11164 = K_12208; ({ const Value t11165[] = {({ const Value t11166[] = {red_12218, base10_12211, Value(0.25)}; call(G.blend3_1040, undefined, t11166, uint32_t(3)); })}; invoke(t11164, NM(176), SITE(7269), t11165, uint32_t(1)); }); });
}
}
(void)({ const Value t11167 = c2_12201->v; invoke(t11167, NM(174), SITE(7270), nullptr, uint32_t(0)); });
(void)f739(element(legs_12227, 0.0), c2_12201);
if (truthy(walks2_12207)) {
(void)f739(element(arms_12228, 0.0), c2_12201);
}
(void)({ const Value t11168 = K_12208; ({ const Value t11169[] = {base10_12211}; invoke(t11168, NM(176), SITE(7271), t11169, uint32_t(1)); }); });
if (truthy(fine_12214)) {
(void)({ const Value t11170 = K_12208; ({ const Value t11171[] = {Value((truthy(walks2_12207) ? 0.42 : 0.34)), Value(0.3)}; invoke(t11170, NM(862), SITE(7272), t11171, uint32_t(2)); }); });
}
if (truthy(close3_12215)) {
{
(void)({ const Value t11172 = c2_12201->v; invoke(t11172, NM(174), SITE(7273), nullptr, uint32_t(0)); });
if (truthy(walks2_12207)) {
{
(void)({ const Value t11173 = c2_12201->v; ({ const Value t11174[] = {Value((-0.13)), Value((0.3 + bob_12226))}; invoke(t11173, NM(181), SITE(7274), t11174, uint32_t(2)); }); });
(void)({ const Value t11175 = c2_12201->v; ({ const Value t11176[] = {Value((-0.115)), Value((0.38 + bob_12226)), Value((-0.17)), Value((0.42 + bob_12226))}; invoke(t11175, NM(227), SITE(7275), t11176, uint32_t(4)); }); });
(void)({ const Value t11177 = c2_12201->v; ({ const Value t11178[] = {Value(0.125), Value((0.3 + bob_12226))}; invoke(t11177, NM(181), SITE(7276), t11178, uint32_t(2)); }); });
(void)({ const Value t11179 = c2_12201->v; ({ const Value t11180[] = {Value(0.115), Value((0.38 + bob_12226)), Value(0.16), Value((0.43 + bob_12226))}; invoke(t11179, NM(227), SITE(7277), t11180, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t11181 = c2_12201->v; ({ const Value t11182[] = {Value((-0.165)), Value(0.17)}; invoke(t11181, NM(181), SITE(7278), t11182, uint32_t(2)); }); });
(void)({ const Value t11183 = c2_12201->v; ({ const Value t11184[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t11183, NM(227), SITE(7279), t11184, uint32_t(4)); }); });
(void)({ const Value t11185 = c2_12201->v; ({ const Value t11186[] = {Value(0.02), Value(0.1)}; invoke(t11185, NM(181), SITE(7280), t11186, uint32_t(2)); }); });
(void)({ const Value t11187 = c2_12201->v; ({ const Value t11188[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t11187, NM(227), SITE(7281), t11188, uint32_t(4)); }); });
}
}
(void)({ const Value t11189 = K_12208; ({ const Value t11190[] = {TX(614), Value(0.006)}; invoke(t11189, NM(322), SITE(7282), t11190, uint32_t(2)); }); });
}
}
(void)f741(c2_12201, walks2_12207, bob_12226, eat_12217, N8_12230, B13_12221);
(void)({ const Value t11191 = K_12208; ({ const Value t11192[] = {base10_12211}; invoke(t11191, NM(176), SITE(7283), t11192, uint32_t(1)); }); });
if (truthy(fine_12214)) {
(void)f740(0.0, c2_12201, paws_12229, K_12208, hand7_12220);
}
bool front6_12238 = less(look7_12222, Value(0.5), 1); double sq_12239 = (less(look7_12222, Value(0.0), 1) ? (front6_12238 ? (0.55 + ((0.45 * (num(look7_12222) - 0.5)) * 2.0)) : (1.0 - (num(look7_12222) * 0.8))) : 1.0); double hs_12240 = ({ double t11193 = (truthy(get(K_12208, NM(860), SITE(7284))) ? 1.24 : 1.0); (t11193 * (truthy(get(q2_12206, NM(809), SITE(7285))) ? 1.06 : 1.04)); });
(void)({ const Value t11194 = c2_12201->v; invoke(t11194, NM(31), SITE(7286), nullptr, uint32_t(0)); });
(void)({ const Value t11195 = c2_12201->v; ({ const Value t11196[] = {element(N8_12230->v, 0.0), element(N8_12230->v, 1.0)}; invoke(t11195, NM(195), SITE(7287), t11196, uint32_t(2)); }); });
if (front6_12238) {
(void)({ const Value t11197 = c2_12201->v; ({ const Value t11198[] = {Value(0.022), Value(0.0)}; invoke(t11197, NM(195), SITE(7288), t11198, uint32_t(2)); }); });
} else {
(void)({ const Value t11199 = c2_12201->v; ({ const Value t11200[] = {turn5_12231}; invoke(t11199, NM(583), SITE(7289), t11200, uint32_t(1)); }); });
}
(void)({ const Value t11201 = c2_12201->v; ({ const Value t11202[] = {Value((hs_12240 * sq_12239)), Value(hs_12240)}; invoke(t11201, NM(170), SITE(7290), t11202, uint32_t(2)); }); });
if (front6_12238) {
(void)f746(c2_12201->v, K_12208, q2_12206, skin3_12219, base10_12211);
} else {
{
(void)({ Value t11204 = ({ Value t11203 = add(TX(563), skin3_12219); add(t11203, get(K_12208, NM(48), SITE(7291))); }); Value t11205 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f742(t11204, t11205, Value(function(w745, "", 0, {q2_12206, Value(reinterpret_cast<uint64_t>(A3_12236), 0), K_12208, Value(reinterpret_cast<uint64_t>(c2_12201), 0), fine_12214, base10_12211, m0_12204, skin3_12219, near13_12213}, 2)), c2_12201, q2_12206, base10_12211, fine_12214, near13_12213, close3_12215, al_12216, A3_12236, K_12208); });
(void)({ const Value t11206 = K_12208; ({ const Value t11207[] = {Value(0.074), Value(0.1), Value(0.0098), TX(615)}; invoke(t11206, NM(832), SITE(7292), t11207, uint32_t(4)); }); });
if (truthy(near13_12213)) {
{
(void)({ const Value t11208 = c2_12201->v; invoke(t11208, NM(174), SITE(7293), nullptr, uint32_t(0)); });
(void)({ const Value t11209 = c2_12201->v; ({ const Value t11210[] = {Value(0.121), Value(0.056)}; invoke(t11209, NM(181), SITE(7294), t11210, uint32_t(2)); }); });
(void)({ const Value t11211 = c2_12201->v; ({ const Value t11212[] = {Value(0.114), Value(0.05)}; invoke(t11211, NM(180), SITE(7295), t11212, uint32_t(2)); }); });
(void)({ const Value t11213 = K_12208; ({ const Value t11214[] = {TX(616), Value(0.006)}; invoke(t11213, NM(322), SITE(7296), t11214, uint32_t(2)); }); });
double op_12287 = (truthy(eat_12217) ? (0.006 * num(add(Value(1.0), ({ const Value t11215[] = {Value((num(T5_12210) * 9.0))}; call(G.sin4_1078, undefined, t11215, uint32_t(1)); })))) : 0.0);
(void)({ const Value t11216 = c2_12201->v; invoke(t11216, NM(174), SITE(7297), nullptr, uint32_t(0)); });
(void)({ const Value t11217 = c2_12201->v; ({ const Value t11218[] = {Value((truthy(get(q2_12206, NM(809), SITE(7298))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t11217, NM(181), SITE(7299), t11218, uint32_t(2)); }); });
(void)({ const Value t11219 = c2_12201->v; ({ const Value t11220[] = {Value(0.108), Value((0.013 - op_12287)), Value(0.088), Value(0.023)}; invoke(t11219, NM(227), SITE(7300), t11220, uint32_t(4)); }); });
(void)({ const Value t11221 = K_12208; ({ const Value t11222[] = {TX(617), Value(0.0055)}; invoke(t11221, NM(322), SITE(7301), t11222, uint32_t(2)); }); });
(void)({ const Value t11223 = c2_12201->v; invoke(t11223, NM(174), SITE(7302), nullptr, uint32_t(0)); });
(void)({ const Value t11224 = c2_12201->v; ({ const Value t11225[] = {Value(0.087), Value(0.088)}; invoke(t11224, NM(181), SITE(7303), t11225, uint32_t(2)); }); });
(void)({ const Value t11226 = c2_12201->v; ({ const Value t11227[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t11226, NM(227), SITE(7304), t11227, uint32_t(4)); }); });
(void)({ const Value t11228 = K_12208; ({ const Value t11229[] = {TX(618), Value(0.005)}; invoke(t11228, NM(322), SITE(7305), t11229, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11230 = c2_12201->v; invoke(t11230, NM(38), SITE(7306), nullptr, uint32_t(0)); });
if (!truthy(walks2_12207)) {
{
(void)({ const Value t11231 = c2_12201->v; invoke(t11231, NM(174), SITE(7307), nullptr, uint32_t(0)); });
(void)f739(element(arms_12228, 0.0), c2_12201);
(void)({ const Value t11232 = K_12208; invoke(t11232, NM(47), SITE(7308), nullptr, uint32_t(0)); });
(void)({ const Value t11233 = K_12208; ({ const Value t11234[] = {base10_12211}; invoke(t11233, NM(176), SITE(7309), t11234, uint32_t(1)); }); });
(void)({ const Value t11235 = K_12208; ({ const Value t11236[] = {Value(0.4), Value(0.22)}; invoke(t11235, NM(862), SITE(7310), t11236, uint32_t(2)); }); });
if (truthy(fine_12214)) {
{
(void)({ const Value t11237 = c2_12201->v; invoke(t11237, NM(174), SITE(7311), nullptr, uint32_t(0)); });
(void)({ Value t11238 = c2_12201->v; Value t11239 = element(element(paws_12229, 0.0), 1.0); f676(t11238, t11239, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t11240 = K_12208; ({ const Value t11241[] = {hand7_12220}; invoke(t11240, NM(176), SITE(7312), t11241, uint32_t(1)); }); });
if (truthy(({ const bool t11242 = less(eat_12217, Value(0.3), 1); !t11242 ? Value(t11242) : near13_12213; }))) {
{
Value t_12288 = element(element(element(paws_12229, 0.0), 1.0), 2.0);
(void)({ const Value t11243 = c2_12201->v; invoke(t11243, NM(174), SITE(7313), nullptr, uint32_t(0)); });
(void)({ const Value t11244 = c2_12201->v; ({ const Value t11245[] = {add(element(t_12288, 0.0), Value(0.004)), add(element(t_12288, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU17_1077)}; invoke(t11244, NM(190), SITE(7314), t11245, uint32_t(5)); }); });
(void)({ const Value t11246 = K_12208; ({ const Value t11247[] = {({ const Value t11248 = K_12208; ({ const Value t11249[] = {TX(619)}; invoke(t11248, NM(282), SITE(7315), t11249, uint32_t(1)); }); })}; invoke(t11246, NM(176), SITE(7316), t11247, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_12215)) {
for (Walk t11250(({ const Value t11251 = element(paws_12229, 0.0); ({ const Value t11252[] = {Value(0.0), Value((truthy(walks2_12207) ? 2.0 : 1.0))}; invoke(t11251, NM(226), SITE(7317), t11252, uint32_t(2)); }); })); t11250.next();) { Value p_12289 = t11250.now();
{
(void)({ const Value t11253 = c2_12201->v; invoke(t11253, NM(174), SITE(7318), nullptr, uint32_t(0)); });
for (Walk t11254(listed({Value(0.0), Value(0.014)})); t11254.next();) { Value e_12290 = t11254.now();
{
(void)({ const Value t11255 = c2_12201->v; ({ const Value t11256[] = {Value(((num(element(element(p_12289, 2.0), 0.0)) - num(e_12290)) - 0.022)), add(element(element(p_12289, 2.0), 1.0), Value(0.009))}; invoke(t11255, NM(181), SITE(7319), t11256, uint32_t(2)); }); });
(void)({ const Value t11257 = c2_12201->v; ({ const Value t11258[] = {Value(((num(element(element(p_12289, 2.0), 0.0)) - num(e_12290)) - 0.006)), Value((num(element(element(p_12289, 2.0), 1.0)) - 0.004))}; invoke(t11257, NM(180), SITE(7320), t11258, uint32_t(2)); }); });
}
}
(void)({ const Value t11259 = K_12208; ({ const Value t11260[] = {TX(620), Value(0.004)}; invoke(t11259, NM(322), SITE(7321), t11260, uint32_t(2)); }); });
}
}
}
(void)({ const Value t11261 = c2_12201->v; invoke(t11261, NM(38), SITE(7322), nullptr, uint32_t(0)); });
return undefined;
}
// P15 32613
Value f881(Value X2_13249, double h4_13250, Value zz_13251, Value K_13229, Value i_13230) { 
return listed({({ const Value t13844 = K_13229; ({ const Value t13845[] = {add(get(i_13230, NM(77), SITE(9007)), X2_13249), zz_13251}; invoke(t13844, NM(311), SITE(9008), t13845, uint32_t(2)); }); }), ({ const Value t13846 = K_13229; ({ const Value t13847[] = {add(({ const Value t13848 = get(K_13229, NM(144), SITE(9009)); ({ const Value t13849[] = {add(get(i_13230, NM(77), SITE(9010)), X2_13249)}; invoke(t13848, NM(40), SITE(9011), t13849, uint32_t(1)); }); }), Value(h4_13250)), zz_13251}; invoke(t13846, NM(312), SITE(9012), t13847, uint32_t(2)); }); })});
}
// function 32781
Value w911(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13323 = c.fn->held_()[0];  Value B13_13373 = c[0]; 
(void)({ const Value t14109 = B13_13373; ({ const Value t14110[] = {Value((G.SCOPE_1264 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t14111[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_13323, undefined, t14111, uint32_t(1)); })}; invoke(t14109, NM(229), SITE(9180), t14110, uint32_t(5)); }); });
(void)({ const Value t14112 = B13_13373; ({ const Value t14113[] = {listed({listed({Value((G.SCOPE_1264 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1264 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1264 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1264 + 0.3)), Value(1.12)})}), ({ const Value t14114[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_13323, undefined, t14114, uint32_t(1)); })}; invoke(t14112, NM(293), SITE(9181), t14113, uint32_t(2)); }); });
return undefined;
}
// function 33334
static Sleeper g952(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13574 = c[0]; 
Value l_13575 = ({ const Value t14885[] = {S37_13574, listed({TX(943), TX(714), TX(39)}), ({ const Value t14886 = S37_13574; ({ const Value t14887[] = {Value(2.0), Value(3.0)}; invoke(t14886, NM(946), SITE(9569), t14887, uint32_t(2)); }); })}; call(G.group_1287, undefined, t14885, uint32_t(3)); });
(void)({ const Value t14888 = l_13575; ({ const Value t14889[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14888, NM(21), SITE(9570), t14889, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14890 = S37_13574; ({ Arr* t14891 = array(1); spread(t14891, ({ const Value t14892 = l_13575; ({ const Value t14893[] = {Value(function(w954, "", 2, {S37_13574}, 2))}; invoke(t14892, NM(16), SITE(9571), t14893, uint32_t(1)); }); })); const Value t14891r = invoke(t14890, NM(285), SITE(9572), t14891->a, uint32_t(t14891->n)); keep(t14891); t14891r; }); })});
if (truthy(({ const Value t14894 = S37_13574; ({ const Value t14895[] = {Value(0.5)}; invoke(t14894, NM(236), SITE(9573), t14895, uint32_t(1)); }); }))) {
(void)({ const Value t14896 = S37_13574; ({ const Value t14897[] = {TX(989), Value((-22.0)), element(l_13575, 0.0)}; invoke(t14896, NM(930), SITE(9574), t14897, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14898 = S37_13574; ({ Arr* t14899 = array(1); spread(t14899, ({ const Value t14900 = l_13575; ({ const Value t14901[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14900, NM(16), SITE(9575), t14901, uint32_t(1)); }); })); const Value t14899r = invoke(t14898, NM(285), SITE(9576), t14899->a, uint32_t(t14899->n)); keep(t14899); t14899r; }); })});
(void)(co_await Each{({ const Value t14902 = S37_13574; ({ Arr* t14903 = array(1); spread(t14903, ({ const Value t14904 = l_13575; ({ const Value t14905[] = {Value(function(w956, "", 1, {}, 2))}; invoke(t14904, NM(16), SITE(9577), t14905, uint32_t(1)); }); })); const Value t14903r = invoke(t14902, NM(285), SITE(9578), t14903->a, uint32_t(t14903->n)); keep(t14903); t14903r; }); })});
co_return undefined;
}
Value w952(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g952(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33769
Value w1032(const Call& c) { (void)c;     Value a2_13737 = c[0]; 
(void)({ const double t15853 = 1.0; set(a2_13737, NM(139), Value(t15853), SITE(10224)); t15853; });
(void)({ const Value t15854 = ({ 0.0; undefined; }); set(a2_13737, NM(57), t15854, SITE(10225)); t15854; });
(void)({ const Value t15855 = TX(921); set(a2_13737, NM(476), t15855, SITE(10226)); t15855; });
return undefined;
}
// function 33867
Value w1044(const Call& c) { (void)c;     Value S37_13763 = c[0]; 
return ({ Obj* t16020 = object(5); copyInto(t16020, ({ const Value t16021 = S37_13763; ({ const Value t16022[] = {TX(715)}; invoke(t16021, NM(936), SITE(10353), t16022, uint32_t(1)); }); })); t16020->put(NM(98), Value(2.0)); t16020->put(NM(99), TX(1078)); t16020->put(NM(697), Value(1.0)); t16020->put(NM(683), TX(1079)); Value{t16020}; });
}
// function 33904
Value w1057(const Call& c) { (void)c;   const Value S37_13779 = c.fn->held_()[0];  Value h4_13786 = c[0]; Value i_13787 = c[1]; 
return ({ const Value t16152 = h4_13786; ({ const Value t16153[] = {({ Value t16154 = add(get(S37_13779, NM(7), SITE(10445)), Value(2.0)); add(t16154, Value((num(i_13787) * 1.3))); }), Value((num(get(S37_13779, NM(133), SITE(10446))) - 0.05)), made(SHAPE(207), {Value(2.4)})}; invoke(t16152, NM(945), SITE(10447), t16153, uint32_t(3)); }); });
}
// function 33940
Value w1066(const Call& c) { (void)c;   const Value S37_13799 = c.fn->held_()[0];  Value a2_13802 = c[0]; Value i_13803 = c[1]; 
return ({ const Value t16215 = a2_13802; ({ const Value t16216[] = {Value(({ double t16217 = (num(get(S37_13799, NM(7), SITE(10480))) - 1.4); (t16217 + (num(i_13803) * 1.4)); })), get(S37_13799, NM(133), SITE(10481))}; invoke(t16215, NM(945), SITE(10482), t16216, uint32_t(2)); }); });
}
// function 34184
Value w1109(const Call& c) { (void)c;   const Value l_13886 = c.fn->held_()[0];   
return ({ const Value t16749 = l_13886; ({ const Value t16750[] = {Value(function(w1110, "", 1, {}, 2))}; invoke(t16749, NM(319), SITE(10859), t16750, uint32_t(1)); }); });
}
// function 35327
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_14200 = c.fn->held_()[0]; const Value S37_14199 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19251 = e_14200; ({ const Value t19252[] = {add(element(get(S37_14199, NM(337), SITE(12547)), 1.0), Value(6.0)), get(S37_14199, NM(133), SITE(12548)), made(SHAPE(207), {Value(1.2)})}; invoke(t19251, NM(945), SITE(12549), t19252, uint32_t(3)); }); })});
(void)({ const bool t19253 = true; set(e_14200, NM(955), Value(t19253), SITE(12550)); t19253; });
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 36381
Value f1371(Value S37_14547) { Globals& G = *now_; 
return made(SHAPE(224), {get(G.WC_1260, NM(886), SITE(13907)), Value(24.2)});
}
// function 36964
Value w1427(const Call& c) { (void)c;     Value q2_14728 = c[0]; 
return get(q2_14728, NM(885), SITE(14696));
}
// function 38242
static Sleeper g1447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14820 = c[0]; 
Value l_14821 = ({ const Value t23118[] = {S37_14820, listed({TX(1000), TX(765)}), Value(3.0)}; call(G.group4_1318, undefined, t23118, uint32_t(3)); }); Value m3_14822 = ({ const Value t23119 = S37_14820; ({ const Value t23120[] = {TX(943), TX(12)}; invoke(t23119, NM(947), SITE(15050), t23120, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23121 = S37_14820; ({ Arr* t23122 = array(2); t23122->push(({ const Value t23123 = m3_14822; ({ const Value t23124[] = {Value((num(get(S37_14820, NM(7), SITE(15051))) - 3.2)), get(S37_14820, NM(133), SITE(15052)), G.slow3_1317}; invoke(t23123, NM(945), SITE(15053), t23124, uint32_t(3)); }); })); spread(t23122, ({ const Value t23125 = l_14821; ({ const Value t23126[] = {Value(function(w1448, "", 2, {S37_14820}, 2))}; invoke(t23125, NM(16), SITE(15054), t23126, uint32_t(1)); }); })); const Value t23122r = invoke(t23121, NM(285), SITE(15055), t23122->a, uint32_t(t23122->n)); keep(t23122); t23122r; }); })});
(void)({ const double t23127 = 1.0; set(m3_14822, NM(139), Value(t23127), SITE(15056)); t23127; });
Value far7_14823 = ({ const Value t23128 = l_14821; ({ const Value t23129[] = {Value(function(w1449, "", 2, {S37_14820}, 2))}; invoke(t23128, NM(16), SITE(15057), t23129, uint32_t(1)); }); });
for (Walk t23130(far7_14823); t23130.next();) { const Value t23131 = listOf(t23130.now()); Value a2_14829 = element(t23131, 0.0); Value x_14830 = element(t23131, 1.0);
{
(void)(co_await Each{({ const Value t23132[] = {S37_14820, a2_14829, x_14830, Value(0.5)}; call(G.bound_6421, undefined, t23132, uint32_t(4)); })});
(void)({ const double t23133 = (-1.0); set(a2_14829, NM(139), Value(t23133), SITE(15058)); t23133; });
(void)(co_await Each{({ const Value t23134 = a2_14829; ({ const Value t23135[] = {TX(836), Value(1.4)}; invoke(t23134, NM(949), SITE(15059), t23135, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t23136 = m3_14822; ({ const Value t23137[] = {TX(1030), Value(2.0)}; invoke(t23136, NM(949), SITE(15060), t23137, uint32_t(2)); }); })});
const Value t23140 = listOf(element(({ const Value t23138 = far7_14823; ({ const Value t23139[] = {Value(function(w1450, "", 2, {}, 2))}; invoke(t23138, NM(67), SITE(15061), t23139, uint32_t(1)); }); }), 0.0)); Value w_14824 = element(t23140, 0.0);
(void)(co_await Each{({ const Value t23141 = S37_14820; ({ const Value t23142[] = {({ const Value t23143 = w_14824; ({ const Value t23144[] = {TX(835), Value(2.4)}; invoke(t23143, NM(949), SITE(15062), t23144, uint32_t(2)); }); }), ({ const Value t23145 = m3_14822; ({ const Value t23146[] = {TX(861), Value(2.0)}; invoke(t23145, NM(949), SITE(15063), t23146, uint32_t(2)); }); })}; invoke(t23141, NM(285), SITE(15064), t23142, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23147 = S37_14820; ({ Arr* t23148 = array(2); t23148->push(({ const Value t23149 = m3_14822; ({ const Value t23150[] = {Value(1.0), G.slow3_1317}; invoke(t23149, NM(951), SITE(15065), t23150, uint32_t(2)); }); })); spread(t23148, ({ const Value t23151 = l_14821; ({ const Value t23152[] = {Value(function(w1451, "", 1, {}, 2))}; invoke(t23151, NM(16), SITE(15066), t23152, uint32_t(1)); }); })); const Value t23148r = invoke(t23147, NM(285), SITE(15067), t23148->a, uint32_t(t23148->n)); keep(t23148); t23148r; }); })});
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38454
Value w1480(const Call& c) { (void)c;     Value a2_14899 = c[0]; 
return ({ const Value t23647 = a2_14899; ({ const Value t23648[] = {TX(64), Value(4.0)}; invoke(t23647, NM(949), SITE(15412), t23648, uint32_t(2)); }); });
}
// ink 43553
Value f1605(Value v_15816) { 
return glue({TX(1425), v_15816, TX(21)});
}
// wall5 43587
Value f1606(double dx_15819, double dy_15820, Value f3_15821, double v_15822, Value c2_15794, Value A3_15796, Value q2_15795) { if (missing(v_15822)) v_15822 = 1.0; 
(void)({ const Value t25830 = c2_15794; invoke(t25830, NM(31), SITE(17045), nullptr, uint32_t(0)); });
(void)({ const double t25831 = (num(A3_15796) * v_15822); set(c2_15794, NM(45), Value(t25831), SITE(17046)); t25831; });
(void)({ const Value t25832 = c2_15794; ({ const Value t25833[] = {Value(dx_15819), Value(dy_15820)}; invoke(t25832, NM(195), SITE(17047), t25833, uint32_t(2)); }); });
(void)({ const Value t25834 = f3_15821; set(c2_15794, NM(25), t25834, SITE(17048)); t25834; });
(void)({ const Value t25835 = c2_15794; ({ const Value t25836[] = {get(q2_15795, NM(137), SITE(17049)), TX(230)}; invoke(t25835, NM(176), SITE(17050), t25836, uint32_t(2)); }); });
(void)({ const Value t25837 = c2_15794; invoke(t25837, NM(38), SITE(17051), nullptr, uint32_t(0)); });
return undefined;
}
// lay3 46819
Value f1699(Value m3_16443, double f3_16444, Value ctx_16340, Value base10_16368, Value o_16345, Value P15_16357, Value sun_16362, Value lum2_16361) { Globals& G = *now_; 
(void)({ const Value t27132 = ctx_16340; invoke(t27132, NM(31), SITE(17992), nullptr, uint32_t(0)); });
(void)({ const Value t27133 = TX(1544); set(ctx_16340, NM(1137), t27133, SITE(17993)); t27133; });
(void)({ const Value t27134 = ctx_16340; ({ const Value t27135[] = {Value(1.0), Value((-1.0))}; invoke(t27134, NM(170), SITE(17994), t27135, uint32_t(2)); }); });
(void)({ const double t27136 = (num(base10_16368) * f3_16444); set(ctx_16340, NM(45), Value(t27136), SITE(17995)); t27136; });
(void)({ const Value t27137 = ctx_16340; ({ const Value t27138[] = {(truthy(({ const Value t27141 = get(o_16345, NM(1064), SITE(17999)); !truthy(t27141) ? t27141 : Value(!truthy(get(P15_16357, NM(1136), SITE(18000)))); })) ? ({ const Value t27139[] = {get(m3_16443, NM(330), SITE(17996)), ({ const Value t27140[] = {get(P15_16357, NM(154), SITE(17997)), TX(1545), Value(0.86)}; call(G.mix5_1500, undefined, t27140, uint32_t(3)); })}; call(G.tinted_1485, undefined, t27139, uint32_t(2)); }) : get(m3_16443, NM(330), SITE(17998))), get(m3_16443, NM(7), SITE(18001)), Value((-num(get(m3_16443, NM(8), SITE(18002))))), get(m3_16443, NM(4), SITE(18003)), get(m3_16443, NM(197), SITE(18004))}; invoke(t27137, NM(46), SITE(18005), t27138, uint32_t(5)); }); });
(void)({ const double t27145 = ({ double t27144 = ({ double t27143 = (num(base10_16368) * f3_16444); (t27143 * Jmin(1.0, (num(({ const Value t27142[] = {sun_16362}; call(G.lumOf_1512, undefined, t27142, uint32_t(1)); })) * 1.05))); }); (t27144 * (truthy(get(P15_16357, NM(1136), SITE(18006))) ? 0.45 : 1.0)); }); set(ctx_16340, NM(45), Value(t27145), SITE(18007)); t27145; });
(void)({ const Value t27146 = ctx_16340; ({ const Value t27147[] = {(truthy(({ const Value t27152 = ({ const Value t27151 = ({ const Value t27150 = get(o_16345, NM(1064), SITE(18011)); !truthy(t27150) ? t27150 : Value(less(lum2_16361, Value(0.06), 3)); }); !truthy(t27151) ? t27151 : Value(less(lum2_16361, Value(0.8), 0)); }); !truthy(t27152) ? t27152 : Value(!truthy(get(P15_16357, NM(1071), SITE(18012)))); })) ? ({ const Value t27148[] = {get(m3_16443, NM(286), SITE(18008)), ({ const Value t27149[] = {get(P15_16357, NM(154), SITE(18009))}; call(G.vivid_1510, undefined, t27149, uint32_t(1)); })}; call(G.tinted_1485, undefined, t27148, uint32_t(2)); }) : get(m3_16443, NM(286), SITE(18010))), get(m3_16443, NM(7), SITE(18013)), Value((-num(get(m3_16443, NM(8), SITE(18014))))), get(m3_16443, NM(4), SITE(18015)), get(m3_16443, NM(197), SITE(18016))}; invoke(t27146, NM(46), SITE(18017), t27147, uint32_t(5)); }); });
if (truthy(get(m3_16443, NM(1056), SITE(18018)))) {
(void)({ const Value t27153 = ctx_16340; ({ const Value t27154[] = {get(m3_16443, NM(1056), SITE(18019)), get(m3_16443, NM(7), SITE(18020)), Value((-num(get(m3_16443, NM(8), SITE(18021))))), get(m3_16443, NM(4), SITE(18022)), get(m3_16443, NM(197), SITE(18023))}; invoke(t27153, NM(46), SITE(18024), t27154, uint32_t(5)); }); });
}
(void)({ const Value t27155 = ctx_16340; invoke(t27155, NM(38), SITE(18025), nullptr, uint32_t(0)); });
return undefined;
}
// h4 49788
double f1775(double a2_17378, double b_17379, Value seed2_17367, Value r_17368, double i_17369, Box* n3_17373) { Globals& G = *now_; 
return (a2_17378 + ((b_17379 - a2_17378) * num(({ const Value t29538[] = {seed2_17367, add(Value(3260.0), get(r_17368, NM(1213), SITE(19327))), Value(i_17369), (n3_17373->v = Value((num(n3_17373->v) + 1.0)))}; call(G.hash_228, undefined, t29538, uint32_t(4)); }))));
}
// function 54384
Value w1857(const Call& c) { (void)c;   const Value c2_17920 = c.fn->held_()[0]; Box* e_17995 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_17931 = c.fn->held_()[2]; const Value q2_17918 = c.fn->held_()[3]; const double mid5_17944 = num(c.fn->held_()[4]); const Value dip2_17943 = c.fn->held_()[5]; const Value sd_17941 = c.fn->held_()[6];  Value p_17998 = c[0]; Value i_17999 = c[1]; 
return ({ const Value t30855 = c2_17920; const Value t30856 = element(t30855, (truthy(i_17999) ? TX(106) : TX(107))); ({ const Value t30857[] = {element(p_17998, 0.0), Value(({ Value t30859 = element(p_17998, 1.0); (num(t30859) - (({ Value t30858 = e_17995->v; f1855(t30858, element(p_17998, 3.0), q2_17918, mid5_17944, dip2_17943, sd_17941); }) * num(m3_17931))); }))}; call(t30856, t30855, t30857, uint32_t(2)); }); });
}
// wash4 54979
Value f1900(Value l_18356, Value q2_18357, Value c2_18310, Value K_18308, Value R4_18309, Value PX_18311, Value css12_18314, double shown3_18324, Value parts4_18331) { Globals& G = *now_; 
Value k_18358 = f1898(Value((num(({ Value t31334 = get(q2_18357, NM(120), SITE(20511)); add(t31334, get(q2_18357, NM(121), SITE(20512))); })) / 2.0)), parts4_18331); Value C6_18359 = f1893(({ const Value t31335 = get(k_18358, NM(306), SITE(20513)); ({ const Value t31336[] = {Value(function(w1901, "", 2, {q2_18357}, 2))}; invoke(t31335, NM(16), SITE(20514), t31336, uint32_t(1)); }); }), K_18308);
(void)({ const Value t31337 = c2_18310; invoke(t31337, NM(174), SITE(20515), nullptr, uint32_t(0)); });
for (Walk t31338(l_18356); t31338.next();) { Value e_18362 = t31338.now();
(void)({ const Value t31339[] = {K_18308, R4_18309, get(e_18362, NM(120), SITE(20516)), get(e_18362, NM(121), SITE(20517)), get(e_18362, NM(898), SITE(20518)), get(e_18362, NM(899), SITE(20519))}; call(G.piece_1800, undefined, t31339, uint32_t(6)); });
}
if (({ Value t31340 = get(q2_18357, NM(1318), SITE(20520)); !equal(t31340, ({ 0.0; undefined; })); })) {
{
Value x02_18363 = ({ const Value t31341[] = {get(q2_18357, NM(236), SITE(20521)), Value(30.0)}; call(PX_18311, undefined, t31341, uint32_t(2)); }); Value x12_18364 = ({ const Value t31342[] = {get(q2_18357, NM(152), SITE(20522)), Value(30.0)}; call(PX_18311, undefined, t31342, uint32_t(2)); }); Value g_18365 = ({ const Value t31343 = c2_18310; ({ const Value t31344[] = {x02_18363, Value(0.0), x12_18364, Value(0.0)}; invoke(t31343, NM(280), SITE(20523), t31344, uint32_t(4)); }); });
(void)({ const Value t31345 = g_18365; ({ const Value t31346[] = {Value(0.0), ({ const Value t31347[] = {C6_18359, Value(((0.9 * num(get(q2_18357, NM(1318), SITE(20524)))) * shown3_18324))}; call(css12_18314, undefined, t31347, uint32_t(2)); })}; invoke(t31345, NM(43), SITE(20525), t31346, uint32_t(2)); }); });
(void)({ const Value t31348 = g_18365; ({ const Value t31349[] = {Value(1.0), ({ const Value t31350[] = {C6_18359, Value(((0.9 * num(get(q2_18357, NM(1320), SITE(20526)))) * shown3_18324))}; call(css12_18314, undefined, t31350, uint32_t(2)); })}; invoke(t31348, NM(43), SITE(20527), t31349, uint32_t(2)); }); });
(void)({ const Value t31351 = g_18365; set(c2_18310, NM(25), t31351, SITE(20528)); t31351; });
}
} else {
(void)({ const Value t31353 = ({ const Value t31352[] = {C6_18359, Value(shown3_18324)}; call(css12_18314, undefined, t31352, uint32_t(2)); }); set(c2_18310, NM(25), t31353, SITE(20529)); t31353; });
}
(void)({ const Value t31354 = c2_18310; invoke(t31354, NM(176), SITE(20530), nullptr, uint32_t(0)); });
return undefined;
}
// in2 55294
double f1967(Value q2_18676) { Globals& G = *now_; 
return (num(({ const Value t31765[] = {q2_18676}; call(G.base_239, undefined, t31765, uint32_t(1)); })) - 2.0);
}
// end 58044
Value f2060(Value i_19860, double to_19861, bool back6_19862, Value k2_19854, double m3_19842, Box* c2_19382, Value world_19384, Box* X02_19517, double dX_19516, Box* PX_19418, Value za_19840, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Value P15_19520, Value V4_19521, Box* yh_19415, Box* H0_19412, Value way3_19835, Value zc_19841) { Globals& G = *now_; 
if (!truthy(k2_19854)) {
return undefined;
}
Value A_3_19863 = f2058(i_19860, k2_19854, PX_19418, X02_19517, dX_19516, za_19840, PY_19419, m3_19842, carX_19413, s2_19405, f3_19403, dz_19395, P15_19520, V4_19521, yh_19415, H0_19412, way3_19835, world_19384); Value B_2_19864 = f2059(i_19860, k2_19854, PX_19418, X02_19517, dX_19516, zc_19841, way3_19835, m3_19842, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, P15_19520, V4_19521, yh_19415, H0_19412); double L__19865 = ({ double t34918 = ({ Value t34916 = element(B_2_19864, 0.0); (num(t34916) - num(element(A_3_19863, 0.0))); }); Jhypot(t34918, ({ Value t34917 = element(B_2_19864, 1.0); (num(t34917) - num(element(A_3_19863, 1.0))); })); }); double g_19866 = (1.5 * m3_19842); double N_e_19867 = Jmin(40.0, std::floor((L__19865 / g_19866)));
{ double e_19868 = 1.0;
for (; (e_19868 < N_e_19867); (e_19868 = (e_19868 + 1.0))) {
{
double j_19869 = (back6_19862 ? (N_e_19867 - e_19868) : e_19868); double v2_19870 = ((j_19869 * g_19866) / L__19865);
(void)({ const Value t34920 = c2_19382->v; ({ const Value t34921[] = {({ Value t34927 = ({ const Value t34922[] = {element(A_3_19863, 0.0), element(B_2_19864, 0.0), Value(v2_19870)}; call(G.mix3_225, undefined, t34922, uint32_t(3)); }); add(t34927, Value(({ double t34926 = (((to_19861 * num(k2_19854)) * m3_19842) * 0.8); (t34926 * Jmax(0.0, ({ double t34925 = (0.9 + (1.4 * num(({ const Value t34923[] = {get(world_19384, NM(131), SITE(22648)), Value(1766.0), Value(((j_19869 / 2.1) + (90.0 * Jround((num(add(X02_19517->v, Value((num(i_19860) * dX_19516)))) / dX_19516)))))}; call(G.noise_229, undefined, t34923, uint32_t(3)); })))); (t34925 + (1.1 * (num(({ const Value t34924[] = {get(world_19384, NM(131), SITE(22649)), Value(1767.0), Value((j_19869 + (64.0 * Jround((num(add(X02_19517->v, Value((num(i_19860) * dX_19516)))) / dX_19516)))))}; call(G.hash_228, undefined, t34924, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t34928[] = {element(A_3_19863, 1.0), element(B_2_19864, 1.0), Value(v2_19870)}; call(G.mix3_225, undefined, t34928, uint32_t(3)); })}; invoke(t34920, NM(180), SITE(22650), t34921, uint32_t(2)); }); });
}
} }
return undefined;
}
// along3 59940
Value f2210(Value a2_21045, Value b_21046, Value d_21047) { 
Value l_21048 = listed({a2_21045});
{ double i_21049 = (std::floor((num(a2_21045) / num(d_21047))) + 1.0);
for (; ({ double t37922 = (i_21049 * num(d_21047)); (t37922 < (num(b_21046) - 0.01)); }); (i_21049 = (i_21049 + 1.0))) {
if (({ double t37923 = (i_21049 * num(d_21047)); less(Value(t37923), add(a2_21045, Value(0.01)), 1); })) {
(void)({ const Value t37924 = l_21048; ({ const Value t37925[] = {Value((i_21049 * num(d_21047)))}; invoke(t37924, NM(2), SITE(24306), t37925, uint32_t(1)); }); });
}
} }
(void)({ const Value t37926 = l_21048; ({ const Value t37927[] = {b_21046}; invoke(t37926, NM(2), SITE(24307), t37927, uint32_t(1)); }); });
return l_21048;
}
Value w2210(const Call& c) { (void)c;  return Value(f2210(c[0], c[1], c[2])); }
// function 59965
Value w2215(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38102 = c2_19382->v; invoke(t38102, NM(176), SITE(24422), nullptr, uint32_t(0)); });
}
// banks2 60257
Value f2217(Box* FARS2_19512, Box* f3_19403, Box* dz_19395, Value world_19384, Box* white2_19433, Box* near13_19526, Box* blocked_19532, Value bridges_19527, Box* stop2_19530, Box* L3_19439, Box* c2_19382, Box* PX_19418, Box* PY_19419, Box* X02_19517, Box* X12_19518, Box* tunnels_19528, Box* stations_19529, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
Value z_21106 = add(FARS2_19512->v, Value(0.75)); double m3_21108 = (num(f3_19403->v) / num(add(z_21106, dz_19395->v)));
double step4_21111 = 1.5; Value up6_21112 = ({ const Value t38107[] = {get(L3_19439->v, NM(78), SITE(24423)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38108 = (0.2 + (0.16 * num(get(L3_19439->v, NM(340), SITE(24424))))); (t38108 + (0.64 * num(get(L3_19439->v, NM(278), SITE(24425))))); }))}; call(G.mixc2_1814, undefined, t38107, uint32_t(3)); }); Value low9_21113 = ({ const Value t38109[] = {up6_21112, ({ const Value t38110[] = {get(L3_19439->v, NM(78), SITE(24426)), get(L3_19439->v, NM(13), SITE(24427)), Value(0.5)}; call(G.mixc2_1814, undefined, t38110, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1814, undefined, t38109, uint32_t(3)); });
Box* l_21114 = box(Value(array()));

{ double X_21136 = (std::floor((num(X02_19517->v) / step4_21111)) * step4_21111);
for (; ({ double t38112 = X_21136; less(Value(t38112), add(X12_19518->v, Value(step4_21111)), 2); }); (void)(X_21136 = (X_21136 + step4_21111))) {
{
if (f2220(X_21136, near13_19526, blocked_19532, bridges_19527, stop2_19530, tunnels_19528, stations_19529)) {
(void)({ const Value t38113 = l_21114->v; ({ const Value t38114[] = {listed({Value(X_21136), Value(Jmax(0.06, f2219(X_21136, world_19384, white2_19433)))})}; invoke(t38113, NM(2), SITE(24428), t38114, uint32_t(1)); }); });
} else {
(void)f2224(l_21114, c2_19382, PX_19418, PY_19419, world_19384, low9_21113, up6_21112, m3_21108, z_21106, L3_19439, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
}
} }
(void)f2224(l_21114, c2_19382, PX_19418, PY_19419, world_19384, low9_21113, up6_21112, m3_21108, z_21106, L3_19439, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
return undefined;
}
// tracks 60248
Value w2416(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__19524 = c.fn->held_()[0]; const double M7_19519 = num(c.fn->held_()[1]);   
Value q2_22217 = element(Q__19524, double(i32(M7_19519) >> (u32(1.0) & 31))); Value out11_22218 = Value(array());
{ double k2_22219 = 0.0;
for (; ({ double t40357 = k2_22219; less(Value(t40357), ({ const Value t40356[] = {q2_22217}; call(G.tracksOf_259, undefined, t40356, uint32_t(1)); }), 0); }); (k2_22219 = (k2_22219 + 1.0))) {
{
Value l_22220 = Value(array());
{ double i_22221 = 0.0;
for (; (i_22221 <= M7_19519); (i_22221 = (i_22221 + 1.0))) {
(void)({ const Value t40359 = l_22220; ({ const Value t40360[] = {({ const Value t40361[] = {element(Q__19524, i_22221), Value(k2_22219)}; call(G.trackZ_258, undefined, t40361, uint32_t(2)); })}; invoke(t40359, NM(2), SITE(25755), t40360, uint32_t(1)); }); });
} }
(void)({ const Value t40362 = out11_22218; ({ const Value t40363[] = {l_22220}; invoke(t40362, NM(2), SITE(25756), t40363, uint32_t(1)); }); });
}
} }
return out11_22218;
}
// no 61695
Value f2462(Value m4_22461, Value signs_22378, double half5_22458) { 
return ({ const Value t40793 = signs_22378; ({ const Value t40794[] = {Value(function(w2463, "", 1, {m4_22461, Value(half5_22458)}, 2))}; invoke(t40793, NM(55), SITE(26150), t40794, uint32_t(1)); }); });
}
// rounds 66569
Value f2575(Value K_23198, Value n3_23199, Value z_23200, Value i0_23201, Value N8_23202, Value x02_23203, Value dx_23204, Value SP_23205, Value Y_23206) { Globals& G = *now_; 
const Value t42398 = K_23198; needObject(t42398); Value c2_23207 = get(t42398, NM(154), SITE(27149)); Value css12_23208 = get(t42398, NM(248), SITE(27150)); Value L3_23209 = get(t42398, NM(186), SITE(27151)); Value sd_23210 = get(get(K_23198, NM(144), SITE(27152)), NM(131), SITE(27153)); Value z2_23211 = element(made(SHAPE(449), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_23200); Value G17_23212 = element(made(SHAPE(449), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_23200);
if (!truthy(z2_23211)) {
return undefined;
}
Value on13_23213 = ({ const Value t42399[] = {K_23198, TX(1948)}; call(G.share2_2145, undefined, t42399, uint32_t(2)); }); double zc_23214 = (num(add(z_23200, z2_23211)) / 2.0); double m3_23215 = ({ Value t42400 = get(K_23198, NM(196), SITE(27154)); (num(t42400) / num(add(Value(zc_23214), get(K_23198, NM(300), SITE(27155))))); }); Value green4_23216 = ({ const Value t42401[] = {({ double t42402 = (num(get(get(K_23198, NM(146), SITE(27156)), NM(147), SITE(27157))) / 24.0); add(Value(t42402), get(get(K_23198, NM(144), SITE(27158)), NM(366), SITE(27159))); }), Value(90.0), Value(130.0)}; call(G.ease_227, undefined, t42401, uint32_t(3)); });
(void)({ green4_23216; undefined; });
{ Box* j_23217 = box(Value((std::floor(((num(i0_23201) * num(dx_23204)) / num(G17_23212))) - 1.0)));
for (bool t42403 = false;; t42403 = true) { if (t42403) { j_23217 = box(j_23217->v); (j_23217->v = Value((num(j_23217->v) + 1.0)));
 } if (!({ Value t42404 = j_23217->v; less(t42404, Value((std::ceil(((num(add(i0_23201, N8_23202)) * num(dx_23204)) / num(G17_23212))) + 1.0)), 2); })) break;
{
double X_23219 = (num(({ Value t42405 = add(j_23217->v, Value(0.5)); add(t42405, Value((0.3 * (num(f2576(1.0, sd_23210, j_23217, n3_23199)) - 0.5)))); })) * num(G17_23212));
if ((less(f2576(0.0, sd_23210, j_23217, n3_23199), Value(0.74), 1) || less(({ const Value t42406[] = {Value(X_23219)}; call(on13_23213, undefined, t42406, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R4_23220 = (num(G17_23212) * 0.42); Value x_23221 = ({ const Value t42407 = K_23198; ({ const Value t42408[] = {Value(X_23219), Value(zc_23214)}; invoke(t42407, NM(311), SITE(27160), t42408, uint32_t(2)); }); }); Value y02_23222 = ({ const Value t42409 = K_23198; ({ const Value t42410[] = {({ const Value t42411 = get(K_23198, NM(78), SITE(27161)); ({ const Value t42412[] = {Value(X_23219), z_23200}; invoke(t42411, NM(53), SITE(27162), t42412, uint32_t(2)); }); }), z_23200}; invoke(t42409, NM(312), SITE(27163), t42410, uint32_t(2)); }); }); Value y12_23223 = ({ const Value t42413 = K_23198; ({ const Value t42414[] = {({ const Value t42415 = get(K_23198, NM(78), SITE(27164)); ({ const Value t42416[] = {Value(X_23219), z2_23211}; invoke(t42415, NM(53), SITE(27165), t42416, uint32_t(2)); }); }), z2_23211}; invoke(t42413, NM(312), SITE(27166), t42414, uint32_t(2)); }); }); double ry_23224 = Jmax(1.2, ((num(y12_23223) - num(y02_23222)) * 0.44)); double y_23225 = (num(add(y02_23222, y12_23223)) / 2.0);
if ((({ Value t42417 = add(x_23221, Value((R4_23220 * m3_23215))); less(t42417, get(get(K_23198, NM(107), SITE(27167)), NM(7), SITE(27168)), 0); }) || ({ double t42418 = (num(x_23221) - (R4_23220 * m3_23215)); less(Value(t42418), get(K_23198, NM(315), SITE(27169)), 1); }))) {
continue;
}
Value q2_23226 = ({ Value t42419 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t42419, double(i32((num(f2576(2.0, sd_23210, j_23217, n3_23199)) * 4.0)) | i32(0.0))); });
(void)({ const Value t42420 = c2_23207; invoke(t42420, NM(31), SITE(27170), nullptr, uint32_t(0)); });
(void)({ const Value t42421 = c2_23207; invoke(t42421, NM(174), SITE(27171), nullptr, uint32_t(0)); });
(void)({ const Value t42422 = c2_23207; ({ const Value t42423[] = {x_23221, Value(y_23225), Value((R4_23220 * m3_23215)), Value(ry_23224), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t42422, NM(175), SITE(27172), t42423, uint32_t(7)); }); });
(void)({ const Value t42431 = ({ const Value t42424[] = {({ const Value t42425 = K_23198; ({ const Value t42426[] = {Value(zc_23214), ({ const Value t42427 = K_23198; ({ const Value t42428[] = {({ const Value t42429 = L3_23209; ({ const Value t42430[] = {q2_23226}; invoke(t42429, NM(282), SITE(27173), t42430, uint32_t(1)); }); }), Value(0.8)}; invoke(t42427, NM(296), SITE(27174), t42428, uint32_t(2)); }); })}; invoke(t42425, NM(299), SITE(27175), t42426, uint32_t(2)); }); }), Value(0.9)}; call(css12_23208, undefined, t42424, uint32_t(2)); }); set(c2_23207, NM(25), t42431, SITE(27176)); t42431; });
(void)({ const Value t42432 = c2_23207; invoke(t42432, NM(176), SITE(27177), nullptr, uint32_t(0)); });
if ((less(f2576(3.0, sd_23210, j_23217, n3_23199), Value(0.5), 0) && (ry_23224 > 3.0))) {
{
(void)({ const Value t42433 = c2_23207; invoke(t42433, NM(305), SITE(27178), nullptr, uint32_t(0)); });
(void)({ const Value t42434 = c2_23207; invoke(t42434, NM(174), SITE(27179), nullptr, uint32_t(0)); });
{ double e_23228 = 1.0;
for (; (e_23228 < 6.0); (e_23228 = (e_23228 + 1.0))) {
{
double yy_23229 = ((y_23225 - ry_23224) + (((2.0 * ry_23224) * e_23228) / 6.0));
(void)({ const Value t42436 = c2_23207; ({ const Value t42437[] = {Value((num(x_23221) - (R4_23220 * m3_23215))), Value(yy_23229), Value(((2.0 * R4_23220) * m3_23215)), Value(Jmax(0.7, (ry_23224 * 0.12)))}; invoke(t42436, NM(229), SITE(27180), t42437, uint32_t(4)); }); });
}
} }
(void)({ const Value t42445 = ({ const Value t42438[] = {({ const Value t42439 = K_23198; ({ const Value t42440[] = {Value(zc_23214), ({ const Value t42441 = K_23198; ({ const Value t42442[] = {({ const Value t42443 = L3_23209; ({ const Value t42444[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t42443, NM(282), SITE(27181), t42444, uint32_t(1)); }); }), Value(0.8)}; invoke(t42441, NM(296), SITE(27182), t42442, uint32_t(2)); }); })}; invoke(t42439, NM(299), SITE(27183), t42440, uint32_t(2)); }); }), Value(0.5)}; call(css12_23208, undefined, t42438, uint32_t(2)); }); set(c2_23207, NM(25), t42445, SITE(27184)); t42445; });
(void)({ const Value t42446 = c2_23207; invoke(t42446, NM(176), SITE(27185), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42447 = c2_23207; invoke(t42447, NM(38), SITE(27186), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 66612
Value w2579(const Call& c) { (void)c;     Value p_23264 = c[0]; Value q2_23265 = c[1]; 
return Value(({ Value t42507 = element(p_23264, 1.0); (num(t42507) - num(element(q2_23265, 1.0))); }));
}
// function 66641
Value w2582(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23279 = c.fn->held_()[0]; const Value x02_23275 = c.fn->held_()[1]; const Value SP_23277 = c.fn->held_()[2]; const Value Y_23278 = c.fn->held_()[3]; const Value d_23286 = c.fn->held_()[4]; const Value sd_23282 = c.fn->held_()[5]; const Value i0_23273 = c.fn->held_()[6]; const double m3_23283 = num(c.fn->held_()[7]); const Value z_23272 = c.fn->held_()[8];  Value a2_23291 = c[0]; Value b_23292 = c[1]; 
{ Value e_23293 = a2_23291;
for (; less(e_23293, b_23292, 2); (e_23293 = Value((num(e_23293) + 1.0)))) {
(void)({ const Value t42532 = c2_23279; const Value t42533 = element(t42532, (equal(e_23293, a2_23291) ? TX(107) : TX(106))); ({ const Value t42534[] = {add(x02_23275, Value((num(e_23293) * num(SP_23277)))), Value(({ double t42538 = ({ Value t42537 = element(Y_23278, e_23293); (num(t42537) - (({ double t42536 = Jmin(1.0, (num(element(d_23286, e_23293)) * 5.0)); (t42536 * (3.0 + (7.0 * num(({ const Value t42535[] = {sd_23282, Value(1816.0), add(i0_23273, e_23293)}; call(G.hash_228, undefined, t42535, uint32_t(3)); }))))); }) * m3_23283)); }); (t42538 + (((Jmin(1.0, num(element(d_23286, e_23293))) * num(z_23272)) * 0.02) * m3_23283)); }))}; call(t42533, t42532, t42534, uint32_t(2)); }); });
} }
{ Value e_23294 = b_23292;
for (; less(e_23294, a2_23291, 3); (e_23294 = Value((num(e_23294) - 1.0)))) {
(void)({ const Value t42540 = c2_23279; ({ const Value t42541[] = {add(x02_23275, Value((num(e_23294) * num(SP_23277)))), ({ Value t42542 = element(Y_23278, e_23294); add(t42542, Value((((Jmin(1.0, (num(element(d_23286, e_23294)) * 2.2)) * num(z_23272)) * 0.085) * m3_23283))); })}; invoke(t42540, NM(180), SITE(27241), t42541, uint32_t(2)); }); });
} }
(void)({ const Value t42543 = c2_23279; invoke(t42543, NM(179), SITE(27242), nullptr, uint32_t(0)); });
return undefined;
}
// r 66934
Value f2611(Value n3_23483, Value sd_23451, Value zr_23449, Box* g_23475) { Globals& G = *now_; 
return ({ const Value t42876[] = {sd_23451, add(add(Value(1840.0), n3_23483), zr_23449), g_23475->v}; call(G.hash_228, undefined, t42876, uint32_t(3)); });
}
Value w2611(const Call& c) { (void)c; const Value sd_23451 = c.fn->held_()[0]; const Value zr_23449 = c.fn->held_()[1]; Box* g_23475 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2611(c[0], sd_23451, zr_23449, g_23475)); }
// g 71789
double f2692(Value X_23985, Value K_23961) { 
return ({ Value t44130 = ({ const Value t44126 = get(K_23961, NM(144), SITE(28215)); ({ const Value t44127[] = {X_23985}; invoke(t44126, NM(40), SITE(28216), t44127, uint32_t(1)); }); }); (num(t44130) - num(({ const Value t44128 = get(K_23961, NM(144), SITE(28217)); ({ const Value t44129[] = {get(K_23961, NM(77), SITE(28218))}; invoke(t44128, NM(40), SITE(28219), t44129, uint32_t(1)); }); }))); });
}
// function 74168
Value w2740(const Call& c) { Globals& G = *now_; (void)c;   const double X_24290 = num(c.fn->held_()[0]);  Value q2_24295 = c[0]; 
return Value(((equal(get(q2_24295, NM(56), SITE(28584)), TX(194)) && less(get(q2_24295, NM(133), SITE(28585)), Value(90.0), 0)) && ({ double t44809 = std::fabs(((X_24290 + 5.0) - num(get(q2_24295, NM(77), SITE(28586))))); less(Value(t44809), add(({ const Value t44808 = ({ Value t44807 = G.ROOM5_2381; element(t44807, get(q2_24295, NM(110), SITE(28587))); }); !t44808.none() ? t44808 : Value(16.0); }), Value(5.0)), 0); })));
}
// function 74195
Value w2746(const Call& c) { (void)c;     Value q2_24339 = c[0]; 
return Value((truthy(get(q2_24339, NM(437), SITE(28676))) ? 1.0 : 0.0));
}
// paint_ 74396
Value f2764(Value a3_24508, Value b_24509, Value dX_24484, Value c2_24486, Value X02_24483, Value M7_24482, Value PX_24490, Value A3_24480, Value K_24479, Value css12_24487, Value mixc17_24488, Value base10_24495, Value L3_24489, Value sd_24497, Value PY_24491, Value world_24492) { Globals& G = *now_; 
double n3_24510 = Jmax(2.0, std::ceil(((num(b_24509) - num(a3_24508)) / num(dX_24484))));
(void)({ const Value t45287 = c2_24486; invoke(t45287, NM(174), SITE(28913), nullptr, uint32_t(0)); });
{ double i_24511 = 0.0;
for (; (i_24511 <= n3_24510); (i_24511 = (i_24511 + 1.0))) {
{
Value X_24512 = ({ const Value t45289[] = {a3_24508, b_24509, Value((i_24511 / n3_24510))}; call(G.mix3_225, undefined, t45289, uint32_t(3)); }); double k_24513 = double(i32(num(({ const Value t45290[] = {Value(((num(X_24512) - num(X02_24483)) / num(dX_24484))), Value(0.0), M7_24482}; call(G.clamp4_224, undefined, t45290, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t45291 = c2_24486; ({ const Value t45292[] = {({ const Value t45293[] = {X_24512, element(A3_24480, k_24513)}; call(PX_24490, undefined, t45293, uint32_t(2)); }), f2763(X_24512, element(A3_24480, k_24513), PY_24491, world_24492)}; invoke(t45291, NM(180), SITE(28914), t45292, uint32_t(2)); }); });
}
} }
{ double i_24514 = n3_24510;
for (; (i_24514 >= 0.0); (i_24514 = (i_24514 - 1.0))) {
{
Value X_24515 = ({ const Value t45295[] = {a3_24508, b_24509, Value((i_24514 / n3_24510))}; call(G.mix3_225, undefined, t45295, uint32_t(3)); });
(void)({ const Value t45296 = c2_24486; ({ const Value t45297[] = {({ const Value t45298[] = {X_24515, Value((truthy(get(K_24479, NM(1498), SITE(28915))) ? 24.6 : 24.6))}; call(PX_24490, undefined, t45298, uint32_t(2)); }), f2763(X_24515, Value(24.6), PY_24491, world_24492)}; invoke(t45296, NM(180), SITE(28916), t45297, uint32_t(2)); }); });
}
} }
(void)({ const Value t45299 = c2_24486; invoke(t45299, NM(179), SITE(28917), nullptr, uint32_t(0)); });
(void)({ const Value t45304 = ({ const Value t45300[] = {({ const Value t45301[] = {base10_24495, ({ const Value t45302 = L3_24489; ({ const Value t45303[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t45302, NM(282), SITE(28918), t45303, uint32_t(1)); }); }), Value(0.34)}; call(mixc17_24488, undefined, t45301, uint32_t(3)); })}; call(css12_24487, undefined, t45300, uint32_t(1)); }); set(c2_24486, NM(25), t45304, SITE(28919)); t45304; });
(void)({ const Value t45305 = c2_24486; invoke(t45305, NM(176), SITE(28920), nullptr, uint32_t(0)); });
for (Walk t45306(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t45306.next();) { Value z_24516 = t45306.now();
{
(void)({ const Value t45307 = c2_24486; invoke(t45307, NM(174), SITE(28921), nullptr, uint32_t(0)); });
{ double i_24517 = 0.0;
for (; (i_24517 <= n3_24510); (i_24517 = (i_24517 + 1.0))) {
{
Value X_24518 = ({ const Value t45309[] = {a3_24508, b_24509, Value((i_24517 / n3_24510))}; call(G.mix3_225, undefined, t45309, uint32_t(3)); });
(void)({ const Value t45310 = c2_24486; ({ const Value t45311[] = {({ const Value t45312[] = {X_24518, add(z_24516, Value((0.25 * num(({ const Value t45313[] = {sd_24497, Value(1830.0), Value((num(X_24518) / 40.0))}; call(G.noise_229, undefined, t45313, uint32_t(3)); })))))}; call(PX_24490, undefined, t45312, uint32_t(2)); }), f2763(X_24518, z_24516, PY_24491, world_24492)}; invoke(t45310, NM(180), SITE(28922), t45311, uint32_t(2)); }); });
}
} }
(void)({ const Value t45316 = ({ const Value t45314[] = {({ const Value t45315[] = {base10_24495, G.BLACK9_2340, Value(0.3)}; call(mixc17_24488, undefined, t45315, uint32_t(3)); }), Value(0.3)}; call(css12_24487, undefined, t45314, uint32_t(2)); }); set(c2_24486, NM(173), t45316, SITE(28923)); t45316; });
(void)({ const double t45317 = (less(z_24516, Value(30.0), 0) ? 5.0 : 3.5); set(c2_24486, NM(177), Value(t45317), SITE(28924)); t45317; });
(void)({ const Value t45318 = c2_24486; invoke(t45318, NM(178), SITE(28925), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_24479, NM(387), SITE(28926))) * 8.0) < 9.0)) {
{
(void)({ const Value t45321 = ({ const Value t45319[] = {({ const Value t45320[] = {base10_24495, G.WHITE11_2338, Value(0.35)}; call(mixc17_24488, undefined, t45320, uint32_t(3)); }), Value(0.5)}; call(css12_24487, undefined, t45319, uint32_t(2)); }); set(c2_24486, NM(25), t45321, SITE(28927)); t45321; });
{ double X_24519 = (std::ceil((num(a3_24508) / 1.5)) * 1.5);
for (; less(Value(X_24519), b_24509, 0); (void)(X_24519 = (X_24519 + 1.5))) {
{
Value h4_24520 = ({ const Value t45323[] = {sd_24497, Value(1831.0), Value(Jround((X_24519 / 1.5)))}; call(G.hash_228, undefined, t45323, uint32_t(3)); }); double z_24521 = (25.0 + (11.0 * num(h4_24520)));
(void)({ const Value t45324 = c2_24486; ({ const Value t45325[] = {({ const Value t45326[] = {Value(X_24519), Value(z_24521)}; call(PX_24490, undefined, t45326, uint32_t(2)); }), Value((num(f2763(Value(X_24519), Value(z_24521), PY_24491, world_24492)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t45324, NM(44), SITE(28928), t45325, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 75967
Value w2834(const Call& c) { (void)c;   const Value c2_24976 = c.fn->held_()[0];  Value p_25041 = c[0]; Value i_25042 = c[1]; 
return ({ const Value t46248 = c2_24976; const Value t46249 = element(t46248, (truthy(i_25042) ? TX(106) : TX(107))); ({ const Value t46250[] = {element(p_25041, 0.0), element(p_25041, 1.0)}; call(t46249, t46248, t46250, uint32_t(2)); }); });
}
// function 78086
Value w2886(const Call& c) { (void)c;     Value q2_25533 = c[0]; 
return ({ const Value t47426 = get(q2_25533, NM(1589), SITE(30190)); truthy(t47426) ? t47426 : Value(0.0); });
}
// sells 78370
Value f2912(double a2_25778, double b_25779, double h4_25780, Value P15_25763, bool open11_25773, Value K_25762, Value L3_25769, Value wood4_25775, double i_25766, Value mat5_25765, bool big3_25770, Value r_25764, double X_25768, double w_25771) { Globals& G = *now_; 
(void)({ const Value t47953 = P15_25763; ({ const Value t47954[] = {Value(a2_25778), Value(0.1), Value((b_25779 - a2_25778)), Value(h4_25780), (open11_25773 ? ({ const Value t47955 = K_25762; ({ const Value t47956[] = {({ const Value t47957 = K_25762; ({ const Value t47958[] = {({ const Value t47959 = L3_25769; ({ const Value t47960[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t47959, NM(282), SITE(30464), t47960, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_25769, NM(218), SITE(30465)))))}; invoke(t47957, NM(249), SITE(30466), t47958, uint32_t(3)); }); })}; invoke(t47955, NM(248), SITE(30467), t47956, uint32_t(1)); }); }) : wood4_25775)}; invoke(t47953, NM(107), SITE(30468), t47954, uint32_t(5)); }); });
if (open11_25773) {
{ double e_25781 = 0.0;
for (; (e_25781 < ((b_25779 - a2_25778) / 0.8)); (e_25781 = (e_25781 + 1.0))) {
{
double x_25782 = ((a2_25778 + 0.2) + (e_25781 * 0.78)); Value k_25783 = ({ const Value t47962[] = {Value(i_25766), Value(e_25781)}; call(G.hash_228, undefined, t47962, uint32_t(2)); });
if (less(k_25783, Value(0.55), 0)) {
(void)({ const Value t47963 = P15_25763; ({ const Value t47964[] = {Value(x_25782), Value((h4_25780 - 1.1)), Value(0.5), Value(1.0), ({ const Value t47965[] = {({ Value t47966 = G.FRUIT3_2484; element(t47966, Jmod(double(i32((i_25766 + e_25781)) & i32(255.0)), 5.0)); })}; call(mat5_25765, undefined, t47965, uint32_t(1)); }), Value(false)}; invoke(t47963, NM(107), SITE(30469), t47964, uint32_t(6)); }); });
} else {
(void)({ const Value t47967 = P15_25763; ({ const Value t47968[] = {Value(x_25782), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_25783)))), ({ const Value t47969[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_25765, undefined, t47969, uint32_t(1)); }), Value(false)}; invoke(t47967, NM(107), SITE(30470), t47968, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_25770) {
(void)({ const Value t47970 = P15_25763; ({ const Value t47971[] = {({ const Value t47972 = global(NM(169), SITE(30471)); ({ const Value t47973[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2913, "", 2, {Value(a2_25778), Value(b_25779), Value(h4_25780)}, 2))}; invoke(t47972, NM(125), SITE(30472), t47973, uint32_t(2)); }); }), ({ const Value t47974[] = {K_25762, Value(0.3)}; call(G.shade5_2503, undefined, t47974, uint32_t(2)); }), Value(0.6)}; invoke(t47970, NM(261), SITE(30473), t47971, uint32_t(3)); }); });
}
}
if ((open11_25773 && less(({ const Value t47975[] = {Value(11.0)}; call(r_25764, undefined, t47975, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t47976 = K_25762; ({ const Value t47977[] = {Value((X_25768 + (w_25771 * (0.25 + (0.5 * num(({ const Value t47978[] = {Value(12.0)}; call(r_25764, undefined, t47978, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t47979 = object(3); copyInto(t47979, ({ const Value t47980 = K_25762; ({ const Value t47981[] = {Value(i_25766)}; invoke(t47980, NM(368), SITE(30474), t47981, uint32_t(1)); }); })); t47979->put(NM(138), (less(({ const Value t47982[] = {Value(13.0)}; call(r_25764, undefined, t47982, uint32_t(1)); }), Value(0.5), 0) ? TX(921) : TX(65))); t47979->put(NM(139), Value((less(({ const Value t47983[] = {Value(14.0)}; call(r_25764, undefined, t47983, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47979}; })}; invoke(t47976, NM(151), SITE(30475), t47977, uint32_t(3)); }); });
}
return undefined;
}
// function 78665
Value w2939(const Call& c) { (void)c;   const Value s2_26003 = c.fn->held_()[0];  Value q2_26027 = c[0]; 
return Value(((equal(get(q2_26027, NM(56), SITE(30729)), TX(56)) && less(Value((num(get(q2_26027, NM(77), SITE(30730))) - 900.0)), s2_26003, 0)) && less(add(get(q2_26027, NM(75), SITE(30731)), Value(900.0)), s2_26003, 1)));
}
// snowcaps 79897
Value f2944(Value K_26065, Value n3_26066, Value z_26067, Value i0_26068, Value N8_26069, Value x02_26070, Value dx_26071, Value SP_26072, Value Y_26073) { Globals& G = *now_; 
const Value t48533 = K_26065; needObject(t48533); Value c2_26074 = get(t48533, NM(154), SITE(30789)); Value css12_26075 = get(t48533, NM(248), SITE(30790)); Value mixc17_26076 = get(t48533, NM(249), SITE(30791)); Value L3_26077 = get(t48533, NM(186), SITE(30792)); Value world_26078 = get(t48533, NM(144), SITE(30793)); Value sd_26079 = get(world_26078, NM(131), SITE(30794)); double low9_26081 = ({ Value t48536 = f2945(({ Value t48534 = get(K_26065, NM(389), SITE(30795)); element(t48534, get(K_26065, NM(390), SITE(30796))); }), world_26078, K_26065); Jmin(num(t48536), num(f2945(({ Value t48535 = get(K_26065, NM(389), SITE(30797)); element(t48535, get(K_26065, NM(392), SITE(30798))); }), world_26078, K_26065))); });
if ((low9_26081 > 6000.0)) {
return undefined;
}
double m3_26082 = ({ Value t48537 = get(K_26065, NM(196), SITE(30799)); (num(t48537) / num(add(z_26067, get(K_26065, NM(300), SITE(30800))))); }); Value air_26083 = ({ const Value t48538 = K_26065; ({ const Value t48539[] = {z_26067}; invoke(t48538, NM(307), SITE(30801), t48539, uint32_t(1)); }); }); Value D10_26084 = Value(array()); Value S37_26085 = Value(array());
bool any2_26086 = false;
{ double i_26090 = 0.0;
for (; less(Value(i_26090), N8_26069, 0); (i_26090 = (i_26090 + 1.0))) {
{
double X_26091 = (num(add(i0_26068, Value(i_26090))) * num(dx_26071)); Value on13_26092 = ({ const Value t48541 = world_26078; ({ const Value t48542[] = {Value(X_26091), Value(function(w2946, "", 1, {world_26078, K_26065}, 2))}; invoke(t48541, NM(317), SITE(30802), t48542, uint32_t(2)); }); }); double h4_26093 = (less(on13_26092, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t48543 = get(K_26065, NM(78), SITE(30803)); ({ const Value t48544[] = {Value(X_26091), z_26067}; invoke(t48543, NM(53), SITE(30804), t48544, uint32_t(2)); }); })) - low9_26081)));
(void)({ const Value t48545 = D10_26084; ({ const Value t48546[] = {Value(h4_26093)}; invoke(t48545, NM(2), SITE(30805), t48546, uint32_t(1)); }); });
(void)({ const Value t48547 = S37_26085; ({ const Value t48548[] = {Value(Jmax(0.0, ({ double t48551 = (0.62 + (0.8 * num(({ const Value t48549[] = {sd_26079, add(Value(2520.0), n3_26066), Value((X_26091 / (num(z_26067) * 0.055)))}; call(G.noise_229, undefined, t48549, uint32_t(3)); })))); (t48551 + (0.45 * num(({ const Value t48550[] = {sd_26079, add(Value(2540.0), n3_26066), Value((X_26091 / (num(z_26067) * 0.014)))}; call(G.noise_229, undefined, t48550, uint32_t(3)); })))); })))}; invoke(t48547, NM(2), SITE(30806), t48548, uint32_t(1)); }); });
if ((h4_26093 > 0.0)) {
(void)(any2_26086 = true);
}
}
} }
if (!any2_26086) {
return undefined;
}
Value col_26087 = ({ const Value t48552[] = {({ const Value t48553[] = {({ const Value t48554 = L3_26077; ({ const Value t48555[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t48554, NM(282), SITE(30807), t48555, uint32_t(1)); }); }), get(L3_26077, NM(289), SITE(30808)), Value((0.22 + (num(air_26083) * 0.4)))}; call(mixc17_26076, undefined, t48553, uint32_t(3)); }), ({ const Value t48556[] = {({ const Value t48557 = K_26065; ({ const Value t48558[] = {z_26067}; invoke(t48557, NM(299), SITE(30809), t48558, uint32_t(1)); }); }), G.WHITE15_2535, Value(0.05)}; call(mixc17_26076, undefined, t48556, uint32_t(3)); }), Value((1.0 - num(get(L3_26077, NM(278), SITE(30810)))))}; call(mixc17_26076, undefined, t48552, uint32_t(3)); });
Value rock3_26088 = ({ const Value t48559[] = {({ const Value t48560[] = {({ const Value t48561 = K_26065; ({ const Value t48562[] = {z_26067}; invoke(t48561, NM(299), SITE(30811), t48562, uint32_t(1)); }); }), ({ const Value t48563 = L3_26077; ({ const Value t48564[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t48563, NM(282), SITE(30812), t48564, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_26076, undefined, t48560, uint32_t(3)); }), get(L3_26077, NM(289), SITE(30813)), Value((0.3 * num(air_26083)))}; call(mixc17_26076, undefined, t48559, uint32_t(3)); });
{ Box* e_26095 = box(Value(0.0));
for (bool t48565 = false;; t48565 = true) { if (t48565) { e_26095 = box(e_26095->v); (e_26095->v = Value((num(e_26095->v) + 1.0)));
 } if (!less(e_26095->v, Value(8.0), 0)) break;
{
double H6_26096 = ((low9_26081 + 700.0) - (125.0 * num(e_26095->v))); double thick_26097 = (26.0 + (34.0 * num(({ const Value t48566[] = {sd_26079, Value(2571.0), e_26095->v}; call(G.hash_228, undefined, t48566, uint32_t(3)); }))));
(void)({ const Value t48567 = c2_26074; invoke(t48567, NM(174), SITE(30814), nullptr, uint32_t(0)); });
Value u_26099 = f2947(0.0, i0_26068, dx_26071, sd_26079, e_26095, z_26067, K_26065, H6_26096, Y_26073, thick_26097, m3_26082); bool any3_26100 = false;
{ double i_26106 = 1.0;
for (; less(Value(i_26106), N8_26069, 0); (i_26106 = (i_26106 + 1.0))) {
{
Value v_26107 = f2947(i_26106, i0_26068, dx_26071, sd_26079, e_26095, z_26067, K_26065, H6_26096, Y_26073, thick_26097, m3_26082);
if (((less(element(D10_26084, i_26106), Value(0.0), 1) && less(element(D10_26084, (i_26106 - 1.0)), Value(0.0), 1)) && ((({ Value t48569 = element(u_26099, 1.0); (num(t48569) - num(element(u_26099, 0.0))); }) > 0.3) || (({ Value t48570 = element(v_26107, 1.0); (num(t48570) - num(element(v_26107, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t48571 = c2_26074; ({ const Value t48572[] = {add(x02_26070, Value(((i_26106 - 1.0) * num(SP_26072)))), element(u_26099, 0.0)}; invoke(t48571, NM(181), SITE(30815), t48572, uint32_t(2)); }); });
(void)({ const Value t48573 = c2_26074; ({ const Value t48574[] = {add(add(x02_26070, Value((i_26106 * num(SP_26072)))), Value(0.3)), element(v_26107, 0.0)}; invoke(t48573, NM(180), SITE(30816), t48574, uint32_t(2)); }); });
(void)({ const Value t48575 = c2_26074; ({ const Value t48576[] = {add(add(x02_26070, Value((i_26106 * num(SP_26072)))), Value(0.3)), element(v_26107, 1.0)}; invoke(t48575, NM(180), SITE(30817), t48576, uint32_t(2)); }); });
(void)({ const Value t48577 = c2_26074; ({ const Value t48578[] = {add(x02_26070, Value(((i_26106 - 1.0) * num(SP_26072)))), element(u_26099, 1.0)}; invoke(t48577, NM(180), SITE(30818), t48578, uint32_t(2)); }); });
(void)({ const Value t48579 = c2_26074; invoke(t48579, NM(179), SITE(30819), nullptr, uint32_t(0)); });
(void)(any3_26100 = true);
}
}
(void)(u_26099 = v_26107);
}
} }
if (any3_26100) {
{
(void)({ const Value t48581 = ({ const Value t48580[] = {rock3_26088, Value(0.3)}; call(css12_26075, undefined, t48580, uint32_t(2)); }); set(c2_26074, NM(25), t48581, SITE(30820)); t48581; });
(void)({ const Value t48582[] = {Value(function(w2948, "", 0, {c2_26074}, 2))}; call(G.plain_468, undefined, t48582, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t48583 = c2_26074; invoke(t48583, NM(174), SITE(30821), nullptr, uint32_t(0)); });
{ double i_26108 = 1.0;
for (; less(Value(i_26108), N8_26069, 0); (i_26108 = (i_26108 + 1.0))) {
{
double a2_26110 = f2949((i_26108 - 1.0), D10_26084, sd_26079, n3_26066, i0_26068, dx_26071, z_26067, S37_26085); double b_26111 = f2949(i_26108, D10_26084, sd_26079, n3_26066, i0_26068, dx_26071, z_26067, S37_26085);
if (((a2_26110 + b_26111) < 3.0)) {
continue;
}
(void)({ const Value t48585 = c2_26074; ({ const Value t48586[] = {add(x02_26070, Value(((i_26108 - 1.0) * num(SP_26072)))), element(Y_26073, (i_26108 - 1.0))}; invoke(t48585, NM(181), SITE(30822), t48586, uint32_t(2)); }); });
(void)({ const Value t48587 = c2_26074; ({ const Value t48588[] = {add(add(x02_26070, Value((i_26108 * num(SP_26072)))), Value(0.3)), element(Y_26073, i_26108)}; invoke(t48587, NM(180), SITE(30823), t48588, uint32_t(2)); }); });
(void)({ const Value t48589 = c2_26074; ({ const Value t48590[] = {add(add(x02_26070, Value((i_26108 * num(SP_26072)))), Value(0.3)), add(element(Y_26073, i_26108), Value((b_26111 * m3_26082)))}; invoke(t48589, NM(180), SITE(30824), t48590, uint32_t(2)); }); });
(void)({ const Value t48591 = c2_26074; ({ const Value t48592[] = {add(x02_26070, Value(((i_26108 - 1.0) * num(SP_26072)))), add(element(Y_26073, (i_26108 - 1.0)), Value((a2_26110 * m3_26082)))}; invoke(t48591, NM(180), SITE(30825), t48592, uint32_t(2)); }); });
(void)({ const Value t48593 = c2_26074; invoke(t48593, NM(179), SITE(30826), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48595 = ({ const Value t48594[] = {col_26087, Value(0.7)}; call(css12_26075, undefined, t48594, uint32_t(2)); }); set(c2_26074, NM(25), t48595, SITE(30827)); t48595; });
(void)({ const Value t48596[] = {Value(function(w2950, "", 0, {c2_26074}, 2))}; call(G.plain_468, undefined, t48596, uint32_t(1)); });
(void)({ const Value t48597 = c2_26074; invoke(t48597, NM(174), SITE(30828), nullptr, uint32_t(0)); });
{ double e_26113 = 0.0;
for (; (e_26113 < 6.0); (e_26113 = (e_26113 + 1.0))) {
{
double H6_26114 = ((low9_26081 + 640.0) - (130.0 * e_26113));
bool on13_26115 = false;
{ double i_26116 = 0.0;
for (; less(Value(i_26116), N8_26069, 0); (i_26116 = (i_26116 + 1.0))) {
{
double X_26117 = (num(add(i0_26068, Value(i_26116))) * num(dx_26071)); Value y_26118 = ({ const Value t48600 = K_26065; ({ const Value t48601[] = {Value((H6_26114 + (34.0 * num(({ const Value t48602[] = {sd_26079, Value((2550.0 + e_26113)), Value((X_26117 / (num(z_26067) * 0.05)))}; call(G.noise_229, undefined, t48602, uint32_t(3)); }))))), z_26067}; invoke(t48600, NM(312), SITE(30829), t48601, uint32_t(2)); }); }); bool yes_26119 = ((less(element(D10_26084, i_26116), Value(0.0), 1) && less(y_26118, add(element(Y_26073, i_26116), Value(2.0)), 1)) && less(({ const Value t48603[] = {sd_26079, Value((2560.0 + e_26113)), Value((X_26117 / (num(z_26067) * 0.017)))}; call(G.noise_229, undefined, t48603, uint32_t(3)); }), Value(0.26), 1));
if (yes_26119) {
(void)({ const Value t48604 = c2_26074; const Value t48605 = element(t48604, (on13_26115 ? TX(106) : TX(107))); ({ const Value t48606[] = {add(x02_26070, Value((i_26116 * num(SP_26072)))), y_26118}; call(t48605, t48604, t48606, uint32_t(2)); }); });
}
(void)(on13_26115 = yes_26119);
}
} }
}
} }
(void)({ const Value t48608 = ({ const Value t48607[] = {col_26087, Value(0.5)}; call(css12_26075, undefined, t48607, uint32_t(2)); }); set(c2_26074, NM(173), t48608, SITE(30830)); t48608; });
(void)({ const double t48609 = Jmax(0.7, (11.0 * m3_26082)); set(c2_26074, NM(177), Value(t48609), SITE(30831)); t48609; });
(void)({ const Value t48610 = c2_26074; invoke(t48610, NM(178), SITE(30832), nullptr, uint32_t(0)); });
return undefined;
}
// who 91396
Value w3134(const Call& c) { (void)c;   const Value K_27792 = c.fn->held_()[0]; const double X_27796 = num(c.fn->held_()[1]); const double z_27797 = num(c.fn->held_()[2]); const Value Q4_27793 = c.fn->held_()[3]; const Value i_27799 = c.fn->held_()[4];  Value k_27810 = c[0]; Value x_27811 = c[1]; Value t52398 = c[2]; if (t52398.undef()) t52398 = Value(object()); Value o_27812 = t52398; Value t52399 = c[3]; if (t52399.undef()) t52399 = Value(0.0); Value up6_27813 = t52399; Value t52400 = c[4]; if (t52400.undef()) t52400 = Value(0.0); Value dz_27814 = t52400; 
Value q2_27815 = ({ Obj* t52401 = object(3); copyInto(t52401, f3170(Value(f3131(k_27810, Q4_27793, i_27799)))); copyInto(t52401, o_27812); t52401->put(NM(49), Value(Jmod(f3131(k_27810, Q4_27793, i_27799), 97.0))); Value{t52401}; });
if ((({ Value t52402 = get(o_27812, NM(158), SITE(32987)); equal(t52402, ({ 0.0; undefined; })); }) && less(get(q2_27815, NM(158), SITE(32988)), Value(0.8), 0))) {
(void)({ const double t52403 = 0.94; set(q2_27815, NM(158), Value(t52403), SITE(32989)); t52403; });
}
(void)({ Value t52405 = add(Value(X_27796), x_27811); double t52406 = (num(add(Value(z_27797), dz_27814)) - 0.15); f3173(K_27792, t52405, Value(t52406), q2_27815, (num(add(add(({ const Value t52404 = get(o_27812, NM(665), SITE(32990)); truthy(t52404) ? t52404 : Value(0.0); }), up6_27813), Value(0.3))) - 0.3)); });
return undefined;
}
// function 92242
Value w3239(const Call& c) { (void)c;   const Value K_28394 = c.fn->held_()[0]; const Value Q4_28395 = c.fn->held_()[1]; const Value U2_28396 = c.fn->held_()[2];   
return f3248(K_28394, Q4_28395, U2_28396, 58.2);
}
// cut3 92993
Value f3307(Value p_28930, Value q2_28931, double near13_28917) { 
if ((less(element(p_28930, 1.0), Value(near13_28917), 0) && less(element(q2_28931, 1.0), Value(near13_28917), 0))) {
return null;
}
if ((less(element(p_28930, 1.0), Value(near13_28917), 3) && less(element(q2_28931, 1.0), Value(near13_28917), 3))) {
return listed({p_28930, q2_28931});
}
double u_28932 = ({ double t55242 = (near13_28917 - num(element(p_28930, 1.0))); (t55242 / ({ Value t55241 = element(q2_28931, 1.0); (num(t55241) - num(element(p_28930, 1.0))); })); }); Value m3_28933 = ({ const Value t55243 = p_28930; ({ const Value t55244[] = {Value(function(w3308, "", 2, {q2_28931, Value(u_28932)}, 2))}; invoke(t55243, NM(16), SITE(34728), t55244, uint32_t(1)); }); });
return (less(element(p_28930, 1.0), Value(near13_28917), 0) ? listed({m3_28933, q2_28931}) : listed({p_28930, m3_28933}));
}
// over15 95336
Value f3430(Value K_29842, Value n3_29843, Value z_29844, Value i0_29845, Value N8_29846, Value x02_29847, Value dx_29848, Value SP_29849, Value Y_29850) { Globals& G = *now_; 
const Value t57125 = K_29842; needObject(t57125); Value c2_29851 = get(t57125, NM(154), SITE(35888)); Value L3_29852 = get(t57125, NM(186), SITE(35889)); Value world_29853 = get(t57125, NM(144), SITE(35890)); Value f3_29854 = get(t57125, NM(196), SITE(35891)); Value dz_29855 = get(t57125, NM(300), SITE(35892)); Value PX_29856 = get(t57125, NM(311), SITE(35893)); Value PY_29857 = get(t57125, NM(312), SITE(35894)); Value css12_29858 = get(t57125, NM(248), SITE(35895)); Value mixc17_29859 = get(t57125, NM(249), SITE(35896)); Value right_29860 = get(t57125, NM(315), SITE(35897)); Value box10_29861 = get(t57125, NM(107), SITE(35898)); Value RG_29862 = get(t57125, NM(389), SITE(35899)); Value ra_29863 = get(t57125, NM(390), SITE(35900)); Value rb_29864 = get(t57125, NM(392), SITE(35901)); Value rt_29865 = get(t57125, NM(1496), SITE(35902)); double moon3_29866 = 1.0; Value cold3_29867 = (truthy(get(element(get(K_29842, NM(389), SITE(35907)), ra_29863), NM(296), SITE(35908))) ? Value((truthy(get(element(get(K_29842, NM(389), SITE(35903)), rb_29864), NM(296), SITE(35904))) ? 1.0 : (1.0 - num(rt_29865)))) : (truthy(get(element(get(K_29842, NM(389), SITE(35905)), rb_29864), NM(296), SITE(35906))) ? rt_29865 : Value(0.0))); Value sd_29870 = get(world_29853, NM(131), SITE(35909)); Value z2_29871 = ({ const Value t57127 = ({ Value t57126 = G.Zs_3104; element(t57126, add(n3_29843, Value(1.0))); }); truthy(t57127) ? t57127 : Value(40.0); }); Value ground5_29872 = ({ const Value t57128 = L3_29852; ({ const Value t57129[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t57128, NM(282), SITE(35910), t57129, uint32_t(1)); }); });
if ((less(z_29844, Value(100.0), 3) && less(get(L3_29852, NM(278), SITE(35911)), Value(0.02), 1))) {
{
Value side7_29879 = ({ const Value t57130[] = {Value((num(get(L3_29852, NM(109), SITE(35912))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t57130, uint32_t(3)); }); double S_3_29880 = ({ const double t57131 = Jsign(num(side7_29879)); truthy(t57131) ? t57131 : 1.0; }); double A3_29881 = std::fabs(num(side7_29879));
if ((A3_29881 > 0.05)) {
{
(void)({ const Value t57132 = c2_29851; invoke(t57132, NM(174), SITE(35913), nullptr, uint32_t(0)); });
Value D10_29882 = ({ const Value t57134 = G.over15_6803; Value t57133 = get(t57134, NM(232), SITE(35914)); if (!truthy(t57133)) { t57133 = ({ const Value t57135[] = {Value(600.0)}; construct(global(NM(528), SITE(35916)), t57135, uint32_t(1)); }); set(t57134, NM(232), t57133, SITE(35915)); } t57133; });
{ double i_29884 = 0.0;
for (; less(Value(i_29884), N8_29846, 0); (i_29884 = (i_29884 + 1.0))) {
{
double v_29885 = 0.0;
{ double e_29886 = (-3.0);
for (; (e_29886 <= 3.0); (e_29886 = (e_29886 + 1.0))) {
{
Value a2_29887 = ({ const Value t57138[] = {Value(({ double t57139 = i_29884; (t57139 + e_29886); })), Value(0.0), Value((num(N8_29846) - 2.0))}; call(G.clamp4_224, undefined, t57138, uint32_t(3)); });
(void)(v_29885 = ({ double t57141 = v_29885; (t57141 + (({ Value t57140 = element(Y_29850, add(a2_29887, Value(1.0))); (num(t57140) - num(element(Y_29850, a2_29887))); }) * (-S_3_29880))); }));
}
} }
(void)({ double t57144 = i_29884; ({ const Value t57143 = ({ const Value t57142[] = {Value(((v_29885 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_224, undefined, t57142, uint32_t(3)); }); put(D10_29882, Value(t57144), t57143); t57143; }); });
}
} }
double dark5_29883 = ({ double t57150 = ({ double t57147 = (({ double t57146 = (0.46 - (0.1 * num(cold3_29867))); (t57146 + (0.34 * num(({ const Value t57145 = get(L3_29852, NM(468), SITE(35917)); truthy(t57145) ? t57145 : Value(0.0); })))); }) * A3_29881); (t57147 * num(get(L3_29852, NM(278), SITE(35918)))); }); (t57150 * (1.0 - (0.85 * num(({ const Value t57148 = K_29842; ({ const Value t57149[] = {z_29844}; invoke(t57148, NM(307), SITE(35919), t57149, uint32_t(1)); }); }))))); });
if (less(z_29844, Value(1000.0), 1)) {
{
double G17_29888 = (num(z_29844) * 0.11); double m3_29889 = (num(f3_29854) / num(add(z_29844, dz_29855))); double a2_29890 = (std::floor((({ Value t57153 = get(K_29842, NM(77), SITE(35920)); (num(t57153) - (({ Value t57152 = ({ const Value t57151[] = {get(K_29842, NM(77), SITE(35921)), z_29844}; call(PX_29856, undefined, t57151, uint32_t(2)); }); (num(t57152) - num(get(box10_29861, NM(7), SITE(35922)))); }) / m3_29889)); }) / G17_29888)) - 1.0); double b_29891 = (std::ceil((num(({ Value t57155 = get(K_29842, NM(77), SITE(35923)); add(t57155, Value(((num(right_29860) - num(({ const Value t57154[] = {get(K_29842, NM(77), SITE(35924)), z_29844}; call(PX_29856, undefined, t57154, uint32_t(2)); }))) / m3_29889))); })) / G17_29888)) + 1.0);
{ Box* i_29892 = box(Value(a2_29890));
for (bool t57156 = false;; t57156 = true) { if (t57156) { i_29892 = box(i_29892->v); (i_29892->v = Value((num(i_29892->v) + 1.0)));
 } if (!less(i_29892->v, Value(b_29891), 2)) break;
{
double X_29894 = (num(({ Value t57157 = add(i_29892->v, Value(0.15)); add(t57157, Value((0.7 * num(f3433(1.0, sd_29870, n3_29843, i_29892))))); })) * G17_29888); Value x_29895 = ({ const Value t57158[] = {Value(X_29894), z_29844}; call(PX_29856, undefined, t57158, uint32_t(2)); }); Value y_29896 = add(f3432(X_29894, Y_29850, N8_29846, dx_29848, i0_29845), Value(0.5)); double d_29897 = (((0.1 + (0.1 * num(f3433(2.0, sd_29870, n3_29843, i_29892)))) * num(z_29844)) * m3_29889); double w_29898 = (((0.035 + (0.05 * num(f3433(3.0, sd_29870, n3_29843, i_29892)))) * num(z_29844)) * m3_29889); double o_29899 = (((0.35 + (0.6 * num(f3433(4.0, sd_29870, n3_29843, i_29892)))) * d_29897) * (-S_3_29880));
if (less(f3433(0.0, sd_29870, n3_29843, i_29892), Value(0.5), 1)) {
continue;
}
(void)({ const Value t57159 = c2_29851; ({ const Value t57160[] = {x_29895, f3434(0.0, X_29894, m3_29889, Y_29850, N8_29846, dx_29848, i0_29845)}; invoke(t57159, NM(181), SITE(35925), t57160, uint32_t(2)); }); });
(void)({ const Value t57161 = c2_29851; ({ const Value t57162[] = {Value((num(x_29895) - ((S_3_29880 * w_29898) * 0.5))), f3434((((-S_3_29880) * w_29898) * 0.5), X_29894, m3_29889, Y_29850, N8_29846, dx_29848, i0_29845), Value((num(x_29895) - (S_3_29880 * w_29898))), f3434(((-S_3_29880) * w_29898), X_29894, m3_29889, Y_29850, N8_29846, dx_29848, i0_29845)}; invoke(t57161, NM(227), SITE(35926), t57162, uint32_t(4)); }); });
(void)({ const Value t57163 = c2_29851; ({ const Value t57164[] = {Value(((num(x_29895) - (S_3_29880 * w_29898)) + (o_29899 * 0.2))), add(y_29896, Value((d_29897 * 0.5))), Value((num(add(x_29895, Value(o_29899))) - ((S_3_29880 * w_29898) * 0.5))), add(y_29896, Value(d_29897))}; invoke(t57163, NM(227), SITE(35927), t57164, uint32_t(4)); }); });
(void)({ const Value t57165 = c2_29851; ({ const Value t57166[] = {add(x_29895, Value((o_29899 * 0.1))), add(y_29896, Value((d_29897 * 0.55))), x_29895, y_29896}; invoke(t57165, NM(227), SITE(35928), t57166, uint32_t(4)); }); });
(void)({ const Value t57167 = c2_29851; invoke(t57167, NM(179), SITE(35929), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57170 = ({ const Value t57168[] = {({ const Value t57169[] = {get(L3_29852, NM(78), SITE(35930)), G.BLACK19_3083, Value(0.55)}; call(mixc17_29859, undefined, t57169, uint32_t(3)); }), Value((0.22 * dark5_29883))}; call(css12_29858, undefined, t57168, uint32_t(2)); }); set(c2_29851, NM(25), t57170, SITE(35931)); t57170; });
(void)({ const Value t57171 = c2_29851; invoke(t57171, NM(176), SITE(35932), nullptr, uint32_t(0)); });
(void)({ const Value t57172 = c2_29851; invoke(t57172, NM(174), SITE(35933), nullptr, uint32_t(0)); });
}
}
{ double i_29903 = 0.0;
for (; less(Value(i_29903), N8_29846, 0); (i_29903 = (i_29903 + 1.0))) {
(void)({ const Value t57174 = c2_29851; const Value t57175 = element(t57174, (truthy(i_29903) ? TX(106) : TX(107))); ({ const Value t57176[] = {add(x02_29847, Value((i_29903 * num(SP_29849)))), add(element(Y_29850, i_29903), Value(0.4))}; call(t57175, t57174, t57176, uint32_t(2)); }); });
} }
{ double i_29904 = (num(N8_29846) - 1.0);
for (; (i_29904 >= 0.0); (i_29904 = (i_29904 - 1.0))) {
(void)({ const Value t57178 = c2_29851; ({ const Value t57179[] = {add(x02_29847, Value((i_29904 * num(SP_29849)))), ({ Value t57182 = add(element(Y_29850, i_29904), Value(0.4)); add(t57182, Value(({ Value t57181 = element(D10_29882, i_29904); (num(t57181) * (17.0 + (5.0 * num(({ const Value t57180[] = {sd_29870, add(Value(3010.0), n3_29843), Value((num(add(i0_29845, Value(i_29904))) / 7.0))}; call(G.noise_229, undefined, t57180, uint32_t(3)); }))))); }))); })}; invoke(t57178, NM(180), SITE(35934), t57179, uint32_t(2)); }); });
} }
(void)({ const Value t57183 = c2_29851; invoke(t57183, NM(179), SITE(35935), nullptr, uint32_t(0)); });
(void)({ const Value t57186 = ({ const Value t57184[] = {({ const Value t57185[] = {get(L3_29852, NM(78), SITE(35936)), G.BLACK19_3083, Value(0.55)}; call(mixc17_29859, undefined, t57185, uint32_t(3)); }), Value(dark5_29883)}; call(css12_29858, undefined, t57184, uint32_t(2)); }); set(c2_29851, NM(25), t57186, SITE(35937)); t57186; });
(void)({ const Value t57187 = c2_29851; invoke(t57187, NM(176), SITE(35938), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3312(K_29842, n3_29843, z_29844, z2_29871);
if (equal(n3_29843, Value(3.0))) {
(void)f3366(K_29842);
}
if ((less(z_29844, Value(1000.0), 1) || less(z_29844, Value(60.0), 0))) {
return undefined;
}
Value sun_29874 = listed({get(L3_29852, NM(109), SITE(35939)), Value((-std::cos(std::asin(num(({ const Value t57188[] = {get(L3_29852, NM(109), SITE(35940)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t57188, uint32_t(3)); }))))))});
{
double G17_29906 = (num(z_29844) * 0.44); const Value t57189 = listOf(f3435(G17_29906, K_29842, PX_29856, z_29844, box10_29861, dz_29855, f3_29854, right_29860)); Value a2_29907 = element(t57189, 0.0); Value b_29908 = element(t57189, 1.0); Value l_29909 = Value(array());
{ Box* i_29910 = box(a2_29907);
for (bool t57190 = false;; t57190 = true) { if (t57190) { i_29910 = box(i_29910->v); (i_29910->v = Value((num(i_29910->v) + 1.0)));
 } if (!less(i_29910->v, b_29908, 2)) break;
{ Box* e_29911 = box(Value(0.0));
for (bool t57191 = false;; t57191 = true) { if (t57191) { e_29911 = box(e_29911->v); (e_29911->v = Value((num(e_29911->v) + 1.0)));
 } if (!less(e_29911->v, Value(3.0), 0)) break;
{
double X_29913 = (num(({ Value t57192 = i_29910->v; add(t57192, f3436(1.0, sd_29870, n3_29843, e_29911, i_29910)); })) * G17_29906);
if ((({ Value t57194 = f3436(0.0, sd_29870, n3_29843, e_29911, i_29910); less(t57194, ({ Value t57193 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t57193, e_29911->v); }), 1); }) || less(({ const Value t57195 = world_29853; ({ const Value t57196[] = {Value(X_29913), Value(function(w3437, "", 1, {}, 2))}; invoke(t57195, NM(317), SITE(35941), t57196, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_29914 = ((num(z_29844) - num(z2_29871)) / 2.0); double R4_29915 = (half5_29914 * (truthy(e_29911->v) ? (0.1 + (0.16 * num(f3436(2.0, sd_29870, n3_29843, e_29911, i_29910)))) : (0.3 + (0.55 * Jpow(num(f3436(2.0, sd_29870, n3_29843, e_29911, i_29910)), 1.5))))); Value zc_29916 = ({ const Value t57197[] = {add(z2_29871, Value((R4_29915 * 1.12))), Value((num(z_29844) - (R4_29915 * 1.12))), f3436(3.0, sd_29870, n3_29843, e_29911, i_29910)}; call(G.mix3_225, undefined, t57197, uint32_t(3)); });
if (((((less(({ const Value t57198 = get(K_29842, NM(78), SITE(35942)); ({ const Value t57199[] = {Value(X_29913), zc_29916}; invoke(t57198, NM(321), SITE(35943), t57199, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t57200 = get(K_29842, NM(78), SITE(35944)); ({ const Value t57201[] = {Value((X_29913 + (R4_29915 * 1.3))), zc_29916}; invoke(t57200, NM(321), SITE(35945), t57201, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57202 = get(K_29842, NM(78), SITE(35946)); ({ const Value t57203[] = {Value((X_29913 - (R4_29915 * 1.3))), zc_29916}; invoke(t57202, NM(321), SITE(35947), t57203, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57204[] = {world_29853, Value(X_29913), zc_29916}; call(G.levelled_2869, undefined, t57204, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t57207 = ({ const Value t57205[] = {world_29853, Value((X_29913 + R4_29915)), zc_29916}; call(G.levelled_2869, undefined, t57205, uint32_t(3)); }); add(t57207, ({ const Value t57206[] = {world_29853, Value((X_29913 - R4_29915)), zc_29916}; call(G.levelled_2869, undefined, t57206, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_29917 = ({ const Value t57208 = K_29842; ({ const Value t57209[] = {({ const Value t57210 = get(K_29842, NM(78), SITE(35948)); ({ const Value t57211[] = {Value(X_29913), z2_29871}; invoke(t57210, NM(53), SITE(35949), t57211, uint32_t(2)); }); }), z2_29871}; invoke(t57208, NM(312), SITE(35950), t57209, uint32_t(2)); }); }); Value H6_29918 = ({ const Value t57212 = get(K_29842, NM(78), SITE(35951)); ({ const Value t57213[] = {Value(X_29913), zc_29916}; invoke(t57212, NM(53), SITE(35952), t57213, uint32_t(2)); }); }); Value y12_29919 = ({ const Value t57214[] = {H6_29918, Value((num(zc_29916) - R4_29915))}; call(PY_29857, undefined, t57214, uint32_t(2)); }); Value y2_29920 = ({ const Value t57215[] = {H6_29918, add(zc_29916, Value(R4_29915))}; call(PY_29857, undefined, t57215, uint32_t(2)); }); Value x_29921 = ({ const Value t57216[] = {Value(X_29913), zc_29916}; call(PX_29856, undefined, t57216, uint32_t(2)); }); double rx_29922 = ({ double t57217 = (R4_29915 * num(f3_29854)); (t57217 / num(add(zc_29916, dz_29855))); });
(void)({ lo_29917; undefined; });
if (((((((num(y12_29919) - num(y2_29920)) < 0.7) || (rx_29922 < 1.6)) || less(x_29921, Value((num(get(box10_29861, NM(7), SITE(35953))) - (rx_29922 * 1.3))), 0)) || less(x_29921, add(right_29860, Value((rx_29922 * 1.3))), 1)) || less(y2_29920, Value((num(f3432(X_29913, Y_29850, N8_29846, dx_29848, i0_29845)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t57218 = l_29909; ({ const Value t57219[] = {listed({x_29921, Value((num(add(y12_29919, y2_29920)) / 2.0)), Value(rx_29922), Value(((num(y12_29919) - num(y2_29920)) / 2.0)), Value(((less(f3436(6.0, sd_29870, n3_29843, e_29911, i_29910), Value(0.62), 0) && (R4_29915 > (num(z_29844) * 0.03))) ? 1.0 : 0.0))})}; invoke(t57218, NM(2), SITE(35954), t57219, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_29909, SITE(35955)))) {
{
Value d_29926 = get(L3_29852, NM(278), SITE(35956));
(void)f3438(1.16, MISSING, MISSING, c2_29851, l_29909);
(void)({ const Value t57224 = ({ const Value t57220[] = {({ const Value t57221 = K_29842; ({ const Value t57222[] = {z_29844, ({ const Value t57223[] = {ground5_29872, G.WHITE23_3082, Value(0.16)}; call(mixc17_29859, undefined, t57223, uint32_t(3)); })}; invoke(t57221, NM(299), SITE(35957), t57222, uint32_t(2)); }); }), Value((0.55 * moon3_29866))}; call(css12_29858, undefined, t57220, uint32_t(2)); }); set(c2_29851, NM(25), t57224, SITE(35958)); t57224; });
(void)({ const Value t57225 = c2_29851; invoke(t57225, NM(176), SITE(35959), nullptr, uint32_t(0)); });
(void)f3438(1.0, MISSING, MISSING, c2_29851, l_29909);
(void)({ const Value t57231 = ({ const Value t57226[] = {({ const Value t57227[] = {({ const Value t57228 = K_29842; ({ const Value t57229[] = {z_29844, ground5_29872}; invoke(t57228, NM(299), SITE(35960), t57229, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t57230 = get(L3_29852, NM(468), SITE(35961)); truthy(t57230) ? t57230 : Value(0.0); })))) * num(d_29926))))}; call(mixc17_29859, undefined, t57227, uint32_t(3)); }), Value(moon3_29866)}; call(css12_29858, undefined, t57226, uint32_t(2)); }); set(c2_29851, NM(25), t57231, SITE(35962)); t57231; });
(void)({ const Value t57232 = c2_29851; invoke(t57232, NM(176), SITE(35963), nullptr, uint32_t(0)); });
(void)f3438(0.74, ((-num(element(sun_29874, 0.0))) * 0.22), 0.16, c2_29851, l_29909);
(void)({ const Value t57237 = ({ const Value t57233[] = {({ const Value t57234 = K_29842; ({ const Value t57235[] = {z_29844, ({ const Value t57236[] = {ground5_29872, G.BLACK19_3083, Value(0.16)}; call(mixc17_29859, undefined, t57236, uint32_t(3)); })}; invoke(t57234, NM(299), SITE(35964), t57235, uint32_t(2)); }); }), Value(moon3_29866)}; call(css12_29858, undefined, t57233, uint32_t(2)); }); set(c2_29851, NM(25), t57237, SITE(35965)); t57237; });
(void)({ const Value t57238 = c2_29851; invoke(t57238, NM(176), SITE(35966), nullptr, uint32_t(0)); });
if (less(cold3_29867, Value(0.02), 1)) {
{
(void)({ const Value t57239 = c2_29851; invoke(t57239, NM(174), SITE(35967), nullptr, uint32_t(0)); });
for (Walk t57240(l_29909); t57240.next();) { const Value t57241 = listOf(t57240.now()); Value x_29934 = element(t57241, 0.0); Value y_29935 = element(t57241, 1.0); Value rx_29936 = element(t57241, 2.0); Value ry_29937 = element(t57241, 3.0); Value ice_29938 = element(t57241, 4.0);
if (truthy(ice_29938)) {
{
(void)({ const Value t57242 = c2_29851; ({ const Value t57243[] = {Value(({ double t57244 = (num(x_29934) - ((num(element(sun_29874, 0.0)) * 0.3) * num(rx_29936))); (t57244 + (num(rx_29936) * 0.6)); })), add(y_29935, Value((0.24 * num(ry_29937))))}; invoke(t57242, NM(181), SITE(35968), t57243, uint32_t(2)); }); });
(void)({ const Value t57245 = c2_29851; ({ const Value t57246[] = {Value((num(x_29934) - ((num(element(sun_29874, 0.0)) * 0.3) * num(rx_29936)))), add(y_29935, Value((0.24 * num(ry_29937)))), Value((num(rx_29936) * 0.6)), Value((num(ry_29937) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t57245, NM(175), SITE(35969), t57246, uint32_t(7)); }); });
}
}
}
(void)({ const Value t57252 = ({ const Value t57247[] = {({ const Value t57248 = K_29842; ({ const Value t57249[] = {z_29844, ({ const Value t57250 = L3_29852; ({ const Value t57251[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t57250, NM(282), SITE(35970), t57251, uint32_t(1)); }); })}; invoke(t57248, NM(299), SITE(35971), t57249, uint32_t(2)); }); }), Value((0.62 * num(cold3_29867)))}; call(css12_29858, undefined, t57247, uint32_t(2)); }); set(c2_29851, NM(25), t57252, SITE(35972)); t57252; });
(void)({ const Value t57253 = c2_29851; invoke(t57253, NM(176), SITE(35973), nullptr, uint32_t(0)); });
}
}
(void)f3438(1.04, MISSING, MISSING, c2_29851, l_29909);
(void)({ const Value t57255 = ({ const Value t57254[] = {get(K_29842, NM(32), SITE(35974)), Value((0.34 * moon3_29866))}; call(css12_29858, undefined, t57254, uint32_t(2)); }); set(c2_29851, NM(173), t57255, SITE(35975)); t57255; });
(void)({ const double t57256 = 0.8; set(c2_29851, NM(177), Value(t57256), SITE(35976)); t57256; });
(void)({ const Value t57257 = c2_29851; invoke(t57257, NM(178), SITE(35977), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_29852, NM(278), SITE(35978)), Value(0.05), 1)) {
{
double g_29939 = (num(z_29844) * 0.085); const Value t57258 = listOf(f3435(g_29939, K_29842, PX_29856, z_29844, box10_29861, dz_29855, f3_29854, right_29860)); Value p0_29940 = element(t57258, 0.0); Value p1_29941 = element(t57258, 1.0); double S37_29942 = (less(element(sun_29874, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_29943 = Value(array()); Value pale2_29944 = Value(array());
{ Box* i_29946 = box(p0_29940);
for (bool t57259 = false;; t57259 = true) { if (t57259) { i_29946 = box(i_29946->v); (i_29946->v = Value((num(i_29946->v) + 1.0)));
 } if (!less(i_29946->v, p1_29941, 2)) break;
{ Box* e_29947 = box(Value(0.0));
for (bool t57260 = false;; t57260 = true) { if (t57260) { e_29947 = box(e_29947->v); (e_29947->v = Value((num(e_29947->v) + 1.0)));
 } if (!less(e_29947->v, Value(2.0), 0)) break;
{

if (less(f3439(0.0, sd_29870, n3_29843, e_29947, i_29946), Value(0.5), 1)) {
continue;
}
double X_29949 = (num(({ Value t57261 = i_29946->v; add(t57261, f3439(1.0, sd_29870, n3_29843, e_29947, i_29946)); })) * g_29939); Value zc_29950 = ({ const Value t57262[] = {add(z2_29871, Value(1.0)), Value((num(z_29844) - 1.0)), f3439(2.0, sd_29870, n3_29843, e_29947, i_29946)}; call(G.mix3_225, undefined, t57262, uint32_t(3)); }); double R4_29951 = (num(z_29844) * (0.003 + (0.009 * Jpow(num(f3439(3.0, sd_29870, n3_29843, e_29947, i_29946)), 2.0))));
if ((less(({ const Value t57263 = get(K_29842, NM(78), SITE(35979)); ({ const Value t57264[] = {Value(X_29949), zc_29950}; invoke(t57263, NM(321), SITE(35980), t57264, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t57265[] = {world_29853, Value(X_29949), zc_29950}; call(G.levelled_2869, undefined, t57265, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_29952 = ({ const Value t57266[] = {Value(X_29949), zc_29950}; call(PX_29856, undefined, t57266, uint32_t(2)); }); Value y_29953 = ({ const Value t57267[] = {({ const Value t57268 = get(K_29842, NM(78), SITE(35981)); ({ const Value t57269[] = {Value(X_29949), zc_29950}; invoke(t57268, NM(53), SITE(35982), t57269, uint32_t(2)); }); }), zc_29950}; call(PY_29857, undefined, t57267, uint32_t(2)); }); double rx_29954 = ({ double t57270 = (R4_29951 * num(f3_29854)); (t57270 / num(add(zc_29950, dz_29855))); });
if ((less(y_29953, add(f3432(X_29949, Y_29850, N8_29846, dx_29848, i0_29845), Value(1.5)), 0) || (rx_29954 < 0.8))) {
continue;
}
(void)({ const Value t57271 = dark5_29943; ({ const Value t57272[] = {x_29952, y_29953, Value(rx_29954)}; invoke(t57271, NM(2), SITE(35983), t57272, uint32_t(3)); }); });
(void)({ const Value t57273 = pale2_29944; ({ const Value t57274[] = {Value((num(x_29952) - ((S37_29942 * rx_29954) * 0.5))), add(y_29953, Value((rx_29954 * 0.16))), Value((rx_29954 * 0.8))}; invoke(t57273, NM(2), SITE(35984), t57274, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t57279 = ({ const Value t57275[] = {({ const Value t57276 = K_29842; ({ const Value t57277[] = {z_29844, ({ const Value t57278[] = {ground5_29872, G.WHITE23_3082, Value(0.13)}; call(mixc17_29859, undefined, t57278, uint32_t(3)); })}; invoke(t57276, NM(299), SITE(35985), t57277, uint32_t(2)); }); }), Value((0.8 * num(get(L3_29852, NM(278), SITE(35986)))))}; call(css12_29858, undefined, t57275, uint32_t(2)); }); set(c2_29851, NM(25), t57279, SITE(35987)); t57279; });
(void)f3440(pale2_29944, 0.2, c2_29851);
(void)({ const Value t57285 = ({ const Value t57280[] = {({ const Value t57281[] = {({ const Value t57282 = K_29842; ({ const Value t57283[] = {z_29844, ground5_29872}; invoke(t57282, NM(299), SITE(35988), t57283, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t57284 = get(L3_29852, NM(468), SITE(35989)); truthy(t57284) ? t57284 : Value(0.0); })))))}; call(mixc17_29859, undefined, t57281, uint32_t(3)); }), Value((0.75 * num(get(L3_29852, NM(278), SITE(35990)))))}; call(css12_29858, undefined, t57280, uint32_t(2)); }); set(c2_29851, NM(25), t57285, SITE(35991)); t57285; });
(void)f3440(dark5_29943, 0.15, c2_29851);
}
}
}
return undefined;
}
Value w3430(const Call& c) { (void)c;  return Value(f3430(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// skyline4 97604
Value f3533(Value K_30659, Value z_30660, Value i0_30661, Value N8_30662, Value x02_30663, Value dx_30664, Value SP_30665, Value Y_30666, Value key7_30667) { Globals& G = *now_; if (missing(key7_30667)) key7_30667 = TX(1833); 
const Value t58662 = K_30659; needObject(t58662); Value c2_30668 = get(t58662, NM(154), SITE(36869)); Value L3_30669 = get(t58662, NM(186), SITE(36870)); Value css12_30670 = get(t58662, NM(248), SITE(36871)); Value mixc17_30671 = get(t58662, NM(249), SITE(36872)); Value tone3_30672 = get(t58662, NM(299), SITE(36873)); Value world_30673 = get(t58662, NM(144), SITE(36874)); Value G17_30674 = element(G.GRID_3229, z_30660);
if (!truthy(G17_30674)) {
return undefined;
}
Value sd_30675 = get(world_30673, NM(131), SITE(36875)); double m3_30676 = ({ Value t58663 = get(K_30659, NM(196), SITE(36876)); (num(t58663) / num(add(z_30660, get(K_30659, NM(300), SITE(36877))))); }); Value air_30677 = ({ const Value t58664 = K_30659; ({ const Value t58665[] = {z_30660}; invoke(t58664, NM(307), SITE(36878), t58665, uint32_t(1)); }); }); double dim15_30678 = (0.06 + (0.5 * (1.0 - num(get(L3_30669, NM(278), SITE(36879)))))); double k_30679 = Jmax(0.35, (1.0 - num(air_30677))); double sun_30680 = std::sin(({ Value t58668 = get(get(get(K_30659, NM(336), SITE(36880)), NM(277), SITE(36881)), NM(342), SITE(36882)); (num(t58668) - (num(({ const Value t58666 = world_30673; ({ const Value t58667[] = {get(K_30659, NM(77), SITE(36883))}; invoke(t58666, NM(427), SITE(36884), t58667, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_30681 = ({ const Value t58669[] = {get(L3_30669, NM(277), SITE(36885)), Value(0.2), Value(0.4)}; call(G.ease_227, undefined, t58669, uint32_t(3)); });
double top3_30682 = (num(get(K_30659, NM(642), SITE(36886))) - 300.0); Value gl_30683 = ({ const Value t58670 = G.GLASS8_3228; ({ const Value t58671[] = {Value(function(w3534, "", 1, {c2_30668, Value(top3_30682), K_30659, mixc17_30671, tone3_30672, z_30660, L3_30669, Value(dim15_30678), css12_30670}, 2))}; invoke(t58670, NM(16), SITE(36887), t58671, uint32_t(1)); }); }); Value wall5_30684 = ({ const Value t58672 = G.BODY2_3227; ({ const Value t58673[] = {Value(function(w3535, "", 1, {css12_30670, mixc17_30671, tone3_30672, z_30660, L3_30669, Value(dim15_30678)}, 2))}; invoke(t58672, NM(16), SITE(36888), t58673, uint32_t(1)); }); }); Value side7_30685 = ({ const Value t58674 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58675[] = {Value(function(w3536, "", 1, {css12_30670, mixc17_30671, tone3_30672, z_30660, L3_30669, Value(dim15_30678), shone_30681, Value(sun_30680)}, 2))}; invoke(t58674, NM(16), SITE(36889), t58675, uint32_t(1)); }); }); Value dark5_30686 = ({ const Value t58676[] = {({ const Value t58677[] = {({ const Value t58678[] = {z_30660, ({ const Value t58679 = L3_30669; ({ const Value t58680[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t58679, NM(282), SITE(36890), t58680, uint32_t(1)); }); })}; call(tone3_30672, undefined, t58678, uint32_t(2)); }), get(L3_30669, NM(78), SITE(36891)), Value((dim15_30678 + 0.1))}; call(mixc17_30671, undefined, t58677, uint32_t(3)); })}; call(css12_30670, undefined, t58676, uint32_t(1)); }); Value beacon3_30687 = Value(array());
for (Walk t58681(({ const Value t58683 = element(f3525(K_30659, key7_30667), z_30660); truthy(t58683) ? t58683 : Value(array()); })); t58681.next();) { const Value t58682 = t58681.now(); needObject(t58682); Value r_30695 = get(t58682, NM(152), SITE(36892)); Value i_30696 = get(t58682, NM(135), SITE(36893)); Value X_30697 = get(t58682, NM(108), SITE(36894)); Value lk_30698 = get(t58682, NM(1664), SITE(36895)); Value w_30699 = get(t58682, NM(4), SITE(36896)); Value h4_30700 = get(t58682, NM(197), SITE(36897)); Value x_30701 = get(t58682, NM(7), SITE(36898)); Value W9_30702 = get(t58682, NM(799), SITE(36899)); Value H6_30703 = get(t58682, NM(215), SITE(36900)); Value y_30704 = get(t58682, NM(8), SITE(36901)); Value t_30705 = get(t58682, NM(147), SITE(36902)); Value glass3_30706 = get(t58682, NM(281), SITE(36903)); Value u_30707 = get(t58682, NM(878), SITE(36904)); Value kind3_30708 = get(t58682, NM(56), SITE(36905)); Value cw_30709 = get(t58682, NM(649), SITE(36906)); Value cr_30710 = get(t58682, NM(1665), SITE(36907)); Value form2_30711 = get(t58682, NM(398), SITE(36908)); Value low9_30712 = get(t58682, NM(468), SITE(36909));
{
if ((less(z_30660, Value(600.0), 0) && !truthy(get(get(K_30659, NM(146), SITE(36910)), NM(1365), SITE(36911))))) {
{
double D10_30718 = Jmin(num(w_30699), 20.0); Value l_30719 = (({ Value t58688 = add(x_30701, W9_30702); less(t58688, ({ const Value t58686 = K_30659; ({ const Value t58687[] = {get(K_30659, NM(77), SITE(36914)), z_30660}; invoke(t58686, NM(311), SITE(36915), t58687, uint32_t(2)); }); }), 0); }) ? add(x_30701, W9_30702) : (less(x_30701, ({ const Value t58684 = K_30659; ({ const Value t58685[] = {get(K_30659, NM(77), SITE(36912)), z_30660}; invoke(t58684, NM(311), SITE(36913), t58685, uint32_t(2)); }); }), 1) ? x_30701 : null));
if (!equal(l_30719, null)) {
{
Value x2_30720 = ({ const Value t58689 = K_30659; ({ const Value t58690[] = {add(X_30697, (equal(l_30719, x_30701) ? Value(0.0) : w_30699)), add(z_30660, Value(D10_30718))}; invoke(t58689, NM(311), SITE(36916), t58690, uint32_t(2)); }); }); double q2_30721 = ({ Value t58692 = add(z_30660, get(K_30659, NM(300), SITE(36917))); (num(t58692) / num(({ Value t58691 = add(z_30660, Value(D10_30718)); add(t58691, get(K_30659, NM(300), SITE(36918))); }))); }); Value y2_30722 = ({ Value t58693 = get(K_30659, NM(642), SITE(36919)); add(t58693, Value(((num(t_30705) - num(get(K_30659, NM(642), SITE(36920)))) * q2_30721))); });
(void)({ const Value t58694 = c2_30668; invoke(t58694, NM(174), SITE(36921), nullptr, uint32_t(0)); });
(void)({ const Value t58695 = c2_30668; ({ const Value t58696[] = {l_30719, t_30705}; invoke(t58695, NM(181), SITE(36922), t58696, uint32_t(2)); }); });
(void)({ const Value t58697 = c2_30668; ({ const Value t58698[] = {x2_30720, y2_30722}; invoke(t58697, NM(180), SITE(36923), t58698, uint32_t(2)); }); });
(void)({ const Value t58699 = c2_30668; ({ const Value t58700[] = {x2_30720, Value(Jmin(num(y_30704), num(add(low9_30712, Value(2.0)))))}; invoke(t58699, NM(180), SITE(36924), t58700, uint32_t(2)); }); });
(void)({ const Value t58701 = c2_30668; ({ const Value t58702[] = {l_30719, Value(Jmin(num(y_30704), num(add(low9_30712, Value(2.0)))))}; invoke(t58701, NM(180), SITE(36925), t58702, uint32_t(2)); }); });
(void)({ const Value t58703 = c2_30668; invoke(t58703, NM(179), SITE(36926), nullptr, uint32_t(0)); });
(void)({ const Value t58704 = element(element(side7_30685, (equal(l_30719, x_30701) ? 0.0 : 1.0)), u_30707); set(c2_30668, NM(25), t58704, SITE(36927)); t58704; });
(void)({ const Value t58705[] = {Value(Jmin(num(l_30719), num(x2_30720))), Value(Jmin(num(t_30705), num(y2_30722))), Value(Jmax(num(l_30719), num(x2_30720))), y_30704, Value(function(w3538, "", 0, {c2_30668}, 2))}; call(G.partOf_467, undefined, t58705, uint32_t(5)); });
}
}
}
}
(void)({ const Value t58706 = (truthy(glass3_30706) ? element(gl_30683, Jmod(num(u_30707), 4.0)) : element(wall5_30684, u_30707)); set(c2_30668, NM(25), t58706, SITE(36928)); t58706; });
(void)({ const Value t58707 = c2_30668; invoke(t58707, NM(174), SITE(36929), nullptr, uint32_t(0)); });
Value a2_30713 = x_30701; Value b_30714 = W9_30702; Value tt_30715 = t_30705;
double foot8_30716 = Jmin(num(y_30704), num(add(low9_30712, Value(2.0)))); double Hs_30717 = (foot8_30716 - num(t_30705));
if (less(form2_30711, Value(0.2), 0)) {
{
(void)({ const Value t58708 = c2_30668; ({ const Value t58709[] = {x_30701, Value(foot8_30716)}; invoke(t58708, NM(181), SITE(36930), t58709, uint32_t(2)); }); });
(void)({ const Value t58710 = c2_30668; ({ const Value t58711[] = {x_30701, add(t_30705, Value((10.0 * m3_30676)))}; invoke(t58710, NM(180), SITE(36931), t58711, uint32_t(2)); }); });
(void)({ const Value t58712 = c2_30668; ({ const Value t58713[] = {add(x_30701, Value((num(W9_30702) * 0.4))), t_30705}; invoke(t58712, NM(180), SITE(36932), t58713, uint32_t(2)); }); });
(void)({ const Value t58714 = c2_30668; ({ const Value t58715[] = {add(x_30701, W9_30702), t_30705}; invoke(t58714, NM(180), SITE(36933), t58715, uint32_t(2)); }); });
(void)({ const Value t58716 = c2_30668; ({ const Value t58717[] = {add(x_30701, W9_30702), Value(foot8_30716)}; invoke(t58716, NM(180), SITE(36934), t58717, uint32_t(2)); }); });
(void)({ const Value t58718 = c2_30668; invoke(t58718, NM(179), SITE(36935), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_30711, Value(0.42), 0)) {
{
(void)({ const Value t58719 = c2_30668; ({ const Value t58720[] = {x_30701, add(t_30705, Value((num(H6_30703) * 0.3))), W9_30702, Value(Jmax(0.0, (Hs_30717 - (num(H6_30703) * 0.3))))}; invoke(t58719, NM(229), SITE(36936), t58720, uint32_t(4)); }); });
(void)({ const Value t58721 = c2_30668; ({ const Value t58722[] = {add(x_30701, Value((num(W9_30702) * 0.14))), t_30705, Value((num(W9_30702) * 0.72)), Value((num(H6_30703) * 0.32))}; invoke(t58721, NM(229), SITE(36937), t58722, uint32_t(4)); }); });
}
} else {
if (less(form2_30711, Value(0.56), 0)) {
{
double R4_30723 = (num(W9_30702) * 0.3);
(void)({ const Value t58723 = c2_30668; ({ const Value t58724[] = {x_30701, Value(foot8_30716)}; invoke(t58723, NM(181), SITE(36938), t58724, uint32_t(2)); }); });
(void)({ const Value t58725 = c2_30668; ({ const Value t58726[] = {x_30701, add(t_30705, Value(R4_30723))}; invoke(t58725, NM(180), SITE(36939), t58726, uint32_t(2)); }); });
(void)({ const Value t58727 = c2_30668; ({ const Value t58728[] = {x_30701, t_30705, add(x_30701, Value(R4_30723)), t_30705}; invoke(t58727, NM(227), SITE(36940), t58728, uint32_t(4)); }); });
(void)({ const Value t58729 = c2_30668; ({ const Value t58730[] = {Value((num(add(x_30701, W9_30702)) - R4_30723)), t_30705}; invoke(t58729, NM(180), SITE(36941), t58730, uint32_t(2)); }); });
(void)({ const Value t58731 = c2_30668; ({ const Value t58732[] = {add(x_30701, W9_30702), t_30705, add(x_30701, W9_30702), add(t_30705, Value(R4_30723))}; invoke(t58731, NM(227), SITE(36942), t58732, uint32_t(4)); }); });
(void)({ const Value t58733 = c2_30668; ({ const Value t58734[] = {add(x_30701, W9_30702), Value(foot8_30716)}; invoke(t58733, NM(180), SITE(36943), t58734, uint32_t(2)); }); });
(void)({ const Value t58735 = c2_30668; invoke(t58735, NM(179), SITE(36944), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t58736 = c2_30668; ({ const Value t58737[] = {x_30701, t_30705, W9_30702, Value(Jmax(1.0, Hs_30717))}; invoke(t58736, NM(229), SITE(36945), t58737, uint32_t(4)); }); });
}
}
}
if ((less(z_30660, Value(400.0), 1) || less(get(L3_30669, NM(218), SITE(36946)), Value(0.6), 1))) {
(void)({ const Value t58738[] = {Value(function(w3539, "", 0, {c2_30668}, 2))}; call(G.plain_468, undefined, t58738, uint32_t(1)); });
} else {
(void)({ const Value t58739[] = {x_30701, t_30705, add(x_30701, W9_30702), y_30704, Value(function(w3540, "", 0, {c2_30668}, 2))}; call(G.partOf_467, undefined, t58739, uint32_t(5)); });
}
if ((less(form2_30711, Value(0.42), 0) && less(form2_30711, Value(0.2), 3))) {
{
(void)(a2_30713 = add(x_30701, Value((num(W9_30702) * 0.14))));
(void)(b_30714 = Value((num(W9_30702) * 0.72)));
(void)(tt_30715 = t_30705);
}
}
(void)({ const Value t58740[] = {K_30659, kind3_30708, a2_30713, add(tt_30715, Value((2.0 * m3_30676))), b_30714, Value((({ double t58741 = (num(low9_30712) - num(tt_30715)); Jmin(t58741, (num(H6_30703) * ((less(form2_30711, Value(0.42), 0) && less(form2_30711, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_30676))), cw_30709, cr_30710, Value(({ double t58742 = ((truthy(glass3_30706) ? 0.85 : 0.75) * k_30679); (t58742 * (0.12 + (0.88 * num(get(L3_30669, NM(278), SITE(36947)))))); })), i_30696}; call(G.cover2_3223, undefined, t58740, uint32_t(10)); });
if ((less(form2_30711, Value(0.42), 0) && less(form2_30711, Value(0.2), 3))) {
(void)({ const Value t58743[] = {K_30659, kind3_30708, x_30701, add(t_30705, Value((num(H6_30703) * 0.3))), W9_30702, Value(({ double t58745 = ({ double t58744 = (num(low9_30712) - num(t_30705)); (t58744 - (num(H6_30703) * 0.3)); }); Jmin(t58745, (num(H6_30703) * 0.7)); })), cw_30709, cr_30710, Value(((0.8 * k_30679) * (0.12 + (0.88 * num(get(L3_30669, NM(278), SITE(36948))))))), add(i_30696, Value(1.0))}; call(G.cover2_3223, undefined, t58743, uint32_t(10)); });
}
(void)({ const Value t58746[] = {K_30659, a2_30713, add(tt_30715, Value((3.0 * m3_30676))), b_30714, Value(((num(low9_30712) - num(tt_30715)) - (3.0 * m3_30676))), cw_30709, cr_30710, add(Value((num(i_30696) * 7.0)), z_30660), Value((k_30679 * (truthy(glass3_30706) ? 0.9 : 0.8)))}; call(G.nightly_3226, undefined, t58746, uint32_t(9)); });
if ((m3_30676 > 0.8)) {
{
Value q2_30724 = ({ const Value t58747[] = {Value(8.0)}; call(r_30695, undefined, t58747, uint32_t(1)); });
if (less(q2_30724, Value(0.5), 0)) {
{
(void)({ const Value t58748 = dark5_30686; set(c2_30668, NM(25), t58748, SITE(36949)); t58748; });
(void)({ const Value t58749 = c2_30668; ({ const Value t58750[] = {add(x_30701, Value((num(W9_30702) * (0.2 + (0.3 * num(({ const Value t58751[] = {Value(9.0)}; call(r_30695, undefined, t58751, uint32_t(1)); }))))))), Value((num(t_30705) - (3.0 * m3_30676))), Value((num(W9_30702) * 0.3)), Value(((3.0 * m3_30676) + 0.5))}; invoke(t58749, NM(44), SITE(36950), t58750, uint32_t(4)); }); });
}
} else {
if ((less(q2_30724, Value(0.62), 0) && less(h4_30700, Value(60.0), 1))) {
{
(void)({ const Value t58752 = c2_30668; invoke(t58752, NM(174), SITE(36951), nullptr, uint32_t(0)); });
(void)({ const Value t58753 = c2_30668; ({ const Value t58754[] = {add(x_30701, Value((num(W9_30702) * 0.5))), t_30705}; invoke(t58753, NM(181), SITE(36952), t58754, uint32_t(2)); }); });
(void)({ const Value t58755 = c2_30668; ({ const Value t58756[] = {add(x_30701, Value((num(W9_30702) * 0.5))), Value((num(t_30705) - (13.0 * m3_30676)))}; invoke(t58755, NM(180), SITE(36953), t58756, uint32_t(2)); }); });
(void)({ const Value t58757 = c2_30668; ({ const Value t58758[] = {Value((num(add(x_30701, Value((num(W9_30702) * 0.5)))) - (4.0 * m3_30676))), Value((num(t_30705) - (10.0 * m3_30676)))}; invoke(t58757, NM(181), SITE(36954), t58758, uint32_t(2)); }); });
(void)({ const Value t58759 = c2_30668; ({ const Value t58760[] = {add(add(x_30701, Value((num(W9_30702) * 0.5))), Value((13.0 * m3_30676))), Value((num(t_30705) - (17.0 * m3_30676)))}; invoke(t58759, NM(180), SITE(36955), t58760, uint32_t(2)); }); });
(void)({ const Value t58766 = ({ const Value t58761[] = {({ const Value t58762[] = {({ const Value t58763[] = {z_30660, ({ const Value t58764 = L3_30669; ({ const Value t58765[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t58764, NM(282), SITE(36956), t58765, uint32_t(1)); }); })}; call(tone3_30672, undefined, t58763, uint32_t(2)); }), get(L3_30669, NM(78), SITE(36957)), Value(dim15_30678)}; call(mixc17_30671, undefined, t58762, uint32_t(3)); })}; call(css12_30670, undefined, t58761, uint32_t(1)); }); set(c2_30668, NM(173), t58766, SITE(36958)); t58766; });
(void)({ const double t58767 = Jmax(0.8, (0.5 * m3_30676)); set(c2_30668, NM(177), Value(t58767), SITE(36959)); t58767; });
(void)({ const Value t58768 = c2_30668; invoke(t58768, NM(178), SITE(36960), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_30700, Value(60.0), 0) && ({ Value t58770 = ({ const Value t58769[] = {Value(10.0)}; call(r_30695, undefined, t58769, uint32_t(1)); }); less(t58770, Value((equal(lk_30698, TX(1958)) ? 0.7 : 0.34)), 0); })) && (m3_30676 > 1.5))) {
{
Value col_30725 = ({ const Value t58771[] = {({ const Value t58772 = G.BAND_3144; ({ const Value t58773[] = {Value(0.0), Value(8.0)}; invoke(t58772, NM(226), SITE(36961), t58773, uint32_t(2)); }); }), ({ const Value t58774[] = {Value(11.0)}; call(r_30695, undefined, t58774, uint32_t(1)); })}; call(G.pickOf3_3212, undefined, t58771, uint32_t(2)); }); Value P15_30726 = ({ const Value t58775[] = {K_30659, x_30701, t_30705, Value(m3_30676)}; call(G.pen6_3148, undefined, t58775, uint32_t(4)); });
(void)({ const Value t58776[] = {K_30659, P15_30726, Value((num(w_30699) * 0.12)), Value(0.8), Value((num(w_30699) * 0.76)), Value(4.6), ({ const Value t58777[] = {({ Arr* t58778 = array(5); spread(t58778, get(G.WORD_3154, NM(1666), SITE(36962))); spread(t58778, ({ const Value t58779 = get(G.WORD_3154, NM(1667), SITE(36963)); ({ const Value t58780[] = {Value(0.0), Value(1.0)}; invoke(t58779, NM(226), SITE(36964), t58780, uint32_t(2)); }); })); t58778->push(TX(2256)); t58778->push(TX(2257)); t58778->push(TX(2258)); Value{t58778}; }), ({ const Value t58781[] = {Value(12.0)}; call(r_30695, undefined, t58781, uint32_t(1)); })}; call(G.pickOf3_3212, undefined, t58777, uint32_t(2)); }), (less(({ const Value t58782[] = {Value(13.0)}; call(r_30695, undefined, t58782, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_30725), made(SHAPE(553), {({ const Value t58783[] = {K_30659}; call(G.signOn_3213, undefined, t58783, uint32_t(1)); }), (less(({ const Value t58784[] = {Value(13.0)}; call(r_30695, undefined, t58784, uint32_t(1)); }), Value(0.4), 0) ? col_30725 : null), Value(false)})}; call(G.plate4_3163, undefined, t58776, uint32_t(9)); });
}
}
}
}
if ((less(h4_30700, Value(62.0), 1) && less(({ const Value t58785[] = {K_30659}; call(G.eve3_3157, undefined, t58785, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t58786 = beacon3_30687; ({ const Value t58787[] = {add(x_30701, Value((num(W9_30702) * 0.06))), t_30705, add(x_30701, Value((num(W9_30702) * 0.94))), t_30705}; invoke(t58786, NM(2), SITE(36965), t58787, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_30687, SITE(36966)))) {
{
double a2_30727 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_30659, NM(148), SITE(36967))) * 2.1)), z_30660))), 2.0))); Value q2_30728 = ({ const Value t58788[] = {Value((1.5 * m3_30676)), Value(0.7), Value(2.2)}; call(G.clamp4_224, undefined, t58788, uint32_t(3)); });
(void)({ const Value t58789 = c2_30668; invoke(t58789, NM(174), SITE(36968), nullptr, uint32_t(0)); });
{ double i_30729 = 0.0;
for (; ({ double t58791 = i_30729; less(Value(t58791), lengthOf(beacon3_30687, SITE(36969)), 0); }); (void)(i_30729 = (i_30729 + 2.0))) {
(void)({ const Value t58792 = c2_30668; ({ const Value t58793[] = {Value(({ Value t58794 = element(beacon3_30687, i_30729); (num(t58794) - (num(q2_30728) / 2.0)); })), Value((num(element(beacon3_30687, (i_30729 + 1.0))) - num(q2_30728))), q2_30728, q2_30728}; invoke(t58792, NM(229), SITE(36970), t58793, uint32_t(4)); }); });
} }
(void)({ const Value t58797 = ({ const Value t58795[] = {G.RED16_3141, Value((num(({ const Value t58796[] = {K_30659}; call(G.eve3_3157, undefined, t58796, uint32_t(1)); })) * a2_30727))}; call(css12_30670, undefined, t58795, uint32_t(2)); }); set(c2_30668, NM(25), t58797, SITE(36971)); t58797; });
(void)({ const Value t58798 = c2_30668; invoke(t58798, NM(176), SITE(36972), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 97954
Value w3564(const Call& c) { (void)c;   const Value a2_30887 = c.fn->held_()[0]; const Value w_30888 = c.fn->held_()[1]; const double top3_30899 = num(c.fn->held_()[2]);  Value v_30940 = c[0]; 
return listed({listed({add(a2_30887, Value((num(w_30888) * num(v_30940)))), Value(top3_30899)}), listed({add(a2_30887, Value((num(w_30888) * num(v_30940)))), Value((top3_30899 + 1.3))})});
}
// landmark2 98606
Value f3644(Value K_31425) { Globals& G = *now_; 
Value q2_31426 = ({ const Value t60667[] = {K_31425, get(K_31425, NM(77), SITE(37831))}; call(G.lookAt2_3214, undefined, t60667, uint32_t(2)); });
if ((((!truthy(q2_31426) || !equal(get(q2_31426, NM(116), SITE(37832)), TX(357))) || (std::fabs(({ Value t60668 = get(q2_31426, NM(580), SITE(37833)); (num(t60668) - num(get(K_31425, NM(77), SITE(37834)))); })) > 70.0)) || !truthy(G.hall2_3250))) {
return undefined;
}
(void)({ const Value t60669[] = {K_31425, get(q2_31426, NM(580), SITE(37835))}; call(G.hall2_3250, undefined, t60669, uint32_t(2)); });
return undefined;
}
// at15 103766
Value f3792(Value a2_32647, double b_32648, Value y_32649, Value q2_32614, Value v_32626, Value side7_32605, Box* y02_32628, Value out10_32591) { 
return listed({({ Value t63634 = ({ Value t63633 = get(q2_32614, NM(7), SITE(39285)); add(t63633, Value(({ Value t63632 = get(q2_32614, NM(154), SITE(39286)); (num(t63632) * num(add(v_32626, Value((num(side7_32605) * b_32648))))); }))); }); add(t63634, Value((num(get(q2_32614, NM(140), SITE(39287))) * num(a2_32647)))); }), add(Value(({ Value t63635 = y02_32628->v; (num(t63635) - num(get(out10_32591, NM(8), SITE(39288)))); })), y_32649), Value(({ Value t63638 = ({ Value t63637 = get(q2_32614, NM(133), SITE(39289)); add(t63637, Value(({ Value t63636 = get(q2_32614, NM(140), SITE(39290)); (num(t63636) * num(add(v_32626, Value((num(side7_32605) * b_32648))))); }))); }); (num(t63638) - (num(get(q2_32614, NM(154), SITE(39291))) * num(a2_32647))); }))});
}
// strip5 104235
Value f3869(Value a2_33298, Value b2_33299, Box* last4_33261, Value now4_33275, Value L3_33235, Value m3_33290) { 
for (Walk t64628(listed({listed({last4_33261->v, a2_33298}), listed({last4_33261->v, b2_33299}), listed({now4_33275, b2_33299}), listed({last4_33261->v, a2_33298}), listed({now4_33275, b2_33299}), listed({now4_33275, a2_33298})})); t64628.next();) { const Value t64629 = listOf(t64628.now()); Value t_33300 = element(t64629, 0.0); Value k_33301 = element(t64629, 1.0);
(void)f3868(t_33300, k_33301, L3_33235, m3_33290);
}
return undefined;
}
// hill 105758
Value f4003(Value w_34105, Value X_34106, Value d_34107, Value h4_34108, Value side7_34109) { Globals& G = *now_; 
for (Walk t65995(({ const Value t65996[] = {w_34105, X_34106}; call(G.near10_3532, undefined, t65996, uint32_t(2)); })); t65995.next();) { Value t_34110 = t65995.now();
{
double e0_34111 = ({ double t65997 = (num(X_34106) - num(get(t_34110, NM(77), SITE(40911)))); Jmin(t65997, (num(get(t_34110, NM(75), SITE(40912))) - num(X_34106))); });
if (((((e0_34111 < (-G.REACH7_3526)) || less(d_34107, Value(300.0), 1)) || (less(d_34107, Value(0.0), 0) && (e0_34111 < 0.0))) || ((e0_34111 < 0.0) && less(d_34107, Value((num(({ const Value t65998[] = {Value(e0_34111)}; call(G.wing_3533, undefined, t65998, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_34112 = ({ const Value t65999 = w_34105; ({ const Value t66000[] = {X_34106}; invoke(t65999, NM(40), SITE(40913), t66000, uint32_t(1)); }); }); Value far7_34113 = ({ const Value t66001[] = {Value(std::fabs(num(d_34107))), Value(7.0), Value(46.0)}; call(G.ease_227, undefined, t66001, uint32_t(3)); }); double n3_34114 = (({ double t66002 = (num(X_34106) - num(get(t_34110, NM(77), SITE(40914)))); (t66002 < (num(get(t_34110, NM(75), SITE(40915))) - num(X_34106))); }) ? 0.0 : 5.0); double e_34115 = (e0_34111 + (num(far7_34113) * ({ double t66005 = (9.0 * num(({ const Value t66003[] = {get(w_34105, NM(131), SITE(40916)), add(Value((1180.0 + n3_34114)), side7_34109), Value((num(d_34107) / 34.0))}; call(G.noise_229, undefined, t66003, uint32_t(3)); }))); (t66005 + (3.0 * num(({ const Value t66004[] = {get(w_34105, NM(131), SITE(40917)), add(Value((1190.0 + n3_34114)), side7_34109), Value((num(d_34107) / 9.0))}; call(G.noise_229, undefined, t66004, uint32_t(3)); })))); }))); double most_34116 = Jmin(64.0, (14.0 + (0.16 * ({ Value t66006 = get(t_34110, NM(75), SITE(40918)); (num(t66006) - num(get(t_34110, NM(77), SITE(40919)))); }))));
double y_34117 = ((e_34115 >= 0.0) ? ({ double t66014 = (G.TOP5_3525 + (most_34116 * (1.0 - std::exp((((-e_34115) * 0.72) / most_34116))))); (t66014 + ({ Value t66013 = ({ const Value t66007[] = {Value(e_34115), Value(4.0), Value(40.0)}; call(G.ease_227, undefined, t66007, uint32_t(3)); }); (num(t66013) * ({ double t66012 = (4.0 * num(({ const Value t66008[] = {get(w_34105, NM(131), SITE(40920)), add(Value(1200.0), side7_34109), Value(({ double t66009 = (num(X_34106) / 47.0); (t66009 + (num(d_34107) / 60.0)); }))}; call(G.noise_229, undefined, t66008, uint32_t(3)); }))); (t66012 + (1.3 * num(({ const Value t66010[] = {get(w_34105, NM(131), SITE(40921)), Value(1203.0), Value(({ double t66011 = (num(X_34106) / 15.0); (t66011 + (num(d_34107) / 11.0)); }))}; call(G.noise_229, undefined, t66010, uint32_t(3)); })))); })); })); }) : ({ double t66015 = G.TOP5_3525; (t66015 * Jpow(Jmax(0.0, (1.0 + (e_34115 / G.RUN2_3524))), 1.12)); }));
if ((y_34117 <= 0.0)) {
continue;
}
Value up6_34118 = ({ const Value t66016[] = {add(H6_34112, Value(y_34117)), Value(({ Value t66017 = h4_34108; Jmin(num(t66017), num(add(H6_34112, Value(y_34117)))); })), ({ const Value t66018[] = {Value(std::fabs(num(d_34107))), Value(60.0), Value(250.0)}; call(G.ease_227, undefined, t66018, uint32_t(3)); })}; call(G.mix3_225, undefined, t66016, uint32_t(3)); });
(void)(h4_34108 = Value((((e_34115 >= 0.0) && (e0_34111 >= 0.0)) ? Jmax(num(up6_34118), num(({ const Value t66019[] = {up6_34118, h4_34108, ({ const Value t66020[] = {Value(std::fabs(num(d_34107))), Value(60.0), Value(250.0)}; call(G.ease_227, undefined, t66020, uint32_t(3)); })}; call(G.mix3_225, undefined, t66019, uint32_t(3)); }))) : ({ Value t66023 = h4_34108; Jmax(num(t66023), num(({ const Value t66021[] = {h4_34108, up6_34118, ({ const Value t66022[] = {Value(y_34117), Value(0.0), Value(2.4)}; call(G.ease_227, undefined, t66022, uint32_t(3)); })}; call(G.mix3_225, undefined, t66021, uint32_t(3)); }))); }))));
}
}
return h4_34108;
}
// X 106183
Value f4058(Value v_34607, Value lo_34590, bool flip4_34592, double wide4_34585, double high4_34579, double k_34584) { 
return add(lo_34590, Value((flip4_34592 ? ((wide4_34585 - (high4_34579 * 0.17)) - (num(v_34607) * k_34584)) : ((high4_34579 * 0.17) + (num(v_34607) * k_34584)))));
}
// function 111147
Value w4211(const Call& c) { Globals& G = *now_; (void)c;   const Value x_35792 = c.fn->held_()[0]; const double d_35793 = num(c.fn->held_()[1]);  Value q2_35794 = c[0]; 
return (less(({ const Value t68934[] = {Value((num(element(q2_35794, 0.0)) - num(x_35792)))}; call(G.abs10_3670, undefined, t68934, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_35794, 0.0), Value(d_35793)), element(q2_35794, 1.0)}) : q2_35794);
}
// function 111386
Value w4228(const Call& c) { (void)c;     Value q2_35862 = c[0]; 
return element(q2_35862, 0.0);
}
// function 111408
Value w4239(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_35888 = c.fn->held_()[0]; const Value ys_35905 = c.fn->held_()[1];  Value y_35919 = c[0]; Value i_35920 = c[1]; 
return listed({y_35919, ({ const Value t69368 = ({ const Value t69367[] = {get(r4_35888, NM(236), SITE(43029)), (equal(i_35920, Value(0.0)) ? add(get(r4_35888, NM(239), SITE(43030)), Value(0.02)) : (equal(i_35920, Value((num(lengthOf(ys_35905, SITE(43032))) - 1.0))) ? Value((num(get(r4_35888, NM(240), SITE(43031))) - 0.02)) : y_35919))}; call(G.span5_3672, undefined, t69367, uint32_t(2)); }); truthy(t69368) ? t69368 : listed({get(r4_35888, NM(237), SITE(43033)), get(r4_35888, NM(238), SITE(43034))}); })});
}
// round13 111455
Value w4249(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_35848 = c.fn->held_()[2]; const Value U2_35857 = c.fn->held_()[3]; const Value card4_35846 = c.fn->held_()[4]; const Value V4_35849 = c.fn->held_()[5]; Box* at15_35873 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_35855 = num(c.fn->held_()[7]); const double T5_35856 = num(c.fn->held_()[8]); Box* ex_35874 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_35875 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_35986 = c[0]; Value q2_35987 = c[1]; Value tube7_35988 = c[2]; 
double xs_35989 = (num(({ Value t69420 = get(q2_35987, NM(237), SITE(43054)); add(t69420, get(q2_35987, NM(238), SITE(43055))); })) / 2.0); Value z_35990 = add(B13_35879->v, Value((num(D10_35880->v) / 2.0))); double N8_35991 = (less(get(q2_35987, NM(4), SITE(43057)), Value(2.5), 0) ? 8.0 : (less(get(q2_35987, NM(4), SITE(43056)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_35992 = (truthy(get(q2_35987, NM(15), SITE(43059))) ? (less(get(q2_35987, NM(4), SITE(43058)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_35993 = ({ const Value t69432 = ({ const Value t69430 = ({ Arr* t69421 = array(1); spread(t69421, ({ const Value t69422[] = {({ const Value t69428 = ({ Arr* t69423 = array(2); spread(t69423, ({ const Value t69424 = p_35986; ({ const Value t69425[] = {Value(function(w4250, "", 1, {}, 2))}; invoke(t69424, NM(16), SITE(43060), t69425, uint32_t(1)); }); })); spread(t69423, ({ const Value t69426 = global(NM(169), SITE(43061)); ({ const Value t69427[] = {made(SHAPE(12), {Value((nl_35992 + 1.0))}), Value(function(w4251, "", 2, {q2_35987, Value(nl_35992)}, 2))}; invoke(t69426, NM(125), SITE(43062), t69427, uint32_t(2)); }); })); Value{t69423}; }); ({ const Value t69429[] = {Value(function(w4252, "", 1, {}, 2))}; invoke(t69428, NM(16), SITE(43063), t69429, uint32_t(1)); }); })}; construct(global(NM(472), SITE(43064)), t69422, uint32_t(1)); })); Value{t69421}; }); ({ const Value t69431[] = {Value(function(w4253, "", 2, {}, 2))}; invoke(t69430, NM(67), SITE(43065), t69431, uint32_t(1)); }); }); ({ const Value t69433[] = {Value(function(w4254, "", 3, {q2_35987}, 2))}; invoke(t69432, NM(52), SITE(43066), t69433, uint32_t(1)); }); }); Value lv_35995 = ({ const Value t69434 = ys_35993; ({ const Value t69435[] = {Value(function(w4256, "", 1, {p_35986, q2_35987}, 2))}; invoke(t69434, NM(16), SITE(43067), t69435, uint32_t(1)); }); });
Value c2_35996 = ({ const Value t69439 = get(q2_35987, NM(154), SITE(43068)); truthy(t69439) ? t69439 : ({ const Value t69436 = tone3_35848; ({ const Value t69437[] = {Value((xs_35989 - (0.1 * num(get(q2_35987, NM(4), SITE(43069)))))), ({ Value t69438 = get(q2_35987, NM(239), SITE(43070)); add(t69438, Value((0.4 * num(get(q2_35987, NM(197), SITE(43071)))))); })}; invoke(t69436, NM(946), SITE(43072), t69437, uint32_t(2)); }); }); });

{ double k_36020 = 0.0;
for (; ({ double t69441 = (k_36020 + 1.0); less(Value(t69441), lengthOf(lv_35995, SITE(43073)), 0); }); (k_36020 = (k_36020 + 1.0))) {
{
const Value t69442 = listOf(element(lv_35995, k_36020)); Value ya_36021 = element(t69442, 0.0); Value a2_36022 = element(t69442, 1.0); const Value t69443 = listOf(element(lv_35995, (k_36020 + 1.0))); Value yb_36023 = element(t69443, 0.0); Value b_36024 = element(t69443, 1.0); double sl_36025 = ({ double t69444 = (num(a2_36022) - num(b_36024)); (t69444 / Jmax(0.05, (num(yb_36023) - num(ya_36021)))); });
{ double e_36026 = 0.0;
for (; (e_36026 < N8_35991); (e_36026 = (e_36026 + 1.0))) {
{
double t0_36027 = ((e_36026 / N8_35991) * 6.2832); double t1_36028 = (((e_36026 + 1.0) / N8_35991) * 6.2832); Value l_36030 = listed({listed({Value(t0_36027), a2_36022, ya_36021}), listed({Value(t1_36028), a2_36022, ya_36021}), listed({Value(t1_36028), b_36024, yb_36023}), listed({Value(t0_36027), a2_36022, ya_36021}), listed({Value(t1_36028), b_36024, yb_36023}), listed({Value(t0_36027), b_36024, yb_36023})});
for (Walk t69446(l_36030); t69446.next();) { const Value t69447 = listOf(t69446.now()); Value t_36032 = element(t69447, 0.0); Value w2_36033 = element(t69447, 1.0); Value y2_36034 = element(t69447, 2.0);
{
Value q3_36035 = f4257(t_36032, Jmin(num(get(card4_35846, NM(240), SITE(43074))), num(y2_36034)), w2_36033, U2_35857, xs_35989, tube7_35988, card4_35846, W9_35855, T5_35856);
(void)({ const Value t69448 = V4_35849; ({ const Value t69449[] = {({ Arr* t69450 = array(1); spread(t69450, f4258(t_36032, w2_36033, y2_36034, xs_35989, z_35990)); const Value t69450r = call(at15_35873->v, undefined, t69450->a, uint32_t(t69450->n)); keep(t69450); t69450r; }), q3_36035, c2_35996, Value(((less(element(q3_36035, 0.0), Value(0.0), 0) || less(element(q3_36035, 0.0), Value(1.0), 1)) ? G.PLAIN4_3697 : G.SKIN7_3694)), f4259(t_36032, sl_36025, ex_35874, eb_35875)}; invoke(t69448, NM(466), SITE(43075), t69449, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t69451 = listOf(element(lv_35995, (num(lengthOf(lv_35995, SITE(43076))) - 1.0))); Value y_35999 = element(t69451, 0.0); Value w_36000 = element(t69451, 1.0);
if (less(w_36000, Value(0.25), 1)) {
{ double e_36036 = 0.0;
for (; (e_36036 < N8_35991); (e_36036 = (e_36036 + 1.0))) {
(void)({ Value t69455 = listed({listed({Value(xs_35989), y_35999, z_35990}), f4258(Value(((e_36036 / N8_35991) * 6.2832)), w_36000, y_35999, xs_35989, z_35990), f4258(Value((((e_36036 + 1.0) / N8_35991) * 6.2832)), w_36000, y_35999, xs_35989, z_35990)}); double t69456 = G.PLAIN4_3697; Value t69457 = ({ const Value t69454 = get(tone3_35848, NM(258), SITE(43077)); truthy(t69454) ? t69454 : ({ const Value t69453[] = {c2_35996, Value(0.85)}; call(G.dark3_3700, undefined, t69453, uint32_t(2)); }); }); f4263(t69455, t69456, t69457, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_35849, at15_35873); });
} }
}
return undefined;
}
// Y 111818
double f4327(double v_36407, Value card4_36330, double q2_36342, double k_36336) { 
return (num(get(card4_36330, NM(240), SITE(43448))) - ((v_36407 * q2_36342) / k_36336));
}
// land2 112098
Value f4367(Value x_36641, Value b_36642, Value walk6_36626, Value sc_36619, Value off3_36623, Value mid5_36622, double sg_36624, Value cols2_36628, Value out10_36621) { 
Value p_36643 = f4365(x_36641, cols2_36628, sc_36619, mid5_36622, sg_36624, out10_36621);
return (((less(b_36642, Value(0.1), 0) && less(x_36641, element(walk6_36626, 0.0), 1)) && less(x_36641, element(walk6_36626, 1.0), 0)) ? ({ Value t70211 = get(p_36643, NM(215), SITE(43709)); add(t70211, element(walk6_36626, 2.0)); }) : ({ const Value t70212 = sc_36619; ({ const Value t70213[] = {p_36643, Value(1.0), add(off3_36623, b_36642), Value((num(mid5_36622) - (sg_36624 * num(x_36641))))}; invoke(t70212, NM(1194), SITE(43710), t70213, uint32_t(4)); }); }));
}
// function 112140
Value w4373(const Call& c) { (void)c;   const Value t_36672 = c.fn->held_()[0];  Value v_36684 = c[0]; Value k_36685 = c[1]; 
return Value(({ double t70246 = (num(v_36684) * 0.55); (t70246 + (num(element(get(t_36672, NM(920), SITE(43743)), k_36685)) * 0.25)); }));
}
// made 113226
Value w4434(const Call& c) { (void)c;      
return TX(38);
}
// P15 113462
Value f4455(double u_37148, double v_37149, Value F6_37059, double W9_37139, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { Globals& G = *now_; 
return ({ double t71471 = (num(F6_37059) - 0.03); double t71472 = ((G.EL2_3770 - 0.7) + (u_37148 * W9_37139)); f4457(Value(t71471), Value(t71472), Value((f4454(u_37148) + v_37149)), out10_37044, cache2_37049, sc_37042, S03_37046); });
}
// fr 113255
Value f4460(Value q2_37171, Value sc_37042) { 
return ({ const Value t71482 = sc_37042; ({ const Value t71483[] = {q2_37171, Value(0.8)}; invoke(t71482, NM(296), SITE(44469), t71483, uint32_t(2)); }); });
}
// low9 113981
double f4530(Value X_37697, Value hh_37689, double H6_37673, Value a0_37685, Value b0_37686) { 
return ((f4527(X_37697, H6_37673, a0_37685, b0_37686) < 5.2) ? (-5.0) : (f4527(X_37697, H6_37673, a0_37685, b0_37686) - 1.6));
}
Value w4530(const Call& c) { (void)c; const Value hh_37689 = c.fn->held_()[0]; const double H6_37673 = num(c.fn->held_()[1]); const Value a0_37685 = c.fn->held_()[2]; const Value b0_37686 = c.fn->held_()[3]; return Value(f4530(c[0], hh_37689, H6_37673, a0_37685, b0_37686)); }
// function 116883
Value w4586(const Call& c) { (void)c;   const Value base10_38011 = c.fn->held_()[0];  Value __38039 = c[0]; Value i_38040 = c[1]; 
return add(base10_38011, i_38040);
}
// function 116970
Value w4615(const Call& c) { (void)c;     Value v_38168 = c[0]; 
return v_38168;
}
// at 117168
Value w4648(const Call& c) { Globals& G = *now_; (void)c;   const double k_38333 = num(c.fn->held_()[0]); const double W9_38334 = num(c.fn->held_()[1]); const Value top3_38338 = c.fn->held_()[2]; const Value low9_38339 = c.fn->held_()[3];  Value x_38355 = c[0]; 
Value i_38356 = ({ const Value t73038[] = {Value(Jround(((num(x_38355) * k_38333) + 4.0))), Value(4.0), Value((W9_38334 - 5.0))}; call(G.clamp4_224, undefined, t73038, uint32_t(3)); });
Value t_38357 = element(top3_38338, i_38356);
for (Walk t73039(listed({Value((num(i_38356) - 1.0)), add(i_38356, Value(1.0))})); t73039.next();) { Value e_38358 = t73039.now();
(void)(t_38357 = Value(({ Value t73041 = t_38357; Jmax(num(t73041), num(({ const Value t73040 = element(top3_38338, e_38358); !t73040.none() ? t73040 : Value(0.0); }))); })));
}
return listed({t_38357, element(low9_38339, i_38356)});
}
// top 117962
Value w4810(const Call& c) { (void)c;   const Value Ol_38411 = c.fn->held_()[0]; const double h4_38402 = num(c.fn->held_()[1]); const Value len2_38403 = c.fn->held_()[2];  Value z_39319 = c[0]; 
return (truthy(Ol_38411) ? f4676(z_39319, Ol_38411, len2_38403) : Value(h4_38402));
}
// function 156295
Value w5092(const Call& c) { (void)c;     Value id_41162 = c[0]; 
return Value((!equal(id_41162, TX(2788)) && !equal(id_41162, TX(2795))));
}
// eventInfo 159805
Value f5358(Value s2_42009, Value key7_42010) { Globals& G = *now_; 
const Value t80860 = listOf(({ const Value t80858 = key7_42010; ({ const Value t80859[] = {TX(119)}; invoke(t80858, NM(20), SITE(50894), t80859, uint32_t(1)); }); })); Value k_42011 = element(t80860, 0.0); Value x_42012 = element(t80860, 1.0); Value q2_42013 = made(SHAPE(823), {key7_42010, k_42011});
if (equal(k_42011, TX(3272))) {
return ({ Obj* t80861 = object(8); copyInto(t80861, q2_42013); t80861->put(NM(64), (equal(x_42012, TX(3279)) ? TX(3277) : TX(3278))); t80861->put(NM(278), TX(3007)); t80861->put(NM(2073), Value(G.FRIDAY_4975)); t80861->put(NM(1360), Value(2.0)); t80861->put(NM(2146), Value(6.0)); t80861->put(NM(989), Value(0.0)); t80861->put(NM(37), (equal(x_42012, TX(3279)) ? TX(3280) : TX(3281))); Value{t80861}; });
}
if (equal(k_42011, TX(569))) {
{
Value c2_42014 = element(G.CLASSES_4964, x_42012);
return ({ Obj* t80862 = object(15); copyInto(t80862, q2_42013); t80862->put(NM(2113), x_42012); t80862->put(NM(64), glue({TX(3282), Value((num(get(s2_42009, NM(1957), SITE(50895))) / 2.0)), TX(2726), get(c2_42014, NM(64), SITE(50896))})); t80862->put(NM(278), TX(3006)); t80862->put(NM(2073), get(c2_42014, NM(2073), SITE(50897))); t80862->put(NM(2147), get(c2_42014, NM(2147), SITE(50898))); t80862->put(NM(2074), get(c2_42014, NM(2074), SITE(50899))); t80862->put(NM(1360), Value(2.0)); t80862->put(NM(2146), Value(1.0)); t80862->put(NM(989), Value(4.0)); t80862->put(NM(2108), Value(true)); t80862->put(NM(1084), get(c2_42014, NM(1084), SITE(50900))); t80862->put(NM(654), get(c2_42014, NM(654), SITE(50901))); t80862->put(NM(665), get(c2_42014, NM(665), SITE(50902))); t80862->put(NM(37), glue({TX(3283), (less(get(c2_42014, NM(1084), SITE(50904)), Value(8.0), 0) ? TX(2) : add(({ const Value t80863[] = {get(c2_42014, NM(1084), SITE(50903))}; call(G.sec5_4919, undefined, t80863, uint32_t(1)); }), TX(3284))), (less(get(c2_42014, NM(654), SITE(50907)), Value(25.0), 0) ? add(({ Value t80865 = add((less(get(c2_42014, NM(1084), SITE(50905)), Value(8.0), 0) ? TX(17) : TX(3285)), TX(3286)); add(t80865, ({ const Value t80864[] = {get(c2_42014, NM(654), SITE(50906))}; call(G.sec5_4919, undefined, t80864, uint32_t(1)); })); }), TX(2729)) : TX(2)), TX(2846)})); Value{t80862}; });
}
}
if (equal(k_42011, TX(3209))) {
{
Value g_42015 = element(G.GROUPS2_4966, x_42012);
return ({ Obj* t80866 = object(13); copyInto(t80866, q2_42013); t80866->put(NM(2148), x_42012); t80866->put(NM(64), glue({TX(3287), get(g_42015, NM(64), SITE(50908))})); t80866->put(NM(278), TX(3006)); t80866->put(NM(2073), get(g_42015, NM(2073), SITE(50909))); t80866->put(NM(2074), get(g_42015, NM(2074), SITE(50910))); t80866->put(NM(1360), Value(2.0)); t80866->put(NM(2146), Value(1.0)); t80866->put(NM(989), Value(3.0)); t80866->put(NM(1417), get(g_42015, NM(1417), SITE(50911))); t80866->put(NM(1781), Value(true)); t80866->put(NM(665), get(g_42015, NM(665), SITE(50912))); t80866->put(NM(37), (equal(x_42012, TX(3294)) ? TX(3288) : glue({TX(3289), (equal(x_42012, TX(2622)) ? TX(3290) : TX(3291)), TX(3292), ({ const Value t80867[] = {Value((num(({ const Value t80868 = global(NM(14), SITE(50913)); ({ Arr* t80869 = array(1); spread(t80869, ({ const Value t80870 = get(g_42015, NM(1417), SITE(50914)); ({ const Value t80871[] = {Value(function(w5359, "", 1, {}, 2))}; invoke(t80870, NM(16), SITE(50915), t80871, uint32_t(1)); }); })); const Value t80869r = invoke(t80868, NM(302), SITE(50916), t80869->a, uint32_t(t80869->n)); keep(t80869); t80869r; }); })) * 0.985))}; call(G.sec5_4919, undefined, t80867, uint32_t(1)); }), TX(3293)}))); Value{t80866}; });
}
}
if (equal(k_42011, TX(213))) {
return ({ Obj* t80872 = object(15); copyInto(t80872, q2_42013); t80872->put(NM(56), TX(3071)); t80872->put(NM(1789), TX(213)); t80872->put(NM(381), TX(2453)); t80872->put(NM(64), element(get(G.SAY3_3573, NM(2149), SITE(50917)), 0.0)); t80872->put(NM(278), TX(3007)); t80872->put(NM(2073), Value(40.0)); t80872->put(NM(2074), listed({Value(500.0), Value(180.0), Value(70.0)})); t80872->put(NM(1360), Value(5.0)); t80872->put(NM(2146), Value(0.0)); t80872->put(NM(989), Value(3.0)); t80872->put(NM(2108), Value(true)); t80872->put(NM(1347), Value(true)); t80872->put(NM(665), Value(2.0)); t80872->put(NM(37), TX(3295)); Value{t80872}; });
}
if (equal(k_42011, TX(3271))) {
return ({ Obj* t80873 = object(13); copyInto(t80873, q2_42013); t80873->put(NM(56), TX(3071)); t80873->put(NM(64), TX(3296)); t80873->put(NM(278), TX(3006)); t80873->put(NM(2073), Value(25.0)); t80873->put(NM(2074), listed({Value(200.0), Value(50.0), Value(0.0)})); t80873->put(NM(1360), Value(0.0)); t80873->put(NM(2146), Value(1.0)); t80873->put(NM(989), Value(2.0)); t80873->put(NM(2108), Value(true)); t80873->put(NM(882), Value(true)); t80873->put(NM(665), Value(3.0)); t80873->put(NM(37), TX(3297)); Value{t80873}; });
}
if (equal(k_42011, TX(3071))) {
return ({ Obj* t80874 = object(12); copyInto(t80874, q2_42013); t80874->put(NM(64), TX(3298)); t80874->put(NM(278), TX(3006)); t80874->put(NM(2073), Value(50.0)); t80874->put(NM(2074), listed({Value(1000.0), Value(350.0), Value(140.0)})); t80874->put(NM(1360), Value(0.0)); t80874->put(NM(2146), Value(0.0)); t80874->put(NM(989), Value(3.0)); t80874->put(NM(2108), Value(true)); t80874->put(NM(1347), Value(true)); t80874->put(NM(665), Value(5.0)); t80874->put(NM(37), TX(3299)); Value{t80874}; });
}
if (truthy(({ const bool t80875 = equal(k_42011, TX(3300)); !t80875 ? Value(t80875) : x_42012; }))) {
return ({ Obj* t80876 = object(14); copyInto(t80876, q2_42013); t80876->put(NM(64), TX(3301)); t80876->put(NM(278), TX(3006)); t80876->put(NM(2073), Value(600.0)); t80876->put(NM(2147), Value(150.0)); t80876->put(NM(2074), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t80876->put(NM(1360), Value(2.0)); t80876->put(NM(2146), Value(1.0)); t80876->put(NM(989), Value(6.0)); t80876->put(NM(2108), Value(true)); t80876->put(NM(1461), Value(0.62)); t80876->put(NM(665), Value(25.0)); t80876->put(NM(2150), Value(200.0)); t80876->put(NM(37), TX(3302)); Value{t80876}; });
}
if (equal(k_42011, TX(3300))) {
return ({ Obj* t80877 = object(14); copyInto(t80877, q2_42013); t80877->put(NM(64), TX(3303)); t80877->put(NM(278), TX(3006)); t80877->put(NM(2073), Value(250.0)); t80877->put(NM(2147), Value(75.0)); t80877->put(NM(2074), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t80877->put(NM(1360), Value(2.0)); t80877->put(NM(2146), Value(1.0)); t80877->put(NM(989), Value(5.0)); t80877->put(NM(2108), Value(true)); t80877->put(NM(1461), Value(0.8)); t80877->put(NM(665), Value(12.0)); t80877->put(NM(2150), Value(120.0)); t80877->put(NM(37), TX(3304)); Value{t80877}; });
}
if (equal(k_42011, TX(2494))) {
{
Value w_42017 = (equal(x_42012, TX(204)) ? G.VILLAGE_5063 : ({ Value t80879; t80879 = ({ const Value t80880 = element(G.LAND2_5062, x_42012); if (t80880.none()) goto L80878; get(t80880, NM(1474), SITE(50918)); }); L80878: t80879; }));
return ({ const Value t80894 = w_42017; !truthy(t80894) ? t80894 : ({ Obj* t80881 = object(18); copyInto(t80881, q2_42013); t80881->put(NM(56), TX(3300)); t80881->put(NM(1474), ({ const Value t80882 = get(w_42017, NM(78), SITE(50919)); truthy(t80882) ? t80882 : x_42012; })); t80881->put(NM(1789), ({ const Value t80883 = get(w_42017, NM(1789), SITE(50920)); truthy(t80883) ? t80883 : TX(2); })); t80881->put(NM(381), ({ const Value t80884 = get(w_42017, NM(381), SITE(50921)); truthy(t80884) ? t80884 : TX(2); })); t80881->put(NM(64), get(w_42017, NM(64), SITE(50922))); t80881->put(NM(278), TX(3006)); t80881->put(NM(2073), get(w_42017, NM(2073), SITE(50923))); t80881->put(NM(2074), ({ const Value t80886 = ({ Arr* t80885 = array(2); spread(t80885, get(w_42017, NM(2074), SITE(50924))); t80885->push(Value(0.0)); Value{t80885}; }); ({ const Value t80887[] = {Value(0.0), Value(5.0)}; invoke(t80886, NM(226), SITE(50925), t80887, uint32_t(2)); }); })); t80881->put(NM(1360), get(w_42017, NM(1360), SITE(50926))); t80881->put(NM(2146), Value(1.0)); t80881->put(NM(989), Value(4.0)); t80881->put(NM(2108), Value(true)); t80881->put(NM(1461), Value(0.95)); t80881->put(NM(665), Value(8.0)); t80881->put(NM(1526), get(w_42017, NM(1526), SITE(50927))); t80881->put(NM(2150), ({ const Value t80888[] = {Value((80.0 + (num(get(w_42017, NM(1526), SITE(50928))) * 0.45)))}; call(G.round52_4918, undefined, t80888, uint32_t(1)); })); t80881->put(NM(37), glue({get(w_42017, NM(37), SITE(50929)), TX(220), (truthy(get(w_42017, NM(78), SITE(50938))) ? glue({TX(3305), get(w_42017, NM(1526), SITE(50930)), TX(1883)}) : (equal(x_42012, G.here_5089) ? glue({get(w_42017, NM(1526), SITE(50931)), TX(3306)}) : (truthy(({ const Value t80893 = ({ const Value t80889 = listed({TX(35), TX(42)}); ({ const Value t80890[] = {x_42012}; invoke(t80889, NM(292), SITE(50936), t80890, uint32_t(1)); }); }); !truthy(t80893) ? t80893 : ({ const Value t80891 = listed({TX(35), TX(42)}); ({ const Value t80892[] = {G.here_5089}; invoke(t80891, NM(292), SITE(50937), t80892, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5062, x_42012), NM(64), SITE(50932)), TX(2726), get(w_42017, NM(1526), SITE(50933)), TX(3306)}) : glue({get(element(G.LAND2_5062, x_42012), NM(64), SITE(50934)), TX(3307), get(w_42017, NM(1526), SITE(50935)), TX(1883)})))), TX(2846)})); Value{t80881}; }); });
}
}
if (equal(k_42011, TX(3270))) {
return ({ Obj* t80895 = object(9); copyInto(t80895, q2_42013); t80895->put(NM(64), TX(3308)); t80895->put(NM(278), TX(3006)); t80895->put(NM(2073), Value(150.0)); t80895->put(NM(1360), Value(num(x_42012))); t80895->put(NM(2146), Value(0.0)); t80895->put(NM(989), Value(0.0)); t80895->put(NM(1476), Value(2.0)); t80895->put(NM(37), glue({TX(3309), ({ Value t80896 = listed({TX(2), TX(2), TX(2), TX(3310), TX(3311)}); element(t80896, num(x_42012)); }), TX(3312)})); Value{t80895}; });
}
if (equal(k_42011, TX(3216))) {
return ({ Obj* t80897 = object(12); copyInto(t80897, q2_42013); t80897->put(NM(64), (truthy(({ const Value t80903 = ({ const Value t80898 = G.GROUPC_5132; ({ const Value t80899[] = {Value(num(x_42012))}; invoke(t80898, NM(292), SITE(50939), t80899, uint32_t(1)); }); }); !truthy(t80903) ? t80903 : ({ const Value t80900 = G.GROUPC_5132; ({ const Value t80901[] = {({ const Value t80902[] = {Value(num(x_42012))}; call(G.foeOf_5133, undefined, t80902, uint32_t(1)); })}; invoke(t80900, NM(292), SITE(50940), t80901, uint32_t(1)); }); }); })) ? TX(3313) : TX(3314))); t80897->put(NM(278), TX(3006)); t80897->put(NM(2073), Value(0.0)); t80897->put(NM(1360), Value(2.0)); t80897->put(NM(2146), Value(1.0)); t80897->put(NM(989), Value(1.0)); t80897->put(NM(1781), Value(true)); t80897->put(NM(937), Value(num(x_42012))); t80897->put(NM(2074), listed({Value(2000.0), Value(1000.0)})); t80897->put(NM(665), Value(8.0)); t80897->put(NM(37), glue({TX(3315), ({ const Value t80904[] = {Value(num(x_42012))}; call(G.carName_4934, undefined, t80904, uint32_t(1)); }), TX(3316), ({ const Value t80905[] = {({ const Value t80906[] = {Value(num(x_42012))}; call(G.foeOf_5133, undefined, t80906, uint32_t(1)); })}; call(G.carName_4934, undefined, t80905, uint32_t(1)); }), TX(3317)})); Value{t80897}; });
}
if (equal(k_42011, TX(3273))) {
{
Value g_42018 = ({ Value t80907 = get(s2_42009, NM(1990), SITE(50941)); element(t80907, num(x_42012)); });
if (!truthy(g_42018)) {
return null;
}
return ({ Obj* t80908 = object(10); copyInto(t80908, q2_42013); t80908->put(NM(64), glue({TX(3318), get(({ Value t80909 = G.RIVALS_4981; element(t80909, get(g_42018, NM(1800), SITE(50942))); }), NM(140), SITE(50943))})); t80908->put(NM(278), TX(3007)); t80908->put(NM(2073), Value(0.0)); t80908->put(NM(1360), get(g_42018, NM(1360), SITE(50944))); t80908->put(NM(2146), Value(0.0)); t80908->put(NM(989), Value(1.0)); t80908->put(NM(251), g_42018); t80908->put(NM(1781), Value(true)); t80908->put(NM(37), (truthy(get(g_42018, NM(835), SITE(50946))) ? TX(3319) : glue({({ const Value t80910[] = {get(g_42018, NM(2122), SITE(50945))}; call(G.money_4917, undefined, t80910, uint32_t(1)); }), TX(3320)}))); Value{t80908}; });
}
}
return null;
}
// planks 161991
Value f5577(Value p_42740, Value P15_42741, Value open11_42742) { 
const Value t83553 = listOf(get(P15_42741, NM(391), SITE(53369))); Value a2_42743 = element(t83553, 0.0); Value b_42744 = element(t83553, 1.0); double L3_42745 = (num(b_42744) - num(a2_42743)); double n3_42746 = 11.0; double w_42747 = (L3_42745 / n3_42746);
{ double i_42748 = 0.0;
for (; (i_42748 < n3_42746); (i_42748 = (i_42748 + 1.0))) {
if (!truthy(open11_42742)) {
(void)({ const Value t83555 = p_42740; ({ const Value t83556[] = {Value(((i_42748 * w_42747) + 0.006)), Value((-0.055)), Value((w_42747 - 0.012)), Value(0.052), ({ Value t83557 = listed({TX(3929), TX(3878), TX(3930)}); element(t83557, Jmod(i_42748, 3.0)); })}; invoke(t83555, NM(152), SITE(53370), t83556, uint32_t(5)); }); });
}
} }
(void)({ const Value t83558 = p_42740; ({ const Value t83559[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1687)}; invoke(t83558, NM(152), SITE(53371), t83559, uint32_t(5)); }); });
(void)({ const Value t83560 = p_42740; ({ const Value t83561[] = {Value(L3_42745), Value((-0.06)), Value(0.05), Value(0.06), TX(1687)}; invoke(t83560, NM(152), SITE(53372), t83561, uint32_t(5)); }); });
return undefined;
}
Value w5577(const Call& c) { (void)c;  return Value(f5577(c[0], c[1], c[2])); }
// lift3 162362
Value f5581(Value p_42771, Value G17_42772, Value up6_42773, Value near13_42774) { Globals& G = *now_; 
double top3_42775 = Jmax(0.06, (num(add(up6_42773, get(G17_42772, NM(557), SITE(53437)))) - 0.13)); double a2_42776 = (truthy(near13_42774) ? 0.0 : 0.05); Value c2_42777 = (truthy(near13_42774) ? TX(3932) : TX(1603)); double y_42778 = (truthy(near13_42774) ? 0.0 : 0.02);
(void)({ const Value t83615 = p_42771; ({ const Value t83616[] = {Value((num(get(G17_42772, NM(154), SITE(53438))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1687), Value(1.0)}; invoke(t83615, NM(152), SITE(53439), t83616, uint32_t(6)); }); });
if (less(up6_42773, Value(0.02), 1)) {
(void)({ const Value t83617 = p_42771; ({ const Value t83618[] = {Value(((num(get(G17_42772, NM(154), SITE(53440))) - 0.065) + a2_42776)), Value(y_42778), Value(0.13), Value((top3_42775 - 0.05)), ({ const Value t83619 = p_42771; ({ const Value t83620[] = {Value((num(get(G17_42772, NM(154), SITE(53441))) - 0.065)), Value(0.0), add(get(G17_42772, NM(154), SITE(53442)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_42774) ? TX(3933) : TX(3934))}), listed({Value(0.35), (truthy(near13_42774) ? TX(3935) : TX(3936))}), listed({Value(1.0), (truthy(near13_42774) ? TX(3937) : TX(22))})}; invoke(t83619, NM(251), SITE(53443), t83620, uint32_t(7)); }); })}; invoke(t83617, NM(152), SITE(53444), t83618, uint32_t(5)); }); });
}
if (less(up6_42773, Value(0.3), 1)) {
(void)({ const Value t83621 = p_42771; ({ const Value t83622[] = {TX(3938), get(G17_42772, NM(154), SITE(53445)), Value((top3_42775 - 0.03)), Value(0.05), TX(3822), TX(11), Value(600.0)}; invoke(t83621, NM(147), SITE(53446), t83622, uint32_t(7)); }); });
}
const Value t83625 = listOf(listed({Value(({ Value t83623 = get(G17_42772, NM(154), SITE(53447)); (num(t83623) - Jmin(0.92, (num(get(G17_42772, NM(1147), SITE(53448))) * 0.33))); })), ({ Value t83624 = get(G17_42772, NM(154), SITE(53449)); add(t83624, Value(Jmin(0.92, (num(get(G17_42772, NM(1147), SITE(53450))) * 0.33)))); })})); Value s2_42779 = element(t83625, 0.0); Value e_42780 = element(t83625, 1.0);
(void)({ const Value t83626 = p_42771; ({ const Value t83627[] = {Value((num(s2_42779) - 0.05)), Value((top3_42775 - 0.075)), Value(((num(e_42780) - num(s2_42779)) + 0.1)), Value(0.085), (truthy(near13_42774) ? TX(3939) : TX(3940)), Value(1.0), Value(0.015)}; invoke(t83626, NM(152), SITE(53451), t83627, uint32_t(7)); }); });
if (less(up6_42773, Value(0.02), 1)) {
for (Walk t83628(listed({s2_42779, e_42780})); t83628.next();) { Value q2_42781 = t83628.now();
{
(void)({ const Value t83629 = p_42771; ({ const Value t83630[] = {Value((num(q2_42781) - 0.035)), Value(top3_42775), Value(0.07), Value(Jmax(0.02, ((num(add(up6_42773, get(G17_42772, NM(557), SITE(53452)))) - top3_42775) - 0.02))), TX(1687)}; invoke(t83629, NM(152), SITE(53453), t83630, uint32_t(5)); }); });
(void)({ const Value t83631 = p_42771; ({ const Value t83632[] = {Value((num(q2_42781) - 0.06)), Value((num(add(up6_42773, get(G17_42772, NM(557), SITE(53454)))) - 0.035)), Value(0.12), Value(0.035), TX(255), Value(1.0), Value(0.01)}; invoke(t83631, NM(152), SITE(53455), t83632, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t83634 = ({ const Value t83633 = near13_42774; !truthy(t83633) ? t83633 : Value(equal(get(G17_42772, NM(56), SITE(53456)), TX(1279))); }); !truthy(t83634) ? t83634 : Value(less(up6_42773, Value(0.02), 1)); }))) {
for (Walk t83635(listed({listed({Value((num(get(get(G17_42772, NM(376), SITE(53457)), NM(7), SITE(53458))) - 0.2)), Value((num(get(G17_42772, NM(444), SITE(53459))) * 0.6)), e_42780}), listed({add(get(get(G17_42772, NM(562), SITE(53460)), NM(7), SITE(53461)), Value(0.2)), Value((num(get(G17_42772, NM(444), SITE(53462))) * 0.56)), s2_42779})})); t83635.next();) { const Value t83636 = listOf(t83635.now()); Value a3_42782 = element(t83636, 0.0); Value b_42783 = element(t83636, 1.0); Value q2_42784 = element(t83636, 2.0);
{
Value y2_42785 = add(up6_42773, b_42783); double m3_42786 = 0.42; Value X_42787 = ({ const Value t83637[] = {a3_42782, q2_42784, Value(m3_42786)}; call(G.mix18_5216, undefined, t83637, uint32_t(3)); }); Value Y_42788 = ({ const Value t83638[] = {y2_42785, Value((top3_42775 - 0.02)), Value(m3_42786)}; call(G.mix18_5216, undefined, t83638, uint32_t(3)); }); double r_42789 = ({ double t83639 = ((top3_42775 - 0.02) - num(y2_42785)); std::atan2(t83639, (num(q2_42784) - num(a3_42782))); });
(void)({ const Value t83640 = p_42771; ({ const Value t83641[] = {listed({listed({a3_42782, y2_42785}), listed({q2_42784, Value((top3_42775 - 0.02))})}), TX(3941), Value(0.036)}; invoke(t83640, NM(198), SITE(53463), t83641, uint32_t(3)); }); });
(void)({ const Value t83642 = p_42771; ({ const Value t83643[] = {listed({listed({a3_42782, y2_42785}), listed({q2_42784, Value((top3_42775 - 0.02))})}), TX(3942), Value(0.024)}; invoke(t83642, NM(198), SITE(53464), t83643, uint32_t(3)); }); });
(void)({ const Value t83644 = p_42771; ({ const Value t83645[] = {X_42787, Y_42788, Value(function(w5582, "", 1, {}, 2)), Value(r_42789)}; invoke(t83644, NM(447), SITE(53465), t83645, uint32_t(4)); }); });
(void)({ const Value t83646 = p_42771; ({ const Value t83647[] = {a3_42782, y2_42785, Value(0.014), TX(1712), Value(0.7)}; invoke(t83646, NM(137), SITE(53466), t83647, uint32_t(5)); }); });
(void)({ const Value t83648 = p_42771; ({ const Value t83649[] = {q2_42784, Value((top3_42775 - 0.02)), Value(0.014), TX(1712), Value(0.7)}; invoke(t83648, NM(137), SITE(53467), t83649, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 162467
Value w5596(const Call& c) { (void)c;   const Value s2_42819 = c.fn->held_()[0];  Value p2_42838 = c[0]; 
return f5599(p2_42838, ({ const Value t83749 = get(s2_42819, NM(1891), SITE(53546)); !t83749.none() ? t83749 : Value(0.4); }));
}
// function 163671
Value w5701(const Call& c) { (void)c;   const Value t_43179 = c.fn->held_()[0];  Value p3_43196 = c[0]; 
(void)({ const Value t84557 = p3_43196; ({ const Value t84558[] = {Value(0.0), Value(0.0), Value(function(w5702, "", 1, {t_43179}, 2)), Value(0.0), Value(1.1)}; invoke(t84557, NM(447), SITE(53983), t84558, uint32_t(5)); }); });
(void)({ const Value t84559 = p3_43196; ({ const Value t84560[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t84559, NM(329), SITE(53984), t84560, uint32_t(5)); }); });
return undefined;
}
// function 166036
Value w5859(const Call& c) { (void)c;     Value p2_43706 = c[0]; 
return f5840(p2_43706, undefined);
}
// function 166054
Value w5868(const Call& c) { (void)c;   const Value t_43717 = c.fn->held_()[0]; const Value X_43711 = c.fn->held_()[1]; const Value u_43718 = c.fn->held_()[2];  Value p_43722 = c[0]; 
if (less(t_43717, Value(13.1), 1)) {
(void)({ const Value t86273 = p_43722; ({ const Value t86274[] = {add(X_43711, Value(1.65)), Value(0.0), Value(function(w5869, "", 1, {}, 2))}; invoke(t86273, NM(447), SITE(54852), t86274, uint32_t(3)); }); });
} else {
(void)({ const Value t86275 = p_43722; ({ const Value t86276[] = {X_43711, Value(0.02), Value(function(w5870, "", 1, {u_43718, t_43717}, 2))}; invoke(t86275, NM(447), SITE(54853), t86276, uint32_t(3)); }); });
}
return undefined;
}
// function 166319
Value w5933(const Call& c) { (void)c;     Value p2_43921 = c[0]; 
(void)({ const Value t86608 = p2_43921; ({ const Value t86609[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1712), Value(0.014)}; invoke(t86608, NM(198), SITE(55093), t86609, uint32_t(3)); }); });
for (Walk t86610(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t86610.next();) { Value a2_43922 = t86610.now();
(void)({ const Value t86611 = p2_43921; ({ const Value t86612[] = {listed({listed({a2_43922, Value(0.11)}), listed({a2_43922, Value(0.17)})}), TX(1712), Value(0.006)}; invoke(t86611, NM(198), SITE(55094), t86612, uint32_t(3)); }); });
}
return undefined;
}
// at 166345
Value w5944(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43951 = c.fn->held_()[0]; const Value P15_43950 = c.fn->held_()[1]; const double t0_43953 = num(c.fn->held_()[2]); const Value d_43949 = c.fn->held_()[3]; const double x02_43954 = num(c.fn->held_()[4]);  Value t_43961 = c[0]; 
double dx_43962 = f5941(t_43961); Value m3_43963 = ({ Value t86654 = listed({listed({Value(0.0), get(G17_43951, NM(154), SITE(55119)), TX(65), made(SHAPE(941), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G17_43951, NM(154), SITE(55120))) - 0.1)), TX(65), made(SHAPE(500), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G17_43951, NM(563), SITE(55121))) - 0.3)), TX(983), made(SHAPE(955), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G17_43951, NM(563), SITE(55122))) - 0.3)), TX(1044), made(SHAPE(955), {Value(1.0), Value((-1.0))})})}); f5602(t_43961, TX(2925), t86654, Value(object())); }); Value h4_43964 = ({ Value t86655 = listed({listed({Value(0.0), add(get(P15_43950, NM(315), SITE(55123)), Value(0.5)), TX(65)}), listed({Value(4.6), add(get(P15_43950, NM(315), SITE(55124)), Value(0.5)), TX(65)}), listed({Value(7.6), add(get(G17_43951, NM(561), SITE(55125)), Value(0.5)), TX(807)})}); f5602(t_43961, TX(4380), t86655, made(SHAPE(209), {Value((-1.0))})); });
return made(SHAPE(956), {made(SHAPE(957), {Value(dx_43962), Value(less(t_43961, Value(5.0), 0)), Value((dx_43962 / num(get(get(G17_43951, NM(376), SITE(55126)), NM(152), SITE(55127))))), Value((dx_43962 / num(get(get(G17_43951, NM(376), SITE(55128)), NM(152), SITE(55129))))), Value(0.0), Value(true), ({ const Value t86656[] = {Value(0.035), Value(G.UP_5425), ({ const Value t86657[] = {t_43961, Value(t0_43953), Value((t0_43953 + 0.25))}; call(G.S19_5401, undefined, t86657, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86656, uint32_t(3)); }), Value((less(t_43961, Value(t0_43953), 0) ? (0.012 * std::sin((num(t_43961) * 40.0))) : 0.0))}), ({ const Value t86658 = listed({(truthy(get(m3_43963, NM(955), SITE(55130))) ? null : m3_43963), h4_43964}); ({ const Value t86659[] = {global(NM(519), SITE(55131))}; invoke(t86658, NM(52), SITE(55132), t86659, uint32_t(1)); }); }), (less(t_43961, Value(t0_43953), 0) ? listed({({ const Value t86660[] = {d_43949, G17_43951, Value(0.035), Value(dx_43962), Value(0.0), made(SHAPE(953), {Value(1.0), t_43961})}; call(G.ghost_5426, undefined, t86660, uint32_t(6)); })}) : listed({({ const Value t86661[] = {d_43949, G17_43951, Value(G.UP_5425), Value(dx_43962), Value(0.0), made(SHAPE(941), {Value(1.0)})}; call(G.ghost_5426, undefined, t86661, uint32_t(6)); })})), (less(t_43961, Value(t0_43953), 0) ? Value(array()) : listed({Value(function(w5945, "", 1, {t_43961, Value(t0_43953), Value(x02_43954), G17_43951}, 2))})), Value(function(w5947, "fx", 2, {t_43961, Value(t0_43953), Value(x02_43954), G17_43951}, 2))});
}
// function 166409
Value w5967(const Call& c) { (void)c;   const bool second3_44022 = truthy(c.fn->held_()[0]); const Value lx2_44026 = c.fn->held_()[1]; const Value t_44020 = c.fn->held_()[2]; const Value up6_44024 = c.fn->held_()[3]; const bool off3_44025 = truthy(c.fn->held_()[4]); const Value P15_44011 = c.fn->held_()[5];  Value p_44031 = c[0]; 
if (second3_44022) {
{
(void)({ const Value t86789 = p_44031; ({ const Value t86790[] = {lx2_44026, Value(0.0), Value(function(w5968, "", 1, {t_44020, up6_44024, Value(off3_44025)}, 2))}; invoke(t86789, NM(447), SITE(55232), t86790, uint32_t(3)); }); });
(void)({ const Value t86791 = p_44031; ({ const Value t86792[] = {Value((num(get(P15_44011, NM(154), SITE(55233))) - 1.55)), Value(0.0), Value(function(w5971, "", 1, {}, 2))}; invoke(t86791, NM(447), SITE(55234), t86792, uint32_t(3)); }); });
(void)({ const Value t86793 = p_44031; ({ const Value t86794[] = {Value((num(get(P15_44011, NM(154), SITE(55235))) - 2.35)), Value(0.0), Value(function(w5972, "", 1, {}, 2))}; invoke(t86793, NM(447), SITE(55236), t86794, uint32_t(3)); }); });
}
}
return undefined;
}
// function 166510
Value w6001(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44120 = c[0]; 
(void)({ const Value t86951 = p2_44120; ({ const Value t86952[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU75_5399, TX(3895), Value(0.007)}; invoke(t86951, NM(190), SITE(55338), t86952, uint32_t(7)); }); });
(void)({ const Value t86953 = p2_44120; ({ const Value t86954[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1712), Value(0.012)}; invoke(t86953, NM(198), SITE(55339), t86954, uint32_t(3)); }); });
return undefined;
}
// function 166845
Value w6057(const Call& c) { Globals& G = *now_; (void)c;   const double R4_44377 = num(c.fn->held_()[0]);  Value p2_44390 = c[0]; 
return ({ const Value t87491[] = {p2_44390, made(SHAPE(1003), {Value(R4_44377), null})}; call(G.hub_1694, undefined, t87491, uint32_t(2)); });
}
// at 167166
Value w6140(const Call& c) { (void)c;   const Value a2_44678 = c.fn->held_()[0]; const Value c2_44675 = c.fn->held_()[1];  Value t_44681 = c[0]; 
return (less(t_44681, Value(4.0), 0) ? ({ const Value t87975 = a2_44678; ({ const Value t87976[] = {t_44681}; invoke(t87975, NM(53), SITE(55950), t87976, uint32_t(1)); }); }) : (less(t_44681, Value(5.4), 0) ? ({ const Value t87977 = a2_44678; ({ const Value t87978[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_44681) - 4.0) / 1.4)))))}; invoke(t87977, NM(53), SITE(55951), t87978, uint32_t(1)); }); }) : made(SHAPE(1027), {made(SHAPE(1028), {Value((less(t_44681, Value(5.6), 1) ? (0.008 * std::sin((num(t_44681) * 66.0))) : 0.0)), Value(less(t_44681, Value(6.2), 1))}), listed({({ Value t87979 = get(c2_44675, NM(936), SITE(55952)); Value t87980 = listed({listed({Value(5.4), add(element(get(a2_44678, NM(337), SITE(55953)), 0.0), Value(0.3)), TX(702)}), listed({Value(6.8), add(element(get(a2_44678, NM(337), SITE(55954)), 0.0), Value(0.3)), TX(861)})}); f5602(t_44681, t87979, t87980, made(SHAPE(209), {Value((-1.0))})); })}), (less(t_44681, Value(6.0), 1) ? made(SHAPE(808), {Value((num(t_44681) - 6.0))}) : null)})));
}
// worn3 169445
Value f6163(Value p_44820, Value G17_44821, Value m3_44822, Value t_44823) { Globals& G = *now_; 
Value L3_44824 = get(G17_44821, NM(877), SITE(56073)); Value A3_44825 = ({ Value t88189 = G.ART_1497; element(t88189, get(G17_44821, NM(135), SITE(56074))); }); Value gl_44826 = get(A3_44825, NM(281), SITE(56075)); double low9_44827 = num((truthy(({ const Value t88200 = gl_44826; !truthy(t88200) ? t88200 : L3_44824; })) ? ({ const Value t88190 = global(NM(14), SITE(56076)); ({ Arr* t88191 = array(1); spread(t88191, ({ const Value t88198 = ({ const Value t88196 = ({ const Value t88194 = (truthy(({ const Value t88192 = global(NM(169), SITE(56077)); ({ const Value t88193[] = {gl_44826}; invoke(t88192, NM(1492), SITE(56078), t88193, uint32_t(1)); }); })) ? gl_44826 : listed({gl_44826})); ({ const Value t88195[] = {Value(function(w6164, "", 1, {}, 2))}; invoke(t88194, NM(490), SITE(56079), t88195, uint32_t(1)); }); }); ({ const Value t88197[] = {Value(function(w6166, "", 1, {L3_44824}, 2))}; invoke(t88196, NM(52), SITE(56080), t88197, uint32_t(1)); }); }); ({ const Value t88199[] = {Value(function(w6167, "", 1, {}, 2))}; invoke(t88198, NM(16), SITE(56081), t88199, uint32_t(1)); }); })); const Value t88191r = invoke(t88190, NM(302), SITE(56082), t88191->a, uint32_t(t88191->n)); keep(t88191); t88191r; }); }) : Value(0.0)));
if (truthy(({ const Value t88206 = ({ const Value t88205 = ({ const Value t88204 = get(m3_44822, NM(608), SITE(56083)); !truthy(t88204) ? t88204 : ({ Value t88202; t88202 = ({ const Value t88203 = L3_44824; if (t88203.none()) goto L88201; get(t88203, NM(198), SITE(56084)); }); L88201: t88202; }); }); !truthy(t88205) ? t88205 : get(L3_44824, NM(152), SITE(56085)); }); !truthy(t88206) ? t88206 : get(G17_44821, NM(957), SITE(56086)); }))) {
{
double y12_44832 = Jmin((low9_44827 - 0.03), (num(get(G17_44821, NM(444), SITE(56087))) * 0.66)); double y02_44834 = num(add(({ const Value t88207 = global(NM(14), SITE(56088)); ({ Arr* t88208 = array(1); spread(t88208, ({ const Value t88209 = listed({get(L3_44824, NM(198), SITE(56089)), get(L3_44824, NM(152), SITE(56090))}); ({ const Value t88210[] = {Value(function(w6170, "", 1, {}, 2))}; invoke(t88209, NM(16), SITE(56091), t88210, uint32_t(1)); }); })); const Value t88208r = invoke(t88207, NM(303), SITE(56092), t88208->a, uint32_t(t88208->n)); keep(t88208); t88208r; }); }), Value(0.015))); double N8_44835 = 8.0; Value a2_44836 = Value(array()); Value b_44837 = Value(array());
{ double n3_44846 = 0.0;
for (; (n3_44846 <= N8_44835); (n3_44846 = (n3_44846 + 1.0))) {
{
Value y_44847 = ({ const Value t88212[] = {Value(y02_44834), Value(y12_44832), Value((n3_44846 / N8_44835))}; call(G.mix30_5542, undefined, t88212, uint32_t(3)); });
(void)({ const Value t88213 = a2_44836; ({ const Value t88214[] = {listed({add(f6168(get(L3_44824, NM(198), SITE(56093)), y_44847), Value(0.012)), y_44847})}; invoke(t88213, NM(2), SITE(56094), t88214, uint32_t(1)); }); });
(void)({ const Value t88215 = b_44837; ({ const Value t88216[] = {listed({Value((num(f6168(get(L3_44824, NM(152), SITE(56095)), y_44847)) - 0.012)), y_44847})}; invoke(t88215, NM(1002), SITE(56096), t88216, uint32_t(1)); }); });
}
} }
(void)({ const Value t88217 = p_44820; ({ const Value t88218[] = {({ Arr* t88219 = array(2); spread(t88219, a2_44836); spread(t88219, b_44837); Value{t88219}; }), glue({TX(4588), Value((0.045 + (0.075 * num(get(m3_44822, NM(608), SITE(56097)))))), TX(21)}), Value(0.0)}; invoke(t88217, NM(236), SITE(56098), t88218, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t88220 = get(m3_44822, NM(2318), SITE(56099)); !truthy(t88220) ? t88220 : get(G17_44821, NM(957), SITE(56100)); }))) {
(void)f6159(p_44820, G17_44821, get(m3_44822, NM(2318), SITE(56101)));
}
if (truthy(({ const Value t88221 = get(m3_44822, NM(1413), SITE(56102)); !truthy(t88221) ? t88221 : get(G17_44821, NM(957), SITE(56103)); }))) {
{
Value a2_44848 = add(({ Value t88222 = get(get(G17_44821, NM(562), SITE(56104)), NM(7), SITE(56105)); add(t88222, get(get(G17_44821, NM(562), SITE(56106)), NM(152), SITE(56107))); }), Value(0.1)); double b_44849 = (({ Value t88223 = get(get(G17_44821, NM(376), SITE(56108)), NM(7), SITE(56109)); (num(t88223) - num(get(get(G17_44821, NM(376), SITE(56110)), NM(152), SITE(56111)))); }) - 0.1); Value y_44850 = get(G17_44821, NM(557), SITE(56112));
(void)({ const Value t88224 = p_44820; ({ const Value t88225[] = {a2_44848, Value((num(y_44850) - 0.045)), Value((b_44849 - num(a2_44848))), Value(0.05), TX(4589), Value(0.0)}; invoke(t88224, NM(152), SITE(56113), t88225, uint32_t(6)); }); });
(void)({ const Value t88226 = p_44820; ({ const Value t88227[] = {listed({listed({add(a2_44848, Value(0.06)), Value((num(y_44850) - 0.008))}), listed({Value((b_44849 - 0.1)), Value((num(y_44850) - 0.008))})}), TX(4590), Value(0.008)}; invoke(t88226, NM(198), SITE(56114), t88227, uint32_t(3)); }); });
{ double n3_44851 = 0.0;
for (; (n3_44851 < 6.0); (n3_44851 = (n3_44851 + 1.0))) {
{
Value x_44852 = ({ const Value t88229[] = {add(a2_44848, Value(0.1)), Value((b_44849 - 0.1)), Value((n3_44851 / 5.0))}; call(G.mix30_5542, undefined, t88229, uint32_t(3)); }); double d_44853 = (0.018 + (Jmod((n3_44851 * 7.0), 5.0) * 0.008));
(void)({ const Value t88230 = p_44820; ({ const Value t88231[] = {listed({listed({x_44852, Value((num(y_44850) - 0.04))}), listed({x_44852, Value(((num(y_44850) - 0.045) - d_44853))})}), TX(4589), Value(0.013)}; invoke(t88230, NM(198), SITE(56115), t88231, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t88232 = get(m3_44822, NM(1497), SITE(56116)); !truthy(t88232) ? t88232 : Value(!equal(get(G17_44821, NM(56), SITE(56117)), TX(1279))); }))) {
{
(void)({ const Value t88233 = p_44820; ({ const Value t88234[] = {glue({TX(1694), Value((num(get(G17_44821, NM(561), SITE(56118))) - 0.44)), TX(220), add(get(G17_44821, NM(557), SITE(56119)), Value(0.12)), TX(1578), Value((num(get(G17_44821, NM(561), SITE(56120))) - 0.42)), TX(220), get(G17_44821, NM(557), SITE(56121)), TX(220), Value((num(get(G17_44821, NM(561), SITE(56122))) - 0.45)), TX(220), Value((num(get(G17_44821, NM(557), SITE(56123))) - 0.06)), TX(1941), Value((num(get(G17_44821, NM(561), SITE(56124))) - 0.4)), TX(220), Value((num(get(G17_44821, NM(557), SITE(56125))) - 0.06)), TX(1578), Value((num(get(G17_44821, NM(561), SITE(56126))) - 0.39)), TX(220), get(G17_44821, NM(557), SITE(56127)), TX(220), Value((num(get(G17_44821, NM(561), SITE(56128))) - 0.41)), TX(220), add(get(G17_44821, NM(557), SITE(56129)), Value(0.12)), TX(3739)}), TX(4591), Value(0.0)}; invoke(t88233, NM(232), SITE(56130), t88234, uint32_t(3)); }); });
double f3_44854 = Jmod((num(t_44823) * 0.23), 1.0);
if ((f3_44854 < 0.3)) {
(void)({ const Value t88235 = p_44820; ({ const Value t88236[] = {Value((num(get(G17_44821, NM(561), SITE(56131))) - 0.42)), ({ const Value t88237[] = {Value((num(get(G17_44821, NM(557), SITE(56132))) - 0.07)), Value(0.02), Value(Jpow((f3_44854 / 0.3), 2.0))}; call(G.mix30_5542, undefined, t88237, uint32_t(3)); }), Value(0.008), TX(4592), Value(0.0)}; invoke(t88235, NM(137), SITE(56133), t88236, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_44822, NM(2319), SITE(56134)))) {
{
Value e_44855 = ({ const Value t88238[] = {G17_44821}; call(G.pipe5_5548, undefined, t88238, uint32_t(1)); });
(void)({ const Value t88239 = p_44820; ({ const Value t88240[] = {Value((num(get(e_44855, NM(7), SITE(56135))) - 0.02)), get(e_44855, NM(8), SITE(56136)), Value(0.018), Value(0.034), TX(4593), Value(0.0)}; invoke(t88239, NM(231), SITE(56137), t88240, uint32_t(6)); }); });
(void)({ const Value t88241 = p_44820; ({ const Value t88242[] = {glue({TX(1694), Value((num(get(e_44855, NM(7), SITE(56138))) - 0.02)), TX(220), add(get(e_44855, NM(8), SITE(56139)), Value(0.03)), TX(1578), add(get(e_44855, NM(7), SITE(56140)), Value(0.16)), TX(220), add(get(e_44855, NM(8), SITE(56141)), Value(0.16)), TX(220), add(get(e_44855, NM(7), SITE(56142)), Value(0.3)), TX(220), add(get(e_44855, NM(8), SITE(56143)), Value(0.06)), TX(1941), add(get(e_44855, NM(7), SITE(56144)), Value(0.3)), TX(220), Value((num(get(e_44855, NM(8), SITE(56145))) - 0.02)), TX(3739)}), TX(4594), Value(0.0)}; invoke(t88241, NM(232), SITE(56146), t88242, uint32_t(3)); }); });
(void)({ const Value t88243 = p_44820; ({ const Value t88244[] = {listed({listed({Value((num(get(e_44855, NM(7), SITE(56147))) - 0.02)), Value((num(get(e_44855, NM(8), SITE(56148))) - 0.034))}), listed({Value((num(get(e_44855, NM(7), SITE(56149))) - 0.025)), Value((num(get(e_44855, NM(8), SITE(56150))) - 0.058))})}), TX(4595), Value(0.012)}; invoke(t88243, NM(198), SITE(56151), t88244, uint32_t(3)); }); });
(void)({ const Value t88245 = p_44820; ({ const Value t88246[] = {Value((num(get(e_44855, NM(7), SITE(56152))) - 0.012)), add(get(e_44855, NM(8), SITE(56153)), Value(0.008)), Value(0.007), TX(4596), Value(0.0)}; invoke(t88245, NM(137), SITE(56154), t88246, uint32_t(5)); }); });
}
}
return undefined;
}
// cup2 169776
Value f6219(Value c2_45036, Value d_45037) { Globals& G = *now_; 
const Value t88619 = c2_45036; needObject(t88619); Value P15_45038 = get(t88619, NM(663), SITE(56458)); Value G17_45039 = get(t88619, NM(441), SITE(56459)); bool first3_45040 = equal(get(d_45037, NM(56), SITE(56460)), TX(4633)); Value a2_45041 = ({ const Value t88620[] = {P15_45038, Value(1.75)}; call(G.spot5_5577, undefined, t88620, uint32_t(2)); }); double h4_45042 = (first3_45040 ? 0.17 : 0.44); double t1_45043 = 1.1; double up6_45044 = 2.7; double off3_45045 = 5.2; double len2_45046 = 8.4; Value shots_45047 = listed({Value(3.5), Value(4.5)}); Value hx7_45048 = add(a2_45041, Value(0.38)); double down5_45049 = std::sqrt((((first3_45040 ? 1.62 : 1.66) + (0.86 * h4_45042)) / 4.9));
return made(SHAPE(958), {Value(len2_45046), Value(function(w6220, "view", 1, {G17_45039, a2_45041}, 2)), ({ Arr* t88621 = array(3); t88621->push(listed({Value(0.5), TX(4465), (first3_45040 ? TX(4636) : TX(4637))})); t88621->push(listed({Value(3.0), TX(4470), TX(4638)})); spread(t88621, (first3_45040 ? Value(array()) : listed({listed({Value(6.2), TX(2929), TX(4639)})}))); Value{t88621}; }), ({ Arr* t88622 = array(4); spread(t88622, (first3_45040 ? listed({listed({Value((t1_45043 + 1.1)), TX(1021), Value(2.0)})}) : listed({listed({Value(2.8), TX(4634)}), listed({Value((off3_45045 + 0.5)), TX(777), Value(0.0), Value(0.4)})}))); t88622->push(listed({element(shots_45047, 0.0), TX(1266), Value(0.0), Value(0.7)})); t88622->push(listed({element(shots_45047, 1.0), TX(1266), Value(0.0), Value(0.7)})); t88622->push(listed({Value((off3_45045 + down5_45049)), TX(3980), Value((-5.0)), Value(0.6)})); Value{t88622}; }), Value(function(w6221, "at", 1, {a2_45041, Value(t1_45043), Value(off3_45045), Value(up6_45044), Value(first3_45040), hx7_45048, Value(h4_45042), shots_45047, d_45037, P15_45038}, 0))});
}
Value w6219(const Call& c) { (void)c;  return Value(f6219(c[0], c[1])); }
// wander 180777
Value f6369(Value t_45638, double dt_45639) { Globals& G = *now_; 
for (Walk t90881(({ const Value t90882 = G.venue_6144; ({ const Value t90883[] = {t_45638, Value(dt_45639), made(SHAPE(1109), {get(get(get(G.S36_5897, NM(957), SITE(58781)), NM(1459), SITE(58782)), NM(1750), SITE(58783)), Value((equal(get(G.S36_5897, NM(337), SITE(58784)), TX(38)) && less(get(t_45638, NM(2370), SITE(58785)), Value(0.0), 1))), Value(function(w6370, "send", 2, {}, 2))})}; invoke(t90882, NM(2458), SITE(58786), t90883, uint32_t(3)); }); })); t90881.next();) { Value n3_45642 = t90881.now();
{
Value a2_45643 = ({ Value t90885; t90885 = ({ const Value t90886 = get(get(G.venue_6144, NM(1065), SITE(58787)), NM(2032), SITE(58788)); if (t90886.none()) goto L90884; get(t90886, NM(64), SITE(58789)); }); L90884: t90885; });
if (equal(n3_45642, TX(976))) {
(void)({ const Value t90887 = G.pa_5879; ({ const Value t90888[] = {Value(1.0), TX(976)}; invoke(t90887, NM(994), SITE(58790), t90888, uint32_t(2)); }); });
} else {
if (equal(n3_45642, TX(1648))) {
(void)({ const Value t90889 = G.pa_5879; ({ const Value t90890[] = {Value(1.0), TX(1648)}; invoke(t90889, NM(994), SITE(58791), t90890, uint32_t(2)); }); });
} else {
(void)({ const Value t90891 = G.pa_5879; ({ const Value t90892[] = {Value((equal(n3_45642, TX(142)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t90895 = (equal(n3_45642, TX(142)) ? TX(142) : a2_45643); !truthy(t90895) ? t90895 : ({ const Value t90893 = G.pa_5879; ({ const Value t90894[] = {(equal(n3_45642, TX(142)) ? TX(142) : a2_45643)}; invoke(t90893, NM(57), SITE(58792), t90894, uint32_t(1)); }); }); })) ? (equal(n3_45642, TX(142)) ? TX(142) : a2_45643) : TX(5058))}; invoke(t90891, NM(994), SITE(58793), t90892, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// angle 180983
Value w6380(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6092, NM(2470), SITE(59070));
}
// moved 180990
Value w6383(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t91161[] = {(truthy(get(G.pad2_6168, NM(126), SITE(59087))) ? call(G.first2_6161, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6159, undefined, t91161, uint32_t(1)); });
}
// fit 323
Value w6435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_45745 = ({ const Value t91461 = get(self, NM(339), SITE(59382)); invoke(t91461, NM(11), SITE(59383), nullptr, uint32_t(0)); }); double d_45746 = ({ Value t91463 = (truthy(get(self, NM(500), SITE(59386))) ? get(get(self, NM(500), SITE(59384)), NM(3), SITE(59385)) : Value(3.0)); Jmin(num(t91463), num(({ const Value t91462 = global(NM(1141), SITE(59387)); truthy(t91462) ? t91462 : Value(1.0); }))); }); double w_45747 = Jround(num(get(r_45745, NM(27), SITE(59388)))); double h4_45748 = Jround(num(get(r_45745, NM(40), SITE(59389))));
if ((!truthy(w_45747) || !truthy(h4_45748))) {
{
(void)({ const double t91465 = ({ const double t91464 = 0.0; set(self, NM(197), Value(t91464), SITE(59390)); t91464; }); set(self, NM(4), Value(t91465), SITE(59391)); t91465; });
return undefined;
}
}
if (((equal(Value(w_45747), get(self, NM(4), SITE(59392))) && equal(Value(h4_45748), get(self, NM(197), SITE(59393)))) && equal(Value(d_45746), get(self, NM(232), SITE(59394))))) {
return undefined;
}
(void)({ const double t91466 = w_45747; set(self, NM(4), Value(t91466), SITE(59395)); t91466; });
(void)({ const double t91467 = h4_45748; set(self, NM(197), Value(t91467), SITE(59396)); t91467; });
(void)({ const double t91468 = d_45746; set(self, NM(232), Value(t91468), SITE(59397)); t91468; });
(void)({ const bool t91469 = true; set(self, NM(2409), Value(t91469), SITE(59398)); t91469; });
(void)({ Value t91471; t91471 = ({ const Value t91472 = self; const Value t91473 = get(t91472, NM(2507), SITE(59399)); if (t91473.none()) goto L91470; call(t91473, t91472, nullptr, uint32_t(0)); }); L91470: t91471; });
return undefined;
}
// function 978
Value w6527(const Call& c) { (void)c;     Value d_46119 = c[0]; 
return get(d_46119, NM(1), SITE(60204));
}
// X 1060
double f6542(double v_46188, double vmax_46181, Value w_46175) { 
return ((v_46188 / vmax_46181) * num(w_46175));
}
// max 2164
Value w6634(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 2479
Value w6659(const Call& c) { (void)c;     Value r_47015 = c[0]; 
return Value((std::ceil(((num(r_47015) * 1.1) / 1000.0)) * 1000.0));
}
// live 2938
Value w6701(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46203 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value oilP2_46200 = c.fn->held_()[2]; const Value clk2_46197 = c.fn->held_()[3]; const Value clamp54_46199 = c.fn->held_()[4]; const Value SANS3_46211 = c.fn->held_()[5]; const Value SOFT9_46215 = c.fn->held_()[6]; const Value TOP13_46219 = c.fn->held_()[7]; const Value bodyOf3_46209 = c.fn->held_()[8]; const Value U2_46208 = c.fn->held_()[9];  Value p_47305 = c[0]; Value S37_47306 = c[1]; Value D10_47307 = c[2]; Value v_47308 = c[3]; 
Value t_47309 = get(v_47308, NM(147), SITE(61926)); Value N8_47310 = TX(5752); Value hub2_47311 = TX(5229);
(void)({ const Value t95210 = listed({({ const Value t95207[] = {t_47309, D10_47307}; call(fuel2_46203, undefined, t95207, uint32_t(2)); }), ({ const Value t95208[] = {t_47309}; call(water5_46202, undefined, t95208, uint32_t(1)); }), ({ const Value t95209[] = {t_47309}; call(oilP2_46200, undefined, t95209, uint32_t(1)); })}); ({ const Value t95211[] = {Value(function(w6702, "", 2, {p_47305, clk2_46197, clamp54_46199, N8_47310, hub2_47311, self}, 2))}; invoke(t95210, NM(21), SITE(61927), t95211, uint32_t(1)); }); });
(void)({ const Value t95215 = listed({listed({TX(5518), ({ const Value t95213 = get(v_47308, NM(126), SITE(61928)); !truthy(t95213) ? t95213 : Value((!truthy(get(t_47309, NM(2370), SITE(61929))) || less(({ const Value t95212 = get(t_47309, NM(2530), SITE(61930)); truthy(t95212) ? t95212 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5243), ({ const Value t95214 = get(v_47308, NM(126), SITE(61931)); !truthy(t95214) ? t95214 : Value(!!truthy(get(t_47309, NM(2571), SITE(61932)))); })}), listed({TX(5518), Value(!!truthy(get(t_47309, NM(579), SITE(61933))))})}); ({ const Value t95216[] = {Value(function(w6703, "", 2, {p_47305}, 2))}; invoke(t95215, NM(21), SITE(61934), t95216, uint32_t(1)); }); });
(void)f6546(p_47305, get(v_47308, NM(927), SITE(61935)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t95217 = p_47305; ({ const Value t95218[] = {get(v_47308, NM(35), SITE(61936)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t95219 = v_47308; ({ const Value t95220[] = {TX(5748), TX(5529)}; invoke(t95219, NM(254), SITE(61937), t95220, uint32_t(2)); }); }), ({ Obj* t95221 = object(2); copyInto(t95221, SANS3_46211); t95221->put(NM(2510), Value(14.0)); Value{t95221}; })}; invoke(t95217, NM(2557), SITE(61938), t95218, uint32_t(6)); }); });
for (Walk t95222(listed({listed({Value((-60.0)), ({ const Value t95224 = p_47305; ({ const Value t95225[] = {S37_47306, get(v_47308, NM(0), SITE(61939))}; invoke(t95224, NM(1411), SITE(61940), t95225, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t95226[] = {Value(((-140.0) + (280.0 * num(f6551(v_47308, f6547(D10_47307, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t95226, uint32_t(1)); })})})); t95222.next();) { const Value t95223 = listOf(t95222.now()); Value X_47319 = element(t95223, 0.0); Value w_47320 = element(t95223, 1.0);
{
(void)({ const Value t95227 = p_47305; ({ const Value t95228[] = {X_47319, Value(8.0), w_47320, TX(5252), Value(50.0), Value(3.0), N8_47310, Value(15.0)}; invoke(t95227, NM(579), SITE(61941), t95228, uint32_t(8)); }); });
(void)({ const Value t95229 = p_47305; ({ const Value t95230[] = {X_47319, Value(8.0), Value(11.0), hub2_47311}; invoke(t95229, NM(246), SITE(61942), t95230, uint32_t(4)); }); });
(void)({ const Value t95231 = p_47305; ({ const Value t95232[] = {X_47319, Value(8.0), Value(11.0), Value(0.9), TX(5641)}; invoke(t95231, NM(47), SITE(61943), t95232, uint32_t(5)); }); });
}
}
return undefined;
}
// rnd5 4245
double f6783(Box* s2_47836) { 
return (num((s2_47836->v = Value(Jmod((num(s2_47836->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// point 4402
Value w6796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47940 = c[0]; Value py2_47941 = c[1]; Value r_47942 = c[2]; Value a0_47943 = c[3]; Value a1_47944 = c[4]; Value f3_47945 = c[5]; Value c2_47946 = c[6]; Value t96396 = c[7]; if (t96396.undef()) t96396 = Value(0.09); Value w_47947 = t96396; Value t96397 = c[8]; if (t96397.undef()) t96397 = Value(object()); Value o_47948 = t96397; 
(void)({ const Value t96398 = self; ({ const Value t96399[] = {px3_47940, py2_47941, ({ const Value t96400[] = {({ const Value t96401[] = {a0_47943, a1_47944, ({ const Value t96402[] = {f3_47945, Value((-0.02)), Value(1.02)}; call(G.clamp2_100, undefined, t96402, uint32_t(3)); })}; call(G.mix_102, undefined, t96401, uint32_t(3)); })}; call(G.clk_101, undefined, t96400, uint32_t(1)); }), ({ const Value t96403 = get(o_47948, NM(158), SITE(62700)); truthy(t96403) ? t96403 : TX(5223); }), Value((num(r_47942) * 0.76)), Value(((num(r_47942) * num(w_47947)) * 1.5)), c2_47946, Value((num(r_47942) * 0.16)), made(SHAPE(1165), {Value(less(r_47942, Value(24.0), 0))})}; invoke(t96398, NM(579), SITE(62701), t96399, uint32_t(9)); }); });
(void)({ const Value t96404 = self; ({ const Value t96405[] = {px3_47940, py2_47941, Value((num(r_47942) * 0.13)), ({ const Value t96406 = get(o_47948, NM(1102), SITE(62702)); truthy(t96406) ? t96406 : TX(5353); })}; invoke(t96404, NM(246), SITE(62703), t96405, uint32_t(4)); }); });
return undefined;
}
// box 4456
Value w6812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_48004 = c[0]; Value t_48005 = c[1]; Value w_48006 = c[2]; Value h4_48007 = c[3]; Value r_48008 = c[4]; Value c2_48009 = c[5]; Value e_48010 = c[6]; Value ew_48011 = c[7]; 
if (truthy(({ const Value t96482 = get(self, NM(32), SITE(62745)); !truthy(t96482) ? t96482 : ({ const Value t96480 = self; ({ const Value t96481[] = {add(l_48004, Value((num(w_48006) / 2.0))), add(t_48005, Value((num(h4_48007) / 2.0)))}; invoke(t96480, NM(499), SITE(62746), t96481, uint32_t(2)); }); }); }))) {
(void)({ const Value t96483[] = {l_48004, t_48005, w_48006, h4_48007, r_48008, c2_48009, e_48010, ew_48011}; call(superGet(HOMECLASS, NM(107), false, self), self, t96483, uint32_t(8)); });
} else {
if (truthy(({ const Value t96484 = c2_48009; !truthy(t96484) ? t96484 : Value(equal(get(self, NM(729), SITE(62747)), c2_48009)); }))) {
(void)({ const Value t96485[] = {l_48004, t_48005, w_48006, h4_48007, r_48008, ({ const Value t96489 = get(self, NM(196), SITE(62748)); truthy(t96489) ? t96489 : ({ const Value t96486[] = {({ const Value t96487[] = {TX(5442), ({ const Value t96488 = get(self, NM(140), SITE(62749)); truthy(t96488) ? t96488 : TX(5827); }), Value(0.5)}; call(G.toward_116, undefined, t96487, uint32_t(3)); }), TX(1545), Value(0.25)}; call(G.toward_116, undefined, t96486, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(107), false, self), self, t96485, uint32_t(6)); });
} else {
if (truthy(({ const Value t96497 = ({ const Value t96490 = c2_48009; !truthy(t96490) ? t96490 : Value(equal(get(self, NM(2585), SITE(62750)), c2_48009)); }); truthy(t96497) ? t96497 : ({ const bool t96496 = equal(Value(kindOf(c2_48009)), TX(104)); !t96496 ? Value(t96496) : ({ const Value t96495 = ({ const Value t96491 = self; ({ const Value t96492[] = {c2_48009}; invoke(t96491, NM(1645), SITE(62751), t96492, uint32_t(1)); }); }); truthy(t96495) ? t96495 : Value((less(get(({ const Value t96493[] = {c2_48009}; call(G.hue_113, undefined, t96493, uint32_t(1)); }), NM(77), SITE(62752)), Value(0.6), 1) && less(get(({ const Value t96494[] = {c2_48009}; call(G.hue_113, undefined, t96494, uint32_t(1)); }), NM(198), SITE(62753)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t96498[] = {l_48004, t_48005, w_48006, h4_48007, r_48008, c2_48009}; call(superGet(HOMECLASS, NM(107), false, self), self, t96498, uint32_t(6)); });
} else {
{
(void)({ const Value t96499 = get(self, NM(7), SITE(62754)); invoke(t96499, NM(174), SITE(62755), nullptr, uint32_t(0)); });
(void)({ const Value t96500 = get(self, NM(7), SITE(62756)); ({ const Value t96501[] = {l_48004, t_48005, w_48006, h4_48007}; invoke(t96500, NM(229), SITE(62757), t96501, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// live 6093
Value w6970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48741 = c[0]; Value S37_48742 = c[1]; Value D10_48743 = c[2]; Value v_48744 = c[3]; 
(void)({ const Value t98915[] = {Value(36.0), Value(function(w6971, "", 2, {v_48744, S37_48742, p_48741, self}, 2))}; call(G.rowOf_139, undefined, t98915, uint32_t(2)); });
(void)({ const Value t98916 = p_48741; ({ const Value t98917[] = {get(v_48744, NM(927), SITE(64292)), Value(88.0), Value((-46.0)), Value(44.0), TX(6284), TX(6285), made(SHAPE(1157), {Value(3.0), Value(84.0)})}; invoke(t98916, NM(2565), SITE(64293), t98917, uint32_t(7)); }); });
(void)({ const Value t98918 = p_48741; ({ const Value t98919[] = {get(v_48744, NM(2566), SITE(64294)), Value(90.0), Value((-10.0)), Value(9.6), TX(6286)}; invoke(t98918, NM(37), SITE(64295), t98919, uint32_t(5)); }); });
(void)({ const Value t98920 = p_48741; ({ const Value t98921[] = {get(v_48744, NM(35), SITE(64296)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t98922 = v_48744; ({ const Value t98923[] = {TX(6287), TX(6288)}; invoke(t98922, NM(254), SITE(64297), t98923, uint32_t(2)); }); }), TX(6283), made(SHAPE(1156), {Value(40.0)})}; invoke(t98920, NM(2565), SITE(64298), t98921, uint32_t(7)); }); });
return undefined;
}
// back 6111
Value w6972(const Call& c) { (void)c; Value self = c.self;    Value p_48747 = c[0]; Value S37_48748 = c[1]; 
(void)({ const Value t98930 = p_48747; ({ const Value t98931[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t98932 = p_48747; ({ const Value t98933[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t98932, NM(1077), SITE(64306), t98933, uint32_t(3)); }); }), TX(5619), Value(1.0)}; invoke(t98930, NM(293), SITE(64307), t98931, uint32_t(5)); }); });
(void)({ const Value t98934 = p_48747; ({ const Value t98935[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t98936 = p_48747; ({ const Value t98937[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6290), TX(6291)}; invoke(t98936, NM(1092), SITE(64308), t98937, uint32_t(6)); }); }), TX(6292)}; invoke(t98934, NM(293), SITE(64309), t98935, uint32_t(4)); }); });
(void)({ const Value t98938 = p_48747; ({ const Value t98939[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5351), TX(6293), Value(1.4)}; invoke(t98938, NM(107), SITE(64310), t98939, uint32_t(8)); }); });
double n3_48749 = ({ Value t98940 = get(S37_48748, NM(303), SITE(64311)); (num(t98940) / num(get(S37_48748, NM(2583), SITE(64312)))); });
(void)({ const Value t98941 = p_48747; ({ const Value t98942[] = {({ const Value t98943 = self; ({ const Value t98944[] = {Value(({ Value t98945 = get(S37_48748, NM(1126), SITE(64313)); (num(t98945) / num(get(S37_48748, NM(303), SITE(64314)))); }))}; invoke(t98943, NM(108), SITE(64315), t98944, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t98946 = self; ({ const Value t98947[] = {Value(({ Value t98948 = get(S37_48748, NM(1126), SITE(64316)); (num(t98948) / num(get(S37_48748, NM(303), SITE(64317)))); }))}; invoke(t98946, NM(108), SITE(64318), t98947, uint32_t(1)); }); })))), Value(16.0), TX(6294)}; invoke(t98941, NM(229), SITE(64319), t98942, uint32_t(5)); }); });
{ double i_48751 = 0.0;
for (; (i_48751 <= (n3_48749 * 5.0)); (i_48751 = (i_48751 + 1.0))) {
{
double f3_48752 = ((i_48751 / n3_48749) / 5.0); bool b_48753 = (Jmod(i_48751, 5.0) == 0.0);
(void)({ const Value t98950 = p_48747; ({ const Value t98951[] = {TX(6295), Value((b_48753 ? 2.4 : 1.1)), ({ const Value t98952 = self; ({ const Value t98953[] = {Value(f3_48752)}; invoke(t98952, NM(108), SITE(64320), t98953, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t98954 = self; ({ const Value t98955[] = {Value(f3_48752)}; invoke(t98954, NM(108), SITE(64321), t98955, uint32_t(1)); }); }), Value((b_48753 ? (-25.0) : (-20.0)))}; invoke(t98950, NM(48), SITE(64322), t98951, uint32_t(6)); }); });
}
} }
Value e_48750 = ({ const Value t98956 = p_48747; ({ const Value t98957[] = {S37_48748, Value((264.0 / n3_48749)), Value(12.0), Value(1.02)}; invoke(t98956, NM(319), SITE(64323), t98957, uint32_t(4)); }); });
{ Value i_48754 = Value(0.0);
for (; less(i_48754, Value(n3_48749), 2); (void)(i_48754 = add(i_48754, e_48750))) {
(void)({ const Value t98959 = p_48747; ({ const Value t98960[] = {Value(({ double t98962 = ({ Value t98961 = i_48754; (num(t98961) * num(get(S37_48748, NM(2583), SITE(64324)))); }); (t98962 / num(get(S37_48748, NM(2560), SITE(64325)))); })), ({ const Value t98963 = self; ({ const Value t98964[] = {Value((num(i_48754) / n3_48749))}; invoke(t98963, NM(108), SITE(64326), t98964, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t98966 = ((264.0 / n3_48749) * num(e_48750)); (t98966 / num(lengthOf(Value(toStr(Value(({ Value t98965 = get(S37_48748, NM(303), SITE(64327)); (num(t98965) / num(get(S37_48748, NM(2560), SITE(64328)))); })))), SITE(64329)))); }) * 0.92))), (({ double t98968 = ({ Value t98967 = i_48754; (num(t98967) * num(get(S37_48748, NM(2583), SITE(64330)))); }); less(Value(t98968), get(S37_48748, NM(1126), SITE(64331)), 3); }) ? TX(5217) : TX(6295)), made(SHAPE(1127), {Value(0.72), Value(0.12), Value(0.9), TX(86)})}; invoke(t98959, NM(2557), SITE(64332), t98960, uint32_t(6)); }); });
} }
(void)({ const Value t98969 = p_48747; ({ const Value t98970[] = {add(TX(6296), get(S37_48748, NM(2560), SITE(64333))), Value(0.0), Value(62.0), Value(7.4), TX(6297), made(SHAPE(1224), {TX(5663)})}; invoke(t98969, NM(103), SITE(64334), t98970, uint32_t(6)); }); });
(void)({ const Value t98971 = p_48747; ({ const Value t98972[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6298), TX(4205)}; invoke(t98971, NM(107), SITE(64335), t98972, uint32_t(7)); }); });
(void)({ const Value t98973 = p_48747; ({ const Value t98974[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6298), TX(4205)}; invoke(t98973, NM(107), SITE(64336), t98974, uint32_t(7)); }); });
return undefined;
}
// col 6280
Value f6991(double x_48831, Value l_48832, Value p_48822, Value g_48827, Value G17_48826) { 
return ({ const Value t99214 = l_48832; ({ const Value t99215[] = {Value(function(w6992, "", 2, {p_48822, Value(x_48831), g_48827, G17_48826}, 2))}; invoke(t99214, NM(21), SITE(64506), t99215, uint32_t(1)); }); });
}
// pools 8902
Value w7289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50166 = c[0]; Value q2_50167 = c[1]; 
for (Walk t102425(get(K_50166, NM(212), SITE(67452))); t102425.next();) { Value u_50168 = t102425.now();
{
if (((!equal(get(u_50168, NM(56), SITE(67453)), TX(47)) || ({ Value t102426 = get(u_50168, NM(75), SITE(67454)); less(t102426, get(K_50166, NM(142), SITE(67455)), 0); })) || ({ Value t102427 = get(u_50168, NM(77), SITE(67456)); less(t102427, get(K_50166, NM(143), SITE(67457)), 1); }))) {
continue;
}
const Value t102428 = K_50166; needObject(t102428); Value c2_50169 = get(t102428, NM(154), SITE(67458)); Value f3_50170 = get(t102428, NM(196), SITE(67459)); Value dz_50171 = get(t102428, NM(300), SITE(67460)); Value PX_50172 = get(t102428, NM(311), SITE(67461)); Value PY_50173 = get(t102428, NM(312), SITE(67462)); Value world_50174 = get(t102428, NM(144), SITE(67463)); double m3_50175 = (num(f3_50170) / num(add(Value(31.0), dz_50171))); double v_50176 = std::fabs(num(get(K_50166, NM(182), SITE(67464)))); double W9_50177 = ((3.0 + (v_50176 * 0.034)) * m3_50175); double H6_50178 = (({ double t102429 = ((1.5 * num(f3_50170)) * 3.4); (t102429 / Jpow(num(add(Value(31.0), dz_50171)), 2.0)); }) * 1.6); double a2_50179 = ({ double t102431 = (0.15 * num(q2_50167)); (t102431 * (1.0 - (0.5 * num(({ const Value t102430[] = {Value(v_50176), Value(20.0), Value(75.0)}; call(G.ease_227, undefined, t102430, uint32_t(3)); }))))); });
{ double X_50180 = ({ double t102433 = (std::ceil((num(get(u_50168, NM(77), SITE(67465))) / 12.0)) * 12.0); Jmax(t102433, (std::floor((num(get(K_50166, NM(142), SITE(67466))) / 12.0)) * 12.0)); });
for (; ({ double t102435 = X_50180; (t102435 < ({ Value t102434 = get(u_50168, NM(75), SITE(67467)); Jmin(num(t102434), num(get(K_50166, NM(143), SITE(67468)))); })); }); (void)(X_50180 = (X_50180 + 12.0))) {
{
Value x_50181 = ({ const Value t102436[] = {Value(X_50180), Value(31.0)}; call(PX_50172, undefined, t102436, uint32_t(2)); }); Value y_50182 = ({ const Value t102437[] = {({ const Value t102438 = world_50174; ({ const Value t102439[] = {Value(X_50180)}; invoke(t102438, NM(40), SITE(67469), t102439, uint32_t(1)); }); }), Value(31.0)}; call(PY_50173, undefined, t102437, uint32_t(2)); });
if ((({ Value t102440 = add(x_50181, Value(W9_50177)); less(t102440, get(get(K_50166, NM(107), SITE(67470)), NM(7), SITE(67471)), 0); }) || ({ double t102441 = (num(x_50181) - W9_50177); less(Value(t102441), get(K_50166, NM(315), SITE(67472)), 1); }))) {
continue;
}
(void)({ const Value t102442 = c2_50169; invoke(t102442, NM(31), SITE(67473), nullptr, uint32_t(0)); });
(void)({ const Value t102443 = c2_50169; ({ const Value t102444[] = {x_50181, y_50182}; invoke(t102443, NM(195), SITE(67474), t102444, uint32_t(2)); }); });
(void)({ const Value t102445 = c2_50169; ({ const Value t102446[] = {Value(W9_50177), Value(H6_50178)}; invoke(t102445, NM(170), SITE(67475), t102446, uint32_t(2)); }); });
Value g_50183 = ({ const Value t102447 = c2_50169; ({ const Value t102448[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t102447, NM(42), SITE(67476), t102448, uint32_t(6)); }); });
(void)({ const Value t102449 = g_50183; ({ const Value t102450[] = {Value(0.0), ({ const Value t102451 = K_50166; ({ const Value t102452[] = {get(K_50166, NM(652), SITE(67477)), Value(a2_50179)}; invoke(t102451, NM(248), SITE(67478), t102452, uint32_t(2)); }); })}; invoke(t102449, NM(43), SITE(67479), t102450, uint32_t(2)); }); });
(void)({ const Value t102453 = g_50183; ({ const Value t102454[] = {Value(1.0), ({ const Value t102455 = K_50166; ({ const Value t102456[] = {get(K_50166, NM(652), SITE(67480)), Value(0.0)}; invoke(t102455, NM(248), SITE(67481), t102456, uint32_t(2)); }); })}; invoke(t102453, NM(43), SITE(67482), t102454, uint32_t(2)); }); });
(void)({ const Value t102457 = g_50183; set(c2_50169, NM(25), t102457, SITE(67483)); t102457; });
(void)({ const Value t102458 = c2_50169; ({ const Value t102459[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t102458, NM(44), SITE(67484), t102459, uint32_t(4)); }); });
(void)({ const Value t102460 = c2_50169; invoke(t102460, NM(38), SITE(67485), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// sa 9206
Value w7327(const Call& c) { Globals& G = *now_; (void)c;     Value p_50456 = c[0]; 
return ({ const Value t102877[] = {Value((Jround((num(p_50456) * 43.6)) * 10.0)), TX(220)}; call(G.dots_303, undefined, t102877, uint32_t(2)); });
}
// function 12148
Value w7497(const Call& c) { Globals& G = *now_; (void)c;   const Value X_51206 = c.fn->held_()[0]; const Value K_51205 = c.fn->held_()[1]; const Value h4_51207 = c.fn->held_()[2];  Value a2_51209 = c[0]; 
Value u_51210 = ({ const Value t104329[] = {Value((((num(a2_51209) - num(X_51206)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_224, undefined, t104329, uint32_t(3)); }); double j_51211 = double(i32(num(u_51210)) | i32(0.0));
return listed({({ const Value t104330 = K_51205; ({ const Value t104331[] = {a2_51209, Value(54.0)}; invoke(t104330, NM(311), SITE(68870), t104331, uint32_t(2)); }); }), add(({ const Value t104332 = K_51205; ({ const Value t104333[] = {({ const Value t104334[] = {element(h4_51207, j_51211), element(h4_51207, (j_51211 + 1.0)), Value((num(u_51210) - j_51211))}; call(G.mix3_225, undefined, t104334, uint32_t(3)); }), Value(54.0)}; invoke(t104332, NM(312), SITE(68871), t104333, uint32_t(2)); }); }), Value(1.0))});
}
// r 13012
Value w7578(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_51626 = c.fn->held_()[0]; Box* e_51627 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_51630 = c[0]; 
return ({ const Value t105348[] = {sd_51626, e_51627->v, add(q2_51630, Value(50.0))}; call(G.hash_228, undefined, t105348, uint32_t(3)); });
}
// function 13738
Value w7679(const Call& c) { (void)c;     Value y_52083 = c[0]; 
return listed({listed({Value((-9.0)), y_52083}), listed({Value((-3.2)), y_52083})});
}
// loop 13999
Value w7716(const Call& c) { (void)c;     Value K_52246 = c[0]; Value i_52247 = c[1]; Value reach7_52248 = c[2]; Value speed_52249 = c[3]; Value t107061 = c[4]; if (t107061.undef()) t107061 = Value(0.0); Value ph_52250 = t107061; 
double T5_52251 = ((num(reach7_52248) * 2.0) / num(speed_52249)); double u_52252 = Jmod(num(add(Value((num(get(K_52246, NM(148), SITE(70576))) / T5_52251)), ph_52250)), 2.0); double go4_52253 = ((u_52252 < 1.0) ? u_52252 : (2.0 - u_52252));
return made(SHAPE(1269), {Value((((go4_52253 - 0.5) * 2.0) * num(reach7_52248))), Value(((u_52252 < 1.0) ? 1.0 : (-1.0))), Value(((go4_52253 * num(reach7_52248)) * 2.0))});
}
// cattledrive 15277
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value K_52804 = c[0]; Value q2_52805 = c[1]; Value T5_52806 = c[2]; 
double a2_52807 = (Jmod(({ double t108648 = (num(get(K_52804, NM(148), SITE(71750))) * 1.05); (t108648 + (num(({ const Value t108646 = T5_52806; ({ const Value t108647[] = {Value(1.0)}; invoke(t108646, NM(152), SITE(71751), t108647, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t108649 = K_52804; needObject(t108649); Value c2_52808 = get(t108649, NM(154), SITE(71752)); const Value t108650 = T5_52806; needObject(t108650); Value m3_52809 = get(t108650, NM(250), SITE(71753));
(void)({ const Value t108651 = c2_52808; const Value t108653 = get(t108651, NM(45), SITE(71754)); const double t108654 = (num(t108653) * num(({ const Value t108655[] = {Value(((119.0 - std::fabs(a2_52807)) / 9.0))}; call(G.clamp4_224, undefined, t108655, uint32_t(1)); }))); set(t108651, NM(45), Value(t108654), SITE(71755)); t108654; });
{ double j_52810 = 0.0;
for (; (j_52810 < 8.0); (j_52810 = (j_52810 + 1.0))) {
{
double X_52811 = ({ double t108658 = ({ Value t108657 = add(get(q2_52805, NM(77), SITE(71756)), Value(a2_52807)); (num(t108657) - (j_52810 * 3.1)); }); (t108658 - (truthy(j_52810) ? 2.0 : 0.0)); }); const Value t108661 = listOf(({ const Value t108659 = T5_52806; ({ const Value t108660[] = {Value(X_52811)}; invoke(t108659, NM(53), SITE(71757), t108660, uint32_t(1)); }); })); Value x_52812 = element(t108661, 0.0); Value y_52813 = element(t108661, 1.0);
if (!truthy(j_52810)) {
{
(void)({ const Value t108662 = K_52804; ({ const Value t108663[] = {Value((X_52811 + 1.8)), get(q2_52805, NM(133), SITE(71758)), made(SHAPE(1302), {TX(405), TX(6611), Value(2.0), TX(6612), Value((num(get(K_52804, NM(148), SITE(71759))) * 4.6)), TX(990), Value(1.0)})}; invoke(t108662, NM(151), SITE(71760), t108663, uint32_t(3)); }); });
}
}
(void)({ const Value t108664 = K_52804; ({ const Value t108665[] = {TX(492), Value(X_52811), get(q2_52805, NM(133), SITE(71761)), made(SHAPE(1303), {Value(1.0), Value(({ double t108666 = (num(get(K_52804, NM(148), SITE(71762))) * 3.4); (t108666 + (j_52810 * 1.3)); })), ({ Value t108667 = listed({TX(6594), TX(6595), TX(6597)}); element(t108667, Jmod(j_52810, 3.0)); }), ((Jmod(j_52810, 3.0) == 2.0) ? TX(6598) : null), Value(true), ({ Value t108668 = get(K_52804, NM(148), SITE(71763)); add(t108668, Value(j_52810)); })})}; invoke(t108664, NM(973), SITE(71764), t108665, uint32_t(4)); }); });
{ double e_52814 = 0.0;
for (; (e_52814 < 7.0); (e_52814 = (e_52814 + 1.0))) {
{
(void)({ const Value t108674 = ({ const Value t108670 = T5_52806; ({ const Value t108671[] = {({ Value t108673 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t108673, Jmod(({ double t108672 = e_52814; (t108672 + j_52810); }), 4.0)); })}; invoke(t108670, NM(176), SITE(71765), t108671, uint32_t(1)); }); }); set(c2_52808, NM(25), t108674, SITE(71766)); t108674; });
(void)({ const Value t108675 = c2_52808; invoke(t108675, NM(174), SITE(71767), nullptr, uint32_t(0)); });
(void)({ const Value t108676 = c2_52808; ({ const Value t108677[] = {add(x_52812, Value(((1.12 + (Jmod(e_52814, 4.0) * 0.14)) * num(m3_52809)))), Value((num(y_52813) - (({ double t108678 = (1.7 + ((e_52814 > 3.0) ? 0.2 : 0.0)); (t108678 + (truthy(j_52810) ? 0.0 : 0.12)); }) * num(m3_52809)))), Value((0.1 * num(m3_52809))), Value(0.0), Value(G.TAU11_637)}; invoke(t108676, NM(190), SITE(71768), t108677, uint32_t(5)); }); });
(void)({ const Value t108679 = c2_52808; invoke(t108679, NM(176), SITE(71769), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t108680 = K_52804; ({ const Value t108681[] = {({ Obj* t108682 = object(2); copyInto(t108682, q2_52805); t108682->put(NM(77), Value(((num(add(get(q2_52805, NM(77), SITE(71770)), Value(a2_52807))) - 28.0) + 0.0))); Value{t108682}; }), Value(0.01), Value(9.0), ({ Obj* t108683 = object(4); copyInto(t108683, ({ const Value t108684 = K_52804; ({ const Value t108685[] = {get(q2_52805, NM(135), SITE(71771))}; invoke(t108684, NM(368), SITE(71772), t108685, uint32_t(1)); }); })); t108683->put(NM(57), TX(990)); t108683->put(NM(98), Value(2.0)); t108683->put(NM(99), TX(6612)); Value{t108683}; }), null}; invoke(t108680, NM(1503), SITE(71773), t108681, uint32_t(5)); }); });
return undefined;
}
// launch 16226
Value w7844(const Call& c) { Globals& G = *now_; (void)c;     Value K_53206 = c[0]; Value i_53207 = c[1]; Value T5_53208 = c[2]; 
Value A3_53209 = ({ const Value t109928[] = {K_53206, i_53207, T5_53208, Value(6.0), Value(620.0)}; call(G.afloat_674, undefined, t109928, uint32_t(5)); });
if (!truthy(A3_53209)) {
return undefined;
}
Value P15_53210 = ({ Value t109929 = get(A3_53209, NM(550), SITE(72664)); f128(K_53206, t109929, made(SHAPE(209), {get(A3_53209, NM(139), SITE(72665))})); }); bool f3_53211 = less(({ const Value t109930 = T5_53208; ({ const Value t109931[] = {Value(5.0)}; invoke(t109930, NM(152), SITE(72666), t109931, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t109932[] = {K_53206, P15_53210, Value((-14.0)), Value(24.0)}; call(G.wake2_673, undefined, t109932, uint32_t(4)); });
if (f3_53211) {
{
(void)({ const Value t109933 = P15_53210; ({ const Value t109934[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t109933, NM(260), SITE(72667), t109934, uint32_t(2)); }); });
(void)({ const Value t109935 = P15_53210; ({ const Value t109936[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t109935, NM(107), SITE(72668), t109936, uint32_t(5)); }); });
(void)({ const Value t109937 = P15_53210; ({ const Value t109938[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t109937, NM(107), SITE(72669), t109938, uint32_t(5)); }); });
(void)({ const Value t109939 = P15_53210; ({ const Value t109940[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_53207, NM(131), SITE(72670)), made(SHAPE(453), {Value(1.0)})}; invoke(t109939, NM(269), SITE(72671), t109940, uint32_t(10)); }); });
(void)({ const Value t109941 = P15_53210; ({ const Value t109942[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t109941, NM(107), SITE(72672), t109942, uint32_t(5)); }); });
{ double e_53212 = 0.0;
for (; (e_53212 < 9.0); (e_53212 = (e_53212 + 1.0))) {
if (((less(({ const Value t109944 = T5_53208; ({ const Value t109945[] = {Value(6.0), Value(e_53212)}; invoke(t109944, NM(152), SITE(72673), t109945, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_53206, NM(145), SITE(72674)), NM(128), SITE(72675)), Value(0.1), 0)) && less(get(get(K_53206, NM(186), SITE(72676)), NM(367), SITE(72677)), Value((-4.0)), 1))) {
(void)({ const Value t109946 = P15_53210; ({ const Value t109947[] = {Value(((-11.0) + (e_53212 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t109948 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t109948, Jmod(e_53212, 3.0)); }), Value(false)}; invoke(t109946, NM(107), SITE(72678), t109947, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t109949 = P15_53210; ({ const Value t109950[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t109949, NM(260), SITE(72679), t109950, uint32_t(2)); }); });
(void)({ const Value t109951 = P15_53210; ({ const Value t109952[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t109951, NM(107), SITE(72680), t109952, uint32_t(5)); }); });
(void)({ const Value t109953 = P15_53210; ({ const Value t109954[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t109953, NM(260), SITE(72681), t109954, uint32_t(2)); }); });
(void)({ const Value t109955 = P15_53210; ({ const Value t109956[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_53207, NM(131), SITE(72682)), made(SHAPE(453), {Value(1.0)})}; invoke(t109955, NM(269), SITE(72683), t109956, uint32_t(10)); }); });
(void)({ const Value t109957 = P15_53210; ({ const Value t109958[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_53210, NM(254), SITE(72684)), Value(0.8)}; invoke(t109957, NM(261), SITE(72685), t109958, uint32_t(3)); }); });
}
}
(void)({ const Value t109959[] = {K_53206, P15_53210, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_433, undefined, t109959, uint32_t(5)); });
return undefined;
}
// bastion 16663
Value w7872(const Call& c) { Globals& G = *now_; (void)c;     Value K_53460 = c[0]; Value i_53461 = c[1]; Value T5_53462 = c[2]; 
Value P15_53463 = f128(K_53460, T5_53462, made(SHAPE(1317), {Value((num(({ const Value t110715 = K_53460; ({ const Value t110716[] = {Value(0.9), get(T5_53462, NM(250), SITE(73135))}; invoke(t110715, NM(30), SITE(73136), t110716, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t110717 = T5_53462; ({ const Value t110718[] = {Value(1.0)}; invoke(t110717, NM(152), SITE(73137), t110718, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_53464 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f7873((-62.0), 26.0, 66.0, 3.0, P15_53463, rock3_53464, K_53460);
(void)f7873(54.0, 24.0, 58.0, 4.0, P15_53463, rock3_53464, K_53460);
(void)f7873(84.0, 18.0, 38.0, 6.0, P15_53463, rock3_53464, K_53460);
(void)({ const Value t110719 = P15_53463; ({ const Value t110720[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t110719, NM(107), SITE(73138), t110720, uint32_t(5)); }); });
{ double e_53477 = 0.0;
for (; (e_53477 < 6.0); (e_53477 = (e_53477 + 1.0))) {
{
double a2_53478 = ((-40.0) + (e_53477 * 13.4));
(void)({ const Value t110722 = P15_53463; ({ const Value t110723[] = {listed({listed({Value(a2_53478), Value(32.0)}), listed({Value(a2_53478), Value(35.0)}), listed({Value((a2_53478 + 2.0)), Value(38.6)}), listed({Value((a2_53478 + 4.5)), Value(39.6)}), listed({Value((a2_53478 + 7.0)), Value(38.6)}), listed({Value((a2_53478 + 9.0)), Value(35.0)}), listed({Value((a2_53478 + 9.0)), Value(32.0)})}), ({ const Value t110724 = K_53460; ({ const Value t110725[] = {({ const Value t110726 = K_53460; ({ const Value t110727[] = {({ const Value t110728 = K_53460; ({ const Value t110729[] = {get(i_53461, NM(133), SITE(73139))}; invoke(t110728, NM(299), SITE(73140), t110729, uint32_t(1)); }); }), get(get(K_53460, NM(186), SITE(73141)), NM(78), SITE(73142)), Value(0.55)}; invoke(t110726, NM(249), SITE(73143), t110727, uint32_t(3)); }); })}; invoke(t110724, NM(248), SITE(73144), t110725, uint32_t(1)); }); }), Value(false)}; invoke(t110722, NM(260), SITE(73145), t110723, uint32_t(3)); }); });
(void)({ const Value t110730 = P15_53463; ({ const Value t110731[] = {Value((a2_53478 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t110730, NM(107), SITE(73146), t110731, uint32_t(5)); }); });
}
} }
(void)({ const Value t110732 = P15_53463; ({ const Value t110733[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t110732, NM(107), SITE(73147), t110733, uint32_t(5)); }); });
(void)({ const Value t110734 = P15_53463; ({ const Value t110735[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t110734, NM(107), SITE(73148), t110735, uint32_t(5)); }); });
if (less(get(get(K_53460, NM(186), SITE(73149)), NM(367), SITE(73150)), Value((-2.0)), 1)) {
{ double e_53479 = 0.0;
for (; (e_53479 < 9.0); (e_53479 = (e_53479 + 1.0))) {
(void)({ const Value t110737 = P15_53463; ({ const Value t110738[] = {Value(({ double t110740 = ((-40.0) + (e_53479 * 9.0)); (t110740 + (4.0 * std::sin(({ double t110739 = (num(get(K_53460, NM(148), SITE(73151))) * 0.06); (t110739 + (e_53479 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t110741 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t110741, Jmod(e_53479, 3.0)); }), Value(false)}; invoke(t110737, NM(107), SITE(73152), t110738, uint32_t(6)); }); });
} }
}
(void)f7873((-34.0), 15.0, 27.0, 8.0, P15_53463, rock3_53464, K_53460);
(void)f7873(20.0, 13.0, 22.0, 9.0, P15_53463, rock3_53464, K_53460);
(void)f7873((-104.0), 28.0, 44.0, 11.0, P15_53463, rock3_53464, K_53460);
(void)f7873(116.0, 26.0, 40.0, 12.0, P15_53463, rock3_53464, K_53460);
(void)({ const Value t110742[] = {K_53460, P15_53463, Value(150.0), Value(17.0), get(i_53461, NM(131), SITE(73153))}; call(G.skirt_676, undefined, t110742, uint32_t(5)); });
return undefined;
}
// paddle 16717
Value w7876(const Call& c) { Globals& G = *now_; (void)c;     Value K_53497 = c[0]; Value i_53498 = c[1]; Value T5_53499 = c[2]; 
Value A3_53500 = ({ const Value t110816[] = {K_53497, i_53498, T5_53499, Value(4.0), Value(520.0)}; call(G.afloat_674, undefined, t110816, uint32_t(5)); });
if (!truthy(A3_53500)) {
return undefined;
}
Value P15_53501 = ({ Value t110817 = get(A3_53500, NM(550), SITE(73189)); f128(K_53497, t110817, made(SHAPE(209), {get(A3_53500, NM(139), SITE(73190))})); });
(void)({ const Value t110818[] = {K_53497, P15_53501, Value((-31.0)), Value(34.0)}; call(G.wake2_673, undefined, t110818, uint32_t(4)); });
(void)({ const Value t110819 = P15_53501; ({ const Value t110820[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t110819, NM(260), SITE(73191), t110820, uint32_t(2)); }); });
(void)({ const Value t110821 = P15_53501; ({ const Value t110822[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_53500, NM(250), SITE(73192))))))}; invoke(t110821, NM(261), SITE(73193), t110822, uint32_t(3)); }); });
(void)({ const Value t110823 = P15_53501; ({ const Value t110824[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t110823, NM(107), SITE(73194), t110824, uint32_t(5)); }); });
(void)({ const Value t110825 = P15_53501; ({ const Value t110826[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_53498, NM(131), SITE(73195)), made(SHAPE(453), {Value(1.0)})}; invoke(t110825, NM(269), SITE(73196), t110826, uint32_t(10)); }); });
(void)({ const Value t110827 = P15_53501; ({ const Value t110828[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t110827, NM(107), SITE(73197), t110828, uint32_t(5)); }); });
(void)({ const Value t110829 = P15_53501; ({ const Value t110830[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_53501, NM(254), SITE(73198)), Value(0.8)}; invoke(t110829, NM(261), SITE(73199), t110830, uint32_t(3)); }); });
(void)({ const Value t110831 = P15_53501; ({ const Value t110832[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t110831, NM(260), SITE(73200), t110832, uint32_t(2)); }); });
(void)({ const Value t110833 = P15_53501; ({ const Value t110834[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t110833, NM(260), SITE(73201), t110834, uint32_t(2)); }); });
Value l_53502 = Value(array());
{ double e_53503 = 0.0;
for (; (e_53503 < 7.0); (e_53503 = (e_53503 + 1.0))) {
{
double u_53504 = ((e_53503 / 6.0) * M_PI);
(void)({ const Value t110836 = l_53502; ({ const Value t110837[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_53504) * 4.2))), Value((1.2 + (std::sin(u_53504) * 3.6)))})})}; invoke(t110836, NM(2), SITE(73202), t110837, uint32_t(1)); }); });
}
} }
(void)({ const Value t110838 = P15_53501; ({ const Value t110839[] = {l_53502, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t110838, NM(261), SITE(73203), t110839, uint32_t(3)); }); });
(void)({ const Value t110840 = P15_53501; ({ const Value t110841[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t110840, NM(107), SITE(73204), t110841, uint32_t(5)); }); });
(void)({ const Value t110842 = P15_53501; ({ const Value t110843[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t110842, NM(107), SITE(73205), t110843, uint32_t(5)); }); });
(void)({ const Value t110844 = P15_53501; ({ const Value t110845[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t110844, NM(107), SITE(73206), t110845, uint32_t(6)); }); });
(void)({ const Value t110846 = P15_53501; ({ const Value t110847[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t110846, NM(275), SITE(73207), t110847, uint32_t(8)); }); });
{ double e_53505 = 0.0;
for (; (e_53505 < 13.0); (e_53505 = (e_53505 + 1.0))) {
if (((less(({ const Value t110849 = T5_53499; ({ const Value t110850[] = {Value(5.0), Value(e_53505)}; invoke(t110849, NM(152), SITE(73208), t110850, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_53497, NM(145), SITE(73209)), NM(128), SITE(73210)), Value(0.1), 0)) && less(get(get(K_53497, NM(186), SITE(73211)), NM(367), SITE(73212)), Value((-3.0)), 1))) {
(void)({ const Value t110851 = P15_53501; ({ const Value t110852[] = {Value(((-23.0) + (e_53505 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t110853 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t110853, Jmod(e_53505, 4.0)); }), Value(false)}; invoke(t110851, NM(107), SITE(73213), t110852, uint32_t(6)); }); });
}
} }
(void)({ const Value t110854 = P15_53501; ({ const Value t110855[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_53501, NM(254), SITE(73214)), Value(0.8)}; invoke(t110854, NM(261), SITE(73215), t110855, uint32_t(3)); }); });
(void)({ const Value t110856[] = {K_53497, P15_53501, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_433, undefined, t110856, uint32_t(5)); });
return undefined;
}
// boathouses 16784
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value K_53532 = c[0]; Value i_53533 = c[1]; Value T5_53534 = c[2]; 
Value R4_53535 = ({ const Value t110950[] = {K_53532}; call(G.river2_669, undefined, t110950, uint32_t(1)); });
if (!truthy(R4_53535)) {
return undefined;
}
double n3_53536 = (5.0 + double(i32((num(({ const Value t110951 = T5_53534; ({ const Value t110952[] = {Value(1.0)}; invoke(t110951, NM(152), SITE(73276), t110952, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_53537 = ({ const Value t110953 = K_53532; ({ const Value t110954[] = {get(R4_53535, NM(438), SITE(73277)), get(i_53533, NM(133), SITE(73278))}; invoke(t110953, NM(312), SITE(73279), t110954, uint32_t(2)); }); });
{ double e_53539 = 0.0;
for (; (e_53539 < n3_53536); (e_53539 = (e_53539 + 1.0))) {
{
Value P16_53540 = ({ Value t110957 = ({ Obj* t110956 = object(2); copyInto(t110956, T5_53534); t110956->put(NM(8), y_53537); Value{t110956}; }); f128(K_53532, t110957, made(SHAPE(965), {Value(((e_53539 - (n3_53536 / 2.0)) * 7.6))})); }); Value s2_53541 = ({ Value t110958 = get(i_53533, NM(131), SITE(73280)); add(t110958, Value(e_53539)); }); Value q2_53542 = ({ Value t110960 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t110960, double(i32((num(({ const Value t110959[] = {s2_53541, Value(1.0)}; call(G.hash_228, undefined, t110959, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_53543 = less(({ const Value t110961[] = {s2_53541, Value(2.0)}; call(G.hash_228, undefined, t110961, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t110962 = P16_53540; ({ const Value t110963[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_53540, NM(254), SITE(73281)), Value(1.0)}; invoke(t110962, NM(261), SITE(73282), t110963, uint32_t(3)); }); });
(void)({ const Value t110964 = P16_53540; ({ const Value t110965[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_53542, (reed3_53543 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t110964, NM(268), SITE(73283), t110965, uint32_t(8)); }); });
(void)({ const Value t110966 = P16_53540; ({ const Value t110967[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t110966, NM(107), SITE(73284), t110967, uint32_t(5)); }); });
(void)({ const Value t110968 = P16_53540; ({ const Value t110969[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t110968, NM(107), SITE(73285), t110969, uint32_t(6)); }); });
if (less(({ const Value t110970[] = {s2_53541, Value(3.0)}; call(G.hash_228, undefined, t110970, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t110971 = P16_53540; ({ const Value t110972[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_422, Value(0.7), ({ const Value t110973[] = {s2_53541, Value(4.0)}; call(G.hash_228, undefined, t110973, uint32_t(2)); })}; invoke(t110971, NM(272), SITE(73286), t110972, uint32_t(6)); }); });
}
}
} }
Value P15_53538 = f128(K_53532, ({ Obj* t110974 = object(2); copyInto(t110974, T5_53534); t110974->put(NM(8), y_53537); Value{t110974}; }), undefined);
(void)({ const Value t110975 = P15_53538; ({ const Value t110976[] = {Value((((-n3_53536) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t110975, NM(107), SITE(73287), t110976, uint32_t(5)); }); });
(void)({ const Value t110977 = P15_53538; ({ const Value t110978[] = {({ const Value t110979 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t110980[] = {Value(function(w7880, "", 1, {Value(n3_53536)}, 2))}; invoke(t110979, NM(16), SITE(73288), t110980, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t110977, NM(261), SITE(73289), t110978, uint32_t(3)); }); });
(void)({ const Value t110981[] = {K_53532, P15_53538, Value(((-n3_53536) * 3.8)), Value((n3_53536 * 3.8)), Value(2.0)}; call(G.mirror_433, undefined, t110981, uint32_t(5)); });
return undefined;
}
// court 17552
Value w7946(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54034 = c[0]; Value r_54035 = c[1]; Value s2_54036 = c[2]; 
{ double e_54037 = 0.0;
for (; (e_54037 < 3.0); (e_54037 = (e_54037 + 1.0))) {
{
double a2_54038 = ((-36.0) + (e_54037 * 24.0)); double f3_54039 = (5.0 + double(i32((num(({ const Value t112342[] = {s2_54036, Value(e_54037)}; call(G.hash_228, undefined, t112342, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t112343 = P15_54034; ({ const Value t112344[] = {Value(a2_54038), Value((-1.0)), Value(23.4), Value(((f3_54039 * 3.5) + 2.0)), ({ Value t112346 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t112346, double(i32((num(({ const Value t112345[] = {s2_54036, Value(e_54037), Value(1.0)}; call(G.hash_228, undefined, t112345, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t112343, NM(107), SITE(74070), t112344, uint32_t(5)); }); });
(void)({ const Value t112347 = P15_54034; ({ const Value t112348[] = {Value((a2_54038 + 1.6)), Value(2.0), Value(7.0), Value(f3_54039), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_54036, Value(e_54037))}; invoke(t112347, NM(269), SITE(74071), t112348, uint32_t(9)); }); });
(void)({ const Value t112349 = P15_54034; ({ const Value t112350[] = {listed({listed({Value((a2_54038 - 0.3)), Value(((f3_54039 * 3.5) + 1.0))}), listed({Value((a2_54038 + 2.0)), Value(((f3_54039 * 3.5) + 4.0))}), listed({Value((a2_54038 + 21.4)), Value(((f3_54039 * 3.5) + 4.0))}), listed({Value((a2_54038 + 23.7)), Value(((f3_54039 * 3.5) + 1.0))})}), ({ const Value t112351 = P15_54034; ({ const Value t112352[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t112351, NM(264), SITE(74072), t112352, uint32_t(1)); }); })}; invoke(t112349, NM(260), SITE(74073), t112350, uint32_t(2)); }); });
}
} }
return undefined;
}
// slip 20482
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value d_54840 = c[0]; 
return ({ const Value t114204[] = {Value((num(get(G.STOP_774, NM(125), SITE(75266))) - std::fabs(num(d_54840)))), Value(0.0), Value(({ Value t114205 = get(G.STOP_774, NM(125), SITE(75267)); (num(t114205) - num(get(G.STOP_774, NM(522), SITE(75268)))); }))}; call(G.ease_227, undefined, t114204, uint32_t(3)); });
}
// tree 21272
Value w8172(const Call& c) { (void)c;     Value c2_54999 = c[0]; Value a2_55000 = c[1]; Value b_55001 = c[2]; Value y_55002 = c[3]; 
double A3_55003 = (num(a2_55000) - 0.5); Value B13_55004 = add(b_55001, Value(0.45)); double n3_55005 = 7.0; double w_55006 = (num(B13_55004) - A3_55003);
(void)({ const Value t114471 = c2_54999; ({ const Value t114472[] = {B13_55004, add(y_55002, Value(0.1))}; invoke(t114471, NM(181), SITE(75374), t114472, uint32_t(2)); }); });
(void)({ const Value t114473 = c2_54999; ({ const Value t114474[] = {B13_55004, add(y_55002, Value(0.24))}; invoke(t114473, NM(180), SITE(75375), t114474, uint32_t(2)); }); });
{ double i_55007 = 0.0;
for (; (i_55007 < n3_55005); (i_55007 = (i_55007 + 1.0))) {
{
double x_55008 = ({ double t114476 = (num(B13_55004) - 0.12); (t114476 - ((i_55007 * w_55006) / n3_55005)); }); double t_55009 = (0.3 * (1.0 - (i_55007 / n3_55005)));
(void)({ const Value t114477 = c2_54999; ({ const Value t114478[] = {Value(x_55008), add(add(y_55002, Value(0.22)), Value(t_55009))}; invoke(t114477, NM(180), SITE(75376), t114478, uint32_t(2)); }); });
(void)({ const Value t114479 = c2_54999; ({ const Value t114480[] = {Value((x_55008 - ((w_55006 / n3_55005) * 0.5))), add(add(y_55002, Value(0.2)), Value((t_55009 * 0.62)))}; invoke(t114479, NM(180), SITE(75377), t114480, uint32_t(2)); }); });
}
} }
(void)({ const Value t114481 = c2_54999; ({ const Value t114482[] = {Value((A3_55003 - 0.1)), add(y_55002, Value(0.16))}; invoke(t114481, NM(180), SITE(75378), t114482, uint32_t(2)); }); });
(void)({ const Value t114483 = c2_54999; ({ const Value t114484[] = {Value((num(B13_55004) - 0.1)), add(y_55002, Value(0.04))}; invoke(t114483, NM(180), SITE(75379), t114484, uint32_t(2)); }); });
(void)({ const Value t114485 = c2_54999; invoke(t114485, NM(179), SITE(75380), nullptr, uint32_t(0)); });
return Value(true);
}
// in 22427
Value w8225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55164 = c[0]; Value b_55165 = c[1]; 
return add(a2_55164, Value(({ double t114906 = (num(b_55165) - num(a2_55164)); (t114906 * num(({ const Value t114905 = self; invoke(t114905, NM(1295), SITE(75824), nullptr, uint32_t(0)); }))); })));
}
// function 22667
Value w8250(const Call& c) { (void)c;   const Value s2_55281 = c.fn->held_()[0];  Value o_55305 = c[0]; 
return Value(({ Value t115326 = get(o_55305, NM(77), SITE(76260)); less(t115326, add(s2_55281, Value(200.0)), 1); }));
}
// calm2 23000
Value f8293(Value o_55508, double u_55498, double dv3_55495) { 
(void)({ const double t115857 = Jmax(num(get(o_55508, NM(103), SITE(76835))), (u_55498 + dv3_55495)); set(o_55508, NM(103), Value(t115857), SITE(76836)); t115857; });
return undefined;
}
Value w8293(const Call& c) { (void)c; const double u_55498 = num(c.fn->held_()[0]); const double dv3_55495 = num(c.fn->held_()[1]); return Value(f8293(c[0], u_55498, dv3_55495)); }
// slide 23506
Value w8329(const Call& c) { (void)c;     Value o_55712 = c[0]; 
return Value(Jmin(1.25, ({ Value t116369 = get(o_55712, NM(182), SITE(77386)); (num(t116369) * (less(get(o_55712, NM(58), SITE(77388)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_55712, NM(58), SITE(77387))))) : 0.107)); })));
}
// function 23707
Value w8357(const Call& c) { (void)c;   const Value z0_55872 = c.fn->held_()[0]; const Value to_55875 = c.fn->held_()[1]; const Value h4_55871 = c.fn->held_()[2];  Value e_55878 = c[0]; 
return Value((({ Value t116665 = get(e_55878, NM(121), SITE(77622)); less(t116665, Value((Jmin(num(z0_55872), num(to_55875)) - num(h4_55871))), 1); }) && ({ Value t116666 = get(e_55878, NM(120), SITE(77623)); less(t116666, add(Value(Jmax(num(z0_55872), num(to_55875))), h4_55871), 0); })));
}
// way_ 24180
Value w8403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56117 = c[0]; Value t_56118 = c[1]; Value me_56119 = c[2]; Value W9_56120 = c[3]; Value ask2_56121 = c[4]; 
Value S37_56122 = get(self, NM(631), SITE(78294)); Value l_56123 = ({ const Value t117299 = S37_56122; ({ const Value t117300[] = {o_56117, t_56118, me_56119, W9_56120}; invoke(t117299, NM(74), SITE(78295), t117300, uint32_t(4)); }); }); Value a2_56124 = ({ const Value t117301 = S37_56122; ({ const Value t117302[] = {o_56117, t_56118, me_56119, W9_56120, l_56123}; invoke(t117301, NM(370), SITE(78296), t117302, uint32_t(5)); }); });
if (truthy(({ const Value t117303 = a2_56124; !truthy(t117303) ? t117303 : Value(!truthy(get(a2_56124, NM(2812), SITE(78297)))); }))) {
return a2_56124;
}
if (truthy(ask2_56121)) {
return ({ const Value t117306 = a2_56124; truthy(t117306) ? t117306 : ({ const Value t117304 = S37_56122; ({ const Value t117305[] = {o_56117, t_56118, me_56119, W9_56120, l_56123}; invoke(t117304, NM(59), SITE(78298), t117305, uint32_t(5)); }); }); });
}
Value c2_56125 = ({ const bool t117309 = less(t_56118, Value(1.6), 0); !t117309 ? Value(t117309) : ({ const Value t117307 = S37_56122; ({ const Value t117308[] = {o_56117, t_56118, me_56119, W9_56120}; invoke(t117307, NM(2828), SITE(78299), t117308, uint32_t(4)); }); }); });
return ({ const Value t117322 = ({ const Value t117321 = ({ const Value t117317 = ({ const Value t117314 = ({ const Value t117310 = c2_56125; truthy(t117310) ? t117310 : a2_56124; }); truthy(t117314) ? t117314 : ({ const bool t117313 = less(t_56118, Value(1.6), 0); !t117313 ? Value(t117313) : ({ const Value t117311 = S37_56122; ({ const Value t117312[] = {o_56117, t_56118, me_56119, W9_56120}; invoke(t117311, NM(669), SITE(78300), t117312, uint32_t(4)); }); }); }); }); truthy(t117317) ? t117317 : ({ const Value t117315 = S37_56122; ({ const Value t117316[] = {o_56117, t_56118, me_56119, W9_56120, l_56123}; invoke(t117315, NM(59), SITE(78301), t117316, uint32_t(5)); }); }); }); truthy(t117321) ? t117321 : ({ const bool t117320 = less(t_56118, Value(1.6), 0); !t117320 ? Value(t117320) : ({ const Value t117318 = S37_56122; ({ const Value t117319[] = {o_56117, t_56118, me_56119, W9_56120, Value(true)}; invoke(t117318, NM(669), SITE(78302), t117319, uint32_t(5)); }); }); }); }); truthy(t117322) ? t117322 : null; });
}
// touch 24828
Value w8453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56424 = c[0]; 
return Value((num(add(({ Value t118344 = ({ const Value t118342[] = {o_56424}; call(G.halfOf_957, undefined, t118342, uint32_t(1)); }); add(t118344, ({ const Value t118343[] = {self}; call(G.halfOf_957, undefined, t118343, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// night 24837
Value w8455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t118347 = c[0]; if (t118347.undef()) t118347 = Value(21.0); Value t_56426 = t118347; 
double h4_56427 = Jmod(num(add(t_56426, Value(24.0))), 24.0);
return ((h4_56427 > 12.0) ? ((h4_56427 < 21.0) ? Value(0.7) : ({ const Value t118348[] = {Value(0.7), Value(0.5), ({ const Value t118349[] = {Value(((h4_56427 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t118349, uint32_t(3)); })}; call(G.mix3_225, undefined, t118348, uint32_t(3)); })) : ((h4_56427 < 1.0) ? ({ const Value t118350[] = {Value(0.5), Value(0.45), Value(h4_56427)}; call(G.mix3_225, undefined, t118350, uint32_t(3)); }) : ((h4_56427 < 4.0) ? Value(0.45) : ({ const Value t118351[] = {Value(0.45), Value(0.75), ({ const Value t118352[] = {Value(((h4_56427 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t118352, uint32_t(3)); })}; call(G.mix3_225, undefined, t118351, uint32_t(3)); }))));
}
// steer 24867
Value w8464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56450 = c[0]; Value to_56451 = c[1]; Value on13_56452 = c[2]; Value dt_56453 = c[3]; Value rate_56454 = c[4]; Value sharp_56455 = c[5]; 
if (truthy(({ const Value t118411 = ({ const Value t118408[] = {o_56450}; call(G.two2_806, undefined, t118408, uint32_t(1)); }); !truthy(t118411) ? t118411 : Value(({ Value t118410 = get(o_56450, NM(182), SITE(79446)); less(t118410, ({ const Value t118409[] = {o_56450}; call(G.walk_812, undefined, t118409, uint32_t(1)); }), 0); })); }))) {
(void)f468(o_56450, dt_56453);
} else {
if (truthy(({ const Value t118412[] = {o_56450}; call(G.two2_806, undefined, t118412, uint32_t(1)); }))) {
{
double k2_56465 = (equal(sharp_56455, Value(2.0)) ? 2.0 : (truthy(sharp_56455) ? 1.0 : 0.0));
return ({ Value t118419 = (truthy(on13_56452) ? to_56451 : ({ 0.0; undefined; })); double t118420 = ({ double t118417 = ({ Value t118415 = ({ const Value t118413[] = {o_56450, Value(k2_56465)}; call(G.sway_962, undefined, t118413, uint32_t(2)); }); (num(t118415) * num(({ const Value t118414 = get(get(get(self, NM(579), SITE(79447)), NM(631), SITE(79448)), NM(672), SITE(79449)); truthy(t118414) ? t118414 : Value(1.0); }))); }); (t118417 * num(((k2_56465 == 2.0) ? ({ const Value t118416 = get(get(self, NM(579), SITE(79450)), NM(631), SITE(79451)); invoke(t118416, NM(2807), SITE(79452), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f467(o_56450, t118419, t118420, Jmin(num(rate_56454), num(({ const Value t118418[] = {o_56450}; call(G.slide_963, undefined, t118418, uint32_t(1)); }))), Value(k2_56465), dt_56453); });
}
}
}
double d_56456 = (truthy(on13_56452) ? (num(to_56451) - num(get(o_56450, NM(53), SITE(79453)))) : 0.0); double k_56457 = (equal(sharp_56455, Value(2.0)) ? 2.0 : (truthy(sharp_56455) ? 1.0 : 0.0)); bool back5_56458 = ((std::fabs(num(({ const Value t118421 = get(o_56450, NM(545), SITE(79454)); truthy(t118421) ? t118421 : Value(0.0); }))) > 0.1) && ((num(get(o_56450, NM(545), SITE(79455))) * d_56456) < 0.0));
if (!back5_56458) {
(void)({ const double t118424 = ((std::fabs(num(({ const Value t118423 = get(o_56450, NM(545), SITE(79457)); truthy(t118423) ? t118423 : Value(0.0); }))) < 0.05) ? k_56457 : Jmax(k_56457, num(({ const Value t118422 = get(o_56450, NM(1330), SITE(79456)); truthy(t118422) ? t118422 : Value(0.0); })))); set(o_56450, NM(1330), Value(t118424), SITE(79458)); t118424; });
}
double acc_56459 = (equal(get(o_56450, NM(2847), SITE(79468)), Value(1.0)) ? 0.5 : ({ double t118431 = ({ Value t118428 = ({ const Value t118425[] = {o_56450, Value((back5_56458 ? Jmax(k_56457, num(({ const Value t118426 = get(o_56450, NM(1330), SITE(79459)); truthy(t118426) ? t118426 : Value(0.0); }))) : k_56457))}; call(G.sway_962, undefined, t118425, uint32_t(2)); }); (num(t118428) * num(({ const Value t118427 = get(get(get(self, NM(579), SITE(79460)), NM(631), SITE(79461)), NM(672), SITE(79462)); truthy(t118427) ? t118427 : Value(1.0); }))); }); (t118431 * num((((k_56457 == 2.0) || (equal(get(o_56450, NM(1330), SITE(79466)), Value(2.0)) && (std::fabs(num(({ const Value t118430 = get(o_56450, NM(545), SITE(79467)); truthy(t118430) ? t118430 : Value(0.0); }))) > 0.1))) ? ({ const Value t118429 = get(get(self, NM(579), SITE(79463)), NM(631), SITE(79464)); invoke(t118429, NM(2807), SITE(79465), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_56460 = (equal(get(o_56450, NM(2847), SITE(79470)), Value(1.0)) ? ({ double t118432 = G.LOCK_983; (t118432 * num(get(o_56450, NM(182), SITE(79469)))); }) : Jmin(num(rate_56454), num(({ const Value t118433[] = {o_56450}; call(G.slide_963, undefined, t118433, uint32_t(1)); })))); Value u_56461 = ({ const Value t118434[] = {Value((Jsign(d_56456) * Jmin((4.0 * std::fabs(d_56456)), std::sqrt(((2.1 * acc_56459) * std::fabs(d_56456)))))), Value((-top3_56460)), Value(top3_56460)}; call(G.clamp4_224, undefined, t118434, uint32_t(3)); }); Value V4_56462 = ({ const Value t118435 = get(o_56450, NM(545), SITE(79471)); truthy(t118435) ? t118435 : Value(0.0); }); double a2_56463 = ((acc_56459 * (((std::fabs(num(u_56461)) < std::fabs(num(V4_56462))) || ((num(u_56461) * num(V4_56462)) < 0.0)) ? G.FIRMER_961 : 1.0)) * num(dt_56453));
(void)({ const Value t118437 = add(V4_56462, ({ const Value t118436[] = {Value((num(u_56461) - num(V4_56462))), Value((-a2_56463)), Value(a2_56463)}; call(G.clamp4_224, undefined, t118436, uint32_t(3)); })); set(o_56450, NM(545), t118437, SITE(79472)); t118437; });
Value n3_56464 = ({ Value t118438 = get(o_56450, NM(53), SITE(79473)); add(t118438, Value((num(get(o_56450, NM(545), SITE(79474))) * num(dt_56453)))); });
if (truthy(({ const Value t118440 = ({ const Value t118439 = on13_56452; !truthy(t118439) ? t118439 : Value((((num(to_56451) - num(n3_56464)) * d_56456) <= 0.0)); }); !truthy(t118440) ? t118440 : Value((std::fabs(num(get(o_56450, NM(545), SITE(79475)))) < 0.06)); }))) {
{
(void)({ const Value t118441 = to_56451; set(o_56450, NM(53), t118441, SITE(79476)); t118441; });
(void)({ const double t118442 = 0.0; set(o_56450, NM(545), Value(t118442), SITE(79477)); t118442; });
}
} else {
(void)({ const Value t118443 = n3_56464; set(o_56450, NM(53), t118443, SITE(79478)); t118443; });
}
return undefined;
}
// function 25431
Value w8478(const Call& c) { (void)c;   const Value o_56599 = c.fn->held_()[0]; const Value q2_56602 = c.fn->held_()[1];  Value x_56671 = c[0]; 
if (truthy(({ const Value t119418 = ({ const Value t119416 = ({ const bool t119414 = (equal(x_56671, o_56599) || ({ Value t119413 = get(x_56671, NM(139), SITE(80757)); !equal(t119413, get(o_56599, NM(139), SITE(80758))); })); t119414 ? Value(t119414) : get(x_56671, NM(541), SITE(80759)); }); truthy(t119416) ? t119416 : Value(({ Value t119415 = get(x_56671, NM(182), SITE(80760)); less(t119415, add(get(o_56599, NM(182), SITE(80761)), Value(2.0)), 0); })); }); truthy(t119418) ? t119418 : Value(less((less(get(x_56671, NM(139), SITE(80765)), Value(0.0), 1) ? get(x_56671, NM(53), SITE(80762)) : ({ Value t119417 = get(x_56671, NM(53), SITE(80763)); add(t119417, get(q2_56602, NM(250), SITE(80764))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_56672 = ({ double t119422 = ({ double t119420 = ({ Value t119419 = get(o_56599, NM(77), SITE(80766)); (num(t119419) - num(get(x_56671, NM(77), SITE(80767)))); }); (t119420 * num(get(o_56599, NM(139), SITE(80768)))); }); (t119422 - (num(({ Value t119421 = get(o_56599, NM(58), SITE(80769)); add(t119421, get(x_56671, NM(58), SITE(80770))); })) / 2.0)); });
return Value(((g_56672 > (-1.0)) && ((g_56672 / ({ Value t119423 = get(x_56671, NM(182), SITE(80771)); (num(t119423) - num(get(o_56599, NM(182), SITE(80772)))); })) < 3.2)));
}
// ease2 26044
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value x_56808 = c[0]; Value a2_56809 = c[1]; Value b_56810 = c[2]; 
Value u_56811 = ({ const Value t119784[] = {Value(({ double t119785 = (num(x_56808) - num(a2_56809)); (t119785 / (num(b_56810) - num(a2_56809))); }))}; call(G.lim_1012, undefined, t119784, uint32_t(1)); });
return Value(({ double t119786 = (num(u_56811) * num(u_56811)); (t119786 * (3.0 - (2.0 * num(u_56811)))); }));
}
// bend 26107
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value t_56853 = c[0]; 
return made(SHAPE(1417), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t119859[] = {Value((num(t_56853) * 2.0))}; call(G.sin2_1004, undefined, t119859, uint32_t(1)); })))))});
}
// harp 26168
Value w8551(const Call& c) { Globals& G = *now_; (void)c;     Value t_56893 = c[0]; 
return made(SHAPE(1429), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t119932[] = {Value((num(t_56893) * 5.0))}; call(G.sin2_1004, undefined, t119932, uint32_t(1)); })))), Value((0.03 * num(({ const Value t119933[] = {Value((num(t_56893) * 2.5))}; call(G.sin2_1004, undefined, t119933, uint32_t(1)); }))))});
}
// bays 30506
Value w8728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57444 = c[0]; Value b_57445 = c[1]; Value side7_57446 = c[2]; 
Value out10_57447 = Value(array());
for (Walk t120904(listed({listed({Value(G.SPOT_1137), Value(false)}), listed({Value(G.TOWN2_1131), Value(true)})})); t120904.next();) { const Value t120905 = listOf(t120904.now()); Value G17_57448 = element(t120905, 0.0); Value town2_57449 = element(t120905, 1.0);
{ double n3_57450 = std::floor(((num(a2_57444) - 40.0) / num(G17_57448)));
for (; ({ double t120907 = (n3_57450 * num(G17_57448)); less(Value(t120907), add(b_57445, Value(40.0)), 0); }); (n3_57450 = (n3_57450 + 1.0))) {
{
Value q2_57451 = ({ const Value t120908 = self; ({ const Value t120909[] = {Value(n3_57450), side7_57446, town2_57449}; invoke(t120908, NM(853), SITE(81724), t120909, uint32_t(3)); }); });
if (truthy(({ const Value t120911 = ({ const Value t120910 = q2_57451; !truthy(t120910) ? t120910 : Value(less(get(q2_57451, NM(121), SITE(81725)), a2_57444, 1)); }); !truthy(t120911) ? t120911 : Value(less(get(q2_57451, NM(120), SITE(81726)), b_57445, 0)); }))) {
(void)({ const Value t120912 = out10_57447; ({ const Value t120913[] = {q2_57451}; invoke(t120912, NM(2), SITE(81727), t120913, uint32_t(1)); }); });
}
}
} }
}
return out10_57447;
}
// front 32134
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value B13_57970 = c[0]; Value T5_57971 = c[1]; Value L3_57972 = c[2]; 
for (Walk t122494(L3_57972); t122494.next();) { const Value t122495 = listOf(t122494.now()); Value k_57973 = element(t122495, 0.0); Value x_57974 = element(t122495, 1.0);
{
if (equal(k_57973, TX(1659))) {
{
(void)({ const Value t122496 = B13_57970; ({ const Value t122497[] = {x_57974, Value(0.0), Value(1.3), Value(1.9), ({ const Value t122498 = T5_57971; ({ const Value t122499[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t122498, NM(663), SITE(82715), t122499, uint32_t(1)); }); })}; invoke(t122496, NM(229), SITE(82716), t122497, uint32_t(5)); }); });
(void)({ const Value t122500 = B13_57970; ({ const Value t122501[] = {add(x_57974, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t122502 = T5_57971; ({ const Value t122503[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t122502, NM(663), SITE(82717), t122503, uint32_t(1)); }); }), Value(false)}; invoke(t122500, NM(229), SITE(82718), t122501, uint32_t(6)); }); });
(void)({ const Value t122504 = B13_57970; ({ const Value t122505[] = {TX(6791), add(x_57974, Value(0.65)), Value(1.48), Value(0.3), TX(6805), Value(700.0), TX(11)}; invoke(t122504, NM(37), SITE(82719), t122505, uint32_t(7)); }); });
}
} else {
if (equal(k_57973, TX(4858))) {
{
(void)({ const Value t122506 = B13_57970; ({ const Value t122507[] = {x_57974, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t122506, NM(229), SITE(82720), t122507, uint32_t(5)); }); });
{ double e_57975 = 0.0;
for (; (e_57975 < 2.0); (e_57975 = (e_57975 + 1.0))) {
{ double q2_57976 = 0.0;
for (; (q2_57976 < 4.0); (q2_57976 = (q2_57976 + 1.0))) {
(void)({ const Value t122510 = B13_57970; ({ const Value t122511[] = {({ Value t122512 = add(x_57974, Value(0.08)); add(t122512, Value((q2_57976 * 0.35))); }), Value((0.06 + (e_57975 * 0.58))), Value(0.28), Value(0.46), ({ const Value t122513 = T5_57971; ({ const Value t122514[] = {(truthy(e_57975) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t122513, NM(663), SITE(82721), t122514, uint32_t(1)); }); }), Value(false)}; invoke(t122510, NM(229), SITE(82722), t122511, uint32_t(6)); }); });
} }
} }
(void)({ const Value t122515 = B13_57970; ({ const Value t122516[] = {listed({listed({listed({x_57974, Value(0.6)}), listed({add(x_57974, Value(1.5)), Value(0.6)})})})}; invoke(t122515, NM(261), SITE(82723), t122516, uint32_t(1)); }); });
}
} else {
if (equal(k_57973, TX(682))) {
{
(void)({ const Value t122517 = B13_57970; ({ const Value t122518[] = {x_57974, Value(0.0), Value(0.8), Value(1.25), ({ const Value t122519 = T5_57971; ({ const Value t122520[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t122519, NM(663), SITE(82724), t122520, uint32_t(1)); }); })}; invoke(t122517, NM(229), SITE(82725), t122518, uint32_t(5)); }); });
{ double e_57977 = 0.0;
for (; (e_57977 < 3.0); (e_57977 = (e_57977 + 1.0))) {
(void)({ const Value t122522 = B13_57970; ({ const Value t122523[] = {add(x_57974, Value(0.08)), Value((0.18 + (e_57977 * 0.36))), Value(0.64), Value(0.28), ({ const Value t122524 = T5_57971; ({ const Value t122525[] = {(truthy(double(i32(e_57977) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t122524, NM(663), SITE(82726), t122525, uint32_t(1)); }); }), Value(false)}; invoke(t122522, NM(229), SITE(82727), t122523, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_57973, TX(6806))) {
{
(void)({ const Value t122526 = B13_57970; ({ const Value t122527[] = {x_57974, Value(0.0), Value(0.6), Value(0.38), ({ const Value t122528 = T5_57971; ({ const Value t122529[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t122528, NM(663), SITE(82728), t122529, uint32_t(1)); }); })}; invoke(t122526, NM(229), SITE(82729), t122527, uint32_t(5)); }); });
{ double q2_57978 = 0.0;
for (; (q2_57978 < 5.0); (q2_57978 = (q2_57978 + 1.0))) {
(void)({ const Value t122531 = B13_57970; ({ const Value t122532[] = {({ Value t122533 = add(x_57974, Value(0.05)); add(t122533, Value((q2_57978 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_57978) & i32(1.0))))), Value(0.1), ({ const Value t122534 = T5_57971; ({ const Value t122535[] = {(truthy(Jmod(q2_57978, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t122536 = T5_57971; ({ const Value t122537[] = {Value(80.0)}; invoke(t122536, NM(152), SITE(82730), t122537, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t122534, NM(663), SITE(82731), t122535, uint32_t(1)); }); })}; invoke(t122531, NM(246), SITE(82732), t122532, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_57973, TX(1337))) {
{
(void)({ const Value t122538 = B13_57970; ({ const Value t122539[] = {x_57974, Value(0.0), Value(0.42), Value(0.85), ({ const Value t122540 = T5_57971; ({ const Value t122541[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t122540, NM(663), SITE(82733), t122541, uint32_t(1)); }); })}; invoke(t122538, NM(229), SITE(82734), t122539, uint32_t(5)); }); });
(void)({ const Value t122542 = B13_57970; ({ const Value t122543[] = {Value((num(x_57974) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t122544 = T5_57971; ({ const Value t122545[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t122544, NM(663), SITE(82735), t122545, uint32_t(1)); }); })}; invoke(t122542, NM(229), SITE(82736), t122543, uint32_t(5)); }); });
}
} else {
if (equal(k_57973, TX(6807))) {
{
(void)({ const Value t122546 = B13_57970; ({ const Value t122547[] = {x_57974, Value(0.0), Value(0.95), Value(1.85), ({ const Value t122548 = T5_57971; ({ const Value t122549[] = {get(T5_57971, NM(892), SITE(82737))}; invoke(t122548, NM(663), SITE(82738), t122549, uint32_t(1)); }); })}; invoke(t122546, NM(229), SITE(82739), t122547, uint32_t(5)); }); });
(void)({ const Value t122550 = B13_57970; ({ const Value t122551[] = {add(x_57974, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t122552 = T5_57971; ({ const Value t122553[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t122552, NM(663), SITE(82740), t122553, uint32_t(1)); }); }), Value(false)}; invoke(t122550, NM(229), SITE(82741), t122551, uint32_t(6)); }); });
{ double e_57979 = 0.0;
for (; (e_57979 < 3.0); (e_57979 = (e_57979 + 1.0))) {
{ double q2_57980 = 0.0;
for (; (q2_57980 < 3.0); (q2_57980 = (q2_57980 + 1.0))) {
(void)({ const Value t122556 = B13_57970; ({ const Value t122557[] = {({ Value t122558 = add(x_57974, Value(0.14)); add(t122558, Value((q2_57980 * 0.17))); }), Value((0.64 + (e_57979 * 0.33))), Value(0.11), Value(0.22), ({ const Value t122559 = T5_57971; ({ const Value t122560[] = {({ Value t122562 = G.GOODS2_1237; element(t122562, Jmod(({ double t122561 = (e_57979 * 3.0); (t122561 + q2_57980); }), 7.0)); })}; invoke(t122559, NM(663), SITE(82742), t122560, uint32_t(1)); }); }), Value(false)}; invoke(t122556, NM(229), SITE(82743), t122557, uint32_t(6)); }); });
} }
} }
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
// pieces 32590
Value w8906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58212 = c[0]; Value i_58213 = c[1]; 
return ({ const Value t123408 = get(self, NM(198), SITE(83596)); ({ const Value t123409[] = {Value(function(w8907, "", 1, {i_58213, K_58212}, 2))}; invoke(t123408, NM(16), SITE(83597), t123409, uint32_t(1)); }); });
}
// wheel2 36792
Value w8983(const Call& c) { (void)c;     Value S37_58427 = c[0]; Value a2_58428 = c[1]; Value b_58429 = c[2]; 
Value q2_58430 = made(SHAPE(554), {Value(true)});
(void)({ const double t124263 = 1.0; set(b_58429, NM(998), Value(t124263), SITE(84229)); t124263; });
(void)({ const Value t124264 = S37_58427; ({ const Value t124265[] = {({ const Value t124266 = Value(function(w8984, "", 0, {q2_58430, a2_58428, b_58429}, 0)); call(t124266, undefined, nullptr, uint32_t(0)); })}; invoke(t124264, NM(332), SITE(84230), t124265, uint32_t(1)); }); });
return q2_58430;
}
// function 37977
static Sleeper g9061(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58657 = c[0]; 
Value c2_58658 = listed({({ const Value t125951 = S37_58657; ({ const Value t125952[] = {TX(587), Value((num(get(S37_58657, NM(7), SITE(85425))) - 2.0)), get(S37_58657, NM(133), SITE(85426))}; invoke(t125951, NM(954), SITE(85427), t125952, uint32_t(3)); }); }), ({ const Value t125953 = S37_58657; ({ const Value t125954[] = {TX(587), add(get(S37_58657, NM(7), SITE(85428)), Value(2.0)), get(S37_58657, NM(133), SITE(85429))}; invoke(t125953, NM(954), SITE(85430), t125954, uint32_t(3)); }); })}); Value a2_58659 = ({ const Value t125955 = S37_58657; ({ const Value t125956[] = {TX(722), TX(12)}; invoke(t125955, NM(947), SITE(85431), t125956, uint32_t(2)); }); }); Value b_58660 = ({ const Value t125957 = S37_58657; ({ const Value t125958[] = {TX(722), TX(12)}; invoke(t125957, NM(947), SITE(85432), t125958, uint32_t(2)); }); });
(void)({ const Value t125959 = b_58660; const Value t125961 = get(t125959, NM(7), SITE(85433)); const double t125962 = (num(t125961) - 1.0); set(t125959, NM(7), Value(t125962), SITE(85434)); t125962; });
(void)({ const Value t125963 = TX(6833); set(a2_58659, NM(57), t125963, SITE(85435)); t125963; });
(void)(co_await Each{({ const Value t125964 = S37_58657; ({ const Value t125965[] = {({ const Value t125966 = a2_58659; ({ const Value t125967[] = {Value((num(get(S37_58657, NM(7), SITE(85436))) - 0.6)), get(S37_58657, NM(133), SITE(85437))}; invoke(t125966, NM(945), SITE(85438), t125967, uint32_t(2)); }); }), ({ const Value t125968 = b_58660; ({ const Value t125969[] = {add(get(S37_58657, NM(7), SITE(85439)), Value(0.9)), get(S37_58657, NM(133), SITE(85440))}; invoke(t125968, NM(945), SITE(85441), t125969, uint32_t(2)); }); })}; invoke(t125964, NM(285), SITE(85442), t125965, uint32_t(2)); }); })});
(void)({ const double t125970 = (-1.0); set(b_58660, NM(139), Value(t125970), SITE(85443)); t125970; });
{ double i_58661 = 0.0;
for (; (i_58661 < 4.0); (i_58661 = (i_58661 + 1.0))) {
{
(void)(co_await Each{({ const Value t125972 = S37_58657; ({ const Value t125973[] = {({ const Value t125974 = a2_58659; ({ const Value t125975[] = {TX(6833), ({ const Value t125976 = S37_58657; ({ const Value t125977[] = {Value(4.0), Value(7.0)}; invoke(t125976, NM(140), SITE(85444), t125977, uint32_t(2)); }); })}; invoke(t125974, NM(949), SITE(85445), t125975, uint32_t(2)); }); }), ({ const Value t125978 = b_58660; ({ const Value t125979[] = {({ const Value t125980 = S37_58657; ({ const Value t125981[] = {TX(807), TX(997), TX(63), TX(511), TX(717)}; invoke(t125980, NM(946), SITE(85446), t125981, uint32_t(5)); }); }), ({ const Value t125982 = S37_58657; ({ const Value t125983[] = {Value(4.0), Value(7.0)}; invoke(t125982, NM(140), SITE(85447), t125983, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t125978, NM(949), SITE(85448), t125979, uint32_t(3)); }); })}; invoke(t125972, NM(285), SITE(85449), t125973, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t125984 = S37_58657; ({ const Value t125985[] = {Value(0.4)}; invoke(t125984, NM(236), SITE(85450), t125985, uint32_t(1)); }); }))) {
{
(void)({ const Value t125986 = S37_58657; ({ const Value t125987[] = {TX(777), Value((-20.0)), b_58660}; invoke(t125986, NM(930), SITE(85451), t125987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125988 = S37_58657; ({ const Value t125989[] = {({ const Value t125990 = a2_58659; ({ const Value t125991[] = {TX(776), Value(2.5)}; invoke(t125990, NM(949), SITE(85452), t125991, uint32_t(2)); }); }), ({ const Value t125992 = b_58660; ({ const Value t125993[] = {TX(776), Value(2.5)}; invoke(t125992, NM(949), SITE(85453), t125993, uint32_t(2)); }); })}; invoke(t125988, NM(285), SITE(85454), t125989, uint32_t(2)); }); })});
}
}
(void)({ const Value t125994 = c2_58658; ({ const Value t125995[] = {Value(function(w9062, "", 1, {}, 2))}; invoke(t125994, NM(21), SITE(85455), t125995, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125996 = S37_58657; ({ const Value t125997[] = {({ const Value t125998 = a2_58659; ({ const Value t125999[] = {Value(1.0)}; invoke(t125998, NM(951), SITE(85456), t125999, uint32_t(1)); }); }), ({ const Value t126000 = b_58660; ({ const Value t126001[] = {Value(1.0)}; invoke(t126000, NM(951), SITE(85457), t126001, uint32_t(1)); }); })}; invoke(t125996, NM(285), SITE(85458), t125997, uint32_t(2)); }); })});
co_return undefined;
}
Value w9061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 39125
Value w9113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86038)), NM(872), SITE(86039));
}
// p 39131
Value w9115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58851 = c[0]; 
return Value(less(({ const Value t126714 = self; invoke(t126714, NM(152), SITE(86041), nullptr, uint32_t(0)); }), q2_58851, 0));
}
// constructor 39424
Value w9158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_58982 = c[0]; Value guests2_58983 = c[1]; Value t127190 = c[2]; if (t127190.undef()) t127190 = Value(object()); const Value t127191 = t127190; needObject(t127191); Value t127192 = get(t127191, NM(1296), SITE(86420)); if (t127192.undef()) t127192 = get(global(NM(14), SITE(86421)), NM(1296), SITE(86422)); Value random_58984 = t127192; 
(void)({ const Value t127193 = w_58982; set(self, NM(4), t127193, SITE(86423)); t127193; });
(void)({ const Value t127194 = guests2_58983; set(self, NM(1425), t127194, SITE(86424)); t127194; });
(void)({ const Value t127195 = random_58984; set(self, NM(1295), t127195, SITE(86425)); t127195; });
(void)({ const Value t127196 = Value(array()); set(self, NM(2901), t127196, SITE(86426)); t127196; });
(void)({ const Value t127197 = Value(array()); set(self, NM(12), t127197, SITE(86427)); t127197; });
(void)({ const Value t127198 = Value(array()); set(self, NM(951), t127198, SITE(86428)); t127198; });
(void)({ const Value t127199 = construct(global(NM(472), SITE(86429)), nullptr, uint32_t(0)); set(self, NM(2898), t127199, SITE(86430)); t127199; });
(void)({ const double t127200 = 0.0; set(self, NM(2886), Value(t127200), SITE(86431)); t127200; });
(void)({ const double t127201 = 0.0; set(self, NM(147), Value(t127201), SITE(86432)); t127201; });
(void)({ const Value t127202 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(337), t127202, SITE(86433)); t127202; });
(void)({ const Value t127203 = made(SHAPE(1502), {Value(18.0), TX(35)}); set(self, NM(966), t127203, SITE(86434)); t127203; });
(void)({ const Value t127204 = Value(function(w9159, "", 0, {self}, 2)); set(guests2_58983, NM(151), t127204, SITE(86435)); t127204; });
(void)({ const Value t127205 = Value(function(w9162, "", 4, {guests2_58983, self}, 2)); set(guests2_58983, NM(2285), t127205, SITE(86436)); t127205; });
(void)({ const Value t127206 = Value(object()); set(self, NM(1952), t127206, SITE(86437)); t127206; });
(void)({ const Value t127207 = null; set(self, NM(514), t127207, SITE(86438)); t127207; });
(void)({ const Value t127208 = null; set(self, NM(1969), t127208, SITE(86439)); t127208; });
return self;
}
// outside 39579
Value w9175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t127442 = ({ const Value t127441 = self; invoke(t127441, NM(285), SITE(86713), nullptr, uint32_t(0)); }); ({ const Value t127443[] = {Value(function(w9176, "", 1, {}, 2))}; invoke(t127442, NM(52), SITE(86714), t127443, uint32_t(1)); }); }), SITE(86715));
}
// locked 39850
Value w9236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t127957 = ({ const Value t127955 = ({ const Value t127954 = self; invoke(t127954, NM(285), SITE(87181), nullptr, uint32_t(0)); }); ({ const Value t127956[] = {Value(function(w9237, "", 1, {}, 2))}; invoke(t127955, NM(52), SITE(87182), t127956, uint32_t(1)); }); }); ({ const Value t127958[] = {Value(function(w9238, "", 1, {self}, 2))}; invoke(t127957, NM(16), SITE(87183), t127958, uint32_t(1)); }); });
}
// function 39857
Value w9241(const Call& c) { (void)c;   const Value K_59254 = c.fn->held_()[0]; const Value a2_59252 = c.fn->held_()[1]; const Value X_59255 = c.fn->held_()[2]; const double m3_59256 = num(c.fn->held_()[3]);   
return ({ Value t127974 = ({ const Value t127966 = K_59254; ({ const Value t127967[] = {X_59255, get(a2_59252, NM(133), SITE(87195))}; invoke(t127966, NM(311), SITE(87196), t127967, uint32_t(2)); }); }); f1532(K_59254, a2_59252, t127974, ({ const Value t127968 = K_59254; ({ const Value t127969[] = {({ Value t127973 = ({ const Value t127970 = get(K_59254, NM(144), SITE(87197)); ({ const Value t127971[] = {X_59255}; invoke(t127970, NM(40), SITE(87198), t127971, uint32_t(1)); }); }); add(t127973, ({ const Value t127972 = get(a2_59252, NM(665), SITE(87199)); truthy(t127972) ? t127972 : Value(0.0); })); }), get(a2_59252, NM(133), SITE(87200))}; invoke(t127968, NM(312), SITE(87201), t127969, uint32_t(2)); }); }), m3_59256); });
}
// wheelchair 40222
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value K_59670 = c[0]; Value a2_59671 = c[1]; Value x_59672 = c[2]; Value y_59673 = c[3]; Value m3_59674 = c[4]; Value t_59675 = c[5]; Value line8_59676 = c[6]; 
Value P15_59677 = ({ const Value t128537[] = {K_59670, a2_59671, x_59672, y_59673, m3_59674, line8_59676}; call(G.pen2_1366, undefined, t128537, uint32_t(6)); });
(void)({ const Value t128538 = get(P15_59677, NM(154), SITE(87495)); invoke(t128538, NM(174), SITE(87496), nullptr, uint32_t(0)); });
(void)({ const Value t128539 = get(P15_59677, NM(154), SITE(87497)); ({ const Value t128540[] = {({ const Value t128541 = P15_59677; ({ const Value t128542[] = {Value((-0.08))}; invoke(t128541, NM(108), SITE(87498), t128542, uint32_t(1)); }); }), ({ const Value t128543 = P15_59677; ({ const Value t128544[] = {Value(0.3)}; invoke(t128543, NM(256), SITE(87499), t128544, uint32_t(1)); }); }), Value((0.3 * num(m3_59674))), Value(0.0), Value(G.TAU19_1347)}; invoke(t128539, NM(190), SITE(87500), t128540, uint32_t(5)); }); });
(void)({ Value t128547 = get(P15_59677, NM(154), SITE(87501)); ({ const Value t128546 = ({ const Value t128545[] = {TX(85)}; call(t_59675, undefined, t128545, uint32_t(1)); }); set(t128547, NM(173), t128546, SITE(87502)); t128546; }); });
(void)({ Value t128550 = get(P15_59677, NM(154), SITE(87503)); ({ const Value t128549 = ({ const Value t128548[] = {Value(1.2), Value((0.035 * num(m3_59674)))}; call(G.max8_1343, undefined, t128548, uint32_t(2)); }); set(t128550, NM(177), t128549, SITE(87504)); t128549; }); });
(void)({ const Value t128551 = get(P15_59677, NM(154), SITE(87505)); invoke(t128551, NM(178), SITE(87506), nullptr, uint32_t(0)); });
(void)({ const Value t128552 = P15_59677; ({ const Value t128553[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t128554[] = {TX(79)}; call(t_59675, undefined, t128554, uint32_t(1)); })}; invoke(t128552, NM(246), SITE(87507), t128553, uint32_t(4)); }); });
(void)({ const Value t128555 = P15_59677; ({ const Value t128556[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t128557[] = {TX(79)}; call(t_59675, undefined, t128557, uint32_t(1)); }), Value(0.05)}; invoke(t128555, NM(48), SITE(87508), t128556, uint32_t(3)); }); });
return undefined;
}
// ventsOf 43525
Value w9439(const Call& c) { Globals& G = *now_; (void)c;     Value i_60393 = c[0]; Value d_60394 = c[1]; 
Value l_60395 = Value(array()); Value out10_60396 = Value(object());
for (Walk t130233(({ const Value t130234 = element(G.VENTS_1458, i_60393); truthy(t130234) ? t130234 : Value(array()); })); t130233.next();) { Value row7_60397 = t130233.now();
{
if (truthy(({ const Value t130235 = row7_60397; ({ const Value t130236[] = {TX(6996)}; invoke(t130235, NM(369), SITE(88725), t130236, uint32_t(1)); }); }))) {
{
const Value t130241 = listOf(({ const Value t130239 = ({ const Value t130237 = row7_60397; ({ const Value t130238[] = {Value(5.0)}; invoke(t130237, NM(226), SITE(88726), t130238, uint32_t(1)); }); }); ({ const Value t130240[] = {TX(119)}; invoke(t130239, NM(20), SITE(88727), t130240, uint32_t(1)); }); })); Value k_60401 = element(t130241, 0.0); Value r_60402 = element(t130241, 1.0); const Value t130246 = listOf(({ const Value t130244 = ({ const Value t130242 = r_60402; ({ const Value t130243[] = {TX(1426)}; invoke(t130242, NM(20), SITE(88728), t130243, uint32_t(1)); }); }); ({ const Value t130245[] = {global(NM(1073), SITE(88729))}; invoke(t130244, NM(16), SITE(88730), t130245, uint32_t(1)); }); })); Value a2_60403 = element(t130246, 0.0); Value t130247 = element(t130246, 1.0); if (t130247.undef()) t130247 = a2_60403; Value b_60404 = t130247;
{ Value n3_60405 = a2_60403;
for (; less(n3_60405, b_60404, 2); (n3_60405 = Value((num(n3_60405) + 1.0)))) {
(void)({ const Value t130252 = ({ const Value t130250 = out10_60396; const Value t130251 = k_60401; Value t130249 = element(t130250, t130251); if (!truthy(t130249)) { t130249 = construct(global(NM(472), SITE(88731)), nullptr, uint32_t(0)); put(t130250, t130251, t130249); } t130249; }); ({ const Value t130253[] = {n3_60405}; invoke(t130252, NM(247), SITE(88732), t130253, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_60398 = ({ const Value t130254 = row7_60397; ({ const Value t130255[] = {regex(TX(6997), "")}; invoke(t130254, NM(1075), SITE(88733), t130255, uint32_t(1)); }); });
if (!truthy(m3_60398)) {
throw Thrown{({ const Value t130256[] = {add(add(add(TX(6998), i_60393), TX(2810)), row7_60397)}; call(global(NM(1516), SITE(88734)), undefined, t130256, uint32_t(1)); })};
}
Value v_60399 = ({ const Value t130260 = ({ const Value t130258 = ({ const Value t130257 = element(m3_60398, 2.0); invoke(t130257, NM(1086), SITE(88735), nullptr, uint32_t(0)); }); ({ const Value t130259[] = {TX(220)}; invoke(t130258, NM(20), SITE(88736), t130259, uint32_t(1)); }); }); ({ const Value t130261[] = {global(NM(1073), SITE(88737))}; invoke(t130260, NM(16), SITE(88738), t130261, uint32_t(1)); }); }); Value q2_60400 = ((equal(element(m3_60398, 1.0), TX(1413)) || equal(element(m3_60398, 1.0), TX(1412))) ? made(SHAPE(1536), {element(v_60399, 0.0), element(v_60399, 1.0), ({ const Value t130262 = element(v_60399, 2.0); truthy(t130262) ? t130262 : Value(0.0); }), ({ const Value t130263 = element(v_60399, 3.0); truthy(t130263) ? t130263 : Value(1.0); })}) : (equal(element(m3_60398, 1.0), TX(1414)) ? made(SHAPE(1246), {element(v_60399, 0.0), element(v_60399, 1.0)}) : made(SHAPE(808), {element(v_60399, 0.0)})));
if (!truthy(({ const Value t130264 = regex(TX(6999), ""); ({ const Value t130265[] = {element(m3_60398, 3.0)}; invoke(t130264, NM(225), SITE(88739), t130265, uint32_t(1)); }); }))) {
{
(void)({ const Value t130266 = l_60395; ({ const Value t130267[] = {({ Obj* t130268 = object(3); t130268->put(NM(56), element(m3_60398, 1.0)); copyInto(t130268, q2_60400); t130268->put(NM(259), element(m3_60398, 3.0)); Value{t130268}; })}; invoke(t130266, NM(2), SITE(88740), t130267, uint32_t(1)); }); });
continue;
}
}
for (Walk t130269(({ const Value t130270 = element(m3_60398, 3.0); ({ const Value t130271[] = {TX(220)}; invoke(t130270, NM(20), SITE(88741), t130271, uint32_t(1)); }); })); t130269.next();) { Value ref_60406 = t130269.now();
{
const Value t130274 = listOf(({ const Value t130272 = ref_60406; ({ const Value t130273[] = {TX(119)}; invoke(t130272, NM(20), SITE(88742), t130273, uint32_t(1)); }); })); Value k_60407 = element(t130274, 0.0); Value r_60408 = element(t130274, 1.0); const Value t130279 = listOf(({ const Value t130277 = ({ const Value t130275 = r_60408; ({ const Value t130276[] = {TX(1426)}; invoke(t130275, NM(20), SITE(88743), t130276, uint32_t(1)); }); }); ({ const Value t130278[] = {global(NM(1073), SITE(88744))}; invoke(t130277, NM(16), SITE(88745), t130278, uint32_t(1)); }); })); Value a2_60409 = element(t130279, 0.0); Value t130280 = element(t130279, 1.0); if (t130280.undef()) t130280 = a2_60409; Value b_60410 = t130280; Value S37_60411 = ({ const Value t130281[] = {element(d_60394, k_60407)}; call(G.split_1459, undefined, t130281, uint32_t(1)); });
{ Value n3_60412 = a2_60409;
for (; less(n3_60412, b_60410, 2); (n3_60412 = Value((num(n3_60412) + 1.0)))) {
{
if (!truthy(element(S37_60411, n3_60412))) {
throw Thrown{({ const Value t130283[] = {add(add(add(TX(6998), i_60393), TX(2810)), ref_60406)}; call(global(NM(1516), SITE(88746)), undefined, t130283, uint32_t(1)); })};
}
(void)({ const Value t130287 = ({ const Value t130285 = out10_60396; const Value t130286 = k_60407; Value t130284 = element(t130285, t130286); if (!truthy(t130284)) { t130284 = construct(global(NM(472), SITE(88747)), nullptr, uint32_t(0)); put(t130285, t130286, t130284); } t130284; }); ({ const Value t130288[] = {n3_60412}; invoke(t130287, NM(247), SITE(88748), t130288, uint32_t(1)); }); });
(void)({ const Value t130289 = l_60395; ({ const Value t130290[] = {({ Obj* t130291 = object(3); t130291->put(NM(56), element(m3_60398, 1.0)); copyInto(t130291, q2_60400); t130291->put(NM(259), element(S37_60411, n3_60412)); Value{t130291}; })}; invoke(t130289, NM(2), SITE(88749), t130290, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1537), {l_60395, out10_60396});
}
// function 46696
Value w9487(const Call& c) { (void)c;   const Value h4_60555 = c.fn->held_()[0];  Value n3_60556 = c[0]; 
return ({ const Value t130589[] = {({ const Value t130590 = h4_60555; ({ const Value t130591[] = {n3_60556, add(n3_60556, Value(2.0))}; invoke(t130590, NM(226), SITE(88933), t130591, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(88932)), undefined, t130589, uint32_t(2)); });
}
// raised 46739
Value w9513(const Call& c) { (void)c;     Value R4_60603 = c[0]; Value q2_60604 = c[1]; 
Value P15_60605 = ({ const Value t130742 = ({ const Value t130740 = ({ const Value t130739 = get(R4_60603, NM(1027), SITE(89006)); invoke(t130739, NM(1086), SITE(89007), nullptr, uint32_t(0)); }); ({ const Value t130741[] = {regex(TX(1442), "")}; invoke(t130740, NM(20), SITE(89008), t130741, uint32_t(1)); }); }); ({ const Value t130743[] = {Value(function(w9514, "", 1, {}, 2))}; invoke(t130742, NM(16), SITE(89009), t130743, uint32_t(1)); }); }); const Value t130744 = listOf(element(P15_60605, 0.0)); Value sx_60606 = element(t130744, 0.0); Value sy_60607 = element(t130744, 1.0); double n3_60608 = (num(lengthOf(P15_60605, SITE(89010))) - 1.0); double w_60609 = (num(get(q2_60604, NM(105), SITE(89011))) * 9.0); Value L3_60610 = listed({listed({sx_60606, sy_60607}), listed({add(sx_60606, Value(27.0)), add(sy_60607, Value(2.0))}), listed({add(add(sx_60606, Value(37.0)), Value(w_60609)), ({ Value t130745 = add(sy_60607, Value(31.0)); add(t130745, Value((num(get(q2_60604, NM(909), SITE(89012))) * 100.0))); })})}); Value l_60612 = ({ const Value t130746 = P15_60605; ({ const Value t130747[] = {Value(function(w9516, "", 2, {Value(n3_60608), q2_60604, L3_60610}, 2))}; invoke(t130746, NM(16), SITE(89013), t130747, uint32_t(1)); }); });
Value e_60613 = element(l_60612, n3_60608); Value b_60614 = element(l_60612, (n3_60608 - 1.0)); double d_60615 = ({ const double t130751 = ({ double t130750 = ({ Value t130748 = element(e_60613, 0.0); (num(t130748) - num(element(b_60614, 0.0))); }); Jhypot(t130750, ({ Value t130749 = element(e_60613, 1.0); (num(t130749) - num(element(b_60614, 1.0))); })); }); truthy(t130751) ? t130751 : 1.0; }); double ux_60616 = (({ Value t130752 = element(e_60613, 0.0); (num(t130752) - num(element(b_60614, 0.0))); }) / d_60615); double uy_60617 = (({ Value t130753 = element(e_60613, 1.0); (num(t130753) - num(element(b_60614, 1.0))); }) / d_60615); Value t_60618 = Value(function(w9517, "t", 1, {}, 2)); Value open11_60620 = (truthy(get(q2_60604, NM(2910), SITE(89015))) ? Value(0.0) : get(q2_60604, NM(665), SITE(89014)));
return made(SHAPE(1548), {f1660(({ const Value t130756 = ({ const Value t130754 = l_60612; ({ const Value t130755[] = {t_60618}; invoke(t130754, NM(16), SITE(89016), t130755, uint32_t(1)); }); }); ({ const Value t130757[] = {TX(220)}; invoke(t130756, NM(17), SITE(89017), t130757, uint32_t(1)); }); })), ({ Arr* t130758 = array(2); spread(t130758, (less(open11_60620, Value(0.3), 1) ? ({ const Value t130761 = ({ const Value t130759 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t130760[] = {Value(function(w9520, "", 1, {open11_60620, t_60618, e_60613, Value(ux_60616), Value(uy_60617)}, 2))}; invoke(t130759, NM(16), SITE(89018), t130760, uint32_t(1)); }); }); ({ const Value t130762[] = {f1660(glue({f9519(1.0, (-2.0), 1.7, t_60618, e_60613, ux_60616, uy_60617), TX(220), f9519(5.0, (-7.0), 1.5, t_60618, e_60613, ux_60616, uy_60617)}))}; invoke(t130761, NM(402), SITE(89019), t130762, uint32_t(1)); }); }) : Value(array()))); t130758->push(f1660(glue({f9519((-1.0), 0.0, 3.9, t_60618, e_60613, ux_60616, uy_60617), TX(220), f9519(5.5, 0.0, 4.6, t_60618, e_60613, ux_60616, uy_60617)}))); Value{t130758}; })});
}
// ease 48113
Value w9559(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1677;
}
// function 48254
Value w9620(const Call& c) { (void)c;   const double x_60694 = num(c.fn->held_()[0]);  Value t_60712 = c[0]; 
return Value((less(Value(x_60694), get(t_60712, NM(77), SITE(89121)), 1) && less(Value(x_60694), get(t_60712, NM(75), SITE(89122)), 0)));
}
// make 48332
Value w9640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_60780 = c[0]; 
Value out10_60781 = Value(array()); Value w_60782 = get(self, NM(4), SITE(89195)); Value K_60783 = get(self, NM(1016), SITE(89196)); double S03_60784 = (num(j_60780) * G.CELL7_1522); Value N8_60785 = ({ const Value t131039 = self; ({ const Value t131040[] = {Value((S03_60784 + 1.0))}; invoke(t131039, NM(1385), SITE(89197), t131040, uint32_t(1)); }); }); bool stony_60786 = equal(get(self, NM(49), SITE(89198)), TX(59)); double busy3_60787 = ({ double t131046 = (0.35 + (1.3 * Jpow(num(({ const Value t131041 = self; ({ const Value t131042[] = {Value(50.0), ({ const Value t131043[] = {Value((num(j_60780) / 5.0))}; call(G.floor4_1526, undefined, t131043, uint32_t(1)); })}; invoke(t131041, NM(197), SITE(89199), t131042, uint32_t(2)); }); })), 1.4))); (t131046 + (0.3 * num(({ const Value t131044 = self; ({ const Value t131045[] = {Value(51.0), j_60780}; invoke(t131044, NM(197), SITE(89200), t131045, uint32_t(2)); }); })))); }); Value region2_60788 = ({ const Value t131047 = w_60782; ({ const Value t131048[] = {Value((S03_60784 + 25.0))}; invoke(t131047, NM(422), SITE(89201), t131048, uint32_t(1)); }); }); Value town2_60789 = ({ const Value t131049 = get(region2_60788, NM(124), SITE(89202)); !truthy(t131049) ? t131049 : Value(!truthy(get(region2_60788, NM(900), SITE(89203)))); });
Value area5_60790 = Value(function(w9641, "area5", 2, {out10_60781}, 2)); Value line8_60791 = Value(function(w9642, "line8", 3, {out10_60781}, 2));
Value free4_60792 = Value(function(w9643, "free4", 2, {self}, 2)); Value near13_60793 = Value(function(w9644, "near13", 1, {w_60782}, 2)); Value far7_60794 = Value(function(w9645, "far7", 1, {w_60782}, 2));
Value throwN_60796 = Value(function(w9648, "throwN", 3, {Value(busy3_60787), j_60780, self}, 2));
Value someLane_60798 = Value(function(w9651, "someLane", 2, {w_60782}, 2));
{ double X_60846 = S03_60784;
for (; ({ double t131052 = X_60846; (t131052 < (S03_60784 + G.CELL7_1522)); }); (void)(X_60846 = ({ double t131050 = X_60846; (t131050 + G.STEP5_1523); }))) {
{
Value p_60847 = ({ const Value t131053 = self; ({ const Value t131054[] = {Value((X_60846 - 1.0))}; invoke(t131053, NM(116), SITE(89204), t131054, uint32_t(1)); }); }); Value q2_60848 = ({ const Value t131055 = self; ({ const Value t131056[] = {Value((X_60846 + 1.0))}; invoke(t131055, NM(116), SITE(89205), t131056, uint32_t(1)); }); });
if (((((({ Value t131057 = get(p_60847, NM(208), SITE(89206)); !equal(t131057, get(q2_60848, NM(208), SITE(89207))); }) && !equal(get(p_60847, NM(56), SITE(89208)), TX(28))) && !equal(get(q2_60848, NM(56), SITE(89209)), TX(28))) && !equal(get(p_60847, NM(56), SITE(89210)), TX(217))) && !equal(get(q2_60848, NM(56), SITE(89211)), TX(217)))) {
{
Value Q4_60849 = ({ const Value t131058 = w_60782; ({ const Value t131059[] = {Value(X_60846)}; invoke(t131058, NM(141), SITE(89212), t131059, uint32_t(1)); }); }); bool div_60850 = less(get(Q4_60849, NM(523), SITE(89213)), Value(0.5), 1);
(void)({ Value t131061 = listed({listed({Value(X_60846), Value(f9644(Value(X_60846), w_60782))}), listed({Value(X_60846), Value((div_60850 ? (({ double t131060 = G.LANE_232; (t131060 * (num(get(Q4_60849, NM(140), SITE(89214))) - 0.5)); }) + 0.2) : f9645(Value(X_60846), w_60782)))})}); f9642(t131061, Value(0.055), Value(0.5), made(SHAPE(1555), {Value(1.0), Value(1.0)}), out10_60781); });
}
}
if (less(get(({ const Value t131062 = w_60782; ({ const Value t131063[] = {Value(X_60846)}; invoke(t131062, NM(141), SITE(89215), t131063, uint32_t(1)); }); }), NM(523), SITE(89216)), Value(0.5), 1)) {
{
Value c2_60851 = ({ const Value t131064 = self; ({ const Value t131065[] = {Value((X_60846 - 1.0)), Value((-1.0))}; invoke(t131064, NM(116), SITE(89217), t131065, uint32_t(2)); }); }); Value d_60852 = ({ const Value t131066 = self; ({ const Value t131067[] = {Value((X_60846 + 1.0)), Value((-1.0))}; invoke(t131066, NM(116), SITE(89218), t131067, uint32_t(2)); }); });
if (((({ Value t131068 = get(c2_60851, NM(208), SITE(89219)); !equal(t131068, get(d_60852, NM(208), SITE(89220))); }) && !equal(get(c2_60851, NM(56), SITE(89221)), TX(28))) && !equal(get(d_60852, NM(56), SITE(89222)), TX(28)))) {
(void)({ Value t131073 = listed({listed({Value(X_60846), Value((({ Value t131072 = ({ const Value t131069[] = {({ const Value t131070 = w_60782; ({ const Value t131071[] = {Value(X_60846)}; invoke(t131070, NM(141), SITE(89223), t131071, uint32_t(1)); }); })}; call(G.base_239, undefined, t131069, uint32_t(1)); }); (num(t131072) - G.OURS_233); }) - 2.2))}), listed({Value(X_60846), Value(f9645(Value(X_60846), w_60782))})}); f9642(t131073, Value(0.055), Value(0.5), made(SHAPE(1556), {Value(1.0)}), out10_60781); });
}
}
}
}
} }
for (Walk t131074(get(N8_60785, NM(1700), SITE(89224))); t131074.next();) { Value b_60853 = t131074.now();
for (Walk t131075(listed({listed({Value(({ double t131080 = ({ Value t131079 = ({ const Value t131077[] = {Value(({ double t131078 = (num(get(b_60853, NM(77), SITE(89225))) - 5.0); (t131078 / G.STEP5_1523); }))}; call(G.floor4_1526, undefined, t131077, uint32_t(1)); }); (num(t131079) * G.STEP5_1523); }); (t131080 + G.STEP5_1523); })), Value(1.0)}), listed({Value(({ double t131082 = std::ceil(({ double t131081 = (num(get(b_60853, NM(75), SITE(89226))) - 5.0); (t131081 / G.STEP5_1523); })); (t131082 * G.STEP5_1523); })), Value((-1.0))})})); t131075.next();) { const Value t131076 = listOf(t131075.now()); Value X_60854 = element(t131076, 0.0); Value d_60855 = element(t131076, 1.0);
if ((less(X_60854, Value(S03_60784), 3) && less(X_60854, Value((S03_60784 + G.CELL7_1522)), 0))) {
{
(void)({ Value t131083 = listed({listed({X_60854, Value(f9644(X_60854, w_60782))}), listed({X_60854, Value(f9645(X_60854, w_60782))})}); f9642(t131083, Value(0.16), Value(0.42), made(SHAPE(1555), {Value(1.0), Value(1.0)}), out10_60781); });
(void)({ Value t131084 = listed({listed({add(X_60854, Value((0.22 * num(d_60855)))), Value(f9644(X_60854, w_60782))}), listed({add(X_60854, Value((0.22 * num(d_60855)))), Value(f9645(X_60854, w_60782))})}); f9642(t131084, Value(0.05), Value(1.35), made(SHAPE(1556), {Value(1.0)}), out10_60781); });
}
}
}
}
for (Walk t131085(({ const Value t131087[] = {w_60782, Value(S03_60784), Value((S03_60784 + G.CELL7_1522))}; call(G.holesOf_1542, undefined, t131087, uint32_t(3)); })); t131085.next();) { const Value t131086 = listOf(t131085.now()); Value X_60856 = element(t131086, 0.0); Value z_60857 = element(t131086, 1.0); Value r_60858 = element(t131086, 2.0);
{
Value id_60859 = ({ const Value t131088[] = {Value((num(X_60856) * 3.0))}; call(G.round5_1527, undefined, t131088, uint32_t(1)); });
(void)({ Value t131091 = ({ const Value t131089 = self; ({ const Value t131090[] = {X_60856, Value((num(z_60857) - G.OURS_233)), Value((num(r_60858) * 1.2)), Value(1.1), id_60859}; invoke(t131089, NM(1837), SITE(89227), t131090, uint32_t(5)); }); }); Value t131092 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9641(t131091, t131092, made(SHAPE(1557), {Value(1.0), Value(1.0)}), out10_60781); });
(void)({ Value t131095 = ({ const Value t131093 = self; ({ const Value t131094[] = {X_60856, Value((num(z_60857) - G.OURS_233)), r_60858, Value(1.1), id_60859}; invoke(t131093, NM(1837), SITE(89228), t131094, uint32_t(5)); }); }); Value t131096 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9641(t131095, t131096, made(SHAPE(1557), {Value(1.0), Value(1.0)}), out10_60781); });
}
}
Value k0_60799 = ({ const Value t131097 = self; ({ const Value t131098[] = {Value((S03_60784 + 25.0))}; invoke(t131097, NM(116), SITE(89229), t131098, uint32_t(1)); }); });
if (equal(get(k0_60799, NM(56), SITE(89230)), TX(217))) {
return out10_60781;
}
if (equal(get(k0_60799, NM(56), SITE(89231)), TX(28))) {
{
(void)({ const Value t131099 = self; ({ const Value t131100[] = {j_60780, Value(S03_60784), k0_60799, throwN_60796, area5_60790, line8_60791, near13_60793, far7_60794}; invoke(t131099, NM(1300), SITE(89232), t131100, uint32_t(8)); }); });
return out10_60781;
}
}
bool slabs2_60800 = (equal(get(k0_60799, NM(56), SITE(89233)), TX(32)) || equal(get(k0_60799, NM(56), SITE(89234)), TX(1802))); Value rate_60801 = get(k0_60799, NM(1614), SITE(89235)); bool fresh4_60802 = equal(get(k0_60799, NM(56), SITE(89236)), TX(4969)); bool plain11_60803 = (!equal(get(k0_60799, NM(56), SITE(89237)), TX(2156)) && !equal(get(k0_60799, NM(56), SITE(89238)), TX(1652))); Value D10_60804 = get(K_60783, NM(218), SITE(89239)); Value tar5_60805 = (slabs2_60800 ? Value(0.66) : D10_60804);
Value on13_60807 = Value(function(w9653, "on13", 2, {free4_60792, N8_60785}, 2));
if (stony_60786) {
return ({ ({ const Value t131101 = self; ({ const Value t131102[] = {j_60780, Value(S03_60784), k0_60799, throwN_60796, area5_60790, line8_60791, near13_60793, far7_60794, on13_60807}; invoke(t131101, NM(340), SITE(89240), t131102, uint32_t(9)); }); }); (out10_60781); });
}
if (slabs2_60800) {
{
(void)({ const Value t131103[] = {Value((2.2 * num(rate_60801))), Value(0.0), Value(function(w9654, "", 1, {Value(S03_60784), someLane_60798, on13_60807, k0_60799, area5_60790, w_60782, free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131103, uint32_t(3)); });
(void)({ const Value t131104[] = {Value((1.6 * num(rate_60801))), Value(1.0), Value(function(w9655, "", 1, {Value(S03_60784), someLane_60798, on13_60807, area5_60790, w_60782, free4_60792, N8_60785, out10_60781}, 2))}; call(throwN_60796, undefined, t131104, uint32_t(3)); });
}
} else {
{
(void)({ const Value t131105[] = {Value(({ double t131106 = (num(get(K_60783, NM(122), SITE(89241))) * num(rate_60801)); (t131106 * (truthy(town2_60789) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9656, "", 1, {Value(S03_60784), someLane_60798, on13_60807, area5_60790, w_60782, free4_60792, N8_60785, Value(fresh4_60802), D10_60804, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131105, uint32_t(3)); });
(void)({ const Value t131107[] = {Value((plain11_60803 ? ({ double t131110 = ({ Value t131109 = get(K_60783, NM(2912), SITE(89242)); (num(t131109) * num(({ const Value t131108[] = {rate_60801, Value(0.2)}; call(G.max9_1529, undefined, t131108, uint32_t(2)); }))); }); (t131110 * (truthy(town2_60789) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9657, "", 1, {Value(S03_60784), on13_60807, w_60782, near13_60793, far7_60794, area5_60790, free4_60792, N8_60785, Value(fresh4_60802), D10_60804, out10_60781}, 2))}; call(throwN_60796, undefined, t131107, uint32_t(3)); });
(void)({ const Value t131111[] = {Value((plain11_60803 ? ({ double t131114 = ({ Value t131113 = get(K_60783, NM(90), SITE(89243)); (num(t131113) * num(({ const Value t131112[] = {rate_60801, Value(0.3)}; call(G.max9_1529, undefined, t131112, uint32_t(2)); }))); }); (t131114 * (truthy(town2_60789) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9658, "", 1, {Value(S03_60784), someLane_60798, on13_60807, area5_60790, w_60782, Value(fresh4_60802), D10_60804, free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131111, uint32_t(3)); });
(void)({ const Value t131115[] = {Value((plain11_60803 ? (num(get(K_60783, NM(2913), SITE(89244))) * num(rate_60801)) : 0.0)), Value(3.0), Value(function(w9659, "", 1, {Value(S03_60784), someLane_60798, on13_60807, area5_60790, j_60780, D10_60804, w_60782, free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131115, uint32_t(3)); });
(void)({ const Value t131116[] = {Value((plain11_60803 ? ({ Value t131118 = ({ const Value t131117 = get(K_60783, NM(1110), SITE(89245)); truthy(t131117) ? t131117 : Value(0.0); }); (num(t131118) * num((less(rate_60801, Value(0.7), 1) ? rate_60801 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9660, "", 1, {Value(S03_60784), far7_60794, near13_60793, j_60780, on13_60807, area5_60790, w_60782, free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131116, uint32_t(3)); });
double wide4_60874 = (equal(get(self, NM(49), SITE(89246)), TX(34)) ? 0.085 : 0.065);
(void)({ const Value t131119[] = {Value((plain11_60803 ? (num(get(K_60783, NM(1850), SITE(89247))) * num(rate_60801)) : 0.0)), Value(5.0), Value(function(w9661, "", 1, {Value(S03_60784), on13_60807, w_60782, far7_60794, near13_60793, j_60780, line8_60791, Value(wide4_60874), free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131119, uint32_t(3)); });
(void)({ const Value t131120[] = {Value((plain11_60803 ? (num(get(K_60783, NM(383), SITE(89248))) * num(rate_60801)) : 0.0)), Value(6.0), Value(function(w9662, "", 1, {Value(S03_60784), someLane_60798, on13_60807, j_60780, line8_60791, Value(wide4_60874), w_60782, free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131120, uint32_t(3)); });
Value g1_60875 = (equal(Value(kindOf(get(region2_60788, NM(381), SITE(89252)))), TX(115)) ? ({ const Value t131121 = region2_60788; ({ const Value t131122[] = {Value(Jmod(num(get(w_60782, NM(366), SITE(89249))), 365.0))}; invoke(t131121, NM(381), SITE(89250), t131122, uint32_t(1)); }); }) : get(region2_60788, NM(381), SITE(89251))); Value g0_60876 = ({ const Value t131124 = g1_60875; truthy(t131124) ? t131124 : ({ const Value t131123[] = {get(w_60782, NM(78), SITE(89253)), region2_60788}; call(G.soilOf_256, undefined, t131123, uint32_t(2)); }); }); Value S0__60877 = ({ const Value t131125[] = {get(w_60782, NM(78), SITE(89254)), region2_60788}; call(G.soilOf_256, undefined, t131125, uint32_t(2)); }); Value rubble2_60879 = f9663(({ const Value t131126 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t131127[] = {Value(function(w9665, "", 1, {k0_60799, S0__60877, g0_60876}, 2))}; invoke(t131126, NM(16), SITE(89255), t131127, uint32_t(1)); }); }), k0_60799); bool rail3_60880 = less(get(({ const Value t131128 = w_60782; ({ const Value t131129[] = {Value((S03_60784 + 25.0))}; invoke(t131128, NM(141), SITE(89256), t131129, uint32_t(1)); }); }), NM(523), SITE(89257)), Value(0.3), 1);
(void)({ const Value t131130[] = {Value((((plain11_60803 && !truthy(town2_60789)) && !rail3_60880) ? (num(({ const Value t131131 = get(K_60783, NM(202), SITE(89258)); truthy(t131131) ? t131131 : Value(0.0); })) * num(rate_60801)) : 0.0)), Value(7.0), Value(function(w9666, "", 1, {Value(S03_60784), on13_60807, near13_60793, far7_60794, j_60780, area5_60790, rubble2_60879, free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131130, uint32_t(3)); });
}
}
{
bool rail3_60947 = less(get(({ const Value t131132 = w_60782; ({ const Value t131133[] = {Value((S03_60784 + 25.0))}; invoke(t131132, NM(141), SITE(89259), t131133, uint32_t(1)); }); }), NM(523), SITE(89260)), Value(0.3), 1); Value own9_60948 = ({ const Value t131134[] = {get(w_60782, NM(78), SITE(89261)), region2_60788}; call(G.soilOf_256, undefined, t131134, uint32_t(2)); }); Value dusty2_60949 = ({ const Value t131135 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t131136[] = {Value(function(w9668, "", 2, {own9_60948, k0_60799}, 2))}; invoke(t131135, NM(16), SITE(89262), t131136, uint32_t(1)); }); });
if (truthy(({ const Value t131138 = ({ const Value t131137 = get(K_60783, NM(204), SITE(89263)); !truthy(t131137) ? t131137 : Value(plain11_60803); }); !truthy(t131138) ? t131138 : Value(!truthy(town2_60789)); }))) {
(void)({ const Value t131139[] = {Value((({ Value t131140 = get(K_60783, NM(204), SITE(89264)); (num(t131140) * (0.4 + (num(rate_60801) * 0.5))); }) * (rail3_60947 ? 0.4 : 1.0))), Value(8.0), Value(function(w9669, "", 1, {Value(S03_60784), on13_60807, near13_60793, far7_60794, j_60780, area5_60790, dusty2_60949, free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131139, uint32_t(3)); });
}
}
(void)({ const Value t131141[] = {Value(({ double t131143 = (num(({ const Value t131142 = get(K_60783, NM(2249), SITE(89265)); truthy(t131142) ? t131142 : Value(0.0); })) * 0.7); (t131143 * (truthy(town2_60789) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9671, "", 1, {Value(S03_60784), someLane_60798, on13_60807, area5_60790, j_60780, Value(slabs2_60800), w_60782, free4_60792, N8_60785, out10_60781, self}, 2))}; call(throwN_60796, undefined, t131141, uint32_t(3)); });
(void)({ const Value t131144 = self; ({ const Value t131145[] = {j_60780, Value(S03_60784), K_60783, throwN_60796, on13_60807, line8_60791, someLane_60798}; invoke(t131144, NM(2914), SITE(89266), t131145, uint32_t(7)); }); });
(void)({ const Value t131146 = self; ({ const Value t131147[] = {N8_60785, Value(S03_60784), line8_60791, area5_60790}; invoke(t131146, NM(836), SITE(89267), t131147, uint32_t(4)); }); });
return out10_60781;
}
// function 48477
Value w9669(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_60784 = num(c.fn->held_()[0]); const Value on13_60807 = c.fn->held_()[1]; const Value near13_60793 = c.fn->held_()[2]; const Value far7_60794 = c.fn->held_()[3]; const Value j_60780 = c.fn->held_()[4]; const Value area5_60790 = c.fn->held_()[5]; const Value dusty2_60949 = c.fn->held_()[6]; const Value free4_60792 = c.fn->held_()[7]; const Value N8_60785 = c.fn->held_()[8]; const Value out10_60781 = c.fn->held_()[9];  Value h4_60952 = c[0]; 
double X_60953 = (S03_60784 + ({ Value t131388 = ({ const Value t131387[] = {Value(0.0)}; call(h4_60952, undefined, t131387, uint32_t(1)); }); (num(t131388) * G.CELL7_1522); })); double l_60954 = (6.0 + (20.0 * Jpow(num(({ const Value t131389[] = {Value(1.0)}; call(h4_60952, undefined, t131389, uint32_t(1)); })), 1.4))); double side7_60955 = (less(({ const Value t131390[] = {Value(2.0)}; call(h4_60952, undefined, t131390, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9653(Value(X_60953), Value((X_60953 + l_60954)), free4_60792, N8_60785))) {
(void)({ const Value t131391 = self; ({ const Value t131392[] = {Value(X_60953), Value(l_60954), Value((0.25 + (0.6 * num(({ const Value t131393[] = {Value(3.0)}; call(h4_60952, undefined, t131393, uint32_t(1)); }))))), Value(side7_60955), near13_60793, far7_60794, j_60780, ({ const Value t131394[] = {Value(4.0)}; call(h4_60952, undefined, t131394, uint32_t(1)); }), Value(function(w9670, "", 1, {area5_60790, dusty2_60949, out10_60781}, 2))}; invoke(t131391, NM(2915), SITE(89320), t131392, uint32_t(9)); }); });
}
return undefined;
}
// function 50560
Value w9802(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_61911 = c[0]; Value s2_61912 = c[1]; Value t_61913 = c[2]; 
return ({ const Value t133030 = self; ({ const Value t133031[] = {o_61911, s2_61912, t_61913}; invoke(t133030, NM(510), SITE(90097), t133031, uint32_t(3)); }); });
}
// funnel 52049
Value w9921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62516 = c[0]; 
Value q2_62517 = get(get(get(self, NM(4), SITE(91954)), NM(426), SITE(91955)), NM(2943), SITE(91956));
if ((!truthy(q2_62517) || less(get(q2_62517, NM(878), SITE(91957)), Value(0.01), 0))) {
return undefined;
}
const Value t135282 = K_62516; needObject(t135282); Value c2_62518 = get(t135282, NM(154), SITE(91958)); Value css12_62519 = get(t135282, NM(248), SITE(91959)); Value mixc17_62520 = get(t135282, NM(249), SITE(91960)); Value L3_62521 = get(t135282, NM(186), SITE(91961)); Value box10_62522 = get(t135282, NM(107), SITE(91962)); Value time_62523 = get(t135282, NM(148), SITE(91963)); Value WHITE33_62524 = get(t135282, NM(1051), SITE(91964)); Value z_62525 = get(q2_62517, NM(133), SITE(91965)); double m3_62526 = ({ Value t135283 = get(K_62516, NM(196), SITE(91966)); (num(t135283) / num(add(z_62525, get(K_62516, NM(300), SITE(91967))))); }); Value G17_62527 = ({ const Value t135284 = self; ({ const Value t135285[] = {K_62516, get(q2_62517, NM(108), SITE(91968)), z_62525}; invoke(t135284, NM(381), SITE(91969), t135285, uint32_t(3)); }); }); double H6_62528 = Jmax(430.0, ((({ Value t135288 = ({ const Value t135286 = K_62516; ({ const Value t135287[] = {G17_62527, z_62525}; invoke(t135286, NM(312), SITE(91970), t135287, uint32_t(2)); }); }); (num(t135288) - num(get(box10_62522, NM(8), SITE(91971)))); }) + 30.0) / m3_62526)); double tip2_62531 = (H6_62528 * Jpow((1.0 - num(get(q2_62517, NM(878), SITE(91972)))), 1.4)); double slim4_62532 = (1.0 - (0.72 * num(get(q2_62517, NM(359), SITE(91973))))); Value x02_62534 = ({ const Value t135289 = K_62516; ({ const Value t135290[] = {get(q2_62517, NM(108), SITE(91974)), z_62525}; invoke(t135289, NM(311), SITE(91975), t135290, uint32_t(2)); }); });
if ((less(x02_62534, Value((num(get(box10_62522, NM(7), SITE(91976))) - (260.0 * m3_62526))), 0) || less(x02_62534, add(get(K_62516, NM(315), SITE(91977)), Value((260.0 * m3_62526))), 1))) {
return undefined;
}
Value air_62535 = ({ const Value t135291[] = {Value((num(({ const Value t135292 = K_62516; ({ const Value t135293[] = {z_62525}; invoke(t135292, NM(307), SITE(91978), t135293, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_224, undefined, t135291, uint32_t(1)); }); Value cloud2_62536 = ({ const Value t135294[] = {({ const Value t135295[] = {({ const Value t135296[] = {get(L3_62521, NM(13), SITE(91979)), get(L3_62521, NM(78), SITE(91980)), Value(0.34)}; call(mixc17_62520, undefined, t135296, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_62521, NM(278), SITE(91981)))))}; call(mixc17_62520, undefined, t135295, uint32_t(3)); }), get(L3_62521, NM(289), SITE(91982)), Value((num(air_62535) * 0.7))}; call(mixc17_62520, undefined, t135294, uint32_t(3)); }); Value soil_62537 = ({ const Value t135297[] = {({ const Value t135298[] = {get(K_62516, NM(381), SITE(91983)), ({ const Value t135299 = L3_62521; ({ const Value t135300[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t135299, NM(282), SITE(91984), t135300, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_62520, undefined, t135298, uint32_t(3)); }), get(L3_62521, NM(289), SITE(91985)), air_62535}; call(mixc17_62520, undefined, t135297, uint32_t(3)); }); double N8_62538 = 44.0; Value hs_62539 = ({ const Value t135301 = global(NM(169), SITE(91986)); ({ const Value t135302[] = {made(SHAPE(12), {Value((N8_62538 + 1.0))}), Value(function(w9925, "", 2, {Value(tip2_62531), Value(H6_62528), Value(N8_62538)}, 2))}; invoke(t135301, NM(125), SITE(91987), t135302, uint32_t(2)); }); }); Value y12_62541 = f9923(Value(H6_62528), K_62516, G17_62527, z_62525); Value y02_62542 = f9923(Value(tip2_62531), K_62516, G17_62527, z_62525);
(void)({ const Value t135303 = c2_62518; invoke(t135303, NM(31), SITE(91988), nullptr, uint32_t(0)); });
(void)({ const Value t135304 = TX(86); set(c2_62518, NM(171), t135304, SITE(91989)); t135304; });
{
double R4_62556 = (420.0 * m3_62526);
(void)({ const Value t135305 = get(self, NM(182), SITE(91990)); ({ const Value t135306[] = {c2_62518, f9922(Value(H6_62528), K_62516, q2_62517, time_62523, z_62525), add(y12_62541, Value(4.0)), Value((R4_62556 * 1.5)), Value(((62.0 * m3_62526) + 12.0)), ({ const Value t135307[] = {cloud2_62536, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc17_62520, undefined, t135307, uint32_t(3)); }), Value(({ double t135309 = (0.9 * num(({ const Value t135308[] = {get(q2_62517, NM(147), SITE(91991)), Value(0.0), Value(5.0)}; call(G.ease_227, undefined, t135308, uint32_t(3)); }))); (t135309 * (1.0 - (0.6 * num(get(q2_62517, NM(359), SITE(91992)))))); }))}; invoke(t135305, NM(882), SITE(91993), t135306, uint32_t(7)); }); });
}
double dusty2_62543 = ({ Value t135311 = ({ const Value t135310[] = {get(q2_62517, NM(878), SITE(91994)), Value(0.72), Value(1.0)}; call(G.ease_227, undefined, t135310, uint32_t(3)); }); (num(t135311) * (1.0 - (0.5 * num(get(q2_62517, NM(359), SITE(91995)))))); }); Value swarm_62544 = Value(function(w9928, "swarm", 1, {Value(dusty2_62543), css12_62519, mixc17_62520, L3_62521, air_62535, c2_62518, time_62523, q2_62517, Value(slim4_62532), Value(m3_62526), K_62516, z_62525, G17_62527, self}, 2));
Value foot8_62545 = Value(function(w9929, "foot8", 2, {q2_62517, Value(slim4_62532), time_62523, c2_62518, K_62516, z_62525, Value(m3_62526), soil_62537, Value(dusty2_62543), G17_62527, self}, 2));
(void)({ const Value t135312[] = {Value(false), Value(0.8)}; call(foot8_62545, undefined, t135312, uint32_t(2)); });
(void)({ const Value t135313[] = {Value(false)}; call(swarm_62544, undefined, t135313, uint32_t(1)); });
Value g_62546 = ({ const Value t135314 = c2_62518; ({ const Value t135315[] = {Value(0.0), y12_62541, Value(0.0), add(y02_62542, Value(1.0))}; invoke(t135314, NM(280), SITE(91996), t135315, uint32_t(4)); }); });
(void)({ const Value t135316 = g_62546; ({ const Value t135317[] = {Value(0.0), ({ const Value t135318[] = {cloud2_62536, Value(0.0)}; call(css12_62519, undefined, t135318, uint32_t(2)); })}; invoke(t135316, NM(43), SITE(91997), t135317, uint32_t(2)); }); });
(void)({ const Value t135319 = g_62546; ({ const Value t135320[] = {Value(0.12), ({ const Value t135321[] = {cloud2_62536, Value(0.8)}; call(css12_62519, undefined, t135321, uint32_t(2)); })}; invoke(t135319, NM(43), SITE(91998), t135320, uint32_t(2)); }); });
(void)({ const Value t135322 = g_62546; ({ const Value t135323[] = {Value(0.4), ({ const Value t135324[] = {cloud2_62536, Value(0.97)}; call(css12_62519, undefined, t135324, uint32_t(2)); })}; invoke(t135322, NM(43), SITE(91999), t135323, uint32_t(2)); }); });
(void)({ const Value t135325 = g_62546; ({ const Value t135326[] = {Value(0.78), ({ const Value t135327[] = {({ const Value t135328[] = {cloud2_62536, soil_62537, Value(0.25)}; call(mixc17_62520, undefined, t135328, uint32_t(3)); }), Value(0.95)}; call(css12_62519, undefined, t135327, uint32_t(2)); })}; invoke(t135325, NM(43), SITE(92000), t135326, uint32_t(2)); }); });
(void)({ const Value t135329 = g_62546; ({ const Value t135330[] = {Value(1.0), ({ const Value t135331[] = {({ const Value t135332[] = {cloud2_62536, soil_62537, Value(0.6)}; call(mixc17_62520, undefined, t135332, uint32_t(3)); }), Value(0.9)}; call(css12_62519, undefined, t135331, uint32_t(2)); })}; invoke(t135329, NM(43), SITE(92001), t135330, uint32_t(2)); }); });
(void)f9930(1.2, 1.2, 0.14, g_62546, c2_62518, N8_62538, hs_62539, m3_62526, K_62516, q2_62517, time_62523, z_62525, slim4_62532, H6_62528, tip2_62531, G17_62527);
(void)f9930(1.1, 1.1, 0.3, g_62546, c2_62518, N8_62538, hs_62539, m3_62526, K_62516, q2_62517, time_62523, z_62525, slim4_62532, H6_62528, tip2_62531, G17_62527);
(void)f9930(1.0, 1.0, 1.0, g_62546, c2_62518, N8_62538, hs_62539, m3_62526, K_62516, q2_62517, time_62523, z_62525, slim4_62532, H6_62528, tip2_62531, G17_62527);
{ double i_62593 = 0.0;
for (; (i_62593 < 6.0); (i_62593 = (i_62593 + 1.0))) {
(void)({ double t135335 = (0.45 - (0.24 * i_62593)); f9930(t135335, 0.985, 0.055, ({ const Value t135334[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_62519, undefined, t135334, uint32_t(1)); }), c2_62518, N8_62538, hs_62539, m3_62526, K_62516, q2_62517, time_62523, z_62525, slim4_62532, H6_62528, tip2_62531, G17_62527); });
} }
{ double i_62594 = 0.0;
for (; (i_62594 < 5.0); (i_62594 = (i_62594 + 1.0))) {
(void)({ double t135339 = (0.97 - (0.015 * i_62594)); double t135340 = ((-0.1) - (0.17 * i_62594)); f9930(t135339, t135340, 0.05, ({ const Value t135337[] = {({ const Value t135338[] = {get(L3_62521, NM(289), SITE(92002)), WHITE33_62524, Value(0.4)}; call(mixc17_62520, undefined, t135338, uint32_t(3)); })}; call(css12_62519, undefined, t135337, uint32_t(1)); }), c2_62518, N8_62538, hs_62539, m3_62526, K_62516, q2_62517, time_62523, z_62525, slim4_62532, H6_62528, tip2_62531, G17_62527); });
} }
(void)({ const double t135341 = 1.0; set(c2_62518, NM(45), Value(t135341), SITE(92003)); t135341; });
{ double i_62595 = 0.0;
for (; (i_62595 < 11.0); (i_62595 = (i_62595 + 1.0))) {
{
const Value t135343 = listOf(f61(time_62523, Value(0.13), Value(i_62595), Value(87.0))); Value u_62596 = element(t135343, 0.0); Value r_62597 = element(t135343, 1.0); Value sh3_62598 = ({ const Value t135344[] = {Value(1.0)}; call(r_62597, undefined, t135344, uint32_t(1)); });
(void)({ const Value t135351 = ({ const Value t135345[] = {(less(sh3_62598, Value(0.5), 0) ? ({ const Value t135346[] = {cloud2_62536, get(L3_62521, NM(289), SITE(92004)), Value(0.5)}; call(mixc17_62520, undefined, t135346, uint32_t(3)); }) : ({ const Value t135347[] = {cloud2_62536, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc17_62520, undefined, t135347, uint32_t(3)); })), Value(({ double t135350 = (0.16 * num(({ const Value t135348[] = {u_62596, Value(0.0), Value(0.15)}; call(G.ease_227, undefined, t135348, uint32_t(3)); }))); (t135350 * (1.0 - num(({ const Value t135349[] = {u_62596, Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t135349, uint32_t(3)); })))); }))}; call(css12_62519, undefined, t135345, uint32_t(2)); }); set(c2_62518, NM(173), t135351, SITE(92005)); t135351; });
(void)({ const double t135354 = Jmax(1.0, ({ double t135353 = ((2.5 + (5.0 * num(({ const Value t135352[] = {Value(2.0)}; call(r_62597, undefined, t135352, uint32_t(1)); })))) * m3_62526); (t135353 * (1.0 + (2.0 * num(u_62596)))); })); set(c2_62518, NM(177), Value(t135354), SITE(92006)); t135354; });
(void)({ const Value t135355 = c2_62518; invoke(t135355, NM(174), SITE(92007), nullptr, uint32_t(0)); });
double h4_62599 = (tip2_62531 + (((H6_62528 * 0.86) - tip2_62531) * num(u_62596)));
if ((h4_62599 < (tip2_62531 + 4.0))) {
continue;
}
double w_62600 = (f9924(Value(h4_62599), q2_62517, slim4_62532, H6_62528, time_62523, tip2_62531) * m3_62526);
{ double e_62601 = 0.0;
for (; (e_62601 <= 6.0); (e_62601 = (e_62601 + 1.0))) {
{
double a2_62602 = (M_PI * (0.06 + ((0.88 * e_62601) / 6.0))); double X_62603 = (num(f9922(Value((h4_62599 + ((34.0 * e_62601) / 6.0))), K_62516, q2_62517, time_62523, z_62525)) - ((std::cos(a2_62602) * w_62600) * 0.93)); Value Y_62604 = add(f9923(Value((h4_62599 + ((34.0 * e_62601) / 6.0))), K_62516, G17_62527, z_62525), Value(((std::sin(a2_62602) * w_62600) * 0.16)));
(void)({ const Value t135357 = c2_62518; const Value t135358 = element(t135357, (truthy(e_62601) ? TX(106) : TX(107))); ({ const Value t135359[] = {Value(X_62603), Y_62604}; call(t135358, t135357, t135359, uint32_t(2)); }); });
}
} }
(void)({ const Value t135360 = c2_62518; invoke(t135360, NM(178), SITE(92008), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135361[] = {Value(true)}; call(swarm_62544, undefined, t135361, uint32_t(1)); });
(void)({ const Value t135362[] = {Value(true), Value(0.9)}; call(foot8_62545, undefined, t135362, uint32_t(2)); });
(void)({ const Value t135363 = get(self, NM(182), SITE(92009)); ({ const Value t135364[] = {c2_62518, ({ const Value t135365 = K_62516; ({ const Value t135366[] = {get(q2_62517, NM(108), SITE(92010)), z_62525}; invoke(t135365, NM(311), SITE(92011), t135366, uint32_t(2)); }); }), Value((num(y02_62542) - (3.0 * m3_62526))), Value(((((num(get(q2_62517, NM(152), SITE(92012))) * 2.4) * slim4_62532) + 34.0) * m3_62526)), Value((((num(get(q2_62517, NM(152), SITE(92013))) * 0.8) + 12.0) * m3_62526)), soil_62537, Value((0.8 * dusty2_62543))}; invoke(t135363, NM(882), SITE(92014), t135364, uint32_t(7)); }); });
(void)({ const Value t135367 = c2_62518; invoke(t135367, NM(38), SITE(92015), nullptr, uint32_t(0)); });
return undefined;
}
// mix6 53033
Value w9996(const Call& c) { (void)c;     Value a2_63461 = c[0]; Value b_63462 = c[1]; Value u_63463 = c[2]; 
return add(a2_63461, Value(((num(b_63462) - num(a2_63461)) * num(u_63463))));
}
// in 53105
Value w10002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63476 = c[0]; Value b_63477 = c[1]; Value f3_63478 = c[2]; Value t136949 = c[3]; if (t136949.undef()) t136949 = Value(0.0); Value rot_63479 = t136949; Value t136950 = c[4]; if (t136950.undef()) t136950 = Value(1.0); Value sx_63480 = t136950; Value t136951 = c[5]; if (t136951.undef()) t136951 = sx_63480; Value sy_63481 = t136951; 
Value x_63482 = get(self, NM(7), SITE(93356));
(void)({ const Value t136952 = x_63482; invoke(t136952, NM(31), SITE(93357), nullptr, uint32_t(0)); });
(void)({ const Value t136953 = x_63482; ({ const Value t136954[] = {a2_63476, b_63477}; invoke(t136953, NM(195), SITE(93358), t136954, uint32_t(2)); }); });
if (truthy(rot_63479)) {
(void)({ const Value t136955 = x_63482; ({ const Value t136956[] = {rot_63479}; invoke(t136955, NM(583), SITE(93359), t136956, uint32_t(1)); }); });
}
if ((!equal(sx_63480, Value(1.0)) || !equal(sy_63481, Value(1.0)))) {
(void)({ const Value t136957 = x_63482; ({ const Value t136958[] = {sx_63480, sy_63481}; invoke(t136957, NM(170), SITE(93360), t136958, uint32_t(2)); }); });
}
Value was_63483 = get(self, NM(158), SITE(93361));
(void)({ const Value t136959 = self; const Value t136961 = get(t136959, NM(158), SITE(93362)); const double t136962 = (num(t136961) * std::fabs(num(sx_63480))); set(t136959, NM(158), Value(t136962), SITE(93363)); t136962; });
(void)({ const Value t136963[] = {self}; call(f3_63478, undefined, t136963, uint32_t(1)); });
(void)({ const Value t136964 = was_63483; set(self, NM(158), t136964, SITE(93364)); t136964; });
(void)({ const Value t136965 = x_63482; invoke(t136965, NM(38), SITE(93365), nullptr, uint32_t(0)); });
return undefined;
}
// function 54231
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value p3_63985 = c[0]; 
for (Walk t138258(listed({Value((-0.8)), Value(0.8)})); t138258.next();) { Value a2_63986 = t138258.now();
(void)({ const Value t138259 = p3_63985; ({ const Value t138260[] = {listed({listed({a2_63986, Value(0.0)}), listed({a2_63986, Value(0.9)})}), TX(1687), Value(0.04)}; invoke(t138259, NM(198), SITE(94106), t138260, uint32_t(3)); }); });
}
(void)({ const Value t138261 = p3_63985; ({ const Value t138262[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1761), G.INK5_1747, Value(0.02)}; invoke(t138261, NM(152), SITE(94107), t138262, uint32_t(7)); }); });
(void)({ const Value t138263 = p3_63985; ({ const Value t138264[] = {TX(7306), Value(0.0), Value(0.7), Value(0.36), TX(7307)}; invoke(t138263, NM(147), SITE(94108), t138264, uint32_t(5)); }); });
return undefined;
}
// doomed 54304
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64011 = c[0]; 
return Value(!!truthy(({ const Value t138325 = element(G.OUT2_1769, place9_64011); !truthy(t138325) ? t138325 : ({ Value t138324 = G.DOOM_1770; element(t138324, element(element(G.OUT2_1769, place9_64011), 0.0)); }); })));
}
// function 54872
Value w10178(const Call& c) { (void)c;     Value v_64125 = c[0]; Value i_64126 = c[1]; 
return Value(Jmin(255.0, (num(v_64125) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_64126)))));
}
// window_ 55979
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64353 = c[0]; Value h4_64354 = c[1]; Value r_64355 = c[2]; Value p_64356 = c[3]; 
(void)(h4_64354 = Value(Jmod((Jmod(num(h4_64354), 24.0) + 24.0), 24.0)));
Value d_64357 = ({ const Value t138894[] = {get(L3_64353, NM(367), SITE(94486)), p_64356, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1849, undefined, t138894, uint32_t(5)); });
if (less(d_64357, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_64355, Value(0.968), 1)) {
return d_64357;
}
if (less(r_64355, Value(0.8), 1)) {
return Value(0.0);
}
double w_64358 = (1.0 / 50.0); double on13_64359 = (16.4 + (3.6 * num(({ const Value t138895[] = {Value(({ double t138896 = (num(r_64355) * 7.31); (t138896 + (num(p_64356) * 0.37)); }))}; call(G.frac3_1855, undefined, t138895, uint32_t(1)); })))); double off3_64360 = (21.0 + (3.1 * num(({ const Value t138897[] = {({ const Value t138898[] = {Value(({ double t138899 = (num(p_64356) * 5.17); (t138899 + (num(r_64355) * 2.3)); }))}; call(G.frac3_1855, undefined, t138898, uint32_t(1)); })}; call(G.S6_1850, undefined, t138897, uint32_t(1)); })))); double e_64361 = ({ double t138906 = ({ Value t138902 = ({ const Value t138900[] = {Value(((num(h4_64354) - on13_64359) / w_64358))}; call(G.clamp4_224, undefined, t138900, uint32_t(1)); }); (num(t138902) * num(({ const Value t138901[] = {Value(((off3_64360 - num(h4_64354)) / w_64358))}; call(G.clamp4_224, undefined, t138901, uint32_t(1)); }))); }); (t138906 + ({ Value t138905 = ({ const Value t138903[] = {Value(((num(add(h4_64354, Value(24.0))) - on13_64359) / w_64358))}; call(G.clamp4_224, undefined, t138903, uint32_t(1)); }); (num(t138905) * num(({ const Value t138904[] = {Value((((off3_64360 - num(h4_64354)) - 24.0) / w_64358))}; call(G.clamp4_224, undefined, t138904, uint32_t(1)); }))); })); }); double m0_64362 = (4.9 + (2.2 * num(({ const Value t138907[] = {Value((num(r_64355) * 13.7))}; call(G.frac3_1855, undefined, t138907, uint32_t(1)); })))); double m3_64363 = ((Jmod((num(r_64355) * 10.0), 1.0) < 0.62) ? ({ Value t138911 = ({ const Value t138908[] = {Value(((num(h4_64354) - m0_64362) / w_64358))}; call(G.clamp4_224, undefined, t138908, uint32_t(1)); }); (num(t138911) * num(({ const Value t138909[] = {Value((({ double t138910 = ((m0_64362 + 0.5) + (1.4 * num(p_64356))); (t138910 - num(h4_64354)); }) / w_64358))}; call(G.clamp4_224, undefined, t138909, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_64357) * Jmax(e_64361, m3_64363)));
}
// begin 56161
Value w10241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_64406 = c[0]; Value sig_64407 = c[1]; 
if (!equal(d_64406, get(self, NM(232), SITE(94577)))) {
(void)({ const Value t139030 = self; invoke(t139030, NM(193), SITE(94578), nullptr, uint32_t(0)); });
}
(void)({ const Value t139031 = d_64406; set(self, NM(232), t139031, SITE(94579)); t139031; });
(void)({ const Value t139032 = sig_64407; set(self, NM(3006), t139032, SITE(94580)); t139032; });
({ const Value t139033 = self; const Value t139035 = get(t139033, NM(140), SITE(94581)); const double t139036 = (num(t139035) + 1.0); set(t139033, NM(140), Value(t139036), SITE(94582)); t139036; });
(void)({ const double t139037 = 320000.0; set(self, NM(12), Value(t139037), SITE(94583)); t139037; });
(void)({ const double t139039 = ({ const double t139038 = 0.0; set(self, NM(344), Value(t139038), SITE(94584)); t139038; }); set(self, NM(66), Value(t139039), SITE(94585)); t139039; });
if ((Jmod(num(get(self, NM(140), SITE(94586))), 40.0) == 0.0)) {
{
for (Walk t139040(get(self, NM(250), SITE(94587))); t139040.next();) { const Value t139041 = listOf(t139040.now()); Value k_64408 = element(t139041, 0.0); Value e_64409 = element(t139041, 1.0);
if (({ double t139044 = ({ Value t139042 = get(self, NM(140), SITE(94588)); (num(t139042) - num(get(e_64409, NM(2928), SITE(94589)))); }); (t139044 > (({ Value t139043 = get(self, NM(3005), SITE(94590)); less(t139043, Value((G.MOST9_1870 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t139045 = self; ({ const Value t139046[] = {k_64408, e_64409}; invoke(t139045, NM(940), SITE(94591), t139046, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2102), SITE(94592)), NM(192), SITE(94593)), Value(4000.0), 1)) {
(void)({ const Value t139047 = get(self, NM(2102), SITE(94594)); invoke(t139047, NM(193), SITE(94595), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// tan 56734
Value w10273(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_64652 = c.fn->held_()[0]; const Value H6_64658 = c.fn->held_()[1];  Value q2_64661 = c[0]; 
return Value(((num(({ const Value t139666 = self; ({ const Value t139667[] = {get(i_64652, NM(77), SITE(95031)), q2_64661}; invoke(t139666, NM(53), SITE(95032), t139667, uint32_t(2)); }); })) - num(H6_64658)) / num(q2_64661)));
}
// cone2 56885
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64764 = c[0]; 
Value l_64765 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_64766 = 0.0;
for (; (i_64766 < 30.0); (i_64766 = (i_64766 + 1.0))) {
{
double y_64767 = (0.14 + ((0.82 * i_64766) / 30.0)); double d_64768 = (truthy(double(i32(i_64766) & i32(1.0))) ? 1.0 : (-1.0)); double w_64769 = ((((1.0 - y_64767) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t139816[] = {s2_64764, Value(i_64766)}; call(G.hash_228, undefined, t139816, uint32_t(2)); })))));
(void)({ const Value t139817 = l_64765; ({ const Value t139818[] = {listed({Value(0.0), Value(y_64767), Value(((d_64768 * w_64769) * 0.6)), Value((y_64767 - 0.012)), Value(1.0)}), listed({Value(((d_64768 * w_64769) * 0.6)), Value((y_64767 - 0.012)), Value((d_64768 * w_64769)), Value((y_64767 + 0.012)), Value(1.0)})}; invoke(t139817, NM(2), SITE(95120), t139818, uint32_t(2)); }); });
if ((y_64767 < 0.75)) {
(void)({ const Value t139819 = l_64765; ({ const Value t139820[] = {listed({Value(((d_64768 * w_64769) * 0.55)), Value((y_64767 - 0.01)), Value(((d_64768 * w_64769) * 0.62)), Value((y_64767 - 0.035)), Value(1.0)})}; invoke(t139819, NM(2), SITE(95121), t139820, uint32_t(1)); }); });
}
}
} }
return l_64765;
}
// function 57033
Value w10313(const Call& c) { (void)c;   Box* l_64881 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_64885 = c[0]; Value b_64886 = c[1]; 
return Value(less(lengthOf(({ const Value t140041 = l_64881->v; ({ const Value t140042[] = {a3_64885, b_64886}; invoke(t140041, NM(1380), SITE(95223), t140042, uint32_t(2)); }); }), SITE(95224)), Value(0.0), 1));
}
// across 61724
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value K_64924 = c[0]; Value i_64925 = c[1]; Value T5_64926 = c[2]; Value t140132 = c[3]; if (t140132.undef()) t140132 = Value(14.0); Value off3_64927 = t140132; 
Value R4_64928 = ({ const Value t140133[] = {K_64924}; call(G.river3_1950, undefined, t140133, uint32_t(1)); });
if (!truthy(R4_64928)) {
return null;
}
Value z_64929 = add(({ const Value t140134[] = {get(K_64924, NM(144), SITE(95273)), get(i_64925, NM(77), SITE(95274))}; call(G.far2_505, undefined, t140134, uint32_t(2)); }), off3_64927);
if (less(z_64929, Value(210.0), 0)) {
return null;
}
double m3_64930 = ({ Value t140135 = get(K_64924, NM(196), SITE(95275)); (num(t140135) / num(add(z_64929, get(K_64924, NM(300), SITE(95276))))); });
return made(SHAPE(1624), {R4_64928, z_64929, ({ Obj* t140136 = object(4); copyInto(t140136, T5_64926); t140136->put(NM(108), ({ const Value t140137 = K_64924; ({ const Value t140138[] = {get(i_64925, NM(77), SITE(95277)), z_64929}; invoke(t140137, NM(311), SITE(95278), t140138, uint32_t(2)); }); })); t140136->put(NM(8), ({ const Value t140139 = K_64924; ({ const Value t140140[] = {add(get(R4_64928, NM(438), SITE(95279)), Value(1.2)), z_64929}; invoke(t140139, NM(312), SITE(95280), t140140, uint32_t(2)); }); })); t140136->put(NM(250), Value(m3_64930)); Value{t140136}; })});
}
// cypress 61741
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_64947 = c[0]; Value a2_64948 = c[1]; Value b_64949 = c[2]; Value h4_64950 = c[3]; Value t140169 = c[4]; if (t140169.undef()) t140169 = Value(0.0); Value n3_64951 = t140169; 
double w_64952 = (num(h4_64950) * (0.085 + (0.02 * double(i32(num(n3_64951)) & i32(1.0))))); double N8_64953 = (((num(h4_64950) * num(get(P15_64947, NM(250), SITE(95303)))) > 40.0) ? 14.0 : 6.0); Value L__64955 = Value(array()); Value R_2_64956 = Value(array());
{ double e_64958 = 0.0;
for (; (e_64958 <= N8_64953); (e_64958 = (e_64958 + 1.0))) {
{
double u_64959 = (e_64958 / N8_64953);
(void)({ const Value t140171 = L__64955; ({ const Value t140172[] = {listed({Value((num(a2_64948) - f10328(u_64959, w_64952, n3_64951))), add(b_64949, Value((num(h4_64950) * u_64959)))})}; invoke(t140171, NM(2), SITE(95304), t140172, uint32_t(1)); }); });
(void)({ const Value t140173 = R_2_64956; ({ const Value t140174[] = {listed({add(a2_64948, Value((f10328(u_64959, w_64952, n3_64951) * 0.97))), add(b_64949, Value((num(h4_64950) * u_64959)))})}; invoke(t140173, NM(1002), SITE(95305), t140174, uint32_t(1)); }); });
}
} }
(void)({ const Value t140175 = P15_64947; ({ const Value t140176[] = {Value((num(a2_64948) - 0.16)), Value((num(b_64949) - 0.2)), Value(0.32), Value((num(h4_64950) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t140175, NM(107), SITE(95306), t140176, uint32_t(6)); }); });
(void)({ const Value t140177 = P15_64947; ({ const Value t140178[] = {({ Arr* t140179 = array(2); spread(t140179, L__64955); spread(t140179, R_2_64956); Value{t140179}; }), ({ const Value t140180 = get(P15_64947, NM(1016), SITE(95307)); ({ const Value t140181[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t140180, NM(296), SITE(95308), t140181, uint32_t(2)); }); })}; invoke(t140177, NM(260), SITE(95309), t140178, uint32_t(2)); }); });
(void)({ const Value t140182 = P15_64947; ({ const Value t140183[] = {({ Arr* t140184 = array(3); t140184->push(listed({add(a2_64948, Value((w_64952 * 0.1))), add(b_64949, Value((num(h4_64950) * 0.97)))})); spread(t140184, R_2_64956); t140184->push(listed({add(a2_64948, Value((w_64952 * 0.1))), b_64949})); Value{t140184}; }), Value(0.16)}; invoke(t140182, NM(265), SITE(95310), t140183, uint32_t(2)); }); });
if (truthy(({ const Value t140185 = get(P15_64947, NM(258), SITE(95311)); !truthy(t140185) ? t140185 : Value(((num(h4_64950) * num(get(P15_64947, NM(250), SITE(95312)))) > 20.0)); }))) {
{ double e_64960 = 0.0;
for (; (e_64960 < 6.0); (e_64960 = (e_64960 + 1.0))) {
{
double u_64961 = ({ double t140188 = (0.28 + (0.125 * e_64960)); (t140188 + (0.05 * num(({ const Value t140187[] = {n3_64951, Value(e_64960), Value(7.0)}; call(G.hash_228, undefined, t140187, uint32_t(3)); })))); }); double q2_64962 = f10328(u_64961, w_64952, n3_64951); double d_64963 = (less(({ const Value t140189[] = {n3_64951, Value(e_64960), Value(8.0)}; call(G.hash_228, undefined, t140189, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t140190 = P15_64947; ({ const Value t140191[] = {listed({listed({Value((num(a2_64948) - (q2_64962 * d_64963))), add(b_64949, Value((num(h4_64950) * (u_64961 - 0.035))))}), listed({Value((num(a2_64948) - ((q2_64962 * 0.7) * d_64963))), add(b_64949, Value((num(h4_64950) * (u_64961 + 0.02))))}), listed({add(a2_64948, Value(((q2_64962 * 0.5) * d_64963))), add(b_64949, Value((num(h4_64950) * (u_64961 + 0.035))))}), listed({add(a2_64948, Value(((q2_64962 * 0.1) * d_64963))), add(b_64949, Value((num(h4_64950) * u_64961)))})}), get(P15_64947, NM(258), SITE(95313)), Value(false)}; invoke(t140190, NM(260), SITE(95314), t140191, uint32_t(3)); }); });
}
} }
}
if ((N8_64953 > 6.0)) {
{
Value l_64964 = Value(array()); Value d_64965 = Value(array());
{ double e_64966 = 0.0;
for (; (e_64966 < 26.0); (e_64966 = (e_64966 + 1.0))) {
{
double u_64967 = (0.05 + ((0.84 * num(({ double t140194 = e_64966; add(Value(t140194), ({ const Value t140193[] = {n3_64951, Value(e_64966), Value(6.0)}; call(G.hash_228, undefined, t140193, uint32_t(3)); })); }))) / 26.0)); Value x_64968 = add(a2_64948, Value(({ double t140196 = (f10328(u_64967, w_64952, n3_64951) * 1.5); (t140196 * (num(({ const Value t140195[] = {n3_64951, Value(e_64966), Value(7.0)}; call(G.hash_228, undefined, t140195, uint32_t(3)); })) - 0.5)); }))); double s2_64969 = (w_64952 * (0.16 + (0.14 * num(({ const Value t140197[] = {n3_64951, Value(e_64966), Value(8.0)}; call(G.hash_228, undefined, t140197, uint32_t(3)); })))));
(void)({ const Value t140198 = (truthy(double(i32(e_64966) & i32(1.0))) ? l_64964 : d_64965); ({ const Value t140199[] = {listed({listed({Value((num(x_64968) - s2_64969)), add(b_64949, Value((num(h4_64950) * u_64967)))}), listed({x_64968, add(add(b_64949, Value((num(h4_64950) * u_64967))), Value((s2_64969 * 1.1)))}), listed({add(x_64968, Value(s2_64969)), Value((num(add(b_64949, Value((num(h4_64950) * u_64967)))) - (s2_64969 * 0.2)))})})}; invoke(t140198, NM(2), SITE(95315), t140199, uint32_t(1)); }); });
}
} }
(void)({ const Value t140200 = P15_64947; ({ const Value t140201[] = {d_64965, ({ const Value t140202 = get(P15_64947, NM(1016), SITE(95316)); ({ const Value t140203[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t140202, NM(248), SITE(95317), t140203, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_64947, NM(250), SITE(95318))))))}; invoke(t140200, NM(261), SITE(95319), t140201, uint32_t(3)); }); });
(void)({ const Value t140204 = P15_64947; ({ const Value t140205[] = {l_64964, ({ const Value t140206 = get(P15_64947, NM(1016), SITE(95320)); ({ const Value t140207[] = {({ const Value t140208 = get(get(P15_64947, NM(1016), SITE(95321)), NM(186), SITE(95322)); ({ const Value t140209[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t140208, NM(282), SITE(95323), t140209, uint32_t(1)); }); }), Value(0.4)}; invoke(t140206, NM(248), SITE(95324), t140207, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_64947, NM(250), SITE(95325))))))}; invoke(t140204, NM(261), SITE(95326), t140205, uint32_t(3)); }); });
}
}
return undefined;
}
// sailboats 62557
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value K_65489 = c[0]; Value i_65490 = c[1]; Value T5_65491 = c[2]; 
(void)({ const Value t141692 = get(K_65489, NM(154), SITE(96206)); invoke(t141692, NM(31), SITE(96207), nullptr, uint32_t(0)); });
(void)({ const Value t141693 = G.sights3_677; ({ const Value t141694[] = {K_65489, i_65490, T5_65491}; invoke(t141693, NM(3029), SITE(96208), t141694, uint32_t(3)); }); });
(void)({ const Value t141695 = get(K_65489, NM(154), SITE(96209)); invoke(t141695, NM(38), SITE(96210), nullptr, uint32_t(0)); });
return undefined;
}
// function 62606
Value w10401(const Call& c) { Globals& G = *now_; (void)c;   const Value X_65534 = c.fn->held_()[0]; const Value wide4_65535 = c.fn->held_()[1];  Value q2_65536 = c[0]; 
return ({ const Value t141765 = ({ const bool t141762 = equal(get(q2_65536, NM(56), SITE(96270)), TX(194)); !t141762 ? Value(t141762) : ({ Value t141761 = G.AIR5_1981; element(t141761, get(q2_65536, NM(110), SITE(96271))); }); }); !truthy(t141765) ? t141765 : Value(({ double t141764 = std::fabs((num(X_65534) - num(get(q2_65536, NM(77), SITE(96272))))); less(Value(t141764), add(({ Value t141763 = G.AIR5_1981; element(t141763, get(q2_65536, NM(110), SITE(96273))); }), wide4_65535), 0); })); });
}
// function 63579
Value w10520(const Call& c) { (void)c;     Value e_66013 = c[0]; 
return Value(less(get(e_66013, NM(347), SITE(96926)), Value(0.5), 1));
}
// out4 63605
Value w10522(const Call& c) { (void)c;     Value K_66015 = c[0]; 
return Value((less(get(get(K_66015, NM(186), SITE(96928)), NM(367), SITE(96929)), Value((-4.0)), 1) && less(get(get(K_66015, NM(145), SITE(96930)), NM(128), SITE(96931)), Value(0.3), 0)));
}
// washing 63706
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value K_66090 = c[0]; Value q2_66091 = c[1]; Value T5_66092 = c[2]; 
Value P15_66093 = f128(K_66090, T5_66092, undefined); Value w_66094 = ({ const Value t142912[] = {Value((num(({ const Value t142913 = get(get(K_66090, NM(145), SITE(96997)), NM(334), SITE(96998)); truthy(t142913) ? t142913 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t142912, uint32_t(3)); });
(void)({ const Value t142914 = P15_66093; ({ const Value t142915[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t142914, NM(261), SITE(96999), t142915, uint32_t(3)); }); });
(void)({ const Value t142916 = P15_66093; ({ const Value t142917[] = {listed({({ const Value t142918 = global(NM(169), SITE(97000)); ({ const Value t142919[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w10538, "", 2, {}, 2))}; invoke(t142918, NM(125), SITE(97001), t142919, uint32_t(2)); }); })}), get(P15_66093, NM(254), SITE(97002)), Value(0.8)}; invoke(t142916, NM(261), SITE(97003), t142917, uint32_t(3)); }); });
if (truthy(({ const bool t142921 = (less(get(get(K_66090, NM(145), SITE(97004)), NM(128), SITE(97005)), Value(0.1), 1) || less(get(get(K_66090, NM(186), SITE(97006)), NM(367), SITE(97007)), Value(0.0), 0)); t142921 ? Value(t142921) : ({ const Value t142920[] = {K_66090}; call(G.snowy3_2045, undefined, t142920, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_66097 = 0.0;
for (; (e_66097 < 7.0); (e_66097 = (e_66097 + 1.0))) {
{
double a2_66098 = ((-3.5) + (e_66097 * 1.02)); double b_66099 = (2.06 - (0.3 * std::sin((((e_66097 + 0.6) / 8.0) * M_PI)))); double s2_66100 = ({ double t142924 = ((0.12 * std::sin(({ double t142923 = (num(get(K_66090, NM(148), SITE(97008))) * 2.0); (t142923 + e_66097); }))) * num(w_66094)); (t142924 + (0.3 * num(w_66094))); });
(void)({ const Value t142925 = P15_66093; ({ const Value t142926[] = {listed({listed({Value(a2_66098), Value(b_66099)}), listed({Value((a2_66098 + 0.75)), Value(b_66099)}), listed({Value(((a2_66098 + 0.75) + s2_66100)), Value((b_66099 - 0.85))}), listed({Value((a2_66098 + s2_66100)), Value((b_66099 - 0.85))})}), ({ Value t142927 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t142927, double(i32((e_66097 * 3.0)) & i32(3.0))); })}; invoke(t142925, NM(260), SITE(97009), t142926, uint32_t(2)); }); });
}
} }
return undefined;
}
// ghosttown 65243
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value K_66683 = c[0]; Value i_66684 = c[1]; Value T5_66685 = c[2]; 
const Value t144236 = T5_66685; needObject(t144236); Value r_66686 = get(t144236, NM(152), SITE(97749)); double n3_66687 = (6.0 + double(i32((num(({ const Value t144237[] = {Value(1.0)}; call(r_66686, undefined, t144237, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_66689 = ({ const Value t144238 = T5_66685; ({ const Value t144239[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t144238, NM(255), SITE(97750), t144239, uint32_t(1)); }); }); Value P15_66690 = ({ const Value t144240[] = {K_66683, get(T5_66685, NM(108), SITE(97751)), add(get(T5_66685, NM(8), SITE(97752)), Value(1.0)), get(T5_66685, NM(250), SITE(97753)), get(T5_66685, NM(48), SITE(97754))}; call(G.pen4_2079, undefined, t144240, uint32_t(5)); });
(void)({ const double t144241 = 0.9; set(get(K_66683, NM(154), SITE(97755)), NM(177), Value(t144241), SITE(97756)); t144241; });
double a2_66691 = ((-n3_66687) * 5.6);
{ double j_66693 = 0.0;
for (; (j_66693 < n3_66687); (j_66693 = (j_66693 + 1.0))) {
{
double w_66694 = (6.0 + (4.0 * num(({ const Value t144243[] = {Value((10.0 + j_66693))}; call(r_66686, undefined, t144243, uint32_t(1)); })))); double h4_66695 = (3.0 + (1.6 * num(({ const Value t144244[] = {Value((20.0 + j_66693))}; call(r_66686, undefined, t144244, uint32_t(1)); })))); double lean5_66696 = ((num(({ const Value t144245[] = {Value((30.0 + j_66693))}; call(r_66686, undefined, t144245, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_66697 = ({ const Value t144246[] = {Value((40.0 + j_66693))}; call(r_66686, undefined, t144246, uint32_t(1)); }); Value f3_66698 = f10670(({ const Value t144247[] = {Value((50.0 + j_66693))}; call(r_66686, undefined, t144247, uint32_t(1)); }), T5_66685);
if ((j_66693 == double(i32(n3_66687) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t144248 = P15_66690; ({ const Value t144249[] = {Value(a2_66691), Value(0.0), Value(7.0), Value(4.0), f3_66698}; invoke(t144248, NM(107), SITE(97757), t144249, uint32_t(5)); }); });
(void)({ const Value t144250 = P15_66690; ({ const Value t144251[] = {listed({listed({Value((a2_66691 - 0.4)), Value(3.9)}), listed({Value((a2_66691 + 3.5)), Value(7.4)}), listed({Value((a2_66691 + 7.4)), Value(3.9)})}), f3_66698}; invoke(t144250, NM(260), SITE(97758), t144251, uint32_t(2)); }); });
(void)({ const Value t144252 = P15_66690; ({ const Value t144253[] = {Value((a2_66691 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_66698}; invoke(t144252, NM(107), SITE(97759), t144253, uint32_t(5)); }); });
(void)({ const Value t144254 = P15_66690; ({ const Value t144255[] = {listed({listed({Value((a2_66691 + 2.2)), Value(9.6)}), listed({Value((a2_66691 + 3.5)), Value(13.6)}), listed({Value((a2_66691 + 4.8)), Value(9.6)})}), ({ const Value t144256 = T5_66685; ({ const Value t144257[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t144256, NM(255), SITE(97760), t144257, uint32_t(1)); }); })}; invoke(t144254, NM(260), SITE(97761), t144255, uint32_t(2)); }); });
(void)({ const Value t144258 = P15_66690; ({ const Value t144259[] = {Value((a2_66691 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_66689}; invoke(t144258, NM(107), SITE(97762), t144259, uint32_t(5)); }); });
(void)({ const Value t144260 = P15_66690; ({ const Value t144261[] = {listed({listed({listed({Value((a2_66691 + 3.5)), Value(13.6)}), listed({Value((a2_66691 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_66691 + 3.1)), Value(14.2)}), listed({Value((a2_66691 + 3.9)), Value(14.2)})})})}; invoke(t144260, NM(261), SITE(97763), t144261, uint32_t(1)); }); });
(void)(a2_66691 = (a2_66691 + 11.0));
continue;
}
}
(void)({ const Value t144262 = P15_66690; ({ const Value t144263[] = {listed({listed({Value(a2_66691), Value(0.0)}), listed({Value((a2_66691 + lean5_66696)), Value(h4_66695)}), listed({Value(((a2_66691 + w_66694) + lean5_66696)), Value(h4_66695)}), listed({Value((a2_66691 + w_66694)), Value(0.0)})}), f3_66698}; invoke(t144262, NM(260), SITE(97764), t144263, uint32_t(2)); }); });
if (less(kind3_66697, Value(0.45), 0)) {
(void)({ const Value t144264 = P15_66690; ({ const Value t144265[] = {listed({listed({Value(((a2_66691 + lean5_66696) - 0.3)), Value((h4_66695 - 0.3))}), listed({Value(((a2_66691 + lean5_66696) - 0.3)), Value((h4_66695 + 2.0))}), listed({Value(((a2_66691 + (w_66694 * 0.5)) + lean5_66696)), Value((h4_66695 + 2.5))}), listed({Value((((a2_66691 + w_66694) + lean5_66696) + 0.3)), Value((h4_66695 + 1.8))}), listed({Value((((a2_66691 + w_66694) + lean5_66696) + 0.3)), Value((h4_66695 - 0.3))})}), f3_66698}; invoke(t144264, NM(260), SITE(97765), t144265, uint32_t(2)); }); });
} else {
{
(void)({ const Value t144266 = P15_66690; ({ const Value t144267[] = {listed({listed({Value(((a2_66691 + lean5_66696) - 0.5)), Value(h4_66695)}), listed({Value(((a2_66691 + (w_66694 * 0.5)) + lean5_66696)), Value((h4_66695 + 2.4))}), listed({Value((((a2_66691 + w_66694) + lean5_66696) + 0.5)), Value(h4_66695)})}), f3_66698}; invoke(t144266, NM(260), SITE(97766), t144267, uint32_t(2)); }); });
if (less(({ const Value t144268[] = {Value((60.0 + j_66693))}; call(r_66686, undefined, t144268, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144269 = P15_66690; ({ const Value t144270[] = {listed({listed({Value(((a2_66691 + (w_66694 * 0.55)) + lean5_66696)), Value((h4_66695 + 0.4))}), listed({Value(((a2_66691 + (w_66694 * 0.6)) + lean5_66696)), Value((h4_66695 + 1.7))}), listed({Value(((a2_66691 + (w_66694 * 0.8)) + lean5_66696)), Value((h4_66695 + 0.6))})}), hole5_66689, Value(false)}; invoke(t144269, NM(260), SITE(97767), t144270, uint32_t(3)); }); });
}
}
}
(void)({ const Value t144271 = P15_66690; ({ const Value t144272[] = {Value((a2_66691 + (w_66694 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_66689}; invoke(t144271, NM(107), SITE(97768), t144272, uint32_t(5)); }); });
(void)({ const Value t144273 = P15_66690; ({ const Value t144274[] = {Value((a2_66691 + (w_66694 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_66689}; invoke(t144273, NM(107), SITE(97769), t144274, uint32_t(5)); }); });
if (less(get(T5_66685, NM(250), SITE(97770)), Value(1.8), 1)) {
{
Value l_66699 = Value(array());
{ double e_66700 = 1.0;
for (; (e_66700 < 6.0); (e_66700 = (e_66700 + 1.0))) {
(void)({ const Value t144276 = l_66699; ({ const Value t144277[] = {listed({listed({Value(({ double t144278 = a2_66691; (t144278 + ((w_66694 * e_66700) / 6.0)); })), Value(0.1)}), listed({Value((({ double t144279 = a2_66691; (t144279 + ((w_66694 * e_66700) / 6.0)); }) + lean5_66696)), Value((h4_66695 - 0.1))})})}; invoke(t144276, NM(2), SITE(97771), t144277, uint32_t(1)); }); });
} }
(void)({ const Value t144280 = P15_66690; ({ const Value t144281[] = {l_66699, ({ const Value t144282 = K_66683; ({ const Value t144283[] = {G.BLACK8_2074, Value(0.16)}; invoke(t144282, NM(248), SITE(97772), t144283, uint32_t(2)); }); }), Value(0.6)}; invoke(t144280, NM(261), SITE(97773), t144281, uint32_t(3)); }); });
(void)({ const Value t144284 = P15_66690; ({ const Value t144285[] = {listed({listed({listed({Value((a2_66691 + (w_66694 * 0.5))), Value(0.9)}), listed({Value((a2_66691 + (w_66694 * 0.82))), Value(2.3)})})}), f3_66698, Value(1.4)}; invoke(t144284, NM(261), SITE(97774), t144285, uint32_t(3)); }); });
}
}
(void)(a2_66691 = ({ double t144287 = a2_66691; (t144287 + ((w_66694 + 1.5) + (4.0 * num(({ const Value t144286[] = {Value((70.0 + j_66693))}; call(r_66686, undefined, t144286, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t144288[] = {Value(3.0)}; call(r_66686, undefined, t144288, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t144289 = P15_66690; ({ const Value t144290[] = {listed({listed({listed({Value((a2_66691 + 3.0)), Value(0.0)}), listed({Value((a2_66691 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_66691 + 7.0)), Value(0.0)}), listed({Value((a2_66691 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_66691 + 3.0)), Value(0.0)}), listed({Value((a2_66691 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_66691 + 7.0)), Value(0.0)}), listed({Value((a2_66691 + 3.6)), Value(7.0)})})})}; invoke(t144289, NM(261), SITE(97775), t144290, uint32_t(1)); }); });
(void)({ const Value t144291 = P15_66690; ({ const Value t144292[] = {Value((a2_66691 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10670(Value(0.5), T5_66685)}; invoke(t144291, NM(107), SITE(97776), t144292, uint32_t(5)); }); });
}
}
(void)({ const Value t144293 = P15_66690; ({ const Value t144294[] = {listed({listed({listed({Value((((-n3_66687) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_66687) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_66687) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_66687) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t144293, NM(261), SITE(97777), t144294, uint32_t(1)); }); });
if ((less(get(get(K_66683, NM(186), SITE(97778)), NM(341), SITE(97779)), Value(0.4), 1) && (Jmod(num(get(i_66684, NM(131), SITE(97780))), 5.0) == 0.0))) {
{
(void)({ Value t144298 = get(K_66683, NM(154), SITE(97782)); ({ const Value t144297 = ({ const Value t144295 = T5_66685; ({ const Value t144296[] = {Value(0.8)}; invoke(t144295, NM(219), SITE(97781), t144296, uint32_t(1)); }); }); set(t144298, NM(25), t144297, SITE(97783)); t144297; }); });
(void)({ const Value t144299 = get(K_66683, NM(154), SITE(97784)); ({ const Value t144300[] = {({ const Value t144301 = P15_66690; ({ const Value t144302[] = {Value((((-n3_66687) * 5.6) + 5.0))}; invoke(t144301, NM(108), SITE(97785), t144302, uint32_t(1)); }); }), ({ const Value t144303 = P15_66690; ({ const Value t144304[] = {Value(1.8)}; invoke(t144303, NM(256), SITE(97786), t144304, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t144299, NM(44), SITE(97787), t144300, uint32_t(4)); }); });
}
}
return undefined;
}
// BANK4 67779
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67701 = c[0]; Value X_67702 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t146876[] = {sd_67701, Value(1988.0), Value((num(X_67702) / 700.0))}; call(G.noise_229, undefined, t146876, uint32_t(3)); })))));
}
// function 68276
Value w10916(const Call& c) { (void)c;   const Value R4_67857 = c.fn->held_()[0];  Value p_67863 = c[0]; 
return ({ Arr* t147118 = array(1); spread(t147118, p_67863); const Value t147118r = call(R4_67857, undefined, t147118->a, uint32_t(t147118->n)); keep(t147118); t147118r; });
}
// manAt 69700
Value w11051(const Call& c) { (void)c;     Value K_68724 = c[0]; Value z_68725 = c[1]; Value x_68726 = c[2]; Value y_68727 = c[3]; Value seed2_68728 = c[4]; Value o_68729 = c[5]; 
Value l_68730 = ({ Obj* t149624 = object(2); copyInto(t149624, ({ const Value t149625 = K_68724; ({ const Value t149626[] = {seed2_68728}; invoke(t149625, NM(368), SITE(101061), t149626, uint32_t(1)); }); })); copyInto(t149624, o_68729); Value{t149624}; });
(void)({ Value t149634 = get(K_68724, NM(154), SITE(101062)); double t149635 = ({ Value t149627 = get(K_68724, NM(196), SITE(101063)); (num(t149627) / num(add(z_68725, get(K_68724, NM(300), SITE(101064))))); }); f547(t149634, x_68726, y_68727, Value(t149635), ({ Obj* t149628 = object(6); copyInto(t149628, l_68730); t149628->put(NM(148), get(K_68724, NM(148), SITE(101065))); t149628->put(NM(84), ({ const Value t149629 = get(l_68730, NM(84), SITE(101066)); truthy(t149629) ? t149629 : TX(339); })); t149628->put(NM(163), get(o_68729, NM(163), SITE(101067))); t149628->put(NM(306), Value(function(w11052, "tint", 1, {K_68724, z_68725}, 2))); t149628->put(NM(48), ({ const Value t149630 = K_68724; ({ const Value t149631[] = {get(K_68724, NM(48), SITE(101068)), Value((0.7 * (1.0 - num(({ const Value t149632 = K_68724; ({ const Value t149633[] = {z_68725}; invoke(t149632, NM(307), SITE(101069), t149633, uint32_t(1)); }); })))))}; invoke(t149630, NM(248), SITE(101070), t149631, uint32_t(2)); }); })); Value{t149628}; })); });
return undefined;
}
// skaters 70186
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value K_69060 = c[0]; Value q2_69061 = c[1]; Value T5_69062 = c[2]; 
Value P15_69063 = f128(K_69060, T5_69062, undefined);
for (Walk t150356(listed({Value((-1.0)), Value(1.0)})); t150356.next();) { Value d_69065 = t150356.now();
(void)({ const Value t150357 = P15_69063; ({ const Value t150358[] = {({ const Value t150359 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t150360[] = {Value(function(w11111, "", 1, {d_69065}, 2))}; invoke(t150359, NM(16), SITE(101562), t150360, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t150357, NM(260), SITE(101563), t150358, uint32_t(2)); }); });
}
Value g_69064 = ({ const Value t150361[] = {K_69060, Value(2.1), Value(2.4), ({ const Value t150362 = T5_69062; ({ const Value t150363[] = {Value(1.0)}; invoke(t150362, NM(152), SITE(101564), t150363, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t150361, uint32_t(4)); });
(void)({ const Value t150364 = P15_69063; ({ const Value t150365[] = {listed({listed({listed({Value((num(get(g_69064, NM(7), SITE(101565))) - 0.4)), Value(0.14)}), listed({add(get(g_69064, NM(7), SITE(101566)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T5_69062, NM(250), SITE(101567))))))}; invoke(t150364, NM(261), SITE(101568), t150365, uint32_t(3)); }); });
for (Walk t150366(listed({Value((-0.24)), Value(0.24)})); t150366.next();) { Value a2_69068 = t150366.now();
(void)({ const Value t150367 = P15_69063; ({ const Value t150368[] = {add(get(g_69064, NM(7), SITE(101569)), a2_69068), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t150367, NM(246), SITE(101570), t150368, uint32_t(5)); }); });
}
(void)({ const Value t150369[] = {K_69060, get(q2_69061, NM(133), SITE(101571)), ({ const Value t150370 = P15_69063; ({ const Value t150371[] = {get(g_69064, NM(7), SITE(101572))}; invoke(t150370, NM(108), SITE(101573), t150371, uint32_t(1)); }); }), ({ const Value t150372 = P15_69063; ({ const Value t150373[] = {Value(0.15)}; invoke(t150372, NM(256), SITE(101574), t150373, uint32_t(1)); }); }), get(q2_69061, NM(135), SITE(101575)), made(SHAPE(1722), {({ const Value t150374 = get(g_69064, NM(139), SITE(101576)); truthy(t150374) ? t150374 : Value(1.0); }), Value(0.88), Value(4.0), TX(2369), TX(1060)})}; call(G.manAt_2258, undefined, t150369, uint32_t(6)); });
(void)({ const Value t150375[] = {K_69060, q2_69061, Value(5.6), made(SHAPE(1723), {Value((-1.0)), Value(0.85), TX(921)}), Value(1.0)}; call(G.one4_2257, undefined, t150375, uint32_t(5)); });
(void)({ const Value t150376[] = {K_69060, q2_69061, Value((-5.4)), made(SHAPE(1717), {Value(1.0), Value(0.86), TX(664)}), Value(2.0)}; call(G.one4_2257, undefined, t150376, uint32_t(5)); });
return undefined;
}
// cranes 70748
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value K_69419 = c[0]; Value q2_69420 = c[1]; Value T5_69421 = c[2]; 
Value doy_69422 = ({ const Value t151249[] = {K_69419}; call(G.doyOf_430, undefined, t151249, uint32_t(1)); }); double n3_69423 = ((less(doy_69422, Value(260.0), 1) || less(doy_69422, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_69424 = 0.0;
for (; (e_69424 < n3_69423); (e_69424 = (e_69424 + 1.0))) {
{
Value X_69425 = ({ Value t151254 = ({ Value t151251 = get(q2_69420, NM(77), SITE(102089)); add(t151251, Value(((e_69424 - (n3_69423 / 2.0)) * 3.0))); }); add(t151254, Value((2.0 * num(({ const Value t151252 = T5_69421; ({ const Value t151253[] = {Value(e_69424)}; invoke(t151252, NM(152), SITE(102090), t151253, uint32_t(1)); }); }))))); }); const Value t151257 = listOf(({ const Value t151255 = T5_69421; ({ const Value t151256[] = {X_69425}; invoke(t151255, NM(53), SITE(102091), t151256, uint32_t(1)); }); })); Value x_69426 = element(t151257, 0.0); Value y_69427 = element(t151257, 1.0); Value P15_69428 = ({ Value t151261 = ({ Obj* t151258 = object(3); copyInto(t151258, T5_69421); t151258->put(NM(7), x_69426); t151258->put(NM(8), y_69427); Value{t151258}; }); f128(K_69419, t151261, made(SHAPE(209), {Value((less(({ const Value t151259 = T5_69421; ({ const Value t151260[] = {Value((e_69424 + 20.0))}; invoke(t151259, NM(152), SITE(102092), t151260, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_69429 = ((std::sin(({ double t151262 = (num(get(K_69419, NM(148), SITE(102093))) * 0.3); (t151262 + (e_69424 * 2.2)); })) > 0.2) && !(e_69424 == 1.0));
(void)({ const Value t151263 = P15_69428; ({ const Value t151264[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t151263, NM(261), SITE(102094), t151264, uint32_t(3)); }); });
(void)({ const Value t151265 = P15_69428; ({ const Value t151266[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t151265, NM(263), SITE(102095), t151266, uint32_t(5)); }); });
(void)({ const Value t151267 = P15_69428; ({ const Value t151268[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t151267, NM(260), SITE(102096), t151268, uint32_t(2)); }); });
if (eat_69429) {
{
(void)({ const Value t151269 = P15_69428; ({ const Value t151270[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t151269, NM(261), SITE(102097), t151270, uint32_t(3)); }); });
(void)({ const Value t151271 = P15_69428; ({ const Value t151272[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t151271, NM(246), SITE(102098), t151272, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t151273 = P15_69428; ({ const Value t151274[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t151273, NM(261), SITE(102099), t151274, uint32_t(3)); }); });
(void)({ const Value t151275 = P15_69428; ({ const Value t151276[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t151275, NM(246), SITE(102100), t151276, uint32_t(5)); }); });
(void)({ const Value t151277 = P15_69428; ({ const Value t151278[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t151277, NM(261), SITE(102101), t151278, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 72230
Value w11279(const Call& c) { (void)c;   const Value f3_70006 = c.fn->held_()[0];  Value __70007 = c[0]; Value i_70008 = c[1]; 
return ({ const Value t152792[] = {add(i_70008, Value(1.0))}; call(f3_70006, undefined, t152792, uint32_t(1)); });
}
// mango 72443
Value w11323(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153077[] = {Value(5.0), Value(function(w11324, "", 1, {}, 2))}; call(G.set6_2306, undefined, t153077, uint32_t(2)); });
}
// parasol 72772
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_70377 = c[0]; Value P15_70378 = c[1]; Value x_70379 = c[2]; Value col_70380 = c[3]; 
(void)({ const Value t153272 = P15_70378; ({ const Value t153273[] = {listed({listed({listed({x_70379, Value(0.0)}), listed({x_70379, Value(2.2)})})}), get(K_70377, NM(254), SITE(103200)), Value(1.2)}; invoke(t153272, NM(261), SITE(103201), t153273, uint32_t(3)); }); });
(void)({ const Value t153274 = P15_70378; ({ const Value t153275[] = {listed({listed({Value((num(x_70379) - 1.2)), Value(1.9)}), listed({Value((num(x_70379) - 0.7)), Value(2.3)}), listed({x_70379, Value(2.45)}), listed({add(x_70379, Value(0.7)), Value(2.3)}), listed({add(x_70379, Value(1.2)), Value(1.9)})}), col_70380}; invoke(t153274, NM(260), SITE(103202), t153275, uint32_t(2)); }); });
(void)({ const Value t153276 = P15_70378; ({ const Value t153277[] = {listed({listed({Value((num(x_70379) - 0.4)), Value(1.92)}), listed({Value((num(x_70379) - 0.25)), Value(2.38)}), listed({x_70379, Value(2.45)}), listed({add(x_70379, Value(0.25)), Value(2.38)}), listed({add(x_70379, Value(0.4)), Value(1.92)})}), ({ const Value t153278 = K_70377; ({ const Value t153279[] = {G.WHITE11_2338, Value(0.55)}; invoke(t153278, NM(248), SITE(103203), t153279, uint32_t(2)); }); }), Value(false)}; invoke(t153276, NM(260), SITE(103204), t153277, uint32_t(3)); }); });
return undefined;
}
// function 72944
Value w11410(const Call& c) { (void)c;   const Value c2_70552 = c.fn->held_()[0];  const Value t153582 = listOf(c[0]); Value x_70561 = element(t153582, 0.0); Value y_70562 = element(t153582, 1.0); Value j_70563 = c[1]; 
return ({ const Value t153583 = c2_70552; const Value t153584 = element(t153583, (truthy(j_70563) ? TX(106) : TX(107))); ({ const Value t153585[] = {x_70561, y_70562}; call(t153584, t153583, t153585, uint32_t(2)); }); });
}
// busstop 72987
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_70602 = c[0]; Value q2_70603 = c[1]; Value T5_70604 = c[2]; 
Value P15_70605 = ({ const Value t153678[] = {K_70602, q2_70603, T5_70604}; call(G.straight2_2350, undefined, t153678, uint32_t(3)); });
(void)({ const Value t153679[] = {K_70602, P15_70605, Value(0.0), Value(3.4), Value(2.3), ({ const Value t153680 = T5_70604; ({ const Value t153681[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t153680, NM(176), SITE(103443), t153681, uint32_t(1)); }); })}; call(G.shade4_2360, undefined, t153679, uint32_t(6)); });
(void)({ const Value t153682 = P15_70605; ({ const Value t153683[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t153684 = T5_70604; ({ const Value t153685[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t153684, NM(176), SITE(103444), t153685, uint32_t(1)); }); })}; invoke(t153682, NM(107), SITE(103445), t153683, uint32_t(5)); }); });
{ double j_70606 = 0.0;
for (; ({ double t153688 = j_70606; less(Value(t153688), ({ const Value t153687[] = {T5_70604, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2351, undefined, t153687, uint32_t(4)); }), 0); }); (j_70606 = (j_70606 + 1.0))) {
if ((j_70606 < 2.0)) { (void)({ const Value t153689 = K_70602; ({ const Value t153690[] = {Value(({ double t153691 = (num(get(q2_70603, NM(77), SITE(103446))) - 0.9); (t153691 + (j_70606 * 1.1)); })), get(q2_70603, NM(133), SITE(103447)), ({ Obj* t153692 = object(2); copyInto(t153692, ({ const Value t153693 = K_70602; ({ const Value t153694[] = {({ Value t153695 = get(q2_70603, NM(135), SITE(103448)); add(t153695, Value(j_70606)); })}; invoke(t153693, NM(368), SITE(103449), t153694, uint32_t(1)); }); })); t153692->put(NM(138), TX(921)); Value{t153692}; })}; invoke(t153689, NM(151), SITE(103450), t153690, uint32_t(3)); }); });
 } else { if ((j_70606 == 2.0)) { (void)({ Value t153697 = add(get(q2_70603, NM(77), SITE(103451)), Value(2.3)); Value t153698 = get(q2_70603, NM(133), SITE(103452)); Value t153699 = ({ Value t153696 = get(q2_70603, NM(135), SITE(103453)); add(t153696, Value(j_70606)); }); f2715(K_70602, t153697, t153698, t153699, made(SHAPE(209), {Value(1.0)})); });
 } else { (void)({ const Value t153700 = K_70602; ({ const Value t153701[] = {Value((num(get(q2_70603, NM(77), SITE(103454))) - 2.4)), get(q2_70603, NM(133), SITE(103455)), ({ Obj* t153702 = object(2); copyInto(t153702, ({ const Value t153703 = K_70602; ({ const Value t153704[] = {({ Value t153705 = get(q2_70603, NM(135), SITE(103456)); add(t153705, Value(j_70606)); })}; invoke(t153703, NM(368), SITE(103457), t153704, uint32_t(1)); }); })); t153702->put(NM(138), ((std::sin((num(get(K_70602, NM(148), SITE(103458))) * 0.4)) > 0.4) ? TX(63) : TX(65))); Value{t153702}; })}; invoke(t153700, NM(151), SITE(103459), t153701, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t153706 = get(q2_70603, NM(77), SITE(103460)); (num(t153706) - num(get(K_70602, NM(77), SITE(103461)))); })) < 60.0) && less(({ const Value t153707 = T5_70604; ({ const Value t153708[] = {Value(5.0)}; invoke(t153707, NM(152), SITE(103462), t153708, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t153709 = K_70602; ({ const Value t153710[] = {add(get(q2_70603, NM(77), SITE(103463)), Value(3.2)), Value((num(get(q2_70603, NM(133), SITE(103464))) - 0.4)), ({ Obj* t153711 = object(2); copyInto(t153711, ({ const Value t153712 = K_70602; ({ const Value t153713[] = {add(get(q2_70603, NM(135), SITE(103465)), Value(8.0))}; invoke(t153712, NM(368), SITE(103466), t153713, uint32_t(1)); }); })); t153711->put(NM(138), TX(1015)); Value{t153711}; })}; invoke(t153709, NM(151), SITE(103467), t153710, uint32_t(3)); }); });
}
(void)({ const Value t153714 = P15_70605; ({ const Value t153715[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t153716 = T5_70604; ({ const Value t153717[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t153716, NM(176), SITE(103468), t153717, uint32_t(1)); }); })}; invoke(t153714, NM(107), SITE(103469), t153715, uint32_t(5)); }); });
return undefined;
}
// function 73019
Value w11420(const Call& c) { (void)c;   const Value T5_70616 = c.fn->held_()[0];  Value o_70621 = c[0]; 
return ({ const Value t153770 = T5_70616; ({ const Value t153771[] = {o_70621}; invoke(t153770, NM(176), SITE(103503), t153771, uint32_t(1)); }); });
}
// function 73117
Value w11434(const Call& c) { (void)c;   const Value K_70679 = c.fn->held_()[0]; const Value q2_70680 = c.fn->held_()[1];  Value X_70691 = c[0]; 
return ({ const Value t154040 = get(K_70679, NM(78), SITE(103672)); ({ const Value t154041[] = {X_70691, get(q2_70680, NM(133), SITE(103673))}; invoke(t154040, NM(53), SITE(103674), t154041, uint32_t(2)); }); });
}
// camp 73230
Value w11448(const Call& c) { (void)c;     Value K_70762 = c[0]; Value q2_70763 = c[1]; Value T5_70764 = c[2]; 
(void)({ Value t154332 = get(q2_70763, NM(77), SITE(103859)); Value t154333 = get(q2_70763, NM(133), SITE(103860)); f2723(K_70762, t154332, t154333, get(q2_70763, NM(135), SITE(103861)), T5_70764); });
return undefined;
}
// Y 75324
double f11665(Value b_71748, Value y_71740, Value m3_71741) { 
return (num(y_71740) - (num(b_71748) * num(m3_71741)));
}
Value w11665(const Call& c) { (void)c; const Value y_71740 = c.fn->held_()[0]; const Value m3_71741 = c.fn->held_()[1]; return Value(f11665(c[0], y_71740, m3_71741)); }
// bamboo 75524
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71907 = c[0]; 
Value m3_71908 = Value(array());
{ double i_71910 = 0.0;
for (; (i_71910 < 9.0); (i_71910 = (i_71910 + 1.0))) {
{
double u_71911 = (((i_71910 / 8.0) * 2.0) - 1.0); double a2_71912 = ((u_71911 * 0.34) + (0.1 * (num(({ const Value t157589[] = {s2_71907, Value(i_71910)}; call(G.hash_228, undefined, t157589, uint32_t(2)); })) - 0.5))); double L3_71913 = (0.78 + (0.22 * num(({ const Value t157590[] = {s2_71907, Value(i_71910), Value(2.0)}; call(G.hash_228, undefined, t157590, uint32_t(3)); })))); double x12_71914 = ((std::sin(a2_71912) * L3_71913) * 0.7); double y12_71915 = ((std::cos(a2_71912) * L3_71913) * 0.78); double x2_71916 = ((x12_71914 + (u_71911 * 0.17)) + (0.06 * (num(({ const Value t157591[] = {s2_71907, Value(i_71910), Value(5.0)}; call(G.hash_228, undefined, t157591, uint32_t(3)); })) - 0.5))); double y2_71917 = (y12_71915 + 0.1);
(void)({ const Value t157592 = m3_71908; ({ const Value t157593[] = {({ const Value t157594[] = {Value((u_71911 * 0.06)), Value(0.0), Value(x12_71914), Value(y12_71915), Value(0.008), Value(0.006)}; call(G.stick3_2438, undefined, t157594, uint32_t(6)); }), ({ const Value t157595[] = {Value(x12_71914), Value(y12_71915), Value(x2_71916), Value(y2_71917), Value(0.006), Value(0.003)}; call(G.stick3_2438, undefined, t157595, uint32_t(6)); })}; invoke(t157592, NM(2), SITE(105955), t157593, uint32_t(2)); }); });
{ double e_71918 = 0.0;
for (; (e_71918 < 4.0); (e_71918 = (e_71918 + 1.0))) {
{
double v_71919 = (0.45 + (0.18 * e_71918)); Value px3_71920 = ({ const Value t157597[] = {Value((u_71911 * 0.06)), Value(x12_71914), Value(v_71919)}; call(G.mix3_225, undefined, t157597, uint32_t(3)); }); double py2_71921 = (y12_71915 * v_71919);
(void)({ const Value t157598 = m3_71908; ({ const Value t157599[] = {({ const Value t157600[] = {Value(({ double t157602 = ({ double t157601 = (num(s2_71907) * 9.0); (t157601 + (i_71910 * 5.0)); }); (t157602 + e_71918); })), add(px3_71920, Value((0.06 * (num(({ const Value t157603[] = {s2_71907, Value(i_71910), Value((e_71918 + 9.0))}; call(G.hash_228, undefined, t157603, uint32_t(3)); })) - 0.5)))), Value((py2_71921 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2441, undefined, t157600, uint32_t(7)); })}; invoke(t157598, NM(2), SITE(105956), t157599, uint32_t(1)); }); });
}
} }
(void)({ const Value t157604 = m3_71908; ({ const Value t157605[] = {({ const Value t157606[] = {Value(({ double t157607 = (num(s2_71907) * 7.0); (t157607 + i_71910); })), Value((x2_71916 * 0.95)), Value((y2_71917 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2441, undefined, t157606, uint32_t(7)); })}; invoke(t157604, NM(2), SITE(105957), t157605, uint32_t(1)); }); });
}
} }
Value g_71909 = ({ const Value t157608[] = {m3_71908}; call(G.many3_2437, undefined, t157608, uint32_t(1)); });
(void)({ const double t157609 = 14.0; set(g_71909, NM(1446), Value(t157609), SITE(105958)); t157609; });
(void)({ const Value t157610 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_71909, NM(352), t157610, SITE(105959)); t157610; });
return g_71909;
}
// bay 76790
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value K_72395 = c[0]; Value i_72396 = c[1]; Value T5_72397 = c[2]; 
const Value t158924 = K_72395; needObject(t158924); Value c2_72398 = get(t158924, NM(154), SITE(106766)); Value css12_72399 = get(t158924, NM(248), SITE(106767)); Value mixc17_72400 = get(t158924, NM(249), SITE(106768)); Value L3_72401 = get(t158924, NM(186), SITE(106769)); const Value t158925 = T5_72397; needObject(t158925); Value r_72402 = get(t158925, NM(152), SITE(106770)); double m3_72403 = Jmax(num(get(T5_72397, NM(250), SITE(106771))), 0.1); double y_72404 = ({ Value t158928 = add(get(K_72395, NM(642), SITE(106772)), Value(1.2)); Jmax(num(t158928), num(({ const Value t158926 = K_72395; ({ const Value t158927[] = {Value(4.0), get(i_72396, NM(133), SITE(106773))}; invoke(t158926, NM(312), SITE(106774), t158927, uint32_t(2)); }); }))); }); Value P15_72405 = ({ const Value t158929[] = {K_72395, get(T5_72397, NM(108), SITE(106775)), Value(y_72404), Value(m3_72403), get(T5_72397, NM(48), SITE(106776))}; call(G.pen5_2427, undefined, t158929, uint32_t(5)); }); Value n3_72406 = get(L3_72401, NM(218), SITE(106777)); Value body3_72407 = ({ const Value t158930[] = {({ const Value t158931[] = {({ const Value t158932[] = {({ const Value t158933 = K_72395; ({ const Value t158934[] = {get(i_72396, NM(133), SITE(106778))}; invoke(t158933, NM(299), SITE(106779), t158934, uint32_t(1)); }); }), get(L3_72401, NM(289), SITE(106780)), Value(0.35)}; call(mixc17_72400, undefined, t158932, uint32_t(3)); }), (less(get(L3_72401, NM(278), SITE(106782)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_72401, NM(78), SITE(106781))), Value(0.4)}; call(mixc17_72400, undefined, t158931, uint32_t(3)); })}; call(css12_72399, undefined, t158930, uint32_t(1)); });
(void)({ const double t158935 = 0.7; set(c2_72398, NM(177), Value(t158935), SITE(106783)); t158935; });
if (less(n3_72406, Value(0.05), 1)) {
{
(void)({ const Value t158936 = c2_72398; invoke(t158936, NM(31), SITE(106784), nullptr, uint32_t(0)); });
(void)({ const Value t158937 = c2_72398; ({ const Value t158938[] = {get(T5_72397, NM(108), SITE(106785)), Value(y_72404)}; invoke(t158937, NM(195), SITE(106786), t158938, uint32_t(2)); }); });
(void)({ const Value t158939 = c2_72398; ({ const Value t158940[] = {Value(1.0), Value(0.25)}; invoke(t158939, NM(170), SITE(106787), t158940, uint32_t(2)); }); });
(void)({ const Value t158941[] = {K_72395, Value(0.0), Value(0.0), Value((1500.0 * m3_72403)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_72406)))}; call(G.glow3_2428, undefined, t158941, uint32_t(6)); });
(void)({ const Value t158942 = c2_72398; invoke(t158942, NM(38), SITE(106788), nullptr, uint32_t(0)); });
}
}
Value win3_72408 = Value(array());
{ double j_72409 = 0.0;
for (; (j_72409 < 34.0); (j_72409 = (j_72409 + 1.0))) {
{
double a2_72410 = ({ double t158945 = ((j_72409 - 17.0) * 42.0); (t158945 + (24.0 * num(({ const Value t158944[] = {Value(1.0), Value(j_72409)}; call(r_72402, undefined, t158944, uint32_t(2)); })))); }); double mid5_72411 = Jmax(0.0, (1.0 - (std::fabs((j_72409 - 20.0)) / 12.0))); double h4_72412 = ({ double t158948 = (14.0 + (24.0 * num(({ const Value t158946[] = {Value(2.0), Value(j_72409)}; call(r_72402, undefined, t158946, uint32_t(2)); })))); (t158948 + ((90.0 * mid5_72411) * Jpow(num(({ const Value t158947[] = {Value(3.0), Value(j_72409)}; call(r_72402, undefined, t158947, uint32_t(2)); })), 2.0))); }); double w_72413 = (20.0 + (22.0 * num(({ const Value t158949[] = {Value(4.0), Value(j_72409)}; call(r_72402, undefined, t158949, uint32_t(2)); }))));
(void)({ const Value t158950 = P15_72405; ({ const Value t158951[] = {Value(a2_72410), Value((-8.0)), Value(w_72413), Value((h4_72412 + 8.0)), body3_72407, Value((m3_72403 > 0.14))}; invoke(t158950, NM(107), SITE(106789), t158951, uint32_t(6)); }); });
{ double e_72414 = 0.0;
for (; (e_72414 < 3.0); (e_72414 = (e_72414 + 1.0))) {
(void)({ const Value t158953 = win3_72408; ({ const Value t158954[] = {listed({Value((a2_72410 + (w_72413 * num(({ const Value t158955[] = {Value((20.0 + e_72414)), Value(j_72409)}; call(r_72402, undefined, t158955, uint32_t(2)); }))))), Value((h4_72412 * num(({ const Value t158956[] = {Value((30.0 + e_72414)), Value(j_72409)}; call(r_72402, undefined, t158956, uint32_t(2)); })))), ({ const Value t158957[] = {Value((40.0 + e_72414)), Value(j_72409)}; call(r_72402, undefined, t158957, uint32_t(2)); })})}; invoke(t158953, NM(2), SITE(106790), t158954, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t158958 = c2_72398; invoke(t158958, NM(174), SITE(106791), nullptr, uint32_t(0)); });
(void)({ const Value t158959 = c2_72398; ({ const Value t158960[] = {({ const Value t158961 = P15_72405; ({ const Value t158962[] = {Value((-560.0))}; invoke(t158961, NM(108), SITE(106792), t158962, uint32_t(1)); }); }), ({ const Value t158963 = P15_72405; ({ const Value t158964[] = {Value(58.0)}; invoke(t158963, NM(256), SITE(106793), t158964, uint32_t(1)); }); }), Value((56.0 * m3_72403)), Value(0.0), Value(G.TAU40_2416)}; invoke(t158959, NM(190), SITE(106794), t158960, uint32_t(5)); }); });
(void)({ const Value t158968 = (less(n3_72406, Value(0.2), 1) ? ({ const Value t158965[] = {({ Value t158967 = G.NEON3_2422; element(t158967, ({ Value t158966 = G.COLS3_2423; element(t158966, Jmod(std::floor((num(get(K_72395, NM(148), SITE(106795))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_72406)))}; call(css12_72399, undefined, t158965, uint32_t(2)); }) : get(T5_72397, NM(48), SITE(106796))); set(c2_72398, NM(173), t158968, SITE(106797)); t158968; });
(void)({ const Value t158969 = c2_72398; invoke(t158969, NM(178), SITE(106798), nullptr, uint32_t(0)); });
if (less(n3_72406, Value(0.1), 1)) {
{
for (Walk t158970(win3_72408); t158970.next();) { const Value t158971 = listOf(t158970.now()); Value a2_72415 = element(t158971, 0.0); Value b_72416 = element(t158971, 1.0); Value q2_72417 = element(t158971, 2.0);
{
(void)({ const Value t158976 = ({ const Value t158972[] = {(less(q2_72417, Value(0.16), 0) ? ({ const Value t158975 = ({ Value t158974 = G.NEON3_2422; element(t158974, ({ Value t158973 = G.COLS3_2423; element(t158973, double(i32((num(q2_72417) * 40.0)) | i32(0.0))); })); }); truthy(t158975) ? t158975 : G.WARM14_2418; }) : G.WARM14_2418), Value((0.85 * num(n3_72406)))}; call(css12_72399, undefined, t158972, uint32_t(2)); }); set(c2_72398, NM(25), t158976, SITE(106799)); t158976; });
(void)({ const Value t158977 = c2_72398; ({ const Value t158978[] = {({ const Value t158979 = P15_72405; ({ const Value t158980[] = {a2_72415}; invoke(t158979, NM(108), SITE(106800), t158980, uint32_t(1)); }); }), ({ const Value t158981 = P15_72405; ({ const Value t158982[] = {b_72416}; invoke(t158981, NM(256), SITE(106801), t158982, uint32_t(1)); }); }), Value((less(q2_72417, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t158977, NM(44), SITE(106802), t158978, uint32_t(4)); }); });
}
}
{ double j_72418 = 0.0;
for (; (j_72418 < 26.0); (j_72418 = (j_72418 + 1.0))) {
{
Value x_72419 = ({ const Value t158984 = P15_72405; ({ const Value t158985[] = {Value(({ double t158987 = ((j_72418 - 13.0) * 56.0); (t158987 + (20.0 * num(({ const Value t158986[] = {Value(50.0), Value(j_72418)}; call(r_72402, undefined, t158986, uint32_t(2)); })))); }))}; invoke(t158984, NM(108), SITE(106803), t158985, uint32_t(1)); }); }); double l_72420 = (5.0 + (12.0 * num(({ const Value t158988[] = {Value(51.0), Value(j_72418)}; call(r_72402, undefined, t158988, uint32_t(2)); }))));
(void)({ const Value t158994 = ({ const Value t158989[] = {(less(({ const Value t158993[] = {Value(52.0), Value(j_72418)}; call(r_72402, undefined, t158993, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t158992 = G.NEON3_2422; element(t158992, ({ Value t158991 = G.COLS3_2423; element(t158991, double(i32((num(({ const Value t158990[] = {Value(53.0), Value(j_72418)}; call(r_72402, undefined, t158990, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM14_2418), Value((0.28 * num(n3_72406)))}; call(css12_72399, undefined, t158989, uint32_t(2)); }); set(c2_72398, NM(25), t158994, SITE(106804)); t158994; });
(void)({ const Value t158995 = c2_72398; ({ const Value t158996[] = {add(x_72419, Value((std::sin(({ double t158997 = (num(get(K_72395, NM(148), SITE(106805))) * 1.3); (t158997 + j_72418); })) * 0.6))), Value((y_72404 + 1.0)), Value(1.2), Value(l_72420)}; invoke(t158995, NM(44), SITE(106806), t158996, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 76995
Value w11778(const Call& c) { (void)c;   const double a2_72539 = num(c.fn->held_()[0]); const double w_72542 = num(c.fn->held_()[1]); const double h4_72541 = num(c.fn->held_()[2]); const Value n3_72548 = c.fn->held_()[3];  Value __72549 = c[0]; Value e_72550 = c[1]; 
return listed({listed({Value((a2_72539 + (w_72542 * 0.08))), Value(((h4_72541 * num(add(e_72550, Value(1.0)))) / num(n3_72548)))}), listed({Value((a2_72539 + (w_72542 * 0.92))), Value(((h4_72541 * num(add(e_72550, Value(1.0)))) / num(n3_72548)))})});
}
// longtails 78789
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value K_73291 = c[0]; Value i_73292 = c[1]; Value T5_73293 = c[2]; 
const Value t161447 = T5_73293; needObject(t161447); Value r_73294 = get(t161447, NM(152), SITE(108448)); const Value t161448 = K_73291; needObject(t161448); Value c2_73295 = get(t161448, NM(154), SITE(108449)); double n3_73296 = (3.0 + double(i32((num(({ const Value t161449[] = {Value(1.0)}; call(r_73294, undefined, t161449, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_73297 = 0.0;
for (; (j_73297 < n3_73296); (j_73297 = (j_73297 + 1.0))) {
{
Value z_73298 = ({ Value t161451 = get(i_73292, NM(133), SITE(108450)); add(t161451, Value((Jmod(j_73297, 2.0) * 9.0))); }); double m3_73299 = ({ Value t161452 = get(K_73291, NM(196), SITE(108451)); (num(t161452) / num(add(z_73298, get(K_73291, NM(300), SITE(108452))))); }); Value P15_73300 = ({ const Value t161453[] = {K_73291, ({ const Value t161454 = K_73291; ({ const Value t161455[] = {({ Value t161456 = get(i_73292, NM(77), SITE(108453)); add(t161456, Value(((j_73297 - (n3_73296 / 2.0)) * 12.5))); }), z_73298}; invoke(t161454, NM(311), SITE(108454), t161455, uint32_t(2)); }); }), ({ Value t161460 = ({ const Value t161457 = K_73291; ({ const Value t161458[] = {Value(0.0), z_73298}; invoke(t161457, NM(312), SITE(108455), t161458, uint32_t(2)); }); }); add(t161460, Value((0.5 * std::sin(({ double t161459 = (num(get(K_73291, NM(148), SITE(108456))) * 0.9); (t161459 + (j_73297 * 2.0)); }))))); }), Value(m3_73299), get(T5_73293, NM(48), SITE(108457)), Value((less(({ const Value t161461[] = {Value(9.0)}; call(r_73294, undefined, t161461, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t161453, uint32_t(6)); }); Value q2_73301 = ({ const Value t161462 = T5_73293; ({ const Value t161463[] = {({ Value t161465 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t161465, double(i32((num(({ const Value t161464[] = {Value((10.0 + j_73297))}; call(r_73294, undefined, t161464, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t161462, NM(255), SITE(108458), t161463, uint32_t(1)); }); });
(void)({ const double t161466 = 0.9; set(c2_73295, NM(177), Value(t161466), SITE(108459)); t161466; });
(void)({ const Value t161467[] = {K_73291, ({ const Value t161468 = P15_73300; ({ const Value t161469[] = {Value(0.0)}; invoke(t161468, NM(108), SITE(108460), t161469, uint32_t(1)); }); }), ({ const Value t161470 = P15_73300; ({ const Value t161471[] = {Value(0.0)}; invoke(t161470, NM(256), SITE(108461), t161471, uint32_t(1)); }); }), Value((9.0 * m3_73299)), Value((0.7 * m3_73299))}; call(G.mirrorOf_2479, undefined, t161467, uint32_t(5)); });
(void)({ const Value t161472 = P15_73300; ({ const Value t161473[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_73301}; invoke(t161472, NM(501), SITE(108462), t161473, uint32_t(2)); }); });
(void)({ const Value t161474 = P15_73300; ({ const Value t161475[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t161476 = T5_73293; ({ const Value t161477[] = {({ Value t161478 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t161478, Jmod(j_73297, 3.0)); })}; invoke(t161476, NM(255), SITE(108463), t161477, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_73299)))}; invoke(t161474, NM(261), SITE(108464), t161475, uint32_t(3)); }); });
(void)({ const Value t161479 = P15_73300; ({ const Value t161480[] = {({ const Value t161481 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t161482[] = {Value(function(w11877, "", 1, {}, 2))}; invoke(t161481, NM(16), SITE(108465), t161482, uint32_t(1)); }); }), ({ const Value t161483 = T5_73293; ({ const Value t161484[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t161483, NM(255), SITE(108466), t161484, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_73299)))}; invoke(t161479, NM(261), SITE(108467), t161480, uint32_t(3)); }); });
(void)({ const Value t161485 = P15_73300; ({ const Value t161486[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t161487 = T5_73293; ({ const Value t161488[] = {({ Value t161490 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t161490, double(i32((num(({ const Value t161489[] = {Value((20.0 + j_73297))}; call(r_73294, undefined, t161489, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t161487, NM(255), SITE(108468), t161488, uint32_t(1)); }); })}; invoke(t161485, NM(501), SITE(108469), t161486, uint32_t(2)); }); });
(void)({ const Value t161491 = P15_73300; ({ const Value t161492[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T5_73293, NM(48), SITE(108470)), Value(1.1)}; invoke(t161491, NM(261), SITE(108471), t161492, uint32_t(3)); }); });
(void)({ const Value t161493 = P15_73300; ({ const Value t161494[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t161495 = T5_73293; ({ const Value t161496[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t161495, NM(255), SITE(108472), t161496, uint32_t(1)); }); })}; invoke(t161493, NM(107), SITE(108473), t161494, uint32_t(5)); }); });
{ double e_73303 = 0.0;
for (; (e_73303 < 3.0); (e_73303 = (e_73303 + 1.0))) {
(void)({ const Value t161498 = P15_73300; ({ const Value t161499[] = {listed({listed({Value((5.8 - (e_73303 * 0.16))), Value((2.9 - (e_73303 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_73303 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t161501 = ({ double t161500 = (num(get(K_73291, NM(148), SITE(108474))) * 2.2); (t161500 + e_73303); }); (t161501 + j_73297); }))))), Value((1.7 - (e_73303 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_73303 * 0.2)))}), listed({Value((6.1 - (e_73303 * 0.16))), Value((2.9 - (e_73303 * 0.34)))})}), ({ const Value t161502 = T5_73293; ({ const Value t161503[] = {({ Value t161504 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t161504, e_73303); })}; invoke(t161502, NM(255), SITE(108475), t161503, uint32_t(1)); }); }), Value(false)}; invoke(t161498, NM(501), SITE(108476), t161499, uint32_t(3)); }); });
} }
if ((less(get(get(K_73291, NM(186), SITE(108477)), NM(218), SITE(108478)), Value(0.01), 1) && (Jmod(j_73297, 2.0) == 0.0))) {
(void)({ const Value t161505[] = {K_73291, P15_73300, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM15_2499, Value(0.8), Value(1.8)}; call(G.lampRow_2482, undefined, t161505, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 79041
Value w11901(const Call& c) { (void)c;     Value a2_73480 = c[0]; 
return listed({a2_73480, Value(3.4)});
}
// foodcarts 79644
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value K_73928 = c[0]; Value q2_73929 = c[1]; Value T5_73930 = c[2]; 
Value f3_73931 = get(T5_73930, NM(176), SITE(109620)); const Value t163400 = K_73928; needObject(t163400); Value L3_73932 = get(t163400, NM(186), SITE(109621)); Value c2_73933 = get(t163400, NM(154), SITE(109622)); Value time_73934 = get(t163400, NM(148), SITE(109623));
{ double j_73935 = 0.0;
for (; (j_73935 < 2.0); (j_73935 = (j_73935 + 1.0))) {
{
Value P15_73936 = ({ const Value t163402[] = {K_73928, ({ Value t163404 = get(T5_73930, NM(7), SITE(109624)); add(t163404, Value(({ double t163403 = (truthy(j_73935) ? 2.8 : (-2.4)); (t163403 * num(get(T5_73930, NM(250), SITE(109625)))); }))); }), get(T5_73930, NM(8), SITE(109626)), get(T5_73930, NM(250), SITE(109627)), get(T5_73930, NM(254), SITE(109628))}; call(G.pen5_2427, undefined, t163402, uint32_t(5)); });
(void)({ const double t163405 = 0.9; set(c2_73933, NM(177), Value(t163405), SITE(109629)); t163405; });
(void)({ const Value t163406 = P15_73936; ({ const Value t163407[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t163408[] = {(truthy(j_73935) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_73931, undefined, t163408, uint32_t(1)); })}; invoke(t163406, NM(107), SITE(109630), t163407, uint32_t(5)); }); });
(void)({ const Value t163409 = P15_73936; ({ const Value t163410[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t163411[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_73931, undefined, t163411, uint32_t(1)); })}; invoke(t163409, NM(246), SITE(109631), t163410, uint32_t(4)); }); });
(void)({ const Value t163412 = P15_73936; ({ const Value t163413[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t163414[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_73931, undefined, t163414, uint32_t(1)); })}; invoke(t163412, NM(246), SITE(109632), t163413, uint32_t(4)); }); });
(void)({ const Value t163415 = P15_73936; ({ const Value t163416[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t163415, NM(261), SITE(109633), t163416, uint32_t(1)); }); });
(void)({ const Value t163417 = P15_73936; ({ const Value t163418[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t163419[] = {(truthy(j_73935) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_73931, undefined, t163419, uint32_t(1)); })}; invoke(t163417, NM(260), SITE(109634), t163418, uint32_t(2)); }); });
if (truthy(j_73935)) {
{
(void)({ const Value t163420 = P15_73936; ({ const Value t163421[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t163422[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_73931, undefined, t163422, uint32_t(1)); })}; invoke(t163420, NM(246), SITE(109635), t163421, uint32_t(4)); }); });
(void)({ const Value t163423 = P15_73936; ({ const Value t163424[] = {({ const Value t163425 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t163426[] = {Value(function(w11953, "", 1, {}, 2))}; invoke(t163425, NM(16), SITE(109636), t163426, uint32_t(1)); }); }), ({ const Value t163427[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_73931, undefined, t163427, uint32_t(1)); }), Value(1.3)}; invoke(t163423, NM(261), SITE(109637), t163424, uint32_t(3)); }); });
}
} else {
{
{ double e_73938 = 0.0;
for (; (e_73938 < 6.0); (e_73938 = (e_73938 + 1.0))) {
(void)({ const Value t163429 = P15_73936; ({ const Value t163430[] = {listed({listed({listed({Value(((-0.8) + (e_73938 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_73938 * 0.28))), Value(1.42)})})}), ({ const Value t163431[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_73931, undefined, t163431, uint32_t(1)); }), Value(1.4)}; invoke(t163429, NM(261), SITE(109638), t163430, uint32_t(3)); }); });
} }
{ double e_73939 = 0.0;
for (; (e_73939 < 4.0); (e_73939 = (e_73939 + 1.0))) {
{
Value u_73940 = f60(time_73934, 0.26, e_73939, Value(4.0), undefined);
(void)({ Value t163440 = ({ const Value t163433 = P15_73936; ({ const Value t163434[] = {Value(((-0.2) + (num(u_73940) * 0.6)))}; invoke(t163433, NM(108), SITE(109639), t163434, uint32_t(1)); }); }); Value t163441 = ({ const Value t163435 = P15_73936; ({ const Value t163436[] = {Value((1.5 + (2.4 * num(u_73940))))}; invoke(t163435, NM(256), SITE(109640), t163436, uint32_t(1)); }); }); double t163442 = ({ double t163437 = (0.14 + (0.6 * num(u_73940))); (t163437 * num(get(T5_73930, NM(250), SITE(109641)))); }); Value t163443 = ({ const Value t163438 = K_73928; ({ const Value t163439[] = {get(L3_73932, NM(289), SITE(109642)), G.WHITE14_2498, Value(0.25)}; invoke(t163438, NM(249), SITE(109643), t163439, uint32_t(3)); }); }); double t163444 = (0.36 * (1.0 - num(u_73940))); f68(c2_73933, t163440, t163441, t163442, t163443, Value(t163444), Value(e_73939)); });
}
} }
}
}
(void)({ const Value t163445 = K_73928; ({ const Value t163446[] = {add(({ Value t163447 = get(q2_73929, NM(77), SITE(109644)); add(t163447, Value((truthy(j_73935) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_73929, NM(133), SITE(109645)), Value(0.3)), ({ Obj* t163448 = object(3); copyInto(t163448, ({ const Value t163449 = K_73928; ({ const Value t163450[] = {({ Value t163451 = get(q2_73929, NM(135), SITE(109646)); add(t163451, Value(j_73935)); })}; invoke(t163449, NM(368), SITE(109647), t163450, uint32_t(1)); }); })); t163448->put(NM(139), Value((-1.0))); t163448->put(NM(138), TX(666)); Value{t163448}; })}; invoke(t163445, NM(151), SITE(109648), t163446, uint32_t(3)); }); });
if (less(get(L3_73932, NM(218), SITE(109649)), Value(0.01), 1)) {
(void)({ const Value t163452[] = {K_73928, P15_73936, listed({listed({Value(0.0), Value(2.1)})}), G.WARM15_2499, Value(1.0), Value(2.0)}; call(G.lampRow_2482, undefined, t163452, uint32_t(6)); });
}
}
} }
{ double e_73941 = 0.0;
for (; (e_73941 < 3.0); (e_73941 = (e_73941 + 1.0))) {
(void)({ const Value t163454 = K_73928; ({ const Value t163455[] = {Value(({ double t163456 = (num(get(q2_73929, NM(77), SITE(109650))) - 5.0); (t163456 - (e_73941 * 0.8)); })), get(q2_73929, NM(133), SITE(109651)), ({ Obj* t163457 = object(3); copyInto(t163457, ({ const Value t163458 = K_73928; ({ const Value t163459[] = {({ Value t163460 = add(get(q2_73929, NM(135), SITE(109652)), Value(5.0)); add(t163460, Value(e_73941)); })}; invoke(t163458, NM(368), SITE(109653), t163459, uint32_t(1)); }); })); t163457->put(NM(139), Value(1.0)); t163457->put(NM(138), ((e_73941 == 1.0) ? TX(63) : TX(65))); Value{t163457}; })}; invoke(t163454, NM(151), SITE(109654), t163455, uint32_t(3)); }); });
} }
return undefined;
}
// atlas 79835
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value X_74075 = c[0]; Value z_74076 = c[1]; Value base10_74077 = c[2]; Value k_74078 = c[3]; Value sd_74079 = c[4]; 
Value n3_74080 = ({ const Value t163700[] = {sd_74079, k_74078, X_74075, z_74076}; call(G.roll_2547, undefined, t163700, uint32_t(4)); }); double off3_74081 = Jmax(0.0, (num(z_74076) - 45.0)); double low9_74082 = (({ double t163706 = (num(base10_74077) - ({ double t163703 = (5.0 * num(({ const Value t163701[] = {z_74076, Value(60.0), Value(110.0)}; call(G.ease_227, undefined, t163701, uint32_t(3)); }))); (t163703 * (1.0 - num(({ const Value t163702[] = {z_74076, Value(260.0), Value(420.0)}; call(G.ease_227, undefined, t163702, uint32_t(3)); })))); })); (t163706 + ({ Value t163705 = ({ const Value t163704[] = {z_74076, Value(260.0), Value(900.0)}; call(G.ease_227, undefined, t163704, uint32_t(3)); }); (num(t163705) * (34.0 + (30.0 * num(n3_74080)))); })); }) + (Jmin(off3_74081, 4000.0) * 0.02));
if (less(z_74076, Value(3000.0), 0)) {
return Value((low9_74082 + (less(z_74076, Value(1000.0), 1) ? (60.0 * num(({ const Value t163707[] = {({ const Value t163708[] = {sd_74079, add(k_74078, Value(300.0)), Value((num(X_74075) / ((num(z_74076) * 0.1) + 200.0)))}; call(G.noise_229, undefined, t163708, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_227, undefined, t163707, uint32_t(3)); }))) : 0.0)));
}
Value a2_74083 = ({ const Value t163709[] = {sd_74079, k_74078, Value((num(X_74075) / ((num(z_74076) * 0.13) + 900.0)))}; call(G.ridge4_2548, undefined, t163709, uint32_t(3)); }); Value b_74084 = ({ const Value t163710[] = {sd_74079, add(k_74078, Value(40.0)), Value((num(X_74075) / ((num(z_74076) * 0.04) + 260.0)))}; call(G.ridge4_2548, undefined, t163710, uint32_t(3)); });
return Value((low9_74082 + ({ double t163712 = (less(z_74076, Value(7000.0), 0) ? 300.0 : (less(z_74076, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t163712 * ({ double t163711 = (0.3 + (0.55 * Jpow(num(a2_74083), 1.5))); (t163711 + ((0.2 * num(b_74084)) * num(b_74084))); })); })));
}
// tentsouk 80609
Value w12018(const Call& c) { Globals& G = *now_; (void)c;     Value K_74370 = c[0]; Value i_74371 = c[1]; Value T5_74372 = c[2]; 
const Value t164537 = T5_74372; needObject(t164537); Value r_74373 = get(t164537, NM(152), SITE(110244)); Value P15_74374 = ({ const Value t164538[] = {K_74370, T5_74372}; call(G.P02_2540, undefined, t164538, uint32_t(2)); });
{ double y_74375 = 1.0;
for (; (y_74375 >= 0.0); (y_74375 = (y_74375 - 1.0))) {
{ double e_74376 = 0.0;
for (; (e_74376 < 8.0); (e_74376 = (e_74376 + 1.0))) {
{
double a2_74377 = ({ double t164541 = ((-30.0) + (e_74376 * 7.6)); (t164541 + (y_74375 * 3.0)); }); double b_74378 = (y_74375 * 1.4); Value q2_74379 = ({ Value t164544 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t164544, Jmod(num(({ double t164543 = ({ double t164542 = (e_74376 * 3.0); (t164542 + y_74375); }); add(Value(t164543), get(i_74371, NM(131), SITE(110245))); })), 4.0)); });
(void)({ const Value t164545 = P15_74374; ({ const Value t164546[] = {listed({listed({Value(a2_74377), Value((b_74378 + 1.6))}), listed({Value((a2_74377 + 1.4)), Value((b_74378 + 2.0)), Value((a2_74377 + 2.8)), Value((b_74378 + 3.2))}), listed({Value((a2_74377 + 4.2)), Value((b_74378 + 2.0)), Value((a2_74377 + 5.6)), Value((b_74378 + 1.6))})}), ({ const Value t164547 = T5_74372; ({ const Value t164548[] = {q2_74379}; invoke(t164547, NM(255), SITE(110246), t164548, uint32_t(1)); }); })}; invoke(t164545, NM(501), SITE(110247), t164546, uint32_t(2)); }); });
(void)({ const Value t164549 = P15_74374; ({ const Value t164550[] = {listed({listed({listed({Value(a2_74377), Value((b_74378 + 1.6))}), listed({Value((a2_74377 - 0.5)), Value(b_74378)})}), listed({listed({Value((a2_74377 + 5.6)), Value((b_74378 + 1.6))}), listed({Value((a2_74377 + 6.1)), Value(b_74378)})}), listed({listed({Value((a2_74377 + 2.8)), Value(b_74378)}), listed({Value((a2_74377 + 2.8)), Value((b_74378 + 3.0))})})}), ({ const Value t164551 = T5_74372; ({ const Value t164552[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t164551, NM(255), SITE(110248), t164552, uint32_t(1)); }); }), Value(0.9)}; invoke(t164549, NM(261), SITE(110249), t164550, uint32_t(3)); }); });
if (!truthy(y_74375)) {
{ double k_74380 = 0.0;
for (; (k_74380 < 6.0); (k_74380 = (k_74380 + 1.0))) {
(void)({ const Value t164554 = P15_74374; ({ const Value t164555[] = {Value(((a2_74377 + 0.6) + (k_74380 * 0.8))), Value(0.26), Value(0.3), ({ const Value t164556 = T5_74372; ({ const Value t164557[] = {({ Value t164559 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t164559, Jmod(({ double t164558 = e_74376; (t164558 + double(i32(k_74380) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t164556, NM(255), SITE(110250), t164557, uint32_t(1)); }); }), Value(less(get(T5_74372, NM(250), SITE(110251)), Value(3.0), 1))}; invoke(t164554, NM(246), SITE(110252), t164555, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t164560[] = {K_74370, ({ const Value t164561[] = {K_74370, get(i_74371, NM(131), SITE(110253))}; call(G.day10_2333, undefined, t164561, uint32_t(2)); }), Value(function(w12019, "", 0, {K_74370, i_74371}, 2))}; call(G.show_2335, undefined, t164560, uint32_t(3)); });
(void)({ r_74373; undefined; });
return undefined;
}
// rgb6 81241
Value w12085(const Call& c) { (void)c;     Value a2_74835 = c[0]; Value b_74836 = c[1]; Value t_74837 = c[2]; 
return ({ const Value t165962 = a2_74835; ({ const Value t165963[] = {Value(function(w12086, "", 2, {b_74836, t_74837}, 2))}; invoke(t165962, NM(16), SITE(111153), t165963, uint32_t(1)); }); });
}
// function 82696
Value w12175(const Call& c) { (void)c;   const Value P15_75067 = c.fn->held_()[0]; const Value mat5_75068 = c.fn->held_()[1]; const Value S37_75066 = c.fn->held_()[2];   
{ double e_75071 = 0.0;
for (; (e_75071 < 8.0); (e_75071 = (e_75071 + 1.0))) {
(void)({ const Value t166374 = P15_75067; ({ const Value t166375[] = {Value(((-0.62) + (Jmod(e_75071, 4.0) * 0.4))), Value((1.24 + (double(i32(e_75071) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t166376[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_75068, undefined, t166376, uint32_t(1)); }), Value(false)}; invoke(t166374, NM(246), SITE(111339), t166375, uint32_t(5)); }); });
} }
(void)({ const Value t166377 = S37_75066; ({ const Value t166378[] = {Value((-1.3)), made(SHAPE(1806), {Value((-0.1)), Value(1.0), TX(666)})}; invoke(t166377, NM(151), SITE(111340), t166378, uint32_t(2)); }); });
return undefined;
}
// clouds 83070
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value X_75310 = c[0]; Value z_75311 = c[1]; Value base10_75312 = c[2]; Value k_75313 = c[3]; Value sd_75314 = c[4]; 
Value n3_75315 = ({ const Value t166948[] = {sd_75314, k_75313, X_75310, Value(((num(z_75311) * 0.42) + 230.0)), Value(((num(z_75311) * 0.15) + 70.0)), Value(((num(z_75311) * 0.05) + 22.0))}; call(G.N3_2639, undefined, t166948, uint32_t(6)); }); double off3_75316 = Jmax(0.0, (num(z_75311) - 38.0)); Value open11_75317 = ({ const Value t166949[] = {z_75311, Value(function(w12238, "", 1, {sd_75314, X_75310}, 2))}; call(G.softly_2645, undefined, t166949, uint32_t(2)); }); Value r_75318 = ({ const Value t166950[] = {sd_75314, add(k_75313, Value(100.0)), X_75310, Value(((num(z_75311) * 0.28) + 700.0))}; call(G.ridge5_2640, undefined, t166950, uint32_t(4)); });
if (less(z_75311, Value(60.0), 0)) {
return Value((num(base10_75312) - ((off3_75316 * 0.5) * num(open11_75317))));
}
Value hill2_75319 = ({ Value t166951 = add(base10_75312, Value(((Jmin(off3_75316, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_75315)))))); add(t166951, Value((Jmax(0.0, (num(z_75311) - 2200.0)) * 0.02))); }); double cape2_75320 = (num(({ const Value t166952[] = {sd_75314, add(k_75313, Value(200.0)), Value((num(X_75310) / ((num(z_75311) * 0.5) + 800.0)))}; call(G.noise_229, undefined, t166952, uint32_t(3)); })) - 0.06); Value out10_75321 = (less(z_75311, Value(2000.0), 0) ? Value(({ Value t166954 = ({ const Value t166953[] = {Value(20.0), z_75311}; call(G.deep2_2644, undefined, t166953, uint32_t(2)); }); Jmax(num(t166954), (num(base10_75312) - (off3_75316 * (0.62 + (0.35 * num(n3_75315)))))); })) : ((cape2_75320 > 0.0) ? Value(({ double t166955 = ((1.0 - std::exp(((-cape2_75320) * 4.2))) * (less(z_75311, Value(20000.0), 1) ? 900.0 : 620.0)); (t166955 * (0.55 + (0.6 * num(r_75318)))); })) : ({ const Value t166956[] = {Value(25.0), z_75311}; call(G.deep2_2644, undefined, t166956, uint32_t(2)); })));
return ({ const Value t166957[] = {hill2_75319, out10_75321, open11_75317}; call(G.mix3_225, undefined, t166957, uint32_t(3)); });
}
// function 83106
Value w12250(const Call& c) { (void)c;   const Value k_75345 = c.fn->held_()[0];  Value q2_75346 = c[0]; 
return Value(!truthy(({ const Value t166983 = k_75345; ({ const Value t166984[] = {element(q2_75346, 0.0)}; invoke(t166983, NM(292), SITE(111644), t166984, uint32_t(1)); }); })));
}
// parrothead 85562
Value w12410(const Call& c) { Globals& G = *now_; (void)c;     Value K_76348 = c[0]; Value q2_76349 = c[1]; Value T5_76350 = c[2]; 
Value P15_76351 = ({ const Value t169852[] = {K_76348, T5_76350}; call(G.small6_2672, undefined, t169852, uint32_t(2)); }); Value s2_76352 = get(q2_76349, NM(135), SITE(113355)); const Value t169853 = listOf(listed({Value(0.0), Value(0.0)})); Value x_76353 = element(t169853, 0.0); Value y_76354 = element(t169853, 1.0);
(void)({ x_76353; undefined; });
(void)({ y_76354; undefined; });
(void)({ const Value t169854[] = {K_76348, P15_76351, Value(1.4), Value(2.4), ({ const Value t169855 = T5_76350; ({ const Value t169856[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t169855, NM(176), SITE(113356), t169856, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2708, undefined, t169854, uint32_t(6)); });
(void)({ const Value t169857 = K_76348; ({ const Value t169858[] = {get(q2_76349, NM(77), SITE(113357)), get(q2_76349, NM(133), SITE(113358)), ({ Obj* t169859 = object(6); copyInto(t169859, ({ const Value t169860 = K_76348; ({ const Value t169861[] = {s2_76352}; invoke(t169860, NM(368), SITE(113359), t169861, uint32_t(1)); }); })); t169859->put(NM(138), TX(921)); t169859->put(NM(57), TX(664)); t169859->put(NM(86), TX(8406)); t169859->put(NM(98), Value(2.0)); t169859->put(NM(99), TX(8196)); Value{t169859}; })}; invoke(t169857, NM(151), SITE(113360), t169858, uint32_t(3)); }); });
(void)({ const Value t169862 = P15_76351; ({ const Value t169863[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t169864 = T5_76350; ({ const Value t169865[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t169864, NM(176), SITE(113361), t169865, uint32_t(1)); }); })}; invoke(t169862, NM(107), SITE(113362), t169863, uint32_t(5)); }); });
double a2_76355 = (-0.3); double h4_76356 = 1.2;
(void)({ const Value t169866 = P15_76351; ({ const Value t169867[] = {listed({listed({Value((a2_76355 - 0.1)), Value(h4_76356)}), listed({Value((a2_76355 - 0.34)), Value((h4_76356 - 0.34))}), listed({Value(a2_76355), Value((h4_76356 + 0.06))}), listed({Value((a2_76355 + 0.06)), Value((h4_76356 + 0.26))}), listed({Value((a2_76355 + 0.16)), Value((h4_76356 + 0.16))}), listed({Value((a2_76355 + 0.08)), Value((h4_76356 - 0.02))})}), ({ const Value t169868 = T5_76350; ({ const Value t169869[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t169868, NM(176), SITE(113363), t169869, uint32_t(1)); }); })}; invoke(t169866, NM(260), SITE(113364), t169867, uint32_t(2)); }); });
(void)({ const Value t169870 = P15_76351; ({ const Value t169871[] = {listed({listed({Value((a2_76355 - 0.14)), Value((h4_76356 - 0.02))}), listed({Value((a2_76355 - 0.4)), Value((h4_76356 - 0.4))}), listed({Value((a2_76355 - 0.02)), Value(h4_76356)})}), ({ const Value t169872 = T5_76350; ({ const Value t169873[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t169872, NM(176), SITE(113365), t169873, uint32_t(1)); }); }), Value(false)}; invoke(t169870, NM(260), SITE(113366), t169871, uint32_t(3)); }); });
return undefined;
}
// caneman 85748
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value K_76492 = c[0]; Value q2_76493 = c[1]; Value T5_76494 = c[2]; 
(void)({ const Value t170292 = K_76492; ({ const Value t170293[] = {get(q2_76493, NM(77), SITE(113663)), get(q2_76493, NM(133), SITE(113664)), ({ Obj* t170294 = object(5); copyInto(t170294, ({ const Value t170295 = K_76492; ({ const Value t170296[] = {get(q2_76493, NM(135), SITE(113665))}; invoke(t170295, NM(368), SITE(113666), t170296, uint32_t(1)); }); })); t170294->put(NM(138), TX(921)); t170294->put(NM(567), TX(55)); t170294->put(NM(98), Value(2.0)); t170294->put(NM(99), TX(8085)); Value{t170294}; })}; invoke(t170292, NM(151), SITE(113667), t170293, uint32_t(3)); }); });
Value P15_76495 = ({ const Value t170297[] = {K_76492, T5_76494}; call(G.small6_2672, undefined, t170297, uint32_t(2)); });
(void)({ const Value t170298 = P15_76495; ({ const Value t170299[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T5_76494, NM(254), SITE(113668)), Value(0.9)}; invoke(t170298, NM(261), SITE(113669), t170299, uint32_t(3)); }); });
(void)({ const Value t170300 = P15_76495; ({ const Value t170301[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t170302 = T5_76494; ({ const Value t170303[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t170302, NM(176), SITE(113670), t170303, uint32_t(1)); }); })}; invoke(t170300, NM(107), SITE(113671), t170301, uint32_t(5)); }); });
return undefined;
}
// B5 86204
Value w12470(const Call& c) { (void)c;     Value w_76693 = c[0]; Value d_76694 = c[1]; Value h4_76695 = c[2]; Value m3_76696 = restArgs(c, 3); 
return made(SHAPE(1831), {listed({w_76693, d_76694, h4_76695}), m3_76696});
}
// function 87208
Value w12526(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77026 = c.fn->held_()[0]; const Value P15_77029 = c.fn->held_()[1];  Value l_77037 = c[0]; Value e_77038 = c[1]; 
return ({ const Value t171788[] = {K_77026, P15_77029, l_77037, Value(0.0), Value((17.6 - (num(e_77038) * 1.9))), Value(1.6), get(G.NEON3_2422, NM(835), SITE(114573))}; call(G.neonText2_2430, undefined, t171788, uint32_t(7)); });
}
// function 87635
Value w12561(const Call& c) { (void)c;   const double H6_77326 = num(c.fn->held_()[0]);  Value __77329 = c[0]; Value e_77330 = c[1]; 
return listed({listed({Value((-num(f12560((num(e_77330) * 5.0), H6_77326)))), Value((num(e_77330) * 5.0))}), listed({f12560(((num(e_77330) * 5.0) + 5.0), H6_77326), Value(((num(e_77330) * 5.0) + 5.0))})});
}
// mareandfoal 88366
Value w12644(const Call& c) { (void)c;     Value K_77868 = c[0]; Value q2_77869 = c[1]; Value T5_77870 = c[2]; 
double d_77871 = (less(({ const Value t174476 = T5_77870; ({ const Value t174477[] = {Value(1.0)}; invoke(t174476, NM(152), SITE(115992), t174477, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_77872 = ({ Value t174478 = listed({TX(7500), TX(7501), TX(8368), TX(2131)}); element(t174478, Jmod(double(i32(num(get(q2_77869, NM(135), SITE(115993)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t174479 = K_77868; ({ const Value t174480[] = {TX(1033), get(q2_77869, NM(77), SITE(115994)), get(q2_77869, NM(133), SITE(115995)), made(SHAPE(1666), {Value(d_77871), Value(((std::sin((num(get(K_77868, NM(148), SITE(115996))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_77872, TX(611), get(K_77868, NM(148), SITE(115997))})}; invoke(t174479, NM(973), SITE(115998), t174480, uint32_t(4)); }); });
(void)({ const Value t174481 = K_77868; ({ const Value t174482[] = {TX(1033), add(get(q2_77869, NM(77), SITE(115999)), Value((2.8 * d_77871))), Value((num(get(q2_77869, NM(133), SITE(116000))) - 0.6)), made(SHAPE(1871), {Value((-d_77871)), Value(0.0), Value(0.56), TX(8486), TX(8487), Value((num(get(K_77868, NM(148), SITE(116001))) * 2.0))})}; invoke(t174481, NM(973), SITE(116002), t174482, uint32_t(4)); }); });
if (less(({ const Value t174483 = T5_77870; ({ const Value t174484[] = {Value(3.0)}; invoke(t174483, NM(152), SITE(116003), t174484, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t174485 = K_77868; ({ const Value t174486[] = {TX(1033), Value((num(get(q2_77869, NM(77), SITE(116004))) - (6.0 * d_77871))), add(get(q2_77869, NM(133), SITE(116005)), Value(5.0)), made(SHAPE(1666), {Value(d_77871), Value(1.0), TX(425), TX(524), add(get(K_77868, NM(148), SITE(116006)), Value(2.0))})}; invoke(t174485, NM(973), SITE(116007), t174486, uint32_t(4)); }); });
}
return undefined;
}
// r 88615
Value w12667(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77979 = c.fn->held_()[0];  Value n3_77984 = c[0]; 
return ({ const Value t174737[] = {seed2_77979, n3_77984}; call(G.hash_228, undefined, t174737, uint32_t(2)); });
}
// function 89519
Value w12741(const Call& c) { (void)c;     Value e_78141 = c[0]; 
return Value(less(get(get(e_78141, NM(145), SITE(116335)), NM(128), SITE(116336)), Value(0.3), 0));
}
// fresh2 89802
Value w12763(const Call& c) { (void)c;     Value q2_78206 = c[0]; 
return made(SHAPE(1876), {q2_78206, ({ const Value t175102 = get(q2_78206, NM(1609), SITE(116409)); ({ const Value t175103[] = {Value(function(w12764, "", 0, {}, 2))}; invoke(t175102, NM(16), SITE(116410), t175103, uint32_t(1)); }); }), ({ const Value t175104 = get(q2_78206, NM(1609), SITE(116411)); ({ const Value t175105[] = {Value(function(w12765, "", 0, {}, 2))}; invoke(t175104, NM(16), SITE(116412), t175105, uint32_t(1)); }); }), ({ const Value t175106 = global(NM(169), SITE(116413)); ({ const Value t175107[] = {made(SHAPE(12), {get(q2_78206, NM(1610), SITE(116414))}), Value(function(w12766, "", 2, {q2_78206}, 2))}; invoke(t175106, NM(125), SITE(116415), t175107, uint32_t(2)); }); }), ({ const Value t175108[] = {get(q2_78206, NM(1610), SITE(116416))}; construct(global(NM(528), SITE(116417)), t175108, uint32_t(1)); }), ({ const Value t175109[] = {get(q2_78206, NM(1610), SITE(116418))}; construct(global(NM(1057), SITE(116419)), t175109, uint32_t(1)); }), ({ const Value t175110 = get(q2_78206, NM(1609), SITE(116420)); ({ const Value t175111[] = {Value(function(w12767, "", 0, {}, 2))}; invoke(t175110, NM(16), SITE(116421), t175111, uint32_t(1)); }); }), construct(global(NM(412), SITE(116422)), nullptr, uint32_t(0)), ({ const Value t175112[] = {lengthOf(get(q2_78206, NM(1609), SITE(116423)), SITE(116424))}; construct(global(NM(1165), SITE(116425)), t175112, uint32_t(1)); }), ({ const Value t175113[] = {lengthOf(get(q2_78206, NM(1609), SITE(116426)), SITE(116427))}; construct(global(NM(1165), SITE(116428)), t175113, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t175114[] = {get(q2_78206, NM(1610), SITE(116429))}; construct(global(NM(528), SITE(116430)), t175114, uint32_t(1)); }), Value(0.0)});
}
// terrace 90396
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78447 = c[0]; Value w_78448 = c[1]; Value h4_78449 = c[2]; Value sd_78450 = c[3]; 
Value st4_78452 = ({ Value t175526 = G.STONE3_2882; element(t175526, Jmod(num(add(sd_78450, Value(2.0))), 5.0)); }); double n3_78453 = Jmax(3.0, Jround((num(h4_78449) / 9.0))); double side7_78454 = (less(f12821(1.0, sd_78450), Value(0.33), 0) ? 0.0 : (less(f12821(1.0, sd_78450), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_78456 = 0.0;
for (; (i_78456 < n3_78453); (i_78456 = (i_78456 + 1.0))) {
{
double u_78457 = (i_78456 / n3_78453); double W9_78458 = (num(w_78448) * (1.0 - (0.74 * Jpow(u_78457, 1.1)))); double x_78459 = ((side7_78454 * (num(w_78448) - W9_78458)) * 0.42); double y_78460 = (num(h4_78449) * u_78457); double hh_78461 = (num(h4_78449) / n3_78453);
(void)({ const Value t175528 = B13_78447; ({ const Value t175529[] = {Value((x_78459 - (W9_78458 / 2.0))), Value(y_78460), Value(W9_78458), Value(hh_78461), (truthy(double(i32(i_78456) & i32(1.0))) ? ({ const Value t175530[] = {st4_78452, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2874, undefined, t175530, uint32_t(3)); }) : st4_78452), Value(0.26)}; invoke(t175528, NM(107), SITE(116697), t175529, uint32_t(6)); }); });
(void)({ const Value t175531 = B13_78447; ({ const Value t175532[] = {Value(((x_78459 - (W9_78458 / 2.0)) + 1.0)), Value(((x_78459 + (W9_78458 / 2.0)) - 1.0)), Value((y_78460 + 0.6)), Value(((y_78460 + hh_78461) - 0.4)), Value(3.0), Value((hh_78461 / Jmax(1.0, Jround((hh_78461 / 3.6))))), Value(0.74), Value(0.56), add(sd_78450, Value((i_78456 * 7.0))), Value(0.6)}; invoke(t175531, NM(1630), SITE(116698), t175532, uint32_t(10)); }); });
(void)({ const Value t175533 = B13_78447; ({ const Value t175534[] = {Value((x_78459 - (W9_78458 / 2.0))), Value(((y_78460 + hh_78461) - 0.2)), Value(W9_78458), Value(1.5), add(sd_78450, Value(i_78456)), Value(0.8)}; invoke(t175533, NM(71), SITE(116699), t175534, uint32_t(6)); }); });
}
} }
return undefined;
}
// guide 91340
Value w12935(const Call& c) { (void)c;     Value E2_79046 = c[0]; 
if (less(get(E2_79046, NM(950), SITE(117389)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t176897 = E2_79046; ({ const Value t176898[] = {Value(1.0), Value((-2.0)), made(SHAPE(1909), {TX(511), Value(1.0), TX(1384), Value(4.0), TX(7886), Value(0.0)})}; invoke(t176897, NM(936), SITE(117390), t176898, uint32_t(3)); }); });
{ double k_79047 = 0.0;
for (; (k_79047 < 5.0); (k_79047 = (k_79047 + 1.0))) {
(void)({ const Value t176900 = E2_79046; ({ const Value t176901[] = {Value((2.0 + k_79047)), Value(((-0.4) + (k_79047 * 0.8))), ({ Obj* t176902 = object(3); t176902->put(NM(138), ({ Value t176904 = listed({TX(65), TX(661), TX(64), TX(62), TX(835)}); element(t176904, Jmod((({ double t176903 = k_79047; (t176903 + Jmod(num(get(E2_79046, NM(135), SITE(117391))), 5.0)); }) + 5.0), 5.0)); })); t176902->put(NM(139), Value((truthy(double(i32(k_79047) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t176902, ((k_79047 == 2.0) ? made(SHAPE(535), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t176902}; })}; invoke(t176900, NM(936), SITE(117392), t176901, uint32_t(3)); }); });
} }
return undefined;
}
// a 92225
Value w12995(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// iceworks 94476
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value K_79572 = c[0]; Value i_79573 = c[1]; Value T5_79574 = c[2]; 
Value P15_79575 = ({ const Value t177969[] = {K_79572, i_79573, T5_79574}; call(G.begin2_3092, undefined, t177969, uint32_t(3)); }); Value mat5_79576 = ({ const Value t177970[] = {K_79572, T5_79574}; call(G.matOf_3109, undefined, t177970, uint32_t(2)); }); const Value t177971 = K_79572; needObject(t177971); Value L3_79577 = get(t177971, NM(186), SITE(118040)); Value c2_79578 = get(t177971, NM(154), SITE(118041)); Value time_79579 = get(t177971, NM(148), SITE(118042));
{ double e_79580 = 0.0;
for (; (e_79580 < 4.0); (e_79580 = (e_79580 + 1.0))) {
{
double x_79581 = ((-26.0) + (e_79580 * 9.0)); double R4_79582 = 3.8;
(void)({ const Value t177973 = P15_79575; ({ const Value t177974[] = {Value(x_79581), Value(5.2), Value(R4_79582), ({ const Value t177975[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_79576, undefined, t177975, uint32_t(1)); }), Value(true)}; invoke(t177973, NM(246), SITE(118043), t177974, uint32_t(5)); }); });
(void)({ const Value t177976 = P15_79575; ({ const Value t177977[] = {listed({listed({listed({Value((x_79581 - 3.0)), Value(0.0)}), listed({Value((x_79581 - 2.0)), Value(2.4)})}), listed({listed({Value((x_79581 + 3.0)), Value(0.0)}), listed({Value((x_79581 + 2.0)), Value(2.4)})}), listed({listed({Value((x_79581 - R4_79582)), Value(5.2)}), listed({Value((x_79581 + R4_79582)), Value(5.2)})})}), null, Value(1.0)}; invoke(t177976, NM(261), SITE(118044), t177977, uint32_t(3)); }); });
}
} }
(void)({ const Value t177978 = P15_79575; ({ const Value t177979[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t177980[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_79576, undefined, t177980, uint32_t(1)); })}; invoke(t177978, NM(107), SITE(118045), t177979, uint32_t(5)); }); });
(void)({ const Value t177981 = P15_79575; ({ const Value t177982[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t177983 = K_79572; ({ const Value t177984[] = {({ const Value t177985 = K_79572; ({ const Value t177986[] = {({ const Value t177987 = mat5_79576; ({ const Value t177988[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t177987, NM(1654), SITE(118046), t177988, uint32_t(1)); }); }), G.WARM20_2875, Value((0.8 * num(get(L3_79577, NM(218), SITE(118047)))))}; invoke(t177985, NM(249), SITE(118048), t177986, uint32_t(3)); }); })}; invoke(t177983, NM(248), SITE(118049), t177984, uint32_t(1)); }); })}; invoke(t177981, NM(107), SITE(118050), t177982, uint32_t(5)); }); });
(void)({ const Value t177989 = P15_79575; ({ const Value t177990[] = {f3458(P15_79575, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t177989, NM(261), SITE(118051), t177990, uint32_t(3)); }); });
(void)({ const Value t177991 = P15_79575; ({ const Value t177992[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t177993[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_79576, undefined, t177993, uint32_t(1)); }), Value(1.8)}; invoke(t177991, NM(261), SITE(118052), t177992, uint32_t(3)); }); });
(void)({ const Value t177994 = P15_79575; ({ const Value t177995[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t177996[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_79576, undefined, t177996, uint32_t(1)); })}; invoke(t177994, NM(501), SITE(118053), t177995, uint32_t(2)); }); });
{ double e_79583 = 0.0;
for (; (e_79583 < 6.0); (e_79583 = (e_79583 + 1.0))) {
{
double u_79584 = Jmod(({ double t177998 = (num(time_79579) * 0.12); (t177998 + (e_79583 / 6.0)); }), 1.0);
(void)({ const Value t177999 = P15_79575; ({ const Value t178000[] = {({ const Value t178001[] = {Value((-40.0)), Value(12.0), Value(u_79584)}; call(G.mix3_225, undefined, t178001, uint32_t(3)); }), ({ const Value t178002[] = {Value(3.4), Value(8.8), Value(u_79584)}; call(G.mix3_225, undefined, t178002, uint32_t(3)); }), Value(0.5), ({ const Value t178003[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_79576, undefined, t178003, uint32_t(1)); }), Value(false)}; invoke(t177999, NM(246), SITE(118054), t178000, uint32_t(5)); }); });
}
} }
(void)({ const Value t178004[] = {K_79572, P15_79575, Value(32.0), Value(25.6)}; call(G.blinker_3110, undefined, t178004, uint32_t(4)); });
if (less(get(L3_79577, NM(218), SITE(118055)), Value(0.02), 1)) {
for (Walk t178005(listed({Value((-10.0)), Value(20.0)})); t178005.next();) { Value x_79585 = t178005.now();
(void)({ const Value t178006[] = {K_79572, ({ const Value t178007 = P15_79575; ({ const Value t178008[] = {x_79585}; invoke(t178007, NM(108), SITE(118056), t178008, uint32_t(1)); }); }), ({ const Value t178009 = P15_79575; ({ const Value t178010[] = {Value(6.0)}; invoke(t178009, NM(256), SITE(118057), t178010, uint32_t(1)); }); }), Value((18.0 * num(get(P15_79575, NM(250), SITE(118058))))), G.COOL2_2876, Value((0.3 * num(get(L3_79577, NM(218), SITE(118059)))))}; call(G.glow3_2428, undefined, t178006, uint32_t(6)); });
}
}
(void)({ const double t178011 = 1.0; set(c2_79578, NM(45), Value(t178011), SITE(118060)); t178011; });
return undefined;
}
// observatory 95841
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value K_80104 = c[0]; Value i_80105 = c[1]; Value T5_80106 = c[2]; 
Value P15_80107 = ({ const Value t179594[] = {K_80104, i_80105, T5_80106}; call(G.begin2_3092, undefined, t179594, uint32_t(3)); }); Value mat5_80108 = ({ const Value t179595[] = {K_80104, T5_80106}; call(G.matOf_3109, undefined, t179595, uint32_t(2)); }); const Value t179596 = K_80104; needObject(t179596); Value L3_80109 = get(t179596, NM(186), SITE(118991)); Value c2_80110 = get(t179596, NM(154), SITE(118992)); double a2_80111 = (0.75 + (0.15 * std::sin(num(({ double t179597 = (num(get(K_80104, NM(148), SITE(118993))) * 0.02); add(Value(t179597), get(i_80105, NM(131), SITE(118994))); })))));
(void)({ const Value t179598 = P15_80107; ({ const Value t179599[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t179600[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_80108, undefined, t179600, uint32_t(1)); })}; invoke(t179598, NM(107), SITE(118995), t179599, uint32_t(5)); }); });
(void)({ const Value t179601 = P15_80107; ({ const Value t179602[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t179603[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_80108, undefined, t179603, uint32_t(1)); })}; invoke(t179601, NM(501), SITE(118996), t179602, uint32_t(2)); }); });
(void)({ const Value t179604 = P15_80107; ({ const Value t179605[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t179606[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_80108, undefined, t179606, uint32_t(1)); })}; invoke(t179604, NM(260), SITE(118997), t179605, uint32_t(2)); }); });
double u_80112 = std::cos(a2_80111); double v_80113 = std::sin(a2_80111);
(void)({ const Value t179607 = P15_80107; ({ const Value t179608[] = {listed({f13176((-2.0), (-1.4), u_80112, v_80113), f13176(13.0, (-1.4), u_80112, v_80113), f13176(13.0, 1.4, u_80112, v_80113), f13176((-2.0), 1.4, u_80112, v_80113)}), ({ const Value t179609[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_80108, undefined, t179609, uint32_t(1)); })}; invoke(t179607, NM(260), SITE(118998), t179608, uint32_t(2)); }); });
(void)({ const Value t179610 = P15_80107; ({ const Value t179611[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t179612[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_80108, undefined, t179612, uint32_t(1)); })}; invoke(t179610, NM(107), SITE(118999), t179611, uint32_t(5)); }); });
{ double e_80117 = 0.0;
for (; (e_80117 < 5.0); (e_80117 = (e_80117 + 1.0))) {
{
(void)({ const Value t179616 = ({ const Value t179614[] = {K_80104, ({ const Value t179615[] = {get(i_80105, NM(131), SITE(119000)), Value(e_80117)}; call(G.hash_228, undefined, t179615, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2426, undefined, t179614, uint32_t(3)); }); set(c2_80110, NM(25), t179616, SITE(119001)); t179616; });
(void)({ const Value t179617 = c2_80110; ({ const Value t179618[] = {({ const Value t179619 = P15_80107; ({ const Value t179620[] = {Value(((-13.0) + (e_80117 * 5.4)))}; invoke(t179619, NM(108), SITE(119002), t179620, uint32_t(1)); }); }), ({ const Value t179621 = P15_80107; ({ const Value t179622[] = {Value(6.4)}; invoke(t179621, NM(256), SITE(119003), t179622, uint32_t(1)); }); }), Value((2.0 * num(get(P15_80107, NM(250), SITE(119004))))), Value((2.0 * num(get(P15_80107, NM(250), SITE(119005)))))}; invoke(t179617, NM(44), SITE(119006), t179618, uint32_t(4)); }); });
}
} }
(void)({ const Value t179623 = P15_80107; ({ const Value t179624[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t179623, NM(261), SITE(119007), t179624, uint32_t(3)); }); });
(void)({ Value t179627 = ({ const Value t179625[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_80108, undefined, t179625, uint32_t(1)); }); f3456(K_80104, P15_80107, 40.0, Value(9.0), Value(5.0), Value(1.1), t179627, ({ const Value t179626[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_80108, undefined, t179626, uint32_t(1)); })); });
(void)({ L3_80109; undefined; });
return undefined;
}
// highland 96288
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value X_80366 = c[0]; Value z_80367 = c[1]; Value base10_80368 = c[2]; Value k_80369 = c[3]; Value sd_80370 = c[4]; 
double u_80371 = ({ double t180221 = ({ double t180219 = (num(({ const Value t180217[] = {sd_80370, k_80369, Value((num(X_80366) / ((num(z_80367) * 0.5) + 260.0)))}; call(G.noise_229, undefined, t180217, uint32_t(3)); })) * 0.74); (t180219 + (num(({ const Value t180218[] = {sd_80370, add(k_80369, Value(40.0)), Value((num(X_80366) / ((num(z_80367) * 0.19) + 90.0)))}; call(G.noise_229, undefined, t180218, uint32_t(3)); })) * 0.24)); }); (t180221 + (0.03 * num(({ const Value t180220[] = {sd_80370, add(k_80369, Value(80.0)), Value((num(X_80366) / ((num(z_80367) * 0.05) + 30.0)))}; call(G.noise_229, undefined, t180220, uint32_t(3)); })))); });
return Value(({ double t180230 = ({ double t180225 = (num(base10_80368) - 0.5); (t180225 - ({ double t180224 = (5.0 * num(({ const Value t180222[] = {z_80367, Value(62.0), Value(180.0)}; call(G.ease_227, undefined, t180222, uint32_t(3)); }))); (t180224 * (1.0 - num(({ const Value t180223[] = {z_80367, Value(300.0), Value(900.0)}; call(G.ease_227, undefined, t180223, uint32_t(3)); })))); })); }); (t180230 + (({ Value t180229 = ({ const Value t180226[] = {z_80367}; call(G.upTo_3125, undefined, t180226, uint32_t(1)); }); (num(t180229) * num(({ const Value t180227[] = {({ const Value t180228[] = {Value(u_80371), Value((-0.42)), Value(0.62)}; call(G.ease_227, undefined, t180228, uint32_t(3)); })}; call(G.S12_3122, undefined, t180227, uint32_t(1)); }))); }) * 0.95)); }));
}
// span4 96552
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value d_80423 = c[0]; Value a2_80424 = c[1]; Value b_80425 = c[2]; Value c2_80426 = c[3]; Value e_80427 = c[4]; 
return Value(({ Value t180303 = ({ const Value t180301[] = {d_80423, a2_80424, b_80425}; call(G.ease_227, undefined, t180301, uint32_t(3)); }); (num(t180303) * (1.0 - num(({ const Value t180302[] = {d_80423, c2_80426, e_80427}; call(G.ease_227, undefined, t180302, uint32_t(3)); })))); }));
}
// q2 97549
double f13339(double z_81018) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t181308[] = {Value(z_81018)}; call(G.clamp4_224, undefined, t181308, uint32_t(1)); }))));
}
// bamboogrove 100001
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K_81568 = c[0]; Value i_81569 = c[1]; Value T5_81570 = c[2]; 
Value P15_81571 = ({ const Value t182530[] = {K_81568, T5_81570}; call(G.at7_3264, undefined, t182530, uint32_t(2)); }); Value f3_81572 = ({ const Value t182531[] = {K_81568}; call(G.near6_2424, undefined, t182531, uint32_t(1)); }); Value s2_81573 = get(i_81569, NM(131), SITE(120488)); Value dim15_81574 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_81576 = 0.0;
for (; (e_81576 <= 28.0); (e_81576 = (e_81576 + 1.0))) {
{
double u_81577 = (((e_81576 / 28.0) * 2.0) - 1.0);
(void)({ const Value t182533 = dim15_81574; ({ const Value t182534[] = {listed({Value(((u_81577 * 21.4) + ((std::fabs(u_81577) > 0.9) ? (0.5 * num(({ const Value t182535[] = {s2_81573, Value(3.0), Value(e_81576)}; call(G.noise_229, undefined, t182535, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_81577), 7.0))) + (1.1 * num(({ const Value t182536[] = {s2_81573, Value(5.0), Value((e_81576 * 0.8))}; call(G.noise_229, undefined, t182536, uint32_t(3)); })))))})}; invoke(t182533, NM(2), SITE(120489), t182534, uint32_t(1)); }); });
}
} }
(void)({ const Value t182537 = dim15_81574; ({ const Value t182538[] = {listed({Value(21.6), Value(0.0)})}; invoke(t182537, NM(2), SITE(120490), t182538, uint32_t(1)); }); });
(void)({ const Value t182539 = P15_81571; ({ const Value t182540[] = {dim15_81574, ({ const Value t182541 = K_81568; ({ const Value t182542[] = {({ const Value t182543 = K_81568; ({ const Value t182544[] = {({ const Value t182545 = get(K_81568, NM(186), SITE(120491)); ({ const Value t182546[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t182545, NM(282), SITE(120492), t182546, uint32_t(1)); }); }), G.BLACK20_3140, Value(0.3)}; invoke(t182543, NM(249), SITE(120493), t182544, uint32_t(3)); }); })}; invoke(t182541, NM(248), SITE(120494), t182542, uint32_t(1)); }); }), Value(false)}; invoke(t182539, NM(260), SITE(120495), t182540, uint32_t(3)); }); });
{ double q2_81578 = 0.0;
for (; (q2_81578 < 3.0); (q2_81578 = (q2_81578 + 1.0))) {
{
Value l_81579 = Value(array()); Value n3_81580 = ({ Value t182548 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t182548, q2_81578); });
{ double e_81581 = 0.0;
for (; less(Value(e_81581), n3_81580, 0); (e_81581 = (e_81581 + 1.0))) {
{
double x_81582 = ((-21.0) + ((42.0 * ({ double t182551 = e_81581; (t182551 + (0.8 * num(({ const Value t182550[] = {s2_81573, Value(e_81581), Value(q2_81578)}; call(G.hash_228, undefined, t182550, uint32_t(3)); })))); })) / num(n3_81580))); double sw_81583 = ({ double t182556 = (({ double t182554 = (0.5 + (0.5 * q2_81578)); (t182554 * std::sin(({ double t182553 = ({ double t182552 = (num(get(K_81568, NM(148), SITE(120496))) * 0.5); (t182552 + (e_81581 * 0.7)); }); (t182553 + q2_81578); }))); }) * 0.22); (t182556 * (1.0 + (num(({ const Value t182555 = get(get(K_81568, NM(145), SITE(120497)), NM(288), SITE(120498)); truthy(t182555) ? t182555 : Value(0.0); })) * 0.1))); }); double h4_81584 = (15.0 + (4.0 * num(({ const Value t182557[] = {s2_81573, Value(e_81581), Value((q2_81578 + 5.0))}; call(G.hash_228, undefined, t182557, uint32_t(3)); }))));
(void)({ const Value t182558 = l_81579; ({ const Value t182559[] = {listed({listed({Value(x_81582), Value(0.0)}), listed({Value((x_81582 + (sw_81583 * 0.3))), Value((h4_81584 * 0.5))}), listed({Value(((x_81582 + sw_81583) + (0.6 * (num(({ const Value t182560[] = {s2_81573, Value(e_81581), Value(9.0)}; call(G.hash_228, undefined, t182560, uint32_t(3)); })) - 0.5)))), Value(h4_81584)})})}; invoke(t182558, NM(2), SITE(120499), t182559, uint32_t(1)); }); });
}
} }
(void)({ const Value t182561 = P15_81571; ({ const Value t182562[] = {l_81579, ({ const Value t182563 = K_81568; ({ const Value t182564[] = {({ const Value t182565 = K_81568; ({ const Value t182566[] = {({ const Value t182567 = get(K_81568, NM(186), SITE(120500)); ({ const Value t182568[] = {({ Value t182569 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t182569, q2_81578); })}; invoke(t182567, NM(282), SITE(120501), t182568, uint32_t(1)); }); }), get(get(K_81568, NM(186), SITE(120502)), NM(78), SITE(120503)), Value(0.14)}; invoke(t182565, NM(249), SITE(120504), t182566, uint32_t(3)); }); })}; invoke(t182563, NM(248), SITE(120505), t182564, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t182570 = (0.09 + (0.045 * q2_81578)); (t182570 * num(get(P15_81571, NM(250), SITE(120506)))); })))}; invoke(t182561, NM(261), SITE(120507), t182562, uint32_t(3)); }); });
}
} }
{ double e_81585 = 0.0;
for (; (e_81585 < 18.0); (e_81585 = (e_81585 + 1.0))) {
(void)({ const Value t182572 = P15_81571; ({ const Value t182573[] = {({ const Value t182574[] = {add(s2_81573, Value(e_81585)), Value(((-21.0) + ((42.0 * (e_81585 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t182575[] = {s2_81573, Value(e_81585), Value(3.0)}; call(G.hash_228, undefined, t182575, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2441, undefined, t182574, uint32_t(7)); }), ({ const Value t182576[] = {({ Value t182577 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t182577, Jmod(e_81585, 3.0)); })}; call(f3_81572, undefined, t182576, uint32_t(1)); }), Value(false)}; invoke(t182572, NM(260), SITE(120508), t182573, uint32_t(3)); }); });
} }
(void)({ const Value t182578 = P15_81571; ({ const Value t182579[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t182580[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_81572, undefined, t182580, uint32_t(1)); }), Value(false)}; invoke(t182578, NM(260), SITE(120509), t182579, uint32_t(3)); }); });
Value fe_81575 = Value(array());
{ double e_81586 = 0.0;
for (; (e_81586 < 42.0); (e_81586 = (e_81586 + 1.0))) {
if ((std::fabs(((-21.0) + e_81586)) > 3.0)) {
(void)({ const Value t182582 = fe_81575; ({ const Value t182583[] = {listed({listed({Value(((-21.0) + e_81586)), Value(0.0)}), listed({Value(((-20.8) + e_81586)), Value(1.5)})})}; invoke(t182582, NM(2), SITE(120510), t182583, uint32_t(1)); }); });
}
} }
(void)({ const Value t182584 = P15_81571; ({ const Value t182585[] = {fe_81575, ({ const Value t182586[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_81572, undefined, t182586, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_81571, NM(250), SITE(120511))))))}; invoke(t182584, NM(261), SITE(120512), t182585, uint32_t(3)); }); });
(void)({ const Value t182587 = P15_81571; ({ const Value t182588[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t182589[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_81572, undefined, t182589, uint32_t(1)); }), Value(1.2)}; invoke(t182587, NM(261), SITE(120513), t182588, uint32_t(3)); }); });
if (less(get(get(K_81568, NM(186), SITE(120514)), NM(278), SITE(120515)), Value(0.3), 1)) {
{
(void)({ const Value t182590[] = {K_81568, get(i_81569, NM(77), SITE(120516)), get(i_81569, NM(133), SITE(120517)), Value(1.0), s2_81573, Value(1.0)}; call(G.crowd_3266, undefined, t182590, uint32_t(6)); });
(void)({ const Value t182591[] = {K_81568, get(i_81569, NM(77), SITE(120518)), Value((num(get(i_81569, NM(133), SITE(120519))) - 0.8)), s2_81573, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3268, undefined, t182591, uint32_t(7)); });
}
}
return undefined;
}
// mikan 100041
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value K_81593 = c[0]; Value i_81594 = c[1]; Value T5_81595 = c[2]; 
Value P15_81596 = ({ const Value t182621[] = {K_81593, T5_81595}; call(G.at7_3264, undefined, t182621, uint32_t(2)); }); Value f3_81597 = ({ const Value t182622[] = {K_81593}; call(G.near6_2424, undefined, t182622, uint32_t(1)); }); Value s2_81598 = get(i_81594, NM(131), SITE(120530)); Value d_81599 = ({ const Value t182623[] = {K_81593}; call(G.dayOf2_3145, undefined, t182623, uint32_t(1)); }); double ripe_81600 = ({ double t182627 = ({ Value t182626 = ({ const Value t182624[] = {d_81599, Value(285.0), Value(320.0)}; call(G.ease_227, undefined, t182624, uint32_t(3)); }); (num(t182626) * (1.0 - num(({ const Value t182625[] = {d_81599, Value(350.0), Value(364.0)}; call(G.ease_227, undefined, t182625, uint32_t(3)); })))); }); (t182627 + (less(d_81599, Value(25.0), 0) ? (1.0 - (num(d_81599) / 25.0)) : 0.0)); });
{ double y2_81606 = 2.0;
for (; (y2_81606 >= 0.0); (y2_81606 = (y2_81606 - 1.0))) {
{
(void)({ const Value t182629 = P15_81596; ({ const Value t182630[] = {Value(((-22.0) + (y2_81606 * 2.0))), Value(((y2_81606 * 3.0) - 0.9)), Value((44.0 - (y2_81606 * 4.0))), Value(1.1), ({ const Value t182631[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_81597, undefined, t182631, uint32_t(1)); })}; invoke(t182629, NM(107), SITE(120531), t182630, uint32_t(5)); }); });
{ double e_81607 = 0.0;
for (; ({ double t182633 = e_81607; (t182633 < (10.0 - y2_81606)); }); (e_81607 = (e_81607 + 1.0))) {
{
Value a3_81608 = ({ double t182636 = ({ double t182634 = ((-20.0) + (y2_81606 * 2.0)); (t182634 + (e_81607 * 4.4)); }); add(Value(t182636), ({ const Value t182635[] = {s2_81598, Value(e_81607), Value(y2_81606)}; call(G.hash_228, undefined, t182635, uint32_t(3)); })); });
(void)({ const Value t182637 = P15_81596; ({ const Value t182638[] = {({ const Value t182639[] = {({ Value t182640 = add(s2_81598, Value((e_81607 * 3.0))); add(t182640, Value(y2_81606)); }), a3_81608, Value(((y2_81606 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2441, undefined, t182639, uint32_t(7)); }), ({ const Value t182641[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_81597, undefined, t182641, uint32_t(1)); })}; invoke(t182637, NM(260), SITE(120532), t182638, uint32_t(2)); }); });
if ((ripe_81600 > 0.05)) {
{
{ double k_81609 = 0.0;
for (; (k_81609 < 9.0); (k_81609 = (k_81609 + 1.0))) {
if (less(({ const Value t182643[] = {s2_81598, Value(({ double t182644 = (e_81607 * 9.0); (t182644 + k_81609); })), Value(y2_81606)}; call(G.hash_228, undefined, t182643, uint32_t(3)); }), Value(ripe_81600), 0)) {
(void)({ const Value t182645 = P15_81596; ({ const Value t182646[] = {add(a3_81608, Value((2.6 * (num(({ const Value t182647[] = {s2_81598, Value(k_81609), Value(e_81607)}; call(G.hash_228, undefined, t182647, uint32_t(3)); })) - 0.5)))), Value(({ double t182649 = ((y2_81606 * 3.0) + 0.9); (t182649 + (1.7 * num(({ const Value t182648[] = {s2_81598, Value((k_81609 + 9.0)), Value(e_81607)}; call(G.hash_228, undefined, t182648, uint32_t(3)); })))); })), Value(0.17), ({ const Value t182650[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_81597, undefined, t182650, uint32_t(1)); }), Value(false)}; invoke(t182645, NM(246), SITE(120533), t182646, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t182651 = P15_81596; ({ const Value t182652[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t182653[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_81597, undefined, t182653, uint32_t(1)); }), Value(1.4)}; invoke(t182651, NM(261), SITE(120534), t182652, uint32_t(3)); }); });
double u_81601 = Jmod(num(({ double t182656 = (num(get(K_81593, NM(148), SITE(120535))) * 0.02); add(Value(t182656), ({ const Value t182654 = T5_81595; ({ const Value t182655[] = {Value(2.0)}; invoke(t182654, NM(152), SITE(120536), t182655, uint32_t(1)); }); })); })), 1.0); double a2_81602 = Jmin(Jmin(1.0, (u_81601 * 9.0)), ((1.0 - u_81601) * 9.0)); Value g_81603 = get(get(K_81593, NM(154), SITE(120537)), NM(45), SITE(120538));
(void)({ Value t182658 = get(K_81593, NM(154), SITE(120539)); ({ const double t182657 = (num(g_81603) * a2_81602); set(t182658, NM(45), Value(t182657), SITE(120540)); t182657; }); });
double x_81604 = ((-23.0) + (46.0 * u_81601)); double y_81605 = (0.4 + ((8.2 * (x_81604 + 24.0)) / 48.0));
(void)({ const Value t182659 = P15_81596; ({ const Value t182660[] = {Value((x_81604 - 1.0)), Value((y_81605 + 0.15)), Value(2.0), Value(0.8), ({ const Value t182661[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_81597, undefined, t182661, uint32_t(1)); })}; invoke(t182659, NM(107), SITE(120541), t182660, uint32_t(5)); }); });
(void)({ const Value t182662 = P15_81596; ({ const Value t182663[] = {Value((x_81604 - 3.4)), Value((y_81605 - 0.25)), Value(2.0), Value(0.7), ({ const Value t182664[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_81597, undefined, t182664, uint32_t(1)); })}; invoke(t182662, NM(107), SITE(120542), t182663, uint32_t(5)); }); });
(void)({ const Value t182665 = g_81603; set(get(K_81593, NM(154), SITE(120543)), NM(45), t182665, SITE(120544)); t182665; });
return undefined;
}
// deerpark 101643
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value K_82689 = c[0]; Value q2_82690 = c[1]; Value T5_82691 = c[2]; 
double n3_82692 = (3.0 + double(i32((num(({ const Value t185859 = T5_82691; ({ const Value t185860[] = {Value(1.0)}; invoke(t185859, NM(152), SITE(122325), t185860, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_82695 = 0.0;
for (; (j_82695 < n3_82692); (j_82695 = (j_82695 + 1.0))) {
(void)({ const Value t185862 = K_82689; ({ const Value t185863[] = {TX(8804), ({ Value t185864 = get(q2_82690, NM(77), SITE(122326)); add(t185864, Value(((j_82695 - (n3_82692 / 2.0)) * 1.9))); }), Value(({ Value t185865 = get(q2_82690, NM(133), SITE(122327)); (num(t185865) - (0.4 * double(i32(j_82695) & i32(1.0)))); })), made(SHAPE(1968), {Value((truthy(double(i32(j_82695) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t185866 = T5_82691; ({ const Value t185867[] = {Value((5.0 + j_82695))}; invoke(t185866, NM(152), SITE(122328), t185867, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8807), TX(8806), Value(((Jmod(j_82695, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t185868 = (num(get(K_82689, NM(148), SITE(122329))) * 3.0); (t185868 + j_82695); }))})}; invoke(t185862, NM(973), SITE(122330), t185863, uint32_t(4)); }); });
} }
(void)({ const Value t185869 = K_82689; ({ const Value t185870[] = {add(add(get(q2_82690, NM(77), SITE(122331)), Value((n3_82692 * 0.95))), Value(0.6)), get(q2_82690, NM(133), SITE(122332)), ({ Obj* t185871 = object(3); copyInto(t185871, ({ const Value t185872 = K_82689; ({ const Value t185873[] = {get(q2_82690, NM(135), SITE(122333))}; invoke(t185872, NM(368), SITE(122334), t185873, uint32_t(1)); }); })); t185871->put(NM(138), TX(696)); t185871->put(NM(139), Value((-1.0))); Value{t185871}; })}; invoke(t185869, NM(151), SITE(122335), t185870, uint32_t(3)); }); });
Value P15_82693 = ({ const Value t185874[] = {K_82689, T5_82691}; call(G.at8_3303, undefined, t185874, uint32_t(2)); }); Value f3_82694 = ({ const Value t185875[] = {K_82689}; call(G.near6_2424, undefined, t185875, uint32_t(1)); });
(void)({ const Value t185876 = P15_82693; ({ const Value t185877[] = {Value((n3_82692 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t185878[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_82694, undefined, t185878, uint32_t(1)); })}; invoke(t185876, NM(107), SITE(122336), t185877, uint32_t(5)); }); });
(void)({ const Value t185879 = P15_82693; ({ const Value t185880[] = {TX(8808), Value((n3_82692 + 1.5)), Value(0.9), Value(0.3), ({ const Value t185881[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_82694, undefined, t185881, uint32_t(1)); })}; invoke(t185879, NM(37), SITE(122337), t185880, uint32_t(5)); }); });
(void)({ const Value t185882 = P15_82693; ({ const Value t185883[] = {listed({listed({listed({Value((n3_82692 + 1.5)), Value(0.0)}), listed({Value((n3_82692 + 1.5)), Value(0.8)})})}), ({ const Value t185884[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_82694, undefined, t185884, uint32_t(1)); }), Value(1.0)}; invoke(t185882, NM(261), SITE(122338), t185883, uint32_t(3)); }); });
return undefined;
}
// grown2 103929
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value name_83418 = c[0]; Value r_83419 = c[1]; Value steep3_83420 = c[2]; Value d_83421 = c[3]; 
if (truthy(({ const Value t187220 = G.SHRUB_3425; ({ const Value t187221[] = {name_83418}; invoke(t187220, NM(57), SITE(123217), t187221, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r_83419))));
}
const Value t187223 = listOf(({ const Value t187222 = element(G.SPAN3_3423, name_83418); truthy(t187222) ? t187222 : listed({Value(6.6), Value(11.4)}); })); Value a2_83422 = element(t187223, 0.0); Value b_83423 = element(t187223, 1.0);
return ({ const Value t187224[] = {Value((3.0 + (2.0 * num(r_83419)))), Value(({ double t187229 = ({ double t187228 = ({ Value t187226 = ({ const Value t187225[] = {a2_83422, b_83423, r_83419}; call(G.mix3_225, undefined, t187225, uint32_t(3)); }); (num(t187226) * (1.0 + (0.8 * num(element(G.SINK_3422, name_83418))))); }); (t187228 * (1.0 - (0.5 * num(({ const Value t187227[] = {steep3_83420, Value(0.8), Value(2.4)}; call(G.ease_227, undefined, t187227, uint32_t(3)); }))))); }); (t187229 * (1.0 + (num(d_83421) * 0.003))); })), ({ const Value t187230[] = {d_83421, Value(24.0), Value(46.0)}; call(G.ease_227, undefined, t187230, uint32_t(3)); })}; call(G.mix3_225, undefined, t187224, uint32_t(3)); });
}
// function 104026
Value w13779(const Call& c) { (void)c;   const Value side7_83441 = c.fn->held_()[0]; const Value X_83439 = c.fn->held_()[1]; const Value D10_83440 = c.fn->held_()[2];  Value q2_83442 = c[0]; 
return Value((((equal(element(q2_83442, 2.0), side7_83441) && (std::fabs((num(X_83439) - num(element(q2_83442, 0.0)))) < 6.0)) && less(D10_83440, add(element(q2_83442, 1.0), Value(7.0)), 0)) && (less(D10_83440, Value((num(element(q2_83442, 1.0)) - 7.0)), 1) || less(element(q2_83442, 1.0), Value(30.0), 0))));
}
// E_ 104429
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83495 = c[0]; Value K_83496 = c[1]; 
return ({ const Value t187332 = K_83496; Value t187331 = get(t187332, NM(442), SITE(123301)); if (t187331.none()) { t187331 = (less(get(K_83496, NM(152), SITE(123304)), Value(0.02), 1) ? ({ const Value t187333[] = {({ const Value t187334[] = {sc_83495, K_83496}; call(G.S_2_3463, undefined, t187334, uint32_t(2)); }), ({ const Value t187335[] = {sc_83495, K_83496}; call(G.R__3461, undefined, t187335, uint32_t(2)); }), get(K_83496, NM(152), SITE(123303))}; call(G.mixc6_3447, undefined, t187333, uint32_t(3)); }) : ({ const Value t187336[] = {sc_83495, K_83496}; call(G.S_2_3463, undefined, t187336, uint32_t(2)); })); set(t187332, NM(442), t187331, SITE(123302)); } t187331; });
}
// function 104784
Value w13817(const Call& c) { (void)c;   const Value U2_83656 = c.fn->held_()[0];  Value e_83662 = c[0]; 
return element(U2_83656, e_83662);
}
// near 105363
Value w13860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83943 = c[0]; Value b_83944 = c[1]; 
Value out10_83945 = Value(array());
for (Walk t188041(({ const Value t188042 = get(get(self, NM(154), SITE(123619)), NM(4), SITE(123620)); ({ const Value t188043[] = {Value((num(a2_83943) - G.REACH6_3515)), add(b_83944, Value(G.REACH6_3515)), TX(194)}; invoke(t188042, NM(74), SITE(123621), t188043, uint32_t(3)); }); })); t188041.next();) { Value i_83946 = t188041.now();
{
if (!truthy(({ const Value t188044[] = {i_83946}; call(G.isTrain_365, undefined, t188044, uint32_t(1)); }))) {
continue;
}
Value g_83947 = ({ const Value t188045 = get(get(self, NM(154), SITE(123622)), NM(3150), SITE(123623)); ({ const Value t188046[] = {i_83946, Value(4.6)}; invoke(t188045, NM(1518), SITE(123624), t188046, uint32_t(2)); }); });
if (((!truthy(({ const Value t188047[] = {g_83947}; call(G.isTrain_365, undefined, t188047, uint32_t(1)); })) || less(a2_83943, add(({ Value t188049 = get(g_83947, NM(77), SITE(123625)); add(t188049, get(({ Value t188048 = G.LINES_3513; element(t188048, get(g_83947, NM(110), SITE(123626))); }), NM(360), SITE(123627))); }), Value(80.0)), 1)) || less(b_83944, Value((({ Value t188051 = get(g_83947, NM(77), SITE(123628)); (num(t188051) - num(get(({ Value t188050 = G.LINES_3513; element(t188050, get(g_83947, NM(110), SITE(123629))); }), NM(360), SITE(123630)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t188052 = out10_83945; ({ const Value t188053[] = {({ const Value t188054 = self; ({ const Value t188055[] = {g_83947}; invoke(t188054, NM(48), SITE(123631), t188055, uint32_t(1)); }); })}; invoke(t188052, NM(2), SITE(123632), t188053, uint32_t(1)); }); });
}
}
return out10_83945;
}
// r 106568
Value w13926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_84335 = restArgs(c, 0); 
return ({ Arr* t188548 = array(4); t188548->push(Value(({ double t188549 = (num(get(self, NM(140), SITE(123975))) * 2.0); (t188549 + (less(get(self, NM(77), SITE(123976)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t188548->push(Value(611.0)); spread(t188548, e_84335); t188548->push(Value(({ const Value t188550 = self; const double t188552 = num(get(t188550, NM(135), SITE(123977))); const double t188553 = (t188552 + 1.0); set(t188550, NM(135), Value(t188553), SITE(123978)); t188552; }))); const Value t188548r = call(G.hash_228, undefined, t188548->a, uint32_t(t188548->n)); keep(t188548); t188548r; });
}
// function 108001
Value w14061(const Call& c) { (void)c;   const Value K_85253 = c.fn->held_()[0]; const Value SHEET4_85261 = c.fn->held_()[1];  Value q2_85297 = c[0]; 
return ({ const Value t190915 = K_85253; ({ const Value t190916[] = {q2_85297, Value(3.2), element(SHEET4_85261, 2.0)}; invoke(t190915, NM(1579), SITE(125104), t190916, uint32_t(3)); }); });
}
// add10 109535
Value f14150(Value d_85674, double i_85675, Value q2_85676, Value h4_85677, Value col_85678, double sway2_85679, Value w_85628, Value s2_85649, Value side7_85647, Value all6_85638, Value bay4_85665, Value cut3_85664, Value sc_85622, Value out10_85623, Box* p_85663) { Globals& G = *now_; if (missing(sway2_85679)) sway2_85679 = 1.0; 
if (!truthy(q2_85676)) {
return undefined;
}
Value e_85680 = f14149(d_85674, (num(({ const Value t191828[] = {get(w_85628, NM(131), SITE(125716)), Value((6100.0 + i_85675)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191828, uint32_t(4)); })) - 0.5), bay4_85665, cut3_85664, side7_85647, sc_85622, s2_85649, out10_85623, p_85663);
if (truthy(e_85680)) {
(void)({ const Value t191829 = all6_85638; ({ const Value t191830[] = {listed({s2_85649, d_85674, e_85680, q2_85676, h4_85677, col_85678, Value(sway2_85679), Value(less(({ const Value t191831[] = {get(w_85628, NM(131), SITE(125717)), Value((6120.0 + i_85675)), s2_85649}; call(G.hash_228, undefined, t191831, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t191829, NM(2), SITE(125718), t191830, uint32_t(1)); }); });
}
return undefined;
}
// function 110480
Value w14382(const Call& c) { (void)c;   Box* d_86861 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_86862 = c[0]; 
(void)(d_86861->v = get(get(K_86862, NM(186), SITE(126716)), NM(218), SITE(126717)));
return Value(1.0);
}
// canopy 112212
Value w14488(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3798;
}
// constructor 114250
Value w14579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t194876 = c[0]; if (t194876.undef()) t194876 = Value(3000.0); Value n3_87594 = t194876; 
(void)({ const Value t194878 = ({ const Value t194877[] = {Value((num(n3_87594) * 28.0))}; construct(global(NM(1792), SITE(127877)), t194877, uint32_t(1)); }); set(self, NM(121), t194878, SITE(127878)); t194878; });
(void)({ const Value t194880 = ({ const Value t194879[] = {get(self, NM(121), SITE(127879))}; construct(global(NM(528), SITE(127880)), t194879, uint32_t(1)); }); set(self, NM(196), t194880, SITE(127881)); t194880; });
(void)({ const Value t194882 = ({ const Value t194881[] = {get(self, NM(121), SITE(127882))}; construct(global(NM(1165), SITE(127883)), t194881, uint32_t(1)); }); set(self, NM(878), t194882, SITE(127884)); t194882; });
(void)({ const double t194883 = 0.0; set(self, NM(140), Value(t194883), SITE(127885)); t194883; });
return self;
}
// data 114293
Value w14582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t194957[] = {get(self, NM(121), SITE(127927)), Value(0.0), Value((num(get(self, NM(140), SITE(127928))) * 28.0))}; construct(global(NM(1165), SITE(127929)), t194957, uint32_t(3)); });
}
// right 114429
Value w14601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87665 = c[0]; Value z_87666 = c[1]; 
Value h4_87667 = ({ const Value t195151 = self; ({ const Value t195152[] = {X_87665, z_87666}; invoke(t195151, NM(3230), SITE(128120), t195152, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(128122)), NM(117), SITE(128123))) ? ({ const Value t195153 = self; ({ const Value t195154[] = {X_87665, Value((num(z_87666) - 45.0)), h4_87667}; invoke(t195153, NM(3226), SITE(128121), t195154, uint32_t(3)); }); }) : h4_87667);
}
// function 114562
Value w14619(const Call& c) { Globals& G = *now_; (void)c;   const double a2_87787 = num(c.fn->held_()[0]);  Value b_87788 = c[0]; 
return Value((((!truthy(get(b_87788, NM(388), SITE(128279))) && less(get(b_87788, NM(469), SITE(128280)), Value(7.0), 1)) && ({ Value t195358 = get(b_87788, NM(77), SITE(128281)); less(t195358, Value(((a2_87787 + G.PIECE_3829) + 130.0)), 0); })) && less(get(b_87788, NM(75), SITE(128282)), Value((a2_87787 - 130.0)), 1)));
}
// W 114874
Value w14676(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_88081 = c.fn->held_()[0];  Value e_88135 = c[0]; 
return listed({({ Value t196222 = ({ const Value t196221[] = {get(e_88135, NM(77), SITE(129081))}; call(G.toFro2_3861, undefined, t196221, uint32_t(1)); }); add(t196222, Value((0.6 * num(get(e_88135, NM(197), SITE(129082)))))); }), Value(({ double t196224 = (num(side7_88081) * num(({ const Value t196223 = get(e_88135, NM(351), SITE(129083)); !t196223.none() ? t196223 : get(e_88135, NM(133), SITE(129084)); }))); (t196224 + (0.8 * num(get(e_88135, NM(197), SITE(129085))))); }))});
}
// I 118036
Value w14984(const Call& c) { (void)c;     Value a2_89815 = c[0]; Value b_89816 = c[1]; Value t_89817 = c[2]; 
return add(a2_89815, Value(((num(b_89816) - num(a2_89815)) * num(t_89817))));
}
// nose 118346
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89934 = c[0]; 
Value d_89935 = TX(8943);
(void)f4835(P15_89934, d_89935, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t199799 = P15_89934; ({ const Value t199800[] = {TX(1905), TX(8944)}; invoke(t199799, NM(272), SITE(132526), t199800, uint32_t(2)); }); });
(void)({ const Value t199801[] = {P15_89934, ({ const Value t199802[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3902, undefined, t199802, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3925, undefined, t199801, uint32_t(4)); });
(void)({ const Value t199803[] = {P15_89934, ({ const Value t199804[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3902, undefined, t199804, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3925, undefined, t199803, uint32_t(4)); });
(void)({ const Value t199805 = P15_89934; ({ const Value t199806[] = {TX(8945), Value(0.5), TX(2550), Value(0.7)}; invoke(t199805, NM(198), SITE(132527), t199806, uint32_t(4)); }); });
return undefined;
}
// back 119980
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90216 = c[0]; 
(void)({ const Value t201623[] = {P15_90216, ({ const Value t201624[] = {G.TROL_3969}; call(G.shell2_3905, undefined, t201624, uint32_t(1)); }), Value(function(w15140, "", 0, {P15_90216}, 2))}; call(G.inside10_3907, undefined, t201623, uint32_t(3)); });
for (Walk t201625(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t201625.next();) { Value x_90217 = t201625.now();
(void)({ const Value t201626[] = {P15_90216, ({ const Value t201627[] = {Value((num(x_90217) - 32.0)), Value(146.0), add(x_90217, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3900, undefined, t201627, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3943, undefined, t201626, uint32_t(5)); });
}
for (Walk t201628(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t201628.next();) { Value x_90218 = t201628.now();
(void)({ const Value t201629 = P15_90216; ({ const Value t201630[] = {({ const Value t201631[] = {Value((num(x_90218) - 34.6)), Value(143.4), add(x_90218, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3900, undefined, t201631, uint32_t(5)); }), Value(1.6), TX(2607), Value(0.8)}; invoke(t201629, NM(198), SITE(133047), t201630, uint32_t(4)); }); });
}
(void)({ const Value t201632[] = {P15_90216, ({ const Value t201633[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3900, undefined, t201633, uint32_t(4)); }), Value(function(w15141, "", 0, {P15_90216}, 2))}; call(G.inside10_3907, undefined, t201632, uint32_t(3)); });
for (Walk t201634(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t201634.next();) { Value x_90220 = t201634.now();
(void)({ const Value t201635 = P15_90216; ({ const Value t201636[] = {({ const Value t201637[] = {Value((num(x_90220) - 16.0)), Value(52.0), add(x_90220, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3900, undefined, t201637, uint32_t(5)); }), Value(0.9), TX(2607), Value(0.6)}; invoke(t201635, NM(198), SITE(133048), t201636, uint32_t(4)); }); });
}
(void)f4834(P15_90216, TX(46), Value(100.0), 122.0, 6.4, TX(1476), undefined);
(void)f4834(P15_90216, TX(1905), Value(84.0), 122.0, 5.0, TX(1476), undefined);
(void)({ const Value t201638 = P15_90216; ({ const Value t201639[] = {TX(2569), ({ const Value t201640[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3901, undefined, t201640, uint32_t(3)); })}; invoke(t201638, NM(272), SITE(133049), t201639, uint32_t(2)); }); });
(void)({ const Value t201641 = P15_90216; ({ const Value t201642[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t201641, NM(600), SITE(133050), t201642, uint32_t(4)); }); });
(void)({ const Value t201643 = P15_90216; ({ const Value t201644[] = {({ const Value t201645[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3900, undefined, t201645, uint32_t(5)); }), TX(2555)}; invoke(t201643, NM(196), SITE(133051), t201644, uint32_t(2)); }); });
(void)({ const Value t201646 = P15_90216; ({ const Value t201647[] = {TX(1475), ({ const Value t201648[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3900, undefined, t201648, uint32_t(5)); })}; invoke(t201646, NM(272), SITE(133052), t201647, uint32_t(2)); }); });
return undefined;
}
// back 120503
Value w15181(const Call& c) { (void)c;     Value P15_90305 = c[0]; 
(void)f4869(P15_90305, 1.0);
(void)f4859(P15_90305, 104.0, undefined);
return undefined;
}
// back 121456
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90487 = c[0]; 
(void)f4880(P15_90487);
(void)({ const Value t203008[] = {P15_90487, ({ const Value t203009[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3899, undefined, t203009, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3943, undefined, t203008, uint32_t(5)); });
(void)({ const Value t203010[] = {P15_90487, ({ const Value t203011[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3900, undefined, t203011, uint32_t(4)); }), Value(function(w15254, "", 0, {P15_90487}, 2))}; call(G.inside10_3907, undefined, t203010, uint32_t(3)); });
(void)({ const Value t203012 = P15_90487; ({ const Value t203013[] = {TX(9142), Value(2.2), TX(1477), Value(1.0)}; invoke(t203012, NM(198), SITE(133459), t203013, uint32_t(4)); }); });
(void)({ const Value t203014 = P15_90487; ({ const Value t203015[] = {({ const Value t203016[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3900, undefined, t203016, uint32_t(5)); }), TX(2555)}; invoke(t203014, NM(196), SITE(133460), t203015, uint32_t(2)); }); });
(void)({ const Value t203017 = P15_90487; ({ const Value t203018[] = {({ const Value t203019[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3900, undefined, t203019, uint32_t(5)); }), TX(1477)}; invoke(t203017, NM(121), SITE(133461), t203018, uint32_t(2)); }); });
(void)({ const Value t203020 = P15_90487; ({ const Value t203021[] = {({ const Value t203022[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3900, undefined, t203022, uint32_t(5)); }), TX(1648), Value(0.8)}; invoke(t203020, NM(121), SITE(133462), t203021, uint32_t(3)); }); });
Value F6_90488 = ({ const Value t203023[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3900, undefined, t203023, uint32_t(5)); });
(void)({ const Value t203024 = P15_90487; ({ const Value t203025[] = {F6_90488, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t203024, NM(196), SITE(133463), t203025, uint32_t(2)); }); });
(void)({ const Value t203026 = P15_90487; ({ const Value t203027[] = {F6_90488, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t203026, NM(251), SITE(133464), t203027, uint32_t(4)); }); });
for (Walk t203028(listed({Value(34.0)})); t203028.next();) { Value x_90489 = t203028.now();
{
(void)({ const Value t203029 = P15_90487; ({ const Value t203030[] = {glue({TX(1694), x_90489, TX(9143), add(x_90489, Value(10.0)), TX(9144)}), Value(5.0), TX(2576), Value(1.0)}; invoke(t203029, NM(1847), SITE(133465), t203030, uint32_t(4)); }); });
(void)({ const Value t203031 = P15_90487; ({ const Value t203032[] = {glue({TX(1694), add(x_90489, Value(1.6)), TX(9143), add(x_90489, Value(11.6)), TX(9144)}), Value(1.2), TX(1477), Value(0.5)}; invoke(t203031, NM(1847), SITE(133466), t203032, uint32_t(4)); }); });
(void)({ const Value t203033 = P15_90487; ({ const Value t203034[] = {({ const Value t203035[] = {add(x_90489, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3901, undefined, t203035, uint32_t(3)); }), TX(2555)}; invoke(t203033, NM(121), SITE(133467), t203034, uint32_t(2)); }); });
}
}
(void)({ const Value t203036 = P15_90487; ({ const Value t203037[] = {({ const Value t203038[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3901, undefined, t203038, uint32_t(3)); }), TX(2576)}; invoke(t203036, NM(196), SITE(133468), t203037, uint32_t(2)); }); });
(void)({ const Value t203039 = P15_90487; ({ const Value t203040[] = {({ const Value t203041[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3901, undefined, t203041, uint32_t(3)); }), TX(1477)}; invoke(t203039, NM(196), SITE(133469), t203040, uint32_t(2)); }); });
(void)({ const Value t203042 = P15_90487; ({ const Value t203043[] = {TX(9145), Value(5.0), TX(2576), Value(1.0)}; invoke(t203042, NM(198), SITE(133470), t203043, uint32_t(4)); }); });
(void)({ const Value t203044 = P15_90487; ({ const Value t203045[] = {TX(9146), Value(1.2), TX(1477), Value(0.5)}; invoke(t203044, NM(198), SITE(133471), t203045, uint32_t(4)); }); });
(void)({ const Value t203046 = P15_90487; ({ const Value t203047[] = {({ const Value t203048[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3901, undefined, t203048, uint32_t(3)); }), TX(2555)}; invoke(t203046, NM(196), SITE(133472), t203047, uint32_t(2)); }); });
(void)({ const Value t203049 = P15_90487; ({ const Value t203050[] = {({ const Value t203051[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3900, undefined, t203051, uint32_t(5)); }), TX(2576)}; invoke(t203049, NM(196), SITE(133473), t203050, uint32_t(2)); }); });
(void)({ const Value t203052 = P15_90487; ({ const Value t203053[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t203052, NM(600), SITE(133474), t203053, uint32_t(4)); }); });
(void)({ const Value t203054 = P15_90487; ({ const Value t203055[] = {({ const Value t203056[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3900, undefined, t203056, uint32_t(5)); }), TX(1477)}; invoke(t203054, NM(121), SITE(133475), t203055, uint32_t(2)); }); });
(void)({ const Value t203057 = P15_90487; ({ const Value t203058[] = {TX(46), ({ const Value t203059[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3900, undefined, t203059, uint32_t(5)); })}; invoke(t203057, NM(272), SITE(133476), t203058, uint32_t(2)); }); });
(void)({ const Value t203060 = P15_90487; ({ const Value t203061[] = {TX(1905), ({ const Value t203062[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3900, undefined, t203062, uint32_t(5)); })}; invoke(t203060, NM(272), SITE(133477), t203061, uint32_t(2)); }); });
(void)({ const Value t203063[] = {P15_90487, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3945, undefined, t203063, uint32_t(7)); });
return undefined;
}
// dash 123574
Value w15401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90915 = c[0]; 
(void)({ const Value t205985 = P15_90915; ({ const Value t205986[] = {({ const Value t205987[] = {TX(9514)}; call(G.s_4029, undefined, t205987, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t205985, NM(196), SITE(134448), t205986, uint32_t(2)); }); });
(void)({ const Value t205988 = P15_90915; ({ const Value t205989[] = {({ const Value t205990[] = {TX(9515)}; call(G.s_4029, undefined, t205990, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t205988, NM(251), SITE(134449), t205989, uint32_t(4)); }); });
(void)({ const Value t205991 = P15_90915; ({ const Value t205992[] = {({ const Value t205993[] = {TX(9516)}; call(G.s_4029, undefined, t205993, uint32_t(1)); }), TX(1477)}; invoke(t205991, NM(196), SITE(134450), t205992, uint32_t(2)); }); });
(void)({ const Value t205994 = P15_90915; ({ const Value t205995[] = {({ const Value t205996[] = {TX(9516)}; call(G.s_4029, undefined, t205996, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t205994, NM(198), SITE(134451), t205995, uint32_t(4)); }); });
(void)({ const Value t205997 = P15_90915; ({ const Value t205998[] = {TX(9517), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t205997, NM(198), SITE(134452), t205998, uint32_t(4)); }); });
{ double y_90917 = (-29.4);
for (; (y_90917 > (-37.6)); (void)(y_90917 = (y_90917 - 1.9))) {
(void)({ const Value t206000 = P15_90915; ({ const Value t206001[] = {glue({TX(9518), Value(y_90917), TX(9519), Value((y_90917 - 0.1)), TX(9520)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t206000, NM(198), SITE(134453), t206001, uint32_t(4)); }); });
} }
(void)({ const Value t206002 = P15_90915; ({ const Value t206003[] = {({ const Value t206004[] = {TX(9521)}; call(G.s_4029, undefined, t206004, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206002, NM(196), SITE(134454), t206003, uint32_t(2)); }); });
(void)({ const Value t206005 = P15_90915; ({ const Value t206006[] = {({ const Value t206007[] = {TX(9522)}; call(G.s_4029, undefined, t206007, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t206005, NM(196), SITE(134455), t206006, uint32_t(2)); }); });
(void)({ const Value t206008 = P15_90915; ({ const Value t206009[] = {({ const Value t206010[] = {TX(9523)}; call(G.s_4029, undefined, t206010, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t206008, NM(196), SITE(134456), t206009, uint32_t(3)); }); });
(void)({ const Value t206011 = P15_90915; ({ const Value t206012[] = {({ const Value t206013[] = {TX(9524)}; call(G.s_4029, undefined, t206013, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t206011, NM(196), SITE(134457), t206012, uint32_t(2)); }); });
(void)({ const Value t206014 = P15_90915; ({ const Value t206015[] = {({ const Value t206016[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_4033, undefined, t206016, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206014, NM(196), SITE(134458), t206015, uint32_t(2)); }); });
(void)({ const Value t206017 = P15_90915; ({ const Value t206018[] = {({ const Value t206019[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_4033, undefined, t206019, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206017, NM(196), SITE(134459), t206018, uint32_t(2)); }); });
(void)({ const Value t206020 = P15_90915; ({ const Value t206021[] = {({ const Value t206022[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_4033, undefined, t206022, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t206020, NM(196), SITE(134460), t206021, uint32_t(2)); }); });
(void)({ const Value t206023 = P15_90915; ({ const Value t206024[] = {({ const Value t206025[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring4_4032, undefined, t206025, uint32_t(3)); }), TX(1477)}; invoke(t206023, NM(196), SITE(134461), t206024, uint32_t(2)); }); });
(void)({ const Value t206026 = P15_90915; ({ const Value t206027[] = {({ const Value t206028[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring4_4032, undefined, t206028, uint32_t(3)); }), TX(1477)}; invoke(t206026, NM(196), SITE(134462), t206027, uint32_t(2)); }); });
for (Walk t206029(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t206029.next();) { Value x_90918 = t206029.now();
{
(void)({ const Value t206030 = P15_90915; ({ const Value t206031[] = {({ const Value t206032[] = {x_90918, Value((-40.4)), Value(1.3)}; call(G.ring4_4032, undefined, t206032, uint32_t(3)); }), TX(1477)}; invoke(t206030, NM(196), SITE(134463), t206031, uint32_t(2)); }); });
(void)({ const Value t206033 = P15_90915; ({ const Value t206034[] = {({ const Value t206035[] = {x_90918, Value((-40.4)), Value(1.3)}; call(G.ring4_4032, undefined, t206035, uint32_t(3)); }), Value(0.25), TX(2577), Value(0.7)}; invoke(t206033, NM(198), SITE(134464), t206034, uint32_t(4)); }); });
}
}
(void)({ const Value t206036 = P15_90915; ({ const Value t206037[] = {({ const Value t206038[] = {TX(9525)}; call(G.s_4029, undefined, t206038, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t206036, NM(198), SITE(134465), t206037, uint32_t(4)); }); });
Value H6_90916 = ({ const Value t206039[] = {TX(9526)}; call(G.s_4029, undefined, t206039, uint32_t(1)); });
(void)({ const Value t206040 = P15_90915; ({ const Value t206041[] = {H6_90916, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t206040, NM(196), SITE(134466), t206041, uint32_t(2)); }); });
(void)({ const Value t206042 = P15_90915; ({ const Value t206043[] = {H6_90916, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t206042, NM(251), SITE(134467), t206043, uint32_t(4)); }); });
(void)({ const Value t206044 = P15_90915; ({ const Value t206045[] = {({ const Value t206046[] = {TX(9527)}; call(G.s_4029, undefined, t206046, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t206044, NM(196), SITE(134468), t206045, uint32_t(2)); }); });
(void)({ const Value t206047 = P15_90915; ({ const Value t206048[] = {({ const Value t206049[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4032, undefined, t206049, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t206047, NM(196), SITE(134469), t206048, uint32_t(2)); }); });
(void)({ const Value t206050 = P15_90915; ({ const Value t206051[] = {({ const Value t206052[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4032, undefined, t206052, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t206050, NM(198), SITE(134470), t206051, uint32_t(4)); }); });
(void)({ const Value t206053 = P15_90915; ({ const Value t206054[] = {({ const Value t206055[] = {TX(9528)}; call(G.s_4029, undefined, t206055, uint32_t(1)); }), TX(1477)}; invoke(t206053, NM(196), SITE(134471), t206054, uint32_t(2)); }); });
(void)({ const Value t206056 = P15_90915; ({ const Value t206057[] = {({ const Value t206058[] = {TX(9529)}; call(G.s_4029, undefined, t206058, uint32_t(1)); }), TX(1477)}; invoke(t206056, NM(196), SITE(134472), t206057, uint32_t(2)); }); });
(void)({ const Value t206059 = P15_90915; ({ const Value t206060[] = {({ const Value t206061[] = {TX(9530)}; call(G.s_4029, undefined, t206061, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t206059, NM(196), SITE(134473), t206060, uint32_t(2)); }); });
return undefined;
}
// bonnet 131202
Value w15732(const Call& c) { (void)c;     Value P15_92864 = c[0]; 
Value N8_92865 = TX(12281);
(void)({ const Value t220239 = P15_92864; ({ const Value t220240[] = {N8_92865, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t220239, NM(251), SITE(139606), t220240, uint32_t(4)); }); });
(void)({ const Value t220241 = P15_92864; ({ const Value t220242[] = {TX(12282), Value(0.4), TX(2550), Value(0.6)}; invoke(t220241, NM(198), SITE(139607), t220242, uint32_t(4)); }); });
(void)({ const Value t220243 = P15_92864; ({ const Value t220244[] = {TX(12283), Value(0.9), TX(1470), Value(0.3)}; invoke(t220243, NM(198), SITE(139608), t220244, uint32_t(4)); }); });
(void)({ const Value t220245 = P15_92864; ({ const Value t220246[] = {TX(12284), Value(0.4), TX(2550), Value(0.4)}; invoke(t220245, NM(198), SITE(139609), t220246, uint32_t(4)); }); });
for (Walk t220247(listed({Value(6.0), Value(46.0)})); t220247.next();) { Value x_92866 = t220247.now();
(void)({ const Value t220248 = P15_92864; ({ const Value t220249[] = {glue({TX(1694), Value((num(x_92866) - 6.0)), TX(12285), add(x_92866, Value(6.0)), TX(12285), add(x_92866, Value(7.0)), TX(12286), Value((num(x_92866) - 7.0)), TX(12287)}), TX(1477), Value(0.55)}; invoke(t220248, NM(196), SITE(139610), t220249, uint32_t(3)); }); });
}
(void)({ const Value t220250 = P15_92864; ({ const Value t220251[] = {TX(12288), Value(0.8), TX(2594), Value(0.9)}; invoke(t220250, NM(198), SITE(139611), t220251, uint32_t(4)); }); });
return undefined;
}
// H6 131396
Value f15738(double k_92918) { 
return glue({TX(1694), Value(((-9.6) * k_92918)), TX(1), Value((65.4 + ((k_92918 - 1.0) * 4.0))), TX(2571), Value(((-3.0) * k_92918)), TX(1), Value((66.4 + ((k_92918 - 1.0) * 4.0))), TX(220), Value((3.0 * k_92918)), TX(1), Value((66.4 + ((k_92918 - 1.0) * 4.0))), TX(220), Value((9.6 * k_92918)), TX(1), Value((65.4 + ((k_92918 - 1.0) * 4.0))), TX(2571), Value((10.6 * k_92918)), TX(1), Value(64.6), TX(220), Value((9.8 * k_92918)), TX(12376), Value((8.4 * k_92918)), TX(12377), Value((6.0 * k_92918)), TX(12378), Value((3.0 * k_92918)), TX(1), Value((52.6 - ((k_92918 - 1.0) * 6.0))), TX(2602), Value((50.4 - ((k_92918 - 1.0) * 12.0))), TX(2571), Value(((-3.0) * k_92918)), TX(1), Value((52.6 - ((k_92918 - 1.0) * 6.0))), TX(220), Value(((-6.0) * k_92918)), TX(12378), Value(((-8.4) * k_92918)), TX(12377), Value(((-9.8) * k_92918)), TX(12376), Value(((-10.6) * k_92918)), TX(1), Value(64.6), TX(220), Value(((-9.6) * k_92918)), TX(1), Value((65.4 + ((k_92918 - 1.0) * 4.0))), TX(2548)});
}
// p 131502
Value f15742(double r_92951, double t_92952, double c2_92947, double s2_92948) { 
return glue({({ const Value t220812 = Value(((r_92951 * c2_92947) - (t_92952 * s2_92948))); ({ const Value t220813[] = {Value(2.0)}; invoke(t220812, NM(189), SITE(139824), t220813, uint32_t(1)); }); }), TX(1), ({ const Value t220814 = Value(((r_92951 * s2_92948) + (t_92952 * c2_92947))); ({ const Value t220815[] = {Value(2.0)}; invoke(t220814, NM(189), SITE(139825), t220815, uint32_t(1)); }); })});
}
// rear 133015
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93331 = c[0]; 
(void)({ const Value t223483 = P15_93331; ({ const Value t223484[] = {({ const Value t223485[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4059, undefined, t223485, uint32_t(4)); }), TX(1477)}; invoke(t223483, NM(196), SITE(140835), t223484, uint32_t(2)); }); });
(void)({ const Value t223486 = P15_93331; ({ const Value t223487[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t223486, NM(568), SITE(140836), t223487, uint32_t(3)); }); });
(void)({ const Value t223488 = P15_93331; ({ const Value t223489[] = {({ const Value t223490[] = {G.E55r_4198}; call(G.half2_4054, undefined, t223490, uint32_t(1)); })}; invoke(t223488, NM(196), SITE(140837), t223489, uint32_t(1)); }); });
(void)({ const Value t223491 = P15_93331; ({ const Value t223492[] = {({ const Value t223493[] = {G.E55r_4198}; call(G.half2_4054, undefined, t223493, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t223491, NM(251), SITE(140838), t223492, uint32_t(4)); }); });
(void)({ const Value t223494[] = {P15_93331, get(get(P15_93331, NM(137), SITE(140839)), NM(1086), SITE(140840)), Value(function(w15788, "", 0, {P15_93331}, 2))}; call(G.dress7_4064, undefined, t223494, uint32_t(3)); });
(void)({ const Value t223495 = P15_93331; ({ const Value t223496[] = {({ const Value t223497[] = {TX(12918)}; call(G.half2_4054, undefined, t223497, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t223495, NM(196), SITE(140841), t223496, uint32_t(2)); }); });
(void)({ const Value t223498 = P15_93331; ({ const Value t223499[] = {({ const Value t223500[] = {TX(12918)}; call(G.half2_4054, undefined, t223500, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.8), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t223498, NM(251), SITE(140842), t223499, uint32_t(4)); }); });
(void)({ const Value t223501 = P15_93331; ({ const Value t223502[] = {({ const Value t223503[] = {TX(12919)}; call(G.arch2_4055, undefined, t223503, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t223501, NM(198), SITE(140843), t223502, uint32_t(4)); }); });
Value L3_93332 = ({ const Value t223504[] = {TX(12920)}; call(G.shut_4056, undefined, t223504, uint32_t(1)); });
(void)({ const Value t223505 = P15_93331; ({ const Value t223506[] = {L3_93332, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t223505, NM(121), SITE(140844), t223506, uint32_t(2)); }); });
(void)({ const Value t223507 = P15_93331; ({ const Value t223508[] = {TX(46), ({ const Value t223509[] = {TX(12921)}; call(G.shut_4056, undefined, t223509, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t223507, NM(272), SITE(140845), t223508, uint32_t(3)); }); });
(void)({ const Value t223510 = P15_93331; ({ const Value t223511[] = {TX(182), ({ const Value t223512[] = {TX(12922)}; call(G.shut_4056, undefined, t223512, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t223510, NM(272), SITE(140846), t223511, uint32_t(3)); }); });
(void)({ const Value t223513 = P15_93331; ({ const Value t223514[] = {TX(2569), ({ const Value t223515[] = {TX(12923)}; call(G.shut_4056, undefined, t223515, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t223513, NM(272), SITE(140847), t223514, uint32_t(3)); }); });
(void)({ const Value t223516 = P15_93331; ({ const Value t223517[] = {TX(1905), ({ const Value t223518[] = {TX(12924)}; call(G.shut_4056, undefined, t223518, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t223516, NM(272), SITE(140848), t223517, uint32_t(3)); }); });
(void)({ const Value t223519 = P15_93331; ({ const Value t223520[] = {TX(12925), Value(0.4), TX(1477), Value(0.7)}; invoke(t223519, NM(1847), SITE(140849), t223520, uint32_t(4)); }); });
for (Walk t223521(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t223521.next();) { Value y_93335 = t223521.now();
(void)({ const Value t223522 = P15_93331; ({ const Value t223523[] = {glue({TX(12926), y_93335, TX(12927)}), Value(0.22), TX(1477), Value(0.4)}; invoke(t223522, NM(1847), SITE(140850), t223523, uint32_t(4)); }); });
}
(void)({ const Value t223524 = P15_93331; ({ const Value t223525[] = {L3_93332, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t223524, NM(1848), SITE(140851), t223525, uint32_t(4)); }); });
(void)({ const Value t223526 = P15_93331; ({ const Value t223527[] = {({ const Value t223528[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_4059, undefined, t223528, uint32_t(5)); }), TX(1477), Value(0.9)}; invoke(t223526, NM(121), SITE(140852), t223527, uint32_t(3)); }); });
(void)({ const Value t223529 = P15_93331; ({ const Value t223530[] = {({ const Value t223531[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_4059, undefined, t223531, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t223529, NM(196), SITE(140853), t223530, uint32_t(3)); }); });
(void)({ const Value t223532 = P15_93331; ({ const Value t223533[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t223532, NM(600), SITE(140854), t223533, uint32_t(4)); }); });
(void)({ const Value t223534 = P15_93331; ({ const Value t223535[] = {({ const Value t223536[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4059, undefined, t223536, uint32_t(5)); }), TX(1477)}; invoke(t223534, NM(121), SITE(140855), t223535, uint32_t(2)); }); });
(void)({ const Value t223537 = P15_93331; ({ const Value t223538[] = {({ const Value t223539[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4059, undefined, t223539, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t223537, NM(1847), SITE(140856), t223538, uint32_t(4)); }); });
(void)({ const Value t223540[] = {P15_93331, get(get(P15_93331, NM(137), SITE(140857)), NM(1086), SITE(140858)), Value(function(w15789, "", 0, {P15_93331}, 2))}; call(G.dress7_4064, undefined, t223540, uint32_t(3)); });
(void)({ const Value t223541 = P15_93331; ({ const Value t223542[] = {({ const Value t223543[] = {TX(12928)}; call(G.arch2_4055, undefined, t223543, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.85)}; invoke(t223541, NM(198), SITE(140859), t223542, uint32_t(4)); }); });
(void)({ const Value t223544 = P15_93331; ({ const Value t223545[] = {({ const Value t223546[] = {TX(12929)}; call(G.arch2_4055, undefined, t223546, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t223544, NM(198), SITE(140860), t223545, uint32_t(4)); }); });
(void)({ const Value t223547 = P15_93331; ({ const Value t223548[] = {({ const Value t223549[] = {TX(12930)}; call(G.half2_4054, undefined, t223549, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.86), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t223547, NM(251), SITE(140861), t223548, uint32_t(4)); }); });
(void)({ const Value t223550 = P15_93331; ({ const Value t223551[] = {({ const Value t223552[] = {TX(12931)}; call(G.half2_4054, undefined, t223552, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t223550, NM(196), SITE(140862), t223551, uint32_t(3)); }); });
(void)({ const Value t223553 = P15_93331; ({ const Value t223554[] = {({ const Value t223555[] = {TX(12932)}; call(G.arch2_4055, undefined, t223555, uint32_t(1)); }), Value(0.4), TX(1409), Value(0.3)}; invoke(t223553, NM(198), SITE(140863), t223554, uint32_t(4)); }); });
(void)({ const Value t223556 = P15_93331; ({ const Value t223557[] = {({ const Value t223558[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4059, undefined, t223558, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t223556, NM(196), SITE(140864), t223557, uint32_t(2)); }); });
(void)({ const Value t223559 = P15_93331; ({ const Value t223560[] = {({ const Value t223561[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4059, undefined, t223561, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(2577), Value(0.3)})})}; invoke(t223559, NM(251), SITE(140865), t223560, uint32_t(4)); }); });
(void)({ const Value t223562 = P15_93331; ({ const Value t223563[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t223562, NM(772), SITE(140866), t223563, uint32_t(5)); }); });
(void)({ const Value t223564 = P15_93331; ({ const Value t223565[] = {({ const Value t223566[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_4059, undefined, t223566, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t223564, NM(121), SITE(140867), t223565, uint32_t(2)); }); });
(void)({ const Value t223567 = P15_93331; ({ const Value t223568[] = {({ const Value t223569[] = {TX(12933)}; call(G.run4_4057, undefined, t223569, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t223567, NM(1847), SITE(140868), t223568, uint32_t(4)); }); });
return undefined;
}
// draw 133185
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93354 = c[0]; 
(void)({ const Value t223871[] = {P15_93354, Value(3.4), Value(25.0)}; call(G.stalks_4068, undefined, t223871, uint32_t(3)); });
Value c2_93355 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t223872(listed({Value((-1.0)), Value(1.0)})); t223872.next();) { Value k_93357 = t223872.now();
{
(void)({ const Value t223873[] = {P15_93354, listed({listed({Value((num(k_93357) * 4.0)), Value(2.4)}), listed({Value((num(k_93357) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_93355}; call(G.spoke2_4066, undefined, t223873, uint32_t(5)); });
(void)({ const Value t223874 = P15_93354; ({ const Value t223875[] = {glue({TX(1694), Value((num(k_93357) * 8.0)), TX(12994), Value((num(k_93357) * 16.4)), TX(12995)}), Value(0.4), TX(1628), Value(0.25)}; invoke(t223874, NM(198), SITE(140977), t223875, uint32_t(4)); }); });
}
}
(void)({ const Value t223876[] = {P15_93354, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_93355}; call(G.spoke2_4066, undefined, t223876, uint32_t(5)); });
(void)({ const Value t223877[] = {P15_93354, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_4065, undefined, t223877, uint32_t(4)); });
Value h4_93356 = ({ const Value t223878[] = {TX(12996)}; call(G.half2_4054, undefined, t223878, uint32_t(1)); });
(void)({ const Value t223879 = P15_93354; ({ const Value t223880[] = {h4_93356, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t223879, NM(251), SITE(140978), t223880, uint32_t(4)); }); });
(void)({ const Value t223881 = P15_93354; ({ const Value t223882[] = {h4_93356, Value(0.45), TX(1477), Value(0.8)}; invoke(t223881, NM(198), SITE(140979), t223882, uint32_t(4)); }); });
(void)({ const Value t223883 = P15_93354; ({ const Value t223884[] = {({ const Value t223885[] = {TX(12997)}; call(G.half2_4054, undefined, t223885, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.5)}; invoke(t223883, NM(198), SITE(140980), t223884, uint32_t(4)); }); });
return undefined;
}
// rear 133562
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93440 = c[0]; 
(void)({ const Value t224617 = P15_93440; ({ const Value t224618[] = {({ const Value t224619[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_4059, undefined, t224619, uint32_t(4)); }), TX(1477)}; invoke(t224617, NM(196), SITE(141220), t224618, uint32_t(2)); }); });
(void)({ const Value t224620 = P15_93440; ({ const Value t224621[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t224620, NM(568), SITE(141221), t224621, uint32_t(3)); }); });
(void)({ const Value t224622[] = {P15_93440, ({ const Value t224623[] = {G.E52r_4208}; call(G.half2_4054, undefined, t224623, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_4061, undefined, t224622, uint32_t(6)); });
Value V4_93441 = ({ const Value t224624[] = {TX(13127)}; call(G.half2_4054, undefined, t224624, uint32_t(1)); });
(void)({ const Value t224625 = P15_93440; ({ const Value t224626[] = {V4_93441, TX(1477)}; invoke(t224625, NM(196), SITE(141222), t224626, uint32_t(2)); }); });
(void)({ const Value t224627 = P15_93440; ({ const Value t224628[] = {({ const Value t224629[] = {TX(13128)}; call(G.half2_4054, undefined, t224629, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t224627, NM(251), SITE(141223), t224628, uint32_t(4)); }); });
(void)({ const Value t224630 = P15_93440; ({ const Value t224631[] = {({ const Value t224632[] = {TX(13129)}; call(G.half2_4054, undefined, t224632, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224630, NM(196), SITE(141224), t224631, uint32_t(2)); }); });
for (Walk t224633(listed({Value(92.8), Value(93.8)})); t224633.next();) { Value y_93446 = t224633.now();
(void)({ const Value t224634 = P15_93440; ({ const Value t224635[] = {glue({TX(13130), y_93446, TX(13131)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t224634, NM(198), SITE(141225), t224635, uint32_t(4)); }); });
}
(void)({ const Value t224636 = P15_93440; ({ const Value t224637[] = {({ const Value t224638[] = {TX(13132)}; call(G.shut_4056, undefined, t224638, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t224636, NM(1848), SITE(141226), t224637, uint32_t(4)); }); });
(void)({ const Value t224639 = P15_93440; ({ const Value t224640[] = {({ const Value t224641[] = {TX(13133)}; call(G.run4_4057, undefined, t224641, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t224639, NM(1847), SITE(141227), t224640, uint32_t(4)); }); });
(void)({ const Value t224642 = P15_93440; ({ const Value t224643[] = {({ const Value t224644[] = {TX(13134)}; call(G.half2_4054, undefined, t224644, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1409), Value(0.45)}), listed({Value(0.45), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t224642, NM(251), SITE(141228), t224643, uint32_t(4)); }); });
for (Walk t224645(listed({Value(1.0)})); t224645.next();) { Value k_93447 = t224645.now();
{
Value d_93448 = ({ const Value t224646[] = {TX(13135)}; call(G.shut_4056, undefined, t224646, uint32_t(1)); });
(void)({ const Value t224647 = P15_93440; ({ const Value t224648[] = {d_93448}; invoke(t224647, NM(121), SITE(141229), t224648, uint32_t(1)); }); });
(void)({ const Value t224649 = P15_93440; ({ const Value t224650[] = {d_93448, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t224649, NM(1848), SITE(141230), t224650, uint32_t(4)); }); });
(void)({ const Value t224651 = P15_93440; ({ const Value t224652[] = {d_93448, Value(0.35), TX(2550), Value(0.6)}; invoke(t224651, NM(1847), SITE(141231), t224652, uint32_t(4)); }); });
(void)({ k_93447; undefined; });
}
}
(void)({ const Value t224653 = P15_93440; ({ const Value t224654[] = {({ const Value t224655[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_4059, undefined, t224655, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t224653, NM(196), SITE(141232), t224654, uint32_t(2)); }); });
for (Walk t224656(listed({Value(88.0), Value(89.4), Value(90.8)})); t224656.next();) { Value y_93449 = t224656.now();
(void)({ const Value t224657 = P15_93440; ({ const Value t224658[] = {glue({TX(13136), y_93449, TX(13137)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t224657, NM(198), SITE(141233), t224658, uint32_t(4)); }); });
}
Value K_93442 = ({ const Value t224659[] = {TX(13138)}; call(G.shut_4056, undefined, t224659, uint32_t(1)); });
(void)({ const Value t224660 = P15_93440; ({ const Value t224661[] = {K_93442, TX(1477)}; invoke(t224660, NM(121), SITE(141234), t224661, uint32_t(2)); }); });
{ double i_93450 = 1.0;
for (; (i_93450 < 6.0); (i_93450 = (i_93450 + 1.0))) {
(void)({ const Value t224663 = P15_93440; ({ const Value t224664[] = {glue({TX(1694), Value(((85.0 - (i_93450 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_93450 * 1.5))), TX(2547), Value((60.0 - (i_93450 * 0.5))), TX(1), Value((85.6 + (i_93450 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t224663, NM(1847), SITE(141235), t224664, uint32_t(4)); }); });
} }
(void)({ const Value t224665 = P15_93440; ({ const Value t224666[] = {K_93442, Value(0.4), TX(2550), Value(0.6)}; invoke(t224665, NM(1847), SITE(141236), t224666, uint32_t(4)); }); });
(void)({ const Value t224667 = P15_93440; ({ const Value t224668[] = {({ const Value t224669[] = {TX(13139)}; call(G.shut_4056, undefined, t224669, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t224667, NM(1848), SITE(141237), t224668, uint32_t(4)); }); });
(void)({ const Value t224670 = P15_93440; ({ const Value t224671[] = {({ const Value t224672[] = {TX(13140)}; call(G.half2_4054, undefined, t224672, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t224670, NM(198), SITE(141238), t224671, uint32_t(4)); }); });
Value A3_93443 = ({ const Value t224673[] = {TX(13141)}; call(G.shut_4056, undefined, t224673, uint32_t(1)); });
(void)({ const Value t224674 = P15_93440; ({ const Value t224675[] = {A3_93443, TX(1477)}; invoke(t224674, NM(121), SITE(141239), t224675, uint32_t(2)); }); });
Value B13_93444 = ({ const Value t224676[] = {TX(13142)}; call(G.shut_4056, undefined, t224676, uint32_t(1)); });
(void)({ const Value t224677 = P15_93440; ({ const Value t224678[] = {B13_93444, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t224677, NM(121), SITE(141240), t224678, uint32_t(2)); }); });
(void)({ const Value t224679 = P15_93440; ({ const Value t224680[] = {B13_93444, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t224679, NM(1848), SITE(141241), t224680, uint32_t(4)); }); });
{ double y_93451 = 56.0;
for (; (y_93451 < 77.0); (void)(y_93451 = (y_93451 + 1.4))) {
(void)({ const Value t224682 = P15_93440; ({ const Value t224683[] = {glue({TX(13143), Value(y_93451), TX(9354), Value(((y_93451 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1477), Value(0.3)}; invoke(t224682, NM(1847), SITE(141242), t224683, uint32_t(4)); }); });
} }
(void)({ const Value t224684 = P15_93440; ({ const Value t224685[] = {TX(1905), ({ const Value t224686[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_4059, undefined, t224686, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t224684, NM(272), SITE(141243), t224685, uint32_t(3)); }); });
(void)({ const Value t224687 = P15_93440; ({ const Value t224688[] = {TX(46), ({ const Value t224689[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_4059, undefined, t224689, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t224687, NM(272), SITE(141244), t224688, uint32_t(3)); }); });
(void)({ const Value t224690 = P15_93440; ({ const Value t224691[] = {TX(2569), ({ const Value t224692[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_4059, undefined, t224692, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t224690, NM(272), SITE(141245), t224691, uint32_t(3)); }); });
(void)({ const Value t224693 = P15_93440; ({ const Value t224694[] = {({ const Value t224695[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_4059, undefined, t224695, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t224693, NM(121), SITE(141246), t224694, uint32_t(2)); }); });
(void)({ const Value t224696 = P15_93440; ({ const Value t224697[] = {({ const Value t224698[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_4059, undefined, t224698, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t224696, NM(121), SITE(141247), t224697, uint32_t(2)); }); });
for (Walk t224699(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t224699.next();) { const Value t224700 = listOf(t224699.now()); Value x_93452 = element(t224700, 0.0); Value w_93453 = element(t224700, 1.0);
{
(void)({ const Value t224701 = P15_93440; ({ const Value t224702[] = {({ const Value t224703[] = {x_93452, Value(62.2), w_93453, Value(8.8), Value(0.5)}; call(G.box6_4059, undefined, t224703, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t224701, NM(1847), SITE(141248), t224702, uint32_t(4)); }); });
(void)({ const Value t224704 = P15_93440; ({ const Value t224705[] = {({ const Value t224706[] = {x_93452, Value(62.2), w_93453, Value(8.8), Value(0.5)}; call(G.box6_4059, undefined, t224706, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.7), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t224704, NM(1848), SITE(141249), t224705, uint32_t(4)); }); });
{ double q2_93454 = 1.0;
for (; (q2_93454 < 5.0); (q2_93454 = (q2_93454 + 1.0))) {
(void)({ const Value t224708 = P15_93440; ({ const Value t224709[] = {glue({TX(1694), add(x_93452, Value(((q2_93454 * num(w_93453)) / 5.0))), TX(13144)}), Value(0.2), TX(1477), Value(0.3)}; invoke(t224708, NM(1847), SITE(141250), t224709, uint32_t(4)); }); });
} }
}
}
Value C6_93445 = ({ const Value t224710[] = {TX(13145)}; call(G.half2_4054, undefined, t224710, uint32_t(1)); });
(void)({ const Value t224711 = P15_93440; ({ const Value t224712[] = {C6_93445, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1470), Value(0.16)}), listed({Value(0.7), TX(1409), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t224711, NM(251), SITE(141251), t224712, uint32_t(4)); }); });
(void)({ const Value t224713 = P15_93440; ({ const Value t224714[] = {C6_93445, Value(0.45), TX(2550), Value(0.7)}; invoke(t224713, NM(198), SITE(141252), t224714, uint32_t(4)); }); });
(void)({ const Value t224715 = P15_93440; ({ const Value t224716[] = {({ const Value t224717[] = {TX(13146)}; call(G.shut_4056, undefined, t224717, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1816), Value(0.65)}), listed({Value(0.6), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t224715, NM(1848), SITE(141253), t224716, uint32_t(4)); }); });
(void)({ const Value t224718 = P15_93440; ({ const Value t224719[] = {({ const Value t224720[] = {TX(13147)}; call(G.shut_4056, undefined, t224720, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t224718, NM(1848), SITE(141254), t224719, uint32_t(4)); }); });
(void)({ const Value t224721 = P15_93440; ({ const Value t224722[] = {({ const Value t224723[] = {TX(13148)}; call(G.run4_4057, undefined, t224723, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.55)}; invoke(t224721, NM(1847), SITE(141255), t224722, uint32_t(4)); }); });
(void)({ const Value t224724 = P15_93440; ({ const Value t224725[] = {({ const Value t224726[] = {TX(13149)}; call(G.half2_4054, undefined, t224726, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224724, NM(196), SITE(141256), t224725, uint32_t(2)); }); });
(void)({ const Value t224727 = P15_93440; ({ const Value t224728[] = {({ const Value t224729[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_4059, undefined, t224729, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t224727, NM(196), SITE(141257), t224728, uint32_t(2)); }); });
{ double x_93455 = (-18.0);
for (; (x_93455 < 19.0); (void)(x_93455 = (x_93455 + 2.0))) {
(void)({ const Value t224731 = P15_93440; ({ const Value t224732[] = {glue({TX(1694), Value(x_93455), TX(13150)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t224731, NM(198), SITE(141258), t224732, uint32_t(4)); }); });
} }
(void)({ const Value t224733 = P15_93440; ({ const Value t224734[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t224733, NM(600), SITE(141259), t224734, uint32_t(4)); }); });
(void)({ const Value t224735 = P15_93440; ({ const Value t224736[] = {({ const Value t224737[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4059, undefined, t224737, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t224735, NM(196), SITE(141260), t224736, uint32_t(2)); }); });
(void)({ const Value t224738 = P15_93440; ({ const Value t224739[] = {({ const Value t224740[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4059, undefined, t224740, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t224738, NM(198), SITE(141261), t224739, uint32_t(4)); }); });
(void)({ const Value t224741 = P15_93440; ({ const Value t224742[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t224741, NM(772), SITE(141262), t224742, uint32_t(3)); }); });
(void)({ const Value t224743 = P15_93440; ({ const Value t224744[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t224743, NM(772), SITE(141263), t224744, uint32_t(3)); }); });
return undefined;
}
// front 133620
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93456 = c[0]; 
(void)({ const Value t224745 = P15_93456; ({ const Value t224746[] = {({ const Value t224747[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_4059, undefined, t224747, uint32_t(4)); }), TX(1477)}; invoke(t224745, NM(196), SITE(141264), t224746, uint32_t(2)); }); });
(void)({ const Value t224748 = P15_93456; ({ const Value t224749[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t224748, NM(568), SITE(141265), t224749, uint32_t(3)); }); });
(void)({ const Value t224750[] = {P15_93456, ({ const Value t224751[] = {G.E52f_4209}; call(G.half2_4054, undefined, t224751, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_4061, undefined, t224750, uint32_t(6)); });
(void)({ const Value t224752[] = {P15_93456, ({ const Value t224753[] = {TX(13151)}; call(G.half2_4054, undefined, t224753, uint32_t(1)); }), ({ const Value t224754[] = {TX(13152)}; call(G.half2_4054, undefined, t224754, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_4063, undefined, t224752, uint32_t(5)); });
for (Walk t224755(listed({Value(33.0), Value((-33.0))})); t224755.next();) { Value x_93462 = t224755.now();
(void)({ const Value t224756 = P15_93456; ({ const Value t224757[] = {({ const Value t224758[] = {glue({Value((num(x_93462) - 10.0)), TX(13153), Value((num(x_93462) - 9.0)), TX(11995), Value((num(x_93462) - 5.0)), TX(13154), add(x_93462, Value(5.0)), TX(13154), add(x_93462, Value(9.0)), TX(11995), add(x_93462, Value(10.0)), TX(13155)})}; call(G.shut_4056, undefined, t224758, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t224756, NM(196), SITE(141266), t224757, uint32_t(3)); }); });
}
(void)({ const Value t224759 = P15_93456; ({ const Value t224760[] = {({ const Value t224761[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_4059, undefined, t224761, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t224759, NM(196), SITE(141267), t224760, uint32_t(3)); }); });
(void)({ const Value t224762 = P15_93456; ({ const Value t224763[] = {({ const Value t224764[] = {TX(13156)}; call(G.run4_4057, undefined, t224764, uint32_t(1)); }), Value(1.3), TX(1477), Value(0.95)}; invoke(t224762, NM(198), SITE(141268), t224763, uint32_t(4)); }); });
(void)({ const Value t224765 = P15_93456; ({ const Value t224766[] = {({ const Value t224767[] = {TX(13157)}; call(G.run4_4057, undefined, t224767, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.95)}; invoke(t224765, NM(198), SITE(141269), t224766, uint32_t(4)); }); });
(void)({ const Value t224768 = P15_93456; ({ const Value t224769[] = {({ const Value t224770[] = {TX(13158)}; call(G.half2_4054, undefined, t224770, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.5), TX(1409), Value(0.26)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t224768, NM(251), SITE(141270), t224769, uint32_t(4)); }); });
(void)({ const Value t224771 = P15_93456; ({ const Value t224772[] = {({ const Value t224773[] = {TX(13159)}; call(G.half2_4054, undefined, t224773, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t224771, NM(251), SITE(141271), t224772, uint32_t(4)); }); });
(void)({ const Value t224774 = P15_93456; ({ const Value t224775[] = {({ const Value t224776[] = {TX(13160)}; call(G.run4_4057, undefined, t224776, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t224774, NM(1847), SITE(141272), t224775, uint32_t(4)); }); });
(void)({ const Value t224777 = P15_93456; ({ const Value t224778[] = {({ const Value t224779[] = {TX(13161)}; call(G.shut_4056, undefined, t224779, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t224777, NM(1848), SITE(141273), t224778, uint32_t(4)); }); });
(void)({ const Value t224780 = P15_93456; ({ const Value t224781[] = {({ const Value t224782[] = {TX(13162)}; call(G.run4_4057, undefined, t224782, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t224780, NM(1847), SITE(141274), t224781, uint32_t(4)); }); });
(void)({ const Value t224783 = P15_93456; ({ const Value t224784[] = {({ const Value t224785[] = {TX(13163)}; call(G.run4_4057, undefined, t224785, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t224783, NM(198), SITE(141275), t224784, uint32_t(4)); }); });
Value D10_93457 = ({ const Value t224786[] = {TX(13164)}; call(G.shut_4056, undefined, t224786, uint32_t(1)); });
if (truthy(({ const Value t224787[] = {P15_93456}; call(G.LIT4_4069, undefined, t224787, uint32_t(1)); }))) {
{
(void)({ const Value t224788 = P15_93456; ({ const Value t224789[] = {D10_93457, TX(1477)}; invoke(t224788, NM(121), SITE(141276), t224789, uint32_t(2)); }); });
(void)({ const Value t224790 = P15_93456; ({ const Value t224791[] = {({ const Value t224792[] = {TX(13165)}; call(G.shut_4056, undefined, t224792, uint32_t(1)); })}; invoke(t224790, NM(121), SITE(141277), t224791, uint32_t(1)); }); });
(void)({ const Value t224793 = P15_93456; ({ const Value t224794[] = {({ const Value t224795[] = {TX(13165)}; call(G.shut_4056, undefined, t224795, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t224793, NM(1847), SITE(141278), t224794, uint32_t(4)); }); });
(void)({ const Value t224796 = P15_93456; ({ const Value t224797[] = {({ const Value t224798[] = {TX(13166)}; call(G.shut_4056, undefined, t224798, uint32_t(1)); }), TX(1477)}; invoke(t224796, NM(121), SITE(141279), t224797, uint32_t(2)); }); });
for (Walk t224799(listed({Value(56.6), Value(72.0)})); t224799.next();) { Value x_93463 = t224799.now();
{
(void)({ const Value t224800 = P15_93456; ({ const Value t224801[] = {({ const Value t224802[] = {x_93463, Value(73.2), Value(5.0)}; call(G.ov2_4058, undefined, t224802, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t224800, NM(121), SITE(141280), t224801, uint32_t(2)); }); });
(void)({ const Value t224803 = P15_93456; ({ const Value t224804[] = {TX(202), ({ const Value t224805[] = {x_93463, Value(73.2), Value(4.3)}; call(G.ov2_4058, undefined, t224805, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t224803, NM(272), SITE(141281), t224804, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t224806 = P15_93456; ({ const Value t224807[] = {D10_93457, Value(0.45), TX(2550), Value(0.85)}; invoke(t224806, NM(1847), SITE(141282), t224807, uint32_t(4)); }); });
(void)({ const Value t224808 = P15_93456; ({ const Value t224809[] = {D10_93457, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t224808, NM(1848), SITE(141283), t224809, uint32_t(4)); }); });
}
}
Value L3_93458 = ({ const Value t224810[] = {TX(13167)}; call(G.shut_4056, undefined, t224810, uint32_t(1)); });
(void)({ const Value t224811 = P15_93456; ({ const Value t224812[] = {L3_93458, TX(1477)}; invoke(t224811, NM(121), SITE(141284), t224812, uint32_t(2)); }); });
Value G17_93459 = ({ const Value t224813[] = {TX(13168)}; call(G.shut_4056, undefined, t224813, uint32_t(1)); });
(void)({ const Value t224814 = P15_93456; ({ const Value t224815[] = {G17_93459, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t224814, NM(121), SITE(141285), t224815, uint32_t(2)); }); });
(void)({ const Value t224816 = P15_93456; ({ const Value t224817[] = {TX(8928), ({ const Value t224818[] = {TX(13169)}; call(G.shut_4056, undefined, t224818, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t224816, NM(272), SITE(141286), t224817, uint32_t(3)); }); });
(void)({ const Value t224819 = P15_93456; ({ const Value t224820[] = {TX(1905), ({ const Value t224821[] = {TX(13170)}; call(G.shut_4056, undefined, t224821, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t224819, NM(272), SITE(141287), t224820, uint32_t(3)); }); });
{ double x_93464 = 53.0;
for (; (x_93464 < 80.0); (void)(x_93464 = (x_93464 + 2.2))) {
(void)({ const Value t224823 = P15_93456; ({ const Value t224824[] = {glue({TX(1694), Value(x_93464), TX(13171)}), Value(0.22), TX(1477), Value(0.25)}; invoke(t224823, NM(1847), SITE(141288), t224824, uint32_t(4)); }); });
} }
(void)({ const Value t224825 = P15_93456; ({ const Value t224826[] = {G17_93459, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t224825, NM(1848), SITE(141289), t224826, uint32_t(4)); }); });
Value N8_93460 = ({ const Value t224827[] = {TX(13172)}; call(G.half2_4054, undefined, t224827, uint32_t(1)); });
(void)({ const Value t224828 = P15_93456; ({ const Value t224829[] = {N8_93460, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.45), TX(1409), Value(0.0)}), listed({Value(0.85), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t224828, NM(251), SITE(141290), t224829, uint32_t(4)); }); });
(void)({ const Value t224830 = P15_93456; ({ const Value t224831[] = {({ const Value t224832[] = {TX(13173)}; call(G.half2_4054, undefined, t224832, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t224830, NM(198), SITE(141291), t224831, uint32_t(4)); }); });
(void)({ const Value t224833 = P15_93456; ({ const Value t224834[] = {({ const Value t224835[] = {TX(13174)}; call(G.half2_4054, undefined, t224835, uint32_t(1)); }), TX(1816)}; invoke(t224833, NM(196), SITE(141292), t224834, uint32_t(2)); }); });
(void)({ const Value t224836 = P15_93456; ({ const Value t224837[] = {({ const Value t224838[] = {TX(13174)}; call(G.half2_4054, undefined, t224838, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t224836, NM(251), SITE(141293), t224837, uint32_t(4)); }); });
(void)({ const Value t224839 = P15_93456; ({ const Value t224840[] = {({ const Value t224841[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4059, undefined, t224841, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224839, NM(121), SITE(141294), t224840, uint32_t(2)); }); });
{ double x_93465 = 7.0;
for (; (x_93465 < 31.0); (void)(x_93465 = (x_93465 + 2.0))) {
(void)({ const Value t224843 = P15_93456; ({ const Value t224844[] = {glue({TX(1694), Value(x_93465), TX(13175)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t224843, NM(1847), SITE(141295), t224844, uint32_t(4)); }); });
} }
(void)({ const Value t224845 = P15_93456; ({ const Value t224846[] = {({ const Value t224847[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4059, undefined, t224847, uint32_t(5)); }), Value(0.5), TX(1499), Value(0.7)}; invoke(t224845, NM(1847), SITE(141296), t224846, uint32_t(4)); }); });
(void)({ const Value t224848 = P15_93456; ({ const Value t224849[] = {({ const Value t224850[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_4059, undefined, t224850, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t224848, NM(121), SITE(141297), t224849, uint32_t(2)); }); });
(void)({ const Value t224851 = P15_93456; ({ const Value t224852[] = {TX(1645), ({ const Value t224853[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_4059, undefined, t224853, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t224851, NM(272), SITE(141298), t224852, uint32_t(3)); }); });
Value lip_93461 = ({ const Value t224854[] = {TX(13176)}; call(G.half2_4054, undefined, t224854, uint32_t(1)); });
(void)({ const Value t224855 = P15_93456; ({ const Value t224856[] = {lip_93461}; invoke(t224855, NM(196), SITE(141299), t224856, uint32_t(1)); }); });
(void)({ const Value t224857 = P15_93456; ({ const Value t224858[] = {lip_93461, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t224857, NM(251), SITE(141300), t224858, uint32_t(4)); }); });
(void)({ const Value t224859 = P15_93456; ({ const Value t224860[] = {({ const Value t224861[] = {TX(13177)}; call(G.half2_4054, undefined, t224861, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t224859, NM(198), SITE(141301), t224860, uint32_t(4)); }); });
(void)({ const Value t224862 = P15_93456; ({ const Value t224863[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t224862, NM(600), SITE(141302), t224863, uint32_t(4)); }); });
(void)({ const Value t224864 = P15_93456; ({ const Value t224865[] = {({ const Value t224866[] = {TX(13178)}; call(G.shut_4056, undefined, t224866, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t224864, NM(1848), SITE(141303), t224865, uint32_t(4)); }); });
(void)({ const Value t224867 = P15_93456; ({ const Value t224868[] = {({ const Value t224869[] = {TX(13179)}; call(G.run4_4057, undefined, t224869, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.5)}; invoke(t224867, NM(1847), SITE(141304), t224868, uint32_t(4)); }); });
return undefined;
}
// draw 135071
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94114 = c[0]; Value L3_94115 = c[1]; Value X_94116 = c[2]; 
const Value t227417 = listOf(({ const Value t227416[] = {P15_94114, L3_94115, X_94116, made(SHAPE(2148), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_4240, undefined, t227416, uint32_t(4)); })); Value x_94117 = element(t227417, 0.0); Value y_94118 = element(t227417, 1.0);
(void)({ const Value t227418[] = {P15_94114, Value((num(x_94117) * 0.52)), Value(6.0), Value(13.0), Value((num(x_94117) * 0.26)), Value(3.0)}; call(G.slits_4233, undefined, t227418, uint32_t(6)); });
(void)({ y_94118; undefined; });
return undefined;
}
// function 135617
Value w16010(const Call& c) { (void)c;     Value o_94455 = c[0]; 
return made(SHAPE(2171), {get(get(o_94455, NM(135), SITE(142532)), NM(77), SITE(142533)), get(o_94455, NM(236), SITE(142534))});
}
// function 138057
Value w16223(const Call& c) { (void)c;   const double X_95696 = num(c.fn->held_()[0]);  Value i_95697 = c[0]; 
return Value(((X_95696 > (num(get(i_95697, NM(77), SITE(145292))) - 4.0)) && less(Value(X_95696), add(get(i_95697, NM(75), SITE(145293)), Value(4.0)), 0)));
}
// after 138428
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     Value L3_95778 = c[0]; 
Value T5_95779 = get(L3_95778, NM(1344), SITE(145367));
{ double i_95780 = 0.0;
for (; ({ double t231346 = i_95780; less(Value(t231346), lengthOf(T5_95779, SITE(145368)), 0); }); (void)(i_95780 = (i_95780 + 4.0))) {
{
(void)({ double t231348 = i_95780; ({ const Value t231347 = element(G.DARK12_4405, 0.0); put(T5_95779, Value(t231348), t231347); t231347; }); });
(void)({ double t231350 = (i_95780 + 1.0); ({ const Value t231349 = element(G.DARK12_4405, 1.0); put(T5_95779, Value(t231350), t231349); t231349; }); });
(void)({ double t231352 = (i_95780 + 2.0); ({ const Value t231351 = element(G.DARK12_4405, 2.0); put(T5_95779, Value(t231352), t231351); t231351; }); });
}
} }
(void)({ const Value t231353 = G.FAR12_4406; set(L3_95778, NM(289), t231353, SITE(145369)); t231353; });
(void)({ const Value t231354 = G.DARK12_4405; set(L3_95778, NM(13), t231354, SITE(145370)); t231354; });
(void)({ const Value t231355 = G.DARK12_4405; set(L3_95778, NM(499), t231355, SITE(145371)); t231355; });
(void)({ const Value t231356 = G.FAR12_4406; set(L3_95778, NM(329), t231356, SITE(145372)); t231356; });
(void)({ const Value t231357 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_95778, NM(78), t231357, SITE(145373)); t231357; });
(void)({ const Value t231358 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_95778, NM(48), t231358, SITE(145374)); t231358; });
(void)({ const Value t231359 = G.FAR12_4406; set(L3_95778, NM(352), t231359, SITE(145375)); t231359; });
(void)({ const Value t231360 = Value(function(w16235, "", 0, {}, 2)); set(L3_95778, NM(363), t231360, SITE(145376)); t231360; });
(void)({ const Value t231361 = Value(function(w16236, "", 0, {}, 2)); set(L3_95778, NM(1348), t231361, SITE(145377)); t231361; });
(void)({ const Value t231362 = Value(function(w16237, "", 0, {}, 2)); set(L3_95778, NM(336), t231362, SITE(145378)); t231362; });
(void)({ const Value t231363 = Value(function(w16238, "", 0, {}, 2)); set(L3_95778, NM(201), t231363, SITE(145379)); t231363; });
(void)({ const Value t231364 = Value(function(w16239, "", 1, {}, 2)); set(L3_95778, NM(282), t231364, SITE(145380)); t231364; });
(void)({ const Value t231365 = Value(function(w16240, "", 1, {}, 2)); set(L3_95778, NM(219), t231365, SITE(145381)); t231365; });
(void)({ const Value t231366 = Value(function(w16241, "", 1, {}, 2)); set(L3_95778, NM(330), t231366, SITE(145382)); t231366; });
(void)({ const Value t231367 = get(L3_95778, NM(282), SITE(145383)); set(L3_95778, NM(394), t231367, SITE(145384)); t231367; });
(void)({ const double t231368 = 0.3; set(L3_95778, NM(278), Value(t231368), SITE(145385)); t231368; });
(void)({ const double t231369 = 0.7; set(L3_95778, NM(341), Value(t231369), SITE(145386)); t231369; });
(void)({ const double t231370 = 0.62; set(L3_95778, NM(218), Value(t231370), SITE(145387)); t231370; });
(void)({ const double t231371 = (-4.0); set(L3_95778, NM(367), Value(t231371), SITE(145388)); t231371; });
(void)({ const double t231372 = (-4.0); set(L3_95778, NM(339), Value(t231372), SITE(145389)); t231372; });
(void)({ const double t231386 = ({ const double t231385 = ({ const double t231384 = ({ const double t231383 = ({ const double t231382 = ({ const double t231381 = ({ const double t231380 = ({ const double t231379 = ({ const double t231378 = ({ const double t231377 = ({ const double t231376 = ({ const double t231375 = ({ const double t231374 = ({ const double t231373 = 0.0; set(L3_95778, NM(258), Value(t231373), SITE(145390)); t231373; }); set(L3_95778, NM(1342), Value(t231374), SITE(145391)); t231374; }); set(L3_95778, NM(1350), Value(t231375), SITE(145392)); t231375; }); set(L3_95778, NM(645), Value(t231376), SITE(145393)); t231376; }); set(L3_95778, NM(318), Value(t231377), SITE(145394)); t231377; }); set(L3_95778, NM(444), Value(t231378), SITE(145395)); t231378; }); set(L3_95778, NM(1175), Value(t231379), SITE(145396)); t231379; }); set(L3_95778, NM(221), Value(t231380), SITE(145397)); t231380; }); set(L3_95778, NM(1341), Value(t231381), SITE(145398)); t231381; }); set(L3_95778, NM(340), Value(t231382), SITE(145399)); t231382; }); set(L3_95778, NM(649), Value(t231383), SITE(145400)); t231383; }); set(L3_95778, NM(1349), Value(t231384), SITE(145401)); t231384; }); set(L3_95778, NM(297), Value(t231385), SITE(145402)); t231385; }); set(L3_95778, NM(277), Value(t231386), SITE(145403)); t231386; });
(void)({ const Value t231387 = listed({Value(0.0), Value(0.0)}); set(L3_95778, NM(1232), t231387, SITE(145404)); t231387; });
(void)({ const Value t231388 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_95778, NM(246), t231388, SITE(145405)); t231388; });
(void)({ const double t231389 = 0.55; set(L3_95778, NM(262), Value(t231389), SITE(145406)); t231389; });
(void)({ const Value t231390 = made(SHAPE(367), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_95778, NM(1065), t231390, SITE(145407)); t231390; });
(void)({ G.mixc2_1814; undefined; });
return undefined;
}
// function 138535
Value w16260(const Call& c) { (void)c;   const Value z_95828 = c.fn->held_()[0]; const Value m3_95829 = c.fn->held_()[1]; const Value L3_95824 = c.fn->held_()[2]; const double k__95825 = num(c.fn->held_()[3]); const Value S37_95826 = c.fn->held_()[4];  Value e_95835 = c[0]; Value i_95836 = c[1]; 
Value q2_95837 = f16258(e_95835, L3_95824, k__95825, S37_95826);
{ double k_95838 = 0.0;
for (; (k_95838 < 3.0); (k_95838 = (k_95838 + 1.0))) {
(void)({ double t231533 = ({ double t231531 = (num(i_95836) * 4.0); (t231531 + k_95838); }); ({ const double t231532 = (({ Value t231530 = element(q2_95837, k_95838); (num(t231530) - num(element(z_95828, k_95838))); }) / 255.0); put(m3_95829, Value(t231533), Value(t231532)); t231532; }); });
} }
return undefined;
}
// function 139471
Value w16353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t233304 = listOf(c[0]); Value u_96420 = element(t233304, 0.0); Value v_96421 = element(t233304, 1.0); Value c2_96422 = element(t233304, 2.0); 
return listed({Value((num(u_96420) * num(get(self, NM(77), SITE(147095))))), v_96421, c2_96422});
}
// function 139546
Value w16374(const Call& c) { (void)c;   const Value w_96510 = c.fn->held_()[0];  const Value t233468 = listOf(c[0]); Value u_96517 = element(t233468, 0.0); Value v_96518 = element(t233468, 1.0); Value c2_96519 = element(t233468, 2.0); 
return listed({add(u_96517, Value((num(w_96510) * 0.85))), Value((num(v_96518) - 0.3)), c2_96519});
}
// door 140394
Value w16439(const Call& c) { (void)c;     Value D10_96773 = c[0]; 
(void)({ const Value t234616 = D10_96773; ({ const Value t234617[] = {({ const Value t234618 = D10_96773; ({ const Value t234619[] = {Value(0.0), Value(60.0)}; invoke(t234618, NM(1196), SITE(147759), t234619, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.82)}), listed({Value(0.6), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t234616, NM(251), SITE(147760), t234617, uint32_t(2)); }); });
Value I2_96774 = TX(13708);
(void)({ const Value t234620 = D10_96773; ({ const Value t234621[] = {I2_96774, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t234620, NM(196), SITE(147761), t234621, uint32_t(2)); }); });
(void)({ const Value t234622 = D10_96773; ({ const Value t234623[] = {I2_96774, listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t234622, NM(251), SITE(147762), t234623, uint32_t(2)); }); });
(void)({ const Value t234624 = D10_96773; ({ const Value t234625[] = {I2_96774, Value(0.5), TX(1477), Value(0.8)}; invoke(t234624, NM(47), SITE(147763), t234625, uint32_t(4)); }); });
for (Walk t234626(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t234626.next();) { const Value t234627 = listOf(t234626.now()); Value b_96775 = element(t234627, 0.0); Value h4_96776 = element(t234627, 1.0);
(void)({ const Value t234628 = D10_96773; ({ const Value t234629[] = {({ const Value t234630 = D10_96773; ({ const Value t234631[] = {b_96775, h4_96776, Value(0.6)}; invoke(t234630, NM(15), SITE(147764), t234631, uint32_t(3)); }); }), TX(2594)}; invoke(t234628, NM(196), SITE(147765), t234629, uint32_t(2)); }); });
}
(void)({ const Value t234632 = D10_96773; ({ const Value t234633[] = {TX(13709), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t234632, NM(198), SITE(147766), t234633, uint32_t(5)); }); });
(void)({ const Value t234634 = D10_96773; ({ const Value t234635[] = {({ const Value t234636 = D10_96773; ({ const Value t234637[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t234636, NM(107), SITE(147767), t234637, uint32_t(5)); }); }), TX(1477)}; invoke(t234634, NM(196), SITE(147768), t234635, uint32_t(2)); }); });
(void)({ const Value t234638 = D10_96773; ({ const Value t234639[] = {TX(13710), Value(0.9), TX(2594), Value(1.0), Value(2.0)}; invoke(t234638, NM(198), SITE(147769), t234639, uint32_t(5)); }); });
return undefined;
}
// constructor 141199
Value w16490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t235571[] = {call(G.sheet6_4451, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t235571, uint32_t(1), fresh); });
(void)({ Value t235573 = get(self, NM(77), SITE(148228)); ({ const Value t235572 = Value(function(w16491, "", 0, {}, 2)); set(t235573, NM(2510), t235572, SITE(148229)); t235572; }); });
return self;
}
// state 141230
Value w16499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 142132
Value w16572(const Call& c) { (void)c;     Value p_97360 = c[0]; 
return ({ const Value t236539 = ({ const Value t236537 = p_97360; ({ const Value t236538[] = {TX(1)}; invoke(t236537, NM(20), SITE(149148), t236538, uint32_t(1)); }); }); ({ const Value t236540[] = {Value(function(w16573, "", 1, {}, 2))}; invoke(t236539, NM(16), SITE(149149), t236540, uint32_t(1)); }); });
}
// event 143062
Value w16652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97611 = c[0]; Value t237235 = c[1]; if (t237235.undef()) t237235 = Value(0.0); Value a2_97612 = t237235; Value t237236 = c[2]; if (t237236.undef()) t237236 = Value(0.0); Value b_97613 = t237236; 
if ((!truthy(get(self, NM(438), SITE(149595))) || !truthy(get(self, NM(3211), SITE(149596))))) {
return undefined;
}
Value g_97614 = get(self, NM(3211), SITE(149597)); Value x_97615 = get(self, NM(237), SITE(149598)); Value v_97616 = get(self, NM(182), SITE(149599)); Value t_97617 = get(self, NM(966), SITE(149600)); Value e0_97618 = get(get(self, NM(154), SITE(149601)), NM(1972), SITE(149602));
if (equal(e_97611, Value(15.0))) {
(void)({ const Value t237237 = self; ({ const Value t237238[] = {a2_97612}; invoke(t237237, NM(883), SITE(149603), t237238, uint32_t(1)); }); });
}
if (equal(e_97611, Value(5.0))) {
(void)({ const Value t237239 = self; ({ const Value t237240[] = {({ const Value t237241 = b_97613; truthy(t237241) ? t237241 : Value(1.0); })}; invoke(t237239, NM(3501), SITE(149604), t237240, uint32_t(1)); }); });
}
if (equal(e_97611, Value(6.0))) {
(void)({ const Value t237242 = self; ({ const Value t237243[] = {({ const Value t237244 = b_97613; truthy(t237244) ? t237244 : Value(1.0); })}; invoke(t237242, NM(3502), SITE(149605), t237243, uint32_t(1)); }); });
}
if (equal(e_97611, Value(25.0))) {
(void)({ const double t237245 = 0.0; set(self, NM(3480), Value(t237245), SITE(149606)); t237245; });
}
if (equal(e_97611, Value(23.0))) {
(void)({ const bool t237246 = true; set(self, NM(365), Value(t237246), SITE(149607)); t237246; });
}
if (equal(e_97611, Value(16.0))) {
(void)({ const Value t237247 = b_97613; set(self, NM(3493), t237247, SITE(149608)); t237247; });
}
if (equal(e_97611, Value(101.0))) {
(void)({ const bool t237248 = true; set(self, NM(2062), Value(t237248), SITE(149609)); t237248; });
}
if (equal(e_97611, Value(102.0))) {
(void)({ const bool t237249 = true; set(self, NM(2063), Value(t237249), SITE(149610)); t237249; });
}
if (truthy(({ const Value t237255 = ({ const Value t237253 = ({ const Value t237252 = ({ const Value t237251 = ({ const bool t237250 = less(e_97611, Value(100.0), 1); !t237250 ? Value(t237250) : get(self, NM(2388), SITE(149611)); }); !truthy(t237251) ? t237251 : Value(!truthy(lengthOf(get(self, NM(155), SITE(149612)), SITE(149613)))); }); !truthy(t237252) ? t237252 : Value(!truthy(get(self, NM(2037), SITE(149614)))); }); !truthy(t237253) ? t237253 : get(get(self, NM(2455), SITE(149615)), NM(1131), SITE(149616)); }); !truthy(t237255) ? t237255 : Value(!truthy(({ const Value t237254 = get(self, NM(2910), SITE(149617)); !truthy(t237254) ? t237254 : Value(equal(get(get(self, NM(2910), SITE(149618)), NM(56), SITE(149619)), TX(13841))); }))); }))) {
(void)({ const Value t237256 = made(SHAPE(2247), {Value(0.0), (equal(e_97611, Value(101.0)) ? TX(13841) : TX(1015))}); set(self, NM(2910), t237256, SITE(149620)); t237256; });
}
if (equal(e_97611, Value(13.0))) {
(void)({ const Value t237257 = made(SHAPE(2248), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_97614, NM(1816), SITE(149621)), NM(8), SITE(149622)), Value(0.5), Value(1.0)}); set(self, NM(1816), t237257, SITE(149623)); t237257; });
}
if (equal(e_97611, Value(14.0))) {
(void)({ const Value t237258 = made(SHAPE(2249), {Value(0.0), Value(true), Value((num(add(x_97615, get(get(g_97614, NM(1816), SITE(149624)), NM(7), SITE(149625)))) - 3.0)), Value(1.4), Value((num(v_97616) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1816), t237258, SITE(149626)); t237258; });
}
if (equal(e_97611, Value(19.0))) {
(void)({ const double t237259 = 1.0; set(self, NM(217), Value(t237259), SITE(149627)); t237259; });
}
if (truthy(({ const Value t237261 = ({ const bool t237260 = equal(e_97611, Value(7.0)); !t237260 ? Value(t237260) : get(get(self, NM(3478), SITE(149628)), NM(2172), SITE(149629)); }); !truthy(t237261) ? t237261 : Value(less(get(get(get(self, NM(3478), SITE(149630)), NM(2172), SITE(149631)), NM(2106), SITE(149632)), Value(0.0), 1)); }))) {
(void)({ const double t237262 = 1.0; set(self, NM(3488), Value(t237262), SITE(149633)); t237262; });
}
if (equal(e_97611, Value(20.0))) {
{
(void)({ const double t237263 = 1.6; set(self, NM(217), Value(t237263), SITE(149634)); t237263; });
{ double n3_97619 = 0.0;
for (; (n3_97619 < 9.0); (n3_97619 = (n3_97619 + 1.0))) {
(void)({ const Value t237265 = self; ({ const Value t237266[] = {Value(2.0), add(x_97615, e0_97618), Value((num(get(g_97614, NM(444), SITE(149635))) * 0.6)), add(v_97616, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t237265, NM(822), SITE(149636), t237266, uint32_t(7)); }); });
} }
(void)({ const Value t237267 = get(self, NM(2455), SITE(149637)); const Value t237269 = get(t237267, NM(3500), SITE(149638)); const double t237270 = (num(t237269) - 0.5); set(t237267, NM(3500), Value(t237270), SITE(149639)); t237270; });
}
}
if ((equal(e_97611, Value(21.0)) && less(({ const Value t237271 = get(t_97617, NM(2564), SITE(149640)); !t237271.none() ? t237271 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_97620 = 0.0;
for (; (n3_97620 < 5.0); (n3_97620 = (n3_97620 + 1.0))) {
(void)({ const Value t237273 = self; ({ const Value t237274[] = {Value((truthy(get(get(self, NM(3478), SITE(149641)), NM(2077), SITE(149642))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t237273, NM(3504), SITE(149643), t237274, uint32_t(3)); }); });
} }
}
if (equal(e_97611, Value(22.0))) {
(void)({ const Value t237275 = get(self, NM(2455), SITE(149644)); const Value t237277 = get(t237275, NM(3500), SITE(149645)); const Value t237278 = add(t237277, Value(((equal(get(self, NM(1901), SITE(149646)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t237275, NM(3500), t237278, SITE(149647)); t237278; });
}
if ((equal(e_97611, Value(2.0)) || equal(e_97611, Value(3.0)))) {
(void)({ const Value t237279 = get(self, NM(2455), SITE(149648)); const Value t237281 = get(t237279, NM(3500), SITE(149649)); const Value t237282 = add(t237281, Value((0.25 * num(call(G.bi_3734, undefined, nullptr, uint32_t(0)))))); set(t237279, NM(3500), t237282, SITE(149650)); t237282; });
}
if (truthy(({ const bool t237283 = equal(e_97611, Value(24.0)); !t237283 ? Value(t237283) : get(self, NM(895), SITE(149651)); }))) {
{
(void)({ const Value t237284 = made(SHAPE(2250), {Value(0.0), Value((equal(get(self, NM(1901), SITE(149652)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2126), t237284, SITE(149653)); t237284; });
Value wx_97621 = add(x_97615, (truthy(get(get(self, NM(2126), SITE(149656)), NM(53), SITE(149657))) ? get(g_97614, NM(376), SITE(149654)) : get(g_97614, NM(582), SITE(149655)))); double s2_97622 = Jmax(4.0, std::fabs(num(({ const Value t237285 = get(self, NM(3505), SITE(149658)); truthy(t237285) ? t237285 : Value(0.0); }))));
{ double n3_97623 = 0.0;
for (; (n3_97623 < 12.0); (n3_97623 = (n3_97623 + 1.0))) {
(void)({ const Value t237287 = self; ({ const Value t237288[] = {get(G.BIT_3741, NM(1196), SITE(149659)), Value(({ double t237289 = (num(wx_97621) - 0.1); (t237289 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t237291 = ((-s2_97622) * num(({ const Value t237290[] = {Value(0.03), Value(0.24)}; call(G.between3_3735, undefined, t237290, uint32_t(2)); }))); (t237291 + ((n3_97623 > 8.0) ? (s2_97622 * 0.25) : 0.0)); })), ({ const Value t237292[] = {Value(1.0), Value(5.5)}; call(G.between3_3735, undefined, t237292, uint32_t(2)); }), ((n3_97623 < 2.0) ? ({ const Value t237293[] = {Value(0.48), Value(0.66)}; call(G.between3_3735, undefined, t237293, uint32_t(2)); }) : ((n3_97623 < 5.0) ? ({ const Value t237294[] = {Value(0.2), Value(0.32)}; call(G.between3_3735, undefined, t237294, uint32_t(2)); }) : ({ const Value t237295[] = {Value(0.06), Value(0.13)}; call(G.between3_3735, undefined, t237295, uint32_t(2)); }))), Value(((n3_97623 < 5.0) ? 0.05 : 0.04))}; invoke(t237287, NM(3212), SITE(149660), t237288, uint32_t(7)); }); });
} }
{ double n3_97624 = 0.0;
for (; (n3_97624 < 12.0); (n3_97624 = (n3_97624 + 1.0))) {
(void)({ const Value t237297 = self; ({ const Value t237298[] = {Value(0.0), wx_97621, Value(0.2), Value((-num(({ const Value t237299[] = {Value(0.0), Value(3.0)}; call(G.between3_3735, undefined, t237299, uint32_t(2)); })))), Value((num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t237297, NM(822), SITE(149661), t237298, uint32_t(6)); }); });
} }
(void)({ const Value t237300 = get(self, NM(2455), SITE(149662)); const Value t237302 = get(t237300, NM(3500), SITE(149663)); const Value t237303 = add(t237302, Value(0.5)); set(t237300, NM(3500), t237303, SITE(149664)); t237303; });
(void)({ const Value t237304 = get(self, NM(2455), SITE(149665)); const Value t237306 = get(t237304, NM(3499), SITE(149666)); const double t237307 = (num(t237306) - 0.4); set(t237304, NM(3499), Value(t237307), SITE(149667)); t237307; });
}
} else {
if (equal(e_97611, Value(24.0))) {
{
(void)({ const Value t237308 = made(SHAPE(2250), {Value(0.0), Value((equal(get(self, NM(1901), SITE(149668)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2126), t237308, SITE(149669)); t237308; });
Value wx_97625 = add(x_97615, (truthy(get(get(self, NM(2126), SITE(149672)), NM(53), SITE(149673))) ? get(g_97614, NM(376), SITE(149670)) : get(g_97614, NM(582), SITE(149671))));
{ double n3_97626 = 0.0;
for (; (n3_97626 < 10.0); (n3_97626 = (n3_97626 + 1.0))) {
(void)({ const Value t237310 = self; ({ const Value t237311[] = {get(G.BIT_3741, NM(1196), SITE(149674)), add(wx_97625, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_97616) * num(({ const Value t237312[] = {Value(0.4), Value(0.95)}; call(G.between3_3735, undefined, t237312, uint32_t(2)); })))), ({ const Value t237313[] = {Value(1.0), Value(5.0)}; call(G.between3_3735, undefined, t237313, uint32_t(2)); }), ((n3_97626 < 2.0) ? ({ const Value t237314[] = {Value(0.45), Value(0.7)}; call(G.between3_3735, undefined, t237314, uint32_t(2)); }) : ((n3_97626 < 5.0) ? ({ const Value t237315[] = {Value(0.18), Value(0.32)}; call(G.between3_3735, undefined, t237315, uint32_t(2)); }) : ({ const Value t237316[] = {Value(0.06), Value(0.13)}; call(G.between3_3735, undefined, t237316, uint32_t(2)); }))), Value(((n3_97626 < 5.0) ? 0.05 : 0.04))}; invoke(t237310, NM(3212), SITE(149675), t237311, uint32_t(7)); }); });
} }
{ double n3_97627 = 0.0;
for (; (n3_97627 < 12.0); (n3_97627 = (n3_97627 + 1.0))) {
(void)({ const Value t237318 = self; ({ const Value t237319[] = {Value(0.0), wx_97625, Value(0.2), Value(({ double t237320 = (num(v_97616) * 0.6); (t237320 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t237318, NM(822), SITE(149676), t237319, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// clamp20 144778
Value w16758(const Call& c) { (void)c;     Value x_98486 = c[0]; Value t240073 = c[1]; if (t240073.undef()) t240073 = Value(0.0); Value a2_98487 = t240073; Value t240074 = c[2]; if (t240074.undef()) t240074 = Value(1.0); Value b_98488 = t240074; 
return (less(x_98486, a2_98487, 0) ? a2_98487 : (less(x_98486, b_98488, 1) ? b_98488 : x_98486));
}
// rand 144784
Value w16761(const Call& c) { (void)c;     Value n3_98493 = c[0]; 
double s2_98494 = (std::sin(((num(n3_98493) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_98494 - std::floor(s2_98494)));
}
// function 145715
Value w16842(const Call& c) { Globals& G = *now_; (void)c;   const Value v_99054 = c.fn->held_()[0]; const double kin3_99045 = num(c.fn->held_()[1]);  Value n3_99056 = c[0]; Value k_99057 = c[1]; 
return add(n3_99056, Value(((({ Value t241519 = element(v_99054, k_99057); (num(t241519) * num(element(G.LAMPS_290, k_99057))); }) - num(n3_99056)) * kin3_99045)));
}
// move3 146742
Value f16947(double px3_99465, double ms_99466, Value at15_99451) { if (missing(ms_99466)) ms_99466 = 0.0; 
Value t_99467 = call(at15_99451, undefined, nullptr, uint32_t(0));
if (!truthy(t_99467)) {
return undefined;
}
for (Walk t242837(get(t_99467, NM(3614), SITE(154686))); t242837.next();) { Value c2_99468 = t242837.now();
{
(void)({ Value t242839 = get(c2_99468, NM(22), SITE(154687)); ({ const Value t242838 = (truthy(ms_99466) ? glue({TX(13959), Value(ms_99466), TX(13960)}) : TX(226)); set(t242839, NM(3615), t242838, SITE(154688)); t242838; }); });
(void)({ Value t242841 = get(c2_99468, NM(22), SITE(154689)); ({ const Value t242840 = (truthy(px3_99465) ? glue({TX(13961), Value(px3_99465), TX(13962)}) : TX(226)); set(t242841, NM(1524), t242840, SITE(154690)); t242840; }); });
}
}
return undefined;
}
// function 146822
Value w16958(const Call& c) { (void)c;   const Value by3_99485 = c.fn->held_()[0];  const Value t243012 = listOf(c[0]); Value k_99494 = element(t243012, 0.0); Value n3_99495 = element(t243012, 1.0); 
return glue({TX(14021), k_99494, TX(14022), Value(equal(k_99494, by3_99485)), TX(4881), (equal(k_99494, by3_99485) ? TX(2461) : TX(2)), TX(4839), n3_99495, TX(4882)});
}
// constructor 147142
Value w16998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99604 = c[0]; Value per_99605 = c[1]; Value digits2_99606 = c[2]; 
(void)({ const Value t243292 = l_99604; set(self, NM(198), t243292, SITE(155158)); t243292; });
(void)({ const Value t243293 = per_99605; set(self, NM(1530), t243293, SITE(155159)); t243293; });
(void)({ const Value t243294 = digits2_99606; set(self, NM(2588), t243294, SITE(155160)); t243294; });
(void)({ const Value t243295 = null; set(self, NM(147), t243295, SITE(155161)); t243295; });
(void)({ const double t243296 = 0.0; set(self, NM(182), Value(t243296), SITE(155162)); t243296; });
return self;
}
// alarmed 147616
Value w17025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243717 = get(self, NM(966), SITE(155541)); ({ const Value t243716 = ({ Value t243715 = add(get(self, NM(147), SITE(155539)), Value(4.0)); add(t243715, Value((3.0 * num(({ const Value t243714 = self; invoke(t243714, NM(1295), SITE(155540), nullptr, uint32_t(0)); }))))); }); set(t243717, NM(3673), t243716, SITE(155542)); t243716; }); });
(void)({ const double t243718 = 0.0; set(get(self, NM(966), SITE(155543)), NM(3674), Value(t243718), SITE(155544)); t243718; });
return undefined;
}
// function 148308
Value w17132(const Call& c) { Globals& G = *now_; (void)c;     Value e_99975 = c[0]; 
return Value(({ double t245010 = ({ double t245009 = ({ double t245007 = ({ Value t245004 = ({ const Value t245002[] = {e_99975, TX(14118), TX(14121)}; call(G.at13_4690, undefined, t245002, uint32_t(3)); }); (num(t245004) * num(({ Value t245003 = get(e_99975, NM(341), SITE(156735)); add(t245003, Value((0.7 * num(get(e_99975, NM(3725), SITE(156736)))))); }))); }); (t245007 * num(({ const Value t245005 = e_99975; ({ const Value t245006[] = {Value(105.0), Value(190.0)}; invoke(t245005, NM(411), SITE(156737), t245006, uint32_t(2)); }); }))); }); (t245009 * num(({ const Value t245008[] = {get(e_99975, NM(129), SITE(156738)), Value(8.0), Value(13.0)}; call(G.up3_4688, undefined, t245008, uint32_t(3)); }))); }); (t245010 * (truthy(get(e_99975, NM(1351), SITE(156739))) ? 1.5 : 0.9)); }));
}
// function 148382
Value w17201(const Call& c) { Globals& G = *now_; (void)c;     Value e_100044 = c[0]; 
return Value(({ double t245503 = ({ double t245500 = ({ Value t245498 = ({ const Value t245496[] = {e_100044, TX(14134), TX(1950), TX(8066), TX(14135), TX(14139)}; call(G.at13_4690, undefined, t245496, uint32_t(6)); }); (num(t245498) * (truthy(({ const Value t245497 = get(e_100044, NM(1351), SITE(156972)); truthy(t245497) ? t245497 : Value(less(get(e_100044, NM(128), SITE(156973)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t245500 * num(({ Value t245499 = get(e_100044, NM(341), SITE(156974)); add(t245499, Value((0.9 * num(get(e_100044, NM(3725), SITE(156975)))))); }))); }); (t245503 * num((equal(get(e_100044, NM(393), SITE(156977)), TX(14135)) ? Value(1.0) : ({ const Value t245501 = e_100044; ({ const Value t245502[] = {Value(270.0), Value(95.0)}; invoke(t245501, NM(411), SITE(156976), t245502, uint32_t(2)); }); })))); }));
}
// function 148405
Value w17222(const Call& c) { (void)c;     Value e_100065 = c[0]; 
return Value((({ double t245625 = ({ Value t245622 = ({ const Value t245617 = e_100065; ({ const Value t245618[] = {TX(1902), TX(61)}; invoke(t245617, NM(53), SITE(157036), t245618, uint32_t(2)); }); }); (num(t245622) * num(({ Value t245621 = ({ double t245620 = ({ double t245619 = (num(get(e_100065, NM(3724), SITE(157037))) * 1.4); (t245619 + (0.6 * num(get(e_100065, NM(278), SITE(157038))))); }); add(Value(t245620), get(e_100065, NM(3725), SITE(157039))); }); add(t245621, Value((0.4 * num(get(e_100065, NM(341), SITE(157040)))))); }))); }); (t245625 * num(({ const Value t245623 = e_100065; ({ const Value t245624[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t245623, NM(411), SITE(157041), t245624, uint32_t(3)); }); }))); }) * 0.9));
}
// function 148464
Value w17277(const Call& c) { Globals& G = *now_; (void)c;     Value e_100120 = c[0]; 
return Value(({ Value t246091 = ({ const Value t246088[] = {e_100120, TX(14118), TX(14121), TX(2064)}; call(G.at13_4690, undefined, t246088, uint32_t(4)); }); (num(t246091) * num(({ Value t246090 = ({ Value t246089 = get(e_100120, NM(341), SITE(157233)); add(t246089, Value((0.5 * num(get(e_100120, NM(3725), SITE(157234)))))); }); add(t246090, Value((0.5 * num(get(e_100120, NM(3724), SITE(157235)))))); }))); }));
}
// function 148492
Value w17305(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100147 = c.fn->held_()[0]; const Value b_100148 = c.fn->held_()[1]; const Value t_100149 = c.fn->held_()[2];  Value e_100150 = c[0]; 
return Value(({ double t246260 = ({ Value t246258 = ({ const Value t246256[] = {e_100150, a2_100147, b_100148, Value(0.4)}; call(G.hours_4691, undefined, t246256, uint32_t(4)); }); (num(t246258) * num(({ const Value t246257[] = {get(e_100150, NM(129), SITE(157327)), t_100149, add(t_100149, Value(5.0))}; call(G.up3_4688, undefined, t246257, uint32_t(3)); }))); }); (t246260 * (1.0 - num(({ const Value t246259[] = {Value((num(get(e_100150, NM(128), SITE(157328))) * 4.0))}; call(G.lim3_4687, undefined, t246259, uint32_t(1)); })))); }));
}
// function 148597
Value w17351(const Call& c) { (void)c;     Value e_100202 = c[0]; 
return Value((({ double t246432 = ({ Value t246430 = ({ const Value t246426 = e_100202; ({ const Value t246427[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t246426, NM(411), SITE(157398), t246427, uint32_t(3)); }); }); (num(t246430) * num(({ const Value t246428 = e_100202; ({ const Value t246429[] = {TX(228), TX(14121), TX(1849)}; invoke(t246428, NM(53), SITE(157399), t246429, uint32_t(3)); }); }))); }); (t246432 * num(({ Value t246431 = get(e_100202, NM(278), SITE(157400)); add(t246431, get(e_100202, NM(3725), SITE(157401))); }))); }) * 0.7));
}
// function 148616
Value w17370(const Call& c) { (void)c;     Value e_100221 = c[0]; 
return Value((({ double t246581 = ({ double t246580 = ({ Value t246577 = ({ const Value t246575 = e_100221; ({ const Value t246576[] = {Value(1100.0)}; invoke(t246575, NM(212), SITE(157478), t246576, uint32_t(1)); }); }); (num(t246577) * double((less(get(e_100221, NM(127), SITE(157479)), Value(13.5), 1) && less(get(e_100221, NM(127), SITE(157480)), Value(19.0), 0)))); }); (t246580 * num(({ const Value t246578 = e_100221; ({ const Value t246579[] = {Value(2.0), Value(8.0)}; invoke(t246578, NM(394), SITE(157481), t246579, uint32_t(2)); }); }))); }); (t246581 * double(less(get(e_100221, NM(129), SITE(157482)), Value(8.0), 1))); }) * 0.7));
}
// function 148625
Value w17378(const Call& c) { (void)c;     Value e_100229 = c[0]; 
return Value((({ double t246636 = ({ Value t246633 = ({ const Value t246629 = e_100229; ({ const Value t246630[] = {TX(1811)}; invoke(t246629, NM(53), SITE(157512), t246630, uint32_t(1)); }); }); (num(t246633) * num(({ const Value t246631 = e_100229; ({ const Value t246632[] = {Value((-2.0)), Value(4.0)}; invoke(t246631, NM(394), SITE(157513), t246632, uint32_t(2)); }); }))); }); (t246636 * num(add(Value(0.35), ({ const Value t246634 = e_100229; ({ const Value t246635[] = {Value(60.0), Value(215.0)}; invoke(t246634, NM(411), SITE(157514), t246635, uint32_t(2)); }); })))); }) * 1.7));
}
// function 148698
Value w17445(const Call& c) { (void)c;     Value e_100296 = c[0]; 
return Value((({ Value t247071 = ({ const Value t247067 = e_100296; ({ const Value t247068[] = {TX(222), TX(14129), TX(56)}; invoke(t247067, NM(53), SITE(157758), t247068, uint32_t(3)); }); }); (num(t247071) * num(({ const Value t247069 = e_100296; ({ const Value t247070[] = {Value(0.0), Value(5.0)}; invoke(t247069, NM(394), SITE(157759), t247070, uint32_t(2)); }); }))); }) * 0.7));
}
// function 149008
Value w17518(const Call& c) { (void)c;   const Value spl_100457 = c.fn->held_()[0];  Value q2_100467 = c[0]; 
return Value((({ Value t247957 = get(q2_100467, NM(3752), SITE(158491)); less(t247957, Value((num(spl_100457) - 9.0)), 1); }) && less(get(q2_100467, NM(3752), SITE(158492)), Value(40.0), 1)));
}
// where 149627
Value w17590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100759 = c[0]; Value L3_100760 = c[1]; Value look7_100761 = c[2]; 
double dx_100762 = (({ Value t248977 = get(q2_100759, NM(7), SITE(159433)); (num(t248977) - num(({ const Value t248976 = ({ Value t248974; t248974 = ({ const Value t248975 = get(L3_100760, NM(872), SITE(159434)); if (t248975.none()) goto L248973; get(t248975, NM(7), SITE(159435)); }); L248973: t248974; }); !t248976.none() ? t248976 : Value(0.0); }))); }) - num(look7_100761)); double d_100763 = Jhypot(dx_100762, 13.0);
return listed({({ const Value t248978[] = {Value((dx_100762 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4722, undefined, t248978, uint32_t(3)); }), Value(((-20.0) * std::log10((d_100763 / 13.0))))});
}
// function 149958
Value w17627(const Call& c) { (void)c;     Value r_100885 = c[0]; 
return (truthy(get(r_100885, NM(1241), SITE(159902))) ? ({ const Value t249446 = r_100885; invoke(t249446, NM(3691), SITE(159901), nullptr, uint32_t(0)); }) : null);
}
// ctxOk 149974
Value w17634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t249467; t249467 = ({ const Value t249468 = get(self, NM(197), SITE(159913)); if (t249468.none()) goto L249466; get(t249468, NM(2047), SITE(159914)); }); L249466: t249467; })) && !equal(get(get(get(self, NM(197), SITE(159915)), NM(2047), SITE(159916)), NM(538), SITE(159917)), TX(4598))));
}
// function 150831
Value w17721(const Call& c) { (void)c;   const Value lim9_101269 = c.fn->held_()[0];  Value c3_101276 = c[0]; 
return Value(({ Value t250699 = get(c3_101276, NM(1071), SITE(161118)); less(t250699, add(lim9_101269, Value(0.001)), 2); }));
}
// write 151057
Value w17789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_101454 = c[0]; Value w_101455 = c[1]; Value cut3_101456 = c[2]; 
if (truthy(cut3_101456)) {
(void)({ const Value t251200 = self; invoke(t251200, NM(1858), SITE(161464), nullptr, uint32_t(0)); });
}
if (less(ms_101454, Value(20.0), 0)) {
(void)({ Value t251202; t251202 = ({ const Value t251203 = self; const Value t251204 = get(t251203, NM(3823), SITE(161465)); if (t251204.none()) goto L251201; ({ Arr* t251205 = array(1); spread(t251205, w_101455); const Value t251205r = call(t251204, t251203, t251205->a, uint32_t(t251205->n)); keep(t251205); t251205r; }); }); L251201: t251202; });
} else {
(void)({ const Value t251208 = ({ const Value t251207 = self; Value t251206 = get(t251207, NM(2242), SITE(161466)); if (!truthy(t251206)) { t251206 = Value(array()); set(t251207, NM(2242), t251206, SITE(161467)); } t251206; }); ({ const Value t251209[] = {({ const Value t251210[] = {Value(function(w17790, "", 0, {w_101455, self}, 2)), ms_101454}; call(global(NM(1060), SITE(161468)), undefined, t251210, uint32_t(2)); })}; invoke(t251208, NM(2), SITE(161469), t251209, uint32_t(1)); }); });
}
return undefined;
}
// sweeps 151428
Value w17832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_101602 = c[0]; 
Value B13_101603 = get(get(self, NM(2044), SITE(161959)), NM(826), SITE(161960));
{ double i_101604 = 0.0;
for (; ({ double t251672 = i_101604; less(Value(t251672), lengthOf(B13_101603, SITE(161961)), 0); }); (void)(i_101604 = (i_101604 + 11.0))) {
if (((less(element(B13_101603, (i_101604 + 9.0)), Value(0.0), 1) && less(element(B13_101603, (i_101604 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t251673 = element(B13_101603, i_101604); (num(t251673) - num(get(m3_101602, NM(7), SITE(161962)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t251676 = i_101604; ({ const double t251675 = ({ double t251674 = (num(get(m3_101602, NM(7), SITE(161963))) - 0.5); (t251674 - (chance() * 0.16)); }); put(B13_101603, Value(t251676), Value(t251675)); t251675; }); });
(void)({ double t251678 = (i_101604 + 1.0); ({ const double t251677 = (0.02 + (chance() * 0.1)); put(B13_101603, Value(t251678), Value(t251677)); t251677; }); });
(void)({ const double t251679 = 3.0; put(B13_101603, Value((i_101604 + 9.0)), Value(t251679)); t251679; });
}
}
} }
return undefined;
}
// function 154064
Value w18075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_102962 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_102959 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_102958 = c.fn->held_()[2];  Value e_102965 = c[0]; 
if (!truthy(get(self, NM(2876), SITE(165352)))) {
{
(void)(go4_102962->v = made(SHAPE(2467), {get(e_102965, NM(2406), SITE(165353)), get(e_102965, NM(2400), SITE(165354)), get(e_102965, NM(2401), SITE(165355))}));
return undefined;
}
}
if (truthy(at15_102959->v)) {
return undefined;
}
(void)(at15_102959->v = made(SHAPE(2468), {get(e_102965, NM(2406), SITE(165356)), get(e_102965, NM(2400), SITE(165357)), get(self, NM(3859), SITE(165358)), ({ const Value t255485[] = {e_102965}; call(G.fingerTime_46, undefined, t255485, uint32_t(1)); })}));
{ try {
(void)({ const Value t255487 = el2_102958; ({ const Value t255488[] = {get(e_102965, NM(2406), SITE(165359))}; invoke(t255487, NM(2407), SITE(165360), t255488, uint32_t(1)); }); });
}
 catch (Thrown& t255486) { (void)t255486; 
} }
return undefined;
}
// ask 156887
Value w18351(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14711), TX(14712), TX(14713)}), listed({TX(2828), TX(14714), TX(14715)})})});
}
// then 156987
Value w18383(const Call& c) { (void)c;     Value x_103975 = c[0]; Value k_103976 = c[1]; 
return (equal(k_103976, TX(702)) ? listed({listed({TX(2), TX(14831)})}) : listed({listed({TX(2), TX(14832)})}));
}
// log 157174
Value w18444(const Call& c) { (void)c;     Value x_104029 = c[0]; Value k_104030 = c[1]; 
return (equal(k_104030, TX(3002)) ? TX(15059) : TX(15060));
}
// set 157505
Value w18530(const Call& c) { (void)c;     Value x_104123 = c[0]; 
return (truthy(({ const Value t258451 = listed({TX(3008), TX(2441)}); ({ const Value t258452[] = {get(get(get(x_104123, NM(77), SITE(168549)), NM(2039), SITE(168550)), NM(75), SITE(168551))}; invoke(t258451, NM(292), SITE(168552), t258452, uint32_t(1)); }); })) ? TX(15437) : TX(13838));
}
// none 157542
Value w18548(const Call& c) { (void)c;      
return TX(15502);
}
// thirst2 158415
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value i_104446 = c[0]; 
return ({ const Value t258974 = element(made(SHAPE(2522), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_104446); !t258974.none() ? t258974 : ({ const Value t258958[] = {Value((equal(({ Value t258972; t258972 = ({ const Value t258973 = element(G.CARS4_4928, i_104446); if (t258973.none()) goto L258971; get(t258973, NM(56), SITE(168955)); }); L258971: t258972; }), TX(1279)) ? (2.8 + (2.4 * num(({ const Value t258962 = ({ Value t258960; t258960 = ({ const Value t258961 = element(G.T4_4933, i_104446); if (t258961.none()) goto L258959; get(t258961, NM(539), SITE(168952)); }); L258959: t258960; }); truthy(t258962) ? t258962 : Value(0.6); })))) : ({ double t258970 = (3.4 + (1.7 * num(({ const Value t258966 = ({ Value t258964; t258964 = ({ const Value t258965 = element(G.T4_4933, i_104446); if (t258965.none()) goto L258963; get(t258965, NM(539), SITE(168953)); }); L258963: t258964; }); truthy(t258966) ? t258966 : Value(2.0); })))); (t258970 * (truthy(({ Value t258968; t258968 = ({ const Value t258969 = element(G.T4_4933, i_104446); if (t258969.none()) goto L258967; get(t258969, NM(2077), SITE(168954)); }); L258967: t258968; })) ? 0.82 : 1.0)); })))}; call(G.r2_4914, undefined, t258958, uint32_t(1)); }); });
}
// text 158805
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104527 = c[0]; 
Value c2_104528 = ({ const Value t259095 = get(s2_104527, NM(1417), SITE(169067)); ({ const Value t259096[] = {Value(function(w18795, "", 1, {s2_104527}, 2))}; invoke(t259095, NM(370), SITE(169068), t259096, uint32_t(1)); }); });
return glue({TX(15593), ({ const Value t259097[] = {get(c2_104528, NM(135), SITE(169069))}; call(G.ours2_4937, undefined, t259097, uint32_t(1)); }), TX(15594), ({ const Value t259098[] = {({ const Value t259099[] = {Value(f5265(c2_104528))}; call(G.round52_4918, undefined, t259099, uint32_t(1)); })}; call(G.money_4917, undefined, t259098, uint32_t(1)); }), TX(15595)});
}
// function 159424
Value w18923(const Call& c) { (void)c;     Value l_104777 = c[0]; 
return get(l_104777, NM(2107), SITE(169860));
}
// function 159530
Value w18929(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104768 = c.fn->held_()[0];  Value c3_104793 = c[0]; 
return ({ const Value t260191 = ({ const Value t260190 = ({ const Value t260188[] = {s2_104768, c3_104793}; call(G.fit_5096, undefined, t260188, uint32_t(2)); }); !truthy(t260190) ? t260190 : Value(equal(get(({ Value t260189 = G.CARS4_4928; element(t260189, get(c3_104793, NM(135), SITE(169867))); }), NM(56), SITE(169868)), TX(2570))); }); !truthy(t260191) ? t260191 : Value(less(get(get(c3_104793, NM(1742), SITE(169869)), NM(12), SITE(169870)), Value(20.0), 1)); });
}
// function 159549
Value w18931(const Call& c) { (void)c;     Value x_104797 = c[0]; 
return Value(!truthy(get(x_104797, NM(1932), SITE(169873))));
}
// land 161184
Value w19200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_105342 = ({ Value t262153; t262153 = ({ const Value t262155 = get(({ const Value t262154 = get(self, NM(3587), SITE(171863)); invoke(t262154, NM(3580), SITE(171864), nullptr, uint32_t(0)); }), NM(194), SITE(171865)); if (t262155.none()) goto L262152; get(t262155, NM(78), SITE(171866)); }); L262152: t262153; }); Value l_105343 = ({ const Value t262158 = element(G.LANDS8_5187, v_105342); truthy(t262158) ? t262158 : ({ const Value t262156 = G.LANDS8_5187; ({ const Value t262157[] = {Value(function(w19201, "", 1, {v_105342}, 2))}; invoke(t262156, NM(370), SITE(171867), t262157, uint32_t(1)); }); }); });
return ({ const Value t262159[] = {({ const Value t262163 = ({ Value t262161; t262161 = ({ const Value t262162 = l_105343; if (t262162.none()) goto L262160; get(t262162, NM(49), SITE(171868)); }); L262160: t262161; }); !t262163.none() ? t262163 : v_105342; })}; call(G.landOf3_5064, undefined, t262159, uint32_t(1)); });
}
// dayOf4 161661
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value h4_105491 = c[0]; 
return ({ const Value t262625[] = {Value(((std::sin(({ double t262626 = ((num(h4_105491) - 6.6) / 24.0); (t262626 * G.TAU29_1674); })) + 0.2) / 0.55))}; call(G.clamp8_1675, undefined, t262625, uint32_t(1)); });
}
// function 162048
Value w19279(const Call& c) { (void)c;   const Value c2_105530 = c.fn->held_()[0];  Value p_105531 = c[0]; 
return ({ const Value t262715 = p_105531; ({ const Value t262716[] = {Value(0.21), Value(0.24), Value(function(w19280, "", 1, {c2_105530}, 2))}; invoke(t262715, NM(447), SITE(172587), t262716, uint32_t(3)); }); });
}
// function 162291
Value w19322(const Call& c) { Globals& G = *now_; (void)c;   const Value r_105658 = c.fn->held_()[0]; const Value i_105657 = c.fn->held_()[1]; const Value w_105656 = c.fn->held_()[2]; const Value paper2_105620 = c.fn->held_()[3];  Value p2_105659 = c[0]; 
(void)({ const Value t263061 = get(p2_105659, NM(7), SITE(172937)); invoke(t263061, NM(174), SITE(172938), nullptr, uint32_t(0)); });
{ double q2_105660 = 0.0;
for (; (q2_105660 <= 22.0); (q2_105660 = (q2_105660 + 1.0))) {
{
double e_105661 = ({ double t263063 = (q2_105660 / 22.0); (t263063 * num(G.TAU70_5218)); }); double m3_105662 = (num(r_105658) * ({ double t263064 = (1.0 + (0.022 * std::sin(num(add(Value((q2_105660 * 5.1)), i_105657))))); (t263064 + (truthy(double(i32(q2_105660) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t263065 = get(p2_105659, NM(7), SITE(172939)); ({ const Value t263066[] = {Value((std::cos(e_105661) * m3_105662)), Value(Jmax(((-num(get(w_105656, NM(152), SITE(172940)))) + 0.004), (std::sin(e_105661) * m3_105662)))}; invoke(t263065, NM(180), SITE(172941), t263066, uint32_t(2)); }); });
}
} }
(void)({ const Value t263067 = get(p2_105659, NM(7), SITE(172942)); invoke(t263067, NM(179), SITE(172943), nullptr, uint32_t(0)); });
(void)({ Value t263071 = get(p2_105659, NM(7), SITE(172945)); ({ const Value t263070 = ({ const Value t263068 = p2_105659; ({ Arr* t263069 = array(5); t263069->push(Value((-num(r_105658)))); t263069->push(r_105658); t263069->push(r_105658); t263069->push(Value((-num(r_105658)))); spread(t263069, (truthy(paper2_105620) ? listed({listed({Value(0.0), TX(16425)}), listed({Value(0.35), TX(233)}), listed({Value(1.0), TX(5824)})}) : listed({listed({Value(0.0), TX(5767)}), listed({Value(0.6), TX(4518)}), listed({Value(1.0), TX(1615)})}))); const Value t263069r = invoke(t263068, NM(251), SITE(172944), t263069->a, uint32_t(t263069->n)); keep(t263069); t263069r; }); }); set(t263071, NM(25), t263070, SITE(172946)); t263070; }); });
(void)({ const Value t263072 = get(p2_105659, NM(7), SITE(172947)); invoke(t263072, NM(176), SITE(172948), nullptr, uint32_t(0)); });
(void)({ const Value t263073 = p2_105659; ({ const Value t263074[] = {Value(1.0), Value(0.008)}; invoke(t263073, NM(254), SITE(172949), t263074, uint32_t(2)); }); });
{ double q2_105663 = 0.0;
for (; (q2_105663 < 7.0); (q2_105663 = (q2_105663 + 1.0))) {
{
Value e_105664 = add(Value((q2_105663 * 0.9)), i_105657);
(void)({ const Value t263076 = p2_105659; ({ const Value t263077[] = {listed({listed({Value(((std::cos(num(e_105664)) * num(r_105658)) * 0.25)), Value(((std::sin(num(e_105664)) * num(r_105658)) * 0.25))}), listed({Value(((std::cos(num(add(e_105664, Value(0.25)))) * num(r_105658)) * 0.82)), Value(((std::sin(num(add(e_105664, Value(0.25)))) * num(r_105658)) * 0.82))})}), (truthy(paper2_105620) ? TX(16426) : TX(16427)), Value(0.009)}; invoke(t263076, NM(198), SITE(172950), t263077, uint32_t(3)); }); });
}
} }
return undefined;
}
// still 163939
Value w19600(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_7248;
}
// HIGH 163949
Value w19605(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5332);
}
// function 164347
Value w19635(const Call& c) { (void)c;   const Value s2_106286 = c.fn->held_()[0]; const Value p_106285 = c.fn->held_()[1]; const double j_106289 = num(c.fn->held_()[2]);  const Value t264643 = listOf(c[0]); Value q2_106290 = element(t264643, 0.0); Value a2_106291 = element(t264643, 1.0); Value n3_106292 = c[1]; 
return ((equal(n3_106292, Value(2.0)) && less(get(s2_106286, NM(2291), SITE(174153)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t264644 = p_106285; ({ const Value t264645[] = {({ Value t264647 = add(a2_106291, Value((truthy(get(s2_106286, NM(136), SITE(174148))) ? Jmin(0.14, ({ double t264646 = (num(get(s2_106286, NM(136), SITE(174147))) * 0.01); (t264646 * (1.0 + Jmod(num(n3_106292), 3.0))); })) : 0.0))); add(t264647, Value((j_106289 * (truthy(double(i32(num(n3_106292)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_106292, Value(2.0)) && less(get(s2_106286, NM(2291), SITE(174151)), Value(0.0), 1)) ? ({ double t264648 = (4.9 * num(get(s2_106286, NM(2291), SITE(174149)))); (t264648 * num(get(s2_106286, NM(2291), SITE(174150)))); }) : 0.0))), Value(function(w19636, "", 1, {q2_106290}, 2))}; invoke(t264644, NM(447), SITE(174152), t264645, uint32_t(3)); }); }));
}
// function 164415
Value w19646(const Call& c) { (void)c;     Value c2_106330 = c[0]; 
if (!equal(get(get(c2_106330, NM(663), SITE(174245)), NM(956), SITE(174246)), TX(1849))) {
return undefined;
}
for (Walk t264728(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t264728.next();) { const Value t264729 = listOf(t264728.now()); Value n3_106331 = element(t264729, 0.0); Value z_106332 = element(t264729, 1.0);
{
double u_106333 = ({ double t264730 = (num(get(c2_106330, NM(147), SITE(174247))) * 0.11); (t264730 + (num(n3_106331) * 2.1)); }); Value a2_106334 = add(get(get(c2_106330, NM(663), SITE(174248)), NM(154), SITE(174249)), Value((std::sin(u_106333) * 2.4))); double pk_106335 = ((Jmod(num(({ Value t264731 = get(c2_106330, NM(147), SITE(174251)); add(t264731, Value((num(n3_106331) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_106330, NM(147), SITE(174250))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t264732 = get(c2_106330, NM(236), SITE(174252)); ({ const Value t264733[] = {({ const Value t264734 = c2_106330; ({ const Value t264735[] = {a2_106334}; invoke(t264734, NM(108), SITE(174253), t264735, uint32_t(1)); }); }), Value(({ Value t264736 = get(get(c2_106330, NM(549), SITE(174254)), NM(8), SITE(174255)); (num(t264736) - (0.3 * num(get(get(c2_106330, NM(549), SITE(174256)), NM(158), SITE(174257))))); })), Value(function(w19647, "", 1, {n3_106331, Value(pk_106335), Value(u_106333), z_106332}, 2))}; invoke(t264732, NM(53), SITE(174258), t264733, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164419
Value w19647(const Call& c) { (void)c;   const Value n3_106331 = c.fn->held_()[0]; const double pk_106335 = num(c.fn->held_()[1]); const double u_106333 = num(c.fn->held_()[2]); const Value z_106332 = c.fn->held_()[3];  Value p_106336 = c[0]; 
return ({ const Value t264737 = p_106336; ({ const Value t264738[] = {Value(0.0), Value(0.0), Value(function(w19648, "", 1, {n3_106331, Value(pk_106335)}, 2)), Value(0.0), ((std::cos(u_106333) > 0.0) ? z_106332 : Value((-num(z_106332)))), z_106332}; invoke(t264737, NM(447), SITE(174259), t264738, uint32_t(6)); }); });
}
// trestle 164604
Value w19678(const Call& c) { (void)c;     Value p_106412 = c[0]; 
(void)({ const Value t264975 = p_106412; ({ const Value t264976[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t264975, NM(330), SITE(174423), t264976, uint32_t(3)); }); });
for (Walk t264977(listed({Value(0.16), Value(1.2)})); t264977.next();) { Value a2_106413 = t264977.now();
{
(void)({ const Value t264978 = p_106412; ({ const Value t264979[] = {listed({listed({Value((num(a2_106413) - 0.1)), Value(0.0)}), listed({a2_106413, Value(0.74)})}), TX(4096), Value(0.04)}; invoke(t264978, NM(198), SITE(174424), t264979, uint32_t(3)); }); });
(void)({ const Value t264980 = p_106412; ({ const Value t264981[] = {listed({listed({add(a2_106413, Value(0.14)), Value(0.0)}), listed({add(a2_106413, Value(0.04)), Value(0.74)})}), TX(4096), Value(0.04)}; invoke(t264980, NM(198), SITE(174425), t264981, uint32_t(3)); }); });
(void)({ const Value t264982 = p_106412; ({ const Value t264983[] = {listed({listed({Value((num(a2_106413) - 0.06)), Value(0.3)}), listed({add(a2_106413, Value(0.1)), Value(0.3)})}), TX(4031), Value(0.03)}; invoke(t264982, NM(198), SITE(174426), t264983, uint32_t(3)); }); });
}
}
(void)({ const Value t264984 = p_106412; ({ const Value t264985[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t264986 = p_106412; ({ const Value t264987[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16647)}), listed({Value(1.0), TX(16648)})}; invoke(t264986, NM(251), SITE(174427), t264987, uint32_t(6)); }); })}; invoke(t264984, NM(152), SITE(174428), t264985, uint32_t(5)); }); });
(void)({ const Value t264988 = p_106412; ({ const Value t264989[] = {Value(1.3), Value(0.77), Value(0.02), TX(3895)}; invoke(t264988, NM(137), SITE(174429), t264989, uint32_t(4)); }); });
(void)({ const Value t264990 = p_106412; ({ const Value t264991[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16649), Value(0.0)}; invoke(t264990, NM(152), SITE(174430), t264991, uint32_t(6)); }); });
(void)({ const Value t264992 = listed({listed({Value(0.44), TX(4111), TX(16650)}), listed({Value(0.66), TX(16651), TX(16652)}), listed({Value(0.88), TX(4215), TX(16653)})}); ({ const Value t264993[] = {Value(function(w19679, "", 2, {p_106412}, 2))}; invoke(t264992, NM(21), SITE(174431), t264993, uint32_t(1)); }); });
return undefined;
}
// pinion 164671
Value w19688(const Call& c) { (void)c;     Value p_106435 = c[0]; 
(void)({ const Value t265090 = p_106435; ({ const Value t265091[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4073)}; invoke(t265090, NM(152), SITE(174477), t265091, uint32_t(5)); }); });
(void)({ const Value t265092 = p_106435; ({ const Value t265093[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16675)}; invoke(t265092, NM(152), SITE(174478), t265093, uint32_t(5)); }); });
(void)({ const Value t265094 = p_106435; ({ const Value t265095[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16671)}; invoke(t265094, NM(236), SITE(174479), t265095, uint32_t(2)); }); });
for (Walk t265096(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t265096.next();) { const Value t265097 = listOf(t265096.now()); Value a2_106436 = element(t265097, 0.0); Value b_106437 = element(t265097, 1.0);
(void)({ const Value t265098 = p_106435; ({ const Value t265099[] = {(truthy(b_106437) ? listed({listed({Value(0.132), add(a2_106436, Value(0.004))}), listed({Value(0.2), add(a2_106436, Value(0.01))}), listed({Value(0.2), add(a2_106436, Value(0.02))}), listed({Value(0.132), add(a2_106436, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_106436) - 0.006))}), listed({Value(0.19), Value((num(a2_106436) - 0.008))}), listed({Value(0.16), add(a2_106436, Value(0.004))})})), (truthy(b_106437) ? TX(1712) : TX(4023)), Value(1.0), Value(0.003)}; invoke(t265098, NM(236), SITE(174480), t265099, uint32_t(4)); }); });
}
(void)({ const Value t265100 = p_106435; ({ const Value t265101[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4271), Value(0.008)}; invoke(t265100, NM(198), SITE(174481), t265101, uint32_t(3)); }); });
(void)({ const Value t265102 = p_106435; ({ const Value t265103[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4269), Value(1.0), Value(0.004)}; invoke(t265102, NM(152), SITE(174482), t265103, uint32_t(7)); }); });
(void)({ const Value t265104 = p_106435; ({ const Value t265105[] = {TX(16676), Value(0.272), Value(0.063), Value(0.022), TX(4352)}; invoke(t265104, NM(147), SITE(174483), t265105, uint32_t(5)); }); });
(void)({ const Value t265106 = p_106435; ({ const Value t265107[] = {TX(16677), Value(0.272), Value(0.036), Value(0.022), TX(4352)}; invoke(t265106, NM(147), SITE(174484), t265107, uint32_t(5)); }); });
return undefined;
}
// function 165031
Value w19699(const Call& c) { (void)c;   const Value d_106463 = c.fn->held_()[0];  Value q2_106469 = c[0]; 
return Value((num(q2_106469) * (0.2 + (0.8 * num(d_106463)))));
}
// function 165169
Value w19735(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106550 = c[0]; 
Value q2_106551 = get(get(get(c2_106550, NM(663), SITE(174722)), NM(53), SITE(174723)), NM(4024), SITE(174724));
if (!truthy(q2_106551)) {
return undefined;
}
(void)({ const Value t265403 = get(c2_106550, NM(236), SITE(174725)); ({ const Value t265404[] = {({ const Value t265405 = c2_106550; ({ const Value t265406[] = {add(get(q2_106551, NM(7), SITE(174726)), Value(1.28))}; invoke(t265405, NM(108), SITE(174727), t265406, uint32_t(1)); }); }), Value(({ Value t265408 = get(get(c2_106550, NM(549), SITE(174728)), NM(113), SITE(174729)); (num(t265408) - ({ double t265407 = (G.HIGH8_5357 - 0.02); (t265407 * num(get(get(c2_106550, NM(549), SITE(174730)), NM(158), SITE(174731)))); })); })), Value(function(w19736, "", 1, {c2_106550}, 2))}; invoke(t265403, NM(53), SITE(174732), t265404, uint32_t(3)); }); });
return undefined;
}
// function 165405
Value w19779(const Call& c) { (void)c;   const Value P15_106662 = c.fn->held_()[0];  Value p_106668 = c[0]; 
return ({ const Value t265758 = p_106668; ({ const Value t265759[] = {get(P15_106662, NM(272), SITE(174976)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t265758, NM(329), SITE(174977), t265759, uint32_t(5)); }); });
}
// function 165638
Value w19816(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_106720 = c.fn->held_()[0]; const bool truck3_106732 = truthy(c.fn->held_()[1]);  Value p3_106754 = c[0]; 
(void)({ const Value t266026 = p3_106754; ({ const Value t266027[] = {Value(0.0), Value(0.06), Value(0.012), TX(1748)}; invoke(t266026, NM(137), SITE(175118), t266027, uint32_t(4)); }); });
Value D10_106755 = get(get(shop2_106720, NM(581), SITE(175119)), NM(1985), SITE(175120));
if (truck3_106732) {
{
(void)({ const Value t266028 = p3_106754; ({ const Value t266029[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3866), G.INK14_5400, Value(0.01)}; invoke(t266028, NM(152), SITE(175121), t266029, uint32_t(7)); }); });
(void)({ const Value t266030 = p3_106754; ({ const Value t266031[] = {TX(16770), Value(0.0), Value((-0.07)), Value(0.045), TX(16771)}; invoke(t266030, NM(147), SITE(175122), t266031, uint32_t(5)); }); });
}
} else {
if (equal(D10_106755, TX(2629))) {
{
(void)({ const Value t266032 = p3_106754; ({ const Value t266033[] = {TX(16772), TX(16773), G.INK14_5400, Value(0.008)}; invoke(t266032, NM(232), SITE(175123), t266033, uint32_t(4)); }); });
(void)({ const Value t266034 = p3_106754; ({ const Value t266035[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1775), G.INK14_5400, Value(0.02)}; invoke(t266034, NM(152), SITE(175124), t266035, uint32_t(7)); }); });
(void)({ const Value t266036 = p3_106754; ({ const Value t266037[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1775), G.INK14_5400, Value(0.02)}; invoke(t266036, NM(152), SITE(175125), t266037, uint32_t(7)); }); });
}
} else {
if (equal(D10_106755, TX(4435))) {
{
(void)({ const Value t266038 = p3_106754; ({ const Value t266039[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1712), Value(0.014)}; invoke(t266038, NM(198), SITE(175126), t266039, uint32_t(3)); }); });
(void)({ const Value t266040 = p3_106754; ({ const Value t266041[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16774), G.INK14_5400, Value(0.012)}; invoke(t266040, NM(152), SITE(175127), t266041, uint32_t(7)); }); });
(void)({ const Value t266042 = p3_106754; ({ const Value t266043[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1785), G.INK14_5400, Value(0.004)}; invoke(t266042, NM(152), SITE(175128), t266043, uint32_t(7)); }); });
(void)({ const Value t266044 = p3_106754; ({ const Value t266045[] = {TX(16775), Value(0.0), Value((-0.238)), Value(0.045), TX(1761)}; invoke(t266044, NM(147), SITE(175129), t266045, uint32_t(5)); }); });
}
} else {
(void)({ const Value t266046[] = {p3_106754}; call(G.shadesOn_5408, undefined, t266046, uint32_t(1)); });
}
}
}
return undefined;
}
// S23 167463
Value w19965(const Call& c) { Globals& G = *now_; (void)c;     Value t_107164 = c[0]; Value a2_107165 = c[1]; Value b_107166 = c[2]; 
return ({ const Value t266892[] = {Value(({ double t266893 = (num(t_107164) - num(a2_107165)); (t266893 / (num(b_107166) - num(a2_107165))); }))}; call(G.ease19_5484, undefined, t266892, uint32_t(1)); });
}
// on9 167464
Value w19966(const Call& c) { (void)c;     Value t_107167 = c[0]; Value a2_107168 = c[1]; Value b_107169 = c[2]; 
return Value((less(t_107167, a2_107168, 3) && less(t_107167, b_107169, 0)));
}
// function 167602
Value w20004(const Call& c) { (void)c;   const double x_107266 = num(c.fn->held_()[0]); const Value r_107255 = c.fn->held_()[1]; const Value G17_107254 = c.fn->held_()[2]; const Value a2_107256 = c.fn->held_()[3]; const Value c2_107252 = c.fn->held_()[4];  Value p_107268 = c[0]; 
(void)({ const Value t267117 = p_107268; ({ const Value t267118[] = {Value(x_107266), Value(0.0), Value(function(w20005, "", 1, {}, 2))}; invoke(t267117, NM(447), SITE(175827), t267118, uint32_t(3)); }); });
(void)({ const Value t267119 = p_107268; ({ const Value t267120[] = {Value(x_107266), r_107255, Value(function(w20006, "", 1, {G17_107254, Value(x_107266), a2_107256, r_107255, c2_107252}, 2))}; invoke(t267119, NM(447), SITE(175828), t267120, uint32_t(3)); }); });
return undefined;
}
// function 167854
Value w20093(const Call& c) { (void)c;      
return Value(1.0);
}
// function 169196
Value w20273(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108025 = c.fn->held_()[0];  Value p3_108043 = c[0]; 
return ({ const Value t269669[] = {p3_108043, made(SHAPE(2731), {t_108025, Value((Jmod(num(t_108025), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1732, undefined, t269669, uint32_t(2)); });
}
// scene2 169584
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value d_108244 = c[0]; Value play_108245 = c[1]; Value t270201 = c[2]; if (t270201.undef()) t270201 = Value(15.4); Value hour_108246 = t270201; 
return made(SHAPE(2741), {TX(2243), (equal(get(d_108244, NM(75), SITE(178726)), TX(4598)) ? TX(2013) : get(({ Value t270202 = G.SELLERS_5553; element(t270202, get(d_108244, NM(125), SITE(178724))); }), NM(956), SITE(178725))), get(d_108244, NM(135), SITE(178727)), get(d_108244, NM(1049), SITE(178728)), get(d_108244, NM(1957), SITE(178729)), get(d_108244, NM(1365), SITE(178730)), Value(0.0), hour_108246, play_108245});
}
// open 170046
Value w20425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_108397 = c[0]; Value done2_108398 = c[1]; 
Value F6_108399 = ({ Value t270532; t270532 = ({ const Value t270533 = G.FILMS4_5587; const Value t270534 = element(t270533, ({ Value t270536; t270536 = ({ const Value t270537 = f3_108397; if (t270537.none()) goto L270535; get(t270537, NM(49), SITE(178980)); }); L270535: t270536; })); if (t270534.none()) goto L270531; ({ const Value t270538[] = {get(f3_108397, NM(232), SITE(178981))}; call(t270534, t270533, t270538, uint32_t(1)); }); }); L270531: t270532; });
if ((!truthy(F6_108399) || !truthy(({ const Value t270543 = ({ Value t270540; t270540 = ({ const Value t270541 = get(self, NM(3587), SITE(178982)); const Value t270542 = get(t270541, NM(2415), SITE(178983)); if (t270542.none()) goto L270539; call(t270542, t270541, nullptr, uint32_t(0)); }); L270539: t270540; }); !t270543.none() ? t270543 : Value(2.0); })))) {
{
(void)({ Value t270545; t270545 = ({ const Value t270546 = done2_108398; if (t270546.none()) goto L270544; call(t270546, undefined, nullptr, uint32_t(0)); }); L270544: t270545; });
return Value(false);
}
}
(void)({ const Value t270547 = done2_108398; set(self, NM(1351), t270547, SITE(178984)); t270547; });
(void)({ Value t270549; t270549 = ({ const Value t270550 = get(self, NM(930), SITE(178985)); if (t270550.none()) goto L270548; invoke(t270550, NM(4041), SITE(178986), nullptr, uint32_t(0)); }); L270548: t270549; });
(void)({ const Value t270552 = ({ const Value t270551 = get(F6_108399, NM(4027), SITE(178987)); invoke(t270551, NM(226), SITE(178988), nullptr, uint32_t(0)); }); set(self, NM(4027), t270552, SITE(178989)); t270552; });
(void)({ const Value t270555 = ({ const Value t270553 = get(self, NM(4027), SITE(178990)); ({ const Value t270554[] = {Value(function(w20426, "", 1, {self}, 2))}; invoke(t270553, NM(16), SITE(178991), t270554, uint32_t(1)); }); }); set(self, NM(1395), t270555, SITE(178992)); t270555; });
(void)({ const double t270556 = (-1.0); set(self, NM(2019), Value(t270556), SITE(178993)); t270556; });
(void)({ const Value t270557 = f3_108397; set(self, NM(196), t270557, SITE(178994)); t270557; });
(void)({ const bool t270558 = true; set(self, NM(126), Value(t270558), SITE(178995)); t270558; });
(void)({ Value t270562 = ({ const Value t270559 = get(self, NM(107), SITE(178997)); ({ const Value t270560[] = {TX(13543)}; invoke(t270559, NM(2417), SITE(178998), t270560, uint32_t(1)); }); }); ({ const Value t270561 = get(F6_108399, NM(1994), SITE(178996)); set(t270562, NM(2365), t270561, SITE(178999)); t270561; }); });
(void)({ const Value t270563 = get(self, NM(107), SITE(179000)); ({ const Value t270564[] = {TX(4863), get(F6_108399, NM(1994), SITE(179001))}; invoke(t270563, NM(2404), SITE(179002), t270564, uint32_t(2)); }); });
(void)({ Value t270567 = get(self, NM(2143), SITE(179004)); ({ const Value t270566 = ({ const Value t270565 = get(F6_108399, NM(37), SITE(179003)); truthy(t270565) ? t270565 : TX(2); }); set(t270567, NM(2365), t270566, SITE(179005)); t270566; }); });
(void)({ const Value t270568 = get(get(self, NM(339), SITE(179006)), NM(18), SITE(179007)); ({ const Value t270569[] = {TX(4661)}; invoke(t270568, NM(247), SITE(179008), t270569, uint32_t(1)); }); });
(void)({ const Value t270570 = get(self, NM(339), SITE(179009)); ({ const Value t270571[] = {get(self, NM(107), SITE(179010))}; invoke(t270570, NM(2394), SITE(179011), t270571, uint32_t(1)); }); });
(void)({ const Value t270574 = ({ const Value t270572 = get(self, NM(107), SITE(179012)); ({ const Value t270573[] = {TX(13954)}; invoke(t270572, NM(2417), SITE(179013), t270573, uint32_t(1)); }); }); ({ const Value t270575[] = {made(SHAPE(2752), {Value(true)})}; invoke(t270574, NM(3473), SITE(179014), t270575, uint32_t(1)); }); });
(void)({ const Value t270576 = self; invoke(t270576, NM(514), SITE(179015), nullptr, uint32_t(0)); });
return Value(true);
}
// tractor 170205
Value w20457(const Call& c) { Globals& G = *now_; (void)c;     Value p_108495 = c[0]; Value t270756 = c[1]; if (t270756.undef()) t270756 = Value(object()); Value o_108496 = t270756; 
Value red_108497 = ({ const Value t270757 = get(o_108496, NM(1126), SITE(179150)); truthy(t270757) ? t270757 : TX(17053); }); Value cream_108498 = TX(17054);
(void)({ const Value t270758 = p_108495; ({ const Value t270759[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5624)}; invoke(t270758, NM(236), SITE(179151), t270759, uint32_t(2)); }); });
(void)({ const Value t270760 = p_108495; ({ const Value t270761[] = {TX(17055), red_108497}; invoke(t270760, NM(232), SITE(179152), t270761, uint32_t(2)); }); });
(void)({ const Value t270762 = p_108495; ({ const Value t270763[] = {TX(17056), TX(4570)}; invoke(t270762, NM(232), SITE(179153), t270763, uint32_t(2)); }); });
for (Walk t270764(listed({Value(0.86), Value(0.97), Value(1.08)})); t270764.next();) { Value y_108505 = t270764.now();
(void)({ const Value t270765 = p_108495; ({ const Value t270766[] = {listed({listed({Value(1.1), y_108505}), listed({Value(2.05), y_108505})}), TX(17057), Value(0.03)}; invoke(t270765, NM(198), SITE(179154), t270766, uint32_t(3)); }); });
}
(void)({ const Value t270767 = p_108495; ({ const Value t270768[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5624), Value(0.07)}; invoke(t270767, NM(270), SITE(179155), t270768, uint32_t(3)); }); });
(void)({ const Value t270769 = p_108495; ({ const Value t270770[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4570), Value(0.04)}; invoke(t270769, NM(270), SITE(179156), t270770, uint32_t(3)); }); });
(void)({ const Value t270771 = p_108495; ({ const Value t270772[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_5597, Value(0.05)}; invoke(t270771, NM(198), SITE(179157), t270772, uint32_t(3)); }); });
(void)({ const Value t270773 = p_108495; ({ const Value t270774[] = {TX(17058), TX(4570)}; invoke(t270773, NM(232), SITE(179158), t270774, uint32_t(2)); }); });
(void)({ const Value t270775 = p_108495; ({ const Value t270776[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4570), Value(0.06)}; invoke(t270775, NM(198), SITE(179159), t270776, uint32_t(3)); }); });
(void)f20458(0.0, 0.72, 16.0, p_108495, cream_108498, red_108497, o_108496);
(void)f20458(2.05, 0.4, 12.0, p_108495, cream_108498, red_108497, o_108496);
(void)({ const Value t270777 = p_108495; ({ const Value t270778[] = {TX(17059), red_108497}; invoke(t270777, NM(232), SITE(179160), t270778, uint32_t(2)); }); });
(void)({ const Value t270779 = p_108495; ({ const Value t270780[] = {Value(2.5), Value(1.2), Value(0.09), TX(17060)}; invoke(t270779, NM(137), SITE(179161), t270780, uint32_t(4)); }); });
return undefined;
}
// function 170861
Value w20540(const Call& c) { (void)c;   Box* s2_108882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108882->v = Value(Jmod((num(s2_108882->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 171670
Value w20621(const Call& c) { Globals& G = *now_; (void)c;     Value p_109299 = c[0]; 
(void)({ const Value t272972 = p_109299; ({ const Value t272973[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU83_5652, G.INK18_5653, Value(0.0052)}; invoke(t272972, NM(190), SITE(180838), t272973, uint32_t(7)); }); });
(void)({ const Value t272974 = p_109299; ({ const Value t272975[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU83_5652, TX(2671), Value(0.003)}; invoke(t272974, NM(190), SITE(180839), t272975, uint32_t(7)); }); });
(void)({ const Value t272976 = p_109299; ({ const Value t272977[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7086), Value(0.005)}; invoke(t272976, NM(198), SITE(180840), t272977, uint32_t(3)); }); });
return undefined;
}
// function 171836
Value w20664(const Call& c) { (void)c;     Value q2_109444 = c[0]; 
return Value(!equal(element(q2_109444, 0.0), TX(2820)));
}
// held 172276
Value w20721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109624 = c[0]; Value a2_109625 = c[1]; Value t273793 = c[2]; if (t273793.undef()) t273793 = Value(0.0); Value off3_109626 = t273793; 
if (!equal(Value(kindOf(get(a2_109625, NM(518), SITE(181406)))), TX(1805))) {
return undefined;
}
{ Box* i_109627 = box(Value(0.0));
for (bool t273794 = false;; t273794 = true) { if (t273794) { i_109627 = box(i_109627->v); (i_109627->v = Value((num(i_109627->v) + 1.0)));
 } if (!({ Value t273795 = i_109627->v; less(t273795, get(a2_109625, NM(518), SITE(181407)), 0); })) break;
(void)({ const Value t273796 = p_109624; ({ const Value t273797[] = {({ Value t273799 = add(get(a2_109625, NM(7), SITE(181408)), off3_109626); add(t273799, Value((({ Value t273798 = i_109627->v; (num(t273798) - ((num(get(a2_109625, NM(518), SITE(181409))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_109625, NM(8), SITE(181410)), Value(0.006)), Value(function(w20722, "", 1, {Value(reinterpret_cast<uint64_t>(i_109627), 0), self}, 2)), Value((({ Value t273800 = i_109627->v; (num(t273800) - ((num(get(a2_109625, NM(518), SITE(181411))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t273796, NM(447), SITE(181412), t273797, uint32_t(4)); }); });
} }
return undefined;
}
// long3 172686
Value w20769(const Call& c) { Globals& G = *now_; (void)c;     Value q2_109863 = c[0]; 
return lengthOf(({ Value t274326 = G.ART_1497; element(t274326, get(q2_109863, NM(135), SITE(181747))); }), SITE(181748));
}
// pcar 173288
Value w20864(const Call& c) { (void)c;     Value q2_110196 = c[0]; 
return made(SHAPE(2795), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4462), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(509), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(509), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(509), Value((-6.0)), Value(0.4)})}), Value(function(w20865, "back", 3, {}, 2)), Value(function(w20866, "live", 2, {q2_110196}, 0))});
}
// FACE3 174097
Value w21000(const Call& c) { (void)c;     Value f3_110559 = c[0]; 
double n3_110560 = (0.115 + ((0.035 * (num(get(f3_110559, NM(561), SITE(182560))) - 1.0)) * 4.0)); double b_110561 = (truthy(get(f3_110559, NM(196), SITE(182561))) ? 0.37 : 0.39); Value s2_110562 = get(f3_110559, NM(1164), SITE(182562)); double j_110563 = (truthy(get(f3_110559, NM(160), SITE(182564))) ? (0.05 * num(get(f3_110559, NM(160), SITE(182563)))) : 0.0);
return glue({TX(17716), Value((b_110561 + 0.01)), TX(1705), Value(b_110561), TX(17717), Value((b_110561 - 0.045)), TX(17718), Value((b_110561 - 0.02)), TX(17719), Value((b_110561 + (n3_110560 * 0.55))), TX(17720), Value((b_110561 + n3_110560)), TX(220), Value(((-0.115) - (0.025 * num(s2_110562)))), TX(1578), Value(((b_110561 + n3_110560) + 0.005)), TX(220), Value(((-0.16) - (0.02 * num(s2_110562)))), TX(220), Value((b_110561 + 0.015)), TX(220), Value(((-0.165) - (0.008 * num(s2_110562)))), TX(1578), Value((b_110561 + 0.028)), TX(17721), Value(((b_110561 + 0.042) - (0.02 * num(s2_110562)))), TX(17722), Value((b_110561 + 0.02)), TX(17723), Value((b_110561 - 0.002)), TX(17724), Value(((b_110561 + 0.04) - (0.016 * num(s2_110562)))), TX(17725), Value(((b_110561 + 0.02) - (0.015 * num(s2_110562)))), TX(17726), Value((b_110561 - 0.025)), TX(17727), Value((b_110561 - 0.008)), TX(17728), Value((b_110561 + 0.03)), TX(17729), Value((b_110561 - 0.03)), TX(220), Value(((-0.5) - (0.01 * num(s2_110562)))), TX(17730), Value(((-0.54) - j_110563)), TX(17731), Value((((-0.485) - j_110563) - (0.03 * num(s2_110562)))), TX(1578), Value((0.09 + (0.03 * num(s2_110562)))), TX(220), Value(((-0.5) - j_110563)), TX(220), Value((0.12 + (0.02 * num(s2_110562)))), TX(17732)});
}
// function 175123
Value w21143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111004 = c[0]; 
(void)({ const Value t277373 = p3_111004; ({ const Value t277374[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4087)}; invoke(t277373, NM(236), SITE(183106), t277374, uint32_t(2)); }); });
for (Walk t277375(listed({Value((-0.07)), Value(0.07)})); t277375.next();) { Value a3_111005 = t277375.now();
(void)({ const Value t277376 = p3_111004; ({ const Value t277377[] = {a3_111005, Value(0.018), Value(0.008), TX(1687), Value(0.0)}; invoke(t277376, NM(137), SITE(183107), t277377, uint32_t(5)); }); });
}
(void)({ const Value t277378 = p3_111004; ({ const Value t277379[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17469), G.INK22_5781, Value(0.015)}; invoke(t277378, NM(152), SITE(183108), t277379, uint32_t(7)); }); });
(void)({ const Value t277380 = p3_111004; ({ const Value t277381[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1712)}; invoke(t277380, NM(152), SITE(183109), t277381, uint32_t(5)); }); });
return undefined;
}
// function 175684
Value w21228(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_111230 = c.fn->held_()[0]; const Value r_111232 = c.fn->held_()[1]; const Value b_111231 = c.fn->held_()[2];  Value __111234 = c[0]; Value i_111235 = c[1]; 
return listed({add(a2_111230, Value((num(r_111232) * num(({ const Value t278042[] = {Value(({ double t278043 = ((num(i_111235) * num(G.TAU87_5780)) / 6.0); (t278043 + (num(a2_111230) * 9.0)); }))}; call(G.cos10_5785, undefined, t278042, uint32_t(1)); }))))), add(b_111231, Value((num(r_111232) * num(({ const Value t278044[] = {Value(({ double t278045 = ((num(i_111235) * num(G.TAU87_5780)) / 6.0); (t278045 + (num(a2_111230) * 9.0)); }))}; call(G.sin11_5784, undefined, t278044, uint32_t(1)); })))))});
}
// live 175780
Value w21257(const Call& c) { Globals& G = *now_; (void)c;     Value p_111324 = c[0]; Value t_111325 = c[1]; Value q3_111326 = c[2]; 
(void)({ const Value t278207 = p_111324; ({ const Value t278208[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17868), Value(0.022)}; invoke(t278207, NM(198), SITE(183477), t278208, uint32_t(3)); }); });
(void)({ const Value t278209 = p_111324; ({ const Value t278210[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17875), Value(0.007)}; invoke(t278209, NM(198), SITE(183478), t278210, uint32_t(3)); }); });
(void)({ const Value t278211 = p_111324; ({ const Value t278212[] = {Value(0.72), Value((-0.05)), Value(function(w21258, "", 1, {}, 2))}; invoke(t278211, NM(447), SITE(183479), t278212, uint32_t(3)); }); });
(void)({ const Value t278213 = q3_111326; ({ const Value t278214[] = {p_111324, t_111325, TX(2499), Value(1.25), made(SHAPE(2889), {Value(1.0), TX(921), TX(921), Value(1.05), made(SHAPE(1419), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t278215[] = {Value((num(t_111325) * 0.8))}; call(G.sin11_5784, undefined, t278215, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t278213, NM(2032), SITE(183480), t278214, uint32_t(5)); }); });
(void)({ const Value t278216[] = {p_111324, t_111325, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5778, undefined, t278216, uint32_t(6)); });
return undefined;
}
// function 176329
Value w21372(const Call& c) { Globals& G = *now_; (void)c;     Value p_111687 = c[0]; Value w_111688 = c[1]; Value h4_111689 = c[2]; 
(void)({ const Value t279121[] = {p_111687, w_111688, h4_111689, TX(18230)}; call(G.boards10_5836, undefined, t279121, uint32_t(4)); });
return undefined;
}
// heard 176748
Value w21441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_111900 = c[0]; 
Value h4_111901 = get(self, NM(197), SITE(184381));
(void)({ Value t279713; t279713 = ({ const Value t279714 = get(get(self, NM(3587), SITE(184382)), NM(2212), SITE(184383)); if (t279714.none()) goto L279712; ({ const Value t279715[] = {q2_111900}; invoke(t279714, NM(499), SITE(184384), t279715, uint32_t(1)); }); }); L279712: t279713; });
return glue({TX(18274), ({ const Value t279716[] = {get(q2_111900, NM(2066), SITE(184385))}; call(h4_111901, undefined, t279716, uint32_t(1)); }), TX(18275), ({ const Value t279719 = ({ const Value t279717 = get(q2_111900, NM(261), SITE(184386)); ({ const Value t279718[] = {Value(function(w21442, "", 1, {h4_111901}, 2))}; invoke(t279717, NM(16), SITE(184387), t279718, uint32_t(1)); }); }); ({ const Value t279720[] = {TX(2)}; invoke(t279719, NM(17), SITE(184388), t279720, uint32_t(1)); }); }), TX(2740)});
}
// all 176806
Value w21450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_111914 = 0.0;
(void)({ const bool t279818 = true; set(self, NM(630), Value(t279818), SITE(184492)); t279818; });
while (truthy(({ const Value t279820 = lengthOf(get(self, NM(261), SITE(184493)), SITE(184494)); !truthy(t279820) ? t279820 : Value((({ const double t279819 = n3_111914; n3_111914 = (t279819 + 1.0); t279819; }) < 60.0)); }))) {
{
Value told5_111915 = get(self, NM(2388), SITE(184495));
(void)({ const Value t279821 = self; invoke(t279821, NM(514), SITE(184496), nullptr, uint32_t(0)); });
if (!equal(told5_111915, get(self, NM(2388), SITE(184497)))) {
break;
}
}
}
(void)({ const bool t279822 = false; set(self, NM(630), Value(t279822), SITE(184498)); t279822; });
(void)({ Value t279824; t279824 = ({ const Value t279825 = get(get(self, NM(3587), SITE(184499)), NM(2212), SITE(184500)); if (t279825.none()) goto L279823; invoke(t279825, NM(971), SITE(184501), nullptr, uint32_t(0)); }); L279823: t279824; });
return undefined;
}
// done 177256
Value w21522(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_112018 = c[0]; 
if (truthy(get(get(self, NM(77), SITE(185125)), NM(2090), SITE(185126)))) {
(void)eraseName(get(get(self, NM(77), SITE(185127)), NM(2090), SITE(185128)), NM(900));
}
Value was_112019 = get(self, NM(77), SITE(185129));
(void)({ const Value t280404 = f5404(get(self, NM(77), SITE(185130)), r_112018); set(self, NM(77), t280404, SITE(185131)); t280404; });
(void)({ const Value t280405 = self; ({ const Value t280406[] = {was_112019}; invoke(t280405, NM(2167), SITE(185132), t280406, uint32_t(1)); }); });
if (truthy(({ const Value t280412 = ({ const Value t280407 = listed({TX(3386), TX(3387)}); ({ const Value t280408[] = {({ Value t280410; t280410 = ({ const Value t280411 = get(get(self, NM(77), SITE(185133)), NM(2090), SITE(185134)); if (t280411.none()) goto L280409; get(t280411, NM(1799), SITE(185135)); }); L280409: t280410; })}; invoke(t280407, NM(292), SITE(185136), t280408, uint32_t(1)); }); }); !truthy(t280412) ? t280412 : Value(!truthy(get(get(get(self, NM(77), SITE(185137)), NM(2090), SITE(185138)), NM(2189), SITE(185139)))); }))) {
(void)({ const Value t280414 = ({ const Value t280413[] = {get(self, NM(77), SITE(185140)), TX(3379)}; call(G.act2_7174, undefined, t280413, uint32_t(2)); }); set(self, NM(77), t280414, SITE(185141)); t280414; });
}
(void)({ const Value t280415 = self; ({ const Value t280416[] = {TX(3070), was_112019, get(self, NM(77), SITE(185142))}; invoke(t280415, NM(1154), SITE(185143), t280416, uint32_t(3)); }); });
(void)({ const Value t280417 = self; invoke(t280417, NM(31), SITE(185144), nullptr, uint32_t(0)); });
return ({ Value t280419; t280419 = ({ const Value t280422 = ({ const Value t280421 = ({ const Value t280420 = get(get(self, NM(77), SITE(185145)), NM(2090), SITE(185146)); truthy(t280420) ? t280420 : get(get(self, NM(77), SITE(185147)), NM(2049), SITE(185148)); }); if (t280421.none()) goto L280418; get(t280421, NM(2037), SITE(185149)); }); if (t280422.none()) goto L280418; get(t280422, NM(37), SITE(185150)); }); L280418: t280419; });
}
// diary 177551
Value w21634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112285 = c[0]; 
Box* y_112286 = box(Value(0.0));
(void)({ const Value t281268 = Value(array()); set(self, NM(4106), t281268, SITE(186068)); t281268; });
return made(SHAPE(2943), {TX(3698), listed({TX(2937)}), ({ Value t281282 = ({ const Value t281274 = ({ const Value t281272 = ({ const Value t281270 = ({ const Value t281269 = get(v_112285, NM(2011), SITE(186069)); truthy(t281269) ? t281269 : Value(array()); }); ({ const Value t281271[] = {Value(function(w21635, "", 1, {}, 2))}; invoke(t281270, NM(52), SITE(186070), t281271, uint32_t(1)); }); }); ({ const Value t281273[] = {Value(function(w21636, "", 1, {self}, 2))}; invoke(t281272, NM(16), SITE(186071), t281273, uint32_t(1)); }); }); ({ const Value t281275[] = {TX(2)}; invoke(t281274, NM(17), SITE(186072), t281275, uint32_t(1)); }); }); add(t281282, ({ const Value t281280 = ({ const Value t281278 = ({ const Value t281277 = ({ Arr* t281276 = array(1); spread(t281276, get(v_112285, NM(261), SITE(186073))); Value{t281276}; }); invoke(t281277, NM(216), SITE(186074), nullptr, uint32_t(0)); }); ({ const Value t281279[] = {Value(function(w21639, "", 1, {Value(reinterpret_cast<uint64_t>(y_112286), 0), self}, 2))}; invoke(t281278, NM(16), SITE(186075), t281279, uint32_t(1)); }); }); ({ const Value t281281[] = {TX(2)}; invoke(t281280, NM(17), SITE(186076), t281281, uint32_t(1)); }); })); })});
}
// hall4 177626
Value w21665(const Call& c) { (void)c;     Value t281541 = c[0]; if (t281541.undef()) t281541 = TX(2); Value where_112340 = t281541; 
return (truthy(({ const Value t281544 = regex(TX(18590), ""); ({ const Value t281545[] = {where_112340}; invoke(t281544, NM(225), SITE(186325), t281545, uint32_t(1)); }); })) ? TX(2931) : (truthy(({ const Value t281542 = regex(TX(18589), ""); ({ const Value t281543[] = {where_112340}; invoke(t281542, NM(225), SITE(186324), t281543, uint32_t(1)); }); })) ? TX(2929) : TX(2893)));
}
// read5 177694
Value w21681(const Call& c) { (void)c;     Value f3_112373 = c[0]; 
return ({ const Value t281626 = ({ const Value t281624[] = {({ const Value t281625[] = {glue({TX(18592), f3_112373, TX(14236)}), TX(13504)}; construct(global(NM(3320), SITE(186388)), t281625, uint32_t(2)); })}; call(global(NM(1234), SITE(186387)), undefined, t281624, uint32_t(1)); }); ({ const Value t281627[] = {Value(function(w21682, "", 1, {}, 2))}; invoke(t281626, NM(1245), SITE(186389), t281627, uint32_t(1)); }); });
}
// function 178177
Value w21732(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282026 = G.pa_5879; ({ const Value t282027[] = {Value(0.0), TX(66)}; invoke(t282026, NM(994), SITE(186748), t282027, uint32_t(2)); }); });
}
// warmth 178325
Value w21733(const Call& c) { (void)c;     Value t_112447 = c[0]; 
return Value((({ Value t282031 = get(t_112447, NM(2444), SITE(186751)); less(t282031, ({ const Value t282030 = get(t_112447, NM(2445), SITE(186752)); !t282030.none() ? t282030 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t282029 = get(t_112447, NM(2444), SITE(186749)); less(t282029, ({ const Value t282028 = get(t_112447, NM(3535), SITE(186750)); !t282028.none() ? t282028 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// far6 178477
Value w21744(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t282155 = element(G.FULL2_5950, 0.0); Jmax(num(t282155), num(({ const Value t282149 = global(NM(14), SITE(186874)); ({ Arr* t282150 = array(2); t282150->push(element(G.FULL2_5950, 1.0)); spread(t282150, ({ const Value t282153 = listed({({ const Value t282151[] = {TX(4849)}; call(G.__5870, undefined, t282151, uint32_t(1)); }), ({ const Value t282152[] = {TX(4850)}; call(G.__5870, undefined, t282152, uint32_t(1)); })}); ({ const Value t282154[] = {Value(function(w21745, "", 1, {}, 2))}; invoke(t282153, NM(16), SITE(186875), t282154, uint32_t(1)); }); })); const Value t282150r = invoke(t282149, NM(302), SITE(186876), t282150->a, uint32_t(t282150->n)); keep(t282150); t282150r; }); }))); }));
}
// lampStep 178899
Value w21800(const Call& c) { Globals& G = *now_; (void)c;     Value t_112532 = c[0]; Value dark5_112533 = c[1]; 
bool p_112534 = less(get(t_112532, NM(1420), SITE(187187)), Value(0.0), 1);
(void)({ Value t282459 = G.lamps2_6017; ({ const bool t282458 = !!truthy(dark5_112533); set(t282459, NM(218), Value(t282458), SITE(187188)); t282458; }); });
if (!p_112534) {
{
(void)({ const bool t282460 = true; set(G.lamps2_6017, NM(1396), Value(t282460), SITE(187189)); t282460; });
(void)call(G.lampUp_6020, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t282463 = G.lamps2_6017; ({ const double t282462 = (truthy(({ const bool t282461 = p_112534; !t282461 ? Value(t282461) : (truthy(get(G.lamps2_6017, NM(1396), SITE(187191))) ? dark5_112533 : get(G.lamps2_6017, NM(2362), SITE(187190))); })) ? 1.0 : 0.0); set(t282463, NM(468), Value(t282462), SITE(187192)); t282462; }); });
(void)({ Value t282465 = G.lamps2_6017; ({ const bool t282464 = (p_112534 && less(get(t_112532, NM(35), SITE(187193)), Value(0.0), 0)); set(t282465, NM(562), Value(t282464), SITE(187194)); t282464; }); });
(void)({ Value t282467 = G.lamps2_6017; ({ const double t282466 = (p_112534 ? Jmax((less(get(t_112532, NM(564), SITE(187196)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_112532, NM(564), SITE(187195))))) : 0.0), 0.0) : 0.0); set(t282467, NM(564), Value(t282466), SITE(187197)); t282466; }); });
(void)({ Value t282469 = G.LAMP8_6022; ({ const bool t282468 = (!!truthy(get(get(G.S36_5897, NM(957), SITE(187198)), NM(954), SITE(187199))) && !truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0)))); set(t282469, NM(979), Value(t282468), SITE(187200)); t282468; }); });
Value b_112535 = G.LIGHTS2_6023;
if (({ Value t282472 = ({ const Value t282470 = get(b_112535, NM(18), SITE(187201)); ({ const Value t282471[] = {TX(2461)}; invoke(t282470, NM(2393), SITE(187202), t282471, uint32_t(1)); }); }); !equal(t282472, Value(less(get(G.lamps2_6017, NM(468), SITE(187203)), Value(0.0), 1))); })) {
{
(void)({ const Value t282473 = get(b_112535, NM(18), SITE(187204)); ({ const Value t282474[] = {TX(2461), Value(less(get(G.lamps2_6017, NM(468), SITE(187205)), Value(0.0), 1))}; invoke(t282473, NM(19), SITE(187206), t282474, uint32_t(2)); }); });
(void)({ const Value t282475 = b_112535; ({ const Value t282476[] = {TX(4895), Value(less(get(G.lamps2_6017, NM(468), SITE(187207)), Value(0.0), 1))}; invoke(t282475, NM(2404), SITE(187208), t282476, uint32_t(2)); }); });
}
}
return undefined;
}
// function 179116
Value w21848(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_112557 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_112558 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_112559 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_112560 = c[0]; 
(void)(x02_112557->v = get(e_112560, NM(2400), SITE(187354)));
(void)(y02_112558->v = get(e_112560, NM(2401), SITE(187355)));
(void)(t0_112559->v = ({ const Value t282629[] = {e_112560}; call(G.fingerTime_46, undefined, t282629, uint32_t(1)); }));
return undefined;
}
// function 179127
Value w21852(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282637 = get(G.S36_5897, NM(1826), SITE(187358)); truthy(t282637) ? t282637 : f6348(TX(213), undefined); });
}
// function 180209
Value w22097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283834 = G.host3_5878; ({ const Value t283835[] = {TX(3080)}; invoke(t283834, NM(2366), SITE(188463), t283835, uint32_t(1)); }); });
}
// send 181120
Value w22147(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_6204, SITE(188732)))) {
{
(void)({ const Value t284065[] = {G.buf_6204, G.move2_6205}; call(global(NM(2632), SITE(188733)), undefined, t284065, uint32_t(2)); });
(void)(G.buf_6204 = Value(array()));
(void)(G.move2_6205 = Value(array()));
}
}
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w16, "roadshape.js:64 function"},
{(const void*)f27, "peoples.js:71 of3"},
{(const void*)w75, "shadows.js:18 function"},
{(const void*)w89, "leafwork.js:17 function"},
{(const void*)w96, "leafwork.js:28 function"},
{(const void*)w203, "germanyview.js:109 function"},
{(const void*)f251, "alpsview.js:106 P15"},
{(const void*)w294, "germanyland.js:128 function"},
{(const void*)w315, "road.js:64 trend"},
{(const void*)f414, "road.js:52 owns"},
{(const void*)f427, "road.js:185 put7"},
{(const void*)f472, "edgelight.js:5 crest"},
{(const void*)f533, "massif.js:7 r"},
{(const void*)f534, "massif.js:18 skyline"},
{(const void*)w602, "figure.js:208 binoc"},
{(const void*)w664, "figure.js:215 drum"},
{(const void*)w721, "fauna.js:278 function"},
{(const void*)f737, "wildkin.js:31 monkey"},
{(const void*)f881, "roadstop.js:193 P15"},
{(const void*)w911, "restplace.js:47 function"},
{(const void*)g952, "stationlocal.js:58 function"}, {(const void*)w952, "stationlocal.js:58 function"},
{(const void*)w1032, "stationlocal.js:110 function"},
{(const void*)w1044, "stationlocal.js:115 function"},
{(const void*)w1057, "stationlocal.js:124 function"},
{(const void*)w1066, "stationlocal.js:126 function"},
{(const void*)w1109, "stationlocal.js:151 function"},
{(const void*)g1244, "stationwild.js:56 function"}, {(const void*)w1244, "stationwild.js:56 function"},
{(const void*)f1371, "stationmoonrest.js:13 wc2"},
{(const void*)w1427, "stationplays.js:42 function"},
{(const void*)g1447, "stationmoon.js:17 function"}, {(const void*)w1447, "stationmoon.js:17 function"},
{(const void*)w1480, "stationmoon.js:30 function"},
{(const void*)f1605, "carvents.js:45 ink"},
{(const void*)f1606, "carvents.js:51 wall5"},
{(const void*)f1699, "carart.js:1365 lay3"},
{(const void*)f1775, "clouds.js:100 h4"},
{(const void*)w1857, "roadcut.js:26 function"},
{(const void*)f1900, "roadpaint.js:22 wash4"},
{(const void*)f1967, "roadpaint.js:84 in2"},
{(const void*)f2060, "roadview.js:364 end"},
{(const void*)f2210, "roadview.js:606 along3"}, {(const void*)w2210, "roadview.js:606 along3"},
{(const void*)w2215, "roadview.js:612 function"},
{(const void*)f2217, "roadview.js:661 banks2"},
{(const void*)w2416, "roadview.js:658 tracks"},
{(const void*)f2462, "roadview.js:897 no"},
{(const void*)f2575, "nevadaland.js:57 rounds"},
{(const void*)w2579, "nevadaland.js:64 function"},
{(const void*)w2582, "nevadaland.js:67 function"},
{(const void*)f2611, "nevadaland.js:131 r"}, {(const void*)w2611, "nevadaland.js:131 r"},
{(const void*)f2692, "nevadacity.js:160 g"},
{(const void*)w2740, "africaview.js:97 function"},
{(const void*)w2746, "africaview.js:107 function"},
{(const void*)f2764, "africaview.js:144 paint_"},
{(const void*)w2834, "asiaview.js:129 function"},
{(const void*)w2886, "asiaplaces.js:33 function"},
{(const void*)f2912, "asiaplaces.js:89 sells"},
{(const void*)w2939, "asiaplaces.js:140 function"},
{(const void*)f2944, "africaplaces.js:40 snowcaps"},
{(const void*)w3134, "moontown.js:141 who"},
{(const void*)w3239, "mooncity.js:129 function"},
{(const void*)f3307, "mooncity.js:212 cut3"},
{(const void*)f3430, "dreamview.js:29 over15"}, {(const void*)w3430, "dreamview.js:29 over15"},
{(const void*)f3533, "japantokyo.js:56 skyline4"},
{(const void*)w3564, "japantokyo.js:131 function"},
{(const void*)f3644, "japantokyo.js:234 landmark2"},
{(const void*)f3792, "coarse.js:86 at15"},
{(const void*)f3869, "bridges.js:49 strip5"},
{(const void*)f4003, "portal.js:11 hill"},
{(const void*)f4058, "borewall.js:57 X"},
{(const void*)w4211, "form3.js:68 function"},
{(const void*)w4228, "form3.js:106 function"},
{(const void*)w4239, "form3.js:139 function"},
{(const void*)w4249, "form3.js:150 round13"},
{(const void*)f4327, "form3.js:194 Y"},
{(const void*)f4367, "houses.js:41 land2"},
{(const void*)w4373, "houses.js:47 function"},
{(const void*)w4434, "meet.js:10 made"},
{(const void*)f4455, "meet.js:68 P15"},
{(const void*)f4460, "meet.js:17 fr"},
{(const void*)f4530, "tokyo.js:34 low9"}, {(const void*)w4530, "tokyo.js:34 low9"},
{(const void*)w4586, "skin.js:11 function"},
{(const void*)w4615, "skin.js:26 function"},
{(const void*)w4648, "solid.js:20 at"},
{(const void*)w4810, "solid.js:145 top"},
{(const void*)w5092, "builder.js:28 function"},
{(const void*)f5358, "career.js:672 eventInfo"},
{(const void*)f5577, "shoprudy.js:56 planks"}, {(const void*)w5577, "shoprudy.js:56 planks"},
{(const void*)f5581, "shopcar.js:53 lift3"},
{(const void*)w5596, "shopmarta.js:22 function"},
{(const void*)w5701, "shopollie.js:132 function"},
{(const void*)w5859, "shopshed.js:130 function"},
{(const void*)w5868, "shopshed.js:138 function"},
{(const void*)w5933, "shopshed.js:226 function"},
{(const void*)w5944, "shopshed.js:238 at"},
{(const void*)w5967, "shopshed.js:263 function"},
{(const void*)w6001, "shopshed.js:287 function"},
{(const void*)w6057, "shopacts.js:39 function"},
{(const void*)w6140, "shopacts.js:177 at"},
{(const void*)f6163, "shopdeal.js:25 worn3"},
{(const void*)f6219, "shopbig.js:29 cup2"}, {(const void*)w6219, "shopbig.js:29 cup2"},
{(const void*)f6369, "main.js:623 wander"},
{(const void*)w6380, "main.js:662 angle"},
{(const void*)w6383, "main.js:662 moved"},
{(const void*)w6435, "draw.js:48 fit"},
{(const void*)w6527, "draw.js:252 function"},
{(const void*)f6542, "draw.js:277 X"},
{(const void*)w6634, "dials2.js:224 max"},
{(const void*)w6659, "dials2.js:293 max"},
{(const void*)w6701, "dials2.js:388 live"},
{(const void*)f6783, "dials.js:95 rnd5"},
{(const void*)w6796, "dials.js:125 point"},
{(const void*)w6812, "dials.js:142 box"},
{(const void*)w6970, "dials.js:428 live"},
{(const void*)w6972, "dials.js:430 back"},
{(const void*)f6991, "dials.js:453 col"},
{(const void*)w7289, "motion.js:92 pools"},
{(const void*)w7327, "peoples.js:19 sa"},
{(const void*)w7497, "germanyview.js:87 function"},
{(const void*)w7578, "germanydom.js:54 r"},
{(const void*)w7679, "germanystation.js:46 function"},
{(const void*)w7716, "alpsview.js:8 loop"},
{(const void*)w7796, "alpsview.js:141 cattledrive"},
{(const void*)w7844, "germanysights.js:58 launch"},
{(const void*)w7872, "germanysights.js:102 bastion"},
{(const void*)w7876, "germanysights.js:106 paddle"},
{(const void*)w7879, "germanysights.js:112 boathouses"},
{(const void*)w7946, "germanyland.js:52 court"},
{(const void*)w8126, "road.js:252 slip"},
{(const void*)w8172, "roadcars.js:83 tree"},
{(const void*)w8225, "roadfast.js:12 in"},
{(const void*)w8250, "roadfast.js:62 function"},
{(const void*)f8293, "roadclose.js:56 calm2"}, {(const void*)w8293, "roadclose.js:56 calm2"},
{(const void*)w8329, "roadroom.js:10 slide"},
{(const void*)w8357, "roadroom.js:62 function"},
{(const void*)w8403, "roadhand.js:95 way_"},
{(const void*)w8453, "traffic.js:64 touch"},
{(const void*)w8455, "traffic.js:67 night"},
{(const void*)w8464, "traffic.js:82 steer"},
{(const void*)w8478, "traffic.js:173 function"},
{(const void*)w8495, "figure.js:5 ease2"},
{(const void*)w8521, "figure.js:34 bend"},
{(const void*)w8551, "figure.js:65 harp"},
{(const void*)w8728, "roadside.js:92 bays"},
{(const void*)w8853, "roadstop.js:80 front"},
{(const void*)w8906, "roadstop.js:185 pieces"},
{(const void*)w8983, "stationplays.js:20 wheel2"},
{(const void*)g9061, "stationplays.js:121 function"}, {(const void*)w9061, "stationplays.js:121 function"},
{(const void*)w9113, "stationlife.js:72 me"},
{(const void*)w9115, "stationlife.js:73 p"},
{(const void*)w9158, "stationlife.js:125 constructor"},
{(const void*)w9175, "stationlife.js:149 outside"},
{(const void*)w9236, "stationlife.js:219 locked"},
{(const void*)w9241, "stationlife.js:220 function"},
{(const void*)w9306, "stationlife.js:264 wheelchair"},
{(const void*)w9439, "carvents.js:39 ventsOf"},
{(const void*)w9487, "carart.js:1330 function"},
{(const void*)w9513, "carart.js:1342 raised"},
{(const void*)w9559, "shopthings.js:1 ease"},
{(const void*)w9620, "roadage.js:59 function"},
{(const void*)w9640, "roadage.js:86 make"},
{(const void*)w9669, "roadage.js:123 function"},
{(const void*)w9802, "weather.js:66 function"},
{(const void*)w9921, "wild.js:144 funnel"},
{(const void*)w9996, "shopthings.js:5 mix6"},
{(const void*)w10002, "shopthings.js:22 in"},
{(const void*)w10150, "shopwrecks.js:110 function"},
{(const void*)w10162, "outside.js:14 doomed"},
{(const void*)w10178, "roaddust.js:47 function"},
{(const void*)w10224, "light.js:154 window_"},
{(const void*)w10241, "stills.js:16 begin"},
{(const void*)w10273, "roadview.js:115 tan"},
{(const void*)w10287, "roadview.js:137 cone2"},
{(const void*)w10313, "roadview.js:164 function"},
{(const void*)w10324, "alpssights.js:6 across"},
{(const void*)w10327, "alpssights.js:10 cypress"},
{(const void*)w10387, "alpssights.js:105 sailboats"},
{(const void*)w10401, "alpsvillage.js:13 function"},
{(const void*)w10520, "alpsregions.js:44 function"},
{(const void*)w10522, "alpslittles.js:4 out4"},
{(const void*)w10537, "alpslittles.js:25 washing"},
{(const void*)w10669, "nevadaview.js:176 ghosttown"},
{(const void*)w10877, "nevadacanyon.js:28 BANK4"},
{(const void*)w10916, "nevadasights.js:22 function"},
{(const void*)w11051, "nevadalittles.js:14 manAt"},
{(const void*)w11110, "nevadalittles.js:93 skaters"},
{(const void*)w11177, "nevadalittles.js:168 cranes"},
{(const void*)w11279, "africaplants.js:3 function"},
{(const void*)w11323, "africaplants.js:32 mango"},
{(const void*)w11364, "africalittles.js:24 parasol"},
{(const void*)w11410, "africalittles.js:56 function"},
{(const void*)w11417, "africalittles.js:63 busstop"},
{(const void*)w11420, "africalittles.js:65 function"},
{(const void*)w11434, "africalittles.js:76 function"},
{(const void*)w11448, "africalittles.js:91 camp"},
{(const void*)f11665, "asiaview.js:11 Y"}, {(const void*)w11665, "asiaview.js:11 Y"},
{(const void*)w11691, "asiaview.js:45 bamboo"},
{(const void*)w11764, "asiaview.js:276 bay"},
{(const void*)w11778, "asiaview.js:299 function"},
{(const void*)w11876, "asiaplaces.js:164 longtails"},
{(const void*)w11901, "asiaplaces.js:187 function"},
{(const void*)w11952, "asiaplaces.js:247 foodcarts"},
{(const void*)w11978, "africaplaces.js:27 atlas"},
{(const void*)w12018, "africaplaces.js:156 tentsouk"},
{(const void*)w12085, "africa.js:8 rgb6"},
{(const void*)w12175, "asiabazaar.js:25 function"},
{(const void*)w12237, "asia.js:18 clouds"},
{(const void*)w12250, "asia.js:36 function"},
{(const void*)w12410, "floridaview.js:245 parrothead"},
{(const void*)w12434, "floridaview.js:269 caneman"},
{(const void*)w12470, "floridaview.js:359 B5"},
{(const void*)w12526, "floridaplaces.js:165 function"},
{(const void*)w12561, "floridaplaces.js:206 function"},
{(const void*)w12644, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12667, "floridacity.js:25 r"},
{(const void*)w12741, "florida.js:99 function"},
{(const void*)w12763, "moonlock.js:28 fresh2"},
{(const void*)w12820, "moonstamp.js:56 terrace"},
{(const void*)w12935, "moontown.js:117 guide"},
{(const void*)w12995, "mooncity.js:127 a"},
{(const void*)w13088, "moonsights.js:22 iceworks"},
{(const void*)w13175, "dreamview.js:119 observatory"},
{(const void*)w13217, "dream.js:12 highland"},
{(const void*)w13231, "japankit.js:11 span4"},
{(const void*)f13339, "japantokyo.js:35 q2"},
{(const void*)w13432, "japanplaces.js:47 bamboogrove"},
{(const void*)w13434, "japanplaces.js:50 mikan"},
{(const void*)w13596, "japanlittles.js:131 deerpark"},
{(const void*)w13773, "gorge.js:31 grown2"},
{(const void*)w13779, "gorge.js:63 function"},
{(const void*)w13798, "earth.js:44 E_"},
{(const void*)w13817, "roofs.js:37 function"},
{(const void*)w13860, "rails.js:11 near"},
{(const void*)w13926, "sites.js:20 r"},
{(const void*)w14061, "sites.js:225 function"},
{(const void*)f14150, "close.js:28 add10"},
{(const void*)w14382, "moon.js:180 function"},
{(const void*)w14488, "meet.js:1 canopy"},
{(const void*)w14579, "scene.js:25 constructor"},
{(const void*)w14582, "scene.js:29 data"},
{(const void*)w14601, "scene.js:49 right"},
{(const void*)w14619, "scene.js:87 function"},
{(const void*)w14676, "scene.js:156 W"},
{(const void*)w14984, "traffic.js:6 I"},
{(const void*)w15013, "traffic.js:79 nose"},
{(const void*)w15139, "traffic.js:294 back"},
{(const void*)w15181, "traffic.js:374 back"},
{(const void*)w15253, "traffic.js:504 back"},
{(const void*)w15401, "eight.js:202 dash"},
{(const void*)w15732, "cars3.js:82 bonnet"},
{(const void*)f15738, "cars3.js:135 H6"},
{(const void*)f15742, "cars3.js:161 p"},
{(const void*)w15787, "cars2.js:148 rear"},
{(const void*)w15798, "cars2.js:204 draw"},
{(const void*)w15809, "cars2.js:337 rear"},
{(const void*)w15810, "cars2.js:356 front"},
{(const void*)w15922, "hoods.js:107 draw"},
{(const void*)w16010, "maker.js:31 function"},
{(const void*)w16223, "rear.js:13 function"},
{(const void*)w16234, "hall.js:7 after"},
{(const void*)w16260, "view.js:18 function"},
{(const void*)w16353, "room.js:25 function"},
{(const void*)w16374, "room.js:45 function"},
{(const void*)w16439, "eight.js:93 door"},
{(const void*)w16490, "cab.js:23 constructor"},
{(const void*)w16499, "cab.js:26 state"},
{(const void*)w16572, "scene.js:87 function"},
{(const void*)w16652, "scene.js:302 event"},
{(const void*)w16758, "crash.js:9 clamp20"},
{(const void*)w16761, "crash.js:9 rand"},
{(const void*)w16842, "ride.js:65 function"},
{(const void*)f16947, "garage.js:34 move3"},
{(const void*)w16958, "garage.js:46 function"},
{(const void*)w16998, "rival.js:18 constructor"},
{(const void*)w17025, "crowd.js:131 alarmed"},
{(const void*)w17132, "surroundlife.js:29 function"},
{(const void*)w17201, "surroundlife.js:101 function"},
{(const void*)w17222, "surroundlife.js:124 function"},
{(const void*)w17277, "surroundlife.js:182 function"},
{(const void*)w17305, "surroundlife.js:206 function"},
{(const void*)w17351, "surround.js:49 function"},
{(const void*)w17370, "surround.js:68 function"},
{(const void*)w17378, "surround.js:77 function"},
{(const void*)w17445, "surround.js:148 function"},
{(const void*)w17518, "surround.js:229 function"},
{(const void*)w17590, "station.js:86 where"},
{(const void*)w17627, "station.js:153 function"},
{(const void*)w17634, "station.js:158 ctxOk"},
{(const void*)w17721, "announcer.js:48 function"},
{(const void*)w17789, "announcer.js:107 write"},
{(const void*)w17832, "stage.js:67 sweeps"},
{(const void*)w18075, "tour.js:53 function"},
{(const void*)w18351, "story.js:106 ask"},
{(const void*)w18383, "story.js:161 then"},
{(const void*)w18444, "story.js:271 log"},
{(const void*)w18530, "story.js:418 set"},
{(const void*)w18548, "story.js:437 none"},
{(const void*)w18729, "career.js:342 thirst2"},
{(const void*)w18794, "career.js:490 text"},
{(const void*)w18923, "career.js:599 function"},
{(const void*)w18929, "career.js:611 function"},
{(const void*)w18931, "career.js:613 function"},
{(const void*)w19200, "careerrun.js:35 land"},
{(const void*)w19258, "shopyard.js:5 dayOf4"},
{(const void*)w19279, "shoprudy.js:67 function"},
{(const void*)w19322, "shopcar.js:35 function"},
{(const void*)w19600, "shophome.js:1 still"},
{(const void*)w19605, "shopdrive.js:1 HIGH"},
{(const void*)w19635, "shopdrive.js:60 function"},
{(const void*)w19646, "shopdrive.js:65 function"},
{(const void*)w19647, "shopdrive.js:65 function"},
{(const void*)w19678, "shophome.js:29 trestle"},
{(const void*)w19688, "shophome.js:35 pinion"},
{(const void*)w19699, "shophome.js:77 function"},
{(const void*)w19735, "shophome.js:100 function"},
{(const void*)w19779, "shophome.js:138 function"},
{(const void*)w19816, "shopshed.js:50 function"},
{(const void*)w19965, "shoplife.js:4 S23"},
{(const void*)w19966, "shoplife.js:4 on9"},
{(const void*)w20004, "shoplife.js:28 function"},
{(const void*)w20093, "shoplife.js:57 function"},
{(const void*)w20273, "shop.js:114 function"},
{(const void*)w20359, "shopdeal.js:59 scene2"},
{(const void*)w20425, "shopfilm.js:40 open"},
{(const void*)w20457, "firstplaces.js:21 tractor"},
{(const void*)w20540, "firstevening.js:7 function"},
{(const void*)w20621, "firstevening.js:169 function"},
{(const void*)w20664, "tin.js:16 function"},
{(const void*)w20721, "tin.js:115 held"},
{(const void*)w20769, "weekcard.js:27 long3"},
{(const void*)w20864, "weekcard.js:121 pcar"},
{(const void*)w21000, "storynear.js:26 FACE3"},
{(const void*)w21143, "storyart.js:119 function"},
{(const void*)w21228, "storyart.js:165 function"},
{(const void*)w21257, "storyart.js:180 live"},
{(const void*)w21372, "storyart.js:219 function"},
{(const void*)w21441, "storyview.js:40 heard"},
{(const void*)w21450, "storyview.js:54 all"},
{(const void*)w21522, "careerview.js:124 done"},
{(const void*)w21634, "careerview.js:251 diary"},
{(const void*)w21665, "storyvoice.js:13 hall4"},
{(const void*)w21681, "main.js:20 read5"},
{(const void*)w21732, "main.js:133 function"},
{(const void*)w21733, "main.js:160 warmth"},
{(const void*)w21744, "main.js:206 far6"},
{(const void*)w21800, "main.js:275 lampStep"},
{(const void*)w21848, "main.js:300 function"},
{(const void*)w21852, "main.js:301 function"},
{(const void*)w22097, "main.js:502 function"},
{(const void*)w22147, "makerwork.js:3 send"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
