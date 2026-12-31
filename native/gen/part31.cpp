#include "game.hpp"
// function 9049
Value w22(const Call& c) { (void)c;     Value p_7758 = c[0]; Value q2_7759 = c[1]; 
return Value(({ Value t228 = get(p_7758, NM(7), SITE(149)); (num(t228) - num(get(q2_7759, NM(7), SITE(150)))); }));
}
// of3 9759
Value f28(Value l_7796, double n3_7797, Value r_7784) { 
return element(l_7796, double(i32(({ Value t346 = ({ const Value t345[] = {Value(n3_7797)}; call(r_7784, undefined, t345, uint32_t(1)); }); (num(t346) * num(lengthOf(l_7796, SITE(244)))); })) | i32(0.0)));
}
// apart 9947
Value f35(Value l_7852) { Globals& G = *now_; 
(void)({ const Value t411 = l_7852; ({ const Value t412[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t411, NM(68), SITE(318), t412, uint32_t(1)); }); });
for (Walk t413(l_7852); t413.next();) { Value p_7855 = t413.now();
(void)({ const Value t414 = get(p_7855, NM(139), SITE(319)); set(p_7855, NM(140), t414, SITE(320)); t414; });
}
{ double k_7856 = 0.0;
for (; (k_7856 < 3.0); (k_7856 = (k_7856 + 1.0))) {
{ double i_7857 = 0.0;
for (; ({ double t417 = i_7857; less(Value(t417), lengthOf(l_7852, SITE(321)), 0); }); (i_7857 = (i_7857 + 1.0))) {
{ double j_7858 = (i_7857 + 1.0);
for (; (({ double t419 = j_7858; less(Value(t419), lengthOf(l_7852, SITE(322)), 0); }) && ({ double t421 = ({ Value t420 = get(element(l_7852, j_7858), NM(114), SITE(323)); (num(t420) - num(get(element(l_7852, i_7857), NM(114), SITE(324)))); }); (t421 < G.SOON_386); })); (j_7858 = (j_7858 + 1.0))) {
{
Value p_7859 = element(l_7852, i_7857); Value q2_7860 = element(l_7852, j_7858);
if ((({ Value t422 = get(p_7859, NM(115), SITE(325)); !equal(t422, get(q2_7860, NM(115), SITE(326))); }) || ({ double t423 = std::floor(num(get(p_7859, NM(141), SITE(327)))); (t423 == std::floor(num(get(q2_7860, NM(141), SITE(328))))); }))) {
continue;
}
double e_7861 = ({ Value t424 = get(q2_7860, NM(140), SITE(329)); (num(t424) - num(get(p_7859, NM(140), SITE(330)))); }); double g_7862 = ((std::fabs(e_7861) > 0.000001) ? Jsign(e_7861) : (({ Value t425 = get(p_7859, NM(141), SITE(331)); less(t425, get(q2_7860, NM(141), SITE(332)), 0); }) ? 1.0 : (-1.0))); double d_7863 = (({ Value t426 = get(q2_7860, NM(139), SITE(333)); (num(t426) - num(get(p_7859, NM(139), SITE(334)))); }) * g_7862); double need3_7864 = ({ double t430 = G.ROOM_385; (t430 * num(({ const Value t427[] = {Value(({ double t429 = G.SOON_386; (t429 - std::fabs(({ Value t428 = get(q2_7860, NM(114), SITE(335)); (num(t428) - num(get(p_7859, NM(114), SITE(336)))); }))); })), Value(0.0), Value((G.SOON_386 - 0.6))}; call(G.ease_259, undefined, t427, uint32_t(3)); }))); });
if ((d_7863 >= need3_7864)) {
continue;
}
double m3_7865 = ((need3_7864 - d_7863) * g_7862); double a2_7866 = (({ Value t432 = get(p_7859, NM(142), SITE(338)); equal(t432, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t431 = get(q2_7860, NM(142), SITE(337)); equal(t431, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t433 = p_7859; const Value t435 = get(t433, NM(139), SITE(339)); const double t436 = (num(t435) - (m3_7865 * a2_7866)); set(t433, NM(139), Value(t436), SITE(340)); t436; });
(void)({ const Value t437 = p_7859; const Value t439 = get(t437, NM(143), SITE(341)); const double t440 = (num(t439) - ((num(get(p_7859, NM(115), SITE(342))) * m3_7865) * a2_7866)); set(t437, NM(143), Value(t440), SITE(343)); t440; });
(void)({ const Value t441 = q2_7860; const Value t443 = get(t441, NM(139), SITE(344)); const Value t444 = add(t443, Value((m3_7865 * (1.0 - a2_7866)))); set(t441, NM(139), t444, SITE(345)); t444; });
(void)({ const Value t445 = q2_7860; const Value t447 = get(t445, NM(143), SITE(346)); const Value t448 = add(t447, Value(((num(get(q2_7860, NM(115), SITE(347))) * m3_7865) * (1.0 - a2_7866)))); set(t445, NM(143), t448, SITE(348)); t448; });
}
} }
} }
} }
return l_7852;
}
// Y 14672
double f259(double b_9610, Value y_9587, Value m3_9588) { 
return (num(y_9587) - (b_9610 * num(m3_9588)));
}
// function 20589
Value w343(const Call& c) { (void)c;   const Value r_10176 = c.fn->held_()[0]; const Value L3_10178 = c.fn->held_()[1];  Value __10356 = c[0]; Value i_10357 = c[1]; Value l_10358 = c[2]; 
return Value((({ Value t5131 = ({ Value t5130 = add(i_10357, Value(0.5)); add(t5130, ({ const Value t5128 = r_10176; ({ const Value t5129[] = {Value((-0.14)), Value(0.14)}; invoke(t5128, NM(458), SITE(3238), t5129, uint32_t(2)); }); })); }); (num(t5131) / num(lengthOf(l_10358, SITE(3239)))); }) * num(L3_10178)));
}
// function 20742
Value w376(const Call& c) { (void)c;     Value z_10455 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_10455, 0.0)))), element(z_10455, 2.0)});
}
// function 20398
Value w425(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_10602 = c.fn->held_()[1];  Value c2_10603 = c[0]; 
return ({ const Value t5431 = ({ const Value t5430 = get(element(REG_10108->v, get(c2_10603, NM(120), SITE(3481))), NM(484), SITE(3482)); truthy(t5430) ? t5430 : Value(array()); }); ({ const Value t5432[] = {Value(function(w426, "", 1, {key7_10602}, 2))}; invoke(t5431, NM(56), SITE(3483), t5432, uint32_t(1)); }); });
}
// fuelStop 21037
Value w483(const Call& c) { Globals& G = *now_; (void)c;     Value world_10829 = c[0]; Value a2_10830 = c[1]; Value b_10831 = c[2]; Value dt_10832 = c[3]; Value t5667 = c[4]; if (t5667.undef()) t5667 = Value(object()); const Value t5668 = t5667; needObject(t5668); Value t5669 = get(t5668, NM(547), SITE(3674)); if (t5669.undef()) t5669 = Value(false); Value ask2_10833 = t5669; Value t5670 = get(t5668, NM(446), SITE(3675)); if (t5670.undef()) t5670 = Value(1000000000.0); Value room8_10834 = t5670; Value t5671 = get(t5668, NM(548), SITE(3676)); if (t5671.undef()) t5671 = Value(60.0); Value tank3_10835 = t5671; 
double v_10836 = (less(dt_10832, Value(0.0), 1) ? ((num(b_10831) - num(a2_10830)) / num(dt_10832)) : 0.0); Value hit3_10837 = ({ const Value t5674 = ({ const Value t5672 = world_10829; ({ const Value t5673[] = {Value((num(a2_10830) - num(get(G.FUEL_820, NM(549), SITE(3677))))), add(b_10831, get(G.FUEL_820, NM(407), SITE(3678))), TX(41)}; invoke(t5672, NM(75), SITE(3679), t5673, uint32_t(3)); }); }); ({ const Value t5675[] = {Value(function(w484, "", 1, {a2_10830}, 2))}; invoke(t5674, NM(381), SITE(3680), t5675, uint32_t(1)); }); });
if (!truthy(hit3_10837)) {
return made(SHAPE(75), {TX(237), Value(0.0), null, Value(0.0)});
}
double from3_10838 = ({ Value t5676 = get(hit3_10837, NM(78), SITE(3681)); (num(t5676) - num(get(G.FUEL_820, NM(549), SITE(3682)))); }); Value to2_10839 = ({ Value t5677 = get(hit3_10837, NM(78), SITE(3683)); add(t5677, get(G.FUEL_820, NM(549), SITE(3684))); }); double left_10840 = (num(get(hit3_10837, NM(78), SITE(3685))) - num(b_10831)); bool still12_10841 = ((less(Value(std::fabs(v_10836)), get(G.FUEL_820, NM(553), SITE(3686)), 0) && less(b_10831, Value(from3_10838), 3)) && less(b_10831, to2_10839, 2));
Value state4_10842 = (still12_10841 ? TX(238) : (less(b_10831, to2_10839, 1) ? TX(237) : (less(b_10831, Value(from3_10838), 3) ? TX(27) : (less(Value(left_10840), get(G.FUEL_820, NM(399), SITE(3687)), 2) ? TX(239) : TX(50)))));
double litres2_10843 = 0.0;
if (still12_10841) {
(void)(litres2_10843 = (truthy(ask2_10833) ? ((num(tank3_10835) / num(get(G.FUEL_820, NM(554), SITE(3688)))) * num(dt_10832)) : 0.0));
}
(void)(litres2_10843 = Jmin(Jmax(0.0, num(room8_10834)), litres2_10843));
return made(SHAPE(76), {state4_10842, Value(litres2_10843), hit3_10837, Value(left_10840), Value(({ double t5678 = litres2_10843; (t5678 * num(get(hit3_10837, NM(508), SITE(3689)))); })), Value(((v_10836 > 0.0) ? (Jmax(0.0, (num(to2_10839) - num(b_10831))) / v_10836) : INFINITY))});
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
// hatOf 26433
Value f637(Value P15_12026, Value tone3_12027, Value d_12016) { Globals& G = *now_; 
return (truthy(P15_12026) ? ({ const Value t8052[] = {({ const Value t8053 = get(d_12016, NM(104), SITE(5184)); truthy(t8053) ? t8053 : G.HELM_964; })}; call(tone3_12027, undefined, t8052, uint32_t(1)); }) : ({ const Value t8054 = get(d_12016, NM(104), SITE(5185)); truthy(t8054) ? t8054 : TX(411); }));
}
// grad 27091
Value f667(Value S37_12298, Value R5_12299, Value ctx_12009, Value tone3_12027) { 
Value g_12300 = ({ const Value t8915 = ctx_12009; ({ const Value t8916[] = {Value(0.0), R5_12299, Value(0.0), Value((-num(R5_12299)))}; invoke(t8915, NM(295), SITE(5853), t8916, uint32_t(4)); }); });
(void)({ const Value t8917 = S37_12298; ({ const Value t8918[] = {Value(function(w668, "", 2, {g_12300, S37_12298, tone3_12027}, 2))}; invoke(t8917, NM(21), SITE(5854), t8918, uint32_t(1)); }); });
return g_12300;
}
// on13 28136
Value f708(Value w2_12605, Value o_12606) { if (missing(o_12606)) o_12606 = Value(0.0); 
Value x_12607 = (less(lengthOf(w2_12605, SITE(6438)), Value(1.0), 1) ? ({ const Value t9762 = w2_12605; ({ const Value t9763[] = {Value(function(w709, "", 1, {o_12606}, 2))}; invoke(t9762, NM(16), SITE(6437), t9763, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t9767 = ({ Value t9765; t9765 = ({ const Value t9766 = element(w2_12605, 0.0); if (t9766.none()) goto L9764; element(t9766, 0.0); }); L9764: t9765; }); !t9767.none() ? t9767 : Value(0.0); }), o_12606)) - 0.6)), add(add(({ const Value t9771 = ({ Value t9769; t9769 = ({ const Value t9770 = element(w2_12605, 0.0); if (t9770.none()) goto L9768; element(t9770, 0.0); }); L9768: t9769; }); !t9771.none() ? t9771 : Value(0.0); }), o_12606), Value(0.6))}));
return listed({({ const Value t9772 = global(NM(14), SITE(6439)); ({ Arr* t9773 = array(1); spread(t9773, x_12607); const Value t9773r = invoke(t9772, NM(252), SITE(6440), t9773->a, uint32_t(t9773->n)); keep(t9773); t9773r; }); }), ({ const Value t9774 = global(NM(14), SITE(6441)); ({ Arr* t9775 = array(1); spread(t9775, x_12607); const Value t9775r = invoke(t9774, NM(251), SITE(6442), t9775->a, uint32_t(t9775->n)); keep(t9775); t9775r; }); })});
}
// function 29300
Value w740(const Call& c) { (void)c;   const double s2_12879 = num(c.fn->held_()[0]);  Value i_12880 = c[0]; 
return ({ const bool t10479 = ((equal(get(i_12880, NM(57), SITE(7076)), TX(41)) || equal(get(i_12880, NM(57), SITE(7077)), TX(42))) || ((((equal(get(i_12880, NM(57), SITE(7078)), TX(228)) || equal(get(i_12880, NM(57), SITE(7079)), TX(207))) || equal(get(i_12880, NM(57), SITE(7080)), TX(61))) || equal(get(i_12880, NM(57), SITE(7081)), TX(205))) && (std::fabs((num(get(i_12880, NM(78), SITE(7082))) - s2_12879)) < 7.0))); t10479 ? Value(t10479) : ({ const Value t10478 = ({ const Value t10477 = ({ const Value t10476 = get(i_12880, NM(76), SITE(7083)); !truthy(t10476) ? t10476 : Value(!equal(get(i_12880, NM(57), SITE(7084)), TX(204))); }); !truthy(t10477) ? t10477 : Value((s2_12879 > (num(get(i_12880, NM(78), SITE(7085))) - 20.0))); }); !truthy(t10478) ? t10478 : Value(less(Value(s2_12879), add(get(i_12880, NM(76), SITE(7086)), Value(20.0)), 0)); }); });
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
// function 33531
Value w791(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value Rh_13208 = c.fn->held_()[1];   
return f794(kit5_13193, TX(654), listed({Value((num(element(Rh_13208, 0.0)) - 0.02)), element(Rh_13208, 1.0)}), false, undefined);
}
// gongs 34131
Value w877(const Call& c) { (void)c;   const Value tint4_13327 = c.fn->held_()[0]; const Value disc_13331 = c.fn->held_()[1]; const Value line9_13328 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4]; const Value area5_13330 = c.fn->held_()[5];   
(void)({ Value t12106 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f796(t12106, 0.03, ({ const Value t12105[] = {TX(755)}; call(tint4_13327, undefined, t12105, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12108 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f796(t12108, 0.03, ({ const Value t12107[] = {TX(755)}; call(tint4_13327, undefined, t12107, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)f795(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t12109[] = {TX(756)}; call(tint4_13327, undefined, t12109, uint32_t(1)); }), undefined, area5_13330);
{ double i_13393 = 0.0;
for (; (i_13393 < 4.0); (i_13393 = (i_13393 + 1.0))) {
(void)({ const Value t12111[] = {Value((0.2 + (i_13393 * 0.15))), Value(0.6), Value(0.065), ({ const Value t12112[] = {TX(757)}; call(tint4_13327, undefined, t12112, uint32_t(1)); })}; call(disc_13331, undefined, t12111, uint32_t(4)); });
} }
return undefined;
}
// function 34804
Value w907(const Call& c) { (void)c;     Value l_13634 = c[0]; 
return get(l_13634, NM(363), SITE(8567));
}
// face 36469
Value f962(Value c2_14076, Value K_14077, Value q2_14078, Value skin3_14079, Value base10_14080) { Globals& G = *now_; 
double e_14081 = (truthy(get(q2_14078, NM(933), SITE(9735))) ? 0.024 : 0.032);
(void)({ const Value t14897 = c2_14076; invoke(t14897, NM(180), SITE(9736), nullptr, uint32_t(0)); });
for (Walk t14898(listed({Value((-1.0)), Value(1.0)})); t14898.next();) { Value s2_14082 = t14898.now();
{
(void)({ const Value t14899 = c2_14076; ({ const Value t14900[] = {Value(((num(s2_14082) * (truthy(get(q2_14078, NM(933), SITE(9737))) ? 0.078 : 0.082)) + e_14081)), Value(0.085)}; invoke(t14899, NM(187), SITE(9738), t14900, uint32_t(2)); }); });
(void)({ const Value t14901 = c2_14076; ({ const Value t14902[] = {Value((num(s2_14082) * (truthy(get(q2_14078, NM(933), SITE(9739))) ? 0.078 : 0.082))), Value(0.085), Value((e_14081 * 0.8)), Value(e_14081), Value(0.0), Value(0.0), Value(G.TAU18_1265)}; invoke(t14901, NM(181), SITE(9740), t14902, uint32_t(7)); }); });
}
}
(void)({ const Value t14903 = K_14077; invoke(t14903, NM(48), SITE(9741), nullptr, uint32_t(0)); });
(void)({ const Value t14904 = K_14077; ({ const Value t14905[] = {(truthy(get(q2_14078, NM(933), SITE(9742))) ? ({ const Value t14906[] = {base10_14080, TX(911), Value(0.25)}; call(G.blend3_1228, undefined, t14906, uint32_t(3)); }) : ({ const Value t14907[] = {skin3_14079, base10_14080, Value(0.25)}; call(G.blend3_1228, undefined, t14907, uint32_t(3)); }))}; invoke(t14904, NM(182), SITE(9743), t14905, uint32_t(1)); }); });
if (truthy(get(q2_14078, NM(933), SITE(9744)))) {
{
(void)({ const Value t14908 = c2_14076; invoke(t14908, NM(180), SITE(9745), nullptr, uint32_t(0)); });
double n3_14083 = 22.0;
{ double i_14084 = 0.0;
for (; (i_14084 <= n3_14083); (i_14084 = (i_14084 + 1.0))) {
{
double a2_14085 = ({ double t14910 = (i_14084 / n3_14083); (t14910 * G.TAU18_1265); }); double k_14086 = (truthy(double(i32(i_14084) & i32(1.0))) ? 1.1 : 0.97); double low9_14087 = (less(({ const Value t14911[] = {Value(a2_14085)}; call(G.sin4_1266, undefined, t14911, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t14912 = c2_14076; const Value t14913 = element(t14912, (truthy(i_14084) ? TX(116) : TX(117))); ({ const Value t14914[] = {Value(((num(({ const Value t14915[] = {Value(a2_14085)}; call(G.cos4_1267, undefined, t14915, uint32_t(1)); })) * 0.096) * k_14086)), Value((0.072 + (((num(({ const Value t14916[] = {Value(a2_14085)}; call(G.sin4_1266, undefined, t14916, uint32_t(1)); })) * 0.1) * k_14086) * low9_14087)))}; call(t14913, t14912, t14914, uint32_t(2)); }); });
}
} }
(void)({ const Value t14917 = c2_14076; invoke(t14917, NM(185), SITE(9746), nullptr, uint32_t(0)); });
(void)({ const Value t14918 = K_14077; invoke(t14918, NM(48), SITE(9747), nullptr, uint32_t(0)); });
(void)({ const Value t14919 = K_14077; ({ const Value t14920[] = {({ const Value t14921[] = {base10_14080, TX(910), Value(0.2)}; call(G.blend3_1228, undefined, t14921, uint32_t(3)); })}; invoke(t14919, NM(182), SITE(9748), t14920, uint32_t(1)); }); });
}
}
(void)({ const Value t14922 = c2_14076; invoke(t14922, NM(180), SITE(9749), nullptr, uint32_t(0)); });
(void)({ const Value t14923 = c2_14076; ({ const Value t14924[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1265)}; invoke(t14923, NM(181), SITE(9750), t14924, uint32_t(7)); }); });
if (!truthy(get(q2_14078, NM(933), SITE(9751)))) {
(void)({ const Value t14925 = K_14077; invoke(t14925, NM(48), SITE(9752), nullptr, uint32_t(0)); });
}
(void)({ const Value t14926 = K_14077; ({ const Value t14927[] = {base10_14080}; invoke(t14926, NM(182), SITE(9753), t14927, uint32_t(1)); }); });
(void)({ const Value t14928 = c2_14076; invoke(t14928, NM(180), SITE(9754), nullptr, uint32_t(0)); });
(void)({ const Value t14929[] = {c2_14076, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace2_1275, undefined, t14929, uint32_t(2)); });
(void)({ const Value t14930 = K_14077; ({ const Value t14931[] = {skin3_14079}; invoke(t14930, NM(182), SITE(9755), t14931, uint32_t(1)); }); });
(void)({ const Value t14932 = c2_14076; invoke(t14932, NM(180), SITE(9756), nullptr, uint32_t(0)); });
(void)({ const Value t14933 = c2_14076; ({ const Value t14934[] = {Value((-0.05)), Value(0.12)}; invoke(t14933, NM(187), SITE(9757), t14934, uint32_t(2)); }); });
(void)({ const Value t14935 = c2_14076; ({ const Value t14936[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t14935, NM(243), SITE(9758), t14936, uint32_t(4)); }); });
(void)({ const Value t14937 = c2_14076; ({ const Value t14938[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t14937, NM(243), SITE(9759), t14938, uint32_t(4)); }); });
(void)({ const Value t14939 = K_14077; ({ const Value t14940[] = {({ const Value t14941[] = {base10_14080, TX(775), Value(0.5)}; call(G.blend3_1228, undefined, t14941, uint32_t(3)); }), Value(0.011)}; invoke(t14939, NM(334), SITE(9760), t14940, uint32_t(2)); }); });
for (Walk t14942(listed({Value((-1.0)), Value(1.0)})); t14942.next();) { Value s2_14088 = t14942.now();
(void)({ const Value t14943 = K_14077; ({ const Value t14944[] = {Value((num(s2_14088) * 0.027)), Value(0.096), Value(0.0105), TX(900)}; invoke(t14943, NM(954), SITE(9761), t14944, uint32_t(4)); }); });
}
if (truthy(get(K_14077, NM(218), SITE(9762)))) {
{
(void)({ const Value t14945 = c2_14076; invoke(t14945, NM(180), SITE(9763), nullptr, uint32_t(0)); });
(void)({ const Value t14946 = c2_14076; ({ const Value t14947[] = {Value((-0.008)), Value(0.05)}; invoke(t14946, NM(187), SITE(9764), t14947, uint32_t(2)); }); });
(void)({ const Value t14948 = c2_14076; ({ const Value t14949[] = {Value((-0.004)), Value(0.044)}; invoke(t14948, NM(186), SITE(9765), t14949, uint32_t(2)); }); });
(void)({ const Value t14950 = c2_14076; ({ const Value t14951[] = {Value(0.008), Value(0.05)}; invoke(t14950, NM(187), SITE(9766), t14951, uint32_t(2)); }); });
(void)({ const Value t14952 = c2_14076; ({ const Value t14953[] = {Value(0.004), Value(0.044)}; invoke(t14952, NM(186), SITE(9767), t14953, uint32_t(2)); }); });
(void)({ const Value t14954 = K_14077; ({ const Value t14955[] = {TX(901), Value(0.006)}; invoke(t14954, NM(334), SITE(9768), t14955, uint32_t(2)); }); });
(void)({ const Value t14956 = c2_14076; invoke(t14956, NM(180), SITE(9769), nullptr, uint32_t(0)); });
(void)({ const Value t14957 = c2_14076; ({ const Value t14958[] = {Value((-0.024)), Value(0.024)}; invoke(t14957, NM(187), SITE(9770), t14958, uint32_t(2)); }); });
(void)({ const Value t14959 = c2_14076; ({ const Value t14960[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t14959, NM(243), SITE(9771), t14960, uint32_t(4)); }); });
(void)({ const Value t14961 = K_14077; ({ const Value t14962[] = {TX(902), Value(0.0055)}; invoke(t14961, NM(334), SITE(9772), t14962, uint32_t(2)); }); });
}
}
return undefined;
}
// gravel 37566
Value f992(Value K_14379, Value i_14380, Value XS_14381) { Globals& G = *now_; 
const Value t15835 = K_14379; needObject(t15835); Value c2_14382 = get(t15835, NM(160), SITE(10326)); Value world_14383 = get(t15835, NM(150), SITE(10327)); Value css12_14384 = get(t15835, NM(263), SITE(10328)); Value mixc17_14385 = get(t15835, NM(264), SITE(10329)); Value L3_14386 = get(t15835, NM(192), SITE(10330)); Value PX_14387 = get(t15835, NM(323), SITE(10331)); Value PY_14388 = get(t15835, NM(324), SITE(10332)); Value g_14389 = ({ const Value t15839 = ({ Value t15837; t15837 = ({ const Value t15838 = get(get(world_14383, NM(79), SITE(10333)), NM(552), SITE(10334)); if (t15838.none()) goto L15836; get(t15838, NM(495), SITE(10335)); }); L15836: t15837; }); truthy(t15839) ? t15839 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_14390 = ({ const Value t15840[] = {({ const Value t15841 = L3_14386; ({ const Value t15842[] = {g_14389}; invoke(t15841, NM(297), SITE(10336), t15842, uint32_t(1)); }); }), get(L3_14386, NM(79), SITE(10337)), Value(0.35)}; call(mixc17_14385, undefined, t15840, uint32_t(3)); });
for (Walk t15843(listed({Value((-1.0)), Value(1.0)})); t15843.next();) { Value side7_14391 = t15843.now();
{
Value l_14392 = ({ const Value t15844 = XS_14381; ({ const Value t15845[] = {Value(function(w993, "", 1, {i_14380, side7_14391}, 2))}; invoke(t15844, NM(53), SITE(10338), t15845, uint32_t(1)); }); });
if (less(lengthOf(l_14392, SITE(10339)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t15846 = c2_14382; invoke(t15846, NM(180), SITE(10340), nullptr, uint32_t(0)); });
for (Walk t15847(l_14392); t15847.next();) { Value X_14394 = t15847.now();
(void)({ const Value t15848 = c2_14382; ({ const Value t15849[] = {({ const Value t15850[] = {X_14394, add(({ const Value t15851[] = {Value((num(X_14394) - num(get(i_14380, NM(78), SITE(10341)))))}; call(G.tarmac_1355, undefined, t15851, uint32_t(1)); }), Value(0.4))}; call(PX_14387, undefined, t15850, uint32_t(2)); }), ({ const Value t15852[] = {({ const Value t15853 = world_14383; ({ const Value t15854[] = {X_14394}; invoke(t15853, NM(42), SITE(10342), t15854, uint32_t(1)); }); }), add(({ const Value t15855[] = {Value((num(X_14394) - num(get(i_14380, NM(78), SITE(10343)))))}; call(G.tarmac_1355, undefined, t15855, uint32_t(1)); }), Value(0.4))}; call(PY_14388, undefined, t15852, uint32_t(2)); })}; invoke(t15848, NM(186), SITE(10344), t15849, uint32_t(2)); }); });
}
for (Walk t15856(({ const Value t15857 = l_14392; invoke(t15857, NM(222), SITE(10345), nullptr, uint32_t(0)); })); t15856.next();) { Value X_14395 = t15856.now();
(void)({ const Value t15858 = c2_14382; ({ const Value t15859[] = {({ const Value t15860[] = {X_14395, ({ const Value t15861[] = {Value((num(X_14395) - num(get(i_14380, NM(78), SITE(10346)))))}; call(G.verge_1356, undefined, t15861, uint32_t(1)); })}; call(PX_14387, undefined, t15860, uint32_t(2)); }), ({ const Value t15862[] = {({ const Value t15863 = world_14383; ({ const Value t15864[] = {X_14395}; invoke(t15863, NM(42), SITE(10347), t15864, uint32_t(1)); }); }), ({ const Value t15865[] = {Value((num(X_14395) - num(get(i_14380, NM(78), SITE(10348)))))}; call(G.verge_1356, undefined, t15865, uint32_t(1)); })}; call(PY_14388, undefined, t15862, uint32_t(2)); })}; invoke(t15858, NM(186), SITE(10349), t15859, uint32_t(2)); }); });
}
(void)({ const Value t15866 = c2_14382; invoke(t15866, NM(185), SITE(10350), nullptr, uint32_t(0)); });
(void)({ const Value t15871 = ({ const Value t15867[] = {(less(get(K_14379, NM(358), SITE(10353)), Value(0.3), 1) ? ({ const Value t15868[] = {q2_14390, ({ const Value t15869 = L3_14386; ({ const Value t15870[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t15869, NM(297), SITE(10351), t15870, uint32_t(1)); }); }), Value((0.8 * num(get(K_14379, NM(358), SITE(10352)))))}; call(mixc17_14385, undefined, t15868, uint32_t(3)); }) : q2_14390)}; call(css12_14384, undefined, t15867, uint32_t(1)); }); set(c2_14382, NM(27), t15871, SITE(10354)); t15871; });
(void)({ const Value t15872[] = {Value(function(w994, "", 0, {c2_14382}, 2))}; call(G.plain_506, undefined, t15872, uint32_t(1)); });
}
}
return undefined;
}
// function 37816
Value w1004(const Call& c) { (void)c;     Value u_14490 = c[0]; 
return Value(!equal(get(u_14490, NM(164), SITE(10507)), TX(964)));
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
// dark5 39827
Value f1138(Value q2_15218, Value mixc17_15197, Value L3_15198) { 
return ({ const Value t17777[] = {q2_15218, get(L3_15198, NM(79), SITE(11625)), Value((0.5 * (1.0 - num(get(L3_15198, NM(293), SITE(11626))))))}; call(mixc17_15197, undefined, t17777, uint32_t(3)); });
}
// function 40264
Value w1159(const Call& c) { (void)c;   const Value S37_15334 = c.fn->held_()[0];  Value a2_15340 = c[0]; Value i_15341 = c[1]; 
return ({ const Value t18284 = a2_15340; ({ const Value t18285[] = {Value(({ Value t18286 = add(get(S37_15334, NM(7), SITE(11828)), Value(2.4)); (num(t18286) - (num(i_15341) * 1.5)); })), get(a2_15340, NM(139), SITE(11829)), made(SHAPE(229), {Value(0.95)})}; invoke(t18284, NM(1062), SITE(11830), t18285, uint32_t(3)); }); });
}
// function 40814
static Sleeper g1254(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15534 = c[0]; 
Value a2_15535 = ({ const Value t19427 = S37_15534; ({ const Value t19428[] = {TX(1219), TX(13)}; invoke(t19427, NM(1064), SITE(12597), t19428, uint32_t(2)); }); }); Value b_15536 = ({ const Value t19429 = S37_15534; ({ const Value t19430[] = {({ const Value t19431 = S37_15534; ({ const Value t19432[] = {TX(1276), TX(1045), TX(996)}; invoke(t19431, NM(1063), SITE(12598), t19432, uint32_t(3)); }); }), TX(13)}; invoke(t19429, NM(1064), SITE(12599), t19430, uint32_t(2)); }); });
(void)({ const Value t19433 = b_15536; const Value t19435 = get(t19433, NM(7), SITE(12600)); const double t19436 = (num(t19435) - 0.8); set(t19433, NM(7), Value(t19436), SITE(12601)); t19436; });
(void)(co_await Each{({ const Value t19437 = S37_15534; ({ const Value t19438[] = {({ const Value t19439 = a2_15535; ({ const Value t19440[] = {Value((num(get(S37_15534, NM(7), SITE(12602))) - 0.4)), get(S37_15534, NM(139), SITE(12603))}; invoke(t19439, NM(1062), SITE(12604), t19440, uint32_t(2)); }); }), ({ const Value t19441 = b_15536; ({ const Value t19442[] = {add(get(S37_15534, NM(7), SITE(12605)), Value(0.3)), get(S37_15534, NM(139), SITE(12606))}; invoke(t19441, NM(1062), SITE(12607), t19442, uint32_t(2)); }); })}; invoke(t19437, NM(300), SITE(12608), t19438, uint32_t(2)); }); })});
(void)({ const double t19443 = 1.0; set(a2_15535, NM(145), Value(t19443), SITE(12609)); t19443; });
(void)({ const double t19444 = 1.0; set(b_15536, NM(145), Value(t19444), SITE(12610)); t19444; });
(void)(co_await Each{({ const Value t19445 = S37_15534; ({ const Value t19446[] = {({ const Value t19447 = a2_15535; ({ const Value t19448[] = {TX(1015), Value(6.0)}; invoke(t19447, NM(1066), SITE(12611), t19448, uint32_t(2)); }); }), ({ const Value t19449 = b_15536; ({ const Value t19450[] = {TX(1114), Value(6.0)}; invoke(t19449, NM(1066), SITE(12612), t19450, uint32_t(2)); }); })}; invoke(t19445, NM(300), SITE(12613), t19446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19451 = S37_15534; ({ const Value t19452[] = {({ const Value t19453 = b_15536; ({ const Value t19454[] = {TX(1348), Value(2.0)}; invoke(t19453, NM(1066), SITE(12614), t19454, uint32_t(2)); }); }), ({ const Value t19455 = a2_15535; ({ const Value t19456[] = {TX(1056), Value(2.0)}; invoke(t19455, NM(1066), SITE(12615), t19456, uint32_t(2)); }); })}; invoke(t19451, NM(300), SITE(12616), t19452, uint32_t(2)); }); })});
(void)({ const Value t19457 = S37_15534; ({ const Value t19458[] = {TX(1348), Value((-18.0)), b_15536}; invoke(t19457, NM(1048), SITE(12617), t19458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19459 = S37_15534; ({ const Value t19460[] = {({ const Value t19461 = a2_15535; ({ const Value t19462[] = {Value(1.0)}; invoke(t19461, NM(581), SITE(12618), t19462, uint32_t(1)); }); }), ({ const Value t19463 = b_15536; ({ const Value t19464[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t19463, NM(581), SITE(12619), t19464, uint32_t(2)); }); })}; invoke(t19459, NM(300), SITE(12620), t19460, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41051
static Sleeper g1300(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_15624 = c.fn->held_()[0]; const Value S37_15617 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19962 = d_15624; ({ const Value t19963[] = {add(element(get(S37_15617, NM(348), SITE(12984)), 1.0), Value(7.0)), get(d_15624, NM(139), SITE(12985)), made(SHAPE(229), {Value(0.9)})}; invoke(t19962, NM(1062), SITE(12986), t19963, uint32_t(3)); }); })});
(void)({ const bool t19964 = true; set(d_15624, NM(1070), Value(t19964), SITE(12987)); t19964; });
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 42643
Value w1503(const Call& c) { (void)c;   const Value S37_16065 = c.fn->held_()[0]; const Value t0_16080 = c.fn->held_()[1]; const Value secs2_16078 = c.fn->held_()[2];   
return ({ const Value t23431 = get(S37_16065, NM(653), SITE(15359)); truthy(t23431) ? t23431 : Value(less(Value((num(get(S37_16065, NM(153), SITE(15360))) - num(t0_16080))), secs2_16078, 1)); });
}
// spot6 51156
Value f1817(Value r_17895, double gen_17896, Value stay_17879, Value STILL2_17882, Value da_17881, Value dz_17866, Value H6_17873) { Globals& G = *now_; if (missing(gen_17896)) gen_17896 = 0.0; 
if (truthy(({ const bool t29855 = !truthy(stay_17879); t29855 ? Value(t29855) : get(r_17895, NM(1203), SITE(19525)); }))) {
{
(void)({ const Value t29856 = get(r_17895, NM(139), SITE(19526)); set(STILL2_17882, NM(787), t29856, SITE(19527)); t29856; });
(void)({ const double t29858 = (num(da_17881) * num(add(({ const Value t29857 = get(r_17895, NM(139), SITE(19528)); truthy(t29857) ? t29857 : Value(0.0); }), dz_17866))); set(STILL2_17882, NM(143), Value(t29858), SITE(19529)); t29858; });
return STILL2_17882;
}
}
double span7_17897 = (num(get(r_17895, NM(139), SITE(19530))) * 0.5); Value u_17898 = ({ double t29862 = ({ double t29860 = (num(({ Value t29859 = get(stay_17879, NM(111), SITE(19531)); add(t29859, element(get(H6_17873, NM(1228), SITE(19532)), 2.0)); })) / span7_17897); (t29860 + (num(get(r_17895, NM(1222), SITE(19533))) * 0.618)); }); add(Value(t29862), ({ const Value t29861[] = {get(H6_17873, NM(137), SITE(19534)), Value(3150.0)}; call(G.hash_260, undefined, t29861, uint32_t(2)); })); }); double n3_17899 = (std::floor(num(u_17898)) + gen_17896); double p_17900 = (num(u_17898) - n3_17899); double Z6_17901 = (num(get(r_17895, NM(139), SITE(19535))) * (1.25 - (0.5 * p_17900))); double key7_17902 = ((num(get(r_17895, NM(1222), SITE(19536))) * 4.0) + double(i32(n3_17899) & i32(3.0)));
Value q2_17903 = ({ const Value t29863 = get(stay_17879, NM(775), SITE(19537)); ({ const Value t29864[] = {Value(key7_17902)}; invoke(t29863, NM(197), SITE(19538), t29864, uint32_t(1)); }); });
if ((!truthy(q2_17903) || !equal(get(q2_17903, NM(146), SITE(19539)), Value(n3_17899)))) {
(void)({ const Value t29865 = get(stay_17879, NM(775), SITE(19540)); ({ const Value t29866[] = {Value(key7_17902), (q2_17903 = made(SHAPE(344), {Value(n3_17899), Value(Z6_17901), Value(0.0), Value(span7_17897)}))}; invoke(t29865, NM(200), SITE(19541), t29866, uint32_t(2)); }); });
}
if (!equal(get(q2_17903, NM(787), SITE(19542)), Value(Z6_17901))) {
{
(void)({ const Value t29867 = q2_17903; const Value t29869 = get(t29867, NM(1235), SITE(19543)); const Value t29870 = add(t29869, Value((num(da_17881) * (num(get(q2_17903, NM(787), SITE(19544))) - Z6_17901)))); set(t29867, NM(1235), t29870, SITE(19545)); t29870; });
(void)({ const double t29871 = Z6_17901; set(q2_17903, NM(787), Value(t29871), SITE(19546)); t29871; });
}
}
(void)({ Value t29874 = q2_17903; ({ const Value t29873 = ({ Value t29872 = get(q2_17903, NM(1235), SITE(19547)); add(t29872, Value((num(da_17881) * num(add(Value(Z6_17901), dz_17866))))); }); set(t29874, NM(143), t29873, SITE(19548)); t29873; }); });
(void)({ const double t29875 = p_17900; set(q2_17903, NM(254), Value(t29875), SITE(19549)); t29875; });
return q2_17903;
}
// filled3 56404
Value f1996(Value on13_19150, Value Q6_19039, Value c2_19027, Value PX_19028, Value X02_19041, Value dX_19043, Box* mid5_19067, Value PY_19029, Value H6_19045, Value css12_19031, Value M7_19040, Value bare6_19053, Value mixc17_19032, Value L3_19033) { 
for (Walk t32071(listed({listed({Value((-1.0)), Value(1.0)})})); t32071.next();) { const Value t32072 = listOf(t32071.now()); Value b_19151 = element(t32072, 0.0); Value a2_19152 = element(t32072, 1.0);
{
Box* l_19153 = box(Value(array()));

{ double i_19160 = 0.0;
for (; less(Value(i_19160), M7_19040, 2); (i_19160 = (i_19160 + 1.0))) {
if (truthy(({ const Value t32075 = ({ const Value t32074[] = {element(Q6_19039, i_19160)}; call(on13_19150, undefined, t32074, uint32_t(1)); }); !truthy(t32075) ? t32075 : Value(!truthy(element(bare6_19053, i_19160))); }))) {
(void)({ const Value t32076 = l_19153->v; ({ const Value t32077[] = {Value(i_19160)}; invoke(t32076, NM(2), SITE(20909), t32077, uint32_t(1)); }); });
} else {
(void)f1998(l_19153, c2_19027, PX_19028, X02_19041, dX_19043, mid5_19067, Q6_19039, a2_19152, PY_19029, H6_19045, b_19151, css12_19031, mixc17_19032, L3_19033);
}
} }
(void)f1998(l_19153, c2_19027, PX_19028, X02_19041, dX_19043, mid5_19067, Q6_19039, a2_19152, PY_19029, H6_19045, b_19151, css12_19031, mixc17_19032, L3_19033);
}
}
return undefined;
}
// e 56407
double f1997(Value i_19156, Value Q6_19039) { 
return Jmax(0.16, (num(get(element(Q6_19039, i_19156), NM(1345), SITE(20910))) * 0.36));
}
// run9 56451
Value f2018(Value f3_19199, Value z0_19200, Value z1_19201, double a2_19202, double b_19203, Value c2_19027, Value Q6_19039, Value PX_19028, Value X02_19041, Value dX_19043, Value PY_19029, Value P15_19044, Value M7_19040) { 
(void)({ const Value t32112 = c2_19027; invoke(t32112, NM(180), SITE(20932), nullptr, uint32_t(0)); });
Box* l_19204 = box(Value(array()));

{ double i_19211 = 0.0;
for (; less(Value(i_19211), M7_19040, 2); (i_19211 = (i_19211 + 1.0))) {
if (truthy(({ const Value t32114[] = {element(Q6_19039, i_19211)}; call(f3_19199, undefined, t32114, uint32_t(1)); }))) {
(void)({ const Value t32115 = l_19204->v; ({ const Value t32116[] = {Value(i_19211)}; invoke(t32115, NM(2), SITE(20933), t32116, uint32_t(1)); }); });
} else {
(void)f2019(l_19204, z0_19200, Q6_19039, c2_19027, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, a2_19202, z1_19201, b_19203);
}
} }
(void)f2019(l_19204, z0_19200, Q6_19039, c2_19027, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, a2_19202, z1_19201, b_19203);
return undefined;
}
// function 59387
Value w2123(const Call& c) { (void)c;   const double lit7_20483 = num(c.fn->held_()[0]);  Value v2_20546 = c[0]; 
return Value((num(v2_20546) * lit7_20483));
}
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
// low9 62514
Value f2357(Value X_22283, Value A4_22268, Value B14_22269, Value world_19902) { Globals& G = *now_; 
return ({ const Value t40257[] = {Value(({ double t40260 = ({ double t40258 = (num(X_22283) - num(A4_22268)); Jmin(t40258, (num(B14_22269) - num(X_22283))); }); (t40260 + (1.6 * num(({ const Value t40259[] = {get(world_19902, NM(137), SITE(25662)), Value(745.0), Value((num(X_22283) * 0.9))}; call(G.noise_261, undefined, t40259, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_259, undefined, t40257, uint32_t(3)); });
}
// function 62640
Value w2482(const Call& c) { (void)c;   const double y_22792 = num(c.fn->held_()[0]); const double up6_22802 = num(c.fn->held_()[1]); const Value a2_22824 = c.fn->held_()[2];  Value b_22825 = c[0]; 
return add(Value((y_22792 + (up6_22802 * num(a2_22824)))), b_22825);
}
// alone 62749
bool f2494(Value q2_22924, Value marks5_22882, double per_22877) { 
return (less(get(q2_22924, NM(158), SITE(26293)), Value(4.0), 3) || !truthy(({ const Value t41127 = marks5_22882; ({ const Value t41128[] = {Value(function(w2495, "", 1, {q2_22924, Value(per_22877)}, 2))}; invoke(t41127, NM(56), SITE(26294), t41128, uint32_t(1)); }); })));
}
// function 68110
Value w2648(const Call& c) { Globals& G = *now_; (void)c;   const double C6_23915 = num(c.fn->held_()[0]); const Value k_23909 = c.fn->held_()[1]; const Value W9_23907 = c.fn->held_()[2]; const Value H6_23908 = c.fn->held_()[3]; const Value tops2_23917 = c.fn->held_()[4];  Value K2_23957 = c[0]; Value P16_23958 = c[1]; 
return f2646(K2_23957, P16_23958, ({ const Value t43173[] = {K2_23957, Value(C6_23915)}; call(G.hue2_2251, undefined, t43173, uint32_t(2)); }), k_23909, W9_23907, H6_23908, tops2_23917);
}
// stucco 68344
Value f2677(Value P15_24096, double w_24097, double s2_24098, bool big3_24099) { Globals& G = *now_; 
Value q2_24101 = ({ Value t43564 = G.STUCCO_2271; element(t43564, double(i32((num(f2678(1.0, s2_24098)) * 5.0)) | i32(0.0))); }); Value t_24102 = ({ Value t43565 = G.ROOFS3_2272; element(t43565, double(i32((num(f2678(2.0, s2_24098)) * 4.0)) | i32(0.0))); }); bool two8_24103 = (big3_24099 || less(f2678(3.0, s2_24098), Value(0.5), 0)); double H6_24104 = (two8_24103 ? 6.0 : 3.1); double g_24105 = 5.6;
(void)({ const Value t43566 = P15_24096; ({ const Value t43567[] = {Value(0.0), Value((-0.3)), Value((w_24097 - g_24105)), Value((H6_24104 + 0.3)), q2_24101}; invoke(t43566, NM(113), SITE(27786), t43567, uint32_t(5)); }); });
(void)f2679(0.0, H6_24104, (w_24097 - g_24105), 1.5, 2.0, P15_24096, t_24102);
(void)({ const Value t43568 = P15_24096; ({ const Value t43569[] = {Value((w_24097 - g_24105)), Value((-0.3)), Value(g_24105), Value(3.2), q2_24101}; invoke(t43568, NM(113), SITE(27787), t43569, uint32_t(5)); }); });
(void)f2679(((w_24097 - g_24105) - 0.2), 2.9, (g_24105 + 0.2), 1.2, 1.5, P15_24096, t_24102);
(void)({ const Value t43570 = P15_24096; ({ const Value t43571[] = {Value(((w_24097 - g_24105) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t43570, NM(113), SITE(27788), t43571, uint32_t(5)); }); });
(void)({ const Value t43572 = P15_24096; ({ const Value t43573[] = {({ const Value t43574 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t43575[] = {Value(function(w2682, "", 1, {Value(w_24097), Value(g_24105)}, 2))}; invoke(t43574, NM(16), SITE(27789), t43575, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t43572, NM(276), SITE(27790), t43573, uint32_t(3)); }); });
(void)({ const Value t43576 = P15_24096; ({ const Value t43577[] = {Value((w_24097 - 0.4)), Value(2.4), Value(2.0)}; invoke(t43576, NM(287), SITE(27791), t43577, uint32_t(3)); }); });
double n3_24107 = Jmax(1.0, double(i32((((w_24097 - g_24105) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_24118 = 0.0;
for (; (f3_24118 < (two8_24103 ? 2.0 : 1.0)); (f3_24118 = (f3_24118 + 1.0))) {
(void)({ const Value t43579 = P15_24096; ({ const Value t43580[] = {Value((0.9 + (truthy(f3_24118) ? 0.0 : 2.2))), Value((0.9 + (f3_24118 * 2.9))), Value((truthy(f3_24118) ? (n3_24107 + 1.0) : n3_24107)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_24098 * 3.0) + f3_24118)), made(SHAPE(31), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t43579, NM(284), SITE(27792), t43580, uint32_t(10)); }); });
} }
(void)({ const Value t43581 = P15_24096; ({ const Value t43582[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t43583 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t43583, double(i32((num(f2678(5.0, s2_24098)) * 2.0)) | i32(0.0))); })}; invoke(t43581, NM(275), SITE(27793), t43582, uint32_t(2)); }); });
if (less(f2678(6.0, s2_24098), Value(0.4), 0)) {
(void)({ const Value t43584 = P15_24096; ({ const Value t43585[] = {listed({listed({listed({Value(((w_24097 - g_24105) - 1.2)), Value((H6_24104 + 1.4))}), listed({Value(((w_24097 - g_24105) - 1.2)), Value((H6_24104 + 2.0))})})}), get(P15_24096, NM(269), SITE(27794)), Value(1.0)}; invoke(t43584, NM(276), SITE(27795), t43585, uint32_t(3)); }); });
}
return undefined;
}
// X 70862
Value f2704(Value l_24309, Value x_24303, double d_24305, double y_24304) { 
return ({ const Value t44003 = l_24309; ({ const Value t44004[] = {Value(function(w2705, "", 1, {x_24303, Value(d_24305), Value(y_24304)}, 2))}; invoke(t44003, NM(16), SITE(28055), t44004, uint32_t(1)); }); });
}
// function 73001
Value w2733(const Call& c) { (void)c;   const double Xa_24486 = num(c.fn->held_()[0]); const Value Xb_24487 = c.fn->held_()[1];  Value q3_24501 = c[0]; 
return Value((((equal(get(q3_24501, NM(57), SITE(28384)), TX(61)) && !truthy(get(q3_24501, NM(125), SITE(28385)))) && less(get(q3_24501, NM(76), SITE(28386)), Value(Xa_24486), 1)) && less(get(q3_24501, NM(78), SITE(28387)), Xb_24487, 0)));
}
// back 73760
Value w2754(const Call& c) { (void)c;   const double x_24585 = num(c.fn->held_()[0]); const double r_24586 = num(c.fn->held_()[1]); const Value s2_24587 = c.fn->held_()[2]; const Value P15_24583 = c.fn->held_()[3]; const Value wood4_24588 = c.fn->held_()[4];   
return f2753(0.9, 3.0, x_24585, r_24586, s2_24587, P15_24583, wood4_24588);
}
// function 77239
Value w2890(const Call& c) { (void)c;     Value q2_25616 = c[0]; 
return element(q2_25616, 1.0);
}
// function 77389
Value w2908(const Call& c) { (void)c;     Value q2_25750 = c[0]; 
return Value((truthy(get(q2_25750, NM(625), SITE(29945))) ? 1.0 : 0.0));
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
// grass 85535
Value f3057(Value K_27193, Value n3_27194, Value z_27195, Value i0_27196, Value N8_27197, Value x02_27198, Value dx_27199, Value SP_27200, Value Y_27201) { Globals& G = *now_; 
const Value t50146 = K_27193; needObject(t50146); Value c2_27202 = get(t50146, NM(160), SITE(31648)); Value css12_27203 = get(t50146, NM(263), SITE(31649)); Value L3_27204 = get(t50146, NM(192), SITE(31650)); Value world_27205 = get(t50146, NM(150), SITE(31651)); Value PX_27206 = get(t50146, NM(323), SITE(31652)); Value PY_27207 = get(t50146, NM(324), SITE(31653)); Value land2_27208 = get(t50146, NM(79), SITE(31654)); Value G17_27209 = element(G.BLADES_2786, z_27195); double m3_27210 = ({ Value t50147 = get(K_27193, NM(202), SITE(31655)); (num(t50147) / num(add(z_27195, get(K_27193, NM(314), SITE(31656))))); }); double a2_27211 = std::floor(((num(i0_27196) * num(dx_27199)) / num(G17_27209))); double b_27212 = std::ceil(((num(add(i0_27196, N8_27197)) * num(dx_27199)) / num(G17_27209))); double deep4_27213 = ({ Value t50150 = ({ const Value t50148[] = {Value(0.0), Value((num(z_27195) * 0.7))}; call(PY_27207, undefined, t50148, uint32_t(2)); }); (num(t50150) - num(({ const Value t50149[] = {Value(0.0), z_27195}; call(PY_27207, undefined, t50149, uint32_t(2)); }))); }); double wind_27214 = ({ double t50151 = (std::sin((num(get(K_27193, NM(154), SITE(31657))) * 0.9)) * 0.06); (t50151 + ((0.05 * num(get(get(K_27193, NM(151), SITE(31658)), NM(302), SITE(31659)))) / 10.0)); });
for (Walk t50152(listed({Value(0.0), Value(1.0)})); t50152.next();) { Value two8_27215 = t50152.now();
{
(void)({ const Value t50153 = c2_27202; invoke(t50153, NM(180), SITE(31660), nullptr, uint32_t(0)); });
{ double i_27216 = a2_27211;
for (; (i_27216 <= b_27212); (i_27216 = (i_27216 + 1.0))) {
{
if (!equal(Value(double(i32(i_27216) & i32(1.0))), two8_27215)) {
continue;
}
Value r_27217 = ({ const Value t50155[] = {get(world_27205, NM(137), SITE(31661)), add(Value(1720.0), n3_27194), Value(i_27216)}; call(G.hash_260, undefined, t50155, uint32_t(3)); }); double X_27218 = (num(add(Value(i_27216), r_27217)) * num(G17_27209));
if ((({ Value t50157 = ({ const Value t50156[] = {get(world_27205, NM(137), SITE(31662)), add(Value(1724.0), n3_27194), Value((X_27218 / (num(G17_27209) * 9.0)))}; call(G.noise_261, undefined, t50156, uint32_t(3)); }); less(t50157, Value(((num(r_27217) * 1.1) - 0.5)), 0); }) || less(({ const Value t50158[] = {K_27193, Value(X_27218), TX(2121)}; call(G.share5_2783, undefined, t50158, uint32_t(3)); }), r_27217, 0))) {
continue;
}
Value h0_27219 = ({ Value t50161 = get(element(get(land2_27208, NM(775), SITE(31663)), n3_27194), NM(203), SITE(31664)); element(t50161, ({ const Value t50159 = land2_27208; ({ const Value t50160[] = {n3_27194, get(K_27193, NM(202), SITE(31665)), Value(Jround((X_27218 / num(dx_27199))))}; invoke(t50159, NM(1417), SITE(31666), t50160, uint32_t(3)); }); })); }); Value lev_27220 = ({ const Value t50166 = ({ Value t50163; t50163 = ({ const Value t50165 = get(({ Value t50164 = get(K_27193, NM(400), SITE(31667)); element(t50164, get(K_27193, NM(401), SITE(31668))); }), NM(448), SITE(31669)); if (t50165.none()) goto L50162; get(t50165, NM(449), SITE(31670)); }); L50162: t50163; }); truthy(t50166) ? t50166 : Value(0.0); });
if (less(h0_27219, add(lev_27220, Value(0.1)), 0)) {
continue;
}
Value x_27221 = ({ const Value t50167[] = {Value(X_27218), z_27195}; call(PX_27206, undefined, t50167, uint32_t(2)); }); Value y_27222 = ({ Value t50170 = ({ const Value t50168[] = {h0_27219, z_27195}; call(PY_27207, undefined, t50168, uint32_t(2)); }); add(t50170, Value(((deep4_27213 * Jpow(num(({ const Value t50169[] = {Value(i_27216), Value(5.0), n3_27194}; call(G.hash_260, undefined, t50169, uint32_t(3)); })), 1.3)) * 0.8))); }); double T5_27223 = ({ double t50172 = ((0.55 + (1.1 * num(({ const Value t50171[] = {Value(i_27216), Value(3.0), n3_27194}; call(G.hash_260, undefined, t50171, uint32_t(3)); })))) * m3_27210); (t50172 * (less(z_27195, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t50173 = c2_27202; ({ const Value t50174[] = {x_27221, y_27222}; invoke(t50173, NM(187), SITE(31671), t50174, uint32_t(2)); }); });
(void)({ const Value t50175 = c2_27202; ({ const Value t50176[] = {add(x_27221, Value((T5_27223 * ((wind_27214 * 3.0) + (0.5 * (num(({ const Value t50177[] = {Value(i_27216), Value(7.0), n3_27194}; call(G.hash_260, undefined, t50177, uint32_t(3)); })) - 0.5)))))), Value((num(y_27222) - T5_27223))}; invoke(t50175, NM(186), SITE(31672), t50176, uint32_t(2)); }); });
if (less(z_27195, Value(200.0), 0)) {
{
(void)({ const Value t50178 = c2_27202; ({ const Value t50179[] = {add(x_27221, Value(1.5)), y_27222}; invoke(t50178, NM(187), SITE(31673), t50179, uint32_t(2)); }); });
(void)({ const Value t50180 = c2_27202; ({ const Value t50181[] = {({ Value t50183 = add(x_27221, Value(1.5)); add(t50183, Value((T5_27223 * ((wind_27214 * 3.0) + (0.7 * (num(({ const Value t50182[] = {Value(i_27216), Value(8.0), n3_27194}; call(G.hash_260, undefined, t50182, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_27222) - (T5_27223 * 0.7)))}; invoke(t50180, NM(186), SITE(31674), t50181, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t50193 = ({ const Value t50184[] = {(truthy(two8_27215) ? ({ const Value t50185 = K_27193; ({ const Value t50186[] = {z_27195, ({ const Value t50187 = L3_27204; ({ const Value t50188[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t50187, NM(297), SITE(31675), t50188, uint32_t(1)); }); })}; invoke(t50185, NM(313), SITE(31676), t50186, uint32_t(2)); }); }) : ({ const Value t50189 = K_27193; ({ const Value t50190[] = {z_27195, ({ const Value t50191 = L3_27204; ({ const Value t50192[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t50191, NM(297), SITE(31677), t50192, uint32_t(1)); }); })}; invoke(t50189, NM(313), SITE(31678), t50190, uint32_t(2)); }); })), Value(0.8)}; call(css12_27203, undefined, t50184, uint32_t(2)); }); set(c2_27202, NM(179), t50193, SITE(31679)); t50193; });
(void)({ const double t50194 = 0.9; set(c2_27202, NM(183), Value(t50194), SITE(31680)); t50194; });
(void)({ const Value t50195 = c2_27202; invoke(t50195, NM(184), SITE(31681), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 89817
Value w3143(const Call& c) { (void)c;     Value __28004 = c[0]; Value e_28005 = c[1]; 
return listed({listed({Value((6.0 + (num(e_28005) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_28005) * 4.0))), Value(5.1)})});
}
// fig 92559
Value w3181(const Call& c) { (void)c;   const Value K_28255 = c.fn->held_()[0]; const double z_28260 = num(c.fn->held_()[1]); const Value Q6_28256 = c.fn->held_()[2]; const Value i_28262 = c.fn->held_()[3];  Value k_28279 = c[0]; Value x_28280 = c[1]; Value y_28281 = c[2]; Value t52677 = c[3]; if (t52677.undef()) t52677 = Value(object()); Value o_28282 = t52677; 
return f3219(K_28255, null, Value(z_28260), ({ Obj* t52678 = object(4); copyInto(t52678, f3216(Value(f3177(k_28279, Q6_28256, i_28262)))); copyInto(t52678, o_28282); t52678->put(NM(50), Value(Jmod(f3177(k_28279, Q6_28256, i_28262), 97.0))); t52678->put(NM(54), listed({x_28280, y_28281})); Value{t52678}; }), MISSING);
}
// sparks 93420
Value f3290(Value K_28883, Value P15_28884, double x_28885, double y_28886, Value m3_28887, Value k_28888, double n3_28889) { if (missing(n3_28889)) n3_28889 = 16.0; 
const Value t54078 = K_28883; needObject(t54078); Value c2_28890 = get(t54078, NM(160), SITE(33984)); Value time_28891 = get(t54078, NM(154), SITE(33985));
(void)({ const double t54079 = Jmax(1.0, (0.05 * num(m3_28887))); set(c2_28890, NM(183), Value(t54079), SITE(33986)); t54079; });
{ double i_28892 = 0.0;
for (; (i_28892 < n3_28889); (i_28892 = (i_28892 + 1.0))) {
{
const Value t54081 = listOf(f62(time_28891, Value(0.55), Value(i_28892), k_28888)); Value u_28893 = element(t54081, 0.0); Value r_28894 = element(t54081, 1.0); double T5_28895 = (num(u_28893) * 2.2); double v_28896 = (1.4 + (2.6 * num(({ const Value t54082[] = {Value(1.0)}; call(r_28894, undefined, t54082, uint32_t(1)); })))); double a2_28897 = (0.3 + (1.5 * num(({ const Value t54083[] = {Value(2.0)}; call(r_28894, undefined, t54083, uint32_t(1)); })))); double X_28898 = (x_28885 - ((std::cos(a2_28897) * v_28896) * T5_28895)); double Y_28899 = ((y_28886 + ((std::sin(a2_28897) * v_28896) * T5_28895)) - ((0.81 * T5_28895) * T5_28895));
if ((Y_28899 < 0.05)) {
continue;
}
(void)({ const Value t54088 = ({ const Value t54084 = K_28883; ({ const Value t54085[] = {({ const Value t54086 = K_28883; ({ const Value t54087[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_28893}; invoke(t54086, NM(264), SITE(33987), t54087, uint32_t(3)); }); }), Value((1.0 - (num(u_28893) * 0.8)))}; invoke(t54084, NM(263), SITE(33988), t54085, uint32_t(2)); }); }); set(c2_28890, NM(27), t54088, SITE(33989)); t54088; });
(void)({ const Value t54089 = c2_28890; ({ const Value t54090[] = {({ const Value t54091 = P15_28884; ({ const Value t54092[] = {Value(X_28898)}; invoke(t54091, NM(114), SITE(33990), t54092, uint32_t(1)); }); }), ({ const Value t54093 = P15_28884; ({ const Value t54094[] = {Value(Y_28899)}; invoke(t54093, NM(271), SITE(33991), t54094, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_28887)))), Value(Jmax(1.3, (0.07 * num(m3_28887))))}; invoke(t54089, NM(46), SITE(33992), t54090, uint32_t(4)); }); });
}
} }
return undefined;
}
// t 93558
Value f3299(Value q2_28995, Value K_28977) { 
return ({ const Value t54437 = K_28977; ({ const Value t54438[] = {({ const Value t54439 = K_28977; ({ const Value t54440[] = {({ const Value t54441 = get(K_28977, NM(192), SITE(34158)); ({ const Value t54442[] = {q2_28995}; invoke(t54441, NM(297), SITE(34159), t54442, uint32_t(1)); }); }), get(get(K_28977, NM(192), SITE(34160)), NM(79), SITE(34161)), Value(0.1)}; invoke(t54439, NM(264), SITE(34162), t54440, uint32_t(3)); }); })}; invoke(t54437, NM(263), SITE(34163), t54438, uint32_t(1)); }); });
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
// boardFace 95483
Value f3455(Value B13_30159, Value w_30160, Value q2_30161, Value S37_30162, Value i_30163, Value k_30164, Value time_30165) { Globals& G = *now_; 
(void)({ const Value t56968 = G.PANEL_3106; const Value t56969 = element(t56968, k_30164); ({ const Value t56970[] = {B13_30159, Value(12.0), Value(G.H3_3087), i_30163}; call(t56969, t56968, t56970, uint32_t(4)); }); });
(void)({ const Value t56971[] = {B13_30159, Value(function(w3456, "", 1, {w_30160, time_30165, q2_30161, S37_30162, i_30163, k_30164}, 2))}; call(G.onto3_3116, undefined, t56971, uint32_t(2)); });
return undefined;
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
// dice5 98384
Value f3545(Value world_30862, Value n3_30863, double i_30864, double X_30865) { Globals& G = *now_; 
Value M7_30866 = ({ const Value t58444 = ({ const Value t58447 = world_30862; Value t58446 = get(t58447, NM(1669), SITE(36646)); if (!truthy(t58446)) { t58446 = Value(object()); set(t58447, NM(1669), t58446, SITE(36647)); } t58446; }); const Value t58445 = n3_30863; Value t58443 = element(t58444, t58445); if (!truthy(t58443)) { t58443 = made(SHAPE(362), {({ const Value t58449 = ({ const Value t58448[] = {Value(1024.0)}; construct(global(NM(1325), SITE(36648)), t58448, uint32_t(1)); }); ({ const Value t58450[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t58449, NM(182), SITE(36649), t58450, uint32_t(1)); }); }), Value(array())}); put(t58444, t58445, t58443); } t58443; }); double at15_30867 = double(i32(i_30864) & i32(1023.0));
if (equal(element(get(M7_30866, NM(141), SITE(36650)), at15_30867), Value(i_30864))) {
return element(get(M7_30866, NM(188), SITE(36651)), at15_30867);
}
Value sd_30868 = get(world_30862, NM(137), SITE(36652));
(void)({ const double t58451 = i_30864; put(get(M7_30866, NM(141), SITE(36653)), Value(at15_30867), Value(t58451)); t58451; });
return ({ Value t58459 = get(M7_30866, NM(188), SITE(36654)); ({ const Value t58458 = made(SHAPE(548), {Value(({ double t58454 = (num(({ const Value t58452[] = {sd_30868, add(Value(3580.0), n3_30863), Value((X_30865 / 90.0))}; call(G.noise_261, undefined, t58452, uint32_t(3)); })) * 0.7); (t58454 + (num(({ const Value t58453[] = {sd_30868, add(Value(3581.0), n3_30863), Value((X_30865 / 26.0))}; call(G.noise_261, undefined, t58453, uint32_t(3)); })) * 0.3)); })), ({ Value t58457 = ({ const Value t58455[] = {sd_30868, add(Value(3585.0), n3_30863), Value((X_30865 / 130.0))}; call(G.noise_261, undefined, t58455, uint32_t(3)); }); add(t58457, Value((0.3 * num(({ const Value t58456[] = {sd_30868, add(Value(3586.0), n3_30863), Value((X_30865 / 40.0))}; call(G.noise_261, undefined, t58456, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t58459, Value(at15_30867), t58458); t58458; }); });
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
// function 99301
Value w3637(const Call& c) { (void)c;   const Value K_31513 = c.fn->held_()[0];  Value q2_31532 = c[0]; 
return ({ const Value t60067 = get(K_31513, NM(150), SITE(37463)); ({ const Value t60068[] = {q2_31532}; invoke(t60067, NM(42), SITE(37464), t60068, uint32_t(1)); }); });
}
// function 100113
Value w3717(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_32061 = c.fn->held_()[0]; const double a2_32062 = num(c.fn->held_()[1]); const double h4_32072 = num(c.fn->held_()[2]); const double bh_32075 = num(c.fn->held_()[3]); const double w_32063 = num(c.fn->held_()[4]); const Value K_32060 = c.fn->held_()[5]; const double on13_32074 = num(c.fn->held_()[6]);  Value q2_32082 = c[0]; Value e_32083 = c[1]; 
return ({ const Value t61448 = P15_32061; ({ const Value t61449[] = {Value((a2_32062 - 0.1)), Value(((h4_32072 - 0.06) - ((num(add(e_32083, Value(1.0))) * bh_32075) / 3.0))), Value((w_32063 + 0.2)), Value(((bh_32075 / 3.0) + 0.02)), ({ const Value t61450[] = {K_32060, q2_32082, Value(on13_32074)}; call(G.lit6_3244, undefined, t61450, uint32_t(3)); }), Value(false)}; invoke(t61448, NM(113), SITE(38145), t61449, uint32_t(6)); }); });
}
// h4 104851
Value f3822(double q2_32978, Value w_32969, double k_32974, Value n3_32970) { Globals& G = *now_; 
return ({ const Value t63712[] = {get(w_32969, NM(137), SITE(39234)), Value((1400.0 + q2_32978)), Value(k_32974), n3_32970}; call(G.hash_260, undefined, t63712, uint32_t(4)); });
}
// G17 105776
Value f3991(Value e_34101, bool wet__34080, Value sc_34071) { Globals& G = *now_; 
return (wet__34080 ? ({ const Value t65579[] = {sc_34071, get(e_34101, NM(1130), SITE(40628))}; call(G.H_2_3558, undefined, t65579, uint32_t(2)); }) : ({ const Value t65580[] = {sc_34071, get(e_34101, NM(1130), SITE(40629))}; call(G.G__3555, undefined, t65580, uint32_t(2)); }));
}
Value w3991(const Call& c) { (void)c; const bool wet__34080 = truthy(c.fn->held_()[0]); const Value sc_34071 = c.fn->held_()[1]; return Value(f3991(c[0], wet__34080, sc_34071)); }
// bank5 106538
Value f4037(Value w_34502, Value X_34503, Value z_34504, Value h4_34505) { Globals& G = *now_; 
for (Walk t66196(({ const Value t66197[] = {w_34502, X_34503}; call(G.near9_3605, undefined, t66197, uint32_t(2)); })); t66196.next();) { Value g_34506 = t66196.now();
{
if ((less(X_34503, Value(({ Value t66198 = get(g_34506, NM(78), SITE(41020)); (num(t66198) - G.REACH5_3597); })), 0) || less(X_34503, ({ Value t66199 = get(g_34506, NM(76), SITE(41021)); add(t66199, Value(G.REACH5_3597)); }), 1))) {
continue;
}
double d_34507 = (num(z_34504) - num(({ const Value t66200[] = {({ const Value t66201 = w_34502; ({ const Value t66202[] = {X_34503}; invoke(t66201, NM(147), SITE(41022), t66202, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t66200, uint32_t(1)); })));
if (((d_34507 <= 0.6) || (d_34507 > 170.0))) {
continue;
}
bool inn_34508 = (less(X_34503, get(g_34506, NM(78), SITE(41023)), 3) && less(X_34503, get(g_34506, NM(76), SITE(41024)), 2)); Value H6_34509 = ({ const Value t66203 = w_34502; ({ const Value t66204[] = {X_34503}; invoke(t66203, NM(42), SITE(41025), t66204, uint32_t(1)); }); }); double n3_34510 = ({ double t66207 = (1.6 * num(({ const Value t66205[] = {get(w_34502, NM(137), SITE(41026)), Value(850.0), Value((num(X_34503) / 60.0))}; call(G.noise_261, undefined, t66205, uint32_t(3)); }))); (t66207 + (0.7 * num(({ const Value t66206[] = {get(w_34502, NM(137), SITE(41027)), Value(851.0), Value((num(X_34503) / 13.0))}; call(G.noise_261, undefined, t66206, uint32_t(3)); })))); }); double up6_34511 = ((17.0 * (1.0 - std::exp(((-d_34507) / 24.0)))) + (n3_34510 * num(({ const Value t66208[] = {Value(d_34507), Value(3.0), Value(14.0)}; call(G.ease_259, undefined, t66208, uint32_t(3)); }))));
Value y_34512 = undefined;
if (inn_34508) {
(void)(y_34512 = Value(((num(add(H6_34509, Value(G.TOP4_3599))) - 0.1) + up6_34511)));
} else {
{
Value k_34513 = (less(X_34503, get(g_34506, NM(78), SITE(41032)), 0) ? ({ const Value t66209[] = {X_34503, Value(({ Value t66210 = get(g_34506, NM(78), SITE(41028)); (num(t66210) - G.REACH5_3597); })), get(g_34506, NM(78), SITE(41029))}; call(G.ease_259, undefined, t66209, uint32_t(3)); }) : Value((1.0 - num(({ const Value t66211[] = {X_34503, get(g_34506, NM(76), SITE(41030)), ({ Value t66212 = get(g_34506, NM(76), SITE(41031)); add(t66212, Value(G.REACH5_3597)); })}; call(G.ease_259, undefined, t66211, uint32_t(3)); })))));
(void)(y_34512 = add(H6_34509, Value((num(k_34513) * (({ double t66214 = G.TOP4_3599; (t66214 * num(({ const Value t66213[] = {Value(d_34507), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_34513)))))}; call(G.ease_259, undefined, t66213, uint32_t(3)); }))); }) + up6_34511)))));
if (less(k_34513, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_34505 = Value(({ Value t66218 = h4_34505; Jmax(num(t66218), num(({ const Value t66215[] = {y_34512, Value(({ Value t66216 = y_34512; Jmin(num(t66216), num(h4_34505)); })), ({ const Value t66217[] = {Value(d_34507), Value(55.0), Value(160.0)}; call(G.ease_259, undefined, t66217, uint32_t(3)); })}; call(G.mix3_257, undefined, t66215, uint32_t(3)); }))); })));
}
}
return h4_34505;
}
// stroke 109769
Value f4148(Value a3_35390, Value b2_35391, double w_35392, Value c2_35393, double z_35394, double v_35395, Value out10_35325) { if (missing(v_35395)) v_35395 = w_35392; 
return f4147(listed({listed({element(a3_35390, 0.0), Value((num(element(a3_35390, 1.0)) - (w_35392 / 2.0)))}), listed({element(b2_35391, 0.0), Value((num(element(b2_35391, 1.0)) - (v_35395 / 2.0)))}), listed({element(b2_35391, 0.0), add(element(b2_35391, 1.0), Value((v_35395 / 2.0)))}), listed({element(a3_35390, 0.0), add(element(a3_35390, 1.0), Value((w_35392 / 2.0)))})}), c2_35393, z_35394, undefined, out10_35325);
}
// function 109813
Value w4158(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35449 = c[0]; Value X_35450 = c[1]; Value h4_35451 = c[2]; 
if (less(({ const Value t67724[] = {Value(0.0)}; call(h4_35451, undefined, t67724, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_35452 = (less(({ const Value t67728[] = {Value(1.0)}; call(h4_35451, undefined, t67728, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t67726 = add(L3_35326, Value(0.9)); add(t67726, Value((1.2 * num(({ const Value t67725[] = {Value(2.0)}; call(h4_35451, undefined, t67725, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t67727[] = {Value(2.0)}; call(h4_35451, undefined, t67727, uint32_t(1)); })))))); double r_35453 = (0.3 + (0.3 * num(({ const Value t67729[] = {Value(3.0)}; call(h4_35451, undefined, t67729, uint32_t(1)); })))); Value x_35454 = add(X_35450, Value((9.0 * num(({ const Value t67730[] = {Value(4.0)}; call(h4_35451, undefined, t67730, uint32_t(1)); }))))); bool brick2_35455 = less(({ const Value t67731[] = {Value(5.0)}; call(h4_35451, undefined, t67731, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t67732 = listed({listed({x_35454, Value((num(o_35452) - r_35453))}), listed({add(x_35454, Value((1.5 * r_35453))), Value((num(o_35452) - (r_35453 * 0.7)))}), listed({add(x_35454, Value((1.6 * r_35453))), add(o_35452, Value(r_35453))}), listed({Value((num(x_35454) - (0.2 * r_35453))), add(o_35452, Value((r_35453 * 0.8)))})}); f4147(t67732, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_35325); });
{ double k_35456 = 0.0;
for (; (k_35456 < 4.0); (k_35456 = (k_35456 + 1.0))) {
{
Value u_35457 = ({ Value t67734 = add(x_35454, Value(0.12)); add(t67734, Value(((double(i32(k_35456) & i32(1.0)) * r_35453) * 0.72))); }); double g_35458 = ({ double t67735 = (num(o_35452) - (r_35453 * 0.55)); (t67735 + ((double(i32(k_35456) >> (u32(1.0) & 31)) * r_35453) * 0.68)); });
(void)({ Value t67738 = listed({listed({u_35457, Value(g_35458)}), listed({add(u_35457, Value((r_35453 * 0.6))), Value((g_35458 + 0.03))}), listed({add(u_35457, Value((r_35453 * 0.6))), Value((g_35458 + (r_35453 * 0.5)))}), listed({u_35457, Value((g_35458 + (r_35453 * 0.52)))})}); f4147(t67738, ({ const Value t67736[] = {(brick2_35455 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t67737[] = {Value(6.0), Value(k_35456)}; call(h4_35451, undefined, t67737, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim8_3669, undefined, t67736, uint32_t(2)); }), 4.0, undefined, out10_35325); });
}
} }
}
}
return undefined;
}
// flat11 110048
Value f4195(Value p_35667, Value f3_35668, double S03_35603, Value S110_35604, double step4_35608, Value P15_35601, Value at15_35602, Value V5_35607) { Globals& G = *now_; 
Value a2_35669 = Value(1000000000000.0); Value b_35670 = Value((-1000000000000.0));
for (Walk t68020(p_35667); t68020.next();) { Value q2_35674 = t68020.now();
{
(void)(a2_35669 = ({ const Value t68021[] = {a2_35669, element(q2_35674, 0.0)}; call(G.min10_3696, undefined, t68021, uint32_t(2)); }));
(void)(b_35670 = ({ const Value t68022[] = {b_35670, element(q2_35674, 0.0)}; call(G.max10_3697, undefined, t68022, uint32_t(2)); }));
}
}
(void)(a2_35669 = ({ const Value t68023[] = {a2_35669, Value(S03_35603)}; call(G.max10_3697, undefined, t68023, uint32_t(2)); }));
(void)(b_35670 = ({ const Value t68024[] = {b_35670, S110_35604}; call(G.min10_3696, undefined, t68024, uint32_t(2)); }));
if ((({ Value t68025 = b_35670; (num(t68025) - num(a2_35669)); }) < 0.02)) {
return undefined;
}
Value S37_35671 = listed({a2_35669, b_35670});
for (Walk t68026(p_35667); t68026.next();) { Value q2_35675 = t68026.now();
if ((({ Value t68027 = element(q2_35675, 0.0); less(t68027, a2_35669, 1); }) && ({ Value t68028 = element(q2_35675, 0.0); less(t68028, b_35670, 0); }))) {
(void)({ const Value t68029 = S37_35671; ({ const Value t68030[] = {element(q2_35675, 0.0)}; invoke(t68029, NM(2), SITE(41822), t68030, uint32_t(1)); }); });
}
}
{ double s2_35676 = (num(({ const Value t68032[] = {Value((num(a2_35669) / step4_35608))}; call(G.ceil_3699, undefined, t68032, uint32_t(1)); })) * step4_35608);
for (; ({ double t68033 = s2_35676; less(Value(t68033), b_35670, 0); }); (void)(s2_35676 = (s2_35676 + step4_35608))) {
if (({ double t68034 = s2_35676; less(Value(t68034), a2_35669, 1); })) {
(void)({ const Value t68035 = S37_35671; ({ const Value t68036[] = {Value(s2_35676)}; invoke(t68035, NM(2), SITE(41823), t68036, uint32_t(1)); }); });
}
} }
(void)({ const Value t68037 = S37_35671; ({ const Value t68038[] = {Value(function(w4196, "", 2, {}, 2))}; invoke(t68037, NM(68), SITE(41824), t68038, uint32_t(1)); }); });
Value c2_35673 = f4185(f3_35668, undefined);
{ double i_35688 = 1.0;
for (; ({ double t68040 = i_35688; less(Value(t68040), lengthOf(S37_35671, SITE(41825)), 0); }); (i_35688 = (i_35688 + 1.0))) {
{
Value s2_35689 = element(S37_35671, (i_35688 - 1.0)); Value e_35690 = element(S37_35671, i_35688);
if (((num(e_35690) - num(s2_35689)) < 0.001)) {
continue;
}
Value g_35691 = ({ const Value t68041[] = {Value(0.0005), Value(((num(e_35690) - num(s2_35689)) / 4.0))}; call(G.min10_3696, undefined, t68041, uint32_t(2)); }); Value q2_35692 = f4197(add(s2_35689, g_35691), p_35667); Value r_35693 = f4197(Value((num(e_35690) - num(g_35691))), p_35667);
if ((!truthy(q2_35692) || !truthy(r_35693))) {
continue;
}
Value l0_35694 = f4183(s2_35689, element(q2_35692, 0.0), P15_35601, S03_35603, step4_35608, at15_35602); Value l1_35695 = f4183(s2_35689, element(q2_35692, 1.0), P15_35601, S03_35603, step4_35608, at15_35602); Value r0_35696 = f4183(e_35690, element(r_35693, 0.0), P15_35601, S03_35603, step4_35608, at15_35602); Value r12_35697 = f4183(e_35690, element(r_35693, 1.0), P15_35601, S03_35603, step4_35608, at15_35602);
for (Walk t68042(listed({l1_35695, l0_35694, r0_35696, l1_35695, r0_35696, r12_35697})); t68042.next();) { Value v_35698 = t68042.now();
(void)f4184(v_35698, 0.0, 0.0, 0.0, c2_35673, V5_35607);
}
}
} }
return undefined;
}
// function 113016
Value w4367(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36849 = c[0]; Value y_36850 = c[1]; Value b2_36851 = c[2]; 
return listed({Value((num(b2_36851) - num(B13_36536->v))), Value((num(y_36850) * 1.3))});
}
// function 113161
Value w4394(const Call& c) { (void)c;     Value s2_36972 = c[0]; 
return ({ Value t70283 = get(s2_36972, NM(127), SITE(43651)); add(t70283, get(s2_36972, NM(1006), SITE(43652))); });
}
// across 114653
Value w4507(const Call& c) { (void)c;   const Value WAY5_37702 = c.fn->held_()[0];   
return WAY5_37702;
}
// any2 115560
bool f4645(Value k_38586, Value S03_38546, Value S110_38547, Value w_38544) { 
return less(({ Value t73103 = ({ Value t73102 = f4643(S03_38546, k_38586, w_38544); add(t73102, f4643(Value((num(add(S03_38546, S110_38547)) / 2.0)), k_38586, w_38544)); }); add(t73103, f4643(S110_38547, k_38586, w_38544)); }), Value(0.4), 1);
}
// function 118831
Value w4714(const Call& c) { (void)c;   const Value K_38972 = c.fn->held_()[0]; const double back5_38974 = num(c.fn->held_()[1]);  Value p2_38993 = c[0]; Value n3_38994 = c[1]; 
return ({ const Value t73532 = get(p2_38993, NM(4), SITE(45836)); ({ const Value t73533[] = {Value(function(w4715, "", 1, {n3_38994, K_38972, Value(back5_38974)}, 2))}; invoke(t73532, NM(16), SITE(45837), t73533, uint32_t(1)); }); });
}
// X 118978
double f4745(Value v_39150, double x_39142, double tw_39085, double kE_39087) { 
return ((x_39142 + (tw_39085 / 2.0)) + (num(v_39150) * kE_39087));
}
// f3 119252
Value w4795(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39432 = c[0]; 
return ({ Value t74815 = element(p_39432, 0.0); f4769(t74815, element(p_39432, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// flip4 119396
Value f4830(Value p_39567) { 
return listed({Value((-num(element(p_39567, 0.0)))), element(p_39567, 1.0), element(p_39567, 2.0)});
}
Value w4830(const Call& c) { (void)c;  return Value(f4830(c[0])); }
// function 119825
Value w4905(const Call& c) { (void)c;     Value q2_40067 = c[0]; 
return ({ const Value t75209 = q2_40067; ({ const Value t75210[] = {TX(129)}; invoke(t75209, NM(20), SITE(46705), t75210, uint32_t(1)); }); });
}
// rlf 120286
Value f4922(Value P15_40139, double x_40140, double y_40141, double r_40142) { Globals& G = *now_; 
(void)({ const Value t75426 = P15_40139; ({ const Value t75427[] = {({ const Value t75428[] = {Value(x_40140), Value(y_40141), Value(r_40142)}; call(G.ov2_4026, undefined, t75428, uint32_t(3)); }), TX(1681), Value(0.75)}; invoke(t75426, NM(127), SITE(46813), t75427, uint32_t(3)); }); });
(void)({ const Value t75429 = P15_40139; ({ const Value t75430[] = {({ const Value t75431[] = {Value(x_40140), Value(y_40141), Value(r_40142)}; call(G.ov2_4026, undefined, t75431, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t75429, NM(570), SITE(46814), t75430, uint32_t(4)); }); });
return undefined;
}
// function 121983
Value w4939(const Call& c) { (void)c;     Value v_40206 = c[0]; 
return Value(((num(v_40206) * 0.22) + 6.0));
}
// function 147203
Value w5082(const Call& c) { (void)c;   const Value x_41304 = c.fn->held_()[0]; const Value P15_41319 = c.fn->held_()[1];  const Value t78155 = listOf(c[0]); Value X_41343 = element(t78155, 0.0); Value Y_41344 = element(t78155, 1.0); Value n3_41345 = c[1]; 
return ({ const Value t78156 = x_41304; const Value t78157 = element(t78156, (truthy(n3_41345) ? TX(116) : TX(117))); ({ Arr* t78158 = array(1); spread(t78158, ({ const Value t78159[] = {X_41343, Value((num(Y_41344) - 0.5))}; call(P15_41319, undefined, t78159, uint32_t(2)); })); const Value t78158r = call(t78157, t78156, t78158->a, uint32_t(t78158->n)); keep(t78158); t78158r; }); });
}
// glyph 147571
double f5092(Value x_41425, Value i_41426, double px3_41427, Value py2_41428, double k_41429, Value dist_41430, Value o_41431) { Globals& G = *now_; if (missing(o_41431)) o_41431 = Value(object()); 
Value a2_41432 = element(G.ART_971, i_41426); Value q2_41433 = ({ const Value t78310 = get(a2_41432, NM(1908), SITE(48494)); !t78310.none() ? t78310 : get(a2_41432, NM(716), SITE(48495)); }); Value nose2_41434 = add(q2_41433, Value(({ double t78312 = (num(get(a2_41432, NM(716), SITE(48496))) - num(q2_41433)); (t78312 * num(({ const Value t78311 = get(o_41431, NM(652), SITE(48497)); truthy(t78311) ? t78311 : Value(0.0); }))); })));
(void)({ double t78316 = (px3_41427 - (num(nose2_41434) * k_41429)); f1883(x_41425, i_41426, Value(t78316), py2_41428, Value(k_41429), made(SHAPE(719), {({ Value t78314; t78314 = ({ const Value t78315 = get(o_41431, NM(297), SITE(48498)); if (t78315.none()) goto L78313; get(t78315, NM(160), SITE(48499)); }); L78313: t78314; })})); });
(void)({ double t78318 = (px3_41427 - (num(nose2_41434) * k_41429)); f626(x_41425, i_41426, Value(t78318), py2_41428, Value(k_41429), ({ Obj* t78317 = object(2); t78317->put(NM(565), Value((num(dist_41430) / num(get(element(get(a2_41432, NM(588), SITE(48500)), 0.0), NM(158), SITE(48501)))))); copyInto(t78317, o_41431); Value{t78317}; })); });
return (num(lengthOf(a2_41432, SITE(48502))) * k_41429);
}
// function 152417
Value w5147(const Call& c) { (void)c;   const double far7_41656 = num(c.fn->held_()[0]); const Value near13_41675 = c.fn->held_()[1];  Value k_41680 = c[0]; 
return Value((!truthy(far7_41656) || !truthy(({ const Value t78819 = near13_41675; ({ const Value t78820[] = {k_41680}; invoke(t78819, NM(306), SITE(48842), t78820, uint32_t(1)); }); }))));
}
// function 158387
Value w5166(const Call& c) { (void)c;   Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_41873 = c[0]; 
return Value(!equal(get(element(FAULTS2_41780->v, get(x_41873, NM(202), SITE(49046))), NM(1849), SITE(49047)), TX(60)));
}
// function 158423
Value w5173(const Call& c) { (void)c;   const Value c2_41875 = c.fn->held_()[0]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41879 = c.fn->held_()[2]; Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_41883 = c.fn->held_()[4];  Value f3_41895 = c[0]; 
return ({ const Value t79118 = f5171(f3_41895, canHave2_41818, place9_41883); !truthy(t79118) ? t79118 : Value(!truthy(({ const Value t79116 = get(c2_41875, NM(1992), SITE(49142)); ({ const Value t79117[] = {Value(function(w5174, "", 1, {f3_41895, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), b_41879}, 2))}; invoke(t79116, NM(56), SITE(49143), t79117, uint32_t(1)); }); }))); });
}
// plan9 158778
Value f5199(Value s2_41977, Value c2_41978, Value k_41979, Value base10_41980, Box* ready7_41792, Box* ch2_41797, Box* cap4_41808, Box* cond2_41799, Box* ours3_41801, Box* sec7_41813, Box* par_41814, Box* money2_41810, Box* stamp3_41790, Box* needs2_41815, Value K_41777, Box* GEAR2_41781) { Globals& G = *now_; 
Value q2_41981 = element(G.KITS_122, k_41979); Value mine5_41982 = ({ const Value t79376 = f5211(s2_41977); ({ const Value t79377[] = {Value(function(w5200, "", 1, {k_41979}, 2))}; invoke(t79376, NM(53), SITE(49415), t79377, uint32_t(1)); }); }); Value off3_41983 = (truthy(f5215(s2_41977, c2_41978, stamp3_41790)) ? (truthy(get(c2_41978, NM(2037), SITE(49419))) ? TX(2896) : (({ Value t79381 = ({ Value t79379; t79379 = ({ const Value t79380 = get(s2_41977, NM(2038), SITE(49416)); if (t79380.none()) goto L79378; get(t79380, NM(132), SITE(49417)); }); L79378: t79379; }); equal(t79381, get(c2_41978, NM(50), SITE(49418))); }) ? TX(2913) : TX(2))) : TX(2883)); Value donors_41984 = ({ const Value t79382 = get(s2_41977, NM(1431), SITE(49420)); ({ const Value t79383[] = {Value(function(w5201, "", 1, {c2_41978, q2_41981, Value(reinterpret_cast<uint64_t>(ready7_41792), 0), s2_41977}, 2))}; invoke(t79382, NM(53), SITE(49421), t79383, uint32_t(1)); }); }); Value g_41985 = get(base10_41980, NM(2034), SITE(49422));
if (truthy(lengthOf(mine5_41982, SITE(49423)))) {
(void)({ const Value t79384 = g_41985; ({ const Value t79385[] = {made(SHAPE(751), {TX(2914), TX(2915), ({ const Value t79386 = mine5_41982; ({ const Value t79387[] = {Value(function(w5202, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), c2_41978, Value(reinterpret_cast<uint64_t>(cap4_41808), 0), q2_41981, Value(reinterpret_cast<uint64_t>(cond2_41799), 0), off3_41983}, 2))}; invoke(t79386, NM(16), SITE(49424), t79387, uint32_t(1)); }); })})}; invoke(t79384, NM(2), SITE(49425), t79385, uint32_t(1)); }); });
}
(void)({ const Value t79388 = g_41985; ({ const Value t79389[] = {made(SHAPE(751), {(truthy(lengthOf(mine5_41982, SITE(49426))) ? TX(2916) : TX(2917)), (truthy(lengthOf(mine5_41982, SITE(49427))) ? TX(2) : TX(2918)), ({ Arr* t79390 = array(2); spread(t79390, ({ const Value t79391 = listed({TX(2919), TX(2920)}); ({ const Value t79392[] = {Value(function(w5203, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), q2_41981, c2_41978, k_41979, s2_41977, off3_41983}, 2))}; invoke(t79391, NM(16), SITE(49428), t79392, uint32_t(1)); }); })); spread(t79390, ({ const Value t79393 = donors_41984; ({ const Value t79394[] = {Value(function(w5204, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(ours3_41801), 0), c2_41978, k_41979, q2_41981, s2_41977, off3_41983}, 2))}; invoke(t79393, NM(16), SITE(49429), t79394, uint32_t(1)); }); })); Value{t79390}; })})}; invoke(t79388, NM(2), SITE(49430), t79389, uint32_t(1)); }); });
(void)({ const Value t79395 = g_41985; ({ const Value t79396[] = {({ Value t79397 = Value(array()); f5274(k_41979, t79397, (truthy(lengthOf(mine5_41982, SITE(49431))) ? TX(2815) : TX(2)), Value(false), money2_41810); })}; invoke(t79395, NM(2), SITE(49432), t79396, uint32_t(1)); }); });
return ({ Obj* t79398 = object(6); copyInto(t79398, base10_41980); t79398->put(NM(446), Value(0.0)); t79398->put(NM(82), get(q2_41981, NM(65), SITE(49433))); t79398->put(NM(39), ({ const Value t79399 = glue({get(q2_41981, NM(39), SITE(49434)), TX(231), f5276(s2_41977, c2_41978, get(q2_41981, NM(1071), SITE(49435)), needs2_41815, par_41814, K_41777, sec7_41813, GEAR2_41781)}); invoke(t79399, NM(611), SITE(49436), nullptr, uint32_t(0)); })); t79398->put(NM(653), listed({TX(1441), Value(toStr(get(c2_41978, NM(50), SITE(49437))))})); t79398->put(NM(1913), listed({listed({TX(2890), glue({({ const Value t79400[] = {({ const Value t79401[] = {get(c2_41978, NM(141), SITE(49438))}; call(par_41814->v, undefined, t79401, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79400, uint32_t(1)); }), TX(2756)})}), listed({TX(2921), glue({({ const Value t79402[] = {({ const Value t79403[] = {get(q2_41981, NM(1071), SITE(49439))}; call(par_41814->v, undefined, t79403, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79402, uint32_t(1)); }), TX(2756)})}), listed({TX(2922), Value(toStr(({ const Value t79404[] = {k_41979}; call(G.eveningsOf_5029, undefined, t79404, uint32_t(1)); })))}), listed({TX(2923), ({ const Value t79405[] = {({ const Value t79406[] = {k_41979}; call(G.partsOf2_5028, undefined, t79406, uint32_t(1)); })}; call(money2_41810->v, undefined, t79405, uint32_t(1)); })})})); Value{t79398}; });
}
// function 158468
Value w5242(const Call& c) { (void)c;   const Value mine5_42088 = c.fn->held_()[0]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_42090 = c[0]; 
return Value(!truthy(f5241(x_42090, FAULTS2_41780)));
}
// function 162057
Value w5450(const Call& c) { (void)c;     Value x_42789 = c[0]; 
return get(x_42789, NM(146), SITE(51713));
}
// go4 162162
Value f5470(Value id_42848, Value e_42844, Value s2_42843) { Globals& G = *now_; 
Value f3_42849 = ({ const Value t82004[] = {e_42844, id_42848}; call(G.fieldOf_5284, undefined, t82004, uint32_t(2)); }); Value p_42850 = ({ const Value t82005[] = {s2_42843, id_42848}; call(G.person5_5178, undefined, t82005, uint32_t(2)); });
return ({ const Value t82006[] = {s2_42843, id_42848, get(e_42844, NM(1374), SITE(51840)), made(SHAPE(839), {({ const Value t82007 = get(e_42844, NM(2131), SITE(51841)); !truthy(t82007) ? t82007 : Value(!truthy(get(e_42844, NM(572), SITE(51842)))); }), Value((truthy(f3_42849) ? ({ double t82018 = ({ double t82012 = ({ Value t82010 = ({ Value t82009 = get(({ Value t82008 = G.T4_5075; element(t82008, get(f3_42849, NM(141), SITE(51843))); }), NM(1938), SITE(51844)); element(t82009, get(e_42844, NM(1374), SITE(51845))); }); (num(t82010) * num(get(f3_42849, NM(164), SITE(51846)))); }); (t82012 * num(({ const Value t82011[] = {s2_42843, e_42844, get(f3_42849, NM(141), SITE(51847)), get(e_42844, NM(1374), SITE(51848))}; call(G.flatK_5165, undefined, t82011, uint32_t(4)); }))); }); (t82018 / ({ double t82017 = ({ Value t82015 = ({ Value t82014 = get(({ Value t82013 = G.T4_5075; element(t82013, get(p_42850, NM(141), SITE(51849))); }), NM(1938), SITE(51850)); element(t82014, get(e_42844, NM(1374), SITE(51851))); }); (num(t82015) * num(get(p_42850, NM(706), SITE(51852)))); }); (t82017 * num(({ const Value t82016[] = {s2_42843, e_42844, get(p_42850, NM(141), SITE(51853)), get(e_42844, NM(1374), SITE(51854))}; call(G.flatK_5165, undefined, t82016, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_7360, undefined, t82006, uint32_t(4)); });
}
// function 164048
Value w5645(const Call& c) { (void)c;   const Value f3_43447 = c.fn->held_()[0]; const double rot_43448 = num(c.fn->held_()[1]); const double sc_43449 = num(c.fn->held_()[2]);  Value p2_43450 = c[0]; 
return ({ const Value t84173 = p2_43450; ({ const Value t84174[] = {Value(0.0), Value(0.0), f3_43447, Value(rot_43448), Value(sc_43449)}; invoke(t84173, NM(458), SITE(53813), t84174, uint32_t(5)); }); });
}
// function 164877
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43615 = c.fn->held_()[0]; const double v_43625 = num(c.fn->held_()[1]);  Value p2_43633 = c[0]; 
return ({ const Value t84540[] = {p2_43633, made(SHAPE(893), {get(G17_43615, NM(147), SITE(54087)), Value((v_43625 > 0.5))})}; call(G.gearbox_1785, undefined, t84540, uint32_t(2)); });
}
// function 167120
Value w5895(const Call& c) { (void)c;     Value p3_44299 = c[0]; 
(void)({ const Value t86495 = p3_44299; ({ const Value t86496[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4142), Value(0.07)}; invoke(t86495, NM(285), SITE(55096), t86496, uint32_t(3)); }); });
(void)({ const Value t86497 = p3_44299; ({ const Value t86498[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4142), Value(0.055)}; invoke(t86497, NM(285), SITE(55097), t86498, uint32_t(3)); }); });
(void)({ const Value t86499 = p3_44299; ({ const Value t86500[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4376)}; invoke(t86499, NM(158), SITE(55098), t86500, uint32_t(5)); }); });
(void)({ const Value t86501 = p3_44299; ({ const Value t86502[] = {Value(0.15), Value(0.035), Value(0.035), TX(535)}; invoke(t86501, NM(143), SITE(55099), t86502, uint32_t(4)); }); });
(void)({ const Value t86503 = p3_44299; ({ const Value t86504[] = {TX(4377), Value(0.045), Value(0.7), Value(0.05), TX(4378)}; invoke(t86503, NM(153), SITE(55100), t86504, uint32_t(5)); }); });
return undefined;
}
// function 168159
Value w5944(const Call& c) { (void)c;     Value p2_44450 = c[0]; 
return f1865(p2_44450, undefined);
}
// seizes 168312
Value f5970(Value c2_44516, Value d_44517) { 
const Value t87115 = c2_44516; needObject(t87115); Value P15_44518 = get(t87115, NM(794), SITE(55435)); Value G17_44519 = get(t87115, NM(452), SITE(55436)); Value X_44520 = add(get(G17_44519, NM(716), SITE(55437)), Value(0.42)); double dead2_44521 = 5.4; double x02_44522 = (num(get(G17_44519, NM(1996), SITE(55438))) - 0.52); double len2_44523 = 14.0; double mid5_44524 = (num(add(add(get(G17_44519, NM(665), SITE(55439)), X_44520), Value(1.05))) / 2.0);
return made(SHAPE(938), {Value(len2_44523), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_44521), Value(function(w5971, "view", 1, {Value(x02_44522), Value(mid5_44524)}, 2)), listed({listed({Value(1.5), TX(2867), TX(4464)}), listed({Value(11.2), TX(2867), TX(4465)})}), listed({listed({Value(dead2_44521), TX(344), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4466), Value(0.0), Value(0.5), Value(len2_44523)})}), Value(function(w5972, "at", 1, {Value(dead2_44521), X_44520, G17_44519, d_44517, Value(x02_44522)}, 0))});
}
Value w5970(const Call& c) { (void)c;  return Value(f5970(c[0], c[1])); }
// at 168330
Value w5977(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44543 = num(c.fn->held_()[0]); const double t1_44544 = num(c.fn->held_()[1]); const Value X_44542 = c.fn->held_()[2]; const Value G17_44541 = c.fn->held_()[3]; const Value d_44539 = c.fn->held_()[4]; const Value f3_44546 = c.fn->held_()[5];  Value t_44549 = c[0]; 
bool run9_44550 = less(t_44549, Value(0.6), 1); double down5_44551 = ({ double t87141 = (Jpow(num(({ const Value t87139[] = {Value(((num(t_44549) - t0_44543) / (t1_44544 - t0_44543)))}; call(G.clamp40_5539, undefined, t87139, uint32_t(1)); })), 2.0) * 0.85); (t87141 + (0.15 * num(({ const Value t87140[] = {t_44549, Value((t0_44543 - 0.4)), Value(t0_44543)}; call(G.S19_5543, undefined, t87140, uint32_t(3)); })))); }); double bump3_44552 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_44549) - t1_44544) - 0.1)) * 10.0))) * 0.012); Value a2_44553 = ({ const Value t87142[] = {Value((-0.05)), Value(G.CHIN_5564), Value(down5_44551)}; call(G.mix25_5538, undefined, t87142, uint32_t(3)); }); Value y_44554 = ({ Value t87143 = listed({listed({Value(0.0), X_44542, TX(1086)}), listed({Value(t0_44543), X_44542, TX(1259)}), listed({Value(9.6), X_44542, TX(70)}), listed({Value(10.4), Value((num(X_44542) - 0.5)), TX(1111)}), listed({Value(12.0), Value((num(X_44542) - 0.5)), TX(70)}), listed({Value(13.3), Value((num(get(G17_44541, NM(160), SITE(55448))) - 0.1)), TX(4431)}), listed({Value(14.6), Value((num(get(G17_44541, NM(160), SITE(55449))) - 0.1)), TX(1114)})}); f5679(t_44549, TX(2952), t87143, made(SHAPE(231), {Value((-1.0))})); }); Value z_44555 = ({ Value t87144 = listed({listed({Value(0.0), add(X_44542, Value(0.85)), TX(1273)}), listed({Value((t0_44543 + 0.4)), add(X_44542, Value(0.85)), TX(1006)}), listed({Value(8.6), add(X_44542, Value(0.85)), TX(1086)})}); f5679(t_44549, TX(2848), t87144, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(942), {made(SHAPE(943), {Value(true), Value(run9_44550), add(a2_44553, Value(bump3_44552)), Value((run9_44550 ? (0.014 * std::sin((num(t_44549) * 34.0))) : 0.0))}), listed({z_44555, y_44554}), listed({({ const Value t87145[] = {d_44539, G17_44541, add(a2_44553, Value(bump3_44552)), Value(0.0), Value((run9_44550 ? (0.01 * std::sin((num(t_44549) * 34.0))) : 0.0))}; call(G.ghost_5568, undefined, t87145, uint32_t(5)); })}), made(SHAPE(944), {Value(Jmin(num(t_44549), 12.4)), Value(Jmax(0.0, (num(t_44549) - 11.85))), ({ const Value t87146[] = {t_44549, Value(7.0), Value(9.0)}; call(G.S19_5543, undefined, t87146, uint32_t(3)); })}), made(SHAPE(945), {Value(less(t_44549, Value(12.4), 3))}), Value(function(w5978, "fx", 3, {Value(run9_44550), G17_44541, d_44539, t_44549, Value(t1_44544)}, 2)), listed({Value(function(w5979, "", 1, {t_44549, Value(t1_44544), G17_44541, f3_44546}, 2))})});
}
// function 168435
Value w6014(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44665 = c.fn->held_()[0]; const Value G17_44655 = c.fn->held_()[1]; const double x02_44660 = num(c.fn->held_()[2]); const double f3_44666 = num(c.fn->held_()[3]); const bool run9_44664 = truthy(c.fn->held_()[4]); const Value t_44663 = c.fn->held_()[5]; const double j_44669 = num(c.fn->held_()[6]);  Value p_44672 = c[0]; 
if (less(u_44665, Value(1.0), 0)) {
(void)({ const Value t87295 = p_44672; ({ const Value t87296[] = {({ const Value t87297[] = {Value((num(get(G17_44655, NM(665), SITE(55566))) - 0.2)), Value(x02_44660), Value(f3_44666)}; call(G.mix25_5538, undefined, t87297, uint32_t(3)); }), Value((num(({ const Value t87298[] = {Value(0.39), Value(0.0), Value(f3_44666)}; call(G.mix25_5538, undefined, t87298, uint32_t(3)); })) - 0.03)), Value(function(w6015, "", 1, {Value(run9_44664), t_44663}, 2)), Value(0.035)}; invoke(t87295, NM(458), SITE(55567), t87296, uint32_t(4)); }); });
} else {
(void)({ const Value t87299[] = {p_44672, Value(x02_44660), made(SHAPE(959), {Value(run9_44664), t_44663}), Value((j_44669 * 0.6))}; call(G.dropped_5570, undefined, t87299, uint32_t(4)); });
}
return undefined;
}
// x 168474
Value f6028(Value t_44718, double hit3_44712) { Globals& G = *now_; 
return (less(t_44718, Value(hit3_44712), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_44718) / hit3_44712)), 1.35)) + 0.5)) : ({ const Value t87382[] = {Value(0.5), Value(0.0), ({ const Value t87383[] = {t_44718, Value(hit3_44712), Value((hit3_44712 + 0.35))}; call(G.S19_5543, undefined, t87383, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87382, uint32_t(3)); }));
}
// ditched 168559
Value f6062(Value c2_44800) { 
const Value t87542 = c2_44800; needObject(t87542); Value P15_44801 = get(t87542, NM(794), SITE(55756)); Value G17_44802 = get(t87542, NM(452), SITE(55757)); Value X_44803 = get(P15_44801, NM(7), SITE(55758)); double len2_44804 = 13.0;

return made(SHAPE(929), {Value(len2_44804), listed({Value(6.8)}), Value(function(w6064, "view", 1, {P15_44801}, 2)), listed({listed({Value(2.6), TX(2848), TX(4493)}), listed({Value(8.6), TX(3386), TX(4494)})}), listed({listed({Value(0.1), TX(4488), Value(0.0), Value(0.5), Value(len2_44804)}), listed({Value(1.0), TX(4495), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4489), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1940), Value(0.0), Value(0.2), Value(len2_44804)})}), Value(function(w6065, "at", 1, {P15_44801, X_44803}, 0))});
}
Value w6062(const Call& c) { (void)c;  return Value(f6062(c[0])); }
// function 172035
Value w6326(const Call& c) { (void)c;   const Value e_45878 = c.fn->held_()[0];  Value c2_45887 = c[0]; 
return Value(({ Value t89486 = get(c2_45887, NM(50), SITE(57078)); equal(t89486, Value(num(get(e_45878, NM(2176), SITE(57079))))); }));
}
// function 176327
Value w6347(const Call& c) { (void)c;   const double W9_46003 = num(c.fn->held_()[0]); const Value fat_46002 = c.fn->held_()[1]; const Value c2_46004 = c.fn->held_()[2]; const double lw_46005 = num(c.fn->held_()[3]); const Value f3_45997 = c.fn->held_()[4];  Value p3_46017 = c[0]; 
(void)({ const Value t89822 = p3_46017; ({ const Value t89823[] = {glue({TX(4764), Value(((-0.225) * W9_46003)), TX(3990), Value(((-0.27) * W9_46003)), TX(4765), Value(((-0.25) * W9_46003)), TX(4766), Value(((0.2 * W9_46003) + (0.1 * num(fat_46002)))), TX(462), Value(((0.21 * W9_46003) + (0.13 * num(fat_46002)))), TX(4767), Value(((0.17 * W9_46003) + (0.06 * num(fat_46002)))), TX(4768), Value((0.15 * W9_46003)), TX(4769)}), c2_46004, Value(1.0), Value(lw_46005)}; invoke(t89822, NM(248), SITE(57353), t89823, uint32_t(4)); }); });
(void)({ const Value t89824 = p3_46017; ({ const Value t89825[] = {glue({TX(4764), Value(((-0.225) * W9_46003)), TX(3990), Value(((-0.27) * W9_46003)), TX(4765), Value(((-0.25) * W9_46003)), TX(4766), Value(((-0.12) * W9_46003)), TX(462), Value(((-0.13) * W9_46003)), TX(4765), Value(((-0.09) * W9_46003)), TX(4770)}), TX(4771), Value(0.0)}; invoke(t89824, NM(248), SITE(57354), t89825, uint32_t(3)); }); });
if (!equal(get(f3_45997, NM(1019), SITE(57355)), c2_46004)) {
(void)({ const Value t89826 = p3_46017; ({ const Value t89827[] = {glue({TX(4772), Value(((0.18 * W9_46003) + (0.08 * num(fat_46002)))), TX(4773), Value(((0.18 * W9_46003) + (0.06 * num(fat_46002)))), TX(4774), Value((0.15 * W9_46003)), TX(4775)}), get(f3_45997, NM(1019), SITE(57356)), TX(4776), Value(0.003)}; invoke(t89826, NM(248), SITE(57357), t89827, uint32_t(4)); }); });
}
if (truthy(get(f3_45997, NM(2367), SITE(57358)))) {
(void)({ const Value t89828 = p3_46017; ({ const Value t89829[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_45997, NM(2367), SITE(57359)), Value(0.022)}; invoke(t89828, NM(204), SITE(57360), t89829, uint32_t(3)); }); });
}
if (truthy(get(f3_45997, NM(813), SITE(57361)))) {
(void)({ const Value t89830 = p3_46017; ({ const Value t89831[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_45997, NM(813), SITE(57362)), Value(1.0), Value(0.003)}; invoke(t89830, NM(254), SITE(57363), t89831, uint32_t(4)); }); });
}
return undefined;
}
// loadCar 179989
Value f6376(Value car3_46108) { Globals& G = *now_; 
Value t_46109 = get(G.host3_6020, NM(577), SITE(57541)); bool on13_46110 = ((({ Value t90064 = get(G.S36_6039, NM(2390), SITE(57542)); equal(t90064, get(G.S36_6039, NM(141), SITE(57543))); }) && less(get(t_46109, NM(2391), SITE(57544)), Value(0.0), 1)) && less(get(t_46109, NM(1917), SITE(57545)), Value(0.0), 1));
if (truthy(({ const bool t90066 = ({ Value t90065 = get(G.S36_6039, NM(2390), SITE(57546)); !equal(t90065, ({ 0.0; undefined; })); }); !t90066 ? Value(t90066) : get(t_46109, NM(2392), SITE(57547)); }))) {
(void)({ Value t90069 = get(G.S36_6039, NM(2389), SITE(57551)); Value t90070 = get(G.S36_6039, NM(2390), SITE(57552)); ({ const Value t90068 = listed({get(t_46109, NM(2392), SITE(57548)), ({ const Value t90067 = global(NM(541), SITE(57549)); invoke(t90067, NM(577), SITE(57550), nullptr, uint32_t(0)); })}); put(t90069, t90070, t90068); t90068; }); });
}
(void)f6380();
(void)({ const Value t90072 = ({ const Value t90071[] = {call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.toSim_4418, undefined, t90071, uint32_t(1)); }); ({ const Value t90073[] = {Value(function(w6377, "", 1, {}, 2))}; invoke(t90072, NM(21), SITE(57553), t90073, uint32_t(1)); }); });
(void)({ const Value t90074 = G.host3_6020; ({ const Value t90075[] = {TX(3165), made(SHAPE(1093), {get(get(car3_46108, NM(2195), SITE(57554)), NM(905), SITE(57555)), get(get(car3_46108, NM(2195), SITE(57556)), NM(326), SITE(57557))})}; invoke(t90074, NM(2387), SITE(57558), t90075, uint32_t(2)); }); });
bool out10_46111 = equal(get(G.S36_6039, NM(1158), SITE(57559)), TX(2859)); Value full_46112 = ((out10_46111 && !truthy(get(G.S36_6039, NM(1847), SITE(57562)))) ? ({ Obj* t90076 = object(2); copyInto(t90076, get(car3_46108, NM(2195), SITE(57560))); t90076->put(NM(468), ({ const Value t90077[] = {car3_46108}; call(G.tankful_6062, undefined, t90077, uint32_t(1)); })); Value{t90076}; }) : get(car3_46108, NM(2195), SITE(57561)));
(void)({ const Value t90078 = G.host3_6020; ({ const Value t90079[] = {TX(4813), made(SHAPE(1095), {get(G.S36_6039, NM(141), SITE(57563)), Value(equal(get(G.S36_6039, NM(1158), SITE(57564)), TX(39))), ((out10_46111 && !truthy(get(G.S36_6039, NM(1847), SITE(57566)))) ? full_46112 : get(car3_46108, NM(2195), SITE(57565))), get(car3_46108, NM(548), SITE(57567)), get(car3_46108, NM(2376), SITE(57568)), get(car3_46108, NM(1471), SITE(57569)), f6375(get(G.S36_6039, NM(141), SITE(57570)))})}; invoke(t90078, NM(2387), SITE(57571), t90079, uint32_t(2)); }); });
(void)({ const Value t90080 = G.host3_6020; ({ const Value t90081[] = {TX(2804), made(SHAPE(1096), {Value(46.0), Value(double((equal(get(G.S36_6039, NM(1158), SITE(57572)), TX(2273)) && !truthy(get(G.S36_6039, NM(1847), SITE(57573))))))})}; invoke(t90080, NM(2387), SITE(57574), t90081, uint32_t(2)); }); });
(void)({ const bool t90082 = false; set(G.S36_6039, NM(2393), Value(t90082), SITE(57575)); t90082; });
if (truthy(({ const bool t90087 = on13_46110; t90087 ? Value(t90087) : ({ const Value t90086 = ({ Value t90084; t90084 = ({ const Value t90085 = get(G.S36_6039, NM(1847), SITE(57576)); if (t90085.none()) goto L90083; get(t90085, NM(362), SITE(57577)); }); L90083: t90084; }); !truthy(t90086) ? t90086 : Value(!truthy(get(get(get(G.S36_6039, NM(1847), SITE(57578)), NM(362), SITE(57579)), NM(486), SITE(57580)))); }); }))) {
(void)({ const Value t90088 = G.host3_6020; ({ const Value t90089[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t90088, NM(2387), SITE(57581), t90089, uint32_t(2)); }); });
} else {
if (({ Value t90090 = get(G.S36_6039, NM(2390), SITE(57582)); !equal(t90090, get(G.S36_6039, NM(141), SITE(57583))); })) {
(void)({ const Value t90091 = G.host3_6020; ({ const Value t90092[] = {TX(2742), made(SHAPE(67), {Value(false)})}; invoke(t90091, NM(2387), SITE(57584), t90092, uint32_t(2)); }); });
}
}
(void)({ Value t90094 = G.S36_6039; ({ const Value t90093 = get(G.S36_6039, NM(141), SITE(57585)); set(t90094, NM(2390), t90093, SITE(57586)); t90093; }); });
(void)({ Value t90097 = G.S36_6039; ({ const Value t90096 = ({ const Value t90095 = global(NM(576), SITE(57587)); invoke(t90095, NM(577), SITE(57588), nullptr, uint32_t(0)); }); set(t90097, NM(2394), t90096, SITE(57589)); t90096; }); });
(void)({ const Value t90099 = ({ const Value t90098 = G.runs4_6338; invoke(t90098, NM(2395), SITE(57590), nullptr, uint32_t(0)); }); ({ const Value t90100[] = {Value(function(w6378, "", 1, {}, 2))}; invoke(t90099, NM(21), SITE(57591), t90100, uint32_t(1)); }); });
Value w_46113 = (truthy(get(G.S36_6039, NM(1847), SITE(57597))) ? ({ const Value t90101 = G.runs4_6338; invoke(t90101, NM(156), SITE(57592), nullptr, uint32_t(0)); }) : ({ const bool t90103 = equal(get(get(G.S36_6039, NM(2396), SITE(57593)), NM(2397), SITE(57594)), Value(2.0)); !t90103 ? Value(t90103) : ({ Value t90102 = get(G.S36_6039, NM(156), SITE(57595)); element(t90102, get(G.S36_6039, NM(141), SITE(57596))); }); }));
if (truthy(w_46113)) {
(void)({ const Value t90104 = w_46113; ({ const Value t90105[] = {Value(function(w6379, "", 2, {}, 2))}; invoke(t90104, NM(21), SITE(57598), t90105, uint32_t(1)); }); });
}
return undefined;
}
// core 25
Value w6479(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_221;
}
// function 1094
Value w6633(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_46917 = num(c.fn->held_()[0]); const double foot8_46921 = num(c.fn->held_()[1]); const Value t_46909 = c.fn->held_()[2]; const Value cw_46916 = c.fn->held_()[3]; const Value x_46910 = c.fn->held_()[4]; const Value row7_46915 = c.fn->held_()[5]; const Value h4_46913 = c.fn->held_()[6]; const double L3_46914 = num(c.fn->held_()[7]); const Value w_46912 = c.fn->held_()[8]; const double y02_46918 = num(c.fn->held_()[9]);  const Value t93217 = listOf(c[0]); Value k_46948 = element(t93217, 0.0); Value unit3_46949 = element(t93217, 2.0); Value dec_46950 = element(t93217, 3.0); Value top3_46951 = element(t93217, 4.0); Value warn_46952 = element(t93217, 5.0); Value alarm_46953 = element(t93217, 6.0); Value t93218 = element(t93217, 7.0); if (t93218.undef()) t93218 = Value(0.0); Value low9_46954 = t93218; Value t93219 = element(t93217, 8.0); if (t93219.undef()) t93219 = Value(1.0); Value mul_46955 = t93219; Value t93220 = element(t93217, 9.0); if (t93220.undef()) t93220 = Value(0.0); Value plus2_46956 = t93220; Value i_46957 = c[1]; 
const Value t93221 = listOf(f6626(i_46957, row7_46915, cw_46916, h4_46913, ch2_46917, L3_46914, w_46912, y02_46918)); Value px3_46958 = element(t93221, 0.0); Value py2_46959 = element(t93221, 1.0); double y_46960 = (num(add(py2_46959, Value(ch2_46917))) - foot8_46921); Value v_46961 = add(Value((num(({ const Value t93222 = element(t_46909, k_46948); !t93222.none() ? t93222 : Value(0.0); })) * num(mul_46955))), plus2_46956); double p_46963 = f6634(v_46961, low9_46954, top3_46951, cw_46916); double z_46964 = f6634((less(low9_46954, Value(0.0), 0) ? Value(0.0) : low9_46954), low9_46954, top3_46951, cw_46916); Value c2_46965 = ({ const Value t93223[] = {k_46948, v_46961, warn_46952, alarm_46953}; call(G.worry_111, undefined, t93223, uint32_t(4)); });
(void)({ const Value t93227 = (truthy(({ const Value t93225 = G.RUN_83; ({ const Value t93226[] = {k_46948}; invoke(t93225, NM(306), SITE(60889), t93226, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t93224[] = {c2_46965}; call(G.still_107, undefined, t93224, uint32_t(1)); })); set(x_46910, NM(30), t93227, SITE(60890)); t93227; });
(void)({ const Value t93228 = c2_46965; set(x_46910, NM(27), t93228, SITE(60891)); t93228; });
(void)({ const Value t93229 = x_46910; ({ const Value t93230[] = {add(px3_46958, Value(Jmin(p_46963, z_46964))), Value(y_46960), Value(std::fabs((p_46963 - z_46964))), Value(2.0)}; invoke(t93229, NM(46), SITE(60892), t93230, uint32_t(4)); }); });
(void)({ const Value t93231 = get(G.C_30, NM(39), SITE(60893)); set(x_46910, NM(27), t93231, SITE(60894)); t93231; });
(void)({ const Value t93232 = x_46910; ({ const Value t93233[] = {Value((num(add(px3_46958, Value(p_46963))) - 1.0)), Value((y_46960 - 2.0)), Value(2.0), Value(6.0)}; invoke(t93232, NM(46), SITE(60895), t93233, uint32_t(4)); }); });
(void)({ Value t93238 = ({ const Value t93234[] = {({ const Value t93235 = get(self, NM(915), SITE(60896)); ({ const Value t93236[] = {k_46948, v_46961, Value((num(top3_46951) - num(low9_46954))), dec_46950}; invoke(t93235, NM(54), SITE(60897), t93236, uint32_t(4)); }); }), dec_46950}; call(G.fix_32, undefined, t93234, uint32_t(2)); }); Value t93239 = add(px3_46958, Value(1.2)); Value t93240 = ({ const Value t93237[] = {element(get(self, NM(2548), SITE(60898)), i_46957), Value(600.0)}; call(G.F_31, undefined, t93237, uint32_t(2)); }); f4(x_46910, t93238, t93239, Value((y_46960 - 5.0)), t93240, (equal(c2_46965, get(G.C_30, NM(572), SITE(60900))) ? get(G.C_30, NM(39), SITE(60899)) : c2_46965), TX(13)); });
return undefined;
}
// topOf2 1460
Value f6684(Value km_47240, Value U2_47203) { 
return (f6683(U2_47203) ? Value((std::ceil((((num(km_47240) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_47240);
}
// max 2344
Value w6754(const Call& c) { (void)c;      
return Value(7000.0);
}
// back 2461
Value w6764(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2];  Value p_47770 = c[0]; Value S37_47771 = c[1]; Value D10_47772 = c[2]; 
Value W9_47773 = TX(5600); Value G17_47774 = TX(5601); Value st4_47775 = made(SHAPE(1136), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t95215 = p_47770; ({ const Value t95216[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t95217 = p_47770; ({ const Value t95218[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5602), TX(5603), TX(1796)}; invoke(t95217, NM(618), SITE(62215), t95218, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t95215, NM(307), SITE(62216), t95216, uint32_t(5)); }); });
(void)({ const Value t95219 = p_47770; ({ const Value t95220[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5258), TX(5253), Value(1.2)}; invoke(t95219, NM(307), SITE(62217), t95220, uint32_t(5)); }); });
for (Walk t95221(listed({get(self, NM(192), SITE(62218)), get(self, NM(121), SITE(62219)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t95221.next();) { const Value t95222 = listOf(t95221.now()); Value x_47782 = element(t95222, 0.0); Value y_47783 = element(t95222, 1.0); Value r4_47784 = element(t95222, 2.0);
{
(void)({ const Value t95223 = p_47770; ({ const Value t95224[] = {x_47782, y_47783, add(r4_47784, Value(4.0)), TX(5253)}; invoke(t95223, NM(262), SITE(62220), t95224, uint32_t(4)); }); });
(void)({ const Value t95225 = p_47770; ({ const Value t95226[] = {x_47782, y_47783, add(r4_47784, Value(3.0)), Value(1.6), TX(5604)}; invoke(t95225, NM(48), SITE(62221), t95226, uint32_t(5)); }); });
(void)({ const Value t95227 = p_47770; ({ const Value t95228[] = {x_47782, y_47783, add(r4_47784, Value(1.0)), TX(565), TX(5359)}; invoke(t95227, NM(838), SITE(62222), t95228, uint32_t(5)); }); });
}
}
(void)({ const Value t95229 = p_47770; ({ const Value t95230[] = {S37_47771, Value(65.0), made(SHAPE(1162), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_47773, G17_47774, W9_47773}), TX(5605)})}; invoke(t95229, NM(2583), SITE(62223), t95230, uint32_t(3)); }); });
(void)({ const Value t95231 = p_47770; ({ const Value t95232[] = {S37_47771, get(S37_47771, NM(24), SITE(62224)), get(S37_47771, NM(251), SITE(62225)), Value(65.5), Value(4.0), TX(5606)}; invoke(t95231, NM(1047), SITE(62226), t95232, uint32_t(6)); }); });
(void)({ const Value t95233 = p_47770; ({ const Value t95234[] = {S37_47771, Value(47.0), Value(13.0), W9_47773, made(SHAPE(1163), {st4_47775, TX(5607)})}; invoke(t95233, NM(2584), SITE(62227), t95234, uint32_t(5)); }); });
(void)({ const Value t95235 = p_47770; ({ const Value t95236[] = {add(TX(5517), get(S37_47771, NM(2585), SITE(62228))), Value(0.0), Value(14.0), Value(7.0), G17_47774, made(SHAPE(1166), {Value(46.0)})}; invoke(t95235, NM(109), SITE(62229), t95236, uint32_t(6)); }); });
const Value t95237 = listOf(get(self, NM(121), SITE(62230))); Value a2_47776 = element(t95237, 0.0); Value b_47777 = element(t95237, 1.0); Value r_47778 = element(t95237, 2.0);
(void)({ const Value t95238[] = {p_47770, a2_47776, b_47777, r_47778, Value(400.0), made(SHAPE(1190), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_47775, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_47222, undefined, t95238, uint32_t(6)); });
(void)({ const Value t95239 = p_47770; ({ const Value t95240[] = {get(U2_47203, NM(146), SITE(62231)), a2_47776, Value((num(b_47777) - 13.0)), Value(6.6), G17_47774}; invoke(t95239, NM(109), SITE(62232), t95240, uint32_t(5)); }); });
const Value t95241 = listOf(get(self, NM(192), SITE(62233))); Value l_47779 = element(t95241, 0.0); Value m3_47780 = element(t95241, 1.0); Value q2_47781 = element(t95241, 2.0);
(void)({ const Value t95242 = listed({listed({TX(5230), TX(1264), TX(1970), Value((-148.0)), Value(76.0)}), listed({TX(5226), TX(1972), TX(1710), Value((-38.0)), Value(76.0)}), listed({TX(3907), TX(10), TX(5239), Value(72.0), Value(76.0)})}); ({ const Value t95243[] = {Value(function(w6765, "", 2, {clk2_47192, p_47770, W9_47773, l_47779, q2_47781, m3_47780, G17_47774}, 2))}; invoke(t95242, NM(21), SITE(62234), t95243, uint32_t(1)); }); });
for (Walk t95244(listed({Value((-1.0)), Value(1.0)})); t95244.next();) { Value s2_47797 = t95244.now();
{ double i_47798 = 0.0;
for (; (i_47798 < 3.0); (i_47798 = (i_47798 + 1.0))) {
{
double x_47799 = (num(s2_47797) * 178.0); double y_47800 = (14.0 + (i_47798 * 19.0));
(void)({ const Value t95246 = p_47770; ({ const Value t95247[] = {Value(x_47799), Value(y_47800), Value(4.6), TX(5608)}; invoke(t95246, NM(262), SITE(62235), t95247, uint32_t(4)); }); });
(void)({ const Value t95248 = p_47770; ({ const Value t95249[] = {Value(x_47799), Value(y_47800), Value(3.0), TX(5604)}; invoke(t95248, NM(262), SITE(62236), t95249, uint32_t(4)); }); });
(void)({ const Value t95250 = p_47770; ({ const Value t95251[] = {TX(5609), Value(2.6), Value(x_47799), Value(y_47800), Value((x_47799 + (num(s2_47797) * 3.0))), Value((y_47800 - 7.0))}; invoke(t95250, NM(49), SITE(62237), t95251, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// live 2589
Value w6775(const Call& c) { (void)c;   const Value SANS3_47206 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2];  Value p_47858 = c[0]; Value S37_47859 = c[1]; Value D10_47860 = c[2]; Value v_47861 = c[3]; 
Value t_47862 = get(v_47861, NM(153), SITE(62324)); Value I2_47863 = TX(5637);
(void)({ const Value t95408 = p_47858; ({ const Value t95409[] = {Value(toStr(get(v_47861, NM(1045), SITE(62325)))), Value((-45.5)), Value(60.0), Value(11.5), I2_47863, ({ Obj* t95410 = object(2); copyInto(t95410, SANS3_47206); t95410->put(NM(2433), Value(25.0)); Value{t95410}; })}; invoke(t95408, NM(2582), SITE(62326), t95409, uint32_t(6)); }); });
(void)({ const Value t95411 = p_47858; ({ const Value t95412[] = {get(v_47861, NM(38), SITE(62327)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t95413 = v_47861; ({ const Value t95414[] = {I2_47863, TX(5638)}; invoke(t95413, NM(269), SITE(62328), t95414, uint32_t(2)); }); }), ({ Obj* t95415 = object(2); copyInto(t95415, SANS3_47206); t95415->put(NM(2433), Value(9.0)); Value{t95415}; })}; invoke(t95411, NM(2582), SITE(62329), t95412, uint32_t(6)); }); });
(void)({ const Value t95416 = p_47858; ({ const Value t95417[] = {Value(106.0), Value((-49.0)), ({ const Value t95418[] = {Value(((-120.0) + (240.0 * num(({ const Value t95419[] = {Value((num((truthy(get(v_47861, NM(132), SITE(62331))) ? ({ const Value t95420 = get(t_47862, NM(2541), SITE(62330)); truthy(t95420) ? t95420 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95419, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95418, uint32_t(1)); }), TX(5273), Value(33.0), Value(2.6), TX(5622), Value(8.0)}; invoke(t95416, NM(681), SITE(62332), t95417, uint32_t(8)); }); });
(void)({ const Value t95421 = p_47858; ({ const Value t95422[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5639)}; invoke(t95421, NM(262), SITE(62333), t95422, uint32_t(4)); }); });
(void)({ const Value t95423 = p_47858; ({ const Value t95424[] = {Value(106.0), Value(47.0), ({ const Value t95425[] = {Value(((-120.0) + (240.0 * num(({ const Value t95426[] = {Value(((num(({ const Value t95427 = get(t_47862, NM(2540), SITE(62334)); !t95427.none() ? t95427 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95426, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95425, uint32_t(1)); }), TX(5273), Value(33.0), Value(2.6), TX(5622), Value(8.0)}; invoke(t95423, NM(681), SITE(62335), t95424, uint32_t(8)); }); });
(void)({ const Value t95428 = p_47858; ({ const Value t95429[] = {Value(106.0), Value(47.0), Value(5.0), TX(5639)}; invoke(t95428, NM(262), SITE(62336), t95429, uint32_t(4)); }); });
(void)({ const Value t95430 = p_47858; ({ const Value t95431[] = {Value((-48.0)), Value(0.0), ({ const Value t95432 = p_47858; ({ const Value t95433[] = {S37_47859, get(v_47861, NM(0), SITE(62337))}; invoke(t95432, NM(1425), SITE(62338), t95433, uint32_t(2)); }); }), TX(5273), Value(78.0), Value(4.0), TX(5622), Value(16.0)}; invoke(t95430, NM(681), SITE(62339), t95431, uint32_t(8)); }); });
(void)({ const Value t95434 = p_47858; ({ const Value t95435[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t95436 = p_47858; ({ const Value t95437[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5640), TX(1796)}; invoke(t95436, NM(618), SITE(62340), t95437, uint32_t(6)); }); })}; invoke(t95434, NM(262), SITE(62341), t95435, uint32_t(4)); }); });
return undefined;
}
// tape2 2902
Value f6801(Value s2_48061, double x_48062, double y_48063, double w_48064, Value p_48056) { 
(void)({ const Value t95952 = p_48056; ({ const Value t95953[] = {Value((x_48062 - (w_48064 / 2.0))), Value((y_48063 - 6.0)), Value(w_48064), Value(12.0), Value(1.0), TX(5738), TX(5351), Value(0.5)}; invoke(t95952, NM(113), SITE(62641), t95953, uint32_t(8)); }); });
(void)({ const Value t95954 = p_48056; ({ const Value t95955[] = {s2_48061, Value(x_48062), Value(y_48063), Value(8.4), TX(5722), made(SHAPE(1197), {TX(5716), Value(700.0), Value((w_48064 - 4.0)), Value(4.5)})}; invoke(t95954, NM(109), SITE(62642), t95955, uint32_t(6)); }); });
return undefined;
}
// function 3177
Value w6825(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48236 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48241 = c.fn->held_()[3]; const Value hub2_48242 = c.fn->held_()[4];  Value f3_48243 = c[0]; Value i_48244 = c[1]; 
const Value t96355 = listOf(element(get(self, NM(1191), SITE(62867)), i_48244)); Value X_48245 = element(t96355, 0.0); Value y_48246 = element(t96355, 1.0);
(void)({ const Value t96356 = p_48236; ({ const Value t96357[] = {X_48245, y_48246, ({ const Value t96358[] = {Value(((-120.0) + (240.0 * num(({ const Value t96359[] = {f3_48243, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96359, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96358, uint32_t(1)); }), TX(5273), Value(22.0), Value(2.0), N8_48241, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96356, NM(681), SITE(62868), t96357, uint32_t(9)); }); });
(void)({ const Value t96360 = p_48236; ({ const Value t96361[] = {X_48245, y_48246, Value(5.0), hub2_48242}; invoke(t96360, NM(262), SITE(62869), t96361, uint32_t(4)); }); });
(void)({ const Value t96362 = p_48236; ({ const Value t96363[] = {X_48245, y_48246, Value(5.0), Value(0.7), TX(5694)}; invoke(t96362, NM(48), SITE(62870), t96363, uint32_t(5)); }); });
return undefined;
}
// two 4866
Value w6964(const Call& c) { (void)c;     Value D10_49053 = c[0]; 
return (equal(get(get(D10_49053, NM(1072), SITE(63835)), NM(2099), SITE(63836)), TX(1203)) ? TX(5880) : TX(5240));
}
// live 4891
Value w6966(const Call& c) { Globals& G = *now_; (void)c;     Value p_49056 = c[0]; Value S37_49057 = c[1]; Value D10_49058 = c[2]; Value v_49059 = c[3]; 
(void)({ const Value t97876 = p_49056; ({ const Value t97877[] = {Value(0.0), Value(0.0), ({ const Value t97878 = p_49056; ({ const Value t97879[] = {S37_49057, get(v_49059, NM(0), SITE(63846))}; invoke(t97878, NM(1425), SITE(63847), t97879, uint32_t(2)); }); }), TX(5273), Value(88.0), Value(6.0), TX(5886), Value(16.0)}; invoke(t97876, NM(681), SITE(63848), t97877, uint32_t(8)); }); });
(void)({ const Value t97880 = p_49056; ({ const Value t97881[] = {Value(0.0), Value(0.0), Value(9.0), TX(5887)}; invoke(t97880, NM(262), SITE(63849), t97881, uint32_t(4)); }); });
(void)({ const Value t97882 = p_49056; ({ const Value t97883[] = {get(v_49059, NM(38), SITE(63850)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t97884 = v_49059; ({ const Value t97885[] = {TX(507), TX(5884)}; invoke(t97884, NM(269), SITE(63851), t97885, uint32_t(2)); }); }), G.DIN_159}; invoke(t97882, NM(2582), SITE(63852), t97883, uint32_t(6)); }); });
(void)({ const Value t97886[] = {p_49056, get(v_49059, NM(1045), SITE(63853)), Value(0.0), Value(72.0), Value(24.0), TX(507), Value(54.0)}; call(G.num2_165, undefined, t97886, uint32_t(7)); });
(void)({ const Value t97887 = p_49056; ({ const Value t97888[] = {get(v_49059, NM(2590), SITE(63854)), Value(0.0), Value(90.0), Value(8.0), TX(5885)}; invoke(t97887, NM(39), SITE(63855), t97888, uint32_t(5)); }); });
return undefined;
}
// back 6372
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49702 = c[0]; Value S37_49703 = c[1]; 
(void)({ const Value t100105 = p_49702; ({ const Value t100106[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5492), TX(6023), Value(1.4)}; invoke(t100105, NM(307), SITE(65256), t100106, uint32_t(5)); }); });
(void)({ const Value t100107 = p_49702; ({ const Value t100108[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t100109 = p_49702; ({ const Value t100110[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6312), TX(6313)}; invoke(t100109, NM(618), SITE(65257), t100110, uint32_t(6)); }); }), TX(6314)}; invoke(t100107, NM(307), SITE(65258), t100108, uint32_t(4)); }); });
for (Walk t100111(listed({Value((-1.0)), Value(1.0)})); t100111.next();) { Value m3_49706 = t100111.now();
(void)({ const Value t100112 = p_49702; ({ const Value t100113[] = {listed({Value((num(m3_49706) * 128.0)), Value((-80.0)), Value((num(m3_49706) * 104.0)), Value((-62.0)), Value((num(m3_49706) * 112.0)), Value(72.0), Value((num(m3_49706) * 118.0)), Value(90.0), Value((num(m3_49706) * 140.0)), Value(66.0)}), Value(0.0), TX(6315), TX(6316), Value(1.2)}; invoke(t100112, NM(307), SITE(65259), t100113, uint32_t(5)); }); });
}
(void)({ const Value t100114 = p_49702; ({ const Value t100115[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6317), TX(6316), Value(1.2)}; invoke(t100114, NM(307), SITE(65260), t100115, uint32_t(5)); }); });
(void)({ const Value t100116 = p_49702; ({ const Value t100117[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6318), TX(6316), Value(1.2)}; invoke(t100116, NM(307), SITE(65261), t100117, uint32_t(5)); }); });
(void)({ const Value t100118[] = {Value(40.0), Value(function(w7092, "", 2, {p_49702, S37_49703, self}, 2))}; call(G.rowOf_167, undefined, t100118, uint32_t(2)); });
double n3_49704 = ({ Value t100119 = get(S37_49703, NM(251), SITE(65262)); (num(t100119) / num(get(S37_49703, NM(2605), SITE(65263)))); }); Value e_49705 = ({ const Value t100120 = p_49702; ({ const Value t100121[] = {S37_49703, Value((192.0 / n3_49704)), Value(8.0)}; invoke(t100120, NM(331), SITE(65264), t100121, uint32_t(3)); }); });
{ Value i_49709 = Value(0.0);
for (; less(i_49709, Value(n3_49704), 2); (void)(i_49709 = add(i_49709, e_49705))) {
{
double f3_49710 = (num(i_49709) / n3_49704);
(void)({ const Value t100123 = p_49702; ({ const Value t100124[] = {Value(({ double t100126 = ({ Value t100125 = i_49709; (num(t100125) * num(get(S37_49703, NM(2605), SITE(65265)))); }); (t100126 / num(get(S37_49703, NM(2585), SITE(65266)))); })), ({ const Value t100127 = self; ({ const Value t100128[] = {Value(f3_49710)}; invoke(t100127, NM(114), SITE(65267), t100128, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t100130 = ({ Value t100129 = i_49709; (num(t100129) * num(get(S37_49703, NM(2605), SITE(65268)))); }); less(Value(t100130), get(S37_49703, NM(24), SITE(65269)), 3); }) ? TX(6319) : TX(6320)), ({ Obj* t100131 = object(2); copyInto(t100131, G.SQUARE_161); t100131->put(NM(153), Value(0.12)); Value{t100131}; })}; invoke(t100123, NM(2582), SITE(65270), t100124, uint32_t(6)); }); });
}
} }
(void)({ const Value t100132 = p_49702; ({ const Value t100133[] = {add(TX(5270), get(S37_49703, NM(2585), SITE(65271))), Value(84.0), Value(21.0), Value(8.0), TX(6321)}; invoke(t100132, NM(109), SITE(65272), t100133, uint32_t(5)); }); });
return undefined;
}
// function 7326
Value w7185(const Call& c) { (void)c;   const Value c2_50205 = c.fn->held_()[0];  Value i_50207 = c[0]; 
return ({ const Value t101428[] = {({ const Value t101429 = c2_50205; ({ const Value t101430[] = {i_50207, add(i_50207, Value(2.0))}; invoke(t101429, NM(232), SITE(66505), t101430, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(66504)), undefined, t101428, uint32_t(2)); });
}
// on 7440
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value p_50296 = c[0]; Value v_50297 = c[1]; 
(void)({ const Value t101546 = p_50296; ({ const Value t101547[] = {TX(238), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_50297, NM(468), SITE(66584)), Value(0.1), 0) ? TX(6439) : TX(6440))}; invoke(t101546, NM(1540), SITE(66585), t101547, uint32_t(5)); }); });
(void)({ const Value t101548 = p_50296; ({ const Value t101549[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6441)}; invoke(t101548, NM(245), SITE(66586), t101549, uint32_t(5)); }); });
(void)({ const Value t101550 = p_50296; ({ const Value t101551[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t101552[] = {get(v_50297, NM(468), SITE(66587))}; call(G.clamp3_180, undefined, t101552, uint32_t(1)); })))), Value(0.84), (less(get(v_50297, NM(468), SITE(66588)), Value(0.1), 0) ? TX(6439) : TX(6440))}; invoke(t101550, NM(245), SITE(66589), t101551, uint32_t(5)); }); });
return undefined;
}
// on 7735
Value w7236(const Call& c) { Globals& G = *now_; (void)c;     Value p_50406 = c[0]; Value v_50407 = c[1]; 
Value I2_50408 = TX(6475);
(void)({ const Value t101745 = p_50406; ({ const Value t101746[] = {TX(238), Value((-7.2)), Value(0.0), Value(1.9), I2_50408}; invoke(t101745, NM(1540), SITE(66750), t101746, uint32_t(5)); }); });
(void)({ const Value t101747[] = {p_50406, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_50407, NM(468), SITE(66751)), I2_50408, TX(6476)}; call(G.bar_206, undefined, t101747, uint32_t(8)); });
(void)({ const Value t101748 = p_50406; ({ const Value t101749[] = {TX(5713), Value(1.2), Value(0.0), Value(1.9), I2_50408}; invoke(t101748, NM(1540), SITE(66752), t101749, uint32_t(5)); }); });
(void)({ const Value t101750[] = {p_50406, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_50407, NM(1509), SITE(66753))) - 40.0) / 90.0)), (less(get(v_50407, NM(1509), SITE(66754)), Value(116.0), 1) ? TX(6477) : I2_50408), TX(6476)}; call(G.bar_206, undefined, t101750, uint32_t(8)); });
return undefined;
}
// span2 10640
Value w7534(const Call& c) { (void)c;     Value L3_51736 = c[0]; Value v_51737 = c[1]; Value way3_51738 = c[2]; 
double a2_51739 = 9.0; double b_51740 = (-9.0);
for (Walk t104586(L3_51736); t104586.next();) { Value l_51741 = t104586.now();
{ double i_51742 = 0.0; double j_51743 = (num(lengthOf(l_51741, SITE(69219))) - 1.0);
for (; ({ double t104589 = i_51742; less(Value(t104589), lengthOf(l_51741, SITE(69220)), 0); }); (void)(j_51743 = ({ const double t104587 = i_51742; i_51742 = (t104587 + 1.0); t104587; }))) {
{
Value p_51744 = element(l_51741, j_51743); Value q2_51745 = element(l_51741, i_51742);
if (({ bool t104590 = less(element(p_51744, way3_51738), v_51737, 1); !(t104590 == less(element(q2_51745, way3_51738), v_51737, 1)); })) {
{
Value x_51746 = ({ Value t104595 = element(p_51744, (1.0 - num(way3_51738))); add(t104595, Value(({ double t104594 = ({ double t104592 = ({ Value t104591 = element(q2_51745, (1.0 - num(way3_51738))); (num(t104591) - num(element(p_51744, (1.0 - num(way3_51738))))); }); (t104592 * (num(v_51737) - num(element(p_51744, way3_51738)))); }); (t104594 / ({ Value t104593 = element(q2_51745, way3_51738); (num(t104593) - num(element(p_51744, way3_51738))); })); }))); });
(void)(a2_51739 = Jmin(a2_51739, num(x_51746)));
(void)(b_51740 = Jmax(b_51740, num(x_51746)));
}
}
}
} }
}
return (({ double t104596 = b_51740; (t104596 > a2_51739); }) ? listed({Value(a2_51739), Value(b_51740)}) : null);
}
// function 12008
Value w7595(const Call& c) { (void)c;   const Value n3_51962 = c.fn->held_()[0]; const Value q2_51961 = c.fn->held_()[1];  Value o_51963 = c[0]; Value m3_51964 = c[1]; 
return Value((((less(m3_51964, n3_51962, 0) && ({ double t104945 = std::fabs(({ Value t104943 = get(o_51963, NM(78), SITE(69502)); (num(t104943) - num(get(q2_51961, NM(78), SITE(69503)))); })); (t104945 < (num(({ Value t104944 = get(o_51963, NM(371), SITE(69504)); add(t104944, get(q2_51961, NM(371), SITE(69505))); })) * 1.1)); })) && ({ Value t104946 = get(o_51963, NM(218), SITE(69506)); less(t104946, Value((num(get(q2_51961, NM(363), SITE(69507))) * 1.25)), 0); })) && ({ Value t104947 = get(q2_51961, NM(218), SITE(69508)); less(t104947, Value((num(get(o_51963, NM(363), SITE(69509))) * 1.25)), 0); })));
}
// wAt 12623
Value f7631(double b_52227, double H6_52224) { Globals& G = *now_; 
return ({ const Value t105712[] = {Value(4.2), Value(2.5), Value((b_52227 / H6_52224))}; call(G.mix3_257, undefined, t105712, uint32_t(3)); });
}
// dykewalk 12947
Value w7662(const Call& c) { (void)c;     Value K_52409 = c[0]; Value q2_52410 = c[1]; Value T5_52411 = c[2]; 
if ((less(get(get(K_52409, NM(192), SITE(70272)), NM(378), SITE(70273)), Value((-4.0)), 1) && less(get(get(K_52409, NM(151), SITE(70274)), NM(134), SITE(70275)), Value(0.4), 0))) {
(void)({ const Value t106021 = K_52409; ({ const Value t106022[] = {q2_52410, Value(90.0), Value(1.3), ({ const Value t106023 = K_52409; ({ const Value t106024[] = {get(q2_52410, NM(141), SITE(70276))}; invoke(t106023, NM(379), SITE(70277), t106024, uint32_t(1)); }); }), (less(({ const Value t106025 = T5_52411; ({ const Value t106026[] = {Value(2.0)}; invoke(t106025, NM(158), SITE(70278), t106026, uint32_t(1)); }); }), Value(0.5), 0) ? TX(841) : null), (less(({ const Value t106029 = T5_52411; ({ const Value t106030[] = {Value(3.0)}; invoke(t106029, NM(158), SITE(70281), t106030, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t106027 = K_52409; ({ const Value t106028[] = {add(get(q2_52410, NM(141), SITE(70279)), Value(5.0))}; invoke(t106027, NM(379), SITE(70280), t106028, uint32_t(1)); }); }) : null)}; invoke(t106021, NM(1515), SITE(70282), t106022, uint32_t(6)); }); });
}
return undefined;
}
// spikes 13273
Value w7699(const Call& c) { (void)c;     Value P15_52591 = c[0]; Value l_52592 = c[1]; Value q2_52593 = c[2]; 
const Value t106523 = P15_52591; needObject(t106523); Value c2_52594 = get(t106523, NM(160), SITE(70507));
(void)({ const Value t106524 = c2_52594; invoke(t106524, NM(180), SITE(70508), nullptr, uint32_t(0)); });
for (Walk t106525(l_52592); t106525.next();) { const Value t106526 = listOf(t106525.now()); Value a2_52595 = element(t106526, 0.0); Value b_52596 = element(t106526, 1.0); Value w_52597 = element(t106526, 2.0); Value h4_52598 = element(t106526, 3.0);
{
(void)({ const Value t106527 = c2_52594; ({ const Value t106528[] = {({ const Value t106529 = P15_52591; ({ const Value t106530[] = {Value((num(a2_52595) - (num(w_52597) / 2.0)))}; invoke(t106529, NM(114), SITE(70509), t106530, uint32_t(1)); }); }), ({ const Value t106531 = P15_52591; ({ const Value t106532[] = {b_52596}; invoke(t106531, NM(271), SITE(70510), t106532, uint32_t(1)); }); })}; invoke(t106527, NM(187), SITE(70511), t106528, uint32_t(2)); }); });
(void)({ const Value t106533 = c2_52594; ({ const Value t106534[] = {({ const Value t106535 = P15_52591; ({ const Value t106536[] = {Value((num(a2_52595) - (num(w_52597) * 0.4)))}; invoke(t106535, NM(114), SITE(70512), t106536, uint32_t(1)); }); }), ({ const Value t106537 = P15_52591; ({ const Value t106538[] = {add(b_52596, Value((num(h4_52598) * 0.34)))}; invoke(t106537, NM(271), SITE(70513), t106538, uint32_t(1)); }); })}; invoke(t106533, NM(186), SITE(70514), t106534, uint32_t(2)); }); });
(void)({ const Value t106539 = c2_52594; ({ const Value t106540[] = {({ const Value t106541 = P15_52591; ({ const Value t106542[] = {Value((num(a2_52595) - (num(w_52597) * 0.62)))}; invoke(t106541, NM(114), SITE(70515), t106542, uint32_t(1)); }); }), ({ const Value t106543 = P15_52591; ({ const Value t106544[] = {add(b_52596, Value((num(h4_52598) * 0.36)))}; invoke(t106543, NM(271), SITE(70516), t106544, uint32_t(1)); }); })}; invoke(t106539, NM(186), SITE(70517), t106540, uint32_t(2)); }); });
(void)({ const Value t106545 = c2_52594; ({ const Value t106546[] = {({ const Value t106547 = P15_52591; ({ const Value t106548[] = {a2_52595}; invoke(t106547, NM(114), SITE(70518), t106548, uint32_t(1)); }); }), ({ const Value t106549 = P15_52591; ({ const Value t106550[] = {add(b_52596, h4_52598)}; invoke(t106549, NM(271), SITE(70519), t106550, uint32_t(1)); }); })}; invoke(t106545, NM(186), SITE(70520), t106546, uint32_t(2)); }); });
(void)({ const Value t106551 = c2_52594; ({ const Value t106552[] = {({ const Value t106553 = P15_52591; ({ const Value t106554[] = {add(a2_52595, Value((num(w_52597) * 0.62)))}; invoke(t106553, NM(114), SITE(70521), t106554, uint32_t(1)); }); }), ({ const Value t106555 = P15_52591; ({ const Value t106556[] = {add(b_52596, Value((num(h4_52598) * 0.36)))}; invoke(t106555, NM(271), SITE(70522), t106556, uint32_t(1)); }); })}; invoke(t106551, NM(186), SITE(70523), t106552, uint32_t(2)); }); });
(void)({ const Value t106557 = c2_52594; ({ const Value t106558[] = {({ const Value t106559 = P15_52591; ({ const Value t106560[] = {add(a2_52595, Value((num(w_52597) * 0.4)))}; invoke(t106559, NM(114), SITE(70524), t106560, uint32_t(1)); }); }), ({ const Value t106561 = P15_52591; ({ const Value t106562[] = {add(b_52596, Value((num(h4_52598) * 0.34)))}; invoke(t106561, NM(271), SITE(70525), t106562, uint32_t(1)); }); })}; invoke(t106557, NM(186), SITE(70526), t106558, uint32_t(2)); }); });
(void)({ const Value t106563 = c2_52594; ({ const Value t106564[] = {({ const Value t106565 = P15_52591; ({ const Value t106566[] = {add(a2_52595, Value((num(w_52597) / 2.0)))}; invoke(t106565, NM(114), SITE(70527), t106566, uint32_t(1)); }); }), ({ const Value t106567 = P15_52591; ({ const Value t106568[] = {b_52596}; invoke(t106567, NM(271), SITE(70528), t106568, uint32_t(1)); }); })}; invoke(t106563, NM(186), SITE(70529), t106564, uint32_t(2)); }); });
(void)({ const Value t106569 = c2_52594; invoke(t106569, NM(185), SITE(70530), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106572 = ({ const Value t106570 = P15_52591; ({ const Value t106571[] = {q2_52593}; invoke(t106570, NM(194), SITE(70531), t106571, uint32_t(1)); }); }); set(c2_52594, NM(27), t106572, SITE(70532)); t106572; });
(void)({ const Value t106573 = c2_52594; invoke(t106573, NM(182), SITE(70533), nullptr, uint32_t(0)); });
if (less(get(P15_52591, NM(265), SITE(70534)), Value(1.2), 1)) {
{
(void)({ const Value t106574 = get(P15_52591, NM(384), SITE(70535)); set(c2_52594, NM(179), t106574, SITE(70536)); t106574; });
(void)({ const double t106575 = 0.7; set(c2_52594, NM(183), Value(t106575), SITE(70537)); t106575; });
(void)({ const Value t106576 = c2_52594; invoke(t106576, NM(184), SITE(70538), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13507
Value w7715(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_52659 = c.fn->held_()[0];  Value K_52660 = c[0]; Value n3_52661 = c[1]; Value z_52662 = c[2]; Value i0_52663 = c[3]; Value N8_52664 = c[4]; Value x02_52665 = c[5]; Value dx_52666 = c[6]; Value SP_52667 = c[7]; Value Y_52668 = c[8]; 
(void)({ const Value t106695[] = {K_52660, n3_52661, z_52662, i0_52663, N8_52664, x02_52665, dx_52666, SP_52667, Y_52668}; call(first3_52659, undefined, t106695, uint32_t(9)); });
Value A3_52669 = ({ Value t106696 = get(K_52660, NM(400), SITE(70638)); element(t106696, get(K_52660, NM(401), SITE(70639))); }); Value B13_52670 = ({ Value t106697 = get(K_52660, NM(400), SITE(70640)); element(t106697, get(K_52660, NM(403), SITE(70641))); });
if (!truthy(({ const Value t106700 = ({ const Value t106699 = ({ const Value t106698 = get(A3_52669, NM(2728), SITE(70642)); truthy(t106698) ? t106698 : get(B13_52670, NM(2728), SITE(70643)); }); truthy(t106699) ? t106699 : get(A3_52669, NM(2729), SITE(70644)); }); truthy(t106700) ? t106700 : get(B13_52670, NM(2729), SITE(70645)); }))) {
return undefined;
}
Value q2_52671 = Value(function(w7716, "q2", 1, {}, 2));
if (truthy(({ const Value t106701 = get(A3_52669, NM(2729), SITE(70646)); truthy(t106701) ? t106701 : get(B13_52670, NM(2729), SITE(70647)); }))) {
{
if ((equal(z_52662, Value(480.0)) || equal(z_52662, Value(260.0)))) {
(void)f173(K_52660, made(SHAPE(1294), {Value((equal(z_52662, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7717, "sure", 1, {K_52660, z_52662}, 2)), add(Value(90.0), z_52662), Value(112.0), Value(true), Value(function(w7718, "has", 1, {}, 2)), G.blocks_589}));
}
if ((!truthy(get(A3_52669, NM(2728), SITE(70648))) && !truthy(get(B13_52670, NM(2728), SITE(70649))))) {
return undefined;
}
}
}
if ((equal(z_52662, Value(900.0)) || equal(z_52662, Value(480.0)))) {
(void)f173(K_52660, made(SHAPE(1294), {Value((equal(z_52662, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7719, "sure", 1, {K_52660, z_52662}, 2)), add(Value(90.0), z_52662), Value(112.0), Value(true), q2_52671, G.blocks_589}));
}
if (equal(z_52662, Value(150.0))) {
(void)f173(K_52660, made(SHAPE(454), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_52671, G.oldfront_588}));
}
if (equal(z_52662, Value(53.0))) {
(void)f173(K_52660, made(SHAPE(1295), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_52671, G.promenade_590}));
}
return undefined;
}
// larkOf 14025
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value i_52961 = c[0]; 
return (equal(({ const Value t107475[] = {TX(146), i_52961}; call(G.kindOf_641, undefined, t107475, uint32_t(2)); }), TX(147)) ? TX(6633) : (truthy(Jmod(num(({ const Value t107474 = get(i_52961, NM(137), SITE(71163)); truthy(t107474) ? t107474 : Value(0.0); })), 2.0)) ? TX(6634) : TX(6635)));
}
// function 14035
Value w7790(const Call& c) { Globals& G = *now_; (void)c;     Value x_52973 = c[0]; 
return ({ Value t107496 = ({ const Value t107494 = G.SWEPT_642; ({ const Value t107495[] = {x_52973, Value(19.4)}; invoke(t107494, NM(203), SITE(71176), t107495, uint32_t(2)); }); }); add(t107496, get(G.SWEPT_642, NM(227), SITE(71177))); });
}
// q2 14761
Value f7868(Value l_53352, Value f3_53353, Value c2_53345, Value x_53339, Value m3_53341, Value y_53340) { 
(void)({ const Value t108517 = c2_53345; invoke(t108517, NM(180), SITE(71787), nullptr, uint32_t(0)); });
(void)({ const Value t108518 = l_53352; ({ const Value t108519[] = {Value(function(w7869, "", 2, {c2_53345, x_53339, m3_53341, y_53340}, 2))}; invoke(t108518, NM(21), SITE(71788), t108519, uint32_t(1)); }); });
(void)({ const Value t108520 = c2_53345; invoke(t108520, NM(185), SITE(71789), nullptr, uint32_t(0)); });
(void)({ const Value t108521 = f3_53353; set(c2_53345, NM(27), t108521, SITE(71790)); t108521; });
(void)({ const Value t108522 = c2_53345; invoke(t108522, NM(182), SITE(71791), nullptr, uint32_t(0)); });
(void)({ const Value t108523 = c2_53345; invoke(t108523, NM(184), SITE(71792), nullptr, uint32_t(0)); });
return undefined;
}
// sawmill 15077
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value K_53595 = c[0]; Value i_53596 = c[1]; Value T5_53597 = c[2]; 
const Value t109124 = K_53595; needObject(t109124); Value c2_53598 = get(t109124, NM(160), SITE(72217)); const Value t109125 = T5_53597; needObject(t109125); Value m3_53599 = get(t109125, NM(265), SITE(72218)); Value X_53600 = get(t109125, NM(114), SITE(72219)); Value y_53601 = get(t109125, NM(8), SITE(72220)); Value mat5_53602 = get(t109125, NM(270), SITE(72221));
(void)({ const Value t109126 = get(T5_53597, NM(49), SITE(72222)); set(c2_53598, NM(179), t109126, SITE(72223)); t109126; });
(void)({ const double t109127 = 0.8; set(c2_53598, NM(183), Value(t109127), SITE(72224)); t109127; });
(void)({ const Value t109128 = c2_53598; invoke(t109128, NM(180), SITE(72225), nullptr, uint32_t(0)); });
(void)({ const Value t109129 = c2_53598; ({ const Value t109130[] = {X_53600, Value((num(y_53601) - (5.0 * num(m3_53599)))), Value((24.0 * num(m3_53599))), Value((5.4 * num(m3_53599)))}; invoke(t109129, NM(245), SITE(72226), t109130, uint32_t(4)); }); });
(void)({ const Value t109132 = ({ const Value t109131[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_53602, undefined, t109131, uint32_t(1)); }); set(c2_53598, NM(27), t109132, SITE(72227)); t109132; });
(void)({ const Value t109133 = c2_53598; invoke(t109133, NM(182), SITE(72228), nullptr, uint32_t(0)); });
(void)({ const Value t109134 = c2_53598; invoke(t109134, NM(184), SITE(72229), nullptr, uint32_t(0)); });
(void)({ const Value t109135 = c2_53598; invoke(t109135, NM(180), SITE(72230), nullptr, uint32_t(0)); });
(void)({ const Value t109136 = c2_53598; ({ const Value t109137[] = {Value((num(X_53600) - num(m3_53599))), Value((num(y_53601) - (4.8 * num(m3_53599))))}; invoke(t109136, NM(187), SITE(72231), t109137, uint32_t(2)); }); });
(void)({ const Value t109138 = c2_53598; ({ const Value t109139[] = {add(X_53600, Value((2.0 * num(m3_53599)))), Value((num(y_53601) - (8.4 * num(m3_53599))))}; invoke(t109138, NM(186), SITE(72232), t109139, uint32_t(2)); }); });
(void)({ const Value t109140 = c2_53598; ({ const Value t109141[] = {add(X_53600, Value((22.0 * num(m3_53599)))), Value((num(y_53601) - (8.4 * num(m3_53599))))}; invoke(t109140, NM(186), SITE(72233), t109141, uint32_t(2)); }); });
(void)({ const Value t109142 = c2_53598; ({ const Value t109143[] = {add(X_53600, Value((25.0 * num(m3_53599)))), Value((num(y_53601) - (4.8 * num(m3_53599))))}; invoke(t109142, NM(186), SITE(72234), t109143, uint32_t(2)); }); });
(void)({ const Value t109144 = c2_53598; invoke(t109144, NM(185), SITE(72235), nullptr, uint32_t(0)); });
(void)({ const Value t109147 = (less(get(K_53595, NM(358), SITE(72236)), Value(0.3), 1) ? ({ const Value t109145[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53602, undefined, t109145, uint32_t(1)); }) : ({ const Value t109146[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_53602, undefined, t109146, uint32_t(1)); })); set(c2_53598, NM(27), t109147, SITE(72237)); t109147; });
(void)({ const Value t109148 = c2_53598; invoke(t109148, NM(182), SITE(72238), nullptr, uint32_t(0)); });
(void)({ const Value t109149 = c2_53598; invoke(t109149, NM(184), SITE(72239), nullptr, uint32_t(0)); });
(void)({ const Value t109151 = ({ const Value t109150[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_53602, undefined, t109150, uint32_t(1)); }); set(c2_53598, NM(27), t109151, SITE(72240)); t109151; });
(void)({ const Value t109152 = c2_53598; ({ const Value t109153[] = {add(X_53600, Value((3.0 * num(m3_53599)))), Value((num(y_53601) - (3.8 * num(m3_53599)))), Value((9.0 * num(m3_53599))), Value((4.0 * num(m3_53599)))}; invoke(t109152, NM(46), SITE(72241), t109153, uint32_t(4)); }); });
for (Walk t109154(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t109154.next();) { const Value t109155 = listOf(t109154.now()); Value a2_53603 = element(t109155, 0.0); Value n3_53604 = element(t109155, 1.0);
{ double b_53605 = 0.0;
for (; (b_53605 < 4.0); (b_53605 = (b_53605 + 1.0))) {
{ double e_53606 = 0.0;
for (; ({ double t109158 = e_53606; (t109158 < (num(n3_53604) - b_53605)); }); (e_53606 = (e_53606 + 1.0))) {
{
(void)({ const Value t109159 = c2_53598; invoke(t109159, NM(180), SITE(72242), nullptr, uint32_t(0)); });
(void)({ const Value t109160 = c2_53598; ({ const Value t109161[] = {add(X_53600, Value((num(add(a2_53603, Value((({ double t109162 = e_53606; (t109162 + (b_53605 / 2.0)); }) * 1.05)))) * num(m3_53599)))), Value((num(y_53601) - ((0.5 + (b_53605 * 0.9)) * num(m3_53599)))), Value((0.5 * num(m3_53599))), Value(0.0), Value(G.TAU11_676)}; invoke(t109160, NM(196), SITE(72243), t109161, uint32_t(5)); }); });
(void)({ const Value t109165 = ({ const Value t109163[] = {(truthy(double(i32(({ double t109164 = e_53606; (t109164 + b_53605); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_53602, undefined, t109163, uint32_t(1)); }); set(c2_53598, NM(27), t109165, SITE(72244)); t109165; });
(void)({ const Value t109166 = c2_53598; invoke(t109166, NM(182), SITE(72245), nullptr, uint32_t(0)); });
(void)({ const Value t109167 = c2_53598; invoke(t109167, NM(184), SITE(72246), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// spires 16811
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value K_54320 = c[0]; Value i_54321 = c[1]; Value T5_54322 = c[2]; 
Value g_54323 = ({ const Value t111470 = K_54320; ({ const Value t111471[] = {Value(0.3), get(T5_54322, NM(265), SITE(73919))}; invoke(t111470, NM(34), SITE(73920), t111471, uint32_t(2)); }); }); Value P15_54324 = f139(K_54320, T5_54322, made(SHAPE(850), {g_54323}));
{ double e_54325 = 0.0;
for (; (e_54325 < 30.0); (e_54325 = (e_54325 + 1.0))) {
{
double a2_54326 = ({ double t111475 = ((e_54325 - 15.0) * 21.0); (t111475 + (9.0 * num(({ const Value t111473 = T5_54322; ({ const Value t111474[] = {Value(1.0), Value(e_54325)}; invoke(t111473, NM(158), SITE(73921), t111474, uint32_t(2)); }); })))); }); double h4_54327 = (17.0 + (12.0 * num(({ const Value t111476 = T5_54322; ({ const Value t111477[] = {Value(2.0), Value(e_54325)}; invoke(t111476, NM(158), SITE(73922), t111477, uint32_t(2)); }); })))); double w_54328 = (18.0 + (8.0 * num(({ const Value t111478 = T5_54322; ({ const Value t111479[] = {Value(3.0), Value(e_54325)}; invoke(t111478, NM(158), SITE(73923), t111479, uint32_t(2)); }); })))); Value q2_54329 = ({ const Value t111480 = T5_54322; ({ const Value t111481[] = {Value(4.0), Value(e_54325)}; invoke(t111480, NM(158), SITE(73924), t111481, uint32_t(2)); }); });
(void)({ const Value t111482 = P15_54324; ({ const Value t111483[] = {Value(a2_54326), Value((-3.0)), Value(w_54328), Value(h4_54327), (less(q2_54329, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_54329, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t111482, NM(113), SITE(73925), t111483, uint32_t(5)); }); });
(void)({ const Value t111484 = P15_54324; ({ const Value t111485[] = {listed({listed({Value((a2_54326 - 0.5)), Value((h4_54327 - 3.4))}), listed({Value((a2_54326 + 3.0)), Value((h4_54327 + 3.0))}), listed({Value(((a2_54326 + w_54328) - 3.0)), Value((h4_54327 + 3.0))}), listed({Value(((a2_54326 + w_54328) + 0.5)), Value((h4_54327 - 3.4))})}), ({ const Value t111486 = P15_54324; ({ const Value t111487[] = {(less(q2_54329, Value(0.4), 0) ? G.COPPER2_714 : G.TILE_464)}; invoke(t111486, NM(279), SITE(73926), t111487, uint32_t(1)); }); })}; invoke(t111484, NM(275), SITE(73927), t111485, uint32_t(2)); }); });
(void)({ const Value t111488 = P15_54324; ({ const Value t111489[] = {Value((a2_54326 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t111490 = get(i_54321, NM(137), SITE(73928)); add(t111490, Value(e_54325)); }), made(SHAPE(1293), {Value(0.8)})}; invoke(t111488, NM(284), SITE(73929), t111489, uint32_t(10)); }); });
}
} }
(void)({ const Value t111491 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t111492[] = {Value(function(w8002, "", 1, {P15_54324}, 2))}; invoke(t111491, NM(21), SITE(73930), t111492, uint32_t(1)); }); });
return undefined;
}
// bastion 17200
Value w8027(const Call& c) { Globals& G = *now_; (void)c;     Value K_54554 = c[0]; Value i_54555 = c[1]; Value T5_54556 = c[2]; 
Value P15_54557 = f139(K_54554, T5_54556, made(SHAPE(1332), {Value((num(({ const Value t112175 = K_54554; ({ const Value t112176[] = {Value(0.9), get(T5_54556, NM(265), SITE(74337))}; invoke(t112175, NM(34), SITE(74338), t112176, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t112177 = T5_54556; ({ const Value t112178[] = {Value(1.0)}; invoke(t112177, NM(158), SITE(74339), t112178, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_54558 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f8028((-62.0), 26.0, 66.0, 3.0, P15_54557, rock3_54558, K_54554);
(void)f8028(54.0, 24.0, 58.0, 4.0, P15_54557, rock3_54558, K_54554);
(void)f8028(84.0, 18.0, 38.0, 6.0, P15_54557, rock3_54558, K_54554);
(void)({ const Value t112179 = P15_54557; ({ const Value t112180[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t112179, NM(113), SITE(74340), t112180, uint32_t(5)); }); });
{ double e_54571 = 0.0;
for (; (e_54571 < 6.0); (e_54571 = (e_54571 + 1.0))) {
{
double a2_54572 = ((-40.0) + (e_54571 * 13.4));
(void)({ const Value t112182 = P15_54557; ({ const Value t112183[] = {listed({listed({Value(a2_54572), Value(32.0)}), listed({Value(a2_54572), Value(35.0)}), listed({Value((a2_54572 + 2.0)), Value(38.6)}), listed({Value((a2_54572 + 4.5)), Value(39.6)}), listed({Value((a2_54572 + 7.0)), Value(38.6)}), listed({Value((a2_54572 + 9.0)), Value(35.0)}), listed({Value((a2_54572 + 9.0)), Value(32.0)})}), ({ const Value t112184 = K_54554; ({ const Value t112185[] = {({ const Value t112186 = K_54554; ({ const Value t112187[] = {({ const Value t112188 = K_54554; ({ const Value t112189[] = {get(i_54555, NM(139), SITE(74341))}; invoke(t112188, NM(313), SITE(74342), t112189, uint32_t(1)); }); }), get(get(K_54554, NM(192), SITE(74343)), NM(79), SITE(74344)), Value(0.55)}; invoke(t112186, NM(264), SITE(74345), t112187, uint32_t(3)); }); })}; invoke(t112184, NM(263), SITE(74346), t112185, uint32_t(1)); }); }), Value(false)}; invoke(t112182, NM(275), SITE(74347), t112183, uint32_t(3)); }); });
(void)({ const Value t112190 = P15_54557; ({ const Value t112191[] = {Value((a2_54572 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t112190, NM(113), SITE(74348), t112191, uint32_t(5)); }); });
}
} }
(void)({ const Value t112192 = P15_54557; ({ const Value t112193[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t112192, NM(113), SITE(74349), t112193, uint32_t(5)); }); });
(void)({ const Value t112194 = P15_54557; ({ const Value t112195[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t112194, NM(113), SITE(74350), t112195, uint32_t(5)); }); });
if (less(get(get(K_54554, NM(192), SITE(74351)), NM(378), SITE(74352)), Value((-2.0)), 1)) {
{ double e_54573 = 0.0;
for (; (e_54573 < 9.0); (e_54573 = (e_54573 + 1.0))) {
(void)({ const Value t112197 = P15_54557; ({ const Value t112198[] = {Value(({ double t112200 = ((-40.0) + (e_54573 * 9.0)); (t112200 + (4.0 * std::sin(({ double t112199 = (num(get(K_54554, NM(154), SITE(74353))) * 0.06); (t112199 + (e_54573 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t112201 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t112201, Jmod(e_54573, 3.0)); }), Value(false)}; invoke(t112197, NM(113), SITE(74354), t112198, uint32_t(6)); }); });
} }
}
(void)f8028((-34.0), 15.0, 27.0, 8.0, P15_54557, rock3_54558, K_54554);
(void)f8028(20.0, 13.0, 22.0, 9.0, P15_54557, rock3_54558, K_54554);
(void)f8028((-104.0), 28.0, 44.0, 11.0, P15_54557, rock3_54558, K_54554);
(void)f8028(116.0, 26.0, 40.0, 12.0, P15_54557, rock3_54558, K_54554);
(void)({ const Value t112202[] = {K_54554, P15_54557, Value(150.0), Value(17.0), get(i_54555, NM(137), SITE(74355))}; call(G.skirt_715, undefined, t112202, uint32_t(5)); });
return undefined;
}
// farmstead 17544
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value K_54746 = c[0]; Value i_54747 = c[1]; Value T5_54748 = c[2]; 
double k_54749 = double(i32((num(({ const Value t112803 = T5_54748; ({ const Value t112804[] = {Value(1.0)}; invoke(t112803, NM(158), SITE(74709), t112804, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_54750 = f139(K_54746, T5_54748, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t112805 = T5_54748; ({ const Value t112806[] = {Value(2.0)}; invoke(t112805, NM(158), SITE(74710), t112806, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54751 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_54749);
(void)({ const Value t112807 = P15_54750; ({ const Value t112808[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_464, Value(((k_54749 == 1.0) ? 2.0 : 0.0))}; invoke(t112807, NM(96), SITE(74711), t112808, uint32_t(8)); }); });
(void)({ const Value t112809 = P15_54750; ({ const Value t112810[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t112809, NM(113), SITE(74712), t112810, uint32_t(5)); }); });
(void)({ const Value t112811 = P15_54750; ({ const Value t112812[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t112811, NM(113), SITE(74713), t112812, uint32_t(5)); }); });
(void)({ const Value t112813 = P15_54750; ({ const Value t112814[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall5_54751, G.TILE_464}; invoke(t112813, NM(283), SITE(74714), t112814, uint32_t(7)); }); });
(void)({ const Value t112815 = P15_54750; ({ const Value t112816[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_54747, NM(137), SITE(74715)), made(SHAPE(31), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t112815, NM(284), SITE(74716), t112816, uint32_t(10)); }); });
(void)({ const Value t112817 = P15_54750; ({ const Value t112818[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t112817, NM(96), SITE(74717), t112818, uint32_t(8)); }); });
if (less(({ const Value t112819 = T5_54748; ({ const Value t112820[] = {Value(3.0)}; invoke(t112819, NM(158), SITE(74718), t112820, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t112821 = P15_54750; ({ const Value t112822[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t112821, NM(285), SITE(74719), t112822, uint32_t(5)); }); });
(void)({ const Value t112823 = P15_54750; ({ const Value t112824[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t112823, NM(278), SITE(74720), t112824, uint32_t(5)); }); });
}
}
(void)({ const Value t112825 = P15_54750; ({ const Value t112826[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(91), Value(Jmod(num(get(i_54747, NM(137), SITE(74721))), 5.0))}; invoke(t112825, NM(291), SITE(74722), t112826, uint32_t(5)); }); });
if ((k_54749 == 0.0)) {
{
(void)({ const Value t112827 = P15_54750; ({ const Value t112828[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t112827, NM(275), SITE(74723), t112828, uint32_t(2)); }); });
}
}
return undefined;
}
// a2 18299
double f8128(Value q2_55258, Value sd_55253, Value n3_55255) { Globals& G = *now_; 
return double(i32((num(({ const Value t114001[] = {sd_55253, Value(1752.0), q2_55258}; call(G.hash_260, undefined, t114001, uint32_t(3)); })) * num(n3_55255))) | i32(0.0));
}
// chemistAt 18497
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value world_55277 = c[0]; Value t_55278 = c[1]; 
if (({ Value t114030 = get(t_55278, NM(2740), SITE(75438)); equal(t114030, ({ 0.0; undefined; })); })) {
{
double G17_55279 = 60.0; double mid5_55280 = Jround(((num(({ Value t114031 = get(t_55278, NM(78), SITE(75439)); add(t114031, get(t_55278, NM(76), SITE(75440))); })) / 2.0) / G17_55279));
(void)({ const Value t114038 = (!truthy(({ const Value t114037[] = {world_55277, get(t_55278, NM(78), SITE(75443))}; call(G.firstOld_761, undefined, t114037, uint32_t(2)); })) ? null : ({ const Value t114036 = ({ const Value t114034 = ({ const Value t114032 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t114033[] = {Value(function(w8135, "", 1, {Value(mid5_55280)}, 2))}; invoke(t114032, NM(16), SITE(75441), t114033, uint32_t(1)); }); }); ({ const Value t114035[] = {Value(function(w8136, "", 1, {world_55277, Value(G17_55279)}, 2))}; invoke(t114034, NM(381), SITE(75442), t114035, uint32_t(1)); }); }); !t114036.none() ? t114036 : null; })); set(t_55278, NM(2740), t114038, SITE(75444)); t114038; });
}
}
return get(t_55278, NM(2740), SITE(75445));
}
// allotment 19180
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value K_55438 = c[0]; Value q2_55439 = c[1]; Value T5_55440 = c[2]; 
{ double e_55441 = 0.0;
for (; (e_55441 < 3.0); (e_55441 = (e_55441 + 1.0))) {
{
const Value t114348 = listOf(({ const Value t114345 = T5_55440; ({ const Value t114346[] = {({ Value t114347 = get(q2_55439, NM(78), SITE(75666)); add(t114347, Value(((e_55441 - 1.0) * 9.0))); })}; invoke(t114345, NM(54), SITE(75667), t114346, uint32_t(1)); }); })); Value x_55442 = element(t114348, 0.0); Value y_55443 = element(t114348, 1.0); Value P15_55444 = f139(K_55438, ({ Obj* t114349 = object(3); copyInto(t114349, T5_55440); t114349->put(NM(7), x_55442); t114349->put(NM(8), y_55443); Value{t114349}; }), undefined); double s2_55445 = ({ double t114350 = (num(get(q2_55439, NM(141), SITE(75668))) * 5.0); (t114350 + e_55441); }); Value sum5_55446 = ({ const Value t114351 = get(K_55438, NM(1397), SITE(75669)); !t114351.none() ? t114351 : Value((1.0 - num(get(K_55438, NM(305), SITE(75670))))); });
(void)({ const Value t114352 = P15_55444; ({ const Value t114353[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t114355 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t114355, double(i32((num(({ const Value t114354[] = {Value(s2_55445), Value(1.0)}; call(G.hash_260, undefined, t114354, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t114352, NM(283), SITE(75671), t114353, uint32_t(8)); }); });
(void)({ const Value t114356 = P15_55444; ({ const Value t114357[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_55445)}; invoke(t114356, NM(284), SITE(75672), t114357, uint32_t(9)); }); });
(void)({ const Value t114358 = P15_55444; ({ const Value t114359[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t114358, NM(113), SITE(75673), t114359, uint32_t(5)); }); });
if (less(sum5_55446, Value(0.4), 1)) {
{
{ double u_55447 = 0.0;
for (; (u_55447 < 5.0); (u_55447 = (u_55447 + 1.0))) {
{
(void)({ const Value t114361 = P15_55444; ({ const Value t114362[] = {listed({listed({listed({Value((2.2 + (u_55447 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_55447 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t114361, NM(276), SITE(75674), t114362, uint32_t(3)); }); });
(void)({ const Value t114363 = P15_55444; ({ const Value t114364[] = {Value((2.2 + (u_55447 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t114363, NM(278), SITE(75675), t114364, uint32_t(6)); }); });
}
} }
(void)({ const Value t114365[] = {P15_55444, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_788, undefined, t114365, uint32_t(5)); });
}
}
(void)({ const Value t114366 = P15_55444; ({ const Value t114367[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t114366, NM(113), SITE(75676), t114367, uint32_t(5)); }); });
if (less(({ const Value t114368[] = {Value(s2_55445), Value(2.0)}; call(G.hash_260, undefined, t114368, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t114369 = P15_55444; ({ const Value t114370[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_55444, NM(269), SITE(75677)), Value(1.0)}; invoke(t114369, NM(276), SITE(75678), t114370, uint32_t(3)); }); });
(void)({ const Value t114371 = P15_55444; ({ const Value t114372[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t114373 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t114373, double(i32(e_55441) & i32(1.0))); })}; invoke(t114371, NM(275), SITE(75679), t114372, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t114376 = ({ const Value t114374[] = {K_55438}; call(G.out_781, undefined, t114374, uint32_t(1)); }); !truthy(t114376) ? t114376 : ({ const Value t114375[] = {K_55438}; call(G.warm3_782, undefined, t114375, uint32_t(1)); }); }))) {
{
(void)({ const Value t114377[] = {K_55438, q2_55439, Value((2.9 - 9.0)), made(SHAPE(1347), {TX(951), TX(1266), Value(2.0), TX(6712)})}; call(G.one2_783, undefined, t114377, uint32_t(4)); });
(void)({ const Value t114378[] = {K_55438, q2_55439, Value(6.0), made(SHAPE(1348), {TX(1197), TX(1375)}), Value(1.0)}; call(G.one2_783, undefined, t114378, uint32_t(5)); });
}
}
return undefined;
}
// heather 19915
Value w8248(const Call& c) { (void)c;     Value i_55845 = c[0]; 
return Value(function(w8249, "", 1, {i_55845}, 2));
}
// species 20038
Value w8260(const Call& c) { (void)c;     Value r_55899 = c[0]; 
return (less(r_55899, Value(0.7), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// function 20321
Value w8273(const Call& c) { (void)c;   const Value r_55917 = c.fn->held_()[0]; const Value a2_55913 = c.fn->held_()[1]; const Value b_55914 = c.fn->held_()[2]; const Value c2_55915 = c.fn->held_()[3]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_55920 = c[0]; 
return element(l_55920, std::floor(({ Value t115657 = f8271(a2_55913, b_55914, c2_55915, n3_55916); (num(t115657) * num(lengthOf(l_55920, SITE(76463)))); })));
}
// lushOf 21054
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value id_55937 = c[0]; Value doy_55938 = c[1]; Value el2_55939 = c[2]; Value here3_55940 = c[3]; Value t115668 = c[4]; if (t115668.undef()) t115668 = Value(0.0); Value up6_55941 = t115668; 
if ((!truthy(element(G.LANDS_821, id_55937)) || less(el2_55939, Value(0.08), 0))) {
return G.NONE_825;
}
Value d_55942 = (less(doy_55938, Value(170.0), 0) ? Value((num(doy_55938) - (28.0 * num(({ const Value t115669[] = {up6_55941, Value(800.0), Value(1900.0)}; call(G.ease_259, undefined, t115669, uint32_t(3)); }))))) : doy_55938);
double i_55943 = 0.0;
while ((({ double t115670 = i_55943; (t115670 < (num(lengthOf(G.YEAR_822, SITE(76474))) - 1.0)); }) && less(d_55942, element(({ Value t115671 = G.YEAR_822; element(t115671, (i_55943 + 1.0)); }), 0.0), 3))) {
(i_55943 = (i_55943 + 1.0));
}
Value a2_55944 = ({ Value t115672 = G.YEAR_822; element(t115672, i_55943); }); Value b_55945 = ({ Value t115674 = G.YEAR_822; element(t115674, ({ double t115673 = (i_55943 + 1.0); Jmin(t115673, (num(lengthOf(G.YEAR_822, SITE(76475))) - 1.0)); })); }); double t_55946 = ((less(d_55942, element(a2_55944, 0.0), 0) || equal(a2_55944, b_55945)) ? 0.0 : ({ double t115676 = (num(d_55942) - num(element(a2_55944, 0.0))); (t115676 / ({ Value t115675 = element(b_55945, 0.0); (num(t115675) - num(element(a2_55944, 0.0))); })); }));
Value wet7_55947 = ({ const Value t115677[] = {({ const Value t115678 = get(here3_55940, NM(134), SITE(76476)); truthy(t115678) ? t115678 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_259, undefined, t115677, uint32_t(3)); }); double sun_55948 = ({ double t115683 = ({ Value t115682 = ({ const Value t115679[] = {el2_55939, Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t115679, uint32_t(3)); }); (num(t115682) * (1.0 - num(({ const Value t115680[] = {({ const Value t115681 = get(here3_55940, NM(207), SITE(76477)); truthy(t115681) ? t115681 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_259, undefined, t115680, uint32_t(3)); })))); }); (t115683 * (1.0 - num(wet7_55947))); }); double grey2_55949 = ({ double t115688 = ({ double t115686 = ((1.0 - sun_55948) * num(({ const Value t115684[] = {el2_55939, Value(0.1), Value(0.45)}; call(G.ease_259, undefined, t115684, uint32_t(3)); }))); (t115686 * num(({ const Value t115685[] = {d_55942, Value(80.0), Value(120.0)}; call(G.ease_259, undefined, t115685, uint32_t(3)); }))); }); (t115688 * (1.0 - num(({ const Value t115687[] = {d_55942, Value(230.0), Value(310.0)}; call(G.ease_259, undefined, t115687, uint32_t(3)); })))); });
return ({ const Value t115689 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t115690[] = {Value(function(w8284, "", 1, {Value(sun_55948), a2_55944, b_55945, Value(t_55946), Value(grey2_55949), wet7_55947}, 2))}; invoke(t115689, NM(16), SITE(76478), t115690, uint32_t(1)); }); });
}
// cardboard 21291
Value w8307(const Call& c) { (void)c;     Value q2_56036 = c[0]; Value brand_56037 = c[1]; 
return Value(function(w8308, "", 3, {q2_56036, brand_56037}, 2));
}
// num3 25703
Value w8398(const Call& c) { (void)c;     Value s2_56416 = c[0]; 
return ({ const Value t116489 = ({ const Value t116487 = s2_56416; ({ const Value t116488[] = {TX(1)}; invoke(t116487, NM(20), SITE(76812), t116488, uint32_t(1)); }); }); ({ const Value t116490[] = {global(NM(597), SITE(76813))}; invoke(t116489, NM(16), SITE(76814), t116490, uint32_t(1)); }); });
}
// function 26098
Value w8404(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_56450 = c.fn->held_()[0];  Value s2_56451 = c[0]; 
Value m3_56452 = ({ const Value t116564 = s2_56451; ({ const Value t116565[] = {regex(TX(6852), "")}; invoke(t116564, NM(598), SITE(76847), t116565, uint32_t(1)); }); });
if (!truthy(m3_56452)) {
throw Thrown{({ const Value t116566[] = {add(TX(6853), ({ const Value t116567 = s2_56451; ({ const Value t116568[] = {Value(0.0), Value(60.0)}; invoke(t116567, NM(232), SITE(76849), t116568, uint32_t(2)); }); }))}; call(global(NM(1528), SITE(76848)), undefined, t116566, uint32_t(1)); })};
}
Value p_56453 = construct(global(NM(397), SITE(76850)), nullptr, uint32_t(0)); double n3_56454 = ({ const double t116569 = num(element(m3_56452, 6.0)); truthy(t116569) ? t116569 : 1.0; }); Value B13_56455 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_56456 = Value(array());
Box* ox_56457 = box(Value(0.0)); Box* oy_56458 = box(Value(0.0));
Value q2_56460 = made(SHAPE(96), {Value(function(w8406, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_56457), 0), Value(reinterpret_cast<uint64_t>(oy_56458), 0), p_56453, B13_56455, P15_56456}, 0)), Value(function(w8407, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_56457), 0), Value(reinterpret_cast<uint64_t>(oy_56458), 0), p_56453, B13_56455, P15_56456}, 0)), Value(function(w8408, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_56457), 0), Value(reinterpret_cast<uint64_t>(oy_56458), 0), p_56453, B13_56455, P15_56456}, 0)), Value(function(w8409, "closePath", 0, {p_56453}, 0)), Value(function(w8410, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_56457), 0), Value(reinterpret_cast<uint64_t>(oy_56458), 0), p_56453, B13_56455, P15_56456}, 0))});
{ double i_56492 = 0.0;
for (; (i_56492 < n3_56454); (i_56492 = (i_56492 + 1.0))) {
{
(void)(ox_56457->v = Value(({ double t116572 = i_56492; (t116572 * ({ const double t116571 = num(element(m3_56452, 7.0)); truthy(t116571) ? t116571 : 0.0; })); })));
(void)(oy_56458->v = Value(({ double t116574 = i_56492; (t116574 * ({ const double t116573 = num(element(m3_56452, 8.0)); truthy(t116573) ? t116573 : 0.0; })); })));
(void)f563(q2_56460, element(m3_56452, 9.0), ax2_56450, undefined);
}
} }
double w_56461 = ({ const double t116575 = num(element(m3_56452, 4.0)); truthy(t116575) ? t116575 : 0.0; }); double t_56462 = (({ double t116577 = ({ const double t116576 = num(element(m3_56452, 3.0)); truthy(t116576) ? t116576 : 0.0; }); (t116577 * G.TAU12_942); }) / 360.0); Value U2_56463 = listed({Value((-std::sin(t_56462))), Value(std::cos(t_56462))}); Value H6_56464 = ({ const Value t116578 = P15_56456; ({ const Value t116579[] = {Value(function(w8411, "", 1, {U2_56463}, 2))}; invoke(t116578, NM(16), SITE(76851), t116579, uint32_t(1)); }); }); double h0_56465 = num(({ const Value t116580 = global(NM(14), SITE(76852)); ({ Arr* t116581 = array(1); spread(t116581, H6_56464); const Value t116581r = invoke(t116580, NM(252), SITE(76853), t116581->a, uint32_t(t116581->n)); keep(t116581); t116581r; }); })); double h1_56466 = num(({ const Value t116582 = global(NM(14), SITE(76854)); ({ Arr* t116583 = array(1); spread(t116583, H6_56464); const Value t116583r = invoke(t116582, NM(251), SITE(76855), t116583->a, uint32_t(t116583->n)); keep(t116583); t116583r; }); })); Value a2_56467 = element(P15_56456, 0.0); Value b_56468 = element(P15_56456, ({ double t116584 = (num(lengthOf(P15_56456, SITE(76856))) - 1.0); Jmin(t116584, Jmax(1.0, (Jround((num(lengthOf(P15_56456, SITE(76857))) / n3_56454)) - 1.0))); })); double l_56469 = ({ const double t116588 = ({ double t116587 = ({ Value t116585 = element(b_56468, 0.0); (num(t116585) - num(element(a2_56467, 0.0))); }); Jhypot(t116587, ({ Value t116586 = element(b_56468, 1.0); (num(t116586) - num(element(a2_56467, 1.0))); })); }); truthy(t116588) ? t116588 : 1.0; });
double nx_56470 = ((-({ Value t116589 = element(b_56468, 1.0); (num(t116589) - num(element(a2_56467, 1.0))); })) / l_56469); double ny_56471 = (({ Value t116590 = element(b_56468, 0.0); (num(t116590) - num(element(a2_56467, 0.0))); }) / l_56469);
if (((ny_56471 < (-0.05)) || ((std::fabs(ny_56471) <= 0.05) && (nx_56470 > 0.0)))) {
{
(void)(nx_56470 = (-nx_56470));
(void)(ny_56471 = (-ny_56471));
}
}
return made(SHAPE(1375), {p_56453, Value(w_56461), Value(equal(element(m3_56452, 5.0), TX(325))), Value((equal(element(m3_56452, 1.0), TX(2)) ? 1.0 : num(element(m3_56452, 1.0)))), element(m3_56452, 2.0), (truthy(t_56462) ? listed({Value((num(element(U2_56463, 0.0)) * h1_56466)), Value((num(element(U2_56463, 1.0)) * h1_56466))}) : listed({Value(0.0), element(B13_56455, 3.0)})), (truthy(t_56462) ? listed({Value((num(element(U2_56463, 0.0)) * h0_56465)), Value((num(element(U2_56463, 1.0)) * h0_56465))}) : listed({Value(0.0), element(B13_56455, 1.0)})), listed({Value(nx_56470), Value(ny_56471)}), P15_56456, B13_56455});
}
// good 29375
Value w8554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56880 = c[0]; Value v_56881 = c[1]; Value here3_56882 = c[2]; Value k_56883 = c[3]; 
if (truthy(({ const Value t117582 = ({ const Value t117581 = ({ const Value t117580 = ({ const Value t117579 = get(here3_56882, NM(130), SITE(77641)); truthy(t117579) ? t117579 : get(here3_56882, NM(482), SITE(77642)); }); truthy(t117580) ? t117580 : Value(equal(get(here3_56882, NM(439), SITE(77643)), TX(61))); }); truthy(t117581) ? t117581 : Value(((!equal(k_56883, TX(634)) && !equal(k_56883, TX(636))) && equal(get(here3_56882, NM(439), SITE(77644)), TX(207)))); }); truthy(t117582) ? t117582 : Value(((equal(k_56883, TX(634)) || equal(k_56883, TX(636))) && !truthy(get(get(self, NM(562), SITE(77645)), NM(629), SITE(77646))))); }))) {
return Value(false);
}
for (Walk t117583(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t117583.next();) { Value a2_56884 = t117583.now();
{
Value c2_56885 = ({ const Value t117584 = get(get(self, NM(562), SITE(77647)), NM(111), SITE(77648)); ({ const Value t117585[] = {add(s2_56880, a2_56884)}; invoke(t117584, NM(54), SITE(77649), t117585, uint32_t(1)); }); });
if (truthy(({ const Value t117588 = ({ const Value t117586 = get(c2_56885, NM(130), SITE(77650)); truthy(t117586) ? t117586 : Value((equal(get(c2_56885, NM(439), SITE(77651)), TX(207)) && equal(k_56883, TX(638)))); }); truthy(t117588) ? t117588 : ({ const Value t117587 = get(c2_56885, NM(482), SITE(77652)); !truthy(t117587) ? t117587 : Value(equal(k_56883, TX(638))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// takes 31761
Value w8780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58121 = c[0]; Value D10_58122 = c[1]; Value up6_58123 = c[2]; Value u0_58124 = c[3]; 
double acc_58125 = (less(get(o_58121, NM(59), SITE(81168)), Value(6.0), 1) ? 0.8 : 1.6); double w_58126 = Jmax(0.0, Jmin(num(up6_58123), num(u0_58124))); double t_58127 = ((num(up6_58123) - w_58126) / acc_58125); double x_58128 = ((num(add(up6_58123, Value(w_58126))) / 2.0) * t_58127); double T5_58129 = (less(Value(x_58128), D10_58122, 1) ? ((std::sqrt(((w_58126 * w_58126) + ((2.0 * acc_58125) * num(D10_58122)))) - w_58126) / acc_58125) : (t_58127 + ((num(D10_58122) - x_58128) / num(up6_58123))));
return listed({Value(T5_58129), Value((truthy(({ const Value t120992[] = {o_58121}; call(G.slimmer_1168, undefined, t120992, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t120990[] = {made(SHAPE(1430), {get(o_58121, NM(59), SITE(81169)), ({ Value t120991 = get(o_58121, NM(188), SITE(81170)); add(t120991, Value((num(up6_58123) * 0.6))); })})}; call(G.slide_1142, undefined, t120990, uint32_t(1)); }))))))))});
}
// squat 33115
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value t_58604 = c[0]; 
return made(SHAPE(1450), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t122627[] = {Value((num(t_58604) * 0.6))}; call(G.sin2_1192, undefined, t122627, uint32_t(1)); }))))});
}
// shoulder 33199
Value w8905(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(646), {listed({Value(0.08), Value(0.2)}), G.E_1206, Value(0.06)});
}
// low 33202
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value t_58660 = c[0]; 
return made(SHAPE(1467), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t122727[] = {Value((num(t_58660) * 4.0))}; call(G.sin2_1192, undefined, t122727, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// juggle 33239
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value t_58688 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t122768[] = {Value((num(t_58688) * 9.0))}; call(G.sin2_1192, undefined, t122768, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t122769[] = {Value((num(t_58688) * 9.0))}; call(G.sin2_1192, undefined, t122769, uint32_t(1)); })))))}), Value((-0.3))});
}
// smooth 34224
Value w8967(const Call& c) { (void)c;     Value l_58747 = c[0]; Value t122874 = c[1]; if (t122874.undef()) t122874 = Value(0.5); Value k_58748 = t122874; 
Value s2_58749 = glue({TX(260), element(element(l_58747, 0.0), 0.0), TX(231), element(element(l_58747, 0.0), 1.0)});
Value n3_58750 = lengthOf(l_58747, SITE(83128));
{ double i_58753 = 0.0;
for (; less(Value(i_58753), n3_58750, 0); (i_58753 = (i_58753 + 1.0))) {
{
Value p_58754 = element(l_58747, Jmod((num(add(Value(i_58753), n3_58750)) - 1.0), num(n3_58750))); Value a2_58755 = element(l_58747, i_58753); Value b_58756 = element(l_58747, Jmod((i_58753 + 1.0), num(n3_58750))); Value q2_58757 = element(l_58747, Jmod((i_58753 + 2.0), num(n3_58750))); double t_58758 = (num(k_58748) / 3.0);
(void)(s2_58749 = ({ Value t122884 = s2_58749; add(t122884, glue({TX(1264), Value(f8968(({ Value t122877 = element(a2_58755, 0.0); add(t122877, Value((({ Value t122876 = element(b_58756, 0.0); (num(t122876) - num(element(p_58754, 0.0))); }) * t_58758))); }))), TX(231), Value(f8968(({ Value t122879 = element(a2_58755, 1.0); add(t122879, Value((({ Value t122878 = element(b_58756, 1.0); (num(t122878) - num(element(p_58754, 1.0))); }) * t_58758))); }))), TX(231), Value(f8968(Value(({ Value t122881 = element(b_58756, 0.0); (num(t122881) - (({ Value t122880 = element(q2_58757, 0.0); (num(t122880) - num(element(a2_58755, 0.0))); }) * t_58758)); })))), TX(231), Value(f8968(Value(({ Value t122883 = element(b_58756, 1.0); (num(t122883) - (({ Value t122882 = element(q2_58757, 1.0); (num(t122882) - num(element(a2_58755, 1.0))); }) * t_58758)); })))), TX(231), Value(f8968(element(b_58756, 0.0))), TX(231), Value(f8968(element(b_58756, 1.0)))})); }));
}
} }
return add(s2_58749, TX(3766));
}
// function 36204
Value w8993(const Call& c) { (void)c;   const Value x_58900 = c.fn->held_()[0]; const Value k_58899 = c.fn->held_()[1]; const Value y_58901 = c.fn->held_()[2];  Value p_58902 = c[0]; 
return listed({add(x_58900, Value(((num(element(p_58902, 0.0)) - num(x_58900)) * num(k_58899)))), (less(element(p_58902, 1.0), Value(0.01), 0) ? element(p_58902, 1.0) : add(y_58901, Value(((num(element(p_58902, 1.0)) - num(y_58901)) * num(k_58899)))))});
}
// clamp01 37736
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value x_59290 = c[0]; 
return ({ const Value t123863[] = {Value(0.0), ({ const Value t123864[] = {Value(1.0), x_59290}; call(G.min5_1343, undefined, t123864, uint32_t(2)); })}; call(G.max5_1344, undefined, t123863, uint32_t(2)); });
}
// function 44846
Value w9379(const Call& c) { (void)c;   const Value S37_60352 = c.fn->held_()[0]; const Value n3_60356 = c.fn->held_()[1]; const bool walks2_60355 = truthy(c.fn->held_()[2]);  Value b_60364 = c[0]; Value i_60365 = c[1]; 
return ({ const Value t128460 = Value(function(w9380, "", 0, {S37_60352, i_60365, n3_60356, Value(walks2_60355), b_60364}, 0)); call(t128460, undefined, nullptr, uint32_t(0)); });
}
// slide 46252
static Sleeper g9465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_60653 = c[0]; Value x_60654 = c[1]; Value t129689 = c[2]; if (t129689.undef()) t129689 = Value(1.2); Value v_60655 = t129689; Value t129690 = c[3]; if (t129690.undef()) t129690 = Value(false); Value back5_60656 = t129690; 
double d_60657 = (less(x_60654, get(a2_60653, NM(7), SITE(88087)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_60656)) {
(void)({ const double t129691 = d_60657; set(a2_60653, NM(145), Value(t129691), SITE(88088)); t129691; });
}
while ((((num(x_60654) - num(get(a2_60653, NM(7), SITE(88089)))) * d_60657) > 0.01)) {
{
(void)({ const Value t129692 = a2_60653; const Value t129694 = get(t129692, NM(7), SITE(88090)); const Value t129695 = add(t129694, Value((d_60657 * ({ double t129696 = (num(v_60655) * num((co_await Rest{undefined}))); Jmin(t129696, ((num(x_60654) - num(get(a2_60653, NM(7), SITE(88091)))) * d_60657)); })))); set(t129692, NM(7), t129695, SITE(88092)); t129695; });
(void)({ const Value t129697 = get(a2_60653, NM(7), SITE(88093)); set(a2_60653, NM(565), t129697, SITE(88094)); t129697; });
}
}
co_return undefined;
}
Value w9465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46833
Value w9566(const Call& c) { (void)c;   Box* z0_60950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_60952 = c.fn->held_()[1];  const Value t130694 = listOf(c[0]); Value z2_60981 = element(t130694, 0.0); 
return Value((({ double t130695 = (num(z2_60981) - num(z0_60950->v)); (t130695 * (num(z2_60981) - num(z1_60952))); }) < 0.0));
}
// function 48599
Value w9703(const Call& c) { (void)c;     Value a2_61785 = c[0]; Value q2_61786 = c[1]; 
return add(a2_61785, element(q2_61786, 1.0));
}
// packed 48955
Value w9726(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1850;
}
// plate 49014
Value w9780(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate3_1809;
}
// function 49308
Value w9855(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value k0_62037 = c.fn->held_()[3]; const Value area5_62025 = c.fn->held_()[4]; const Value w_62017 = c.fn->held_()[5]; const Value free4_62027 = c.fn->held_()[6]; const Value N8_62020 = c.fn->held_()[7]; const Value out10_62016 = c.fn->held_()[8];  Value h4_62126 = c[0]; 
double X_62127 = (S03_62019 + (5.0 * num(({ const Value t133014[] = {Value((10.0 * num(({ const Value t133015[] = {Value(0.0)}; call(h4_62126, undefined, t133015, uint32_t(1)); }))))}; call(G.floor4_1599, undefined, t133014, uint32_t(1)); })))); double o_62128 = f9847(Value(X_62127), ({ const Value t133016[] = {Value(1.0)}; call(h4_62126, undefined, t133016, uint32_t(1)); }), w_62017);
if ((!truthy(f9854(Value(X_62127), Value((X_62127 + 5.0)), free4_62027, N8_62020)) || ({ Value t133019 = get(({ const Value t133017 = self; ({ const Value t133018[] = {Value(X_62127)}; invoke(t133017, NM(122), SITE(90676), t133018, uint32_t(1)); }); }), NM(67), SITE(90677)); !equal(t133019, get(k0_62037, NM(67), SITE(90678))); }))) {
return undefined;
}
double n3_62129 = (less(({ const Value t133020[] = {Value(2.0)}; call(h4_62126, undefined, t133020, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__62130 = ({ const Value t133021[] = {Value(3.0)}; call(h4_62126, undefined, t133021, uint32_t(1)); });
(void)({ Value t133022 = listed({listed({Value((X_62127 + 0.05)), Value((o_62128 - 1.8))}), listed({Value(((X_62127 + (5.0 * n3_62129)) - 0.05)), Value((o_62128 - 1.8))}), listed({Value(((X_62127 + (5.0 * n3_62129)) - 0.05)), Value((o_62128 + 1.8))}), listed({Value((X_62127 + 0.05)), Value((o_62128 + 1.8))})}); Value t133023 = (less(new__62130, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__62130, Value(0.7), 0) ? 1.1 : 0.9))); f9837(t133022, t133023, made(SHAPE(1575), {Value((less(new__62130, Value(0.34), 0) ? 0.5 : 0.25))}), out10_62016); });
return undefined;
}
// way 49547
Value w9894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62387 = c[0]; Value b_62388 = c[1]; Value side7_62389 = c[2]; 
return ({ const bool t133475 = less(side7_62389, Value(0.0), 1); !t133475 ? Value(t133475) : ({ const Value t133473 = get(({ const Value t133471 = self; ({ const Value t133472[] = {a2_62387}; invoke(t133471, NM(1399), SITE(90778), t133472, uint32_t(1)); }); }), NM(1085), SITE(90779)); ({ const Value t133474[] = {Value(function(w9895, "", 1, {b_62388, a2_62387}, 2))}; invoke(t133473, NM(56), SITE(90780), t133474, uint32_t(1)); }); }); });
}
// skin 49801
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     const Value t133602 = c[0]; needObject(t133602); Value S37_62496 = get(t133602, NM(766), SITE(90841)); Value Z6_62497 = get(t133602, NM(787), SITE(90842)); Value C6_62498 = get(t133602, NM(567), SITE(90843)); Value seed2_62499 = c[1]; Value ph_62500 = c[2]; const Value t133603 = c[3]; needObject(t133603); Value t133604 = get(t133603, NM(209), SITE(90844)); if (t133604.undef()) t133604 = Value(0.06); Value foot8_62501 = t133604; Value t133605 = get(t133603, NM(1320), SITE(90845)); if (t133605.undef()) t133605 = Value(1.0); Value crisp_62502 = t133605; Value t133606 = get(t133603, NM(2167), SITE(90846)); if (t133606.undef()) t133606 = Value(0.0); Value torn_62503 = t133606; Value t133607 = get(t133603, NM(224), SITE(90847)); if (t133607.undef()) t133607 = Value(0.5); Value dark5_62504 = t133607; Value t133608 = get(t133603, NM(455), SITE(90848)); if (t133608.undef()) t133608 = Value(0.5); Value high4_62505 = t133608; Value t133609 = get(t133603, NM(119), SITE(90849)); if (t133609.undef()) t133609 = Value(0.024); Value base10_62506 = t133609; Value t133610 = get(t133603, NM(521), SITE(90850)); if (t133610.undef()) t133610 = Value(0.0); Value hazy2_62507 = t133610; 
Value ox_62508 = ({ const Value t133611[] = {seed2_62499, Value(1.0)}; call(G.hash_260, undefined, t133611, uint32_t(2)); }); Value oy_62509 = ({ Value t133613 = ({ const Value t133612[] = {seed2_62499, Value(2.0)}; call(G.hash_260, undefined, t133612, uint32_t(2)); }); add(t133613, Value((num(ph_62500) * 0.012))); });
return Value(function(w9922, "", 3, {S37_62496, ox_62508, oy_62509, foot8_62501, torn_62503, crisp_62502, base10_62506, hazy2_62507, Z6_62497, dark5_62504, high4_62505, C6_62498}, 2));
}
// function 50710
Value w9978(const Call& c) { (void)c;     const Value t134352 = listOf(c[0]); Value z_63054 = element(t134352, 0.0); Value gap3_63055 = element(t134352, 1.0); Value w_63056 = element(t134352, 2.0); Value h4_63057 = element(t134352, 3.0); 
return made(SHAPE(1593), {TX(7081), z_63054, gap3_63055, w_63056, h4_63057, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 50725
Value w9979(const Call& c) { (void)c;     const Value t134353 = listOf(c[0]); Value z_63058 = element(t134353, 0.0); Value gap3_63059 = element(t134353, 1.0); Value far7_63060 = element(t134353, 2.0); Value i_63061 = c[1]; 
return listed({made(SHAPE(1594), {TX(1685), Value((num(z_63058) * 1.04)), Value((num(gap3_63059) * 1.7)), (truthy(far7_63060) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_63060) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_63061, Value((less(i_63061, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1594), {TX(1686), z_63058, gap3_63059, (truthy(far7_63060) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_63060) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_63061, Value((less(i_63061, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// when 52233
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63494 = c[0]; 
return ({ const Value t135885[] = {get(q2_63494, NM(152), SITE(92380)), Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t135885, uint32_t(3)); });
}
// pass 53203
Value w10147(const Call& c) { (void)c;     Value a2_63944 = c[0]; Value G17_63945 = c[1]; Value run9_63946 = c[2]; 
double p_63947 = (num(a2_63944) - (num(run9_63946) / num(G17_63945))); double j_63948 = std::floor(p_63947);
return listed({Value(((p_63947 - j_63948) * num(G17_63945))), Value(j_63948)});
}
// function 53548
Value w10182(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64176 = c[0]; 
return element(get(R5_64118, NM(1425), SITE(94011)), i_64176);
}
// doomed 55405
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65371 = c[0]; 
return Value(!!truthy(({ const Value t140297 = element(G.OUT2_1851, place9_65371); !truthy(t140297) ? t140297 : ({ Value t140296 = G.DOOM_1852; element(t140296, element(element(G.OUT2_1851, place9_65371), 0.0)); }); })));
}
// step 55908
Value w10392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65430 = c[0]; Value T5_65431 = c[1]; const Value t140391 = c[2]; needObject(t140391); Value own9_65432 = get(t140391, NM(125), SITE(95699)); Value vel_65433 = get(t140391, NM(1442), SITE(95700)); Value zMe_65434 = get(t140391, NM(1441), SITE(95701)); Value len2_65435 = get(t140391, NM(59), SITE(95702)); Value off3_65436 = get(t140391, NM(706), SITE(95703)); Value white2_65437 = get(t140391, NM(358), SITE(95704)); Value t140392 = get(t140391, NM(1344), SITE(95705)); if (t140392.undef()) t140392 = Value(0.0); Value hard_65438 = t140392; 
Value t_65439 = get(K_65430, NM(154), SITE(95706)); double dt_65440 = (equal(get(self, NM(153), SITE(95708)), null) ? 0.0 : (num(t_65439) - num(get(self, NM(153), SITE(95707)))));
(void)({ const Value t140393 = t_65439; set(self, NM(153), t140393, SITE(95709)); t140393; });
if (((dt_65440 < 0.0) || (dt_65440 > 0.4))) {
{
(void)({ const double t140394 = 0.0; set(get(self, NM(204), SITE(95710)), NM(55), Value(t140394), SITE(95711)); t140394; });
(void)({ const Value t140395 = get(self, NM(2820), SITE(95712)); invoke(t140395, NM(199), SITE(95713), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_65440)) {
return undefined;
}
const Value t140396 = K_65430; needObject(t140396); Value world_65441 = get(t140396, NM(150), SITE(95714)); Value here3_65442 = get(t140396, NM(151), SITE(95715)); Value land2_65443 = get(world_65441, NM(79), SITE(95716)); Value wet7_65444 = ({ const Value t140397 = get(here3_65442, NM(520), SITE(95717)); truthy(t140397) ? t140397 : Value(0.0); }); Value wind_65445 = ({ const Value t140402 = ({ const Value t140401 = ({ Value t140399; t140399 = ({ const Value t140400 = get(here3_65442, NM(302), SITE(95718)); if (t140400.none()) goto L140398; get(t140400, NM(1045), SITE(95719)); }); L140398: t140399; }); !t140401.none() ? t140401 : get(here3_65442, NM(302), SITE(95720)); }); !t140402.none() ? t140402 : Value(0.0); });
bool air_65446 = !truthy(({ const Value t140405 = get(land2_65443, NM(385), SITE(95721)); !truthy(t140405) ? t140405 : Value(!truthy(({ const Value t140403 = land2_65443; ({ const Value t140404[] = {world_65441, own9_65432}; invoke(t140403, NM(385), SITE(95722), t140404, uint32_t(2)); }); }))); })); double G17_65447 = (air_65446 ? 9.81 : 1.62);
{ Value i_65449 = lengthOf(get(self, NM(204), SITE(95723)), SITE(95724));
for (; truthy(({ const double t140407 = num(i_65449); i_65449 = Value((t140407 - 1.0)); t140407; })); ) {
{
Value p_65450 = ({ Value t140408 = get(self, NM(204), SITE(95725)); element(t140408, i_65449); });
(void)({ const Value t140409 = p_65450; const Value t140411 = get(t140409, NM(153), SITE(95726)); const Value t140412 = add(t140411, Value(dt_65440)); set(t140409, NM(153), t140412, SITE(95727)); t140412; });
if (({ Value t140413 = get(p_65450, NM(153), SITE(95728)); less(t140413, get(p_65450, NM(76), SITE(95729)), 1); })) {
{
(void)({ Value t140417 = get(self, NM(204), SITE(95732)); Value t140418 = i_65449; ({ const Value t140416 = ({ const Value t140414 = get(self, NM(204), SITE(95730)); ({ const Value t140415[] = {Value((-1.0))}; invoke(t140414, NM(54), SITE(95731), t140415, uint32_t(1)); }); }); put(t140417, t140418, t140416); t140416; }); });
(void)({ const Value t140419 = get(self, NM(204), SITE(95733)); invoke(t140419, NM(223), SITE(95734), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_65450, NM(1344), SITE(95735)))) {
{
(void)({ const Value t140420 = p_65450; const Value t140422 = get(t140420, NM(8), SITE(95736)); const double t140423 = (num(t140422) - (G17_65447 * dt_65440)); set(t140420, NM(8), Value(t140423), SITE(95737)); t140423; });
if (air_65446) {
(void)({ const Value t140424 = p_65450; const Value t140426 = get(t140424, NM(7), SITE(95738)); const double t140427 = (num(t140426) * std::exp(((-dt_65440) * 0.7))); set(t140424, NM(7), Value(t140427), SITE(95739)); t140427; });
}
(void)({ const Value t140428 = p_65450; const Value t140430 = get(t140428, NM(114), SITE(95740)); const Value t140431 = add(t140430, Value((num(get(p_65450, NM(7), SITE(95741))) * dt_65440))); set(t140428, NM(114), t140431, SITE(95742)); t140431; });
(void)({ const Value t140432 = p_65450; const Value t140434 = get(t140432, NM(203), SITE(95743)); const Value t140435 = add(t140434, Value((num(get(p_65450, NM(8), SITE(95744))) * dt_65440))); set(t140432, NM(203), t140435, SITE(95745)); t140435; });
if (less(get(p_65450, NM(203), SITE(95746)), Value(0.0), 2)) {
{
(void)({ Value t140439 = get(self, NM(204), SITE(95749)); Value t140440 = i_65449; ({ const Value t140438 = ({ const Value t140436 = get(self, NM(204), SITE(95747)); ({ const Value t140437[] = {Value((-1.0))}; invoke(t140436, NM(54), SITE(95748), t140437, uint32_t(1)); }); }); put(t140439, t140440, t140438); t140438; }); });
(void)({ const Value t140441 = get(self, NM(204), SITE(95750)); invoke(t140441, NM(223), SITE(95751), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_65451 = std::exp(((-dt_65440) * 2.6)); double w_65452 = ({ double t140443 = (num(wind_65445) * 0.8); (t140443 * num(({ const Value t140442[] = {Value((num(get(p_65450, NM(203), SITE(95752))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1869, undefined, t140442, uint32_t(3)); }))); });
(void)({ const double t140444 = (w_65452 + ((num(get(p_65450, NM(7), SITE(95753))) - w_65452) * e_65451)); set(p_65450, NM(7), Value(t140444), SITE(95754)); t140444; });
(void)({ const Value t140445 = p_65450; const Value t140447 = get(t140445, NM(8), SITE(95755)); const double t140448 = (num(t140447) * std::exp(((-dt_65440) * 2.2))); set(t140445, NM(8), Value(t140448), SITE(95756)); t140448; });
(void)({ const Value t140449 = p_65450; const Value t140451 = get(t140449, NM(114), SITE(95757)); const Value t140452 = add(t140451, Value((num(get(p_65450, NM(7), SITE(95758))) * dt_65440))); set(t140449, NM(114), t140452, SITE(95759)); t140452; });
(void)({ const Value t140453 = p_65450; const Value t140455 = get(t140453, NM(203), SITE(95760)); const Value t140456 = add(t140455, Value((num(get(p_65450, NM(8), SITE(95761))) * dt_65440))); set(t140453, NM(203), t140456, SITE(95762)); t140456; });
(void)({ const Value t140457 = p_65450; const Value t140459 = get(t140457, NM(158), SITE(95763)); const Value t140460 = add(t140459, Value((truthy(get(p_65450, NM(1456), SITE(95769))) ? ((({ Value t140462 = get(p_65450, NM(1456), SITE(95764)); (num(t140462) * Jmax(0.0, (1.0 - ({ Value t140461 = get(p_65450, NM(158), SITE(95765)); (num(t140461) / num(get(p_65450, NM(34), SITE(95766)))); })))); }) + 0.12) * dt_65440) : ({ double t140463 = (dt_65440 * (0.95 + (0.8 * num(get(p_65450, NM(266), SITE(95767)))))); (t140463 * std::exp(((-num(get(p_65450, NM(153), SITE(95768)))) * 0.9))); })))); set(t140457, NM(158), t140460, SITE(95770)); t140460; });
}
}
}
} }
if (truthy(({ const Value t140464 = get(here3_65442, NM(482), SITE(95771)); !truthy(t140464) ? t140464 : Value(!truthy(white2_65437)); }))) {
return undefined;
}
Value cars6_65448 = ({ Arr* t140465 = array(2); spread(t140465, get(T5_65431, NM(204), SITE(95772))); t140465->push(null); Value{t140465}; });
for (Walk t140466(cars6_65448); t140466.next();) { Value o_65453 = t140466.now();
{
if (truthy(({ const Value t140469 = o_65453; !truthy(t140469) ? t140469 : ({ const Value t140468 = ({ const Value t140467 = get(o_65453, NM(553), SITE(95773)); truthy(t140467) ? t140467 : Value((std::fabs((num(get(o_65453, NM(78), SITE(95774))) - num(own9_65432))) > 70.0)); }); truthy(t140468) ? t140468 : Value(equal(get(o_65453, NM(164), SITE(95775)), TX(2048))); }); }))) {
continue;
}
Value v_65454 = (truthy(o_65453) ? Value(({ Value t140470 = get(o_65453, NM(188), SITE(95776)); (num(t140470) * num(get(o_65453, NM(145), SITE(95777)))); })) : vel_65433); double a2_65455 = std::fabs(num(v_65454));
if (!(a2_65455 >= 3.0)) {
continue;
}
Value s2_65456 = (truthy(o_65453) ? get(o_65453, NM(78), SITE(95778)) : own9_65432); double dir_65457 = Jsign(num(v_65454)); Value L3_65458 = (truthy(o_65453) ? ({ const Value t140471 = get(o_65453, NM(59), SITE(95779)); truthy(t140471) ? t140471 : Value(4.5); }) : len2_65435); Value out10_65459 = (truthy(o_65453) ? ({ const Value t140472 = get(o_65453, NM(1329), SITE(95780)); truthy(t140472) ? t140472 : Value(0.0); }) : get(get(T5_65431, NM(981), SITE(95781)), NM(1329), SITE(95782))); Value z_65460 = (truthy(o_65453) ? ({ const Value t140473 = world_65441; ({ const Value t140474[] = {get(o_65453, NM(78), SITE(95783)), get(o_65453, NM(54), SITE(95784)), get(o_65453, NM(145), SITE(95785))}; invoke(t140473, NM(139), SITE(95786), t140474, uint32_t(3)); }); }) : zMe_65434); Value id_65461 = ({ const Value t140475 = o_65453; truthy(t140475) ? t140475 : self; }); Value on13_65462 = (truthy(({ Value t140479; t140479 = ({ const Value t140480 = get(world_65441, NM(1810), SITE(95788)); if (t140480.none()) goto L140478; get(t140480, NM(67), SITE(95789)); }); L140478: t140479; })) ? TX(29) : ({ const Value t140476 = world_65441; ({ const Value t140477[] = {s2_65456}; invoke(t140476, NM(67), SITE(95787), t140477, uint32_t(1)); }); })); bool red_65463 = (equal(on13_65462, TX(227)) && equal(get(land2_65443, NM(50), SITE(95790)), TX(62))); Value made4_65464 = (red_65463 ? TX(29) : on13_65462); bool two8_65465 = less(L3_65458, Value(2.6), 0); double side7_65466 = (truthy(({ const Value t140481 = o_65453; !truthy(t140481) ? t140481 : Value(less(get(o_65453, NM(145), SITE(95791)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_65467 = (a2_65455 * dt_65440); double rear2_65468 = (num(s2_65456) - ((dir_65457 * num(L3_65458)) * 0.32)); Value front6_65469 = add(s2_65456, Value(((dir_65457 * num(L3_65458)) * 0.28)));
if ((less(out10_65459, Value(0.08), 1) && (!truthy(off3_65436) || !truthy(o_65453)))) {
{
Value kind3_65470 = ({ const Value t140482[] = {world_65441, s2_65456, made(SHAPE(1636), {white2_65437, wet7_65444})}; call(G.verge2_6704, undefined, t140482, uint32_t(3)); }); Value col_65471 = ({ const Value t140483 = self; ({ const Value t140484[] = {K_65430, kind3_65470, s2_65456}; invoke(t140483, NM(297), SITE(95792), t140484, uint32_t(3)); }); });
(void)({ const Value t140485 = self; ({ const Value t140486[] = {id_65461, kind3_65470, Value(rear2_65468), add(z_65460, Value((side7_65466 * 0.8))), v_65454, Value(ds_65467), ({ const Value t140487[] = {Value((num(out10_65459) * 1.6))}; call(G.clamp10_1869, undefined, t140487, uint32_t(1)); }), col_65471, Value(dir_65457)}; invoke(t140485, NM(565), SITE(95793), t140486, uint32_t(9)); }); });
if (!two8_65465) {
(void)({ const Value t140488 = self; ({ const Value t140489[] = {(truthy(o_65453) ? get(o_65453, NM(50), SITE(95794)) : TX(329)), kind3_65470, front6_65469, add(z_65460, Value((side7_65466 * 0.8))), v_65454, Value((ds_65467 * 0.5)), ({ const Value t140490[] = {Value((num(out10_65459) * 1.6))}; call(G.clamp10_1869, undefined, t140490, uint32_t(1)); }), col_65471, Value(dir_65457)}; invoke(t140488, NM(565), SITE(95795), t140489, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_65464, TX(29)) && !truthy(off3_65436)) && equal(({ Value t140492; t140492 = ({ const Value t140493 = get(world_65441, NM(1810), SITE(95796)); if (t140493.none()) goto L140491; get(t140493, NM(67), SITE(95797)); }); L140491: t140492; }), Value(1.0))) && air_65446) && less(white2_65437, Value(0.3), 0)) && !less(wet7_65444, Value(0.3), 1))) {
{
double wide4_65472 = (two8_65465 ? 0.05 : (less(L3_65458, Value(7.0), 1) ? 1.05 : 0.78)); Value col_65473 = ({ const Value t140494 = self; ({ const Value t140495[] = {K_65430}; invoke(t140494, NM(207), SITE(95798), t140495, uint32_t(1)); }); }); double m3_65474 = ({ double t140498 = (1.0 - (0.6 * num(({ const Value t140496[] = {Value((num(wet7_65444) / 0.3))}; call(G.clamp10_1869, undefined, t140496, uint32_t(1)); })))); (t140498 * (truthy(o_65453) ? 1.0 : (1.0 + (0.5 * num(({ const Value t140497[] = {Value(((std::fabs(num(hard_65438)) - 3.0) / 6.0))}; call(G.clamp10_1869, undefined, t140497, uint32_t(1)); })))))); });
(void)({ const Value t140499 = self; ({ const Value t140500[] = {(truthy(o_65453) ? get(o_65453, NM(50), SITE(95799)) : TX(959)), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(m3_65474), col_65473, Value(dir_65457), Value(wide4_65472)}; invoke(t140499, NM(3032), SITE(95800), t140500, uint32_t(9)); }); });
if (!two8_65465) {
(void)({ const Value t140501 = self; ({ const Value t140502[] = {add((truthy(o_65453) ? get(o_65453, NM(50), SITE(95801)) : TX(959)), TX(329)), front6_65469, z_65460, v_65454, Value(ds_65467), Value((m3_65474 * 0.35)), col_65473, Value(dir_65457), Value(wide4_65472), Value(1.0)}; invoke(t140501, NM(3032), SITE(95802), t140502, uint32_t(10)); }); });
}
(void)({ const Value t140503 = self; ({ const Value t140504[] = {id_65461, TX(1832), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(0.35), ({ const Value t140505 = self; ({ const Value t140506[] = {K_65430, s2_65456}; invoke(t140505, NM(1327), SITE(95803), t140506, uint32_t(2)); }); }), Value(dir_65457)}; invoke(t140503, NM(565), SITE(95804), t140504, uint32_t(9)); }); });
}
} else {
if ((((red_65463 && !truthy(off3_65436)) && less(white2_65437, Value(0.3), 0)) && !less(wet7_65444, Value(0.3), 1))) {
{
double wide4_65475 = (two8_65465 ? 0.05 : (less(L3_65458, Value(7.0), 1) ? 1.05 : 0.78)); Value col_65476 = ({ const Value t140507 = self; ({ const Value t140508[] = {K_65430, s2_65456}; invoke(t140507, NM(393), SITE(95805), t140508, uint32_t(2)); }); }); double m3_65477 = ({ double t140509 = (less(L3_65458, Value(7.0), 1) ? 0.62 : 0.42); (t140509 * (1.0 - (2.6 * num(wet7_65444)))); });
(void)({ const Value t140510 = self; ({ const Value t140511[] = {(truthy(o_65453) ? get(o_65453, NM(50), SITE(95806)) : TX(959)), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(m3_65477), col_65476, Value(dir_65457), Value(wide4_65475)}; invoke(t140510, NM(3032), SITE(95807), t140511, uint32_t(9)); }); });
(void)({ const Value t140512 = self; ({ const Value t140513[] = {id_65461, TX(1832), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(0.3), col_65476, Value(dir_65457)}; invoke(t140512, NM(565), SITE(95808), t140513, uint32_t(9)); }); });
}
} else {
if ((equal(made4_65464, TX(29)) && !truthy(off3_65436))) {
{
Value Q6_65478 = ({ const Value t140515 = ({ Value t140514 = G.DIRT_287; element(t140514, get(land2_65443, NM(50), SITE(95809))); }); truthy(t140515) ? t140515 : made(SHAPE(1637), {Value(1.0)}); }); bool moon3_65479 = !air_65446; Value kind3_65480 = (moon3_65479 ? TX(518) : (less(white2_65437, Value(0.3), 1) ? TX(1829) : (less(wet7_65444, Value(0.3), 1) ? TX(1830) : TX(1832)))); Value col_65481 = ((moon3_65479 || equal(kind3_65480, TX(1829))) ? ({ const Value t140516 = self; ({ const Value t140517[] = {K_65430, kind3_65480, s2_65456}; invoke(t140516, NM(297), SITE(95810), t140517, uint32_t(3)); }); }) : ({ const Value t140518 = self; ({ const Value t140519[] = {K_65430, s2_65456}; invoke(t140518, NM(1327), SITE(95811), t140519, uint32_t(2)); }); }));
(void)({ const Value t140520 = self; ({ const Value t140521[] = {id_65461, kind3_65480, Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(({ double t140526 = (equal(kind3_65480, TX(1832)) ? (truthy(({ Value t140523; t140523 = ({ const Value t140524 = get(world_65441, NM(1810), SITE(95813)); if (t140524.none()) goto L140522; get(t140524, NM(67), SITE(95814)); }); L140522: t140523; })) ? 1.0 : (0.3 * num(get(Q6_65478, NM(821), SITE(95812))))) : 0.24); (t140526 * (1.0 - (0.6 * num(({ const Value t140525[] = {wet7_65444}; call(G.clamp10_1869, undefined, t140525, uint32_t(1)); }))))); })), col_65481, Value(dir_65457)}; invoke(t140520, NM(565), SITE(95815), t140521, uint32_t(9)); }); });
}
} else {
if ((((equal(made4_65464, TX(227)) && !truthy(off3_65436)) && less(white2_65437, Value(0.3), 0)) && less(wet7_65444, Value(0.3), 0))) {
(void)({ const Value t140527 = self; ({ const Value t140528[] = {id_65461, TX(227), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value((0.16 * (1.0 - (3.0 * num(wet7_65444))))), ({ const Value t140529 = self; ({ const Value t140530[] = {K_65430}; invoke(t140529, NM(1038), SITE(95816), t140530, uint32_t(1)); }); }), Value(dir_65457)}; invoke(t140527, NM(565), SITE(95817), t140528, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_65453) && less(wet7_65444, Value(0.3), 1)) && less(out10_65459, Value(0.08), 0)) && air_65446) && less(get(here3_65442, NM(135), SITE(95818)), Value((-1.0)), 1)) && less(white2_65437, Value(0.3), 0))) {
(void)({ const Value t140531 = self; ({ const Value t140532[] = {TX(2175), TX(1090), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value((0.75 * num(wet7_65444))), ({ const Value t140533 = K_65430; ({ const Value t140534[] = {get(get(K_65430, NM(192), SITE(95819)), NM(303), SITE(95820)), get(K_65430, NM(1162), SITE(95821)), Value(0.3)}; invoke(t140533, NM(264), SITE(95822), t140534, uint32_t(3)); }); }), Value(dir_65457)}; invoke(t140531, NM(565), SITE(95823), t140532, uint32_t(9)); }); });
}
if ((truthy(o_65453) ? ((less(get(o_65453, NM(2000), SITE(95824)), Value(0.0), 1) && less(get(o_65453, NM(188), SITE(95825)), Value(9.0), 1)) && less(get(o_65453, NM(666), SITE(95826)), Value(0.5), 1)) : ((std::fabs(num(get(T5_65431, NM(2828), SITE(95827)))) > 7.5) || (std::fabs(num(hard_65438)) > 8.2)))) {
{
if (((((less(out10_65459, Value(0.08), 0) && !equal(made4_65464, TX(29))) && !equal(made4_65464, TX(227))) && less(wet7_65444, Value(0.3), 0)) && air_65446)) {
(void)({ const Value t140535 = self; ({ const Value t140536[] = {(truthy(o_65453) ? get(o_65453, NM(50), SITE(95828)) : TX(2456)), TX(1087), Value(rear2_65468), z_65460, v_65454, Value(ds_65467), Value(0.28), ({ const Value t140537 = K_65430; ({ const Value t140538[] = {({ const Value t140539 = get(K_65430, NM(192), SITE(95829)); ({ const Value t140540[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t140539, NM(297), SITE(95830), t140540, uint32_t(1)); }); }), get(get(K_65430, NM(192), SITE(95831)), NM(303), SITE(95832)), Value(0.3)}; invoke(t140537, NM(264), SITE(95833), t140538, uint32_t(3)); }); }), Value(dir_65457)}; invoke(t140535, NM(565), SITE(95834), t140536, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// fir 57993
Value w10503(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66107 = c[0]; 
Value l_66108 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_66109 = (4.0 + double(i32((num(({ const Value t141761[] = {s2_66107, Value(1.0)}; call(G.hash_260, undefined, t141761, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_66110 = (0.15 + (0.07 * num(({ const Value t141762[] = {s2_66107, Value(2.0)}; call(G.hash_260, undefined, t141762, uint32_t(2)); }))));
{ double i_66111 = 0.0;
for (; (i_66111 < n3_66109); (i_66111 = (i_66111 + 1.0))) {
{
double y_66112 = (0.08 + ((0.92 * i_66111) / n3_66109)); double q2_66113 = ({ double t141765 = (w_66110 * (1.0 - (i_66111 / n3_66109))); (t141765 * (0.9 + (0.25 * num(({ const Value t141764[] = {s2_66107, Value(i_66111), Value(3.0)}; call(G.hash_260, undefined, t141764, uint32_t(3)); }))))); });
(void)({ const Value t141766 = l_66108; ({ const Value t141767[] = {listed({Value((-q2_66113)), Value(y_66112)}), listed({Value(((-q2_66113) * 0.52)), Value((y_66112 + (0.55 / n3_66109)))})}; invoke(t141766, NM(2), SITE(96646), t141767, uint32_t(2)); }); });
}
} }
(void)({ const Value t141768 = l_66108; ({ const Value t141769[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141768, NM(2), SITE(96647), t141769, uint32_t(1)); }); });
{ double i_66114 = (n3_66109 - 1.0);
for (; (i_66114 >= 0.0); (i_66114 = (i_66114 - 1.0))) {
{
double y_66115 = (0.08 + ((0.92 * i_66114) / n3_66109)); double q2_66116 = ({ double t141772 = (w_66110 * (1.0 - (i_66114 / n3_66109))); (t141772 * (0.9 + (0.25 * num(({ const Value t141771[] = {s2_66107, Value(i_66114), Value(4.0)}; call(G.hash_260, undefined, t141771, uint32_t(3)); }))))); });
(void)({ const Value t141773 = l_66108; ({ const Value t141774[] = {listed({Value((q2_66116 * 0.52)), Value((y_66115 + (0.55 / n3_66109)))}), listed({Value(q2_66116), Value(y_66115)})}; invoke(t141773, NM(2), SITE(96648), t141774, uint32_t(2)); }); });
}
} }
(void)({ const Value t141775 = l_66108; ({ const Value t141776[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t141775, NM(2), SITE(96649), t141776, uint32_t(2)); }); });
(void)({ const Value t141777 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_66108, NM(230), t141777, SITE(96650)); t141777; });
return l_66108;
}
// function 63094
Value w10562(const Call& c) { (void)c;     Value __66472 = c[0]; Value e_66473 = c[1]; 
return listed({add(Value(6.0), e_66473), Value((8.0 - (double(i32(num(e_66473)) & i32(1.0)) * 0.5)))});
}
// function 63770
Value w10613(const Call& c) { (void)c;   const Value K_66878 = c.fn->held_()[0]; const Value mat5_66884 = c.fn->held_()[1]; const Value css12_66880 = c.fn->held_()[2]; const Value mixc17_66881 = c.fn->held_()[3]; const Value z_66879 = c.fn->held_()[4]; const Value L3_66882 = c.fn->held_()[5]; const double dark5_66883 = num(c.fn->held_()[6]);  Value q2_66887 = c[0]; 
return (less(get(K_66878, NM(358), SITE(97776)), Value(0.3), 1) ? f10612(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_66880, mixc17_66881, K_66878, z_66879, L3_66882, dark5_66883) : ({ const Value t143716[] = {({ const Value t143717[] = {({ const Value t143718 = K_66878; ({ const Value t143719[] = {z_66879, ({ const Value t143720 = L3_66882; ({ const Value t143721[] = {q2_66887}; invoke(t143720, NM(405), SITE(97773), t143721, uint32_t(1)); }); })}; invoke(t143718, NM(313), SITE(97774), t143719, uint32_t(2)); }); }), get(L3_66882, NM(79), SITE(97775)), Value(dark5_66883)}; call(mixc17_66881, undefined, t143717, uint32_t(3)); })}; call(css12_66880, undefined, t143716, uint32_t(1)); }));
}
// function 65013
Value w10768(const Call& c) { Globals& G = *now_; (void)c;   const double t_67532 = num(c.fn->held_()[0]);  Value e_67535 = c[0]; 
double u_67536 = (t_67532 + ((num(e_67535) * G.TAU7_458) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_67536) * 0.75))), Value((1.5 - (std::sin(u_67536) * 0.75)))}), listed({Value((3.0 + (std::cos(u_67536) * 0.75))), Value((1.5 + (std::sin(u_67536) * 0.75)))})});
}
// text 65773
Value w10844(const Call& c) { (void)c;   const Value m3_67807 = c.fn->held_()[0]; const Value K_67804 = c.fn->held_()[1]; const Value c2_67810 = c.fn->held_()[2]; const Value X_67811 = c.fn->held_()[3]; const Value Y_67812 = c.fn->held_()[4]; const Value x_67805 = c.fn->held_()[5]; const Value dir_67809 = c.fn->held_()[6]; const Value y_67806 = c.fn->held_()[7];  Value t_67836 = c[0]; Value a2_67837 = c[1]; Value b_67838 = c[2]; Value h4_67839 = c[3]; Value col_67840 = c[4]; Value t145749 = c[5]; if (t145749.undef()) t145749 = TX(11); Value al_67841 = t145749; Value t145750 = c[6]; if (t145750.undef()) t145750 = Value(700.0); Value w_67842 = t145750; 
if (((num(h4_67839) * num(m3_67807)) < 3.4)) {
return undefined;
}
(void)({ const Value t145753 = ({ const Value t145751 = K_67804; ({ const Value t145752[] = {Value((num(h4_67839) * num(m3_67807))), w_67842}; invoke(t145751, NM(312), SITE(99047), t145752, uint32_t(2)); }); }); set(c2_67810, NM(26), t145753, SITE(99048)); t145753; });
(void)({ const Value t145754 = al_67841; set(c2_67810, NM(31), t145754, SITE(99049)); t145754; });
(void)({ const Value t145755 = col_67840; set(c2_67810, NM(27), t145755, SITE(99050)); t145755; });
(void)({ const Value t145756 = c2_67810; ({ const Value t145757[] = {t_67836, f10838(a2_67837, x_67805, m3_67807, dir_67809), Value(f10839(b_67838, y_67806, m3_67807))}; invoke(t145756, NM(33), SITE(99051), t145757, uint32_t(3)); }); });
(void)({ const Value t145758 = TX(13); set(c2_67810, NM(31), t145758, SITE(99052)); t145758; });
return undefined;
}
// flick 65814
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_67874 = c[0]; Value id_67875 = c[1]; 
if (less(({ const Value t145844[] = {id_67875, Value(3.0)}; call(G.hash_260, undefined, t145844, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_67876 = ({ double t145845 = (num(get(K_67874, NM(154), SITE(99109))) * 1.1); (t145845 + (num(id_67875) * 7.0)); }); double n3_67877 = std::floor((t_67876 * 9.0));
return Value(((less(({ const Value t145846[] = {id_67875, Value(5.0), Value((t_67876 * 0.4))}; call(G.noise_261, undefined, t145846, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t145847[] = {id_67875, Value(6.0), Value(n3_67877)}; call(G.hash_260, undefined, t145847, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// night_ 66338
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_68012 = c[0]; Value r_68013 = c[1]; Value t146015 = c[2]; if (t146015.undef()) t146015 = Value(1.0); Value from3_68014 = t146015; Value t146016 = c[3]; if (t146016.undef()) t146016 = Value((-5.0)); Value to2_68015 = t146016; 
return ({ const Value t146017[] = {get(get(K_68012, NM(192), SITE(99156)), NM(378), SITE(99157)), r_68013, from3_68014, to2_68015, Value(1.2)}; call(G.lampAt_1932, undefined, t146017, uint32_t(5)); });
}
// function 66792
Value w10912(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68256 = c.fn->held_()[0]; const Value i_68257 = c.fn->held_()[1];   
return ({ const Value t147041[] = {K_68256, i_68257, Value(3.0), Value((num(get(i_68257, NM(139), SITE(99759))) - 3.0)), Value(Jmod(num(get(i_68257, NM(137), SITE(99760))), 71.0)), made(SHAPE(1352), {TX(70), TX(950), Value((-1.0))})}; call(G.people2_2199, undefined, t147041, uint32_t(6)); });
}
// function 67466
Value w10987(const Call& c) { (void)c;   const Value g_68680 = c.fn->held_()[0];  Value q2_68681 = c[0]; Value h4_68682 = c[1]; Value S37_68683 = c[2]; 
return ({ const Value t148245[] = {q2_68681, h4_68682, S37_68683}; call(g_68680, undefined, t148245, uint32_t(3)); });
}
// function 68226
Value w11062(const Call& c) { Globals& G = *now_; (void)c;   const Value x_68996 = c.fn->held_()[0]; const Value y_68997 = c.fn->held_()[1]; const double m3_68986 = num(c.fn->held_()[2]); const Value ink2_68991 = c.fn->held_()[3]; const Value r_68995 = c.fn->held_()[4];  Value K2_69003 = c[0]; 
return ({ const Value t148764 = global(NM(51), SITE(100893)); ({ const Value t148765[] = {f139(K2_69003, made(SHAPE(38), {x_68996, y_68997, Value(m3_68986), ({ const Value t148766[] = {K2_69003}; call(G.near5_2163, undefined, t148766, uint32_t(1)); }), ink2_68991, r_68995}), undefined), made(SHAPE(1698), {K2_69003, ({ const Value t148767[] = {K2_69003, x_68996, y_68997, Value(m3_68986), ink2_68991}; call(G.pen4_2165, undefined, t148767, uint32_t(5)); })})}; invoke(t148764, NM(454), SITE(100894), t148765, uint32_t(2)); }); });
}
// placed3 68413
Value w11066(const Call& c) { (void)c;     Value things21_69010 = c[0]; 
return ({ const Value t148777 = global(NM(51), SITE(100898)); ({ const Value t148778[] = {({ const Value t148781 = ({ const Value t148779 = global(NM(51), SITE(100899)); ({ const Value t148780[] = {things21_69010}; invoke(t148779, NM(52), SITE(100900), t148780, uint32_t(1)); }); }); ({ const Value t148782[] = {Value(function(w11067, "", 1, {}, 2))}; invoke(t148781, NM(16), SITE(100901), t148782, uint32_t(1)); }); })}; invoke(t148777, NM(642), SITE(100902), t148778, uint32_t(1)); }); });
}
// rim 68953
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value X_69069 = c[0]; Value z_69070 = c[1]; Value base10_69071 = c[2]; Value k_69072 = c[3]; Value sd_69073 = c[4]; 
if (less(z_69070, Value(55.0), 0)) {
return base10_69071;
}
Value e_69074 = ({ const Value t148860[] = {sd_69073, X_69069}; call(G.edge3_2295, undefined, t148860, uint32_t(2)); }); Value top3_69075 = (less(z_69070, Value(300.0), 0) ? base10_69071 : Value((num(base10_69071) - 3.0))); double low9_69076 = (G.RIM2_2288 - num(top3_69075));
if (less(z_69070, e_69074, 0)) {
return Value(({ Value t148865 = add(base10_69071, Value(({ double t148862 = (0.4 + (0.012 * (num(z_69070) - 53.0))); (t148862 * num(({ const Value t148861[] = {sd_69073, k_69072, Value((num(X_69069) / 60.0))}; call(G.noise_261, undefined, t148861, uint32_t(3)); }))); }))); (num(t148865) - ({ double t148864 = (num(z_69070) * 0.055); (t148864 * num(({ const Value t148863[] = {Value((num(z_69070) - num(e_69074))), Value((-34.0)), Value(0.0)}; call(G.ease_259, undefined, t148863, uint32_t(3)); }))); })); }));
}
if (less(z_69070, Value(5000.0), 0)) {
{
double at15_69077 = (less(z_69070, Value(100.0), 0) ? 0.0 : (less(z_69070, Value(1000.0), 0) ? 1.0 : 2.0)); double w_69078 = ((num(z_69070) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at15_69077))) + 220.0); double q2_69079 = ({ double t148870 = ({ double t148868 = (Jpow(num(({ const Value t148866[] = {sd_69073, add(Value(1964.0), k_69072), Value((num(X_69069) / w_69078))}; call(G.ridge3_2293, undefined, t148866, uint32_t(3)); })), 1.5) * 0.8); (t148868 + (0.24 * num(({ const Value t148867[] = {sd_69073, add(Value(1970.0), k_69072), Value((num(X_69069) / (w_69078 * 0.3)))}; call(G.ridge3_2293, undefined, t148867, uint32_t(3)); })))); }); (t148870 + (0.05 * num(({ const Value t148869[] = {sd_69073, add(Value(1975.0), k_69072), Value((num(X_69069) / (w_69078 * 0.08)))}; call(G.noise_261, undefined, t148869, uint32_t(3)); })))); }); double u_69080 = (less(z_69070, Value(100.0), 0) ? (-0.4) : (less(z_69070, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_69079)) : (less(z_69070, Value(2000.0), 0) ? (0.1 + (0.95 * q2_69079)) : (0.28 + (0.72 * q2_69079)))));
return Value(((num(({ const Value t148871[] = {Value(u_69080)}; call(G.strat_2292, undefined, t148871, uint32_t(1)); })) - low9_69076) - ((u_69080 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_69070, Value(9000.0), 0)) {
{
double q2_69081 = ({ double t148876 = ({ double t148874 = (Jpow(num(({ const Value t148872[] = {sd_69073, Value(1980.0), Value((num(X_69069) / 3300.0))}; call(G.ridge3_2293, undefined, t148872, uint32_t(3)); })), 1.4) * 0.62); (t148874 + (0.34 * num(({ const Value t148873[] = {sd_69073, Value(1981.0), Value((num(X_69069) / 1250.0))}; call(G.ridge3_2293, undefined, t148873, uint32_t(3)); })))); }); (t148876 + (0.1 * num(({ const Value t148875[] = {sd_69073, Value(1982.0), Value((num(X_69069) / 420.0))}; call(G.ridge3_2293, undefined, t148875, uint32_t(3)); })))); });
return ({ const Value t148877[] = {Value((0.12 + (0.82 * q2_69081)))}; call(G.strat_2292, undefined, t148877, uint32_t(1)); });
}
}
if (less(z_69070, Value(20000.0), 0)) {
{
double q2_69082 = (0.5 + (0.5 * num(({ const Value t148878[] = {sd_69073, Value(1983.0), Value((num(X_69069) / 5200.0))}; call(G.noise_261, undefined, t148878, uint32_t(3)); })))); double g_69083 = ({ double t148881 = (num(({ const Value t148879[] = {sd_69073, Value(1984.0), Value((num(X_69069) / 1700.0))}; call(G.ridge3_2293, undefined, t148879, uint32_t(3)); })) * 0.5); (t148881 + (0.5 * num(({ const Value t148880[] = {sd_69073, Value(1985.0), Value((num(X_69069) / 620.0))}; call(G.ridge3_2293, undefined, t148880, uint32_t(3)); })))); });
return ({ Value t148884 = ({ const Value t148882[] = {Value(((0.74 + (0.42 * q2_69082)) - (0.3 * (1.0 - g_69083))))}; call(G.strat_2292, undefined, t148882, uint32_t(1)); }); add(t148884, ({ const Value t148883[] = {z_69070}; call(G.dip_2294, undefined, t148883, uint32_t(1)); })); });
}
}
return Value(({ double t148888 = ({ double t148886 = (G.RIM2_2288 + 262.0); (t148886 + (40.0 * num(({ const Value t148885[] = {sd_69073, Value(1986.0), Value((num(X_69069) / 16000.0))}; call(G.noise_261, undefined, t148885, uint32_t(3)); })))); }); (t148888 + (12.0 * num(({ const Value t148887[] = {sd_69073, Value(1987.0), Value((num(X_69069) / 3000.0))}; call(G.noise_261, undefined, t148887, uint32_t(3)); })))); }));
}
// skihill 70298
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_69736 = c[0]; Value i_69737 = c[1]; Value T5_69738 = c[2]; 
Value P15_69739 = ({ const Value t150581[] = {K_69736, T5_69738, made(SHAPE(1332), {({ const Value t150582 = K_69736; ({ const Value t150583[] = {Value(0.55), get(T5_69738, NM(265), SITE(101980))}; invoke(t150582, NM(34), SITE(101981), t150583, uint32_t(2)); }); }), Value((less(({ const Value t150584 = T5_69738; ({ const Value t150585[] = {Value(1.0)}; invoke(t150584, NM(158), SITE(101982), t150585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150581, uint32_t(3)); }); Value run__69740 = (less(get(K_69736, NM(358), SITE(101989)), Value(0.3), 1) ? ({ const Value t150586 = K_69736; ({ const Value t150587[] = {({ const Value t150588 = K_69736; ({ const Value t150589[] = {get(get(K_69736, NM(192), SITE(101983)), NM(79), SITE(101984)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_69736, NM(192), SITE(101985)), NM(293), SITE(101986))))))}; invoke(t150588, NM(264), SITE(101987), t150589, uint32_t(3)); }); })}; invoke(t150586, NM(263), SITE(101988), t150587, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_69741 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_69742 = 0.0;
for (; (e_69742 <= 26.0); (e_69742 = (e_69742 + 1.0))) {
{
double a2_69743 = ((-300.0) + (e_69742 * 24.0));
(void)({ const Value t150591 = l_69741; ({ const Value t150592[] = {listed({Value(a2_69743), Value((((((116.0 * std::exp((-Jpow(((a2_69743 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_69743 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_69743 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t150593[] = {get(i_69737, NM(137), SITE(101990)), Value(e_69742)}; call(G.hash_260, undefined, t150593, uint32_t(2)); })))))})}; invoke(t150591, NM(2), SITE(101991), t150592, uint32_t(1)); }); });
}
} }
(void)({ const Value t150594 = l_69741; ({ const Value t150595[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t150594, NM(2), SITE(101992), t150595, uint32_t(1)); }); });
(void)({ const Value t150596 = P15_69739; ({ const Value t150597[] = {l_69741, ({ const Value t150598 = K_69736; ({ const Value t150599[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t150598, NM(310), SITE(101993), t150599, uint32_t(2)); }); })}; invoke(t150596, NM(275), SITE(101994), t150597, uint32_t(2)); }); });
(void)({ const Value t150600 = P15_69739; ({ const Value t150601[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__69740, Value(false)}; invoke(t150600, NM(275), SITE(101995), t150601, uint32_t(3)); }); });
(void)({ const Value t150602 = P15_69739; ({ const Value t150603[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__69740, Value(false)}; invoke(t150602, NM(275), SITE(101996), t150603, uint32_t(3)); }); });
{ double e_69744 = 0.0;
for (; (e_69744 < 20.0); (e_69744 = (e_69744 + 1.0))) {
{
double a2_69745 = ((-88.0) + (e_69744 * 10.4));
(void)({ const Value t150605 = P15_69739; ({ const Value t150606[] = {Value(a2_69745), Value((4.0 + (14.0 * num(({ const Value t150607[] = {get(i_69737, NM(137), SITE(101997)), Value(e_69744), Value(2.0)}; call(G.hash_260, undefined, t150607, uint32_t(3)); }))))), Value(13.0), TX(119), Value(e_69744)}; invoke(t150605, NM(291), SITE(101998), t150606, uint32_t(5)); }); });
}
} }
(void)({ const Value t150608 = P15_69739; ({ const Value t150609[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_69739, NM(269), SITE(101999)), Value(0.7)}; invoke(t150608, NM(276), SITE(102000), t150609, uint32_t(3)); }); });
{ double e_69746 = 0.0;
for (; (e_69746 < 5.0); (e_69746 = (e_69746 + 1.0))) {
(void)({ const Value t150611 = P15_69739; ({ const Value t150612[] = {listed({listed({listed({Value((14.6 + (e_69746 * 1.7))), Value((2.0 + (e_69746 * 22.0)))}), listed({Value((14.6 + (e_69746 * 1.7))), Value((9.0 + (e_69746 * 22.0)))})})}), get(P15_69739, NM(269), SITE(102001)), Value(1.1)}; invoke(t150611, NM(276), SITE(102002), t150612, uint32_t(3)); }); });
} }
{ double e_69747 = 0.0;
for (; (e_69747 < 9.0); (e_69747 = (e_69747 + 1.0))) {
{
double u_69748 = Jmod(({ double t150614 = (num(get(K_69736, NM(154), SITE(102003))) * 0.014); (t150614 + (e_69747 / 9.0)); }), 1.0);
(void)({ const Value t150615 = P15_69739; ({ const Value t150616[] = {Value((14.0 + (8.0 * u_69748))), Value(((-1.0) + (104.0 * u_69748))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t150615, NM(113), SITE(102004), t150616, uint32_t(6)); }); });
}
} }
(void)({ const Value t150617 = P15_69739; ({ const Value t150618[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t150617, NM(96), SITE(102005), t150618, uint32_t(8)); }); });
(void)({ const Value t150619 = P15_69739; ({ const Value t150620[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_69737, NM(137), SITE(102006))}; invoke(t150619, NM(284), SITE(102007), t150620, uint32_t(9)); }); });
if (less(get(K_69736, NM(358), SITE(102008)), Value(0.4), 1)) {
{ double e_69749 = 0.0;
for (; (e_69749 < 5.0); (e_69749 = (e_69749 + 1.0))) {
(void)({ const Value t150622 = P15_69739; ({ const Value t150623[] = {Value((18.0 - (e_69749 * 8.0))), Value((90.0 - (e_69749 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t150622, NM(287), SITE(102009), t150623, uint32_t(6)); }); });
} }
}
return undefined;
}
// boulders 71097
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_70281 = c[0]; Value q2_70282 = c[1]; Value T5_70283 = c[2]; 
Value P15_70284 = f139(K_70281, T5_70283, undefined); double n3_70285 = (3.0 + double(i32((num(({ const Value t151991 = T5_70283; ({ const Value t151992[] = {Value(1.0)}; invoke(t151991, NM(158), SITE(102863), t151992, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_70286 = ({ Value t151994; t151994 = ({ const Value t151995 = get(K_70281, NM(58), SITE(102864)); if (t151995.none()) goto L151993; get(t151995, NM(3084), SITE(102865)); }); L151993: t151994; }); Value c2_70287 = (truthy(g_70286) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t151996 = K_70281; ({ const Value t151997[] = {({ const Value t151998 = get(K_70281, NM(192), SITE(102866)); ({ const Value t151999[] = {({ const Value t152004 = ({ Value t152001; t152001 = ({ const Value t152003 = ({ Value t152002 = get(K_70281, NM(400), SITE(102867)); element(t152002, get(get(K_70281, NM(151), SITE(102868)), NM(404), SITE(102869))); }); if (t152003.none()) goto L152000; get(t152003, NM(365), SITE(102870)); }); L152000: t152001; }); truthy(t152004) ? t152004 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t151998, NM(297), SITE(102871), t151999, uint32_t(1)); }); }), Value(0.2)}; invoke(t151996, NM(310), SITE(102872), t151997, uint32_t(2)); }); }));
(void)({ const Value t152005 = T5_70283; ({ const Value t152006[] = {get(T5_70283, NM(7), SITE(102873)), get(T5_70283, NM(8), SITE(102874)), Value(3.4)}; invoke(t152005, NM(341), SITE(102875), t152006, uint32_t(3)); }); });
{ double e_70288 = 0.0;
for (; (e_70288 < n3_70285); (e_70288 = (e_70288 + 1.0))) {
(void)({ const Value t152008[] = {P15_70284, ({ double t152011 = (((e_70288 - (n3_70285 / 2.0)) + 0.5) * 2.0); add(Value(t152011), ({ const Value t152009 = T5_70283; ({ const Value t152010[] = {Value((e_70288 + 3.0))}; invoke(t152009, NM(158), SITE(102876), t152010, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_70288, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t152012 = T5_70283; ({ const Value t152013[] = {Value((e_70288 + 9.0))}; invoke(t152012, NM(158), SITE(102877), t152013, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t152014 = T5_70283; ({ const Value t152015[] = {Value((e_70288 + 15.0))}; invoke(t152014, NM(158), SITE(102878), t152015, uint32_t(1)); }); }))))), ({ Value t152016 = get(q2_70282, NM(141), SITE(102879)); add(t152016, Value(e_70288)); }), c2_70287}; call(G.rockOf_2354, undefined, t152008, uint32_t(7)); });
} }
(void)({ const Value t152017[] = {P15_70284, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t152018 = T5_70283; ({ const Value t152019[] = {Value(30.0)}; invoke(t152018, NM(158), SITE(102880), t152019, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_70282, NM(141), SITE(102881)), Value(40.0)), c2_70287}; call(G.rockOf_2354, undefined, t152017, uint32_t(7)); });
return undefined;
}
// cairns 71200
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value K_70347 = c[0]; Value q2_70348 = c[1]; Value T5_70349 = c[2]; 
Value P15_70350 = f139(K_70347, T5_70349, undefined);
for (Walk t152129(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t152129.next();) { const Value t152130 = listOf(t152129.now()); Value a2_70351 = element(t152130, 0.0); Value n3_70352 = element(t152130, 1.0);
{ double e_70353 = 0.0;
for (; less(Value(e_70353), n3_70352, 0); (e_70353 = (e_70353 + 1.0))) {
(void)({ const Value t152132 = P15_70350; ({ const Value t152133[] = {add(a2_70351, Value((0.06 * std::sin(num(add(Value((e_70353 * 3.0)), a2_70351)))))), Value((0.1 + (e_70353 * 0.17))), Value((0.3 - (e_70353 * 0.033))), Value(0.1), (truthy(double(i32(e_70353) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t152132, NM(278), SITE(102948), t152133, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t152137 = ({ const Value t152134[] = {K_70347}; call(G.out5_2340, undefined, t152134, uint32_t(1)); }); !truthy(t152137) ? t152137 : Value(less(({ const Value t152135 = T5_70349; ({ const Value t152136[] = {Value(2.0)}; invoke(t152135, NM(158), SITE(102949), t152136, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t152138[] = {K_70347, q2_70348, Value(2.6), made(SHAPE(1704), {TX(951), Value((-1.0)), Value(2.0)})}; call(G.one4_2343, undefined, t152138, uint32_t(4)); });
}
return undefined;
}
// leafpeepers 71573
Value w11358(const Call& c) { Globals& G = *now_; (void)c;     Value K_70563 = c[0]; Value q2_70564 = c[1]; Value T5_70565 = c[2]; 
(void)({ const Value t152681[] = {K_70563, q2_70564, Value((-4.0)), TX(2133), Value(4.8), ({ Value t152682 = G.PAINT2_2347; element(t152682, Jmod(std::fabs(num(get(q2_70564, NM(141), SITE(103276)))), 7.0)); })}; call(G.lying2_2348, undefined, t152681, uint32_t(6)); });
(void)({ const Value t152683[] = {K_70563, q2_70564, Value(0.4), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t152683, uint32_t(4)); });
(void)({ const Value t152684[] = {K_70563, q2_70564, Value(2.0), made(SHAPE(4), {TX(1291), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152684, uint32_t(5)); });
(void)({ const Value t152685[] = {K_70563, q2_70564, Value(3.4), made(SHAPE(1751), {Value((-1.0)), TX(949), Value(3.0)}), Value(2.0)}; call(G.one4_2343, undefined, t152685, uint32_t(5)); });
return undefined;
}
// c0 72403
Value f11443(Value P15_71087, Value q2_71089) { Globals& G = *now_; 
Value l_71094 = ({ const Value t154050[] = {Value(12.0), Value(function(w11444, "", 1, {}, 2))}; call(G.ring_2368, undefined, t154050, uint32_t(2)); });
(void)({ const Value t154051 = P15_71087; ({ const Value t154052[] = {listed({l_71094}), q2_71089, Value(Jmax(1.4, (1.2 * num(get(P15_71087, NM(265), SITE(104125))))))}; invoke(t154051, NM(276), SITE(104126), t154052, uint32_t(3)); }); });
return undefined;
}
// cushion 73460
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71434 = c[0]; Value x_71435 = c[1]; Value y_71436 = c[2]; Value rx_71437 = c[3]; Value ry_71438 = c[4]; Value t154854 = c[5]; if (t154854.undef()) t154854 = Value(9.0); Value n3_71439 = t154854; 
Value l_71440 = listed({listed({Value((num(x_71435) - num(rx_71437))), y_71436})});
{ double e_71441 = 0.0;
for (; less(Value(e_71441), n3_71439, 2); (e_71441 = (e_71441 + 1.0))) {
{
double u_71442 = (e_71441 / num(n3_71439)); double a2_71443 = (M_PI * (1.0 - u_71442));
(void)({ const Value t154856 = l_71440; ({ const Value t154857[] = {listed({add(x_71435, Value(({ double t154859 = (std::cos(a2_71443) * num(rx_71437)); (t154859 * (0.94 + (0.1 * num(({ const Value t154858[] = {s2_71434, Value(e_71441)}; call(G.hash_260, undefined, t154858, uint32_t(2)); }))))); }))), add(y_71436, Value(({ double t154861 = (Jpow(std::sin(a2_71443), 0.7) * num(ry_71438)); (t154861 * (0.8 + (0.34 * num(({ const Value t154860[] = {s2_71434, Value(e_71441), Value(2.0)}; call(G.hash_260, undefined, t154860, uint32_t(3)); }))))); })))})}; invoke(t154856, NM(2), SITE(104615), t154857, uint32_t(1)); }); });
}
} }
(void)({ const Value t154862 = l_71440; ({ const Value t154863[] = {listed({add(x_71435, rx_71437), y_71436})}; invoke(t154862, NM(2), SITE(104616), t154863, uint32_t(1)); }); });
{ double e_71444 = 1.0;
for (; (e_71444 < 6.0); (e_71444 = (e_71444 + 1.0))) {
(void)({ const Value t154865 = l_71440; ({ const Value t154866[] = {listed({Value(({ Value t154868 = add(x_71435, rx_71437); (num(t154868) - (({ double t154867 = (2.0 * num(rx_71437)); (t154867 * e_71444); }) / 6.0)); })), Value((num(y_71436) - ({ double t154870 = (num(ry_71438) * 0.22); (t154870 * num(({ const Value t154869[] = {s2_71434, Value(e_71444), Value(3.0)}; call(G.hash_260, undefined, t154869, uint32_t(3)); }))); })))})}; invoke(t154865, NM(2), SITE(104617), t154866, uint32_t(1)); }); });
} }
return l_71440;
}
// h4 73586
Value f11531(double n3_71580, Value s2_71576) { Globals& G = *now_; 
return ({ const Value t155047[] = {s2_71576, Value(n3_71580)}; call(G.hash_260, undefined, t155047, uint32_t(2)); });
}
// springboks 74123
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value K_71920 = c[0]; Value q2_71921 = c[1]; Value T5_71922 = c[2]; 
Value n3_71923 = ({ const Value t155540[] = {T5_71922, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2437, undefined, t155540, uint32_t(4)); });
(void)f2758(K_71920, q2_71921, T5_71922, TX(8100), n3_71923, 28.0, undefined);
double t_71924 = Jmod(num(({ double t155543 = (num(get(K_71920, NM(154), SITE(104896))) * 0.045); add(Value(t155543), ({ const Value t155541 = T5_71922; ({ const Value t155542[] = {Value(3.0)}; invoke(t155541, NM(158), SITE(104897), t155542, uint32_t(1)); }); })); })), 1.0);
if ((t_71924 < 0.3)) {
{ double j_71925 = 0.0;
for (; (j_71925 < 3.0); (j_71925 = (j_71925 + 1.0))) {
{
double d_71926 = (less(({ const Value t155545 = T5_71922; ({ const Value t155546[] = {Value(4.0)}; invoke(t155545, NM(158), SITE(104898), t155546, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_71927 = (((t_71924 / 0.3) * 60.0) + (j_71925 * (-3.6))); double h4_71928 = std::fabs(std::sin(({ double t155547 = (num(get(K_71920, NM(154), SITE(104899))) * 3.6); (t155547 + j_71925); })));
if (((a2_71927 > 0.0) && (a2_71927 < 52.0))) {
(void)({ const Value t155548 = K_71920; ({ const Value t155549[] = {TX(8100), add(get(q2_71921, NM(78), SITE(104900)), Value((d_71926 * (a2_71927 - 26.0)))), Value((num(get(q2_71921, NM(139), SITE(104901))) - 1.0)), made(SHAPE(1797), {Value(d_71926), Value((1.5 * h4_71928)), ({ 0.0; undefined; })})}; invoke(t155548, NM(1087), SITE(104902), t155549, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// lodge 74762
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value K_72382 = c[0]; Value i_72383 = c[1]; Value T5_72384 = c[2]; 
if (!truthy(({ const Value t156906[] = {K_72382, i_72383, Value((-44.0)), Value(44.0)}; call(G.wide2_2457, undefined, t156906, uint32_t(4)); }))) {
return undefined;
}
Value P15_72385 = ({ const Value t156907[] = {K_72382, i_72383, T5_72384}; call(G.at6_2456, undefined, t156907, uint32_t(3)); }); Value th2_72386 = ({ const Value t156908 = T5_72384; ({ const Value t156909[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t156908, NM(270), SITE(105775), t156909, uint32_t(1)); }); }); Value wood4_72387 = ({ const Value t156910 = T5_72384; ({ const Value t156911[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t156910, NM(270), SITE(105776), t156911, uint32_t(1)); }); }); Value n3_72388 = ({ const Value t156912[] = {K_72382, get(i_72383, NM(137), SITE(105777))}; call(G.lamp4_2420, undefined, t156912, uint32_t(2)); });
for (Walk t156913(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t156913.next();) { Value x_72389 = t156913.now();
{
(void)({ const Value t156914 = P15_72385; ({ const Value t156915[] = {Value((num(x_72389) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_72387}; invoke(t156914, NM(113), SITE(105778), t156915, uint32_t(5)); }); });
(void)({ const Value t156916 = P15_72385; ({ const Value t156917[] = {listed({listed({Value((num(x_72389) - 2.5)), Value(0.5)}), listed({Value((num(x_72389) - 2.6)), Value(2.4)}), listed({x_72389, Value(3.7)}), listed({add(x_72389, Value(2.6)), Value(2.4)}), listed({add(x_72389, Value(2.5)), Value(0.5)})}), ({ const Value t156918 = K_72382; ({ const Value t156919[] = {({ const Value t156920 = K_72382; ({ const Value t156921[] = {({ const Value t156922 = K_72382; ({ const Value t156923[] = {({ const Value t156924 = get(K_72382, NM(192), SITE(105779)); ({ const Value t156925[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t156924, NM(297), SITE(105780), t156925, uint32_t(1)); }); }), get(get(K_72382, NM(192), SITE(105781)), NM(79), SITE(105782)), Value((0.16 * (1.0 - num(n3_72388))))}; invoke(t156922, NM(264), SITE(105783), t156923, uint32_t(3)); }); }), G.WARM12_2425, Value((0.55 * num(n3_72388)))}; invoke(t156920, NM(264), SITE(105784), t156921, uint32_t(3)); }); })}; invoke(t156918, NM(263), SITE(105785), t156919, uint32_t(1)); }); })}; invoke(t156916, NM(275), SITE(105786), t156917, uint32_t(2)); }); });
(void)({ const Value t156926 = P15_72385; ({ const Value t156927[] = {listed({listed({Value((num(x_72389) - 0.6)), Value(0.5)}), listed({x_72389, Value(2.6)}), listed({add(x_72389, Value(0.6)), Value(0.5)})}), ({ const Value t156928 = T5_72384; ({ const Value t156929[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t156928, NM(270), SITE(105787), t156929, uint32_t(1)); }); })}; invoke(t156926, NM(275), SITE(105788), t156927, uint32_t(2)); }); });
}
}
(void)({ const Value t156930 = P15_72385; ({ const Value t156931[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_72387}; invoke(t156930, NM(113), SITE(105789), t156931, uint32_t(5)); }); });
(void)({ const Value t156932 = P15_72385; ({ const Value t156933[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t156934 = K_72382; ({ const Value t156935[] = {({ const Value t156936 = K_72382; ({ const Value t156937[] = {({ const Value t156938 = K_72382; ({ const Value t156939[] = {({ const Value t156940 = get(K_72382, NM(192), SITE(105790)); ({ const Value t156941[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t156940, NM(297), SITE(105791), t156941, uint32_t(1)); }); }), get(get(K_72382, NM(192), SITE(105792)), NM(79), SITE(105793)), Value((0.16 * (1.0 - num(n3_72388))))}; invoke(t156938, NM(264), SITE(105794), t156939, uint32_t(3)); }); }), G.WARM12_2425, Value((0.75 * num(n3_72388)))}; invoke(t156936, NM(264), SITE(105795), t156937, uint32_t(3)); }); })}; invoke(t156934, NM(263), SITE(105796), t156935, uint32_t(1)); }); })}; invoke(t156932, NM(113), SITE(105797), t156933, uint32_t(5)); }); });
(void)({ const Value t156942 = P15_72385; ({ const Value t156943[] = {({ const Value t156944 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t156945[] = {Value(function(w11717, "", 1, {}, 2))}; invoke(t156944, NM(16), SITE(105798), t156945, uint32_t(1)); }); }), wood4_72387, Value(Jmax(1.3, (0.24 * num(get(P15_72385, NM(265), SITE(105799))))))}; invoke(t156942, NM(276), SITE(105800), t156943, uint32_t(3)); }); });
(void)({ const Value t156946 = P15_72385; ({ const Value t156947[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_72386}; invoke(t156946, NM(275), SITE(105801), t156947, uint32_t(2)); }); });
(void)({ const Value t156948 = P15_72385; ({ const Value t156949[] = {({ const Value t156950 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t156951[] = {Value(function(w11718, "", 1, {}, 2))}; invoke(t156950, NM(16), SITE(105802), t156951, uint32_t(1)); }); }), ({ const Value t156952[] = {K_72382}; call(G.SKIRT_2453, undefined, t156952, uint32_t(1)); }), Value(0.8)}; invoke(t156948, NM(276), SITE(105803), t156949, uint32_t(3)); }); });
{ double j_72392 = 0.0;
for (; (j_72392 < 4.0); (j_72392 = (j_72392 + 1.0))) {
(void)({ const Value t156954 = K_72382; ({ const Value t156955[] = {Value(({ double t156956 = (num(get(i_72383, NM(78), SITE(105804))) - 9.0); (t156956 + (j_72392 * 5.0)); })), Value((num(get(i_72383, NM(139), SITE(105805))) - 1.0)), ({ Obj* t156957 = object(5); copyInto(t156957, ({ const Value t156958 = K_72382; ({ const Value t156959[] = {Value(Jmod(num(({ Value t156960 = get(i_72383, NM(137), SITE(105806)); add(t156960, Value(j_72392)); })), 71.0))}; invoke(t156958, NM(379), SITE(105807), t156959, uint32_t(1)); }); })); t156957->put(NM(144), TX(1197)); t156957->put(NM(718), TX(1261)); t156957->put(NM(104), Value((truthy(double(i32(j_72392) & i32(1.0))) ? 2.0 : 0.0))); t156957->put(NM(105), TX(2056)); Value{t156957}; })}; invoke(t156954, NM(157), SITE(105808), t156955, uint32_t(3)); }); });
} }
(void)({ const Value t156961 = K_72382; ({ const Value t156962[] = {made(SHAPE(462), {TX(558), add(get(i_72383, NM(78), SITE(105809)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2054), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72383, NM(139), SITE(105810))) - 2.0)), get(get(K_72382, NM(150), SITE(105811)), NM(42), SITE(105812))}; invoke(t156961, NM(1513), SITE(105813), t156962, uint32_t(3)); }); });
if (less(n3_72388, Value(0.01), 1)) {
for (Walk t156963(listed({Value((-15.0)), Value(15.0)})); t156963.next();) { Value x_72393 = t156963.now();
(void)({ const Value t156964[] = {K_72382, ({ const Value t156965 = P15_72385; ({ const Value t156966[] = {x_72393}; invoke(t156965, NM(114), SITE(105814), t156966, uint32_t(1)); }); }), ({ const Value t156967 = P15_72385; ({ const Value t156968[] = {Value(2.2)}; invoke(t156967, NM(271), SITE(105815), t156968, uint32_t(1)); }); }), Value((3.0 * num(get(P15_72385, NM(265), SITE(105816))))), G.WARM12_2425, Value((0.5 * num(n3_72388)))}; call(G.glow2_2166, undefined, t156964, uint32_t(6)); });
}
}
(void)({ double t156969 = (num(get(i_72383, NM(78), SITE(105817))) - 18.5); Value t156970 = get(i_72383, NM(139), SITE(105818)); Value t156971 = get(i_72383, NM(137), SITE(105819)); f2757(K_72382, TX(82), Value(t156969), t156970, Value(9.0), t156971, get(T5_72384, NM(270), SITE(105820)), undefined, undefined); });
return undefined;
}
// lit7 75759
Value f11784(Value q2_72804, Value K_72789, Value T5_72792, Value L3_72800) { 
return ({ const Value t158406 = K_72789; ({ const Value t158407[] = {({ const Value t158408 = K_72789; ({ const Value t158409[] = {({ const Value t158410 = T5_72792; ({ const Value t158411[] = {q2_72804}; invoke(t158410, NM(794), SITE(106793), t158411, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_72800, NM(224), SITE(106794)))))}; invoke(t158408, NM(264), SITE(106795), t158409, uint32_t(3)); }); })}; invoke(t158406, NM(263), SITE(106796), t158407, uint32_t(1)); }); });
}
// K_ 75946
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72912 = c[0]; Value a2_72913 = c[1]; 
return ({ const Value t158623 = get(S37_72912, NM(1130), SITE(106941)); ({ const Value t158624[] = {G.BLACK10_2475, a2_72913}; invoke(t158623, NM(263), SITE(106942), t158624, uint32_t(2)); }); });
}
// tuft2 76011
Value w11821(const Call& c) { (void)c;     Value S37_72925 = c[0]; Value x_72926 = c[1]; Value y_72927 = c[2]; 
return ({ const Value t158657 = get(S37_72925, NM(794), SITE(106960)); ({ const Value t158658[] = {listed({listed({Value((num(x_72926) - 0.16)), y_72927}), listed({Value((num(x_72926) - 0.3)), add(y_72927, Value(0.3))}), listed({Value((num(x_72926) - 0.08)), add(y_72927, Value(0.22))}), listed({x_72926, add(y_72927, Value(0.42))}), listed({add(x_72926, Value(0.1)), add(y_72927, Value(0.22))}), listed({add(x_72926, Value(0.3)), add(y_72927, Value(0.3))}), listed({add(x_72926, Value(0.16)), y_72927})}), ({ const Value t158659 = S37_72925; ({ const Value t158660[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t158659, NM(270), SITE(106961), t158660, uint32_t(1)); }); }), Value(false)}; invoke(t158657, NM(275), SITE(106962), t158658, uint32_t(3)); }); });
}
// goatmarket 76448
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_73102 = c[0]; Value i_73103 = c[1]; Value T5_73104 = c[2]; 
Value r_73105 = get(T5_73104, NM(158), SITE(107298)); Value z_73106 = get(i_73103, NM(139), SITE(107299)); Value mat5_73107 = get(T5_73104, NM(270), SITE(107300)); Value P15_73108 = ({ const Value t159249[] = {K_73102, ({ const Value t159250 = K_73102; ({ const Value t159251[] = {get(i_73103, NM(78), SITE(107301)), z_73106}; invoke(t159250, NM(323), SITE(107302), t159251, uint32_t(2)); }); }), add(({ const Value t159252 = K_73102; ({ const Value t159253[] = {({ const Value t159254 = get(K_73102, NM(79), SITE(107303)); ({ const Value t159255[] = {get(i_73103, NM(78), SITE(107304)), z_73106}; invoke(t159254, NM(54), SITE(107305), t159255, uint32_t(2)); }); }), z_73106}; invoke(t159252, NM(324), SITE(107306), t159253, uint32_t(2)); }); }), Value(1.0)), get(T5_73104, NM(265), SITE(107307)), get(T5_73104, NM(49), SITE(107308))}; call(G.pen4_2165, undefined, t159249, uint32_t(5)); }); Value wood4_73109 = ({ const Value t159256[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_73107, undefined, t159256, uint32_t(1)); });
if ((({ Value t159259 = ({ const Value t159257 = P15_73108; ({ const Value t159258[] = {Value((-34.0))}; invoke(t159257, NM(114), SITE(107309), t159258, uint32_t(1)); }); }); less(t159259, get(K_73102, NM(327), SITE(107310)), 1); }) || ({ Value t159262 = ({ const Value t159260 = P15_73108; ({ const Value t159261[] = {Value(34.0)}; invoke(t159260, NM(114), SITE(107311), t159261, uint32_t(1)); }); }); less(t159262, get(get(K_73102, NM(113), SITE(107312)), NM(7), SITE(107313)), 0); }))) {
return undefined;
}
for (Walk t159263(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t159263.next();) { Value a2_73112 = t159263.now();
(void)({ Value t159265 = add(get(i_73103, NM(78), SITE(107314)), a2_73112); Value t159266 = add(z_73106, Value(2.5)); Value t159267 = add(Value(6.0), ({ const Value t159264[] = {Value(1.0)}; call(r_73105, undefined, t159264, uint32_t(1)); })); f2757(K_73102, TX(2112), t159265, t159266, t159267, Value(double(i32(num(add(get(i_73103, NM(137), SITE(107315)), a2_73112))) & i32(15.0))), mat5_73107, undefined, undefined); });
}
Value back5_73110 = Value(array()); Value front6_73111 = Value(array());
{ double e_73113 = 0.0;
for (; (e_73113 <= 12.0); (e_73113 = (e_73113 + 1.0))) {
(void)({ const Value t159269 = back5_73110; ({ const Value t159270[] = {listed({listed({Value(((-24.0) + (e_73113 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_73113 * 4.0))), Value(1.5)})})}; invoke(t159269, NM(2), SITE(107316), t159270, uint32_t(1)); }); });
} }
(void)({ const Value t159271 = back5_73110; ({ const Value t159272[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t159271, NM(2), SITE(107317), t159272, uint32_t(2)); }); });
(void)({ const Value t159273 = P15_73108; ({ const Value t159274[] = {back5_73110, wood4_73109, Value(1.2)}; invoke(t159273, NM(276), SITE(107318), t159274, uint32_t(3)); }); });
(void)({ const Value t159275[] = {K_73102, ({ const Value t159276[] = {K_73102, get(i_73103, NM(137), SITE(107319)), Value((-1.0))}; call(G.day10_2419, undefined, t159276, uint32_t(3)); }), Value(function(w11880, "", 0, {K_73102, i_73103, z_73106, P15_73108, mat5_73107}, 2))}; call(G.show_2421, undefined, t159275, uint32_t(3)); });
(void)({ const Value t159277 = K_73102; ({ const Value t159278[] = {made(SHAPE(1813), {TX(1617), add(get(i_73103, NM(78), SITE(107320)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(8118), Value(0.0), Value(1.0), Value(true), TX(7500)}), Value((num(z_73106) - 1.4)), Value(function(w11882, "", 1, {K_73102, z_73106}, 2))}; invoke(t159277, NM(1513), SITE(107321), t159278, uint32_t(3)); }); });
(void)({ front6_73111; undefined; });
return undefined;
}
// jungle 76737
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73328 = c[0]; 
double lean5_73329 = ((num(({ const Value t159666[] = {s2_73328, Value(1.0)}; call(G.hash_260, undefined, t159666, uint32_t(2)); })) - 0.5) * 0.16); Value m3_73330 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.6)}), listed({Value(0.02), Value(0.6)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})});
(void)f11922(4.0, 0.33, 0.46, 0.13, 0.085, 0.0, m3_73330, s2_73328, lean5_73329);
(void)f11922(5.0, 0.36, 0.6, 0.14, 0.1, 10.0, m3_73330, s2_73328, lean5_73329);
(void)f11922(4.0, 0.27, 0.74, 0.14, 0.1, 20.0, m3_73330, s2_73328, lean5_73329);
(void)f11922(2.0, 0.13, 0.87, 0.13, 0.09, 30.0, m3_73330, s2_73328, lean5_73329);
if (less(({ const Value t159667[] = {s2_73328, Value(2.0)}; call(G.hash_260, undefined, t159667, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t159668 = m3_73330; ({ const Value t159669[] = {({ const Value t159670[] = {Value((num(s2_73328) * 5.0)), Value(((lean5_73329 * 0.6) + ((num(({ const Value t159671[] = {s2_73328, Value(3.0)}; call(G.hash_260, undefined, t159671, uint32_t(2)); })) - 0.5) * 0.16))), Value(0.945), Value(0.09), Value(0.055), Value(11.0), Value(0.24)}; call(G.blob2_2527, undefined, t159670, uint32_t(7)); })}; invoke(t159668, NM(2), SITE(107526), t159669, uint32_t(1)); }); });
}
Value bark2_73332 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.34)}), listed({Value((-0.17)), Value(0.5)}), listed({Value((-0.158)), Value(0.51)}), listed({Value((-0.014)), Value(0.42)}), listed({Value((-0.022)), Value(0.6)}), listed({Value((-0.008)), Value(0.6)}), listed({Value(0.008), Value(0.42)}), listed({Value(0.13), Value(0.53)}), listed({Value(0.142), Value(0.52)}), listed({Value(0.022), Value(0.34)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
Value ropes_73333 = Value(array());
{ double i_73343 = 0.0;
for (; (i_73343 < 3.0); (i_73343 = (i_73343 + 1.0))) {
{
double x_73344 = ((num(({ const Value t159673[] = {s2_73328, Value((30.0 + i_73343))}; call(G.hash_260, undefined, t159673, uint32_t(2)); })) - 0.5) * 0.56); double y02_73345 = 0.42;
(void)({ const Value t159674 = ropes_73333; ({ const Value t159675[] = {({ const Value t159676[] = {Value(x_73344), Value(y02_73345), Value((x_73344 + (0.02 * (num(({ const Value t159677[] = {s2_73328, Value((40.0 + i_73343))}; call(G.hash_260, undefined, t159677, uint32_t(2)); })) - 0.5)))), Value(((y02_73345 - 0.1) - (0.2 * num(({ const Value t159678[] = {s2_73328, Value((50.0 + i_73343))}; call(G.hash_260, undefined, t159678, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2524, undefined, t159676, uint32_t(5)); })}; invoke(t159674, NM(2), SITE(107527), t159675, uint32_t(1)); }); });
}
} }
Value g_73334 = ({ const Value t159679[] = {({ Arr* t159680 = array(2); spread(t159680, m3_73330); spread(t159680, ropes_73333); Value{t159680}; })}; call(G.many3_2523, undefined, t159679, uint32_t(1)); });
(void)({ const Value t159682 = ({ const Value t159681[] = {m3_73330}; call(G.many3_2523, undefined, t159681, uint32_t(1)); }); set(g_73334, NM(1867), t159682, SITE(107528)); t159682; });
(void)({ const Value t159684 = ({ const Value t159683 = bark2_73332; set(get(g_73334, NM(1867), SITE(107529)), NM(230), t159683, SITE(107530)); t159683; }); set(g_73334, NM(230), t159684, SITE(107531)); t159684; });
(void)({ const double t159685 = 24.0; set(g_73334, NM(1459), Value(t159685), SITE(107532)); t159685; });
(void)({ const Value t159686 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.36)), Value(0.4)}), listed({Value((-0.48)), Value(0.54)}), listed({Value((-0.42)), Value(0.72)}), listed({Value((-0.24)), Value(0.9)}), listed({Value((-0.04)), Value(1.0)}), listed({Value(0.16), Value(0.96)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.49), Value(0.6)}), listed({Value(0.4), Value(0.42)}), listed({Value(0.02), Value(0.36)}), listed({Value(0.03), Value(0.0)})}); set(g_73334, NM(363), t159686, SITE(107533)); t159686; });
return g_73334;
}
// wetbush 76866
Value w11949(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159847[] = {Value(4.0), G.thicket_2539}; call(G.set7_2521, undefined, t159847, uint32_t(2)); });
}
// plain3 79232
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value X_74579 = c[0]; Value z_74580 = c[1]; Value base10_74581 = c[2]; Value k_74582 = c[3]; Value sd_74583 = c[4]; 
double n3_74584 = ({ double t163145 = (num(({ const Value t163143[] = {sd_74583, k_74582, Value((num(X_74579) / ((num(z_74580) * 0.4) + 220.0)))}; call(G.noise_261, undefined, t163143, uint32_t(3)); })) * 0.7); (t163145 + (num(({ const Value t163144[] = {sd_74583, add(k_74582, Value(40.0)), Value((num(X_74579) / ((num(z_74580) * 0.14) + 60.0)))}; call(G.noise_261, undefined, t163144, uint32_t(3)); })) * 0.3)); }); double r_74585 = (1.06 - Jhypot(num(({ const Value t163146[] = {sd_74583, add(k_74582, Value(100.0)), Value((num(X_74579) / ((num(z_74580) * 0.3) + 800.0)))}; call(G.noise_261, undefined, t163146, uint32_t(3)); })), 0.16));
return Value(({ double t163147 = ((num(base10_74581) - 0.8) + ((Jmin(num(z_74580), 900.0) * 0.004) * n3_74584)); (t163147 + (less(z_74580, Value(5000.0), 0) ? 0.0 : ((less(z_74580, Value(9000.0), 0) ? 90.0 : (less(z_74580, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_74585) * r_74585)) + (0.3 * n3_74584))))); }));
}
// fumaroles 80115
Value w12122(const Call& c) { Globals& G = *now_; (void)c;     Value K_74824 = c[0]; Value i_74825 = c[1]; Value T5_74826 = c[2]; 
Value P15_74827 = ({ const Value t163938[] = {K_74824, T5_74826, Value(1.0), Value(2.0)}; call(G.P0_2589, undefined, t163938, uint32_t(4)); }); const Value t163939 = T5_74826; needObject(t163939); Value r_74828 = get(t163939, NM(158), SITE(110259)); const Value t163940 = K_74824; needObject(t163940); Value c2_74829 = get(t163940, NM(160), SITE(110260)); Value L3_74830 = get(t163940, NM(192), SITE(110261)); Value time_74831 = get(t163940, NM(154), SITE(110262));
(void)({ const Value t163941 = P15_74827; ({ const Value t163942[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t163943 = T5_74826; ({ const Value t163944[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t163943, NM(270), SITE(110263), t163944, uint32_t(1)); }); })}; invoke(t163941, NM(275), SITE(110264), t163942, uint32_t(2)); }); });
{ double e_74832 = 0.0;
for (; (e_74832 < 7.0); (e_74832 = (e_74832 + 1.0))) {
(void)({ const Value t163946 = P15_74827; ({ const Value t163947[] = {({ const Value t163948[] = {({ Value t163949 = get(i_74825, NM(137), SITE(110265)); add(t163949, Value(e_74832)); }), Value(({ double t163951 = ((-21.0) + (e_74832 * 7.0)); (t163951 + (2.0 * num(({ const Value t163950[] = {Value(e_74832)}; call(r_74828, undefined, t163950, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t163952[] = {Value((10.0 + e_74832))}; call(r_74828, undefined, t163952, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2527, undefined, t163948, uint32_t(7)); }), ({ const Value t163953 = T5_74826; ({ const Value t163954[] = {(truthy(double(i32(e_74832) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t163953, NM(270), SITE(110266), t163954, uint32_t(1)); }); }), Value(false)}; invoke(t163946, NM(275), SITE(110267), t163947, uint32_t(3)); }); });
} }
{ double e_74833 = 0.0;
for (; (e_74833 < 14.0); (e_74833 = (e_74833 + 1.0))) {
{
double a2_74834 = ({ double t163957 = ((-30.0) + (e_74833 * 4.6)); (t163957 + (2.0 * num(({ const Value t163956[] = {Value((20.0 + e_74833))}; call(r_74828, undefined, t163956, uint32_t(1)); })))); }); double s2_74835 = (0.7 + (1.5 * num(({ const Value t163958[] = {Value((40.0 + e_74833))}; call(r_74828, undefined, t163958, uint32_t(1)); }))));
(void)({ const Value t163959 = P15_74827; ({ const Value t163960[] = {listed({listed({Value((a2_74834 - (s2_74835 * 1.3))), Value((-0.2))}), listed({Value((a2_74834 - (s2_74835 * 0.9))), Value((s2_74835 * 0.5))}), listed({Value((a2_74834 - (s2_74835 * 0.3))), Value((s2_74835 * (0.7 + (0.5 * num(({ const Value t163961[] = {Value((60.0 + e_74833))}; call(r_74828, undefined, t163961, uint32_t(1)); }))))))}), listed({Value((a2_74834 + (s2_74835 * 0.4))), Value((s2_74835 * 0.8))}), listed({Value((a2_74834 + (s2_74835 * 0.9))), Value((s2_74835 * 0.3))}), listed({Value((a2_74834 + (s2_74835 * 1.4))), Value((-0.2))})}), ({ const Value t163962 = T5_74826; ({ const Value t163963[] = {(truthy(double(i32(e_74833) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t163962, NM(270), SITE(110268), t163963, uint32_t(1)); }); }), Value(false)}; invoke(t163959, NM(275), SITE(110269), t163960, uint32_t(3)); }); });
}
} }
{ double j_74836 = 0.0;
for (; (j_74836 < 4.0); (j_74836 = (j_74836 + 1.0))) {
{ double e_74837 = 0.0;
for (; (e_74837 < 7.0); (e_74837 = (e_74837 + 1.0))) {
{
Value u_74838 = ({ double t163966 = e_74837; f61(time_74831, 0.1, t163966, Value(7.0), Value((j_74836 * 0.13))); });
(void)({ Value t163979 = ({ const Value t163967 = P15_74827; ({ const Value t163968[] = {Value(({ double t163971 = ({ double t163969 = ((-20.0) + (j_74836 * 13.0)); (t163969 + ((9.0 * num(u_74838)) * num(u_74838))); }); (t163971 + (std::sin(({ double t163970 = (num(u_74838) * 6.0); (t163970 + j_74836); })) * 0.8)); }))}; invoke(t163967, NM(114), SITE(110270), t163968, uint32_t(1)); }); }); Value t163980 = ({ const Value t163972 = P15_74827; ({ const Value t163973[] = {Value((3.0 + (14.0 * num(u_74838))))}; invoke(t163972, NM(271), SITE(110271), t163973, uint32_t(1)); }); }); double t163981 = ({ double t163974 = (1.0 + (4.4 * num(u_74838))); (t163974 * num(get(T5_74826, NM(265), SITE(110272)))); }); Value t163982 = ({ const Value t163975 = K_74824; ({ const Value t163976[] = {get(L3_74830, NM(303), SITE(110273)), G.WHITE14_2585, Value((0.3 + (0.4 * num(get(L3_74830, NM(293), SITE(110274))))))}; invoke(t163975, NM(264), SITE(110275), t163976, uint32_t(3)); }); }); double t163983 = ({ double t163978 = (0.55 * (1.0 - num(u_74838))); (t163978 * num(({ const Value t163977[] = {u_74838, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t163977, uint32_t(3)); }))); }); f69(c2_74829, t163979, t163980, t163981, t163982, Value(t163983), Value(e_74837)); });
}
} }
} }
return undefined;
}
// greattemple 80235
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value K_74925 = c[0]; Value i_74926 = c[1]; Value T5_74927 = c[2]; 
const Value t164255 = T5_74927; needObject(t164255); Value r_74928 = get(t164255, NM(158), SITE(110427)); Value P15_74929 = ({ const Value t164256[] = {K_74925, T5_74927}; call(G.P0_2589, undefined, t164256, uint32_t(2)); }); const Value t164257 = K_74925; needObject(t164257); Value L3_74930 = get(t164257, NM(192), SITE(110428)); Value w_74931 = ({ const Value t164258 = T5_74927; ({ const Value t164259[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t164258, NM(270), SITE(110429), t164259, uint32_t(1)); }); }); Value g_74932 = ({ const Value t164260 = T5_74927; ({ const Value t164261[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t164260, NM(270), SITE(110430), t164261, uint32_t(1)); }); }); Value dk_74933 = ({ const Value t164262[] = {K_74925, Value(0.5)}; call(G.shade5_2590, undefined, t164262, uint32_t(2)); }); double H6_74934 = (44.0 + (10.0 * num(({ const Value t164263[] = {Value(1.0)}; call(r_74928, undefined, t164263, uint32_t(1)); })))); double u_74935 = (H6_74934 / 52.0);
(void)({ const Value t164264 = P15_74929; ({ const Value t164265[] = {Value(((-46.0) * u_74935)), Value(0.0), Value((92.0 * u_74935)), Value(3.0), ({ const Value t164266 = T5_74927; ({ const Value t164267[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t164266, NM(270), SITE(110431), t164267, uint32_t(1)); }); })}; invoke(t164264, NM(113), SITE(110432), t164265, uint32_t(5)); }); });
{ double e_74937 = 0.0;
for (; (e_74937 < 12.0); (e_74937 = (e_74937 + 1.0))) {
(void)({ const Value t164269 = P15_74929; ({ const Value t164270[] = {Value((((-45.0) + (e_74937 * 8.2)) * u_74935)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t164271 = T5_74927; ({ const Value t164272[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t164271, NM(270), SITE(110433), t164272, uint32_t(1)); }); }), Value(false)}; invoke(t164269, NM(113), SITE(110434), t164270, uint32_t(6)); }); });
} }
Value st4_74936 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t164273(st4_74936); t164273.next();) { const Value t164274 = listOf(t164273.now()); Value a2_74938 = element(t164274, 0.0); Value y_74939 = element(t164274, 1.0); Value h4_74940 = element(t164274, 2.0);
{
(void)({ const Value t164275 = P15_74929; ({ const Value t164276[] = {Value(((-num(a2_74938)) * u_74935)), Value((num(y_74939) * u_74935)), Value(((2.0 * num(a2_74938)) * u_74935)), Value((num(h4_74940) * u_74935)), w_74931}; invoke(t164275, NM(113), SITE(110435), t164276, uint32_t(5)); }); });
(void)({ const Value t164277 = P15_74929; ({ const Value t164278[] = {listed({listed({listed({Value(((-num(a2_74938)) * u_74935)), Value((num(add(y_74939, h4_74940)) * u_74935))}), listed({Value((num(a2_74938) * u_74935)), Value((num(add(y_74939, h4_74940)) * u_74935))})})}), g_74932, Value(Jmax(1.0, (0.3 * num(get(T5_74927, NM(265), SITE(110436))))))}; invoke(t164277, NM(276), SITE(110437), t164278, uint32_t(3)); }); });
for (Walk t164279(listed({Value((-1.0)), Value(1.0)})); t164279.next();) { Value d_74941 = t164279.now();
(void)({ const Value t164280 = P15_74929; ({ const Value t164281[] = {listed({listed({Value(((num(d_74941) * num(a2_74938)) * u_74935)), Value((num(add(y_74939, h4_74940)) * u_74935))}), listed({Value(((num(d_74941) * (num(a2_74938) - 1.1)) * u_74935)), Value((num(add(add(y_74939, h4_74940), Value(3.4))) * u_74935))}), listed({Value(((num(d_74941) * (num(a2_74938) - 2.2)) * u_74935)), Value((num(add(y_74939, h4_74940)) * u_74935))})}), w_74931}; invoke(t164280, NM(275), SITE(110438), t164281, uint32_t(2)); }); });
}
}
}
for (Walk t164282(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t164282.next();) { Value a2_74942 = t164282.now();
{
(void)({ const Value t164283 = P15_74929; ({ const Value t164284[] = {listed({listed({Value(((num(a2_74942) - 5.0) * u_74935)), Value(0.0)}), listed({Value(((num(a2_74942) - 5.0) * u_74935)), Value((8.0 * u_74935))}), listed({Value((num(a2_74942) * u_74935)), Value(((truthy(a2_74942) ? 13.0 : 16.0) * u_74935))}), listed({Value((num(add(a2_74942, Value(5.0))) * u_74935)), Value((8.0 * u_74935))}), listed({Value((num(add(a2_74942, Value(5.0))) * u_74935)), Value(0.0)})}), w_74931}; invoke(t164283, NM(275), SITE(110439), t164284, uint32_t(2)); }); });
(void)({ const Value t164285 = P15_74929; ({ const Value t164286[] = {listed({listed({Value(((num(a2_74942) - 1.8) * u_74935)), Value(0.0)}), listed({Value(((num(a2_74942) - 1.8) * u_74935)), Value((4.4 * u_74935))}), listed({Value(((num(a2_74942) - 1.6) * u_74935)), Value((6.6 * u_74935)), Value((num(a2_74942) * u_74935)), Value((6.8 * u_74935))}), listed({Value((num(add(a2_74942, Value(1.6))) * u_74935)), Value((6.6 * u_74935)), Value((num(add(a2_74942, Value(1.8))) * u_74935)), Value((4.4 * u_74935))}), listed({Value((num(add(a2_74942, Value(1.8))) * u_74935)), Value(0.0)})}), dk_74933}; invoke(t164285, NM(513), SITE(110440), t164286, uint32_t(2)); }); });
}
}
(void)({ const Value t164287 = P15_74929; ({ const Value t164288[] = {listed({listed({Value(((-9.0) * u_74935)), Value((25.6 * u_74935))}), listed({Value(((-9.0) * u_74935)), Value((36.0 * u_74935)), Value(((-3.0) * u_74935)), Value((42.0 * u_74935))}), listed({Value(((-0.7) * u_74935)), Value((47.0 * u_74935))}), listed({Value(0.0), Value(H6_74934)}), listed({Value((0.7 * u_74935)), Value((47.0 * u_74935))}), listed({Value((3.0 * u_74935)), Value((42.0 * u_74935))}), listed({Value((9.0 * u_74935)), Value((36.0 * u_74935)), Value((9.0 * u_74935)), Value((25.6 * u_74935))})}), g_74932}; invoke(t164287, NM(513), SITE(110441), t164288, uint32_t(2)); }); });
(void)({ const Value t164289 = P15_74929; ({ const Value t164290[] = {({ const Value t164291 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t164292[] = {Value(function(w12135, "", 1, {Value(u_74935)}, 2))}; invoke(t164291, NM(16), SITE(110442), t164292, uint32_t(1)); }); }), ({ const Value t164293[] = {K_74925, Value(0.22)}; call(G.shade5_2590, undefined, t164293, uint32_t(2)); }), Value(0.8)}; invoke(t164289, NM(276), SITE(110443), t164290, uint32_t(3)); }); });
if (less(get(L3_74930, NM(224), SITE(110444)), Value(0.01), 1)) {
{
(void)({ const Value t164294[] = {K_74925, ({ const Value t164295 = P15_74929; ({ const Value t164296[] = {Value(0.0)}; invoke(t164295, NM(114), SITE(110445), t164296, uint32_t(1)); }); }), ({ const Value t164297 = P15_74929; ({ const Value t164298[] = {Value((24.0 * u_74935))}; invoke(t164297, NM(271), SITE(110446), t164298, uint32_t(1)); }); }), Value(((46.0 * u_74935) * num(get(T5_74927, NM(265), SITE(110447))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_74930, NM(224), SITE(110448)))))}; call(G.glow3_2514, undefined, t164294, uint32_t(6)); });
(void)({ Value t164302 = get(K_74925, NM(160), SITE(110451)); ({ const Value t164301 = ({ const Value t164299 = K_74925; ({ const Value t164300[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_74930, NM(224), SITE(110449)))))}; invoke(t164299, NM(263), SITE(110450), t164300, uint32_t(2)); }); }); set(t164302, NM(27), t164301, SITE(110452)); t164301; }); });
(void)({ const Value t164303 = get(K_74925, NM(160), SITE(110453)); ({ const Value t164304[] = {({ const Value t164305 = P15_74929; ({ const Value t164306[] = {Value(((-30.0) * u_74935))}; invoke(t164305, NM(114), SITE(110454), t164306, uint32_t(1)); }); }), ({ const Value t164307 = P15_74929; ({ const Value t164308[] = {Value((12.0 * u_74935))}; invoke(t164307, NM(271), SITE(110455), t164308, uint32_t(1)); }); }), Value(((60.0 * u_74935) * num(get(T5_74927, NM(265), SITE(110456))))), Value(((12.0 * u_74935) * num(get(T5_74927, NM(265), SITE(110457)))))}; invoke(t164303, NM(46), SITE(110458), t164304, uint32_t(4)); }); });
}
}
if (less(get(L3_74930, NM(292), SITE(110459)), Value(0.2), 1)) {
{
double d_74945 = (num(({ const Value t164309[] = {K_74925}; call(G.sunSide2_2517, undefined, t164309, uint32_t(1)); })) * u_74935);
(void)({ const Value t164310 = P15_74929; ({ const Value t164311[] = {listed({listed({Value((7.6 * d_74945)), Value((27.0 * u_74935))}), listed({Value((7.4 * d_74945)), Value((35.0 * u_74935)), Value((2.6 * d_74945)), Value((41.0 * u_74935))}), listed({Value((4.4 * d_74945)), Value((34.0 * u_74935)), Value((4.4 * d_74945)), Value((27.0 * u_74935))})}), ({ const Value t164312 = K_74925; ({ const Value t164313[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_74930, NM(292), SITE(110460)))))}; invoke(t164312, NM(263), SITE(110461), t164313, uint32_t(2)); }); }), Value(false)}; invoke(t164310, NM(513), SITE(110462), t164311, uint32_t(3)); }); });
}
}
return undefined;
}
// lakes 80982
Value w12204(const Call& c) { (void)c;     Value sd_75470 = c[0]; Value X_75471 = c[1]; 
double G17_75472 = 8600.0; double i_75473 = std::floor((num(X_75471) / G17_75472));
return ({ const Value t165731 = ({ const Value t165729 = listed({Value((i_75473 - 1.0)), Value(i_75473), Value((i_75473 + 1.0))}); ({ const Value t165730[] = {Value(function(w12205, "", 1, {sd_75470}, 2))}; invoke(t165729, NM(53), SITE(111357), t165730, uint32_t(1)); }); }); ({ const Value t165732[] = {Value(function(w12206, "", 1, {sd_75470, Value(G17_75472)}, 2))}; invoke(t165731, NM(16), SITE(111358), t165732, uint32_t(1)); }); });
}
// function 82011
Value w12271(const Call& c) { (void)c;   Box* f3_75968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __75969 = c[0]; Value e_75970 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_75970) * 1.186))), Value((num(f3_75968->v) * 5.0))}), listed({Value(((-17.2) + (num(e_75970) * 1.186))), Value(((num(f3_75968->v) * 5.0) + 1.0))})});
}
// function 83817
Value w12399(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76467 = c.fn->held_()[0]; const Value K_76469 = c.fn->held_()[1]; const Value S37_76466 = c.fn->held_()[2]; const Value mat5_76468 = c.fn->held_()[3];   
(void)({ const Value t168359 = P15_76467; ({ const Value t168360[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t168361 = K_76469; ({ const Value t168362[] = {({ const Value t168363 = K_76469; ({ const Value t168364[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t168365 = (num(get(K_76469, NM(154), SITE(112861))) * 5.0); add(Value(t168365), get(S37_76466, NM(141), SITE(112862))); }))))))}; invoke(t168363, NM(264), SITE(112863), t168364, uint32_t(3)); }); }), Value(0.9)}; invoke(t168361, NM(263), SITE(112864), t168362, uint32_t(2)); }); }), Value(false)}; invoke(t168359, NM(113), SITE(112865), t168360, uint32_t(6)); }); });
{ double e_76470 = 0.0;
for (; (e_76470 < 7.0); (e_76470 = (e_76470 + 1.0))) {
(void)({ const Value t168367 = P15_76467; ({ const Value t168368[] = {listed({listed({listed({Value(((-0.7) + (e_76470 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_76470 * 0.22))), Value(1.5)})})}), ({ const Value t168369[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_76468, undefined, t168369, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_76466, NM(265), SITE(112866))))))}; invoke(t168367, NM(276), SITE(112867), t168368, uint32_t(3)); }); });
} }
(void)({ const Value t168370 = S37_76466; ({ const Value t168371[] = {Value(1.6), made(SHAPE(1828), {Value(0.1), TX(951), Value((-1.0))})}; invoke(t168370, NM(157), SITE(112868), t168371, uint32_t(2)); }); });
(void)({ const Value t168372[] = {S37_76466, Value((-1.9)), Value(3.0), made(SHAPE(231), {Value(1.0)})}; call(G.sit_2694, undefined, t168372, uint32_t(4)); });
return undefined;
}
// function 84163
Value w12449(const Call& c) { (void)c;   const double x_76656 = num(c.fn->held_()[0]); const double y_76658 = num(c.fn->held_()[1]);  Value __76661 = c[0]; Value k_76662 = c[1]; 
return listed({listed({Value((x_76656 + (num(k_76662) * 0.52))), Value(y_76658)}), listed({Value((x_76656 + (num(k_76662) * 0.52))), Value((y_76658 + 2.2))})});
}
// condos 85908
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K_77188 = c[0]; Value i_77189 = c[1]; Value T5_77190 = c[2]; 
const Value t169979 = T5_77190; needObject(t169979); Value r_77191 = get(t169979, NM(158), SITE(113775)); const Value t169980 = K_77188; needObject(t169980); Value c2_77192 = get(t169980, NM(160), SITE(113776)); Value css12_77193 = get(t169980, NM(263), SITE(113777)); Value L3_77194 = get(t169980, NM(192), SITE(113778)); Value m3_77195 = get(T5_77190, NM(265), SITE(113779)); Value P15_77196 = ({ const Value t169981[] = {K_77188, i_77189, T5_77190}; call(G.begin_2758, undefined, t169981, uint32_t(3)); }); Value l_77197 = Value(array());
{ double e_77198 = 0.0;
for (; (e_77198 < 11.0); (e_77198 = (e_77198 + 1.0))) {
{
double h4_77199 = ({ double t169984 = (26.0 + (92.0 * Jpow(num(({ const Value t169983[] = {get(i_77189, NM(137), SITE(113780)), Value(e_77198), Value(1.0)}; call(G.hash_260, undefined, t169983, uint32_t(3)); })), 1.4))); (t169984 * (1.0 - (0.05 * std::fabs((e_77198 - 5.0))))); }); double w_77200 = (14.0 + (12.0 * num(({ const Value t169985[] = {get(i_77189, NM(137), SITE(113781)), Value(e_77198), Value(2.0)}; call(G.hash_260, undefined, t169985, uint32_t(3)); })))); double x_77201 = ({ double t169987 = ((e_77198 - 5.5) * 21.0); (t169987 + (9.0 * num(({ const Value t169986[] = {get(i_77189, NM(137), SITE(113782)), Value(e_77198), Value(3.0)}; call(G.hash_260, undefined, t169986, uint32_t(3)); })))); });
(void)({ const Value t169988 = l_77197; ({ const Value t169989[] = {listed({({ const Value t169990[] = {get(i_77189, NM(137), SITE(113783)), Value(e_77198), Value(4.0)}; call(G.hash_260, undefined, t169990, uint32_t(3)); }), Value(x_77201), Value(w_77200), Value(h4_77199), Value(e_77198)})}; invoke(t169988, NM(2), SITE(113784), t169989, uint32_t(1)); }); });
}
} }
(void)({ const Value t169991 = l_77197; ({ const Value t169992[] = {Value(function(w12571, "", 2, {}, 2))}; invoke(t169991, NM(68), SITE(113785), t169992, uint32_t(1)); }); });
for (Walk t169993(l_77197); t169993.next();) { const Value t169994 = listOf(t169993.now()); Value k_77204 = element(t169994, 0.0); Value x_77205 = element(t169994, 1.0); Value w_77206 = element(t169994, 2.0); Value h4_77207 = element(t169994, 3.0); Value e_77208 = element(t169994, 4.0);
{
bool glass3_77209 = less(k_77204, Value(0.4), 0); Value q2_77210 = ({ const Value t169995 = T5_77190; ({ const Value t169996[] = {(glass3_77209 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t169997 = G.PASTEL_2751; element(t169997, Jmod(num(e_77208), 8.0)); }))}; invoke(t169995, NM(270), SITE(113786), t169996, uint32_t(1)); }); });
(void)({ const Value t169998 = P15_77196; ({ const Value t169999[] = {x_77205, Value((-2.0)), w_77206, add(h4_77207, Value(2.0)), q2_77210}; invoke(t169998, NM(113), SITE(113787), t169999, uint32_t(5)); }); });
if (less(k_77204, Value(0.7), 1)) {
(void)({ const Value t170000 = P15_77196; ({ const Value t170001[] = {add(x_77205, Value((num(w_77206) * 0.25))), h4_77207, Value((num(w_77206) * 0.5)), Value(5.0), q2_77210}; invoke(t170000, NM(113), SITE(113788), t170001, uint32_t(5)); }); });
} else {
if (less(k_77204, Value(0.5), 1)) {
(void)({ const Value t170002 = P15_77196; ({ const Value t170003[] = {listed({listed({x_77205, h4_77207}), listed({add(x_77205, Value((num(w_77206) * 0.5))), add(h4_77207, Value(9.0))}), listed({add(x_77205, w_77206), h4_77207})}), q2_77210}; invoke(t170002, NM(275), SITE(113789), t170003, uint32_t(2)); }); });
}
}
if (less(m3_77195, Value(0.5), 1)) {
(void)({ const Value t170004 = P15_77196; ({ const Value t170005[] = {({ const Value t170006 = global(NM(175), SITE(113790)); ({ const Value t170007[] = {made(SHAPE(12), {Value(Jmin(12.0, double(i32((num(h4_77207) / 6.0)) | i32(0.0))))}), Value(function(w12572, "", 2, {x_77205, w_77206}, 2))}; invoke(t170006, NM(131), SITE(113791), t170007, uint32_t(2)); }); }), ({ const Value t170008[] = {get(K_77188, NM(49), SITE(113792)), Value(0.28)}; call(css12_77193, undefined, t170008, uint32_t(2)); }), Value(0.7)}; invoke(t170004, NM(276), SITE(113793), t170005, uint32_t(3)); }); });
}
if (less(get(L3_77194, NM(224), SITE(113794)), Value(0.01), 1)) {
{
double n3_77213 = Jmin(46.0, double(i32(((num(h4_77207) * num(w_77206)) / 26.0)) | i32(0.0)));
{ double v_77214 = 0.0;
for (; (v_77214 < n3_77213); (v_77214 = (v_77214 + 1.0))) {
{
Value on13_77215 = ({ const Value t170010 = L3_77194; ({ const Value t170011[] = {({ const Value t170012[] = {e_77208, Value(v_77214), Value(1.0)}; call(G.hash_260, undefined, t170012, uint32_t(3)); }), ({ const Value t170013[] = {e_77208, Value(v_77214), Value(2.0)}; call(G.hash_260, undefined, t170013, uint32_t(3)); })}; invoke(t170010, NM(299), SITE(113795), t170011, uint32_t(2)); }); });
if (less(on13_77215, Value(0.03), 0)) {
continue;
}
(void)({ const Value t170016 = ({ const Value t170014[] = {(less(({ const Value t170015[] = {e_77208, Value(v_77214), Value(5.0)}; call(G.hash_260, undefined, t170015, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM17_2748), Value((0.85 * num(on13_77215)))}; call(css12_77193, undefined, t170014, uint32_t(2)); }); set(c2_77192, NM(27), t170016, SITE(113796)); t170016; });
(void)({ const Value t170017 = c2_77192; ({ const Value t170018[] = {({ const Value t170019 = P15_77196; ({ const Value t170020[] = {({ Value t170023 = add(x_77205, Value(1.5)); add(t170023, Value(({ double t170022 = (num(w_77206) - 3.0); (t170022 * num(({ const Value t170021[] = {e_77208, Value(v_77214), Value(3.0)}; call(G.hash_260, undefined, t170021, uint32_t(3)); }))); }))); })}; invoke(t170019, NM(114), SITE(113797), t170020, uint32_t(1)); }); }), ({ const Value t170024 = P15_77196; ({ const Value t170025[] = {Value((4.0 + ({ double t170027 = (num(h4_77207) - 6.0); (t170027 * num(({ const Value t170026[] = {e_77208, Value(v_77214), Value(4.0)}; call(G.hash_260, undefined, t170026, uint32_t(3)); }))); })))}; invoke(t170024, NM(271), SITE(113798), t170025, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t170017, NM(46), SITE(113799), t170018, uint32_t(4)); }); });
}
} }
if (less(k_77204, Value(0.5), 1)) {
(void)({ const Value t170028[] = {K_77188, P15_77196, listed({listed({listed({x_77205, h4_77207}), listed({add(x_77205, w_77206), h4_77207})})}), ({ Value t170030 = G.NEON3_2508; element(t170030, ({ Value t170029 = G.TUBES_2753; element(t170029, Jmod(num(e_77208), 7.0)); })); }), Value(1.2)}; call(G.tube4_2515, undefined, t170028, uint32_t(5)); });
}
}
}
}
}
(void)({ r_77191; undefined; });
return undefined;
}
// swimmer 86517
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K_77582 = c[0]; Value X_77583 = c[1]; Value z_77584 = c[2]; Value seed2_77585 = c[3]; 
double m3_77586 = ({ Value t171451 = get(K_77582, NM(202), SITE(114615)); (num(t171451) / num(add(z_77584, get(K_77582, NM(314), SITE(114616))))); }); Value x_77587 = ({ const Value t171452 = K_77582; ({ const Value t171453[] = {X_77583, z_77584}; invoke(t171452, NM(323), SITE(114617), t171453, uint32_t(2)); }); }); Value y_77588 = ({ const Value t171454 = K_77582; ({ const Value t171455[] = {Value(0.0), z_77584}; invoke(t171454, NM(324), SITE(114618), t171455, uint32_t(2)); }); });
(void)({ Value t171463 = get(K_77582, NM(160), SITE(114625)); ({ const Value t171462 = ({ const Value t171456 = K_77582; ({ const Value t171457[] = {({ const Value t171458 = K_77582; ({ const Value t171459[] = {({ const Value t171460 = get(K_77582, NM(192), SITE(114619)); ({ const Value t171461[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t171460, NM(297), SITE(114620), t171461, uint32_t(1)); }); }), get(get(K_77582, NM(192), SITE(114621)), NM(79), SITE(114622)), Value(0.25)}; invoke(t171458, NM(264), SITE(114623), t171459, uint32_t(3)); }); })}; invoke(t171456, NM(263), SITE(114624), t171457, uint32_t(1)); }); }); set(t171463, NM(27), t171462, SITE(114626)); t171462; }); });
(void)({ const Value t171464 = get(K_77582, NM(160), SITE(114627)); invoke(t171464, NM(180), SITE(114628), nullptr, uint32_t(0)); });
(void)({ const Value t171465 = get(K_77582, NM(160), SITE(114629)); ({ const Value t171466[] = {x_77587, Value((num(y_77588) - (0.2 * m3_77586))), Value(Jmax(1.0, (0.17 * m3_77586))), Value(0.0), Value(G.TAU43_2746)}; invoke(t171465, NM(196), SITE(114630), t171466, uint32_t(5)); }); });
(void)({ const Value t171467 = get(K_77582, NM(160), SITE(114631)); invoke(t171467, NM(182), SITE(114632), nullptr, uint32_t(0)); });
(void)({ Value t171471 = get(K_77582, NM(160), SITE(114636)); ({ const Value t171470 = ({ const Value t171468 = K_77582; ({ const Value t171469[] = {G.WHITE16_2747, Value((0.3 + (0.3 * num(get(get(K_77582, NM(192), SITE(114633)), NM(293), SITE(114634))))))}; invoke(t171468, NM(263), SITE(114635), t171469, uint32_t(2)); }); }); set(t171471, NM(27), t171470, SITE(114637)); t171470; }); });
(void)({ const Value t171472 = get(K_77582, NM(160), SITE(114638)); ({ const Value t171473[] = {Value((num(x_77587) - (0.5 * m3_77586))), y_77588, Value(m3_77586), Value(1.0)}; invoke(t171472, NM(46), SITE(114639), t171473, uint32_t(4)); }); });
(void)({ seed2_77585; undefined; });
return undefined;
}
// whale 86709
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_77751 = c[0]; Value q2_77752 = c[1]; Value T5_77753 = c[2]; 
double m3_77754 = ({ Value t171875 = get(K_77751, NM(202), SITE(114897)); (num(t171875) / num(({ Value t171874 = get(q2_77752, NM(139), SITE(114898)); add(t171874, get(K_77751, NM(314), SITE(114899))); }))); }); Value P15_77755 = ({ const Value t171876[] = {K_77751, ({ const Value t171877 = K_77751; ({ const Value t171878[] = {get(q2_77752, NM(78), SITE(114900)), get(q2_77752, NM(139), SITE(114901))}; invoke(t171877, NM(323), SITE(114902), t171878, uint32_t(2)); }); }), ({ const Value t171879 = K_77751; ({ const Value t171880[] = {Value(0.0), get(q2_77752, NM(139), SITE(114903))}; invoke(t171879, NM(324), SITE(114904), t171880, uint32_t(2)); }); }), Value(m3_77754), get(T5_77753, NM(269), SITE(114905))}; call(G.pen5_2513, undefined, t171876, uint32_t(5)); }); double t_77756 = Jmod(num(get(K_77751, NM(154), SITE(114906))), 16.0); double a2_77757 = std::sin((M_PI * num(({ const Value t171881[] = {Value((t_77756 / 5.0))}; call(G.clamp4_256, undefined, t171881, uint32_t(1)); })))); double b_77758 = std::sin((M_PI * num(({ const Value t171882[] = {Value(((t_77756 - 7.0) / 4.0))}; call(G.clamp4_256, undefined, t171882, uint32_t(1)); }))));
if ((a2_77757 > 0.02)) {
{
(void)({ const Value t171883 = P15_77755; ({ const Value t171884[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_77757)), Value(1.0), Value((1.6 * a2_77757))}), listed({Value(5.0), Value((1.4 * a2_77757)), Value(7.0), Value(0.0)})}), ({ const Value t171885 = T5_77753; ({ const Value t171886[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t171885, NM(182), SITE(114907), t171886, uint32_t(1)); }); })}; invoke(t171883, NM(513), SITE(114908), t171884, uint32_t(2)); }); });
{ double e_77759 = 0.0;
for (; (e_77759 < 6.0); (e_77759 = (e_77759 + 1.0))) {
{
const Value t171890 = listOf(({ Value t171888 = get(K_77751, NM(154), SITE(114909)); double t171889 = e_77759; f62(t171888, Value(2.0), Value(t171889), get(q2_77752, NM(141), SITE(114910))); })); Value w_77760 = element(t171890, 0.0);
(void)({ Value t171898 = get(K_77751, NM(160), SITE(114911)); Value t171899 = ({ const Value t171891 = P15_77755; ({ const Value t171892[] = {Value(({ double t171893 = (4.0 + ((0.5 * std::sin((e_77759 * 2.4))) * num(w_77760))); (t171893 - (num(w_77760) * 0.8)); }))}; invoke(t171891, NM(114), SITE(114912), t171892, uint32_t(1)); }); }); Value t171900 = ({ const Value t171894 = P15_77755; ({ const Value t171895[] = {Value(((1.2 * a2_77757) + ((4.0 * a2_77757) * std::sin((num(w_77760) * 2.0)))))}; invoke(t171894, NM(271), SITE(114913), t171895, uint32_t(1)); }); }); double t171901 = ((0.3 + (0.9 * num(w_77760))) * m3_77754); Value t171902 = ({ const Value t171896 = K_77751; ({ const Value t171897[] = {get(get(K_77751, NM(192), SITE(114914)), NM(303), SITE(114915)), G.WHITE16_2747, Value((0.5 * num(get(get(K_77751, NM(192), SITE(114916)), NM(293), SITE(114917)))))}; invoke(t171896, NM(264), SITE(114918), t171897, uint32_t(3)); }); }); double t171903 = ((0.42 * a2_77757) * (1.0 - num(w_77760))); f69(t171898, t171899, t171900, t171901, t171902, Value(t171903), Value(e_77759)); });
}
} }
}
}
if ((b_77758 > 0.02)) {
(void)({ const Value t171904 = P15_77755; ({ const Value t171905[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_77758))}), listed({Value((-3.4)), Value((3.4 * b_77758)), Value((-3.8)), Value((3.9 * b_77758))}), listed({Value((-1.6)), Value((4.1 * b_77758)), Value(0.0), Value((3.2 * b_77758))}), listed({Value(1.6), Value((4.1 * b_77758)), Value(3.8), Value((3.9 * b_77758))}), listed({Value(3.4), Value((3.2 * b_77758)), Value(0.6), Value((2.0 * b_77758))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t171906 = T5_77753; ({ const Value t171907[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t171906, NM(182), SITE(114919), t171907, uint32_t(1)); }); })}; invoke(t171904, NM(513), SITE(114920), t171905, uint32_t(2)); }); });
}
return undefined;
}
// airboat 86899
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value K_77894 = c[0]; Value q2_77895 = c[1]; Value T5_77896 = c[2]; 
const Value t172332 = listOf(({ const Value t172328[] = {({ Value t172331 = get(K_77894, NM(154), SITE(115209)); add(t172331, Value((num(({ const Value t172329 = T5_77896; ({ const Value t172330[] = {Value(2.0)}; invoke(t172329, NM(158), SITE(115210), t172330, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2311, undefined, t172328, uint32_t(4)); })); Value u_77897 = element(t172332, 0.0); Value off3_77898 = element(t172332, 1.0); Value h4_77899 = element(t172332, 2.0); Value z_77900 = add(get(q2_77895, NM(139), SITE(115211)), off3_77898); Value X_77901 = add(get(q2_77895, NM(78), SITE(115212)), u_77897); double m3_77902 = ({ Value t172333 = get(K_77894, NM(202), SITE(115213)); (num(t172333) / num(add(z_77900, get(K_77894, NM(314), SITE(115214))))); }); Value x_77903 = ({ const Value t172334 = K_77894; ({ const Value t172335[] = {X_77901, z_77900}; invoke(t172334, NM(323), SITE(115215), t172335, uint32_t(2)); }); });
if ((less(x_77903, Value((num(get(get(K_77894, NM(113), SITE(115216)), NM(7), SITE(115217))) - 60.0)), 0) || less(x_77903, add(get(K_77894, NM(327), SITE(115218)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t172336 = 0.9; set(get(K_77894, NM(160), SITE(115219)), NM(183), Value(t172336), SITE(115220)); t172336; });
(void)({ Value t172343 = ({ const Value t172337[] = {K_77894, x_77903, ({ const Value t172338 = K_77894; ({ const Value t172339[] = {({ const Value t172340 = get(K_77894, NM(79), SITE(115221)); ({ const Value t172341[] = {X_77901, z_77900}; invoke(t172340, NM(54), SITE(115222), t172341, uint32_t(2)); }); }), z_77900}; invoke(t172338, NM(324), SITE(115223), t172339, uint32_t(2)); }); }), Value(m3_77902), get(T5_77896, NM(269), SITE(115224)), ({ const Value t172342[] = {h4_77899, Value(0.4)}; call(G.broad_2313, undefined, t172342, uint32_t(2)); })}; call(G.pen5_2513, undefined, t172337, uint32_t(6)); }); Value t172344 = Value(function(w12663, "", 1, {T5_77896}, 2)); f3065(K_77894, t172343, t172344, get(q2_77895, NM(141), SITE(115225)), u_77897, true); });
(void)({ const double t172345 = 1.0; set(get(K_77894, NM(160), SITE(115226)), NM(30), Value(t172345), SITE(115227)); t172345; });
return undefined;
}
// flat6 87588
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value X_78247 = c[0]; Value z_78248 = c[1]; Value base10_78249 = c[2]; Value k_78250 = c[3]; Value sd_78251 = c[4]; 
Value n3_78252 = ({ const Value t173207[] = {sd_78251, k_78250, X_78247, z_78248}; call(G.roll3_2833, undefined, t173207, uint32_t(4)); });
return Value(({ double t173210 = ({ double t173208 = (num(base10_78249) - 0.8); (t173208 + ((Jmin(num(z_78248), 1400.0) * 0.0008) * num(n3_78252))); }); (t173210 + (less(z_78248, Value(1500.0), 1) ? (3.0 + ({ double t173209 = (0.0009 * num(z_78248)); (t173209 * num(add(Value(1.0), n3_78252))); })) : 0.0)); }));
}
// function 88125
Value w12734(const Call& c) { (void)c;   const Value a2_78275 = c.fn->held_()[0]; const Value b_78276 = c.fn->held_()[1]; const Value n3_78277 = c.fn->held_()[2]; const Value y02_78278 = c.fn->held_()[3]; const Value y12_78279 = c.fn->held_()[4];  Value __78280 = c[0]; Value e_78281 = c[1]; 
return listed({listed({add(a2_78275, Value((((num(b_78276) - num(a2_78275)) * num(e_78281)) / num(n3_78277)))), y02_78278}), listed({add(a2_78275, Value((((num(b_78276) - num(a2_78275)) * num(e_78281)) / num(n3_78277)))), y12_78279})});
}
// manatees 89292
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_79096 = c[0]; Value q2_79097 = c[1]; Value T5_79098 = c[2]; 
double n3_79099 = (1.0 + double(i32((num(({ const Value t176006 = T5_79098; ({ const Value t176007[] = {Value(1.0)}; invoke(t176006, NM(158), SITE(117271), t176007, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_79100 = 0.0;
for (; (e_79100 < n3_79099); (e_79100 = (e_79100 + 1.0))) {
{
Value z_79101 = ({ Value t176009 = get(q2_79097, NM(139), SITE(117272)); add(t176009, Value((e_79100 * 3.2))); }); const Value t176014 = listOf(({ const Value t176010[] = {({ Value t176013 = get(K_79096, NM(154), SITE(117273)); add(t176013, Value((num(({ const Value t176011 = T5_79098; ({ const Value t176012[] = {Value((e_79100 + 4.0))}; invoke(t176011, NM(158), SITE(117274), t176012, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2791, undefined, t176010, uint32_t(3)); })); Value u_79102 = element(t176014, 0.0); Value dir_79103 = element(t176014, 1.0); Value X_79104 = ({ Value t176015 = add(get(q2_79097, NM(78), SITE(117275)), u_79102); add(t176015, Value((e_79100 * 3.0))); });
(void)({ Value t176022 = ({ const Value t176016 = K_79096; ({ const Value t176017[] = {X_79104, z_79101}; invoke(t176016, NM(323), SITE(117276), t176017, uint32_t(2)); }); }); Value t176023 = ({ const Value t176018 = K_79096; ({ const Value t176019[] = {({ const Value t176020[] = {K_79096, X_79104}; call(G.levOf_2851, undefined, t176020, uint32_t(2)); }), z_79101}; invoke(t176018, NM(324), SITE(117277), t176019, uint32_t(2)); }); }); double t176024 = ({ Value t176021 = get(K_79096, NM(202), SITE(117278)); (num(t176021) / num(add(z_79101, get(K_79096, NM(314), SITE(117279))))); }); f3136(K_79096, t176022, t176023, t176024, dir_79103, ((e_79100 == 1.0) ? 0.55 : 1.0), T5_79098); });
}
} }
return undefined;
}
// function 89465
Value w12867(const Call& c) { (void)c;     Value __79242 = c[0]; Value e_79243 = c[1]; 
return listed({Value(((-2.2) + (num(e_79243) * 0.2))), Value((truthy(double(i32(num(e_79243)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 89575
Value w12879(const Call& c) { (void)c;   const Value a2_79317 = c.fn->held_()[0]; const double d_79319 = num(c.fn->held_()[1]); const double b_79318 = num(c.fn->held_()[2]);  Value u_79323 = c[0]; 
return listed({listed({Value((num(a2_79317) - (num(u_79323) * d_79319))), Value(((b_79318 + 0.11) + ((num(u_79323) - 0.3) * 0.15)))}), listed({Value((num(a2_79317) - (num(add(u_79323, Value(0.05))) * d_79319))), Value(((b_79318 + 0.12) + ((num(u_79323) - 0.3) * 0.15)))})});
}
// function 90145
Value w12936(const Call& c) { (void)c;     Value e_79519 = c[0]; 
return Value(less(get(get(e_79519, NM(151), SITE(117861)), NM(134), SITE(117862)), Value(0.3), 0));
}
// function 90588
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value e_79547 = c[0]; 
return ({ const Value t177076 = ({ const Value t177075[] = {e_79547}; call(G.day15_2897, undefined, t177075, uint32_t(1)); }); !truthy(t177076) ? t177076 : Value(less(get(get(e_79547, NM(151), SITE(117892)), NM(134), SITE(117893)), Value(0.3), 0)); });
}
// tramsAt 92642
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_80492 = c[0]; Value z_80493 = c[1]; Value time_80494 = c[2]; 
Value a2_80495 = ({ const Value t179003 = Q6_80492; ({ const Value t179004[] = {z_80493}; invoke(t179003, NM(126), SITE(118986), t179004, uint32_t(1)); }); }); Value b_80496 = ({ const Value t179005 = Q6_80492; ({ const Value t179006[] = {z_80493}; invoke(t179005, NM(127), SITE(118987), t179006, uint32_t(1)); }); }); double T5_80497 = Jmax(900.0, ((num(b_80496) - num(a2_80495)) + 80.0)); double n3_80498 = Jmax(1.0, Jround((T5_80497 / 700.0))); Value l_80499 = Value(array());
{ double j_80500 = 0.0;
for (; (j_80500 < 2.0); (j_80500 = (j_80500 + 1.0))) {
{ double i_80501 = 0.0;
for (; (i_80501 < n3_80498); (i_80501 = (i_80501 + 1.0))) {
{
double u_80502 = (num(({ const Value t179009[] = {({ Value t179011 = ({ Value t179010 = add(time_80494, Value(((j_80500 * T5_80497) / 21.0))); add(t179010, Value(Jmod(num(get(Q6_80492, NM(137), SITE(118988))), 60.0))); }); add(t179011, Value((((i_80501 * T5_80497) / n3_80498) / 10.5))); }), Value(10.5), Value(T5_80497)}; call(G.flow_3021, undefined, t179009, uint32_t(3)); })) - 40.0);
(void)({ const Value t179012 = l_80499; ({ const Value t179013[] = {made(SHAPE(1928), {(truthy(j_80500) ? Value((num(b_80496) - u_80502)) : add(a2_80495, Value(u_80502))), Value((truthy(j_80500) ? (-1.0) : 1.0)), Value(j_80500)})}; invoke(t179012, NM(2), SITE(118989), t179013, uint32_t(1)); }); });
}
} }
} }
return l_80499;
}
// tubesAt 92650
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_80503 = c[0]; Value z_80504 = c[1]; Value time_80505 = c[2]; Value t179014 = c[3]; if (t179014.undef()) t179014 = Value(2.0); Value many4_80506 = t179014; 
Value a2_80507 = ({ const Value t179015 = Q6_80503; ({ const Value t179016[] = {z_80504}; invoke(t179015, NM(126), SITE(118990), t179016, uint32_t(1)); }); }); Value b_80508 = ({ const Value t179017 = Q6_80503; ({ const Value t179018[] = {z_80504}; invoke(t179017, NM(127), SITE(118991), t179018, uint32_t(1)); }); }); double T5_80509 = (num(add(Value(700.0), b_80508)) - num(a2_80507)); double n3_80510 = Jmax(1.0, Jround((T5_80509 / 1600.0))); Value l_80511 = Value(array());
{ double j_80512 = 0.0;
for (; less(Value(j_80512), many4_80506, 0); (j_80512 = (j_80512 + 1.0))) {
{ double i_80513 = 0.0;
for (; (i_80513 < n3_80510); (i_80513 = (i_80513 + 1.0))) {
{
double u_80514 = (num(({ const Value t179021[] = {({ Value t179023 = ({ Value t179022 = add(time_80505, Value((j_80512 * 23.0))); add(t179022, Value(Jmod(num(get(Q6_80503, NM(137), SITE(118992))), 40.0))); }); add(t179023, Value((((i_80513 * T5_80509) / n3_80510) / 34.0))); }), Value(34.0), Value(T5_80509)}; call(G.flow_3021, undefined, t179021, uint32_t(3)); })) - 300.0);
(void)({ const Value t179024 = l_80511; ({ const Value t179025[] = {made(SHAPE(1928), {(truthy(double(i32(j_80512) & i32(1.0))) ? Value((num(b_80508) - u_80514)) : add(a2_80507, Value(u_80514))), Value((truthy(double(i32(j_80512) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_80512)})}; invoke(t179024, NM(2), SITE(118993), t179025, uint32_t(1)); }); });
}
} }
} }
return l_80511;
}
// may 94301
Value w13244(const Call& c) { (void)c;   const Value q2_80646 = c.fn->held_()[0];  Value X_80666 = c[0]; Value z_80667 = c[1]; 
return Value(({ double t179284 = (num(get(q2_80646, NM(455), SITE(119208))) * 0.8); (t179284 * std::sqrt(Jmax(0.0, (1.0 - ({ double t179283 = ({ double t179282 = Jpow((num(X_80666) - num(get(q2_80646, NM(613), SITE(119209)))), 2.0); (t179282 + Jpow(({ double t179281 = (60.0 - num(z_80667)); (t179281 - num(get(q2_80646, NM(1659), SITE(119210)))); }), 2.0)); }); (t179283 / Jpow(num(get(q2_80646, NM(121), SITE(119211))), 2.0)); }))))); }));
}
// function 95119
Value w13284(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80820 = c.fn->held_()[0]; const Value K_80819 = c.fn->held_()[1];   
Value s2_80821 = add(get(q2_80820, NM(127), SITE(119383)), Value(40.0));
{ double i_80822 = 0.0;
for (; (i_80822 < 1500.0); (i_80822 = (i_80822 + 1.0)), (void)(s2_80821 = add(s2_80821, Value(100.0)))) {
if (truthy(({ const Value t179664[] = {get(K_80819, NM(150), SITE(119384)), s2_80821}; call(G.roofOver_2947, undefined, t179664, uint32_t(2)); }))) {
return add(add(TX(8707), Value(Jmax(1.0, Jround((({ Value t179665 = s2_80821; (num(t179665) - num(get(q2_80820, NM(127), SITE(119385)))); }) / 1000.0))))), TX(8708));
}
} }
return TX(2);
}
// paint 95431
Value w13296(const Call& c) { (void)c;     Value q2_80866 = c[0]; 
return q2_80866;
}
// crash 95655
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K_80999 = c[0]; Value i_81000 = c[1]; Value T5_81001 = c[2]; 
const Value t180068 = K_80999; needObject(t180068); Value c2_81002 = get(t180068, NM(160), SITE(119627)); Value L3_81003 = get(t180068, NM(192), SITE(119628)); Value time_81004 = get(t180068, NM(154), SITE(119629)); Value P15_81005 = ({ const Value t180069[] = {K_80999, i_81000, T5_81001}; call(G.begin2_3176, undefined, t180069, uint32_t(3)); }); Value mat5_81006 = ({ const Value t180070[] = {K_80999, T5_81001}; call(G.matOf_3193, undefined, t180070, uint32_t(2)); }); Value n3_81007 = get(L3_81003, NM(224), SITE(119630)); double d_81008 = (truthy(double(i32(num(get(i_81000, NM(137), SITE(119631)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_81010 = ({ const Value t180071 = K_80999; ({ const Value t180072[] = {get(i_81000, NM(139), SITE(119632)), get(K_80999, NM(392), SITE(119633))}; invoke(t180071, NM(313), SITE(119634), t180072, uint32_t(2)); }); }); Value low9_81011 = ({ const Value t180073 = K_80999; ({ const Value t180074[] = {({ const Value t180075 = K_80999; ({ const Value t180076[] = {dust2_81010, G.BLACK18_3124, Value(0.42)}; invoke(t180075, NM(264), SITE(119635), t180076, uint32_t(3)); }); })}; invoke(t180073, NM(263), SITE(119636), t180074, uint32_t(1)); }); }); Value high4_81012 = ({ const Value t180077 = K_80999; ({ const Value t180078[] = {({ const Value t180079 = K_80999; ({ const Value t180080[] = {dust2_81010, G.WHITE21_3123, Value(0.12)}; invoke(t180079, NM(264), SITE(119637), t180080, uint32_t(3)); }); })}; invoke(t180077, NM(263), SITE(119638), t180078, uint32_t(1)); }); });
(void)({ const double t180081 = 0.9; set(c2_81002, NM(183), Value(t180081), SITE(119639)); t180081; });
(void)({ const Value t180082 = P15_81005; ({ const Value t180083[] = {listed({listed({Value(f13320((-150.0), d_81008)), Value(0.0)}), listed({Value(f13320((-96.0), d_81008)), Value(1.4), Value(f13320((-46.0), d_81008)), Value(8.0)}), listed({Value(f13320((-34.0), d_81008)), Value(4.0), Value(f13320((-30.0), d_81008)), Value(0.0)})}), high4_81012}; invoke(t180082, NM(513), SITE(119640), t180083, uint32_t(2)); }); });
(void)({ const Value t180084 = P15_81005; ({ const Value t180085[] = {listed({listed({Value(f13320((-138.0), d_81008)), Value(0.1)}), listed({Value(f13320((-90.0), d_81008)), Value(1.2), Value(f13320((-44.0), d_81008)), Value(5.4)}), listed({Value(f13320((-36.0), d_81008)), Value(2.0), Value(f13320((-32.0), d_81008)), Value(0.1)})}), low9_81011, Value(false)}; invoke(t180084, NM(513), SITE(119641), t180085, uint32_t(3)); }); });
(void)({ const Value t180086 = c2_81002; invoke(t180086, NM(35), SITE(119642), nullptr, uint32_t(0)); });
(void)({ const Value t180087 = c2_81002; invoke(t180087, NM(180), SITE(119643), nullptr, uint32_t(0)); });
(void)({ const Value t180088 = c2_81002; ({ const Value t180089[] = {({ const Value t180090 = P15_81005; ({ const Value t180091[] = {Value((-90.0))}; invoke(t180090, NM(114), SITE(119644), t180091, uint32_t(1)); }); }), ({ const Value t180092 = P15_81005; ({ const Value t180093[] = {Value(70.0)}; invoke(t180092, NM(271), SITE(119645), t180093, uint32_t(1)); }); }), Value((180.0 * num(get(P15_81005, NM(265), SITE(119646))))), Value((70.0 * num(get(P15_81005, NM(265), SITE(119647)))))}; invoke(t180088, NM(245), SITE(119648), t180089, uint32_t(4)); }); });
(void)({ const Value t180094 = c2_81002; invoke(t180094, NM(317), SITE(119649), nullptr, uint32_t(0)); });
(void)({ const Value t180095 = c2_81002; ({ const Value t180096[] = {({ const Value t180097 = P15_81005; ({ const Value t180098[] = {Value(f13320(4.0, d_81008))}; invoke(t180097, NM(114), SITE(119650), t180098, uint32_t(1)); }); }), ({ const Value t180099 = P15_81005; ({ const Value t180100[] = {Value(6.0)}; invoke(t180099, NM(271), SITE(119651), t180100, uint32_t(1)); }); })}; invoke(t180095, NM(201), SITE(119652), t180096, uint32_t(2)); }); });
(void)({ const Value t180101 = c2_81002; ({ const Value t180102[] = {Value(((-0.34) * d_81008))}; invoke(t180101, NM(650), SITE(119653), t180102, uint32_t(1)); }); });
double R5_81013 = (42.0 * num(get(P15_81005, NM(265), SITE(119654)))); Value g_81014 = ({ const Value t180103 = c2_81002; ({ const Value t180104[] = {Value(0.0), Value(((-R5_81013) * 0.32)), Value(0.0), Value((R5_81013 * 0.24))}; invoke(t180103, NM(295), SITE(119655), t180104, uint32_t(4)); }); });
(void)({ const Value t180105 = g_81014; ({ const Value t180106[] = {Value(0.0), ({ const Value t180107 = K_80999; ({ const Value t180108[] = {({ const Value t180109 = K_80999; ({ const Value t180110[] = {({ const Value t180111 = mat5_81006; ({ const Value t180112[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t180111, NM(1664), SITE(119656), t180112, uint32_t(1)); }); }), G.WHITE21_3123, Value((0.25 * num(get(L3_81003, NM(293), SITE(119657)))))}; invoke(t180109, NM(264), SITE(119658), t180110, uint32_t(3)); }); })}; invoke(t180107, NM(263), SITE(119659), t180108, uint32_t(1)); }); })}; invoke(t180105, NM(45), SITE(119660), t180106, uint32_t(2)); }); });
(void)({ const Value t180113 = g_81014; ({ const Value t180114[] = {Value(0.55), ({ const Value t180115 = K_80999; ({ const Value t180116[] = {({ const Value t180117 = mat5_81006; ({ const Value t180118[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t180117, NM(1664), SITE(119661), t180118, uint32_t(1)); }); })}; invoke(t180115, NM(263), SITE(119662), t180116, uint32_t(1)); }); })}; invoke(t180113, NM(45), SITE(119663), t180114, uint32_t(2)); }); });
(void)({ const Value t180119 = g_81014; ({ const Value t180120[] = {Value(0.62), ({ const Value t180121 = K_80999; ({ const Value t180122[] = {({ const Value t180123 = mat5_81006; ({ const Value t180124[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t180123, NM(1664), SITE(119664), t180124, uint32_t(1)); }); })}; invoke(t180121, NM(263), SITE(119665), t180122, uint32_t(1)); }); })}; invoke(t180119, NM(45), SITE(119666), t180120, uint32_t(2)); }); });
(void)({ const Value t180125 = g_81014; ({ const Value t180126[] = {Value(1.0), ({ const Value t180127 = K_80999; ({ const Value t180128[] = {({ const Value t180129 = mat5_81006; ({ const Value t180130[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t180129, NM(1664), SITE(119667), t180130, uint32_t(1)); }); })}; invoke(t180127, NM(263), SITE(119668), t180128, uint32_t(1)); }); })}; invoke(t180125, NM(45), SITE(119669), t180126, uint32_t(2)); }); });
(void)({ const Value t180131 = c2_81002; invoke(t180131, NM(180), SITE(119670), nullptr, uint32_t(0)); });
(void)({ const Value t180132 = c2_81002; ({ const Value t180133[] = {Value((-R5_81013)), Value(0.0)}; invoke(t180132, NM(187), SITE(119671), t180133, uint32_t(2)); }); });
(void)({ const Value t180134 = c2_81002; ({ const Value t180135[] = {Value(((-R5_81013) * 0.7)), Value(((-R5_81013) * 0.13)), Value(((-R5_81013) * 0.5)), Value(((-R5_81013) * 0.2)), Value(((-R5_81013) * 0.3)), Value(((-R5_81013) * 0.22))}; invoke(t180134, NM(244), SITE(119672), t180135, uint32_t(6)); }); });
(void)({ const Value t180136 = c2_81002; ({ const Value t180137[] = {Value(((-R5_81013) * 0.22)), Value(((-R5_81013) * 0.38)), Value((R5_81013 * 0.22)), Value(((-R5_81013) * 0.38)), Value((R5_81013 * 0.3)), Value(((-R5_81013) * 0.22))}; invoke(t180136, NM(244), SITE(119673), t180137, uint32_t(6)); }); });
(void)({ const Value t180138 = c2_81002; ({ const Value t180139[] = {Value((R5_81013 * 0.5)), Value(((-R5_81013) * 0.2)), Value((R5_81013 * 0.7)), Value(((-R5_81013) * 0.13)), Value(R5_81013), Value(0.0)}; invoke(t180138, NM(244), SITE(119674), t180139, uint32_t(6)); }); });
(void)({ const Value t180140 = c2_81002; ({ const Value t180141[] = {Value((R5_81013 * 0.6)), Value((R5_81013 * 0.15)), Value((R5_81013 * 0.3)), Value((R5_81013 * 0.2)), Value(0.0), Value((R5_81013 * 0.2))}; invoke(t180140, NM(244), SITE(119675), t180141, uint32_t(6)); }); });
(void)({ const Value t180142 = c2_81002; ({ const Value t180143[] = {Value(((-R5_81013) * 0.3)), Value((R5_81013 * 0.2)), Value(((-R5_81013) * 0.6)), Value((R5_81013 * 0.15)), Value((-R5_81013)), Value(0.0)}; invoke(t180142, NM(244), SITE(119676), t180143, uint32_t(6)); }); });
(void)({ const Value t180144 = c2_81002; invoke(t180144, NM(185), SITE(119677), nullptr, uint32_t(0)); });
(void)({ const Value t180145 = g_81014; set(c2_81002, NM(27), t180145, SITE(119678)); t180145; });
(void)({ const Value t180146 = c2_81002; invoke(t180146, NM(182), SITE(119679), nullptr, uint32_t(0)); });
(void)({ const Value t180149 = ({ const Value t180147 = K_80999; ({ const Value t180148[] = {get(K_80999, NM(49), SITE(119680)), Value(0.85)}; invoke(t180147, NM(263), SITE(119681), t180148, uint32_t(2)); }); }); set(c2_81002, NM(179), t180149, SITE(119682)); t180149; });
(void)({ const Value t180150 = c2_81002; invoke(t180150, NM(184), SITE(119683), nullptr, uint32_t(0)); });
(void)({ const Value t180151 = c2_81002; invoke(t180151, NM(180), SITE(119684), nullptr, uint32_t(0)); });
(void)({ const Value t180152 = c2_81002; ({ const Value t180153[] = {Value(((-R5_81013) * 0.3)), Value(((-R5_81013) * 0.22))}; invoke(t180152, NM(187), SITE(119685), t180153, uint32_t(2)); }); });
(void)({ const Value t180154 = c2_81002; ({ const Value t180155[] = {Value(0.0), Value(((-R5_81013) * 0.15)), Value((R5_81013 * 0.3)), Value(((-R5_81013) * 0.22))}; invoke(t180154, NM(243), SITE(119686), t180155, uint32_t(4)); }); });
(void)({ const Value t180156 = c2_81002; ({ const Value t180157[] = {Value((-R5_81013)), Value(0.0)}; invoke(t180156, NM(187), SITE(119687), t180157, uint32_t(2)); }); });
(void)({ const Value t180158 = c2_81002; ({ const Value t180159[] = {Value(0.0), Value((R5_81013 * 0.1)), Value(R5_81013), Value(0.0)}; invoke(t180158, NM(243), SITE(119688), t180159, uint32_t(4)); }); });
{ double e_81018 = 0.0;
for (; (e_81018 < 9.0); (e_81018 = (e_81018 + 1.0))) {
{
double u_81019 = ((e_81018 - 4.0) / 4.6);
(void)({ const Value t180161 = c2_81002; ({ const Value t180162[] = {Value(((R5_81013 * u_81019) * 0.34)), Value((((-R5_81013) * 0.19) + ((R5_81013 * 0.04) * (1.0 - (u_81019 * u_81019)))))}; invoke(t180161, NM(187), SITE(119689), t180162, uint32_t(2)); }); });
(void)({ const Value t180163 = c2_81002; ({ const Value t180164[] = {Value(((R5_81013 * u_81019) * 0.86)), Value(((R5_81013 * 0.03) * (1.0 - (u_81019 * u_81019))))}; invoke(t180163, NM(186), SITE(119690), t180164, uint32_t(2)); }); });
}
} }
(void)({ const double t180165 = 0.7; set(c2_81002, NM(183), Value(t180165), SITE(119691)); t180165; });
(void)({ const Value t180170 = ({ const Value t180166 = K_80999; ({ const Value t180167[] = {({ const Value t180168 = K_80999; ({ const Value t180169[] = {get(K_80999, NM(49), SITE(119692)), G.BLACK18_3124, Value(0.3)}; invoke(t180168, NM(264), SITE(119693), t180169, uint32_t(3)); }); }), Value(0.5)}; invoke(t180166, NM(263), SITE(119694), t180167, uint32_t(2)); }); }); set(c2_81002, NM(179), t180170, SITE(119695)); t180170; });
(void)({ const Value t180171 = c2_81002; invoke(t180171, NM(184), SITE(119696), nullptr, uint32_t(0)); });
(void)({ const Value t180172 = c2_81002; invoke(t180172, NM(180), SITE(119697), nullptr, uint32_t(0)); });
(void)({ const Value t180173 = c2_81002; ({ const Value t180174[] = {Value((R5_81013 * 0.34)), Value(((-R5_81013) * 0.12))}; invoke(t180173, NM(187), SITE(119698), t180174, uint32_t(2)); }); });
(void)({ const Value t180175 = c2_81002; ({ const Value t180176[] = {Value((R5_81013 * 0.5)), Value(((-R5_81013) * 0.15))}; invoke(t180175, NM(186), SITE(119699), t180176, uint32_t(2)); }); });
(void)({ const Value t180177 = c2_81002; ({ const Value t180178[] = {Value((R5_81013 * 0.58)), Value(((-R5_81013) * 0.05))}; invoke(t180177, NM(186), SITE(119700), t180178, uint32_t(2)); }); });
(void)({ const Value t180179 = c2_81002; ({ const Value t180180[] = {Value((R5_81013 * 0.47)), Value(((-R5_81013) * 0.01))}; invoke(t180179, NM(186), SITE(119701), t180180, uint32_t(2)); }); });
(void)({ const Value t180181 = c2_81002; ({ const Value t180182[] = {Value((R5_81013 * 0.4)), Value(((-R5_81013) * 0.05))}; invoke(t180181, NM(186), SITE(119702), t180182, uint32_t(2)); }); });
(void)({ const Value t180183 = c2_81002; invoke(t180183, NM(185), SITE(119703), nullptr, uint32_t(0)); });
(void)({ const Value t180186 = ({ const Value t180184 = K_80999; ({ const Value t180185[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t180184, NM(263), SITE(119704), t180185, uint32_t(1)); }); }); set(c2_81002, NM(27), t180186, SITE(119705)); t180186; });
(void)({ const Value t180187 = c2_81002; invoke(t180187, NM(182), SITE(119706), nullptr, uint32_t(0)); });
double a2_81015 = (0.3 + ({ double t180188 = (0.22 * std::sin((num(time_81004) * 0.31))); (t180188 * std::sin((num(time_81004) * 0.083))); }));
{ double e_81020 = 0.0;
for (; (e_81020 < 7.0); (e_81020 = (e_81020 + 1.0))) {
{
double u_81021 = ((e_81020 - 3.0) / 3.4); Value q2_81022 = ({ const Value t180190[] = {Value((a2_81015 + (0.6 * ((std::sin(({ double t180191 = (num(time_81004) * 0.5); (t180191 - e_81020); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_256, undefined, t180190, uint32_t(1)); });
(void)({ const Value t180194 = ({ const Value t180192 = K_80999; ({ const Value t180193[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_81022}; invoke(t180192, NM(263), SITE(119707), t180193, uint32_t(2)); }); }); set(c2_81002, NM(27), t180194, SITE(119708)); t180194; });
(void)({ const Value t180195 = c2_81002; ({ const Value t180196[] = {Value((((R5_81013 * u_81021) * 0.8) - 1.2)), Value((((R5_81013 * 0.035) * (1.0 - (u_81021 * u_81021))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t180195, NM(46), SITE(119709), t180196, uint32_t(4)); }); });
if (less(n3_81007, Value(0.1), 1)) {
(void)({ const Value t180197[] = {K_80999, Value(((R5_81013 * u_81021) * 0.8)), Value((R5_81013 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_81022)) * num(n3_81007)))}; call(G.glow3_2514, undefined, t180197, uint32_t(6)); });
}
}
} }
(void)({ const Value t180198 = c2_81002; invoke(t180198, NM(40), SITE(119710), nullptr, uint32_t(0)); });
(void)({ const Value t180199 = P15_81005; ({ const Value t180200[] = {listed({listed({Value(f13320((-52.0), d_81008)), Value(0.0)}), listed({Value(f13320((-34.0), d_81008)), Value(11.0), Value(f13320((-8.0), d_81008)), Value(5.6)}), listed({Value(f13320(12.0, d_81008)), Value(2.2), Value(f13320(34.0, d_81008)), Value(7.4)}), listed({Value(f13320(52.0, d_81008)), Value(9.0), Value(f13320(70.0, d_81008)), Value(0.0)})}), ({ const Value t180201 = K_80999; ({ const Value t180202[] = {dust2_81010}; invoke(t180201, NM(263), SITE(119711), t180202, uint32_t(1)); }); }), Value(false)}; invoke(t180199, NM(513), SITE(119712), t180200, uint32_t(3)); }); });
(void)({ const Value t180203 = P15_81005; ({ const Value t180204[] = {listed({listed({Value(f13320((-52.0), d_81008)), Value(0.0)}), listed({Value(f13320((-34.0), d_81008)), Value(11.0), Value(f13320((-8.0), d_81008)), Value(5.6)}), listed({Value(f13320(12.0, d_81008)), Value(2.2), Value(f13320(34.0, d_81008)), Value(7.4)}), listed({Value(f13320(52.0, d_81008)), Value(9.0), Value(f13320(70.0, d_81008)), Value(0.0)})}), null}; invoke(t180203, NM(513), SITE(119713), t180204, uint32_t(2)); }); });
Value posts3_81016 = Value(array());
{ double e_81023 = (-6.0);
for (; (e_81023 <= 6.0); (e_81023 = (e_81023 + 1.0))) {
(void)({ const Value t180206 = posts3_81016; ({ const Value t180207[] = {listed({listed({Value((e_81023 * 13.0)), Value(0.0)}), listed({Value((e_81023 * 13.0)), Value(1.7)})})}; invoke(t180206, NM(2), SITE(119714), t180207, uint32_t(1)); }); });
} }
(void)({ const Value t180208 = P15_81005; ({ const Value t180209[] = {posts3_81016, ({ const Value t180210[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_81006, undefined, t180210, uint32_t(1)); }), Value(1.4)}; invoke(t180208, NM(276), SITE(119715), t180209, uint32_t(3)); }); });
(void)({ const Value t180211 = P15_81005; ({ const Value t180212[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t180213[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_81006, undefined, t180213, uint32_t(1)); }), Value(0.9)}; invoke(t180211, NM(276), SITE(119716), t180212, uint32_t(3)); }); });
for (Walk t180214(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t180214.next();) { Value X_81024 = t180214.now();
{
(void)({ const Value t180215 = P15_81005; ({ const Value t180216[] = {listed({listed({listed({X_81024, Value(0.0)}), listed({X_81024, Value(10.0)})})}), null, Value(1.1)}; invoke(t180215, NM(276), SITE(119717), t180216, uint32_t(3)); }); });
(void)({ const Value t180217 = P15_81005; ({ const Value t180218[] = {Value((num(X_81024) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t180219[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_81006, undefined, t180219, uint32_t(1)); })}; invoke(t180217, NM(113), SITE(119718), t180218, uint32_t(5)); }); });
if (less(n3_81007, Value(0.02), 1)) {
{
(void)({ const Value t180220[] = {K_80999, ({ const Value t180221 = P15_81005; ({ const Value t180222[] = {X_81024}; invoke(t180221, NM(114), SITE(119719), t180222, uint32_t(1)); }); }), ({ const Value t180223 = P15_81005; ({ const Value t180224[] = {Value(10.0)}; invoke(t180223, NM(271), SITE(119720), t180224, uint32_t(1)); }); }), Value((13.0 * num(get(P15_81005, NM(265), SITE(119721))))), G.COOL2_2963, Value((0.8 * num(n3_81007)))}; call(G.glow3_2514, undefined, t180220, uint32_t(6)); });
(void)({ const Value t180227 = ({ const Value t180225 = K_80999; ({ const Value t180226[] = {G.COOL2_2963, Value((0.1 * num(n3_81007)))}; invoke(t180225, NM(263), SITE(119722), t180226, uint32_t(2)); }); }); set(c2_81002, NM(27), t180227, SITE(119723)); t180227; });
(void)({ const Value t180228 = c2_81002; invoke(t180228, NM(180), SITE(119724), nullptr, uint32_t(0)); });
(void)({ const Value t180229 = c2_81002; ({ const Value t180230[] = {({ const Value t180231 = P15_81005; ({ const Value t180232[] = {X_81024}; invoke(t180231, NM(114), SITE(119725), t180232, uint32_t(1)); }); }), ({ const Value t180233 = P15_81005; ({ const Value t180234[] = {Value(10.0)}; invoke(t180233, NM(271), SITE(119726), t180234, uint32_t(1)); }); })}; invoke(t180229, NM(187), SITE(119727), t180230, uint32_t(2)); }); });
(void)({ const Value t180235 = c2_81002; ({ const Value t180236[] = {({ const Value t180237 = P15_81005; ({ const Value t180238[] = {Value(((num(X_81024) * 0.4) - 18.0))}; invoke(t180237, NM(114), SITE(119728), t180238, uint32_t(1)); }); }), ({ const Value t180239 = P15_81005; ({ const Value t180240[] = {Value(0.0)}; invoke(t180239, NM(271), SITE(119729), t180240, uint32_t(1)); }); })}; invoke(t180235, NM(186), SITE(119730), t180236, uint32_t(2)); }); });
(void)({ const Value t180241 = c2_81002; ({ const Value t180242[] = {({ const Value t180243 = P15_81005; ({ const Value t180244[] = {Value(((num(X_81024) * 0.4) + 16.0))}; invoke(t180243, NM(114), SITE(119731), t180244, uint32_t(1)); }); }), ({ const Value t180245 = P15_81005; ({ const Value t180246[] = {Value(0.0)}; invoke(t180245, NM(271), SITE(119732), t180246, uint32_t(1)); }); })}; invoke(t180241, NM(186), SITE(119733), t180242, uint32_t(2)); }); });
(void)({ const Value t180247 = c2_81002; invoke(t180247, NM(182), SITE(119734), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t180248 = P15_81005; ({ const Value t180249[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t180250[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81006, undefined, t180250, uint32_t(1)); })}; invoke(t180248, NM(513), SITE(119735), t180249, uint32_t(2)); }); });
(void)({ const Value t180251 = P15_81005; ({ const Value t180252[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t180253 = K_80999; ({ const Value t180254[] = {({ const Value t180255 = K_80999; ({ const Value t180256[] = {({ const Value t180257 = mat5_81006; ({ const Value t180258[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t180257, NM(1664), SITE(119736), t180258, uint32_t(1)); }); }), G.WARM20_2962, Value((0.9 * num(n3_81007)))}; invoke(t180255, NM(264), SITE(119737), t180256, uint32_t(3)); }); })}; invoke(t180253, NM(263), SITE(119738), t180254, uint32_t(1)); }); })}; invoke(t180251, NM(113), SITE(119739), t180252, uint32_t(5)); }); });
for (Walk t180259(listed({listed({Value((-40.0)), TX(8712)}), listed({Value(44.0), TX(8712)}), listed({Value(84.0), TX(2274)})})); t180259.next();) { const Value t180260 = listOf(t180259.now()); Value X_81025 = element(t180260, 0.0); Value k_81026 = element(t180260, 1.0);
(void)({ const Value t180261 = K_80999; ({ const Value t180262[] = {made(SHAPE(505), {k_81026, add(Value(Jmod(num(get(i_81000, NM(137), SITE(119740))), 90.0)), X_81025), add(get(i_81000, NM(78), SITE(119741)), X_81025), Value((less(X_81025, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7924), Value(0.0), Value(1.0)}), Value((num(get(i_81000, NM(139), SITE(119742))) - 6.0)), Value(function(w13321, "", 1, {K_80999, i_81000}, 2))}; invoke(t180261, NM(1513), SITE(119743), t180262, uint32_t(3)); }); });
}
{ double e_81028 = 0.0;
for (; (e_81028 < 6.0); (e_81028 = (e_81028 + 1.0))) {
(void)({ const Value t180264[] = {K_80999, Value(({ double t180267 = ({ double t180265 = (num(get(i_81000, NM(78), SITE(119744))) - 22.0); (t180265 + (e_81028 * 9.4)); }); (t180267 + (1.5 * std::sin(({ double t180266 = (num(time_81004) * 0.1); (t180266 + e_81028); })))); })), Value((num(get(i_81000, NM(139), SITE(119745))) - 9.0)), made(SHAPE(1940), {Value((truthy(double(i32(e_81028) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81028 == 2.0) ? TX(951) : ({ 0.0; undefined; })), element(G.HUE2_3185, 2.0)})}; call(G.standing_3125, undefined, t180264, uint32_t(4)); });
} }
return undefined;
}
// lampsUnder 96188
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K_81266 = c[0]; Value B13_81267 = c[1]; Value H6_81268 = c[2]; Value w_81269 = c[3]; Value t181042 = c[4]; if (t181042.undef()) t181042 = G.COOL3_3133; Value q2_81270 = t181042; 
if (less(get(get(K_81266, NM(192), SITE(120173)), NM(224), SITE(120174)), Value(0.01), 0)) {
return undefined;
}
const Value t181043 = K_81266; needObject(t181043); Value c2_81271 = get(t181043, NM(160), SITE(120175));
(void)({ const Value t181049 = ({ const Value t181044 = K_81266; ({ const Value t181045[] = {({ const Value t181046 = K_81266; ({ const Value t181047[] = {q2_81270, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t181046, NM(264), SITE(120176), t181047, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t181048[] = {get(get(K_81266, NM(192), SITE(120177)), NM(224), SITE(120178)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t181048, uint32_t(3)); }))))}; invoke(t181044, NM(263), SITE(120179), t181045, uint32_t(2)); }); }); set(c2_81271, NM(27), t181049, SITE(120180)); t181049; });
{ double e_81272 = (-10.0);
for (; (e_81272 <= 10.0); (void)(e_81272 = (e_81272 + 4.0))) {
(void)({ const Value t181051 = c2_81271; ({ const Value t181052[] = {({ const Value t181053 = B13_81267; ({ const Value t181054[] = {Value(e_81272)}; invoke(t181053, NM(114), SITE(120181), t181054, uint32_t(1)); }); }), ({ const Value t181055 = B13_81267; ({ const Value t181056[] = {Value((num(({ const Value t181057[] = {Value((e_81272 / num(w_81269)))}; call(H6_81268, undefined, t181057, uint32_t(1)); })) - 0.12))}; invoke(t181055, NM(271), SITE(120182), t181056, uint32_t(1)); }); }), Value((1.7 * num(get(B13_81267, NM(265), SITE(120183))))), Value(1.7)}; invoke(t181051, NM(46), SITE(120184), t181052, uint32_t(4)); }); });
} }
return undefined;
}
// behind5 96607
Value w13383(const Call& c) { (void)c;     Value K_81377 = c[0]; 
(void)f3360(K_81377);
(void)f3414(K_81377);
return undefined;
}
// function 98120
Value w13544(const Call& c) { (void)c;   const Value mid5_82260 = c.fn->held_()[0];  Value a3_82266 = c[0]; Value b_82267 = c[1]; 
return Value(({ double t183111 = std::fabs((num(get(a3_82266, NM(78), SITE(121309))) - num(mid5_82260))); (t183111 - std::fabs((num(get(b_82267, NM(78), SITE(121310))) - num(mid5_82260)))); }));
}
// pickOf3 98546
Value w13551(const Call& c) { (void)c;     Value l_82307 = c[0]; Value h4_82308 = c[1]; 
return element(l_82307, ({ double t183195 = (num(lengthOf(l_82307, SITE(121348))) - 1.0); Jmin(t183195, double(i32((num(h4_82308) * num(lengthOf(l_82307, SITE(121349))))) | i32(0.0))); }));
}
// townhouse2 99263
Value w13593(const Call& c) { Globals& G = *now_; (void)c;     Value l_82504 = restArgs(c, 0); 
return ({ Arr* t183430 = array(3); t183430->push(TX(8746)); t183430->push(G.townhouse__7035); spread(t183430, l_82504); const Value t183430r = call(G.whole_3300, undefined, t183430->a, uint32_t(t183430->n)); keep(t183430); t183430r; });
}
// hex5 101880
Value w13727(const Call& c) { (void)c;     Value q2_83458 = c[0]; 
return add(TX(533), ({ const Value t185974 = ({ const Value t185972 = q2_83458; ({ const Value t185973[] = {Value(function(w13728, "", 1, {}, 2))}; invoke(t185972, NM(16), SITE(122787), t185973, uint32_t(1)); }); }); ({ const Value t185975[] = {TX(2)}; invoke(t185974, NM(17), SITE(122788), t185975, uint32_t(1)); }); }));
}
// function 102101
Value w13759(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83617 = c.fn->held_()[0]; const Value q2_83618 = c.fn->held_()[1]; const Value T5_83619 = c.fn->held_()[2];  Value X_83620 = c[0]; Value d_83621 = c[1]; Value u_83622 = c[2]; 
(void)({ const Value t186405 = K_83617; ({ const Value t186406[] = {X_83620, get(q2_83618, NM(139), SITE(123014)), ({ Obj* t186407 = object(9); copyInto(t186407, ({ const Value t186408 = K_83617; ({ const Value t186409[] = {get(q2_83618, NM(141), SITE(123015))}; invoke(t186408, NM(379), SITE(123016), t186409, uint32_t(1)); }); })); t186407->put(NM(164), Value(0.84)); t186407->put(NM(144), TX(71)); t186407->put(NM(142), ({ const Value t186410[] = {u_83622}; call(G.step3_3393, undefined, t186410, uint32_t(1)); })); t186407->put(NM(145), d_83621); t186407->put(NM(162), TX(8814)); t186407->put(NM(104), Value(2.0)); t186407->put(NM(105), TX(8815)); t186407->put(NM(92), ({ Value t186411 = listed({TX(8816), TX(8817), TX(8818)}); element(t186411, double(i32(Jmod(num(get(q2_83618, NM(141), SITE(123017))), 3.0)) | i32(0.0))); })); Value{t186407}; })}; invoke(t186405, NM(157), SITE(123018), t186406, uint32_t(3)); }); });
Value P15_83623 = ({ const Value t186412[] = {K_83617, ({ const Value t186413 = K_83617; ({ const Value t186414[] = {X_83620, get(q2_83618, NM(139), SITE(123019))}; invoke(t186413, NM(323), SITE(123020), t186414, uint32_t(2)); }); }), ({ const Value t186415 = K_83617; ({ const Value t186416[] = {({ const Value t186417 = get(K_83617, NM(150), SITE(123021)); ({ const Value t186418[] = {X_83620}; invoke(t186417, NM(42), SITE(123022), t186418, uint32_t(1)); }); }), get(q2_83618, NM(139), SITE(123023))}; invoke(t186415, NM(324), SITE(123024), t186416, uint32_t(2)); }); }), get(T5_83619, NM(265), SITE(123025)), get(T5_83619, NM(269), SITE(123026)), d_83621}; call(G.pen6_3233, undefined, t186412, uint32_t(6)); }); Value f3_83624 = ({ const Value t186419[] = {K_83617}; call(G.near6_2510, undefined, t186419, uint32_t(1)); });
(void)({ const Value t186420 = P15_83623; ({ const Value t186421[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t186422[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_83624, undefined, t186422, uint32_t(1)); })}; invoke(t186420, NM(113), SITE(123027), t186421, uint32_t(5)); }); });
(void)({ const Value t186423 = P15_83623; ({ const Value t186424[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t186425[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_83624, undefined, t186425, uint32_t(1)); }), Value(1.0)}; invoke(t186423, NM(276), SITE(123028), t186424, uint32_t(3)); }); });
(void)({ const Value t186426 = P15_83623; ({ const Value t186427[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t186428[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83624, undefined, t186428, uint32_t(1)); }), Value(false)}; invoke(t186426, NM(262), SITE(123029), t186427, uint32_t(5)); }); });
(void)({ const Value t186429 = P15_83623; ({ const Value t186430[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t186431[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83624, undefined, t186431, uint32_t(1)); }), Value(false)}; invoke(t186429, NM(262), SITE(123030), t186430, uint32_t(5)); }); });
return undefined;
}
// cherrypicnic 102610
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value K_83990 = c[0]; Value q2_83991 = c[1]; Value T5_83992 = c[2]; 
Value P15_83993 = ({ const Value t187603[] = {K_83990, T5_83992}; call(G.at8_3388, undefined, t187603, uint32_t(2)); }); Value f3_83994 = ({ const Value t187604[] = {K_83990}; call(G.near6_2510, undefined, t187604, uint32_t(1)); });
(void)({ const Value t187605[] = {K_83990, P15_83993, Value((-1.4)), Value(7.0), TX(1701), ({ const Value t187606[] = {get(q2_83991, NM(141), SITE(123741)), Value(6.0)}; call(G.mod2_3296, undefined, t187606, uint32_t(2)); })}; call(G.grow2_3283, undefined, t187605, uint32_t(6)); });
(void)({ const Value t187607[] = {K_83990, P15_83993, Value(4.6), Value(6.0), TX(1701), ({ const Value t187608[] = {add(get(q2_83991, NM(141), SITE(123742)), Value(1.0)), Value(6.0)}; call(G.mod2_3296, undefined, t187608, uint32_t(2)); })}; call(G.grow2_3283, undefined, t187607, uint32_t(6)); });
(void)({ const Value t187609 = P15_83993; ({ const Value t187610[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t187611[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_83994, undefined, t187611, uint32_t(1)); })}; invoke(t187609, NM(275), SITE(123743), t187610, uint32_t(2)); }); });
{ double e_83995 = 0.0;
for (; (e_83995 < 5.0); (e_83995 = (e_83995 + 1.0))) {
(void)({ const Value t187613[] = {K_83990, Value(({ double t187614 = (num(get(q2_83991, NM(78), SITE(123744))) - 2.5); (t187614 + (e_83995 * 1.25)); })), Value((num(get(q2_83991, NM(139), SITE(123745))) - 0.25)), ({ Obj* t187615 = object(3); copyInto(t187615, ({ const Value t187616 = K_83990; ({ const Value t187617[] = {({ Value t187618 = get(q2_83991, NM(141), SITE(123746)); add(t187618, Value((e_83995 * 13.0))); })}; invoke(t187616, NM(379), SITE(123747), t187617, uint32_t(1)); }); })); t187615->put(NM(144), ({ Value t187621 = listed({TX(955), TX(8672), TX(8672), TX(955), TX(8672)}); element(t187621, ({ const Value t187619[] = {({ double t187620 = e_83995; add(Value(t187620), get(q2_83991, NM(141), SITE(123748))); }), Value(5.0)}; call(G.mod2_3296, undefined, t187619, uint32_t(2)); })); })); t187615->put(NM(145), Value((((e_83995 > 2.0) || (e_83995 == 1.0)) ? (-1.0) : 1.0))); Value{t187615}; })}; call(G.onFloor_3387, undefined, t187613, uint32_t(4)); });
} }
(void)({ const Value t187622 = P15_83993; ({ const Value t187623[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t187624[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_83994, undefined, t187624, uint32_t(1)); })}; invoke(t187622, NM(113), SITE(123749), t187623, uint32_t(5)); }); });
(void)({ const Value t187625 = P15_83993; ({ const Value t187626[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t187627[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_83994, undefined, t187627, uint32_t(1)); })}; invoke(t187625, NM(113), SITE(123750), t187626, uint32_t(5)); }); });
return undefined;
}
// bearsign 102801
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value K_84140 = c[0]; Value q2_84141 = c[1]; Value T5_84142 = c[2]; 
Value P15_84143 = ({ const Value t187995[] = {K_84140, T5_84142}; call(G.at8_3388, undefined, t187995, uint32_t(2)); }); Value f3_84144 = ({ const Value t187996[] = {K_84140}; call(G.near6_2510, undefined, t187996, uint32_t(1)); });
(void)({ const Value t187997[] = {K_84140, P15_84143, Value(0.0), Value(2.5)}; call(G.mast3_3397, undefined, t187997, uint32_t(4)); });
(void)({ const Value t187998 = P15_84143; ({ const Value t187999[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t188000[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_84144, undefined, t188000, uint32_t(1)); })}; invoke(t187998, NM(113), SITE(123935), t187999, uint32_t(5)); }); });
(void)({ const Value t188001 = P15_84143; ({ const Value t188002[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t188003[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84144, undefined, t188003, uint32_t(1)); })}; invoke(t188001, NM(513), SITE(123936), t188002, uint32_t(2)); }); });
(void)({ const Value t188004 = P15_84143; ({ const Value t188005[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t188006[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84144, undefined, t188006, uint32_t(1)); }), Value(false)}; invoke(t188004, NM(262), SITE(123937), t188005, uint32_t(5)); }); });
(void)({ const Value t188007 = P15_84143; ({ const Value t188008[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t188009[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84144, undefined, t188009, uint32_t(1)); }), Value(false)}; invoke(t188007, NM(262), SITE(123938), t188008, uint32_t(5)); }); });
(void)({ const Value t188010 = P15_84143; ({ const Value t188011[] = {TX(8879), Value(0.0), Value(1.3), Value(0.22), ({ const Value t188012[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_84144, undefined, t188012, uint32_t(1)); })}; invoke(t188010, NM(39), SITE(123939), t188011, uint32_t(5)); }); });
return undefined;
}
// B8 103176
Value w13871(const Call& c) { (void)c;     Value w_84351 = c[0]; Value d_84352 = c[1]; Value h4_84353 = c[2]; Value m3_84354 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_84351, d_84352, h4_84353}), m3_84354});
}
// species 103597
Value w13910(const Call& c) { (void)c;     Value r_84489 = c[0]; 
return (less(r_84489, Value(0.5), 0) ? listed({TX(2401), Value(12.0), Value(22.0)}) : (less(r_84489, Value(0.78), 0) ? listed({TX(8728), Value(7.0), Value(13.0)}) : (less(r_84489, Value(0.9), 0) ? listed({TX(8729), Value(8.0), Value(13.0)}) : listed({TX(1701), Value(5.0), Value(8.0)}))));
}
// clip 104488
Value w13975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_84749 = c[0]; 
for (Walk t189157(({ Arr* t189158 = array(2); t189158->push(get(self, NM(122), SITE(124634))); spread(t189158, ({ const Value t189162 = ({ Value t189160; t189160 = ({ const Value t189161 = get(self, NM(2646), SITE(124635)); if (t189161.none()) goto L189159; invoke(t189161, NM(1333), SITE(124636), nullptr, uint32_t(0)); }); L189159: t189160; }); truthy(t189162) ? t189162 : Value(array()); })); Value{t189158}; })); t189157.next();) { Value c2_84750 = t189157.now();
if (truthy(on13_84749)) {
(void)({ const Value t189163 = Value(function(w13976, "", 0, {}, 2)); set(c2_84750, NM(317), t189163, SITE(124637)); t189163; });
} else {
(void)eraseName(c2_84750, NM(317));
}
}
return undefined;
}
// kindAt2 105118
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84880 = c[0]; Value X_84881 = c[1]; Value z_84882 = c[2]; Value r_84883 = c[3]; Value kinds4_84884 = c[4]; 
return element(kinds4_84884, std::floor(({ Value t189375 = lengthOf(kinds4_84884, SITE(124832)); (num(t189375) * num(({ const Value t189371[] = {Value(({ double t189374 = (0.5 + (0.75 * num(({ const Value t189372[] = {get(get(sc_84880, NM(4), SITE(124833)), NM(137), SITE(124834)), Value(1663.0), Value((num(X_84881) / 34.0)), Value((num(z_84882) / 29.0))}; call(G.noise2_262, undefined, t189372, uint32_t(4)); })))); (t189374 + ({ double t189373 = (equal(get(get(get(sc_84880, NM(4), SITE(124835)), NM(79), SITE(124836)), NM(50), SITE(124837)), TX(146)) ? 0.14 : 0.5); (t189373 * (num(r_84883) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_256, undefined, t189371, uint32_t(3)); }))); })));
}
// g 106121
Value f14087(Value p_85310, Value q2_85311, Value L3_85267, Value a2_85269, Value m3_85271, Value c0_85280) { Globals& G = *now_; 
return ({ const Value t190051 = L3_85267; ({ const Value t190052[] = {({ const Value t190053[] = {add(m3_85271, element(p_85310, 0.0)), element(p_85310, 1.0), add(c0_85280, Value(1.36))}; call(a2_85269, undefined, t190053, uint32_t(3)); }), ({ const Value t190054[] = {add(m3_85271, element(q2_85311, 0.0)), element(q2_85311, 1.0), add(c0_85280, Value(1.36))}; call(a2_85269, undefined, t190054, uint32_t(3)); }), ({ const Value t190055[] = {add(m3_85271, element(q2_85311, 0.0)), element(q2_85311, 1.0), add(c0_85280, Value(1.58))}; call(a2_85269, undefined, t190055, uint32_t(3)); }), ({ const Value t190056[] = {add(m3_85271, element(p_85310, 0.0)), element(p_85310, 1.0), add(c0_85280, Value(1.58))}; call(a2_85269, undefined, t190056, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER2_3570)}; invoke(t190051, NM(1663), SITE(125207), t190052, uint32_t(6)); }); });
}
// sh3 106833
Value f14154(Value c3_85695, double k_85696) { 
return ({ const Value t190604 = c3_85695; ({ const Value t190605[] = {Value(function(w14155, "", 1, {Value(k_85696)}, 2))}; invoke(t190604, NM(16), SITE(125559), t190605, uint32_t(1)); }); });
}
// function 107807
Value w14178(const Call& c) { (void)c;     Value e_85818 = c[0]; 
return listed({Value(num(element(e_85818, 0.0))), Value(num(element(e_85818, 1.0)))});
}
// gable 107872
Value w14193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85885 = c[0]; Value X12_85886 = c[1]; Value d0_85887 = c[2]; Value d1_85888 = c[3]; Value y02_85889 = c[4]; Value y12_85890 = c[5]; Value up6_85891 = c[6]; Value c2_85892 = c[7]; Value roof5_85893 = c[8]; Value t190746 = c[9]; if (t190746.undef()) t190746 = Value(0.4); Value over23_85894 = t190746; 
double m3_85895 = (num(add(d0_85887, d1_85888)) / 2.0);
(void)({ const Value t190747 = self; ({ const Value t190748[] = {X02_85885, X12_85886, d0_85887, d1_85888, y02_85889, y12_85890, c2_85892}; invoke(t190747, NM(113), SITE(125652), t190748, uint32_t(7)); }); });
for (Walk t190749(listed({X02_85885, X12_85886})); t190749.next();) { Value X_85896 = t190749.now();
(void)({ const Value t190750 = self; ({ const Value t190751[] = {listed({listed({X_85896, y12_85890, d0_85887}), listed({X_85896, y12_85890, d1_85888}), listed({X_85896, add(y12_85890, up6_85891), Value(m3_85895)}), listed({X_85896, add(y12_85890, up6_85891), Value(m3_85895)})}), ({ const Value t190752[] = {c2_85892, Value(0.74)}; call(G.dim8_3669, undefined, t190752, uint32_t(2)); })}; invoke(t190750, NM(801), SITE(125653), t190751, uint32_t(2)); }); });
}
(void)({ const Value t190753 = self; ({ const Value t190754[] = {Value((num(X02_85885) - num(over23_85894))), add(X12_85886, over23_85894), Value((num(d0_85887) - num(over23_85894))), Value(m3_85895), Value((num(y12_85890) - ({ double t190755 = (num(over23_85894) * num(up6_85891)); (t190755 / (m3_85895 - num(d0_85887))); }))), add(y12_85890, up6_85891), roof5_85893}; invoke(t190753, NM(445), SITE(125654), t190754, uint32_t(7)); }); });
(void)({ const Value t190756 = self; ({ const Value t190757[] = {Value((num(X02_85885) - num(over23_85894))), add(X12_85886, over23_85894), add(d1_85888, over23_85894), Value(m3_85895), Value((num(y12_85890) - ({ double t190758 = (num(over23_85894) * num(up6_85891)); (t190758 / (m3_85895 - num(d0_85887))); }))), add(y12_85890, up6_85891), ({ const Value t190759[] = {roof5_85893, Value(0.8)}; call(G.dim8_3669, undefined, t190759, uint32_t(2)); })}; invoke(t190756, NM(445), SITE(125655), t190757, uint32_t(7)); }); });
return undefined;
}
// straw 108630
Value w14271(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value a2_86454 = c.fn->held_()[1]; const Value b_86455 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3]; const Value S37_86459 = c.fn->held_()[4];  Value A3_86494 = c[0]; Value B13_86495 = c[1]; 
return f14266(A3_86494, B13_86495, 1.12, Value(function(w14272, "", 3, {K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// build 108887
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value K_86671 = c[0]; Value X_86672 = c[1]; Value near13_86673 = c[2]; Value s2_86674 = c[3]; 
(void)({ const Value t192361 = K_86671; ({ const Value t192362[] = {add(X_86672, Value(12.0)), Value(5.0)}; invoke(t192361, NM(54), SITE(126395), t192362, uint32_t(2)); }); });
if (less(near13_86673, Value(0.04), 1)) {
(void)({ const Value t192363[] = {K_86671, Value((num(X_86672) - 4.0)), add(X_86672, Value(30.0)), Value(9.0)}; call(G.rope2_3682, undefined, t192363, uint32_t(4)); });
}
Value x_86675 = add(X_86672, Value(1.0));
if ((less(s2_86674, Value(0.0), 0) && equal(get(K_86671, NM(146), SITE(126396)), Value(0.0)))) {
{
(void)({ const Value t192364 = K_86671; ({ const Value t192365[] = {add(x_86675, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3670, NM(1535), SITE(126397)), Value(3.0)}; invoke(t192364, NM(1754), SITE(126398), t192365, uint32_t(5)); }); });
(void)({ const Value t192366 = K_86671; ({ const Value t192367[] = {add(x_86675, Value(2.0)), add(x_86675, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3670, NM(358), SITE(126399))}; invoke(t192366, NM(113), SITE(126400), t192367, uint32_t(7)); }); });
(void)({ const Value t192368 = K_86671; ({ const Value t192369[] = {add(x_86675, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t192368, NM(1692), SITE(126401), t192369, uint32_t(4)); }); });
(void)({ const Value t192370 = K_86671; ({ const Value t192371[] = {add(x_86675, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t192370, NM(1692), SITE(126402), t192371, uint32_t(4)); }); });
(void)({ const Value t192372 = K_86671; ({ const Value t192373[] = {add(x_86675, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t192372, NM(939), SITE(126403), t192373, uint32_t(3)); }); });
(void)({ const Value t192374 = K_86671; ({ const Value t192375[] = {add(x_86675, Value(10.0)), Value(13.0)}; invoke(t192374, NM(1756), SITE(126404), t192375, uint32_t(2)); }); });
(void)(x_86675 = add(x_86675, Value(18.0)));
}
}
while (({ Value t192376 = x_86675; less(t192376, add(X_86672, Value(22.0)), 0); })) {
{
Value q2_86676 = ({ const Value t192377 = K_86671; invoke(t192377, NM(158), SITE(126405), nullptr, uint32_t(0)); });
if (({ Value t192379 = ({ const Value t192378 = K_86671; invoke(t192378, NM(158), SITE(126406), nullptr, uint32_t(0)); }); less(t192379, Value((0.25 + (0.75 * num(near13_86673)))), 1); })) {
{
(void)(x_86675 = add(x_86675, Value(6.0)));
continue;
}
}
if (less(q2_86676, Value(0.3), 0)) {
{
(void)({ const Value t192380 = K_86671; ({ const Value t192381[] = {x_86675, Value((11.0 + (3.0 * num(({ const Value t192382 = K_86671; invoke(t192382, NM(158), SITE(126407), nullptr, uint32_t(0)); }))))), ({ const Value t192383 = K_86671; ({ const Value t192384[] = {G.CARS2_3673}; invoke(t192383, NM(1063), SITE(126408), t192384, uint32_t(1)); }); }), Value(3.0)}; invoke(t192380, NM(1757), SITE(126409), t192381, uint32_t(4)); }); });
(void)(x_86675 = add(x_86675, Value(6.4)));
}
} else {
if (less(q2_86676, Value(0.55), 0)) {
{
double d_86677 = (11.0 + (2.0 * num(({ const Value t192385 = K_86671; invoke(t192385, NM(158), SITE(126410), nullptr, uint32_t(0)); }))));
(void)({ const Value t192386 = K_86671; ({ const Value t192387[] = {x_86675, Value(d_86677), Value(3.4), ({ const Value t192388 = K_86671; ({ const Value t192389[] = {G.TENTS_3671}; invoke(t192388, NM(1063), SITE(126411), t192389, uint32_t(1)); }); })}; invoke(t192386, NM(1754), SITE(126412), t192387, uint32_t(4)); }); });
{ double i_86678 = 0.0;
for (; (i_86678 < 3.0); (i_86678 = (i_86678 + 1.0))) {
(void)({ const Value t192391 = K_86671; ({ const Value t192392[] = {({ Value t192393 = add(x_86675, Value(0.6)); add(t192393, Value(i_86678)); }), Value((d_86677 + 0.9))}; invoke(t192391, NM(3188), SITE(126413), t192392, uint32_t(2)); }); });
} }
(void)(x_86675 = add(x_86675, Value(4.6)));
}
} else {
if (less(q2_86676, Value(0.72), 0)) {
{
(void)({ const Value t192394 = K_86671; ({ const Value t192395[] = {x_86675, Value((15.0 + (4.0 * num(({ const Value t192396 = K_86671; invoke(t192396, NM(158), SITE(126414), nullptr, uint32_t(0)); })))))}; invoke(t192394, NM(1756), SITE(126415), t192395, uint32_t(2)); }); });
(void)({ const Value t192397 = K_86671; ({ const Value t192398[] = {add(x_86675, Value(5.4)), Value(12.6), ({ const Value t192399 = K_86671; ({ const Value t192400[] = {G.TENTS_3671}; invoke(t192399, NM(1063), SITE(126416), t192400, uint32_t(1)); }); })}; invoke(t192397, NM(1752), SITE(126417), t192398, uint32_t(3)); }); });
(void)({ const Value t192401 = K_86671; ({ const Value t192402[] = {add(x_86675, Value(4.5)), Value(12.8)}; invoke(t192401, NM(3188), SITE(126418), t192402, uint32_t(2)); }); });
(void)(x_86675 = add(x_86675, Value(8.0)));
}
} else {
if (less(q2_86676, Value(0.86), 0)) {
{
(void)({ const Value t192403 = K_86671; ({ const Value t192404[] = {x_86675, Value(14.0), ({ const Value t192405 = K_86671; ({ const Value t192406[] = {G.CARS2_3673}; invoke(t192405, NM(1063), SITE(126419), t192406, uint32_t(1)); }); })}; invoke(t192403, NM(1753), SITE(126420), t192404, uint32_t(3)); }); });
(void)(x_86675 = add(x_86675, Value(6.6)));
}
} else {
{
(void)({ const Value t192407 = K_86671; ({ const Value t192408[] = {x_86675, Value(12.0)}; invoke(t192407, NM(54), SITE(126421), t192408, uint32_t(2)); }); });
(void)({ const Value t192409 = K_86671; ({ const Value t192410[] = {add(x_86675, Value(1.4)), Value(12.0), ({ const Value t192411 = K_86671; ({ const Value t192412[] = {G.TENTS_3671}; invoke(t192411, NM(1063), SITE(126422), t192412, uint32_t(1)); }); })}; invoke(t192409, NM(1752), SITE(126423), t192410, uint32_t(3)); }); });
(void)({ const Value t192413 = K_86671; ({ const Value t192414[] = {add(x_86675, Value(0.7)), Value(12.2)}; invoke(t192413, NM(3188), SITE(126424), t192414, uint32_t(2)); }); });
(void)({ const Value t192415 = K_86671; ({ const Value t192416[] = {add(x_86675, Value(2.0)), Value(12.2)}; invoke(t192415, NM(3188), SITE(126425), t192416, uint32_t(2)); }); });
(void)(x_86675 = add(x_86675, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_86671, NM(146), SITE(126426))), 3.0) == 0.0) && less(X_86672, Value(420.0), 0))) {
(void)({ const Value t192417 = K_86671; ({ const Value t192418[] = {Value((num(X_86672) - 2.6)), Value(3.4)}; invoke(t192417, NM(3186), SITE(126427), t192418, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_86671, NM(146), SITE(126428))), 3.0) == 1.0)) {
(void)({ const Value t192419 = K_86671; ({ const Value t192420[] = {Value((num(X_86672) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t192419, NM(3187), SITE(126429), t192420, uint32_t(4)); }); });
}
return undefined;
}
// B9 109996
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value v_86911 = c[0]; 
return ({ const Value t193446[] = {Value(0.0), ({ const Value t193447[] = {Value(255.0), Value(Jround(num(v_86911)))}; call(G.min10_3696, undefined, t193447, uint32_t(2)); })}; call(G.max10_3697, undefined, t193446, uint32_t(2)); });
}
// flower 110786
Value w14392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick6_87065 = c[0]; 
return ({ const Value t193685 = self; ({ const Value t193686[] = {TX(8942), pick6_87065, Value(function(w14393, "", 2, {}, 2)), Value(1.4)}; invoke(t193685, NM(1639), SITE(127148), t193686, uint32_t(4)); }); });
}
// see3 110833
Value f14400(Value q2_87094, Box* see3_87089, Box* W9_87088) { 
if (truthy(get(q2_87094, NM(229), SITE(127203)))) {
return ({ const Value t193767 = get(q2_87094, NM(229), SITE(127204)); ({ const Value t193768[] = {see3_87089->v}; invoke(t193767, NM(21), SITE(127205), t193768, uint32_t(1)); }); });
}
for (Walk t193769(q2_87094); t193769.next();) { Value p_87095 = t193769.now();
(void)(W9_87088->v = Value(({ Value t193770 = W9_87088->v; double t193771 = (std::fabs(num(element(p_87095, 0.0))) * 2.2); Jmax(Jmax(num(t193770), t193771), (num(element(p_87095, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w14400(const Call& c) { (void)c; Box* see3_87089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_87088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f14400(c[0], see3_87089, W9_87088)); }
// function 111247
Value w14477(const Call& c) { (void)c;     Value f3_87490 = c[0]; 
return get(f3_87490, NM(1714), SITE(127710));
}
// function 111248
Value w14480(const Call& c) { (void)c;     Value f3_87493 = c[0]; 
return add(get(f3_87493, NM(1714), SITE(127713)), Value(0.8));
}
// function 111738
Value w14616(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0];  Value f3_88199 = c[0]; 
return Value((num(({ const Value t195383[] = {f3_88199}; call(o_88195, undefined, t195383, uint32_t(1)); })) - 1.15));
}
// function 114496
Value w14810(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_89006 = c.fn->held_()[0]; const Value stands5_89009 = c.fn->held_()[1]; const Value B13_89020 = c.fn->held_()[2]; const Value t_89007 = c.fn->held_()[3];  Value q2_89021 = c[0]; Value i_89022 = c[1]; 
return ({ const Value t196907 = l_89006; ({ const Value t196908[] = {({ const Value t196909[] = {q2_89021, ({ const Value t196911 = ({ Value t196910 = get(self, NM(2627), SITE(129429)); element(t196910, get(B13_89020, NM(65), SITE(129430))); }); truthy(t196911) ? t196911 : Value(1.0); }), made(SHAPE(2062), {i_89022, Value(0.0), (equal(get(q2_89021, NM(164), SITE(129433)), TX(1019)) ? ({ const Value t196912[] = {Value(std::sin(num(({ double t196913 = (num(t_89007) * 0.2); add(Value(t196913), get(q2_89021, NM(50), SITE(129431))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_259, undefined, t196912, uint32_t(3)); }) : (equal(get(q2_89021, NM(164), SITE(129432)), TX(1437)) ? ({ const Value t196914[] = {Value(std::sin((num(t_89007) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t196914, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_89021, NM(164), SITE(129434)), TX(841)) ? 1.0 : 0.0)), (truthy(get(q2_89021, NM(3242), SITE(129435))) ? TX(69) : ({ 0.0; undefined; })), Value((equal(get(q2_89021, NM(164), SITE(129439)), TX(1019)) ? (truthy(double(i32(num(get(q2_89021, NM(50), SITE(129436)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t196916 = ({ Value t196915 = get(self, NM(2627), SITE(129437)); element(t196915, get(B13_89020, NM(65), SITE(129438))); }); truthy(t196916) ? t196916 : Value(1.0); })))))})}; call(stands5_89009, undefined, t196909, uint32_t(3)); })}; invoke(t196907, NM(2), SITE(129440), t196908, uint32_t(1)); }); });
}
// toFro3 115741
Value w14854(const Call& c) { (void)c;     Value X_89142 = c[0]; 
double m3_89143 = Jmod((Jmod(num(X_89142), 8000.0) + 8000.0), 8000.0);
return Value(((m3_89143 > 4000.0) ? (8000.0 - m3_89143) : m3_89143));
}
// left_ 115844
Value w14865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89172 = c[0]; Value z_89173 = c[1]; 
Value h4_89174 = ({ const Value t197279 = self; ({ const Value t197280[] = {X_89172, z_89173, Value((-1.0)), (truthy(({ const bool t197292 = (less(z_89173, Value(57.0), 1) && less(z_89173, Value(83.0), 0)); !t197292 ? Value(t197292) : ({ const Value t197291[] = {get(self, NM(4), SITE(129767)), X_89172}; call(G.ditch_3948, undefined, t197291, uint32_t(2)); }); })) ? Value(({ Value t197288 = ({ const Value t197281 = self; ({ const Value t197282[] = {X_89172, z_89173}; invoke(t197281, NM(3252), SITE(129765), t197282, uint32_t(2)); }); }); Jmin(num(t197288), ({ Value t197287 = ({ const Value t197283[] = {self, X_89172}; call(G.levelOf_3949, undefined, t197283, uint32_t(2)); }); (num(t197287) - ({ double t197286 = (0.9 * num(({ const Value t197284[] = {z_89173, Value(57.0), Value(63.0)}; call(G.ease_259, undefined, t197284, uint32_t(3)); }))); (t197286 * (1.0 - num(({ const Value t197285[] = {z_89173, Value(74.0), Value(83.0)}; call(G.ease_259, undefined, t197285, uint32_t(3)); })))); })); })); })) : ({ const Value t197289 = self; ({ const Value t197290[] = {X_89172, z_89173}; invoke(t197289, NM(3252), SITE(129766), t197290, uint32_t(2)); }); }))}; invoke(t197279, NM(1019), SITE(129768), t197280, uint32_t(4)); }); });
return ((less(z_89173, Value(30.0), 1) && less(z_89173, Value(340.0), 0)) ? ({ Value t197296 = get(self, NM(4), SITE(129769)); double t197297 = (num(z_89173) - num(({ const Value t197293[] = {({ const Value t197294 = get(self, NM(4), SITE(129770)); ({ const Value t197295[] = {X_89172}; invoke(t197294, NM(147), SITE(129771), t197295, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t197293, uint32_t(1)); }))); f4053(t197296, X_89172, Value(t197297), (less(z_89173, Value(230.0), 0) ? f4037(get(self, NM(4), SITE(129772)), X_89172, z_89173, h4_89174) : h4_89174), Value((-1.0))); }) : h4_89174);
}
// both 116276
Value w14919(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_89543 = c.fn->held_()[0]; const Value t_89545 = c.fn->held_()[1]; const Value b_89544 = c.fn->held_()[2];  Value k_89554 = c[0]; 
Value p_89555 = ({ const Value t198047 = self; ({ const Value t198048[] = {element(element(get(get(self, NM(79), SITE(130333)), NM(400), SITE(130334)), a2_89543), k_89554)}; invoke(t198047, NM(577), SITE(130335), t198048, uint32_t(1)); }); }); Value q2_89556 = ((less(t_89545, Value(0.002), 1) && !equal(a2_89543, b_89544)) ? ({ const Value t198049 = self; ({ const Value t198050[] = {element(element(get(get(self, NM(79), SITE(130336)), NM(400), SITE(130337)), b_89544), k_89554)}; invoke(t198049, NM(577), SITE(130338), t198050, uint32_t(1)); }); }) : p_89555);
return (truthy(({ const Value t198053 = p_89555; !truthy(t198053) ? t198053 : q2_89556; })) ? ({ const Value t198051[] = {p_89555, q2_89556, t_89545}; call(G.mixc11_3969, undefined, t198051, uint32_t(3)); }) : ({ const Value t198052 = p_89555; truthy(t198052) ? t198052 : q2_89556; }));
}
// function 116994
Value w15061(const Call& c) { (void)c;   const Value i_90230 = c.fn->held_()[0]; const Value s2_90231 = c.fn->held_()[1]; const Value f3_90233 = c.fn->held_()[2];  Value o_90235 = c[0]; 
return Value(((!equal(o_90235, i_90230) && less(get(o_90235, NM(78), SITE(131605)), Value(Jmax(num(s2_90231), num(f3_90233))), 0)) && less(get(o_90235, NM(76), SITE(131606)), Value(Jmin(num(s2_90231), num(f3_90233))), 1)));
}
// X 117262
double f15106(Value q2_90570, Value ch2_90533) { 
return ({ Value t200037 = ({ Value t200036 = get(ch2_90533, NM(129), SITE(132104)); add(t200036, get(ch2_90533, NM(76), SITE(132105))); }); (num(t200037) - num(get(q2_90570, NM(78), SITE(132106)))); });
}
// function 117750
Value w15166(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_90949 = c.fn->held_()[0]; const Value i_90931 = c.fn->held_()[1]; const Value sg_90938 = c.fn->held_()[2]; const double lat2_90939 = num(c.fn->held_()[3]);  Value m3_90977 = c[0]; Value b_90978 = c[1]; 
Value q2_90979 = ({ const Value t200906[] = {({ const Value t200907[] = {Value(({ Value t200909 = ({ Value t200908 = get(i_90931, NM(114), SITE(133202)); add(t200908, Value((num(get(i_90931, NM(924), SITE(133203))) / 2.0))); }); (num(t200909) - (num(sg_90938) * num(m3_90977))); })), get(i_90931, NM(114), SITE(133204)), ({ Value t200910 = get(i_90931, NM(114), SITE(133205)); add(t200910, get(i_90931, NM(924), SITE(133206))); })}; call(G.clamp4_256, undefined, t200907, uint32_t(3)); }), Value((lat2_90939 + (num(sg_90938) * num(b_90978))))}; call(at15_90949, undefined, t200906, uint32_t(2)); });
return listed({element(q2_90979, 0.0), element(q2_90979, 2.0), element(q2_90979, 1.0)});
}
// function 117820
Value w15176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_91061 = c.fn->held_()[0]; const Value sg_91089 = c.fn->held_()[1]; const Value out10_91062 = c.fn->held_()[2]; const Value off3_91068 = c.fn->held_()[3];  Value m3_91092 = c[0]; Value b_91093 = c[1]; 
Value p_91094 = ({ const Value t201095 = self; ({ const Value t201096[] = {Value(({ Value t201097 = add(get(i_91061, NM(114), SITE(133376)), Value(25.0)); (num(t201097) - (num(sg_91089) * num(m3_91092))); })), out10_91062}; invoke(t201095, NM(194), SITE(133377), t201096, uint32_t(2)); }); }); Value o_91095 = ({ const Value t201098[] = {p_91094, ({ Value t201099 = f15173(p_91094, i_91061, off3_91068); add(t201099, Value((num(sg_91089) * num(b_91093)))); })}; call(G.bow2_3475, undefined, t201098, uint32_t(2)); });
return listed({({ Value t201100 = get(p_91094, NM(7), SITE(133378)); add(t201100, Value((num(get(p_91094, NM(160), SITE(133379))) * num(o_91095)))); }), Value(({ Value t201101 = get(p_91094, NM(221), SITE(133380)); (num(t201101) - num(get(out10_91062, NM(8), SITE(133381)))); })), ({ Value t201102 = get(p_91094, NM(139), SITE(133382)); add(t201102, Value((num(get(p_91094, NM(146), SITE(133383))) * num(o_91095)))); })});
}
// sheet10 118065
Value w15200(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_91222 = c[0]; Value canvas2_91223 = c[1]; 
Value t_91224 = (less(lengthOf(l_91222, SITE(133803)), Value(1.0), 1) ? ({ const Value t201470 = l_91222; invoke(t201470, NM(272), SITE(133802), nullptr, uint32_t(0)); }) : null);
Value w_91225 = get(canvas2_91223, NM(29), SITE(133804)); Value h4_91226 = get(canvas2_91223, NM(42), SITE(133805));
if (((!truthy(t_91224) || !equal(get(t_91224, NM(3310), SITE(133806)), w_91225)) || !equal(get(t_91224, NM(3311), SITE(133807)), h4_91226))) {
{
if (truthy(t_91224)) {
(void)({ const Value t201471 = get(self, NM(339), SITE(133808)); ({ const Value t201472[] = {t_91224}; invoke(t201471, NM(1070), SITE(133809), t201472, uint32_t(1)); }); });
}
(void)(t_91224 = ({ const Value t201473 = get(self, NM(339), SITE(133810)); ({ const Value t201474[] = {w_91225, h4_91226, Value(false)}; invoke(t201473, NM(1358), SITE(133811), t201474, uint32_t(3)); }); }));
(void)({ const Value t201475 = w_91225; set(t_91224, NM(3310), t201475, SITE(133812)); t201475; });
(void)({ const Value t201476 = h4_91226; set(t_91224, NM(3311), t201476, SITE(133813)); t201476; });
}
}
(void)({ const Value t201477 = l_91222; ({ const Value t201478[] = {t_91224}; invoke(t201477, NM(2), SITE(133814), t201478, uint32_t(1)); }); });
(void)({ const Value t201479 = get(self, NM(339), SITE(133815)); ({ const Value t201480[] = {t_91224, canvas2_91223, Value(0.0), Value(0.0), Value(false)}; invoke(t201479, NM(182), SITE(133816), t201480, uint32_t(5)); }); });
return get(t_91224, NM(50), SITE(133817));
}
// nose 121667
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91945 = c[0]; 
(void)({ const Value t204287[] = {P15_91945, ({ const Value t204288[] = {G.TROL_4094}; call(G.shell2_4030, undefined, t204288, uint32_t(1)); }), Value(function(w15430, "", 0, {P15_91945}, 2))}; call(G.inside9_4032, undefined, t204287, uint32_t(3)); });
(void)({ const Value t204289 = P15_91945; ({ const Value t204290[] = {({ const Value t204291[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx2_4025, undefined, t204291, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204289, NM(202), SITE(135071), t204290, uint32_t(2)); }); });
(void)({ const Value t204292 = P15_91945; ({ const Value t204293[] = {({ const Value t204294[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx2_4025, undefined, t204294, uint32_t(5)); }), Value(1.2), TX(2632), Value(0.9)}; invoke(t204292, NM(204), SITE(135072), t204293, uint32_t(4)); }); });
(void)f4930(P15_91945, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t204295 = P15_91945; ({ const Value t204296[] = {({ const Value t204297[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx2_4025, undefined, t204297, uint32_t(4)); }), TX(387)}; invoke(t204295, NM(127), SITE(135073), t204296, uint32_t(2)); }); });
(void)({ const Value t204298 = P15_91945; ({ const Value t204299[] = {({ const Value t204300[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx2_4025, undefined, t204300, uint32_t(4)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t204298, NM(570), SITE(135074), t204299, uint32_t(4)); }); });
(void)({ const Value t204301 = P15_91945; ({ const Value t204302[] = {({ const Value t204303[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov2_4026, undefined, t204303, uint32_t(3)); }), TX(2632)}; invoke(t204301, NM(202), SITE(135075), t204302, uint32_t(2)); }); });
(void)({ const Value t204304 = P15_91945; ({ const Value t204305[] = {({ const Value t204306[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov2_4026, undefined, t204306, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t204304, NM(204), SITE(135076), t204305, uint32_t(4)); }); });
(void)({ const Value t204307 = P15_91945; ({ const Value t204308[] = {({ const Value t204309[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov2_4026, undefined, t204309, uint32_t(3)); }), TX(1681)}; invoke(t204307, NM(202), SITE(135077), t204308, uint32_t(2)); }); });
(void)({ const Value t204310 = P15_91945; ({ const Value t204311[] = {({ const Value t204312[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov2_4026, undefined, t204312, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204310, NM(266), SITE(135078), t204311, uint32_t(4)); }); });
(void)f4911(P15_91945, TX(212), Value(82.0), 80.0, 9.0, TX(363), undefined);
(void)({ const Value t204313 = P15_91945; ({ const Value t204314[] = {TX(1937), ({ const Value t204315[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov2_4026, undefined, t204315, uint32_t(3)); })}; invoke(t204313, NM(287), SITE(135079), t204314, uint32_t(2)); }); });
for (Walk t204316(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t204316.next();) { Value x_91946 = t204316.now();
(void)({ const Value t204317 = P15_91945; ({ const Value t204318[] = {({ const Value t204319[] = {Value((num(x_91946) - 12.0)), Value(56.0), add(x_91946, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx2_4025, undefined, t204319, uint32_t(5)); }), Value(0.9), TX(2632), Value(0.6)}; invoke(t204317, NM(204), SITE(135080), t204318, uint32_t(4)); }); });
}
(void)({ const Value t204320 = P15_91945; ({ const Value t204321[] = {({ const Value t204322[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_4024, undefined, t204322, uint32_t(4)); }), TX(2581)}; invoke(t204320, NM(202), SITE(135081), t204321, uint32_t(2)); }); });
{ double x_91947 = 8.0;
for (; (x_91947 < 100.0); (void)(x_91947 = (x_91947 + 14.0))) {
(void)({ const Value t204324 = P15_91945; ({ const Value t204325[] = {glue({TX(260), Value(x_91947), TX(9132), Value((x_91947 + 1.0)), TX(9133)}), Value(2.0), TX(2632), Value(0.55)}; invoke(t204324, NM(570), SITE(135082), t204325, uint32_t(4)); }); });
} }
(void)({ const Value t204326[] = {P15_91945, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2581)}; call(G.ears2_4041, undefined, t204326, uint32_t(6)); });
return undefined;
}
// back 122861
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92155 = c[0]; 
Value e_92156 = ({ const Value t205332[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov2_4026, undefined, t205332, uint32_t(4)); });
(void)({ const Value t205333 = P15_92155; ({ const Value t205334[] = {e_92156, Value(0.9), TX(2576), Value(0.6)}; invoke(t205333, NM(204), SITE(135386), t205334, uint32_t(4)); }); });
(void)({ const Value t205335 = P15_92155; ({ const Value t205336[] = {e_92156, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.7), TX(263), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.34)})})}; invoke(t205335, NM(266), SITE(135387), t205336, uint32_t(4)); }); });
(void)({ const Value t205337 = P15_92155; ({ const Value t205338[] = {({ const Value t205339[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx2_4025, undefined, t205339, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.4), TX(263), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t205337, NM(1868), SITE(135388), t205338, uint32_t(4)); }); });
(void)({ const Value t205340[] = {P15_92155, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_4069, undefined, t205340, uint32_t(6)); });
(void)({ const Value t205341 = P15_92155; ({ const Value t205342[] = {({ const Value t205343[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4024, undefined, t205343, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t205341, NM(202), SITE(135389), t205342, uint32_t(2)); }); });
(void)({ const Value t205344 = P15_92155; ({ const Value t205345[] = {({ const Value t205346[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4024, undefined, t205346, uint32_t(4)); }), Value(1.0), TX(263), Value(0.7)}; invoke(t205344, NM(204), SITE(135390), t205345, uint32_t(4)); }); });
(void)({ const Value t205347 = P15_92155; ({ const Value t205348[] = {({ const Value t205349[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx2_4025, undefined, t205349, uint32_t(5)); }), TX(2602)}; invoke(t205347, NM(202), SITE(135391), t205348, uint32_t(2)); }); });
(void)({ const Value t205350 = P15_92155; ({ const Value t205351[] = {({ const Value t205352[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx2_4025, undefined, t205352, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t205350, NM(266), SITE(135392), t205351, uint32_t(4)); }); });
(void)({ const Value t205353 = P15_92155; ({ const Value t205354[] = {({ const Value t205355[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov2_4026, undefined, t205355, uint32_t(3)); }), TX(2603)}; invoke(t205353, NM(202), SITE(135393), t205354, uint32_t(2)); }); });
(void)({ const Value t205356 = P15_92155; ({ const Value t205357[] = {({ const Value t205358[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov2_4026, undefined, t205358, uint32_t(3)); }), Value(1.2), TX(242), Value(0.6)}; invoke(t205356, NM(204), SITE(135394), t205357, uint32_t(4)); }); });
(void)f4949(P15_92155, Value(112.0), MISSING);
return undefined;
}
// function 123203
Value w15545(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92224 = c.fn->held_()[0];   
return ({ const Value t205780 = P15_92224; ({ const Value t205781[] = {({ const Value t205782[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_4024, undefined, t205782, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t205780, NM(127), SITE(135523), t205781, uint32_t(3)); }); });
}
// first 123249
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92230 = c[0]; Value back5_92231 = c[1]; 
(void)({ const Value t205815 = P15_92230; ({ const Value t205816[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t205815, NM(719), SITE(135533), t205816, uint32_t(3)); }); });
(void)({ const Value t205817 = P15_92230; ({ const Value t205818[] = {({ const Value t205819[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx2_4025, undefined, t205819, uint32_t(5)); }), TX(2619)}; invoke(t205817, NM(127), SITE(135534), t205818, uint32_t(2)); }); });
(void)({ const Value t205820 = P15_92230; ({ const Value t205821[] = {({ const Value t205822[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx2_4025, undefined, t205822, uint32_t(5)); }), TX(2619)}; invoke(t205820, NM(127), SITE(135535), t205821, uint32_t(2)); }); });
(void)({ const Value t205823 = P15_92230; ({ const Value t205824[] = {({ const Value t205825[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx2_4025, undefined, t205825, uint32_t(5)); }), TX(2619)}; invoke(t205823, NM(202), SITE(135536), t205824, uint32_t(2)); }); });
(void)({ const Value t205826 = P15_92230; ({ const Value t205827[] = {({ const Value t205828[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx2_4025, undefined, t205828, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t205826, NM(266), SITE(135537), t205827, uint32_t(4)); }); });
(void)({ const Value t205829 = P15_92230; ({ const Value t205830[] = {({ const Value t205831[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_4024, undefined, t205831, uint32_t(4)); }), TX(2603)}; invoke(t205829, NM(127), SITE(135538), t205830, uint32_t(2)); }); });
(void)({ const Value t205832 = P15_92230; ({ const Value t205833[] = {({ const Value t205834[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx2_4025, undefined, t205834, uint32_t(4)); }), TX(2619)}; invoke(t205832, NM(127), SITE(135539), t205833, uint32_t(2)); }); });
(void)({ const Value t205835 = P15_92230; ({ const Value t205836[] = {TX(9224), Value(0.9), TX(242), Value(0.4)}; invoke(t205835, NM(570), SITE(135540), t205836, uint32_t(4)); }); });
Value t_92232 = ({ const Value t205837[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_4027, undefined, t205837, uint32_t(7)); });
(void)({ const Value t205838 = P15_92230; ({ const Value t205839[] = {t_92232, TX(289)}; invoke(t205838, NM(202), SITE(135541), t205839, uint32_t(2)); }); });
(void)({ const Value t205840 = P15_92230; ({ const Value t205841[] = {t_92232, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t205840, NM(266), SITE(135542), t205841, uint32_t(4)); }); });
(void)({ const Value t205842 = P15_92230; ({ const Value t205843[] = {t_92232, Value(0.5), TX(2576), Value(0.6)}; invoke(t205842, NM(204), SITE(135543), t205843, uint32_t(4)); }); });
Value c2_92233 = ({ const Value t205844[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_4024, undefined, t205844, uint32_t(4)); });
(void)({ const Value t205845 = P15_92230; ({ const Value t205846[] = {c2_92233, TX(289)}; invoke(t205845, NM(202), SITE(135544), t205846, uint32_t(2)); }); });
(void)({ const Value t205847 = P15_92230; ({ const Value t205848[] = {c2_92233, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205847, NM(266), SITE(135545), t205848, uint32_t(4)); }); });
(void)({ const Value t205849 = P15_92230; ({ const Value t205850[] = {c2_92233, Value(0.5), TX(2576), Value(0.6)}; invoke(t205849, NM(204), SITE(135546), t205850, uint32_t(4)); }); });
(void)({ const Value t205851 = P15_92230; ({ const Value t205852[] = {({ const Value t205853[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4027, undefined, t205853, uint32_t(5)); }), G.SKY3_4035, Value(0.85)}; invoke(t205851, NM(202), SITE(135547), t205852, uint32_t(3)); }); });
(void)({ const Value t205854 = P15_92230; ({ const Value t205855[] = {({ const Value t205856[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4027, undefined, t205856, uint32_t(5)); }), Value(1.2), TX(2581), Value(0.9)}; invoke(t205854, NM(204), SITE(135548), t205855, uint32_t(4)); }); });
if (truthy(back5_92231)) {
{
(void)({ const Value t205857 = P15_92230; ({ const Value t205858[] = {({ const Value t205859[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx2_4025, undefined, t205859, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t205857, NM(202), SITE(135549), t205858, uint32_t(2)); }); });
(void)({ const Value t205860 = P15_92230; ({ const Value t205861[] = {({ const Value t205862[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx2_4025, undefined, t205862, uint32_t(5)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t205860, NM(204), SITE(135550), t205861, uint32_t(4)); }); });
}
}
for (Walk t205863(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t205863.next();) { Value x_92234 = t205863.now();
(void)({ const Value t205864 = P15_92230; ({ const Value t205865[] = {glue({TX(260), x_92234, TX(9225), Value((num(x_92234) * 1.3)), TX(9226)}), Value(2.0), TX(2581), Value(1.0)}; invoke(t205864, NM(204), SITE(135551), t205865, uint32_t(4)); }); });
}
return undefined;
}
// lid 123274
Value w15548(const Call& c) { (void)c;     Value P15_92235 = c[0]; 
(void)({ const Value t205866 = P15_92235; ({ const Value t205867[] = {TX(9227), TX(2632), Value(0.9)}; invoke(t205866, NM(202), SITE(135552), t205867, uint32_t(3)); }); });
return undefined;
}
// back 123992
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92390 = c[0]; 
(void)({ const Value t206835[] = {P15_92390, ({ const Value t206836[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4027, undefined, t206836, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_4068, undefined, t206835, uint32_t(5)); });
(void)({ const Value t206837 = P15_92390; ({ const Value t206838[] = {({ const Value t206839[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_4027, undefined, t206839, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t206837, NM(202), SITE(135947), t206838, uint32_t(2)); }); });
(void)({ const Value t206840[] = {P15_92390, TX(47), ({ const Value t206841[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx2_4025, undefined, t206841, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206840, uint32_t(3)); });
(void)({ const Value t206842[] = {P15_92390, TX(1937), ({ const Value t206843[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx2_4025, undefined, t206843, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206842, uint32_t(3)); });
(void)({ const Value t206844 = P15_92390; ({ const Value t206845[] = {TX(362), ({ const Value t206846[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx2_4025, undefined, t206846, uint32_t(5)); })}; invoke(t206844, NM(287), SITE(135948), t206845, uint32_t(2)); }); });
(void)({ const Value t206847[] = {P15_92390, Value(25.0), Value(48.0), TX(2603), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7255, undefined, t206847, uint32_t(7)); });
(void)({ const Value t206848 = P15_92390; ({ const Value t206849[] = {({ const Value t206850[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_4027, undefined, t206850, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.7)}; invoke(t206848, NM(204), SITE(135949), t206849, uint32_t(4)); }); });
(void)({ const Value t206851 = P15_92390; ({ const Value t206852[] = {({ const Value t206853[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx2_4025, undefined, t206853, uint32_t(5)); }), TX(2632)}; invoke(t206851, NM(202), SITE(135950), t206852, uint32_t(2)); }); });
(void)({ const Value t206854 = P15_92390; ({ const Value t206855[] = {({ const Value t206856[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx2_4025, undefined, t206856, uint32_t(5)); }), TX(1681), Value(0.6)}; invoke(t206854, NM(127), SITE(135951), t206855, uint32_t(3)); }); });
(void)({ const Value t206857 = P15_92390; ({ const Value t206858[] = {TX(2595), ({ const Value t206859[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx2_4025, undefined, t206859, uint32_t(5)); })}; invoke(t206857, NM(287), SITE(135952), t206858, uint32_t(2)); }); });
return undefined;
}
// face 124368
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92464 = c[0]; 
(void)f4961(P15_92464);
(void)({ const Value t207212 = P15_92464; ({ const Value t207213[] = {({ const Value t207214[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx2_4025, undefined, t207214, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207212, NM(202), SITE(136055), t207213, uint32_t(3)); }); });
return undefined;
}
// function 126907
Value w15735(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93078 = c.fn->held_()[0]; const Value f3_93079 = c.fn->held_()[1];  Value s2_93080 = c[0]; 
Value k_93081 = add(n3_93078, s2_93080);
Value v_93082 = ({ const Value t212005 = G.kept12_4175; ({ const Value t212006[] = {k_93081}; invoke(t212005, NM(197), SITE(137697), t212006, uint32_t(1)); }); });
if (({ Value t212007 = v_93082; equal(t212007, ({ 0.0; undefined; })); })) {
(void)({ const Value t212008 = G.kept12_4175; ({ const Value t212009[] = {k_93081, (v_93082 = ({ const Value t212010[] = {s2_93080}; call(f3_93079, undefined, t212010, uint32_t(1)); }))}; invoke(t212008, NM(200), SITE(137698), t212009, uint32_t(2)); }); });
}
return v_93082;
}
// dash 127672
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93378 = c[0]; 
Value d_93379 = ({ const Value t213569[] = {TX(10488)}; call(G.shut_4183, undefined, t213569, uint32_t(1)); });
(void)({ const Value t213570 = P15_93378; ({ const Value t213571[] = {d_93379, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213570, NM(202), SITE(138219), t213571, uint32_t(2)); }); });
(void)({ const Value t213572 = P15_93378; ({ const Value t213573[] = {d_93379, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t213572, NM(266), SITE(138220), t213573, uint32_t(4)); }); });
(void)({ const Value t213574 = P15_93378; ({ const Value t213575[] = {({ const Value t213576[] = {TX(10489)}; call(G.run4_4184, undefined, t213576, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213574, NM(204), SITE(138221), t213575, uint32_t(4)); }); });
(void)({ const Value t213577 = P15_93378; ({ const Value t213578[] = {({ const Value t213579[] = {TX(10490)}; call(G.shut_4183, undefined, t213579, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t213577, NM(266), SITE(138222), t213578, uint32_t(4)); }); });
(void)({ const Value t213580 = P15_93378; ({ const Value t213581[] = {({ const Value t213582[] = {TX(10491)}; call(G.shut_4183, undefined, t213582, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t213580, NM(202), SITE(138223), t213581, uint32_t(2)); }); });
(void)({ const Value t213583 = P15_93378; ({ const Value t213584[] = {({ const Value t213585[] = {TX(10492)}; call(G.run4_4184, undefined, t213585, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t213583, NM(204), SITE(138224), t213584, uint32_t(4)); }); });
(void)({ const Value t213586 = P15_93378; ({ const Value t213587[] = {({ const Value t213588[] = {TX(10493)}; call(G.shut_4183, undefined, t213588, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t213586, NM(266), SITE(138225), t213587, uint32_t(4)); }); });
(void)({ const Value t213589 = P15_93378; ({ const Value t213590[] = {({ const Value t213591[] = {TX(10494)}; call(G.run4_4184, undefined, t213591, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t213589, NM(204), SITE(138226), t213590, uint32_t(4)); }); });
for (Walk t213592(listed({Value((-45.6)), Value((-32.6))})); t213592.next();) { Value x_93380 = t213592.now();
{
(void)({ const Value t213593 = P15_93378; ({ const Value t213594[] = {({ const Value t213595[] = {x_93380, Value((-29.4)), Value(5.2)}; call(G.ov3_4185, undefined, t213595, uint32_t(3)); }), TX(242)}; invoke(t213593, NM(202), SITE(138227), t213594, uint32_t(2)); }); });
(void)({ const Value t213596 = P15_93378; ({ const Value t213597[] = {({ const Value t213598[] = {x_93380, Value((-29.4)), Value(5.2)}; call(G.ov3_4185, undefined, t213598, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213596, NM(204), SITE(138228), t213597, uint32_t(4)); }); });
for (Walk t213599(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t213599.next();) { Value y_93381 = t213599.now();
(void)({ const Value t213600 = P15_93378; ({ const Value t213601[] = {glue({TX(260), Value((num(x_93380) - 4.0)), TX(1), y_93381, TX(10495)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213600, NM(204), SITE(138229), t213601, uint32_t(4)); }); });
}
(void)({ const Value t213602 = P15_93378; ({ const Value t213603[] = {glue({TX(260), x_93380, TX(10496)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213602, NM(204), SITE(138230), t213603, uint32_t(4)); }); });
}
}
(void)({ const Value t213604 = P15_93378; ({ const Value t213605[] = {({ const Value t213606[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov3_4185, undefined, t213606, uint32_t(3)); }), TX(46)}; invoke(t213604, NM(202), SITE(138231), t213605, uint32_t(2)); }); });
(void)({ const Value t213607 = P15_93378; ({ const Value t213608[] = {({ const Value t213609[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_4186, undefined, t213609, uint32_t(5)); }), TX(242)}; invoke(t213607, NM(202), SITE(138232), t213608, uint32_t(2)); }); });
for (Walk t213610(listed({Value((-38.4)), Value((-41.0))})); t213610.next();) { Value y_93382 = t213610.now();
(void)({ const Value t213611 = P15_93378; ({ const Value t213612[] = {glue({TX(10497), y_93382, TX(10498)}), Value(0.4), TX(2603), Value(0.8)}; invoke(t213611, NM(204), SITE(138233), t213612, uint32_t(4)); }); });
}
(void)({ const Value t213613 = P15_93378; ({ const Value t213614[] = {({ const Value t213615[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov3_4185, undefined, t213615, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t213613, NM(202), SITE(138234), t213614, uint32_t(2)); }); });
(void)({ const Value t213616 = P15_93378; ({ const Value t213617[] = {({ const Value t213618[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_4186, undefined, t213618, uint32_t(4)); }), TX(2619), Value(0.8)}; invoke(t213616, NM(202), SITE(138235), t213617, uint32_t(3)); }); });
(void)({ const Value t213619 = P15_93378; ({ const Value t213620[] = {({ const Value t213621[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_4186, undefined, t213621, uint32_t(4)); }), TX(2619), Value(0.8)}; invoke(t213619, NM(202), SITE(138236), t213620, uint32_t(3)); }); });
(void)({ const Value t213622 = P15_93378; ({ const Value t213623[] = {({ const Value t213624[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_4186, undefined, t213624, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213622, NM(202), SITE(138237), t213623, uint32_t(2)); }); });
(void)({ const Value t213625 = P15_93378; ({ const Value t213626[] = {({ const Value t213627[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_4186, undefined, t213627, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t213625, NM(202), SITE(138238), t213626, uint32_t(3)); }); });
(void)({ const Value t213628 = P15_93378; ({ const Value t213629[] = {({ const Value t213630[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov3_4185, undefined, t213630, uint32_t(3)); }), TX(2603), Value(0.7)}; invoke(t213628, NM(202), SITE(138239), t213629, uint32_t(3)); }); });
(void)({ const Value t213631 = P15_93378; ({ const Value t213632[] = {({ const Value t213633[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov3_4185, undefined, t213633, uint32_t(3)); }), TX(2603), Value(0.7)}; invoke(t213631, NM(202), SITE(138240), t213632, uint32_t(3)); }); });
(void)({ const Value t213634 = P15_93378; ({ const Value t213635[] = {({ const Value t213636[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov3_4185, undefined, t213636, uint32_t(3)); }), TX(242)}; invoke(t213634, NM(202), SITE(138241), t213635, uint32_t(2)); }); });
(void)({ const Value t213637 = P15_93378; ({ const Value t213638[] = {({ const Value t213639[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov3_4185, undefined, t213639, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213637, NM(204), SITE(138242), t213638, uint32_t(4)); }); });
for (Walk t213640(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t213640.next();) { Value y_93383 = t213640.now();
(void)({ const Value t213641 = P15_93378; ({ const Value t213642[] = {glue({TX(10499), y_93383, TX(10500)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213641, NM(204), SITE(138243), t213642, uint32_t(4)); }); });
}
(void)({ const Value t213643 = P15_93378; ({ const Value t213644[] = {({ const Value t213645[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov3_4185, undefined, t213645, uint32_t(3)); }), TX(242)}; invoke(t213643, NM(202), SITE(138244), t213644, uint32_t(2)); }); });
(void)({ const Value t213646 = P15_93378; ({ const Value t213647[] = {({ const Value t213648[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov3_4185, undefined, t213648, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213646, NM(204), SITE(138245), t213647, uint32_t(4)); }); });
for (Walk t213649(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t213649.next();) { Value y_93384 = t213649.now();
(void)({ const Value t213650 = P15_93378; ({ const Value t213651[] = {glue({TX(10501), y_93384, TX(10495)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213650, NM(204), SITE(138246), t213651, uint32_t(4)); }); });
}
return undefined;
}
// rear 127723
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93388 = c[0]; 
(void)({ const Value t213664 = P15_93388; ({ const Value t213665[] = {({ const Value t213666[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_4186, undefined, t213666, uint32_t(4)); }), TX(242)}; invoke(t213664, NM(202), SITE(138250), t213665, uint32_t(2)); }); });
(void)({ const Value t213667 = P15_93388; ({ const Value t213668[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t213667, NM(719), SITE(138251), t213668, uint32_t(3)); }); });
(void)({ const Value t213669 = P15_93388; ({ const Value t213670[] = {({ const Value t213671[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_4186, undefined, t213671, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213669, NM(266), SITE(138252), t213670, uint32_t(4)); }); });
(void)({ const Value t213672[] = {P15_93388, ({ const Value t213673[] = {G.E57r_4216}; call(G.half2_4181, undefined, t213673, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_4188, undefined, t213672, uint32_t(6)); });
(void)({ const Value t213674 = P15_93388; ({ const Value t213675[] = {({ const Value t213676[] = {TX(10503)}; call(G.shut_4183, undefined, t213676, uint32_t(1)); }), TX(242), Value(0.55)}; invoke(t213674, NM(127), SITE(138253), t213675, uint32_t(3)); }); });
(void)({ const Value t213677 = P15_93388; ({ const Value t213678[] = {({ const Value t213679[] = {TX(10504)}; call(G.run4_4184, undefined, t213679, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.65)}; invoke(t213677, NM(570), SITE(138254), t213678, uint32_t(4)); }); });
(void)({ const Value t213680 = P15_93388; ({ const Value t213681[] = {({ const Value t213682[] = {TX(10505)}; call(G.arch2_4182, undefined, t213682, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.55)}; invoke(t213680, NM(204), SITE(138255), t213681, uint32_t(4)); }); });
(void)({ const Value t213683[] = {P15_93388, ({ const Value t213684[] = {TX(10506)}; call(G.half2_4181, undefined, t213684, uint32_t(1)); }), ({ const Value t213685[] = {TX(10507)}; call(G.half2_4181, undefined, t213685, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane6_4190, undefined, t213683, uint32_t(5)); });
(void)({ const Value t213686 = P15_93388; ({ const Value t213687[] = {({ const Value t213688[] = {TX(10508)}; call(G.half2_4181, undefined, t213688, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t213686, NM(266), SITE(138256), t213687, uint32_t(4)); }); });
(void)({ const Value t213689 = P15_93388; ({ const Value t213690[] = {({ const Value t213691[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_4186, undefined, t213691, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t213689, NM(202), SITE(138257), t213690, uint32_t(3)); }); });
(void)({ const Value t213692 = P15_93388; ({ const Value t213693[] = {TX(362), ({ const Value t213694[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_4186, undefined, t213694, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t213692, NM(287), SITE(138258), t213693, uint32_t(3)); }); });
(void)({ const Value t213695 = P15_93388; ({ const Value t213696[] = {TX(10509), Value(1.1), TX(242)}; invoke(t213695, NM(204), SITE(138259), t213696, uint32_t(3)); }); });
(void)({ const Value t213697 = P15_93388; ({ const Value t213698[] = {TX(10510), Value(0.9), TX(242)}; invoke(t213697, NM(204), SITE(138260), t213698, uint32_t(3)); }); });
(void)({ const Value t213699 = P15_93388; ({ const Value t213700[] = {({ const Value t213701[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov3_4185, undefined, t213701, uint32_t(4)); }), TX(242)}; invoke(t213699, NM(202), SITE(138261), t213700, uint32_t(2)); }); });
(void)({ const Value t213702 = P15_93388; ({ const Value t213703[] = {({ const Value t213704[] = {TX(10511)}; call(G.shut_4183, undefined, t213704, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t213702, NM(127), SITE(138262), t213703, uint32_t(3)); }); });
(void)({ const Value t213705 = P15_93388; ({ const Value t213706[] = {TX(1937), ({ const Value t213707[] = {TX(10512)}; call(G.shut_4183, undefined, t213707, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t213705, NM(287), SITE(138263), t213706, uint32_t(3)); }); });
(void)({ const Value t213708 = P15_93388; ({ const Value t213709[] = {TX(2595), ({ const Value t213710[] = {TX(10513)}; call(G.shut_4183, undefined, t213710, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t213708, NM(287), SITE(138264), t213709, uint32_t(3)); }); });
(void)({ const Value t213711 = P15_93388; ({ const Value t213712[] = {TX(47), ({ const Value t213713[] = {TX(10514)}; call(G.shut_4183, undefined, t213713, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t213711, NM(287), SITE(138265), t213712, uint32_t(3)); }); });
for (Walk t213714(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t213714.next();) { Value y_93390 = t213714.now();
(void)({ const Value t213715 = P15_93388; ({ const Value t213716[] = {glue({TX(10515), y_93390, TX(10516)}), Value(0.25), TX(242), Value(0.5)}; invoke(t213715, NM(570), SITE(138266), t213716, uint32_t(4)); }); });
}
(void)({ const Value t213717 = P15_93388; ({ const Value t213718[] = {({ const Value t213719[] = {TX(10517)}; call(G.shut_4183, undefined, t213719, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t213717, NM(1869), SITE(138267), t213718, uint32_t(4)); }); });
(void)({ const Value t213720 = P15_93388; ({ const Value t213721[] = {({ const Value t213722[] = {TX(10518)}; call(G.half2_4181, undefined, t213722, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.62)})})}; invoke(t213720, NM(266), SITE(138268), t213721, uint32_t(4)); }); });
(void)({ const Value t213723 = P15_93388; ({ const Value t213724[] = {({ const Value t213725[] = {TX(10519)}; call(G.half2_4181, undefined, t213725, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1850), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t213723, NM(266), SITE(138269), t213724, uint32_t(4)); }); });
Value G17_93389 = ({ const Value t213726[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_4186, undefined, t213726, uint32_t(5)); });
(void)({ const Value t213727 = P15_93388; ({ const Value t213728[] = {G17_93389}; invoke(t213727, NM(202), SITE(138270), t213728, uint32_t(1)); }); });
(void)({ const Value t213729 = P15_93388; ({ const Value t213730[] = {G17_93389, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t213729, NM(266), SITE(138271), t213730, uint32_t(4)); }); });
(void)({ const Value t213731 = P15_93388; ({ const Value t213732[] = {G17_93389, Value(0.35), TX(2576), Value(0.6)}; invoke(t213731, NM(204), SITE(138272), t213732, uint32_t(4)); }); });
(void)({ const Value t213733 = P15_93388; ({ const Value t213734[] = {TX(10520), Value(0.7), TX(242), Value(0.75)}; invoke(t213733, NM(204), SITE(138273), t213734, uint32_t(4)); }); });
(void)({ const Value t213735 = P15_93388; ({ const Value t213736[] = {({ const Value t213737[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4186, undefined, t213737, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t213735, NM(202), SITE(138274), t213736, uint32_t(3)); }); });
(void)({ const Value t213738 = P15_93388; ({ const Value t213739[] = {({ const Value t213740[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4186, undefined, t213740, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t213738, NM(204), SITE(138275), t213739, uint32_t(4)); }); });
(void)({ const Value t213741 = P15_93388; ({ const Value t213742[] = {({ const Value t213743[] = {TX(10518)}; call(G.half2_4181, undefined, t213743, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t213741, NM(204), SITE(138276), t213742, uint32_t(4)); }); });
(void)({ const Value t213744 = P15_93388; ({ const Value t213745[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t213744, NM(631), SITE(138277), t213745, uint32_t(4)); }); });
(void)({ const Value t213746 = P15_93388; ({ const Value t213747[] = {({ const Value t213748[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov3_4185, undefined, t213748, uint32_t(3)); }), TX(2619)}; invoke(t213746, NM(202), SITE(138278), t213747, uint32_t(2)); }); });
(void)({ const Value t213749 = P15_93388; ({ const Value t213750[] = {({ const Value t213751[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov3_4185, undefined, t213751, uint32_t(3)); }), TX(242)}; invoke(t213749, NM(202), SITE(138279), t213750, uint32_t(2)); }); });
(void)({ const Value t213752 = P15_93388; ({ const Value t213753[] = {({ const Value t213754[] = {TX(10521)}; call(G.run4_4184, undefined, t213754, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.9)}; invoke(t213752, NM(570), SITE(138280), t213753, uint32_t(4)); }); });
(void)({ const Value t213755 = P15_93388; ({ const Value t213756[] = {({ const Value t213757[] = {TX(10522)}; call(G.arch2_4182, undefined, t213757, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213755, NM(204), SITE(138281), t213756, uint32_t(4)); }); });
(void)({ const Value t213758 = P15_93388; ({ const Value t213759[] = {({ const Value t213760[] = {TX(10523)}; call(G.half2_4181, undefined, t213760, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t213758, NM(266), SITE(138282), t213759, uint32_t(4)); }); });
(void)({ const Value t213761 = P15_93388; ({ const Value t213762[] = {({ const Value t213763[] = {TX(10524)}; call(G.run4_4184, undefined, t213763, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213761, NM(570), SITE(138283), t213762, uint32_t(4)); }); });
(void)({ const Value t213764 = P15_93388; ({ const Value t213765[] = {({ const Value t213766[] = {TX(10525)}; call(G.shut_4183, undefined, t213766, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213764, NM(127), SITE(138284), t213765, uint32_t(2)); }); });
(void)({ const Value t213767 = P15_93388; ({ const Value t213768[] = {({ const Value t213769[] = {TX(10526)}; call(G.half2_4181, undefined, t213769, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t213767, NM(266), SITE(138285), t213768, uint32_t(4)); }); });
(void)({ const Value t213770 = P15_93388; ({ const Value t213771[] = {({ const Value t213772[] = {TX(10527)}; call(G.arch2_4182, undefined, t213772, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213770, NM(204), SITE(138286), t213771, uint32_t(4)); }); });
(void)({ const Value t213773 = P15_93388; ({ const Value t213774[] = {({ const Value t213775[] = {TX(10528)}; call(G.arch2_4182, undefined, t213775, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213773, NM(204), SITE(138287), t213774, uint32_t(4)); }); });
(void)({ const Value t213776 = P15_93388; ({ const Value t213777[] = {({ const Value t213778[] = {TX(10529)}; call(G.arch2_4182, undefined, t213778, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.35)}; invoke(t213776, NM(204), SITE(138288), t213777, uint32_t(4)); }); });
(void)({ const Value t213779 = P15_93388; ({ const Value t213780[] = {({ const Value t213781[] = {TX(10530)}; call(G.half2_4181, undefined, t213781, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t213779, NM(266), SITE(138289), t213780, uint32_t(4)); }); });
(void)({ const Value t213782 = P15_93388; ({ const Value t213783[] = {({ const Value t213784[] = {TX(10531)}; call(G.shut_4183, undefined, t213784, uint32_t(1)); }), TX(242)}; invoke(t213782, NM(202), SITE(138290), t213783, uint32_t(2)); }); });
(void)({ const Value t213785 = P15_93388; ({ const Value t213786[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t213785, NM(898), SITE(138291), t213786, uint32_t(5)); }); });
(void)({ const Value t213787 = P15_93388; ({ const Value t213788[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t213787, NM(898), SITE(138292), t213788, uint32_t(5)); }); });
(void)({ const Value t213789 = P15_93388; ({ const Value t213790[] = {({ const Value t213791[] = {TX(10532)}; call(G.run4_4184, undefined, t213791, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t213789, NM(570), SITE(138293), t213790, uint32_t(4)); }); });
return undefined;
}
// ring7 128619
Value f15825(Value x_93523, double y_93524, double r_93525, Value a2_93526, Value P15_93515) { Globals& G = *now_; 
(void)({ const Value t215604 = P15_93515; ({ const Value t215605[] = {({ const Value t215606[] = {x_93523, Value(y_93524), Value(r_93525)}; call(G.ov3_4185, undefined, t215606, uint32_t(3)); }), TX(363)}; invoke(t215604, NM(202), SITE(138889), t215605, uint32_t(2)); }); });
(void)({ const Value t215607 = P15_93515; ({ const Value t215608[] = {({ const Value t215609[] = {x_93523, Value(y_93524), Value(r_93525)}; call(G.ov3_4185, undefined, t215609, uint32_t(3)); }), Value((y_93524 - r_93525)), Value((y_93524 + r_93525)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215607, NM(266), SITE(138890), t215608, uint32_t(4)); }); });
(void)({ const Value t215610 = P15_93515; ({ const Value t215611[] = {({ const Value t215612[] = {x_93523, Value(y_93524), Value((r_93525 * 0.82))}; call(G.ov3_4185, undefined, t215612, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t215610, NM(202), SITE(138891), t215611, uint32_t(2)); }); });
return undefined;
}
// front 129906
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93816 = c[0]; 
Value D10_93817 = ({ const Value t217753[] = {G.F21_4249}; call(G.sym_4232, undefined, t217753, uint32_t(1)); });
(void)({ const Value t217754 = P15_93816; ({ const Value t217755[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t217754, NM(719), SITE(139673), t217755, uint32_t(3)); }); });
(void)({ const Value t217756 = P15_93816; ({ const Value t217757[] = {D10_93817}; invoke(t217756, NM(202), SITE(139674), t217757, uint32_t(1)); }); });
(void)({ const Value t217758[] = {P15_93816, D10_93817, Value(89.6), Value(19.0), Value(144.2)}; call(G.round12_4236, undefined, t217758, uint32_t(5)); });
Value W9_93818 = TX(11314);
(void)({ const Value t217759[] = {P15_93816, W9_93818, TX(11315), Value(95.0), Value(136.0)}; call(G.pane7_4239, undefined, t217759, uint32_t(5)); });
(void)({ const Value t217760 = P15_93816; ({ const Value t217761[] = {TX(11316), Value(0.9), TX(242), Value(1.0)}; invoke(t217760, NM(204), SITE(139675), t217761, uint32_t(4)); }); });
(void)({ const Value t217762 = P15_93816; ({ const Value t217763[] = {TX(11317), Value(0.9), TX(242), Value(1.0)}; invoke(t217762, NM(204), SITE(139676), t217763, uint32_t(4)); }); });
Value N8_93819 = TX(11318);
(void)({ const Value t217764 = P15_93816; ({ const Value t217765[] = {N8_93819, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t217764, NM(266), SITE(139677), t217765, uint32_t(4)); }); });
(void)({ const Value t217766 = P15_93816; ({ const Value t217767[] = {TX(11319), Value(0.5), TX(2576), Value(0.85)}; invoke(t217766, NM(570), SITE(139678), t217767, uint32_t(4)); }); });
(void)({ const Value t217768 = P15_93816; ({ const Value t217769[] = {TX(11320), Value(1.6), TX(356), Value(0.28)}; invoke(t217768, NM(570), SITE(139679), t217769, uint32_t(4)); }); });
Value G17_93820 = TX(11321);
(void)({ const Value t217770 = P15_93816; ({ const Value t217771[] = {G17_93820, TX(242)}; invoke(t217770, NM(202), SITE(139680), t217771, uint32_t(2)); }); });
{ double x_93824 = (-36.0);
for (; (x_93824 <= 36.0); (void)(x_93824 = (x_93824 + 4.0))) {
(void)({ const Value t217773 = P15_93816; ({ const Value t217774[] = {glue({TX(260), Value((x_93824 - 2.0)), TX(11322), Value((x_93824 - 2.0)), TX(11323)}), Value(0.35), TX(2603), Value(0.5)}; invoke(t217773, NM(204), SITE(139681), t217774, uint32_t(4)); }); });
} }
(void)({ const Value t217775 = P15_93816; ({ const Value t217776[] = {TX(11324), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t217775, NM(204), SITE(139682), t217776, uint32_t(4)); }); });
(void)({ const Value t217777 = P15_93816; ({ const Value t217778[] = {G17_93820, Value(0.5), TX(2576), Value(0.8)}; invoke(t217777, NM(204), SITE(139683), t217778, uint32_t(4)); }); });
(void)({ const Value t217779 = P15_93816; ({ const Value t217780[] = {({ const Value t217781[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_4234, undefined, t217781, uint32_t(3)); }), TX(242)}; invoke(t217779, NM(202), SITE(139684), t217780, uint32_t(2)); }); });
(void)({ const Value t217782 = P15_93816; ({ const Value t217783[] = {({ const Value t217784[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_4234, undefined, t217784, uint32_t(3)); }), TX(2603), Value(0.9)}; invoke(t217782, NM(202), SITE(139685), t217783, uint32_t(3)); }); });
(void)({ const Value t217785 = P15_93816; ({ const Value t217786[] = {({ const Value t217787[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_4234, undefined, t217787, uint32_t(3)); }), TX(242), Value(0.7)}; invoke(t217785, NM(202), SITE(139686), t217786, uint32_t(3)); }); });
(void)({ const Value t217788 = P15_93816; ({ const Value t217789[] = {({ const Value t217790[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_4234, undefined, t217790, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.9)}; invoke(t217788, NM(204), SITE(139687), t217789, uint32_t(4)); }); });
Value L3_93821 = TX(11325);
(void)({ const Value t217791 = P15_93816; ({ const Value t217792[] = {L3_93821, TX(242)}; invoke(t217791, NM(127), SITE(139688), t217792, uint32_t(2)); }); });
(void)({ const Value t217793 = P15_93816; ({ const Value t217794[] = {TX(11326), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t217793, NM(127), SITE(139689), t217794, uint32_t(2)); }); });
(void)({ const Value t217795 = P15_93816; ({ const Value t217796[] = {TX(1937), TX(11327), TX(365)}; invoke(t217795, NM(287), SITE(139690), t217796, uint32_t(3)); }); });
(void)({ const Value t217797 = P15_93816; ({ const Value t217798[] = {({ const Value t217799[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_4234, undefined, t217799, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t217797, NM(127), SITE(139691), t217798, uint32_t(2)); }); });
(void)({ const Value t217800 = P15_93816; ({ const Value t217801[] = {TX(212), ({ const Value t217802[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_4234, undefined, t217802, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t217800, NM(287), SITE(139692), t217801, uint32_t(3)); }); });
(void)({ const Value t217803 = P15_93816; ({ const Value t217804[] = {({ const Value t217805[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_4234, undefined, t217805, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t217803, NM(127), SITE(139693), t217804, uint32_t(2)); }); });
(void)({ const Value t217806 = P15_93816; ({ const Value t217807[] = {({ const Value t217808[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_4234, undefined, t217808, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t217806, NM(127), SITE(139694), t217807, uint32_t(2)); }); });
(void)({ const Value t217809 = P15_93816; ({ const Value t217810[] = {TX(8999), TX(11328), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t217809, NM(287), SITE(139695), t217810, uint32_t(3)); }); });
(void)({ const Value t217811 = P15_93816; ({ const Value t217812[] = {TX(11329), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t217811, NM(127), SITE(139696), t217812, uint32_t(2)); }); });
(void)({ const Value t217813 = P15_93816; ({ const Value t217814[] = {TX(11330), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t217813, NM(570), SITE(139697), t217814, uint32_t(4)); }); });
(void)({ const Value t217815 = P15_93816; ({ const Value t217816[] = {L3_93821, Value(0.5), TX(2576), Value(0.8)}; invoke(t217815, NM(570), SITE(139698), t217816, uint32_t(4)); }); });
Value M7_93822 = TX(11331);
(void)({ const Value t217817 = P15_93816; ({ const Value t217818[] = {M7_93822, TX(242)}; invoke(t217817, NM(202), SITE(139699), t217818, uint32_t(2)); }); });
{ double r_93825 = 0.0;
for (; (r_93825 < 4.0); (r_93825 = (r_93825 + 1.0))) {
{ double x_93826 = ((-36.0) + (Jmod(r_93825, 2.0) * 2.0));
for (; (x_93826 <= 36.0); (void)(x_93826 = (x_93826 + 4.0))) {
if (({ double t217821 = std::fabs(x_93826); (t217821 < (34.0 + (r_93825 * 1.6))); })) {
(void)({ const Value t217822 = P15_93816; ({ const Value t217823[] = {glue({TX(260), Value((x_93826 - 1.6)), TX(1), Value((30.4 + (r_93825 * 3.0))), TX(11332)}), Value(0.35), TX(2603), Value(0.5)}; invoke(t217822, NM(204), SITE(139700), t217823, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t217824 = P15_93816; ({ const Value t217825[] = {M7_93822, Value(0.5), TX(2576), Value(0.7)}; invoke(t217824, NM(204), SITE(139701), t217825, uint32_t(4)); }); });
Value F7_93823 = TX(11333);
(void)({ const Value t217826 = P15_93816; ({ const Value t217827[] = {F7_93823, TX(242)}; invoke(t217826, NM(127), SITE(139702), t217827, uint32_t(2)); }); });
for (Walk t217828(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t217828.next();) { const Value t217829 = listOf(t217828.now()); Value y_93827 = element(t217829, 0.0); Value x_93828 = element(t217829, 1.0); Value q2_93829 = element(t217829, 2.0);
{
(void)({ const Value t217830 = P15_93816; ({ const Value t217831[] = {glue({TX(260), q2_93829, TX(1), add(y_93827, Value(0.6)), TX(11334), add(y_93827, Value(0.4)), TX(11335), Value((num(y_93827) - 0.4)), TX(231), x_93828, TX(1), Value((num(y_93827) - 1.6)), TX(11336), Value((num(y_93827) - 1.6)), TX(11337), Value((num(y_93827) - 1.8)), TX(231), Value((num(q2_93829) - 0.5)), TX(1), Value((num(y_93827) - 1.4)), TX(262)}), TX(2581)}; invoke(t217830, NM(127), SITE(139703), t217831, uint32_t(2)); }); });
(void)({ const Value t217832 = P15_93816; ({ const Value t217833[] = {glue({TX(260), Value((num(q2_93829) - 0.2)), TX(1), add(y_93827, Value(0.5)), TX(11334), add(y_93827, Value(0.3)), TX(11335), Value((num(y_93827) - 0.5)), TX(231), x_93828, TX(1), Value((num(y_93827) - 1.6))}), Value(0.5), TX(2603), Value(0.8)}; invoke(t217832, NM(570), SITE(139704), t217833, uint32_t(4)); }); });
}
}
(void)({ const Value t217834 = P15_93816; ({ const Value t217835[] = {F7_93823, Value(0.45), TX(2576), Value(0.6)}; invoke(t217834, NM(570), SITE(139705), t217835, uint32_t(4)); }); });
(void)({ const Value t217836 = P15_93816; ({ const Value t217837[] = {TX(11338), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t217836, NM(266), SITE(139706), t217837, uint32_t(4)); }); });
(void)({ const Value t217838 = P15_93816; ({ const Value t217839[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t217838, NM(631), SITE(139707), t217839, uint32_t(4)); }); });
(void)({ const Value t217840 = P15_93816; ({ const Value t217841[] = {TX(11339), TX(242)}; invoke(t217840, NM(202), SITE(139708), t217841, uint32_t(2)); }); });
(void)({ const Value t217842 = P15_93816; ({ const Value t217843[] = {TX(11340), Value(0.4), TX(2576), Value(0.5)}; invoke(t217842, NM(570), SITE(139709), t217843, uint32_t(4)); }); });
(void)({ const Value t217844 = P15_93816; ({ const Value t217845[] = {TX(11341), Value(0.4), TX(2576), Value(0.35)}; invoke(t217844, NM(570), SITE(139710), t217845, uint32_t(4)); }); });
return undefined;
}
// mir 130869
Value w15929(const Call& c) { (void)c;     Value d_94087 = c[0]; 
return ({ const Value t219421 = d_94087; ({ const Value t219422[] = {regex(TX(4623), "g"), Value(function(w15930, "", 3, {}, 2))}; invoke(t219421, NM(1573), SITE(140345), t219422, uint32_t(2)); }); });
}
// screws 135524
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95238 = c[0]; Value l_95239 = c[1]; Value t227759 = c[2]; if (t227759.undef()) t227759 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_95240 = t227759; 
for (Walk t227760(l_95239); t227760.next();) { const Value t227761 = listOf(t227760.now()); Value x_95241 = element(t227761, 0.0); Value y_95242 = element(t227761, 1.0);
(void)({ const Value t227762 = P15_95238; ({ const Value t227763[] = {({ const Value t227764[] = {x_95241, y_95242, Value(0.45)}; call(G.ov3_4185, undefined, t227764, uint32_t(3)); }), c2_95240}; invoke(t227762, NM(202), SITE(143464), t227763, uint32_t(2)); }); });
}
return undefined;
}
// rear 135969
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95364 = c[0]; 
Value B13_95365 = ({ const Value t228538[] = {G.E44_4344}; call(G.half2_4181, undefined, t228538, uint32_t(1)); });
(void)({ const Value t228539 = P15_95364; ({ const Value t228540[] = {B13_95365, TX(387)}; invoke(t228539, NM(202), SITE(143756), t228540, uint32_t(2)); }); });
(void)({ const Value t228541 = P15_95364; ({ const Value t228542[] = {B13_95365, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.8), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228541, NM(266), SITE(143757), t228542, uint32_t(4)); }); });
(void)({ const Value t228543 = P15_95364; ({ const Value t228544[] = {({ const Value t228545[] = {TX(13432)}; call(G.run4_4184, undefined, t228545, uint32_t(1)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t228543, NM(570), SITE(143758), t228544, uint32_t(4)); }); });
if (!truthy(get(get(P15_95364, NM(143), SITE(143759)), NM(720), SITE(143760)))) {
{
(void)({ const Value t228546 = P15_95364; ({ const Value t228547[] = {({ const Value t228548[] = {TX(13433)}; call(G.half2_4181, undefined, t228548, uint32_t(1)); }), ({ const Value t228549[] = {P15_95364}; call(G.CLOTH7_4349, undefined, t228549, uint32_t(1)); })}; invoke(t228546, NM(202), SITE(143761), t228547, uint32_t(2)); }); });
(void)({ const Value t228550 = P15_95364; ({ const Value t228551[] = {({ const Value t228552[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov3_4185, undefined, t228552, uint32_t(4)); }), G.HELM3_4348}; invoke(t228550, NM(202), SITE(143762), t228551, uint32_t(2)); }); });
(void)({ const Value t228553 = P15_95364; ({ const Value t228554[] = {({ const Value t228555[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov3_4185, undefined, t228555, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228553, NM(266), SITE(143763), t228554, uint32_t(4)); }); });
}
}
(void)({ const Value t228556 = P15_95364; ({ const Value t228557[] = {({ const Value t228558[] = {TX(13434)}; call(G.half2_4181, undefined, t228558, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t228556, NM(202), SITE(143764), t228557, uint32_t(2)); }); });
if (!truthy(get(get(P15_95364, NM(143), SITE(143765)), NM(1120), SITE(143766)))) {
{
(void)({ const Value t228559 = P15_95364; ({ const Value t228560[] = {({ const Value t228561[] = {TX(13435)}; call(G.run4_4184, undefined, t228561, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228559, NM(204), SITE(143767), t228560, uint32_t(4)); }); });
(void)({ const Value t228562 = P15_95364; ({ const Value t228563[] = {({ const Value t228564[] = {TX(13436)}; call(G.run4_4184, undefined, t228564, uint32_t(1)); }), Value(0.9), TX(263), Value(0.75)}; invoke(t228562, NM(204), SITE(143768), t228563, uint32_t(4)); }); });
}
}
(void)({ const Value t228565 = P15_95364; ({ const Value t228566[] = {({ const Value t228567[] = {TX(13437)}; call(G.half2_4181, undefined, t228567, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t228565, NM(202), SITE(143769), t228566, uint32_t(2)); }); });
for (Walk t228568(listed({Value(1.0), Value((-1.0))})); t228568.next();) { Value s2_95368 = t228568.now();
{
Value c2_95369 = ({ const Value t228569[] = {glue({Value((num(s2_95368) * 13.0)), TX(13438), Value((num(s2_95368) * 25.4)), TX(13439), Value((num(s2_95368) * 30.6)), TX(13438), Value((num(s2_95368) * 18.6)), TX(13440)})}; call(G.shut_4183, undefined, t228569, uint32_t(1)); });
(void)({ const Value t228570 = P15_95364; ({ const Value t228571[] = {c2_95369, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t228570, NM(202), SITE(143770), t228571, uint32_t(2)); }); });
(void)({ const Value t228572 = P15_95364; ({ const Value t228573[] = {c2_95369, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228572, NM(266), SITE(143771), t228573, uint32_t(4)); }); });
(void)({ const Value t228574 = P15_95364; ({ const Value t228575[] = {c2_95369, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t228574, NM(204), SITE(143772), t228575, uint32_t(4)); }); });
for (Walk t228576(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t228576.next();) { const Value t228577 = listOf(t228576.now()); Value x_95370 = element(t228577, 0.0); Value y_95371 = element(t228577, 1.0);
(void)({ const Value t228578 = P15_95364; ({ const Value t228579[] = {({ const Value t228580[] = {Value((num(s2_95368) * num(x_95370))), y_95371, Value(0.7)}; call(G.ov3_4185, undefined, t228580, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t228578, NM(202), SITE(143773), t228579, uint32_t(2)); }); });
}
(void)({ const Value t228581 = P15_95364; ({ const Value t228582[] = {({ const Value t228583[] = {Value((num(s2_95368) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov3_4185, undefined, t228583, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t228581, NM(202), SITE(143774), t228582, uint32_t(2)); }); });
(void)({ const Value t228584 = P15_95364; ({ const Value t228585[] = {({ const Value t228586[] = {Value((num(s2_95368) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov3_4185, undefined, t228586, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t228584, NM(202), SITE(143775), t228585, uint32_t(2)); }); });
(void)({ const Value t228587 = P15_95364; ({ const Value t228588[] = {({ const Value t228589[] = {Value((num(s2_95368) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov3_4185, undefined, t228589, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t228587, NM(204), SITE(143776), t228588, uint32_t(4)); }); });
(void)({ const Value t228590 = P15_95364; ({ const Value t228591[] = {({ const Value t228592[] = {Value(((num(s2_95368) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_4186, undefined, t228592, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t228590, NM(266), SITE(143777), t228591, uint32_t(4)); }); });
}
}
for (Walk t228593(listed({Value(1.0), Value((-1.0))})); t228593.next();) { Value s2_95372 = t228593.now();
{
(void)({ const Value t228594 = P15_95364; ({ const Value t228595[] = {glue({TX(260), Value((num(s2_95372) * 34.0)), TX(13441), Value((num(s2_95372) * 43.0)), TX(13442)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t228594, NM(570), SITE(143778), t228595, uint32_t(4)); }); });
{ double i_95373 = 0.0;
for (; (i_95373 < 7.0); (i_95373 = (i_95373 + 1.0))) {
(void)({ const Value t228597 = P15_95364; ({ const Value t228598[] = {glue({TX(260), Value((num(s2_95372) * (31.4 + (i_95373 * 1.35)))), TX(1), Value((47.4 - (i_95373 * 3.9))), TX(241), Value((num(s2_95372) * (39.0 + (i_95373 * 1.35)))), TX(1), Value((49.0 - (i_95373 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t228597, NM(570), SITE(143779), t228598, uint32_t(4)); }); });
} }
(void)({ const Value t228599[] = {P15_95364, Value((num(s2_95372) * 12.0)), Value(54.0), Value((num(s2_95372) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_4346, undefined, t228599, uint32_t(6)); });
(void)({ const Value t228600[] = {P15_95364, Value((num(s2_95372) * 15.0)), Value(33.0), Value((num(s2_95372) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_4346, undefined, t228600, uint32_t(6)); });
(void)({ const Value t228601 = P15_95364; ({ const Value t228602[] = {({ const Value t228603[] = {Value((num(s2_95372) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov3_4185, undefined, t228603, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228601, NM(127), SITE(143780), t228602, uint32_t(2)); }); });
(void)({ const Value t228604 = P15_95364; ({ const Value t228605[] = {({ const Value t228606[] = {Value((num(s2_95372) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov3_4185, undefined, t228606, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228604, NM(127), SITE(143781), t228605, uint32_t(2)); }); });
(void)({ const Value t228607[] = {P15_95364, Value((num(s2_95372) * 12.0)), Value(17.0), Value((num(s2_95372) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_4346, undefined, t228607, uint32_t(6)); });
(void)({ const Value t228608[] = {P15_95364, Value((num(s2_95372) * 14.0)), Value(24.0), Value((num(s2_95372) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_4346, undefined, t228608, uint32_t(6)); });
(void)({ const Value t228609[] = {P15_95364, Value((num(s2_95372) * 57.0)), Value(53.0), Value((num(s2_95372) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_4346, undefined, t228609, uint32_t(6)); });
}
}
Value G17_95366 = ({ const Value t228610[] = {TX(13443)}; call(G.half2_4181, undefined, t228610, uint32_t(1)); });
(void)({ const Value t228611 = P15_95364; ({ const Value t228612[] = {G17_95366, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t228611, NM(202), SITE(143782), t228612, uint32_t(2)); }); });
(void)({ const Value t228613 = P15_95364; ({ const Value t228614[] = {G17_95366, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228613, NM(266), SITE(143783), t228614, uint32_t(4)); }); });
(void)({ const Value t228615 = P15_95364; ({ const Value t228616[] = {G17_95366, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.45)})})}; invoke(t228615, NM(1868), SITE(143784), t228616, uint32_t(4)); }); });
(void)({ const Value t228617 = P15_95364; ({ const Value t228618[] = {G17_95366, Value(0.5), TX(242), Value(0.8)}; invoke(t228617, NM(204), SITE(143785), t228618, uint32_t(4)); }); });
for (Walk t228619(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t228619.next();) { Value x_95374 = t228619.now();
(void)({ const Value t228620 = P15_95364; ({ const Value t228621[] = {glue({TX(260), x_95374, TX(13444)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t228620, NM(570), SITE(143786), t228621, uint32_t(4)); }); });
}
for (Walk t228622(listed({Value(23.6), Value(31.0), Value(38.6)})); t228622.next();) { Value y_95375 = t228622.now();
(void)({ const Value t228623 = P15_95364; ({ const Value t228624[] = {glue({TX(13445), y_95375, TX(13446)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t228623, NM(570), SITE(143787), t228624, uint32_t(4)); }); });
}
for (Walk t228625(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t228625.next();) { const Value t228626 = listOf(t228625.now()); Value x_95376 = element(t228626, 0.0); Value y_95377 = element(t228626, 1.0);
(void)({ const Value t228627 = P15_95364; ({ const Value t228628[] = {({ const Value t228629[] = {x_95376, y_95377, Value(0.9)}; call(G.ov3_4185, undefined, t228629, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t228627, NM(202), SITE(143788), t228628, uint32_t(2)); }); });
}
Value C6_95367 = ({ const Value t228630[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_4186, undefined, t228630, uint32_t(5)); });
(void)({ const Value t228631 = P15_95364; ({ const Value t228632[] = {C6_95367, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t228631, NM(202), SITE(143789), t228632, uint32_t(2)); }); });
(void)({ const Value t228633 = P15_95364; ({ const Value t228634[] = {C6_95367, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(242), Value(0.0)})})}; invoke(t228633, NM(266), SITE(143790), t228634, uint32_t(4)); }); });
(void)({ const Value t228635 = P15_95364; ({ const Value t228636[] = {C6_95367, Value(0.4), TX(242), Value(0.6)}; invoke(t228635, NM(204), SITE(143791), t228636, uint32_t(4)); }); });
(void)({ const Value t228637 = P15_95364; ({ const Value t228638[] = {TX(13447), Value(1.0), TX(242), Value(0.85)}; invoke(t228637, NM(570), SITE(143792), t228638, uint32_t(4)); }); });
(void)({ const Value t228639 = P15_95364; ({ const Value t228640[] = {({ const Value t228641[] = {TX(13448)}; call(G.run4_4184, undefined, t228641, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228639, NM(204), SITE(143793), t228640, uint32_t(4)); }); });
(void)({ const Value t228642 = P15_95364; ({ const Value t228643[] = {({ const Value t228644[] = {TX(13449)}; call(G.run4_4184, undefined, t228644, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228642, NM(204), SITE(143794), t228643, uint32_t(4)); }); });
(void)({ const Value t228645 = P15_95364; ({ const Value t228646[] = {({ const Value t228647[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov3_4185, undefined, t228647, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228645, NM(202), SITE(143795), t228646, uint32_t(2)); }); });
(void)({ const Value t228648 = P15_95364; ({ const Value t228649[] = {TX(362), ({ const Value t228650[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov3_4185, undefined, t228650, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t228648, NM(287), SITE(143796), t228649, uint32_t(3)); }); });
if (!truthy(get(get(P15_95364, NM(143), SITE(143797)), NM(1120), SITE(143798)))) {
for (Walk t228651(listed({Value(1.0), Value((-1.0))})); t228651.next();) { Value s2_95378 = t228651.now();
{
(void)({ const Value t228652 = P15_95364; ({ const Value t228653[] = {glue({TX(260), Value((num(s2_95378) * 14.0)), TX(13450), Value((num(s2_95378) * 24.0)), TX(13451)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228652, NM(570), SITE(143799), t228653, uint32_t(4)); }); });
(void)({ const Value t228654 = P15_95364; ({ const Value t228655[] = {glue({TX(260), Value((num(s2_95378) * 13.4)), TX(13452), Value((num(s2_95378) * 23.0)), TX(13451)}), Value(1.4), TX(263), Value(0.5)}; invoke(t228654, NM(570), SITE(143800), t228655, uint32_t(4)); }); });
}
}
}
(void)({ const Value t228656 = P15_95364; ({ const Value t228657[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t228656, NM(898), SITE(143801), t228657, uint32_t(3)); }); });
(void)({ const Value t228658 = P15_95364; ({ const Value t228659[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t228658, NM(719), SITE(143802), t228659, uint32_t(3)); }); });
(void)({ const Value t228660 = P15_95364; ({ const Value t228661[] = {({ const Value t228662[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_4186, undefined, t228662, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t228660, NM(1869), SITE(143803), t228661, uint32_t(4)); }); });
{ double y_95379 = 5.0;
for (; (y_95379 < 68.0); (void)(y_95379 = (y_95379 + 4.2))) {
for (Walk t228664(listed({Value(66.0), Value(74.4), Value(82.8)})); t228664.next();) { Value x_95380 = t228664.now();
(void)({ const Value t228665 = P15_95364; ({ const Value t228666[] = {glue({TX(260), x_95380, TX(1), Value(y_95379), TX(13453)}), Value(0.7), TX(242), Value(0.75)}; invoke(t228665, NM(570), SITE(143804), t228666, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 136531
Value w16186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95725 = c[0]; Value L3_95726 = c[1]; Value X_95727 = c[2]; 
const Value t229553 = listOf(({ const Value t229552[] = {P15_95725, L3_95726, X_95727, made(SHAPE(2154), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229552, uint32_t(4)); })); Value x_95728 = element(t229553, 0.0); Value y_95729 = element(t229553, 1.0);
(void)({ const Value t229554[] = {P15_95725, ({ const Value t229555[] = {Value((num(x_95728) * 0.92)), Value(0.0), Value((num(x_95728) * 0.52)), Value((num(y_95729) - 2.0)), Value(4.0)}; call(G.between4_4366, undefined, t229555, uint32_t(5)); }), Value(0.0), y_95729, Value(0.08)}; call(G.raise_4358, undefined, t229554, uint32_t(5)); });
(void)({ const Value t229556[] = {P15_95725, ({ const Value t229557[] = {Value((num(x_95728) * 0.92)), Value(0.0), Value((num(x_95728) * 0.52)), Value((num(y_95729) - 2.0)), Value(4.0)}; call(G.two7_4364, undefined, t229557, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_4357, undefined, t229556, uint32_t(4)); });
(void)({ const Value t229558[] = {P15_95725, Value((num(x_95728) * 1.18)), Value((num(x_95728) * 1.3)), Value(0.0), add(L3_95726, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229558, uint32_t(8)); });
for (Walk t229559(listed({Value((-1.0)), Value(1.0)})); t229559.next();) { Value s2_95730 = t229559.now();
(void)({ const Value t229560[] = {P15_95725, listed({listed({Value(((num(s2_95730) * num(x_95728)) * 0.34)), Value((num(L3_95726) * 0.13))}), listed({Value(((num(s2_95730) * num(x_95728)) * 0.74)), Value((num(L3_95726) * 0.08))}), listed({Value(((num(s2_95730) * num(x_95728)) * 0.8)), Value((num(L3_95726) * 0.13))}), listed({Value(((num(s2_95730) * num(x_95728)) * 0.46)), Value((num(L3_95726) * 0.2))})}), made(SHAPE(2158), {Value(1.0), Value(2.0)})}; call(G.hole3_4359, undefined, t229560, uint32_t(3)); });
}
return undefined;
}
// turn6 136876
Value f16256(double a3_96011, Value b2_96012, Value z_96013, Value d_96004, double C6_96005, double S37_96006) { 
return listed({Value((num(d_96004) * ((26.0 + (a3_96011 * C6_96005)) + (num(b2_96012) * S37_96006)))), Value(((101.0 - (a3_96011 * S37_96006)) + (num(b2_96012) * C6_96005))), z_96013});
}
// function 138096
Value w16403(const Call& c) { (void)c;   const Value m3_96649 = c.fn->held_()[0];  Value k_96653 = c[0]; 
return ({ Value t231608 = ({ Value t231607 = ({ Value t231606 = element(m3_96649, k_96653); add(t231606, element(m3_96649, add(Value(4.0), k_96653))); }); add(t231607, element(m3_96649, add(Value(8.0), k_96653))); }); add(t231608, element(m3_96649, add(Value(12.0), k_96653))); });
}
// list3 141225
Value w16643(const Call& c) { Globals& G = *now_; (void)c;     Value s2_98204 = c[0]; 
Value v_98205 = ({ const Value t235877 = G.kept13_4565; ({ const Value t235878[] = {s2_98204}; invoke(t235877, NM(197), SITE(149273), t235878, uint32_t(1)); }); });
if (!truthy(v_98205)) {
(void)({ const Value t235879 = G.kept13_4565; ({ const Value t235880[] = {s2_98204, (v_98205 = ({ const Value t235884 = ({ const Value t235882 = ({ const Value t235881 = s2_98204; invoke(t235881, NM(611), SITE(149274), nullptr, uint32_t(0)); }); ({ const Value t235883[] = {regex(TX(323), "")}; invoke(t235882, NM(20), SITE(149275), t235883, uint32_t(1)); }); }); ({ const Value t235885[] = {Value(function(w16644, "", 1, {}, 2))}; invoke(t235884, NM(16), SITE(149276), t235885, uint32_t(1)); }); }))}; invoke(t235879, NM(200), SITE(149277), t235880, uint32_t(2)); }); });
}
return v_98205;
}
// function 141417
Value w16691(const Call& c) { (void)c;   const double low9_98447 = num(c.fn->held_()[0]);  Value p_98458 = c[0]; 
return Value(less(element(p_98458, 1.0), Value(low9_98447), 0));
}
// crank3 142232
Value w16743(const Call& c) { (void)c;     Value D10_98619 = c[0]; Value b_98620 = c[1]; Value h4_98621 = c[2]; Value x_98622 = c[3]; Value y_98623 = c[4]; Value t237335 = c[5]; if (t237335.undef()) t237335 = TX(2619); Value col_98624 = t237335; Value t237336 = c[6]; if (t237336.undef()) t237336 = TX(242); Value tip2_98625 = t237336; 
(void)({ const Value t237337 = D10_98619; ({ const Value t237338[] = {({ const Value t237339 = D10_98619; ({ const Value t237340[] = {b_98620, h4_98621, Value(2.4)}; invoke(t237339, NM(15), SITE(150000), t237340, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t237337, NM(202), SITE(150001), t237338, uint32_t(4)); }); });
(void)({ const Value t237341 = D10_98619; ({ const Value t237342[] = {({ const Value t237343 = D10_98619; ({ const Value t237344[] = {b_98620, h4_98621, Value(2.4)}; invoke(t237343, NM(15), SITE(150002), t237344, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8), Value(1.0)}; invoke(t237341, NM(48), SITE(150003), t237342, uint32_t(5)); }); });
(void)({ const Value t237345 = D10_98619; ({ const Value t237346[] = {listed({listed({b_98620, h4_98621}), listed({add(b_98620, x_98622), add(h4_98621, y_98623)})}), Value(1.8), col_98624, Value(1.0), Value(3.0)}; invoke(t237345, NM(204), SITE(150004), t237346, uint32_t(5)); }); });
(void)({ const Value t237347 = D10_98619; ({ const Value t237348[] = {listed({listed({Value((num(b_98620) - 0.3)), h4_98621}), listed({Value((num(add(b_98620, x_98622)) - 0.3)), add(h4_98621, y_98623)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t237347, NM(204), SITE(150005), t237348, uint32_t(5)); }); });
(void)({ const Value t237349 = D10_98619; ({ const Value t237350[] = {({ const Value t237351 = D10_98619; ({ const Value t237352[] = {add(b_98620, x_98622), add(h4_98621, y_98623), Value(2.0)}; invoke(t237351, NM(15), SITE(150006), t237352, uint32_t(3)); }); }), tip2_98625, Value(1.0), Value(6.0)}; invoke(t237349, NM(202), SITE(150007), t237350, uint32_t(4)); }); });
(void)({ const Value t237353 = D10_98619; ({ const Value t237354[] = {({ const Value t237355 = D10_98619; ({ const Value t237356[] = {add(b_98620, x_98622), add(h4_98621, y_98623), Value(2.0)}; invoke(t237355, NM(15), SITE(150008), t237356, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7), Value(6.0)}; invoke(t237353, NM(48), SITE(150009), t237354, uint32_t(5)); }); });
return undefined;
}
// beckon 144197
Value w16907(const Call& c) { Globals& G = *now_; (void)c;     Value o_99286 = c[0]; Value u_99287 = c[1]; 
(void)({ const Value t239409[] = {o_99286, Value(G.STAND2_4666), Value(0.0), Value(0.0), TX(1291), TX(1291)}; call(G.pose2_4682, undefined, t239409, uint32_t(6)); });
double s2_99288 = std::sin(((num(u_99287) * G.TAU62_4642) * 0.9));
(void)({ const Value t239410 = o_99286; const Value t239411 = Value(10.0); const Value t239412 = element(t239410, t239411); const double t239413 = (num(t239412) - (0.16 + (0.16 * s2_99288))); put(t239410, t239411, Value(t239413)); t239413; });
(void)({ const Value t239414 = o_99286; const Value t239415 = Value(12.0); const Value t239416 = element(t239414, t239415); const double t239417 = (num(t239416) - (0.16 + (0.16 * s2_99288))); put(t239414, t239415, Value(t239417)); t239417; });
(void)({ const Value t239418 = o_99286; const Value t239419 = Value(9.0); const Value t239420 = element(t239418, t239419); const Value t239421 = add(t239420, Value(0.1)); put(t239418, t239419, t239421); t239421; });
(void)({ const Value t239422 = o_99286; const Value t239423 = Value(11.0); const Value t239424 = element(t239422, t239423); const Value t239425 = add(t239424, Value(0.1)); put(t239422, t239423, t239425); t239425; });
return undefined;
}
// plan 144260
Value w16913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99302 = c[0]; 
double d_99303 = ({ Value t239491 = ({ const Value t239490 = get(p_99302, NM(7), SITE(151411)); !t239490.none() ? t239490 : ({ Value t239489 = get(self, NM(7), SITE(151412)); add(t239489, get(p_99302, NM(1543), SITE(151413))); }); }); (num(t239491) - num(get(self, NM(7), SITE(151414)))); }); double f3_99304 = std::fabs(d_99303);
(void)({ const double t239492 = ((d_99303 < 0.0) ? (-1.0) : 1.0); set(p_99302, NM(145), Value(t239492), SITE(151415)); t239492; });
(void)({ const double t239493 = 0.26; set(p_99302, NM(254), Value(t239493), SITE(151416)); t239493; });
(void)({ const double t239494 = 0.0; set(p_99302, NM(1070), Value(t239494), SITE(151417)); t239494; });
(void)({ const double t239495 = f3_99304; set(p_99302, NM(59), Value(t239495), SITE(151418)); t239495; });
if (truthy(get(p_99302, NM(362), SITE(151419)))) {
{
(void)({ const double t239496 = 1.0; set(p_99302, NM(504), Value(t239496), SITE(151420)); t239496; });
return undefined;
}
}
double n3_99305 = Jmax(1.0, std::ceil(((f3_99304 / (G.LONG8_4669 / 2.0)) - 0.12)));
(void)({ const double t239497 = Jmax(0.02, ((f3_99304 / n3_99305) * 2.0)); set(p_99302, NM(192), Value(t239497), SITE(151421)); t239497; });
(void)({ const double t239499 = ({ Value t239498 = get(p_99302, NM(192), SITE(151422)); (num(t239498) / G.LONG8_4669); }); set(p_99302, NM(504), Value(t239499), SITE(151423)); t239499; });
(void)({ const double t239503 = ({ double t239502 = (1.3 * std::sqrt(num(({ const Value t239500[] = {get(p_99302, NM(504), SITE(151424)), Value(0.3), Value(1.05)}; call(G.clamp19_4647, undefined, t239500, uint32_t(3)); })))); (t239502 * num(({ const Value t239501 = get(p_99302, NM(1161), SITE(151425)); truthy(t239501) ? t239501 : Value(1.0); }))); }); set(p_99302, NM(188), Value(t239503), SITE(151426)); t239503; });
(void)({ const double t239504 = n3_99305; set(p_99302, NM(789), Value(t239504), SITE(151427)); t239504; });
return undefined;
}
// options 144767
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_99404 = c[0]; 
if (({ Value t239716 = get(o_99404, NM(449), SITE(151605)); !equal(t239716, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t239717 = get(o_99404, NM(449), SITE(151606)); set(self, NM(449), t239717, SITE(151607)); t239717; });
if (!truthy(get(self, NM(449), SITE(151608)))) {
(void)({ const Value t239718 = self; invoke(t239718, NM(1671), SITE(151609), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// able 147292
Value w17098(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4556, undefined, nullptr, uint32_t(0));
}
// down 147382
Value w17112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2356), SITE(155185)))) {
{
(void)({ const Value t243785 = get(self, NM(2356), SITE(155186)); invoke(t243785, NM(2444), SITE(155187), nullptr, uint32_t(0)); });
(void)({ const Value t243786 = null; set(self, NM(2356), t243786, SITE(155188)); t243786; });
}
}
if (truthy(get(self, NM(511), SITE(155189)))) {
{
(void)({ const Value t243787 = TX(2); set(get(get(self, NM(511), SITE(155190)), NM(22), SITE(155191)), NM(3619), t243787, SITE(155192)); t243787; });
(void)({ const Value t243788 = null; set(self, NM(511), t243788, SITE(155193)); t243788; });
}
}
return undefined;
}
// function 147515
Value w17135(const Call& c) { Globals& G = *now_; (void)c;   const Value v_100869 = c.fn->held_()[0]; const double kin4_100859 = num(c.fn->held_()[1]);  Value n3_100871 = c[0]; Value k_100872 = c[1]; 
return add(n3_100871, Value(((({ Value t244139 = element(v_100869, k_100872); (num(t244139) * num(element(G.LAMPS_322, k_100872))); }) - num(n3_100871)) * kin4_100859)));
}
// foot 148034
Value w17170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101100 = c[0]; Value t_101101 = c[1]; Value w_101102 = c[2]; Value h4_101103 = c[3]; Value cab3_101104 = c[4]; Value shown3_101105 = c[5]; 
Value much2_101106 = get(G.HUD_66, NM(249), SITE(156482));
if (truthy(({ const Value t245026 = ({ const Value t245025 = ({ const Value t245024 = get(self, NM(1072), SITE(156483)); !truthy(t245024) ? t245024 : cab3_101104; }); !truthy(t245025) ? t245025 : much2_101106; }); !truthy(t245026) ? t245026 : get(G.HUD_66, NM(216), SITE(156484)); }))) {
{
Value i_101111 = get(self, NM(57), SITE(156485)); Value says_101112 = (equal(({ Value t245031; t245031 = ({ const Value t245032 = get(self, NM(2166), SITE(156488)); if (t245032.none()) goto L245030; get(t245032, NM(141), SITE(156489)); }); L245030: t245031; }), i_101111) ? get(self, NM(2166), SITE(156486)) : ({ const Value t245029 = ({ Obj* t245027 = object(2); t245027->put(NM(141), i_101111); copyInto(t245027, ({ const Value t245028[] = {i_101111}; call(G.saying_215, undefined, t245028, uint32_t(1)); })); Value{t245027}; }); set(self, NM(2166), t245029, SITE(156487)); t245029; })); Value R5_101113 = get(G.HUD_66, NM(362), SITE(156490)); Value f3_101114 = ({ const Value t245033 = self; invoke(t245033, NM(298), SITE(156491), nullptr, uint32_t(0)); }); Value run9_101115 = ({ const Value t245034[] = {get(self, NM(1072), SITE(156492)), t_101101, ({ const Value t245036 = self; Value t245035 = get(t245036, NM(553), SITE(156493)); if (!truthy(t245035)) { t245035 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t245036, NM(553), t245035, SITE(156494)); } t245035; }), Value(1.0)}; call(G.raced_86, undefined, t245034, uint32_t(4)); }); Value dry6_101116 = (equal(element(({ const Value t245038 = run9_101115; ({ const Value t245039[] = {Value((-1.0))}; invoke(t245038, NM(54), SITE(156496), t245039, uint32_t(1)); }); }), 0.0), TX(4959)) ? listed({({ const Value t245037 = run9_101115; invoke(t245037, NM(223), SITE(156495), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t245041 = element(run9_101115, 0.0); ({ const Value t245040 = (truthy(get(R5_101113, NM(330), SITE(156497))) ? TX(5167) : TX(2765)); put(t245041, Value(0.0), t245040); t245040; }); });
Value L3_101117 = (truthy(get(R5_101113, NM(330), SITE(156511))) ? ({ Arr* t245042 = array(4); t245042->push(listed({TX(5192), ({ Value t245043 = (truthy(get(R5_101113, NM(1422), SITE(156498))) ? TX(4863) : TX(4862)); add(t245043, get(R5_101113, NM(330), SITE(156499))); }), TX(372), (truthy(get(R5_101113, NM(1422), SITE(156501))) ? get(G.C_30, NM(32), SITE(156500)) : TX(12)), add(TX(4862), (less(lengthOf(get(R5_101113, NM(330), SITE(156503)), SITE(156504)), Value(4.0), 1) ? get(R5_101113, NM(330), SITE(156502)) : TX(5193)))})); t245042->push(listed({TX(5187), get(R5_101113, NM(154), SITE(156505)), TX(2), get(G.C_30, NM(39), SITE(156506)), TX(13927)})); spread(t245042, dry6_101116); spread(t245042, (equal(much2_101106, Value(1.0)) ? run9_101115 : Value(array()))); Value{t245042}; }) : ({ Arr* t245044 = array(3); t245044->push(element(run9_101115, 0.0)); spread(t245044, dry6_101116); spread(t245044, (truthy(get(R5_101113, NM(2386), SITE(156510))) ? listed({listed({TX(5194), get(R5_101113, NM(2386), SITE(156507)), TX(2), get(G.C_30, NM(39), SITE(156508)), get(R5_101113, NM(2386), SITE(156509))})}) : Value(array()))); Value{t245044}; }));
(void)({ const Value t245045[] = {x_101100, w_101102, Value(((num(h4_101103) - num(get(f3_101114, NM(700), SITE(156512)))) - 60.0)), h4_101103, Value(0.35)}; call(G.dusk_94, undefined, t245045, uint32_t(5)); });
if (!truthy(({ const Value t245048 = shown3_101105; !truthy(t245048) ? t245048 : ({ const Value t245046 = get(get(global(NM(5), SITE(156513)), NM(6), SITE(156514)), NM(18), SITE(156515)); ({ const Value t245047[] = {TX(2810)}; invoke(t245046, NM(2414), SITE(156516), t245047, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t245049[] = {x_101100, t_101101, Value(14.0), Value((num(w_101102) - 14.0)), Value(((num(h4_101103) - num(get(f3_101114, NM(700), SITE(156517)))) - 10.0)), says_101112, L3_101117, Value(0.0), Value(0.0), Value(0.0), shown3_101105}; call(G.footing_91, undefined, t245049, uint32_t(11)); });
if (truthy(({ const Value t245050 = get(G.HUD_66, NM(1652), SITE(156518)); !truthy(t245050) ? t245050 : Value(!truthy(shown3_101105)); }))) {
(void)({ const Value t245051[] = {x_101100, t_101101, Value(14.0), Value((num(w_101102) - 14.0)), Value(((num(h4_101103) - num(get(f3_101114, NM(700), SITE(156519)))) + 25.0)), get(self, NM(553), SITE(156520)), ({ Arr* t245052 = array(3); spread(t245052, get(says_101112, NM(469), SITE(156521))); t245052->push(TX(5166)); t245052->push(TX(2820)); Value{t245052}; })}; call(G.second_92, undefined, t245051, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t245058 = !truthy(get(self, NM(1072), SITE(156522))); t245058 ? Value(t245058) : (truthy(cab3_101104) ? ({ const bool t245056 = !truthy(much2_101106); t245056 ? Value(t245056) : ({ const Value t245055 = shown3_101105; !truthy(t245055) ? t245055 : ({ const Value t245053 = get(get(global(NM(5), SITE(156523)), NM(6), SITE(156524)), NM(18), SITE(156525)); ({ const Value t245054[] = {TX(2810)}; invoke(t245053, NM(2414), SITE(156526), t245054, uint32_t(1)); }); }); }); }) : ({ const Value t245057 = much2_101106; truthy(t245057) ? t245057 : shown3_101105; })); }))) {
return undefined;
}
double up6_101107 = (48.0 + (34.0 * num(get(G.HUD_66, NM(1368), SITE(156527))))); Value q2_101108 = ({ const Value t245059 = x_101100; ({ const Value t245060[] = {Value(0.0), Value((num(h4_101103) - up6_101107)), Value(0.0), Value(({ double t245061 = (num(h4_101103) - 18.0); (t245061 - (16.0 * num(get(G.HUD_66, NM(1368), SITE(156528))))); }))}; invoke(t245059, NM(295), SITE(156529), t245060, uint32_t(4)); }); });
(void)({ const Value t245062 = q2_101108; ({ const Value t245063[] = {Value(0.0), TX(5178)}; invoke(t245062, NM(45), SITE(156530), t245063, uint32_t(2)); }); });
(void)({ const Value t245064 = q2_101108; ({ const Value t245065[] = {Value(1.0), TX(13928)}; invoke(t245064, NM(45), SITE(156531), t245065, uint32_t(2)); }); });
(void)({ const Value t245066 = q2_101108; set(x_101100, NM(27), t245066, SITE(156532)); t245066; });
(void)({ const Value t245067 = x_101100; ({ const Value t245068[] = {Value(0.0), Value((num(h4_101103) - up6_101107)), w_101102, Value(up6_101107)}; invoke(t245067, NM(46), SITE(156533), t245068, uint32_t(4)); }); });
Value X_101109 = add(({ const Value t245069[] = {x_101100, t_101101, Value(14.0), Value((num(h4_101103) - 9.0)), Value(less(w_101102, Value(400.0), 0)), cab3_101104}; call(G.bigSpeed_87, undefined, t245069, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_101105)) {
return undefined;
}
Value M7_101110 = ({ const Value t245073 = ({ const Value t245070[] = {get(self, NM(1072), SITE(156534)), t_101101, ({ const Value t245072 = self; Value t245071 = get(t245072, NM(553), SITE(156535)); if (!truthy(t245071)) { t245071 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t245072, NM(553), t245071, SITE(156536)); } t245071; })}; call(G.raced_86, undefined, t245070, uint32_t(3)); }); ({ const Value t245074[] = {Value(function(w17171, "", 1, {cab3_101104}, 2))}; invoke(t245073, NM(53), SITE(156537), t245074, uint32_t(1)); }); });
(void)({ const Value t245075 = M7_101110; ({ const Value t245076[] = {Value(function(w17172, "", 2, {x_101100, X_101109, h4_101103}, 2))}; invoke(t245075, NM(21), SITE(156538), t245076, uint32_t(1)); }); });
return undefined;
}
// function 148346
Value w17197(const Call& c) { (void)c;     Value c2_101228 = c[0]; 
return Value(equal(get(get(c2_101228, NM(1205), SITE(156794)), NM(3647), SITE(156795)), Value(8.0)));
}
// copy 148433
Value w17227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t245447 = global(NM(2668), SITE(156880)); ({ const Value t245448[] = {made(SHAPE(2329), {TX(13958), Value(1.0), get(get(self, NM(577), SITE(156881)), NM(65), SITE(156882)), ({ const Value t245449 = global(NM(51), SITE(156883)); ({ const Value t245450[] = {({ const Value t245452 = ({ const Value t245451[] = {get(G.D8_4777, NM(577), SITE(156884))}; call(G.keys3_4775, undefined, t245451, uint32_t(1)); }); ({ const Value t245453[] = {Value(function(w17228, "", 1, {}, 2))}; invoke(t245452, NM(16), SITE(156885), t245453, uint32_t(1)); }); })}; invoke(t245449, NM(642), SITE(156886), t245450, uint32_t(1)); }); })})}; invoke(t245447, NM(2669), SITE(156887), t245448, uint32_t(1)); }); });
}
// watch 149615
Value w17338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101561 = c[0]; Value dt_101562 = c[1]; Value gap3_101563 = c[2]; Value ph_101564 = c[3]; Value n3_101565 = c[4]; 
if (!truthy(get(n3_101565, NM(151), SITE(158102)))) {
{
if ((!equal(ph_101564, Value(G.READY2_4806)) && (({ Value t246673 = get(self, NM(153), SITE(158103)); (num(t246673) - num(get(n3_101565, NM(2373), SITE(158104)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t246674 = true; set(n3_101565, NM(151), Value(t246674), SITE(158105)); t246674; });
}
}
if ((equal(ph_101564, Value(G.READY2_4806)) && ({ Value t246675 = get(self, NM(2713), SITE(158106)); less(t246675, Value(G.TREE3_4807), 1); }))) {
{
(void)({ const Value t246676 = self; invoke(t246676, NM(1670), SITE(158107), nullptr, uint32_t(0)); });
(void)({ const double t246680 = ({ Value t246679 = get(self, NM(3699), SITE(158108)); Jmax(num(t246679), num(({ Value t246678 = add(get(self, NM(153), SITE(158109)), Value(5.0)); add(t246678, Value((6.0 * num(({ const Value t246677 = self; invoke(t246677, NM(1305), SITE(158110), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3699), Value(t246680), SITE(158111)); t246680; });
}
}
if (truthy(({ const Value t246683 = ({ const bool t246681 = equal(ph_101564, Value(G.READY2_4806)); !t246681 ? Value(t246681) : get(self, NM(3703), SITE(158112)); }); !truthy(t246683) ? t246683 : Value((({ Value t246682 = get(self, NM(153), SITE(158113)); (num(t246682) - num(get(n3_101565, NM(2373), SITE(158114)))); }) > 1.2)); }))) {
(void)({ const Value t246684 = self; invoke(t246684, NM(725), SITE(158115), nullptr, uint32_t(0)); });
}
if (equal(ph_101564, Value(G.READY2_4806))) {
{
Value on13_101566 = ({ const Value t246685 = self; ({ const Value t246686[] = {t_101561, dt_101562, Value(function(w17339, "", 0, {n3_101565, self}, 2))}; invoke(t246685, NM(290), SITE(158116), t246686, uint32_t(3)); }); });
if (truthy(on13_101566)) {
{
(void)({ const Value t246687 = self; ({ const Value t246688[] = {Value((num(dt_101562) * 0.12))}; invoke(t246687, NM(3451), SITE(158117), t246688, uint32_t(1)); }); });
if ((less(get(n3_101565, NM(1355), SITE(158118)), Value(4.5), 1) && !truthy(get(n3_101565, NM(96), SITE(158119))))) {
{
(void)({ const bool t246689 = true; set(n3_101565, NM(96), Value(t246689), SITE(158120)); t246689; });
(void)({ const Value t246690 = self; ({ const Value t246691[] = {Value((0.3 + (num(get(self, NM(595), SITE(158121))) * 0.6))), Value(1.0), listed({TX(1113), TX(648), TX(14112), TX(1113)}), made(SHAPE(2339), {Value(0.6)})}; invoke(t246690, NM(3706), SITE(158122), t246691, uint32_t(4)); }); });
(void)({ const Value t246692 = self; ({ const Value t246693[] = {Value(0.3), Value(1.0), listed({TX(14124), TX(14128)}), made(SHAPE(2341), {Value(1.2)})}; invoke(t246692, NM(3706), SITE(158123), t246693, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246696 = ({ const Value t246695 = ({ const Value t246694 = get(n3_101565, NM(2148), SITE(158124)); !truthy(t246694) ? t246694 : Value(!truthy(on13_101566)); }); !truthy(t246695) ? t246695 : Value(equal(get(n3_101565, NM(1355), SITE(158125)), Value(0.0))); }); !truthy(t246696) ? t246696 : Value(!truthy(get(n3_101565, NM(200), SITE(158126)))); }))) {
{
(void)({ const bool t246697 = true; set(n3_101565, NM(200), Value(t246697), SITE(158127)); t246697; });
(void)({ const Value t246698 = self; ({ const Value t246699[] = {Value(0.3), Value(1.0), TX(14129), made(SHAPE(2341), {add(Value(0.6), ({ const Value t246700 = self; invoke(t246700, NM(1305), SITE(158128), nullptr, uint32_t(0)); }))})}; invoke(t246698, NM(3706), SITE(158129), t246699, uint32_t(4)); }); });
}
}
if (({ Value t246701 = get(self, NM(153), SITE(158130)); less(t246701, get(self, NM(3699), SITE(158131)), 1); })) {
(void)({ const Value t246702 = self; ({ const Value t246703[] = {t_101561}; invoke(t246702, NM(3729), SITE(158132), t246703, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t246705 = ({ Value t246704 = get(self, NM(3699), SITE(158133)); Jmax(num(t246704), num(add(get(self, NM(153), SITE(158134)), Value(7.0)))); }); set(self, NM(3699), Value(t246705), SITE(158135)); t246705; });
}
if (equal(ph_101564, Value(G.RUN5_4808))) {
{
Value k_101567 = ({ const Value t246706[] = {Value(({ Value t246708 = ({ const Value t246707 = get(t_101561, NM(1819), SITE(158136)); truthy(t246707) ? t246707 : Value(0.0); }); (num(t246708) / num(get(self, NM(1763), SITE(158137)))); }))}; call(G.lim2_4822, undefined, t246706, uint32_t(1)); }); bool close3_101568 = (!looseEqual(gap3_101563, null) && (std::fabs(num(gap3_101563)) < 7.0));
(void)({ const double t246712 = ({ Value t246711 = get(self, NM(3692), SITE(158138)); Jmax(num(t246711), ({ double t246710 = (0.25 + ({ double t246709 = (0.3 * num(k_101567)); (t246709 * num(get(self, NM(3704), SITE(158139)))); })); (t246710 + (close3_101568 ? (0.4 * num(k_101567)) : 0.0)); })); }); set(self, NM(3692), Value(t246712), SITE(158140)); t246712; });
if (truthy(({ const Value t246715 = ({ const Value t246714 = get(n3_101565, NM(3708), SITE(158141)); !truthy(t246714) ? t246714 : Value((({ Value t246713 = get(self, NM(153), SITE(158142)); (num(t246713) - num(get(n3_101565, NM(3708), SITE(158143)))); }) > 0.9)); }); !truthy(t246715) ? t246715 : Value(!truthy(get(n3_101565, NM(12), SITE(158144)))); }))) {
{
(void)({ const bool t246716 = true; set(n3_101565, NM(12), Value(t246716), SITE(158145)); t246716; });
Value g_101569 = ({ const Value t246717 = get(t_101561, NM(266), SITE(158146)); truthy(t246717) ? t246717 : Value(0.0); });
if (less(({ const Value t246718 = get(t_101561, NM(1907), SITE(158147)); truthy(t246718) ? t246718 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t246719 = self; ({ const Value t246720[] = {Value(0.6), Value(1.0), listed({TX(14117), TX(1056), TX(14113)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246719, NM(3706), SITE(158148), t246720, uint32_t(4)); }); });
} else {
if ((({ Value t246722 = ({ const Value t246721 = get(t_101561, NM(2623), SITE(158149)); truthy(t246721) ? t246721 : Value(0.0); }); (num(t246722) - num(get(t_101561, NM(1907), SITE(158150)))); }) > 35.0)) {
(void)({ const Value t246723 = self; ({ const Value t246724[] = {Value(0.4), Value(1.0), listed({TX(14113), TX(1113)}), made(SHAPE(2339), {Value(0.35)})}; invoke(t246723, NM(3706), SITE(158151), t246724, uint32_t(4)); }); });
} else {
if (less(g_101569, Value(0.55), 1)) {
(void)({ const Value t246725 = self; ({ const Value t246726[] = {Value((0.35 + (0.3 * num(get(self, NM(3704), SITE(158152)))))), Value(1.0), listed({TX(1113), TX(1550), TX(14112)}), made(SHAPE(2339), {Value(0.3)})}; invoke(t246725, NM(3706), SITE(158153), t246726, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_101563, null) && less(get(t_101561, NM(1819), SITE(158154)), Value(40.0), 1))) {
{
double s2_101570 = (less(gap3_101563, Value(1.5), 1) ? 1.0 : (less(gap3_101563, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t246727 = s2_101570; !truthy(t246727) ? Value(t246727) : Value(!equal(Value(s2_101570), get(n3_101565, NM(1069), SITE(158155)))); }))) {
{
if (truthy(({ const Value t246731 = ({ const Value t246728 = get(n3_101565, NM(1069), SITE(158156)); !truthy(t246728) ? t246728 : Value(less(get(n3_101565, NM(1429), SITE(158157)), Value(3.0), 0)); }); !truthy(t246731) ? t246731 : Value((({ Value t246730 = get(self, NM(153), SITE(158158)); (num(t246730) - num(({ const Value t246729 = get(n3_101565, NM(3730), SITE(158159)); truthy(t246729) ? t246729 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t246732 = n3_101565; const Value t246734 = get(t246732, NM(1429), SITE(158160)); const double t246735 = (num(t246734) + 1.0); set(t246732, NM(1429), Value(t246735), SITE(158161)); t246735; });
(void)({ const Value t246736 = get(self, NM(153), SITE(158162)); set(n3_101565, NM(3730), t246736, SITE(158163)); t246736; });
(void)({ const Value t246737 = self; ({ const Value t246738[] = {Value(0.25)}; invoke(t246737, NM(3451), SITE(158164), t246738, uint32_t(1)); }); });
(void)({ const Value t246739 = self; ({ const Value t246740[] = {Value(0.7), Value(1.0), ((s2_101570 > 0.0) ? listed({TX(1113), TX(14113)}) : listed({TX(14113), TX(1113)})), made(SHAPE(2339), {Value(0.55)})}; invoke(t246739, NM(3706), SITE(158165), t246740, uint32_t(4)); }); });
(void)({ const Value t246741 = self; ({ const Value t246742[] = {Value(0.2), Value(1.0), ((s2_101570 > 0.0) ? listed({TX(14124), TX(14116)}) : TX(14116)), made(SHAPE(2341), {Value(0.8)})}; invoke(t246741, NM(3706), SITE(158166), t246742, uint32_t(4)); }); });
}
}
(void)({ const double t246743 = s2_101570; set(n3_101565, NM(1069), Value(t246743), SITE(158167)); t246743; });
}
}
}
}
if (((close3_101568 && less(k_101567, Value(0.72), 1)) && !truthy(get(n3_101565, NM(1451), SITE(158168))))) {
{
(void)({ const bool t246744 = true; set(n3_101565, NM(1451), Value(t246744), SITE(158169)); t246744; });
(void)({ const Value t246745 = self; ({ const Value t246746[] = {Value(0.7), Value(1.0), TX(1113), made(SHAPE(2339), {Value(0.7)})}; invoke(t246745, NM(3706), SITE(158170), t246746, uint32_t(4)); }); });
(void)({ const Value t246747 = self; ({ const Value t246748[] = {Value(0.4), Value(1.0), TX(14116), made(SHAPE(2341), {Value(0.4)})}; invoke(t246747, NM(3706), SITE(158171), t246748, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246751 = ({ const Value t246749 = get(n3_101565, NM(511), SITE(158172)); !truthy(t246749) ? t246749 : Value(!truthy(get(n3_101565, NM(3720), SITE(158173)))); }); !truthy(t246751) ? t246751 : Value((({ Value t246750 = get(self, NM(153), SITE(158174)); (num(t246750) - num(get(n3_101565, NM(511), SITE(158175)))); }) > 0.6)); }))) {
(void)({ const Value t246752 = self; ({ const Value t246753[] = {Value(object())}; invoke(t246752, NM(3714), SITE(158176), t246753, uint32_t(1)); }); });
}
if (truthy(({ const Value t246755 = ({ const bool t246754 = equal(ph_101564, Value(G.SHUT_4809)); !t246754 ? Value(t246754) : get(self, NM(2410), SITE(158177)); }); !truthy(t246755) ? t246755 : Value(!truthy(get(n3_101565, NM(218), SITE(158178)))); }))) {
{
double left_101571 = ({ Value t246757 = get(self, NM(2410), SITE(158179)); (num(t246757) - num(({ const Value t246756 = get(t_101561, NM(1819), SITE(158180)); truthy(t246756) ? t246756 : Value(0.0); }))); }); double v_101572 = (num(({ const Value t246758 = get(t_101561, NM(1907), SITE(158181)); truthy(t246758) ? t246758 : Value(0.0); })) / 3.6);
if ((((left_101571 > 0.0) && (v_101572 > 14.0)) && (((v_101572 * v_101572) / (2.0 * left_101571)) > 11.0))) {
{
(void)({ const bool t246759 = true; set(n3_101565, NM(218), Value(t246759), SITE(158182)); t246759; });
(void)({ const Value t246760 = self; ({ const Value t246761[] = {Value(2.0), TX(1318), made(SHAPE(2340), {Value(0.7), Value(true)})}; invoke(t246760, NM(2841), SITE(158183), t246761, uint32_t(3)); }); });
(void)({ const Value t246762 = self; ({ const Value t246763[] = {Value(0.5), Value(2.0), TX(14120), made(SHAPE(2341), {Value(0.9)})}; invoke(t246762, NM(3706), SITE(158184), t246763, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246765 = get(n3_101565, NM(1241), SITE(158185)); !truthy(t246765) ? t246765 : Value(less(({ const Value t246764 = get(t_101561, NM(1241), SITE(158186)); truthy(t246764) ? t246764 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t246766 = true; set(n3_101565, NM(3710), Value(t246766), SITE(158187)); t246766; });
}
if (truthy(({ const Value t246770 = ({ const Value t246768 = ({ const bool t246767 = less(ph_101564, Value(G.DONE_4810), 3); !t246767 ? Value(t246767) : get(n3_101565, NM(1241), SITE(158188)); }); !truthy(t246768) ? t246768 : get(n3_101565, NM(3710), SITE(158189)); }); !truthy(t246770) ? t246770 : Value(less(({ const Value t246769 = get(t_101561, NM(1241), SITE(158190)); truthy(t246769) ? t246769 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t246771 = self; invoke(t246771, NM(2470), SITE(158191), nullptr, uint32_t(0)); });
}
(void)({ const Value t246772 = self; invoke(t246772, NM(3731), SITE(158192), nullptr, uint32_t(0)); });
if (truthy(({ const Value t246774 = get(n3_101565, NM(3721), SITE(158193)); !truthy(t246774) ? t246774 : Value(({ Value t246773 = get(self, NM(153), SITE(158194)); less(t246773, get(n3_101565, NM(3721), SITE(158195)), 3); })); }))) {
(void)({ const Value t246775 = self; ({ const Value t246776[] = {made(SHAPE(2348), {Value(true)})}; invoke(t246775, NM(3716), SITE(158196), t246776, uint32_t(1)); }); });
}
return undefined;
}
// function 150179
Value w17429(const Call& c) { Globals& G = *now_; (void)c;     Value e_101827 = c[0]; 
return Value((({ double t247756 = ({ Value t247753 = ({ const Value t247750[] = {e_101827, TX(2097), TX(14142)}; call(G.at13_4830, undefined, t247750, uint32_t(3)); }); (num(t247753) * num(({ Value t247752 = ({ Value t247751 = get(e_101827, NM(352), SITE(159087)); add(t247751, get(e_101827, NM(3774), SITE(159088))); }); add(t247752, get(e_101827, NM(3773), SITE(159089))); }))); }); (t247756 * num(({ const Value t247754 = e_101827; ({ const Value t247755[] = {Value(78.0), Value(172.0)}; invoke(t247754, NM(422), SITE(159090), t247755, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150204
Value w17453(const Call& c) { Globals& G = *now_; (void)c;     Value e_101851 = c[0]; 
return Value(({ double t247956 = ({ double t247954 = ({ double t247952 = ({ Value t247949 = ({ const Value t247947[] = {e_101851, TX(6941), TX(6942)}; call(G.at13_4830, undefined, t247947, uint32_t(3)); }); (num(t247949) * num(({ Value t247948 = get(e_101851, NM(352), SITE(159182)); add(t247948, Value((0.7 * num(get(e_101851, NM(3774), SITE(159183)))))); }))); }); (t247952 * num(({ const Value t247950 = e_101851; ({ const Value t247951[] = {Value(80.0), Value(235.0)}; invoke(t247950, NM(422), SITE(159184), t247951, uint32_t(2)); }); }))); }); (t247954 * num(({ const Value t247953[] = {get(e_101851, NM(135), SITE(159185)), Value(10.0), Value(16.0)}; call(G.up3_4828, undefined, t247953, uint32_t(3)); }))); }); (t247956 * (truthy(({ const bool t247955 = equal(get(e_101851, NM(404), SITE(159186)), TX(6941)); t247955 ? Value(t247955) : get(e_101851, NM(1365), SITE(159187)); })) ? 1.0 : 0.0)); }));
}
// function 150283
Value w17526(const Call& c) { Globals& G = *now_; (void)c;     Value e_101924 = c[0]; 
return Value((({ double t248434 = ({ Value t248431 = ({ const Value t248428[] = {e_101924, TX(14167), TX(207), TX(14168), TX(2097), TX(14169)}; call(G.at13_4830, undefined, t248428, uint32_t(6)); }); (num(t248431) * num(({ Value t248430 = ({ Value t248429 = get(e_101924, NM(3774), SITE(159420)); add(t248429, get(e_101924, NM(352), SITE(159421))); }); add(t248430, Value((0.2 * num(get(e_101924, NM(293), SITE(159422)))))); }))); }); (t248434 * num(({ const Value t248432 = e_101924; ({ const Value t248433[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t248432, NM(422), SITE(159423), t248433, uint32_t(3)); }); }))); }) * 1.1));
}
// function 150301
Value w17542(const Call& c) { Globals& G = *now_; (void)c;     Value e_101940 = c[0]; 
return Value((({ Value t248560 = ({ Value t248558 = ({ const Value t248554 = e_101940; ({ const Value t248555[] = {Value(700.0)}; invoke(t248554, NM(218), SITE(159471), t248555, uint32_t(1)); }); }); add(t248558, Value((0.4 * num(({ const Value t248556 = e_101940; ({ const Value t248557[] = {TX(61)}; invoke(t248556, NM(54), SITE(159472), t248557, uint32_t(1)); }); }))))); }); (num(t248560) * num(({ const Value t248559[] = {e_101940, Value(1.4), Value(3.0)}; call(G.airy_4835, undefined, t248559, uint32_t(3)); }))); }) * 0.5));
}
// function 150303
Value w17544(const Call& c) { Globals& G = *now_; (void)c;     Value e_101942 = c[0]; 
return Value(({ double t248584 = (({ double t248583 = ({ double t248582 = ({ Value t248580 = get(e_101942, NM(995), SITE(159477)); (num(t248580) * (truthy(({ const Value t248579 = ({ const Value t248576 = e_101942; ({ const Value t248577[] = {TX(1934)}; invoke(t248576, NM(54), SITE(159478), t248577, uint32_t(1)); }); }); truthy(t248579) ? t248579 : ({ const Value t248578[] = {e_101942, TX(1986), TX(1987), TX(2426)}; call(G.at13_4830, undefined, t248578, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t248582 * num(({ const Value t248581[] = {get(e_101942, NM(135), SITE(159479)), Value((-9.0)), Value((-2.0))}; call(G.up3_4828, undefined, t248581, uint32_t(3)); }))); }); (t248583 * (0.4 + (0.8 * num(get(e_101942, NM(293), SITE(159480)))))); }) * 0.7); (t248584 * double(less(get(e_101942, NM(203), SITE(159481)), Value(2100.0), 0))); }));
}
// function 150308
Value w17548(const Call& c) { Globals& G = *now_; (void)c;     Value e_101946 = c[0]; 
return Value((({ Value t248617 = ({ Value t248615 = ({ const Value t248609[] = {e_101946, TX(188), TX(131), TX(132), TX(198), TX(39), TX(14148), TX(1985), TX(14153), TX(2130), TX(6556), TX(14166), TX(1990), TX(647), TX(2160), TX(14177)}; call(G.at13_4830, undefined, t248609, uint32_t(16)); }); add(t248615, ({ const Value t248614 = ({ const Value t248610 = e_101946; ({ const Value t248611[] = {TX(14178), Value(1600.0)}; invoke(t248610, NM(2268), SITE(159494), t248611, uint32_t(2)); }); }); truthy(t248614) ? t248614 : ({ const Value t248612 = e_101946; ({ const Value t248613[] = {TX(7739), Value(1200.0)}; invoke(t248612, NM(2268), SITE(159495), t248613, uint32_t(2)); }); }); })); }); (num(t248617) * num(({ const Value t248616[] = {e_101946}; call(G.work_4833, undefined, t248616, uint32_t(1)); }))); }) * 0.7));
}
// function 150310
Value w17550(const Call& c) { Globals& G = *now_; (void)c;     Value e_101948 = c[0]; 
return Value((({ Value t248644 = ({ double t248638 = (0.6 * num(({ const Value t248622 = e_101948; ({ const Value t248623[] = {TX(61)}; invoke(t248622, NM(54), SITE(159497), t248623, uint32_t(1)); }); }))); add(Value(t248638), ({ const Value t248637 = ({ const Value t248634 = ({ const Value t248631 = ({ const Value t248628 = ({ const Value t248624 = e_101948; ({ const Value t248625[] = {TX(14179), Value(1400.0)}; invoke(t248624, NM(2268), SITE(159498), t248625, uint32_t(2)); }); }); truthy(t248628) ? t248628 : ({ const Value t248626 = e_101948; ({ const Value t248627[] = {TX(14180), Value(1400.0)}; invoke(t248626, NM(2268), SITE(159499), t248627, uint32_t(2)); }); }); }); truthy(t248631) ? t248631 : ({ const Value t248629 = e_101948; ({ const Value t248630[] = {TX(14181), Value(900.0)}; invoke(t248629, NM(2268), SITE(159500), t248630, uint32_t(2)); }); }); }); truthy(t248634) ? t248634 : ({ const Value t248632 = e_101948; ({ const Value t248633[] = {TX(14178), Value(1500.0)}; invoke(t248632, NM(2268), SITE(159501), t248633, uint32_t(2)); }); }); }); truthy(t248637) ? t248637 : ({ const Value t248635 = e_101948; ({ const Value t248636[] = {TX(7874), Value(900.0)}; invoke(t248635, NM(2268), SITE(159502), t248636, uint32_t(2)); }); }); })); }); (num(t248644) * ({ Value t248643 = ({ const Value t248639[] = {e_101948}; call(G.work_4833, undefined, t248639, uint32_t(1)); }); Jmax(num(t248643), ({ double t248642 = (0.5 * num(({ const Value t248640[] = {e_101948}; call(G.week_4832, undefined, t248640, uint32_t(1)); }))); (t248642 * num(({ const Value t248641[] = {e_101948, Value(5.5), Value(7.2)}; call(G.hours_4831, undefined, t248641, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 150320
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value e_101958 = c[0]; 
return Value((({ double t248755 = ({ double t248752 = ({ Value t248748 = ({ Value t248746 = ({ Value t248743 = ({ const Value t248739 = e_101958; ({ const Value t248740[] = {Value(1500.0)}; invoke(t248739, NM(218), SITE(159547), t248740, uint32_t(1)); }); }); add(t248743, Value((0.5 * num(({ const Value t248741 = e_101958; ({ const Value t248742[] = {TX(61)}; invoke(t248741, NM(54), SITE(159548), t248742, uint32_t(1)); }); }))))); }); add(t248746, ({ const Value t248744 = e_101958; ({ const Value t248745[] = {TX(2461), Value(1000.0)}; invoke(t248744, NM(2268), SITE(159549), t248745, uint32_t(2)); }); })); }); (num(t248748) * num(({ const Value t248747[] = {e_101958}; call(G.week_4832, undefined, t248747, uint32_t(1)); }))); }); (t248752 * num(({ Value t248751 = ({ const Value t248749[] = {e_101958, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4831, undefined, t248749, uint32_t(4)); }); add(t248751, ({ const Value t248750[] = {e_101958, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4831, undefined, t248750, uint32_t(4)); })); }))); }); (t248755 * ((equal(get(e_101958, NM(79), SITE(159551)), TX(36)) || equal(get(e_101958, NM(79), SITE(159552)), TX(43))) ? (1.0 - num(({ const Value t248753 = e_101958; ({ const Value t248754[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t248753, NM(422), SITE(159550), t248754, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 150348
Value w17586(const Call& c) { (void)c;     Value e_101984 = c[0]; 
return Value(((equal(get(e_101984, NM(446), SITE(159634)), TX(188)) || equal(get(e_101984, NM(446), SITE(159635)), TX(349))) ? 0.35 : 0.0));
}
// function 150483
Value w17663(const Call& c) { (void)c;     Value e_102069 = c[0]; 
return Value((({ double t249296 = ({ double t249293 = ({ Value t249290 = ({ const Value t249288 = e_102069; ({ const Value t249289[] = {TX(1934), TX(14144)}; invoke(t249288, NM(54), SITE(159811), t249289, uint32_t(2)); }); }); (num(t249290) * (equal(get(e_102069, NM(79), SITE(159812)), TX(43)) ? 1.0 : 0.5)); }); (t249293 * num(({ Value t249292 = ({ Value t249291 = get(e_102069, NM(352), SITE(159813)); add(t249291, get(e_102069, NM(3774), SITE(159814))); }); add(t249292, get(e_102069, NM(3773), SITE(159815))); }))); }); (t249296 * num(({ const Value t249294 = e_102069; ({ const Value t249295[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t249294, NM(422), SITE(159816), t249295, uint32_t(3)); }); }))); }) * 2.0));
}
// function 150484
Value w17664(const Call& c) { (void)c;     Value e_102070 = c[0]; 
return Value((({ double t249306 = ({ double t249303 = ({ double t249300 = ({ double t249299 = (equal(get(e_102070, NM(79), SITE(159818)), TX(43)) ? 1.0 : double(equal(get(e_102070, NM(404), SITE(159817)), TX(207)))); (t249299 * num(({ const Value t249297 = e_102070; ({ const Value t249298[] = {TX(14144), TX(1882)}; invoke(t249297, NM(54), SITE(159819), t249298, uint32_t(2)); }); }))); }); (t249300 * double(less(get(e_102070, NM(203), SITE(159820)), Value(2350.0), 0))); }); (t249303 * num(({ const Value t249301 = e_102070; ({ const Value t249302[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t249301, NM(422), SITE(159821), t249302, uint32_t(3)); }); }))); }); (t249306 * num(add(({ const Value t249304 = e_102070; ({ const Value t249305[] = {Value((-6.0)), Value(0.0)}; invoke(t249304, NM(405), SITE(159822), t249305, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 150528
Value w17705(const Call& c) { (void)c;     Value e_102111 = c[0]; 
return Value((({ double t249582 = ({ double t249581 = ({ Value t249578 = ({ const bool t249576 = equal(get(e_102111, NM(404), SITE(159971)), TX(14159)); t249576 ? Value(t249576) : Value((0.8 * double(equal(get(e_102111, NM(404), SITE(159972)), TX(14174))))); }); (num(t249578) * ({ double t249577 = (num(get(e_102111, NM(3774), SITE(159973))) * 2.2); (t249577 + (0.5 * num(get(e_102111, NM(352), SITE(159974))))); })); }); (t249581 * num(({ const Value t249579 = e_102111; ({ const Value t249580[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t249579, NM(422), SITE(159975), t249580, uint32_t(3)); }); }))); }); (t249582 * double(less(get(e_102111, NM(135), SITE(159976)), Value(14.0), 1))); }) * 1.6));
}
// function 150531
Value w17708(const Call& c) { (void)c;     Value e_102114 = c[0]; 
return Value(({ Value t249601 = ({ double t249597 = (0.25 * num(({ const Value t249593 = e_102114; ({ const Value t249594[] = {TX(214), TX(1882), TX(61)}; invoke(t249593, NM(54), SITE(159981), t249594, uint32_t(3)); }); }))); add(Value(t249597), ({ const Value t249595 = e_102114; ({ const Value t249596[] = {Value(1500.0)}; invoke(t249595, NM(218), SITE(159982), t249596, uint32_t(1)); }); })); }); (num(t249601) * ({ double t249600 = ({ double t249598 = (num(get(e_102114, NM(3773), SITE(159983))) * 1.8); (t249598 + (0.35 * num(get(e_102114, NM(293), SITE(159984))))); }); (t249600 + ({ double t249599 = (equal(get(e_102114, NM(79), SITE(159985)), TX(2476)) ? 0.4 : 0.12); (t249599 * num(get(e_102114, NM(352), SITE(159986)))); })); })); }));
}
// function 150585
Value w17764(const Call& c) { (void)c;     Value e_102170 = c[0]; 
return Value(({ double t250003 = ({ Value t250000 = ({ Value t249997 = get(e_102170, NM(352), SITE(160206)); add(t249997, Value((0.6 * num(get(e_102170, NM(3774), SITE(160207)))))); }); (num(t250000) * num(({ const Value t249998 = e_102170; ({ const Value t249999[] = {TX(1982)}; invoke(t249998, NM(54), SITE(160208), t249999, uint32_t(1)); }); }))); }); (t250003 * num(add(Value(0.4), ({ const Value t250001 = e_102170; ({ const Value t250002[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t250001, NM(422), SITE(160209), t250002, uint32_t(3)); }); })))); }));
}
// function 150588
Value w17774(const Call& c) { (void)c;     Value e_102180 = c[0]; 
return ({ const Value t250065 = e_102180; ({ const Value t250066[] = {TX(233)}; invoke(t250065, NM(54), SITE(160246), t250066, uint32_t(1)); }); });
}
// near 150688
Value w17790(const Call& c) { (void)c;   const Value S37_102207 = c.fn->held_()[0];  Value r_102222 = c[0]; 
return Value((truthy(({ const Value t250270 = S37_102207; ({ const Value t250271[] = {r_102222}; invoke(t250270, NM(476), SITE(160400), t250271, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 151173
Value w17849(const Call& c) { (void)c;     Value d_102468 = c[0]; 
return ({ const Value t251208 = get(d_102468, NM(50), SITE(161300)); ({ const Value t251209[] = {TX(14218)}; invoke(t251208, NM(380), SITE(161301), t251209, uint32_t(1)); }); });
}
// set 151324
Value w17872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251369 = c[0]; if (t251369.undef()) t251369 = Value(object()); const Value t251370 = t251369; needObject(t251370); Value music_102528 = get(t251370, NM(2400), SITE(161472)); Value world_102529 = get(t251370, NM(150), SITE(161473)); Value mic_102530 = get(t251370, NM(881), SITE(161474)); Value volume_102531 = get(t251370, NM(2398), SITE(161475)); 
if (!looseEqual(music_102528, null)) {
(void)({ const Value t251372 = ({ const Value t251371[] = {Value(num(music_102528)), Value(0.0), Value(2.0)}; call(G.lim5_4862, undefined, t251371, uint32_t(3)); }); set(self, NM(2400), t251372, SITE(161476)); t251372; });
}
if (!looseEqual(world_102529, null)) {
(void)({ const Value t251374 = ({ const Value t251373[] = {Value(num(world_102529)), Value(0.0), Value(1.6)}; call(G.lim5_4862, undefined, t251373, uint32_t(3)); }); set(self, NM(150), t251374, SITE(161477)); t251374; });
}
if (!looseEqual(volume_102531, null)) {
(void)({ const Value t251376 = ({ const Value t251375[] = {Value(num(volume_102531)), Value(0.0), Value(1.6)}; call(G.lim5_4862, undefined, t251375, uint32_t(3)); }); set(self, NM(2398), t251376, SITE(161478)); t251376; });
}
if (!looseEqual(mic_102530, null)) {
(void)({ const double t251377 = double(i32(num(mic_102530)) | i32(0.0)); set(self, NM(881), Value(t251377), SITE(161479)); t251377; });
}
if (!truthy(get(self, NM(2400), SITE(161480)))) {
(void)({ const Value t251378 = self; ({ const Value t251379[] = {Value(0.2)}; invoke(t251378, NM(3821), SITE(161481), t251379, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(150), SITE(161482)))) {
{
for (Walk t251380(({ Arr* t251381 = array(1); spread(t251381, get(self, NM(1396), SITE(161483))); Value{t251381}; })); t251380.next();) { Value v_102532 = t251380.now();
(void)({ const Value t251382 = self; ({ const Value t251383[] = {v_102532, Value(0.15)}; invoke(t251382, NM(1057), SITE(161484), t251383, uint32_t(2)); }); });
}
(void)({ const Value t251384 = Value(array()); set(self, NM(474), t251384, SITE(161485)); t251384; });
}
}
return undefined;
}
// function 152806
Value w18048(const Call& c) { (void)c;     Value a2_103213 = c[0]; const Value t253688 = listOf(c[1]); Value c2_103214 = element(t253688, 1.0); 
return add(a2_103213, element(c2_103214, 1.0));
}
// function 152840
Value w18056(const Call& c) { (void)c;   const Value lim9_103222 = c.fn->held_()[0];  Value w2_103243 = c[0]; 
return Value(less(w2_103243, add(lim9_103222, Value(0.001)), 2));
}
// function 152843
Value w18060(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103249 = c[0]; 
return Value((1.0 + (({ Value t253777 = get(get(self, NM(200), SITE(163674)), NM(595), SITE(163675)); (num(t253777) * num(get(c2_103249, NM(595), SITE(163676)))); }) * 2.5)));
}
// plan 153331
Value w18141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103485 = c[0]; Value h4_103486 = c[1]; 
Value A3_103487 = ({ Value t254479 = G.ART_971; element(t254479, get(self, NM(141), SITE(164376))); }); Value v_103488 = get(self, NM(188), SITE(164377)); Value len2_103489 = lengthOf(A3_103487, SITE(164378)); double k_103490 = ({ double t254482 = (num(w_103485) / num(({ Value t254480 = add(len2_103489, Value(G.LEFT2_4909)); add(t254480, Value(G.RIGHT2_4910)); }))); double t254483 = ({ double t254481 = (num(h4_103486) * 0.43); (t254481 / num(get(A3_103487, NM(42), SITE(164379)))); }); Jmin(Jmin(t254482, t254483), (num(h4_103486) * 0.3)); }); double g_103491 = Jround((num(h4_103486) - num(({ const Value t254484[] = {Value((0.96 * k_103490)), Value((num(h4_103486) * 0.15)), Value((num(h4_103486) * 0.27))}; call(G.clamp23_4905, undefined, t254484, uint32_t(3)); })))); double rest5_103492 = (num(w_103485) - (k_103490 * num(({ Value t254485 = add(len2_103489, Value(G.LEFT2_4909)); add(t254485, Value(G.RIGHT2_4910)); }))));
(void)({ const double t254486 = k_103490; set(v_103488, NM(164), Value(t254486), SITE(164380)); t254486; });
(void)({ const double t254487 = g_103491; set(v_103488, NM(8), Value(t254487), SITE(164381)); t254487; });
(void)({ const Value t254488 = w_103485; set(v_103488, NM(4), t254488, SITE(164382)); t254488; });
(void)({ const Value t254489 = h4_103486; set(v_103488, NM(203), t254489, SITE(164383)); t254489; });
(void)({ const double t254491 = ({ double t254490 = ((G.LEFT2_4909 * k_103490) + (rest5_103492 * 0.47)); (t254490 - (num(get(A3_103487, NM(665), SITE(164384))) * k_103490)); }); set(self, NM(613), Value(t254491), SITE(164385)); t254491; });
(void)({ const double t254492 = (rest5_103492 / k_103490); set(self, NM(3877), Value(t254492), SITE(164386)); t254492; });
(void)({ const double t254493 = (g_103491 - (0.3 * k_103490)); set(self, NM(653), Value(t254493), SITE(164387)); t254493; });
(void)({ const double t254494 = (g_103491 - (0.2 * k_103490)); set(self, NM(119), Value(t254494), SITE(164388)); t254494; });
Value sw_103493 = ({ const Value t254495[] = {Value((num(w_103485) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp23_4905, undefined, t254495, uint32_t(3)); });
double y02_103494 = Jmax(15.0, (num(h4_103486) * 0.1)); Value sh3_103495 = ({ const Value t254496[] = {Value((((g_103491 - (num(get(A3_103487, NM(42), SITE(164389))) * k_103490)) - 7.0) - y02_103494)), Value(38.0), Value((num(sw_103493) * 0.46))}; call(G.clamp23_4905, undefined, t254496, uint32_t(3)); });
Value E2_103496 = ({ Value t254498; t254498 = ({ const Value t254499 = get(A3_103487, NM(603), SITE(164390)); if (t254499.none()) goto L254497; element(t254499, 0.0); }); L254497: t254498; }); double hose2_103497 = (truthy(({ const Value t254508 = ({ const Value t254506 = ({ const Value t254505 = ({ const Value t254504 = E2_103496; !truthy(t254504) ? t254504 : Value(!truthy(({ const Value t254503[] = {get(self, NM(141), SITE(164395))}; call(G.stubs_1858, undefined, t254503, uint32_t(1)); }))); }); !truthy(t254505) ? t254505 : Value(!equal(get(get(self, NM(2067), SITE(164396)), NM(57), SITE(164397)), TX(144))); }); !truthy(t254506) ? t254506 : Value(less(get(E2_103496, NM(8), SITE(164398)), Value(1.6), 2)); }); !truthy(t254508) ? t254508 : Value(({ Value t254507 = get(E2_103496, NM(7), SITE(164399)); less(t254507, add(get(A3_103487, NM(665), SITE(164400)), Value(0.5)), 2); })); })) ? (num(({ const Value t254500 = get(self, NM(188), SITE(164391)); ({ const Value t254501[] = {Value(({ Value t254502 = get(E2_103496, NM(7), SITE(164392)); Jmin(num(t254502), num(get(A3_103487, NM(665), SITE(164393)))); }))}; invoke(t254500, NM(114), SITE(164394), t254501, uint32_t(1)); }); })) - (0.7 * k_103490)) : 0.0);
if (truthy(hose2_103497)) {
(void)(sw_103493 = ({ const Value t254509[] = {Value((num(add(({ const Value t254510 = get(self, NM(188), SITE(164401)); ({ const Value t254511[] = {get(A3_103487, NM(716), SITE(164402))}; invoke(t254510, NM(114), SITE(164403), t254511, uint32_t(1)); }); }), Value((1.95 * k_103490)))) - hose2_103497)), Value(Jmin(130.0, num(sw_103493))), sw_103493}; call(G.clamp23_4905, undefined, t254509, uint32_t(3)); }));
}
(void)({ const Value t254517 = listed({({ const Value t254512[] = {Value(Jmax(({ Value t254516 = ({ const Value t254513 = get(self, NM(188), SITE(164404)); ({ const Value t254514[] = {Value((num(({ Value t254515 = get(A3_103487, NM(665), SITE(164405)); add(t254515, get(A3_103487, NM(716), SITE(164406))); })) / 2.0))}; invoke(t254513, NM(114), SITE(164407), t254514, uint32_t(1)); }); }); (num(t254516) - (num(sw_103493) / 2.0)); }), hose2_103497)), Value(8.0), Value(((num(w_103485) - num(sw_103493)) - 8.0))}; call(G.clamp23_4905, undefined, t254512, uint32_t(3)); }), Value(y02_103494), sw_103493, sh3_103495}); set(self, NM(367), t254517, SITE(164408)); t254517; });
if (truthy(({ const Value t254519 = get(self, NM(78), SITE(164409)); !truthy(t254519) ? t254519 : ({ const Value t254518[] = {get(self, NM(141), SITE(164410))}; call(G.stubs_1858, undefined, t254518, uint32_t(1)); }); }))) {
{
double a2_103498 = (num(({ const Value t254520 = get(self, NM(188), SITE(164411)); ({ const Value t254521[] = {get(element(({ const Value t254522[] = {get(self, NM(141), SITE(164412))}; call(G.pipesOf2_1857, undefined, t254522, uint32_t(1)); }), 0.0), NM(7), SITE(164413))}; invoke(t254520, NM(114), SITE(164414), t254521, uint32_t(1)); }); })) - 8.0);
if (((a2_103498 - num(sw_103493)) < 8.0)) {
(void)(sw_103493 = Value(Jmax(100.0, (a2_103498 - 8.0))));
}
(void)({ const Value t254524 = listed({Value(Jmax(8.0, ({ Value t254523 = element(get(self, NM(367), SITE(164415)), 0.0); Jmin(num(t254523), (a2_103498 - num(sw_103493))); }))), Value(y02_103494), sw_103493, sh3_103495}); set(self, NM(367), t254524, SITE(164416)); t254524; });
}
}
return undefined;
}
// P15 153647
Value w18151(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_103612 = c.fn->held_()[0]; const Value w_103604 = c.fn->held_()[1]; const double max12_103610 = num(c.fn->held_()[2]); const double y12_103613 = num(c.fn->held_()[3]); const double H6_103614 = num(c.fn->held_()[4]); const Value tops2_103609 = c.fn->held_()[5];  Value r_103625 = c[0]; Value v_103626 = c[1]; Value n3_103627 = c[2]; 
return listed({add(x02_103612, Value(({ double t254969 = (num(w_103604) - 12.0); (t254969 * num(({ const Value t254968[] = {Value((num(r_103625) / max12_103610))}; call(G.clamp23_4905, undefined, t254968, uint32_t(1)); }))); }))), Value((y12_103613 - (H6_103614 * num(({ const Value t254970[] = {Value(({ Value t254973 = ({ const Value t254971 = G.U_21; ({ const Value t254972[] = {(truthy(n3_103627) ? TX(2745) : TX(2742)), v_103626}; invoke(t254971, NM(329), SITE(164689), t254972, uint32_t(2)); }); }); (num(t254973) / num(element(tops2_103609, n3_103627))); }))}; call(G.clamp23_4905, undefined, t254970, uint32_t(1)); })))))});
}
// nm 153647
double f18152(Value kw_103628, Value r_103629) { 
return (((num(kw_103628) * 30000.0) / M_PI) / num(r_103629));
}
// mouth2 153856
Value f18167(Value a3_103730, double y2_103731, double d_103732, Value x_103710, Value k_103712, double r_103721) { Globals& G = *now_; 
(void)({ const Value t255235 = x_103710; invoke(t255235, NM(35), SITE(164913), nullptr, uint32_t(0)); });
(void)({ const Value t255236 = x_103710; ({ const Value t255237[] = {a3_103730, Value(y2_103731)}; invoke(t255236, NM(201), SITE(164914), t255237, uint32_t(2)); }); });
(void)({ const Value t255238 = x_103710; ({ const Value t255239[] = {Value(d_103732)}; invoke(t255238, NM(650), SITE(164915), t255239, uint32_t(1)); }); });
(void)({ const Value t255240 = TX(3959); set(x_103710, NM(27), t255240, SITE(164916)); t255240; });
(void)({ const Value t255241 = G.INK8_4908; set(x_103710, NM(179), t255241, SITE(164917)); t255241; });
(void)({ const double t255242 = 1.0; set(x_103710, NM(183), Value(t255242), SITE(164918)); t255242; });
(void)({ const Value t255243 = x_103710; invoke(t255243, NM(180), SITE(164919), nullptr, uint32_t(0)); });
(void)({ const Value t255244 = x_103710; ({ const Value t255245[] = {Value(0.0), Value(((-0.15) * num(k_103712)))}; invoke(t255244, NM(187), SITE(164920), t255245, uint32_t(2)); }); });
(void)({ const Value t255246 = x_103710; ({ const Value t255247[] = {Value(((-0.2) * num(k_103712))), Value(((-r_103721) / 2.0))}; invoke(t255246, NM(186), SITE(164921), t255247, uint32_t(2)); }); });
(void)({ const Value t255248 = x_103710; ({ const Value t255249[] = {Value(((-0.2) * num(k_103712))), Value((r_103721 / 2.0))}; invoke(t255248, NM(186), SITE(164922), t255249, uint32_t(2)); }); });
(void)({ const Value t255250 = x_103710; ({ const Value t255251[] = {Value(0.0), Value((0.15 * num(k_103712)))}; invoke(t255250, NM(186), SITE(164923), t255251, uint32_t(2)); }); });
(void)({ const Value t255252 = x_103710; invoke(t255252, NM(185), SITE(164924), nullptr, uint32_t(0)); });
(void)({ const Value t255253 = x_103710; invoke(t255253, NM(182), SITE(164925), nullptr, uint32_t(0)); });
(void)({ const Value t255254 = x_103710; invoke(t255254, NM(184), SITE(164926), nullptr, uint32_t(0)); });
(void)({ const Value t255255 = TX(14310); set(x_103710, NM(27), t255255, SITE(164927)); t255255; });
(void)({ const Value t255256 = x_103710; invoke(t255256, NM(180), SITE(164928), nullptr, uint32_t(0)); });
(void)({ const Value t255257 = x_103710; ({ const Value t255258[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_103712))), Value((0.15 * num(k_103712))), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t255257, NM(181), SITE(164929), t255258, uint32_t(7)); }); });
(void)({ const Value t255259 = x_103710; invoke(t255259, NM(182), SITE(164930), nullptr, uint32_t(0)); });
(void)({ const Value t255260 = x_103710; invoke(t255260, NM(40), SITE(164931), nullptr, uint32_t(0)); });
return undefined;
}
// function 154351
Value w18200(const Call& c) { (void)c;     Value __103896 = c[0]; Value a2_103897 = c[1]; Value b_103898 = c[2]; Value c2_103899 = c[3]; 
return add(TX(533), ({ const Value t255900 = ({ const Value t255898 = listed({a2_103897, b_103898, c2_103899}); ({ const Value t255899[] = {Value(function(w18201, "", 1, {}, 2))}; invoke(t255898, NM(16), SITE(165453), t255899, uint32_t(1)); }); }); ({ const Value t255901[] = {TX(2)}; invoke(t255900, NM(17), SITE(165454), t255901, uint32_t(1)); }); }));
}
// X 154888
Value f18279(Value q2_104381, Value box10_104365, Value K_104363, Value s2_104367, Value k_104368) { 
return ({ Value t256980 = ({ Value t256979 = get(box10_104365, NM(7), SITE(166386)); add(t256979, Value(({ Value t256978 = get(box10_104365, NM(4), SITE(166387)); (num(t256978) * num(get(K_104363, NM(54), SITE(166388)))); }))); }); add(t256980, Value(((num(q2_104381) - num(s2_104367)) * num(k_104368)))); });
}
// function 157956
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     Value b_105750 = c[0]; 
return ({ const Value t261131 = get(b_105750, NM(3930), SITE(170796)); truthy(t261131) ? t261131 : Value(({ Value t261130 = get(b_105750, NM(527), SITE(170797)); less(t261130, Value(G.ON2_5014), 1); })); });
}
// signed 158845
Value w18628(const Call& c) { (void)c;     Value x_105855 = c[0]; 
return Value(equal(get(get(x_105855, NM(248), SITE(171048)), NM(2072), SITE(171049)), TX(1558)));
}
// lines 159243
Value w18750(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3237), TX(15054), TX(3046)}), listed({TX(2), glue({({ const Value t261471[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261471, uint32_t(1)); }), TX(2873)})}), listed({TX(3237), TX(15055), TX(3046)}), listed({TX(2), TX(15056)}), listed({TX(3237), TX(15057), TX(3046)}), listed({TX(2), TX(15058)}), listed({TX(3237), TX(15059), TX(3046)}), listed({TX(3237), TX(15060), TX(3046)})});
}
// act 159317
Value w18777(const Call& c) { (void)c;     Value x_105986 = c[0]; Value k_105987 = c[1]; 
if (equal(k_105987, TX(15122))) {
(void)({ Value t261490 = get(x_105986, NM(202), SITE(171176)); ({ const double t261489 = ({ const double t261488 = 1.0; set(get(x_105986, NM(202), SITE(171174)), NM(3992), Value(t261488), SITE(171175)); t261488; }); set(t261490, NM(2079), Value(t261489), SITE(171177)); t261489; }); });
}
(void)({ const Value t261491 = k_105987; set(get(x_105986, NM(202), SITE(171178)), NM(3995), t261491, SITE(171179)); t261491; });
return undefined;
}
// between5 159982
Value w18922(const Call& c) { (void)c;     Value s2_106143 = c[0]; Value a2_106144 = c[1]; Value b_106145 = c[2]; 
return add(a2_106144, Value(({ double t261635 = (num(b_106145) - num(a2_106144)); (t261635 * f5326(s2_106143)); })));
}
// flat9 160337
Value w18988(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106276 = c[0]; Value e_106277 = c[1]; Value t261841 = c[2]; if (t261841.undef()) t261841 = Value(2.0); Value dist_106278 = t261841; 
return ({ const bool t261846 = (equal(dist_106278, Value(2.0)) && !truthy(({ Value t261843; t261843 = ({ const Value t261844 = get(s2_106276, NM(2062), SITE(171568)); if (t261844.none()) goto L261842; get(t261844, NM(49), SITE(171569)); }); L261842: t261843; }))); !t261846 ? Value(t261846) : ({ const Value t261845[] = {e_106277}; call(G.atHome_5163, undefined, t261845, uint32_t(1)); }); });
}
// noRuns 160357
Value w18998(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106305 = c[0]; Value t261896 = c[1]; if (t261896.undef()) t261896 = Value(2.0); Value dist_106306 = t261896; Value t261897 = c[2]; if (t261897.undef()) t261897 = TX(2); Value ground5_106307 = t261897; 
Value l_106308 = ({ const Value t261902 = ({ const Value t261901 = ({ Value t261899; t261899 = ({ const Value t261900 = car3_106305; if (t261900.none()) goto L261898; get(t261900, NM(1993), SITE(171600)); }); L261898: t261899; }); truthy(t261901) ? t261901 : Value(array()); }); ({ const Value t261903[] = {Value(function(w18999, "", 1, {}, 2))}; invoke(t261902, NM(53), SITE(171601), t261903, uint32_t(1)); }); }); Value same_106309 = ({ const Value t261904 = l_106308; ({ const Value t261905[] = {Value(function(w19000, "", 1, {dist_106306}, 2))}; invoke(t261904, NM(53), SITE(171602), t261905, uint32_t(1)); }); }); Value here3_106310 = ({ const Value t261906 = same_106309; ({ const Value t261907[] = {Value(function(w19001, "", 1, {ground5_106307}, 2))}; invoke(t261906, NM(53), SITE(171603), t261907, uint32_t(1)); }); });
if (!truthy(lengthOf(l_106308, SITE(171604)))) {
return glue({TX(15566), ({ const Value t261908[] = {({ Value t261910; t261910 = ({ const Value t261911 = car3_106305; if (t261911.none()) goto L261909; get(t261911, NM(141), SITE(171605)); }); L261909: t261910; })}; call(G.ride5_5085, undefined, t261908, uint32_t(1)); }), TX(15567)});
}
if (!truthy(lengthOf(same_106309, SITE(171606)))) {
return glue({TX(15568), element(G.OVER4_5168, dist_106306), TX(2873)});
}
if (!truthy(lengthOf(here3_106310, SITE(171607)))) {
return (equal(ground5_106307, TX(14325)) ? TX(15569) : TX(15570));
}
return (truthy(({ const Value t261912 = here3_106310; ({ const Value t261913[] = {Value(function(w19002, "", 1, {}, 2))}; invoke(t261912, NM(56), SITE(171608), t261913, uint32_t(1)); }); })) ? TX(15571) : TX(15572));
}
// beats 160424
Value w19014(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106333 = c[0]; Value x_106334 = c[1]; Value y_106335 = c[2]; Value bracket_106336 = c[3]; 
return (truthy(get(({ const Value t261946[] = {({ const Value t261947[] = {s2_106333, x_106334, Value(2.0), made(SHAPE(2545), {bracket_106336})}; call(G.theirRun_7360, undefined, t261947, uint32_t(4)); }), ({ const Value t261948[] = {s2_106333, y_106335, Value(2.0), made(SHAPE(2545), {bracket_106336})}; call(G.theirRun_7360, undefined, t261948, uint32_t(4)); }), made(SHAPE(2545), {bracket_106336})}; call(G.decide_7359, undefined, t261946, uint32_t(3)); }), NM(299), SITE(171640))) ? x_106334 : y_106335);
}
// dealer 160481
Value w19034(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106368 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t262014[] = {car3_106368}; call(G.told3_5196, undefined, t262014, uint32_t(1)); })))));
}
// function 161081
Value w19187(const Call& c) { (void)c;   const Value id_106538 = c.fn->held_()[0];  Value x_106544 = c[0]; 
return Value(({ Value t262372 = get(x_106544, NM(50), SITE(171963)); equal(t262372, Value(num(id_106538))); }));
}
// scenelater 161497
Value w19237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106711 = c[0]; Value id_106712 = c[1]; 
(void)({ const Value t263039[] = {s2_106711}; call(G.free2_5247, undefined, t263039, uint32_t(1)); });
if (truthy(get(s2_106711, NM(2062), SITE(172422)))) {
(void)({ const Value t263040 = id_106712; set(get(s2_106711, NM(2062), SITE(172423)), NM(2025), t263040, SITE(172424)); t263040; });
}
return undefined;
}
// otherBuilder 162098
Value w19308(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106867 = c[0]; Value car3_106868 = c[1]; 
double mine5_106869 = f5343(car3_106868, undefined, undefined); Value near13_106870 = ({ const Value t263615 = ({ Arr* t263614 = array(10); spread(t263614, get(get(G.GROUPS2_5108, NM(2098), SITE(172916)), NM(1431), SITE(172917))); t263614->push(Value(0.0)); t263614->push(Value(1.0)); t263614->push(Value(6.0)); t263614->push(Value(7.0)); t263614->push(Value(9.0)); t263614->push(Value(10.0)); t263614->push(Value(11.0)); t263614->push(Value(21.0)); t263614->push(Value(22.0)); Value{t263614}; }); ({ const Value t263616[] = {Value(function(w19309, "", 1, {Value(mine5_106869)}, 2))}; invoke(t263615, NM(53), SITE(172918), t263616, uint32_t(1)); }); }); Value i_106871 = ({ const Value t263617[] = {s2_106867, (truthy(lengthOf(near13_106870, SITE(172920))) ? near13_106870 : listed({get(car3_106868, NM(141), SITE(172919))}))}; call(G.pick4_5064, undefined, t263617, uint32_t(2)); });
return made(SHAPE(835), {i_106871, ({ const Value t263618[] = {Value(({ double t263620 = (mine5_106869 * num(({ const Value t263619[] = {s2_106867, Value(0.965), Value(1.05)}; call(G.between5_5065, undefined, t263619, uint32_t(3)); }))); (t263620 / num(element(get(element(G.T4_5075, i_106871), NM(1938), SITE(172921)), 2.0))); }))}; call(G.r3_5057, undefined, t263618, uint32_t(1)); })});
}
// hopeOf 162907
Value w19337(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106934 = c[0]; Value c2_106935 = c[1]; Value dist_106936 = c[2]; 
Value m3_106937 = ({ const Value t263746[] = {s2_106934, get(c2_106935, NM(141), SITE(173045)), dist_106936}; call(G.markOf_5308, undefined, t263746, uint32_t(3)); }); Value e_106938 = ({ const Value t263747[] = {c2_106935, dist_106936}; call(G.expected_5167, undefined, t263747, uint32_t(2)); });
return glue({TX(15913), ({ const Value t263748[] = {m3_106937}; call(G.sec5_5061, undefined, t263748, uint32_t(1)); }), TX(3550), (less(e_106938, m3_106937, 2) ? TX(15914) : (less(e_106938, Value((num(m3_106937) * 1.008)), 2) ? TX(15915) : glue({TX(15916), ({ const Value t263749[] = {Value((num(e_106938) - num(m3_106937)))}; call(G.sec5_5061, undefined, t263749, uint32_t(1)); }), TX(15917)}))), TX(231)});
}
// short 163221
Value w19503(const Call& c) { Globals& G = *now_; (void)c;     Value i_107253 = c[0]; 
return ({ const Value t265167[] = {i_107253}; call(G.shortK_5162, undefined, t265167, uint32_t(1)); });
}
// function 163764
Value w19574(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107430 = c.fn->held_()[0]; const Value u_107431 = c.fn->held_()[1];  Value q2_107432 = c[0]; Value i_107433 = c[1]; 
return Value(double(i32(num(({ const Value t265735[] = {q2_107432, element(b_107430, i_107433), u_107431}; call(G.mix6_1758, undefined, t265735, uint32_t(3)); }))) | i32(0.0)));
}
// function 164149
Value w19594(const Call& c) { (void)c;     Value c2_107473 = c[0]; 
return ({ const Value t265816 = c2_107473; ({ const Value t265817[] = {TX(3863), Value(function(w19595, "", 1, {c2_107473}, 2))}; invoke(t265816, NM(2286), SITE(175338), t265817, uint32_t(2)); }); });
}
// function 164192
Value w19612(const Call& c) { (void)c;   const double L3_107501 = num(c.fn->held_()[0]); const Value c2_107499 = c.fn->held_()[1]; const double a2_107500 = num(c.fn->held_()[2]);  Value p_107504 = c[0]; 
return ({ const Value t265885 = p_107504; ({ const Value t265886[] = {Value(0.0), Value(0.0), Value(function(w19613, "", 1, {Value(L3_107501), c2_107499}, 2)), Value(a2_107500)}; invoke(t265885, NM(458), SITE(175433), t265886, uint32_t(4)); }); });
}
// things 164831
Value w19726(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5453;
}
// lies2 164863
Value w19737(const Call& c) { (void)c;     Value t_107771 = c[0]; Value who3_107772 = c[1]; Value x_107773 = c[2]; Value d_107774 = c[3]; Value t266518 = c[4]; if (t266518.undef()) t266518 = Value(object()); Value o_107775 = t266518; 
return ({ Obj* t266519 = object(7); t266519->put(NM(696), who3_107772); t266519->put(NM(7), x_107773); t266519->put(NM(145), d_107774); t266519->put(NM(144), TX(16460)); t266519->put(NM(153), t_107771); t266519->put(NM(1019), Value(1.0)); copyInto(t266519, o_107775); Value{t266519}; });
}
// dim 166117
Value w19945(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_108210 = c.fn->held_()[0]; const Value d_108211 = c.fn->held_()[1]; const Value dusk5_108212 = c.fn->held_()[2];  Value c2_108214 = c[0]; Value t267685 = c[1]; if (t267685.undef()) t267685 = Value(1.0); Value a2_108215 = t267685; 
return ({ const Value t267686[] = {({ const Value t267688 = (equal(Value(kindOf(c2_108214)), TX(112)) ? ({ const Value t267687[] = {c2_108214}; call(G.hex12_5480, undefined, t267687, uint32_t(1)); }) : c2_108214); ({ const Value t267689[] = {Value(function(w19946, "", 2, {lamps3_108210, d_108211, dusk5_108212}, 2))}; invoke(t267688, NM(16), SITE(176843), t267689, uint32_t(1)); }); }), a2_108215}; call(G.css11_5479, undefined, t267686, uint32_t(2)); });
}
// at 167420
Value w20068(const Call& c) { Globals& G = *now_; (void)c;   const Value g_108534 = c.fn->held_()[0]; const Value t0_108536 = c.fn->held_()[1]; const Value t1_108537 = c.fn->held_()[2]; const double x_108533 = num(c.fn->held_()[3]); const Value P15_108532 = c.fn->held_()[4]; const Value h4_108535 = c.fn->held_()[5];  Value t_108538 = c[0]; 
Value m3_108539 = ({ const Value t268637 = g_108534; ({ const Value t268638[] = {t_108538}; invoke(t268637, NM(54), SITE(177583), t268638, uint32_t(1)); }); }); Value run9_108540 = ({ const Value t268639[] = {t_108538, add(t0_108536, Value(5.9)), add(t0_108536, Value(10.0))}; call(G.on5_5496, undefined, t268639, uint32_t(3)); }); Value a2_108541 = (less(t_108538, t0_108536, 0) ? (truthy(m3_108539) ? add(get(m3_108539, NM(7), SITE(177584)), Value(0.86)) : Value((-99.0))) : Value((less(t_108538, t1_108537, 0) ? (Jmax((x_108533 - 0.35), num(add(get(P15_108532, NM(12), SITE(177585)), Value(0.42)))) + 0.86) : (truthy(m3_108539) ? (num(get(m3_108539, NM(7), SITE(177586))) - 0.86) : (-99.0)))));
return made(SHAPE(2679), {({ const Value t268640 = h4_108535; ({ const Value t268641[] = {t_108538}; invoke(t268640, NM(54), SITE(177587), t268641, uint32_t(1)); }); }), listed({m3_108539}), made(SHAPE(240), {run9_108540}), (less(a2_108541, Value((-90.0)), 1) ? listed({Value(function(w20069, "", 1, {a2_108541, t_108538, run9_108540, t1_108537}, 2))}) : Value(array()))});
}
// function 169842
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109335 = c[0]; 
const Value t270567 = c2_109335; needObject(t270567); Value P15_109336 = get(t270567, NM(794), SITE(178858)); Value x_109337 = add(get(get(get(P15_109336, NM(54), SITE(178859)), NM(4082), SITE(178860)), NM(7), SITE(178861)), Value(0.2)); Value w_109338 = ({ const Value t270568[] = {TX(2958), get(P15_109336, NM(476), SITE(178862)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270568, uint32_t(3)); });
(void)({ const Value t270581 = ({ const Value t270579 = ({ const Value t270577 = ({ const Value t270575 = ({ const Value t270573 = ({ const Value t270571 = ({ const Value t270569 = w_109338; ({ const Value t270570[] = {x_109337, Value(1.0)}; invoke(t270569, NM(1062), SITE(178863), t270570, uint32_t(2)); }); }); ({ const Value t270572[] = {Value((-1.0))}; invoke(t270571, NM(801), SITE(178864), t270572, uint32_t(1)); }); }); ({ const Value t270574[] = {TX(1086), Value(1.2), made(SHAPE(914), {Value(1.0)})}; invoke(t270573, NM(1066), SITE(178865), t270574, uint32_t(3)); }); }); ({ const Value t270576[] = {TX(361), Value(1.8), made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t270575, NM(1066), SITE(178866), t270576, uint32_t(3)); }); }); ({ const Value t270578[] = {TX(1086), Value(1.6)}; invoke(t270577, NM(1066), SITE(178867), t270578, uint32_t(2)); }); }); ({ const Value t270580[] = {get(P15_109336, NM(476), SITE(178868)), Value(1.0)}; invoke(t270579, NM(1062), SITE(178869), t270580, uint32_t(2)); }); }); invoke(t270581, NM(76), SITE(178870), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109338, NM(153), SITE(178871)), listed({listed({Value(3.2), TX(2958), TX(16920)})}), Value(array()), Value(function(w20366, "at", 1, {w_109338}, 2))});
}
// function 169865
Value w20371(const Call& c) { (void)c;     Value c2_109356 = c[0]; 
return get(get(c2_109356, NM(452), SITE(178916)), NM(1072), SITE(178917));
}
// function 169952
Value w20404(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170093
Value w20425(const Call& c) { (void)c;     Value r_109458 = c[0]; 
if (!truthy(get(r_109458, NM(1251), SITE(179125)))) {
throw Thrown{get(r_109458, NM(2704), SITE(179126))};
}
return ({ const Value t270868 = r_109458; invoke(t270868, NM(1252), SITE(179127), nullptr, uint32_t(0)); });
}
// function 170417
Value w20454(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109540 = c.fn->held_()[0];  Value e_109541 = c[0]; 
(void)({ const Value t271153 = get(self, NM(554), SITE(179385)); ({ const Value t271154[] = {id_109540}; invoke(t271153, NM(528), SITE(179386), t271154, uint32_t(1)); }); });
(void)({ const Value t271156 = add(({ const Value t271155 = global(NM(541), SITE(179387)); invoke(t271155, NM(577), SITE(179388), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1595), t271156, SITE(179389)); t271156; });
(void)({ const Value t271157 = global(NM(2352), SITE(179390)); ({ const Value t271158[] = {TX(16934), e_109541}; invoke(t271157, NM(32), SITE(179391), t271158, uint32_t(2)); }); });
return undefined;
}
// save 170756
Value w20496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t271644; t271644 = ({ const Value t271645 = get(self, NM(2267), SITE(179852)); const Value t271646 = get(t271645, NM(35), SITE(179853)); if (t271646.none()) goto L271643; ({ const Value t271647[] = {get(self, NM(2694), SITE(179854))}; call(t271646, t271645, t271647, uint32_t(1)); }); }); L271643: t271644; });
return undefined;
}
// things 170936
Value w20527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_109747 = get(self, NM(561), SITE(180204));
if (!truthy(V5_109747)) {
return Value(array());
}
Value l_109748 = ({ const Value t271998 = ({ const Value t271996 = get(get(self, NM(474), SITE(180205)), NM(467), SITE(180206)); ({ const Value t271997[] = {Value(function(w20528, "", 1, {}, 2))}; invoke(t271996, NM(53), SITE(180207), t271997, uint32_t(1)); }); }); ({ const Value t271999[] = {Value(function(w20529, "", 1, {V5_109747}, 2))}; invoke(t271998, NM(16), SITE(180208), t271999, uint32_t(1)); }); });
if (truthy(({ Value t272001; t272001 = ({ const Value t272003 = ({ Value t272002 = G.PLACE5_5584; element(t272002, get(self, NM(446), SITE(180209))); }); if (t272003.none()) goto L272000; get(t272003, NM(1399), SITE(180210)); }); L272000: t272001; }))) {
(void)({ const Value t272004 = l_109748; ({ Arr* t272005 = array(1); spread(t272005, ({ const Value t272007 = ({ Value t272006 = G.PLACE5_5584; element(t272006, get(self, NM(446), SITE(180211))); }); ({ const Value t272008[] = {self}; invoke(t272007, NM(1399), SITE(180212), t272008, uint32_t(1)); }); })); const Value t272005r = invoke(t272004, NM(2), SITE(180213), t272005->a, uint32_t(t272005->n)); keep(t272005); t272005r; }); });
}
if (equal(get(self, NM(446), SITE(180214)), TX(2956))) {
{
const Value t272013 = listOf(({ const Value t272012 = ({ Value t272010; t272010 = ({ const Value t272011 = get(self, NM(200), SITE(180215)); if (t272011.none()) goto L272009; get(t272011, NM(4046), SITE(180216)); }); L272009: t272010; }); truthy(t272012) ? t272012 : listed({get(get(self, NM(474), SITE(180217)), NM(1584), SITE(180218)), Value(2.0)}); })); Value a2_109751 = element(t272013, 0.0); Value b_109752 = element(t272013, 1.0);
(void)({ const Value t272014 = l_109748; ({ const Value t272015[] = {made(SHAPE(2659), {TX(16943), Value(({ Value t272018 = ({ const Value t272016 = V5_109747; ({ const Value t272017[] = {a2_109751}; invoke(t272016, NM(114), SITE(180219), t272017, uint32_t(1)); }); }); (num(t272018) - (0.12 * num(get(V5_109747, NM(164), SITE(180220))))); })), Value(({ Value t272020 = get(V5_109747, NM(119), SITE(180221)); (num(t272020) - ({ Value t272019 = add(b_109752, Value(0.12)); (num(t272019) * num(get(V5_109747, NM(164), SITE(180222)))); })); })), Value((0.24 * num(get(V5_109747, NM(164), SITE(180223))))), Value((0.3 * num(get(V5_109747, NM(164), SITE(180224)))))}), made(SHAPE(2659), {TX(955), ({ const Value t272021 = V5_109747; ({ const Value t272022[] = {add(element(get(get(self, NM(474), SITE(180225)), NM(402), SITE(180226)), 1.0), Value(0.2))}; invoke(t272021, NM(114), SITE(180227), t272022, uint32_t(1)); }); }), ({ Value t272023 = get(V5_109747, NM(8), SITE(180228)); add(t272023, Value((0.3 * num(get(V5_109747, NM(164), SITE(180229)))))); }), Value((1.3 * num(get(V5_109747, NM(164), SITE(180230))))), Value((1.1 * num(get(V5_109747, NM(164), SITE(180231)))))}), made(SHAPE(2659), {TX(2672), ({ const Value t272024 = V5_109747; ({ const Value t272025[] = {element(get(get(self, NM(474), SITE(180232)), NM(402), SITE(180233)), 0.0)}; invoke(t272024, NM(114), SITE(180234), t272025, uint32_t(1)); }); }), ({ Value t272026 = get(V5_109747, NM(8), SITE(180235)); add(t272026, Value((0.1 * num(get(V5_109747, NM(164), SITE(180236)))))); }), Value((3.3 * num(get(V5_109747, NM(164), SITE(180237))))), Value((1.4 * num(get(V5_109747, NM(164), SITE(180238)))))})}; invoke(t272014, NM(2), SITE(180239), t272015, uint32_t(3)); }); });
(void)({ const Value t272027 = get(get(self, NM(474), SITE(180240)), NM(288), SITE(180241)); ({ const Value t272028[] = {Value(function(w20530, "", 2, {l_109748, V5_109747}, 2))}; invoke(t272027, NM(21), SITE(180242), t272028, uint32_t(1)); }); });
}
}
return ({ const Value t272029 = l_109748; ({ const Value t272030[] = {Value(function(w20531, "", 1, {V5_109747}, 2))}; invoke(t272029, NM(53), SITE(180243), t272030, uint32_t(1)); }); });
}
// function 171037
Value w20548(const Call& c) { (void)c;     Value q3_109807 = c[0]; 
return Value(equal(get(q3_109807, NM(50), SITE(180486)), TX(16960)));
}
// floor9 171086
Value f20554(Value f3_109852, Value p_109835, Value X_109836, Value V5_109815) { 
return ({ const Value t272545 = p_109835; ({ const Value t272546[] = {({ const Value t272547[] = {Value(0.0)}; call(X_109836, undefined, t272547, uint32_t(1)); }), get(V5_109815, NM(8), SITE(180742)), f3_109852}; invoke(t272545, NM(54), SITE(180743), t272546, uint32_t(3)); }); });
}
Value w20554(const Call& c) { (void)c; const Value p_109835 = c.fn->held_()[0]; const Value X_109836 = c.fn->held_()[1]; const Value V5_109815 = c.fn->held_()[2]; return Value(f20554(c[0], p_109835, X_109836, V5_109815)); }
// load 171347
Value w20600(const Call& c) { (void)c;   const Value app_110000 = c.fn->held_()[0];   
return ({ const Value t272831 = get(app_110000, NM(1555), SITE(181040)); ({ const Value t272832[] = {TX(1467), Value(object())}; invoke(t272831, NM(197), SITE(181041), t272832, uint32_t(2)); }); });
}
// function 171423
Value w20629(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_110051 = c.fn->held_()[0]; const Value next3_110049 = c.fn->held_()[1]; const Value id_110050 = c.fn->held_()[2]; const Value act5_110052 = c.fn->held_()[3]; const Value o_110053 = c.fn->held_()[4];   
(void)({ const Value t273003 = self; ({ const Value t273004[] = {room8_110051}; invoke(t273003, NM(1073), SITE(181213), t273004, uint32_t(1)); }); });
(void)({ Value t273007 = get(self, NM(388), SITE(181220)); ({ const Value t273006 = (truthy(({ const Value t273005 = get(get(self, NM(388), SITE(181216)), NM(214), SITE(181217)); !truthy(t273005) ? t273005 : Value(equal(get(get(self, NM(388), SITE(181218)), NM(446), SITE(181219)), room8_110051)); })) ? get(get(self, NM(388), SITE(181214)), NM(214), SITE(181215)) : null); set(t273007, NM(214), t273006, SITE(181221)); t273006; }); });
if (!truthy(({ const Value t273008 = self; ({ const Value t273009[] = {next3_110049, id_110050, Value(true)}; invoke(t273008, NM(477), SITE(181222), t273009, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t273010 = get(self, NM(388), SITE(181223)); invoke(t273010, NM(334), SITE(181224), nullptr, uint32_t(0)); });
Value c2_110054 = ({ const Value t273011 = get(next3_110049, NM(1431), SITE(181225)); ({ const Value t273012[] = {Value(function(w20630, "", 1, {id_110050}, 2))}; invoke(t273011, NM(381), SITE(181226), t273012, uint32_t(1)); }); }); bool stays2_110055 = (!!truthy(c2_110054) && ({ Value t273015 = get(c2_110054, NM(581), SITE(181227)); less(t273015, ({ double t273014 = ({ double t273013 = (num(get(next3_110049, NM(422), SITE(181228))) - 1.0); (t273013 * G.WEEKS_5053); }); add(Value(t273014), get(next3_110049, NM(1981), SITE(181229))); }), 1); }));
(void)({ const Value t273016 = get(self, NM(388), SITE(181230)); ({ const Value t273017[] = {act5_110052, ({ Obj* t273018 = object(3); copyInto(t273018, o_110053); t273018->put(NM(4099), Value(stays2_110055)); t273018->put(NM(1004), Value(function(w20631, "done", 0, {self}, 2))); Value{t273018}; })}; invoke(t273016, NM(2055), SITE(181231), t273017, uint32_t(2)); }); });
(void)({ const Value t273019 = self; invoke(t273019, NM(2032), SITE(181232), nullptr, uint32_t(0)); });
return undefined;
}
// pools4 172288
Value w20771(const Call& c) { (void)c;     Value p_110418 = c[0]; Value l_110419 = c[1]; 
for (Walk t273848(l_110419); t273848.next();) { const Value t273849 = listOf(t273848.now()); Value a2_110420 = element(t273849, 0.0); Value y_110421 = element(t273849, 1.0); Value r_110422 = element(t273849, 2.0);
(void)({ const Value t273850 = p_110418; ({ const Value t273851[] = {Value(0.5), Value(function(w20772, "", 0, {p_110418, r_110422, a2_110420, y_110421}, 2))}; invoke(t273850, NM(1126), SITE(181903), t273851, uint32_t(2)); }); });
}
return undefined;
}
// live 172362
Value w20780(const Call& c) { (void)c;      
return undefined;
}
// grip 174380
Value w21041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111574 = c[0]; Value a2_111575 = c[1]; 
if (((({ double t276909 = (num(get(a2_111575, NM(8), SITE(184175))) - 0.156); (t276909 > G.TOP11_5831); }) || ({ Value t276910 = get(a2_111575, NM(7), SITE(184176)); less(t276910, Value((G.TIN6_5830 - 0.1)), 0); })) || ({ Value t276911 = get(a2_111575, NM(7), SITE(184177)); less(t276911, Value((G.TIN6_5830 + 0.1)), 1); }))) {
(void)({ const Value t276912 = self; ({ const Value t276913[] = {p_111574, a2_111575}; invoke(t276912, NM(1482), SITE(184178), t276913, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_111575, NM(530), SITE(184179)))), TX(1839))) {
{
(void)({ const Value t276914 = get(p_111574, NM(7), SITE(184180)); invoke(t276914, NM(35), SITE(184181), nullptr, uint32_t(0)); });
(void)({ const Value t276915 = get(p_111574, NM(7), SITE(184182)); invoke(t276915, NM(180), SITE(184183), nullptr, uint32_t(0)); });
(void)({ const Value t276916 = get(p_111574, NM(7), SITE(184184)); ({ const Value t276917[] = {Value((-1.0)), Value((G.TOP11_5831 + 0.004)), Value(4.0), Value(1.0)}; invoke(t276916, NM(245), SITE(184185), t276917, uint32_t(4)); }); });
(void)({ const Value t276918 = get(p_111574, NM(7), SITE(184186)); invoke(t276918, NM(317), SITE(184187), nullptr, uint32_t(0)); });
(void)({ const Value t276919 = self; ({ const Value t276920[] = {p_111574, a2_111575}; invoke(t276919, NM(1482), SITE(184188), t276920, uint32_t(2)); }); });
(void)({ const Value t276921 = get(p_111574, NM(7), SITE(184189)); invoke(t276921, NM(40), SITE(184190), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// lit7 174604
Value f21065(Value u_111701, Value v_111702, Value rx_111703, Value ry_111704, Value col_111705, double al_111706, Value y_111693, double X02_111686, Value g_111674, double X_111681, double n3_111689, double Y02_111687, double Y_111682) { 
return ({ double t277279 = ((((X02_111686 + (num(u_111701) * num(g_111674))) - X_111681) / n3_111689) + 1.0); double t277280 = ((((Y02_111687 - (num(v_111702) * num(g_111674))) - Y_111682) / n3_111689) + 1.0); double t277281 = ((num(rx_111703) * num(g_111674)) / n3_111689); f1856(y_111693, Value(t277279), Value(t277280), Value(t277281), Value(((num(ry_111704) * num(g_111674)) / n3_111689)), col_111705, Value(al_111706)); });
}
// back 175065
Value w21124(const Call& c) { Globals& G = *now_; (void)c;     Value p_112006 = c[0]; 
(void)({ const Value t277889 = p_112006; ({ const Value t277890[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4207), Value(0.0)}; invoke(t277889, NM(158), SITE(184688), t277890, uint32_t(6)); }); });
{ double i_112007 = 0.0;
for (; (i_112007 < 40.0); (i_112007 = (i_112007 + 1.0))) {
(void)({ const Value t277892 = p_112006; ({ const Value t277893[] = {Value((num(({ const Value t277894[] = {Value(1.0), Value(i_112007)}; call(G.hash_260, undefined, t277894, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t277895[] = {Value(2.0), Value(i_112007)}; call(G.hash_260, undefined, t277895, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t277896[] = {Value(3.0), Value(i_112007)}; call(G.hash_260, undefined, t277896, uint32_t(2)); })), Value(0.012), TX(17550), Value(0.0)}; invoke(t277892, NM(158), SITE(184689), t277893, uint32_t(6)); }); });
} }
(void)({ const Value t277897 = p_112006; ({ const Value t277898[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4232)}; invoke(t277897, NM(158), SITE(184690), t277898, uint32_t(5)); }); });
for (Walk t277899(listed({listed({Value(0.9), TX(17551)}), listed({Value(0.76), TX(17551)}), listed({Value(0.62), TX(17551)}), listed({Value(0.48), TX(17552)}), listed({Value(0.34), TX(17553)})})); t277899.next();) { const Value t277900 = listOf(t277899.now()); Value y_112008 = element(t277900, 0.0); Value c2_112009 = element(t277900, 1.0);
{
(void)({ const Value t277901 = p_112006; ({ const Value t277902[] = {Value(9.6), Value((num(y_112008) - 0.06)), Value(0.27), Value(0.12), TX(17554), G.INK21_5868, Value(0.02)}; invoke(t277901, NM(158), SITE(184691), t277902, uint32_t(7)); }); });
(void)({ const Value t277903 = p_112006; ({ const Value t277904[] = {Value(9.67), y_112008, Value(0.04), c2_112009, Value(0.0)}; invoke(t277903, NM(143), SITE(184692), t277904, uint32_t(5)); }); });
(void)({ const Value t277905 = p_112006; ({ const Value t277906[] = {Value(9.8), y_112008, Value(0.04), c2_112009, Value(0.0)}; invoke(t277905, NM(143), SITE(184693), t277906, uint32_t(5)); }); });
}
}
return undefined;
}
// back 175355
Value w21177(const Call& c) { Globals& G = *now_; (void)c;     Value p_112130 = c[0]; 
(void)({ const Value t278170[] = {p_112130, Value(1.5), Value(0.42)}; call(G.board9_5900, undefined, t278170, uint32_t(3)); });
(void)({ const double t278171 = 0.4; set(get(p_112130, NM(7), SITE(184796)), NM(30), Value(t278171), SITE(184797)); t278171; });
(void)({ const Value t278172 = p_112130; ({ const Value t278173[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6374), Value(0.006)}; invoke(t278172, NM(196), SITE(184798), t278173, uint32_t(7)); }); });
(void)({ const double t278174 = 1.0; set(get(p_112130, NM(7), SITE(184799)), NM(30), Value(t278174), SITE(184800)); t278174; });
(void)({ const Value t278175 = p_112130; ({ const Value t278176[] = {Value(1.27), Value(0.1), Value(function(w21178, "", 1, {}, 2))}; invoke(t278175, NM(458), SITE(184801), t278176, uint32_t(3)); }); });
(void)({ const Value t278177 = p_112130; ({ const Value t278178[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4232), Value(0.004)}; invoke(t278177, NM(204), SITE(184802), t278178, uint32_t(3)); }); });
(void)({ const Value t278179 = p_112130; ({ const Value t278180[] = {Value(0.4), Value(0.07), Value(function(w21179, "", 1, {}, 2)), Value(0.25)}; invoke(t278179, NM(458), SITE(184803), t278180, uint32_t(4)); }); });
return undefined;
}
// function 175868
Value w21262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112350 = c[0]; 
(void)({ const Value t278880 = p2_112350; ({ const Value t278881[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4744), G.INK21_5868, Value(0.01)}; invoke(t278880, NM(158), SITE(185063), t278881, uint32_t(7)); }); });
(void)({ const Value t278882 = p2_112350; ({ const Value t278883[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t278882, NM(158), SITE(185064), t278883, uint32_t(7)); }); });
return undefined;
}
// function 176102
Value w21301(const Call& c) { (void)c;     const Value t279176 = listOf(c[0]); Value t_112441 = element(t279176, 0.0); Value n3_112442 = element(t279176, 1.0); Value v_112443 = element(t279176, 2.0); Value s2_112444 = element(t279176, 3.0); Value b_112445 = element(t279176, 4.0); Value till2_112446 = element(t279176, 5.0); 
return listed({t_112441, n3_112442, Value((num(v_112443) - 3.0)), s2_112444, b_112445, till2_112446});
}
// SHED 176685
Value w21367(const Call& c) { (void)c;     Value wet7_112730 = c[0]; 
return made(SHAPE(2849), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_112730) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_112730) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_112730) ? listed({listed({Value(0.0), TX(7108), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1844), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4470), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17826), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w21368, "back", 3, {wet7_112730}, 2)), Value(function(w21369, "live", 3, {wet7_112730}, 2)), Value(function(w21371, "over", 1, {}, 2))});
}
// home 177369
Value w21487(const Call& c) { (void)c;      
return made(SHAPE(2849), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4475), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17999), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w21488, "back", 4, {}, 2)), Value(function(w21491, "live", 3, {}, 2)), Value(function(w21493, "over", 1, {}, 2))});
}
// there 177481
Value w21508(const Call& c) { (void)c;      
return f6362(2.0);
}
// function 177949
Value w21588(const Call& c) { Globals& G = *now_; (void)c;   const double x_113311 = num(c.fn->held_()[0]); const double y_113309 = num(c.fn->held_()[1]);  Value p2_113312 = c[0]; 
return f6350(p2_113312, TX(800), Value(x_113311), Value((y_113309 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5975, NM(2082), SITE(186296)));
}
// what 178146
Value w21631(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113453 = c[0]; Value h4_113454 = c[1]; 
(void)({ const Value t281789 = p2_113453; ({ const Value t281790[] = {add(element(h4_113454, 0.0), Value(0.055)), Value((num(element(h4_113454, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17484), G.INK22_5923, Value(0.012), Value(0.003)}; invoke(t281789, NM(158), SITE(186456), t281790, uint32_t(8)); }); });
(void)({ const Value t281791 = p2_113453; ({ const Value t281792[] = {add(element(h4_113454, 0.0), Value(0.055)), add(element(h4_113454, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1747), G.INK22_5923, Value(0.006), Value(0.003)}; invoke(t281791, NM(158), SITE(186457), t281792, uint32_t(8)); }); });
return undefined;
}
// live 178527
Value w21712(const Call& c) { Globals& G = *now_; (void)c;     Value p_113697 = c[0]; Value t_113698 = c[1]; Value q3_113699 = c[2]; 
Value e_113700 = ({ Value t282360; t282360 = ({ const Value t282363 = ({ const Value t282362 = ({ const Value t282361 = get(q3_113699, NM(329), SITE(186726)); if (t282361.none()) goto L282359; get(t282361, NM(78), SITE(186727)); }); if (t282362.none()) goto L282359; get(t282362, NM(2062), SITE(186728)); }); if (t282363.none()) goto L282359; get(t282363, NM(76), SITE(186729)); }); L282359: t282360; }); bool car3_113701 = (!equal(e_113700, TX(3035)) && !equal(e_113700, TX(2470)));
(void)({ double t282369 = (num(({ const Value t282364[] = {q3_113699, Value(1.25)}; call(G.pit2_5970, undefined, t282364, uint32_t(2)); })) - (car3_113701 ? 0.08 : 0.02)); f6342(p_113697, TX(2527), 0.62, Value(t282369), 1.25, made(SHAPE(2936), {t_113698, TX(1252), listed({Value(0.22), Value((-0.34))}), Value(function(w21713, "what", 2, {}, 2)), ({ const Value t282365 = q3_113699; ({ const Value t282366[] = {TX(2527), t_113698}; invoke(t282365, NM(2357), SITE(186730), t282366, uint32_t(2)); }); }), TX(4720), Value((truthy(get(q3_113699, NM(1063), SITE(186731))) ? 1.2 : 0.6)), (truthy(({ const Value t282368 = get(q3_113699, NM(1063), SITE(186732)); !truthy(t282368) ? t282368 : Value(less(({ const Value t282367[] = {q3_113699, t_113698}; call(G.now3_5972, undefined, t282367, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4700) : TX(2)), Value((truthy(get(q3_113699, NM(1063), SITE(186733))) ? (-0.08) : 0.0))})); });
(void)({ const Value t282370[] = {p_113697, t_113698, Value(1.0), Value((num(({ const Value t282371[] = {q3_113699, Value(1.25)}; call(G.pit2_5970, undefined, t282371, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5886, undefined, t282370, uint32_t(5)); });
if (car3_113701) {
{
(void)({ const Value t282372 = p_113697; ({ const Value t282373[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_113699, NM(221), SITE(186734))) * 0.15)), TX(18175), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t282372, NM(158), SITE(186735), t282373, uint32_t(8)); }); });
(void)({ const Value t282374 = p_113697; ({ const Value t282375[] = {Value((-0.1)), Value(((num(get(q3_113699, NM(221), SITE(186736))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4547), Value(0.0)}; invoke(t282374, NM(158), SITE(186737), t282375, uint32_t(6)); }); });
(void)({ const Value t282376 = p_113697; ({ const Value t282377[] = {Value((-0.1)), Value((num(get(q3_113699, NM(221), SITE(186738))) - 0.05)), Value(2.0), Value(0.2), TX(18175), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t282376, NM(158), SITE(186739), t282377, uint32_t(8)); }); });
}
}
return undefined;
}
// function 178539
Value w21716(const Call& c) { Globals& G = *now_; (void)c;     Value p_113710 = c[0]; Value w_113711 = c[1]; Value h4_113712 = c[2]; 
(void)({ const Value t282386[] = {p_113710, w_113711, h4_113712, made(SHAPE(2937), {Value(0.5), Value(0.12)})}; call(G.FAR13_5974, undefined, t282386, uint32_t(4)); });
return undefined;
}
// all 178906
Value w21768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_113859 = 0.0;
(void)({ const bool t282924 = true; set(self, NM(765), Value(t282924), SITE(187253)); t282924; });
while (truthy(({ const Value t282926 = lengthOf(get(self, NM(276), SITE(187254)), SITE(187255)); !truthy(t282926) ? t282926 : Value((({ const double t282925 = n3_113859; n3_113859 = (t282925 + 1.0); t282925; }) < 60.0)); }))) {
{
Value told5_113860 = get(self, NM(2409), SITE(187256));
(void)({ const Value t282927 = self; invoke(t282927, NM(526), SITE(187257), nullptr, uint32_t(0)); });
if (!equal(told5_113860, get(self, NM(2409), SITE(187258)))) {
break;
}
}
}
(void)({ const bool t282928 = false; set(self, NM(765), Value(t282928), SITE(187259)); t282928; });
(void)({ Value t282930; t282930 = ({ const Value t282931 = get(get(self, NM(3636), SITE(187260)), NM(2235), SITE(187261)); if (t282931.none()) goto L282929; invoke(t282931, NM(1085), SITE(187262), nullptr, uint32_t(0)); }); L282929: t282930; });
return undefined;
}
// unseen 180593
Value w22064(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285269 = ({ const Value t285265 = get(G.body2_6013, NM(18), SITE(189642)); ({ const Value t285266[] = {TX(1828)}; invoke(t285265, NM(2414), SITE(189643), t285266, uint32_t(1)); }); }); truthy(t285269) ? t285269 : ({ const Value t285267 = get(G.body2_6013, NM(18), SITE(189644)); ({ const Value t285268[] = {TX(2471)}; invoke(t285267, NM(2414), SITE(189645), t285268, uint32_t(1)); }); }); });
}
// function 181398
Value w22185(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6218, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181870
Value w22350(const Call& c) { Globals& G = *now_; (void)c;     Value k_114762 = c[0]; 
return Value(({ Value t286712 = element(get(G.S36_6039, NM(2427), SITE(190976)), k_114762); equal(t286712, element(G.CONTROLS_6037, k_114762)); }));
}
// quickly 181913
Value w22363(const Call& c) { Globals& G = *now_; (void)c;     Value now4_114774 = c[0]; 
if (((equal(G.sheet9_6243, TX(3248)) && !truthy(get(G.pad2_6356, NM(132), SITE(191035)))) && ({ double t286793 = (num(now4_114774) - num(G.askedAt_6323)); (t286793 > (truthy(G.openK_6248) ? 12000.0 : 6000.0)); }))) {
(void)f6419(G.sheet9_6243, undefined);
}
return undefined;
}
// open9 182501
Value w22438(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287202 = get(G.S36_6039, NM(2406), SITE(191389)); !truthy(t287202) ? t287202 : Value(!truthy(get(({ const Value t287201[] = {TX(4829)}; call(G.__6012, undefined, t287201, uint32_t(1)); }), NM(1093), SITE(191390)))); });
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w22, "roadshape.js:68 function"},
{(const void*)f28, "peoples.js:71 of3"},
{(const void*)f35, "townfolk.js:24 apart"},
{(const void*)f259, "alpsview.js:27 Y"},
{(const void*)w343, "road.js:123 function"},
{(const void*)w376, "road.js:159 function"},
{(const void*)w425, "road.js:49 function"},
{(const void*)w483, "road.js:261 fuelStop"},
{(const void*)f541, "bodylight.js:60 tube"},
{(const void*)f637, "carart.js:1361 hatOf"},
{(const void*)f667, "carart.js:1432 grad"},
{(const void*)f708, "roadcars.js:75 on13"},
{(const void*)w740, "roadkit.js:74 function"},
{(const void*)f741, "roadsolid.js:9 steer"},
{(const void*)f751, "massif.js:21 massif"},
{(const void*)w791, "figure.js:175 function"},
{(const void*)w877, "figure.js:215 gongs"},
{(const void*)w907, "fauna.js:182 function"},
{(const void*)f962, "wildkin.js:79 face"},
{(const void*)f992, "roadyard.js:17 gravel"},
{(const void*)w1004, "stationroom.js:15 function"},
{(const void*)f1137, "restplace.js:63 tree"},
{(const void*)f1138, "restplace.js:64 dark5"},
{(const void*)w1159, "stationlocal.js:53 function"},
{(const void*)g1254, "stationlocal.js:112 function"}, {(const void*)w1254, "stationlocal.js:112 function"},
{(const void*)g1300, "stationlocal.js:134 function"}, {(const void*)w1300, "stationlocal.js:134 function"},
{(const void*)g1475, "stationwild.js:61 function"}, {(const void*)w1475, "stationwild.js:61 function"},
{(const void*)w1503, "stationrest.js:16 function"},
{(const void*)f1817, "clouds.js:185 spot6"},
{(const void*)f1996, "roadpaint.js:75 filled3"},
{(const void*)f1997, "roadpaint.js:75 e"},
{(const void*)f2018, "roadpaint.js:87 run9"},
{(const void*)w2123, "roadview.js:387 function"},
{(const void*)f2316, "roadview.js:731 plate6"},
{(const void*)f2357, "roadview.js:824 low9"},
{(const void*)w2482, "roadview.js:845 function"},
{(const void*)f2494, "roadview.js:878 alone"},
{(const void*)w2648, "nevadaland.js:119 function"},
{(const void*)f2677, "nevadaland.js:168 stucco"},
{(const void*)f2704, "nevadasights.js:168 X"},
{(const void*)w2733, "nevadacity.js:160 function"},
{(const void*)w2754, "africahouses.js:31 back"},
{(const void*)w2890, "asiaview.js:145 function"},
{(const void*)w2908, "asiaview.js:170 function"},
{(const void*)w2952, "asiaplaces.js:72 function"},
{(const void*)f3057, "floridaview.js:109 grass"},
{(const void*)w3143, "floridacity.js:38 function"},
{(const void*)w3181, "moontown.js:142 fig"},
{(const void*)f3290, "mooncity.js:133 sparks"},
{(const void*)f3299, "mooncity.js:143 t"},
{(const void*)f3414, "moonlockview.js:37 lockWalls"},
{(const void*)f3455, "moonlockview.js:131 boardFace"},
{(const void*)f3495, "dreamview.js:88 glassdome"},
{(const void*)f3545, "japankit.js:164 dice5"},
{(const void*)f3626, "japantokyo.js:146 screen2"},
{(const void*)w3637, "japantokyo.js:165 function"},
{(const void*)w3717, "japansights.js:21 function"},
{(const void*)f3822, "coarse.js:57 h4"},
{(const void*)f3991, "earth.js:98 G17"}, {(const void*)w3991, "earth.js:98 G17"},
{(const void*)f4037, "gallery.js:7 bank5"},
{(const void*)f4148, "sites.js:317 stroke"},
{(const void*)w4158, "sites.js:325 function"},
{(const void*)f4195, "mend.js:20 flat11"},
{(const void*)w4367, "form3.js:137 function"},
{(const void*)w4394, "form3.js:190 function"},
{(const void*)w4507, "meet.js:10 across"},
{(const void*)f4645, "wetland.js:10 any2"},
{(const void*)w4714, "solid.js:10 function"},
{(const void*)f4745, "solid.js:37 X"},
{(const void*)w4795, "solid.js:70 f3"},
{(const void*)f4830, "solid.js:84 flip4"}, {(const void*)w4830, "solid.js:84 flip4"},
{(const void*)w4905, "traffic.js:26 function"},
{(const void*)f4922, "traffic.js:108 rlf"},
{(const void*)w4939, "traffic.js:349 function"},
{(const void*)w5082, "crash.js:132 function"},
{(const void*)f5092, "strip.js:8 glyph"},
{(const void*)w5147, "radio.js:24 function"},
{(const void*)w5166, "builder.js:25 function"},
{(const void*)w5173, "builder.js:31 function"},
{(const void*)f5199, "builder.js:116 plan9"},
{(const void*)w5242, "builder.js:41 function"},
{(const void*)w5450, "career.js:716 function"},
{(const void*)f5470, "career.js:741 go4"},
{(const void*)w5645, "shoprudy.js:48 function"},
{(const void*)w5686, "shopunder.js:19 function"},
{(const void*)w5895, "shophome.js:71 function"},
{(const void*)w5944, "shopshed.js:138 function"},
{(const void*)f5970, "shopshed.js:182 seizes"}, {(const void*)w5970, "shopshed.js:182 seizes"},
{(const void*)w5977, "shopshed.js:191 at"},
{(const void*)w6014, "shopshed.js:233 function"},
{(const void*)f6028, "shopshed.js:250 x"},
{(const void*)f6062, "shopshed.js:275 ditched"}, {(const void*)w6062, "shopshed.js:275 ditched"},
{(const void*)w6326, "shopbig.js:74 function"},
{(const void*)w6347, "storynear.js:73 function"},
{(const void*)f6376, "main.js:68 loadCar"},
{(const void*)w6479, "clocks.js:1 core"},
{(const void*)w6633, "draw.js:286 function"},
{(const void*)f6684, "dials2.js:12 topOf2"},
{(const void*)w6754, "dials2.js:186 max"},
{(const void*)w6764, "dials2.js:212 back"},
{(const void*)w6775, "dials2.js:240 live"},
{(const void*)f6801, "dials2.js:310 tape2"},
{(const void*)w6825, "dials2.js:364 function"},
{(const void*)w6964, "dials.js:152 two"},
{(const void*)w6966, "dials.js:162 live"},
{(const void*)w7091, "dials.js:418 back"},
{(const void*)w7185, "clocks.js:7 function"},
{(const void*)w7213, "clocks.js:53 on"},
{(const void*)w7236, "clocks.js:162 on"},
{(const void*)w7534, "leafwork.js:14 span2"},
{(const void*)w7595, "water.js:64 function"},
{(const void*)f7631, "germanyview.js:77 wAt"},
{(const void*)w7662, "germanyview.js:130 dykewalk"},
{(const void*)w7699, "germanydom.js:11 spikes"},
{(const void*)w7715, "germanydom.js:43 function"},
{(const void*)w7777, "pumproofs.js:37 larkOf"},
{(const void*)w7790, "pumproofs.js:40 function"},
{(const void*)f7868, "alpsview.js:33 q2"},
{(const void*)w7912, "alpsview.js:83 sawmill"},
{(const void*)w8001, "germanysights.js:62 spires"},
{(const void*)w8027, "germanysights.js:102 bastion"},
{(const void*)w8048, "germanysights.js:137 farmstead"},
{(const void*)f8128, "germanyland.js:111 a2"},
{(const void*)w8134, "germanyland.js:145 chemistAt"},
{(const void*)w8189, "germanylittles.js:20 allotment"},
{(const void*)w8248, "europe.js:14 heather"},
{(const void*)w8260, "europe.js:34 species"},
{(const void*)w8273, "road.js:7 function"},
{(const void*)w8283, "meadow.js:8 lushOf"},
{(const void*)w8307, "loads.js:22 cardboard"},
{(const void*)w8398, "carart.js:1158 num3"},
{(const void*)w8404, "carart.js:1266 function"},
{(const void*)w8554, "roadfast.js:23 good"},
{(const void*)w8780, "traffic.js:64 takes"},
{(const void*)w8861, "figure.js:38 squat"},
{(const void*)w8905, "figure.js:83 shoulder"},
{(const void*)w8908, "figure.js:86 low"},
{(const void*)w8933, "figure.js:111 juggle"},
{(const void*)w8967, "fauna.js:13 smooth"},
{(const void*)w8993, "wildkin.js:25 function"},
{(const void*)w9093, "roadyard.js:72 clamp01"},
{(const void*)w9379, "stationplays.js:112 function"},
{(const void*)g9465, "stationlife.js:99 slide"}, {(const void*)w9465, "stationlife.js:99 slide"},
{(const void*)w9566, "stationlife.js:213 function"},
{(const void*)w9703, "roadherd.js:22 function"},
{(const void*)w9726, "shopwrecks.js:1 packed"},
{(const void*)w9780, "shopthings.js:1 plate"},
{(const void*)w9855, "roadage.js:106 function"},
{(const void*)w9894, "roadage.js:166 way"},
{(const void*)w9921, "cloudpaint.js:63 skin"},
{(const void*)w9978, "clouds.js:79 function"},
{(const void*)w9979, "clouds.js:85 function"},
{(const void*)w10067, "wild.js:18 when"},
{(const void*)w10147, "weatherview.js:5 pass"},
{(const void*)w10182, "weatherview.js:89 function"},
{(const void*)w10378, "outside.js:14 doomed"},
{(const void*)w10392, "roaddust.js:32 step"},
{(const void*)w10503, "roadview.js:133 fir"},
{(const void*)w10562, "alpssights.js:33 function"},
{(const void*)w10613, "alpsvillage.js:5 function"},
{(const void*)w10768, "alpslittles.js:38 function"},
{(const void*)w10844, "nevadaview.js:17 text"},
{(const void*)w10849, "nevadaview.js:22 flick"},
{(const void*)w10883, "nevadaview.js:151 night_"},
{(const void*)w10912, "nevadaview.js:225 function"},
{(const void*)w10987, "nevadaview.js:342 function"},
{(const void*)w11062, "nevadaland.js:148 function"},
{(const void*)w11066, "nevadaland.js:182 placed3"},
{(const void*)w11100, "nevadacanyon.js:14 rim"},
{(const void*)w11215, "nevadasights.js:108 skihill"},
{(const void*)w11305, "nevadalittles.js:46 boulders"},
{(const void*)w11320, "nevadalittles.js:66 cairns"},
{(const void*)w11358, "nevadalittles.js:114 leafpeepers"},
{(const void*)f11443, "nevadacity.js:51 c0"},
{(const void*)w11511, "africaplants.js:7 cushion"},
{(const void*)f11531, "africaplants.js:23 h4"},
{(const void*)w11631, "africalittles.js:51 springboks"},
{(const void*)w11716, "africaview.js:33 lodge"},
{(const void*)f11784, "africaview.js:162 lit7"},
{(const void*)w11815, "stalls.js:42 K_"},
{(const void*)w11821, "africamarket.js:7 tuft2"},
{(const void*)w11879, "africamarket.js:75 goatmarket"},
{(const void*)w11921, "asiaview.js:47 jungle"},
{(const void*)w11949, "asiaview.js:61 wetbush"},
{(const void*)w12092, "asiaplaces.js:29 plain3"},
{(const void*)w12122, "asiaplaces.js:179 fumaroles"},
{(const void*)w12134, "asiaplaces.js:193 greattemple"},
{(const void*)w12204, "africaplaces.js:24 lakes"},
{(const void*)w12271, "africaplaces.js:182 function"},
{(const void*)w12399, "asiabazaar.js:21 function"},
{(const void*)w12449, "asiabazaar.js:76 function"},
{(const void*)w12570, "floridaview.js:166 condos"},
{(const void*)w12620, "floridaview.js:224 swimmer"},
{(const void*)w12639, "floridaview.js:244 whale"},
{(const void*)w12662, "floridaview.js:268 airboat"},
{(const void*)w12727, "floridaplaces.js:41 flat6"},
{(const void*)w12734, "floridaplaces.js:142 function"},
{(const void*)w12847, "floridaplaces.js:254 manatees"},
{(const void*)w12867, "floridaplaces.js:278 function"},
{(const void*)w12879, "floridaplaces.js:292 function"},
{(const void*)w12936, "florida.js:41 function"},
{(const void*)w12964, "florida.js:89 function"},
{(const void*)w13179, "mooncity.js:10 tramsAt"},
{(const void*)w13180, "mooncity.js:11 tubesAt"},
{(const void*)w13244, "mooncity.js:242 may"},
{(const void*)w13284, "moonlockview.js:62 function"},
{(const void*)w13296, "moonlockview.js:118 paint"},
{(const void*)w13319, "moonsights.js:24 crash"},
{(const void*)w13352, "moonstation.js:68 lampsUnder"},
{(const void*)w13383, "dreamview.js:54 behind5"},
{(const void*)w13544, "japankit.js:121 function"},
{(const void*)w13551, "japantokyo.js:7 pickOf3"},
{(const void*)w13593, "japantokyo.js:160 townhouse2"},
{(const void*)w13727, "japanlittles.js:19 hex5"},
{(const void*)w13759, "japanlittles.js:62 function"},
{(const void*)w13811, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13833, "japanlittles.js:136 bearsign"},
{(const void*)w13871, "japanview.js:23 B8"},
{(const void*)w13910, "japan.js:61 species"},
{(const void*)w13975, "stamps.js:39 clip"},
{(const void*)w14013, "gorge.js:36 kindAt2"},
{(const void*)f14087, "roofs.js:74 g"},
{(const void*)f14154, "rails.js:74 sh3"},
{(const void*)w14178, "sites.js:15 function"},
{(const void*)w14193, "sites.js:33 gable"},
{(const void*)w14271, "sites.js:140 straw"},
{(const void*)w14302, "sites.js:184 build"},
{(const void*)w14347, "mend.js:5 B9"},
{(const void*)w14392, "close.js:16 flower"},
{(const void*)f14400, "close.js:19 see3"}, {(const void*)w14400, "close.js:19 see3"},
{(const void*)w14477, "moon.js:74 function"},
{(const void*)w14480, "moon.js:74 function"},
{(const void*)w14616, "moon.js:161 function"},
{(const void*)w14810, "cast.js:35 function"},
{(const void*)w14854, "scene.js:37 toFro3"},
{(const void*)w14865, "scene.js:48 left_"},
{(const void*)w14919, "scene.js:150 both"},
{(const void*)w15061, "scene.js:282 function"},
{(const void*)f15106, "scene.js:339 X"},
{(const void*)w15166, "scene.js:419 function"},
{(const void*)w15176, "scene.js:437 function"},
{(const void*)w15200, "sky.js:20 sheet10"},
{(const void*)w15429, "traffic.js:294 nose"},
{(const void*)w15512, "traffic.js:466 back"},
{(const void*)w15545, "traffic.js:509 function"},
{(const void*)w15547, "traffic.js:513 first"},
{(const void*)w15548, "traffic.js:514 lid"},
{(const void*)w15588, "traffic.js:601 back"},
{(const void*)w15622, "traffic.js:649 face"},
{(const void*)w15735, "young.js:5 function"},
{(const void*)w15790, "young.js:255 dash"},
{(const void*)w15792, "young.js:277 rear"},
{(const void*)f15825, "young.js:591 ring7"},
{(const void*)w15880, "street.js:230 front"},
{(const void*)w15929, "icons.js:15 mir"},
{(const void*)w16105, "groupc.js:3 screws"},
{(const void*)w16126, "groupc.js:150 rear"},
{(const void*)w16186, "hoods.js:84 draw"},
{(const void*)f16256, "out.js:45 turn6"},
{(const void*)w16403, "moonview.js:85 function"},
{(const void*)w16643, "room.js:10 list3"},
{(const void*)w16691, "room.js:68 function"},
{(const void*)w16743, "icons.js:3 crank3"},
{(const void*)w16907, "scene.js:151 beckon"},
{(const void*)w16913, "scene.js:161 plan"},
{(const void*)w16935, "scene.js:272 options"},
{(const void*)w17098, "ride.js:5 able"},
{(const void*)w17112, "ride.js:25 down"},
{(const void*)w17135, "ride.js:67 function"},
{(const void*)w17170, "strip.js:80 foot"},
{(const void*)w17197, "order.js:4 function"},
{(const void*)w17227, "profile.js:18 copy"},
{(const void*)w17338, "crowd.js:174 watch"},
{(const void*)w17429, "surroundlife.js:27 function"},
{(const void*)w17453, "surroundlife.js:52 function"},
{(const void*)w17526, "surroundlife.js:129 function"},
{(const void*)w17542, "surroundlife.js:146 function"},
{(const void*)w17544, "surroundlife.js:148 function"},
{(const void*)w17548, "surroundlife.js:153 function"},
{(const void*)w17550, "surroundlife.js:155 function"},
{(const void*)w17560, "surroundlife.js:165 function"},
{(const void*)w17586, "surroundlife.js:193 function"},
{(const void*)w17663, "surround.js:62 function"},
{(const void*)w17664, "surround.js:63 function"},
{(const void*)w17705, "surround.js:106 function"},
{(const void*)w17708, "surround.js:109 function"},
{(const void*)w17764, "surround.js:163 function"},
{(const void*)w17774, "surround.js:166 function"},
{(const void*)w17790, "surround.js:186 near"},
{(const void*)w17849, "surround.js:286 function"},
{(const void*)w17872, "station.js:40 set"},
{(const void*)w18048, "announcer.js:70 function"},
{(const void*)w18056, "announcer.js:82 function"},
{(const void*)w18060, "announcer.js:82 function"},
{(const void*)w18141, "stage.js:76 plan"},
{(const void*)w18151, "stage.js:117 P15"},
{(const void*)f18152, "stage.js:117 nm"},
{(const void*)f18167, "stage.js:143 mouth2"},
{(const void*)w18200, "venue.js:43 function"},
{(const void*)f18279, "venue.js:156 X"},
{(const void*)w18590, "pad.js:45 function"},
{(const void*)w18628, "story.js:24 signed"},
{(const void*)w18750, "story.js:253 lines"},
{(const void*)w18777, "story.js:294 act"},
{(const void*)w18922, "career.js:21 between5"},
{(const void*)w18988, "career.js:237 flat9"},
{(const void*)w18998, "career.js:245 noRuns"},
{(const void*)w19014, "career.js:285 beats"},
{(const void*)w19034, "career.js:315 dealer"},
{(const void*)w19187, "career.js:554 function"},
{(const void*)w19237, "career.js:596 scenelater"},
{(const void*)w19308, "career.js:724 otherBuilder"},
{(const void*)w19337, "career.js:916 hopeOf"},
{(const void*)w19503, "career.js:1065 short"},
{(const void*)w19574, "shopyard.js:4 function"},
{(const void*)w19594, "shoprudy.js:66 function"},
{(const void*)w19612, "shoprudy.js:72 function"},
{(const void*)w19726, "shopollie.js:1 things"},
{(const void*)w19737, "shopunder.js:14 lies2"},
{(const void*)w19945, "shopdrive.js:27 dim"},
{(const void*)w20068, "shophome.js:130 at"},
{(const void*)w20365, "shoplife.js:41 function"},
{(const void*)w20371, "shoplife.js:43 function"},
{(const void*)w20404, "shoplife.js:56 function"},
{(const void*)w20425, "shopvoice.js:40 function"},
{(const void*)w20454, "shopsound.js:27 function"},
{(const void*)w20496, "shop.js:24 save"},
{(const void*)w20527, "shop.js:57 things"},
{(const void*)w20548, "shop.js:74 function"},
{(const void*)f20554, "shop.js:84 floor9"}, {(const void*)w20554, "shop.js:84 floor9"},
{(const void*)w20600, "shopview.js:18 load"},
{(const void*)w20629, "shopview.js:40 function"},
{(const void*)w20771, "firstplaces.js:17 pools4"},
{(const void*)w20780, "firstplaces.js:36 live"},
{(const void*)w21041, "tin.js:116 grip"},
{(const void*)f21065, "lastweek.js:65 lit7"},
{(const void*)w21124, "weekcard.js:77 back"},
{(const void*)w21177, "weekcard.js:119 back"},
{(const void*)w21262, "weekcard.js:175 function"},
{(const void*)w21301, "weekcard.js:200 function"},
{(const void*)w21367, "storyart.js:62 SHED"},
{(const void*)w21487, "storyart.js:131 home"},
{(const void*)w21508, "storyart.js:137 there"},
{(const void*)w21588, "storyart.js:185 function"},
{(const void*)w21631, "storyart.js:198 what"},
{(const void*)w21712, "storyart.js:228 live"},
{(const void*)w21716, "storyart.js:229 function"},
{(const void*)w21768, "storyview.js:54 all"},
{(const void*)w22064, "main.js:206 unseen"},
{(const void*)w22185, "main.js:323 function"},
{(const void*)w22350, "main.js:452 function"},
{(const void*)w22363, "main.js:463 quickly"},
{(const void*)w22438, "main.js:540 open9"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
