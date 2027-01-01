#include "game.hpp"
// function 9149
Value w16(const Call& c) { Globals& G = *now_; (void)c;   const Value name_8628 = c.fn->held_()[0]; const Value kind3_8631 = c.fn->held_()[1]; const Value sh4_8629 = c.fn->held_()[2]; const Value all6_8633 = c.fn->held_()[3];  Value l_8648 = c[0]; 
return Value(((less(lengthOf(l_8648, SITE(201)), Value(4.0), 1) && !f15(l_8648, sh4_8629, all6_8633, name_8628, kind3_8631)) && ({ Value t373 = ({ const Value t372[] = {l_8648}; call(G.round_276, undefined, t372, uint32_t(1)); }); less(t373, Value(((equal(name_8628, TX(26)) || equal(kind3_8631, TX(27))) ? 0.0 : (equal(kind3_8631, TX(31)) ? 0.014 : 0.034))), 1); })));
}
// function 9424
Value w36(const Call& c) { (void)c;     Value a2_8886 = c[0]; Value b_8887 = c[1]; 
return Value((num(a2_8886) - num(b_8887)));
}
// planted 39973
Value f512(Value K2_12162, Value o_12163) { Globals& G = *now_; 
if (truthy(({ const Value t7246 = get(K2_12162, NM(382), SITE(4481)); !truthy(t7246) ? t7246 : Value(({ Value t7245 = get(K2_12162, NM(382), SITE(4482)); !equal(t7245, get(o_12163, NM(493), SITE(4483))); })); }))) {
return undefined;
}
const Value t7247 = K2_12162; needObject(t7247); Value world_12164 = get(t7247, NM(500), SITE(4484)); Value land2_12165 = get(t7247, NM(104), SITE(4485)); Value PX_12166 = get(t7247, NM(592), SITE(4486)); Value PY_12167 = get(t7247, NM(593), SITE(4487)); Value f3_12168 = get(t7247, NM(116), SITE(4488)); Value dz_12169 = get(t7247, NM(587), SITE(4489)); double m3_12170 = (num(f3_12168) / num(add(get(o_12163, NM(493), SITE(4490)), dz_12169))); Value G22_12171 = ({ const Value t7248 = get(o_12163, NM(594), SITE(4491)); truthy(t7248) ? t7248 : Value(90.0); }); Value sd_12172 = ({ Value t7250 = get(world_12164, NM(492), SITE(4492)); add(t7250, ({ const Value t7249 = get(o_12163, NM(221), SITE(4493)); truthy(t7249) ? t7249 : Value(0.0); })); }); double x02_12173 = ({ Value t7255 = ({ Value t7253 = get(K2_12162, NM(103), SITE(4494)); add(t7253, Value((({ double t7252 = (num(get(get(K2_12162, NM(476), SITE(4495)), NM(7), SITE(4496))) - 40.0); (t7252 - num(({ const Value t7251[] = {get(K2_12162, NM(103), SITE(4497)), get(o_12163, NM(493), SITE(4498))}; call(PX_12166, undefined, t7251, uint32_t(2)); }))); }) / m3_12170))); }); (num(t7255) - num(({ const Value t7254 = get(o_12163, NM(62), SITE(4499)); truthy(t7254) ? t7254 : Value(0.0); }))); }); Value x12_12174 = ({ Value t7260 = ({ Value t7258 = get(K2_12162, NM(103), SITE(4500)); add(t7258, Value((({ Value t7257 = add(get(K2_12162, NM(595), SITE(4501)), Value(40.0)); (num(t7257) - num(({ const Value t7256[] = {get(K2_12162, NM(103), SITE(4502)), get(o_12163, NM(493), SITE(4503))}; call(PX_12166, undefined, t7256, uint32_t(2)); }))); }) / m3_12170))); }); add(t7260, ({ const Value t7259 = get(o_12163, NM(62), SITE(4504)); truthy(t7259) ? t7259 : Value(0.0); })); });
{ Box* g_12175 = box(Value(std::floor((x02_12173 / num(G22_12171)))));
for (bool t7261 = false;; t7261 = true) { if (t7261) { g_12175 = box(g_12175->v); (g_12175->v = Value((num(g_12175->v) + 1.0)));
 } if (!less(Value((num(g_12175->v) * num(G22_12171))), x12_12174, 2)) break;
{
double A3_12176 = (num(g_12175->v) * num(G22_12171)); double mid6_12177 = (A3_12176 + (num(G22_12171) / 2.0));
if (truthy(({ const bool t7272 = ((({ Value t7264 = ({ const Value t7262[] = {sd_12172, Value(1650.0), g_12175->v}; call(G.hash_268, undefined, t7262, uint32_t(3)); }); less(t7264, ({ const Value t7263 = get(o_12163, NM(87), SITE(4505)); !t7263.none() ? t7263 : Value(0.7); }), 1); }) && !truthy(({ Value t7266; t7266 = ({ const Value t7267 = o_12163; const Value t7268 = get(t7267, NM(596), SITE(4506)); if (t7268.none()) goto L7265; ({ const Value t7269[] = {g_12175->v}; call(t7268, t7267, t7269, uint32_t(1)); }); }); L7265: t7266; }))) || less(({ const Value t7270 = world_12164; ({ const Value t7271[] = {Value(mid6_12177), Value(function(w513, "", 1, {o_12163}, 2))}; invoke(t7270, NM(267), SITE(4507), t7271, uint32_t(2)); }); }), Value(0.8), 0)); t7272 ? Value(t7272) : get(K2_12162, NM(503), SITE(4508)); }))) {
continue;
}
if (truthy(({ const bool t7275 = !truthy(get(o_12163, NM(487), SITE(4509))); !t7275 ? Value(t7275) : ({ const Value t7273 = get(K2_12162, NM(450), SITE(4510)); ({ const Value t7274[] = {Value(function(w514, "", 1, {Value(A3_12176), G22_12171}, 2))}; invoke(t7273, NM(73), SITE(4511), t7274, uint32_t(1)); }); }); }))) {
continue;
}
double n3_12178 = std::floor(({ double t7277 = (num(G22_12171) - num(({ const Value t7276 = get(o_12163, NM(359), SITE(4512)); !t7276.none() ? t7276 : Value(8.0); }))); (t7277 / num(get(o_12163, NM(597), SITE(4513)))); })); Value l_12179 = Value(array()); Value y02_12180 = ({ const Value t7278 = land2_12165; ({ const Value t7279[] = {Value(A3_12176), get(o_12163, NM(493), SITE(4514))}; invoke(t7278, NM(81), SITE(4515), t7279, uint32_t(2)); }); }); Value y12_12181 = ({ const Value t7280 = land2_12165; ({ const Value t7281[] = {Value(mid6_12177), get(o_12163, NM(493), SITE(4516))}; invoke(t7280, NM(81), SITE(4517), t7281, uint32_t(2)); }); }); Value y2_12182 = ({ const Value t7282 = land2_12165; ({ const Value t7283[] = {add(Value(A3_12176), G22_12171), get(o_12163, NM(493), SITE(4518))}; invoke(t7282, NM(81), SITE(4519), t7283, uint32_t(2)); }); });
{ double e_12185 = 0.0;
for (; (e_12185 < n3_12178); (e_12185 = (e_12185 + 1.0))) {
{
double X_12186 = ({ double t7287 = (A3_12176 + (num(({ const Value t7285 = get(o_12163, NM(359), SITE(4520)); !t7285.none() ? t7285 : Value(8.0); })) / 2.0)); (t7287 + ({ double t7286 = (e_12185 + 0.5); (t7286 * num(get(o_12163, NM(597), SITE(4521)))); })); }); Value x_12187 = ({ const Value t7288[] = {Value(X_12186), get(o_12163, NM(493), SITE(4522))}; call(PX_12166, undefined, t7288, uint32_t(2)); });
if ((((less(x_12187, Value(({ double t7290 = (num(get(get(K2_12162, NM(476), SITE(4523)), NM(7), SITE(4524))) - 30.0); (t7290 - (num(({ const Value t7289 = get(o_12163, NM(62), SITE(4525)); truthy(t7289) ? t7289 : Value(12.0); })) * m3_12170)); })), 0) || less(x_12187, ({ Value t7292 = add(get(K2_12162, NM(595), SITE(4526)), Value(30.0)); add(t7292, Value((num(({ const Value t7291 = get(o_12163, NM(62), SITE(4527)); truthy(t7291) ? t7291 : Value(12.0); })) * m3_12170))); }), 1)) || (less(get(o_12163, NM(493), SITE(4528)), Value(100.0), 0) && !truthy(({ const Value t7293 = K2_12162; ({ const Value t7294[] = {Value(X_12186), Value(26.0)}; invoke(t7293, NM(598), SITE(4529), t7294, uint32_t(2)); }); })))) || less(({ const Value t7295 = land2_12165; ({ const Value t7296[] = {Value(X_12186), get(o_12163, NM(493), SITE(4530))}; invoke(t7295, NM(599), SITE(4531), t7296, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_12188 = ((X_12186 - A3_12176) / num(G22_12171)); Value H7_12189 = ((u_12188 < 0.5) ? ({ const Value t7297[] = {y02_12180, y12_12181, Value((u_12188 * 2.0))}; call(G.mix3_265, undefined, t7297, uint32_t(3)); }) : ({ const Value t7298[] = {y12_12181, y2_12182, Value(((u_12188 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t7298, uint32_t(3)); }));
(void)({ const Value t7299 = l_12179; ({ const Value t7300[] = {made(SHAPE(74), {x_12187, add(({ const Value t7301[] = {H7_12189, get(o_12163, NM(493), SITE(4532))}; call(PY_12167, undefined, t7301, uint32_t(2)); }), Value(1.5)), Value(X_12186), Value(e_12185), ({ const Value t7302[] = {sd_12172, g_12175->v, Value(e_12185)}; call(G.hash_268, undefined, t7302, uint32_t(3)); })})}; invoke(t7299, NM(2), SITE(4533), t7300, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_12179, SITE(4534)))) {
(void)({ const Value t7303 = o_12163; ({ const Value t7304[] = {K2_12162, l_12179, made(SHAPE(75), {Value(m3_12170), get(o_12163, NM(493), SITE(4535)), g_12175->v, Value(function(w515, "r", 1, {sd_12172, Value(reinterpret_cast<uint64_t>(g_12175), 0)}, 2)), ({ const Value t7305 = K2_12162; ({ const Value t7306[] = {({ const Value t7307 = K2_12162; ({ const Value t7308[] = {get(K2_12162, NM(49), SITE(4536)), get(get(K2_12162, NM(207), SITE(4537)), NM(579), SITE(4538)), ({ const Value t7309 = K2_12162; ({ const Value t7310[] = {get(o_12163, NM(493), SITE(4539))}; invoke(t7309, NM(589), SITE(4540), t7310, uint32_t(1)); }); })}; invoke(t7307, NM(556), SITE(4541), t7308, uint32_t(3)); }); }), Value(0.5)}; invoke(t7305, NM(555), SITE(4542), t7306, uint32_t(2)); }); }), Value(function(w516, "fill", 1, {K2_12162, o_12163}, 2))})}; invoke(t7303, NM(451), SITE(4543), t7304, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// at19 43529
Value w599(const Call& c) { (void)c;   const Value a2_12937 = c.fn->held_()[0]; const double d_12893 = num(c.fn->held_()[1]); const Value m3_12889 = c.fn->held_()[2];  Value q2_12941 = c[0]; Value h4_12942 = c[1]; 
return listed({({ Value t8953 = element(a2_12937, 0.0); add(t8953, Value(((d_12893 * num(q2_12941)) * num(m3_12889)))); }), Value(({ Value t8954 = element(a2_12937, 1.0); (num(t8954) - (num(h4_12942) * num(m3_12889))); }))});
}
// man4 44609
Value f620(double x_13135, double y_13136, Value q2_13137, Value P15_13111, Value a2_13112, double b_13113, Value K2_13110, Value L5_13118, Value on14_13117) { Globals& G = *now_; 
(void)({ const Value t9334 = P15_13111; ({ const Value t9335[] = {add(a2_13112, Value(x_13135)), Value(((b_13113 + y_13136) + 1.54)), Value(0.12), f616(G.SKIN2_1366, MISSING, K2_13110, L5_13118, on14_13117), Value(false)}; invoke(t9334, NM(349), SITE(5797), t9335, uint32_t(5)); }); });
(void)f619((x_13135 - 0.22), (y_13136 + 0.75), 0.44, 0.66, q2_13137, 0.6, P15_13111, a2_13112, b_13113, K2_13110, L5_13118, on14_13117);
if (!truthy(y_13136)) {
(void)f619((x_13135 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_13111, a2_13112, b_13113, K2_13110, L5_13118, on14_13117);
}
return undefined;
}
// function 46512
Value w638(const Call& c) { (void)c;   const double a2_13260 = num(c.fn->held_()[0]); const double g0_13210 = num(c.fn->held_()[1]); Box* f3_13259 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_13211 = num(c.fn->held_()[3]);  Value e_13261 = c[0]; 
return listed({listed({Value(((a2_13260 + 0.1) + (num(e_13261) * 0.457))), Value(((g0_13210 + ((num(f3_13259->v) - 1.0) * f0_13211)) + 0.2))}), listed({Value(((a2_13260 + 0.1) + (num(e_13261) * 0.457))), Value(((g0_13210 + ((num(f3_13259->v) - 1.0) * f0_13211)) + 1.15))})});
}
// trend 48630
Value w675(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13568 = c.fn->held_()[0]; const Value Ha_13497 = c.fn->held_()[1]; const double a2_13570 = num(c.fn->held_()[2]); const Value Hb_13498 = c.fn->held_()[3]; const Value L5_13496 = c.fn->held_()[4]; const double b_13571 = num(c.fn->held_()[5]);  Value x2_13573 = c[0]; 
return ({ Value t10432 = add(V5_13568, Value(({ double t10429 = (num(Ha_13497) - num(V5_13568)); (t10429 * (1.0 - num(({ const Value t10428[] = {x2_13573, Value(0.0), Value(a2_13570)}; call(G.ease_267, undefined, t10428, uint32_t(3)); })))); }))); add(t10432, Value(({ double t10431 = (num(Hb_13498) - num(V5_13568)); (t10431 * (1.0 - num(({ const Value t10430[] = {Value((num(L5_13496) - num(x2_13573))), Value(0.0), Value(b_13571)}; call(G.ease_267, undefined, t10430, uint32_t(3)); })))); }))); });
}
// high4 48710
Value f684(Value x2_13616, Value humps_13521, double m3_13512, Value X_13510, Value E2_13518, Value H7_13516, Value G22_13517) { Globals& G = *now_; 
Value q2_13617 = f683(x2_13616, m3_13512, X_13510, E2_13518, H7_13516, G22_13517);
for (Walk t10486(humps_13521); t10486.next();) { const Value t10487 = listOf(t10486.now()); Value c0_13618 = element(t10487, 0.0); Value half6_13619 = element(t10487, 1.0); Value H8_13620 = element(t10487, 2.0);
{
double u_13621 = ((num(x2_13616) - num(c0_13618)) / num(half6_13619));
if ((std::fabs(u_13621) < 1.0)) {
{
double w_13622 = (G.PI2_1465 / num(half6_13619));
(void)({ const Value t10488 = q2_13617; const Value t10489 = Value(0.0); const Value t10490 = element(t10488, t10489); const Value t10491 = add(t10490, Value(((num(H8_13620) * (1.0 + std::cos((G.PI2_1465 * u_13621)))) / 2.0))); put(t10488, t10489, t10491); t10491; });
(void)({ const Value t10492 = q2_13617; const Value t10493 = Value(1.0); const Value t10494 = element(t10492, t10493); const double t10495 = (num(t10494) - (({ double t10496 = (num(H8_13620) * w_13622); (t10496 * std::sin((G.PI2_1465 * u_13621))); }) / 2.0)); put(t10492, t10493, Value(t10495)); t10495; });
(void)({ const Value t10497 = q2_13617; const Value t10498 = Value(2.0); const Value t10499 = element(t10497, t10498); const double t10500 = (num(t10499) - (({ double t10501 = ((num(H8_13620) * w_13622) * w_13622); (t10501 * std::cos((G.PI2_1465 * u_13621))); }) / 2.0)); put(t10497, t10498, Value(t10500)); t10500; });
}
}
}
}
return q2_13617;
}
Value w684(const Call& c) { (void)c; const Value humps_13521 = c.fn->held_()[0]; const double m3_13512 = num(c.fn->held_()[1]); const Value X_13510 = c.fn->held_()[2]; const Value E2_13518 = c.fn->held_()[3]; const Value H7_13516 = c.fn->held_()[4]; const Value G22_13517 = c.fn->held_()[5]; return Value(f684(c[0], humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517)); }
// find2 48991
Value f783(Value s2_13941, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { Globals& G = *now_; 
if (truthy(({ const Value t10862 = ({ const Value t10861 = here3_13463->v; !truthy(t10861) ? t10861 : Value(less(s2_13941, get(here3_13463->v, NM(486), SITE(6781)), 3)); }); !truthy(t10862) ? t10862 : Value(less(s2_13941, get(here3_13463->v, NM(101), SITE(6782)), 0)); }))) {
return here3_13463->v;
}
double j_13942 = std::floor((num(s2_13941) / G.J2_1470)); Value l_13943 = f746(Value(j_13942), journeys9_13433, JOURNEYS_13427, seed2_13423);
double i_13944 = (num(lengthOf(l_13943, SITE(6783))) - 1.0);
while (((i_13944 > 0.0) && less(get(element(l_13943, i_13944), NM(486), SITE(6784)), s2_13941, 1))) {
(i_13944 = (i_13944 - 1.0));
}
return (here3_13463->v = f782(f751(j_13942, i_13944, N8_13441), chapters_13435, build9_13459));
}
Value w783(const Call& c) { (void)c; Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f783(c[0], here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// function 51242
Value w893(const Call& c) { (void)c;   const double s2_14756 = num(c.fn->held_()[0]);  Value i_14757 = c[0]; 
return ({ const bool t12458 = ((equal(get(i_14757, NM(83), SITE(8086)), TX(54)) || equal(get(i_14757, NM(83), SITE(8087)), TX(55))) || ((((equal(get(i_14757, NM(83), SITE(8088)), TX(642)) || equal(get(i_14757, NM(83), SITE(8089)), TX(622))) || equal(get(i_14757, NM(83), SITE(8090)), TX(492))) || equal(get(i_14757, NM(83), SITE(8091)), TX(369))) && (std::fabs((num(get(i_14757, NM(103), SITE(8092))) - s2_14756)) < 7.0))); t12458 ? Value(t12458) : ({ const Value t12457 = ({ const Value t12456 = ({ const Value t12455 = get(i_14757, NM(101), SITE(8093)); !truthy(t12455) ? t12455 : Value(!equal(get(i_14757, NM(83), SITE(8094)), TX(616))); }); !truthy(t12456) ? t12456 : Value((s2_14756 > (num(get(i_14757, NM(103), SITE(8095))) - 20.0))); }); !truthy(t12457) ? t12457 : Value(less(Value(s2_14756), add(get(i_14757, NM(101), SITE(8096)), Value(20.0)), 0)); }); });
}
// hat 57550
Value w1028(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value o_15326 = c.fn->held_()[4];   
return ({ const Value t14134[] = {listed({listed({Value((num(x_15328) - 0.1)), add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.16)), add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.1)), Value((num(y_15329) - 0.1))}), listed({Value((num(x_15328) - 0.04)), Value((num(y_15329) - 0.1))})}), ({ const Value t14135[] = {({ const Value t14136 = get(o_15326, NM(512), SITE(9139)); truthy(t14136) ? t14136 : TX(821); })}; call(tint4_15320, undefined, t14135, uint32_t(1)); })}; call(area6_15323, undefined, t14134, uint32_t(2)); });
}
// mane 58328
Value f1080(bool far8_15651, Value other2_15434, Box* c2_15409, Value farLegs_15491, Value nearLegs_15492, bool young2_15420, double bob_15454, Value eat_15448, double tilt2_15459, double drop4_15456, bool fine2_15424, bool near15_15425, Value R6_15464, Value crest3_15478, Value C7_15471, Value N8_15476, Value ha_15477, double hs_15474) { Globals& G = *now_; 
(void)({ Value t15135 = c2_15409->v; ({ const Value t15134 = ({ const Value t15133[] = {other2_15434, TX(911), Value((far8_15651 ? 0.34 : 0.0))}; call(G.blend3_1878, undefined, t15133, uint32_t(3)); }); set(t15135, NM(27), t15134, SITE(9631)); t15134; }); });
for (Walk t15136((far8_15651 ? farLegs_15491 : nearLegs_15492)); t15136.next();) { Value l_15652 = t15136.now();
if (!truthy(get(l_15652, NM(1011), SITE(9632)))) {
{
const Value t15137 = listOf(listed({element(get(l_15652, NM(124), SITE(9633)), 0.0), element(get(l_15652, NM(124), SITE(9634)), 1.0), element(get(l_15652, NM(124), SITE(9635)), 2.0)})); Value a2_15653 = element(t15137, 0.0); Value b_15654 = element(t15137, 1.0); Value k2_15655 = element(t15137, 2.0); Value x2_15656 = ({ const Value t15138[] = {element(k2_15655, 0.0), element(element(get(l_15652, NM(124), SITE(9636)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15138, uint32_t(3)); }); Value y2_15657 = ({ const Value t15139[] = {element(k2_15655, 1.0), element(element(get(l_15652, NM(124), SITE(9637)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15139, uint32_t(3)); }); double w_15658 = (young2_15420 ? 0.7 : 1.0);
(void)({ const Value t15140 = c2_15409->v; invoke(t15140, NM(119), SITE(9638), nullptr, uint32_t(0)); });
(void)({ const Value t15141 = c2_15409->v; ({ const Value t15142[] = {element(a2_15653, 0.0), add(element(a2_15653, 1.0), Value(0.16))}; invoke(t15141, NM(326), SITE(9639), t15142, uint32_t(2)); }); });
(void)({ const Value t15143 = c2_15409->v; ({ const Value t15144[] = {Value((num(element(a2_15653, 0.0)) - 0.13)), add(element(a2_15653, 1.0), Value(0.12)), Value((num(element(b_15654, 0.0)) - (0.13 * w_15658))), element(b_15654, 1.0), Value((num(x2_15656) - (0.08 * w_15658))), add(y2_15657, Value(0.03))}; invoke(t15143, NM(338), SITE(9640), t15144, uint32_t(6)); }); });
(void)f1078(listed({listed({Value((num(x2_15656) - (0.08 * w_15658))), add(y2_15657, Value(0.03))}), listed({add(x2_15656, Value((0.075 * w_15658))), add(y2_15657, Value(0.03))})}), (0.07 * w_15658), 0.05, c2_15409);
(void)({ const Value t15145 = c2_15409->v; ({ const Value t15146[] = {add(element(b_15654, 0.0), Value((0.13 * w_15658))), element(b_15654, 1.0), add(element(a2_15653, 0.0), Value(0.13)), add(element(a2_15653, 1.0), Value(0.12)), element(a2_15653, 0.0), add(element(a2_15653, 1.0), Value(0.16))}; invoke(t15145, NM(338), SITE(9641), t15146, uint32_t(6)); }); });
(void)({ const Value t15147 = c2_15409->v; invoke(t15147, NM(277), SITE(9642), nullptr, uint32_t(0)); });
(void)({ const Value t15148 = c2_15409->v; invoke(t15148, NM(204), SITE(9643), nullptr, uint32_t(0)); });
}
}
}
if (far8_15651) {
return undefined;
}
(void)({ const Value t15149 = c2_15409->v; invoke(t15149, NM(35), SITE(9644), nullptr, uint32_t(0)); });
(void)({ const Value t15150 = c2_15409->v; ({ const Value t15151[] = {Value(0.0), Value(bob_15454)}; invoke(t15150, NM(187), SITE(9645), t15151, uint32_t(2)); }); });
(void)({ const Value t15152[] = {c2_15409->v, glue({TX(942), other2_15434, TX(254), ({ const Value t15153 = eat_15448; ({ const Value t15154[] = {Value(3.0)}; invoke(t15153, NM(437), SITE(9646), t15154, uint32_t(1)); }); }), TX(254), ({ const Value t15155 = Value(tilt2_15459); ({ const Value t15156[] = {Value(3.0)}; invoke(t15155, NM(437), SITE(9647), t15156, uint32_t(1)); }); }), TX(254), ({ const Value t15157 = Value(drop4_15456); ({ const Value t15158[] = {Value(2.0)}; invoke(t15157, NM(437), SITE(9648), t15158, uint32_t(1)); }); }), TX(254), Value(young2_15420), Value(fine2_15424), Value(near15_15425)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1090(Value(function(w1081, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15409), 0), Value(bob_15454), other2_15434, R6_15464, Value(young2_15420), crest3_15478, C7_15471, Value(fine2_15424), Value(drop4_15456), Value(near15_15425), N8_15476, ha_15477, Value(hs_15474)}, 2)), c2_15409)}; call(G.still5_1884, undefined, t15152, uint32_t(4)); });
(void)({ const Value t15159 = c2_15409->v; invoke(t15159, NM(40), SITE(9649), nullptr, uint32_t(0)); });
return undefined;
}
// function 63362
Value w1292(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17101 = c.fn->held_()[0];  Value B14_17146 = c[0]; 
for (Walk t19756(listed({listed({Value((G.BIN_2109 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2109 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19756.next();) { const Value t19757 = listOf(t19756.now()); Value x_17147 = element(t19757, 0.0); Value col_17148 = element(t19757, 1.0);
{
(void)({ const Value t19758 = B14_17146; ({ const Value t19759[] = {x_17147, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19760[] = {col_17148}; call(P15_17101, undefined, t19760, uint32_t(1)); })}; invoke(t19758, NM(120), SITE(12572), t19759, uint32_t(5)); }); });
(void)({ const Value t19761 = B14_17146; ({ const Value t19762[] = {listed({listed({Value((num(x_17147) - 0.04)), Value(0.84)}), listed({add(x_17147, Value(0.04)), Value(1.0)}), listed({add(x_17147, Value(0.38)), Value(1.0)}), listed({add(x_17147, Value(0.46)), Value(0.84)})}), ({ const Value t19763[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17101, undefined, t19763, uint32_t(1)); })}; invoke(t19761, NM(581), SITE(12573), t19762, uint32_t(2)); }); });
}
}
return undefined;
}
// function 64358
Value w1415(const Call& c) { (void)c;     Value S45_17516 = c[0]; 
return ({ Obj* t21506 = object(5); copyInto(t21506, ({ const Value t21507 = S45_17516; ({ const Value t21508[] = {({ const Value t21509 = S45_17516; ({ const Value t21510[] = {TX(53), TX(1118)}; invoke(t21509, NM(1128), SITE(13616), t21510, uint32_t(2)); }); })}; invoke(t21507, NM(425), SITE(13617), t21508, uint32_t(1)); }); })); t21506->put(NM(286), Value(1.0)); t21506->put(NM(297), Value(2.0)); t21506->put(NM(469), TX(1462)); t21506->put(NM(462), Value(1.0)); Value{t21506}; });
}
// function 65929
static Sleeper g1632(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17986 = c[0]; 
Value D11_17987 = ({ const Value t24920[] = {S44_17986}; call(G.door_2135, undefined, t24920, uint32_t(1)); }); Value g_17988 = ({ const Value t24921 = S44_17986; ({ const Value t24922[] = {TX(1450), null, made(SHAPE(289), {Value((num(element(get(S44_17986, NM(603), SITE(15951)), 0.0)) - 3.0)), get(G.Z_2151, NM(496), SITE(15952)), Value(1.15), Value(3.0)})}; invoke(t24921, NM(1130), SITE(15953), t24922, uint32_t(3)); }); });
(void)({ const double t24923 = 1.0; set(g_17988, NM(370), Value(t24923), SITE(15954)); t24923; });
(void)({ const Value t24924 = S44_17986; ({ const Value t24925[] = {({ const Value t24926 = g_17988; ({ const Value t24927[] = {Value((num(D11_17987) - 2.2)), get(G.Z_2151, NM(496), SITE(15955)), made(SHAPE(270), {Value(0.8)})}; invoke(t24926, NM(1127), SITE(15956), t24927, uint32_t(3)); }); })}; invoke(t24924, NM(453), SITE(15957), t24925, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24928 = S44_17986; ({ const Value t24929[] = {Value(6.0)}; invoke(t24928, NM(1069), SITE(15958), t24929, uint32_t(1)); }); })});
Value a2_17989 = ({ const Value t24930 = S44_17986; ({ const Value t24931[] = {TX(1131), TX(78)}; invoke(t24930, NM(1129), SITE(15959), t24931, uint32_t(2)); }); });
(void)({ const Value t24932 = TX(1074); set(a2_17989, NM(84), t24932, SITE(15960)); t24932; });
(void)(co_await Each{({ const Value t24933 = a2_17989; ({ const Value t24934[] = {D11_17987, get(G.Z_2151, NM(496), SITE(15961))}; invoke(t24933, NM(1127), SITE(15962), t24934, uint32_t(2)); }); })});
(void)({ const double t24935 = (-1.0); set(a2_17989, NM(370), Value(t24935), SITE(15963)); t24935; });
(void)(co_await Each{({ const Value t24936 = a2_17989; ({ const Value t24937[] = {TX(1121), Value(4.0), made(SHAPE(181), {TX(1074)})}; invoke(t24936, NM(1131), SITE(15964), t24937, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24938 = S44_17986; ({ const Value t24939[] = {Value(function(w1633, "", 0, {g_17988}, 2)), Value(40.0)}; invoke(t24938, NM(1142), SITE(15965), t24939, uint32_t(2)); }); })});
(void)({ const Value t24940 = S44_17986; ({ const Value t24941[] = {TX(1450), Value((-8.0)), g_17988}; invoke(t24940, NM(1113), SITE(15966), t24941, uint32_t(3)); }); });
(void)({ const Value t24942 = ({ 0.0; undefined; }); set(a2_17989, NM(84), t24942, SITE(15967)); t24942; });
(void)({ const Value t24943 = S44_17986; ({ const Value t24944[] = {TX(1440), Value((-8.0)), a2_17989}; invoke(t24943, NM(1113), SITE(15968), t24944, uint32_t(3)); }); });
(void)({ const Value t24945 = TX(1404); set(a2_17989, NM(361), t24945, SITE(15969)); t24945; });
(void)(co_await Each{({ const Value t24946 = S44_17986; ({ const Value t24947[] = {Value(0.8)}; invoke(t24946, NM(1069), SITE(15970), t24947, uint32_t(1)); }); })});
if (truthy(get(get(S44_17986, NM(1083), SITE(15971)), NM(673), SITE(15972)))) {
(void)({ const Value t24948 = S44_17986; ({ const Value t24949[] = {({ const Value t24950 = Value(function(w1634, "", 0, {a2_17989, D11_17987}, 0)); call(t24950, undefined, nullptr, uint32_t(0)); })}; invoke(t24948, NM(453), SITE(15973), t24949, uint32_t(1)); }); });
} else {
(void)({ const bool t24951 = true; set(a2_17989, NM(1158), Value(t24951), SITE(15974)); t24951; });
}
(void)({ const Value t24952 = S44_17986; ({ const Value t24953[] = {TX(1589), Value((-12.0)), a2_17989}; invoke(t24952, NM(1113), SITE(15975), t24953, uint32_t(3)); }); });
Value l_17990 = listed({({ const Value t24954 = S44_17986; ({ const Value t24955[] = {TX(1131), TX(9)}; invoke(t24954, NM(1129), SITE(15976), t24955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24956 = element(l_17990, 0.0); ({ const Value t24957[] = {add(D11_17987, Value(4.0)), get(G.Z_2151, NM(496), SITE(15977))}; invoke(t24956, NM(1127), SITE(15978), t24957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24958 = element(l_17990, 0.0); ({ const Value t24959[] = {TX(1071), Value(4.0), made(SHAPE(298), {TX(498), Value((-1.0))})}; invoke(t24958, NM(1131), SITE(15979), t24959, uint32_t(3)); }); })});
Value w_17991 = ({ const Value t24960 = S44_17986; ({ const Value t24961[] = {({ Obj* t24962 = object(6); copyInto(t24962, ({ const Value t24963 = S44_17986; ({ const Value t24964[] = {TX(1119)}; invoke(t24963, NM(425), SITE(15980), t24964, uint32_t(1)); }); })); t24962->put(NM(460), TX(1606)); t24962->put(NM(258), TX(1607)); t24962->put(NM(297), Value(2.0)); t24962->put(NM(469), TX(1607)); t24962->put(NM(506), Value(1.0)); Value{t24962}; }), TX(13)}; invoke(t24960, NM(1129), SITE(15981), t24961, uint32_t(2)); }); });
(void)({ const Value t24965 = TX(82); set(w_17991, NM(84), t24965, SITE(15982)); t24965; });
(void)(co_await Each{({ const Value t24966 = w_17991; ({ const Value t24967[] = {Value((num(get(g_17988, NM(7), SITE(15983))) - 2.4)), get(G.Z_2151, NM(496), SITE(15984))}; invoke(t24966, NM(1127), SITE(15985), t24967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24968 = w_17991; ({ const Value t24969[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24968, NM(1131), SITE(15986), t24969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24970 = w_17991; ({ const Value t24971[] = {TX(1383), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24970, NM(1131), SITE(15987), t24971, uint32_t(3)); }); })});
(void)({ const Value t24972 = S44_17986; ({ const Value t24973[] = {TX(1598), Value((-12.0)), g_17988}; invoke(t24972, NM(1113), SITE(15988), t24973, uint32_t(3)); }); });
(void)({ const double t24974 = (-1.0); set(g_17988, NM(370), Value(t24974), SITE(15989)); t24974; });
(void)(co_await Each{({ const Value t24975 = S44_17986; ({ const Value t24976[] = {({ const Value t24977 = w_17991; ({ const Value t24978[] = {Value((num(element(get(S44_17986, NM(603), SITE(15990)), 0.0)) - 4.0)), get(G.Z_2151, NM(496), SITE(15991)), made(SHAPE(270), {Value(0.9)})}; invoke(t24977, NM(1127), SITE(15992), t24978, uint32_t(3)); }); }), ({ const Value t24979 = Value(function(w1635, "", 0, {S44_17986, g_17988}, 0)); call(t24979, undefined, nullptr, uint32_t(0)); })}; invoke(t24975, NM(292), SITE(15993), t24976, uint32_t(2)); }); })});
(void)({ const bool t24981 = ({ const bool t24980 = true; set(w_17991, NM(1135), Value(t24980), SITE(15994)); t24980; }); set(g_17988, NM(1135), Value(t24981), SITE(15995)); t24981; });
(void)({ const bool t24982 = false; set(a2_17989, NM(1158), Value(t24982), SITE(15996)); t24982; });
(void)({ const double t24983 = 0.0; set(a2_17989, NM(723), Value(t24983), SITE(15997)); t24983; });
(void)(co_await Each{({ const Value t24984 = a2_17989; ({ const Value t24985[] = {add(D11_17987, Value(0.6)), get(G.Z_2151, NM(496), SITE(15998))}; invoke(t24984, NM(1127), SITE(15999), t24985, uint32_t(2)); }); })});
(void)({ const Value t24986 = S44_17986; ({ const Value t24987[] = {TX(1419), Value((-14.0)), a2_17989}; invoke(t24986, NM(1113), SITE(16000), t24987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24988 = S44_17986; ({ const Value t24989[] = {({ const Value t24990 = a2_17989; ({ const Value t24991[] = {TX(1428), Value(3.0)}; invoke(t24990, NM(1131), SITE(16001), t24991, uint32_t(2)); }); }), ({ const Value t24992 = element(l_17990, 0.0); ({ const Value t24993[] = {TX(1261), Value(2.0)}; invoke(t24992, NM(1131), SITE(16002), t24993, uint32_t(2)); }); })}; invoke(t24988, NM(292), SITE(16003), t24989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24994 = S44_17986; ({ const Value t24995[] = {({ const Value t24996 = a2_17989; ({ const Value t24997[] = {Value(1.0)}; invoke(t24996, NM(143), SITE(16004), t24997, uint32_t(1)); }); }), ({ const Value t24998 = element(l_17990, 0.0); ({ const Value t24999[] = {Value(1.0)}; invoke(t24998, NM(143), SITE(16005), t24999, uint32_t(1)); }); })}; invoke(t24994, NM(292), SITE(16006), t24995, uint32_t(2)); }); })});
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// edge4 76585
Value f2029(Value shapes9_20339, Value mid6_20340) { 
Value best2_20341 = null;
for (Walk t32675(shapes9_20339); t32675.next();) { Value P15_20342 = t32675.now();
{
double top3_20343 = num(({ const Value t32676 = global(NM(14), SITE(21150)); ({ Arr* t32677 = array(1); spread(t32677, ({ const Value t32678 = P15_20342; ({ const Value t32679[] = {Value(function(w2030, "", 1, {}, 2))}; invoke(t32678, NM(16), SITE(21151), t32679, uint32_t(1)); }); })); const Value t32677r = invoke(t32676, NM(130), SITE(21152), t32677->a, uint32_t(t32677->n)); keep(t32677); t32677r; }); })); Value foot8_20344 = ({ const Value t32680 = P15_20342; ({ const Value t32681[] = {Value(function(w2031, "", 2, {}, 2))}; invoke(t32680, NM(132), SITE(21153), t32681, uint32_t(1)); }); });
if (truthy(({ const Value t32683 = best2_20341; !truthy(t32683) ? t32683 : Value(({ Value t32682 = element(foot8_20344, 0.0); less(t32682, element(element(best2_20341, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_20341 = listed({foot8_20344, ({ const Value t32686 = ({ const Value t32684 = P15_20342; ({ const Value t32685[] = {Value(function(w2032, "", 1, {Value(top3_20343)}, 2))}; invoke(t32684, NM(70), SITE(21154), t32685, uint32_t(1)); }); }); ({ const Value t32687[] = {Value(function(w2033, "", 2, {}, 2))}; invoke(t32686, NM(132), SITE(21155), t32687, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t32689 = best2_20341; !truthy(t32689) ? t32689 : Value((({ Value t32688 = element(element(best2_20341, 1.0), 1.0); (num(t32688) - num(element(element(best2_20341, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_20341, 0.0), 0.0)) - num(mid6_20340))), element(element(best2_20341, 0.0), 1.0), Value((num(element(element(best2_20341, 1.0), 0.0)) - num(mid6_20340))), element(element(best2_20341, 1.0), 1.0)}) : null);
}
// function 78421
Value w2043(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20414 = c[0]; 
return ({ const Value t32935[] = {p2_20414, Value(0.052)}; call(G.spud_2479, undefined, t32935, uint32_t(2)); });
}
// groundwork 79188
Value f2095(Value K2_20758, double n3_20759, Value z_20760, Value z2_20761, Value o_20762) { Globals& G = *now_; 
const Value t33639 = K2_20758; needObject(t33639); Value c2_20763 = get(t33639, NM(186), SITE(21580)); Value css12_20764 = get(t33639, NM(555), SITE(21581)); Value mixc18_20765 = get(t33639, NM(556), SITE(21582)); Value L5_20766 = get(t33639, NM(207), SITE(21583)); Value PX_20767 = get(t33639, NM(592), SITE(21584)); Value PY_20768 = get(t33639, NM(593), SITE(21585)); Value world_20769 = get(t33639, NM(500), SITE(21586)); Value land2_20770 = get(t33639, NM(104), SITE(21587)); Value white2_20771 = get(t33639, NM(613), SITE(21588)); Value f3_20772 = get(t33639, NM(116), SITE(21589)); Value dz_20773 = get(t33639, NM(587), SITE(21590)); Value s2_20774 = get(t33639, NM(103), SITE(21591)); Value box11_20775 = get(t33639, NM(476), SITE(21592)); Value right2_20776 = get(t33639, NM(595), SITE(21593)); Value RG_20777 = get(t33639, NM(646), SITE(21594)); Value frost_20778 = get(t33639, NM(584), SITE(21595)); Value dry6_20779 = get(t33639, NM(628), SITE(21596)); Value smear_20780 = get(t33639, NM(645), SITE(21597)); Value tone3_20781 = get(t33639, NM(372), SITE(21598)); Value airy2_20782 = get(t33639, NM(589), SITE(21599)); Value BLACK23_20783 = get(t33639, NM(1226), SITE(21600)); Value seaNow_20784 = get(t33639, NM(1400), SITE(21601)); Value rill_20785 = get(o_20762, NM(1401), SITE(21602)); Value G22_20786 = element(G.CELL10_2519, n3_20759); Value sd_20787 = get(world_20769, NM(492), SITE(21603));
if ((!truthy(G22_20786) || !truthy(z2_20761))) {
return undefined;
}
double m3_20788 = (num(f3_20772) / num(add(z_20760, dz_20773))); double blur3_20789 = (num(smear_20780) * m3_20788); double crisp_20790 = (1.0 - num(({ const Value t33640[] = {Value(((blur3_20789 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33640, uint32_t(1)); })));
if (((crisp_20790 < 0.04) || less(white2_20771, Value(0.55), 1))) {
return undefined;
}
double clear2_20791 = ({ double t33643 = ((1.0 - num(({ const Value t33641[] = {white2_20771, Value(0.15), Value(0.55)}; call(G.ease1_2521, undefined, t33641, uint32_t(3)); }))) * crisp_20790); (t33643 * (1.0 - num(({ const Value t33642[] = {z_20760}; call(airy2_20782, undefined, t33642, uint32_t(1)); })))); }); double a2_20792 = (std::floor(((num(s2_20774) - (({ Value t33644 = get(o_20762, NM(1284), SITE(21604)); (num(t33644) - num(get(box11_20775, NM(7), SITE(21605)))); }) / m3_20788)) / num(G22_20786))) - 2.0); double b_20793 = (std::ceil((num(add(s2_20774, Value(((num(right2_20776) - num(get(o_20762, NM(1284), SITE(21606)))) / m3_20788)))) / num(G22_20786))) + 1.0); Value at19_20794 = ({ const Value t33646 = ({ const Value t33649 = land2_20770; Value t33648 = get(t33649, NM(1402), SITE(21607)); if (!truthy(t33648)) { t33648 = Value(array()); set(t33649, NM(1402), t33648, SITE(21608)); } t33648; }); const Value t33647 = Value(n3_20759); Value t33645 = element(t33646, t33647); if (!truthy(t33645)) { t33645 = made(SHAPE(410), {({ const Value t33651 = ({ const Value t33650[] = {Value(512.0)}; construct(global(NM(1403), SITE(21609)), t33650, uint32_t(1)); }); ({ const Value t33652[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33651, NM(204), SITE(21610), t33652, uint32_t(1)); }); }), Value(array())}); put(t33646, t33647, t33645); } t33645; });

Value l_20796 = Value(array());
{ double i_20824 = a2_20792;
for (; (i_20824 <= b_20793); (i_20824 = (i_20824 + 1.0))) {
{
double q2_20825 = double(i32(i_20824) & i32(511.0));
if (({ Value t33654 = element(get(at19_20794, NM(495), SITE(21611)), q2_20825); !equal(t33654, Value(i_20824)); })) {
{
(void)({ Value t33656 = get(at19_20794, NM(495), SITE(21612)); ({ const double t33655 = i_20824; put(t33656, Value(q2_20825), Value(t33655)); t33655; }); });
(void)({ Value t33658 = get(at19_20794, NM(296), SITE(21613)); ({ const Value t33657 = f2096(i_20824, sd_20787, n3_20759, G22_20786, world_20769, RG_20777, z_20760, z2_20761, land2_20770, seaNow_20784, rill_20785); put(t33658, Value(q2_20825), t33657); t33657; }); });
}
}
Value p_20826 = element(get(at19_20794, NM(296), SITE(21614)), q2_20825);
if (!truthy(p_20826)) {
continue;
}
Value y_20827 = ({ const Value t33659[] = {({ const Value t33660[] = {element(get(p_20826, NM(542), SITE(21615)), 0.0), z_20760}; call(PY_20768, undefined, t33660, uint32_t(2)); }), ({ const Value t33661[] = {element(get(p_20826, NM(542), SITE(21616)), 1.0), z2_20761}; call(PY_20768, undefined, t33661, uint32_t(2)); }), get(p_20826, NM(125), SITE(21617))}; call(G.mix3_265, undefined, t33659, uint32_t(3)); }); Value x_20828 = ({ const Value t33662[] = {get(p_20826, NM(477), SITE(21618)), get(p_20826, NM(1404), SITE(21619))}; call(PX_20767, undefined, t33662, uint32_t(2)); });
double open11_20829 = (({ Value t33665 = ({ const Value t33663[] = {element(get(p_20826, NM(542), SITE(21620)), 1.0), z2_20761}; call(PY_20768, undefined, t33663, uint32_t(2)); }); (num(t33665) - num(({ const Value t33664[] = {element(get(p_20826, NM(542), SITE(21621)), 0.0), z_20760}; call(PY_20768, undefined, t33664, uint32_t(2)); }))); }) - 1.0); double k_20830 = (num(f3_20772) / num(add(get(p_20826, NM(1404), SITE(21622)), dz_20773)));
if ((less(y_20827, add(get(K2_20758, NM(591), SITE(21623)), Value(4.0)), 1) || (open11_20829 < 0.0))) {
continue;
}
(void)({ const Value t33666 = l_20796; ({ const Value t33667[] = {listed({p_20826, x_20828, y_20827, Value((k_20830 * Jmin(1.0, (open11_20829 / (1.2 * k_20830))))), Value(k_20830)})}; invoke(t33666, NM(2), SITE(21624), t33667, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20796, SITE(21625)))) {
return undefined;
}
Value ground8_20797 = get(o_20762, NM(640), SITE(21626)); double day17_20798 = (0.35 + (0.65 * num(get(L5_20766, NM(576), SITE(21627))))); Value dark5_20799 = ({ const Value t33668[] = {ground8_20797, BLACK23_20783, Value(0.5)}; call(mixc18_20765, undefined, t33668, uint32_t(3)); }); Value pale2_20800 = ({ const Value t33669[] = {ground8_20797, ({ const Value t33670 = L5_20766; ({ const Value t33671[] = {get(o_20762, NM(36), SITE(21628))}; invoke(t33670, NM(66), SITE(21629), t33671, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20765, undefined, t33669, uint32_t(3)); });
for (Walk t33672(listed({Value(0.0), Value(1.0)})); t33672.next();) { Value side8_20835 = t33672.now();
(void)({ Value t33673 = (truthy(side8_20835) ? pale2_20800 : dark5_20799); double t33674 = (((truthy(side8_20835) ? 0.2 : 0.17) * clear2_20791) * day17_20798); f2098(t33673, t33674, Value(function(w2099, "", 5, {side8_20835, PY_20768, z_20760, z2_20761, box11_20775, right2_20776, c2_20763}, 2)), c2_20763, l_20796, css12_20764, tone3_20781, z_20760); });
}
Value soil_20802 = ({ const Value t33675[] = {get(o_20762, NM(1405), SITE(21630)), ground8_20797, Value(0.3)}; call(mixc18_20765, undefined, t33675, uint32_t(3)); });
(void)({ Value t33677 = ({ const Value t33676[] = {soil_20802, BLACK23_20783, Value(0.4)}; call(mixc18_20765, undefined, t33676, uint32_t(3)); }); f2098(t33677, ((0.5 * clear2_20791) * day17_20798), Value(function(w2102, "", 4, {c2_20763}, 2)), c2_20763, l_20796, css12_20764, tone3_20781, z_20760); });
(void)f2098(soil_20802, (0.75 * clear2_20791), Value(function(w2103, "", 4, {c2_20763}, 2)), c2_20763, l_20796, css12_20764, tone3_20781, z_20760);

(void)({ Value t33679 = ({ const Value t33678[] = {get(o_20762, NM(619), SITE(21631)), BLACK23_20783, Value(0.28)}; call(mixc18_20765, undefined, t33678, uint32_t(3)); }); f2098(t33679, (0.85 * clear2_20791), Value(function(w2105, "", 4, {c2_20763}, 2)), c2_20763, l_20796, css12_20764, tone3_20781, z_20760); });
(void)({ Value t33683 = ({ const Value t33680[] = {get(o_20762, NM(619), SITE(21632)), ({ const Value t33681 = L5_20766; ({ const Value t33682[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33681, NM(66), SITE(21633), t33682, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20765, undefined, t33680, uint32_t(3)); }); f2098(t33683, ((0.7 * clear2_20791) * day17_20798), Value(function(w2106, "", 4, {c2_20763}, 2)), c2_20763, l_20796, css12_20764, tone3_20781, z_20760); });

if (less(z_20760, Value(300.0), 0)) {
{
(void)({ Value t33685 = ({ const Value t33684[] = {get(o_20762, NM(1067), SITE(21634)), BLACK23_20783, Value(0.34)}; call(mixc18_20765, undefined, t33684, uint32_t(3)); }); f2098(t33685, (0.7 * clear2_20791), Value(function(w2108, "", 4, {o_20762, c2_20763}, 2)), c2_20763, l_20796, css12_20764, tone3_20781, z_20760); });
(void)({ Value t33689 = ({ const Value t33686[] = {get(o_20762, NM(1067), SITE(21635)), ({ const Value t33687 = L5_20766; ({ const Value t33688[] = {get(o_20762, NM(36), SITE(21636))}; invoke(t33687, NM(66), SITE(21637), t33688, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20765, undefined, t33686, uint32_t(3)); }); f2098(t33689, ((0.75 * clear2_20791) * day17_20798), Value(function(w2109, "", 4, {o_20762, c2_20763}, 2)), c2_20763, l_20796, css12_20764, tone3_20781, z_20760); });
}
}
if (truthy(({ const Value t33691 = ({ const bool t33690 = less(z_20760, Value(160.0), 0); !t33690 ? Value(t33690) : get(o_20762, NM(1406), SITE(21638)); }); !truthy(t33691) ? t33691 : Value(less(get(L5_20766, NM(576), SITE(21639)), Value(0.1), 1)); }))) {
{ Box* q2_20904 = box(Value(0.0));
for (bool t33692 = false;; t33692 = true) { if (t33692) { q2_20904 = box(q2_20904->v); (q2_20904->v = Value((num(q2_20904->v) + 1.0)));
 } if (!({ Value t33693 = q2_20904->v; less(t33693, lengthOf(get(o_20762, NM(1406), SITE(21640)), SITE(21641)), 0); })) break;
(void)({ Value t33697 = ({ const Value t33694 = L5_20766; ({ const Value t33695[] = {({ Value t33696 = get(o_20762, NM(1406), SITE(21642)); element(t33696, q2_20904->v); })}; invoke(t33694, NM(193), SITE(21643), t33695, uint32_t(1)); }); }); double t33698 = ((0.85 * clear2_20791) * num(get(L5_20766, NM(576), SITE(21644)))); f2098(t33697, t33698, Value(function(w2110, "", 4, {o_20762, Value(reinterpret_cast<uint64_t>(q2_20904), 0), c2_20763}, 2)), c2_20763, l_20796, css12_20764, tone3_20781, z_20760); });
} }
}
return undefined;
}
// die2 80420
Value f2222(double k_21595, Value seed2_21485, Value t_21484) { Globals& G = *now_; 
return ({ const Value t35276[] = {seed2_21485, Value((2100.0 + k_21595)), Value((((num(t_21484) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35276, uint32_t(3)); });
}
// beams 81041
Value f2250(Value K2_21878, double wood5_21879) { Globals& G = *now_; 
const Value t35584 = K2_21878; needObject(t35584); Value c2_21880 = get(t35584, NM(186), SITE(22660)); Value css12_21881 = get(t35584, NM(555), SITE(22661)); Value L5_21882 = get(t35584, NM(207), SITE(22662)); Value here3_21883 = get(t35584, NM(501), SITE(22663)); Value PX_21884 = get(t35584, NM(592), SITE(22664)); Value PY_21885 = get(t35584, NM(593), SITE(22665)); Value s2_21886 = get(t35584, NM(103), SITE(22666)); Value f3_21887 = get(t35584, NM(116), SITE(22667)); Value dz_21888 = get(t35584, NM(587), SITE(22668)); Value box11_21889 = get(t35584, NM(476), SITE(22669)); Value right2_21890 = get(t35584, NM(595), SITE(22670)); Value world_21891 = get(t35584, NM(500), SITE(22671)); double thick_21892 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_21883, NM(531), SITE(22672))))) * 260.0))); double a2_21893 = ({ double t35595 = ({ double t35593 = ({ double t35591 = ({ double t35588 = ({ double t35586 = (wood5_21879 * num(get(L5_21882, NM(585), SITE(22673)))); (t35586 * num(({ const Value t35585[] = {get(L5_21882, NM(605), SITE(22674)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35585, uint32_t(3)); }))); }); (t35588 * (1.0 - num(({ const Value t35587[] = {get(L5_21882, NM(605), SITE(22675)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35587, uint32_t(3)); })))); }); (t35591 * num(({ const Value t35589[] = {Value((((thick_21892 - 0.03) * 2.2) + (0.5 * num(({ const Value t35590 = get(K2_21878, NM(1442), SITE(22676)); truthy(t35590) ? t35590 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35589, uint32_t(1)); }))); }); (t35593 * (1.0 - num(({ const Value t35592[] = {get(L5_21882, NM(1246), SITE(22677)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35592, uint32_t(3)); })))); }); (t35595 * (1.0 - num(({ const Value t35594[] = {get(K2_21878, NM(296), SITE(22678)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35594, uint32_t(3)); })))); });
if ((a2_21893 < 0.02)) {
return undefined;
}
if (truthy(get(K2_21878, NM(1400), SITE(22679)))) {
return undefined;
}
Value V5_21894 = f2249(K2_21878); double z_21895 = 64.0; Value Z7_21896 = add(Value(z_21895), dz_21888); double m3_21897 = (num(f3_21887) / num(Z7_21896)); double G22_21898 = 13.0; double i0_21899 = (std::floor(((num(s2_21886) - (({ Value t35597 = ({ const Value t35596[] = {s2_21886, Value(z_21895)}; call(PX_21884, undefined, t35596, uint32_t(2)); }); (num(t35597) - num(get(box11_21889, NM(7), SITE(22680)))); }) / m3_21897)) / G22_21898)) - 9.0); double i1_21900 = (std::ceil((num(add(s2_21886, Value(((num(right2_21890) - num(({ const Value t35598[] = {s2_21886, Value(z_21895)}; call(PX_21884, undefined, t35598, uint32_t(2)); }))) / m3_21897)))) / G22_21898)) + 9.0); double si_21901 = std::sin(Jmax(num(get(V5_21894, NM(605), SITE(22681))), 0.02)); bool toward3_21902 = less(get(V5_21894, NM(1127), SITE(22682)), Value(0.0), 1); double wide4_21903 = ((num(right2_21890) - num(get(box11_21889, NM(7), SITE(22683)))) * 0.75);
{ double i_21904 = i0_21899;
for (; (i_21904 <= i1_21900); (i_21904 = (i_21904 + 1.0))) {
{
Value r4_21905 = ({ const Value t35600[] = {get(world_21891, NM(492), SITE(22684)), Value(891.0), Value(i_21904)}; call(G.hash_268, undefined, t35600, uint32_t(3)); });
if (less(r4_21905, Value(0.62), 1)) {
continue;
}
double X_21906 = (num(({ double t35602 = i_21904; add(Value(t35602), ({ const Value t35601[] = {get(world_21891, NM(492), SITE(22685)), Value(892.0), Value(i_21904)}; call(G.hash_268, undefined, t35601, uint32_t(3)); })); })) * G22_21898); double high4_21907 = (4.0 + (6.0 * num(({ const Value t35603[] = {get(world_21891, NM(492), SITE(22686)), Value(893.0), Value(i_21904)}; call(G.hash_268, undefined, t35603, uint32_t(3)); }))));
if (less(({ Value t35605; t35605 = ({ const Value t35606 = get(K2_21878, NM(104), SITE(22687)); if (t35606.none()) goto L35604; const Value t35607 = get(t35606, NM(599), SITE(22688)); if (t35607.none()) goto L35604; ({ const Value t35608[] = {Value(X_21906), Value(z_21895)}; call(t35607, t35606, t35608, uint32_t(2)); }); }); L35604: t35605; }), Value(3.0), 1)) {
continue;
}
Value x02_21908 = ({ const Value t35609[] = {Value(X_21906), Value(z_21895)}; call(PX_21884, undefined, t35609, uint32_t(2)); }); Value y02_21909 = ({ const Value t35610[] = {add(({ const Value t35611 = world_21891; ({ const Value t35612[] = {Value(X_21906)}; invoke(t35611, NM(42), SITE(22689), t35612, uint32_t(1)); }); }), Value(high4_21907)), Value(z_21895)}; call(PY_21885, undefined, t35610, uint32_t(2)); }); double t_21910 = Jmin(Jmin((high4_21907 / si_21901), 75.0), (toward3_21902 ? ({ double t35613 = (num(Z7_21896) - 24.0); (t35613 / num(get(V5_21894, NM(1127), SITE(22690)))); }) : 75.0)); double k_21911 = (num(Z7_21896) / (num(Z7_21896) - (t_21910 * num(get(V5_21894, NM(1127), SITE(22691)))))); Value x12_21912 = ({ Value t35614 = get(V5_21894, NM(7), SITE(22692)); add(t35614, Value(((num(x02_21908) - num(get(V5_21894, NM(7), SITE(22693)))) * k_21911))); }); Value y12_21913 = ({ Value t35615 = get(V5_21894, NM(8), SITE(22694)); add(t35615, Value(((num(y02_21909) - num(get(V5_21894, NM(8), SITE(22695)))) * k_21911))); }); double w_21914 = ((0.5 + (1.9 * num(r4_21905))) * m3_21897);
if (((Jmax(num(x02_21908), num(x12_21912)) < (num(get(box11_21889, NM(7), SITE(22696))) - 40.0)) || less(Value(Jmin(num(x02_21908), num(x12_21912))), add(right2_21890, Value(40.0)), 1))) {
continue;
}
double dx_21915 = (num(x12_21912) - num(x02_21908)); double dy_21916 = (num(y12_21913) - num(y02_21909)); double len3_21917 = Jhypot(dx_21915, dy_21916);
if ((len3_21917 < 6.0)) {
continue;
}
double nx_21918 = ((-dy_21916) / len3_21917); double ny_21919 = (dx_21915 / len3_21917); double far8_21920 = (({ double t35616 = (num(x02_21908) - num(get(V5_21894, NM(7), SITE(22697)))); Jhypot(t35616, (num(y02_21909) - num(get(V5_21894, NM(8), SITE(22698))))); }) / wide4_21903); double al_21921 = (a2_21893 * (toward3_21902 ? (0.35 + (0.65 * std::exp(((-far8_21920) * far8_21920)))) : 0.3)); Value g_21922 = ({ const Value t35617 = c2_21880; ({ const Value t35618[] = {x02_21908, y02_21909, x12_21912, y12_21913}; invoke(t35617, NM(301), SITE(22699), t35618, uint32_t(4)); }); });
for (Walk t35619(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35619.next();) { const Value t35620 = listOf(t35619.now()); Value u_21923 = element(t35620, 0.0); Value q2_21924 = element(t35620, 1.0);
(void)({ const Value t35621 = g_21922; ({ const Value t35622[] = {u_21923, ({ const Value t35623[] = {get(L5_21882, NM(349), SITE(22700)), Value((num(q2_21924) * al_21921))}; call(css12_21881, undefined, t35623, uint32_t(2)); })}; invoke(t35621, NM(45), SITE(22701), t35622, uint32_t(2)); }); });
}
(void)({ const Value t35624 = g_21922; set(c2_21880, NM(27), t35624, SITE(22702)); t35624; });
for (Walk t35625(listed({Value(1.0), Value(0.55)})); t35625.next();) { Value e_21925 = t35625.now();
{
double p_21926 = (w_21914 * num(e_21925)); double q2_21927 = (p_21926 * k_21911);
(void)({ const Value t35626 = c2_21880; invoke(t35626, NM(119), SITE(22703), nullptr, uint32_t(0)); });
(void)({ const Value t35627 = c2_21880; ({ const Value t35628[] = {Value((num(x02_21908) - (nx_21918 * p_21926))), Value((num(y02_21909) - (ny_21919 * p_21926)))}; invoke(t35627, NM(326), SITE(22704), t35628, uint32_t(2)); }); });
(void)({ const Value t35629 = c2_21880; ({ const Value t35630[] = {add(x02_21908, Value((nx_21918 * p_21926))), add(y02_21909, Value((ny_21919 * p_21926)))}; invoke(t35629, NM(276), SITE(22705), t35630, uint32_t(2)); }); });
(void)({ const Value t35631 = c2_21880; ({ const Value t35632[] = {add(x12_21912, Value((nx_21918 * q2_21927))), add(y12_21913, Value((ny_21919 * q2_21927)))}; invoke(t35631, NM(276), SITE(22706), t35632, uint32_t(2)); }); });
(void)({ const Value t35633 = c2_21880; ({ const Value t35634[] = {Value((num(x12_21912) - (nx_21918 * q2_21927))), Value((num(y12_21913) - (ny_21919 * q2_21927)))}; invoke(t35633, NM(276), SITE(22707), t35634, uint32_t(2)); }); });
(void)({ const Value t35635 = c2_21880; invoke(t35635, NM(277), SITE(22708), nullptr, uint32_t(0)); });
(void)({ const Value t35636 = c2_21880; invoke(t35636, NM(204), SITE(22709), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 82936
Value w2295(const Call& c) { (void)c;   const double lit8_22517 = num(c.fn->held_()[0]);  Value v2_22577 = c[0]; 
return Value(((num(v2_22577) * lit8_22517) * 0.72));
}
// function 83205
Value w2322(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38219 = c2_22012->v; invoke(t38219, NM(204), SITE(24420), nullptr, uint32_t(0)); });
}
// foam 83464
double f2341(double i_22968, Value world_22014, double n3_22943, double i0_22946, Box* time_22027, Value z_22944) { Globals& G = *now_; 
return ({ Value t38626 = ({ const Value t38622[] = {Value(({ double t38624 = (0.35 + (0.9 * num(({ const Value t38623[] = {get(world_22014, NM(492), SITE(24590)), Value((759.0 + n3_22943)), Value(((i0_22946 + i_22968) * 0.83))}; call(G.noise_269, undefined, t38623, uint32_t(3)); })))); (t38624 + (0.35 * std::sin(((num(time_22027->v) * 0.8) + ((i0_22946 + i_22968) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38622, uint32_t(3)); }); (num(t38626) * num(({ const Value t38625[] = {Value((1500.0 / num(z_22944))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38625, uint32_t(3)); }))); });
}
// r4 84215
Value f2416(Value n3_23506, Value a2_23507, Value i_23489) { Globals& G = *now_; if (missing(a2_23507)) a2_23507 = Value(0.0); 
return ({ const Value t40419[] = {get(i_23489, NM(492), SITE(25646)), n3_23506, a2_23507}; call(G.hash_268, undefined, t40419, uint32_t(3)); });
}
Value w2416(const Call& c) { (void)c; const Value i_23489 = c.fn->held_()[0]; return Value(f2416(c[0], c[1], i_23489)); }
// function 85345
Value w2473(const Call& c) { (void)c;     Value q2_23952 = c[0]; 
return Value(less(element(q2_23952, 1.0), Value(1.0), 1));
}
// txt 85750
Value f2516(Value t_24212, Value x_24213, Value y_24214, Value col_24215, Value size2_24216, Value w2_24217, Box* c2_22012) { Globals& G = *now_; if (missing(size2_24216)) size2_24216 = Value(11.0); if (missing(w2_24217)) w2_24217 = Value(600.0); 
(void)({ Value t42108 = c2_22012->v; ({ const Value t42107 = ({ const Value t42106[] = {size2_24216, w2_24217}; call(G.F_31, undefined, t42106, uint32_t(2)); }); set(t42108, NM(26), t42107, SITE(26641)); t42107; }); });
(void)({ const Value t42109 = TX(11); set(c2_22012->v, NM(31), t42109, SITE(26642)); t42109; });
(void)({ const Value t42110 = col_24215; set(c2_22012->v, NM(27), t42110, SITE(26643)); t42110; });
(void)({ const Value t42111 = c2_22012->v; ({ const Value t42112[] = {t_24212, x_24213, y_24214}; invoke(t42111, NM(33), SITE(26644), t42112, uint32_t(3)); }); });
(void)({ const Value t42113 = TX(13); set(c2_22012->v, NM(31), t42113, SITE(26645)); t42113; });
return undefined;
}
Value w2516(const Call& c) { (void)c; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2516(c[0], c[1], c[2], c[3], c[4], c[5], c2_22012)); }
// function 85925
Value w2524(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24290 = c[0]; Value i_24291 = c[1]; 
return (truthy(i_24291) ? ({ const Value t42242 = c2_22012->v; ({ Arr* t42243 = array(1); spread(t42243, q2_24290); const Value t42243r = invoke(t42242, NM(276), SITE(26726), t42243->a, uint32_t(t42243->n)); keep(t42243); t42243r; }); }) : ({ const Value t42244 = c2_22012->v; ({ Arr* t42245 = array(1); spread(t42245, q2_24290); const Value t42245r = invoke(t42244, NM(326), SITE(26727), t42245->a, uint32_t(t42245->n)); keep(t42245); t42245r; }); }));
}
// function 86033
Value w2539(const Call& c) { (void)c;   Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24332 = c.fn->held_()[1]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_24370 = c[0]; 
return f2571(X_24370, z_24332, carX_22043, s2_22035, f3_22033, dz_22025);
}
// frost 81937
Value f2588(Value q2_24664, Value a2_24665, Box* snowy7_22102, Box* white2_22064) { Globals& G = *now_; if (missing(a2_24665)) a2_24665 = Value(1.0); 
return (truthy(snowy7_22102->v) ? ({ const Value t43099[] = {q2_24664, snowy7_22102->v, Value(((num(white2_22064->v) * 0.86) * num(a2_24665)))}; call(G.mixc3_2555, undefined, t43099, uint32_t(3)); }) : q2_24664);
}
Value w2588(const Call& c) { (void)c; Box* snowy7_22102 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2588(c[0], c[1], snowy7_22102, white2_22064)); }
// seaRaw 81998
bool f2609(Value X_24715, Value world_22014, Box* RG_22026) { 
const Value t43170 = listOf(({ const Value t43168 = world_22014; ({ const Value t43169[] = {X_24715}; invoke(t43168, NM(684), SITE(27253), t43169, uint32_t(1)); }); })); Value a2_24716 = element(t43170, 0.0); Value b_24717 = element(t43170, 1.0); Value t_24718 = element(t43170, 2.0);
return !!truthy(({ const Value t43173 = ({ const Value t43171 = get(element(RG_22026->v, a2_24716), NM(724), SITE(27254)); !truthy(t43171) ? t43171 : Value(less(t_24718, Value(0.985), 0)); }); truthy(t43173) ? t43173 : ({ const Value t43172 = get(element(RG_22026->v, b_24717), NM(724), SITE(27255)); !truthy(t43172) ? t43172 : Value(less(t_24718, Value(0.015), 1)); }); }));
}
// function 82597
Value w2648(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_24876 = c.fn->held_()[1]; Box* Y_22180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_24877 = num(c.fn->held_()[3]); Box* SP_22115 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43439 = c2_22012->v; ({ const Value t43440[] = {x02_24876, element(Y_22180->v, 0.0)}; invoke(t43439, NM(326), SITE(27444), t43440, uint32_t(2)); }); });
{ double i_24880 = 1.0;
for (; (i_24880 < N8_24877); (i_24880 = (i_24880 + 1.0))) {
(void)({ const Value t43442 = c2_22012->v; ({ const Value t43443[] = {add(x02_24876, Value(({ double t43444 = i_24880; (t43444 * num(SP_22115->v)); }))), element(Y_22180->v, i_24880)}; invoke(t43442, NM(276), SITE(27445), t43443, uint32_t(2)); }); });
} }
(void)({ const Value t43445 = c2_22012->v; ({ const Value t43446[] = {add(x02_24876, Value((N8_24877 * num(SP_22115->v)))), add(bot_22046->v, Value(2.0))}; invoke(t43445, NM(276), SITE(27446), t43446, uint32_t(2)); }); });
(void)({ const Value t43447 = c2_22012->v; ({ const Value t43448[] = {x02_24876, add(bot_22046->v, Value(2.0))}; invoke(t43447, NM(276), SITE(27447), t43448, uint32_t(2)); }); });
(void)({ const Value t43449 = c2_22012->v; invoke(t43449, NM(277), SITE(27448), nullptr, uint32_t(0)); });
return undefined;
}
// part_ 82699
Value f2654(Value k2_24931, Value way4_24932, double u2_24922, double q2_24923) { Globals& G = *now_; 
double u_24933 = (u2_24922 + (num(k2_24931) * q2_24923)); double m3_24934 = Jround(u_24933);
return ({ const Value t43464[] = {Value(((less(way4_24932, Value(0.0), 1) ? ((u_24933 - m3_24934) + 0.5) : ((m3_24934 + 0.5) - u_24933)) / q2_24923)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43464, uint32_t(3)); });
}
// edge7 86583
Value f2702(Value p_25241, Value x_25185, Value w_25187) { Globals& G = *now_; 
return ({ const Value t43930[] = {Value((({ double t43931 = (num(p_25241) - num(x_25185)); Jmin(t43931, (num(add(x_25185, w_25187)) - num(p_25241))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43930, uint32_t(3)); });
}
// all6 90172
Value f2799(double d_25777, Value c2_25759, Value top3_25769, Value low9_25770) { if (missing(d_25777)) d_25777 = 0.0; 
(void)({ const Value t44980 = c2_25759; invoke(t44980, NM(119), SITE(28554), nullptr, uint32_t(0)); });
(void)({ const Value t44981 = top3_25769; ({ const Value t44982[] = {Value(function(w2800, "", 2, {c2_25759, Value(d_25777)}, 2))}; invoke(t44981, NM(21), SITE(28555), t44982, uint32_t(1)); }); });
{ double i_25780 = (num(lengthOf(low9_25770, SITE(28556))) - 1.0);
for (; (i_25780 >= 0.0); (i_25780 = (i_25780 - 1.0))) {
(void)({ const Value t44984 = c2_25759; ({ const Value t44985[] = {element(element(low9_25770, i_25780), 0.0), element(element(low9_25770, i_25780), 1.0)}; invoke(t44984, NM(276), SITE(28557), t44985, uint32_t(2)); }); });
} }
(void)({ const Value t44986 = c2_25759; invoke(t44986, NM(277), SITE(28558), nullptr, uint32_t(0)); });
return undefined;
}
// area6 91832
Value f2858(Value l_26234, Value q2_26235, Value c2_26217, Value o_26216, Value x_26213, Value m3_26215, Value y_26214) { 
(void)({ const Value t45889 = c2_26217; invoke(t45889, NM(119), SITE(29082), nullptr, uint32_t(0)); });
{ double i_26236 = 0.0;
for (; ({ double t45891 = i_26236; less(Value(t45891), lengthOf(l_26234, SITE(29083)), 0); }); (i_26236 = (i_26236 + 1.0))) {
(void)({ const Value t45892 = c2_26217; const Value t45893 = element(t45892, (truthy(i_26236) ? TX(257) : TX(258))); ({ const Value t45894[] = {f2856(element(element(l_26234, i_26236), 0.0), x_26213, m3_26215), Value(f2857(element(element(l_26234, i_26236), 1.0), y_26214, m3_26215))}; call(t45893, t45892, t45894, uint32_t(2)); }); });
} }
(void)({ const Value t45895 = c2_26217; invoke(t45895, NM(277), SITE(29084), nullptr, uint32_t(0)); });
(void)({ const Value t45896 = q2_26235; set(c2_26217, NM(27), t45896, SITE(29085)); t45896; });
(void)({ const Value t45897 = c2_26217; invoke(t45897, NM(204), SITE(29086), nullptr, uint32_t(0)); });
if (less(get(o_26216, NM(493), SITE(29087)), Value(1000.0), 0)) {
(void)({ const Value t45898 = c2_26217; invoke(t45898, NM(291), SITE(29088), nullptr, uint32_t(0)); });
}
return undefined;
}
// stand3 99853
Value f3034(Value K2_27454, Value X_27455, Value z_27456, double i_27457, Value o_27458) { Globals& G = *now_; if (missing(o_27458)) o_27458 = Value(object()); 
double m3_27459 = ({ Value t48624 = get(K2_27454, NM(116), SITE(30706)); (num(t48624) / num(add(z_27456, get(K2_27454, NM(587), SITE(30707))))); }); Value y_27460 = ({ const Value t48631 = get(o_27458, NM(8), SITE(30708)); !t48631.none() ? t48631 : add(({ const Value t48625 = K2_27454; ({ const Value t48626[] = {(less(z_27456, Value(52.0), 0) ? ({ const Value t48627 = get(K2_27454, NM(500), SITE(30709)); ({ const Value t48628[] = {X_27455}; invoke(t48627, NM(42), SITE(30710), t48628, uint32_t(1)); }); }) : ({ const Value t48629 = get(K2_27454, NM(104), SITE(30711)); ({ const Value t48630[] = {X_27455, z_27456}; invoke(t48629, NM(81), SITE(30712), t48630, uint32_t(2)); }); })), z_27456}; invoke(t48625, NM(593), SITE(30713), t48626, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27461 = ({ const Value t48632 = K2_27454; ({ const Value t48633[] = {get(K2_27454, NM(49), SITE(30714)), Value((0.72 * (1.0 - num(({ const Value t48634 = K2_27454; ({ const Value t48635[] = {z_27456}; invoke(t48634, NM(589), SITE(30715), t48635, uint32_t(1)); }); })))))}; invoke(t48632, NM(555), SITE(30716), t48633, uint32_t(2)); }); }); Value P15_27462 = ({ const Value t48636[] = {K2_27454, ({ const Value t48637 = K2_27454; ({ const Value t48638[] = {X_27455, z_27456}; invoke(t48637, NM(592), SITE(30717), t48638, uint32_t(2)); }); }), y_27460, Value(m3_27459), ink2_27461, ({ const Value t48639 = get(o_27458, NM(370), SITE(30718)); truthy(t48639) ? t48639 : Value(1.0); })}; call(G.pen4_2825, undefined, t48636, uint32_t(6)); }); Value mat5_27463 = (less(z_27456, Value(100.0), 0) ? ({ const Value t48640[] = {K2_27454}; call(G.near5_2823, undefined, t48640, uint32_t(1)); }) : Value(function(w3035, "", 1, {K2_27454, z_27456}, 2))); Value r4_27464 = Value(function(w3036, "r4", 1, {Value(i_27457)}, 2)); Value L5_27465 = get(K2_27454, NM(207), SITE(30719)); Value area6_27466 = get(P15_27462, NM(562), SITE(30720));
(void)({ const Value t48641 = Value(function(w3037, "", 2, {area6_27466, P15_27462, Value(m3_27459)}, 2)); set(P15_27462, NM(562), t48641, SITE(30721)); t48641; });
double out10_27467 = (1.0 - num(({ const Value t48642 = L5_27465; ({ const Value t48643[] = {f3036(Value(90.0), i_27457), ({ const Value t48644 = get(o_27458, NM(656), SITE(30722)); !t48644.none() ? t48644 : Value((-3.0)); }), Value((num(({ const Value t48645 = get(o_27458, NM(656), SITE(30723)); !t48645.none() ? t48645 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48642, NM(220), SITE(30724), t48643, uint32_t(4)); }); }))); Value S44_27468 = made(SHAPE(525), {K2_27454, P15_27462, mat5_27463, r4_27464, X_27455, z_27456, Value(i_27457), Value(m3_27459), Value(out10_27467), get(L5_27465, NM(65), SITE(30725)), ink2_27461, ({ const Value t48646[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27463, undefined, t48646, uint32_t(1)); }), Value((m3_27459 > 4.5)), Value(function(w3038, "pick", 2, {r4_27464, Value(i_27457)}, 2))});
(void)({ const Value t48647 = Value(function(w3039, "", 1, {Value(out10_27467), K2_27454}, 2)); set(S44_27468, NM(233), t48647, SITE(30726)); t48647; });
(void)({ const Value t48648 = Value(function(w3040, "", 1, {K2_27454, Value(i_27457), o_27458, S44_27468, X_27455, z_27456}, 2)); set(S44_27468, NM(505), t48648, SITE(30727)); t48648; });
(void)({ const Value t48649 = Value(function(w3041, "", 2, {L5_27465, Value(out10_27467), P15_27462, K2_27454, Value(m3_27459)}, 2)); set(S44_27468, NM(1664), t48649, SITE(30728)); t48649; });
(void)({ const double t48650 = Jmax(1.0, (0.07 * m3_27459)); set(S44_27468, NM(407), Value(t48650), SITE(30729)); t48650; });
return S44_27468;
}
// function 100479
Value w3070(const Call& c) { (void)c;   const double X_27682 = num(c.fn->held_()[0]);  Value q2_27686 = c[0]; 
return Value(((equal(get(q2_27686, NM(83), SITE(30987)), TX(492)) && less(Value(X_27682), add(get(q2_27686, NM(103), SITE(30988)), Value(30.0)), 1)) && (X_27682 < (num(get(q2_27686, NM(101), SITE(30989))) - 40.0))));
}
// over12 101451
Value f3127(Value K2_28162, Value n3_28163, Value z_28164, Value i0_28165, Value N8_28166, Value x02_28167, Value dx_28168, Value SP_28169, Value Y_28170) { Globals& G = *now_; 
Value A3_28171 = ({ Value t50048 = get(K2_28162, NM(646), SITE(31567)); element(t50048, get(K2_28162, NM(647), SITE(31568))); }); Value B14_28172 = ({ Value t50049 = get(K2_28162, NM(646), SITE(31569)); element(t50049, get(K2_28162, NM(649), SITE(31570))); });
if (truthy(({ const Value t50053 = ({ const Value t50051 = ({ const Value t50050 = f3128(TX(2182), A3_28171, B14_28172); !truthy(t50050) ? t50050 : element(G.PLOT_3209, z_28164); }); !truthy(t50051) ? t50051 : Value(less(z_28164, Value(900.0), 2)); }); !truthy(t50053) ? t50053 : Value((less(z_28164, Value(60.0), 1) || less(({ const Value t50052[] = {get(K2_28162, NM(500), SITE(31571)), get(K2_28162, NM(103), SITE(31572)), Value((-1.0))}; call(G.tarAt_1498, undefined, t50052, uint32_t(3)); }), Value(40.0), 0))); }))) {
(void)f3073(K2_28162, n3_28163, z_28164, i0_28165, N8_28166, x02_28167, dx_28168, SP_28169, Y_28170);
}
if (truthy(({ const Value t50055 = ({ const Value t50054 = f3128(TX(2183), A3_28171, B14_28172); !truthy(t50054) ? t50054 : element(G.RISE_3213, z_28164); }); !truthy(t50055) ? t50055 : Value(less(z_28164, Value(60.0), 1)); }))) {
(void)f3094(K2_28162, n3_28163, z_28164, i0_28165, N8_28166, x02_28167, dx_28168, SP_28169, Y_28170);
}
if (truthy(element(G.KARST_3210, z_28164))) {
{
if (truthy(f3128(TX(2184), A3_28171, B14_28172))) {
(void)f3090(K2_28162, n3_28163, z_28164, i0_28165, N8_28166, x02_28167, dx_28168, SP_28169, Y_28170, false, undefined);
}
if (truthy(({ const Value t50056 = f3128(TX(2185), A3_28171, B14_28172); !truthy(t50056) ? t50056 : Value(less(z_28164, Value(1000.0), 1)); }))) {
(void)f3090(K2_28162, n3_28163, z_28164, i0_28165, N8_28166, x02_28167, dx_28168, SP_28169, Y_28170, true, undefined);
}
}
}
if (truthy(({ const Value t50057 = element(G.STACKS_3212, z_28164); !truthy(t50057) ? t50057 : f3128(TX(2186), A3_28171, B14_28172); }))) {
(void)f3090(K2_28162, n3_28163, z_28164, i0_28165, N8_28166, x02_28167, dx_28168, SP_28169, Y_28170, true, Value(true));
}
if ((equal(z_28164, Value(260.0)) && (less(({ Value t50059; t50059 = ({ const Value t50060 = get(A3_28171, NM(701), SITE(31573)); if (t50060.none()) goto L50058; get(t50060, NM(702), SITE(31574)); }); L50058: t50059; }), Value(1.0), 1) || less(({ Value t50062; t50062 = ({ const Value t50063 = get(B14_28172, NM(701), SITE(31575)); if (t50063.none()) goto L50061; get(t50063, NM(702), SITE(31576)); }); L50061: t50062; }), Value(1.0), 1)))) {
(void)f3102(K2_28162);
}
if (truthy(({ const bool t50064 = (equal(z_28164, Value(95.0)) || equal(z_28164, Value(68.0))); !t50064 ? Value(t50064) : f3128(TX(2185), A3_28171, B14_28172); }))) {
(void)f3120(K2_28162, z_28164, i0_28165, N8_28166, x02_28167, dx_28168, SP_28169, Y_28170, undefined);
}
if (truthy(({ const bool t50065 = ((equal(z_28164, Value(150.0)) || equal(z_28164, Value(95.0))) || equal(z_28164, Value(68.0))); !t50065 ? Value(t50065) : f3128(TX(2187), A3_28171, B14_28172); }))) {
(void)f3106(K2_28162, z_28164, i0_28165, N8_28166, x02_28167, dx_28168, SP_28169, Y_28170);
}
if (truthy(({ const Value t50066 = f3128(TX(2188), A3_28171, B14_28172); !truthy(t50066) ? t50066 : Value(((equal(z_28164, Value(3600.0)) || equal(z_28164, Value(1800.0))) || equal(z_28164, Value(480.0)))); }))) {
(void)f3117(K2_28162, n3_28163, z_28164, i0_28165, N8_28166, x02_28167, dx_28168, SP_28169, Y_28170, less(z_28164, Value(1000.0), 1));
}
if (truthy(({ const bool t50067 = equal(z_28164, Value(260.0)); !t50067 ? Value(t50067) : f3128(TX(2189), A3_28171, B14_28172); }))) {
{
const Value t50068 = K2_28162; needObject(t50068); Value c2_28175 = get(t50068, NM(186), SITE(31577)); Value css12_28176 = get(t50068, NM(555), SITE(31578)); Value L5_28177 = get(t50068, NM(207), SITE(31579)); double m3_28178 = ({ Value t50069 = get(K2_28162, NM(116), SITE(31580)); (num(t50069) / num(add(z_28164, get(K2_28162, NM(587), SITE(31581))))); });
(void)f3131(0.3, c2_28175, N8_28166, i0_28165, dx_28168, x02_28167, SP_28169, Y_28170, m3_28178, K2_28162);
(void)({ const Value t50075 = ({ const Value t50070[] = {({ const Value t50071 = K2_28162; ({ const Value t50072[] = {z_28164, ({ const Value t50073 = L5_28177; ({ const Value t50074[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t50073, NM(193), SITE(31582), t50074, uint32_t(1)); }); })}; invoke(t50071, NM(372), SITE(31583), t50072, uint32_t(2)); }); }), Value(0.95)}; call(css12_28176, undefined, t50070, uint32_t(2)); }); set(c2_28175, NM(289), t50075, SITE(31584)); t50075; });
(void)({ const double t50076 = (1.8 * m3_28178); set(c2_28175, NM(290), Value(t50076), SITE(31585)); t50076; });
(void)({ const Value t50077 = c2_28175; invoke(t50077, NM(291), SITE(31586), nullptr, uint32_t(0)); });
(void)f3131(1.25, c2_28175, N8_28166, i0_28165, dx_28168, x02_28167, SP_28169, Y_28170, m3_28178, K2_28162);
(void)({ const Value t50081 = ({ const Value t50078[] = {({ const Value t50079 = K2_28162; ({ const Value t50080[] = {get(K2_28162, NM(49), SITE(31587)), get(L5_28177, NM(579), SITE(31588)), Value(0.3)}; invoke(t50079, NM(556), SITE(31589), t50080, uint32_t(3)); }); }), Value(0.7)}; call(css12_28176, undefined, t50078, uint32_t(2)); }); set(c2_28175, NM(289), t50081, SITE(31590)); t50081; });
(void)({ const double t50082 = 0.8; set(c2_28175, NM(290), Value(t50082), SITE(31591)); t50082; });
(void)({ const Value t50083 = c2_28175; invoke(t50083, NM(291), SITE(31592), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3127(const Call& c) { (void)c;  return Value(f3127(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// boards9 111850
Value f3332(Value K2_30091, Value n3_30092, Value z_30093, Value i0_30094, Value N8_30095, Value x02_30096, Value dx_30097, Value SP_30098, Value Y_30099) { Globals& G = *now_; 
const Value t54105 = K2_30091; needObject(t54105); Value c2_30100 = get(t54105, NM(186), SITE(33827)); Value css12_30101 = get(t54105, NM(555), SITE(33828)); Value mixc18_30102 = get(t54105, NM(556), SITE(33829)); Value L5_30103 = get(t54105, NM(207), SITE(33830)); Value tone3_30104 = get(t54105, NM(372), SITE(33831)); Value world_30105 = get(t54105, NM(500), SITE(33832)); Value f3_30106 = get(t54105, NM(116), SITE(33833)); Value dz_30107 = get(t54105, NM(587), SITE(33834)); Value PX_30108 = get(t54105, NM(592), SITE(33835)); Value PY_30109 = get(t54105, NM(593), SITE(33836)); double m3_30110 = (num(f3_30106) / num(add(z_30093, dz_30107))); double F6_30111 = 260.0; Value sd_30112 = get(world_30105, NM(492), SITE(33837)); double D11_30113 = (less(z_30093, Value(200.0), 1) ? 5.0 : 2.6); double a2_30115 = std::floor(((num(i0_30094) * num(dx_30097)) / D11_30113)); double b_30116 = std::ceil(((num(add(i0_30094, N8_30095)) * num(dx_30097)) / D11_30113));
for (Walk t54106(listed({Value(1.0), Value(0.0)})); t54106.next();) { Value pale2_30118 = t54106.now();
{
Value post2_30119 = Value(array()); Value rail4_30120 = Value(array());
{ double i_30122 = a2_30115;
for (; (i_30122 < b_30116); (i_30122 = (i_30122 + 1.0))) {
{
double X_30123 = (i_30122 * D11_30113); double j_30124 = std::floor((X_30123 / F6_30111));
if (((((!equal(Value((less(({ const Value t54108[] = {sd_30112, add(Value(1770.0), n3_30092), Value(j_30124)}; call(G.hash_268, undefined, t54108, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30118) || less(({ const Value t54109[] = {sd_30112, add(Value(1773.0), n3_30092), Value(j_30124)}; call(G.hash_268, undefined, t54109, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54110[] = {K2_30091, Value(X_30123), TX(2251)}; call(G.share6_3514, undefined, t54110, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30093, Value(130.0), 0) && !truthy(({ const Value t54111 = K2_30091; ({ const Value t54112[] = {Value(X_30123), Value(24.0)}; invoke(t54111, NM(598), SITE(33838), t54112, uint32_t(2)); }); })))) || less(({ const Value t54113 = get(K2_30091, NM(104), SITE(33839)); ({ const Value t54114[] = {Value(X_30123), z_30093}; invoke(t54113, NM(599), SITE(33840), t54114, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30125 = ({ const Value t54115[] = {Value(X_30123), z_30093}; call(PX_30108, undefined, t54115, uint32_t(2)); }); Value y_30126 = f3333(X_30123, PY_30109, K2_30091, z_30093);
if ((less(x_30125, Value((num(get(get(K2_30091, NM(476), SITE(33841)), NM(7), SITE(33842))) - 20.0)), 0) || less(x_30125, add(get(K2_30091, NM(595), SITE(33843)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54116 = post2_30119; ({ const Value t54117[] = {listed({x_30125, y_30126})}; invoke(t54116, NM(2), SITE(33844), t54117, uint32_t(1)); }); });
if ((less(({ const Value t54118[] = {sd_30112, add(Value(1776.0), n3_30092), Value(double(i32(i_30122) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54118, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54119 = K2_30091; ({ const Value t54120[] = {Value((X_30123 + D11_30113)), Value(24.0)}; invoke(t54119, NM(598), SITE(33845), t54120, uint32_t(2)); }); })) && less(z_30093, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54121 = rail4_30120; ({ const Value t54122[] = {listed({x_30125, y_30126, ({ const Value t54123[] = {Value((X_30123 + D11_30113)), z_30093}; call(PX_30108, undefined, t54123, uint32_t(2)); }), f3333((X_30123 + D11_30113), PY_30109, K2_30091, z_30093)})}; invoke(t54121, NM(2), SITE(33846), t54122, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30119, SITE(33847)))) {
continue;
}
Value col_30121 = ({ const Value t54124[] = {({ const Value t54125[] = {z_30093, ({ const Value t54126 = L5_30103; ({ const Value t54127[] = {(truthy(pale2_30118) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54126, NM(193), SITE(33848), t54127, uint32_t(1)); }); })}; call(tone3_30104, undefined, t54125, uint32_t(2)); }), get(L5_30103, NM(104), SITE(33849)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30103, NM(576), SITE(33850)))))))}; call(mixc18_30102, undefined, t54124, uint32_t(3)); });
(void)({ const Value t54128 = c2_30100; invoke(t54128, NM(119), SITE(33851), nullptr, uint32_t(0)); });
for (Walk t54129(rail4_30120); t54129.next();) { const Value t54130 = listOf(t54129.now()); Value x_30127 = element(t54130, 0.0); Value y_30128 = element(t54130, 1.0); Value x2_30129 = element(t54130, 2.0); Value y2_30130 = element(t54130, 3.0);
for (Walk t54131((less(z_30093, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54131.next();) { Value h4_30131 = t54131.now();
{
(void)({ const Value t54132 = c2_30100; ({ const Value t54133[] = {x_30127, Value((num(y_30128) - (num(h4_30131) * m3_30110)))}; invoke(t54132, NM(326), SITE(33852), t54133, uint32_t(2)); }); });
(void)({ const Value t54134 = c2_30100; ({ const Value t54135[] = {x2_30129, Value((num(y2_30130) - (num(h4_30131) * m3_30110)))}; invoke(t54134, NM(276), SITE(33853), t54135, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54137 = ({ const Value t54136[] = {col_30121, Value(0.95)}; call(css12_30101, undefined, t54136, uint32_t(2)); }); set(c2_30100, NM(289), t54137, SITE(33854)); t54137; });
(void)({ const double t54138 = Jmax(0.8, (0.15 * m3_30110)); set(c2_30100, NM(290), Value(t54138), SITE(33855)); t54138; });
(void)({ const Value t54139 = c2_30100; invoke(t54139, NM(291), SITE(33856), nullptr, uint32_t(0)); });
(void)({ const Value t54140 = c2_30100; invoke(t54140, NM(119), SITE(33857), nullptr, uint32_t(0)); });
for (Walk t54141(post2_30119); t54141.next();) { const Value t54142 = listOf(t54141.now()); Value x_30132 = element(t54142, 0.0); Value y_30133 = element(t54142, 1.0);
{
(void)({ const Value t54143 = c2_30100; ({ const Value t54144[] = {x_30132, y_30133}; invoke(t54143, NM(326), SITE(33858), t54144, uint32_t(2)); }); });
(void)({ const Value t54145 = c2_30100; ({ const Value t54146[] = {x_30132, Value((num(y_30133) - (1.5 * m3_30110)))}; invoke(t54145, NM(276), SITE(33859), t54146, uint32_t(2)); }); });
}
}
(void)({ const double t54147 = Jmax(0.9, (0.14 * m3_30110)); set(c2_30100, NM(290), Value(t54147), SITE(33860)); t54147; });
(void)({ const Value t54148 = c2_30100; invoke(t54148, NM(291), SITE(33861), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band7 112112
Value f3353(double h0_30322, double h1_30323, Value q2_30324, Value st6_30325, Value c2_30316, Value go4_30315, Value PX_30298, double z_30306, double m3_30307, Value K2_30296, Value PY_30299, Value world_30305) { 
(void)({ const Value t54737 = c2_30316; invoke(t54737, NM(119), SITE(34070), nullptr, uint32_t(0)); });
(void)({ const Value t54738 = go4_30315; ({ const Value t54739[] = {Value(function(w3354, "", 2, {c2_30316, PX_30298, Value(z_30306), Value(h1_30323), Value(m3_30307), PY_30299, world_30305}, 2))}; invoke(t54738, NM(21), SITE(34071), t54739, uint32_t(1)); }); });
for (Walk t54740(({ const Value t54742 = ({ const Value t54741 = go4_30315; invoke(t54741, NM(74), SITE(34072), nullptr, uint32_t(0)); }); invoke(t54742, NM(59), SITE(34073), nullptr, uint32_t(0)); })); t54740.next();) { Value X_30328 = t54740.now();
(void)({ const Value t54743 = c2_30316; ({ const Value t54744[] = {({ const Value t54745[] = {X_30328, Value(z_30306)}; call(PX_30298, undefined, t54745, uint32_t(2)); }), Value((num(f3352(X_30328, PY_30299, world_30305, z_30306)) - (h0_30322 * m3_30307)))}; invoke(t54743, NM(276), SITE(34074), t54744, uint32_t(2)); }); });
}
(void)({ const Value t54746 = c2_30316; invoke(t54746, NM(277), SITE(34075), nullptr, uint32_t(0)); });
(void)({ const Value t54747 = q2_30324; set(c2_30316, NM(27), t54747, SITE(34076)); t54747; });
(void)({ const Value t54748 = c2_30316; invoke(t54748, NM(204), SITE(34077), nullptr, uint32_t(0)); });
if (truthy(st6_30325)) {
{
(void)({ const Value t54751 = ({ const Value t54749 = K2_30296; ({ const Value t54750[] = {get(K2_30296, NM(49), SITE(34078)), Value(0.7)}; invoke(t54749, NM(555), SITE(34079), t54750, uint32_t(2)); }); }); set(c2_30316, NM(289), t54751, SITE(34080)); t54751; });
(void)({ const Value t54752 = c2_30316; invoke(t54752, NM(291), SITE(34081), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 113871
Value f3364(double n3_30437, Value K2_30426, Value i_30427) { Globals& G = *now_; 
return ({ const Value t55095[] = {get(get(K2_30426, NM(500), SITE(34265)), NM(492), SITE(34266)), Value((2760.0 + n3_30437)), i_30427}; call(G.hash_268, undefined, t55095, uint32_t(3)); });
}
// rock 121112
Value f3726(Value K2_32986, Value x_32987, double y_32988, double R6_32989, Value sd_32990, double a2_32991, Value col_32992, Value ink2_32993) { Globals& G = *now_; 
const Value t60846 = K2_32986; needObject(t60846); Value c2_32994 = get(t60846, NM(186), SITE(37923)); Value css12_32995 = get(t60846, NM(555), SITE(37924)); Value mixc18_32996 = get(t60846, NM(556), SITE(37925)); Value L5_32997 = get(t60846, NM(207), SITE(37926)); Value l_32998 = ({ const Value t60847[] = {sd_32990, Value(9.0), Value(1.0)}; call(G.pts2_3859, undefined, t60847, uint32_t(3)); }); double C7_32999 = std::cos(a2_32991); double S44_33000 = std::sin(a2_32991); Value q2_33001 = ({ const Value t60848 = l_32998; ({ const Value t60849[] = {Value(function(w3727, "", 1, {x_32987, Value(C7_32999), Value(S44_33000), Value(R6_32989), Value(y_32988)}, 2))}; invoke(t60848, NM(16), SITE(37927), t60849, uint32_t(1)); }); });
(void)({ const Value t60850 = c2_32994; invoke(t60850, NM(119), SITE(37928), nullptr, uint32_t(0)); });
(void)({ const Value t60851 = q2_33001; ({ const Value t60852[] = {Value(function(w3728, "", 2, {c2_32994}, 2))}; invoke(t60851, NM(21), SITE(37929), t60852, uint32_t(1)); }); });
(void)({ const Value t60853 = c2_32994; invoke(t60853, NM(277), SITE(37930), nullptr, uint32_t(0)); });
(void)({ const Value t60855 = ({ const Value t60854[] = {col_32992}; call(css12_32995, undefined, t60854, uint32_t(1)); }); set(c2_32994, NM(27), t60855, SITE(37931)); t60855; });
(void)({ const Value t60856 = c2_32994; invoke(t60856, NM(204), SITE(37932), nullptr, uint32_t(0)); });
if ((R6_32989 > 3.0)) {
{
(void)({ const Value t60857 = c2_32994; invoke(t60857, NM(35), SITE(37933), nullptr, uint32_t(0)); });
(void)({ const Value t60858 = c2_32994; invoke(t60858, NM(121), SITE(37934), nullptr, uint32_t(0)); });
Value s2_33006 = ({ const Value t60859 = get(L5_32997, NM(271), SITE(37935)); truthy(t60859) ? t60859 : Value(0.5); });
(void)({ const Value t60860 = c2_32994; invoke(t60860, NM(119), SITE(37936), nullptr, uint32_t(0)); });
(void)({ const Value t60861 = c2_32994; ({ const Value t60862[] = {Value((num(x_32987) - ((num(s2_33006) * R6_32989) * 0.9))), Value((y_32988 + (R6_32989 * 0.55))), Value((R6_32989 * 1.05)), Value((R6_32989 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60861, NM(324), SITE(37937), t60862, uint32_t(7)); }); });
(void)({ const Value t60865 = ({ const Value t60863[] = {({ const Value t60864[] = {col_32992, G.BLACK20_3829, Value(0.6)}; call(mixc18_32996, undefined, t60864, uint32_t(3)); }), Value(0.62)}; call(css12_32995, undefined, t60863, uint32_t(2)); }); set(c2_32994, NM(27), t60865, SITE(37938)); t60865; });
(void)({ const Value t60866 = c2_32994; invoke(t60866, NM(204), SITE(37939), nullptr, uint32_t(0)); });
if ((R6_32989 > 9.0)) {
{
(void)({ const Value t60869 = ({ const Value t60867[] = {({ const Value t60868[] = {col_32992, G.BLACK20_3829, Value(0.5)}; call(mixc18_32996, undefined, t60868, uint32_t(3)); }), Value(0.6)}; call(css12_32995, undefined, t60867, uint32_t(2)); }); set(c2_32994, NM(289), t60869, SITE(37940)); t60869; });
(void)({ const double t60870 = 0.8; set(c2_32994, NM(290), Value(t60870), SITE(37941)); t60870; });
{ double e_33007 = 0.0;
for (; (e_33007 < 4.0); (e_33007 = (e_33007 + 1.0))) {
{
double u_33008 = ((num(({ const Value t60872[] = {sd_32990, Value(e_33007), Value(5.0)}; call(G.hash_268, undefined, t60872, uint32_t(3)); })) - 0.5) * 1.1); double v_33009 = ((num(({ const Value t60873[] = {sd_32990, Value(e_33007), Value(6.0)}; call(G.hash_268, undefined, t60873, uint32_t(3)); })) - 0.5) * 1.1); double r4_33010 = ((0.08 + (0.12 * num(({ const Value t60874[] = {sd_32990, Value(e_33007), Value(7.0)}; call(G.hash_268, undefined, t60874, uint32_t(3)); })))) * R6_32989);
(void)({ const Value t60875 = c2_32994; invoke(t60875, NM(119), SITE(37942), nullptr, uint32_t(0)); });
(void)({ const Value t60876 = c2_32994; ({ const Value t60877[] = {add(x_32987, Value((((u_33008 * C7_32999) - (v_33009 * S44_33000)) * R6_32989))), Value((y_32988 + (((u_33008 * S44_33000) + (v_33009 * C7_32999)) * R6_32989))), Value(r4_33010), Value((r4_33010 * 0.8)), Value(a2_32991), Value(0.0), Value(G.TAU53_3826)}; invoke(t60876, NM(324), SITE(37943), t60877, uint32_t(7)); }); });
(void)({ const Value t60878 = c2_32994; invoke(t60878, NM(291), SITE(37944), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t60879 = c2_32994; invoke(t60879, NM(40), SITE(37945), nullptr, uint32_t(0)); });
(void)({ const Value t60880 = c2_32994; invoke(t60880, NM(119), SITE(37946), nullptr, uint32_t(0)); });
(void)({ const Value t60881 = q2_33001; ({ const Value t60882[] = {Value(function(w3729, "", 2, {c2_32994}, 2))}; invoke(t60881, NM(21), SITE(37947), t60882, uint32_t(1)); }); });
(void)({ const Value t60883 = c2_32994; invoke(t60883, NM(277), SITE(37948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60884 = ink2_32993; set(c2_32994, NM(289), t60884, SITE(37949)); t60884; });
(void)({ const double t60885 = 0.8; set(c2_32994, NM(290), Value(t60885), SITE(37950)); t60885; });
(void)({ const Value t60886 = c2_32994; invoke(t60886, NM(291), SITE(37951), nullptr, uint32_t(0)); });
return undefined;
}
// yc 122957
Value f3814(double a2_33701, double T6_33695) { Globals& G = *now_; 
double q2_33702 = std::fabs(a2_33701);
return ((q2_33702 < T6_33695) ? Value((58.0 + (66.0 * Jpow((q2_33702 / T6_33695), 2.0)))) : ({ const Value t62341[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33702 - T6_33695) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62341, uint32_t(3)); }));
}
// function 123195
Value w3843(const Call& c) { (void)c;     Value v_33884 = c[0]; 
return Value((num(v_33884) * 0.9));
}
// greenboard 123488
Value f3877(Value K2_34069, Value P15_34070, double a2_34071, double b_34072, double w_34073, double h4_34074, double X_34075, Value two11_34076) { Globals& G = *now_; if (missing(two11_34076)) two11_34076 = Value(false); 
Value f3_34077 = ({ const Value t63333[] = {K2_34069}; call(G.near6_3171, undefined, t63333, uint32_t(1)); }); Value q2_34078 = ({ const Value t63334[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34077, undefined, t63334, uint32_t(1)); }); double k_34079 = std::fabs(Jround((X_34075 / 119.0))); Value ink2_34080 = ({ const Value t63335 = K2_34069; ({ const Value t63336[] = {({ const Value t63337 = K2_34069; ({ const Value t63338[] = {({ const Value t63339 = get(K2_34069, NM(207), SITE(39202)); ({ const Value t63340[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63339, NM(193), SITE(39203), t63340, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.5 * num(({ const Value t63341[] = {K2_34069}; call(G.eve3_3904, undefined, t63341, uint32_t(1)); }))))}; invoke(t63337, NM(556), SITE(39204), t63338, uint32_t(3)); }); }), Value(0.97)}; invoke(t63335, NM(555), SITE(39205), t63336, uint32_t(2)); }); });
(void)({ const Value t63342 = P15_34070; ({ const Value t63343[] = {Value(a2_34071), Value(b_34072), Value(w_34073), Value(h4_34074), q2_34078}; invoke(t63342, NM(476), SITE(39206), t63343, uint32_t(5)); }); });
(void)({ const Value t63344 = P15_34070; ({ const Value t63345[] = {listed({listed({listed({Value((a2_34071 + 0.12)), Value((b_34072 + 0.12))}), listed({Value(((a2_34071 + w_34073) - 0.12)), Value((b_34072 + 0.12))}), listed({Value(((a2_34071 + w_34073) - 0.12)), Value(((b_34072 + h4_34074) - 0.12))}), listed({Value((a2_34071 + 0.12)), Value(((b_34072 + h4_34074) - 0.12))}), listed({Value((a2_34071 + 0.12)), Value((b_34072 + 0.12))})})}), ink2_34080, Value(Jmax(0.8, (0.05 * num(get(P15_34070, NM(302), SITE(39207))))))}; invoke(t63344, NM(210), SITE(39208), t63345, uint32_t(3)); }); });
Value n3_34081 = element(G.EXITS_3991, Jmod(k_34079, 12.0));
(void)({ const Value t63346 = P15_34070; ({ const Value t63347[] = {n3_34081, Value((a2_34071 + (w_34073 * 0.56))), Value((b_34072 + (h4_34074 * (truthy(two11_34076) ? 0.56 : 0.42)))), Value(Jmin((h4_34074 * 0.4), ((w_34073 * 0.62) / num(lengthOf(n3_34081, SITE(39209)))))), ink2_34080}; invoke(t63346, NM(39), SITE(39210), t63347, uint32_t(5)); }); });
if (truthy(two11_34076)) {
(void)({ const Value t63348 = P15_34070; ({ const Value t63349[] = {element(G.EXITS_3991, Jmod((k_34079 + 5.0), 12.0)), Value((a2_34071 + (w_34073 * 0.56))), Value((b_34072 + (h4_34074 * 0.14))), Value(Jmin((h4_34074 * 0.3), ((w_34073 * 0.5) / 3.0))), ink2_34080}; invoke(t63348, NM(39), SITE(39211), t63349, uint32_t(5)); }); });
}
(void)({ const Value t63350 = P15_34070; ({ const Value t63351[] = {Value((a2_34071 + 0.3)), Value((b_34072 + (h4_34074 * 0.62))), Value((w_34073 * 0.16)), Value((h4_34074 * 0.24)), ({ const Value t63352 = K2_34069; ({ const Value t63353[] = {({ const Value t63354 = get(K2_34069, NM(207), SITE(39212)); ({ const Value t63355[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63354, NM(193), SITE(39213), t63355, uint32_t(1)); }); })}; invoke(t63352, NM(555), SITE(39214), t63353, uint32_t(1)); }); })}; invoke(t63350, NM(476), SITE(39215), t63351, uint32_t(5)); }); });
(void)({ const Value t63356 = P15_34070; ({ const Value t63357[] = {Value(toStr(Value((Jmod(k_34079, 28.0) + 1.0)))), Value(((a2_34071 + 0.3) + (w_34073 * 0.08))), Value((b_34072 + (h4_34074 * 0.66))), Value((h4_34074 * 0.18)), ({ const Value t63358 = K2_34069; ({ const Value t63359[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63358, NM(555), SITE(39216), t63359, uint32_t(1)); }); })}; invoke(t63356, NM(39), SITE(39217), t63357, uint32_t(5)); }); });
(void)({ const Value t63360 = P15_34070; ({ const Value t63361[] = {listed({listed({Value((a2_34071 + (w_34073 * 0.1))), Value((b_34072 + (h4_34074 * 0.14)))}), listed({Value((a2_34071 + (w_34073 * 0.1))), Value((b_34072 + (h4_34074 * 0.34)))}), listed({Value((a2_34071 + (w_34073 * 0.06))), Value((b_34072 + (h4_34074 * 0.34)))}), listed({Value((a2_34071 + (w_34073 * 0.12))), Value((b_34072 + (h4_34074 * 0.5)))}), listed({Value((a2_34071 + (w_34073 * 0.18))), Value((b_34072 + (h4_34074 * 0.34)))}), listed({Value((a2_34071 + (w_34073 * 0.14))), Value((b_34072 + (h4_34074 * 0.34)))}), listed({Value((a2_34071 + (w_34073 * 0.14))), Value((b_34072 + (h4_34074 * 0.14)))})}), ink2_34080, Value(false)}; invoke(t63360, NM(562), SITE(39218), t63361, uint32_t(3)); }); });
return undefined;
}
// shrines 124480
Value f3961(Value K2_34698, Value i_34699, Value T6_34700) { Globals& G = *now_; 
Value P15_34701 = ({ const Value t65034[] = {K2_34698, T6_34700}; call(G.at10_4012, undefined, t65034, uint32_t(2)); }); Value s2_34702 = get(i_34699, NM(492), SITE(40026)); Value f3_34703 = ({ const Value t65035[] = {K2_34698}; call(G.near6_3171, undefined, t65035, uint32_t(1)); }); bool red_34704 = less(({ const Value t65036 = T6_34700; ({ const Value t65037[] = {Value(1.0)}; invoke(t65036, NM(61), SITE(40027), t65037, uint32_t(1)); }); }), Value(0.4), 0); double w_34705 = (8.0 + (3.0 * num(({ const Value t65038 = T6_34700; ({ const Value t65039[] = {Value(2.0)}; invoke(t65038, NM(61), SITE(40028), t65039, uint32_t(1)); }); }))));
(void)({ const Value t65040[] = {K2_34698, P15_34701, listed({listed({Value((-12.0)), Value(16.0), TX(2387)}), listed({Value((-8.0)), Value(13.0), TX(2445)}), listed({Value(9.0), Value(15.0), TX(2387)}), listed({Value(13.0), Value(18.0), TX(2387)}), listed({Value(17.0), Value(11.0), TX(2445)})}), s2_34702}; call(G.trees_4017, undefined, t65040, uint32_t(4)); });
(void)f3924(K2_34698, P15_34701, 2.0, w_34705, made(SHAPE(643), {s2_34702, Value(red_34704)}));
(void)({ const Value t65041[] = {K2_34698, P15_34701, Value((-7.6)), Value(5.4), (red_34704 ? G.VERM_3889 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(644), {(less(({ const Value t65044 = T6_34700; ({ const Value t65045[] = {Value(3.0)}; invoke(t65044, NM(61), SITE(40029), t65045, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65043 = listed({TX(2516), TX(2517), TX(2518), TX(2519)}); element(t65043, ({ const Value t65042[] = {s2_34702, Value(4.0)}; call(G.mod2_3958, undefined, t65042, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34704)})}; call(G.torii_3915, undefined, t65041, uint32_t(6)); });
for (Walk t65046(listed({Value((-11.6)), Value((-4.0))})); t65046.next();) { Value a2_34706 = t65046.now();
(void)({ const Value t65047[] = {K2_34698, P15_34701, a2_34706, Value(1.9)}; call(G.lantern_4006, undefined, t65047, uint32_t(4)); });
}
(void)({ const Value t65048 = P15_34701; ({ const Value t65049[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65050[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34703, undefined, t65050, uint32_t(1)); })}; invoke(t65048, NM(476), SITE(40030), t65049, uint32_t(5)); }); });
(void)({ const Value t65051 = P15_34701; ({ const Value t65052[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65053[] = {element(G.WOOD5_4001, 0.0)}; call(f3_34703, undefined, t65053, uint32_t(1)); }), Value(1.6)}; invoke(t65051, NM(210), SITE(40031), t65052, uint32_t(3)); }); });
(void)({ const Value t65054 = P15_34701; ({ const Value t65055[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65056[] = {element(G.TILE5_4000, 0.0)}; call(f3_34703, undefined, t65056, uint32_t(1)); })}; invoke(t65054, NM(562), SITE(40032), t65055, uint32_t(2)); }); });
if (((less(({ const Value t65057 = T6_34700; ({ const Value t65058[] = {Value(5.0)}; invoke(t65057, NM(61), SITE(40033), t65058, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65059[] = {K2_34698}; call(G.hourOf_3893, undefined, t65059, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65060[] = {K2_34698}; call(G.hourOf_3893, undefined, t65060, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65061 = K2_34698; ({ const Value t65062[] = {add(get(i_34699, NM(103), SITE(40034)), Value(1.0)), Value((num(get(i_34699, NM(493), SITE(40035))) - 0.3)), ({ Obj* t65063 = object(2); copyInto(t65063, ({ const Value t65064 = K2_34698; ({ const Value t65065[] = {s2_34702}; invoke(t65064, NM(631), SITE(40036), t65065, uint32_t(1)); }); })); t65063->put(NM(370), Value(1.0)); Value{t65063}; })}; invoke(t65061, NM(505), SITE(40037), t65062, uint32_t(3)); }); });
}
return undefined;
}
Value w3961(const Call& c) { (void)c;  return Value(f3961(c[0], c[1], c[2])); }
// farms 129221
Value f4059(Value sc_35560, Value L5_35561, Value out10_35562, double S03_35563, Value len3_35564, Value free4_35565) { Globals& G = *now_; 
Value w_35566 = get(sc_35560, NM(4), SITE(41103)); Value F6_35567 = ({ Value t66991 = G.FORM3_4175; element(t66991, get(get(w_35566, NM(104), SITE(41104)), NM(80), SITE(41105))); }); Value sd_35568 = get(w_35566, NM(492), SITE(41106));
if (truthy(({ const bool t66992 = !truthy(F6_35567); t66992 ? Value(t66992) : get(w_35566, NM(482), SITE(41107)); }))) {
return undefined;
}
Value snow2_35571 = (less(get(sc_35560, NM(613), SITE(41108)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t66993(listed({Value((-1.0)), Value(1.0)})); t66993.next();) { Value side8_35576 = t66993.now();
{ double n3_35577 = 5.0;
for (; (n3_35577 <= 7.0); (n3_35577 = (n3_35577 + 1.0))) {
{
Value z_35578 = ({ Value t66995 = G.Z4_4160; element(t66995, n3_35577); }); Value G22_35579 = ({ const Value t66996[] = {z_35578, Value(1.0)}; call(G.HOME4_4174, undefined, t66996, uint32_t(2)); });
{ double i_35580 = std::ceil((S03_35563 / num(G22_35579)));
for (; ({ double t66998 = (i_35580 * num(G22_35579)); less(Value(t66998), add(Value(S03_35563), len3_35564), 0); }); (i_35580 = (i_35580 + 1.0))) {
{
double X_35581 = (i_35580 * num(G22_35579)); double k_35582 = ({ double t66999 = i_35580; (t66999 + (less(side8_35576, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); }); Value r4_35583 = ({ const Value t67000[] = {sd_35568, Value((760.0 + n3_35577)), Value(k_35582)}; call(G.hash_268, undefined, t67000, uint32_t(3)); }); double p_35584 = (num(({ const Value t67001 = w_35566; ({ const Value t67002[] = {Value(X_35581), Value(function(w4062, "", 1, {}, 2))}; invoke(t67001, NM(267), SITE(41109), t67002, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35583, Value(0.85), 1) || less(r4_35583, Value(p_35584), 1)) || ({ Value t67003 = f833(w_35566, Value(X_35581), side8_35576); less(t67003, Value((num(z_35578) - 20.0)), 0); })) || !truthy(({ const Value t67004[] = {Value(X_35581), Value(30.0)}; call(free4_35565, undefined, t67004, uint32_t(2)); }))) || !truthy(({ const Value t67005 = get(sc_35560, NM(104), SITE(41110)); ({ const Value t67006[] = {Value(X_35581), z_35578, side8_35576}; invoke(t67005, NM(1536), SITE(41111), t67006, uint32_t(3)); }); })))) {
continue;
}
Value q0_35585 = ({ const Value t67007 = sc_35560; ({ const Value t67008[] = {Value(X_35581), out10_35562}; invoke(t67007, NM(178), SITE(41112), t67008, uint32_t(2)); }); }); double o_35586 = (num(side8_35576) * (less(side8_35576, Value(0.0), 0) ? (num(z_35578) - 30.0) : (num(add(get(q0_35585, NM(1785), SITE(41113)), z_35578)) - 47.5))); Value q2_35587 = ({ const Value t67009[] = {q0_35585, Value(o_35586)}; call(G.square_4149, undefined, t67009, uint32_t(2)); });
if ((less(side8_35576, Value(0.0), 0) && !equal(({ const Value t67010 = sc_35560; ({ const Value t67011[] = {Value(X_35581), z_35578, ({ const Value t67012 = sc_35560; ({ const Value t67013[] = {q2_35587, side8_35576, Value(std::fabs(o_35586)), Value(X_35581)}; invoke(t67012, NM(1264), SITE(41114), t67013, uint32_t(4)); }); })}; invoke(t67010, NM(1592), SITE(41115), t67011, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67014 = listOf(F6_35567); Value walls2_35589 = element(t67014, 0.0); Value roofs_35590 = element(t67014, 1.0); Value H7_35591 = element(t67014, 2.0); Value R6_35592 = element(t67014, 3.0); Value w0_35593 = element(t67014, 4.0); Value w1_35594 = element(t67014, 5.0); Value eaves_35595 = element(t67014, 6.0); Value wood5_35596 = element(t67014, 7.0); bool big4_35597 = less(r4_35583, Value((p_35584 * 0.5)), 0);
Value v_35598 = ({ const Value t67015[] = {q2_35587, Value(o_35586)}; call(G.bow2_4151, undefined, t67015, uint32_t(2)); });
Box* y02_35600 = box(Value(0.0));
{
double lo_35614 = 1000000000.0; double hi_35615 = (-1000000000.0);
for (Walk t67016(listed({Value((-8.0)), add(w0_35593, Value(6.0)), Value(((2.0 * num(w0_35593)) + 12.0))})); t67016.next();) { Value a2_35616 = t67016.now();
for (Walk t67017(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67017.next();) { Value b_35617 = t67017.now();
{
Value g_35618 = f4064(a2_35616, b_35617, sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581);
(void)(lo_35614 = Jmin(lo_35614, num(g_35618)));
(void)(hi_35615 = Jmax(hi_35615, num(g_35618)));
}
}
}
if (({ double t67019 = ({ double t67018 = hi_35615; (t67018 - lo_35614); }); (t67019 > (equal(get(get(w_35566, NM(104), SITE(41116)), NM(80), SITE(41117)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35604 = add(w0_35593, Value((num(w1_35594) * num(f4063(0.0, sd_35568, k_35582))))); Value u_35605 = f4063(1.0, sd_35568, k_35582); Value wall6_35606 = f4060(walls2_35589, u_35605); Value roof6_35607 = f4060(roofs_35590, f4063(2.0, sd_35568, k_35582)); double deep4_35608 = (truthy(eaves_35595) ? 8.0 : 11.0);
(void)f4067(Value(0.0), W9_35604, 0.0, deep4_35608, H7_35591, R6_35592, wall6_35606, roof6_35607, eaves_35595, snow2_35571, y02_35600, out10_35562, L5_35561, wood5_35596, sc_35560, q2_35587, v_35598, side8_35576, X_35581);
Value lamp8_35609 = f4065(Value((num(W9_35604) * 0.3)), (-0.3), Value(1.7), q2_35587, v_35598, side8_35576, y02_35600, out10_35562);
if ((big4_35597 && !equal(get(get(w_35566, NM(104), SITE(41118)), NM(80), SITE(41119)), TX(493)))) {
(void)({ Value t67021 = add(W9_35604, Value(3.0)); Value t67022 = ({ Value t67020 = add(W9_35604, Value(3.0)); add(t67020, Value((num(W9_35604) * 1.1))); }); double t67023 = (num(H7_35591) * 0.8); f4067(t67021, t67022, 2.0, 11.0, Value(t67023), Value(2.2), ((equal(get(get(w_35566, NM(104), SITE(41120)), NM(80), SITE(41121)), TX(49)) && less(u_35605, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4061(wall6_35606, 0.86)), roof6_35607, Value(1.0), snow2_35571, y02_35600, out10_35562, L5_35561, wood5_35596, sc_35560, q2_35587, v_35598, side8_35576, X_35581); });
} else {
if (big4_35597) {
(void)({ Value t67024 = add(W9_35604, Value(3.0)); Value t67025 = add(W9_35604, Value(7.5)); f4067(t67024, t67025, 1.0, 6.0, Value(2.5), Value(2.0), f4061(wall6_35606, 0.96), roof6_35607, eaves_35595, snow2_35571, y02_35600, out10_35562, L5_35561, wood5_35596, sc_35560, q2_35587, v_35598, side8_35576, X_35581); });
}
}
if (less(({ const Value t67026[] = {sd_35568, Value(761.0), Value(k_35582), Value(n3_35577)}; call(G.hash_268, undefined, t67026, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67027 = get(out10_35562, NM(197), SITE(41122)); ({ const Value t67028[] = {made(SHAPE(659), {lamp8_35609, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67027, NM(2), SITE(41123), t67028, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// put7 129425
Value f4089(Value X_35820, Value z_35821, Value side8_35822, Value sc_35801, Value out10_35803) { Globals& G = *now_; 
Value p_35823 = ({ const Value t67356 = sc_35801; ({ const Value t67357[] = {X_35820, out10_35803}; invoke(t67356, NM(178), SITE(41294), t67357, uint32_t(2)); }); }); Value e_35824 = (less(side8_35822, Value(0.0), 0) ? get(p_35823, NM(1784), SITE(41295)) : get(p_35823, NM(1788), SITE(41296))); double o_35825 = Jmax(num(e_35824), (less(side8_35822, Value(0.0), 0) ? (num(z_35821) - 30.0) : (num(add(e_35824, z_35821)) - 35.6))); Value l_35826 = ({ const Value t67358[] = {p_35823, Value((num(side8_35822) * o_35825))}; call(G.lay3_4147, undefined, t67358, uint32_t(2)); });
return made(SHAPE(661), {({ Value t67359 = get(p_35823, NM(7), SITE(41297)); add(t67359, element(l_35826, 0.0)); }), ({ Value t67360 = get(p_35823, NM(493), SITE(41298)); add(t67360, element(l_35826, 1.0)); }), ({ const Value t67361 = sc_35801; ({ const Value t67362[] = {p_35823, side8_35822, Value(o_35825), X_35820}; invoke(t67361, NM(1264), SITE(41299), t67362, uint32_t(4)); }); })});
}
// function 129697
Value w4125(const Call& c) { (void)c;     Value n3_36080 = c[0]; Value e_36081 = c[1]; 
return add(n3_36080, Value((!equal(get(e_36081, NM(754), SITE(41663)), null) ? 1.0 : 0.0)));
}
// function 129801
Value w4162(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36161 = c[0]; 
return ({ const Value t68037[] = {sc_36082, get(e_36161, NM(1195), SITE(41904))}; call(G.A__4208, undefined, t68037, uint32_t(2)); });
}
// bedOf2 129875
double f4189(Value X_36276, double v_36277, double mid6_36248, Value Q6_36239, Value cut3_36235, Value sd_36240) { Globals& G = *now_; 
return ({ double t68264 = ({ double t68263 = ({ double t68261 = (v_36277 + ({ double t68259 = (num(X_36276) - mid6_36248); (t68259 * num((equal(get(Q6_36239, NM(152), SITE(42130)), Value(21.0)) ? get(cut3_36235, NM(1058), SITE(42129)) : Value(0.0)))); })); (t68261 + (1.1 * num(({ const Value t68260[] = {sd_36240, Value(990.0), Value((num(X_36276) / 17.0))}; call(G.noise_269, undefined, t68260, uint32_t(3)); })))); }); (t68263 + (0.35 * num(({ const Value t68262[] = {sd_36240, Value(991.0), Value((num(X_36276) / 4.3))}; call(G.noise_269, undefined, t68262, uint32_t(3)); })))); }); (t68264 / num(get(Q6_36239, NM(819), SITE(42131)))); });
}
// function 130159
Value w4224(const Call& c) { (void)c;     Value q2_36639 = c[0]; 
return Value(less(element(q2_36639, 1.0), Value(190.0), 0));
}
// p 131079
Value f4334(Value x_37474, double z_37475, Value T6_37459) { 
return ({ const Value t70106 = T6_37459; ({ const Value t70107[] = {x_37474, Value(z_37475), add(({ const Value t70108 = T6_37459; ({ const Value t70109[] = {x_37474, Value(z_37475)}; invoke(t70108, NM(145), SITE(43315), t70109, uint32_t(2)); }); }), Value(0.03))}; invoke(t70106, NM(60), SITE(43316), t70107, uint32_t(3)); }); });
}
// at19 131995
Value f4386(Value p_37919, Value o_37920, Value h4_37921, Value out10_37877) { 
return listed({({ Value t71249 = get(p_37919, NM(7), SITE(43893)); add(t71249, Value((num(get(p_37919, NM(186), SITE(43894))) * num(o_37920)))); }), Value(({ Value t71250 = add(get(p_37919, NM(542), SITE(43895)), h4_37921); (num(t71250) - num(get(out10_37877, NM(8), SITE(43896)))); })), ({ Value t71251 = get(p_37919, NM(493), SITE(43897)); add(t71251, Value((num(get(p_37919, NM(126), SITE(43898))) * num(o_37920)))); })});
}
// glider 134445
Value f4441(Value K2_38392, Value X_38393, double d_38394) { Globals& G = *now_; 
(void)({ const Value t71554 = K2_38392; ({ const Value t71555[] = {add(X_38393, Value(3.0)), Value(d_38394)}; invoke(t71554, NM(81), SITE(44063), t71555, uint32_t(2)); }); });
Value c2_38395 = get(G.C2_4379, NM(613), SITE(44064));
(void)({ const Value t71556 = K2_38392; ({ const Value t71557[] = {listed({listed({X_38393, Value(0.7), Value(d_38394)}), listed({add(X_38393, Value(2.6)), Value(0.5), Value(d_38394)}), listed({add(X_38393, Value(2.6)), Value(1.35), Value(d_38394)}), listed({add(X_38393, Value(0.5)), Value(1.15), Value(d_38394)})}), c2_38395}; invoke(t71556, NM(169), SITE(44065), t71557, uint32_t(2)); }); });
(void)({ const Value t71558 = K2_38392; ({ const Value t71559[] = {listed({listed({add(X_38393, Value(2.6)), Value(0.5), Value(d_38394)}), listed({add(X_38393, Value(7.0)), Value(0.95), Value(d_38394)}), listed({add(X_38393, Value(7.0)), Value(1.2), Value(d_38394)}), listed({add(X_38393, Value(2.6)), Value(1.35), Value(d_38394)})}), ({ const Value t71560[] = {c2_38395, Value(0.94)}; call(G.dim10_4378, undefined, t71560, uint32_t(2)); })}; invoke(t71558, NM(169), SITE(44066), t71559, uint32_t(2)); }); });
(void)({ const Value t71561 = K2_38392; ({ const Value t71562[] = {listed({listed({add(X_38393, Value(6.4)), Value(1.1), Value(d_38394)}), listed({add(X_38393, Value(7.0)), Value(1.1), Value(d_38394)}), listed({add(X_38393, Value(7.1)), Value(2.3), Value(d_38394)}), listed({add(X_38393, Value(6.6)), Value(2.3), Value(d_38394)})}), ({ const Value t71563[] = {c2_38395, Value(0.9)}; call(G.dim10_4378, undefined, t71563, uint32_t(2)); })}; invoke(t71561, NM(169), SITE(44067), t71562, uint32_t(2)); }); });
(void)({ const Value t71564 = K2_38392; ({ const Value t71565[] = {add(X_38393, Value(6.3)), add(X_38393, Value(7.2)), Value(2.25), Value(2.33), Value((d_38394 - 0.8)), c2_38395}; invoke(t71564, NM(621), SITE(44068), t71565, uint32_t(6)); }); });
(void)({ const Value t71566 = K2_38392; ({ const Value t71567[] = {add(X_38393, Value(1.0)), add(X_38393, Value(2.4)), Value(0.98), Value(1.3), Value((d_38394 - 0.02)), get(G.C2_4379, NM(228), SITE(44069))}; invoke(t71566, NM(621), SITE(44070), t71567, uint32_t(6)); }); });
(void)({ const Value t71568 = K2_38392; ({ const Value t71569[] = {add(X_38393, Value(2.2)), add(X_38393, Value(3.0)), Value((d_38394 - 5.5)), Value((d_38394 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71570[] = {c2_38395, Value(1.04)}; call(G.dim10_4378, undefined, t71570, uint32_t(2)); })}; invoke(t71568, NM(700), SITE(44071), t71569, uint32_t(7)); }); });
(void)({ const Value t71571 = K2_38392; ({ const Value t71572[] = {add(X_38393, Value(1.9)), Value(0.25), Value(0.25), Value((d_38394 - 0.02)), get(G.C2_4379, NM(979), SITE(44072))}; invoke(t71571, NM(349), SITE(44073), t71572, uint32_t(5)); }); });
return undefined;
}
// function 137575
Value w4605(const Call& c) { (void)c;     Value q2_39612 = c[0]; 
return get(q2_39612, NM(140), SITE(45561));
}
// function 137654
Value w4633(const Call& c) { (void)c;   const Value s2_39649 = c.fn->held_()[0]; const double N8_39721 = num(c.fn->held_()[1]);  Value __39728 = c[0]; Value i_39729 = c[1]; 
return ({ Value t74071 = get(s2_39649, NM(321), SITE(45800)); add(t74071, Value(({ Value t74070 = get(s2_39649, NM(4), SITE(45801)); (num(t74070) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39729)) / N8_39721))))); }))); });
}
// function 137774
Value w4661(const Call& c) { (void)c;     Value a2_39890 = c[0]; Value b_39891 = c[1]; 
return Value(({ Value t74175 = element(a2_39890, 0.0); (num(t74175) - num(element(b_39891, 0.0))); }));
}
// function 139635
Value w4838(const Call& c) { (void)c;   const Value S44_40866 = c.fn->held_()[0]; const Value out10_40850 = c.fn->held_()[1]; Box* n3_40893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_40892 = c.fn->held_()[3]; const double a2_40853 = num(c.fn->held_()[4]); const Value b_40854 = c.fn->held_()[5]; const Value cache2_40855 = c.fn->held_()[6]; const Value sc_40848 = c.fn->held_()[7]; const Value S03_40852 = c.fn->held_()[8];  Value e_40918 = c[0]; Value i_40919 = c[1]; 
if (truthy(({ const bool t76188 = f4849(get(e_40918, NM(477), SITE(47314)), a2_40853, b_40854); !t76188 ? Value(t76188) : ({ const Value t76187 = ({ const bool t76186 = !truthy(get(e_40918, NM(461), SITE(47315))); t76186 ? Value(t76186) : get(S44_40866, NM(565), SITE(47316)); }); truthy(t76187) ? t76187 : Value((Jmod(num(i_40919), 2.0) == 0.0)); }); }))) {
(void)({ const Value t76189 = get(out10_40850, NM(197), SITE(47317)); ({ const Value t76190[] = {({ Obj* t76191 = object(7); t76191->put(NM(124), ({ Value t76192 = get(e_40918, NM(477), SITE(47318)); Value t76193 = f4833(get(e_40918, NM(550), SITE(47319)), s2_40892); f4847(t76192, t76193, get(e_40918, NM(8), SITE(47320)), out10_40850, cache2_40855, sc_40848, S03_40852); })); t76191->put(NM(61), get(e_40918, NM(61), SITE(47321))); t76191->put(NM(186), get(e_40918, NM(186), SITE(47322))); t76191->put(NM(60), get(e_40918, NM(60), SITE(47323))); t76191->put(NM(221), add(Value((num(n3_40893->v) * 2.0)), s2_40892)); copyInto(t76191, get(e_40918, NM(147), SITE(47324))); copyInto(t76191, (truthy(get(e_40918, NM(1817), SITE(47328))) ? made(SHAPE(724), {({ Value t76195 = get(e_40918, NM(477), SITE(47325)); f4847(t76195, f4833(Value(({ Value t76194 = get(e_40918, NM(550), SITE(47326)); (num(t76194) - num(get(e_40918, NM(1817), SITE(47327)))); })), s2_40892), Value(0.05), out10_40850, cache2_40855, sc_40848, S03_40852); })}) : Value(object()))); Value{t76191}; })}; invoke(t76189, NM(2), SITE(47329), t76190, uint32_t(1)); }); });
}
return undefined;
}
// gates 140110
Value f4896(Value sc_41347, Value L5_41348, Value out10_41349) { Globals& G = *now_; 
Value w_41350 = get(sc_41347, NM(4), SITE(47762)); Value g_41351 = get(w_41350, NM(1932), SITE(47763)); Value a2_41352 = get(out10_41349, NM(103), SITE(47764)); Value b_41353 = add(a2_41352, get(out10_41349, NM(85), SITE(47765)));
if (((less(b_41353, Value(({ Value t76806 = get(g_41351, NM(103), SITE(47766)); (num(t76806) - G.SPAN5_4630); })), 0) || less(a2_41352, ({ Value t76807 = get(g_41351, NM(101), SITE(47767)); add(t76807, Value(G.SPAN5_4630)); }), 1)) || (less(a2_41352, ({ Value t76808 = get(g_41351, NM(103), SITE(47768)); add(t76808, Value(G.SPAN5_4630)); }), 1) && less(b_41353, Value(({ Value t76809 = get(g_41351, NM(101), SITE(47769)); (num(t76809) - G.SPAN5_4630); })), 0)))) {
return undefined;
}
Value cache2_41354 = construct(global(NM(679), SITE(47770)), nullptr, uint32_t(0)); bool moon3_41359 = equal(get(get(w_41350, NM(104), SITE(47771)), NM(80), SITE(47772)), TX(191));





if (f4900(get(g_41351, NM(103), SITE(47773)), a2_41352, b_41353)) {
{
Value q2_41439 = f4892(w_41350, g_41351, get(g_41351, NM(103), SITE(47774)));
(void)({ double t76810 = (num(get(g_41351, NM(103), SITE(47775))) - 0.15); Value t76811 = add(get(g_41351, NM(103), SITE(47776)), Value(0.15)); Value t76812 = add(get(q2_41439, NM(117), SITE(47777)), Value(0.1)); f4904(Value(t76810), t76811, t76812, Value((num(get(q2_41439, NM(61), SITE(47778))) - 0.1)), undefined, MISSING, sc_41347, L5_41348, out10_41349, cache2_41354); });
}
}
{ double n3_41440 = 0.0;
for (; ({ double t76814 = n3_41440; (t76814 < G.PLACES5_4646); }); (n3_41440 = (n3_41440 + 1.0))) {
{
double X_41441 = ({ double t76817 = ({ Value t76815 = get(g_41351, NM(103), SITE(47779)); (num(t76815) - G.FRONT3_4647); }); (t76817 - ({ Value t76816 = get(g_41351, NM(1494), SITE(47780)); (num(t76816) * double(i32(n3_41440) >> (u32(1.0) & 31))); })); }); double o_41442 = (truthy(double(i32(n3_41440) & i32(1.0))) ? (-G.LANE_288) : 0.0);
if (!f4900(Value(X_41441), a2_41352, b_41353)) {
continue;
}
(void)f4904(Value((X_41441 - 0.14)), Value(X_41441), Value((o_41442 - 1.15)), Value((o_41442 + 1.15)), undefined, MISSING, sc_41347, L5_41348, out10_41349, cache2_41354);
for (Walk t76818(listed({Value((-1.15)), Value(1.03)})); t76818.next();) { Value e_41443 = t76818.now();
(void)({ Value t76819 = add(Value(o_41442), e_41443); f4904(Value((X_41441 - 1.1)), Value((X_41441 - 0.14)), t76819, add(add(Value(o_41442), e_41443), Value(0.12)), undefined, MISSING, sc_41347, L5_41348, out10_41349, cache2_41354); });
}
}
} }
if (f4900(({ Value t76820 = get(g_41351, NM(103), SITE(47781)); add(t76820, Value(G.AHEAD2_4629)); }), a2_41352, b_41353)) {
{
Value X_41444 = ({ Value t76821 = get(g_41351, NM(103), SITE(47782)); add(t76821, Value(G.AHEAD2_4629)); }); Value q2_41445 = f4892(w_41350, g_41351, X_41444); Value m3_41446 = get(q2_41445, NM(58), SITE(47783));
(void)f4908(X_41444, q2_41445, L5_41348, sc_41347, cache2_41354, out10_41349);
(void)({ double t76822 = (num(X_41444) - 0.34); double t76823 = (num(X_41444) - 0.18); double t76824 = (num(m3_41446) - 1.62); Value t76825 = add(m3_41446, Value(1.62)); double t76826 = (G.LOW10_4638 - 0.16); double t76827 = (G.LOW10_4638 + 0.62); f4903(t76822, Value(t76823), t76824, t76825, t76826, t76827, G.DARK12_4632, Value(99.0), L5_41348, out10_41349, cache2_41354, sc_41347); });
for (Walk t76828(G.EYES2_4642); t76828.next();) { Value e_41447 = t76828.now();
{
(void)({ double t76829 = (num(X_41444) - 0.35); Value t76830 = add(m3_41446, e_41447); double t76831 = (G.LOW10_4638 + 0.23); double t76832 = (G.LAMP7_4640 + 0.035); f4906(t76829, t76830, t76831, t76832, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_41348, out10_41349, cache2_41354, sc_41347); });
(void)({ double t76833 = (num(X_41444) - 0.36); Value t76834 = add(m3_41446, e_41447); double t76835 = (G.LOW10_4638 + 0.23); double t76836 = G.LAMP7_4640; f4906(t76833, t76834, t76835, t76836, G.OFF3_4637, L5_41348, out10_41349, cache2_41354, sc_41347); });
}
}
(void)f4909(X_41444, q2_41445, 5.0, listed({Value(0.06), Value(0.94)}), out10_41349, cache2_41354, sc_41347);
}
}
if (f4900(get(g_41351, NM(101), SITE(47784)), a2_41352, b_41353)) {
{
Value X_41448 = get(g_41351, NM(101), SITE(47785)); Value q2_41449 = f4892(w_41350, g_41351, X_41448); double n3_41450 = Jround((({ Value t76837 = get(q2_41449, NM(61), SITE(47786)); (num(t76837) - num(get(q2_41449, NM(117), SITE(47787)))); }) / 0.5)); double d_41451 = (({ Value t76838 = get(q2_41449, NM(61), SITE(47788)); (num(t76838) - num(get(q2_41449, NM(117), SITE(47789)))); }) / n3_41450);
{ double i_41454 = 0.0;
for (; (i_41454 < n3_41450); (i_41454 = (i_41454 + 1.0))) {
for (Walk t76840(listed({Value(0.0), Value(1.0)})); t76840.next();) { Value j_41455 = t76840.now();
(void)({ Value t76843 = add(X_41448, Value((num(j_41455) * 0.5))); Value t76844 = add(add(X_41448, Value((num(j_41455) * 0.5))), Value(0.5)); Value t76845 = ({ Value t76841 = get(q2_41449, NM(117), SITE(47790)); add(t76841, Value((i_41454 * d_41451))); }); Value t76846 = ({ Value t76842 = get(q2_41449, NM(117), SITE(47791)); add(t76842, Value(((i_41454 + 1.0) * d_41451))); }); f4904(t76843, t76844, t76845, t76846, (truthy(double(i32(num(add(Value(i_41454), j_41455))) & i32(1.0))) ? G.PAINT4_4635 : G.BLACK22_4634), MISSING, sc_41347, L5_41348, out10_41349, cache2_41354); });
}
} }
(void)f4908(X_41448, q2_41449, L5_41348, sc_41347, cache2_41354, out10_41349);
double N8_41452 = Jround((({ Value t76847 = get(q2_41449, NM(329), SITE(47792)); (num(t76847) - num(get(q2_41449, NM(207), SITE(47793)))); }) / 0.34)); double D11_41453 = (({ Value t76848 = get(q2_41449, NM(329), SITE(47794)); (num(t76848) - num(get(q2_41449, NM(207), SITE(47795)))); }) / N8_41452);
{ double i_41456 = 0.0;
for (; (i_41456 < N8_41452); (i_41456 = (i_41456 + 1.0))) {
{ double j_41457 = 0.0;
for (; (j_41457 < 3.0); (j_41457 = (j_41457 + 1.0))) {
(void)({ double t76856 = (num(X_41448) - 0.2); double t76857 = (num(X_41448) - 0.2); Value t76858 = ({ Value t76851 = get(q2_41449, NM(207), SITE(47796)); add(t76851, Value((i_41456 * D11_41453))); }); Value t76859 = ({ Value t76852 = get(q2_41449, NM(207), SITE(47797)); add(t76852, Value(((i_41456 + 1.0) * D11_41453))); }); double t76860 = ({ double t76853 = (G.LOW10_4638 - 0.08); (t76853 + (j_41457 * 0.34)); }); double t76861 = ({ double t76854 = (G.LOW10_4638 + 0.26); (t76854 + (j_41457 * 0.34)); }); f4901(Value(t76856), Value(t76857), t76858, t76859, Value(t76860), Value(t76861), (truthy(double(i32(({ double t76855 = i_41456; (t76855 + j_41457); })) & i32(1.0))) ? G.WHITE31_4633 : G.BLACK22_4634), MISSING, L5_41348, out10_41349, cache2_41354, sc_41347); });
} }
} }
(void)({ double t76862 = (num(X_41448) - 0.2); Value t76863 = add(X_41448, Value(0.17)); Value t76864 = get(q2_41449, NM(207), SITE(47798)); Value t76865 = get(q2_41449, NM(329), SITE(47799)); double t76866 = (G.LOW10_4638 - 0.08); f4902(Value(t76862), t76863, t76864, t76865, t76866, G.DARK12_4632, MISSING, L5_41348, out10_41349, cache2_41354, sc_41347); });
(void)f4909(X_41448, q2_41449, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_41349, cache2_41354, sc_41347);
}
}
if (truthy(get(g_41351, NM(656), SITE(47800)))) {
{
for (Walk t76867(listed({add(get(g_41351, NM(103), SITE(47801)), Value(45.0)), add(get(g_41351, NM(103), SITE(47802)), Value(420.0))})); t76867.next();) { Value X_41458 = t76867.now();
if (f4900(X_41458, a2_41352, b_41353)) {
{
Value q2_41459 = f4892(w_41350, g_41351, X_41458);
for (Walk t76868(listed({Value((num(get(q2_41459, NM(207), SITE(47803))) - 0.3)), add(get(q2_41459, NM(329), SITE(47804)), Value(0.3))})); t76868.next();) { Value o_41460 = t76868.now();
{

(void)({ double t76869 = (num(X_41458) - 0.035); Value t76870 = add(X_41458, Value(0.035)); double t76871 = (num(o_41460) - 0.035); Value t76872 = add(o_41460, Value(0.035)); double t76873 = f4905(X_41458, o_41460, sc_41347, cache2_41354, out10_41349); Value t76874 = G.STEEL9_4631; f4903(t76869, t76870, t76871, t76872, t76873, 2.1, t76874, get(q2_41459, NM(58), SITE(47805)), L5_41348, out10_41349, cache2_41354, sc_41347); });
(void)({ double t76875 = (num(X_41458) - 0.04); double t76876 = (num(X_41458) - 0.04); double t76877 = (num(o_41460) - 0.36); Value t76878 = add(o_41460, Value(0.36)); f4901(Value(t76875), Value(t76876), Value(t76877), t76878, Value(1.95), Value(2.67), G.BLUE3_4636, MISSING, L5_41348, out10_41349, cache2_41354, sc_41347); });
(void)({ const Value t76879 = L5_41348; ({ const Value t76880[] = {f4910((-0.06), (-0.04), X_41458, o_41460, out10_41349, cache2_41354, sc_41347), f4910(0.06, (-0.04), X_41458, o_41460, out10_41349, cache2_41354, sc_41347), f4910(0.06, 0.28, X_41458, o_41460, out10_41349, cache2_41354, sc_41347), f4910((-0.06), 0.28, X_41458, o_41460, out10_41349, cache2_41354, sc_41347), G.WHITE31_4633, Value(3.0)}; invoke(t76879, NM(1749), SITE(47806), t76880, uint32_t(6)); }); });
(void)({ const Value t76881 = L5_41348; ({ const Value t76882[] = {f4910((-0.2), 0.24, X_41458, o_41460, out10_41349, cache2_41354, sc_41347), f4910(0.2, 0.24, X_41458, o_41460, out10_41349, cache2_41354, sc_41347), f4910(0.0, 0.48, X_41458, o_41460, out10_41349, cache2_41354, sc_41347), f4910(0.0, 0.48, X_41458, o_41460, out10_41349, cache2_41354, sc_41347), G.WHITE31_4633, Value(3.0)}; invoke(t76881, NM(1749), SITE(47807), t76882, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_41368 = f4893(w_41350, g_41351, get(sc_41347, NM(271), SITE(47808))); Value seats3_41369 = Value(array());
for (Walk t76883(get(C7_41368, NM(342), SITE(47809))); t76883.next();) { const Value t76884 = listOf(t76883.now()); Value X0_41467 = element(t76884, 0.0); Value X1_41468 = element(t76884, 1.0); Value o_41469 = element(t76884, 2.0);
{
if (!f4900(X0_41467, a2_41352, b_41353)) {
continue;
}
double y_41470 = f4911(X0_41467, o_41469, sc_41347, cache2_41354, out10_41349); double e_41471 = f4911(Value(Jmin(num(X1_41468), (num(b_41353) - 0.01))), o_41469, sc_41347, cache2_41354, out10_41349);
if ((!f4912(y_41470) || !f4912(e_41471))) {
continue;
}

(void)f4913(1.02, 0.05, G.STEEL9_4631, L5_41348, X0_41467, o_41469, y_41470, X1_41468, e_41471, out10_41349, cache2_41354, sc_41347);
(void)f4913(0.16, 0.04, f4899(G.STEEL9_4631, 0.8), L5_41348, X0_41467, o_41469, y_41470, X1_41468, e_41471, out10_41349, cache2_41354, sc_41347);
{ double i_41476 = 1.0;
for (; (i_41476 < 8.0); (i_41476 = (i_41476 + 1.0))) {
{
Value X_41477 = add(X0_41467, Value((({ double t76886 = i_41476; (t76886 * (num(X1_41468) - num(X0_41467))); }) / 8.0))); double v_41478 = (y_41470 + (((e_41471 - y_41470) * i_41476) / 8.0));
(void)({ Value t76887 = add(X_41477, Value(0.03)); f4901(X_41477, t76887, o_41469, o_41469, Value((v_41478 + 0.2)), Value((v_41478 + 1.02)), f4899(G.STEEL9_4631, 0.78), MISSING, L5_41348, out10_41349, cache2_41354, sc_41347); });
}
} }
for (Walk t76888(listed({X0_41467, Value((num(X1_41468) - 0.05))})); t76888.next();) { Value X_41479 = t76888.now();
{
double v_41480 = (equal(X_41479, X0_41467) ? y_41470 : e_41471);
(void)({ Value t76889 = add(X_41479, Value(0.05)); f4901(X_41479, t76889, o_41469, o_41469, Value((v_41480 - 0.1)), Value((v_41480 + 1.07)), G.STEEL9_4631, MISSING, L5_41348, out10_41349, cache2_41354, sc_41347); });
}
}
}
}
for (Walk t76890(get(C7_41368, NM(1931), SITE(47810))); t76890.next();) { const Value t76891 = listOf(t76890.now()); Value X_41481 = element(t76891, 0.0); Value o_41482 = element(t76891, 1.0);
if (f4900(X_41481, a2_41352, b_41353)) {
{
double y_41483 = f4911(X_41481, o_41482, sc_41347, cache2_41354, out10_41349);
if (!f4912(y_41483)) {
continue;
}
double e_41484 = Jsign(num(o_41482)); double i_41485 = (num(o_41482) - (e_41484 * 0.5));
(void)({ double t76892 = (num(X_41481) - 0.06); Value t76893 = add(X_41481, Value(0.06)); double t76894 = (num(o_41482) - 0.06); Value t76895 = add(o_41482, Value(0.06)); double t76896 = G.MAST2_4641; f4903(t76892, t76893, t76894, t76895, (y_41483 - 0.2), t76896, G.STEEL9_4631, Value(0.0), L5_41348, out10_41349, cache2_41354, sc_41347); });
(void)({ double t76897 = (num(X_41481) - 0.5); Value t76898 = add(X_41481, Value(0.5)); double t76899 = (G.MAST2_4641 - 0.3); double t76900 = (G.MAST2_4641 + 0.1); f4903(t76897, t76898, (i_41485 - 0.12), Value((i_41485 + 0.12)), t76899, t76900, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_41348, out10_41349, cache2_41354, sc_41347); });
(void)({ const Value t76903 = ({ const Value t76902 = out10_41349; Value t76901 = get(t76902, NM(197), SITE(47811)); if (!truthy(t76901)) { t76901 = Value(array()); set(t76902, NM(197), t76901, SITE(47812)); } t76901; }); ({ const Value t76904[] = {made(SHAPE(674), {f4898(X_41481, Value(i_41485), Value((G.MAST2_4641 - 0.1)), out10_41349, cache2_41354, sc_41347), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_41484 > 0.0)))), f4898(X_41481, Value((num(o_41482) - (e_41484 * 4.6))), Value(0.05), out10_41349, cache2_41354, sc_41347)})}; invoke(t76903, NM(2), SITE(47813), t76904, uint32_t(1)); }); });
}
}
}
for (Walk t76905(get(C7_41368, NM(505), SITE(47814))); t76905.next();) { const Value t76906 = listOf(t76905.now()); Value X_41486 = element(t76906, 0.0); Value o_41487 = element(t76906, 1.0); Value who3_41488 = element(t76906, 2.0); Value die2_41489 = element(t76906, 3.0); Value h4_41490 = element(t76906, 4.0);
if (f4900(X_41486, a2_41352, b_41353)) {
{
double y_41491 = f4911(X_41486, o_41487, sc_41347, cache2_41354, out10_41349);
if (f4912(y_41491)) {
(void)({ const Value t76907 = seats3_41369; ({ const Value t76908[] = {listed({f4898(X_41486, o_41487, Value(y_41491), out10_41349, cache2_41354, sc_41347), who3_41488, die2_41489, h4_41490})}; invoke(t76907, NM(2), SITE(47815), t76908, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t76909 = lengthOf(seats3_41369, SITE(47816)); !truthy(t76909) ? t76909 : Value(!moon3_41359); }))) {
{
Value B14_41492 = ({ const Value t76910[] = {Value(((num(lengthOf(seats3_41369, SITE(47817))) * 6.0) * 24.0))}; construct(global(NM(1905), SITE(47818)), t76910, uint32_t(1)); }); Value f3_41493 = ({ const Value t76911[] = {B14_41492}; construct(global(NM(205), SITE(47819)), t76911, uint32_t(1)); }); Value u_41494 = ({ const Value t76912[] = {B14_41492}; construct(global(NM(77), SITE(47820)), t76912, uint32_t(1)); });
double n3_41495 = 0.0;
for (Walk t76913(seats3_41369); t76913.next();) { const Value t76914 = listOf(t76913.now()); Value q2_41496 = element(t76914, 0.0); Value kind3_41497 = element(t76914, 1.0); Value die2_41498 = element(t76914, 2.0); Value h4_41499 = element(t76914, 3.0);
for (Walk t76915(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76915.next();) { const Value t76916 = listOf(t76915.now()); Value x_41500 = element(t76916, 0.0); Value y_41501 = element(t76916, 1.0);
{
double i_41502 = (n3_41495 * 6.0); double j_41503 = ((n3_41495 * 24.0) + 20.0);
(void)({ const Value t76917 = element(q2_41496, 0.0); put(f3_41493, Value(i_41502), t76917); t76917; });
(void)({ const Value t76918 = element(q2_41496, 1.0); put(f3_41493, Value((i_41502 + 1.0)), t76918); t76918; });
(void)({ const Value t76919 = element(q2_41496, 2.0); put(f3_41493, Value((i_41502 + 2.0)), t76919); t76919; });
(void)({ const Value t76920 = x_41500; put(f3_41493, Value((i_41502 + 3.0)), t76920); t76920; });
(void)({ const Value t76921 = y_41501; put(f3_41493, Value((i_41502 + 4.0)), t76921); t76921; });
(void)({ const Value t76922 = kind3_41497; put(u_41494, Value(j_41503), t76922); t76922; });
(void)({ const double t76923 = (num(die2_41498) * 255.0); put(u_41494, Value((j_41503 + 1.0)), Value(t76923)); t76923; });
(void)({ const double t76924 = (num(h4_41499) * 255.0); put(u_41494, Value((j_41503 + 2.0)), Value(t76924)); t76924; });
(void)({ const double t76925 = 255.0; put(u_41494, Value((j_41503 + 3.0)), Value(t76925)); t76925; });
(n3_41495 = (n3_41495 + 1.0));
}
}
}
(void)({ const Value t76929 = ({ const Value t76926 = get(sc_41347, NM(522), SITE(47821)); ({ const Value t76927[] = {TX(27), ({ const Value t76928[] = {B14_41492}; construct(global(NM(77), SITE(47822)), t76928, uint32_t(1)); })}; invoke(t76926, NM(1889), SITE(47823), t76927, uint32_t(2)); }); }); set(out10_41349, NM(54), t76929, SITE(47824)); t76929; });
}
}
return undefined;
}
// up6 140468
double f4946(Value X_41718, Value hh_41699, double H7_41683, Value a0_41695, Value b0_41696) { 
return (f4941(X_41718, H7_41683, a0_41695, b0_41696) + 1.0);
}
Value w4946(const Call& c) { (void)c; const Value hh_41699 = c.fn->held_()[0]; const double H7_41683 = num(c.fn->held_()[1]); const Value a0_41695 = c.fn->held_()[2]; const Value b0_41696 = c.fn->held_()[3]; return Value(f4946(c[0], hh_41699, H7_41683, a0_41695, b0_41696)); }
// pond2 140631
Value f4988(double X_41946, double z_41947, Value side8_41948, double r4_41949, double b_41950, Value c2_41951, Value rim4_41952, Value L5_41870, Value sc_41869, Value out10_41873) { 
double M7_41953 = 12.0; double y_41954 = (0.12 + (z_41947 * 0.0012)); Value s2_41955 = f4982(X_41946, Value(z_41947), side8_41948, sc_41869, out10_41873); Value mid6_41956 = ({ const Value t77587 = s2_41955; ({ const Value t77588[] = {add(add(get(s2_41955, NM(140), SITE(48234)), Value(y_41954)), Value(0.06))}; invoke(t77587, NM(549), SITE(48235), t77588, uint32_t(1)); }); }); Value edge7_41957 = ({ const Value t77589 = global(NM(122), SITE(48236)); ({ const Value t77590[] = {made(SHAPE(6), {Value(M7_41953)}), Value(function(w4989, "", 2, {Value(M7_41953), Value(X_41946), Value(r4_41949), Value(z_41947), Value(b_41950), side8_41948, Value(y_41954), sc_41869, out10_41873}, 2))}; invoke(t77589, NM(123), SITE(48237), t77590, uint32_t(2)); }); }); double at0_41958 = Jmod(X_41946, 4000.0);
for (Walk t77591(listed({listed({Value(1.0), rim4_41952, Value(0.0)}), listed({Value(0.9), c2_41951, Value(1.0)})})); t77591.next();) { const Value t77592 = listOf(t77591.now()); Value k_41965 = element(t77592, 0.0); Value col_41966 = element(t77592, 1.0); Value kind3_41967 = element(t77592, 2.0);
{
Value l_41968 = ({ const Value t77593 = edge7_41957; ({ const Value t77594[] = {Value(function(w4990, "", 1, {k_41965, mid6_41956, Value(at0_41958), side8_41948, Value(z_41947)}, 2))}; invoke(t77593, NM(16), SITE(48238), t77594, uint32_t(1)); }); });
{ double i_41974 = 1.0;
for (; ((i_41974 + 2.0) < M7_41953); (void)(i_41974 = (i_41974 + 2.0))) {
(void)({ const Value t77596 = L5_41870; ({ const Value t77597[] = {element(element(l_41968, 0.0), 0.0), element(element(l_41968, i_41974), 0.0), element(element(l_41968, (i_41974 + 1.0)), 0.0), element(element(l_41968, (i_41974 + 2.0)), 0.0), col_41966, kind3_41967, element(element(l_41968, 0.0), 1.0), element(element(l_41968, i_41974), 1.0), element(element(l_41968, (i_41974 + 1.0)), 1.0), element(element(l_41968, (i_41974 + 2.0)), 1.0)}; invoke(t77596, NM(1749), SITE(48239), t77597, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 140637
Value w4990(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41965 = c.fn->held_()[0]; const Value mid6_41956 = c.fn->held_()[1]; const double at0_41958 = num(c.fn->held_()[2]); const Value side8_41948 = c.fn->held_()[3]; const double z_41947 = num(c.fn->held_()[4]);  const Value t77600 = listOf(c[0]); Value p_41969 = element(t77600, 0.0); Value u_41970 = element(t77600, 1.0); Value v_41971 = element(t77600, 2.0); 
return listed({(equal(k_41965, Value(1.0)) ? p_41969 : ({ const Value t77601 = p_41969; ({ const Value t77602[] = {Value(function(w4991, "", 2, {mid6_41956, k_41965}, 2))}; invoke(t77601, NM(16), SITE(48242), t77602, uint32_t(1)); }); })), listed({({ const Value t77603[] = {Value(at0_41958), u_41970, k_41965}; call(G.mix3_265, undefined, t77603, uint32_t(3)); }), ({ const Value t77604[] = {Value((num(side8_41948) * z_41947)), v_41971, k_41965}; call(G.mix3_265, undefined, t77604, uint32_t(3)); })})});
}
// bare6 143816
double f5018(Value i_42115, Value p_42116, Value least_42117, Value D11_42094) { if (missing(least_42117)) least_42117 = Value(0.16); 
if (less(element(D11_42094, add(i_42115, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_42118 = element(D11_42094, i_42115); Value v_42119 = element(D11_42094, add(i_42115, Value(1.0))); Value w_42120 = element(D11_42094, add(i_42115, Value(2.0))); double k_42121 = ({ double t77899 = ({ double t77898 = ({ double t77897 = (num(u_42118) * num(element(p_42116, 0.0))); (t77897 + (num(v_42119) * num(element(p_42116, 1.0)))); }); (t77898 + (num(w_42120) * num(element(p_42116, 2.0)))); }); (t77899 / num(element(p_42116, 3.0))); });
if (less(Value(k_42121), least_42117, 2)) {
return 0.0;
}
double a2_42122 = (num(u_42118) - (k_42121 * num(element(p_42116, 0.0)))); double b_42123 = (num(v_42119) - (k_42121 * num(element(p_42116, 1.0)))); double g_42124 = (num(w_42120) - (k_42121 * num(element(p_42116, 2.0)))); double r4_42125 = (((a2_42122 * a2_42122) + (b_42123 * b_42123)) + (g_42124 * g_42124)); double far8_42126 = (less(least_42117, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_42116, 4.0)) * 0.2))); double near15_42127 = (far8_42126 * 0.52);
return ((r4_42125 >= (far8_42126 * far8_42126)) ? 0.0 : ((less(Value(k_42121), add(least_42117, Value(0.16)), 3) ? 1.0 : ((k_42121 - num(least_42117)) / 0.16)) * ((r4_42125 <= (near15_42127 * near15_42127)) ? 1.0 : ((far8_42126 - std::sqrt(r4_42125)) / (far8_42126 - near15_42127)))));
}
// function 144456
Value w5123(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_42686 = c.fn->held_()[0]; const Value i_42754 = c.fn->held_()[1]; const Value n3_42688 = c.fn->held_()[2]; const Value l_42753 = c.fn->held_()[3]; const Value m3_42689 = c.fn->held_()[4]; const double M7_42682 = num(c.fn->held_()[5]);  Value p_42755 = c[0]; Value j_42756 = c[1]; 
Value a2_42757 = element(element(ring7_42686, Jmax(0.0, (num(i_42754) - 1.0))), j_42756); Value b_42758 = element(element(ring7_42686, ({ double t79296 = (num(n3_42688) - 1.0); Jmin(t79296, num(add(i_42754, Value(1.0)))); })), j_42756); Value q2_42759 = element(l_42753, Jmax(0.0, (num(j_42756) - 1.0))); Value r4_42760 = element(l_42753, ({ double t79297 = (num(m3_42689) - 1.0); Jmin(t79297, num(add(j_42756, Value(1.0)))); })); Value e_42761 = listed({Value(({ Value t79298 = element(b_42758, 0.0); (num(t79298) - num(element(a2_42757, 0.0))); })), Value(({ Value t79299 = element(b_42758, 1.0); (num(t79299) - num(element(a2_42757, 1.0))); })), Value(({ Value t79300 = element(b_42758, 2.0); (num(t79300) - num(element(a2_42757, 2.0))); }))}); Value f3_42762 = listed({Value(({ Value t79301 = element(r4_42760, 0.0); (num(t79301) - num(element(q2_42759, 0.0))); })), Value(({ Value t79302 = element(r4_42760, 1.0); (num(t79302) - num(element(q2_42759, 1.0))); })), Value(({ Value t79303 = element(r4_42760, 2.0); (num(t79303) - num(element(q2_42759, 2.0))); }))});
Value v_42763 = listed({Value(({ double t79306 = ({ Value t79304 = element(e_42761, 1.0); (num(t79304) * num(element(f3_42762, 2.0))); }); (t79306 - ({ Value t79305 = element(e_42761, 2.0); (num(t79305) * num(element(f3_42762, 1.0))); })); })), Value(({ double t79309 = ({ Value t79307 = element(e_42761, 2.0); (num(t79307) * num(element(f3_42762, 0.0))); }); (t79309 - ({ Value t79308 = element(e_42761, 0.0); (num(t79308) * num(element(f3_42762, 2.0))); })); })), Value(({ double t79312 = ({ Value t79310 = element(e_42761, 0.0); (num(t79310) * num(element(f3_42762, 1.0))); }); (t79312 - ({ Value t79311 = element(e_42761, 1.0); (num(t79311) * num(element(f3_42762, 0.0))); })); }))});
double g_42764 = num(({ const Value t79315 = ({ const Value t79313 = global(NM(14), SITE(49246)); ({ Arr* t79314 = array(1); spread(t79314, v_42763); const Value t79314r = invoke(t79313, NM(1881), SITE(49247), t79314->a, uint32_t(t79314->n)); keep(t79314); t79314r; }); }); truthy(t79315) ? t79315 : Value(1.0); }));
(void)(v_42763 = ({ const Value t79316 = v_42763; ({ const Value t79317[] = {Value(function(w5124, "", 1, {Value(g_42764)}, 2))}; invoke(t79316, NM(16), SITE(49248), t79317, uint32_t(1)); }); }));
if ((({ double t79319 = ({ Value t79318 = element(v_42763, 0.0); (num(t79318) * num(element(p_42755, 0.0))); }); (t79319 + (less(j_42756, Value(M7_42682), 1) ? (num(element(v_42763, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_42763 = ({ const Value t79320 = v_42763; ({ const Value t79321[] = {Value(function(w5125, "", 1, {}, 2))}; invoke(t79320, NM(16), SITE(49249), t79321, uint32_t(1)); }); }));
}
if (equal(i_42754, Value(0.0))) {
(void)(v_42763 = ({ const Value t79322[] = {listed({element(v_42763, 0.0), element(v_42763, 1.0), Value((-0.9))})}; call(G.norm2_4753, undefined, t79322, uint32_t(1)); }));
}
if (equal(i_42754, Value((num(n3_42688) - 1.0)))) {
(void)(v_42763 = ({ const Value t79323[] = {listed({element(v_42763, 0.0), element(v_42763, 1.0), Value(0.9)})}; call(G.norm2_4753, undefined, t79323, uint32_t(1)); }));
}
if (equal(j_42756, Value((num(m3_42689) - 1.0)))) {
(void)(v_42763 = ({ const Value t79324[] = {listed({Value(0.0), element(v_42763, 1.0), element(v_42763, 2.0)})}; call(G.norm2_4753, undefined, t79324, uint32_t(1)); }));
}
return v_42763;
}
// at20 144620
Value f5173(Value l_42929, Value m3_42689, double M7_42682, double x_42925) { Globals& G = *now_; 
{ double j_42930 = (num(m3_42689) - 1.0);
for (; (j_42930 > M7_42682); (j_42930 = (j_42930 - 1.0))) {
if (less(element(element(l_42929, (j_42930 - 1.0)), 0.0), Value(x_42925), 3)) {
return ({ const Value t79564[] = {element(element(l_42929, j_42930), 1.0), element(element(l_42929, (j_42930 - 1.0)), 1.0), Value(({ double t79566 = (x_42925 - num(element(element(l_42929, j_42930), 0.0))); (t79566 / Jmax(0.01, ({ Value t79565 = element(element(l_42929, (j_42930 - 1.0)), 0.0); (num(t79565) - num(element(element(l_42929, j_42930), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79564, uint32_t(3)); });
}
} }
return element(element(l_42929, M7_42682), 1.0);
}
// function 144752
Value w5201(const Call& c) { (void)c;     Value q2_43144 = c[0]; 
return Value((({ Value t79664 = element(q2_43144, 0.0); (num(t79664) - (num(element(q2_43144, 2.0)) / 2.0)); }) - 1.0));
}
// sheet 144933
Value w5240(const Call& c) { Globals& G = *now_; (void)c;   const Value F6_43403 = c.fn->held_()[0];  Value l_43404 = c[0]; Value k_43405 = c[1]; Value n3_43406 = c[2]; 
Value g_43407 = ({ const Value t79764[] = {n3_43406}; call(G.norm2_4753, undefined, t79764, uint32_t(1)); }); Value m3_43408 = ({ const Value t79765 = g_43407; ({ const Value t79766[] = {Value(function(w5241, "", 1, {}, 2))}; invoke(t79765, NM(16), SITE(49442), t79766, uint32_t(1)); }); }); Value l2_43409 = ({ const Value t79767 = l_43404; ({ const Value t79768[] = {Value(function(w5242, "", 1, {g_43407}, 2))}; invoke(t79767, NM(16), SITE(49443), t79768, uint32_t(1)); }); });
for (Walk t79769(f5237(l_43404)); t79769.next();) { const Value t79770 = listOf(t79769.now()); Value a2_43414 = element(t79770, 0.0); Value b_43415 = element(t79770, 1.0); Value e_43416 = element(t79770, 2.0);
(void)({ const Value t79771[] = {a2_43414, b_43415, e_43416, g_43407, g_43407, g_43407, k_43405}; call(F6_43403, undefined, t79771, uint32_t(7)); });
}
for (Walk t79772(f5237(l2_43409)); t79772.next();) { const Value t79773 = listOf(t79772.now()); Value a2_43417 = element(t79773, 0.0); Value b_43418 = element(t79773, 1.0); Value e_43419 = element(t79773, 2.0);
(void)({ const Value t79774[] = {a2_43417, b_43418, e_43419, m3_43408, m3_43408, m3_43408, k_43405}; call(F6_43403, undefined, t79774, uint32_t(7)); });
}
return undefined;
}
// free 144990
Value w5260(const Call& c) { (void)c;   const Value gl_42413 = c.fn->held_()[0]; const Value tex2_42475 = c.fn->held_()[1];   
(void)({ const Value t79824 = gl_42413; ({ const Value t79825[] = {tex2_42475}; invoke(t79824, NM(1135), SITE(49472), t79825, uint32_t(1)); }); });
return undefined;
}
// s2 145238
Value f5265(Value q2_43509) { 
return glue({({ const Value t79910 = element(q2_43509, 0.0); ({ const Value t79911[] = {Value(2.0)}; invoke(t79910, NM(437), SITE(49502), t79911, uint32_t(1)); }); }), TX(1), ({ const Value t79912 = element(q2_43509, 1.0); ({ const Value t79913[] = {Value(2.0)}; invoke(t79912, NM(437), SITE(49503), t79913, uint32_t(1)); }); })});
}
// function 145245
Value w5266(const Call& c) { (void)c;     Value q2_43519 = c[0]; 
return element(q2_43519, 0.0);
}
// col 150711
Value f5339(Value c2_44093, double a2_44094, Value q2_44074) { if (missing(a2_44094)) a2_44094 = 1.0; 
return glue({TX(218), ({ const Value t81216 = ({ const Value t81214 = q2_44074; ({ const Value t81215[] = {c2_44093}; invoke(t81214, NM(372), SITE(50503), t81215, uint32_t(1)); }); }); ({ const Value t81217[] = {Value(function(w5340, "", 1, {}, 2))}; invoke(t81216, NM(16), SITE(50504), t81217, uint32_t(1)); }); }), TX(1), Value(a2_44094), TX(22)});
}
// leg2 151651
Value f5354(Value c2_44265, Value a2_44266, double i_44267, Value tint4_44268) { Globals& G = *now_; 
Value cloth4_44269 = (({ Value t81363 = tint4_44268; equal(t81363, get(get(a2_44266, NM(256), SITE(50555)), NM(49), SITE(50556))); }) ? get(get(a2_44266, NM(256), SITE(50551)), NM(204), SITE(50552)) : get(get(a2_44266, NM(256), SITE(50553)), NM(57), SITE(50554)));
(void)(tint4_44268 = get(get(a2_44266, NM(256), SITE(50557)), NM(49), SITE(50558)));
Value s2_44270 = get(a2_44266, NM(103), SITE(50559)); double r4_44271 = (truthy(i_44267) ? 1.0 : (-1.0)); double b_44272 = (3.0 + (i_44267 * 3.0)); Value f3_44273 = element(s2_44270, (b_44272 + 2.0)); double C1_44274 = std::cos(num(f3_44273)); double S110_44275 = std::sin(num(f3_44273)); double sp_44276 = (r4_44271 * 0.1);
(void)({ Value t81364 = element(s2_44270, 0.0); Value t81365 = element(s2_44270, b_44272); Value t81366 = element(s2_44270, (b_44272 + 1.0)); double t81367 = G.TH_5026; f5351(Value(0.0), t81364, t81365, t81366, Value(t81367), Value(G.SH2_5027), Value(1.0)); });
(void)({ Value t81374 = ({ const Value t81368[] = {Value(0.0), Value((r4_44271 * 0.08))}; call(G.fx_5061, undefined, t81368, uint32_t(2)); }); Value t81375 = ({ const Value t81369[] = {Value((num(element(s2_44270, 0.0)) - 0.02))}; call(G.fy_5062, undefined, t81369, uint32_t(1)); }); Value t81376 = ({ const Value t81370[] = {element(G.J3_5055, 0.0), Value(sp_44276)}; call(G.fx_5061, undefined, t81370, uint32_t(2)); }); Value t81377 = ({ const Value t81371[] = {element(G.J3_5055, 1.0)}; call(G.fy_5062, undefined, t81371, uint32_t(1)); }); Value t81378 = ({ const Value t81372[] = {element(G.J3_5055, 2.0), Value(sp_44276)}; call(G.fx_5061, undefined, t81372, uint32_t(2)); }); Value t81379 = ({ const Value t81373[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81373, uint32_t(1)); }); f5352(c2_44265, 0.125, t81374, t81375, t81376, t81377, t81378, t81379, tint4_44268, cloth4_44269); });
double q2_44277 = (G.AN_5028 * 0.55); Value bx4_44278 = add(({ Value t81380 = element(G.J3_5055, 2.0); add(t81380, Value((G.BALL_5037 * C1_44274))); }), Value((q2_44277 * S110_44275))); double by3_44279 = (num(({ Value t81381 = element(G.J3_5055, 3.0); add(t81381, Value((G.BALL_5037 * S110_44275))); })) - (q2_44277 * C1_44274)); Value bend4_44280 = ((less(f3_44273, Value((-0.05)), 0) && (by3_44279 < 0.07)) ? Value(0.0) : f3_44273);
(void)({ const Value t81382 = c2_44265; invoke(t81382, NM(119), SITE(50560), nullptr, uint32_t(0)); });
(void)({ const Value t81383 = c2_44265; ({ const Value t81384[] = {({ const Value t81385[] = {add(({ Value t81386 = element(G.J3_5055, 2.0); add(t81386, Value((G.HEEL_5033 * C1_44274))); }), Value((q2_44277 * S110_44275))), Value(sp_44276)}; call(G.fx_5061, undefined, t81385, uint32_t(2)); }), ({ const Value t81387[] = {Value((num(({ Value t81388 = element(G.J3_5055, 3.0); add(t81388, Value((G.HEEL_5033 * S110_44275))); })) - (q2_44277 * C1_44274)))}; call(G.fy_5062, undefined, t81387, uint32_t(1)); })}; invoke(t81383, NM(326), SITE(50561), t81384, uint32_t(2)); }); });
(void)({ const Value t81389 = c2_44265; ({ const Value t81390[] = {({ const Value t81391[] = {bx4_44278, Value((sp_44276 + (r4_44271 * 0.02)))}; call(G.fx_5061, undefined, t81391, uint32_t(2)); }), ({ const Value t81392[] = {Value(by3_44279)}; call(G.fy_5062, undefined, t81392, uint32_t(1)); })}; invoke(t81389, NM(276), SITE(50562), t81390, uint32_t(2)); }); });
(void)({ const Value t81393 = c2_44265; ({ const Value t81394[] = {({ const Value t81395[] = {add(bx4_44278, Value((({ double t81396 = G.TOE_5034; (t81396 - G.BALL_5037); }) * std::cos(num(bend4_44280))))), Value((sp_44276 + (r4_44271 * 0.03)))}; call(G.fx_5061, undefined, t81395, uint32_t(2)); }), ({ const Value t81397[] = {Value((by3_44279 + (({ double t81398 = G.TOE_5034; (t81398 - G.BALL_5037); }) * std::sin(num(bend4_44280)))))}; call(G.fy_5062, undefined, t81397, uint32_t(1)); })}; invoke(t81393, NM(276), SITE(50563), t81394, uint32_t(2)); }); });
(void)({ const double t81401 = ({ double t81400 = ({ double t81399 = (less(G.Fk_5058, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81399, (0.075 * num(G.Fk_5058))); }); (t81400 + (less(G.Fk_5058, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44265, NM(290), Value(t81401), SITE(50564)); t81401; });
(void)({ const Value t81402 = (less(G.Fk_5058, Value(14.0), 0) ? get(get(a2_44266, NM(256), SITE(50565)), NM(1897), SITE(50566)) : tint4_44268); set(c2_44265, NM(289), t81402, SITE(50567)); t81402; });
(void)({ const Value t81403 = c2_44265; invoke(t81403, NM(291), SITE(50568), nullptr, uint32_t(0)); });
if (less(G.Fk_5058, Value(14.0), 3)) {
{
(void)({ const double t81404 = (0.075 * num(G.Fk_5058)); set(c2_44265, NM(290), Value(t81404), SITE(50569)); t81404; });
(void)({ const Value t81405 = get(get(a2_44266, NM(256), SITE(50570)), NM(1897), SITE(50571)); set(c2_44265, NM(289), t81405, SITE(50572)); t81405; });
(void)({ const Value t81406 = c2_44265; invoke(t81406, NM(291), SITE(50573), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155575
Value w5398(const Call& c) { (void)c;     Value g_44528 = c[0]; 
return lengthOf(get(g_44528, NM(1508), SITE(50991)), SITE(50992));
}
// function 170531
Value w5540(const Call& c) { (void)c;   const Value x_45521 = c.fn->held_()[0];  Value y_45522 = c[0]; 
return Value(({ Value t83696 = get(y_45522, NM(116), SITE(52372)); equal(t83696, get(x_45521, NM(116), SITE(52373))); }));
}
// put8 170872
Value f5563(Value t2_45596, Value R6_45590, Box* he2_45457, Box* his2_45458) { 
return (truthy(R6_45590) ? ({ const Value t83928 = ({ const Value t83925 = ({ const Value t83923 = t2_45596; ({ const Value t83924[] = {TX(3081), get(R6_45590, NM(126), SITE(52655))}; invoke(t83923, NM(1654), SITE(52656), t83924, uint32_t(2)); }); }); ({ const Value t83926[] = {TX(3082), ({ const Value t83927[] = {R6_45590}; call(he2_45457->v, undefined, t83927, uint32_t(1)); })}; invoke(t83925, NM(1654), SITE(52657), t83926, uint32_t(2)); }); }); ({ const Value t83929[] = {TX(3083), ({ const Value t83930[] = {R6_45590}; call(his2_45458->v, undefined, t83930, uint32_t(1)); })}; invoke(t83928, NM(1654), SITE(52658), t83929, uint32_t(2)); }); }) : t2_45596);
}
// function 170735
Value w5633(const Call& c) { (void)c;   const Value eid_45786 = c.fn->held_()[0];  Value x_45789 = c[0]; 
return Value(({ Value t84501 = get(x_45789, NM(80), SITE(53205)); equal(t84501, Value(num(eid_45786))); }));
}
// function 170955
Value w5654(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_45830 = c[0]; 
return ({ const Value t84603[] = {get(({ Value t84604 = G.KITS_130; element(t84604, get(e2_45830, NM(152), SITE(53300))); }), NM(466), SITE(53301))}; call(cap5_45459->v, undefined, t84603, uint32_t(1)); });
}
// run9 171915
Value w5687(const Call& c) { (void)c;     Value v_45951 = c[0]; Value a2_45952 = restArgs(c, 1); 
return (equal(Value(kindOf(v_45951)), TX(543)) ? ({ Arr* t84838 = array(1); spread(t84838, a2_45952); const Value t84838r = call(v_45951, undefined, t84838->a, uint32_t(t84838->n)); keep(t84838); t84838r; }) : v_45951);
}
// function 172200
Value w5724(const Call& c) { (void)c;   const Value home2_46070 = c.fn->held_()[0];  Value l2_46080 = c[0]; 
return Value(!equal(l2_46080, home2_46070));
}
// function 173177
Value w5823(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46435 = c.fn->held_()[0];  Value i_46441 = c[0]; 
return Value(less(get(element(G.CARS6_5716, i_46441), NM(2162), SITE(54846)), t_46435, 2));
}
// clear2 173384
Value f5851(Value p_46550, Value car3_46538) { 
return ({ const Value t86575 = ({ const Value t86573 = get(car3_46538, NM(2131), SITE(55103)); ({ const Value t86574[] = {Value(function(w5852, "", 1, {p_46550}, 2))}; invoke(t86573, NM(70), SITE(55104), t86574, uint32_t(1)); }); }); set(car3_46538, NM(2131), t86575, SITE(55105)); t86575; });
}
// function 174486
Value w5880(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46615 = c.fn->held_()[0]; const Value s2_46610 = c.fn->held_()[1];  Value id_46639 = c[0]; 
return ({ const Value t86988 = ({ const Value t86984 = get(q2_46615, NM(1508), SITE(55494)); ({ const Value t86985[] = {get(element(G.RIVALS_5769, id_46639), NM(495), SITE(55495))}; invoke(t86984, NM(443), SITE(55496), t86985, uint32_t(1)); }); }); !truthy(t86988) ? t86988 : Value(({ Value t86987 = get(element(get(s2_46610, NM(2165), SITE(55497)), id_46639), NM(143), SITE(55498)); less(t86987, ({ const Value t86986[] = {s2_46610}; call(G.stamp2_5819, undefined, t86986, uint32_t(1)); }), 2); })); });
}
// car3 176102
Value f6005(Value more8_47050, Value p2_47037, Value i_47024, double at19_47039, double g_47040, double S44_47028, Value coat3_47025, Value A3_47027) { if (missing(more8_47050)) more8_47050 = Value(object()); 
return ({ const Value t88825 = p2_47037; ({ const Value t88826[] = {i_47024, Value(at19_47039), Value(g_47040), Value(S44_47028), ({ Obj* t88827 = object(3); t88827->put(NM(1223), coat3_47025); t88827->put(NM(371), Value((((({ Value t88828 = get(p2_47037, NM(152), SITE(57349)); (num(t88828) * num(lengthOf(A3_47027, SITE(57350)))); }) * S44_47028) > 90.0) ? 2.0 : 1.0))); copyInto(t88827, more8_47050); Value{t88827}; })}; invoke(t88825, NM(1137), SITE(57351), t88826, uint32_t(5)); }); });
}
// function 176262
Value w6015(const Call& c) { (void)c;   const Value d_47100 = c.fn->held_()[0];  Value q2_47112 = c[0]; 
return Value(double(i32((num(q2_47112) * (0.22 + (0.78 * num(d_47100))))) | i32(0.0)));
}
// function 177430
Value w6128(const Call& c) { (void)c;   const Value t_47513 = c.fn->held_()[0];  Value q2_47521 = c[0]; 
return Value((less(t_47513, q2_47521, 0) ? 0.0 : std::exp(((-(num(t_47513) - num(q2_47521))) * 14.0))));
}
// function 177700
Value w6144(const Call& c) { (void)c;   const Value w_47585 = c.fn->held_()[0]; const Value k_47582 = c.fn->held_()[1];  Value p2_47602 = c[0]; 
return ({ const Value t89915 = p2_47602; ({ const Value t89916[] = {Value(0.0), Value(0.0), Value((num(w_47585) / num(k_47582))), Value(0.14), TX(4276)}; invoke(t89915, NM(61), SITE(58022), t89916, uint32_t(5)); }); });
}
// function 178247
Value w6192(const Call& c) { (void)c;     Value p2_47747 = c[0]; 
(void)({ const Value t90294 = p2_47747; ({ const Value t90295[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4382)}; invoke(t90294, NM(61), SITE(58219), t90295, uint32_t(5)); }); });
(void)({ const Value t90296 = p2_47747; ({ const Value t90297[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4383), Value(0.006)}; invoke(t90296, NM(117), SITE(58220), t90297, uint32_t(3)); }); });
(void)({ const Value t90298 = p2_47747; ({ const Value t90299[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4376), Value(0.0)}; invoke(t90298, NM(61), SITE(58221), t90299, uint32_t(6)); }); });
(void)({ const Value t90300 = p2_47747; ({ const Value t90301[] = {TX(4384), Value(0.11), Value(0.02), Value(0.017), TX(4308)}; invoke(t90300, NM(174), SITE(58222), t90301, uint32_t(5)); }); });
return undefined;
}
// function 178260
Value w6195(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47744 = c.fn->held_()[0]; const Value s2_47743 = c.fn->held_()[1]; const Value r4_47752 = c.fn->held_()[2];  Value p2_47753 = c[0]; 
return ({ const Value t90305 = p2_47753; ({ const Value t90306[] = {Value(0.0), Value((-0.004)), Value(function(w6196, "", 1, {t_47744, s2_47743}, 2)), ({ const Value t90307[] = {r4_47752, Value((-0.3)), Value(0.3)}; call(G.clamp46_6049, undefined, t90307, uint32_t(3)); })}; invoke(t90305, NM(664), SITE(58224), t90306, uint32_t(4)); }); });
}
// function 179591
Value w6310(const Call& c) { (void)c;   const Value e_48117 = c.fn->held_()[0];  Value p3_48122 = c[0]; 
return f2035(p3_48122, e_48117, made(SHAPE(1038), {Value(0.0), Value(1.0)}));
}
// function 180106
Value w6342(const Call& c) { (void)c;     Value p2_48210 = c[0]; 
return f2035(p2_48210, Value(15.0), made(SHAPE(403), {Value(0.0), TX(4663)}));
}
// function 180946
Value w6446(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48526 = c.fn->held_()[0]; const double t0_48518 = num(c.fn->held_()[1]); const double x02_48519 = num(c.fn->held_()[2]); const Value G22_48516 = c.fn->held_()[3];  Value p_48530 = c[0]; 
double u_48531 = ((num(t_48526) - t0_48518) / 0.28);
if ((u_48531 < 1.0)) {
(void)({ const Value t92429 = p_48530; ({ const Value t92430[] = {f6443(t_48526, x02_48519, G22_48516, t0_48518), Value(((0.39 * (1.0 - (u_48531 * u_48531))) - 0.03)), Value(function(w6447, "", 1, {t_48526}, 2)), Value(0.035)}; invoke(t92429, NM(664), SITE(59384), t92430, uint32_t(4)); }); });
} else {
(void)({ const Value t92431[] = {p_48530, f6443(t_48526, x02_48519, G22_48516, t0_48518), made(SHAPE(1071), {Value(1.0), t_48526}), Value((0.006 * std::sin((num(t_48526) * 31.0))))}; call(G.dropped_6218, undefined, t92431, uint32_t(4)); });
}
return undefined;
}
// at 181459
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_48967 = num(c.fn->held_()[0]); const Value c2_48959 = c.fn->held_()[1]; const Value wx_48968 = c.fn->held_()[2]; const double dir_48969 = num(c.fn->held_()[3]); const double F6_48966 = num(c.fn->held_()[4]); const Value ex_48963 = c.fn->held_()[5]; const double y02_48970 = num(c.fn->held_()[6]); const double up6_48965 = num(c.fn->held_()[7]); const bool lift6_48964 = truthy(c.fn->held_()[8]); const double mouth2_48971 = num(c.fn->held_()[9]); const Value mx_48962 = c.fn->held_()[10]; const Value d_48961 = c.fn->held_()[11]; const Value G22_48960 = c.fn->held_()[12];  Value t_48973 = c[0]; 
if (less(t_48973, Value(cut3_48967), 0)) {
{
double run9_48979 = ({ Value t93271 = ({ const Value t93269[] = {t_48973, Value(0.6), Value(0.75)}; call(G.S39_6249, undefined, t93269, uint32_t(3)); }); (num(t93271) * (1.0 - (0.55 * num(({ const Value t93270[] = {t_48973, Value(1.5), Value(cut3_48967)}; call(G.S39_6249, undefined, t93270, uint32_t(3)); }))))); }); Value m4_48980 = ({ Value t93272 = get(c2_48959, NM(425), SITE(59941)); Value t93273 = listed({listed({Value(0.0), wx_48968, TX(283), made(SHAPE(181), {TX(4240)})}), listed({Value(0.9), wx_48968, TX(500), made(SHAPE(181), {TX(1227)})})}); f6103(t_48973, t93272, t93273, made(SHAPE(1123), {Value(dir_48969), Value(F6_48966)})); });
if (less(t_48973, Value(0.9), 0)) {
(void)({ double t93275 = (num(ex_48963) - (dir_48969 * 0.12)); f6104(m4_48980, Value(t93275), Value((Jmin(y02_48970, (F6_48966 + 1.92)) + (0.03 * num(({ const Value t93274[] = {Value(Jmin(num(t_48973), 0.6)), Value(0.02)}; call(G.swing2_6026, undefined, t93274, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_48965)}), Value(up6_48965), Value(!lift6_48964), listed({m4_48980}), listed({Value(function(w6565, "", 1, {ex_48963, Value(F6_48966), Value(lift6_48964), t_48973, Value(run9_48979), Value(y02_48970), Value(mouth2_48971)}, 2))})});
}
}
double u_48974 = (num(t_48973) - cut3_48967); Value m3_48975 = ({ Value t93276 = get(c2_48959, NM(425), SITE(59942)); Value t93277 = listed({listed({Value(0.0), mx_48962, TX(4390)})}); f6103(Value(u_48974), t93276, t93277, made(SHAPE(272), {Value((-num(d_48961)))})); }); double tilt2_48976 = ({ Value t93280 = ({ const Value t93278[] = {Value(u_48974), Value(0.25), Value(0.6)}; call(G.S39_6249, undefined, t93278, uint32_t(3)); }); (num(t93280) * (1.0 - num(({ const Value t93279[] = {Value(u_48974), Value(1.7), Value(2.0)}; call(G.S39_6249, undefined, t93279, uint32_t(3)); })))); }); double hx7_48977 = (num(mx_48962) - (num(d_48961) * 0.42)); Value hy2_48978 = ({ const Value t93281[] = {Value(1.18), add(get(G22_48960, NM(2405), SITE(59943)), Value(0.34)), ({ const Value t93282[] = {Value(u_48974), Value(0.1), Value(0.4)}; call(G.S39_6249, undefined, t93282, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93281, uint32_t(3)); });
(void)f6104(m3_48975, Value(hx7_48977), hy2_48978, made(SHAPE(1099), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1125), {made(SHAPE(1126), {Value((1.0 - num(({ const Value t93283[] = {Value(u_48974), Value(1.9), Value(2.2)}; call(G.S39_6249, undefined, t93283, uint32_t(3)); }))))}), listed({m3_48975}), listed({Value(function(w6568, "", 1, {Value(hx7_48977), hy2_48978, c2_48959, Value(tilt2_48976), d_48961, G22_48960}, 2))})});
}
// draw 181516
Value w6579(const Call& c) { (void)c;   const Value X_49019 = c.fn->held_()[0]; const double arm3_49017 = num(c.fn->held_()[1]); const double L5_49018 = num(c.fn->held_()[2]); const double pump_49012 = num(c.fn->held_()[3]); const Value y_49010 = c.fn->held_()[4]; const Value G22_49009 = c.fn->held_()[5]; const Value d_49013 = c.fn->held_()[6]; const Value out10_49015 = c.fn->held_()[7];  Value p_49020 = c[0]; Value i_49021 = c[1]; Value t93351 = c[2]; if (t93351.undef()) t93351 = Value(object()); Value s2_49022 = t93351; 
(void)({ const Value t93352 = p_49020; ({ const Value t93353[] = {X_49019, Value(0.0), Value(function(w6580, "", 1, {Value(arm3_49017), Value(L5_49018), Value(pump_49012), i_49021, y_49010, s2_49022, G22_49009}, 2)), Value(0.0), d_49013, Value(1.0)}; invoke(t93352, NM(664), SITE(59973), t93353, uint32_t(6)); }); });
if (!equal(i_49021, ({ 0.0; undefined; }))) {
(void)({ const Value t93354 = p_49020; ({ const Value t93355[] = {Value((num(X_49019) - (num(d_49013) * num(out10_49015)))), y_49010, Value(function(w6581, "", 1, {i_49021, s2_49022}, 2)), ({ const Value t93356 = get(s2_49022, NM(2435), SITE(59974)); truthy(t93356) ? t93356 : Value(0.0); })}; invoke(t93354, NM(664), SITE(59975), t93355, uint32_t(4)); }); });
}
return undefined;
}
// function 184045
Value w6665(const Call& c) { (void)c;     Value q2_49393 = c[0]; 
return ({ const Value t94017 = ({ Arr* t94014 = array(1); spread(t94014, ({ const Value t94015 = Value(toStr(q2_49393)); ({ const Value t94016[] = {regex(TX(4859), "g")}; invoke(t94015, NM(2488), SITE(60406), t94016, uint32_t(1)); }); })); Value{t94014}; }); ({ const Value t94018[] = {Value(function(w6666, "", 1, {}, 2))}; invoke(t94017, NM(16), SITE(60407), t94018, uint32_t(1)); }); });
}
// function 184306
Value w6701(const Call& c) { (void)c;   const Value q3_49549 = c.fn->held_()[0];  Value o2_49550 = c[0]; 
return Value(({ Value t94333 = get(o2_49550, NM(80), SITE(60653)); equal(t94333, get(q3_49549, NM(80), SITE(60654))); }));
}
// view 184370
Value w6717(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49585 = c.fn->held_()[0]; const Value a2_49587 = c.fn->held_()[1];  Value t_49594 = c[0]; 
return listed({Value((num(add(add(get(G22_49585, NM(394), SITE(60701)), a2_49587), Value(1.4))) / 2.0)), ({ const Value t94378[] = {Value(1.5), Value(1.2), ({ const Value t94379[] = {t_49594, Value(2.0), Value(5.0)}; call(G.S42_6361, undefined, t94379, uint32_t(3)); })}; call(G.mix30_6358, undefined, t94378, uint32_t(3)); }), Value(1.12)});
}
// far8 188807
Value f6768(Value q2_49847, Value p2_49843, Value f3_49833) { Globals& G = *now_; 
(void)({ const Value t94913[] = {p2_49843, q2_49847, get(f3_49833, NM(65), SITE(61134)), Value(0.1)}; call(G.sleeve_6560, undefined, t94913, uint32_t(4)); });
return undefined;
}
// setRule 195054
Value f6852(Value k_50127, Value v_50128) { Globals& G = *now_; 
if (truthy(({ const Value t95851 = get(G.S43_6759, NM(680), SITE(62085)); !truthy(t95851) ? t95851 : Value(!truthy(({ const Value t95849 = G.OURS3_6972; ({ const Value t95850[] = {k_50127}; invoke(t95849, NM(443), SITE(62086), t95850, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50127, TX(178)) && equal(get(G.S43_6759, NM(1221), SITE(62087)), TX(52)))) {
{
if ((!truthy(v_50128) || equal(v_50128, call(G.boxNow_6842, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t95852 = v_50128; set(G.S43_6759, NM(2571), t95852, SITE(62088)); t95852; });
(void)({ const Value t95853 = G.store4_5144; ({ const Value t95854[] = {TX(5127), v_50128}; invoke(t95853, NM(76), SITE(62089), t95854, uint32_t(2)); }); });
if (truthy(get(G.S43_6759, NM(680), SITE(62090)))) {
{
(void)f6819();
(void)f6861();
}
} else {
(void)f6850(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6759, NM(2536), SITE(62091)), k_50127), v_50128)) {
return undefined;
}
(void)({ const Value t95855 = v_50128; put(get(G.S43_6759, NM(2536), SITE(62092)), k_50127, t95855); t95855; });
if (truthy(({ const Value t95858 = ({ const Value t95856 = G.TASTE_4794; ({ const Value t95857[] = {k_50127}; invoke(t95856, NM(443), SITE(62093), t95857, uint32_t(1)); }); }); !truthy(t95858) ? t95858 : Value(!equal(k_50127, TX(965))); }))) {
{
(void)({ const Value t95859 = G.store4_5144; ({ const Value t95860[] = {TX(5126), (truthy(get(G.S43_6759, NM(680), SITE(62099))) ? ({ Value t95863 = get(G.runs4_7085, NM(1308), SITE(62096)); ({ const Value t95862 = ({ Obj* t95861 = object(2); copyInto(t95861, get(get(G.runs4_7085, NM(1308), SITE(62094)), NM(2536), SITE(62095))); { const Name k_ = nameOf(k_50127); t95861->put(k_, v_50128); } Value{t95861}; }); set(t95863, NM(2536), t95862, SITE(62097)); t95862; }); }) : get(G.S43_6759, NM(2536), SITE(62098)))}; invoke(t95859, NM(76), SITE(62100), t95860, uint32_t(2)); }); });
if ((!truthy(v_50128) && equal(k_50127, TX(5128)))) {
(void)({ const Value t95864[] = {Value(false)}; call(G.hand6_6862, undefined, t95864, uint32_t(1)); });
}
(void)f6819();
(void)f6861();
return undefined;
}
}
(void)f6850(undefined);
return undefined;
}
Value w6852(const Call& c) { (void)c;  return Value(f6852(c[0], c[1])); }
// sitIn 196021
Value f6871() { Globals& G = *now_; 
if (!G.shut2_6774) {
return undefined;
}
(void)({ const Value t96175 = G.tour_7077; invoke(t96175, NM(485), SITE(62405), nullptr, uint32_t(0)); });
(void)(G.shut2_6774 = truthy((G.inD_7081 = Value(false))));
(void)({ const Value t96176 = get(G.body2_6733, NM(18), SITE(62406)); ({ const Value t96177[] = {TX(501)}; invoke(t96176, NM(2581), SITE(62407), t96177, uint32_t(1)); }); });
return undefined;
}
// large 26
Value w6935(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_227;
}
// read 543
Value w6990(const Call& c) { Globals& G = *now_; (void)c;     const Value t98044 = listOf(c[0]); Value k_50507 = element(t98044, 0.0); Value name_50508 = element(t98044, 1.0); Value unit5_50509 = element(t98044, 2.0); Value dec_50510 = element(t98044, 3.0); Value top3_50511 = element(t98044, 4.0); Value t98045 = element(t98044, 5.0); if (t98045.undef()) t98045 = Value(0.0); Value warn_50512 = t98045; Value t98046 = element(t98044, 6.0); if (t98046.undef()) t98046 = Value(0.0); Value alarm_50513 = t98046; Value t98047 = element(t98044, 7.0); if (t98047.undef()) t98047 = Value(0.0); Value low9_50514 = t98047; Value t98048 = element(t98044, 8.0); if (t98048.undef()) t98048 = Value(1.0); Value mul3_50515 = t98048; 
if (!truthy(element(get(G.U_21, NM(806), SITE(64485)), unit5_50509))) {
return listed({k_50507, name_50508, unit5_50509, dec_50510, top3_50511, warn_50512, alarm_50513, low9_50514, mul3_50515, Value(0.0)});
}

return listed({k_50507, name_50508, ({ const Value t98049 = G.U_21; ({ const Value t98050[] = {unit5_50509}; invoke(t98049, NM(91), SITE(64486), t98050, uint32_t(1)); }); }), ({ const Value t98051 = G.U_21; ({ const Value t98052[] = {unit5_50509, dec_50510}; invoke(t98051, NM(2663), SITE(64487), t98052, uint32_t(2)); }); }), f6991(top3_50511, unit5_50509), ({ const Value t98053 = warn_50512; !truthy(t98053) ? t98053 : f6991(warn_50512, unit5_50509); }), ({ const Value t98054 = alarm_50513; !truthy(t98054) ? t98054 : f6991(alarm_50513, unit5_50509); }), (truthy(({ const Value t98055 = low9_50514; truthy(t98055) ? t98055 : element(element(get(G.U_21, NM(806), SITE(64488)), unit5_50509), 2.0); })) ? f6991(low9_50514, unit5_50509) : Value(0.0)), Value((num(mul3_50515) * num(element(element(get(G.U_21, NM(806), SITE(64489)), unit5_50509), 0.0)))), ({ const Value t98056 = element(element(get(G.U_21, NM(806), SITE(64490)), unit5_50509), 2.0); truthy(t98056) ? t98056 : Value(0.0); })});
}
// stoop 677
Value w7008(const Call& c) { Globals& G = *now_; (void)c;     Value race2_50589 = c[0]; 
Value B14_50590 = get(get(global(NM(5), SITE(64590)), NM(6), SITE(64591)), NM(18), SITE(64592));
return (((!truthy(get(G.upright_67, NM(2567), SITE(64602))) || !truthy(({ const Value t98184 = B14_50590; ({ const Value t98185[] = {TX(1949)}; invoke(t98184, NM(2081), SITE(64603), t98185, uint32_t(1)); }); }))) || !truthy(({ const Value t98186 = B14_50590; ({ const Value t98187[] = {TX(5115)}; invoke(t98186, NM(2081), SITE(64604), t98187, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_71, NM(551), SITE(64601)), Value(2.0), 1) ? Value((truthy(({ const Value t98178 = B14_50590; ({ const Value t98179[] = {TX(3014)}; invoke(t98178, NM(2081), SITE(64597), t98179, uint32_t(1)); }); })) ? ({ double t98175 = (less(global(NM(10), SITE(64593)), Value(680.0), 2) ? 44.0 : 60.0); (t98175 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(64594))) * 0.246)))); }) : (truthy(({ const Value t98176 = B14_50590; ({ const Value t98177[] = {TX(5116)}; invoke(t98176, NM(2081), SITE(64596), t98177, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(64595)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race2_50589) ? Value(({ double t98182 = (truthy(get(G.HUD_71, NM(551), SITE(64598))) ? 220.0 : 82.0); (t98182 + (truthy(({ const Value t98180 = B14_50590; ({ const Value t98181[] = {TX(3014)}; invoke(t98180, NM(2081), SITE(64599), t98181, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t98183 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t98183, get(G.HUD_71, NM(551), SITE(64600))); }))));
}
// roomy 712
Value w7011(const Call& c) { (void)c;      
return ({ const Value t98204 = get(get(global(NM(5), SITE(64634)), NM(6), SITE(64635)), NM(18), SITE(64636)); ({ const Value t98205[] = {TX(5118)}; invoke(t98204, NM(2081), SITE(64637), t98205, uint32_t(1)); }); });
}
// constructor 942
Value w7060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50764 = c[0]; 
(void)({ const Value t98570 = ({ const Value t98569[] = {el2_50764}; construct(G.Surface_53, t98569, uint32_t(1)); }); set(self, NM(103), t98570, SITE(64915)); t98570; });
(void)({ const Value t98571 = null; set(self, NM(2525), t98571, SITE(64916)); t98571; });
(void)({ const Value t98572 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98572, SITE(64917)); t98572; });
return self;
}
// X 1383
Value w7130(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51093 = c.fn->held_()[0];  Value r4_51102 = c[0]; 
return Value(((num(r4_51102) / num(get(self, NM(2704), SITE(65652)))) * num(w_51093)));
}
// back 2290
Value w7213(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51181 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value TAU90_51178 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4]; const Value figured_51198 = c.fn->held_()[5]; const Value LEAN0_51188 = c.fn->held_()[6];  Value p_51617 = c[0]; Value S44_51618 = c[1]; Value D11_51619 = c[2]; 
Value x_51620 = get(p_51617, NM(7), SITE(66408)); Value W9_51621 = TX(5800);
(void)({ const Value t100591 = p_51617; ({ const Value t100592[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t100593 = p_51617; ({ const Value t100594[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5690), TX(5801), TX(5802)}; invoke(t100593, NM(335), SITE(66409), t100594, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t100591, NM(581), SITE(66410), t100592, uint32_t(5)); }); });
for (Walk t100595(listed({Value((-70.0)), Value(70.0)})); t100595.next();) { Value X_51622 = t100595.now();
{
(void)({ const Value t100596 = p_51617; ({ const Value t100597[] = {X_51622, Value((-30.0)), Value(68.0), TX(4851)}; invoke(t100596, NM(349), SITE(66411), t100597, uint32_t(4)); }); });
(void)({ const Value t100598 = p_51617; ({ const Value t100599[] = {X_51622, Value((-30.0)), Value(66.6), Value(2.0), TX(5803)}; invoke(t100598, NM(48), SITE(66412), t100599, uint32_t(5)); }); });
(void)({ const Value t100600 = p_51617; ({ const Value t100601[] = {X_51622, Value((-30.0)), Value(63.0), TX(5804), TX(5523)}; invoke(t100600, NM(914), SITE(66413), t100601, uint32_t(5)); }); });
}
}
(void)({ const Value t100602 = p_51617; ({ const Value t100603[] = {S44_51618, Value(59.0), made(SHAPE(1295), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_51621, W9_51621, TX(5805)}), TX(5526)})}; invoke(t100602, NM(2732), SITE(66414), t100603, uint32_t(3)); }); });
(void)({ const Value t100604 = p_51617; ({ const Value t100605[] = {S44_51618, get(S44_51618, NM(24), SITE(66415)), get(S44_51618, NM(130), SITE(66416)), Value(47.5), Value(7.0), TX(5806)}; invoke(t100604, NM(1112), SITE(66417), t100605, uint32_t(6)); }); });
(void)({ const Value t100606 = p_51617; ({ const Value t100607[] = {S44_51618, Value(42.6), Value(9.6), W9_51621, made(SHAPE(1296), {DIN3_51181, TX(5527)})}; invoke(t100606, NM(2733), SITE(66418), t100607, uint32_t(5)); }); });
(void)({ const Value t100608 = p_51617; ({ const Value t100609[] = {add(TX(5777), get(S44_51618, NM(2734), SITE(66419))), Value(70.0), Value((-48.0)), Value(6.6), TX(5529), made(SHAPE(1299), {Value(40.0)})}; invoke(t100608, NM(440), SITE(66420), t100609, uint32_t(6)); }); });
(void)f7159(p_51617, (-70.0), (-30.0), 59.0, f7148(D11_51619, TOP17_51190, bodyOf3_51180), undefined, figured_51198, LEAN0_51188, U2_51179);
(void)({ const Value t100610 = p_51617; ({ const Value t100611[] = {get(U2_51179, NM(126), SITE(66421)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5529)}; invoke(t100610, NM(440), SITE(66422), t100611, uint32_t(5)); }); });
(void)({ const Value t100612 = p_51617; ({ const Value t100613[] = {Value(70.0), Value(6.0), Value(17.5), TX(5695)}; invoke(t100612, NM(349), SITE(66423), t100613, uint32_t(4)); }); });
(void)({ const Value t100614 = p_51617; ({ const Value t100615[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5807)}; invoke(t100614, NM(48), SITE(66424), t100615, uint32_t(5)); }); });
{ double i_51623 = 0.0;
for (; (i_51623 < 12.0); (i_51623 = (i_51623 + 1.0))) {
{
double a2_51624 = ((i_51623 * num(TAU90_51178)) / 12.0); double c2_51625 = std::cos(a2_51624); double t_51626 = std::sin(a2_51624);
(void)({ const Value t100617 = p_51617; ({ const Value t100618[] = {W9_51621, Value((truthy(Jmod(i_51623, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_51625 * 15.6))), Value((6.0 + (t_51626 * 15.6))), Value((70.0 + (c2_51625 * (truthy(Jmod(i_51623, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_51626 * (truthy(Jmod(i_51623, 3.0)) ? 13.0 : 11.6))))}; invoke(t100617, NM(49), SITE(66425), t100618, uint32_t(6)); }); });
}
} }
(void)({ const Value t100619 = p_51617; ({ const Value t100620[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t100621 = p_51617; ({ const Value t100622[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5808), TX(5809), TX(5810)}; invoke(t100621, NM(335), SITE(66426), t100622, uint32_t(7)); }); }), TX(5523), Value(1.2)}; invoke(t100619, NM(476), SITE(66427), t100620, uint32_t(8)); }); });
(void)({ const Value t100623 = x_51620; invoke(t100623, NM(35), SITE(66428), nullptr, uint32_t(0)); });
(void)({ const Value t100624 = x_51620; invoke(t100624, NM(121), SITE(66429), nullptr, uint32_t(0)); });
{ double i_51627 = 0.0;
for (; (i_51627 < 24.0); (i_51627 = (i_51627 + 1.0))) {
(void)({ const Value t100626 = p_51617; ({ const Value t100627[] = {TX(5811), Value(0.8), Value((-146.0)), Value((49.0 + (i_51627 * 2.2))), Value(146.0), Value((49.0 + (i_51627 * 2.2)))}; invoke(t100626, NM(49), SITE(66430), t100627, uint32_t(6)); }); });
} }
{ double i_51628 = 0.0;
for (; (i_51628 < 134.0); (i_51628 = (i_51628 + 1.0))) {
(void)({ const Value t100629 = p_51617; ({ const Value t100630[] = {TX(5812), Value(0.7), Value(((-146.0) + (i_51628 * 2.2))), Value(48.0), Value(((-146.0) + (i_51628 * 2.2))), Value(100.0)}; invoke(t100629, NM(49), SITE(66431), t100630, uint32_t(6)); }); });
} }
(void)({ const Value t100631 = x_51620; invoke(t100631, NM(40), SITE(66432), nullptr, uint32_t(0)); });
for (Walk t100632(get(self, NM(1253), SITE(66433))); t100632.next();) { const Value t100633 = listOf(t100632.now()); Value X_51629 = element(t100633, 0.0); Value y_51630 = element(t100633, 1.0); Value n3_51631 = element(t100633, 2.0);
{
(void)({ const Value t100634 = p_51617; ({ const Value t100635[] = {X_51629, y_51630, Value(22.6), TX(5523)}; invoke(t100634, NM(349), SITE(66434), t100635, uint32_t(4)); }); });
(void)({ const Value t100636 = p_51617; ({ const Value t100637[] = {X_51629, y_51630, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51631, TX(5523), Value(1.6), W9_51621, Value(7.2), Value(0.5), (equal(n3_51631, TX(5491)) ? TX(5526) : null)})}; invoke(t100636, NM(461), SITE(66435), t100637, uint32_t(6)); }); });
}
}
(void)({ const Value t100638 = p_51617; ({ const Value t100639[] = {Value(0.0), Value(72.0), Value(13.0), TX(5769)}; invoke(t100638, NM(349), SITE(66436), t100639, uint32_t(4)); }); });
(void)({ const Value t100640 = p_51617; ({ const Value t100641[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5813)}; invoke(t100640, NM(48), SITE(66437), t100641, uint32_t(5)); }); });
(void)({ const Value t100642 = p_51617; ({ const Value t100643[] = {TX(5814), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t100642, NM(49), SITE(66438), t100643, uint32_t(6)); }); });
return undefined;
}
// function 4708
Value w7385(const Call& c) { (void)c;   const Value g_52810 = c.fn->held_()[0];  Value s2_52811 = c[0]; 
return ({ const Value t103253 = g_52810; ({ Arr* t103254 = array(1); spread(t103254, s2_52811); const Value t103254r = invoke(t103253, NM(45), SITE(68006), t103254->a, uint32_t(t103254->n)); keep(t103254); t103254r; }); });
}
// rnd5 4727
double f7389(Box* s2_52831) { 
return (num((s2_52831->v = Value(Jmod((num(s2_52831->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 6440
Value w7554(const Call& c) { (void)c;   const Value p_53664 = c.fn->held_()[0]; const Value f3_53668 = c.fn->held_()[1]; const Value v_53667 = c.fn->held_()[2];  Value i_53671 = c[0]; Value q2_53672 = c[1]; 
return ({ const Value t105858 = p_53664; ({ const Value t105859[] = {Value(104.0), Value((80.0 - (num(i_53671) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t105860 = less(q2_53672, f3_53668, 0); t105860 ? Value(t105860) : get(v_53667, NM(72), SITE(69674)); })) ? TX(6567) : TX(6564))}; invoke(t105858, NM(120), SITE(69675), t105859, uint32_t(5)); }); });
}
// pos 6539
Value w7569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53729 = c[0]; Value r4_53730 = c[1]; 
Value f3_53731 = ({ const Value t105995[] = {Value((num(r4_53730) / num(get(S44_53729, NM(130), SITE(69765)))))}; call(G.clamp2_136, undefined, t105995, uint32_t(1)); });
return listed({({ const Value t105996 = self; ({ const Value t105997[] = {f3_53731}; invoke(t105996, NM(477), SITE(69766), t105997, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// X 6631
Value w7581(const Call& c) { (void)c;     Value f3_53771 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_53771))));
}
// small 6997
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t106613 = get(self, NM(103), SITE(70200)); needObject(t106613); Value w_53917 = get(t106613, NM(4), SITE(70201)); Value h4_53918 = get(t106613, NM(140), SITE(70202)); Value D11_53919 = get(self, NM(550), SITE(70203)); Value S44_53920 = get(self, NM(846), SITE(70204)); Value i_53921 = ({ const Value t106614[] = {get(get(self, NM(1137), SITE(70205)), NM(495), SITE(70206))}; call(G.bodyOf_127, undefined, t106614, uint32_t(1)); }); Value G22_53922 = ({ const Value t106615[] = {w_53917, h4_53918, get(G.HUD_71, NM(136), SITE(70207))}; call(G.group_96, undefined, t106615, uint32_t(3)); }); Value side8_53923 = made(SHAPE(1378), {Value(({ double t106616 = (num(get(G22_53922, NM(550), SITE(70208))) / 2.0); (t106616 + (truthy(get(G22_53922, NM(145), SITE(70209))) ? 6.0 : 2.0)); })), add(get(G22_53922, NM(550), SITE(70210)), Value(6.0)), Value((truthy(get(G22_53922, NM(145), SITE(70213))) ? 0.0 : (({ Value t106617 = get(G22_53922, NM(186), SITE(70211)); (num(t106617) - (num(get(G22_53922, NM(542), SITE(70212))) / 2.0)); }) - 17.0))), h4_53918, G22_53922});
if (truthy(get(G.HUD_71, NM(136), SITE(70214)))) {
{
double H7_53928 = std::floor(({ Value t106619 = get(G22_53922, NM(542), SITE(70215)); Jmin(num(t106619), ({ Value t106618 = get(G22_53922, NM(550), SITE(70216)); (num(t106618) / num(get(D11_53919, NM(2727), SITE(70217)))); })); })); double k2_53929 = (H7_53928 / 200.0); Value cy_53930 = get(G22_53922, NM(186), SITE(70218));
return ({ Obj* t106620 = object(7); t106620->put(NM(331), get(G22_53922, NM(302), SITE(70219))); t106620->put(NM(330), cy_53930); t106620->put(NM(152), Value(k2_53929)); t106620->put(NM(2766), listed({made(SHAPE(1379), {get(G22_53922, NM(302), SITE(70220)), cy_53930, Value(k2_53929)})})); t106620->put(NM(542), Value(H7_53928)); copyInto(t106620, side8_53923); t106620->put(NM(13), Value(((num(cy_53930) - (H7_53928 / 2.0)) - 17.0))); Value{t106620}; });
}
}
Value P15_53924 = element(G.PAIR_181, i_53921); Value q2_53925 = ({ const Value t106623 = P15_53924; truthy(t106623) ? t106623 : listed({get(S44_53920, NM(7), SITE(70221)), get(S44_53920, NM(8), SITE(70222)), Value(({ double t106622 = (num(get(S44_53920, NM(61), SITE(70223))) * 1.17); (t106622 * num(({ const Value t106621 = element(G.CLEAN_180, i_53921); truthy(t106621) ? t106621 : Value(1.0); }))); }))}); }); double d_53926 = ({ Value t106624 = get(G22_53922, NM(550), SITE(70224)); Jmin(num(t106624), num(get(G22_53922, NM(542), SITE(70225)))); }); double k_53927 = ((d_53926 / 2.0) / num(element(q2_53925, 2.0)));
return ({ Obj* t106625 = object(7); t106625->put(NM(331), get(G22_53922, NM(302), SITE(70226))); t106625->put(NM(330), get(G22_53922, NM(186), SITE(70227))); t106625->put(NM(152), Value(k_53927)); t106625->put(NM(2766), listed({made(SHAPE(1380), {Value(({ Value t106626 = get(G22_53922, NM(302), SITE(70228)); (num(t106626) - (num(element(q2_53925, 0.0)) * k_53927)); })), Value(({ Value t106627 = get(G22_53922, NM(186), SITE(70229)); (num(t106627) - (num(element(q2_53925, 1.0)) * k_53927)); })), Value(k_53927), get(G22_53922, NM(302), SITE(70230)), get(G22_53922, NM(186), SITE(70231)), Value((d_53926 / 2.0))})})); t106625->put(NM(542), Value(d_53926)); copyInto(t106625, side8_53923); t106625->put(NM(13), Value(((num(get(G22_53922, NM(186), SITE(70232))) - (d_53926 / 2.0)) - 16.0))); Value{t106625}; });
}
// V 7519
Value w7674(const Call& c) { (void)c;     Value x_54248 = c[0]; Value y_54249 = c[1]; Value r4_54250 = c[2]; Value o_54251 = c[3]; 
return ({ Obj* t107348 = object(5); t107348->put(NM(152), TX(5461)); t107348->put(NM(7), x_54248); t107348->put(NM(8), y_54249); t107348->put(NM(61), r4_54250); copyInto(t107348, o_54251); Value{t107348}; });
}
// on 7932
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value p_54424 = c[0]; Value v_54425 = c[1]; Value t_54426 = c[2]; Value c2_54427 = c[3]; 
Value I2_54428 = TX(6750); Value x_54429 = get(p_54424, NM(7), SITE(71261));
if (truthy(get(c2_54427, NM(158), SITE(71262)))) {
{
(void)({ const Value t107625 = x_54429; invoke(t107625, NM(119), SITE(71263), nullptr, uint32_t(0)); });
(void)({ const Value t107626 = x_54429; ({ const Value t107627[] = {Value((-7.7)), Value(3.6)}; invoke(t107626, NM(326), SITE(71264), t107627, uint32_t(2)); }); });
(void)({ const Value t107628 = x_54429; ({ const Value t107629[] = {Value((-7.7)), Value((-0.4))}; invoke(t107628, NM(276), SITE(71265), t107629, uint32_t(2)); }); });
(void)({ const Value t107630 = x_54429; ({ const Value t107631[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t107630, NM(327), SITE(71266), t107631, uint32_t(4)); }); });
(void)({ const Value t107632 = x_54429; ({ const Value t107633[] = {Value(5.1), Value((-3.2))}; invoke(t107632, NM(276), SITE(71267), t107633, uint32_t(2)); }); });
(void)({ const Value t107634 = x_54429; ({ const Value t107635[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t107634, NM(327), SITE(71268), t107635, uint32_t(4)); }); });
(void)({ const Value t107636 = x_54429; ({ const Value t107637[] = {Value(7.7), Value(3.6)}; invoke(t107636, NM(276), SITE(71269), t107637, uint32_t(2)); }); });
(void)({ const Value t107638 = x_54429; invoke(t107638, NM(277), SITE(71270), nullptr, uint32_t(0)); });
(void)({ const Value t107639 = get(c2_54427, NM(158), SITE(71271)); set(x_54429, NM(27), t107639, SITE(71272)); t107639; });
(void)({ const Value t107640 = x_54429; invoke(t107640, NM(204), SITE(71273), nullptr, uint32_t(0)); });
}
}
Value f3_54430 = ({ const Value t107641[] = {Value(((({ Value t107642 = get(v_54425, NM(0), SITE(71274)); (num(t107642) / num(get(v_54425, NM(24), SITE(71275)))); }) - 0.72) / 0.26))}; call(G.clamp3_188, undefined, t107641, uint32_t(1)); });
{ double i_54431 = 0.0;
for (; (i_54431 < 9.0); (i_54431 = (i_54431 + 1.0))) {
{
double a2_54432 = (M_PI * (0.12 + (0.095 * i_54431)));
if (({ double t107644 = (num(f3_54430) * 9.0); (t107644 > i_54431); })) {
(void)({ const Value t107645 = p_54424; ({ const Value t107646[] = {Value(((-std::cos(a2_54432)) * 9.0)), Value((1.6 - (std::sin(a2_54432) * 7.6))), Value(0.46), ((i_54431 < 4.0) ? TX(6753) : ((i_54431 < 7.0) ? TX(6754) : TX(5829)))}; invoke(t107645, NM(349), SITE(71276), t107646, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t107647[] = {p_54424, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t107648 = get(v_54425, NM(0), SITE(71277)); (num(t107648) / num(get(v_54425, NM(130), SITE(71278)))); })), I2_54428, TX(6755)}; call(G.bar_214, undefined, t107647, uint32_t(8)); });
(void)({ const Value t107649 = p_54424; ({ const Value t107650[] = {get(v_54425, NM(38), SITE(71279)), Value(0.0), Value(1.0), Value(2.9), I2_54428}; invoke(t107649, NM(2664), SITE(71280), t107650, uint32_t(5)); }); });
(void)({ const Value t107651 = p_54424; ({ const Value t107652[] = {({ const Value t107653 = G.U_21; ({ const Value t107654[] = {TX(5297), get(v_54425, NM(1592), SITE(71281))}; invoke(t107653, NM(2664), SITE(71282), t107654, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_54428}; invoke(t107651, NM(2664), SITE(71283), t107652, uint32_t(5)); }); });
(void)({ const Value t107655 = p_54424; ({ const Value t107656[] = {TX(5491), Value((-4.9)), Value(2.4), Value(0.8), I2_54428}; invoke(t107655, NM(2776), SITE(71284), t107656, uint32_t(5)); }); });
(void)({ const Value t107657 = p_54424; ({ const Value t107658[] = {({ const Value t107659 = G.U_21; ({ const Value t107660[] = {TX(5297), get(v_54425, NM(2532), SITE(71285))}; invoke(t107659, NM(2664), SITE(71286), t107660, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_54428}; invoke(t107657, NM(2664), SITE(71287), t107658, uint32_t(5)); }); });
(void)({ const Value t107661 = p_54424; ({ const Value t107662[] = {TX(4145), Value(4.9), Value(2.4), Value(0.8), I2_54428}; invoke(t107661, NM(2776), SITE(71288), t107662, uint32_t(5)); }); });
return undefined;
}
// function 8954
Value w7850(const Call& c) { (void)c;     Value a2_54976 = c[0]; const Value t109157 = listOf(c[1]); Value v_54977 = element(t109157, 1.0); Value g_54978 = element(t109157, 2.0); 
return add(a2_54976, Value((num(v_54977) * num(g_54978))));
}
// draw 10494
Value w7958(const Call& c) { (void)c;     Value x_55656 = c[0]; Value w_55657 = c[1]; Value h4_55658 = c[2]; Value r4_55659 = c[3]; 
(void)({ const Value t110426 = TX(6864); set(x_55656, NM(27), t110426, SITE(73671)); t110426; });
(void)({ const Value t110427 = x_55656; ({ const Value t110428[] = {Value(0.0), Value(0.0), w_55657, h4_55658}; invoke(t110427, NM(46), SITE(73672), t110428, uint32_t(4)); }); });
for (Walk t110429(listed({TX(6865), TX(6866), TX(6867)})); t110429.next();) { Value c2_55660 = t110429.now();
{ double i_55661 = 0.0;
for (; (i_55661 < 13.0); (i_55661 = (i_55661 + 1.0))) {
{
double X_55662 = (num(call(r4_55659, undefined, nullptr, uint32_t(0))) * num(w_55657)); double Y_55663 = (num(call(r4_55659, undefined, nullptr, uint32_t(0))) * num(h4_55658));
(void)({ const Value t110431 = c2_55660; set(x_55656, NM(27), t110431, SITE(73673)); t110431; });
(void)({ const Value t110432 = x_55656; invoke(t110432, NM(119), SITE(73674), nullptr, uint32_t(0)); });
{ double k_55664 = 0.0;
for (; (k_55664 <= 9.0); (k_55664 = (k_55664 + 1.0))) {
{
double a2_55665 = (k_55664 * 0.698); double R6_55666 = (num(h4_55658) * (0.1 + (0.16 * num(call(r4_55659, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55664)) { (void)({ const Value t110434 = x_55656; ({ const Value t110435[] = {Value((X_55662 + ((std::cos((a2_55665 - 0.35)) * R6_55666) * 2.6))), Value((Y_55663 + ((std::sin((a2_55665 - 0.35)) * R6_55666) * 1.1))), Value((X_55662 + ((std::cos(a2_55665) * R6_55666) * 1.8))), Value((Y_55663 + ((std::sin(a2_55665) * R6_55666) * 0.8)))}; invoke(t110434, NM(327), SITE(73675), t110435, uint32_t(4)); }); });
 } else { (void)({ const Value t110436 = x_55656; ({ const Value t110437[] = {Value((X_55662 + (R6_55666 * 1.8))), Value(Y_55663)}; invoke(t110436, NM(326), SITE(73676), t110437, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110438 = x_55656; invoke(t110438, NM(204), SITE(73677), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// both 11043
Value w8025(const Call& c) { (void)c;     Value f3_55932 = c[0]; 
(void)({ const Value t110798[] = {Value(1.0)}; call(f3_55932, undefined, t110798, uint32_t(1)); });
(void)({ const Value t110799[] = {Value((-1.0))}; call(f3_55932, undefined, t110799, uint32_t(1)); });
return undefined;
}
// back 14110
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56600 = c[0]; 
Value d_56601 = ({ const Value t113928[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t113928, uint32_t(5)); });
(void)({ const Value t113929 = P15_56600; ({ const Value t113930[] = {d_56601, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t113929, NM(116), SITE(74716), t113930, uint32_t(2)); }); });
{ double y_56602 = 90.0;
for (; (y_56602 < 218.0); (void)(y_56602 = (y_56602 + 11.0))) {
{
(void)({ const Value t113932 = P15_56600; ({ const Value t113933[] = {glue({TX(7104), Value(y_56602), TX(7105), Value(y_56602)}), Value(1.0), TX(70), Value(0.3)}; invoke(t113932, NM(117), SITE(74717), t113933, uint32_t(4)); }); });
(void)({ const Value t113934 = P15_56600; ({ const Value t113935[] = {glue({TX(7104), Value((y_56602 - 1.4)), TX(7105), Value((y_56602 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t113934, NM(117), SITE(74718), t113935, uint32_t(4)); }); });
}
} }
(void)({ const Value t113936 = P15_56600; ({ const Value t113937[] = {d_56601, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t113936, NM(127), SITE(74719), t113937, uint32_t(4)); }); });
(void)({ const Value t113938 = P15_56600; ({ const Value t113939[] = {d_56601, Value(1.4), TX(119), Value(0.8)}; invoke(t113938, NM(117), SITE(74720), t113939, uint32_t(4)); }); });
(void)({ const Value t113940 = P15_56600; ({ const Value t113941[] = {({ const Value t113942[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t113942, uint32_t(5)); }), TX(119)}; invoke(t113940, NM(116), SITE(74721), t113941, uint32_t(2)); }); });
(void)f131(P15_56600, 74.0, made(SHAPE(1427), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t113943[] = {P15_56600, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7226, undefined, t113943, uint32_t(6)); });
(void)({ const Value t113944[] = {P15_56600, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t113944, uint32_t(3)); });
(void)({ const Value t113945 = P15_56600; ({ const Value t113946[] = {TX(287), ({ const Value t113947[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t113947, uint32_t(5)); })}; invoke(t113945, NM(133), SITE(74722), t113946, uint32_t(2)); }); });
return undefined;
}
// lid 15552
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56897 = c[0]; 
(void)({ const Value t115672 = P15_56897; ({ const Value t115673[] = {({ const Value t115674[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t115674, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115672, NM(116), SITE(75347), t115673, uint32_t(3)); }); });
return undefined;
}
// nose 15965
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56981 = c[0]; 
Value d_56982 = ({ const Value t116090[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_445, undefined, t116090, uint32_t(5)); });
(void)({ const Value t116091 = P15_56981; ({ const Value t116092[] = {d_56982, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t116091, NM(116), SITE(75464), t116092, uint32_t(2)); }); });
(void)({ const Value t116093 = P15_56981; ({ const Value t116094[] = {d_56982, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116093, NM(127), SITE(75465), t116094, uint32_t(4)); }); });
(void)({ const Value t116095 = P15_56981; ({ const Value t116096[] = {d_56982, Value(0.6), TX(70), Value(0.8)}; invoke(t116095, NM(117), SITE(75466), t116096, uint32_t(4)); }); });
(void)({ const Value t116097 = P15_56981; ({ const Value t116098[] = {({ const Value t116099[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_446, undefined, t116099, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t116097, NM(129), SITE(75467), t116098, uint32_t(2)); }); });
(void)({ const Value t116100 = P15_56981; ({ const Value t116101[] = {({ const Value t116102[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_446, undefined, t116102, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t116100, NM(129), SITE(75468), t116101, uint32_t(3)); }); });
(void)({ const Value t116103[] = {P15_56981, TX(117), ({ const Value t116104[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116104, uint32_t(5)); })}; call(G.strip_564, undefined, t116103, uint32_t(3)); });
(void)({ const Value t116105[] = {P15_56981, TX(143), ({ const Value t116106[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116106, uint32_t(5)); })}; call(G.strip_564, undefined, t116105, uint32_t(3)); });
return undefined;
}
// unit2 19684
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57674 = c[0]; 
Value g_57675 = ({ const Value t120954 = ({ const Value t120953[] = {a2_57674}; call(G.len_629, undefined, t120953, uint32_t(1)); }); truthy(t120954) ? t120954 : Value(1.0); });
return listed({Value((num(element(a2_57674, 0.0)) / num(g_57675))), Value((num(element(a2_57674, 1.0)) / num(g_57675))), Value((num(element(a2_57674, 2.0)) / num(g_57675)))});
}
// fromEnd 20042
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57840 = c[0]; Value S44_57841 = c[1]; Value at19_57842 = c[2]; Value front7_57843 = c[3]; Value t121262 = c[4]; if (t121262.undef()) t121262 = ({ const Value t121263 = G.BARE_651; ({ const Value t121264[] = {key7_57840}; invoke(t121263, NM(84), SITE(77367), t121264, uint32_t(1)); }); }); Value bare6_57844 = t121262; 
return ({ const Value t121265[] = {({ Value t121266 = add((truthy(front7_57843) ? TX(250) : TX(246)), key7_57840); add(t121266, (less(at19_57842, Value(0.0), 0) ? TX(114) : TX(2))); }), Value(function(w8609, "", 0, {S44_57841, bare6_57844, at19_57842, front7_57843}, 2)), element(get(({ const Value t121267[] = {S44_57841}; call(G.sitting_656, undefined, t121267, uint32_t(1)); }), NM(255), SITE(77368)), 1.0)}; call(G.shape3_664, undefined, t121265, uint32_t(3)); });
}
// function 25404
Value w8692(const Call& c) { (void)c;     Value t_58076 = c[0]; 
Value c2_58077 = ({ const Value t121800 = t_58076; ({ const Value t121801[] = {TX(253)}; invoke(t121800, NM(202), SITE(77665), t121801, uint32_t(1)); }); }); const Value t121808 = listOf(({ const Value t121806 = ({ const Value t121804 = ({ const Value t121802 = t_58076; ({ const Value t121803[] = {TX(253), TX(2)}; invoke(t121802, NM(1654), SITE(77666), t121803, uint32_t(2)); }); }); ({ const Value t121805[] = {TX(1)}; invoke(t121804, NM(20), SITE(77667), t121805, uint32_t(1)); }); }); ({ const Value t121807[] = {global(NM(305), SITE(77668))}; invoke(t121806, NM(16), SITE(77669), t121807, uint32_t(1)); }); })); Value x_58078 = element(t121808, 0.0); Value y_58079 = element(t121808, 1.0);
return listed({x_58078, y_58079, c2_58077});
}
// spoke2 25477
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58175 = c[0]; const Value t121932 = listOf(c[1]); const Value t121933 = listOf(element(t121932, 0.0)); Value a2_58176 = element(t121933, 0.0); Value b_58177 = element(t121933, 1.0); const Value t121934 = listOf(element(t121932, 1.0)); Value c2_58178 = element(t121934, 0.0); Value d_58179 = element(t121934, 1.0); Value w_58180 = c[2]; Value v_58181 = c[3]; Value col_58182 = c[4]; 
double l_58183 = ({ double t121935 = (num(c2_58178) - num(a2_58176)); Jhypot(t121935, (num(d_58179) - num(b_58177))); }); double x_58184 = (((-(num(d_58179) - num(b_58177))) / l_58183) / 2.0); double y_58185 = (((num(c2_58178) - num(a2_58176)) / l_58183) / 2.0); Value q2_58186 = glue({TX(89), ({ const Value t121936[] = {add(a2_58176, Value((x_58184 * num(w_58180))))}; call(G.R_733, undefined, t121936, uint32_t(1)); }), TX(1), ({ const Value t121937[] = {add(b_58177, Value((y_58185 * num(w_58180))))}; call(G.R_733, undefined, t121937, uint32_t(1)); }), TX(69), ({ const Value t121938[] = {add(c2_58178, Value((x_58184 * num(v_58181))))}; call(G.R_733, undefined, t121938, uint32_t(1)); }), TX(1), ({ const Value t121939[] = {add(d_58179, Value((y_58185 * num(v_58181))))}; call(G.R_733, undefined, t121939, uint32_t(1)); }), TX(69), ({ const Value t121940[] = {Value((num(c2_58178) - (x_58184 * num(v_58181))))}; call(G.R_733, undefined, t121940, uint32_t(1)); }), TX(1), ({ const Value t121941[] = {Value((num(d_58179) - (y_58185 * num(v_58181))))}; call(G.R_733, undefined, t121941, uint32_t(1)); }), TX(69), ({ const Value t121942[] = {Value((num(a2_58176) - (x_58184 * num(w_58180))))}; call(G.R_733, undefined, t121942, uint32_t(1)); }), TX(1), ({ const Value t121943[] = {Value((num(b_58177) - (y_58185 * num(w_58180))))}; call(G.R_733, undefined, t121943, uint32_t(1)); }), TX(91)});
(void)({ const Value t121944 = P15_58175; ({ const Value t121945[] = {q2_58186, col_58182}; invoke(t121944, NM(116), SITE(77694), t121945, uint32_t(2)); }); });
(void)({ const Value t121946 = P15_58175; ({ const Value t121947[] = {q2_58186, Value(0.3), TX(70), Value(0.5)}; invoke(t121946, NM(117), SITE(77695), t121947, uint32_t(4)); }); });
return undefined;
}
// front 25602
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58225 = c[0]; 
(void)({ const Value t122159 = P15_58225; ({ const Value t122160[] = {({ const Value t122161[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122161, uint32_t(4)); }), TX(70)}; invoke(t122159, NM(116), SITE(77774), t122160, uint32_t(2)); }); });
(void)({ const Value t122162 = P15_58225; ({ const Value t122163[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t122162, NM(150), SITE(77775), t122163, uint32_t(3)); }); });
(void)({ const Value t122164[] = {P15_58225, ({ const Value t122165[] = {G.E41f_758}; call(G.half_737, undefined, t122165, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122164, uint32_t(6)); });
(void)({ const Value t122166[] = {P15_58225, ({ const Value t122167[] = {TX(8216)}; call(G.half_737, undefined, t122167, uint32_t(1)); }), ({ const Value t122168[] = {TX(8217)}; call(G.half_737, undefined, t122168, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane2_746, undefined, t122166, uint32_t(5)); });
(void)({ const Value t122169 = P15_58225; ({ const Value t122170[] = {({ const Value t122171[] = {TX(8218)}; call(G.half_737, undefined, t122171, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t122169, NM(127), SITE(77776), t122170, uint32_t(4)); }); });
(void)({ const Value t122172 = P15_58225; ({ const Value t122173[] = {({ const Value t122174[] = {TX(8219)}; call(G.run2_740, undefined, t122174, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122172, NM(117), SITE(77777), t122173, uint32_t(4)); }); });
(void)({ const Value t122175 = P15_58225; ({ const Value t122176[] = {({ const Value t122177[] = {TX(8220)}; call(G.run2_740, undefined, t122177, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122175, NM(117), SITE(77778), t122176, uint32_t(4)); }); });
(void)({ const Value t122178 = P15_58225; ({ const Value t122179[] = {({ const Value t122180[] = {TX(8221)}; call(G.run2_740, undefined, t122180, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122178, NM(117), SITE(77779), t122179, uint32_t(4)); }); });
(void)({ const Value t122181 = P15_58225; ({ const Value t122182[] = {({ const Value t122183[] = {TX(8222)}; call(G.run2_740, undefined, t122183, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122181, NM(117), SITE(77780), t122182, uint32_t(4)); }); });
(void)({ const Value t122184 = P15_58225; ({ const Value t122185[] = {({ const Value t122186[] = {TX(8223)}; call(G.half_737, undefined, t122186, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.26)}), listed({Value(0.25), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122184, NM(127), SITE(77781), t122185, uint32_t(4)); }); });
(void)({ const Value t122187 = P15_58225; ({ const Value t122188[] = {({ const Value t122189[] = {TX(8224)}; call(G.arch_738, undefined, t122189, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122187, NM(117), SITE(77782), t122188, uint32_t(4)); }); });
(void)({ const Value t122190 = P15_58225; ({ const Value t122191[] = {({ const Value t122192[] = {TX(8225)}; call(G.run2_740, undefined, t122192, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t122190, NM(128), SITE(77783), t122191, uint32_t(4)); }); });
for (Walk t122193(listed({Value((-1.0)), Value(1.0)})); t122193.next();) { Value s2_58227 = t122193.now();
{
Value q2_58228 = ({ const Value t122194[] = {glue({Value((num(s2_58227) * 8.0)), TX(8226), Value((num(s2_58227) * 8.4)), TX(8227), Value((num(s2_58227) * 9.6)), TX(8228), Value((num(s2_58227) * 13.0)), TX(8229), Value((num(s2_58227) * 17.0)), TX(8230), Value((num(s2_58227) * 21.0)), TX(8231)})}; call(G.shut_739, undefined, t122194, uint32_t(1)); });
(void)({ const Value t122195 = P15_58225; ({ const Value t122196[] = {q2_58228, Value(({ double t122197 = (num(s2_58227) * 8.0); Jmin(t122197, (num(s2_58227) * 21.0)); })), Value(({ double t122198 = (num(s2_58227) * 8.0); Jmax(t122198, (num(s2_58227) * 21.0)); })), (less(s2_58227, Value(0.0), 1) ? listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.22), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})}) : listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.78), TX(113), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})}))}; invoke(t122195, NM(131), SITE(77784), t122196, uint32_t(4)); }); });
}
}
(void)({ const Value t122199 = P15_58225; ({ const Value t122200[] = {({ const Value t122201[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov4_741, undefined, t122201, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t122199, NM(135), SITE(77785), t122200, uint32_t(4)); }); });
(void)({ const Value t122202 = P15_58225; ({ const Value t122203[] = {({ const Value t122204[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov4_741, undefined, t122204, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122202, NM(129), SITE(77786), t122203, uint32_t(2)); }); });
(void)({ const Value t122205 = P15_58225; ({ const Value t122206[] = {({ const Value t122207[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122207, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t122205, NM(129), SITE(77787), t122206, uint32_t(2)); }); });
(void)({ const Value t122208 = P15_58225; ({ const Value t122209[] = {({ const Value t122210[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122210, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122208, NM(135), SITE(77788), t122209, uint32_t(4)); }); });
(void)({ const Value t122211 = P15_58225; ({ const Value t122212[] = {TX(143), ({ const Value t122213[] = {TX(8232)}; call(G.shut_739, undefined, t122213, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t122211, NM(133), SITE(77789), t122212, uint32_t(3)); }); });
(void)({ const Value t122214 = P15_58225; ({ const Value t122215[] = {({ const Value t122216[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov4_741, undefined, t122216, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t122214, NM(129), SITE(77790), t122215, uint32_t(2)); }); });
(void)({ const Value t122217 = P15_58225; ({ const Value t122218[] = {TX(117), ({ const Value t122219[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122219, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t122217, NM(133), SITE(77791), t122218, uint32_t(3)); }); });
(void)({ const Value t122220 = P15_58225; ({ const Value t122221[] = {TX(7016), TX(8233), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t122220, NM(133), SITE(77792), t122221, uint32_t(3)); }); });
(void)({ const Value t122222 = P15_58225; ({ const Value t122223[] = {({ const Value t122224[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122224, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122222, NM(135), SITE(77793), t122223, uint32_t(4)); }); });
(void)({ const Value t122225 = P15_58225; ({ const Value t122226[] = {({ const Value t122227[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov4_741, undefined, t122227, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t122225, NM(129), SITE(77794), t122226, uint32_t(3)); }); });
(void)({ const Value t122228 = P15_58225; ({ const Value t122229[] = {({ const Value t122230[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov4_741, undefined, t122230, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t122228, NM(135), SITE(77795), t122229, uint32_t(4)); }); });
(void)({ const Value t122231 = P15_58225; ({ const Value t122232[] = {({ const Value t122233[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov4_741, undefined, t122233, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122231, NM(129), SITE(77796), t122232, uint32_t(2)); }); });
(void)({ const Value t122234 = P15_58225; ({ const Value t122235[] = {TX(7016), ({ const Value t122236[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122236, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t122234, NM(133), SITE(77797), t122235, uint32_t(3)); }); });
(void)({ const Value t122237 = P15_58225; ({ const Value t122238[] = {({ const Value t122239[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122239, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t122237, NM(135), SITE(77798), t122238, uint32_t(4)); }); });
(void)({ const Value t122240 = P15_58225; ({ const Value t122241[] = {({ const Value t122242[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov4_741, undefined, t122242, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t122240, NM(128), SITE(77799), t122241, uint32_t(4)); }); });
(void)({ const Value t122243 = P15_58225; ({ const Value t122244[] = {({ const Value t122245[] = {TX(8234)}; call(G.half_737, undefined, t122245, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t122243, NM(127), SITE(77800), t122244, uint32_t(4)); }); });
(void)({ const Value t122246 = P15_58225; ({ const Value t122247[] = {({ const Value t122248[] = {TX(8235)}; call(G.arch_738, undefined, t122248, uint32_t(1)); }), Value(0.5), TX(113), Value(0.35)}; invoke(t122246, NM(117), SITE(77801), t122247, uint32_t(4)); }); });
(void)({ const Value t122249 = P15_58225; ({ const Value t122250[] = {({ const Value t122251[] = {TX(8236)}; call(G.shut_739, undefined, t122251, uint32_t(1)); }), TX(116)}; invoke(t122249, NM(129), SITE(77802), t122250, uint32_t(2)); }); });
(void)({ const Value t122252 = P15_58225; ({ const Value t122253[] = {({ const Value t122254[] = {TX(8236)}; call(G.shut_739, undefined, t122254, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t122252, NM(135), SITE(77803), t122253, uint32_t(4)); }); });
(void)({ const Value t122255 = P15_58225; ({ const Value t122256[] = {({ const Value t122257[] = {TX(8236)}; call(G.shut_739, undefined, t122257, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t122255, NM(128), SITE(77804), t122256, uint32_t(4)); }); });
(void)({ const Value t122258 = P15_58225; ({ const Value t122259[] = {({ const Value t122260[] = {TX(8237)}; call(G.half_737, undefined, t122260, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t122258, NM(116), SITE(77805), t122259, uint32_t(2)); }); });
(void)({ const Value t122261 = P15_58225; ({ const Value t122262[] = {({ const Value t122263[] = {TX(8237)}; call(G.half_737, undefined, t122263, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122261, NM(117), SITE(77806), t122262, uint32_t(4)); }); });
(void)({ const Value t122264 = P15_58225; ({ const Value t122265[] = {({ const Value t122266[] = {TX(8238)}; call(G.half_737, undefined, t122266, uint32_t(1)); }), TX(70)}; invoke(t122264, NM(116), SITE(77807), t122265, uint32_t(2)); }); });
(void)({ const Value t122267 = P15_58225; ({ const Value t122268[] = {({ const Value t122269[] = {TX(8239)}; call(G.arch_738, undefined, t122269, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t122267, NM(117), SITE(77808), t122268, uint32_t(4)); }); });
(void)({ const Value t122270 = P15_58225; ({ const Value t122271[] = {({ const Value t122272[] = {TX(8240)}; call(G.half_737, undefined, t122272, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t122270, NM(127), SITE(77809), t122271, uint32_t(4)); }); });
(void)({ const Value t122273 = P15_58225; ({ const Value t122274[] = {({ const Value t122275[] = {TX(8241)}; call(G.run2_740, undefined, t122275, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122273, NM(128), SITE(77810), t122274, uint32_t(4)); }); });
Value M7_58226 = ({ const Value t122276[] = {TX(8242)}; call(G.half_737, undefined, t122276, uint32_t(1)); });
(void)({ const Value t122277 = P15_58225; ({ const Value t122278[] = {M7_58226, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122277, NM(116), SITE(77811), t122278, uint32_t(2)); }); });
(void)({ const Value t122279 = P15_58225; ({ const Value t122280[] = {M7_58226, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t122279, NM(127), SITE(77812), t122280, uint32_t(4)); }); });
(void)({ const Value t122281 = P15_58225; ({ const Value t122282[] = {M7_58226, Value(0.4), TX(123), Value(0.7)}; invoke(t122281, NM(117), SITE(77813), t122282, uint32_t(4)); }); });
(void)({ const Value t122283 = P15_58225; ({ const Value t122284[] = {({ const Value t122285[] = {TX(8243)}; call(G.half_737, undefined, t122285, uint32_t(1)); }), TX(70)}; invoke(t122283, NM(116), SITE(77814), t122284, uint32_t(2)); }); });
for (Walk t122286(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t122286.next();) { Value y_58229 = t122286.now();
(void)({ const Value t122287 = P15_58225; ({ const Value t122288[] = {glue({TX(89), ({ const Value t122289[] = {Value(((-41.0) - ((num(y_58229) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122289, uint32_t(1)); }), TX(1), y_58229, TX(7337), ({ const Value t122290[] = {Value((41.0 + ((num(y_58229) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122290, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t122287, NM(117), SITE(77815), t122288, uint32_t(4)); }); });
}
(void)({ const Value t122291 = P15_58225; ({ const Value t122292[] = {({ const Value t122293[] = {TX(8244)}; call(G.arch_738, undefined, t122293, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t122291, NM(117), SITE(77816), t122292, uint32_t(4)); }); });
(void)({ const Value t122294 = P15_58225; ({ const Value t122295[] = {({ const Value t122296[] = {TX(8245)}; call(G.shut_739, undefined, t122296, uint32_t(1)); }), TX(70)}; invoke(t122294, NM(129), SITE(77817), t122295, uint32_t(2)); }); });
(void)({ const Value t122297 = P15_58225; ({ const Value t122298[] = {({ const Value t122299[] = {TX(8246)}; call(G.shut_739, undefined, t122299, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t122297, NM(135), SITE(77818), t122298, uint32_t(4)); }); });
(void)({ const Value t122300 = P15_58225; ({ const Value t122301[] = {({ const Value t122302[] = {TX(8247)}; call(G.run2_740, undefined, t122302, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t122300, NM(128), SITE(77819), t122301, uint32_t(4)); }); });
(void)({ const Value t122303 = P15_58225; ({ const Value t122304[] = {({ const Value t122305[] = {TX(8248)}; call(G.half_737, undefined, t122305, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122303, NM(127), SITE(77820), t122304, uint32_t(4)); }); });
(void)({ const Value t122306 = P15_58225; ({ const Value t122307[] = {({ const Value t122308[] = {TX(8249)}; call(G.shut_739, undefined, t122308, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122306, NM(135), SITE(77821), t122307, uint32_t(4)); }); });
(void)({ const Value t122309 = P15_58225; ({ const Value t122310[] = {({ const Value t122311[] = {TX(8250)}; call(G.run2_740, undefined, t122311, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t122309, NM(128), SITE(77822), t122310, uint32_t(4)); }); });
(void)({ const Value t122312 = P15_58225; ({ const Value t122313[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t122312, NM(136), SITE(77823), t122313, uint32_t(4)); }); });
(void)({ const Value t122314 = P15_58225; ({ const Value t122315[] = {({ const Value t122316[] = {TX(8251)}; call(G.run2_740, undefined, t122316, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122314, NM(128), SITE(77824), t122315, uint32_t(4)); }); });
return undefined;
}
// front 27787
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58675 = c[0]; 
(void)({ const Value t126104[] = {P15_58675, glue({TX(8914)})}; call(G.draw_786, undefined, t126104, uint32_t(2)); });
{ double y_58676 = 72.0;
for (; (y_58676 < 90.0); (void)(y_58676 = (y_58676 + 2.0))) {
(void)({ const Value t126106 = P15_58675; ({ const Value t126107[] = {glue({TX(8915), Value(y_58676), TX(7337), ({ const Value t126108[] = {Value((12.6 + ((y_58676 - 72.0) * 0.15)))}; call(G.R2_778, undefined, t126108, uint32_t(1)); })}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t126106, NM(128), SITE(79132), t126107, uint32_t(4)); }); });
} }
(void)({ const Value t126109[] = {P15_58675, glue({TX(8916)})}; call(G.draw_786, undefined, t126109, uint32_t(2)); });
(void)({ const Value t126110[] = {P15_58675, Value(35.5), Value(8.4), Value(3.0)}; call(G.tyre2_788, undefined, t126110, uint32_t(4)); });
(void)({ const Value t126111[] = {P15_58675, Value(5.8), Value(35.5), Value(11.5)}; call(G.disc_791, undefined, t126111, uint32_t(4)); });
(void)({ const Value t126112[] = {P15_58675, glue({TX(8917)})}; call(G.draw_786, undefined, t126112, uint32_t(2)); });
{ double y_58677 = 59.0;
for (; (y_58677 < 90.0); (void)(y_58677 = (y_58677 + 2.3))) {
(void)({ const Value t126114 = P15_58675; ({ const Value t126115[] = {glue({TX(8918), ({ const Value t126116[] = {Value(y_58677)}; call(G.R2_778, undefined, t126116, uint32_t(1)); }), TX(8919)}), Value(0.6), TX(70), Value(0.5)}; invoke(t126114, NM(128), SITE(79133), t126115, uint32_t(4)); }); });
} }
(void)({ const Value t126117[] = {P15_58675, glue({TX(8920)})}; call(G.draw_786, undefined, t126117, uint32_t(2)); });
for (Walk t126118(listed({Value((-4.8)), Value((-2.4)), Value(0.0), Value(2.4), Value(4.8)})); t126118.next();) { Value x_58678 = t126118.now();
(void)({ const Value t126119 = P15_58675; ({ const Value t126120[] = {glue({TX(89), x_58678, TX(8921)}), Value(0.25), TX(119), Value(0.4)}; invoke(t126119, NM(117), SITE(79134), t126120, uint32_t(4)); }); });
}
(void)({ const Value t126121 = P15_58675; ({ const Value t126122[] = {({ const Value t126123[] = {TX(8922)}; call(G.half_737, undefined, t126123, uint32_t(1)); }), Value(105.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126121, NM(127), SITE(79135), t126122, uint32_t(4)); }); });
return undefined;
}
// front 30356
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59302 = c[0]; 
(void)({ const Value t130101 = P15_59302; ({ const Value t130102[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130101, NM(150), SITE(80676), t130102, uint32_t(3)); }); });
(void)({ const Value t130103 = P15_59302; ({ const Value t130104[] = {TX(9728), TX(70)}; invoke(t130103, NM(116), SITE(80677), t130104, uint32_t(2)); }); });
Value O2_59303 = ({ const Value t130105[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130105, uint32_t(1)); });
(void)({ const Value t130106[] = {P15_59302, O2_59303, Value(80.0), Value(121.0), made(SHAPE(1416), {Value(0.4)})}; call(G.shell2_839, undefined, t130106, uint32_t(5)); });
(void)({ const Value t130107[] = {P15_59302, ({ const Value t130108[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130108, uint32_t(1)); }), ({ const Value t130109[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130109, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130107, uint32_t(5)); });
(void)({ const Value t130110 = P15_59302; ({ const Value t130111[] = {TX(9729), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130110, NM(129), SITE(80678), t130111, uint32_t(2)); }); });
(void)({ const Value t130112 = P15_59302; ({ const Value t130113[] = {TX(9730), Value(0.8), TX(116), Value(0.85)}; invoke(t130112, NM(128), SITE(80679), t130113, uint32_t(4)); }); });
(void)({ const Value t130114 = P15_59302; ({ const Value t130115[] = {TX(9731), Value(0.8), TX(116), Value(0.7)}; invoke(t130114, NM(117), SITE(80680), t130115, uint32_t(4)); }); });
(void)({ const Value t130116 = P15_59302; ({ const Value t130117[] = {TX(9732), TX(70)}; invoke(t130116, NM(129), SITE(80681), t130117, uint32_t(2)); }); });
(void)({ const Value t130118 = P15_59302; ({ const Value t130119[] = {TX(9733), Value(0.7), TX(128)}; invoke(t130118, NM(117), SITE(80682), t130119, uint32_t(3)); }); });
(void)({ const Value t130120 = P15_59302; ({ const Value t130121[] = {TX(9734), Value(0.7), TX(128)}; invoke(t130120, NM(117), SITE(80683), t130121, uint32_t(3)); }); });
(void)({ const Value t130122 = P15_59302; ({ const Value t130123[] = {({ const Value t130124[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130124, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130122, NM(127), SITE(80684), t130123, uint32_t(4)); }); });
(void)({ const Value t130125[] = {P15_59302, TX(9735), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; call(G.side3_843, undefined, t130125, uint32_t(5)); });
(void)({ const Value t130126 = P15_59302; ({ const Value t130127[] = {TX(9736), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130126, NM(135), SITE(80685), t130127, uint32_t(4)); }); });
(void)({ const Value t130128 = P15_59302; ({ const Value t130129[] = {TX(9737), Value(0.4), TX(123), Value(0.7)}; invoke(t130128, NM(117), SITE(80686), t130129, uint32_t(4)); }); });
(void)({ const Value t130130 = P15_59302; ({ const Value t130131[] = {TX(9738), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130130, NM(127), SITE(80687), t130131, uint32_t(4)); }); });
(void)({ const Value t130132 = P15_59302; ({ const Value t130133[] = {TX(9738), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(0.14), TX(1971), Value(0.4)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value(0.0)}), listed({Value(0.86), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t130132, NM(131), SITE(80688), t130133, uint32_t(4)); }); });
(void)({ const Value t130134 = P15_59302; ({ const Value t130135[] = {({ const Value t130136[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130136, uint32_t(4)); }), TX(116)}; invoke(t130134, NM(129), SITE(80689), t130135, uint32_t(2)); }); });
(void)({ const Value t130137 = P15_59302; ({ const Value t130138[] = {TX(9739), Value(0.5), TX(116), Value(0.9)}; invoke(t130137, NM(128), SITE(80690), t130138, uint32_t(4)); }); });
for (Walk t130139(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130139.next();) { const Value t130140 = listOf(t130139.now()); Value x_59304 = element(t130140, 0.0); Value y_59305 = element(t130140, 1.0);
{
(void)({ const Value t130141 = P15_59302; ({ const Value t130142[] = {glue({TX(89), Value((num(x_59304) - 9.0)), TX(1), add(y_59305, Value(2.6)), TX(69), add(x_59304, Value(9.0)), TX(1), add(y_59305, Value(2.6)), TX(124), add(x_59304, Value(9.0)), TX(1), Value((num(y_59305) - 3.6)), TX(67), Value((num(x_59304) - 9.0)), TX(1), Value((num(y_59305) - 3.6)), TX(67), Value((num(x_59304) - 9.0)), TX(1), add(y_59305, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130141, NM(117), SITE(80691), t130142, uint32_t(4)); }); });
(void)({ const Value t130143 = P15_59302; ({ const Value t130144[] = {({ const Value t130145[] = {x_59304, Value((num(y_59305) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130145, uint32_t(4)); }), TX(116)}; invoke(t130143, NM(116), SITE(80692), t130144, uint32_t(2)); }); });
}
}
(void)({ const Value t130146 = P15_59302; ({ const Value t130147[] = {TX(9740), Value(0.35), TX(123), Value(0.6)}; invoke(t130146, NM(117), SITE(80693), t130147, uint32_t(4)); }); });
(void)({ const Value t130148 = P15_59302; ({ const Value t130149[] = {({ const Value t130150[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130150, uint32_t(4)); }), TX(116)}; invoke(t130148, NM(116), SITE(80694), t130149, uint32_t(2)); }); });
(void)({ const Value t130151 = P15_59302; ({ const Value t130152[] = {({ const Value t130153[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130153, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130151, NM(129), SITE(80695), t130152, uint32_t(3)); }); });
(void)({ const Value t130154 = P15_59302; ({ const Value t130155[] = {({ const Value t130156[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130156, uint32_t(4)); }), TX(116)}; invoke(t130154, NM(129), SITE(80696), t130155, uint32_t(2)); }); });
(void)({ const Value t130157 = P15_59302; ({ const Value t130158[] = {({ const Value t130159[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130159, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130157, NM(135), SITE(80697), t130158, uint32_t(4)); }); });
(void)({ const Value t130160 = P15_59302; ({ const Value t130161[] = {({ const Value t130162[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130162, uint32_t(4)); }), TX(281)}; invoke(t130160, NM(129), SITE(80698), t130161, uint32_t(2)); }); });
(void)({ const Value t130163 = P15_59302; ({ const Value t130164[] = {({ const Value t130165[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130165, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t130163, NM(135), SITE(80699), t130164, uint32_t(4)); }); });
(void)({ const Value t130166[] = {P15_59302, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130166, uint32_t(5)); });
(void)({ const Value t130167 = P15_59302; ({ const Value t130168[] = {TX(9741), TX(92), Value(0.4)}; invoke(t130167, NM(129), SITE(80700), t130168, uint32_t(3)); }); });
(void)({ const Value t130169 = P15_59302; ({ const Value t130170[] = {({ const Value t130171[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130171, uint32_t(4)); }), TX(116)}; invoke(t130169, NM(116), SITE(80701), t130170, uint32_t(2)); }); });
(void)({ const Value t130172 = P15_59302; ({ const Value t130173[] = {({ const Value t130174[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130174, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130172, NM(127), SITE(80702), t130173, uint32_t(4)); }); });
(void)({ const Value t130175 = P15_59302; ({ const Value t130176[] = {({ const Value t130177[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130177, uint32_t(4)); }), TX(70)}; invoke(t130175, NM(116), SITE(80703), t130176, uint32_t(2)); }); });
{ double x_59306 = (-23.6);
for (; (x_59306 < 25.0); (void)(x_59306 = (x_59306 + 1.9))) {
{
double h4_59307 = ((6.0 * std::sqrt((1.0 - Jpow((x_59306 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130179 = P15_59302; ({ const Value t130180[] = {glue({TX(89), Value(x_59306), TX(1), Value((39.8 - h4_59307)), TX(69), Value(x_59306), TX(1), Value((39.8 + h4_59307))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130179, NM(117), SITE(80704), t130180, uint32_t(4)); }); });
}
} }
for (Walk t130181(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130181.next();) { Value y_59308 = t130181.now();
{
double h4_59309 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59308) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130182 = P15_59302; ({ const Value t130183[] = {glue({TX(89), Value((-h4_59309)), TX(1), y_59308, TX(69), Value(h4_59309), TX(1), y_59308}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130182, NM(117), SITE(80705), t130183, uint32_t(4)); }); });
}
}
(void)({ const Value t130184 = P15_59302; ({ const Value t130185[] = {({ const Value t130186[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130186, uint32_t(5)); }), TX(70)}; invoke(t130184, NM(129), SITE(80706), t130185, uint32_t(2)); }); });
(void)({ const Value t130187 = P15_59302; ({ const Value t130188[] = {({ const Value t130189[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130189, uint32_t(5)); }), TX(116)}; invoke(t130187, NM(129), SITE(80707), t130188, uint32_t(2)); }); });
(void)({ const Value t130190 = P15_59302; ({ const Value t130191[] = {({ const Value t130192[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130192, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130190, NM(129), SITE(80708), t130191, uint32_t(2)); }); });
{ double x_59310 = 37.4;
for (; (x_59310 < 48.6); (void)(x_59310 = (x_59310 + 1.5))) {
(void)({ const Value t130194 = P15_59302; ({ const Value t130195[] = {glue({TX(89), Value(x_59310), TX(9742), Value(x_59310), TX(9743)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130194, NM(128), SITE(80709), t130195, uint32_t(4)); }); });
} }
(void)({ const Value t130196 = P15_59302; ({ const Value t130197[] = {({ const Value t130198[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130198, uint32_t(3)); }), TX(70)}; invoke(t130196, NM(129), SITE(80710), t130197, uint32_t(2)); }); });
(void)({ const Value t130199 = P15_59302; ({ const Value t130200[] = {TX(9744), Value(0.4), TX(113), Value(0.5)}; invoke(t130199, NM(128), SITE(80711), t130200, uint32_t(4)); }); });
(void)({ const Value t130201 = P15_59302; ({ const Value t130202[] = {({ const Value t130203[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130203, uint32_t(3)); }), TX(70)}; invoke(t130201, NM(129), SITE(80712), t130202, uint32_t(2)); }); });
(void)({ const Value t130204 = P15_59302; ({ const Value t130205[] = {({ const Value t130206[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130206, uint32_t(3)); }), TX(116)}; invoke(t130204, NM(129), SITE(80713), t130205, uint32_t(2)); }); });
(void)({ const Value t130207 = P15_59302; ({ const Value t130208[] = {TX(143), ({ const Value t130209[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130209, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130207, NM(133), SITE(80714), t130208, uint32_t(3)); }); });
(void)({ const Value t130210 = P15_59302; ({ const Value t130211[] = {TX(9745), TX(70)}; invoke(t130210, NM(116), SITE(80715), t130211, uint32_t(2)); }); });
(void)({ const Value t130212 = P15_59302; ({ const Value t130213[] = {TX(9746), TX(70), Value(0.85)}; invoke(t130212, NM(116), SITE(80716), t130213, uint32_t(3)); }); });
return undefined;
}
// swell 35058
Value w9121(const Call& c) { (void)c;     Value P15_60503 = c[0]; Value x02_60504 = c[1]; Value x12_60505 = c[2]; Value y02_60506 = c[3]; Value y12_60507 = c[4]; Value h4_60508 = c[5]; Value t138469 = c[6]; if (t138469.undef()) t138469 = Value(8.0); Value s2_60509 = t138469; Value t138470 = c[7]; if (t138470.undef()) t138470 = Value(object()); Value o_60510 = t138470; 
(void)({ Value t138472; t138472 = ({ const Value t138473 = get(get(P15_60503, NM(171), SITE(83803)), NM(655), SITE(83804)); if (t138473.none()) goto L138471; ({ const Value t138474[] = {({ Obj* t138475 = object(7); t138475->put(NM(321), x02_60504); t138475->put(NM(322), x12_60505); t138475->put(NM(368), y02_60506); t138475->put(NM(369), y12_60507); t138475->put(NM(140), h4_60508); t138475->put(NM(103), s2_60509); copyInto(t138475, o_60510); Value{t138475}; })}; invoke(t138473, NM(2), SITE(83805), t138474, uint32_t(1)); }); }); L138471: t138472; });
return undefined;
}
// draw 35166
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60639 = c[0]; Value L5_60640 = c[1]; Value X_60641 = c[2]; 
const Value t138719 = listOf(({ const Value t138718[] = {P15_60639, L5_60640, X_60641, made(SHAPE(1477), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t138718, uint32_t(4)); })); Value x_60642 = element(t138719, 0.0); Value y_60643 = element(t138719, 1.0);
(void)({ const Value t138720[] = {P15_60639, ({ const Value t138721[] = {Value((num(x_60642) * 0.74)), Value(0.0), Value((num(x_60642) * 0.3)), y_60643}; call(G.between_937, undefined, t138721, uint32_t(4)); }), Value(0.0), y_60643, Value(0.1)}; call(G.raise_929, undefined, t138720, uint32_t(5)); });
(void)({ const Value t138722[] = {P15_60639, ({ const Value t138723[] = {Value((num(x_60642) * 0.74)), Value(0.0), Value((num(x_60642) * 0.3)), y_60643}; call(G.two3_935, undefined, t138723, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t138722, uint32_t(4)); });
(void)({ const Value t138724[] = {P15_60639, ({ const Value t138725[] = {Value((num(x_60642) * 1.34)), Value(0.0), Value((num(x_60642) * 1.22)), Value((num(y_60643) - 8.0)), Value(3.0)}; call(G.two3_935, undefined, t138725, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_928, undefined, t138724, uint32_t(4)); });
(void)({ const Value t138726[] = {P15_60639, Value((num(x_60642) * 1.62)), Value((num(x_60642) * 1.6)), Value(0.0), add(L5_60640, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138726, uint32_t(8)); });
(void)({ const Value t138727 = P15_60639; ({ const Value t138728[] = {glue({TX(89), ({ const Value t138729[] = {Value((num(x_60642) * 0.3))}; call(G.N3_922, undefined, t138729, uint32_t(1)); }), TX(1), ({ const Value t138730[] = {add(y_60643, Value(11.0))}; call(G.N3_922, undefined, t138730, uint32_t(1)); }), TX(69), ({ const Value t138731[] = {Value((num(x_60642) * 0.92))}; call(G.N3_922, undefined, t138731, uint32_t(1)); }), TX(1), ({ const Value t138732[] = {add(y_60643, Value(5.0))}; call(G.N3_922, undefined, t138732, uint32_t(1)); }), TX(69), ({ const Value t138733[] = {Value((num(x_60642) * 0.86))}; call(G.N3_922, undefined, t138733, uint32_t(1)); }), TX(1), ({ const Value t138734[] = {add(y_60643, Value(9.0))}; call(G.N3_922, undefined, t138734, uint32_t(1)); }), TX(69), ({ const Value t138735[] = {Value((num(x_60642) * 0.34))}; call(G.N3_922, undefined, t138735, uint32_t(1)); }), TX(1), ({ const Value t138736[] = {add(y_60643, Value(15.0))}; call(G.N3_922, undefined, t138736, uint32_t(1)); }), TX(91)}), TX(70), Value(0.9)}; invoke(t138727, NM(129), SITE(83889), t138728, uint32_t(3)); }); });
return undefined;
}
// D11 35301
Value f9160(double m3_60727, double w_60728, Value L5_60722) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t138957[] = {Value((m3_60727 - w_60728))}; call(G.N3_922, undefined, t138957, uint32_t(1)); }), TX(1), ({ const Value t138958[] = {Value((num(L5_60722) - 31.0))}; call(G.N3_922, undefined, t138958, uint32_t(1)); }), TX(69), ({ const Value t138959[] = {Value((m3_60727 + w_60728))}; call(G.N3_922, undefined, t138959, uint32_t(1)); }), TX(1), ({ const Value t138960[] = {Value((num(L5_60722) - 31.0))}; call(G.N3_922, undefined, t138960, uint32_t(1)); }), TX(90), ({ const Value t138961[] = {Value((m3_60727 + w_60728))}; call(G.N3_922, undefined, t138961, uint32_t(1)); }), TX(1), ({ const Value t138962[] = {Value((num(L5_60722) - 20.0))}; call(G.N3_922, undefined, t138962, uint32_t(1)); }), TX(67), ({ const Value t138963[] = {Value(m3_60727)}; call(G.N3_922, undefined, t138963, uint32_t(1)); }), TX(1), ({ const Value t138964[] = {Value((num(L5_60722) - 19.0))}; call(G.N3_922, undefined, t138964, uint32_t(1)); }), TX(90), ({ const Value t138965[] = {Value((m3_60727 - w_60728))}; call(G.N3_922, undefined, t138965, uint32_t(1)); }), TX(1), ({ const Value t138966[] = {Value((num(L5_60722) - 20.0))}; call(G.N3_922, undefined, t138966, uint32_t(1)); }), TX(67), ({ const Value t138967[] = {Value((m3_60727 - w_60728))}; call(G.N3_922, undefined, t138967, uint32_t(1)); }), TX(1), ({ const Value t138968[] = {Value((num(L5_60722) - 31.0))}; call(G.N3_922, undefined, t138968, uint32_t(1)); }), TX(91)});
}
// q2 35445
Value f9181(Value d_60836, Value c2_60837, Value a2_60838, Value P15_60824) { 
return ({ const Value t139214 = P15_60824; ({ const Value t139215[] = {d_60836, c2_60837, a2_60838}; invoke(t139214, NM(129), SITE(83943), t139215, uint32_t(3)); }); });
}
// high 35671
Value w9219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61015 = c[0]; Value o_61016 = c[1]; 
Value y_61017 = ({ const Value t139551 = (equal(Value(kindOf(t_61015)), TX(523)) ? ({ const Value t139550[] = {t_61015}; call(G.list2_948, undefined, t139550, uint32_t(1)); }) : t_61015); ({ const Value t139552[] = {Value(function(w9220, "", 1, {o_61016, self}, 2))}; invoke(t139551, NM(16), SITE(84022), t139552, uint32_t(1)); }); });
return listed({({ const Value t139553 = global(NM(14), SITE(84023)); ({ Arr* t139554 = array(1); spread(t139554, y_61017); const Value t139554r = invoke(t139553, NM(134), SITE(84024), t139554->a, uint32_t(t139554->n)); keep(t139554); t139554r; }); }), ({ const Value t139555 = global(NM(14), SITE(84025)); ({ Arr* t139556 = array(1); spread(t139556, y_61017); const Value t139556r = invoke(t139555, NM(130), SITE(84026), t139556->a, uint32_t(t139556->n)); keep(t139556); t139556r; }); })});
}
// f 35675
Value w9221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61020 = c[0]; Value col_61021 = c[1]; Value t139560 = c[2]; if (t139560.undef()) t139560 = Value(1.0); Value a2_61022 = t139560; Value t139561 = c[3]; if (t139561.undef()) t139561 = Value(0.0); Value o_61023 = t139561; 
(void)({ const Value t139562 = get(self, NM(876), SITE(84028)); ({ const Value t139563[] = {({ const Value t139564 = self; ({ const Value t139565[] = {t_61020, Value(true), o_61023}; invoke(t139564, NM(550), SITE(84029), t139565, uint32_t(3)); }); }), col_61021, a2_61022}; invoke(t139562, NM(116), SITE(84030), t139563, uint32_t(3)); }); });
return undefined;
}
// strokes 37795
Value w9392(const Call& c) { Globals& G = *now_; (void)c;     Value word5_61663 = c[0]; 
if (equal(word5_61663, TX(1119))) {
return made(SHAPE(1507), {Value(1.5), G.MAN2_1021});
}
Value l_61664 = Value(array());
double x_61665 = 0.0;
for (Walk t142006(word5_61663); t142006.next();) { Value ch2_61666 = t142006.now();
{
for (Walk t142007(({ const Value t142008 = element(G.LET_1020, ch2_61666); truthy(t142008) ? t142008 : Value(array()); })); t142007.next();) { Value q2_61667 = t142007.now();
(void)({ const Value t142009 = l_61664; ({ const Value t142010[] = {listed({({ Value t142011 = element(q2_61667, 0.0); add(t142011, Value(x_61665)); }), element(q2_61667, 1.0), ({ Value t142012 = element(q2_61667, 2.0); add(t142012, Value(x_61665)); }), element(q2_61667, 3.0), Value(0.14)})}; invoke(t142009, NM(2), SITE(85266), t142010, uint32_t(1)); }); });
}
(void)(x_61665 = (x_61665 + 0.72));
}
}
return made(SHAPE(1507), {Value((x_61665 - 0.1)), l_61664});
}
// draw 41237
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62932 = c[0]; Value r4_62933 = c[1]; Value s2_62934 = c[2]; 
Value q2_62935 = (less(({ const Value t144503[] = {Value(1.0)}; call(r4_62933, undefined, t144503, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_62936 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144504 = P15_62932; ({ const Value t144505[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_62935}; invoke(t144504, NM(476), SITE(87069), t144505, uint32_t(5)); }); });
(void)({ const Value t144506 = P15_62932; ({ const Value t144507[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144508 = P15_62932; ({ const Value t144509[] = {G.TILE2_1216}; invoke(t144508, NM(565), SITE(87070), t144509, uint32_t(1)); }); })}; invoke(t144506, NM(562), SITE(87071), t144507, uint32_t(2)); }); });
(void)({ const Value t144510[] = {P15_62932, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_62934, Value(0.3)}; call(G.win_1219, undefined, t144510, uint32_t(9)); });
(void)({ const Value t144511 = P15_62932; ({ const Value t144512[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_62935}; invoke(t144511, NM(476), SITE(87072), t144512, uint32_t(5)); }); });
(void)({ const Value t144513 = P15_62932; ({ const Value t144514[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_62935}; invoke(t144513, NM(562), SITE(87073), t144514, uint32_t(2)); }); });
(void)({ const Value t144515 = P15_62932; ({ const Value t144516[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1225}; invoke(t144515, NM(349), SITE(87074), t144516, uint32_t(4)); }); });
(void)({ const Value t144517 = P15_62932; ({ const Value t144518[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144517, NM(476), SITE(87075), t144518, uint32_t(5)); }); });
(void)({ const Value t144519[] = {P15_62932, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_62934, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144519, uint32_t(9)); });
for (Walk t144520(listed({Value(0.0), Value(19.0)})); t144520.next();) { Value a2_62937 = t144520.now();
{
(void)({ const Value t144521 = P15_62932; ({ const Value t144522[] = {a2_62937, Value((-2.0)), Value(7.6), Value(34.0), q2_62935}; invoke(t144521, NM(476), SITE(87076), t144522, uint32_t(5)); }); });
for (Walk t144523(listed({Value(11.0), Value(22.0), Value(31.0)})); t144523.next();) { Value b_62938 = t144523.now();
(void)({ const Value t144524 = P15_62932; ({ const Value t144525[] = {Value((num(a2_62937) - 0.3)), b_62938, Value(8.2), Value(0.8), w_62936}; invoke(t144524, NM(476), SITE(87077), t144525, uint32_t(5)); }); });
}
(void)({ const Value t144526[] = {P15_62932, add(a2_62937, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_62934, a2_62937), Value(0.2)}; call(G.win_1219, undefined, t144526, uint32_t(9)); });
(void)({ const Value t144527[] = {P15_62932, add(a2_62937, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_62934, a2_62937), Value(1.0)), Value(0.2)}; call(G.win_1219, undefined, t144527, uint32_t(9)); });
(void)({ const Value t144528[] = {P15_62932, add(a2_62937, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1221, undefined, t144528, uint32_t(4)); });
(void)({ const Value t144529[] = {P15_62932, a2_62937, Value(32.0), Value(7.6), G.COPPER_1214}; call(G.onion_1223, undefined, t144529, uint32_t(5)); });
}
}
return undefined;
}
// q2 41640
Value f9685(Value R6_63104) { 
return get(R6_63104, NM(2914), SITE(87334));
}
Value w9685(const Call& c) { (void)c;  return Value(f9685(c[0])); }
// r 41682
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63139 = c.fn->held_()[0]; const Value e_63141 = c.fn->held_()[1];  Value q2_63143 = c[0]; 
return ({ const Value t145038[] = {get(i_63139, NM(492), SITE(87406)), e_63141, q2_63143}; call(G.hash_268, undefined, t145038, uint32_t(3)); });
}
// topAhead 42155
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63394 = c[0]; Value i_63395 = c[1]; 
Value k_63396 = ({ const Value t145701[] = {land2_63394, i_63395}; call(G.kindOf2_1303, undefined, t145701, uint32_t(2)); });
return (truthy(element(G.SLABS_1268, k_63396)) ? Value(function(w9748, "", 0, {k_63396}, 2)) : (equal(k_63396, TX(559)) ? Value(function(w9749, "", 1, {}, 2)) : (equal(k_63396, TX(558)) ? Value(function(w9750, "", 1, {}, 2)) : (equal(k_63396, TX(1102)) ? Value(function(w9751, "", 1, {}, 2)) : (equal(k_63396, TX(179)) ? Value(function(w9752, "", 0, {}, 2)) : (equal(k_63396, TX(557)) ? Value(function(w9753, "", 0, {}, 2)) : (equal(k_63396, TX(563)) ? Value(function(w9754, "", 0, {}, 2)) : (equal(k_63396, TX(554)) ? Value(function(w9755, "", 0, {}, 2)) : (equal(k_63396, TX(562)) ? Value(function(w9756, "", 0, {}, 2)) : null)))))))));
}
// topSide 42162
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63401 = c[0]; Value i_63402 = c[1]; 
Value k_63403 = ({ const Value t145715[] = {land2_63401, i_63402}; call(G.kindOf2_1303, undefined, t145715, uint32_t(2)); }); Value S44_63404 = element(G.SLABS_1268, k_63403);
return (truthy(S44_63404) ? Value(function(w9758, "", 0, {S44_63404}, 2)) : (equal(k_63403, TX(559)) ? Value(function(w9759, "", 1, {}, 2)) : (equal(k_63403, TX(558)) ? Value(function(w9760, "", 1, {}, 2)) : (equal(k_63403, TX(563)) ? Value(function(w9761, "", 0, {}, 2)) : (equal(k_63403, TX(554)) ? Value(function(w9762, "", 0, {}, 2)) : (equal(k_63403, TX(562)) ? Value(function(w9763, "", 0, {}, 2)) : null))))));
}
// P15 43179
Value f9875(double t_64007, Value z_64001, double z2_64003, Value i_63996, double up6_64002, Value K2_63995, double w_64004) { Globals& G = *now_; 
Value Z7_64008 = ({ const Value t147333[] = {z_64001, Value(z2_64003), Value(t_64007)}; call(G.mix3_265, undefined, t147333, uint32_t(3)); }); Value X_64009 = ({ Value t147334 = add(get(i_63996, NM(103), SITE(88892)), Value(((up6_64002 * 150.0) * t_64007))); add(t147334, Value(((26.0 * std::sin(num(add(Value((t_64007 * 7.0)), get(i_63996, NM(492), SITE(88893)))))) * t_64007))); });
return listed({({ const Value t147335 = K2_63995; ({ const Value t147336[] = {X_64009, Z7_64008}; invoke(t147335, NM(592), SITE(88894), t147336, uint32_t(2)); }); }), ({ const Value t147337 = K2_63995; ({ const Value t147338[] = {add(({ const Value t147339 = get(K2_63995, NM(104), SITE(88895)); ({ const Value t147340[] = {X_64009, Z7_64008}; invoke(t147339, NM(81), SITE(88896), t147340, uint32_t(2)); }); }), Value(1.0)), Z7_64008}; invoke(t147337, NM(593), SITE(88897), t147338, uint32_t(2)); }); }), Value((({ double t147341 = (w_64004 * num(get(K2_63995, NM(116), SITE(88898)))); (t147341 / num(add(Z7_64008, get(K2_63995, NM(587), SITE(88899))))); }) * (0.7 + (0.3 * std::cos((t_64007 * 5.0))))))});
}
// fences 43400
Value w9894(const Call& c) { (void)c;     Value K2_64130 = c[0]; Value i_64131 = c[1]; Value T6_64132 = c[2]; 
const Value t147636 = K2_64130; needObject(t147636); Value c2_64133 = get(t147636, NM(186), SITE(89096)); const Value t147637 = T6_64132; needObject(t147637); Value m3_64134 = get(t147637, NM(302), SITE(89097)); Value X_64135 = get(t147637, NM(477), SITE(89098)); Value y_64136 = get(t147637, NM(8), SITE(89099)); double W9_64137 = 210.0;
(void)({ const Value t147638 = c2_64133; invoke(t147638, NM(119), SITE(89100), nullptr, uint32_t(0)); });
{ double e_64140 = 0.0;
for (; (e_64140 <= 30.0); (e_64140 = (e_64140 + 1.0))) {
{
double u_64141 = ((e_64140 / 15.0) - 1.0);
(void)({ const Value t147640 = c2_64133; ({ const Value t147641[] = {add(X_64135, Value(((u_64141 * W9_64137) * num(m3_64134)))), Value((num(y_64136) - ((f9895(u_64141, i_64131) - 2.0) * num(m3_64134))))}; invoke(t147640, NM(276), SITE(89101), t147641, uint32_t(2)); }); });
}
} }
(void)({ const Value t147642 = c2_64133; ({ const Value t147643[] = {add(X_64135, Value((W9_64137 * num(m3_64134)))), add(y_64136, Value((12.0 * num(m3_64134))))}; invoke(t147642, NM(276), SITE(89102), t147643, uint32_t(2)); }); });
(void)({ const Value t147644 = c2_64133; ({ const Value t147645[] = {Value((num(X_64135) - (W9_64137 * num(m3_64134)))), add(y_64136, Value((12.0 * num(m3_64134))))}; invoke(t147644, NM(276), SITE(89103), t147645, uint32_t(2)); }); });
(void)({ const Value t147646 = c2_64133; invoke(t147646, NM(277), SITE(89104), nullptr, uint32_t(0)); });
(void)({ const Value t147651 = ({ const Value t147647 = K2_64130; ({ const Value t147648[] = {({ const Value t147649 = K2_64130; ({ const Value t147650[] = {get(K2_64130, NM(640), SITE(89105)), get(get(K2_64130, NM(207), SITE(89106)), NM(579), SITE(89107)), get(T6_64132, NM(641), SITE(89108))}; invoke(t147649, NM(556), SITE(89109), t147650, uint32_t(3)); }); })}; invoke(t147647, NM(555), SITE(89110), t147648, uint32_t(1)); }); }); set(c2_64133, NM(27), t147651, SITE(89111)); t147651; });
(void)({ const Value t147652 = c2_64133; invoke(t147652, NM(204), SITE(89112), nullptr, uint32_t(0)); });
(void)({ const Value t147653 = get(T6_64132, NM(49), SITE(89113)); set(c2_64133, NM(289), t147653, SITE(89114)); t147653; });
(void)({ const double t147654 = 0.7; set(c2_64133, NM(290), Value(t147654), SITE(89115)); t147654; });
(void)({ const Value t147655 = c2_64133; invoke(t147655, NM(291), SITE(89116), nullptr, uint32_t(0)); });
(void)({ const Value t147656 = get(T6_64132, NM(49), SITE(89117)); set(c2_64133, NM(289), t147656, SITE(89118)); t147656; });
(void)({ const double t147657 = Jmax(0.7, (0.3 * num(m3_64134))); set(c2_64133, NM(290), Value(t147657), SITE(89119)); t147657; });
(void)({ const Value t147658 = c2_64133; invoke(t147658, NM(119), SITE(89120), nullptr, uint32_t(0)); });
{ double j_64142 = 0.0;
for (; (j_64142 < 7.0); (j_64142 = (j_64142 + 1.0))) {
{
double a2_64143 = ((num(({ const Value t147660 = T6_64132; ({ const Value t147661[] = {Value(1.0), Value(j_64142)}; invoke(t147660, NM(61), SITE(89121), t147661, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_64144 = add(X_64135, Value((a2_64143 * num(m3_64134)))); double Y0_64145 = (num(y_64136) - (({ double t147662 = (f9895(((a2_64143 + 12.0) / W9_64137), i_64131) - 8.0); Jmin(t147662, (10.0 + (j_64142 * 5.0))); }) * num(m3_64134)));
{ double e_64146 = 0.0;
for (; (e_64146 < 7.0); (e_64146 = (e_64146 + 1.0))) {
{
(void)({ const Value t147664 = c2_64133; ({ const Value t147665[] = {add(x_64144, Value(((e_64146 * 4.0) * num(m3_64134)))), Value(Y0_64145)}; invoke(t147664, NM(326), SITE(89122), t147665, uint32_t(2)); }); });
(void)({ const Value t147666 = c2_64133; ({ const Value t147667[] = {add(x_64144, Value((((e_64146 * 4.0) - 0.8) * num(m3_64134)))), Value((Y0_64145 - (3.6 * num(m3_64134))))}; invoke(t147666, NM(276), SITE(89123), t147667, uint32_t(2)); }); });
}
} }
for (Walk t147668(listed({Value(1.2), Value(2.4), Value(3.4)})); t147668.next();) { Value b_64147 = t147668.now();
{
(void)({ const Value t147669 = c2_64133; ({ const Value t147670[] = {Value((num(x_64144) - (0.8 * num(m3_64134)))), Value((Y0_64145 - (num(b_64147) * num(m3_64134))))}; invoke(t147669, NM(326), SITE(89124), t147670, uint32_t(2)); }); });
(void)({ const Value t147671 = c2_64133; ({ const Value t147672[] = {add(x_64144, Value((24.0 * num(m3_64134)))), Value((Y0_64145 - (num(b_64147) * num(m3_64134))))}; invoke(t147671, NM(276), SITE(89125), t147672, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t147679 = ({ const Value t147673 = K2_64130; ({ const Value t147674[] = {({ const Value t147675 = K2_64130; ({ const Value t147676[] = {({ const Value t147677 = get(K2_64130, NM(207), SITE(89126)); ({ const Value t147678[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t147677, NM(193), SITE(89127), t147678, uint32_t(1)); }); }), get(get(K2_64130, NM(207), SITE(89128)), NM(579), SITE(89129)), get(T6_64132, NM(641), SITE(89130))}; invoke(t147675, NM(556), SITE(89131), t147676, uint32_t(3)); }); })}; invoke(t147673, NM(555), SITE(89132), t147674, uint32_t(1)); }); }); set(c2_64133, NM(289), t147679, SITE(89133)); t147679; });
(void)({ const Value t147680 = c2_64133; invoke(t147680, NM(291), SITE(89134), nullptr, uint32_t(0)); });
return undefined;
}
// wedding 43961
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64341 = c[0]; Value q2_64342 = c[1]; Value T6_64343 = c[2]; 
const Value t148371 = K2_64341; needObject(t148371); Value c2_64344 = get(t148371, NM(186), SITE(89660));
double n3_64345 = 7.0;
(void)({ const Value t148372 = K2_64341; ({ const Value t148373[] = {get(q2_64342, NM(103), SITE(89661)), get(q2_64342, NM(493), SITE(89662)), made(SHAPE(1552), {TX(11700), TX(11700), TX(518), Value(1.0)})}; invoke(t148372, NM(505), SITE(89663), t148373, uint32_t(3)); }); });
const Value t148376 = listOf(({ const Value t148374 = T6_64343; ({ const Value t148375[] = {add(get(q2_64342, NM(103), SITE(89664)), Value(0.8))}; invoke(t148374, NM(81), SITE(89665), t148375, uint32_t(1)); }); })); Value x_64346 = element(t148376, 0.0); Value y_64347 = element(t148376, 1.0); Value m3_64348 = get(T6_64343, NM(302), SITE(89666));
(void)({ const Value t148379 = ({ const Value t148377 = T6_64343; ({ const Value t148378[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148377, NM(204), SITE(89667), t148378, uint32_t(1)); }); }); set(c2_64344, NM(27), t148379, SITE(89668)); t148379; });
(void)({ const Value t148380 = get(T6_64343, NM(190), SITE(89669)); set(c2_64344, NM(289), t148380, SITE(89670)); t148380; });
(void)({ const double t148381 = 0.8; set(c2_64344, NM(290), Value(t148381), SITE(89671)); t148381; });
(void)({ const Value t148382 = c2_64344; invoke(t148382, NM(119), SITE(89672), nullptr, uint32_t(0)); });
(void)({ const Value t148383 = c2_64344; ({ const Value t148384[] = {Value((num(x_64346) - (0.14 * num(m3_64348)))), Value((num(y_64347) - (1.4 * num(m3_64348))))}; invoke(t148383, NM(326), SITE(89673), t148384, uint32_t(2)); }); });
(void)({ const Value t148385 = c2_64344; ({ const Value t148386[] = {add(x_64346, Value((0.14 * num(m3_64348)))), Value((num(y_64347) - (1.4 * num(m3_64348))))}; invoke(t148385, NM(276), SITE(89674), t148386, uint32_t(2)); }); });
(void)({ const Value t148387 = c2_64344; ({ const Value t148388[] = {add(x_64346, Value((0.55 * num(m3_64348)))), y_64347}; invoke(t148387, NM(276), SITE(89675), t148388, uint32_t(2)); }); });
(void)({ const Value t148389 = c2_64344; ({ const Value t148390[] = {Value((num(x_64346) - (0.55 * num(m3_64348)))), y_64347}; invoke(t148389, NM(276), SITE(89676), t148390, uint32_t(2)); }); });
(void)({ const Value t148391 = c2_64344; invoke(t148391, NM(277), SITE(89677), nullptr, uint32_t(0)); });
(void)({ const Value t148392 = c2_64344; invoke(t148392, NM(204), SITE(89678), nullptr, uint32_t(0)); });
(void)({ const Value t148393 = c2_64344; invoke(t148393, NM(291), SITE(89679), nullptr, uint32_t(0)); });
(void)({ const Value t148396 = ({ const Value t148394 = T6_64343; ({ const Value t148395[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148394, NM(204), SITE(89680), t148395, uint32_t(1)); }); }); set(c2_64344, NM(27), t148396, SITE(89681)); t148396; });
(void)({ const Value t148397 = c2_64344; invoke(t148397, NM(119), SITE(89682), nullptr, uint32_t(0)); });
(void)({ const Value t148398 = c2_64344; ({ const Value t148399[] = {x_64346, Value((num(y_64347) - (1.58 * num(m3_64348)))), Value((0.13 * num(m3_64348))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148398, NM(275), SITE(89683), t148399, uint32_t(5)); }); });
(void)({ const Value t148400 = c2_64344; invoke(t148400, NM(204), SITE(89684), nullptr, uint32_t(0)); });
{ double j_64349 = 0.0;
for (; (j_64349 < n3_64345); (j_64349 = (j_64349 + 1.0))) {
(void)({ const Value t148402 = K2_64341; ({ const Value t148403[] = {({ Value t148404 = get(q2_64342, NM(103), SITE(89685)); add(t148404, Value(((j_64349 < 3.0) ? ((-2.0) - (j_64349 * 0.9)) : (1.0 + (j_64349 * 0.8))))); }), get(q2_64342, NM(493), SITE(89686)), ({ Obj* t148405 = object(5); copyInto(t148405, ({ const Value t148406 = K2_64341; ({ const Value t148407[] = {({ Value t148408 = get(q2_64342, NM(495), SITE(89687)); add(t148408, Value(j_64349)); })}; invoke(t148406, NM(631), SITE(89688), t148407, uint32_t(1)); }); })); t148405->put(NM(361), ((Jmod(j_64349, 3.0) == 1.0) ? TX(1413) : TX(500))); t148405->put(NM(84), ((Jmod(j_64349, 3.0) == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t148405->put(NM(370), Value(((j_64349 < 3.0) ? 1.0 : (-1.0)))); t148405->put(NM(152), Value(((j_64349 == 5.0) ? 0.65 : 1.0))); Value{t148405}; })}; invoke(t148402, NM(505), SITE(89689), t148403, uint32_t(3)); }); });
} }
(void)({ const Value t148409 = K2_64341; ({ const Value t148410[] = {made(SHAPE(1553), {TX(265), Value((num(get(q2_64342, NM(103), SITE(89690))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11701), Value(0.0), Value(1.0)}), get(q2_64342, NM(493), SITE(89691)), get(T6_64343, NM(1558), SITE(89692))}; invoke(t148409, NM(1596), SITE(89693), t148410, uint32_t(3)); }); });
return undefined;
}
// function 45779
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65237 = c[0]; Value i_65238 = c[1]; Value T6_65239 = c[2]; 
double g_65240 = (num(({ const Value t151261 = K2_65237; ({ const Value t151262[] = {Value(0.55), get(T6_65239, NM(302), SITE(91542))}; invoke(t151261, NM(34), SITE(91543), t151262, uint32_t(2)); }); })) * 1.15); Value B14_65241 = f477(K2_65237, T6_65239, made(SHAPE(963), {Value(g_65240)})); double up6_65242 = 30.0; double k_65243 = double(i32((num(({ const Value t151263 = T6_65239; ({ const Value t151264[] = {Value(1.0)}; invoke(t151263, NM(61), SITE(91544), t151264, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65244 = (less(({ const Value t151265 = T6_65239; ({ const Value t151266[] = {Value(2.0)}; invoke(t151265, NM(61), SITE(91545), t151266, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65245 = f477(K2_65237, T6_65239, made(SHAPE(1564), {Value(g_65240), Value(up6_65242), Value(dir_65244)})); Value wall6_65246 = ({ Value t151269 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t151269, double(i32((num(({ const Value t151267 = T6_65239; ({ const Value t151268[] = {Value(3.0)}; invoke(t151267, NM(61), SITE(91546), t151268, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_65247 = ({ const Value t151270 = wall6_65246; ({ const Value t151271[] = {Value(function(w10027, "", 1, {}, 2))}; invoke(t151270, NM(16), SITE(91547), t151271, uint32_t(1)); }); }); Value roof6_65248 = (less(({ const Value t151272 = T6_65239; ({ const Value t151273[] = {Value(4.0)}; invoke(t151272, NM(61), SITE(91548), t151273, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_1161 : G.SLATE_1160);
(void)({ const Value t151274 = B14_65241; ({ const Value t151275[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_65242 + 1.0))}), listed({Value(44.0), Value((up6_65242 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_65239, NM(1405), SITE(91549))}; invoke(t151274, NM(562), SITE(91550), t151275, uint32_t(2)); }); });
(void)({ const Value t151276 = B14_65241; ({ const Value t151277[] = {listed({listed({Value(30.0), Value(up6_65242)}), listed({Value(44.0), Value((up6_65242 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t151276, NM(215), SITE(91551), t151277, uint32_t(2)); }); });
{ double e_65258 = 0.0;
for (; (e_65258 < 9.0); (e_65258 = (e_65258 + 1.0))) {
{
double a2_65259 = ({ double t151281 = ((-92.0) + (e_65258 * 23.0)); (t151281 + (9.0 * num(({ const Value t151279 = T6_65239; ({ const Value t151280[] = {Value(5.0), Value(e_65258)}; invoke(t151279, NM(61), SITE(91552), t151280, uint32_t(2)); }); })))); }); double b_65260 = ((std::fabs(a2_65259) < 44.0) ? (10.0 + (8.0 * num(({ const Value t151282 = T6_65239; ({ const Value t151283[] = {Value(6.0), Value(e_65258)}; invoke(t151282, NM(61), SITE(91553), t151283, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_65259) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t151284 = B14_65241; ({ const Value t151285[] = {Value(a2_65259), Value(b_65260), Value((9.0 + (6.0 * num(({ const Value t151286 = T6_65239; ({ const Value t151287[] = {Value(7.0), Value(e_65258)}; invoke(t151286, NM(61), SITE(91554), t151287, uint32_t(2)); }); }))))), (less(({ const Value t151288 = T6_65239; ({ const Value t151289[] = {Value(8.0), Value(e_65258)}; invoke(t151288, NM(61), SITE(91555), t151289, uint32_t(2)); }); }), Value(0.4), 0) ? TX(537) : TX(225)), Value(e_65258)}; invoke(t151284, NM(574), SITE(91556), t151285, uint32_t(5)); }); });
}
} }
(void)({ const Value t151290 = P15_65245; ({ const Value t151291[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t151290, NM(562), SITE(91557), t151291, uint32_t(2)); }); });
if ((k_65243 == 0.0)) {
{
(void)({ const Value t151292 = P15_65245; ({ const Value t151293[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_65247}; invoke(t151292, NM(570), SITE(91558), t151293, uint32_t(5)); }); });
(void)({ const Value t151294 = P15_65245; ({ const Value t151295[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t151296 = P15_65245; ({ const Value t151297[] = {roof6_65248}; invoke(t151296, NM(565), SITE(91559), t151297, uint32_t(1)); }); })}; invoke(t151294, NM(562), SITE(91560), t151295, uint32_t(2)); }); });
(void)({ const Value t151298 = P15_65245; ({ const Value t151299[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_65238, NM(492), SITE(91561))}; invoke(t151298, NM(569), SITE(91562), t151299, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t151300 = P15_65245; ({ const Value t151301[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_65243 == 1.0) ? 29.0 : 32.0)), shade10_65247}; invoke(t151300, NM(476), SITE(91563), t151301, uint32_t(5)); }); });
(void)({ const Value t151302 = P15_65245; ({ const Value t151303[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_65238, NM(492), SITE(91564))}; invoke(t151302, NM(569), SITE(91565), t151303, uint32_t(9)); }); });
if ((k_65243 == 1.0)) {
(void)({ const Value t151304 = P15_65245; ({ const Value t151305[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t151306 = P15_65245; ({ const Value t151307[] = {roof6_65248}; invoke(t151306, NM(565), SITE(91566), t151307, uint32_t(1)); }); })}; invoke(t151304, NM(562), SITE(91567), t151305, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151308 = P15_65245; ({ const Value t151309[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_65247}; invoke(t151308, NM(476), SITE(91568), t151309, uint32_t(5)); }); });
(void)f10028((-7.8), 32.4, 12.6, shade10_65247, P15_65245, T6_65239, g_65240);
}
}
}
}
(void)({ const Value t151310 = P15_65245; ({ const Value t151311[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_65246, roof6_65248, Value(1.5)}; invoke(t151310, NM(282), SITE(91569), t151311, uint32_t(8)); }); });
(void)({ const Value t151312 = P15_65245; ({ const Value t151313[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_65238, NM(492), SITE(91570)), Value(1.0))}; invoke(t151312, NM(569), SITE(91571), t151313, uint32_t(9)); }); });
(void)({ const Value t151314 = P15_65245; ({ const Value t151315[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_65238, NM(492), SITE(91572)), Value(2.0))}; invoke(t151314, NM(569), SITE(91573), t151315, uint32_t(9)); }); });
(void)({ const Value t151316 = P15_65245; ({ const Value t151317[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_65246, roof6_65248, Value(1.0)}; invoke(t151316, NM(282), SITE(91574), t151317, uint32_t(8)); }); });
(void)({ const Value t151318 = P15_65245; ({ const Value t151319[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_65238, NM(492), SITE(91575)), Value(3.0))}; invoke(t151318, NM(569), SITE(91576), t151319, uint32_t(9)); }); });
(void)({ const Value t151320 = P15_65245; ({ const Value t151321[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_65246}; invoke(t151320, NM(476), SITE(91577), t151321, uint32_t(5)); }); });
(void)f10028((-38.0), 5.6, 80.0, wall6_65246, P15_65245, T6_65239, g_65240);
(void)({ const Value t151322 = P15_65245; ({ const Value t151323[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_65238, NM(492), SITE(91578)), Value(5.0)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t151322, NM(569), SITE(91579), t151323, uint32_t(10)); }); });
for (Walk t151324(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t151324.next();) { const Value t151325 = listOf(t151324.now()); Value a2_65261 = element(t151325, 0.0); Value h4_65262 = element(t151325, 1.0);
{
(void)({ const Value t151326 = P15_65245; ({ const Value t151327[] = {a2_65261, Value((-5.0)), Value(8.0), add(h4_65262, Value(5.0)), wall6_65246}; invoke(t151326, NM(570), SITE(91580), t151327, uint32_t(5)); }); });
(void)({ const Value t151328 = P15_65245; ({ const Value t151329[] = {listed({listed({Value((num(a2_65261) - 0.7)), Value((num(h4_65262) - 0.2))}), listed({add(a2_65261, Value(4.0)), add(h4_65262, Value(8.0))}), listed({add(a2_65261, Value(8.7)), Value((num(h4_65262) - 0.2))})}), ({ const Value t151330 = P15_65245; ({ const Value t151331[] = {roof6_65248}; invoke(t151330, NM(565), SITE(91581), t151331, uint32_t(1)); }); })}; invoke(t151328, NM(562), SITE(91582), t151329, uint32_t(2)); }); });
(void)({ const Value t151332 = P15_65245; ({ const Value t151333[] = {add(a2_65261, Value(3.3)), Value((num(h4_65262) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_65238, NM(492), SITE(91583)), a2_65261)}; invoke(t151332, NM(569), SITE(91584), t151333, uint32_t(9)); }); });
}
}
(void)({ const Value t151334 = P15_65245; ({ const Value t151335[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_65246}; invoke(t151334, NM(476), SITE(91585), t151335, uint32_t(5)); }); });
(void)({ const Value t151336 = P15_65245; ({ const Value t151337[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t151338 = P15_65245; ({ const Value t151339[] = {roof6_65248}; invoke(t151338, NM(565), SITE(91586), t151339, uint32_t(1)); }); })}; invoke(t151336, NM(562), SITE(91587), t151337, uint32_t(2)); }); });
(void)({ const Value t151340 = P15_65245; ({ const Value t151341[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t151340, NM(562), SITE(91588), t151341, uint32_t(2)); }); });
(void)({ const Value t151342 = P15_65245; ({ const Value t151343[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_65243)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_65243)})})}), get(P15_65245, NM(190), SITE(91589)), Value(0.9)}; invoke(t151342, NM(210), SITE(91590), t151343, uint32_t(3)); }); });
Value f3_65250 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_65243); double t_65251 = (num(get(K2_65237, NM(502), SITE(91591))) * 2.6);
(void)({ const Value t151344 = P15_65245; ({ const Value t151345[] = {listed({listed({Value((-1.5)), f3_65250}), listed({Value(2.6), Value(((num(f3_65250) - 0.4) + (0.3 * std::sin(t_65251))))}), listed({Value(2.6), Value(((num(f3_65250) - 2.2) + (0.3 * std::sin(t_65251))))}), listed({Value((-1.5)), Value((num(f3_65250) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t151344, NM(562), SITE(91592), t151345, uint32_t(2)); }); });
(void)({ const Value t151346 = P15_65245; ({ const Value t151347[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t151346, NM(567), SITE(91593), t151347, uint32_t(3)); }); });
(void)({ const Value t151348 = P15_65245; ({ const Value t151349[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t151348, NM(567), SITE(91594), t151349, uint32_t(3)); }); });
(void)({ const Value t151350 = P15_65245; ({ const Value t151351[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t151350, NM(567), SITE(91595), t151351, uint32_t(3)); }); });
return undefined;
}
// function 45780
Value w10027(const Call& c) { (void)c;     Value v_65252 = c[0]; 
return Value((num(v_65252) * 0.9));
}
// tanks 46153
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65511 = c[0]; Value r4_65512 = c[1]; Value s2_65513 = c[2]; 
double n3_65514 = (3.0 + double(i32((num(({ const Value t151924[] = {Value(2.0)}; call(r4_65512, undefined, t151924, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65515 = 0.0;
for (; (e_65515 < n3_65514); (e_65515 = (e_65515 + 1.0))) {
{
double w_65516 = (15.0 + (7.0 * num(({ const Value t151926[] = {s2_65513, Value(e_65515)}; call(G.hash_268, undefined, t151926, uint32_t(2)); })))); double a2_65517 = ((e_65515 - (n3_65514 / 2.0)) * 23.0); double h4_65518 = (11.0 + (5.0 * num(({ const Value t151927[] = {s2_65513, Value(e_65515), Value(1.0)}; call(G.hash_268, undefined, t151927, uint32_t(3)); }))));
(void)({ const Value t151928 = P15_65511; ({ const Value t151929[] = {Value(a2_65517), Value((-1.0)), Value(w_65516), Value((h4_65518 + 1.0)), ({ Value t151931 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t151931, double(i32((num(({ const Value t151930[] = {s2_65513, Value(e_65515), Value(2.0)}; call(G.hash_268, undefined, t151930, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t151928, NM(570), SITE(91919), t151929, uint32_t(5)); }); });
(void)({ const Value t151932 = P15_65511; ({ const Value t151933[] = {listed({listed({listed({Value(a2_65517), Value(h4_65518)}), listed({Value((a2_65517 + w_65516)), Value(h4_65518)})}), listed({listed({Value((a2_65517 + (w_65516 * 0.2))), Value(0.0)}), listed({Value((a2_65517 + (w_65516 * 0.7))), Value(h4_65518)})})}), get(P15_65511, NM(190), SITE(91920)), Value(0.7)}; invoke(t151932, NM(210), SITE(91921), t151933, uint32_t(3)); }); });
}
} }
(void)({ const Value t151934 = P15_65511; ({ const Value t151935[] = {listed({listed({listed({Value(((-n3_65514) * 11.5)), Value(2.0)}), listed({Value((n3_65514 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t151934, NM(210), SITE(91922), t151935, uint32_t(3)); }); });
return undefined;
}
// flash 50794
Value w10363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_66714 = get(self, NM(790), SITE(93641)); Value s2_66715 = get(T6_66714, NM(103), SITE(93642));
(void)({ const double t154601 = Jmin(6.0, num(add(get(self, NM(2413), SITE(93643)), Value(1.0)))); set(self, NM(2413), Value(t154601), SITE(93644)); t154601; });
if (less(get(self, NM(2413), SITE(93645)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t154602 = self; ({ const Value t154603[] = {Value(true)}; invoke(t154602, NM(774), SITE(93646), t154603, uint32_t(1)); }); });
double n3_66716 = 0.0;
for (Walk t154604(get(T6_66714, NM(117), SITE(93647))); t154604.next();) { Value o_66717 = t154604.now();
{
double d_66718 = (num(get(o_66717, NM(103), SITE(93648))) - num(s2_66715));
if (truthy(({ const Value t154610 = ({ const Value t154608 = ({ const Value t154605 = get(o_66717, NM(780), SITE(93649)); truthy(t154605) ? t154605 : get(o_66717, NM(822), SITE(93650)); }); truthy(t154608) ? t154608 : ({ const Value t154606 = G.SILENT_1614; ({ const Value t154607[] = {get(o_66717, NM(152), SITE(93651))}; invoke(t154606, NM(84), SITE(93652), t154607, uint32_t(1)); }); }); }); truthy(t154610) ? t154610 : Value(!truthy((less(get(o_66717, NM(370), SITE(93654)), Value(0.0), 0) ? Value(((d_66718 > 12.0) && (d_66718 < 150.0))) : ({ const Value t154609 = get(o_66717, NM(845), SITE(93653)); !truthy(t154609) ? t154609 : Value((std::fabs(d_66718) < 25.0)); })))); }))) {
continue;
}
if (((n3_66716 < 2.0) && ({ Value t154613 = ({ const Value t154611 = self; invoke(t154611, NM(1383), SITE(93655), nullptr, uint32_t(0)); }); less(t154613, ({ const Value t154612 = get(get(get(self, NM(1253), SITE(93656)), NM(2121), SITE(93657)), NM(1051), SITE(93658)); !t154612.none() ? t154612 : Value(0.22); }), 0); }))) {
{
(n3_66716 = (n3_66716 + 1.0));
(void)({ const Value t154614 = get(self, NM(2161), SITE(93659)); ({ const Value t154615[] = {made(SHAPE(1612), {o_66717, Value((0.4 + (0.7 * num(({ const Value t154616 = self; invoke(t154616, NM(1383), SITE(93660), nullptr, uint32_t(0)); }))))), Value(function(w10364, "do", 1, {}, 2))})}; invoke(t154614, NM(2), SITE(93661), t154615, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// bell 51002
Value w10373(const Call& c) { (void)c;     Value r4_66741 = c[0]; 
Value q2_66742 = Value(0.0);
{ double i_66743 = 0.0;
for (; (i_66743 < 4.0); (i_66743 = (i_66743 + 1.0))) {
(void)(q2_66742 = ({ Value t154653 = q2_66742; add(t154653, call(r4_66741, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_66742) - 2.0) * 1.732));
}
// function 51587
Value w10422(const Call& c) { (void)c;   const Value T6_66955 = c.fn->held_()[0];  Value a2_66967 = c[0]; Value b_66968 = c[1]; 
return Value(({ double t155303 = ({ double t155301 = ({ double t155300 = (truthy(get(a2_66967, NM(822), SITE(94363))) ? 0.0 : 10000.0); (t155300 + std::fabs(({ Value t155299 = get(a2_66967, NM(103), SITE(94364)); (num(t155299) - num(get(T6_66955, NM(103), SITE(94365)))); }))); }); (t155301 - (truthy(get(b_66968, NM(822), SITE(94366))) ? 0.0 : 10000.0)); }); (t155303 - std::fabs(({ Value t155302 = get(b_66968, NM(103), SITE(94367)); (num(t155302) - num(get(T6_66955, NM(103), SITE(94368)))); }))); }));
}
// function 51618
Value w10431(const Call& c) { (void)c;   const Value S44_66988 = c.fn->held_()[0]; const Value M7_66989 = c.fn->held_()[1]; const Value T6_66987 = c.fn->held_()[2];  Value o_66997 = c[0]; 
return Value(((((!truthy(get(o_66997, NM(780), SITE(94417))) && !truthy(({ const Value t155362 = S44_66988; ({ const Value t155363[] = {o_66997}; invoke(t155362, NM(84), SITE(94418), t155363, uint32_t(1)); }); }))) && !truthy(({ const Value t155364 = M7_66989; ({ const Value t155365[] = {o_66997}; invoke(t155364, NM(84), SITE(94419), t155365, uint32_t(1)); }); }))) && !equal(get(o_66997, NM(152), SITE(94420)), TX(2164))) && (f10429(o_66997, T6_66987) < 450.0)));
}
// rate 52435
Value w10499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67359 = c[0]; 
return Value(({ double t156288 = ({ double t156286 = (1.25 * num(get(self, NM(183), SITE(95460)))); (t156286 * (truthy(get(o_67359, NM(834), SITE(95461))) ? 0.78 : 1.0)); }); Jmin(t156288, num(({ const Value t156287[] = {o_67359}; call(G.slide_1707, undefined, t156287, uint32_t(1)); }))); }));
}
// secs 52439
Value w10500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67360 = c[0]; Value dz_67361 = c[1]; 
return ({ Value t156292 = ({ const Value t156289 = self; ({ const Value t156290[] = {o_67360, dz_67361}; invoke(t156289, NM(166), SITE(95462), t156290, uint32_t(2)); }); }); add(t156292, ({ const Value t156291[] = {o_67360}; call(G.tailOf_1690, undefined, t156291, uint32_t(1)); })); });
}
// constructor 54190
Value w10641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68241 = c[0]; 
(void)({ const Value t158708 = w_68241; set(self, NM(4), t158708, SITE(97910)); t158708; });
(void)({ const Value t158709 = f879(get(w_68241, NM(104), SITE(97911))); set(self, NM(790), t158709, SITE(97912)); t158709; });
(void)({ const Value t158711 = ({ const Value t158710[] = {w_68241}; construct(G.Way_1639, t158710, uint32_t(1)); }); set(self, NM(474), t158711, SITE(97913)); t158711; });
(void)({ const Value t158712 = Value(array()); set(self, NM(117), t158712, SITE(97914)); t158712; });
(void)({ const Value t158713 = Value(array()); set(self, NM(1135), t158713, SITE(97915)); t158713; });
(void)({ const Value t158714 = null; set(self, NM(502), t158714, SITE(97916)); t158714; });
(void)({ const double t158715 = 0.0; set(self, NM(103), Value(t158715), SITE(97917)); t158715; });
(void)({ const double t158716 = 0.0; set(self, NM(296), Value(t158716), SITE(97918)); t158716; });
(void)({ const double t158717 = 0.0; set(self, NM(143), Value(t158717), SITE(97919)); t158717; });
(void)({ const double t158718 = 0.0; set(self, NM(792), Value(t158718), SITE(97920)); t158718; });
(void)({ const double t158719 = 99.0; set(self, NM(1314), Value(t158719), SITE(97921)); t158719; });
(void)({ const double t158720 = 0.0; set(self, NM(126), Value(t158720), SITE(97922)); t158720; });
(void)({ const Value t158721 = Value(array()); set(self, NM(1449), t158721, SITE(97923)); t158721; });
(void)({ const Value t158722 = Value(array()); set(self, NM(450), t158722, SITE(97924)); t158722; });
(void)({ const double t158723 = 0.0; set(self, NM(429), Value(t158723), SITE(97925)); t158723; });
(void)({ const double t158724 = 4.6; set(self, NM(85), Value(t158724), SITE(97926)); t158724; });
(void)({ const bool t158726 = ({ const bool t158725 = false; set(self, NM(2359), Value(t158725), SITE(97927)); t158725; }); set(self, NM(393), Value(t158726), SITE(97928)); t158726; });
(void)({ const double t158727 = 0.0; set(self, NM(1930), Value(t158727), SITE(97929)); t158727; });
(void)({ const Value t158728 = null; set(self, NM(1634), t158728, SITE(97930)); t158728; });
(void)({ const double t158729 = 0.0; set(self, NM(227), Value(t158729), SITE(97931)); t158729; });
(void)({ const double t158730 = 0.0; set(self, NM(2024), Value(t158730), SITE(97932)); t158730; });
(void)({ const bool t158731 = false; set(self, NM(12), Value(t158731), SITE(97933)); t158731; });
(void)({ const double t158732 = 260.0; set(self, NM(57), Value(t158732), SITE(97934)); t158732; });
(void)({ const double t158733 = 0.0; set(self, NM(224), Value(t158733), SITE(97935)); t158733; });
(void)({ const Value t158734 = Value(array()); set(self, NM(2984), t158734, SITE(97936)); t158734; });
(void)({ const Value t158736 = ({ const Value t158735[] = {self}; construct(G.Honking_1625, t158735, uint32_t(1)); }); set(self, NM(1446), t158736, SITE(97937)); t158736; });
(void)({ const Value t158738 = ({ const Value t158737[] = {self}; construct(G.Fast_1675, t158737, uint32_t(1)); }); set(self, NM(845), t158738, SITE(97938)); t158738; });
(void)({ const Value t158740 = ({ const Value t158739[] = {self}; construct(G.Close_1681, t158739, uint32_t(1)); }); set(self, NM(1049), t158740, SITE(97939)); t158740; });
(void)({ const Value t158742 = ({ const Value t158741[] = {self}; construct(G.Known_1686, t158741, uint32_t(1)); }); set(self, NM(817), t158742, SITE(97940)); t158742; });
(void)({ const Value t158744 = ({ const Value t158743[] = {self}; construct(G.Lights_1682, t158743, uint32_t(1)); }); set(self, NM(98), t158744, SITE(97941)); t158744; });
(void)({ const Value t158745 = G.nearOf_298; set(self, NM(2990), t158745, SITE(97942)); t158745; });
(void)({ const Value t158746 = G.farOf_299; set(self, NM(2991), t158746, SITE(97943)); t158746; });
(void)({ const double t158747 = 0.0; set(self, NM(1583), Value(t158747), SITE(97944)); t158747; });
(void)({ const double t158748 = 0.0; set(self, NM(3011), Value(t158748), SITE(97945)); t158748; });
(void)({ const bool t158749 = false; set(self, NM(1891), Value(t158749), SITE(97946)); t158749; });
(void)({ const Value t158750 = Value(function(w10642, "", 0, {self}, 2)); set(self, NM(374), t158750, SITE(97947)); t158750; });
(void)({ const Value t158752 = ({ const Value t158751[] = {self}; construct(G.Hand_1714, t158751, uint32_t(1)); }); set(self, NM(1512), t158752, SITE(97948)); t158752; });
(void)({ const Value t158754 = ({ const Value t158753[] = {self}; construct(G.Solid_1699, t158753, uint32_t(1)); }); set(self, NM(1185), t158754, SITE(97949)); t158754; });
(void)({ const Value t158756 = ({ const Value t158755[] = {self}; construct(G.Round_1722, t158755, uint32_t(1)); }); set(self, NM(15), t158756, SITE(97950)); t158756; });
(void)({ const Value t158758 = ({ const Value t158757[] = {self}; construct(G.Past_1730, t158757, uint32_t(1)); }); set(self, NM(3014), t158758, SITE(97951)); t158758; });
(void)({ const double t158759 = 0.0; set(self, NM(3035), Value(t158759), SITE(97952)); t158759; });
(void)({ const Value t158760 = Value(array()); set(self, NM(668), t158760, SITE(97953)); t158760; });
(void)({ const Value t158761 = made(SHAPE(1662), {null, Value((-99.0)), Value(1.0)}); set(self, NM(280), t158761, SITE(97954)); t158761; });
(void)({ const Value t158762 = listed({Value((-G.FAR2_1758)), Value((-G.FAR2_1758))}); set(self, NM(1558), t158762, SITE(97955)); t158762; });
return self;
}
// function 57693
Value w10988(const Call& c) { (void)c;   const Value s2_69578 = c.fn->held_()[0];  Value i_69580 = c[0]; 
return ({ const Value t162184[] = {({ Value t162185 = element(s2_69578, i_69580); add(t162185, element(s2_69578, i_69580)); }), Value(16.0)}; call(global(NM(414), SITE(100996)), undefined, t162184, uint32_t(2)); });
}
// block 61042
Value w11098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70068 = c[0]; Value side8_70069 = c[1]; 
Value w_70070 = get(self, NM(4), SITE(101530));
if (truthy(get(w_70070, NM(482), SITE(101531)))) {
return null;
}
Value k_70071 = ({ const Value t163058 = self; ({ const Value t163059[] = {X_70068, side8_70069}; invoke(t163058, NM(656), SITE(101532), t163059, uint32_t(2)); }); }); Value q2_70072 = ({ const Value t163060 = w_70070; ({ const Value t163061[] = {X_70068}; invoke(t163060, NM(497), SITE(101533), t163061, uint32_t(1)); }); });
if (equal(k_70071, TX(495))) {
return made(SHAPE(1743), {Value(0.24), TX(11870)});
}
if (equal(k_70071, TX(61))) {
return made(SHAPE(1743), {Value(0.24), TX(11871)});
}
if (equal(k_70071, TX(62))) {
return made(SHAPE(1743), {Value(0.24), TX(11872)});
}
if ((equal(k_70071, TX(775)) || equal(k_70071, TX(1101)))) {
return made(SHAPE(1743), {Value(0.24), TX(11873)});
}
if (equal(k_70071, TX(1803))) {
return made(SHAPE(1743), {Value((num(get(G.WALL_1802, NM(442), SITE(101534))) - 0.03)), TX(11873)});
}
double d_70073 = 99.0;
for (Walk t163062(({ const Value t163063 = w_70070; ({ const Value t163064[] = {Value((num(X_70068) - 40.0)), add(X_70068, Value(40.0)), TX(495)}; invoke(t163063, NM(100), SITE(101535), t163064, uint32_t(3)); }); })); t163062.next();) { Value i_70075 = t163062.now();
(void)(d_70073 = ({ double t163066 = d_70073; Jmin(t163066, ({ double t163065 = (num(get(i_70075, NM(103), SITE(101536))) - num(X_70068)); Jmax(Jmax(0.0, t163065), (num(X_70068) - num(get(i_70075, NM(101), SITE(101537))))); })); }));
}
Value rail4_70074 = ({ const Value t163067 = self; ({ const Value t163068[] = {X_70068, side8_70069}; invoke(t163067, NM(763), SITE(101538), t163068, uint32_t(2)); }); });
if (truthy(({ const Value t163069 = rail4_70074; truthy(t163069) ? t163069 : Value((d_70073 < 16.0)); }))) {
return made(SHAPE(1743), {Value((num(((d_70073 > 26.0) ? ({ const Value t163070[] = {q2_70072, side8_70069}; call(G.railOff_1980, undefined, t163070, uint32_t(2)); }) : ({ const Value t163071[] = {Value(0.24), ({ const Value t163072[] = {q2_70072, side8_70069}; call(G.railOff_1980, undefined, t163072, uint32_t(2)); }), ({ const Value t163073[] = {Value(d_70073), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163073, uint32_t(3)); })}; call(G.mix3_265, undefined, t163071, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t163075 = rail4_70074; !truthy(t163075) ? t163075 : Value(equal(get(rail4_70074, NM(83), SITE(101540)), Value(2.0))); })) ? TX(11874) : (truthy(({ const Value t163074 = rail4_70074; !truthy(t163074) ? t163074 : Value(equal(get(rail4_70074, NM(83), SITE(101539)), Value(1.0))); })) ? TX(11873) : ((d_70073 < 26.0) ? TX(11870) : TX(11875))))});
}
for (Walk t163076(({ const Value t163077 = self; ({ const Value t163078[] = {X_70068, add(X_70068, Value(0.01)), side8_70069}; invoke(t163077, NM(1553), SITE(101541), t163078, uint32_t(3)); }); })); t163076.next();) { Value b_70076 = t163076.now();
if (truthy(({ const Value t163083 = ({ const Value t163079 = get(b_70076, NM(806), SITE(101542)); !truthy(t163079) ? t163079 : Value(!truthy(get(get(b_70076, NM(806), SITE(101543)), NM(1117), SITE(101544)))); }); !truthy(t163083) ? t163083 : Value(({ double t163082 = std::fabs((num(X_70068) - num(get(get(b_70076, NM(806), SITE(101545)), NM(103), SITE(101546))))); (t163082 < (truthy(({ const Value t163080 = G.LONGER_1987; ({ const Value t163081[] = {get(get(b_70076, NM(806), SITE(101547)), NM(91), SITE(101548))}; invoke(t163080, NM(84), SITE(101549), t163081, uint32_t(1)); }); })) ? 5.0 : 2.4)); })); }))) {
return made(SHAPE(1743), {Value((num(get(get(b_70076, NM(806), SITE(101550)), NM(442), SITE(101551))) - 0.9)), TX(11876)});
}
}
return (truthy(({ const bool t163089 = less(side8_70069, Value(0.0), 0); !t163089 ? Value(t163089) : ({ Value t163085; t163085 = lengthOf(({ const Value t163086 = get(self, NM(104), SITE(101552)); const Value t163087 = get(t163086, NM(1472), SITE(101553)); if (t163087.none()) goto L163084; ({ const Value t163088[] = {Value((num(X_70068) - 0.5)), add(X_70068, Value(0.5))}; call(t163087, t163086, t163088, uint32_t(2)); }); }), SITE(101554)); L163084: t163085; }); })) ? made(SHAPE(1743), {Value(2.2), TX(11877)}) : null);
}
// clamp6 61347
Value w11141(const Call& c) { (void)c;     Value x_70196 = c[0]; Value t163363 = c[1]; if (t163363.undef()) t163363 = Value(0.0); Value a2_70197 = t163363; Value t163364 = c[2]; if (t163364.undef()) t163364 = Value(1.0); Value b_70198 = t163364; 
return (less(x_70196, a2_70197, 0) ? a2_70197 : (less(x_70196, b_70198, 1) ? b_70198 : x_70196));
}
// function 61405
Value w11147(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70208 = c.fn->held_()[0]; const Value x12_70210 = c.fn->held_()[1];  Value p_70217 = c[0]; Value q2_70218 = c[1]; 
return Value(({ double t163395 = ({ Value t163393 = ({ Value t163391 = ({ const Value t163389[] = {Value((num(x02_70208) - num(p_70217)))}; call(G.abs6_2049, undefined, t163389, uint32_t(1)); }); add(t163391, ({ const Value t163390[] = {Value((num(x12_70210) - num(p_70217)))}; call(G.abs6_2049, undefined, t163390, uint32_t(1)); })); }); (num(t163393) - num(({ const Value t163392[] = {Value((num(x02_70208) - num(q2_70218)))}; call(G.abs6_2049, undefined, t163392, uint32_t(1)); }))); }); (t163395 - num(({ const Value t163394[] = {Value((num(x12_70210) - num(q2_70218)))}; call(G.abs6_2049, undefined, t163394, uint32_t(1)); }))); }));
}
// busy3 61555
Value w11172(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(806), SITE(102064)), SITE(102065)), Value(0.0), 1) || less(get(self, NM(3117), SITE(102066)), Value(0.0), 1)));
}
// step 62840
Value w11243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_70673 = c[0]; 
(void)({ const Value t164951 = get(st6_70673, NM(219), SITE(102695)); set(self, NM(219), t164951, SITE(102696)); t164951; });
Value f3_70674 = get(st6_70673, NM(710), SITE(102697)); Value i_70675 = ({ Value t164953; t164953 = ({ const Value t164954 = f3_70674; if (t164954.none()) goto L164952; get(t164954, NM(779), SITE(102698)); }); L164952: t164953; }); Value dt_70676 = ({ const Value t164955[] = {Value(({ Value t164957 = get(st6_70673, NM(502), SITE(102699)); (num(t164957) - num(({ const Value t164956 = get(self, NM(502), SITE(102700)); !t164956.none() ? t164956 : get(st6_70673, NM(502), SITE(102701)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t164955, uint32_t(3)); });
(void)({ const Value t164958 = get(st6_70673, NM(502), SITE(102702)); set(self, NM(502), t164958, SITE(102703)); t164958; });
if ((!truthy(i_70675) || (std::fabs(({ Value t164959 = get(st6_70673, NM(103), SITE(102704)); (num(t164959) - num(get(i_70675, NM(103), SITE(102705)))); })) > 420.0))) {
{
(void)({ const double t164960 = 0.0; set(get(self, NM(117), SITE(102706)), NM(82), Value(t164960), SITE(102707)); t164960; });
(void)({ const Value t164961 = null; set(self, NM(495), t164961, SITE(102708)); t164961; });
(void)({ const double t164962 = 0.0; set(self, NM(220), Value(t164962), SITE(102709)); t164962; });
return undefined;
}
}
if (!equal(i_70675, get(self, NM(495), SITE(102710)))) {
{
(void)({ const Value t164963 = i_70675; set(self, NM(495), t164963, SITE(102711)); t164963; });
(void)({ const double t164964 = 0.0; set(get(self, NM(117), SITE(102712)), NM(82), Value(t164964), SITE(102713)); t164964; });
(void)({ const double t164965 = 0.0; set(self, NM(220), Value(t164965), SITE(102714)); t164965; });
(void)({ const double t164966 = 0.0; set(self, NM(113), Value(t164966), SITE(102715)); t164966; });
(void)({ const double t164967 = Jmod(std::floor(num(get(st6_70673, NM(502), SITE(102716)))), 9973.0); set(self, NM(126), Value(t164967), SITE(102717)); t164967; });
(void)({ const Value t164970 = ({ Value t164968 = get(i_70675, NM(83), SITE(102718)); Value t164969 = get(i_70675, NM(103), SITE(102719)); f1167(t164968, t164969, get(get(get(self, NM(4), SITE(102720)), NM(104), SITE(102721)), NM(80), SITE(102722))); }); set(self, NM(985), t164970, SITE(102723)); t164970; });
if (equal(get(i_70675, NM(83), SITE(102724)), TX(55))) {
(void)({ const Value t164971 = self; invoke(t164971, NM(2630), SITE(102725), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t164973 = ({ const Value t164972 = get(f3_70674, NM(1098), SITE(102726)); !t164972.none() ? t164972 : Value((-1.0)); }); set(self, NM(1098), t164973, SITE(102727)); t164973; });
(void)({ const Value t164977 = (less(get(st6_70673, NM(442), SITE(102733)), Value(0.8), 1) ? made(SHAPE(1755), {get(st6_70673, NM(103), SITE(102728)), get(st6_70673, NM(442), SITE(102729)), ({ const Value t164974 = get(st6_70673, NM(85), SITE(102730)); truthy(t164974) ? t164974 : Value(4.5); }), Value(1.9), ({ const Value t164975 = get(st6_70673, NM(296), SITE(102731)); truthy(t164975) ? t164975 : Value(0.0); }), ({ const Value t164976 = get(st6_70673, NM(847), SITE(102732)); truthy(t164976) ? t164976 : Value(0.0); }), Value(true)}) : null); set(self, NM(1062), t164977, SITE(102734)); t164977; });
if (truthy(get(self, NM(1062), SITE(102735)))) {
(void)({ Value t164986 = get(self, NM(1062), SITE(102747)); ({ const Value t164985 = ({ const Value t164978[] = {get(st6_70673, NM(103), SITE(102736)), get(st6_70673, NM(442), SITE(102737)), get(get(self, NM(1062), SITE(102738)), NM(85), SITE(102739)), Value(1.9), ({ Value t164984 = get(get(self, NM(1062), SITE(102740)), NM(847), SITE(102741)); add(t164984, ({ const Value t164979[] = {Value(({ Value t164980 = get(st6_70673, NM(103), SITE(102742)); (num(t164980) - num(get(i_70675, NM(103), SITE(102743)))); })), Value(({ Value t164983 = get(st6_70673, NM(442), SITE(102744)); (num(t164983) / Jmax(0.05, num(({ const Value t164981[] = {Value(({ Value t164982 = get(st6_70673, NM(103), SITE(102745)); (num(t164982) - num(get(i_70675, NM(103), SITE(102746)))); }))}; call(G.slip_1485, undefined, t164981, uint32_t(1)); })))); }))}; call(G.slope_2013, undefined, t164979, uint32_t(2)); })); })}; call(G.box8_2016, undefined, t164978, uint32_t(5)); }); set(t164986, NM(476), t164985, SITE(102748)); t164985; }); });
}
if (truthy(get(st6_70673, NM(501), SITE(102749)))) {
{
(void)({ const Value t164987 = self; const Value t164989 = get(t164987, NM(220), SITE(102750)); const Value t164990 = add(t164989, dt_70676); set(t164987, NM(220), t164990, SITE(102751)); t164990; });
if (!truthy(get(self, NM(113), SITE(102752)))) {
(void)({ const double t164992 = (4.0 + (5.0 * num(({ const Value t164991 = self; invoke(t164991, NM(61), SITE(102753), nullptr, uint32_t(0)); })))); set(self, NM(113), Value(t164992), SITE(102754)); t164992; });
}
Value here3_70679 = lengthOf(({ const Value t164993 = get(self, NM(117), SITE(102755)); ({ const Value t164994[] = {Value(function(w11244, "", 1, {}, 2))}; invoke(t164993, NM(70), SITE(102756), t164994, uint32_t(1)); }); }), SITE(102757));
(void)({ const bool t164997 = (({ Value t164995 = get(self, NM(220), SITE(102758)); less(t164995, get(self, NM(113), SITE(102759)), 1); }) && less(here3_70679, ({ const Value t164996 = get(self, NM(3), SITE(102760)); truthy(t164996) ? t164996 : Value(5.0); }), 0)); set(self, NM(2966), Value(t164997), SITE(102761)); t164997; });
if (truthy(({ const Value t164998 = get(self, NM(2966), SITE(102762)); !truthy(t164998) ? t164998 : Value(!truthy(get(self, NM(2583), SITE(102763)))); }))) {
{
(void)({ const bool t164999 = false; set(self, NM(2966), Value(t164999), SITE(102764)); t164999; });
(void)({ const Value t165004 = ({ Value t165003 = get(self, NM(220), SITE(102765)); add(t165003, Value(({ double t165002 = (11.0 + (26.0 * Jpow(num(({ const Value t165000 = self; invoke(t165000, NM(61), SITE(102766), nullptr, uint32_t(0)); })), 2.0))); (t165002 * num(({ const Value t165001 = get(self, NM(1154), SITE(102767)); truthy(t165001) ? t165001 : Value(1.0); }))); }))); }); set(self, NM(113), t165004, SITE(102768)); t165004; });
(void)({ const Value t165005 = self; invoke(t165005, NM(3120), SITE(102769), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_70677 = ({ const Value t165006 = self; invoke(t165006, NM(3121), SITE(102770), nullptr, uint32_t(0)); }); Value M7_70678 = get(self, NM(1062), SITE(102771));
if (truthy(({ const Value t165007 = M7_70678; !truthy(t165007) ? t165007 : Value((std::fabs(num(get(M7_70678, NM(296), SITE(102772)))) > 1.5)); }))) {
{
for (Walk t165008(get(self, NM(117), SITE(102773))); t165008.next();) { Value g_70681 = t165008.now();
if (truthy(({ const Value t165013 = ({ const Value t165011 = get(g_70681, NM(476), SITE(102774)); !truthy(t165011) ? t165011 : Value(!(({ Value t165010 = get(self, NM(502), SITE(102775)); (num(t165010) - num(({ const Value t165009 = get(g_70681, NM(1070), SITE(102776)); !t165009.none() ? t165009 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t165013) ? t165013 : Value(({ Value t165012 = get(M7_70678, NM(476), SITE(102777)); f1163(t165012, get(g_70681, NM(476), SITE(102778)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t165014 = get(self, NM(502), SITE(102779)); set(g_70681, NM(1070), t165014, SITE(102780)); t165014; });
(void)({ const Value t165019 = made(SHAPE(1756), {({ const Value t165015[] = {Value((0.12 + (std::fabs(({ Value t165016 = get(M7_70678, NM(296), SITE(102781)); (num(t165016) - num(get(g_70681, NM(296), SITE(102782)))); })) * 0.02)))}; call(G.clamp4_264, undefined, t165015, uint32_t(1)); }), Value(({ const double t165018 = Jsign(({ Value t165017 = get(M7_70678, NM(442), SITE(102783)); (num(t165017) - num(get(g_70681, NM(442), SITE(102784)))); })); truthy(t165018) ? t165018 : 1.0; }))}); set(self, NM(1851), t165019, SITE(102785)); t165019; });
(void)({ Value t165021; t165021 = ({ const Value t165022 = self; const Value t165023 = get(t165022, NM(1012), SITE(102786)); if (t165023.none()) goto L165020; ({ const Value t165024[] = {g_70681, Value((30.0 - num(({ const Value t165025[] = {Value(({ Value t165026 = get(g_70681, NM(103), SITE(102787)); (num(t165026) - num(get(i_70675, NM(103), SITE(102788)))); })), get(g_70681, NM(442), SITE(102789))}; call(G.lat_2008, undefined, t165025, uint32_t(2)); }))))}; call(t165023, t165022, t165024, uint32_t(2)); }); }); L165020: t165021; });
}
}
}
}
}
for (Walk t165027(get(self, NM(117), SITE(102790))); t165027.next();) { Value g_70682 = t165027.now();
(void)({ const Value t165029 = ({ const Value t165028[] = {g_70682, get(i_70675, NM(103), SITE(102791))}; call(G.bodyOf2_2029, undefined, t165028, uint32_t(2)); }); set(g_70682, NM(476), t165029, SITE(102792)); t165029; });
}
{ double q2_70683 = 0.0; double n3_70684 = Jmax(1.0, std::ceil((num(dt_70676) / 0.12)));
for (; (q2_70683 < n3_70684); (q2_70683 = (q2_70683 + 1.0))) {
{ double q3_70685 = (num(lengthOf(get(self, NM(117), SITE(102793)), SITE(102794))) - 1.0);
for (; (q3_70685 >= 0.0); (q3_70685 = (q3_70685 - 1.0))) {
(void)({ const Value t165032 = self; ({ const Value t165033[] = {({ Value t165034 = get(self, NM(117), SITE(102795)); element(t165034, q3_70685); }), i_70675, st6_70673, f3_70674, Value((num(dt_70676) / n3_70684)), Value(q3_70685), walkers4_70677}; invoke(t165032, NM(2728), SITE(102796), t165033, uint32_t(7)); }); });
} }
} }
return undefined;
}
// put 63144
Value w11279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70831 = c[0]; Value U2_70832 = c[1]; Value go4_70833 = c[2]; Value v_70834 = c[3]; Value i_70835 = c[4]; Value things21_70836 = c[5]; Value dt_70837 = c[6]; 
double m3_70838 = (less(get(g_70831, NM(1068), SITE(103442)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_70839 = made(SHAPE(1763), {get(g_70831, NM(103), SITE(103443)), get(g_70831, NM(442), SITE(103444)), get(g_70831, NM(847), SITE(103445)), ({ 0.0; undefined; }), get(g_70831, NM(85), SITE(103446)), ({ const Value t165610[] = {g_70831}; call(G.width_2015, undefined, t165610, uint32_t(1)); })});
(void)({ Value t165614 = get(g_70831, NM(85), SITE(103447)); Value t165615 = ({ 0.0; undefined; }); f1164(o_70839, U2_70832, go4_70833, v_70834, t165614, t165615, ({ Value t165612; t165612 = ({ const Value t165613 = get(g_70831, NM(639), SITE(103448)); if (t165613.none()) goto L165611; get(t165613, NM(2696), SITE(103449)); }); L165611: t165612; })); });
Value b_70840 = ({ const Value t165616[] = {o_70839, get(i_70835, NM(103), SITE(103450))}; call(G.bodyOf2_2029, undefined, t165616, uint32_t(2)); });
for (Walk t165617(things21_70836); t165617.next();) { Value t_70841 = t165617.now();
for (Walk t165618((truthy(get(t_70841, NM(211), SITE(103451))) ? listed({Value(m3_70838), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t165618.next();) { Value e_70842 = t165618.now();
if ((f1163(b_70840, get(t_70841, NM(476), SITE(103452)), e_70842, undefined) && !({ Value t165619 = get(g_70831, NM(476), SITE(103453)); f1163(t165619, get(t_70841, NM(476), SITE(103454)), e_70842, undefined); }))) {
{
if (truthy(get(t_70841, NM(60), SITE(103455)))) {
(void)({ Value t165621; t165621 = ({ const Value t165622 = self; const Value t165623 = get(t165622, NM(2453), SITE(103456)); if (t165623.none()) goto L165620; ({ const Value t165624[] = {get(t_70841, NM(60), SITE(103457)), Value((30.0 - num(({ const Value t165625[] = {Value(({ Value t165626 = get(g_70831, NM(103), SITE(103458)); (num(t165626) - num(get(i_70835, NM(103), SITE(103459)))); })), get(g_70831, NM(442), SITE(103460))}; call(G.lat_2008, undefined, t165625, uint32_t(2)); })))), dt_70837, Value(true)}; call(t165623, t165622, t165624, uint32_t(4)); }); }); L165620: t165621; });
}
return Value(false);
}
}
}
}
(void)({ const Value t165627 = get(o_70839, NM(103), SITE(103461)); set(g_70831, NM(103), t165627, SITE(103462)); t165627; });
(void)({ const Value t165628 = get(o_70839, NM(125), SITE(103463)); set(g_70831, NM(442), t165628, SITE(103464)); t165628; });
(void)({ const Value t165629 = get(o_70839, NM(847), SITE(103465)); set(g_70831, NM(847), t165629, SITE(103466)); t165629; });
(void)({ const Value t165630 = g_70831; const Value t165632 = get(t165630, NM(374), SITE(103467)); const Value t165633 = add(t165632, go4_70833); set(t165630, NM(374), t165633, SITE(103468)); t165633; });
(void)({ const Value t165634 = b_70840; set(g_70831, NM(476), t165634, SITE(103469)); t165634; });
return Value(true);
}
// function 63692
static Sleeper g11316(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70957 = c.fn->held_()[0]; const double i_70968 = num(c.fn->held_()[1]); const Value o_70956 = c.fn->held_()[2]; const Value h4_70961 = c.fn->held_()[3];  
Value b_70969 = ({ const Value t166095 = S44_70957; ({ const Value t166096[] = {TX(1131), ({ const Value t166097 = S44_70957; ({ const Value t166098[] = {TX(13), TX(9)}; invoke(t166097, NM(1128), SITE(103839), t166098, uint32_t(2)); }); })}; invoke(t166095, NM(1129), SITE(103840), t166096, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166099 = b_70969; ({ const Value t166100[] = {add(add(get(S44_70957, NM(7), SITE(103841)), Value(1.5)), Value((Jmod(i_70968, 4.0) * 0.75))), get(S44_70957, NM(493), SITE(103842))}; invoke(t166099, NM(1127), SITE(103843), t166100, uint32_t(2)); }); })});
(void)({ const double t166101 = (-1.0); set(b_70969, NM(370), Value(t166101), SITE(103844)); t166101; });
Value how_70970 = ({ const Value t166102 = S44_70957; ({ const Value t166103[] = {TX(1428), TX(1427), TX(1184), TX(499), TX(1430), TX(1071), TX(1429)}; invoke(t166102, NM(1128), SITE(103845), t166103, uint32_t(7)); }); });
if (truthy(({ const bool t166104 = equal(how_70970, TX(1184)); !t166104 ? Value(t166104) : get(o_70956, NM(1124), SITE(103846)); }))) {
(void)({ const Value t166105 = S44_70957; ({ const Value t166106[] = {TX(1180), Value((-26.0)), b_70969}; invoke(t166105, NM(1113), SITE(103847), t166106, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166107 = b_70969; ({ const Value t166108[] = {how_70970, ({ const Value t166109 = S44_70957; ({ const Value t166110[] = {Value(6.0), Value(18.0)}; invoke(t166109, NM(126), SITE(103848), t166110, uint32_t(2)); }); }), made(SHAPE(181), {(equal(how_70970, TX(1071)) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t166107, NM(1131), SITE(103849), t166108, uint32_t(3)); }); })});
if (truthy(({ const Value t166111 = S44_70957; ({ const Value t166112[] = {Value(0.6)}; invoke(t166111, NM(124), SITE(103850), t166112, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166113 = b_70969; ({ const Value t166114[] = {add(get(h4_70961, NM(7), SITE(103851)), Value(0.5)), get(S44_70957, NM(493), SITE(103852))}; invoke(t166113, NM(1127), SITE(103853), t166114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166115 = b_70969; ({ const Value t166116[] = {TX(1234), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t166115, NM(1131), SITE(103854), t166116, uint32_t(3)); }); })});
(void)({ const Value t166117 = S44_70957; ({ const Value t166118[] = {TX(1405), Value((-22.0)), h4_70961}; invoke(t166117, NM(1113), SITE(103855), t166118, uint32_t(3)); }); });
({ const Value t166119 = h4_70961; const Value t166121 = get(t166119, NM(3128), SITE(103856)); const double t166122 = (num(t166121) + 1.0); set(t166119, NM(3128), Value(t166122), SITE(103857)); t166122; });
}
}
if (truthy(({ const Value t166123 = S44_70957; ({ const Value t166124[] = {Value(0.4)}; invoke(t166123, NM(124), SITE(103858), t166124, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166125 = b_70969; ({ const Value t166126[] = {TX(1261), Value(1.3)}; invoke(t166125, NM(1131), SITE(103859), t166126, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t166127 = b_70969; invoke(t166127, NM(143), SITE(103860), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P8 67376
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value id_71067 = c[0]; Value r4_71068 = c[1]; Value o_71069 = c[2]; Value play_71070 = c[3]; 
return ({ const Value t166501 = G.PLAYS_2149; ({ const Value t166502[] = {({ Obj* t166503 = object(4); t166503->put(NM(80), id_71067); t166503->put(NM(61), r4_71068); copyInto(t166503, o_71069); t166503->put(NM(1103), play_71070); Value{t166503}; })}; invoke(t166501, NM(2), SITE(104129), t166502, uint32_t(1)); }); });
}
// function 67802
static Sleeper g11369(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71098 = c[0]; 
Value a2_71099 = ({ const Value t166655 = S44_71098; ({ const Value t166656[] = {TX(1363), TX(78)}; invoke(t166655, NM(1129), SITE(104237), t166656, uint32_t(2)); }); }); Value b_71100 = ({ const Value t166657 = S44_71098; ({ const Value t166658[] = {TX(1436), Value((num(get(S44_71098, NM(7), SITE(104238))) - 0.8)), get(S44_71098, NM(493), SITE(104239))}; invoke(t166657, NM(411), SITE(104240), t166658, uint32_t(3)); }); });
(void)({ const Value t166659 = get(S44_71098, NM(493), SITE(104241)); set(a2_71099, NM(493), t166659, SITE(104242)); t166659; });
{ double i_71101 = 0.0;
for (; (i_71101 < 5.0); (i_71101 = (i_71101 + 1.0))) {
{
(void)(co_await Each{({ const Value t166661 = a2_71099; ({ const Value t166662[] = {Value((num(({ Value t166663 = get(S44_71098, NM(7), SITE(104243)); add(t166663, Value((i_71101 * 0.5))); })) - 1.0)), get(S44_71098, NM(493), SITE(104244)), made(SHAPE(270), {Value(0.6)})}; invoke(t166661, NM(1127), SITE(104245), t166662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166664 = a2_71099; ({ const Value t166665[] = {TX(1138), ({ const Value t166666 = S44_71098; ({ const Value t166667[] = {Value(3.0), Value(6.0)}; invoke(t166666, NM(126), SITE(104246), t166667, uint32_t(2)); }); }), made(SHAPE(298), {TX(1153), Value(1.0)})}; invoke(t166664, NM(1131), SITE(104247), t166665, uint32_t(3)); }); })});
if (truthy(({ const Value t166668 = S44_71098; ({ const Value t166669[] = {Value(0.4)}; invoke(t166668, NM(124), SITE(104248), t166669, uint32_t(1)); }); }))) {
(void)({ const Value t166670 = S44_71098; ({ const Value t166671[] = {TX(1153), Value((-24.0)), a2_71099}; invoke(t166670, NM(1113), SITE(104249), t166671, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t166672 = a2_71099; ({ const Value t166673[] = {TX(1209), Value(2.5)}; invoke(t166672, NM(1131), SITE(104250), t166673, uint32_t(2)); }); })});
(void)({ const bool t166674 = true; set(b_71100, NM(1135), Value(t166674), SITE(104251)); t166674; });
(void)(co_await Each{({ const Value t166675 = a2_71099; invoke(t166675, NM(715), SITE(104252), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68310
Value w11407(const Call& c) { (void)c;     Value N8_71217 = c[0]; Value P15_71218 = c[1]; 
return Value(true);
}
// function 68452
Value w11427(const Call& c) { (void)c;   const Value S44_71253 = c.fn->held_()[0]; const bool walks2_71256 = truthy(c.fn->held_()[1]); const Value to2_71263 = c.fn->held_()[2];  Value b_71273 = c[0]; Value i_71274 = c[1]; 
return ({ const Value t167985 = Value(function(w11428, "", 0, {S44_71253, i_71274, b_71273, Value(walks2_71256), to2_71263}, 0)); call(t167985, undefined, nullptr, uint32_t(0)); });
}
// all 69858
static Sleeper g11509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_71564 = restArgs(c, 0); 
Value l_71565 = ({ const Value t169195 = gens_71564; ({ const Value t169196[] = {Value(function(w11510, "", 1, {self}, 2))}; invoke(t169195, NM(16), SITE(106128), t169196, uint32_t(1)); }); });
while (truthy(({ const Value t169197 = l_71565; ({ const Value t169198[] = {Value(function(w11511, "", 1, {}, 2))}; invoke(t169197, NM(73), SITE(106129), t169198, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70389
Value w11603(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71846 = c.fn->held_()[0]; const Value P15_71848 = c.fn->held_()[1]; const Value z_71847 = c.fn->held_()[2];  Value g_71849 = c[0]; 
return ({ const bool t170094 = less(get(g_71849, NM(174), SITE(107037)), Value(0.0), 3); !t170094 ? Value(t170094) : ({ const Value t170092[] = {g_71849, add(x_71846, P15_71848), z_71847, Value(((num(({ const Value t170093[] = {g_71849}; call(G.width_2015, undefined, t170093, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_2206, undefined, t170092, uint32_t(5)); }); });
}
// lounger 70705
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72130 = c[0]; Value a2_72131 = c[1]; Value x_72132 = c[2]; Value y_72133 = c[3]; Value m3_72134 = c[4]; Value t_72135 = c[5]; Value line10_72136 = c[6]; 
Value P15_72137 = ({ const Value t170582[] = {K2_72130, a2_72131, x_72132, y_72133, m3_72134, line10_72136}; call(G.pen2_2212, undefined, t170582, uint32_t(6)); }); Value q2_72138 = ({ const Value t170583[] = {({ const Value t170584 = get(a2_72131, NM(512), SITE(107325)); truthy(t170584) ? t170584 : TX(869); })}; call(t_72135, undefined, t170583, uint32_t(1)); });
(void)({ const Value t170585 = P15_72137; ({ const Value t170586[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72138, Value(0.06)}; invoke(t170585, NM(49), SITE(107326), t170586, uint32_t(3)); }); });
(void)({ const Value t170587 = P15_72137; ({ const Value t170588[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72138}; invoke(t170587, NM(49), SITE(107327), t170588, uint32_t(2)); }); });
(void)({ const Value t170589 = P15_72137; ({ const Value t170590[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72138}; invoke(t170589, NM(49), SITE(107328), t170590, uint32_t(2)); }); });
return undefined;
}
// pram 70805
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72310 = c[0]; Value a2_72311 = c[1]; Value x_72312 = c[2]; Value y_72313 = c[3]; Value m3_72314 = c[4]; Value t_72315 = c[5]; Value line10_72316 = c[6]; 
Value P15_72317 = ({ const Value t170769[] = {K2_72310, a2_72311, x_72312, y_72313, m3_72314, line10_72316}; call(G.pen2_2212, undefined, t170769, uint32_t(6)); });
(void)({ const Value t170770[] = {P15_72317, t_72315, Value((-0.26)), Value(0.13)}; call(G.wheel3_2213, undefined, t170770, uint32_t(4)); });
(void)({ const Value t170771[] = {P15_72317, t_72315, Value(0.26), Value(0.13)}; call(G.wheel3_2213, undefined, t170771, uint32_t(4)); });
(void)({ const Value t170772 = P15_72317; ({ const Value t170773[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t170774[] = {({ const Value t170775 = get(a2_72311, NM(512), SITE(107399)); truthy(t170775) ? t170775 : TX(11920); })}; call(t_72315, undefined, t170774, uint32_t(1)); })}; invoke(t170772, NM(581), SITE(107400), t170773, uint32_t(2)); }); });
(void)({ const Value t170776 = P15_72317; ({ const Value t170777[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t170778[] = {TX(520)}; call(t_72315, undefined, t170778, uint32_t(1)); }), Value(0.03)}; invoke(t170776, NM(49), SITE(107401), t170777, uint32_t(3)); }); });
(void)({ const Value t170779 = get(P15_72317, NM(186), SITE(107402)); invoke(t170779, NM(119), SITE(107403), nullptr, uint32_t(0)); });
(void)({ const Value t170780 = get(P15_72317, NM(186), SITE(107404)); ({ const Value t170781[] = {({ const Value t170782 = P15_72317; ({ const Value t170783[] = {Value(0.1)}; invoke(t170782, NM(477), SITE(107405), t170783, uint32_t(1)); }); }), ({ const Value t170784 = P15_72317; ({ const Value t170785[] = {Value(0.7)}; invoke(t170784, NM(560), SITE(107406), t170785, uint32_t(1)); }); }), Value((0.28 * num(m3_72314))), (less(get(a2_72311, NM(370), SITE(107407)), Value(0.0), 1) ? Value(((-num(G.PI8_2192)) / 2.0)) : G.PI8_2192), Value((less(get(a2_72311, NM(370), SITE(107408)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2192) * 1.5)))}; invoke(t170780, NM(275), SITE(107409), t170781, uint32_t(5)); }); });
(void)({ const Value t170786 = get(P15_72317, NM(186), SITE(107410)); ({ const Value t170787[] = {({ const Value t170788 = P15_72317; ({ const Value t170789[] = {Value(0.1)}; invoke(t170788, NM(477), SITE(107411), t170789, uint32_t(1)); }); }), ({ const Value t170790 = P15_72317; ({ const Value t170791[] = {Value(0.7)}; invoke(t170790, NM(560), SITE(107412), t170791, uint32_t(1)); }); })}; invoke(t170786, NM(276), SITE(107413), t170787, uint32_t(2)); }); });
(void)({ Value t170795 = get(P15_72317, NM(186), SITE(107415)); ({ const Value t170794 = ({ const Value t170792[] = {({ const Value t170793 = get(a2_72311, NM(512), SITE(107414)); truthy(t170793) ? t170793 : TX(11920); })}; call(t_72315, undefined, t170792, uint32_t(1)); }); set(t170795, NM(27), t170794, SITE(107416)); t170794; }); });
(void)({ const Value t170796 = get(P15_72317, NM(186), SITE(107417)); invoke(t170796, NM(204), SITE(107418), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 71008
Value w11705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72495 = c[0]; 
(void)({ const Value t171089 = w_72495; set(self, NM(4), t171089, SITE(107585)); t171089; });
(void)({ const Value t171090 = Value(array()); set(self, NM(117), t171090, SITE(107586)); t171090; });
(void)({ const double t171091 = 0.0; set(self, NM(126), Value(t171091), SITE(107587)); t171091; });
(void)({ const Value t171092 = Value(array()); set(self, NM(1286), t171092, SITE(107588)); t171092; });
(void)({ const double t171093 = 2.0; set(self, NM(1069), Value(t171093), SITE(107589)); t171093; });
(void)({ const Value t171094 = Value(array()); set(self, NM(1449), t171094, SITE(107590)); t171094; });
return self;
}
// dog 72587
Value w11795(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2455;
}
// function 72642
Value w11836(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_72791 = c.fn->held_()[0]; const Value g_72793 = c.fn->held_()[1];  Value x_72796 = c[0]; Value y_72797 = c[1]; 
(void)(x_72796 = Value((num(x_72796) * num(P15_72791))));
(void)(y_72797 = Value((num(y_72797) * num(P15_72791))));
double i_72798 = std::floor(num(x_72796)); double j_72799 = std::floor(num(y_72797)); double u_72800 = (num(x_72796) - i_72798); double v_72801 = (num(y_72797) - j_72799); double s2_72803 = (((u_72800 * u_72800) * u_72800) * ((u_72800 * ((u_72800 * 6.0) - 15.0)) + 10.0)); double t_72804 = (((v_72801 * v_72801) * v_72801) * ((v_72801 * ((v_72801 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172069[] = {({ const Value t172070[] = {Value(f11837(0.0, 0.0, u_72800, v_72801, j_72799, P15_72791, i_72798, g_72793)), Value(f11837(1.0, 0.0, (u_72800 - 1.0), v_72801, j_72799, P15_72791, i_72798, g_72793)), Value(s2_72803)}; call(G.mix3_265, undefined, t172070, uint32_t(3)); }), ({ const Value t172071[] = {Value(f11837(0.0, 1.0, u_72800, (v_72801 - 1.0), j_72799, P15_72791, i_72798, g_72793)), Value(f11837(1.0, 1.0, (u_72800 - 1.0), (v_72801 - 1.0), j_72799, P15_72791, i_72798, g_72793)), Value(s2_72803)}; call(G.mix3_265, undefined, t172071, uint32_t(3)); }), Value(t_72804)}; call(G.mix3_265, undefined, t172069, uint32_t(3)); });
}
// cb 72983
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72991 = c[0]; Value seed2_72992 = c[1]; Value r4_72993 = c[2]; Value p_72994 = c[3]; 
Value build9_72995 = ({ const Value t172374 = ({ Value t172372; t172372 = ({ const Value t172373 = p_72994; if (t172373.none()) goto L172371; get(t172373, NM(717), SITE(108472)); }); L172371: t172372; }); truthy(t172374) ? t172374 : Value(0.0); }); Value l_72996 = Value(array()); double foot8_72997 = 0.115;
if (truthy(build9_72995)) {
return ({ const Value t172375[] = {build9_72995, W9_72991, r4_72993, p_72994, l_72996, Value(foot8_72997)}; call(G.cbs_2276, undefined, t172375, uint32_t(6)); });
}
Value age2_72998 = ({ const Value t172379 = ({ Value t172377; t172377 = ({ const Value t172378 = p_72994; if (t172378.none()) goto L172376; get(t172378, NM(1236), SITE(108473)); }); L172376: t172377; }); !t172379.none() ? t172379 : Value(1.0); }); double x_72999 = (num(W9_72991) * num(({ const Value t172380[] = {Value(0.56), Value(0.64)}; call(r4_72993, undefined, t172380, uint32_t(2)); }))); Value k_73000 = (less(age2_72998, Value(0.5), 0) ? ({ const Value t172381[] = {Value(0.7), Value(0.8)}; call(r4_72993, undefined, t172381, uint32_t(2)); }) : Value(0.87)); double wa_73001 = ({ double t172383 = (num(W9_72991) * 0.22); Jmin(t172383, num(({ const Value t172382[] = {Value(0.2), Value(0.28)}; call(r4_72993, undefined, t172382, uint32_t(2)); }))); });
(void)({ const Value t172384[] = {l_72996, r4_72993, Value((x_72999 - (wa_73001 * num(({ const Value t172385[] = {Value(1.5), Value(2.1)}; call(r4_72993, undefined, t172385, uint32_t(2)); }))))), Value((x_72999 + (wa_73001 * num(({ const Value t172386[] = {Value(1.7), Value(2.3)}; call(r4_72993, undefined, t172386, uint32_t(2)); }))))), Value(foot8_72997), ({ const Value t172387[] = {Value(0.05), Value(0.085)}; call(r4_72993, undefined, t172387, uint32_t(2)); }), Value(16.0)}; call(G.bank2_2274, undefined, t172384, uint32_t(7)); });
(void)({ double t172389 = (num(k_73000) - foot8_72997); double t172390 = (3.0 + double(i32((num(call(r4_72993, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t172391 = ({ const Value t172388[] = {Value((-0.1)), Value(0.0)}; call(r4_72993, undefined, t172388, uint32_t(2)); }); f1963(l_72996, r4_72993, x_72999, Value(foot8_72997), Value(t172389), Value(wa_73001), t172390, t172391, W9_72991, Value((less(age2_72998, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73002 = 0.0; double n3_73003 = (2.0 + double(i32((num(call(r4_72993, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73002 < n3_73003); (i_73002 = (i_73002 + 1.0))) {
{
double u_73004 = (num(({ double t172394 = i_73002; add(Value(t172394), ({ const Value t172393[] = {Value(0.2), Value(0.8)}; call(r4_72993, undefined, t172393, uint32_t(2)); })); })) / n3_73003);
(void)({ double t172401 = ({ double t172398 = ({ double t172396 = (num(k_73000) - foot8_72997); (t172396 * num(({ const Value t172395[] = {Value(0.62), Value(0.16), Value(u_73004)}; call(G.mix3_265, undefined, t172395, uint32_t(3)); }))); }); (t172398 * num(({ const Value t172397[] = {Value(0.8), Value(1.15)}; call(r4_72993, undefined, t172397, uint32_t(2)); }))); }); double t172402 = (wa_73001 * num(({ const Value t172399[] = {Value(0.42), Value(0.22), Value(u_73004)}; call(G.mix3_265, undefined, t172399, uint32_t(3)); }))); f1962(l_72996, r4_72993, Value((x_72999 + (wa_73001 * (1.05 + (1.15 * u_73004))))), Value(foot8_72997), Value(t172401), Value(t172402), Value(1.9), ({ const Value t172400[] = {Value((-0.2)), Value(0.0)}; call(r4_72993, undefined, t172400, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172403[] = {l_72996, p_72994, Value(x_72999), Value(foot8_72997)}; call(G.grown3_2275, undefined, t172403, uint32_t(4)); }), made(SHAPE(1821), {Value(3.0), Value(7.0), Value(foot8_72997), Value(1.0), Value(function(w11860, "calm", 2, {}, 2))}), made(SHAPE(1829), {Value(foot8_72997), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_72999), Value(wa_73001), k_73000})});
}
// fall 73170
Value w11874(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73194 = c[0]; Value seed2_73195 = c[1]; Value ph_73196 = c[2]; 
Value r4_73197 = ({ const Value t172657[] = {seed2_73195, Value(20.0)}; call(G.dice3_2270, undefined, t172657, uint32_t(2)); }); double d_73198 = ({ call(r4_73197, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73199 = (num(W9_73194) * num(((d_73198 > 0.0) ? ({ const Value t172658[] = {Value(0.5), Value(0.62)}; call(r4_73197, undefined, t172658, uint32_t(2)); }) : ({ const Value t172659[] = {Value(0.38), Value(0.5)}; call(r4_73197, undefined, t172659, uint32_t(2)); })))); double wide4_73200 = (num(W9_73194) * num(({ const Value t172660[] = {Value(0.16), Value(0.23)}; call(r4_73197, undefined, t172660, uint32_t(2)); }))); Value top3_73201 = ({ const Value t172661[] = {Value(0.72), Value(0.84)}; call(r4_73197, undefined, t172661, uint32_t(2)); }); Value long4_73202 = ({ const Value t172662[] = {Value(0.46), Value(0.62)}; call(r4_73197, undefined, t172662, uint32_t(2)); }); Value slant_73203 = ({ const Value t172663[] = {Value(0.5), Value(0.95)}; call(r4_73197, undefined, t172663, uint32_t(2)); }); Value s2_73204 = ({ const Value t172664[] = {Value(0.0), Value(9.0)}; call(r4_73197, undefined, t172664, uint32_t(2)); });
return Value(function(w11875, "", 2, {s2_73204, ph_73196, top3_73201, long4_73202, Value(x02_73199), Value(d_73198), slant_73203, Value(wide4_73200)}, 2));
}
// day_ 73723
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73454 = c[0]; 
return Value(({ Value t172966 = ({ const Value t172964[] = {h4_73454, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t172964, uint32_t(3)); }); (num(t172966) * (1.0 - num(({ const Value t172965[] = {h4_73454, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t172965, uint32_t(3)); })))); }));
}
// function 73813
Value w11912(const Call& c) { (void)c;     const Value t172971 = listOf(c[0]); Value z_73470 = element(t172971, 0.0); Value gap3_73471 = element(t172971, 1.0); Value share9_73472 = element(t172971, 2.0); Value i_73473 = c[1]; 
return made(SHAPE(1836), {TX(12025), z_73470, gap3_73471, listed({Value((420.0 + (num(z_73470) * 0.12))), Value((900.0 + (num(z_73470) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73472, Value(0.0), Value(0.74), Value(1.7), i_73473});
}
// yAt 76460
Value f12080(Value h4_74353, Value K2_74320, Value G22_74331, Value z_74329) { 
return ({ const Value t176151 = K2_74320; ({ const Value t176152[] = {add(G22_74331, h4_74353), z_74329}; invoke(t176151, NM(593), SITE(111361), t176152, uint32_t(2)); }); });
}
// foot8 76497
Value w12086(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74321 = c.fn->held_()[0]; const double slim4_74336 = num(c.fn->held_()[1]); const Value time_74327 = c.fn->held_()[2]; const Value c2_74322 = c.fn->held_()[3]; const Value K2_74320 = c.fn->held_()[4]; const Value z_74329 = c.fn->held_()[5]; const double m3_74330 = num(c.fn->held_()[6]); const Value soil_74341 = c.fn->held_()[7]; const double dusty2_74347 = num(c.fn->held_()[8]); const Value G22_74331 = c.fn->held_()[9];  Value front7_74379 = c[0]; Value a2_74380 = c[1]; 
double R6_74381 = (num(get(q2_74321, NM(61), SITE(111390))) * slim4_74336);
{ double i_74382 = 0.0;
for (; (i_74382 < 14.0); (i_74382 = (i_74382 + 1.0))) {
{
const Value t176207 = listOf(f418(time_74327, Value(0.45), Value(i_74382), Value(86.0))); Value u_74383 = element(t176207, 0.0); Value r4_74384 = element(t176207, 1.0); double an2_74385 = ({ double t176210 = ({ Value t176209 = ({ const Value t176208[] = {Value(1.0)}; call(r4_74384, undefined, t176208, uint32_t(1)); }); (num(t176209) * G.TAU27_2380); }); (t176210 + (num(time_74327) * 1.7)); }); bool F6_74386 = (std::sin(an2_74385) > 0.0);
if (!equal(Value(F6_74386), front7_74379)) {
continue;
}
double d_74387 = ((R6_74381 * (1.1 + (1.6 * num(u_74383)))) + 6.0);
(void)({ const Value t176211 = get(self, NM(296), SITE(111391)); ({ const Value t176212[] = {c2_74322, add(({ const Value t176213 = K2_74320; ({ const Value t176214[] = {get(q2_74321, NM(477), SITE(111392)), z_74329}; invoke(t176213, NM(592), SITE(111393), t176214, uint32_t(2)); }); }), Value(((std::cos(an2_74385) * d_74387) * m3_74330))), f12080(Value((4.0 + ((34.0 * num(u_74383)) * (1.0 + (R6_74381 / 40.0))))), K2_74320, G22_74331, z_74329), Value(((((R6_74381 * 1.1) + 20.0) * m3_74330) * (0.7 + (0.8 * num(u_74383))))), Value((((15.0 + (R6_74381 * 0.7)) * m3_74330) * num(add(Value(0.6), u_74383)))), soil_74341, Value(((num(a2_74380) * (1.0 - num(u_74383))) * dusty2_74347))}; invoke(t176211, NM(211), SITE(111394), t176212, uint32_t(7)); }); });
}
} }
return undefined;
}
// puddles 76933
Value w12125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74670 = c[0]; Value R6_74671 = c[1]; 
const Value t176732 = K2_74670; needObject(t176732); Value c2_74672 = get(t176732, NM(186), SITE(111872)); Value css12_74673 = get(t176732, NM(555), SITE(111873)); Value mixc18_74674 = get(t176732, NM(556), SITE(111874)); Value L5_74675 = get(t176732, NM(207), SITE(111875)); Value here3_74676 = get(t176732, NM(501), SITE(111876)); Value PX_74677 = get(t176732, NM(592), SITE(111877)); Value PY_74678 = get(t176732, NM(593), SITE(111878)); Value world_74679 = get(t176732, NM(500), SITE(111879)); Value f3_74680 = get(t176732, NM(116), SITE(111880)); Value dz_74681 = get(t176732, NM(587), SITE(111881)); Value WHITE36_74682 = get(t176732, NM(1225), SITE(111882)); Value smear_74683 = get(t176732, NM(645), SITE(111883)); Value time_74684 = get(t176732, NM(502), SITE(111884)); Value W9_74685 = get(self, NM(997), SITE(111885)); Value g_74686 = get(W9_74685, NM(640), SITE(111886));
Value l_74687 = ({ const Value t176733 = W9_74685; ({ const Value t176734[] = {Value((num(get(K2_74670, NM(498), SITE(111887))) - 6.0)), add(get(K2_74670, NM(499), SITE(111888)), Value(6.0))}; invoke(t176733, NM(1977), SITE(111889), t176734, uint32_t(2)); }); });
if ((less(get(g_74686, NM(1817), SITE(111890)), Value(0.6), 0) || less(get(here3_74676, NM(1385), SITE(111891)), Value(0.7), 1))) {
return undefined;
}
Value sky3_74688 = ({ const Value t176735[] = {({ const Value t176736[] = {get(L5_74675, NM(579), SITE(111892)), get(L5_74675, NM(13), SITE(111893)), Value(0.25)}; call(mixc18_74674, undefined, t176736, uint32_t(3)); }), WHITE36_74682, Value((0.22 * num(get(L5_74675, NM(576), SITE(111894)))))}; call(mixc18_74674, undefined, t176735, uint32_t(3)); }); double i0_74689 = (std::floor((num(get(K2_74670, NM(498), SITE(111895))) / 26.0)) - 1.0); double i1_74690 = std::ceil((num(get(K2_74670, NM(499), SITE(111896))) / 26.0)); Value rim4_74691 = Value(array()); Value fill_74692 = Value(array()); Value land2_74693 = Value(array());
{ double i_74696 = i0_74689;
for (; (i_74696 <= i1_74690); (i_74696 = (i_74696 + 1.0))) {
{
double a2_74697 = ({ double t176739 = (i_74696 * 26.0); (t176739 + (20.0 * num(({ const Value t176738[] = {get(world_74679, NM(492), SITE(111897)), Value(2102.0), Value(i_74696)}; call(G.hash_268, undefined, t176738, uint32_t(3)); })))); });
if (less(get(g_74686, NM(1817), SITE(111898)), Value(5.0), 1)) {
for (Walk t176740(listed({Value(0.0), Value(1.0)})); t176740.next();) { Value e_74698 = t176740.now();
{
double Z7_74699 = (38.0 + (46.0 * num(({ const Value t176741[] = {get(world_74679, NM(492), SITE(111899)), add(Value(2105.0), e_74698), Value(i_74696)}; call(G.hash_268, undefined, t176741, uint32_t(3)); })))); double X_74700 = (a2_74697 + (40.0 * num(({ const Value t176742[] = {get(world_74679, NM(492), SITE(111900)), add(Value(2107.0), e_74698), Value(i_74696)}; call(G.hash_268, undefined, t176742, uint32_t(3)); })))); double M7_74701 = (num(f3_74680) / num(add(Value(Z7_74699), dz_74681))); Value xx_74702 = ({ const Value t176743[] = {Value(X_74700), Value(Z7_74699)}; call(PX_74677, undefined, t176743, uint32_t(2)); }); Value yy_74703 = ((Z7_74699 < 52.0) ? add(({ const Value t176744[] = {({ const Value t176745 = world_74679; ({ const Value t176746[] = {Value(X_74700)}; invoke(t176745, NM(42), SITE(111901), t176746, uint32_t(1)); }); }), Value(Z7_74699)}; call(PY_74678, undefined, t176744, uint32_t(2)); }), Value(1.0)) : add(({ const Value t176747[] = {({ const Value t176748 = get(K2_74670, NM(104), SITE(111902)); ({ const Value t176749[] = {Value(X_74700), Value(Z7_74699)}; invoke(t176748, NM(81), SITE(111903), t176749, uint32_t(2)); }); }), Value(Z7_74699)}; call(PY_74678, undefined, t176747, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_74699), add(get(R6_74671, NM(1593), SITE(111904)), Value(2.0)), 1)) {
(void)({ const Value t176750 = land2_74693; ({ const Value t176751[] = {listed({xx_74702, yy_74703, Value(({ double t176754 = ((2.0 + (6.0 * num(({ const Value t176752[] = {get(world_74679, NM(492), SITE(111905)), Value(2109.0), Value(i_74696)}; call(G.hash_268, undefined, t176752, uint32_t(3)); })))) * M7_74701); (t176754 * num(({ const Value t176753[] = {get(g_74686, NM(1817), SITE(111906)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t176753, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_74701) * M7_74701) / 14.0) * 0.1))), Value(0.0)})}; invoke(t176750, NM(2), SITE(111907), t176751, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t176755(l_74687); t176755.next();) { Value o_74704 = t176755.now();
{ double j_74705 = 0.0;
for (; (j_74705 < 16.0); (void)(j_74705 = (j_74705 + 4.0))) {
{
Value bx4_74706 = ({ Value t176757 = get(o_74704, NM(129), SITE(111908)); element(t176757, j_74705); }); Value by3_74707 = ({ Value t176758 = get(o_74704, NM(129), SITE(111909)); element(t176758, (j_74705 + 1.0)); }); Value rx_74708 = ({ Value t176759 = get(o_74704, NM(129), SITE(111910)); element(t176759, (j_74705 + 2.0)); }); Value ry_74709 = ({ Value t176760 = get(o_74704, NM(129), SITE(111911)); element(t176760, (j_74705 + 3.0)); }); double z_74710 = (({ double t176761 = G.OURS_289; (t176761 - num(get(o_74704, NM(7), SITE(111912)))); }) - num(bx4_74706)); double m3_74711 = (num(f3_74680) / num(add(Value(z_74710), dz_74681))); double a2_74712 = (num(add(get(o_74704, NM(103), SITE(111913)), by3_74707)) - num(ry_74709)); Value b_74713 = add(add(get(o_74704, NM(103), SITE(111914)), by3_74707), ry_74709); Value h4_74714 = ({ const Value t176762 = world_74679; ({ const Value t176763[] = {add(get(o_74704, NM(103), SITE(111915)), by3_74707)}; invoke(t176762, NM(42), SITE(111916), t176763, uint32_t(1)); }); });
if ((less(b_74713, get(K2_74670, NM(498), SITE(111917)), 0) || less(Value(a2_74712), get(K2_74670, NM(499), SITE(111918)), 1))) {
continue;
}
(void)({ const Value t176764 = fill_74692; ({ const Value t176765[] = {listed({({ const Value t176766[] = {add(get(o_74704, NM(103), SITE(111919)), by3_74707), Value(z_74710)}; call(PX_74677, undefined, t176766, uint32_t(2)); }), ({ const Value t176767[] = {h4_74714, Value(z_74710)}; call(PY_74678, undefined, t176767, uint32_t(2)); }), Value((num(ry_74709) * m3_74711)), Value(({ double t176771 = (truthy(j_74705) ? 0.8 : 1.5); Jmax(t176771, (0.5 * std::fabs(({ Value t176770 = ({ const Value t176768[] = {h4_74714, Value((z_74710 - num(rx_74708)))}; call(PY_74678, undefined, t176768, uint32_t(2)); }); (num(t176770) - num(({ const Value t176769[] = {h4_74714, add(Value(z_74710), rx_74708)}; call(PY_74678, undefined, t176769, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t176777 = ({ Value t176776 = ({ const Value t176772 = world_74679; ({ const Value t176773[] = {b_74713}; invoke(t176772, NM(42), SITE(111920), t176773, uint32_t(1)); }); }); (num(t176776) - num(({ const Value t176774 = world_74679; ({ const Value t176775[] = {Value(a2_74712)}; invoke(t176774, NM(42), SITE(111921), t176775, uint32_t(1)); }); }))); }); (t176777 / (num(b_74713) - a2_74712)); }))), Value(({ double t176778 = (num(get(o_74704, NM(495), SITE(111922))) * 4.0); (t176778 + (j_74705 / 4.0)); }))})}; invoke(t176764, NM(2), SITE(111923), t176765, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_74691; undefined; });
if (truthy(lengthOf(land2_74693, SITE(111924)))) {
{
(void)f12126(land2_74693, undefined, c2_74672);
(void)({ const Value t176781 = ({ const Value t176779[] = {({ const Value t176780[] = {sky3_74688, get(L5_74675, NM(104), SITE(111925)), Value(0.22)}; call(mixc18_74674, undefined, t176780, uint32_t(3)); }), Value(0.42)}; call(css12_74673, undefined, t176779, uint32_t(2)); }); set(c2_74672, NM(27), t176781, SITE(111926)); t176781; });
(void)({ const Value t176782 = c2_74672; invoke(t176782, NM(204), SITE(111927), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_74692, SITE(111928)))) {
return undefined;
}
double blur3_74695 = (1.0 / (1.0 + (num(smear_74683) * 0.25)));
(void)f12126(fill_74692, Value(true), c2_74672);
(void)({ const Value t176784 = ({ const Value t176783[] = {sky3_74688, Value((0.5 + (0.22 * blur3_74695)))}; call(css12_74673, undefined, t176783, uint32_t(2)); }); set(c2_74672, NM(27), t176784, SITE(111929)); t176784; });
(void)({ const Value t176785 = c2_74672; invoke(t176785, NM(204), SITE(111930), nullptr, uint32_t(0)); });
(void)({ const Value t176786 = c2_74672; invoke(t176786, NM(119), SITE(111931), nullptr, uint32_t(0)); });
for (Walk t176787(fill_74692); t176787.next();) { const Value t176788 = listOf(t176787.now()); Value x_74724 = element(t176788, 0.0); Value y_74725 = element(t176788, 1.0); Value rx_74726 = element(t176788, 2.0); Value ry_74727 = element(t176788, 3.0);
{
(void)({ const Value t176789 = c2_74672; ({ const Value t176790[] = {Value((num(x_74724) - (num(rx_74726) * 0.7))), Value((num(y_74725) - (num(ry_74727) * 0.35)))}; invoke(t176789, NM(326), SITE(111932), t176790, uint32_t(2)); }); });
(void)({ const Value t176791 = c2_74672; ({ const Value t176792[] = {x_74724, Value((num(y_74725) - (num(ry_74727) * 0.75))), add(x_74724, Value((num(rx_74726) * 0.55))), Value((num(y_74725) - (num(ry_74727) * 0.4)))}; invoke(t176791, NM(327), SITE(111933), t176792, uint32_t(4)); }); });
}
}
(void)({ const Value t176795 = ({ const Value t176793[] = {({ const Value t176794[] = {sky3_74688, WHITE36_74682, Value(0.5)}; call(mixc18_74674, undefined, t176794, uint32_t(3)); }), Value((0.45 * blur3_74695))}; call(css12_74673, undefined, t176793, uint32_t(2)); }); set(c2_74672, NM(289), t176795, SITE(111934)); t176795; });
(void)({ const double t176796 = 0.7; set(c2_74672, NM(290), Value(t176796), SITE(111935)); t176796; });
(void)({ const Value t176797 = c2_74672; invoke(t176797, NM(291), SITE(111936), nullptr, uint32_t(0)); });
if ((less(get(here3_74676, NM(489), SITE(111937)), Value(0.05), 1) && less(smear_74683, Value(1.6), 0))) {
{
(void)({ const Value t176798 = c2_74672; invoke(t176798, NM(119), SITE(111938), nullptr, uint32_t(0)); });
for (Walk t176799(fill_74692); t176799.next();) { const Value t176800 = listOf(t176799.now()); Value x_74728 = element(t176800, 0.0); Value y_74729 = element(t176800, 1.0); Value rx_74730 = element(t176800, 2.0); Value ry_74731 = element(t176800, 3.0); Value i_74732 = element(t176800, 5.0);
{ double e_74733 = 0.0;
for (; (e_74733 < 3.0); (e_74733 = (e_74733 + 1.0))) {
{
Value u_74734 = ({ double t176803 = (num(time_74684) * 1.7); add(Value(t176803), ({ const Value t176802[] = {i_74732, Value(e_74733)}; call(G.hash_268, undefined, t176802, uint32_t(2)); })); }); double n3_74735 = std::floor(num(u_74734)); double q2_74736 = (num(u_74734) - n3_74735); Value X_74737 = add(x_74728, Value(({ double t176805 = (num(rx_74730) * 1.4); (t176805 * (num(({ const Value t176804[] = {i_74732, Value(e_74733), Value(n3_74735)}; call(G.hash_268, undefined, t176804, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t176806 = c2_74672; ({ const Value t176807[] = {add(X_74737, Value(((num(ry_74731) * 1.8) * q2_74736))), y_74729}; invoke(t176806, NM(326), SITE(111939), t176807, uint32_t(2)); }); });
(void)({ const Value t176808 = c2_74672; ({ const Value t176809[] = {X_74737, y_74729, Value((((num(ry_74731) * 1.8) * q2_74736) + 0.3)), Value((((num(ry_74731) * 0.6) * q2_74736) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2389)}; invoke(t176808, NM(324), SITE(111940), t176809, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t176811 = ({ const Value t176810[] = {WHITE36_74682, Value(0.35)}; call(css12_74673, undefined, t176810, uint32_t(2)); }); set(c2_74672, NM(289), t176811, SITE(111941)); t176811; });
(void)({ const double t176812 = 0.6; set(c2_74672, NM(290), Value(t176812), SITE(111942)); t176812; });
(void)({ const Value t176813 = c2_74672; invoke(t176813, NM(291), SITE(111943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stones 77358
Value w12149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75125 = c[0]; Value A3_75126 = c[1]; 
const Value t177499 = K2_75125; needObject(t177499); Value c2_75127 = get(t177499, NM(186), SITE(112542)); Value box11_75128 = get(t177499, NM(476), SITE(112543)); Value css12_75129 = get(t177499, NM(555), SITE(112544)); Value mixc18_75130 = get(t177499, NM(556), SITE(112545)); Value L5_75131 = get(t177499, NM(207), SITE(112546)); Value here3_75132 = get(t177499, NM(501), SITE(112547)); Value f3_75133 = get(t177499, NM(116), SITE(112548)); Value dz_75134 = get(t177499, NM(587), SITE(112549)); Value WHITE36_75135 = get(t177499, NM(1225), SITE(112550)); Value PX_75136 = get(t177499, NM(592), SITE(112551)); Value PY_75137 = get(t177499, NM(593), SITE(112552)); Value world_75138 = get(t177499, NM(500), SITE(112553)); Value time_75139 = get(t177499, NM(502), SITE(112554)); Value h4_75140 = get(here3_75132, NM(1368), SITE(112555)); Value own9_75141 = ({ const Value t177500 = get(get(K2_75125, NM(268), SITE(112556)), NM(296), SITE(112557)); truthy(t177500) ? t177500 : Value(0.0); }); Value speed_75142 = ({ Value t177503 = ({ const Value t177501 = self; ({ const Value t177502[] = {own9_75141}; invoke(t177501, NM(446), SITE(112558), t177502, uint32_t(1)); }); }); add(t177503, get(here3_75132, NM(578), SITE(112559))); }); double climb_75143 = (num(own9_75141) * num(({ const Value t177504 = get(here3_75132, NM(674), SITE(112560)); truthy(t177504) ? t177504 : Value(0.0); }))); Value sky3_75144 = ({ const Value t177505 = self; ({ const Value t177506[] = {K2_75125}; invoke(t177505, NM(3233), SITE(112561), t177506, uint32_t(1)); }); }); double big4_75145 = ({ double t177508 = std::sqrt((({ Value t177507 = get(box11_75128, NM(4), SITE(112562)); (num(t177507) * num(get(box11_75128, NM(140), SITE(112563)))); }) / 100000.0)); (t177508 * num(get(self, NM(802), SITE(112564)))); }); double fall3_75146 = 14.0; double fast_75147 = (fall3_75146 / 8.5); Value expo_75148 = ({ const Value t177509[] = {Value((1.15 * num(({ const Value t177510 = get(self, NM(1164), SITE(112565)); truthy(t177510) ? t177510 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_264, undefined, t177509, uint32_t(3)); }); Value ice_75149 = ({ const Value t177511[] = {get(L5_75131, NM(49), SITE(112566)), WHITE36_75135, Value(0.75)}; call(mixc18_75130, undefined, t177511, uint32_t(3)); });
(void)({ const Value t177512 = TX(225); set(c2_75127, NM(325), t177512, SITE(112567)); t177512; });
for (Walk t177513(listed({listed({Value(((120.0 * num(h4_75140)) * big4_75145)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_75140)) * big4_75145)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t177513.next();) { const Value t177514 = listOf(t177513.now()); Value n3_75153 = element(t177514, 0.0); Value z0_75154 = element(t177514, 1.0); Value z1_75155 = element(t177514, 2.0); Value w_75156 = element(t177514, 3.0); Value al_75157 = element(t177514, 4.0);
{
(void)({ const Value t177515 = c2_75127; invoke(t177515, NM(119), SITE(112568), nullptr, uint32_t(0)); });
double N8_75158 = Jround((num(n3_75153) * num(({ const Value t177516 = sky3_75144; ({ const Value t177517[] = {Value((num(add(z0_75154, z1_75155)) / 2.0))}; invoke(t177516, NM(147), SITE(112569), t177517, uint32_t(1)); }); }))));
{ double i_75159 = 0.0;
for (; (i_75159 < N8_75158); (i_75159 = (i_75159 + 1.0))) {
{
double k_75160 = (0.75 + (0.5 * num(({ const Value t177519[] = {Value(63.0), Value(i_75159), z0_75154}; call(G.hash_268, undefined, t177519, uint32_t(3)); })))); Value p_75161 = ({ const Value t177520 = sky3_75144; ({ const Value t177521[] = {add(z0_75154, Value(({ double t177523 = (num(z1_75155) - num(z0_75154)); (t177523 * num(({ const Value t177522[] = {Value(61.0), Value(i_75159), z0_75154}; call(G.hash_268, undefined, t177522, uint32_t(3)); }))); }))), ({ const Value t177524[] = {Value(62.0), Value(i_75159), z0_75154}; call(G.hash_268, undefined, t177524, uint32_t(3)); }), add(add(Value((i_75159 * 200.0)), z0_75154), Value(13.0)), Value((fast_75147 * k_75160)), Value(0.0), Value(0.0)}; invoke(t177520, NM(81), SITE(112570), t177521, uint32_t(6)); }); });
if (!truthy(p_75161)) {
continue;
}
double dx_75162 = ({ double t177525 = (num(speed_75142) * num(expo_75148)); (t177525 * num(get(p_75161, NM(302), SITE(112571)))); }); double dy_75163 = ({ double t177526 = (((fall3_75146 * k_75160) + climb_75143) * num(expo_75148)); (t177526 * num(get(p_75161, NM(302), SITE(112572)))); }); Value l_75164 = ({ const Value t177527[] = {Value(dx_75162), Value(dy_75163), Value(34.0)}; call(G.cut2_2388, undefined, t177527, uint32_t(3)); });
(void)({ const Value t177528 = c2_75127; ({ const Value t177529[] = {get(p_75161, NM(7), SITE(112573)), get(p_75161, NM(8), SITE(112574))}; invoke(t177528, NM(326), SITE(112575), t177529, uint32_t(2)); }); });
(void)({ const Value t177530 = c2_75127; ({ const Value t177531[] = {({ Value t177532 = get(p_75161, NM(7), SITE(112576)); add(t177532, Value((dx_75162 * num(l_75164)))); }), Value(({ Value t177533 = get(p_75161, NM(8), SITE(112577)); (num(t177533) - (dy_75163 * num(l_75164))); }))}; invoke(t177530, NM(276), SITE(112578), t177531, uint32_t(2)); }); });
}
} }
(void)({ const Value t177535 = ({ const Value t177534[] = {ice_75149, Value((num(al_75157) * (0.5 + (0.5 * num(get(L5_75131, NM(576), SITE(112579)))))))}; call(css12_75129, undefined, t177534, uint32_t(2)); }); set(c2_75127, NM(289), t177535, SITE(112580)); t177535; });
(void)({ const Value t177536 = w_75156; set(c2_75127, NM(290), t177536, SITE(112581)); t177536; });
(void)({ const Value t177537 = c2_75127; invoke(t177537, NM(291), SITE(112582), nullptr, uint32_t(0)); });
}
}
double P15_75150 = (((num(get(box11_75128, NM(4), SITE(112583))) * 62.0) / num(f3_75133)) + 6.0);
(void)({ const Value t177538 = c2_75127; invoke(t177538, NM(119), SITE(112584), nullptr, uint32_t(0)); });
{ double i_75168 = 0.0; double n3_75169 = Jround(({ double t177541 = ((90.0 * num(h4_75140)) * big4_75145); (t177541 * Jmax(1.0, (P15_75150 / ({ Value t177540 = get(K2_75125, NM(499), SITE(112585)); (num(t177540) - num(get(K2_75125, NM(498), SITE(112586)))); })))); }));
for (; (i_75168 < n3_75169); (i_75168 = (i_75168 + 1.0))) {
{
double top3_75170 = (0.06 + (0.42 * Jpow(num(({ const Value t177542[] = {Value(64.0), Value(i_75168)}; call(G.hash_268, undefined, t177542, uint32_t(2)); })), 2.0))); double T6_75171 = (2.0 * std::sqrt(((2.0 * top3_75170) / 9.81))); Value u_75172 = ({ double t177544 = (num(time_75139) / (T6_75171 + 0.25)); add(Value(t177544), ({ const Value t177543[] = {Value(65.0), Value(i_75168)}; call(G.hash_268, undefined, t177543, uint32_t(2)); })); }); double j_75173 = std::floor(num(u_75172)); double t_75174 = ((num(u_75172) - j_75173) * (T6_75171 + 0.25));
if ((t_75174 > T6_75171)) {
continue;
}
double z_75175 = (23.0 + (16.0 * num(({ const Value t177545[] = {Value(66.0), Value(i_75168), Value(j_75173)}; call(G.hash_268, undefined, t177545, uint32_t(3)); })))); Value X_75176 = ({ Value t177551 = ({ Value t177548 = get(K2_75125, NM(498), SITE(112587)); add(t177548, Value(Jmod((Jmod(({ double t177547 = (num(({ const Value t177546[] = {Value(67.0), Value(i_75168), Value(j_75173)}; call(G.hash_268, undefined, t177546, uint32_t(3)); })) * P15_75150); (t177547 - num(get(K2_75125, NM(498), SITE(112588)))); }), P15_75150) + P15_75150), P15_75150))); }); add(t177551, Value((({ double t177550 = (num(({ const Value t177549[] = {Value(68.0), Value(i_75168), Value(j_75173)}; call(G.hash_268, undefined, t177549, uint32_t(3)); })) - 0.5); (t177550 + (num(get(here3_75132, NM(578), SITE(112589))) * 0.04)); }) * t_75174))); }); double m3_75177 = (num(f3_75133) / num(add(Value(z_75175), dz_75134)));
(void)({ Value t177556 = ({ const Value t177552[] = {X_75176, Value(z_75175)}; call(PX_75136, undefined, t177552, uint32_t(2)); }); f12150(t177556, ({ const Value t177553[] = {Value((num(add(({ const Value t177554 = world_75138; ({ const Value t177555[] = {X_75176}; invoke(t177554, NM(42), SITE(112590), t177555, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_75170)) * t_75174)))) - ((4.905 * t_75174) * t_75174))), Value(z_75175)}; call(PY_75137, undefined, t177553, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_75177)), c2_75127); });
}
} }
Value B14_75152 = ({ Value t177557 = G.ART2_708; element(t177557, get(get(K2_75125, NM(268), SITE(112591)), NM(83), SITE(112592))); });
if (truthy(({ const Value t177558 = B14_75152; !truthy(t177558) ? t177558 : Value(less(lengthOf(B14_75152, SITE(112593)), Value(2.9), 1)); }))) {
{ double i_75178 = 0.0; double n3_75179 = Jround((16.0 * num(h4_75140)));
for (; (i_75178 < n3_75179); (i_75178 = (i_75178 + 1.0))) {
{
double top3_75180 = (0.1 + (0.5 * num(({ const Value t177560[] = {Value(71.0), Value(i_75178)}; call(G.hash_268, undefined, t177560, uint32_t(2)); })))); double vy_75181 = std::sqrt(((2.0 * 9.81) * top3_75180)); double T6_75182 = (0.42 + (0.2 * num(({ const Value t177561[] = {Value(72.0), Value(i_75178)}; call(G.hash_268, undefined, t177561, uint32_t(2)); })))); Value u_75183 = ({ double t177563 = (num(time_75139) / T6_75182); add(Value(t177563), ({ const Value t177562[] = {Value(73.0), Value(i_75178)}; call(G.hash_268, undefined, t177562, uint32_t(2)); })); }); double j_75184 = std::floor(num(u_75183)); double t_75185 = ((num(u_75183) - j_75184) * T6_75182); double q2_75186 = (num(({ const Value t177564[] = {Value(74.0), Value(i_75178), Value(j_75184)}; call(G.hash_268, undefined, t177564, uint32_t(3)); })) - 0.5); double y_75187 = ({ Value t177566 = get(B14_75152, NM(42), SITE(112594)); (num(t177566) * num(((q2_75186 > 0.2) ? ({ const Value t177565[] = {Value(0.7), Value(0.56), Value(((q2_75186 - 0.2) / 0.3))}; call(G.mix3_265, undefined, t177565, uint32_t(3)); }) : Value(((q2_75186 > 0.08) ? 0.84 : ((q2_75186 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t177573 = ({ Value t177571 = get(A3_75126, NM(1284), SITE(112595)); add(t177571, Value(({ double t177570 = ({ double t177569 = ({ double t177568 = (q2_75186 * num(get(A3_75126, NM(85), SITE(112596)))); (t177568 + (((num(({ const Value t177567[] = {Value(75.0), Value(i_75178), Value(j_75184)}; call(G.hash_268, undefined, t177567, uint32_t(3)); })) - 0.5) * 1.6) * t_75185)); }); (t177569 - (((num(speed_75142) * 0.35) * t_75185) * t_75185)); }); (t177570 * num(get(A3_75126, NM(1062), SITE(112597)))); }))); }); double t177574 = ({ Value t177572 = get(A3_75126, NM(1619), SITE(112598)); (num(t177572) - (Jmax(0.0, ((y_75187 + (vy_75181 * t_75185)) - ((4.905 * t_75185) * t_75185))) * num(get(A3_75126, NM(1062), SITE(112599))))); }); f12150(t177573, Value(t177574), Jmax(0.6, (0.015 * num(get(A3_75126, NM(1062), SITE(112600))))), c2_75127); });
}
} }
}
(void)({ const Value t177576 = ({ const Value t177575[] = {ice_75149, Value((0.9 * (0.45 + (0.55 * num(get(L5_75131, NM(576), SITE(112601)))))))}; call(css12_75129, undefined, t177575, uint32_t(2)); }); set(c2_75127, NM(27), t177576, SITE(112602)); t177576; });
(void)({ const Value t177577 = c2_75127; invoke(t177577, NM(204), SITE(112603), nullptr, uint32_t(0)); });
(void)({ const Value t177578 = c2_75127; invoke(t177578, NM(119), SITE(112604), nullptr, uint32_t(0)); });
for (Walk t177579(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t177579.next();) { Value z_75188 = t177579.now();
{
double m3_75189 = (num(f3_75133) / num(add(z_75188, dz_75134))); double G22_75190 = 0.42;
if (less(get(K2_75125, NM(645), SITE(112605)), Value(14.0), 1)) {
break;
}
{ double i_75191 = std::floor((num(get(K2_75125, NM(498), SITE(112606))) / G22_75190));
for (; ({ double t177581 = i_75191; (t177581 <= (num(get(K2_75125, NM(499), SITE(112607))) / G22_75190)); }); (i_75191 = (i_75191 + 1.0))) {
{
Value q2_75192 = ({ const Value t177582[] = {get(world_75138, NM(492), SITE(112608)), Value(double(i32((2150.0 + (num(z_75188) * 10.0))) | i32(0.0))), Value(i_75191)}; call(G.hash_268, undefined, t177582, uint32_t(3)); });
if (less(q2_75192, Value((0.75 * num(h4_75140))), 1)) {
continue;
}
double X_75193 = ({ double t177583 = (i_75191 * G22_75190); (t177583 + ((G22_75190 * num(q2_75192)) * 1.3)); }); double r4_75194 = Jmax(0.45, (0.012 * m3_75189));
(void)({ const Value t177584 = c2_75127; ({ const Value t177585[] = {Value((num(({ const Value t177586[] = {Value(X_75193), z_75188}; call(PX_75136, undefined, t177586, uint32_t(2)); })) - r4_75194)), Value((num(({ const Value t177587[] = {({ const Value t177588 = world_75138; ({ const Value t177589[] = {Value(X_75193)}; invoke(t177588, NM(42), SITE(112609), t177589, uint32_t(1)); }); }), add(z_75188, Value((0.8 * (num(({ const Value t177590[] = {get(world_75138, NM(492), SITE(112610)), Value(2151.0), Value(i_75191), z_75188}; call(G.hash_268, undefined, t177590, uint32_t(4)); })) - 0.5))))}; call(PY_75137, undefined, t177587, uint32_t(2)); })) - r4_75194)), Value((2.0 * r4_75194)), Value((1.6 * r4_75194))}; invoke(t177584, NM(120), SITE(112611), t177585, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177592 = ({ const Value t177591[] = {ice_75149, Value((0.55 * (0.45 + (0.55 * num(get(L5_75131, NM(576), SITE(112612)))))))}; call(css12_75129, undefined, t177591, uint32_t(2)); }); set(c2_75127, NM(27), t177592, SITE(112613)); t177592; });
(void)({ const Value t177593 = c2_75127; invoke(t177593, NM(204), SITE(112614), nullptr, uint32_t(0)); });
(void)({ const Value t177594 = TX(241); set(c2_75127, NM(325), t177594, SITE(112615)); t177594; });
return undefined;
}
// fetchOut 78746
Value w12314(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t179128 = G.asked3_2495; if (!truthy(t179128)) { t179128 = ({ const Value t179131 = ({ const Value t179129 = global(NM(3238), SITE(113516)); ({ const Value t179130[] = {G.shopwrecks_exports_2250}; invoke(t179129, NM(3239), SITE(113517), t179130, uint32_t(1)); }); }); ({ const Value t179132[] = {Value(function(w12315, "", 1, {}, 2))}; invoke(t179131, NM(1332), SITE(113518), t179132, uint32_t(1)); }); }); G.asked3_2495 = t179128; } t179128; });
}
// put7 79421
Value w12358(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_75992 = c.fn->held_()[0]; const Value dir_75998 = c.fn->held_()[1]; const Value rnd5_76001 = c.fn->held_()[2]; const Value ds_75995 = c.fn->held_()[3]; const Value col_75997 = c.fn->held_()[4];  Value o_76009 = c[0]; 
if (({ Value t179382 = lengthOf(get(self, NM(117), SITE(113594)), SITE(113595)); less(t179382, Value(G.MOST8_2527), 0); })) {
(void)({ const Value t179383 = get(self, NM(117), SITE(113596)); ({ const Value t179384[] = {({ Obj* t179385 = object(10); t179385->put(NM(477), Value((num(X_75992) - ((num(dir_75998) * num(call(rnd5_76001, undefined, nullptr, uint32_t(0)))) * num(ds_75995))))); t179385->put(NM(140), Value((0.05 + (0.08 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))); t179385->put(NM(174), Value(0.0)); t179385->put(NM(203), Value(false)); t179385->put(NM(83), TX(2766)); t179385->put(NM(178), col_75997); t179385->put(NM(127), call(rnd5_76001, undefined, nullptr, uint32_t(0))); t179385->put(NM(126), Value(Jmod(({ const Value t179386 = self; const double t179388 = num(get(t179386, NM(126), SITE(113597))); const double t179389 = (t179388 + 1.0); set(t179386, NM(126), Value(t179389), SITE(113598)); t179388; }), 3.0))); t179385->put(NM(103), Value(1.0)); copyInto(t179385, o_76009); Value{t179385}; })}; invoke(t179383, NM(2), SITE(113599), t179384, uint32_t(1)); }); });
}
return undefined;
}
// path2 79632
Value w12381(const Call& c) { (void)c;     Value K2_76206 = c[0]; Value R6_76207 = c[1]; Value z_76208 = c[2]; Value on14_76209 = c[3]; Value t179825 = c[4]; if (t179825.undef()) t179825 = Value(0.0); Value up6_76210 = t179825; 
const Value t179826 = K2_76206; needObject(t179826); Value c2_76211 = get(t179826, NM(186), SITE(114009)); Value PX_76212 = get(t179826, NM(592), SITE(114010)); Value PY_76213 = get(t179826, NM(593), SITE(114011));
bool pen7_76214 = false;
{ double i_76215 = 0.0;
for (; ({ double t179828 = i_76215; less(Value(t179828), get(R6_76207, NM(1416), SITE(114012)), 2); }); (i_76215 = (i_76215 + 1.0))) {
{
if (truthy(({ const Value t179830 = on14_76209; !truthy(t179830) ? t179830 : Value(!truthy(({ const Value t179829[] = {Value(i_76215)}; call(on14_76209, undefined, t179829, uint32_t(1)); }))); }))) {
{
(void)(pen7_76214 = false);
continue;
}
}
Value X_76216 = ({ Value t179832 = get(R6_76207, NM(498), SITE(114013)); add(t179832, Value(({ double t179831 = i_76215; (t179831 * num(get(R6_76207, NM(1414), SITE(114014)))); }))); }); Value q2_76217 = (equal(Value(kindOf(z_76208)), TX(1960)) ? z_76208 : ({ const Value t179833[] = {Value(i_76215)}; call(z_76208, undefined, t179833, uint32_t(1)); })); Value x_76218 = ({ const Value t179834[] = {X_76216, q2_76217}; call(PX_76212, undefined, t179834, uint32_t(2)); }); Value y_76219 = ({ const Value t179835[] = {add(({ Value t179836 = get(R6_76207, NM(876), SITE(114015)); element(t179836, i_76215); }), up6_76210), q2_76217}; call(PY_76213, undefined, t179835, uint32_t(2)); });
if (pen7_76214) { (void)({ const Value t179837 = c2_76211; ({ const Value t179838[] = {x_76218, y_76219}; invoke(t179837, NM(276), SITE(114016), t179838, uint32_t(2)); }); });
 } else { (void)({ const Value t179839 = c2_76211; ({ const Value t179840[] = {x_76218, y_76219}; invoke(t179839, NM(326), SITE(114017), t179840, uint32_t(2)); }); });
 }
(void)(pen7_76214 = true);
}
} }
return undefined;
}
// tintOf 80317
Value w12400(const Call& c) { (void)c;     Value a2_76309 = c[0]; Value b_76310 = c[1]; Value k_76311 = c[2]; 
double l_76312 = Jpow(({ double t179940 = (0.75 + (0.3963377774 * num(a2_76309))); (t179940 + (0.2158037573 * num(b_76310))); }), 3.0); double m3_76313 = Jpow(({ double t179941 = (0.75 - (0.1055613458 * num(a2_76309))); (t179941 - (0.0638541728 * num(b_76310))); }), 3.0); double s2_76314 = Jpow(({ double t179942 = (0.75 - (0.0894841775 * num(a2_76309))); (t179942 - (1.291485548 * num(b_76310))); }), 3.0); double r4_76315 = Jmax(0.02, (((4.0767416621 * l_76312) - (3.3077115913 * m3_76313)) + (0.2309699292 * s2_76314))); double g_76316 = Jmax(0.02, ((((-1.2684380046) * l_76312) + (2.6097574011 * m3_76313)) - (0.3413193965 * s2_76314))); double c2_76317 = Jmax(0.02, ((((-0.0041960863) * l_76312) - (0.7034186147 * m3_76313)) + (1.707614701 * s2_76314))); double y_76318 = (((0.2126 * r4_76315) + (0.7152 * g_76316)) + (0.0722 * c2_76317));
return listed({Value(Jpow((r4_76315 / y_76318), num(k_76311))), Value(Jpow((g_76316 / y_76318), num(k_76311))), Value(Jpow((c2_76317 / y_76318), num(k_76311)))});
}
// dorfkirche 87967
Value w12633(const Call& c) { (void)c;     Value K2_77744 = c[0]; Value i_77745 = c[1]; Value T6_77746 = c[2]; 
Value m3_77747 = get(T6_77746, NM(302), SITE(116191));
(void)({ double t183473 = ({ Value t183472 = get(T6_77746, NM(477), SITE(116192)); (num(t183472) - (9.0 * num(m3_77747))); }); Value t183474 = get(T6_77746, NM(8), SITE(116193)); f589(K2_77744, Value(t183473), t183474, m3_77747, made(SHAPE(1563), {get(i_77745, NM(492), SITE(116194)), Value((Jmod(num(get(i_77745, NM(492), SITE(116195))), 3.0) > 0.0)), get(T6_77746, NM(559), SITE(116196)), get(T6_77746, NM(49), SITE(116197))})); });
return undefined;
}
// share 88127
Value w12664(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_77874 = c.fn->held_()[0]; const Value sd_77883 = c.fn->held_()[1]; const Value n3_77875 = c.fn->held_()[2];  Value X_77887 = c[0]; Value zz_77888 = c[1]; 
Value o_77889 = ({ const Value t183801 = get(K2_77874, NM(500), SITE(116376)); ({ const Value t183802[] = {X_77887, Value(function(w12665, "", 1, {}, 2))}; invoke(t183801, NM(267), SITE(116377), t183802, uint32_t(2)); }); });
return Value((less(o_77889, Value(0.5), 0) ? 0.0 : ({ double t183810 = ({ Value t183805 = ({ const Value t183803[] = {sd_77883, X_77887, zz_77888}; call(G.crag_2749, undefined, t183803, uint32_t(3)); }); (num(t183805) * num(({ const Value t183804[] = {o_77889, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t183804, uint32_t(3)); }))); }); (t183810 * num(({ const Value t183806[] = {({ const Value t183807[] = {({ const Value t183808[] = {sd_77883, add(Value(700.0), n3_77875), X_77887, zz_77888}; call(G.jags_2748, undefined, t183808, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t183807, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t183809[] = {o_77889, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t183809, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t183806, uint32_t(3)); }))); })));
}
// lines 89617
Value w12817(const Call& c) { (void)c;   const Value c2_78472 = c.fn->held_()[0]; const Value X_78473 = c.fn->held_()[1]; const Value Y_78474 = c.fn->held_()[2]; const Value ink2_78470 = c.fn->held_()[3]; const Value x_78467 = c.fn->held_()[4]; const Value m3_78469 = c.fn->held_()[5]; const Value dir_78471 = c.fn->held_()[6]; const Value y_78468 = c.fn->held_()[7];  Value l_78481 = c[0]; Value col_78482 = c[1]; Value w_78483 = c[2]; 
(void)({ const Value t184923 = c2_78472; invoke(t184923, NM(119), SITE(117101), nullptr, uint32_t(0)); });
for (Walk t184924(l_78481); t184924.next();) { Value q2_78485 = t184924.now();
{ double i_78486 = 0.0;
for (; ({ double t184926 = i_78486; less(Value(t184926), lengthOf(q2_78485, SITE(117102)), 0); }); (i_78486 = (i_78486 + 1.0))) {
(void)({ const Value t184927 = c2_78472; const Value t184928 = element(t184927, (truthy(i_78486) ? TX(257) : TX(258))); ({ const Value t184929[] = {f12814(element(element(q2_78485, i_78486), 0.0), x_78467, m3_78469, dir_78471), Value(f12815(element(element(q2_78485, i_78486), 1.0), y_78468, m3_78469))}; call(t184928, t184927, t184929, uint32_t(2)); }); });
} }
}
(void)({ const Value t184931 = ({ const Value t184930 = col_78482; truthy(t184930) ? t184930 : ink2_78470; }); set(c2_78472, NM(289), t184931, SITE(117103)); t184931; });
Value o_78484 = get(c2_78472, NM(290), SITE(117104));
(void)({ const Value t184933 = ({ const Value t184932 = w_78483; truthy(t184932) ? t184932 : o_78484; }); set(c2_78472, NM(290), t184933, SITE(117105)); t184933; });
(void)({ const Value t184934 = c2_78472; invoke(t184934, NM(291), SITE(117106), nullptr, uint32_t(0)); });
(void)({ const Value t184935 = o_78484; set(c2_78472, NM(290), t184935, SITE(117107)); t184935; });
return undefined;
}
// tube5 89660
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78513 = c[0]; Value P15_78514 = c[1]; Value l_78515 = c[2]; Value col_78516 = c[3]; Value t184973 = c[4]; if (t184973.undef()) t184973 = Value(1.3); Value w_78517 = t184973; Value t184974 = c[5]; if (t184974.undef()) t184974 = Value(1.0); Value on14_78518 = t184974; 
for (Walk t184975(l_78515); t184975.next();) { Value q2_78521 = t184975.now();
(void)({ const Value t184976[] = {get(K2_78513, NM(186), SITE(117131)), ({ const Value t184977 = q2_78521; ({ const Value t184978[] = {Value(function(w12823, "", 1, {P15_78514}, 2))}; invoke(t184977, NM(16), SITE(117132), t184978, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t184976, uint32_t(2)); });
}
double n3_78519 = (num(get(get(K2_78513, NM(207), SITE(117133)), NM(65), SITE(117134))) * num(on14_78518)); Value b_78520 = ({ const Value t184979[] = {Value(n3_78519), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t184979, uint32_t(3)); });
if ((n3_78519 > 0.02)) {
(void)({ const Value t184980 = P15_78514; ({ const Value t184981[] = {l_78515, ({ const Value t184982 = K2_78513; ({ const Value t184983[] = {col_78516, Value((0.26 * n3_78519))}; invoke(t184982, NM(555), SITE(117135), t184983, uint32_t(2)); }); }), Value((num(w_78517) * 3.4))}; invoke(t184980, NM(210), SITE(117136), t184981, uint32_t(3)); }); });
}
(void)({ const Value t184984 = P15_78514; ({ const Value t184985[] = {l_78515, ({ const Value t184986 = K2_78513; ({ const Value t184987[] = {({ const Value t184988 = K2_78513; ({ const Value t184989[] = {({ const Value t184990 = K2_78513; ({ const Value t184991[] = {({ const Value t184992 = get(K2_78513, NM(207), SITE(117137)); ({ const Value t184993[] = {col_78516}; invoke(t184992, NM(193), SITE(117138), t184993, uint32_t(1)); }); }), get(get(K2_78513, NM(207), SITE(117139)), NM(104), SITE(117140)), Value(0.28)}; invoke(t184990, NM(556), SITE(117141), t184991, uint32_t(3)); }); }), ({ const Value t184994 = K2_78513; ({ const Value t184995[] = {col_78516, G.WHITE11_2818, Value(0.35)}; invoke(t184994, NM(556), SITE(117142), t184995, uint32_t(3)); }); }), b_78520}; invoke(t184988, NM(556), SITE(117143), t184989, uint32_t(3)); }); }), Value((1.0 - ((num(b_78520) * 0.65) * (1.0 - n3_78519))))}; invoke(t184986, NM(555), SITE(117144), t184987, uint32_t(2)); }); }), w_78517}; invoke(t184984, NM(210), SITE(117145), t184985, uint32_t(3)); }); });
return undefined;
}
// paloverde 89722
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78580 = c[0]; 
Value m3_78581 = listed({({ const Value t185077[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2833, undefined, t185077, uint32_t(6)); }), ({ const Value t185078[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2833, undefined, t185078, uint32_t(6)); })});
{ double i_78582 = 0.0;
for (; (i_78582 < 6.0); (i_78582 = (i_78582 + 1.0))) {
{
double x_78583 = ((num(({ const Value t185080[] = {s2_78580, Value(i_78582)}; call(G.hash_268, undefined, t185080, uint32_t(2)); })) - 0.5) * 0.74); double y_78584 = ((0.5 + (0.3 * num(({ const Value t185081[] = {s2_78580, Value(i_78582), Value(2.0)}; call(G.hash_268, undefined, t185081, uint32_t(3)); })))) - (std::fabs(x_78583) * 0.3)); Value l_78585 = Value(array());
{ double e_78586 = 0.0;
for (; (e_78586 < 13.0); (e_78586 = (e_78586 + 1.0))) {
{
double a2_78587 = ({ double t185083 = (e_78586 / 13.0); (t185083 * G.TAU36_2817); }); double r4_78588 = (truthy(double(i32(e_78586) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185084 = l_78585; ({ const Value t185085[] = {listed({Value((x_78583 + ((std::cos(a2_78587) * 0.24) * r4_78588))), Value((y_78584 + ((std::sin(a2_78587) * 0.15) * r4_78588)))})}; invoke(t185084, NM(2), SITE(117187), t185085, uint32_t(1)); }); });
}
} }
(void)({ const Value t185086 = m3_78581; ({ const Value t185087[] = {l_78585}; invoke(t185086, NM(2), SITE(117188), t185087, uint32_t(1)); }); });
}
} }
return ({ const Value t185088[] = {m3_78581}; call(G.many_2831, undefined, t185088, uint32_t(1)); });
}
// function 90777
Value w12905(const Call& c) { (void)c;     Value a2_79016 = c[0]; 
return listed({listed({a2_79016, Value(0.0)}), listed({a2_79016, Value(6.0)})});
}
// Y 91398
Value w12975(const Call& c) { (void)c;   const Value P15_79383 = c.fn->held_()[0];  Value b_79393 = c[0]; 
return ({ const Value t187542 = P15_79383; ({ const Value t187543[] = {add(b_79393, Value(0.2))}; invoke(t187542, NM(560), SITE(118738), t187543, uint32_t(1)); }); });
}
// function 92675
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value e_79738 = c[0]; 
return ({ const Value t188060 = ({ const Value t188059[] = {e_79738}; call(G.dry_2939, undefined, t188059, uint32_t(1)); }); !truthy(t188060) ? t188060 : Value(less(get(get(e_79738, NM(501), SITE(119028)), NM(490), SITE(119029)), Value(17.0), 1)); });
}
// fountains 93811
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80179 = c[0]; Value i_80180 = c[1]; Value T6_80181 = c[2]; 
Value P15_80182 = ({ const Value t189022[] = {K2_80179, T6_80181}; call(G.kit3_2978, undefined, t189022, uint32_t(2)); }); Value c2_80183 = get(K2_80179, NM(186), SITE(119541)); Value d_80184 = get(get(K2_80179, NM(207), SITE(119542)), NM(65), SITE(119543)); Value t_80185 = get(K2_80179, NM(502), SITE(119544)); double on14_80186 = (0.35 + (0.65 * num(({ const Value t189023[] = {Value(std::sin(num(({ double t189024 = (num(t_80185) * 0.05); add(Value(t189024), get(i_80180, NM(492), SITE(119545))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189023, uint32_t(3)); }))));
(void)({ const Value t189025 = P15_80182; ({ const Value t189026[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189025, NM(476), SITE(119546), t189026, uint32_t(5)); }); });
(void)({ const Value t189027 = P15_80182; ({ const Value t189028[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189029 = K2_80179; ({ const Value t189030[] = {({ const Value t189031 = K2_80179; ({ const Value t189032[] = {get(get(K2_80179, NM(207), SITE(119547)), NM(579), SITE(119548)), get(get(K2_80179, NM(207), SITE(119549)), NM(104), SITE(119550)), Value(0.5)}; invoke(t189031, NM(556), SITE(119551), t189032, uint32_t(3)); }); })}; invoke(t189029, NM(555), SITE(119552), t189030, uint32_t(1)); }); }), Value(false)}; invoke(t189027, NM(562), SITE(119553), t189028, uint32_t(3)); }); });
Value water5_80187 = ({ const Value t189033 = K2_80179; ({ const Value t189034[] = {get(get(K2_80179, NM(207), SITE(119554)), NM(104), SITE(119555)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80179, NM(207), SITE(119556)), NM(576), SITE(119557))))))}; invoke(t189033, NM(556), SITE(119558), t189034, uint32_t(3)); }); }); Value l_80188 = Value(array()); Value g_80189 = Value(array());
{ double e_80194 = 0.0;
for (; (e_80194 < 26.0); (e_80194 = (e_80194 + 1.0))) {
{
double a2_80195 = ((-38.0) + (e_80194 * 3.04)); double h4_80196 = f13159(e_80194, on14_80186, t_80185); double lean6_80197 = (2.4 * std::sin(({ double t189036 = (num(t_80185) * 0.5); (t189036 + (e_80194 * 0.3)); })));
(void)({ const Value t189037 = l_80188; ({ const Value t189038[] = {listed({listed({Value(a2_80195), Value(0.9)}), listed({Value((a2_80195 + (lean6_80197 * 0.4))), Value((h4_80196 * 0.7))}), listed({Value((a2_80195 + lean6_80197)), Value(h4_80196)})})}; invoke(t189037, NM(2), SITE(119559), t189038, uint32_t(1)); }); });
(void)({ const Value t189039 = g_80189; ({ const Value t189040[] = {listed({Value((a2_80195 + lean6_80197)), Value(h4_80196), Value(e_80194)})}; invoke(t189039, NM(2), SITE(119560), t189040, uint32_t(1)); }); });
}
} }

{ Box* e_80200 = box(Value(0.0));
for (bool t189041 = false;; t189041 = true) { if (t189041) { e_80200 = box(e_80200->v); (e_80200->v = Value((num(e_80200->v) + 1.0)));
 } if (!less(e_80200->v, Value(6.0), 0)) break;
{
Value q2_80201 = (less(d_80184, Value(0.02), 1) ? ({ const Value t189042 = l_80188; ({ const Value t189043[] = {Value(function(w13162, "", 1, {Value(reinterpret_cast<uint64_t>(e_80200), 0)}, 2))}; invoke(t189042, NM(70), SITE(119561), t189043, uint32_t(1)); }); }) : (truthy(e_80200->v) ? Value(array()) : l_80188));
if (!truthy(lengthOf(q2_80201, SITE(119562)))) {
continue;
}
Value col_80202 = (less(d_80184, Value(0.02), 1) ? f13160(e_80200->v, K2_80179, water5_80187, d_80184) : water5_80187);
(void)({ const Value t189044 = P15_80182; ({ const Value t189045[] = {q2_80201, ({ const Value t189046 = K2_80179; ({ const Value t189047[] = {col_80202, Value((0.22 + (0.1 * num(d_80184))))}; invoke(t189046, NM(555), SITE(119563), t189047, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80182, NM(302), SITE(119564))))))}; invoke(t189044, NM(210), SITE(119565), t189045, uint32_t(3)); }); });
(void)({ const Value t189048 = P15_80182; ({ const Value t189049[] = {q2_80201, ({ const Value t189050 = K2_80179; ({ const Value t189051[] = {col_80202, Value((0.5 + (0.2 * num(d_80184))))}; invoke(t189050, NM(555), SITE(119566), t189051, uint32_t(2)); }); }), Value(1.4)}; invoke(t189048, NM(210), SITE(119567), t189049, uint32_t(3)); }); });
}
} }
for (Walk t189052(g_80189); t189052.next();) { const Value t189053 = listOf(t189052.now()); Value a2_80204 = element(t189053, 0.0); Value h4_80205 = element(t189053, 1.0); Value e_80206 = element(t189053, 2.0);
(void)({ Value t189059 = ({ const Value t189054 = P15_80182; ({ const Value t189055[] = {a2_80204}; invoke(t189054, NM(477), SITE(119568), t189055, uint32_t(1)); }); }); Value t189060 = ({ const Value t189056 = P15_80182; ({ const Value t189057[] = {h4_80205}; invoke(t189056, NM(560), SITE(119569), t189057, uint32_t(1)); }); }); double t189061 = ({ double t189058 = (0.7 + (num(h4_80205) * 0.07)); (t189058 * num(get(P15_80182, NM(302), SITE(119570)))); }); f425(c2_80183, t189059, t189060, t189061, (less(d_80184, Value(0.02), 1) ? f13160(f13161(a2_80204), K2_80179, water5_80187, d_80184) : water5_80187), Value(0.3), e_80206); });
}
if (less(d_80184, Value(0.02), 1)) {
{ double e_80207 = 0.0;
for (; (e_80207 < 6.0); (e_80207 = (e_80207 + 1.0))) {
(void)({ const Value t189063 = P15_80182; ({ const Value t189064[] = {Value(((-32.0) + (e_80207 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189065[] = {K2_80179, Value((e_80207 + 1.0)), Value(15.0)}; call(G.hue2_2912, undefined, t189065, uint32_t(3)); }), Value(0.3)}; invoke(t189063, NM(572), SITE(119571), t189064, uint32_t(5)); }); });
} }
}
(void)({ const Value t189066[] = {K2_80179, i_80180, Value((num(get(i_80180, NM(493), SITE(119572))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-12.0)), made(SHAPE(272), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value(16.0), made(SHAPE(272), {Value((-1.0))})})})}; call(G.people3_2984, undefined, t189066, uint32_t(4)); });
return undefined;
}
// mudspires 94597
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80641 = c[0]; Value i_80642 = c[1]; Value T6_80643 = c[2]; 
Value P15_80644 = ({ const Value t190381[] = {K2_80641, T6_80643}; call(G.kit3_2978, undefined, t190381, uint32_t(2)); }); Value s2_80645 = get(i_80642, NM(492), SITE(120368));
for (Walk t190382(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t190382.next();) { const Value t190383 = listOf(t190382.now()); Value a2_80646 = element(t190383, 0.0); Value h4_80647 = element(t190383, 1.0); Value w_80648 = element(t190383, 2.0); Value e_80649 = element(t190383, 3.0);
{
Value l_80650 = listed({listed({Value((num(a2_80646) - (num(w_80648) * 0.72))), Value((-2.0))})}); Value c2_80651 = get(K2_80641, NM(186), SITE(120369)); double n3_80652 = 7.0; double q0_80653 = (((num(({ const Value t190384[] = {s2_80645, e_80649}; call(G.hash_268, undefined, t190384, uint32_t(2)); })) - 0.5) * 0.2) * num(w_80648));
{ double q2_80655 = 0.0;
for (; (q2_80655 <= n3_80652); (q2_80655 = (q2_80655 + 1.0))) {
(void)({ const Value t190386 = l_80650; ({ const Value t190387[] = {listed({Value(({ Value t190390 = add(a2_80646, Value(((q0_80653 * q2_80655) / n3_80652))); (num(t190390) - ({ double t190389 = (num(w_80648) * (0.62 - (0.55 * Jpow((q2_80655 / n3_80652), 1.25)))); (t190389 * (0.93 + (0.16 * num(({ const Value t190388[] = {s2_80645, e_80649, Value(q2_80655)}; call(G.hash_268, undefined, t190388, uint32_t(3)); }))))); })); })), Value((num(h4_80647) * (q2_80655 / n3_80652)))})}; invoke(t190386, NM(2), SITE(120370), t190387, uint32_t(1)); }); });
} }
{ double q2_80656 = n3_80652;
for (; (q2_80656 >= 0.0); (q2_80656 = (q2_80656 - 1.0))) {
(void)({ const Value t190392 = l_80650; ({ const Value t190393[] = {listed({({ Value t190396 = add(a2_80646, Value(((q0_80653 * q2_80656) / n3_80652))); add(t190396, Value(({ double t190395 = (num(w_80648) * (0.62 - (0.55 * Jpow((q2_80656 / n3_80652), 1.25)))); (t190395 * (0.93 + (0.16 * num(({ const Value t190394[] = {s2_80645, e_80649, Value((q2_80656 + 20.0))}; call(G.hash_268, undefined, t190394, uint32_t(3)); }))))); }))); }), Value(({ double t190398 = (num(h4_80647) * (q2_80656 / n3_80652)); (t190398 * (0.97 + (0.05 * num(({ const Value t190397[] = {s2_80645, Value(q2_80656)}; call(G.hash_268, undefined, t190397, uint32_t(2)); }))))); }))})}; invoke(t190392, NM(2), SITE(120371), t190393, uint32_t(1)); }); });
} }
(void)({ const Value t190399 = l_80650; ({ const Value t190400[] = {listed({add(a2_80646, Value((num(w_80648) * 0.72))), Value((-2.0))})}; invoke(t190399, NM(2), SITE(120372), t190400, uint32_t(1)); }); });
(void)({ const Value t190401 = P15_80644; ({ const Value t190402[] = {l_80650, ({ const Value t190403 = K2_80641; ({ const Value t190404[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t190403, NM(584), SITE(120373), t190404, uint32_t(2)); }); })}; invoke(t190401, NM(562), SITE(120374), t190402, uint32_t(2)); }); });
(void)({ const Value t190405 = c2_80651; invoke(t190405, NM(35), SITE(120375), nullptr, uint32_t(0)); });
(void)({ const Value t190406 = P15_80644; ({ const Value t190407[] = {l_80650}; invoke(t190406, NM(314), SITE(120376), t190407, uint32_t(1)); }); });
(void)({ const Value t190408 = c2_80651; invoke(t190408, NM(121), SITE(120377), nullptr, uint32_t(0)); });
{ double q2_80657 = 0.0;
for (; (q2_80657 < 5.0); (q2_80657 = (q2_80657 + 1.0))) {
{
double y_80658 = (num(h4_80647) * ({ double t190411 = (q2_80657 * 0.19); (t190411 + (0.07 * num(({ const Value t190410[] = {s2_80645, Value(q2_80657)}; call(G.hash_268, undefined, t190410, uint32_t(2)); })))); })); double y2_80659 = (y_80658 + (num(h4_80647) * (0.04 + (0.07 * num(({ const Value t190412[] = {s2_80645, e_80649, Value((q2_80657 + 40.0))}; call(G.hash_268, undefined, t190412, uint32_t(3)); }))))));
(void)({ const Value t190413 = P15_80644; ({ const Value t190414[] = {listed({listed({Value((num(a2_80646) - num(w_80648))), Value(y_80658)}), listed({Value((num(a2_80646) - (num(w_80648) * 0.2))), Value((y_80658 + 0.3))}), listed({add(a2_80646, Value((num(w_80648) * 0.3))), Value((y_80658 - 0.2))}), listed({add(a2_80646, w_80648), Value((y_80658 + 0.2))}), listed({add(a2_80646, w_80648), Value(y2_80659)}), listed({a2_80646, Value((y2_80659 + 0.4))}), listed({Value((num(a2_80646) - num(w_80648))), Value(y2_80659)})}), ({ const Value t190415 = K2_80641; ({ const Value t190416[] = {({ const Value t190417 = get(K2_80641, NM(207), SITE(120378)); ({ const Value t190418[] = {({ Value t190419 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t190419, double(i32(num(add(Value(q2_80657), e_80649))) & i32(3.0))); })}; invoke(t190417, NM(193), SITE(120379), t190418, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_80641, NM(207), SITE(120380)), NM(576), SITE(120381)))))))}; invoke(t190415, NM(555), SITE(120382), t190416, uint32_t(2)); }); }), Value(false)}; invoke(t190413, NM(562), SITE(120383), t190414, uint32_t(3)); }); });
}
} }
(void)({ const Value t190420 = P15_80644; ({ const Value t190421[] = {listed({listed({add(add(a2_80646, Value((num(w_80648) * 0.06))), Value(q0_80653)), Value((num(h4_80647) * 1.1))}), listed({add(a2_80646, w_80648), Value((num(h4_80647) * 1.1))}), listed({add(a2_80646, w_80648), Value((-2.0))}), listed({add(a2_80646, Value((num(w_80648) * 0.16))), Value((-2.0))}), listed({add(a2_80646, Value((num(w_80648) * 0.22))), Value((num(h4_80647) * 0.3))})}), Value(0.15)}; invoke(t190420, NM(215), SITE(120384), t190421, uint32_t(2)); }); });
(void)({ const Value t190422 = c2_80651; invoke(t190422, NM(40), SITE(120385), nullptr, uint32_t(0)); });
Value p_80654 = Value(array());
{ double q2_80660 = 0.0;
for (; (q2_80660 < 6.0); (q2_80660 = (q2_80660 + 1.0))) {
{
double u_80661 = ({ double t190425 = ((q2_80660 - 2.5) / 3.0); (t190425 + (0.2 * (num(({ const Value t190424[] = {s2_80645, e_80649, Value((q2_80660 + 60.0))}; call(G.hash_268, undefined, t190424, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t190426 = p_80654; ({ const Value t190427[] = {listed({listed({({ Value t190428 = add(a2_80646, Value(q0_80653)); add(t190428, Value(((u_80661 * num(w_80648)) * 0.06))); }), Value((num(h4_80647) * 0.88))}), listed({({ Value t190429 = add(a2_80646, Value((q0_80653 * 0.5))); add(t190429, Value(((u_80661 * num(w_80648)) * 0.32))); }), Value((num(h4_80647) * 0.44))}), listed({add(a2_80646, Value(((u_80661 * num(w_80648)) * 0.55))), Value(0.0)})})}; invoke(t190426, NM(2), SITE(120386), t190427, uint32_t(1)); }); });
}
} }
(void)({ const Value t190430 = P15_80644; ({ const Value t190431[] = {p_80654, ({ const Value t190432 = K2_80641; ({ const Value t190433[] = {get(get(K2_80641, NM(207), SITE(120387)), NM(104), SITE(120388)), Value(0.24)}; invoke(t190432, NM(555), SITE(120389), t190433, uint32_t(2)); }); }), Value(0.8)}; invoke(t190430, NM(210), SITE(120390), t190431, uint32_t(3)); }); });
if ((equal(e_80649, Value(2.0)) || equal(e_80649, Value(1.0)))) {
(void)({ const Value t190434[] = {K2_80641, P15_80644, add(a2_80646, Value(q0_80653)), Value((num(h4_80647) - 0.5)), Value((num(w_80648) * 0.16)), Value((num(h4_80647) * 0.1)), add(s2_80645, e_80649), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2989, undefined, t190434, uint32_t(8)); });
}
}
}
return undefined;
}
// byWater 94857
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80797 = c[0]; Value q2_80798 = c[1]; 
return ({ const Value t190860[] = {K2_80797, made(SHAPE(1959), {get(q2_80798, NM(103), SITE(120653)), Value(118.0)})}; call(G.wet3_2769, undefined, t190860, uint32_t(2)); });
}
// r 94956
Value w13279(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80916 = c.fn->held_()[0]; Box* e_80920 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_80921 = c[0]; 
return ({ const Value t191065[] = {get(q2_80916, NM(495), SITE(120819)), e_80920->v, add(k_80921, Value(40.0))}; call(G.hash_268, undefined, t191065, uint32_t(3)); });
}
// showgirls 95239
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81089 = c[0]; Value q2_81090 = c[1]; Value T6_81091 = c[2]; 
if (less(get(get(K2_81089, NM(501), SITE(121077)), NM(489), SITE(121078)), Value(0.3), 1)) {
return undefined;
}
Value P15_81092 = f477(K2_81089, T6_81091, undefined); Value c2_81093 = ({ Value t191458 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t191458, Jmod(std::fabs(num(get(q2_81090, NM(495), SITE(121079)))), 3.0)); }); double sw_81094 = (0.1 * std::sin((num(get(K2_81089, NM(502), SITE(121080))) * 2.0)));
for (Walk t191459(listed({Value((-1.0)), Value(1.0)})); t191459.next();) { Value a2_81095 = t191459.now();
{
{ double e_81096 = 0.0;
for (; (e_81096 < 7.0); (e_81096 = (e_81096 + 1.0))) {
{
double u_81097 = ((-1.3) + ((e_81096 * 2.6) / 6.0));
(void)({ const Value t191461 = P15_81092; ({ const Value t191462[] = {listed({listed({listed({a2_81095, Value(1.4)}), listed({add(a2_81095, Value((std::sin(u_81097) * 0.62))), Value((1.45 + (std::cos(u_81097) * 0.72)))}), listed({add(a2_81095, Value((std::sin(u_81097) * (0.95 + (sw_81094 * 0.3))))), Value((1.35 + (std::cos(u_81097) * 1.1)))})})}), c2_81093, Value(Jmax(2.0, (0.22 * num(get(T6_81091, NM(302), SITE(121081))))))}; invoke(t191461, NM(210), SITE(121082), t191462, uint32_t(3)); }); });
}
} }
(void)({ const Value t191463 = K2_81089; ({ const Value t191464[] = {add(get(q2_81090, NM(103), SITE(121083)), a2_81095), get(q2_81090, NM(493), SITE(121084)), ({ Obj* t191465 = object(5); copyInto(t191465, ({ const Value t191466 = K2_81089; ({ const Value t191467[] = {add(get(q2_81090, NM(495), SITE(121085)), a2_81095)}; invoke(t191466, NM(631), SITE(121086), t191467, uint32_t(1)); }); })); t191465->put(NM(460), ({ const Value t191468 = K2_81089; ({ const Value t191469[] = {c2_81093}; invoke(t191468, NM(555), SITE(121087), t191469, uint32_t(1)); }); })); t191465->put(NM(258), TX(12893)); t191465->put(NM(361), ((std::sin(num(add(Value((num(get(K2_81089, NM(502), SITE(121088))) * 0.6)), a2_81095))) > 0.3) ? TX(1413) : TX(500))); t191465->put(NM(370), Value((-num(a2_81095)))); Value{t191465}; })}; invoke(t191463, NM(505), SITE(121089), t191464, uint32_t(3)); }); });
(void)({ const Value t191470 = P15_81092; ({ const Value t191471[] = {listed({listed({listed({a2_81095, Value(1.86)}), listed({Value((num(a2_81095) - 0.1)), Value(2.4)})}), listed({listed({a2_81095, Value(1.86)}), listed({add(a2_81095, Value(0.12)), Value(2.42)})}), listed({listed({a2_81095, Value(1.86)}), listed({add(a2_81095, Value(0.02)), Value(2.5)})})}), c2_81093, Value(Jmax(1.6, (0.1 * num(get(T6_81091, NM(302), SITE(121090))))))}; invoke(t191470, NM(210), SITE(121091), t191471, uint32_t(3)); }); });
}
}
(void)({ const Value t191472[] = {K2_81089, q2_81090, Value(4.0), made(SHAPE(298), {TX(1075), Value((-1.0))}), Value(3.0)}; call(G.one7_3004, undefined, t191472, uint32_t(5)); });
(void)({ const Value t191473[] = {K2_81089, q2_81090, Value(0.0), made(SHAPE(1579), {Value(1.0), TX(1413)}), Value(4.0)}; call(G.one7_3004, undefined, t191473, uint32_t(5)); });
return undefined;
}
// thorn 97479
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82194 = c[0]; 
Value L5_82196 = Value(array()); Value W9_82197 = Value(array()); double n3_82198 = (3.0 + double(i32((num(f13503(1.0, s2_82194)) * 2.0)) | i32(0.0)));
{ double i_82200 = 0.0;
for (; (i_82200 < n3_82198); (i_82200 = (i_82200 + 1.0))) {
{
double a2_82201 = ({ double t194164 = ((i_82200 - ((n3_82198 - 1.0) / 2.0)) * 0.5); (t194164 + (0.3 * (num(f13503((2.0 + i_82200), s2_82194)) - 0.5))); }); double l_82202 = (0.62 + (0.22 * num(f13503((8.0 + i_82200), s2_82194)))); double x_82203 = ((std::sin(a2_82201) * l_82202) * 0.8); double y_82204 = (std::cos(a2_82201) * l_82202);
(void)({ const Value t194165 = W9_82197; ({ const Value t194166[] = {({ const Value t194167[] = {Value(0.0), Value(0.0), Value((x_82203 * 0.5)), Value((y_82204 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3055, undefined, t194167, uint32_t(6)); }), ({ const Value t194168[] = {Value((x_82203 * 0.5)), Value((y_82204 * 0.62)), Value(x_82203), Value(y_82204), Value(0.015), Value(0.006)}; call(G.stick2_3055, undefined, t194168, uint32_t(6)); })}; invoke(t194165, NM(2), SITE(122706), t194166, uint32_t(2)); }); });
{ double e_82205 = 0.0;
for (; (e_82205 < 2.0); (e_82205 = (e_82205 + 1.0))) {
(void)({ const Value t194170 = L5_82196; ({ const Value t194171[] = {({ const Value t194172[] = {Value(({ double t194174 = ({ double t194173 = (num(s2_82194) * 5.0); (t194173 + (i_82200 * 3.0)); }); (t194174 + e_82205); })), Value((x_82203 + (0.16 * (num(f13503(({ double t194175 = (20.0 + (i_82200 * 2.0)); (t194175 + e_82205); }), s2_82194)) - 0.5)))), Value(((y_82204 + 0.06) + (0.12 * (num(f13503(({ double t194176 = (40.0 + (i_82200 * 2.0)); (t194176 + e_82205); }), s2_82194)) - 0.3)))), Value((0.2 + (0.07 * num(f13503((60.0 + i_82200), s2_82194))))), Value((0.1 + (0.05 * num(f13503((70.0 + i_82200), s2_82194))))), Value(11.0), Value(0.22)}; call(G.lobe_3056, undefined, t194172, uint32_t(7)); })}; invoke(t194170, NM(2), SITE(122707), t194171, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t194177[] = {({ const Value t194178[] = {L5_82196, W9_82197}; call(G.many2_3054, undefined, t194178, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194177, uint32_t(2)); });
}
// banana 97524
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82249 = c[0]; 
Value L5_82250 = Value(array()); double n3_82251 = 7.0;
{ double i_82252 = 0.0;
for (; (i_82252 < n3_82251); (i_82252 = (i_82252 + 1.0))) {
{
double a2_82253 = ({ double t194235 = ((-1.15) + ((2.3 * i_82252) / (n3_82251 - 1.0))); (t194235 + (0.2 * (num(({ const Value t194234[] = {s2_82249, Value(i_82252)}; call(G.hash_268, undefined, t194234, uint32_t(2)); })) - 0.5))); }); double r4_82254 = (0.62 + (0.2 * num(({ const Value t194236[] = {s2_82249, Value(i_82252), Value(2.0)}; call(G.hash_268, undefined, t194236, uint32_t(3)); })))); double x_82255 = ((std::sin(a2_82253) * r4_82254) * 0.8); double y_82256 = (0.28 + ((std::cos(a2_82253) * r4_82254) * 0.86)); double w_82257 = 0.07;
(void)({ const Value t194237 = L5_82250; ({ const Value t194238[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_82255 * 0.5) - w_82257)), Value((0.26 + ((y_82256 - 0.22) * 0.62)))}), listed({Value(((x_82255 * 0.86) - (w_82257 * 0.4))), Value(y_82256)}), listed({Value(x_82255), Value((y_82256 - 0.1))}), listed({Value(((x_82255 * 0.8) + w_82257)), Value((y_82256 - 0.16))}), listed({Value(((x_82255 * 0.4) + w_82257)), Value((0.26 + ((y_82256 - 0.3) * 0.4)))})})}; invoke(t194237, NM(2), SITE(122716), t194238, uint32_t(1)); }); });
}
} }
return ({ const Value t194239[] = {L5_82250, listed({({ const Value t194240[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_3055, undefined, t194240, uint32_t(6)); }), ({ const Value t194241[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_3055, undefined, t194241, uint32_t(6)); })})}; call(G.many2_3054, undefined, t194239, uint32_t(2)); });
}
// papyrus 97633
Value w13548(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194369[] = {({ const Value t194370[] = {Value(5.0), G.reed_3072}; call(G.set6_3053, undefined, t194370, uint32_t(2)); })}; call(G.bare3_3077, undefined, t194369, uint32_t(1)); });
}
// straight3 97901
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82455 = c[0]; Value q2_82456 = c[1]; Value T6_82457 = c[2]; 
return ({ const Value t194518[] = {K2_82455, get(T6_82457, NM(7), SITE(122804)), get(T6_82457, NM(8), SITE(122805)), get(T6_82457, NM(302), SITE(122806)), get(T6_82457, NM(190), SITE(122807))}; call(G.pen4_2825, undefined, t194518, uint32_t(5)); });
}
// guineas 98055
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82597 = c[0]; Value q2_82598 = c[1]; Value T6_82599 = c[2]; 
(void)({ Value t194719 = ({ const Value t194718[] = {T6_82599, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3098, undefined, t194718, uint32_t(4)); }); f2982(K2_82597, q2_82598, T6_82599, TX(1327), t194719, 0.55, 0.55, 26.0, made(SHAPE(2018), {Value(function(w13603, "each", 1, {K2_82597}, 2))})); });
return undefined;
}
// cheetah 98081
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82625 = c[0]; Value q2_82626 = c[1]; Value T6_82627 = c[2]; 
Value P15_82628 = ({ const Value t194745[] = {K2_82625, q2_82626, T6_82627}; call(G.straight3_3097, undefined, t194745, uint32_t(3)); });
(void)({ const Value t194746 = P15_82628; ({ const Value t194747[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t194748 = T6_82627; ({ const Value t194749[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t194748, NM(204), SITE(122945), t194749, uint32_t(1)); }); })}; invoke(t194746, NM(562), SITE(122946), t194747, uint32_t(2)); }); });
(void)({ const Value t194750 = K2_82625; ({ const Value t194751[] = {TX(13036), get(q2_82626, NM(103), SITE(122947)), get(q2_82626, NM(493), SITE(122948)), made(SHAPE(2037), {Value((less(({ const Value t194752 = T6_82627; ({ const Value t194753[] = {Value(3.0)}; invoke(t194752, NM(61), SITE(122949), t194753, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194754 = P15_82628; ({ const Value t194755[] = {Value(0.92)}; invoke(t194754, NM(560), SITE(122950), t194755, uint32_t(1)); }); }), Value((num(get(K2_82625, NM(502), SITE(122951))) * 0.7))})}; invoke(t194750, NM(1152), SITE(122952), t194751, uint32_t(4)); }); });
return undefined;
}
// nestpole 98458
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82917 = c[0]; Value q2_82918 = c[1]; Value T6_82919 = c[2]; 
Value P15_82920 = ({ const Value t195681[] = {K2_82917, q2_82918, T6_82919}; call(G.straight3_3097, undefined, t195681, uint32_t(3)); }); Value wood5_82921 = ({ const Value t195682 = T6_82919; ({ const Value t195683[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t195682, NM(204), SITE(123522), t195683, uint32_t(1)); }); });
(void)({ const Value t195684 = P15_82920; ({ const Value t195685[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_82921, Value(Jmax(1.8, (0.18 * num(get(P15_82920, NM(302), SITE(123523))))))}; invoke(t195684, NM(210), SITE(123524), t195685, uint32_t(3)); }); });
(void)({ Value t195686 = get(T6_82919, NM(204), SITE(123525)); f2989(K2_82917, P15_82920, t195686, 0.0, 4.2, 1.5, 1.3, get(q2_82918, NM(495), SITE(123526))); });
return undefined;
}
// function 98708
Value w13698(const Call& c) { (void)c;   const Value T6_83077 = c.fn->held_()[0]; const Value K2_83075 = c.fn->held_()[1]; const Value i_83076 = c.fn->held_()[2];   
return f13696(listed({listed({TX(13035), Value((-20.0)), Value(1.0)}), listed({TX(13035), Value((-15.0)), Value(1.0)}), listed({TX(1604), Value(20.0), Value((-1.0))}), listed({TX(1550), Value(32.0), Value((-1.0))})}), T6_83077, K2_83075, i_83076);
}
// bathing 98940
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83232 = c[0]; Value i_83233 = c[1]; Value T6_83234 = c[2]; 
if (!truthy(({ const Value t196643[] = {K2_83232, i_83233, Value((-20.0)), Value(20.0)}; call(G.wide2_3118, undefined, t196643, uint32_t(4)); }))) {
return undefined;
}
Value y_83235 = ({ const Value t196644 = K2_83232; ({ const Value t196645[] = {Value(G.RIVER2_3126), get(i_83233, NM(493), SITE(124210))}; invoke(t196644, NM(593), SITE(124211), t196645, uint32_t(2)); }); }); Value P15_83236 = ({ const Value t196646[] = {K2_83232, get(T6_83234, NM(477), SITE(124212)), y_83235, get(T6_83234, NM(302), SITE(124213)), get(T6_83234, NM(49), SITE(124214))}; call(G.pen4_2825, undefined, t196646, uint32_t(5)); });
Value lit8_83237 = ({ const Value t196647[] = {K2_83232, get(i_83233, NM(492), SITE(124215)), Value((-1.0))}; call(G.day10_3080, undefined, t196647, uint32_t(3)); });
(void)({ const Value t196648[] = {K2_83232, Value((1.0 - num(lit8_83237))), Value(function(w13726, "", 0, {K2_83232, i_83233, T6_83234}, 2))}; call(G.show_3082, undefined, t196648, uint32_t(3)); });
(void)({ const Value t196649[] = {K2_83232, lit8_83237, Value(function(w13727, "", 0, {i_83233, K2_83232, y_83235, T6_83234, P15_83236}, 2))}; call(G.show_3082, undefined, t196649, uint32_t(3)); });
return undefined;
}
// function 99823
Value w13783(const Call& c) { (void)c;   const Value K2_83563 = c.fn->held_()[0]; const Value X_83582 = c.fn->held_()[1]; const Value z_83583 = c.fn->held_()[2]; const Value o_83584 = c.fn->held_()[3];   
return ({ const Value t197769 = K2_83563; ({ const Value t197770[] = {X_83582, z_83583, o_83584}; invoke(t197769, NM(505), SITE(124964), t197770, uint32_t(3)); }); });
}
// K_ 99924
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83632 = c[0]; Value a2_83633 = c[1]; 
return ({ const Value t197860 = get(S44_83632, NM(1195), SITE(125012)); ({ const Value t197861[] = {G.BLACK11_3136, a2_83633}; invoke(t197860, NM(555), SITE(125013), t197861, uint32_t(2)); }); });
}
// rift 105063
Value w14205(const Call& c) { Globals& G = *now_; (void)c;     Value X_86251 = c[0]; Value z_86252 = c[1]; Value base11_86253 = c[2]; Value k_86254 = c[3]; Value sd_86255 = c[4]; 
Value n3_86256 = ({ const Value t205042[] = {sd_86255, k_86254, X_86251, z_86252}; call(G.roll2_3297, undefined, t205042, uint32_t(4)); }); double h4_86257 = ({ double t205047 = (num(base11_86253) - ({ double t205044 = G.LAKE_3301; (t205044 * num(({ const Value t205043[] = {z_86252, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205043, uint32_t(3)); }))); })); (t205047 + (less(z_86252, Value(700.0), 0) ? ({ double t205046 = (2.6 * num(n3_86256)); (t205046 * num(({ const Value t205045[] = {z_86252, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205045, uint32_t(3)); }))); }) : (3.0 * num(n3_86256)))); });
if (less(z_86252, Value(3400.0), 0)) {
return Value(h4_86257);
}
Value w_86258 = ({ const Value t205048[] = {sd_86255, add(k_86254, Value(300.0)), Value((num(X_86251) / ((num(z_86252) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205048, uint32_t(3)); }); Value cut3_86259 = ({ const Value t205049[] = {sd_86255, add(k_86254, Value(320.0)), Value((num(X_86251) / ((num(z_86252) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205049, uint32_t(3)); }); Value step5_86260 = ({ const Value t205050[] = {({ const Value t205051[] = {sd_86255, add(k_86254, Value(330.0)), Value((num(X_86251) / 5200.0))}; call(G.noise_269, undefined, t205051, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205050, uint32_t(3)); }); double wall6_86261 = (less(z_86252, Value(6500.0), 0) ? 0.0 : (less(z_86252, Value(12000.0), 0) ? (num(step5_86260) * ({ double t205054 = (470.0 + (60.0 * num(({ const Value t205052[] = {cut3_86259, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205052, uint32_t(3)); })))); (t205054 - (210.0 * num(({ const Value t205053[] = {Value((-num(cut3_86259))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205053, uint32_t(3)); })))); })) : ({ double t205057 = (1120.0 - (160.0 * num(({ const Value t205055[] = {Value((-num(cut3_86259))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205055, uint32_t(3)); })))); (t205057 + (70.0 * num(({ const Value t205056[] = {cut3_86259, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205056, uint32_t(3)); })))); }))); double cone6_86262 = ((less(z_86252, Value(6000.0), 1) && less(z_86252, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86251) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205059 = (h4_86257 + Jmax((wall6_86261 * ({ double t205058 = (0.92 + (0.16 * num(w_86258))); (t205058 + (0.06 * num(n3_86256))); })), cone6_86262)); (t205059 + (less(z_86252, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86256))) : 0.0)); }));
}
// bandas 106051
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86710 = c[0]; Value i_86711 = c[1]; Value T6_86712 = c[2]; 
const Value t206433 = T6_86712; needObject(t206433); Value r4_86713 = get(t206433, NM(61), SITE(130217)); Value P15_86714 = ({ const Value t206434[] = {K2_86710, T6_86712}; call(G.P02_3290, undefined, t206434, uint32_t(2)); }); Value th2_86715 = ({ const Value t206435 = T6_86712; ({ const Value t206436[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t206435, NM(559), SITE(130218), t206436, uint32_t(1)); }); });
for (Walk t206437(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t206437.next();) { Value a2_86716 = t206437.now();
(void)({ Value t206439 = add(get(i_86711, NM(103), SITE(130219)), a2_86716); Value t206440 = add(get(i_86711, NM(493), SITE(130220)), Value(2.0)); double t206441 = (9.0 + (4.0 * num(({ const Value t206438[] = {add(a2_86716, Value(40.0))}; call(r4_86713, undefined, t206438, uint32_t(1)); })))); double t206442 = double(i32(num(a2_86716)) & i32(7.0)); f2979(K2_86710, TX(2239), t206439, t206440, Value(t206441), Value(t206442), get(T6_86712, NM(559), SITE(130221)), undefined, undefined); });
}
{ double e_86717 = 0.0;
for (; (e_86717 < 4.0); (e_86717 = (e_86717 + 1.0))) {
{
double a2_86718 = ((-22.0) + (e_86717 * 13.6));
(void)({ const Value t206444 = P15_86714; ({ const Value t206445[] = {Value(a2_86718), Value(0.0), Value(6.0), Value(2.3), ({ const Value t206446 = T6_86712; ({ const Value t206447[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t206446, NM(559), SITE(130222), t206447, uint32_t(1)); }); })}; invoke(t206444, NM(476), SITE(130223), t206445, uint32_t(5)); }); });
(void)({ const Value t206448 = P15_86714; ({ const Value t206449[] = {Value((a2_86718 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t206450 = T6_86712; ({ const Value t206451[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t206450, NM(559), SITE(130224), t206451, uint32_t(1)); }); })}; invoke(t206448, NM(476), SITE(130225), t206449, uint32_t(5)); }); });
(void)({ const Value t206452 = P15_86714; ({ const Value t206453[] = {Value((a2_86718 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t206454[] = {K2_86710, ({ const Value t206455[] = {Value((e_86717 + 10.0))}; call(r4_86713, undefined, t206455, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t206454, uint32_t(3)); })}; invoke(t206452, NM(476), SITE(130226), t206453, uint32_t(5)); }); });
(void)({ const Value t206456 = P15_86714; ({ const Value t206457[] = {listed({listed({Value((a2_86718 - 1.4)), Value(1.9)}), listed({Value((a2_86718 + 0.4)), Value(4.4)}), listed({Value((a2_86718 + 3.0)), Value(5.4)}), listed({Value((a2_86718 + 5.6)), Value(4.4)}), listed({Value((a2_86718 + 7.4)), Value(1.9)}), listed({Value((a2_86718 + 5.0)), Value(2.2)}), listed({Value((a2_86718 + 3.0)), Value(1.9)}), listed({Value((a2_86718 + 1.0)), Value(2.2)})}), th2_86715}; invoke(t206456, NM(562), SITE(130227), t206457, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_86710, NM(207), SITE(130228)), NM(65), SITE(130229)), Value(0.01), 1)) {
(void)({ const Value t206458[] = {K2_86710, P15_86714, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3289, Value(1.0), Value(2.8)}; call(G.lampRow_3234, undefined, t206458, uint32_t(6)); });
}
return undefined;
}
// berghouse 106153
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86784 = c[0]; Value i_86785 = c[1]; Value T6_86786 = c[2]; 
Value P15_86787 = ({ const Value t206681[] = {K2_86784, T6_86786, ({ const Value t206682[] = {T6_86786}; call(G.flip2_3293, undefined, t206682, uint32_t(1)); })}; call(G.P02_3290, undefined, t206681, uint32_t(3)); }); const Value t206683 = T6_86786; needObject(t206683); Value r4_86788 = get(t206683, NM(61), SITE(130357)); Value st6_86789 = ({ const Value t206684 = T6_86786; ({ const Value t206685[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t206684, NM(559), SITE(130358), t206685, uint32_t(1)); }); }); Value roof6_86790 = ({ const Value t206686 = T6_86786; ({ const Value t206687[] = {({ Value t206689 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t206689, double(i32((num(({ const Value t206688[] = {Value(2.0)}; call(r4_86788, undefined, t206688, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t206686, NM(559), SITE(130359), t206687, uint32_t(1)); }); });
(void)({ const Value t206690 = P15_86787; ({ const Value t206691[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_86789}; invoke(t206690, NM(476), SITE(130360), t206691, uint32_t(5)); }); });
(void)({ const Value t206692 = P15_86787; ({ const Value t206693[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_86790}; invoke(t206692, NM(562), SITE(130361), t206693, uint32_t(2)); }); });
for (Walk t206694(listed({Value((-7.5)), Value(7.5)})); t206694.next();) { Value a2_86791 = t206694.now();
{
(void)({ const Value t206695 = P15_86787; ({ const Value t206696[] = {listed({listed({Value((num(a2_86791) - 3.0)), Value(0.0)}), listed({Value((num(a2_86791) - 3.0)), Value(3.6)}), listed({a2_86791, Value(6.6)}), listed({add(a2_86791, Value(3.0)), Value(3.6)}), listed({add(a2_86791, Value(3.0)), Value(0.0)})}), st6_86789}; invoke(t206695, NM(562), SITE(130362), t206696, uint32_t(2)); }); });
(void)({ const Value t206697 = P15_86787; ({ const Value t206698[] = {listed({listed({listed({Value((num(a2_86791) - 3.5)), Value(3.2)}), listed({a2_86791, Value(6.9)}), listed({add(a2_86791, Value(3.5)), Value(3.2)})})}), roof6_86790, Value(Jmax(1.4, (0.4 * num(get(T6_86786, NM(302), SITE(130363))))))}; invoke(t206697, NM(210), SITE(130364), t206698, uint32_t(3)); }); });
(void)({ const Value t206699 = P15_86787; ({ const Value t206700[] = {Value((num(a2_86791) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t206701[] = {K2_86784, ({ const Value t206702[] = {add(a2_86791, Value(20.0))}; call(r4_86788, undefined, t206702, uint32_t(1)); })}; call(G.pane7_3173, undefined, t206701, uint32_t(2)); })}; invoke(t206699, NM(476), SITE(130365), t206700, uint32_t(5)); }); });
}
}
(void)({ const Value t206703 = P15_86787; ({ const Value t206704[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_86790}; invoke(t206703, NM(562), SITE(130366), t206704, uint32_t(2)); }); });
(void)({ const Value t206705 = P15_86787; ({ const Value t206706[] = {({ const Value t206707 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t206708[] = {Value(function(w14277, "", 1, {}, 2))}; invoke(t206707, NM(16), SITE(130367), t206708, uint32_t(1)); }); }), ({ const Value t206709 = T6_86786; ({ const Value t206710[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t206709, NM(559), SITE(130368), t206710, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_86786, NM(302), SITE(130369))))))}; invoke(t206705, NM(210), SITE(130370), t206706, uint32_t(3)); }); });
(void)({ const Value t206711 = P15_86787; ({ const Value t206712[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t206713 = T6_86786; ({ const Value t206714[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t206713, NM(559), SITE(130371), t206714, uint32_t(1)); }); })}; invoke(t206711, NM(476), SITE(130372), t206712, uint32_t(5)); }); });
(void)({ const Value t206715 = P15_86787; ({ const Value t206716[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t206717[] = {K2_86784, ({ const Value t206718[] = {Value(5.0)}; call(r4_86788, undefined, t206718, uint32_t(1)); })}; call(G.pane7_3173, undefined, t206717, uint32_t(2)); })}; invoke(t206715, NM(476), SITE(130373), t206716, uint32_t(5)); }); });
(void)({ const Value t206719 = P15_86787; ({ const Value t206720[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_86789}; invoke(t206719, NM(476), SITE(130374), t206720, uint32_t(5)); }); });
(void)({ const Value t206721[] = {K2_86784, P15_86787, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_3093, undefined, t206721, uint32_t(6)); });
for (Walk t206722(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t206722.next();) { Value a2_86793 = t206722.now();
(void)({ Value t206725 = ({ Value t206723 = get(i_86785, NM(103), SITE(130375)); add(t206723, Value((num(get(P15_86787, NM(370), SITE(130376))) * num(a2_86793)))); }); Value t206726 = add(get(i_86785, NM(493), SITE(130377)), Value(1.0)); double t206727 = (12.0 + (3.0 * num(({ const Value t206724[] = {add(a2_86793, Value(60.0))}; call(r4_86788, undefined, t206724, uint32_t(1)); })))); double t206728 = double(i32(num(a2_86793)) & i32(7.0)); f2979(K2_86784, TX(13079), t206725, t206726, Value(t206727), Value(t206728), get(T6_86786, NM(559), SITE(130378)), undefined, undefined); });
}
if (less(get(get(K2_86784, NM(207), SITE(130379)), NM(65), SITE(130380)), Value(0.01), 1)) {
(void)({ const Value t206729[] = {K2_86784, P15_86787, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_3286, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206729, uint32_t(6)); });
}
return undefined;
}
// honeystand 106272
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86870 = c[0]; Value q2_86871 = c[1]; Value T6_86872 = c[2]; 
Value P15_86873 = ({ const Value t206908[] = {K2_86870, get(T6_86872, NM(7), SITE(130504)), get(T6_86872, NM(8), SITE(130505)), get(T6_86872, NM(302), SITE(130506)), get(T6_86872, NM(190), SITE(130507))}; call(G.pen5_3174, undefined, t206908, uint32_t(5)); }); Value f3_86874 = get(T6_86872, NM(204), SITE(130508));
(void)({ const Value t206909 = T6_86872; ({ const Value t206910[] = {get(T6_86872, NM(7), SITE(130509)), get(T6_86872, NM(8), SITE(130510)), Value(1.6)}; invoke(t206909, NM(239), SITE(130511), t206910, uint32_t(3)); }); });
(void)({ const Value t206911 = P15_86873; ({ const Value t206912[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t206913[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_86874, undefined, t206913, uint32_t(1)); })}; invoke(t206911, NM(476), SITE(130512), t206912, uint32_t(5)); }); });
(void)({ const Value t206914 = P15_86873; ({ const Value t206915[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t206916[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_86874, undefined, t206916, uint32_t(1)); }), Value(1.3)}; invoke(t206914, NM(210), SITE(130513), t206915, uint32_t(3)); }); });
{ double e_86875 = 0.0;
for (; (e_86875 < 9.0); (e_86875 = (e_86875 + 1.0))) {
{
(void)({ const Value t206918 = P15_86873; ({ const Value t206919[] = {Value(((-1.45) + (e_86875 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t206920[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_86874, undefined, t206920, uint32_t(1)); })}; invoke(t206918, NM(476), SITE(130514), t206919, uint32_t(5)); }); });
(void)({ const Value t206921 = P15_86873; ({ const Value t206922[] = {Value(((-1.45) + (e_86875 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t206923[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_86874, undefined, t206923, uint32_t(1)); }), Value(false)}; invoke(t206921, NM(476), SITE(130515), t206922, uint32_t(6)); }); });
}
} }
{ double e_86876 = 0.0;
for (; (e_86876 < 3.0); (e_86876 = (e_86876 + 1.0))) {
{
(void)({ const Value t206925 = P15_86873; ({ const Value t206926[] = {listed({listed({Value((2.0 + (e_86876 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_86876 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_86876 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_86876 * 0.7))), Value(0.0)})}), ({ const Value t206927[] = {({ Value t206929 = G.STRONG_3088; element(t206929, Jmod(double(i32(num(({ double t206928 = e_86876; add(Value(t206928), get(q2_86871, NM(495), SITE(130516))); }))) & i32(255.0)), 9.0)); })}; call(f3_86874, undefined, t206927, uint32_t(1)); })}; invoke(t206925, NM(562), SITE(130517), t206926, uint32_t(2)); }); });
(void)({ const Value t206930 = P15_86873; ({ const Value t206931[] = {({ const Value t206932[] = {Value(e_86876), Value((2.2 + (e_86876 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t206932, uint32_t(7)); }), ({ const Value t206933[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_86874, undefined, t206933, uint32_t(1)); }), Value(false)}; invoke(t206930, NM(562), SITE(130518), t206931, uint32_t(3)); }); });
}
} }
(void)({ const Value t206934 = K2_86870; ({ const Value t206935[] = {Value((num(get(q2_86871, NM(103), SITE(130519))) - 2.2)), get(q2_86871, NM(493), SITE(130520)), ({ Obj* t206936 = object(3); copyInto(t206936, ({ const Value t206937 = K2_86870; ({ const Value t206938[] = {get(q2_86871, NM(495), SITE(130521))}; invoke(t206937, NM(631), SITE(130522), t206938, uint32_t(1)); }); })); t206936->put(NM(361), TX(1413)); t206936->put(NM(370), Value(1.0)); Value{t206936}; })}; invoke(t206934, NM(505), SITE(130523), t206935, uint32_t(3)); }); });
(void)({ const Value t206939 = K2_86870; ({ const Value t206940[] = {add(get(q2_86871, NM(103), SITE(130524)), Value(0.2)), add(get(q2_86871, NM(493), SITE(130525)), Value(0.4)), ({ Obj* t206941 = object(3); copyInto(t206941, ({ const Value t206942 = K2_86870; ({ const Value t206943[] = {add(get(q2_86871, NM(495), SITE(130526)), Value(1.0))}; invoke(t206942, NM(631), SITE(130527), t206943, uint32_t(1)); }); })); t206941->put(NM(361), TX(1320)); t206941->put(NM(801), TX(1384)); Value{t206941}; })}; invoke(t206939, NM(505), SITE(130528), t206940, uint32_t(3)); }); });
return undefined;
}
// function 106369
Value w14302(const Call& c) { Globals& G = *now_; (void)c;   const double n3_86938 = num(c.fn->held_()[0]); const Value K2_86932 = c.fn->held_()[1]; const Value q2_86933 = c.fn->held_()[2]; const double dir_86935 = num(c.fn->held_()[3]); const Value u_86936 = c.fn->held_()[4]; const Value T6_86934 = c.fn->held_()[5];   
{ double j_86944 = 0.0;
for (; (j_86944 < n3_86938); (j_86944 = (j_86944 + 1.0))) {
(void)({ const Value t207095 = K2_86932; ({ const Value t207096[] = {TX(1609), ({ Value t207097 = get(q2_86933, NM(103), SITE(130645)); add(t207097, Value((dir_86935 * (num(u_86936) - (j_86944 * 3.0))))); }), ({ Value t207098 = get(q2_86933, NM(493), SITE(130646)); add(t207098, Value((Jmod(j_86944, 2.0) * 1.1))); }), made(SHAPE(2107), {Value(dir_86935), Value(({ double t207099 = (num(u_86936) * 1.6); (t207099 + j_86944); })), ({ Value t207100 = get(K2_86932, NM(502), SITE(130647)); add(t207100, Value(j_86944)); }), ({ Value t207102 = listed({TX(13180), TX(12868), TX(13204)}); element(t207102, Jmod(double(i32(num(({ double t207101 = j_86944; add(Value(t207101), get(q2_86933, NM(495), SITE(130648))); }))) & i32(255.0)), 3.0)); }), TX(13181)})}; invoke(t207095, NM(1152), SITE(130649), t207096, uint32_t(4)); }); });
} }
double X_86939 = (({ Value t207103 = get(q2_86933, NM(103), SITE(130650)); (num(t207103) - (dir_86935 * ((n3_86938 * 3.0) - num(u_86936)))); }) - (dir_86935 * 0.4));
(void)({ const Value t207104 = K2_86932; ({ const Value t207105[] = {Value(X_86939), Value((num(get(q2_86933, NM(493), SITE(130651))) - 0.3)), ({ Obj* t207106 = object(4); copyInto(t207106, ({ const Value t207107 = K2_86932; ({ const Value t207108[] = {get(q2_86933, NM(495), SITE(130652))}; invoke(t207107, NM(631), SITE(130653), t207108, uint32_t(1)); }); })); t207106->put(NM(370), Value(dir_86935)); t207106->put(NM(496), Value((num(u_86936) * 4.2))); t207106->put(NM(84), TX(1389)); Value{t207106}; })}; invoke(t207104, NM(505), SITE(130654), t207105, uint32_t(3)); }); });
const Value t207110 = listOf(({ const Value t207109[] = {K2_86932, Value(X_86939), Value((num(get(q2_86933, NM(493), SITE(130655))) - 0.3))}; call(G.foot4_3225, undefined, t207109, uint32_t(3)); })); Value x_86940 = element(t207110, 0.0); Value y_86941 = element(t207110, 1.0); Value m3_86942 = element(t207110, 2.0); Value P15_86943 = ({ const Value t207111[] = {K2_86932, x_86940, y_86941, m3_86942, get(T6_86934, NM(190), SITE(130656)), Value(dir_86935)}; call(G.pen5_3174, undefined, t207111, uint32_t(6)); });
(void)({ const Value t207112 = P15_86943; ({ const Value t207113[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t207114 = T6_86934; ({ const Value t207115[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t207114, NM(204), SITE(130657), t207115, uint32_t(1)); }); })}; invoke(t207112, NM(562), SITE(130658), t207113, uint32_t(2)); }); });
return undefined;
}
// school 106481
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value e_87036 = c[0]; 
return ({ const Value t207331 = ({ const Value t207330[] = {e_87036}; call(G.dryDay2_3329, undefined, t207330, uint32_t(1)); }); !truthy(t207331) ? t207331 : Value(less(get(e_87036, NM(604), SITE(130811)), Value(5.0), 1)); });
}
// fronts10 108111
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87343 = c[0]; Value look7_87344 = c[1]; 
Value sd_87345 = get(get(K2_87343, NM(500), SITE(131128)), NM(492), SITE(131129));
if (equal(look7_87344, TX(13215))) {
{
(void)({ const Value t207947[] = {K2_87343, Value(60.0), Value(4.4), Value(function(w14433, "", 3, {K2_87343, sd_87345}, 2))}; call(G.each2_3369, undefined, t207947, uint32_t(4)); });
}
} else {
(void)({ const Value t207948[] = {K2_87343, Value(60.0), Value(5.2), Value(function(w14434, "", 3, {K2_87343, sd_87345}, 2))}; call(G.each2_3369, undefined, t207948, uint32_t(4)); });
}
(void)f3150(K2_87343);
return undefined;
}
// P03 108135
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87365 = c[0]; Value T6_87366 = c[1]; Value i_87367 = c[2]; 
(void)({ const double t207994 = 0.9; set(get(K2_87365, NM(186), SITE(131145)), NM(290), Value(t207994), SITE(131146)); t207994; });
return ({ const Value t207995[] = {K2_87365, get(T6_87366, NM(477), SITE(131147)), add(({ const Value t207996 = K2_87365; ({ const Value t207997[] = {({ const Value t207998 = get(K2_87365, NM(500), SITE(131148)); ({ const Value t207999[] = {get(i_87367, NM(103), SITE(131149))}; invoke(t207998, NM(42), SITE(131150), t207999, uint32_t(1)); }); }), get(i_87367, NM(493), SITE(131151))}; invoke(t207996, NM(593), SITE(131152), t207997, uint32_t(2)); }); }), Value(1.0)), get(T6_87366, NM(302), SITE(131153)), get(T6_87366, NM(49), SITE(131154))}; call(G.pen5_3174, undefined, t207995, uint32_t(5)); });
}
// species 108780
Value w14492(const Call& c) { (void)c;     Value r4_87548 = c[0]; 
return (less(r4_87548, Value(0.34), 0) ? listed({TX(12606), Value(7.0), Value(13.0)}) : (less(r4_87548, Value(0.62), 0) ? listed({TX(34), Value(6.0), Value(12.0)}) : (less(r4_87548, Value(0.8), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : listed({TX(13310), Value(1.0), Value(2.4)}))));
}
// watertank 110295
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88164 = c[0]; Value i_88165 = c[1]; Value T6_88166 = c[2]; 
Value P15_88167 = ({ const Value t210162[] = {K2_88164, i_88165, T6_88166}; call(G.begin_3421, undefined, t210162, uint32_t(3)); }); Value q2_88168 = ({ const Value t210163 = T6_88166; ({ const Value t210164[] = {(truthy(double(i32(num(get(i_88165, NM(492), SITE(132363)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t210163, NM(559), SITE(132364), t210164, uint32_t(1)); }); }); const Value t210165 = K2_88164; needObject(t210165); Value c2_88169 = get(t210165, NM(186), SITE(132365));
(void)({ const Value t210166 = P15_88167; ({ const Value t210167[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t210168 = T6_88166; ({ const Value t210169[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210168, NM(559), SITE(132366), t210169, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88167, NM(302), SITE(132367))))))}; invoke(t210166, NM(210), SITE(132368), t210167, uint32_t(3)); }); });
(void)({ const Value t210170 = P15_88167; ({ const Value t210171[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88168}; invoke(t210170, NM(747), SITE(132369), t210171, uint32_t(2)); }); });
(void)({ const Value t210172 = P15_88167; ({ const Value t210173[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88167, NM(190), SITE(132370)), Value(1.1)}; invoke(t210172, NM(210), SITE(132371), t210173, uint32_t(3)); }); });
(void)({ const Value t210174 = P15_88167; ({ const Value t210175[] = {({ const Value t210178 = ({ const Value t210177 = get(i_88165, NM(91), SITE(132372)); truthy(t210177) ? t210177 : ({ Value t210176 = listed({TX(13363), TX(13364), TX(13365)}); element(t210176, Jmod(num(get(i_88165, NM(492), SITE(132373))), 3.0)); }); }); invoke(t210178, NM(1689), SITE(132374), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t210179 = K2_88164; ({ const Value t210180[] = {({ const Value t210181 = K2_88164; ({ const Value t210182[] = {({ const Value t210183 = get(K2_88164, NM(207), SITE(132375)); ({ const Value t210184[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t210183, NM(193), SITE(132376), t210184, uint32_t(1)); }); }), get(get(K2_88164, NM(207), SITE(132377)), NM(104), SITE(132378)), Value(0.1)}; invoke(t210181, NM(556), SITE(132379), t210182, uint32_t(3)); }); })}; invoke(t210179, NM(555), SITE(132380), t210180, uint32_t(1)); }); })}; invoke(t210174, NM(39), SITE(132381), t210175, uint32_t(5)); }); });
if ((Jmod(num(get(i_88165, NM(492), SITE(132382))), 5.0) < 2.0)) {
{
(void)({ const Value t210185 = P15_88167; ({ const Value t210186[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t210187 = T6_88166; ({ const Value t210188[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t210187, NM(559), SITE(132383), t210188, uint32_t(1)); }); })}; invoke(t210185, NM(349), SITE(132384), t210186, uint32_t(4)); }); });
}
}
(void)({ const Value t210189[] = {K2_88164, P15_88167, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88164, NM(502), SITE(132385))) * 1.9)))))}; call(G.lampRow_3234, undefined, t210189, uint32_t(5)); });
(void)({ c2_88169; undefined; });
return undefined;
}
// gatorfloat 111012
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88706 = c[0]; Value q2_88707 = c[1]; Value T6_88708 = c[2]; 
Value lev_88709 = (truthy(get(({ Value t211731 = get(K2_88706, NM(646), SITE(133374)); element(t211731, get(K2_88706, NM(647), SITE(133375))); }), NM(3325), SITE(133376))) ? ({ const Value t211730[] = {K2_88706, get(q2_88707, NM(103), SITE(133373))}; call(G.lev__3460, undefined, t211730, uint32_t(2)); }) : Value(0.0)); Value z_88710 = get(q2_88707, NM(493), SITE(133377)); double m3_88711 = ({ Value t211732 = get(K2_88706, NM(116), SITE(133378)); (num(t211732) / num(add(z_88710, get(K2_88706, NM(587), SITE(133379))))); }); Value y_88712 = add(lev_88709, Value((0.05 * std::sin((num(get(K2_88706, NM(502), SITE(133380))) * 1.2))))); Value P15_88713 = ({ const Value t211733[] = {K2_88706, ({ const Value t211734 = K2_88706; ({ const Value t211735[] = {({ Value t211736 = get(q2_88707, NM(103), SITE(133381)); add(t211736, Value((2.0 * std::sin((num(get(K2_88706, NM(502), SITE(133382))) * 0.07))))); }), z_88710}; invoke(t211734, NM(592), SITE(133383), t211735, uint32_t(2)); }); }), ({ const Value t211737 = K2_88706; ({ const Value t211738[] = {y_88712, z_88710}; invoke(t211737, NM(593), SITE(133384), t211738, uint32_t(2)); }); }), Value((m3_88711 * 1.15)), get(T6_88708, NM(190), SITE(133385))}; call(G.pen5_3174, undefined, t211733, uint32_t(5)); }); Value pink_88714 = ({ const Value t211739 = T6_88708; ({ const Value t211740[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t211739, NM(204), SITE(133386), t211740, uint32_t(1)); }); });
(void)({ const Value t211741 = P15_88713; ({ const Value t211742[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_88714}; invoke(t211741, NM(747), SITE(133387), t211742, uint32_t(2)); }); });
(void)({ const Value t211743 = P15_88713; ({ const Value t211744[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t211745 = T6_88708; ({ const Value t211746[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t211745, NM(204), SITE(133388), t211746, uint32_t(1)); }); }), Value(false)}; invoke(t211743, NM(562), SITE(133389), t211744, uint32_t(3)); }); });
(void)({ const Value t211747 = P15_88713; ({ const Value t211748[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t211749 = K2_88706; ({ const Value t211750[] = {G.BLACK15_3412}; invoke(t211749, NM(555), SITE(133390), t211750, uint32_t(1)); }); }), Value(false)}; invoke(t211747, NM(349), SITE(133391), t211748, uint32_t(5)); }); });
(void)({ const Value t211751 = K2_88706; ({ const Value t211752[] = {TX(1450), Value((num(({ Value t211753 = get(q2_88707, NM(103), SITE(133392)); add(t211753, Value((2.0 * std::sin((num(get(K2_88706, NM(502), SITE(133393))) * 0.07))))); })) - 0.3)), z_88710, made(SHAPE(2125), {({ const Value t211754 = P15_88713; ({ const Value t211755[] = {Value(0.66)}; invoke(t211754, NM(560), SITE(133394), t211755, uint32_t(1)); }); }), Value(1.0), TX(13429), Value(0.72)})}; invoke(t211751, NM(1152), SITE(133395), t211752, uint32_t(4)); }); });
return undefined;
}
// bikesrow 111126
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88810 = c[0]; Value q2_88811 = c[1]; Value T6_88812 = c[2]; 
Value P15_88813 = ({ const Value t212047[] = {K2_88810, T6_88812}; call(G.small6_3422, undefined, t212047, uint32_t(2)); });
{ double e_88814 = 0.0;
for (; (e_88814 < 6.0); (e_88814 = (e_88814 + 1.0))) {
(void)({ const Value t212049[] = {({ const Value t212050[] = {K2_88810, ({ const Value t212051 = P15_88813; ({ const Value t212052[] = {Value(((-0.9) + (e_88814 * 0.92)))}; invoke(t212051, NM(477), SITE(133591), t212052, uint32_t(1)); }); }), ({ const Value t212053 = P15_88813; ({ const Value t212054[] = {Value(0.0)}; invoke(t212053, NM(560), SITE(133592), t212054, uint32_t(1)); }); }), get(P15_88813, NM(302), SITE(133593)), get(P15_88813, NM(190), SITE(133594))}; call(G.pen5_3174, undefined, t212050, uint32_t(5)); }), Value(std::fabs(num(({ Value t212055 = get(q2_88811, NM(495), SITE(133595)); add(t212055, Value((e_88814 * 2.0))); })))), get(T6_88812, NM(204), SITE(133596))}; call(G.rear_3240, undefined, t212049, uint32_t(3)); });
} }
(void)({ const Value t212056 = P15_88813; ({ const Value t212057[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212058 = T6_88812; ({ const Value t212059[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212058, NM(204), SITE(133597), t212059, uint32_t(1)); }); })}; invoke(t212056, NM(476), SITE(133598), t212057, uint32_t(5)); }); });
(void)({ const Value t212060 = P15_88813; ({ const Value t212061[] = {TX(13441), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212062 = K2_88810; ({ const Value t212063[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212062, NM(555), SITE(133599), t212063, uint32_t(1)); }); })}; invoke(t212060, NM(39), SITE(133600), t212061, uint32_t(5)); }); });
return undefined;
}
// season2 111540
Value w14704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88887 = c[0]; 
Value d_88888 = ({ const Value t212309[] = {K2_88887}; call(G.doyOf2_3487, undefined, t212309, uint32_t(1)); });
return Value(({ double t212312 = (1.0 - num(({ const Value t212310[] = {d_88888, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t212310, uint32_t(3)); }))); Jmax(t212312, num(({ const Value t212311[] = {d_88888, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t212311, uint32_t(3)); }))); }));
}
// grid 111560
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88906 = c[0]; Value P15_88907 = c[1]; Value a2_88908 = c[2]; Value y_88909 = c[3]; Value w_88910 = c[4]; Value h4_88911 = c[5]; Value n3_88912 = c[6]; Value fl_88913 = c[7]; Value col_88914 = c[8]; Value s2_88915 = c[9]; Value t212346 = c[10]; if (t212346.undef()) t212346 = Value(0.68); Value u_88916 = t212346; Value t212347 = c[11]; if (t212347.undef()) t212347 = Value(0.56); Value v_88917 = t212347; 
Value g_88918 = Value(object()); const Value t212348 = K2_88906; needObject(t212348); Value L5_88919 = get(t212348, NM(207), SITE(133815)); Value c2_88920 = get(t212348, NM(186), SITE(133816));
{ double e_88921 = 0.0;
for (; less(Value(e_88921), fl_88913, 0); (e_88921 = (e_88921 + 1.0))) {
{ double k_88922 = 0.0;
for (; less(Value(k_88922), n3_88912, 0); (k_88922 = (k_88922 + 1.0))) {
(void)({ const Value t212355 = ({ const Value t212352 = g_88918; const Value t212353 = Value(std::floor((num(({ const Value t212354[] = {s2_88915, Value(e_88921), Value(k_88922)}; call(G.hash_268, undefined, t212354, uint32_t(3)); })) * 6.0))); Value t212351 = element(t212352, t212353); if (!truthy(t212351)) { t212351 = Value(array()); put(t212352, t212353, t212351); } t212351; }); ({ const Value t212356[] = {listed({add(a2_88908, Value(((({ double t212357 = k_88922; (t212357 + ((1.0 - num(u_88916)) / 2.0)); }) * num(w_88910)) / num(n3_88912)))), add(y_88909, Value((((e_88921 + 0.24) * num(h4_88911)) / num(fl_88913))))})}; invoke(t212355, NM(2), SITE(133817), t212356, uint32_t(1)); }); });
} }
} }
for (Keys t212358(g_88918); t212358.next();) { Value key7_88923 = t212358.now();
{
(void)({ const Value t212359 = c2_88920; invoke(t212359, NM(119), SITE(133818), nullptr, uint32_t(0)); });
for (Walk t212360(element(g_88918, key7_88923)); t212360.next();) { const Value t212361 = listOf(t212360.now()); Value x_88924 = element(t212361, 0.0); Value b_88925 = element(t212361, 1.0);
(void)({ const Value t212362 = c2_88920; ({ const Value t212363[] = {({ const Value t212364 = P15_88907; ({ const Value t212365[] = {x_88924}; invoke(t212364, NM(477), SITE(133819), t212365, uint32_t(1)); }); }), ({ const Value t212366 = P15_88907; ({ const Value t212367[] = {add(b_88925, Value(((num(h4_88911) / num(fl_88913)) * num(v_88917))))}; invoke(t212366, NM(560), SITE(133820), t212367, uint32_t(1)); }); }), Value(({ double t212368 = ((num(w_88910) / num(n3_88912)) * num(u_88916)); (t212368 * num(get(P15_88907, NM(302), SITE(133821)))); })), Value(({ double t212369 = ((num(h4_88911) / num(fl_88913)) * num(v_88917)); (t212369 * num(get(P15_88907, NM(302), SITE(133822)))); }))}; invoke(t212362, NM(120), SITE(133823), t212363, uint32_t(4)); }); });
}
(void)({ const Value t212380 = ({ const Value t212370 = K2_88906; ({ const Value t212371[] = {({ const Value t212372 = K2_88906; ({ const Value t212373[] = {({ const Value t212374 = K2_88906; ({ const Value t212375[] = {({ const Value t212376 = L5_88919; ({ const Value t212377[] = {col_88914}; invoke(t212376, NM(193), SITE(133824), t212377, uint32_t(1)); }); }), get(L5_88919, NM(579), SITE(133825)), Value((0.16 + (0.05 * num(key7_88923))))}; invoke(t212374, NM(556), SITE(133826), t212375, uint32_t(3)); }); }), ((Jmod(num(key7_88923), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_3477), Value((0.9 * num(({ const Value t212378 = L5_88919; ({ const Value t212379[] = {Value(((num(key7_88923) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_88923))))}; invoke(t212378, NM(154), SITE(133827), t212379, uint32_t(2)); }); }))))}; invoke(t212372, NM(556), SITE(133828), t212373, uint32_t(3)); }); })}; invoke(t212370, NM(555), SITE(133829), t212371, uint32_t(1)); }); }); set(c2_88920, NM(27), t212380, SITE(133830)); t212380; });
(void)({ const Value t212381 = c2_88920; invoke(t212381, NM(204), SITE(133831), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flat8 111648
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value X_89009 = c[0]; Value z_89010 = c[1]; Value base11_89011 = c[2]; Value k_89012 = c[3]; Value sd_89013 = c[4]; 
Value n3_89014 = ({ const Value t212495[] = {sd_89013, k_89012, X_89009, z_89010}; call(G.roll4_3495, undefined, t212495, uint32_t(4)); });
return Value(({ double t212498 = ({ double t212496 = (num(base11_89011) - 0.8); (t212496 + ((Jmin(num(z_89010), 1400.0) * 0.0008) * num(n3_89014))); }); (t212498 + (less(z_89010, Value(1500.0), 1) ? (3.0 + ({ double t212497 = (0.0009 * num(z_89010)); (t212497 * num(add(Value(1.0), n3_89014))); })) : 0.0)); }));
}
// function 112345
Value w14745(const Call& c) { (void)c;   const double y_89163 = num(c.fn->held_()[0]);  Value x_89164 = c[0]; 
return listed({listed({x_89164, Value(y_89163)}), listed({x_89164, Value((y_89163 + 3.0))})});
}
// trainingtrack 112691
Value w14774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89368 = c[0]; Value i_89369 = c[1]; Value T6_89370 = c[2]; 
Value P15_89371 = ({ const Value t213679[] = {K2_89368, T6_89370}; call(G.P04_3484, undefined, t213679, uint32_t(2)); }); const Value t213680 = T6_89370; needObject(t213680); Value mat5_89372 = get(t213680, NM(559), SITE(134483)); Value r4_89373 = get(t213680, NM(61), SITE(134484));
(void)({ const Value t213681 = P15_89371; ({ const Value t213682[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t213683[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89372, undefined, t213683, uint32_t(1)); }), Value(false)}; invoke(t213681, NM(562), SITE(134485), t213682, uint32_t(3)); }); });
Value w_89374 = ({ const Value t213684[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89372, undefined, t213684, uint32_t(1)); });
(void)({ const Value t213685 = P15_89371; ({ const Value t213686[] = {({ Arr* t213687 = array(2); t213687->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t213687, ({ const Value t213688[] = {P15_89371, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3524, undefined, t213688, uint32_t(6)); })); Value{t213687}; }), w_89374, Value(1.1)}; invoke(t213685, NM(210), SITE(134486), t213686, uint32_t(3)); }); });
{ double e_89376 = 0.0;
for (; (e_89376 < 5.0); (e_89376 = (e_89376 + 1.0))) {
{
double x_89377 = ((-80.0) + (e_89376 * 40.0));
(void)({ const Value t213690 = P15_89371; ({ const Value t213691[] = {Value((x_89377 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89374}; invoke(t213690, NM(476), SITE(134487), t213691, uint32_t(5)); }); });
(void)({ const Value t213692 = P15_89371; ({ const Value t213693[] = {Value((x_89377 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t213694[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89372, undefined, t213694, uint32_t(1)); }), Value(false)}; invoke(t213692, NM(476), SITE(134488), t213693, uint32_t(6)); }); });
(void)({ const Value t213695 = P15_89371; ({ const Value t213696[] = {Value((x_89377 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t213697[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89372, undefined, t213697, uint32_t(1)); }), Value(false)}; invoke(t213695, NM(476), SITE(134489), t213696, uint32_t(6)); }); });
}
} }
(void)({ const Value t213698 = P15_89371; ({ const Value t213699[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t213700[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89372, undefined, t213700, uint32_t(1)); })}; invoke(t213698, NM(476), SITE(134490), t213699, uint32_t(5)); }); });
(void)({ const Value t213701 = P15_89371; ({ const Value t213702[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89374, Value(1.3)}; invoke(t213701, NM(210), SITE(134491), t213702, uint32_t(3)); }); });
(void)({ const Value t213703 = P15_89371; ({ const Value t213704[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t213705[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89372, undefined, t213705, uint32_t(1)); })}; invoke(t213703, NM(562), SITE(134492), t213704, uint32_t(2)); }); });
{ double e_89378 = 0.0;
for (; (e_89378 < 3.0); (e_89378 = (e_89378 + 1.0))) {
(void)({ const Value t213707[] = {K2_89368, P15_89371, Value(((-12.4) + (e_89378 * 2.6))), Value(5.4), ({ const Value t213708[] = {({ Value t213710 = G.SHADE_3417; element(t213710, Jmod(num(({ Value t213709 = get(i_89369, NM(492), SITE(134493)); add(t213709, Value(e_89378)); })), 6.0)); })}; call(mat5_89372, undefined, t213708, uint32_t(1)); }), ({ const Value t213711[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89372, undefined, t213711, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213707, uint32_t(7)); });
} }
bool early3_89375 = (less(get(get(K2_89368, NM(268), SITE(134494)), NM(174), SITE(134495)), Value(6.0), 1) && less(get(get(K2_89368, NM(268), SITE(134496)), NM(174), SITE(134497)), Value(12.5), 0));
if ((early3_89375 || (less(get(get(K2_89368, NM(268), SITE(134498)), NM(174), SITE(134499)), Value(17.0), 0) && less(get(get(K2_89368, NM(268), SITE(134500)), NM(174), SITE(134501)), Value(14.0), 1)))) {
{
Value t_89379 = ({ Value t213713 = get(K2_89368, NM(502), SITE(134502)); add(t213713, Value((num(({ const Value t213712[] = {Value(1.0)}; call(r4_89373, undefined, t213712, uint32_t(1)); })) * 50.0))); });
{ double e_89380 = 2.0;
for (; (e_89380 >= 0.0); (e_89380 = (e_89380 - 1.0))) {
{
const Value t213716 = listOf(({ const Value t213715[] = {Value((num(t_89379) - (e_89380 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2972, undefined, t213715, uint32_t(4)); })); Value u_89381 = element(t213716, 0.0); Value off3_89382 = element(t213716, 1.0); Value h4_89383 = element(t213716, 2.0);
(void)({ Value t213721 = add(get(i_89369, NM(103), SITE(134503)), u_89381); double t213722 = ({ double t213718 = ({ double t213717 = (num(get(i_89369, NM(493), SITE(134504))) - 3.0); (t213717 - (e_89380 * 1.1)); }); (t213718 + (num(off3_89382) * 0.4)); }); Value t213723 = ({ Value t213719 = get(i_89369, NM(492), SITE(134505)); add(t213719, Value(e_89380)); }); double t213724 = (less(h4_89383, Value(0.0), 0) ? (-1.0) : 1.0); f3357(K2_89368, t213721, Value(t213722), t213723, t213724, ({ double t213720 = ((num(t_89379) * 12.0) * 0.55); (t213720 + e_89380); }), T6_89370, true); });
}
} }
}
}
(void)({ const Value t213725 = P15_89371; ({ const Value t213726[] = {({ Arr* t213727 = array(2); t213727->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t213727, ({ const Value t213728[] = {P15_89371, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3524, undefined, t213728, uint32_t(6)); })); Value{t213727}; }), w_89374, Value(1.1)}; invoke(t213725, NM(210), SITE(134506), t213726, uint32_t(3)); }); });
return undefined;
}
// spongeboats 112917
Value w14805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89563 = c[0]; Value i_89564 = c[1]; Value T6_89565 = c[2]; 
Value F6_89566 = ({ const Value t214246[] = {K2_89563, i_89564, T6_89565}; call(G.float_3423, undefined, t214246, uint32_t(3)); }); Value P15_89567 = ({ const Value t214247[] = {K2_89563, ({ const Value t214248 = F6_89566; ({ const Value t214249[] = {Value(0.0)}; invoke(t214248, NM(477), SITE(134802), t214249, uint32_t(1)); }); }), ({ const Value t214250 = F6_89566; ({ const Value t214251[] = {Value(1.0)}; invoke(t214250, NM(560), SITE(134803), t214251, uint32_t(1)); }); }), get(F6_89566, NM(302), SITE(134804)), get(T6_89565, NM(49), SITE(134805))}; call(G.pen5_3174, undefined, t214247, uint32_t(5)); }); const Value t214252 = T6_89565; needObject(t214252); Value mat5_89568 = get(t214252, NM(559), SITE(134806)); Value r4_89569 = get(t214252, NM(61), SITE(134807));
(void)({ const Value t214253 = P15_89567; ({ const Value t214254[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t214255[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_89568, undefined, t214255, uint32_t(1)); })}; invoke(t214253, NM(476), SITE(134808), t214254, uint32_t(5)); }); });
(void)({ const Value t214256 = P15_89567; ({ const Value t214257[] = {({ const Value t214258[] = {P15_89567, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3524, undefined, t214258, uint32_t(6)); }), ({ const Value t214259[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89568, undefined, t214259, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_89567, NM(302), SITE(134809))))))}; invoke(t214256, NM(210), SITE(134810), t214257, uint32_t(3)); }); });
{ double e_89570 = 0.0;
for (; (e_89570 < 3.0); (e_89570 = (e_89570 + 1.0))) {
{
Value z_89571 = add(get(i_89564, NM(493), SITE(134811)), Value(5.0)); double X_89572 = ({ double t214261 = (num(get(i_89564, NM(103), SITE(134812))) - 17.0); (t214261 + (e_89570 * 16.5)); }); Value Q6_89573 = ({ const Value t214262[] = {K2_89563, ({ const Value t214263 = K2_89563; ({ const Value t214264[] = {Value(X_89572), z_89571}; invoke(t214263, NM(592), SITE(134813), t214264, uint32_t(2)); }); }), ({ const Value t214265 = K2_89563; ({ const Value t214266[] = {Value((0.07 * std::sin(({ double t214267 = (num(get(K2_89563, NM(502), SITE(134814))) * 0.9); (t214267 + e_89570); })))), z_89571}; invoke(t214265, NM(593), SITE(134815), t214266, uint32_t(2)); }); }), Value(({ Value t214268 = get(K2_89563, NM(116), SITE(134816)); (num(t214268) / num(add(z_89571, get(K2_89563, NM(587), SITE(134817))))); })), get(T6_89565, NM(49), SITE(134818)), Value((truthy(double(i32(e_89570) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t214262, uint32_t(6)); }); Value blue2_89574 = ({ const Value t214269[] = {({ Value t214271 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t214271, Jmod(num(({ double t214270 = e_89570; add(Value(t214270), get(i_89564, NM(492), SITE(134819))); })), 3.0)); })}; call(mat5_89568, undefined, t214269, uint32_t(1)); });
(void)({ const Value t214272 = Q6_89573; ({ const Value t214273[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t214274[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89568, undefined, t214274, uint32_t(1)); })}; invoke(t214272, NM(747), SITE(134820), t214273, uint32_t(2)); }); });
(void)({ const Value t214275 = Q6_89573; ({ const Value t214276[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_89574, Value(false)}; invoke(t214275, NM(747), SITE(134821), t214276, uint32_t(3)); }); });
(void)({ const Value t214277 = Q6_89573; ({ const Value t214278[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t214279[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89568, undefined, t214279, uint32_t(1)); })}; invoke(t214277, NM(476), SITE(134822), t214278, uint32_t(5)); }); });
(void)({ const Value t214280 = Q6_89573; ({ const Value t214281[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_89574}; invoke(t214280, NM(476), SITE(134823), t214281, uint32_t(5)); }); });
(void)({ const Value t214282 = Q6_89573; ({ const Value t214283[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t214284[] = {K2_89563, Value(0.3)}; call(G.glass2_3492, undefined, t214284, uint32_t(2)); })}; invoke(t214282, NM(476), SITE(134824), t214283, uint32_t(5)); }); });
(void)({ const Value t214285 = Q6_89573; ({ const Value t214286[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t214287[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_89568, undefined, t214287, uint32_t(1)); }), Value(1.7)}; invoke(t214285, NM(210), SITE(134825), t214286, uint32_t(3)); }); });
(void)({ const Value t214288 = Q6_89573; ({ const Value t214289[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t214290[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89568, undefined, t214290, uint32_t(1)); }), Value(0.9)}; invoke(t214288, NM(210), SITE(134826), t214289, uint32_t(3)); }); });
{ double k_89575 = 0.0;
for (; (k_89575 < 9.0); (k_89575 = (k_89575 + 1.0))) {
(void)({ const Value t214292 = Q6_89573; ({ const Value t214293[] = {({ const Value t214294[] = {Value(double(i32(num(({ Value t214295 = get(i_89564, NM(492), SITE(134827)); add(t214295, Value(k_89575)); }))) & i32(1023.0))), Value(((-4.2) + (k_89575 * 0.66))), Value((5.3 + (k_89575 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t214294, uint32_t(7)); }), ({ const Value t214296[] = {(truthy(double(i32(k_89575) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_89568, undefined, t214296, uint32_t(1)); }), Value(false)}; invoke(t214292, NM(562), SITE(134828), t214293, uint32_t(3)); }); });
} }
}
} }
{ double e_89576 = 0.0;
for (; (e_89576 < 10.0); (e_89576 = (e_89576 + 1.0))) {
(void)({ const Value t214298 = P15_89567; ({ const Value t214299[] = {({ const Value t214300[] = {Value(e_89576), Value((18.0 + (Jmod(e_89576, 4.0) * 1.0))), Value((1.4 + (double(i32(e_89576) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t214300, uint32_t(7)); }), ({ const Value t214301[] = {(truthy(double(i32(e_89576) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_89568, undefined, t214301, uint32_t(1)); })}; invoke(t214298, NM(562), SITE(134829), t214299, uint32_t(2)); }); });
} }
if (truthy(({ const Value t214302[] = {K2_89563}; call(G.day13_3489, undefined, t214302, uint32_t(1)); }))) {
{
(void)({ const Value t214303[] = {K2_89563, P15_89567, Value(16.0), Value(1.1), ({ const Value t214304[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_89568, undefined, t214304, uint32_t(1)); }), ({ const Value t214305[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89568, undefined, t214305, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t214303, uint32_t(7)); });
(void)({ const Value t214306[] = {K2_89563, P15_89567, Value((-22.0)), Value(1.1), ({ const Value t214307[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_89568, undefined, t214307, uint32_t(1)); }), ({ const Value t214308[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89568, undefined, t214308, uint32_t(1)); }), Value(1.0)}; call(G.body_3494, undefined, t214306, uint32_t(7)); });
}
}
(void)({ const Value t214309[] = {K2_89563, P15_89567, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t214309, uint32_t(6)); });
return undefined;
}
// function 113552
Value w14867(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90012 = c.fn->held_()[0]; const double dir_90014 = num(c.fn->held_()[1]); const Value u_90015 = c.fn->held_()[2]; const Value K2_90011 = c.fn->held_()[3]; const Value T6_90013 = c.fn->held_()[4];   
{ double e_90017 = 0.0;
for (; (e_90017 < 5.0); (e_90017 = (e_90017 + 1.0))) {
{
Value X_90018 = ({ Value t215750 = get(q2_90012, NM(103), SITE(135604)); add(t215750, Value((dir_90014 * (num(u_90015) - (e_90017 * 1.5))))); }); const Value t215752 = listOf(({ const Value t215751[] = {K2_90011, X_90018, get(q2_90012, NM(493), SITE(135605))}; call(G.foot4_3225, undefined, t215751, uint32_t(3)); })); Value x_90019 = element(t215752, 0.0); Value y_90020 = element(t215752, 1.0); Value m3_90021 = element(t215752, 2.0); Value P15_90022 = ({ const Value t215753[] = {K2_90011, x_90019, y_90020, m3_90021, get(T6_90013, NM(190), SITE(135606)), Value(dir_90014)}; call(G.pen5_3174, undefined, t215753, uint32_t(6)); }); Value f3_90023 = get(T6_90013, NM(204), SITE(135607));
(void)({ const Value t215754 = K2_90011; ({ const Value t215755[] = {X_90018, get(q2_90012, NM(493), SITE(135608)), ({ Obj* t215756 = object(5); copyInto(t215756, ({ const Value t215757 = K2_90011; ({ const Value t215758[] = {({ Value t215759 = get(q2_90012, NM(495), SITE(135609)); add(t215759, Value(e_90017)); })}; invoke(t215757, NM(631), SITE(135610), t215758, uint32_t(1)); }); })); t215756->put(NM(460), TX(13482)); t215756->put(NM(258), TX(488)); t215756->put(NM(370), Value(dir_90014)); t215756->put(NM(496), Value((num(u_90015) * 4.0))); Value{t215756}; })}; invoke(t215754, NM(505), SITE(135611), t215755, uint32_t(3)); }); });
(void)({ const Value t215760 = P15_90022; ({ const Value t215761[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t215762[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90023, undefined, t215762, uint32_t(1)); })}; invoke(t215760, NM(562), SITE(135612), t215761, uint32_t(2)); }); });
(void)({ const Value t215763 = P15_90022; ({ const Value t215764[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t215765[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90023, undefined, t215765, uint32_t(1)); }), Value(false)}; invoke(t215763, NM(476), SITE(135613), t215764, uint32_t(6)); }); });
if (truthy(e_90017)) {
(void)({ const Value t215766 = P15_90022; ({ const Value t215767[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t215768[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90023, undefined, t215768, uint32_t(1)); }), Value(1.4)}; invoke(t215766, NM(210), SITE(135614), t215767, uint32_t(3)); }); });
} else {
{
(void)({ const Value t215769 = P15_90022; ({ const Value t215770[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t215771[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90023, undefined, t215771, uint32_t(1)); })}; invoke(t215769, NM(476), SITE(135615), t215770, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 113965
Value w14910(const Call& c) { (void)c;   const double a2_90212 = num(c.fn->held_()[0]);  Value __90218 = c[0]; Value e_90219 = c[1]; 
return listed({listed({Value(((a2_90212 + 6.5) + (num(e_90219) * 6.5))), Value(4.0)}), listed({Value(((a2_90212 + 6.5) + (num(e_90219) * 6.5))), Value(31.0)})});
}
// function 114205
Value w14934(const Call& c) { (void)c;     Value e_90281 = c[0]; 
return Value(less(get(get(e_90281, NM(501), SITE(135939)), NM(489), SITE(135940)), Value(0.3), 0));
}
// lockState 115022
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value w_90386 = c[0]; Value q2_90387 = c[1]; 
return ({ const Value t216470 = ({ const Value t216468[] = {w_90386, q2_90387}; call(G.stateOf_3596, undefined, t216468, uint32_t(2)); }); truthy(t216470) ? t216470 : ({ const Value t216469[] = {q2_90387}; call(G.fresh2_3595, undefined, t216469, uint32_t(1)); }); });
}
// function 115887
Value w15086(const Call& c) { (void)c;     Value p_90856 = c[0]; 
return element(p_90856, 1.0);
}
// bystander 119522
Value w15301(const Call& c) { Globals& G = *now_; (void)c;     Value i_91641 = c[0]; Value B14_91642 = c[1]; 
return ({ const Value t219039[] = {B14_91642, Value(function(w15302, "", 1, {i_91641, B14_91642}, 2))}; call(G.onto3_3778, undefined, t219039, uint32_t(2)); });
}
// function 121000
Value w15403(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92272 = num(c.fn->held_()[0]); const double cx_92269 = num(c.fn->held_()[1]); const double cy_92270 = num(c.fn->held_()[2]); const double R6_92271 = num(c.fn->held_()[3]);  Value __92274 = c[0]; Value e_92275 = c[1]; 
double a2_92276 = (a0_92272 + ((num(e_92275) * G.TAU53_3826) / 6.0));
return listed({listed({Value(cx_92269), Value(cy_92270)}), listed({Value((cx_92269 + (std::cos(a2_92276) * R6_92271))), Value((cy_92270 + (std::sin(a2_92276) * R6_92271)))})});
}
// sw 121950
double f15510(double i_92838, Value K2_92827, Value a2_92829) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_92827, NM(502), SITE(139272))) * 1.3) + (i_92838 * 0.8))), a2_92829))));
}
// roofOf 122769
Value w15570(const Call& c) { (void)c;     Value q2_93200 = c[0]; Value m3_93201 = c[1]; 
return add(({ Value t222656 = get(q2_93200, NM(174), SITE(139525)); add(t222656, Value((less(get(q2_93200, NM(655), SITE(139530)), Value(0.2), 0) ? (10.0 * num(m3_93201)) : (less(get(q2_93200, NM(655), SITE(139529)), Value(0.42), 0) ? (0.3 * num(get(q2_93200, NM(542), SITE(139526)))) : (less(get(q2_93200, NM(655), SITE(139528)), Value(0.56), 0) ? (0.3 * num(get(q2_93200, NM(997), SITE(139527)))) : 0.0))))); }), Value(1.0));
}
// waterfall 125112
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93688 = c[0]; Value i_93689 = c[1]; Value T6_93690 = c[2]; 
Value P15_93691 = ({ const Value t223701[] = {K2_93688, T6_93690}; call(G.at10_4012, undefined, t223701, uint32_t(2)); }); const Value t223702 = K2_93688; needObject(t223702); Value c2_93692 = get(t223702, NM(186), SITE(140052)); Value L5_93693 = get(t223702, NM(207), SITE(140053)); Value q2_93694 = get(T6_93690, NM(559), SITE(140054)); double H7_93695 = (34.0 + (26.0 * num(({ const Value t223703 = T6_93690; ({ const Value t223704[] = {Value(1.0)}; invoke(t223703, NM(61), SITE(140055), t223704, uint32_t(1)); }); })))); double W9_93696 = (5.0 + (4.0 * num(({ const Value t223705 = T6_93690; ({ const Value t223706[] = {Value(2.0)}; invoke(t223705, NM(61), SITE(140056), t223706, uint32_t(1)); }); })))); Value white2_93697 = ({ const Value t223707 = K2_93688; ({ const Value t223708[] = {({ const Value t223709 = K2_93688; ({ const Value t223710[] = {get(i_93689, NM(493), SITE(140057)), ({ const Value t223711 = get(K2_93688, NM(207), SITE(140058)); ({ const Value t223712[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t223711, NM(193), SITE(140059), t223712, uint32_t(1)); }); })}; invoke(t223709, NM(372), SITE(140060), t223710, uint32_t(2)); }); }), Value(0.92)}; invoke(t223707, NM(555), SITE(140061), t223708, uint32_t(2)); }); });
Value edge7_93699 = listed({listed({Value((-78.0)), Value((-6.0))})});
{ double x_93702 = (-74.0);
for (; (x_93702 <= 76.0); (void)(x_93702 = (x_93702 + 3.0))) {
(void)({ const Value t223714 = edge7_93699; ({ const Value t223715[] = {listed({Value(x_93702), Value(Jmax((-5.0), (f15659(x_93702, H7_93695, i_93689) - 5.0)))})}; invoke(t223714, NM(2), SITE(140062), t223715, uint32_t(1)); }); });
} }
(void)({ const Value t223716 = edge7_93699; ({ const Value t223717[] = {listed({Value(80.0), Value((-6.0))})}; invoke(t223716, NM(2), SITE(140063), t223717, uint32_t(1)); }); });
(void)({ const Value t223718 = P15_93691; ({ const Value t223719[] = {edge7_93699, ({ const Value t223720[] = {listed({Value(52.0), Value(76.0), Value(46.0)})}; call(q2_93694, undefined, t223720, uint32_t(1)); })}; invoke(t223718, NM(562), SITE(140064), t223719, uint32_t(2)); }); });
{ double row9_93703 = 0.0;
for (; (row9_93703 < 4.0); (row9_93703 = (row9_93703 + 1.0))) {
{ double e_93704 = 0.0;
for (; (e_93704 < 30.0); (e_93704 = (e_93704 + 1.0))) {
{
double x_93705 = ({ double t223727 = ({ double t223726 = ((-72.0) + (e_93704 * 5.0)); (t223726 + (3.4 * (num(({ const Value t223723 = T6_93690; ({ const Value t223724[] = {Value(({ double t223725 = (60.0 + e_93704); (t223725 + (31.0 * row9_93703)); }))}; invoke(t223723, NM(61), SITE(140065), t223724, uint32_t(1)); }); })) - 0.5))); }); (t223727 + (double(i32(row9_93703) & i32(1.0)) * 2.5)); }); double y_93706 = ({ double t223728 = (f15659(x_93705, H7_93695, i_93689) - 4.0); (t223728 - (11.0 * row9_93703)); });
if (((y_93706 < (truthy(row9_93703) ? 2.0 : (-3.0))) || ((std::fabs(x_93705) < (17.0 - (4.0 * (1.0 - (row9_93703 / 3.0))))) && (y_93706 < (H7_93695 * 0.98))))) {
continue;
}
(void)({ const Value t223729[] = {K2_93688, P15_93691, Value(x_93705), Value((9.0 + (7.0 * num(({ const Value t223730 = T6_93690; ({ const Value t223731[] = {Value(({ double t223732 = (190.0 + e_93704); (t223732 + (31.0 * row9_93703)); }))}; invoke(t223730, NM(61), SITE(140066), t223731, uint32_t(1)); }); }))))), ((Jmod(({ double t223733 = (e_93704 * 7.0); (t223733 + (row9_93703 * 3.0)); }), 5.0) < 3.0) ? TX(2387) : TX(2388)), ({ const Value t223734[] = {({ Value t223736 = ({ Value t223735 = get(i_93689, NM(492), SITE(140067)); add(t223735, Value(e_93704)); }); add(t223736, Value(row9_93703)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223734, uint32_t(2)); }), null, Value(Jmax((-1.0), y_93706))}; call(G.grow2_3945, undefined, t223729, uint32_t(8)); });
}
} }
} }
(void)({ const Value t223737 = P15_93691; ({ const Value t223738[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93695 * 0.22))}), listed({Value((-18.0)), Value((H7_93695 * 0.38))}), listed({Value((-14.0)), Value((H7_93695 * 0.56))}), listed({Value((-14.5)), Value((H7_93695 * 0.7))}), listed({Value((-10.0)), Value((H7_93695 * 0.84))}), listed({Value((-8.0)), Value((H7_93695 + 1.0))}), listed({Value((-3.0)), Value((H7_93695 + 3.4))}), listed({Value(5.0), Value((H7_93695 + 4.0))}), listed({Value(9.0), Value((H7_93695 * 0.97))}), listed({Value(13.0), Value((H7_93695 * 0.84))}), listed({Value(13.6), Value((H7_93695 * 0.68))}), listed({Value(17.0), Value((H7_93695 * 0.5))}), listed({Value(16.4), Value((H7_93695 * 0.3))}), listed({Value(21.0), Value((H7_93695 * 0.12))}), listed({Value(22.0), Value((-4.0))})}), ({ const Value t223739[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_93694, undefined, t223739, uint32_t(1)); })}; invoke(t223737, NM(562), SITE(140068), t223738, uint32_t(2)); }); });
(void)({ const Value t223740 = P15_93691; ({ const Value t223741[] = {listed({listed({Value((-18.0)), Value((H7_93695 * 0.38))}), listed({Value((-14.0)), Value((H7_93695 * 0.56))}), listed({Value((-14.5)), Value((H7_93695 * 0.7))}), listed({Value((-10.0)), Value((H7_93695 * 0.84))}), listed({Value((-9.0)), Value((H7_93695 * 0.6))}), listed({Value((-12.0)), Value((H7_93695 * 0.46))}), listed({Value((-11.0)), Value((H7_93695 * 0.3))})}), ({ const Value t223742[] = {listed({Value(114.0), Value(113.0), Value(103.0)})}; call(q2_93694, undefined, t223742, uint32_t(1)); }), Value(false)}; invoke(t223740, NM(562), SITE(140069), t223741, uint32_t(3)); }); });
(void)({ const Value t223743 = P15_93691; ({ const Value t223744[] = {listed({listed({Value(9.0), Value((H7_93695 * 0.97))}), listed({Value(13.0), Value((H7_93695 * 0.84))}), listed({Value(13.6), Value((H7_93695 * 0.68))}), listed({Value(9.5), Value((H7_93695 * 0.6))}), listed({Value(7.5), Value((H7_93695 * 0.8))})}), ({ const Value t223745[] = {listed({Value(112.0), Value(111.0), Value(101.0)})}; call(q2_93694, undefined, t223745, uint32_t(1)); }), Value(false)}; invoke(t223743, NM(562), SITE(140070), t223744, uint32_t(3)); }); });
(void)({ const Value t223746 = P15_93691; ({ const Value t223747[] = {listed({listed({Value(17.0), Value((H7_93695 * 0.5))}), listed({Value(16.4), Value((H7_93695 * 0.3))}), listed({Value(21.0), Value((H7_93695 * 0.12))}), listed({Value(22.0), Value((-4.0))}), listed({Value(11.0), Value((-4.0))}), listed({Value(13.0), Value((H7_93695 * 0.26))})}), ({ const Value t223748[] = {listed({Value(80.0), Value(82.0), Value(76.0)})}; call(q2_93694, undefined, t223748, uint32_t(1)); }), Value(false)}; invoke(t223746, NM(562), SITE(140071), t223747, uint32_t(3)); }); });
(void)({ const Value t223749 = P15_93691; ({ const Value t223750[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93695 * 0.22))}), listed({Value((-12.0)), Value((H7_93695 * 0.14))}), listed({Value((-9.0)), Value((-4.0))})}), ({ const Value t223751[] = {listed({Value(82.0), Value(84.0), Value(78.0)})}; call(q2_93694, undefined, t223751, uint32_t(1)); }), Value(false)}; invoke(t223749, NM(562), SITE(140072), t223750, uint32_t(3)); }); });
(void)({ const Value t223752 = P15_93691; ({ const Value t223753[] = {listed({listed({listed({Value((-12.0)), Value((H7_93695 * 0.7))}), listed({Value((-9.0)), Value((H7_93695 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H7_93695 * 0.74))}), listed({Value(10.0), Value((H7_93695 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H7_93695 * 0.4))}), listed({Value((-12.0)), Value((H7_93695 * 0.2))})})}), ({ const Value t223754[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_93694, undefined, t223754, uint32_t(1)); }), Value(1.0)}; invoke(t223752, NM(210), SITE(140073), t223753, uint32_t(3)); }); });
(void)({ const Value t223755 = P15_93691; ({ const Value t223756[] = {listed({listed({Value(((-W9_93696) / 2.0)), Value(H7_93695)}), listed({Value((W9_93696 / 2.0)), Value(H7_93695)}), listed({Value((W9_93696 * 0.62)), Value((H7_93695 * 0.5))}), listed({Value((W9_93696 * 0.8)), Value(0.0)}), listed({Value(((-W9_93696) * 0.8)), Value(0.0)}), listed({Value(((-W9_93696) * 0.56)), Value((H7_93695 * 0.5))})}), white2_93697, Value(false)}; invoke(t223755, NM(562), SITE(140074), t223756, uint32_t(3)); }); });
Value l_93700 = Value(array());
{ double e_93707 = 0.0;
for (; (e_93707 < 16.0); (e_93707 = (e_93707 + 1.0))) {
{
Value u_93708 = ({ Value t223758 = get(K2_93688, NM(502), SITE(140075)); double t223759 = e_93707; f417(t223758, 0.5, t223759, Value(16.0), get(i_93689, NM(492), SITE(140076))); }); double x_93709 = (((num(({ const Value t223760 = T6_93690; ({ const Value t223761[] = {Value((20.0 + e_93707))}; invoke(t223760, NM(61), SITE(140077), t223761, uint32_t(1)); }); })) - 0.5) * W9_93696) * 1.1);
(void)({ const Value t223762 = l_93700; ({ const Value t223763[] = {listed({listed({Value(x_93709), Value((H7_93695 * (1.0 - num(u_93708))))}), listed({Value((x_93709 * 1.05)), Value(Jmax(0.0, ((H7_93695 * (1.0 - num(u_93708))) - 4.0)))})})}; invoke(t223762, NM(2), SITE(140078), t223763, uint32_t(1)); }); });
}
} }
(void)({ const Value t223764 = P15_93691; ({ const Value t223765[] = {l_93700, ({ const Value t223766 = K2_93688; ({ const Value t223767[] = {({ const Value t223768 = K2_93688; ({ const Value t223769[] = {get(i_93689, NM(493), SITE(140079)), ({ const Value t223770 = get(K2_93688, NM(207), SITE(140080)); ({ const Value t223771[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t223770, NM(193), SITE(140081), t223771, uint32_t(1)); }); })}; invoke(t223768, NM(372), SITE(140082), t223769, uint32_t(2)); }); }), Value(0.7)}; invoke(t223766, NM(555), SITE(140083), t223767, uint32_t(2)); }); }), Value(1.0)}; invoke(t223764, NM(210), SITE(140084), t223765, uint32_t(3)); }); });
(void)({ const Value t223772[] = {K2_93688, P15_93691, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_93689, NM(492), SITE(140085))}; call(G.steam_3953, undefined, t223772, uint32_t(8)); });
{ double e_93710 = 0.0;
for (; (e_93710 < 10.0); (e_93710 = (e_93710 + 1.0))) {
{
double x_93711 = ((e_93710 < 5.0) ? ((-26.0) + (e_93710 * 4.0)) : (10.0 + ((e_93710 - 5.0) * 4.0)));
(void)({ const Value t223774[] = {K2_93688, P15_93691, Value(x_93711), Value((8.0 + (6.0 * num(({ const Value t223775 = T6_93690; ({ const Value t223776[] = {Value((40.0 + e_93710))}; invoke(t223775, NM(61), SITE(140086), t223776, uint32_t(1)); }); }))))), (truthy(Jmod(e_93710, 3.0)) ? TX(2387) : TX(2477)), ({ const Value t223777[] = {({ Value t223778 = get(i_93689, NM(492), SITE(140087)); add(t223778, Value(e_93710)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223777, uint32_t(2)); }), null, Value((H7_93695 * (0.1 + (0.72 * ((e_93710 < 5.0) ? (e_93710 / 5.0) : (1.0 - ((e_93710 - 5.0) / 5.0)))))))}; call(G.grow2_3945, undefined, t223774, uint32_t(8)); });
}
} }
if (less(({ const Value t223779 = T6_93690; ({ const Value t223780[] = {Value(5.0)}; invoke(t223779, NM(61), SITE(140088), t223780, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t223781[] = {K2_93688, P15_93691, Value(((-W9_93696) - 6.0)), Value(4.0), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t223781, uint32_t(6)); });
}
}
return undefined;
}
// spa 126075
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value t_94302 = c[0]; 
return Value(Jmin(1.0, ({ double t225415 = (0.06 + (0.4 * num(({ const Value t225413[] = {t_94302, Value(10.0), Value(2.0)}; call(G.bump2_4068, undefined, t225413, uint32_t(3)); })))); (t225415 + (0.9 * num(({ const Value t225414[] = {t_94302, Value(19.0), Value(2.2)}; call(G.bump2_4068, undefined, t225414, uint32_t(3)); })))); })));
}
// mikoshi 126394
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94510 = c[0]; Value q2_94511 = c[1]; Value T6_94512 = c[2]; 
double dir_94513 = (less(({ const Value t226083 = T6_94512; ({ const Value t226084[] = {Value(1.0)}; invoke(t226083, NM(61), SITE(141303), t226084, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226088 = listOf(({ const Value t226085[] = {get(K2_94510, NM(502), SITE(141304)), Value(0.55), Value(60.0), Value((num(({ const Value t226086 = T6_94512; ({ const Value t226087[] = {Value(2.0)}; invoke(t226086, NM(61), SITE(141305), t226087, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3955, undefined, t226085, uint32_t(5)); })); Value u_94514 = element(t226088, 0.0); Value a2_94515 = element(t226088, 1.0); Value g_94516 = get(get(K2_94510, NM(186), SITE(141306)), NM(30), SITE(141307)); double bob_94517 = (0.07 * std::sin((num(get(K2_94510, NM(502), SITE(141308))) * 6.2))); Value X_94518 = ({ Value t226089 = get(q2_94511, NM(103), SITE(141309)); add(t226089, Value((dir_94513 * num(u_94514)))); }); Value x_94519 = ({ const Value t226090 = K2_94510; ({ const Value t226091[] = {X_94518, get(q2_94511, NM(493), SITE(141310))}; invoke(t226090, NM(592), SITE(141311), t226091, uint32_t(2)); }); }); Value y_94520 = ({ const Value t226092 = K2_94510; ({ const Value t226093[] = {({ const Value t226094 = get(K2_94510, NM(500), SITE(141312)); ({ const Value t226095[] = {X_94518}; invoke(t226094, NM(42), SITE(141313), t226095, uint32_t(1)); }); }), get(q2_94511, NM(493), SITE(141314))}; invoke(t226092, NM(593), SITE(141315), t226093, uint32_t(2)); }); }); Value P15_94521 = ({ const Value t226096[] = {K2_94510, x_94519, Value((num(y_94520) - (bob_94517 * num(get(T6_94512, NM(302), SITE(141316)))))), get(T6_94512, NM(302), SITE(141317)), get(T6_94512, NM(190), SITE(141318)), Value(dir_94513)}; call(G.pen6_3895, undefined, t226096, uint32_t(6)); }); Value f3_94522 = ({ const Value t226097[] = {K2_94510}; call(G.near6_3171, undefined, t226097, uint32_t(1)); }); Value gold2_94523 = ({ const Value t226098[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_94522, undefined, t226098, uint32_t(1)); });
if (less(a2_94515, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t226100 = get(K2_94510, NM(186), SITE(141319)); ({ const double t226099 = (num(g_94516) * num(a2_94515)); set(t226100, NM(30), Value(t226099), SITE(141320)); t226099; }); });
(void)({ const double t226101 = 0.9; set(get(K2_94510, NM(186), SITE(141321)), NM(290), Value(t226101), SITE(141322)); t226101; });
Value coat3_94524 = ({ Value t226103 = listed({listed({TX(13751), TX(798)}), listed({TX(13752), TX(798)}), listed({TX(13753), TX(798)})}); element(t226103, ({ const Value t226102[] = {get(q2_94511, NM(495), SITE(141323)), Value(3.0)}; call(G.mod2_3958, undefined, t226102, uint32_t(2)); })); });
{ double j_94525 = 0.0;
for (; (j_94525 < 12.0); (j_94525 = (j_94525 + 1.0))) {
{
double e_94526 = ((-3.6) + (j_94525 * 0.62));
(void)({ const Value t226105 = K2_94510; ({ const Value t226106[] = {add(X_94518, Value(e_94526)), add(get(q2_94511, NM(493), SITE(141324)), Value(0.5)), ({ Obj* t226107 = object(6); copyInto(t226107, ({ const Value t226108 = K2_94510; ({ const Value t226109[] = {({ Value t226110 = get(q2_94511, NM(495), SITE(141325)); add(t226110, Value(j_94525)); })}; invoke(t226108, NM(631), SITE(141326), t226109, uint32_t(1)); }); })); t226107->put(NM(460), element(coat3_94524, 0.0)); t226107->put(NM(258), element(coat3_94524, 1.0)); t226107->put(NM(370), Value(dir_94513)); t226107->put(NM(496), Value(({ double t226111 = (num(get(K2_94510, NM(502), SITE(141327))) * 3.1); (t226111 + (j_94525 * 0.9)); }))); t226107->put(NM(283), TX(519)); Value{t226107}; })}; invoke(t226105, NM(505), SITE(141328), t226106, uint32_t(3)); }); });
}
} }
(void)({ const Value t226112 = P15_94521; ({ const Value t226113[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t226114[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94522, undefined, t226114, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_94521, NM(302), SITE(141329))))))}; invoke(t226112, NM(210), SITE(141330), t226113, uint32_t(3)); }); });
(void)({ const Value t226115 = P15_94521; ({ const Value t226116[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t226117[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94522, undefined, t226117, uint32_t(1)); })}; invoke(t226115, NM(476), SITE(141331), t226116, uint32_t(5)); }); });
(void)({ const Value t226118 = P15_94521; ({ const Value t226119[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_94523}; invoke(t226118, NM(476), SITE(141332), t226119, uint32_t(5)); }); });
(void)({ const Value t226120 = P15_94521; ({ const Value t226121[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t226122[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94522, undefined, t226122, uint32_t(1)); }), Value(1.2)}; invoke(t226120, NM(210), SITE(141333), t226121, uint32_t(3)); }); });
(void)({ const Value t226123 = P15_94521; ({ const Value t226124[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t226125[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_94522, undefined, t226125, uint32_t(1)); })}; invoke(t226123, NM(747), SITE(141334), t226124, uint32_t(2)); }); });
(void)({ const Value t226126 = P15_94521; ({ const Value t226127[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_94523}; invoke(t226126, NM(747), SITE(141335), t226127, uint32_t(2)); }); });
(void)({ const Value t226128 = P15_94521; ({ const Value t226129[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t226130[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_94522, undefined, t226130, uint32_t(1)); }), Value(1.4)}; invoke(t226128, NM(210), SITE(141336), t226129, uint32_t(3)); }); });
{ double j_94527 = 0.0;
for (; (j_94527 < 12.0); (j_94527 = (j_94527 + 1.0))) {
{
double e_94528 = ((-3.4) + (j_94527 * 0.62));
(void)({ const Value t226132 = K2_94510; ({ const Value t226133[] = {add(X_94518, Value(e_94528)), Value((num(get(q2_94511, NM(493), SITE(141337))) - 0.3)), ({ Obj* t226134 = object(6); copyInto(t226134, ({ const Value t226135 = K2_94510; ({ const Value t226136[] = {({ Value t226137 = add(get(q2_94511, NM(495), SITE(141338)), Value(30.0)); add(t226137, Value(j_94527)); })}; invoke(t226135, NM(631), SITE(141339), t226136, uint32_t(1)); }); })); t226134->put(NM(460), element(coat3_94524, 0.0)); t226134->put(NM(258), element(coat3_94524, 1.0)); t226134->put(NM(370), Value(dir_94513)); t226134->put(NM(496), Value(({ double t226138 = (num(get(K2_94510, NM(502), SITE(141340))) * 3.1); (t226138 + (j_94527 * 1.1)); }))); t226134->put(NM(283), TX(519)); Value{t226134}; })}; invoke(t226132, NM(505), SITE(141341), t226133, uint32_t(3)); }); });
}
} }
(void)({ const Value t226139 = K2_94510; ({ const Value t226140[] = {add(X_94518, Value((dir_94513 * 5.0))), get(q2_94511, NM(493), SITE(141342)), ({ Obj* t226141 = object(6); copyInto(t226141, ({ const Value t226142 = K2_94510; ({ const Value t226143[] = {add(get(q2_94511, NM(495), SITE(141343)), Value(60.0))}; invoke(t226142, NM(631), SITE(141344), t226143, uint32_t(1)); }); })); t226141->put(NM(460), element(coat3_94524, 0.0)); t226141->put(NM(258), element(coat3_94524, 1.0)); t226141->put(NM(370), Value((-dir_94513))); t226141->put(NM(361), TX(1413)); t226141->put(NM(502), Value((num(get(K2_94510, NM(502), SITE(141345))) * 0.7))); Value{t226141}; })}; invoke(t226139, NM(505), SITE(141346), t226140, uint32_t(3)); }); });
for (Walk t226144(listed({Value((-3.9)), Value(3.9)})); t226144.next();) { Value a3_94529 = t226144.now();
{
(void)({ const Value t226145 = P15_94521; ({ const Value t226146[] = {listed({listed({listed({a3_94529, Value(1.5)}), listed({a3_94529, Value(2.7)})})}), ({ const Value t226147[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94522, undefined, t226147, uint32_t(1)); }), Value(1.2)}; invoke(t226145, NM(210), SITE(141347), t226146, uint32_t(3)); }); });
(void)({ const Value t226148[] = {K2_94510, P15_94521, a3_94529, Value(2.0), Value(0.42), Value(0.66), TX(2433)}; call(G.chochin_3917, undefined, t226148, uint32_t(7)); });
}
}
if (less(({ const Value t226149[] = {K2_94510}; call(G.eve3_3904, undefined, t226149, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t226150[] = {K2_94510, ({ const Value t226151 = P15_94521; ({ const Value t226152[] = {Value(0.0)}; invoke(t226151, NM(477), SITE(141348), t226152, uint32_t(1)); }); }), ({ const Value t226153 = P15_94521; ({ const Value t226154[] = {Value(1.9)}; invoke(t226153, NM(560), SITE(141349), t226154, uint32_t(1)); }); }), Value((6.0 * num(get(P15_94521, NM(302), SITE(141350))))), G.WARM25_3885, Value((0.7 * num(({ const Value t226155[] = {K2_94510}; call(G.eve3_3904, undefined, t226155, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226150, uint32_t(6)); });
}
(void)({ const Value t226156[] = {K2_94510, P15_94521, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2433)}; call(G.chochin_3917, undefined, t226156, uint32_t(7)); });
(void)({ const Value t226157 = P15_94521; ({ const Value t226158[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t226159[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94522, undefined, t226159, uint32_t(1)); }), Value(1.2)}; invoke(t226157, NM(210), SITE(141351), t226158, uint32_t(3)); }); });
(void)({ const Value t226160 = g_94516; set(get(K2_94510, NM(186), SITE(141352)), NM(30), t226160, SITE(141353)); t226160; });
return undefined;
}
// behind 127480
Value w15879(const Call& c) { (void)c;     Value K2_95144 = c[0]; 
(void)f3933(K2_95144);
(void)f3903(K2_95144, undefined);
(void)f3996(K2_95144);
(void)f4011(K2_95144);
return undefined;
}
// spotOf 128410
Value w15944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95372 = c[0]; 
double u_95373 = ({ double t228320 = (num(s2_95372) - num(get(self, NM(486), SITE(142554)))); (t228320 / G.STEP9_4130); });
double n3_95374 = std::floor(u_95373);
if (less(Value((n3_95374 + 2.0)), get(self, NM(126), SITE(142555)), 1)) {
(void)({ const Value t228321 = self; ({ const Value t228322[] = {Value((n3_95374 + 400.0))}; invoke(t228321, NM(1544), SITE(142556), t228322, uint32_t(1)); }); });
}
if (less(Value(n3_95374), get(self, NM(302), SITE(142557)), 2)) {
(void)({ const Value t228323 = self; ({ const Value t228324[] = {Value((n3_95374 - 400.0))}; invoke(t228323, NM(158), SITE(142558), t228324, uint32_t(1)); }); });
}
(void)({ Value t228326 = G.R02_4146; ({ const Value t228325 = add(Value(n3_95374), get(self, NM(171), SITE(142559))); set(t228326, NM(495), t228325, SITE(142560)); t228325; }); });
(void)({ Value t228328 = G.R02_4146; ({ const double t228327 = ((u_95373 - n3_95374) * G.STEP9_4130); set(t228328, NM(125), Value(t228327), SITE(142561)); t228327; }); });
return G.R02_4146;
}
// pines 129524
Value w16042(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95777 = c[0]; Value X_95778 = c[1]; 
if (!equal(get(get(get(sc_95777, NM(4), SITE(143098)), NM(104), SITE(143099)), NM(80), SITE(143100)), TX(509))) {
return Value(0.0);
}
const Value t228955 = listOf(({ const Value t228953 = get(sc_95777, NM(4), SITE(143101)); ({ const Value t228954[] = {X_95778}; invoke(t228953, NM(684), SITE(143102), t228954, uint32_t(1)); }); })); Value a2_95779 = element(t228955, 0.0); Value b_95780 = element(t228955, 1.0); Value t_95781 = element(t228955, 2.0); Value R6_95782 = get(get(sc_95777, NM(104), SITE(143103)), NM(646), SITE(143104));
return ({ const Value t228956[] = {Value((truthy(get(element(R6_95782, a2_95779), NM(1671), SITE(143105))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_95782, b_95780), NM(1671), SITE(143106))) ? 1.0 : 0.0)), t_95781}; call(G.mix3_265, undefined, t228956, uint32_t(3)); });
}
// g 130921
Value f16124(Value p_96267, Value q2_96268, Value L5_96224, Value a2_96226, Value m3_96228, Value c0_96237) { Globals& G = *now_; 
return ({ const Value t229675 = L5_96224; ({ const Value t229676[] = {({ const Value t229677[] = {add(m3_96228, element(p_96267, 0.0)), element(p_96267, 1.0), add(c0_96237, Value(1.36))}; call(a2_96226, undefined, t229677, uint32_t(3)); }), ({ const Value t229678[] = {add(m3_96228, element(q2_96268, 0.0)), element(q2_96268, 1.0), add(c0_96237, Value(1.36))}; call(a2_96226, undefined, t229678, uint32_t(3)); }), ({ const Value t229679[] = {add(m3_96228, element(q2_96268, 0.0)), element(q2_96268, 1.0), add(c0_96237, Value(1.58))}; call(a2_96226, undefined, t229679, uint32_t(3)); }), ({ const Value t229680[] = {add(m3_96228, element(p_96267, 0.0)), element(p_96267, 1.0), add(c0_96237, Value(1.58))}; call(a2_96226, undefined, t229680, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4273)}; invoke(t229675, NM(1749), SITE(143488), t229676, uint32_t(6)); }); });
}
// constructor 131572
Value w16180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_96559 = c[0]; 
(void)({ const Value t230077 = ({ const Value t230076[] = {Value(9000.0)}; construct(Heap2_96559, t230076, uint32_t(1)); }); set(self, NM(207), t230077, SITE(143727)); t230077; });
return self;
}
// trolley 132788
Value w16241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96934 = c[0]; Value d_96935 = c[1]; 
(void)({ const Value t230547 = self; ({ const Value t230548[] = {X_96934, d_96935}; invoke(t230547, NM(81), SITE(144027), t230548, uint32_t(2)); }); });
Value c2_96936 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_96937 = 0.0;
for (; (i_96937 < 6.0); (i_96937 = (i_96937 + 1.0))) {
(void)({ const Value t230550 = self; ({ const Value t230551[] = {add(X_96934, Value((i_96937 * 0.15))), Value((0.5 - (0.015 * i_96937))), d_96935, add(X_96934, Value((i_96937 * 0.17))), Value(0.95), d_96935, Value(0.015), c2_96936}; invoke(t230550, NM(146), SITE(144028), t230551, uint32_t(8)); }); });
} }
for (Walk t230552(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t230552.next();) { Value y_96938 = t230552.now();
{
(void)({ const Value t230553 = self; ({ const Value t230554[] = {X_96934, y_96938, d_96935, add(X_96934, Value(0.88)), y_96938, d_96935, Value(0.018), c2_96936}; invoke(t230553, NM(146), SITE(144029), t230554, uint32_t(8)); }); });
(void)({ const Value t230555 = self; ({ const Value t230556[] = {X_96934, y_96938, add(d_96935, Value(0.5)), add(X_96934, Value(0.88)), y_96938, add(d_96935, Value(0.5)), Value(0.018), ({ const Value t230557[] = {c2_96936, Value(0.8)}; call(G.dim10_4378, undefined, t230557, uint32_t(2)); })}; invoke(t230555, NM(146), SITE(144030), t230556, uint32_t(8)); }); });
}
}
(void)({ const Value t230558 = self; ({ const Value t230559[] = {X_96934, Value(0.22), d_96935, add(X_96934, Value(0.85)), Value(0.22), d_96935, Value(0.025), c2_96936}; invoke(t230558, NM(146), SITE(144031), t230559, uint32_t(8)); }); });
(void)({ const Value t230560 = self; ({ const Value t230561[] = {X_96934, Value(0.22), d_96935, add(X_96934, Value(0.1)), Value(0.5), d_96935, Value(0.025), c2_96936}; invoke(t230560, NM(146), SITE(144032), t230561, uint32_t(8)); }); });
(void)({ const Value t230562 = self; ({ const Value t230563[] = {Value((num(X_96934) - 0.22)), Value(1.0), d_96935, X_96934, Value(0.92), d_96935, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t230562, NM(146), SITE(144033), t230563, uint32_t(8)); }); });
for (Walk t230564(listed({Value(0.05), Value(0.8)})); t230564.next();) { Value q2_96939 = t230564.now();
(void)({ const Value t230565 = self; ({ const Value t230566[] = {add(X_96934, q2_96939), Value(0.07), Value(0.07), d_96935, get(G.C2_4379, NM(979), SITE(144034))}; invoke(t230565, NM(349), SITE(144035), t230566, uint32_t(5)); }); });
}
return undefined;
}
// each 132918
Value w16256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97043 = c[0]; Value fn_97044 = c[1]; 
{ Box* i_97045 = box(Value(std::ceil((((num(get(self, NM(477), SITE(144140))) - 4.0) / num(e_97043)) - 0.000001))));
for (bool t230772 = false;; t230772 = true) { if (t230772) { i_97045 = box(i_97045->v); (i_97045->v = Value((num(i_97045->v) + 1.0)));
 } if (!({ double t230773 = (num(i_97045->v) * num(e_97043)); less(Value(t230773), add(get(self, NM(477), SITE(144141)), Value(29.999)), 0); })) break;
(void)({ const Value t230774[] = {Value((num(i_97045->v) * num(e_97043))), i_97045->v, Value(function(w16257, "", 0, {Value(reinterpret_cast<uint64_t>(i_97045), 0), self}, 2))}; call(fn_97044, undefined, t230774, uint32_t(3)); });
} }
return undefined;
}
// rail 133382
Value w16298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97388 = c[0]; Value a2_97389 = c[1]; Value b_97390 = c[2]; 
{ double X_97391 = (std::ceil((num(a2_97389) / 4.0)) * 4.0);
for (; less(Value(X_97391), b_97390, 0); (void)(X_97391 = (X_97391 + 4.0))) {
(void)({ const Value t231501 = K2_97388; ({ const Value t231502[] = {Value(X_97391), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t231503[] = {get(G.C2_4379, NM(1847), SITE(144455)), Value(0.8)}; call(G.dim10_4378, undefined, t231503, uint32_t(2)); })}; invoke(t231501, NM(725), SITE(144456), t231502, uint32_t(6)); }); });
} }
(void)({ const Value t231504 = K2_97388; ({ const Value t231505[] = {a2_97389, b_97390, Value(0.46), Value(0.62), Value(0.04), ({ const Value t231506[] = {get(G.C2_4379, NM(1847), SITE(144457)), Value(1.04)}; call(G.dim10_4378, undefined, t231506, uint32_t(2)); })}; invoke(t231504, NM(621), SITE(144458), t231505, uint32_t(6)); }); });
(void)({ const Value t231507 = K2_97388; ({ const Value t231508[] = {a2_97389, b_97390, Value(0.62), Value(0.66), Value(0.06), ({ const Value t231509[] = {get(G.C2_4379, NM(1847), SITE(144459)), Value(0.72)}; call(G.dim10_4378, undefined, t231509, uint32_t(2)); })}; invoke(t231507, NM(621), SITE(144460), t231508, uint32_t(6)); }); });
(void)({ const Value t231510 = K2_97388; ({ const Value t231511[] = {a2_97389, b_97390, Value(0.66), Value(0.82), Value(0.04), ({ const Value t231512[] = {get(G.C2_4379, NM(1847), SITE(144461)), Value(1.12)}; call(G.dim10_4378, undefined, t231512, uint32_t(2)); })}; invoke(t231510, NM(621), SITE(144462), t231511, uint32_t(6)); }); });
return undefined;
}
// function 134100
Value w16362(const Call& c) { (void)c;   const Value K2_97701 = c.fn->held_()[0]; const Value SHEET4_97709 = c.fn->held_()[1]; const Value CHAIR_97712 = c.fn->held_()[2];  Value a2_97757 = c[0]; 
(void)({ const Value t232718 = K2_97701; ({ const Value t232719[] = {a2_97757, Value(3.6), Value(4.0), Value(3.0), ({ const Value t232720 = K2_97701; ({ const Value t232721[] = {SHEET4_97709}; invoke(t232720, NM(1128), SITE(145048), t232721, uint32_t(1)); }); })}; invoke(t232718, NM(1264), SITE(145049), t232719, uint32_t(5)); }); });
{ double i_97758 = 0.0;
for (; (i_97758 < 4.0); (i_97758 = (i_97758 + 1.0))) {
(void)({ const Value t232723 = K2_97701; ({ const Value t232724[] = {({ Value t232725 = add(a2_97757, Value(0.5)); add(t232725, Value((i_97758 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t232726 = K2_97701; invoke(t232726, NM(61), SITE(145050), nullptr, uint32_t(0)); }))))), ({ const Value t232727 = K2_97701; ({ const Value t232728[] = {CHAIR_97712}; invoke(t232727, NM(1128), SITE(145051), t232728, uint32_t(1)); }); })}; invoke(t232723, NM(801), SITE(145052), t232724, uint32_t(3)); }); });
} }
return undefined;
}
// ridge7 135008
Value w16394(const Call& c) { Globals& G = *now_; (void)c;     Value sd_97920 = c[0]; Value k_97921 = c[1]; Value x_97922 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t233153[] = {sd_97920, k_97921, x_97922}; call(G.noise_269, undefined, t233153, uint32_t(3)); })))));
}
// function 136008
Value w16496(const Call& c) { (void)c;     Value i_98381 = c[0]; 
return Value((equal(get(i_98381, NM(83), SITE(145936)), TX(54)) || (equal(get(i_98381, NM(83), SITE(145937)), TX(55)) && ({ Value t233953 = get(i_98381, NM(492), SITE(145938)); !equal(t233953, ({ 0.0; undefined; })); }))));
}
// function 136485
Value w16614(const Call& c) { (void)c;   const Value o_99011 = c.fn->held_()[0];  Value f3_99027 = c[0]; 
return add(({ const Value t234912[] = {f3_99027}; call(o_99011, undefined, t234912, uint32_t(1)); }), Value(2.2));
}
// function 136531
Value w16643(const Call& c) { (void)c;   const Value o_99111 = c.fn->held_()[0]; const Value e_99119 = c.fn->held_()[1];  Value f3_99122 = c[0]; 
return add(({ const Value t235018[] = {f3_99122}; call(o_99111, undefined, t235018, uint32_t(1)); }), e_99119);
}
// avenue 136547
Value w16647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// w 137000
double f16726(Value m3_99562, double u0_99557, double u1_99558) { 
return (u0_99557 + (((u1_99558 - u0_99557) * num(add(m3_99562, Value(1.0)))) / 2.0));
}
// lights 138477
Value w16798(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8106;
}
// piece 141471
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100656 = c[0]; Value len3_100657 = c[1]; Value step5_100658 = c[2]; Value D11_100659 = c[3]; Value fine2_100660 = c[4]; 
Value U2_100661 = (truthy(fine2_100660) ? ({ const Value t237928 = self; ({ const Value t237929[] = {k_100656}; invoke(t237928, NM(1472), SITE(148783), t237929, uint32_t(1)); }); }) : null);
Value w_100662 = get(self, NM(4), SITE(148784)); Value T6_100663 = get(self, NM(174), SITE(148785)); double S03_100664 = (num(k_100656) * num(len3_100657)); Value o0_100665 = ({ const Value t237930 = T6_100663; ({ const Value t237931[] = {Value(S03_100664), Value(object())}; invoke(t237930, NM(81), SITE(148786), t237931, uint32_t(2)); }); }); Value ox_100666 = get(o0_100665, NM(7), SITE(148787)); Value oy_100667 = get(o0_100665, NM(8), SITE(148788)); Value oz_100668 = get(o0_100665, NM(493), SITE(148789)); Value L5_100669 = ({ const Value t237932[] = {Value((truthy(fine2_100660) ? 4000.0 : 2400.0))}; construct(G.Heap_4714, t237932, uint32_t(1)); });
Value walls2_100670 = null; Value plain12_100671 = null;
Value out10_100672 = made(SHAPE(2315), {Value(S03_100664), len3_100657, ox_100666, oy_100667, oz_100668, Value(array()), Value(array()), Value(array())}); double N8_100673 = (truthy(U2_100661) ? (num(lengthOf(U2_100661, SITE(148790))) - 1.0) : Jround((num(len3_100657) / num(step5_100658)))); Value P15_100674 = Value(array());
Value M7_100675 = ({ Value t237934; t237934 = ({ const Value t237935 = get(self, NM(606), SITE(148791)); if (t237935.none()) goto L237933; ({ const Value t237936[] = {Value(S03_100664), add(Value(S03_100664), len3_100657)}; invoke(t237935, NM(450), SITE(148792), t237936, uint32_t(2)); }); }); L237933: t237934; }); Value list5_100676 = ({ const Value t237937 = w_100662; ({ const Value t237938[] = {Value((S03_100664 - 700.0)), add(add(Value(S03_100664), len3_100657), Value(700.0))}; invoke(t237937, NM(100), SITE(148793), t237938, uint32_t(2)); }); }); Value near15_100677 = ({ const Value t237939 = list5_100676; set(out10_100672, NM(100), t237939, SITE(148794)); t237939; }); Value tun_100678 = ({ const Value t237940 = list5_100676; ({ const Value t237941[] = {Value(function(w16982, "", 1, {}, 2))}; invoke(t237940, NM(70), SITE(148795), t237941, uint32_t(1)); }); }); Value bri_100679 = ({ const Value t237942 = list5_100676; ({ const Value t237943[] = {Value(function(w16983, "", 1, {}, 2))}; invoke(t237942, NM(70), SITE(148796), t237943, uint32_t(1)); }); }); Value town2_100680 = ({ const Value t237944 = list5_100676; ({ const Value t237945[] = {Value(function(w16984, "", 1, {}, 2))}; invoke(t237944, NM(70), SITE(148797), t237945, uint32_t(1)); }); }); Value stops2_100681 = ({ const Value t237946 = list5_100676; ({ const Value t237947[] = {Value(function(w16985, "", 1, {}, 2))}; invoke(t237946, NM(70), SITE(148798), t237947, uint32_t(1)); }); });

Value line10_100685 = Value(function(w16992, "line10", 1, {T6_100663, w_100662, ox_100666, oy_100667, oz_100668, stops2_100681, tun_100678, self}, 2));
{ double i_100712 = 0.0;
for (; (i_100712 <= N8_100673); (i_100712 = (i_100712 + 1.0))) {
(void)({ const Value t237949 = P15_100674; ({ const Value t237950[] = {({ const Value t237951[] = {add(Value(S03_100664), (truthy(U2_100661) ? element(U2_100661, i_100712) : Value((i_100712 * num(step5_100658)))))}; call(line10_100685, undefined, t237951, uint32_t(1)); })}; invoke(t237949, NM(2), SITE(148799), t237950, uint32_t(1)); }); });
} }
Value LG_100686 = ({ const Value t237952 = P15_100674; invoke(t237952, NM(74), SITE(148800), nullptr, uint32_t(0)); }); Value more8_100687 = ({ const Value t237953 = self; ({ const Value t237954[] = {Value(S03_100664), len3_100657, fine2_100660}; invoke(t237953, NM(1215), SITE(148801), t237954, uint32_t(3)); }); });
for (Walk t237955(more8_100687); t237955.next();) { Value s2_100713 = t237955.now();
if ((less(s2_100713, Value((S03_100664 + 0.005)), 1) && less(s2_100713, Value((num(add(Value(S03_100664), len3_100657)) - 0.005)), 0))) {
(void)({ const Value t237956 = LG_100686; ({ const Value t237957[] = {({ const Value t237958[] = {s2_100713}; call(line10_100685, undefined, t237958, uint32_t(1)); })}; invoke(t237956, NM(2), SITE(148802), t237957, uint32_t(1)); }); });
}
}
if (({ Value t237959 = lengthOf(LG_100686, SITE(148803)); less(t237959, lengthOf(P15_100674, SITE(148804)), 1); })) {
{
(void)({ const Value t237960 = LG_100686; ({ const Value t237961[] = {Value(function(w16993, "", 2, {}, 2))}; invoke(t237960, NM(78), SITE(148805), t237961, uint32_t(1)); }); });
{ double i_100716 = (num(lengthOf(LG_100686, SITE(148806))) - 2.0);
for (; (i_100716 > 0.0); (i_100716 = (i_100716 - 1.0))) {
if ((({ Value t237963 = get(element(LG_100686, (i_100716 + 1.0)), NM(103), SITE(148807)); (num(t237963) - num(get(element(LG_100686, i_100716), NM(103), SITE(148808)))); }) < 0.000001)) {
(void)({ const Value t237964 = LG_100686; ({ const Value t237965[] = {Value(i_100716), Value(1.0)}; invoke(t237964, NM(526), SITE(148809), t237965, uint32_t(2)); }); });
}
} }
}
}
double NG_100688 = (num(lengthOf(LG_100686, SITE(148810))) - 1.0);
Value at19_100689 = Value(function(w16994, "at19", 3, {oy_100667}, 2));
Value lines7_100690 = ({ const Value t237970 = ({ Value t237967; t237967 = ({ const Value t237968 = get(self, NM(342), SITE(148811)); if (t237968.none()) goto L237966; ({ const Value t237969[] = {Value(S03_100664), add(Value(S03_100664), len3_100657)}; invoke(t237968, NM(450), SITE(148812), t237969, uint32_t(2)); }); }); L237966: t237967; }); truthy(t237970) ? t237970 : Value(array()); }); Value seen4_100691 = (truthy(M7_100675) ? Value(array()) : ({ const Value t237975 = ({ const Value t237973 = ({ const Value t237971 = list5_100676; ({ const Value t237972[] = {Value(function(w16995, "", 1, {}, 2))}; invoke(t237971, NM(70), SITE(148813), t237972, uint32_t(1)); }); }); ({ const Value t237974[] = {Value(function(w16996, "", 1, {self}, 2))}; invoke(t237973, NM(16), SITE(148814), t237974, uint32_t(1)); }); }); ({ const Value t237976[] = {Value(function(w16997, "", 1, {}, 2))}; invoke(t237975, NM(70), SITE(148815), t237976, uint32_t(1)); }); }));
for (Walk t237977(listed({Value((-1.0)), Value(1.0)})); t237977.next();) { Value side8_100728 = t237977.now();
{
Value span7_100729 = Value(function(w16999, "span7", 1, {M7_100675, w_100662, fine2_100660, D11_100659, side8_100728, lines7_100690, at19_100689, k_100656, seen4_100691, oy_100667, self}, 2)); Value col_100730 = ({ const Value t237978 = LG_100686; ({ const Value t237979[] = {span7_100729}; invoke(t237978, NM(16), SITE(148816), t237979, uint32_t(1)); }); });
(void)({ const Value t237980 = LG_100686; ({ const Value t237981[] = {Value(function(w17001, "", 2, {col_100730, side8_100728, at19_100689, oy_100667, self}, 2))}; invoke(t237980, NM(21), SITE(148817), t237981, uint32_t(1)); }); });
Value J4_100731 = ({ const Value t237982[] = {D11_100659}; call(G.outer_4689, undefined, t237982, uint32_t(1)); }); Value run9_100732 = construct(global(NM(679), SITE(148818)), nullptr, uint32_t(0)); Value hid_100733 = construct(global(NM(306), SITE(148819)), nullptr, uint32_t(0));
if (truthy(({ const Value t237984 = fine2_100660; !truthy(t237984) ? t237984 : ({ const Value t237983 = self; invoke(t237983, NM(3000), SITE(148820), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_100780 = 0.0; double i_100781 = 1.0;
for (; (i_100781 <= NG_100688); (i_100781 = (i_100781 + 1.0))) {
if (truthy(({ const Value t237986[] = {Value((num(get(element(LG_100686, i_100781), NM(103), SITE(148821))) - S03_100664))}; call(G.onGrid_4690, undefined, t237986, uint32_t(1)); }))) {
{
bool dry6_100782 = (({ double t237987 = i_100781; (t237987 - a2_100780); }) > 1.0);
{ double e_100783 = a2_100780;
for (; (dry6_100782 && ({ double t237989 = e_100783; (t237989 <= i_100781); })); (e_100783 = (e_100783 + 1.0))) {
{ Value j_100784 = J4_100731;
for (; (dry6_100782 && ({ Value t237991 = j_100784; less(t237991, lengthOf(element(col_100730, e_100783), SITE(148822)), 0); })); (j_100784 = Value((num(j_100784) + 1.0)))) {
if (!equal(get(({ Value t237992 = element(col_100730, e_100783); element(t237992, j_100784); }), NM(754), SITE(148823)), null)) {
(void)(dry6_100782 = false);
}
} }
} }
if (dry6_100782) {
{
(void)({ const Value t237993 = run9_100732; ({ const Value t237994[] = {Value(a2_100780), Value(i_100781)}; invoke(t237993, NM(76), SITE(148824), t237994, uint32_t(2)); }); });
{ double e_100785 = a2_100780;
for (; ({ double t237996 = e_100785; (t237996 < i_100781); }); (e_100785 = (e_100785 + 1.0))) {
{
if (({ double t237997 = e_100785; (t237997 > a2_100780); })) {
{
double u_100786 = ({ double t238000 = ({ Value t237998 = get(element(LG_100686, e_100785), NM(103), SITE(148825)); (num(t237998) - num(get(element(LG_100686, a2_100780), NM(103), SITE(148826)))); }); (t238000 / ({ Value t237999 = get(element(LG_100686, i_100781), NM(103), SITE(148827)); (num(t237999) - num(get(element(LG_100686, a2_100780), NM(103), SITE(148828)))); })); });
{ Value j_100787 = J4_100731;
for (; ({ Value t238002 = j_100787; less(t238002, lengthOf(element(col_100730, e_100785), SITE(148829)), 0); }); (j_100787 = Value((num(j_100787) + 1.0)))) {
{
Value q2_100788 = ({ Value t238003 = element(col_100730, e_100785); element(t238003, j_100787); }); Value x_100789 = ({ Value t238004 = element(col_100730, a2_100780); element(t238004, j_100787); }); Value y_100790 = ({ Value t238005 = element(col_100730, i_100781); element(t238005, j_100787); });
(void)({ const Value t238008 = ({ const Value t238006 = get(x_100789, NM(124), SITE(148830)); ({ const Value t238007[] = {Value(function(w17002, "", 2, {y_100790, Value(u_100786)}, 2))}; invoke(t238006, NM(16), SITE(148831), t238007, uint32_t(1)); }); }); set(q2_100788, NM(124), t238008, SITE(148832)); t238008; });
(void)({ const Value t238010 = ({ const Value t238009[] = {get(x_100789, NM(140), SITE(148833)), get(y_100790, NM(140), SITE(148834)), Value(u_100786)}; call(G.mix3_265, undefined, t238009, uint32_t(3)); }); set(q2_100788, NM(140), t238010, SITE(148835)); t238010; });
(void)({ const Value t238012 = ({ const Value t238011[] = {get(x_100789, NM(334), SITE(148836)), get(y_100790, NM(334), SITE(148837)), Value(u_100786)}; call(G.mix3_265, undefined, t238011, uint32_t(3)); }); set(q2_100788, NM(334), t238012, SITE(148838)); t238012; });
(void)({ const Value t238014 = ({ const Value t238013[] = {get(x_100789, NM(493), SITE(148839)), get(y_100790, NM(493), SITE(148840)), Value(u_100786)}; call(G.mix3_265, undefined, t238013, uint32_t(3)); }); set(q2_100788, NM(493), t238014, SITE(148841)); t238014; });
}
} }
}
}
(void)({ const Value t238015 = hid_100733; ({ const Value t238016[] = {Value(e_100785)}; invoke(t238015, NM(307), SITE(148842), t238016, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_100780 = i_100781);
}
}
} }
}
}
Value yardOf_100734 = Value(function(w17003, "yardOf", 2, {fine2_100660, side8_100728, stops2_100681, town2_100680}, 2)); Value ctx_100735 = made(SHAPE(2316), {M7_100675, step5_100658, Value(function(w17006, "x", 1, {}, 2)), Value(function(w17007, "W", 1, {side8_100728}, 2)), Value(function(w17008, "flat", 1, {side8_100728}, 2)), (truthy(({ const Value t238017 = lengthOf(town2_100680, SITE(148843)); !truthy(t238017) ? t238017 : fine2_100660; })) ? yardOf_100734 : null), null, Value(false), null, null, Value(false), null, Value(equal(D11_100659, G.DALED_4696)), listed({Value(!truthy(({ const Value t238018 = self; ({ const Value t238019[] = {Value((num(k_100656) - 1.0))}; invoke(t238018, NM(1792), SITE(148844), t238019, uint32_t(1)); }); }))), Value(!truthy(({ const Value t238020 = self; ({ const Value t238021[] = {add(k_100656, Value(1.0))}; invoke(t238020, NM(1792), SITE(148845), t238021, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_100735, NM(1797), SITE(148846)))) {
{
Value q2_100800 = ({ const Value t238022 = self; ({ const Value t238023[] = {({ const Value t238027 = get(({ Value t238026 = get(get(self, NM(104), SITE(148847)), NM(646), SITE(148848)); element(t238026, element(({ const Value t238024 = w_100662; ({ const Value t238025[] = {Value((S03_100664 + (num(len3_100657) / 2.0)))}; invoke(t238024, NM(684), SITE(148849), t238025, uint32_t(1)); }); }), 0.0)); }), NM(1525), SITE(148850)); !t238027.none() ? t238027 : get(get(w_100662, NM(104), SITE(148851)), NM(1525), SITE(148852)); })}; invoke(t238022, NM(219), SITE(148853), t238023, uint32_t(1)); }); });
if (!truthy(({ const Value t238028 = global(NM(122), SITE(148854)); ({ const Value t238029[] = {q2_100800}; invoke(t238028, NM(785), SITE(148855), t238029, uint32_t(1)); }); }))) {
(void)(q2_100800 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t238030 = q2_100800; set(ctx_100735, NM(1525), t238030, SITE(148856)); t238030; });
(void)({ const bool t238036 = (({ Value t238035 = ({ const Value t238031 = global(NM(14), SITE(148857)); ({ Arr* t238032 = array(1); spread(t238032, q2_100800); const Value t238032r = invoke(t238031, NM(130), SITE(148858), t238032->a, uint32_t(t238032->n)); keep(t238032); t238032r; }); }); (num(t238035) - num(({ const Value t238033 = global(NM(14), SITE(148859)); ({ Arr* t238034 = array(1); spread(t238034, q2_100800); const Value t238034r = invoke(t238033, NM(134), SITE(148860), t238034->a, uint32_t(t238034->n)); keep(t238034); t238034r; }); }))); }) < 34.0); set(ctx_100735, NM(1798), Value(t238036), SITE(148861)); t238036; });
}
}
{
Value K2_100801 = ({ const Value t238038 = self; Value t238037 = get(t238038, NM(225), SITE(148862)); if (!truthy(t238037)) { t238037 = construct(global(NM(679), SITE(148864)), nullptr, uint32_t(0)); set(t238038, NM(225), t238037, SITE(148863)); } t238037; });
if (less(get(K2_100801, NM(111), SITE(148865)), Value(400.0), 1)) {
(void)({ const Value t238039 = K2_100801; invoke(t238039, NM(530), SITE(148866), nullptr, uint32_t(0)); });
}
(void)({ const Value t238040 = f17012(Value((S03_100664 - num(step5_100658))), K2_100801, line10_100685, span7_100729, fine2_100660, D11_100659, side8_100728); set(ctx_100735, NM(1291), t238040, SITE(148867)); t238040; });
(void)({ const Value t238041 = f17012(add(add(Value(S03_100664), len3_100657), step5_100658), K2_100801, line10_100685, span7_100729, fine2_100660, D11_100659, side8_100728); set(ctx_100735, NM(1441), t238041, SITE(148868)); t238041; });
(void)({ const Value t238042 = LG_100686; ({ const Value t238043[] = {Value(function(w17014, "", 2, {Value(NG_100688), col_100730, K2_100801, fine2_100660, D11_100659, side8_100728}, 2))}; invoke(t238042, NM(21), SITE(148869), t238043, uint32_t(1)); }); });
}
for (Walk t238044(col_100730); t238044.next();) { Value l_100815 = t238044.now();
{
Value r4_100816 = get(element(l_100815, 0.0), NM(493), SITE(148870)); Value o_100817 = null;
for (Walk t238045(l_100815); t238045.next();) { Value q2_100818 = t238045.now();
{
if (truthy(o_100817)) {
(void)(r4_100816 = ({ Value t238049 = r4_100816; add(t238049, Value(({ double t238048 = ({ Value t238046 = get(q2_100818, NM(493), SITE(148871)); (num(t238046) - num(get(o_100817, NM(493), SITE(148872)))); }); Jhypot(t238048, ({ Value t238047 = get(q2_100818, NM(140), SITE(148873)); (num(t238047) - num(get(o_100817, NM(140), SITE(148874)))); })); }))); }));
}
(void)({ const Value t238050 = r4_100816; set(q2_100818, NM(617), t238050, SITE(148875)); t238050; });
(void)(o_100817 = q2_100818);
}
}
}
}
(void)f4105(self, LG_100686, col_100730, side8_100728, ctx_100735);
for (Walk t238051(({ Arr* t238053 = array(1); spread(t238053, run9_100732); Value{t238053}; })); t238051.next();) { const Value t238052 = listOf(t238051.now()); Value a2_100819 = element(t238052, 0.0); Value b_100820 = element(t238052, 1.0);
if (truthy(({ const Value t238058 = ({ const Value t238054 = element(col_100730, a2_100819); ({ const Value t238055[] = {Value(function(w17015, "", 2, {J4_100731}, 2))}; invoke(t238054, NM(73), SITE(148876), t238055, uint32_t(1)); }); }); truthy(t238058) ? t238058 : ({ const Value t238056 = element(col_100730, b_100820); ({ const Value t238057[] = {Value(function(w17016, "", 2, {J4_100731}, 2))}; invoke(t238056, NM(73), SITE(148877), t238057, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t238059 = run9_100732; ({ const Value t238060[] = {a2_100819}; invoke(t238059, NM(115), SITE(148878), t238060, uint32_t(1)); }); });
{ Value e_100825 = a2_100819;
for (; less(e_100825, b_100820, 0); (e_100825 = Value((num(e_100825) + 1.0)))) {
(void)({ const Value t238062 = hid_100733; ({ const Value t238063[] = {e_100825}; invoke(t238062, NM(115), SITE(148879), t238063, uint32_t(1)); }); });
} }
}
}
}
for (Walk t238064(run9_100732); t238064.next();) { const Value t238065 = listOf(t238064.now()); Value a2_100826 = element(t238065, 0.0); Value b_100827 = element(t238065, 1.0);
{ Value e_100828 = add(a2_100826, Value(1.0));
for (; less(e_100828, b_100827, 0); (e_100828 = Value((num(e_100828) + 1.0)))) {
{
double u_100829 = ({ double t238069 = ({ Value t238067 = get(element(LG_100686, e_100828), NM(103), SITE(148880)); (num(t238067) - num(get(element(LG_100686, a2_100826), NM(103), SITE(148881)))); }); (t238069 / ({ Value t238068 = get(element(LG_100686, b_100827), NM(103), SITE(148882)); (num(t238068) - num(get(element(LG_100686, a2_100826), NM(103), SITE(148883)))); })); }); Value q2_100830 = element(element(col_100730, e_100828), J4_100731); Value x_100831 = element(element(col_100730, a2_100826), J4_100731); Value y_100832 = element(element(col_100730, b_100827), J4_100731); Value K2_100833 = get(q2_100830, NM(1195), SITE(148884)); Value A3_100834 = get(x_100831, NM(1195), SITE(148885)); Value B14_100835 = get(y_100832, NM(1195), SITE(148886));
(void)({ const Value t238071 = ({ const Value t238070[] = {get(x_100831, NM(617), SITE(148887)), get(y_100832, NM(617), SITE(148888)), Value(u_100829)}; call(G.mix3_265, undefined, t238070, uint32_t(3)); }); set(q2_100830, NM(617), t238071, SITE(148889)); t238071; });
for (Walk t238072(listed({TX(276), TX(246), TX(13910), TX(13911)})); t238072.next();) { Value k2_100836 = t238072.now();
if ((({ Value t238073 = element(A3_100834, k2_100836); !equal(t238073, ({ 0.0; undefined; })); }) && ({ Value t238074 = element(B14_100835, k2_100836); !equal(t238074, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238076 = ({ const Value t238075[] = {element(A3_100834, k2_100836), element(B14_100835, k2_100836), Value(u_100829)}; call(G.mix3_265, undefined, t238075, uint32_t(3)); }); put(K2_100833, k2_100836, t238076); t238076; });
}
}
(void)({ const Value t238078 = ({ const Value t238077[] = {get(A3_100834, NM(186), SITE(148890)), get(B14_100835, NM(186), SITE(148891)), Value(u_100829)}; call(G.mixc12_4698, undefined, t238077, uint32_t(3)); }); set(K2_100833, NM(186), t238078, SITE(148892)); t238078; });
if (truthy(({ const Value t238079 = get(A3_100834, NM(619), SITE(148893)); !truthy(t238079) ? t238079 : get(B14_100835, NM(619), SITE(148894)); }))) {
(void)({ const Value t238081 = ({ const Value t238080[] = {get(A3_100834, NM(619), SITE(148895)), get(B14_100835, NM(619), SITE(148896)), Value(u_100829)}; call(G.mixc12_4698, undefined, t238080, uint32_t(3)); }); set(K2_100833, NM(619), t238081, SITE(148897)); t238081; });
}
(void)({ const Value t238086 = (truthy(({ const Value t238085 = get(A3_100834, NM(1067), SITE(148903)); !truthy(t238085) ? t238085 : get(B14_100835, NM(1067), SITE(148904)); })) ? ({ const Value t238082[] = {get(A3_100834, NM(1067), SITE(148898)), get(B14_100835, NM(1067), SITE(148899)), Value(u_100829)}; call(G.mixc12_4698, undefined, t238082, uint32_t(3)); }) : ({ const Value t238084 = ({ const Value t238083 = get(A3_100834, NM(1067), SITE(148900)); truthy(t238083) ? t238083 : get(B14_100835, NM(1067), SITE(148901)); }); truthy(t238084) ? t238084 : get(K2_100833, NM(1067), SITE(148902)); })); set(K2_100833, NM(1067), t238086, SITE(148905)); t238086; });
}
} }
}
(void)({ const Value t238087 = LG_100686; ({ const Value t238088[] = {Value(function(w17017, "", 2, {col_100730, side8_100728}, 2))}; invoke(t238087, NM(21), SITE(148906), t238088, uint32_t(1)); }); });
(void)({ const Value t238089 = get(ctx_100735, NM(7), SITE(148907)); set(LG_100686, NM(7), t238089, SITE(148908)); t238089; });
{ Box* i_100839 = box(Value(0.0));
for (bool t238090 = false;; t238090 = true) { if (t238090) { i_100839 = box(i_100839->v); (i_100839->v = Value((num(i_100839->v) + 1.0)));
 } if (!less(i_100839->v, Value(NG_100688), 0)) break;
{ Box* j_100840 = box(Value(0.0));
for (bool t238091 = false;; t238091 = true) { if (t238091) { j_100840 = box(j_100840->v); (j_100840->v = Value((num(j_100840->v) + 1.0)));
 } if (!({ Value t238092 = j_100840->v; less(t238092, add(lengthOf(D11_100659, SITE(148909)), Value(2.0)), 0); })) break;
{
Value far8_100841 = ({ const bool t238095 = less(j_100840->v, J4_100731, 3); !t238095 ? Value(t238095) : ({ const Value t238093 = hid_100733; ({ const Value t238094[] = {i_100839->v}; invoke(t238093, NM(84), SITE(148910), t238094, uint32_t(1)); }); }); });
if (truthy(({ const Value t238098 = far8_100841; !truthy(t238098) ? t238098 : Value(!truthy(({ const Value t238096 = run9_100732; ({ const Value t238097[] = {i_100839->v}; invoke(t238096, NM(84), SITE(148911), t238097, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_100842 = (truthy(far8_100841) ? ({ const Value t238099 = run9_100732; ({ const Value t238100[] = {i_100839->v}; invoke(t238099, NM(75), SITE(148912), t238100, uint32_t(1)); }); }) : add(i_100839->v, Value(1.0))); double step6_100843 = ({ Value t238101 = get(element(LG_100686, i1_100842), NM(103), SITE(148913)); (num(t238101) - num(get(element(LG_100686, i_100839->v), NM(103), SITE(148914)))); });
Value a2_100844 = ({ Value t238102 = element(col_100730, i_100839->v); element(t238102, j_100840->v); }); Value b_100845 = ({ Value t238103 = element(col_100730, i1_100842); element(t238103, j_100840->v); });
Value c2_100846 = ({ Value t238104 = element(col_100730, i1_100842); element(t238104, add(j_100840->v, Value(1.0))); }); Value d_100847 = ({ Value t238105 = element(col_100730, i_100839->v); element(t238105, add(j_100840->v, Value(1.0))); });
if (equal(D11_100659, G.DALED_4696)) {
{
Value lo_100850 = (truthy(({ Value t238107 = G.MORE_4697; element(t238107, j_100840->v); })) ? element(({ Value t238106 = G.MORE_4697; element(t238106, j_100840->v); }), 0.0) : j_100840->v); Value up6_100851 = (truthy(({ Value t238108 = G.MORE_4697; element(t238108, add(j_100840->v, Value(1.0))); })) ? lo_100850 : add(j_100840->v, Value(1.0)));
if ((equal(i_100839->v, Value(0.0)) && !truthy(({ const Value t238109 = self; ({ const Value t238110[] = {Value((num(k_100656) - 1.0))}; invoke(t238109, NM(1792), SITE(148915), t238110, uint32_t(1)); }); })))) {
{
(void)(a2_100844 = element(element(col_100730, i_100839->v), lo_100850));
(void)(d_100847 = element(element(col_100730, i_100839->v), up6_100851));
}
}
if ((equal(i1_100842, Value(NG_100688)) && !truthy(({ const Value t238111 = self; ({ const Value t238112[] = {add(k_100656, Value(1.0))}; invoke(t238111, NM(1792), SITE(148916), t238112, uint32_t(1)); }); })))) {
{
(void)(b_100845 = element(element(col_100730, i1_100842), lo_100850));
(void)(c2_100846 = element(element(col_100730, i1_100842), up6_100851));
}
}
}
}
if (truthy(get(c2_100846, NM(433), SITE(148917)))) {
(void)(c2_100846 = get(c2_100846, NM(433), SITE(148918)));
}
if (truthy(get(d_100847, NM(433), SITE(148919)))) {
(void)(d_100847 = get(d_100847, NM(433), SITE(148920)));
}
if (({ double t238116 = ({ Value t238113 = get(a2_100844, NM(140), SITE(148921)); Value t238114 = get(b_100845, NM(140), SITE(148922)); Value t238115 = get(c2_100846, NM(140), SITE(148923)); Jmax(Jmax(Jmax(num(t238113), num(t238114)), num(t238115)), num(get(d_100847, NM(140), SITE(148924)))); }); (t238116 < (num(get(element(LG_100686, i_100839->v), NM(542), SITE(148925))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t238120 = !truthy(far8_100841); !t238120 ? Value(t238120) : ({ const Value t238119 = ({ const Value t238117 = get(element(LG_100686, i_100839->v), NM(1793), SITE(148926)); !truthy(t238117) ? t238117 : Value(!truthy(get(element(LG_100686, add(i_100839->v, Value(1.0))), NM(1793), SITE(148927)))); }); truthy(t238119) ? t238119 : ({ const bool t238118 = !truthy(get(element(LG_100686, i_100839->v), NM(1793), SITE(148928))); !t238118 ? Value(t238118) : get(element(LG_100686, add(i_100839->v, Value(1.0))), NM(1793), SITE(148929)); }); }); }))) {
{
if (!truthy(M7_100675)) {
{
if (truthy(({ const Value t238124 = ({ const Value t238121 = fine2_100660; truthy(t238121) ? t238121 : Value(less(get(a2_100844, NM(550), SITE(148930)), Value(1.6), 1)); }); !truthy(t238124) ? t238124 : Value(((less(get(a2_100844, NM(550), SITE(148931)), Value(1.6), 0) || (std::fabs(({ Value t238122 = get(a2_100844, NM(140), SITE(148932)); (num(t238122) - num(get(b_100845, NM(140), SITE(148933)))); })) > 0.3)) || (std::fabs(({ Value t238123 = get(c2_100846, NM(140), SITE(148934)); (num(t238123) - num(get(d_100847, NM(140), SITE(148935)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_100852 = (less(side8_100728, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_100846, NM(550), SITE(148936)), Value(w0_100852), 2)) {
continue;
}
if (less(get(a2_100844, NM(550), SITE(148937)), Value(w0_100852), 0)) {
{
double u_100853 = ({ double t238126 = (w0_100852 - num(get(a2_100844, NM(550), SITE(148938)))); (t238126 / ({ Value t238125 = get(c2_100846, NM(550), SITE(148939)); (num(t238125) - num(get(a2_100844, NM(550), SITE(148940)))); })); });
(void)(a2_100844 = ({ Value t238127 = a2_100844; Value t238128 = d_100847; f17018(t238127, t238128, element(LG_100686, i_100839->v), u_100853, w0_100852, at19_100689, side8_100728, oy_100667); }));
(void)(b_100845 = ({ Value t238129 = b_100845; Value t238130 = c2_100846; f17018(t238129, t238130, element(LG_100686, add(i_100839->v, Value(1.0))), u_100853, w0_100852, at19_100689, side8_100728, oy_100667); }));
Value low9_100855 = (truthy(get(element(LG_100686, i_100839->v), NM(1793), SITE(148941))) ? b_100845 : a2_100844); Value up6_100856 = (truthy(get(element(LG_100686, i_100839->v), NM(1793), SITE(148942))) ? a2_100844 : b_100845); Value lp_100857 = (truthy(get(element(LG_100686, i_100839->v), NM(1793), SITE(148943))) ? element(LG_100686, add(i_100839->v, Value(1.0))) : element(LG_100686, i_100839->v)); double o_100858 = (num(side8_100728) * num(add((less(side8_100728, Value(0.0), 0) ? get(lp_100857, NM(1784), SITE(148944)) : get(lp_100857, NM(1785), SITE(148945))), Value(w0_100852)))); Value C22_100861 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_100843 > 1.0)) {
(void)({ const Value t238131 = L5_100669; ({ const Value t238132[] = {f17020(low9_100855, up6_100856, LG_100686, i_100839, lp_100857, at19_100689, o_100858, oy_100667), f17020(up6_100856, up6_100856, LG_100686, i_100839, lp_100857, at19_100689, o_100858, oy_100667), f17019(up6_100856), f17019(low9_100855), C22_100861, Value(3.0)}; invoke(t238131, NM(1749), SITE(148946), t238132, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over25_100848 = ({ const Value t238135 = ({ const Value t238134 = ({ const bool t238133 = !truthy(M7_100675); !t238133 ? Value(t238133) : get(element(LG_100686, i_100839->v), NM(1793), SITE(148947)); }); !truthy(t238134) ? t238134 : get(element(LG_100686, add(i_100839->v, Value(1.0))), NM(1793), SITE(148948)); }); !truthy(t238135) ? t238135 : Value(less(get(a2_100844, NM(550), SITE(148949)), Value(17.0), 0)); }); Value sm_100849 = add(get(element(LG_100686, i_100839->v), NM(103), SITE(148950)), Value((step6_100843 / 2.0)));
if (truthy(({ const Value t238136 = M7_100675; !truthy(t238136) ? t238136 : Value((step6_100843 < 0.1)); }))) {
{
Value q2_100869 = ({ const Value t238137 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t238138[] = {Value(function(w17021, "", 1, {w_100662, Value(reinterpret_cast<uint64_t>(j_100840), 0), side8_100728}, 2))}; invoke(t238137, NM(16), SITE(148951), t238138, uint32_t(1)); }); });
Value lo_100870 = (({ Value t238139 = get(d_100847, NM(140), SITE(148952)); less(t238139, get(c2_100846, NM(140), SITE(148953)), 0); }) ? listed({a2_100844, d_100847}) : listed({b_100845, c2_100846})); Value hi_100871 = (({ Value t238140 = get(d_100847, NM(140), SITE(148954)); less(t238140, get(c2_100846, NM(140), SITE(148955)), 0); }) ? listed({b_100845, c2_100846}) : listed({a2_100844, d_100847}));
if ((({ Value t238141 = get(element(hi_100871, 1.0), NM(140), SITE(148956)); (num(t238141) - num(get(element(lo_100870, 1.0), NM(140), SITE(148957)))); }) > 1.5)) {
{
double u_100874 = (0.16 / Jmax(0.4, ({ Value t238142 = get(element(lo_100870, 1.0), NM(550), SITE(148958)); (num(t238142) - num(get(element(lo_100870, 0.0), NM(550), SITE(148959)))); })));
(void)({ const Value t238143 = L5_100669; ({ const Value t238144[] = {({ Value t238145 = element(lo_100870, 1.0); f17022(t238145, element(lo_100870, 0.0), u_100874); }), get(element(lo_100870, 1.0), NM(124), SITE(148960)), get(element(hi_100871, 1.0), NM(124), SITE(148961)), ({ Value t238146 = element(hi_100871, 1.0); f17022(t238146, element(hi_100871, 0.0), u_100874); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t238143, NM(1749), SITE(148962), t238144, uint32_t(6)); }); });
}
}

if (less(side8_100728, Value(0.0), 0)) {
(void)({ const Value t238147 = L5_100669; ({ const Value t238148[] = {get(d_100847, NM(124), SITE(148963)), get(a2_100844, NM(124), SITE(148964)), get(b_100845, NM(124), SITE(148965)), get(c2_100846, NM(124), SITE(148966)), q2_100869, Value(3.0), f17024(d_100847, ctx_100735, side8_100728), f17024(a2_100844, ctx_100735, side8_100728), f17024(b_100845, ctx_100735, side8_100728), f17024(c2_100846, ctx_100735, side8_100728)}; invoke(t238147, NM(1749), SITE(148967), t238148, uint32_t(10)); }); });
} else {
(void)({ const Value t238149 = L5_100669; ({ const Value t238150[] = {get(a2_100844, NM(124), SITE(148968)), get(d_100847, NM(124), SITE(148969)), get(c2_100846, NM(124), SITE(148970)), get(b_100845, NM(124), SITE(148971)), q2_100869, Value(3.0), f17024(a2_100844, ctx_100735, side8_100728), f17024(d_100847, ctx_100735, side8_100728), f17024(c2_100846, ctx_100735, side8_100728), f17024(b_100845, ctx_100735, side8_100728)}; invoke(t238149, NM(1749), SITE(148972), t238150, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t238151 = (((less(side8_100728, Value(0.0), 0) && !truthy(M7_100675)) && less(get(a2_100844, NM(550), SITE(148973)), Value(1.0), 1)) && less(get(a2_100844, NM(550), SITE(148974)), Value(4.0), 0)); !t238151 ? Value(t238151) : fine2_100660; }))) {
{
Value s0_100882 = get(element(LG_100686, i_100839->v), NM(103), SITE(148975)); Value s1_100883 = get(element(LG_100686, add(i_100839->v, Value(1.0))), NM(103), SITE(148976)); Value t0_100884 = ({ const Value t238152 = self; ({ const Value t238153[] = {s0_100882}; invoke(t238152, NM(621), SITE(148977), t238153, uint32_t(1)); }); }); Value t1_100885 = ({ const Value t238154 = self; ({ const Value t238155[] = {s1_100883}; invoke(t238154, NM(621), SITE(148978), t238155, uint32_t(1)); }); }); Value at__100886 = (less(t0_100884, t1_100885, 1) ? s0_100882 : s1_100883); Value g_100887 = ({ const bool t238161 = (Jmax(num(t0_100884), num(t1_100885)) > 0.2); !t238161 ? Value(t238161) : ({ const Value t238160 = element(({ const Value t238156 = get(self, NM(104), SITE(148979)); ({ const Value t238157[] = {Value((num(sm_100849) - 1.0)), add(sm_100849, Value(1.0))}; invoke(t238156, NM(1472), SITE(148980), t238157, uint32_t(2)); }); }), 0.0); truthy(t238160) ? t238160 : element(({ const Value t238158 = get(self, NM(104), SITE(148981)); ({ const Value t238159[] = {Value((num(at__100886) - 0.5)), add(at__100886, Value(0.5))}; invoke(t238158, NM(1472), SITE(148982), t238159, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_100887)) {
{
(void)({ Value t238164 = ({ Value t238162 = walls2_100670; if (!truthy(t238162)) { t238162 = ({ const Value t238163[] = {Value(4000.0)}; construct(G.Heap_4714, t238163, uint32_t(1)); }); walls2_100670 = t238162; } t238162; }); Value t238165 = a2_100844; Value t238166 = b_100845; Value t238167 = c2_100846; Value t238168 = d_100847; f4186(self, t238164, t238165, t238166, t238167, t238168, g_100887, ctx_100735, listed({Value(less(t0_100884, Value(0.2), 1)), Value(less(t1_100885, Value(0.2), 1))}), undefined); });
(void)({ Value t238171 = ({ Value t238169 = plain12_100671; if (!truthy(t238169)) { t238169 = ({ const Value t238170[] = {Value(600.0)}; construct(G.Heap_4714, t238170, uint32_t(1)); }); plain12_100671 = t238169; } t238169; }); Value t238172 = a2_100844; Value t238173 = b_100845; Value t238174 = c2_100846; Value t238175 = d_100847; f4186(self, t238171, t238172, t238173, t238174, t238175, g_100887, ctx_100735, listed({Value(less(t0_100884, Value(0.2), 1)), Value(less(t1_100885, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t238176 = over25_100848; set(ctx_100735, NM(159), t238176, SITE(148983)); t238176; });
(void)({ const Value t238177 = fine2_100660; set(ctx_100735, NM(285), t238177, SITE(148984)); t238177; });
(void)({ const Value t238186 = (truthy(({ const Value t238185 = ({ const Value t238183 = get(w_100662, NM(482), SITE(148988)); !truthy(t238183) ? t238183 : Value(({ Value t238182 = get(a2_100844, NM(550), SITE(148989)); less(t238182, ({ const Value t238181 = get(get(w_100662, NM(1902), SITE(148990)), NM(62), SITE(148991)); truthy(t238181) ? t238181 : Value(17.0); }), 0); })); }); !truthy(t238185) ? t238185 : ({ const Value t238184[] = {w_100662, sm_100849}; call(G.near11_4615, undefined, t238184, uint32_t(2)); }); })) ? ({ const Value t238178 = self; ({ const Value t238179[] = {({ const Value t238180 = get(get(w_100662, NM(1902), SITE(148985)), NM(891), SITE(148986)); truthy(t238180) ? t238180 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t238178, NM(584), SITE(148987), t238179, uint32_t(2)); }); }) : null); set(ctx_100735, NM(891), t238186, SITE(148992)); t238186; });
if (((({ Value t238187 = get(a2_100844, NM(140), SITE(148993)); Value t238188 = get(b_100845, NM(140), SITE(148994)); Value t238189 = get(c2_100846, NM(140), SITE(148995)); Jmin(Jmin(Jmin(num(t238187), num(t238188)), num(t238189)), num(get(d_100847, NM(140), SITE(148996)))); }) < 100000000.0) && !equal(({ const Value t238192 = ({ const Value t238191 = ({ const Value t238190 = get(a2_100844, NM(754), SITE(148997)); !t238190.none() ? t238190 : get(b_100845, NM(754), SITE(148998)); }); !t238191.none() ? t238191 : get(c2_100846, NM(754), SITE(148999)); }); !t238192.none() ? t238192 : get(d_100847, NM(754), SITE(149000)); }), null))) {
{
(void)({ const Value t238195 = ({ const Value t238193 = self; ({ const Value t238194[] = {sm_100849}; invoke(t238193, NM(3484), SITE(149001), t238194, uint32_t(1)); }); }); set(ctx_100735, NM(724), t238195, SITE(149002)); t238195; });
(void)({ const Value t238199 = ({ const Value t238198 = ({ const Value t238197 = ({ const Value t238196 = get(a2_100844, NM(754), SITE(149003)); !t238196.none() ? t238196 : get(b_100845, NM(754), SITE(149004)); }); !t238197.none() ? t238197 : get(c2_100846, NM(754), SITE(149005)); }); !t238198.none() ? t238198 : get(d_100847, NM(754), SITE(149006)); }); set(ctx_100735, NM(702), t238199, SITE(149007)); t238199; });
(void)({ const bool t238203 = ((!truthy(M7_100675) && less(side8_100728, Value(0.0), 0)) && !!truthy(get(({ Value t238202 = get(get(self, NM(104), SITE(149008)), NM(646), SITE(149009)); element(t238202, element(({ const Value t238200 = w_100662; ({ const Value t238201[] = {get(element(LG_100686, i_100839->v), NM(103), SITE(149010))}; invoke(t238200, NM(684), SITE(149011), t238201, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(149012)))); set(ctx_100735, NM(48), Value(t238203), SITE(149013)); t238203; });
}
}
if (truthy(({ const Value t238204 = far8_100841; !truthy(t238204) ? t238204 : Value(equal(j_100840->v, J4_100731)); }))) {
{
double h4_100888 = double(i32(num(add(i_100839->v, i1_100842))) >> (u32(1.0) & 31));
{ double e_100889 = num(i_100839->v);
for (; less(Value(e_100889), i1_100842, 0); (e_100889 = (e_100889 + 1.0))) {
{
Value p_100890 = ({ Value t238206 = element(col_100730, e_100889); element(t238206, j_100840->v); }); Value q2_100891 = ({ Value t238207 = element(col_100730, (e_100889 + 1.0)); element(t238207, j_100840->v); }); Value r4_100892 = ((e_100889 < h4_100888) ? d_100847 : c2_100846);
(void)({ Value t238208 = (less(side8_100728, Value(0.0), 0) ? listed({r4_100892, p_100890, q2_100891, r4_100892}) : listed({p_100890, r4_100892, r4_100892, q2_100891})); f4123(self, L5_100669, t238208, side8_100728, ctx_100735, num(j_100840->v)); });
if (((e_100889 + 1.0) == h4_100888)) {
(void)({ Value t238209 = (less(side8_100728, Value(0.0), 0) ? listed({d_100847, q2_100891, c2_100846, c2_100846}) : listed({q2_100891, d_100847, c2_100846, c2_100846})); f4123(self, L5_100669, t238209, side8_100728, ctx_100735, num(j_100840->v)); });
}
}
} }
continue;
}
}
(void)({ Value t238210 = (less(side8_100728, Value(0.0), 0) ? listed({d_100847, a2_100844, b_100845, c2_100846}) : listed({a2_100844, d_100847, c2_100846, b_100845})); f4123(self, L5_100669, t238210, side8_100728, ctx_100735, num(j_100840->v)); });
}
} }
} }
}
}
if (truthy(({ Value t238212; t238212 = ({ const Value t238213 = M7_100675; if (t238213.none()) goto L238211; get(t238213, NM(174), SITE(149014)); }); L238211: t238212; }))) {
{ double i_100893 = 0.0;
for (; (i_100893 < NG_100688); (i_100893 = (i_100893 + 1.0))) {
{
Value a2_100894 = element(LG_100686, i_100893); Value b_100895 = element(LG_100686, (i_100893 + 1.0)); double ds_100896 = Jmax(6.0, ({ Value t238215 = get(b_100895, NM(103), SITE(149015)); (num(t238215) - num(get(a2_100894, NM(103), SITE(149016)))); }));
if (truthy(({ const Value t238216 = get(a2_100894, NM(1793), SITE(149017)); !truthy(t238216) ? t238216 : get(b_100895, NM(1793), SITE(149018)); }))) {
{
Value C7_100897 = ({ const Value t238217 = self; ({ const Value t238218[] = {({ Value t238220 = get(a2_100894, NM(103), SITE(149019)); add(t238220, Value((({ Value t238219 = get(b_100895, NM(103), SITE(149020)); (num(t238219) - num(get(a2_100894, NM(103), SITE(149021)))); }) / 2.0))); }), Value(55.0), get(a2_100894, NM(996), SITE(149022)), Value((-1.0))}; invoke(t238217, NM(1787), SITE(149023), t238218, uint32_t(4)); }); }); double up6_100898 = (std::fabs(({ Value t238221 = get(b_100895, NM(996), SITE(149024)); (num(t238221) - num(get(a2_100894, NM(996), SITE(149025)))); })) / ds_100896); Value sh4_100899 = ({ const Value t238222[] = {Value((1.0 + ((({ Value t238223 = get(a2_100894, NM(996), SITE(149026)); (num(t238223) - num(get(b_100895, NM(996), SITE(149027)))); }) / ds_100896) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t238222, uint32_t(3)); });
(void)({ const Value t238224 = L5_100669; ({ const Value t238225[] = {({ double t238226 = (-num(get(a2_100894, NM(1784), SITE(149028)))); f16994(a2_100894, Value(t238226), get(a2_100894, NM(996), SITE(149029)), oy_100667); }), ({ Value t238227 = get(a2_100894, NM(1785), SITE(149030)); f16994(a2_100894, t238227, get(a2_100894, NM(3485), SITE(149031)), oy_100667); }), ({ Value t238228 = get(b_100895, NM(1785), SITE(149032)); f16994(b_100895, t238228, get(b_100895, NM(3485), SITE(149033)), oy_100667); }), ({ double t238229 = (-num(get(b_100895, NM(1784), SITE(149034)))); f16994(b_100895, Value(t238229), get(b_100895, NM(996), SITE(149035)), oy_100667); }), ({ const Value t238233 = ({ const Value t238230[] = {get(C7_100897, NM(186), SITE(149036)), ({ const Value t238231 = get(C7_100897, NM(619), SITE(149037)); truthy(t238231) ? t238231 : G.ROCK3_4703; }), Value(Jmax(0.45, num(({ const Value t238232[] = {Value(((up6_100898 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t238232, uint32_t(1)); }))))}; call(G.mixc12_4698, undefined, t238230, uint32_t(3)); }); ({ const Value t238234[] = {Value(function(w17026, "", 1, {sh4_100899}, 2))}; invoke(t238233, NM(16), SITE(149038), t238234, uint32_t(1)); }); }), Value(0.0), f17025(a2_100894, b_100895, a2_100894), ({ const Value t238235 = f17025(a2_100894, b_100895, a2_100894); ({ const Value t238236[] = {Value(function(w17027, "", 2, {}, 2))}; invoke(t238235, NM(16), SITE(149039), t238236, uint32_t(1)); }); }), ({ const Value t238237 = f17025(b_100895, b_100895, a2_100894); ({ const Value t238238[] = {Value(function(w17028, "", 2, {}, 2))}; invoke(t238237, NM(16), SITE(149040), t238238, uint32_t(1)); }); }), f17025(b_100895, b_100895, a2_100894)}; invoke(t238224, NM(1749), SITE(149041), t238225, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_100675)) {
(void)({ const Value t238239 = get(self, NM(606), SITE(149042)); ({ const Value t238240[] = {self, L5_100669, out10_100672, M7_100675, len3_100657, step5_100658, fine2_100660}; invoke(t238239, NM(717), SITE(149043), t238240, uint32_t(7)); }); });
}
{ double i_100907 = 0.0;
for (; (i_100907 < NG_100688); (i_100907 = (i_100907 + 1.0))) {
{
Value a2_100908 = element(LG_100686, i_100907); Value b_100909 = element(LG_100686, (i_100907 + 1.0)); double ds_100910 = ({ Value t238242 = get(b_100909, NM(103), SITE(149044)); (num(t238242) - num(get(a2_100908, NM(103), SITE(149045)))); }); Value m3_100911 = add(get(a2_100908, NM(103), SITE(149046)), Value((ds_100910 / 2.0))); Value bore2_100912 = ({ const Value t238244 = ({ const bool t238243 = !truthy(M7_100675); !t238243 ? Value(t238243) : get(a2_100908, NM(1793), SITE(149047)); }); !truthy(t238244) ? t238244 : get(b_100909, NM(1793), SITE(149048)); });
if ((!truthy(bore2_100912) && !truthy(({ const Value t238245[] = {w_100662, m3_100911}; call(G.at12_4188, undefined, t238245, uint32_t(2)); })))) {
{
if (truthy(({ const bool t238247 = (!truthy(M7_100675) && !truthy(fine2_100660)); !t238247 ? Value(t238247) : ({ const Value t238246 = get(a2_100908, NM(1793), SITE(149049)); truthy(t238246) ? t238246 : get(b_100909, NM(1793), SITE(149050)); }); }))) {
{
Value e_100920 = (truthy(get(a2_100908, NM(1793), SITE(149051))) ? a2_100908 : b_100909);
(void)({ const Value t238248 = L5_100669; ({ const Value t238249[] = {({ double t238250 = (-num(get(e_100920, NM(1784), SITE(149052)))); f16994(e_100920, Value(t238250), get(e_100920, NM(542), SITE(149053)), oy_100667); }), ({ Value t238251 = get(e_100920, NM(1785), SITE(149054)); f16994(e_100920, t238251, get(e_100920, NM(542), SITE(149055)), oy_100667); }), ({ Value t238252 = get(e_100920, NM(1785), SITE(149056)); f16994(e_100920, t238252, get(e_100920, NM(3485), SITE(149057)), oy_100667); }), ({ double t238253 = (-num(get(e_100920, NM(1784), SITE(149058)))); f16994(e_100920, Value(t238253), get(e_100920, NM(996), SITE(149059)), oy_100667); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t238248, NM(1749), SITE(149060), t238249, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t238256 = ({ const bool t238255 = (!truthy(bore2_100912) && !truthy(({ const Value t238254 = get(a2_100908, NM(3486), SITE(149061)); !truthy(t238254) ? t238254 : get(b_100909, NM(3486), SITE(149062)); }))); !t238255 ? Value(t238255) : get(a2_100908, NM(3487), SITE(149063)); }); !truthy(t238256) ? t238256 : get(b_100909, NM(3488), SITE(149064)); }))) {
{
(void)({ Value t238257 = listed({get(a2_100908, NM(3487), SITE(149065)), get(a2_100908, NM(3488), SITE(149066)), get(b_100909, NM(3488), SITE(149067)), get(b_100909, NM(3487), SITE(149068))}); f4171(self, L5_100669, t238257, made(SHAPE(2317), {get(LG_100686, NM(7), SITE(149069))})); });
continue;
}
}
Value C7_100914 = ({ const Value t238258 = self; ({ const Value t238259[] = {m3_100911, Value(55.0), get(a2_100908, NM(996), SITE(149070)), Value((-1.0))}; invoke(t238258, NM(1787), SITE(149071), t238259, uint32_t(4)); }); }); double up6_100915 = (std::fabs(({ Value t238260 = get(b_100909, NM(996), SITE(149072)); (num(t238260) - num(get(a2_100908, NM(996), SITE(149073)))); })) / Jmax(0.1, ds_100910));
Value c2_100916 = get(C7_100914, NM(186), SITE(149074)); double kind3_100917 = 0.0;
if (truthy(({ const Value t238262 = ({ const bool t238261 = !truthy(bore2_100912); !t238261 ? Value(t238261) : get(a2_100908, NM(3486), SITE(149075)); }); !truthy(t238262) ? t238262 : get(b_100909, NM(3486), SITE(149076)); }))) {
{
(void)(c2_100916 = ({ const Value t238265 = ({ const Value t238263 = self; ({ const Value t238264[] = {m3_100911}; invoke(t238263, NM(3484), SITE(149077), t238264, uint32_t(1)); }); }); ({ const Value t238266[] = {Value(function(w17030, "", 1, {}, 2))}; invoke(t238265, NM(16), SITE(149078), t238266, uint32_t(1)); }); }));
(void)(kind3_100917 = 1.0);
}
} else {
{
(void)(c2_100916 = ({ const Value t238272 = ({ const Value t238267 = self; ({ const Value t238268[] = {({ const Value t238269[] = {c2_100916, ({ const Value t238270 = get(C7_100914, NM(619), SITE(149079)); truthy(t238270) ? t238270 : G.ROCK3_4703; }), Value((truthy(bore2_100912) ? (num(({ const Value t238271[] = {Value(((up6_100915 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t238271, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc12_4698, undefined, t238269, uint32_t(3)); }), Value((truthy(bore2_100912) ? 1.0 : 0.2))}; invoke(t238267, NM(584), SITE(149080), t238268, uint32_t(2)); }); }); ({ const Value t238273[] = {Value(function(w17031, "", 1, {bore2_100912, a2_100908, b_100909, Value(ds_100910)}, 2))}; invoke(t238272, NM(16), SITE(149081), t238273, uint32_t(1)); }); }));
}
}
(void)({ const Value t238274 = L5_100669; ({ const Value t238275[] = {({ double t238276 = (-num(get(a2_100908, NM(1784), SITE(149082)))); f16994(a2_100908, Value(t238276), get(a2_100908, NM(996), SITE(149083)), oy_100667); }), ({ Value t238277 = get(a2_100908, NM(1785), SITE(149084)); f16994(a2_100908, t238277, get(a2_100908, NM(3485), SITE(149085)), oy_100667); }), ({ Value t238278 = get(b_100909, NM(1785), SITE(149086)); f16994(b_100909, t238278, get(b_100909, NM(3485), SITE(149087)), oy_100667); }), ({ double t238279 = (-num(get(b_100909, NM(1784), SITE(149088)))); f16994(b_100909, Value(t238279), get(b_100909, NM(996), SITE(149089)), oy_100667); }), c2_100916, Value(kind3_100917), f17029(a2_100908, get(a2_100908, NM(1784), SITE(149090))), f17029(a2_100908, Value((-num(get(a2_100908, NM(1785), SITE(149091)))))), f17029(b_100909, Value((-num(get(b_100909, NM(1785), SITE(149092)))))), f17029(b_100909, get(b_100909, NM(1784), SITE(149093)))}; invoke(t238274, NM(1749), SITE(149094), t238275, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_100675) && !truthy(get(w_100662, NM(482), SITE(149095))))) {
{
(void)({ Value t238287 = ({ const Value t238285 = ({ const Value t238280[] = {({ const Value t238281 = self; ({ const Value t238282[] = {Value((S03_100664 + (num(len3_100657) / 2.0)))}; invoke(t238281, NM(3484), SITE(149096), t238282, uint32_t(1)); }); }), get(({ const Value t238283 = self; ({ const Value t238284[] = {Value((S03_100664 + (num(len3_100657) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238283, NM(1787), SITE(149097), t238284, uint32_t(4)); }); }), NM(186), SITE(149098)), Value(0.45)}; call(G.mixc12_4698, undefined, t238280, uint32_t(3)); }); ({ const Value t238286[] = {Value(function(w17032, "", 1, {}, 2))}; invoke(t238285, NM(16), SITE(149099), t238286, uint32_t(1)); }); }); f4086(self, L5_100669, out10_100672, t238287, Value(function(w17033, "", 1, {w_100662, self}, 2))); });
if (truthy(fine2_100660)) {
(void)f4100(self, L5_100669, out10_100672);
}
}
}
if (((!truthy(M7_100675) && !truthy(get(w_100662, NM(482), SITE(149100)))) && equal(get(get(w_100662, NM(104), SITE(149101)), NM(80), SITE(149102)), TX(49)))) {
(void)f4958(self, L5_100669, LG_100686, at19_100689, D11_100659);
}
if (((!truthy(M7_100675) && !truthy(get(w_100662, NM(482), SITE(149103)))) && equal(get(get(w_100662, NM(104), SITE(149104)), NM(80), SITE(149105)), TX(47)))) {
(void)f4973(self, L5_100669, P15_100674, at19_100689, out10_100672, fine2_100660, Value(function(w17034, "", 2, {tun_100678, bri_100679, town2_100680, stops2_100681}, 2)));
}
if (!truthy(M7_100675)) {
{
(void)({ const Value t238288 = ox_100666; set(self, NM(1859), t238288, SITE(149106)); t238288; });
(void)({ const Value t238289 = oy_100667; set(self, NM(1861), t238289, SITE(149107)); t238289; });
(void)({ const Value t238290 = oz_100668; set(self, NM(1860), t238290, SITE(149108)); t238290; });
(void)f4522(self, L5_100669, S03_100664, len3_100657, line10_100685, at19_100689);
}
}
if (!truthy(M7_100675)) {
(void)f4037(self, L5_100669, out10_100672, S03_100664, len3_100657, Value(function(w17039, "", 4, {at19_100689, oy_100667}, 2)));
}
if (truthy(lengthOf(lines7_100690, SITE(149109)))) {
(void)({ const Value t238291 = get(self, NM(342), SITE(149110)); ({ const Value t238292[] = {L5_100669, P15_100674, at19_100689, step5_100658, fine2_100660, out10_100672}; invoke(t238291, NM(717), SITE(149111), t238292, uint32_t(6)); }); });
}
if (truthy(({ const Value t238294 = ({ const Value t238293 = fine2_100660; !truthy(t238293) ? t238293 : Value(!truthy(M7_100675)); }); !truthy(t238294) ? t238294 : Value(!truthy(get(w_100662, NM(482), SITE(149112)))); }))) {
{
(void)f4928(self, L5_100669, at19_100689, out10_100672);
if (equal(get(get(w_100662, NM(104), SITE(149113)), NM(80), SITE(149114)), TX(560))) {
{
(void)f4931(self, L5_100669, at19_100689, out10_100672);
(void)f4312(self, L5_100669, at19_100689, out10_100672);
}
}
}
}
if (truthy(({ const Value t238296 = ({ const Value t238295 = fine2_100660; !truthy(t238295) ? t238295 : Value(!truthy(M7_100675)); }); !truthy(t238296) ? t238296 : Value(!truthy(get(w_100662, NM(482), SITE(149115)))); }))) {
(void)({ const Value t238297 = self; ({ const Value t238298[] = {L5_100669, at19_100689, P15_100674, Value(S03_100664), len3_100657}; invoke(t238297, NM(3489), SITE(149116), t238298, uint32_t(5)); }); });
}
if ((!truthy(get(w_100662, NM(482), SITE(149117))) && equal(get(get(w_100662, NM(104), SITE(149118)), NM(80), SITE(149119)), TX(56)))) {
(void)f4348(self, L5_100669, out10_100672, step5_100658, fine2_100660);
}
if (truthy(({ const Value t238300 = ({ const Value t238299 = fine2_100660; !truthy(t238299) ? t238299 : get(self, NM(606), SITE(149120)); }); !truthy(t238300) ? t238300 : Value(!truthy(get(w_100662, NM(482), SITE(149121)))); }))) {
(void)({ Value t238301 = Value(function(w17040, "", 2, {tun_100678, bri_100679, town2_100680, stops2_100681}, 2)); f4304(self, L5_100669, out10_100672, S03_100664, len3_100657, t238301, G.toFro3_4719); });
}
if (truthy(({ const Value t238304 = ({ const Value t238303 = ({ const Value t238302 = fine2_100660; !truthy(t238302) ? t238302 : Value(!truthy(get(self, NM(606), SITE(149122)))); }); !truthy(t238303) ? t238303 : Value(!truthy(M7_100675)); }); !truthy(t238304) ? t238304 : Value(!truthy(get(w_100662, NM(482), SITE(149123)))); }))) {
{
Value free4_100942 = Value(function(w17045, "free4", 2, {tun_100678, bri_100679, town2_100680, stops2_100681}, 2));
(void)f4059(self, L5_100669, out10_100672, S03_100664, len3_100657, free4_100942);
(void)f4054(self, L5_100669, out10_100672, S03_100664, len3_100657, free4_100942);
(void)f4260(self, L5_100669, out10_100672, S03_100664, len3_100657, free4_100942);
(void)f4297(self, L5_100669, out10_100672, S03_100664, len3_100657, free4_100942);
}
}
if (truthy(fine2_100660)) {
{
(void)({ const Value t238305 = self; ({ const Value t238306[] = {L5_100669, P15_100674, at19_100689, out10_100672, made(SHAPE(2318), {tun_100678, bri_100679, town2_100680, stops2_100681, step5_100658, Value(N8_100673), M7_100675})}; invoke(t238305, NM(3490), SITE(149124), t238306, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t238308; t238308 = ({ const Value t238309 = M7_100675; if (t238309.none()) goto L238307; get(t238309, NM(174), SITE(149125)); }); L238307: t238308; }))) {
{
{ double i_100949 = 0.0;
for (; (i_100949 < N8_100673); (i_100949 = (i_100949 + 1.0))) {
if (truthy(get(w_100662, NM(482), SITE(149126)))) {
{
Value a2_100950 = element(P15_100674, i_100949); Value b_100951 = element(P15_100674, (i_100949 + 1.0)); double r4_100952 = ({ Value t238312 = ({ Value t238311 = get(a2_100950, NM(103), SITE(149127)); add(t238311, Value((num(step5_100658) / 2.0))); }); (num(t238312) - num(get(get(w_100662, NM(482), SITE(149128)), NM(103), SITE(149129)))); });
if (((r4_100952 < (-62.0)) || less(Value(r4_100952), get(get(w_100662, NM(482), SITE(149130)), NM(101), SITE(149131)), 1))) {
(void)({ const Value t238313 = L5_100669; ({ const Value t238314[] = {({ double t238315 = (-num(get(a2_100950, NM(1784), SITE(149132)))); f16994(a2_100950, Value(t238315), Value((num(get(a2_100950, NM(542), SITE(149133))) - 0.02)), oy_100667); }), ({ Value t238316 = get(a2_100950, NM(1785), SITE(149134)); f16994(a2_100950, t238316, Value((num(get(a2_100950, NM(542), SITE(149135))) - 0.02)), oy_100667); }), ({ Value t238317 = get(b_100951, NM(1785), SITE(149136)); f16994(b_100951, t238317, Value((num(get(b_100951, NM(542), SITE(149137))) - 0.02)), oy_100667); }), ({ double t238318 = (-num(get(b_100951, NM(1784), SITE(149138)))); f16994(b_100951, Value(t238318), Value((num(get(b_100951, NM(542), SITE(149139))) - 0.02)), oy_100667); }), ({ const Value t238319 = self; ({ const Value t238320[] = {({ const Value t238321 = self; ({ const Value t238322[] = {get(({ Value t238325 = get(get(self, NM(104), SITE(149140)), NM(646), SITE(149141)); element(t238325, element(({ const Value t238323 = w_100662; ({ const Value t238324[] = {get(a2_100950, NM(103), SITE(149142))}; invoke(t238323, NM(684), SITE(149143), t238324, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(149144))}; invoke(t238321, NM(219), SITE(149145), t238322, uint32_t(1)); }); })}; invoke(t238319, NM(584), SITE(149146), t238320, uint32_t(1)); }); }), Value(0.0)}; invoke(t238313, NM(1749), SITE(149147), t238314, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t238327 = !truthy(M7_100675); !t238327 ? Value(t238327) : f16988((num(({ Value t238326 = get(element(P15_100674, i_100949), NM(103), SITE(149148)); add(t238326, get(element(P15_100674, (i_100949 + 1.0)), NM(103), SITE(149149))); })) / 2.0), bri_100679); }))) {
{
Value a2_100953 = element(P15_100674, i_100949); Value b_100954 = element(P15_100674, (i_100949 + 1.0));
for (Walk t238328(listed({Value((-1.0)), Value(1.0)})); t238328.next();) { Value e_100955 = t238328.now();
{

(void)({ const Value t238329 = L5_100669; ({ const Value t238330[] = {({ double t238331 = f17050(a2_100953, e_100955); f16994(a2_100953, Value(t238331), Value((num(get(a2_100953, NM(542), SITE(149150))) - 1.7)), oy_100667); }), ({ double t238332 = f17050(b_100954, e_100955); f16994(b_100954, Value(t238332), Value((num(get(b_100954, NM(542), SITE(149151))) - 1.7)), oy_100667); }), ({ double t238333 = f17050(b_100954, e_100955); f16994(b_100954, Value(t238333), add(get(b_100954, NM(542), SITE(149152)), Value(0.15)), oy_100667); }), ({ double t238334 = f17050(a2_100953, e_100955); f16994(a2_100953, Value(t238334), add(get(a2_100953, NM(542), SITE(149153)), Value(0.15)), oy_100667); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t238329, NM(1749), SITE(149154), t238330, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_100672, NM(1813), SITE(149155)))) {
(void)({ const Value t238338 = ({ const Value t238335 = get(self, NM(522), SITE(149156)); ({ const Value t238336[] = {TX(198), ({ const Value t238337[] = {get(out10_100672, NM(1813), SITE(149157))}; construct(global(NM(205), SITE(149158)), t238337, uint32_t(1)); })}; invoke(t238335, NM(1889), SITE(149159), t238336, uint32_t(2)); }); }); set(out10_100672, NM(1813), t238338, SITE(149160)); t238338; });
}
(void)({ const Value t238339 = (truthy(plain12_100671) ? get(plain12_100671, NM(126), SITE(149161)) : Value(0.0)); set(out10_100672, NM(424), t238339, SITE(149162)); t238339; });
(void)({ const Value t238340 = (truthy(walls2_100670) ? get(walls2_100670, NM(126), SITE(149163)) : Value(0.0)); set(out10_100672, NM(1985), t238340, SITE(149164)); t238340; });
(void)({ const Value t238346 = ({ const Value t238341 = get(self, NM(522), SITE(149165)); ({ const Value t238342[] = {TX(1968), (truthy(walls2_100670) ? ({ const Value t238343 = plain12_100671; ({ const Value t238344[] = {L5_100669, walls2_100670}; invoke(t238343, NM(2040), SITE(149166), t238344, uint32_t(2)); }); }) : ({ const Value t238345 = L5_100669; invoke(t238345, NM(235), SITE(149167), nullptr, uint32_t(0)); }))}; invoke(t238341, NM(1889), SITE(149168), t238342, uint32_t(2)); }); }); set(out10_100672, NM(104), t238346, SITE(149169)); t238346; });
Value off3_100693 = ({ const Value t238347 = near15_100677; ({ const Value t238348[] = {Value(function(w17051, "", 1, {}, 2))}; invoke(t238347, NM(70), SITE(149170), t238348, uint32_t(1)); }); });
Value V5_100695 = Value(array()); Value lights4_100696 = ({ const Value t238349 = near15_100677; ({ const Value t238350[] = {Value(function(w17054, "", 1, {}, 2))}; invoke(t238349, NM(70), SITE(149171), t238350, uint32_t(1)); }); }); Value X_100698 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_100965 = box(Value(0.0));
for (bool t238351 = false;; t238351 = true) { if (t238351) { i_100965 = box(i_100965->v); (i_100965->v = Value((num(i_100965->v) + 1.0)));
 } if (!less(i_100965->v, Value(N8_100673), 0)) break;
{ double j_100966 = 0.0;
for (; (j_100966 < 4.0); (j_100966 = (j_100966 + 1.0))) {
{
Value race2_100967 = get(w_100662, NM(482), SITE(149172)); Value rm_100968 = ({ const Value t238355 = race2_100967; !truthy(t238355) ? t238355 : Value(({ double t238354 = (num(({ Value t238353 = get(element(P15_100674, i_100965->v), NM(103), SITE(149173)); add(t238353, get(element(P15_100674, add(i_100965->v, Value(1.0))), NM(103), SITE(149174))); })) / 2.0); (t238354 - num(get(race2_100967, NM(103), SITE(149175)))); })); });
if (truthy(({ const Value t238356 = race2_100967; !truthy(t238356) ? t238356 : Value((less(rm_100968, Value((-62.0)), 0) || less(rm_100968, get(race2_100967, NM(101), SITE(149176)), 1))); }))) {
{
continue;
}
}
double lap2_100969 = (std::floor((num(get(element(P15_100674, i_100965->v), NM(103), SITE(149177))) / 11960.0)) * 11960.0); double C0_100970 = (S03_100664 + (std::floor((((num(get(element(P15_100674, i_100965->v), NM(103), SITE(149178))) - S03_100664) + 0.01) / num(step5_100658))) * num(step5_100658))); Value C7_100971 = (truthy(({ const double t238359 = j_100966; truthy(t238359) ? Value(t238359) : Value(less(get(element(P15_100674, i_100965->v), NM(103), SITE(149181)), Value((C0_100970 + 0.01)), 1)); })) ? get(self, NM(3491), SITE(149179)) : ({ const Value t238358 = ({ const Value t238357[] = {w_100662, Value(C0_100970), add(Value(C0_100970), step5_100658)}; call(G.coat2_4413, undefined, t238357, uint32_t(3)); }); set(self, NM(3491), t238358, SITE(149180)); t238358; }));
Value a2_100973 = element(P15_100674, i_100965->v); Value b_100974 = element(P15_100674, add(i_100965->v, Value(1.0)));
(void)f17056(a2_100973, element(X_100698, j_100966), lights4_100696, V5_100695, at19_100689, race2_100967, lap2_100969, off3_100693, w_100662, P15_100674, i_100965, M7_100675, C7_100971, oy_100667);
(void)f17056(a2_100973, element(X_100698, (j_100966 + 1.0)), lights4_100696, V5_100695, at19_100689, race2_100967, lap2_100969, off3_100693, w_100662, P15_100674, i_100965, M7_100675, C7_100971, oy_100667);
(void)f17056(b_100974, element(X_100698, (j_100966 + 1.0)), lights4_100696, V5_100695, at19_100689, race2_100967, lap2_100969, off3_100693, w_100662, P15_100674, i_100965, M7_100675, C7_100971, oy_100667);
(void)f17056(a2_100973, element(X_100698, j_100966), lights4_100696, V5_100695, at19_100689, race2_100967, lap2_100969, off3_100693, w_100662, P15_100674, i_100965, M7_100675, C7_100971, oy_100667);
(void)f17056(b_100974, element(X_100698, (j_100966 + 1.0)), lights4_100696, V5_100695, at19_100689, race2_100967, lap2_100969, off3_100693, w_100662, P15_100674, i_100965, M7_100675, C7_100971, oy_100667);
(void)f17056(b_100974, element(X_100698, j_100966), lights4_100696, V5_100695, at19_100689, race2_100967, lap2_100969, off3_100693, w_100662, P15_100674, i_100965, M7_100675, C7_100971, oy_100667);
}
} }
} }
(void)({ const Value t238363 = (truthy(lengthOf(V5_100695, SITE(149185))) ? ({ const Value t238360 = get(self, NM(522), SITE(149182)); ({ const Value t238361[] = {TX(3061), ({ const Value t238362[] = {V5_100695}; construct(global(NM(205), SITE(149183)), t238362, uint32_t(1)); })}; invoke(t238360, NM(1889), SITE(149184), t238361, uint32_t(2)); }); }) : null); set(out10_100672, NM(695), t238363, SITE(149186)); t238363; });
if (truthy(fine2_100660)) {
{
Value m3_100982 = f4490(w_100662, P15_100674, at19_100689, S03_100664, add(Value(S03_100664), len3_100657));
if (truthy(m3_100982)) {
(void)({ const Value t238366 = ({ const Value t238364 = get(self, NM(522), SITE(149187)); ({ const Value t238365[] = {TX(2763), m3_100982}; invoke(t238364, NM(1889), SITE(149188), t238365, uint32_t(2)); }); }); set(out10_100672, NM(2620), t238366, SITE(149189)); t238366; });
}
}
}
if (truthy(fine2_100660)) {
{
(void)({ const Value t238367 = self; ({ const Value t238368[] = {out10_100672, P15_100674, made(SHAPE(2319), {tun_100678, bri_100679, town2_100680, stops2_100681})}; invoke(t238367, NM(1477), SITE(149190), t238368, uint32_t(3)); }); });
}
}
return out10_100672;
}
// U3 141670
Value f17019(Value q2_100866) { 
return listed({element(get(q2_100866, NM(124), SITE(149394)), 0.0), add(element(get(q2_100866, NM(124), SITE(149395)), 1.0), Value(0.7)), element(get(q2_100866, NM(124), SITE(149396)), 2.0)});
}
// made5 141806
double f17055(double s2_100963, Value w_100662) { 
Value m3_100964 = ({ const Value t238617 = w_100662; ({ const Value t238618[] = {Value(s2_100963)}; invoke(t238617, NM(93), SITE(149466), t238618, uint32_t(1)); }); });
return (equal(m3_100964, TX(46)) ? 2.0 : ((equal(m3_100964, TX(641)) || equal(m3_100964, TX(42))) ? 1.0 : 0.0));
}
// work 142444
Value w17163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101632 = c[0]; Value most2_101633 = c[1]; Value t239866 = c[2]; if (t239866.undef()) t239866 = Value(7.0); Value budget_101634 = t239866; Value t239867 = c[3]; if (t239867.undef()) t239867 = Value(0.0); Value lead_101635 = t239867; 
Value t0_101636 = ({ const Value t239868 = global(NM(218), SITE(150520)); invoke(t239868, NM(219), SITE(150521), nullptr, uint32_t(0)); });
Value n3_101637 = ({ const Value t239869 = get(self, NM(268), SITE(150522)); ({ const Value t239870[] = {Value(8.0)}; invoke(t239869, NM(1544), SITE(150523), t239870, uint32_t(1)); }); });
if (truthy(get(self, NM(606), SITE(150524)))) {
{
(void)(n3_101637 = ({ Value t239873 = n3_101637; add(t239873, ({ const Value t239871 = get(self, NM(606), SITE(150525)); ({ const Value t239872[] = {self, s2_101632, Value((num(budget_101634) * 0.7))}; invoke(t239871, NM(1288), SITE(150526), t239872, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t239874 = global(NM(218), SITE(150527)); invoke(t239874, NM(219), SITE(150528), nullptr, uint32_t(0)); })) - num(t0_101636))), budget_101634, 1)) {
return n3_101637;
}
}
}
for (Walk t239875(({ const Value t239876 = get(self, NM(450), SITE(150529)); invoke(t239876, NM(1411), SITE(150530), nullptr, uint32_t(0)); })); t239875.next();) { Value q2_101639 = t239875.now();
if ((((!truthy(get(q2_101639, NM(1815), SITE(150531))) && !truthy(({ const Value t239878 = get(get(self, NM(4), SITE(150532)), NM(482), SITE(150533)); !truthy(t239878) ? t239878 : ({ const Value t239877[] = {get(self, NM(4), SITE(150534)), add(get(q2_101639, NM(103), SITE(150535)), Value(50.0))}; call(G.near11_4615, undefined, t239877, uint32_t(2)); }); }))) && ({ Value t239880 = ({ Value t239879 = get(q2_101639, NM(103), SITE(150536)); add(t239879, Value(G.PIECE_4679)); }); less(t239880, Value(((num(s2_101632) - 10.0) + Jmin(0.0, num(lead_101635)))), 1); })) && ((num(get(q2_101639, NM(103), SITE(150537))) - num(s2_101632)) < (330.0 + Jmax(0.0, num(lead_101635)))))) {
{
(void)({ const bool t239881 = true; set(q2_101639, NM(1815), Value(t239881), SITE(150538)); t239881; });
(void)({ const Value t239882 = get(self, NM(1049), SITE(150539)); ({ const Value t239883[] = {self, q2_101639, G.NEARD_4694, made(SHAPE(2337), {({ const Value t239886 = ({ const Value t239884 = get(q2_101639, NM(100), SITE(150540)); ({ const Value t239885[] = {Value(function(w17164, "", 1, {}, 2))}; invoke(t239884, NM(70), SITE(150541), t239885, uint32_t(1)); }); }); ({ const Value t239887[] = {(truthy(get(self, NM(606), SITE(150546))) ? ({ const Value t239888 = get(self, NM(606), SITE(150542)); ({ const Value t239889[] = {get(q2_101639, NM(103), SITE(150543)), add(get(q2_101639, NM(103), SITE(150544)), Value(100.0))}; invoke(t239888, NM(1815), SITE(150545), t239889, uint32_t(2)); }); }) : Value(array()))}; invoke(t239886, NM(358), SITE(150547), t239887, uint32_t(1)); }); }), ({ const Value t239890 = get(q2_101639, NM(100), SITE(150548)); ({ const Value t239891[] = {Value(function(w17165, "", 1, {}, 2))}; invoke(t239890, NM(70), SITE(150549), t239891, uint32_t(1)); }); }), ({ const Value t239892 = get(q2_101639, NM(100), SITE(150550)); ({ const Value t239893[] = {Value(function(w17166, "", 1, {}, 2))}; invoke(t239892, NM(70), SITE(150551), t239893, uint32_t(1)); }); })})}; invoke(t239882, NM(222), SITE(150552), t239883, uint32_t(4)); }); });
if ((less((n3_101637 = Value((num(n3_101637) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t239894 = global(NM(218), SITE(150553)); invoke(t239894, NM(219), SITE(150554), nullptr, uint32_t(0)); })) - num(t0_101636))), budget_101634, 1))) {
return n3_101637;
}
}
}
}
Value all6_101638 = Value(array());
for (Walk t239895(({ const Value t239896 = get(self, NM(450), SITE(150555)); invoke(t239896, NM(1411), SITE(150556), nullptr, uint32_t(0)); })); t239895.next();) { Value q2_101643 = t239895.now();
for (Walk t239897(get(q2_101643, NM(663), SITE(150557))); t239897.next();) { Value i_101644 = t239897.now();
{
if (truthy(get(i_101644, NM(1890), SITE(150558)))) {
continue;
}
double d_101645 = (num(get(i_101644, NM(477), SITE(150559))) - num(s2_101632)); Value want_101646 = (truthy(({ Value t239900; t239900 = ({ const Value t239901 = get(i_101644, NM(1820), SITE(150563)); if (t239901.none()) goto L239899; get(t239901, NM(3107), SITE(150564)); }); L239899: t239900; })) ? get(i_101644, NM(702), SITE(150560)) : ({ const Value t239898[] = {Value(Jmax(num((equal(get(i_101644, NM(83), SITE(150562)), TX(272)) ? get(i_101644, NM(493), SITE(150561)) : Value(0.0))), (d_101645 - Jmax(0.0, num(lead_101635)))))}; call(G.levelAt_4692, undefined, t239898, uint32_t(1)); }));
if (truthy(({ const bool t239905 = (d_101645 < Jmin((-60.0), num(lead_101635))); t239905 ? Value(t239905) : ({ const Value t239904 = ({ const Value t239902 = get(i_101644, NM(1072), SITE(150565)); !truthy(t239902) ? t239902 : Value(less(get(i_101644, NM(702), SITE(150566)), want_101646, 3)); }); !truthy(t239904) ? t239904 : Value(!truthy(({ const Value t239903 = get(i_101644, NM(456), SITE(150567)); !truthy(t239903) ? t239903 : Value((d_101645 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t239906 = all6_101638; ({ const Value t239907[] = {listed({Value(({ double t239910 = (truthy(get(i_101644, NM(1072), SITE(150570))) ? (less(get(i_101644, NM(702), SITE(150568)), want_101646, 0) ? 300.0 : 2500.0) : ({ double t239908 = (equal(get(i_101644, NM(83), SITE(150569)), TX(13917)) ? 60.0 : 0.0); (t239908 + (((d_101645 < 0.0) && less(lead_101635, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t239910 + (std::fabs(d_101645) * (truthy(({ const Value t239909 = get(i_101644, NM(1072), SITE(150571)); !truthy(t239909) ? t239909 : Value(less(get(i_101644, NM(702), SITE(150572)), want_101646, 0)); })) ? 0.5 : 1.0))); })), i_101644, q2_101643, (truthy(get(i_101644, NM(1072), SITE(150574))) ? Value(Jmax(num(want_101646), num(get(i_101644, NM(702), SITE(150573))))) : want_101646)})}; invoke(t239906, NM(2), SITE(150575), t239907, uint32_t(1)); }); });
}
}
}
(void)({ const Value t239911 = all6_101638; ({ const Value t239912[] = {Value(function(w17167, "", 2, {}, 2))}; invoke(t239911, NM(78), SITE(150576), t239912, uint32_t(1)); }); });
for (Walk t239913(all6_101638); t239913.next();) { const Value t239914 = listOf(t239913.now()); Value i_101649 = element(t239914, 1.0); Value q2_101650 = element(t239914, 2.0); Value l_101651 = element(t239914, 3.0);
{
if ((less(n3_101637, most2_101633, 3) || less(Value((num(({ const Value t239915 = global(NM(218), SITE(150577)); invoke(t239915, NM(219), SITE(150578), nullptr, uint32_t(0)); })) - num(t0_101636))), budget_101634, 1))) {
break;
}
(void)({ const Value t239916 = self; ({ const Value t239917[] = {i_101649, q2_101650, l_101651}; invoke(t239916, NM(1455), SITE(150579), t239917, uint32_t(3)); }); });
(n3_101637 = Value((num(n3_101637) + 1.0)));
}
}
(void)({ const double t239919 = Jmax(0.0, ({ Value t239918 = lengthOf(all6_101638, SITE(150580)); (num(t239918) - num(n3_101637)); })); set(self, NM(1713), Value(t239919), SITE(150581)); t239919; });
return n3_101637;
}
// function 142479
Value w17170(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101655 = c.fn->held_()[0];  Value x_101670 = c[0]; 
return Value(({ Value t240333 = ({ const Value t240329 = get(self, NM(3388), SITE(151147)); ({ const Value t240330[] = {add(get(i_101655, NM(1937), SITE(151148)), x_101670), get(i_101655, NM(493), SITE(151149))}; invoke(t240329, NM(81), SITE(151150), t240330, uint32_t(2)); }); }); (num(t240333) - num(({ const Value t240331 = get(self, NM(3388), SITE(151151)); ({ const Value t240332[] = {get(i_101655, NM(1937), SITE(151152)), get(i_101655, NM(493), SITE(151153))}; invoke(t240331, NM(81), SITE(151154), t240332, uint32_t(2)); }); }))); }));
}
// beside 142778
Value w17197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101811 = c[0]; Value out10_101812 = c[1]; Value ground8_101813 = c[2]; 
Value c2_101814 = get(i_101811, NM(1820), SITE(151358)); Value q2_101815 = get(i_101811, NM(806), SITE(151359)); Value n3_101816 = ({ const Value t240466[] = {Value(std::ceil((({ Value t240467 = get(c2_101814, NM(322), SITE(151360)); (num(t240467) - num(get(c2_101814, NM(321), SITE(151361)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t240466, uint32_t(3)); }); Value V5_101817 = Value(array()); Value at19_101818 = Value(function(w17198, "at19", 1, {n3_101816, c2_101814, i_101811, out10_101812, q2_101815, ground8_101813, self}, 2));
Value a2_101819 = ({ const Value t240468[] = {Value(0.0)}; call(at19_101818, undefined, t240468, uint32_t(1)); });
{ double e_101828 = 1.0;
for (; less(Value(e_101828), n3_101816, 2); (e_101828 = (e_101828 + 1.0))) {
{
Value b_101829 = ({ const Value t240470[] = {Value(e_101828)}; call(at19_101818, undefined, t240470, uint32_t(1)); });
(void)({ const Value t240471 = V5_101817; ({ const Value t240472[] = {element(a2_101819, 0.0), ({ Value t240473 = element(a2_101819, 1.0); add(t240473, get(c2_101814, NM(368), SITE(151362))); }), element(a2_101819, 2.0), element(a2_101819, 3.0), Value(1.0), element(b_101829, 0.0), ({ Value t240474 = element(b_101829, 1.0); add(t240474, get(c2_101814, NM(368), SITE(151363))); }), element(b_101829, 2.0), element(b_101829, 3.0), Value(1.0), element(b_101829, 0.0), ({ Value t240475 = element(b_101829, 1.0); add(t240475, get(c2_101814, NM(369), SITE(151364))); }), element(b_101829, 2.0), element(b_101829, 3.0), Value(0.0), element(a2_101819, 0.0), ({ Value t240476 = element(a2_101819, 1.0); add(t240476, get(c2_101814, NM(368), SITE(151365))); }), element(a2_101819, 2.0), element(a2_101819, 3.0), Value(1.0), element(b_101829, 0.0), ({ Value t240477 = element(b_101829, 1.0); add(t240477, get(c2_101814, NM(369), SITE(151366))); }), element(b_101829, 2.0), element(b_101829, 3.0), Value(0.0), element(a2_101819, 0.0), ({ Value t240478 = element(a2_101819, 1.0); add(t240478, get(c2_101814, NM(369), SITE(151367))); }), element(a2_101819, 2.0), element(a2_101819, 3.0), Value(0.0)}; invoke(t240471, NM(2), SITE(151368), t240472, uint32_t(30)); }); });
(void)(a2_101819 = b_101829);
}
} }
(void)({ const Value t240482 = ({ const Value t240479 = get(self, NM(522), SITE(151369)); ({ const Value t240480[] = {TX(2617), ({ const Value t240481[] = {V5_101817}; construct(global(NM(205), SITE(151370)), t240481, uint32_t(1)); })}; invoke(t240479, NM(1889), SITE(151371), t240480, uint32_t(2)); }); }); set(i_101811, NM(302), t240482, SITE(151372)); t240482; });
return undefined;
}
// herd 143358
Value w17262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102295 = c[0]; 
bool first4_102296 = !truthy(get(self, NM(3522), SITE(152339))); Value F6_102297 = ({ const Value t241415 = self; Value t241414 = get(t241415, NM(3522), SITE(152340)); if (!truthy(t241414)) { t241414 = construct(global(NM(679), SITE(152342)), nullptr, uint32_t(0)); set(t241415, NM(3522), t241414, SITE(152341)); } t241414; });
for (Walk t241416(({ const Value t241417 = F6_102297; invoke(t241417, NM(1411), SITE(152343), nullptr, uint32_t(0)); })); t241416.next();) { Value e_102299 = t241416.now();
(void)({ const double t241418 = 0.0; set(e_102299, NM(220), Value(t241418), SITE(152344)); t241418; });
}
(void)({ const Value t241419 = get(q2_102295, NM(1369), SITE(152345)); set(self, NM(1369), t241419, SITE(152346)); t241419; });
double S44_102298 = (truthy(get(q2_102295, NM(485), SITE(152348))) ? 1.0 : (truthy(get(self, NM(1292), SITE(152347))) ? 12.0 : 24.0));
(void)({ const Value t241420 = get(q2_102295, NM(3161), SITE(152349)); ({ const Value t241421[] = {Value(function(w17263, "", 2, {F6_102297, q2_102295, Value(first4_102296), Value(S44_102298), self}, 2))}; invoke(t241420, NM(21), SITE(152350), t241421, uint32_t(1)); }); });
for (Walk t241422(({ const Value t241423 = F6_102297; invoke(t241423, NM(1411), SITE(152351), nullptr, uint32_t(0)); })); t241422.next();) { Value e_102306 = t241422.now();
if (truthy(({ const bool t241425 = !truthy(get(e_102306, NM(220), SITE(152352))); !t241425 ? Value(t241425) : ({ const Value t241424[] = {e_102306}; call(G.great2_4728, undefined, t241424, uint32_t(1)); }); }))) {
(void)({ const double t241427 = Jmax(0.004, ({ Value t241426 = get(e_102306, NM(171), SITE(152353)); (num(t241426) / (truthy(get(q2_102295, NM(485), SITE(152354))) ? 1.0 : 25.0)); })); set(e_102306, NM(681), Value(t241427), SITE(152355)); t241427; });
}
}
(void)({ const Value t241428 = null; set(q2_102295, NM(3161), t241428, SITE(152356)); t241428; });
return undefined;
}
// function 143516
Value w17271(const Call& c) { (void)c;   const Value gl_102341 = c.fn->held_()[0];   
Value l_102366 = Value(array()); double n3_102367 = 14.0;
{ double i_102368 = 0.0;
for (; (i_102368 < n3_102367); (i_102368 = (i_102368 + 1.0))) {
(void)({ const Value t241773 = l_102366; ({ const Value t241774[] = {Value((i_102368 / n3_102367)), Value(0.0), Value(((i_102368 + 1.0) / n3_102367)), Value(0.0), Value(((i_102368 + 1.0) / n3_102367)), Value(1.0), Value((i_102368 / n3_102367)), Value(0.0), Value(((i_102368 + 1.0) / n3_102367)), Value(1.0), Value((i_102368 / n3_102367)), Value(1.0)}; invoke(t241773, NM(2), SITE(152711), t241774, uint32_t(12)); }); });
} }
return ({ const Value t241775 = gl_102341; ({ const Value t241776[] = {TX(12052), ({ const Value t241777[] = {l_102366}; construct(global(NM(205), SITE(152712)), t241777, uint32_t(1)); })}; invoke(t241775, NM(1889), SITE(152713), t241776, uint32_t(2)); }); });
}
// function 145128
Value w17370(const Call& c) { (void)c;   const Value z0_102729 = c.fn->held_()[0]; const Value z1_102730 = c.fn->held_()[1]; const double n3_102731 = num(c.fn->held_()[2]);  Value __102733 = c[0]; Value i_102734 = c[1]; 
return add(z0_102729, Value((((num(z1_102730) - num(z0_102729)) * num(i_102734)) / n3_102731)));
}
// function 146041
Value w17479(const Call& c) { (void)c;   const Value y_103125 = c.fn->held_()[0]; const Value PY_103129 = c.fn->held_()[1]; const double r4_103126 = num(c.fn->held_()[2]);  Value h4_103132 = c[0]; Value z__103133 = c[1]; 
return add(y_103125, Value(((num(({ const Value t243455[] = {h4_103132, z__103133}; call(PY_103129, undefined, t243455, uint32_t(2)); })) - num(y_103125)) * r4_103126)));
}
// draw 146077
Value w17485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103143 = c[0]; Value w_103144 = c[1]; Value halls_103145 = c[2]; Value domes2_103146 = c[3]; Value s2_103147 = c[4]; Value time_103148 = c[5]; Value day17_103149 = c[6]; 
(void)({ const Value t243469 = listed({({ const Value t243466[] = {Value(255.0), Value(150.0), Value((num(day17_103149) * 0.75))}; call(G.mix3_265, undefined, t243466, uint32_t(3)); }), ({ const Value t243467[] = {Value(230.0), Value(166.0), Value((num(day17_103149) * 0.75))}; call(G.mix3_265, undefined, t243467, uint32_t(3)); }), ({ const Value t243468[] = {Value(188.0), Value(172.0), Value((num(day17_103149) * 0.75))}; call(G.mix3_265, undefined, t243468, uint32_t(3)); })}); set(self, NM(2938), t243469, SITE(154158)); t243469; });
Value L5_103150 = get(self, NM(207), SITE(154159)); Value T6_103151 = get(A3_103143, NM(1556), SITE(154160)); Value E2_103152 = get(A3_103143, NM(287), SITE(154161));
(void)({ const double t243470 = 0.0; set(L5_103150, NM(126), Value(t243470), SITE(154162)); t243470; });
(void)({ const Value t243471 = Value(array()); set(self, NM(197), t243471, SITE(154163)); t243471; });
for (Walk t243472(({ Arr* t243474 = array(2); spread(t243474, ({ const Value t243475 = halls_103145; ({ const Value t243476[] = {Value(function(w17486, "", 1, {}, 2))}; invoke(t243475, NM(16), SITE(154164), t243476, uint32_t(1)); }); })); spread(t243474, ({ const Value t243477 = domes2_103146; ({ const Value t243478[] = {Value(function(w17487, "", 1, {}, 2))}; invoke(t243477, NM(16), SITE(154165), t243478, uint32_t(1)); }); })); Value{t243474}; })); t243472.next();) { const Value t243473 = listOf(t243472.now()); Value q2_103155 = element(t243473, 0.0); Value hall5_103156 = element(t243473, 1.0);
{
Value a2_103157 = (truthy(hall5_103156) ? get(q2_103155, NM(60), SITE(154166)) : Value(({ Value t243479 = get(q2_103155, NM(331), SITE(154167)); (num(t243479) - num(get(q2_103155, NM(329), SITE(154168)))); }))); Value b_103158 = (truthy(hall5_103156) ? get(q2_103155, NM(129), SITE(154169)) : ({ Value t243480 = get(q2_103155, NM(331), SITE(154170)); add(t243480, get(q2_103155, NM(329), SITE(154171))); }));
if ((less(b_103158, Value((num(s2_103147) - 60.0)), 0) || less(a2_103157, add(s2_103147, Value(2400.0)), 1))) {
continue;
}
for (Walk t243481(listed({Value((-1.0)), Value(1.0)})); t243481.next();) { Value side8_103159 = t243481.now();
{
const Value t243483 = ({ const Value t243482[] = {w_103144, q2_103155, side8_103159}; call(G.linesOf_4490, undefined, t243482, uint32_t(3)); }); needObject(t243483); Value Q6_103160 = get(t243483, NM(1253), SITE(154172)); Value tubes2_103161 = get(t243483, NM(308), SITE(154173)); Value tram2_103162 = get(t243483, NM(1736), SITE(154174)); Value run9_103163 = Value(function(w17488, "run9", 9, {Q6_103160, s2_103147, T6_103151, side8_103159, w_103144, E2_103152, hall5_103156, self}, 2));
for (Walk t243484(tubes2_103161); t243484.next();) { const Value t243485 = t243484.now(); needObject(t243485); Value z_103183 = get(t243485, NM(493), SITE(154175)); Value H7_103184 = get(t243485, NM(542), SITE(154176)); Value many4_103185 = get(t243485, NM(51), SITE(154177));
{
double a0_103186 = ({ Value t243488 = ({ const Value t243486 = Q6_103160; ({ const Value t243487[] = {z_103183}; invoke(t243486, NM(60), SITE(154178), t243487, uint32_t(1)); }); }); Jmax(num(t243488), num((truthy(hall5_103156) ? add(get(q2_103155, NM(60), SITE(154179)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_103187 = ({ Value t243491 = ({ const Value t243489 = Q6_103160; ({ const Value t243490[] = {z_103183}; invoke(t243489, NM(129), SITE(154180), t243490, uint32_t(1)); }); }); Jmin(num(t243491), (truthy(hall5_103156) ? (num(get(q2_103155, NM(129), SITE(154181))) - 14.0) : 1000000000.0)); });
for (Walk t243492(({ const Value t243494[] = {Q6_103160, z_103183, time_103148, many4_103185}; call(G.tubesAt_3685, undefined, t243494, uint32_t(4)); })); t243492.next();) { const Value t243493 = t243492.now(); needObject(t243493); Value X_103188 = get(t243493, NM(477), SITE(154182)); Value d_103189 = get(t243493, NM(550), SITE(154183)); Value j_103190 = get(t243493, NM(632), SITE(154184));
(void)({ const Value t243495[] = {G.TUBE2_4811, z_103183, H7_103184, X_103188, d_103189, j_103190, Value(0.0), Value(a0_103186), Value(b0_103187)}; call(run9_103163, undefined, t243495, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t243496 = tram2_103162; !truthy(t243496) ? t243496 : Value(less(side8_103159, Value(0.0), 0)); }))) {
{
Value z_103191 = tram2_103162; double a0_103192 = ({ Value t243499 = ({ const Value t243497 = Q6_103160; ({ const Value t243498[] = {z_103191}; invoke(t243497, NM(60), SITE(154185), t243498, uint32_t(1)); }); }); Jmax(num(t243499), num(add(a2_103157, Value(14.0)))); }); double b0_103193 = ({ Value t243502 = ({ const Value t243500 = Q6_103160; ({ const Value t243501[] = {z_103191}; invoke(t243500, NM(129), SITE(154186), t243501, uint32_t(1)); }); }); Jmin(num(t243502), (num(b_103158) - 14.0)); });
for (Walk t243503(({ const Value t243505[] = {Q6_103160, z_103191, time_103148}; call(G.tramsAt_3684, undefined, t243505, uint32_t(3)); })); t243503.next();) { const Value t243504 = t243503.now(); needObject(t243504); Value X_103194 = get(t243504, NM(477), SITE(154187)); Value d_103195 = get(t243504, NM(550), SITE(154188)); Value j_103196 = get(t243504, NM(632), SITE(154189));
(void)({ const Value t243506[] = {G.TRAM_4812, z_103191, Value(0.15), X_103194, d_103195, j_103196, Value((truthy(j_103196) ? (-G.TRACK2_4491) : G.TRACK2_4491)), Value(a0_103192), Value(b0_103193)}; call(run9_103163, undefined, t243506, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_103150, NM(126), SITE(154190));
}
// function 146625
Value w17539(const Call& c) { (void)c;     Value a2_103548 = c[0]; Value b_103549 = c[1]; 
return Value(({ Value t244398 = get(b_103549, NM(57), SITE(154828)); (num(t244398) - num(get(a2_103548, NM(57), SITE(154829)))); }));
}
// beam2 147818
Value w17606(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_103972 = c.fn->held_()[0]; const Value K2_103973 = c.fn->held_()[1]; const Value L5_103974 = c.fn->held_()[2];  Value o_103976 = c[0]; 
return ({ const Value t245642 = self; ({ const Value t245643[] = {o_103976, A3_103972, K2_103973, L5_103974}; invoke(t245642, NM(563), SITE(156019), t245643, uint32_t(4)); }); });
}
// h4 148025
double f17625(double q3_104152, Box* i_104141, Value seed2_104135) { 
double s2_104153 = (std::sin(({ double t245953 = ((num(add(i_104141->v, Value(1.0))) * 12.99) + (q3_104152 * 78.23)); (t245953 + (num(seed2_104135) * 3.7)); })) * 43758.5);
return (s2_104153 - std::floor(s2_104153));
}
// function 148947
Value w17694(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_104417 = c.fn->held_()[0]; const Value s2_104421 = c.fn->held_()[1]; const Value back6_104433 = c.fn->held_()[2]; const Value wet__104459 = c.fn->held_()[3];   
return f5299(self, st6_104417, (({ Value t247332 = get(st6_104417, NM(3630), SITE(157486)); !equal(t247332, ({ 0.0; undefined; })); }) ? (num(s2_104421) - 300.0) : ((num(s2_104421) - num(back6_104433)) - 4.0)), wet__104459);
}
// function 148959
Value w17696(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104417 = c.fn->held_()[0];   
return f4880(self, st6_104417);
}
// function 149150
Value w17725(const Call& c) { (void)c;     Value i_104596 = c[0]; 
return ({ Value t247489; t247489 = ({ const Value t247490 = i_104596; if (t247490.none()) goto L247488; get(t247490, NM(713), SITE(157615)); }); L247488: t247489; });
}
// gusts 149227
Value w17729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104621 = c[0]; Value e_104622 = c[1]; 
Value W9_104623 = (truthy(({ const Value t247592 = get(get(self, NM(4), SITE(157711)), NM(756), SITE(157712)); !truthy(t247592) ? t247592 : ({ Value t247590; t247590 = ({ const Value t247591 = get(get(self, NM(4), SITE(157713)), NM(693), SITE(157714)); if (t247591.none()) goto L247589; get(t247591, NM(1286), SITE(157715)); }); L247589: t247590; }); })) ? get(get(self, NM(4), SITE(157709)), NM(693), SITE(157710)) : null);
if (truthy(({ const bool t247593 = !truthy(W9_104623); t247593 ? Value(t247593) : get(self, NM(606), SITE(157716)); }))) {
return G.STILL_4955;
}
double c2_104624 = (-std::cos(num(get(W9_104623, NM(123), SITE(157717))))); double r4_104625 = (-std::sin(num(get(W9_104623, NM(123), SITE(157718))))); double x_104626 = ({ double t247594 = (c2_104624 * std::sin(num(get(me_104621, NM(60), SITE(157719))))); (t247594 + (r4_104625 * std::cos(num(get(me_104621, NM(60), SITE(157720)))))); }); double z_104627 = ({ double t247595 = ((-c2_104624) * std::cos(num(get(me_104621, NM(60), SITE(157721))))); (t247595 + (r4_104625 * std::sin(num(get(me_104621, NM(60), SITE(157722)))))); }); double d_104628 = ({ double t247598 = (({ Value t247596 = element(e_104622, 0.0); (num(t247596) - num(get(me_104621, NM(7), SITE(157723)))); }) * x_104626); (t247598 + (({ Value t247597 = element(e_104622, 2.0); (num(t247597) - num(get(me_104621, NM(493), SITE(157724)))); }) * z_104627)); }); Value k_104629 = ({ const Value t247599 = G.GUSTS_2350; ({ const Value t247600[] = {Value(function(w17730, "", 1, {W9_104623}, 2))}; invoke(t247599, NM(16), SITE(157725), t247600, uint32_t(1)); }); });
return made(SHAPE(2429), {listed({Value(x_104626), Value(z_104627), get(W9_104623, NM(1386), SITE(157726)), get(W9_104623, NM(1919), SITE(157727))}), listed({Value(({ Value t247601 = element(get(W9_104623, NM(96), SITE(157728)), 0.0); (num(t247601) - (d_104628 * num(element(k_104629, 0.0)))); })), Value(({ Value t247602 = element(get(W9_104623, NM(96), SITE(157729)), 1.0); (num(t247602) - (d_104628 * num(element(k_104629, 1.0)))); })), element(get(W9_104623, NM(1535), SITE(157730)), 0.0), element(get(W9_104623, NM(1535), SITE(157731)), 1.0)}), listed({element(k_104629, 0.0), element(k_104629, 1.0), Value(std::cos(num(get(me_104621, NM(60), SITE(157732))))), Value(std::sin(num(get(me_104621, NM(60), SITE(157733)))))})});
}
// hex11 149673
Value w17771(const Call& c) { (void)c;     Value s2_105024 = c[0]; 
Value q2_105025 = ({ const Value t248426 = regex(TX(13930), "i"); ({ const Value t248427[] = {({ const Value t248428 = s2_105024; truthy(t248428) ? t248428 : TX(2); })}; invoke(t248426, NM(553), SITE(158416), t248427, uint32_t(1)); }); });
return (truthy(q2_105025) ? ({ const Value t248429 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t248430[] = {Value(function(w17772, "", 1, {q2_105025}, 2))}; invoke(t248429, NM(16), SITE(158417), t248430, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// sheet 150862
Value w17866(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8164;
}
// thumb 151288
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value o_105838 = c[0]; Value u_105839 = c[1]; 
(void)({ const Value t250194[] = {o_105838, Value(G.STAND2_5032), Value((-1.0)), Value((-3.0)), TX(1209), TX(2299)}; call(G.pose3_5048, undefined, t250194, uint32_t(6)); });
Value s2_105840 = ({ const Value t250195[] = {Value((num(u_105839) * 4.0))}; call(G.ease10_5015, undefined, t250195, uint32_t(1)); });
(void)({ const Value t250197 = ({ const Value t250196[] = {Value(0.05), Value(0.5), s2_105840}; call(G.mix12_5014, undefined, t250196, uint32_t(3)); }); put(o_105838, Value(11.0), t250197); t250197; });
(void)({ const Value t250199 = ({ const Value t250198[] = {Value((-0.62)), Value(0.04), s2_105840}; call(G.mix12_5014, undefined, t250198, uint32_t(3)); }); put(o_105838, Value(12.0), t250199); t250199; });
return undefined;
}
// sparks 153638
Value w18051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106804 = c[0]; Value v_106805 = c[1]; 
Value K2_106806 = get(self, NM(1195), SITE(162622)); Value k_106807 = get(v_106805, NM(152), SITE(162623)); Value y_106808 = get(v_106805, NM(8), SITE(162624));
double n3_106809 = 0.0; double mx_106810 = 0.0; double my_106811 = 0.0;
{ double i_106816 = 0.0;
for (; ({ double t253411 = i_106816; less(Value(t253411), lengthOf(K2_106806, SITE(162625)), 0); }); (void)(i_106816 = (i_106816 + 6.0))) {
if (less(element(K2_106806, (i_106816 + 4.0)), Value(0.0), 1)) {
{
double h4_106817 = ({ Value t253412 = element(K2_106806, (i_106816 + 4.0)); (num(t253412) / num(element(K2_106806, (i_106816 + 5.0)))); });
(void)(n3_106809 = (n3_106809 + h4_106817));
(void)(mx_106810 = ({ double t253413 = mx_106810; (t253413 + (num(element(K2_106806, i_106816)) * h4_106817)); }));
(void)(my_106811 = ({ double t253414 = my_106811; (t253414 + (num(element(K2_106806, (i_106816 + 1.0))) * h4_106817)); }));
}
}
} }
if (!truthy(n3_106809)) {
return undefined;
}
Value was_106812 = get(x_106804, NM(517), SITE(162626));
(void)({ const Value t253415 = TX(742); set(x_106804, NM(517), t253415, SITE(162627)); t253415; });
(void)({ const Value t253416 = TX(225); set(x_106804, NM(325), t253416, SITE(162628)); t253416; });
double R6_106813 = (Jmin(2.6, (0.5 + (n3_106809 * 0.06))) * num(k_106807)); Value X_106814 = ({ const Value t253417 = v_106805; ({ const Value t253418[] = {Value(({ double t253419 = mx_106810; (t253419 / n3_106809); }))}; invoke(t253417, NM(477), SITE(162629), t253418, uint32_t(1)); }); }); double Y_106815 = (num(y_106808) - (({ double t253420 = my_106811; (t253420 / n3_106809); }) * num(k_106807)));
if ((R6_106813 > 4.0)) {
{
Value g_106818 = ({ const Value t253421 = x_106804; ({ const Value t253422[] = {X_106814, Value(Y_106815), Value(0.0), X_106814, Value(Y_106815), Value(R6_106813)}; invoke(t253421, NM(44), SITE(162630), t253422, uint32_t(6)); }); }); double a2_106819 = Jmin(0.24, (n3_106809 * 0.012));
(void)({ const Value t253423 = g_106818; ({ const Value t253424[] = {Value(0.0), glue({TX(14067), ({ const Value t253425 = Value(a2_106819); ({ const Value t253426[] = {Value(3.0)}; invoke(t253425, NM(437), SITE(162631), t253426, uint32_t(1)); }); }), TX(22)})}; invoke(t253423, NM(45), SITE(162632), t253424, uint32_t(2)); }); });
(void)({ const Value t253427 = g_106818; ({ const Value t253428[] = {Value(0.4), glue({TX(14068), ({ const Value t253429 = Value((a2_106819 * 0.35)); ({ const Value t253430[] = {Value(3.0)}; invoke(t253429, NM(437), SITE(162633), t253430, uint32_t(1)); }); }), TX(22)})}; invoke(t253427, NM(45), SITE(162634), t253428, uint32_t(2)); }); });
(void)({ const Value t253431 = g_106818; ({ const Value t253432[] = {Value(1.0), TX(14069)}; invoke(t253431, NM(45), SITE(162635), t253432, uint32_t(2)); }); });
(void)({ const Value t253433 = g_106818; set(x_106804, NM(27), t253433, SITE(162636)); t253433; });
(void)({ const Value t253434 = x_106804; ({ const Value t253435[] = {Value((num(X_106814) - R6_106813)), Value((Y_106815 - R6_106813)), Value((2.0 * R6_106813)), Value((2.0 * R6_106813))}; invoke(t253434, NM(46), SITE(162637), t253435, uint32_t(4)); }); });
}
}
{ double c2_106820 = 0.0;
for (; (c2_106820 < 4.0); (c2_106820 = (c2_106820 + 1.0))) {
for (Walk t253437(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t253437.next();) { const Value t253438 = listOf(t253437.now()); Value part3_106821 = element(t253438, 0.0); Value al_106822 = element(t253438, 1.0); Value w_106823 = element(t253438, 2.0);
{
(void)({ const Value t253440 = ({ Value t253439 = G.SPARK_5075; element(t253439, c2_106820); }); set(x_106804, NM(289), t253440, SITE(162638)); t253440; });
(void)({ const Value t253441 = al_106822; set(x_106804, NM(30), t253441, SITE(162639)); t253441; });
(void)({ const double t253443 = ({ double t253442 = (Jmax(0.5, (0.011 * num(k_106807))) * num(w_106823)); (t253442 * (1.0 - (0.1 * c2_106820))); }); set(x_106804, NM(290), Value(t253443), SITE(162640)); t253443; });
(void)({ const Value t253444 = x_106804; invoke(t253444, NM(119), SITE(162641), nullptr, uint32_t(0)); });
{ double i_106824 = 0.0;
for (; ({ double t253446 = i_106824; less(Value(t253446), lengthOf(K2_106806, SITE(162642)), 0); }); (void)(i_106824 = (i_106824 + 6.0))) {
{
if ((!less(element(K2_106806, (i_106824 + 4.0)), Value(0.0), 1) || ({ double t253448 = Jmin(3.0, double(i32(((1.0 - ({ Value t253447 = element(K2_106806, (i_106824 + 4.0)); (num(t253447) / num(element(K2_106806, (i_106824 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t253448 == c2_106820); }))) {
continue;
}
Value X2_106825 = ({ const Value t253449 = v_106805; ({ const Value t253450[] = {element(K2_106806, i_106824)}; invoke(t253449, NM(477), SITE(162643), t253450, uint32_t(1)); }); }); double Y2_106826 = (num(y_106808) - (num(element(K2_106806, (i_106824 + 1.0))) * num(k_106807))); double q2_106827 = (((0.007 + ((0.01 * Jmod(((i_106824 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_106807)) * num(part3_106821));
(void)({ const Value t253451 = x_106804; ({ const Value t253452[] = {X2_106825, Value(Y2_106826)}; invoke(t253451, NM(326), SITE(162644), t253452, uint32_t(2)); }); });
(void)({ const Value t253453 = x_106804; ({ const Value t253454[] = {Value((num(X2_106825) - (({ Value t253455 = element(K2_106806, (i_106824 + 2.0)); (num(t253455) - num(get(self, NM(296), SITE(162645)))); }) * q2_106827))), Value(Jmin(num(y_106808), (Y2_106826 + (num(element(K2_106806, (i_106824 + 3.0))) * q2_106827))))}; invoke(t253453, NM(276), SITE(162646), t253454, uint32_t(2)); }); });
}
} }
(void)({ const Value t253456 = x_106804; invoke(t253456, NM(291), SITE(162647), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t253457 = 1.0; set(x_106804, NM(30), Value(t253457), SITE(162648)); t253457; });
(void)({ const Value t253458 = was_106812; set(x_106804, NM(517), t253458, SITE(162649)); t253458; });
return undefined;
}
// mix13 153714
Value w18057(const Call& c) { (void)c;     Value a2_106856 = c[0]; Value b_106857 = c[1]; Value f3_106858 = c[2]; 
return add(a2_106856, Value(((num(b_106857) - num(a2_106856)) * num(f3_106858))));
}
// look 154020
Value w18078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107020 = c[0]; Value e_107021 = c[1]; Value t254019 = c[2]; if (t254019.undef()) t254019 = Value(object()); Value q2_107022 = t254019; 
Value p_107023 = get(self, NM(124), SITE(163176)); Value C7_107024 = get(self, NM(186), SITE(163177)); double u_107025 = Jmax(0.0, num(get(self, NM(174), SITE(163178)))); Value o_107026 = ({ const Value t254021 = self; Value t254020 = get(t254021, NM(632), SITE(163179)); if (!truthy(t254020)) { t254020 = Value(object()); set(t254021, NM(632), t254020, SITE(163180)); } t254020; });
(void)({ const Value t254022 = global(NM(50), SITE(163181)); ({ const Value t254023[] = {o_107026, made(SHAPE(2481), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t254022, NM(55), SITE(163182), t254023, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(163183)), Value(0.0), 0) && !truthy(get(p_107023, NM(380), SITE(163184))))) {
return null;
}
Value crash2_107027 = ({ const bool t254027 = equal(get(self, NM(83), SITE(163185)), TX(2787)); t254027 ? Value(t254027) : ({ const Value t254026 = get(self, NM(484), SITE(163186)); !truthy(t254026) ? t254026 : ({ const Value t254024 = listed({TX(5319), TX(1531), TX(14071)}); ({ const Value t254025[] = {get(self, NM(83), SITE(163187))}; invoke(t254024, NM(443), SITE(163188), t254025, uint32_t(1)); }); }); }); });
if (equal(eye5_107020, TX(756))) {
{
if (!truthy(crash2_107027)) {
return null;
}
bool k_107045 = equal(get(self, NM(83), SITE(163189)), TX(2787)); Value s2_107046 = ({ const Value t254028[] = {Value(((u_107025 - (k_107045 ? 0.04 : 0.25)) / (k_107045 ? 1.05 : 2.2)))}; call(G.ease11_5088, undefined, t254028, uint32_t(1)); }); Value free4_107047 = ({ const Value t254029 = get(q2_107022, NM(735), SITE(163190)); truthy(t254029) ? t254029 : Value((-1.0)); }); Value deep4_107048 = (k_107045 ? ({ const Value t254030[] = {Value(((num(get(p_107023, NM(642), SITE(163191))) - 0.9) / 2.0))}; call(G.clamp20_5086, undefined, t254030, uint32_t(1)); }) : Value(0.0)); double al_107049 = (({ double t254031 = (num(s2_107046) * (k_107045 ? (64.0 - (26.0 * num(deep4_107048))) : 34.0)); (t254031 * G.D7_5090); }) * num(free4_107047)); Value far8_107050 = ({ const Value t254032[] = {Value((-num(element(e_107021, 2.0)))), Value((k_107045 ? (2.9 + (num(get(C7_107024, NM(85), SITE(163192))) * 0.5)) : (6.2 + (num(get(C7_107024, NM(85), SITE(163193))) * 0.25)))), s2_107046}; call(G.mix13_5087, undefined, t254032, uint32_t(3)); }); Value high4_107051 = ({ const Value t254033[] = {element(e_107021, 1.0), Value((k_107045 ? ({ double t254034 = (1.2 + (num(get(C7_107024, NM(140), SITE(163194))) * 0.55)); (t254034 + (1.0 * num(deep4_107048))); }) : 2.5)), s2_107046}; call(G.mix13_5087, undefined, t254033, uint32_t(3)); }); Value tz_107052 = ({ const Value t254035[] = {Value(0.0), Value((k_107045 ? (num(get(C7_107024, NM(85), SITE(163195))) * 0.2) : 0.0)), s2_107046}; call(G.mix13_5087, undefined, t254035, uint32_t(3)); });
(void)({ const double t254037 = ({ double t254036 = (num(tz_107052) - (std::cos(al_107049) * num(far8_107050))); (t254036 - num(element(e_107021, 2.0))); }); set(o_107026, NM(116), Value(t254037), SITE(163196)); t254037; });
(void)({ const double t254039 = ({ double t254038 = (std::sin(al_107049) * num(far8_107050)); (t254038 + (num(get(p_107023, NM(271), SITE(163197))) * (k_107045 ? 0.5 : 1.0))); }); set(o_107026, NM(61), Value(t254039), SITE(163198)); t254039; });
(void)({ const double t254040 = (num(high4_107051) - num(element(e_107021, 1.0))); set(o_107026, NM(125), Value(t254040), SITE(163199)); t254040; });
double df_107053 = (num(tz_107052) - num(({ Value t254041 = element(e_107021, 2.0); add(t254041, get(o_107026, NM(116), SITE(163200))); }))); double dr_107054 = ({ Value t254042 = get(p_107023, NM(271), SITE(163201)); (num(t254042) - num(get(o_107026, NM(61), SITE(163202)))); });
(void)({ const double t254043 = (num(s2_107046) * std::atan2(dr_107054, Jmax(0.5, df_107053))); set(o_107026, NM(847), Value(t254043), SITE(163203)); t254043; });
(void)({ const double t254045 = (({ double t254044 = (-num(s2_107046)); (t254044 * std::atan2((num(high4_107051) - (num(get(C7_107024, NM(140), SITE(163204))) * 0.45)), Jhypot(df_107053, dr_107054))); }) * 0.62); set(o_107026, NM(380), Value(t254045), SITE(163205)); t254045; });
return o_107026;
}
}
Value a2_107028 = get(p_107023, NM(847), SITE(163206)); double ca_107029 = std::cos(num(a2_107028)); double sa_107030 = std::sin(num(a2_107028)); double cp_107031 = std::cos(num(get(p_107023, NM(380), SITE(163207)))); double sp_107032 = std::sin(num(get(p_107023, NM(380), SITE(163208)))); double cr_107033 = std::cos(num(get(p_107023, NM(374), SITE(163209)))); double sr_107034 = std::sin(num(get(p_107023, NM(374), SITE(163210))));
const Value t254046 = listOf(e_107021); Value x_107035 = element(t254046, 0.0); Value y_107036 = element(t254046, 1.0); Value z_107037 = element(t254046, 2.0); double head6_107038 = 0.0; double hp_107039 = 0.0; double hy2_107040 = 0.0;
if (truthy(({ const Value t254047 = crash2_107027; !truthy(t254047) ? t254047 : Value(equal(eye5_107020, TX(13991))); }))) {
{
double T6_107055 = (truthy(get(self, NM(196), SITE(163213))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(163211)), NM(790), SITE(163212))) * 1.15)) : 0.12); double h4_107056 = Jmin(1.0, num(get(self, NM(203), SITE(163214)))); double w_107057 = (u_107025 - T6_107055);
(void)(head6_107038 = ((u_107025 < T6_107055) ? std::sin((((u_107025 / T6_107055) * M_PI) / 2.0)) : (std::exp(((-w_107057) * 5.5)) * std::cos((w_107057 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(163215)))) {
(void)(head6_107038 = (head6_107038 * 0.25));
}
(void)(hp_107039 = (((-head6_107038) * 0.3) * h4_107056));
(void)(hy2_107040 = ((({ double t254048 = head6_107038; (t254048 * num(element(get(self, NM(492), SITE(163216)), 2.0))); }) * 0.1) * h4_107056));
(void)(head6_107038 = (head6_107038 * (0.24 * std::sqrt(h4_107056))));
(void)(z_107037 = ({ Value t254049 = z_107037; add(t254049, Value(head6_107038)); }));
(void)(y_107036 = Value(({ Value t254050 = y_107036; (num(t254050) - (std::fabs(head6_107038) * 0.25)); })));
}
}
double X_107041 = ({ double t254051 = (num(x_107035) * cr_107033); (t254051 - (num(y_107036) * sr_107034)); }); double Y_107042 = ({ double t254052 = (num(x_107035) * sr_107034); (t254052 + (num(y_107036) * cr_107033)); }); double F6_107043 = ((num(z_107037) * cp_107031) - (Y_107042 * sp_107032)); double U2_107044 = ((num(z_107037) * sp_107032) + (Y_107042 * cp_107031));
(void)({ const double t254053 = (((F6_107043 * ca_107029) - (X_107041 * sa_107030)) - num(element(e_107021, 2.0))); set(o_107026, NM(116), Value(t254053), SITE(163217)); t254053; });
(void)({ const double t254055 = ({ Value t254054 = add(Value(((F6_107043 * sa_107030) + (X_107041 * ca_107029))), get(p_107023, NM(271), SITE(163218))); (num(t254054) - num(element(e_107021, 0.0))); }); set(o_107026, NM(61), Value(t254055), SITE(163219)); t254055; });
(void)({ const double t254057 = ({ Value t254056 = add(Value(U2_107044), get(p_107023, NM(145), SITE(163220))); (num(t254056) - num(element(e_107021, 1.0))); }); set(o_107026, NM(125), Value(t254057), SITE(163221)); t254057; });
(void)({ const Value t254058 = add(a2_107028, Value(hy2_107040)); set(o_107026, NM(847), t254058, SITE(163222)); t254058; });
(void)({ const Value t254061 = ({ const Value t254059[] = {({ Value t254060 = get(p_107023, NM(380), SITE(163223)); add(t254060, Value(hp_107039)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_5086, undefined, t254059, uint32_t(3)); }); set(o_107026, NM(380), t254061, SITE(163224)); t254061; });
(void)({ const Value t254063 = ({ const Value t254062[] = {get(p_107023, NM(374), SITE(163225)), Value((-0.5)), Value(0.5)}; call(G.clamp20_5086, undefined, t254062, uint32_t(3)); }); set(o_107026, NM(374), t254063, SITE(163226)); t254063; });
if ((equal(eye5_107020, TX(2591)) && equal(get(self, NM(83), SITE(163227)), TX(2787)))) {
{
(void)({ const Value t254064 = o_107026; const Value t254066 = get(t254064, NM(125), SITE(163228)); const Value t254067 = add(t254066, Value((0.15 * num(get(p_107023, NM(1990), SITE(163229)))))); set(t254064, NM(125), t254067, SITE(163230)); t254067; });
(void)({ const Value t254068 = o_107026; const Value t254070 = get(t254068, NM(380), SITE(163231)); const double t254071 = (num(t254070) - (0.03 * num(get(p_107023, NM(1990), SITE(163232))))); set(t254068, NM(380), Value(t254071), SITE(163233)); t254071; });
}
}
(void)({ const Value t254073 = made(SHAPE(2482), {Value((-hy2_107040)), Value((-hp_107039)), Value(head6_107038), Value((truthy(crash2_107027) ? ((({ double t254072 = (num(element(get(self, NM(492), SITE(163234)), 3.0)) * 1.5); (t254072 * Jmin(1.0, num(get(self, NM(203), SITE(163235))))); }) * (1.0 - std::exp(((-u_107025) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107025) * 3.0))))) : 0.0))}); set(o_107026, NM(1573), t254073, SITE(163236)); t254073; });
return o_107026;
}
// function 154309
Value w18102(const Call& c) { Globals& G = *now_; (void)c;     Value v_107307 = c[0]; 
return ({ const Value t254544[] = {Value(Jround(num(v_107307))), Value(0.0), Value(255.0)}; call(G.clamp20_5086, undefined, t254544, uint32_t(3)); });
}
// clamp22 154749
Value w18145(const Call& c) { (void)c;     Value x_107474 = c[0]; Value t255070 = c[1]; if (t255070.undef()) t255070 = Value(0.0); Value a2_107475 = t255070; Value t255071 = c[2]; if (t255071.undef()) t255071 = Value(1.0); Value b_107476 = t255071; 
return (less(x_107474, a2_107475, 0) ? a2_107475 : (less(x_107474, b_107476, 1) ? b_107476 : x_107474));
}
// len2 155543
Value w18195(const Call& c) { Globals& G = *now_; (void)c;     Value mm_107818 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(165503)), Value(1.0), 0) ? add(({ const Value t256354 = Value((num(mm_107818) / 25.4)); ({ const Value t256355[] = {Value(1.0)}; invoke(t256354, NM(437), SITE(165501), t256355, uint32_t(1)); }); }), TX(14120)) : add(({ const Value t256356 = Value((num(mm_107818) / 1000.0)); ({ const Value t256357[] = {Value(2.0)}; invoke(t256356, NM(437), SITE(165502), t256357, uint32_t(1)); }); }), TX(1964)));
}
// function 155561
Value w18204(const Call& c) { (void)c;     Value c2_107827 = c[0]; 
return Value(equal(get(get(c2_107827, NM(1266), SITE(165515)), NM(3859), SITE(165516)), Value(6.0)));
}
// function 155644
Value w18234(const Call& c) { (void)c;   const Value id_107865 = c.fn->held_()[0];  Value p_107867 = c[0]; 
return Value(!equal(get(p_107867, NM(80), SITE(165602)), id_107865));
}
// leave 158013
Value w18445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258951 = c[0]; if (t258951.undef()) t258951 = Value(true); Value tell2_108716 = t258951; 
Value L5_108717 = get(self, NM(2596), SITE(168027));
if (!truthy(L5_108717)) {
return undefined;
}
if (truthy(tell2_108716)) {
(void)({ const Value t258952 = L5_108717; invoke(t258952, NM(1140), SITE(168028), nullptr, uint32_t(0)); });
}
(void)({ const bool t258953 = false; set(L5_108717, NM(450), Value(t258953), SITE(168029)); t258953; });
(void)({ const Value t258954 = null; set(self, NM(2596), t258954, SITE(168030)); t258954; });
Value n3_108718 = get(get(self, NM(549), SITE(168031)), NM(1392), SITE(168032));
if (truthy(({ const Value t258955 = tell2_108716; !truthy(t258955) ? t258955 : n3_108718; }))) {
(void)({ const Value t258956 = n3_108718; ({ const Value t258957[] = {Value(false)}; invoke(t258956, NM(695), SITE(168033), t258957, uint32_t(1)); }); });
}
return undefined;
}
// function 158230
Value w18470(const Call& c) { (void)c;   const Value line10_108760 = c.fn->held_()[0]; const Value esc4_108761 = c.fn->held_()[1];  Value w_108771 = c[0]; Value k_108772 = c[1]; 
return ({ const Value t259165[] = {add(TX(12305), k_108772), ({ const Value t259166[] = {w_108771}; call(esc4_108761, undefined, t259166, uint32_t(1)); }), f18468(glue({TX(14331), k_108772, TX(115), ({ const Value t259167[] = {w_108771}; call(esc4_108761, undefined, t259167, uint32_t(1)); })}), TX(5137), Value(1.0))}; call(line10_108760, undefined, t259165, uint32_t(3)); });
}
// stalled 158707
Value w18509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_108899 = get(self, NM(3014), SITE(168900)); Value W9_108900 = get(self, NM(110), SITE(168901)); Value n3_108901 = get(self, NM(219), SITE(168902));
({ const Value t259694 = p_108899; const Value t259696 = get(t259694, NM(1667), SITE(168903)); const double t259697 = (num(t259696) + 1.0); set(t259694, NM(1667), Value(t259697), SITE(168904)); t259697; });
(void)({ const double t259698 = 0.0; set(self, NM(3982), Value(t259698), SITE(168905)); t259698; });
Value c2_108902 = get(p_108899, NM(1667), SITE(168906));
if (less(c2_108902, Value(1.0), 1)) {
(void)({ const Value t259699 = self; ({ const Value t259700[] = {Value(0.15), Value(1.0), TX(14412), made(SHAPE(2563), {Value(1.2)})}; invoke(t259699, NM(3995), SITE(168907), t259700, uint32_t(4)); }); });
}
if (equal(c2_108902, Value(1.0))) {
(void)({ const Value t259701 = self; ({ const Value t259702[] = {Value(0.55), Value(1.0), listed({TX(14405), TX(14408), TX(14409)}), made(SHAPE(2561), {Value(0.15)})}; invoke(t259701, NM(3995), SITE(168908), t259702, uint32_t(4)); }); });
} else {
if (equal(c2_108902, Value(2.0))) {
(void)({ const Value t259703 = self; ({ const Value t259704[] = {Value(0.85), Value(1.0), TX(1179), made(SHAPE(2561), {Value(0.3)})}; invoke(t259703, NM(3995), SITE(168909), t259704, uint32_t(4)); }); });
} else {
if ((equal(c2_108902, Value(3.0)) || (Jmod(num(c2_108902), 4.0) == 3.0))) {
{
(void)({ const Value t259705 = self; ({ const Value t259706[] = {Value(2.0), TX(1179), made(SHAPE(2561), {Value(0.8)})}; invoke(t259705, NM(3033), SITE(168910), t259706, uint32_t(3)); }); });
(void)({ const Value t259707 = self; ({ const Value t259708[] = {W9_108900, Value(1.0), listed({TX(14404), TX(774), TX(1672)}), made(SHAPE(2563), {Value(1.8)})}; invoke(t259707, NM(3995), SITE(168911), t259708, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_108902), 4.0) == 0.0)) {
(void)({ const Value t259709 = self; ({ const Value t259710[] = {Value(0.8), Value(1.0), (less(W9_108900, Value(0.5), 1) ? listed({TX(14414), TX(1428)}) : TX(1428)), made(SHAPE(2566), {Value(0.4), Value(0.6)})}; invoke(t259709, NM(3995), SITE(168912), t259710, uint32_t(4)); }); });
} else {
(void)({ const Value t259711 = self; ({ const Value t259712[] = {Value(0.5), Value(1.0), (less(W9_108900, Value(0.6), 1) ? listed({TX(14410), TX(1179), TX(14408)}) : listed({TX(14408), TX(1179)})), made(SHAPE(2561), {Value(0.3)})}; invoke(t259711, NM(3995), SITE(168913), t259712, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t259713 = get(self, NM(174), SITE(168914)); set(n3_108901, NM(3990), t259713, SITE(168915)); t259713; });
return undefined;
}
// function 159603
Value w18720(const Call& c) { (void)c;     Value e_109323 = c[0]; 
return Value((({ double t261815 = ({ Value t261812 = ({ const Value t261808 = e_109323; ({ const Value t261809[] = {TX(2054), TX(492), TX(628)}; invoke(t261808, NM(81), SITE(170543), t261809, uint32_t(3)); }); }); (num(t261812) * num(({ const Value t261810 = e_109323; ({ const Value t261811[] = {Value((-1.0)), Value(3.0)}; invoke(t261810, NM(651), SITE(170544), t261811, uint32_t(2)); }); }))); }); (t261815 * num(add(Value(0.35), ({ const Value t261813 = e_109323; ({ const Value t261814[] = {Value(25.0), Value(195.0)}; invoke(t261813, NM(678), SITE(170545), t261814, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159648
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value e_109366 = c[0]; 
return Value((({ Value t262186 = (equal(get(e_109366, NM(104), SITE(170696)), TX(493)) ? ({ const Value t262178[] = {e_109366, TX(14465), TX(14451)}; call(G.at16_5322, undefined, t262178, uint32_t(3)); }) : ({ Value t262184 = ({ const Value t262179 = e_109366; ({ const Value t262180[] = {TX(600)}; invoke(t262179, NM(81), SITE(170692), t262180, uint32_t(1)); }); }); add(t262184, Value((equal(get(e_109366, NM(104), SITE(170695)), TX(560)) ? ({ Value t262183 = ({ const Value t262181 = e_109366; ({ const Value t262182[] = {TX(646)}; invoke(t262181, NM(81), SITE(170693), t262182, uint32_t(1)); }); }); (num(t262183) * (equal(get(e_109366, NM(650), SITE(170694)), TX(2273)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t262186) * num(({ const Value t262185[] = {get(e_109366, NM(1246), SITE(170697)), Value(0.35), Value(0.6)}; call(G.up3_5320, undefined, t262185, uint32_t(3)); }))); }) * 2.0));
}
// function 159650
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value e_109367 = c[0]; 
return Value(({ Value t262190 = ({ const Value t262187[] = {e_109367, TX(14431), TX(14434), TX(2213)}; call(G.at16_5322, undefined, t262187, uint32_t(4)); }); (num(t262190) * num(({ Value t262189 = ({ Value t262188 = get(e_109367, NM(607), SITE(170698)); add(t262188, Value((0.5 * num(get(e_109367, NM(426), SITE(170699)))))); }); add(t262189, Value((0.5 * num(get(e_109367, NM(4061), SITE(170700)))))); }))); }));
}
// function 159826
Value w18878(const Call& c) { (void)c;     Value e_109489 = c[0]; 
return Value(({ double t262825 = ({ Value t262822 = ({ const Value t262818 = e_109489; ({ const Value t262819[] = {TX(24), TX(13074), TX(179)}; invoke(t262818, NM(81), SITE(171024), t262819, uint32_t(3)); }); }); (num(t262822) * (truthy(({ const Value t262820 = e_109489; ({ const Value t262821[] = {TX(1949)}; invoke(t262820, NM(81), SITE(171025), t262821, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262825 * num(({ Value t262824 = ({ Value t262823 = get(e_109489, NM(4061), SITE(171026)); add(t262823, Value((num(get(e_109489, NM(426), SITE(171027))) * 1.4))); }); add(t262824, Value((0.3 * num(get(e_109489, NM(576), SITE(171028)))))); }))); }));
}
// function 159900
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value e_109570 = c[0]; 
return Value(({ double t263376 = ({ double t263373 = ({ double t263372 = ({ double t263369 = ({ Value t263366 = ({ const Value t263363 = e_109570; ({ const Value t263364[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t263363, NM(678), SITE(171330), t263364, uint32_t(3)); }); }); (num(t263366) * num(({ const Value t263365[] = {get(e_109570, NM(490), SITE(171331)), Value(23.0), Value(28.0)}; call(G.up4_5342, undefined, t263365, uint32_t(3)); }))); }); (t263369 * num(({ const Value t263367 = e_109570; ({ const Value t263368[] = {Value(2.0), Value(12.0)}; invoke(t263367, NM(651), SITE(171332), t263368, uint32_t(2)); }); }))); }); (t263372 * num(({ const Value t263370 = e_109570; ({ const Value t263371[] = {TX(2054), TX(628), TX(492)}; invoke(t263370, NM(81), SITE(171333), t263371, uint32_t(3)); }); }))); }); (t263373 * (equal(get(e_109570, NM(650), SITE(171334)), TX(14461)) ? 0.3 : 1.0)); }); (t263376 * num(({ const Value t263374 = e_109570; ({ const Value t263375[] = {Value(41.0)}; invoke(t263374, NM(96), SITE(171335), t263375, uint32_t(1)); }); }))); }));
}
// takes 160103
Value w18988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109646 = c[0]; 
return ({ const Value t263763 = get(self, NM(171), SITE(171661)); ({ const Value t263764[] = {({ const Value t263765 = get(element(element(G.VOX_5348, v_109646), 7.0), NM(304), SITE(171662)); truthy(t263765) ? t263765 : v_109646; })}; invoke(t263763, NM(3101), SITE(171663), t263764, uint32_t(1)); }); });
}
// function 160999
Value w19092(const Call& c) { (void)c;   const Value H7_110061 = c.fn->held_()[0];  Value k2_110074 = c[0]; 
return element(element(H7_110061, k2_110074), 0.0);
}
// hum 161062
Value w19104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110105 = c[0]; Value t265420 = c[1]; if (t265420.undef()) t265420 = Value((-44.0)); Value dB_110106 = t265420; Value t265421 = c[2]; if (t265421.undef()) t265421 = Value(3600.0); Value top3_110107 = t265421; 
if ((!truthy(get(self, NM(500), SITE(173237))) || !truthy(get(self, NM(2538), SITE(173238))))) {
return null;
}
if (!truthy(get(self, NM(2097), SITE(173239)))) {
{
if (!truthy(get(self, NM(2177), SITE(173240)))) {
(void)({ const Value t265422 = self; ({ const Value t265423[] = {({ const Value t265424 = get(self, NM(104), SITE(173241)); !t265424.none() ? t265424 : TX(49); })}; invoke(t265422, NM(818), SITE(173242), t265423, uint32_t(1)); }); });
}
return null;
}
}
Value l_110108 = ({ const Value t265425 = self; ({ const Value t265426[] = {k_110105}; invoke(t265425, NM(1115), SITE(173243), t265426, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110108, SITE(173244))) || !truthy(({ const Value t265427 = self; invoke(t265427, NM(1015), SITE(173245), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110109 = get(self, NM(2204), SITE(173246)); Value b_110110 = Value(object());
(void)({ const Value t265430 = ({ const Value t265428 = self; ({ const Value t265429[] = {element(l_110108, 0.0)}; invoke(t265428, NM(4045), SITE(173247), t265429, uint32_t(1)); }); }); ({ const Value t265431[] = {Value(function(w19105, "", 1, {b_110110, c2_110109, l_110108, top3_110107, dB_110106, self}, 2))}; invoke(t265430, NM(1332), SITE(173248), t265431, uint32_t(1)); }); });
return Value(function(w19107, "", 0, {b_110110, self}, 2));
}
// F6 161851
Value f19184(Value type_110451, Value f3_110452, double q2_110453, double dB_110454, Value c2_110441) { if (missing(q2_110453)) q2_110453 = 0.7; if (missing(dB_110454)) dB_110454 = 0.0; 
Value b_110455 = ({ const Value t266595 = c2_110441; invoke(t266595, NM(4042), SITE(174394), nullptr, uint32_t(0)); });
(void)({ const Value t266596 = type_110451; set(b_110455, NM(199), t266596, SITE(174395)); t266596; });
(void)({ const Value t266597 = f3_110452; set(get(b_110455, NM(4043), SITE(174396)), NM(114), t266597, SITE(174397)); t266597; });
(void)({ const double t266598 = q2_110453; set(get(b_110455, NM(1253), SITE(174398)), NM(114), Value(t266598), SITE(174399)); t266598; });
(void)({ const double t266599 = dB_110454; set(get(b_110455, NM(870), SITE(174400)), NM(114), Value(t266599), SITE(174401)); t266599; });
return b_110455;
}
// on14 162041
Value w19212(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_110526 = c.fn->held_()[0];   
return Value(equal(turn8_110526, get(self, NM(639), SITE(174633))));
}
// function 162224
Value w19267(const Call& c) { (void)c;     Value c2_110686 = c[0]; 
return get(c2_110686, NM(2752), SITE(174920));
}
// box11 163363
Value f19364(Value a2_111190, double b_111191, double c2_111192, double d_111193, Value f3_111194, double lw_111195, Value x_111179) { Globals& G = *now_; if (missing(lw_111195)) lw_111195 = 0.9; 
(void)({ const Value t268806 = x_111179; invoke(t268806, NM(119), SITE(176169), nullptr, uint32_t(0)); });
(void)({ const Value t268807 = x_111179; ({ const Value t268808[] = {a2_111190, Value(b_111191), Value(c2_111192), Value(d_111193)}; invoke(t268807, NM(120), SITE(176170), t268808, uint32_t(4)); }); });
(void)({ const Value t268809 = f3_111194; set(x_111179, NM(27), t268809, SITE(176171)); t268809; });
(void)({ const Value t268810 = x_111179; invoke(t268810, NM(204), SITE(176172), nullptr, uint32_t(0)); });
if (truthy(lw_111195)) {
{
(void)({ const Value t268811 = G.INK8_5400; set(x_111179, NM(289), t268811, SITE(176173)); t268811; });
(void)({ const double t268812 = lw_111195; set(x_111179, NM(290), Value(t268812), SITE(176174)); t268812; });
(void)({ const Value t268813 = x_111179; invoke(t268813, NM(291), SITE(176175), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blind 163693
Value w19398(const Call& c) { (void)c;      
return Value(false);
}
// function 164173
Value w19464(const Call& c) { (void)c;   const Value far8_111731 = c.fn->held_()[0];  Value q2_111744 = c[0]; 
return Value((truthy(far8_111731) ? less(get(q2_111744, NM(171), SITE(177374)), Value((-7.15)), 0) : less(get(q2_111744, NM(171), SITE(177375)), Value((-7.15)), 3)));
}
// function 164212
Value w19470(const Call& c) { (void)c;     Value v_111781 = c[0]; 
return Value((num(v_111781) * 40.0));
}
// X 164271
Value f19478(Value q2_111838, Value box11_111819, Value K2_111817, Value s2_111821, Value k_111816) { 
return ({ Value t270417 = ({ Value t270416 = get(box11_111819, NM(7), SITE(177576)); add(t270416, Value(({ Value t270415 = get(box11_111819, NM(4), SITE(177577)); (num(t270415) * num(get(K2_111817, NM(81), SITE(177578)))); }))); }); add(t270417, Value(((num(q2_111838) - num(s2_111821)) * num(k_111816)))); });
}
// bk 164354
Value w19489(const Call& c) { (void)c;   const Value x_111873 = c.fn->held_()[0]; const Value m3_111875 = c.fn->held_()[1]; const Value y_111874 = c.fn->held_()[2];  Value a2_111888 = c[0]; Value b_111889 = c[1]; 
return listed({add(x_111873, Value((num(add(a2_111888, Value(0.3))) * num(m3_111875)))), Value((num(y_111874) - (num(b_111889) * num(m3_111875))))});
}
// LEN 164430
Value w19501(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? TX(1251) : TX(762));
}
// blinking 167240
Value w19726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_112895 = get(self, NM(1098), SITE(181300));
return ({ const bool t274033 = !!truthy(D11_112895); !t274033 ? Value(t274033) : ({ const Value t274032 = ({ const Value t274030 = ({ const Value t274021 = get(D11_112895, NM(639), SITE(181301)); !truthy(t274021) ? t274021 : Value(!truthy(get(D11_112895, NM(664), SITE(181302)))); }); !truthy(t274030) ? t274030 : ({ const bool t274029 = equal(get(get(self, NM(710), SITE(181303)), NM(777), SITE(181304)), TX(265)); t274029 ? Value(t274029) : ({ const Value t274028 = ({ const Value t274022 = regex(TX(14682), ""); ({ const Value t274023[] = {({ Value t274025; t274025 = ({ const Value t274026 = get(self, NM(473), SITE(181305)); if (t274026.none()) goto L274024; get(t274026, NM(152), SITE(181306)); }); L274024: t274025; })}; invoke(t274022, NM(72), SITE(181307), t274023, uint32_t(1)); }); }); !truthy(t274028) ? t274028 : Value((({ Value t274027 = get(self, NM(502), SITE(181308)); (num(t274027) - num(get(get(self, NM(473), SITE(181309)), NM(174), SITE(181310)))); }) < 2.28)); }); }); }); truthy(t274032) ? t274032 : ({ const Value t274031 = get(D11_112895, NM(664), SITE(181311)); !truthy(t274031) ? t274031 : Value((std::fabs(num(get(D11_112895, NM(442), SITE(181312)))) < 13.0)); }); }); });
}
// function 167746
Value w19780(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113044 = c.fn->held_()[0]; const Value seen4_113100 = c.fn->held_()[1]; const Value L0_113099 = c.fn->held_()[2]; const Value l_113070 = c.fn->held_()[3]; const double y_113066 = num(c.fn->held_()[4]); const double e_113071 = num(c.fn->held_()[5]); const Value t_113043 = c.fn->held_()[6];   
(void)({ double t275275 = (num((truthy(seen4_113100) ? L0_113099 : l_113070)) - 12.0); f7(x_113044, t275275, (y_113066 - (truthy(get(self, NM(2528), SITE(182876))) ? 46.0 : 18.0)), Value((e_113071 + 12.0)), Value((y_113066 + 26.0)), MISSING); });
if (!truthy(seen4_113100)) {
return ({ double t275278 = Jround(({ double t275277 = std::fabs(num(({ const Value t275276 = get(t_113043, NM(1991), SITE(182877)); truthy(t275276) ? t275276 : Value(0.0); }))); (t275277 * num(get(G.U_21, NM(152), SITE(182878)))); })); f6(x_113044, t_113043, t275278, get(G.U_21, NM(126), SITE(182879)), l_113070, (y_113066 + 16.0), undefined, MISSING); });
}
Value X_113225 = add(({ const Value t275279 = get(self, NM(1595), SITE(182880)); ({ const Value t275280[] = {l_113070, Value((y_113066 - 50.0)), Value(e_113071), Value((y_113066 - 15.0))}; invoke(t275279, NM(735), SITE(182881), t275280, uint32_t(4)); }); }), Value(8.0)); Value P15_113226 = get(self, NM(535), SITE(182882));
if (truthy(({ const bool t275287 = ((num(add(X_113225, Value(G.BIG_65))) - 4.0) > e_113071); t275287 ? Value(t275287) : ({ const Value t275286 = ({ const Value t275284 = ({ const Value t275282 = P15_113226; !truthy(t275282) ? t275282 : Value(({ Value t275281 = get(P15_113226, NM(7), SITE(182883)); less(t275281, add(X_113225, Value(G.BIG_65)), 0); })); }); !truthy(t275284) ? t275284 : Value(less(({ Value t275283 = get(P15_113226, NM(7), SITE(182884)); add(t275283, get(P15_113226, NM(4), SITE(182885))); }), X_113225, 1)); }); !truthy(t275286) ? t275286 : Value(less(({ Value t275285 = get(P15_113226, NM(8), SITE(182886)); add(t275285, get(P15_113226, NM(140), SITE(182887))); }), Value((y_113066 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t275288 = (num(X_113225) - 10.0); f7(x_113044, t275288, (y_113066 - 52.0), add(add(X_113225, Value(G.BIG_65)), Value(6.0)), Value((y_113066 - 10.0)), MISSING); });
(void)({ double t275291 = Jround(({ double t275290 = std::fabs(num(({ const Value t275289 = get(t_113043, NM(1991), SITE(182888)); truthy(t275289) ? t275289 : Value(0.0); }))); (t275290 * num(get(G.U_21, NM(152), SITE(182889)))); })); f6(x_113044, t_113043, t275291, get(G.U_21, NM(126), SITE(182890)), X_113225, (y_113066 - 20.0), undefined, MISSING); });
return undefined;
}
// function 169043
Value w19924(const Call& c) { Globals& G = *now_; (void)c;     Value b_113799 = c[0]; 
return ({ const Value t276665 = get(b_113799, NM(3024), SITE(184070)); truthy(t276665) ? t276665 : Value(({ Value t276664 = get(b_113799, NM(114), SITE(184071)); less(t276664, Value(G.ON2_5593), 1); })); });
}
// letGo 169107
Value w19927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t276697(listed({TX(5113), TX(5215), TX(4926), TX(3005)})); t276697.next();) { Value n3_113814 = t276697.now();
if (truthy(element(get(self, NM(296), SITE(184104)), n3_113814))) {
{
(void)({ const double t276698 = 0.0; put(get(self, NM(296), SITE(184105)), n3_113814, Value(t276698)); t276698; });
(void)({ const Value t276699 = get(self, NM(140), SITE(184106)); ({ const Value t276700[] = {n3_113814, Value(0.0)}; invoke(t276699, NM(803), SITE(184107), t276700, uint32_t(2)); }); });
}
}
}
for (Keys t276701(get(self, NM(1305), SITE(184108))); t276701.next();) { Value a2_113815 = t276701.now();
if (truthy(element(get(self, NM(1305), SITE(184109)), a2_113815))) {
(void)({ Value t276703; t276703 = ({ const Value t276704 = element(get(get(self, NM(140), SITE(184110)), NM(2189), SITE(184111)), a2_113815); if (t276704.none()) goto L276702; const Value t276705 = get(t276704, NM(145), SITE(184112)); if (t276705.none()) goto L276702; call(t276705, t276704, nullptr, uint32_t(0)); }); L276702: t276703; });
}
}
(void)({ const Value t276706 = Value(object()); set(self, NM(1305), t276706, SITE(184113)); t276706; });
return undefined;
}
// step 169257
Value w19942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113862 = c[0]; Value dt_113863 = c[1]; Value t276857 = c[2]; if (t276857.undef()) t276857 = Value(object()); const Value t276858 = t276857; needObject(t276858); Value t276859 = get(t276858, NM(220), SITE(184245)); if (t276859.undef()) t276859 = Value(true); Value on14_113864 = t276859; Value t276860 = get(t276858, NM(695), SITE(184246)); if (t276860.undef()) t276860 = null; Value road7_113865 = t276860; 
(void)({ const Value t276861 = self; const Value t276863 = get(t276861, NM(790), SITE(184247)); const Value t276864 = add(t276863, dt_113863); set(t276861, NM(790), t276864, SITE(184248)); t276864; });
if ((!truthy(get(get(self, NM(969), SITE(184249)), NM(220), SITE(184250))) || !truthy(get(self, NM(449), SITE(184251))))) {
{
(void)({ const Value t276865 = null; set(self, NM(38), t276865, SITE(184252)); t276865; });
return ({ const Value t276866 = self; ({ const Value t276867[] = {Value(0.0), Value(0.0)}; invoke(t276866, NM(2527), SITE(184253), t276867, uint32_t(2)); }); });
}
}
Value s2_113866 = Value(0.0); Value w_113867 = Value(0.0);
if (truthy(({ const Value t276868 = on14_113864; !truthy(t276868) ? t276868 : t_113862; }))) {
{
double g_113868 = Jround(num(({ const Value t276869 = get(t_113862, NM(38), SITE(184254)); truthy(t276869) ? t276869 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(184255)), null) && !equal(Value(g_113868), get(self, NM(38), SITE(184256)))) && !(g_113868 == 0.0)) && less(get(t_113862, NM(2531), SITE(184257)), Value(0.0), 1))) {
{
double hard_113871 = ({ Value t276876 = ({ const Value t276870[] = {Value(({ Value t276873 = ({ const Value t276871 = get(t_113862, NM(0), SITE(184258)); truthy(t276871) ? t276871 : Value(0.0); }); (num(t276873) / num(({ const Value t276872 = get(t_113862, NM(2005), SITE(184259)); truthy(t276872) ? t276872 : Value(7000.0); }))); }))}; call(G.clamp38_5596, undefined, t276870, uint32_t(1)); }); (num(t276876) * (0.4 + (0.6 * num(({ const Value t276874[] = {({ const Value t276875 = get(t_113862, NM(803), SITE(184260)); truthy(t276875) ? t276875 : Value(0.0); })}; call(G.clamp38_5596, undefined, t276874, uint32_t(1)); }))))); });
(void)({ const Value t276877 = self; ({ const Value t276878[] = {Value((55.0 + (40.0 * hard_113871))), Value((0.22 + (0.5 * hard_113871))), Value((0.15 + (0.3 * hard_113871)))}; invoke(t276877, NM(1070), SITE(184261), t276878, uint32_t(3)); }); });
}
}
(void)({ const double t276879 = g_113868; set(self, NM(38), Value(t276879), SITE(184262)); t276879; });
bool go4_113869 = (equal(get(t_113862, NM(1912), SITE(184263)), Value(2.0)) && !equal(get(self, NM(1912), SITE(184264)), Value(2.0)));
(void)({ const Value t276880 = get(t_113862, NM(1912), SITE(184265)); set(self, NM(1912), t276880, SITE(184266)); t276880; });
if (go4_113869) {
(void)({ const Value t276881 = self; ({ const Value t276882[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t276881, NM(1070), SITE(184267), t276882, uint32_t(3)); }); });
}
(void)({ const Value t276883 = ({ const Value t276885 = self; ({ const Value t276886[] = {t_113862, dt_113863, road7_113865}; invoke(t276885, NM(4286), SITE(184268), t276886, uint32_t(3)); }); }); const Value t276884 = listOf(t276883); s2_113866 = element(t276884, 0.0); w_113867 = element(t276884, 1.0); t276883; });
(void)({ const Value t276889 = (less(({ Value t276888 = s2_113866; add(t276888, w_113867); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(184269)), dt_113863) : Value(Jmax(0.0, ({ Value t276887 = get(self, NM(282), SITE(184270)); (num(t276887) - (num(dt_113863) * 2.0)); })))); set(self, NM(282), t276889, SITE(184271)); t276889; });
double k_113870 = (1.0 - (0.45 * num(({ const Value t276890[] = {Value(((num(get(self, NM(282), SITE(184272))) - 1.5) / 3.0))}; call(G.clamp38_5596, undefined, t276890, uint32_t(1)); }))));
(void)(s2_113866 = Value((num(s2_113866) * k_113870)));
(void)(w_113867 = Value((num(w_113867) * k_113870)));
}
} else {
(void)({ const Value t276891 = null; set(self, NM(38), t276891, SITE(184273)); t276891; });
}
(void)({ const Value t276894 = ({ const Value t276892 = get(self, NM(1984), SITE(184274)); ({ const Value t276893[] = {Value(function(w19943, "", 1, {self}, 2))}; invoke(t276892, NM(70), SITE(184275), t276893, uint32_t(1)); }); }); set(self, NM(1984), t276894, SITE(184276)); t276894; });
for (Walk t276895(get(self, NM(1984), SITE(184277))); t276895.next();) { Value h4_113873 = t276895.now();
if (({ Value t276896 = get(h4_113873, NM(60), SITE(184278)); less(t276896, get(self, NM(790), SITE(184279)), 2); })) {
{
(void)(s2_113866 = Value(({ Value t276897 = s2_113866; Jmax(num(t276897), num(get(h4_113873, NM(103), SITE(184280)))); })));
(void)(w_113867 = Value(({ Value t276898 = w_113867; Jmax(num(t276898), num(get(h4_113873, NM(4), SITE(184281)))); })));
}
}
}
(void)({ const Value t276899 = self; ({ const Value t276900[] = {({ const Value t276901[] = {Value(({ Value t276902 = s2_113866; (num(t276902) * num(get(self, NM(449), SITE(184282)))); }))}; call(G.clamp38_5596, undefined, t276901, uint32_t(1)); }), ({ const Value t276903[] = {Value(({ Value t276904 = w_113867; (num(t276904) * num(get(self, NM(449), SITE(184283)))); }))}; call(G.clamp38_5596, undefined, t276903, uint32_t(1)); })}; invoke(t276899, NM(2527), SITE(184284), t276900, uint32_t(2)); }); });
return undefined;
}
// unlike2 169950
Value w19978(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114085 = c[0]; Value b_114086 = c[1]; 
Value p_114087 = ({ const Value t277614[] = {a2_114085}; call(G.rgb10_5644, undefined, t277614, uint32_t(1)); }); Value q2_114088 = ({ const Value t277615[] = {b_114086}; call(G.rgb10_5644, undefined, t277615, uint32_t(1)); }); double m3_114089 = (num(({ Value t277616 = element(p_114087, 0.0); add(t277616, element(q2_114088, 0.0)); })) / 512.0); Value d_114090 = listed({Value(({ Value t277617 = element(p_114087, 0.0); (num(t277617) - num(element(q2_114088, 0.0))); })), Value(({ Value t277618 = element(p_114087, 1.0); (num(t277618) - num(element(q2_114088, 1.0))); })), Value(({ Value t277619 = element(p_114087, 2.0); (num(t277619) - num(element(q2_114088, 2.0))); }))});
return Value(std::sqrt(({ double t277624 = ({ double t277622 = ({ double t277620 = ((2.0 + m3_114089) * num(element(d_114090, 0.0))); (t277620 * num(element(d_114090, 0.0))); }); (t277622 + ({ double t277621 = (4.0 * num(element(d_114090, 1.0))); (t277621 * num(element(d_114090, 1.0))); })); }); (t277624 + ({ double t277623 = ((3.0 - m3_114089) * num(element(d_114090, 2.0))); (t277623 * num(element(d_114090, 2.0))); })); })));
}
// none 171321
Value w20127(const Call& c) { (void)c;      
return TX(15330);
}
// lines 171345
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value x_114378 = c[0]; 
return ({ Arr* t278336 = array(7); t278336->push(listed({TX(2651), TX(14976), TX(606)})); t278336->push(listed({TX(2), glue({TX(15354), ({ const Value t278337[] = {G.FOOT4_5659}; call(G.cap2_5661, undefined, t278337, uint32_t(1)); }), TX(2883)})})); t278336->push(listed({TX(2), TX(15355)})); t278336->push(listed({TX(2651), TX(15278), TX(15096)})); t278336->push(listed({TX(2651), TX(15356), TX(15096)})); spread(t278336, (equal(get(get(x_114378, NM(550), SITE(185949)), NM(1588), SITE(185950)), TX(14986)) ? listed({listed({TX(2651), TX(15357), TX(6775)})}) : listed({listed({TX(2651), TX(15358), TX(6775)})}))); t278336->push(listed({TX(2651), TX(15359), TX(6775)})); Value{t278336}; });
}
// tease 171449
Value w20175(const Call& c) { (void)c;      
return TX(15444);
}
// ask 171513
Value w20192(const Call& c) { (void)c;      
return listed({TX(15535), listed({listed({TX(3237), TX(15536), TX(15537)}), listed({TX(3236), TX(15538), TX(15539)}), listed({TX(2593), TX(15540), TX(15541)}), listed({TX(3057), TX(15542), TX(15543)})})});
}
// ask 171692
Value w20233(const Call& c) { (void)c;     Value x_114471 = c[0]; 
return (truthy(get(get(x_114471, NM(116), SITE(186068)), NM(1898), SITE(186069))) ? listed({TX(15719), listed({listed({TX(15720), TX(15721), TX(15722)}), listed({TX(3141), TX(15723), TX(15160)})})}) : null);
}
// ok 173314
Value w20515(const Call& c) { (void)c;     Value s2_114902 = c[0]; 
return Value((less(get(s2_114902, NM(91), SITE(186642)), Value(15.0), 1) && (Jmod(num(get(s2_114902, NM(2120), SITE(186643))), 2.0) == 0.0)));
}
// function 173332
Value w20576(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114938 = c.fn->held_()[0];  Value c2_114939 = c[0]; 
return ({ const bool t279154 = ({ Value t279152 = get(c2_114939, NM(80), SITE(186710)); equal(t279152, ({ Value t279149; t279149 = ({ const Value t279151 = ({ const Value t279150 = get(s2_114938, NM(244), SITE(186711)); if (t279150.none()) goto L279148; get(t279150, NM(127), SITE(186712)); }); if (t279151.none()) goto L279148; get(t279151, NM(1137), SITE(186713)); }); L279148: t279149; })); }); !t279154 ? Value(t279154) : ({ const Value t279153[] = {s2_114938, c2_114939}; call(G.fit2_5884, undefined, t279153, uint32_t(2)); }); });
}
// bottle 173775
Value w20633(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115098 = c[0]; Value id_115099 = c[1]; 
(void)({ const Value t279716[] = {s2_115098}; call(G.free2_5893, undefined, t279716, uint32_t(1)); });
Value c2_115100 = ({ const Value t279717[] = {s2_115098, id_115099}; call(G.own8_5820, undefined, t279717, uint32_t(2)); });
(void)({ const Value t279718[] = {({ const Value t279722 = ({ Value t279720; t279720 = get(({ const Value t279721 = c2_115100; if (t279721.none()) goto L279719; get(t279721, NM(798), SITE(187121)); }), NM(2288), SITE(187122)); L279719: t279720; }); !truthy(t279722) ? t279722 : Value(less(get(c2_115100, NM(908), SITE(187123)), Value(5.0), 0)); }), TX(16077)}; call(G.need2_5892, undefined, t279718, uint32_t(2)); });
(void)({ const Value t279723[] = {s2_115098, Value(90.0)}; call(G.cash_5895, undefined, t279723, uint32_t(2)); });
(void)f5762(s2_115098, Value((-90.0)), TX(3192));
(void)({ const double t279724 = 5.0; set(c2_115100, NM(908), Value(t279724), SITE(187124)); t279724; });
return undefined;
}
// function 173935
Value w20654(const Call& c) { (void)c;     Value l_115159 = c[0]; 
return get(l_115159, NM(2089), SITE(187442));
}
// between 174185
Value w20674(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115216 = c[0]; Value k_115217 = c[1]; 
Value e_115218 = get(s2_115216, NM(2239), SITE(187560));
Value c2_115219 = ({ const Value t280298[] = {s2_115216}; call(G.carOf2_5916, undefined, t280298, uint32_t(1)); }); Value p_115220 = ({ const Value t280299[] = {s2_115216, get(e_115218, NM(2332), SITE(187561))}; call(G.person5_5824, undefined, t280299, uint32_t(2)); }); bool ear_115221 = (equal(k_115217, TX(2582)) && less(({ const Value t280300 = get(c2_115219, NM(2185), SITE(187562)); truthy(t280300) ? t280300 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t280301[] = {({ const Value t280304 = ({ const Value t280303 = ({ const Value t280302 = e_115218; !truthy(t280302) ? t280302 : Value(equal(get(e_115218, NM(1912), SITE(187563)), TX(3636))); }); !truthy(t280303) ? t280303 : get(e_115218, NM(1437), SITE(187564)); }); !truthy(t280304) ? t280304 : Value(!truthy((ear_115221 ? get(e_115218, NM(2059), SITE(187565)) : get(e_115218, NM(2122), SITE(187566))))); }), TX(16194)}; call(G.need2_5892, undefined, t280301, uint32_t(2)); });
if (!ear_115221) {
(void)({ const Value t280305 = k_115217; set(e_115218, NM(2122), t280305, SITE(187567)); t280305; });
}
if (equal(k_115217, TX(16195))) {
(void)({ const bool t280306 = true; set(e_115218, NM(2341), Value(t280306), SITE(187568)); t280306; });
}
if (equal(k_115217, TX(2582))) {
{
for (Walk t280307(get(c2_115219, NM(2131), SITE(187569))); t280307.next();) { Value x_115222 = t280307.now();
{
(void)({ const bool t280308 = true; set(x_115222, NM(2115), Value(t280308), SITE(187570)); t280308; });
if (less(({ const Value t280309 = get(c2_115219, NM(2185), SITE(187571)); truthy(t280309) ? t280309 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t280310 = true; set(x_115222, NM(817), Value(t280310), SITE(187572)); t280310; });
}
}
}
(void)({ const bool t280311 = true; set(e_115218, NM(2059), Value(t280311), SITE(187573)); t280311; });
}
}
if (equal(k_115217, TX(5386))) {
(void)({ const bool t280312 = true; set(e_115218, NM(2340), Value(t280312), SITE(187574)); t280312; });
}
if (equal(k_115217, TX(14035))) {
(void)({ const Value t280318 = glue({({ const Value t280313[] = {s2_115216, get(e_115218, NM(2332), SITE(187575))}; call(G.nameOf2_5825, undefined, t280313, uint32_t(2)); }), TX(16196), ({ const Value t280314[] = {Value(({ Value t280317 = ({ Value t280316 = get(({ Value t280315 = G.T5_5721; element(t280315, get(p_115220, NM(495), SITE(187576))); }), NM(2021), SITE(187577)); element(t280316, get(e_115218, NM(1450), SITE(187578))); }); (num(t280317) * num(get(p_115220, NM(442), SITE(187579)))); }))}; call(G.sec5_5707, undefined, t280314, uint32_t(1)); }), TX(16197), (less(get(p_115220, NM(1591), SITE(187581)), Value(0.06), 0) ? TX(5096) : (less(get(p_115220, NM(1591), SITE(187580)), Value(0.1), 0) ? TX(16198) : TX(3555))), TX(2883)}); set(e_115218, NM(2342), t280318, SITE(187582)); t280318; });
}
return undefined;
}
// southern 175190
Value w20737(const Call& c) { (void)c;     Value s2_115342 = c[0]; 
return made(SHAPE(2835), {Value(Jpow(({ Value t280555 = add(get(get(s2_115342, NM(2088), SITE(187788)), NM(2219), SITE(187789)), Value(2.0)); (num(t280555) / num(add(get(get(s2_115342, NM(2088), SITE(187790)), NM(1168), SITE(187791)), Value(5.0)))); }), 1.5)), ({ Value t280557 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t280557, ({ const Value t280556 = get(get(s2_115342, NM(2142), SITE(187792)), NM(2350), SITE(187793)); truthy(t280556) ? t280556 : Value(0.0); })); })});
}
// function 175420
Value w20771(const Call& c) { (void)c;   const Value s2_115410 = c.fn->held_()[0];  Value k_115416 = c[0]; 
return made(SHAPE(2322), {k_115416, f5859(s2_115410, k_115416)});
}
// function 175428
Value w20779(const Call& c) { (void)c;     Value m3_115430 = c[0]; 
return ({ const bool t280833 = !truthy(get(m3_115430, NM(442), SITE(188109))); t280833 ? Value(t280833) : ({ const Value t280831 = regex(TX(16301), ""); ({ const Value t280832[] = {get(m3_115430, NM(442), SITE(188110))}; invoke(t280831, NM(72), SITE(188111), t280832, uint32_t(1)); }); }); });
}
// function 175431
Value w20783(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115410 = c.fn->held_()[0];  Value c2_115434 = c[0]; 
return Value(((equal(({ Value t280839; t280839 = ({ const Value t280840 = get(c2_115434, NM(2132), SITE(188122)); if (t280840.none()) goto L280838; get(t280840, NM(478), SITE(188123)); }); L280838: t280839; }), TX(3018)) && !truthy(get(get(c2_115434, NM(2132), SITE(188124)), NM(12), SITE(188125)))) && ({ Value t280842 = get(c2_115434, NM(143), SITE(188126)); less(t280842, ({ const Value t280841[] = {s2_115410}; call(G.stamp2_5819, undefined, t280841, uint32_t(1)); }), 2); })));
}
// function 175497
Value w20803(const Call& c) { (void)c;     Value x_115499 = c[0]; Value y_115500 = c[1]; 
return Value(({ Value t281265 = ({ const Value t281263 = get(y_115500, NM(2185), SITE(188544)); truthy(t281263) ? t281263 : Value(0.0); }); (num(t281265) - num(({ const Value t281264 = get(x_115499, NM(2185), SITE(188545)); truthy(t281264) ? t281264 : Value(0.0); }))); }));
}
// function 175507
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value x_115511 = c[0]; 
return ({ const Value t281273[] = {glue({TX(3331), ({ const Value t281274[] = {get(x_115511, NM(495), SITE(188554))}; call(G.the_5726, undefined, t281274, uint32_t(1)); })}), listed({TX(3061), get(x_115511, NM(80), SITE(188555))})}; call(G.go_5963, undefined, t281273, uint32_t(2)); });
}
// paint 175580
Value w20871(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115610 = c[0]; Value id_115611 = c[1]; 
Value c2_115612 = ({ const Value t281783[] = {s2_115610, id_115611}; call(G.own8_5820, undefined, t281783, uint32_t(2)); });
if (!truthy(c2_115612)) {
return ({ const Value t281784 = G.V4_5970; ({ const Value t281785[] = {s2_115610}; invoke(t281784, NM(2328), SITE(189051), t281785, uint32_t(1)); }); });
}
Value now4_115613 = ({ const Value t281786[] = {c2_115612}; call(G.coatOf2_5795, undefined, t281786, uint32_t(1)); });
return made(SHAPE(2887), {TX(557), TX(16593), glue({({ const Value t281787[] = {get(c2_115612, NM(495), SITE(189052))}; call(G.The_5727, undefined, t281787, uint32_t(1)); }), TX(16020), ({ const Value t281789 = get(({ const Value t281788[] = {get(c2_115612, NM(495), SITE(189053)), now4_115613}; call(G.paintOf_378, undefined, t281788, uint32_t(2)); }), NM(126), SITE(189054)); invoke(t281789, NM(2192), SITE(189055), nullptr, uint32_t(0)); }), TX(16594)}), get(c2_115612, NM(495), SITE(189056)), now4_115613, listed({TX(637), get(c2_115612, NM(80), SITE(189057))}), listed({made(SHAPE(2888), {get(c2_115612, NM(495), SITE(189058)), TX(16595), ({ const Value t281791 = ({ Value t281790 = G.PAINTS_371; element(t281790, get(c2_115612, NM(495), SITE(189059))); }); ({ const Value t281792[] = {Value(function(w20873, "", 2, {c2_115612, now4_115613, s2_115610}, 2))}; invoke(t281791, NM(16), SITE(189060), t281792, uint32_t(1)); }); })}), made(SHAPE(2888), {get(c2_115612, NM(495), SITE(189061)), TX(16596), ({ const Value t281795 = ({ const Value t281793 = global(NM(50), SITE(189062)); ({ const Value t281794[] = {G.WILD_374}; invoke(t281793, NM(71), SITE(189063), t281794, uint32_t(1)); }); }); ({ const Value t281796[] = {Value(function(w20874, "", 1, {c2_115612, now4_115613, s2_115610}, 2))}; invoke(t281795, NM(16), SITE(189064), t281796, uint32_t(1)); }); })}), made(SHAPE(2888), {get(c2_115612, NM(495), SITE(189065)), TX(16597), ({ const Value t281797 = G.PLAIN2_376; ({ const Value t281798[] = {Value(function(w20875, "", 1, {c2_115612, now4_115613, s2_115610}, 2))}; invoke(t281797, NM(16), SITE(189066), t281798, uint32_t(1)); }); })})})});
}
// rival 175989
Value w20981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282567 = get(self, NM(3849), SITE(189996)); needObject(t282567); Value S44_115847 = get(t282567, NM(846), SITE(189997)); Value cars6_115848 = get(t282567, NM(1508), SITE(189998)); Value track3_115849 = get(t282567, NM(1556), SITE(189999)); Value describe2_115850 = get(t282567, NM(3874), SITE(190000)); Value run9_115851 = get(get(S44_115847, NM(680), SITE(190001)), NM(617), SITE(190002)); Value t_115852 = ({ Value t282569; t282569 = ({ const Value t282570 = run9_115851; if (t282570.none()) goto L282568; get(t282570, NM(2195), SITE(190003)); }); L282568: t282569; });
if (!truthy(t_115852)) {
return null;
}
Value c2_115853 = element(cars6_115848, get(t_115852, NM(495), SITE(190004))); Value tr_115854 = ({ const Value t282571[] = {get(t_115852, NM(495), SITE(190005))}; call(track3_115849, undefined, t282571, uint32_t(1)); }); Value car3_115855 = ({ Obj* t282572 = object(1); copyInto(t282572, ({ const Value t282573[] = {get(t_115852, NM(495), SITE(190006)), TX(52)}; call(describe2_115850, undefined, t282573, uint32_t(2)); })); Value{t282572}; }); Value g_115856 = f5416(get(c2_115853, NM(1189), SITE(190007)), MISSING); Value end2_115857 = ({ Value t282574 = get(tr_115854, NM(1852), SITE(190008)); add(t282574, get(tr_115854, NM(2023), SITE(190009))); }); Value go4_115858 = ({ const Value t282575 = g_115856; ({ const Value t282576[] = {Value(function(w20982, "", 1, {}, 2))}; invoke(t282575, NM(711), SITE(190010), t282576, uint32_t(1)); }); }); double t0_115859 = (less(go4_115858, Value(0.0), 1) ? ((num(go4_115858) - ({ double t282578 = (num(element(g_115856, go4_115858)) - 0.305); (t282578 / Jmax(0.000001, ({ Value t282577 = element(g_115856, go4_115858); (num(t282577) - num(element(g_115856, (num(go4_115858) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_115860 = (num(({ const Value t282579[] = {g_115856, get(tr_115854, NM(1852), SITE(190011))}; call(G.crossing_5171, undefined, t282579, uint32_t(2)); })) - t0_115859); Value et_115861 = ({ const Value t282581 = ({ const Value t282580 = get(t_115852, NM(2089), SITE(190012)); !t282580.none() ? t282580 : get(t_115852, NM(2290), SITE(190013)); }); !t282581.none() ? t282581 : Value(base11_115860); }); double k_115862 = (base11_115860 / num(et_115861)); Value pos_115863 = Value(array());
{ double n3_115870 = 0.0;
for (; (n3_115870 < 1800.0); (n3_115870 = (n3_115870 + 1.0))) {
{
Value p_115871 = ({ const Value t282583[] = {g_115856, Value((Jmax(0.0, (t0_115859 + (({ double t282584 = (n3_115870 / 10.0); (t282584 - num(get(t_115852, NM(1591), SITE(190014)))); }) * k_115862))) * 10.0))}; call(G.along2_5169, undefined, t282583, uint32_t(2)); });
(void)({ const Value t282585 = pos_115863; ({ const Value t282586[] = {p_115871}; invoke(t282585, NM(2), SITE(190015), t282586, uint32_t(1)); }); });
if (less(p_115871, (looseEqual(get(t_115852, NM(2089), SITE(190018)), null) ? Value((num(get(tr_115854, NM(1852), SITE(190016))) * 0.4)) : get(tr_115854, NM(1852), SITE(190017))), 3)) {
break;
}
}
} }
Value all6_115864 = (looseEqual(get(t_115852, NM(2089), SITE(190021)), null) ? f5421(pos_115863, Value((num(get(tr_115854, NM(1852), SITE(190019))) * 0.4)), end2_115857) : f5421(pos_115863, get(tr_115854, NM(1852), SITE(190020)), end2_115857)); Value own9_115865 = ({ Obj* t282587 = object(3); copyInto(t282587, car3_115855); t282587->put(NM(2025), get(get(c2_115853, NM(1266), SITE(190022)), NM(2025), SITE(190023))); t282587->put(NM(2053), get(c2_115853, NM(2053), SITE(190024))); Value{t282587}; }); Value v_115866 = ({ Value t282588 = get(own9_115865, NM(2053), SITE(190025)); Value t282589 = get(c2_115853, NM(2551), SITE(190026)); f5423(own9_115865, t282588, t282589, all6_115864, get(tr_115854, NM(1852), SITE(190027))); }); Value d_115867 = ({ const Value t282590 = self; ({ const Value t282591[] = {run9_115851}; invoke(t282590, NM(1069), SITE(190028), t282591, uint32_t(1)); }); }); Value x_115868 = (looseEqual(get(t_115852, NM(2089), SITE(190030)), null) ? null : add(({ const Value t282592[] = {all6_115864, get(tr_115854, NM(1852), SITE(190029))}; call(G.crossing_5171, undefined, t282592, uint32_t(2)); }), d_115867));
return made(SHAPE(2911), {get(t_115852, NM(91), SITE(190031)), all6_115864, get(t_115852, NM(495), SITE(190032)), d_115867, x_115868, (looseEqual(get(t_115852, NM(2089), SITE(190034)), null) ? Value((num(get(tr_115854, NM(1852), SITE(190033))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2912), {get(t_115852, NM(495), SITE(190035)), ({ Value t282595 = get(own9_115865, NM(2024), SITE(190036)); add(t282595, Value(({ Value t282594 = get(c2_115853, NM(2551), SITE(190037)); (num(t282594) * ({ Value t282593 = get(own9_115865, NM(2005), SITE(190038)); (num(t282593) - num(get(own9_115865, NM(2024), SITE(190039)))); })); }))); }), all6_115864, get(v_115866, NM(0), SITE(190040)), get(v_115866, NM(2026), SITE(190041)), d_115867})});
}
// function 177149
Value w21096(const Call& c) { (void)c;   const Value c2_116155 = c.fn->held_()[0];  Value p_116156 = c[0]; 
return ({ Value t283373 = get(c2_116155, NM(174), SITE(190877)); f6102(p_116156, t283373, get(c2_116155, NM(103), SITE(190878))); });
}
// function 178120
Value w21241(const Call& c) { (void)c;   const double a2_116449 = num(c.fn->held_()[0]);  Value q2_116461 = c[0]; Value r4_116462 = c[1]; 
return Value(({ double t284109 = std::sin(num(add(Value(a2_116449), r4_116462))); (t284109 - std::sin(num(add(Value(a2_116449), q2_116461)))); }));
}
// key4 178198
Value w21257(const Call& c) { (void)c;     Value s2_116519 = c[0]; 
return ({ const Value t284213 = listed({get(s2_116519, NM(294), SITE(191480)), get(s2_116519, NM(3446), SITE(191481)), get(s2_116519, NM(2423), SITE(191482)), get(s2_116519, NM(137), SITE(191483)), get(s2_116519, NM(2247), SITE(191484)), get(s2_116519, NM(2424), SITE(191485)), get(s2_116519, NM(167), SITE(191486))}); invoke(t284213, NM(17), SITE(191487), nullptr, uint32_t(0)); });
}
// things17 178205
Value w21259(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116530 = c[0]; 
Value V5_116531 = get(shop2_116530, NM(789), SITE(191514)); Value P15_116532 = get(shop2_116530, NM(142), SITE(191515)); Value s2_116533 = ({ const Value t284242 = get(shop2_116530, NM(76), SITE(191516)); truthy(t284242) ? t284242 : Value(object()); }); Value l_116534 = listed({made(SHAPE(2929), {TX(16918), ({ const Value t284243 = V5_116531; ({ const Value t284244[] = {Value((num(get(P15_116532, NM(2422), SITE(191517))) - 0.36))}; invoke(t284243, NM(477), SITE(191518), t284244, uint32_t(1)); }); }), ({ Value t284245 = get(V5_116531, NM(8), SITE(191519)); add(t284245, Value((0.14 * num(get(V5_116531, NM(152), SITE(191520)))))); }), Value((0.74 * num(get(V5_116531, NM(152), SITE(191521))))), Value((0.4 * num(get(V5_116531, NM(152), SITE(191522)))))}), made(SHAPE(2929), {TX(1242), ({ const Value t284246 = V5_116531; ({ const Value t284247[] = {Value((num(get(P15_116532, NM(1795), SITE(191523))) - 0.8))}; invoke(t284246, NM(477), SITE(191524), t284247, uint32_t(1)); }); }), Value(({ Value t284249 = get(V5_116531, NM(481), SITE(191525)); (num(t284249) - ({ double t284248 = (G.HIGH8_6057 - 0.3); (t284248 * num(get(V5_116531, NM(152), SITE(191526)))); })); })), Value((1.6 * num(get(V5_116531, NM(152), SITE(191527))))), Value((0.4 * num(get(V5_116531, NM(152), SITE(191528)))))})});
(void)({ const Value t284250 = get(P15_116532, NM(197), SITE(191529)); ({ const Value t284251[] = {Value(function(w21260, "", 2, {l_116534, V5_116531}, 2))}; invoke(t284250, NM(21), SITE(191530), t284251, uint32_t(1)); }); });
if (truthy(({ const bool t284252 = equal(get(s2_116533, NM(2429), SITE(191531)), TX(1562)); !t284252 ? Value(t284252) : get(s2_116533, NM(160), SITE(191532)); }))) {
(void)({ const Value t284253 = l_116534; ({ const Value t284254[] = {made(SHAPE(2929), {TX(1366), ({ const Value t284255 = V5_116531; ({ const Value t284256[] = {Value((num(element(get(s2_116533, NM(160), SITE(191533)), 0.0)) - 0.28))}; invoke(t284255, NM(477), SITE(191534), t284256, uint32_t(1)); }); }), Value(({ Value t284259 = get(V5_116531, NM(8), SITE(191535)); (num(t284259) - ({ Value t284258 = add(({ Value t284257 = element(get(s2_116533, NM(160), SITE(191536)), 1.0); add(t284257, Value(G.DECK3_6061)); }), Value(0.3)); (num(t284258) * num(get(V5_116531, NM(152), SITE(191537)))); })); })), Value((0.56 * num(get(V5_116531, NM(152), SITE(191538))))), Value((0.34 * num(get(V5_116531, NM(152), SITE(191539)))))})}; invoke(t284253, NM(2), SITE(191540), t284254, uint32_t(1)); }); });
}
return l_116534;
}
// key 180448
Value w21600(const Call& c) { (void)c;      
return TX(17173);
}
// state 180449
Value w21601(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// function 180687
Value w21654(const Call& c) { (void)c;   const Value G22_117404 = c.fn->held_()[0]; const Value j_117407 = c.fn->held_()[1];  Value p2_117411 = c[0]; 
return ({ const Value t286746 = p2_117411; ({ const Value t286747[] = {Value((num(get(G22_117404, NM(166), SITE(193235))) - 0.74)), add(Value((0.5 - num(get(get(G22_117404, NM(158), SITE(193236)), NM(61), SITE(193237))))), j_117407), Value(function(w21655, "", 1, {}, 2))}; invoke(t286746, NM(664), SITE(193238), t286747, uint32_t(3)); }); });
}
// fumes2 180880
Value w21671(const Call& c) { (void)c;     Value x_117460 = c[0]; Value V5_117461 = c[1]; Value G22_117462 = c[2]; Value t_117463 = c[3]; Value a2_117464 = c[4]; Value t286841 = c[5]; if (t286841.undef()) t286841 = Value(0.0); Value dx_117465 = t286841; 
{ double q2_117466 = 0.0;
for (; (q2_117466 < 9.0); (q2_117466 = (q2_117466 + 1.0))) {
{
Value f3_117467 = f417(t_117463, 0.42, q2_117466, Value(9.0), undefined);
(void)({ Value t286851 = ({ const Value t286843 = V5_117461; ({ const Value t286844[] = {Value(({ Value t286846 = ({ Value t286845 = add(Value((num(get(G22_117462, NM(166), SITE(193281))) - 0.1)), dx_117465); add(t286845, Value((0.14 * std::sin((q2_117466 * 5.0))))); }); (num(t286846) - (num(f3_117467) * 0.3)); }))}; invoke(t286843, NM(477), SITE(193282), t286844, uint32_t(1)); }); }); double t286852 = ({ Value t286849 = get(V5_117461, NM(8), SITE(193283)); (num(t286849) - ({ double t286848 = ({ double t286847 = (0.5 + (Jmod(q2_117466, 4.0) * 0.24)); (t286847 + (num(f3_117467) * 0.9)); }); (t286848 * num(get(V5_117461, NM(152), SITE(193284)))); })); }); double t286853 = ({ double t286850 = (0.07 + (num(f3_117467) * 0.3)); (t286850 * num(get(V5_117461, NM(152), SITE(193285)))); }); Value t286854 = (truthy(double(i32(q2_117466) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t286855 = (num(a2_117464) * (1.0 - num(f3_117467))); f425(x_117460, t286851, Value(t286852), t286853, t286854, Value(t286855), Value(q2_117466)); });
}
} }
return undefined;
}
// far8 182190
Value f21753(Value t_117687, Value a2_117681, double v_117682) { 
return add(a2_117681, Value(({ double t287221 = ((v_117682 * 1.9) * num(t_117687)); (t287221 * (1.0 - Jmin(0.12, (num(t_117687) * 0.02)))); })));
}
// function 182218
Value w21763(const Call& c) { (void)c;     Value c2_117711 = c[0]; 
return get(get(c2_117711, NM(703), SITE(193625)), NM(1137), SITE(193626));
}
// function 182315
Value w21792(const Call& c) { (void)c;   const Value f3_117796 = c.fn->held_()[0];  Value p2_117799 = c[0]; 
return ({ const Value t287508 = p2_117799; ({ const Value t287509[] = {Value(0.0), Value(0.0), Value(function(w21793, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_117796)) * 5.0)))}; invoke(t287508, NM(664), SITE(193799), t287509, uint32_t(4)); }); });
}
// function 183592
Value w21990(const Call& c) { (void)c;   const Value P15_118296 = c.fn->held_()[0];  Value p2_118338 = c[0]; 
return f6078(p2_118338, P15_118296, Value(true));
}
// function 183851
Value w22042(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118490 = c[0]; 
(void)({ const Value t289857 = e_118490; invoke(t289857, NM(3890), SITE(196039), nullptr, uint32_t(0)); });
if (truthy(get(e_118490, NM(371), SITE(196040)))) {
{
Value r4_118491 = ({ const Value t289858 = get(self, NM(186), SITE(196041)); invoke(t289858, NM(11), SITE(196042), nullptr, uint32_t(0)); });
(void)({ const Value t289859 = get(self, NM(636), SITE(196043)); ({ const Value t289860[] = {Value(({ Value t289861 = get(e_118490, NM(2558), SITE(196044)); (num(t289861) - num(get(r4_118491, NM(12), SITE(196045)))); })), Value(({ Value t289862 = get(e_118490, NM(2559), SITE(196046)); (num(t289862) - num(get(r4_118491, NM(13), SITE(196047)))); }))}; invoke(t289859, NM(4262), SITE(196048), t289860, uint32_t(2)); }); });
}
} else {
(void)({ const Value t289863 = get(self, NM(636), SITE(196049)); invoke(t289863, NM(113), SITE(196050), nullptr, uint32_t(0)); });
}
(void)({ const bool t289864 = true; set(self, NM(1390), Value(t289864), SITE(196051)); t289864; });
(void)({ const Value t289865 = self; invoke(t289865, NM(2168), SITE(196052), nullptr, uint32_t(0)); });
return undefined;
}
// function 184730
Value w22188(const Call& c) { (void)c;   const Value id_118837 = c.fn->held_()[0];  Value l2_118839 = c[0]; 
return Value(({ Value t290789 = get(l2_118839, NM(80), SITE(196859)); equal(t290789, Value(num(id_118837))); }));
}
// wheel6 185278
Value f22271(Value a2_119228, Value two11_119229, Value p_119222, Value roll5_119225) { Globals& G = *now_; 
(void)({ const Value t291645 = p_119222; ({ const Value t291646[] = {a2_119228, get(G.TRUCK2_6435, NM(61), SITE(197301)), get(G.TRUCK2_6435, NM(61), SITE(197302)), TX(17545)}; invoke(t291645, NM(171), SITE(197303), t291646, uint32_t(4)); }); });
(void)({ const Value t291647 = p_119222; ({ const Value t291648[] = {a2_119228, get(G.TRUCK2_6435, NM(61), SITE(197304)), Value(0.26), TX(17546)}; invoke(t291647, NM(171), SITE(197305), t291648, uint32_t(4)); }); });
(void)({ const Value t291649 = p_119222; ({ const Value t291650[] = {a2_119228, get(G.TRUCK2_6435, NM(61), SITE(197306)), Value((truthy(two11_119229) ? 0.17 : 0.21)), (truthy(two11_119229) ? TX(5879) : TX(4781))}; invoke(t291649, NM(171), SITE(197307), t291650, uint32_t(4)); }); });
(void)({ const Value t291651 = p_119222; ({ const Value t291652[] = {a2_119228, get(G.TRUCK2_6435, NM(61), SITE(197308)), Value(0.06), TX(1840)}; invoke(t291651, NM(171), SITE(197309), t291652, uint32_t(4)); }); });
{ double i_119230 = 0.0;
for (; (i_119230 < 6.0); (i_119230 = (i_119230 + 1.0))) {
{
double e_119231 = (({ double t291654 = (i_119230 / 6.0); (t291654 * num(G.TAU83_6386)); }) - num(roll5_119225));
(void)({ const Value t291655 = p_119222; ({ const Value t291656[] = {add(a2_119228, Value((std::cos(e_119231) * 0.215))), add(get(G.TRUCK2_6435, NM(61), SITE(197310)), Value((std::sin(e_119231) * 0.215))), Value(0.018), TX(17433), Value(0.0)}; invoke(t291655, NM(171), SITE(197311), t291656, uint32_t(5)); }); });
}
} }
return undefined;
}
// sign 185402
Value w22277(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119271 = c[0]; Value n3_119272 = c[1]; 
return ({ const Value t291787[] = {get(c2_119271, NM(174), SITE(197375)), Value(({ double t291788 = G.GLOW3_6429; (t291788 + (num(n3_119272) * 0.16)); })), Value((({ double t291789 = G.GLOW3_6429; (t291789 + (num(n3_119272) * 0.16)); }) + 0.22))}; call(G.st3_6391, undefined, t291787, uint32_t(3)); });
}
// function 185810
Value w22330(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_119404 = c.fn->held_()[0]; const bool low9_119396 = truthy(c.fn->held_()[1]); const double l_119400 = num(c.fn->held_()[2]); const double col_119403 = num(c.fn->held_()[3]); const Value h4_119394 = c.fn->held_()[4]; const double foot8_119405 = num(c.fn->held_()[5]);  Value id_119415 = c[0]; Value i_119416 = c[1]; 
Value s2_119417 = get(element(get(self, NM(4418), SITE(197892)), id_119415), NM(22), SITE(197893)); double y02_119418 = (num(get(L5_119404, NM(13), SITE(197894))) - (low9_119396 ? 2.0 : 8.0));
(void)({ const Value t292326 = global(NM(50), SITE(197895)); ({ const Value t292327[] = {s2_119417, made(SHAPE(3063), {add(Value(((l_119400 + (num(i_119416) * col_119403)) + 3.0)), TX(8)), add(Value((col_119403 - 6.0)), TX(8)), add(Value(y02_119418), TX(8)), add(Value((((num(h4_119394) - foot8_119405) - y02_119418) - 2.0)), TX(8))})}; invoke(t292326, NM(55), SITE(197896), t292327, uint32_t(2)); }); });
return undefined;
}
// function 186784
Value w22456(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_119994 = c.fn->held_()[0]; const Value h4_119995 = c.fn->held_()[1]; const Value i_119989 = c.fn->held_()[2]; const Value what_119987 = c.fn->held_()[3]; const Value size2_119985 = c.fn->held_()[4]; const Value v_119988 = c.fn->held_()[5];  Value p2_119998 = c[0]; 
(void)({ const Value t293743 = p2_119998; ({ const Value t293744[] = {({ Arr* t293745 = array(5); t293745->push(listed({Value(((-num(w_119994)) / 2.0)), Value(0.006)})); t293745->push(listed({Value((num(w_119994) / 2.0)), Value(0.006)})); t293745->push(listed({Value((num(w_119994) / 2.0)), Value(((-num(h4_119995)) + 0.004))})); spread(t293745, ({ const Value t293746 = global(NM(122), SITE(199052)); ({ const Value t293747[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22457, "", 2, {w_119994, h4_119995}, 2))}; invoke(t293746, NM(123), SITE(199053), t293747, uint32_t(2)); }); })); t293745->push(listed({Value(((-num(w_119994)) / 2.0)), Value(((-num(h4_119995)) + 0.004))})); Value{t293745}; }), ({ Value t293748 = listed({TX(17752), TX(17753), TX(17754)}); element(t293748, Jmod(num(i_119989), 3.0)); }), G.INK19_6469, Value(0.0014)}; invoke(t293743, NM(124), SITE(199054), t293744, uint32_t(4)); }); });
(void)({ const Value t293749 = self; ({ const Value t293750[] = {p2_119998, (equal(what_119987, TX(17750)) ? TX(17755) : ({ const Value t293751 = get(self, NM(550), SITE(199055)); ({ const Value t293752[] = {what_119987}; invoke(t293751, NM(554), SITE(199056), t293752, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_119985, Value((num(w_119994) * 0.92)), TX(17756), Value(600.0)}; invoke(t293749, NM(39), SITE(199057), t293750, uint32_t(8)); }); });
(void)({ const Value t293753 = self; ({ const Value t293754[] = {p2_119998, ({ Value t293757 = (less(v_119988, Value(0.0), 1) ? TX(2972) : (equal(what_119987, TX(17750)) ? TX(2) : TX(5093))); add(t293757, ({ const Value t293755 = get(self, NM(550), SITE(199058)); ({ const Value t293756[] = {Value(std::fabs(num(v_119988)))}; invoke(t293755, NM(2105), SITE(199059), t293756, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_119985) * 1.12)), Value((num(w_119994) * 0.92)), (less(v_119988, Value(0.0), 1) ? TX(17757) : TX(17758)), Value(700.0)}; invoke(t293753, NM(39), SITE(199060), t293754, uint32_t(8)); }); });
for (Walk t293758(listed({Value((-0.004)), Value(0.004)})); t293758.next();) { Value d_120001 = t293758.now();
(void)({ const Value t293759 = p2_119998; ({ const Value t293760[] = {Value((num(d_120001) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120001, Value(0.0), 0) ? TX(17759) : TX(17760)), G.INK19_6469, Value(0.002), Value(0.0012)}; invoke(t293759, NM(61), SITE(199061), t293760, uint32_t(8)); }); });
}
(void)({ const Value t293761 = p2_119998; ({ const Value t293762[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12095), Value(0.0)}; invoke(t293761, NM(61), SITE(199062), t293762, uint32_t(6)); }); });
return undefined;
}
// box 188111
Value w22650(const Call& c) { (void)c;     Value q2_120716 = c[0]; 
return made(SHAPE(3087), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4720), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(923), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4245), Value((-10.0)), Value(0.2)})}), Value(function(w22651, "back", 3, {}, 2)), Value(function(w22655, "live", 2, {}, 2))});
}
// school 188264
Value w22678(const Call& c) { (void)c;     Value q2_120777 = c[0]; 
return made(SHAPE(3108), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17989), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14491), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1388), Value((-13.0)), Value(0.6)})}), Value(function(w22679, "back", 3, {}, 2)), Value(function(w22681, "live", 2, {}, 2))});
}
// back 188269
Value w22679(const Call& c) { Globals& G = *now_; (void)c;     Value p_120778 = c[0]; Value w_120779 = c[1]; Value h4_120780 = c[2]; 
(void)({ const Value t295720[] = {p_120778, Value((-0.1)), add(w_120779, Value(0.2)), h4_120780, TX(17990), TX(17991), Value(0.11), Value(0.34)}; call(G.block7_6538, undefined, t295720, uint32_t(8)); });
(void)({ const Value t295721 = p_120778; ({ const Value t295722[] = {Value((-0.1)), Value(0.0), add(w_120779, Value(0.2)), Value(0.42), TX(17172), Value(0.0)}; invoke(t295721, NM(61), SITE(199999), t295722, uint32_t(6)); }); });
for (Walk t295723(listed({Value(2.3), Value(4.6), Value(6.9)})); t295723.next();) { Value a2_120781 = t295723.now();
{
(void)({ const Value t295724 = p_120778; ({ const Value t295725[] = {Value((num(a2_120781) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4424)}; invoke(t295724, NM(61), SITE(200000), t295725, uint32_t(5)); }); });
{ double i_120782 = 0.0;
for (; (i_120782 < 3.0); (i_120782 = (i_120782 + 1.0))) {
(void)({ const Value t295727 = p_120778; ({ const Value t295728[] = {add(a2_120781, Value((i_120782 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t295729 = p_120778; ({ const Value t295730[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17992)}), listed({Value(1.0), TX(1927)})}; invoke(t295729, NM(127), SITE(200001), t295730, uint32_t(6)); }); }), G.INK21_6516}; invoke(t295727, NM(61), SITE(200002), t295728, uint32_t(6)); }); });
} }
{ Box* i_120783 = box(Value(0.0));
for (bool t295731 = false;; t295731 = true) { if (t295731) { i_120783 = box(i_120783->v); (i_120783->v = Value((num(i_120783->v) + 1.0)));
 } if (!less(i_120783->v, Value(4.0), 0)) break;
(void)({ const Value t295732 = p_120778; ({ const Value t295733[] = {({ Value t295734 = add(a2_120781, Value(0.14)); add(t295734, Value((num(i_120783->v) * 0.42))); }), Value(1.36), Value(function(w22680, "", 1, {Value(reinterpret_cast<uint64_t>(i_120783), 0), a2_120781}, 2))}; invoke(t295732, NM(664), SITE(200003), t295733, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t295735 = p_120778; ({ const Value t295736[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17993), G.INK21_6516}; invoke(t295735, NM(61), SITE(200004), t295736, uint32_t(6)); }); });
(void)({ const Value t295737 = p_120778; ({ const Value t295738[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17994), G.INK21_6516}; invoke(t295737, NM(61), SITE(200005), t295738, uint32_t(6)); }); });
(void)({ const Value t295739 = p_120778; ({ const Value t295740[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17994), G.INK21_6516}; invoke(t295739, NM(61), SITE(200006), t295740, uint32_t(6)); }); });
(void)({ const Value t295741 = p_120778; ({ const Value t295742[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6516, Value(0.02)}; invoke(t295741, NM(117), SITE(200007), t295742, uint32_t(3)); }); });
(void)({ const Value t295743[] = {p_120778, w_120779, TX(17995), Value(0.3)}; call(G.tarmac2_6537, undefined, t295743, uint32_t(4)); });
(void)({ const Value t295744 = p_120778; ({ const Value t295745[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17996), Value(0.04)}; invoke(t295744, NM(275), SITE(200008), t295745, uint32_t(7)); }); });
return undefined;
}
// moth 188927
Value w22754(const Call& c) { Globals& G = *now_; (void)c;     Value p_120997 = c[0]; Value t_120998 = c[1]; Value a2_120999 = c[2]; Value b_121000 = c[3]; Value t296290 = c[4]; if (t296290.undef()) t296290 = Value(0.16); Value r4_121001 = t296290; Value t296291 = c[5]; if (t296291.undef()) t296291 = Value(1.0); Value k_121002 = t296291; 
double q2_121003 = (num(t_120998) * 2.1); Value x_121004 = add(a2_120999, Value((num(r4_121001) * num(({ Value t296294 = ({ const Value t296292[] = {Value(q2_121003)}; call(G.sin11_6556, undefined, t296292, uint32_t(1)); }); add(t296294, Value((0.35 * num(({ const Value t296293[] = {Value(((q2_121003 * 2.7) + 1.0))}; call(G.sin11_6556, undefined, t296293, uint32_t(1)); }))))); }))))); Value y_121005 = add(b_121000, Value(({ double t296298 = (num(r4_121001) * 0.7); (t296298 * num(({ Value t296297 = ({ const Value t296295[] = {Value((q2_121003 * 1.3))}; call(G.cos10_6557, undefined, t296295, uint32_t(1)); }); add(t296297, Value((0.3 * num(({ const Value t296296[] = {Value((q2_121003 * 3.1))}; call(G.sin11_6556, undefined, t296296, uint32_t(1)); }))))); }))); }))); double f3_121006 = (0.35 + (0.65 * num(({ const Value t296299[] = {({ const Value t296300[] = {Value((num(t_120998) * 31.0))}; call(G.sin11_6556, undefined, t296300, uint32_t(1)); })}; call(G.abs12_6558, undefined, t296299, uint32_t(1)); }))));
(void)({ const Value t296301 = p_120997; ({ const Value t296302[] = {x_121004, y_121005, Value(function(w22755, "", 1, {Value(f3_121006)}, 2)), Value((0.4 * num(({ const Value t296303[] = {Value((q2_121003 * 1.7))}; call(G.sin11_6556, undefined, t296303, uint32_t(1)); })))), k_121002}; invoke(t296301, NM(664), SITE(200317), t296302, uint32_t(5)); }); });
return undefined;
}
// trees2 188968
Value w22760(const Call& c) { Globals& G = *now_; (void)c;     Value p_121032 = c[0]; Value w_121033 = c[1]; Value y_121034 = c[2]; Value t296343 = c[3]; if (t296343.undef()) t296343 = TX(18100); Value c2_121035 = t296343; Value t296344 = c[4]; if (t296344.undef()) t296344 = Value(16.0); Value n3_121036 = t296344; 
{ double i_121037 = 0.0;
for (; less(Value(i_121037), n3_121036, 0); (i_121037 = (i_121037 + 1.0))) {
{
double r4_121038 = (0.22 + (0.2 * num(({ const Value t296346[] = {Value(5.0), Value(i_121037)}; call(G.hash_268, undefined, t296346, uint32_t(2)); }))));
(void)({ const Value t296347 = p_121032; ({ const Value t296348[] = {Value(((({ double t296350 = (i_121037 + 0.5); (t296350 + (0.4 * (num(({ const Value t296349[] = {Value(6.0), Value(i_121037)}; call(G.hash_268, undefined, t296349, uint32_t(2)); })) - 0.5))); }) / num(n3_121036)) * num(w_121033))), add(y_121034, Value((r4_121038 * 0.7))), Value(r4_121038), c2_121035, Value(0.0)}; invoke(t296347, NM(171), SITE(200332), t296348, uint32_t(5)); }); });
}
} }
(void)({ const Value t296351 = p_121032; ({ const Value t296352[] = {Value((-0.1)), Value((num(y_121034) - 0.2)), add(w_121033, Value(0.2)), Value(0.32), c2_121035, Value(0.0)}; invoke(t296351, NM(61), SITE(200333), t296352, uint32_t(6)); }); });
return undefined;
}
// function 189074
Value w22782(const Call& c) { (void)c;     Value p2_121143 = c[0]; 
(void)({ const Value t296527 = p2_121143; ({ const Value t296528[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18122), Value(0.02)}; invoke(t296527, NM(117), SITE(200408), t296528, uint32_t(3)); }); });
for (Walk t296529(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t296529.next();) { const Value t296530 = listOf(t296529.now()); Value x_121144 = element(t296530, 0.0); Value y_121145 = element(t296530, 1.0); Value d_121146 = element(t296530, 2.0);
(void)({ const Value t296531 = p2_121143; ({ const Value t296532[] = {listed({listed({x_121144, y_121145}), listed({add(x_121144, Value((num(d_121146) * 0.11))), add(y_121145, Value(0.05))}), listed({add(x_121144, Value((num(d_121146) * 0.05))), add(y_121145, Value(0.01))}), listed({add(x_121144, Value((num(d_121146) * 0.1))), Value((num(y_121145) - 0.01))})}), TX(18123)}; invoke(t296531, NM(124), SITE(200409), t296532, uint32_t(2)); }); });
}
(void)({ const Value t296533 = p2_121143; ({ const Value t296534[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18123)}; invoke(t296533, NM(171), SITE(200410), t296534, uint32_t(4)); }); });
(void)({ const Value t296535 = p2_121143; ({ const Value t296536[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18124)}; invoke(t296535, NM(124), SITE(200411), t296536, uint32_t(2)); }); });
return undefined;
}
// function 189438
Value w22846(const Call& c) { Globals& G = *now_; (void)c;     Value p_121320 = c[0]; Value w_121321 = c[1]; Value h4_121322 = c[2]; Value q2_121323 = c[3]; 
(void)({ const Value t297067 = p_121320; ({ const Value t297068[] = {Value((-0.1)), Value((-0.2)), add(w_121321, Value(0.2)), add(h4_121322, Value(0.3)), TX(6048), Value(0.0)}; invoke(t297067, NM(61), SITE(200685), t297068, uint32_t(6)); }); });
{ double i_121324 = 0.0;
for (; (i_121324 < 700.0); (i_121324 = (i_121324 + 1.0))) {
(void)({ const Value t297070 = p_121320; ({ const Value t297071[] = {Value((num(({ const Value t297072[] = {Value(1.0), Value(i_121324)}; call(G.hash_268, undefined, t297072, uint32_t(2)); })) * num(w_121321))), Value(((-0.1) + ({ Value t297074 = ({ const Value t297073[] = {Value(2.0), Value(i_121324)}; call(G.hash_268, undefined, t297073, uint32_t(2)); }); (num(t297074) * num(add(h4_121322, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_121324, 2.0)) ? TX(18215) : TX(18216)), Value(0.0)}; invoke(t297070, NM(61), SITE(200686), t297071, uint32_t(6)); }); });
} }
(void)({ const Value t297075 = p_121320; ({ const Value t297076[] = {Value((-0.1)), Value(0.41), add(w_121321, Value(0.2)), Value(0.1), TX(18217), Value(0.0)}; invoke(t297075, NM(61), SITE(200687), t297076, uint32_t(6)); }); });
{ double i_121325 = 0.0;
for (; (i_121325 < 30.0); (i_121325 = (i_121325 + 1.0))) {
(void)({ const Value t297078 = p_121320; ({ const Value t297079[] = {Value((num(({ const Value t297080[] = {Value(i_121325), Value(3.0)}; call(G.hash_268, undefined, t297080, uint32_t(2)); })) * num(w_121321))), Value((0.41 + (0.1 * num(({ const Value t297081[] = {Value(i_121325), Value(4.0)}; call(G.hash_268, undefined, t297081, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(6048), Value(0.0)}; invoke(t297078, NM(549), SITE(200688), t297079, uint32_t(6)); }); });
} }
if (truthy(({ const Value t297082 = q2_121323; ({ const Value t297083[] = {TX(3243), TX(628)}; invoke(t297082, NM(4441), SITE(200689), t297083, uint32_t(2)); }); }))) {
(void)({ const Value t297084 = p_121320; ({ const Value t297085[] = {Value((-0.1)), Value(0.13), Value(function(w22847, "", 1, {}, 2)), Value(0.012)}; invoke(t297084, NM(664), SITE(200690), t297085, uint32_t(4)); }); });
} else {
(void)({ const Value t297086 = p_121320; ({ const Value t297087[] = {Value((-0.1)), Value(0.13), Value(function(w22848, "", 1, {}, 2)), Value(0.012)}; invoke(t297086, NM(664), SITE(200691), t297087, uint32_t(4)); }); });
}
(void)({ const Value t297088 = p_121320; ({ const Value t297089[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4331), Value(0.016)}; invoke(t297088, NM(117), SITE(200692), t297089, uint32_t(3)); }); });
(void)({ const Value t297090[] = {p_121320, TX(18218), Value(0.8), Value(0.25), Value(0.11), TX(4331), Value(0.06)}; call(G.hand5_6615, undefined, t297090, uint32_t(7)); });
for (Walk t297091(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t297091.next();) { const Value t297092 = listOf(t297091.now()); Value a2_121333 = element(t297092, 0.0); Value b_121334 = element(t297092, 1.0);
{
(void)({ const Value t297093 = p_121320; ({ const Value t297094[] = {a2_121333, b_121334, Value(0.03), TX(18120), G.INK22_6571, Value(0.003)}; invoke(t297093, NM(171), SITE(200693), t297094, uint32_t(6)); }); });
(void)({ const Value t297095 = p_121320; ({ const Value t297096[] = {a2_121333, b_121334, Value(0.02), TX(18121), Value(0.0)}; invoke(t297095, NM(171), SITE(200694), t297096, uint32_t(5)); }); });
}
}
(void)({ const Value t297097 = p_121320; ({ const Value t297098[] = {Value(1.36), Value(0.6), Value(function(w22849, "", 1, {}, 2))}; invoke(t297097, NM(664), SITE(200695), t297098, uint32_t(3)); }); });
return undefined;
}
// rail 189618
Value w22878(const Call& c) { (void)c;      
return made(SHAPE(3141), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18265), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4245), Value((-10.0)), Value(0.6)})}), Value(function(w22879, "back", 3, {}, 2)), Value(function(w22880, "live", 3, {}, 2))});
}
// bus 189632
Value w22883(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4707), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4707), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4896), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22884, "back", 3, {}, 2)), Value(function(w22888, "live", 3, {}, 2)), Value(function(w22889, "over", 1, {}, 2))});
}
// over 189973
Value w22938(const Call& c) { (void)c;     Value p_121537 = c[0]; 
return ({ const Value t297804 = p_121537; ({ const Value t297805[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t297804, NM(524), SITE(200982), t297805, uint32_t(5)); }); });
}
// function 190124
Value w22964(const Call& c) { Globals& G = *now_; (void)c;   const Value i_121601 = c.fn->held_()[0]; const Value C7_121597 = c.fn->held_()[1];  Value p2_121602 = c[0]; 
(void)({ const Value t298042 = p2_121602; ({ const Value t298043[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_121601), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_121597, i_121601), G.INK22_6571, Value((truthy(Jmod(num(i_121601), 2.0)) ? 0.06 : 0.01))}; invoke(t298042, NM(61), SITE(201087), t298043, uint32_t(7)); }); });
if ((Jmod(num(i_121601), 3.0) == 0.0)) {
for (Walk t298044(listed({Value((-0.09)), Value(0.06)})); t298044.next();) { Value x_121603 = t298044.now();
(void)({ const Value t298045 = p2_121602; ({ const Value t298046[] = {x_121603, Value(0.5), Value(0.04), Value(0.4), TX(18386), Value(0.0)}; invoke(t298045, NM(61), SITE(201088), t298046, uint32_t(6)); }); });
}
}
return undefined;
}
// function 190282
Value w22982(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121668 = c.fn->held_()[0]; const Value t_121667 = c.fn->held_()[1];  Value p2_121669 = c[0]; 
(void)({ const Value t298160 = p2_121669; ({ const Value t298161[] = {TX(18394), TX(796), G.INK22_6571, Value(0.0042)}; invoke(t298160, NM(550), SITE(201152), t298161, uint32_t(4)); }); });
(void)({ const Value t298162 = p2_121669; ({ const Value t298163[] = {TX(18395), TX(5875), G.INK22_6571, Value(0.003)}; invoke(t298162, NM(550), SITE(201153), t298163, uint32_t(4)); }); });
(void)({ const Value t298164 = p2_121669; ({ const Value t298165[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18396), Value(0.012)}; invoke(t298164, NM(117), SITE(201154), t298165, uint32_t(3)); }); });
(void)({ const Value t298166 = p2_121669; ({ const Value t298167[] = {TX(18397), TX(18140), Value(0.0)}; invoke(t298166, NM(550), SITE(201155), t298167, uint32_t(3)); }); });
if (truthy(wet7_121668)) {
{ double i_121670 = 0.0;
for (; (i_121670 < 9.0); (i_121670 = (i_121670 + 1.0))) {
{
double u_121671 = Jmod(num(({ double t298170 = (num(t_121667) * 0.35); add(Value(t298170), ({ const Value t298169[] = {Value(i_121670), Value(3.0)}; call(G.hash_268, undefined, t298169, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298171 = p2_121669; ({ const Value t298172[] = {Value(((-0.12) + (0.27 * num(({ const Value t298173[] = {Value(i_121670), Value(1.0)}; call(G.hash_268, undefined, t298173, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_121671))), Value(0.004), Value(0.009), TX(18398), Value(0.0)}; invoke(t298171, NM(549), SITE(201156), t298172, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// gate94 190672
Value w23069(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121946 = c[0]; 
return ({ const Value t298825[] = {Value(2.0), Value(0.0), Value(function(w23070, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4896), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18245), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23072, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298825, uint32_t(4)); });
}
// live 190692
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value p_121961 = c[0]; Value t_121962 = c[1]; Value q3_121963 = c[2]; 
double y_121964 = (num(get(q3_121963, NM(542), SITE(201480))) * 0.22); bool fence_121965 = (equal(get(q3_121963, NM(1128), SITE(201481)), TX(14026)) && less(({ const Value t298862[] = {q3_121963, t_121962}; call(G.now3_6621, undefined, t298862, uint32_t(2)); }), Value(0.4), 1)); Value what_121966 = (equal(get(q3_121963, NM(1128), SITE(201482)), TX(13888)) ? ({ const Value t298863[] = {({ const Value t298864[] = {q3_121963, t_121962}; call(G.now3_6621, undefined, t298864, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6473, undefined, t298863, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t298865[] = {p_121961, Value(1.24), Value((y_121964 - 0.1)), Value((-0.12)), Value(function(w23076, "", 1, {}, 2))}; call(G.slipOf_6631, undefined, t298865, uint32_t(5)); });
(void)({ double t298871 = (num(({ const Value t298866[] = {q3_121963, Value(1.25)}; call(G.pit2_6619, undefined, t298866, uint32_t(2)); })) - 0.04); f6766(p_121961, TX(2649), 0.56, Value(t298871), 1.25, made(SHAPE(3196), {t_121962, TX(1375), (fence_121965 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4983), (fence_121965 ? Value(0.0) : Value(function(w23077, "", 2, {}, 2))), ({ const Value t298867 = q3_121963; ({ const Value t298868[] = {TX(2649), t_121962}; invoke(t298867, NM(2502), SITE(201483), t298868, uint32_t(2)); }); }), (fence_121965 ? TX(2) : (truthy(({ const Value t298869 = q3_121963; ({ const Value t298870[] = {TX(2649), t_121962}; invoke(t298869, NM(2502), SITE(201484), t298870, uint32_t(2)); }); })) ? TX(2) : TX(3001))), Value((truthy(what_121966) ? 1.0 : (-0.2))), (truthy(what_121966) ? TX(4956) : TX(4955)), Value((fence_121965 ? (-0.06) : 0.05))})); });
if (truthy(what_121966)) {
(void)({ const Value t298872 = p_121961; ({ const Value t298873[] = {Value(1.52), Value(((y_121964 - 0.02) + (0.3 * (1.0 - num(what_121966))))), Value(function(w23079, "", 1, {}, 2))}; invoke(t298872, NM(664), SITE(201485), t298873, uint32_t(3)); }); });
}
(void)({ const Value t298874[] = {p_121961, t_121962, Value(0.98), Value((num(get(q3_121963, NM(542), SITE(201486))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6568, undefined, t298874, uint32_t(6)); });
return undefined;
}
// function 191122
Value w23164(const Call& c) { (void)c;     Value a2_122231 = c[0]; Value b_122232 = c[1]; 
return Value(({ Value t299516 = element(a2_122231, 0.0); (num(t299516) - num(element(b_122232, 0.0))); }));
}
// function 191572
Value w23240(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_122434 = c.fn->held_()[0];  Value v_122435 = c[0]; Value k_122436 = c[1]; 
return glue({TX(14808), (truthy(duel_122434) ? element(listed({TX(18659), TX(18660)}), k_122436) : ({ const Value t300202[] = {({ Value t300203 = G.NTH2_5681; element(t300203, add(k_122436, Value(1.0))); })}; call(G.cap4_6646, undefined, t300202, uint32_t(1)); })), TX(14157), ({ const Value t300204[] = {v_122435}; call(G.___6645, undefined, t300204, uint32_t(1)); }), TX(18661)});
}
// back 191791
Value w23275(const Call& c) { Globals& G = *now_; (void)c;     Value p_122615 = c[0]; Value w_122616 = c[1]; Value h4_122617 = c[2]; Value o_122618 = c[3]; 
(void)({ const Value t300614 = p_122615; ({ const Value t300615[] = {Value((-0.1)), Value(0.4), add(w_122616, Value(0.2)), Value(0.62), ({ const Value t300616 = p_122615; ({ const Value t300617[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18782)}), listed({Value(1.0), TX(18783)})}; invoke(t300616, NM(127), SITE(202821), t300617, uint32_t(6)); }); }), Value(0.0)}; invoke(t300614, NM(61), SITE(202822), t300615, uint32_t(6)); }); });
(void)({ const Value t300618[] = {p_122615, w_122616, Value(0.96), Value(0.22), TX(18784), Value(41.0), Value(14.0)}; call(G.ridge8_6684, undefined, t300618, uint32_t(7)); });
(void)({ const Value t300619 = p_122615; ({ const Value t300620[] = {Value((-0.1)), Value(0.4), add(w_122616, Value(0.2)), Value(0.2), TX(18785), Value(0.0)}; invoke(t300619, NM(61), SITE(202823), t300620, uint32_t(6)); }); });
for (Walk t300621(listed({listed({Value((num(w_122616) * 0.36)), Value(1.05)}), listed({Value((num(w_122616) * 0.62)), Value(0.85)}), listed({Value((num(w_122616) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t300621.next();) { const Value t300622 = listOf(t300621.now()); Value a2_122619 = element(t300622, 0.0); Value s2_122620 = element(t300622, 1.0);
(void)({ const Value t300623[] = {p_122615, a2_122619, Value(0.48), s2_122620, a2_122619}; call(G.palm6_6689, undefined, t300623, uint32_t(5)); });
}
return undefined;
}
// function 191973
Value w23318(const Call& c) { Globals& G = *now_; (void)c;   const Value p_122743 = c.fn->held_()[0]; const double X_122741 = num(c.fn->held_()[1]); const double gap3_122739 = num(c.fn->held_()[2]); const Value t_122744 = c.fn->held_()[3];  Value c2_122753 = c[0]; Value k_122754 = c[1]; 
if (truthy(c2_122753)) {
{
(void)({ const Value t300890[] = {p_122743, c2_122753, Value(({ double t300892 = ((X_122741 - 0.1) - (num(k_122754) * gap3_122739)); (t300892 - (num(({ const Value t300891[] = {c2_122753}; call(G.long3_6528, undefined, t300891, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3147), {Value(true)}), Value((f23315(add(k_122754, Value(3.0)), t_122744) - 0.06))}; call(G.auto_6530, undefined, t300890, uint32_t(6)); });
(void)({ const Value t300893[] = {p_122743, add(t_122744, Value((num(k_122754) * 0.7))), Value(({ double t300895 = ((X_122741 - 0.15) - (num(k_122754) * gap3_122739)); (t300895 - num(({ const Value t300894[] = {c2_122753}; call(G.long3_6528, undefined, t300894, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6534, undefined, t300893, uint32_t(5)); });
}
}
return undefined;
}
// seen 192571
Value w23425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_122981 = c[0]; Value was_122982 = c[1]; Value next3_122983 = c[2]; Value show4_122984 = c[3]; 
Value l_122985 = f6752(a2_122981, was_122982, next3_122983, show4_122984);
for (Walk t301622(l_122985); t301622.next();) { Value f3_122986 = t301622.now();
(void)f6758(get(get(self, NM(3849), SITE(203455)), NM(1637), SITE(203456)), next3_122983, f3_122986);
}
if (truthy(lengthOf(l_122985, SITE(203457)))) {
(void)({ const Value t301623 = l_122985; set(self, NM(113), t301623, SITE(203458)); t301623; });
}
return l_122985;
}
// function 192614
Value w23431(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_122993 = c[0]; 
return Value(({ Value t301766 = get(l2_122993, NM(80), SITE(203622)); equal(t301766, Value(num(element(get(self, NM(81), SITE(203623)), 1.0)))); }));
}
// function 192962
Value w23534(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123208 = c.fn->held_()[0];  Value c2_123213 = c[0]; 
return glue({TX(19003), get(c2_123213, NM(2290), SITE(204505)), TX(5153), ((std::fabs((num(get(c2_123213, NM(2290), SITE(204506))) - num(q2_123208))) < 0.005) ? TX(2612) : TX(2)), TX(5095), ({ const Value t302580[] = {element(({ const Value t302581 = get(c2_123213, NM(2168), SITE(204507)); ({ const Value t302582[] = {TX(1)}; invoke(t302581, NM(20), SITE(204508), t302582, uint32_t(1)); }); }), 0.0)}; call(G.h3_6718, undefined, t302580, uint32_t(1)); }), TX(14157), ({ const Value t302583 = get(c2_123213, NM(2290), SITE(204509)); ({ const Value t302584[] = {Value(2.0)}; invoke(t302583, NM(437), SITE(204510), t302584, uint32_t(1)); }); }), TX(19004)});
}
// function 193071
Value w23592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_123333 = c.fn->held_()[0];   
return ({ const Value t302926 = ({ const Value t302924 = more8_123333; ({ const Value t302925[] = {Value(function(w23593, "", 1, {self}, 2))}; invoke(t302924, NM(16), SITE(204869), t302925, uint32_t(1)); }); }); ({ const Value t302927[] = {TX(2)}; invoke(t302926, NM(17), SITE(204870), t302927, uint32_t(1)); }); });
}
// function 193157
Value w23612(const Call& c) { (void)c;     const Value t303123 = listOf(c[0]); Value w_123387 = element(t303123, 0.0); 
return w_123387;
}
// by3 194132
bool f23699(double over25_123521, Value room9_123522, double m3_123518) { 
return (over25_123521 > Jmin(m3_123518, (num(room9_123522) / 2.0)));
}
// function 194208
Value w23708(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123535 = c.fn->held_()[0];  Value e_123536 = c[0]; 
if (G.passing_6830) {
return undefined;
}
if (truthy(({ const Value t303829 = G.eaten_6833; ({ const Value t303830[] = {get(e_123536, NM(2563), SITE(205718))}; invoke(t303829, NM(84), SITE(205719), t303830, uint32_t(1)); }); }))) {
(void)(G.upAt_6839 = ({ const Value t303831 = global(NM(218), SITE(205720)); invoke(t303831, NM(219), SITE(205721), nullptr, uint32_t(0)); }));
}
Value l_123537 = G.late2_6835;
(void)(G.late2_6835 = null);
if (truthy(({ const Value t303839 = ({ const Value t303835 = ({ const Value t303833 = ({ const Value t303832 = l_123537; !truthy(t303832) ? t303832 : Value(!truthy(G.maybe_6834)); }); !truthy(t303833) ? t303833 : Value(equal(n3_123535, TX(5108))); }); !truthy(t303835) ? t303835 : Value(({ Value t303834 = get(e_123536, NM(2563), SITE(205722)); equal(t303834, get(get(l_123537, NM(549), SITE(205723)), NM(2563), SITE(205724))); })); }); !truthy(t303839) ? t303839 : Value(({ double t303838 = ({ Value t303837 = ({ const Value t303836[] = {e_123536}; call(G.fingerTime_51, undefined, t303836, uint32_t(1)); }); (num(t303837) - num(get(l_123537, NM(81), SITE(205725)))); }); (t303838 <= G.HELD3_6832); })); }))) {
{
(void)({ const Value t303840 = G.eaten_6833; ({ const Value t303841[] = {get(e_123536, NM(2563), SITE(205726))}; invoke(t303840, NM(115), SITE(205727), t303841, uint32_t(1)); }); });
(void)(G.passing_6830 = true);
(void)({ const Value t303842 = get(l_123537, NM(428), SITE(205728)); ({ const Value t303843[] = {({ const Value t303844[] = {TX(5108), made(SHAPE(3275), {get(e_123536, NM(2563), SITE(205729))})}; construct(global(NM(2679), SITE(205730)), t303844, uint32_t(2)); })}; invoke(t303842, NM(2607), SITE(205731), t303843, uint32_t(1)); }); });
(void)(G.passing_6830 = false);
(void)(G.upAt_6839 = Value((-9000000000.0)));
if (equal(get(get(l_123537, NM(129), SITE(205732)), NM(80), SITE(205733)), TX(530))) {
{
(void)({ const Value t303845[] = {get(l_123537, NM(129), SITE(205734)), get(l_123537, NM(549), SITE(205735))}; call(G.handTo_6831, undefined, t303845, uint32_t(2)); });
(void)(G.passing_6830 = true);
(void)({ const Value t303846 = get(l_123537, NM(129), SITE(205736)); ({ const Value t303847[] = {({ const Value t303848[] = {TX(5108), made(SHAPE(3275), {get(e_123536, NM(2563), SITE(205737))})}; construct(global(NM(2679), SITE(205738)), t303848, uint32_t(2)); })}; invoke(t303846, NM(2607), SITE(205739), t303847, uint32_t(1)); }); });
(void)(G.passing_6830 = false);
}
} else {
(void)({ const Value t303849[] = {get(l_123537, NM(129), SITE(205740))}; call(G.owe_6840, undefined, t303849, uint32_t(1)); });
}
return undefined;
}
}
Value m3_123538 = G.maybe_6834;
if ((!truthy(m3_123538) || ({ Value t303850 = get(e_123536, NM(2563), SITE(205741)); !equal(t303850, get(get(m3_123538, NM(549), SITE(205742)), NM(2563), SITE(205743))); }))) {
return undefined;
}
(void)(G.maybe_6834 = null);
(void)({ const Value t303851[] = {get(m3_123538, NM(174), SITE(205745))}; call(global(NM(1327), SITE(205744)), undefined, t303851, uint32_t(1)); });
(void)({ const Value t303852 = get(get(m3_123538, NM(129), SITE(205746)), NM(18), SITE(205747)); ({ const Value t303853[] = {TX(3231)}; invoke(t303852, NM(2581), SITE(205748), t303853, uint32_t(1)); }); });
if (equal(n3_123535, TX(5109))) {
return undefined;
}
if (({ double t303856 = ({ Value t303855 = ({ const Value t303854[] = {e_123536}; call(G.fingerTime_51, undefined, t303854, uint32_t(1)); }); (num(t303855) - num(get(m3_123538, NM(81), SITE(205749)))); }); (t303856 > G.HELD3_6832); })) {
{
(void)({ const Value t303857 = G.eaten_6833; ({ const Value t303858[] = {get(e_123536, NM(2563), SITE(205750))}; invoke(t303857, NM(307), SITE(205751), t303858, uint32_t(1)); }); });
(void)(G.upAt_6839 = ({ const Value t303859 = global(NM(218), SITE(205752)); invoke(t303859, NM(219), SITE(205753), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_123538, NM(129), SITE(205754)), NM(80), SITE(205755)), TX(530))) {
{
(void)({ const Value t303860[] = {get(m3_123538, NM(129), SITE(205756)), get(m3_123538, NM(549), SITE(205757))}; call(G.handTo_6831, undefined, t303860, uint32_t(2)); });
(void)(G.passing_6830 = true);
(void)({ const Value t303861 = get(m3_123538, NM(129), SITE(205758)); ({ const Value t303862[] = {({ const Value t303863[] = {TX(5108), made(SHAPE(3275), {get(e_123536, NM(2563), SITE(205759))})}; construct(global(NM(2679), SITE(205760)), t303863, uint32_t(2)); })}; invoke(t303861, NM(2607), SITE(205761), t303862, uint32_t(1)); }); });
(void)(G.passing_6830 = false);
}
} else {
(void)({ const Value t303864[] = {get(m3_123538, NM(129), SITE(205762))}; call(G.owe_6840, undefined, t303864, uint32_t(1)); });
}
return undefined;
}
// function 194452
Value w23738(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304006[] = {Value(false)}; call(G.horn2_6885, undefined, t304006, uint32_t(1)); });
}
// lampDown 194500
Value w23750(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6898, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t304098 = 1.0; set(G.lamps3_6897, NM(227), Value(t304098), SITE(205980)); t304098; });
}
return undefined;
}
// ears3 194759
Value w23807(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19250), (truthy(({ const Value t304306 = G.BIKE_6855; ({ const Value t304307[] = {get(G.S43_6759, NM(495), SITE(206181))}; invoke(t304306, NM(443), SITE(206182), t304307, uint32_t(1)); }); })) ? TX(2813) : TX(19251)), (truthy(({ Value t304309; t304309 = ({ const Value t304311 = ({ Value t304310 = G.ART2_708; element(t304310, get(G.S43_6759, NM(495), SITE(206183))); }); if (t304311.none()) goto L304308; get(t304311, NM(137), SITE(206184)); }); L304308: t304309; })) ? TX(19252) : TX(19253))});
}
// function 195021
Value w23833(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6964, undefined, nullptr, uint32_t(0));
(void)({ const Value t304506[] = {({ const Value t304509 = ({ Value t304507 = G.BOXES4_6969; element(t304507, get(call(G.ruled2_6843, undefined, nullptr, uint32_t(0)), NM(476), SITE(206395))); }); truthy(t304509) ? t304509 : ({ Value t304508 = G.AUTOS_6970; element(t304508, get(call(G.ruled2_6843, undefined, nullptr, uint32_t(0)), NM(1487), SITE(206396))); }); })}; call(G.spellOut_6971, undefined, t304506, uint32_t(1)); });
return undefined;
}
// footwork 195358
Value w23960(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_123853 = call(G.feet3_7047, undefined, nullptr, uint32_t(0)); Value was_123854 = G.padFeet_7046;
if (equal(f3_123853, was_123854)) {
return undefined;
}
(void)({ const Value t305215 = G.pad2_7148; invoke(t305215, NM(4272), SITE(206979), nullptr, uint32_t(0)); });
(void)f6891();
if (truthy(({ const Value t305216 = get(G.S43_6759, NM(2546), SITE(206980)); !truthy(t305216) ? t305216 : Value(!truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t305217[] = {(equal(f3_123853, Value(2.0)) ? glue({TX(19688), ({ const Value t305218 = G.pad2_7148; ({ const Value t305219[] = {TX(14882)}; invoke(t305218, NM(91), SITE(206981), t305219, uint32_t(1)); }); }), TX(19689)}) : (equal(f3_123853, Value(1.0)) ? glue({TX(19690), ({ const Value t305220 = G.pad2_7148; ({ const Value t305221[] = {TX(14882)}; invoke(t305220, NM(91), SITE(206982), t305221, uint32_t(1)); }); }), TX(19691)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8449, undefined, t305217, uint32_t(3)); });
}
return undefined;
}
// way 196069
Value w24067(const Call& c) { Globals& G = *now_; (void)c;     Value run9_123950 = c[0]; Value o_123951 = c[1]; 
return ({ const Value t305833 = G.runs4_7085; ({ const Value t305834[] = {run9_123950, o_123951}; invoke(t305833, NM(474), SITE(207504), t305834, uint32_t(2)); }); });
}
// function 196332
Value w24119(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6759, NM(603), SITE(207700)), TX(3061)) && !equal(get(G.S43_6759, NM(603), SITE(207701)), TX(52)))) {
return call(G.cycMic_6967, undefined, nullptr, uint32_t(0));
}
if ((equal(G.sheet9_6983, TX(3501)) && equal(G.openK_6988, TX(1448)))) {
return f6857(G.sheet9_6983, undefined);
}
if (!equal(G.sheet9_6983, TX(3501))) {
(void)f6857(TX(3501), undefined);
}
(void)(G.openK_6988 = TX(1448));
(void)f6857(TX(3501), Value(true));
return undefined;
}
// evening 197725
Value w24263(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_6994;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w16, "leafwork.js:27 function"},
{(const void*)w36, "leafwork.js:82 function"},
{(const void*)f512, "germanykit.js:63 planted"},
{(const void*)w599, "alpsview.js:121 at19"},
{(const void*)f620, "window.js:21 man4"},
{(const void*)w638, "germanyland.js:128 function"},
{(const void*)w675, "road.js:65 trend"},
{(const void*)f684, "road.js:89 high4"}, {(const void*)w684, "road.js:89 high4"},
{(const void*)f783, "road.js:175 find2"}, {(const void*)w783, "road.js:175 find2"},
{(const void*)w893, "roadkit.js:86 function"},
{(const void*)w1028, "figure.js:212 hat"},
{(const void*)f1080, "fauna.js:188 mane"},
{(const void*)w1292, "restplace.js:46 function"},
{(const void*)w1415, "stationlocal.js:110 function"},
{(const void*)g1632, "stationwild.js:57 function"}, {(const void*)w1632, "stationwild.js:57 function"},
{(const void*)f2029, "weatherview.js:22 edge4"},
{(const void*)w2043, "shopwrecks.js:31 function"},
{(const void*)f2095, "groundwork.js:8 groundwork"},
{(const void*)f2222, "light.js:60 die2"},
{(const void*)f2250, "lightview.js:17 beams"},
{(const void*)w2295, "roadview.js:385 function"},
{(const void*)w2322, "roadview.js:420 function"},
{(const void*)f2341, "roadview.js:469 foam"},
{(const void*)f2416, "roadview.js:589 r4"}, {(const void*)w2416, "roadview.js:589 r4"},
{(const void*)w2473, "roadview.js:726 function"},
{(const void*)f2516, "roadview.js:789 txt"}, {(const void*)w2516, "roadview.js:789 txt"},
{(const void*)w2524, "roadview.js:809 function"},
{(const void*)w2539, "roadview.js:830 function"},
{(const void*)f2588, "roadview.js:206 frost"}, {(const void*)w2588, "roadview.js:206 frost"},
{(const void*)f2609, "roadview.js:223 seaRaw"},
{(const void*)w2648, "roadview.js:330 function"},
{(const void*)f2654, "roadview.js:344 part_"},
{(const void*)f2702, "roadview.js:937 edge7"},
{(const void*)f2799, "nevadaview.js:136 all6"},
{(const void*)f2858, "nevadaland.js:89 area6"},
{(const void*)f3034, "stalls.js:26 stand3"},
{(const void*)w3070, "africamarket.js:90 function"},
{(const void*)f3127, "asiaview.js:192 over12"}, {(const void*)w3127, "asiaview.js:192 over12"},
{(const void*)f3332, "floridaplaces.js:78 boards9"},
{(const void*)f3353, "floridaplaces.js:128 band7"},
{(const void*)f3364, "floridacity.js:38 r4"},
{(const void*)f3726, "dreamview.js:131 rock"},
{(const void*)f3814, "japantokyo.js:82 yc"},
{(const void*)w3843, "japantokyo.js:139 function"},
{(const void*)f3877, "japantokyo.js:185 greenboard"},
{(const void*)f3961, "japansights.js:60 shrines"}, {(const void*)w3961, "japansights.js:60 shrines"},
{(const void*)f4059, "coarse.js:88 farms"},
{(const void*)f4089, "bridges.js:44 put7"},
{(const void*)w4125, "earth.js:65 function"},
{(const void*)w4162, "earth.js:86 function"},
{(const void*)f4189, "earth.js:118 bedOf2"},
{(const void*)w4224, "gorge.js:62 function"},
{(const void*)f4334, "roofs.js:130 p"},
{(const void*)f4386, "borewall.js:7 at19"},
{(const void*)f4441, "sites.js:292 glider"},
{(const void*)w4605, "form3.js:102 function"},
{(const void*)w4633, "form3.js:152 function"},
{(const void*)w4661, "form3.js:131 function"},
{(const void*)w4838, "meet.js:44 function"},
{(const void*)f4896, "gate.js:25 gates"},
{(const void*)f4946, "tokyo.js:35 up6"}, {(const void*)w4946, "tokyo.js:35 up6"},
{(const void*)f4988, "wetland.js:16 pond2"},
{(const void*)w4990, "wetland.js:17 function"},
{(const void*)f5018, "skin.js:20 bare6"},
{(const void*)w5123, "solid.js:69 function"},
{(const void*)f5173, "solid.js:87 at20"},
{(const void*)w5201, "solid.js:117 function"},
{(const void*)w5240, "solid.js:151 sheet"},
{(const void*)w5260, "solid.js:163 free"},
{(const void*)f5265, "out.js:79 s2"},
{(const void*)w5266, "out.js:81 function"},
{(const void*)f5339, "fork.js:16 col"},
{(const void*)f5354, "scene.js:208 leg2"},
{(const void*)w5398, "order.js:13 function"},
{(const void*)w5540, "builder.js:23 function"},
{(const void*)f5563, "builder.js:90 put8"},
{(const void*)w5633, "builder.js:54 function"},
{(const void*)w5654, "builder.js:135 function"},
{(const void*)w5687, "story.js:535 run9"},
{(const void*)w5724, "careerroad.js:33 function"},
{(const void*)w5823, "career.js:423 function"},
{(const void*)f5851, "career.js:535 clear2"},
{(const void*)w5880, "career.js:723 function"},
{(const void*)f6005, "shopcal.js:10 car3"},
{(const void*)w6015, "shopyard.js:7 function"},
{(const void*)w6128, "shopunder.js:39 function"},
{(const void*)w6144, "shopollie.js:53 function"},
{(const void*)w6192, "shopollie.js:129 function"},
{(const void*)w6195, "shopollie.js:131 function"},
{(const void*)w6310, "shophome.js:67 function"},
{(const void*)w6342, "shopshed.js:23 function"},
{(const void*)w6446, "shopshed.js:240 function"},
{(const void*)w6564, "shopacts.js:46 at"},
{(const void*)w6579, "shopacts.js:62 draw"},
{(const void*)w6665, "shopdeal.js:26 function"},
{(const void*)w6701, "shopdeal.js:113 function"},
{(const void*)w6717, "shopbig.js:24 view"},
{(const void*)f6768, "storynear.js:70 far8"},
{(const void*)f6852, "main.js:360 setRule"}, {(const void*)w6852, "main.js:360 setRule"},
{(const void*)f6871, "main.js:548 sitIn"},
{(const void*)w6935, "clocks.js:1 large"},
{(const void*)w6990, "draw.js:118 read"},
{(const void*)w7008, "draw.js:172 stoop"},
{(const void*)w7011, "draw.js:179 roomy"},
{(const void*)w7060, "draw.js:252 constructor"},
{(const void*)w7130, "draw.js:355 X"},
{(const void*)w7213, "dials2.js:164 back"},
{(const void*)w7385, "dials.js:87 function"},
{(const void*)f7389, "dials.js:91 rnd5"},
{(const void*)w7554, "dials.js:408 function"},
{(const void*)w7569, "dials.js:421 pos"},
{(const void*)w7581, "dials.js:433 X"},
{(const void*)w7619, "dials.js:504 small"},
{(const void*)w7674, "clocks.js:27 V"},
{(const void*)w7710, "clocks.js:184 on"},
{(const void*)w7850, "ready.js:21 function"},
{(const void*)w7958, "paint.js:83 draw"},
{(const void*)w8025, "threewheel.js:15 both"},
{(const void*)w8277, "traffic.js:425 back"},
{(const void*)w8379, "traffic.js:606 lid"},
{(const void*)w8420, "traffic.js:655 nose"},
{(const void*)w8547, "bones.js:5 unit2"},
{(const void*)w8608, "dusk.js:41 fromEnd"},
{(const void*)w8692, "young.js:6 function"},
{(const void*)w8715, "young.js:25 spoke2"},
{(const void*)w8723, "young.js:74 front"},
{(const void*)w8822, "bikes.js:283 front"},
{(const void*)w8945, "icons.js:271 front"},
{(const void*)w9121, "hoods.js:7 swell"},
{(const void*)w9143, "hoods.js:38 draw"},
{(const void*)f9160, "hoods.js:64 D11"},
{(const void*)f9181, "hoods.js:87 q2"},
{(const void*)w9219, "room.js:27 high"},
{(const void*)w9221, "room.js:28 f"},
{(const void*)w9392, "tunnelwall.js:28 strokes"},
{(const void*)w9649, "germanchurches.js:32 draw"},
{(const void*)f9685, "germanydom.js:44 q2"}, {(const void*)w9685, "germanydom.js:44 q2"},
{(const void*)w9697, "germanydom.js:58 r"},
{(const void*)w9747, "pumproofs.js:39 topAhead"},
{(const void*)w9757, "pumproofs.js:40 topSide"},
{(const void*)f9875, "alpsview.js:79 P15"},
{(const void*)w9894, "alpsview.js:102 fences"},
{(const void*)w9921, "alpsview.js:149 wedding"},
{(const void*)w10026, "germanysights.js:160 function"},
{(const void*)w10027, "germanysights.js:161 function"},
{(const void*)w10062, "germanyland.js:44 tanks"},
{(const void*)w10363, "roadhorn.js:61 flash"},
{(const void*)w10373, "roaddrivers.js:70 bell"},
{(const void*)w10422, "roadfast.js:77 function"},
{(const void*)w10431, "roadfast.js:82 function"},
{(const void*)w10499, "roadroom.js:17 rate"},
{(const void*)w10500, "roadroom.js:18 secs"},
{(const void*)w10641, "traffic.js:19 constructor"},
{(const void*)w10988, "fauna.js:10 function"},
{(const void*)w11098, "roadside.js:103 block"},
{(const void*)w11141, "stationroom.js:5 clamp6"},
{(const void*)w11147, "stationroom.js:22 function"},
{(const void*)w11172, "stationroom.js:54 busy3"},
{(const void*)w11243, "roadstop.js:113 step"},
{(const void*)w11279, "roadstop.js:183 put"},
{(const void*)g11316, "stationlocal.js:26 function"}, {(const void*)w11316, "stationlocal.js:26 function"},
{(const void*)w11357, "stationplays.js:12 P8"},
{(const void*)g11369, "stationplays.js:80 function"}, {(const void*)w11369, "stationplays.js:80 function"},
{(const void*)w11407, "stationplays.js:105 when"},
{(const void*)w11427, "stationplays.js:112 function"},
{(const void*)g11509, "stationlife.js:102 all"}, {(const void*)w11509, "stationlife.js:102 all"},
{(const void*)w11603, "stationlife.js:205 function"},
{(const void*)w11659, "stationlife.js:262 lounger"},
{(const void*)w11682, "stationlife.js:264 pram"},
{(const void*)w11705, "roadsky.js:31 constructor"},
{(const void*)w11795, "shopthings.js:1 dog"},
{(const void*)w11836, "cloudpaint.js:10 function"},
{(const void*)w11859, "cloudpaint.js:110 cb"},
{(const void*)w11874, "cloudpaint.js:166 fall"},
{(const void*)w11907, "clouds.js:50 day_"},
{(const void*)w11912, "clouds.js:93 function"},
{(const void*)f12080, "wild.js:145 yAt"},
{(const void*)w12086, "wild.js:150 foot8"},
{(const void*)w12125, "weatherview.js:95 puddles"},
{(const void*)w12149, "weatherview.js:177 stones"},
{(const void*)w12314, "outside.js:8 fetchOut"},
{(const void*)w12358, "roaddust.js:37 put7"},
{(const void*)w12381, "roadpaint.js:8 path2"},
{(const void*)w12400, "light.js:21 tintOf"},
{(const void*)w12633, "alpsvillage.js:76 dorfkirche"},
{(const void*)w12664, "alpsland.js:29 share"},
{(const void*)w12817, "nevadaview.js:14 lines"},
{(const void*)w12822, "nevadaview.js:20 tube5"},
{(const void*)w12834, "nevadaview.js:33 paloverde"},
{(const void*)w12905, "nevadaview.js:241 function"},
{(const void*)w12975, "nevadaview.js:351 Y"},
{(const void*)w13074, "nevadaregions.js:52 function"},
{(const void*)w13158, "nevadasights.js:62 fountains"},
{(const void*)w13229, "nevadasights.js:144 mudspires"},
{(const void*)w13256, "nevadalittles.js:10 byWater"},
{(const void*)w13279, "nevadalittles.js:27 r"},
{(const void*)w13310, "nevadalittles.js:78 showgirls"},
{(const void*)w13502, "africaplants.js:16 thorn"},
{(const void*)w13512, "africaplants.js:21 banana"},
{(const void*)w13548, "africaplants.js:35 papyrus"},
{(const void*)w13568, "africalittles.js:4 straight3"},
{(const void*)w13602, "africalittles.js:43 guineas"},
{(const void*)w13613, "africalittles.js:47 cheetah"},
{(const void*)w13667, "africalittles.js:95 nestpole"},
{(const void*)w13698, "africaview.js:30 function"},
{(const void*)w13725, "africaview.js:55 bathing"},
{(const void*)w13783, "stalls.js:18 function"},
{(const void*)w13801, "stalls.js:42 K_"},
{(const void*)w14205, "africaplaces.js:25 rift"},
{(const void*)w14265, "africaplaces.js:178 bandas"},
{(const void*)w14276, "africaplaces.js:188 berghouse"},
{(const void*)w14292, "africaplaces.js:211 honeystand"},
{(const void*)w14302, "africaplaces.js:223 function"},
{(const void*)w14321, "africa.js:9 school"},
{(const void*)w14432, "asiabazaar.js:56 fronts10"},
{(const void*)w14437, "asiabazaar.js:63 P03"},
{(const void*)w14492, "asia.js:84 species"},
{(const void*)w14597, "floridaview.js:196 watertank"},
{(const void*)w14668, "floridaview.js:276 gatorfloat"},
{(const void*)w14684, "floridaview.js:293 bikesrow"},
{(const void*)w14704, "floridaplaces.js:9 season2"},
{(const void*)w14710, "floridaplaces.js:16 grid"},
{(const void*)w14725, "floridaplaces.js:41 flat8"},
{(const void*)w14745, "floridaplaces.js:158 function"},
{(const void*)w14774, "floridaplaces.js:190 trainingtrack"},
{(const void*)w14805, "floridaplaces.js:213 spongeboats"},
{(const void*)w14867, "floridaplaces.js:280 function"},
{(const void*)w14910, "floridacity.js:52 function"},
{(const void*)w14934, "florida.js:41 function"},
{(const void*)w14997, "moonlock.js:30 lockState"},
{(const void*)w15086, "moontown.js:16 function"},
{(const void*)w15301, "moonlockview.js:125 bystander"},
{(const void*)w15403, "dreamview.js:118 function"},
{(const void*)f15510, "japankit.js:85 sw"},
{(const void*)w15570, "japantokyo.js:45 roofOf"},
{(const void*)w15658, "japanplaces.js:41 waterfall"},
{(const void*)w15745, "japanlittles.js:40 spa"},
{(const void*)w15774, "japanlittles.js:78 mikoshi"},
{(const void*)w15879, "japanview.js:38 behind"},
{(const void*)w15944, "track.js:40 spotOf"},
{(const void*)w16042, "earth.js:20 pines"},
{(const void*)f16124, "roofs.js:80 g"},
{(const void*)w16180, "rails.js:55 constructor"},
{(const void*)w16241, "sites.js:49 trolley"},
{(const void*)w16256, "sites.js:69 each"},
{(const void*)w16298, "sites.js:131 rail"},
{(const void*)w16362, "sites.js:230 function"},
{(const void*)w16394, "canyon.js:10 ridge7"},
{(const void*)w16496, "moon.js:56 function"},
{(const void*)w16614, "moon.js:152 function"},
{(const void*)w16643, "moon.js:158 function"},
{(const void*)w16647, "moon.js:160 avenue"},
{(const void*)f16726, "moon.js:238 w"},
{(const void*)w16798, "meet.js:1 lights"},
{(const void*)w16981, "scene.js:182 piece"},
{(const void*)f17019, "scene.js:205 U3"},
{(const void*)f17055, "scene.js:232 made5"},
{(const void*)w17163, "scene.js:359 work"},
{(const void*)w17170, "scene.js:366 function"},
{(const void*)w17197, "scene.js:398 beside"},
{(const void*)w17262, "sky.js:47 herd"},
{(const void*)w17271, "sky.js:73 function"},
{(const void*)w17370, "out.js:43 function"},
{(const void*)w17479, "herd.js:37 function"},
{(const void*)w17485, "moonview.js:8 draw"},
{(const void*)w17539, "folk.js:30 function"},
{(const void*)w17606, "others.js:61 beam2"},
{(const void*)f17625, "fall.js:38 h4"},
{(const void*)w17694, "view.js:66 function"},
{(const void*)w17696, "view.js:68 function"},
{(const void*)w17725, "view.js:97 function"},
{(const void*)w17729, "view.js:107 gusts"},
{(const void*)w17771, "cab.js:7 hex11"},
{(const void*)w17866, "crash.js:1 sheet"},
{(const void*)w17905, "scene.js:136 thumb"},
{(const void*)w18051, "scene.js:658 sparks"},
{(const void*)w18057, "crash.js:9 mix13"},
{(const void*)w18078, "crash.js:68 look"},
{(const void*)w18102, "crash.js:126 function"},
{(const void*)w18145, "strip.js:4 clamp22"},
{(const void*)w18195, "carbook.js:14 len2"},
{(const void*)w18204, "order.js:4 function"},
{(const void*)w18234, "profile.js:17 function"},
{(const void*)w18445, "eveningroad.js:46 leave"},
{(const void*)w18470, "evening.js:62 function"},
{(const void*)w18509, "crowd.js:104 stalled"},
{(const void*)w18720, "surroundlife.js:135 function"},
{(const void*)w18763, "surroundlife.js:180 function"},
{(const void*)w18764, "surroundlife.js:182 function"},
{(const void*)w18878, "surround.js:91 function"},
{(const void*)w18959, "surround.js:165 function"},
{(const void*)w18988, "surround.js:212 takes"},
{(const void*)w19092, "station.js:126 function"},
{(const void*)w19104, "station.js:140 hum"},
{(const void*)f19184, "radio.js:53 F6"},
{(const void*)w19212, "announcer.js:55 on14"},
{(const void*)w19267, "announcer.js:103 function"},
{(const void*)f19364, "stage.js:160 box11"},
{(const void*)w19398, "venue.js:54 blind"},
{(const void*)w19464, "venue.js:151 function"},
{(const void*)w19470, "venue.js:157 function"},
{(const void*)f19478, "venue.js:164 X"},
{(const void*)w19489, "venue.js:174 bk"},
{(const void*)w19501, "board.js:11 LEN"},
{(const void*)w19726, "tour.js:147 blinking"},
{(const void*)w19780, "tour.js:274 function"},
{(const void*)w19924, "pad.js:64 function"},
{(const void*)w19927, "pad.js:76 letGo"},
{(const void*)w19942, "rumble.js:28 step"},
{(const void*)w19978, "heat.js:26 unlike2"},
{(const void*)w20127, "story.js:212 none"},
{(const void*)w20136, "story.js:229 lines"},
{(const void*)w20175, "story.js:285 tease"},
{(const void*)w20192, "story.js:318 ask"},
{(const void*)w20233, "story.js:383 ask"},
{(const void*)w20515, "career.js:490 ok"},
{(const void*)w20576, "career.js:505 function"},
{(const void*)w20633, "career.js:582 bottle"},
{(const void*)w20654, "career.js:601 function"},
{(const void*)w20674, "career.js:632 between"},
{(const void*)w20737, "career.js:889 southern"},
{(const void*)w20771, "career.js:970 function"},
{(const void*)w20779, "career.js:973 function"},
{(const void*)w20783, "career.js:974 function"},
{(const void*)w20803, "career.js:1007 function"},
{(const void*)w20812, "career.js:1011 function"},
{(const void*)w20871, "career.js:1042 paint"},
{(const void*)w20981, "careerrun.js:102 rival"},
{(const void*)w21096, "shopmarta.js:39 function"},
{(const void*)w21241, "shopollie.js:108 function"},
{(const void*)w21257, "shopollie.js:120 key4"},
{(const void*)w21259, "shopollie.js:125 things17"},
{(const void*)w21600, "shopshed.js:80 key"},
{(const void*)w21601, "shopshed.js:80 state"},
{(const void*)w21654, "shopshed.js:156 function"},
{(const void*)w21671, "shopshed.js:211 fumes2"},
{(const void*)f21753, "shoplife.js:28 far8"},
{(const void*)w21763, "shoplife.js:30 function"},
{(const void*)w21792, "shoplife.js:38 function"},
{(const void*)w21990, "shop.js:86 function"},
{(const void*)w22042, "shopview.js:19 function"},
{(const void*)w22188, "shopfilm.js:55 function"},
{(const void*)f22271, "firstplaces.js:135 wheel6"},
{(const void*)w22277, "firstplaces.js:155 sign"},
{(const void*)w22330, "firstevening.js:85 function"},
{(const void*)w22456, "tin.js:99 function"},
{(const void*)w22650, "weekcard.js:145 box"},
{(const void*)w22678, "weekcard.js:163 school"},
{(const void*)w22679, "weekcard.js:164 back"},
{(const void*)w22754, "storynear.js:102 moth"},
{(const void*)w22760, "storyart.js:22 trees2"},
{(const void*)w22782, "storyart.js:40 function"},
{(const void*)w22846, "storyart.js:95 function"},
{(const void*)w22878, "storyart.js:111 rail"},
{(const void*)w22883, "storyart.js:113 bus"},
{(const void*)w22938, "storyart.js:137 over"},
{(const void*)w22964, "storyart.js:147 function"},
{(const void*)w22982, "storyart.js:167 function"},
{(const void*)w23069, "storyart.js:203 gate94"},
{(const void*)w23075, "storyart.js:205 live"},
{(const void*)w23164, "storyart.js:247 function"},
{(const void*)w23240, "roadpages.js:36 function"},
{(const void*)w23275, "roadcards.js:39 back"},
{(const void*)w23318, "roadcards.js:72 function"},
{(const void*)w23425, "careerview.js:103 seen"},
{(const void*)w23431, "careerview.js:110 function"},
{(const void*)w23534, "careerview.js:214 function"},
{(const void*)w23592, "careerview.js:272 function"},
{(const void*)w23612, "storyvoice.js:23 function"},
{(const void*)f23699, "main.js:235 by3"},
{(const void*)w23708, "main.js:245 function"},
{(const void*)w23738, "main.js:280 function"},
{(const void*)w23750, "main.js:287 lampDown"},
{(const void*)w23807, "main.js:318 ears3"},
{(const void*)w23833, "main.js:352 function"},
{(const void*)w23960, "main.js:463 footwork"},
{(const void*)w24067, "main.js:557 way"},
{(const void*)w24119, "main.js:595 function"},
{(const void*)w24263, "main.js:834 evening"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
