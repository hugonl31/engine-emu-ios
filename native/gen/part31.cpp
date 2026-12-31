#include "game.hpp"
// put7 9984
Value f41(double X2_7907, Value m4_7908, Value more8_7909, Value out10_7876, Value side7_7871, double n3_7887, double id_7886, Value w_7867, bool front6_7885, Value q2_7875) { 
double k2_7910 = f40(X2_7907, m4_7908, w_7867, side7_7871, front6_7885, q2_7875);
(void)({ const Value t480 = out10_7876; ({ const Value t481[] = {({ Obj* t482 = object(8); t482->put(NM(114), Value(X2_7907)); t482->put(NM(115), side7_7871); t482->put(NM(139), Value((30.0 + k2_7910))); t482->put(NM(143), Value((num(side7_7871) * k2_7910))); t482->put(NM(146), Value(n3_7887)); t482->put(NM(141), Value(id_7886)); t482->put(NM(145), Value(1.0)); copyInto(t482, more8_7909); Value{t482}; })}; invoke(t480, NM(2), SITE(371), t481, uint32_t(1)); }); });
return undefined;
}
// function 10134
Value w59(const Call& c) { (void)c;   const double x_8007 = num(c.fn->held_()[0]); const double y_8008 = num(c.fn->held_()[1]);  Value __8009 = c[0]; Value i_8010 = c[1]; 
double u_8011 = ((num(i_8010) / 12.0) * M_PI);
return listed({Value((x_8007 - (std::cos(u_8011) * 0.6))), Value((y_8008 + (std::sin(u_8011) * 0.28)))});
}
// mast 13831
Value f242(Value K_9465, Value P15_9466, Value a2_9467, double H6_9468, double on13_9469) { 
(void)({ const Value t2999 = P15_9466; ({ const Value t3000[] = {listed({listed({Value((num(a2_9467) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9467) - 1.6)), Value(H6_9468)})}), listed({listed({add(a2_9467, Value(2.6)), Value((-1.0))}), listed({add(a2_9467, Value(1.6)), Value(H6_9468)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_9466, NM(265), SITE(1948))))))}; invoke(t2999, NM(286), SITE(1949), t3000, uint32_t(5)); }); });
(void)({ const Value t3001 = P15_9466; ({ const Value t3002[] = {listed({listed({listed({Value((num(a2_9467) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9467) - 1.6)), Value(H6_9468)})}), listed({listed({add(a2_9467, Value(2.6)), Value((-1.0))}), listed({add(a2_9467, Value(1.6)), Value(H6_9468)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_9466, NM(265), SITE(1950))))))}; invoke(t3001, NM(276), SITE(1951), t3002, uint32_t(3)); }); });
(void)({ const Value t3003 = P15_9466; ({ const Value t3004[] = {Value((num(a2_9467) - 5.0)), Value(H6_9468), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t3003, NM(113), SITE(1952), t3004, uint32_t(5)); }); });
if ((on13_9469 > 0.02)) {
{
(void)({ const Value t3005 = P15_9466; ({ const Value t3006[] = {Value((num(a2_9467) - 4.6)), Value((H6_9468 + 0.4)), Value(9.2), Value(4.2), ({ const Value t3007 = K_9465; ({ const Value t3008[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_9469))}; invoke(t3007, NM(263), SITE(1953), t3008, uint32_t(2)); }); }), Value(false)}; invoke(t3005, NM(113), SITE(1954), t3006, uint32_t(6)); }); });
Value c2_9470 = get(K_9465, NM(160), SITE(1955)); double r_9471 = (26.0 * num(get(P15_9466, NM(265), SITE(1956)))); Value x_9472 = ({ const Value t3009 = P15_9466; ({ const Value t3010[] = {a2_9467}; invoke(t3009, NM(114), SITE(1957), t3010, uint32_t(1)); }); }); Value y_9473 = ({ const Value t3011 = P15_9466; ({ const Value t3012[] = {Value((H6_9468 + 2.5))}; invoke(t3011, NM(271), SITE(1958), t3012, uint32_t(1)); }); }); Value g_9474 = ({ const Value t3013 = c2_9470; ({ const Value t3014[] = {x_9472, y_9473, Value(0.0), x_9472, y_9473, Value(r_9471)}; invoke(t3013, NM(44), SITE(1959), t3014, uint32_t(6)); }); });
(void)({ const Value t3015 = g_9474; ({ const Value t3016[] = {Value(0.0), ({ const Value t3017 = K_9465; ({ const Value t3018[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_9469))}; invoke(t3017, NM(263), SITE(1960), t3018, uint32_t(2)); }); })}; invoke(t3015, NM(45), SITE(1961), t3016, uint32_t(2)); }); });
(void)({ const Value t3019 = g_9474; ({ const Value t3020[] = {Value(0.25), ({ const Value t3021 = K_9465; ({ const Value t3022[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_9469))}; invoke(t3021, NM(263), SITE(1962), t3022, uint32_t(2)); }); })}; invoke(t3019, NM(45), SITE(1963), t3020, uint32_t(2)); }); });
(void)({ const Value t3023 = g_9474; ({ const Value t3024[] = {Value(0.6), ({ const Value t3025 = K_9465; ({ const Value t3026[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_9469))}; invoke(t3025, NM(263), SITE(1964), t3026, uint32_t(2)); }); })}; invoke(t3023, NM(45), SITE(1965), t3024, uint32_t(2)); }); });
(void)({ const Value t3027 = g_9474; ({ const Value t3028[] = {Value(1.0), ({ const Value t3029 = K_9465; ({ const Value t3030[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t3029, NM(263), SITE(1966), t3030, uint32_t(2)); }); })}; invoke(t3027, NM(45), SITE(1967), t3028, uint32_t(2)); }); });
(void)({ const Value t3031 = g_9474; set(c2_9470, NM(27), t3031, SITE(1968)); t3031; });
(void)({ const Value t3032 = c2_9470; ({ const Value t3033[] = {Value((num(x_9472) - r_9471)), Value((num(y_9473) - r_9471)), Value((2.0 * r_9471)), Value((2.0 * r_9471))}; invoke(t3032, NM(46), SITE(1969), t3033, uint32_t(4)); }); });
}
}
return undefined;
}
// high4 20508
Value f337(Value x2_10297, Value humps_10203, double m3_10194, Value X_10192, Value E2_10200, Value H6_10198, Value G17_10199) { Globals& G = *now_; 
Value q2_10298 = f336(x2_10297, m3_10194, X_10192, E2_10200, H6_10198, G17_10199);
for (Walk t5087(humps_10203); t5087.next();) { const Value t5088 = listOf(t5087.now()); Value c0_10299 = element(t5088, 0.0); Value half6_10300 = element(t5088, 1.0); Value H7_10301 = element(t5088, 2.0);
{
double u_10302 = ((num(x2_10297) - num(c0_10299)) / num(half6_10300));
if ((std::fabs(u_10302) < 1.0)) {
{
double w_10303 = (G.PI2_798 / num(half6_10300));
(void)({ const Value t5089 = q2_10298; const Value t5090 = Value(0.0); const Value t5091 = element(t5089, t5090); const Value t5092 = add(t5091, Value(((num(H7_10301) * (1.0 + std::cos((G.PI2_798 * u_10302)))) / 2.0))); put(t5089, t5090, t5092); t5092; });
(void)({ const Value t5093 = q2_10298; const Value t5094 = Value(1.0); const Value t5095 = element(t5093, t5094); const double t5096 = (num(t5095) - (({ double t5097 = (num(H7_10301) * w_10303); (t5097 * std::sin((G.PI2_798 * u_10302))); }) / 2.0)); put(t5093, t5094, Value(t5096)); t5096; });
(void)({ const Value t5098 = q2_10298; const Value t5099 = Value(2.0); const Value t5100 = element(t5098, t5099); const double t5101 = (num(t5100) - (({ double t5102 = ((num(H7_10301) * w_10303) * w_10303); (t5102 * std::cos((G.PI2_798 * u_10302))); }) / 2.0)); put(t5098, t5099, Value(t5101)); t5101; });
}
}
}
}
return q2_10298;
}
Value w337(const Call& c) { (void)c; const Value humps_10203 = c.fn->held_()[0]; const double m3_10194 = num(c.fn->held_()[1]); const Value X_10192 = c.fn->held_()[2]; const Value E2_10200 = c.fn->held_()[3]; const Value H6_10198 = c.fn->held_()[4]; const Value G17_10199 = c.fn->held_()[5]; return Value(f337(c[0], humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199)); }
// function 20728
Value w373(const Call& c) { (void)c;     Value i_10446 = c[0]; 
return Value(equal(get(i_10446, NM(57), SITE(3308)), TX(48)));
}
// tube 22733
Value f541(Value q2_11406, Value d_11407, double s2_11408, Value slab3_11409, double dim15_11410) { Globals& G = *now_; if (missing(slab3_11409)) slab3_11409 = Value(1.0); if (missing(dim15_11410)) dim15_11410 = 1.0; 
Value m3_11411 = ({ const Value t6547 = G.kept3_896; ({ const Value t6548[] = {q2_11406}; invoke(t6547, NM(197), SITE(4118), t6548, uint32_t(1)); }); });
if (({ Value t6549 = m3_11411; !equal(t6549, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t6550 = G.kept3_896; ({ const Value t6551[] = {q2_11406}; invoke(t6550, NM(528), SITE(4119), t6551, uint32_t(1)); }); });
(void)({ const Value t6552 = G.kept3_896; ({ const Value t6553[] = {q2_11406, m3_11411}; invoke(t6552, NM(200), SITE(4120), t6553, uint32_t(2)); }); });
return m3_11411;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_11412 = (num(element(get(d_11407, NM(533), SITE(4121)), 0.0)) - 45.0); double high4_11413 = ({ double t6556 = ({ Value t6555 = ({ const Value t6554 = get(d_11407, NM(580), SITE(4122)); truthy(t6554) ? t6554 : Value(0.0); }); Jmax(num(t6555), num(get(d_11407, NM(455), SITE(4123)))); }); (t6556 + (truthy(get(d_11407, NM(594), SITE(4124))) ? 160.0 : 25.0)); }); double W9_11414 = std::ceil((((num(element(get(d_11407, NM(533), SITE(4125)), 1.0)) - x02_11412) + 45.0) * s2_11408)); double H6_11415 = std::ceil(((high4_11413 + 25.0) * s2_11408)); Value c2_11416 = ({ const Value t6557 = global(NM(5), SITE(4126)); ({ const Value t6558[] = {TX(19)}; invoke(t6557, NM(41), SITE(4127), t6558, uint32_t(1)); }); });
(void)({ const double t6559 = W9_11414; set(c2_11416, NM(29), Value(t6559), SITE(4128)); t6559; });
(void)({ const double t6560 = H6_11415; set(c2_11416, NM(42), Value(t6560), SITE(4129)); t6560; });
Value x_11417 = ({ const Value t6561 = c2_11416; ({ const Value t6562[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t6561, NM(43), SITE(4130), t6562, uint32_t(2)); }); });
(void)({ const Value t6563 = x_11417; ({ const Value t6564[] = {Value(s2_11408), Value(0.0), Value(0.0), Value((-s2_11408)), Value(((-x02_11412) * s2_11408)), Value((high4_11413 * s2_11408))}; invoke(t6563, NM(568), SITE(4131), t6564, uint32_t(6)); }); });
(void)({ const Value t6565 = TX(291); set(x_11417, NM(27), t6565, SITE(4132)); t6565; });
(void)({ const Value t6566 = x_11417; ({ const Value t6567[] = {q2_11406}; invoke(t6566, NM(182), SITE(4133), t6567, uint32_t(1)); }); });
Value M7_11418 = get(({ const Value t6568 = x_11417; ({ const Value t6569[] = {Value(0.0), Value(0.0), Value(W9_11414), Value(H6_11415)}; invoke(t6568, NM(592), SITE(4134), t6569, uint32_t(4)); }); }), NM(587), SITE(4135));
double a2_11419 = W9_11414; double b_11420 = 0.0; double t_11421 = H6_11415; double e_11422 = 0.0;
{ double y_11434 = 0.0;
for (; (y_11434 < H6_11415); (y_11434 = (y_11434 + 1.0))) {
{ double z_11435 = 0.0;
for (; (z_11435 < W9_11414); (z_11435 = (z_11435 + 1.0))) {
if (less(element(M7_11418, ((({ double t6572 = (y_11434 * W9_11414); (t6572 + z_11435); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t6573 = z_11435; (t6573 < a2_11419); })) {
(void)(a2_11419 = z_11435);
}
if (({ double t6574 = z_11435; (t6574 > b_11420); })) {
(void)(b_11420 = z_11435);
}
if (({ double t6575 = y_11434; (t6575 < t_11421); })) {
(void)(t_11421 = y_11434);
}
(void)(e_11422 = y_11434);
}
}
} }
} }
if ((({ double t6576 = b_11420; (t6576 <= a2_11419); }) || ({ double t6577 = e_11422; (t6577 <= t_11421); }))) {
{
(void)({ const Value t6578 = G.kept3_896; ({ const Value t6579[] = {q2_11406, null}; invoke(t6578, NM(200), SITE(4136), t6579, uint32_t(2)); }); });
return null;
}
}
double w_11423 = (({ double t6580 = b_11420; (t6580 - a2_11419); }) + 1.0); double h4_11424 = (({ double t6581 = e_11422; (t6581 - t_11421); }) + 1.0); Value F7_11425 = ({ const Value t6582[] = {Value((w_11423 * h4_11424))}; construct(global(NM(540), SITE(4137)), t6582, uint32_t(1)); }); Value G17_11426 = ({ const Value t6583[] = {Value((w_11423 * h4_11424))}; construct(global(NM(540), SITE(4138)), t6583, uint32_t(1)); }); Value row7_11427 = ({ const Value t6584[] = {Value(w_11423)}; construct(global(NM(540), SITE(4139)), t6584, uint32_t(1)); }); double n3_11428 = Jmax(1.0, Jround((1.2 * s2_11408)));
{ double z_11436 = 0.0;
for (; (z_11436 < w_11423); (z_11436 = (z_11436 + 1.0))) {
{ double y_11437 = 0.0;
for (; (y_11437 < h4_11424); (y_11437 = (y_11437 + 1.0))) {
{
if (less(element(M7_11418, ((({ double t6589 = ({ double t6588 = (({ double t6587 = y_11437; (t6587 + t_11421); }) * W9_11414); (t6588 + z_11436); }); (t6589 + a2_11419); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_11438 = y_11437;
while (((k_11438 < h4_11424) && less(element(M7_11418, ((({ double t6592 = ({ double t6591 = (({ double t6590 = k_11438; (t6590 + t_11421); }) * W9_11414); (t6591 + z_11436); }); (t6592 + a2_11419); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_11438 = (k_11438 + 1.0));
}
double l_11439 = ({ double t6593 = k_11438; (t6593 - y_11437); }); Value one9_11440 = ({ const Value t6594[] = {Value(((l_11439 / s2_11408) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_889, undefined, t6594, uint32_t(3)); });
{ double j_11441 = y_11437;
for (; ({ double t6596 = j_11441; (t6596 < k_11438); }); (j_11441 = (j_11441 + 1.0))) {
{
double u_11442 = (1.0 - ((2.0 * (({ double t6597 = j_11441; (t6597 - y_11437); }) + 0.5)) / l_11439));
(void)({ double t6601 = ({ double t6599 = (j_11441 * w_11423); (t6599 + z_11436); }); ({ const double t6600 = ({ double t6598 = ((num(one9_11440) * ((u_11442 > 0.0) ? 82.0 : 74.0)) * Jsign(u_11442)); (t6598 * Jpow(std::fabs(u_11442), (1.15 * num(slab3_11409)))); }); put(F7_11425, Value(t6601), Value(t6600)); t6600; }); });
(void)({ const double t6603 = 1.0; put(G17_11426, Value(({ double t6602 = (j_11441 * w_11423); (t6602 + z_11436); })), Value(t6603)); t6603; });
}
} }
(void)(y_11437 = k_11438);
}
} }
} }
{ double y_11443 = 0.0;
for (; (y_11443 < h4_11424); (y_11443 = (y_11443 + 1.0))) {
{
Value f3_11444 = ({ const Value t6605 = F7_11425; ({ const Value t6606[] = {Value((y_11443 * w_11423)), Value(((y_11443 * w_11423) + w_11423))}; invoke(t6605, NM(315), SITE(4140), t6606, uint32_t(2)); }); }); Value g_11445 = ({ const Value t6607 = G17_11426; ({ const Value t6608[] = {Value((y_11443 * w_11423)), Value(((y_11443 * w_11423) + w_11423))}; invoke(t6607, NM(315), SITE(4141), t6608, uint32_t(2)); }); });
(void)({ const Value t6609 = row7_11427; ({ const Value t6610[] = {f3_11444}; invoke(t6609, NM(200), SITE(4142), t6610, uint32_t(1)); }); });
(void)({ const Value t6611[] = {row7_11427, Value(w_11423), Value((2.0 * n3_11428))}; call(G.blur_895, undefined, t6611, uint32_t(3)); });
(void)({ const Value t6612 = f3_11444; ({ const Value t6613[] = {row7_11427}; invoke(t6612, NM(200), SITE(4143), t6613, uint32_t(1)); }); });
(void)({ const Value t6614 = row7_11427; ({ const Value t6615[] = {g_11445}; invoke(t6614, NM(200), SITE(4144), t6615, uint32_t(1)); }); });
(void)({ const Value t6616[] = {row7_11427, Value(w_11423), Value((2.0 * n3_11428))}; call(G.blur_895, undefined, t6616, uint32_t(3)); });
{ double z_11446 = 0.0;
for (; (z_11446 < w_11423); (z_11446 = (z_11446 + 1.0))) {
(void)({ double t6620 = z_11446; ({ const double t6619 = (less(element(row7_11427, z_11446), Value(0.02), 1) ? ({ Value t6618 = element(f3_11444, z_11446); (num(t6618) / num(element(row7_11427, z_11446))); }) : 0.0); put(f3_11444, Value(t6620), Value(t6619)); t6619; }); });
} }
}
} }
Value light5_11429 = ({ const Value t6621[] = {Value(w_11423), Value(h4_11424)}; construct(global(NM(584), SITE(4145)), t6621, uint32_t(2)); }); Value shade8_11430 = ({ const Value t6622[] = {Value(w_11423), Value(h4_11424)}; construct(global(NM(584), SITE(4146)), t6622, uint32_t(2)); }); Value L3_11431 = get(light5_11429, NM(587), SITE(4147)); Value D10_11432 = get(shade8_11430, NM(587), SITE(4148));
{ double y_11447 = 0.0;
for (; (y_11447 < h4_11424); (y_11447 = (y_11447 + 1.0))) {
{ double z_11448 = 0.0;
for (; (z_11448 < w_11423); (z_11448 = (z_11448 + 1.0))) {
{
Value A3_11449 = element(M7_11418, ((({ double t6627 = ({ double t6626 = (({ double t6625 = y_11447; (t6625 + t_11421); }) * W9_11414); (t6626 + z_11448); }); (t6627 + a2_11419); }) * 4.0) + 3.0)); double k_11450 = (({ double t6628 = (y_11447 * w_11423); (t6628 + z_11448); }) * 4.0);
if (!truthy(A3_11449)) {
continue;
}
const Value t6631 = listOf(({ const Value t6629[] = {element(F7_11425, ({ double t6630 = (y_11447 * w_11423); (t6630 + z_11448); })), Value(dim15_11410)}; call(G.lamp2_902, undefined, t6629, uint32_t(2)); })); Value p_11451 = element(t6631, 0.0); Value q3_11452 = element(t6631, 1.0);
(void)({ const double t6634 = ({ const double t6633 = ({ const double t6632 = 255.0; put(L3_11431, Value((k_11450 + 2.0)), Value(t6632)); t6632; }); put(L3_11431, Value((k_11450 + 1.0)), Value(t6633)); t6633; }); put(L3_11431, Value(k_11450), Value(t6634)); t6634; });
(void)({ const double t6635 = (num(A3_11449) * num(p_11451)); put(L3_11431, Value((k_11450 + 3.0)), Value(t6635)); t6635; });
(void)({ const double t6636 = 3.0; put(D10_11432, Value(k_11450), Value(t6636)); t6636; });
(void)({ const double t6637 = 5.0; put(D10_11432, Value((k_11450 + 1.0)), Value(t6637)); t6637; });
(void)({ const double t6638 = 8.0; put(D10_11432, Value((k_11450 + 2.0)), Value(t6638)); t6638; });
(void)({ const double t6639 = (num(A3_11449) * num(q3_11452)); put(D10_11432, Value((k_11450 + 3.0)), Value(t6639)); t6639; });
}
} }
} }

(void)(m3_11411 = made(SHAPE(86), {f542(light5_11429, w_11423, h4_11424), f542(shade8_11430, w_11423, h4_11424), Value((x02_11412 + (a2_11419 / s2_11408))), Value((high4_11413 - (t_11421 / s2_11408))), Value((w_11423 / s2_11408)), Value((h4_11424 / s2_11408)), Value(1.0)}));
(void)({ const Value t6640 = G.kept3_896; ({ const Value t6641[] = {q2_11406, m3_11411}; invoke(t6640, NM(200), SITE(4149), t6641, uint32_t(2)); }); });
(void)call(G.room_899, undefined, nullptr, uint32_t(0));
return m3_11411;
}
// disc 27718
Value f692(Value R5_12466, Value col_12467, Value c2_12449, Value x_12452, Value r_12453) { Globals& G = *now_; 
(void)({ const Value t9464 = col_12467; set(c2_12449, NM(27), t9464, SITE(6224)); t9464; });
(void)({ const Value t9465 = c2_12449; invoke(t9465, NM(180), SITE(6225), nullptr, uint32_t(0)); });
(void)({ const Value t9466 = c2_12449; ({ const Value t9467[] = {x_12452, r_12453, R5_12466, Value(0.0), Value(G.TAU13_993)}; invoke(t9466, NM(196), SITE(6226), t9467, uint32_t(5)); }); });
(void)({ const Value t9468 = c2_12449; invoke(t9468, NM(182), SITE(6227), nullptr, uint32_t(0)); });
return undefined;
}
// steer 30187
Value f741(Value g_12881, Value S37_12882, Value Y_12883, Value dir_12884, double b_12885, Value dt_12886, double pull2_12887, Value a2_12888, Value two8_12889, Value trailer2_12890, Value lean5_12891) { Globals& G = *now_; if (missing(pull2_12887)) pull2_12887 = 0.0; if (missing(a2_12888)) a2_12888 = Value(0.0); if (missing(two8_12889)) two8_12889 = Value(false); if (missing(trailer2_12890)) trailer2_12890 = null; if (missing(lean5_12891)) lean5_12891 = null; 
double ds_12892 = ((num(S37_12882) - num(get(g_12881, NM(766), SITE(7087)))) * num(dir_12884)); double dy_12893 = ((num(Y_12883) - num(get(g_12881, NM(271), SITE(7088)))) * num(dir_12884));
if (!((std::fabs(ds_12892) < 8.0) && (std::fabs(dy_12893) < 1.6))) {
(void)({ const Value t10480 = global(NM(51), SITE(7089)); ({ const Value t10481[] = {g_12881, made(SHAPE(114), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two8_12889) ? ({ Value t10484 = ({ const Value t10482 = lean5_12891; truthy(t10482) ? t10482 : Value(0.0); }); (num(t10484) - std::atan((num(({ const Value t10483[] = {Value(pull2_12887), Value((-8.0)), Value(8.0)}; call(G.clamp4_256, undefined, t10483, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t10480, NM(454), SITE(7090), t10481, uint32_t(2)); }); });
} else {
if (less(dt_12886, Value(0.0), 1)) {
{
if ((ds_12892 >= 0.0)) {
(void)({ const Value t10487 = ({ const Value t10485[] = {Value(({ double t10486 = ((b_12885 * std::sin(num(get(g_12881, NM(767), SITE(7091))))) + dy_12893); std::atan2(t10486, ((b_12885 * std::cos(num(get(g_12881, NM(767), SITE(7092))))) + ds_12892)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t10485, uint32_t(3)); }); set(g_12881, NM(767), t10487, SITE(7093)); t10487; });
} else {
(void)({ const Value t10488 = g_12881; const Value t10490 = get(t10488, NM(767), SITE(7094)); const double t10491 = (num(t10490) * std::exp((ds_12892 / 2.0))); set(t10488, NM(767), Value(t10491), SITE(7095)); t10491; });
}
Value vy_12894 = ({ const Value t10492[] = {Value((dy_12893 / num(dt_12886))), Value((-9.0)), Value(9.0)}; call(G.clamp4_256, undefined, t10492, uint32_t(3)); }); Value v2_12895 = ({ Value t10494 = get(g_12881, NM(770), SITE(7096)); add(t10494, Value(({ double t10493 = (num(vy_12894) - num(get(g_12881, NM(770), SITE(7097)))); (t10493 * Jmin(1.0, (num(dt_12886) * 12.0))); }))); });
(void)({ const Value t10495 = g_12881; const Value t10497 = get(t10495, NM(771), SITE(7098)); const Value t10498 = add(t10497, Value(({ double t10501 = ({ Value t10500 = ({ const Value t10499[] = {Value(((num(v2_12895) - num(get(g_12881, NM(770), SITE(7099)))) / num(dt_12886))), Value((-9.0)), Value(9.0)}; call(G.clamp4_256, undefined, t10499, uint32_t(3)); }); (num(t10500) - num(get(g_12881, NM(771), SITE(7100)))); }); (t10501 * Jmin(1.0, (num(dt_12886) * 10.0))); }))); set(t10495, NM(771), t10498, SITE(7101)); t10498; });
(void)({ const Value t10502 = v2_12895; set(g_12881, NM(770), t10502, SITE(7102)); t10502; });
Value side7_12896 = ({ Value t10504 = get(g_12881, NM(771), SITE(7103)); add(t10504, ({ const Value t10503[] = {Value(pull2_12887), Value((-8.0)), Value(8.0)}; call(G.clamp4_256, undefined, t10503, uint32_t(3)); })); });
if (!truthy(two8_12889)) {
(void)({ const Value t10505 = g_12881; const Value t10507 = get(t10505, NM(565), SITE(7104)); const Value t10508 = add(t10507, Value(({ double t10511 = ({ Value t10510 = ({ const Value t10509[] = {Value((num(side7_12896) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_256, undefined, t10509, uint32_t(3)); }); (num(t10510) - num(get(g_12881, NM(565), SITE(7105)))); }); (t10511 * Jmin(1.0, (num(dt_12886) * 7.0))); }))); set(t10505, NM(565), t10508, SITE(7106)); t10508; });
} else {
if (equal(lean5_12891, null)) {
(void)f490(g_12881, (-num(({ const Value t10512[] = {Value(std::atan((num(side7_12896) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t10512, uint32_t(3)); }))), dt_12886, MISSING);
} else {
{
Value b2_12897 = ({ const Value t10514 = g_12881; Value t10513 = get(t10514, NM(465), SITE(7107)); if (!truthy(t10513)) { t10513 = made(SHAPE(77), {Value((-std::atan((num(({ const Value t10515[] = {Value(pull2_12887), Value((-8.0)), Value(8.0)}; call(G.clamp4_256, undefined, t10515, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t10514, NM(465), t10513, SITE(7108)); } t10513; });
(void)f490(b2_12897, (-std::atan((num(({ const Value t10516[] = {Value(pull2_12887), Value((-8.0)), Value(8.0)}; call(G.clamp4_256, undefined, t10516, uint32_t(3)); })) / 9.8))), dt_12886, 0.5);
(void)({ const Value t10518 = ({ const Value t10517[] = {add(lean5_12891, get(b2_12897, NM(565), SITE(7109))), Value((-0.8)), Value(0.8)}; call(G.clamp4_256, undefined, t10517, uint32_t(3)); }); set(g_12881, NM(565), t10518, SITE(7110)); t10518; });
}
}
}
(void)({ const Value t10519 = g_12881; const Value t10521 = get(t10519, NM(769), SITE(7111)); const Value t10522 = add(t10521, Value(({ double t10526 = ({ double t10525 = ({ Value t10524 = ({ const Value t10523[] = {Value((num(a2_12888) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_256, undefined, t10523, uint32_t(3)); }); (num(t10524) * (truthy(two8_12889) ? 0.6 : 1.0)); }); (t10525 - num(get(g_12881, NM(769), SITE(7112)))); }); (t10526 * Jmin(1.0, (num(dt_12886) * 6.0))); }))); set(t10519, NM(769), t10522, SITE(7113)); t10522; });
if (truthy(trailer2_12890)) {
{
double h4_12898 = Jmax(1.0, (b_12885 * 1.8)); double L3_12899 = (num(get(trailer2_12890, NM(59), SITE(7114))) * 0.75); double y12_12900 = ((-std::sin(num(get(g_12881, NM(767), SITE(7115))))) * h4_12898); Value y02_12901 = ({ const Value t10527 = get(g_12881, NM(772), SITE(7116)); !t10527.none() ? t10527 : Value(y12_12900); }); double dh_12902 = ((dy_12893 + y12_12900) - num(y02_12901));
(void)({ const double t10528 = y12_12900; set(g_12881, NM(772), Value(t10528), SITE(7117)); t10528; });
if ((ds_12892 >= 0.0)) {
(void)({ const Value t10531 = ({ const Value t10529[] = {Value(({ double t10530 = ((L3_12899 * std::sin(num(get(g_12881, NM(768), SITE(7118))))) + dh_12902); std::atan2(t10530, ((L3_12899 * std::cos(num(get(g_12881, NM(768), SITE(7119))))) + ds_12892)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t10529, uint32_t(3)); }); set(g_12881, NM(768), t10531, SITE(7120)); t10531; });
} else {
(void)({ const Value t10532 = g_12881; const Value t10534 = get(t10532, NM(768), SITE(7121)); const double t10535 = (num(t10534) * std::exp((ds_12892 / 4.0))); set(t10532, NM(768), Value(t10535), SITE(7122)); t10535; });
}
(void)({ const double t10537 = (y12_12900 - (({ double t10536 = std::sin(num(get(g_12881, NM(768), SITE(7123)))); (t10536 * num(get(trailer2_12890, NM(59), SITE(7124)))); }) / 2.0)); set(g_12881, NM(665), Value(t10537), SITE(7125)); t10537; });
}
}
}
}
}
(void)({ const Value t10538 = S37_12882; set(g_12881, NM(766), t10538, SITE(7126)); t10538; });
(void)({ const Value t10539 = Y_12883; set(g_12881, NM(271), t10539, SITE(7127)); t10539; });
return g_12881;
}
// massif 32785
Value f751(Value K_12959, double n3_12960, Value z_12961, Value row7_12962, double i0_12963, double N8_12964, Value x02_12965, double SP_12966, Value Y_12967, Value bot_12968) { Globals& G = *now_; 
const Value t10649 = K_12959; needObject(t10649); Value c2_12969 = get(t10649, NM(160), SITE(7244)); Value css12_12970 = get(t10649, NM(263), SITE(7245)); Value mixc17_12971 = get(t10649, NM(264), SITE(7246)); Value L3_12972 = get(t10649, NM(192), SITE(7247)); Value world_12973 = get(t10649, NM(150), SITE(7248)); Value M7_12974 = get(get(world_12973, NM(79), SITE(7249)), NM(774), SITE(7250)); Value R5_12975 = get(row7_12962, NM(121), SITE(7251)); double g_12976 = ({ double t10651 = ({ Value t10650 = get(R5_12975, NM(266), SITE(7252)); (num(t10650) * num(get(K_12959, NM(202), SITE(7253)))); }); (t10651 / num(add(z_12961, get(K_12959, NM(314), SITE(7254))))); }); Value sd_12977 = get(world_12973, NM(137), SITE(7255)); Value air_12980 = ({ const Value t10652[] = {Value(({ double t10660 = (num(({ const Value t10653 = K_12959; ({ const Value t10654[] = {Value(({ double t10657 = (num(z_12961) * num(({ const Value t10655 = get(M7_12974, NM(199), SITE(7256)); truthy(t10655) ? t10655 : Value(0.5); }))); (t10657 * (1.0 - (0.55 * num(({ const Value t10656[] = {get(get(K_12959, NM(151), SITE(7257)), NM(42), SITE(7258)), Value(1100.0), Value(2100.0)}; call(G.ease_259, undefined, t10656, uint32_t(3)); }))))); }))}; invoke(t10653, NM(319), SITE(7259), t10654, uint32_t(1)); }); })) * 0.9); (t10660 + ({ double t10659 = (0.08 + (0.1 * num(get(L3_12972, NM(293), SITE(7260))))); (t10659 * num(({ const Value t10658[] = {z_12961, Value(1000.0), Value(20000.0)}; call(G.ease_259, undefined, t10658, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t10652, uint32_t(1)); });
Value snow2_12983 = get(K_12959, NM(273), SITE(7261)); double cap4_12984 = Jmin(num(snow2_12983), num(({ const Value t10661 = get(get(world_12973, NM(79), SITE(7262)), NM(778), SITE(7263)); truthy(t10661) ? t10661 : Value(9000000000.0); }))); Value rockc_12985 = (truthy(get(M7_12974, NM(365), SITE(7266))) ? ({ const Value t10662 = M7_12974; ({ const Value t10663[] = {({ const Value t10664[] = {sd_12977, Value(1300.0), Value(std::floor((num(get(K_12959, NM(78), SITE(7264))) / 30000.0)))}; call(G.hash_260, undefined, t10664, uint32_t(3)); })}; invoke(t10662, NM(365), SITE(7265), t10663, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_12986 = ({ const Value t10665[] = {({ const Value t10666[] = {get(L3_12972, NM(79), SITE(7267)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t10667 = (0.22 + (0.16 * num(get(L3_12972, NM(351), SITE(7268))))); (t10667 + (0.62 * num(get(L3_12972, NM(293), SITE(7269))))); }))}; call(mixc17_12971, undefined, t10666, uint32_t(3)); }), get(L3_12972, NM(363), SITE(7270)), Value((num(air_12980) * 0.8))}; call(mixc17_12971, undefined, t10665, uint32_t(3)); }); double low9_12987 = (num(get(get(get(K_12959, NM(347), SITE(7271)), NM(292), SITE(7272)), NM(350), SITE(7273))) / 0.01745); double glow4_12988 = ({ Value t10677 = get(L3_12972, NM(779), SITE(7274)); (num(t10677) * num(({ const Value t10668[] = {Value(0.64), Value(1.0), ({ const Value t10669[] = {Value(std::fabs(({ double t10676 = std::sin((({ Value t10672 = get(get(get(K_12959, NM(347), SITE(7275)), NM(292), SITE(7276)), NM(353), SITE(7277)); (num(t10672) - num(({ const Value t10670 = world_12973; ({ const Value t10671[] = {get(K_12959, NM(78), SITE(7278))}; invoke(t10670, NM(438), SITE(7279), t10671, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t10676, std::cos((({ Value t10675 = get(get(get(K_12959, NM(347), SITE(7280)), NM(292), SITE(7281)), NM(353), SITE(7282)); (num(t10675) - num(({ const Value t10673 = world_12973; ({ const Value t10674[] = {get(K_12959, NM(78), SITE(7283))}; invoke(t10673, NM(438), SITE(7284), t10674, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_259, undefined, t10669, uint32_t(3)); })}; call(G.mix3_257, undefined, t10668, uint32_t(3)); }))); }); double rimG_12989 = (num(get(L3_12972, NM(779), SITE(7285))) - glow4_12988); Value fire4_12990 = get(L3_12972, NM(780), SITE(7286)); Value line9_12991 = ({ const Value t10678[] = {Value((num(get(M7_12974, NM(291), SITE(7287))) - 900.0)), add(get(R5_12975, NM(455), SITE(7288)), Value(250.0)), ({ const Value t10679[] = {Value((-low9_12987)), Value((-4.5)), Value(4.4)}; call(G.ease_259, undefined, t10679, uint32_t(3)); })}; call(G.mix3_257, undefined, t10678, uint32_t(3)); });
(void)f755(c2_12969, Y_12967, N8_12964, bot_12968, x02_12965, SP_12966);
(void)({ const Value t10681 = ({ const Value t10680[] = {f754(rockc_12985, mixc17_12971, L3_12972, air_12980)}; call(css12_12970, undefined, t10680, uint32_t(1)); }); set(c2_12969, NM(27), t10681, SITE(7289)); t10681; });
(void)({ const Value t10682 = c2_12969; invoke(t10682, NM(182), SITE(7290), nullptr, uint32_t(0)); });

if (less(snow2_12983, Value(900.0), 1)) {
{
if (!equal(get(M7_12974, NM(781), SITE(7291)), Value(false))) {
(void)({ Value t10683 = add(get(M7_12974, NM(291), SITE(7292)), Value(420.0)); f757(t10683, 190.0, 1320.0, f754(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc17_12971, L3_12972, air_12980), MISSING, bot_12968, K_12959, c2_12969, N8_12964, i0_12963, sd_12977, n3_12960, Y_12967, SP_12966, css12_12970, g_12976, x02_12965); });
}
(void)({ Value t10685 = add(get(M7_12974, NM(291), SITE(7293)), Value(190.0)); f757(t10685, 170.0, 1350.0, f754(({ const Value t10684 = get(M7_12974, NM(782), SITE(7294)); truthy(t10684) ? t10684 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc17_12971, L3_12972, air_12980), MISSING, bot_12968, K_12959, c2_12969, N8_12964, i0_12963, sd_12977, n3_12960, Y_12967, SP_12966, css12_12970, g_12976, x02_12965); });
}
}
if (less(get(R5_12975, NM(455), SITE(7295)), Value((cap4_12984 - 200.0)), 1)) {
{
(void)({ const Value t10686 = c2_12969; invoke(t10686, NM(180), SITE(7296), nullptr, uint32_t(0)); });
(void)({ const Value t10687 = c2_12969; ({ const Value t10688[] = {f753(0.0, x02_12965, SP_12966), element(Y_12967, 0.0)}; invoke(t10687, NM(187), SITE(7297), t10688, uint32_t(2)); }); });
{ double i_13029 = 1.0;
for (; (i_13029 < N8_12964); (i_13029 = (i_13029 + 1.0))) {
(void)({ const Value t10690 = c2_12969; ({ const Value t10691[] = {f753(i_13029, x02_12965, SP_12966), element(Y_12967, i_13029)}; invoke(t10690, NM(186), SITE(7298), t10691, uint32_t(2)); }); });
} }
bool deep4_13028 = less(snow2_12983, Value(1700.0), 0);
{ double i_13030 = (N8_12964 - 1.0);
for (; (i_13030 >= 0.0); (i_13030 = (i_13030 - 1.0))) {
{
double j_13031 = (i0_12963 + i_13030); double l_13032 = f752(Value(({ double t10695 = (cap4_12984 + (170.0 * num(({ const Value t10693[] = {sd_12977, Value((1380.0 + n3_12960)), Value((j_13031 / 5.1))}; call(G.noise_261, undefined, t10693, uint32_t(3)); })))); (t10695 + ((num(({ const Value t10694[] = {sd_12977, Value((1400.0 + n3_12960)), Value(j_13031)}; call(G.hash_260, undefined, t10694, uint32_t(3)); })) - 0.55) * (deep4_13028 ? 160.0 : 420.0))); })), K_12959, g_12976);
(void)({ const Value t10696 = c2_12969; ({ const Value t10697[] = {f753(i_13030, x02_12965, SP_12966), Value(({ Value t10698 = element(Y_12967, i_13030); Jmax(num(t10698), (deep4_13028 ? l_13032 : Jmin(l_13032, num(add(element(Y_12967, i_13030), Value(30.0)))))); }))}; invoke(t10696, NM(186), SITE(7299), t10697, uint32_t(2)); }); });
}
} }
(void)({ const Value t10699 = c2_12969; invoke(t10699, NM(185), SITE(7300), nullptr, uint32_t(0)); });
(void)({ const Value t10706 = ({ const Value t10700[] = {({ const Value t10701[] = {({ const Value t10702[] = {white2_12986, ({ const Value t10703[] = {({ const Value t10704 = L3_12972; ({ const Value t10705[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t10704, NM(341), SITE(7301), t10705, uint32_t(1)); }); }), get(L3_12972, NM(363), SITE(7302)), air_12980}; call(mixc17_12971, undefined, t10703, uint32_t(3)); }), Value((0.5 * num(get(L3_12972, NM(783), SITE(7303)))))}; call(mixc17_12971, undefined, t10702, uint32_t(3)); }), get(L3_12972, NM(303), SITE(7304)), Value((0.2 * num(get(L3_12972, NM(783), SITE(7305)))))}; call(mixc17_12971, undefined, t10701, uint32_t(3)); }), Value(0.96)}; call(css12_12970, undefined, t10700, uint32_t(2)); }); set(c2_12969, NM(27), t10706, SITE(7306)); t10706; });
(void)({ const Value t10707 = c2_12969; invoke(t10707, NM(182), SITE(7307), nullptr, uint32_t(0)); });
if ((glow4_12988 > 0.002)) {
{
(void)({ const Value t10708 = f756(((0.8 * glow4_12988) * (1.0 - (0.45 * num(air_12980)))), undefined, fire4_12990, line9_12991, c2_12969, css12_12970, K_12959, g_12976); set(c2_12969, NM(27), t10708, SITE(7308)); t10708; });
(void)({ const Value t10709 = c2_12969; invoke(t10709, NM(182), SITE(7309), nullptr, uint32_t(0)); });
}
}
if ((rimG_12989 > 0.01)) {
{
Value q2_13033 = ({ const Value t10710 = c2_12969; ({ const Value t10711[] = {get(get(K_12959, NM(113), SITE(7310)), NM(7), SITE(7311)), Value(0.0), get(K_12959, NM(327), SITE(7312)), Value(0.0)}; invoke(t10710, NM(295), SITE(7313), t10711, uint32_t(4)); }); }); Value col_13034 = ({ const Value t10712[] = {({ const Value t10713 = L3_12972; ({ const Value t10714[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t10713, NM(341), SITE(7314), t10714, uint32_t(1)); }); }), get(L3_12972, NM(363), SITE(7315)), Value((0.25 + (0.5 * num(air_12980))))}; call(mixc17_12971, undefined, t10712, uint32_t(3)); });
{ double i_13035 = 0.0;
for (; (i_13035 <= 8.0); (i_13035 = (i_13035 + 1.0))) {
{
double d2_13036 = (({ double t10719 = ({ Value t10717 = ({ const Value t10716[] = {get(get(K_12959, NM(113), SITE(7316)), NM(7), SITE(7317)), get(K_12959, NM(327), SITE(7318)), Value((i_13035 / 8.0))}; call(G.mix3_257, undefined, t10716, uint32_t(3)); }); (num(t10717) - num(get(K_12959, NM(784), SITE(7319)))); }); (t10719 / ({ Value t10718 = get(K_12959, NM(327), SITE(7320)); (num(t10718) - num(get(get(K_12959, NM(113), SITE(7321)), NM(7), SITE(7322)))); })); }) / 0.26);
(void)({ const Value t10720 = q2_13033; ({ const Value t10721[] = {Value((i_13035 / 8.0)), ({ const Value t10722[] = {col_13034, Value((Jmin(0.62, (1.9 * rimG_12989)) * std::exp(((-d2_13036) * d2_13036))))}; call(css12_12970, undefined, t10722, uint32_t(2)); })}; invoke(t10720, NM(45), SITE(7323), t10721, uint32_t(2)); }); });
}
} }
(void)({ const Value t10723 = q2_13033; set(c2_12969, NM(27), t10723, SITE(7324)); t10723; });
(void)({ const Value t10724 = c2_12969; invoke(t10724, NM(182), SITE(7325), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_12988 > 0.002)) {
{
(void)f755(c2_12969, Y_12967, N8_12964, bot_12968, x02_12965, SP_12966);
(void)({ const Value t10725 = f756(((glow4_12988 * 0.27) * (1.0 - (0.5 * num(air_12980)))), undefined, fire4_12990, line9_12991, c2_12969, css12_12970, K_12959, g_12976); set(c2_12969, NM(27), t10725, SITE(7326)); t10725; });
(void)({ const Value t10726 = c2_12969; invoke(t10726, NM(182), SITE(7327), nullptr, uint32_t(0)); });
}
}
double d_12994 = ({ Value t10729 = get(get(get(K_12959, NM(347), SITE(7328)), NM(292), SITE(7329)), NM(353), SITE(7330)); (num(t10729) - (num(({ const Value t10727 = world_12973; ({ const Value t10728[] = {get(K_12959, NM(78), SITE(7331))}; invoke(t10727, NM(438), SITE(7332), t10728, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_12995 = ((std::sin(d_12994) >= 0.0) ? (-1.0) : 1.0); double hard_12996 = ({ double t10731 = ({ double t10730 = (0.22 + ((0.78 * num(get(L3_12972, NM(292), SITE(7333)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_12994)))))); (t10730 * (0.25 + (0.75 * num(get(L3_12972, NM(293), SITE(7334)))))); }); Jmax(t10731, (0.95 * num(get(L3_12972, NM(779), SITE(7335))))); }); Value dark5_12997 = ({ const Value t10732[] = {({ const Value t10733[] = {get(L3_12972, NM(79), SITE(7336)), get(L3_12972, NM(13), SITE(7337)), Value(0.35)}; call(mixc17_12971, undefined, t10733, uint32_t(3)); }), get(L3_12972, NM(363), SITE(7338)), air_12980}; call(mixc17_12971, undefined, t10732, uint32_t(3)); }); Value S110_12998 = Value(array()); Value G17_12999 = get(R5_12975, NM(330), SITE(7339)); double a2_13000 = (std::floor(((i0_12963 * num(get(row7_12962, NM(267), SITE(7340)))) / num(G17_12999))) - 1.0); double b_13001 = (std::ceil((((i0_12963 + N8_12964) * num(get(row7_12962, NM(267), SITE(7341)))) / num(G17_12999))) + 1.0);
(void)({ const Value t10734 = c2_12969; invoke(t10734, NM(180), SITE(7342), nullptr, uint32_t(0)); });
{ double e_13037 = a2_13000;
for (; (e_13037 <= b_13001); (e_13037 = (e_13037 + 1.0))) {
{
Value p_13038 = ({ const Value t10736 = row7_12962; ({ const Value t10737[] = {Value(e_13037)}; invoke(t10736, NM(447), SITE(7343), t10737, uint32_t(1)); }); }); double j_13039 = (Jround(({ Value t10738 = get(p_13038, NM(114), SITE(7344)); (num(t10738) / num(get(row7_12962, NM(267), SITE(7345)))); })) - i0_12963);
if (((j_13039 < 1.0) || (j_13039 > (N8_12964 - 2.0)))) {
{
if (((j_13039 < (-14.0)) || (j_13039 > (N8_12964 + 14.0)))) {
continue;
}
}
}
Value px3_13040 = f753(j_13039, x02_12965, SP_12966); double py2_13041 = ({ Value t10742 = get(K_12959, NM(776), SITE(7346)); (num(t10742) - (({ Value t10741 = ({ const Value t10739 = row7_12962; ({ const Value t10740[] = {Value((i0_12963 + j_13039))}; invoke(t10739, NM(54), SITE(7347), t10740, uint32_t(1)); }); }); (num(t10741) - num(get(K_12959, NM(777), SITE(7348)))); }) * g_12976)); }); double len2_13042 = Jmax(9.0, ({ double t10744 = ((({ Value t10743 = get(p_13038, NM(203), SITE(7349)); (num(t10743) - num(get(R5_12975, NM(209), SITE(7350)))); }) * g_12976) * 0.8); Jmin(t10744, (num(bot_12968) - py2_13041)); })); double w_13043 = (({ Value t10745 = ((side7_12995 < 0.0) ? get(p_13038, NM(204), SITE(7351)) : get(p_13038, NM(158), SITE(7352))); (num(t10745) / num(get(row7_12962, NM(267), SITE(7353)))); }) * SP_12966);
double end_13044 = 1.0;
double reach8_13045 = Jmax(2.0, Jround(((w_13043 * 0.62) / SP_12966)));
(void)({ const Value t10746 = c2_12969; ({ const Value t10747[] = {px3_13040, Value(py2_13041)}; invoke(t10746, NM(187), SITE(7354), t10747, uint32_t(2)); }); });
while (((end_13044 < reach8_13045) && ({ double t10748 = f758((end_13044 + 1.0), K_12959, row7_12962, i0_12963, j_13039, side7_12995, g_12976); (t10748 >= (f758(end_13044, K_12959, row7_12962, i0_12963, j_13039, side7_12995, g_12976) - 1.2)); }))) {
{
(void)({ const Value t10749 = c2_12969; ({ const Value t10750[] = {add(px3_13040, Value(((side7_12995 * end_13044) * SP_12966))), Value(f758(end_13044, K_12959, row7_12962, i0_12963, j_13039, side7_12995, g_12976))}; invoke(t10749, NM(186), SITE(7355), t10750, uint32_t(2)); }); });
(end_13044 = (end_13044 + 1.0));
}
}
(void)({ const Value t10751 = c2_12969; ({ const Value t10752[] = {add(px3_13040, Value(((side7_12995 * end_13044) * SP_12966))), Value(f758(end_13044, K_12959, row7_12962, i0_12963, j_13039, side7_12995, g_12976))}; invoke(t10751, NM(186), SITE(7356), t10752, uint32_t(2)); }); });
(void)({ const Value t10753 = c2_12969; ({ const Value t10754[] = {add(px3_13040, Value((((side7_12995 * end_13044) * SP_12966) * 0.86))), Value((f758(end_13044, K_12959, row7_12962, i0_12963, j_13039, side7_12995, g_12976) + (len2_13042 * 0.34)))}; invoke(t10753, NM(186), SITE(7357), t10754, uint32_t(2)); }); });
double lean5_13047 = (((num(({ const Value t10755[] = {sd_12977, Value((1420.0 + n3_12960)), Value(e_13037)}; call(G.hash_260, undefined, t10755, uint32_t(3)); })) - 0.5) * w_13043) * 0.34);
{ double q2_13049 = 5.0;
for (; (q2_13049 >= 1.0); (q2_13049 = (q2_13049 - 1.0))) {
{
double u_13050 = (q2_13049 / 5.0);
(void)({ const Value t10757 = c2_12969; ({ const Value t10758[] = {add(({ Value t10759 = add(px3_13040, Value((lean5_13047 * u_13050))); add(t10759, Value((((side7_12995 * (truthy(double(i32(q2_13049) & i32(1.0))) ? 0.05 : (-0.03))) * w_13043) * (1.2 - u_13050)))); }), Value((((side7_12995 * w_13043) * 0.1) * u_13050))), Value((py2_13041 + ((len2_13042 * u_13050) * (0.93 + (0.1 * num(({ const Value t10760[] = {sd_12977, Value((1430.0 + q2_13049)), Value(e_13037)}; call(G.hash_260, undefined, t10760, uint32_t(3)); })))))))}; invoke(t10757, NM(186), SITE(7358), t10758, uint32_t(2)); }); });
}
} }
(void)({ const Value t10761 = c2_12969; invoke(t10761, NM(185), SITE(7359), nullptr, uint32_t(0)); });
(void)({ const Value t10762 = S110_12998; ({ const Value t10763[] = {px3_13040, Value(py2_13041), Value(len2_13042), Value(w_13043), Value(lean5_13047), Value(e_13037), Value(f758(2.0, K_12959, row7_12962, i0_12963, j_13039, side7_12995, g_12976))}; invoke(t10762, NM(2), SITE(7360), t10763, uint32_t(7)); }); });
}
} }
(void)({ const Value t10765 = ({ const Value t10764[] = {dark5_12997, Value((0.62 * hard_12996))}; call(css12_12970, undefined, t10764, uint32_t(2)); }); set(c2_12969, NM(27), t10765, SITE(7361)); t10765; });
(void)({ const Value t10766 = c2_12969; invoke(t10766, NM(182), SITE(7362), nullptr, uint32_t(0)); });
if (less(z_12961, Value(20000.0), 0)) {
{
(void)({ const Value t10767 = c2_12969; invoke(t10767, NM(180), SITE(7363), nullptr, uint32_t(0)); });
{ double i_13051 = 0.0;
for (; ({ double t10769 = i_13051; less(Value(t10769), lengthOf(S110_12998, SITE(7364)), 0); }); (void)(i_13051 = (i_13051 + 7.0))) {
{
const Value t10772 = listOf(({ const Value t10770 = S110_12998; ({ const Value t10771[] = {Value(i_13051), Value((i_13051 + 7.0))}; invoke(t10770, NM(232), SITE(7365), t10771, uint32_t(2)); }); })); Value px3_13052 = element(t10772, 0.0); Value py2_13053 = element(t10772, 1.0); Value len2_13054 = element(t10772, 2.0); Value w_13055 = element(t10772, 3.0); Value lean5_13056 = element(t10772, 4.0); Value e_13057 = element(t10772, 5.0);
{ double q2_13058 = 0.0;
for (; (q2_13058 < 5.0); (q2_13058 = (q2_13058 + 1.0))) {
{
Value r_13059 = ({ const Value t10774[] = {sd_12977, Value((1440.0 + q2_13058)), e_13057, Value(n3_12960)}; call(G.hash_260, undefined, t10774, uint32_t(4)); }); double o_13060 = ({ double t10775 = (((q2_13058 - 2.0) * num(w_13055)) * 0.17); (t10775 + (((num(r_13059) - 0.5) * num(w_13055)) * 0.08)); }); double k_13061 = Jround(((num(add(px3_13052, Value(o_13060))) - num(x02_12965)) / SP_12966));
if ((((k_13061 < 1.0) || (k_13061 > (N8_12964 - 2.0))) || !truthy(q2_13058))) {
continue;
}
double Y02_13062 = ({ double t10776 = (Jmax(num(element(Y_12967, k_13061)), num(py2_13053)) + 1.0); (t10776 + (3.0 * num(r_13059))); }); double l_13063 = (num(len2_13054) * (0.22 + (0.3 * num(r_13059)))); double s1_13064 = ((Jsign((o_13060 + 0.01)) * 0.16) * l_13063);
(void)({ const Value t10777 = c2_12969; ({ const Value t10778[] = {add(px3_13052, Value(o_13060)), Value(Y02_13062)}; invoke(t10777, NM(187), SITE(7366), t10778, uint32_t(2)); }); });
(void)({ const Value t10779 = c2_12969; ({ const Value t10780[] = {add(add(add(px3_13052, Value(o_13060)), Value(s1_13064)), Value(((l_13063 * 0.1) * side7_12995))), Value((Y02_13062 + (l_13063 * 0.55)))}; invoke(t10779, NM(186), SITE(7367), t10780, uint32_t(2)); }); });
(void)({ const Value t10781 = c2_12969; ({ const Value t10782[] = {add(add(px3_13052, Value(o_13060)), Value((s1_13064 * 1.6))), Value((Y02_13062 + l_13063))}; invoke(t10781, NM(186), SITE(7368), t10782, uint32_t(2)); }); });
(void)({ const Value t10783 = c2_12969; ({ const Value t10784[] = {add(add(add(px3_13052, Value(o_13060)), Value((s1_13064 * 1.1))), Value(((side7_12995 * l_13063) * 0.3))), Value((Y02_13062 + (l_13063 * 0.62)))}; invoke(t10783, NM(186), SITE(7369), t10784, uint32_t(2)); }); });
(void)({ const Value t10785 = c2_12969; invoke(t10785, NM(185), SITE(7370), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t10787 = ({ const Value t10786[] = {dark5_12997, Value((0.42 * hard_12996))}; call(css12_12970, undefined, t10786, uint32_t(2)); }); set(c2_12969, NM(27), t10787, SITE(7371)); t10787; });
(void)({ const Value t10788 = c2_12969; invoke(t10788, NM(182), SITE(7372), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_12983, Value(2400.0), 0) && less(z_12961, Value(20000.0), 0))) {
{
(void)({ const Value t10789 = c2_12969; invoke(t10789, NM(180), SITE(7373), nullptr, uint32_t(0)); });
{ double i_13065 = 0.0;
for (; ({ double t10791 = i_13065; less(Value(t10791), lengthOf(S110_12998, SITE(7374)), 0); }); (void)(i_13065 = (i_13065 + 7.0))) {
{
const Value t10794 = listOf(({ const Value t10792 = S110_12998; ({ const Value t10793[] = {Value(i_13065), Value((i_13065 + 7.0))}; invoke(t10792, NM(232), SITE(7375), t10793, uint32_t(2)); }); })); Value px3_13066 = element(t10794, 0.0); Value py2_13067 = element(t10794, 1.0); Value len2_13068 = element(t10794, 2.0); Value w_13069 = element(t10794, 3.0); Value e_13070 = element(t10794, 5.0);
{ double q2_13071 = 0.0;
for (; (q2_13071 < 7.0); (q2_13071 = (q2_13071 + 1.0))) {
{
Value r_13072 = ({ const Value t10796[] = {sd_12977, Value((1460.0 + q2_13071)), e_13070, Value(n3_12960)}; call(G.hash_260, undefined, t10796, uint32_t(4)); }); double o_13073 = ({ double t10797 = ((((num(r_13072) - 0.42) * num(w_13069)) * 0.5) * side7_12995); (t10797 + (((q2_13071 - 3.0) * num(w_13069)) * 0.1)); }); double k_13074 = Jround(((num(add(px3_13066, Value(o_13073))) - num(x02_12965)) / SP_12966));
if (((k_13074 < 1.0) || (k_13074 > (N8_12964 - 2.0)))) {
continue;
}
Value h22_13075 = ({ const Value t10798[] = {sd_12977, Value((1470.0 + q2_13071)), e_13070, Value(n3_12960)}; call(G.hash_260, undefined, t10798, uint32_t(4)); }); double Y02_13076 = ({ double t10799 = Jmax(num(element(Y_12967, k_13074)), num(py2_13067)); (t10799 + (num(len2_13068) * (0.05 + (0.3 * num(h22_13075))))); }); double l_13077 = (num(len2_13068) * (0.16 + (0.26 * num(r_13072)))); double a3_13078 = (Jsign((o_13073 + 0.01)) * (0.25 + (0.5 * num(h22_13075)))); double b2_13079 = (0.8 + (1.5 * num(({ const Value t10800[] = {sd_12977, Value((1475.0 + q2_13071)), e_13070, Value(n3_12960)}; call(G.hash_260, undefined, t10800, uint32_t(4)); })))); Value x_13080 = add(px3_13066, Value(o_13073));
(void)({ const Value t10801 = c2_12969; ({ const Value t10802[] = {x_13080, Value(Y02_13076)}; invoke(t10801, NM(187), SITE(7376), t10802, uint32_t(2)); }); });
(void)({ const Value t10803 = c2_12969; ({ const Value t10804[] = {add(add(x_13080, Value(((a3_13078 * l_13077) * 0.45))), Value(b2_13079)), Value((Y02_13076 + (l_13077 * 0.4)))}; invoke(t10803, NM(186), SITE(7377), t10804, uint32_t(2)); }); });
(void)({ const Value t10805 = c2_12969; ({ const Value t10806[] = {add(add(x_13080, Value(((a3_13078 * l_13077) * 0.5))), Value((b2_13079 * 0.3))), Value((Y02_13076 + (l_13077 * 0.62)))}; invoke(t10805, NM(186), SITE(7378), t10806, uint32_t(2)); }); });
(void)({ const Value t10807 = c2_12969; ({ const Value t10808[] = {add(add(x_13080, Value(((a3_13078 * l_13077) * 0.95))), Value((b2_13079 * 0.6))), Value((Y02_13076 + l_13077))}; invoke(t10807, NM(186), SITE(7379), t10808, uint32_t(2)); }); });
(void)({ const Value t10809 = c2_12969; ({ const Value t10810[] = {Value((num(add(x_13080, Value(((a3_13078 * l_13077) * 0.42)))) - (b2_13079 * 0.5))), Value((Y02_13076 + (l_13077 * 0.72)))}; invoke(t10809, NM(186), SITE(7380), t10810, uint32_t(2)); }); });
(void)({ const Value t10811 = c2_12969; ({ const Value t10812[] = {Value((num(add(x_13080, Value(((a3_13078 * l_13077) * 0.2)))) - (b2_13079 * 0.4))), Value((Y02_13076 + (l_13077 * 0.35)))}; invoke(t10811, NM(186), SITE(7381), t10812, uint32_t(2)); }); });
(void)({ const Value t10813 = c2_12969; invoke(t10813, NM(185), SITE(7382), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t10815 = ({ const Value t10814[] = {f754(rockc_12985, mixc17_12971, L3_12972, air_12980), Value(0.8)}; call(css12_12970, undefined, t10814, uint32_t(2)); }); set(c2_12969, NM(27), t10815, SITE(7383)); t10815; });
(void)({ const Value t10816 = c2_12969; invoke(t10816, NM(182), SITE(7384), nullptr, uint32_t(0)); });
}
}
if (less(z_12961, Value(12000.0), 0)) {
{
Value w_13081 = ({ const Value t10817 = get(M7_12974, NM(785), SITE(7385)); truthy(t10817) ? t10817 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t10819 = get(M7_12974, NM(291), SITE(7386)); f757(t10819, 150.0, 1500.0, f754((less(snow2_12983, Value(1500.0), 0) ? ({ const Value t10818[] = {w_13081, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc17_12971, undefined, t10818, uint32_t(3)); }) : w_13081), mixc17_12971, L3_12972, air_12980), 0.42, bot_12968, K_12959, c2_12969, N8_12964, i0_12963, sd_12977, n3_12960, Y_12967, SP_12966, css12_12970, g_12976, x02_12965); });
}
}
(void)({ const Value t10820 = c2_12969; invoke(t10820, NM(180), SITE(7387), nullptr, uint32_t(0)); });
(void)({ const Value t10821 = c2_12969; ({ const Value t10822[] = {f753(0.0, x02_12965, SP_12966), element(Y_12967, 0.0)}; invoke(t10821, NM(187), SITE(7388), t10822, uint32_t(2)); }); });
{ double i_13082 = 1.0;
for (; (i_13082 < N8_12964); (i_13082 = (i_13082 + 1.0))) {
(void)({ const Value t10824 = c2_12969; ({ const Value t10825[] = {f753(i_13082, x02_12965, SP_12966), element(Y_12967, i_13082)}; invoke(t10824, NM(186), SITE(7389), t10825, uint32_t(2)); }); });
} }
(void)({ const Value t10828 = ({ const Value t10826[] = {({ const Value t10827[] = {get(K_12959, NM(49), SITE(7390)), get(L3_12972, NM(363), SITE(7391)), Value(Jmin(0.9, num(add(air_12980, Value(0.08)))))}; call(mixc17_12971, undefined, t10827, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_12972, NM(224), SITE(7392))))))}; call(css12_12970, undefined, t10826, uint32_t(2)); }); set(c2_12969, NM(179), t10828, SITE(7393)); t10828; });
(void)({ const double t10829 = 0.8; set(c2_12969, NM(183), Value(t10829), SITE(7394)); t10829; });
(void)({ const Value t10830 = c2_12969; invoke(t10830, NM(184), SITE(7395), nullptr, uint32_t(0)); });
if (((rimG_12989 > 0.01) && less(get(R5_12975, NM(455), SITE(7396)), Value((cap4_12984 - 200.0)), 1))) {
{
Value q2_13083 = ({ const Value t10831 = c2_12969; ({ const Value t10832[] = {get(get(K_12959, NM(113), SITE(7397)), NM(7), SITE(7398)), Value(0.0), get(K_12959, NM(327), SITE(7399)), Value(0.0)}; invoke(t10831, NM(295), SITE(7400), t10832, uint32_t(4)); }); });
{ double i_13084 = 0.0;
for (; (i_13084 <= 6.0); (i_13084 = (i_13084 + 1.0))) {
{
double d2_13085 = (({ double t10837 = ({ Value t10835 = ({ const Value t10834[] = {get(get(K_12959, NM(113), SITE(7401)), NM(7), SITE(7402)), get(K_12959, NM(327), SITE(7403)), Value((i_13084 / 6.0))}; call(G.mix3_257, undefined, t10834, uint32_t(3)); }); (num(t10835) - num(get(K_12959, NM(784), SITE(7404)))); }); (t10837 / ({ Value t10836 = get(K_12959, NM(327), SITE(7405)); (num(t10836) - num(get(get(K_12959, NM(113), SITE(7406)), NM(7), SITE(7407)))); })); }) / 0.38);
(void)({ const Value t10838 = q2_13083; ({ const Value t10839[] = {Value((i_13084 / 6.0)), ({ const Value t10840[] = {({ const Value t10841[] = {fire4_12990, get(L3_12972, NM(262), SITE(7408)), Value(0.6)}; call(mixc17_12971, undefined, t10841, uint32_t(3)); }), Value((((2.0 * rimG_12989) * (1.0 - (0.4 * num(air_12980)))) * (0.12 + (0.88 * std::exp(((-d2_13085) * d2_13085))))))}; call(css12_12970, undefined, t10840, uint32_t(2)); })}; invoke(t10838, NM(45), SITE(7409), t10839, uint32_t(2)); }); });
}
} }
(void)({ const Value t10842 = q2_13083; set(c2_12969, NM(179), t10842, SITE(7410)); t10842; });
(void)({ const double t10843 = 1.2; set(c2_12969, NM(183), Value(t10843), SITE(7411)); t10843; });
(void)({ const Value t10844 = c2_12969; invoke(t10844, NM(184), SITE(7412), nullptr, uint32_t(0)); });
}
}
{
double y02_13086 = Jmin(num(bot_12968), ({ double t10845 = f752(Value((num(get(M7_12974, NM(291), SITE(7413))) - 300.0)), K_12959, g_12976); Jmax(t10845, (num(get(K_12959, NM(776), SITE(7414))) - 14.0)); })); double y12_13087 = Jmax((y02_13086 + 10.0), num(add(get(K_12959, NM(776), SITE(7415)), Value(6.0)))); Value q2_13088 = ({ const Value t10846 = c2_12969; ({ const Value t10847[] = {Value(0.0), Value(y02_13086), Value(0.0), Value(y12_13087)}; invoke(t10846, NM(295), SITE(7416), t10847, uint32_t(4)); }); }); double a3_13089 = ({ Value t10850 = ({ const Value t10848[] = {Value(({ double t10849 = (0.1 + (0.5 * num(air_12980))); (t10849 + (0.4 * num(get(get(K_12959, NM(151), SITE(7417)), NM(393), SITE(7418))))); }))}; call(G.clamp4_256, undefined, t10848, uint32_t(1)); }); (num(t10850) * (less(z_12961, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t10851 = q2_13088; ({ const Value t10852[] = {Value(0.0), ({ const Value t10853[] = {get(L3_12972, NM(363), SITE(7419)), Value(0.0)}; call(css12_12970, undefined, t10853, uint32_t(2)); })}; invoke(t10851, NM(45), SITE(7420), t10852, uint32_t(2)); }); });
(void)({ const Value t10854 = q2_13088; ({ const Value t10855[] = {Value(1.0), ({ const Value t10856[] = {get(L3_12972, NM(363), SITE(7421)), Value(a3_13089)}; call(css12_12970, undefined, t10856, uint32_t(2)); })}; invoke(t10854, NM(45), SITE(7422), t10855, uint32_t(2)); }); });
(void)f755(c2_12969, Y_12967, N8_12964, bot_12968, x02_12965, SP_12966);
(void)({ const Value t10857 = q2_13088; set(c2_12969, NM(27), t10857, SITE(7423)); t10857; });
(void)({ const Value t10858 = c2_12969; invoke(t10858, NM(182), SITE(7424), nullptr, uint32_t(0)); });
}
double day17_13002 = std::floor(num(({ Value t10859 = get(world_12973, NM(377), SITE(7425)); add(t10859, Value((num(get(get(K_12959, NM(152), SITE(7426)), NM(153), SITE(7427))) / 24.0))); }))); bool calm2_13003 = (({ Value t10861 = ({ const Value t10860[] = {sd_12977, Value(1520.0), Value(day17_13002)}; call(G.hash_260, undefined, t10860, uint32_t(3)); }); less(t10861, Value((less(snow2_12983, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_12959, NM(151), SITE(7428)), NM(207), SITE(7429)), Value(0.55), 0));
if (((calm2_13003 && less(get(get(K_12959, NM(151), SITE(7430)), NM(42), SITE(7431)), Value(1500.0), 1)) && less(z_12961, Value(20000.0), 0))) {
{
double l_13090 = f752(Value(1180.0), K_12959, g_12976); Value f3_13091 = ({ const Value t10862[] = {get(get(K_12959, NM(151), SITE(7432)), NM(42), SITE(7433)), Value(1500.0), Value(1720.0)}; call(G.ease_259, undefined, t10862, uint32_t(3)); });
if (less(Value(l_13090), bot_12968, 0)) {
{
(void)({ const Value t10863 = c2_12969; invoke(t10863, NM(180), SITE(7434), nullptr, uint32_t(0)); });
(void)({ const Value t10864 = c2_12969; ({ const Value t10865[] = {f753(0.0, x02_12965, SP_12966), bot_12968}; invoke(t10864, NM(187), SITE(7435), t10865, uint32_t(2)); }); });
{ double i_13092 = 0.0;
for (; (i_13092 < N8_12964); (i_13092 = (i_13092 + 1.0))) {
{
double j_13093 = (i0_12963 + i_13092);
(void)({ const Value t10867 = c2_12969; ({ const Value t10868[] = {f753(i_13092, x02_12965, SP_12966), Value(({ double t10871 = (l_13090 - (1.6 * num(({ const Value t10869[] = {sd_12977, Value((1530.0 + n3_12960)), Value((j_13093 / 3.7))}; call(G.noise_261, undefined, t10869, uint32_t(3)); })))); (t10871 - (2.4 * num(({ const Value t10870[] = {sd_12977, Value((1534.0 + n3_12960)), Value((j_13093 / 13.0))}; call(G.noise_261, undefined, t10870, uint32_t(3)); })))); }))}; invoke(t10867, NM(186), SITE(7436), t10868, uint32_t(2)); }); });
}
} }
(void)({ const Value t10872 = c2_12969; ({ const Value t10873[] = {f753((N8_12964 - 1.0), x02_12965, SP_12966), bot_12968}; invoke(t10872, NM(186), SITE(7437), t10873, uint32_t(2)); }); });
(void)({ const Value t10874 = c2_12969; invoke(t10874, NM(185), SITE(7438), nullptr, uint32_t(0)); });
(void)({ const Value t10878 = ({ const Value t10875[] = {({ const Value t10876[] = {get(L3_12972, NM(363), SITE(7439)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t10877 = (0.18 + (0.5 * num(get(L3_12972, NM(293), SITE(7440))))); (t10877 + (0.1 * num(get(L3_12972, NM(351), SITE(7441))))); }))}; call(mixc17_12971, undefined, t10876, uint32_t(3)); }), Value((0.8 * num(f3_13091)))}; call(css12_12970, undefined, t10875, uint32_t(2)); }); set(c2_12969, NM(27), t10878, SITE(7442)); t10878; });
(void)({ const Value t10879 = c2_12969; invoke(t10879, NM(182), SITE(7443), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_12972, NM(378), SITE(7444)), Value(1.0), 0) && less(z_12961, Value(12000.0), 0))) {
{
{ double e_13094 = a2_13000;
for (; (e_13094 <= b_13001); (e_13094 = (e_13094 + 1.0))) {
if (less(({ const Value t10881[] = {sd_12977, Value((1540.0 + n3_12960)), Value(e_13094)}; call(G.hash_260, undefined, t10881, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_13095 = (std::floor(({ double t10885 = ({ double t10883 = (num(({ const Value t10882[] = {sd_12977, Value((1541.0 + n3_12960)), Value(e_13094)}; call(G.hash_260, undefined, t10882, uint32_t(3)); })) * num(G17_12999)); (t10883 / num(get(row7_12962, NM(267), SITE(7445)))); }); (t10885 + ({ double t10884 = (e_13094 * num(G17_12999)); (t10884 / num(get(row7_12962, NM(267), SITE(7446)))); })); })) - i0_12963);
if (((j_13095 < 1.0) || (j_13095 > (N8_12964 - 2.0)))) {
continue;
}
Value q2_13096 = ({ Value t10887 = add(element(Y_12967, j_13095), Value(4.0)); add(t10887, Value((9.0 * num(({ const Value t10886[] = {sd_12977, Value((1542.0 + n3_12960)), Value(e_13094)}; call(G.hash_260, undefined, t10886, uint32_t(3)); }))))); });
if (less(q2_13096, add(get(K_12959, NM(776), SITE(7447)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t10892 = ({ const Value t10888[] = {get(K_12959, NM(786), SITE(7448)), Value((0.8 * num(({ const Value t10889 = L3_12972; ({ const Value t10890[] = {({ const Value t10891[] = {sd_12977, Value((1545.0 + n3_12960)), Value(e_13094)}; call(G.hash_260, undefined, t10891, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t10889, NM(132), SITE(7449), t10890, uint32_t(4)); }); }))))}; call(css12_12970, undefined, t10888, uint32_t(2)); }); set(c2_12969, NM(27), t10892, SITE(7450)); t10892; });
(void)({ const Value t10893 = c2_12969; ({ const Value t10894[] = {f753(j_13095, x02_12965, SP_12966), q2_13096, Value(1.3), Value(1.3)}; invoke(t10893, NM(46), SITE(7451), t10894, uint32_t(4)); }); });
if ((less(snow2_12983, Value(1500.0), 0) && less(({ const Value t10895[] = {sd_12977, Value(1543.0), Value(e_13094), Value(n3_12960)}; call(G.hash_260, undefined, t10895, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_13097 = Jmod(num(({ double t10897 = (num(get(K_12959, NM(154), SITE(7452))) * 0.012); add(Value(t10897), ({ const Value t10896[] = {sd_12977, Value(1544.0), Value(e_13094)}; call(G.hash_260, undefined, t10896, uint32_t(3)); })); })), 1.0); double v_13098 = ((u_13097 < 0.5) ? (u_13097 * 2.0) : (2.0 - (u_13097 * 2.0)));
(void)({ const Value t10899 = ({ const Value t10898[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_12972, NM(352), SITE(7453)))))}; call(css12_12970, undefined, t10898, uint32_t(2)); }); set(c2_12969, NM(27), t10899, SITE(7454)); t10899; });
(void)({ const Value t10900 = c2_12969; ({ const Value t10901[] = {add(add(f753(j_13095, x02_12965, SP_12966), Value(12.0)), Value((16.0 * v_13098))), Value((num(add(q2_13096, Value(8.0))) - (9.0 * v_13098))), Value(1.8), Value(1.3)}; invoke(t10900, NM(46), SITE(7455), t10901, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// squeegee 33944
Value w827(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11880 = listed({listed({Value((num(x_13335) - 0.22)), Value((num(y_13336) - 0.16))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.05))})}); f796(t11880, 0.025, ({ const Value t11879[] = {TX(702)}; call(tint4_13327, undefined, t11879, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11882 = listed({listed({add(x_13335, Value(0.04)), add(y_13336, Value(0.13))}), listed({add(x_13335, Value(0.1)), Value((num(y_13336) - 0.06))})}); f796(t11882, 0.05, ({ const Value t11881[] = {TX(703)}; call(tint4_13327, undefined, t11881, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// bigball 33994
Value w843(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3];   
return ({ const Value t11937[] = {add(x_13335, Value(0.1)), add(y_13336, Value(0.02)), Value(0.2), it_13337}; call(disc_13331, undefined, t11937, uint32_t(4)); });
}
// flute 34094
Value w867(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value line9_13328 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4];   
return ({ Value t12060 = listed({listed({add(element(S37_13332, 0.0), Value(0.13)), add(element(S37_13332, 1.0), Value(0.17))}), listed({add(element(S37_13332, 0.0), Value(0.55)), add(element(S37_13332, 1.0), Value(0.02))})}); f796(t12060, 0.025, ({ const Value t12059[] = {TX(748)}; call(tint4_13327, undefined, t12059, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// hands2 36263
Value f956(double f3_14061, Box* c2_13986, Value paws_14014, Value K_13993, Value hand7_14005) { Globals& G = *now_; 
(void)({ const Value t14792 = c2_13986->v; invoke(t14792, NM(180), SITE(9665), nullptr, uint32_t(0)); });
(void)({ Value t14793 = c2_13986->v; Value t14794 = element(element(paws_14014, f3_14061), 0.0); f892(t14793, t14794, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t14795 = c2_13986->v; Value t14796 = element(element(paws_14014, f3_14061), 1.0); f892(t14795, t14796, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t14797 = K_13993; ({ const Value t14798[] = {(truthy(f3_14061) ? ({ const Value t14799[] = {hand7_14005, TX(786), Value(0.34)}; call(G.blend3_1228, undefined, t14799, uint32_t(3)); }) : hand7_14005)}; invoke(t14797, NM(182), SITE(9666), t14798, uint32_t(1)); }); });
return undefined;
}
// tameLeaves 37260
Value f985(Value t_14348) { 
for (Keys t15775(t_14348); t15775.next();) { Value k_14349 = t15775.now();
(void)({ const Value t15776 = f983(element(t_14348, k_14349), false); put(t_14348, k_14349, t15776); t15776; });
}
return t_14348;
}
// function 38227
Value w1031(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14506 = c.fn->held_()[0]; const Value p_14511 = c.fn->held_()[1]; const Value wood4_14526 = c.fn->held_()[2]; const Value T5_14501 = c.fn->held_()[3]; const Value css12_14508 = c.fn->held_()[4]; const Value n3_14513 = c.fn->held_()[5]; const Value G17_14520 = c.fn->held_()[6]; const Value seed2_14503 = c.fn->held_()[7]; const Value land2_14512 = c.fn->held_()[8]; const Value K_14499 = c.fn->held_()[9]; const Value I2_14523 = c.fn->held_()[10];   
Value V5_14641 = ({ const Value t16590[] = {get(G.IN_1397, NM(1013), SITE(10784))}; call(box10_14506, undefined, t16590, uint32_t(1)); }); Value x_14642 = get(p_14511, NM(567), SITE(10785));
(void)({ const Value t16591 = V5_14641; ({ const Value t16592[] = {Value((num(x_14642) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1012(wood4_14526, undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16591, NM(245), SITE(10786), t16592, uint32_t(5)); }); });
(void)({ const Value t16593 = V5_14641; ({ const Value t16594[] = {Value((num(x_14642) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1012(get(T5_14501, NM(1011), SITE(10787)), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16593, NM(245), SITE(10788), t16594, uint32_t(6)); }); });
(void)({ const Value t16595 = V5_14641; ({ const Value t16596[] = {Value((num(x_14642) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1012(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16595, NM(245), SITE(10789), t16596, uint32_t(5)); }); });
Value t_14643 = add(x_14642, Value((num(get(p_14511, NM(78), SITE(10790))) * 0.22)));
(void)({ const Value t16597 = V5_14641; ({ const Value t16598[] = {Value((num(t_14643) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1012(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16597, NM(245), SITE(10791), t16598, uint32_t(5)); }); });
(void)({ const Value t16599 = V5_14641; ({ const Value t16600[] = {Value((num(t_14643) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1012(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16599, NM(245), SITE(10792), t16600, uint32_t(5)); }); });
(void)({ const Value t16601 = V5_14641; ({ const Value t16602[] = {Value((num(t_14643) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t16603[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_14513))))}; call(css12_14508, undefined, t16603, uint32_t(2)); }), Value(false)}; invoke(t16601, NM(245), SITE(10793), t16602, uint32_t(6)); }); });
{ double e_14644 = 0.0;
for (; (e_14644 < 3.0); (e_14644 = (e_14644 + 1.0))) {
(void)({ const Value t16605 = V5_14641; ({ const Value t16606[] = {Value(((num(x_14642) - ({ Value t16607 = get(p_14511, NM(78), SITE(10794)); (num(t16607) * (0.2 + (e_14644 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_14644) & i32(1.0))))), f1012(element(G17_14520, Jmod(num(add(Value((e_14644 * 2.0)), seed2_14503)), 7.0)), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16605, NM(245), SITE(10795), t16606, uint32_t(6)); }); });
} }
if (equal(land2_14512, TX(79))) {
{
double u_14645 = (num(x_14642) - (num(get(p_14511, NM(78), SITE(10796))) * 0.5)); double w_14646 = (0.5 + (0.5 * num(({ const Value t16608[] = {Value((num(get(K_14499, NM(154), SITE(10797))) * 3.0))}; call(G.sin6_1391, undefined, t16608, uint32_t(1)); }))));
(void)({ const Value t16609 = V5_14641; ({ const Value t16610[] = {Value(u_14645), Value(1.16), Value(0.1), f1012(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16609, NM(262), SITE(10798), t16610, uint32_t(4)); }); });
(void)({ const Value t16611 = V5_14641; ({ const Value t16612[] = {Value(u_14645), Value(1.3), Value(0.07), f1012(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16611, NM(262), SITE(10799), t16612, uint32_t(4)); }); });
(void)({ const Value t16613 = V5_14641; ({ const Value t16614[] = {Value((u_14645 + 0.07)), Value((1.2 + (0.1 * w_14646))), Value(0.04), Value(0.12), f1012(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16613, NM(245), SITE(10800), t16614, uint32_t(6)); }); });
}
}
return undefined;
}
// function 38794
Value w1046(const Call& c) { (void)c;   const Value c2_14684 = c.fn->held_()[0];  const Value t16804 = listOf(c[0]); Value x_14736 = element(t16804, 0.0); Value u_14737 = element(t16804, 1.0); Value e_14738 = c[1]; 
return ({ const Value t16805 = c2_14684; const Value t16806 = element(t16805, (truthy(e_14738) ? TX(116) : TX(117))); ({ const Value t16807[] = {x_14736, u_14737}; call(t16806, t16805, t16807, uint32_t(2)); }); });
}
// trace3 39670
Value f1102(Value z_15069, Value back5_15070, double n3_15052, Value XS_15051, Value c2_15039, Value PX_15044, Value PY_15045, Value world_15040) { 
{ double q2_15071 = 0.0;
for (; (q2_15071 <= n3_15052); (q2_15071 = (q2_15071 + 1.0))) {
{
Value X_15072 = element(XS_15051, (truthy(back5_15070) ? (n3_15052 - q2_15071) : q2_15071));
(void)({ const Value t17480 = c2_15039; ({ Arr* t17481 = array(1); spread(t17481, f1101(X_15072, ({ const Value t17482[] = {X_15072}; call(z_15069, undefined, t17482, uint32_t(1)); }), PX_15044, PY_15045, world_15040)); const Value t17481r = invoke(t17480, NM(186), SITE(11436), t17481->a, uint32_t(t17481->n)); keep(t17481); t17481r; }); });
}
} }
return undefined;
}
// tree 39826
Value f1137(Value K_15189, Value B13_15190, Value name_15191, Value x_15192, Value h4_15193, Value n3_15194) { Globals& G = *now_; 
const Value t17690 = K_15189; needObject(t17690); Value c2_15195 = get(t17690, NM(160), SITE(11551)); Value css12_15196 = get(t17690, NM(263), SITE(11552)); Value mixc17_15197 = get(t17690, NM(264), SITE(11553)); Value L3_15198 = get(t17690, NM(192), SITE(11554)); Value land2_15199 = get(t17690, NM(79), SITE(11555)); double T5_15200 = (num(h4_15193) * num(get(B13_15190, NM(265), SITE(11556)))); Value l_15201 = ({ const Value t17693 = ({ const bool t17692 = (T5_15200 > 40.0); !t17692 ? Value(t17692) : ({ Value t17691 = get(K_15189, NM(304), SITE(11557)); element(t17691, add(name_15191, TX(118))); }); }); truthy(t17693) ? t17693 : element(get(K_15189, NM(304), SITE(11558)), name_15191); }); Value g_15202 = element(l_15201, Jmod(num(n3_15194), num(lengthOf(l_15201, SITE(11559))))); Value X_15203 = ({ const Value t17694 = B13_15190; ({ const Value t17695[] = {x_15192}; invoke(t17694, NM(114), SITE(11560), t17695, uint32_t(1)); }); }); Value Y_15204 = ({ const Value t17696 = B13_15190; ({ const Value t17697[] = {Value(0.0), x_15192}; invoke(t17696, NM(271), SITE(11561), t17697, uint32_t(2)); }); }); Value gold2_15205 = ({ Value t17699; t17699 = ({ const Value t17700 = get(land2_15199, NM(1042), SITE(11562)); if (t17700.none()) goto L17698; element(t17700, name_15191); }); L17698: t17699; }); Value stem2_15208 = ({ const Value t17708 = ({ const Value t17707 = ({ Value t17702; t17702 = ({ const Value t17703 = get(get(get(K_15189, NM(150), SITE(11563)), NM(79), SITE(11564)), NM(1043), SITE(11565)); if (t17703.none()) goto L17701; element(t17703, name_15191); }); L17701: t17702; }); truthy(t17707) ? t17707 : ({ Value t17705; t17705 = ({ const Value t17706 = get(get(get(K_15189, NM(150), SITE(11566)), NM(79), SITE(11567)), NM(1044), SITE(11568)); if (t17706.none()) goto L17704; element(t17706, name_15191); }); L17704: t17705; }); }); truthy(t17708) ? t17708 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t17709 = gold2_15205; !truthy(t17709) ? t17709 : Value(less(get(K_15189, NM(305), SITE(11569)), Value(0.5), 1)); }))) {
{
Value wood4_15220 = f1139(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_15196, L3_15198, mixc17_15197); Value q2_15221 = ({ Value t17710 = get(get(K_15189, NM(304), SITE(11570)), NM(305), SITE(11571)); element(t17710, Jmod(num(n3_15194), num(lengthOf(get(get(K_15189, NM(304), SITE(11572)), NM(305), SITE(11573)), SITE(11574))))); });
for (Walk t17711(listed({Value(0.0), Value(1.0)})); t17711.next();) { Value pass2_15222 = t17711.now();
{
(void)({ const Value t17712 = c2_15195; invoke(t17712, NM(180), SITE(11575), nullptr, uint32_t(0)); });
for (Walk t17713(q2_15221); t17713.next();) { const Value t17714 = listOf(t17713.now()); Value a2_15223 = element(t17714, 0.0); Value b_15224 = element(t17714, 1.0); Value e_15225 = element(t17714, 2.0); Value f3_15226 = element(t17714, 3.0); Value deep4_15227 = element(t17714, 4.0);
{
if (!equal(Value((less(deep4_15227, Value(2.0), 1) ? 0.0 : 1.0)), pass2_15222)) {
continue;
}
(void)({ const Value t17715 = c2_15195; ({ const Value t17716[] = {add(X_15203, Value((num(a2_15223) * T5_15200))), Value((num(Y_15204) - (num(b_15224) * T5_15200)))}; invoke(t17715, NM(187), SITE(11576), t17716, uint32_t(2)); }); });
(void)({ const Value t17717 = c2_15195; ({ const Value t17718[] = {add(X_15203, Value((num(e_15225) * T5_15200))), Value((num(Y_15204) - (num(f3_15226) * T5_15200)))}; invoke(t17717, NM(186), SITE(11577), t17718, uint32_t(2)); }); });
}
}
(void)({ const Value t17719 = TX(91); set(c2_15195, NM(178), t17719, SITE(11578)); t17719; });
(void)({ const Value t17720 = wood4_15220; set(c2_15195, NM(179), t17720, SITE(11579)); t17720; });
(void)({ const Value t17723 = (truthy(pass2_15222) ? ({ const Value t17721[] = {Value((T5_15200 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_256, undefined, t17721, uint32_t(3)); }) : ({ const Value t17722[] = {Value((T5_15200 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_256, undefined, t17722, uint32_t(3)); })); set(c2_15195, NM(183), t17723, SITE(11580)); t17723; });
(void)({ const Value t17724 = c2_15195; invoke(t17724, NM(184), SITE(11581), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17725 = c2_15195; invoke(t17725, NM(180), SITE(11582), nullptr, uint32_t(0)); });
(void)({ const Value t17726 = q2_15221; ({ const Value t17727[] = {Value(function(w1140, "", 2, {c2_15195, X_15203, Value(T5_15200), Y_15204}, 2))}; invoke(t17726, NM(21), SITE(11583), t17727, uint32_t(1)); }); });
(void)({ const Value t17729 = ({ const Value t17728[] = {Value((T5_15200 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_256, undefined, t17728, uint32_t(3)); }); set(c2_15195, NM(183), t17729, SITE(11584)); t17729; });
(void)({ const Value t17730 = c2_15195; invoke(t17730, NM(184), SITE(11585), nullptr, uint32_t(0)); });
(void)({ const Value t17731 = TX(320); set(c2_15195, NM(178), t17731, SITE(11586)); t17731; });
return undefined;
}
}
Value leaf4_15209 = ({ const Value t17733 = ({ const Value t17732 = element(get(land2_15199, NM(999), SITE(11587)), name_15191); truthy(t17732) ? t17732 : get(get(land2_15199, NM(999), SITE(11588)), NM(15), SITE(11589)); }); truthy(t17733) ? t17733 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_15205)) {
(void)(leaf4_15209 = ({ const Value t17734[] = {leaf4_15209, gold2_15205, Value((0.5 * num(get(K_15189, NM(309), SITE(11590)))))}; call(mixc17_15197, undefined, t17734, uint32_t(3)); }));
}
Value paint4_15210 = f1138(({ const Value t17735 = K_15189; ({ const Value t17736[] = {({ const Value t17737 = L3_15198; ({ const Value t17738[] = {leaf4_15209}; invoke(t17737, NM(297), SITE(11591), t17738, uint32_t(1)); }); }), Value(0.45)}; invoke(t17735, NM(310), SITE(11592), t17736, uint32_t(2)); }); }), mixc17_15197, L3_15198);
(void)f1141(listed({g_15202}), paint4_15210, MISSING, c2_15195, K_15189, X_15203, Y_15204, T5_15200, css12_15196);
if (truthy(({ const bool t17739 = less(get(K_15189, NM(358), SITE(11593)), Value(0.2), 1); !t17739 ? Value(t17739) : get(g_15202, NM(273), SITE(11594)); }))) {
(void)({ Value t17742 = get(g_15202, NM(273), SITE(11595)); Value t17743 = ({ const Value t17740[] = {get(L3_15198, NM(79), SITE(11596)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17741 = (0.2 + (0.16 * num(get(L3_15198, NM(351), SITE(11597))))); (t17741 + (0.64 * num(get(L3_15198, NM(293), SITE(11598))))); }))}; call(mixc17_15197, undefined, t17740, uint32_t(3)); }); f1141(t17742, t17743, (0.85 * num(get(K_15189, NM(358), SITE(11599)))), c2_15195, K_15189, X_15203, Y_15204, T5_15200, css12_15196); });
}
(void)({ Value t17750 = ({ const Value t17747 = get(g_15202, NM(785), SITE(11600)); truthy(t17747) ? t17747 : (truthy(get(g_15202, NM(230), SITE(11602))) ? listed({get(g_15202, NM(230), SITE(11601))}) : (less(({ const Value t17746[] = {g_15202}; call(G.low2_1462, undefined, t17746, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t17744[] = {g_15202}; call(G.low2_1462, undefined, t17744, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t17745[] = {g_15202}; call(G.low2_1462, undefined, t17745, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1141(t17750, f1138(({ const Value t17748 = L3_15198; ({ const Value t17749[] = {stem2_15208}; invoke(t17748, NM(297), SITE(11603), t17749, uint32_t(1)); }); }), mixc17_15197, L3_15198), MISSING, c2_15195, K_15189, X_15203, Y_15204, T5_15200, css12_15196); });
(void)({ const Value t17751 = c2_15195; invoke(t17751, NM(180), SITE(11604), nullptr, uint32_t(0)); });
(void)({ const Value t17752 = K_15189; ({ const Value t17753[] = {c2_15195, g_15202, X_15203, Y_15204, Value(T5_15200)}; invoke(t17752, NM(307), SITE(11605), t17753, uint32_t(5)); }); });
(void)({ const Value t17754 = get(K_15189, NM(269), SITE(11606)); set(c2_15195, NM(179), t17754, SITE(11607)); t17754; });
(void)({ const double t17755 = 0.7; set(c2_15195, NM(183), Value(t17755), SITE(11608)); t17755; });
(void)({ const Value t17756 = c2_15195; invoke(t17756, NM(35), SITE(11609), nullptr, uint32_t(0)); });
(void)({ const Value t17757 = c2_15195; const Value t17759 = get(t17757, NM(30), SITE(11610)); const double t17760 = (num(t17759) * 0.35); set(t17757, NM(30), Value(t17760), SITE(11611)); t17760; });
(void)({ const Value t17761 = c2_15195; invoke(t17761, NM(184), SITE(11612), nullptr, uint32_t(0)); });
(void)({ const Value t17762 = c2_15195; invoke(t17762, NM(40), SITE(11613), nullptr, uint32_t(0)); });
Value w_15212 = ({ const Value t17763[] = {name_15191, g_15202}; call(G.workOf_442, undefined, t17763, uint32_t(2)); });
if (!truthy(w_15212)) {
return undefined;
}
double day17_15213 = (0.28 + (0.72 * num(get(L3_15198, NM(293), SITE(11614))))); double k_15214 = (less(get(L3_15198, NM(115), SITE(11615)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_15215 = ({ const Value t17764[] = {Value((0.45 + (0.55 * ({ Value t17766 = get(L3_15198, NM(292), SITE(11616)); Jmax(num(t17766), ({ const double t17765 = (0.7 * num(get(L3_15198, NM(311), SITE(11617)))); truthy(t17765) ? t17765 : 0.0; })); }))))}; call(G.clamp4_256, undefined, t17764, uint32_t(1)); }); Value BLACK22_15216 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_15217 = ({ const Value t17767[] = {paint4_15210, ({ const Value t17768[] = {({ const Value t17769 = L3_15198; ({ const Value t17770[] = {leaf4_15209}; invoke(t17769, NM(225), SITE(11618), t17770, uint32_t(1)); }); }), get(L3_15198, NM(262), SITE(11619)), Value(0.22)}; call(mixc17_15197, undefined, t17768, uint32_t(3)); }), Value(0.62)}; call(mixc17_15197, undefined, t17767, uint32_t(3)); });
(void)f1141(get(w_15212, NM(227), SITE(11620)), paint4_15210, MISSING, c2_15195, K_15189, X_15203, Y_15204, T5_15200, css12_15196);
(void)({ Value t17772 = get(w_15212, NM(224), SITE(11621)); f1141(t17772, ({ const Value t17771[] = {paint4_15210, BLACK22_15216, Value(0.36)}; call(mixc17_15197, undefined, t17771, uint32_t(3)); }), (0.6 * day17_15213), c2_15195, K_15189, X_15203, Y_15204, T5_15200, css12_15196); });
(void)({ Value t17773 = element(get(w_15212, NM(225), SITE(11622)), k_15214); f1141(t17773, light5_15217, ((0.72 * day17_15213) * num(sun_15215)), c2_15195, K_15189, X_15203, Y_15204, T5_15200, css12_15196); });
(void)({ Value t17774 = element(get(w_15212, NM(226), SITE(11623)), k_15214); f1141(t17774, light5_15217, ((0.8 * day17_15213) * num(sun_15215)), c2_15195, K_15189, X_15203, Y_15204, T5_15200, css12_15196); });
(void)({ Value t17776 = get(w_15212, NM(228), SITE(11624)); f1141(t17776, ({ const Value t17775[] = {paint4_15210, BLACK22_15216, Value(0.72)}; call(mixc17_15197, undefined, t17775, uint32_t(3)); }), (0.6 * day17_15213), c2_15195, K_15189, X_15203, Y_15204, T5_15200, css12_15196); });
return undefined;
}
// function 39916
Value w1143(const Call& c) { (void)c;     Value v_15256 = c[0]; 
return Value((num(v_15256) * 0.82));
}
// function 40927
static Sleeper g1274(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15573 = c[0]; 
Value l_15574 = ({ const Value t19679[] = {S37_15573, listed({TX(1042), TX(1219), TX(996)}), Value(3.0)}; call(G.group2_1475, undefined, t19679, uint32_t(3)); });
(void)(co_await Each{({ const Value t19680 = S37_15573; ({ Arr* t19681 = array(1); spread(t19681, ({ const Value t19682 = l_15574; ({ const Value t19683[] = {Value(function(w1275, "", 2, {S37_15573}, 2))}; invoke(t19682, NM(16), SITE(12788), t19683, uint32_t(1)); }); })); const Value t19681r = invoke(t19680, NM(300), SITE(12789), t19681->a, uint32_t(t19681->n)); keep(t19681); t19681r; }); })});
(void)({ const double t19684 = (-1.0); set(element(l_15574, 0.0), NM(145), Value(t19684), SITE(12790)); t19684; });
(void)({ const double t19685 = 1.0; set(element(l_15574, 1.0), NM(145), Value(t19685), SITE(12791)); t19685; });
{ double r_15577 = 0.0;
for (; (r_15577 < 4.0); (r_15577 = (r_15577 + 1.0))) {
{
Value s2_15578 = element(l_15574, Jmod(r_15577, 3.0));
(void)(co_await Each{({ const Value t19687 = S37_15573; ({ Arr* t19688 = array(1); spread(t19688, ({ const Value t19689 = l_15574; ({ const Value t19690[] = {Value(function(w1276, "", 1, {s2_15578, S37_15573}, 2))}; invoke(t19689, NM(16), SITE(12792), t19690, uint32_t(1)); }); })); const Value t19688r = invoke(t19687, NM(300), SITE(12793), t19688->a, uint32_t(t19688->n)); keep(t19688); t19688r; }); })});
if (truthy(({ const Value t19691 = S37_15573; ({ const Value t19692[] = {Value(0.6)}; invoke(t19691, NM(254), SITE(12794), t19692, uint32_t(1)); }); }))) {
(void)({ const Value t19693 = S37_15573; ({ const Value t19694[] = {({ const Value t19695 = S37_15573; ({ const Value t19696[] = {TX(1265), TX(1366)}; invoke(t19695, NM(1063), SITE(12795), t19696, uint32_t(2)); }); }), Value((-18.0)), element(l_15574, Jmod((r_15577 + 1.0), 3.0))}; invoke(t19693, NM(1048), SITE(12796), t19694, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t19697 = S37_15573; ({ const Value t19698[] = {TX(1297), Value((-16.0)), element(l_15574, 1.0)}; invoke(t19697, NM(1048), SITE(12797), t19698, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19699 = S37_15573; ({ Arr* t19700 = array(1); spread(t19700, ({ const Value t19701 = l_15574; ({ const Value t19702[] = {Value(function(w1277, "", 1, {}, 2))}; invoke(t19701, NM(16), SITE(12798), t19702, uint32_t(1)); }); })); const Value t19700r = invoke(t19699, NM(300), SITE(12799), t19700->a, uint32_t(t19700->n)); keep(t19700); t19700r; }); })});
(void)(co_await Each{({ const Value t19703 = S37_15573; ({ Arr* t19704 = array(1); spread(t19704, ({ const Value t19705 = l_15574; ({ const Value t19706[] = {Value(function(w1278, "", 1, {}, 2))}; invoke(t19705, NM(16), SITE(12800), t19706, uint32_t(1)); }); })); const Value t19704r = invoke(t19703, NM(300), SITE(12801), t19704->a, uint32_t(t19704->n)); keep(t19704); t19704r; }); })});
co_return undefined;
}
Value w1274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40991
Value w1290(const Call& c) { (void)c;   const Value s2_15595 = c.fn->held_()[0]; const Value S37_15594 = c.fn->held_()[1];  Value c2_15604 = c[0]; 
return ({ const Value t19833 = Value(function(w1291, "", 0, {c2_15604, s2_15595, S37_15594}, 0)); call(t19833, undefined, nullptr, uint32_t(0)); });
}
// function 40996
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15605 = c[0]; 
Value c2_15606 = ({ const Value t19837 = S37_15605; ({ const Value t19838[] = {TX(1338), get(S37_15605, NM(7), SITE(12898)), add(get(S37_15605, NM(139), SITE(12899)), Value(0.04)), made(SHAPE(238), {TX(1154)})}; invoke(t19837, NM(684), SITE(12900), t19838, uint32_t(4)); }); }); Value a2_15607 = ({ const Value t19839 = S37_15605; ({ const Value t19840[] = {TX(1240), TX(250)}; invoke(t19839, NM(1064), SITE(12901), t19840, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19841 = a2_15607; ({ const Value t19842[] = {get(S37_15605, NM(7), SITE(12902)), get(S37_15605, NM(139), SITE(12903))}; invoke(t19841, NM(1062), SITE(12904), t19842, uint32_t(2)); }); })});
(void)({ const double t19843 = 1.0; set(a2_15607, NM(145), Value(t19843), SITE(12905)); t19843; });
(void)({ const Value t19844 = TX(1343); set(a2_15607, NM(487), t19844, SITE(12906)); t19844; });
(void)({ const Value t19845 = S37_15605; ({ const Value t19846[] = {TX(1339), Value((-24.0)), a2_15607}; invoke(t19845, NM(1048), SITE(12907), t19846, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19847 = a2_15607; ({ const Value t19848[] = {TX(1343), ({ const Value t19849 = S37_15605; ({ const Value t19850[] = {Value(15.0), Value(30.0)}; invoke(t19849, NM(146), SITE(12908), t19850, uint32_t(2)); }); })}; invoke(t19847, NM(1066), SITE(12909), t19848, uint32_t(2)); }); })});
if (truthy(({ const Value t19853 = get(get(S37_15605, NM(577), SITE(12910)), NM(939), SITE(12911)); truthy(t19853) ? t19853 : ({ const Value t19851 = S37_15605; ({ const Value t19852[] = {Value(0.4)}; invoke(t19851, NM(254), SITE(12912), t19852, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t19854 = S37_15605; ({ const Value t19855[] = {TX(1318), Value((-22.0)), a2_15607}; invoke(t19854, NM(1048), SITE(12913), t19855, uint32_t(3)); }); });
(void)({ const double t19856 = 0.0; set(a2_15607, NM(487), Value(t19856), SITE(12914)); t19856; });
(void)(co_await Each{({ const Value t19857 = a2_15607; ({ const Value t19858[] = {TX(1282), Value(1.0)}; invoke(t19857, NM(1066), SITE(12915), t19858, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19859 = a2_15607; ({ const Value t19860[] = {((equal(get(get(S37_15605, NM(1015), SITE(12916)), NM(161), SITE(12917)), TX(1150)) || equal(get(get(S37_15605, NM(1015), SITE(12918)), NM(161), SITE(12919)), TX(1171))) ? TX(1138) : TX(1358)), Value(2.0)}; invoke(t19859, NM(1066), SITE(12920), t19860, uint32_t(2)); }); })});
}
}
(void)({ const double t19861 = 0.0; set(a2_15607, NM(487), Value(t19861), SITE(12921)); t19861; });
(void)(co_await Each{({ const Value t19862 = a2_15607; ({ const Value t19863[] = {TX(1055), Value(3.0)}; invoke(t19862, NM(1066), SITE(12922), t19863, uint32_t(2)); }); })});
(void)({ const bool t19864 = true; set(c2_15606, NM(1070), Value(t19864), SITE(12923)); t19864; });
(void)(co_await Each{({ const Value t19865 = a2_15607; invoke(t19865, NM(476), SITE(12924), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41762
Value w1398(const Call& c) { (void)c;     Value a2_15851 = c[0]; 
return Value(({ const double t21591 = 0.0; set(a2_15851, NM(487), Value(t21591), SITE(14042)); t21591; }));
}
// function 42419
Value w1470(const Call& c) { (void)c;   const Value S37_15999 = c.fn->held_()[0];  Value a2_16005 = c[0]; Value i_16006 = c[1]; 
return ({ const Value t22990 = a2_16005; ({ const Value t22991[] = {({ Value t22992 = add(get(S37_15999, NM(7), SITE(15042)), Value(3.4)); add(t22992, Value((num(i_16006) * 0.8))); }), get(S37_15999, NM(139), SITE(15043))}; invoke(t22990, NM(1062), SITE(15044), t22991, uint32_t(2)); }); });
}
// function 42475
static Sleeper g1475(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16016 = c[0]; 
Value c2_16017 = ({ const Value t23054 = S37_16016; ({ const Value t23055[] = {TX(1491), add(get(S37_16016, NM(7), SITE(15098)), Value(0.6)), add(get(S37_16016, NM(139), SITE(15099)), Value(0.06)), made(SHAPE(291), {TX(1159), Value(2.0), listed({TX(1160), TX(1161), TX(1162)})})}; invoke(t23054, NM(684), SITE(15100), t23055, uint32_t(4)); }); }); Value a2_16018 = ({ const Value t23056 = S37_16016; ({ const Value t23057[] = {TX(995), TX(13)}; invoke(t23056, NM(1064), SITE(15101), t23057, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23058 = a2_16018; ({ const Value t23059[] = {Value((num(get(S37_16016, NM(7), SITE(15102))) - 0.8)), get(S37_16016, NM(139), SITE(15103))}; invoke(t23058, NM(1062), SITE(15104), t23059, uint32_t(2)); }); })});
(void)({ const double t23060 = 1.0; set(a2_16018, NM(145), Value(t23060), SITE(15105)); t23060; });
(void)(co_await Each{({ const Value t23061 = a2_16018; ({ const Value t23062[] = {TX(212), Value(4.0)}; invoke(t23061, NM(1066), SITE(15106), t23062, uint32_t(2)); }); })});
Value l_16019 = Value(array());
{ double i_16020 = 0.0;
for (; (i_16020 < 6.0); (i_16020 = (i_16020 + 1.0))) {
(void)({ const Value t23064 = l_16019; ({ const Value t23065[] = {({ const Value t23066 = S37_16016; ({ const Value t23067[] = {TX(1369), null, made(SHAPE(233), {({ Value t23068 = add(element(get(S37_16016, NM(348), SITE(15107)), 1.0), Value(1.0)); add(t23068, Value((i_16020 * 0.9))); }), Value(({ double t23069 = (num(get(S37_16016, NM(139), SITE(15108))) - 0.2); (t23069 + (i_16020 * 0.06)); })), ({ const Value t23070 = S37_16016; ({ const Value t23071[] = {Value(0.8), Value(1.15)}; invoke(t23070, NM(146), SITE(15109), t23071, uint32_t(2)); }); })})}; invoke(t23066, NM(1065), SITE(15110), t23067, uint32_t(3)); }); })}; invoke(t23064, NM(2), SITE(15111), t23065, uint32_t(1)); }); });
} }
(void)({ const Value t23072 = S37_16016; ({ const Value t23073[] = {TX(906), Value((-6.0)), element(l_16019, 0.0)}; invoke(t23072, NM(1048), SITE(15112), t23073, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23074 = S37_16016; ({ Arr* t23075 = array(1); spread(t23075, ({ const Value t23076 = l_16019; ({ const Value t23077[] = {Value(function(w1476, "", 2, {S37_16016}, 2))}; invoke(t23076, NM(16), SITE(15113), t23077, uint32_t(1)); }); })); const Value t23075r = invoke(t23074, NM(300), SITE(15114), t23075->a, uint32_t(t23075->n)); keep(t23075); t23075r; }); })});
(void)({ const Value t23078 = l_16019; ({ const Value t23079[] = {Value(function(w1477, "", 2, {S37_16016}, 2))}; invoke(t23078, NM(21), SITE(15115), t23079, uint32_t(1)); }); });
(void)({ const Value t23080 = S37_16016; ({ const Value t23081[] = {TX(1318), Value((-10.0)), a2_16018}; invoke(t23080, NM(1048), SITE(15116), t23081, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23082 = a2_16018; ({ const Value t23083[] = {TX(1259), Value(1.5)}; invoke(t23082, NM(1066), SITE(15117), t23083, uint32_t(2)); }); })});
(void)({ const Value t23084 = TX(952); set(a2_16018, NM(58), t23084, SITE(15118)); t23084; });
{ double i_16025 = 0.0;
for (; (i_16025 < 3.0); (i_16025 = (i_16025 + 1.0))) {
{
(void)(co_await Each{({ const Value t23086 = a2_16018; ({ const Value t23087[] = {Value(({ double t23088 = (num(get(S37_16016, NM(7), SITE(15119))) - 0.8); (t23088 + (i_16025 * 0.9)); })), get(S37_16016, NM(139), SITE(15120)), made(SHAPE(240), {Value(true)})}; invoke(t23086, NM(1062), SITE(15121), t23087, uint32_t(3)); }); })});
(void)({ const Value t23089 = S37_16016; ({ const Value t23090[] = {TX(906), Value((-8.0)), element(l_16019, i_16025)}; invoke(t23089, NM(1048), SITE(15122), t23090, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23091 = a2_16018; ({ const Value t23092[] = {TX(953), Value(1.6)}; invoke(t23091, NM(1066), SITE(15123), t23092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23093 = S37_16016; ({ const Value t23094[] = {Value(1.0)}; invoke(t23093, NM(1001), SITE(15124), t23094, uint32_t(1)); }); })});
}
} }
(void)({ const Value t23095 = l_16019; ({ const Value t23096[] = {Value(function(w1478, "", 1, {}, 2))}; invoke(t23095, NM(21), SITE(15125), t23096, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23097 = S37_16016; ({ Arr* t23098 = array(1); spread(t23098, ({ const Value t23099 = l_16019; ({ const Value t23100[] = {Value(function(w1479, "", 2, {S37_16016}, 2))}; invoke(t23099, NM(16), SITE(15126), t23100, uint32_t(1)); }); })); const Value t23098r = invoke(t23097, NM(300), SITE(15127), t23098->a, uint32_t(t23098->n)); keep(t23098); t23098r; }); })});
(void)({ const Value t23101 = ({ 0.0; undefined; }); set(a2_16018, NM(58), t23101, SITE(15128)); t23101; });
(void)(co_await Each{({ const Value t23102 = a2_16018; ({ const Value t23103[] = {TX(1086), Value(3.0)}; invoke(t23102, NM(1066), SITE(15129), t23103, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23104 = a2_16018; ({ const Value t23105[] = {TX(1056), Value(2.0)}; invoke(t23104, NM(1066), SITE(15130), t23105, uint32_t(2)); }); })});
(void)({ const bool t23106 = true; set(c2_16017, NM(1070), Value(t23106), SITE(15131)); t23106; });
(void)(co_await Each{({ const Value t23107 = a2_16018; ({ const Value t23108[] = {Value((-1.0))}; invoke(t23107, NM(581), SITE(15132), t23108, uint32_t(1)); }); })});
co_return undefined;
}
Value w1475(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1475(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42856
Value w1521(const Call& c) { (void)c;   const Value a2_16132 = c.fn->held_()[0];  Value q2_16136 = c[0]; 
return Value((({ Value t23750 = get(q2_16136, NM(7), SITE(15520)); less(t23750, get(a2_16132, NM(7), SITE(15521)), 1); }) && !truthy(get(q2_16136, NM(1004), SITE(15522)))));
}
// function 45815
Value w1744(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_16834 = c.fn->held_()[0];  Value n3_16896 = c[0]; 
return Value((less(({ const Value t27691[] = {Value(({ Value t27692 = element(n3_16896, 0.0); (num(t27692) - num(get(a2_16834, NM(7), SITE(18108)))); }))}; call(G.abs6_1512, undefined, t27691, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t27693[] = {Value(({ Value t27694 = element(n3_16896, 1.0); (num(t27694) - num(get(a2_16834, NM(139), SITE(18109)))); }))}; call(G.abs6_1512, undefined, t27693, uint32_t(1)); }), Value(0.9), 0)));
}
// one9 51268
Value f1826(Value q2_18005, Value n3_18006, Value z_17972, Value f3_17865, Value dz_17866, Value r_17967, double id_17991, double seed2_17992, Value stay_17879, Value X_17989, double m3_17973, Value carX_17872, double at15_17986, double dr_17977, Value s2_17867, double come_17990, Value yh_17864, Value box10_17861, double soon2_17884, Value right_17862, Value here3_17870, double clear2_17877, Value L3_17860, Value H6_17873, Value K_17858, Value cx_17875, Value rain2_17878, Box* SPOT2_17893, Box* drawn2_17888, Value time_17869, Value c2_17859) { 
Value Z6_18007 = add(z_17972, element(q2_18005, 2.0)); double M7_18008 = (num(f3_17865) / num(add(Z6_18007, dz_17866)));
(void)({ Value t29965 = element(q2_18005, 0.0); double t29966 = (id_17991 + (num(add(n3_18006, Value(1.0))) * 100000000.0)); double t29967 = (seed2_17992 + (17.0 * num(add(n3_18006, Value(1.0))))); Value t29968 = (truthy(stay_17879) ? add(X_17989, Value((num(element(q2_18005, 1.0)) * m3_17973))) : add(carX_17872, Value((((num(add(Value(at15_17986), element(q2_18005, 1.0))) - dr_17977) - num(s2_17867)) * M7_18008)))); Value t29969 = element(q2_18005, 3.0); Value t29970 = element(q2_18005, 4.0); Value t29971 = element(q2_18005, 5.0); f1823(r_17967, t29965, t29966, t29967, Z6_18007, M7_18008, t29968, t29969, t29970, t29971, come_17990, Value(({ Value t29964 = element(q2_18005, 6.0); (num(t29964) * num(get(r_17967, NM(1232), SITE(19624)))); })), undefined, undefined, undefined, f3_17865, yh_17864, dz_17866, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, stay_17879, rain2_17878, carX_17872, SPOT2_17893, drawn2_17888, time_17869, c2_17859); });
return undefined;
}
// fromReport 52106
Value f1842(Value d_18176) { Globals& G = *now_; 
Value c2_18177 = ({ Value t30192; t30192 = ({ const Value t30193 = d_18176; if (t30193.none()) goto L30191; get(t30193, NM(1256), SITE(19806)); }); L30191: t30192; });
if (((!truthy(c2_18177) || !truthy(({ const Value t30194 = global(NM(597), SITE(19807)); ({ const Value t30195[] = {get(c2_18177, NM(1257), SITE(19808))}; invoke(t30194, NM(1258), SITE(19809), t30195, uint32_t(1)); }); }))) || !truthy(({ const Value t30196 = global(NM(597), SITE(19810)); ({ const Value t30197[] = {get(c2_18177, NM(1259), SITE(19811))}; invoke(t30196, NM(1258), SITE(19812), t30197, uint32_t(1)); }); })))) {
return null;
}
Value k_18178 = get(c2_18177, NM(1259), SITE(19813)); double i_18180 = (num(f1843(get(c2_18177, NM(1260), SITE(19814)))) * 4.0);
Value least_18181 = ({ const Value t30198 = element(made(SHAPE(351), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_18178); truthy(t30198) ? t30198 : Value(0.0); }); Value rain2_18182 = ({ const Value t30199[] = {Value(Jmax(num(least_18181), ((i_18180 > 0.1) ? Jpow((i_18180 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_256, undefined, t30199, uint32_t(1)); }); Value w_18183 = f1843(get(c2_18177, NM(1283), SITE(19815))); Value see3_18184 = (truthy(({ const Value t30200 = global(NM(597), SITE(19817)); ({ const Value t30201[] = {get(c2_18177, NM(1284), SITE(19818))}; invoke(t30200, NM(1258), SITE(19819), t30201, uint32_t(1)); }); })) ? get(c2_18177, NM(1284), SITE(19816)) : Value(20000.0));
Value fog_18185 = (((equal(k_18178, Value(45.0)) || equal(k_18178, Value(48.0))) || less(see3_18184, Value(1000.0), 0)) ? ({ const Value t30202[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_18184)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_256, undefined, t30202, uint32_t(1)); }) : Value(((less(see3_18184, Value(5000.0), 0) && less(rain2_18182, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_18186 = (num(f1843(get(c2_18177, NM(1285), SITE(19820)))) / 100.0); double lo_18187 = (truthy(({ const Value t30203 = global(NM(597), SITE(19822)); ({ const Value t30204[] = {get(c2_18177, NM(1286), SITE(19823))}; invoke(t30203, NM(1258), SITE(19824), t30204, uint32_t(1)); }); })) ? (num(get(c2_18177, NM(1286), SITE(19821))) / 100.0) : cc_18186); double mi_18188 = (num(f1843(get(c2_18177, NM(1287), SITE(19825)))) / 100.0); double hi_18189 = (num(f1843(get(c2_18177, NM(1288), SITE(19826)))) / 100.0); double open11_18190 = (1.0 - Jmax(lo_18187, (0.8 * mi_18188)));
return made(SHAPE(352), {Value(lo_18187), Value(mi_18188), Value(hi_18189), ({ const Value t30205[] = {Value(((1.1 * open11_18190) + 0.1))}; call(G.clamp4_256, undefined, t30205, uint32_t(1)); }), ({ const Value t30206[] = {Value(((1.15 * open11_18190) + 0.08))}; call(G.clamp4_256, undefined, t30206, uint32_t(1)); }), Value(cc_18186), rain2_18182, Value(((equal(k_18178, Value(96.0)) || equal(k_18178, Value(99.0))) ? 0.6 : 0.0)), fog_18185, w_18183, ({ const Value t30207[] = {Value(((num(f1843(get(c2_18177, NM(1295), SITE(19827)))) - num(w_18183)) / 10.0))}; call(G.clamp4_256, undefined, t30207, uint32_t(1)); }), Value(({ Value t30208 = f1843(get(c2_18177, NM(1296), SITE(19828))); (num(t30208) * G.RAD5_1695); })), Value((less(k_18178, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_18177, NM(1257), SITE(19829)), f1843(get(d_18176, NM(1293), SITE(19830))), (less(see3_18184, Value(1000.0), 0) ? Value(0.1) : ({ const Value t30209[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_18184)))) / 2.6))}; call(G.clamp4_256, undefined, t30209, uint32_t(1)); })), k_18178});
}
// function 55105
Value w1876(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18374 = c[0]; 
(void)({ const Value t30672 = p2_18374; ({ const Value t30673[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1747), G.INK5_1829, Value(0.01)}; invoke(t30672, NM(158), SITE(20052), t30673, uint32_t(7)); }); });
return undefined;
}
// function 55111
Value w1879(const Call& c) { (void)c;     Value p2_18377 = c[0]; 
return ({ const Value t30676 = p2_18377; ({ const Value t30677[] = {TX(1769), Value(0.0), TX(1770), Value(0.012)}; invoke(t30676, NM(248), SITE(20053), t30677, uint32_t(4)); }); });
}
// function 56285
Value w1966(const Call& c) { (void)c;   const Value z_19008 = c.fn->held_()[0]; const Value noise4_18976 = c.fn->held_()[1]; const Value sd_18980 = c.fn->held_()[2];  Value X_19009 = c[0]; 
return Value(({ double t31872 = (num(z_19008) - 0.2); (t31872 - (0.1 * num(({ const Value t31871[] = {sd_18980, Value((1754.0 + double(i32(num(z_19008)) | i32(0.0)))), Value((num(X_19009) / 5.0))}; call(noise4_18976, undefined, t31871, uint32_t(3)); })))); }));
}
// function 56428
Value w2005(const Call& c) { (void)c;     Value q2_19170 = c[0]; 
return Value((f2003(q2_19170) && f2001(q2_19170)));
}
// done2 56454
Value f2019(Box* l_19204, Value z0_19200, Value Q6_19039, Value c2_19027, Value PX_19028, Value X02_19041, Value dX_19043, Value PY_19029, Value P15_19044, double a2_19202, Value z1_19201, double b_19203) { 
if (less(lengthOf(l_19204->v, SITE(20934)), Value(1.0), 1)) {
{
(void)({ const Value t32117 = l_19204->v; ({ const Value t32118[] = {Value(function(w2020, "", 2, {z0_19200, Q6_19039, c2_19027, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, Value(a2_19202)}, 2))}; invoke(t32117, NM(21), SITE(20935), t32118, uint32_t(1)); }); });
for (Walk t32119(({ const Value t32120 = l_19204->v; invoke(t32120, NM(222), SITE(20936), nullptr, uint32_t(0)); })); t32119.next();) { Value i_19209 = t32119.now();
{
Value z_19210 = ({ const Value t32121[] = {element(Q6_19039, i_19209)}; call(z1_19201, undefined, t32121, uint32_t(1)); });
(void)({ const Value t32122 = c2_19027; ({ const Value t32123[] = {({ const Value t32124[] = {add(X02_19041, Value((num(i_19209) * num(dX_19043)))), z_19210}; call(PX_19028, undefined, t32124, uint32_t(2)); }), ({ const Value t32125[] = {add(element(P15_19044, i_19209), Value(b_19203)), z_19210}; call(PY_19029, undefined, t32125, uint32_t(2)); })}; invoke(t32122, NM(186), SITE(20937), t32123, uint32_t(2)); }); });
}
}
(void)({ const Value t32126 = c2_19027; invoke(t32126, NM(185), SITE(20938), nullptr, uint32_t(0)); });
}
}
(void)(l_19204->v = Value(array()));
return undefined;
}
// dazzle 57527
Value f2076(Value K_19865, double d_19866) { 
if ((std::fabs(d_19866) < 0.012)) {
return undefined;
}
const Value t33333 = K_19865; needObject(t33333); Value c2_19867 = get(t33333, NM(160), SITE(21475)); Value css12_19868 = get(t33333, NM(263), SITE(21476)); Value box10_19869 = get(t33333, NM(113), SITE(21477)); Value L3_19870 = get(t33333, NM(192), SITE(21478)); Value mixc17_19871 = get(t33333, NM(264), SITE(21479)); Value WHITE34_19872 = get(t33333, NM(1162), SITE(21480));
(void)({ const Value t33337 = ((d_19866 > 0.0) ? ({ const Value t33334[] = {({ const Value t33335[] = {get(L3_19870, NM(303), SITE(21481)), WHITE34_19872, Value(0.55)}; call(mixc17_19871, undefined, t33335, uint32_t(3)); }), Value(Jmin(0.42, (d_19866 * 0.55)))}; call(css12_19868, undefined, t33334, uint32_t(2)); }) : ({ const Value t33336[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_19866) * 0.62)))}; call(css12_19868, undefined, t33336, uint32_t(2)); })); set(c2_19867, NM(27), t33337, SITE(21482)); t33337; });
(void)({ const Value t33338 = c2_19867; ({ const Value t33339[] = {get(box10_19869, NM(7), SITE(21483)), get(box10_19869, NM(8), SITE(21484)), get(box10_19869, NM(4), SITE(21485)), get(box10_19869, NM(203), SITE(21486))}; invoke(t33338, NM(46), SITE(21487), t33339, uint32_t(4)); }); });
return undefined;
}
// function 62640
Value w2480(const Call& c) { (void)c;   const Value x_22791 = c.fn->held_()[0]; const Value dir_22784 = c.fn->held_()[1]; const Value a2_22822 = c.fn->held_()[2]; const double lean5_22803 = num(c.fn->held_()[3]);  Value b_22823 = c[0]; 
return ({ Value t40855 = add(x_22791, Value((num(dir_22784) * num(a2_22822)))); add(t40855, Value((lean5_22803 * num(b_22823)))); });
}
// footAt2 66099
Value f2561(Value i_23296, Value i0_23271, Value feet4_23287, Value Rw_23286, Value K_23268, Value n3_23269, Value z_23270) { Globals& G = *now_; 
double u_23297 = (num(add(i0_23271, i_23296)) / 32.0); double b_23298 = std::floor(u_23297);
return ({ const Value t41946[] = {f2560(b_23298, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270), f2560((b_23298 + 1.0), feet4_23287, Rw_23286, K_23268, n3_23269, z_23270), Value((u_23297 - b_23298))}; call(G.mix3_257, undefined, t41946, uint32_t(3)); });
}
// ledges 66237
Value f2572(Value K_23373, Value n3_23374, Value z_23375, Value i0_23376, Value N8_23377, Value x02_23378, Value dx_23379, Value SP_23380, Value Y_23381) { Globals& G = *now_; 
const Value t42040 = K_23373; needObject(t42040); Value c2_23382 = get(t42040, NM(160), SITE(26912)); Value css12_23383 = get(t42040, NM(263), SITE(26913)); Value mixc17_23384 = get(t42040, NM(264), SITE(26914)); Value L3_23385 = get(t42040, NM(192), SITE(26915)); Value sd_23386 = get(get(K_23373, NM(150), SITE(26916)), NM(137), SITE(26917)); double m3_23387 = ({ Value t42041 = get(K_23373, NM(202), SITE(26918)); (num(t42041) / num(add(z_23375, get(K_23373, NM(314), SITE(26919))))); }); Value lit7_23388 = Value(array()); Value dark5_23389 = Value(array()); Value q2_23390 = ({ const Value t42042 = K_23373; ({ const Value t42043[] = {z_23375, ({ const Value t42044 = L3_23385; ({ const Value t42045[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t42044, NM(297), SITE(26920), t42045, uint32_t(1)); }); })}; invoke(t42042, NM(313), SITE(26921), t42043, uint32_t(2)); }); });
{ double i_23394 = ((-std::ceil(((28.0 * Jpow(m3_23387, 0.72)) / num(SP_23380)))) - 1.0);
for (; less(Value(i_23394), N8_23377, 0); (i_23394 = (i_23394 + 1.0))) {
{
Value j_23395 = add(i0_23376, Value(i_23394)); Value h4_23396 = ({ const Value t42047[] = {sd_23386, add(Value(1770.0), n3_23374), j_23395}; call(G.hash_260, undefined, t42047, uint32_t(3)); });
if (less(h4_23396, Value(0.11), 1)) {
continue;
}
Value x_23397 = add(x02_23378, Value((i_23394 * num(SP_23380)))); double w_23398 = (((5.0 + (60.0 * num(h4_23396))) * 2.4) * Jpow(m3_23387, 0.72)); double up6_23399 = (w_23398 * (0.16 + (0.2 * num(({ const Value t42048[] = {sd_23386, add(Value(1771.0), n3_23374), j_23395}; call(G.hash_260, undefined, t42048, uint32_t(3)); }))))); double e_23400 = Jround(({ double t42049 = i_23394; (t42049 + (w_23398 / num(SP_23380))); })); double tilt2_23401 = ({ double t42052 = (({ Value t42050 = f2573(e_23400, Y_23381, K_23373, i0_23376, dx_23379, z_23375, n3_23374); (num(t42050) - num(f2573(i_23394, Y_23381, K_23373, i0_23376, dx_23379, z_23375, n3_23374))); }) * 0.8); (t42052 + ((w_23398 * 0.1) * (num(({ const Value t42051[] = {sd_23386, add(Value(1773.0), n3_23374), j_23395}; call(G.hash_260, undefined, t42051, uint32_t(3)); })) - 0.5))); });
Box* y_23402 = box(({ Value t42054 = f2573(i_23394, Y_23381, K_23373, i0_23376, dx_23379, z_23375, n3_23374); add(t42054, Value(((6.0 + (46.0 * num(({ const Value t42053[] = {sd_23386, add(Value(1772.0), n3_23374), j_23395}; call(G.hash_260, undefined, t42053, uint32_t(3)); })))) * Jpow(m3_23387, 0.6)))); }));
{ double k_23404 = i_23394;
for (; (k_23404 <= e_23400); (k_23404 = (k_23404 + 1.0))) {
(void)(y_23402->v = Value(({ Value t42059 = y_23402->v; Jmax(num(t42059), ({ Value t42058 = add(f2573(k_23404, Y_23381, K_23373, i0_23376, dx_23379, z_23375, n3_23374), Value((up6_23399 * 0.45))); (num(t42058) - ({ double t42057 = (tilt2_23401 * ({ double t42056 = k_23404; (t42056 - i_23394); })); (t42057 / Jmax(1.0, (e_23400 - i_23394))); })); })); })));
} }
Value l_23403 = ({ const Value t42060 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_23399) * 0.7))}), listed({Value(0.3), Value((-up6_23399))}), listed({Value(0.46), Value(((-up6_23399) * 0.82))}), listed({Value(0.72), Value(((-up6_23399) * 0.95))}), listed({Value(0.9), Value(((-up6_23399) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t42061[] = {Value(function(w2574, "", 1, {x_23397, Value(w_23398), Value(reinterpret_cast<uint64_t>(y_23402), 0), Value(tilt2_23401)}, 2))}; invoke(t42060, NM(16), SITE(26922), t42061, uint32_t(1)); }); });
(void)({ const Value t42062 = lit7_23388; ({ const Value t42063[] = {l_23403}; invoke(t42062, NM(2), SITE(26923), t42063, uint32_t(1)); }); });
(void)({ const Value t42064 = dark5_23389; ({ const Value t42065[] = {listed({element(l_23403, 0.0), element(l_23403, 1.0), listed({add(x_23397, Value((0.3 * w_23398))), Value((num(add(y_23402->v, Value((0.3 * tilt2_23401)))) - (up6_23399 * 0.5)))}), listed({add(x_23397, Value((0.46 * w_23398))), Value((num(add(y_23402->v, Value((0.46 * tilt2_23401)))) - (up6_23399 * 0.34)))}), listed({add(x_23397, Value((0.72 * w_23398))), Value((num(add(y_23402->v, Value((0.72 * tilt2_23401)))) - (up6_23399 * 0.5)))}), element(l_23403, 5.0), element(l_23403, 6.0)})}; invoke(t42064, NM(2), SITE(26924), t42065, uint32_t(1)); }); });
}
} }

(void)({ Value t42068 = ({ const Value t42066[] = {q2_23390}; call(css12_23383, undefined, t42066, uint32_t(1)); }); f2575(lit7_23388, t42068, ({ const Value t42067[] = {get(K_23373, NM(49), SITE(26925)), Value(0.28)}; call(css12_23383, undefined, t42067, uint32_t(2)); }), c2_23382); });
(void)f2575(dark5_23389, ({ const Value t42069[] = {({ const Value t42070[] = {q2_23390, get(L3_23385, NM(79), SITE(26926)), Value(0.45)}; call(mixc17_23384, undefined, t42070, uint32_t(3)); }), Value(0.8)}; call(css12_23383, undefined, t42069, uint32_t(2)); }), undefined, c2_23382);
return undefined;
}
// boards11 67317
Value f2595(double a2_23535, double b_23536, double h0_23537, double h1_23538, bool all6_23530, Value P15_23519, Value K_23518) { Globals& G = *now_; 
if (!all6_23530) {
return undefined;
}
Value l_23539 = Value(array());
{ double y_23540 = (h0_23537 + 0.4);
for (; (y_23540 < h1_23538); (void)(y_23540 = (y_23540 + 0.5))) {
(void)({ const Value t42504 = l_23539; ({ const Value t42505[] = {listed({listed({Value(a2_23535), Value(y_23540)}), listed({Value(b_23536), Value(y_23540)})})}; invoke(t42504, NM(2), SITE(27156), t42505, uint32_t(1)); }); });
} }
(void)({ const Value t42506 = P15_23519; ({ const Value t42507[] = {l_23539, ({ const Value t42508 = K_23518; ({ const Value t42509[] = {G.BLACK8_2160, Value(0.13)}; invoke(t42508, NM(263), SITE(27157), t42509, uint32_t(2)); }); }), Value(0.6)}; invoke(t42506, NM(276), SITE(27158), t42507, uint32_t(3)); }); });
return undefined;
}
// sunshade 75919
Value w2821(const Call& c) { (void)c;     Value S37_25122 = c[0]; Value x_25123 = c[1]; Value col_25124 = c[2]; Value t45802 = c[3]; if (t45802.undef()) t45802 = Value(object()); const Value t45803 = t45802; needObject(t45803); Value t45804 = get(t45803, NM(203), SITE(29170)); if (t45804.undef()) t45804 = Value(2.35); Value h4_25125 = t45804; Value t45805 = get(t45803, NM(4), SITE(29171)); if (t45805.undef()) t45805 = Value(1.35); Value w_25126 = t45805; Value two8_25127 = get(t45803, NM(529), SITE(29172)); 
const Value t45806 = S37_25122; needObject(t45806); Value P15_25128 = get(t45806, NM(794), SITE(29173)); Value mat5_25129 = get(t45806, NM(270), SITE(29174));
(void)({ const Value t45807 = P15_25128; ({ const Value t45808[] = {listed({listed({listed({x_25123, Value(0.0)}), listed({x_25123, h4_25125})})}), get(S37_25122, NM(269), SITE(29175)), Value(1.3)}; invoke(t45807, NM(276), SITE(29176), t45808, uint32_t(3)); }); });
Value e_25130 = listed({listed({Value((num(x_25123) - num(w_25126))), Value((num(h4_25125) - 0.52))}), listed({Value((num(x_25123) - (num(w_25126) * 0.62))), Value((num(h4_25125) - 0.12))}), listed({x_25123, add(h4_25125, Value(0.1))}), listed({add(x_25123, Value((num(w_25126) * 0.62))), Value((num(h4_25125) - 0.12))}), listed({add(x_25123, w_25126), Value((num(h4_25125) - 0.52))}), listed({add(x_25123, Value((num(w_25126) * 0.5))), Value((num(h4_25125) - 0.44))}), listed({x_25123, Value((num(h4_25125) - 0.54))}), listed({Value((num(x_25123) - (num(w_25126) * 0.5))), Value((num(h4_25125) - 0.44))})});
(void)({ const Value t45809 = P15_25128; ({ const Value t45810[] = {e_25130, ({ const Value t45811[] = {col_25124}; call(mat5_25129, undefined, t45811, uint32_t(1)); })}; invoke(t45809, NM(275), SITE(29177), t45810, uint32_t(2)); }); });
if (truthy(two8_25127)) {
(void)({ const Value t45812 = P15_25128; ({ const Value t45813[] = {listed({listed({Value((num(x_25123) - (num(w_25126) * 0.34))), Value((num(h4_25125) - 0.48))}), listed({Value((num(x_25123) - (num(w_25126) * 0.2))), Value((num(h4_25125) - 0.02))}), listed({x_25123, add(h4_25125, Value(0.1))}), listed({add(x_25123, Value((num(w_25126) * 0.2))), Value((num(h4_25125) - 0.02))}), listed({add(x_25123, Value((num(w_25126) * 0.34))), Value((num(h4_25125) - 0.48))}), listed({x_25123, Value((num(h4_25125) - 0.54))})}), ({ const Value t45814[] = {two8_25127}; call(mat5_25129, undefined, t45814, uint32_t(1)); }), Value(false)}; invoke(t45812, NM(275), SITE(29178), t45813, uint32_t(3)); }); });
}
return undefined;
}
// function 76930
Value w2859(const Call& c) { (void)c;   const Value c2_25315 = c.fn->held_()[0];   
return ({ const Value t46282 = c2_25315; invoke(t46282, NM(182), SITE(29468), nullptr, uint32_t(0)); });
}
// function 79422
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_26171 = c.fn->held_()[0]; const Value y_26181 = c.fn->held_()[1]; const double h4_26178 = num(c.fn->held_()[2]); const double m3_26170 = num(c.fn->held_()[3]); const Value x_26180 = c.fn->held_()[4]; const double w_26179 = num(c.fn->held_()[5]); const Value ink2_26172 = c.fn->held_()[6]; const Value sd_26168 = c.fn->held_()[7]; Box* i_26174 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_26156 = c.fn->held_()[9]; const Value L3_26164 = c.fn->held_()[10]; const Value css12_26165 = c.fn->held_()[11];  Value K2_26184 = c[0]; 
const Value t48004 = K2_26184; needObject(t48004); Value c3_26185 = get(t48004, NM(160), SITE(30490)); Value lit7_26186 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t48005 = 0.7; set(c3_26185, NM(183), Value(t48005), SITE(30491)); t48005; });
(void)({ const Value t48006 = element(q0_26171, double(i32((num(f2950(4.0, sd_26168, z_26156, i_26174)) * 4.0)) | i32(0.0))); set(c3_26185, NM(27), t48006, SITE(30492)); t48006; });
(void)({ const Value t48007 = c3_26185; invoke(t48007, NM(180), SITE(30493), nullptr, uint32_t(0)); });
double top3_26187 = (num(y_26181) - (h4_26178 * m3_26170));
if ((less(f2950(5.0, sd_26168, z_26156, i_26174), Value(0.25), 0) && (h4_26178 > 60.0))) {
{
(void)({ const Value t48008 = c3_26185; ({ const Value t48009[] = {x_26180, y_26181}; invoke(t48008, NM(187), SITE(30494), t48009, uint32_t(2)); }); });
(void)({ const Value t48010 = c3_26185; ({ const Value t48011[] = {x_26180, Value((top3_26187 + (8.0 * m3_26170)))}; invoke(t48010, NM(186), SITE(30495), t48011, uint32_t(2)); }); });
(void)({ const Value t48012 = c3_26185; ({ const Value t48013[] = {add(x_26180, Value(((w_26179 * m3_26170) * 0.3))), Value(top3_26187)}; invoke(t48012, NM(186), SITE(30496), t48013, uint32_t(2)); }); });
(void)({ const Value t48014 = c3_26185; ({ const Value t48015[] = {add(x_26180, Value((w_26179 * m3_26170))), Value(top3_26187)}; invoke(t48014, NM(186), SITE(30497), t48015, uint32_t(2)); }); });
(void)({ const Value t48016 = c3_26185; ({ const Value t48017[] = {add(x_26180, Value((w_26179 * m3_26170))), y_26181}; invoke(t48016, NM(186), SITE(30498), t48017, uint32_t(2)); }); });
}
} else {
if ((less(f2950(5.0, sd_26168, z_26156, i_26174), Value(0.5), 0) && (h4_26178 > 60.0))) {
{
(void)({ const Value t48018 = c3_26185; ({ const Value t48019[] = {x_26180, y_26181}; invoke(t48018, NM(187), SITE(30499), t48019, uint32_t(2)); }); });
(void)({ const Value t48020 = c3_26185; ({ const Value t48021[] = {x_26180, Value((top3_26187 + (14.0 * m3_26170)))}; invoke(t48020, NM(186), SITE(30500), t48021, uint32_t(2)); }); });
(void)({ const Value t48022 = c3_26185; ({ const Value t48023[] = {add(x_26180, Value(((w_26179 * m3_26170) * 0.18))), Value((top3_26187 + (14.0 * m3_26170)))}; invoke(t48022, NM(186), SITE(30501), t48023, uint32_t(2)); }); });
(void)({ const Value t48024 = c3_26185; ({ const Value t48025[] = {add(x_26180, Value(((w_26179 * m3_26170) * 0.18))), Value(top3_26187)}; invoke(t48024, NM(186), SITE(30502), t48025, uint32_t(2)); }); });
(void)({ const Value t48026 = c3_26185; ({ const Value t48027[] = {add(x_26180, Value(((w_26179 * m3_26170) * 0.82))), Value(top3_26187)}; invoke(t48026, NM(186), SITE(30503), t48027, uint32_t(2)); }); });
(void)({ const Value t48028 = c3_26185; ({ const Value t48029[] = {add(x_26180, Value(((w_26179 * m3_26170) * 0.82))), Value((top3_26187 + (14.0 * m3_26170)))}; invoke(t48028, NM(186), SITE(30504), t48029, uint32_t(2)); }); });
(void)({ const Value t48030 = c3_26185; ({ const Value t48031[] = {add(x_26180, Value((w_26179 * m3_26170))), Value((top3_26187 + (14.0 * m3_26170)))}; invoke(t48030, NM(186), SITE(30505), t48031, uint32_t(2)); }); });
(void)({ const Value t48032 = c3_26185; ({ const Value t48033[] = {add(x_26180, Value((w_26179 * m3_26170))), y_26181}; invoke(t48032, NM(186), SITE(30506), t48033, uint32_t(2)); }); });
}
} else {
(void)({ const Value t48034 = c3_26185; ({ const Value t48035[] = {x_26180, Value(top3_26187), Value((w_26179 * m3_26170)), Value((h4_26178 * m3_26170))}; invoke(t48034, NM(245), SITE(30507), t48035, uint32_t(4)); }); });
}
}
(void)({ const Value t48036 = c3_26185; invoke(t48036, NM(182), SITE(30508), nullptr, uint32_t(0)); });
if (((h4_26178 * m3_26170) > 9.0)) {
{
(void)({ const Value t48037 = ink2_26172; set(c3_26185, NM(179), t48037, SITE(30509)); t48037; });
(void)({ const Value t48038 = c3_26185; invoke(t48038, NM(184), SITE(30510), nullptr, uint32_t(0)); });
}
}
double rows4_26188 = Jmin(16.0, double(i32(((h4_26178 * m3_26170) / 4.4)) | i32(0.0))); double cols3_26189 = Jmin(5.0, double(i32(((w_26179 * m3_26170) / 3.4)) | i32(0.0)));
{ double e_26190 = 0.0;
for (; (e_26190 < rows4_26188); (e_26190 = (e_26190 + 1.0))) {
{ double k_26191 = 0.0;
for (; (k_26191 < cols3_26189); (k_26191 = (k_26191 + 1.0))) {
{
Value v_26192 = ({ const Value t48041[] = {sd_26168, add(Value((num(i_26174->v) * 31.0)), z_26156), Value(e_26190), Value(k_26191)}; call(G.hash_260, undefined, t48041, uint32_t(4)); });
if (less(v_26192, Value(0.5), 0)) {
(void)({ const Value t48042 = element(lit7_26186, (less(v_26192, Value(0.34), 0) ? 0.0 : (less(v_26192, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t48043[] = {listed({add(x_26180, Value((((w_26179 * m3_26170) * (k_26191 + 0.5)) / cols3_26189))), Value((top3_26187 + (((h4_26178 * m3_26170) * (e_26190 + 0.6)) / (rows4_26188 + 0.6))))})}; invoke(t48042, NM(2), SITE(30511), t48043, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_26178 > 120.0) && less(get(L3_26164, NM(224), SITE(30512)), Value(0.01), 1))) {
{
(void)({ const Value t48045 = ({ const Value t48044[] = {G.RED12_2588, get(L3_26164, NM(224), SITE(30513))}; call(css12_26165, undefined, t48044, uint32_t(2)); }); set(c3_26185, NM(27), t48045, SITE(30514)); t48045; });
(void)({ const Value t48046 = c3_26185; ({ const Value t48047[] = {Value((num(add(x_26180, Value(((w_26179 * m3_26170) / 2.0)))) - 0.8)), Value((top3_26187 - 1.4)), Value(1.6), Value(1.6)}; invoke(t48046, NM(46), SITE(30515), t48047, uint32_t(4)); }); });
}
}
if (less(get(L3_26164, NM(224), SITE(30516)), Value(0.01), 1)) {
for (Walk t48048(({ const Value t48050 = listed({G.WARM15_2586, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2508, NM(957), SITE(30517))}); invoke(t48050, NM(52), SITE(30518), nullptr, uint32_t(0)); })); t48048.next();) { const Value t48049 = listOf(t48048.now()); Value e_26193 = element(t48049, 0.0); Value q2_26194 = element(t48049, 1.0);
{
(void)({ const Value t48051 = c3_26185; invoke(t48051, NM(180), SITE(30519), nullptr, uint32_t(0)); });
for (Walk t48052(element(lit7_26186, e_26193)); t48052.next();) { const Value t48053 = listOf(t48052.now()); Value x2_26195 = element(t48053, 0.0); Value y2_26196 = element(t48053, 1.0);
(void)({ const Value t48054 = c3_26185; ({ const Value t48055[] = {Value((num(x2_26195) - 0.6)), Value((num(y2_26196) - 0.6)), Value(1.25), Value(1.25)}; invoke(t48054, NM(245), SITE(30520), t48055, uint32_t(4)); }); });
}
(void)({ const Value t48060 = ({ const Value t48056[] = {q2_26194, Value(({ double t48059 = (0.8 * num(get(L3_26164, NM(224), SITE(30521)))); (t48059 * num(({ const Value t48057 = L3_26164; ({ const Value t48058[] = {Value(0.5), Value(0.5)}; invoke(t48057, NM(299), SITE(30522), t48058, uint32_t(2)); }); }))); }))}; call(css12_26165, undefined, t48056, uint32_t(2)); }); set(c3_26185, NM(27), t48060, SITE(30523)); t48060; });
(void)({ const Value t48061 = c3_26185; invoke(t48061, NM(182), SITE(30524), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_26156, Value(600.0), 0)) {
{
(void)({ const Value t48062 = c3_26185; invoke(t48062, NM(180), SITE(30525), nullptr, uint32_t(0)); });
for (Walk t48063(lit7_26186); t48063.next();) { Value l_26197 = t48063.now();
for (Walk t48064(l_26197); t48064.next();) { const Value t48065 = listOf(t48064.now()); Value x2_26198 = element(t48065, 0.0); Value y2_26199 = element(t48065, 1.0);
(void)({ const Value t48066 = c3_26185; ({ const Value t48067[] = {Value((num(x2_26198) - 0.7)), Value((num(y2_26199) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48066, NM(245), SITE(30526), t48067, uint32_t(4)); }); });
}
}
(void)({ const Value t48069 = ({ const Value t48068[] = {G.BLACK12_2587, Value(0.22)}; call(css12_26165, undefined, t48068, uint32_t(2)); }); set(c3_26185, NM(27), t48069, SITE(30527)); t48069; });
(void)({ const Value t48070 = c3_26185; invoke(t48070, NM(182), SITE(30528), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 88007
Value w3124(const Call& c) { (void)c;     Value v_27846 = c[0]; 
return Value(((num(v_27846) * 0.6) + 70.0));
}
// who 92554
Value w3180(const Call& c) { (void)c;   const Value K_28255 = c.fn->held_()[0]; const double X_28259 = num(c.fn->held_()[1]); const double z_28260 = num(c.fn->held_()[2]); const Value Q6_28256 = c.fn->held_()[3]; const Value i_28262 = c.fn->held_()[4];  Value k_28273 = c[0]; Value x_28274 = c[1]; Value t52668 = c[2]; if (t52668.undef()) t52668 = Value(object()); Value o_28275 = t52668; Value t52669 = c[3]; if (t52669.undef()) t52669 = Value(0.0); Value up6_28276 = t52669; Value t52670 = c[4]; if (t52670.undef()) t52670 = Value(0.0); Value dz_28277 = t52670; 
Value q2_28278 = ({ Obj* t52671 = object(3); copyInto(t52671, f3216(Value(f3177(k_28273, Q6_28256, i_28262)))); copyInto(t52671, o_28275); t52671->put(NM(50), Value(Jmod(f3177(k_28273, Q6_28256, i_28262), 97.0))); Value{t52671}; });
if ((({ Value t52672 = get(o_28275, NM(164), SITE(33091)); equal(t52672, ({ 0.0; undefined; })); }) && less(get(q2_28278, NM(164), SITE(33092)), Value(0.8), 0))) {
(void)({ const double t52673 = 0.94; set(q2_28278, NM(164), Value(t52673), SITE(33093)); t52673; });
}
(void)({ Value t52675 = add(Value(X_28259), x_28274); double t52676 = (num(add(Value(z_28260), dz_28277)) - 0.15); f3219(K_28255, t52675, Value(t52676), q2_28278, (num(add(add(({ const Value t52674 = get(o_28275, NM(664), SITE(33094)); truthy(t52674) ? t52674 : Value(0.0); }), up6_28276), Value(0.3))) - 0.3)); });
return undefined;
}
// function 92608
Value w3188(const Call& c) { (void)c;     Value v2_28342 = c[0]; 
return Value((num(v2_28342) * 0.7));
}
// r 92692
Value f3191(double i_28352, Value Q6_28344, Value z_28345, double j_28346) { Globals& G = *now_; 
return ({ const Value t52840[] = {({ const Value t52841 = get(Q6_28344, NM(1638), SITE(33207)); !t52841.none() ? t52841 : get(Q6_28344, NM(137), SITE(33208)); }), Value((7100.0 + i_28352)), Value(double(i32(num(z_28345)) | i32(0.0))), Value(j_28346)}; call(G.hash_260, undefined, t52840, uint32_t(4)); });
}
// function 93136
Value w3236(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_28679 = c.fn->held_()[0]; const Value z_28700 = c.fn->held_()[1]; Box* i_28705 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_28706 = c[0]; 
return ({ const Value t53654[] = {get(Q6_28679, NM(137), SITE(33764)), ({ Value t53655 = add(Value(7400.0), n3_28706); add(t53655, Value((double(i32(num(z_28700)) | i32(0.0)) * 3.0))); }), i_28705->v}; call(G.hash_260, undefined, t53654, uint32_t(3)); });
}
// function 93154
Value w3240(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_28679 = c.fn->held_()[0]; const Value own9_28721 = c.fn->held_()[1]; const double sd_28720 = num(c.fn->held_()[2]); const Value i_28716 = c.fn->held_()[3];  Value B13_28723 = c[0]; 
return ({ const Value t53756 = G.FRONT_2999; const Value t53757 = element(t53756, get(Q6_28679, NM(1190), SITE(33810))); ({ const Value t53758[] = {B13_28723, Value(14.4), get(own9_28721, NM(203), SITE(33811)), Value(sd_28720), i_28716}; call(t53757, t53756, t53758, uint32_t(5)); }); });
}
// t 93754
Value f3316(Value q2_29113, Value K_29095, Value fog_29098, Value z_29097) { 
return ({ const Value t54686 = K_29095; ({ const Value t54687[] = {({ const Value t54688 = K_29095; ({ const Value t54689[] = {({ const Value t54690 = K_29095; ({ const Value t54691[] = {({ const Value t54692 = get(K_29095, NM(192), SITE(34297)); ({ const Value t54693[] = {q2_29113}; invoke(t54692, NM(297), SITE(34298), t54693, uint32_t(1)); }); }), get(get(K_29095, NM(192), SITE(34299)), NM(79), SITE(34300)), Value(0.1)}; invoke(t54690, NM(264), SITE(34301), t54691, uint32_t(3)); }); }), fog_29098, Value((num(z_29097) / 1100.0))}; invoke(t54688, NM(264), SITE(34302), t54689, uint32_t(3)); }); })}; invoke(t54686, NM(263), SITE(34303), t54687, uint32_t(1)); }); });
}
// ripples 93854
Value f3324(Value K_29174, Value Q6_29175) { Globals& G = *now_; 
if (truthy(get(K_29174, NM(1632), SITE(34413)))) {
return undefined;
}
const Value t54870 = K_29174; needObject(t54870); Value c2_29176 = get(t54870, NM(160), SITE(34414)); Value l_29177 = Value(array());
{ double i_29178 = 0.0;
for (; (i_29178 < 46.0); (i_29178 = (i_29178 + 1.0))) {
{
double z_29179 = (66.0 * Jpow(6.6, num(({ const Value t54872[] = {Value(9.0), Value(i_29178)}; call(G.hash_260, undefined, t54872, uint32_t(2)); })))); double G17_29180 = (z_29179 * 1.5); double n3_29181 = std::floor((num(({ Value t54874 = get(K_29174, NM(78), SITE(34415)); add(t54874, Value(((num(({ const Value t54873[] = {Value(8.0), Value(i_29178)}; call(G.hash_260, undefined, t54873, uint32_t(2)); })) - 0.5) * G17_29180))); })) / G17_29180)); double X_29182 = ({ double t54879 = (num(({ Value t54877 = add(Value(n3_29181), ({ const Value t54875[] = {Value(7.0), Value(i_29178)}; call(G.hash_260, undefined, t54875, uint32_t(2)); })); add(t54877, Value(((num(({ const Value t54876[] = {Value(6.0), Value(i_29178), Value(n3_29181)}; call(G.hash_260, undefined, t54876, uint32_t(3)); })) - 0.5) * 0.5))); })) * G17_29180); (t54879 + ((std::sin(({ double t54878 = (num(get(K_29174, NM(154), SITE(34416))) * 0.4); (t54878 + i_29178); })) * z_29179) * 0.01)); });
if ((less(Value(X_29182), add(({ const Value t54880 = Q6_29175; ({ const Value t54881[] = {Value(z_29179)}; invoke(t54880, NM(126), SITE(34417), t54881, uint32_t(1)); }); }), Value(6.0)), 0) || (X_29182 > (num(({ const Value t54882 = Q6_29175; ({ const Value t54883[] = {Value(z_29179)}; invoke(t54882, NM(127), SITE(34418), t54883, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t54884 = l_29177; ({ const Value t54885[] = {listed({({ const Value t54886 = K_29174; ({ const Value t54887[] = {Value(X_29182), Value(z_29179)}; invoke(t54886, NM(323), SITE(34419), t54887, uint32_t(2)); }); }), ({ const Value t54888 = K_29174; ({ const Value t54889[] = {Value(({ Value t54892 = ({ const Value t54890 = Q6_29175; ({ const Value t54891[] = {Value(X_29182)}; invoke(t54890, NM(392), SITE(34420), t54891, uint32_t(1)); }); }); (num(t54892) - G.DEEP2_3055); })), Value(z_29179)}; invoke(t54888, NM(324), SITE(34421), t54889, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t54893[] = {Value(5.0), Value(i_29178)}; call(G.hash_260, undefined, t54893, uint32_t(2)); })))))})}; invoke(t54884, NM(2), SITE(34422), t54885, uint32_t(1)); }); });
}
} }
(void)({ const Value t54898 = ({ const Value t54894 = K_29174; ({ const Value t54895[] = {({ const Value t54896 = K_29174; ({ const Value t54897[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM20_2962, Value((0.4 * num(get(get(K_29174, NM(192), SITE(34423)), NM(224), SITE(34424)))))}; invoke(t54896, NM(264), SITE(34425), t54897, uint32_t(3)); }); }), Value(0.22)}; invoke(t54894, NM(263), SITE(34426), t54895, uint32_t(2)); }); }); set(c2_29176, NM(27), t54898, SITE(34427)); t54898; });
for (Walk t54899(l_29177); t54899.next();) { const Value t54900 = listOf(t54899.now()); Value x_29183 = element(t54900, 0.0); Value y_29184 = element(t54900, 1.0); Value w_29185 = element(t54900, 2.0);
(void)({ const Value t54901 = c2_29176; ({ const Value t54902[] = {Value((num(x_29183) - (num(w_29185) / 2.0))), y_29184, w_29185, Value(0.9)}; invoke(t54901, NM(46), SITE(34428), t54902, uint32_t(4)); }); });
}
return undefined;
}
// paint 94306
Value w3380(const Call& c) { (void)c;     Value q2_29520 = c[0]; 
return q2_29520;
}
// lockWalls 95016
Value f3414(Value K_29836) { Globals& G = *now_; 
for (Walk t56180(({ const Value t56181[] = {K_29836}; call(G.seen_3099, undefined, t56181, uint32_t(1)); })); t56180.next();) { Value q2_29837 = t56180.now();
{
Value S37_29838 = ({ const Value t56182[] = {get(K_29836, NM(150), SITE(35312)), q2_29837}; call(G.lockState_2935, undefined, t56182, uint32_t(2)); }); const Value t56183 = K_29836; needObject(t56183); Value c2_29839 = get(t56183, NM(160), SITE(35313)); Value f3_29840 = get(t56183, NM(202), SITE(35314)); Value dz_29841 = get(t56183, NM(314), SITE(35315)); Value PX_29842 = get(t56183, NM(323), SITE(35316)); Value PY_29843 = get(t56183, NM(324), SITE(35317)); Value world_29844 = get(t56183, NM(150), SITE(35318)); double m1_29845 = (num(f3_29840) / num(add(G.Z1_3086, dz_29841))); double m0_29846 = (num(f3_29840) / num(add(G.Z0_3085, dz_29841))); double a2_29848 = ({ Value t56184 = get(q2_29837, NM(126), SITE(35319)); Jmax(num(t56184), (num(get(K_29836, NM(148), SITE(35320))) - 14.0)); }); double b_29849 = ({ Value t56185 = get(q2_29837, NM(127), SITE(35321)); Jmin(num(t56185), num(add(get(K_29836, NM(149), SITE(35322)), Value(14.0)))); }); bool stone3_29850 = !equal(get(q2_29837, NM(57), SITE(35323)), TX(349)); Value cold3_29851 = ({ const Value t56186[] = {Value(0.0)}; call(G.tone_3096, undefined, t56186, uint32_t(1)); });
if (!stone3_29850) {
(void)f3420(K_29836, q2_29837, a2_29848, b_29849);
} else {
(void)f3423(K_29836, q2_29837, a2_29848, b_29849);
}
{ double i_29853 = 0.0;
for (; ({ double t56188 = i_29853; less(Value(t56188), get(q2_29837, NM(1623), SITE(35324)), 0); }); (i_29853 = (i_29853 + 1.0))) {
{
Value x02_29854 = ({ Value t56189 = get(q2_29837, NM(1622), SITE(35325)); element(t56189, i_29853); }); Value x12_29855 = ({ Value t56190 = get(q2_29837, NM(1622), SITE(35326)); element(t56190, (i_29853 + 1.0)); });
if ((less(x12_29855, Value(a2_29848), 0) || less(x02_29854, Value(b_29849), 1))) {
continue;
}
Value p_29856 = ({ Value t56191 = get(S37_29838, NM(254), SITE(35327)); element(t56191, i_29853); }); Value T5_29857 = (truthy(get(q2_29837, NM(115), SITE(35328))) ? ({ const Value t56192[] = {p_29856}; call(G.tone_3096, undefined, t56192, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_29858 = Jround(({ double t56193 = (num(x12_29855) - num(x02_29854)); (t56193 / G.P12_3093); })); double W9_29859 = ((num(x12_29855) - num(x02_29854)) / n3_29858); Value u_29860 = ({ const Value t56194[] = {q2_29837, Value(i_29853)}; call(G.role_3097, undefined, t56194, uint32_t(2)); });
{ double j_29867 = 0.0;
for (; (j_29867 < n3_29858); (j_29867 = (j_29867 + 1.0))) {
{
Value X_29868 = add(x02_29854, Value(((j_29867 + 0.5) * W9_29859))); Value k_29869 = ({ const Value t56196[] = {q2_29837, Value(i_29853), Value(j_29867)}; call(G.panelAt_3108, undefined, t56196, uint32_t(3)); }); double sd_29870 = (equal(k_29869, TX(2243)) ? i_29853 : ({ double t56203 = Jmod(num(({ Value t56199 = ({ Value t56198 = ({ const Value t56197[] = {q2_29837}; call(G.sum2_3109, undefined, t56197, uint32_t(1)); }); add(t56198, Value((i_29853 * 5.0))); }); add(t56199, Value(j_29867)); })), 8.0); (t56203 + (!equal(k_29869, TX(2242)) ? 0.0 : (equal(({ Value t56201; t56201 = ({ const Value t56202 = get(q2_29837, NM(1621), SITE(35330)); if (t56202.none()) goto L56200; get(t56202, NM(57), SITE(35331)); }); L56200: t56201; }), TX(1868)) ? 8.0 : (less(get(q2_29837, NM(115), SITE(35329)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_29868, Value(7.0)), Value(a2_29848), 0) || ((num(X_29868) - 7.0) > b_29849))) {
continue;
}
Value x_29871 = ({ const Value t56204[] = {X_29868, G.Z1_3086}; call(PX_29842, undefined, t56204, uint32_t(2)); }); Value y_29872 = ({ const Value t56205[] = {f3415(X_29868, world_29844), G.Z1_3086}; call(PY_29843, undefined, t56205, uint32_t(2)); });
(void)({ const Value t56206[] = {K_29836, glue({TX(2244), k_29869, TX(333), Value(sd_29870)}), Value(12.02), Value(0.0), Value(G.H3_3087), x_29871, y_29872, Value(((m1_29845 * W9_29859) / 12.0)), Value(function(w3416, "", 1, {k_29869, Value(sd_29870)}, 2)), Value(0.3)}; call(G.lay_6900, undefined, t56206, uint32_t(10)); });
(void)f3417(K_29836, q2_29837, S37_29838, Value(i_29853), k_29869, X_29868, x_29871, y_29872, ((m1_29845 * W9_29859) / 12.0), p_29856, T5_29857);
}
} }
double l_29861 = Jmax(num(x02_29854), a2_29848); double r_29862 = Jmin(num(x12_29855), b_29849); double beat3_29863 = ((std::fabs(num(({ Value t56207 = get(S37_29838, NM(248), SITE(35333)); element(t56207, i_29853); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_29836, NM(154), SITE(35332))) * 7.0)))) : 0.0);
(void)({ const Value t56208 = c2_29839; invoke(t56208, NM(180), SITE(35334), nullptr, uint32_t(0)); });
(void)({ const Value t56209 = c2_29839; ({ const Value t56210[] = {({ const Value t56211[] = {Value(l_29861), G.Z1_3086}; call(PX_29842, undefined, t56211, uint32_t(2)); }), ({ const Value t56212[] = {({ Value t56213 = f3415(Value(l_29861), world_29844); add(t56213, Value(G.H3_3087)); }), G.Z1_3086}; call(PY_29843, undefined, t56212, uint32_t(2)); })}; invoke(t56209, NM(187), SITE(35335), t56210, uint32_t(2)); }); });
(void)({ const Value t56214 = c2_29839; ({ const Value t56215[] = {({ const Value t56216[] = {Value(r_29862), G.Z1_3086}; call(PX_29842, undefined, t56216, uint32_t(2)); }), ({ const Value t56217[] = {({ Value t56218 = f3415(Value(r_29862), world_29844); add(t56218, Value(G.H3_3087)); }), G.Z1_3086}; call(PY_29843, undefined, t56217, uint32_t(2)); })}; invoke(t56214, NM(186), SITE(35336), t56215, uint32_t(2)); }); });
(void)({ const Value t56219 = c2_29839; ({ const Value t56220[] = {({ const Value t56221[] = {Value(r_29862), G.Z1_3086}; call(PX_29842, undefined, t56221, uint32_t(2)); }), ({ const Value t56222[] = {f3415(Value(r_29862), world_29844), G.Z1_3086}; call(PY_29843, undefined, t56222, uint32_t(2)); })}; invoke(t56219, NM(186), SITE(35337), t56220, uint32_t(2)); }); });
(void)({ const Value t56223 = c2_29839; ({ const Value t56224[] = {({ const Value t56225[] = {Value(l_29861), G.Z1_3086}; call(PX_29842, undefined, t56225, uint32_t(2)); }), ({ const Value t56226[] = {f3415(Value(l_29861), world_29844), G.Z1_3086}; call(PY_29843, undefined, t56226, uint32_t(2)); })}; invoke(t56223, NM(186), SITE(35338), t56224, uint32_t(2)); }); });
(void)({ const Value t56227 = c2_29839; invoke(t56227, NM(185), SITE(35339), nullptr, uint32_t(0)); });
{ double j_29874 = 0.0;
for (; (j_29874 < n3_29858); (j_29874 = (j_29874 + 1.0))) {
if (equal(({ const Value t56229[] = {q2_29837, Value(i_29853), Value(j_29874)}; call(G.panelAt_3108, undefined, t56229, uint32_t(3)); }), TX(198))) {
for (Walk t56230(listed({Value((-5.1)), Value(0.5)})); t56230.next();) { Value e_29875 = t56230.now();
{
Value X_29876 = add(add(x02_29854, Value(((j_29874 + 0.5) * W9_29859))), e_29875);
if ((less(add(X_29876, Value(5.0)), Value(l_29861), 0) || less(X_29876, Value(r_29862), 1))) {
continue;
}
Value y_29877 = ({ const Value t56231[] = {add(f3415(X_29876, world_29844), Value(4.75)), G.Z1_3086}; call(PY_29843, undefined, t56231, uint32_t(2)); }); double h4_29878 = (3.0 * m1_29845);
(void)({ const Value t56232 = c2_29839; ({ const Value t56233[] = {({ const Value t56234[] = {X_29876, G.Z1_3086}; call(PX_29842, undefined, t56234, uint32_t(2)); }), y_29877}; invoke(t56232, NM(187), SITE(35340), t56233, uint32_t(2)); }); });
(void)({ const Value t56235 = c2_29839; ({ const Value t56236[] = {({ const Value t56237[] = {X_29876, G.Z1_3086}; call(PX_29842, undefined, t56237, uint32_t(2)); }), add(y_29877, Value(h4_29878))}; invoke(t56235, NM(186), SITE(35341), t56236, uint32_t(2)); }); });
(void)({ const Value t56238 = c2_29839; ({ const Value t56239[] = {({ const Value t56240[] = {add(X_29876, Value(4.6)), G.Z1_3086}; call(PX_29842, undefined, t56240, uint32_t(2)); }), add(y_29877, Value(h4_29878))}; invoke(t56238, NM(186), SITE(35342), t56239, uint32_t(2)); }); });
(void)({ const Value t56241 = c2_29839; ({ const Value t56242[] = {({ const Value t56243[] = {add(X_29876, Value(4.6)), G.Z1_3086}; call(PX_29842, undefined, t56243, uint32_t(2)); }), y_29877}; invoke(t56241, NM(186), SITE(35343), t56242, uint32_t(2)); }); });
(void)({ const Value t56244 = c2_29839; invoke(t56244, NM(185), SITE(35344), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t56247 = ({ const Value t56245 = K_29836; ({ const Value t56246[] = {T5_29857, Value(((0.06 + (0.2 * (1.0 - num(p_29856)))) + (0.08 * beat3_29863)))}; invoke(t56245, NM(263), SITE(35345), t56246, uint32_t(2)); }); }); set(c2_29839, NM(27), t56247, SITE(35346)); t56247; });
(void)({ const Value t56248 = c2_29839; ({ const Value t56249[] = {TX(284)}; invoke(t56248, NM(182), SITE(35347), t56249, uint32_t(1)); }); });
(void)({ const Value t56250 = c2_29839; invoke(t56250, NM(180), SITE(35348), nullptr, uint32_t(0)); });
(void)({ const Value t56251 = c2_29839; ({ const Value t56252[] = {({ const Value t56253[] = {Value(l_29861), G.Z0_3085}; call(PX_29842, undefined, t56253, uint32_t(2)); }), ({ const Value t56254[] = {({ Value t56255 = f3415(Value(l_29861), world_29844); add(t56255, Value(G.H3_3087)); }), G.Z0_3085}; call(PY_29843, undefined, t56254, uint32_t(2)); })}; invoke(t56251, NM(187), SITE(35349), t56252, uint32_t(2)); }); });
(void)({ const Value t56256 = c2_29839; ({ const Value t56257[] = {({ const Value t56258[] = {Value(r_29862), G.Z0_3085}; call(PX_29842, undefined, t56258, uint32_t(2)); }), ({ const Value t56259[] = {({ Value t56260 = f3415(Value(r_29862), world_29844); add(t56260, Value(G.H3_3087)); }), G.Z0_3085}; call(PY_29843, undefined, t56259, uint32_t(2)); })}; invoke(t56256, NM(186), SITE(35350), t56257, uint32_t(2)); }); });
(void)({ const Value t56261 = c2_29839; ({ const Value t56262[] = {({ const Value t56263[] = {Value(r_29862), G.Z1_3086}; call(PX_29842, undefined, t56263, uint32_t(2)); }), ({ const Value t56264[] = {({ Value t56265 = f3415(Value(r_29862), world_29844); add(t56265, Value(G.H3_3087)); }), G.Z1_3086}; call(PY_29843, undefined, t56264, uint32_t(2)); })}; invoke(t56261, NM(186), SITE(35351), t56262, uint32_t(2)); }); });
(void)({ const Value t56266 = c2_29839; ({ const Value t56267[] = {({ const Value t56268[] = {Value(l_29861), G.Z1_3086}; call(PX_29842, undefined, t56268, uint32_t(2)); }), ({ const Value t56269[] = {({ Value t56270 = f3415(Value(l_29861), world_29844); add(t56270, Value(G.H3_3087)); }), G.Z1_3086}; call(PY_29843, undefined, t56269, uint32_t(2)); })}; invoke(t56266, NM(186), SITE(35352), t56267, uint32_t(2)); }); });
(void)({ const Value t56271 = c2_29839; invoke(t56271, NM(185), SITE(35353), nullptr, uint32_t(0)); });
(void)({ const Value t56273 = ({ const Value t56272[] = {K_29836, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T5_29857}; call(G.lit5_3095, undefined, t56272, uint32_t(4)); }); set(c2_29839, NM(27), t56273, SITE(35354)); t56273; });
(void)({ const Value t56274 = c2_29839; invoke(t56274, NM(182), SITE(35355), nullptr, uint32_t(0)); });
double zl_29864 = 33.0; Value y02_29865 = ({ const Value t56275[] = {Value((num(({ Value t56276 = f3415(Value(l_29861), world_29844); add(t56276, Value(G.H3_3087)); })) - 0.06)), Value(zl_29864)}; call(PY_29843, undefined, t56275, uint32_t(2)); }); Value y12_29866 = ({ const Value t56277[] = {Value((num(({ Value t56278 = f3415(Value(r_29862), world_29844); add(t56278, Value(G.H3_3087)); })) - 0.06)), Value(zl_29864)}; call(PY_29843, undefined, t56277, uint32_t(2)); });
(void)({ const Value t56279 = c2_29839; invoke(t56279, NM(180), SITE(35356), nullptr, uint32_t(0)); });
{ double X_29879 = (std::ceil((l_29861 / 6.0)) * 6.0);
for (; (X_29879 < r_29862); (void)(X_29879 = (X_29879 + 6.0))) {
{
if ((({ double t56281 = (X_29879 - 1.9); less(Value(t56281), add(x02_29854, Value(1.0)), 0); }) || ({ double t56282 = (X_29879 + 1.9); (t56282 > (num(x12_29855) - 1.0)); }))) {
continue;
}
(void)({ const Value t56283 = c2_29839; ({ const Value t56284[] = {({ const Value t56285[] = {Value((X_29879 - 1.9)), Value(zl_29864)}; call(PX_29842, undefined, t56285, uint32_t(2)); }), ({ const Value t56286[] = {Value((num(({ Value t56287 = f3415(Value(X_29879), world_29844); add(t56287, Value(G.H3_3087)); })) - 0.06)), Value(zl_29864)}; call(PY_29843, undefined, t56286, uint32_t(2)); })}; invoke(t56283, NM(187), SITE(35357), t56284, uint32_t(2)); }); });
(void)({ const Value t56288 = c2_29839; ({ const Value t56289[] = {({ const Value t56290[] = {Value((X_29879 + 1.9)), Value(zl_29864)}; call(PX_29842, undefined, t56290, uint32_t(2)); }), ({ const Value t56291[] = {Value((num(({ Value t56292 = f3415(Value(X_29879), world_29844); add(t56292, Value(G.H3_3087)); })) - 0.06)), Value(zl_29864)}; call(PY_29843, undefined, t56291, uint32_t(2)); })}; invoke(t56288, NM(186), SITE(35358), t56289, uint32_t(2)); }); });
}
} }
(void)({ const Value t56297 = ({ const Value t56293 = K_29836; ({ const Value t56294[] = {({ const Value t56295 = K_29836; ({ const Value t56296[] = {T5_29857, G.WHITE20_3089, Value(0.45)}; invoke(t56295, NM(264), SITE(35359), t56296, uint32_t(3)); }); }), Value(0.95)}; invoke(t56293, NM(263), SITE(35360), t56294, uint32_t(2)); }); }); set(c2_29839, NM(179), t56297, SITE(35361)); t56297; });
(void)({ const double t56298 = Jmax(1.4, (0.14 * m0_29846)); set(c2_29839, NM(183), Value(t56298), SITE(35362)); t56298; });
(void)({ const Value t56299 = c2_29839; invoke(t56299, NM(184), SITE(35363), nullptr, uint32_t(0)); });
(void)({ const Value t56302 = ({ const Value t56300 = K_29836; ({ const Value t56301[] = {T5_29857, Value(0.22)}; invoke(t56300, NM(263), SITE(35364), t56301, uint32_t(2)); }); }); set(c2_29839, NM(179), t56302, SITE(35365)); t56302; });
(void)({ const double t56303 = Jmax(5.0, (0.7 * m0_29846)); set(c2_29839, NM(183), Value(t56303), SITE(35366)); t56303; });
(void)({ const Value t56304 = c2_29839; invoke(t56304, NM(184), SITE(35367), nullptr, uint32_t(0)); });
(void)({ y02_29865; undefined; });
(void)({ y12_29866; undefined; });
(void)({ u_29860; undefined; });
}
} }
for (Walk t56305(get(q2_29837, NM(1622), SITE(35368))); t56305.next();) { Value x_29880 = t56305.now();
if ((less(x_29880, Value((a2_29848 - 4.0)), 1) && less(x_29880, Value((b_29849 + 4.0)), 0))) {
(void)f3425(K_29836, q2_29837, S37_29838, x_29880);
}
}
(void)({ cold3_29851; undefined; });
}
}
return undefined;
}
// function 95363
Value w3439(const Call& c) { (void)c;     Value v_30066 = c[0]; 
return Value((num(v_30066) * 0.7));
}
// glassdome 96696
Value f3495(Value K_30488, Value P15_30489, Value x_30490, Value R5_30491, Value o_30492) { Globals& G = *now_; if (missing(o_30492)) o_30492 = Value(object()); 
const Value t57694 = K_30488; needObject(t57694); Value c2_30493 = get(t57694, NM(160), SITE(36209)); Value L3_30494 = get(t57694, NM(192), SITE(36210)); Value mat5_30495 = get(o_30492, NM(270), SITE(36211)); Value seed2_30496 = ({ const Value t57695 = get(o_30492, NM(137), SITE(36212)); truthy(t57695) ? t57695 : Value(1.0); }); Value h4_30497 = ({ const Value t57696 = get(o_30492, NM(203), SITE(36213)); truthy(t57696) ? t57696 : Value(0.62); }); Value n3_30498 = get(L3_30494, NM(224), SITE(36214)); Value inside12_30499 = ({ const Value t57697 = K_30488; ({ const Value t57698[] = {({ const Value t57699 = K_30488; ({ const Value t57700[] = {({ const Value t57701 = mat5_30495; ({ const Value t57702[] = {({ const Value t57703 = get(o_30492, NM(458), SITE(36215)); truthy(t57703) ? t57703 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t57701, NM(1664), SITE(36216), t57702, uint32_t(1)); }); }), ({ const Value t57704 = get(o_30492, NM(240), SITE(36217)); truthy(t57704) ? t57704 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_30498)))}; invoke(t57699, NM(264), SITE(36218), t57700, uint32_t(3)); }); })}; invoke(t57697, NM(263), SITE(36219), t57698, uint32_t(1)); }); });
if (less(n3_30498, Value(0.02), 1)) {
(void)({ const Value t57705[] = {K_30488, ({ const Value t57706 = P15_30489; ({ const Value t57707[] = {x_30490}; invoke(t57706, NM(114), SITE(36220), t57707, uint32_t(1)); }); }), ({ const Value t57708 = P15_30489; ({ const Value t57709[] = {Value((num(R5_30491) * 0.2))}; invoke(t57708, NM(271), SITE(36221), t57709, uint32_t(1)); }); }), Value(((num(R5_30491) * num(get(P15_30489, NM(265), SITE(36222)))) * 1.7)), ({ const Value t57710 = get(o_30492, NM(240), SITE(36223)); truthy(t57710) ? t57710 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_30498)))}; call(G.glow3_2514, undefined, t57705, uint32_t(6)); });
}
Value line9_30501 = ({ const Value t57711 = global(NM(175), SITE(36224)); ({ const Value t57712[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3497, "", 2, {x_30490, R5_30491, h4_30497}, 2))}; invoke(t57711, NM(131), SITE(36225), t57712, uint32_t(2)); }); });
(void)({ const Value t57713 = P15_30489; ({ const Value t57714[] = {line9_30501, inside12_30499, Value(false)}; invoke(t57713, NM(275), SITE(36226), t57714, uint32_t(3)); }); });
if (((num(get(P15_30489, NM(265), SITE(36227))) * num(R5_30491)) > 12.0)) {
{
(void)({ const Value t57722 = ({ const Value t57715 = K_30488; ({ const Value t57716[] = {({ const Value t57717 = K_30488; ({ const Value t57718[] = {({ const Value t57719 = mat5_30495; ({ const Value t57720[] = {({ const Value t57721 = get(o_30492, NM(999), SITE(36228)); truthy(t57721) ? t57721 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t57719, NM(1664), SITE(36229), t57720, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_30498)))}; invoke(t57717, NM(264), SITE(36230), t57718, uint32_t(3)); }); })}; invoke(t57715, NM(263), SITE(36231), t57716, uint32_t(1)); }); }); set(c2_30493, NM(27), t57722, SITE(36232)); t57722; });
(void)({ const Value t57723 = c2_30493; invoke(t57723, NM(180), SITE(36233), nullptr, uint32_t(0)); });
{ double i_30507 = 0.0;
for (; (i_30507 < 13.0); (i_30507 = (i_30507 + 1.0))) {
{
double u_30508 = ((((i_30507 + 0.5) / 13.0) * 1.8) - 0.9); double r_30509 = (num(R5_30491) * (0.07 + (0.1 * num(({ const Value t57725[] = {seed2_30496, Value(i_30507)}; call(G.hash_260, undefined, t57725, uint32_t(2)); }))))); double y_30510 = ({ double t57727 = (f3496(u_30508, R5_30491, h4_30497) - r_30509); Jmin(t57727, Jmax(r_30509, (num(R5_30491) * (0.06 + (0.22 * num(({ const Value t57726[] = {seed2_30496, Value(i_30507), Value(2.0)}; call(G.hash_260, undefined, t57726, uint32_t(3)); }))))))); });
if ((y_30510 < (r_30509 * 0.9))) {
continue;
}
(void)({ const Value t57728 = c2_30493; ({ const Value t57729[] = {({ const Value t57730 = P15_30489; ({ const Value t57731[] = {add(add(x_30490, Value((u_30508 * num(R5_30491)))), Value(r_30509))}; invoke(t57730, NM(114), SITE(36234), t57731, uint32_t(1)); }); }), ({ const Value t57732 = P15_30489; ({ const Value t57733[] = {Value(y_30510)}; invoke(t57732, NM(271), SITE(36235), t57733, uint32_t(1)); }); })}; invoke(t57728, NM(187), SITE(36236), t57729, uint32_t(2)); }); });
(void)({ const Value t57734 = c2_30493; ({ const Value t57735[] = {({ const Value t57736 = P15_30489; ({ const Value t57737[] = {add(x_30490, Value((u_30508 * num(R5_30491))))}; invoke(t57736, NM(114), SITE(36237), t57737, uint32_t(1)); }); }), ({ const Value t57738 = P15_30489; ({ const Value t57739[] = {Value(y_30510)}; invoke(t57738, NM(271), SITE(36238), t57739, uint32_t(1)); }); }), Value((r_30509 * num(get(P15_30489, NM(265), SITE(36239))))), Value(0.0), Value(G.TAU52_3164)}; invoke(t57734, NM(196), SITE(36240), t57735, uint32_t(5)); }); });
(void)({ const Value t57740 = c2_30493; ({ const Value t57741[] = {Value((num(({ const Value t57742 = P15_30489; ({ const Value t57743[] = {add(x_30490, Value((u_30508 * num(R5_30491))))}; invoke(t57742, NM(114), SITE(36241), t57743, uint32_t(1)); }); })) - 0.5)), ({ const Value t57744 = P15_30489; ({ const Value t57745[] = {Value(y_30510)}; invoke(t57744, NM(271), SITE(36242), t57745, uint32_t(1)); }); }), Value(1.0), Value((y_30510 * num(get(P15_30489, NM(265), SITE(36243)))))}; invoke(t57740, NM(245), SITE(36244), t57741, uint32_t(4)); }); });
}
} }
(void)({ const Value t57746 = c2_30493; invoke(t57746, NM(182), SITE(36245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57747 = P15_30489; ({ const Value t57748[] = {listed({line9_30501}), null, Value(1.1)}; invoke(t57747, NM(276), SITE(36246), t57748, uint32_t(3)); }); });
Value ribs3_30502 = Value(array());
for (Walk t57749(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t57749.next();) { Value u_30511 = t57749.now();
(void)({ const Value t57750 = ribs3_30502; ({ const Value t57751[] = {({ const Value t57752 = global(NM(175), SITE(36247)); ({ const Value t57753[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3498, "", 2, {x_30490, u_30511, R5_30491, h4_30497}, 2))}; invoke(t57752, NM(131), SITE(36248), t57753, uint32_t(2)); }); })}; invoke(t57750, NM(2), SITE(36249), t57751, uint32_t(1)); }); });
}
for (Walk t57754(listed({Value(0.36), Value(0.7)})); t57754.next();) { Value v_30515 = t57754.now();
(void)({ const Value t57755 = ribs3_30502; ({ const Value t57756[] = {listed({listed({Value((num(x_30490) - (num(R5_30491) * std::cos((num(v_30515) * 1.2))))), Value(({ double t57757 = (num(R5_30491) * num(h4_30497)); (t57757 * std::sin((num(v_30515) * 1.2))); }))}), listed({add(x_30490, Value((num(R5_30491) * std::cos((num(v_30515) * 1.2))))), Value(({ double t57758 = (num(R5_30491) * num(h4_30497)); (t57758 * std::sin((num(v_30515) * 1.2))); }))})})}; invoke(t57755, NM(2), SITE(36250), t57756, uint32_t(1)); }); });
}
(void)({ const Value t57759 = c2_30493; const Value t57761 = get(t57759, NM(30), SITE(36251)); const double t57762 = (num(t57761) * 0.6); set(t57759, NM(30), Value(t57762), SITE(36252)); t57762; });
(void)({ const Value t57763 = P15_30489; ({ const Value t57764[] = {ribs3_30502, null, Value(0.7)}; invoke(t57763, NM(276), SITE(36253), t57764, uint32_t(3)); }); });
(void)({ const Value t57765 = c2_30493; const Value t57767 = get(t57765, NM(30), SITE(36254)); const double t57768 = (num(t57767) / 0.6); set(t57765, NM(30), Value(t57768), SITE(36255)); t57768; });
(void)({ const Value t57769 = P15_30489; ({ const Value t57770[] = {Value((num(x_30490) - (num(R5_30491) * 1.04))), Value((-0.3)), Value((num(R5_30491) * 2.08)), Value(Jmax(0.6, (num(R5_30491) * 0.06))), ({ const Value t57771[] = {({ const Value t57772 = get(o_30492, NM(209), SITE(36256)); truthy(t57772) ? t57772 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_30495, undefined, t57771, uint32_t(1)); })}; invoke(t57769, NM(113), SITE(36257), t57770, uint32_t(5)); }); });
return undefined;
}
// door4 97288
Value f3519(double x_30632, double y_30633, Value P15_30608, Value dark5_30619, Value warm16_30621, Value L3_30614, Value K_30607) { Globals& G = *now_; if (missing(y_30633)) y_30633 = 0.0; 
(void)({ const Value t58007 = P15_30608; ({ const Value t58008[] = {Value((x_30632 - 1.2)), Value(y_30633), Value(2.4), Value(2.9), dark5_30619}; invoke(t58007, NM(113), SITE(36378), t58008, uint32_t(5)); }); });
(void)({ const Value t58009 = P15_30608; ({ const Value t58010[] = {Value((x_30632 - 0.8)), Value((y_30633 + 0.1)), Value(1.6), Value(2.4), warm16_30621}; invoke(t58009, NM(113), SITE(36379), t58010, uint32_t(5)); }); });
if (less(get(L3_30614, NM(224), SITE(36380)), Value(0.02), 1)) {
(void)({ const Value t58011[] = {K_30607, ({ const Value t58012 = P15_30608; ({ const Value t58013[] = {Value(x_30632)}; invoke(t58012, NM(114), SITE(36381), t58013, uint32_t(1)); }); }), ({ const Value t58014 = P15_30608; ({ const Value t58015[] = {Value((y_30633 + 1.6))}; invoke(t58014, NM(271), SITE(36382), t58015, uint32_t(1)); }); }), Value((3.4 * num(get(P15_30608, NM(265), SITE(36383))))), G.WARM23_3165, Value((0.5 * num(get(L3_30614, NM(224), SITE(36384)))))}; call(G.glow3_2514, undefined, t58011, uint32_t(6)); });
}
return undefined;
}
// rubble 97343
Value f3522(Value s2_30650, double flat__30651) { Globals& G = *now_; 
Value l_30652 = Value(array());
{ double i_30653 = 0.0;
for (; (i_30653 <= 7.0); (i_30653 = (i_30653 + 1.0))) {
{
double a2_30654 = (M_PI * (1.0 - (i_30653 / 7.0))); double r_30655 = (0.74 + (0.36 * num(({ const Value t58017[] = {s2_30650, Value(i_30653), Value(3.0)}; call(G.hash_260, undefined, t58017, uint32_t(3)); }))));
(void)({ const Value t58018 = l_30652; ({ const Value t58019[] = {listed({Value(((std::cos(a2_30654) * r_30655) * (0.8 + (0.4 * num(({ const Value t58020[] = {s2_30650, Value(20.0)}; call(G.hash_260, undefined, t58020, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_30654), 0.7) * r_30655) * flat__30651)))})}; invoke(t58018, NM(2), SITE(36385), t58019, uint32_t(1)); }); });
}
} }
return l_30652;
}
// function 98715
Value w3575(const Call& c) { (void)c;   Box* i_31074 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_31088 = num(c.fn->held_()[1]);  Value q2_31106 = c[0]; 
return Value((({ Value t58874 = get(q2_31106, NM(141), SITE(36925)); equal(t58874, i_31074->v); }) && less(get(q2_31106, NM(924), SITE(36926)), Value((W9_31088 - 0.01)), 3)));
}
// function 98944
Value w3594(const Call& c) { (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double w_31276 = num(c.fn->held_()[1]);  Value __31292 = c[0]; Value e_31293 = c[1]; 
return listed({listed({({ Value t59487 = add(a2_31275, Value(0.3)); add(t59487, Value(((num(e_31293) * w_31276) * 0.1))); }), Value(0.9)}), listed({({ Value t59488 = add(a2_31275, Value(0.3)); add(t59488, Value(((num(e_31293) * w_31276) * 0.1))); }), Value(2.25)})});
}
// screen2 99159
Value f3626(Value K_31471, Value P15_31472, double a2_31473, double b_31474, double w_31475, double h4_31476, Value s2_31477) { Globals& G = *now_; 
const Value t59860 = K_31471; needObject(t59860); Value c2_31478 = get(t59860, NM(160), SITE(37380)); Value L3_31479 = get(t59860, NM(192), SITE(37381)); Value time_31480 = get(t59860, NM(154), SITE(37382)); double T5_31481 = ({ double t59862 = (num(time_31480) / 7.0); (t59862 + (num(({ const Value t59861[] = {s2_31477, Value(1.0)}; call(G.hash_260, undefined, t59861, uint32_t(2)); })) * 9.0)); }); double n3_31482 = std::floor(T5_31481); double v_31483 = (T5_31481 - n3_31482); Value k_31484 = ({ const Value t59863[] = {add(Value(n3_31482), s2_31477), Value(5.0)}; call(G.mod2_3296, undefined, t59863, uint32_t(2)); }); double on13_31485 = (0.5 + (0.5 * num(({ const Value t59864[] = {K_31471}; call(G.eve3_3242, undefined, t59864, uint32_t(1)); })))); Value q2_31486 = ({ Value t59866 = G.BAND_3229; element(t59866, ({ const Value t59865[] = {add(Value((n3_31482 * 3.0)), s2_31477), Value(8.0)}; call(G.mod2_3296, undefined, t59865, uint32_t(2)); })); }); Value q22_31487 = ({ Value t59868 = G.BAND_3229; element(t59868, ({ const Value t59867[] = {add(add(Value((n3_31482 * 5.0)), s2_31477), Value(2.0)), Value(8.0)}; call(G.mod2_3296, undefined, t59867, uint32_t(2)); })); });
(void)({ const Value t59869 = P15_31472; ({ const Value t59870[] = {Value((a2_31473 - 0.25)), Value((b_31474 - 0.25)), Value((w_31475 + 0.5)), Value((h4_31476 + 0.5)), ({ const Value t59872 = ({ const Value t59871[] = {K_31471}; call(G.near6_2510, undefined, t59871, uint32_t(1)); }); ({ const Value t59873[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t59872, undefined, t59873, uint32_t(1)); }); })}; invoke(t59869, NM(113), SITE(37383), t59870, uint32_t(5)); }); });
(void)({ const Value t59874 = c2_31478; invoke(t59874, NM(35), SITE(37384), nullptr, uint32_t(0)); });
(void)({ const Value t59875 = c2_31478; invoke(t59875, NM(180), SITE(37385), nullptr, uint32_t(0)); });
(void)({ const Value t59876 = c2_31478; ({ const Value t59877[] = {({ const Value t59878 = P15_31472; ({ const Value t59879[] = {Value(a2_31473)}; invoke(t59878, NM(114), SITE(37386), t59879, uint32_t(1)); }); }), ({ const Value t59880 = P15_31472; ({ const Value t59881[] = {Value((b_31474 + h4_31476))}; invoke(t59880, NM(271), SITE(37387), t59881, uint32_t(1)); }); }), Value((w_31475 * num(get(P15_31472, NM(265), SITE(37388))))), Value((h4_31476 * num(get(P15_31472, NM(265), SITE(37389)))))}; invoke(t59876, NM(245), SITE(37390), t59877, uint32_t(4)); }); });
(void)({ const Value t59882 = c2_31478; invoke(t59882, NM(317), SITE(37391), nullptr, uint32_t(0)); });
(void)({ const Value t59883 = P15_31472; ({ const Value t59884[] = {Value(a2_31473), Value(b_31474), Value(w_31475), Value(h4_31476), ({ const Value t59885 = K_31471; ({ const Value t59886[] = {({ const Value t59887 = K_31471; ({ const Value t59888[] = {G.BLACK20_3225, q2_31486, Value(((0.55 * on13_31485) + 0.2))}; invoke(t59887, NM(264), SITE(37392), t59888, uint32_t(3)); }); })}; invoke(t59885, NM(263), SITE(37393), t59886, uint32_t(1)); }); }), Value(false)}; invoke(t59883, NM(113), SITE(37394), t59884, uint32_t(6)); }); });
if (equal(k_31484, Value(0.0))) {
{
{ double e_31488 = 0.0;
for (; (e_31488 < 9.0); (e_31488 = (e_31488 + 1.0))) {
(void)({ const Value t59890 = P15_31472; ({ const Value t59891[] = {Value((a2_31473 + (w_31475 * num(({ const Value t59892[] = {s2_31477, Value(e_31488), Value(n3_31482)}; call(G.hash_260, undefined, t59892, uint32_t(3)); }))))), Value(((b_31474 + (h4_31476 * num(({ const Value t59893[] = {({ double t59896 = (v_31483 * num(add(Value(0.6), ({ const Value t59894[] = {s2_31477, Value(e_31488)}; call(G.hash_260, undefined, t59894, uint32_t(2)); })))); add(Value(t59896), ({ const Value t59895[] = {s2_31477, Value(e_31488), Value(5.0)}; call(G.hash_260, undefined, t59895, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3296, undefined, t59893, uint32_t(2)); })))) - (h4_31476 * 0.1))), Value((w_31475 * (0.04 + (0.06 * num(({ const Value t59897[] = {s2_31477, Value(e_31488), Value(7.0)}; call(G.hash_260, undefined, t59897, uint32_t(3)); })))))), ({ const Value t59898 = K_31471; ({ const Value t59899[] = {(truthy(double(i32(e_31488) & i32(1.0))) ? q22_31487 : G.WHITE24_3222), Value(0.7)}; invoke(t59898, NM(263), SITE(37395), t59899, uint32_t(2)); }); }), Value(false)}; invoke(t59890, NM(262), SITE(37396), t59891, uint32_t(5)); }); });
} }
(void)({ const Value t59900 = P15_31472; ({ const Value t59901[] = {TX(2320), Value((a2_31473 + (w_31475 / 2.0))), Value((b_31474 + (h4_31476 * 0.28))), Value((h4_31476 * 0.5)), ({ const Value t59902 = K_31471; ({ const Value t59903[] = {G.WHITE24_3222, Value(0.95)}; invoke(t59902, NM(263), SITE(37397), t59903, uint32_t(2)); }); })}; invoke(t59900, NM(39), SITE(37398), t59901, uint32_t(5)); }); });
}
} else {
if (equal(k_31484, Value(1.0))) {
{
(void)({ const Value t59904 = P15_31472; ({ const Value t59905[] = {listed({listed({Value(a2_31473), Value(b_31474)}), listed({Value(a2_31473), Value((b_31474 + (h4_31476 * 0.42)))}), listed({Value((a2_31473 + (w_31475 * 0.3))), Value((b_31474 + (h4_31476 * 0.62)))}), listed({Value((a2_31473 + (w_31475 * 0.46))), Value((b_31474 + (h4_31476 * 0.8)))}), listed({Value((a2_31473 + (w_31475 * 0.54))), Value((b_31474 + (h4_31476 * 0.8)))}), listed({Value((a2_31473 + (w_31475 * 0.7))), Value((b_31474 + (h4_31476 * 0.6)))}), listed({Value((a2_31473 + w_31475)), Value((b_31474 + (h4_31476 * 0.4)))}), listed({Value((a2_31473 + w_31475)), Value(b_31474)})}), ({ const Value t59906 = K_31471; ({ const Value t59907[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t59906, NM(263), SITE(37399), t59907, uint32_t(2)); }); }), Value(false)}; invoke(t59904, NM(275), SITE(37400), t59905, uint32_t(3)); }); });
(void)({ const Value t59908 = P15_31472; ({ const Value t59909[] = {listed({listed({Value((a2_31473 + (w_31475 * 0.38))), Value((b_31474 + (h4_31476 * 0.7)))}), listed({Value((a2_31473 + (w_31475 * 0.46))), Value((b_31474 + (h4_31476 * 0.8)))}), listed({Value((a2_31473 + (w_31475 * 0.54))), Value((b_31474 + (h4_31476 * 0.8)))}), listed({Value((a2_31473 + (w_31475 * 0.62))), Value((b_31474 + (h4_31476 * 0.7)))}), listed({Value((a2_31473 + (w_31475 * 0.5))), Value((b_31474 + (h4_31476 * 0.73)))})}), ({ const Value t59910 = K_31471; ({ const Value t59911[] = {G.WHITE24_3222, Value(0.95)}; invoke(t59910, NM(263), SITE(37401), t59911, uint32_t(2)); }); }), Value(false)}; invoke(t59908, NM(275), SITE(37402), t59909, uint32_t(3)); }); });
(void)({ const Value t59912 = P15_31472; ({ const Value t59913[] = {Value((a2_31473 + (w_31475 * (0.15 + (0.6 * v_31483))))), Value((b_31474 + (h4_31476 * 0.8))), Value((h4_31476 * 0.09)), ({ const Value t59914 = K_31471; ({ const Value t59915[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t59914, NM(263), SITE(37403), t59915, uint32_t(1)); }); }), Value(false)}; invoke(t59912, NM(262), SITE(37404), t59913, uint32_t(5)); }); });
}
} else {
if (equal(k_31484, Value(2.0))) {
{ double e_31489 = (-1.0);
for (; (e_31489 < 7.0); (e_31489 = (e_31489 + 1.0))) {
{
double x_31490 = (a2_31473 + (w_31475 * (((e_31489 * 0.2) + (v_31483 * 0.4)) - 0.2)));
(void)({ const Value t59917 = P15_31472; ({ const Value t59918[] = {listed({listed({Value(x_31490), Value(b_31474)}), listed({Value((x_31490 + (w_31475 * 0.1))), Value(b_31474)}), listed({Value((x_31490 + (w_31475 * 0.3))), Value((b_31474 + h4_31476))}), listed({Value((x_31490 + (w_31475 * 0.2))), Value((b_31474 + h4_31476))})}), ({ const Value t59919 = K_31471; ({ const Value t59920[] = {(truthy(double(i32(e_31489) & i32(1.0))) ? q22_31487 : G.WHITE24_3222), Value(0.55)}; invoke(t59919, NM(263), SITE(37405), t59920, uint32_t(2)); }); }), Value(false)}; invoke(t59917, NM(275), SITE(37406), t59918, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_31484, Value(3.0))) {
{
(void)({ const Value t59921 = P15_31472; ({ const Value t59922[] = {TX(2286), Value((a2_31473 + (w_31475 * 0.5))), Value((b_31474 + (h4_31476 * 0.55))), Value((h4_31476 * 0.26)), ({ const Value t59923 = K_31471; ({ const Value t59924[] = {G.WHITE24_3222, Value(0.95)}; invoke(t59923, NM(263), SITE(37407), t59924, uint32_t(2)); }); })}; invoke(t59921, NM(39), SITE(37408), t59922, uint32_t(5)); }); });
(void)({ const Value t59925 = P15_31472; ({ const Value t59926[] = {Value((a2_31473 + (w_31475 * 0.4))), Value((b_31474 + (h4_31476 * 0.08))), Value((w_31475 * 0.2)), Value((h4_31476 * 0.38)), ({ const Value t59927 = K_31471; ({ const Value t59928[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t59927, NM(263), SITE(37409), t59928, uint32_t(1)); }); }), Value(false)}; invoke(t59925, NM(113), SITE(37410), t59926, uint32_t(6)); }); });
(void)({ const Value t59929 = P15_31472; ({ const Value t59930[] = {Value((a2_31473 + (w_31475 * 0.38))), Value((b_31474 + (h4_31476 * 0.42))), Value((w_31475 * 0.24)), Value((h4_31476 * 0.1)), ({ const Value t59931 = K_31471; ({ const Value t59932[] = {G.WHITE24_3222}; invoke(t59931, NM(263), SITE(37411), t59932, uint32_t(1)); }); }), Value(false)}; invoke(t59929, NM(113), SITE(37412), t59930, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t59933 = P15_31472; ({ const Value t59934[] = {Value((a2_31473 + (w_31475 / 2.0))), Value((b_31474 + (h4_31476 / 2.0))), Value((h4_31476 * (0.12 + (0.4 * v_31483)))), null, ({ const Value t59935 = K_31471; ({ const Value t59936[] = {G.WHITE24_3222, Value((1.0 - v_31483))}; invoke(t59935, NM(263), SITE(37413), t59936, uint32_t(2)); }); })}; invoke(t59933, NM(262), SITE(37414), t59934, uint32_t(5)); }); });
(void)({ const Value t59937 = P15_31472; ({ const Value t59938[] = {({ Value t59940 = listed({TX(2321), TX(2322), TX(2323)}); element(t59940, ({ const Value t59939[] = {Value(n3_31482), Value(3.0)}; call(G.mod2_3296, undefined, t59939, uint32_t(2)); })); }), Value((a2_31473 + (w_31475 / 2.0))), Value((b_31474 + (h4_31476 * 0.4))), Value((h4_31476 * 0.26)), ({ const Value t59941 = K_31471; ({ const Value t59942[] = {G.WHITE24_3222, Value(0.96)}; invoke(t59941, NM(263), SITE(37415), t59942, uint32_t(2)); }); })}; invoke(t59937, NM(39), SITE(37416), t59938, uint32_t(5)); }); });
}
}
}
}
}
if (((w_31475 * num(get(P15_31472, NM(265), SITE(37417)))) > 60.0)) {
{
(void)({ const Value t59945 = ({ const Value t59943 = K_31471; ({ const Value t59944[] = {G.BLACK20_3225, Value(0.12)}; invoke(t59943, NM(263), SITE(37418), t59944, uint32_t(2)); }); }); set(c2_31478, NM(27), t59945, SITE(37419)); t59945; });
{ Value y_31491 = ({ const Value t59947 = P15_31472; ({ const Value t59948[] = {Value((b_31474 + h4_31476))}; invoke(t59947, NM(271), SITE(37420), t59948, uint32_t(1)); }); });
for (; ({ Value t59951 = y_31491; less(t59951, ({ const Value t59949 = P15_31472; ({ const Value t59950[] = {Value(b_31474)}; invoke(t59949, NM(271), SITE(37421), t59950, uint32_t(1)); }); }), 0); }); (void)(y_31491 = add(y_31491, Value(3.0)))) {
(void)({ const Value t59952 = c2_31478; ({ const Value t59953[] = {({ const Value t59954 = P15_31472; ({ const Value t59955[] = {Value(a2_31473)}; invoke(t59954, NM(114), SITE(37422), t59955, uint32_t(1)); }); }), y_31491, Value((w_31475 * num(get(P15_31472, NM(265), SITE(37423))))), Value(0.8)}; invoke(t59952, NM(46), SITE(37424), t59953, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t59956 = c2_31478; invoke(t59956, NM(40), SITE(37425), nullptr, uint32_t(0)); });
(void)({ const Value t59957[] = {K_31471, P15_31472, Value(a2_31473), Value(b_31474), Value(w_31475), Value(h4_31476), q2_31486, Value(0.5)}; call(G.halo4_3247, undefined, t59957, uint32_t(8)); });
return undefined;
}
// function 99346
Value w3647(const Call& c) { (void)c;   const Value c2_31549 = c.fn->held_()[0]; const Value PX_31554 = c.fn->held_()[1]; const Value za_31595 = c.fn->held_()[2]; const Value ha_31596 = c.fn->held_()[3]; const Value PY_31555 = c.fn->held_()[4]; const Value world_31553 = c.fn->held_()[5];  Value X_31600 = c[0]; Value i_31601 = c[1]; 
return ({ const Value t60264 = c2_31549; const Value t60265 = element(t60264, (truthy(i_31601) ? TX(116) : TX(117))); ({ const Value t60266[] = {({ const Value t60267[] = {X_31600, ({ const Value t60268[] = {X_31600}; call(za_31595, undefined, t60268, uint32_t(1)); })}; call(PX_31554, undefined, t60267, uint32_t(2)); }), ({ Value t60271 = ({ const Value t60269[] = {X_31600}; call(za_31595, undefined, t60269, uint32_t(1)); }); f3643(X_31600, t60271, ({ const Value t60270[] = {X_31600}; call(ha_31596, undefined, t60270, uint32_t(1)); }), PY_31555, world_31553); })}; call(t60265, t60264, t60266, uint32_t(2)); }); });
}
// frontsCity 99718
Value f3685(Value K_31871) { Globals& G = *now_; 
Value l_31872 = ({ const Value t60870 = listed({Value((num(get(K_31871, NM(148), SITE(37882))) - 40.0)), get(K_31871, NM(78), SITE(37883)), add(get(K_31871, NM(149), SITE(37884)), Value(40.0))}); ({ const Value t60871[] = {Value(function(w3686, "", 1, {K_31871}, 2))}; invoke(t60870, NM(16), SITE(37885), t60871, uint32_t(1)); }); });
if (truthy(({ const Value t60872 = l_31872; ({ const Value t60873[] = {TX(2279)}; invoke(t60872, NM(306), SITE(37886), t60873, uint32_t(1)); }); }))) {
(void)({ Value t60874 = listed({TX(2279)}); Value t60875 = get(G.cellOf_3325, NM(535), SITE(37887)); f3562(K_31871, 62.0, 16.0, t60874, t60875, made(SHAPE(455), {Value(true)})); });
}
return undefined;
}
Value w3685(const Call& c) { (void)c;  return Value(f3685(c[0])); }
// nakamise 100363
Value f3733(Value K_32219, Value i_32220, Value T5_32221) { Globals& G = *now_; 
Value P15_32222 = ({ const Value t61902[] = {K_32219, T5_32221}; call(G.at7_3349, undefined, t61902, uint32_t(2)); }); Value f3_32223 = ({ const Value t61903[] = {K_32219}; call(G.near6_2510, undefined, t61903, uint32_t(1)); }); const Value t61904 = K_32219; needObject(t61904); Value L3_32224 = get(t61904, NM(192), SITE(38345)); Value s2_32225 = get(i_32220, NM(137), SITE(38346)); double n3_32226 = 6.0; double w_32227 = 3.6; Value GOODS4_32228 = listed({listed({TX(2389), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2390), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2391), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2392), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2393), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2394), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2395), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2396), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_32229 = ({ const Value t61905[] = {K_32219}; call(G.hourOf_3231, undefined, t61905, uint32_t(1)); }); bool open11_32230 = (less(t_32229, Value(9.0), 1) && less(t_32229, Value(19.5), 0));
{ double e_32231 = 0.0;
for (; (e_32231 < n3_32226); (e_32231 = (e_32231 + 1.0))) {
{
double a2_32232 = ((e_32231 - (n3_32226 / 2.0)) * w_32227); const Value t61908 = listOf(element(GOODS4_32228, ({ const Value t61907[] = {add(s2_32225, Value(e_32231)), Value(8.0)}; call(G.mod2_3296, undefined, t61907, uint32_t(2)); }))); Value name_32233 = element(t61908, 0.0); Value q2_32234 = element(t61908, 1.0);
(void)({ const Value t61909 = P15_32222; ({ const Value t61910[] = {Value(a2_32232), Value(0.0), Value(w_32227), Value(4.4), ({ const Value t61911[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_32223, undefined, t61911, uint32_t(1)); })}; invoke(t61909, NM(113), SITE(38347), t61910, uint32_t(5)); }); });
if (open11_32230) {
{
(void)({ const Value t61912 = P15_32222; ({ const Value t61913[] = {Value((a2_32232 + 0.25)), Value(0.0), Value((w_32227 - 0.5)), Value(2.6), ({ const Value t61914 = K_32219; ({ const Value t61915[] = {({ const Value t61916 = K_32219; ({ const Value t61917[] = {({ const Value t61918 = L3_32224; ({ const Value t61919[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t61918, NM(297), SITE(38348), t61919, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t61920[] = {K_32219}; call(G.eve3_3242, undefined, t61920, uint32_t(1)); })))))}; invoke(t61916, NM(264), SITE(38349), t61917, uint32_t(3)); }); })}; invoke(t61914, NM(263), SITE(38350), t61915, uint32_t(1)); }); })}; invoke(t61912, NM(113), SITE(38351), t61913, uint32_t(5)); }); });
{ double k_32235 = 0.0;
for (; (k_32235 < 10.0); (k_32235 = (k_32235 + 1.0))) {
(void)({ const Value t61922 = P15_32222; ({ const Value t61923[] = {Value(((a2_32232 + 0.35) + (Jmod(k_32235, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_32235 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t61924[] = {({ const Value t61925 = K_32219; ({ const Value t61926[] = {q2_32234, ({ Value t61929 = G.BAND_3229; element(t61929, ({ const Value t61927[] = {Value(({ double t61928 = k_32235; (t61928 + e_32231); })), Value(8.0)}; call(G.mod2_3296, undefined, t61927, uint32_t(2)); })); }), Value(0.35)}; invoke(t61925, NM(264), SITE(38352), t61926, uint32_t(3)); }); })}; call(f3_32223, undefined, t61924, uint32_t(1)); }), Value(false)}; invoke(t61922, NM(113), SITE(38353), t61923, uint32_t(6)); }); });
} }
(void)({ const Value t61930 = P15_32222; ({ const Value t61931[] = {Value((a2_32232 + 0.2)), Value(0.1), Value((w_32227 - 0.4)), Value(0.5), ({ const Value t61932[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_32223, undefined, t61932, uint32_t(1)); })}; invoke(t61930, NM(113), SITE(38354), t61931, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61933 = P15_32222; ({ const Value t61934[] = {Value((a2_32232 + 0.2)), Value(0.0), Value((w_32227 - 0.4)), Value(2.7), ({ const Value t61935[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_32223, undefined, t61935, uint32_t(1)); })}; invoke(t61933, NM(113), SITE(38355), t61934, uint32_t(5)); }); });
(void)({ const Value t61936 = P15_32222; ({ const Value t61937[] = {({ const Value t61938 = global(NM(175), SITE(38356)); ({ const Value t61939[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3734, "", 2, {Value(a2_32232), Value(w_32227)}, 2))}; invoke(t61938, NM(131), SITE(38357), t61939, uint32_t(2)); }); }), ({ const Value t61940[] = {K_32219, Value(0.2)}; call(G.shade7_3250, undefined, t61940, uint32_t(2)); }), Value(0.8)}; invoke(t61936, NM(276), SITE(38358), t61937, uint32_t(3)); }); });
}
}
(void)({ const Value t61941[] = {K_32219, P15_32222, Value((a2_32232 + 0.2)), Value(2.8), Value((w_32227 - 0.4)), Value(0.8), name_32233, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(556), {Value((open11_32230 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate4_3248, undefined, t61941, uint32_t(9)); });
(void)({ const Value t61942 = P15_32222; ({ const Value t61943[] = {listed({listed({Value((a2_32232 - 0.1)), Value(4.3)}), listed({Value((a2_32232 + 0.2)), Value(5.1)}), listed({Value(((a2_32232 + w_32227) - 0.2)), Value(5.1)}), listed({Value(((a2_32232 + w_32227) + 0.1)), Value(4.3)})}), ({ const Value t61944[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_32223, undefined, t61944, uint32_t(1)); })}; invoke(t61942, NM(275), SITE(38359), t61943, uint32_t(2)); }); });
(void)({ const Value t61945[] = {K_32219, P15_32222, Value((a2_32232 + (w_32227 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3255, undefined, t61945, uint32_t(7)); });
}
} }
if (open11_32230) {
{ double e_32238 = 0.0;
for (; (e_32238 < 5.0); (e_32238 = (e_32238 + 1.0))) {
(void)({ const Value t61947[] = {K_32219, get(i_32220, NM(78), SITE(38360)), Value((num(get(i_32220, NM(139), SITE(38361))) - 0.7)), Value(({ double t61948 = (num(s2_32225) * 11.0); (t61948 + e_32238); })), Value(26.0), Value((0.6 + (0.1 * e_32238))), (truthy(Jmod(e_32238, 2.0)) ? Value(object()) : made(SHAPE(207), {({ Value t61949 = listed({TX(2397), TX(2398), TX(2399)}); element(t61949, Jmod(e_32238, 3.0)); }), ({ Value t61950 = listed({TX(2397), TX(2398), TX(2399)}); element(t61950, Jmod(e_32238, 3.0)); })}))}; call(G.goes_3353, undefined, t61947, uint32_t(7)); });
} }
}
return undefined;
}
Value w3733(const Call& c) { (void)c;  return Value(f3733(c[0], c[1], c[2])); }
// function 100698
Value w3756(const Call& c) { (void)c;   const Value a2_32471 = c.fn->held_()[0];  Value e_32474 = c[0]; 
return listed({listed({Value((num(a2_32471) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_32474)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_32471) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_32474)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// parched 105501
double f3917(Value sc_33793, Value W9_33794, Value l_33795, double j_33796, Value p_33797, Value side7_33798, double up6_33799, double on13_33800) { Globals& G = *now_; 
Value e_33801 = element(l_33795, j_33796); Value X_33802 = get(p_33797, NM(78), SITE(39975)); Value sd_33803 = get(get(sc_33793, NM(4), SITE(39976)), NM(137), SITE(39977)); double y_33804 = ({ double t64909 = (num(get(e_33801, NM(248), SITE(39978))) * num(side7_33798)); (t64909 + (less(side7_33798, Value(0.0), 1) ? 700.0 : 0.0)); }); double far7_33805 = (1.0 + (num(get(e_33801, NM(248), SITE(39979))) / 260.0)); double D10_33806 = (9.0 + (0.12 * num(get(e_33801, NM(248), SITE(39980))))); Value k_33807 = ({ const Value t64910[] = {Value(((3.2 * ({ double t64914 = ({ double t64912 = (2.0 * num(get(e_33801, NM(203), SITE(39981)))); (t64912 - num(({ const Value t64911[] = {l_33795, Value(Jmax(0.0, (num(get(e_33801, NM(248), SITE(39982))) - D10_33806)))}; call(G.across2_3547, undefined, t64911, uint32_t(2)); }))); }); (t64914 - num(({ const Value t64913[] = {l_33795, add(get(e_33801, NM(248), SITE(39983)), Value(D10_33806))}; call(G.across2_3547, undefined, t64913, uint32_t(2)); }))); })) / D10_33806)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64910, uint32_t(3)); }); Value H6_33808 = get(get(sc_33793, NM(4), SITE(39984)), NM(42), SITE(39985)); Value crest2_33809 = ({ const Value t64915[] = {Value((({ double t64921 = ({ double t64918 = (2.0 * num(get(p_33797, NM(221), SITE(39986)))); (t64918 - num(({ const Value t64916 = H6_33808; ({ const Value t64917[] = {get(sc_33793, NM(4), SITE(39987)), Value((num(X_33802) - 60.0))}; invoke(t64916, NM(237), SITE(39988), t64917, uint32_t(2)); }); }))); }); (t64921 - num(({ const Value t64919 = H6_33808; ({ const Value t64920[] = {get(sc_33793, NM(4), SITE(39989)), add(X_33802, Value(60.0))}; invoke(t64919, NM(237), SITE(39990), t64920, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64915, uint32_t(3)); });
double s2_33810 = (less(({ const Value t64922 = get(get(get(sc_33793, NM(4), SITE(39991)), NM(79), SITE(39992)), NM(421), SITE(39993)); !t64922.none() ? t64922 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_33811 = ((-s2_33810) * ({ double t64924 = ({ double t64923 = (up6_33799 * num(side7_33798)); (t64923 * num(get(p_33797, NM(146), SITE(39994)))); }); (t64924 - (on13_33800 * num(get(p_33797, NM(160), SITE(39995))))); })); Value sunny_33812 = ({ const Value t64925[] = {Value((south_33811 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64925, uint32_t(3)); }); double damp_33813 = (truthy(({ const Value t64928 = ({ const double t64926 = j_33796; !truthy(t64926) ? Value(t64926) : Value(!equal(get(element(l_33795, (j_33796 - 1.0)), NM(520), SITE(39996)), null)); }); truthy(t64928) ? t64928 : ({ const Value t64927 = element(l_33795, (j_33796 + 1.0)); !truthy(t64927) ? t64927 : Value(!equal(get(element(l_33795, (j_33796 + 1.0)), NM(520), SITE(39997)), null)); }); })) ? 1.0 : 0.0); double wave_33814 = ({ double t64933 = (1.3 * num(({ const Value t64929[] = {sd_33803, Value(83.0), Value((num(X_33802) / (47.0 * far7_33805))), Value((y_33804 / (39.0 * far7_33805)))}; call(G.noise2_262, undefined, t64929, uint32_t(4)); }))); (t64933 + ({ double t64932 = (0.6 * num(({ const Value t64930[] = {sd_33803, Value(84.0), Value((num(X_33802) / 23.0)), Value((y_33804 / 19.0))}; call(G.noise2_262, undefined, t64930, uint32_t(4)); }))); (t64932 * (1.0 - num(({ const Value t64931[] = {get(e_33801, NM(248), SITE(39998)), Value(90.0), Value(220.0)}; call(G.ease_259, undefined, t64931, uint32_t(3)); })))); })); });
return ({ Value t64939 = ({ const Value t64934[] = {Value(({ double t64937 = ({ Value t64936 = element(W9_33794, 0.0); (num(t64936) * ((({ double t64935 = (wave_33814 + (0.8 * num(k_33807))); (t64935 + (0.4 * num(crest2_33809))); }) + 0.1) - (1.6 * damp_33813))); }); (t64937 + ((num(element(W9_33794, 1.0)) * 0.5) * num(sunny_33812))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64934, uint32_t(3)); }); (num(t64939) * num(({ const Value t64938[] = {get(e_33801, NM(248), SITE(39999)), Value(1.5), Value(7.0)}; call(G.ease_259, undefined, t64938, uint32_t(3)); }))); });
}
// function 105730
Value w3964(const Call& c) { (void)c;   const Value l_33972 = c.fn->held_()[0]; Box* I2_34009 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_34033 = c[0]; Value i_34034 = c[1]; 
double v_34035 = 1.0;
for (Walk t65495(listed({element(l_33972, double(i32(num(add(i_34034, Value(1.0)))) & i32(3.0))), element(l_33972, double(i32(num(add(i_34034, Value(3.0)))) & i32(3.0)))})); t65495.next();) { Value g_34036 = t65495.now();
if (({ bool t65498 = ({ Value t65496 = get(get(g_34036, NM(1130), SITE(40498)), NM(202), SITE(40499)); equal(t65496, I2_34009->v); }); !(t65498 == ({ Value t65497 = get(get(e_34033, NM(1130), SITE(40500)), NM(202), SITE(40501)); equal(t65497, I2_34009->v); })); })) {
(void)(v_34035 = ({ double t65500 = v_34035; Jmin(t65500, num(f3934(e_34033, g_34036, (std::fabs(({ Value t65499 = get(g_34036, NM(78), SITE(40502)); (num(t65499) - num(get(e_34033, NM(78), SITE(40503)))); })) > 0.01)))); }));
}
}
return Value((({ Value t65501 = get(get(e_34033, NM(1130), SITE(40504)), NM(202), SITE(40505)); equal(t65501, I2_34009->v); }) ? (0.5 - (0.5 * v_34035)) : (0.5 + (0.5 * v_34035))));
}
// function 105735
Value w3966(const Call& c) { (void)c;   Box* I2_34009 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far7_34012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33970 = c.fn->held_()[2];  Value e_34038 = c[0]; 
return f3959(e_34038, (({ Value t65503 = get(get(e_34038, NM(1130), SITE(40510)), NM(202), SITE(40511)); equal(t65503, I2_34009->v); }) ? far7_34012->v : get(e_34038, NM(1130), SITE(40509))), sc_33970);
}
// at15 106566
Value f4040(Value p_34537, Value o_34538, double h4_34539, Value out10_34516) { 
return listed({({ Value t66292 = get(p_34537, NM(7), SITE(41060)); add(t66292, Value((num(get(p_34537, NM(160), SITE(41061))) * num(o_34538)))); }), Value(({ Value t66293 = add(get(p_34537, NM(221), SITE(41062)), Value(h4_34539)); (num(t66293) - num(get(out10_34516, NM(8), SITE(41063)))); })), ({ Value t66294 = get(p_34537, NM(139), SITE(41064)); add(t66294, Value((num(get(p_34537, NM(146), SITE(41065))) * num(o_34538)))); })});
}
// Y 107438
double f4109(Value v_35085, double h4_35055, double high4_35056, double k_35061) { 
return ((h4_35055 + (high4_35056 * 0.2)) + (num(v_35085) * k_35061));
}
// pt 107483
Value f4110(Value f3_35113, Value o_35114, double i_35115, double r_35116, double E2_35111, double y_35109, Value out10_34770) { 
return f4076(f3_35113, add(o_35114, Value((r_35116 * std::cos((((i_35115 / E2_35111) * 2.0) * M_PI))))), Value((y_35109 + (r_35116 * std::sin((((i_35115 / E2_35111) * 2.0) * M_PI))))), out10_34770);
}
// line9 109769
Value f4146(Value p_35382, double w_35383, double f3_35384, double z_35385, Value out10_35325) { 
return ({ const Value t67657 = out10_35325; ({ const Value t67658[] = {made(SHAPE(614), {p_35382, Value(w_35383), listed({Value(f3_35384), Value(f3_35384), Value(f3_35384)}), Value(z_35385)})}; invoke(t67657, NM(2), SITE(41694), t67658, uint32_t(1)); }); });
}
// x 110562
double f4243(double q2_36172) { 
return ((-16.0) + (q2_36172 * 2.35));
}
// function 110634
Value w4249(const Call& c) { (void)c;   const Value top3_36248 = c.fn->held_()[0]; const Value o0_36245 = c.fn->held_()[1];  Value s2_36259 = c[0]; Value o_36260 = c[1]; 
return f4248(o_36260, top3_36248, o0_36245);
}
// function 112534
Value w4279(const Call& c) { (void)c;   const Value l_36407 = c.fn->held_()[0];  Value i_36422 = c[0]; 
return Value(equal(get(element(l_36407, i_36422), NM(57), SITE(42870)), TX(2491)));
}
// function 112752
Value w4292(const Call& c) { Globals& G = *now_; (void)c;     Value q2_36485 = c[0]; 
return Value(({ Value t69608 = get(q2_36485, NM(203), SITE(43092)); less(t69608, Value(({ double t69607 = G.SLIM_3810; (t69607 * num(get(q2_36485, NM(4), SITE(43093)))); })), 0); }));
}
// function 113045
Value w4371(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_36853 = num(c.fn->held_()[1]);   
return Value((num(B13_36536->v) - o_36853));
}
// at15 113421
Value f4420(Value x_37177, Value b_37178, Value X_37135, Value ex_37141, Value eb_37142, Value Z6_37136) { 
return listed({({ Value t70616 = add(X_37135, Value((num(element(ex_37141, 0.0)) * num(x_37177)))); add(t70616, Value((num(element(eb_37142, 0.0)) * num(b_37178)))); }), ({ Value t70617 = add(Z6_37136, Value((num(element(ex_37141, 1.0)) * num(x_37177)))); add(t70617, Value((num(element(eb_37142, 1.0)) * num(b_37178)))); })});
}
// plate6 113718
Value f4465(double i_37448, double n3_37449, Value wide4_37450, Value x_37421, double X_37422, double s2_37427, Value Y_37423) { 
(void)({ const Value t70973 = TX(2510); set(x_37421, NM(27), t70973, SITE(44253)); t70973; });
(void)({ const Value t70974 = x_37421; invoke(t70974, NM(180), SITE(44254), nullptr, uint32_t(0)); });
(void)({ const Value t70975 = x_37421; ({ const Value t70976[] = {Value(((X_37422 - num(wide4_37450)) - 13.0)), Value((num(f4463(Value(i_37448), Y_37423, s2_37427)) - 10.0)), add(wide4_37450, Value(11.0)), Value(((s2_37427 * (n3_37449 - 1.0)) + 20.0)), Value(5.0)}; invoke(t70975, NM(1544), SITE(44255), t70976, uint32_t(5)); }); });
(void)({ const Value t70977 = x_37421; invoke(t70977, NM(182), SITE(44256), nullptr, uint32_t(0)); });
return undefined;
}
// w 114323
Value f4487(double a2_37608, double b_37609, double y02_37610, double y12_37611, Value c2_37612, double z_37613, Value K_37602, Value X_37603, Value e_37605) { if (missing(z_37613)) z_37613 = 0.0; 
return ({ const Value t71374 = K_37602; ({ const Value t71375[] = {add(X_37603, Value(a2_37608)), add(X_37603, Value(b_37609)), Value(y02_37610), Value(y12_37611), Value((num(e_37605) - z_37613)), c2_37612}; invoke(t71374, NM(367), SITE(44522), t71375, uint32_t(6)); }); });
}
// leaf4 115532
Value f4632(double i2_38516, Value sc_38449, Value l_38468, double z_38464, Value side7_38462, Value sd_38455) { 
return ({ const Value t72970 = ({ const Value t72966 = sc_38449; ({ const Value t72967[] = {({ const Value t72968 = sc_38449; ({ const Value t72969[] = {get(element(l_38468, i2_38516), NM(78), SITE(45512)), Value(z_38464), side7_38462}; invoke(t72968, NM(1450), SITE(45513), t72969, uint32_t(3)); }); }), Value(0.5)}; invoke(t72966, NM(310), SITE(45514), t72967, uint32_t(2)); }); }); ({ const Value t72971[] = {Value(function(w4633, "", 1, {sd_38455, l_38468, Value(i2_38516), Value(z_38464)}, 2))}; invoke(t72970, NM(16), SITE(45515), t72971, uint32_t(1)); }); });
}
// function 115573
Value w4651(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_38598 = c.fn->held_()[0];  Value v_38612 = c[0]; Value e_38613 = c[1]; 
return ({ const Value t73114[] = {v_38612, element(far7_38598, e_38613), Value(0.7)}; call(G.mix3_257, undefined, t73114, uint32_t(3)); });
}
// see3 119668
double f4887(double a3_39995, double m3_39990, double y02_39991, Box* hood_39099, Value len2_39081, Value Ol_39089) { 
double q2_39996 = 9.0;
{ double d_39997 = 0.15;
for (; (d_39997 < (m3_39990 - 0.02)); (void)(d_39997 = (d_39997 + 0.05))) {
(void)(q2_39996 = ({ double t75119 = q2_39996; Jmin(t75119, ({ double t75118 = ((y02_39991 + a3_39995) - f4886(Value(({ Value t75117 = get(hood_39099->v, NM(265), SITE(46657)); (num(t75117) - (d_39997 * 100.0)); })), len2_39081, Ol_39089)); (t75118 / d_39997); })); }));
} }
return q2_39996;
}
// lamps3 119716
Value f4890(Value l_40020, double dir_40021, Value V5_39120, Value len2_39081, Value E2_39069) { 
return ({ const Value t75137 = l_40020; ({ const Value t75138[] = {Value(function(w4891, "", 1, {Value(dir_40021), V5_39120, len2_39081, E2_39069}, 2))}; invoke(t75137, NM(16), SITE(46660), t75138, uint32_t(1)); }); });
}
// band7 139941
Value f5028(Value c2_40863, double h0_40864, double h1_40865, Value x_40848, Value T5_40854, double far7_40856, Value X_40850, Value Y_40851, double F7_40852) { Globals& G = *now_; 
(void)({ const Value t77147 = ({ const Value t77146[] = {c2_40863}; call(G.css6_4542, undefined, t77146, uint32_t(1)); }); set(x_40848, NM(27), t77147, SITE(47793)); t77147; });
for (Walk t77148(listed({get(T5_40854, NM(204), SITE(47794)), get(T5_40854, NM(158), SITE(47795))})); t77148.next();) { Value e_40866 = t77148.now();
{
(void)({ const Value t77149 = x_40848; invoke(t77149, NM(180), SITE(47796), nullptr, uint32_t(0)); });
{ double i_40867 = 0.0;
for (; ({ double t77151 = i_40867; less(Value(t77151), lengthOf(G.AT3_4522, SITE(47797)), 0); }); (i_40867 = (i_40867 + 1.0))) {
{
double d_40868 = Jmin(far7_40856, num(({ Value t77152 = G.AT3_4522; element(t77152, i_40867); })));
(void)({ const Value t77153 = x_40848; const Value t77154 = element(t77153, (truthy(i_40867) ? TX(116) : TX(117))); ({ const Value t77155[] = {({ const Value t77156[] = {e_40866, Value(d_40868)}; call(X_40850, undefined, t77156, uint32_t(2)); }), f5027(d_40868, h0_40864, Y_40851, F7_40852)}; call(t77154, t77153, t77155, uint32_t(2)); }); });
}
} }
{ Value i_40869 = lengthOf(G.AT3_4522, SITE(47798));
for (; truthy(({ const double t77158 = num(i_40869); i_40869 = Value((t77158 - 1.0)); t77158; })); ) {
{
double d_40870 = Jmin(far7_40856, num(({ Value t77159 = G.AT3_4522; element(t77159, i_40869); })));
(void)({ const Value t77160 = x_40848; ({ const Value t77161[] = {({ const Value t77162[] = {e_40866, Value(d_40870)}; call(X_40850, undefined, t77162, uint32_t(2)); }), f5027(d_40870, h1_40865, Y_40851, F7_40852)}; invoke(t77160, NM(186), SITE(47799), t77161, uint32_t(2)); }); });
}
} }
(void)({ const Value t77163 = x_40848; invoke(t77163, NM(185), SITE(47800), nullptr, uint32_t(0)); });
(void)({ const Value t77164 = x_40848; invoke(t77164, NM(182), SITE(47801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rename 148469
Value f5111(Value c2_41474, Value v_41475) { Globals& G = *now_; 
Value n3_41476 = call(G.all5_4782, undefined, nullptr, uint32_t(0)); Value t_41477 = ({ const Value t78440[] = {v_41475}; call(G.clean2_4783, undefined, t78440, uint32_t(1)); });
if ((!truthy(t_41477) || equal(t_41477, get(get(c2_41474, NM(1205), SITE(48628)), NM(65), SITE(48629))))) {
(void)eraseAt(n3_41476, get(c2_41474, NM(141), SITE(48630)));
} else {
(void)({ const Value t78441 = t_41477; put(n3_41476, get(c2_41474, NM(141), SITE(48631)), t78441); t78441; });
}
(void)({ const Value t78442 = G.store4_4778; ({ const Value t78443[] = {TX(2784), n3_41476}; invoke(t78442, NM(200), SITE(48632), t78443, uint32_t(2)); }); });
return ({ const Value t78444[] = {c2_41474}; call(G.called_4785, undefined, t78444, uint32_t(1)); });
}
// function 158641
Value w5180(const Call& c) { (void)c;   const Value id_41907 = c.fn->held_()[0];  Value g_41914 = c[0]; 
return Value(!equal(get(g_41914, NM(1072), SITE(49198)), id_41907));
}
// function 158779
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_41978 = c.fn->held_()[1]; Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_41981 = c.fn->held_()[3]; Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_41983 = c.fn->held_()[5];  Value e_41988 = c[0]; 
return ({ const Value t79414[] = {(truthy(({ Value t79419; t79419 = ({ const Value t79420 = get(e_41988, NM(663), SITE(49449)); if (t79420.none()) goto L79418; get(t79420, NM(300), SITE(49450)); }); L79418: t79419; })) ? TX(2924) : (truthy(({ Value t79416; t79416 = lengthOf(({ const Value t79417 = get(e_41988, NM(663), SITE(49446)); if (t79417.none()) goto L79415; get(t79417, NM(1004), SITE(49447)); }), SITE(49448)); L79415: t79416; })) ? TX(2925) : TX(2926))), listed({TX(2927), get(c2_41978, NM(50), SITE(49451)), get(e_41988, NM(50), SITE(49452))}), made(SHAPE(752), {Value((truthy(({ Value t79422; t79422 = ({ const Value t79423 = get(e_41988, NM(663), SITE(49453)); if (t79423.none()) goto L79421; get(t79423, NM(300), SITE(49454)); }); L79421: t79422; })) ? G.GASKETS_5026 : 0.0)), Value((truthy(({ Value t79425; t79425 = ({ const Value t79426 = get(e_41988, NM(663), SITE(49455)); if (t79426.none()) goto L79424; get(t79426, NM(300), SITE(49456)); }); L79424: t79425; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t79427[] = {get(q2_41981, NM(101), SITE(49457))}; call(cap4_41808->v, undefined, t79427, uint32_t(1)); }), TX(2753), (truthy(get(e_41988, NM(430), SITE(49459))) ? TX(2928) : ({ const Value t79428[] = {get(e_41988, NM(1997), SITE(49458))}; call(cond2_41799->v, undefined, t79428, uint32_t(1)); })), TX(2873)}), ({ const Value t79429 = off3_41983; truthy(t79429) ? t79429 : (truthy(get(c2_41978, NM(2039), SITE(49460))) ? TX(2929) : TX(2)); })})}; call(ch2_41797->v, undefined, t79414, uint32_t(3)); });
}
// open11 158365
bool f5219(Value s2_42034, Value k_42035) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_122, k_42035), NM(1678), SITE(49603))) || ({ Value t79531 = get(s2_42034, NM(65), SITE(49604)); less(t79531, Value((12.0 * num(get(element(G.KITS_122, k_42035), NM(2026), SITE(49605))))), 3); }));
}
// function 158491
Value w5246(const Call& c) { (void)c;   const Value eid_42098 = c.fn->held_()[0];  Value x_42102 = c[0]; 
return Value(({ Value t79720 = get(x_42102, NM(50), SITE(49767)); equal(t79720, Value(num(eid_42098))); }));
}
// n3 159762
double f5307(Value s2_42289, Value D10_42196) { 
return (truthy(get(s2_42289, NM(2062), SITE(50201))) ? (({ Value t80167 = ({ const Value t80165 = D10_42196; ({ const Value t80166[] = {s2_42289}; invoke(t80165, NM(1379), SITE(50198), t80166, uint32_t(1)); }); }); (num(t80167) - num(get(get(s2_42289, NM(2062), SITE(50199)), NM(54), SITE(50200)))); }) + 1.0) : 0.0);
}
Value w5307(const Call& c) { (void)c; const Value D10_42196 = c.fn->held_()[0]; return Value(f5307(c[0], D10_42196)); }
// function 160782
Value w5407(const Call& c) { Globals& G = *now_; (void)c;     Value k_42618 = c[0]; 
return ({ Value t81213; t81213 = ({ const Value t81214 = element(G.LAND2_5204, k_42618); if (t81214.none()) goto L81212; get(t81214, NM(1486), SITE(51088)); }); L81212: t81213; });
}
// leftovers 160889
Value f5419(Value s2_42668) { 
Value jobs_42669 = Value(array());
Value n3_42670 = get(s2_42668, NM(2036), SITE(51206));
for (Walk t81349(get(s2_42668, NM(1431), SITE(51207))); t81349.next();) { Value c2_42671 = t81349.now();
if (truthy(get(c2_42671, NM(1995), SITE(51208)))) {
{ double k_42672 = 0.0;
for (; (({ double t81351 = k_42672; less(Value(t81351), get(get(c2_42671, NM(1995), SITE(51209)), NM(12), SITE(51210)), 0); }) && less(n3_42670, Value(0.0), 1)); (k_42672 = (k_42672 + 1.0)), (n3_42670 = Value((num(n3_42670) - 1.0)))) {
(void)({ const Value t81352 = jobs_42669; ({ const Value t81353[] = {get(c2_42671, NM(50), SITE(51211))}; invoke(t81352, NM(2), SITE(51212), t81353, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(825), {jobs_42669, Value(({ Value t81354 = n3_42670; Jmin(num(t81354), (3.0 - num(get(s2_42668, NM(2102), SITE(51213))))); }))});
}
// function 162067
Value w5453(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42775 = c.fn->held_()[0]; const bool low__42793 = truthy(c.fn->held_()[1]);  Value id_42797 = c[0]; 
return Value((({ Value t81890 = get(element(get(s2_42775, NM(2029), SITE(51716)), id_42797), NM(581), SITE(51717)); less(t81890, ({ const Value t81889[] = {s2_42775}; call(G.stamp2_5173, undefined, t81889, uint32_t(1)); }), 2); }) && !truthy(({ const bool t81893 = low__42793; !t81893 ? Value(t81893) : ({ const Value t81892 = ({ const Value t81891[] = {get(element(G.RIVALS_5123, id_42797), NM(141), SITE(51718))}; call(G.noRoof_5277, undefined, t81891, uint32_t(1)); }); truthy(t81892) ? t81892 : Value(equal(id_42797, TX(2528))); }); }))));
}
// function 162451
Value w5488(const Call& c) { (void)c;   const Value car3_42929 = c.fn->held_()[0];  Value x_42946 = c[0]; 
return Value(!equal(x_42946, car3_42929));
}
// function 162916
Value w5545(const Call& c) { (void)c;     Value x_43127 = c[0]; Value y_43128 = c[1]; 
return Value(({ Value t83426 = ({ const Value t83422 = regex(TX(3729), ""); ({ const Value t83423[] = {x_43127}; invoke(t83422, NM(231), SITE(53313), t83423, uint32_t(1)); }); }); (num(t83426) - num(({ const Value t83424 = regex(TX(3729), ""); ({ const Value t83425[] = {y_43128}; invoke(t83424, NM(231), SITE(53314), t83425, uint32_t(1)); }); }))); }));
}
// function 162934
Value w5562(const Call& c) { (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value g_43150 = c[0]; 
return ({ Obj* t83446 = object(2); copyInto(t83446, g_43150); t83446->put(NM(2031), ({ const Value t83447 = get(g_43150, NM(2031), SITE(53345)); ({ const Value t83448[] = {Value(function(w5563, "", 1, {s2_43095}, 2))}; invoke(t83447, NM(16), SITE(53346), t83448, uint32_t(1)); }); })); Value{t83446}; });
}
// function 163767
Value w5588(const Call& c) { (void)c;   const Value d_43264 = c.fn->held_()[0];  Value q2_43273 = c[0]; 
return Value((num(q2_43273) * (0.2 + (0.8 * num(d_43264)))));
}
// function 163827
Value w5595(const Call& c) { (void)c;     Value p2_43309 = c[0]; 
return f1863(p2_43309, Value(22.0), made(SHAPE(878), {Value(0.0)}));
}
// function 163957
Value w5608(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43386 = c[0]; 
return ({ const Value t84017[] = {p2_43386, made(SHAPE(882), {Value(equal(get(s2_43345, NM(2248), SITE(53728)), TX(984)))})}; call(G.pegboard_1799, undefined, t84017, uint32_t(2)); });
}
// function 164055
Value w5648(const Call& c) { (void)c;     Value p2_43455 = c[0]; 
(void)({ const Value t84181 = p2_43455; ({ const Value t84182[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3892), Value(0.02)}; invoke(t84181, NM(143), SITE(53816), t84182, uint32_t(6)); }); });
(void)({ const Value t84183 = p2_43455; ({ const Value t84184[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3892)}; invoke(t84183, NM(254), SITE(53817), t84184, uint32_t(2)); }); });
(void)({ const Value t84185 = p2_43455; ({ const Value t84186[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3892), Value(0.026)}; invoke(t84185, NM(143), SITE(53818), t84186, uint32_t(6)); }); });
return undefined;
}
// function 167033
Value w5871(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44260 = c[0]; 
(void)({ const Value t86351 = p2_44260; ({ const Value t86352[] = {TX(4341), TX(4330)}; invoke(t86351, NM(248), SITE(55028), t86352, uint32_t(2)); }); });
(void)({ const Value t86353 = p2_44260; ({ const Value t86354[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_5493, Value(0.005)}; invoke(t86353, NM(204), SITE(55029), t86354, uint32_t(3)); }); });
(void)({ const Value t86355 = p2_44260; ({ const Value t86356[] = {TX(4342), Value(0.15), Value(0.003), Value(0.017), TX(4312)}; invoke(t86355, NM(153), SITE(55030), t86356, uint32_t(5)); }); });
return undefined;
}
// ribbonAt 168187
Value f5956(Value G17_44467) { 
return listed({Value((({ double t87003 = (num(get(G17_44467, NM(716), SITE(55340))) - 1.2); Jmin(t87003, ((num(({ Value t87002 = get(get(G17_44467, NM(387), SITE(55341)), NM(7), SITE(55342)); add(t87002, get(G17_44467, NM(160), SITE(55343))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// at 168449
Value w6021(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44680 = c.fn->held_()[0]; const Value P15_44679 = c.fn->held_()[1]; const double t0_44682 = num(c.fn->held_()[2]); const Value d_44678 = c.fn->held_()[3]; const double x02_44683 = num(c.fn->held_()[4]);  Value t_44690 = c[0]; 
double dx_44691 = f6018(t_44690); Value m3_44692 = ({ Value t87321 = listed({listed({Value(0.0), get(G17_44680, NM(160), SITE(55583)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G17_44680, NM(160), SITE(55584))) - 0.1)), TX(70), made(SHAPE(502), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G17_44680, NM(665), SITE(55585))) - 0.3)), TX(1259), made(SHAPE(961), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G17_44680, NM(665), SITE(55586))) - 0.3)), TX(1320), made(SHAPE(961), {Value(1.0), Value((-1.0))})})}); f5679(t_44690, TX(2952), t87321, Value(object())); }); Value h4_44693 = ({ Value t87322 = listed({listed({Value(0.0), add(get(P15_44679, NM(327), SITE(55587)), Value(0.5)), TX(70)}), listed({Value(4.6), add(get(P15_44679, NM(327), SITE(55588)), Value(0.5)), TX(70)}), listed({Value(7.6), add(get(G17_44680, NM(716), SITE(55589)), Value(0.5)), TX(1086)})}); f5679(t_44690, TX(4406), t87322, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(962), {made(SHAPE(963), {Value(dx_44691), Value(less(t_44690, Value(5.0), 0)), Value((dx_44691 / num(get(get(G17_44680, NM(387), SITE(55590)), NM(158), SITE(55591))))), Value((dx_44691 / num(get(get(G17_44680, NM(387), SITE(55592)), NM(158), SITE(55593))))), Value(0.0), Value(true), ({ const Value t87323[] = {Value(0.035), Value(G.UP_5567), ({ const Value t87324[] = {t_44690, Value(t0_44682), Value((t0_44682 + 0.25))}; call(G.S19_5543, undefined, t87324, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87323, uint32_t(3)); }), Value((less(t_44690, Value(t0_44682), 0) ? (0.012 * std::sin((num(t_44690) * 40.0))) : 0.0))}), ({ const Value t87325 = listed({(truthy(get(m3_44692, NM(1070), SITE(55594))) ? null : m3_44692), h4_44693}); ({ const Value t87326[] = {global(NM(531), SITE(55595))}; invoke(t87325, NM(53), SITE(55596), t87326, uint32_t(1)); }); }), (less(t_44690, Value(t0_44682), 0) ? listed({({ const Value t87327[] = {d_44678, G17_44680, Value(0.035), Value(dx_44691), Value(0.0), made(SHAPE(959), {Value(1.0), t_44690})}; call(G.ghost_5568, undefined, t87327, uint32_t(6)); })}) : listed({({ const Value t87328[] = {d_44678, G17_44680, Value(G.UP_5567), Value(dx_44691), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5568, undefined, t87328, uint32_t(6)); })})), (less(t_44690, Value(t0_44682), 0) ? Value(array()) : listed({Value(function(w6022, "", 1, {t_44690, Value(t0_44682), Value(x02_44683), G17_44680}, 2))})), Value(function(w6024, "fx", 2, {t_44690, Value(t0_44682), Value(x02_44683), G17_44680}, 2))});
}
// function 168485
Value w6032(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44710 = c.fn->held_()[0]; const double push_44722 = num(c.fn->held_()[1]);  Value p_44728 = c[0]; 
return ({ const Value t87407[] = {p_44728, add(get(P15_44710, NM(367), SITE(55663)), Value(0.72)), Value(6.0), Value((push_44722 * 0.25))}; call(G.tyres_5554, undefined, t87407, uint32_t(4)); });
}
// roll4 168560
Value f6063(Value n3_44806, Value a2_44807, Value t_44808, Value X_44803, Value P15_44801) { Globals& G = *now_; 
Value u_44809 = ({ const Value t87541[] = {Value(((num(t_44808) - num(a2_44807)) / 5.6))}; call(G.clamp40_5539, undefined, t87541, uint32_t(1)); });
return listed({({ const Value t87542[] = {add(X_44803, Value(4.6)), Value((num(get(P15_44801, NM(12), SITE(55758))) - 0.8)), u_44809}; call(G.mix25_5538, undefined, t87542, uint32_t(3)); }), u_44809});
}
// function 168979
Value w6144(const Call& c) { (void)c;   const double hx7_45141 = num(c.fn->held_()[0]); const Value hy2_45142 = c.fn->held_()[1]; const Value c2_45123 = c.fn->held_()[2]; const double tilt2_45140 = num(c.fn->held_()[3]); const Value d_45125 = c.fn->held_()[4]; const Value G17_45124 = c.fn->held_()[5];  Value p_45149 = c[0]; 
(void)({ const Value t88198 = p_45149; ({ const Value t88199[] = {Value(hx7_45141), hy2_45142, Value(function(w6145, "", 1, {c2_45123}, 2)), Value(((tilt2_45140 * num(d_45125)) * 1.75)), Value(1.0)}; invoke(t88198, NM(458), SITE(56161), t88199, uint32_t(5)); }); });
if ((tilt2_45140 > 0.8)) {
{
double a2_45151 = (hx7_45141 - (num(d_45125) * 0.13)); double y_45152 = (num(hy2_45142) - 0.03);
(void)({ const Value t88200 = p_45149; ({ const Value t88201[] = {listed({listed({Value(a2_45151), Value(y_45152)}), listed({Value((a2_45151 - (num(d_45125) * 0.03))), Value((num(get(G17_45124, NM(2257), SITE(56162))) - 0.12))})}), TX(4575), Value(0.014)}; invoke(t88200, NM(204), SITE(56163), t88201, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169558
Value w6221(const Call& c) { (void)c;   const Value mem_45414 = c.fn->held_()[0];  Value a2_45424 = c[0]; Value b_45425 = c[1]; 
return Value(({ Value t88664 = ({ const Value t88662 = element(mem_45414, a2_45424); !t88662.none() ? t88662 : Value((-99.0)); }); (num(t88664) - num(({ const Value t88663 = element(mem_45414, b_45425); !t88663.none() ? t88663 : Value((-99.0)); }))); }));
}
// view 171875
Value w6293(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45749 = c.fn->held_()[0]; const Value a2_45751 = c.fn->held_()[1];  Value t_45758 = c[0]; 
return listed({Value((num(add(add(get(G17_45749, NM(665), SITE(56914)), a2_45751), Value(1.4))) / 2.0)), ({ const Value t89278[] = {Value(1.5), Value(1.2), ({ const Value t89279[] = {t_45758, Value(2.0), Value(5.0)}; call(G.S35_5713, undefined, t89279, uint32_t(3)); })}; call(G.mix31_5710, undefined, t89278, uint32_t(3)); }), Value(1.12)});
}
// loadCar 179988
Value f6376(Value car3_46108) { Globals& G = *now_; 
Value t_46109 = get(G.host3_6020, NM(577), SITE(57540)); bool on13_46110 = ((({ Value t90062 = get(G.S36_6039, NM(2390), SITE(57541)); equal(t90062, get(G.S36_6039, NM(141), SITE(57542))); }) && less(get(t_46109, NM(2391), SITE(57543)), Value(0.0), 1)) && less(get(t_46109, NM(1917), SITE(57544)), Value(0.0), 1));
if (truthy(({ const bool t90064 = ({ Value t90063 = get(G.S36_6039, NM(2390), SITE(57545)); !equal(t90063, ({ 0.0; undefined; })); }); !t90064 ? Value(t90064) : get(t_46109, NM(2392), SITE(57546)); }))) {
(void)({ Value t90067 = get(G.S36_6039, NM(2389), SITE(57550)); Value t90068 = get(G.S36_6039, NM(2390), SITE(57551)); ({ const Value t90066 = listed({get(t_46109, NM(2392), SITE(57547)), ({ const Value t90065 = global(NM(541), SITE(57548)); invoke(t90065, NM(577), SITE(57549), nullptr, uint32_t(0)); })}); put(t90067, t90068, t90066); t90066; }); });
}
(void)f6380();
(void)({ const Value t90070 = ({ const Value t90069[] = {call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.toSim_4418, undefined, t90069, uint32_t(1)); }); ({ const Value t90071[] = {Value(function(w6377, "", 1, {}, 2))}; invoke(t90070, NM(21), SITE(57552), t90071, uint32_t(1)); }); });
(void)({ const Value t90072 = G.host3_6020; ({ const Value t90073[] = {TX(3165), made(SHAPE(1093), {get(get(car3_46108, NM(2195), SITE(57553)), NM(905), SITE(57554)), get(get(car3_46108, NM(2195), SITE(57555)), NM(326), SITE(57556))})}; invoke(t90072, NM(2387), SITE(57557), t90073, uint32_t(2)); }); });
bool out10_46111 = equal(get(G.S36_6039, NM(1158), SITE(57558)), TX(2859)); Value full_46112 = ((out10_46111 && !truthy(get(G.S36_6039, NM(1847), SITE(57561)))) ? ({ Obj* t90074 = object(2); copyInto(t90074, get(car3_46108, NM(2195), SITE(57559))); t90074->put(NM(468), ({ const Value t90075[] = {car3_46108}; call(G.tankful_6062, undefined, t90075, uint32_t(1)); })); Value{t90074}; }) : get(car3_46108, NM(2195), SITE(57560)));
(void)({ const Value t90076 = G.host3_6020; ({ const Value t90077[] = {TX(4813), made(SHAPE(1095), {get(G.S36_6039, NM(141), SITE(57562)), Value(equal(get(G.S36_6039, NM(1158), SITE(57563)), TX(39))), ((out10_46111 && !truthy(get(G.S36_6039, NM(1847), SITE(57565)))) ? full_46112 : get(car3_46108, NM(2195), SITE(57564))), get(car3_46108, NM(548), SITE(57566)), get(car3_46108, NM(2376), SITE(57567)), get(car3_46108, NM(1471), SITE(57568)), f6375(get(G.S36_6039, NM(141), SITE(57569)))})}; invoke(t90076, NM(2387), SITE(57570), t90077, uint32_t(2)); }); });
(void)({ const Value t90078 = G.host3_6020; ({ const Value t90079[] = {TX(2804), made(SHAPE(1096), {Value(46.0), Value(double((equal(get(G.S36_6039, NM(1158), SITE(57571)), TX(2273)) && !truthy(get(G.S36_6039, NM(1847), SITE(57572))))))})}; invoke(t90078, NM(2387), SITE(57573), t90079, uint32_t(2)); }); });
(void)({ const bool t90080 = false; set(G.S36_6039, NM(2393), Value(t90080), SITE(57574)); t90080; });
if (truthy(({ const bool t90085 = on13_46110; t90085 ? Value(t90085) : ({ const Value t90084 = ({ Value t90082; t90082 = ({ const Value t90083 = get(G.S36_6039, NM(1847), SITE(57575)); if (t90083.none()) goto L90081; get(t90083, NM(362), SITE(57576)); }); L90081: t90082; }); !truthy(t90084) ? t90084 : Value(!truthy(get(get(get(G.S36_6039, NM(1847), SITE(57577)), NM(362), SITE(57578)), NM(486), SITE(57579)))); }); }))) {
(void)({ const Value t90086 = G.host3_6020; ({ const Value t90087[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t90086, NM(2387), SITE(57580), t90087, uint32_t(2)); }); });
} else {
if (({ Value t90088 = get(G.S36_6039, NM(2390), SITE(57581)); !equal(t90088, get(G.S36_6039, NM(141), SITE(57582))); })) {
(void)({ const Value t90089 = G.host3_6020; ({ const Value t90090[] = {TX(2742), made(SHAPE(67), {Value(false)})}; invoke(t90089, NM(2387), SITE(57583), t90090, uint32_t(2)); }); });
}
}
(void)({ Value t90092 = G.S36_6039; ({ const Value t90091 = get(G.S36_6039, NM(141), SITE(57584)); set(t90092, NM(2390), t90091, SITE(57585)); t90091; }); });
(void)({ Value t90095 = G.S36_6039; ({ const Value t90094 = ({ const Value t90093 = global(NM(576), SITE(57586)); invoke(t90093, NM(577), SITE(57587), nullptr, uint32_t(0)); }); set(t90095, NM(2394), t90094, SITE(57588)); t90094; }); });
(void)({ const Value t90097 = ({ const Value t90096 = G.runs4_6338; invoke(t90096, NM(2395), SITE(57589), nullptr, uint32_t(0)); }); ({ const Value t90098[] = {Value(function(w6378, "", 1, {}, 2))}; invoke(t90097, NM(21), SITE(57590), t90098, uint32_t(1)); }); });
Value w_46113 = (truthy(get(G.S36_6039, NM(1847), SITE(57596))) ? ({ const Value t90099 = G.runs4_6338; invoke(t90099, NM(156), SITE(57591), nullptr, uint32_t(0)); }) : ({ const bool t90101 = equal(get(get(G.S36_6039, NM(2396), SITE(57592)), NM(2397), SITE(57593)), Value(2.0)); !t90101 ? Value(t90101) : ({ Value t90100 = get(G.S36_6039, NM(156), SITE(57594)); element(t90100, get(G.S36_6039, NM(141), SITE(57595))); }); }));
if (truthy(w_46113)) {
(void)({ const Value t90102 = w_46113; ({ const Value t90103[] = {Value(function(w6379, "", 2, {}, 2))}; invoke(t90102, NM(21), SITE(57597), t90103, uint32_t(1)); }); });
}
return undefined;
}
// function 182751
Value w6438(const Call& c) { (void)c;   const Value base10_46299 = c.fn->held_()[0];  const Value t91055 = listOf(c[0]); Value a2_46301 = element(t91055, 0.0); Value q2_46302 = element(t91055, 1.0); 
return ({ const Value t91056 = q2_46302; !truthy(t91056) ? t91056 : Value(!equal(q2_46302, element(base10_46299, a2_46301))); });
}
// s 81
Value w6493(const Call& c) { (void)c; Value self = c.self;    Value kind3_46433 = c[0]; Value v_46434 = c[1]; Value t91979 = c[2]; if (t91979.undef()) t91979 = Value(0.0); Value d_46435 = t91979; 
return glue({({ const Value t91980 = self; ({ const Value t91981[] = {kind3_46433, v_46434, d_46435}; invoke(t91980, NM(2508), SITE(59701), t91981, uint32_t(3)); }); }), (equal(kind3_46433, TX(5037)) ? TX(2) : TX(231)), ({ const Value t91982 = self; ({ const Value t91983[] = {kind3_46433}; invoke(t91982, NM(65), SITE(59702), t91983, uint32_t(1)); }); })});
}
// clear 1202
Value w6643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t93406(({ Arr* t93407 = array(4); spread(t93407, get(self, NM(469), SITE(61050))); t93407->push(TX(1541)); t93407->push(TX(290)); t93407->push(TX(5118)); Value{t93407}; })); t93406.next();) { Value k_47038 = t93406.now();
(void)({ Value t93410 = get(self, NM(2552), SITE(61053)); ({ const Value t93409 = ({ const Value t93408[] = {get(self, NM(146), SITE(61051))}; construct(global(NM(540), SITE(61052)), t93408, uint32_t(1)); }); put(t93410, k_47038, t93409); t93409; }); });
}
(void)({ const double t93411 = 0.0; set(self, NM(141), Value(t93411), SITE(61054)); t93411; });
return undefined;
}
// live 1769
Value w6716(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value oilP2_47195 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value oilT2_47196 = c.fn->held_()[3]; const Value volt2_47200 = c.fn->held_()[4]; const Value num22_47201 = c.fn->held_()[5]; const Value ITAL_47209 = c.fn->held_()[6];  Value p_47416 = c[0]; Value S37_47417 = c[1]; Value D10_47418 = c[2]; Value v_47419 = c[3]; 
Value t_47420 = get(v_47419, NM(153), SITE(61631));
(void)({ const Value t94226 = listed({({ const Value t94220[] = {t_47420}; call(water5_47197, undefined, t94220, uint32_t(1)); }), ({ const Value t94221[] = {t_47420}; call(oilP2_47195, undefined, t94221, uint32_t(1)); }), ({ const Value t94222[] = {t_47420, D10_47418}; call(fuel2_47198, undefined, t94222, uint32_t(2)); }), ({ const Value t94223[] = {t_47420}; call(oilT2_47196, undefined, t94223, uint32_t(1)); }), ({ const Value t94224[] = {t_47420}; call(volt2_47200, undefined, t94224, uint32_t(1)); }), Value((num(({ const Value t94225[] = {t_47420}; call(volt2_47200, undefined, t94225, uint32_t(1)); })) * 0.8))}); ({ const Value t94227[] = {Value(function(w6717, "", 2, {p_47416, self}, 2))}; invoke(t94226, NM(21), SITE(61632), t94227, uint32_t(1)); }); });
(void)({ const Value t94228[] = {p_47416, get(v_47419, NM(1045), SITE(61633)), Value(122.0), Value(9.0), Value(24.0), TX(5383), Value(60.0)}; call(num22_47201, undefined, t94228, uint32_t(7)); });
(void)({ const Value t94229 = p_47416; ({ const Value t94230[] = {get(v_47419, NM(2590), SITE(61634)), Value(122.0), Value(26.0), Value(7.8), TX(5387), made(SHAPE(1166), {Value(60.0)})}; invoke(t94229, NM(39), SITE(61635), t94230, uint32_t(6)); }); });
(void)({ const Value t94231 = p_47416; ({ const Value t94232[] = {get(v_47419, NM(38), SITE(61636)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t94233 = v_47419; ({ const Value t94234[] = {TX(5383), TX(5390)}; invoke(t94233, NM(269), SITE(61637), t94234, uint32_t(2)); }); }), ({ Obj* t94235 = object(2); copyInto(t94235, ITAL_47209); t94235->put(NM(2433), Value(24.0)); Value{t94235}; })}; invoke(t94231, NM(2582), SITE(61638), t94232, uint32_t(6)); }); });
(void)({ const Value t94236 = p_47416; ({ const Value t94237[] = {Value(0.0), Value((-8.0)), ({ const Value t94238 = p_47416; ({ const Value t94239[] = {S37_47417, get(v_47419, NM(0), SITE(61639))}; invoke(t94238, NM(1425), SITE(61640), t94239, uint32_t(2)); }); }), TX(5273), Value(69.0), Value(5.0), TX(5391), Value(14.0)}; invoke(t94236, NM(681), SITE(61641), t94237, uint32_t(8)); }); });
(void)({ const Value t94240 = p_47416; ({ const Value t94241[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1796)}; invoke(t94240, NM(262), SITE(61642), t94241, uint32_t(4)); }); });
(void)({ const Value t94242 = p_47416; ({ const Value t94243[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5392)}; invoke(t94242, NM(48), SITE(61643), t94243, uint32_t(5)); }); });
return undefined;
}
// live 2368
Value w6756(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47720 = c[0]; Value S37_47721 = c[1]; Value D10_47722 = c[2]; Value v_47723 = c[3]; 
Value t_47724 = get(v_47723, NM(153), SITE(62123)); Value N8_47725 = TX(5579); Value hub2_47726 = TX(1796);
(void)({ const Value t95068 = listed({({ const Value t95066[] = {t_47724, D10_47722}; call(fuel2_47198, undefined, t95066, uint32_t(2)); }), ({ const Value t95067[] = {t_47724}; call(water5_47197, undefined, t95067, uint32_t(1)); })}); ({ const Value t95069[] = {Value(function(w6757, "", 2, {p_47720, clk2_47192, clamp54_47194, N8_47725, hub2_47726, self}, 2))}; invoke(t95068, NM(21), SITE(62124), t95069, uint32_t(1)); }); });
(void)({ const Value t95075 = listed({listed({TX(5569), ({ const Value t95070 = get(v_47723, NM(132), SITE(62125)); !truthy(t95070) ? t95070 : Value(!truthy(get(t_47724, NM(2391), SITE(62126)))); })}), listed({TX(5569), ({ const Value t95073 = ({ const Value t95071 = get(v_47723, NM(132), SITE(62127)); !truthy(t95071) ? t95071 : get(t_47724, NM(2391), SITE(62128)); }); !truthy(t95073) ? t95073 : Value(less(({ const Value t95072 = get(t_47724, NM(2541), SITE(62129)); truthy(t95072) ? t95072 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95074 = get(v_47723, NM(132), SITE(62130)); !truthy(t95074) ? t95074 : Value(!!truthy(get(t_47724, NM(2542), SITE(62131)))); })}), listed({TX(5569), Value(!!truthy(get(t_47724, NM(681), SITE(62132))))})}); ({ const Value t95076[] = {Value(function(w6758, "", 2, {p_47720}, 2))}; invoke(t95075, NM(21), SITE(62133), t95076, uint32_t(1)); }); });
(void)f6680(p_47720, get(v_47723, NM(1045), SITE(62134)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t95077 = p_47720; ({ const Value t95078[] = {get(v_47723, NM(38), SITE(62135)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t95079 = v_47723; ({ const Value t95080[] = {TX(5572), TX(5580)}; invoke(t95079, NM(269), SITE(62136), t95080, uint32_t(2)); }); }), ({ Obj* t95081 = object(2); copyInto(t95081, SANS3_47206); t95081->put(NM(2433), Value(14.0)); Value{t95081}; })}; invoke(t95077, NM(2582), SITE(62137), t95078, uint32_t(6)); }); });
for (Walk t95082(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t95084[] = {Value(((-128.0) + (256.0 * num(f6685(v_47723, f6681(D10_47722, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95084, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t95085 = p_47720; ({ const Value t95086[] = {S37_47721, get(v_47723, NM(0), SITE(62138))}; invoke(t95085, NM(1425), SITE(62139), t95086, uint32_t(2)); }); })})})); t95082.next();) { const Value t95083 = listOf(t95082.now()); Value X_47734 = element(t95083, 0.0); Value y_47735 = element(t95083, 1.0); Value L3_47736 = element(t95083, 2.0); Value w_47737 = element(t95083, 3.0);
{
(void)({ const Value t95087 = p_47720; ({ const Value t95088[] = {X_47734, y_47735, w_47737, TX(5302), L3_47736, Value(3.0), N8_47725, Value(0.0)}; invoke(t95087, NM(681), SITE(62140), t95088, uint32_t(8)); }); });
(void)({ const Value t95089 = p_47720; ({ const Value t95090[] = {X_47734, y_47735, Value(9.0), hub2_47726}; invoke(t95089, NM(262), SITE(62141), t95090, uint32_t(4)); }); });
(void)({ const Value t95091 = p_47720; ({ const Value t95092[] = {X_47734, y_47735, Value(9.0), Value(0.9), TX(5581)}; invoke(t95091, NM(48), SITE(62142), t95092, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2461
Value w6764(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2];  Value p_47770 = c[0]; Value S37_47771 = c[1]; Value D10_47772 = c[2]; 
Value W9_47773 = TX(5600); Value G17_47774 = TX(5601); Value st4_47775 = made(SHAPE(1136), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t95213 = p_47770; ({ const Value t95214[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t95215 = p_47770; ({ const Value t95216[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5602), TX(5603), TX(1796)}; invoke(t95215, NM(618), SITE(62214), t95216, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t95213, NM(307), SITE(62215), t95214, uint32_t(5)); }); });
(void)({ const Value t95217 = p_47770; ({ const Value t95218[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5258), TX(5253), Value(1.2)}; invoke(t95217, NM(307), SITE(62216), t95218, uint32_t(5)); }); });
for (Walk t95219(listed({get(self, NM(192), SITE(62217)), get(self, NM(121), SITE(62218)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t95219.next();) { const Value t95220 = listOf(t95219.now()); Value x_47782 = element(t95220, 0.0); Value y_47783 = element(t95220, 1.0); Value r4_47784 = element(t95220, 2.0);
{
(void)({ const Value t95221 = p_47770; ({ const Value t95222[] = {x_47782, y_47783, add(r4_47784, Value(4.0)), TX(5253)}; invoke(t95221, NM(262), SITE(62219), t95222, uint32_t(4)); }); });
(void)({ const Value t95223 = p_47770; ({ const Value t95224[] = {x_47782, y_47783, add(r4_47784, Value(3.0)), Value(1.6), TX(5604)}; invoke(t95223, NM(48), SITE(62220), t95224, uint32_t(5)); }); });
(void)({ const Value t95225 = p_47770; ({ const Value t95226[] = {x_47782, y_47783, add(r4_47784, Value(1.0)), TX(565), TX(5359)}; invoke(t95225, NM(838), SITE(62221), t95226, uint32_t(5)); }); });
}
}
(void)({ const Value t95227 = p_47770; ({ const Value t95228[] = {S37_47771, Value(65.0), made(SHAPE(1162), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_47773, G17_47774, W9_47773}), TX(5605)})}; invoke(t95227, NM(2583), SITE(62222), t95228, uint32_t(3)); }); });
(void)({ const Value t95229 = p_47770; ({ const Value t95230[] = {S37_47771, get(S37_47771, NM(24), SITE(62223)), get(S37_47771, NM(251), SITE(62224)), Value(65.5), Value(4.0), TX(5606)}; invoke(t95229, NM(1047), SITE(62225), t95230, uint32_t(6)); }); });
(void)({ const Value t95231 = p_47770; ({ const Value t95232[] = {S37_47771, Value(47.0), Value(13.0), W9_47773, made(SHAPE(1163), {st4_47775, TX(5607)})}; invoke(t95231, NM(2584), SITE(62226), t95232, uint32_t(5)); }); });
(void)({ const Value t95233 = p_47770; ({ const Value t95234[] = {add(TX(5517), get(S37_47771, NM(2585), SITE(62227))), Value(0.0), Value(14.0), Value(7.0), G17_47774, made(SHAPE(1166), {Value(46.0)})}; invoke(t95233, NM(109), SITE(62228), t95234, uint32_t(6)); }); });
const Value t95235 = listOf(get(self, NM(121), SITE(62229))); Value a2_47776 = element(t95235, 0.0); Value b_47777 = element(t95235, 1.0); Value r_47778 = element(t95235, 2.0);
(void)({ const Value t95236[] = {p_47770, a2_47776, b_47777, r_47778, Value(400.0), made(SHAPE(1190), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_47775, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_47222, undefined, t95236, uint32_t(6)); });
(void)({ const Value t95237 = p_47770; ({ const Value t95238[] = {get(U2_47203, NM(146), SITE(62230)), a2_47776, Value((num(b_47777) - 13.0)), Value(6.6), G17_47774}; invoke(t95237, NM(109), SITE(62231), t95238, uint32_t(5)); }); });
const Value t95239 = listOf(get(self, NM(192), SITE(62232))); Value l_47779 = element(t95239, 0.0); Value m3_47780 = element(t95239, 1.0); Value q2_47781 = element(t95239, 2.0);
(void)({ const Value t95240 = listed({listed({TX(5230), TX(1264), TX(1970), Value((-148.0)), Value(76.0)}), listed({TX(5226), TX(1972), TX(1710), Value((-38.0)), Value(76.0)}), listed({TX(3907), TX(10), TX(5239), Value(72.0), Value(76.0)})}); ({ const Value t95241[] = {Value(function(w6765, "", 2, {clk2_47192, p_47770, W9_47773, l_47779, q2_47781, m3_47780, G17_47774}, 2))}; invoke(t95240, NM(21), SITE(62233), t95241, uint32_t(1)); }); });
for (Walk t95242(listed({Value((-1.0)), Value(1.0)})); t95242.next();) { Value s2_47797 = t95242.now();
{ double i_47798 = 0.0;
for (; (i_47798 < 3.0); (i_47798 = (i_47798 + 1.0))) {
{
double x_47799 = (num(s2_47797) * 178.0); double y_47800 = (14.0 + (i_47798 * 19.0));
(void)({ const Value t95244 = p_47770; ({ const Value t95245[] = {Value(x_47799), Value(y_47800), Value(4.6), TX(5608)}; invoke(t95244, NM(262), SITE(62234), t95245, uint32_t(4)); }); });
(void)({ const Value t95246 = p_47770; ({ const Value t95247[] = {Value(x_47799), Value(y_47800), Value(3.0), TX(5604)}; invoke(t95246, NM(262), SITE(62235), t95247, uint32_t(4)); }); });
(void)({ const Value t95248 = p_47770; ({ const Value t95249[] = {TX(5609), Value(2.6), Value(x_47799), Value(y_47800), Value((x_47799 + (num(s2_47797) * 3.0))), Value((y_47800 - 7.0))}; invoke(t95248, NM(49), SITE(62236), t95249, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 3292
Value w6837(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48306 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48311 = c.fn->held_()[3]; const Value hub2_48312 = c.fn->held_()[4];  Value f3_48313 = c[0]; Value i_48314 = c[1]; 
const Value t96529 = listOf(element(get(self, NM(1191), SITE(62968)), i_48314)); Value X_48315 = element(t96529, 0.0); Value y_48316 = element(t96529, 1.0);
(void)({ const Value t96530 = p_48306; ({ const Value t96531[] = {X_48315, y_48316, ({ const Value t96532[] = {Value(((-56.0) + (112.0 * num(({ const Value t96533[] = {f3_48313, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96533, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96532, uint32_t(1)); }), TX(5302), Value(19.0), Value(2.4), N8_48311, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96530, NM(681), SITE(62969), t96531, uint32_t(9)); }); });
(void)({ const Value t96534 = p_48306; ({ const Value t96535[] = {X_48315, y_48316, Value(5.4), hub2_48312}; invoke(t96534, NM(262), SITE(62970), t96535, uint32_t(4)); }); });
return undefined;
}
// function 3394
Value w6848(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48374 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value O2_48379 = c.fn->held_()[3]; const Value hub2_48380 = c.fn->held_()[4];  Value f3_48381 = c[0]; Value i_48382 = c[1]; 
const Value t96692 = listOf(element(get(self, NM(1191), SITE(63066)), i_48382)); Value x_48383 = element(t96692, 0.0); Value y_48384 = element(t96692, 1.0);
(void)({ const Value t96693 = p_48374; ({ const Value t96694[] = {x_48383, add(y_48384, Value(9.0)), ({ const Value t96695[] = {Value(((-58.0) + (116.0 * num(({ const Value t96696[] = {f3_48381, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96696, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96695, uint32_t(1)); }), TX(5273), Value(21.0), Value(3.0), O2_48379, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96693, NM(681), SITE(63067), t96694, uint32_t(9)); }); });
(void)({ const Value t96697 = p_48374; ({ const Value t96698[] = {x_48383, add(y_48384, Value(9.0)), Value(5.0), hub2_48380}; invoke(t96697, NM(262), SITE(63068), t96698, uint32_t(4)); }); });
return undefined;
}
// heat 4208
Value w6875(const Call& c) { (void)c;     Value p_48526 = c[0]; Value x_48527 = c[1]; Value y_48528 = c[2]; Value h4_48529 = c[3]; Value c2_48530 = c[4]; Value w_48531 = c[5]; 
double q2_48532 = (num(h4_48529) / 2.0);
(void)({ const Value t96980 = p_48526; ({ const Value t96981[] = {c2_48530, w_48531, x_48527, Value((num(y_48528) - q2_48532)), x_48527, add(y_48528, Value((q2_48532 * 0.3)))}; invoke(t96980, NM(49), SITE(63231), t96981, uint32_t(6)); }); });
(void)({ const Value t96982 = p_48526; ({ const Value t96983[] = {c2_48530, w_48531, x_48527, Value((num(y_48528) - (q2_48532 * 0.8))), add(x_48527, Value((q2_48532 * 0.5))), Value((num(y_48528) - (q2_48532 * 0.8)))}; invoke(t96982, NM(49), SITE(63232), t96983, uint32_t(6)); }); });
(void)({ const Value t96984 = p_48526; ({ const Value t96985[] = {c2_48530, w_48531, x_48527, Value((num(y_48528) - (q2_48532 * 0.3))), add(x_48527, Value((q2_48532 * 0.5))), Value((num(y_48528) - (q2_48532 * 0.3)))}; invoke(t96984, NM(49), SITE(63233), t96985, uint32_t(6)); }); });
(void)({ const Value t96986 = p_48526; ({ const Value t96987[] = {x_48527, add(y_48528, Value((q2_48532 * 0.35))), Value((q2_48532 * 0.26)), c2_48530}; invoke(t96986, NM(262), SITE(63234), t96987, uint32_t(4)); }); });
for (Walk t96988(listed({Value((-1.0)), Value(1.0)})); t96988.next();) { Value m3_48533 = t96988.now();
(void)({ const Value t96989 = p_48526; ({ const Value t96990[] = {c2_48530, w_48531, add(x_48527, Value(((num(m3_48533) * q2_48532) * 0.45))), add(y_48528, Value((q2_48532 * 0.55))), add(x_48527, Value(((num(m3_48533) * q2_48532) * 0.75))), add(y_48528, Value((q2_48532 * 0.4))), add(x_48527, Value((num(m3_48533) * q2_48532))), add(y_48528, Value((q2_48532 * 0.55)))}; invoke(t96989, NM(49), SITE(63235), t96990, uint32_t(8)); }); });
}
(void)({ const Value t96991 = p_48526; ({ const Value t96992[] = {c2_48530, w_48531, Value((num(x_48527) - q2_48532)), add(y_48528, Value(q2_48532)), Value((num(x_48527) - (q2_48532 * 0.5))), add(y_48528, Value((q2_48532 * 0.82))), x_48527, add(y_48528, Value(q2_48532)), add(x_48527, Value((q2_48532 * 0.5))), add(y_48528, Value((q2_48532 * 0.82))), add(x_48527, Value(q2_48532)), add(y_48528, Value(q2_48532))}; invoke(t96991, NM(49), SITE(63236), t96992, uint32_t(12)); }); });
return undefined;
}
// bowl 4563
Value w6913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48799 = c[0]; Value py2_48800 = c[1]; Value r_48801 = c[2]; Value c0_48802 = c[3]; Value c1_48803 = c[4]; 
Value g_48804 = ({ const Value t97401 = get(self, NM(7), SITE(63520)); ({ const Value t97402[] = {px3_48799, Value((num(py2_48800) - (num(r_48801) * 0.3))), Value((num(r_48801) * 0.1)), px3_48799, py2_48800, r_48801}; invoke(t97401, NM(44), SITE(63521), t97402, uint32_t(6)); }); });
(void)({ const Value t97403 = g_48804; ({ const Value t97404[] = {Value(0.0), c0_48802}; invoke(t97403, NM(45), SITE(63522), t97404, uint32_t(2)); }); });
(void)({ const Value t97405 = g_48804; ({ const Value t97406[] = {Value(1.0), c1_48803}; invoke(t97405, NM(45), SITE(63523), t97406, uint32_t(2)); }); });
(void)({ const Value t97407 = self; ({ const Value t97408[] = {px3_48799, py2_48800, r_48801, g_48804}; invoke(t97407, NM(262), SITE(63524), t97408, uint32_t(4)); }); });
return undefined;
}
// block 5033
Value w6979(const Call& c) { (void)c;     Value p_49111 = c[0]; Value S37_49112 = c[1]; Value col_49113 = c[2]; 
{ double i_49114 = 0.0;
for (; (i_49114 < 22.0); (i_49114 = (i_49114 + 1.0))) {
{
Value a2_49115 = add(({ const Value t98106 = p_49111; ({ const Value t98107[] = {S37_49112, Value((({ Value t98108 = get(S37_49112, NM(251), SITE(63981)); (num(t98108) * i_49114); }) / 22.0))}; invoke(t98106, NM(1425), SITE(63982), t98107, uint32_t(2)); }); }), Value(0.012)); double b_49116 = (num(({ const Value t98109 = p_49111; ({ const Value t98110[] = {S37_49112, Value((({ Value t98111 = get(S37_49112, NM(251), SITE(63983)); (num(t98111) * (i_49114 + 1.0)); }) / 22.0))}; invoke(t98109, NM(1425), SITE(63984), t98110, uint32_t(2)); }); })) - 0.012); Value c2_49117 = ({ const Value t98112[] = {Value(i_49114), Value((({ Value t98113 = get(S37_49112, NM(251), SITE(63985)); (num(t98113) * (i_49114 + 0.5)); }) / 22.0))}; call(col_49113, undefined, t98112, uint32_t(2)); });
if (!truthy(c2_49117)) {
continue;
}
Value q2_49118 = listed({Value(std::cos(num(a2_49115))), Value(std::sin(num(a2_49115))), Value(std::cos(b_49116)), Value(std::sin(b_49116))});
(void)({ const Value t98114 = p_49111; ({ const Value t98115[] = {listed({Value((num(element(q2_49118, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_49118, 1.0)) * 104.0))), Value((num(element(q2_49118, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_49118, 1.0)) * 128.0))), Value((num(element(q2_49118, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_49118, 3.0)) * 128.0))), Value((num(element(q2_49118, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_49118, 3.0)) * 104.0)))})}; invoke(t98114, NM(274), SITE(63986), t98115, uint32_t(1)); }); });
(void)({ const Value t98116 = c2_49117; set(get(p_49111, NM(7), SITE(63987)), NM(27), t98116, SITE(63988)); t98116; });
(void)({ const Value t98117 = get(p_49111, NM(7), SITE(63989)); invoke(t98117, NM(182), SITE(63990), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top 5478
Value w7006(const Call& c) { (void)c;     Value f3_49279 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_49279) * 1.9))), 1.7))));
}
// X 6275
Value w7075(const Call& c) { (void)c;     Value f3_49643 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_49643))));
}
// function 6636
Value w7127(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49825 = c.fn->held_()[0]; const double x_49834 = num(c.fn->held_()[1]); const Value g_49830 = c.fn->held_()[2]; const Value G17_49829 = c.fn->held_()[3];  const Value t100520 = listOf(c[0]); Value n3_49836 = element(t100520, 0.0); Value s2_49837 = element(t100520, 1.0); Value q2_49838 = element(t100520, 2.0); Value i_49839 = c[1]; 
double y_49840 = ((-51.0) + (num(i_49839) * 32.5));
(void)({ const Value t100521 = p_49825; ({ const Value t100522[] = {n3_49836, Value((x_49834 - 27.0)), Value(y_49840), Value(7.6), g_49830, made(SHAPE(1240), {TX(5716), TX(13), Value(500.0), Value(29.0)})}; invoke(t100521, NM(39), SITE(65549), t100522, uint32_t(6)); }); });
(void)({ const Value t100523 = p_49825; ({ const Value t100524[] = {s2_49837, Value((x_49834 + 27.0)), Value(y_49840), Value(8.4), G17_49829, made(SHAPE(1240), {TX(5716), TX(9), Value(700.0), Value(22.0)})}; invoke(t100523, NM(39), SITE(65550), t100524, uint32_t(6)); }); });
(void)({ const Value t100525 = p_49825; ({ const Value t100526[] = {Value((x_49834 - 27.0)), Value((y_49840 + 8.0)), Value(54.0), Value(5.0), TX(6389)}; invoke(t100525, NM(245), SITE(65551), t100526, uint32_t(5)); }); });
(void)({ const Value t100527 = p_49825; ({ const Value t100528[] = {Value((x_49834 - 27.0)), Value((y_49840 + 8.0)), Value((54.0 * num(({ const Value t100529[] = {q2_49838}; call(G.clamp2_128, undefined, t100529, uint32_t(1)); })))), Value(5.0), G17_49829}; invoke(t100527, NM(245), SITE(65552), t100528, uint32_t(5)); }); });
return undefined;
}
// squat 6836
Value w7144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t100744 = less(get(get(self, NM(78), SITE(65699)), NM(203), SITE(65700)), Value(140.0), 0); t100744 ? Value(t100744) : ({ const Value t100743 = ({ const bool t100742 = !truthy(get(self, NM(34), SITE(65701))); !t100742 ? Value(t100742) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); !truthy(t100743) ? t100743 : Value(!truthy(get(G.EYE_105, NM(1847), SITE(65702)))); }); });
}
// v 7360
Value w7198(const Call& c) { (void)c;     Value t_50227 = c[0]; 
return ({ const Value t101468 = get(t_50227, NM(0), SITE(66526)); truthy(t101468) ? t101468 : Value(0.0); });
}
// on 7505
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value p_50320 = c[0]; Value v_50321 = c[1]; Value t_50322 = c[2]; 
Value f3_50323 = ({ const Value t101597[] = {Value(((({ Value t101598 = get(v_50321, NM(0), SITE(66627)); (num(t101598) / num(get(v_50321, NM(2085), SITE(66628)))); }) - 0.8) / 0.2))}; call(G.clamp3_180, undefined, t101597, uint32_t(1)); }); Value I2_50324 = TX(6033);
{ double i_50325 = 0.0;
for (; (i_50325 < 10.0); (i_50325 = (i_50325 + 1.0))) {
{
bool on13_50326 = ({ double t101600 = (num(f3_50323) * 10.0); (t101600 > i_50325); }); Value c2_50327 = ((i_50325 < 4.0) ? TX(6448) : ((i_50325 < 8.0) ? TX(6449) : TX(6450)));
if (on13_50326) {
{
(void)({ const double t101601 = 0.25; set(get(p_50320, NM(7), SITE(66629)), NM(30), Value(t101601), SITE(66630)); t101601; });
(void)({ const Value t101602 = p_50320; ({ const Value t101603[] = {Value(((-5.4) + (i_50325 * 1.2))), Value((-5.0)), Value(0.8), c2_50327}; invoke(t101602, NM(262), SITE(66631), t101603, uint32_t(4)); }); });
(void)({ const double t101604 = 1.0; set(get(p_50320, NM(7), SITE(66632)), NM(30), Value(t101604), SITE(66633)); t101604; });
}
}
(void)({ const Value t101605 = p_50320; ({ const Value t101606[] = {Value(((-5.4) + (i_50325 * 1.2))), Value((-5.0)), Value(0.42), (on13_50326 ? c2_50327 : TX(535))}; invoke(t101605, NM(262), SITE(66634), t101606, uint32_t(4)); }); });
}
} }
(void)({ const Value t101607 = p_50320; ({ const Value t101608[] = {get(v_50321, NM(38), SITE(66635)), Value(0.0), Value(0.2), Value(4.6), I2_50324, made(SHAPE(1136), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t101607, NM(2508), SITE(66636), t101608, uint32_t(6)); }); });
(void)({ const Value t101609 = p_50320; ({ const Value t101610[] = {Value((Jround((num(get(v_50321, NM(0), SITE(66637))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_50324, G.TALL2_194}; invoke(t101609, NM(2508), SITE(66638), t101610, uint32_t(6)); }); });
(void)({ const Value t101611 = p_50320; ({ const Value t101612[] = {get(v_50321, NM(1045), SITE(66639)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_50324, G.TALL2_194}; invoke(t101611, NM(2508), SITE(66640), t101612, uint32_t(6)); }); });
(void)({ const Value t101613 = p_50320; ({ const Value t101614[] = {Value(Jround(num(get(v_50321, NM(1509), SITE(66641))))), Value((-4.0)), Value(2.0), Value(1.1), I2_50324, G.TALL2_194}; invoke(t101613, NM(2508), SITE(66642), t101614, uint32_t(6)); }); });
(void)({ const Value t101615 = p_50320; ({ const Value t101616[] = {Value(Jround(num(get(v_50321, NM(2392), SITE(66643))))), Value(4.0), Value(2.0), Value(1.1), I2_50324, G.TALL2_194}; invoke(t101615, NM(2508), SITE(66644), t101616, uint32_t(6)); }); });
(void)({ const Value t101617[] = {p_50320, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t101618 = get(v_50321, NM(0), SITE(66645)); (num(t101618) / num(get(v_50321, NM(251), SITE(66646)))); })), I2_50324, TX(6451)}; call(G.bar_206, undefined, t101617, uint32_t(8)); });
return undefined;
}
// chief 7885
Value w7261(const Call& c) { Globals& G = *now_; (void)c;     Value i_50475 = c[0]; Value C6_50476 = c[1]; 
Value dial_50477 = ({ const Value t101883 = ({ Value t101881; t101881 = ({ const Value t101882 = C6_50476; if (t101882.none()) goto L101880; get(t101882, NM(2132), SITE(66890)); }); L101880: t101881; }); truthy(t101883) ? t101883 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_50478 = ({ const Value t101884[] = {i_50475}; call(G.norm_217, undefined, t101884, uint32_t(1)); }); Value put7_50479 = element(G.ADDED_227, i_50475);
if (truthy(put7_50479)) {
return made(SHAPE(1252), {element(put7_50479, 0.0), element(put7_50479, 1.0), element(put7_50479, 2.0), (truthy(element(put7_50479, 3.0)) ? ({ const Value t101885 = L3_50478; ({ const Value t101886[] = {Value(function(w7262, "", 1, {put7_50479}, 2))}; invoke(t101885, NM(471), SITE(66891), t101886, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_50480 = ({ const Value t101887 = L3_50478; ({ const Value t101888[] = {Value(function(w7263, "", 1, {}, 2))}; invoke(t101887, NM(471), SITE(66892), t101888, uint32_t(1)); }); });
if ((less(on13_50480, Value(0.0), 3) && !equal(get(element(L3_50478, on13_50480), NM(2040), SITE(66893)), TX(5200)))) {
{
Value c3_50485 = element(L3_50478, on13_50480);
return made(SHAPE(1253), {(truthy(get(c3_50485, NM(719), SITE(66898))) ? ({ Value t101889 = get(get(C6_50476, NM(719), SITE(66894)), NM(7), SITE(66895)); add(t101889, get(c3_50485, NM(7), SITE(66896))); }) : get(c3_50485, NM(7), SITE(66897))), (truthy(get(c3_50485, NM(719), SITE(66903))) ? ({ Value t101890 = get(get(C6_50476, NM(719), SITE(66899)), NM(8), SITE(66900)); add(t101890, get(c3_50485, NM(8), SITE(66901))); }) : get(c3_50485, NM(8), SITE(66902))), Value((({ double t101892 = (truthy(get(c3_50485, NM(719), SITE(66905))) ? 99.0 : (num(get(c3_50485, NM(4), SITE(66904))) / 2.0)); Jmin(t101892, ({ Value t101891 = get(c3_50485, NM(203), SITE(66906)); (num(t101891) * (truthy(get(c3_50485, NM(719), SITE(66907))) ? 1.5 : (equal(i_50475, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_50485, NM(2627), SITE(66908))) ? Value((-1.0)) : on13_50480), get(c3_50485, NM(719), SITE(66909)), Value(1.0)});
}
}
Box* n3_50481 = box(({ const Value t101893 = L3_50478; ({ const Value t101894[] = {Value(function(w7264, "", 1, {}, 2))}; invoke(t101893, NM(471), SITE(66910), t101894, uint32_t(1)); }); }));
if (less(n3_50481->v, Value(0.0), 0)) {
{
Box* best2_50487 = box(Value(INFINITY));
(void)({ const Value t101895 = L3_50478; ({ const Value t101896[] = {Value(function(w7265, "", 2, {dial_50477, Value(reinterpret_cast<uint64_t>(best2_50487), 0), Value(reinterpret_cast<uint64_t>(n3_50481), 0)}, 2))}; invoke(t101895, NM(21), SITE(66911), t101896, uint32_t(1)); }); });
}
}
Value c2_50482 = element(L3_50478, n3_50481->v);
return (!truthy(c2_50482) ? made(SHAPE(1252), {element(dial_50477, 0.0), element(dial_50477, 1.0), element(dial_50477, 2.0), Value((-1.0))}) : made(SHAPE(1254), {(truthy(get(c2_50482, NM(2040), SITE(66913))) ? get(c2_50482, NM(7), SITE(66912)) : element(dial_50477, 0.0)), (truthy(get(c2_50482, NM(2040), SITE(66915))) ? get(c2_50482, NM(8), SITE(66914)) : element(dial_50477, 1.0)), (truthy(get(c2_50482, NM(2040), SITE(66918))) ? Value(({ Value t101898 = get(c2_50482, NM(158), SITE(66916)); Jmax(num(t101898), ({ Value t101897 = element(dial_50477, 2.0); Jmin(num(t101897), (num(get(c2_50482, NM(158), SITE(66917))) * 1.1)); })); })) : element(dial_50477, 2.0)), n3_50481->v, get(c2_50482, NM(719), SITE(66919))}));
}
// function 8490
Value w7332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50846 = c[0]; 
return ({ const Value t102866 = self; ({ const Value t102867[] = {TX(6534), ({ const Value t102871 = ({ Value t102869; t102869 = ({ const Value t102870 = get(e_50846, NM(2671), SITE(67853)); if (t102870.none()) goto L102868; get(t102870, NM(1529), SITE(67854)); }); L102868: t102869; }); truthy(t102871) ? t102871 : glue({get(e_50846, NM(2667), SITE(67855)), TX(231), get(e_50846, NM(2672), SITE(67856)), TX(129), get(e_50846, NM(2673), SITE(67857))}); })}; invoke(t102866, NM(2670), SITE(67858), t102867, uint32_t(2)); }); });
}
// start 8546
Value w7344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50861 = c[0]; 
if (!truthy(get(self, NM(132), SITE(67908)))) {
return undefined;
}
Value t_50862 = ({ const Value t102931 = ({ const Value t102930 = call(G.now_234, undefined, nullptr, uint32_t(0)); set(self, NM(2676), t102930, SITE(67909)); t102930; }); set(self, NM(1175), t102931, SITE(67910)); t102931; }); double gap3_50863 = (truthy(get(self, NM(1311), SITE(67912))) ? (num(ts_50861) - num(get(self, NM(1311), SITE(67911)))) : 0.0);
(void)({ const Value t102932 = ts_50861; set(self, NM(1311), t102932, SITE(67913)); t102932; });
(void)({ const Value t102933 = Value(object()); set(self, NM(254), t102933, SITE(67914)); t102933; });
if (truthy(get(self, NM(2677), SITE(67915)))) {
{
const Value t102934 = get(self, NM(2677), SITE(67916)); needObject(t102934); Value g_50864 = get(t102934, NM(266), SITE(67917)); Value s2_50865 = get(t102934, NM(78), SITE(67918));
{ try {
if (({ Value t102938 = ({ const Value t102936 = g_50864; ({ const Value t102937[] = {s2_50865, get(g_50864, NM(2678), SITE(67919))}; invoke(t102936, NM(2679), SITE(67920), t102937, uint32_t(2)); }); }); !equal(t102938, get(g_50864, NM(2680), SITE(67921))); })) {
({ const Value t102939 = self; const Value t102941 = get(t102939, NM(1422), SITE(67922)); const double t102942 = (num(t102941) + 1.0); set(t102939, NM(1422), Value(t102942), SITE(67923)); t102942; });
}
(void)({ const Value t102943 = g_50864; ({ const Value t102944[] = {s2_50865}; invoke(t102943, NM(2681), SITE(67924), t102944, uint32_t(1)); }); });
}
 catch (Thrown& t102935) { (void)t102935; 
} }
(void)({ const Value t102945 = null; set(self, NM(2677), t102945, SITE(67925)); t102945; });
}
}
if ((((gap3_50863 > 0.0) && (gap3_50863 < 60000.0)) && !truthy(get(global(NM(5), SITE(67926)), NM(1093), SITE(67927))))) {
{
(void)({ const Value t102946 = get(self, NM(1343), SITE(67928)); ({ const Value t102947[] = {Value(gap3_50863)}; invoke(t102946, NM(2), SITE(67929), t102947, uint32_t(1)); }); });
if ((gap3_50863 > 250.0)) {
(void)({ const Value t102948 = self; ({ const Value t102949[] = {TX(6540), made(SHAPE(1263), {Value(Jround(gap3_50863)), get(self, NM(1235), SITE(67930))})}; invoke(t102948, NM(2113), SITE(67931), t102949, uint32_t(2)); }); });
} else {
if (((gap3_50863 > 28.0) && less(lengthOf(get(self, NM(1089), SITE(67932)), SITE(67933)), Value(12.0), 0))) {
(void)({ const Value t102950 = get(self, NM(1089), SITE(67934)); ({ const Value t102951[] = {({ Arr* t102952 = array(2); t102952->push(Value(Jround(gap3_50863))); spread(t102952, ({ const Value t102953 = get(self, NM(1235), SITE(67935)); truthy(t102953) ? t102953 : Value(array()); })); Value{t102952}; })}; invoke(t102950, NM(2), SITE(67936), t102951, uint32_t(1)); }); });
}
}
}
}
(void)({ t_50862; undefined; });
return undefined;
}
// homeAt 9881
Value w7488(const Call& c) { (void)c;     Value K_51573 = c[0]; Value X_51574 = c[1]; Value t104370 = c[2]; if (t104370.undef()) t104370 = X_51574; Value X2_51575 = t104370; 
return ({ const Value t104371 = get(K_51573, NM(218), SITE(69074)); ({ const Value t104372[] = {Value(function(w7489, "", 1, {K_51573, X_51574, X2_51575}, 2))}; invoke(t104371, NM(381), SITE(69075), t104372, uint32_t(1)); }); });
}
// n 10220
Value w7509(const Call& c) { (void)c;     Value r_51617 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t104443[] = {Value(4.0)}; call(r_51617, undefined, t104443, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// wake 12643
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_52241 = c[0]; Value x_52242 = c[1]; Value y_52243 = c[2]; Value m3_52244 = c[3]; Value dir_52245 = c[4]; Value n3_52246 = c[5]; 
const Value t105716 = K_52241; needObject(t105716); Value c2_52247 = get(t105716, NM(160), SITE(70044));
(void)({ const Value t105717 = c2_52247; invoke(t105717, NM(180), SITE(70045), nullptr, uint32_t(0)); });
{ double e_52248 = 0.0;
for (; (e_52248 < 3.0); (e_52248 = (e_52248 + 1.0))) {
{
(void)({ const Value t105719 = c2_52247; ({ const Value t105720[] = {x_52242, add(y_52243, Value((e_52248 * 0.9)))}; invoke(t105719, NM(187), SITE(70046), t105720, uint32_t(2)); }); });
(void)({ const Value t105721 = c2_52247; ({ const Value t105722[] = {Value((num(x_52242) - ({ double t105723 = ((num(dir_52245) * num(n3_52246)) * num(m3_52244)); (t105723 * (1.0 - (e_52248 * 0.25))); }))), ({ Value t105724 = add(y_52243, Value(0.6)); add(t105724, Value((e_52248 * 1.5))); })}; invoke(t105721, NM(186), SITE(70047), t105722, uint32_t(2)); }); });
}
} }
(void)({ const Value t105729 = ({ const Value t105725 = K_52241; ({ const Value t105726[] = {({ const Value t105727 = K_52241; ({ const Value t105728[] = {get(get(K_52241, NM(192), SITE(70048)), NM(49), SITE(70049)), G.WHITE4_527, Value((0.5 * num(get(get(K_52241, NM(192), SITE(70050)), NM(293), SITE(70051)))))}; invoke(t105727, NM(264), SITE(70052), t105728, uint32_t(3)); }); }), Value(0.4)}; invoke(t105725, NM(263), SITE(70053), t105726, uint32_t(2)); }); }); set(c2_52247, NM(179), t105729, SITE(70054)); t105729; });
(void)({ const double t105730 = 0.8; set(c2_52247, NM(183), Value(t105730), SITE(70055)); t105730; });
(void)({ const Value t105731 = c2_52247; invoke(t105731, NM(184), SITE(70056), nullptr, uint32_t(0)); });
return undefined;
}
// bank 13250
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value sd_52572 = c[0]; Value X_52573 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t106465[] = {sd_52572, Value(1428.0), Value((num(X_52573) / 1900.0))}; call(G.noise_261, undefined, t106465, uint32_t(3)); })))));
}
// zu 13599
Value f7736(Value u_52759, double z0_52732, Value B13_52731) { Globals& G = *now_; 
return ({ const Value t106971[] = {Value(z0_52732), B13_52731, u_52759}; call(G.mix3_257, undefined, t106971, uint32_t(3)); });
}
// gondola 15043
Value w7903(const Call& c) { (void)c;     Value K_53557 = c[0]; Value i_53558 = c[1]; Value T5_53559 = c[2]; 
(void)f261(K_53557, i_53558, T5_53559, 0.0);
return undefined;
}
// sawmill 15077
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value K_53595 = c[0]; Value i_53596 = c[1]; Value T5_53597 = c[2]; 
const Value t109122 = K_53595; needObject(t109122); Value c2_53598 = get(t109122, NM(160), SITE(72216)); const Value t109123 = T5_53597; needObject(t109123); Value m3_53599 = get(t109123, NM(265), SITE(72217)); Value X_53600 = get(t109123, NM(114), SITE(72218)); Value y_53601 = get(t109123, NM(8), SITE(72219)); Value mat5_53602 = get(t109123, NM(270), SITE(72220));
(void)({ const Value t109124 = get(T5_53597, NM(49), SITE(72221)); set(c2_53598, NM(179), t109124, SITE(72222)); t109124; });
(void)({ const double t109125 = 0.8; set(c2_53598, NM(183), Value(t109125), SITE(72223)); t109125; });
(void)({ const Value t109126 = c2_53598; invoke(t109126, NM(180), SITE(72224), nullptr, uint32_t(0)); });
(void)({ const Value t109127 = c2_53598; ({ const Value t109128[] = {X_53600, Value((num(y_53601) - (5.0 * num(m3_53599)))), Value((24.0 * num(m3_53599))), Value((5.4 * num(m3_53599)))}; invoke(t109127, NM(245), SITE(72225), t109128, uint32_t(4)); }); });
(void)({ const Value t109130 = ({ const Value t109129[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_53602, undefined, t109129, uint32_t(1)); }); set(c2_53598, NM(27), t109130, SITE(72226)); t109130; });
(void)({ const Value t109131 = c2_53598; invoke(t109131, NM(182), SITE(72227), nullptr, uint32_t(0)); });
(void)({ const Value t109132 = c2_53598; invoke(t109132, NM(184), SITE(72228), nullptr, uint32_t(0)); });
(void)({ const Value t109133 = c2_53598; invoke(t109133, NM(180), SITE(72229), nullptr, uint32_t(0)); });
(void)({ const Value t109134 = c2_53598; ({ const Value t109135[] = {Value((num(X_53600) - num(m3_53599))), Value((num(y_53601) - (4.8 * num(m3_53599))))}; invoke(t109134, NM(187), SITE(72230), t109135, uint32_t(2)); }); });
(void)({ const Value t109136 = c2_53598; ({ const Value t109137[] = {add(X_53600, Value((2.0 * num(m3_53599)))), Value((num(y_53601) - (8.4 * num(m3_53599))))}; invoke(t109136, NM(186), SITE(72231), t109137, uint32_t(2)); }); });
(void)({ const Value t109138 = c2_53598; ({ const Value t109139[] = {add(X_53600, Value((22.0 * num(m3_53599)))), Value((num(y_53601) - (8.4 * num(m3_53599))))}; invoke(t109138, NM(186), SITE(72232), t109139, uint32_t(2)); }); });
(void)({ const Value t109140 = c2_53598; ({ const Value t109141[] = {add(X_53600, Value((25.0 * num(m3_53599)))), Value((num(y_53601) - (4.8 * num(m3_53599))))}; invoke(t109140, NM(186), SITE(72233), t109141, uint32_t(2)); }); });
(void)({ const Value t109142 = c2_53598; invoke(t109142, NM(185), SITE(72234), nullptr, uint32_t(0)); });
(void)({ const Value t109145 = (less(get(K_53595, NM(358), SITE(72235)), Value(0.3), 1) ? ({ const Value t109143[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53602, undefined, t109143, uint32_t(1)); }) : ({ const Value t109144[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_53602, undefined, t109144, uint32_t(1)); })); set(c2_53598, NM(27), t109145, SITE(72236)); t109145; });
(void)({ const Value t109146 = c2_53598; invoke(t109146, NM(182), SITE(72237), nullptr, uint32_t(0)); });
(void)({ const Value t109147 = c2_53598; invoke(t109147, NM(184), SITE(72238), nullptr, uint32_t(0)); });
(void)({ const Value t109149 = ({ const Value t109148[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_53602, undefined, t109148, uint32_t(1)); }); set(c2_53598, NM(27), t109149, SITE(72239)); t109149; });
(void)({ const Value t109150 = c2_53598; ({ const Value t109151[] = {add(X_53600, Value((3.0 * num(m3_53599)))), Value((num(y_53601) - (3.8 * num(m3_53599)))), Value((9.0 * num(m3_53599))), Value((4.0 * num(m3_53599)))}; invoke(t109150, NM(46), SITE(72240), t109151, uint32_t(4)); }); });
for (Walk t109152(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t109152.next();) { const Value t109153 = listOf(t109152.now()); Value a2_53603 = element(t109153, 0.0); Value n3_53604 = element(t109153, 1.0);
{ double b_53605 = 0.0;
for (; (b_53605 < 4.0); (b_53605 = (b_53605 + 1.0))) {
{ double e_53606 = 0.0;
for (; ({ double t109156 = e_53606; (t109156 < (num(n3_53604) - b_53605)); }); (e_53606 = (e_53606 + 1.0))) {
{
(void)({ const Value t109157 = c2_53598; invoke(t109157, NM(180), SITE(72241), nullptr, uint32_t(0)); });
(void)({ const Value t109158 = c2_53598; ({ const Value t109159[] = {add(X_53600, Value((num(add(a2_53603, Value((({ double t109160 = e_53606; (t109160 + (b_53605 / 2.0)); }) * 1.05)))) * num(m3_53599)))), Value((num(y_53601) - ((0.5 + (b_53605 * 0.9)) * num(m3_53599)))), Value((0.5 * num(m3_53599))), Value(0.0), Value(G.TAU11_676)}; invoke(t109158, NM(196), SITE(72242), t109159, uint32_t(5)); }); });
(void)({ const Value t109163 = ({ const Value t109161[] = {(truthy(double(i32(({ double t109162 = e_53606; (t109162 + b_53605); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_53602, undefined, t109161, uint32_t(1)); }); set(c2_53598, NM(27), t109163, SITE(72243)); t109163; });
(void)({ const Value t109164 = c2_53598; invoke(t109164, NM(182), SITE(72244), nullptr, uint32_t(0)); });
(void)({ const Value t109165 = c2_53598; invoke(t109165, NM(184), SITE(72245), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// chamois 15444
Value w7933(const Call& c) { (void)c;     Value K_53737 = c[0]; Value q2_53738 = c[1]; 
(void)({ const Value t109495 = K_53737; ({ const Value t109496[] = {q2_53738, TX(1905), made(SHAPE(1310), {Value(12.0), (less(get(K_53737, NM(358), SITE(72474)), Value(0.4), 1) ? listed({listed({TX(6654)})}) : listed({listed({TX(6655)})}))})}; invoke(t109495, NM(1485), SITE(72475), t109496, uint32_t(3)); }); });
return undefined;
}
// dogsled 15889
Value w7956(const Call& c) { Globals& G = *now_; (void)c;     Value K_53934 = c[0]; Value q2_53935 = c[1]; Value T5_53936 = c[2]; 
Value a2_53937 = ({ const Value t110240[] = {K_53934, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t110241 = T5_53936; ({ const Value t110242[] = {Value(1.0)}; invoke(t110241, NM(158), SITE(73053), t110242, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110240, uint32_t(5)); }); const Value t110243 = K_53934; needObject(t110243); Value c2_53938 = get(t110243, NM(160), SITE(73054)); const Value t110244 = T5_53936; needObject(t110244); Value m3_53939 = get(t110244, NM(265), SITE(73055)); Value d_53940 = get(a2_53937, NM(145), SITE(73056));
{ double j_53943 = 0.0;
for (; (j_53943 < 6.0); (j_53943 = (j_53943 + 1.0))) {
(void)({ const Value t110246 = K_53934; ({ const Value t110247[] = {TX(841), ({ Value t110250 = ({ Value t110248 = get(q2_53935, NM(78), SITE(73057)); add(t110248, get(a2_53937, NM(7), SITE(73058))); }); add(t110250, Value((num(d_53940) * ({ double t110249 = (2.4 + (double(i32(j_53943) >> (u32(1.0) & 31)) * 1.5)); (t110249 + (double(i32(j_53943) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t110251 = get(q2_53935, NM(139), SITE(73059)); (num(t110251) - (double(i32(j_53943) & i32(1.0)) * 0.5)); })), made(SHAPE(427), {d_53940, Value(({ double t110252 = (num(get(a2_53937, NM(111), SITE(73060))) * 4.0); (t110252 + j_53943); })), (truthy(double(i32(j_53943) & i32(1.0))) ? TX(6679) : TX(6680)), Value((num(get(K_53934, NM(154), SITE(73061))) * 6.0))})}; invoke(t110246, NM(1087), SITE(73062), t110247, uint32_t(4)); }); });
} }
const Value t110256 = listOf(({ const Value t110253 = T5_53936; ({ const Value t110254[] = {({ Value t110255 = get(q2_53935, NM(78), SITE(73063)); add(t110255, get(a2_53937, NM(7), SITE(73064))); })}; invoke(t110253, NM(54), SITE(73065), t110254, uint32_t(1)); }); })); Value x_53941 = element(t110256, 0.0); Value y_53942 = element(t110256, 1.0);
(void)({ const Value t110259 = ({ const Value t110257 = T5_53936; ({ const Value t110258[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t110257, NM(182), SITE(73066), t110258, uint32_t(1)); }); }); set(c2_53938, NM(179), t110259, SITE(73067)); t110259; });
(void)({ const double t110260 = Jmax(1.2, (0.1 * num(m3_53939))); set(c2_53938, NM(183), Value(t110260), SITE(73068)); t110260; });
(void)({ const Value t110261 = c2_53938; invoke(t110261, NM(180), SITE(73069), nullptr, uint32_t(0)); });
(void)({ const Value t110262 = c2_53938; ({ const Value t110263[] = {Value((num(x_53941) - ((num(d_53940) * 1.4) * num(m3_53939)))), y_53942}; invoke(t110262, NM(187), SITE(73070), t110263, uint32_t(2)); }); });
(void)({ const Value t110264 = c2_53938; ({ const Value t110265[] = {add(x_53941, Value(((num(d_53940) * 1.0) * num(m3_53939)))), y_53942}; invoke(t110264, NM(186), SITE(73071), t110265, uint32_t(2)); }); });
(void)({ const Value t110266 = c2_53938; ({ const Value t110267[] = {add(x_53941, Value(((num(d_53940) * 1.5) * num(m3_53939)))), Value((num(y_53942) - (0.1 * num(m3_53939)))), add(x_53941, Value(((num(d_53940) * 1.3) * num(m3_53939)))), Value((num(y_53942) - (0.6 * num(m3_53939))))}; invoke(t110266, NM(243), SITE(73072), t110267, uint32_t(4)); }); });
(void)({ const Value t110268 = c2_53938; ({ const Value t110269[] = {Value((num(x_53941) - ((num(d_53940) * 1.0) * num(m3_53939)))), Value((num(y_53942) - (0.4 * num(m3_53939))))}; invoke(t110268, NM(186), SITE(73073), t110269, uint32_t(2)); }); });
(void)({ const Value t110270 = c2_53938; ({ const Value t110271[] = {Value((num(x_53941) - ((num(d_53940) * 1.0) * num(m3_53939)))), y_53942}; invoke(t110270, NM(187), SITE(73074), t110271, uint32_t(2)); }); });
(void)({ const Value t110272 = c2_53938; ({ const Value t110273[] = {Value((num(x_53941) - ((num(d_53940) * 1.2) * num(m3_53939)))), Value((num(y_53942) - (1.1 * num(m3_53939))))}; invoke(t110272, NM(186), SITE(73075), t110273, uint32_t(2)); }); });
(void)({ const Value t110274 = c2_53938; invoke(t110274, NM(184), SITE(73076), nullptr, uint32_t(0)); });
(void)({ const Value t110275 = K_53934; ({ const Value t110276[] = {Value(({ Value t110278 = ({ Value t110277 = get(q2_53935, NM(78), SITE(73077)); add(t110277, get(a2_53937, NM(7), SITE(73078))); }); (num(t110278) - (num(d_53940) * 1.4)); })), get(q2_53935, NM(139), SITE(73079)), ({ Obj* t110279 = object(4); copyInto(t110279, ({ const Value t110280 = K_53934; ({ const Value t110281[] = {get(q2_53935, NM(141), SITE(73080))}; invoke(t110280, NM(379), SITE(73081), t110281, uint32_t(1)); }); })); t110279->put(NM(145), d_53940); t110279->put(NM(104), Value(3.0)); t110279->put(NM(105), element(G.HATS_693, 0.0)); Value{t110279}; })}; invoke(t110275, NM(157), SITE(73082), t110276, uint32_t(3)); }); });
return undefined;
}
// function 18500
Value w8135(const Call& c) { (void)c;   const double mid5_55280 = num(c.fn->held_()[0]);  Value e_55281 = c[0]; 
return add(Value(mid5_55280), e_55281);
}
// table 19133
Value w8182(const Call& c) { (void)c;     Value P15_55398 = c[0]; Value a2_55399 = c[1]; Value t114251 = c[2]; if (t114251.undef()) t114251 = Value(1.8); Value w_55400 = t114251; 
(void)({ const Value t114252 = P15_55398; ({ const Value t114253[] = {a2_55399, Value(0.7), w_55400, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t114252, NM(113), SITE(75620), t114253, uint32_t(5)); }); });
(void)({ const Value t114254 = P15_55398; ({ const Value t114255[] = {listed({listed({listed({add(a2_55399, Value(0.2)), Value(0.0)}), listed({add(a2_55399, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_55399, w_55400)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_55399, w_55400)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_55399) - 0.3)), Value(0.42)}), listed({add(a2_55399, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_55399, w_55400)) - 0.2)), Value(0.42)}), listed({add(add(a2_55399, w_55400), Value(0.3)), Value(0.42)})})}), get(P15_55398, NM(269), SITE(75621)), Value(Jmax(1.0, (0.06 * num(get(P15_55398, NM(265), SITE(75622))))))}; invoke(t114254, NM(276), SITE(75623), t114255, uint32_t(3)); }); });
return undefined;
}
// inside3 19144
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55412 = c[0]; Value K_55413 = c[1]; Value a2_55414 = c[2]; Value b_55415 = c[3]; Value w_55416 = c[4]; Value h4_55417 = c[5]; Value i_55418 = c[6]; 

{ double r_55422 = 0.0;
for (; (r_55422 < 2.0); (r_55422 = (r_55422 + 1.0))) {
{
Value y_55423 = add(b_55415, Value((num(h4_55417) * (0.38 + (0.32 * r_55422)))));
(void)({ const Value t114272 = P15_55412; ({ const Value t114273[] = {add(a2_55414, Value(0.1)), y_55423, Value((num(w_55416) - 0.2)), Value(0.05), f8186(listed({Value(104.0), Value(92.0), Value(80.0)}), K_55413), Value(false)}; invoke(t114272, NM(113), SITE(75629), t114273, uint32_t(6)); }); });
{ double e_55424 = 0.0;
for (; ({ double t114275 = e_55424; (t114275 < ((num(w_55416) / 0.26) - 1.0)); }); (e_55424 = (e_55424 + 1.0))) {
if (less(({ const Value t114276[] = {i_55418, Value(r_55422), Value(e_55424)}; call(G.hash_260, undefined, t114276, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t114277 = P15_55412; ({ const Value t114278[] = {({ Value t114279 = add(a2_55414, Value(0.16)); add(t114279, Value((e_55424 * 0.26))); }), add(y_55423, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t114280[] = {i_55418, Value(e_55424), Value((r_55422 + 3.0))}; call(G.hash_260, undefined, t114280, uint32_t(3)); }))))), Value((num(h4_55417) * (0.1 + (0.12 * num(({ const Value t114281[] = {i_55418, Value(e_55424), Value((r_55422 + 5.0))}; call(G.hash_260, undefined, t114281, uint32_t(3)); })))))), f8186(({ Value t114283 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t114283, double(i32((num(({ const Value t114282[] = {i_55418, Value(e_55424), Value((r_55422 + 7.0))}; call(G.hash_260, undefined, t114282, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_55413), Value(false)}; invoke(t114277, NM(113), SITE(75630), t114278, uint32_t(6)); }); });
}
} }
}
} }
Value X_55420 = add(a2_55414, Value((num(w_55416) * (0.3 + (0.4 * num(({ const Value t114284[] = {i_55418, Value(9.0)}; call(G.hash_260, undefined, t114284, uint32_t(2)); })))))));
(void)({ const Value t114285 = P15_55412; ({ const Value t114286[] = {listed({listed({Value((num(X_55420) - 0.27)), b_55415}), listed({Value((num(X_55420) - 0.24)), add(b_55415, Value((num(h4_55417) * 0.42)))}), listed({Value((num(X_55420) - 0.08)), add(b_55415, Value((num(h4_55417) * 0.52)))}), listed({add(X_55420, Value(0.08)), add(b_55415, Value((num(h4_55417) * 0.52)))}), listed({add(X_55420, Value(0.24)), add(b_55415, Value((num(h4_55417) * 0.42)))}), listed({add(X_55420, Value(0.27)), b_55415})}), f8186(listed({Value(214.0), Value(210.0), Value(200.0)}), K_55413), Value(false)}; invoke(t114285, NM(275), SITE(75631), t114286, uint32_t(3)); }); });
(void)({ const Value t114287 = P15_55412; ({ const Value t114288[] = {X_55420, add(add(b_55415, Value((num(h4_55417) * 0.52))), Value(0.13)), Value(0.13), f8186(listed({Value(176.0), Value(134.0), Value(110.0)}), K_55413), Value(false)}; invoke(t114287, NM(262), SITE(75632), t114288, uint32_t(5)); }); });
return undefined;
}
// clock2 21028
Value w8278(const Call& c) { (void)c;     Value start3_55929 = c[0]; Value rate_55930 = c[1]; Value seconds_55931 = c[2]; 
return add(start3_55929, Value(((num(seconds_55931) * num(rate_55930)) / 3600.0)));
}
// soft 21678
Value w8343(const Call& c) { (void)c;     Value v_56166 = c[0]; 
(void)(v_56166 = (less(v_56166, Value(0.0), 0) ? Value(0.0) : (less(v_56166, Value(1.0), 1) ? Value(1.0) : v_56166)));
return Value(({ double t116018 = ({ Value t116017 = v_56166; (num(t116017) * num(v_56166)); }); (t116018 * (3.0 - (2.0 * num(v_56166)))); }));
}
// function 26320
Value w8429(const Call& c) { (void)c;     Value a2_56530 = c[0]; 
return element(a2_56530, 0.0);
}
// mind 28874
Value w8519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56778 = c[0]; Value odd3_56779 = c[1]; Value back5_56780 = c[2]; Value town2_56781 = c[3]; 
if (truthy(({ const Value t117322 = ({ const Value t117319 = get(get(self, NM(562), SITE(77345)), NM(2763), SITE(77346)); truthy(t117319) ? t117319 : ({ const Value t117318 = odd3_56779; !truthy(t117318) ? t117318 : get(get(self, NM(562), SITE(77347)), NM(2210), SITE(77348)); }); }); !truthy(t117322) ? t117322 : Value(!truthy(({ const Value t117320 = G.SILENT_1055; ({ const Value t117321[] = {get(o_56778, NM(164), SITE(77349))}; invoke(t117320, NM(58), SITE(77350), t117321, uint32_t(1)); }); }))); }))) {
return ({ const Value t117323 = self; ({ const Value t117324[] = {o_56778, odd3_56779}; invoke(t117323, NM(1023), SITE(77351), t117324, uint32_t(2)); }); });
}
Value q2_56782 = get(self, NM(1191), SITE(77352)); double p_56783 = ({ double t117326 = ({ Value t117325 = (truthy(odd3_56779) ? get(q2_56782, NM(2764), SITE(77353)) : get(q2_56782, NM(793), SITE(77354))); (num(t117325) * (less(get(o_56778, NM(145), SITE(77355)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t117326 * (truthy(town2_56781) ? 0.5 : 1.0)); });
(void)({ const double t117327 = 0.0; set(o_56778, NM(2765), Value(t117327), SITE(77356)); t117327; });
Value r_56784 = ({ const Value t117328 = self; invoke(t117328, NM(1305), SITE(77357), nullptr, uint32_t(0)); });
if (({ Value t117330 = ({ const Value t117329 = self; invoke(t117329, NM(1305), SITE(77358), nullptr, uint32_t(0)); }); less(t117330, Value((truthy(odd3_56779) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t117332 = (0.7 + (0.5 * num(({ const Value t117331 = self; invoke(t117331, NM(1305), SITE(77359), nullptr, uint32_t(0)); })))); set(o_56778, NM(225), Value(t117332), SITE(77360)); t117332; });
}
if ((less(r_56784, Value(p_56783), 1) || ({ Value t117333 = get(get(self, NM(562), SITE(77361)), NM(154), SITE(77362)); less(t117333, get(self, NM(2181), SITE(77363)), 0); }))) {
return undefined;
}
Value how_56785 = ({ const Value t117334[] = {get(q2_56782, NM(2757), SITE(77364)), ({ const Value t117335 = self; invoke(t117335, NM(1305), SITE(77365), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117334, uint32_t(2)); });
if (truthy(({ const Value t117339 = ({ const Value t117337 = back5_56780; !truthy(t117337) ? t117337 : Value(({ Value t117336 = how_56785; equal(t117336, Value(G.TAP_1059)); })); }); !truthy(t117339) ? t117339 : Value(less(({ const Value t117338 = self; invoke(t117338, NM(1305), SITE(77366), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_56785 = Value(G.SHORT4_1060));
}
if (truthy(({ const Value t117340 = self; ({ const Value t117341[] = {o_56778, how_56785, (truthy(odd3_56779) ? (truthy(back5_56780) ? TX(6878) : TX(6879)) : TX(70))}; invoke(t117340, NM(2753), SITE(77367), t117341, uint32_t(3)); }); }))) {
{
(void)({ const double t117342 = 1.0; set(o_56778, NM(2765), Value(t117342), SITE(77368)); t117342; });
(void)({ const Value t117347 = ({ Value t117346 = get(get(self, NM(562), SITE(77369)), NM(154), SITE(77370)); add(t117346, ({ Arr* t117343 = array(2); spread(t117343, ({ const Value t117344 = get(q2_56782, NM(487), SITE(77371)); truthy(t117344) ? t117344 : listed({Value(15.0), Value(90.0)}); })); t117343->push(Value(Jpow(num(({ const Value t117345 = self; invoke(t117345, NM(1305), SITE(77372), nullptr, uint32_t(0)); })), 2.2))); const Value t117343r = call(G.mix3_257, undefined, t117343->a, uint32_t(t117343->n)); keep(t117343); t117343r; })); }); set(self, NM(2181), t117347, SITE(77373)); t117347; });
}
}
return undefined;
}
// wait 29341
Value w8550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56863 = c[0]; 
return Value((3600.0 * num(({ Value t117517 = get(q2_56863, NM(1586), SITE(77583)); add(t117517, Value(({ double t117516 = ({ Value t117514 = get(q2_56863, NM(331), SITE(77584)); (num(t117514) - num(get(q2_56863, NM(1586), SITE(77585)))); }); (t117516 * (-std::log((1.0 - (0.985 * num(({ const Value t117515 = self; invoke(t117515, NM(1305), SITE(77586), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 29563
Value w8572(const Call& c) { (void)c;   const Value s2_56978 = c.fn->held_()[0];  Value o_56996 = c[0]; 
return Value((less(get(o_56996, NM(78), SITE(78015)), s2_56978, 0) && ({ Value t117931 = get(o_56996, NM(78), SITE(78016)); less(t117931, Value((num(s2_56978) - 130.0)), 1); })));
}
// slow 31358
Value w8737(const Call& c) { (void)c;     Value q2_57930 = c[0]; 
return Value(equal(get(q2_57930, NM(164), SITE(80515)), TX(2048)));
}
// stops 32028
Value w8807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_58265 = c[0]; 
if ((less(get(self, NM(1089), SITE(81626)), Value((-0.4)), 1) || less(v_58265, Value(((-num(get(self, NM(1089), SITE(81627)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_58266 = ({ const Value t121374 = self; invoke(t121374, NM(1069), SITE(81628), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t121377 = ({ const Value t121375 = q2_58266; !truthy(t121375) ? t121375 : Value(less(get(q2_58266, NM(188), SITE(81629)), Value(1.0), 1)); }); !truthy(t121377) ? t121377 : Value(({ Value t121376 = get(q2_58266, NM(248), SITE(81630)); less(t121376, Value((12.0 + (num(v_58265) * 4.0))), 0); })); })));
}
// creep 33267
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value t_58709 = c[0]; 
return made(SHAPE(1483), {Value(0.2), Value(((-num(G.PI3_1197)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t122805[] = {Value((num(t_58709) * 5.0))}; call(G.sin2_1192, undefined, t122805, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// shop 39212
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value K_59752 = c[0]; Value i_59753 = c[1]; Value B13_59754 = c[2]; Value T5_59755 = c[3]; 
(void)({ const Value t125380 = B13_59754; ({ const Value t125381[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t125382 = T5_59755; ({ const Value t125383[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t125382, NM(794), SITE(84658), t125383, uint32_t(1)); }); })}; invoke(t125380, NM(245), SITE(84659), t125381, uint32_t(5)); }); });
(void)({ const Value t125384 = B13_59754; ({ const Value t125385[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t125386 = T5_59755; ({ const Value t125387[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t125386, NM(794), SITE(84660), t125387, uint32_t(1)); }); })}; invoke(t125384, NM(307), SITE(84661), t125385, uint32_t(2)); }); });
(void)({ const Value t125388 = T5_59755; ({ const Value t125389[] = {B13_59754}; invoke(t125388, NM(446), SITE(84662), t125389, uint32_t(1)); }); });
(void)({ const Value t125390 = B13_59754; ({ const Value t125391[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t125392 = T5_59755; ({ const Value t125393[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t125392, NM(794), SITE(84663), t125393, uint32_t(1)); }); })}; invoke(t125390, NM(245), SITE(84664), t125391, uint32_t(5)); }); });
(void)({ const Value t125394 = B13_59754; ({ const Value t125395[] = {TX(2058), Value(3.15), Value(3.5), Value(0.6), ({ const Value t125396 = K_59752; ({ const Value t125397[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t125396, NM(263), SITE(84665), t125397, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t125394, NM(39), SITE(84666), t125395, uint32_t(7)); }); });
(void)({ const Value t125398[] = {B13_59754, T5_59755, listed({listed({TX(4883), Value((-7.0))}), listed({TX(6961), Value((-4.9))}), listed({TX(1613), Value(4.02)}), listed({TX(966), Value(8.1)})})}; call(G.front_1426, undefined, t125398, uint32_t(3)); });
return undefined;
}
// seats 42673
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value T5_60125 = c[0]; 
return listed({listed({Value(({ Value t126854 = get(T5_60125, NM(7), SITE(85989)); (num(t126854) - G.SEAT2_1446); })), Value((G.TZ_1447 - 0.04)), Value(1.0)}), listed({({ Value t126855 = get(T5_60125, NM(7), SITE(85990)); add(t126855, Value(G.SEAT2_1446)); }), Value((G.TZ_1447 - 0.04)), Value((-1.0))}), listed({Value((({ Value t126856 = get(T5_60125, NM(7), SITE(85991)); (num(t126856) - G.SEAT2_1446); }) - 0.16)), Value((G.TZ_1447 + 0.42)), Value(1.0)}), listed({add(({ Value t126857 = get(T5_60125, NM(7), SITE(85992)); add(t126857, Value(G.SEAT2_1446)); }), Value(0.16)), Value((G.TZ_1447 + 0.42)), Value((-1.0))})});
}
// function 44997
static Sleeper g9399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60410 = c[0]; 
Value v_60411 = (co_await Each{({ const Value t128762 = S37_60410; ({ const Value t128763[] = {made(SHAPE(237), {TX(1264), (equal(get(get(S37_60410, NM(577), SITE(87347)), NM(79), SITE(87348)), TX(62)) ? TX(1614) : (equal(get(get(S37_60410, NM(577), SITE(87345)), NM(79), SITE(87346)), TX(79)) ? TX(2074) : TX(1278))), Value((num(get(get(S37_60410, NM(1071), SITE(87349)), NM(1005), SITE(87350))) - 4.0))})}; invoke(t128762, NM(1072), SITE(87351), t128763, uint32_t(1)); }); })});
if (!truthy(v_60411)) {
co_return undefined;
}
Value a2_60412 = ({ const Value t128764 = v_60411; ({ const Value t128765[] = {TX(1003)}; invoke(t128764, NM(581), SITE(87352), t128765, uint32_t(1)); }); });
(void)({ const Value t128766 = S37_60410; ({ const Value t128767[] = {TX(1383), Value((-16.0)), a2_60412}; invoke(t128766, NM(1048), SITE(87353), t128767, uint32_t(3)); }); });
{ double i_60413 = 0.0;
for (; ({ double t128771 = i_60413; less(Value(t128771), ({ const Value t128769 = S37_60410; ({ const Value t128770[] = {Value(2.0), Value(3.0)}; invoke(t128769, NM(1063), SITE(87354), t128770, uint32_t(2)); }); }), 0); }); (i_60413 = (i_60413 + 1.0))) {
{
(void)(co_await Each{({ const Value t128772 = a2_60412; ({ const Value t128773[] = {Value((num(get(v_60411, NM(653), SITE(87355))) - 0.4)), get(v_60411, NM(115), SITE(87356))}; invoke(t128772, NM(1062), SITE(87357), t128773, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128774 = a2_60412; ({ const Value t128775[] = {TX(212), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t128774, NM(1066), SITE(87358), t128775, uint32_t(3)); }); })});
(void)({ const Value t128778 = ({ const Value t128776 = S37_60410; ({ const Value t128777[] = {TX(60), TX(1261), TX(6989)}; invoke(t128776, NM(1063), SITE(87359), t128777, uint32_t(3)); }); }); set(a2_60412, NM(58), t128778, SITE(87360)); t128778; });
(void)({ const Value t128780 = ({ const Value t128779 = (equal(get(a2_60412, NM(58), SITE(87361)), TX(6989)) ? TX(2216) : TX(1262)); set(a2_60412, NM(144), t128779, SITE(87362)); t128779; }); set(a2_60412, NM(487), t128780, SITE(87363)); t128780; });
(void)(co_await Each{({ const Value t128781 = a2_60412; ({ const Value t128782[] = {get(get(S37_60410, NM(1071), SITE(87364)), NM(1005), SITE(87365)), get(G.Z_1493, NM(367), SITE(87366)), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t128781, NM(1062), SITE(87367), t128782, uint32_t(3)); }); })});
(void)({ const Value t128783 = ({ 0.0; undefined; }); set(a2_60412, NM(58), t128783, SITE(87368)); t128783; });
(void)({ const double t128784 = 0.0; set(a2_60412, NM(487), Value(t128784), SITE(87369)); t128784; });
(void)(co_await Each{({ const Value t128785 = a2_60412; ({ const Value t128786[] = {({ const Value t128787 = S37_60410; ({ const Value t128788[] = {Value(5.0), Value(9.0)}; invoke(t128787, NM(146), SITE(87370), t128788, uint32_t(2)); }); })}; invoke(t128785, NM(388), SITE(87371), t128786, uint32_t(1)); }); })});
if (truthy(({ const Value t128789 = S37_60410; ({ const Value t128790[] = {Value(0.3)}; invoke(t128789, NM(254), SITE(87372), t128790, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128791 = a2_60412; ({ const Value t128792[] = {TX(1006), Value(2.4)}; invoke(t128791, NM(1066), SITE(87373), t128792, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t128793 = a2_60412; ({ const Value t128794[] = {TX(1253), Value(3.0), made(SHAPE(140), {TX(1016)})}; invoke(t128793, NM(1066), SITE(87374), t128794, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128795 = v_60411; ({ const Value t128796[] = {a2_60412}; invoke(t128795, NM(1073), SITE(87375), t128796, uint32_t(1)); }); })});
(void)({ const Value t128797 = v_60411; invoke(t128797, NM(1074), SITE(87376), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t128798 = S37_60410; ({ const Value t128799[] = {Value(1.5)}; invoke(t128798, NM(1001), SITE(87377), t128799, uint32_t(1)); }); })});
(void)({ const Value t128800 = v_60411; invoke(t128800, NM(1075), SITE(87378), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45103
static Sleeper g9411(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60438 = c[0]; 
Value s2_60439 = ({ const Value t128972 = S37_60438; ({ const Value t128973[] = {TX(13), TX(9)}; invoke(t128972, NM(1063), SITE(87491), t128973, uint32_t(2)); }); }); Value a2_60440 = ({ const Value t128974 = S37_60438; ({ const Value t128975[] = {TX(1240), s2_60439}; invoke(t128974, NM(1064), SITE(87492), t128975, uint32_t(2)); }); });
(void)({ const Value t128976 = TX(6990); set(a2_60440, NM(58), t128976, SITE(87493)); t128976; });
(void)({ const Value t128978 = ({ const Value t128977 = TX(1252); set(a2_60440, NM(144), t128977, SITE(87494)); t128977; }); set(a2_60440, NM(487), t128978, SITE(87495)); t128978; });
(void)(co_await Each{({ const Value t128979 = a2_60440; ({ const Value t128980[] = {get(S37_60438, NM(7), SITE(87496)), get(S37_60438, NM(139), SITE(87497)), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t128979, NM(1062), SITE(87498), t128980, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128981 = a2_60440; ({ const Value t128982[] = {TX(1252), Value(3.0)}; invoke(t128981, NM(1066), SITE(87499), t128982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128983 = a2_60440; ({ const Value t128984[] = {TX(1252), Value(3.0), made(SHAPE(231), {Value((-num(get(a2_60440, NM(145), SITE(87500)))))})}; invoke(t128983, NM(1066), SITE(87501), t128984, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128985 = a2_60440; ({ const Value t128986[] = {Value((equal(s2_60439, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t128985, NM(581), SITE(87502), t128986, uint32_t(2)); }); })});
co_return undefined;
}
Value w9411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 46252
static Sleeper g9465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_60653 = c[0]; Value x_60654 = c[1]; Value t129687 = c[2]; if (t129687.undef()) t129687 = Value(1.2); Value v_60655 = t129687; Value t129688 = c[3]; if (t129688.undef()) t129688 = Value(false); Value back5_60656 = t129688; 
double d_60657 = (less(x_60654, get(a2_60653, NM(7), SITE(88086)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_60656)) {
(void)({ const double t129689 = d_60657; set(a2_60653, NM(145), Value(t129689), SITE(88087)); t129689; });
}
while ((((num(x_60654) - num(get(a2_60653, NM(7), SITE(88088)))) * d_60657) > 0.01)) {
{
(void)({ const Value t129690 = a2_60653; const Value t129692 = get(t129690, NM(7), SITE(88089)); const Value t129693 = add(t129692, Value((d_60657 * ({ double t129694 = (num(v_60655) * num((co_await Rest{undefined}))); Jmin(t129694, ((num(x_60654) - num(get(a2_60653, NM(7), SITE(88090)))) * d_60657)); })))); set(t129690, NM(7), t129693, SITE(88091)); t129693; });
(void)({ const Value t129695 = get(a2_60653, NM(7), SITE(88092)); set(a2_60653, NM(565), t129695, SITE(88093)); t129695; });
}
}
co_return undefined;
}
Value w9465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 46290
Value w9473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_60669 = c[0]; 
Value L3_60670 = self; bool near13_60672 = (equal(get(g_60669, NM(549), SITE(88116)), TX(1439)) || equal(get(g_60669, NM(549), SITE(88117)), TX(1264)));
return ({ Obj* t129722 = object(12); t129722->put(NM(266), g_60669); accessor(t129722, NM(7), Value(function(w9475, "x", 0, {g_60669, L3_60670}, 0)), false); accessor(t129722, NM(139), Value(function(w9476, "z", 0, {g_60669}, 0)), false); accessor(t129722, NM(115), Value(function(w9477, "side", 0, {g_60669, Value(near13_60672)}, 0)), false); t129722->put(NM(59), get(g_60669, NM(59), SITE(88118))); accessor(t129722, NM(653), Value(function(w9478, "back", 0, {g_60669}, 0)), false); accessor(t129722, NM(387), Value(function(w9479, "front", 0, {g_60669}, 0)), false); t129722->put(NM(581), Value(function(w9480, "out", 1, {L3_60670, Value(near13_60672)}, 0))); t129722->put(NM(1073), Value(function(w9481, "into", 1, {L3_60670, g_60669}, 0))); t129722->put(NM(1074), Value(function(w9482, "start", 0, {L3_60670}, 0))); t129722->put(NM(1075), Value(function(w9483, "leave", 0, {g_60669, L3_60670}, 0))); t129722->put(NM(1096), Value(function(w9484, "dash", 0, {g_60669, L3_60670}, 0))); Value{t129722}; });
}
// lane 46758
Value w9554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60916 = c[0]; 
Value M7_60917 = get(self, NM(2509), SITE(88933));
return (({ Value t130530 = ({ const Value t130529[] = {Value((num(x_60916) - num(get(M7_60917, NM(7), SITE(88937)))))}; call(G.abs7_1532, undefined, t130529, uint32_t(1)); }); less(t130530, Value((num(get(M7_60917, NM(59), SITE(88938))) / 2.0)), 0); }) ? get(M7_60917, NM(139), SITE(88934)) : Value((30.0 - ({ double t130528 = ({ double t130525 = (30.0 - num(get(M7_60917, NM(139), SITE(88935)))); (t130525 * num(({ const Value t130524[] = {x_60916, Value(14.1)}; call(G.lat_1353, undefined, t130524, uint32_t(2)); }))); }); (t130528 / num(({ const Value t130526[] = {Value(1.0), ({ const Value t130527[] = {get(M7_60917, NM(7), SITE(88936)), Value(14.1)}; call(G.lat_1353, undefined, t130527, uint32_t(2)); })}; call(G.max8_1531, undefined, t130526, uint32_t(2)); }))); }))));
}
// television 49020
Value w9786(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1804;
}
// function 49157
Value w9816(const Call& c) { (void)c;   const double x_61929 = num(c.fn->held_()[0]);  Value t_61947 = c[0]; 
return Value((less(Value(x_61929), get(t_61947, NM(78), SITE(90492)), 1) && less(Value(x_61929), get(t_61947, NM(76), SITE(90493)), 0)));
}
// pour 49961
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62606 = c[0]; Value seed2_62607 = c[1]; Value ph_62608 = c[2]; 
Value r_62609 = ({ const Value t133788[] = {seed2_62607, Value(18.0)}; call(G.dice3_1638, undefined, t133788, uint32_t(2)); }); Value s2_62610 = ({ const Value t133789[] = {seed2_62607, Value(5.0)}; call(G.hash_260, undefined, t133789, uint32_t(2)); }); Value lean5_62611 = ({ const Value t133790[] = {Value(0.1), Value(0.42)}; call(r_62609, undefined, t133790, uint32_t(2)); }); double n3_62612 = (less(call(r_62609, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C6_62613 = Value(array());
{ double i_62615 = 0.0;
for (; (i_62615 < n3_62612); (i_62615 = (i_62615 + 1.0))) {
(void)({ const Value t133792 = C6_62613; ({ const Value t133793[] = {listed({Value(({ double t133795 = (num(W9_62606) * ((n3_62612 > 1.0) ? (0.33 + (0.34 * i_62615)) : 0.48)); (t133795 + (num(({ const Value t133794[] = {Value((-0.05)), Value(0.05)}; call(r_62609, undefined, t133794, uint32_t(2)); })) * num(W9_62606))); })), Value((num(W9_62606) * num(({ const Value t133796[] = {Value(0.09), Value(0.15)}; call(r_62609, undefined, t133796, uint32_t(2)); })))), ({ const Value t133797[] = {Value(0.7), Value(1.0)}; call(r_62609, undefined, t133797, uint32_t(2)); })})}; invoke(t133792, NM(2), SITE(90855), t133793, uint32_t(1)); }); });
} }
double reach8_62614 = ({ Value t133799 = ({ const Value t133798[] = {Value(0.0), Value(0.35)}; call(r_62609, undefined, t133798, uint32_t(2)); }); (num(t133799) * (less(call(r_62609, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9932, "", 2, {lean5_62611, s2_62610, ph_62608, C6_62613, Value(reach8_62614)}, 2));
}
// byHand 50836
Value w9991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_63098 = c[0]; Value W9_63099 = c[1]; Value dt_63100 = c[2]; Value here3_63101 = c[3]; 
if ((equal(({ Value t134458; t134458 = ({ const Value t134459 = W9_63099; if (t134459.none()) goto L134457; get(t134459, NM(577), SITE(91011)); }); L134457: t134458; }), TX(7084)) && !truthy(kind3_63098))) {
{
Value e2_63109 = ({ const Value t134460[] = {Value(1.0), ({ const Value t134461[] = {get(get(W9_63099, NM(2955), SITE(91012)), NM(995), SITE(91013)), Value(0.0), Value(0.14)}; call(G.ease_259, undefined, t134461, uint32_t(3)); }), ({ const Value t134462 = get(W9_63099, NM(569), SITE(91014)); !t134462.none() ? t134462 : Value(1.0); })}; call(G.mix3_257, undefined, t134460, uint32_t(3)); });
if (less(e2_63109, Value(1.0), 0)) {
for (Walk t134463(G.OF2_1673); t134463.next();) { Value k_63110 = t134463.now();
(void)({ const Value t134464 = get(get(self, NM(121), SITE(91015)), NM(126), SITE(91016)); const Value t134465 = k_63110; const Value t134466 = element(t134464, t134465); const double t134467 = (num(t134466) * num(e2_63109)); put(t134464, t134465, Value(t134467)); t134467; });
}
}
}
}
Value q2_63102 = ({ const Value t134469 = self; Value t134468 = get(t134469, NM(681), SITE(91017)); if (!truthy(t134468)) { t134468 = made(SHAPE(1600), {Value(0.0), Value(object())}); set(t134469, NM(681), t134468, SITE(91018)); } t134468; }); bool first3_63103 = less(get(self, NM(146), SITE(91019)), Value(2.0), 0); double e_63104 = (first3_63103 ? 1.0 : (1.0 - std::exp(((-num(dt_63100)) / 1.6)))); Value to2_63105 = (truthy(kind3_63098) ? element(G.SKIES_1671, kind3_63098) : null);
(void)({ const Value t134470 = q2_63102; const Value t134472 = get(t134470, NM(132), SITE(91020)); const Value t134473 = add(t134472, Value((({ double t134474 = (truthy(to2_63105) ? 1.0 : 0.0); (t134474 - num(get(q2_63102, NM(132), SITE(91021)))); }) * e_63104))); set(t134470, NM(132), t134473, SITE(91022)); t134473; });
if (less(get(q2_63102, NM(132), SITE(91023)), Value(0.001), 0)) {
{
(void)({ const double t134475 = 0.0; set(q2_63102, NM(132), Value(t134475), SITE(91024)); t134475; });
(void)({ const Value t134476 = Value(object()); set(q2_63102, NM(126), t134476, SITE(91025)); t134476; });
return undefined;
}
}
Value size2_63106 = (truthy(({ const Value t134480 = ({ const Value t134479 = to2_63105; !truthy(t134479) ? t134479 : Value(equal(get(W9_63099, NM(577), SITE(91029)), TX(7084))); }); !truthy(t134480) ? t134480 : Value(less(element(get(to2_63105, NM(160), SITE(91030)), 0.0), Value(0.1), 1)); })) ? ({ const Value t134477[] = {Value((0.25 + ({ double t134478 = (0.75 * num(get(get(W9_63099, NM(2955), SITE(91026)), NM(995), SITE(91027)))); (t134478 / num(element(get(to2_63105, NM(160), SITE(91028)), 0.0))); })))}; call(G.clamp4_256, undefined, t134477, uint32_t(1)); }) : Value(1.0)); double on13_63107 = ({ double t134486 = ({ Value t134483 = get(q2_63102, NM(132), SITE(91031)); (num(t134483) * (1.0 - num(({ const Value t134481[] = {({ const Value t134482 = get(here3_63101, NM(134), SITE(91032)); truthy(t134482) ? t134482 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t134481, uint32_t(3)); })))); }); (t134486 * (1.0 - num(({ const Value t134484[] = {({ const Value t134485 = get(here3_63101, NM(210), SITE(91033)); truthy(t134485) ? t134485 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t134484, uint32_t(3)); })))); }); Value a2_63108 = get(get(self, NM(121), SITE(91034)), NM(126), SITE(91035));
for (Walk t134487(G.OF2_1673); t134487.next();) { Value k_63111 = t134487.now();
{
if (truthy(to2_63105)) {
(void)({ Value t134495 = get(q2_63102, NM(126), SITE(91039)); ({ const Value t134494 = ({ Value t134493 = ({ const Value t134488 = element(get(q2_63102, NM(126), SITE(91036)), k_63111); truthy(t134488) ? t134488 : Value(0.0); }); add(t134493, Value(({ double t134492 = ({ double t134491 = (num(({ const Value t134489 = element(to2_63105, k_63111); truthy(t134489) ? t134489 : Value(0.0); })) * num(size2_63106)); (t134491 - num(({ const Value t134490 = element(get(q2_63102, NM(126), SITE(91037)), k_63111); truthy(t134490) ? t134490 : Value(0.0); }))); }); (t134492 * (less(get(q2_63102, NM(132), SITE(91038)), Value(0.02), 0) ? 1.0 : e_63104)); }))); }); put(t134495, k_63111, t134494); t134494; }); });
}
(void)({ const Value t134498 = ({ const Value t134496[] = {element(a2_63108, k_63111), ({ const Value t134497 = element(get(q2_63102, NM(126), SITE(91040)), k_63111); truthy(t134497) ? t134497 : Value(0.0); }), Value(on13_63107)}; call(G.mix3_257, undefined, t134496, uint32_t(3)); }); put(a2_63108, k_63111, t134498); t134498; });
}
}
return undefined;
}
// begin 51620
Value w10024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_63264 = c[0]; 
Value k_63265 = ({ const Value t134991 = ({ const Value t134983 = self; ({ const Value t134984[] = {({ const Value t134989 = ({ const Value t134987 = ({ const Value t134985 = global(NM(51), SITE(91598)); ({ const Value t134986[] = {G.START3_1712}; invoke(t134985, NM(52), SITE(91599), t134986, uint32_t(1)); }); }); ({ const Value t134988[] = {Value(function(w10025, "", 1, {self}, 2))}; invoke(t134987, NM(16), SITE(91600), t134988, uint32_t(1)); }); }); ({ const Value t134990[] = {Value(function(w10026, "", 1, {}, 2))}; invoke(t134989, NM(53), SITE(91601), t134990, uint32_t(1)); }); })}; invoke(t134983, NM(1063), SITE(91602), t134984, uint32_t(1)); }); }); truthy(t134991) ? t134991 : TX(7085); }); Value c2_63266 = element(G.COURSE_1711, k_63265);
(void)({ const Value t134996 = ({ Value t134995 = get(c2_63266, NM(126), SITE(91603)); add(t134995, Value((({ double t134994 = ({ Value t134992 = get(c2_63266, NM(127), SITE(91604)); (num(t134992) - num(get(c2_63266, NM(126), SITE(91605)))); }); (t134994 * num(({ const Value t134993 = self; invoke(t134993, NM(1305), SITE(91606), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(526), t134996, SITE(91607)); t134996; });
(void)({ const Value t134997 = self; ({ const Value t134998[] = {k_63265, seconds_63264}; invoke(t134997, NM(391), SITE(91608), t134998, uint32_t(2)); }); });
return undefined;
}
// gritted 52062
Value w10053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_63464 = get(self, NM(150), SITE(92316)); Value s2_63465 = get(self, NM(78), SITE(92317));
return (truthy(({ const Value t135811 = ({ const Value t135808 = get(self, NM(305), SITE(92320)); truthy(t135808) ? t135808 : Value(!truthy(({ Value t135806; t135806 = ({ const Value t135807 = w_63464; if (t135807.none()) goto L135805; get(t135807, NM(42), SITE(92321)); }); L135805: t135806; }))); }); truthy(t135811) ? t135811 : Value(!truthy(({ const Value t135809 = global(NM(597), SITE(92322)); ({ const Value t135810[] = {s2_63465}; invoke(t135809, NM(1258), SITE(92323), t135810, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t135799[] = {Value((std::fabs(({ Value t135804 = ({ const Value t135800 = w_63464; ({ const Value t135801[] = {add(s2_63465, Value(20.0))}; invoke(t135800, NM(42), SITE(92318), t135801, uint32_t(1)); }); }); (num(t135804) - num(({ const Value t135802 = w_63464; ({ const Value t135803[] = {Value((num(s2_63465) - 20.0))}; invoke(t135802, NM(42), SITE(92319), t135803, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_259, undefined, t135799, uint32_t(3)); }));
}
// side7 53114
Value f10141(double d_63892, double k_63893, Value hs_63878, double m3_63865, Value K_63855, Value q2_63856, Value time_63862, Value z_63864, double slim4_63871, double H6_63867, double tip2_63870, Value G17_63866) { if (missing(k_63893)) k_63893 = 1.0; 
return ({ const Value t137318 = hs_63878; ({ const Value t137319[] = {Value(function(w10142, "", 1, {Value(d_63892), Value(k_63893), Value(m3_63865), K_63855, q2_63856, time_63862, z_63864, Value(slim4_63871), Value(H6_63867), Value(tip2_63870), G17_63866}, 2))}; invoke(t137318, NM(16), SITE(93504), t137319, uint32_t(1)); }); });
}
// hung 55160
Value w10329(const Call& c) { (void)c;     Value p_65224 = c[0]; Value t139982 = c[1]; if (t139982.undef()) t139982 = Value(object()); Value s2_65225 = t139982; 
(void)({ const Value t139983 = p_65224; ({ const Value t139984[] = {Value(0.5), Value(0.1), Value(function(w10330, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t139983, NM(458), SITE(95477), t139984, uint32_t(6)); }); });
if (truthy(get(s2_65225, NM(2314), SITE(95478)))) {
(void)({ const Value t139985 = p_65224; ({ const Value t139986[] = {TX(7296), Value(0.0), TX(4467), Value(0.014)}; invoke(t139985, NM(248), SITE(95479), t139986, uint32_t(4)); }); });
}
(void)({ const Value t139987 = p_65224; ({ const Value t139988[] = {Value(0.0), Value(0.0), Value(function(w10331, "", 1, {s2_65225}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t139987, NM(458), SITE(95480), t139988, uint32_t(6)); }); });
return undefined;
}
// step 55908
Value w10392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65430 = c[0]; Value T5_65431 = c[1]; const Value t140389 = c[2]; needObject(t140389); Value own9_65432 = get(t140389, NM(125), SITE(95698)); Value vel_65433 = get(t140389, NM(1442), SITE(95699)); Value zMe_65434 = get(t140389, NM(1441), SITE(95700)); Value len2_65435 = get(t140389, NM(59), SITE(95701)); Value off3_65436 = get(t140389, NM(706), SITE(95702)); Value white2_65437 = get(t140389, NM(358), SITE(95703)); Value t140390 = get(t140389, NM(1344), SITE(95704)); if (t140390.undef()) t140390 = Value(0.0); Value hard_65438 = t140390; 
Value t_65439 = get(K_65430, NM(154), SITE(95705)); double dt_65440 = (equal(get(self, NM(153), SITE(95707)), null) ? 0.0 : (num(t_65439) - num(get(self, NM(153), SITE(95706)))));
(void)({ const Value t140391 = t_65439; set(self, NM(153), t140391, SITE(95708)); t140391; });
if (((dt_65440 < 0.0) || (dt_65440 > 0.4))) {
{
(void)({ const double t140392 = 0.0; set(get(self, NM(204), SITE(95709)), NM(55), Value(t140392), SITE(95710)); t140392; });
(void)({ const Value t140393 = get(self, NM(2820), SITE(95711)); invoke(t140393, NM(199), SITE(95712), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_65440)) {
return undefined;
}
const Value t140394 = K_65430; needObject(t140394); Value world_65441 = get(t140394, NM(150), SITE(95713)); Value here3_65442 = get(t140394, NM(151), SITE(95714)); Value land2_65443 = get(world_65441, NM(79), SITE(95715)); Value wet7_65444 = ({ const Value t140395 = get(here3_65442, NM(520), SITE(95716)); truthy(t140395) ? t140395 : Value(0.0); }); Value wind_65445 = ({ const Value t140400 = ({ const Value t140399 = ({ Value t140397; t140397 = ({ const Value t140398 = get(here3_65442, NM(302), SITE(95717)); if (t140398.none()) goto L140396; get(t140398, NM(1045), SITE(95718)); }); L140396: t140397; }); !t140399.none() ? t140399 : get(here3_65442, NM(302), SITE(95719)); }); !t140400.none() ? t140400 : Value(0.0); });
bool air_65446 = !truthy(({ const Value t140403 = get(land2_65443, NM(385), SITE(95720)); !truthy(t140403) ? t140403 : Value(!truthy(({ const Value t140401 = land2_65443; ({ const Value t140402[] = {world_65441, own9_65432}; invoke(t140401, NM(385), SITE(95721), t140402, uint32_t(2)); }); }))); })); double G17_65447 = (air_65446 ? 9.81 : 1.62);
{ Value i_65449 = lengthOf(get(self, NM(204), SITE(95722)), SITE(95723));
for (; truthy(({ const double t140405 = num(i_65449); i_65449 = Value((t140405 - 1.0)); t140405; })); ) {
{
Value p_65450 = ({ Value t140406 = get(self, NM(204), SITE(95724)); element(t140406, i_65449); });
(void)({ const Value t140407 = p_65450; const Value t140409 = get(t140407, NM(153), SITE(95725)); const Value t140410 = add(t140409, Value(dt_65440)); set(t140407, NM(153), t140410, SITE(95726)); t140410; });
if (({ Value t140411 = get(p_65450, NM(153), SITE(95727)); less(t140411, get(p_65450, NM(76), SITE(95728)), 1); })) {
{
(void)({ Value t140415 = get(self, NM(204), SITE(95731)); Value t140416 = i_65449; ({ const Value t140414 = ({ const Value t140412 = get(self, NM(204), SITE(95729)); ({ const Value t140413[] = {Value((-1.0))}; invoke(t140412, NM(54), SITE(95730), t140413, uint32_t(1)); }); }); put(t140415, t140416, t140414); t140414; }); });
(void)({ const Value t140417 = get(self, NM(204), SITE(95732)); invoke(t140417, NM(223), SITE(95733), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_65450, NM(1344), SITE(95734)))) {
{
(void)({ const Value t140418 = p_65450; const Value t140420 = get(t140418, NM(8), SITE(95735)); const double t140421 = (num(t140420) - (G17_65447 * dt_65440)); set(t140418, NM(8), Value(t140421), SITE(95736)); t140421; });
if (air_65446) {
(void)({ const Value t140422 = p_65450; const Value t140424 = get(t140422, NM(7), SITE(95737)); const double t140425 = (num(t140424) * std::exp(((-dt_65440) * 0.7))); set(t140422, NM(7), Value(t140425), SITE(95738)); t140425; });
}
(void)({ const Value t140426 = p_65450; const Value t140428 = get(t140426, NM(114), SITE(95739)); const Value t140429 = add(t140428, Value((num(get(p_65450, NM(7), SITE(95740))) * dt_65440))); set(t140426, NM(114), t140429, SITE(95741)); t140429; });
(void)({ const Value t140430 = p_65450; const Value t140432 = get(t140430, NM(203), SITE(95742)); const Value t140433 = add(t140432, Value((num(get(p_65450, NM(8), SITE(95743))) * dt_65440))); set(t140430, NM(203), t140433, SITE(95744)); t140433; });
if (less(get(p_65450, NM(203), SITE(95745)), Value(0.0), 2)) {
{
(void)({ Value t140437 = get(self, NM(204), SITE(95748)); Value t140438 = i_65449; ({ const Value t140436 = ({ const Value t140434 = get(self, NM(204), SITE(95746)); ({ const Value t140435[] = {Value((-1.0))}; invoke(t140434, NM(54), SITE(95747), t140435, uint32_t(1)); }); }); put(t140437, t140438, t140436); t140436; }); });
(void)({ const Value t140439 = get(self, NM(204), SITE(95749)); invoke(t140439, NM(223), SITE(95750), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_65451 = std::exp(((-dt_65440) * 2.6)); double w_65452 = ({ double t140441 = (num(wind_65445) * 0.8); (t140441 * num(({ const Value t140440[] = {Value((num(get(p_65450, NM(203), SITE(95751))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1869, undefined, t140440, uint32_t(3)); }))); });
(void)({ const double t140442 = (w_65452 + ((num(get(p_65450, NM(7), SITE(95752))) - w_65452) * e_65451)); set(p_65450, NM(7), Value(t140442), SITE(95753)); t140442; });
(void)({ const Value t140443 = p_65450; const Value t140445 = get(t140443, NM(8), SITE(95754)); const double t140446 = (num(t140445) * std::exp(((-dt_65440) * 2.2))); set(t140443, NM(8), Value(t140446), SITE(95755)); t140446; });
(void)({ const Value t140447 = p_65450; const Value t140449 = get(t140447, NM(114), SITE(95756)); const Value t140450 = add(t140449, Value((num(get(p_65450, NM(7), SITE(95757))) * dt_65440))); set(t140447, NM(114), t140450, SITE(95758)); t140450; });
(void)({ const Value t140451 = p_65450; const Value t140453 = get(t140451, NM(203), SITE(95759)); const Value t140454 = add(t140453, Value((num(get(p_65450, NM(8), SITE(95760))) * dt_65440))); set(t140451, NM(203), t140454, SITE(95761)); t140454; });
(void)({ const Value t140455 = p_65450; const Value t140457 = get(t140455, NM(158), SITE(95762)); const Value t140458 = add(t140457, Value((truthy(get(p_65450, NM(1456), SITE(95768))) ? ((({ Value t140460 = get(p_65450, NM(1456), SITE(95763)); (num(t140460) * Jmax(0.0, (1.0 - ({ Value t140459 = get(p_65450, NM(158), SITE(95764)); (num(t140459) / num(get(p_65450, NM(34), SITE(95765)))); })))); }) + 0.12) * dt_65440) : ({ double t140461 = (dt_65440 * (0.95 + (0.8 * num(get(p_65450, NM(266), SITE(95766)))))); (t140461 * std::exp(((-num(get(p_65450, NM(153), SITE(95767)))) * 0.9))); })))); set(t140455, NM(158), t140458, SITE(95769)); t140458; });
}
}
}
} }
if (truthy(({ const Value t140462 = get(here3_65442, NM(482), SITE(95770)); !truthy(t140462) ? t140462 : Value(!truthy(white2_65437)); }))) {
return undefined;
}
Value cars6_65448 = ({ Arr* t140463 = array(2); spread(t140463, get(T5_65431, NM(204), SITE(95771))); t140463->push(null); Value{t140463}; });
for (Walk t140464(cars6_65448); t140464.next();) { Value o_65453 = t140464.now();
{
if (truthy(({ const Value t140467 = o_65453; !truthy(t140467) ? t140467 : ({ const Value t140466 = ({ const Value t140465 = get(o_65453, NM(553), SITE(95772)); truthy(t140465) ? t140465 : Value((std::fabs((num(get(o_65453, NM(78), SITE(95773))) - num(own9_65432))) > 70.0)); }); truthy(t140466) ? t140466 : Value(equal(get(o_65453, NM(164), SITE(95774)), TX(2048))); }); }))) {
continue;
}
Value v_65454 = (truthy(o_65453) ? Value(({ Value t140468 = get(o_65453, NM(188), SITE(95775)); (num(t140468) * num(get(o_65453, NM(145), SITE(95776)))); })) : vel_65433); double a2_65455 = std::fabs(num(v_65454));
if (!(a2_65455 >= 3.0)) {
continue;
}
Value s2_65456 = (truthy(o_65453) ? get(o_65453, NM(78), SITE(95777)) : own9_65432); double dir_65457 = Jsign(num(v_65454)); Value L3_65458 = (truthy(o_65453) ? ({ const Value t140469 = get(o_65453, NM(59), SITE(95778)); truthy(t140469) ? t140469 : Value(4.5); }) : len2_65435); Value out10_65459 = (truthy(o_65453) ? ({ const Value t140470 = get(o_65453, NM(1329), SITE(95779)); truthy(t140470) ? t140470 : Value(0.0); }) : get(get(T5_65431, NM(981), SITE(95780)), NM(1329), SITE(95781))); Value z_65460 = (truthy(o_65453) ? ({ const Value t140471 = world_65441; ({ const Value t140472[] = {get(o_65453, NM(78), SITE(95782)), get(o_65453, NM(54), SITE(95783)), get(o_65453, NM(145), SITE(95784))}; invoke(t140471, NM(139), SITE(95785), t140472, uint32_t(3)); }); }) : zMe_65434); Value id_65461 = ({ const Value t140473 = o_65453; truthy(t140473) ? t140473 : self; }); Value on13_65462 = (truthy(({ Value t140477; t140477 = ({ const Value t140478 = get(world_65441, NM(1810), SITE(95787)); if (t140478.none()) goto L140476; get(t140478, NM(67), SITE(95788)); }); L140476: t140477; })) ? TX(29) : ({ const Value t140474 = world_65441; ({ const Value t140475[] = {s2_65456}; invoke(t140474, NM(67), SITE(95786), t140475, uint32_t(1)); }); })); bool red_65463 = (equal(on13_65462, TX(227)) && equal(get(land2_65443, NM(50), SITE(95789)), TX(62))); Value made4_65464 = (red_65463 ? TX(29) : on13_65462); bool two8_65465 = less(L3_65458, Value(2.6), 0); double side7_65466 = (truthy(({ const Value t140479 = o_65453; !truthy(t140479) ? t140479 : Value(less(get(o_65453, NM(145), SITE(95790)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_65467 = (a2_65455 * dt_65440); double rear2_65468 = (num(s2_65456) - ((dir_65457 * num(L3_65458)) * 0.32)); Value front6_65469 = add(s2_65456, Value(((dir_65457 * num(L3_65458)) * 0.28)));
if ((less(out10_65459, Value(0.08), 1) && (!truthy(off3_65436) || !truthy(o_65453)))) {
{
Value kind3_65470 = ({ const Value t140480[] = {world_65441, s2_65456, made(SHAPE(1636), {white2_65437, wet7_65444})}; call(G.verge2_6704, undefined, t140480, uint32_t(3)); }); Value col_65471 = ({ const Value t140481 = self; ({ const Value t140482[] = {K_65430, kind3_65470, s2_65456}; invoke(t140481, NM(297), SITE(95791), t140482, uint32_t(3)); }); });
(void)({ const Value t140483 = self; ({ const Value t140484[] = {id_65461, kind3_65470, Value(rear2_65468), add(z_65460, Value((side7_65466 * 0.8))), v_65454, Value(ds_65467), ({ const Value t140485[] = {Value((num(out10_65459) * 1.6))}; call(G.clamp10_1869, undefined, t140485, uint32_t(1)); }), col_65471, Value(dir_65457)}; invoke(t140483, NM(565), SITE(95792), t140484, uint32_t(9)); }); });
if (!two8_65465) {
(void)({ const Value t140486 = self; ({ const Value t140487[] = {(truthy(o_65453) ? get(o_65453, NM(50), SITE(95793)) : TX(329)), kind3_65470, front6_65469, add(z_65460, Value((side7_65466 * 0.8))), v_65454, Value((ds_65467 * 0.5)), ({ const Value t140488[] = {Value((num(out10_65459) * 1.6))}; call(G.clamp10_1869, undefined, t140488, uint32_t(1)); }), col_65471, Value(dir_65457)}; invoke(t140486, NM(565), SITE(95794), t140487, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_65464, TX(29)) && !truthy(off3_65436)) && equal(({ Value t140490; t140490 = ({ const Value t140491 = get(world_65441, NM(1810), SITE(95795)); if (t140491.none()) goto L140489; get(t140491, NM(67), SITE(95796)); }); L140489: t140490; }), Value(1.0))) && air_65446) && less(white2_65437, Value(0.3), 0)) && !less(wet7_65444, Value(0.3), 1))) {
{
double wide4_65472 = (two8_65465 ? 0.05 : (less(L3_65458, Value(7.0), 1) ? 1.05 : 0.78)); Value col_65473 = ({ const Value t140492 = self; ({ const Value t140493[] = {K_65430}; invoke(t140492, NM(207), SITE(95797), t140493, uint32_t(1)); }); }); double m3_65474 = ({ double t140496 = (1.0 - (0.6 * num(({ const Value t140494[] = {Value((num(wet7_65444) / 0.3))}; call(G.clamp10_1869, undefined, t140494, uint32_t(1)); })))); (t140496 * (truthy(o_65453) ? 1.0 : (1.0 + (0.5 * num(({ const Value t140495[] = {Value(((std::fabs(num(hard_65438)) - 3.0) / 6.0))}; call(G.clamp10_1869, undefined, t140495, uint32_t(1)); })))))); });
(void)({ const Value t140497 = self; ({ const Value t140498[] = {(truthy(o_65453) ? get(o_65453, NM(50), SITE(95798)) : TX(959)), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(m3_65474), col_65473, Value(dir_65457), Value(wide4_65472)}; invoke(t140497, NM(3032), SITE(95799), t140498, uint32_t(9)); }); });
if (!two8_65465) {
(void)({ const Value t140499 = self; ({ const Value t140500[] = {add((truthy(o_65453) ? get(o_65453, NM(50), SITE(95800)) : TX(959)), TX(329)), front6_65469, z_65460, v_65454, Value(ds_65467), Value((m3_65474 * 0.35)), col_65473, Value(dir_65457), Value(wide4_65472), Value(1.0)}; invoke(t140499, NM(3032), SITE(95801), t140500, uint32_t(10)); }); });
}
(void)({ const Value t140501 = self; ({ const Value t140502[] = {id_65461, TX(1832), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(0.35), ({ const Value t140503 = self; ({ const Value t140504[] = {K_65430, s2_65456}; invoke(t140503, NM(1327), SITE(95802), t140504, uint32_t(2)); }); }), Value(dir_65457)}; invoke(t140501, NM(565), SITE(95803), t140502, uint32_t(9)); }); });
}
} else {
if ((((red_65463 && !truthy(off3_65436)) && less(white2_65437, Value(0.3), 0)) && !less(wet7_65444, Value(0.3), 1))) {
{
double wide4_65475 = (two8_65465 ? 0.05 : (less(L3_65458, Value(7.0), 1) ? 1.05 : 0.78)); Value col_65476 = ({ const Value t140505 = self; ({ const Value t140506[] = {K_65430, s2_65456}; invoke(t140505, NM(393), SITE(95804), t140506, uint32_t(2)); }); }); double m3_65477 = ({ double t140507 = (less(L3_65458, Value(7.0), 1) ? 0.62 : 0.42); (t140507 * (1.0 - (2.6 * num(wet7_65444)))); });
(void)({ const Value t140508 = self; ({ const Value t140509[] = {(truthy(o_65453) ? get(o_65453, NM(50), SITE(95805)) : TX(959)), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(m3_65477), col_65476, Value(dir_65457), Value(wide4_65475)}; invoke(t140508, NM(3032), SITE(95806), t140509, uint32_t(9)); }); });
(void)({ const Value t140510 = self; ({ const Value t140511[] = {id_65461, TX(1832), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(0.3), col_65476, Value(dir_65457)}; invoke(t140510, NM(565), SITE(95807), t140511, uint32_t(9)); }); });
}
} else {
if ((equal(made4_65464, TX(29)) && !truthy(off3_65436))) {
{
Value Q6_65478 = ({ const Value t140513 = ({ Value t140512 = G.DIRT_287; element(t140512, get(land2_65443, NM(50), SITE(95808))); }); truthy(t140513) ? t140513 : made(SHAPE(1637), {Value(1.0)}); }); bool moon3_65479 = !air_65446; Value kind3_65480 = (moon3_65479 ? TX(518) : (less(white2_65437, Value(0.3), 1) ? TX(1829) : (less(wet7_65444, Value(0.3), 1) ? TX(1830) : TX(1832)))); Value col_65481 = ((moon3_65479 || equal(kind3_65480, TX(1829))) ? ({ const Value t140514 = self; ({ const Value t140515[] = {K_65430, kind3_65480, s2_65456}; invoke(t140514, NM(297), SITE(95809), t140515, uint32_t(3)); }); }) : ({ const Value t140516 = self; ({ const Value t140517[] = {K_65430, s2_65456}; invoke(t140516, NM(1327), SITE(95810), t140517, uint32_t(2)); }); }));
(void)({ const Value t140518 = self; ({ const Value t140519[] = {id_65461, kind3_65480, Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(({ double t140524 = (equal(kind3_65480, TX(1832)) ? (truthy(({ Value t140521; t140521 = ({ const Value t140522 = get(world_65441, NM(1810), SITE(95812)); if (t140522.none()) goto L140520; get(t140522, NM(67), SITE(95813)); }); L140520: t140521; })) ? 1.0 : (0.3 * num(get(Q6_65478, NM(821), SITE(95811))))) : 0.24); (t140524 * (1.0 - (0.6 * num(({ const Value t140523[] = {wet7_65444}; call(G.clamp10_1869, undefined, t140523, uint32_t(1)); }))))); })), col_65481, Value(dir_65457)}; invoke(t140518, NM(565), SITE(95814), t140519, uint32_t(9)); }); });
}
} else {
if ((((equal(made4_65464, TX(227)) && !truthy(off3_65436)) && less(white2_65437, Value(0.3), 0)) && less(wet7_65444, Value(0.3), 0))) {
(void)({ const Value t140525 = self; ({ const Value t140526[] = {id_65461, TX(227), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value((0.16 * (1.0 - (3.0 * num(wet7_65444))))), ({ const Value t140527 = self; ({ const Value t140528[] = {K_65430}; invoke(t140527, NM(1038), SITE(95815), t140528, uint32_t(1)); }); }), Value(dir_65457)}; invoke(t140525, NM(565), SITE(95816), t140526, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_65453) && less(wet7_65444, Value(0.3), 1)) && less(out10_65459, Value(0.08), 0)) && air_65446) && less(get(here3_65442, NM(135), SITE(95817)), Value((-1.0)), 1)) && less(white2_65437, Value(0.3), 0))) {
(void)({ const Value t140529 = self; ({ const Value t140530[] = {TX(2175), TX(1090), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value((0.75 * num(wet7_65444))), ({ const Value t140531 = K_65430; ({ const Value t140532[] = {get(get(K_65430, NM(192), SITE(95818)), NM(303), SITE(95819)), get(K_65430, NM(1162), SITE(95820)), Value(0.3)}; invoke(t140531, NM(264), SITE(95821), t140532, uint32_t(3)); }); }), Value(dir_65457)}; invoke(t140529, NM(565), SITE(95822), t140530, uint32_t(9)); }); });
}
if ((truthy(o_65453) ? ((less(get(o_65453, NM(2000), SITE(95823)), Value(0.0), 1) && less(get(o_65453, NM(188), SITE(95824)), Value(9.0), 1)) && less(get(o_65453, NM(666), SITE(95825)), Value(0.5), 1)) : ((std::fabs(num(get(T5_65431, NM(2828), SITE(95826)))) > 7.5) || (std::fabs(num(hard_65438)) > 8.2)))) {
{
if (((((less(out10_65459, Value(0.08), 0) && !equal(made4_65464, TX(29))) && !equal(made4_65464, TX(227))) && less(wet7_65444, Value(0.3), 0)) && air_65446)) {
(void)({ const Value t140533 = self; ({ const Value t140534[] = {(truthy(o_65453) ? get(o_65453, NM(50), SITE(95827)) : TX(2456)), TX(1087), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(0.28), ({ const Value t140535 = K_65430; ({ const Value t140536[] = {({ const Value t140537 = get(K_65430, NM(192), SITE(95828)); ({ const Value t140538[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t140537, NM(297), SITE(95829), t140538, uint32_t(1)); }); }), get(get(K_65430, NM(192), SITE(95830)), NM(303), SITE(95831)), Value(0.3)}; invoke(t140535, NM(264), SITE(95832), t140536, uint32_t(3)); }); }), Value(dir_65457)}; invoke(t140533, NM(565), SITE(95833), t140534, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// street 57131
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65728 = c[0]; Value r_65729 = c[1]; 
return ({ const Value t140886[] = {({ const Value t140887[] = {get(L3_65728, NM(378), SITE(96030)), r_65729, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1932, undefined, t140887, uint32_t(5)); })}; call(G.stutter_1934, undefined, t140886, uint32_t(1)); });
}
// function 63258
Value w10574(const Call& c) { (void)c;   const Value x_66560 = c.fn->held_()[0];  Value q2_66562 = c[0]; 
return Value(equal(element(q2_66562, 0.0), x_66560));
}
// iceposts 65109
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value K_67590 = c[0]; Value q2_67591 = c[1]; Value T5_67592 = c[2]; 
Value P15_67593 = f139(K_67590, T5_67592, undefined);
(void)({ const Value t145196 = listed({listed({TX(7532), Value((-8.0))}), listed({TX(7533), Value(0.0)}), listed({TX(7534), Value(8.0)})}); ({ const Value t145197[] = {Value(function(w10780, "", 1, {P15_67593}, 2))}; invoke(t145196, NM(21), SITE(98706), t145197, uint32_t(1)); }); });
if (truthy(({ const Value t145198[] = {K_67590}; call(G.out4_2129, undefined, t145198, uint32_t(1)); }))) {
{
(void)({ const Value t145199[] = {K_67590, q2_67591, Value(2.0), made(SHAPE(235), {Value((-1.0)), TX(81)})}; call(G.one3_2132, undefined, t145199, uint32_t(4)); });
(void)({ const Value t145200[] = {K_67590, q2_67591, Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(950)}), Value(1.0)}; call(G.one3_2132, undefined, t145200, uint32_t(5)); });
}
}
return undefined;
}
// species 65364
Value w10808(const Call& c) { (void)c;     Value r_67725 = c[0]; Value d_67726 = c[1]; Value H6_67727 = c[2]; 
return (less(r_67725, Value(0.45), 0) ? listed({TX(119), Value(12.0), Value(24.0)}) : (less(r_67725, Value(0.58), 0) ? listed({TX(1858), Value(12.0), Value(22.0)}) : (less(r_67725, Value(0.86), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : listed({TX(97), Value(1.2), Value(3.0)}))));
}
// function 65477
Value w10813(const Call& c) { Globals& G = *now_; (void)c;     Value e_67732 = c[0]; 
return ({ const Value t145490 = ({ const Value t145489[] = {e_67732}; call(G.day3_2142, undefined, t145489, uint32_t(1)); }); !truthy(t145490) ? t145490 : Value(less(get(get(e_67732, NM(151), SITE(98885)), NM(42), SITE(98886)), Value(1700.0), 1)); });
}
// tube3 65792
Value w10846(const Call& c) { Globals& G = *now_; (void)c;     Value K_67851 = c[0]; Value P15_67852 = c[1]; Value l_67853 = c[2]; Value col_67854 = c[3]; Value t145775 = c[4]; if (t145775.undef()) t145775 = Value(1.3); Value w_67855 = t145775; Value t145776 = c[5]; if (t145776.undef()) t145776 = Value(1.0); Value on13_67856 = t145776; 
for (Walk t145777(l_67853); t145777.next();) { Value q2_67859 = t145777.now();
(void)({ const Value t145778[] = {get(K_67851, NM(160), SITE(99062)), ({ const Value t145779 = q2_67859; ({ const Value t145780[] = {Value(function(w10847, "", 1, {P15_67852}, 2))}; invoke(t145779, NM(16), SITE(99063), t145780, uint32_t(1)); }); })}; call(G.strung_457, undefined, t145778, uint32_t(2)); });
}
double n3_67857 = (num(get(get(K_67851, NM(192), SITE(99064)), NM(224), SITE(99065))) * num(on13_67856)); Value b_67858 = ({ const Value t145781[] = {Value(n3_67857), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t145781, uint32_t(3)); });
if ((n3_67857 > 0.02)) {
(void)({ const Value t145782 = P15_67852; ({ const Value t145783[] = {l_67853, ({ const Value t145784 = K_67851; ({ const Value t145785[] = {col_67854, Value((0.26 * n3_67857))}; invoke(t145784, NM(263), SITE(99066), t145785, uint32_t(2)); }); }), Value((num(w_67855) * 3.4))}; invoke(t145782, NM(276), SITE(99067), t145783, uint32_t(3)); }); });
}
(void)({ const Value t145786 = P15_67852; ({ const Value t145787[] = {l_67853, ({ const Value t145788 = K_67851; ({ const Value t145789[] = {({ const Value t145790 = K_67851; ({ const Value t145791[] = {({ const Value t145792 = K_67851; ({ const Value t145793[] = {({ const Value t145794 = get(K_67851, NM(192), SITE(99068)); ({ const Value t145795[] = {col_67854}; invoke(t145794, NM(297), SITE(99069), t145795, uint32_t(1)); }); }), get(get(K_67851, NM(192), SITE(99070)), NM(79), SITE(99071)), Value(0.28)}; invoke(t145792, NM(264), SITE(99072), t145793, uint32_t(3)); }); }), ({ const Value t145796 = K_67851; ({ const Value t145797[] = {col_67854, G.WHITE10_2158, Value(0.35)}; invoke(t145796, NM(264), SITE(99073), t145797, uint32_t(3)); }); }), b_67858}; invoke(t145790, NM(264), SITE(99074), t145791, uint32_t(3)); }); }), Value((1.0 - ((num(b_67858) * 0.65) * (1.0 - n3_67857))))}; invoke(t145788, NM(263), SITE(99075), t145789, uint32_t(2)); }); }), w_67855}; invoke(t145786, NM(276), SITE(99076), t145787, uint32_t(3)); }); });
return undefined;
}
// prickly 65866
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67927 = c[0]; 
Value m3_67928 = Value(array());
for (Walk t145891(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t145891.next();) { Value d_67941 = t145891.now();
(void)({ double t145893 = (num(d_67941) * 0.22); double t145894 = (num(d_67941) * 0.5); double t145895 = (0.22 + (0.06 * num(({ const Value t145892[] = {s2_67927, add(d_67941, Value(5.0))}; call(G.hash_260, undefined, t145892, uint32_t(2)); })))); f10860(t145893, 0.0, t145894, t145895, (truthy(d_67941) ? 1.0 : 2.0), m3_67928, s2_67927); });
}
return ({ const Value t145896[] = {({ const Value t145897[] = {m3_67928}; call(G.many_2171, undefined, t145897, uint32_t(1)); }), Value(0.62)}; call(G.low3_2172, undefined, t145896, uint32_t(2)); });
}
// bigboards 66842
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_68302 = c[0]; Value i_68303 = c[1]; Value T5_68304 = c[2]; 
const Value t147178 = T5_68304; needObject(t147178); Value r_68305 = get(t147178, NM(158), SITE(99852)); Value P15_68306 = ({ const Value t147179[] = {K_68302, get(T5_68304, NM(114), SITE(99853)), add(get(T5_68304, NM(8), SITE(99854)), Value(1.0)), get(T5_68304, NM(265), SITE(99855)), get(T5_68304, NM(49), SITE(99856))}; call(G.pen4_2165, undefined, t147179, uint32_t(5)); }); Value mat5_68307 = ({ const Value t147180[] = {K_68302}; call(G.near5_2163, undefined, t147180, uint32_t(1)); }); Value l_68308 = get(get(get(get(K_68302, NM(150), SITE(99857)), NM(79), SITE(99858)), NM(1474), SITE(99859)), NM(3070), SITE(99860));
(void)({ const double t147181 = 1.0; set(get(K_68302, NM(160), SITE(99861)), NM(183), Value(t147181), SITE(99862)); t147181; });
{ double j_68309 = 0.0;
for (; (j_68309 < 3.0); (j_68309 = (j_68309 + 1.0))) {
{
double a2_68310 = ((-30.0) + (j_68309 * 28.0)); Value col_68311 = ({ Value t147184 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t147184, double(i32((num(({ const Value t147183[] = {Value(j_68309)}; call(r_68305, undefined, t147183, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_68312 = less(({ Value t147185 = element(col_68311, 0.0); add(t147185, element(col_68311, 1.0)); }), Value(330.0), 1); Value t_68313 = element(l_68308, ({ Value t147187 = ({ Value t147186 = get(i_68303, NM(137), SITE(99863)); add(t147186, Value((j_68309 * 3.0))); }); Jmod(num(t147187), num(lengthOf(l_68308, SITE(99864)))); })); bool old3_68314 = less(({ const Value t147188[] = {Value((10.0 + j_68309))}; call(r_68305, undefined, t147188, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t147189 = P15_68306; ({ const Value t147190[] = {listed({listed({listed({Value((a2_68310 - 4.0)), Value(0.0)}), listed({Value((a2_68310 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_68310 + 4.0)), Value(0.0)}), listed({Value((a2_68310 + 4.0)), Value(3.0)})})}), ({ const Value t147191[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_68307, undefined, t147191, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T5_68304, NM(265), SITE(99865))))))}; invoke(t147189, NM(276), SITE(99866), t147190, uint32_t(3)); }); });
(void)({ const Value t147192 = P15_68306; ({ const Value t147193[] = {Value((a2_68310 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t147194[] = {(old3_68314 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_68311)}; call(mat5_68307, undefined, t147194, uint32_t(1)); })}; invoke(t147192, NM(113), SITE(99867), t147193, uint32_t(5)); }); });
if (old3_68314) {
{
(void)({ const Value t147195 = P15_68306; ({ const Value t147196[] = {listed({listed({Value((a2_68310 - 8.0)), Value(3.0)}), listed({Value((a2_68310 - 8.0)), Value(6.0)}), listed({Value((a2_68310 - 5.0)), Value(5.2)}), listed({Value((a2_68310 - 4.4)), Value(3.0)})}), ({ const Value t147197[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_68307, undefined, t147197, uint32_t(1)); }), Value(false)}; invoke(t147195, NM(275), SITE(99868), t147196, uint32_t(3)); }); });
(void)({ const Value t147198 = P15_68306; ({ const Value t147199[] = {TX(7577), Value(a2_68310), Value(5.1), Value(1.3), ({ const Value t147200 = K_68302; ({ const Value t147201[] = {G.BLACK8_2160, Value(0.4)}; invoke(t147200, NM(263), SITE(99869), t147201, uint32_t(2)); }); })}; invoke(t147198, NM(39), SITE(99870), t147199, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t147202 = P15_68306; ({ const Value t147203[] = {t_68313, Value(a2_68310), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_68313, SITE(99871)))))), ({ const Value t147204 = K_68302; ({ const Value t147205[] = {(lightc_68312 ? G.BLACK8_2160 : G.WHITE10_2158), Value(0.9)}; invoke(t147204, NM(263), SITE(99872), t147205, uint32_t(2)); }); })}; invoke(t147202, NM(39), SITE(99873), t147203, uint32_t(5)); }); });
if (less(({ const Value t147206[] = {Value((20.0 + j_68309))}; call(r_68305, undefined, t147206, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147207 = P15_68306; ({ const Value t147208[] = {({ Value t147210 = listed({TX(7578), TX(7579), TX(1917)}); element(t147210, double(i32((num(({ const Value t147209[] = {Value((30.0 + j_68309))}; call(r_68305, undefined, t147209, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_68310), Value(3.6), Value(0.85), ({ const Value t147211 = K_68302; ({ const Value t147212[] = {(lightc_68312 ? G.BLACK8_2160 : G.WHITE10_2158), Value(0.7)}; invoke(t147211, NM(263), SITE(99874), t147212, uint32_t(2)); }); })}; invoke(t147207, NM(39), SITE(99875), t147208, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_68302, NM(192), SITE(99876)), NM(224), SITE(99877)), Value(0.01), 1)) {
for (Walk t147213(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t147213.next();) { Value e_68315 = t147213.now();
{
(void)({ Value t147217 = get(K_68302, NM(160), SITE(99881)); ({ const Value t147216 = ({ const Value t147214 = K_68302; ({ const Value t147215[] = {G.WARM11_2159, get(get(K_68302, NM(192), SITE(99878)), NM(224), SITE(99879))}; invoke(t147214, NM(263), SITE(99880), t147215, uint32_t(2)); }); }); set(t147217, NM(27), t147216, SITE(99882)); t147216; }); });
(void)({ const Value t147218 = get(K_68302, NM(160), SITE(99883)); ({ const Value t147219[] = {({ const Value t147220 = P15_68306; ({ const Value t147221[] = {add(Value(a2_68310), e_68315)}; invoke(t147220, NM(114), SITE(99884), t147221, uint32_t(1)); }); }), ({ const Value t147222 = P15_68306; ({ const Value t147223[] = {Value(2.7)}; invoke(t147222, NM(271), SITE(99885), t147223, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t147218, NM(46), SITE(99886), t147219, uint32_t(4)); }); });
(void)({ const Value t147224[] = {K_68302, ({ const Value t147225 = P15_68306; ({ const Value t147226[] = {add(Value(a2_68310), e_68315)}; invoke(t147225, NM(114), SITE(99887), t147226, uint32_t(1)); }); }), ({ const Value t147227 = P15_68306; ({ const Value t147228[] = {Value(3.6)}; invoke(t147227, NM(271), SITE(99888), t147228, uint32_t(1)); }); }), Value((3.4 * num(get(T5_68304, NM(265), SITE(99889))))), G.WARM11_2159, Value((0.3 * num(get(get(K_68302, NM(192), SITE(99890)), NM(224), SITE(99891)))))}; call(G.glow2_2166, undefined, t147224, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// longhorns 66999
Value w10942(const Call& c) { (void)c;     Value K_68426 = c[0]; Value q2_68427 = c[1]; Value T5_68428 = c[2]; 
(void)({ const Value t147559 = K_68426; ({ const Value t147560[] = {q2_68427, TX(1487), made(SHAPE(1289), {Value(double(i32((3.0 + (num(({ const Value t147561 = T5_68428; ({ const Value t147562[] = {Value(1.0)}; invoke(t147561, NM(158), SITE(100153), t147562, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7605), TX(7606)}), listed({TX(7607), TX(7608)}), listed({TX(7609), TX(7610)}), listed({TX(7611), TX(7612)})})})}; invoke(t147559, NM(1485), SITE(100154), t147560, uint32_t(3)); }); });
return undefined;
}
// utahjuniper 67650
Value w11028(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148534[] = {Value(6.0), G.utah_2239}; call(G.set5_2232, undefined, t148534, uint32_t(2)); });
}
// function 69591
Value w11151(const Call& c) { (void)c;     Value p_69328 = c[0]; Value q2_69329 = c[1]; 
return Value(({ Value t149345 = element(p_69328, 1.0); (num(t149345) - num(element(q2_69329, 1.0))); }));
}
// oldsawmill 70286
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_69731 = c[0]; Value i_69732 = c[1]; Value T5_69733 = c[2]; 
Value P15_69734 = ({ const Value t150558[] = {K_69731, T5_69733, made(SHAPE(231), {Value((less(({ const Value t150559 = T5_69733; ({ const Value t150560[] = {Value(1.0)}; invoke(t150559, NM(158), SITE(101970), t150560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150558, uint32_t(3)); });
(void)({ const Value t150561 = P15_69734; ({ const Value t150562[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t150561, NM(275), SITE(101971), t150562, uint32_t(2)); }); });
(void)({ const Value t150563 = P15_69734; ({ const Value t150564[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t150563, NM(280), SITE(101972), t150564, uint32_t(2)); }); });
(void)({ const Value t150565 = P15_69734; ({ const Value t150566[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t150565, NM(276), SITE(101973), t150566, uint32_t(3)); }); });
(void)({ const Value t150567 = P15_69734; ({ const Value t150568[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t150567, NM(113), SITE(101974), t150568, uint32_t(5)); }); });
(void)({ const Value t150569 = P15_69734; ({ const Value t150570[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t150569, NM(275), SITE(101975), t150570, uint32_t(2)); }); });
(void)({ const Value t150571 = P15_69734; ({ const Value t150572[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t150571, NM(113), SITE(101976), t150572, uint32_t(5)); }); });
(void)({ const Value t150573 = P15_69734; ({ const Value t150574[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t150573, NM(276), SITE(101977), t150574, uint32_t(3)); }); });
{ double e_69735 = 0.0;
for (; (e_69735 < 9.0); (e_69735 = (e_69735 + 1.0))) {
(void)({ const Value t150576 = P15_69734; ({ const Value t150577[] = {Value(({ double t150578 = ((-28.0) + (Jmod(e_69735, 5.0) * 1.5)); (t150578 + ((e_69735 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_69735 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t150576, NM(262), SITE(101978), t150577, uint32_t(4)); }); });
} }
return undefined;
}
// manAt 70916
Value w11279(const Call& c) { (void)c;     Value K_70127 = c[0]; Value z_70128 = c[1]; Value x_70129 = c[2]; Value y_70130 = c[3]; Value seed2_70131 = c[4]; Value o_70132 = c[5]; 
Value l_70133 = ({ Obj* t151668 = object(2); copyInto(t151668, ({ const Value t151669 = K_70127; ({ const Value t151670[] = {seed2_70131}; invoke(t151669, NM(379), SITE(102622), t151670, uint32_t(1)); }); })); copyInto(t151668, o_70132); Value{t151668}; });
(void)({ Value t151678 = get(K_70127, NM(160), SITE(102623)); double t151679 = ({ Value t151671 = get(K_70127, NM(202), SITE(102624)); (num(t151671) / num(add(z_70128, get(K_70127, NM(314), SITE(102625))))); }); f763(t151678, x_70129, y_70130, Value(t151679), ({ Obj* t151672 = object(6); copyInto(t151672, l_70133); t151672->put(NM(154), get(K_70127, NM(154), SITE(102626))); t151672->put(NM(90), ({ const Value t151673 = get(l_70133, NM(90), SITE(102627)); truthy(t151673) ? t151673 : TX(630); })); t151672->put(NM(169), get(o_70132, NM(169), SITE(102628))); t151672->put(NM(318), Value(function(w11280, "tint", 1, {K_70127, z_70128}, 2))); t151672->put(NM(49), ({ const Value t151674 = K_70127; ({ const Value t151675[] = {get(K_70127, NM(49), SITE(102629)), Value((0.7 * (1.0 - num(({ const Value t151676 = K_70127; ({ const Value t151677[] = {z_70128}; invoke(t151676, NM(319), SITE(102630), t151677, uint32_t(1)); }); })))))}; invoke(t151674, NM(263), SITE(102631), t151675, uint32_t(2)); }); })); Value{t151672}; })); });
return undefined;
}
// milepin 71043
Value w11301(const Call& c) { (void)c;     Value K_70254 = c[0]; Value q2_70255 = c[1]; Value T5_70256 = c[2]; 
Value P15_70257 = f139(K_70254, T5_70256, undefined);
(void)({ const Value t151906 = P15_70257; ({ const Value t151907[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_70257, NM(269), SITE(102789)), Value(1.2)}; invoke(t151906, NM(276), SITE(102790), t151907, uint32_t(3)); }); });
(void)({ const Value t151908 = P15_70257; ({ const Value t151909[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t151908, NM(113), SITE(102791), t151909, uint32_t(5)); }); });
(void)({ const Value t151910 = P15_70257; ({ const Value t151911[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_70255, NM(141), SITE(102792)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t151910, NM(39), SITE(102793), t151911, uint32_t(5)); }); });
for (Walk t151912(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t151912.next();) { Value a2_70258 = t151912.now();
(void)({ const Value t151913 = P15_70257; ({ const Value t151914[] = {listed({listed({Value((num(a2_70258) - 0.25)), Value(0.0)}), listed({a2_70258, Value(0.8)}), listed({add(a2_70258, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t151913, NM(275), SITE(102794), t151914, uint32_t(2)); }); });
}
return undefined;
}
// function 73442
Value w11505(const Call& c) { (void)c;     Value p_71407 = c[0]; 
return add(({ const Value t154832 = Value((std::floor((num(p_71407) * 190.0)) / 100.0)); ({ const Value t154833[] = {Value(2.0)}; invoke(t154832, NM(195), SITE(104608), t154833, uint32_t(1)); }); }), TX(14));
}
// panes3 73851
Value w11577(const Call& c) { (void)c;     Value a2_71696 = c[0]; Value b_71697 = c[1]; Value n3_71698 = c[2]; Value y02_71699 = c[3]; Value y12_71700 = c[4]; Value t155202 = c[5]; if (t155202.undef()) t155202 = Value(0.08); Value gap3_71701 = t155202; 
Value t_71702 = TX(2);
double w_71703 = (({ double t155203 = (num(b_71697) - num(a2_71696)); (t155203 - (num(gap3_71701) * (num(n3_71698) - 1.0))); }) / num(n3_71698));
{ double i_71704 = 0.0;
for (; less(Value(i_71704), n3_71698, 0); (i_71704 = (i_71704 + 1.0))) {
{
Value x_71705 = add(a2_71696, Value(({ double t155205 = i_71704; (t155205 * num(add(Value(w_71703), gap3_71701))); })));
(void)(t_71702 = ({ Value t155210 = t_71702; add(t155210, glue({TX(260), ({ const Value t155206 = x_71705; ({ const Value t155207[] = {Value(2.0)}; invoke(t155206, NM(195), SITE(104703), t155207, uint32_t(1)); }); }), TX(231), y02_71699, TX(1709), y12_71700, TX(1970), ({ const Value t155208 = add(x_71705, Value(w_71703)); ({ const Value t155209[] = {Value(2.0)}; invoke(t155208, NM(195), SITE(104704), t155209, uint32_t(1)); }); }), TX(1709), y02_71699, TX(3766)})); }));
}
} }
return t_71702;
}
// nguni 74261
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value K_72043 = c[0]; Value q2_72044 = c[1]; Value T5_72045 = c[2]; 
(void)({ Value t155891 = ({ const Value t155890[] = {T5_72045, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2437, undefined, t155890, uint32_t(4)); }); f2758(K_72043, q2_72044, T5_72045, TX(1488), t155891, 22.0, made(SHAPE(1776), {Value(function(w11654, "each", 2, {}, 2))})); });
if (less(({ const Value t155892 = T5_72045; ({ const Value t155893[] = {Value(5.0)}; invoke(t155892, NM(158), SITE(105119), t155893, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t155894[] = {K_72043, ({ const Value t155895[] = {K_72043, get(q2_72044, NM(141), SITE(105120)), Value((-0.6))}; call(G.day10_2419, undefined, t155895, uint32_t(3)); }), Value(function(w11655, "", 0, {K_72043, q2_72044}, 2))}; call(G.show_2421, undefined, t155894, uint32_t(3)); });
}
return undefined;
}
// function 76835
Value w11931(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73398 = c.fn->held_()[0]; const double y02_73399 = num(c.fn->held_()[1]); const Value bark2_73401 = c.fn->held_()[2]; const Value m3_73402 = c.fn->held_()[3];  const Value t159788 = listOf(c[0]); Value a2_73404 = element(t159788, 0.0); Value b_73405 = element(t159788, 1.0); Value i_73406 = c[1]; 
Value x_73407 = add(a2_73404, Value((0.05 * (num(({ const Value t159789[] = {s2_73398, i_73406, Value(2.0)}; call(G.hash_260, undefined, t159789, uint32_t(3)); })) - 0.5)))); double y_73408 = Jmin(0.95, num(add(b_73405, Value((0.05 * (num(({ const Value t159790[] = {s2_73398, i_73406, Value(3.0)}; call(G.hash_260, undefined, t159790, uint32_t(3)); })) - 0.5)))))); double kx2_73409 = (num(x_73407) * 0.5); Value ky2_73410 = ({ const Value t159791[] = {Value(y02_73399), Value(y_73408), Value(0.55)}; call(G.mix3_257, undefined, t159791, uint32_t(3)); });
if ((!equal(i_73406, Value(4.0)) && !equal(i_73406, Value(5.0)))) {
(void)({ const Value t159792 = bark2_73401; ({ const Value t159793[] = {({ const Value t159794[] = {Value(0.0), Value(y02_73399), Value(kx2_73409), ky2_73410, Value(0.013), Value(0.009)}; call(G.stick3_2524, undefined, t159794, uint32_t(6)); }), ({ const Value t159795[] = {Value(kx2_73409), ky2_73410, x_73407, Value(y_73408), Value(0.009), Value(0.004)}; call(G.stick3_2524, undefined, t159795, uint32_t(6)); })}; invoke(t159792, NM(2), SITE(107559), t159793, uint32_t(2)); }); });
}
double r_73411 = (0.085 + (0.035 * num(({ const Value t159796[] = {s2_73398, i_73406, Value(4.0)}; call(G.hash_260, undefined, t159796, uint32_t(3)); }))));
(void)({ const Value t159797 = m3_73402; ({ const Value t159798[] = {({ const Value t159799[] = {add(Value((num(s2_73398) * 9.0)), i_73406), x_73407, Value(y_73408), Value(r_73411), Value((r_73411 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t159799, uint32_t(7)); }), ({ const Value t159800[] = {add(Value((num(s2_73398) * 5.0)), i_73406), add(x_73407, Value((((less(({ const Value t159801[] = {s2_73398, i_73406, Value(5.0)}; call(G.hash_260, undefined, t159801, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r_73411) * 0.9))), Value((y_73408 - 0.035)), Value((r_73411 * 0.62)), Value((r_73411 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t159800, uint32_t(7)); })}; invoke(t159797, NM(2), SITE(107560), t159798, uint32_t(2)); }); });
return undefined;
}
// plant4 77481
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73480 = c[0]; Value P15_73481 = c[1]; Value a2_73482 = c[2]; Value h4_73483 = c[3]; Value s2_73484 = c[4]; Value q2_73485 = c[5]; 
const Value t159961 = K_73480; needObject(t159961); Value c2_73486 = get(t159961, NM(160), SITE(107662)); Value G17_73487 = ({ const Value t159962[] = {s2_73484}; call(G.palm4_2529, undefined, t159962, uint32_t(1)); });
(void)({ const Value t159969 = ({ const Value t159963 = K_73480; ({ const Value t159964[] = {({ const Value t159965 = K_73480; ({ const Value t159966[] = {({ const Value t159967 = get(K_73480, NM(192), SITE(107663)); ({ const Value t159968[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t159967, NM(297), SITE(107664), t159968, uint32_t(1)); }); }), get(get(K_73480, NM(192), SITE(107665)), NM(79), SITE(107666)), Value((0.35 * num(get(get(K_73480, NM(192), SITE(107667)), NM(224), SITE(107668)))))}; invoke(t159965, NM(264), SITE(107669), t159966, uint32_t(3)); }); })}; invoke(t159963, NM(263), SITE(107670), t159964, uint32_t(1)); }); }); set(c2_73486, NM(27), t159969, SITE(107671)); t159969; });
(void)f11964(listed({get(G17_73487, NM(230), SITE(107672))}), c2_73486, P15_73481, a2_73482, h4_73483);
(void)({ const Value t159970 = q2_73485; set(c2_73486, NM(27), t159970, SITE(107673)); t159970; });
(void)f11964(({ const Value t159971 = get(G17_73487, NM(229), SITE(107674)); ({ const Value t159972[] = {Value(function(w11965, "", 1, {G17_73487}, 2))}; invoke(t159971, NM(53), SITE(107675), t159972, uint32_t(1)); }); }), c2_73486, P15_73481, a2_73482, h4_73483);
return undefined;
}
// bigmarket 78103
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_73927 = c[0]; Value i_73928 = c[1]; Value T5_73929 = c[2]; 
const Value t161376 = T5_73929; needObject(t161376); Value r_73930 = get(t161376, NM(158), SITE(108588)); Value P15_73931 = ({ const Value t161377[] = {K_73927, i_73928, T5_73929, Value(22.0)}; call(G.street2_2567, undefined, t161377, uint32_t(4)); }); Value mat5_73932 = ({ const Value t161378[] = {K_73927}; call(G.near6_2510, undefined, t161378, uint32_t(1)); }); const Value t161379 = K_73927; needObject(t161379); Value c2_73933 = get(t161379, NM(160), SITE(108589)); Value L3_73934 = get(t161379, NM(192), SITE(108590));
(void)({ const double t161380 = 0.9; set(c2_73933, NM(183), Value(t161380), SITE(108591)); t161380; });
(void)({ const Value t161381 = P15_73931; ({ const Value t161382[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t161383[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_73932, undefined, t161383, uint32_t(1)); })}; invoke(t161381, NM(513), SITE(108592), t161382, uint32_t(2)); }); });
(void)({ const Value t161384 = P15_73931; ({ const Value t161385[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t161386 = K_73927; ({ const Value t161387[] = {({ const Value t161388 = K_73927; ({ const Value t161389[] = {({ const Value t161390 = L3_73934; ({ const Value t161391[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t161390, NM(297), SITE(108593), t161391, uint32_t(1)); }); }), G.WARM14_2504, Value((0.5 * num(get(L3_73934, NM(224), SITE(108594)))))}; invoke(t161388, NM(264), SITE(108595), t161389, uint32_t(3)); }); })}; invoke(t161386, NM(263), SITE(108596), t161387, uint32_t(1)); }); })}; invoke(t161384, NM(113), SITE(108597), t161385, uint32_t(5)); }); });
{ double e_73935 = 0.0;
for (; (e_73935 < 9.0); (e_73935 = (e_73935 + 1.0))) {
(void)({ const Value t161393 = P15_73931; ({ const Value t161394[] = {Value(((-18.0) + (e_73935 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t161395[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_73932, undefined, t161395, uint32_t(1)); })}; invoke(t161393, NM(113), SITE(108598), t161394, uint32_t(5)); }); });
} }
(void)({ const Value t161396 = P15_73931; ({ const Value t161397[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t161398[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_73932, undefined, t161398, uint32_t(1)); })}; invoke(t161396, NM(113), SITE(108599), t161397, uint32_t(5)); }); });
(void)({ const Value t161399 = P15_73931; ({ const Value t161400[] = {({ const Value t161402 = ({ const Value t161401[] = {get(K_73927, NM(150), SITE(108600)), get(i_73928, NM(78), SITE(108601)), TX(3704)}; call(G.wordAt_343, undefined, t161401, uint32_t(3)); }); truthy(t161402) ? t161402 : TX(8184); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t161403 = K_73927; ({ const Value t161404[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t161403, NM(263), SITE(108602), t161404, uint32_t(2)); }); })}; invoke(t161399, NM(39), SITE(108603), t161400, uint32_t(5)); }); });
{ double e_73936 = 0.0;
for (; (e_73936 < 8.0); (e_73936 = (e_73936 + 1.0))) {
{
double a2_73937 = ((-17.0) + (e_73936 * 4.4)); Value q2_73938 = ({ const Value t161406[] = {({ Value t161407 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t161407, Jmod(e_73936, 4.0)); })}; call(mat5_73932, undefined, t161406, uint32_t(1)); });
(void)({ const Value t161408 = P15_73931; ({ const Value t161409[] = {listed({listed({Value(a2_73937), Value(2.6)}), listed({Value((a2_73937 + 0.5)), Value(3.3)}), listed({Value((a2_73937 + 3.3)), Value(3.3)}), listed({Value((a2_73937 + 3.8)), Value(2.6)})}), q2_73938}; invoke(t161408, NM(275), SITE(108604), t161409, uint32_t(2)); }); });
(void)({ const Value t161410 = P15_73931; ({ const Value t161411[] = {Value((a2_73937 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t161412[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_73932, undefined, t161412, uint32_t(1)); })}; invoke(t161410, NM(113), SITE(108605), t161411, uint32_t(5)); }); });
{ double k_73939 = 0.0;
for (; (k_73939 < 5.0); (k_73939 = (k_73939 + 1.0))) {
(void)({ const Value t161414 = P15_73931; ({ const Value t161415[] = {Value(((a2_73937 + 0.7) + (k_73939 * 0.55))), Value(0.95), Value(0.26), ({ const Value t161416[] = {({ Value t161418 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t161418, Jmod(({ double t161417 = e_73936; (t161417 + k_73939); }), 4.0)); })}; call(mat5_73932, undefined, t161416, uint32_t(1)); }), Value(false)}; invoke(t161414, NM(262), SITE(108606), t161415, uint32_t(5)); }); });
} }
if (less(get(L3_73934, NM(224), SITE(108607)), Value(0.01), 1)) {
(void)({ const Value t161419[] = {K_73927, P15_73931, listed({listed({Value((a2_73937 + 1.8)), Value(2.5)})}), G.WARM14_2504, Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t161419, uint32_t(6)); });
}
}
} }
{ double e_73940 = 0.0;
for (; (e_73940 < 5.0); (e_73940 = (e_73940 + 1.0))) {
(void)({ const Value t161421[] = {K_73927, Value(({ double t161424 = ({ double t161422 = (num(get(i_73928, NM(78), SITE(108608))) - 15.0); (t161422 + (e_73940 * 7.0)); }); (t161424 + (2.0 * num(({ const Value t161423[] = {Value(e_73940)}; call(r_73930, undefined, t161423, uint32_t(1)); })))); })), Value((num(get(i_73928, NM(139), SITE(108609))) - 1.6)), Value(({ double t161425 = Jmod(num(get(i_73928, NM(137), SITE(108610))), 50.0); (t161425 + e_73940); })), made(SHAPE(235), {Value((truthy(double(i32(e_73940) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_73940, 2.0)) ? ({ 0.0; undefined; }) : TX(949))})}; call(G.farmer_2562, undefined, t161421, uint32_t(5)); });
} }
return undefined;
}
// fumaroles 80115
Value w12122(const Call& c) { Globals& G = *now_; (void)c;     Value K_74824 = c[0]; Value i_74825 = c[1]; Value T5_74826 = c[2]; 
Value P15_74827 = ({ const Value t163936[] = {K_74824, T5_74826, Value(1.0), Value(2.0)}; call(G.P0_2589, undefined, t163936, uint32_t(4)); }); const Value t163937 = T5_74826; needObject(t163937); Value r_74828 = get(t163937, NM(158), SITE(110258)); const Value t163938 = K_74824; needObject(t163938); Value c2_74829 = get(t163938, NM(160), SITE(110259)); Value L3_74830 = get(t163938, NM(192), SITE(110260)); Value time_74831 = get(t163938, NM(154), SITE(110261));
(void)({ const Value t163939 = P15_74827; ({ const Value t163940[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t163941 = T5_74826; ({ const Value t163942[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t163941, NM(270), SITE(110262), t163942, uint32_t(1)); }); })}; invoke(t163939, NM(275), SITE(110263), t163940, uint32_t(2)); }); });
{ double e_74832 = 0.0;
for (; (e_74832 < 7.0); (e_74832 = (e_74832 + 1.0))) {
(void)({ const Value t163944 = P15_74827; ({ const Value t163945[] = {({ const Value t163946[] = {({ Value t163947 = get(i_74825, NM(137), SITE(110264)); add(t163947, Value(e_74832)); }), Value(({ double t163949 = ((-21.0) + (e_74832 * 7.0)); (t163949 + (2.0 * num(({ const Value t163948[] = {Value(e_74832)}; call(r_74828, undefined, t163948, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t163950[] = {Value((10.0 + e_74832))}; call(r_74828, undefined, t163950, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2527, undefined, t163946, uint32_t(7)); }), ({ const Value t163951 = T5_74826; ({ const Value t163952[] = {(truthy(double(i32(e_74832) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t163951, NM(270), SITE(110265), t163952, uint32_t(1)); }); }), Value(false)}; invoke(t163944, NM(275), SITE(110266), t163945, uint32_t(3)); }); });
} }
{ double e_74833 = 0.0;
for (; (e_74833 < 14.0); (e_74833 = (e_74833 + 1.0))) {
{
double a2_74834 = ({ double t163955 = ((-30.0) + (e_74833 * 4.6)); (t163955 + (2.0 * num(({ const Value t163954[] = {Value((20.0 + e_74833))}; call(r_74828, undefined, t163954, uint32_t(1)); })))); }); double s2_74835 = (0.7 + (1.5 * num(({ const Value t163956[] = {Value((40.0 + e_74833))}; call(r_74828, undefined, t163956, uint32_t(1)); }))));
(void)({ const Value t163957 = P15_74827; ({ const Value t163958[] = {listed({listed({Value((a2_74834 - (s2_74835 * 1.3))), Value((-0.2))}), listed({Value((a2_74834 - (s2_74835 * 0.9))), Value((s2_74835 * 0.5))}), listed({Value((a2_74834 - (s2_74835 * 0.3))), Value((s2_74835 * (0.7 + (0.5 * num(({ const Value t163959[] = {Value((60.0 + e_74833))}; call(r_74828, undefined, t163959, uint32_t(1)); }))))))}), listed({Value((a2_74834 + (s2_74835 * 0.4))), Value((s2_74835 * 0.8))}), listed({Value((a2_74834 + (s2_74835 * 0.9))), Value((s2_74835 * 0.3))}), listed({Value((a2_74834 + (s2_74835 * 1.4))), Value((-0.2))})}), ({ const Value t163960 = T5_74826; ({ const Value t163961[] = {(truthy(double(i32(e_74833) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t163960, NM(270), SITE(110267), t163961, uint32_t(1)); }); }), Value(false)}; invoke(t163957, NM(275), SITE(110268), t163958, uint32_t(3)); }); });
}
} }
{ double j_74836 = 0.0;
for (; (j_74836 < 4.0); (j_74836 = (j_74836 + 1.0))) {
{ double e_74837 = 0.0;
for (; (e_74837 < 7.0); (e_74837 = (e_74837 + 1.0))) {
{
Value u_74838 = ({ double t163964 = e_74837; f61(time_74831, 0.1, t163964, Value(7.0), Value((j_74836 * 0.13))); });
(void)({ Value t163977 = ({ const Value t163965 = P15_74827; ({ const Value t163966[] = {Value(({ double t163969 = ({ double t163967 = ((-20.0) + (j_74836 * 13.0)); (t163967 + ((9.0 * num(u_74838)) * num(u_74838))); }); (t163969 + (std::sin(({ double t163968 = (num(u_74838) * 6.0); (t163968 + j_74836); })) * 0.8)); }))}; invoke(t163965, NM(114), SITE(110269), t163966, uint32_t(1)); }); }); Value t163978 = ({ const Value t163970 = P15_74827; ({ const Value t163971[] = {Value((3.0 + (14.0 * num(u_74838))))}; invoke(t163970, NM(271), SITE(110270), t163971, uint32_t(1)); }); }); double t163979 = ({ double t163972 = (1.0 + (4.4 * num(u_74838))); (t163972 * num(get(T5_74826, NM(265), SITE(110271)))); }); Value t163980 = ({ const Value t163973 = K_74824; ({ const Value t163974[] = {get(L3_74830, NM(303), SITE(110272)), G.WHITE14_2585, Value((0.3 + (0.4 * num(get(L3_74830, NM(293), SITE(110273))))))}; invoke(t163973, NM(264), SITE(110274), t163974, uint32_t(3)); }); }); double t163981 = ({ double t163976 = (0.55 * (1.0 - num(u_74838))); (t163976 * num(({ const Value t163975[] = {u_74838, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t163975, uint32_t(3)); }))); }); f69(c2_74829, t163977, t163978, t163979, t163980, Value(t163981), Value(e_74837)); });
}
} }
} }
return undefined;
}
// greattemple 80235
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value K_74925 = c[0]; Value i_74926 = c[1]; Value T5_74927 = c[2]; 
const Value t164253 = T5_74927; needObject(t164253); Value r_74928 = get(t164253, NM(158), SITE(110426)); Value P15_74929 = ({ const Value t164254[] = {K_74925, T5_74927}; call(G.P0_2589, undefined, t164254, uint32_t(2)); }); const Value t164255 = K_74925; needObject(t164255); Value L3_74930 = get(t164255, NM(192), SITE(110427)); Value w_74931 = ({ const Value t164256 = T5_74927; ({ const Value t164257[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t164256, NM(270), SITE(110428), t164257, uint32_t(1)); }); }); Value g_74932 = ({ const Value t164258 = T5_74927; ({ const Value t164259[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t164258, NM(270), SITE(110429), t164259, uint32_t(1)); }); }); Value dk_74933 = ({ const Value t164260[] = {K_74925, Value(0.5)}; call(G.shade5_2590, undefined, t164260, uint32_t(2)); }); double H6_74934 = (44.0 + (10.0 * num(({ const Value t164261[] = {Value(1.0)}; call(r_74928, undefined, t164261, uint32_t(1)); })))); double u_74935 = (H6_74934 / 52.0);
(void)({ const Value t164262 = P15_74929; ({ const Value t164263[] = {Value(((-46.0) * u_74935)), Value(0.0), Value((92.0 * u_74935)), Value(3.0), ({ const Value t164264 = T5_74927; ({ const Value t164265[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t164264, NM(270), SITE(110430), t164265, uint32_t(1)); }); })}; invoke(t164262, NM(113), SITE(110431), t164263, uint32_t(5)); }); });
{ double e_74937 = 0.0;
for (; (e_74937 < 12.0); (e_74937 = (e_74937 + 1.0))) {
(void)({ const Value t164267 = P15_74929; ({ const Value t164268[] = {Value((((-45.0) + (e_74937 * 8.2)) * u_74935)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t164269 = T5_74927; ({ const Value t164270[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t164269, NM(270), SITE(110432), t164270, uint32_t(1)); }); }), Value(false)}; invoke(t164267, NM(113), SITE(110433), t164268, uint32_t(6)); }); });
} }
Value st4_74936 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t164271(st4_74936); t164271.next();) { const Value t164272 = listOf(t164271.now()); Value a2_74938 = element(t164272, 0.0); Value y_74939 = element(t164272, 1.0); Value h4_74940 = element(t164272, 2.0);
{
(void)({ const Value t164273 = P15_74929; ({ const Value t164274[] = {Value(((-num(a2_74938)) * u_74935)), Value((num(y_74939) * u_74935)), Value(((2.0 * num(a2_74938)) * u_74935)), Value((num(h4_74940) * u_74935)), w_74931}; invoke(t164273, NM(113), SITE(110434), t164274, uint32_t(5)); }); });
(void)({ const Value t164275 = P15_74929; ({ const Value t164276[] = {listed({listed({listed({Value(((-num(a2_74938)) * u_74935)), Value((num(add(y_74939, h4_74940)) * u_74935))}), listed({Value((num(a2_74938) * u_74935)), Value((num(add(y_74939, h4_74940)) * u_74935))})})}), g_74932, Value(Jmax(1.0, (0.3 * num(get(T5_74927, NM(265), SITE(110435))))))}; invoke(t164275, NM(276), SITE(110436), t164276, uint32_t(3)); }); });
for (Walk t164277(listed({Value((-1.0)), Value(1.0)})); t164277.next();) { Value d_74941 = t164277.now();
(void)({ const Value t164278 = P15_74929; ({ const Value t164279[] = {listed({listed({Value(((num(d_74941) * num(a2_74938)) * u_74935)), Value((num(add(y_74939, h4_74940)) * u_74935))}), listed({Value(((num(d_74941) * (num(a2_74938) - 1.1)) * u_74935)), Value((num(add(add(y_74939, h4_74940), Value(3.4))) * u_74935))}), listed({Value(((num(d_74941) * (num(a2_74938) - 2.2)) * u_74935)), Value((num(add(y_74939, h4_74940)) * u_74935))})}), w_74931}; invoke(t164278, NM(275), SITE(110437), t164279, uint32_t(2)); }); });
}
}
}
for (Walk t164280(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t164280.next();) { Value a2_74942 = t164280.now();
{
(void)({ const Value t164281 = P15_74929; ({ const Value t164282[] = {listed({listed({Value(((num(a2_74942) - 5.0) * u_74935)), Value(0.0)}), listed({Value(((num(a2_74942) - 5.0) * u_74935)), Value((8.0 * u_74935))}), listed({Value((num(a2_74942) * u_74935)), Value(((truthy(a2_74942) ? 13.0 : 16.0) * u_74935))}), listed({Value((num(add(a2_74942, Value(5.0))) * u_74935)), Value((8.0 * u_74935))}), listed({Value((num(add(a2_74942, Value(5.0))) * u_74935)), Value(0.0)})}), w_74931}; invoke(t164281, NM(275), SITE(110438), t164282, uint32_t(2)); }); });
(void)({ const Value t164283 = P15_74929; ({ const Value t164284[] = {listed({listed({Value(((num(a2_74942) - 1.8) * u_74935)), Value(0.0)}), listed({Value(((num(a2_74942) - 1.8) * u_74935)), Value((4.4 * u_74935))}), listed({Value(((num(a2_74942) - 1.6) * u_74935)), Value((6.6 * u_74935)), Value((num(a2_74942) * u_74935)), Value((6.8 * u_74935))}), listed({Value((num(add(a2_74942, Value(1.6))) * u_74935)), Value((6.6 * u_74935)), Value((num(add(a2_74942, Value(1.8))) * u_74935)), Value((4.4 * u_74935))}), listed({Value((num(add(a2_74942, Value(1.8))) * u_74935)), Value(0.0)})}), dk_74933}; invoke(t164283, NM(513), SITE(110439), t164284, uint32_t(2)); }); });
}
}
(void)({ const Value t164285 = P15_74929; ({ const Value t164286[] = {listed({listed({Value(((-9.0) * u_74935)), Value((25.6 * u_74935))}), listed({Value(((-9.0) * u_74935)), Value((36.0 * u_74935)), Value(((-3.0) * u_74935)), Value((42.0 * u_74935))}), listed({Value(((-0.7) * u_74935)), Value((47.0 * u_74935))}), listed({Value(0.0), Value(H6_74934)}), listed({Value((0.7 * u_74935)), Value((47.0 * u_74935))}), listed({Value((3.0 * u_74935)), Value((42.0 * u_74935))}), listed({Value((9.0 * u_74935)), Value((36.0 * u_74935)), Value((9.0 * u_74935)), Value((25.6 * u_74935))})}), g_74932}; invoke(t164285, NM(513), SITE(110440), t164286, uint32_t(2)); }); });
(void)({ const Value t164287 = P15_74929; ({ const Value t164288[] = {({ const Value t164289 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t164290[] = {Value(function(w12135, "", 1, {Value(u_74935)}, 2))}; invoke(t164289, NM(16), SITE(110441), t164290, uint32_t(1)); }); }), ({ const Value t164291[] = {K_74925, Value(0.22)}; call(G.shade5_2590, undefined, t164291, uint32_t(2)); }), Value(0.8)}; invoke(t164287, NM(276), SITE(110442), t164288, uint32_t(3)); }); });
if (less(get(L3_74930, NM(224), SITE(110443)), Value(0.01), 1)) {
{
(void)({ const Value t164292[] = {K_74925, ({ const Value t164293 = P15_74929; ({ const Value t164294[] = {Value(0.0)}; invoke(t164293, NM(114), SITE(110444), t164294, uint32_t(1)); }); }), ({ const Value t164295 = P15_74929; ({ const Value t164296[] = {Value((24.0 * u_74935))}; invoke(t164295, NM(271), SITE(110445), t164296, uint32_t(1)); }); }), Value(((46.0 * u_74935) * num(get(T5_74927, NM(265), SITE(110446))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_74930, NM(224), SITE(110447)))))}; call(G.glow3_2514, undefined, t164292, uint32_t(6)); });
(void)({ Value t164300 = get(K_74925, NM(160), SITE(110450)); ({ const Value t164299 = ({ const Value t164297 = K_74925; ({ const Value t164298[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_74930, NM(224), SITE(110448)))))}; invoke(t164297, NM(263), SITE(110449), t164298, uint32_t(2)); }); }); set(t164300, NM(27), t164299, SITE(110451)); t164299; }); });
(void)({ const Value t164301 = get(K_74925, NM(160), SITE(110452)); ({ const Value t164302[] = {({ const Value t164303 = P15_74929; ({ const Value t164304[] = {Value(((-30.0) * u_74935))}; invoke(t164303, NM(114), SITE(110453), t164304, uint32_t(1)); }); }), ({ const Value t164305 = P15_74929; ({ const Value t164306[] = {Value((12.0 * u_74935))}; invoke(t164305, NM(271), SITE(110454), t164306, uint32_t(1)); }); }), Value(((60.0 * u_74935) * num(get(T5_74927, NM(265), SITE(110455))))), Value(((12.0 * u_74935) * num(get(T5_74927, NM(265), SITE(110456)))))}; invoke(t164301, NM(46), SITE(110457), t164302, uint32_t(4)); }); });
}
}
if (less(get(L3_74930, NM(292), SITE(110458)), Value(0.2), 1)) {
{
double d_74945 = (num(({ const Value t164307[] = {K_74925}; call(G.sunSide2_2517, undefined, t164307, uint32_t(1)); })) * u_74935);
(void)({ const Value t164308 = P15_74929; ({ const Value t164309[] = {listed({listed({Value((7.6 * d_74945)), Value((27.0 * u_74935))}), listed({Value((7.4 * d_74945)), Value((35.0 * u_74935)), Value((2.6 * d_74945)), Value((41.0 * u_74935))}), listed({Value((4.4 * d_74945)), Value((34.0 * u_74935)), Value((4.4 * d_74945)), Value((27.0 * u_74935))})}), ({ const Value t164310 = K_74925; ({ const Value t164311[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_74930, NM(292), SITE(110459)))))}; invoke(t164310, NM(263), SITE(110460), t164311, uint32_t(2)); }); }), Value(false)}; invoke(t164308, NM(513), SITE(110461), t164309, uint32_t(3)); }); });
}
}
return undefined;
}
// brickshrines 80265
Value w12136(const Call& c) { Globals& G = *now_; (void)c;     Value K_74946 = c[0]; Value i_74947 = c[1]; Value T5_74948 = c[2]; 
const Value t164312 = T5_74948; needObject(t164312); Value r_74949 = get(t164312, NM(158), SITE(110462)); Value P15_74950 = ({ const Value t164313[] = {K_74946, T5_74948, Value((less(({ const Value t164314[] = {Value(1.0)}; call(r_74949, undefined, t164314, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2589, undefined, t164313, uint32_t(4)); }); double n3_74951 = (3.0 + double(i32((num(({ const Value t164315[] = {Value(2.0)}; call(r_74949, undefined, t164315, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_74952 = (n3_74951 - 1.0);
for (; (e_74952 >= 0.0); (e_74952 = (e_74952 - 1.0))) {
(void)({ double t164324 = ({ double t164318 = ((e_74952 - ((n3_74951 - 1.0) / 2.0)) * 10.5); (t164318 + (2.0 * num(({ const Value t164317[] = {Value((3.0 + e_74952))}; call(r_74949, undefined, t164317, uint32_t(1)); })))); }); double t164325 = ((e_74952 == 1.0) ? (13.0 + (4.0 * num(({ const Value t164319[] = {Value(10.0)}; call(r_74949, undefined, t164319, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t164320[] = {Value((11.0 + e_74952))}; call(r_74949, undefined, t164320, uint32_t(1)); }))))); Value t164326 = ((e_74952 == 1.0) ? Value((less(({ const Value t164321[] = {Value(12.0)}; call(r_74949, undefined, t164321, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t164323 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t164323, Jmod(num(({ double t164322 = e_74952; add(Value(t164322), get(i_74947, NM(137), SITE(110463))); })), 5.0)); })); Value t164327 = get(T5_74948, NM(270), SITE(110464)); f2933(K_74946, P15_74950, t164324, Value(t164325), t164326, t164327, r_74949, (20.0 + (e_74952 * 3.0)), true); });
} }
if (((less(get(T5_74948, NM(265), SITE(110465)), Value(3.0), 1) && less(get(get(K_74946, NM(192), SITE(110466)), NM(224), SITE(110467)), Value(0.7), 0)) && less(({ const Value t164328[] = {Value(5.0)}; call(r_74949, undefined, t164328, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_74953 = ({ Value t164329 = get(i_74947, NM(78), SITE(110468)); add(t164329, Value((num(get(P15_74950, NM(145), SITE(110469))) * 16.0))); });
(void)({ const Value t164330 = K_74946; ({ const Value t164331[] = {X_74953, Value((num(get(i_74947, NM(139), SITE(110470))) - 1.5)), ({ Obj* t164332 = object(3); copyInto(t164332, ({ const Value t164333 = K_74946; ({ const Value t164334[] = {get(i_74947, NM(137), SITE(110471))}; invoke(t164333, NM(379), SITE(110472), t164334, uint32_t(1)); }); })); t164332->put(NM(145), Value((-num(get(P15_74950, NM(145), SITE(110473)))))); t164332->put(NM(58), TX(950)); Value{t164332}; })}; invoke(t164330, NM(157), SITE(110474), t164331, uint32_t(3)); }); });
(void)({ const Value t164335[] = {K_74946, add(X_74953, Value(3.0)), Value((num(get(i_74947, NM(139), SITE(110475))) - 1.5)), Value(double(i32(num(get(i_74947, NM(137), SITE(110476)))) & i32(7.0)))}; call(G.scoot_2576, undefined, t164335, uint32_t(4)); });
}
}
return undefined;
}
// r 80279
Value f12138(double e_74975, Value i_74955, Box* j_74963) { Globals& G = *now_; 
return ({ const Value t164400[] = {get(i_74955, NM(137), SITE(110528)), Value(((num(j_74963->v) * 9.0) + e_74975))}; call(G.hash_260, undefined, t164400, uint32_t(2)); });
}
// villagemosque 80440
Value w12153(const Call& c) { Globals& G = *now_; (void)c;     Value K_75084 = c[0]; Value i_75085 = c[1]; Value T5_75086 = c[2]; 
const Value t164699 = T5_75086; needObject(t164699); Value r_75087 = get(t164699, NM(158), SITE(110693)); Value P15_75088 = ({ const Value t164700[] = {K_75084, T5_75086, Value((less(({ const Value t164701[] = {Value(1.0)}; call(r_75087, undefined, t164701, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2589, undefined, t164700, uint32_t(4)); }); Value wall5_75089 = ({ const Value t164702 = T5_75086; ({ const Value t164703[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t164702, NM(270), SITE(110694), t164703, uint32_t(1)); }); }); Value green4_75090 = ({ const Value t164704 = T5_75086; ({ const Value t164705[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t164704, NM(270), SITE(110695), t164705, uint32_t(1)); }); }); Value gold2_75091 = ({ const Value t164706 = T5_75086; ({ const Value t164707[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t164706, NM(270), SITE(110696), t164707, uint32_t(1)); }); }); bool old3_75092 = less(({ const Value t164708[] = {Value(2.0)}; call(r_75087, undefined, t164708, uint32_t(1)); }), Value(0.5), 0); const Value t164709 = K_75084; needObject(t164709); Value L3_75093 = get(t164709, NM(192), SITE(110697));
(void)({ const Value t164710 = P15_75088; ({ const Value t164711[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t164712 = T5_75086; ({ const Value t164713[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t164712, NM(270), SITE(110698), t164713, uint32_t(1)); }); })}; invoke(t164710, NM(113), SITE(110699), t164711, uint32_t(5)); }); });
(void)({ const Value t164714 = P15_75088; ({ const Value t164715[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall5_75089}; invoke(t164714, NM(113), SITE(110700), t164715, uint32_t(5)); }); });
{ double e_75095 = 0.0;
for (; (e_75095 < 5.0); (e_75095 = (e_75095 + 1.0))) {
{
double a3_75096 = ((-7.0) + (e_75095 * 3.5));
(void)({ const Value t164717 = P15_75088; ({ const Value t164718[] = {listed({listed({Value((a3_75096 - 1.0)), Value(0.6)}), listed({Value((a3_75096 - 1.0)), Value(2.6)}), listed({Value((a3_75096 - 0.9)), Value(3.6), Value(a3_75096), Value(4.0)}), listed({Value((a3_75096 + 0.9)), Value(3.6), Value((a3_75096 + 1.0)), Value(2.6)}), listed({Value((a3_75096 + 1.0)), Value(0.6)})}), ((e_75095 == 2.0) ? ({ const Value t164719 = T5_75086; ({ const Value t164720[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t164719, NM(270), SITE(110701), t164720, uint32_t(1)); }); }) : ({ const Value t164721[] = {K_75084, Value((0.1 + (0.1 * e_75095)))}; call(G.pane3_2512, undefined, t164721, uint32_t(2)); }))}; invoke(t164717, NM(513), SITE(110702), t164718, uint32_t(2)); }); });
}
} }
(void)({ const Value t164722 = P15_75088; ({ const Value t164723[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_75090}; invoke(t164722, NM(113), SITE(110703), t164723, uint32_t(5)); }); });
if (old3_75092) {
for (Walk t164724(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t164724.next();) { const Value t164725 = listOf(t164724.now()); Value w_75097 = element(t164725, 0.0); Value y_75098 = element(t164725, 1.0); Value h4_75099 = element(t164725, 2.0);
{
(void)({ const Value t164726 = P15_75088; ({ const Value t164727[] = {listed({listed({Value((-num(w_75097))), y_75098}), listed({Value(((-num(w_75097)) * 0.4)), add(y_75098, h4_75099)}), listed({Value((num(w_75097) * 0.4)), add(y_75098, h4_75099)}), listed({w_75097, y_75098})}), green4_75090}; invoke(t164726, NM(275), SITE(110704), t164727, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t164728 = P15_75088; ({ const Value t164729[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall5_75089}; invoke(t164728, NM(113), SITE(110705), t164729, uint32_t(5)); }); });
(void)({ const Value t164730 = P15_75088; ({ const Value t164731[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_75091}; invoke(t164730, NM(513), SITE(110706), t164731, uint32_t(2)); }); });
}
}
(void)({ const Value t164732 = P15_75088; ({ const Value t164733[] = {listed({listed({listed({Value(0.0), Value((old3_75092 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_75092 ? 14.0 : 13.4))})})}), gold2_75091, Value(1.3)}; invoke(t164732, NM(276), SITE(110707), t164733, uint32_t(3)); }); });
double a2_75094 = 13.0;
(void)({ const Value t164734 = P15_75088; ({ const Value t164735[] = {Value((a2_75094 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall5_75089}; invoke(t164734, NM(113), SITE(110708), t164735, uint32_t(5)); }); });
(void)({ const Value t164736 = P15_75088; ({ const Value t164737[] = {Value((a2_75094 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_75090}; invoke(t164736, NM(113), SITE(110709), t164737, uint32_t(5)); }); });
(void)({ const Value t164738 = P15_75088; ({ const Value t164739[] = {Value((a2_75094 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall5_75089}; invoke(t164738, NM(113), SITE(110710), t164739, uint32_t(5)); }); });
(void)({ const Value t164740 = P15_75088; ({ const Value t164741[] = {listed({listed({Value((a2_75094 - 1.1)), Value(15.6)}), listed({Value((a2_75094 - 1.2)), Value(17.2), Value(a2_75094), Value(18.4)}), listed({Value((a2_75094 + 1.2)), Value(17.2), Value((a2_75094 + 1.1)), Value(15.6)})}), (old3_75092 ? green4_75090 : gold2_75091)}; invoke(t164740, NM(513), SITE(110711), t164741, uint32_t(2)); }); });
(void)({ const Value t164742[] = {K_75084, P15_75088, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t164743 = T5_75086; ({ const Value t164744[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t164743, NM(270), SITE(110712), t164744, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t164742, uint32_t(6)); });
if (less(get(L3_75093, NM(224), SITE(110713)), Value(0.01), 1)) {
{
(void)({ const Value t164745[] = {K_75084, ({ const Value t164746 = P15_75088; ({ const Value t164747[] = {Value(0.0)}; invoke(t164746, NM(114), SITE(110714), t164747, uint32_t(1)); }); }), ({ const Value t164748 = P15_75088; ({ const Value t164749[] = {Value(5.0)}; invoke(t164748, NM(271), SITE(110715), t164749, uint32_t(1)); }); }), Value((14.0 * num(get(T5_75086, NM(265), SITE(110716))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_75093, NM(224), SITE(110717)))))}; call(G.glow3_2514, undefined, t164745, uint32_t(6)); });
(void)({ const Value t164750[] = {K_75084, P15_75088, listed({listed({listed({Value((a2_75094 - 1.7)), Value(12.9)}), listed({Value((a2_75094 + 1.7)), Value(12.9)})})}), get(G.NEON3_2508, NM(72), SITE(110718)), Value(1.2)}; call(G.tube4_2515, undefined, t164750, uint32_t(5)); });
(void)({ const Value t164751[] = {K_75084, P15_75088, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM15_2586, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t164751, uint32_t(6)); });
}
}
return undefined;
}
// function 80497
Value w12155(const Call& c) { (void)c;     Value __75120 = c[0]; Value e_75121 = c[1]; 
return listed({Value(((-22.0) + (num(e_75121) * 4.4))), Value(2.0)});
}
// function 81573
Value w12228(const Call& c) { (void)c;   const Value a2_75632 = c.fn->held_()[0]; const double d_75638 = num(c.fn->held_()[1]);  Value __75639 = c[0]; Value e_75640 = c[1]; 
return listed({add(a2_75632, Value((d_75638 * f12226(((num(e_75640) * 100.0) / 12.0))))), Value(((num(e_75640) * 100.0) / 12.0))});
}
// teeth 81990
Value f12269(double a2_75951, Value b_75952, Value y_75953, Value q2_75954, Value P15_75947) { 
{ double x_75955 = a2_75951;
for (; ({ double t167187 = x_75955; (t167187 < (num(b_75952) - 0.5)); }); (void)(x_75955 = (x_75955 + 1.6))) {
(void)({ const Value t167188 = P15_75947; ({ const Value t167189[] = {Value(x_75955), y_75953, Value(0.9), Value(1.0), q2_75954}; invoke(t167188, NM(113), SITE(112162), t167189, uint32_t(5)); }); });
} }
return undefined;
}
// pelicanposts 86825
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value K_77840 = c[0]; Value q2_77841 = c[1]; Value T5_77842 = c[2]; 
Value P15_77843 = ({ const Value t172139[] = {K_77840, get(T5_77842, NM(7), SITE(115090)), ({ const Value t172140 = K_77840; ({ const Value t172141[] = {Value(0.0), get(q2_77841, NM(139), SITE(115091))}; invoke(t172140, NM(324), SITE(115092), t172141, uint32_t(2)); }); }), get(T5_77842, NM(265), SITE(115093)), get(T5_77842, NM(269), SITE(115094))}; call(G.pen5_2513, undefined, t172139, uint32_t(5)); });
{ double j_77844 = 0.0;
for (; (j_77844 < 4.0); (j_77844 = (j_77844 + 1.0))) {
{
double a2_77845 = ((-3.6) + (j_77844 * 2.4)); double h4_77846 = (1.6 + (0.5 * num(({ const Value t172143 = T5_77842; ({ const Value t172144[] = {Value(j_77844)}; invoke(t172143, NM(158), SITE(115095), t172144, uint32_t(1)); }); }))));
(void)({ const Value t172145 = P15_77843; ({ const Value t172146[] = {Value((a2_77845 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_77846 + 0.6)), ({ const Value t172147 = T5_77842; ({ const Value t172148[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t172147, NM(182), SITE(115096), t172148, uint32_t(1)); }); })}; invoke(t172145, NM(113), SITE(115097), t172146, uint32_t(5)); }); });
if (less(({ const Value t172149 = T5_77842; ({ const Value t172150[] = {Value((10.0 + j_77844))}; invoke(t172149, NM(158), SITE(115098), t172150, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t172151 = K_77840; ({ const Value t172152[] = {TX(1124), add(get(q2_77841, NM(78), SITE(115099)), Value(a2_77845)), get(q2_77841, NM(139), SITE(115100)), made(SHAPE(1873), {({ const Value t172153 = P15_77843; ({ const Value t172154[] = {Value(h4_77846)}; invoke(t172153, NM(271), SITE(115101), t172154, uint32_t(1)); }); }), Value((less(({ const Value t172155 = T5_77842; ({ const Value t172156[] = {Value((20.0 + j_77844))}; invoke(t172155, NM(158), SITE(115102), t172156, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8482)})}; invoke(t172151, NM(1087), SITE(115103), t172152, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t172157 = P15_77843; ({ const Value t172158[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t172159 = T5_77842; ({ const Value t172160[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t172159, NM(182), SITE(115104), t172160, uint32_t(1)); }); }), Value(1.2)}; invoke(t172157, NM(276), SITE(115105), t172158, uint32_t(3)); }); });
return undefined;
}
// function 86971
Value w12672(const Call& c) { (void)c;   const Value K_77953 = c.fn->held_()[0]; const Value q2_77954 = c.fn->held_()[1];  Value X_77961 = c[0]; 
return ({ const Value t172504 = get(K_77953, NM(79), SITE(115341)); ({ const Value t172505[] = {X_77961, get(q2_77954, NM(139), SITE(115342))}; invoke(t172504, NM(54), SITE(115343), t172505, uint32_t(2)); }); });
}
// tubers 89314
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value K_79118 = c[0]; Value q2_79119 = c[1]; Value T5_79120 = c[2]; 
Value f3_79121 = get(T5_79120, NM(182), SITE(117287)); const Value t176047 = listOf(({ const Value t176046[] = {K_79118, T5_79120, Value(0.5), Value(30.0)}; call(G.pace3_2865, undefined, t176046, uint32_t(4)); })); Value u_79122 = element(t176047, 0.0); Value a2_79123 = element(t176047, 1.0);
(void)({ const Value t176048[] = {K_79118, a2_79123, Value(function(w12851, "", 0, {q2_79119, u_79122, K_79118, T5_79120, f3_79121}, 2))}; call(G.faded2_2866, undefined, t176048, uint32_t(3)); });
return undefined;
}
// function 90465
Value w12957(const Call& c) { (void)c;     Value e_79540 = c[0]; 
return Value(less(get(e_79540, NM(224), SITE(117885)), Value(0.3), 1));
}
// ends3 90954
Value w12991(const Call& c) { (void)c;     Value q2_79615 = c[0]; 
return (less(get(q2_79615, NM(115), SITE(117968)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_79615, NM(115), SITE(117967)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// function 91196
Value w13002(const Call& c) { (void)c;     Value k_79646 = c[0]; 
return Value(!equal(k_79646, TX(188)));
}
// airAt 91257
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value w_79693 = c[0]; Value s2_79694 = c[1]; 
return Value(!!truthy(({ const Value t177286[] = {w_79693, s2_79694}; call(G.roofOver_2947, undefined, t177286, uint32_t(2)); })));
}
// b 92675
Value w13194(const Call& c) { (void)c;   const Value d_80532 = c.fn->held_()[0];  Value z_80536 = c[0]; 
return Value((num(({ Value t179047 = get(d_80532, NM(613), SITE(119023)); add(t179047, Value(f13192(z_80536, d_80532))); })) - 14.0));
}
// crash 95655
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K_80999 = c[0]; Value i_81000 = c[1]; Value T5_81001 = c[2]; 
const Value t180066 = K_80999; needObject(t180066); Value c2_81002 = get(t180066, NM(160), SITE(119626)); Value L3_81003 = get(t180066, NM(192), SITE(119627)); Value time_81004 = get(t180066, NM(154), SITE(119628)); Value P15_81005 = ({ const Value t180067[] = {K_80999, i_81000, T5_81001}; call(G.begin2_3176, undefined, t180067, uint32_t(3)); }); Value mat5_81006 = ({ const Value t180068[] = {K_80999, T5_81001}; call(G.matOf_3193, undefined, t180068, uint32_t(2)); }); Value n3_81007 = get(L3_81003, NM(224), SITE(119629)); double d_81008 = (truthy(double(i32(num(get(i_81000, NM(137), SITE(119630)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_81010 = ({ const Value t180069 = K_80999; ({ const Value t180070[] = {get(i_81000, NM(139), SITE(119631)), get(K_80999, NM(392), SITE(119632))}; invoke(t180069, NM(313), SITE(119633), t180070, uint32_t(2)); }); }); Value low9_81011 = ({ const Value t180071 = K_80999; ({ const Value t180072[] = {({ const Value t180073 = K_80999; ({ const Value t180074[] = {dust2_81010, G.BLACK18_3124, Value(0.42)}; invoke(t180073, NM(264), SITE(119634), t180074, uint32_t(3)); }); })}; invoke(t180071, NM(263), SITE(119635), t180072, uint32_t(1)); }); }); Value high4_81012 = ({ const Value t180075 = K_80999; ({ const Value t180076[] = {({ const Value t180077 = K_80999; ({ const Value t180078[] = {dust2_81010, G.WHITE21_3123, Value(0.12)}; invoke(t180077, NM(264), SITE(119636), t180078, uint32_t(3)); }); })}; invoke(t180075, NM(263), SITE(119637), t180076, uint32_t(1)); }); });
(void)({ const double t180079 = 0.9; set(c2_81002, NM(183), Value(t180079), SITE(119638)); t180079; });
(void)({ const Value t180080 = P15_81005; ({ const Value t180081[] = {listed({listed({Value(f13320((-150.0), d_81008)), Value(0.0)}), listed({Value(f13320((-96.0), d_81008)), Value(1.4), Value(f13320((-46.0), d_81008)), Value(8.0)}), listed({Value(f13320((-34.0), d_81008)), Value(4.0), Value(f13320((-30.0), d_81008)), Value(0.0)})}), high4_81012}; invoke(t180080, NM(513), SITE(119639), t180081, uint32_t(2)); }); });
(void)({ const Value t180082 = P15_81005; ({ const Value t180083[] = {listed({listed({Value(f13320((-138.0), d_81008)), Value(0.1)}), listed({Value(f13320((-90.0), d_81008)), Value(1.2), Value(f13320((-44.0), d_81008)), Value(5.4)}), listed({Value(f13320((-36.0), d_81008)), Value(2.0), Value(f13320((-32.0), d_81008)), Value(0.1)})}), low9_81011, Value(false)}; invoke(t180082, NM(513), SITE(119640), t180083, uint32_t(3)); }); });
(void)({ const Value t180084 = c2_81002; invoke(t180084, NM(35), SITE(119641), nullptr, uint32_t(0)); });
(void)({ const Value t180085 = c2_81002; invoke(t180085, NM(180), SITE(119642), nullptr, uint32_t(0)); });
(void)({ const Value t180086 = c2_81002; ({ const Value t180087[] = {({ const Value t180088 = P15_81005; ({ const Value t180089[] = {Value((-90.0))}; invoke(t180088, NM(114), SITE(119643), t180089, uint32_t(1)); }); }), ({ const Value t180090 = P15_81005; ({ const Value t180091[] = {Value(70.0)}; invoke(t180090, NM(271), SITE(119644), t180091, uint32_t(1)); }); }), Value((180.0 * num(get(P15_81005, NM(265), SITE(119645))))), Value((70.0 * num(get(P15_81005, NM(265), SITE(119646)))))}; invoke(t180086, NM(245), SITE(119647), t180087, uint32_t(4)); }); });
(void)({ const Value t180092 = c2_81002; invoke(t180092, NM(317), SITE(119648), nullptr, uint32_t(0)); });
(void)({ const Value t180093 = c2_81002; ({ const Value t180094[] = {({ const Value t180095 = P15_81005; ({ const Value t180096[] = {Value(f13320(4.0, d_81008))}; invoke(t180095, NM(114), SITE(119649), t180096, uint32_t(1)); }); }), ({ const Value t180097 = P15_81005; ({ const Value t180098[] = {Value(6.0)}; invoke(t180097, NM(271), SITE(119650), t180098, uint32_t(1)); }); })}; invoke(t180093, NM(201), SITE(119651), t180094, uint32_t(2)); }); });
(void)({ const Value t180099 = c2_81002; ({ const Value t180100[] = {Value(((-0.34) * d_81008))}; invoke(t180099, NM(650), SITE(119652), t180100, uint32_t(1)); }); });
double R5_81013 = (42.0 * num(get(P15_81005, NM(265), SITE(119653)))); Value g_81014 = ({ const Value t180101 = c2_81002; ({ const Value t180102[] = {Value(0.0), Value(((-R5_81013) * 0.32)), Value(0.0), Value((R5_81013 * 0.24))}; invoke(t180101, NM(295), SITE(119654), t180102, uint32_t(4)); }); });
(void)({ const Value t180103 = g_81014; ({ const Value t180104[] = {Value(0.0), ({ const Value t180105 = K_80999; ({ const Value t180106[] = {({ const Value t180107 = K_80999; ({ const Value t180108[] = {({ const Value t180109 = mat5_81006; ({ const Value t180110[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t180109, NM(1664), SITE(119655), t180110, uint32_t(1)); }); }), G.WHITE21_3123, Value((0.25 * num(get(L3_81003, NM(293), SITE(119656)))))}; invoke(t180107, NM(264), SITE(119657), t180108, uint32_t(3)); }); })}; invoke(t180105, NM(263), SITE(119658), t180106, uint32_t(1)); }); })}; invoke(t180103, NM(45), SITE(119659), t180104, uint32_t(2)); }); });
(void)({ const Value t180111 = g_81014; ({ const Value t180112[] = {Value(0.55), ({ const Value t180113 = K_80999; ({ const Value t180114[] = {({ const Value t180115 = mat5_81006; ({ const Value t180116[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t180115, NM(1664), SITE(119660), t180116, uint32_t(1)); }); })}; invoke(t180113, NM(263), SITE(119661), t180114, uint32_t(1)); }); })}; invoke(t180111, NM(45), SITE(119662), t180112, uint32_t(2)); }); });
(void)({ const Value t180117 = g_81014; ({ const Value t180118[] = {Value(0.62), ({ const Value t180119 = K_80999; ({ const Value t180120[] = {({ const Value t180121 = mat5_81006; ({ const Value t180122[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t180121, NM(1664), SITE(119663), t180122, uint32_t(1)); }); })}; invoke(t180119, NM(263), SITE(119664), t180120, uint32_t(1)); }); })}; invoke(t180117, NM(45), SITE(119665), t180118, uint32_t(2)); }); });
(void)({ const Value t180123 = g_81014; ({ const Value t180124[] = {Value(1.0), ({ const Value t180125 = K_80999; ({ const Value t180126[] = {({ const Value t180127 = mat5_81006; ({ const Value t180128[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t180127, NM(1664), SITE(119666), t180128, uint32_t(1)); }); })}; invoke(t180125, NM(263), SITE(119667), t180126, uint32_t(1)); }); })}; invoke(t180123, NM(45), SITE(119668), t180124, uint32_t(2)); }); });
(void)({ const Value t180129 = c2_81002; invoke(t180129, NM(180), SITE(119669), nullptr, uint32_t(0)); });
(void)({ const Value t180130 = c2_81002; ({ const Value t180131[] = {Value((-R5_81013)), Value(0.0)}; invoke(t180130, NM(187), SITE(119670), t180131, uint32_t(2)); }); });
(void)({ const Value t180132 = c2_81002; ({ const Value t180133[] = {Value(((-R5_81013) * 0.7)), Value(((-R5_81013) * 0.13)), Value(((-R5_81013) * 0.5)), Value(((-R5_81013) * 0.2)), Value(((-R5_81013) * 0.3)), Value(((-R5_81013) * 0.22))}; invoke(t180132, NM(244), SITE(119671), t180133, uint32_t(6)); }); });
(void)({ const Value t180134 = c2_81002; ({ const Value t180135[] = {Value(((-R5_81013) * 0.22)), Value(((-R5_81013) * 0.38)), Value((R5_81013 * 0.22)), Value(((-R5_81013) * 0.38)), Value((R5_81013 * 0.3)), Value(((-R5_81013) * 0.22))}; invoke(t180134, NM(244), SITE(119672), t180135, uint32_t(6)); }); });
(void)({ const Value t180136 = c2_81002; ({ const Value t180137[] = {Value((R5_81013 * 0.5)), Value(((-R5_81013) * 0.2)), Value((R5_81013 * 0.7)), Value(((-R5_81013) * 0.13)), Value(R5_81013), Value(0.0)}; invoke(t180136, NM(244), SITE(119673), t180137, uint32_t(6)); }); });
(void)({ const Value t180138 = c2_81002; ({ const Value t180139[] = {Value((R5_81013 * 0.6)), Value((R5_81013 * 0.15)), Value((R5_81013 * 0.3)), Value((R5_81013 * 0.2)), Value(0.0), Value((R5_81013 * 0.2))}; invoke(t180138, NM(244), SITE(119674), t180139, uint32_t(6)); }); });
(void)({ const Value t180140 = c2_81002; ({ const Value t180141[] = {Value(((-R5_81013) * 0.3)), Value((R5_81013 * 0.2)), Value(((-R5_81013) * 0.6)), Value((R5_81013 * 0.15)), Value((-R5_81013)), Value(0.0)}; invoke(t180140, NM(244), SITE(119675), t180141, uint32_t(6)); }); });
(void)({ const Value t180142 = c2_81002; invoke(t180142, NM(185), SITE(119676), nullptr, uint32_t(0)); });
(void)({ const Value t180143 = g_81014; set(c2_81002, NM(27), t180143, SITE(119677)); t180143; });
(void)({ const Value t180144 = c2_81002; invoke(t180144, NM(182), SITE(119678), nullptr, uint32_t(0)); });
(void)({ const Value t180147 = ({ const Value t180145 = K_80999; ({ const Value t180146[] = {get(K_80999, NM(49), SITE(119679)), Value(0.85)}; invoke(t180145, NM(263), SITE(119680), t180146, uint32_t(2)); }); }); set(c2_81002, NM(179), t180147, SITE(119681)); t180147; });
(void)({ const Value t180148 = c2_81002; invoke(t180148, NM(184), SITE(119682), nullptr, uint32_t(0)); });
(void)({ const Value t180149 = c2_81002; invoke(t180149, NM(180), SITE(119683), nullptr, uint32_t(0)); });
(void)({ const Value t180150 = c2_81002; ({ const Value t180151[] = {Value(((-R5_81013) * 0.3)), Value(((-R5_81013) * 0.22))}; invoke(t180150, NM(187), SITE(119684), t180151, uint32_t(2)); }); });
(void)({ const Value t180152 = c2_81002; ({ const Value t180153[] = {Value(0.0), Value(((-R5_81013) * 0.15)), Value((R5_81013 * 0.3)), Value(((-R5_81013) * 0.22))}; invoke(t180152, NM(243), SITE(119685), t180153, uint32_t(4)); }); });
(void)({ const Value t180154 = c2_81002; ({ const Value t180155[] = {Value((-R5_81013)), Value(0.0)}; invoke(t180154, NM(187), SITE(119686), t180155, uint32_t(2)); }); });
(void)({ const Value t180156 = c2_81002; ({ const Value t180157[] = {Value(0.0), Value((R5_81013 * 0.1)), Value(R5_81013), Value(0.0)}; invoke(t180156, NM(243), SITE(119687), t180157, uint32_t(4)); }); });
{ double e_81018 = 0.0;
for (; (e_81018 < 9.0); (e_81018 = (e_81018 + 1.0))) {
{
double u_81019 = ((e_81018 - 4.0) / 4.6);
(void)({ const Value t180159 = c2_81002; ({ const Value t180160[] = {Value(((R5_81013 * u_81019) * 0.34)), Value((((-R5_81013) * 0.19) + ((R5_81013 * 0.04) * (1.0 - (u_81019 * u_81019)))))}; invoke(t180159, NM(187), SITE(119688), t180160, uint32_t(2)); }); });
(void)({ const Value t180161 = c2_81002; ({ const Value t180162[] = {Value(((R5_81013 * u_81019) * 0.86)), Value(((R5_81013 * 0.03) * (1.0 - (u_81019 * u_81019))))}; invoke(t180161, NM(186), SITE(119689), t180162, uint32_t(2)); }); });
}
} }
(void)({ const double t180163 = 0.7; set(c2_81002, NM(183), Value(t180163), SITE(119690)); t180163; });
(void)({ const Value t180168 = ({ const Value t180164 = K_80999; ({ const Value t180165[] = {({ const Value t180166 = K_80999; ({ const Value t180167[] = {get(K_80999, NM(49), SITE(119691)), G.BLACK18_3124, Value(0.3)}; invoke(t180166, NM(264), SITE(119692), t180167, uint32_t(3)); }); }), Value(0.5)}; invoke(t180164, NM(263), SITE(119693), t180165, uint32_t(2)); }); }); set(c2_81002, NM(179), t180168, SITE(119694)); t180168; });
(void)({ const Value t180169 = c2_81002; invoke(t180169, NM(184), SITE(119695), nullptr, uint32_t(0)); });
(void)({ const Value t180170 = c2_81002; invoke(t180170, NM(180), SITE(119696), nullptr, uint32_t(0)); });
(void)({ const Value t180171 = c2_81002; ({ const Value t180172[] = {Value((R5_81013 * 0.34)), Value(((-R5_81013) * 0.12))}; invoke(t180171, NM(187), SITE(119697), t180172, uint32_t(2)); }); });
(void)({ const Value t180173 = c2_81002; ({ const Value t180174[] = {Value((R5_81013 * 0.5)), Value(((-R5_81013) * 0.15))}; invoke(t180173, NM(186), SITE(119698), t180174, uint32_t(2)); }); });
(void)({ const Value t180175 = c2_81002; ({ const Value t180176[] = {Value((R5_81013 * 0.58)), Value(((-R5_81013) * 0.05))}; invoke(t180175, NM(186), SITE(119699), t180176, uint32_t(2)); }); });
(void)({ const Value t180177 = c2_81002; ({ const Value t180178[] = {Value((R5_81013 * 0.47)), Value(((-R5_81013) * 0.01))}; invoke(t180177, NM(186), SITE(119700), t180178, uint32_t(2)); }); });
(void)({ const Value t180179 = c2_81002; ({ const Value t180180[] = {Value((R5_81013 * 0.4)), Value(((-R5_81013) * 0.05))}; invoke(t180179, NM(186), SITE(119701), t180180, uint32_t(2)); }); });
(void)({ const Value t180181 = c2_81002; invoke(t180181, NM(185), SITE(119702), nullptr, uint32_t(0)); });
(void)({ const Value t180184 = ({ const Value t180182 = K_80999; ({ const Value t180183[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t180182, NM(263), SITE(119703), t180183, uint32_t(1)); }); }); set(c2_81002, NM(27), t180184, SITE(119704)); t180184; });
(void)({ const Value t180185 = c2_81002; invoke(t180185, NM(182), SITE(119705), nullptr, uint32_t(0)); });
double a2_81015 = (0.3 + ({ double t180186 = (0.22 * std::sin((num(time_81004) * 0.31))); (t180186 * std::sin((num(time_81004) * 0.083))); }));
{ double e_81020 = 0.0;
for (; (e_81020 < 7.0); (e_81020 = (e_81020 + 1.0))) {
{
double u_81021 = ((e_81020 - 3.0) / 3.4); Value q2_81022 = ({ const Value t180188[] = {Value((a2_81015 + (0.6 * ((std::sin(({ double t180189 = (num(time_81004) * 0.5); (t180189 - e_81020); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_256, undefined, t180188, uint32_t(1)); });
(void)({ const Value t180192 = ({ const Value t180190 = K_80999; ({ const Value t180191[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_81022}; invoke(t180190, NM(263), SITE(119706), t180191, uint32_t(2)); }); }); set(c2_81002, NM(27), t180192, SITE(119707)); t180192; });
(void)({ const Value t180193 = c2_81002; ({ const Value t180194[] = {Value((((R5_81013 * u_81021) * 0.8) - 1.2)), Value((((R5_81013 * 0.035) * (1.0 - (u_81021 * u_81021))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t180193, NM(46), SITE(119708), t180194, uint32_t(4)); }); });
if (less(n3_81007, Value(0.1), 1)) {
(void)({ const Value t180195[] = {K_80999, Value(((R5_81013 * u_81021) * 0.8)), Value((R5_81013 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_81022)) * num(n3_81007)))}; call(G.glow3_2514, undefined, t180195, uint32_t(6)); });
}
}
} }
(void)({ const Value t180196 = c2_81002; invoke(t180196, NM(40), SITE(119709), nullptr, uint32_t(0)); });
(void)({ const Value t180197 = P15_81005; ({ const Value t180198[] = {listed({listed({Value(f13320((-52.0), d_81008)), Value(0.0)}), listed({Value(f13320((-34.0), d_81008)), Value(11.0), Value(f13320((-8.0), d_81008)), Value(5.6)}), listed({Value(f13320(12.0, d_81008)), Value(2.2), Value(f13320(34.0, d_81008)), Value(7.4)}), listed({Value(f13320(52.0, d_81008)), Value(9.0), Value(f13320(70.0, d_81008)), Value(0.0)})}), ({ const Value t180199 = K_80999; ({ const Value t180200[] = {dust2_81010}; invoke(t180199, NM(263), SITE(119710), t180200, uint32_t(1)); }); }), Value(false)}; invoke(t180197, NM(513), SITE(119711), t180198, uint32_t(3)); }); });
(void)({ const Value t180201 = P15_81005; ({ const Value t180202[] = {listed({listed({Value(f13320((-52.0), d_81008)), Value(0.0)}), listed({Value(f13320((-34.0), d_81008)), Value(11.0), Value(f13320((-8.0), d_81008)), Value(5.6)}), listed({Value(f13320(12.0, d_81008)), Value(2.2), Value(f13320(34.0, d_81008)), Value(7.4)}), listed({Value(f13320(52.0, d_81008)), Value(9.0), Value(f13320(70.0, d_81008)), Value(0.0)})}), null}; invoke(t180201, NM(513), SITE(119712), t180202, uint32_t(2)); }); });
Value posts3_81016 = Value(array());
{ double e_81023 = (-6.0);
for (; (e_81023 <= 6.0); (e_81023 = (e_81023 + 1.0))) {
(void)({ const Value t180204 = posts3_81016; ({ const Value t180205[] = {listed({listed({Value((e_81023 * 13.0)), Value(0.0)}), listed({Value((e_81023 * 13.0)), Value(1.7)})})}; invoke(t180204, NM(2), SITE(119713), t180205, uint32_t(1)); }); });
} }
(void)({ const Value t180206 = P15_81005; ({ const Value t180207[] = {posts3_81016, ({ const Value t180208[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_81006, undefined, t180208, uint32_t(1)); }), Value(1.4)}; invoke(t180206, NM(276), SITE(119714), t180207, uint32_t(3)); }); });
(void)({ const Value t180209 = P15_81005; ({ const Value t180210[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t180211[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_81006, undefined, t180211, uint32_t(1)); }), Value(0.9)}; invoke(t180209, NM(276), SITE(119715), t180210, uint32_t(3)); }); });
for (Walk t180212(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t180212.next();) { Value X_81024 = t180212.now();
{
(void)({ const Value t180213 = P15_81005; ({ const Value t180214[] = {listed({listed({listed({X_81024, Value(0.0)}), listed({X_81024, Value(10.0)})})}), null, Value(1.1)}; invoke(t180213, NM(276), SITE(119716), t180214, uint32_t(3)); }); });
(void)({ const Value t180215 = P15_81005; ({ const Value t180216[] = {Value((num(X_81024) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t180217[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_81006, undefined, t180217, uint32_t(1)); })}; invoke(t180215, NM(113), SITE(119717), t180216, uint32_t(5)); }); });
if (less(n3_81007, Value(0.02), 1)) {
{
(void)({ const Value t180218[] = {K_80999, ({ const Value t180219 = P15_81005; ({ const Value t180220[] = {X_81024}; invoke(t180219, NM(114), SITE(119718), t180220, uint32_t(1)); }); }), ({ const Value t180221 = P15_81005; ({ const Value t180222[] = {Value(10.0)}; invoke(t180221, NM(271), SITE(119719), t180222, uint32_t(1)); }); }), Value((13.0 * num(get(P15_81005, NM(265), SITE(119720))))), G.COOL2_2963, Value((0.8 * num(n3_81007)))}; call(G.glow3_2514, undefined, t180218, uint32_t(6)); });
(void)({ const Value t180225 = ({ const Value t180223 = K_80999; ({ const Value t180224[] = {G.COOL2_2963, Value((0.1 * num(n3_81007)))}; invoke(t180223, NM(263), SITE(119721), t180224, uint32_t(2)); }); }); set(c2_81002, NM(27), t180225, SITE(119722)); t180225; });
(void)({ const Value t180226 = c2_81002; invoke(t180226, NM(180), SITE(119723), nullptr, uint32_t(0)); });
(void)({ const Value t180227 = c2_81002; ({ const Value t180228[] = {({ const Value t180229 = P15_81005; ({ const Value t180230[] = {X_81024}; invoke(t180229, NM(114), SITE(119724), t180230, uint32_t(1)); }); }), ({ const Value t180231 = P15_81005; ({ const Value t180232[] = {Value(10.0)}; invoke(t180231, NM(271), SITE(119725), t180232, uint32_t(1)); }); })}; invoke(t180227, NM(187), SITE(119726), t180228, uint32_t(2)); }); });
(void)({ const Value t180233 = c2_81002; ({ const Value t180234[] = {({ const Value t180235 = P15_81005; ({ const Value t180236[] = {Value(((num(X_81024) * 0.4) - 18.0))}; invoke(t180235, NM(114), SITE(119727), t180236, uint32_t(1)); }); }), ({ const Value t180237 = P15_81005; ({ const Value t180238[] = {Value(0.0)}; invoke(t180237, NM(271), SITE(119728), t180238, uint32_t(1)); }); })}; invoke(t180233, NM(186), SITE(119729), t180234, uint32_t(2)); }); });
(void)({ const Value t180239 = c2_81002; ({ const Value t180240[] = {({ const Value t180241 = P15_81005; ({ const Value t180242[] = {Value(((num(X_81024) * 0.4) + 16.0))}; invoke(t180241, NM(114), SITE(119730), t180242, uint32_t(1)); }); }), ({ const Value t180243 = P15_81005; ({ const Value t180244[] = {Value(0.0)}; invoke(t180243, NM(271), SITE(119731), t180244, uint32_t(1)); }); })}; invoke(t180239, NM(186), SITE(119732), t180240, uint32_t(2)); }); });
(void)({ const Value t180245 = c2_81002; invoke(t180245, NM(182), SITE(119733), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t180246 = P15_81005; ({ const Value t180247[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t180248[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81006, undefined, t180248, uint32_t(1)); })}; invoke(t180246, NM(513), SITE(119734), t180247, uint32_t(2)); }); });
(void)({ const Value t180249 = P15_81005; ({ const Value t180250[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t180251 = K_80999; ({ const Value t180252[] = {({ const Value t180253 = K_80999; ({ const Value t180254[] = {({ const Value t180255 = mat5_81006; ({ const Value t180256[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t180255, NM(1664), SITE(119735), t180256, uint32_t(1)); }); }), G.WARM20_2962, Value((0.9 * num(n3_81007)))}; invoke(t180253, NM(264), SITE(119736), t180254, uint32_t(3)); }); })}; invoke(t180251, NM(263), SITE(119737), t180252, uint32_t(1)); }); })}; invoke(t180249, NM(113), SITE(119738), t180250, uint32_t(5)); }); });
for (Walk t180257(listed({listed({Value((-40.0)), TX(8712)}), listed({Value(44.0), TX(8712)}), listed({Value(84.0), TX(2274)})})); t180257.next();) { const Value t180258 = listOf(t180257.now()); Value X_81025 = element(t180258, 0.0); Value k_81026 = element(t180258, 1.0);
(void)({ const Value t180259 = K_80999; ({ const Value t180260[] = {made(SHAPE(505), {k_81026, add(Value(Jmod(num(get(i_81000, NM(137), SITE(119739))), 90.0)), X_81025), add(get(i_81000, NM(78), SITE(119740)), X_81025), Value((less(X_81025, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7924), Value(0.0), Value(1.0)}), Value((num(get(i_81000, NM(139), SITE(119741))) - 6.0)), Value(function(w13321, "", 1, {K_80999, i_81000}, 2))}; invoke(t180259, NM(1513), SITE(119742), t180260, uint32_t(3)); }); });
}
{ double e_81028 = 0.0;
for (; (e_81028 < 6.0); (e_81028 = (e_81028 + 1.0))) {
(void)({ const Value t180262[] = {K_80999, Value(({ double t180265 = ({ double t180263 = (num(get(i_81000, NM(78), SITE(119743))) - 22.0); (t180263 + (e_81028 * 9.4)); }); (t180265 + (1.5 * std::sin(({ double t180264 = (num(time_81004) * 0.1); (t180264 + e_81028); })))); })), Value((num(get(i_81000, NM(139), SITE(119744))) - 9.0)), made(SHAPE(1940), {Value((truthy(double(i32(e_81028) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81028 == 2.0) ? TX(951) : ({ 0.0; undefined; })), element(G.HUE2_3185, 2.0)})}; call(G.standing_3125, undefined, t180262, uint32_t(4)); });
} }
return undefined;
}
// leap2 96445
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value K_81367 = c[0]; Value X_81368 = c[1]; Value seed2_81369 = c[2]; 
double g_81370 = 1.62; double T5_81371 = 1.5; double q2_81372 = ({ double t181208 = (num(get(K_81367, NM(154), SITE(120303))) / T5_81371); (t181208 + (num(seed2_81369) * 7.1)); }); double u_81373 = Jmod(q2_81372, 1.0); Value air_81374 = ({ const Value t181209[] = {Value((u_81373 / 0.82))}; call(G.clamp4_256, undefined, t181209, uint32_t(1)); });
return made(SHAPE(1948), {Value(({ double t181210 = (((g_81370 / 2.0) * Jpow((T5_81371 * 0.82), 2.0)) * num(air_81374)); (t181210 * (1.0 - num(air_81374))); })), Value(((((truthy(double(i32(std::floor(q2_81372)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_81373 * M_PI))) + (truthy(double(i32(std::floor(q2_81372)) & i32(1.0))) ? M_PI : 0.0)))});
}
// rocks 97340
Value w13436(const Call& c) { (void)c;     Value q2_81748 = c[0]; 
return ({ const Value t182240 = global(NM(51), SITE(120957)); ({ const Value t182241[] = {({ const Value t182242[] = {Value(6.0), Value(function(w13437, "", 1, {}, 2))}; call(q2_81748, undefined, t182242, uint32_t(2)); }), made(SHAPE(904), {Value(true)})}; invoke(t182240, NM(454), SITE(120958), t182241, uint32_t(2)); }); });
}
// function 98565
Value w13556(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82316 = c.fn->held_()[0];  Value K2_82324 = c[0]; 
return ({ const Value t183203[] = {K2_82324, ({ const Value t183204 = P15_82316; ({ const Value t183205[] = {Value(0.0)}; invoke(t183204, NM(114), SITE(121355), t183205, uint32_t(1)); }); }), ({ const Value t183206 = P15_82316; ({ const Value t183207[] = {Value(0.0)}; invoke(t183206, NM(271), SITE(121356), t183207, uint32_t(1)); }); }), get(P15_82316, NM(265), SITE(121357)), get(P15_82316, NM(269), SITE(121358))}; call(G.pen6_3233, undefined, t183203, uint32_t(5)); });
}
// bamboogrove 101121
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K_82985 = c[0]; Value i_82986 = c[1]; Value T5_82987 = c[2]; 
Value P15_82988 = ({ const Value t184585[] = {K_82985, T5_82987}; call(G.at7_3349, undefined, t184585, uint32_t(2)); }); Value f3_82989 = ({ const Value t184586[] = {K_82985}; call(G.near6_2510, undefined, t184586, uint32_t(1)); }); Value s2_82990 = get(i_82986, NM(137), SITE(122054)); Value dim15_82991 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_82993 = 0.0;
for (; (e_82993 <= 28.0); (e_82993 = (e_82993 + 1.0))) {
{
double u_82994 = (((e_82993 / 28.0) * 2.0) - 1.0);
(void)({ const Value t184588 = dim15_82991; ({ const Value t184589[] = {listed({Value(((u_82994 * 21.4) + ((std::fabs(u_82994) > 0.9) ? (0.5 * num(({ const Value t184590[] = {s2_82990, Value(3.0), Value(e_82993)}; call(G.noise_261, undefined, t184590, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_82994), 7.0))) + (1.1 * num(({ const Value t184591[] = {s2_82990, Value(5.0), Value((e_82993 * 0.8))}; call(G.noise_261, undefined, t184591, uint32_t(3)); })))))})}; invoke(t184588, NM(2), SITE(122055), t184589, uint32_t(1)); }); });
}
} }
(void)({ const Value t184592 = dim15_82991; ({ const Value t184593[] = {listed({Value(21.6), Value(0.0)})}; invoke(t184592, NM(2), SITE(122056), t184593, uint32_t(1)); }); });
(void)({ const Value t184594 = P15_82988; ({ const Value t184595[] = {dim15_82991, ({ const Value t184596 = K_82985; ({ const Value t184597[] = {({ const Value t184598 = K_82985; ({ const Value t184599[] = {({ const Value t184600 = get(K_82985, NM(192), SITE(122057)); ({ const Value t184601[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t184600, NM(297), SITE(122058), t184601, uint32_t(1)); }); }), G.BLACK20_3225, Value(0.3)}; invoke(t184598, NM(264), SITE(122059), t184599, uint32_t(3)); }); })}; invoke(t184596, NM(263), SITE(122060), t184597, uint32_t(1)); }); }), Value(false)}; invoke(t184594, NM(275), SITE(122061), t184595, uint32_t(3)); }); });
{ double q2_82995 = 0.0;
for (; (q2_82995 < 3.0); (q2_82995 = (q2_82995 + 1.0))) {
{
Value l_82996 = Value(array()); Value n3_82997 = ({ Value t184603 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t184603, q2_82995); });
{ double e_82998 = 0.0;
for (; less(Value(e_82998), n3_82997, 0); (e_82998 = (e_82998 + 1.0))) {
{
double x_82999 = ((-21.0) + ((42.0 * ({ double t184606 = e_82998; (t184606 + (0.8 * num(({ const Value t184605[] = {s2_82990, Value(e_82998), Value(q2_82995)}; call(G.hash_260, undefined, t184605, uint32_t(3)); })))); })) / num(n3_82997))); double sw_83000 = ({ double t184611 = (({ double t184609 = (0.5 + (0.5 * q2_82995)); (t184609 * std::sin(({ double t184608 = ({ double t184607 = (num(get(K_82985, NM(154), SITE(122062))) * 0.5); (t184607 + (e_82998 * 0.7)); }); (t184608 + q2_82995); }))); }) * 0.22); (t184611 * (1.0 + (num(({ const Value t184610 = get(get(K_82985, NM(151), SITE(122063)), NM(302), SITE(122064)); truthy(t184610) ? t184610 : Value(0.0); })) * 0.1))); }); double h4_83001 = (15.0 + (4.0 * num(({ const Value t184612[] = {s2_82990, Value(e_82998), Value((q2_82995 + 5.0))}; call(G.hash_260, undefined, t184612, uint32_t(3)); }))));
(void)({ const Value t184613 = l_82996; ({ const Value t184614[] = {listed({listed({Value(x_82999), Value(0.0)}), listed({Value((x_82999 + (sw_83000 * 0.3))), Value((h4_83001 * 0.5))}), listed({Value(((x_82999 + sw_83000) + (0.6 * (num(({ const Value t184615[] = {s2_82990, Value(e_82998), Value(9.0)}; call(G.hash_260, undefined, t184615, uint32_t(3)); })) - 0.5)))), Value(h4_83001)})})}; invoke(t184613, NM(2), SITE(122065), t184614, uint32_t(1)); }); });
}
} }
(void)({ const Value t184616 = P15_82988; ({ const Value t184617[] = {l_82996, ({ const Value t184618 = K_82985; ({ const Value t184619[] = {({ const Value t184620 = K_82985; ({ const Value t184621[] = {({ const Value t184622 = get(K_82985, NM(192), SITE(122066)); ({ const Value t184623[] = {({ Value t184624 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t184624, q2_82995); })}; invoke(t184622, NM(297), SITE(122067), t184623, uint32_t(1)); }); }), get(get(K_82985, NM(192), SITE(122068)), NM(79), SITE(122069)), Value(0.14)}; invoke(t184620, NM(264), SITE(122070), t184621, uint32_t(3)); }); })}; invoke(t184618, NM(263), SITE(122071), t184619, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t184625 = (0.09 + (0.045 * q2_82995)); (t184625 * num(get(P15_82988, NM(265), SITE(122072)))); })))}; invoke(t184616, NM(276), SITE(122073), t184617, uint32_t(3)); }); });
}
} }
{ double e_83002 = 0.0;
for (; (e_83002 < 18.0); (e_83002 = (e_83002 + 1.0))) {
(void)({ const Value t184627 = P15_82988; ({ const Value t184628[] = {({ const Value t184629[] = {add(s2_82990, Value(e_83002)), Value(((-21.0) + ((42.0 * (e_83002 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t184630[] = {s2_82990, Value(e_83002), Value(3.0)}; call(G.hash_260, undefined, t184630, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2527, undefined, t184629, uint32_t(7)); }), ({ const Value t184631[] = {({ Value t184632 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t184632, Jmod(e_83002, 3.0)); })}; call(f3_82989, undefined, t184631, uint32_t(1)); }), Value(false)}; invoke(t184627, NM(275), SITE(122074), t184628, uint32_t(3)); }); });
} }
if (!truthy(get(K_82985, NM(553), SITE(122075)))) {
(void)({ const Value t184633 = P15_82988; ({ const Value t184634[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t184635[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_82989, undefined, t184635, uint32_t(1)); }), Value(false)}; invoke(t184633, NM(275), SITE(122076), t184634, uint32_t(3)); }); });
}
Value fe_82992 = Value(array());
{ double e_83003 = 0.0;
for (; (e_83003 < 42.0); (e_83003 = (e_83003 + 1.0))) {
if ((std::fabs(((-21.0) + e_83003)) > 3.0)) {
(void)({ const Value t184637 = fe_82992; ({ const Value t184638[] = {listed({listed({Value(((-21.0) + e_83003)), Value(0.0)}), listed({Value(((-20.8) + e_83003)), Value(1.5)})})}; invoke(t184637, NM(2), SITE(122077), t184638, uint32_t(1)); }); });
}
} }
(void)({ const Value t184639 = P15_82988; ({ const Value t184640[] = {fe_82992, ({ const Value t184641[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_82989, undefined, t184641, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_82988, NM(265), SITE(122078))))))}; invoke(t184639, NM(276), SITE(122079), t184640, uint32_t(3)); }); });
(void)({ const Value t184642 = P15_82988; ({ const Value t184643[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t184644[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_82989, undefined, t184644, uint32_t(1)); }), Value(1.2)}; invoke(t184642, NM(276), SITE(122080), t184643, uint32_t(3)); }); });
if (less(get(get(K_82985, NM(192), SITE(122081)), NM(293), SITE(122082)), Value(0.3), 1)) {
{
(void)({ const Value t184645[] = {K_82985, get(i_82986, NM(78), SITE(122083)), get(i_82986, NM(139), SITE(122084)), Value(1.0), s2_82990, Value(1.0)}; call(G.crowd_3351, undefined, t184645, uint32_t(6)); });
(void)({ const Value t184646[] = {K_82985, get(i_82986, NM(78), SITE(122085)), Value((num(get(i_82986, NM(139), SITE(122086))) - 0.8)), s2_82990, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3353, undefined, t184646, uint32_t(7)); });
}
}
return undefined;
}
// boat3 101623
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K_83331 = c[0]; Value P15_83332 = c[1]; Value s2_83333 = c[2]; Value q2_83334 = c[3]; 
Value b_83335 = ({ Value t185725 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t185725, ({ const Value t185724[] = {s2_83333, Value(3.0)}; call(G.mod2_3296, undefined, t185724, uint32_t(2)); })); });
(void)({ const Value t185726 = P15_83332; ({ const Value t185727[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t185728[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_83334, undefined, t185728, uint32_t(1)); })}; invoke(t185726, NM(513), SITE(122639), t185727, uint32_t(2)); }); });
(void)({ const Value t185729 = P15_83332; ({ const Value t185730[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t185731[] = {b_83335}; call(q2_83334, undefined, t185731, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_83332, NM(265), SITE(122640))))))}; invoke(t185729, NM(276), SITE(122641), t185730, uint32_t(3)); }); });
(void)({ const Value t185732 = P15_83332; ({ const Value t185733[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t185734[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_83334, undefined, t185734, uint32_t(1)); })}; invoke(t185732, NM(113), SITE(122642), t185733, uint32_t(5)); }); });
(void)({ const Value t185735 = P15_83332; ({ const Value t185736[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t185737[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_83334, undefined, t185737, uint32_t(1)); }), Value(false)}; invoke(t185735, NM(113), SITE(122643), t185736, uint32_t(6)); }); });
(void)({ const Value t185738 = P15_83332; ({ const Value t185739[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t185740[] = {b_83335}; call(q2_83334, undefined, t185740, uint32_t(1)); }), Value(false)}; invoke(t185738, NM(113), SITE(122644), t185739, uint32_t(6)); }); });
(void)({ const Value t185741 = P15_83332; ({ const Value t185742[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t185743[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_83334, undefined, t185743, uint32_t(1)); }), Value(1.0)}; invoke(t185741, NM(276), SITE(122645), t185742, uint32_t(3)); }); });
{ double e_83336 = 0.0;
for (; (e_83336 < 4.0); (e_83336 = (e_83336 + 1.0))) {
(void)({ const Value t185745 = P15_83332; ({ const Value t185746[] = {Value(((-3.6) + (e_83336 * 1.1))), Value((3.4 + (0.33 * e_83336))), Value(0.22), ({ const Value t185747 = K_83331; ({ const Value t185748[] = {({ const Value t185749 = K_83331; ({ const Value t185750[] = {({ const Value t185751 = get(K_83331, NM(192), SITE(122646)); ({ const Value t185752[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t185751, NM(297), SITE(122647), t185752, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t185753[] = {K_83331}; call(G.eve3_3242, undefined, t185753, uint32_t(1)); })}; invoke(t185749, NM(264), SITE(122648), t185750, uint32_t(3)); }); })}; invoke(t185747, NM(263), SITE(122649), t185748, uint32_t(1)); }); }), Value(false)}; invoke(t185745, NM(262), SITE(122650), t185746, uint32_t(5)); }); });
} }
if (less(({ const Value t185754[] = {K_83331}; call(G.eve3_3242, undefined, t185754, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t185755[] = {K_83331, ({ const Value t185756 = P15_83332; ({ const Value t185757[] = {Value((-1.6))}; invoke(t185756, NM(114), SITE(122651), t185757, uint32_t(1)); }); }), ({ const Value t185758 = P15_83332; ({ const Value t185759[] = {Value(3.0)}; invoke(t185758, NM(271), SITE(122652), t185759, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83332, NM(265), SITE(122653))))), G.WARM24_3223, Value((0.3 * num(({ const Value t185760[] = {K_83331}; call(G.eve3_3242, undefined, t185760, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t185755, uint32_t(6)); });
}
return undefined;
}
// walkers 102324
Value w13779(const Call& c) { Globals& G = *now_; (void)c;     Value K_83783 = c[0]; Value q2_83784 = c[1]; Value T5_83785 = c[2]; 
double n3_83786 = (2.0 + double(i32((num(({ const Value t186913 = T5_83785; ({ const Value t186914[] = {Value(3.0)}; invoke(t186913, NM(158), SITE(123310), t186914, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_83787 = 0.0;
for (; (j_83787 < n3_83786); (j_83787 = (j_83787 + 1.0))) {
{
double s2_83788 = ({ double t186916 = (num(get(q2_83784, NM(141), SITE(123311))) * 5.0); (t186916 + j_83787); }); double dir_83789 = (less(({ const Value t186917[] = {Value(s2_83788), Value(1.0)}; call(G.hash_260, undefined, t186917, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186921 = listOf(({ const Value t186918[] = {get(K_83783, NM(154), SITE(123312)), Value((0.95 + (0.35 * num(({ const Value t186919[] = {Value(s2_83788), Value(2.0)}; call(G.hash_260, undefined, t186919, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t186920[] = {Value(s2_83788), Value(3.0)}; call(G.hash_260, undefined, t186920, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3293, undefined, t186918, uint32_t(5)); })); Value u_83790 = element(t186921, 0.0); Value a2_83791 = element(t186921, 1.0); Value g_83792 = get(get(K_83783, NM(160), SITE(123313)), NM(30), SITE(123314));
if (less(a2_83791, Value(0.02), 0)) {
continue;
}
(void)({ Value t186923 = get(K_83783, NM(160), SITE(123315)); ({ const double t186922 = (num(g_83792) * num(a2_83791)); set(t186923, NM(30), Value(t186922), SITE(123316)); t186922; }); });
(void)({ const Value t186924 = K_83783; ({ const Value t186925[] = {({ Value t186926 = get(q2_83784, NM(78), SITE(123317)); add(t186926, Value((dir_83789 * num(u_83790)))); }), Value((num(({ Value t186928 = get(q2_83784, NM(139), SITE(123318)); add(t186928, Value((0.5 * num(({ const Value t186927[] = {Value(s2_83788), Value(4.0)}; call(G.hash_260, undefined, t186927, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t186929 = object(4); copyInto(t186929, ({ const Value t186930 = K_83783; ({ const Value t186931[] = {Value(s2_83788)}; invoke(t186930, NM(379), SITE(123319), t186931, uint32_t(1)); }); })); t186929->put(NM(145), Value(dir_83789)); t186929->put(NM(142), ({ const Value t186932[] = {u_83790}; call(G.step3_3393, undefined, t186932, uint32_t(1)); })); t186929->put(NM(58), element(listed({({ 0.0; undefined; }), TX(81), ({ 0.0; undefined; }), TX(949)}), double(i32(s2_83788) & i32(3.0)))); Value{t186929}; })}; invoke(t186924, NM(157), SITE(123320), t186925, uint32_t(3)); }); });
(void)({ const Value t186933 = g_83792; set(get(K_83783, NM(160), SITE(123321)), NM(30), t186933, SITE(123322)); t186933; });
}
} }
return undefined;
}
// photographers 102826
Value w13837(const Call& c) { Globals& G = *now_; (void)c;     Value K_84159 = c[0]; Value q2_84160 = c[1]; Value T5_84161 = c[2]; 
double n3_84162 = (1.0 + double(i32((num(({ const Value t188039 = T5_84161; ({ const Value t188040[] = {Value(1.0)}; invoke(t188039, NM(158), SITE(123949), t188040, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_84163 = ({ const Value t188041[] = {K_84159, T5_84161}; call(G.at8_3388, undefined, t188041, uint32_t(2)); }); Value f3_84164 = ({ const Value t188042[] = {K_84159}; call(G.near6_2510, undefined, t188042, uint32_t(1)); });
{ double j_84165 = 0.0;
for (; (j_84165 < n3_84162); (j_84165 = (j_84165 + 1.0))) {
{
double a2_84166 = (j_84165 * 1.7);
(void)({ const Value t188044 = P15_84163; ({ const Value t188045[] = {listed({listed({listed({Value((a2_84166 + 0.4)), Value(0.0)}), listed({Value((a2_84166 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_84166 + 0.8)), Value(0.0)}), listed({Value((a2_84166 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_84166 + 0.6)), Value(0.0)}), listed({Value((a2_84166 + 0.6)), Value(1.3)})})}), ({ const Value t188046[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_84164, undefined, t188046, uint32_t(1)); }), Value(1.0)}; invoke(t188044, NM(276), SITE(123950), t188045, uint32_t(3)); }); });
(void)({ const Value t188047 = P15_84163; ({ const Value t188048[] = {Value((a2_84166 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t188049[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_84164, undefined, t188049, uint32_t(1)); })}; invoke(t188047, NM(113), SITE(123951), t188048, uint32_t(5)); }); });
(void)({ const Value t188050 = P15_84163; ({ const Value t188051[] = {Value((a2_84166 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t188052[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_84164, undefined, t188052, uint32_t(1)); })}; invoke(t188050, NM(113), SITE(123952), t188051, uint32_t(5)); }); });
(void)({ const Value t188053 = K_84159; ({ const Value t188054[] = {add(get(q2_84160, NM(78), SITE(123953)), Value(a2_84166)), get(q2_84160, NM(139), SITE(123954)), ({ Obj* t188055 = object(6); copyInto(t188055, ({ const Value t188056 = K_84159; ({ const Value t188057[] = {({ Value t188058 = get(q2_84160, NM(141), SITE(123955)); add(t188058, Value(j_84165)); })}; invoke(t188056, NM(379), SITE(123956), t188057, uint32_t(1)); }); })); t188055->put(NM(144), TX(107)); t188055->put(NM(145), Value(1.0)); t188055->put(NM(58), TX(81)); t188055->put(NM(104), Value(1.0)); t188055->put(NM(105), TX(8880)); Value{t188055}; })}; invoke(t188053, NM(157), SITE(123957), t188054, uint32_t(3)); }); });
}
} }
return undefined;
}
// add8 102962
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value name_84264 = c[0]; Value q2_84265 = c[1]; Value can5_84266 = c[2]; 
for (Walk t188309(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t188309.next();) { Value k_84267 = t188309.now();
if (equal(Value(kindOf(element(q2_84265, k_84267))), TX(112))) {
(void)({ const Value t188311 = ({ const Value t188310[] = {element(q2_84265, k_84267)}; call(G.P29_3411, undefined, t188310, uint32_t(1)); }); put(q2_84265, k_84267, t188311); t188311; });
}
}
(void)({ const Value t188313 = G.CARS_1035; const Value t188314 = name_84264; Value t188312 = element(t188313, t188314); if (!truthy(t188312)) { t188312 = q2_84265; put(t188313, t188314, t188312); } t188312; });
(void)({ const Value t188316 = G.CAN_1067; const Value t188317 = name_84264; Value t188315 = element(t188316, t188317); if (!truthy(t188315)) { t188315 = can5_84266; put(t188316, t188317, t188315); } t188315; });
return undefined;
}
// mat5 103138
Value f13866(Value q2_84337, Value K_84328, Value T5_84331) { 
return ({ const Value t188525 = K_84328; ({ const Value t188526[] = {({ const Value t188527 = T5_84331; ({ const Value t188528[] = {q2_84337}; invoke(t188527, NM(794), SITE(124222), t188528, uint32_t(1)); }); })}; invoke(t188525, NM(263), SITE(124223), t188526, uint32_t(1)); }); });
}
// S13 103177
Value w13872(const Call& c) { (void)c;     Value w_84355 = c[0]; Value d_84356 = c[1]; Value h4_84357 = c[2]; Value at15_84358 = c[3]; Value m3_84359 = restArgs(c, 4); 
return made(SHAPE(1850), {listed({w_84355, d_84356, h4_84357}), at15_84358, m3_84359});
}
// eve4 103358
Value w13880(const Call& c) { (void)c;     Value e_84366 = c[0]; 
return Value(less(get(e_84366, NM(224), SITE(124243)), Value(0.3), 1));
}
// get 104217
Value w13936(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_84575 = c[0]; 
Value q2_84576 = ({ const Value t188888 = get(self, NM(2581), SITE(124393)); ({ const Value t188889[] = {j_84575}; invoke(t188888, NM(197), SITE(124394), t188889, uint32_t(1)); }); });
if (!truthy(q2_84576)) {
{
(void)(q2_84576 = listed({Value(0.0), Value(0.0)}));
double m3_84577 = (num(j_84575) * 10.0);
if (less(Value((m3_84577 + 260.0)), get(self, NM(146), SITE(124395)), 1)) {
(void)({ const Value t188890 = self; ({ const Value t188891[] = {Value((m3_84577 + 300.0))}; invoke(t188890, NM(1456), SITE(124396), t188891, uint32_t(1)); }); });
}
if (less(Value((m3_84577 - 240.0)), get(self, NM(265), SITE(124397)), 2)) {
(void)({ const Value t188892 = self; ({ const Value t188893[] = {Value((m3_84577 - 300.0))}; invoke(t188892, NM(653), SITE(124398), t188893, uint32_t(1)); }); });
}
{ double e_84578 = (-240.0);
for (; (e_84578 <= 240.0); (void)(e_84578 = (e_84578 + 2.0))) {
{
double k_84579 = ({ Value t188897 = ({ Value t188896 = get(self, NM(1130), SITE(124399)); element(t188896, ({ Value t188895 = add(get(self, NM(143), SITE(124400)), Value(m3_84577)); add(t188895, Value(e_84578)); })); }); (num(t188897) * (1.0 - (std::fabs(e_84578) / 270.0))); });
(void)({ Value t188899 = q2_84576; ({ const double t188898 = Jmax(num(element(q2_84576, 0.0)), (-k_84579)); put(t188899, Value(0.0), Value(t188898)); t188898; }); });
(void)({ Value t188901 = q2_84576; ({ const double t188900 = Jmax(num(element(q2_84576, 1.0)), k_84579); put(t188901, Value(1.0), Value(t188900)); t188900; }); });
}
} }
if (less(get(get(self, NM(2581), SITE(124401)), NM(198), SITE(124402)), Value(4000.0), 1)) {
(void)({ const Value t188902 = get(self, NM(2581), SITE(124403)); invoke(t188902, NM(199), SITE(124404), nullptr, uint32_t(0)); });
}
(void)({ const Value t188903 = get(self, NM(2581), SITE(124405)); ({ const Value t188904[] = {j_84575, q2_84576}; invoke(t188903, NM(200), SITE(124406), t188904, uint32_t(2)); }); });
}
}
return q2_84576;
}
// function 104311
Value w13947(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_84619 = c[0]; 
if (less(get(self, NM(995), SITE(124471)), Value(0.02), 1)) {
(void)({ const double t188966 = ({ Value t188965 = ({ const Value t188964 = get(o_84619, NM(995), SITE(124472)); truthy(t188964) ? t188964 : Value(0.0); }); Jmax(num(t188965), num(get(self, NM(995), SITE(124473)))); }); set(o_84619, NM(995), Value(t188966), SITE(124474)); t188966; });
}
return undefined;
}
// function 104725
Value w13997(const Call& c) { (void)c;   const Value a2_84835 = c.fn->held_()[0]; const Value b_84836 = c.fn->held_()[1]; const Value out10_84837 = c.fn->held_()[2];  Value K_84838 = c[0]; 
for (Walk t189332(get(K_84838, NM(93), SITE(124805))); t189332.next();) { Value q2_84839 = t189332.now();
if ((less(get(q2_84839, NM(78), SITE(124806)), a2_84835, 3) && less(get(q2_84839, NM(78), SITE(124807)), b_84836, 0))) {
(void)({ const Value t189333 = out10_84837; ({ const Value t189334[] = {q2_84839}; invoke(t189333, NM(2), SITE(124808), t189334, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// rowOf2 104746
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value z_84849 = c[0]; 
double n3_84850 = 0.0;
while ((({ double t189344 = n3_84850; (t189344 < (num(lengthOf(G.Z4_3484, SITE(124814))) - 1.0)); }) && less(({ Value t189345 = G.Z4_3484; element(t189345, (n3_84850 + 1.0)); }), z_84849, 3))) {
(n3_84850 = (n3_84850 + 1.0));
}
return Value(n3_84850);
}
// function 106051
Value w14072(const Call& c) { (void)c;   const Value S37_85205 = c.fn->held_()[0];  Value x2_85230 = c[0]; Value o2_85231 = c[1]; 
return ({ const Value t189916 = S37_85205; ({ const Value t189917[] = {x2_85230, o2_85231}; invoke(t189916, NM(203), SITE(125145), t189917, uint32_t(2)); }); });
}
// function 106064
Value w14075(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_85242 = c.fn->held_()[0]; const double u_85243 = num(c.fn->held_()[1]);  Value v_85244 = c[0]; Value n3_85245 = c[1]; 
return ({ const Value t189931[] = {v_85244, element(q2_85242, n3_85245), Value(u_85243)}; call(G.mix3_257, undefined, t189931, uint32_t(3)); });
}
// dim7 107174
Value w14171(const Call& c) { (void)c;     Value c2_85802 = c[0]; Value k_85803 = c[1]; 
return listed({Value((num(element(c2_85802, 0.0)) * num(k_85803))), Value((num(element(c2_85802, 1.0)) * num(k_85803))), Value((num(element(c2_85802, 2.0)) * num(k_85803)))});
}
// bars 108584
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value K_86435 = c[0]; Value a2_86436 = c[1]; Value b_86437 = c[2]; Value t191891 = c[3]; if (t191891.undef()) t191891 = Value(0.1); Value d_86438 = t191891; 
{ double X_86439 = (std::ceil((num(a2_86436) / 2.5)) * 2.5);
for (; less(Value(X_86439), b_86437, 0); (void)(X_86439 = (X_86439 + 2.5))) {
{
(void)({ const Value t191893 = K_86435; ({ const Value t191894[] = {Value((X_86439 + 0.04)), Value((X_86439 + 2.46)), Value(1.06), Value(1.11), d_86438, get(G.C2_3670, NM(1758), SITE(126185))}; invoke(t191893, NM(367), SITE(126186), t191894, uint32_t(6)); }); });
(void)({ const Value t191895 = K_86435; ({ const Value t191896[] = {Value((X_86439 + 0.04)), Value((X_86439 + 2.46)), Value(0.2), Value(0.24), d_86438, get(G.C2_3670, NM(1758), SITE(126187))}; invoke(t191895, NM(367), SITE(126188), t191896, uint32_t(6)); }); });
{ double i_86440 = 0.0;
for (; (i_86440 <= 8.0); (i_86440 = (i_86440 + 1.0))) {
(void)({ const Value t191898 = K_86435; ({ const Value t191899[] = {Value(({ double t191900 = (X_86439 + 0.04); (t191900 + (i_86440 * 0.3)); })), Value(({ double t191901 = (X_86439 + 0.07); (t191901 + (i_86440 * 0.3)); })), Value(0.2), Value(1.1), d_86438, ({ const Value t191902[] = {get(G.C2_3670, NM(1758), SITE(126189)), Value(0.92)}; call(G.dim8_3669, undefined, t191902, uint32_t(2)); })}; invoke(t191898, NM(367), SITE(126190), t191899, uint32_t(6)); }); });
} }
(void)({ const Value t191903 = K_86435; ({ const Value t191904[] = {Value((X_86439 + 0.3)), Value((X_86439 + 0.34)), Value(0.0), Value(0.2), d_86438, get(G.C2_3670, NM(1758), SITE(126191))}; invoke(t191903, NM(367), SITE(126192), t191904, uint32_t(6)); }); });
(void)({ const Value t191905 = K_86435; ({ const Value t191906[] = {Value((X_86439 + 2.16)), Value((X_86439 + 2.2)), Value(0.0), Value(0.2), d_86438, get(G.C2_3670, NM(1758), SITE(126193))}; invoke(t191905, NM(367), SITE(126194), t191906, uint32_t(6)); }); });
(void)({ const Value t191907 = K_86435; ({ const Value t191908[] = {Value((X_86439 + 0.08)), Value((X_86439 + 2.42)), Value(0.3), Value(1.0), Value((num(d_86438) - 0.02)), ({ const Value t191909[] = {({ Value t191911 = G.TENTS_3671; element(t191911, double(i32((num(({ const Value t191910[] = {Value(83.0), Value(std::floor((X_86439 / 7.5))), add(get(K_86435, NM(78), SITE(126195)), Value(2.0))}; call(G.hash_260, undefined, t191910, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim8_3669, undefined, t191909, uint32_t(2)); })}; invoke(t191907, NM(367), SITE(126196), t191908, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 109256
Value w14317(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1];  Value q2_86788 = c[0]; 
return ({ const Value t193057 = K_86744; ({ const Value t193058[] = {q2_86788, Value(3.2), element(SHEET4_86752, 2.0)}; invoke(t193057, NM(1591), SITE(126751), t193058, uint32_t(3)); }); });
}
// function 111442
Value w14523(const Call& c) { (void)c;   const Value L3_87712 = c.fn->held_()[0]; const Value pt_87714 = c.fn->held_()[1]; const Value f3_87750 = c.fn->held_()[2]; const Value c2_87751 = c.fn->held_()[3];  Value A3_87752 = c[0]; Value B13_87753 = c[1]; Value C6_87754 = c[2]; Value D10_87755 = c[3]; 
return ({ const Value t194833 = L3_87712; ({ const Value t194834[] = {({ Arr* t194835 = array(2); t194835->push(f3_87750); spread(t194835, A3_87752); const Value t194835r = call(pt_87714, undefined, t194835->a, uint32_t(t194835->n)); keep(t194835); t194835r; }), ({ Arr* t194836 = array(2); t194836->push(f3_87750); spread(t194836, B13_87753); const Value t194836r = call(pt_87714, undefined, t194836->a, uint32_t(t194836->n)); keep(t194836); t194836r; }), ({ Arr* t194837 = array(2); t194837->push(f3_87750); spread(t194837, C6_87754); const Value t194837r = call(pt_87714, undefined, t194837->a, uint32_t(t194837->n)); keep(t194837); t194837r; }), ({ Arr* t194838 = array(2); t194838->push(f3_87750); spread(t194838, D10_87755); const Value t194838r = call(pt_87714, undefined, t194838->a, uint32_t(t194838->n)); keep(t194838); t194838r; }), c2_87751, Value(18.0)}; invoke(t194833, NM(1663), SITE(127872), t194834, uint32_t(6)); }); });
}
// ground 111638
Value w14565(const Call& c) { (void)c;   const Value g_88025 = c.fn->held_()[0];   
return Value((num(g_88025) - 0.6));
}
// function 111662
Value w14575(const Call& c) { (void)c;   const Value o_88044 = c.fn->held_()[0];  Value f3_88059 = c[0]; 
return Value((num(({ const Value t195244[] = {f3_88059}; call(o_88044, undefined, t195244, uint32_t(1)); })) - 2.2));
}
// crane 111673
Value w14577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88071 = c[0]; Value h4_88072 = c[1]; Value Q6_88073 = c[2]; Value l_88074 = c[3]; const Value t195246 = c[4]; needObject(t195246); Value z_88075 = get(t195246, NM(139), SITE(128117)); Value H6_88076 = get(t195246, NM(221), SITE(128118)); Value a2_88077 = c[5]; Value b_88078 = c[6]; 
const Value t195247 = k_88071; needObject(t195247); Value L3_88079 = get(t195247, NM(192), SITE(128119)); Value F7_88080 = get(t195247, NM(312), SITE(128120)); Value pt_88081 = get(t195247, NM(3215), SITE(128121)); Value band7_88082 = get(t195247, NM(690), SITE(128122)); Value sc_88083 = get(t195247, NM(1183), SITE(128123)); Value o_88084 = Value(function(w14578, "o", 1, {Q6_88073, z_88075, self}, 2)); Value st4_88085 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at15_88086 = Value(function(w14579, "at15", 3, {pt_88081}, 2)); Value m3_88087 = ({ const Value t195248 = l_88074; ({ const Value t195249[] = {Value(function(w14580, "", 1, {h4_88072}, 2))}; invoke(t195248, NM(53), SITE(128124), t195249, uint32_t(1)); }); });
if (less(lengthOf(m3_88087, SITE(128125)), Value(2.0), 0)) {
return undefined;
}
double e_88088 = (less(H6_88076, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t195250[] = {m3_88087, Value(function(w14581, "", 1, {o_88084, Value(e_88088)}, 2)), Value((num(H6_88076) - e_88088)), Value(function(w14582, "", 1, {o_88084, Value(e_88088)}, 2)), add(H6_88076, Value(e_88088)), st4_88085, get(self, NM(3221), SITE(128126))}; call(band7_88082, undefined, t195250, uint32_t(7)); });
(void)({ const Value t195251[] = {m3_88087, Value(function(w14583, "", 1, {o_88084, Value(e_88088)}, 2)), Value((num(H6_88076) - e_88088)), Value(function(w14584, "", 1, {o_88084, Value(e_88088)}, 2)), add(H6_88076, Value(e_88088)), st4_88085, get(self, NM(3221), SITE(128127))}; call(band7_88082, undefined, t195251, uint32_t(7)); });
(void)({ const Value t195252[] = {m3_88087, Value(function(w14585, "", 1, {o_88084, Value(e_88088)}, 2)), Value((num(H6_88076) - e_88088)), Value(function(w14586, "", 1, {o_88084, Value(e_88088)}, 2)), Value((num(H6_88076) - e_88088)), ({ const Value t195253[] = {st4_88085, Value(0.5)}; call(G.dim10_3767, undefined, t195253, uint32_t(2)); }), get(self, NM(3221), SITE(128128))}; call(band7_88082, undefined, t195252, uint32_t(7)); });
{ double s2_88100 = (std::ceil((num(a2_88077) / 64.0)) * 64.0);
for (; less(Value(s2_88100), b_88078, 0); (void)(s2_88100 = (s2_88100 + 64.0))) {
if ((({ double t195255 = s2_88100; less(Value(t195255), add(get(h4_88072, NM(126), SITE(128129)), Value(26.0)), 1); }) && ({ double t195256 = s2_88100; (t195256 < (num(get(h4_88072, NM(127), SITE(128130))) - 26.0)); }))) {
(void)({ const Value t195257 = sc_88083; ({ const Value t195258[] = {L3_88079, ({ const Value t195259[] = {Value(s2_88100)}; call(F7_88080, undefined, t195259, uint32_t(1)); }), at15_88086, ({ const Value t195260[] = {({ const Value t195261[] = {Value(s2_88100)}; call(F7_88080, undefined, t195261, uint32_t(1)); })}; call(o_88084, undefined, t195260, uint32_t(1)); }), Value((e_88088 * 1.5)), H6_88076, Value((e_88088 * 1.5)), st4_88085, Value((-0.4)), get(self, NM(3221), SITE(128131))}; invoke(t195257, NM(1031), SITE(128132), t195258, uint32_t(10)); }); });
}
} }
{ double i_88101 = std::floor((num(a2_88077) / 230.0));
for (; less(Value(((i_88101 + 0.5) * 230.0)), b_88078, 0); (i_88101 = (i_88101 + 1.0))) {
{
double s2_88102 = ({ double t195264 = ((i_88101 + 0.5) * 230.0); (t195264 + (74.0 * std::sin((num(({ const Value t195263[] = {get(Q6_88073, NM(137), SITE(128133)), Value(7670.0), Value(double(i32(num(z_88075)) | i32(0.0))), Value(i_88101)}; call(G.hash_260, undefined, t195263, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_88102), a2_88077, 0) || less(Value(s2_88102), b_88078, 3)) || less(Value(s2_88102), add(get(h4_88072, NM(126), SITE(128134)), Value(30.0)), 0)) || (s2_88102 > (num(get(h4_88072, NM(127), SITE(128135))) - 30.0)))) {
continue;
}
Value p_88103 = ({ const Value t195265[] = {Value(s2_88102)}; call(F7_88080, undefined, t195265, uint32_t(1)); }); double dn_88104 = (num(H6_88076) * (0.35 + (0.3 * num(({ const Value t195266[] = {get(Q6_88073, NM(137), SITE(128136)), Value(7671.0), Value(i_88101)}; call(G.hash_260, undefined, t195266, uint32_t(3)); })))));
(void)({ const Value t195267 = sc_88083; ({ const Value t195268[] = {L3_88079, p_88103, at15_88086, ({ const Value t195269[] = {p_88103}; call(o_88084, undefined, t195269, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_88076) - 1.4)), get(self, NM(3221), SITE(128137))}; invoke(t195267, NM(1031), SITE(128138), t195268, uint32_t(10)); }); });
for (Walk t195270(listed({Value((-2.0)), Value(2.0)})); t195270.next();) { Value q2_88105 = t195270.now();
(void)({ const Value t195271 = sc_88083; ({ const Value t195272[] = {L3_88079, p_88103, at15_88086, add(({ const Value t195273[] = {p_88103}; call(o_88084, undefined, t195273, uint32_t(1)); }), q2_88105), Value(0.16), Value(dn_88104), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_88076) - 1.4) - dn_88104)), get(self, NM(3221), SITE(128139))}; invoke(t195271, NM(1031), SITE(128140), t195272, uint32_t(10)); }); });
}
(void)({ const Value t195274 = sc_88083; ({ const Value t195275[] = {L3_88079, p_88103, at15_88086, ({ const Value t195276[] = {p_88103}; call(o_88084, undefined, t195276, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t195277 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t195277, Jmod(std::fabs(i_88101), 3.0)); }), Value(((num(H6_88076) - 4.2) - dn_88104)), get(self, NM(3221), SITE(128141))}; invoke(t195274, NM(1031), SITE(128142), t195275, uint32_t(10)); }); });
}
} }
return undefined;
}
// isle 111811
Value w14637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88325 = c[0]; Value h4_88326 = c[1]; Value Q6_88327 = c[2]; Value l_88328 = c[3]; const Value t195518 = c[4]; needObject(t195518); Value X_88329 = get(t195518, NM(114), SITE(128299)); Value z_88330 = get(t195518, NM(139), SITE(128300)); Value wd_88331 = get(t195518, NM(4), SITE(128301)); Value a2_88332 = c[5]; Value b_88333 = c[6]; 
Value s2_88334 = ({ const Value t195519 = Q6_88327; ({ const Value t195520[] = {X_88329}; invoke(t195519, NM(78), SITE(128302), t195520, uint32_t(1)); }); }); const Value t195521 = k_88325; needObject(t195521); Value L3_88335 = get(t195521, NM(192), SITE(128303)); Value F7_88336 = get(t195521, NM(312), SITE(128304)); Value pt_88337 = get(t195521, NM(3215), SITE(128305));
if ((less(s2_88334, a2_88332, 0) || less(s2_88334, b_88333, 3))) {
return undefined;
}
Value f3_88338 = ({ const Value t195522[] = {s2_88334}; call(F7_88336, undefined, t195522, uint32_t(1)); }); Value o_88339 = ({ const Value t195523 = self; ({ const Value t195524[] = {get(Q6_88327, NM(115), SITE(128306)), f3_88338, z_88330}; invoke(t195523, NM(421), SITE(128307), t195524, uint32_t(3)); }); }); double g_88341 = ({ Value t195527 = ({ const Value t195525 = Q6_88327; ({ const Value t195526[] = {X_88329}; invoke(t195525, NM(392), SITE(128308), t195526, uint32_t(1)); }); }); (num(t195527) - num(get(f3_88338, NM(221), SITE(128309)))); });
{ double e_88347 = 0.0;
for (; (e_88347 < 20.0); (e_88347 = (e_88347 + 1.0))) {
{
double p_88348 = ((e_88347 / 20.0) * 6.2832); double q2_88349 = (((e_88347 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t195529 = L3_88335; ({ const Value t195530[] = {f14638(p_88348, 1.0, (g_88341 - 2.8), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 1.0, (g_88341 - 2.8), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 0.93, (g_88341 + 0.2), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(p_88348, 0.93, (g_88341 + 0.2), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3221), SITE(128310))}; invoke(t195529, NM(1663), SITE(128311), t195530, uint32_t(6)); }); });
(void)({ const Value t195531 = L3_88335; ({ const Value t195532[] = {f14638(p_88348, 0.93, (g_88341 + 0.2), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 0.93, (g_88341 + 0.2), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 0.86, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(p_88348, 0.86, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3221), SITE(128312))}; invoke(t195531, NM(1663), SITE(128313), t195532, uint32_t(6)); }); });
(void)({ const Value t195533 = L3_88335; ({ const Value t195534[] = {f14638(p_88348, 0.86, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 0.86, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(0.0, 0.0, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(0.0, 0.0, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t195533, NM(1663), SITE(128314), t195534, uint32_t(6)); }); });
}
} }
return undefined;
}
// one9 112085
Value f14667(Value c3_88476, double n4_88477, Value d_88470) { Globals& G = *now_; 
(void)({ Value t195855 = get(c3_88476, NM(1535), SITE(128679)); ({ const Value t195854 = get(d_88470, NM(924), SITE(128678)); set(t195855, NM(29), t195854, SITE(128680)); t195854; }); });
(void)({ Value t195857 = get(c3_88476, NM(1535), SITE(128682)); ({ const Value t195856 = get(d_88470, NM(221), SITE(128681)); set(t195857, NM(42), t195856, SITE(128683)); t195856; }); });
(void)({ const Value t195858 = c3_88476; ({ const Value t195859[] = {get(d_88470, NM(726), SITE(128684)), Value(0.0), Value(0.0), Value((-num(get(d_88470, NM(726), SITE(128685))))), Value(({ double t195860 = (-num(element(get(d_88470, NM(113), SITE(128686)), 0.0))); (t195860 * num(get(d_88470, NM(726), SITE(128687)))); })), Value(({ Value t195861 = element(get(d_88470, NM(113), SITE(128688)), 3.0); (num(t195861) * num(get(d_88470, NM(726), SITE(128689)))); }))}; invoke(t195858, NM(568), SITE(128690), t195859, uint32_t(6)); }); });
{ try {
(void)({ const Value t195863 = d_88470; ({ const Value t195864[] = {({ const Value t195865[] = {c3_88476, Value(n4_88477), Value((1.0 / num(get(d_88470, NM(726), SITE(128691)))))}; construct(G.Brush_2972, t195865, uint32_t(3)); })}; invoke(t195863, NM(297), SITE(128692), t195864, uint32_t(1)); }); });
}
 catch (Thrown& t195862) { (void)t195862; 
} }
return undefined;
}
// function 112191
Value w14692(const Call& c) { (void)c;   const Value put7_88574 = c.fn->held_()[0]; const Value q2_88568 = c.fn->held_()[1]; const Value sc_88564 = c.fn->held_()[2]; const Value out10_88565 = c.fn->held_()[3]; const double a2_88569 = num(c.fn->held_()[4]); const double b_88570 = num(c.fn->held_()[5]);  Value s2_88616 = c[0]; Value n3_88617 = c[1]; 
Value f3_88618 = f14685(Value((num(s2_88616) - 0.66)), sc_88564, out10_88565);
if (f14689(s2_88616, a2_88569, b_88570)) {
{
(void)f14693(add(TX(8965), n3_88617), (-5.9), 1.5, 5.64, 0.52, put7_88574, f3_88618, out10_88565);
if (equal(n3_88617, Value(0.0))) {
(void)f14693(TX(8962), (-3.1), 3.6, 5.64, 0.52, put7_88574, f3_88618, out10_88565);
}
if (((equal(n3_88617, Value(0.0)) && equal(get(q2_88568, NM(57), SITE(128831)), TX(349))) && less(get(q2_88568, NM(115), SITE(128832)), Value(0.0), 1))) {
{
Value g_88625 = f14685(Value((num(s2_88616) - 1.56)), sc_88564, out10_88565);
(void)({ const Value t196016[] = {TX(8961), f14686(g_88625, Value((-5.8)), Value(10.2), out10_88565), f14686(g_88625, Value(0.6), Value(10.2), out10_88565), f14686(g_88625, Value(0.6), Value(11.25), out10_88565), f14686(g_88625, Value((-5.8)), Value(11.25), out10_88565)}; call(put7_88574, undefined, t196016, uint32_t(5)); });
}
}
}
}
return undefined;
}
// doors 113647
Value w14757(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_7229;
}
// calm 115989
Value w14887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89282 = c[0]; Value side7_89283 = c[1]; Value o_89284 = c[2]; Value z_89285 = c[3]; 
return ({ const Value t197515 = self; ({ const Value t197516[] = {p_89282, side7_89283, o_89284, z_89285}; invoke(t197515, NM(1443), SITE(129920), t197516, uint32_t(4)); }); });
}
// function 116621
Value w14983(const Call& c) { (void)c;     Value v_89904 = c[0]; Value i2_89905 = c[1]; 
return add(v_89904, Value((num(i2_89905) * 7.0)));
}
// function 116708
Value w15007(const Call& c) { (void)c;   const Value p_89967 = c.fn->held_()[0];  Value q2_89972 = c[0]; 
return Value((std::fabs(({ Value t198878 = get(q2_89972, NM(78), SITE(131145)); (num(t198878) - num(get(p_89967, NM(78), SITE(131146)))); })) < 45.0));
}
// terrace 117687
Value w15152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90880 = c[0]; Value out10_90881 = c[1]; 
Value c2_90882 = get(i_90880, NM(1730), SITE(133098)); Value L3_90883 = ({ const Value t200770[] = {Value(60.0)}; construct(G.Heap_3984, t200770, uint32_t(1)); }); Value sg_90884 = get(i_90880, NM(115), SITE(133099)); Value F7_90885 = get(i_90880, NM(209), SITE(133100)); double x02_90886 = (num(({ Value t200771 = get(i_90880, NM(421), SITE(133101)); add(t200771, get(c2_90882, NM(255), SITE(133102))); })) - 0.5); Value x12_90887 = add(({ Value t200772 = get(i_90880, NM(421), SITE(133103)); add(t200772, get(c2_90882, NM(256), SITE(133104))); }), Value(0.5)); Value p0_90888 = ({ const Value t200773 = self; ({ const Value t200774[] = {get(i_90880, NM(114), SITE(133105)), out10_90881}; invoke(t200773, NM(194), SITE(133106), t200774, uint32_t(2)); }); }); Value C6_90889 = ({ const Value t200775 = self; ({ const Value t200776[] = {get(({ const Value t200777 = self; ({ const Value t200778[] = {get(i_90880, NM(114), SITE(133107)), ({ const Value t200779 = self; ({ const Value t200780[] = {p0_90888, get(i_90880, NM(421), SITE(133108))}; invoke(t200779, NM(1707), SITE(133109), t200780, uint32_t(2)); }); }), F7_90885, sg_90884}; invoke(t200777, NM(1703), SITE(133110), t200778, uint32_t(4)); }); }), NM(160), SITE(133111))}; invoke(t200775, NM(310), SITE(133112), t200776, uint32_t(1)); }); });
Value land2_90891 = Value(function(w15154, "land2", 2, {out10_90881, sg_90884, self}, 2)); Value pt_90892 = Value(function(w15155, "pt", 3, {out10_90881, self}, 2)); Value W9_90893 = Value(function(w15156, "W9", 2, {}, 2));
double n3_90895 = 6.0; double near13_90896 = (num(get(i_90880, NM(114), SITE(133113))) - 1.6); Value far7_90897 = add(get(i_90880, NM(114), SITE(133114)), Value(7.0));
{ double e_90923 = 0.0;
for (; (e_90923 < n3_90895); (e_90923 = (e_90923 + 1.0))) {
{
Value a2_90924 = ({ const Value t200782[] = {Value(x02_90886), x12_90887, Value((e_90923 / n3_90895))}; call(G.mix3_257, undefined, t200782, uint32_t(3)); }); Value b_90925 = ({ const Value t200783[] = {Value(x02_90886), x12_90887, Value(((e_90923 + 1.0) / n3_90895))}; call(G.mix3_257, undefined, t200783, uint32_t(3)); });
(void)({ Value t200784 = listed({Value(near13_90896), a2_90924, F7_90885}); Value t200785 = listed({Value(near13_90896), b_90925, F7_90885}); Value t200786 = listed({far7_90897, b_90925, F7_90885}); f15157(t200784, t200785, t200786, listed({far7_90897, a2_90924, F7_90885}), 1.03, L3_90883, pt_90892, C6_90889, W9_90893); });
(void)({ Value t200787 = f15159(Value(near13_90896), a2_90924, (-1.0), Value(0.0), F7_90885, land2_90891); Value t200788 = f15159(Value(near13_90896), b_90925, (-1.0), Value(0.0), F7_90885, land2_90891); Value t200789 = listed({Value(near13_90896), b_90925, F7_90885}); f15157(t200787, t200788, t200789, listed({Value(near13_90896), a2_90924, F7_90885}), 0.9, L3_90883, pt_90892, C6_90889, W9_90893); });
}
} }
for (Walk t200790(listed({listed({Value(x02_90886), Value((-1.0))}), listed({x12_90887, Value(1.0)})})); t200790.next();) { const Value t200791 = listOf(t200790.now()); Value x_90926 = element(t200791, 0.0); Value d_90927 = element(t200791, 1.0);
{
Value a2_90928 = f15159(Value(near13_90896), x_90926, 0.0, d_90927, F7_90885, land2_90891); Value b_90929 = f15159(far7_90897, x_90926, 0.0, d_90927, F7_90885, land2_90891);
(void)({ Value t200792 = listed({far7_90897, x_90926, F7_90885}); Value t200793 = listed({Value(near13_90896), x_90926, F7_90885}); f15157(a2_90928, b_90929, t200792, t200793, (less(d_90927, Value(0.0), 0) ? 0.84 : 0.98), L3_90883, pt_90892, C6_90889, W9_90893); });
Value q2_90930 = f15159(Value(near13_90896), x_90926, (-1.0), Value(0.0), F7_90885, land2_90891);
(void)({ Value t200794 = listed({Value(near13_90896), x_90926, F7_90885}); f15157(q2_90930, a2_90928, t200794, listed({Value(near13_90896), x_90926, F7_90885}), 0.88, L3_90883, pt_90892, C6_90889, W9_90893); });
}
}
(void)({ const Value t200798 = ({ const Value t200795 = get(self, NM(339), SITE(133115)); ({ const Value t200796[] = {TX(1847), ({ const Value t200797 = L3_90883; invoke(t200797, NM(587), SITE(133116), nullptr, uint32_t(0)); })}; invoke(t200795, NM(1797), SITE(133117), t200796, uint32_t(2)); }); }); set(i_90880, NM(283), t200798, SITE(133118)); t200798; });
return undefined;
}
// back 120787
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91796 = c[0]; 
(void)({ const Value t203179[] = {P15_91796, ({ const Value t203180[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx2_4025, undefined, t203180, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_4068, undefined, t203179, uint32_t(5)); });
(void)({ const Value t203181 = P15_91796; ({ const Value t203182[] = {({ const Value t203183[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx2_4025, undefined, t203183, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t203181, NM(202), SITE(134761), t203182, uint32_t(3)); }); });
(void)({ const Value t203184 = P15_91796; ({ const Value t203185[] = {({ const Value t203186[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx2_4025, undefined, t203186, uint32_t(5)); }), Value(0.6), TX(2603), Value(0.4)}; invoke(t203184, NM(204), SITE(134762), t203185, uint32_t(4)); }); });
(void)({ const Value t203187 = P15_91796; ({ const Value t203188[] = {({ const Value t203189[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx2_4025, undefined, t203189, uint32_t(5)); }), TX(2581), Value(0.7)}; invoke(t203187, NM(202), SITE(134763), t203188, uint32_t(3)); }); });
Value L3_91797 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t203190[] = {P15_91796, L3_91797, TX(9066), Value(true), Value(4.0), TX(2581)}; call(G.lam_7252, undefined, t203190, uint32_t(6)); });
(void)({ const Value t203191[] = {P15_91796, Value(46.0), Value(74.0), TX(263), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_7255, undefined, t203191, uint32_t(7)); });
(void)({ const Value t203192[] = {P15_91796, Value(61.0), TX(2597)}; call(G.plate5_7256, undefined, t203192, uint32_t(3)); });
(void)({ const Value t203193 = P15_91796; ({ const Value t203194[] = {({ const Value t203195[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx2_4025, undefined, t203195, uint32_t(5)); }), TX(8997)}; invoke(t203193, NM(127), SITE(134764), t203194, uint32_t(2)); }); });
(void)({ const Value t203196 = P15_91796; ({ const Value t203197[] = {TX(362), ({ const Value t203198[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx2_4025, undefined, t203198, uint32_t(5)); })}; invoke(t203196, NM(287), SITE(134765), t203197, uint32_t(2)); }); });
(void)({ const Value t203199[] = {P15_91796, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203199, uint32_t(4)); });
return undefined;
}
// back 121716
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91951 = c[0]; 
(void)({ const Value t204333[] = {P15_91951, TX(9134)}; call(G.line5_4048, undefined, t204333, uint32_t(2)); });
(void)({ const Value t204334[] = {P15_91951, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(9019), Value(true), Value(2.4)}; call(G.lam_7252, undefined, t204334, uint32_t(5)); });
(void)({ const Value t204335 = P15_91951; ({ const Value t204336[] = {({ const Value t204337[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_4027, undefined, t204337, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t204335, NM(202), SITE(135084), t204336, uint32_t(3)); }); });
(void)({ const Value t204338[] = {P15_91951, Value(77.0)}; call(G.keip_4096, undefined, t204338, uint32_t(2)); });
(void)({ const Value t204339 = P15_91951; ({ const Value t204340[] = {({ const Value t204341[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx2_4025, undefined, t204341, uint32_t(5)); }), TX(2581)}; invoke(t204339, NM(202), SITE(135085), t204340, uint32_t(2)); }); });
(void)({ const Value t204342 = P15_91951; ({ const Value t204343[] = {TX(362), ({ const Value t204344[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx2_4025, undefined, t204344, uint32_t(5)); })}; invoke(t204342, NM(287), SITE(135086), t204343, uint32_t(2)); }); });
(void)({ const Value t204345 = P15_91951; ({ const Value t204346[] = {({ const Value t204347[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx2_4025, undefined, t204347, uint32_t(5)); }), TX(8997)}; invoke(t204345, NM(127), SITE(135087), t204346, uint32_t(2)); }); });
return undefined;
}
// nose 122364
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92049 = c[0]; 
(void)({ const Value t204830 = P15_92049; ({ const Value t204831[] = {({ const Value t204832[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx2_4025, undefined, t204832, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t204830, NM(202), SITE(135222), t204831, uint32_t(3)); }); });
(void)({ const Value t204833[] = {P15_92049, Value(100.0), Value(312.0), TX(365)}; call(G.tops_4104, undefined, t204833, uint32_t(4)); });
(void)f4945(P15_92049, made(SHAPE(2130), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w15477, "lamps", 1, {}, 0))}));
(void)({ const Value t204834 = P15_92049; ({ const Value t204835[] = {({ const Value t204836[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_4027, undefined, t204836, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t204834, NM(204), SITE(135223), t204835, uint32_t(4)); }); });
(void)({ const Value t204837 = P15_92049; ({ const Value t204838[] = {({ const Value t204839[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx2_4025, undefined, t204839, uint32_t(5)); }), TX(365), Value(0.9)}; invoke(t204837, NM(202), SITE(135224), t204838, uint32_t(3)); }); });
return undefined;
}
// clad2 123410
Value w15560(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92285 = c[0]; 
Value w_92286 = get(get(P15_92285, NM(143), SITE(135606)), NM(156), SITE(135607));
return (truthy(w_92286) ? made(SHAPE(2143), {({ const Value t206016[] = {get(w_92286, NM(90), SITE(135608))}; call(G.rgb8_4133, undefined, t206016, uint32_t(1)); }), ({ const Value t206017[] = {get(w_92286, NM(721), SITE(135609))}; call(G.rgb8_4133, undefined, t206017, uint32_t(1)); }), ({ const Value t206018[] = {get(w_92286, NM(679), SITE(135610))}; call(G.rgb8_4133, undefined, t206018, uint32_t(1)); }), ({ const Value t206019[] = {get(w_92286, NM(724), SITE(135611))}; call(G.rgb8_4133, undefined, t206019, uint32_t(1)); })}) : made(SHAPE(2143), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(2632), G.JEANS_4128, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// nose 124346
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92462 = c[0]; 
(void)({ const Value t207193 = P15_92462; ({ const Value t207194[] = {({ const Value t207195[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx2_4025, undefined, t207195, uint32_t(5)); }), TX(2619)}; invoke(t207193, NM(202), SITE(136049), t207194, uint32_t(2)); }); });
(void)({ const Value t207196 = P15_92462; ({ const Value t207197[] = {({ const Value t207198[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx2_4025, undefined, t207198, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t207196, NM(266), SITE(136050), t207197, uint32_t(4)); }); });
(void)({ Value t207200 = ({ const Value t207199[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx2_4025, undefined, t207199, uint32_t(5)); }); f4912(P15_92462, t207200, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t207201 = P15_92462; ({ const Value t207202[] = {TX(1937), ({ const Value t207203[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx2_4025, undefined, t207203, uint32_t(5)); })}; invoke(t207201, NM(287), SITE(136051), t207202, uint32_t(2)); }); });
(void)({ const Value t207204 = P15_92462; ({ const Value t207205[] = {({ const Value t207206[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx2_4025, undefined, t207206, uint32_t(5)); }), TX(2632), Value(0.9)}; invoke(t207204, NM(202), SITE(136052), t207205, uint32_t(3)); }); });
return undefined;
}
// first 124408
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92468 = c[0]; 
(void)({ const Value t207252[] = {P15_92468, Value(0.0), Value(217.0)}; call(G.beacon2_4148, undefined, t207252, uint32_t(3)); });
return undefined;
}
// redTurn 127057
Value w15771(const Call& c) { (void)c;     Value P15_93246 = c[0]; Value d_93247 = c[1]; 
Value t_93248 = (equal(get(get(P15_93246, NM(143), SITE(137784)), NM(225), SITE(137785)), TX(9000)) ? Value(1.0) : ({ const Value t212274 = ({ Value t212272; t212272 = ({ const Value t212273 = get(get(P15_93246, NM(143), SITE(137781)), NM(225), SITE(137782)); if (t212273.none()) goto L212271; get(t212273, NM(391), SITE(137783)); }); L212271: t212272; }); truthy(t212274) ? t212274 : Value(0.0); }));
if (less(t_93248, Value(0.01), 1)) {
(void)({ const Value t212275 = P15_93246; ({ const Value t212276[] = {d_93247, listed({Value(255.0), Value(72.0), Value(56.0)}), t_93248}; invoke(t212275, NM(127), SITE(137786), t212276, uint32_t(3)); }); });
}
return undefined;
}
// dash 127672
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93378 = c[0]; 
Value d_93379 = ({ const Value t213567[] = {TX(10488)}; call(G.shut_4183, undefined, t213567, uint32_t(1)); });
(void)({ const Value t213568 = P15_93378; ({ const Value t213569[] = {d_93379, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213568, NM(202), SITE(138218), t213569, uint32_t(2)); }); });
(void)({ const Value t213570 = P15_93378; ({ const Value t213571[] = {d_93379, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t213570, NM(266), SITE(138219), t213571, uint32_t(4)); }); });
(void)({ const Value t213572 = P15_93378; ({ const Value t213573[] = {({ const Value t213574[] = {TX(10489)}; call(G.run4_4184, undefined, t213574, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213572, NM(204), SITE(138220), t213573, uint32_t(4)); }); });
(void)({ const Value t213575 = P15_93378; ({ const Value t213576[] = {({ const Value t213577[] = {TX(10490)}; call(G.shut_4183, undefined, t213577, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t213575, NM(266), SITE(138221), t213576, uint32_t(4)); }); });
(void)({ const Value t213578 = P15_93378; ({ const Value t213579[] = {({ const Value t213580[] = {TX(10491)}; call(G.shut_4183, undefined, t213580, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t213578, NM(202), SITE(138222), t213579, uint32_t(2)); }); });
(void)({ const Value t213581 = P15_93378; ({ const Value t213582[] = {({ const Value t213583[] = {TX(10492)}; call(G.run4_4184, undefined, t213583, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t213581, NM(204), SITE(138223), t213582, uint32_t(4)); }); });
(void)({ const Value t213584 = P15_93378; ({ const Value t213585[] = {({ const Value t213586[] = {TX(10493)}; call(G.shut_4183, undefined, t213586, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t213584, NM(266), SITE(138224), t213585, uint32_t(4)); }); });
(void)({ const Value t213587 = P15_93378; ({ const Value t213588[] = {({ const Value t213589[] = {TX(10494)}; call(G.run4_4184, undefined, t213589, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t213587, NM(204), SITE(138225), t213588, uint32_t(4)); }); });
for (Walk t213590(listed({Value((-45.6)), Value((-32.6))})); t213590.next();) { Value x_93380 = t213590.now();
{
(void)({ const Value t213591 = P15_93378; ({ const Value t213592[] = {({ const Value t213593[] = {x_93380, Value((-29.4)), Value(5.2)}; call(G.ov3_4185, undefined, t213593, uint32_t(3)); }), TX(242)}; invoke(t213591, NM(202), SITE(138226), t213592, uint32_t(2)); }); });
(void)({ const Value t213594 = P15_93378; ({ const Value t213595[] = {({ const Value t213596[] = {x_93380, Value((-29.4)), Value(5.2)}; call(G.ov3_4185, undefined, t213596, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213594, NM(204), SITE(138227), t213595, uint32_t(4)); }); });
for (Walk t213597(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t213597.next();) { Value y_93381 = t213597.now();
(void)({ const Value t213598 = P15_93378; ({ const Value t213599[] = {glue({TX(260), Value((num(x_93380) - 4.0)), TX(1), y_93381, TX(10495)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213598, NM(204), SITE(138228), t213599, uint32_t(4)); }); });
}
(void)({ const Value t213600 = P15_93378; ({ const Value t213601[] = {glue({TX(260), x_93380, TX(10496)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213600, NM(204), SITE(138229), t213601, uint32_t(4)); }); });
}
}
(void)({ const Value t213602 = P15_93378; ({ const Value t213603[] = {({ const Value t213604[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov3_4185, undefined, t213604, uint32_t(3)); }), TX(46)}; invoke(t213602, NM(202), SITE(138230), t213603, uint32_t(2)); }); });
(void)({ const Value t213605 = P15_93378; ({ const Value t213606[] = {({ const Value t213607[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_4186, undefined, t213607, uint32_t(5)); }), TX(242)}; invoke(t213605, NM(202), SITE(138231), t213606, uint32_t(2)); }); });
for (Walk t213608(listed({Value((-38.4)), Value((-41.0))})); t213608.next();) { Value y_93382 = t213608.now();
(void)({ const Value t213609 = P15_93378; ({ const Value t213610[] = {glue({TX(10497), y_93382, TX(10498)}), Value(0.4), TX(2603), Value(0.8)}; invoke(t213609, NM(204), SITE(138232), t213610, uint32_t(4)); }); });
}
(void)({ const Value t213611 = P15_93378; ({ const Value t213612[] = {({ const Value t213613[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov3_4185, undefined, t213613, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t213611, NM(202), SITE(138233), t213612, uint32_t(2)); }); });
(void)({ const Value t213614 = P15_93378; ({ const Value t213615[] = {({ const Value t213616[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_4186, undefined, t213616, uint32_t(4)); }), TX(2619), Value(0.8)}; invoke(t213614, NM(202), SITE(138234), t213615, uint32_t(3)); }); });
(void)({ const Value t213617 = P15_93378; ({ const Value t213618[] = {({ const Value t213619[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_4186, undefined, t213619, uint32_t(4)); }), TX(2619), Value(0.8)}; invoke(t213617, NM(202), SITE(138235), t213618, uint32_t(3)); }); });
(void)({ const Value t213620 = P15_93378; ({ const Value t213621[] = {({ const Value t213622[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_4186, undefined, t213622, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213620, NM(202), SITE(138236), t213621, uint32_t(2)); }); });
(void)({ const Value t213623 = P15_93378; ({ const Value t213624[] = {({ const Value t213625[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_4186, undefined, t213625, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t213623, NM(202), SITE(138237), t213624, uint32_t(3)); }); });
(void)({ const Value t213626 = P15_93378; ({ const Value t213627[] = {({ const Value t213628[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov3_4185, undefined, t213628, uint32_t(3)); }), TX(2603), Value(0.7)}; invoke(t213626, NM(202), SITE(138238), t213627, uint32_t(3)); }); });
(void)({ const Value t213629 = P15_93378; ({ const Value t213630[] = {({ const Value t213631[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov3_4185, undefined, t213631, uint32_t(3)); }), TX(2603), Value(0.7)}; invoke(t213629, NM(202), SITE(138239), t213630, uint32_t(3)); }); });
(void)({ const Value t213632 = P15_93378; ({ const Value t213633[] = {({ const Value t213634[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov3_4185, undefined, t213634, uint32_t(3)); }), TX(242)}; invoke(t213632, NM(202), SITE(138240), t213633, uint32_t(2)); }); });
(void)({ const Value t213635 = P15_93378; ({ const Value t213636[] = {({ const Value t213637[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov3_4185, undefined, t213637, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213635, NM(204), SITE(138241), t213636, uint32_t(4)); }); });
for (Walk t213638(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t213638.next();) { Value y_93383 = t213638.now();
(void)({ const Value t213639 = P15_93378; ({ const Value t213640[] = {glue({TX(10499), y_93383, TX(10500)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213639, NM(204), SITE(138242), t213640, uint32_t(4)); }); });
}
(void)({ const Value t213641 = P15_93378; ({ const Value t213642[] = {({ const Value t213643[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov3_4185, undefined, t213643, uint32_t(3)); }), TX(242)}; invoke(t213641, NM(202), SITE(138243), t213642, uint32_t(2)); }); });
(void)({ const Value t213644 = P15_93378; ({ const Value t213645[] = {({ const Value t213646[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov3_4185, undefined, t213646, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213644, NM(204), SITE(138244), t213645, uint32_t(4)); }); });
for (Walk t213647(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t213647.next();) { Value y_93384 = t213647.now();
(void)({ const Value t213648 = P15_93378; ({ const Value t213649[] = {glue({TX(10501), y_93384, TX(10495)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213648, NM(204), SITE(138245), t213649, uint32_t(4)); }); });
}
return undefined;
}
// rear 127723
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93388 = c[0]; 
(void)({ const Value t213662 = P15_93388; ({ const Value t213663[] = {({ const Value t213664[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_4186, undefined, t213664, uint32_t(4)); }), TX(242)}; invoke(t213662, NM(202), SITE(138249), t213663, uint32_t(2)); }); });
(void)({ const Value t213665 = P15_93388; ({ const Value t213666[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t213665, NM(719), SITE(138250), t213666, uint32_t(3)); }); });
(void)({ const Value t213667 = P15_93388; ({ const Value t213668[] = {({ const Value t213669[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_4186, undefined, t213669, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213667, NM(266), SITE(138251), t213668, uint32_t(4)); }); });
(void)({ const Value t213670[] = {P15_93388, ({ const Value t213671[] = {G.E57r_4216}; call(G.half2_4181, undefined, t213671, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_4188, undefined, t213670, uint32_t(6)); });
(void)({ const Value t213672 = P15_93388; ({ const Value t213673[] = {({ const Value t213674[] = {TX(10503)}; call(G.shut_4183, undefined, t213674, uint32_t(1)); }), TX(242), Value(0.55)}; invoke(t213672, NM(127), SITE(138252), t213673, uint32_t(3)); }); });
(void)({ const Value t213675 = P15_93388; ({ const Value t213676[] = {({ const Value t213677[] = {TX(10504)}; call(G.run4_4184, undefined, t213677, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.65)}; invoke(t213675, NM(570), SITE(138253), t213676, uint32_t(4)); }); });
(void)({ const Value t213678 = P15_93388; ({ const Value t213679[] = {({ const Value t213680[] = {TX(10505)}; call(G.arch2_4182, undefined, t213680, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.55)}; invoke(t213678, NM(204), SITE(138254), t213679, uint32_t(4)); }); });
(void)({ const Value t213681[] = {P15_93388, ({ const Value t213682[] = {TX(10506)}; call(G.half2_4181, undefined, t213682, uint32_t(1)); }), ({ const Value t213683[] = {TX(10507)}; call(G.half2_4181, undefined, t213683, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane6_4190, undefined, t213681, uint32_t(5)); });
(void)({ const Value t213684 = P15_93388; ({ const Value t213685[] = {({ const Value t213686[] = {TX(10508)}; call(G.half2_4181, undefined, t213686, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t213684, NM(266), SITE(138255), t213685, uint32_t(4)); }); });
(void)({ const Value t213687 = P15_93388; ({ const Value t213688[] = {({ const Value t213689[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_4186, undefined, t213689, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t213687, NM(202), SITE(138256), t213688, uint32_t(3)); }); });
(void)({ const Value t213690 = P15_93388; ({ const Value t213691[] = {TX(362), ({ const Value t213692[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_4186, undefined, t213692, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t213690, NM(287), SITE(138257), t213691, uint32_t(3)); }); });
(void)({ const Value t213693 = P15_93388; ({ const Value t213694[] = {TX(10509), Value(1.1), TX(242)}; invoke(t213693, NM(204), SITE(138258), t213694, uint32_t(3)); }); });
(void)({ const Value t213695 = P15_93388; ({ const Value t213696[] = {TX(10510), Value(0.9), TX(242)}; invoke(t213695, NM(204), SITE(138259), t213696, uint32_t(3)); }); });
(void)({ const Value t213697 = P15_93388; ({ const Value t213698[] = {({ const Value t213699[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov3_4185, undefined, t213699, uint32_t(4)); }), TX(242)}; invoke(t213697, NM(202), SITE(138260), t213698, uint32_t(2)); }); });
(void)({ const Value t213700 = P15_93388; ({ const Value t213701[] = {({ const Value t213702[] = {TX(10511)}; call(G.shut_4183, undefined, t213702, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t213700, NM(127), SITE(138261), t213701, uint32_t(3)); }); });
(void)({ const Value t213703 = P15_93388; ({ const Value t213704[] = {TX(1937), ({ const Value t213705[] = {TX(10512)}; call(G.shut_4183, undefined, t213705, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t213703, NM(287), SITE(138262), t213704, uint32_t(3)); }); });
(void)({ const Value t213706 = P15_93388; ({ const Value t213707[] = {TX(2595), ({ const Value t213708[] = {TX(10513)}; call(G.shut_4183, undefined, t213708, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t213706, NM(287), SITE(138263), t213707, uint32_t(3)); }); });
(void)({ const Value t213709 = P15_93388; ({ const Value t213710[] = {TX(47), ({ const Value t213711[] = {TX(10514)}; call(G.shut_4183, undefined, t213711, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t213709, NM(287), SITE(138264), t213710, uint32_t(3)); }); });
for (Walk t213712(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t213712.next();) { Value y_93390 = t213712.now();
(void)({ const Value t213713 = P15_93388; ({ const Value t213714[] = {glue({TX(10515), y_93390, TX(10516)}), Value(0.25), TX(242), Value(0.5)}; invoke(t213713, NM(570), SITE(138265), t213714, uint32_t(4)); }); });
}
(void)({ const Value t213715 = P15_93388; ({ const Value t213716[] = {({ const Value t213717[] = {TX(10517)}; call(G.shut_4183, undefined, t213717, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t213715, NM(1869), SITE(138266), t213716, uint32_t(4)); }); });
(void)({ const Value t213718 = P15_93388; ({ const Value t213719[] = {({ const Value t213720[] = {TX(10518)}; call(G.half2_4181, undefined, t213720, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.62)})})}; invoke(t213718, NM(266), SITE(138267), t213719, uint32_t(4)); }); });
(void)({ const Value t213721 = P15_93388; ({ const Value t213722[] = {({ const Value t213723[] = {TX(10519)}; call(G.half2_4181, undefined, t213723, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1850), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t213721, NM(266), SITE(138268), t213722, uint32_t(4)); }); });
Value G17_93389 = ({ const Value t213724[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_4186, undefined, t213724, uint32_t(5)); });
(void)({ const Value t213725 = P15_93388; ({ const Value t213726[] = {G17_93389}; invoke(t213725, NM(202), SITE(138269), t213726, uint32_t(1)); }); });
(void)({ const Value t213727 = P15_93388; ({ const Value t213728[] = {G17_93389, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t213727, NM(266), SITE(138270), t213728, uint32_t(4)); }); });
(void)({ const Value t213729 = P15_93388; ({ const Value t213730[] = {G17_93389, Value(0.35), TX(2576), Value(0.6)}; invoke(t213729, NM(204), SITE(138271), t213730, uint32_t(4)); }); });
(void)({ const Value t213731 = P15_93388; ({ const Value t213732[] = {TX(10520), Value(0.7), TX(242), Value(0.75)}; invoke(t213731, NM(204), SITE(138272), t213732, uint32_t(4)); }); });
(void)({ const Value t213733 = P15_93388; ({ const Value t213734[] = {({ const Value t213735[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4186, undefined, t213735, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t213733, NM(202), SITE(138273), t213734, uint32_t(3)); }); });
(void)({ const Value t213736 = P15_93388; ({ const Value t213737[] = {({ const Value t213738[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4186, undefined, t213738, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t213736, NM(204), SITE(138274), t213737, uint32_t(4)); }); });
(void)({ const Value t213739 = P15_93388; ({ const Value t213740[] = {({ const Value t213741[] = {TX(10518)}; call(G.half2_4181, undefined, t213741, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t213739, NM(204), SITE(138275), t213740, uint32_t(4)); }); });
(void)({ const Value t213742 = P15_93388; ({ const Value t213743[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t213742, NM(631), SITE(138276), t213743, uint32_t(4)); }); });
(void)({ const Value t213744 = P15_93388; ({ const Value t213745[] = {({ const Value t213746[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov3_4185, undefined, t213746, uint32_t(3)); }), TX(2619)}; invoke(t213744, NM(202), SITE(138277), t213745, uint32_t(2)); }); });
(void)({ const Value t213747 = P15_93388; ({ const Value t213748[] = {({ const Value t213749[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov3_4185, undefined, t213749, uint32_t(3)); }), TX(242)}; invoke(t213747, NM(202), SITE(138278), t213748, uint32_t(2)); }); });
(void)({ const Value t213750 = P15_93388; ({ const Value t213751[] = {({ const Value t213752[] = {TX(10521)}; call(G.run4_4184, undefined, t213752, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.9)}; invoke(t213750, NM(570), SITE(138279), t213751, uint32_t(4)); }); });
(void)({ const Value t213753 = P15_93388; ({ const Value t213754[] = {({ const Value t213755[] = {TX(10522)}; call(G.arch2_4182, undefined, t213755, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213753, NM(204), SITE(138280), t213754, uint32_t(4)); }); });
(void)({ const Value t213756 = P15_93388; ({ const Value t213757[] = {({ const Value t213758[] = {TX(10523)}; call(G.half2_4181, undefined, t213758, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t213756, NM(266), SITE(138281), t213757, uint32_t(4)); }); });
(void)({ const Value t213759 = P15_93388; ({ const Value t213760[] = {({ const Value t213761[] = {TX(10524)}; call(G.run4_4184, undefined, t213761, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213759, NM(570), SITE(138282), t213760, uint32_t(4)); }); });
(void)({ const Value t213762 = P15_93388; ({ const Value t213763[] = {({ const Value t213764[] = {TX(10525)}; call(G.shut_4183, undefined, t213764, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213762, NM(127), SITE(138283), t213763, uint32_t(2)); }); });
(void)({ const Value t213765 = P15_93388; ({ const Value t213766[] = {({ const Value t213767[] = {TX(10526)}; call(G.half2_4181, undefined, t213767, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t213765, NM(266), SITE(138284), t213766, uint32_t(4)); }); });
(void)({ const Value t213768 = P15_93388; ({ const Value t213769[] = {({ const Value t213770[] = {TX(10527)}; call(G.arch2_4182, undefined, t213770, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213768, NM(204), SITE(138285), t213769, uint32_t(4)); }); });
(void)({ const Value t213771 = P15_93388; ({ const Value t213772[] = {({ const Value t213773[] = {TX(10528)}; call(G.arch2_4182, undefined, t213773, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213771, NM(204), SITE(138286), t213772, uint32_t(4)); }); });
(void)({ const Value t213774 = P15_93388; ({ const Value t213775[] = {({ const Value t213776[] = {TX(10529)}; call(G.arch2_4182, undefined, t213776, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.35)}; invoke(t213774, NM(204), SITE(138287), t213775, uint32_t(4)); }); });
(void)({ const Value t213777 = P15_93388; ({ const Value t213778[] = {({ const Value t213779[] = {TX(10530)}; call(G.half2_4181, undefined, t213779, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t213777, NM(266), SITE(138288), t213778, uint32_t(4)); }); });
(void)({ const Value t213780 = P15_93388; ({ const Value t213781[] = {({ const Value t213782[] = {TX(10531)}; call(G.shut_4183, undefined, t213782, uint32_t(1)); }), TX(242)}; invoke(t213780, NM(202), SITE(138289), t213781, uint32_t(2)); }); });
(void)({ const Value t213783 = P15_93388; ({ const Value t213784[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t213783, NM(898), SITE(138290), t213784, uint32_t(5)); }); });
(void)({ const Value t213785 = P15_93388; ({ const Value t213786[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t213785, NM(898), SITE(138291), t213786, uint32_t(5)); }); });
(void)({ const Value t213787 = P15_93388; ({ const Value t213788[] = {({ const Value t213789[] = {TX(10532)}; call(G.run4_4184, undefined, t213789, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t213787, NM(570), SITE(138292), t213788, uint32_t(4)); }); });
return undefined;
}
// front 129906
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93816 = c[0]; 
Value D10_93817 = ({ const Value t217751[] = {G.F21_4249}; call(G.sym_4232, undefined, t217751, uint32_t(1)); });
(void)({ const Value t217752 = P15_93816; ({ const Value t217753[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t217752, NM(719), SITE(139672), t217753, uint32_t(3)); }); });
(void)({ const Value t217754 = P15_93816; ({ const Value t217755[] = {D10_93817}; invoke(t217754, NM(202), SITE(139673), t217755, uint32_t(1)); }); });
(void)({ const Value t217756[] = {P15_93816, D10_93817, Value(89.6), Value(19.0), Value(144.2)}; call(G.round12_4236, undefined, t217756, uint32_t(5)); });
Value W9_93818 = TX(11314);
(void)({ const Value t217757[] = {P15_93816, W9_93818, TX(11315), Value(95.0), Value(136.0)}; call(G.pane7_4239, undefined, t217757, uint32_t(5)); });
(void)({ const Value t217758 = P15_93816; ({ const Value t217759[] = {TX(11316), Value(0.9), TX(242), Value(1.0)}; invoke(t217758, NM(204), SITE(139674), t217759, uint32_t(4)); }); });
(void)({ const Value t217760 = P15_93816; ({ const Value t217761[] = {TX(11317), Value(0.9), TX(242), Value(1.0)}; invoke(t217760, NM(204), SITE(139675), t217761, uint32_t(4)); }); });
Value N8_93819 = TX(11318);
(void)({ const Value t217762 = P15_93816; ({ const Value t217763[] = {N8_93819, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t217762, NM(266), SITE(139676), t217763, uint32_t(4)); }); });
(void)({ const Value t217764 = P15_93816; ({ const Value t217765[] = {TX(11319), Value(0.5), TX(2576), Value(0.85)}; invoke(t217764, NM(570), SITE(139677), t217765, uint32_t(4)); }); });
(void)({ const Value t217766 = P15_93816; ({ const Value t217767[] = {TX(11320), Value(1.6), TX(356), Value(0.28)}; invoke(t217766, NM(570), SITE(139678), t217767, uint32_t(4)); }); });
Value G17_93820 = TX(11321);
(void)({ const Value t217768 = P15_93816; ({ const Value t217769[] = {G17_93820, TX(242)}; invoke(t217768, NM(202), SITE(139679), t217769, uint32_t(2)); }); });
{ double x_93824 = (-36.0);
for (; (x_93824 <= 36.0); (void)(x_93824 = (x_93824 + 4.0))) {
(void)({ const Value t217771 = P15_93816; ({ const Value t217772[] = {glue({TX(260), Value((x_93824 - 2.0)), TX(11322), Value((x_93824 - 2.0)), TX(11323)}), Value(0.35), TX(2603), Value(0.5)}; invoke(t217771, NM(204), SITE(139680), t217772, uint32_t(4)); }); });
} }
(void)({ const Value t217773 = P15_93816; ({ const Value t217774[] = {TX(11324), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t217773, NM(204), SITE(139681), t217774, uint32_t(4)); }); });
(void)({ const Value t217775 = P15_93816; ({ const Value t217776[] = {G17_93820, Value(0.5), TX(2576), Value(0.8)}; invoke(t217775, NM(204), SITE(139682), t217776, uint32_t(4)); }); });
(void)({ const Value t217777 = P15_93816; ({ const Value t217778[] = {({ const Value t217779[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_4234, undefined, t217779, uint32_t(3)); }), TX(242)}; invoke(t217777, NM(202), SITE(139683), t217778, uint32_t(2)); }); });
(void)({ const Value t217780 = P15_93816; ({ const Value t217781[] = {({ const Value t217782[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_4234, undefined, t217782, uint32_t(3)); }), TX(2603), Value(0.9)}; invoke(t217780, NM(202), SITE(139684), t217781, uint32_t(3)); }); });
(void)({ const Value t217783 = P15_93816; ({ const Value t217784[] = {({ const Value t217785[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_4234, undefined, t217785, uint32_t(3)); }), TX(242), Value(0.7)}; invoke(t217783, NM(202), SITE(139685), t217784, uint32_t(3)); }); });
(void)({ const Value t217786 = P15_93816; ({ const Value t217787[] = {({ const Value t217788[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_4234, undefined, t217788, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.9)}; invoke(t217786, NM(204), SITE(139686), t217787, uint32_t(4)); }); });
Value L3_93821 = TX(11325);
(void)({ const Value t217789 = P15_93816; ({ const Value t217790[] = {L3_93821, TX(242)}; invoke(t217789, NM(127), SITE(139687), t217790, uint32_t(2)); }); });
(void)({ const Value t217791 = P15_93816; ({ const Value t217792[] = {TX(11326), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t217791, NM(127), SITE(139688), t217792, uint32_t(2)); }); });
(void)({ const Value t217793 = P15_93816; ({ const Value t217794[] = {TX(1937), TX(11327), TX(365)}; invoke(t217793, NM(287), SITE(139689), t217794, uint32_t(3)); }); });
(void)({ const Value t217795 = P15_93816; ({ const Value t217796[] = {({ const Value t217797[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_4234, undefined, t217797, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t217795, NM(127), SITE(139690), t217796, uint32_t(2)); }); });
(void)({ const Value t217798 = P15_93816; ({ const Value t217799[] = {TX(212), ({ const Value t217800[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_4234, undefined, t217800, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t217798, NM(287), SITE(139691), t217799, uint32_t(3)); }); });
(void)({ const Value t217801 = P15_93816; ({ const Value t217802[] = {({ const Value t217803[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_4234, undefined, t217803, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t217801, NM(127), SITE(139692), t217802, uint32_t(2)); }); });
(void)({ const Value t217804 = P15_93816; ({ const Value t217805[] = {({ const Value t217806[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_4234, undefined, t217806, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t217804, NM(127), SITE(139693), t217805, uint32_t(2)); }); });
(void)({ const Value t217807 = P15_93816; ({ const Value t217808[] = {TX(8999), TX(11328), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t217807, NM(287), SITE(139694), t217808, uint32_t(3)); }); });
(void)({ const Value t217809 = P15_93816; ({ const Value t217810[] = {TX(11329), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t217809, NM(127), SITE(139695), t217810, uint32_t(2)); }); });
(void)({ const Value t217811 = P15_93816; ({ const Value t217812[] = {TX(11330), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t217811, NM(570), SITE(139696), t217812, uint32_t(4)); }); });
(void)({ const Value t217813 = P15_93816; ({ const Value t217814[] = {L3_93821, Value(0.5), TX(2576), Value(0.8)}; invoke(t217813, NM(570), SITE(139697), t217814, uint32_t(4)); }); });
Value M7_93822 = TX(11331);
(void)({ const Value t217815 = P15_93816; ({ const Value t217816[] = {M7_93822, TX(242)}; invoke(t217815, NM(202), SITE(139698), t217816, uint32_t(2)); }); });
{ double r_93825 = 0.0;
for (; (r_93825 < 4.0); (r_93825 = (r_93825 + 1.0))) {
{ double x_93826 = ((-36.0) + (Jmod(r_93825, 2.0) * 2.0));
for (; (x_93826 <= 36.0); (void)(x_93826 = (x_93826 + 4.0))) {
if (({ double t217819 = std::fabs(x_93826); (t217819 < (34.0 + (r_93825 * 1.6))); })) {
(void)({ const Value t217820 = P15_93816; ({ const Value t217821[] = {glue({TX(260), Value((x_93826 - 1.6)), TX(1), Value((30.4 + (r_93825 * 3.0))), TX(11332)}), Value(0.35), TX(2603), Value(0.5)}; invoke(t217820, NM(204), SITE(139699), t217821, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t217822 = P15_93816; ({ const Value t217823[] = {M7_93822, Value(0.5), TX(2576), Value(0.7)}; invoke(t217822, NM(204), SITE(139700), t217823, uint32_t(4)); }); });
Value F7_93823 = TX(11333);
(void)({ const Value t217824 = P15_93816; ({ const Value t217825[] = {F7_93823, TX(242)}; invoke(t217824, NM(127), SITE(139701), t217825, uint32_t(2)); }); });
for (Walk t217826(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t217826.next();) { const Value t217827 = listOf(t217826.now()); Value y_93827 = element(t217827, 0.0); Value x_93828 = element(t217827, 1.0); Value q2_93829 = element(t217827, 2.0);
{
(void)({ const Value t217828 = P15_93816; ({ const Value t217829[] = {glue({TX(260), q2_93829, TX(1), add(y_93827, Value(0.6)), TX(11334), add(y_93827, Value(0.4)), TX(11335), Value((num(y_93827) - 0.4)), TX(231), x_93828, TX(1), Value((num(y_93827) - 1.6)), TX(11336), Value((num(y_93827) - 1.6)), TX(11337), Value((num(y_93827) - 1.8)), TX(231), Value((num(q2_93829) - 0.5)), TX(1), Value((num(y_93827) - 1.4)), TX(262)}), TX(2581)}; invoke(t217828, NM(127), SITE(139702), t217829, uint32_t(2)); }); });
(void)({ const Value t217830 = P15_93816; ({ const Value t217831[] = {glue({TX(260), Value((num(q2_93829) - 0.2)), TX(1), add(y_93827, Value(0.5)), TX(11334), add(y_93827, Value(0.3)), TX(11335), Value((num(y_93827) - 0.5)), TX(231), x_93828, TX(1), Value((num(y_93827) - 1.6))}), Value(0.5), TX(2603), Value(0.8)}; invoke(t217830, NM(570), SITE(139703), t217831, uint32_t(4)); }); });
}
}
(void)({ const Value t217832 = P15_93816; ({ const Value t217833[] = {F7_93823, Value(0.45), TX(2576), Value(0.6)}; invoke(t217832, NM(570), SITE(139704), t217833, uint32_t(4)); }); });
(void)({ const Value t217834 = P15_93816; ({ const Value t217835[] = {TX(11338), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t217834, NM(266), SITE(139705), t217835, uint32_t(4)); }); });
(void)({ const Value t217836 = P15_93816; ({ const Value t217837[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t217836, NM(631), SITE(139706), t217837, uint32_t(4)); }); });
(void)({ const Value t217838 = P15_93816; ({ const Value t217839[] = {TX(11339), TX(242)}; invoke(t217838, NM(202), SITE(139707), t217839, uint32_t(2)); }); });
(void)({ const Value t217840 = P15_93816; ({ const Value t217841[] = {TX(11340), Value(0.4), TX(2576), Value(0.5)}; invoke(t217840, NM(570), SITE(139708), t217841, uint32_t(4)); }); });
(void)({ const Value t217842 = P15_93816; ({ const Value t217843[] = {TX(11341), Value(0.4), TX(2576), Value(0.35)}; invoke(t217842, NM(570), SITE(139709), t217843, uint32_t(4)); }); });
return undefined;
}
// draw 129995
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93834 = c[0]; 
Value o_93835 = TX(11357);
(void)({ const Value t217905 = P15_93834; ({ const Value t217906[] = {o_93835, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t217905, NM(204), SITE(139733), t217906, uint32_t(4)); }); });
(void)({ const Value t217907 = P15_93834; ({ const Value t217908[] = {TX(11358), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t217907, NM(204), SITE(139734), t217908, uint32_t(4)); }); });
(void)({ const Value t217909 = P15_93834; ({ const Value t217910[] = {TX(11359), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t217909, NM(570), SITE(139735), t217910, uint32_t(4)); }); });
(void)({ const Value t217911 = P15_93834; ({ const Value t217912[] = {TX(11360), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t217911, NM(570), SITE(139736), t217912, uint32_t(4)); }); });
(void)({ const Value t217913 = P15_93834; ({ const Value t217914[] = {TX(11361), TX(242)}; invoke(t217913, NM(127), SITE(139737), t217914, uint32_t(2)); }); });
(void)({ const Value t217915 = P15_93834; ({ const Value t217916[] = {TX(11362), Value(0.7), TX(2619), Value(0.85)}; invoke(t217915, NM(570), SITE(139738), t217916, uint32_t(4)); }); });
for (Walk t217917(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t217917.next();) { const Value t217918 = listOf(t217917.now()); Value x_93836 = element(t217918, 0.0); Value y_93837 = element(t217918, 1.0);
(void)({ const Value t217919 = P15_93834; ({ const Value t217920[] = {({ const Value t217921[] = {x_93836, y_93837, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_4235, undefined, t217921, uint32_t(5)); }), TX(2581)}; invoke(t217919, NM(127), SITE(139739), t217920, uint32_t(2)); }); });
}
(void)({ const Value t217922 = P15_93834; ({ const Value t217923[] = {TX(11363), TX(242)}; invoke(t217922, NM(202), SITE(139740), t217923, uint32_t(2)); }); });
(void)({ const Value t217924 = P15_93834; ({ const Value t217925[] = {TX(11364), Value(0.9), TX(2619), Value(0.85)}; invoke(t217924, NM(570), SITE(139741), t217925, uint32_t(4)); }); });
(void)({ const Value t217926 = P15_93834; ({ const Value t217927[] = {({ const Value t217928[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4234, undefined, t217928, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t217926, NM(202), SITE(139742), t217927, uint32_t(2)); }); });
(void)({ const Value t217929 = P15_93834; ({ const Value t217930[] = {({ const Value t217931[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4234, undefined, t217931, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t217929, NM(266), SITE(139743), t217930, uint32_t(4)); }); });
(void)({ const Value t217932 = P15_93834; ({ const Value t217933[] = {({ const Value t217934[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4234, undefined, t217934, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t217932, NM(204), SITE(139744), t217933, uint32_t(4)); }); });
(void)({ const Value t217935 = P15_93834; ({ const Value t217936[] = {({ const Value t217937[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_4234, undefined, t217937, uint32_t(3)); }), TX(2619), Value(0.85)}; invoke(t217935, NM(202), SITE(139745), t217936, uint32_t(3)); }); });
(void)({ const Value t217938 = P15_93834; ({ const Value t217939[] = {({ const Value t217940[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_4234, undefined, t217940, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t217938, NM(202), SITE(139746), t217939, uint32_t(2)); }); });
return undefined;
}
// dash 131512
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94230 = c[0]; 
(void)({ const Value t220583[] = {P15_94230, TX(11893), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_4278, undefined, t220583, uint32_t(6)); });
(void)({ const Value t220584 = P15_94230; ({ const Value t220585[] = {TX(11894), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t220584, NM(266), SITE(140783), t220585, uint32_t(4)); }); });
(void)({ const Value t220586 = P15_94230; ({ const Value t220587[] = {({ const Value t220588[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_4266, undefined, t220588, uint32_t(5)); }), TX(242)}; invoke(t220586, NM(202), SITE(140784), t220587, uint32_t(2)); }); });
{ double i_94232 = 0.0;
for (; (i_94232 < 11.0); (i_94232 = (i_94232 + 1.0))) {
for (Walk t220590(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t220590.next();) { Value y_94233 = t220590.now();
(void)({ const Value t220591 = P15_94230; ({ const Value t220592[] = {({ const Value t220593[] = {Value((39.8 + (i_94232 * 1.36))), y_94233, Value(0.34)}; call(G.el_4267, undefined, t220593, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t220591, NM(202), SITE(140785), t220592, uint32_t(2)); }); });
}
} }
Value b_94231 = TX(11895);
(void)({ const Value t220594 = P15_94230; ({ const Value t220595[] = {b_94231, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t220594, NM(202), SITE(140786), t220595, uint32_t(2)); }); });
(void)({ const Value t220596 = P15_94230; ({ const Value t220597[] = {b_94231, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t220596, NM(266), SITE(140787), t220597, uint32_t(4)); }); });
(void)({ const Value t220598 = P15_94230; ({ const Value t220599[] = {b_94231, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t220598, NM(204), SITE(140788), t220599, uint32_t(4)); }); });
for (Walk t220600(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t220600.next();) { Value x_94234 = t220600.now();
{
(void)({ const Value t220601 = P15_94230; ({ const Value t220602[] = {({ const Value t220603[] = {x_94234, Value((-40.6)), Value(1.5)}; call(G.el_4267, undefined, t220603, uint32_t(3)); }), TX(242)}; invoke(t220601, NM(202), SITE(140789), t220602, uint32_t(2)); }); });
(void)({ const Value t220604 = P15_94230; ({ const Value t220605[] = {({ const Value t220606[] = {x_94234, Value((-40.4)), Value(0.9)}; call(G.el_4267, undefined, t220606, uint32_t(3)); }), TX(363)}; invoke(t220604, NM(202), SITE(140790), t220605, uint32_t(2)); }); });
}
}
(void)({ const Value t220607 = P15_94230; ({ const Value t220608[] = {({ const Value t220609[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_4267, undefined, t220609, uint32_t(3)); }), TX(2602)}; invoke(t220607, NM(202), SITE(140791), t220608, uint32_t(2)); }); });
(void)({ const Value t220610 = P15_94230; ({ const Value t220611[] = {({ const Value t220612[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_4267, undefined, t220612, uint32_t(3)); }), TX(242)}; invoke(t220610, NM(202), SITE(140792), t220611, uint32_t(2)); }); });
(void)({ const Value t220613 = P15_94230; ({ const Value t220614[] = {TX(11896), Value(0.5), TX(242), Value(0.8)}; invoke(t220613, NM(204), SITE(140793), t220614, uint32_t(4)); }); });
(void)({ const Value t220615[] = {P15_94230, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_4279, undefined, t220615, uint32_t(5)); });
return undefined;
}
// bonnet 133504
Value w16036(const Call& c) { (void)c;     Value P15_94764 = c[0]; 
Value N8_94765 = TX(12584);
(void)({ const Value t223953 = P15_94764; ({ const Value t223954[] = {N8_94765, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t223953, NM(266), SITE(142112), t223954, uint32_t(4)); }); });
(void)({ const Value t223955 = P15_94764; ({ const Value t223956[] = {TX(12585), Value(0.4), TX(2576), Value(0.6)}; invoke(t223955, NM(204), SITE(142113), t223956, uint32_t(4)); }); });
(void)({ const Value t223957 = P15_94764; ({ const Value t223958[] = {TX(12586), Value(0.5), TX(356), Value(0.5)}; invoke(t223957, NM(204), SITE(142114), t223958, uint32_t(4)); }); });
for (Walk t223959(listed({Value(14.6), Value(35.4)})); t223959.next();) { Value x_94766 = t223959.now();
{
Value V5_94767 = glue({TX(260), Value((num(x_94766) - 6.4)), TX(12426), add(x_94766, Value(6.4)), TX(12426), add(x_94766, Value(7.6)), TX(12328), Value((num(x_94766) - 7.6)), TX(12329)});
(void)({ const Value t223960 = P15_94764; ({ const Value t223961[] = {V5_94767, TX(356)}; invoke(t223960, NM(202), SITE(142115), t223961, uint32_t(2)); }); });
(void)({ const Value t223962 = P15_94764; ({ const Value t223963[] = {glue({TX(260), Value((num(x_94766) - 6.0)), TX(12587), add(x_94766, Value(6.0)), TX(12587), add(x_94766, Value(7.0)), TX(12328), Value((num(x_94766) - 7.0)), TX(12329)}), TX(242)}; invoke(t223962, NM(202), SITE(142116), t223963, uint32_t(2)); }); });
}
}
(void)({ const Value t223964 = P15_94764; ({ const Value t223965[] = {TX(12588), TX(242), Value(0.85)}; invoke(t223964, NM(202), SITE(142117), t223965, uint32_t(3)); }); });
(void)({ const Value t223966 = P15_94764; ({ const Value t223967[] = {TX(12589), Value(0.9), TX(242), Value(0.95)}; invoke(t223966, NM(204), SITE(142118), t223967, uint32_t(4)); }); });
return undefined;
}
// bonnet 134403
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95015 = c[0]; 
Value d_95016 = ({ const Value t225505[] = {TX(12872)}; call(G.shut_4183, undefined, t225505, uint32_t(1)); });
(void)({ const Value t225506 = P15_95015; ({ const Value t225507[] = {d_95016}; invoke(t225506, NM(202), SITE(142706), t225507, uint32_t(1)); }); });
(void)({ const Value t225508 = P15_95015; ({ const Value t225509[] = {d_95016, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t225508, NM(266), SITE(142707), t225509, uint32_t(4)); }); });
for (Walk t225510(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t225510.next();) { const Value t225511 = listOf(t225510.now()); Value a2_95017 = element(t225511, 0.0); Value b_95018 = element(t225511, 1.0); Value c2_95019 = element(t225511, 2.0); Value e_95020 = element(t225511, 3.0);
{
(void)({ const Value t225512 = P15_95015; ({ const Value t225513[] = {({ const Value t225514[] = {glue({a2_95017, TX(12873), b_95018, TX(12874), e_95020, TX(12875), c2_95019, TX(12876)})}; call(G.shut_4183, undefined, t225514, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225512, NM(202), SITE(142708), t225513, uint32_t(2)); }); });
(void)({ const Value t225515 = P15_95015; ({ const Value t225516[] = {glue({TX(260), add(a2_95017, Value(2.0)), TX(12877), Value((num(b_95018) - 1.0)), TX(12878), add(a2_95017, Value(3.0)), TX(12879), Value((num(b_95018) - 2.0)), TX(12880)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225515, NM(204), SITE(142709), t225516, uint32_t(4)); }); });
}
}
(void)({ const Value t225517 = P15_95015; ({ const Value t225518[] = {({ const Value t225519[] = {TX(12881)}; call(G.run4_4184, undefined, t225519, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.5)}; invoke(t225517, NM(204), SITE(142710), t225518, uint32_t(4)); }); });
return undefined;
}
// rear 135969
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95364 = c[0]; 
Value B13_95365 = ({ const Value t228536[] = {G.E44_4344}; call(G.half2_4181, undefined, t228536, uint32_t(1)); });
(void)({ const Value t228537 = P15_95364; ({ const Value t228538[] = {B13_95365, TX(387)}; invoke(t228537, NM(202), SITE(143755), t228538, uint32_t(2)); }); });
(void)({ const Value t228539 = P15_95364; ({ const Value t228540[] = {B13_95365, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.8), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228539, NM(266), SITE(143756), t228540, uint32_t(4)); }); });
(void)({ const Value t228541 = P15_95364; ({ const Value t228542[] = {({ const Value t228543[] = {TX(13432)}; call(G.run4_4184, undefined, t228543, uint32_t(1)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t228541, NM(570), SITE(143757), t228542, uint32_t(4)); }); });
if (!truthy(get(get(P15_95364, NM(143), SITE(143758)), NM(720), SITE(143759)))) {
{
(void)({ const Value t228544 = P15_95364; ({ const Value t228545[] = {({ const Value t228546[] = {TX(13433)}; call(G.half2_4181, undefined, t228546, uint32_t(1)); }), ({ const Value t228547[] = {P15_95364}; call(G.CLOTH7_4349, undefined, t228547, uint32_t(1)); })}; invoke(t228544, NM(202), SITE(143760), t228545, uint32_t(2)); }); });
(void)({ const Value t228548 = P15_95364; ({ const Value t228549[] = {({ const Value t228550[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov3_4185, undefined, t228550, uint32_t(4)); }), G.HELM3_4348}; invoke(t228548, NM(202), SITE(143761), t228549, uint32_t(2)); }); });
(void)({ const Value t228551 = P15_95364; ({ const Value t228552[] = {({ const Value t228553[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov3_4185, undefined, t228553, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228551, NM(266), SITE(143762), t228552, uint32_t(4)); }); });
}
}
(void)({ const Value t228554 = P15_95364; ({ const Value t228555[] = {({ const Value t228556[] = {TX(13434)}; call(G.half2_4181, undefined, t228556, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t228554, NM(202), SITE(143763), t228555, uint32_t(2)); }); });
if (!truthy(get(get(P15_95364, NM(143), SITE(143764)), NM(1120), SITE(143765)))) {
{
(void)({ const Value t228557 = P15_95364; ({ const Value t228558[] = {({ const Value t228559[] = {TX(13435)}; call(G.run4_4184, undefined, t228559, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228557, NM(204), SITE(143766), t228558, uint32_t(4)); }); });
(void)({ const Value t228560 = P15_95364; ({ const Value t228561[] = {({ const Value t228562[] = {TX(13436)}; call(G.run4_4184, undefined, t228562, uint32_t(1)); }), Value(0.9), TX(263), Value(0.75)}; invoke(t228560, NM(204), SITE(143767), t228561, uint32_t(4)); }); });
}
}
(void)({ const Value t228563 = P15_95364; ({ const Value t228564[] = {({ const Value t228565[] = {TX(13437)}; call(G.half2_4181, undefined, t228565, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t228563, NM(202), SITE(143768), t228564, uint32_t(2)); }); });
for (Walk t228566(listed({Value(1.0), Value((-1.0))})); t228566.next();) { Value s2_95368 = t228566.now();
{
Value c2_95369 = ({ const Value t228567[] = {glue({Value((num(s2_95368) * 13.0)), TX(13438), Value((num(s2_95368) * 25.4)), TX(13439), Value((num(s2_95368) * 30.6)), TX(13438), Value((num(s2_95368) * 18.6)), TX(13440)})}; call(G.shut_4183, undefined, t228567, uint32_t(1)); });
(void)({ const Value t228568 = P15_95364; ({ const Value t228569[] = {c2_95369, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t228568, NM(202), SITE(143769), t228569, uint32_t(2)); }); });
(void)({ const Value t228570 = P15_95364; ({ const Value t228571[] = {c2_95369, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228570, NM(266), SITE(143770), t228571, uint32_t(4)); }); });
(void)({ const Value t228572 = P15_95364; ({ const Value t228573[] = {c2_95369, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t228572, NM(204), SITE(143771), t228573, uint32_t(4)); }); });
for (Walk t228574(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t228574.next();) { const Value t228575 = listOf(t228574.now()); Value x_95370 = element(t228575, 0.0); Value y_95371 = element(t228575, 1.0);
(void)({ const Value t228576 = P15_95364; ({ const Value t228577[] = {({ const Value t228578[] = {Value((num(s2_95368) * num(x_95370))), y_95371, Value(0.7)}; call(G.ov3_4185, undefined, t228578, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t228576, NM(202), SITE(143772), t228577, uint32_t(2)); }); });
}
(void)({ const Value t228579 = P15_95364; ({ const Value t228580[] = {({ const Value t228581[] = {Value((num(s2_95368) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov3_4185, undefined, t228581, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t228579, NM(202), SITE(143773), t228580, uint32_t(2)); }); });
(void)({ const Value t228582 = P15_95364; ({ const Value t228583[] = {({ const Value t228584[] = {Value((num(s2_95368) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov3_4185, undefined, t228584, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t228582, NM(202), SITE(143774), t228583, uint32_t(2)); }); });
(void)({ const Value t228585 = P15_95364; ({ const Value t228586[] = {({ const Value t228587[] = {Value((num(s2_95368) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov3_4185, undefined, t228587, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t228585, NM(204), SITE(143775), t228586, uint32_t(4)); }); });
(void)({ const Value t228588 = P15_95364; ({ const Value t228589[] = {({ const Value t228590[] = {Value(((num(s2_95368) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_4186, undefined, t228590, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t228588, NM(266), SITE(143776), t228589, uint32_t(4)); }); });
}
}
for (Walk t228591(listed({Value(1.0), Value((-1.0))})); t228591.next();) { Value s2_95372 = t228591.now();
{
(void)({ const Value t228592 = P15_95364; ({ const Value t228593[] = {glue({TX(260), Value((num(s2_95372) * 34.0)), TX(13441), Value((num(s2_95372) * 43.0)), TX(13442)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t228592, NM(570), SITE(143777), t228593, uint32_t(4)); }); });
{ double i_95373 = 0.0;
for (; (i_95373 < 7.0); (i_95373 = (i_95373 + 1.0))) {
(void)({ const Value t228595 = P15_95364; ({ const Value t228596[] = {glue({TX(260), Value((num(s2_95372) * (31.4 + (i_95373 * 1.35)))), TX(1), Value((47.4 - (i_95373 * 3.9))), TX(241), Value((num(s2_95372) * (39.0 + (i_95373 * 1.35)))), TX(1), Value((49.0 - (i_95373 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t228595, NM(570), SITE(143778), t228596, uint32_t(4)); }); });
} }
(void)({ const Value t228597[] = {P15_95364, Value((num(s2_95372) * 12.0)), Value(54.0), Value((num(s2_95372) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_4346, undefined, t228597, uint32_t(6)); });
(void)({ const Value t228598[] = {P15_95364, Value((num(s2_95372) * 15.0)), Value(33.0), Value((num(s2_95372) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_4346, undefined, t228598, uint32_t(6)); });
(void)({ const Value t228599 = P15_95364; ({ const Value t228600[] = {({ const Value t228601[] = {Value((num(s2_95372) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov3_4185, undefined, t228601, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228599, NM(127), SITE(143779), t228600, uint32_t(2)); }); });
(void)({ const Value t228602 = P15_95364; ({ const Value t228603[] = {({ const Value t228604[] = {Value((num(s2_95372) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov3_4185, undefined, t228604, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228602, NM(127), SITE(143780), t228603, uint32_t(2)); }); });
(void)({ const Value t228605[] = {P15_95364, Value((num(s2_95372) * 12.0)), Value(17.0), Value((num(s2_95372) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_4346, undefined, t228605, uint32_t(6)); });
(void)({ const Value t228606[] = {P15_95364, Value((num(s2_95372) * 14.0)), Value(24.0), Value((num(s2_95372) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_4346, undefined, t228606, uint32_t(6)); });
(void)({ const Value t228607[] = {P15_95364, Value((num(s2_95372) * 57.0)), Value(53.0), Value((num(s2_95372) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_4346, undefined, t228607, uint32_t(6)); });
}
}
Value G17_95366 = ({ const Value t228608[] = {TX(13443)}; call(G.half2_4181, undefined, t228608, uint32_t(1)); });
(void)({ const Value t228609 = P15_95364; ({ const Value t228610[] = {G17_95366, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t228609, NM(202), SITE(143781), t228610, uint32_t(2)); }); });
(void)({ const Value t228611 = P15_95364; ({ const Value t228612[] = {G17_95366, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228611, NM(266), SITE(143782), t228612, uint32_t(4)); }); });
(void)({ const Value t228613 = P15_95364; ({ const Value t228614[] = {G17_95366, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.45)})})}; invoke(t228613, NM(1868), SITE(143783), t228614, uint32_t(4)); }); });
(void)({ const Value t228615 = P15_95364; ({ const Value t228616[] = {G17_95366, Value(0.5), TX(242), Value(0.8)}; invoke(t228615, NM(204), SITE(143784), t228616, uint32_t(4)); }); });
for (Walk t228617(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t228617.next();) { Value x_95374 = t228617.now();
(void)({ const Value t228618 = P15_95364; ({ const Value t228619[] = {glue({TX(260), x_95374, TX(13444)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t228618, NM(570), SITE(143785), t228619, uint32_t(4)); }); });
}
for (Walk t228620(listed({Value(23.6), Value(31.0), Value(38.6)})); t228620.next();) { Value y_95375 = t228620.now();
(void)({ const Value t228621 = P15_95364; ({ const Value t228622[] = {glue({TX(13445), y_95375, TX(13446)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t228621, NM(570), SITE(143786), t228622, uint32_t(4)); }); });
}
for (Walk t228623(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t228623.next();) { const Value t228624 = listOf(t228623.now()); Value x_95376 = element(t228624, 0.0); Value y_95377 = element(t228624, 1.0);
(void)({ const Value t228625 = P15_95364; ({ const Value t228626[] = {({ const Value t228627[] = {x_95376, y_95377, Value(0.9)}; call(G.ov3_4185, undefined, t228627, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t228625, NM(202), SITE(143787), t228626, uint32_t(2)); }); });
}
Value C6_95367 = ({ const Value t228628[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_4186, undefined, t228628, uint32_t(5)); });
(void)({ const Value t228629 = P15_95364; ({ const Value t228630[] = {C6_95367, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t228629, NM(202), SITE(143788), t228630, uint32_t(2)); }); });
(void)({ const Value t228631 = P15_95364; ({ const Value t228632[] = {C6_95367, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(242), Value(0.0)})})}; invoke(t228631, NM(266), SITE(143789), t228632, uint32_t(4)); }); });
(void)({ const Value t228633 = P15_95364; ({ const Value t228634[] = {C6_95367, Value(0.4), TX(242), Value(0.6)}; invoke(t228633, NM(204), SITE(143790), t228634, uint32_t(4)); }); });
(void)({ const Value t228635 = P15_95364; ({ const Value t228636[] = {TX(13447), Value(1.0), TX(242), Value(0.85)}; invoke(t228635, NM(570), SITE(143791), t228636, uint32_t(4)); }); });
(void)({ const Value t228637 = P15_95364; ({ const Value t228638[] = {({ const Value t228639[] = {TX(13448)}; call(G.run4_4184, undefined, t228639, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228637, NM(204), SITE(143792), t228638, uint32_t(4)); }); });
(void)({ const Value t228640 = P15_95364; ({ const Value t228641[] = {({ const Value t228642[] = {TX(13449)}; call(G.run4_4184, undefined, t228642, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228640, NM(204), SITE(143793), t228641, uint32_t(4)); }); });
(void)({ const Value t228643 = P15_95364; ({ const Value t228644[] = {({ const Value t228645[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov3_4185, undefined, t228645, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228643, NM(202), SITE(143794), t228644, uint32_t(2)); }); });
(void)({ const Value t228646 = P15_95364; ({ const Value t228647[] = {TX(362), ({ const Value t228648[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov3_4185, undefined, t228648, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t228646, NM(287), SITE(143795), t228647, uint32_t(3)); }); });
if (!truthy(get(get(P15_95364, NM(143), SITE(143796)), NM(1120), SITE(143797)))) {
for (Walk t228649(listed({Value(1.0), Value((-1.0))})); t228649.next();) { Value s2_95378 = t228649.now();
{
(void)({ const Value t228650 = P15_95364; ({ const Value t228651[] = {glue({TX(260), Value((num(s2_95378) * 14.0)), TX(13450), Value((num(s2_95378) * 24.0)), TX(13451)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228650, NM(570), SITE(143798), t228651, uint32_t(4)); }); });
(void)({ const Value t228652 = P15_95364; ({ const Value t228653[] = {glue({TX(260), Value((num(s2_95378) * 13.4)), TX(13452), Value((num(s2_95378) * 23.0)), TX(13451)}), Value(1.4), TX(263), Value(0.5)}; invoke(t228652, NM(570), SITE(143799), t228653, uint32_t(4)); }); });
}
}
}
(void)({ const Value t228654 = P15_95364; ({ const Value t228655[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t228654, NM(898), SITE(143800), t228655, uint32_t(3)); }); });
(void)({ const Value t228656 = P15_95364; ({ const Value t228657[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t228656, NM(719), SITE(143801), t228657, uint32_t(3)); }); });
(void)({ const Value t228658 = P15_95364; ({ const Value t228659[] = {({ const Value t228660[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_4186, undefined, t228660, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t228658, NM(1869), SITE(143802), t228659, uint32_t(4)); }); });
{ double y_95379 = 5.0;
for (; (y_95379 < 68.0); (void)(y_95379 = (y_95379 + 4.2))) {
for (Walk t228662(listed({Value(66.0), Value(74.4), Value(82.8)})); t228662.next();) { Value x_95380 = t228662.now();
(void)({ const Value t228663 = P15_95364; ({ const Value t228664[] = {glue({TX(260), x_95380, TX(1), Value(y_95379), TX(13453)}), Value(0.7), TX(242), Value(0.75)}; invoke(t228663, NM(570), SITE(143803), t228664, uint32_t(4)); }); });
}
} }
return undefined;
}
// slits 136230
Value w16145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95499 = c[0]; Value x_95500 = c[1]; Value y02_95501 = c[2]; Value y12_95502 = c[3]; Value w_95503 = c[4]; Value n3_95504 = c[5]; Value t229038 = c[6]; if (t229038.undef()) t229038 = Value(true); Value both_95505 = t229038; Value t229039 = c[7]; if (t229039.undef()) t229039 = Value(0.0); Value slant_95506 = t229039; 
double k_95507 = (((num(y12_95502) - num(y02_95501)) / num(n3_95504)) * 0.52);
{ double i_95508 = 0.0;
for (; less(Value(i_95508), n3_95504, 0); (i_95508 = (i_95508 + 1.0))) {
{
Value y_95509 = add(y02_95501, Value(({ double t229042 = ({ double t229041 = (num(y12_95502) - num(y02_95501)); (t229041 * i_95508); }); (t229042 / Jmax(1.0, (num(n3_95504) - 1.0))); })));
(void)({ const Value t229043[] = {P15_95499, listed({listed({Value((num(x_95500) - num(w_95503))), y_95509}), listed({add(x_95500, w_95503), add(y_95509, slant_95506)}), listed({Value((num(add(x_95500, w_95503)) - 0.8)), add(add(y_95509, slant_95506), Value(k_95507))}), listed({Value(((num(x_95500) - num(w_95503)) + 0.8)), add(y_95509, Value(k_95507))})}), made(SHAPE(2151), {Value(!truthy(both_95505)), Value(Jmin(1.5, (k_95507 * 0.8))), Value(0.5)})}; call(G.hole3_4359, undefined, t229043, uint32_t(3)); });
if (truthy(get(get(P15_95499, NM(143), SITE(143951)), NM(409), SITE(143952)))) {
(void)({ const Value t229044 = P15_95499; const Value t229045 = element(t229044, (truthy(both_95505) ? TX(9002) : TX(2450))); ({ const Value t229046[] = {glue({TX(260), ({ const Value t229047[] = {Value(((num(x_95500) - num(w_95503)) + 0.8))}; call(G.N5_4351, undefined, t229047, uint32_t(1)); }), TX(1), ({ const Value t229048[] = {add(add(y_95509, Value(k_95507)), Value(0.5))}; call(G.N5_4351, undefined, t229048, uint32_t(1)); }), TX(241), ({ const Value t229049[] = {Value((num(add(x_95500, w_95503)) - 0.8))}; call(G.N5_4351, undefined, t229049, uint32_t(1)); }), TX(1), ({ const Value t229050[] = {add(add(add(y_95509, slant_95506), Value(k_95507)), Value(0.5))}; call(G.N5_4351, undefined, t229050, uint32_t(1)); })}), Value(Jmin(1.0, (k_95507 * 0.4))), TX(289), Value(0.8)}; call(t229045, t229044, t229046, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 136297
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95567 = c[0]; Value L3_95568 = c[1]; Value X_95569 = c[2]; 
(void)({ const Value t229181 = P15_95567; ({ const Value t229182[] = {({ const Value t229183[] = {Value(((-num(({ const Value t229184[] = {Value(4.0)}; call(X_95569, undefined, t229184, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t229185[] = {Value(4.0)}; call(X_95569, undefined, t229185, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_4361, undefined, t229183, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229181, NM(202), SITE(143969), t229182, uint32_t(3)); }); });
const Value t229187 = listOf(({ const Value t229186[] = {P15_95567, L3_95568, X_95569, made(SHAPE(2157), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_4355, undefined, t229186, uint32_t(4)); })); Value x_95570 = element(t229187, 0.0); Value y_95571 = element(t229187, 1.0);
(void)({ const Value t229188[] = {P15_95567, ({ const Value t229189[] = {Value((num(x_95570) * 1.46)), Value(0.0), Value((num(x_95570) * 1.5)), Value((num(y_95571) - 6.0)), Value(4.0)}; call(G.two7_4364, undefined, t229189, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_4357, undefined, t229188, uint32_t(4)); });
(void)({ const Value t229190[] = {P15_95567, Value((num(x_95570) * 1.42)), Value((num(x_95570) * 1.5)), Value(0.0), add(L3_95568, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229190, uint32_t(8)); });
(void)({ const Value t229191[] = {P15_95567, Value((num(x_95570) * 1.0)), Value((num(x_95570) * 0.98)), Value(8.0), add(L3_95568, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_4352, undefined, t229191, uint32_t(7)); });
(void)({ const Value t229192[] = {P15_95567, ({ const Value t229193[] = {Value((num(x_95570) * 1.18)), Value(8.0), Value((num(x_95570) * 1.14)), Value((num(y_95571) - 6.0)), Value(3.0)}; call(G.two7_4364, undefined, t229193, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim13_4354, undefined, t229192, uint32_t(4)); });
return undefined;
}
// draw 136384
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95624 = c[0]; Value L3_95625 = c[1]; Value X_95626 = c[2]; 
const Value t229324 = listOf(({ const Value t229323[] = {P15_95624, L3_95625, X_95626, made(SHAPE(2161), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_4367, undefined, t229323, uint32_t(4)); })); Value x_95627 = element(t229324, 0.0); Value y_95628 = element(t229324, 1.0);
(void)({ const Value t229325[] = {P15_95624, Value((num(x_95627) * 0.7)), Value((num(x_95627) * 0.5)), Value(0.0), Value((num(y_95628) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_4352, undefined, t229325, uint32_t(7)); });
(void)({ const Value t229326[] = {P15_95624, ({ const Value t229327[] = {Value((num(x_95627) * 0.9)), Value(0.0), Value((num(x_95627) * 0.86)), Value((num(y_95628) - 12.0))}; call(G.two7_4364, undefined, t229327, uint32_t(4)); }), Value(0.18)}; call(G.fold_4357, undefined, t229326, uint32_t(3)); });
return undefined;
}
// draw 136453
Value w16177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95673 = c[0]; Value L3_95674 = c[1]; Value X_95675 = c[2]; 
const Value t229426 = listOf(({ const Value t229425[] = {P15_95673, L3_95674, X_95675, made(SHAPE(2154), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_4355, undefined, t229425, uint32_t(4)); })); Value x_95676 = element(t229426, 0.0); Value y_95677 = element(t229426, 1.0);
(void)({ const Value t229427[] = {P15_95673, ({ const Value t229428[] = {Value((num(x_95676) * 0.8)), Value(0.0), Value((num(x_95676) * 0.3)), y_95677, Value(3.0)}; call(G.between4_4366, undefined, t229428, uint32_t(5)); }), Value(0.0), y_95677, Value(0.1)}; call(G.raise_4358, undefined, t229427, uint32_t(5)); });
(void)({ const Value t229429[] = {P15_95673, ({ const Value t229430[] = {Value((num(x_95676) * 0.8)), Value(0.0), Value((num(x_95676) * 0.3)), y_95677, Value(3.0)}; call(G.two7_4364, undefined, t229430, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_4357, undefined, t229429, uint32_t(4)); });
(void)({ const Value t229431[] = {P15_95673, ({ const Value t229432[] = {Value((num(x_95676) * 1.55)), Value(0.0), Value((num(x_95676) * 1.62)), y_95677, Value(4.0)}; call(G.two7_4364, undefined, t229432, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_4357, undefined, t229431, uint32_t(4)); });
(void)({ const Value t229433[] = {P15_95673, Value((num(x_95676) * 1.62)), Value((num(x_95676) * 1.7)), Value(0.0), add(L3_95674, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2150), {Value(4.0)})}; call(G.wing2_4353, undefined, t229433, uint32_t(8)); });
(void)({ const Value t229434 = P15_95673; ({ const Value t229435[] = {glue({TX(260), ({ const Value t229436[] = {Value((num(x_95676) * 0.3))}; call(G.N5_4351, undefined, t229436, uint32_t(1)); }), TX(1), ({ const Value t229437[] = {add(y_95677, Value(10.0))}; call(G.N5_4351, undefined, t229437, uint32_t(1)); }), TX(241), ({ const Value t229438[] = {Value((num(x_95676) * 0.95))}; call(G.N5_4351, undefined, t229438, uint32_t(1)); }), TX(1), ({ const Value t229439[] = {add(y_95677, Value(4.0))}; call(G.N5_4351, undefined, t229439, uint32_t(1)); }), TX(241), ({ const Value t229440[] = {Value((num(x_95676) * 0.88))}; call(G.N5_4351, undefined, t229440, uint32_t(1)); }), TX(1), ({ const Value t229441[] = {add(y_95677, Value(8.0))}; call(G.N5_4351, undefined, t229441, uint32_t(1)); }), TX(241), ({ const Value t229442[] = {Value((num(x_95676) * 0.34))}; call(G.N5_4351, undefined, t229442, uint32_t(1)); }), TX(1), ({ const Value t229443[] = {add(y_95677, Value(13.0))}; call(G.N5_4351, undefined, t229443, uint32_t(1)); }), TX(262)}), TX(242), Value(0.85)}; invoke(t229434, NM(127), SITE(144001), t229435, uint32_t(3)); }); });
return undefined;
}
// draw 136683
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95847 = c[0]; Value L3_95848 = c[1]; Value X_95849 = c[2]; 
const Value t229824 = listOf(({ const Value t229823[] = {P15_95847, L3_95848, X_95849, made(SHAPE(2154), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229823, uint32_t(4)); })); Value x_95850 = element(t229824, 0.0); Value y_95851 = element(t229824, 1.0);
if (truthy(get(get(P15_95847, NM(143), SITE(144045)), NM(409), SITE(144046)))) {
(void)({ const Value t229825[] = {P15_95847, Value(0.0), Value(0.0), Value(0.0), add(L3_95848, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_4353, undefined, t229825, uint32_t(7)); });
} else {
(void)({ const Value t229826 = P15_95847; ({ const Value t229827[] = {glue({TX(13486), ({ const Value t229828[] = {add(y_95851, Value(4.0))}; call(G.N5_4351, undefined, t229828, uint32_t(1)); })}), Value(2.4), TX(263), Value(0.22)}; invoke(t229826, NM(204), SITE(144047), t229827, uint32_t(4)); }); });
}
(void)({ const Value t229829[] = {P15_95847, ({ const Value t229830[] = {Value((num(x_95850) * 0.86)), Value(0.0), Value((num(x_95850) * 0.84)), Value((num(y_95851) - 14.0))}; call(G.two7_4364, undefined, t229830, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4357, undefined, t229829, uint32_t(4)); });
return undefined;
}
// function 137994
Value w16393(const Call& c) { (void)c;     Value a2_96566 = c[0]; Value b_96567 = c[1]; 
return Value(({ Value t231409 = get(b_96567, NM(78), SITE(145424)); (num(t231409) - num(get(a2_96566, NM(78), SITE(145425)))); }));
}
// of3 140225
Value f16540(Value R5_97529, Value K_97522) { 
Value g_97530 = ({ Value t233919; t233919 = ({ const Value t233920 = R5_97529; if (t233920.none()) goto L233918; get(t233920, NM(392), SITE(147570)); }); L233918: t233919; });
return ({ const Value t233922 = (equal(Value(kindOf(g_97530)), TX(125)) ? ({ const Value t233921[] = {get(K_97522, NM(359), SITE(147571))}; call(g_97530, undefined, t233921, uint32_t(1)); }) : g_97530); truthy(t233922) ? t233922 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 140665
Value w16591(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_97648 = c.fn->held_()[0]; const Value K_97683 = c.fn->held_()[1]; const Value L3_97684 = c.fn->held_()[2];   
return f4556(self, st4_97648, K_97683, L3_97684);
}
// felt 141341
Value w16671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236089 = c[0]; if (t236089.undef()) t236089 = Value(0.9); Value w_98336 = t236089; Value t236090 = c[1]; if (t236090.undef()) t236090 = TX(242); Value col_98337 = t236090; 
Value e_98338 = Value(array());
{ Value u_98339 = ({ Value t236093 = element(get(get(self, NM(726), SITE(149365)), NM(209), SITE(149366)), 0.0); add(t236093, Value((num(element(({ const Value t236092 = get(get(self, NM(726), SITE(149367)), NM(326), SITE(149368)); truthy(t236092) ? t236092 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_98339, Value(104.0), 2); (void)(u_98339 = add(u_98339, Value(6.0)))) {
(void)({ const Value t236094 = e_98338; ({ const Value t236095[] = {listed({u_98339, ({ Value t236098 = ({ const Value t236096 = self; ({ const Value t236097[] = {u_98339}; invoke(t236096, NM(13), SITE(149369), t236097, uint32_t(1)); }); }); add(t236098, Value((num(w_98336) * 0.3))); })})}; invoke(t236094, NM(2), SITE(149370), t236095, uint32_t(1)); }); });
} }
(void)({ const Value t236099 = get(self, NM(794), SITE(149371)); ({ const Value t236100[] = {({ const Value t236101 = self; ({ const Value t236102[] = {e_98338, Value(false)}; invoke(t236101, NM(254), SITE(149372), t236102, uint32_t(2)); }); }), w_98336, col_98337, Value(0.95)}; invoke(t236099, NM(204), SITE(149373), t236100, uint32_t(4)); }); });
return undefined;
}
// SOFT6 143753
Value w16858(const Call& c) { (void)c;     Value v_99073 = c[0]; 
return Value((less(v_99073, Value(0.35), 0) ? ((num(v_99073) / 0.35) * 0.9) : (less(v_99073, Value(0.9), 0) ? (0.9 + (((num(v_99073) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_99073)) * 10.0))));
}
// body 145306
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99642 = c[0]; Value dt_99643 = c[1]; Value v_99644 = c[2]; Value w_99645 = c[3]; 
Value p_99646 = get(self, NM(2476), SITE(152465)); Value c2_99647 = get(self, NM(160), SITE(152466)); Value q2_99648 = (truthy(get(self, NM(2060), SITE(152468))) ? Value(0.0) : ({ const Value t240779[] = {({ const Value t240780 = get(t_99642, NM(266), SITE(152467)); truthy(t240780) ? t240780 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_4647, undefined, t240779, uint32_t(3)); })); double W9_99649 = ({ double t240781 = G.TAU62_4642; (t240781 * num(get(c2_99647, NM(2535), SITE(152469)))); }); double n3_99650 = Jmax(1.0, std::ceil((num(dt_99643) / 0.008))); double h4_99651 = (num(dt_99643) / n3_99650); double want_99652 = ({ double t240783 = ({ double t240782 = (num(q2_99648) * num(get(c2_99647, NM(3516), SITE(152470)))); (t240782 * G.D6_4643); }); (t240783 * ((equal(get(self, NM(57), SITE(152471)), TX(1555)) && less(q2_99648, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_99653 = ({ const Value t240784 = get(c2_99647, NM(127), SITE(152472)); truthy(t240784) ? t240784 : Value((equal(get(self, NM(57), SITE(152474)), TX(8976)) ? (num(get(self, NM(701), SITE(152473))) * 0.36) : 0.0)); }); Value hc_99654 = ({ const Value t240785 = get(c2_99647, NM(3580), SITE(152475)); truthy(t240785) ? t240785 : Value(0.62); });
{ double i_99658 = 0.0;
for (; (i_99658 < n3_99650); (i_99658 = (i_99658 + 1.0))) {
{
(void)({ const Value t240787 = p_99646; const Value t240789 = get(t240787, NM(3548), SITE(152476)); const Value t240790 = add(t240789, Value((({ double t240791 = (((want_99652 - num(get(p_99646, NM(190), SITE(152477)))) * W9_99649) * W9_99649); (t240791 - (((2.0 * 0.3) * W9_99649) * num(get(p_99646, NM(3548), SITE(152478))))); }) * h4_99651))); set(t240787, NM(3548), t240790, SITE(152479)); t240790; });
(void)({ const Value t240792 = p_99646; const Value t240794 = get(t240792, NM(190), SITE(152480)); const Value t240795 = add(t240794, Value((num(get(p_99646, NM(3548), SITE(152481))) * h4_99651))); set(t240792, NM(190), t240795, SITE(152482)); t240795; });
(void)({ const Value t240796 = p_99646; const Value t240798 = get(t240796, NM(3547), SITE(152483)); const Value t240799 = add(t240798, Value((({ double t240800 = ((((-num(get(p_99646, NM(3522), SITE(152484)))) * W9_99649) * W9_99649) * 1.2); (t240800 - (((2.0 * 0.3) * W9_99649) * num(get(p_99646, NM(3547), SITE(152485))))); }) * h4_99651))); set(t240796, NM(3547), t240799, SITE(152486)); t240799; });
(void)({ const Value t240803 = ({ const Value t240801[] = {({ Value t240802 = get(p_99646, NM(3522), SITE(152487)); add(t240802, Value((num(get(p_99646, NM(3547), SITE(152488))) * h4_99651))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_4647, undefined, t240801, uint32_t(3)); }); set(p_99646, NM(3522), t240803, SITE(152489)); t240803; });
if (truthy(({ const Value t240804 = b_99653; !truthy(t240804) ? t240804 : Value(!truthy(get(self, NM(2060), SITE(152490)))); }))) {
{
Value a2_99659 = get(p_99646, NM(649), SITE(152491)); double r22_99660 = (({ double t240805 = (num(b_99653) * num(b_99653)); (t240805 + (num(hc_99654) * num(hc_99654))); }) + 0.2); double up6_99661 = ({ double t240808 = (num(q2_99648) * ({ double t240806 = (num(hc_99654) * std::cos(num(a2_99659))); (t240806 + (num(b_99653) * std::sin(num(a2_99659)))); })); (t240808 - ({ double t240807 = (num(b_99653) * std::cos(num(a2_99659))); (t240807 - (num(hc_99654) * std::sin(num(a2_99659)))); })); });
(void)({ const Value t240809 = p_99646; const Value t240811 = get(t240809, NM(3546), SITE(152492)); const Value t240812 = add(t240811, Value((({ double t240814 = ({ double t240813 = ((G.G14_4644 * up6_99661) / r22_99660); (t240813 - (less(a2_99659, Value(0.1), 1) ? ((num(a2_99659) - 0.1) * 55.0) : 0.0)); }); (t240814 - (num(get(p_99646, NM(3546), SITE(152493))) * 5.0)); }) * h4_99651))); set(t240809, NM(3546), t240812, SITE(152494)); t240812; });
(void)({ const Value t240815 = add(a2_99659, Value((num(get(p_99646, NM(3546), SITE(152495))) * h4_99651))); set(p_99646, NM(649), t240815, SITE(152496)); t240815; });
if (less(get(p_99646, NM(649), SITE(152497)), Value(0.0), 0)) {
{
if (less(get(p_99646, NM(3546), SITE(152498)), Value((-0.3)), 0)) {
(void)({ const Value t240816 = p_99646; const Value t240818 = get(t240816, NM(3547), SITE(152499)); const double t240819 = (num(t240818) - 0.1); set(t240816, NM(3547), Value(t240819), SITE(152500)); t240819; });
}
(void)({ const double t240820 = 0.0; set(p_99646, NM(649), Value(t240820), SITE(152501)); t240820; });
(void)({ const double t240821 = 0.0; set(p_99646, NM(3546), Value(t240821), SITE(152502)); t240821; });
}
}
}
} else {
(void)({ const double t240823 = ({ const double t240822 = 0.0; set(p_99646, NM(3546), Value(t240822), SITE(152503)); t240822; }); set(p_99646, NM(649), Value(t240823), SITE(152504)); t240823; });
}
}
} }
bool run9_99655 = (less(get(t_99642, NM(2391), SITE(152505)), Value(0.0), 1) && less(get(t_99642, NM(1917), SITE(152506)), Value(0.0), 1)); bool crank7_99656 = (!run9_99655 && less(get(t_99642, NM(2460), SITE(152507)), Value(0.0), 1));
(void)({ const double t240830 = (equal(get(self, NM(57), SITE(152510)), TX(1555)) ? 0.0 : (({ double t240829 = ({ double t240827 = ({ Value t240826 = ({ const Value t240824[] = {Value((((num(w_99645) - num(v_99644)) / 9.0) - 0.15))}; call(G.clamp19_4647, undefined, t240824, uint32_t(1)); }); (num(t240826) * num(({ const Value t240825[] = {Value((1.0 - (num(v_99644) / 25.0)))}; call(G.clamp19_4647, undefined, t240825, uint32_t(1)); }))); }); (t240827 * (less(get(t_99642, NM(38), SITE(152508)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t240829 * std::sin((({ Value t240828 = get(self, NM(154), SITE(152509)); (num(t240828) * G.TAU62_4642); }) * 11.5))); }) * 0.022)); set(p_99646, NM(968), Value(t240830), SITE(152511)); t240830; });
Value idle5_99657 = (run9_99655 ? ({ const Value t240831[] = {Value((1.35 - ({ Value t240834 = ({ const Value t240832 = get(t_99642, NM(0), SITE(152512)); truthy(t240832) ? t240832 : Value(0.0); }); (num(t240834) / (num(({ const Value t240833 = get(get(self, NM(3526), SITE(152513)), NM(1941), SITE(152514)); truthy(t240833) ? t240833 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_4647, undefined, t240831, uint32_t(1)); }) : Value((crank7_99656 ? 0.8 : 0.0)));
(void)({ const double t240840 = ({ double t240839 = ((num(idle5_99657) * num(get(c2_99647, NM(2291), SITE(152515)))) * 0.01); (t240839 * std::sin(({ double t240838 = ({ Value t240835 = get(self, NM(154), SITE(152516)); (num(t240835) * G.TAU62_4642); }); (t240838 * Jmin(13.0, ({ double t240837 = (crank7_99656 ? 4.0 : (num(({ const Value t240836 = get(t_99642, NM(0), SITE(152517)); truthy(t240836) ? t240836 : Value(0.0); })) / 60.0)); (t240837 * num(get(c2_99647, NM(3517), SITE(152518)))); }))); }))); }); set(p_99646, NM(2291), Value(t240840), SITE(152519)); t240840; });
(void)({ const Value t240841 = p_99646; const Value t240843 = get(t240841, NM(3523), SITE(152520)); const Value t240844 = add(t240843, Value(({ double t240847 = ({ Value t240846 = (truthy(get(self, NM(2149), SITE(152524))) ? ({ const Value t240845[] = {get(self, NM(141), SITE(152521)), get(get(self, NM(2149), SITE(152522)), NM(54), SITE(152523))}; call(G.flatDrop_4710, undefined, t240845, uint32_t(2)); }) : Value(0.0)); (num(t240846) - num(get(p_99646, NM(3523), SITE(152525)))); }); (t240847 * Jmin(1.0, (num(dt_99643) * 14.0))); }))); set(t240841, NM(3523), t240844, SITE(152526)); t240844; });
return undefined;
}
// car 146594
Value w17058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100311 = c[0]; 
if (truthy(({ const Value t242699 = ({ const Value t242697 = get(self, NM(160), SITE(154175)); !truthy(t242697) ? t242697 : Value(({ Value t242696 = get(c2_100311, NM(50), SITE(154176)); !equal(t242696, ({ 0.0; undefined; })); })); }); !truthy(t242699) ? t242699 : Value(({ Value t242698 = get(get(self, NM(160), SITE(154177)), NM(50), SITE(154178)); equal(t242698, get(c2_100311, NM(50), SITE(154179))); })); }))) {
return undefined;
}
(void)({ const Value t242700 = c2_100311; set(self, NM(160), t242700, SITE(154180)); t242700; });
(void)({ const Value t242702 = ({ const Value t242701[] = {get(c2_100311, NM(1160), SITE(154181))}; call(G.hex11_4727, undefined, t242701, uint32_t(1)); }); set(self, NM(297), t242702, SITE(154182)); t242702; });
return undefined;
}
// function 147655
Value w17153(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_100911 = c.fn->held_()[0];  Value o_100921 = c[0]; 
Value h4_100922 = get(ve_100911, NM(151), SITE(155690));
if (truthy(h4_100922)) {
{
for (Keys t244228(h4_100922); t244228.next();) { Value k_100923 = t244228.now();
if (!truthy(({ const Value t244229 = G.PLACE2_4748; ({ const Value t244230[] = {k_100923}; invoke(t244229, NM(58), SITE(155691), t244230, uint32_t(1)); }); }))) {
(void)({ const Value t244231 = element(h4_100922, k_100923); put(o_100921, k_100923, t244231); t244231; });
}
}
}
}
return o_100921;
}
// th 148326
Value w17186(const Call& c) { (void)c;     Value n3_101217 = c[0]; 
return (!equal(Value(kindOf(n3_101217)), TX(1839)) ? n3_101217 : (less(n3_101217, Value(1000.0), 3) ? ({ const Value t245316 = Value(toStr(n3_101217)); ({ const Value t245317[] = {regex(TX(13949), "g"), TX(13950)}; invoke(t245316, NM(1573), SITE(156776), t245317, uint32_t(2)); }); }) : Value(toStr(n3_101217))));
}
// function 148428
Value w17226(const Call& c) { (void)c;   const Value id_101265 = c.fn->held_()[0];  Value p_101267 = c[0]; 
return Value(!equal(get(p_101267, NM(50), SITE(156878)), id_101265));
}
// save 148842
Value w17280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3636), SITE(157409)), NM(3660), SITE(157410)), NM(2396), SITE(157411)), NM(2195), SITE(157412)))) {
(void)({ const Value t245959 = get(get(self, NM(3636), SITE(157413)), NM(1555), SITE(157414)); ({ const Value t245960[] = {add(TX(14078), get(self, NM(141), SITE(157415))), (truthy(get(get(get(get(self, NM(3636), SITE(157424)), NM(3660), SITE(157425)), NM(2396), SITE(157426)), NM(468), SITE(157427))) ? get(self, NM(153), SITE(157416)) : ({ Obj* t245961 = object(2); copyInto(t245961, get(self, NM(153), SITE(157417))); t245961->put(NM(468), ({ const Value t245964 = get(({ const Value t245962 = get(self, NM(3636), SITE(157418)); ({ const Value t245963[] = {get(self, NM(141), SITE(157419))}; invoke(t245962, NM(3683), SITE(157420), t245963, uint32_t(1)); }); }), NM(468), SITE(157421)); !t245964.none() ? t245964 : get(get(self, NM(153), SITE(157422)), NM(468), SITE(157423)); })); Value{t245961}; }))}; invoke(t245959, NM(200), SITE(157428), t245960, uint32_t(2)); }); });
} else {
(void)({ const Value t245965 = get(get(self, NM(3636), SITE(157429)), NM(1555), SITE(157430)); ({ const Value t245966[] = {add(TX(14078), get(self, NM(141), SITE(157431))), ({ Obj* t245967 = object(2); copyInto(t245967, ({ const Value t245968 = get(self, NM(3636), SITE(157432)); ({ const Value t245969[] = {get(self, NM(141), SITE(157433))}; invoke(t245968, NM(3683), SITE(157434), t245969, uint32_t(1)); }); })); t245967->put(NM(468), get(get(self, NM(153), SITE(157435)), NM(468), SITE(157436))); Value{t245967}; })}; invoke(t245965, NM(200), SITE(157437), t245966, uint32_t(2)); }); });
}
(void)({ const Value t245970 = get(self, NM(3636), SITE(157438)); invoke(t245970, NM(3662), SITE(157439), nullptr, uint32_t(0)); });
(void)({ const Value t245971 = self; invoke(t245971, NM(3661), SITE(157440), nullptr, uint32_t(0)); });
(void)({ const Value t245972[] = {get(self, NM(3684), SITE(157442))}; call(global(NM(1250), SITE(157441)), undefined, t245972, uint32_t(1)); });
(void)({ const Value t245974 = ({ const Value t245973[] = {Value(function(w17281, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(579), SITE(157443)), undefined, t245973, uint32_t(2)); }); set(self, NM(3684), t245974, SITE(157444)); t245974; });
return undefined;
}
// watch 149614
Value w17338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101561 = c[0]; Value dt_101562 = c[1]; Value gap3_101563 = c[2]; Value ph_101564 = c[3]; Value n3_101565 = c[4]; 
if (!truthy(get(n3_101565, NM(151), SITE(158101)))) {
{
if ((!equal(ph_101564, Value(G.READY2_4806)) && (({ Value t246671 = get(self, NM(153), SITE(158102)); (num(t246671) - num(get(n3_101565, NM(2373), SITE(158103)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t246672 = true; set(n3_101565, NM(151), Value(t246672), SITE(158104)); t246672; });
}
}
if ((equal(ph_101564, Value(G.READY2_4806)) && ({ Value t246673 = get(self, NM(2713), SITE(158105)); less(t246673, Value(G.TREE3_4807), 1); }))) {
{
(void)({ const Value t246674 = self; invoke(t246674, NM(1670), SITE(158106), nullptr, uint32_t(0)); });
(void)({ const double t246678 = ({ Value t246677 = get(self, NM(3699), SITE(158107)); Jmax(num(t246677), num(({ Value t246676 = add(get(self, NM(153), SITE(158108)), Value(5.0)); add(t246676, Value((6.0 * num(({ const Value t246675 = self; invoke(t246675, NM(1305), SITE(158109), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3699), Value(t246678), SITE(158110)); t246678; });
}
}
if (truthy(({ const Value t246681 = ({ const bool t246679 = equal(ph_101564, Value(G.READY2_4806)); !t246679 ? Value(t246679) : get(self, NM(3703), SITE(158111)); }); !truthy(t246681) ? t246681 : Value((({ Value t246680 = get(self, NM(153), SITE(158112)); (num(t246680) - num(get(n3_101565, NM(2373), SITE(158113)))); }) > 1.2)); }))) {
(void)({ const Value t246682 = self; invoke(t246682, NM(725), SITE(158114), nullptr, uint32_t(0)); });
}
if (equal(ph_101564, Value(G.READY2_4806))) {
{
Value on13_101566 = ({ const Value t246683 = self; ({ const Value t246684[] = {t_101561, dt_101562, Value(function(w17339, "", 0, {n3_101565, self}, 2))}; invoke(t246683, NM(290), SITE(158115), t246684, uint32_t(3)); }); });
if (truthy(on13_101566)) {
{
(void)({ const Value t246685 = self; ({ const Value t246686[] = {Value((num(dt_101562) * 0.12))}; invoke(t246685, NM(3451), SITE(158116), t246686, uint32_t(1)); }); });
if ((less(get(n3_101565, NM(1355), SITE(158117)), Value(4.5), 1) && !truthy(get(n3_101565, NM(96), SITE(158118))))) {
{
(void)({ const bool t246687 = true; set(n3_101565, NM(96), Value(t246687), SITE(158119)); t246687; });
(void)({ const Value t246688 = self; ({ const Value t246689[] = {Value((0.3 + (num(get(self, NM(595), SITE(158120))) * 0.6))), Value(1.0), listed({TX(1113), TX(648), TX(14112), TX(1113)}), made(SHAPE(2339), {Value(0.6)})}; invoke(t246688, NM(3706), SITE(158121), t246689, uint32_t(4)); }); });
(void)({ const Value t246690 = self; ({ const Value t246691[] = {Value(0.3), Value(1.0), listed({TX(14124), TX(14128)}), made(SHAPE(2341), {Value(1.2)})}; invoke(t246690, NM(3706), SITE(158122), t246691, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246694 = ({ const Value t246693 = ({ const Value t246692 = get(n3_101565, NM(2148), SITE(158123)); !truthy(t246692) ? t246692 : Value(!truthy(on13_101566)); }); !truthy(t246693) ? t246693 : Value(equal(get(n3_101565, NM(1355), SITE(158124)), Value(0.0))); }); !truthy(t246694) ? t246694 : Value(!truthy(get(n3_101565, NM(200), SITE(158125)))); }))) {
{
(void)({ const bool t246695 = true; set(n3_101565, NM(200), Value(t246695), SITE(158126)); t246695; });
(void)({ const Value t246696 = self; ({ const Value t246697[] = {Value(0.3), Value(1.0), TX(14129), made(SHAPE(2341), {add(Value(0.6), ({ const Value t246698 = self; invoke(t246698, NM(1305), SITE(158127), nullptr, uint32_t(0)); }))})}; invoke(t246696, NM(3706), SITE(158128), t246697, uint32_t(4)); }); });
}
}
if (({ Value t246699 = get(self, NM(153), SITE(158129)); less(t246699, get(self, NM(3699), SITE(158130)), 1); })) {
(void)({ const Value t246700 = self; ({ const Value t246701[] = {t_101561}; invoke(t246700, NM(3729), SITE(158131), t246701, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t246703 = ({ Value t246702 = get(self, NM(3699), SITE(158132)); Jmax(num(t246702), num(add(get(self, NM(153), SITE(158133)), Value(7.0)))); }); set(self, NM(3699), Value(t246703), SITE(158134)); t246703; });
}
if (equal(ph_101564, Value(G.RUN5_4808))) {
{
Value k_101567 = ({ const Value t246704[] = {Value(({ Value t246706 = ({ const Value t246705 = get(t_101561, NM(1819), SITE(158135)); truthy(t246705) ? t246705 : Value(0.0); }); (num(t246706) / num(get(self, NM(1763), SITE(158136)))); }))}; call(G.lim2_4822, undefined, t246704, uint32_t(1)); }); bool close3_101568 = (!looseEqual(gap3_101563, null) && (std::fabs(num(gap3_101563)) < 7.0));
(void)({ const double t246710 = ({ Value t246709 = get(self, NM(3692), SITE(158137)); Jmax(num(t246709), ({ double t246708 = (0.25 + ({ double t246707 = (0.3 * num(k_101567)); (t246707 * num(get(self, NM(3704), SITE(158138)))); })); (t246708 + (close3_101568 ? (0.4 * num(k_101567)) : 0.0)); })); }); set(self, NM(3692), Value(t246710), SITE(158139)); t246710; });
if (truthy(({ const Value t246713 = ({ const Value t246712 = get(n3_101565, NM(3708), SITE(158140)); !truthy(t246712) ? t246712 : Value((({ Value t246711 = get(self, NM(153), SITE(158141)); (num(t246711) - num(get(n3_101565, NM(3708), SITE(158142)))); }) > 0.9)); }); !truthy(t246713) ? t246713 : Value(!truthy(get(n3_101565, NM(12), SITE(158143)))); }))) {
{
(void)({ const bool t246714 = true; set(n3_101565, NM(12), Value(t246714), SITE(158144)); t246714; });
Value g_101569 = ({ const Value t246715 = get(t_101561, NM(266), SITE(158145)); truthy(t246715) ? t246715 : Value(0.0); });
if (less(({ const Value t246716 = get(t_101561, NM(1907), SITE(158146)); truthy(t246716) ? t246716 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t246717 = self; ({ const Value t246718[] = {Value(0.6), Value(1.0), listed({TX(14117), TX(1056), TX(14113)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246717, NM(3706), SITE(158147), t246718, uint32_t(4)); }); });
} else {
if ((({ Value t246720 = ({ const Value t246719 = get(t_101561, NM(2623), SITE(158148)); truthy(t246719) ? t246719 : Value(0.0); }); (num(t246720) - num(get(t_101561, NM(1907), SITE(158149)))); }) > 35.0)) {
(void)({ const Value t246721 = self; ({ const Value t246722[] = {Value(0.4), Value(1.0), listed({TX(14113), TX(1113)}), made(SHAPE(2339), {Value(0.35)})}; invoke(t246721, NM(3706), SITE(158150), t246722, uint32_t(4)); }); });
} else {
if (less(g_101569, Value(0.55), 1)) {
(void)({ const Value t246723 = self; ({ const Value t246724[] = {Value((0.35 + (0.3 * num(get(self, NM(3704), SITE(158151)))))), Value(1.0), listed({TX(1113), TX(1550), TX(14112)}), made(SHAPE(2339), {Value(0.3)})}; invoke(t246723, NM(3706), SITE(158152), t246724, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_101563, null) && less(get(t_101561, NM(1819), SITE(158153)), Value(40.0), 1))) {
{
double s2_101570 = (less(gap3_101563, Value(1.5), 1) ? 1.0 : (less(gap3_101563, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t246725 = s2_101570; !truthy(t246725) ? Value(t246725) : Value(!equal(Value(s2_101570), get(n3_101565, NM(1069), SITE(158154)))); }))) {
{
if (truthy(({ const Value t246729 = ({ const Value t246726 = get(n3_101565, NM(1069), SITE(158155)); !truthy(t246726) ? t246726 : Value(less(get(n3_101565, NM(1429), SITE(158156)), Value(3.0), 0)); }); !truthy(t246729) ? t246729 : Value((({ Value t246728 = get(self, NM(153), SITE(158157)); (num(t246728) - num(({ const Value t246727 = get(n3_101565, NM(3730), SITE(158158)); truthy(t246727) ? t246727 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t246730 = n3_101565; const Value t246732 = get(t246730, NM(1429), SITE(158159)); const double t246733 = (num(t246732) + 1.0); set(t246730, NM(1429), Value(t246733), SITE(158160)); t246733; });
(void)({ const Value t246734 = get(self, NM(153), SITE(158161)); set(n3_101565, NM(3730), t246734, SITE(158162)); t246734; });
(void)({ const Value t246735 = self; ({ const Value t246736[] = {Value(0.25)}; invoke(t246735, NM(3451), SITE(158163), t246736, uint32_t(1)); }); });
(void)({ const Value t246737 = self; ({ const Value t246738[] = {Value(0.7), Value(1.0), ((s2_101570 > 0.0) ? listed({TX(1113), TX(14113)}) : listed({TX(14113), TX(1113)})), made(SHAPE(2339), {Value(0.55)})}; invoke(t246737, NM(3706), SITE(158164), t246738, uint32_t(4)); }); });
(void)({ const Value t246739 = self; ({ const Value t246740[] = {Value(0.2), Value(1.0), ((s2_101570 > 0.0) ? listed({TX(14124), TX(14116)}) : TX(14116)), made(SHAPE(2341), {Value(0.8)})}; invoke(t246739, NM(3706), SITE(158165), t246740, uint32_t(4)); }); });
}
}
(void)({ const double t246741 = s2_101570; set(n3_101565, NM(1069), Value(t246741), SITE(158166)); t246741; });
}
}
}
}
if (((close3_101568 && less(k_101567, Value(0.72), 1)) && !truthy(get(n3_101565, NM(1451), SITE(158167))))) {
{
(void)({ const bool t246742 = true; set(n3_101565, NM(1451), Value(t246742), SITE(158168)); t246742; });
(void)({ const Value t246743 = self; ({ const Value t246744[] = {Value(0.7), Value(1.0), TX(1113), made(SHAPE(2339), {Value(0.7)})}; invoke(t246743, NM(3706), SITE(158169), t246744, uint32_t(4)); }); });
(void)({ const Value t246745 = self; ({ const Value t246746[] = {Value(0.4), Value(1.0), TX(14116), made(SHAPE(2341), {Value(0.4)})}; invoke(t246745, NM(3706), SITE(158170), t246746, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246749 = ({ const Value t246747 = get(n3_101565, NM(511), SITE(158171)); !truthy(t246747) ? t246747 : Value(!truthy(get(n3_101565, NM(3720), SITE(158172)))); }); !truthy(t246749) ? t246749 : Value((({ Value t246748 = get(self, NM(153), SITE(158173)); (num(t246748) - num(get(n3_101565, NM(511), SITE(158174)))); }) > 0.6)); }))) {
(void)({ const Value t246750 = self; ({ const Value t246751[] = {Value(object())}; invoke(t246750, NM(3714), SITE(158175), t246751, uint32_t(1)); }); });
}
if (truthy(({ const Value t246753 = ({ const bool t246752 = equal(ph_101564, Value(G.SHUT_4809)); !t246752 ? Value(t246752) : get(self, NM(2410), SITE(158176)); }); !truthy(t246753) ? t246753 : Value(!truthy(get(n3_101565, NM(218), SITE(158177)))); }))) {
{
double left_101571 = ({ Value t246755 = get(self, NM(2410), SITE(158178)); (num(t246755) - num(({ const Value t246754 = get(t_101561, NM(1819), SITE(158179)); truthy(t246754) ? t246754 : Value(0.0); }))); }); double v_101572 = (num(({ const Value t246756 = get(t_101561, NM(1907), SITE(158180)); truthy(t246756) ? t246756 : Value(0.0); })) / 3.6);
if ((((left_101571 > 0.0) && (v_101572 > 14.0)) && (((v_101572 * v_101572) / (2.0 * left_101571)) > 11.0))) {
{
(void)({ const bool t246757 = true; set(n3_101565, NM(218), Value(t246757), SITE(158181)); t246757; });
(void)({ const Value t246758 = self; ({ const Value t246759[] = {Value(2.0), TX(1318), made(SHAPE(2340), {Value(0.7), Value(true)})}; invoke(t246758, NM(2841), SITE(158182), t246759, uint32_t(3)); }); });
(void)({ const Value t246760 = self; ({ const Value t246761[] = {Value(0.5), Value(2.0), TX(14120), made(SHAPE(2341), {Value(0.9)})}; invoke(t246760, NM(3706), SITE(158183), t246761, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246763 = get(n3_101565, NM(1241), SITE(158184)); !truthy(t246763) ? t246763 : Value(less(({ const Value t246762 = get(t_101561, NM(1241), SITE(158185)); truthy(t246762) ? t246762 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t246764 = true; set(n3_101565, NM(3710), Value(t246764), SITE(158186)); t246764; });
}
if (truthy(({ const Value t246768 = ({ const Value t246766 = ({ const bool t246765 = less(ph_101564, Value(G.DONE_4810), 3); !t246765 ? Value(t246765) : get(n3_101565, NM(1241), SITE(158187)); }); !truthy(t246766) ? t246766 : get(n3_101565, NM(3710), SITE(158188)); }); !truthy(t246768) ? t246768 : Value(less(({ const Value t246767 = get(t_101561, NM(1241), SITE(158189)); truthy(t246767) ? t246767 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t246769 = self; invoke(t246769, NM(2470), SITE(158190), nullptr, uint32_t(0)); });
}
(void)({ const Value t246770 = self; invoke(t246770, NM(3731), SITE(158191), nullptr, uint32_t(0)); });
if (truthy(({ const Value t246772 = get(n3_101565, NM(3721), SITE(158192)); !truthy(t246772) ? t246772 : Value(({ Value t246771 = get(self, NM(153), SITE(158193)); less(t246771, get(n3_101565, NM(3721), SITE(158194)), 3); })); }))) {
(void)({ const Value t246773 = self; ({ const Value t246774[] = {made(SHAPE(2348), {Value(true)})}; invoke(t246773, NM(3716), SITE(158195), t246774, uint32_t(1)); }); });
}
return undefined;
}
// function 149776
Value w17353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t246965 = listOf(c[0]); Value s2_101623 = element(t246965, 0.0); Value n3_101624 = element(t246965, 1.0); 
return Value(less(lengthOf(({ const Value t246966 = get(self, NM(3691), SITE(158340)); ({ const Value t246967[] = {Value(function(w17354, "", 1, {s2_101623, self}, 2))}; invoke(t246966, NM(53), SITE(158341), t246967, uint32_t(1)); }); }), SITE(158342)), n3_101624, 3));
}
// function 150172
Value w17423(const Call& c) { (void)c;     Value e_101821 = c[0]; 
return Value((({ double t247710 = ({ Value t247707 = ({ Value t247705 = ({ Value t247701 = ({ const Value t247697 = e_101821; ({ const Value t247698[] = {TX(61)}; invoke(t247697, NM(54), SITE(159055), t247698, uint32_t(1)); }); }); add(t247701, Value((0.6 * num(({ const Value t247699 = e_101821; ({ const Value t247700[] = {Value(700.0)}; invoke(t247699, NM(218), SITE(159056), t247700, uint32_t(1)); }); }))))); }); add(t247705, Value(({ double t247704 = (0.4 * num(({ const Value t247702 = e_101821; ({ const Value t247703[] = {TX(1845)}; invoke(t247702, NM(54), SITE(159057), t247703, uint32_t(1)); }); }))); (t247704 * double(equal(get(e_101821, NM(79), SITE(159058)), TX(43)))); }))); }); (num(t247707) * ({ double t247706 = (num(get(e_101821, NM(3773), SITE(159059))) * 1.6); (t247706 + (0.5 * num(get(e_101821, NM(293), SITE(159060))))); })); }); (t247710 * num(({ const Value t247708 = e_101821; ({ const Value t247709[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t247708, NM(422), SITE(159061), t247709, uint32_t(3)); }); }))); }) * 0.8));
}
// function 150338
Value w17578(const Call& c) { Globals& G = *now_; (void)c;     Value e_101976 = c[0]; 
return Value(({ double t248873 = ({ double t248870 = ({ double t248869 = ({ Value t248867 = (equal(get(e_101976, NM(79), SITE(159601)), TX(43)) ? Value(1.0) : ({ const Value t248864[] = {e_101976, TX(6625), TX(14190), TX(207), TX(6693)}; call(G.at13_4830, undefined, t248864, uint32_t(5)); })); (num(t248867) * num(({ const Value t248865 = e_101976; ({ const Value t248866[] = {Value(2000.0)}; invoke(t248865, NM(218), SITE(159602), t248866, uint32_t(1)); }); }))); }); (t248869 * num(({ const Value t248868[] = {e_101976, Value(19.4), Value(21.6)}; call(G.hours_4831, undefined, t248868, uint32_t(3)); }))); }); (t248870 * (((equal(get(e_101976, NM(1981), SITE(159603)), Value(2.0)) || equal(get(e_101976, NM(1981), SITE(159604)), Value(5.0))) || equal(get(e_101976, NM(1981), SITE(159605)), Value(6.0))) ? 1.0 : 0.0)); }); (t248873 * num(({ const Value t248871 = e_101976; ({ const Value t248872[] = {Value(60.0), Value(330.0)}; invoke(t248871, NM(422), SITE(159606), t248872, uint32_t(2)); }); }))); }));
}
// function 150344
Value w17583(const Call& c) { (void)c;     Value e_101981 = c[0]; 
return Value((((equal(get(e_101981, NM(446), SITE(159626)), TX(188)) || equal(get(e_101981, NM(446), SITE(159627)), TX(349))) || equal(get(e_101981, NM(446), SITE(159628)), TX(1868))) ? 0.8 : 0.0));
}
// function 150486
Value w17667(const Call& c) { (void)c;     Value e_102073 = c[0]; 
return Value(({ double t249330 = ({ double t249329 = ({ Value t249326 = ({ const Value t249322 = e_102073; ({ const Value t249323[] = {TX(239), TX(1882), TX(14139)}; invoke(t249322, NM(54), SITE(159831), t249323, uint32_t(3)); }); }); (num(t249326) * num(({ const Value t249324 = e_102073; ({ const Value t249325[] = {Value(3.0), Value(8.0)}; invoke(t249324, NM(405), SITE(159832), t249325, uint32_t(2)); }); }))); }); (t249329 * num(({ const Value t249327 = e_102073; ({ const Value t249328[] = {Value(65.0), Value(310.0)}; invoke(t249327, NM(422), SITE(159833), t249328, uint32_t(2)); }); }))); }); (t249330 * (truthy(get(e_102073, NM(3776), SITE(159834))) ? 0.05 : 0.4)); }));
}
// function 150495
Value w17675(const Call& c) { (void)c;     Value e_102081 = c[0]; 
return Value((({ double t249390 = ({ bool t249387 = equal(get(e_102081, NM(404), SITE(159868)), TX(6947)); (double(t249387) * num(({ const Value t249385 = e_102081; ({ const Value t249386[] = {Value((-3.0)), Value(2.0)}; invoke(t249385, NM(405), SITE(159869), t249386, uint32_t(2)); }); }))); }); (t249390 * num(({ const Value t249388 = e_102081; ({ const Value t249389[] = {Value(105.0), Value(245.0)}; invoke(t249388, NM(422), SITE(159870), t249389, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150566
Value w17740(const Call& c) { (void)c;     Value e_102146 = c[0]; 
return Value((({ Value t249812 = ({ const Value t249808 = e_102146; ({ const Value t249809[] = {TX(233)}; invoke(t249808, NM(54), SITE(160109), t249809, uint32_t(1)); }); }); (num(t249812) * num(({ const Value t249810 = e_102146; ({ const Value t249811[] = {Value((-3.0)), Value(1.0)}; invoke(t249810, NM(405), SITE(160110), t249811, uint32_t(2)); }); }))); }) * 1.6));
}
// sun_ 150682
Value w17788(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_102204 = c.fn->held_()[0];  Value a3_102214 = c[0]; Value b_102215 = c[1]; 
return ({ const Value t250265[] = {sun_102204, a3_102214, b_102215}; call(G.up4_4850, undefined, t250265, uint32_t(3)); });
}
// cast 150805
Value w17802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_102260 = c[0]; 
Value e_102261 = get(self, NM(247), SITE(160572)); Value t_102262 = get(self, NM(153), SITE(160573)); Value far7_102263 = Value(function(w17803, "far7", 1, {self}, 2));
(void)({ const Value t250448 = ({ const Value t250446 = get(self, NM(942), SITE(160574)); ({ const Value t250447[] = {Value(function(w17804, "", 1, {far7_102263, t_102262, self}, 2))}; invoke(t250446, NM(53), SITE(160575), t250447, uint32_t(1)); }); }); set(self, NM(942), t250448, SITE(160576)); t250448; });
double rich_102264 = (less(get(e_102261, NM(134), SITE(160580)), Value(0.25), 1) ? 2.0 : (less(get(e_102261, NM(352), SITE(160579)), Value(0.5), 1) ? 3.0 : ((less(get(e_102261, NM(3773), SITE(160577)), Value(0.5), 1) || less(get(e_102261, NM(3774), SITE(160578)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_102265 = Jround(({ double t250457 = ({ double t250456 = (rich_102264 * (truthy(({ const Value t250454 = ({ const Value t250453 = ({ const Value t250452 = ({ const Value t250451 = ({ const Value t250449 = e_102261; ({ const Value t250450[] = {Value(70.0), Value(200.0)}; invoke(t250449, NM(422), SITE(160581), t250450, uint32_t(2)); }); }); truthy(t250451) ? t250451 : Value(equal(get(e_102261, NM(79), SITE(160582)), TX(62))); }); truthy(t250452) ? t250452 : Value(equal(get(e_102261, NM(79), SITE(160583)), TX(2476))); }); truthy(t250453) ? t250453 : Value(equal(get(e_102261, NM(79), SITE(160584)), TX(146))); }); truthy(t250454) ? t250454 : Value(equal(get(e_102261, NM(79), SITE(160585)), TX(34))); })) ? 1.25 : 0.9)); (t250456 * (truthy(({ const Value t250455 = get(e_102261, NM(1794), SITE(160586)); !truthy(t250455) ? t250455 : Value(less(get(e_102261, NM(135), SITE(160587)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t250457 * (1.0 - (0.65 * num(get(e_102261, NM(720), SITE(160588)))))); }));
(void)({ const double t250458 = want_102265; set(self, NM(2384), Value(t250458), SITE(160589)); t250458; });
if (((less(lengthOf(get(self, NM(942), SITE(160590)), SITE(160591)), Value(want_102265), 3) || less(t_102262, get(self, NM(526), SITE(160592)), 0)) || less(kmh_102260, Value(62.0), 1))) {
return undefined;
}
Value W9_102266 = Value(array());
Value sum5_102267 = Value(0.0);
Value busy3_102268 = ({ const bool t250461 = less(t_102262, get(self, NM(3781), SITE(160593)), 0); t250461 ? Value(t250461) : ({ const Value t250459 = get(self, NM(942), SITE(160594)); ({ const Value t250460[] = {Value(function(w17805, "", 1, {}, 2))}; invoke(t250459, NM(56), SITE(160595), t250460, uint32_t(1)); }); }); });
for (Keys t250462(G.VOX_4856); t250462.next();) { Value v_102273 = t250462.now();
{
Value V5_102274 = element(G.VOX_4856, v_102273);
if (truthy(({ const Value t250464 = get(element(V5_102274, 7.0), NM(3794), SITE(160596)); truthy(t250464) ? t250464 : ({ const Value t250463 = get(element(V5_102274, 7.0), NM(1995), SITE(160597)); !truthy(t250463) ? t250463 : busy3_102268; }); }))) {
continue;
}
Value n3_102275 = lengthOf(({ const Value t250465 = get(self, NM(942), SITE(160598)); ({ const Value t250466[] = {Value(function(w17806, "", 1, {v_102273}, 2))}; invoke(t250465, NM(53), SITE(160599), t250466, uint32_t(1)); }); }), SITE(160600));
if (less(n3_102275, ({ const Value t250467 = get(element(V5_102274, 7.0), NM(3), SITE(160601)); !t250467.none() ? t250467 : Value(2.0); }), 3)) {
continue;
}
Value w_102276 = ({ const Value t250468 = self; ({ const Value t250469[] = {v_102273}; invoke(t250468, NM(1969), SITE(160602), t250469, uint32_t(1)); }); });
if (!truthy(w_102276)) {
continue;
}
double ago_102277 = (num(t_102262) - num(({ const Value t250472 = ({ const Value t250470 = get(self, NM(12), SITE(160603)); ({ const Value t250471[] = {v_102273}; invoke(t250470, NM(197), SITE(160604), t250471, uint32_t(1)); }); }); !t250472.none() ? t250472 : Value((-1000000000.0)); })));
if (truthy(({ const Value t250475 = ({ const Value t250473 = get(element(V5_102274, 7.0), NM(1469), SITE(160605)); !truthy(t250473) ? t250473 : Value(less(Value(ago_102277), get(element(V5_102274, 7.0), NM(1469), SITE(160606)), 0)); }); truthy(t250475) ? t250475 : ({ const Value t250474 = get(element(V5_102274, 7.0), NM(1469), SITE(160607)); !truthy(t250474) ? t250474 : Value(less(t_102262, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_102276 = Value(({ Value t250477 = w_102276; (num(t250477) * (0.06 + (0.94 * num(({ const Value t250476[] = {Value((ago_102277 / 260.0))}; call(G.lim4_4849, undefined, t250476, uint32_t(1)); }))))); })));
(void)(w_102276 = Value(({ Value t250478 = w_102276; (num(t250478) * (truthy(n3_102275) ? (truthy(get(element(V5_102274, 7.0), NM(3797), SITE(160608))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t250479 = W9_102266; ({ const Value t250480[] = {listed({v_102273, w_102276})}; invoke(t250479, NM(2), SITE(160609), t250480, uint32_t(1)); }); });
(void)(sum5_102267 = ({ Value t250481 = sum5_102267; add(t250481, w_102276); }));
}
}
(void)({ const Value t250483 = add(t_102262, Value((less(lengthOf(get(self, NM(942), SITE(160611)), SITE(160612)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t250482 = self; invoke(t250482, NM(1305), SITE(160610), nullptr, uint32_t(0)); }))))))); set(self, NM(526), t250483, SITE(160613)); t250483; });
if (less(sum5_102267, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t250486 = ({ Value t250485 = ({ const Value t250484 = self; invoke(t250484, NM(1305), SITE(160614), nullptr, uint32_t(0)); }); less(t250485, Value((num(sum5_102267) * 1.6)), 1); }); !t250486 ? Value(t250486) : lengthOf(get(self, NM(942), SITE(160615)), SITE(160616)); }))) {
return undefined;
}
double q2_102269 = ({ Value t250488 = ({ const Value t250487 = self; invoke(t250487, NM(1305), SITE(160617), nullptr, uint32_t(0)); }); (num(t250488) * num(sum5_102267)); });
for (Walk t250489(W9_102266); t250489.next();) { const Value t250490 = listOf(t250489.now()); Value v_102279 = element(t250490, 0.0); Value w_102280 = element(t250490, 1.0);
if (((q2_102269 = (q2_102269 - num(w_102280))) <= 0.0)) {
{
(void)({ const Value t250491 = self; ({ const Value t250492[] = {v_102279}; invoke(t250491, NM(17), SITE(160618), t250492, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// G17 151866
Value f17936(Value v_102754, Value c2_102747) { 
Value g_102755 = ({ const Value t252330 = c2_102747; invoke(t252330, NM(3753), SITE(162408), nullptr, uint32_t(0)); });
(void)({ const Value t252331 = v_102754; set(get(g_102755, NM(790), SITE(162409)), NM(527), t252331, SITE(162410)); t252331; });
return g_102755;
}
// toEar 151959
Value w17940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_102775 = c[0]; Value z_102776 = c[1]; Value who3_102777 = c[2]; 
double d_102778 = Jmax(1.0, Jhypot(num(dx_102775), num(z_102776)));
return Value((!truthy(get(self, NM(387), SITE(162464))) ? (num(dx_102775) / d_102778) : ({ double t252367 = (((-num(get(self, NM(387), SITE(162460)))) * num(z_102776)) / d_102778); (t252367 * num((truthy(who3_102777) ? ({ const Value t252365 = who3_102777; Value t252364 = get(t252365, NM(948), SITE(162461)); if (!truthy(t252364)) { t252364 = Value((less(({ const Value t252366 = self; invoke(t252366, NM(1305), SITE(162463), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t252365, NM(948), t252364, SITE(162462)); } t252364; }) : Value(1.0)))); })));
}
// function 152800
Value w18047(const Call& c) { (void)c;     Value a2_103209 = c[0]; Value b_103210 = c[1]; 
return Value(({ Value t253685 = element(b_103210, 1.0); (num(t253685) - num(element(a2_103209, 1.0))); }));
}
// plan 153330
Value w18141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103485 = c[0]; Value h4_103486 = c[1]; 
Value A3_103487 = ({ Value t254477 = G.ART_971; element(t254477, get(self, NM(141), SITE(164375))); }); Value v_103488 = get(self, NM(188), SITE(164376)); Value len2_103489 = lengthOf(A3_103487, SITE(164377)); double k_103490 = ({ double t254480 = (num(w_103485) / num(({ Value t254478 = add(len2_103489, Value(G.LEFT2_4909)); add(t254478, Value(G.RIGHT2_4910)); }))); double t254481 = ({ double t254479 = (num(h4_103486) * 0.43); (t254479 / num(get(A3_103487, NM(42), SITE(164378)))); }); Jmin(Jmin(t254480, t254481), (num(h4_103486) * 0.3)); }); double g_103491 = Jround((num(h4_103486) - num(({ const Value t254482[] = {Value((0.96 * k_103490)), Value((num(h4_103486) * 0.15)), Value((num(h4_103486) * 0.27))}; call(G.clamp23_4905, undefined, t254482, uint32_t(3)); })))); double rest5_103492 = (num(w_103485) - (k_103490 * num(({ Value t254483 = add(len2_103489, Value(G.LEFT2_4909)); add(t254483, Value(G.RIGHT2_4910)); }))));
(void)({ const double t254484 = k_103490; set(v_103488, NM(164), Value(t254484), SITE(164379)); t254484; });
(void)({ const double t254485 = g_103491; set(v_103488, NM(8), Value(t254485), SITE(164380)); t254485; });
(void)({ const Value t254486 = w_103485; set(v_103488, NM(4), t254486, SITE(164381)); t254486; });
(void)({ const Value t254487 = h4_103486; set(v_103488, NM(203), t254487, SITE(164382)); t254487; });
(void)({ const double t254489 = ({ double t254488 = ((G.LEFT2_4909 * k_103490) + (rest5_103492 * 0.47)); (t254488 - (num(get(A3_103487, NM(665), SITE(164383))) * k_103490)); }); set(self, NM(613), Value(t254489), SITE(164384)); t254489; });
(void)({ const double t254490 = (rest5_103492 / k_103490); set(self, NM(3877), Value(t254490), SITE(164385)); t254490; });
(void)({ const double t254491 = (g_103491 - (0.3 * k_103490)); set(self, NM(653), Value(t254491), SITE(164386)); t254491; });
(void)({ const double t254492 = (g_103491 - (0.2 * k_103490)); set(self, NM(119), Value(t254492), SITE(164387)); t254492; });
Value sw_103493 = ({ const Value t254493[] = {Value((num(w_103485) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp23_4905, undefined, t254493, uint32_t(3)); });
double y02_103494 = Jmax(15.0, (num(h4_103486) * 0.1)); Value sh3_103495 = ({ const Value t254494[] = {Value((((g_103491 - (num(get(A3_103487, NM(42), SITE(164388))) * k_103490)) - 7.0) - y02_103494)), Value(38.0), Value((num(sw_103493) * 0.46))}; call(G.clamp23_4905, undefined, t254494, uint32_t(3)); });
Value E2_103496 = ({ Value t254496; t254496 = ({ const Value t254497 = get(A3_103487, NM(603), SITE(164389)); if (t254497.none()) goto L254495; element(t254497, 0.0); }); L254495: t254496; }); double hose2_103497 = (truthy(({ const Value t254506 = ({ const Value t254504 = ({ const Value t254503 = ({ const Value t254502 = E2_103496; !truthy(t254502) ? t254502 : Value(!truthy(({ const Value t254501[] = {get(self, NM(141), SITE(164394))}; call(G.stubs_1858, undefined, t254501, uint32_t(1)); }))); }); !truthy(t254503) ? t254503 : Value(!equal(get(get(self, NM(2067), SITE(164395)), NM(57), SITE(164396)), TX(144))); }); !truthy(t254504) ? t254504 : Value(less(get(E2_103496, NM(8), SITE(164397)), Value(1.6), 2)); }); !truthy(t254506) ? t254506 : Value(({ Value t254505 = get(E2_103496, NM(7), SITE(164398)); less(t254505, add(get(A3_103487, NM(665), SITE(164399)), Value(0.5)), 2); })); })) ? (num(({ const Value t254498 = get(self, NM(188), SITE(164390)); ({ const Value t254499[] = {Value(({ Value t254500 = get(E2_103496, NM(7), SITE(164391)); Jmin(num(t254500), num(get(A3_103487, NM(665), SITE(164392)))); }))}; invoke(t254498, NM(114), SITE(164393), t254499, uint32_t(1)); }); })) - (0.7 * k_103490)) : 0.0);
if (truthy(hose2_103497)) {
(void)(sw_103493 = ({ const Value t254507[] = {Value((num(add(({ const Value t254508 = get(self, NM(188), SITE(164400)); ({ const Value t254509[] = {get(A3_103487, NM(716), SITE(164401))}; invoke(t254508, NM(114), SITE(164402), t254509, uint32_t(1)); }); }), Value((1.95 * k_103490)))) - hose2_103497)), Value(Jmin(130.0, num(sw_103493))), sw_103493}; call(G.clamp23_4905, undefined, t254507, uint32_t(3)); }));
}
(void)({ const Value t254515 = listed({({ const Value t254510[] = {Value(Jmax(({ Value t254514 = ({ const Value t254511 = get(self, NM(188), SITE(164403)); ({ const Value t254512[] = {Value((num(({ Value t254513 = get(A3_103487, NM(665), SITE(164404)); add(t254513, get(A3_103487, NM(716), SITE(164405))); })) / 2.0))}; invoke(t254511, NM(114), SITE(164406), t254512, uint32_t(1)); }); }); (num(t254514) - (num(sw_103493) / 2.0)); }), hose2_103497)), Value(8.0), Value(((num(w_103485) - num(sw_103493)) - 8.0))}; call(G.clamp23_4905, undefined, t254510, uint32_t(3)); }), Value(y02_103494), sw_103493, sh3_103495}); set(self, NM(367), t254515, SITE(164407)); t254515; });
if (truthy(({ const Value t254517 = get(self, NM(78), SITE(164408)); !truthy(t254517) ? t254517 : ({ const Value t254516[] = {get(self, NM(141), SITE(164409))}; call(G.stubs_1858, undefined, t254516, uint32_t(1)); }); }))) {
{
double a2_103498 = (num(({ const Value t254518 = get(self, NM(188), SITE(164410)); ({ const Value t254519[] = {get(element(({ const Value t254520[] = {get(self, NM(141), SITE(164411))}; call(G.pipesOf2_1857, undefined, t254520, uint32_t(1)); }), 0.0), NM(7), SITE(164412))}; invoke(t254518, NM(114), SITE(164413), t254519, uint32_t(1)); }); })) - 8.0);
if (((a2_103498 - num(sw_103493)) < 8.0)) {
(void)(sw_103493 = Value(Jmax(100.0, (a2_103498 - 8.0))));
}
(void)({ const Value t254522 = listed({Value(Jmax(8.0, ({ Value t254521 = element(get(self, NM(367), SITE(164414)), 0.0); Jmin(num(t254521), (a2_103498 - num(sw_103493))); }))), Value(y02_103494), sw_103493, sh3_103495}); set(self, NM(367), t254522, SITE(164415)); t254522; });
}
}
return undefined;
}
// say6 153682
Value w18161(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_103622 = c.fn->held_()[0]; const Value t_103601 = c.fn->held_()[1]; const Value tops2_103609 = c.fn->held_()[2]; const Value best2_103623 = c.fn->held_()[3]; const Value x_103600 = c.fn->held_()[4]; const Value Y02_103603 = c.fn->held_()[5];  Value n3_103652 = c[0]; Value at15_103653 = c[1]; 
Value kind3_103654 = (truthy(n3_103652) ? TX(2745) : TX(2742)); Value v_103655 = (truthy(live3_103622) ? ({ const Value t254993 = get(self, NM(915), SITE(164700)); ({ const Value t254994[] = {kind3_103654, Value(Jmax(0.0, num(({ const Value t254995 = G.U_21; ({ const Value t254996[] = {kind3_103654, ({ const Value t254997 = (less(get(t_103601, NM(2391), SITE(164703)), Value(0.0), 1) ? (truthy(n3_103652) ? get(t_103601, NM(1), SITE(164701)) : get(t_103601, NM(1919), SITE(164702))) : Value(0.0)); truthy(t254997) ? t254997 : Value(0.0); })}; invoke(t254995, NM(329), SITE(164704), t254996, uint32_t(2)); }); })))), element(tops2_103609, n3_103652), Value(0.0)}; invoke(t254993, NM(54), SITE(164705), t254994, uint32_t(4)); }); }) : ({ const Value t254998 = G.U_21; ({ const Value t254999[] = {kind3_103654, element(element(best2_103623, n3_103652), 1.0)}; invoke(t254998, NM(329), SITE(164706), t254999, uint32_t(2)); }); }));
(void)({ const Value t255000 = TX(13); set(x_103600, NM(31), t255000, SITE(164707)); t255000; });
(void)({ const Value t255001 = (truthy(n3_103652) ? TX(752) : TX(14297)); set(x_103600, NM(27), t255001, SITE(164708)); t255001; });
(void)({ const Value t255003 = ({ const Value t255002[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t255002, uint32_t(2)); }); set(x_103600, NM(26), t255003, SITE(164709)); t255003; });
Value s2_103656 = ({ const Value t255004 = v_103655; ({ const Value t255005[] = {Value(0.0)}; invoke(t255004, NM(195), SITE(164710), t255005, uint32_t(1)); }); }); double room8_103657 = ({ Value t255008 = get(({ const Value t255006 = x_103600; ({ const Value t255007[] = {TX(10)}; invoke(t255006, NM(28), SITE(164711), t255007, uint32_t(1)); }); }), NM(29), SITE(164712)); (num(t255008) * Jmax(3.0, num(lengthOf(s2_103656, SITE(164713))))); });
(void)({ const Value t255009 = TX(9); set(x_103600, NM(31), t255009, SITE(164714)); t255009; });
(void)({ const Value t255010 = x_103600; ({ const Value t255011[] = {s2_103656, add(at15_103653, Value(room8_103657)), add(Y02_103603, Value(15.0))}; invoke(t255010, NM(33), SITE(164715), t255011, uint32_t(3)); }); });
(void)({ const Value t255012 = TX(13); set(x_103600, NM(31), t255012, SITE(164716)); t255012; });
(void)({ const Value t255013 = get(G.C_30, NM(280), SITE(164717)); set(x_103600, NM(27), t255013, SITE(164718)); t255013; });
(void)({ const Value t255015 = ({ const Value t255014[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t255014, uint32_t(2)); }); set(x_103600, NM(26), t255015, SITE(164719)); t255015; });
(void)({ const Value t255016 = x_103600; ({ const Value t255017[] = {({ const Value t255018 = G.U_21; ({ const Value t255019[] = {kind3_103654}; invoke(t255018, NM(65), SITE(164720), t255019, uint32_t(1)); }); }), add(add(at15_103653, Value(room8_103657)), Value(3.0)), add(Y02_103603, Value(15.0))}; invoke(t255016, NM(33), SITE(164721), t255017, uint32_t(3)); }); });
return ({ Value t255024 = add(add(at15_103653, Value(room8_103657)), Value(6.0)); add(t255024, get(({ const Value t255020 = x_103600; ({ const Value t255021[] = {({ const Value t255022 = G.U_21; ({ const Value t255023[] = {kind3_103654}; invoke(t255022, NM(65), SITE(164722), t255023, uint32_t(1)); }); })}; invoke(t255020, NM(28), SITE(164723), t255021, uint32_t(1)); }); }), NM(29), SITE(164724))); });
}
// clock 154090
Value w18177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103803 = c[0]; 
const Value t255480 = listOf(get(self, NM(2132), SITE(165072))); Value a2_103804 = element(t255480, 0.0); Value b_103805 = element(t255480, 1.0); Value r_103806 = element(t255480, 2.0);
if (less(r_103806, Value(5.0), 0)) {
return undefined;
}
Value d_103807 = construct(global(NM(541), SITE(165073)), nullptr, uint32_t(0)); Value m3_103808 = ({ Value t255483 = ({ const Value t255481 = d_103807; invoke(t255481, NM(1304), SITE(165074), nullptr, uint32_t(0)); }); add(t255483, Value((num(({ const Value t255482 = d_103807; invoke(t255482, NM(3878), SITE(165075), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_103809 = ({ double t255485 = Jmod(num(({ const Value t255484 = d_103807; invoke(t255484, NM(1303), SITE(165076), nullptr, uint32_t(0)); })), 12.0); (t255485 + (num(m3_103808) / 60.0)); });
(void)({ const Value t255486 = x_103803; invoke(t255486, NM(180), SITE(165077), nullptr, uint32_t(0)); });
(void)({ const Value t255487 = x_103803; ({ const Value t255488[] = {a2_103804, b_103805, r_103806, Value(0.0), Value(G.TAU65_4906)}; invoke(t255487, NM(196), SITE(165078), t255488, uint32_t(5)); }); });
(void)({ const Value t255489 = TX(5946); set(x_103803, NM(27), t255489, SITE(165079)); t255489; });
(void)({ const Value t255490 = x_103803; invoke(t255490, NM(182), SITE(165080), nullptr, uint32_t(0)); });
(void)({ const Value t255491 = G.INK8_4908; set(x_103803, NM(179), t255491, SITE(165081)); t255491; });
(void)({ const double t255492 = 1.5; set(x_103803, NM(183), Value(t255492), SITE(165082)); t255492; });
(void)({ const Value t255493 = x_103803; invoke(t255493, NM(184), SITE(165083), nullptr, uint32_t(0)); });
(void)({ const double t255494 = 0.8; set(x_103803, NM(183), Value(t255494), SITE(165084)); t255494; });
(void)({ const Value t255495 = x_103803; invoke(t255495, NM(180), SITE(165085), nullptr, uint32_t(0)); });
{ double n3_103815 = 0.0;
for (; (n3_103815 < 12.0); (n3_103815 = (n3_103815 + 1.0))) {
{
double u_103816 = (({ double t255497 = n3_103815; (t255497 * G.TAU65_4906); }) / 12.0);
(void)({ const Value t255498 = x_103803; ({ const Value t255499[] = {add(a2_103804, Value(((std::cos(u_103816) * num(r_103806)) * 0.78))), add(b_103805, Value(((std::sin(u_103816) * num(r_103806)) * 0.78)))}; invoke(t255498, NM(187), SITE(165086), t255499, uint32_t(2)); }); });
(void)({ const Value t255500 = x_103803; ({ const Value t255501[] = {add(a2_103804, Value(((std::cos(u_103816) * num(r_103806)) * 0.9))), add(b_103805, Value(((std::sin(u_103816) * num(r_103806)) * 0.9)))}; invoke(t255500, NM(186), SITE(165087), t255501, uint32_t(2)); }); });
}
} }
(void)({ const Value t255502 = x_103803; invoke(t255502, NM(184), SITE(165088), nullptr, uint32_t(0)); });
(void)f18178((h4_103809 / 12.0), 0.48, 1.5, undefined, x_103803, a2_103804, b_103805, r_103806);
(void)f18178((num(m3_103808) / 60.0), 0.72, 1.1, undefined, x_103803, a2_103804, b_103805, r_103806);
(void)({ double t255504 = (num(({ const Value t255503 = d_103807; invoke(t255503, NM(3878), SITE(165089), nullptr, uint32_t(0)); })) / 60.0); f18178(t255504, 0.76, 0.6, G.RED19_4913, x_103803, a2_103804, b_103805, r_103806); });
return undefined;
}
// blind 154379
Value w18210(const Call& c) { (void)c;      
return Value(false);
}
// list 154379
Value w18212(const Call& c) { (void)c;   const Value w_103906 = c.fn->held_()[0];  Value p_103913 = c[0]; Value q2_103914 = c[1]; Value kind3_103915 = c[2]; 
return (truthy(({ const Value t255942 = kind3_103915; !truthy(t255942) ? t255942 : Value(!equal(kind3_103915, TX(204))); })) ? Value(array()) : ({ const Value t255940 = w_103906; ({ const Value t255941[] = {p_103913, q2_103914, TX(204)}; invoke(t255940, NM(75), SITE(165487), t255941, uint32_t(3)); }); }));
}
// clamp25 155372
Value w18329(const Call& c) { (void)c;     Value x_104641 = c[0]; Value t257500 = c[1]; if (t257500.undef()) t257500 = Value(0.0); Value a2_104642 = t257500; Value t257501 = c[2]; if (t257501.undef()) t257501 = Value(1.0); Value b_104643 = t257501; 
return (less(x_104641, a2_104642, 0) ? a2_104642 : (less(x_104641, b_104643, 1) ? b_104643 : x_104641));
}
// laid 156550
Value w18431(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_105041 = c.fn->held_()[0];  Value c2_105116 = c[0]; Value at15_105117 = c[1]; Value tone3_105118 = c[2]; Value w2_105119 = c[3]; 
double h5_105120 = (num(lengthOf(element(G.ART_971, i_105041), SITE(169611))) / 2.0);
(void)({ const Value t259722 = get(self, NM(2067), SITE(169612)); ({ const Value t259723[] = {c2_105116, Value(function(w18432, "", 2, {at15_105117, Value(h5_105120)}, 2)), tone3_105118, w2_105119}; invoke(t259722, NM(1443), SITE(169613), t259723, uint32_t(4)); }); });
return undefined;
}
// log 158943
Value w18656(const Call& c) { (void)c;     Value x_105882 = c[0]; Value k_105883 = c[1]; 
return (equal(k_105883, TX(1558)) ? TX(14686) : TX(14687));
}
// act 159041
Value w18687(const Call& c) { (void)c;     Value x_105908 = c[0]; Value k_105909 = c[1]; 
(void)({ const double t261431 = 1.0; set(get(x_105908, NM(202), SITE(171092)), NM(2071), Value(t261431), SITE(171093)); t261431; });
if (equal(k_105909, TX(8130))) {
(void)({ const double t261432 = 1.0; set(get(x_105908, NM(202), SITE(171094)), NM(719), Value(t261432), SITE(171095)); t261432; });
}
return undefined;
}
// none 159121
Value w18711(const Call& c) { (void)c;      
return TX(14897);
}
// tease 159301
Value w18773(const Call& c) { (void)c;      
return TX(15105);
}
// ask 159544
Value w18831(const Call& c) { (void)c;     Value x_106045 = c[0]; 
return (truthy(get(get(x_106045, NM(202), SITE(171265)), NM(1806), SITE(171266))) ? listed({TX(15382), listed({listed({TX(15383), TX(15384), TX(15385)}), listed({TX(2940), TX(15386), TX(14821)})})}) : null);
}
// set 159609
Value w18848(const Call& c) { (void)c;     Value x_106068 = c[0]; 
return (truthy(({ const Value t261561 = listed({TX(3035), TX(2470)}); ({ const Value t261562[] = {get(get(get(x_106068, NM(78), SITE(171313)), NM(2062), SITE(171314)), NM(76), SITE(171315))}; invoke(t261561, NM(306), SITE(171316), t261562, uint32_t(1)); }); })) ? TX(15458) : TX(13850));
}
// tease 159611
Value w18850(const Call& c) { (void)c;     Value x_106070 = c[0]; 
return (equal(get(get(get(x_106070, NM(78), SITE(171326)), NM(2062), SITE(171327)), NM(76), SITE(171328)), TX(3036)) ? TX(15462) : (equal(get(get(get(x_106070, NM(78), SITE(171323)), NM(2062), SITE(171324)), NM(76), SITE(171325)), TX(3037)) ? TX(15463) : TX(15464)));
}
// lines 159644
Value w18864(const Call& c) { (void)c;      
return listed({listed({TX(2958), TX(15511), TX(14610)}), listed({TX(2), TX(15512), TX(15513)}), listed({TX(2958), TX(15514), TX(14610)}), listed({TX(327), TX(15515)}), listed({TX(2848), TX(15516), TX(14813)}), listed({TX(2958), TX(15517), TX(14610)}), listed({TX(2), TX(15518)}), listed({TX(2848), TX(15519), TX(15520)}), listed({TX(2958), TX(15521), TX(14610)})});
}
// grown3 160127
Value w18943(const Call& c) { (void)c;     Value x_106194 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t261690 = get(x_106194, NM(266), SITE(171452)); !t261690.none() ? t261690 : Value(1.0); })))));
}
// beat 160840
Value w19082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106441 = c[0]; 
Value cls_106442 = ({ const Value t262156[] = {s2_106441}; call(G.classFor_5235, undefined, t262156, uint32_t(1)); }); Value l_106443 = ({ const Value t262159 = ({ const Value t262157 = global(NM(51), SITE(171790)); ({ const Value t262158[] = {G.RIVALS_5123}; invoke(t262157, NM(469), SITE(171791), t262158, uint32_t(1)); }); }); ({ const Value t262160[] = {Value(function(w19083, "", 1, {cls_106442}, 2))}; invoke(t262159, NM(53), SITE(171792), t262160, uint32_t(1)); }); }); Value id_106444 = ({ const Value t262161[] = {s2_106441, l_106443}; call(G.pick4_5064, undefined, t262161, uint32_t(2)); });
return made(SHAPE(2552), {TX(3247), id_106444, Value(2.0), glue({TX(3574), get(element(G.RIVALS_5123, id_106444), NM(146), SITE(171793)), TX(15595)})});
}
// runin 161406
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106683 = c[0]; Value id_106684 = c[1]; 
(void)({ const Value t262918[] = {s2_106683}; call(G.free2_5247, undefined, t262918, uint32_t(1)); });
Value c2_106685 = ({ const Value t262919[] = {s2_106683, id_106684}; call(G.own8_5174, undefined, t262919, uint32_t(2)); });
(void)({ const Value t262920[] = {Value(!truthy(({ Value t262922; t262922 = ({ const Value t262923 = c2_106685; if (t262923.none()) goto L262921; get(t262923, NM(2009), SITE(172340)); }); L262921: t262922; }))), TX(15734)}; call(G.need2_5246, undefined, t262920, uint32_t(2)); });
(void)({ const Value t262924[] = {({ const Value t262927 = ({ const Value t262926 = c2_106685; !truthy(t262926) ? t262926 : ({ const Value t262925[] = {s2_106683, c2_106685}; call(G.ready6_5171, undefined, t262925, uint32_t(2)); }); }); !truthy(t262927) ? t262927 : Value(less(get(c2_106685, NM(1538), SITE(172341)), Value(800.0), 0)); }), TX(15734)}; call(G.need2_5246, undefined, t262924, uint32_t(2)); });
(void)({ const Value t262928[] = {s2_106683, Value(G.RUNIN_5122)}; call(G.cash_5249, undefined, t262928, uint32_t(2)); });
(void)({ const Value t262929[] = {s2_106683}; call(G.evening_5248, undefined, t262929, uint32_t(1)); });
(void)({ const Value t262930 = c2_106685; const Value t262932 = get(t262930, NM(1538), SITE(172342)); const Value t262933 = add(t262932, Value(270.0)); set(t262930, NM(1538), t262933, SITE(172343)); t262933; });
if (truthy(get(c2_106685, NM(2012), SITE(172344)))) {
(void)({ const Value t262934 = c2_106685; const Value t262936 = get(t262934, NM(2012), SITE(172345)); const Value t262937 = add(t262936, Value(270.0)); set(t262934, NM(2012), t262937, SITE(172346)); t262937; });
}
(void)({ const Value t262938[] = {c2_106685, Value(0.05)}; call(G.learn_5192, undefined, t262938, uint32_t(2)); });
(void)f5338(s2_106683, Value((-G.RUNIN_5122)), TX(41));
if (less(get(c2_106685, NM(1538), SITE(172347)), Value(800.0), 3)) {
{
(void)({ const double t262939 = 9999.0; set(c2_106685, NM(1538), Value(t262939), SITE(172348)); t262939; });
(void)({ const Value t262940[] = {s2_106683, glue({({ const Value t262941[] = {get(c2_106685, NM(141), SITE(172349))}; call(G.The_5081, undefined, t262941, uint32_t(1)); }), TX(15735), ({ const Value t262942[] = {s2_106683, TX(4530), listed({TX(15736), TX(15737), TX(15738)})}; call(G.say3_5068, undefined, t262942, uint32_t(3)); })}), TX(2858)}; call(G.note_5136, undefined, t262940, uint32_t(3)); });
}
}
return undefined;
}
// no 161742
Value w19256(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106765 = c[0]; Value k_106766 = c[1]; 
(void)({ const Value t263371[] = {s2_106765}; call(G.free2_5247, undefined, t263371, uint32_t(1)); });
Value g_106767 = ({ Value t263372 = get(s2_106765, NM(2014), SITE(172697)); element(t263372, num(k_106766)); });
(void)({ const Value t263373[] = {g_106767, TX(15823)}; call(G.need2_5246, undefined, t263373, uint32_t(2)); });
(void)({ const Value t263374 = get(s2_106765, NM(2014), SITE(172698)); ({ const Value t263375[] = {Value(num(k_106766)), Value(1.0)}; invoke(t263374, NM(344), SITE(172699), t263375, uint32_t(2)); }); });
if (less(get(({ Value t263376 = get(s2_106765, NM(2029), SITE(172700)); element(t263376, get(g_106767, NM(1821), SITE(172701))); }), NM(2120), SITE(172702)), Value(2.0), 1)) {
(void)({ const Value t263377 = ({ Value t263381 = get(s2_106765, NM(2029), SITE(172703)); element(t263381, get(g_106767, NM(1821), SITE(172704))); }); const Value t263379 = get(t263377, NM(2120), SITE(172705)); const Value t263380 = add(t263379, Value(1.0)); set(t263377, NM(2120), t263380, SITE(172706)); t263380; });
}
return undefined;
}
// wet 161756
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106770 = c[0]; 
Value e_106771 = get(s2_106770, NM(2113), SITE(172712));
(void)({ const Value t263387[] = {({ const bool t263395 = ((equal(({ Value t263389; t263389 = ({ const Value t263390 = e_106771; if (t263390.none()) goto L263388; get(t263390, NM(57), SITE(172713)); }); L263388: t263389; }), TX(3300)) && equal(get(e_106771, NM(1820), SITE(172714)), TX(3387))) && equal(({ Value t263392; t263392 = ({ const Value t263393 = get(e_106771, NM(347), SITE(172715)); if (t263393.none()) goto L263391; get(t263393, NM(134), SITE(172716)); }); L263391: t263392; }), TX(3301))); !t263395 ? Value(t263395) : ({ const Value t263394[] = {s2_106770, e_106771}; call(G.roadRubber_5269, undefined, t263394, uint32_t(2)); }); }), TX(15844)}; call(G.need2_5246, undefined, t263387, uint32_t(2)); });
(void)({ const bool t263396 = true; set(e_106771, NM(520), Value(t263396), SITE(172717)); t263396; });
if (!looseEqual(get(get(e_106771, NM(2061), SITE(172718)), NM(2130), SITE(172719)), null)) {
(void)({ Value t263401 = get(e_106771, NM(2061), SITE(172725)); ({ const Value t263400 = ({ const Value t263397[] = {Value(({ Value t263399 = get(get(e_106771, NM(2061), SITE(172720)), NM(2130), SITE(172721)); (num(t263399) * num(({ const Value t263398[] = {get(get(e_106771, NM(2061), SITE(172722)), NM(141), SITE(172723)), get(e_106771, NM(1374), SITE(172724)), TX(14325)}; call(G.over20_5159, undefined, t263398, uint32_t(3)); }))); }))}; call(G.r3_5057, undefined, t263397, uint32_t(1)); }); set(t263401, NM(2130), t263400, SITE(172726)); t263400; }); });
}
(void)({ const Value t263402 = G.A2_5250; ({ const Value t263403[] = {s2_106770}; invoke(t263402, NM(1530), SITE(172727), t263403, uint32_t(1)); }); });
return undefined;
}
// fits 161838
Value w19271(const Call& c) { Globals& G = *now_; (void)c;     Value i_106798 = c[0]; 
return Value((less(get(element(G.CARS4_5070, i_106798), NM(1998), SITE(172799)), Value(0.0), 1) || equal(i_106798, Value(1.0))));
}
// function 163053
Value w19381(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107040 = c[0]; 
return ({ const Value t264272[] = {q2_107040}; call(G.sec5_5061, undefined, t264272, uint32_t(1)); });
}
// function 163072
Value w19393(const Call& c) { (void)c;   const Value k_107064 = c.fn->held_()[0];  Value d_107065 = c[0]; 
return Value(equal(element(d_107065, 0.0), k_107064));
}
// set8 163468
Value f19543(double k_107361, Value v_107362, Value host4_107358) { 
return ({ const Value t265549 = host4_107358; ({ const Value t265550[] = {TX(2804), made(SHAPE(1096), {Value(k_107361), v_107362})}; invoke(t265549, NM(2387), SITE(175001), t265550, uint32_t(2)); }); });
}
// function 164173
Value w19606(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107487 = c.fn->held_()[0];  Value p2_107489 = c[0]; 
return ({ const Value t265851[] = {p2_107489, made(SHAPE(2647), {get(c2_107487, NM(153), SITE(175373)), ({ const Value t265852[] = {get(c2_107487, NM(153), SITE(175374)), get(c2_107487, NM(78), SITE(175375))}; call(G.pumping_5356, undefined, t265852, uint32_t(2)); }), ({ const Value t265853 = get(get(c2_107487, NM(78), SITE(175376)), NM(741), SITE(175377)); !t265853.none() ? t265853 : Value((0.35 + (0.5 * (Jmod(num(get(c2_107487, NM(153), SITE(175378))), 53.0) / 53.0)))); })})}; call(G.compressor_1793, undefined, t265851, uint32_t(2)); });
}
// lifting 164227
Value w19623(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_5371;
}
// DIM 164803
Value w19699(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_5411;
}
// RARE 164809
Value w19705(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5465;
}
// board8 164846
Value w19732(const Call& c) { (void)c;     Value x_107764 = c[0]; Value t266508 = c[1]; if (t266508.undef()) t266508 = Value(1.0); Value d_107765 = t266508; 
return Value(function(w19733, "", 1, {x_107764, d_107765}, 2));
}
// chest2 166730
Value w20000(const Call& c) { (void)c;     Value p_108368 = c[0]; 
(void)({ const Value t268122 = p_108368; ({ const Value t268123[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t268122, NM(341), SITE(177204), t268123, uint32_t(3)); }); });
for (Walk t268124(listed({Value(0.08), Value(0.6)})); t268124.next();) { Value a2_108369 = t268124.now();
(void)({ const Value t268125 = p_108368; ({ const Value t268126[] = {a2_108369, Value(0.05), Value(0.05), TX(535)}; invoke(t268125, NM(143), SITE(177205), t268126, uint32_t(4)); }); });
}
(void)({ const Value t268127 = p_108368; ({ const Value t268128[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t268129 = p_108368; ({ const Value t268130[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16672)}), listed({Value(1.0), TX(16673)})}; invoke(t268129, NM(266), SITE(177206), t268130, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t268127, NM(158), SITE(177207), t268128, uint32_t(7)); }); });
(void)({ const Value t268131 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t268132[] = {Value(function(w20001, "", 3, {p_108368}, 2)), Value(0.12)}; invoke(t268131, NM(470), SITE(177208), t268132, uint32_t(2)); }); });
(void)({ const Value t268133 = p_108368; ({ const Value t268134[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4190)}; invoke(t268133, NM(158), SITE(177209), t268134, uint32_t(5)); }); });
return undefined;
}
// shell4 166749
Value w20003(const Call& c) { (void)c;     Value p_108376 = c[0]; 
(void)({ const Value t268155 = p_108376; ({ const Value t268156[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4100)}; invoke(t268155, NM(158), SITE(177219), t268156, uint32_t(5)); }); });
(void)({ const Value t268157 = p_108376; ({ const Value t268158[] = {Value(0.1), Value(0.09), Value(function(w20004, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t268157, NM(458), SITE(177220), t268158, uint32_t(6)); }); });
(void)({ const Value t268159 = p_108376; ({ const Value t268160[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4297), Value(0.006)}; invoke(t268159, NM(204), SITE(177221), t268160, uint32_t(3)); }); });
(void)({ const Value t268161 = p_108376; ({ const Value t268162[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4297), Value(0.006)}; invoke(t268161, NM(204), SITE(177222), t268162, uint32_t(3)); }); });
(void)({ const Value t268163 = p_108376; ({ const Value t268164[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4295), Value(1.0), Value(0.004)}; invoke(t268163, NM(158), SITE(177223), t268164, uint32_t(7)); }); });
(void)({ const Value t268165 = p_108376; ({ const Value t268166[] = {TX(4310), Value(0.255), Value(0.063), Value(0.03), TX(4378)}; invoke(t268165, NM(153), SITE(177224), t268166, uint32_t(5)); }); });
(void)({ const Value t268167 = p_108376; ({ const Value t268168[] = {TX(16685), Value(0.255), Value(0.034), Value(0.024), TX(4378)}; invoke(t268167, NM(153), SITE(177225), t268168, uint32_t(5)); }); });
return undefined;
}
// state3 167286
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108506 = c[0]; Value s2_108507 = c[1]; Value r_108508 = c[2]; Value touch2_108509 = c[3]; Value n3_108510 = c[4]; 
Value H6_108511 = ({ const Value t268531 = get(get(shop2_108506, NM(726), SITE(177503)), NM(476), SITE(177504)); truthy(t268531) ? t268531 : G.NONE9_5505; });
if (truthy(({ Value t268533; t268533 = ({ const Value t268534 = get(shop2_108506, NM(474), SITE(177505)); if (t268534.none()) goto L268532; get(t268534, NM(581), SITE(177506)); }); L268532: t268533; }))) {
return ({ Obj* t268535 = object(2); copyInto(t268535, ({ const Value t268536[] = {shop2_108506, s2_108507}; call(G.state2_5488, undefined, t268536, uint32_t(2)); })); t268535->put(NM(4068), ({ const Value t268537[] = {({ Obj* t268538 = object(2); copyInto(t268538, s2_108507); t268538->put(NM(73), Value(1.0)); Value{t268538}; })}; call(G.key5_5482, undefined, t268537, uint32_t(1)); })); Value{t268535}; });
}
return made(SHAPE(2678), {Value((truthy(({ const bool t268541 = less(({ const Value t268539[] = {TX(4253)}; call(touch2_108509, undefined, t268539, uint32_t(1)); }), Value(8.0), 0); t268541 ? Value(t268541) : ({ const Value t268540 = get(s2_108507, NM(4075), SITE(177507)); !truthy(t268540) ? t268540 : Value((Jmod(std::floor((num(get(shop2_108506, NM(153), SITE(177508))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t268542[] = {TX(249)}; call(touch2_108509, undefined, t268542, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t268543[] = {TX(3852)}; call(n3_108510, undefined, t268543, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_108508, TX(16741))), (truthy(lengthOf(get(H6_108511, NM(2048), SITE(177513)), SITE(177514))) ? ({ const Value t268551 = ({ Value t268545; t268545 = ({ const Value t268546 = get(shop2_108506, NM(2267), SITE(177509)); const Value t268547 = get(t268546, NM(1991), SITE(177510)); if (t268547.none()) goto L268544; ({ const Value t268548[] = {({ const Value t268549 = get(H6_108511, NM(2048), SITE(177511)); ({ const Value t268550[] = {Value((-1.0))}; invoke(t268549, NM(54), SITE(177512), t268550, uint32_t(1)); }); })}; call(t268547, t268546, t268548, uint32_t(1)); }); }); L268544: t268545; }); !t268551.none() ? t268551 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t268556 = listed({Value(double(i32((num(get(H6_108511, NM(2050), SITE(177515))) / 5.0)) | i32(0.0))), get(H6_108511, NM(2115), SITE(177516)), get(H6_108511, NM(1151), SITE(177517)), lengthOf(get(H6_108511, NM(2048), SITE(177518)), SITE(177519)), lengthOf(get(H6_108511, NM(1399), SITE(177520)), SITE(177521)), get(H6_108511, NM(1431), SITE(177522)), ({ const Value t268554 = ({ const Value t268552 = global(NM(51), SITE(177523)); ({ const Value t268553[] = {get(H6_108511, NM(38), SITE(177524))}; invoke(t268552, NM(469), SITE(177525), t268553, uint32_t(1)); }); }); ({ const Value t268555[] = {TX(2)}; invoke(t268554, NM(17), SITE(177526), t268555, uint32_t(1)); }); })}); ({ const Value t268557[] = {TX(2873)}; invoke(t268556, NM(17), SITE(177527), t268557, uint32_t(1)); }); }), Value(less(({ const Value t268558[] = {TX(1662)}; call(touch2_108509, undefined, t268558, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t268561 = double(i32(num(({ const Value t268559[] = {TX(1662)}; call(n3_108510, undefined, t268559, uint32_t(1)); }))) & i32(1.0)); !truthy(t268561) ? Value(t268561) : Value(less(({ const Value t268560[] = {TX(1662)}; call(touch2_108509, undefined, t268560, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t268562[] = {TX(1662)}; call(touch2_108509, undefined, t268562, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t268563[] = {TX(3856)}; call(touch2_108509, undefined, t268563, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_108508, TX(16742))), Value(equal(r_108508, TX(16743))), Value(equal(r_108508, TX(1352))), Value(equal(r_108508, TX(2495))), Value(equal(r_108508, TX(16744))), Value(equal(r_108508, TX(16745))), Value(equal(r_108508, TX(16746))), Value(equal(r_108508, TX(50))), Value(equal(r_108508, TX(16747)))});
}
// function 167441
Value w20074(const Call& c) { (void)c;     Value p2_108556 = c[0]; 
for (Walk t268682(listed({Value((-0.12)), Value(0.12)})); t268682.next();) { Value a2_108557 = t268682.now();
(void)({ const Value t268683 = p2_108556; ({ const Value t268684[] = {listed({listed({Value((-1.05)), a2_108557}), listed({Value(1.05), a2_108557})}), TX(4374), Value(0.03)}; invoke(t268683, NM(285), SITE(177610), t268684, uint32_t(3)); }); });
}
{ double n3_108558 = 0.0;
for (; (n3_108558 < 8.0); (n3_108558 = (n3_108558 + 1.0))) {
(void)({ const Value t268686 = p2_108556; ({ const Value t268687[] = {Value(((-0.9) + (n3_108558 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1783)}; invoke(t268686, NM(158), SITE(177611), t268687, uint32_t(5)); }); });
} }
return undefined;
}
// function 167826
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108719 = c[0]; 
return ({ const Value t269261[] = {p3_108719, Value(1.0)}; call(G.lying_1773, undefined, t269261, uint32_t(2)); });
}
// onlooker 169250
Value w20263(const Call& c) { (void)c;     Value t_109079 = c[0]; Value c2_109080 = c[1]; Value d_109081 = c[2]; Value t269965 = c[3]; if (t269965.undef()) t269965 = Value(({ Value t269966 = get(get(c2_109080, NM(452), SITE(178387)), NM(160), SITE(178388)); (num(t269966) - (num(d_109081) * 0.9)); })); Value x_109082 = t269965; 
return ({ Value t269967 = (equal(get(c2_109080, NM(696), SITE(178389)), TX(2958)) ? TX(1276) : TX(3386)); Value t269968 = (less(t_109079, Value(7.1), 0) ? listed({listed({Value(0.0), x_109082, TX(1273)})}) : listed({listed({Value(7.1), x_109082, TX(1273)}), listed({Value(8.9), x_109082, TX(70), Value(object())}), listed({Value(9.6), Value((num(x_109082) - (num(d_109081) * 0.6))), TX(348)}), listed({Value(11.3), Value((num(x_109082) - (num(d_109081) * 0.6))), TX(1306)})})); f5679(t_109079, t269967, t269968, made(SHAPE(915), {d_109081, Value(1.0)})); });
}
// function 169254
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value q2_109091 = c[0]; 
return Value(({ Value t269990 = ({ const Value t269989 = element(q2_109091, 4.0); !t269989.none() ? t269989 : element(q2_109091, 0.0); }); less(t269990, Value((G.HALF8_5616 + 0.2)), 1); }));
}
// function 169603
Value w20293(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109125 = c.fn->held_()[0]; const bool run9_109128 = truthy(c.fn->held_()[1]);  Value p2_109131 = c[0]; 
(void)({ const Value t270025 = p2_109131; ({ const Value t270026[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t270025, NM(341), SITE(178423), t270026, uint32_t(3)); }); });
(void)({ const Value t270027[] = {p2_109131, made(SHAPE(2703), {t_109125, Value(run9_109128), Value(less(t_109125, Value(6.9), 1))})}; call(G.mouse_1816, undefined, t270027, uint32_t(2)); });
return undefined;
}
// function 169894
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109382 = c[0]; 
const Value t270687 = c2_109382; needObject(t270687); Value P15_109383 = get(t270687, NM(794), SITE(178960)); Value x_109384 = add(get(get(get(P15_109383, NM(54), SITE(178961)), NM(3207), SITE(178962)), NM(7), SITE(178963)), Value(0.62)); Value w_109385 = ({ const Value t270688[] = {TX(2958), get(P15_109383, NM(476), SITE(178964)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270688, uint32_t(3)); });
(void)({ const Value t270691 = ({ const Value t270689 = w_109385; ({ const Value t270690[] = {x_109384, Value(1.1)}; invoke(t270689, NM(1062), SITE(178965), t270690, uint32_t(2)); }); }); ({ const Value t270692[] = {Value((-1.0))}; invoke(t270691, NM(801), SITE(178966), t270692, uint32_t(1)); }); });
Value t0_109386 = get(w_109385, NM(153), SITE(178967));
(void)({ const Value t270697 = ({ const Value t270695 = ({ const Value t270693 = w_109385; ({ const Value t270694[] = {TX(107), Value(3.2), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t270693, NM(1066), SITE(178968), t270694, uint32_t(3)); }); }); ({ const Value t270696[] = {get(P15_109383, NM(476), SITE(178969)), Value(1.1)}; invoke(t270695, NM(1062), SITE(178970), t270696, uint32_t(2)); }); }); invoke(t270697, NM(76), SITE(178971), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109385, NM(153), SITE(178972)), listed({listed({add(t0_109386, Value(1.4)), TX(2958), TX(16924)})}), listed({listed({t0_109386, TX(1535), Value(0.0), Value(0.75), add(t0_109386, Value(3.2))})}), Value(function(w20380, "at", 1, {w_109385, t0_109386, x_109384}, 2))});
}
// load 170422
static Sleeper g20455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_109542 = c[0]; Value room8_109543 = c[1]; Value only2_109544 = c[2]; 
Box* miss_109553 = box();
Value get_109545 = Value(function(w20456, "get", 2, {}, 2)); Value I2_109546 = ({ const Value t271158 = self; Value t271157 = get(t271158, NM(4089), SITE(179391)); if (!truthy(t271157)) { t271157 = get((co_await Wait{({ const Value t271159[] = {add(get(self, NM(4088), SITE(179393)), TX(16935)), TX(16936)}; call(get_109545, undefined, t271159, uint32_t(2)); })}), NM(3687), SITE(179394)); set(t271158, NM(4089), t271157, SITE(179392)); } t271157; }); Value mine5_109548 = (truthy(only2_109544) ? ({ const Value t271161 = ({ Arr* t271160 = array(1); spread(t271160, only2_109544); Value{t271160}; }); ({ const Value t271162[] = {Value(function(w20459, "", 1, {I2_109546}, 2))}; invoke(t271161, NM(501), SITE(179395), t271162, uint32_t(1)); }); }) : ({ const Value t271163 = global(NM(51), SITE(179396)); ({ const Value t271164[] = {I2_109546}; invoke(t271163, NM(469), SITE(179397), t271164, uint32_t(1)); }); })); Value s2_109549 = get(self, NM(152), SITE(179398)); Value new__109550 = Value(function(w20460, "new_", 1, {self}, 2));
Value l_109551 = ({ const Value t271166 = ({ const Value t271165[] = {mine5_109548}; call(new__109550, undefined, t271165, uint32_t(1)); }); ({ const Value t271167[] = {Value(function(w20462, "", 2, {I2_109546}, 2))}; invoke(t271166, NM(68), SITE(179399), t271167, uint32_t(1)); }); }); Value put7_109552 = Value(function(w20463, "put7", 2, {c2_109542, Value(reinterpret_cast<uint64_t>(miss_109553), 0), self}, 2));
miss_109553->v = Value(0.0);
Value some2_109554 = Value(function(w20464, "some2", 0, {l_109551, c2_109542, get_109545, put7_109552, Value(reinterpret_cast<uint64_t>(miss_109553), 0), self}, 2));
(void)(co_await Wait{({ const Value t271168 = global(NM(3029), SITE(179400)); ({ const Value t271169[] = {listed({call(some2_109554, undefined, nullptr, uint32_t(0)), call(some2_109554, undefined, nullptr, uint32_t(0)), call(some2_109554, undefined, nullptr, uint32_t(0))})}; invoke(t271168, NM(300), SITE(179401), t271169, uint32_t(1)); }); })});
Value theirs_109555 = ({ const Value t271172 = (truthy(only2_109544) ? ({ Arr* t271170 = array(1); spread(t271170, only2_109544); Value{t271170}; }) : ({ const Value t271171 = element(G.NEEDS_5660, room8_109543); truthy(t271171) ? t271171 : Value(array()); })); ({ const Value t271173[] = {Value(function(w20465, "", 1, {I2_109546}, 2))}; invoke(t271172, NM(53), SITE(179402), t271173, uint32_t(1)); }); });
if (truthy(({ const Value t271175 = ({ const Value t271174 = lengthOf(theirs_109555, SITE(179403)); !truthy(t271174) ? t271174 : Value(!truthy(get(s2_109549, NM(1958), SITE(179404)))); }); !truthy(t271175) ? t271175 : get(s2_109549, NM(738), SITE(179405)); }))) {
(void)(co_await Wait{({ const Value t271176 = s2_109549; ({ const Value t271177[] = {({ const Value t271178 = get(s2_109549, NM(79), SITE(179406)); !t271178.none() ? t271178 : TX(36); })}; invoke(t271176, NM(738), SITE(179407), t271177, uint32_t(1)); }); })});
}
for (Walk t271179(({ const Value t271180[] = {({ const Value t271181 = theirs_109555; ({ const Value t271182[] = {Value(function(w20466, "", 1, {s2_109549}, 2))}; invoke(t271181, NM(501), SITE(179408), t271182, uint32_t(1)); }); })}; call(new__109550, undefined, t271180, uint32_t(1)); })); t271179.next();) { Value n3_109575 = t271179.now();
if (equal(get(self, NM(2042), SITE(179409)), c2_109542)) {
{
Value b_109576 = (co_await Wait{({ const Value t271183 = s2_109549; ({ const Value t271184[] = {n3_109575}; invoke(t271183, NM(1244), SITE(179410), t271184, uint32_t(1)); }); })});
(void)({ const Value t271185[] = {n3_109575, ({ const Value t271190 = b_109576; !truthy(t271190) ? t271190 : (co_await Wait{({ const Value t271188 = f20457(({ const Value t271186 = b_109576; ({ const Value t271187[] = {Value(0.0)}; invoke(t271186, NM(232), SITE(179411), t271187, uint32_t(1)); }); }), c2_109542); ({ const Value t271189[] = {Value(function(w20467, "", 0, {}, 2))}; invoke(t271188, NM(2666), SITE(179412), t271189, uint32_t(1)); }); })}); })}; call(put7_109552, undefined, t271185, uint32_t(2)); });
}
} else {
(void)({ const Value t271191 = get(self, NM(2180), SITE(179413)); ({ const Value t271192[] = {n3_109575}; invoke(t271191, NM(528), SITE(179414), t271192, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271193 = miss_109553->v; !truthy(t271193) ? t271193 : Value(equal(get(self, NM(2042), SITE(179415)), c2_109542)); }))) {
throw Thrown{({ const Value t271194[] = {add(miss_109553->v, TX(16937))}; construct(global(NM(1528), SITE(179416)), t271194, uint32_t(1)); })};
}
co_return undefined;
}
Value w20455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 172235
Value w20755(const Call& c) { (void)c;   const Value id_110357 = c.fn->held_()[0];  Value l2_110359 = c[0]; 
return Value(({ Value t273787 = get(l2_110359, NM(50), SITE(181874)); equal(t273787, Value(num(id_110357))); }));
}
// posts 172710
Value w20820(const Call& c) { (void)c;     Value l_110692 = c[0]; 
return ({ const Value t274459 = l_110692; ({ const Value t274460[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t274459, NM(16), SITE(182194), t274460, uint32_t(1)); }); });
}
// function 172733
Value w20830(const Call& c) { (void)c;   const Value a2_110717 = c.fn->held_()[0];  Value p2_110721 = c[0]; 
for (Walk t274546(listed({Value((-0.6)), Value(0.6)})); t274546.next();) { Value s2_110722 = t274546.now();
(void)({ const Value t274547 = p2_110721; ({ const Value t274548[] = {add(a2_110717, s2_110722), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t274547, NM(240), SITE(182247), t274548, uint32_t(6)); }); });
}
return undefined;
}
// function 174284
Value w21021(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_111503 = c.fn->held_()[0]; const double gap3_111504 = num(c.fn->held_()[1]); const Value p_111501 = c.fn->held_()[2]; const Value size2_111505 = c.fn->held_()[3];  const Value t276726 = listOf(c[0]); Value at15_111506 = element(t276726, 0.0); Value what_111507 = element(t276726, 1.0); Value v_111508 = element(t276726, 2.0); Value i_111509 = c[1]; 
double u_111510 = (num(get(self, NM(153), SITE(184061))) - num(at15_111506));
if ((u_111510 <= 0.0)) {
return undefined;
}
double a2_111511 = ({ double t276728 = ({ double t276727 = (G.WIDE14_5827 / 2.0); (t276727 + ((num(i_111509) - ((num(n3_111503) - 1.0) / 2.0)) * gap3_111504)); }); (t276728 - (less(n3_111503, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_111512 = ({ Value t276732 = ({ const Value t276729 = self; ({ const Value t276730[] = {Value(a2_111511)}; invoke(t276729, NM(49), SITE(184062), t276730, uint32_t(1)); }); }); add(t276732, Value((0.14 * (1.0 - num(({ const Value t276731[] = {Value(u_111510), Value(0.0), Value(0.24)}; call(G.st3_5825, undefined, t276731, uint32_t(3)); })))))); }); double sway2_111513 = (truthy(get(self, NM(553), SITE(184063))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_111510))) * std::cos((u_111510 * 8.5))) * (truthy(Jmod(num(i_111509), 2.0)) ? 1.0 : (-1.0)))); const Value t276733 = listOf(G.SLIP_5834); Value w_111514 = element(t276733, 0.0); Value h4_111515 = element(t276733, 1.0); double lean5_111516 = ((num(({ const Value t276734[] = {Value(8.0), i_111509}; call(G.hash_260, undefined, t276734, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t276735 = p_111501; ({ const Value t276736[] = {Value((a2_111511 + 0.004)), Value((num(y_111512) - 0.004)), Value(function(w21022, "", 1, {w_111514, h4_111515}, 2)), Value((sway2_111513 + lean5_111516))}; invoke(t276735, NM(458), SITE(184064), t276736, uint32_t(4)); }); });
(void)({ const Value t276737 = p_111501; ({ const Value t276738[] = {Value(a2_111511), y_111512, Value(function(w21023, "", 1, {w_111514, h4_111515, i_111509, what_111507, size2_111505, v_111508, self}, 2)), Value((sway2_111513 + lean5_111516))}; invoke(t276737, NM(458), SITE(184065), t276738, uint32_t(4)); }); });
return undefined;
}
// bill 174321
Value w21030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111543 = c[0]; Value n3_111544 = c[1]; 
Value c2_111545 = ({ Value t276805 = listed({listed({TX(17337), TX(17338)}), listed({TX(17431), TX(17432)}), listed({TX(17433), TX(17434)})}); element(t276805, Jmod(num(n3_111544), 3.0)); });
(void)({ const Value t276806 = p_111543; ({ const Value t276807[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t276808 = p_111543; ({ const Value t276809[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_111545, 1.0)}), listed({Value(0.5), element(c2_111545, 0.0)}), listed({Value(1.0), element(c2_111545, 1.0)})}; invoke(t276808, NM(266), SITE(184096), t276809, uint32_t(7)); }); }), TX(17435), Value(0.001), Value(0.0014)}; invoke(t276806, NM(158), SITE(184097), t276807, uint32_t(8)); }); });
(void)({ const Value t276810 = p_111543; ({ const Value t276811[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17436), Value(0.002), Value(0.0012)}; invoke(t276810, NM(158), SITE(184098), t276811, uint32_t(8)); }); });
(void)({ const Value t276812 = p_111543; ({ const Value t276813[] = {TX(5249), Value(0.0), Value((-0.026)), Value(0.02), TX(17343)}; invoke(t276812, NM(153), SITE(184099), t276813, uint32_t(5)); }); });
(void)({ const Value t276814 = p_111543; ({ const Value t276815[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17340), TX(17339), Value(0.001)}; invoke(t276814, NM(143), SITE(184100), t276815, uint32_t(6)); }); });
return undefined;
}
// function 174615
Value w21068(const Call& c) { (void)c;   const Value on13_111695 = c.fn->held_()[0];  Value p2_111721 = c[0]; 
(void)({ const Value t277281 = p2_111721; ({ const Value t277282[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17097), Value(0.0)}; invoke(t277281, NM(158), SITE(184400), t277282, uint32_t(6)); }); });
if (less(on13_111695, Value(0.02), 1)) {
(void)({ const Value t277283 = p2_111721; ({ const Value t277284[] = {on13_111695, Value(function(w21069, "", 1, {}, 2))}; invoke(t277283, NM(1126), SITE(184401), t277284, uint32_t(2)); }); });
}
return undefined;
}
// steam3 174815
Value w21094(const Call& c) { Globals& G = *now_; (void)c;     Value p_111853 = c[0]; Value t_111854 = c[1]; Value a2_111855 = c[2]; Value y_111856 = c[3]; Value t277483 = c[4]; if (t277483.undef()) t277483 = Value(3.0); Value n3_111857 = t277483; 
return ({ const Value t277484[] = {p_111853, t_111854, a2_111855, y_111856, n3_111857, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5885, undefined, t277484, uint32_t(12)); });
}
// function 175287
Value w21166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112091 = c.fn->held_()[0]; const double r_112095 = num(c.fn->held_()[1]); const double l_112094 = num(c.fn->held_()[2]);  Value p2_112098 = c[0]; 
return ({ const Value t278126[] = {p2_112098, t_112091, TX(4642), listed({listed({Value(2.7), Value(r_112095)}), listed({Value(4.9), Value(l_112094)}), listed({Value(9.0), Value(l_112094)})}), Value(object())}; call(G.walk4_5879, undefined, t278126, uint32_t(5)); });
}
// live 175985
Value w21280(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112394 = c.fn->held_()[0];  Value p_112395 = c[0]; Value t_112396 = c[1]; 
Value u_112397 = ({ const Value t279018[] = {t_112396, Value(3.0), Value(3.7)}; call(G.st3_5825, undefined, t279018, uint32_t(3)); });
if (less(t_112396, Value(2.2), 0)) {
(void)({ const Value t279019[] = {p_112395, t_112396, TX(2848), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_5879, undefined, t279019, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_112394, NM(2009), SITE(185115)), TX(1615)) && !equal(get(q2_112394, NM(2009), SITE(185116)), TX(4461)))) {
(void)({ const Value t279020 = p_112395; ({ const Value t279021[] = {Value(1.9), Value(0.74), Value(function(w21281, "", 1, {}, 2))}; invoke(t279020, NM(458), SITE(185117), t279021, uint32_t(3)); }); });
}
(void)({ const Value t279022[] = {p_112395, Value(2.0), TX(2848), made(SHAPE(2836), {t_112396, made(SHAPE(1469), {listed({({ const Value t279023[] = {Value(0.08), Value(0.46), u_112397}; call(G.mix38_5870, undefined, t279023, uint32_t(3)); }), ({ const Value t279024[] = {Value((-0.46)), Value((-0.16)), u_112397}; call(G.mix38_5870, undefined, t279024, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_112397)))), Value(0.03)})})}; call(G.man2_5878, undefined, t279022, uint32_t(4)); });
}
}
(void)({ const Value t279025[] = {p_112395, Value(3.35), TX(2952), made(SHAPE(2819), {add(t_112396, Value(1.0)), Value((-1.0)), TX(1273)})}; call(G.man2_5878, undefined, t279025, uint32_t(4)); });
if (less(u_112397, Value(0.2), 1)) {
(void)({ const Value t279026 = p_112395; ({ const Value t279027[] = {add(Value((2.0 + 0.03)), ({ const Value t279028[] = {Value(0.08), Value(0.46), u_112397}; call(G.mix38_5870, undefined, t279028, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t279029[] = {Value((-0.46)), Value((-0.16)), u_112397}; call(G.mix38_5870, undefined, t279029, uint32_t(3)); }))) - 0.03)), Value(function(w21282, "", 1, {t_112396}, 2))}; invoke(t279026, NM(458), SITE(185118), t279027, uint32_t(3)); }); });
}
return undefined;
}
// function 176055
Value w21294(const Call& c) { Globals& G = *now_; (void)c;   const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]);  Value p3_112427 = c[0]; 
(void)({ const Value t279123 = p3_112427; ({ const Value t279124[] = {TX(17725), Value((W9_112409 / 2.0)), Value((H6_112410 - 0.064)), Value(0.044), TX(17707)}; invoke(t279123, NM(153), SITE(185157), t279124, uint32_t(5)); }); });
(void)({ const Value t279125 = p3_112427; ({ const Value t279126[] = {Value(0.02), Value((H6_112410 - 0.078)), Value((W9_112409 - 0.04)), Value(0.002), TX(17519), Value(0.0)}; invoke(t279125, NM(158), SITE(185158), t279126, uint32_t(6)); }); });
(void)({ const Value t279127 = p3_112427; ({ const Value t279128[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17726), TX(17519), Value(0.0), Value(0.002)}; invoke(t279127, NM(158), SITE(185159), t279128, uint32_t(8)); }); });
(void)({ const Value t279129 = p3_112427; ({ const Value t279130[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17727), Value(0.0)}; invoke(t279129, NM(254), SITE(185160), t279130, uint32_t(3)); }); });
(void)({ const Value t279131 = p3_112427; ({ const Value t279132[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17728), G.INK21_5868, Value(0.0), Value(0.002)}; invoke(t279131, NM(158), SITE(185161), t279132, uint32_t(8)); }); });
(void)({ const Value t279133 = p3_112427; ({ const Value t279134[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17490), G.INK21_5868, Value(0.002)}; invoke(t279133, NM(254), SITE(185162), t279134, uint32_t(4)); }); });
(void)({ const Value t279135 = p3_112427; ({ const Value t279136[] = {TX(17729), Value(0.165), Value(0.1), Value(0.026), TX(17707)}; invoke(t279135, NM(153), SITE(185163), t279136, uint32_t(5)); }); });
(void)({ const Value t279137[] = {p3_112427, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines4_5902, undefined, t279137, uint32_t(5)); });
(void)({ const Value t279138[] = {p3_112427, Value(0.335), Value((H6_112410 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines4_5902, undefined, t279138, uint32_t(5)); });
return undefined;
}
// FLAT3 176849
Value w21391(const Call& c) { (void)c;     Value w_112796 = c[0]; Value low9_112797 = c[1]; Value back5_112798 = c[2]; Value t279916 = c[3]; if (t279916.undef()) t279916 = Value(object()); Value o_112799 = t279916; 
return made(SHAPE(2856), {w_112796, low9_112797, Value(1.0), ({ const Value t279917 = get(o_112799, NM(1181), SITE(185630)); truthy(t279917) ? t279917 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_112799, NM(288), SITE(185631)), get(o_112799, NM(2194), SITE(185632)), back5_112798, ({ const Value t279918 = get(o_112799, NM(942), SITE(185633)); truthy(t279918) ? t279918 : Value(function(w21392, "", 0, {}, 2)); }), get(o_112799, NM(511), SITE(185634))});
}
// back 177462
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value p_113048 = c[0]; Value w_113049 = c[1]; Value h4_113050 = c[2]; 
(void)({ const Value t280783[] = {p_113048, w_113049, h4_113050, made(SHAPE(1086), {listed({TX(4796), TX(4797)}), listed({TX(4798), TX(4799)}), TX(4800), TX(4801), Value(0.7), Value(0.2), TX(4802)})}; call(G.strip3_5960, undefined, t280783, uint32_t(4)); });
(void)({ const Value t280784 = p_113048; ({ const Value t280785[] = {Value((-0.1)), Value(0.36), add(w_113049, Value(0.2)), Value(0.16), TX(4803), Value(0.0)}; invoke(t280784, NM(158), SITE(185990), t280785, uint32_t(6)); }); });
(void)({ const Value t280786 = p_113048; ({ const Value t280787[] = {Value((-0.1)), Value((-0.2)), add(w_113049, Value(0.2)), Value(0.07), TX(18015), Value(0.0)}; invoke(t280786, NM(158), SITE(185991), t280787, uint32_t(6)); }); });
(void)({ const Value t280788[] = {p_113048, TX(18016), Value(2.0), Value((-0.43)), Value(0.15), TX(18015)}; call(G.hand5_5967, undefined, t280788, uint32_t(6)); });
return undefined;
}
// ruled 177754
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value p_113152 = c[0]; Value w_113153 = c[1]; Value h4_113154 = c[2]; Value n3_113155 = c[3]; Value t281087 = c[4]; if (t281087.undef()) t281087 = TX(17855); Value c2_113156 = t281087; 
(void)({ const Value t281088 = p_113152; ({ const Value t281089[] = {Value(0.0), Value(0.0), w_113153, h4_113154, TX(17854), G.INK22_5923, Value(0.002), Value(0.0016)}; invoke(t281088, NM(158), SITE(186135), t281089, uint32_t(8)); }); });
{ double i_113157 = 1.0;
for (; less(Value(i_113157), n3_113155, 0); (i_113157 = (i_113157 + 1.0))) {
(void)({ const Value t281091 = p_113152; ({ const Value t281092[] = {listed({listed({Value(0.008), Value(((i_113157 * num(h4_113154)) / num(n3_113155)))}), listed({Value((num(w_113153) - 0.008)), Value(((i_113157 * num(h4_113154)) / num(n3_113155)))})}), c2_113156, Value(0.0008)}; invoke(t281091, NM(204), SITE(186136), t281092, uint32_t(3)); }); });
} }
return undefined;
}
// function 177849
Value w21568(const Call& c) { Globals& G = *now_; (void)c;     Value p_113243 = c[0]; Value w_113244 = c[1]; Value h4_113245 = c[2]; 
(void)({ const Value t281258[] = {p_113243, w_113244, h4_113245, made(SHAPE(2911), {Value(0.42), listed({TX(18078), TX(18079)}), listed({TX(18080), TX(18081)}), TX(18082), TX(18083)})}; call(G.FAR13_5974, undefined, t281258, uint32_t(4)); });
return undefined;
}
// function 177906
Value w21582(const Call& c) { Globals& G = *now_; (void)c;     Value p_113284 = c[0]; Value w_113285 = c[1]; Value h4_113286 = c[2]; 
(void)({ const Value t281356[] = {p_113284, w_113285, h4_113286, TX(18109)}; call(G.boards10_5978, undefined, t281356, uint32_t(4)); });
(void)({ const Value t281357 = p_113284; ({ const Value t281358[] = {Value(0.23), Value((num(h4_113286) / 2.0)), Value(function(w21583, "", 1, {}, 2)), Value((-0.03))}; invoke(t281357, NM(458), SITE(186259), t281358, uint32_t(4)); }); });
return undefined;
}
// function 178045
Value w21608(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113376 = c[0]; 
(void)({ const Value t281625 = p3_113376; ({ const Value t281626[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_5923, Value(0.026)}; invoke(t281625, NM(196), SITE(186381), t281626, uint32_t(7)); }); });
(void)({ const Value t281627 = p3_113376; ({ const Value t281628[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17811), Value(0.018)}; invoke(t281627, NM(196), SITE(186382), t281628, uint32_t(7)); }); });
(void)({ const Value t281629 = p3_113376; ({ const Value t281630[] = {TX(18158), TX(17811), G.INK22_5923, Value(0.003)}; invoke(t281629, NM(248), SITE(186383), t281630, uint32_t(4)); }); });
(void)({ const Value t281631 = p3_113376; ({ const Value t281632[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17811), Value(0.026)}; invoke(t281631, NM(285), SITE(186384), t281632, uint32_t(3)); }); });
(void)({ const Value t281633 = p3_113376; ({ const Value t281634[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18159), G.INK22_5923, Value(0.002)}; invoke(t281633, NM(247), SITE(186385), t281634, uint32_t(7)); }); });
(void)({ const Value t281635 = p3_113376; ({ const Value t281636[] = {Value(0.0), Value(0.17), Value(0.013), TX(18159)}; invoke(t281635, NM(143), SITE(186386), t281636, uint32_t(4)); }); });
return undefined;
}
// function 178121
Value w21625(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113433 = c[0]; 
(void)({ const Value t281744 = p2_113433; ({ const Value t281745[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18168), G.INK22_5923, Value(0.0), Value(0.003)}; invoke(t281744, NM(158), SITE(186428), t281745, uint32_t(8)); }); });
(void)({ const Value t281746 = p2_113433; ({ const Value t281747[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18172), Value(0.0)}; invoke(t281746, NM(247), SITE(186429), t281747, uint32_t(6)); }); });
return undefined;
}
// bertdusk 178522
Value w21709(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113690 = c[0]; 
return ({ const Value t282348[] = {Value(1.8), Value(0.0), Value(function(w21710, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4660), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w21712, "live", 3, {}, 2)), Value(function(w21714, "over", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282348, uint32_t(4)); });
}
// draw 178717
Value w21745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(186957)))) {
(void)({ const Value t282647 = self; invoke(t282647, NM(4131), SITE(186958), nullptr, uint32_t(0)); });
}
Value E2_113806 = get(self, NM(453), SITE(186959)); Value x_113807 = get(self, NM(7), SITE(186960)); Value t_113808 = get(self, NM(153), SITE(186961)); Value p_113809 = ({ const Value t282648[] = {x_113807, get(self, NM(1338), SITE(186962))}; construct(G.Pen9_5921, t282648, uint32_t(2)); }); Value at15_113810 = Value(function(w21746, "at15", 1, {p_113809, self}, 2));
(void)({ const Value t282649 = x_113807; ({ const Value t282650[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t282649, NM(568), SITE(186963), t282650, uint32_t(6)); }); });
(void)({ const Value t282651 = TX(110); set(x_113807, NM(238), t282651, SITE(186964)); t282651; });
(void)({ const double t282652 = 1.0; set(x_113807, NM(30), Value(t282652), SITE(186965)); t282652; });
(void)({ const Value t282653 = x_113807; ({ const Value t282654[] = {get(self, NM(119), SITE(186966)), Value(0.0), Value(0.0)}; invoke(t282653, NM(47), SITE(186967), t282654, uint32_t(3)); }); });
(void)({ const Value t282655[] = {Value(function(w21747, "", 1, {E2_113806, t_113808, self}, 2))}; call(at15_113810, undefined, t282655, uint32_t(1)); });
(void)({ const Value t282656 = TX(1948); set(x_113807, NM(238), t282656, SITE(186968)); t282656; });
(void)({ const Value t282657 = x_113807; ({ const Value t282658[] = {get(self, NM(242), SITE(186969)), Value(0.0), Value(0.0)}; invoke(t282657, NM(47), SITE(186970), t282658, uint32_t(3)); }); });
(void)({ const Value t282659 = TX(110); set(x_113807, NM(238), t282659, SITE(186971)); t282659; });
if (truthy(get(E2_113806, NM(511), SITE(186972)))) {
(void)({ const Value t282660[] = {Value(function(w21748, "", 1, {E2_113806, t_113808, self}, 2))}; call(at15_113810, undefined, t282660, uint32_t(1)); });
}
return undefined;
}
// tell 179132
Value w21813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_113915 = c[0]; 
Value g_113916 = f5476(was_113915, get(self, NM(78), SITE(187542)));
if (truthy(g_113916)) {
(void)({ Value t283196; t283196 = ({ const Value t283197 = get(self, NM(3636), SITE(187543)); const Value t283198 = get(t283197, NM(2190), SITE(187544)); if (t283198.none()) goto L283195; ({ const Value t283199[] = {g_113916}; call(t283198, t283197, t283199, uint32_t(1)); }); }); L283195: t283196; });
}
return undefined;
}
// seen 179213
Value w21822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113931 = c[0]; Value was_113932 = c[1]; Value next3_113933 = c[2]; Value show4_113934 = c[3]; 
Value l_113935 = f6328(a2_113931, was_113932, next3_113933, show4_113934);
for (Walk t283315(l_113935); t283315.next();) { Value f3_113936 = t283315.now();
(void)f6334(get(get(self, NM(3636), SITE(187663)), NM(1555), SITE(187664)), next3_113933, f3_113936);
}
if (truthy(lengthOf(l_113935, SITE(187665)))) {
(void)({ const Value t283316 = l_113935; set(self, NM(526), t283316, SITE(187666)); t283316; });
}
return l_113935;
}
// function 179453
Value w21857(const Call& c) { (void)c;     Value c2_114009 = c[0]; 
return Value(!truthy(get(c2_114009, NM(2009), SITE(188172))));
}
// function 179642
Value w21946(const Call& c) { (void)c;     Value p_114219 = c[0]; Value k_114220 = c[1]; 
return (truthy(p_114219) ? listed({Value(((2.0 * num(k_114220)) + 2.0))}) : Value(array()));
}
// function 179680
Value w21975(const Call& c) { (void)c;     Value g_114273 = c[0]; 
return get(g_114273, NM(2031), SITE(189024));
}
// function 180057
Value w22028(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284865 = G.fresh3_6058; invoke(t284865, NM(547), SITE(189302), nullptr, uint32_t(0)); });
}
// function 180668
Value w22072(const Call& c) { (void)c;   const Value el2_114419 = c.fn->held_()[0]; Box* id_114424 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_114426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_114425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_114420 = c.fn->held_()[4];  Value e_114429 = c[0]; 
(void)({ const Value t285291 = e_114429; invoke(t285291, NM(2424), SITE(189663), nullptr, uint32_t(0)); });
if (truthy(get(el2_114419, NM(2458), SITE(189664)))) {
return undefined;
}
(void)(id_114424->v = get(e_114429, NM(2425), SITE(189665)));
(void)(gone2_114426->v = Value(false));
(void)(r_114425->v = ({ const Value t285292 = el2_114419; invoke(t285292, NM(11), SITE(189666), nullptr, uint32_t(0)); }));
(void)({ const Value t285293 = get(el2_114419, NM(18), SITE(189667)); ({ const Value t285294[] = {TX(3030)}; invoke(t285293, NM(241), SITE(189668), t285294, uint32_t(1)); }); });
{ try {
(void)({ const Value t285296 = el2_114419; ({ const Value t285297[] = {id_114424->v}; invoke(t285296, NM(2426), SITE(189669), t285297, uint32_t(1)); }); });
}
 catch (Thrown& t285295) { (void)t285295; 
} }
(void)call(down5_114420, undefined, nullptr, uint32_t(0));
return undefined;
}
// pro 180828
Value w22088(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_6039, NM(1072), SITE(189836)), NM(684), SITE(189837)))));
}
// isHand 181109
Value w22131(const Call& c) { Globals& G = *now_; (void)c;     Value t_114490 = c[0]; 
return ({ const bool t285625 = (less(get(t_114490, NM(1907), SITE(190007)), Value(4.0), 1) || (equal(get(G.S36_6039, NM(1158), SITE(190008)), TX(2859)) && (({ Value t285624 = ({ const Value t285623 = global(NM(576), SITE(190009)); invoke(t285623, NM(577), SITE(190010), nullptr, uint32_t(0)); }); (num(t285624) - num(G.handAt_6132)); }) < 2500.0))); t285625 ? Value(t285625) : ((equal(get(G.S36_6039, NM(1158), SITE(190011)), TX(2859)) && equal(get(t_114490, NM(38), SITE(190012)), Value(0.0))) ? Value((!truthy(G.handOn_6131) || G.pulled_6136)) : G.handOn_6131); });
}
// talks 181659
Value w22249(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286106[] = {TX(18773), TX(18774), G.TALK_4887, get(get(G.S36_6039, NM(2357), SITE(190445)), NM(2357), SITE(190446))}; call(G.ask_6264, undefined, t286106, uint32_t(4)); }), (truthy(get(get(G.S36_6039, NM(2357), SITE(190453)), NM(2357), SITE(190454))) ? ({ Value t286109 = (truthy(lengthOf(get(G.pa_6021, NM(1121), SITE(190449)), SITE(190450))) ? ({ const Value t286107[] = {TX(18775), TX(18776), G.WHO_4889, get(get(G.S36_6039, NM(2357), SITE(190447)), NM(696), SITE(190448))}; call(G.ask_6264, undefined, t286107, uint32_t(4)); }) : TX(2)); add(t286109, ({ const Value t286108[] = {TX(18777), TX(18778), G.WILD4_4888, get(get(G.S36_6039, NM(2357), SITE(190451)), NM(595), SITE(190452))}; call(G.ask_6264, undefined, t286108, uint32_t(4)); })); }) : TX(2)), ({ const Value t286110[] = {TX(18779), TX(18780), listed({TX(18781), TX(18782), TX(18783), TX(18784)}), get(get(G.S36_6039, NM(2357), SITE(190455)), NM(1748), SITE(190456))}; call(G.ask_6264, undefined, t286110, uint32_t(4)); })});
}
// function 181678
Value w22266(const Call& c) { Globals& G = *now_; (void)c;     Value l_114652 = c[0]; Value n3_114653 = c[1]; 
return glue({TX(18847), n3_114653, TX(14039), (equal(n3_114653, get(G.S36_6039, NM(449), SITE(190555))) ? TX(2490) : TX(2)), TX(18284), get(l_114652, NM(65), SITE(190556)), (truthy(({ const bool t286211 = equal(n3_114653, get(G.S36_6039, NM(449), SITE(190557))); !t286211 ? Value(t286211) : lengthOf(({ const Value t286210[] = {n3_114653, call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t286210, uint32_t(2)); }), SITE(190558)); })) ? TX(18848) : TX(2)), TX(14484), get(l_114652, NM(49), SITE(190559)), TX(18417)});
}
// function 181725
Value w22296(const Call& c) { (void)c;     Value q2_114704 = c[0]; 
return (truthy(({ const Value t286416 = q2_114704; ({ const Value t286417[] = {TX(4959)}; invoke(t286416, NM(380), SITE(190731), t286417, uint32_t(1)); }); })) ? TX(19016) : element(({ const Value t286414 = q2_114704; ({ const Value t286415[] = {regex(TX(19017), "")}; invoke(t286414, NM(20), SITE(190730), t286415, uint32_t(1)); }); }), 0.0));
}
// room7 182502
Value w22440(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6240) ? ({ const Value t287204[] = {TX(5098)}; call(G.__6012, undefined, t287204, uint32_t(1)); }) : (truthy(G.sheet9_6243) ? ({ const Value t287207 = ({ const Value t287205 = G.shEl_6245; ({ const Value t287206[] = {TX(4902)}; invoke(t287205, NM(2437), SITE(191391), t287206, uint32_t(1)); }); }); truthy(t287207) ? t287207 : G.shEl_6245; }) : (!truthy(get(G.S36_6039, NM(2406), SITE(191393))) ? ({ const Value t287208[] = {TX(5100)}; call(G.__6012, undefined, t287208, uint32_t(1)); }) : (truthy(call(G.open9_6341, undefined, nullptr, uint32_t(0))) ? ({ const Value t287209[] = {TX(4829)}; call(G.__6012, undefined, t287209, uint32_t(1)); }) : (truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))) ? ({ const Value t287210[] = {(equal(get(G.S36_6039, NM(348), SITE(191392)), TX(223)) ? TX(4955) : TX(4956))}; call(G.__6012, undefined, t287210, uint32_t(1)); }) : ({ const Value t287211[] = {TX(4954)}; call(G.__6012, undefined, t287211, uint32_t(1)); }))))));
}
// point 182505
Value w22443(const Call& c) { Globals& G = *now_; (void)c;     Value e_114844 = c[0]; 
(void)({ Value t287220; t287220 = ({ const Value t287222 = ({ const Value t287221 = G.focusOn_6345; if (t287221.none()) goto L287219; get(t287221, NM(18), SITE(191399)); }); ({ const Value t287223[] = {TX(102)}; invoke(t287222, NM(2444), SITE(191400), t287223, uint32_t(1)); }); }); L287219: t287220; });
(void)(G.focusOn_6345 = e_114844);
if (truthy(e_114844)) {
{
(void)({ const Value t287224 = get(e_114844, NM(18), SITE(191401)); ({ const Value t287225[] = {TX(102)}; invoke(t287224, NM(241), SITE(191402), t287225, uint32_t(1)); }); });
(void)({ const Value t287226 = e_114844; ({ const Value t287227[] = {made(SHAPE(2777), {Value(true)})}; invoke(t287226, NM(3521), SITE(191403), t287227, uint32_t(1)); }); });
(void)({ const Value t287228 = e_114844; ({ const Value t287229[] = {made(SHAPE(2333), {TX(13982), TX(13982)})}; invoke(t287228, NM(3667), SITE(191404), t287229, uint32_t(1)); }); });
}
}
return undefined;
}
// function 182562
Value w22464(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t287307 = equal(get(G.S36_6039, NM(1158), SITE(191448)), TX(2859)); !t287307 ? Value(t287307) : call(G.togDemo_6228, undefined, nullptr, uint32_t(0)); });
}
// function 182575
Value w22479(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6224, undefined, nullptr, uint32_t(0));
}
// function 183221
Value w22517(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287488 = G.sheet9_6243; !truthy(t287488) ? t287488 : Value(({ Value t287487 = G.laid2_6244; !equal(t287487, call(G.flatWay_6257, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_6248 = TX(2));
(void)f6419(G.sheet9_6243, Value(true));
}
}
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f41, "townfolk.js:37 put7"},
{(const void*)w59, "townfolk.js:76 function"},
{(const void*)f242, "germanydom.js:98 mast"},
{(const void*)f337, "road.js:89 high4"}, {(const void*)w337, "road.js:89 high4"},
{(const void*)w373, "road.js:155 function"},
{(const void*)f541, "bodylight.js:60 tube"},
{(const void*)f692, "roadfine.js:19 disc"},
{(const void*)f741, "roadsolid.js:9 steer"},
{(const void*)f751, "massif.js:21 massif"},
{(const void*)w827, "figure.js:210 squeegee"},
{(const void*)w843, "figure.js:211 bigball"},
{(const void*)w867, "figure.js:213 flute"},
{(const void*)f956, "wildkin.js:48 hands2"},
{(const void*)f985, "nature.js:19 tameLeaves"},
{(const void*)w1031, "stationroom.js:98 function"},
{(const void*)w1046, "stationkinds.js:142 function"},
{(const void*)f1102, "restplace.js:23 trace3"},
{(const void*)f1137, "restplace.js:63 tree"},
{(const void*)w1143, "restplace.js:76 function"},
{(const void*)g1274, "stationlocal.js:125 function"}, {(const void*)w1274, "stationlocal.js:125 function"},
{(const void*)w1290, "stationlocal.js:128 function"},
{(const void*)g1292, "stationlocal.js:129 function"}, {(const void*)w1292, "stationlocal.js:129 function"},
{(const void*)w1398, "stationwild.js:30 function"},
{(const void*)w1470, "stationwild.js:59 function"},
{(const void*)g1475, "stationwild.js:61 function"}, {(const void*)w1475, "stationwild.js:61 function"},
{(const void*)w1521, "stationrest.js:51 function"},
{(const void*)w1744, "stationway.js:58 function"},
{(const void*)f1826, "clouds.js:218 one9"},
{(const void*)f1842, "weather.js:239 fromReport"},
{(const void*)w1876, "shopwrecks.js:41 function"},
{(const void*)w1879, "shopwrecks.js:42 function"},
{(const void*)w1966, "roadpaint.js:50 function"},
{(const void*)w2005, "roadpaint.js:78 function"},
{(const void*)f2019, "roadpaint.js:87 done2"},
{(const void*)f2076, "lightview.js:36 dazzle"},
{(const void*)w2480, "roadview.js:845 function"},
{(const void*)f2561, "nevadaview.js:103 footAt2"},
{(const void*)f2572, "nevadaview.js:124 ledges"},
{(const void*)f2595, "nevadaview.js:318 boards11"},
{(const void*)w2821, "stalls.js:37 sunshade"},
{(const void*)w2859, "asiaview.js:94 function"},
{(const void*)w2952, "asiaplaces.js:72 function"},
{(const void*)w3124, "floridaplaces.js:116 function"},
{(const void*)w3180, "moontown.js:141 who"},
{(const void*)w3188, "moontown.js:149 function"},
{(const void*)f3191, "mooncity.js:26 r"},
{(const void*)w3236, "mooncity.js:95 function"},
{(const void*)w3240, "mooncity.js:97 function"},
{(const void*)f3316, "mooncity.js:177 t"},
{(const void*)f3324, "mooncity.js:181 ripples"},
{(const void*)w3380, "mooncity.js:247 paint"},
{(const void*)f3414, "moonlockview.js:37 lockWalls"},
{(const void*)w3439, "moonlockview.js:101 function"},
{(const void*)f3495, "dreamview.js:88 glassdome"},
{(const void*)f3519, "dreamview.js:175 door4"},
{(const void*)f3522, "dreamview.js:190 rubble"},
{(const void*)w3575, "japantokyo.js:53 function"},
{(const void*)w3594, "japantokyo.js:97 function"},
{(const void*)f3626, "japantokyo.js:146 screen2"},
{(const void*)w3647, "japantokyo.js:176 function"},
{(const void*)f3685, "japantokyo.js:232 frontsCity"}, {(const void*)w3685, "japantokyo.js:232 frontsCity"},
{(const void*)f3733, "japansights.js:55 nakamise"}, {(const void*)w3733, "japansights.js:55 nakamise"},
{(const void*)w3756, "japansights.js:90 function"},
{(const void*)f3917, "earth.js:26 parched"},
{(const void*)w3964, "earth.js:82 function"},
{(const void*)w3966, "earth.js:83 function"},
{(const void*)f4040, "gallery.js:15 at15"},
{(const void*)f4109, "borewall.js:57 Y"},
{(const void*)f4110, "borewall.js:68 pt"},
{(const void*)f4146, "sites.js:317 line9"},
{(const void*)f4243, "stop.js:55 x"},
{(const void*)w4249, "stop.js:73 function"},
{(const void*)w4279, "form3.js:69 function"},
{(const void*)w4292, "form3.js:102 function"},
{(const void*)w4371, "form3.js:138 function"},
{(const void*)f4420, "houses.js:21 at15"},
{(const void*)f4465, "lineup.js:15 plate6"},
{(const void*)f4487, "storypeople.js:29 w"},
{(const void*)f4632, "cliffs.js:17 leaf4"},
{(const void*)w4651, "wetland.js:14 function"},
{(const void*)f4887, "solid.js:144 see3"},
{(const void*)f4890, "solid.js:150 lamps3"},
{(const void*)f5028, "rear.js:49 band7"},
{(const void*)f5111, "names.js:8 rename"},
{(const void*)w5180, "builder.js:66 function"},
{(const void*)w5202, "builder.js:118 function"},
{(const void*)f5219, "builder.js:14 open11"},
{(const void*)w5246, "builder.js:45 function"},
{(const void*)f5307, "story.js:530 n3"}, {(const void*)w5307, "story.js:530 n3"},
{(const void*)w5407, "career.js:426 function"},
{(const void*)f5419, "career.js:480 leftovers"},
{(const void*)w5453, "career.js:717 function"},
{(const void*)w5488, "career.js:800 function"},
{(const void*)w5545, "career.js:923 function"},
{(const void*)w5562, "career.js:931 function"},
{(const void*)w5588, "shopyard.js:7 function"},
{(const void*)w5595, "shopyard.js:26 function"},
{(const void*)w5608, "shoprudy.js:31 function"},
{(const void*)w5648, "shoprudy.js:49 function"},
{(const void*)w5871, "shophome.js:63 function"},
{(const void*)f5956, "shopshed.js:151 ribbonAt"},
{(const void*)w6021, "shopshed.js:238 at"},
{(const void*)w6032, "shopshed.js:254 function"},
{(const void*)f6063, "shopshed.js:276 roll4"},
{(const void*)w6144, "shopacts.js:48 function"},
{(const void*)w6221, "shoplines.js:39 function"},
{(const void*)w6293, "shopbig.js:24 view"},
{(const void*)f6376, "main.js:68 loadCar"},
{(const void*)w6438, "main.js:570 function"},
{(const void*)w6493, "units.js:23 s"},
{(const void*)w6643, "draw.js:308 clear"},
{(const void*)w6716, "dials2.js:72 live"},
{(const void*)w6756, "dials2.js:193 live"},
{(const void*)w6764, "dials2.js:212 back"},
{(const void*)w6837, "dials2.js:388 function"},
{(const void*)w6848, "dials2.js:413 function"},
{(const void*)w6875, "dials.js:25 heat"},
{(const void*)w6913, "dials.js:88 bowl"},
{(const void*)w6979, "dials.js:192 block"},
{(const void*)w7006, "dials.js:276 top"},
{(const void*)w7075, "dials.js:407 X"},
{(const void*)w7127, "dials.js:453 function"},
{(const void*)w7144, "dials.js:500 squat"},
{(const void*)w7198, "clocks.js:23 v"},
{(const void*)w7220, "clocks.js:73 on"},
{(const void*)w7261, "clocks.js:223 chief"},
{(const void*)w7332, "report.js:17 function"},
{(const void*)w7344, "report.js:27 start"},
{(const void*)w7488, "built.js:21 homeAt"},
{(const void*)w7509, "trains.js:8 n"},
{(const void*)w7634, "germanyview.js:82 wake"},
{(const void*)w7696, "germanydom.js:7 bank"},
{(const void*)f7736, "germanydom.js:67 zu"},
{(const void*)w7903, "alpsview.js:77 gondola"},
{(const void*)w7912, "alpsview.js:83 sawmill"},
{(const void*)w7933, "alpsview.js:131 chamois"},
{(const void*)w7956, "alpsview.js:152 dogsled"},
{(const void*)w8135, "germanyland.js:145 function"},
{(const void*)w8182, "germanylittles.js:8 table"},
{(const void*)w8185, "germanylittles.js:12 inside3"},
{(const void*)w8278, "road.js:244 clock2"},
{(const void*)w8343, "carlines.js:74 soft"},
{(const void*)w8429, "carart.js:1320 function"},
{(const void*)w8519, "roadhorn.js:43 mind"},
{(const void*)w8550, "roadfast.js:13 wait"},
{(const void*)w8572, "roadfast.js:60 function"},
{(const void*)w8737, "roadround.js:5 slow"},
{(const void*)w8807, "traffic.js:132 stops"},
{(const void*)w8951, "figure.js:130 creep"},
{(const void*)w9195, "roadstop.js:97 shop"},
{(const void*)w9298, "stationrest.js:25 seats"},
{(const void*)g9399, "stationplays.js:122 function"}, {(const void*)w9399, "stationplays.js:122 function"},
{(const void*)g9411, "stationplays.js:129 function"}, {(const void*)w9411, "stationplays.js:129 function"},
{(const void*)g9465, "stationlife.js:99 slide"}, {(const void*)w9465, "stationlife.js:99 slide"},
{(const void*)w9473, "stationlife.js:106 inCar"},
{(const void*)w9554, "stationlife.js:200 lane"},
{(const void*)w9786, "shopthings.js:1 television"},
{(const void*)w9816, "roadage.js:59 function"},
{(const void*)w9931, "cloudpaint.js:115 pour"},
{(const void*)w9991, "clouds.js:123 byHand"},
{(const void*)w10024, "weather.js:90 begin"},
{(const void*)w10053, "weather.js:218 gritted"},
{(const void*)f10141, "wild.js:146 side7"},
{(const void*)w10329, "shopwrecks.js:62 hung"},
{(const void*)w10392, "roaddust.js:32 step"},
{(const void*)w10443, "light.js:151 street"},
{(const void*)w10574, "alpssights.js:46 function"},
{(const void*)w10779, "alpslittles.js:56 iceposts"},
{(const void*)w10808, "alps.js:29 species"},
{(const void*)w10813, "alps.js:45 function"},
{(const void*)w10846, "nevadaview.js:20 tube3"},
{(const void*)w10859, "nevadaview.js:34 prickly"},
{(const void*)w10921, "nevadaview.js:234 bigboards"},
{(const void*)w10942, "nevadaview.js:266 longhorns"},
{(const void*)w11028, "nevadaland.js:31 utahjuniper"},
{(const void*)w11151, "nevadasights.js:36 function"},
{(const void*)w11214, "nevadasights.js:106 oldsawmill"},
{(const void*)w11279, "nevadalittles.js:14 manAt"},
{(const void*)w11301, "nevadalittles.js:38 milepin"},
{(const void*)w11505, "nevada.js:92 function"},
{(const void*)w11577, "africahouses.js:40 panes3"},
{(const void*)w11653, "africalittles.js:68 nguni"},
{(const void*)w11931, "asiaview.js:57 function"},
{(const void*)w11963, "asiaview.js:193 plant4"},
{(const void*)w12006, "asiaview.js:294 bigmarket"},
{(const void*)w12122, "asiaplaces.js:179 fumaroles"},
{(const void*)w12134, "asiaplaces.js:193 greattemple"},
{(const void*)w12136, "asiaplaces.js:195 brickshrines"},
{(const void*)f12138, "asiaplaces.js:197 r"},
{(const void*)w12153, "asiaplaces.js:210 villagemosque"},
{(const void*)w12155, "asiaplaces.js:212 function"},
{(const void*)w12228, "africaplaces.js:134 function"},
{(const void*)f12269, "africaplaces.js:180 teeth"},
{(const void*)w12653, "floridaview.js:258 pelicanposts"},
{(const void*)w12672, "floridaview.js:279 function"},
{(const void*)w12850, "floridaplaces.js:258 tubers"},
{(const void*)w12957, "florida.js:76 function"},
{(const void*)w12991, "moonlock.js:24 ends3"},
{(const void*)w13002, "moonplace.js:11 function"},
{(const void*)w13015, "moonplace.js:31 airAt"},
{(const void*)w13194, "mooncity.js:16 b"},
{(const void*)w13319, "moonsights.js:24 crash"},
{(const void*)w13380, "dreamview.js:25 leap2"},
{(const void*)w13436, "dreamview.js:188 rocks"},
{(const void*)w13556, "japantokyo.js:18 function"},
{(const void*)w13663, "japanplaces.js:47 bamboogrove"},
{(const void*)w13705, "japanplaces.js:93 boat3"},
{(const void*)w13779, "japanlittles.js:83 walkers"},
{(const void*)w13837, "japanlittles.js:140 photographers"},
{(const void*)w13853, "japancars.js:6 add8"},
{(const void*)f13866, "japancars.js:44 mat5"},
{(const void*)w13872, "japanview.js:23 S13"},
{(const void*)w13880, "japan.js:4 eve4"},
{(const void*)w13936, "track.js:33 get"},
{(const void*)w13947, "stamps.js:11 function"},
{(const void*)w13997, "stamps.js:76 function"},
{(const void*)w14002, "coarse.js:8 rowOf2"},
{(const void*)w14072, "roofs.js:59 function"},
{(const void*)w14075, "roofs.js:62 function"},
{(const void*)w14171, "borewall.js:4 dim7"},
{(const void*)w14262, "sites.js:133 bars"},
{(const void*)w14317, "sites.js:225 function"},
{(const void*)w14523, "moon.js:114 function"},
{(const void*)w14565, "moon.js:150 ground"},
{(const void*)w14575, "moon.js:152 function"},
{(const void*)w14577, "moon.js:155 crane"},
{(const void*)w14637, "moon.js:170 isle"},
{(const void*)f14667, "moon.js:217 one9"},
{(const void*)w14692, "moon.js:242 function"},
{(const void*)w14757, "meet.js:1 doors"},
{(const void*)w14887, "scene.js:83 calm"},
{(const void*)w14983, "scene.js:206 function"},
{(const void*)w15007, "scene.js:225 function"},
{(const void*)w15152, "scene.js:405 terrace"},
{(const void*)w15362, "traffic.js:190 back"},
{(const void*)w15432, "traffic.js:307 back"},
{(const void*)w15476, "traffic.js:405 nose"},
{(const void*)w15560, "traffic.js:540 clad2"},
{(const void*)w15620, "traffic.js:646 nose"},
{(const void*)w15625, "traffic.js:654 first"},
{(const void*)w15771, "young.js:40 redTurn"},
{(const void*)w15790, "young.js:255 dash"},
{(const void*)w15792, "young.js:277 rear"},
{(const void*)w15880, "street.js:230 front"},
{(const void*)w15883, "street.js:257 draw"},
{(const void*)w15958, "icons.js:299 dash"},
{(const void*)w16036, "cars3.js:259 bonnet"},
{(const void*)w16064, "cars2.js:59 bonnet"},
{(const void*)w16126, "groupc.js:150 rear"},
{(const void*)w16145, "hoods.js:22 slits"},
{(const void*)w16157, "hoods.js:43 draw"},
{(const void*)w16168, "hoods.js:60 draw"},
{(const void*)w16177, "hoods.js:73 draw"},
{(const void*)w16210, "hoods.js:110 draw"},
{(const void*)w16393, "moonview.js:61 function"},
{(const void*)f16540, "view.js:11 of3"},
{(const void*)w16591, "view.js:78 function"},
{(const void*)w16671, "room.js:43 felt"},
{(const void*)w16858, "heat.js:5 SOFT6"},
{(const void*)w16981, "scene.js:428 body"},
{(const void*)w17058, "crash.js:13 car"},
{(const void*)w17153, "strip.js:24 function"},
{(const void*)w17186, "carbook.js:13 th"},
{(const void*)w17226, "profile.js:17 function"},
{(const void*)w17280, "garage.js:81 save"},
{(const void*)w17338, "crowd.js:174 watch"},
{(const void*)w17353, "crowd.js:227 function"},
{(const void*)w17423, "surroundlife.js:21 function"},
{(const void*)w17578, "surroundlife.js:184 function"},
{(const void*)w17583, "surroundlife.js:190 function"},
{(const void*)w17667, "surround.js:66 function"},
{(const void*)w17675, "surround.js:75 function"},
{(const void*)w17740, "surround.js:144 function"},
{(const void*)w17788, "surround.js:186 sun_"},
{(const void*)w17802, "surround.js:215 cast"},
{(const void*)f17936, "station.js:162 G17"},
{(const void*)w17940, "station.js:172 toEar"},
{(const void*)w18047, "announcer.js:70 function"},
{(const void*)w18141, "stage.js:76 plan"},
{(const void*)w18161, "stage.js:122 say6"},
{(const void*)w18177, "stage.js:164 clock"},
{(const void*)w18210, "venue.js:54 blind"},
{(const void*)w18212, "venue.js:54 list"},
{(const void*)w18329, "roadaid.js:8 clamp25"},
{(const void*)w18431, "tour.js:189 laid"},
{(const void*)w18656, "story.js:81 log"},
{(const void*)w18687, "story.js:134 act"},
{(const void*)w18711, "story.js:180 none"},
{(const void*)w18773, "story.js:285 tease"},
{(const void*)w18831, "story.js:383 ask"},
{(const void*)w18848, "story.js:418 set"},
{(const void*)w18850, "story.js:418 tease"},
{(const void*)w18864, "story.js:436 lines"},
{(const void*)w18943, "career.js:113 grown3"},
{(const void*)w19082, "career.js:461 beat"},
{(const void*)w19224, "career.js:584 runin"},
{(const void*)w19256, "career.js:624 no"},
{(const void*)w19258, "career.js:627 wet"},
{(const void*)w19271, "career.js:638 fits"},
{(const void*)w19381, "career.js:993 function"},
{(const void*)w19393, "career.js:1001 function"},
{(const void*)f19543, "careerrun.js:85 set8"},
{(const void*)w19606, "shoprudy.js:70 function"},
{(const void*)w19623, "shopmarta.js:1 lifting"},
{(const void*)w19699, "shopollie.js:1 DIM"},
{(const void*)w19705, "shopollie.js:1 RARE"},
{(const void*)w19732, "shopunder.js:8 board8"},
{(const void*)w20000, "shophome.js:31 chest2"},
{(const void*)w20003, "shophome.js:33 shell4"},
{(const void*)w20056, "shophome.js:103 state3"},
{(const void*)w20074, "shophome.js:131 function"},
{(const void*)w20145, "shopshed.js:54 function"},
{(const void*)w20263, "shopacts.js:167 onlooker"},
{(const void*)w20271, "shopacts.js:169 function"},
{(const void*)w20293, "shoplife.js:20 function"},
{(const void*)w20379, "shoplife.js:46 function"},
{(const void*)g20455, "shopsound.js:29 load"}, {(const void*)w20455, "shopsound.js:29 load"},
{(const void*)w20755, "shopfilm.js:55 function"},
{(const void*)w20820, "firstplaces.js:117 posts"},
{(const void*)w20830, "firstplaces.js:121 function"},
{(const void*)w21021, "tin.js:97 function"},
{(const void*)w21030, "tin.js:105 bill"},
{(const void*)w21068, "lastweek.js:68 function"},
{(const void*)w21094, "weekcard.js:31 steam3"},
{(const void*)w21166, "weekcard.js:111 function"},
{(const void*)w21280, "weekcard.js:186 live"},
{(const void*)w21294, "weekcard.js:192 function"},
{(const void*)w21391, "storyart.js:84 FLAT3"},
{(const void*)w21503, "storyart.js:136 back"},
{(const void*)w21541, "storyart.js:161 ruled"},
{(const void*)w21568, "storyart.js:177 function"},
{(const void*)w21582, "storyart.js:183 function"},
{(const void*)w21608, "storyart.js:190 function"},
{(const void*)w21625, "storyart.js:196 function"},
{(const void*)w21709, "storyart.js:228 bertdusk"},
{(const void*)w21745, "storyart.js:266 draw"},
{(const void*)w21813, "careerview.js:79 tell"},
{(const void*)w21822, "careerview.js:100 seen"},
{(const void*)w21857, "careerview.js:146 function"},
{(const void*)w21946, "careerview.js:247 function"},
{(const void*)w21975, "careerview.js:263 function"},
{(const void*)w22028, "main.js:85 function"},
{(const void*)w22072, "main.js:224 function"},
{(const void*)w22088, "main.js:250 pro"},
{(const void*)w22131, "main.js:287 isHand"},
{(const void*)w22249, "main.js:386 talks"},
{(const void*)w22266, "main.js:401 function"},
{(const void*)w22296, "main.js:415 function"},
{(const void*)w22440, "main.js:541 room7"},
{(const void*)w22443, "main.js:543 point"},
{(const void*)w22464, "main.js:552 function"},
{(const void*)w22479, "main.js:552 function"},
{(const void*)w22517, "main.js:679 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
