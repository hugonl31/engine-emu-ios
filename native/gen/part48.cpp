#include "game.hpp"
// function 9008
Value w16(const Call& c) { (void)c;   const Value seed2_7748 = c.fn->held_()[0]; const Value id_7749 = c.fn->held_()[1]; const Value top3_7744 = c.fn->held_()[2]; const Value L3_7750 = c.fn->held_()[3]; const Value out10_7752 = c.fn->held_()[4]; const Value land2_7745 = c.fn->held_()[5];  Value q2_7755 = c[0]; Value i_7756 = c[1]; 
Value end_7758 = ({ const Value t200 = ({ Value t198; t198 = ({ const Value t199 = element(top3_7744, add(i_7756, Value(1.0))); if (t199.none()) goto L197; get(t199, NM(7), SITE(121)); }); L197: t198; }); !t200.none() ? t200 : L3_7750; });
if (((!equal(get(q2_7755, NM(65), SITE(122)), TX(30)) && !equal(get(q2_7755, NM(65), SITE(123)), TX(31))) && !equal(get(q2_7755, NM(65), SITE(124)), TX(32)))) {
{
(void)({ const Value t201 = out10_7752; ({ const Value t202[] = {q2_7755}; invoke(t201, NM(2), SITE(125), t202, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7759 = (equal(get(q2_7755, NM(65), SITE(131)), TX(31)) ? listed({listed({TX(33), ({ const Value t203 = get(land2_7745, NM(69), SITE(126)); !t203.none() ? t203 : Value((equal(get(land2_7745, NM(50), SITE(129)), TX(36)) ? 0.6 : (equal(get(land2_7745, NM(50), SITE(128)), TX(35)) ? 0.5 : (equal(get(land2_7745, NM(50), SITE(127)), TX(34)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7755, NM(65), SITE(130)), TX(30)) ? listed({listed({TX(37), Value(0.3)})}) : listed({listed({TX(38), Value(0.4)}), listed({TX(39), Value(0.3)}), listed({TX(40), Value(0.3)})})));
Value u_7760 = f17(0.0, seed2_7748, id_7749, i_7756); Value made4_7761 = (equal(get(q2_7755, NM(65), SITE(132)), TX(31)) ? TX(31) : TX(30));
for (Walk t204(all6_7759); t204.next();) { const Value t205 = listOf(t204.now()); Value k_7763 = element(t205, 0.0); Value p_7764 = element(t205, 1.0);
if (less((u_7760 = Value((num(u_7760) - num(p_7764)))), Value(0.0), 0)) {
{
(void)(made4_7761 = k_7763);
break;
}
}
}
(void)({ const Value t206 = out10_7752; ({ const Value t207[] = {({ Obj* t208 = object(3); copyInto(t208, q2_7755); t208->put(NM(67), made4_7761); t208->put(NM(66), ({ Value t209 = get(q2_7755, NM(66), SITE(133)); add(t209, Value((equal(made4_7761, TX(33)) ? 0.15 : (equal(made4_7761, TX(37)) ? (-0.08) : 0.0)))); })); Value{t208}; })}; invoke(t206, NM(2), SITE(134), t207, uint32_t(1)); }); });
if (equal(get(q2_7755, NM(65), SITE(135)), TX(30))) {
{ Value x_7765 = ({ Value t211 = add(get(q2_7755, NM(7), SITE(136)), Value(1200.0)); add(t211, Value((2500.0 * num(f17(1.0, seed2_7748, id_7749, i_7756))))); }); double k_7766 = 0.0;
for (; ({ Value t212 = x_7765; less(t212, Value((num(end_7758) - 900.0)), 0); }); (k_7766 = (k_7766 + 1.0))) {
{
double len2_7767 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7766)), seed2_7748, id_7749, i_7756))));
if (less(f17((11.0 + (2.0 * k_7766)), seed2_7748, id_7749, i_7756), Value(0.45), 0)) {
(void)({ const Value t213 = out10_7752; ({ const Value t214[] = {made(SHAPE(1), {x_7765, TX(30), Value(0.14), TX(37)}), ({ Obj* t215 = object(5); t215->put(NM(7), add(x_7765, Value(len2_7767))); copyInto(t215, q2_7755); t215->put(NM(7), add(x_7765, Value(len2_7767))); t215->put(NM(67), made4_7761); t215->put(NM(66), get(q2_7755, NM(66), SITE(137))); Value{t215}; })}; invoke(t213, NM(2), SITE(138), t214, uint32_t(2)); }); });
}
(void)(x_7765 = ({ Value t216 = x_7765; add(t216, Value(((len2_7767 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7766)), seed2_7748, id_7749, i_7756)))))); }));
}
} }
}
return undefined;
}
// gust 10227
Value f65(Value s2_8071, double n3_8072, double way3_8073, double seed2_8074, Value f3_8075) { Globals& G = *now_; 
{ Box* j_8076 = box(Value(0.0));
for (bool t676 = false;; t676 = true) { if (t676) { j_8076 = box(j_8076->v); (j_8076->v = Value((num(j_8076->v) + 1.0)));
 } if (!less(j_8076->v, Value(n3_8072), 0)) break;
{
double pace5_8077 = (0.72 + (0.56 * num(({ const Value t677[] = {Value(seed2_8074), j_8076->v, Value(1.0)}; call(G.hash_260, undefined, t677, uint32_t(3)); })))); Value p_8078 = ({ double t681 = ({ double t679 = (num(s2_8071) * pace5_8077); (t679 / (way3_8073 * (0.85 + (0.4 * num(({ const Value t678[] = {Value(seed2_8074), j_8076->v, Value(2.0)}; call(G.hash_260, undefined, t678, uint32_t(3)); })))))); }); add(Value(t681), ({ const Value t680[] = {Value(seed2_8074), j_8076->v, Value(3.0)}; call(G.hash_260, undefined, t680, uint32_t(3)); })); }); double k_8079 = std::floor(num(p_8078));
(void)({ const Value t682[] = {Value((num(p_8078) - k_8079)), Value(pace5_8077), Value(function(w66, "", 1, {Value(seed2_8074), Value(reinterpret_cast<uint64_t>(j_8076), 0), Value(k_8079)}, 2)), j_8076->v}; call(f3_8075, undefined, t682, uint32_t(4)); });
}
} }
return undefined;
}
// function 10230
Value w66(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_8074 = num(c.fn->held_()[0]); Box* j_8076 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_8079 = num(c.fn->held_()[2]);  Value e_8080 = c[0]; 
return ({ const Value t683[] = {add(Value(seed2_8074), e_8080), j_8076->v, Value(k_8079)}; call(G.hash_260, undefined, t683, uint32_t(3)); });
}
// carLies 10608
Value f88(Value D10_8226, Value ground5_8227, Value X_8228, Value z_8229, double len2_8230, Value dir_8231, double near13_8232, double soft9_8233, double foot8_8234) { Globals& G = *now_; if (missing(soft9_8233)) soft9_8233 = 0.0; if (missing(foot8_8234)) foot8_8234 = 0.0; 
double high4_8235 = ((len2_8230 > 7.0) ? 3.4 : ((len2_8230 < 3.0) ? 0.95 : 1.0)); Value o_8236 = Value(array());
for (Walk t882(listed({Value((-0.82)), Value(0.82)})); t882.next();) { Value side7_8237 = t882.now();
{
for (Walk t883(((len2_8230 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t883.next();) { Value e_8238 = t883.now();
{
double dz_8239 = ((num(side7_8237) * (((len2_8230 > 7.0) || (std::fabs(num(e_8238)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_8237)) * foot8_8234)); Value a2_8240 = add(add(X_8228, Value((num(e_8238) * len2_8230))), Value((Jsign(num(e_8238)) * foot8_8234)));
(void)({ const Value t884 = o_8236; ({ const Value t885[] = {listed({a2_8240, ({ const Value t886[] = {a2_8240, add(z_8229, Value(dz_8239))}; call(ground5_8227, undefined, t886, uint32_t(2)); }), Value(Jmax(near13_8232, num(add(z_8229, Value(dz_8239)))))})}; invoke(t884, NM(2), SITE(706), t885, uint32_t(1)); }); });
}
}
for (Walk t887(((len2_8230 > 7.0) ? G.BOX2_446 : G.CAR_445)); t887.next();) { const Value t888 = listOf(t887.now()); Value u_8241 = element(t888, 0.0); Value h4_8242 = element(t888, 1.0);
{
double dz_8243 = (num(side7_8237) * (((len2_8230 > 7.0) || (std::fabs(num(u_8241)) < 0.45)) ? 1.0 : 0.55));
double T5_8244 = (num(h4_8242) * high4_8235); double r_8245 = (foot8_8234 + ((soft9_8233 * T5_8244) * Jhypot(1.0, num(get(D10_8226, NM(210), SITE(707)))))); Value a2_8246 = ({ Value t890 = ({ Value t889 = add(X_8228, Value(((num(u_8241) * len2_8230) * num(dir_8231)))); add(t889, Value((num(get(D10_8226, NM(7), SITE(708))) * T5_8244))); }); add(t890, Value((Jsign((num(u_8241) * num(dir_8231))) * r_8245))); }); double b_8247 = Jmax(near13_8232, num(add(({ Value t891 = add(z_8229, Value(dz_8243)); add(t891, Value((num(get(D10_8226, NM(146), SITE(709))) * T5_8244))); }), Value((Jsign(num(side7_8237)) * r_8245)))));
(void)({ const Value t892 = o_8236; ({ const Value t893[] = {listed({a2_8246, ({ const Value t894[] = {a2_8246, Value(b_8247)}; call(ground5_8227, undefined, t894, uint32_t(2)); }), Value(b_8247)})}; invoke(t892, NM(2), SITE(710), t893, uint32_t(1)); }); });
}
}
}
}
return o_8236;
}
// shine 11341
Value w166(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8608 = c.fn->held_()[0]; const Value c2_8605 = c.fn->held_()[1]; const Value X_8616 = c.fn->held_()[2]; const Value Y_8617 = c.fn->held_()[3]; const double m3_8610 = num(c.fn->held_()[4]); const Value css12_8606 = c.fn->held_()[5]; const Value x_8612 = c.fn->held_()[6]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_8611 = c.fn->held_()[8]; const double y_8613 = num(c.fn->held_()[9]);  Value a2_8767 = c[0]; Value b_8768 = c[1]; Value R5_8769 = c[2]; Value t1576 = c[3]; if (t1576.undef()) t1576 = G.WARM4_479; Value q2_8770 = t1576; Value t1577 = c[4]; if (t1577.undef()) t1577 = Value(0.3); Value al_8771 = t1577; Value t1578 = c[5]; if (t1578.undef()) t1578 = Value(0.4); Value p_8772 = t1578; 
double v_8773 = (num(({ const Value t1579 = L3_8608; ({ const Value t1580[] = {p_8772, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1579, NM(81), SITE(1037), t1580, uint32_t(4)); }); })) * num(al_8771));
if ((v_8773 < 0.01)) {
return undefined;
}
Value g_8774 = ({ const Value t1581 = c2_8605; ({ const Value t1582[] = {f141(a2_8767, x_8612, ox_8622, m3_8610, dir_8611), Value(f142(b_8768, y_8613, m3_8610)), Value(0.0), f141(a2_8767, x_8612, ox_8622, m3_8610, dir_8611), Value(f142(b_8768, y_8613, m3_8610)), Value((num(R5_8769) * m3_8610))}; invoke(t1581, NM(44), SITE(1038), t1582, uint32_t(6)); }); });
(void)({ const Value t1583 = g_8774; ({ const Value t1584[] = {Value(0.0), ({ const Value t1585[] = {q2_8770, Value(v_8773)}; call(css12_8606, undefined, t1585, uint32_t(2)); })}; invoke(t1583, NM(45), SITE(1039), t1584, uint32_t(2)); }); });
(void)({ const Value t1586 = g_8774; ({ const Value t1587[] = {Value(1.0), ({ const Value t1588[] = {q2_8770, Value(0.0)}; call(css12_8606, undefined, t1588, uint32_t(2)); })}; invoke(t1586, NM(45), SITE(1040), t1587, uint32_t(2)); }); });
(void)({ const Value t1589 = g_8774; set(c2_8605, NM(27), t1589, SITE(1041)); t1589; });
double lo_8775 = (less(b_8768, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8768, Value(0.4))) / num(R5_8769))) : 1.0);
if ((lo_8775 > 0.98)) {
{
(void)({ const Value t1590 = c2_8605; ({ const Value t1591[] = {Value(({ Value t1592 = f141(a2_8767, x_8612, ox_8622, m3_8610, dir_8611); (num(t1592) - (num(R5_8769) * m3_8610)); })), Value(({ double t1593 = f142(b_8768, y_8613, m3_8610); (t1593 - (num(R5_8769) * m3_8610)); })), Value(((2.0 * num(R5_8769)) * m3_8610)), Value(((2.0 * num(R5_8769)) * m3_8610))}; invoke(t1590, NM(46), SITE(1042), t1591, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1594 = c2_8605; ({ const Value t1595[] = {Value(({ Value t1596 = f141(a2_8767, x_8612, ox_8622, m3_8610, dir_8611); (num(t1596) - (num(R5_8769) * m3_8610)); })), Value(({ double t1597 = f142(b_8768, y_8613, m3_8610); (t1597 - (num(R5_8769) * m3_8610)); })), Value(((2.0 * num(R5_8769)) * m3_8610)), Value((num(R5_8769) * m3_8610))}; invoke(t1594, NM(46), SITE(1043), t1595, uint32_t(4)); }); });
(void)({ const Value t1598 = c2_8605; invoke(t1598, NM(35), SITE(1044), nullptr, uint32_t(0)); });
(void)({ const Value t1599 = c2_8605; ({ const Value t1600[] = {Value(0.0), Value(f142(b_8768, y_8613, m3_8610))}; invoke(t1599, NM(207), SITE(1045), t1600, uint32_t(2)); }); });
(void)({ const Value t1601 = c2_8605; ({ const Value t1602[] = {Value(1.0), Value(lo_8775)}; invoke(t1601, NM(182), SITE(1046), t1602, uint32_t(2)); }); });
(void)({ const Value t1603 = c2_8605; ({ const Value t1604[] = {Value(0.0), Value((-f142(b_8768, y_8613, m3_8610)))}; invoke(t1603, NM(207), SITE(1047), t1604, uint32_t(2)); }); });
(void)({ const Value t1605 = c2_8605; ({ const Value t1606[] = {Value(({ Value t1607 = f141(a2_8767, x_8612, ox_8622, m3_8610, dir_8611); (num(t1607) - (num(R5_8769) * m3_8610)); })), Value(f142(b_8768, y_8613, m3_8610)), Value(((2.0 * num(R5_8769)) * m3_8610)), Value((num(R5_8769) * m3_8610))}; invoke(t1605, NM(46), SITE(1048), t1606, uint32_t(4)); }); });
(void)({ const Value t1608 = c2_8605; invoke(t1608, NM(40), SITE(1049), nullptr, uint32_t(0)); });
return undefined;
}
// find2 20836
Value f437(Value s2_10657, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; 
if (truthy(({ const Value t5490 = ({ const Value t5489 = here3_10180->v; !truthy(t5489) ? t5489 : Value(less(s2_10657, get(here3_10180->v, NM(137), SITE(3522)), 3)); }); !truthy(t5490) ? t5490 : Value(less(s2_10657, get(here3_10180->v, NM(76), SITE(3523)), 0)); }))) {
return here3_10180->v;
}
double j_10658 = std::floor((num(s2_10657) / G.J2_822)); Value l_10659 = f400(Value(j_10658), journeys9_10150, JOURNEYS_10144, seed2_10140);
double i_10660 = (num(lengthOf(l_10659, SITE(3524))) - 1.0);
while (((i_10660 > 0.0) && less(get(element(l_10659, i_10660), NM(137), SITE(3525)), s2_10657, 1))) {
(i_10660 = (i_10660 - 1.0));
}
return (here3_10180->v = f436(f405(j_10658, i_10660, N8_10158), chapters_10152, build9_10176));
}
Value w437(const Call& c) { (void)c; Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f437(c[0], here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// pic4 22769
Value f541(Value q2_11439, double W9_11318, double H6_11319) { 
Value c2_11440 = ({ const Value t6566 = global(NM(5), SITE(4134)); ({ const Value t6567[] = {TX(19)}; invoke(t6566, NM(41), SITE(4135), t6567, uint32_t(1)); }); });
(void)({ const double t6568 = W9_11318; set(c2_11440, NM(29), Value(t6568), SITE(4136)); t6568; });
(void)({ const double t6569 = H6_11319; set(c2_11440, NM(42), Value(t6569), SITE(4137)); t6569; });
(void)({ const Value t6572 = ({ const Value t6570 = c2_11440; ({ const Value t6571[] = {TX(20)}; invoke(t6570, NM(43), SITE(4138), t6571, uint32_t(1)); }); }); ({ const Value t6573[] = {q2_11439, Value(0.0), Value(0.0)}; invoke(t6572, NM(597), SITE(4139), t6573, uint32_t(3)); }); });
return c2_11440;
}
// tube 22783
Value f542(Value q2_11441, Value d_11442, double s2_11443, Value slab3_11444, double dim15_11445) { Globals& G = *now_; if (missing(slab3_11444)) slab3_11444 = Value(1.0); if (missing(dim15_11445)) dim15_11445 = 1.0; 
Value m3_11446 = ({ const Value t6574 = G.kept3_915; ({ const Value t6575[] = {q2_11441}; invoke(t6574, NM(203), SITE(4140), t6575, uint32_t(1)); }); });
if (({ Value t6576 = m3_11446; !equal(t6576, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t6577 = G.kept3_915; ({ const Value t6578[] = {q2_11441}; invoke(t6577, NM(533), SITE(4141), t6578, uint32_t(1)); }); });
(void)({ const Value t6579 = G.kept3_915; ({ const Value t6580[] = {q2_11441, m3_11446}; invoke(t6579, NM(206), SITE(4142), t6580, uint32_t(2)); }); });
return m3_11446;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_11447 = (num(element(get(d_11442, NM(538), SITE(4143)), 0.0)) - 45.0); double high4_11448 = ({ double t6583 = ({ Value t6582 = ({ const Value t6581 = get(d_11442, NM(584), SITE(4144)); truthy(t6581) ? t6581 : Value(0.0); }); Jmax(num(t6582), num(get(d_11442, NM(460), SITE(4145)))); }); (t6583 + (truthy(get(d_11442, NM(598), SITE(4146))) ? 160.0 : 25.0)); }); double W9_11449 = std::ceil((((num(element(get(d_11442, NM(538), SITE(4147)), 1.0)) - x02_11447) + 45.0) * s2_11443)); double H6_11450 = std::ceil(((high4_11448 + 25.0) * s2_11443)); Value c2_11451 = ({ const Value t6584 = global(NM(5), SITE(4148)); ({ const Value t6585[] = {TX(19)}; invoke(t6584, NM(41), SITE(4149), t6585, uint32_t(1)); }); });
(void)({ const double t6586 = W9_11449; set(c2_11451, NM(29), Value(t6586), SITE(4150)); t6586; });
(void)({ const double t6587 = H6_11450; set(c2_11451, NM(42), Value(t6587), SITE(4151)); t6587; });
Value x_11452 = ({ const Value t6588 = c2_11451; ({ const Value t6589[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t6588, NM(43), SITE(4152), t6589, uint32_t(2)); }); });
(void)({ const Value t6590 = x_11452; ({ const Value t6591[] = {Value(s2_11443), Value(0.0), Value(0.0), Value((-s2_11443)), Value(((-x02_11447) * s2_11443)), Value((high4_11448 * s2_11443))}; invoke(t6590, NM(572), SITE(4153), t6591, uint32_t(6)); }); });
(void)({ const Value t6592 = TX(309); set(x_11452, NM(27), t6592, SITE(4154)); t6592; });
(void)({ const Value t6593 = x_11452; ({ const Value t6594[] = {q2_11441}; invoke(t6593, NM(188), SITE(4155), t6594, uint32_t(1)); }); });
Value M7_11453 = get(({ const Value t6595 = x_11452; ({ const Value t6596[] = {Value(0.0), Value(0.0), Value(W9_11449), Value(H6_11450)}; invoke(t6595, NM(596), SITE(4156), t6596, uint32_t(4)); }); }), NM(591), SITE(4157));
double a2_11454 = W9_11449; double b_11455 = 0.0; double t_11456 = H6_11450; double e_11457 = 0.0;
{ double y_11469 = 0.0;
for (; (y_11469 < H6_11450); (y_11469 = (y_11469 + 1.0))) {
{ double z_11470 = 0.0;
for (; (z_11470 < W9_11449); (z_11470 = (z_11470 + 1.0))) {
if (less(element(M7_11453, ((({ double t6599 = (y_11469 * W9_11449); (t6599 + z_11470); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t6600 = z_11470; (t6600 < a2_11454); })) {
(void)(a2_11454 = z_11470);
}
if (({ double t6601 = z_11470; (t6601 > b_11455); })) {
(void)(b_11455 = z_11470);
}
if (({ double t6602 = y_11469; (t6602 < t_11456); })) {
(void)(t_11456 = y_11469);
}
(void)(e_11457 = y_11469);
}
}
} }
} }
if ((({ double t6603 = b_11455; (t6603 <= a2_11454); }) || ({ double t6604 = e_11457; (t6604 <= t_11456); }))) {
{
(void)({ const Value t6605 = G.kept3_915; ({ const Value t6606[] = {q2_11441, null}; invoke(t6605, NM(206), SITE(4158), t6606, uint32_t(2)); }); });
return null;
}
}
double w_11458 = (({ double t6607 = b_11455; (t6607 - a2_11454); }) + 1.0); double h4_11459 = (({ double t6608 = e_11457; (t6608 - t_11456); }) + 1.0); Value F7_11460 = ({ const Value t6609[] = {Value((w_11458 * h4_11459))}; construct(global(NM(544), SITE(4159)), t6609, uint32_t(1)); }); Value G17_11461 = ({ const Value t6610[] = {Value((w_11458 * h4_11459))}; construct(global(NM(544), SITE(4160)), t6610, uint32_t(1)); }); Value row7_11462 = ({ const Value t6611[] = {Value(w_11458)}; construct(global(NM(544), SITE(4161)), t6611, uint32_t(1)); }); double n3_11463 = Jmax(1.0, Jround((1.2 * s2_11443)));
{ double z_11471 = 0.0;
for (; (z_11471 < w_11458); (z_11471 = (z_11471 + 1.0))) {
{ double y_11472 = 0.0;
for (; (y_11472 < h4_11459); (y_11472 = (y_11472 + 1.0))) {
{
if (less(element(M7_11453, ((({ double t6616 = ({ double t6615 = (({ double t6614 = y_11472; (t6614 + t_11456); }) * W9_11449); (t6615 + z_11471); }); (t6616 + a2_11454); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_11473 = y_11472;
while (((k_11473 < h4_11459) && less(element(M7_11453, ((({ double t6619 = ({ double t6618 = (({ double t6617 = k_11473; (t6617 + t_11456); }) * W9_11449); (t6618 + z_11471); }); (t6619 + a2_11454); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_11473 = (k_11473 + 1.0));
}
double l_11474 = ({ double t6620 = k_11473; (t6620 - y_11472); }); Value one9_11475 = ({ const Value t6621[] = {Value(((l_11474 / s2_11443) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_908, undefined, t6621, uint32_t(3)); });
{ double j_11476 = y_11472;
for (; ({ double t6623 = j_11476; (t6623 < k_11473); }); (j_11476 = (j_11476 + 1.0))) {
{
double u_11477 = (1.0 - ((2.0 * (({ double t6624 = j_11476; (t6624 - y_11472); }) + 0.5)) / l_11474));
(void)({ double t6628 = ({ double t6626 = (j_11476 * w_11458); (t6626 + z_11471); }); ({ const double t6627 = ({ double t6625 = ((num(one9_11475) * ((u_11477 > 0.0) ? 82.0 : 74.0)) * Jsign(u_11477)); (t6625 * Jpow(std::fabs(u_11477), (1.15 * num(slab3_11444)))); }); put(F7_11460, Value(t6628), Value(t6627)); t6627; }); });
(void)({ const double t6630 = 1.0; put(G17_11461, Value(({ double t6629 = (j_11476 * w_11458); (t6629 + z_11471); })), Value(t6630)); t6630; });
}
} }
(void)(y_11472 = k_11473);
}
} }
} }
{ double y_11478 = 0.0;
for (; (y_11478 < h4_11459); (y_11478 = (y_11478 + 1.0))) {
{
Value f3_11479 = ({ const Value t6632 = F7_11460; ({ const Value t6633[] = {Value((y_11478 * w_11458)), Value(((y_11478 * w_11458) + w_11458))}; invoke(t6632, NM(320), SITE(4162), t6633, uint32_t(2)); }); }); Value g_11480 = ({ const Value t6634 = G17_11461; ({ const Value t6635[] = {Value((y_11478 * w_11458)), Value(((y_11478 * w_11458) + w_11458))}; invoke(t6634, NM(320), SITE(4163), t6635, uint32_t(2)); }); });
(void)({ const Value t6636 = row7_11462; ({ const Value t6637[] = {f3_11479}; invoke(t6636, NM(206), SITE(4164), t6637, uint32_t(1)); }); });
(void)({ const Value t6638[] = {row7_11462, Value(w_11458), Value((2.0 * n3_11463))}; call(G.blur_914, undefined, t6638, uint32_t(3)); });
(void)({ const Value t6639 = f3_11479; ({ const Value t6640[] = {row7_11462}; invoke(t6639, NM(206), SITE(4165), t6640, uint32_t(1)); }); });
(void)({ const Value t6641 = row7_11462; ({ const Value t6642[] = {g_11480}; invoke(t6641, NM(206), SITE(4166), t6642, uint32_t(1)); }); });
(void)({ const Value t6643[] = {row7_11462, Value(w_11458), Value((2.0 * n3_11463))}; call(G.blur_914, undefined, t6643, uint32_t(3)); });
{ double z_11481 = 0.0;
for (; (z_11481 < w_11458); (z_11481 = (z_11481 + 1.0))) {
(void)({ double t6647 = z_11481; ({ const double t6646 = (less(element(row7_11462, z_11481), Value(0.02), 1) ? ({ Value t6645 = element(f3_11479, z_11481); (num(t6645) / num(element(row7_11462, z_11481))); }) : 0.0); put(f3_11479, Value(t6647), Value(t6646)); t6646; }); });
} }
}
} }
Value light5_11464 = ({ const Value t6648[] = {Value(w_11458), Value(h4_11459)}; construct(global(NM(588), SITE(4167)), t6648, uint32_t(2)); }); Value shade8_11465 = ({ const Value t6649[] = {Value(w_11458), Value(h4_11459)}; construct(global(NM(588), SITE(4168)), t6649, uint32_t(2)); }); Value L3_11466 = get(light5_11464, NM(591), SITE(4169)); Value D10_11467 = get(shade8_11465, NM(591), SITE(4170));
{ double y_11482 = 0.0;
for (; (y_11482 < h4_11459); (y_11482 = (y_11482 + 1.0))) {
{ double z_11483 = 0.0;
for (; (z_11483 < w_11458); (z_11483 = (z_11483 + 1.0))) {
{
Value A3_11484 = element(M7_11453, ((({ double t6654 = ({ double t6653 = (({ double t6652 = y_11482; (t6652 + t_11456); }) * W9_11449); (t6653 + z_11483); }); (t6654 + a2_11454); }) * 4.0) + 3.0)); double k_11485 = (({ double t6655 = (y_11482 * w_11458); (t6655 + z_11483); }) * 4.0);
if (!truthy(A3_11484)) {
continue;
}
const Value t6658 = listOf(({ const Value t6656[] = {element(F7_11460, ({ double t6657 = (y_11482 * w_11458); (t6657 + z_11483); })), Value(dim15_11445)}; call(G.lamp2_921, undefined, t6656, uint32_t(2)); })); Value p_11486 = element(t6658, 0.0); Value q3_11487 = element(t6658, 1.0);
(void)({ const double t6661 = ({ const double t6660 = ({ const double t6659 = 255.0; put(L3_11466, Value((k_11485 + 2.0)), Value(t6659)); t6659; }); put(L3_11466, Value((k_11485 + 1.0)), Value(t6660)); t6660; }); put(L3_11466, Value(k_11485), Value(t6661)); t6661; });
(void)({ const double t6662 = (num(A3_11484) * num(p_11486)); put(L3_11466, Value((k_11485 + 3.0)), Value(t6662)); t6662; });
(void)({ const double t6663 = 3.0; put(D10_11467, Value(k_11485), Value(t6663)); t6663; });
(void)({ const double t6664 = 5.0; put(D10_11467, Value((k_11485 + 1.0)), Value(t6664)); t6664; });
(void)({ const double t6665 = 8.0; put(D10_11467, Value((k_11485 + 2.0)), Value(t6665)); t6665; });
(void)({ const double t6666 = (num(A3_11484) * num(q3_11487)); put(D10_11467, Value((k_11485 + 3.0)), Value(t6666)); t6666; });
}
} }
} }

(void)(m3_11446 = made(SHAPE(86), {f543(light5_11464, w_11458, h4_11459), f543(shade8_11465, w_11458, h4_11459), Value((x02_11447 + (a2_11454 / s2_11443))), Value((high4_11448 - (t_11456 / s2_11443))), Value((w_11458 / s2_11443)), Value((h4_11459 / s2_11443)), Value(1.0)}));
(void)({ const Value t6667 = G.kept3_915; ({ const Value t6668[] = {q2_11441, m3_11446}; invoke(t6667, NM(206), SITE(4171), t6668, uint32_t(2)); }); });
(void)call(G.room_918, undefined, nullptr, uint32_t(0));
return m3_11446;
}
// f3 25818
Value f565(double u_11671, double v_11672, Value x_11660, double c2_11667, double d_11668, Value y_11661) { 
return listed({Value((num(add(x_11660, Value((u_11671 * c2_11667)))) - (v_11672 * d_11668))), add(add(y_11661, Value((u_11671 * d_11668))), Value((v_11672 * c2_11667)))});
}
// ring7 26846
Value f659(double r0_12255, double r12_12256, Value f3_12257, Value ctx_12044) { Globals& G = *now_; 
(void)({ const Value t8571 = ctx_12044; invoke(t8571, NM(186), SITE(5621), nullptr, uint32_t(0)); });
(void)({ const Value t8572 = ctx_12044; ({ const Value t8573[] = {Value(0.0), Value(0.0), Value(r12_12256), Value(0.0), Value(G.TAU12_961)}; invoke(t8572, NM(202), SITE(5622), t8573, uint32_t(5)); }); });
if (truthy(r0_12255)) {
{
(void)({ const Value t8574 = ctx_12044; ({ const Value t8575[] = {Value(r0_12255), Value(0.0)}; invoke(t8574, NM(193), SITE(5623), t8575, uint32_t(2)); }); });
(void)({ const Value t8576 = ctx_12044; ({ const Value t8577[] = {Value(0.0), Value(0.0), Value(r0_12255), Value(0.0), Value(G.TAU12_961), Value(true)}; invoke(t8576, NM(202), SITE(5624), t8577, uint32_t(6)); }); });
}
}
(void)({ const Value t8578 = f3_12257; set(ctx_12044, NM(27), t8578, SITE(5625)); t8578; });
(void)({ const Value t8579 = ctx_12044; ({ const Value t8580[] = {TX(302)}; invoke(t8579, NM(188), SITE(5626), t8580, uint32_t(1)); }); });
return undefined;
}
// function 27576
Value w686(const Call& c) { (void)c;   const Value g_12420 = c.fn->held_()[0]; const Value L3_12419 = c.fn->held_()[1]; const Value tone3_12062 = c.fn->held_()[2];  Value c2_12421 = c[0]; Value n3_12422 = c[1]; 
return ({ const Value t9340 = g_12420; ({ const Value t9341[] = {Value((num(n3_12422) / (num(lengthOf(L3_12419, SITE(6156))) - 1.0))), ({ const Value t9342[] = {c2_12421}; call(tone3_12062, undefined, t9342, uint32_t(1)); })}; invoke(t9340, NM(45), SITE(6157), t9341, uint32_t(2)); }); });
}
// paintwork 28473
Value f720(Value c2_12736, Value o_12737, Value q2_12738, Value al_12739, double w_12740) { 
Value T5_12741 = ({ const Value t10061 = get(o_12737, NM(318), SITE(6728)); truthy(t10061) ? t10061 : Value(function(w721, "", 1, {}, 2)); }); Value a2_12742 = get(q2_12738, NM(657), SITE(6729)); Value b_12743 = get(q2_12738, NM(720), SITE(6730));
Value word4_12745 = TX(603); Value ink2_12746 = TX(604); double y_12747 = 0.66; double x_12748 = (-0.4); double size2_12749 = 0.24;
(void)({ const Value t10062 = c2_12736; invoke(t10062, NM(35), SITE(6731), nullptr, uint32_t(0)); });
(void)({ const Value t10063 = c2_12736; ({ const Value t10064[] = {get(q2_12738, NM(135), SITE(6732))}; invoke(t10063, NM(322), SITE(6733), t10064, uint32_t(1)); }); });
if (equal(get(o_12737, NM(738), SITE(6734)), TX(605))) {
{
(void)f722(a2_12742, b_12743, 0.56, 0.94, TX(606), MISSING, al_12739, c2_12736, T5_12741);
(void)f722(a2_12742, b_12743, 0.47, 0.56, TX(607), MISSING, al_12739, c2_12736, T5_12741);
(void)f722(a2_12742, add(a2_12742, Value(0.5)), 0.56, 0.94, TX(607), MISSING, al_12739, c2_12736, T5_12741);
(void)f722(Value(1.15), b_12743, 0.9, 1.1, TX(606), MISSING, al_12739, c2_12736, T5_12741);
(void)(word4_12745 = TX(608));
}
} else {
if (equal(get(o_12737, NM(738), SITE(6735)), TX(609))) {
{
(void)f722(a2_12742, b_12743, 0.62, 0.8, TX(610), MISSING, al_12739, c2_12736, T5_12741);
(void)f722(a2_12742, b_12743, 0.53, 0.61, TX(611), MISSING, al_12739, c2_12736, T5_12741);
(void)(word4_12745 = TX(608));
(void)(ink2_12746 = TX(612));
(void)(size2_12749 = 0.19);
(void)(y_12747 = 0.83);
}
} else {
if (equal(get(o_12737, NM(738), SITE(6736)), TX(613))) {
{
(void)f722(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(614), MISSING, al_12739, c2_12736, T5_12741);
(void)(ink2_12746 = TX(615));
(void)(y_12747 = 0.64);
(void)(x_12748 = (-0.2));
}
} else {
if (equal(get(o_12737, NM(738), SITE(6737)), TX(616))) {
{
(void)f722(a2_12742, b_12743, 0.0, 0.74, TX(617), MISSING, al_12739, c2_12736, T5_12741);
(void)(ink2_12746 = TX(614));
(void)(y_12747 = 0.52);
(void)(x_12748 = (-0.3));
}
} else {
if (equal(get(o_12737, NM(738), SITE(6738)), TX(618))) {
{
(void)f722(a2_12742, b_12743, 0.66, 0.92, TX(610), MISSING, al_12739, c2_12736, T5_12741);
(void)f722(a2_12742, b_12743, 0.58, 0.66, TX(619), MISSING, al_12739, c2_12736, T5_12741);
(void)(y_12747 = 0.72);
}
} else {
if (equal(get(o_12737, NM(738), SITE(6739)), TX(620))) {
{
(void)f722(a2_12742, b_12743, 0.55, 0.79, TX(621), MISSING, al_12739, c2_12736, T5_12741);
(void)(word4_12745 = TX(622));
(void)(size2_12749 = 0.165);
(void)(y_12747 = 0.595);
(void)(x_12748 = 0.0);
}
} else {
if (equal(get(o_12737, NM(738), SITE(6740)), TX(623))) {
{
(void)f722(a2_12742, b_12743, 0.95, 2.0, TX(624), MISSING, al_12739, c2_12736, T5_12741);
(void)(y_12747 = 0.62);
(void)(x_12748 = (-0.2));
}
} else {
if (equal(get(o_12737, NM(738), SITE(6741)), TX(625))) {
{
(void)f722(a2_12742, b_12743, 0.52, 0.56, TX(626), MISSING, al_12739, c2_12736, T5_12741);
(void)(y_12747 = 0.66);
(void)(x_12748 = (-0.2));
}
} else {
if (equal(get(o_12737, NM(738), SITE(6742)), TX(627))) {
{
(void)f722(a2_12742, b_12743, 0.4, 0.6, TX(628), MISSING, al_12739, c2_12736, T5_12741);
(void)(word4_12745 = TX(629));
(void)(y_12747 = 0.7);
}
} else {
if (equal(get(o_12737, NM(738), SITE(6743)), TX(630))) {
{
(void)f722(a2_12742, b_12743, 0.56, 0.9, TX(631), MISSING, al_12739, c2_12736, T5_12741);
(void)(word4_12745 = TX(608));
(void)(ink2_12746 = TX(615));
(void)(y_12747 = 0.64);
}
} else {
if (equal(get(o_12737, NM(738), SITE(6744)), TX(632))) {
{
(void)f722(a2_12742, b_12743, 0.0, 0.7, TX(633), MISSING, al_12739, c2_12736, T5_12741);
(void)(y_12747 = 0.5);
}
} else {
if (equal(get(o_12737, NM(738), SITE(6745)), TX(634))) {
{
(void)f722(a2_12742, b_12743, 0.6, 0.74, TX(610), MISSING, al_12739, c2_12736, T5_12741);
(void)f722(a2_12742, b_12743, 0.52, 0.6, TX(611), MISSING, al_12739, c2_12736, T5_12741);
(void)(ink2_12746 = TX(612));
(void)(y_12747 = 0.78);
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t10065 = c2_12736; invoke(t10065, NM(40), SITE(6746), nullptr, uint32_t(0)); });
(void)({ const Value t10066 = al_12739; set(c2_12736, NM(30), t10066, SITE(6747)); t10066; });
(void)({ const double t10067 = w_12740; set(c2_12736, NM(189), Value(t10067), SITE(6748)); t10067; });
(void)({ const Value t10068 = c2_12736; ({ const Value t10069[] = {get(q2_12738, NM(135), SITE(6749))}; invoke(t10068, NM(190), SITE(6750), t10069, uint32_t(1)); }); });
if (truthy(get(q2_12738, NM(85), SITE(6751)))) {
{
const Value t10070 = listOf(get(q2_12738, NM(85), SITE(6752))); Value x02_12757 = element(t10070, 0.0); Value x12_12758 = element(t10070, 1.0); Value h4_12759 = element(t10070, 2.0);
(void)({ const Value t10071 = c2_12736; invoke(t10071, NM(186), SITE(6753), nullptr, uint32_t(0)); });
(void)({ const Value t10072 = c2_12736; ({ const Value t10073[] = {x02_12757, Value((num(h4_12759) - 0.03)), Value((num(x12_12758) - num(x02_12757))), Value(0.12)}; invoke(t10072, NM(250), SITE(6754), t10073, uint32_t(4)); }); });
(void)({ const Value t10074 = TX(635); set(c2_12736, NM(27), t10074, SITE(6755)); t10074; });
(void)({ const Value t10075 = c2_12736; invoke(t10075, NM(188), SITE(6756), nullptr, uint32_t(0)); });
(void)({ const double t10076 = (w_12740 * 0.7); set(c2_12736, NM(189), Value(t10076), SITE(6757)); t10076; });
(void)({ const Value t10077 = c2_12736; invoke(t10077, NM(190), SITE(6758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10078 = c2_12736; invoke(t10078, NM(35), SITE(6759), nullptr, uint32_t(0)); });
(void)({ const Value t10079 = c2_12736; ({ const Value t10080[] = {Value(x_12748), Value(y_12747)}; invoke(t10079, NM(207), SITE(6760), t10080, uint32_t(2)); }); });
(void)({ const Value t10081 = c2_12736; ({ const Value t10082[] = {get(o_12737, NM(152), SITE(6761)), Value((-1.0))}; invoke(t10081, NM(182), SITE(6762), t10082, uint32_t(2)); }); });
(void)({ const Value t10083 = glue({TX(636), Value(size2_12749), TX(637)}); set(c2_12736, NM(26), t10083, SITE(6763)); t10083; });
(void)({ const Value t10084 = TX(11); set(c2_12736, NM(31), t10084, SITE(6764)); t10084; });
(void)({ const Value t10086 = ({ const Value t10085[] = {ink2_12746}; call(T5_12741, undefined, t10085, uint32_t(1)); }); set(c2_12736, NM(27), t10086, SITE(6765)); t10086; });
(void)({ const double t10087 = (num(al_12739) * 0.95); set(c2_12736, NM(30), Value(t10087), SITE(6766)); t10087; });
(void)({ const Value t10088 = c2_12736; ({ const Value t10089[] = {word4_12745, Value(0.0), Value(0.0)}; invoke(t10088, NM(33), SITE(6767), t10089, uint32_t(3)); }); });
if (less(get(o_12737, NM(357), SITE(6768)), Value(0.3), 1)) {
{
(void)({ const double t10091 = ({ double t10090 = (num(al_12739) * 0.55); (t10090 * num(get(o_12737, NM(357), SITE(6769)))); }); set(c2_12736, NM(30), Value(t10091), SITE(6770)); t10091; });
(void)({ const Value t10092 = TX(638); set(c2_12736, NM(27), t10092, SITE(6771)); t10092; });
(void)({ const Value t10093 = c2_12736; ({ const Value t10094[] = {word4_12745, Value(0.0), Value(0.0)}; invoke(t10093, NM(33), SITE(6772), t10094, uint32_t(3)); }); });
}
}
(void)({ const Value t10095 = c2_12736; invoke(t10095, NM(40), SITE(6773), nullptr, uint32_t(0)); });
return undefined;
}
// y 32836
double f753(Value h4_13039, Value K_12994, double g_13011) { 
return ({ Value t10929 = get(K_12994, NM(779), SITE(7478)); (num(t10929) - ((num(h4_13039) - num(get(K_12994, NM(780), SITE(7479)))) * g_13011)); });
}
// pouch 33891
Value w803(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value it_13372 = c.fn->held_()[3]; const Value S37_13367 = c.fn->held_()[4]; const Value tint4_13362 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7]; const Value line9_13363 = c.fn->held_()[8];   
(void)({ const Value t11786[] = {listed({listed({Value((num(x_13370) - 0.05)), Value((num(y_13371) - 0.07))}), listed({add(x_13370, Value(0.07)), Value((num(y_13371) - 0.07))}), listed({add(x_13370, Value(0.055)), add(y_13371, Value(0.07))}), listed({add(x_13370, Value(0.025)), add(y_13371, Value(0.1))}), listed({Value((num(x_13370) - 0.005)), add(y_13371, Value(0.1))}), listed({Value((num(x_13370) - 0.035)), add(y_13371, Value(0.07))})}), it_13372}; call(area5_13365, undefined, t11786, uint32_t(2)); });
(void)({ Value t11787 = add(x_13370, Value(0.01)); f799(t11787, add(y_13371, Value(0.1)), S37_13367, tint4_13362, c2_13359, w_13360, line9_13363); });
return undefined;
}
// umbrella 34014
Value w832(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value S37_13367 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
return ({ Value t11932 = listed({listed({x_13370, Value((num(y_13371) - 0.06))}), listed({add(element(S37_13367, 0.0), Value(0.04)), add(element(S37_13367, 1.0), Value(0.8))})}); f797(t11932, 0.025, ({ const Value t11931[] = {TX(108)}; call(tint4_13362, undefined, t11931, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
}
// function 39798
Value w1115(const Call& c) { (void)c;   const Value draw4_15159 = c.fn->held_()[0];  Value K2_15164 = c[0]; Value B14_15165 = c[1]; 
return ({ const Value t17591[] = {K2_15164, B14_15165}; call(draw4_15159, undefined, t17591, uint32_t(2)); });
}
// function 40568
Value w1210(const Call& c) { (void)c;   const Value L3_15469 = c.fn->held_()[0];  Value a2_15478 = c[0]; Value i_15479 = c[1]; 
(void)({ const double t18879 = 1.0; set(a2_15478, NM(152), Value(t18879), SITE(12221)); t18879; });
(void)({ const Value t18881 = ({ const Value t18880 = element(element(L3_15469, i_15479), 1.0); set(a2_15478, NM(492), t18880, SITE(12222)); t18880; }); set(a2_15478, NM(151), t18881, SITE(12223)); t18881; });
return undefined;
}
// function 41160
static Sleeper g1310(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15680 = c[0]; 
Value c2_15681 = listed({({ const Value t20115 = S37_15680; ({ const Value t20116[] = {TX(1278), Value((num(get(S37_15680, NM(7), SITE(13096))) - 0.4)), get(S37_15680, NM(146), SITE(13097))}; invoke(t20115, NM(688), SITE(13098), t20116, uint32_t(3)); }); }), ({ const Value t20117 = S37_15680; ({ const Value t20118[] = {TX(1278), add(get(S37_15680, NM(7), SITE(13099)), Value(0.5)), get(S37_15680, NM(146), SITE(13100)), made(SHAPE(238), {TX(754)})}; invoke(t20117, NM(688), SITE(13101), t20118, uint32_t(4)); }); }), ({ const Value t20119 = S37_15680; ({ const Value t20120[] = {TX(1394), get(S37_15680, NM(7), SITE(13102)), add(get(S37_15680, NM(146), SITE(13103)), Value(0.1)), made(SHAPE(238), {({ const Value t20121 = S37_15680; ({ const Value t20122[] = {TX(1178), TX(1176), TX(1177)}; invoke(t20121, NM(1066), SITE(13104), t20122, uint32_t(3)); }); })})}; invoke(t20119, NM(688), SITE(13105), t20120, uint32_t(4)); }); })}); Value a2_15682 = ({ const Value t20123 = S37_15680; ({ const Value t20124[] = {TX(1236), TX(13)}; invoke(t20123, NM(1067), SITE(13106), t20124, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20125 = a2_15682; ({ const Value t20126[] = {Value((num(get(S37_15680, NM(7), SITE(13107))) - 1.0)), get(S37_15680, NM(146), SITE(13108))}; invoke(t20125, NM(1065), SITE(13109), t20126, uint32_t(2)); }); })});
(void)({ const double t20127 = 1.0; set(a2_15682, NM(152), Value(t20127), SITE(13110)); t20127; });
(void)({ const Value t20128 = TX(1214); set(a2_15682, NM(492), t20128, SITE(13111)); t20128; });
Value st4_15683 = ({ const Value t20129 = S37_15680; ({ const Value t20130[] = {TX(1392), Value((num(get(S37_15680, NM(7), SITE(13112))) - 1.0)), add(get(S37_15680, NM(146), SITE(13113)), Value(0.02)), made(SHAPE(238), {TX(75)})}; invoke(t20129, NM(688), SITE(13114), t20130, uint32_t(4)); }); });
{ double i_15684 = 0.0;
for (; (i_15684 < 3.0); (i_15684 = (i_15684 + 1.0))) {
{
Value b_15685 = ({ const Value t20132 = S37_15680; ({ const Value t20133[] = {TX(1025), TX(9)}; invoke(t20132, NM(1067), SITE(13115), t20133, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20134 = S37_15680; ({ const Value t20135[] = {({ const Value t20136 = b_15685; ({ const Value t20137[] = {add(get(S37_15680, NM(7), SITE(13116)), Value(1.2)), get(S37_15680, NM(146), SITE(13117))}; invoke(t20136, NM(1065), SITE(13118), t20137, uint32_t(2)); }); }), ({ const Value t20138 = a2_15682; ({ const Value t20139[] = {({ const Value t20140 = S37_15680; ({ const Value t20141[] = {TX(1214), TX(1359), TX(1360)}; invoke(t20140, NM(1066), SITE(13119), t20141, uint32_t(3)); }); }), Value(7.0)}; invoke(t20138, NM(1069), SITE(13120), t20139, uint32_t(2)); }); })}; invoke(t20134, NM(305), SITE(13121), t20135, uint32_t(2)); }); })});
(void)({ const double t20142 = (-1.0); set(b_15685, NM(152), Value(t20142), SITE(13122)); t20142; });
(void)(co_await Each{({ const Value t20143 = b_15685; ({ const Value t20144[] = {TX(817), Value(1.5)}; invoke(t20143, NM(1069), SITE(13123), t20144, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20145 = b_15685; ({ const Value t20146[] = {TX(230), Value(1.5)}; invoke(t20145, NM(1069), SITE(13124), t20146, uint32_t(2)); }); })});
(void)({ const Value t20147 = S37_15680; ({ const Value t20148[] = {TX(1300), Value((-24.0)), b_15685}; invoke(t20147, NM(1051), SITE(13125), t20148, uint32_t(3)); }); });
(void)({ const Value t20149 = TX(1180); set(b_15685, NM(58), t20149, SITE(13126)); t20149; });
(void)({ const Value t20150 = TX(1395); set(b_15685, NM(177), t20150, SITE(13127)); t20150; });
(void)(co_await Each{({ const Value t20151 = b_15685; ({ const Value t20152[] = {TX(1016), ({ const Value t20153 = S37_15680; ({ const Value t20154[] = {Value(4.0), Value(8.0)}; invoke(t20153, NM(153), SITE(13128), t20154, uint32_t(2)); }); })}; invoke(t20151, NM(1069), SITE(13129), t20152, uint32_t(2)); }); })});
(void)({ const Value t20155 = S37_15680; ({ const Value t20156[] = {({ const Value t20157 = b_15685; ({ const Value t20158[] = {Value(1.0)}; invoke(t20157, NM(585), SITE(13130), t20158, uint32_t(1)); }); })}; invoke(t20155, NM(348), SITE(13131), t20156, uint32_t(1)); }); });
}
} }
(void)({ const double t20159 = 0.0; set(a2_15682, NM(492), Value(t20159), SITE(13132)); t20159; });
(void)(co_await Each{({ const Value t20160 = a2_15682; ({ const Value t20161[] = {TX(1072), Value(3.0)}; invoke(t20160, NM(1069), SITE(13133), t20161, uint32_t(2)); }); })});
(void)({ const Value t20162 = c2_15681; ({ const Value t20163[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20162, NM(21), SITE(13134), t20163, uint32_t(1)); }); });
(void)({ const bool t20164 = true; set(st4_15683, NM(1073), Value(t20164), SITE(13135)); t20164; });
(void)(co_await Each{({ const Value t20165 = a2_15682; ({ const Value t20166[] = {Value((-1.0))}; invoke(t20165, NM(585), SITE(13136), t20166, uint32_t(1)); }); })});
co_return undefined;
}
Value w1310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41198
static Sleeper g1315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_15691 = c.fn->held_()[0]; const Value s2_15690 = c.fn->held_()[1]; const Value S37_15689 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20201 = o_15691; ({ const Value t20202[] = {(less(s2_15690, Value(0.0), 1) ? Value((num(element(get(S37_15689, NM(353), SITE(13163)), 0.0)) - 3.0)) : add(element(get(S37_15689, NM(353), SITE(13164)), 1.0), Value(3.0))), get(S37_15689, NM(146), SITE(13165)), made(SHAPE(229), {Value(4.6)})}; invoke(t20201, NM(1065), SITE(13166), t20202, uint32_t(3)); }); })});
(void)({ const bool t20203 = true; set(o_15691, NM(1073), Value(t20203), SITE(13167)); t20203; });
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41211
Value w1320(const Call& c) { (void)c;   const Value S37_15694 = c.fn->held_()[0];  Value a2_15698 = c[0]; Value i_15699 = c[1]; 
return ({ const Value t20245 = a2_15698; ({ const Value t20246[] = {add(Value((num(get(S37_15694, NM(7), SITE(13189))) - 1.0)), i_15699), get(S37_15694, NM(146), SITE(13190))}; invoke(t20245, NM(1065), SITE(13191), t20246, uint32_t(2)); }); });
}
// function 41666
Value w1387(const Call& c) { (void)c;     Value b_15849 = c[0]; 
return ({ const Value t21312 = b_15849; ({ const Value t21313[] = {TX(1073), Value(2.0)}; invoke(t21312, NM(1069), SITE(13850), t21313, uint32_t(2)); }); });
}
// back5 42687
Value f1502(Value S37_16100) { 
return get(S37_16100, NM(657), SITE(15378));
}
Value w1502(const Call& c) { (void)c; const Value S37_16100 = c.fn->held_()[0]; return Value(f1502(S37_16100)); }
// function 43731
Value w1620(const Call& c) { (void)c;   const Value S37_16455 = c.fn->held_()[0];  Value q2_16462 = c[0]; 
(void)({ const bool t25645 = true; set(q2_16462, NM(1073), Value(t25645), SITE(16732)); t25645; });
(void)({ const Value t25646 = S37_16455; ({ const Value t25647[] = {TX(116), get(q2_16462, NM(7), SITE(16733)), get(q2_16462, NM(146), SITE(16734)), Value(90.0), made(SHAPE(316), {get(q2_16462, NM(204), SITE(16735)), get(q2_16462, NM(177), SITE(16736))})}; invoke(t25646, NM(1078), SITE(16737), t25647, uint32_t(5)); }); });
return undefined;
}
// function 45599
static Sleeper g1716(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16760 = c[0]; 
Value l_16761 = ({ const Value t27398[] = {S37_16760, listed({TX(1013), TX(1236), TX(1059), TX(40)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_1525, undefined, t27398, uint32_t(5)); });
(void)(co_await Each{({ const Value t27399 = S37_16760; ({ Arr* t27400 = array(1); spread(t27400, ({ const Value t27401 = l_16761; ({ const Value t27402[] = {Value(function(w1717, "", 2, {S37_16760}, 2))}; invoke(t27401, NM(16), SITE(17904), t27402, uint32_t(1)); }); })); const Value t27400r = invoke(t27399, NM(305), SITE(17905), t27400->a, uint32_t(t27400->n)); keep(t27400); t27400r; }); })});
(void)(co_await Each{({ const Value t27403[] = {S37_16760, element(l_16761, 1.0), element(l_16761, 2.0), Value(6.0)}; call(G.chat_6656, undefined, t27403, uint32_t(4)); })});
(void)({ const Value t27404 = S37_16760; ({ const Value t27405[] = {TX(1557), Value((-18.0)), element(l_16761, 0.0)}; invoke(t27404, NM(1051), SITE(17906), t27405, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27406 = S37_16760; ({ Arr* t27407 = array(1); spread(t27407, ({ const Value t27408 = l_16761; ({ const Value t27409[] = {Value(function(w1718, "", 1, {}, 2))}; invoke(t27408, NM(16), SITE(17907), t27409, uint32_t(1)); }); })); const Value t27407r = invoke(t27406, NM(305), SITE(17908), t27407->a, uint32_t(t27407->n)); keep(t27407); t27407r; }); })});
(void)(co_await Each{({ const Value t27410 = S37_16760; ({ Arr* t27411 = array(1); spread(t27411, ({ const Value t27412 = l_16761; ({ const Value t27413[] = {Value(function(w1719, "", 1, {}, 2))}; invoke(t27412, NM(16), SITE(17909), t27413, uint32_t(1)); }); })); const Value t27411r = invoke(t27410, NM(305), SITE(17910), t27411->a, uint32_t(t27411->n)); keep(t27411); t27411r; }); })});
(void)({ const Value t27414 = S37_16760; ({ const Value t27415[] = {TX(1557), Value((-26.0)), element(l_16761, 0.0)}; invoke(t27414, NM(1051), SITE(17911), t27415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27416 = S37_16760; ({ Arr* t27417 = array(1); spread(t27417, ({ const Value t27418 = l_16761; ({ const Value t27419[] = {Value(function(w1720, "", 2, {}, 2))}; invoke(t27418, NM(16), SITE(17912), t27419, uint32_t(1)); }); })); const Value t27417r = invoke(t27416, NM(305), SITE(17913), t27417->a, uint32_t(t27417->n)); keep(t27417); t27417r; }); })});
(void)(co_await Each{({ const Value t27420 = S37_16760; ({ Arr* t27421 = array(1); spread(t27421, ({ const Value t27422 = l_16761; ({ const Value t27423[] = {Value(function(w1721, "", 1, {S37_16760}, 2))}; invoke(t27422, NM(16), SITE(17914), t27423, uint32_t(1)); }); })); const Value t27421r = invoke(t27420, NM(305), SITE(17915), t27421->a, uint32_t(t27421->n)); keep(t27421); t27421r; }); })});
(void)(co_await Each{({ const Value t27424 = S37_16760; ({ Arr* t27425 = array(1); spread(t27425, ({ const Value t27426 = l_16761; ({ const Value t27427[] = {Value(function(w1722, "", 1, {}, 2))}; invoke(t27426, NM(16), SITE(17916), t27427, uint32_t(1)); }); })); const Value t27425r = invoke(t27424, NM(305), SITE(17917), t27425->a, uint32_t(t27425->n)); keep(t27425); t27425r; }); })});
co_return undefined;
}
Value w1716(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1716(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 49729
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_17307 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_17306 = c.fn->held_()[1]; const Value o_17289 = c.fn->held_()[2]; const Value flat11_17293 = c.fn->held_()[3]; const Value ox_17304 = c.fn->held_()[4]; const Value oy_17305 = c.fn->held_()[5]; const Value knit_17303 = c.fn->held_()[6]; const Value melt_17300 = c.fn->held_()[7]; const Value foot8_17292 = c.fn->held_()[8]; const Value fine_17296 = c.fn->held_()[9]; const Value rough_17294 = c.fn->held_()[10]; const Value wisp_17297 = c.fn->held_()[11]; const Value fray_17301 = c.fn->held_()[12]; const Value soft9_17295 = c.fn->held_()[13]; const Value bump3_17302 = c.fn->held_()[14]; const Value dark5_17298 = c.fn->held_()[15]; const Value high4_17299 = c.fn->held_()[16];  Value x_17308 = c[0]; Value y_17309 = c[1]; 
if (!equal(y_17309, row7_17307->v)) {
{
(void)(row7_17307->v = y_17309);
(void)({ const double t28717 = 0.0; set(near13_17306, NM(55), Value(t28717), SITE(19080)); t28717; });
for (Walk t28718(o_17289); t28718.next();) { Value q3_17322 = t28718.now();
if (({ double t28719 = std::fabs((num(y_17309) - num(element(q3_17322, 1.0)))); (t28719 < ((num(element(q3_17322, 2.0)) / num(flat11_17293)) * 1.5)); })) {
(void)({ const Value t28720 = near13_17306; ({ const Value t28721[] = {q3_17322}; invoke(t28720, NM(2), SITE(19081), t28721, uint32_t(1)); }); });
}
}
}
}
Value s1_17310 = ({ const Value t28722[] = {add(Value((num(x_17308) * 0.55)), ox_17304), add(Value((num(y_17309) * 0.55)), oy_17305)}; call(G.fb_1651, undefined, t28722, uint32_t(2)); }); Value s2_17311 = ({ const Value t28723[] = {add(Value((num(x_17308) * 1.7)), oy_17305), add(Value((num(y_17309) * 1.7)), ox_17304)}; call(G.fb_1651, undefined, t28723, uint32_t(2)); }); Value xx_17312 = ({ Value t28724 = add(x_17308, Value((0.06 * num(s1_17310)))); add(t28724, Value((0.025 * num(s2_17311)))); }); Value yy_17313 = ({ Value t28725 = add(y_17309, Value((0.045 * num(s1_17310)))); add(t28725, Value((0.015 * num(s2_17311)))); });
Value q2_17314 = Value((-3.0)); Value z_17315 = Value((less(knit_17303, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28726(near13_17306); t28726.next();) { const Value t28727 = listOf(t28726.now()); Value cx_17323 = element(t28727, 0.0); Value cy_17324 = element(t28727, 1.0); Value r_17325 = element(t28727, 2.0); Value f3_17326 = element(t28727, 3.0);
{
double dx_17327 = ((num(xx_17312) - num(cx_17323)) / num(r_17325)); double dy_17328 = (((num(yy_17313) - num(cy_17324)) * num(flat11_17293)) / num(r_17325)); double d_17329 = ((1.0 - (dx_17327 * dx_17327)) - (dy_17328 * dy_17328));
if ((d_17329 < (-1.6))) {
continue;
}
(void)(q2_17314 = ({ const Value t28728[] = {q2_17314, Value(d_17329), melt_17300}; call(G.join_1658, undefined, t28728, uint32_t(3)); }));
if (less(knit_17303, Value(0.06), 1)) {
(void)(z_17315 = ({ const Value t28729[] = {z_17315, Value(({ double t28730 = (0.7 * num(f3_17326)); (t28730 + (num(r_17325) * ((1.05 * d_17329) - 0.55))); })), knit_17303}; call(G.join_1658, undefined, t28729, uint32_t(3)); }));
} else {
if ((d_17329 > 0.0)) {
(void)(z_17315 = ({ const Value t28731[] = {z_17315, add(f3_17326, Value((num(r_17325) * std::sqrt(d_17329)))), knit_17303}; call(G.join_1658, undefined, t28731, uint32_t(3)); }));
}
}
}
}
if (less(q2_17314, Value((-0.95)), 0)) {
{
(void)(G.A_1653 = (G.H2_1654 = (G.O_1655 = Value(0.0))));
return undefined;
}
}
Value up6_17316 = ({ const Value t28732[] = {Value(((num(y_17309) - num(foot8_17292)) / 0.14))}; call(G.clamp4_256, undefined, t28732, uint32_t(1)); }); Value g_17317 = ({ const Value t28733[] = {add(Value(((num(x_17308) * num(fine_17296)) * 0.42)), ox_17304), add(Value(((num(y_17309) * num(fine_17296)) * 0.42)), oy_17305)}; call(G.wo_1652, undefined, t28733, uint32_t(2)); }); Value g2_17318 = ({ const Value t28734[] = {add(Value((num(x_17308) * num(fine_17296))), oy_17305), add(Value((num(y_17309) * num(fine_17296))), ox_17304)}; call(G.wo_1652, undefined, t28734, uint32_t(2)); }); Value s3_17319 = ({ const Value t28735[] = {add(Value((num(x_17308) * 4.1)), ox_17304), add(Value((num(y_17309) * 4.1)), oy_17305)}; call(G.fb_1651, undefined, t28735, uint32_t(2)); });
(void)(q2_17314 = ({ Value t28740 = q2_17314; add(t28740, Value(({ double t28739 = ({ double t28738 = ({ double t28737 = (num(rough_17294) * ({ double t28736 = ((num(g_17317) - 0.52) * 0.95); (t28736 + ((num(g2_17318) - 0.5) * 0.5)); })); (t28737 * (0.35 + (0.65 * num(up6_17316)))); }); (t28738 + (num(wisp_17297) * num(s2_17311))); }); (t28739 + (num(fray_17301) * num(s3_17319))); }))); }));
Value base10_17320 = ({ Value t28741 = add(foot8_17292, Value((0.016 * num(s1_17310)))); add(t28741, Value((0.014 * num(s2_17311)))); }); Value body3_17321 = ({ const Value t28742[] = {q2_17314, Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t28742, uint32_t(3)); });
(void)(G.A_1653 = Value(({ Value t28746 = ({ const Value t28743[] = {q2_17314, Value((-0.08)), add(soft9_17295, Value((0.2 * (1.0 - num(up6_17316)))))}; call(G.ease_259, undefined, t28743, uint32_t(3)); }); (num(t28746) * num(({ const Value t28744[] = {y_17309, Value((num(base10_17320) - 0.03)), ({ Value t28745 = add(base10_17320, Value(0.045)); add(t28745, Value((0.03 * num(wisp_17297)))); })}; call(G.ease_259, undefined, t28744, uint32_t(3)); }))); })));
(void)(G.H2_1654 = ({ Value t28749 = z_17315; add(t28749, Value(({ double t28748 = ((({ double t28747 = (0.07 * num(g_17317)); (t28747 + (0.026 * num(g2_17318))); }) * num(bump3_17302)) * num(rough_17294)); (t28748 * (0.4 + (0.6 * num(body3_17321)))); }))); }));
(void)(G.O_1655 = Value(({ double t28753 = ({ double t28752 = ({ double t28751 = (num(dark5_17298) * (1.0 - num(({ const Value t28750[] = {y_17309, foot8_17292, add(foot8_17292, Value((0.42 * num(high4_17299))))}; call(G.ease_259, undefined, t28750, uint32_t(3)); })))); (t28751 * (0.55 + (0.45 * num(body3_17321)))); }); (t28752 + ((0.2 * (1.0 - num(g_17317))) * num(body3_17321))); }); (t28753 + (0.05 * num(s2_17311))); })));
return undefined;
}
// filled 51516
Value f1837(Value q2_18191, Value pool4_18192, double most2_18193) { Globals& G = *now_; if (missing(most2_18193)) most2_18193 = 1.0; 
double full_18194 = (Jround(((20.0 * num(({ const Value t30193[] = {Value((num(pool4_18192) - num(get(q2_18191, NM(1246), SITE(19801))))), Value(0.0), Value(2.2)}; call(G.ease_259, undefined, t30193, uint32_t(3)); }))) * most2_18193)) / 20.0);
if (!equal(get(q2_18191, NM(558), SITE(19802)), Value(full_18194))) {
{
(void)({ const double t30194 = full_18194; set(q2_18191, NM(558), Value(t30194), SITE(19803)); t30194; });
(void)({ const double t30195 = (2.0 + (4.0 * full_18194)); set(q2_18191, NM(166), Value(t30195), SITE(19804)); t30195; });
double k_18195 = (0.58 + (0.42 * full_18194));
(void)({ const Value t30198 = ({ const Value t30196 = get(q2_18191, NM(648), SITE(19805)); ({ const Value t30197[] = {Value(function(w1838, "", 2, {Value(k_18195)}, 2))}; invoke(t30196, NM(16), SITE(19806), t30197, uint32_t(1)); }); }); set(q2_18191, NM(135), t30198, SITE(19807)); t30198; });
}
}
return undefined;
}
// function 55093
Value w1868(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_18377 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t30633 = listOf(c[0]); Value a2_18378 = element(t30633, 0.0); Value b_18379 = element(t30633, 1.0); 
return listed({add(a2_18378, Value((std::cos((({ Value t30634 = n3_18377->v; (num(t30634) * num(G.TAU30_1847)); }) / 18.0)) * 0.205))), add(b_18379, Value((std::sin((({ Value t30635 = n3_18377->v; (num(t30635) * num(G.TAU30_1847)); }) / 18.0)) * 0.205)))});
}
// function 56124
Value w1940(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_18862 = c.fn->held_()[0]; const Value world_18848 = c.fn->held_()[1];  Value X_18878 = c[0]; 
return Value(({ Value t31694 = f1935(X_18878, world_18848); (num(t31694) - G.OURS_265); }));
}
// dirt 56293
Value f1960(Value K_18994, Value R5_18995, Value t_18996, double a2_18997, double b_18998) { Globals& G = *now_; 
const Value t31777 = K_18994; needObject(t31777); Value c2_18999 = get(t31777, NM(167), SITE(20742)); Value PX_19000 = get(t31777, NM(328), SITE(20743)); Value PY_19001 = get(t31777, NM(329), SITE(20744)); Value world_19002 = get(t31777, NM(157), SITE(20745)); Value css12_19003 = get(t31777, NM(268), SITE(20746)); Value mixc17_19004 = get(t31777, NM(269), SITE(20747)); Value L3_19005 = get(t31777, NM(198), SITE(20748)); Value frost_19006 = get(t31777, NM(315), SITE(20749)); Value smear_19007 = get(t31777, NM(403), SITE(20750)); Value WHITE34_19008 = get(t31777, NM(1165), SITE(20751)); Value BLACK22_19009 = get(t31777, NM(1166), SITE(20752)); Value hash3_19010 = get(t31777, NM(1337), SITE(20753)); Value noise4_19011 = get(t31777, NM(1340), SITE(20754)); Value here3_19012 = get(t31777, NM(158), SITE(20755)); Value white2_19013 = get(t31777, NM(363), SITE(20756)); Value H6_19014 = get(world_19002, NM(42), SITE(20757)); Value sd_19015 = get(world_19002, NM(144), SITE(20758)); Value RR_19016 = ({ const Value t31778 = world_19002; ({ const Value t31779[] = {Value(a2_18997)}; invoke(t31778, NM(438), SITE(20759), t31779, uint32_t(1)); }); }); Value q2_19017 = ({ const Value t31780[] = {get(world_19002, NM(79), SITE(20760)), RR_19016}; call(G.soilOf_288, undefined, t31780, uint32_t(2)); }); Value soil_19018 = ({ const Value t31781[] = {({ const Value t31782[] = {({ const Value t31783 = L3_19005; ({ const Value t31784[] = {q2_19017}; invoke(t31783, NM(302), SITE(20761), t31784, uint32_t(1)); }); }), Value(0.7)}; call(frost_19006, undefined, t31782, uint32_t(2)); }), get(L3_19005, NM(79), SITE(20762)), Value((0.18 * num(get(L3_19005, NM(230), SITE(20763)))))}; call(mixc17_19004, undefined, t31781, uint32_t(3)); }); Value wet7_19019 = ({ const Value t31785[] = {({ const Value t31786 = get(here3_19012, NM(525), SITE(20764)); truthy(t31786) ? t31786 : Value(0.0); })}; call(G.clamp11_1896, undefined, t31785, uint32_t(1)); }); Value body3_19020 = ({ const Value t31787[] = {soil_19018, ({ const Value t31788[] = {({ const Value t31789[] = {soil_19018, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc17_19004, undefined, t31789, uint32_t(3)); }), BLACK22_19009, Value(0.3)}; call(mixc17_19004, undefined, t31788, uint32_t(3)); }), Value((0.75 * num(wet7_19019)))}; call(mixc17_19004, undefined, t31787, uint32_t(3)); }); Value calm2_19021 = ({ const Value t31790[] = {Value((1.0 - (num(smear_19007) / 2.0)))}; call(G.clamp11_1896, undefined, t31790, uint32_t(1)); }); Value e0_19022 = Value(function(w1961, "e0", 1, {world_19002, noise4_19011, sd_19015, calm2_19021}, 2)); Value e1_19023 = Value(function(w1962, "e1", 1, {world_19002, noise4_19011, sd_19015, calm2_19021}, 2));
Value g_19025 = Value(function(w1964, "g", 1, {t_18996}, 2));
(void)({ g_19025; undefined; });
(void)({ const Value t31791[] = {K_18994, R5_18995, e0_19022, e1_19023, Value(a2_18997), Value(b_18998)}; call(G.band2_1898, undefined, t31791, uint32_t(6)); });
(void)({ const Value t31793 = ({ const Value t31792[] = {body3_19020}; call(css12_19003, undefined, t31792, uint32_t(1)); }); set(c2_18999, NM(27), t31793, SITE(20765)); t31793; });
(void)({ const Value t31794 = c2_18999; invoke(t31794, NM(188), SITE(20766), nullptr, uint32_t(0)); });
if ((({ Value t31795 = get(t_18996, NM(134), SITE(20767)); less(t31795, get(R5_18995, NM(155), SITE(20768)), 1); }) || ({ Value t31796 = get(t_18996, NM(135), SITE(20769)); less(t31796, get(R5_18995, NM(156), SITE(20770)), 0); }))) {
{
for (Walk t31797(listed({get(t_18996, NM(134), SITE(20771)), get(t_18996, NM(135), SITE(20772))})); t31797.next();) { Value e_19031 = t31797.now();
if ((less(e_19031, get(R5_18995, NM(155), SITE(20773)), 1) && less(e_19031, get(R5_18995, NM(156), SITE(20774)), 0))) {
{
double d_19032 = (equal(e_19031, get(t_18996, NM(134), SITE(20775))) ? (-1.0) : 1.0);
(void)({ const Value t31798 = c2_18999; invoke(t31798, NM(186), SITE(20776), nullptr, uint32_t(0)); });
Value l_19033 = Value(array());
{ double k_19034 = 0.0;
for (; (k_19034 <= 9.0); (k_19034 = (k_19034 + 1.0))) {
{
double z_19035 = (28.0 + ((8.0 * k_19034) / 9.0));
(void)({ const Value t31800 = l_19033; ({ const Value t31801[] = {listed({add(e_19031, Value((d_19032 * (1.2 + (3.4 * num(({ const Value t31802[] = {sd_19015, Value(1745.0), Value(Jround(num(e_19031))), Value(k_19034)}; call(hash3_19010, undefined, t31802, uint32_t(4)); }))))))), Value(z_19035)})}; invoke(t31800, NM(2), SITE(20777), t31801, uint32_t(1)); }); });
}
} }
(void)({ const Value t31803 = c2_18999; ({ const Value t31804[] = {({ const Value t31805[] = {Value((num(e_19031) - (d_19032 * 0.1))), Value(28.0)}; call(PX_19000, undefined, t31805, uint32_t(2)); }), ({ const Value t31806[] = {({ const Value t31807[] = {e_19031}; call(H6_19014, undefined, t31807, uint32_t(1)); }), Value(28.0)}; call(PY_19001, undefined, t31806, uint32_t(2)); })}; invoke(t31803, NM(193), SITE(20778), t31804, uint32_t(2)); }); });
for (Walk t31808(l_19033); t31808.next();) { const Value t31809 = listOf(t31808.now()); Value X_19036 = element(t31809, 0.0); Value z_19037 = element(t31809, 1.0);
(void)({ const Value t31810 = c2_18999; ({ const Value t31811[] = {({ const Value t31812[] = {X_19036, z_19037}; call(PX_19000, undefined, t31812, uint32_t(2)); }), ({ const Value t31813[] = {({ const Value t31814[] = {X_19036}; call(H6_19014, undefined, t31814, uint32_t(1)); }), z_19037}; call(PY_19001, undefined, t31813, uint32_t(2)); })}; invoke(t31810, NM(192), SITE(20779), t31811, uint32_t(2)); }); });
}
(void)({ const Value t31815 = c2_18999; ({ const Value t31816[] = {({ const Value t31817[] = {Value((num(e_19031) - (d_19032 * 0.1))), Value(36.0)}; call(PX_19000, undefined, t31817, uint32_t(2)); }), ({ const Value t31818[] = {({ const Value t31819[] = {e_19031}; call(H6_19014, undefined, t31819, uint32_t(1)); }), Value(36.0)}; call(PY_19001, undefined, t31818, uint32_t(2)); })}; invoke(t31815, NM(192), SITE(20780), t31816, uint32_t(2)); }); });
(void)({ const Value t31820 = c2_18999; invoke(t31820, NM(191), SITE(20781), nullptr, uint32_t(0)); });
(void)({ const Value t31822 = ({ const Value t31821[] = {body3_19020, Value(0.75)}; call(css12_19003, undefined, t31821, uint32_t(2)); }); set(c2_18999, NM(27), t31822, SITE(20782)); t31822; });
(void)({ const Value t31823 = c2_18999; invoke(t31823, NM(188), SITE(20783), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31824(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t31824.next();) { const Value t31825 = listOf(t31824.now()); Value z_19038 = element(t31825, 0.0); Value w_19039 = element(t31825, 1.0); Value k_19040 = element(t31825, 2.0);
{
(void)({ const Value t31826[] = {K_18994, R5_18995, Value(function(w1965, "", 1, {z_19038, w_19039, noise4_19011, sd_19015}, 2)), Value(function(w1966, "", 1, {z_19038, w_19039, noise4_19011, sd_19015}, 2)), Value(a2_18997), Value(b_18998)}; call(G.band2_1898, undefined, t31826, uint32_t(6)); });
(void)({ const Value t31829 = ({ const Value t31827[] = {({ const Value t31828[] = {body3_19020, BLACK22_19009, Value(0.5)}; call(mixc17_19004, undefined, t31828, uint32_t(3)); }), add(k_19040, Value((0.12 * num(wet7_19019))))}; call(css12_19003, undefined, t31827, uint32_t(2)); }); set(c2_18999, NM(27), t31829, SITE(20784)); t31829; });
(void)({ const Value t31830 = c2_18999; invoke(t31830, NM(188), SITE(20785), nullptr, uint32_t(0)); });
}
}
for (Walk t31831(listed({Value(30.0), Value(31.9), Value(33.7)})); t31831.next();) { Value z_19043 = t31831.now();
{
(void)({ const Value t31832[] = {K_18994, R5_18995, Value(function(w1967, "", 1, {z_19043, noise4_19011, sd_19015}, 2)), Value(function(w1968, "", 1, {z_19043}, 2)), Value(a2_18997), Value(b_18998)}; call(G.band2_1898, undefined, t31832, uint32_t(6)); });
(void)({ const Value t31835 = ({ const Value t31833[] = {({ const Value t31834[] = {body3_19020, WHITE34_19008, Value(0.35)}; call(mixc17_19004, undefined, t31834, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_19019))))}; call(css12_19003, undefined, t31833, uint32_t(2)); }); set(c2_18999, NM(27), t31835, SITE(20786)); t31835; });
(void)({ const Value t31836 = c2_18999; invoke(t31836, NM(188), SITE(20787), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31837 = c2_18999; invoke(t31837, NM(186), SITE(20788), nullptr, uint32_t(0)); });
{ double i_19046 = std::floor((a2_18997 / 0.8));
for (; ((i_19046 * 0.8) < b_18998); (i_19046 = (i_19046 + 1.0))) {
{
Value h4_19047 = ({ const Value t31839[] = {sd_19015, Value(1759.0), Value(i_19046)}; call(hash3_19010, undefined, t31839, uint32_t(3)); });
if (less(h4_19047, Value(0.62), 1)) {
continue;
}
double X_19048 = (({ double t31840 = i_19046; (t31840 + (num(h4_19047) / 0.62)); }) * 0.8); Value z_19049 = ({ Value t31845 = ({ const Value t31841[] = {({ const Value t31842 = world_19002; ({ const Value t31843[] = {Value(X_19048)}; invoke(t31842, NM(154), SITE(20789), t31843, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31841, uint32_t(1)); }); add(t31845, Value((7.6 * num(({ const Value t31844[] = {sd_19015, Value(1760.0), Value(i_19046)}; call(hash3_19010, undefined, t31844, uint32_t(3)); }))))); }); double w_19050 = ({ double t31847 = (0.05 + ((0.12 * Jpow(num(({ const Value t31846[] = {sd_19015, Value(1761.0), Value(i_19046)}; call(hash3_19010, undefined, t31846, uint32_t(3)); })), 3.0)) * 2.0)); (t31847 + (num(smear_19007) * 0.16)); }); double m3_19051 = ({ Value t31848 = get(K_18994, NM(208), SITE(20790)); (num(t31848) / num(add(z_19049, get(K_18994, NM(319), SITE(20791))))); });
if (((X_19048 > a2_18997) && (X_19048 < b_18998))) {
(void)({ const Value t31849 = c2_18999; ({ const Value t31850[] = {Value((num(({ const Value t31851[] = {Value(X_19048), z_19049}; call(PX_19000, undefined, t31851, uint32_t(2)); })) - (w_19050 * m3_19051))), Value((num(({ const Value t31852[] = {({ const Value t31853[] = {Value(X_19048)}; call(H6_19014, undefined, t31853, uint32_t(1)); }), z_19049}; call(PY_19001, undefined, t31852, uint32_t(2)); })) - (0.05 * m3_19051))), Value(((2.0 * w_19050) * m3_19051)), Value(Jmax(0.7, (0.05 * m3_19051)))}; invoke(t31849, NM(250), SITE(20792), t31850, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t31856 = ({ const Value t31854[] = {({ const Value t31855[] = {body3_19020, (less(white2_19013, Value(0.3), 1) ? WHITE34_19008 : BLACK22_19009), Value(0.42)}; call(mixc17_19004, undefined, t31855, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_19021)))))}; call(css12_19003, undefined, t31854, uint32_t(2)); }); set(c2_18999, NM(27), t31856, SITE(20793)); t31856; });
(void)({ const Value t31857 = c2_18999; invoke(t31857, NM(188), SITE(20794), nullptr, uint32_t(0)); });
if (truthy(({ const bool t31859 = less(wet7_19019, Value(0.25), 1); t31859 ? Value(t31859) : ({ const Value t31858[] = {world_19002}; call(G.soilWet_1905, undefined, t31858, uint32_t(1)); }); }))) {
{
double W9_19052 = Jmax(num(wet7_19019), 0.3);
(void)({ const Value t31860 = c2_18999; invoke(t31860, NM(186), SITE(20795), nullptr, uint32_t(0)); });
{ Box* i_19053 = box(Value(std::floor((a2_18997 / 21.0))));
for (bool t31861 = false;; t31861 = true) { if (t31861) { i_19053 = box(i_19053->v); (i_19053->v = Value((num(i_19053->v) + 1.0)));
 } if (!((num(i_19053->v) * 21.0) < b_18998)) break;
{

if (less(f1969(0.0, hash3_19010, sd_19015, i_19053), Value((0.25 + (0.6 * W9_19052))), 1)) {
continue;
}
double X_19055 = (num(({ Value t31862 = i_19053->v; add(t31862, f1969(1.0, hash3_19010, sd_19015, i_19053)); })) * 21.0); Value z_19056 = ({ Value t31863 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t31863, double(i32((num(f1969(2.0, hash3_19010, sd_19015, i_19053)) * 4.0)) | i32(0.0))); }); double m3_19057 = ({ Value t31864 = get(K_18994, NM(208), SITE(20796)); (num(t31864) / num(add(z_19056, get(K_18994, NM(319), SITE(20797))))); }); double r_19058 = ((0.7 + (1.5 * num(f1969(3.0, hash3_19010, sd_19015, i_19053)))) * m3_19057);
if (((X_19055 < (a2_18997 + 2.0)) || (X_19055 > (b_18998 - 2.0)))) {
continue;
}
(void)({ const Value t31865 = c2_18999; ({ const Value t31866[] = {add(({ const Value t31867[] = {Value(X_19055), z_19056}; call(PX_19000, undefined, t31867, uint32_t(2)); }), Value(r_19058)), ({ const Value t31868[] = {({ const Value t31869[] = {Value(X_19055)}; call(H6_19014, undefined, t31869, uint32_t(1)); }), z_19056}; call(PY_19001, undefined, t31868, uint32_t(2)); })}; invoke(t31865, NM(193), SITE(20798), t31866, uint32_t(2)); }); });
(void)({ const Value t31870 = c2_18999; ({ const Value t31871[] = {({ const Value t31872[] = {Value(X_19055), z_19056}; call(PX_19000, undefined, t31872, uint32_t(2)); }), ({ const Value t31873[] = {({ const Value t31874[] = {Value(X_19055)}; call(H6_19014, undefined, t31874, uint32_t(1)); }), z_19056}; call(PY_19001, undefined, t31873, uint32_t(2)); }), Value((r_19058 + ((num(smear_19007) * m3_19057) * 0.3))), Value(Jmax(0.9, (r_19058 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t31870, NM(187), SITE(20799), t31871, uint32_t(7)); }); });
}
} }
(void)({ const Value t31877 = ({ const Value t31875[] = {({ const Value t31876[] = {get(L3_19005, NM(308), SITE(20800)), body3_19020, Value(0.35)}; call(mixc17_19004, undefined, t31876, uint32_t(3)); }), Value(0.5)}; call(css12_19003, undefined, t31875, uint32_t(2)); }); set(c2_18999, NM(27), t31877, SITE(20801)); t31877; });
(void)({ const Value t31878 = c2_18999; invoke(t31878, NM(188), SITE(20802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// e1 56294
Value f1962(Value X_19027, Value world_19002, Value noise4_19011, Value sd_19015, Value calm2_19021) { Globals& G = *now_; 
return ({ Value t31892 = ({ Value t31890 = add(({ const Value t31886[] = {({ const Value t31887 = world_19002; ({ const Value t31888[] = {X_19027}; invoke(t31887, NM(154), SITE(20804), t31888, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t31886, uint32_t(1)); }), Value(0.3)); add(t31890, Value((0.6 * num(({ const Value t31889[] = {sd_19015, Value(1743.0), Value((num(X_19027) / 8.0))}; call(noise4_19011, undefined, t31889, uint32_t(3)); }))))); }); add(t31892, Value(((0.3 * num(({ const Value t31891[] = {sd_19015, Value(1744.0), Value((num(X_19027) / 2.1))}; call(noise4_19011, undefined, t31891, uint32_t(3)); }))) * num(calm2_19021)))); });
}
Value w1962(const Call& c) { (void)c; const Value world_19002 = c.fn->held_()[0]; const Value noise4_19011 = c.fn->held_()[1]; const Value sd_19015 = c.fn->held_()[2]; const Value calm2_19021 = c.fn->held_()[3]; return Value(f1962(c[0], world_19002, noise4_19011, sd_19015, calm2_19021)); }
// done2 56445
Value f1999(Box* l_19188, Value c2_19062, Value PX_19063, Value X02_19076, Value dX_19078, Box* mid5_19102, Value Q6_19074, Value a2_19187, Value PY_19064, Value H6_19080, Value b_19186, Value css12_19066, Value mixc17_19067, Value L3_19068) { 
if (less(lengthOf(l_19188->v, SITE(20933)), Value(1.0), 1)) {
{
(void)({ const Value t32105 = c2_19062; invoke(t32105, NM(186), SITE(20934), nullptr, uint32_t(0)); });
(void)({ const Value t32106 = l_19188->v; ({ const Value t32107[] = {Value(function(w2000, "", 2, {c2_19062, PX_19063, X02_19076, dX_19078, Value(reinterpret_cast<uint64_t>(mid5_19102), 0), Q6_19074, a2_19187, PY_19064, H6_19080}, 2))}; invoke(t32106, NM(21), SITE(20935), t32107, uint32_t(1)); }); });
for (Walk t32108(({ const Value t32109 = l_19188->v; invoke(t32109, NM(228), SITE(20936), nullptr, uint32_t(0)); })); t32108.next();) { Value i_19194 = t32108.now();
(void)({ const Value t32110 = c2_19062; ({ const Value t32111[] = {({ const Value t32112[] = {add(X02_19076, Value((num(i_19194) * num(dX_19078)))), Value(({ double t32113 = f2001(element(Q6_19074, i_19194)); (t32113 + (num(b_19186) * f1998(i_19194, Q6_19074))); }))}; call(PX_19063, undefined, t32112, uint32_t(2)); }), ({ const Value t32114[] = {({ const Value t32115[] = {add(X02_19076, Value((num(i_19194) * num(dX_19078))))}; call(H6_19080, undefined, t32115, uint32_t(1)); }), Value(({ double t32116 = f2001(element(Q6_19074, i_19194)); (t32116 + (num(b_19186) * f1998(i_19194, Q6_19074))); }))}; call(PY_19064, undefined, t32114, uint32_t(2)); })}; invoke(t32110, NM(192), SITE(20937), t32111, uint32_t(2)); }); });
}
(void)({ const Value t32117 = c2_19062; invoke(t32117, NM(191), SITE(20938), nullptr, uint32_t(0)); });
(void)({ const Value t32119 = ({ const Value t32118[] = {f1971(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc17_19067, L3_19068), Value(0.82)}; call(css12_19066, undefined, t32118, uint32_t(2)); }); set(c2_19062, NM(27), t32119, SITE(20939)); t32119; });
(void)({ const Value t32120 = c2_19062; invoke(t32120, NM(188), SITE(20940), nullptr, uint32_t(0)); });
}
}
(void)(l_19188->v = Value(array()));
return undefined;
}
// function 56466
Value w2006(const Call& c) { (void)c;     Value q2_19205 = c[0]; 
return Value((f2004(q2_19205) && f2002(q2_19205)));
}
// ocean 58777
bool f2098(Value world_19937, Box* s2_19958, Box* L3_19992, Box* here3_19963, Box* c2_19935, Box* yh_19968, Box* bot_19969, Value box10_19936, Box* w_19940, Box* sunEl_19975, Box* right_19970, Box* k_19955, Box* pale2_20030, Box* view10_19973, Box* f3_19956, Value st4_19938, Box* sky2_19974, Box* PX_19971, Box* PY_19972, Box* dz_19948, Box* time_19950, Box* WX_19993, Box* H0_19965, Box* carX_19966) { Globals& G = *now_; 
const Value t35060 = listOf(({ const Value t35058 = world_19937; ({ const Value t35059[] = {s2_19958->v}; invoke(t35058, NM(432), SITE(22709), t35059, uint32_t(1)); }); })); Value a2_20343 = element(t35060, 0.0); Value b_20344 = element(t35060, 1.0); Value t_20345 = element(t35060, 2.0);
Value W_2_20346 = get(get(world_19937, NM(79), SITE(22710)), NM(365), SITE(22711));
Value deep5_20347 = ({ const Value t35061[] = {get(L3_19992->v, NM(79), SITE(22712)), (truthy(W_2_20346) ? ({ const Value t35062[] = {({ const Value t35064 = ({ const Value t35063 = element(W_2_20346, a2_20343); truthy(t35063) ? t35063 : element(W_2_20346, b_20344); }); truthy(t35064) ? t35064 : element(W_2_20346, TX(2)); }), ({ const Value t35066 = ({ const Value t35065 = element(W_2_20346, b_20344); truthy(t35065) ? t35065 : element(W_2_20346, a2_20343); }); truthy(t35066) ? t35066 : element(W_2_20346, TX(2)); }), t_20345}; call(G.mixc2_1916, undefined, t35062, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t35067 = get(L3_19992->v, NM(298), SITE(22713)); (num(t35067) * (0.9 - (0.45 * num(get(here3_19963->v, NM(213), SITE(22714)))))); }))}; call(G.mixc2_1916, undefined, t35061, uint32_t(3)); });
{
Value a__20355 = ({ Value t35069; t35069 = ({ const Value t35071 = get(({ const Value t35070[] = {world_19937}; call(G.heavenOf_1713, undefined, t35070, uint32_t(1)); }), NM(129), SITE(22715)); if (t35071.none()) goto L35068; get(t35071, NM(134), SITE(22716)); }); L35068: t35069; }); double shut3_20356 = (truthy(a__20355) ? ({ Value t35074 = ({ const Value t35072[] = {get(here3_19963->v, NM(213), SITE(22717)), Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t35072, uint32_t(3)); }); (num(t35074) * (1.0 - num(({ const Value t35073[] = {a__20355}; call(G.openOf_1684, undefined, t35073, uint32_t(1)); })))); }) : 0.0);
if ((shut3_20356 > 0.02)) {
(void)(deep5_20347 = ({ const Value t35075[] = {deep5_20347, ({ const Value t35076[] = {get(L3_19992->v, NM(79), SITE(22718)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_19992->v, NM(298), SITE(22719)))))}; call(G.mixc2_1916, undefined, t35076, uint32_t(3)); }), Value((0.72 * shut3_20356))}; call(G.mixc2_1916, undefined, t35075, uint32_t(3)); }));
}
}
Value g_20348 = ({ const Value t35077 = c2_19935->v; ({ const Value t35078[] = {Value(0.0), yh_19968->v, Value(0.0), bot_19969->v}; invoke(t35077, NM(300), SITE(22720), t35078, uint32_t(4)); }); });
(void)({ const Value t35079 = g_20348; ({ const Value t35080[] = {Value(0.0), ({ const Value t35081[] = {({ const Value t35082[] = {({ const Value t35083[] = {get(L3_19992->v, NM(308), SITE(22721)), get(L3_19992->v, NM(13), SITE(22722)), Value(0.3)}; call(G.mixc2_1916, undefined, t35083, uint32_t(3)); }), deep5_20347, Value((0.3 * num(get(L3_19992->v, NM(298), SITE(22723)))))}; call(G.mixc2_1916, undefined, t35082, uint32_t(3)); })}; call(G.css2_1915, undefined, t35081, uint32_t(1)); })}; invoke(t35079, NM(45), SITE(22724), t35080, uint32_t(2)); }); });
(void)({ const Value t35084 = g_20348; ({ const Value t35085[] = {Value(0.3), ({ const Value t35086[] = {({ const Value t35087[] = {get(L3_19992->v, NM(13), SITE(22725)), deep5_20347, Value((0.35 + (0.5 * num(get(L3_19992->v, NM(298), SITE(22726))))))}; call(G.mixc2_1916, undefined, t35087, uint32_t(3)); })}; call(G.css2_1915, undefined, t35086, uint32_t(1)); })}; invoke(t35084, NM(45), SITE(22727), t35085, uint32_t(2)); }); });
(void)({ const Value t35088 = g_20348; ({ const Value t35089[] = {Value(1.0), ({ const Value t35090[] = {({ const Value t35091[] = {({ const Value t35092[] = {get(L3_19992->v, NM(79), SITE(22728)), deep5_20347, get(L3_19992->v, NM(298), SITE(22729))}; call(G.mixc2_1916, undefined, t35092, uint32_t(3)); }), get(L3_19992->v, NM(79), SITE(22730)), Value(0.35)}; call(G.mixc2_1916, undefined, t35091, uint32_t(3)); })}; call(G.css2_1915, undefined, t35090, uint32_t(1)); })}; invoke(t35088, NM(45), SITE(22731), t35089, uint32_t(2)); }); });
(void)({ const Value t35093 = g_20348; set(c2_19935->v, NM(27), t35093, SITE(22732)); t35093; });
(void)({ const Value t35094 = c2_19935->v; ({ const Value t35095[] = {get(box10_19936, NM(7), SITE(22733)), yh_19968->v, w_19940->v, Value((num(bot_19969->v) - num(yh_19968->v)))}; invoke(t35094, NM(46), SITE(22734), t35095, uint32_t(4)); }); });
{
double q2_20357 = (0.74 * (1.0 - (0.6 * num(({ const Value t35096[] = {sunEl_19975->v, Value(4.0), Value(22.0)}; call(G.ease_259, undefined, t35096, uint32_t(3)); }))))); Value g2_20358 = ({ const Value t35097 = c2_19935->v; ({ const Value t35098[] = {get(box10_19936, NM(7), SITE(22735)), Value(0.0), right_19970->v, Value(0.0)}; invoke(t35097, NM(300), SITE(22736), t35098, uint32_t(4)); }); });
{ double i_20360 = 0.0;
for (; (i_20360 <= 4.0); (i_20360 = (i_20360 + 1.0))) {
(void)({ const Value t35100 = g2_20358; ({ const Value t35101[] = {Value((i_20360 / 4.0)), ({ const Value t35102[] = {({ const Value t35103[] = {({ const Value t35104 = L3_19992->v; ({ const Value t35105[] = {Value((i_20360 / 4.0))}; invoke(t35104, NM(379), SITE(22737), t35105, uint32_t(1)); }); }), get(L3_19992->v, NM(79), SITE(22738)), Value((0.3 - (0.16 * num(get(L3_19992->v, NM(786), SITE(22739))))))}; call(G.mixc2_1916, undefined, t35103, uint32_t(3)); }), Value((q2_20357 + (0.2 * num(get(L3_19992->v, NM(786), SITE(22740))))))}; call(G.css2_1915, undefined, t35102, uint32_t(2)); })}; invoke(t35100, NM(45), SITE(22741), t35101, uint32_t(2)); }); });
} }
(void)({ const Value t35106 = g2_20358; set(c2_19935->v, NM(27), t35106, SITE(22742)); t35106; });
double deepY_20359 = Jmin(num(bot_19969->v), num(add(yh_19968->v, Value(((26.0 * num(k_19955->v)) / 14.0)))));
(void)({ const double t35107 = 0.127; set(c2_19935->v, NM(30), Value(t35107), SITE(22743)); t35107; });
{ double e_20361 = 1.0;
for (; (e_20361 < 13.0); (e_20361 = (e_20361 + 1.0))) {
(void)({ const Value t35109 = c2_19935->v; ({ const Value t35110[] = {get(box10_19936, NM(7), SITE(22744)), yh_19968->v, w_19940->v, Value(((({ double t35111 = (deepY_20359 - num(yh_19968->v)); (t35111 * e_20361); }) / 12.0) * 1.15))}; invoke(t35109, NM(46), SITE(22745), t35110, uint32_t(4)); }); });
} }
(void)({ const double t35112 = 1.0; set(c2_19935->v, NM(30), Value(t35112), SITE(22746)); t35112; });
}
(void)({ Value t35115 = c2_19935->v; ({ const Value t35114 = ({ const Value t35113[] = {pale2_20030->v, Value(0.5)}; call(G.css2_1915, undefined, t35113, uint32_t(2)); }); set(t35115, NM(27), t35114, SITE(22747)); t35114; }); });
(void)({ const Value t35116 = c2_19935->v; ({ const Value t35117[] = {get(box10_19936, NM(7), SITE(22748)), Value((num(yh_19968->v) - 0.4)), w_19940->v, Value(0.8)}; invoke(t35116, NM(46), SITE(22749), t35117, uint32_t(4)); }); });
const Value t35120 = listOf(({ Value t35119 = get(sky2_19974->v, NM(297), SITE(22750)); f2099(t35119, (0.8 * num(({ const Value t35118[] = {sunEl_19975->v, Value((-0.6)), Value(1.0)}; call(G.ease_259, undefined, t35118, uint32_t(3)); }))), view10_19973, box10_19936, w_19940, f3_19956, st4_19938, here3_19963); })); Value gx_20350 = element(t35120, 0.0); Value on13_20351 = element(t35120, 1.0); const Value t35125 = listOf(({ Value t35124 = get(sky2_19974->v, NM(356), SITE(22751)); f2099(t35124, ({ double t35123 = ({ Value t35121 = get(get(sky2_19974->v, NM(356), SITE(22752)), NM(231), SITE(22753)); (num(t35121) * num(get(L3_19992->v, NM(357), SITE(22754)))); }); (t35123 * num(({ const Value t35122[] = {get(get(sky2_19974->v, NM(356), SITE(22755)), NM(355), SITE(22756)), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t35122, uint32_t(3)); }))); }), view10_19973, box10_19936, w_19940, f3_19956, st4_19938, here3_19963); })); Value gm_20352 = element(t35125, 0.0); Value om_20353 = element(t35125, 1.0); Value wave_20354 = ({ const Value t35126[] = {get(L3_19992->v, NM(49), SITE(22757)), G.WHITE9_1991, Value((0.25 + (0.3 * num(get(L3_19992->v, NM(298), SITE(22758))))))}; call(G.mixc2_1916, undefined, t35126, uint32_t(3)); });
if (((num(on13_20351) * num(get(L3_19992->v, NM(786), SITE(22759)))) > 0.02)) {
{
double R5_20365 = (num(w_19940->v) * 0.16); Value g3_20366 = ({ const Value t35127 = c2_19935->v; ({ const Value t35128[] = {Value((num(gx_20350) - R5_20365)), Value(0.0), add(gx_20350, Value(R5_20365)), Value(0.0)}; invoke(t35127, NM(300), SITE(22760), t35128, uint32_t(4)); }); });
for (Walk t35129(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t35129.next();) { const Value t35130 = listOf(t35129.now()); Value u_20367 = element(t35130, 0.0); Value q2_20368 = element(t35130, 1.0);
(void)({ const Value t35131 = g3_20366; ({ const Value t35132[] = {u_20367, ({ const Value t35133[] = {({ const Value t35134[] = {get(L3_19992->v, NM(267), SITE(22761)), G.WHITE9_1991, Value(0.2)}; call(G.mixc2_1916, undefined, t35134, uint32_t(3)); }), Value(({ double t35135 = ((0.55 * num(q2_20368)) * num(on13_20351)); (t35135 * num(get(L3_19992->v, NM(786), SITE(22762)))); }))}; call(G.css2_1915, undefined, t35133, uint32_t(2)); })}; invoke(t35131, NM(45), SITE(22763), t35132, uint32_t(2)); }); });
}
(void)({ const Value t35136 = g3_20366; set(c2_19935->v, NM(27), t35136, SITE(22764)); t35136; });
(void)({ const Value t35137 = c2_19935->v; ({ const Value t35138[] = {Value((num(gx_20350) - R5_20365)), yh_19968->v, Value((2.0 * R5_20365)), Value((num(bot_19969->v) - num(yh_19968->v)))}; invoke(t35137, NM(46), SITE(22765), t35138, uint32_t(4)); }); });
}
}
(void)({ Value t35140 = made(SHAPE(409), {c2_19935->v, box10_19936, right_19970->v, yh_19968->v}); f1811(t35140, ({ const Value t35139[] = {world_19937}; call(G.heavenOf_1713, undefined, t35139, uint32_t(1)); }), bot_19969->v); });
{
Value K_20369 = made(SHAPE(410), {c2_19935->v, G.css2_1915, G.mixc2_1916, L3_19992->v, PX_19971->v, PY_19972->v, box10_19936, right_19970->v, s2_19958->v, f3_19956->v, dz_19948->v, time_19950->v, here3_19963->v, st4_19938, sky2_19974->v, view10_19973->v, sunEl_19975->v, world_19937}); double r_20370 = Jmax(0.14, num(({ const Value t35141[] = {K_20369}; call(G.roughOf_540, undefined, t35141, uint32_t(1)); })));
(void)({ const Value t35142 = c2_19935->v; invoke(t35142, NM(186), SITE(22766), nullptr, uint32_t(0)); });
(void)({ const Value t35143 = c2_19935->v; ({ const Value t35144[] = {get(box10_19936, NM(7), SITE(22767)), yh_19968->v, w_19940->v, Value((num(bot_19969->v) - num(yh_19968->v)))}; invoke(t35143, NM(250), SITE(22768), t35144, uint32_t(4)); }); });
(void)f192(K_20369, 0.8);
(void)({ const Value t35145[] = {K_20369, made(SHAPE(411), {(truthy(WX_19993->v) ? ({ const Value t35146 = get(WX_19993->v, NM(413), SITE(22769)); truthy(t35146) ? t35146 : Value(0.0); }) : Value(0.0)), ({ const Value t35147[] = {Value(({ double t35148 = (num(H0_19965->v) * num(f3_19956->v)); (t35148 / Jmax(4.0, (num(bot_19969->v) - num(yh_19968->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_256, undefined, t35147, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_20370), (truthy(W_2_20346) ? ({ const Value t35151 = ({ const Value t35150 = ({ const Value t35149 = element(W_2_20346, a2_20343); truthy(t35149) ? t35149 : element(W_2_20346, b_20344); }); truthy(t35150) ? t35150 : element(W_2_20346, TX(2)); }); truthy(t35151) ? t35151 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_6480, undefined, t35145, uint32_t(2)); });
}
if ((less(get(L3_19992->v, NM(230), SITE(22770)), Value(0.95), 0) && less(get(here3_19963->v, NM(213), SITE(22771)), Value(0.97), 0))) {
{ double i_20371 = 0.0;
for (; (i_20371 < 2.0); (i_20371 = (i_20371 + 1.0))) {
{
double z_20372 = (900.0 + (1500.0 * num(({ const Value t35153[] = {get(world_19937, NM(144), SITE(22772)), Value(870.0), Value(i_20371)}; call(G.hash_260, undefined, t35153, uint32_t(3)); })))); double gap3_20373 = (z_20372 * 1.9); double sway2_20374 = (60.0 + (0.35 * gap3_20373));
{ double n3_20375 = std::floor((((num(s2_19958->v) - (({ double t35155 = ((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(22773)))) + 30.0); (t35155 * num(add(Value(z_20372), dz_19948->v))); }) / num(f3_19956->v))) - sway2_20374) / gap3_20373));
for (; ({ double t35157 = n3_20375; (t35157 <= std::ceil((num(add(add(s2_19958->v, Value((({ double t35156 = ((num(right_19970->v) - num(carX_19966->v)) + 30.0); (t35156 * num(add(Value(z_20372), dz_19948->v))); }) / num(f3_19956->v)))), Value(sway2_20374))) / gap3_20373))); }); (n3_20375 = (n3_20375 + 1.0))) {
{
Value X_20376 = f2365(Value(({ double t35161 = (({ double t35159 = n3_20375; (t35159 + ((num(({ const Value t35158[] = {get(world_19937, NM(144), SITE(22774)), Value((871.0 + i_20371)), Value(n3_20375)}; call(G.hash_260, undefined, t35158, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_20373); (t35161 + (std::sin(({ double t35160 = (num(time_19950->v) * 0.02); (t35160 + i_20371); })) * 60.0)); })), Value(z_20372), carX_19966, s2_19958, f3_19956, dz_19948); double y_20377 = num(add(yh_19968->v, Value(({ double t35162 = (num(H0_19965->v) * num(f3_19956->v)); (t35162 / num(add(Value(z_20372), dz_19948->v))); })))); double q2_20378 = Jmax(4.5, ({ double t35163 = (11.0 * num(f3_19956->v)); (t35163 / num(add(Value(z_20372), dz_19948->v))); }));
if ((less(({ const Value t35164[] = {get(world_19937, NM(144), SITE(22775)), Value((873.0 + i_20371)), Value(n3_20375)}; call(G.hash_260, undefined, t35164, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_20377), bot_19969->v, 1))) {
continue;
}
double sail2_20379 = ({ double t35167 = (0.9 * (1.0 - num(({ const Value t35165[] = {get(L3_19992->v, NM(230), SITE(22776)), Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t35165, uint32_t(3)); })))); (t35167 * (1.0 - num(({ const Value t35166[] = {get(here3_19963->v, NM(213), SITE(22777)), Value(0.85), Value(0.97)}; call(G.ease_259, undefined, t35166, uint32_t(3)); })))); });
(void)({ Value t35173 = c2_19935->v; ({ const Value t35172 = ({ const Value t35168[] = {({ const Value t35169[] = {({ const Value t35170 = L3_19992->v; ({ const Value t35171[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t35170, NM(231), SITE(22778), t35171, uint32_t(1)); }); }), G.WHITE9_1991, Value((0.3 * num(get(L3_19992->v, NM(298), SITE(22779)))))}; call(G.mixc2_1916, undefined, t35169, uint32_t(3)); }), Value(sail2_20379)}; call(G.css2_1915, undefined, t35168, uint32_t(2)); }); set(t35173, NM(27), t35172, SITE(22780)); t35172; }); });
(void)({ const Value t35174 = c2_19935->v; invoke(t35174, NM(186), SITE(22781), nullptr, uint32_t(0)); });
(void)({ const Value t35175 = c2_19935->v; ({ const Value t35176[] = {X_20376, Value((y_20377 - 1.0))}; invoke(t35175, NM(193), SITE(22782), t35176, uint32_t(2)); }); });
(void)({ const Value t35177 = c2_19935->v; ({ const Value t35178[] = {X_20376, Value((y_20377 - (q2_20378 * 1.5)))}; invoke(t35177, NM(192), SITE(22783), t35178, uint32_t(2)); }); });
(void)({ const Value t35179 = c2_19935->v; ({ const Value t35180[] = {add(X_20376, Value((q2_20378 * 0.62))), Value((y_20377 - 1.0))}; invoke(t35179, NM(192), SITE(22784), t35180, uint32_t(2)); }); });
(void)({ const Value t35181 = c2_19935->v; ({ const Value t35182[] = {Value((num(X_20376) - 0.8)), Value((y_20377 - 1.0))}; invoke(t35181, NM(193), SITE(22785), t35182, uint32_t(2)); }); });
(void)({ const Value t35183 = c2_19935->v; ({ const Value t35184[] = {Value((num(X_20376) - 0.8)), Value((y_20377 - (q2_20378 * 1.2)))}; invoke(t35183, NM(192), SITE(22786), t35184, uint32_t(2)); }); });
(void)({ const Value t35185 = c2_19935->v; ({ const Value t35186[] = {Value((num(X_20376) - (q2_20378 * 0.4))), Value((y_20377 - 1.0))}; invoke(t35185, NM(192), SITE(22787), t35186, uint32_t(2)); }); });
(void)({ const Value t35187 = c2_19935->v; invoke(t35187, NM(188), SITE(22788), nullptr, uint32_t(0)); });
(void)({ Value t35190 = c2_19935->v; ({ const Value t35189 = ({ const Value t35188[] = {get(L3_19992->v, NM(79), SITE(22789)), Value((sail2_20379 / 0.9))}; call(G.css2_1915, undefined, t35188, uint32_t(2)); }); set(t35190, NM(27), t35189, SITE(22790)); t35189; }); });
(void)({ const Value t35191 = c2_19935->v; ({ const Value t35192[] = {Value((num(X_20376) - (q2_20378 * 0.5))), Value((y_20377 - 1.0)), Value((q2_20378 * 1.15)), Value(1.3)}; invoke(t35191, NM(46), SITE(22791), t35192, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// box_ 60348
Value f2219(Value x_21243, Value yy_21244, Value ww_21245, Value hh_21246, Box* c2_19935, Box* X_21221, double m3_21220, Box* y_21222) { 
return ({ const Value t37646 = c2_19935->v; ({ const Value t37647[] = {({ Value t37648 = X_21221->v; add(t37648, Value((num(x_21243) * m3_21220))); }), Value(({ Value t37649 = y_21222->v; (num(t37649) - (num(add(yy_21244, hh_21246)) * m3_21220)); })), Value((num(ww_21245) * m3_21220)), Value((num(hh_21246) * m3_21220))}; invoke(t37646, NM(250), SITE(24122), t37647, uint32_t(4)); }); });
}
Value w2219(const Call& c) { (void)c; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_21221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_21220 = num(c.fn->held_()[2]); Box* y_21222 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2219(c[0], c[1], c[2], c[3], c2_19935, X_21221, m3_21220, y_21222)); }
// sunk 60828
bool f2228(double X_21382, Value z_21383, Value world_19937, Box* land2_19953) { Globals& G = *now_; 
Value e_21384 = get(G.CAM_1980, NM(957), SITE(24133));
return ({ double t37692 = ({ Value t37689 = add(({ const Value t37687 = world_19937; ({ const Value t37688[] = {Value(X_21382)}; invoke(t37687, NM(42), SITE(24134), t37688, uint32_t(1)); }); }), e_21384); (num(t37689) - ((num(e_21384) * num(add(z_21383, Value(1.0)))) / 52.0)); }); less(Value(t37692), add(({ const Value t37690 = land2_19953->v; ({ const Value t37691[] = {Value(X_21382), z_21383}; invoke(t37690, NM(54), SITE(24135), t37691, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// outdoors 61618
Value f2290(Value f4_21775, Box* inTunnel_20052, Box* tunnels_20081, Box* c2_19935, Value box10_19936, Box* right_19970, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* PX_19971, Box* PY_19972, Value world_19937, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { 
Value l_21776 = (truthy(inTunnel_20052->v) ? Value(array()) : ({ const Value t38768 = ({ const Value t38766 = ({ const Value t38764 = tunnels_20081->v; ({ const Value t38765[] = {Value(function(w2291, "", 1, {}, 2))}; invoke(t38764, NM(53), SITE(24750), t38765, uint32_t(1)); }); }); ({ const Value t38767[] = {Value(function(w2292, "", 1, {Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t38766, NM(16), SITE(24751), t38767, uint32_t(1)); }); }); ({ const Value t38769[] = {Value(function(w2293, "", 1, {}, 2))}; invoke(t38768, NM(53), SITE(24752), t38769, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_21776, SITE(24753)))) {
return ({ call(f4_21775, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t38770 = c2_19935->v; invoke(t38770, NM(35), SITE(24754), nullptr, uint32_t(0)); });
(void)({ const Value t38771 = c2_19935->v; invoke(t38771, NM(186), SITE(24755), nullptr, uint32_t(0)); });
(void)({ const Value t38772 = c2_19935->v; ({ const Value t38773[] = {get(box10_19936, NM(7), SITE(24756)), get(box10_19936, NM(8), SITE(24757))}; invoke(t38772, NM(193), SITE(24758), t38773, uint32_t(2)); }); });
(void)({ const Value t38774 = c2_19935->v; ({ const Value t38775[] = {right_19970->v, get(box10_19936, NM(8), SITE(24759))}; invoke(t38774, NM(192), SITE(24760), t38775, uint32_t(2)); }); });
(void)({ const Value t38776 = c2_19935->v; ({ const Value t38777[] = {right_19970->v, add(bot_19969->v, Value(2.0))}; invoke(t38776, NM(192), SITE(24761), t38777, uint32_t(2)); }); });
(void)({ const Value t38778 = c2_19935->v; ({ const Value t38779[] = {get(box10_19936, NM(7), SITE(24762)), add(bot_19969->v, Value(2.0))}; invoke(t38778, NM(192), SITE(24763), t38779, uint32_t(2)); }); });
(void)({ const Value t38780 = c2_19935->v; invoke(t38780, NM(191), SITE(24764), nullptr, uint32_t(0)); });
for (Walk t38781(l_21776); t38781.next();) { Value q2_21780 = t38781.now();
{
(void)({ const Value t38782 = c2_19935->v; ({ const Value t38783[] = {element(element(q2_21780, 0.0), 0.0), add(bot_19969->v, Value(2.0))}; invoke(t38782, NM(193), SITE(24765), t38783, uint32_t(2)); }); });
(void)({ const Value t38784 = c2_19935->v; ({ const Value t38785[] = {element(element(q2_21780, (num(lengthOf(q2_21780, SITE(24766))) - 1.0)), 0.0), add(bot_19969->v, Value(2.0))}; invoke(t38784, NM(192), SITE(24767), t38785, uint32_t(2)); }); });
{ double i_21781 = (num(lengthOf(q2_21780, SITE(24768))) - 1.0);
for (; (i_21781 >= 0.0); (i_21781 = (i_21781 - 1.0))) {
(void)({ const Value t38787 = c2_19935->v; ({ const Value t38788[] = {element(element(q2_21780, i_21781), 0.0), element(element(q2_21780, i_21781), 1.0)}; invoke(t38787, NM(192), SITE(24769), t38788, uint32_t(2)); }); });
} }
(void)({ const Value t38789 = c2_19935->v; invoke(t38789, NM(191), SITE(24770), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38790 = c2_19935->v; invoke(t38790, NM(322), SITE(24771), nullptr, uint32_t(0)); });
(void)call(f4_21775, undefined, nullptr, uint32_t(0));
(void)({ const Value t38791 = c2_19935->v; invoke(t38791, NM(40), SITE(24772), nullptr, uint32_t(0)); });
return undefined;
}
// function 61619
Value w2292(const Call& c) { (void)c;   Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19937 = c.fn->held_()[4]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_21778 = c[0]; 
return f2294(t_21778, X02_20070, X12_20071, PX_19971, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
// function 58393
Value w2395(const Call& c) { (void)c;   const Value hold4_22407 = c.fn->held_()[0]; const Value q2_22419 = c.fn->held_()[1];  Value a2_22420 = restArgs(c, 0); 
(void)({ const Value t40377 = hold4_22407; ({ const Value t40378[] = {Value(function(w2396, "", 1, {q2_22419, a2_22420}, 2))}; invoke(t40377, NM(2), SITE(25726), t40378, uint32_t(1)); }); });
return undefined;
}
// function 64509
Value w2535(const Call& c) { (void)c;     Value l_23147 = c[0]; 
return Value(equal(l_23147, TX(1976)));
}
// function 67807
Value w2621(const Call& c) { (void)c;   const Value c2_23743 = c.fn->held_()[0]; const Value x02_23738 = c.fn->held_()[1]; const Value SP_23740 = c.fn->held_()[2]; const Value Y_23741 = c.fn->held_()[3]; const Value K_23735 = c.fn->held_()[4]; const Value css12_23744 = c.fn->held_()[5]; const Value L3_23745 = c.fn->held_()[6]; const Value z_23742 = c.fn->held_()[7]; const double wet__23746 = num(c.fn->held_()[8]);  Value a2_23749 = c[0]; Value b_23750 = c[1]; 
(void)({ const Value t42780 = c2_23743; invoke(t42780, NM(186), SITE(27337), nullptr, uint32_t(0)); });
{ Value i_23751 = a2_23749;
for (; less(i_23751, b_23750, 2); (i_23751 = Value((num(i_23751) + 1.0)))) {
(void)({ const Value t42782 = c2_23743; ({ const Value t42783[] = {add(x02_23738, Value((num(i_23751) * num(SP_23740)))), element(Y_23741, i_23751)}; invoke(t42782, NM(192), SITE(27338), t42783, uint32_t(2)); }); });
} }
(void)({ const Value t42784 = c2_23743; ({ const Value t42785[] = {add(x02_23738, Value((num(b_23750) * num(SP_23740)))), get(K_23735, NM(326), SITE(27339))}; invoke(t42784, NM(192), SITE(27340), t42785, uint32_t(2)); }); });
(void)({ const Value t42786 = c2_23743; ({ const Value t42787[] = {add(x02_23738, Value((num(a2_23749) * num(SP_23740)))), get(K_23735, NM(326), SITE(27341))}; invoke(t42786, NM(192), SITE(27342), t42787, uint32_t(2)); }); });
(void)({ const Value t42788 = c2_23743; invoke(t42788, NM(191), SITE(27343), nullptr, uint32_t(0)); });
(void)({ const Value t42792 = ({ const Value t42789[] = {({ const Value t42790 = K_23735; ({ const Value t42791[] = {get(L3_23745, NM(308), SITE(27344)), get(L3_23745, NM(13), SITE(27345)), Value((less(z_23742, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t42790, NM(269), SITE(27346), t42791, uint32_t(3)); }); }), Value((0.55 * wet__23746))}; call(css12_23744, undefined, t42789, uint32_t(2)); }); set(c2_23743, NM(27), t42792, SITE(27347)); t42792; });
(void)({ const Value t42793 = c2_23743; invoke(t42793, NM(188), SITE(27348), nullptr, uint32_t(0)); });
return undefined;
}
// X 75411
Value w2783(const Call& c) { (void)c;   const Value P16_24789 = c.fn->held_()[0];  Value a2_24824 = c[0]; 
return ({ const Value t45173 = P16_24789; ({ const Value t45174[] = {a2_24824}; invoke(t45173, NM(122), SITE(28763), t45174, uint32_t(1)); }); });
}
// at15 76953
Value f2857(double a2_25394, double v_25395, Value l1_25379, Value r12_25380, Value l2_25381, Value r22_25382, Value ya_25383, Value yb_25384, Value yc_25385, Value yd_25386) { Globals& G = *now_; 
return listed({({ const Value t46292[] = {({ const Value t46293[] = {l1_25379, r12_25380, Value(a2_25394)}; call(G.mix3_257, undefined, t46293, uint32_t(3)); }), ({ const Value t46294[] = {l2_25381, r22_25382, Value(a2_25394)}; call(G.mix3_257, undefined, t46294, uint32_t(3)); }), Value(v_25395)}; call(G.mix3_257, undefined, t46292, uint32_t(3)); }), ({ const Value t46295[] = {({ const Value t46296[] = {ya_25383, yb_25384, Value(a2_25394)}; call(G.mix3_257, undefined, t46296, uint32_t(3)); }), ({ const Value t46297[] = {yc_25385, yd_25386, Value(a2_25394)}; call(G.mix3_257, undefined, t46297, uint32_t(3)); }), Value(v_25395)}; call(G.mix3_257, undefined, t46295, uint32_t(3)); })});
}
// function 79281
Value w2933(const Call& c) { (void)c;     Value q2_26031 = c[0]; 
return ({ const Value t47723 = get(q2_26031, NM(1604), SITE(30316)); truthy(t47723) ? t47723 : Value(0.0); });
}
// function 79835
Value w2979(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26484 = num(c.fn->held_()[0]); const double D10_26486 = num(c.fn->held_()[1]);  Value __26487 = c[0]; Value e_26488 = c[1]; 
return listed({listed({Value((((-h4_26484) + 2.0) + ((num(e_26488) * (G.STOPS_2631 - 4.0)) / 8.0))), Value((D10_26486 + 1.2))}), listed({Value((((-h4_26484) + 2.0) + ((num(e_26488) * (G.STOPS_2631 - 4.0)) / 8.0))), Value(((D10_26486 + 5.9) + (std::sin(((num(e_26488) / 8.0) * M_PI)) * 1.0)))})});
}
// r 85557
Value f3057(double e_27227, Value world_27207, Value n3_27198, Box* i_27218) { Globals& G = *now_; 
return ({ const Value t50172[] = {get(world_27207, NM(144), SITE(31669)), Value(((1730.0 + e_27227) + (num(n3_27198) * 7.0))), i_27218->v}; call(G.hash_260, undefined, t50172, uint32_t(3)); });
}
// function 87964
Value w3121(const Call& c) { (void)c;   const double x_27829 = num(c.fn->held_()[0]);  Value __27830 = c[0]; Value e_27831 = c[1]; 
return listed({listed({Value(((x_27829 - 0.7) + (num(e_27831) * 0.35))), Value(0.1)}), listed({Value(((x_27829 - 0.7) + (num(e_27831) * 0.35))), Value(2.7)})});
}
// function 91073
Value w3158(const Call& c) { (void)c;   const Value me_28096 = c.fn->held_()[0];  Value o2_28161 = c[0]; 
return Value(((less(get(o2_28161, NM(152), SITE(32990)), Value(0.0), 1) && ({ Value t52542 = get(o2_28161, NM(78), SITE(32991)); less(t52542, get(me_28096, NM(78), SITE(32992)), 0); })) && less(get(o2_28161, NM(194), SITE(32993)), Value(1.5), 0)));
}
// stamp 91501
Value f3174(Value key7_28253, Value w_28254, Value lo_28255, Value hi_28256, Value m3_28257, Value paint4_28258) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_28259 = ({ const Value t52597[] = {Value((num(m3_28257) * num(call(G.dpr_2995, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2996, undefined, t52597, uint32_t(1)); }); Value id_28260 = ({ Value t52600 = add(key7_28253, TX(50)); add(t52600, ({ const Value t52598 = q2_28259; ({ const Value t52599[] = {Value(2.0)}; invoke(t52598, NM(201), SITE(33042), t52599, uint32_t(1)); }); })); });
Value S37_28261 = ({ const Value t52601 = G.kept5_2992; ({ const Value t52602[] = {id_28260}; invoke(t52601, NM(203), SITE(33043), t52602, uint32_t(1)); }); });
if (truthy(S37_28261)) {
{
(void)({ const Value t52603 = G.kept5_2992; ({ const Value t52604[] = {id_28260}; invoke(t52603, NM(533), SITE(33044), t52604, uint32_t(1)); }); });
(void)({ const Value t52605 = G.kept5_2992; ({ const Value t52606[] = {id_28260, S37_28261}; invoke(t52605, NM(206), SITE(33045), t52606, uint32_t(2)); }); });
return S37_28261;
}
}
double W9_28262 = Jmax(2.0, (std::ceil((num(w_28254) * num(q2_28259))) + 2.0)); double H6_28263 = Jmax(2.0, (std::ceil(((num(hi_28256) - num(lo_28255)) * num(q2_28259))) + 2.0));
(void)(S37_28261 = made(SHAPE(488), {f3175(0.0, W9_28262, H6_28263, q2_28259, lo_28255, paint4_28258), f3175(1.0, W9_28262, H6_28263, q2_28259, lo_28255, paint4_28258), Value((W9_28262 / num(q2_28259))), add(Value(((H6_28263 - 1.0) / num(q2_28259))), lo_28255), Value((H6_28263 / num(q2_28259))), Value(((2.0 * W9_28262) * H6_28263))}));
({ const Value t52607 = G.stats_2994; const Value t52609 = get(t52607, NM(67), SITE(33046)); const double t52610 = (num(t52609) + 1.0); set(t52607, NM(67), Value(t52610), SITE(33047)); t52610; });
(void)({ const Value t52611 = G.kept5_2992; ({ const Value t52612[] = {id_28260, S37_28261}; invoke(t52611, NM(206), SITE(33048), t52612, uint32_t(2)); }); });
(void)(G.sum_2993 = ({ Value t52613 = G.sum_2993; add(t52613, get(S37_28261, NM(204), SITE(33049))); }));
for (Walk t52614(G.kept5_2992); t52614.next();) { const Value t52615 = listOf(t52614.now()); Value k_28268 = element(t52615, 0.0); Value o_28269 = element(t52615, 1.0);
{
if (({ Value t52616 = G.sum_2993; less(t52616, Value(G.LIM_2978), 0); })) {
break;
}
if (equal(o_28269, S37_28261)) {
break;
}
(void)({ const Value t52617 = G.kept5_2992; ({ const Value t52618[] = {k_28268}; invoke(t52617, NM(533), SITE(33050), t52618, uint32_t(1)); }); });
(void)(G.sum_2993 = Value(({ Value t52619 = G.sum_2993; (num(t52619) - num(get(o_28269, NM(204), SITE(33051)))); })));
}
}
return S37_28261;
}
// flood 93518
Value f3294(Value K_28969, Value Q6_28970, Value U2_28971, Value X_28972, Value r_28973) { Globals& G = *now_; 
if (truthy(get(K_28969, NM(1634), SITE(34047)))) {
return ({ const Value t54221[] = {K_28969, Q6_28970, TX(2234), G.flood_6958, X_28972, Value(57.6), Value((less(r_28973, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_3071, undefined, t54221, uint32_t(9)); });
}
const Value t54223 = listOf(({ const Value t54222[] = {K_28969, Q6_28970, U2_28971, X_28972, Value(57.6)}; call(G.spot3_3072, undefined, t54222, uint32_t(5)); })); Value P16_28974 = element(t54223, 0.0); Value m3_28975 = element(t54223, 1.0); Value t_28976 = element(t54223, 2.0); const Value t54224 = K_28969; needObject(t54224); Value c2_28977 = get(t54224, NM(167), SITE(34048)); Value time_28978 = get(t54224, NM(161), SITE(34049)); double d_28979 = (less(r_28973, Value(0.5), 0) ? 1.0 : (-1.0)); double y_28980 = 11.0;
(void)({ const Value t54225 = P16_28974; ({ const Value t54226[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_28980)})})}), ({ const Value t54227[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_28976, undefined, t54227, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_28975))))}; invoke(t54225, NM(281), SITE(34050), t54226, uint32_t(3)); }); });
(void)({ const Value t54228 = P16_28974; ({ const Value t54229[] = {Value((-1.1)), Value((y_28980 - 0.1)), Value(2.2), Value(0.7), ({ const Value t54230[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28976, undefined, t54230, uint32_t(1)); }), Value(true)}; invoke(t54228, NM(84), SITE(34051), t54229, uint32_t(6)); }); });
Value g_28981 = ({ const Value t54231 = c2_28977; ({ const Value t54232[] = {({ const Value t54233 = P16_28974; ({ const Value t54234[] = {Value(0.0)}; invoke(t54233, NM(122), SITE(34052), t54234, uint32_t(1)); }); }), ({ const Value t54235 = P16_28974; ({ const Value t54236[] = {Value(y_28980)}; invoke(t54235, NM(276), SITE(34053), t54236, uint32_t(1)); }); }), ({ const Value t54237 = P16_28974; ({ const Value t54238[] = {Value((d_28979 * 8.0))}; invoke(t54237, NM(122), SITE(34054), t54238, uint32_t(1)); }); }), ({ const Value t54239 = P16_28974; ({ const Value t54240[] = {Value(0.0)}; invoke(t54239, NM(276), SITE(34055), t54240, uint32_t(1)); }); })}; invoke(t54231, NM(300), SITE(34056), t54232, uint32_t(4)); }); });
(void)({ const Value t54241 = g_28981; ({ const Value t54242[] = {Value(0.0), ({ const Value t54243 = K_28969; ({ const Value t54244[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t54243, NM(268), SITE(34057), t54244, uint32_t(2)); }); })}; invoke(t54241, NM(45), SITE(34058), t54242, uint32_t(2)); }); });
(void)({ const Value t54245 = g_28981; ({ const Value t54246[] = {Value(1.0), ({ const Value t54247 = K_28969; ({ const Value t54248[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t54247, NM(268), SITE(34059), t54248, uint32_t(2)); }); })}; invoke(t54245, NM(45), SITE(34060), t54246, uint32_t(2)); }); });
(void)({ const Value t54249 = g_28981; set(c2_28977, NM(27), t54249, SITE(34061)); t54249; });
(void)({ const Value t54250 = c2_28977; invoke(t54250, NM(186), SITE(34062), nullptr, uint32_t(0)); });
(void)({ const Value t54251 = c2_28977; ({ const Value t54252[] = {({ const Value t54253 = P16_28974; ({ const Value t54254[] = {Value((-0.9))}; invoke(t54253, NM(122), SITE(34063), t54254, uint32_t(1)); }); }), ({ const Value t54255 = P16_28974; ({ const Value t54256[] = {Value(y_28980)}; invoke(t54255, NM(276), SITE(34064), t54256, uint32_t(1)); }); })}; invoke(t54251, NM(193), SITE(34065), t54252, uint32_t(2)); }); });
(void)({ const Value t54257 = c2_28977; ({ const Value t54258[] = {({ const Value t54259 = P16_28974; ({ const Value t54260[] = {Value(0.9)}; invoke(t54259, NM(122), SITE(34066), t54260, uint32_t(1)); }); }), ({ const Value t54261 = P16_28974; ({ const Value t54262[] = {Value(y_28980)}; invoke(t54261, NM(276), SITE(34067), t54262, uint32_t(1)); }); })}; invoke(t54257, NM(192), SITE(34068), t54258, uint32_t(2)); }); });
(void)({ const Value t54263 = c2_28977; ({ const Value t54264[] = {({ const Value t54265 = P16_28974; ({ const Value t54266[] = {Value(((d_28979 * 8.0) + 5.0))}; invoke(t54265, NM(122), SITE(34069), t54266, uint32_t(1)); }); }), ({ const Value t54267 = P16_28974; ({ const Value t54268[] = {Value(0.0)}; invoke(t54267, NM(276), SITE(34070), t54268, uint32_t(1)); }); })}; invoke(t54263, NM(192), SITE(34071), t54264, uint32_t(2)); }); });
(void)({ const Value t54269 = c2_28977; ({ const Value t54270[] = {({ const Value t54271 = P16_28974; ({ const Value t54272[] = {Value(((d_28979 * 8.0) - 5.0))}; invoke(t54271, NM(122), SITE(34072), t54272, uint32_t(1)); }); }), ({ const Value t54273 = P16_28974; ({ const Value t54274[] = {Value(0.0)}; invoke(t54273, NM(276), SITE(34073), t54274, uint32_t(1)); }); })}; invoke(t54269, NM(192), SITE(34074), t54270, uint32_t(2)); }); });
(void)({ const Value t54275 = c2_28977; invoke(t54275, NM(188), SITE(34075), nullptr, uint32_t(0)); });
(void)({ const Value t54276 = TX(2235); set(c2_28977, NM(27), t54276, SITE(34076)); t54276; });
for (Walk t54277(listed({Value((-0.7)), Value(0.1)})); t54277.next();) { Value x_28982 = t54277.now();
(void)({ const Value t54278 = c2_28977; ({ const Value t54279[] = {({ const Value t54280 = P16_28974; ({ const Value t54281[] = {x_28982}; invoke(t54280, NM(122), SITE(34077), t54281, uint32_t(1)); }); }), ({ const Value t54282 = P16_28974; ({ const Value t54283[] = {Value((y_28980 + 0.4))}; invoke(t54282, NM(276), SITE(34078), t54283, uint32_t(1)); }); }), Value((0.6 * num(m3_28975))), Value((0.32 * num(m3_28975)))}; invoke(t54278, NM(46), SITE(34079), t54279, uint32_t(4)); }); });
}
(void)({ const Value t54284[] = {K_28969, ({ const Value t54285 = P16_28974; ({ const Value t54286[] = {Value(0.0)}; invoke(t54285, NM(122), SITE(34080), t54286, uint32_t(1)); }); }), ({ const Value t54287 = P16_28974; ({ const Value t54288[] = {Value((y_28980 + 0.2))}; invoke(t54287, NM(276), SITE(34081), t54288, uint32_t(1)); }); }), Value((3.4 * num(m3_28975))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_2533, undefined, t54284, uint32_t(6)); });
(void)({ const Value t54291 = ({ const Value t54289 = K_28969; ({ const Value t54290[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t54289, NM(268), SITE(34082), t54290, uint32_t(2)); }); }); set(c2_28977, NM(27), t54291, SITE(34083)); t54291; });
{ double i_28983 = 0.0;
for (; (i_28983 < 16.0); (i_28983 = (i_28983 + 1.0))) {
{
const Value t54293 = listOf(f63(time_28978, Value(0.03), Value(i_28983), Value(19.0))); Value u_28984 = element(t54293, 0.0); Value r4_28985 = element(t54293, 1.0); double Y_28986 = (y_28980 * (1.0 - num(u_28984))); double w_28987 = (1.0 + ((1.0 - (Y_28986 / y_28980)) * 5.0));
(void)({ const Value t54294 = c2_28977; ({ const Value t54295[] = {({ const Value t54296 = P16_28974; ({ const Value t54297[] = {Value(({ double t54299 = ((d_28979 * 8.0) * num(u_28984)); (t54299 + (((num(({ const Value t54298[] = {Value(1.0)}; call(r4_28985, undefined, t54298, uint32_t(1)); })) - 0.5) * 1.6) * w_28987)); }))}; invoke(t54296, NM(122), SITE(34084), t54297, uint32_t(1)); }); }), ({ const Value t54300 = P16_28974; ({ const Value t54301[] = {Value(Y_28986)}; invoke(t54300, NM(276), SITE(34085), t54301, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t54294, NM(46), SITE(34086), t54295, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3294(const Call& c) { (void)c;  return Value(f3294(c[0], c[1], c[2], c[3], c[4])); }
// add10 94320
Value f3373(Value Q6_29538, Value X02_29533, Value X12_29534, Value world_29535, Value out10_29532, Value K_29531) { Globals& G = *now_; 
{ Box* X_29539 = box(Value((std::ceil(((Jmax(num(X02_29533), num(({ const Value t55662 = Q6_29538; ({ const Value t55663[] = {Value(37.0)}; invoke(t55662, NM(134), SITE(34970), t55663, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t55661 = false;; t55661 = true) { if (t55661) { X_29539 = box(X_29539->v); (void)(X_29539->v = add(X_29539->v, Value(32.0)));
 } if (!({ Value t55666 = X_29539->v; less(t55666, Value((Jmin(num(X12_29534), num(({ const Value t55664 = Q6_29538; ({ const Value t55665[] = {Value(37.0)}; invoke(t55664, NM(135), SITE(34971), t55665, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t55669 = X_29539->v; less(t55669, add(({ const Value t55667 = Q6_29538; ({ const Value t55668[] = {Value(37.0)}; invoke(t55667, NM(134), SITE(34972), t55668, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t55672 = X_29539->v; less(t55672, Value((num(({ const Value t55670 = Q6_29538; ({ const Value t55671[] = {Value(37.0)}; invoke(t55670, NM(135), SITE(34973), t55671, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t55673[] = {world_29535, X_29539->v}; call(G.lockAt_2946, undefined, t55673, uint32_t(2)); })))) {
(void)({ const Value t55674 = out10_29532; ({ const Value t55675[] = {listed({Value(37.3), Value(function(w3374, "", 0, {K_29531, Value(reinterpret_cast<uint64_t>(X_29539), 0), Q6_29538}, 2))})}; invoke(t55674, NM(2), SITE(34974), t55675, uint32_t(1)); }); });
}
} }
return undefined;
}
// tint 95151
Value w3420(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29916 = c.fn->held_()[0];  Value v_29954 = c[0]; 
return ({ const Value t56439[] = {K_29916, ({ const Value t56440[] = {v_29954}; call(G.hexa_3129, undefined, t56440, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3114, undefined, t56439, uint32_t(3)); });
}
// mat5 97309
Value f3510(Value q2_30633, Value K_30615, Box* mat5_30632) { 
return ({ const Value t57921 = K_30615; ({ const Value t57922[] = {({ const Value t57923 = mat5_30632->v; ({ const Value t57924[] = {q2_30633}; invoke(t57923, NM(1666), SITE(36350), t57924, uint32_t(1)); }); })}; invoke(t57921, NM(268), SITE(36351), t57922, uint32_t(1)); }); });
}
Value w3510(const Call& c) { (void)c; const Value K_30615 = c.fn->held_()[0]; Box* mat5_30632 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3510(c[0], K_30615, mat5_30632)); }
// function 98773
Value w3579(const Call& c) { (void)c;   const Value css12_31154 = c.fn->held_()[0]; const Value mixc17_31155 = c.fn->held_()[1]; const Value tone3_31156 = c.fn->held_()[2]; const Value z_31144 = c.fn->held_()[3]; const Value L3_31153 = c.fn->held_()[4]; const double dim15_31162 = num(c.fn->held_()[5]);  Value q2_31175 = c[0]; 
return ({ const Value t59057[] = {({ const Value t59058[] = {({ const Value t59059[] = {z_31144, ({ const Value t59060 = L3_31153; ({ const Value t59061[] = {q2_31175}; invoke(t59060, NM(302), SITE(37066), t59061, uint32_t(1)); }); })}; call(tone3_31156, undefined, t59059, uint32_t(2)); }), get(L3_31153, NM(79), SITE(37067)), Value(dim15_31162)}; call(mixc17_31155, undefined, t59058, uint32_t(3)); })}; call(css12_31154, undefined, t59057, uint32_t(1)); });
}
// frontsCity 99756
Value f3686(Value K_31906) { Globals& G = *now_; 
Value l_31907 = ({ const Value t60897 = listed({Value((num(get(K_31906, NM(155), SITE(37904))) - 40.0)), get(K_31906, NM(78), SITE(37905)), add(get(K_31906, NM(156), SITE(37906)), Value(40.0))}); ({ const Value t60898[] = {Value(function(w3687, "", 1, {K_31906}, 2))}; invoke(t60897, NM(16), SITE(37907), t60898, uint32_t(1)); }); });
if (truthy(({ const Value t60899 = l_31907; ({ const Value t60900[] = {TX(2296)}; invoke(t60899, NM(311), SITE(37908), t60900, uint32_t(1)); }); }))) {
(void)({ Value t60901 = listed({TX(2296)}); Value t60902 = get(G.cellOf_3344, NM(539), SITE(37909)); f3563(K_31906, 62.0, 16.0, t60901, t60902, made(SHAPE(455), {Value(true)})); });
}
return undefined;
}
Value w3686(const Call& c) { (void)c;  return Value(f3686(c[0])); }
// either3 99770
Value f3690(Value k_31923, Value A3_31920, Value B13_31921) { 
return ({ const Value t60940 = element(A3_31920, k_31923); truthy(t60940) ? t60940 : element(B13_31921, k_31923); });
}
// temple 99852
Value f3692(Value K_31929, Value P16_31930, double x_31931, double w_31932, Value o_31933) { Globals& G = *now_; if (missing(o_31933)) o_31933 = Value(object()); 
Value f3_31934 = ({ const Value t60943[] = {K_31929}; call(G.near6_2529, undefined, t60943, uint32_t(1)); }); Value h4_31935 = ({ const Value t60944 = get(o_31933, NM(209), SITE(37959)); truthy(t60944) ? t60944 : Value((w_31932 * 0.3)); }); Value s2_31936 = ({ const Value t60945 = get(o_31933, NM(78), SITE(37960)); truthy(t60945) ? t60945 : Value(3.0); }); Value red_31937 = get(o_31933, NM(24), SITE(37961)); Value R5_31938 = ({ const Value t60946 = get(o_31933, NM(284), SITE(37962)); truthy(t60946) ? t60946 : Value((w_31932 * 0.36)); }); Value tile_31939 = ({ const Value t60947[] = {({ const Value t60950 = get(o_31933, NM(1687), SITE(37963)); truthy(t60950) ? t60950 : ({ Value t60949 = G.TILE5_3356; element(t60949, ({ const Value t60948[] = {s2_31936, Value(3.0)}; call(G.mod2_3315, undefined, t60948, uint32_t(2)); })); }); })}; call(f3_31934, undefined, t60947, uint32_t(1)); });
(void)({ const Value t60951 = P16_31930; ({ const Value t60952[] = {Value(((x_31931 - (w_31932 / 2.0)) - 1.8)), Value(0.0), Value((w_31932 + 3.6)), Value(1.0), ({ const Value t60953[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31934, undefined, t60953, uint32_t(1)); })}; invoke(t60951, NM(84), SITE(37964), t60952, uint32_t(5)); }); });
(void)({ const Value t60954 = P16_31930; ({ const Value t60955[] = {listed({listed({Value((x_31931 - (w_31932 * 0.17))), Value(0.0)}), listed({Value((x_31931 - (w_31932 * 0.15))), Value(1.0)}), listed({Value((x_31931 + (w_31932 * 0.15))), Value(1.0)}), listed({Value((x_31931 + (w_31932 * 0.17))), Value(0.0)})}), ({ const Value t60956[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_31934, undefined, t60956, uint32_t(1)); })}; invoke(t60954, NM(280), SITE(37965), t60955, uint32_t(2)); }); });
(void)({ const Value t60957 = P16_31930; ({ const Value t60958[] = {({ const Value t60959 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t60960[] = {Value(function(w3693, "", 1, {Value(x_31931), Value(w_31932)}, 2))}; invoke(t60959, NM(16), SITE(37966), t60960, uint32_t(1)); }); }), ({ const Value t60961[] = {K_31929, Value(0.25)}; call(G.shade7_3269, undefined, t60961, uint32_t(2)); }), Value(0.8)}; invoke(t60957, NM(281), SITE(37967), t60958, uint32_t(3)); }); });
(void)({ const Value t60962[] = {K_31929, P16_31930, Value(x_31931), Value(w_31932), Value(1.0), h4_31935, ({ const Value t60963 = get(o_31933, NM(1471), SITE(37968)); truthy(t60963) ? t60963 : Value(7.0); }), red_31937, s2_31936}; call(G.bays_3364, undefined, t60962, uint32_t(9)); });
if (less(get(P16_31930, NM(270), SITE(37969)), Value(3.0), 1)) {
(void)({ const Value t60964 = P16_31930; ({ const Value t60965[] = {listed({listed({listed({Value(((x_31931 - (w_31932 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_31931 - (w_31932 * 0.17))), Value(1.7)})}), listed({listed({Value((x_31931 + (w_31932 * 0.17))), Value(1.7)}), listed({Value(((x_31931 + (w_31932 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t60966[] = {(truthy(red_31937) ? G.VERM_3246 : element(G.WOOD4_3357, 0.0))}; call(f3_31934, undefined, t60966, uint32_t(1)); }), Value(1.2)}; invoke(t60964, NM(281), SITE(37970), t60965, uint32_t(3)); }); });
}
(void)({ const Value t60967[] = {K_31929, P16_31930, Value(x_31931), Value(w_31932), Value((num(add(Value(1.0), h4_31935)) - 0.1)), Value(0.9), red_31937}; call(G.brackets_3365, undefined, t60967, uint32_t(7)); });
(void)({ const Value t60968[] = {K_31929, P16_31930, Value(x_31931), Value(w_31932), add(add(Value(1.0), h4_31935), Value(0.6)), R5_31938, tile_31939, made(SHAPE(569), {Value((w_31932 * 0.13)), Value((w_31932 * 0.035)), (truthy(red_31937) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_3270, undefined, t60968, uint32_t(8)); });
if (!equal(get(o_31933, NM(1598), SITE(37971)), Value(false))) {
{
double pw_31941 = (w_31932 * 0.32); double y_31942 = (1.0 + (num(h4_31935) * 0.78));
(void)({ const Value t60969 = P16_31930; ({ const Value t60970[] = {({ const Value t60971 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t60972[] = {Value(function(w3694, "", 1, {Value(x_31931), Value(pw_31941), Value(y_31942)}, 2))}; invoke(t60971, NM(16), SITE(37972), t60972, uint32_t(1)); }); }), ({ const Value t60973[] = {(truthy(red_31937) ? G.VERM_3246 : element(G.WOOD4_3357, 1.0))}; call(f3_31934, undefined, t60973, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P16_31930, NM(270), SITE(37973))))))}; invoke(t60969, NM(281), SITE(37974), t60970, uint32_t(3)); }); });
(void)({ const Value t60974 = P16_31930; ({ const Value t60975[] = {listed({listed({Value((x_31931 - (pw_31941 * 0.66))), Value(y_31942)}), listed({Value((x_31931 - (pw_31941 * 0.36))), Value((y_31942 + 0.1)), Value((x_31931 - (pw_31941 * 0.2))), Value((y_31942 + (pw_31941 * 0.15)))}), listed({Value(x_31931), Value((y_31942 + (pw_31941 * 0.36))), Value((x_31931 + (pw_31941 * 0.2))), Value((y_31942 + (pw_31941 * 0.15)))}), listed({Value((x_31931 + (pw_31941 * 0.36))), Value((y_31942 + 0.1)), Value((x_31931 + (pw_31941 * 0.66))), Value(y_31942)}), listed({Value((x_31931 + (pw_31941 * 0.4))), Value((y_31942 - 0.5)), Value((x_31931 + (pw_31941 * 0.2))), Value((y_31942 - 0.1))}), listed({Value(x_31931), Value((y_31942 + (pw_31941 * 0.12))), Value((x_31931 - (pw_31941 * 0.2))), Value((y_31942 - 0.1))}), listed({Value((x_31931 - (pw_31941 * 0.4))), Value((y_31942 - 0.5)), Value((x_31931 - (pw_31941 * 0.66))), Value(y_31942)})}), tile_31939}; invoke(t60974, NM(518), SITE(37975), t60975, uint32_t(2)); }); });
if (truthy(({ const Value t60976 = get(o_31933, NM(65), SITE(37976)); !truthy(t60976) ? t60976 : Value(less(get(P16_31930, NM(270), SITE(37977)), Value(4.0), 1)); }))) {
{
(void)({ const Value t60977 = P16_31930; ({ const Value t60978[] = {Value((x_31931 - 1.5)), Value((y_31942 - 0.9)), Value(3.0), Value(0.9), ({ const Value t60979[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31934, undefined, t60979, uint32_t(1)); })}; invoke(t60977, NM(84), SITE(37978), t60978, uint32_t(5)); }); });
(void)({ const Value t60980 = P16_31930; ({ const Value t60981[] = {get(o_31933, NM(65), SITE(37979)), Value(x_31931), Value((y_31942 - 0.7)), Value(0.6), ({ const Value t60982 = K_31929; ({ const Value t60983[] = {({ const Value t60984 = get(K_31929, NM(198), SITE(37980)); ({ const Value t60985[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60984, NM(302), SITE(37981), t60985, uint32_t(1)); }); })}; invoke(t60982, NM(268), SITE(37982), t60983, uint32_t(1)); }); })}; invoke(t60980, NM(39), SITE(37983), t60981, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_31933, NM(1688), SITE(37984)), Value(false))) {
{
(void)({ const Value t60986 = P16_31930; ({ const Value t60987[] = {Value((x_31931 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t60988[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_31934, undefined, t60988, uint32_t(1)); })}; invoke(t60986, NM(84), SITE(37985), t60987, uint32_t(5)); }); });
(void)({ const Value t60989 = P16_31930; ({ const Value t60990[] = {listed({listed({listed({Value((x_31931 - 1.1)), Value(0.0)}), listed({Value((x_31931 - 1.1)), Value(2.6)})}), listed({listed({Value((x_31931 + 1.1)), Value(0.0)}), listed({Value((x_31931 + 1.1)), Value(2.6)})})}), ({ const Value t60991[] = {element(G.WOOD4_3357, 1.0)}; call(f3_31934, undefined, t60991, uint32_t(1)); }), Value(1.5)}; invoke(t60989, NM(281), SITE(37986), t60990, uint32_t(3)); }); });
(void)({ const Value t60992[] = {K_31929, P16_31930, Value(x_31931), Value(2.2), Value(2.5), Value(0.9), ({ const Value t60993[] = {G.COPPER3_3359}; call(f3_31934, undefined, t60993, uint32_t(1)); }), made(SHAPE(570), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_3270, undefined, t60992, uint32_t(8)); });
(void)({ const Value t60994[] = {K_31929, P16_31930, Value(x_31931), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_31936}; call(G.steam_3310, undefined, t60994, uint32_t(8)); });
}
}
return undefined;
}
// gate2 99902
Value f3697(Value K_31967, Value P16_31968, double x_31969, double w_31970, Value o_31971) { Globals& G = *now_; if (missing(o_31971)) o_31971 = Value(object()); 
Value f3_31972 = ({ const Value t61044[] = {K_31967}; call(G.near6_2529, undefined, t61044, uint32_t(1)); }); Value red_31973 = get(o_31971, NM(24), SITE(38008)); double h4_31974 = (w_31970 * 0.34); Value s2_31975 = ({ const Value t61045 = get(o_31971, NM(78), SITE(38009)); truthy(t61045) ? t61045 : Value(2.0); }); Value wood4_31976 = ({ const Value t61046[] = {(truthy(red_31973) ? G.VERM_3246 : element(G.WOOD4_3357, 1.0))}; call(f3_31972, undefined, t61046, uint32_t(1)); }); Value tile_31977 = ({ const Value t61047[] = {({ const Value t61050 = get(o_31971, NM(1687), SITE(38010)); truthy(t61050) ? t61050 : ({ Value t61049 = G.TILE5_3356; element(t61049, ({ const Value t61048[] = {s2_31975, Value(3.0)}; call(G.mod2_3315, undefined, t61048, uint32_t(2)); })); }); })}; call(f3_31972, undefined, t61047, uint32_t(1)); });
(void)({ const Value t61051 = P16_31968; ({ const Value t61052[] = {Value(((x_31969 - (w_31970 / 2.0)) - 0.8)), Value(0.0), Value((w_31970 + 1.6)), Value(0.4), ({ const Value t61053[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31972, undefined, t61053, uint32_t(1)); })}; invoke(t61051, NM(84), SITE(38011), t61052, uint32_t(5)); }); });
for (Walk t61054(listed({Value((-1.0)), Value(1.0)})); t61054.next();) { Value d_31979 = t61054.now();
{
(void)({ const Value t61055 = P16_31968; ({ const Value t61056[] = {Value(((x_31969 + ((num(d_31979) * w_31970) * 0.34)) - (w_31970 * 0.15))), Value(0.4), Value((w_31970 * 0.3)), Value(h4_31974), ({ const Value t61057[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_31972, undefined, t61057, uint32_t(1)); })}; invoke(t61055, NM(84), SITE(38012), t61056, uint32_t(5)); }); });
if (less(get(P16_31968, NM(270), SITE(38013)), Value(4.0), 1)) {
{
(void)({ const Value t61058 = P16_31968; ({ const Value t61059[] = {listed({listed({Value(((x_31969 + ((num(d_31979) * w_31970) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_31969 + ((num(d_31979) * w_31970) * 0.34)) - 1.0)), Value((h4_31974 * 0.6))}), listed({Value(((x_31969 + ((num(d_31979) * w_31970) * 0.34)) - 0.3)), Value((h4_31974 * 0.86))}), listed({Value(((x_31969 + ((num(d_31979) * w_31970) * 0.34)) + 0.5)), Value((h4_31974 * 0.8))}), listed({Value(((x_31969 + ((num(d_31979) * w_31970) * 0.34)) + 1.0)), Value((h4_31974 * 0.5))}), listed({Value(((x_31969 + ((num(d_31979) * w_31970) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t61060[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_31972, undefined, t61060, uint32_t(1)); }), Value(false)}; invoke(t61058, NM(280), SITE(38014), t61059, uint32_t(3)); }); });
(void)({ const Value t61061 = P16_31968; ({ const Value t61062[] = {({ const Value t61063 = global(NM(181), SITE(38015)); ({ const Value t61064[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3698, "", 2, {Value(x_31969), d_31979, Value(w_31970), Value(h4_31974)}, 2))}; invoke(t61063, NM(139), SITE(38016), t61064, uint32_t(2)); }); }), wood4_31976, Value(1.0)}; invoke(t61061, NM(281), SITE(38017), t61062, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t61065 = P16_31968; ({ const Value t61066[] = {({ const Value t61067 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t61068[] = {Value(function(w3699, "", 1, {Value(x_31969), Value(w_31970), Value(h4_31974)}, 2))}; invoke(t61067, NM(16), SITE(38018), t61068, uint32_t(1)); }); }), wood4_31976, Value(Jmax(1.6, (0.55 * num(get(P16_31968, NM(270), SITE(38019))))))}; invoke(t61065, NM(281), SITE(38020), t61066, uint32_t(3)); }); });
(void)({ const Value t61069 = P16_31968; ({ const Value t61070[] = {Value(((x_31969 - (w_31970 / 2.0)) - 0.3)), Value((h4_31974 * 0.92)), Value((w_31970 + 0.6)), Value(0.5), wood4_31976}; invoke(t61069, NM(84), SITE(38021), t61070, uint32_t(5)); }); });
(void)({ const Value t61071[] = {K_31967, P16_31968, Value(x_31969), Value((w_31970 * 0.98)), Value((h4_31974 + 0.4)), Value(0.6), red_31973}; call(G.brackets_3365, undefined, t61071, uint32_t(7)); });
(void)({ const Value t61072[] = {K_31967, P16_31968, Value(x_31969), Value(w_31970), Value((h4_31974 + 0.95)), Value((w_31970 * 0.1)), tile_31977, made(SHAPE(572), {TX(213), Value((w_31970 * 0.1)), Value((w_31970 * 0.02))})}; call(G.roof2_3270, undefined, t61072, uint32_t(8)); });
double y_31978 = ((h4_31974 + 0.95) + (w_31970 * 0.09));
(void)({ const Value t61073 = P16_31968; ({ const Value t61074[] = {Value((x_31969 - (w_31970 * 0.43))), Value(y_31978), Value((w_31970 * 0.86)), Value((w_31970 * 0.13)), ({ const Value t61075[] = {G.PLASTER4_3358}; call(f3_31972, undefined, t61075, uint32_t(1)); })}; invoke(t61073, NM(84), SITE(38022), t61074, uint32_t(5)); }); });
(void)({ const Value t61076 = P16_31968; ({ const Value t61077[] = {({ const Value t61078 = global(NM(181), SITE(38023)); ({ const Value t61079[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3700, "", 2, {Value(x_31969), Value(w_31970), Value(y_31978)}, 2))}; invoke(t61078, NM(139), SITE(38024), t61079, uint32_t(2)); }); }), wood4_31976, Value(Jmax(1.2, (0.34 * num(get(P16_31968, NM(270), SITE(38025))))))}; invoke(t61076, NM(281), SITE(38026), t61077, uint32_t(3)); }); });
(void)({ const Value t61080 = P16_31968; ({ const Value t61081[] = {Value((x_31969 - (w_31970 * 0.5))), Value((y_31978 - 0.1)), Value(w_31970), Value(0.3), wood4_31976, Value(false)}; invoke(t61080, NM(84), SITE(38027), t61081, uint32_t(6)); }); });
(void)({ const Value t61082 = P16_31968; ({ const Value t61083[] = {listed({listed({listed({Value((x_31969 - (w_31970 * 0.5))), Value((y_31978 + 0.9))}), listed({Value((x_31969 + (w_31970 * 0.5))), Value((y_31978 + 0.9))})})}), wood4_31976, Value(1.0)}; invoke(t61082, NM(281), SITE(38028), t61083, uint32_t(3)); }); });
if (truthy(get(o_31971, NM(65), SITE(38029)))) {
{
(void)({ const Value t61084 = P16_31968; ({ const Value t61085[] = {Value((x_31969 - 1.3)), Value((y_31978 + 0.4)), Value(2.6), Value(1.1), ({ const Value t61086[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31972, undefined, t61086, uint32_t(1)); })}; invoke(t61084, NM(84), SITE(38030), t61085, uint32_t(5)); }); });
(void)({ const Value t61087 = P16_31968; ({ const Value t61088[] = {get(o_31971, NM(65), SITE(38031)), Value(x_31969), Value((y_31978 + 0.66)), Value((less(lengthOf(get(o_31971, NM(65), SITE(38032)), SITE(38033)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t61089 = K_31967; ({ const Value t61090[] = {({ const Value t61091 = get(K_31967, NM(198), SITE(38034)); ({ const Value t61092[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t61091, NM(302), SITE(38035), t61092, uint32_t(1)); }); })}; invoke(t61089, NM(268), SITE(38036), t61090, uint32_t(1)); }); })}; invoke(t61087, NM(39), SITE(38037), t61088, uint32_t(5)); }); });
}
}
(void)({ const Value t61093[] = {K_31967, P16_31968, Value(x_31969), Value((w_31970 * 0.86)), Value(((y_31978 + (w_31970 * 0.13)) - 0.1)), Value(0.7), red_31973}; call(G.brackets_3365, undefined, t61093, uint32_t(7)); });
(void)({ const Value t61094[] = {K_31967, P16_31968, Value(x_31969), Value((w_31970 * 0.86)), Value(((y_31978 + (w_31970 * 0.13)) + 0.5)), Value((w_31970 * 0.26)), tile_31977, made(SHAPE(573), {Value((w_31970 * 0.13)), Value((w_31970 * 0.035))})}; call(G.roof2_3270, undefined, t61094, uint32_t(8)); });
if (truthy(get(o_31971, NM(1689), SITE(38038)))) {
(void)({ const Value t61095[] = {K_31967, P16_31968, Value(x_31969), Value((h4_31974 * 0.62)), Value((w_31970 * 0.29)), Value((w_31970 * 0.34)), get(o_31971, NM(1689), SITE(38039)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3274, undefined, t61095, uint32_t(9)); });
}
return undefined;
}
// function 104969
Value w3833(const Call& c) { (void)c;     Value R6_33124 = c[0]; 
return get(R6_33124, NM(125), SITE(39357));
}
// stream4 105415
Value f3900(Value sc_33724, Value L3_33725, Value out10_33726, Value col_33727, Value bank7_33728) { Globals& G = *now_; 
Value w_33729 = get(sc_33724, NM(4), SITE(39880));
for (Walk t64802(({ const Value t64803 = w_33729; ({ const Value t64804[] = {Value((num(get(out10_33726, NM(78), SITE(39881))) - 700.0)), add(({ Value t64805 = get(out10_33726, NM(78), SITE(39882)); add(t64805, get(out10_33726, NM(59), SITE(39883))); }), Value(700.0)), TX(83)}; invoke(t64803, NM(75), SITE(39884), t64804, uint32_t(3)); }); })); t64802.next();) { Value b_33730 = t64802.now();
{
if (truthy(({ const Value t64807 = ({ const bool t64806 = less(get(b_33730, NM(485), SITE(39885)), Value(15.0), 0); t64806 ? Value(t64806) : get(b_33730, NM(404), SITE(39886)); }); truthy(t64807) ? t64807 : get(get(w_33729, NM(79), SITE(39887)), NM(999), SITE(39888)); }))) {
continue;
}
bool dry6_33731 = (equal(get(get(w_33729, NM(79), SITE(39889)), NM(50), SITE(39890)), TX(80)) || equal(get(get(w_33729, NM(79), SITE(39891)), NM(50), SITE(39892)), TX(35))); bool alp2_33732 = equal(get(get(w_33729, NM(79), SITE(39893)), NM(50), SITE(39894)), TX(43)); Value bed3_33733 = (alp2_33732 ? ({ const Value t64808 = sc_33724; ({ const Value t64809[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t64808, NM(315), SITE(39895), t64809, uint32_t(2)); }); }) : (dry6_33731 ? ({ const Value t64812 = ({ const Value t64810[] = {Value((num(({ Value t64811 = get(b_33730, NM(78), SITE(39896)); add(t64811, get(b_33730, NM(76), SITE(39897))); })) / 2.0))}; call(bank7_33728, undefined, t64810, uint32_t(1)); }); ({ const Value t64813[] = {Value(function(w3901, "", 2, {}, 2))}; invoke(t64812, NM(16), SITE(39898), t64813, uint32_t(1)); }); }) : col_33727)); double c0_33734 = (num(({ Value t64814 = get(b_33730, NM(78), SITE(39899)); add(t64814, get(b_33730, NM(76), SITE(39900))); })) / 2.0); Value bend3_33735 = ({ const Value t64815[] = {b_33730}; call(G.winds_3553, undefined, t64815, uint32_t(1)); });
Value Z6_33738 = listed({Value(38.0)});
while (less(element(Z6_33738, (num(lengthOf(Z6_33738, SITE(39901))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t64816 = Z6_33738; ({ const Value t64817[] = {Value((num(element(Z6_33738, (num(lengthOf(Z6_33738, SITE(39902))) - 1.0))) * 1.09))}; invoke(t64816, NM(2), SITE(39903), t64817, uint32_t(1)); }); });
}
for (Walk t64818(listed({Value((-1.0)), Value(1.0)})); t64818.next();) { Value side7_33750 = t64818.now();
{
Box* last4_33751 = box(null);
{ Box* i_33752 = box(Value(0.0));
for (bool t64819 = false;; t64819 = true) { if (t64819) { i_33752 = box(i_33752->v); (i_33752->v = Value((num(i_33752->v) + 1.0)));
 } if (!({ Value t64820 = i_33752->v; less(t64820, lengthOf(Z6_33738, SITE(39904)), 0); })) break;
{
Value z_33753 = element(Z6_33738, i_33752->v); Value X_33754 = f3902(z_33753, side7_33750, c0_33734, sc_33724, b_33730, bend3_33735);
if (({ Value t64823 = ({ const Value t64821 = get(sc_33724, NM(79), SITE(39905)); ({ const Value t64822[] = {X_33754, z_33753, side7_33750}; invoke(t64821, NM(338), SITE(39906), t64822, uint32_t(3)); }); }); less(t64823, Value((num(get(b_33730, NM(485), SITE(39907))) * 0.45)), 0); })) {
break;
}
if (({ double t64825 = std::fabs(({ double t64824 = (num(X_33754) - num(get(out10_33726, NM(78), SITE(39908)))); (t64824 - (num(get(out10_33726, NM(59), SITE(39909))) / 2.0)); })); (t64825 > ((num(get(out10_33726, NM(59), SITE(39910))) / 2.0) + 60.0)); })) {
{
(void)(last4_33751->v = null);
continue;
}
}
double wild3_33755 = (alp2_33732 ? 2.1 : 1.5); double bar3_33756 = (alp2_33732 ? 17.0 : 4.6); double wl_33757 = (3.8 + (wild3_33755 * num(({ const Value t64826[] = {Value(double(i32(num(get(b_33730, NM(78), SITE(39911)))) | i32(0.0))), Value(1741.0), Value((num(i_33752->v) / 2.3))}; call(G.noise_261, undefined, t64826, uint32_t(3)); })))); double wr_33758 = (3.8 + (wild3_33755 * num(({ const Value t64827[] = {Value(double(i32(num(get(b_33730, NM(78), SITE(39912)))) | i32(0.0))), Value(1742.0), Value((num(i_33752->v) / 2.7))}; call(G.noise_261, undefined, t64827, uint32_t(3)); })))); Value q2_33759 = ({ const Value t64830 = listed({Value(((-wl_33757) - (bar3_33756 * (1.0 + (0.45 * num(({ const Value t64828[] = {Value(double(i32(num(get(b_33730, NM(78), SITE(39913)))) | i32(0.0))), Value(1743.0), Value((num(i_33752->v) / 1.7))}; call(G.noise_261, undefined, t64828, uint32_t(3)); }))))))), Value((-wl_33757)), Value(wr_33758), Value((wr_33758 + (bar3_33756 * (1.0 + (0.45 * num(({ const Value t64829[] = {Value(double(i32(num(get(b_33730, NM(78), SITE(39914)))) | i32(0.0))), Value(1744.0), Value((num(i_33752->v) / 1.9))}; call(G.noise_261, undefined, t64829, uint32_t(3)); })))))))}); ({ const Value t64831[] = {Value(function(w3904, "", 1, {X_33754, z_33753, side7_33750, sc_33724, out10_33726}, 2))}; invoke(t64830, NM(16), SITE(39915), t64831, uint32_t(1)); }); });
for (Walk t64832(listed({listed({Value(0.0), Value(1.0), Value(wl_33757)}), listed({Value(3.0), Value(2.0), Value(wr_33758)})})); t64832.next();) { const Value t64833 = listOf(t64832.now()); Value a2_33767 = element(t64833, 0.0); Value b__33768 = element(t64833, 1.0); Value w0_33769 = element(t64833, 2.0);
{
double e_33770 = bar3_33756;
while (((e_33770 > 1.2) && (std::fabs(({ Value t64834 = get(element(q2_33759, a2_33767), NM(209), SITE(39916)); (num(t64834) - num(get(element(q2_33759, b__33768), NM(209), SITE(39917)))); })) > 2.2))) {
{
(void)(e_33770 = (e_33770 * 0.5));
(void)({ const Value t64836 = f3903(add(X_33754, Value(({ double t64835 = (truthy(a2_33767) ? 1.0 : (-1.0)); (t64835 * num(add(w0_33769, Value(e_33770)))); }))), z_33753, side7_33750, sc_33724, out10_33726); put(q2_33759, a2_33767, t64836); t64836; });
}
}
}
}
Value n3_33760 = (({ Value t64839 = add(i_33752->v, Value(1.0)); less(t64839, lengthOf(Z6_33738, SITE(39919)), 0); }) ? ({ const Value t64837 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t64838[] = {Value(function(w3905, "", 1, {z_33753, Z6_33738, Value(reinterpret_cast<uint64_t>(i_33752), 0), side7_33750, Value(c0_33734), sc_33724, b_33730, bend3_33735, out10_33726}, 2))}; invoke(t64837, NM(16), SITE(39918), t64838, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t64840 = sc_33724; ({ const Value t64841[] = {X_33754, z_33753, get(element(q2_33759, 1.0), NM(209), SITE(39920))}; invoke(t64840, NM(1511), SITE(39921), t64841, uint32_t(3)); }); }), null)) {
{
(void)(last4_33751->v = null);
continue;
}
}
Value g_33761 = ({ const Value t64842[] = {X_33754}; call(bank7_33728, undefined, t64842, uint32_t(1)); });
double y_33763 = (({ Value t64853 = ({ const Value t64843 = global(NM(14), SITE(39922)); ({ Arr* t64844 = array(2); spread(t64844, ({ const Value t64845 = q2_33759; ({ const Value t64846[] = {Value(function(w3907, "", 1, {}, 2))}; invoke(t64845, NM(16), SITE(39923), t64846, uint32_t(1)); }); })); spread(t64844, ({ const Value t64847 = n3_33760; ({ const Value t64848[] = {Value(function(w3908, "", 1, {}, 2))}; invoke(t64847, NM(16), SITE(39924), t64848, uint32_t(1)); }); })); const Value t64844r = invoke(t64843, NM(256), SITE(39925), t64844->a, uint32_t(t64844->n)); keep(t64844); t64844r; }); }); Jmin(num(t64853), num(add(({ const Value t64849 = global(NM(14), SITE(39926)); ({ Arr* t64850 = array(1); spread(t64850, ({ const Value t64851 = q2_33759; ({ const Value t64852[] = {Value(function(w3909, "", 1, {}, 2))}; invoke(t64851, NM(16), SITE(39927), t64852, uint32_t(1)); }); })); const Value t64850r = invoke(t64849, NM(257), SITE(39928), t64850->a, uint32_t(t64850->n)); keep(t64850); t64850r; }); }), Value(3.0)))); }) + 0.2); Value now4_33765 = made(SHAPE(602), {X_33754, Value(y_33763), f3910(element(q2_33759, 1.0), y_33763, out10_33726), f3910(element(q2_33759, 2.0), y_33763, out10_33726), ({ Value t64854 = element(q2_33759, 0.0); f3910(t64854, (num(get(element(q2_33759, 0.0), NM(209), SITE(39929))) - 0.6), out10_33726); }), ({ Value t64855 = element(q2_33759, 3.0); f3910(t64855, (num(get(element(q2_33759, 3.0), NM(209), SITE(39930))) - 0.6), out10_33726); }), z_33753, q2_33759, f3906(element(q2_33759, 0.0), sc_33724, X_33754, z_33753, side7_33750), f3906(element(q2_33759, 3.0), sc_33724, X_33754, z_33753, side7_33750)});
if (truthy(({ const Value t64858 = ({ const Value t64856 = last4_33751->v; !truthy(t64856) ? t64856 : Value(less(X_33754, get(out10_33726, NM(78), SITE(39931)), 3)); }); !truthy(t64858) ? t64858 : Value(less(X_33754, ({ Value t64857 = get(out10_33726, NM(78), SITE(39932)); add(t64857, get(out10_33726, NM(59), SITE(39933))); }), 0)); }))) {
{

(void)({ const Value t64859 = L3_33725; ({ const Value t64860[] = {get(last4_33751->v, NM(210), SITE(39934)), get(last4_33751->v, NM(165), SITE(39935)), get(now4_33765, NM(165), SITE(39936)), get(now4_33765, NM(210), SITE(39937)), bed3_33733, Value((dry6_33731 ? 0.0 : 1.0)), f3911(0.0, X_33754, z_33753), f3911(8.0, X_33754, z_33753), listed({Value((Jmod(num(X_33754), 4000.0) + 8.0)), add(z_33753, Value(9.0))}), listed({Value(Jmod(num(X_33754), 4000.0)), add(z_33753, Value(9.0))})}; invoke(t64859, NM(1665), SITE(39938), t64860, uint32_t(10)); }); });
Value m3_33780 = (dry6_33731 ? bed3_33733 : g_33761);
(void)f3913(TX(368), TX(2467), last4_33751, now4_33765, L3_33725, m3_33780);
(void)f3913(TX(343), TX(2468), last4_33751, now4_33765, L3_33725, m3_33780);
}
}
(void)(last4_33751->v = now4_33765);
}
} }
}
}
}
}
return undefined;
}
// function 105768
Value w3965(const Call& c) { (void)c;   const Value l_34007 = c.fn->held_()[0]; Box* I2_34044 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_34068 = c[0]; Value i_34069 = c[1]; 
double v_34070 = 1.0;
for (Walk t65522(listed({element(l_34007, double(i32(num(add(i_34069, Value(1.0)))) & i32(3.0))), element(l_34007, double(i32(num(add(i_34069, Value(3.0)))) & i32(3.0)))})); t65522.next();) { Value g_34071 = t65522.now();
if (({ bool t65525 = ({ Value t65523 = get(get(g_34071, NM(1133), SITE(40520)), NM(208), SITE(40521)); equal(t65523, I2_34044->v); }); !(t65525 == ({ Value t65524 = get(get(e_34068, NM(1133), SITE(40522)), NM(208), SITE(40523)); equal(t65524, I2_34044->v); })); })) {
(void)(v_34070 = ({ double t65527 = v_34070; Jmin(t65527, num(f3935(e_34068, g_34071, (std::fabs(({ Value t65526 = get(g_34071, NM(78), SITE(40524)); (num(t65526) - num(get(e_34068, NM(78), SITE(40525)))); })) > 0.01)))); }));
}
}
return Value((({ Value t65528 = get(get(e_34068, NM(1133), SITE(40526)), NM(208), SITE(40527)); equal(t65528, I2_34044->v); }) ? (0.5 - (0.5 * v_34070)) : (0.5 + (0.5 * v_34070))));
}
// function 105795
Value w3987(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34097 = c.fn->held_()[0];  Value e_34104 = c[0]; 
return ({ const Value t65567[] = {sc_34097, get(e_34104, NM(1133), SITE(40588))}; call(G.R__3573, undefined, t65567, uint32_t(2)); });
}
// function 106613
Value w4051(const Call& c) { (void)c;   const Value lo_34564 = c.fn->held_()[0];  Value p2_34593 = c[0]; 
return Value((f4042(p2_34593) + 0.45));
}
// plate6 109841
Value f4158(Value X_35475, Value l_35476, Value o_35477, Value w_35478, Value out10_35360) { 
Value c2_35479 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t67743 = listed({listed({Value((num(X_35475) - 0.12)), Value((num(o_35477) - 0.1))}), listed({add(add(X_35475, l_35476), Value(0.1)), Value((num(o_35477) - 0.08))}), listed({add(add(X_35475, l_35476), Value(0.08)), add(add(o_35477, w_35478), Value(0.1))}), listed({Value((num(X_35475) - 0.1)), add(add(o_35477, w_35478), Value(0.08))})}); f4148(t67743, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_35360); });
(void)f4148(listed({listed({X_35475, o_35477}), listed({add(X_35475, l_35476), add(o_35477, Value(0.05))}), listed({Value((num(add(X_35475, l_35476)) - 0.05)), add(o_35477, w_35478)}), listed({add(X_35475, Value(0.04)), Value((num(add(o_35477, w_35478)) - 0.04))})}), c2_35479, 4.0, undefined, out10_35360);
(void)({ Value t67744 = listed({add(X_35475, Value((num(l_35476) * 0.48))), o_35477}); Value t67745 = listed({add(X_35475, Value((num(l_35476) * 0.5))), add(o_35477, w_35478)}); f4149(t67744, t67745, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_35360); });
(void)({ Value t67746 = listed({add(X_35475, Value((num(l_35476) * 0.5))), add(o_35477, Value((num(w_35478) * 0.4)))}); Value t67747 = listed({add(X_35475, Value((num(l_35476) * 0.8))), add(o_35477, Value((num(w_35478) * 0.62)))}); f4149(t67746, t67747, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_35360); });
(void)({ Value t67748 = listed({add(X_35475, Value((num(l_35476) * 0.8))), add(o_35477, Value((num(w_35478) * 0.62)))}); Value t67749 = listed({add(X_35475, l_35476), add(o_35477, Value((num(w_35478) * 0.55)))}); f4149(t67748, t67749, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_35360); });
(void)({ Value t67750 = listed({listed({add(X_35475, Value((num(l_35476) * 0.1))), add(o_35477, Value((num(w_35478) * 0.2)))}), listed({add(X_35475, Value((num(l_35476) * 0.34))), add(o_35477, Value((num(w_35478) * 0.16)))}), listed({add(X_35475, Value((num(l_35476) * 0.3))), add(o_35477, Value((num(w_35478) * 0.6)))}), listed({add(X_35475, Value((num(l_35476) * 0.14))), add(o_35477, Value((num(w_35478) * 0.5)))})}); f4148(t67750, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_35360); });
return undefined;
}
// P16 110356
Value f4225(double x_35988, Value y_35989, Value at15_35976, Value f3_35985, Value p_35975) { 
return ({ const Value t68363[] = {f3_35985, Value(x_35988), add(get(p_35975, NM(227), SITE(42012)), y_35989)}; call(at15_35976, undefined, t68363, uint32_t(3)); });
}
// function 110468
Value w4235(const Call& c) { Globals& G = *now_; (void)c;   const Value i_36036 = c.fn->held_()[0]; const bool fuel2_36045 = truthy(c.fn->held_()[1]); const Value sc_36034 = c.fn->held_()[2]; const Value out10_36038 = c.fn->held_()[3];  Value s2_36082 = c[0]; 
double d_36083 = (num(s2_36082) - num(get(i_36036, NM(78), SITE(42097)))); double z_36084 = (30.0 - num(({ const Value t68530[] = {Value(d_36083)}; call(G.tarmac_1374, undefined, t68530, uint32_t(1)); })));
return ((less(Value(z_36084), add(f4231(s2_36082, sc_36034, out10_36038), Value(0.3)), 0) || (fuel2_36045 && less(({ const Value t68531[] = {Value(d_36083)}; call(G.abs9_3754, undefined, t68531, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_36084 - 0.35)));
}
// bb 112839
double f4313(Value y_36600, Box* B13_36571, Box* D10_36572, Value o_36586, Value r4_36580, Value rise_36587, Value rear2_36589) { Globals& G = *now_; 
return ({ Value t69879 = add(add(B13_36571->v, D10_36572->v), o_36586); (num(t69879) - (num(({ const Value t69878[] = {Value(((num(y_36600) - num(get(r4_36580, NM(262), SITE(43333)))) / num(rise_36587)))}; call(G.clamp4_256, undefined, t69878, uint32_t(1)); })) * num(rear2_36589))); });
}
Value w4313(const Call& c) { (void)c; Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_36586 = c.fn->held_()[2]; const Value r4_36580 = c.fn->held_()[3]; const Value rise_36587 = c.fn->held_()[4]; const Value rear2_36589 = c.fn->held_()[5]; return Value(f4313(c[0], B13_36571, D10_36572, o_36586, r4_36580, rise_36587, rear2_36589)); }
// settle 113411
Value f4415(Value sc_37145, Value i_37146, Value out10_37147, Value p_37148, Value what_37149, Value swim2_37150) { Globals& G = *now_; 
Value f3_37151 = get(i_37146, NM(414), SITE(43847)); Value c2_37152 = get(i_37146, NM(1732), SITE(43848)); Value sg_37153 = get(i_37146, NM(123), SITE(43849)); Value q2_37154 = get(i_37146, NM(730), SITE(43850)); Value H6_37155 = ({ const Value t70538[] = {what_37149}; call(G.hintOf_3848, undefined, t70538, uint32_t(1)); }); Value edge5_37156 = (less(sg_37153, Value(0.0), 0) ? get(p_37148, NM(1700), SITE(43851)) : get(p_37148, NM(1701), SITE(43852)));
(void)f4411(f3_37151);
double wide4_37157 = ({ double t70539 = (-num(get(f3_37151, NM(260), SITE(43853)))); Jmax(t70539, num(get(f3_37151, NM(261), SITE(43854)))); }); Value z0_37158 = (less(sg_37153, Value(0.0), 0) ? add(Value(30.0), get(p_37148, NM(1700), SITE(43855))) : Value(35.6));
Value off3_37159 = Value(Jmax(2.5, (num(get(q2_37154, NM(146), SITE(43856))) - num(z0_37158))));
double room8_37160 = Jmax(4.0, (num(off3_37159) - 3.0));
Box* phi_37161 = box(({ const Value t70540 = get(H6_37155, NM(396), SITE(43857)); !t70540.none() ? t70540 : Value(0.62); }));
if (((wide4_37157 * std::sin(num(phi_37161->v))) > room8_37160)) {
(void)(phi_37161->v = Value(std::asin(num(({ const Value t70541[] = {Value((room8_37160 / wide4_37157))}; call(G.clamp4_256, undefined, t70541, uint32_t(1)); })))));
}
if (less(sg_37153, Value(0.0), 0)) {
for (Walk t70542(({ const Value t70547 = ({ Value t70544; t70544 = ({ const Value t70545 = get(sc_37145, NM(629), SITE(43858)); if (t70545.none()) goto L70543; ({ const Value t70546[] = {Value((num(get(i_37146, NM(122), SITE(43859))) - 60.0)), add(get(i_37146, NM(122), SITE(43860)), Value(60.0))}; invoke(t70545, NM(224), SITE(43861), t70546, uint32_t(2)); }); }); L70543: t70544; }); truthy(t70547) ? t70547 : Value(array()); })); t70542.next();) { Value l_37185 = t70542.now();
{
bool back5_37186 = ({ Value t70548 = get(l_37185, NM(146), SITE(43862)); less(t70548, get(q2_37154, NM(146), SITE(43863)), 1); }); double gap3_37187 = (({ double t70550 = std::fabs(({ Value t70549 = get(l_37185, NM(146), SITE(43864)); (num(t70549) - num(get(q2_37154, NM(146), SITE(43865)))); })); (t70550 - num(get(l_37185, NM(331), SITE(43866)))); }) - 2.0);
while ((less(phi_37161->v, Value(0.05), 1) && less(({ const Value t70551 = global(NM(14), SITE(43867)); ({ Arr* t70552 = array(1); spread(t70552, ({ const Value t70553 = get(f3_37151, NM(210), SITE(43868)); ({ const Value t70554[] = {Value(function(w4416, "", 1, {Value(reinterpret_cast<uint64_t>(phi_37161), 0), Value(back5_37186)}, 2))}; invoke(t70553, NM(16), SITE(43869), t70554, uint32_t(1)); }); })); const Value t70552r = invoke(t70551, NM(256), SITE(43870), t70552->a, uint32_t(t70552->n)); keep(t70552); t70552r; }); }), Value(gap3_37187), 1))) {
(void)(phi_37161->v = Value((num(phi_37161->v) * 0.7)));
}
if ((back5_37186 && less(phi_37161->v, Value(0.05), 2))) {
{
Value o_37189 = add(({ double t70555 = (num(get(l_37185, NM(146), SITE(43871))) - num(z0_37158)); add(Value(t70555), get(l_37185, NM(331), SITE(43872))); }), Value(3.0)); Value h4_37190 = ({ const Value t70556 = sc_37145; ({ const Value t70557[] = {get(i_37146, NM(122), SITE(43873)), add(({ Value t70558 = get(l_37185, NM(146), SITE(43874)); add(t70558, get(l_37185, NM(331), SITE(43875))); }), Value(14.0))}; invoke(t70556, NM(12), SITE(43876), t70557, uint32_t(2)); }); });
if (equal(({ const Value t70559 = sc_37145; ({ const Value t70560[] = {get(i_37146, NM(122), SITE(43877)), add(({ Value t70561 = get(l_37185, NM(146), SITE(43878)); add(t70561, get(l_37185, NM(331), SITE(43879))); }), Value(14.0)), h4_37190}; invoke(t70559, NM(1511), SITE(43880), t70560, uint32_t(3)); }); }), null)) {
(void)(off3_37159 = o_37189);
} else {
{
Value k_37191 = ({ const Value t70562[] = {Value((gap3_37187 / num(({ const Value t70563 = global(NM(14), SITE(43881)); ({ Arr* t70564 = array(1); spread(t70564, ({ const Value t70565 = get(f3_37151, NM(210), SITE(43882)); ({ const Value t70566[] = {Value(function(w4417, "", 1, {}, 2))}; invoke(t70565, NM(16), SITE(43883), t70566, uint32_t(1)); }); })); const Value t70564r = invoke(t70563, NM(256), SITE(43884), t70564->a, uint32_t(t70564->n)); keep(t70564); t70564r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_256, undefined, t70562, uint32_t(3)); });
if (!truthy(get(f3_37151, NM(929), SITE(43885)))) {
for (Walk t70567(get(f3_37151, NM(210), SITE(43886))); t70567.next();) { Value s2_37193 = t70567.now();
{
(void)({ const Value t70568 = s2_37193; const Value t70570 = get(t70568, NM(135), SITE(43887)); const double t70571 = (num(t70570) * num(k_37191)); set(t70568, NM(135), Value(t70571), SITE(43888)); t70571; });
(void)({ const Value t70572 = s2_37193; const Value t70574 = get(t70572, NM(1009), SITE(43889)); const double t70575 = (num(t70574) * num(k_37191)); set(t70572, NM(1009), Value(t70575), SITE(43890)); t70575; });
}
}
}
(void)({ const bool t70576 = true; set(f3_37151, NM(929), Value(t70576), SITE(43891)); t70576; });
}
}
}
}
}
}
}
double cs2_37162 = std::cos(num(phi_37161->v)); double sn_37163 = std::sin(num(phi_37161->v));
double near13_37166 = (-1000000000.0);
for (Walk t70577(get(f3_37151, NM(210), SITE(43892))); t70577.next();) { Value s2_37198 = t70577.now();
for (Walk t70578(listed({get(s2_37198, NM(260), SITE(43893)), get(s2_37198, NM(261), SITE(43894))})); t70578.next();) { Value x_37199 = t70578.now();
for (Walk t70579(listed({get(s2_37198, NM(135), SITE(43895)), ({ Value t70580 = get(s2_37198, NM(135), SITE(43896)); add(t70580, get(s2_37198, NM(1009), SITE(43897))); })})); t70579.next();) { Value b_37200 = t70579.now();
(void)(near13_37166 = ({ double t70582 = near13_37166; Jmax(t70582, ({ double t70581 = (-num(sg_37153)); (t70581 * f4419(x_37199, b_37200, sn_37163, sg_37153, cs2_37162)); })); }));
}
}
}
for (Walk t70583(get(f3_37151, NM(1451), SITE(43898))); t70583.next();) { Value l_37201 = t70583.now();
for (Walk t70584(listed({element(l_37201, 0.0), element(l_37201, 2.0)})); t70584.next();) { Value x_37202 = t70584.now();
(void)(near13_37166 = ({ double t70586 = near13_37166; Jmax(t70586, ({ double t70585 = (-num(sg_37153)); (t70585 * f4419(x_37202, element(l_37201, 4.0), sn_37163, sg_37153, cs2_37162)); })); }));
}
}
double free4_37167 = 2.8;
{ double x_37203 = (-24.0);
for (; (x_37203 <= 24.0); (void)(x_37203 = (x_37203 + 8.0))) {
(void)(free4_37167 = ({ double t70599 = free4_37167; double t70600 = (truthy(({ Value t70589; t70589 = ({ const Value t70590 = get(sc_37145, NM(123), SITE(43899)); if (t70590.none()) goto L70588; ({ const Value t70591[] = {({ Value t70592 = get(i_37146, NM(122), SITE(43900)); add(t70592, Value(x_37203)); }), sg_37153}; invoke(t70590, NM(539), SITE(43901), t70591, uint32_t(2)); }); }); L70588: t70589; })) ? 4.2 : 0.0); Jmax(Jmax(t70599, t70600), num(add(({ const Value t70598 = ({ Value t70594; t70594 = ({ const Value t70595 = get(sc_37145, NM(123), SITE(43902)); if (t70595.none()) goto L70593; ({ const Value t70596[] = {({ Value t70597 = get(i_37146, NM(122), SITE(43903)); add(t70597, Value(x_37203)); }), sg_37153}; invoke(t70595, NM(1426), SITE(43904), t70596, uint32_t(2)); }); }); L70593: t70594; }); truthy(t70598) ? t70598 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_37168 = (num(sg_37153) * num(add(edge5_37156, Value(({ Value t70602 = off3_37159; Jmax(num(t70602), ({ double t70601 = near13_37166; (t70601 + free4_37167); })); }))))); Value l0_37169 = ({ const Value t70603[] = {p_37148, Value(lat2_37168)}; call(G.bow2_3494, undefined, t70603, uint32_t(2)); }); Value X_37170 = ({ Value t70604 = get(p_37148, NM(7), SITE(43905)); add(t70604, Value((num(get(p_37148, NM(167), SITE(43906))) * num(l0_37169)))); }); Value Z6_37171 = ({ Value t70605 = get(p_37148, NM(146), SITE(43907)); add(t70605, Value((num(get(p_37148, NM(153), SITE(43908))) * num(l0_37169)))); }); Value fx2_37172 = get(p_37148, NM(153), SITE(43909)); double fz_37173 = (-num(get(p_37148, NM(167), SITE(43910)))); Value rx_37174 = get(p_37148, NM(167), SITE(43911)); Value rz_37175 = get(p_37148, NM(153), SITE(43912));
Value ex_37176 = listed({Value(({ double t70606 = ((less(sg_37153, Value(0.0), 0) ? cs2_37162 : (-cs2_37162)) * num(fx2_37172)); (t70606 + (sn_37163 * num(rx_37174))); })), Value(({ double t70607 = ((less(sg_37153, Value(0.0), 0) ? cs2_37162 : (-cs2_37162)) * fz_37173); (t70607 + (sn_37163 * num(rz_37175))); }))}); Value eb_37177 = listed({Value(({ double t70608 = ((less(sg_37153, Value(0.0), 0) ? (-cs2_37162) : cs2_37162) * num(rx_37174)); (t70608 + (sn_37163 * num(fx2_37172))); })), Value((((less(sg_37153, Value(0.0), 0) ? (-cs2_37162) : cs2_37162) * num(rz_37175)) + (sn_37163 * fz_37173)))});
Value lots_37179 = construct(global(NM(428), SITE(43913)), nullptr, uint32_t(0));
for (Walk t70609(get(f3_37151, NM(210), SITE(43914))); t70609.next();) { Value s2_37206 = t70609.now();
if (!truthy(get(s2_37206, NM(1022), SITE(43915)))) {
{
Value e_37207 = ({ const Value t70610 = lots_37179; ({ const Value t70611[] = {get(s2_37206, NM(1795), SITE(43916))}; invoke(t70610, NM(203), SITE(43917), t70611, uint32_t(1)); }); });
if (!truthy(e_37207)) {
(void)({ const Value t70612 = lots_37179; ({ const Value t70613[] = {get(s2_37206, NM(1795), SITE(43918)), (e_37207 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t70612, NM(206), SITE(43919), t70613, uint32_t(2)); }); });
}
for (Walk t70614(listed({Value(0.0), Value(0.5), Value(1.0)})); t70614.next();) { Value u_37208 = t70614.now();
for (Walk t70615(listed({Value(0.0), Value(0.5), Value(1.0)})); t70615.next();) { Value v_37209 = t70615.now();
{
Value h4_37210 = ({ Value t70618 = ({ const Value t70616[] = {get(s2_37206, NM(260), SITE(43920)), get(s2_37206, NM(261), SITE(43921)), u_37208}; call(G.mix3_257, undefined, t70616, uint32_t(3)); }); f4420(t70618, ({ Value t70617 = get(s2_37206, NM(135), SITE(43922)); add(t70617, Value((num(get(s2_37206, NM(1009), SITE(43923))) * num(v_37209)))); }), swim2_37150, sc_37145, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, i_37146, sg_37153, cs2_37162, sn_37163); });
(void)({ Value t70620 = e_37207; ({ const double t70619 = Jmin(num(element(e_37207, 0.0)), num(h4_37210)); put(t70620, Value(0.0), Value(t70619)); t70619; }); });
(void)({ Value t70622 = e_37207; ({ const double t70621 = Jmax(num(element(e_37207, 1.0)), num(h4_37210)); put(t70622, Value(1.0), Value(t70621)); t70621; }); });
}
}
}
}
}
}
for (Walk t70623(({ const Value t70624 = lots_37179; invoke(t70624, NM(1336), SITE(43924), nullptr, uint32_t(0)); })); t70623.next();) { Value e_37211 = t70623.now();
{
(void)({ const double t70627 = ({ Value t70626 = element(e_37211, 1.0); (num(t70626) - Jmin(0.6, (({ Value t70625 = element(e_37211, 1.0); (num(t70625) - num(element(e_37211, 0.0))); }) * 0.3))); }); put(e_37211, Value(2.0), Value(t70627)); t70627; });
}
}

Value sa_37182 = f4422(4.0, 0.0, swim2_37150, sc_37145, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, i_37146, sg_37153, cs2_37162, sn_37163); Value sb_37183 = f4422(0.0, 4.0, swim2_37150, sc_37145, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, i_37146, sg_37153, cs2_37162, sn_37163); Value lean5_37184 = listed({Value(({ double t70628 = (num(element(ex_37176, 0.0)) * num(sa_37182)); (t70628 + (num(element(eb_37177, 0.0)) * num(sb_37183))); })), Value(({ double t70629 = (num(element(ex_37176, 1.0)) * num(sa_37182)); (t70629 + (num(element(eb_37177, 1.0)) * num(sb_37183))); }))});
return made(SHAPE(639), {Value(std::fabs(lat2_37168)), Value(near13_37166), phi_37161->v, Value(lat2_37168), ex_37176, eb_37177, lean5_37184, listed({rx_37174, rz_37175}), Value(function(w4423, "body", 1, {lots_37179, out10_37147, ex_37176, eb_37177, H6_37155, swim2_37150, sc_37145, X_37170, Z6_37171, i_37146, sg_37153, Value(cs2_37162), Value(sn_37163)}, 2)), Value(function(w4425, "sheet", 3, {f3_37151, lots_37179, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, swim2_37150, sc_37145, i_37146, sg_37153, Value(cs2_37162), Value(sn_37163)}, 2))});
}
// slope2 113460
Value f4422(double dx_37214, double dz_37215, Value swim2_37150, Value sc_37145, Value out10_37147, Value X_37170, Value ex_37176, Value eb_37177, Value Z6_37171, Value i_37146, Value sg_37153, double cs2_37162, double sn_37163) { Globals& G = *now_; 
return ({ const Value t70645[] = {Value((({ Value t70646 = f4420(Value(dx_37214), Value(dz_37215), swim2_37150, sc_37145, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, i_37146, sg_37153, cs2_37162, sn_37163); (num(t70646) - num(f4420(Value((-dx_37214)), Value((-dz_37215)), swim2_37150, sc_37145, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, i_37146, sg_37153, cs2_37162, sn_37163))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_256, undefined, t70645, uint32_t(3)); });
}
// function 114389
Value w4491(const Call& c) { (void)c;     Value a2_37663 = c[0]; Value b_37664 = c[1]; 
return Value(({ const double t71449 = ({ Value t71447 = get(b_37664, NM(253), SITE(44583)); (num(t71447) - num(get(a2_37663, NM(253), SITE(44584)))); }); truthy(t71449) ? t71449 : ({ Value t71448 = get(a2_37663, NM(148), SITE(44585)); (num(t71448) - num(get(b_37664, NM(148), SITE(44586)))); }); }));
}
// lines2 115307
Value f4593(Value sc_38266, Value L3_38267, Value at15_38268, Value out10_38269) { Globals& G = *now_; 
Value w_38270 = get(sc_38266, NM(4), SITE(45279)); Value land2_38271 = get(sc_38266, NM(79), SITE(45280)); Value V5_38272 = Value(array()); Value S03_38273 = get(out10_38269, NM(78), SITE(45281)); Value S110_38274 = add(S03_38273, get(out10_38269, NM(59), SITE(45282)));
if (truthy(({ const Value t72619 = get(land2_38271, NM(999), SITE(45283)); truthy(t72619) ? t72619 : get(get(w_38270, NM(79), SITE(45284)), NM(999), SITE(45285)); }))) {
return undefined;
}
for (Walk t72620(listed({Value(true), Value(false)})); t72620.next();) { Value pole2_38275 = t72620.now();
{
double gap3_38276 = (truthy(pole2_38275) ? 46.0 : 300.0); double z_38277 = (truthy(pole2_38275) ? 59.0 : 150.0);
{ double i_38286 = (std::floor((num(S03_38273) / gap3_38276)) - 1.0);
for (; less(Value((i_38286 * gap3_38276)), S110_38274, 0); (i_38286 = (i_38286 + 1.0))) {
{
Value a2_38287 = f4594(i_38286, w_38270, gap3_38276, pole2_38275, sc_38266, land2_38271, z_38277, out10_38269);
if (((!truthy(a2_38287) || less(get(a2_38287, NM(122), SITE(45286)), S03_38273, 0)) || less(get(a2_38287, NM(122), SITE(45287)), S110_38274, 3))) {
continue;
}
Value b_38288 = f4594((i_38286 + 1.0), w_38270, gap3_38276, pole2_38275, sc_38266, land2_38271, z_38277, out10_38269);
if ((!truthy(b_38288) && !truthy(f4594((i_38286 - 1.0), w_38270, gap3_38276, pole2_38275, sc_38266, land2_38271, z_38277, out10_38269)))) {
continue;
}
Value P16_38289 = ({ Obj* t72622 = object(2); copyInto(t72622, get(a2_38287, NM(259), SITE(45288))); t72622->put(NM(227), get(a2_38287, NM(209), SITE(45289))); Value{t72622}; });
if (truthy(pole2_38275)) {
{
Value col_38290 = ({ const Value t72623 = sc_38266; ({ const Value t72624[] = {G.WOOD5_3939, Value(0.3)}; invoke(t72623, NM(315), SITE(45290), t72624, uint32_t(2)); }); }); double T5_38291 = 8.5;
(void)({ const Value t72625 = sc_38266; ({ const Value t72626[] = {L3_38267, P16_38289, at15_38268, get(a2_38287, NM(150), SITE(45291)), Value(0.26), Value(T5_38291), Value(0.26), col_38290}; invoke(t72625, NM(1034), SITE(45292), t72626, uint32_t(8)); }); });
(void)({ const Value t72627 = sc_38266; ({ const Value t72628[] = {L3_38267, P16_38289, at15_38268, get(a2_38287, NM(150), SITE(45293)), Value(1.9), Value(0.12), Value(0.12), col_38290, Value((T5_38291 * 0.93))}; invoke(t72627, NM(1034), SITE(45294), t72628, uint32_t(9)); }); });
if (truthy(b_38288)) {
for (Walk t72629(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t72629.next();) { const Value t72630 = listOf(t72629.now()); Value v_38292 = element(t72630, 0.0); Value y_38293 = element(t72630, 1.0);
(void)({ Value t72635 = ({ const Value t72631[] = {sc_38266, out10_38269, get(a2_38287, NM(122), SITE(45295)), add(get(a2_38287, NM(150), SITE(45296)), v_38292), ({ Value t72632 = get(a2_38287, NM(209), SITE(45297)); add(t72632, Value((T5_38291 * num(y_38293)))); })}; call(G.place5_3946, undefined, t72631, uint32_t(5)); }); f4590(V5_38272, t72635, ({ const Value t72633[] = {sc_38266, out10_38269, get(b_38288, NM(122), SITE(45298)), add(get(b_38288, NM(150), SITE(45299)), v_38292), ({ Value t72634 = get(b_38288, NM(209), SITE(45300)); add(t72634, Value((T5_38291 * num(y_38293)))); })}; call(G.place5_3946, undefined, t72633, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_38294 = (num(get(a2_38287, NM(209), SITE(45301))) - 1.0); Value e_38295 = listed({({ Value t72638 = get(P16_38289, NM(7), SITE(45302)); add(t72638, Value(({ Value t72637 = get(P16_38289, NM(167), SITE(45303)); (num(t72637) * num(({ const Value t72636[] = {get(a2_38287, NM(259), SITE(45304)), get(a2_38287, NM(150), SITE(45305))}; call(G.bow2_3494, undefined, t72636, uint32_t(2)); }))); }))); }), Value((f3_38294 - num(get(out10_38269, NM(8), SITE(45306))))), ({ Value t72641 = get(P16_38289, NM(146), SITE(45307)); add(t72641, Value(({ Value t72640 = get(P16_38289, NM(153), SITE(45308)); (num(t72640) * num(({ const Value t72639[] = {get(a2_38287, NM(259), SITE(45309)), get(a2_38287, NM(150), SITE(45310))}; call(G.bow2_3494, undefined, t72639, uint32_t(2)); }))); }))); })}); double T5_38296 = 46.0;
for (Walk t72642(listed({listed({get(P16_38289, NM(167), SITE(45311)), get(P16_38289, NM(153), SITE(45312))}), listed({get(P16_38289, NM(153), SITE(45313)), Value((-num(get(P16_38289, NM(167), SITE(45314)))))})})); t72642.next();) { const Value t72643 = listOf(t72642.now()); Value dx_38297 = element(t72643, 0.0); Value dz_38298 = element(t72643, 1.0);
{
double r_38299 = 8.6;
(void)({ const Value t72644[] = {V5_38272, f4595((-1.0), 0.0, e_38295, dx_38297, r_38299, dz_38298), f4595(1.0, 0.0, e_38295, dx_38297, r_38299, dz_38298), f4595(1.0, T5_38296, e_38295, dx_38297, r_38299, dz_38298), f4595((-1.0), T5_38296, e_38295, dx_38297, r_38299, dz_38298), element(G.PYLON_3943, 0.0), Value(0.0), element(G.PYLON_3943, 1.0), Value(1.0)}; call(G.quad_3945, undefined, t72644, uint32_t(9)); });
}
}
if (truthy(b_38288)) {
for (Walk t72645(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t72645.next();) { const Value t72646 = listOf(t72645.now()); Value v_38303 = element(t72646, 0.0); Value y_38304 = element(t72646, 1.0);
(void)({ Value t72649 = ({ const Value t72647[] = {sc_38266, out10_38269, get(a2_38287, NM(122), SITE(45315)), add(get(a2_38287, NM(150), SITE(45316)), v_38303), add(get(a2_38287, NM(209), SITE(45317)), y_38304)}; call(G.place5_3946, undefined, t72647, uint32_t(5)); }); f4590(V5_38272, t72649, ({ const Value t72648[] = {sc_38266, out10_38269, get(b_38288, NM(122), SITE(45318)), add(get(b_38288, NM(150), SITE(45319)), v_38303), add(get(b_38288, NM(209), SITE(45320)), y_38304)}; call(G.place5_3946, undefined, t72648, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t72650[] = {sc_38266, out10_38269, V5_38272}; call(G.hang_3944, undefined, t72650, uint32_t(3)); });
return undefined;
}
// big4 118746
bool f4697(Value n3_38930, Value d_38910) { 
return (({ double t73507 = std::fabs(num(element(element(d_38910, 0.0), n3_38930))); double t73508 = std::fabs(num(element(element(d_38910, 1.0), n3_38930))); Jmax(Jmax(t73507, t73508), std::fabs(num(element(element(d_38910, 2.0), n3_38930)))); }) > 1.5);
}
// function 119014
Value w4750(const Call& c) { (void)c;   const Value l_39196 = c.fn->held_()[0]; const Value o_39195 = c.fn->held_()[1];  Value a2_39197 = restArgs(c, 0); 
(void)({ const Value t74591 = l_39196; ({ const Value t74592[] = {a2_39197}; invoke(t74591, NM(2), SITE(46440), t74592, uint32_t(1)); }); });
(void)({ Arr* t74593 = array(1); spread(t74593, a2_39197); const Value t74593r = call(o_39195, undefined, t74593->a, uint32_t(t74593->n)); keep(t74593); t74593r; });
return undefined;
}
// function 119688
Value w4885(const Call& c) { (void)c;   const Value liftH_39149 = c.fn->held_()[0]; const double d_40020 = num(c.fn->held_()[1]);  Value x_40021 = c[0]; 
return ({ const Value t75142[] = {x_40021, Value((d_40020 + 14.0))}; call(liftH_39149, undefined, t75142, uint32_t(2)); });
}
// burn 132645
Value f4969(Value x_40421, Value list5_40422, Value t_40423, bool all6_40424, Value lamps3_40425) { Globals& G = *now_; 
if (!(({ Value t76298 = get(t_40423, NM(1437), SITE(47196)); equal(t76298, ({ 0.0; undefined; })); }) || less(get(t_40423, NM(1437), SITE(47197)), Value(0.0), 1))) {
return undefined;
}
for (Walk t76299(list5_40422); t76299.next();) { const Value t76300 = listOf(t76299.now()); Value what_40426 = element(t76300, 0.0); Value X_40427 = element(t76300, 1.0); Value y_40428 = element(t76300, 2.0); Value w_40429 = element(t76300, 3.0); Value h4_40430 = element(t76300, 4.0); Value c2_40431 = element(t76300, 5.0);
{
if ((!all6_40424 && !truthy(({ const Value t76301 = G.BURNS_4314; const Value t76302 = element(t76301, what_40426); ({ const Value t76303[] = {t_40423, lamps3_40425}; call(t76302, t76301, t76303, uint32_t(2)); }); })))) {
continue;
}
double Y_40432 = (-num(y_40428)); double r_40433 = (Jmax(num(w_40429), num(h4_40430)) * 1.5); Value v_40434 = element(G.LIT5_4312, c2_40431); Value g_40435 = ({ const Value t76304 = x_40421; ({ const Value t76305[] = {X_40427, Value(Y_40432), Value(0.0), X_40427, Value(Y_40432), Value(r_40433)}; invoke(t76304, NM(44), SITE(47198), t76305, uint32_t(6)); }); });
(void)({ const Value t76306 = g_40435; ({ const Value t76307[] = {Value(0.0), glue({TX(112), v_40434, TX(2667)})}; invoke(t76306, NM(45), SITE(47199), t76307, uint32_t(2)); }); });
(void)({ const Value t76308 = g_40435; ({ const Value t76309[] = {Value(0.45), glue({TX(112), v_40434, TX(1723)})}; invoke(t76308, NM(45), SITE(47200), t76309, uint32_t(2)); }); });
(void)({ const Value t76310 = g_40435; ({ const Value t76311[] = {Value(1.0), glue({TX(112), v_40434, TX(1724)})}; invoke(t76310, NM(45), SITE(47201), t76311, uint32_t(2)); }); });
(void)({ const Value t76312 = g_40435; set(x_40421, NM(27), t76312, SITE(47202)); t76312; });
(void)({ const Value t76313 = x_40421; ({ const Value t76314[] = {Value((num(X_40427) - r_40433)), Value((Y_40432 - r_40433)), Value((2.0 * r_40433)), Value((2.0 * r_40433))}; invoke(t76313, NM(46), SITE(47203), t76314, uint32_t(4)); }); });
(void)({ const Value t76315 = glue({TX(2494), v_40434, TX(22)}); set(x_40421, NM(27), t76315, SITE(47204)); t76315; });
double e_40436 = (Jmin(num(w_40429), num(h4_40430)) * 0.22); double a2_40437 = ((num(X_40427) - (num(w_40429) / 2.0)) + 0.12); double b_40438 = ((Y_40432 - (num(h4_40430) / 2.0)) + 0.12); double W9_40439 = (num(w_40429) - 0.24); double H6_40440 = (num(h4_40430) - 0.24);
(void)({ const Value t76316 = x_40421; invoke(t76316, NM(186), SITE(47205), nullptr, uint32_t(0)); });
(void)({ const Value t76317 = x_40421; ({ const Value t76318[] = {Value((a2_40437 + e_40436)), Value(b_40438)}; invoke(t76317, NM(193), SITE(47206), t76318, uint32_t(2)); }); });
(void)({ const Value t76319 = x_40421; ({ const Value t76320[] = {Value(((a2_40437 + W9_40439) - e_40436)), Value(b_40438)}; invoke(t76319, NM(192), SITE(47207), t76320, uint32_t(2)); }); });
(void)({ const Value t76321 = x_40421; ({ const Value t76322[] = {Value((a2_40437 + W9_40439)), Value((b_40438 + e_40436))}; invoke(t76321, NM(192), SITE(47208), t76322, uint32_t(2)); }); });
(void)({ const Value t76323 = x_40421; ({ const Value t76324[] = {Value((a2_40437 + W9_40439)), Value(((b_40438 + H6_40440) - e_40436))}; invoke(t76323, NM(192), SITE(47209), t76324, uint32_t(2)); }); });
(void)({ const Value t76325 = x_40421; ({ const Value t76326[] = {Value(((a2_40437 + W9_40439) - e_40436)), Value((b_40438 + H6_40440))}; invoke(t76325, NM(192), SITE(47210), t76326, uint32_t(2)); }); });
(void)({ const Value t76327 = x_40421; ({ const Value t76328[] = {Value((a2_40437 + e_40436)), Value((b_40438 + H6_40440))}; invoke(t76327, NM(192), SITE(47211), t76328, uint32_t(2)); }); });
(void)({ const Value t76329 = x_40421; ({ const Value t76330[] = {Value(a2_40437), Value(((b_40438 + H6_40440) - e_40436))}; invoke(t76329, NM(192), SITE(47212), t76330, uint32_t(2)); }); });
(void)({ const Value t76331 = x_40421; ({ const Value t76332[] = {Value(a2_40437), Value((b_40438 + e_40436))}; invoke(t76331, NM(192), SITE(47213), t76332, uint32_t(2)); }); });
(void)({ const Value t76333 = x_40421; invoke(t76333, NM(191), SITE(47214), nullptr, uint32_t(0)); });
(void)({ const Value t76334 = x_40421; invoke(t76334, NM(188), SITE(47215), nullptr, uint32_t(0)); });
(void)({ const Value t76335 = TX(2668); set(x_40421, NM(27), t76335, SITE(47216)); t76335; });
(void)({ const Value t76336 = x_40421; ({ const Value t76337[] = {Value((num(X_40427) - (num(w_40429) * 0.22))), Value((Y_40432 - (num(h4_40430) * 0.24))), Value((num(w_40429) * 0.44)), Value((num(h4_40430) * 0.36))}; invoke(t76336, NM(46), SITE(47217), t76337, uint32_t(4)); }); });
}
}
return undefined;
}
// function 140029
Value w5035(const Call& c) { (void)c;     Value n3_40936 = c[0]; 
return Value((num(n3_40936) * 0.92));
}
// clip 142949
Value w5046(const Call& c) { (void)c;   const Value q2_41021 = c.fn->held_()[0]; const Value near13_41023 = c.fn->held_()[1]; const double s2_41022 = num(c.fn->held_()[2]); const Value far7_41024 = c.fn->held_()[3];  Value c2_41036 = c[0]; Value kind3_41037 = c[1]; 
if (!truthy(get(q2_41021, NM(404), SITE(48023)))) {
(void)({ const Value t77461 = c2_41036; ({ const Value t77462[] = {f5042(kind3_41037, near13_41023, s2_41022, far7_41024)}; invoke(t77461, NM(322), SITE(48024), t77462, uint32_t(1)); }); });
}
return undefined;
}
// at15 148360
Value f5098(Value v_41485) { Globals& G = *now_; 
return (truthy(v_41485) ? glue({TX(2795), ({ const Value t78421[] = {v_41485}; call(G.th_4773, undefined, t78421, uint32_t(1)); }), TX(2764)}) : TX(2));
}
// order2 148374
Value f5100(Value cars6_41487, Value by3_41488) { Globals& G = *now_; if (missing(by3_41488)) by3_41488 = TX(2797); 
Value fun_41489 = Value(function(w5101, "fun", 1, {}, 2)); Value l_41490 = ({ const Value t78423 = cars6_41487; ({ const Value t78424[] = {Value(function(w5102, "", 1, {fun_41489}, 2))}; invoke(t78423, NM(53), SITE(48623), t78424, uint32_t(1)); }); }); Value last4_41491 = made(SHAPE(720), {G.FUN_4783, ({ const Value t78427 = ({ const Value t78425 = cars6_41487; ({ const Value t78426[] = {fun_41489}; invoke(t78425, NM(53), SITE(48624), t78426, uint32_t(1)); }); }); ({ const Value t78428[] = {Value(function(w5103, "", 2, {}, 2))}; invoke(t78427, NM(68), SITE(48625), t78428, uint32_t(1)); }); })});
if (equal(by3_41488, TX(2798))) {
return ({ const Value t78431 = listed({made(SHAPE(720), {TX(2), ({ const Value t78429 = l_41490; ({ const Value t78430[] = {f5104(TX(2798))}; invoke(t78429, NM(68), SITE(48626), t78430, uint32_t(1)); }); })}), last4_41491}); ({ const Value t78432[] = {Value(function(w5106, "", 1, {}, 2))}; invoke(t78431, NM(53), SITE(48627), t78432, uint32_t(1)); }); });
}
if (equal(by3_41488, TX(2799))) {
{
Value g_41501 = Value(object());
for (Walk t78433(({ const Value t78434 = l_41490; ({ const Value t78435[] = {f5104(TX(2799))}; invoke(t78434, NM(68), SITE(48628), t78435, uint32_t(1)); }); })); t78433.next();) { Value c2_41502 = t78433.now();
(void)({ const Value t78439 = ({ const Value t78437 = g_41501; const Value t78438 = glue({Value((std::floor((num(get(c2_41502, NM(427), SITE(48629))) / 10.0)) * 10.0)), TX(389)}); Value t78436 = element(t78437, t78438); if (!truthy(t78436)) { t78436 = Value(array()); put(t78437, t78438, t78436); } t78436; }); ({ const Value t78440[] = {c2_41502}; invoke(t78439, NM(2), SITE(48630), t78440, uint32_t(1)); }); });
}
return ({ const Value t78446 = ({ Arr* t78441 = array(2); spread(t78441, ({ const Value t78444 = ({ const Value t78442 = global(NM(51), SITE(48631)); ({ const Value t78443[] = {g_41501}; invoke(t78442, NM(52), SITE(48632), t78443, uint32_t(1)); }); }); ({ const Value t78445[] = {Value(function(w5107, "", 1, {}, 2))}; invoke(t78444, NM(16), SITE(48633), t78445, uint32_t(1)); }); })); t78441->push(last4_41491); Value{t78441}; }); ({ const Value t78447[] = {Value(function(w5108, "", 1, {}, 2))}; invoke(t78446, NM(53), SITE(48634), t78447, uint32_t(1)); }); });
}
}
return ({ const Value t78453 = ({ Arr* t78448 = array(2); spread(t78448, ({ const Value t78451 = ({ const Value t78449 = G.NAMES9_4782; ({ const Value t78450[] = {Value(0.0), Value((-1.0))}; invoke(t78449, NM(237), SITE(48635), t78450, uint32_t(2)); }); }); ({ const Value t78452[] = {Value(function(w5109, "", 1, {l_41490}, 2))}; invoke(t78451, NM(16), SITE(48636), t78452, uint32_t(1)); }); })); t78448->push(last4_41491); Value{t78448}; }); ({ const Value t78454[] = {Value(function(w5111, "", 1, {}, 2))}; invoke(t78453, NM(53), SITE(48637), t78454, uint32_t(1)); }); });
}
// function 152439
Value w5148(const Call& c) { (void)c;   const double far7_41691 = num(c.fn->held_()[0]); const Value near13_41710 = c.fn->held_()[1];  Value k_41715 = c[0]; 
return Value((!truthy(far7_41691) || !truthy(({ const Value t78844 = near13_41710; ({ const Value t78845[] = {k_41715}; invoke(t78844, NM(311), SITE(48863), t78845, uint32_t(1)); }); }))));
}
// function 160196
Value w5337(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42407 = c.fn->held_()[0]; Box* n3_42404 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_42402 = c.fn->held_()[2]; const Value l_42403 = c.fn->held_()[3]; const Value s2_42401 = c.fn->held_()[4];  Value __42408 = c[0]; Value k_42409 = c[1]; 
Value w_42410 = get(element(G.CLASSES_5125, c2_42407), NM(700), SITE(50405)); double m3_42411 = ({ const double t80385 = num(n3_42404->v); n3_42404->v = Value((t80385 + 1.0)); t80385; });
return made(SHAPE(798), {glue({element(f3_42402, Jmod(m3_42411, 30.0)), TX(249), element(l_42403, Jmod((m3_42411 + (11.0 * std::floor((m3_42411 / 30.0)))), 30.0))}), ({ Value t80386 = element(G.LOCALCARS_5147, c2_42407); element(t80386, Jmod(num(k_42409), num(lengthOf(element(G.LOCALCARS_5147, c2_42407), SITE(50406))))); }), ({ const Value t80387[] = {Value(({ Value t80389 = get(w_42410, NM(1510), SITE(50407)); (num(t80389) * num(({ const Value t80388[] = {s2_42401, Value(0.6), Value(1.5)}; call(G.between5_5084, undefined, t80388, uint32_t(3)); }))); }))}; call(G.r3_5076, undefined, t80387, uint32_t(1)); }), ({ const Value t80390[] = {Value(({ Value t80392 = get(w_42410, NM(2126), SITE(50408)); (num(t80392) * num(({ const Value t80391[] = {s2_42401, Value(0.8), Value(1.3)}; call(G.between5_5084, undefined, t80391, uint32_t(3)); }))); }))}; call(G.r3_5076, undefined, t80390, uint32_t(1)); }), ({ const Value t80393[] = {Value(({ Value t80395 = get(w_42410, NM(223), SITE(50409)); (num(t80395) * num(({ const Value t80394[] = {s2_42401, Value(0.75), Value(1.4)}; call(G.between5_5084, undefined, t80394, uint32_t(3)); }))); }))}; call(G.r3_5076, undefined, t80393, uint32_t(1)); }), ({ const Value t80396[] = {({ const Value t80397[] = {s2_42401, Value(0.99), Value(1.04)}; call(G.between5_5084, undefined, t80397, uint32_t(3)); })}; call(G.r3_5076, undefined, t80396, uint32_t(1)); }), Value(0.01)});
}
// function 160547
Value w5372(const Call& c) { (void)c;   const Value s2_42533 = c.fn->held_()[0];  Value id2_42545 = c[0]; 
return Value(!truthy(get(element(get(s2_42533, NM(2031), SITE(50724)), id2_42545), NM(713), SITE(50725))));
}
// function 162162
Value w5474(const Call& c) { Globals& G = *now_; (void)c;     Value m3_42893 = c[0]; Value x_42894 = c[1]; 
return Value((num(m3_42893) / ({ Value t82100 = ((equal(get(({ Value t82097 = G.FAULTS_5111; element(t82097, get(x_42894, NM(208), SITE(51936))); }), NM(1851), SITE(51937)), TX(2838)) || equal(get(({ Value t82098 = G.FAULTS_5111; element(t82098, get(x_42894, NM(208), SITE(51938))); }), NM(1851), SITE(51939)), TX(2839))) ? get(({ Value t82096 = G.FAULTS_5111; element(t82096, get(x_42894, NM(208), SITE(51934))); }), NM(517), SITE(51935)) : Value(1.0)); Jpow(num(t82100), (3.0 * num(({ const Value t82099 = get(x_42894, NM(271), SITE(51940)); !t82099.none() ? t82099 : Value(1.0); })))); })));
}
// function 162582
Value w5496(const Call& c) { (void)c;     Value x_43021 = c[0]; 
return Value(!looseEqual(get(x_43021, NM(2132), SITE(52771)), null));
}
// function 162908
Value w5540(const Call& c) { (void)c;   const Value s2_43130 = c.fn->held_()[0]; const Value q2_43152 = c.fn->held_()[1];  Value r_43156 = c[0]; 
return f5444(s2_43130, get(q2_43152, NM(220), SITE(53326)), r_43156);
}
// d 163186
double f5575(Value i_43213) { Globals& G = *now_; 
return (truthy(element(G.T4_5094, i_43213)) ? ({ double t83575 = G.SHORT5_5180; (t83575 / (num(element(get(element(G.T4_5094, i_43213), NM(1941), SITE(53476)), 2.0)) / 3.6)); }) : 0.0);
}
// function 163599
Value w5579(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_43226 = c.fn->held_()[0]; const double x02_43230 = num(c.fn->held_()[1]); const double W9_43228 = num(c.fn->held_()[2]); const double S37_43227 = num(c.fn->held_()[3]); const double y02_43231 = num(c.fn->held_()[4]); const double H6_43229 = num(c.fn->held_()[5]); const Value i_43223 = c.fn->held_()[6]; const Value coat3_43224 = c.fn->held_()[7]; const Value m3_43221 = c.fn->held_()[8];  Value p2_43236 = c[0]; 
double mid5_43237 = (num(({ Value t83609 = get(A3_43226, NM(669), SITE(53502)); add(t83609, get(A3_43226, NM(720), SITE(53503))); })) / 2.0); double at15_43238 = ((x02_43230 + (W9_43228 / 2.0)) - (mid5_43237 * S37_43227)); double g_43239 = (y02_43231 + 0.052);
if (equal(m3_43221, Value(0.0))) {
{
(void)f5580(TX(3773), TX(3774), p2_43236, x02_43230, y02_43231, W9_43228, H6_43229);
(void)({ const Value t83610 = p2_43236; ({ const Value t83611[] = {glue({TX(278), Value(x02_43230), TX(249), Value((y02_43231 + 0.15)), TX(3775), Value((y02_43231 + 0.21)), TX(3776), Value((y02_43231 + 0.17)), TX(3777), Value((y02_43231 + 0.23)), TX(3778), Value((y02_43231 + 0.18)), TX(3779), Value((y02_43231 + 0.22)), TX(1726), Value(y02_43231), TX(1987), Value(x02_43230), TX(3780)}), TX(3781), Value(0.0)}; invoke(t83610, NM(253), SITE(53504), t83611, uint32_t(3)); }); });
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
(void)({ const Value t83612 = p2_43236; ({ const Value t83613[] = {glue({TX(278), Value(x02_43230), TX(249), Value(y02_43231), TX(1726), Value((g_43239 + ((num(get(A3_43226, NM(42), SITE(53505))) * S37_43227) * 0.23))), TX(3782), Value((g_43239 + ((num(get(A3_43226, NM(42), SITE(53506))) * S37_43227) * 0.33))), TX(3783), Value((g_43239 + ((num(get(A3_43226, NM(42), SITE(53507))) * S37_43227) * 0.24))), TX(3784), Value((g_43239 + ((num(get(A3_43226, NM(42), SITE(53508))) * S37_43227) * 0.33))), TX(3785), Value((g_43239 + ((num(get(A3_43226, NM(42), SITE(53509))) * S37_43227) * 0.25))), TX(1726), Value(y02_43231), TX(3780)}), TX(3786), Value(0.0)}; invoke(t83612, NM(253), SITE(53510), t83613, uint32_t(3)); }); });
{ double n4_43252 = 0.0;
for (; (n4_43252 < 26.0); (n4_43252 = (n4_43252 + 1.0))) {
(void)({ const Value t83615 = p2_43236; ({ const Value t83616[] = {Value((x02_43230 + ((Jmod((n4_43252 * 73.0), 100.0) / 100.0) * W9_43228))), Value((y02_43231 + ((Jmod((n4_43252 * 41.0), 97.0) / 97.0) * H6_43229))), Value(0.003), TX(400), Value(0.0)}; invoke(t83615, NM(150), SITE(53511), t83616, uint32_t(5)); }); });
} }
}
}
if (equal(m3_43221, Value(1.0))) {
{
(void)f5580(TX(3787), TX(3788), p2_43236, x02_43230, y02_43231, W9_43228, H6_43229);
(void)f5581(TX(3789), MISSING, p2_43236, x02_43230, y02_43231, W9_43228);
for (Walk t83617(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t83617.next();) { Value a3_43256 = t83617.now();
(void)({ const Value t83618 = p2_43236; ({ const Value t83619[] = {listed({listed({a3_43256, Value(g_43239)}), listed({a3_43256, Value((g_43239 + 0.13))}), listed({Value((num(a3_43256) - 0.02)), Value((g_43239 + 0.17))}), listed({a3_43256, Value((g_43239 + 0.12))}), listed({add(a3_43256, Value(0.02)), Value((g_43239 + 0.18))})}), TX(3790), Value(0.005)}; invoke(t83618, NM(210), SITE(53512), t83619, uint32_t(3)); }); });
}
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
const Value t83620 = listOf(f5583(Value(1.75), 1.525, at15_43238, S37_43227, g_43239)); Value a2_43253 = element(t83620, 0.0); Value b_43254 = element(t83620, 1.0); const Value t83621 = listOf(f5583(Value(0.35), 1.5, at15_43238, S37_43227, g_43239)); Value c2_43255 = element(t83621, 0.0);
(void)({ const Value t83622 = p2_43236; ({ const Value t83623[] = {c2_43255, Value((num(b_43254) - 0.002)), Value((num(a2_43253) - num(c2_43255))), Value(0.02), TX(3791), Value(0.0)}; invoke(t83622, NM(165), SITE(53513), t83623, uint32_t(6)); }); });
(void)({ const Value t83624 = p2_43236; ({ const Value t83625[] = {c2_43255, add(b_43254, Value(0.002)), Value(0.009), TX(3792)}; invoke(t83624, NM(150), SITE(53514), t83625, uint32_t(4)); }); });
(void)({ const Value t83626 = p2_43236; ({ const Value t83627[] = {c2_43255, add(b_43254, Value(0.002)), Value(0.004), TX(1740)}; invoke(t83626, NM(150), SITE(53515), t83627, uint32_t(4)); }); });
{ double n4_43257 = 0.0;
for (; (n4_43257 < 14.0); (n4_43257 = (n4_43257 + 1.0))) {
(void)({ const Value t83629 = p2_43236; ({ const Value t83630[] = {listed({listed({Value((x02_43230 + (n4_43257 * 0.028))), Value(((y02_43231 + 0.25) - (Jmod(n4_43257, 3.0) * 0.02)))}), listed({Value(((x02_43230 + (n4_43257 * 0.028)) - 0.006)), Value(((y02_43231 + 0.235) - (Jmod(n4_43257, 3.0) * 0.02)))})}), TX(3793), Value(0.002)}; invoke(t83629, NM(210), SITE(53516), t83630, uint32_t(3)); }); });
} }
}
}
if (equal(m3_43221, Value(2.0))) {
{
(void)f5580(TX(3794), TX(3795), p2_43236, x02_43230, y02_43231, W9_43228, H6_43229);
(void)f5581(TX(3796), MISSING, p2_43236, x02_43230, y02_43231, W9_43228);
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
const Value t83631 = listOf(f5583(add(get(A3_43226, NM(669), SITE(53517)), Value(0.02)), 0.96, at15_43238, S37_43227, g_43239)); Value a2_43258 = element(t83631, 0.0); Value b_43259 = element(t83631, 1.0);
(void)({ const Value t83632 = p2_43236; ({ const Value t83633[] = {listed({listed({a2_43258, b_43259}), listed({Value((num(a2_43258) - 0.036)), add(b_43259, Value(0.012))}), listed({Value((num(a2_43258) - 0.038)), add(b_43259, Value(0.02))}), listed({a2_43258, add(b_43259, Value(0.01))})}), TX(1735)}; invoke(t83632, NM(259), SITE(53518), t83633, uint32_t(2)); }); });
(void)({ const Value t83634 = p2_43236; ({ const Value t83635[] = {Value((num(a2_43258) - 0.003)), Value((num(b_43259) - 0.034)), Value(0.013), Value(0.034), TX(3797), Value(0.0)}; invoke(t83634, NM(165), SITE(53519), t83635, uint32_t(6)); }); });
(void)({ const Value t83636 = p2_43236; ({ const Value t83637[] = {add(a2_43258, Value(0.003)), Value((num(b_43259) - 0.018)), Value(0.008), TX(1735)}; invoke(t83636, NM(150), SITE(53520), t83637, uint32_t(4)); }); });
}
}
if (equal(m3_43221, Value(3.0))) {
{
(void)f5580(TX(3798), TX(3799), p2_43236, x02_43230, y02_43231, W9_43228, H6_43229);
(void)f5581(TX(3800), MISSING, p2_43236, x02_43230, y02_43231, W9_43228);
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
{ double n4_43260 = 0.0;
for (; (n4_43260 < 46.0); (n4_43260 = (n4_43260 + 1.0))) {
{
double a2_43261 = (x02_43230 + ((Jmod((n4_43260 * 61.0), 100.0) / 100.0) * W9_43228)); double b_43262 = (y02_43231 + ((Jmod((n4_43260 * 37.0), 89.0) / 89.0) * H6_43229));
(void)({ const Value t83639 = p2_43236; ({ const Value t83640[] = {listed({listed({Value(a2_43261), Value(b_43262)}), listed({Value((a2_43261 - 0.006)), Value((b_43262 - 0.022))})}), TX(3801), Value(0.0018)}; invoke(t83639, NM(210), SITE(53521), t83640, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_43221, Value(4.0))) {
{
(void)f5580(TX(3802), TX(3803), p2_43236, x02_43230, y02_43231, W9_43228, H6_43229);
(void)f5581(TX(3804), MISSING, p2_43236, x02_43230, y02_43231, W9_43228);
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
const Value t83641 = listOf(f5583(Value(2.02), 0.0, at15_43238, S37_43227, g_43239)); Value a2_43263 = element(t83641, 0.0); const Value t83642 = listOf(f5583(Value((num(get(A3_43226, NM(720), SITE(53522))) - 0.25)), 0.42, at15_43238, S37_43227, g_43239)); Value n4_43264 = element(t83642, 0.0); Value z_43265 = element(t83642, 1.0); Value x_43266 = get(p2_43236, NM(7), SITE(53523));
(void)({ const Value t83643 = x_43266; invoke(t83643, NM(35), SITE(53524), nullptr, uint32_t(0)); });
(void)({ const Value t83644 = x_43266; invoke(t83644, NM(186), SITE(53525), nullptr, uint32_t(0)); });
(void)({ const Value t83645 = x_43266; ({ const Value t83646[] = {Value(x02_43230), Value(y02_43231), Value((num(a2_43263) - x02_43230)), Value(H6_43229)}; invoke(t83645, NM(250), SITE(53526), t83646, uint32_t(4)); }); });
(void)({ const Value t83647 = x_43266; invoke(t83647, NM(322), SITE(53527), nullptr, uint32_t(0)); });
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
(void)({ const Value t83648 = x_43266; invoke(t83648, NM(40), SITE(53528), nullptr, uint32_t(0)); });
const Value t83651 = listOf(f5583(get(({ const Value t83649 = get(A3_43226, NM(592), SITE(53529)); ({ const Value t83650[] = {Value((-1.0))}; invoke(t83649, NM(54), SITE(53530), t83650, uint32_t(1)); }); }), NM(7), SITE(53531)), 0.32, at15_43238, S37_43227, g_43239)); Value f3_43267 = element(t83651, 0.0); Value q2_43268 = element(t83651, 1.0);
(void)({ const Value t83652 = p2_43236; ({ const Value t83653[] = {a2_43263, Value((num(q2_43268) - 0.004)), Value((num(n4_43264) - num(a2_43263))), Value(0.014), TX(1739), Value(0.0)}; invoke(t83652, NM(165), SITE(53532), t83653, uint32_t(6)); }); });
(void)({ const Value t83654 = p2_43236; ({ const Value t83655[] = {element(f5583(Value(2.2), 0.0, at15_43238, S37_43227, g_43239), 0.0), add(q2_43268, Value(0.01)), Value(function(w5585, "", 1, {}, 2))}; invoke(t83654, NM(463), SITE(53533), t83655, uint32_t(3)); }); });
(void)({ const Value t83656 = p2_43236; ({ const Value t83657[] = {f3_43267, q2_43268, Value(function(w5586, "", 1, {i_43223, A3_43226, Value(S37_43227), coat3_43224}, 2))}; invoke(t83656, NM(463), SITE(53534), t83657, uint32_t(3)); }); });
(void)({ const Value t83658 = x_43266; invoke(t83658, NM(35), SITE(53535), nullptr, uint32_t(0)); });
(void)({ const Value t83659 = x_43266; ({ const Value t83660[] = {n4_43264, z_43265}; invoke(t83659, NM(207), SITE(53536), t83660, uint32_t(2)); }); });
(void)({ const Value t83661 = x_43266; ({ const Value t83662[] = {Value((-0.92))}; invoke(t83661, NM(654), SITE(53537), t83662, uint32_t(1)); }); });
(void)({ const Value t83663 = x_43266; ({ const Value t83664[] = {Value((-num(n4_43264))), Value((-num(z_43265)))}; invoke(t83663, NM(207), SITE(53538), t83664, uint32_t(2)); }); });
(void)({ const Value t83665 = x_43266; invoke(t83665, NM(186), SITE(53539), nullptr, uint32_t(0)); });
(void)({ const Value t83666 = x_43266; ({ const Value t83667[] = {a2_43263, Value((g_43239 + (0.2 * S37_43227))), Value(0.3), Value((1.1 * S37_43227))}; invoke(t83666, NM(250), SITE(53540), t83667, uint32_t(4)); }); });
(void)({ const Value t83668 = x_43266; invoke(t83668, NM(322), SITE(53541), nullptr, uint32_t(0)); });
(void)f5582(made(SHAPE(830), {({ const Value t83669 = get(A3_43226, NM(592), SITE(53542)); ({ const Value t83670[] = {Value(function(w5587, "", 2, {}, 2))}; invoke(t83669, NM(16), SITE(53543), t83670, uint32_t(1)); }); })}), p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
(void)({ const Value t83671 = x_43266; invoke(t83671, NM(40), SITE(53544), nullptr, uint32_t(0)); });
}
}
if (equal(m3_43221, Value(5.0))) {
{
(void)({ const Value t83672 = p2_43236; ({ const Value t83673[] = {Value(x02_43230), Value(y02_43231), Value(W9_43228), Value(H6_43229), TX(3805), Value(0.0)}; invoke(t83672, NM(165), SITE(53545), t83673, uint32_t(6)); }); });
(void)({ const Value t83674 = p2_43236; ({ const Value t83675[] = {Value((x02_43230 + (W9_43228 / 2.0))), Value((g_43239 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t83674, NM(245), SITE(53546), t83675, uint32_t(6)); }); });
(void)f5581(TX(3806), 0.055, p2_43236, x02_43230, y02_43231, W9_43228);
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
double k_43273 = (S37_43227 * 0.33);
(void)({ const Value t83676 = p2_43236; ({ const Value t83677[] = {i_43223, Value(((x02_43230 + 0.05) - (num(get(A3_43226, NM(669), SITE(53547))) * k_43273))), Value((y02_43231 + 0.215)), Value(k_43273), made(SHAPE(872), {coat3_43224, Value(1.0)})}; invoke(t83676, NM(1075), SITE(53548), t83677, uint32_t(5)); }); });
(void)({ const Value t83678 = p2_43236; ({ const Value t83679[] = {i_43223, Value((((x02_43230 + W9_43228) - 0.05) + (num(get(A3_43226, NM(669), SITE(53549))) * k_43273))), Value((y02_43231 + 0.215)), Value(k_43273), made(SHAPE(873), {coat3_43224, Value(1.0), Value((-1.0))})}; invoke(t83678, NM(1075), SITE(53550), t83679, uint32_t(5)); }); });
}
}
if (equal(m3_43221, Value(6.0))) {
{
(void)f5580(TX(3807), TX(3808), p2_43236, x02_43230, y02_43231, W9_43228, H6_43229);
(void)({ const Value t83680 = p2_43236; ({ const Value t83681[] = {Value((x02_43230 + 0.29)), Value((y02_43231 + 0.13)), Value(0.035), TX(3809), Value(0.0)}; invoke(t83680, NM(150), SITE(53551), t83681, uint32_t(5)); }); });
(void)f5581(TX(3810), 0.07, p2_43236, x02_43230, y02_43231, W9_43228);
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(made(SHAPE(874), {Value(true)}), p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
const Value t83682 = listOf(f5583(get(get(element(G.ART_990, 11.0), NM(750), SITE(53552)), NM(7), SITE(53553)), 0.68, at15_43238, S37_43227, g_43239)); Value a2_43274 = element(t83682, 0.0); Value b_43275 = element(t83682, 1.0);
(void)({ const Value t83683 = p2_43236; ({ const Value t83684[] = {add(a2_43274, Value(0.02)), b_43275, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t83683, NM(245), SITE(53554), t83684, uint32_t(5)); }); });
(void)({ const Value t83685 = p2_43236; ({ const Value t83686[] = {listed({listed({Value((num(a2_43274) - 0.002)), add(b_43275, Value(0.014))}), listed({add(a2_43274, Value(0.004)), add(b_43275, Value(0.021))})}), G.INK4_1779, Value(0.002)}; invoke(t83685, NM(210), SITE(53555), t83686, uint32_t(3)); }); });
(void)({ const Value t83687 = p2_43236; ({ const Value t83688[] = {listed({listed({add(a2_43274, Value(0.004)), add(b_43275, Value(0.012))}), listed({add(a2_43274, Value(0.012)), add(b_43275, Value(0.019))})}), G.INK4_1779, Value(0.002)}; invoke(t83687, NM(210), SITE(53556), t83688, uint32_t(3)); }); });
}
}
if (equal(m3_43221, Value(7.0))) {
{
(void)f5580(TX(3811), TX(3812), p2_43236, x02_43230, y02_43231, W9_43228, H6_43229);
(void)({ const Value t83689 = p2_43236; ({ const Value t83690[] = {Value(x02_43230), Value((y02_43231 + 0.062)), Value(W9_43228), Value(0.05), TX(3813), Value(0.0)}; invoke(t83689, NM(165), SITE(53557), t83690, uint32_t(6)); }); });
(void)f5581(TX(3814), 0.075, p2_43236, x02_43230, y02_43231, W9_43228);
(void)({ const Value t83691 = p2_43236; ({ const Value t83692[] = {Value(0.36), Value((y02_43231 + 0.24)), Value(0.018), TX(3815), Value(0.0)}; invoke(t83691, NM(150), SITE(53558), t83692, uint32_t(5)); }); });
(void)({ const Value t83693 = p2_43236; ({ const Value t83694[] = {listed({listed({Value(0.075), Value((y02_43231 + 0.04))}), listed({Value(0.085), Value((y02_43231 + 0.19))})}), TX(3816), Value(0.004)}; invoke(t83693, NM(210), SITE(53559), t83694, uint32_t(3)); }); });
(void)({ const Value t83695 = p2_43236; ({ const Value t83696[] = {glue({TX(3817), Value((y02_43231 + 0.175)), TX(3818), Value((y02_43231 + 0.24)), TX(3819), Value((y02_43231 + 0.185)), TX(3780)}), TX(3820)}; invoke(t83695, NM(253), SITE(53560), t83696, uint32_t(2)); }); });
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
const Value t83697 = listOf(f5583(Value(1.0), 1.43, at15_43238, S37_43227, g_43239)); Value a2_43276 = element(t83697, 0.0); Value b_43277 = element(t83697, 1.0);
(void)({ const Value t83698 = p2_43236; ({ const Value t83699[] = {glue({TX(278), a2_43276, TX(249), b_43277, TX(1990), add(a2_43276, Value(0.05)), TX(249), b_43277, TX(1990), add(a2_43276, Value(0.047)), TX(249), Value((num(b_43277) - 0.05)), TX(1990), add(a2_43276, Value(0.003)), TX(249), Value((num(b_43277) - 0.05)), TX(3780)}), TX(685)}; invoke(t83698, NM(253), SITE(53561), t83699, uint32_t(2)); }); });
for (Walk t83700(listed({Value(0.01), Value(0.024), Value(0.038)})); t83700.next();) { Value q2_43278 = t83700.now();
(void)({ const Value t83701 = p2_43236; ({ const Value t83702[] = {add(a2_43276, q2_43278), Value((num(b_43277) - 0.05)), Value(0.006), Value(0.05), TX(3821), Value(0.0)}; invoke(t83701, NM(165), SITE(53562), t83702, uint32_t(6)); }); });
}
}
}
if (equal(m3_43221, Value(8.0))) {
{
(void)({ const Value t83703 = p2_43236; ({ const Value t83704[] = {Value(x02_43230), Value(y02_43231), Value(W9_43228), Value(H6_43229), TX(3822), Value(0.0)}; invoke(t83703, NM(165), SITE(53563), t83704, uint32_t(6)); }); });
(void)({ const Value t83705 = p2_43236; ({ const Value t83706[] = {glue({TX(3823), Value((y02_43231 + H6_43229)), TX(3824), Value((y02_43231 + H6_43229)), TX(3825), Value((y02_43231 + 0.03)), TX(3826)}), TX(3827), Value(0.0)}; invoke(t83705, NM(253), SITE(53564), t83706, uint32_t(3)); }); });
(void)f5581(TX(3828), 0.055, p2_43236, x02_43230, y02_43231, W9_43228);
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
const Value t83707 = listOf(f5583(Value(0.0), 0.78, at15_43238, S37_43227, g_43239)); Value a2_43279 = element(t83707, 0.0); Value b_43280 = element(t83707, 1.0);
(void)({ const Value t83708 = p2_43236; ({ const Value t83709[] = {glue({TX(278), Value((num(a2_43279) - 0.035)), TX(249), Value((num(b_43280) - 0.025)), TX(479), a2_43279, TX(249), add(b_43280, Value(0.035)), TX(249), add(a2_43279, Value(0.045)), TX(249), Value((num(b_43280) - 0.01))}), Value(0.0), TX(1947), Value(0.004)}; invoke(t83708, NM(253), SITE(53565), t83709, uint32_t(4)); }); });
}
}
if (equal(m3_43221, Value(9.0))) {
{
(void)({ const Value t83710 = p2_43236; ({ const Value t83711[] = {Value(x02_43230), Value(y02_43231), Value(W9_43228), Value(H6_43229), TX(3829), Value(0.0)}; invoke(t83710, NM(165), SITE(53566), t83711, uint32_t(6)); }); });
(void)f5581(TX(3830), 0.055, p2_43236, x02_43230, y02_43231, W9_43228);
(void)({ const Value t83712 = p2_43236; ({ const Value t83713[] = {Value(0.13), Value((g_43239 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t83712, NM(245), SITE(53567), t83713, uint32_t(5)); }); });
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
{ double n4_43281 = 0.0;
for (; (n4_43281 < 7.0); (n4_43281 = (n4_43281 + 1.0))) {
(void)({ const Value t83715 = p2_43236; ({ const Value t83716[] = {Value((0.275 + (n4_43281 * 0.019))), Value(y02_43231), Value(0.0195), Value(H6_43229), (truthy(double(i32(n4_43281) & i32(1.0))) ? TX(3831) : TX(3832)), Value(0.0)}; invoke(t83715, NM(165), SITE(53568), t83716, uint32_t(6)); }); });
} }
(void)({ const Value t83717 = p2_43236; ({ const Value t83718[] = {listed({listed({Value(0.275), Value(y02_43231)}), listed({Value(0.268), Value(y02_43231)}), listed({Value(0.272), Value((y02_43231 + H6_43229))}), listed({Value(0.275), Value((y02_43231 + H6_43229))})}), TX(3833), Value(0.0)}; invoke(t83717, NM(259), SITE(53569), t83718, uint32_t(3)); }); });
}
}
if (equal(m3_43221, Value(10.0))) {
{
(void)({ const Value t83719 = p2_43236; ({ const Value t83720[] = {Value(x02_43230), Value(y02_43231), Value(W9_43228), Value(H6_43229), TX(3834), Value(0.0)}; invoke(t83719, NM(165), SITE(53570), t83720, uint32_t(6)); }); });
{ double n4_43282 = 0.0;
for (; (n4_43282 < 10.0); (n4_43282 = (n4_43282 + 1.0))) {
(void)({ const Value t83722 = p2_43236; ({ const Value t83723[] = {Value((x02_43230 + (n4_43282 * 0.04))), Value(y02_43231), Value(0.018), Value(H6_43229), TX(3835), Value(0.0)}; invoke(t83722, NM(165), SITE(53571), t83723, uint32_t(6)); }); });
} }
(void)f5581(TX(3836), 0.055, p2_43236, x02_43230, y02_43231, W9_43228);
(void)({ const Value t83724 = p2_43236; ({ const Value t83725[] = {Value(0.35), Value((y02_43231 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t83724, NM(245), SITE(53572), t83725, uint32_t(5)); }); });
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
(void)({ const Value t83726 = p2_43236; ({ const Value t83727[] = {Value(0.345), Value(g_43239), Value(0.01), Value(0.045), TX(3837)}; invoke(t83726, NM(165), SITE(53573), t83727, uint32_t(5)); }); });
(void)({ const Value t83728 = p2_43236; ({ const Value t83729[] = {TX(3838), TX(3839), Value(0.0)}; invoke(t83728, NM(253), SITE(53574), t83729, uint32_t(3)); }); });
(void)({ const Value t83730 = p2_43236; ({ const Value t83731[] = {TX(3840), TX(3841), TX(3842), Value(0.002)}; invoke(t83730, NM(253), SITE(53575), t83731, uint32_t(4)); }); });
}
}
if (equal(m3_43221, Value(11.0))) {
{
(void)f5580(TX(3843), TX(3844), p2_43236, x02_43230, y02_43231, W9_43228, H6_43229);
(void)f5581(TX(3845), 0.062, p2_43236, x02_43230, y02_43231, W9_43228);
(void)({ const Value t83732 = p2_43236; ({ const Value t83733[] = {listed({listed({Value(0.32), Value(g_43239)}), listed({Value(0.4), Value(g_43239)}), listed({Value(0.36), Value((g_43239 + 0.15))})}), TX(3846)}; invoke(t83732, NM(259), SITE(53576), t83733, uint32_t(2)); }); });
for (Walk t83734(listed({listed({Value(0.345), Value(0.03), TX(3847)}), listed({Value(0.37), Value(0.05), TX(3820)}), listed({Value(0.36), Value(0.09), TX(3847)})})); t83734.next();) { const Value t83735 = listOf(t83734.now()); Value a3_43286 = element(t83735, 0.0); Value b2_43287 = element(t83735, 1.0); Value c3_43288 = element(t83735, 2.0);
(void)({ const Value t83736 = p2_43236; ({ const Value t83737[] = {a3_43286, add(Value(g_43239), b2_43287), Value(0.005), c3_43288, Value(0.0)}; invoke(t83736, NM(150), SITE(53577), t83737, uint32_t(5)); }); });
}
(void)f5584(p2_43236, x02_43230, W9_43228, g_43239, A3_43226, S37_43227);
(void)f5582(undefined, p2_43236, i_43223, at15_43238, g_43239, S37_43227, coat3_43224, A3_43226);
const Value t83738 = listOf(f5583(Value(1.1), 1.13, at15_43238, S37_43227, g_43239)); Value a2_43283 = element(t83738, 0.0); Value b_43284 = element(t83738, 1.0); const Value t83739 = listOf(f5583(Value(1.1), 0.1, at15_43238, S37_43227, g_43239)); Value c2_43285 = element(t83739, 0.0);
(void)({ const Value t83740 = p2_43236; ({ const Value t83741[] = {Value((num(a2_43283) - 0.006)), Value((g_43239 + (0.15 * S37_43227))), Value(0.012), Value(((num(b_43284) - g_43239) - (0.15 * S37_43227))), TX(3848), Value(0.0)}; invoke(t83740, NM(165), SITE(53578), t83741, uint32_t(6)); }); });
(void)({ const Value t83742 = p2_43236; ({ const Value t83743[] = {glue({TX(278), a2_43283, TX(249), b_43284, TX(479), Value((num(a2_43283) - 0.05)), TX(249), add(b_43284, Value(0.045)), TX(249), Value((num(a2_43283) - 0.045)), TX(249), add(b_43284, Value(0.008)), TX(479), Value((num(a2_43283) - 0.04)), TX(249), Value((num(b_43284) - 0.01)), TX(249), a2_43283, TX(249), b_43284, TX(479), add(a2_43283, Value(0.05)), TX(249), add(b_43284, Value(0.045)), TX(249), add(a2_43283, Value(0.045)), TX(249), add(b_43284, Value(0.008)), TX(479), add(a2_43283, Value(0.04)), TX(249), Value((num(b_43284) - 0.01)), TX(249), a2_43283, TX(249), b_43284, TX(3780)}), TX(3849), TX(3850), Value(0.002)}; invoke(t83742, NM(253), SITE(53579), t83743, uint32_t(4)); }); });
(void)({ const Value t83744 = p2_43236; ({ const Value t83745[] = {a2_43283, b_43284, Value(0.008), TX(3851)}; invoke(t83744, NM(150), SITE(53580), t83745, uint32_t(4)); }); });
}
}
return undefined;
}
// box9 165784
Value f5781(Value c2_43962, Value what_43963) { Globals& G = *now_; 
const Value t85256 = c2_43962; needObject(t85256); Value G17_43964 = get(t85256, NM(457), SITE(54471)); double up6_43965 = 1.62; Value X_43966 = ({ const Value t85257[] = {get(G17_43964, NM(84), SITE(54472)), Value((num(get(G17_43964, NM(167), SITE(54473))) - 1.3)), add(get(G17_43964, NM(167), SITE(54474)), Value(1.3))}; call(G.clamp37_5420, undefined, t85257, uint32_t(3)); }); double y02_43967 = (num(add(Value(up6_43965), get(G17_43964, NM(717), SITE(54475)))) - 0.03); double y12_43968 = 1.0; Value mx_43969 = add(X_43966, Value((({ Value t85258 = get(G17_43964, NM(84), SITE(54476)); less(t85258, get(G17_43964, NM(167), SITE(54477)), 1); }) ? (-0.62) : 0.62))); double dir_43970 = Jsign((num(X_43966) - num(mx_43969))); bool clu_43971 = equal(what_43963, TX(2817));
return made(SHAPE(891), {what_43963, listed({X_43966, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2972), what_43963})}), listed({listed({Value(0.02), TX(4016)}), listed({Value(0.86), TX(4017), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(256)}), listed({Value(3.92), TX(256)}), listed({Value(4.27), TX(4016)})}), Value(function(w5782, "at", 1, {Value(y02_43967), Value(y12_43968), mx_43969, Value(dir_43970), X_43966, Value(up6_43965), G17_43964, Value(clu_43971)}, 0))});
}
// function 166359
Value w5834(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44177 = c[0]; 
(void)({ const Value t85957 = p2_44177; ({ const Value t85958[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t85957, NM(346), SITE(54810), t85958, uint32_t(3)); }); });
(void)({ const Value t85959 = p2_44177; ({ const Value t85960[] = {TX(4255), ({ const Value t85961[] = {TX(4256)}; call(dim15_44067, undefined, t85961, uint32_t(1)); })}; invoke(t85959, NM(253), SITE(54811), t85960, uint32_t(2)); }); });
(void)({ const Value t85962 = p2_44177; ({ const Value t85963[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t85964[] = {TX(4257)}; call(dim15_44067, undefined, t85964, uint32_t(1)); })}; invoke(t85962, NM(150), SITE(54812), t85963, uint32_t(4)); }); });
(void)({ const Value t85965 = p2_44177; ({ const Value t85966[] = {TX(4258), ({ const Value t85967[] = {TX(3770)}; call(dim15_44067, undefined, t85967, uint32_t(1)); })}; invoke(t85965, NM(253), SITE(54813), t85966, uint32_t(2)); }); });
(void)({ const Value t85968 = p2_44177; ({ const Value t85969[] = {TX(4259), ({ const Value t85970[] = {TX(4260)}; call(dim15_44067, undefined, t85970, uint32_t(1)); })}; invoke(t85968, NM(253), SITE(54814), t85969, uint32_t(2)); }); });
(void)({ const Value t85971 = p2_44177; ({ const Value t85972[] = {Value(0.22), Value(0.08), Value(function(w5835, "", 1, {dim15_44067}, 2)), Value(0.3)}; invoke(t85971, NM(463), SITE(54815), t85972, uint32_t(4)); }); });
return undefined;
}
// function 166870
Value w5845(const Call& c) { (void)c;     Value p3_44250 = c[0]; 
return Value(0.0);
}
// function 167111
Value w5894(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44332 = c[0]; 
return ({ const Value t86517[] = {p2_44332, Value(object())}; call(G.compressor_1812, undefined, t86517, uint32_t(2)); });
}
// function 167581
Value w5914(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44397 = c.fn->held_()[0];  Value p2_44400 = c[0]; 
if (equal(n3_44397, Value(0.0))) {
{
(void)({ const Value t86680 = p2_44400; ({ const Value t86681[] = {({ const Value t86682 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86683[] = {Value(function(w5915, "", 1, {}, 2))}; invoke(t86682, NM(16), SITE(55218), t86683, uint32_t(1)); }); }), TX(1764), G.INK14_5561, Value(0.003)}; invoke(t86680, NM(259), SITE(55219), t86681, uint32_t(4)); }); });
}
}
if (equal(n3_44397, Value(1.0))) {
{
(void)({ const Value t86684 = p2_44400; ({ const Value t86685[] = {Value(0.0), Value(0.0), Value(0.015), TX(1739), G.INK14_5561, Value(0.003)}; invoke(t86684, NM(150), SITE(55220), t86685, uint32_t(6)); }); });
(void)({ const Value t86686 = p2_44400; ({ const Value t86687[] = {({ const Value t86688 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86689[] = {Value(function(w5916, "", 1, {}, 2))}; invoke(t86688, NM(16), SITE(55221), t86689, uint32_t(1)); }); }), TX(4430), Value(0.0)}; invoke(t86686, NM(259), SITE(55222), t86687, uint32_t(3)); }); });
}
}
if (equal(n3_44397, Value(2.0))) {
{
(void)({ const Value t86690 = p2_44400; ({ const Value t86691[] = {Value(0.0), Value(0.0), Value(0.015), TX(1763), G.INK14_5561, Value(0.003)}; invoke(t86690, NM(150), SITE(55223), t86691, uint32_t(6)); }); });
(void)({ const Value t86692 = p2_44400; ({ const Value t86693[] = {Value(0.0), Value(0.0), Value(function(w5917, "", 1, {}, 2)), Value(0.5)}; invoke(t86692, NM(463), SITE(55224), t86693, uint32_t(4)); }); });
}
}
if (equal(n3_44397, Value(3.0))) {
{
(void)({ const Value t86694 = p2_44400; ({ const Value t86695[] = {Value(0.0), Value(0.0), Value(0.009), TX(4431), G.INK14_5561, Value(0.003)}; invoke(t86694, NM(150), SITE(55225), t86695, uint32_t(6)); }); });
for (Walk t86696(listed({Value((-1.0)), Value(1.0)})); t86696.next();) { Value d_44404 = t86696.now();
(void)({ const Value t86697 = p2_44400; ({ const Value t86698[] = {Value((num(d_44404) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4432), G.INK14_5561, Value(0.003)}; invoke(t86697, NM(252), SITE(55226), t86698, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 168117
Value w5932(const Call& c) { (void)c;   const Value u_44454 = c.fn->held_()[0]; const Value t_44453 = c.fn->held_()[1];  Value p2_44460 = c[0]; 
return f5922(p2_44460, Value(0.42), Value(0.62), u_44454, 0.72, 0.92, t_44453);
}
// room5 168801
Value w6114(const Call& c) { Globals& G = *now_; (void)c;     Value x_45045 = c[0]; Value V5_45046 = c[1]; Value X_45047 = c[2]; Value w_45048 = c[3]; Value h4_45049 = c[4]; const Value t87938 = c[5]; needObject(t87938); Value G17_45050 = get(t87938, NM(457), SITE(56037)); Value high4_45051 = get(t87938, NM(460), SITE(56038)); Value wx_45052 = get(t87938, NM(2317), SITE(56039)); Value host4_45053 = get(t87938, NM(2269), SITE(56040)); Value t_45054 = get(t87938, NM(160), SITE(56041)); Value L3_45055 = get(t87938, NM(130), SITE(56042)); 
Value k_45056 = get(V5_45046, NM(87), SITE(56043)); Value y_45057 = get(V5_45046, NM(8), SITE(56044)); Value p_45058 = ({ const Value t87939[] = {x_45045, k_45056}; construct(G.Pen2_1783, t87939, uint32_t(2)); }); double l_45059 = (((-num(get(V5_45046, NM(617), SITE(56045)))) / num(k_45056)) - 0.1); double r_45060 = ((l_45059 + (num(w_45048) / num(k_45056))) + 0.2); double W9_45061 = (r_45060 - l_45059);
(void)({ const Value t87940 = TX(716); set(x_45045, NM(27), t87940, SITE(56046)); t87940; });
(void)({ const Value t87941 = x_45045; ({ const Value t87942[] = {Value(0.0), Value(0.0), w_45048, h4_45049}; invoke(t87941, NM(46), SITE(56047), t87942, uint32_t(4)); }); });
(void)({ const Value t87943 = p_45058; ({ const Value t87944[] = {({ const Value t87945[] = {Value(0.0)}; call(X_45047, undefined, t87945, uint32_t(1)); }), y_45057, Value(function(w6115, "", 1, {Value(l_45059), Value(W9_45061), high4_45051, Value(r_45060), V5_45046, G17_45050, k_45056, wx_45052}, 2))}; invoke(t87943, NM(54), SITE(56048), t87944, uint32_t(3)); }); });
(void)({ const Value t87946 = x_45045; invoke(t87946, NM(35), SITE(56049), nullptr, uint32_t(0)); });
(void)({ const Value t87947 = x_45045; invoke(t87947, NM(186), SITE(56050), nullptr, uint32_t(0)); });
(void)({ const Value t87948 = x_45045; ({ const Value t87949[] = {({ const Value t87950[] = {wx_45052}; call(X_45047, undefined, t87950, uint32_t(1)); }), Value((num(y_45057) - (1.94 * num(k_45056)))), Value((0.8 * num(k_45056))), Value((0.82 * num(k_45056)))}; invoke(t87948, NM(250), SITE(56051), t87949, uint32_t(4)); }); });
(void)({ const Value t87951 = x_45045; invoke(t87951, NM(322), SITE(56052), nullptr, uint32_t(0)); });
if (truthy(L3_45055)) {
(void)({ Value t87954 = ({ const Value t87952[] = {get(host4_45053, NM(7), SITE(56053))}; call(X_45047, undefined, t87952, uint32_t(1)); }); f764(x_45045, t87954, y_45057, k_45056, ({ Obj* t87953 = object(6); copyInto(t87953, L3_45055); copyInto(t87953, host4_45053); t87953->put(NM(7), ({ 0.0; undefined; })); t87953->put(NM(130), ({ 0.0; undefined; })); t87953->put(NM(161), t_45054); t87953->put(NM(160), t_45054); Value{t87953}; })); });
}
(void)({ const Value t87955 = TX(4562); set(x_45045, NM(27), t87955, SITE(56054)); t87955; });
(void)({ const Value t87956 = x_45045; invoke(t87956, NM(186), SITE(56055), nullptr, uint32_t(0)); });
(void)({ const Value t87957 = x_45045; ({ const Value t87958[] = {({ const Value t87959[] = {add(wx_45052, Value(0.1))}; call(X_45047, undefined, t87959, uint32_t(1)); }), Value((num(y_45057) - (1.12 * num(k_45056))))}; invoke(t87957, NM(193), SITE(56056), t87958, uint32_t(2)); }); });
(void)({ const Value t87960 = x_45045; ({ const Value t87961[] = {({ const Value t87962[] = {add(wx_45052, Value(0.42))}; call(X_45047, undefined, t87962, uint32_t(1)); }), Value((num(y_45057) - (1.94 * num(k_45056))))}; invoke(t87960, NM(192), SITE(56057), t87961, uint32_t(2)); }); });
(void)({ const Value t87963 = x_45045; ({ const Value t87964[] = {({ const Value t87965[] = {add(wx_45052, Value(0.6))}; call(X_45047, undefined, t87965, uint32_t(1)); }), Value((num(y_45057) - (1.94 * num(k_45056))))}; invoke(t87963, NM(192), SITE(56058), t87964, uint32_t(2)); }); });
(void)({ const Value t87966 = x_45045; ({ const Value t87967[] = {({ const Value t87968[] = {add(wx_45052, Value(0.28))}; call(X_45047, undefined, t87968, uint32_t(1)); }), Value((num(y_45057) - (1.12 * num(k_45056))))}; invoke(t87966, NM(192), SITE(56059), t87967, uint32_t(2)); }); });
(void)({ const Value t87969 = x_45045; invoke(t87969, NM(188), SITE(56060), nullptr, uint32_t(0)); });
(void)({ const Value t87970 = x_45045; invoke(t87970, NM(40), SITE(56061), nullptr, uint32_t(0)); });
(void)({ const Value t87971 = p_45058; ({ const Value t87972[] = {({ const Value t87973[] = {Value(0.0)}; call(X_45047, undefined, t87973, uint32_t(1)); }), y_45057, Value(function(w6117, "", 1, {wx_45052, h4_45049, y_45057, k_45056, Value(l_45059), Value(W9_45061), Value(r_45060), t_45054}, 2))}; invoke(t87971, NM(54), SITE(56062), t87972, uint32_t(3)); }); });
return undefined;
}
// function 168922
Value w6130(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45128 = c.fn->held_()[0]; const Value y_45129 = c.fn->held_()[1]; const double u_45127 = num(c.fn->held_()[2]); const Value t_45126 = c.fn->held_()[3]; const Value f3_45130 = c.fn->held_()[4];  Value p_45132 = c[0]; 
(void)({ const Value t88127[] = {p_45132, x_45128, y_45129, Value((0.5 + (0.5 * u_45127)))}; call(G.caliper_1793, undefined, t88127, uint32_t(4)); });
if (less(t_45126, Value(1.4), 1)) {
for (Walk t88128(listed({Value(0.0), Value(1.0)})); t88128.next();) { Value n3_45133 = t88128.now();
(void)({ const Value t88129 = p_45132; ({ const Value t88130[] = {Value(({ double t88132 = (num(x_45128) - 0.02); (t88132 + ({ double t88131 = (num(n3_45133) * 0.07); (t88131 * num(add(Value(1.0), f3_45130))); })); })), ({ const Value t88133[] = {Value((num(y_45129) - 0.04)), Value(0.0), Value((num(f3_45130) * num(f3_45130)))}; call(G.mix27_5616, undefined, t88133, uint32_t(3)); }), Value(0.045), Value((less(f3_45130, Value(1.0), 0) ? 0.03 : 0.008)), TX(4582), Value(0.6)}; invoke(t88129, NM(165), SITE(56136), t88130, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t88134[] = {t_45126, Value(2.0), Value(2.6)}; call(G.on8_5621, undefined, t88134, uint32_t(3)); }))) {
(void)({ const Value t88135 = p_45132; ({ const Value t88136[] = {({ const Value t88137[] = {add(x_45128, Value(0.12)), Value((num(x_45128) - 0.02)), ({ const Value t88138[] = {t_45126, Value(2.0), Value(2.5)}; call(G.S21_5620, undefined, t88138, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88137, uint32_t(3)); }), Value((num(y_45129) - 0.02)), Value(0.04), Value(0.045), TX(4583), Value(0.8)}; invoke(t88135, NM(165), SITE(56137), t88136, uint32_t(6)); }); });
}
return undefined;
}
// swapBelow 169224
Value f6206(Value c2_45403, Value i1_45404, Value i2_45405) { Globals& G = *now_; 
const Value t88589 = c2_45403; needObject(t88589); Value G17_45406 = get(t88589, NM(457), SITE(56390)); Value d_45407 = ({ const Value t88590[] = {G17_45406}; call(G.side6_5627, undefined, t88590, uint32_t(1)); }); double up6_45408 = (equal(get(c2_45403, NM(700), SITE(56391)), TX(2973)) ? 1.62 : 0.0); double F7_45409 = (truthy(up6_45408) ? 0.0 : (-G.DEEP5_5368)); Value X_45410 = get(G17_45406, NM(1998), SITE(56392)); double y02_45411 = (up6_45408 + 0.22); double y12_45412 = (F7_45409 + 0.98); double s2_45413 = ({ const double t88591 = Jsign((num(get(G17_45406, NM(167), SITE(56393))) - num(X_45410))); truthy(t88591) ? t88591 : 1.0; }); Value mx_45414 = add(X_45410, Value((s2_45413 * 0.62))); Value far7_45415 = (less(d_45407, Value(0.0), 1) ? get(G17_45406, NM(720), SITE(56394)) : get(G17_45406, NM(669), SITE(56395))); double away3_45416 = 1.05;
return made(SHAPE(913), {TX(2829), listed({Value(3.75), Value(8.7)}), Value(function(w6207, "view", 1, {X_45410, Value(s2_45413), Value(up6_45408), G17_45406}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_45403, NM(700), SITE(56396)), TX(2829)}), listed({Value(8.7), get(c2_45403, NM(700), SITE(56397)), TX(2837)}), listed({Value(11.3), get(c2_45403, NM(700), SITE(56398)), TX(4168)})}), ({ Arr* t88592 = array(8); t88592->push(listed({Value(0.02), TX(4016)})); t88592->push(listed({Value(0.96), TX(4017), Value(0.0), Value(0.5), Value(2.05)})); t88592->push(listed({Value(2.36), TX(4023), Value(0.0), Value(0.5), Value(3.54)})); t88592->push(listed({Value(3.86), TX(4023), Value(0.0), Value(0.5), Value(4.94)})); spread(t88592, ({ const Value t88593[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(256)}; call(G.cue_5402, undefined, t88593, uint32_t(2)); })); spread(t88592, ({ const Value t88594[] = {({ const Value t88595[] = {Value(6.72), Value(7.9)}; call(G.backs2_5398, undefined, t88595, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88594, uint32_t(2)); })); t88592->push(listed({Value(7.95), TX(4017), Value((-2.0)), Value(0.5), Value(8.44)})); t88592->push(listed({Value(11.4), TX(1130)})); Value{t88592}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6208, "at", 1, {c2_45403, d_45407, G17_45406, far7_45415, Value(y02_45411), Value(y12_45412), Value(s2_45413), Value(away3_45416), mx_45414, Value(F7_45409), X_45410, Value(up6_45408), i1_45404, i2_45405}, 0))});
}
// function 170043
Value w6233(const Call& c) { (void)c;   Box* s2_45542 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_45542->v = Value(Jmod((num(s2_45542->v) * 16807.0), 2147483647.0)));
return Value((num(s2_45542->v) / 2147483647.0));
}
// function 171791
Value w6270(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45708 = c.fn->held_()[0]; const Value d_45706 = c.fn->held_()[1];  Value p_45733 = c[0]; 
return ({ const Value t89200[] = {p_45733, G17_45708, get(d_45706, NM(270), SITE(56847))}; call(G.floor8_5710, undefined, t89200, uint32_t(3)); });
}
// function 179882
Value w6371(const Call& c) { (void)c;   const Value l_46120 = c.fn->held_()[0];  Value q2_46122 = c[0]; 
return Value(equal(get(q2_46122, NM(50), SITE(57459)), l_46120));
}
// applyCar 179940
Value f6375(Value load_46138) { Globals& G = *now_; if (missing(load_46138)) load_46138 = Value(true); 
(void)f6369();
(void)call(G.mineNow_6075, undefined, nullptr, uint32_t(0));
if (truthy(load_46138)) {
(void)f6433();
}
Value car3_46139 = ({ Value t90044 = G.S36_6058; ({ const Value t90043 = ({ Value t90042 = get(G.S36_6058, NM(148), SITE(57499)); f6372(t90042, get(G.S36_6058, NM(1161), SITE(57500))); }); set(t90044, NM(1075), t90043, SITE(57501)); t90043; }); });
(void)({ Value t90048 = G.S36_6058; ({ const Value t90047 = ({ const Value t90045 = G.BIKE_6147; ({ const Value t90046[] = {get(G.S36_6058, NM(148), SITE(57502))}; invoke(t90045, NM(311), SITE(57503), t90046, uint32_t(1)); }); }); set(t90048, NM(1814), t90047, SITE(57504)); t90047; }); });
if (!truthy(get(G.S36_6058, NM(1849), SITE(57505)))) {
(void)({ const Value t90049 = G.store4_4797; ({ const Value t90050[] = {TX(2613), get(G.S36_6058, NM(148), SITE(57506))}; invoke(t90049, NM(206), SITE(57507), t90050, uint32_t(2)); }); });
}
(void)({ const Value t90051 = G.U_21; ({ const Value t90052[] = {get(get(G.S36_6058, NM(589), SITE(57508)), NM(1012), SITE(57509)), ({ Value t90053 = G.cars5_6036; element(t90053, get(G.S36_6058, NM(148), SITE(57510))); })}; invoke(t90051, NM(206), SITE(57511), t90052, uint32_t(2)); }); });
(void)({ Value t90055 = G.mini_6046; ({ const Value t90054 = call(G.sideWant_6254, undefined, nullptr, uint32_t(0)); set(t90055, NM(2386), t90054, SITE(57512)); t90054; }); });
for (Walk t90056(listed({G.tach_6044, G.mini_6046, G.chan_6045, G.traces2_6047, G.cyl_6048})); t90056.next();) { Value g_46140 = t90056.now();
(void)({ const Value t90057 = g_46140; ({ const Value t90058[] = {car3_46139, get(get(car3_46139, NM(2197), SITE(57513)), NM(1925), SITE(57514))}; invoke(t90057, NM(2387), SITE(57515), t90058, uint32_t(2)); }); });
}
(void)({ Value t90060 = G.chan_6045; ({ const Value t90059 = (truthy(get(get(G.mini_6046, NM(78), SITE(57517)), NM(4), SITE(57518))) ? get(G.mini_6046, NM(474), SITE(57516)) : null); set(t90060, NM(2388), t90059, SITE(57519)); t90059; }); });
(void)({ const Value t90061 = G.curve7_6049; ({ const Value t90062[] = {car3_46139, get(car3_46139, NM(2005), SITE(57520)), get(car3_46139, NM(2384), SITE(57521))}; invoke(t90061, NM(206), SITE(57522), t90062, uint32_t(3)); }); });
(void)({ const Value t90063 = G.strip4_6050; ({ const Value t90064[] = {get(G.S36_6058, NM(148), SITE(57523)), car3_46139, get(car3_46139, NM(1474), SITE(57524))}; invoke(t90063, NM(2387), SITE(57525), t90064, uint32_t(3)); }); });
(void)({ const Value t90065 = G.stage_6051; ({ const Value t90066[] = {get(G.S36_6058, NM(148), SITE(57526)), car3_46139}; invoke(t90065, NM(2387), SITE(57527), t90066, uint32_t(2)); }); });
(void)({ Value t90069 = ({ const Value t90067[] = {TX(4822)}; call(G.__6031, undefined, t90067, uint32_t(1)); }); ({ const Value t90068 = get(car3_46139, NM(65), SITE(57528)); set(t90069, NM(93), t90068, SITE(57529)); t90068; }); });
(void)({ Value t90074 = ({ const Value t90072[] = {TX(4823)}; call(G.__6031, undefined, t90072, uint32_t(1)); }); ({ const Value t90073 = (truthy(({ const Value t90071 = get(G.S36_6058, NM(1849), SITE(57534)); !truthy(t90071) ? t90071 : Value(!truthy(get(get(G.S36_6058, NM(1849), SITE(57535)), NM(2045), SITE(57536)))); })) ? ({ const Value t90070 = G.runs4_6358; invoke(t90070, NM(91), SITE(57530), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6058, NM(1161), SITE(57532)), TX(2874)) || equal(get(G.S36_6058, NM(1161), SITE(57533)), TX(39))) ? TX(2) : get(car3_46139, NM(1911), SITE(57531)))); set(t90074, NM(93), t90073, SITE(57537)); t90073; }); });
(void)({ const Value t90075 = get(G.body2_6032, NM(18), SITE(57538)); ({ const Value t90076[] = {TX(4824), Value(!!truthy(get(G.S36_6058, NM(1849), SITE(57539))))}; invoke(t90075, NM(19), SITE(57540), t90076, uint32_t(2)); }); });
(void)({ const Value t90077 = get(G.body2_6032, NM(18), SITE(57541)); ({ const Value t90078[] = {TX(4825), Value(!truthy(get(get(G.S36_6058, NM(589), SITE(57542)), NM(65), SITE(57543))))}; invoke(t90077, NM(19), SITE(57544), t90078, uint32_t(2)); }); });
if (({ Value t90079 = G.wasCar_6256; !equal(t90079, get(G.S36_6058, NM(148), SITE(57545))); })) {
{
if (less(G.wasCar_6256, Value(0.0), 3)) {
(void)call(G.showName_6257, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6256 = get(G.S36_6058, NM(148), SITE(57546)));
}
}
if ((!equal(get(G.S36_6058, NM(1161), SITE(57547)), TX(2874)) && G.handSelf_6153)) {
{
(void)(G.handSelf_6153 = false);
(void)({ const Value t90080[] = {Value(false)}; call(G.hand6_6154, undefined, t90080, uint32_t(1)); });
}
}
if (truthy(load_46138)) {
{
(void)f6377(car3_46139);
(void)call(G.parkIt_6169, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t90081 = G.host3_6039; ({ const Value t90082[] = {TX(3179), made(SHAPE(1093), {get(get(car3_46139, NM(2197), SITE(57548)), NM(908), SITE(57549)), get(get(car3_46139, NM(2197), SITE(57550)), NM(331), SITE(57551))})}; invoke(t90081, NM(2389), SITE(57552), t90082, uint32_t(2)); }); });
(void)({ const Value t90083 = G.host3_6039; ({ const Value t90084[] = {TX(4826), made(SHAPE(1094), {get(car3_46139, NM(2197), SITE(57553)), get(car3_46139, NM(2378), SITE(57554))})}; invoke(t90083, NM(2389), SITE(57555), t90084, uint32_t(2)); }); });
}
}
(void)f6383();
(void)f6391();
(void)f6423();
return undefined;
}
Value w6375(const Call& c) { (void)c;  return Value(f6375(c[0])); }
// no 9
Value f6466() { 
return undefined;
}
Value w6466(const Call& c) { (void)c;  return Value(f6466()); }
// label 490
Value w6531(const Call& c) { Globals& G = *now_; (void)c;     Value x_46582 = c[0]; Value t_46583 = c[1]; Value px3_46584 = c[2]; Value py2_46585 = c[3]; Value t92406 = c[4]; if (t92406.undef()) t92406 = Value(11.0); Value size2_46586 = t92406; Value t92407 = c[5]; if (t92407.undef()) t92407 = get(G.C_30, NM(285), SITE(60131)); Value color_46587 = t92407; Value t92408 = c[6]; if (t92408.undef()) t92408 = TX(13); Value align_46588 = t92408; Value t92409 = c[7]; if (t92409.undef()) t92409 = Value(500.0); Value w_46589 = t92409; 
(void)({ const Value t92411 = ({ const Value t92410[] = {size2_46586, w_46589}; call(G.F_31, undefined, t92410, uint32_t(2)); }); set(x_46582, NM(26), t92411, SITE(60132)); t92411; });
(void)({ const Value t92412 = color_46587; set(x_46582, NM(27), t92412, SITE(60133)); t92412; });
(void)({ const Value t92413 = align_46588; set(x_46582, NM(31), t92413, SITE(60134)); t92413; });
(void)({ const Value t92414[] = {x_46582, t_46583, px3_46584, py2_46585}; call(G.ink_50, undefined, t92414, uint32_t(4)); });
(void)({ const Value t92415 = TX(13); set(x_46582, NM(31), t92415, SITE(60135)); t92415; });
return undefined;
}
// function 1022
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46898 = c.fn->held_()[0]; const Value G17_46881 = c.fn->held_()[1]; const double cw_46919 = num(c.fn->held_()[2]); const double y2_46918 = num(c.fn->held_()[3]); const Value h4_46879 = c.fn->held_()[4]; const double fz_46920 = num(c.fn->held_()[5]); const Value grey2_46885 = c.fn->held_()[6];  Value q2_46935 = c[0]; Value i_46936 = c[1]; 
return ({ const Value t93149[] = {x_46898, q2_46935, ({ Value t93150 = get(G17_46881, NM(7), SITE(60820)); add(t93150, Value((less(i_46936, Value(1.0), 1) ? cw_46919 : 0.0))); }), Value((truthy(double(i32(num(i_46936)) & i32(1.0))) ? y2_46918 : (num(h4_46879) - 70.0))), Value(fz_46920), grey2_46885}; call(G.figure_97, undefined, t93149, uint32_t(6)); });
}
// max 2337
Value w6754(const Call& c) { (void)c;      
return Value(7000.0);
}
// tape2 2894
Value f6801(Value s2_48091, double x_48092, double y_48093, double w_48094, Value p_48086) { 
(void)({ const Value t95954 = p_48086; ({ const Value t95955[] = {Value((x_48092 - (w_48094 / 2.0))), Value((y_48093 - 6.0)), Value(w_48094), Value(12.0), Value(1.0), TX(5749), TX(5363), Value(0.5)}; invoke(t95954, NM(84), SITE(62630), t95955, uint32_t(8)); }); });
(void)({ const Value t95956 = p_48086; ({ const Value t95957[] = {s2_48091, Value(x_48092), Value(y_48093), Value(8.4), TX(5733), made(SHAPE(1198), {TX(5727), Value(700.0), Value((w_48094 - 4.0)), Value(4.5)})}; invoke(t95956, NM(118), SITE(62631), t95957, uint32_t(6)); }); });
return undefined;
}
// hear 4261
Value w6883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48609 = c[0]; Value px3_48610 = c[1]; Value py2_48611 = c[2]; 
Value q2_48612 = get(self, NM(551), SITE(63253));
if (truthy(({ const Value t97045 = ({ const Value t97042 = q2_48612; !truthy(t97042) ? t97042 : Value(!equal(s2_48609, TX(2))); }); !truthy(t97045) ? t97045 : Value(({ double t97044 = ({ double t97043 = (num(px3_48610) - num(get(q2_48612, NM(7), SITE(63254)))); Jhypot(t97043, (num(py2_48611) - num(get(q2_48612, NM(8), SITE(63255))))); }); less(Value(t97044), get(q2_48612, NM(165), SITE(63256)), 0); })); }))) {
{
if (({ Value t97046 = Value(toStr(s2_48609)); equal(t97046, get(q2_48612, NM(1048), SITE(63257))); })) {
(void)({ const double t97047 = 1.0; set(q2_48612, NM(2601), Value(t97047), SITE(63258)); t97047; });
}
if (({ Value t97048 = Value(toStr(s2_48609)); equal(t97048, get(q2_48612, NM(38), SITE(63259))); })) {
(void)({ const double t97049 = 1.0; set(q2_48612, NM(2602), Value(t97049), SITE(63260)); t97049; });
}
}
}
return undefined;
}
// bright 4760
Value w6934(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48988 = c[0]; 
return Value(less(get(({ const Value t97719[] = {c2_48988}; call(G.hue_141, undefined, t97719, uint32_t(1)); }), NM(210), SITE(63723)), Value(0.24), 1));
}
// box 4800
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_49035 = c[0]; Value t_49036 = c[1]; Value w_49037 = c[2]; Value h4_49038 = c[3]; Value r_49039 = c[4]; Value c2_49040 = c[5]; Value e_49041 = c[6]; Value ew_49042 = c[7]; 
if (truthy(({ const Value t97782 = get(self, NM(36), SITE(63759)); !truthy(t97782) ? t97782 : ({ const Value t97780 = self; ({ const Value t97781[] = {add(l_49035, Value((num(w_49037) / 2.0))), add(t_49036, Value((num(h4_49038) / 2.0)))}; invoke(t97780, NM(516), SITE(63760), t97781, uint32_t(2)); }); }); }))) {
(void)({ const Value t97783[] = {l_49035, t_49036, w_49037, h4_49038, r_49039, c2_49040, e_49041, ew_49042}; call(superGet(HOMECLASS, NM(84), false, self), self, t97783, uint32_t(8)); });
} else {
if (truthy(({ const Value t97784 = c2_49040; !truthy(t97784) ? t97784 : Value(equal(get(self, NM(858), SITE(63761)), c2_49040)); }))) {
(void)({ const Value t97785[] = {l_49035, t_49036, w_49037, h4_49038, r_49039, ({ const Value t97789 = get(self, NM(208), SITE(63762)); truthy(t97789) ? t97789 : ({ const Value t97786[] = {({ const Value t97787[] = {TX(5505), ({ const Value t97788 = get(self, NM(153), SITE(63763)); truthy(t97788) ? t97788 : TX(5890); }), Value(0.5)}; call(G.toward_144, undefined, t97787, uint32_t(3)); }), TX(453), Value(0.25)}; call(G.toward_144, undefined, t97786, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(84), false, self), self, t97785, uint32_t(6)); });
} else {
if (truthy(({ const Value t97797 = ({ const Value t97790 = c2_49040; !truthy(t97790) ? t97790 : Value(equal(get(self, NM(2609), SITE(63764)), c2_49040)); }); truthy(t97797) ? t97797 : ({ const bool t97796 = equal(Value(kindOf(c2_49040)), TX(130)); !t97796 ? Value(t97796) : ({ const Value t97795 = ({ const Value t97791 = self; ({ const Value t97792[] = {c2_49040}; invoke(t97791, NM(1660), SITE(63765), t97792, uint32_t(1)); }); }); truthy(t97795) ? t97795 : Value((less(get(({ const Value t97793[] = {c2_49040}; call(G.hue_141, undefined, t97793, uint32_t(1)); }), NM(78), SITE(63766)), Value(0.6), 1) && less(get(({ const Value t97794[] = {c2_49040}; call(G.hue_141, undefined, t97794, uint32_t(1)); }), NM(210), SITE(63767)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t97798[] = {l_49035, t_49036, w_49037, h4_49038, r_49039, c2_49040}; call(superGet(HOMECLASS, NM(84), false, self), self, t97798, uint32_t(6)); });
} else {
{
(void)({ const Value t97799 = get(self, NM(7), SITE(63768)); invoke(t97799, NM(186), SITE(63769), nullptr, uint32_t(0)); });
(void)({ const Value t97800 = get(self, NM(7), SITE(63770)); ({ const Value t97801[] = {l_49035, t_49036, w_49037, h4_49038}; invoke(t97800, NM(250), SITE(63771), t97801, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// fuel 4855
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value t_49078 = c[0]; Value D10_49079 = c[1]; 
return ({ const Value t97855[] = {Value(({ Value t97861 = ({ const Value t97856 = get(t_49078, NM(2449), SITE(63811)); truthy(t97856) ? t97856 : Value(0.0); }); (num(t97861) / num(({ const Value t97860 = ({ Value t97858; t97858 = ({ const Value t97859 = get(get(D10_49079, NM(1075), SITE(63812)), NM(552), SITE(63813)); if (t97859.none()) goto L97857; get(t97859, NM(256), SITE(63814)); }); L97857: t97858; }); truthy(t97860) ? t97860 : Value(60.0); }))); }))}; call(G.clamp2_128, undefined, t97855, uint32_t(1)); });
}
// live 5683
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value p_49406 = c[0]; Value S37_49407 = c[1]; Value D10_49408 = c[2]; Value v_49409 = c[3]; 
(void)({ const Value t99135 = p_49406; ({ const Value t99136[] = {get(v_49409, NM(38), SITE(64616)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t99137 = v_49409; ({ const Value t99138[] = {TX(6150), TX(5457)}; invoke(t99137, NM(274), SITE(64617), t99138, uint32_t(2)); }); }), ({ Obj* t99139 = object(2); copyInto(t99139, G.AIR2_163); t99139->put(NM(2435), Value(16.0)); Value{t99139}; })}; invoke(t99135, NM(2584), SITE(64618), t99136, uint32_t(6)); }); });
(void)({ const Value t99140 = p_49406; ({ const Value t99141[] = {get(v_49409, NM(1048), SITE(64619)), Value(1.0), Value(86.5), Value(15.0), TX(6150), ({ Obj* t99142 = object(2); copyInto(t99142, G.AIR2_163); t99142->put(NM(2435), Value(46.0)); Value{t99142}; })}; invoke(t99140, NM(2584), SITE(64620), t99141, uint32_t(6)); }); });
(void)({ const Value t99143 = p_49406; ({ const Value t99144[] = {get(v_49409, NM(2592), SITE(64621)), Value(38.0), Value(87.5), Value(7.6), TX(6151), made(SHAPE(1169), {Value(23.0)})}; invoke(t99143, NM(39), SITE(64622), t99144, uint32_t(6)); }); });
(void)({ const Value t99145 = p_49406; ({ const Value t99146[] = {Value(0.0), Value((-11.0)), ({ const Value t99147 = p_49406; ({ const Value t99148[] = {S37_49407, get(v_49409, NM(0), SITE(64623))}; invoke(t99147, NM(1428), SITE(64624), t99148, uint32_t(2)); }); }), TX(5361), Value(72.0), Value(7.0), TX(6152), Value(24.0)}; invoke(t99145, NM(685), SITE(64625), t99146, uint32_t(8)); }); });
(void)({ const Value t99149 = p_49406; ({ const Value t99150[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6153)}; invoke(t99149, NM(267), SITE(64626), t99150, uint32_t(4)); }); });
(void)({ const Value t99151 = p_49406; ({ const Value t99152[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6154)}; invoke(t99151, NM(267), SITE(64627), t99152, uint32_t(4)); }); });
return undefined;
}
// pos 6436
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49769 = c[0]; Value r_49770 = c[1]; 
Value f3_49771 = ({ const Value t100213[] = {Value((num(r_49770) / num(get(S37_49769, NM(256), SITE(65317)))))}; call(G.clamp2_128, undefined, t100213, uint32_t(1)); });
return listed({({ const Value t100214 = self; ({ const Value t100215[] = {f3_49771}; invoke(t100214, NM(122), SITE(65318), t100215, uint32_t(1)); }); }), Value((num(({ const Value t100216 = self; ({ const Value t100217[] = {f3_49771}; invoke(t100216, NM(566), SITE(65319), t100217, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// draw 6894
Value w7151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50002 = c[0]; Value o_50003 = c[1]; Value dt_50004 = c[2]; 
if (truthy(({ const Value t100831 = get(self, NM(1075), SITE(65808)); !truthy(t100831) ? t100831 : Value((({ Value t100829 = get(self, NM(360), SITE(65809)); !equal(t100829, get(self, NM(739), SITE(65810))); }) || ({ Value t100830 = get(self, NM(2617), SITE(65811)); !equal(t100830, get(self, NM(145), SITE(65812))); }))); }))) {
(void)({ const Value t100832 = self; ({ const Value t100833[] = {get(self, NM(1075), SITE(65813)), get(self, NM(2616), SITE(65814))}; invoke(t100832, NM(2387), SITE(65815), t100833, uint32_t(2)); }); });
}
Value x_50005 = ({ const Value t100834 = get(self, NM(78), SITE(65816)); invoke(t100834, NM(1227), SITE(65817), nullptr, uint32_t(0)); });
{
bool on14_50043 = !!truthy(get(t_50002, NM(1437), SITE(65818)));
if ((on14_50043 && !truthy(get(self, NM(81), SITE(65819))))) {
(void)({ const double t100835 = 1.5; set(self, NM(776), Value(t100835), SITE(65820)); t100835; });
}
(void)({ const bool t100836 = on14_50043; set(self, NM(81), Value(t100836), SITE(65821)); t100836; });
if (less(get(self, NM(776), SITE(65822)), Value(0.0), 1)) {
(void)({ const Value t100837 = self; const Value t100839 = get(t100837, NM(776), SITE(65823)); const double t100840 = (num(t100839) - num(dt_50004)); set(t100837, NM(776), Value(t100840), SITE(65824)); t100840; });
}
}
if ((!truthy(x_50005) || !truthy(get(self, NM(1075), SITE(65825))))) {
return undefined;
}
Value D10_50006 = get(self, NM(253), SITE(65826)); Value S37_50007 = get(self, NM(769), SITE(65827)); Value red_50008 = get(S37_50007, NM(24), SITE(65828)); Value want_50009 = ({ const Value t100841 = get(o_50003, NM(22), SITE(65829)); truthy(t100841) ? t100841 : TX(303); }); bool help_50010 = (!equal(get(o_50003, NM(247), SITE(65830)), Value(false)) && !equal(want_50009, TX(3320))); Value kind3_50011 = (!help_50010 ? TX(3320) : (equal(want_50009, TX(303)) ? get(D10_50006, NM(133), SITE(65831)) : want_50009)); bool row7_50012 = (!equal(kind3_50011, TX(3320)) && !equal(kind3_50011, TX(1187))); Value best2_50013 = (less(get(t_50002, NM(2464), SITE(65833)), Value(0.0), 1) ? get(t_50002, NM(2464), SITE(65832)) : Value((num(red_50008) * 0.985)));
(void)({ Value t100845 = G.HUD_66; ({ const bool t100844 = !!truthy(({ const Value t100843 = ({ const Value t100842 = get(D10_50006, NM(1821), SITE(65834)); truthy(t100842) ? t100842 : get(D10_50006, NM(2035), SITE(65835)); }); truthy(t100843) ? t100843 : get(D10_50006, NM(50), SITE(65836)); })); set(t100845, NM(635), Value(t100844), SITE(65837)); t100844; }); });
Value quiet4_50014 = get(self, NM(2183), SITE(65838)); Value less2_50015 = ({ const bool t100846 = !truthy(get(self, NM(34), SITE(65839))); !t100846 ? Value(t100846) : call(G.few_77, undefined, nullptr, uint32_t(0)); }); Value none2_50016 = ({ const Value t100849 = quiet4_50014; !truthy(t100849) ? t100849 : Value(!truthy(({ const Value t100848 = ({ const Value t100847 = get(G.HUD_66, NM(635), SITE(65840)); !truthy(t100847) ? t100847 : less2_50015; }); !truthy(t100848) ? t100848 : Value(!truthy(get(G.upright_62, NM(2431), SITE(65841)))); }))); }); Value size2_50017 = (truthy(less2_50015) ? add(Value(1.0), get(G.HUD_66, NM(451), SITE(65842))) : (truthy(get(G.EYE_105, NM(1849), SITE(65844))) ? get(G.HUD_66, NM(214), SITE(65843)) : call(G.eights_100, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1420), SITE(65845)), Value(row7_50012)) || ({ Value t100850 = get(self, NM(1238), SITE(65846)); !equal(t100850, get(self, NM(34), SITE(65847))); })) || !equal(get(self, NM(2448), SITE(65848)), quiet4_50014)) || !equal(get(self, NM(214), SITE(65849)), size2_50017)) || ({ Value t100852 = get(self, NM(2411), SITE(65850)); !equal(t100852, ({ Value t100851 = get(G.U_21, NM(1161), SITE(65851)); add(t100851, get(G.U_21, NM(153), SITE(65852))); })); }))) {
{
(void)({ const Value t100854 = ({ Value t100853 = get(G.U_21, NM(1161), SITE(65853)); add(t100853, get(G.U_21, NM(153), SITE(65854))); }); set(self, NM(2411), t100854, SITE(65855)); t100854; });
(void)({ const bool t100855 = row7_50012; set(self, NM(1420), Value(t100855), SITE(65856)); t100855; });
(void)({ const Value t100856 = get(self, NM(34), SITE(65857)); set(self, NM(1238), t100856, SITE(65858)); t100856; });
(void)({ const Value t100857 = quiet4_50014; set(self, NM(2448), t100857, SITE(65859)); t100857; });
(void)({ const Value t100858 = size2_50017; set(self, NM(214), t100858, SITE(65860)); t100858; });
(void)({ const bool t100859 = true; set(get(self, NM(78), SITE(65861)), NM(2432), Value(t100859), SITE(65862)); t100859; });
}
}
Value L3_50018 = ({ const Value t100860 = self; ({ const Value t100861[] = {Value(row7_50012)}; invoke(t100860, NM(1074), SITE(65863), t100861, uint32_t(1)); }); }); bool on13_50019 = !!truthy(get(t_50002, NM(1437), SITE(65864)));
Value A3_50020 = get(o_50003, NM(292), SITE(65865)); double dusk5_50021 = (truthy(A3_50020) ? (1.0 - num(({ const Value t100862 = global(NM(14), SITE(65866)); ({ Arr* t100863 = array(1); spread(t100863, get(A3_50020, NM(527), SITE(65867))); const Value t100863r = invoke(t100862, NM(256), SITE(65868), t100863->a, uint32_t(t100863->n)); keep(t100863); t100863r; }); }))) : 0.0); bool night11_50022 = (dusk5_50021 > 0.02); double shine5_50023 = (night11_50022 ? ({ Value t100866 = ({ const Value t100864[] = {get(A3_50020, NM(81), SITE(65869))}; call(G.clamp2_128, undefined, t100864, uint32_t(1)); }); (num(t100866) * num(({ const Value t100865[] = {Value(((dusk5_50021 - 0.12) / 0.4))}; call(G.clamp2_128, undefined, t100865, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t100875 = get(get(self, NM(78), SITE(65870)), NM(2432), SITE(65871)); truthy(t100875) ? t100875 : Value(({ Value t100874 = get(self, NM(2619), SITE(65872)); !equal(t100874, ({ Value t100873 = add(({ Value t100868; t100868 = ({ const Value t100869 = A3_50020; if (t100869.none()) goto L100867; get(t100869, NM(153), SITE(65873)); }); L100867: t100868; }), TX(50)); add(t100873, ({ Value t100871; t100871 = ({ const Value t100872 = A3_50020; if (t100872.none()) goto L100870; get(t100872, NM(208), SITE(65874)); }); L100870: t100871; })); })); })); }))) {
{
(void)({ const bool t100876 = false; set(self, NM(2620), Value(t100876), SITE(65875)); t100876; });
(void)({ const Value t100884 = ({ Value t100883 = add(({ Value t100878; t100878 = ({ const Value t100879 = A3_50020; if (t100879.none()) goto L100877; get(t100879, NM(153), SITE(65876)); }); L100877: t100878; }), TX(50)); add(t100883, ({ Value t100881; t100881 = ({ const Value t100882 = A3_50020; if (t100882.none()) goto L100880; get(t100882, NM(208), SITE(65877)); }); L100880: t100881; })); }); set(self, NM(2619), t100884, SITE(65878)); t100884; });
}
}
(void)({ const Value t100885 = get(self, NM(78), SITE(65879)); ({ const Value t100886[] = {Value(function(w7152, "", 1, {L3_50018, quiet4_50014, none2_50016, D10_50006, S37_50007, self}, 2))}; invoke(t100885, NM(2540), SITE(65880), t100886, uint32_t(1)); }); });
double air_50024 = num((night11_50022 ? ({ const Value t100887 = global(NM(14), SITE(65881)); ({ Arr* t100888 = array(1); spread(t100888, get(A3_50020, NM(527), SITE(65882))); const Value t100888r = invoke(t100887, NM(256), SITE(65883), t100888->a, uint32_t(t100888->n)); keep(t100888); t100888r; }); }) : Value(1.0))); Value self2_50025 = (truthy(({ const bool t100891 = on13_50019; !t100891 ? Value(t100891) : ({ const Value t100890 = get(D10_50006, NM(2035), SITE(65885)); truthy(t100890) ? t100890 : get(D10_50006, NM(2609), SITE(65886)); }); })) ? (truthy(get(D10_50006, NM(2035), SITE(65884))) ? ({ const Value t100889[] = {Value(0.5), Value(0.9), Value(shine5_50023)}; call(G.mix_130, undefined, t100889, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_50026 = Jmax(air_50024, num(self2_50025)); Value last4_50027 = (night11_50022 ? ({ const Value t100892[] = {Value(unlit2_50026), Value(1.0), Value((truthy(get(D10_50006, NM(2035), SITE(65887))) ? 0.0 : shine5_50023))}; call(G.mix_130, undefined, t100892, uint32_t(3)); }) : Value(1.0)); double first3_50028 = ((night11_50022 && !truthy(get(D10_50006, NM(2035), SITE(65888)))) ? Jmin(1.0, (num(({ const Value t100893[] = {Value(unlit2_50026), Value(Jmax(air_50024, 0.02)), Value(shine5_50023)}; call(G.mix_130, undefined, t100893, uint32_t(3)); })) / num(last4_50027))) : 1.0);
Value dim15_50029 = Value(function(w7154, "dim15", 1, {A3_50020, x_50005, self}, 2));
if (night11_50022) {
{
(void)({ const Value t100894[] = {Value(first3_50028)}; call(dim15_50029, undefined, t100894, uint32_t(1)); });
if (((shine5_50023 > 0.01) && !truthy(get(D10_50006, NM(2035), SITE(65889))))) {
(void)({ const Value t100895 = self; ({ const Value t100896[] = {x_50005, D10_50006, S37_50007, L3_50018, get(A3_50020, NM(153), SITE(65890)), Value(shine5_50023), get(A3_50020, NM(208), SITE(65891))}; invoke(t100895, NM(274), SITE(65892), t100896, uint32_t(7)); }); });
}
}
}
double sw_50030 = (less(get(self, NM(776), SITE(65894)), Value(0.3), 1) ? std::sin(({ Value t100898 = ({ const Value t100897[] = {Value(((1.5 - num(get(self, NM(776), SITE(65893)))) / 1.2))}; call(G.clamp2_128, undefined, t100897, uint32_t(1)); }); (num(t100898) * G.PI_126); })) : 0.0); double aim2_50031 = ({ Value t100900 = ({ const Value t100899 = get(t_50002, NM(0), SITE(65895)); truthy(t100899) ? t100899 : Value(0.0); }); Jmax(num(t100900), (sw_50030 * num(get(S37_50007, NM(256), SITE(65896))))); }); bool test_50032 = (on13_50019 && less(get(self, NM(776), SITE(65897)), Value(0.55), 1));
if (equal(Value(kindOf(get(D10_50006, NM(2580), SITE(65898)))), TX(1856))) {
{
if (({ Value t100905 = ({ const Value t100901 = self; const Value t100903 = get(t100901, NM(2079), SITE(65899)); const Value t100904 = add(t100903, dt_50004); set(t100901, NM(2079), t100904, SITE(65900)); t100904; }); less(t100905, Value(((1.0 / num(get(D10_50006, NM(2580), SITE(65901)))) - 0.002)), 3); })) {
{
(void)({ const double t100906 = 0.0; set(self, NM(2079), Value(t100906), SITE(65902)); t100906; });
(void)({ const double t100907 = aim2_50031; set(self, NM(82), Value(t100907), SITE(65903)); t100907; });
}
}
(void)({ const Value t100908 = get(self, NM(82), SITE(65904)); set(self, NM(153), t100908, SITE(65905)); t100908; });
}
} else {
if (less(dt_50004, Value(0.12), 1)) {
{
(void)({ const double t100909 = aim2_50031; set(self, NM(153), Value(t100909), SITE(65906)); t100909; });
(void)({ const double t100910 = 0.0; set(self, NM(2615), Value(t100910), SITE(65907)); t100910; });
}
} else {
{
const Value t100913 = listOf(({ const Value t100912 = ({ Value t100911 = G.MOVE_169; element(t100911, get(D10_50006, NM(2580), SITE(65908))); }); truthy(t100912) ? t100912 : get(G.MOVE_169, NM(446), SITE(65909)); })); Value q2_50051 = element(t100913, 0.0); Value z_50052 = element(t100913, 1.0); Value wob_50053 = element(t100913, 2.0); double m3_50054 = std::ceil((num(dt_50004) / 0.006)); double e_50055 = (num(dt_50004) / m3_50054);
{ double i_50056 = 0.0;
for (; (i_50056 < m3_50054); (i_50056 = (i_50056 + 1.0))) {
{
(void)({ const Value t100915 = self; const Value t100917 = get(t100915, NM(2615), SITE(65910)); const Value t100918 = add(t100917, Value((({ double t100921 = ({ double t100919 = (num(q2_50051) * num(q2_50051)); (t100919 * (aim2_50031 - num(get(self, NM(153), SITE(65911))))); }); (t100921 - ({ double t100920 = ((2.0 * num(z_50052)) * num(q2_50051)); (t100920 * num(get(self, NM(2615), SITE(65912)))); })); }) * e_50055))); set(t100915, NM(2615), t100918, SITE(65913)); t100918; });
(void)({ const Value t100922 = self; const Value t100924 = get(t100922, NM(153), SITE(65914)); const Value t100925 = add(t100924, Value((num(get(self, NM(2615), SITE(65915))) * e_50055))); set(t100922, NM(153), t100925, SITE(65916)); t100925; });
}
} }
if (!(std::fabs(num(get(self, NM(153), SITE(65917)))) < 1000000.0)) {
{
(void)({ const double t100926 = aim2_50031; set(self, NM(153), Value(t100926), SITE(65918)); t100926; });
(void)({ const double t100927 = 0.0; set(self, NM(2615), Value(t100927), SITE(65919)); t100927; });
}
}
(void)({ const Value t100929 = add(({ const Value t100928 = get(self, NM(1176), SITE(65920)); truthy(t100928) ? t100928 : Value(0.0); }), dt_50004); set(self, NM(1176), t100929, SITE(65921)); t100929; });
(void)({ const double t100935 = (truthy(({ const Value t100934 = wob_50053; !truthy(t100934) ? t100934 : get(t_50002, NM(2393), SITE(65926)); })) ? ({ double t100933 = ({ double t100931 = ((num(wob_50053) * num(get(S37_50007, NM(256), SITE(65922)))) * 0.0028); (t100931 * ({ double t100930 = std::sin((num(get(self, NM(1176), SITE(65923))) * 41.0)); (t100930 + std::sin((num(get(self, NM(1176), SITE(65924))) * 67.0))); })); }); (t100933 * num(({ const Value t100932[] = {Value((1.4 - ((aim2_50031 / num(get(S37_50007, NM(24), SITE(65925)))) * 1.6)))}; call(G.clamp2_128, undefined, t100932, uint32_t(1)); }))); }) : 0.0); set(self, NM(2621), Value(t100935), SITE(65927)); t100935; });
}
}
}
double rpm_50033 = Jmax(0.0, num(({ Value t100937 = get(self, NM(153), SITE(65928)); add(t100937, ({ const Value t100936 = get(self, NM(2621), SITE(65929)); truthy(t100936) ? t100936 : Value(0.0); })); })));
if (less(Value(rpm_50033), get(self, NM(452), SITE(65930)), 1)) {
{
(void)({ const double t100938 = rpm_50033; set(self, NM(452), Value(t100938), SITE(65931)); t100938; });
(void)({ const double t100939 = 1.4; set(self, NM(2614), Value(t100939), SITE(65932)); t100939; });
}
} else {
if ((({ const Value t100940 = self; const Value t100942 = get(t100940, NM(2614), SITE(65933)); const double t100943 = (num(t100942) - num(dt_50004)); set(t100940, NM(2614), Value(t100943), SITE(65934)); t100943; }) < 0.0)) {
(void)({ const Value t100944 = self; const Value t100946 = get(t100944, NM(452), SITE(65935)); const Value t100947 = add(t100946, Value(({ double t100948 = (rpm_50033 - num(get(self, NM(452), SITE(65936)))); (t100948 * Jmin(1.0, (num(dt_50004) * 3.0))); }))); set(t100944, NM(452), t100947, SITE(65937)); t100947; });
}
}
(void)({ const Value t100949 = self; const Value t100951 = get(t100949, NM(396), SITE(65938)); const Value t100952 = add(t100951, Value(((({ double t100954 = Jmin(((num(({ const Value t100953 = get(t_50002, NM(0), SITE(65939)); truthy(t100953) ? t100953 : Value(0.0); })) / 60.0) * num(dt_50004)), 0.4); (t100954 * G.TAU2_127); }) / 40.0) * 6.0))); set(t100949, NM(396), t100952, SITE(65940)); t100952; });
(void)({ const Value t100955 = self; const Value t100957 = get(t100955, NM(986), SITE(65941)); const Value t100958 = add(t100957, dt_50004); set(t100955, NM(986), t100958, SITE(65942)); t100958; });
bool flash4_50034 = (Jmod(double(i32((num(get(self, NM(986), SITE(65943))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_50035 = ({ const Value t100959 = get(get(self, NM(1075), SITE(65944)), NM(688), SITE(65945)); !truthy(t100959) ? t100959 : Value(equal(get(t_50002, NM(38), SITE(65946)), Value((-1.0)))); }); Value dark5_50036 = ({ const bool t100961 = !on13_50019; !t100961 ? Value(t100961) : ({ const Value t100960 = get(D10_50006, NM(2609), SITE(65947)); truthy(t100960) ? t100960 : get(D10_50006, NM(2035), SITE(65948)); }); });
Value gear_50037 = (equal(get(t_50002, NM(38), SITE(65953)), Value((-1.0))) ? (truthy(get(get(self, NM(1075), SITE(65949)), NM(688), SITE(65950))) ? TX(396) : TX(17)) : (!truthy(get(t_50002, NM(38), SITE(65952))) ? TX(18) : Value(toStr(get(t_50002, NM(38), SITE(65951)))))); double speed_50038 = (truthy(prop2_50035) ? (Jround((num(({ const Value t100962 = get(self, NM(918), SITE(65954)); ({ const Value t100963[] = {TX(1854), ({ const Value t100964 = get(t_50002, NM(0), SITE(65955)); truthy(t100964) ? t100964 : Value(0.0); }), get(S37_50007, NM(256), SITE(65956)), Value(0.0)}; invoke(t100962, NM(54), SITE(65957), t100963, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t100965 = get(self, NM(918), SITE(65958)); ({ const Value t100966[] = {TX(1709), Value(({ Value t100968 = ({ const Value t100967 = get(t_50002, NM(1909), SITE(65959)); truthy(t100967) ? t100967 : Value(0.0); }); (num(t100968) * num(get(G.U_21, NM(87), SITE(65960)))); })), Value(300.0), Value(0.0)}; invoke(t100965, NM(54), SITE(65961), t100966, uint32_t(4)); }); })))));
Value Q6_50039 = ({ const Value t100970 = self; Value t100969 = get(t100970, NM(730), SITE(65962)); if (!truthy(t100969)) { t100969 = Value(object()); set(t100970, NM(730), t100969, SITE(65963)); } t100969; });
for (Walk t100971(listed({listed({TX(5161), Value(0.0), Value(9.0)}), listed({TX(5159), Value(20.0), Value(5.0)}), listed({TX(5163), Value(20.0), Value(5.0)}), listed({TX(5154), Value(0.0), Value(4.0)}), listed({TX(1558), Value(0.0), Value(22.0)}), listed({TX(4987), Value((-1.0)), Value(22.0)})})); t100971.next();) { const Value t100972 = listOf(t100971.now()); Value k0_50057 = element(t100972, 0.0); Value rest5_50058 = element(t100972, 1.0); Value q2_50059 = element(t100972, 2.0);
{
Value to2_50060 = (on13_50019 ? ({ const Value t100973 = element(t_50002, k0_50057); !t100973.none() ? t100973 : rest5_50058; }) : rest5_50058);
(void)({ const Value t100977 = (({ Value t100976 = element(Q6_50039, k0_50057); equal(t100976, ({ 0.0; undefined; })); }) ? to2_50060 : ({ Value t100975 = element(Q6_50039, k0_50057); add(t100975, Value(({ double t100974 = (num(to2_50060) - num(element(Q6_50039, k0_50057))); (t100974 * Jmin(1.0, (num(dt_50004) * num(q2_50059)))); }))); })); put(Q6_50039, k0_50057, t100977); t100977; });
}
}
Value v_50040 = made(SHAPE(1248), {({ Obj* t100978 = object(3); copyInto(t100978, t_50002); copyInto(t100978, Q6_50039); t100978->put(NM(726), (on13_50019 ? ({ const Value t100979 = get(t_50002, NM(726), SITE(65964)); truthy(t100979) ? t100979 : Value(0.0); }) : Value(0.0))); Value{t100978}; }), dt_50004, Value(on13_50019), Value((test_50032 && !!truthy(get(D10_50006, NM(2609), SITE(65965))))), Value(rpm_50033), Value((rpm_50033 > (num(red_50008) * 1.005))), Value(std::fabs(num(({ const Value t100980 = get(t_50002, NM(1909), SITE(65966)); truthy(t100980) ? t100980 : Value(0.0); })))), (truthy(({ const Value t100982 = dark5_50036; truthy(t100982) ? t100982 : none2_50016; })) ? TX(2) : (truthy(({ const bool t100981 = test_50032; !t100981 ? Value(t100981) : get(D10_50006, NM(2609), SITE(65967)); })) ? TX(5252) : gear_50037)), (truthy(({ const Value t100984 = dark5_50036; truthy(t100984) ? t100984 : quiet4_50014; })) ? TX(2) : (truthy(({ const bool t100983 = test_50032; !t100983 ? Value(t100983) : get(D10_50006, NM(2609), SITE(65968)); })) ? TX(5199) : Value(speed_50038))), (truthy(quiet4_50014) ? TX(2) : (truthy(prop2_50035) ? TX(5173) : get(G.U_21, NM(153), SITE(65969)))), (truthy(dark5_50036) ? TX(2) : (truthy(({ const bool t100987 = test_50032; !t100987 ? Value(t100987) : get(D10_50006, NM(2609), SITE(65973)); })) ? TX(5198) : Value((Jround((num(({ const Value t100985 = get(self, NM(918), SITE(65970)); ({ const Value t100986[] = {TX(5212), Value(rpm_50033), get(S37_50007, NM(256), SITE(65971)), Value(0.0)}; invoke(t100985, NM(54), SITE(65972), t100986, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7156, "ink", 2, {t_50002}, 2)), Value(function(w7157, "lit", 1, {Value(on13_50019), Value(test_50032), Value(rpm_50033)}, 2)), Value(less(lengthOf(get(L3_50018, NM(2618), SITE(65974)), SITE(65975)), Value(1.0), 1)), Value((equal(kind3_50011, TX(1187)) && (test_50032 || (on13_50019 && ({ Value t100988 = get(t_50002, NM(0), SITE(65976)); less(t100988, Value((num(best2_50013) * 0.985)), 1); }))))), (equal(kind3_50011, TX(1187)) ? (test_50032 ? Value(1.0) : ({ const Value t100989[] = {Value((((num(get(t_50002, NM(0), SITE(65977))) / num(best2_50013)) - 0.8) / 0.185))}; call(G.clamp2_128, undefined, t100989, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t100990 = get(v_50040, NM(277), SITE(65978)); set(self, NM(277), t100990, SITE(65979)); t100990; });
Value lit7_50041 = ({ const Value t100991 = get(L3_50018, NM(2618), SITE(65980)); ({ const Value t100992[] = {Value(function(w7158, "", 0, {}, 2))}; invoke(t100991, NM(16), SITE(65981), t100992, uint32_t(1)); }); }); Value said_50042 = (((!truthy(quiet4_50014) && !equal(get(v_50040, NM(38), SITE(65984)), TX(2))) && ({ Value t100993 = Value(toStr(get(v_50040, NM(1048), SITE(65985)))); !equal(t100993, Value(toStr(get(v_50040, NM(38), SITE(65986))))); })) ? made(SHAPE(1249), {Value(toStr(get(v_50040, NM(1048), SITE(65982)))), Value(toStr(get(v_50040, NM(38), SITE(65983)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t100994 = self; ({ const Value t100995[] = {x_50005, L3_50018, Value(function(w7159, "", 2, {x_50005, quiet4_50014, none2_50016, D10_50006, S37_50007, t_50002, o_50003, Value(rpm_50033), Value(on13_50019), L3_50018, v_50040, Value(first3_50028), last4_50027, said_50042, lit7_50041, self}, 2))}; invoke(t100994, NM(1108), SITE(65987), t100995, uint32_t(3)); }); });
if (truthy(said_50042)) {
(void)({ const Value t100996 = listed({Value(!truthy(get(said_50042, NM(2602), SITE(65988)))), Value(!truthy(get(said_50042, NM(2601), SITE(65989))))}); set(self, NM(2605), t100996, SITE(65990)); t100996; });
}
if (less(last4_50027, Value(0.995), 0)) {
{
(void)({ const Value t100997[] = {last4_50027}; call(dim15_50029, undefined, t100997, uint32_t(1)); });
if (truthy(({ const Value t100998 = lit7_50041; ({ const Value t100999[] = {Value(function(w7160, "", 1, {}, 2))}; invoke(t100998, NM(56), SITE(65991), t100999, uint32_t(1)); }); }))) {
(void)({ const Value t101000 = self; ({ const Value t101001[] = {x_50005, L3_50018, Value(function(w7161, "", 2, {last4_50027, x_50005, lit7_50041}, 2))}; invoke(t101000, NM(1108), SITE(65992), t101001, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t101006 = ({ const Value t101005 = ({ const Value t101004 = ({ const Value t101003 = ({ const Value t101002 = get(element(get(L3_50018, NM(2618), SITE(65993)), 0.0), NM(165), SITE(65994)); !truthy(t101002) ? t101002 : Value(!truthy(quiet4_50014)); }); !truthy(t101003) ? t101003 : Value(!equal(get(v_50040, NM(38), SITE(65995)), TX(2))); }); !truthy(t101004) ? t101004 : get(self, NM(2605), SITE(65996)); }); !truthy(t101005) ? t101005 : Value(!truthy(less2_50015)); }); !truthy(t101006) ? t101006 : Value(!truthy(get(G.low_63, NM(2431), SITE(65997)))); }))) {
(void)({ const Value t101007 = self; ({ const Value t101008[] = {x_50005, L3_50018, v_50040}; invoke(t101007, NM(2622), SITE(65998), t101008, uint32_t(3)); }); });
}
if (truthy(({ const bool t101010 = row7_50012; t101010 ? Value(t101010) : ({ const bool t101009 = equal(kind3_50011, TX(1187)); !t101009 ? Value(t101009) : get(element(get(L3_50018, NM(2618), SITE(65999)), 0.0), NM(165), SITE(66000)); }); }))) {
(void)({ const Value t101011 = self; ({ const Value t101012[] = {x_50005, L3_50018, (row7_50012 ? kind3_50011 : TX(1679)), D10_50006, (test_50032 ? Value(1.0) : ({ const Value t101013[] = {Value((((num(get(t_50002, NM(0), SITE(66001))) / num(best2_50013)) - 0.74) / 0.245))}; call(G.clamp2_128, undefined, t101013, uint32_t(1)); })), Value((!test_50032 && ({ Value t101014 = get(t_50002, NM(0), SITE(66002)); less(t101014, Value((num(best2_50013) * 0.985)), 1); }))), Value(flash4_50034), Value(on13_50019)}; invoke(t101011, NM(73), SITE(66003), t101012, uint32_t(8)); }); });
}
if (truthy(get(L3_50018, NM(1044), SITE(66004)))) {
{
const Value t101015 = get(self, NM(78), SITE(66005)); needObject(t101015); Value w_50072 = get(t101015, NM(4), SITE(66006)); Value h4_50073 = get(t101015, NM(209), SITE(66007)); Value G17_50074 = get(L3_50018, NM(1044), SITE(66008)); Value right_50075 = (truthy(get(G17_50074, NM(668), SITE(66010))) ? w_50072 : Value(Jmin(num(w_50072), num(get(G17_50074, NM(76), SITE(66009))))));
if (truthy(({ const bool t101020 = ((on13_50019 && !truthy(get(G17_50074, NM(668), SITE(66011)))) && !truthy(get(G.HUD_66, NM(635), SITE(66012)))); !t101020 ? Value(t101020) : ({ const Value t101019 = get(self, NM(2183), SITE(66013)); truthy(t101019) ? t101019 : ({ Value t101017; t101017 = ({ const Value t101018 = get(self, NM(2605), SITE(66014)); if (t101018.none()) goto L101016; element(t101018, 0.0); }); L101016: t101017; }); }); }))) {
{
bool near13_50077 = (({ Value t101021 = get(S37_50007, NM(2581), SITE(66015)); !equal(t101021, ({ 0.0; undefined; })); }) && (({ Value t101022 = add(get(S37_50007, NM(2581), SITE(66016)), Value(360.0)); (num(t101022) - num(get(S37_50007, NM(2582), SITE(66017)))); }) < 76.0)); double mid5_50078 = (({ Value t101024 = get(S37_50007, NM(2581), SITE(66020)); equal(t101024, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t101023 = get(S37_50007, NM(2581), SITE(66018)); add(t101023, get(S37_50007, NM(2582), SITE(66019))); }), Value(360.0))) / 2.0), 360.0)); double a2_50079 = ((near13_50077 && (std::fabs((mid5_50078 - 180.0)) < 40.0)) ? 180.0 : mid5_50078); double q2_50080 = ((a2_50079 * G.TAU2_127) / 360.0); double R5_50081 = (num(get(L3_50018, NM(227), SITE(66021))) * (near13_50077 ? ((a2_50079 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t101025 = self; ({ const Value t101026[] = {x_50005, gear_50037, add(get(L3_50018, NM(617), SITE(66022)), Value((std::sin(q2_50080) * R5_50081))), Value((num(get(L3_50018, NM(616), SITE(66023))) - (std::cos(q2_50080) * R5_50081))), (truthy(get(t_50002, NM(2458), SITE(66026))) ? get(G.C_30, NM(32), SITE(66024)) : get(G.C_30, NM(39), SITE(66025))), Value((near13_50077 ? 10.0 : 13.0))}; invoke(t101025, NM(2623), SITE(66027), t101026, uint32_t(6)); }); });
}
}
(void)({ const bool t101027 = true; set(self, NM(2551), Value(t101027), SITE(66028)); t101027; });
(void)({ const Value t101028 = TX(1968); set(x_50005, NM(37), t101028, SITE(66029)); t101028; });
(void)({ const double t101030 = (truthy(({ const Value t101029 = get(G17_50074, NM(668), SITE(66032)); !truthy(t101029) ? t101029 : Value(!truthy(get(G.HUD_66, NM(222), SITE(66033)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(66030)), NM(253), SITE(66031))))); set(x_50005, NM(25), Value(t101030), SITE(66034)); t101030; });
Value n3_50076 = element(({ const Value t101031[] = {get(get(self, NM(78), SITE(66035)), NM(355), SITE(66036)), Value((num(h4_50073) - 6.0))}; call(G.nook_68, undefined, t101031, uint32_t(2)); }), 0.0);
(void)({ const Value t101032 = self; ({ const Value t101033[] = {x_50005, t_50002, n3_50076, Value((num(h4_50073) - 3.5)), Value((num((truthy(get(G17_50074, NM(668), SITE(66038))) ? add(get(G17_50074, NM(123), SITE(66037)), Value(4.0)) : right_50075)) - num(n3_50076)))}; invoke(t101032, NM(2624), SITE(66039), t101033, uint32_t(5)); }); });
(void)({ const double t101034 = (truthy(get(G17_50074, NM(668), SITE(66041))) ? (-6.0) : (num(get(G17_50074, NM(7), SITE(66040))) - 6.0)); set(self, NM(1344), Value(t101034), SITE(66042)); t101034; });
(void)({ const Value t101035 = (truthy(get(G17_50074, NM(668), SITE(66044))) ? add(get(G17_50074, NM(123), SITE(66043)), Value(6.0)) : add(right_50075, Value(6.0))); set(self, NM(2553), t101035, SITE(66045)); t101035; });
(void)({ const Value t101036 = self; ({ const Value t101037[] = {x_50005, t_50002, made(SHAPE(1250), {Value((truthy(get(G17_50074, NM(668), SITE(66048))) ? 14.0 : ({ double t101038 = (num(h4_50073) - (truthy(get(G17_50074, NM(2545), SITE(66046))) ? 122.0 : 110.0)); (t101038 - num(get(G.HUD_66, NM(1780), SITE(66047)))); })))}), Value(1.0)}; invoke(t101036, NM(554), SITE(66049), t101037, uint32_t(4)); }); });
(void)({ const Value t101039 = TX(131); set(x_50005, NM(37), t101039, SITE(66050)); t101039; });
(void)({ const double t101040 = 0.0; set(x_50005, NM(25), Value(t101040), SITE(66051)); t101040; });
return undefined;
}
}
(void)({ const Value t101043 = ({ const Value t101042 = ({ const Value t101041 = get(self, NM(920), SITE(66052)); truthy(t101041) ? t101041 : Value(less(get(G.EYE_105, NM(81), SITE(66053)), Value(0.5), 1)); }); truthy(t101042) ? t101042 : Value(less(get(G.HUD_66, NM(254), SITE(66054)), Value(0.0), 1)); }); set(self, NM(2551), t101043, SITE(66055)); t101043; });
if (truthy(get(self, NM(920), SITE(66056)))) {
(void)({ const Value t101044 = self; ({ const Value t101045[] = {x_50005, t_50002}; invoke(t101044, NM(498), SITE(66057), t101045, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(310), SITE(66058)))) {
{
if ((!truthy(get(self, NM(2551), SITE(66059))) || less(get(t_50002, NM(1919), SITE(66060)), Value(99.5), 0))) {
(void)({ const Value t101046 = self; ({ const Value t101047[] = {x_50005, Value(({ Value t101048 = get(L3_50018, NM(617), SITE(66061)); (num(t101048) - num(get(L3_50018, NM(376), SITE(66062)))); })), get(L3_50018, NM(13), SITE(66063)), TX(5202), ({ const Value t101049 = get(t_50002, NM(1919), SITE(66064)); !t101049.none() ? t101049 : Value(100.0); }), Value(0.0)}; invoke(t101046, NM(2552), SITE(66065), t101047, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2551), SITE(66066))) || less(get(t_50002, NM(1926), SITE(66067)), Value(99.5), 0))) {
(void)({ const Value t101050 = self; ({ const Value t101051[] = {x_50005, ({ Value t101052 = get(L3_50018, NM(617), SITE(66068)); add(t101052, get(L3_50018, NM(376), SITE(66069))); }), get(L3_50018, NM(13), SITE(66070)), TX(5203), ({ const Value t101053 = get(t_50002, NM(1926), SITE(66071)); !t101053.none() ? t101053 : Value(100.0); }), Value(1.0)}; invoke(t101050, NM(2552), SITE(66072), t101051, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t101054 = self; ({ const Value t101055[] = {x_50005, t_50002, L3_50018, Value(less(get(self, NM(776), SITE(66073)), Value(0.0), 1))}; invoke(t101054, NM(293), SITE(66074), t101055, uint32_t(4)); }); });
(void)({ const Value t101056 = self; ({ const Value t101057[] = {x_50005, t_50002, L3_50018}; invoke(t101056, NM(554), SITE(66075), t101057, uint32_t(3)); }); });
return undefined;
}
// tint 8107
Value w7289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50621 = c[0]; Value b_50622 = c[1]; Value f3_50623 = c[2]; 
(void)({ const Value t102210 = get(self, NM(198), SITE(67197)); ({ const Value t102211[] = {Value(function(w7290, "", 2, {a2_50621, b_50622, f3_50623}, 2))}; invoke(t102210, NM(21), SITE(67198), t102211, uint32_t(1)); }); });
return undefined;
}
// zOf 8925
Value w7399(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51084 = c[0]; Value at15_51085 = c[1]; Value dir_51086 = c[2]; 
return (less(dir_51086, Value(0.0), 1) ? Value(({ double t103441 = G.OURS_265; (t103441 + (G.LANE_264 * num(at15_51085))); })) : ({ Value t103444 = ({ const Value t103442[] = {q2_51084}; call(G.base_271, undefined, t103442, uint32_t(1)); }); add(t103444, Value(({ double t103443 = G.LANE_264; (t103443 * ((-num(at15_51085)) - 1.0)); }))); }));
}
// pools 9316
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51254 = c[0]; Value q2_51255 = c[1]; 
for (Walk t103845(get(K_51254, NM(224), SITE(68631))); t103845.next();) { Value u_51256 = t103845.now();
{
if (((!equal(get(u_51256, NM(57), SITE(68632)), TX(48)) || ({ Value t103846 = get(u_51256, NM(76), SITE(68633)); less(t103846, get(K_51254, NM(155), SITE(68634)), 0); })) || ({ Value t103847 = get(u_51256, NM(78), SITE(68635)); less(t103847, get(K_51254, NM(156), SITE(68636)), 1); }))) {
continue;
}
const Value t103848 = K_51254; needObject(t103848); Value c2_51257 = get(t103848, NM(167), SITE(68637)); Value f3_51258 = get(t103848, NM(208), SITE(68638)); Value dz_51259 = get(t103848, NM(319), SITE(68639)); Value PX_51260 = get(t103848, NM(328), SITE(68640)); Value PY_51261 = get(t103848, NM(329), SITE(68641)); Value world_51262 = get(t103848, NM(157), SITE(68642)); double m3_51263 = (num(f3_51258) / num(add(Value(31.0), dz_51259))); double v_51264 = std::fabs(num(get(K_51254, NM(194), SITE(68643)))); double W9_51265 = ((3.0 + (v_51264 * 0.034)) * m3_51263); double H6_51266 = (({ double t103849 = ((1.5 * num(f3_51258)) * 3.4); (t103849 / Jpow(num(add(Value(31.0), dz_51259)), 2.0)); }) * 1.6); double a2_51267 = ({ double t103851 = (0.15 * num(q2_51255)); (t103851 * (1.0 - (0.5 * num(({ const Value t103850[] = {Value(v_51264), Value(20.0), Value(75.0)}; call(G.ease_259, undefined, t103850, uint32_t(3)); }))))); });
{ double X_51268 = ({ double t103853 = (std::ceil((num(get(u_51256, NM(78), SITE(68644))) / 12.0)) * 12.0); Jmax(t103853, (std::floor((num(get(K_51254, NM(155), SITE(68645))) / 12.0)) * 12.0)); });
for (; ({ double t103855 = X_51268; (t103855 < ({ Value t103854 = get(u_51256, NM(76), SITE(68646)); Jmin(num(t103854), num(get(K_51254, NM(156), SITE(68647)))); })); }); (void)(X_51268 = (X_51268 + 12.0))) {
{
Value x_51269 = ({ const Value t103856[] = {Value(X_51268), Value(31.0)}; call(PX_51260, undefined, t103856, uint32_t(2)); }); Value y_51270 = ({ const Value t103857[] = {({ const Value t103858 = world_51262; ({ const Value t103859[] = {Value(X_51268)}; invoke(t103858, NM(42), SITE(68648), t103859, uint32_t(1)); }); }), Value(31.0)}; call(PY_51261, undefined, t103857, uint32_t(2)); });
if ((({ Value t103860 = add(x_51269, Value(W9_51265)); less(t103860, get(get(K_51254, NM(84), SITE(68649)), NM(7), SITE(68650)), 0); }) || ({ double t103861 = (num(x_51269) - W9_51265); less(Value(t103861), get(K_51254, NM(332), SITE(68651)), 1); }))) {
continue;
}
(void)({ const Value t103862 = c2_51257; invoke(t103862, NM(35), SITE(68652), nullptr, uint32_t(0)); });
(void)({ const Value t103863 = c2_51257; ({ const Value t103864[] = {x_51269, y_51270}; invoke(t103863, NM(207), SITE(68653), t103864, uint32_t(2)); }); });
(void)({ const Value t103865 = c2_51257; ({ const Value t103866[] = {Value(W9_51265), Value(H6_51266)}; invoke(t103865, NM(182), SITE(68654), t103866, uint32_t(2)); }); });
Value g_51271 = ({ const Value t103867 = c2_51257; ({ const Value t103868[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t103867, NM(44), SITE(68655), t103868, uint32_t(6)); }); });
(void)({ const Value t103869 = g_51271; ({ const Value t103870[] = {Value(0.0), ({ const Value t103871 = K_51254; ({ const Value t103872[] = {get(K_51254, NM(789), SITE(68656)), Value(a2_51267)}; invoke(t103871, NM(268), SITE(68657), t103872, uint32_t(2)); }); })}; invoke(t103869, NM(45), SITE(68658), t103870, uint32_t(2)); }); });
(void)({ const Value t103873 = g_51271; ({ const Value t103874[] = {Value(1.0), ({ const Value t103875 = K_51254; ({ const Value t103876[] = {get(K_51254, NM(789), SITE(68659)), Value(0.0)}; invoke(t103875, NM(268), SITE(68660), t103876, uint32_t(2)); }); })}; invoke(t103873, NM(45), SITE(68661), t103874, uint32_t(2)); }); });
(void)({ const Value t103877 = g_51271; set(c2_51257, NM(27), t103877, SITE(68662)); t103877; });
(void)({ const Value t103878 = c2_51257; ({ const Value t103879[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t103878, NM(46), SITE(68663), t103879, uint32_t(4)); }); });
(void)({ const Value t103880 = c2_51257; invoke(t103880, NM(40), SITE(68664), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// placeNear 10014
Value w7501(const Call& c) { Globals& G = *now_; (void)c;     Value w_51636 = c[0]; Value a2_51637 = c[1]; Value b_51638 = c[2]; 
return ({ const Value t104405 = ({ const Value t104403 = w_51636; ({ const Value t104404[] = {Value((num(a2_51637) - G.APART_406)), add(b_51638, Value(G.APART_406))}; invoke(t104403, NM(75), SITE(69090), t104404, uint32_t(2)); }); }); ({ const Value t104406[] = {Value(function(w7502, "", 1, {a2_51637, b_51638}, 2))}; invoke(t104405, NM(56), SITE(69091), t104406, uint32_t(1)); }); });
}
// turn 10247
Value w7508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51646 = c[0]; Value rate_51647 = c[1]; 
Value q2_51648 = ({ const Value t104430 = get(self, NM(270), SITE(69114)); ({ const Value t104431[] = {key7_51646}; invoke(t104430, NM(203), SITE(69115), t104431, uint32_t(1)); }); });
if (!truthy(q2_51648)) {
{
double h4_51649 = 0.0;
for (Walk t104432(Value(toStr(key7_51646))); t104432.next();) { Value c2_51650 = t104432.now();
(void)(h4_51649 = double(i32(num(({ double t104435 = (h4_51649 * 31.0); add(Value(t104435), ({ const Value t104433 = c2_51650; ({ const Value t104434[] = {Value(0.0)}; invoke(t104433, NM(178), SITE(69116), t104434, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t104436 = get(self, NM(270), SITE(69117)); ({ const Value t104437[] = {key7_51646, (q2_51648 = made(SHAPE(1282), {Value((num(({ const Value t104438[] = {Value(h4_51649), Value(7.0)}; call(G.hash_260, undefined, t104438, uint32_t(2)); })) * 500.0)), get(self, NM(153), SITE(69118))}))}; invoke(t104436, NM(206), SITE(69119), t104437, uint32_t(2)); }); });
}
}
if (({ Value t104439 = get(q2_51648, NM(153), SITE(69120)); !equal(t104439, get(self, NM(153), SITE(69121))); })) {
{
(void)({ const Value t104440 = q2_51648; const Value t104442 = get(t104440, NM(78), SITE(69122)); const Value t104443 = add(t104442, Value((num(rate_51647) * num(get(self, NM(2483), SITE(69123)))))); set(t104440, NM(78), t104443, SITE(69124)); t104443; });
(void)({ Value t104445 = q2_51648; ({ const Value t104444 = get(self, NM(153), SITE(69125)); set(t104445, NM(153), t104444, SITE(69126)); t104444; }); });
}
}
return get(q2_51648, NM(78), SITE(69127));
}
// lines 12395
Value w7620(const Call& c) { (void)c;   const Value c2_52067 = c.fn->held_()[0]; const Value X_52068 = c.fn->held_()[1]; const Value Y_52069 = c.fn->held_()[2]; const Value x_52062 = c.fn->held_()[3]; const Value m3_52064 = c.fn->held_()[4]; const Value dir_52066 = c.fn->held_()[5]; const Value y_52063 = c.fn->held_()[6];  Value l_52079 = c[0]; Value col_52080 = c[1]; Value w_52081 = c[2]; 
(void)({ const Value t105093 = c2_52067; invoke(t105093, NM(186), SITE(69622), nullptr, uint32_t(0)); });
for (Walk t105094(l_52079); t105094.next();) { Value q2_52082 = t105094.now();
(void)({ const Value t105095 = q2_52082; ({ const Value t105096[] = {Value(function(w7621, "", 2, {c2_52067, X_52068, Y_52069, x_52062, m3_52064, dir_52066, y_52063}, 2))}; invoke(t105095, NM(21), SITE(69623), t105096, uint32_t(1)); }); });
}
(void)({ const Value t105097 = col_52080; set(c2_52067, NM(185), t105097, SITE(69624)); t105097; });
(void)({ const Value t105098 = w_52081; set(c2_52067, NM(189), t105098, SITE(69625)); t105098; });
(void)({ const Value t105099 = c2_52067; invoke(t105099, NM(190), SITE(69626), nullptr, uint32_t(0)); });
return undefined;
}
// florida 14049
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value i_52979 = c[0]; 
return (equal(get(i_52979, NM(130), SITE(71118)), TX(158)) ? TX(2) : ({ const Value t107425 = ({ const Value t107424[] = {i_52979, listed({listed({TX(6656), G.BAIT_654}), listed({TX(160), G.SEA_655})})}; call(G.second2_658, undefined, t107424, uint32_t(2)); }); truthy(t107425) ? t107425 : TX(2); }));
}
// langlauf 15736
Value w7951(const Call& c) { Globals& G = *now_; (void)c;     Value K_53874 = c[0]; Value q2_53875 = c[1]; Value T5_53876 = c[2]; 
const Value t109876 = K_53874; needObject(t109876); Value c2_53877 = get(t109876, NM(167), SITE(72766)); Value css12_53878 = get(t109876, NM(268), SITE(72767)); Value L3_53879 = get(t109876, NM(198), SITE(72768));
{ double j_53880 = 0.0;
for (; ({ double t109880 = j_53880; (t109880 < (2.0 + (num(({ const Value t109878 = T5_53876; ({ const Value t109879[] = {Value(1.0)}; invoke(t109878, NM(165), SITE(72769), t109879, uint32_t(1)); }); })) * 3.0))); }); (j_53880 = (j_53880 + 1.0))) {
{
Value a2_53881 = ({ const Value t109881[] = {K_53874, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t109882 = T5_53876; ({ const Value t109883[] = {Value(j_53880)}; invoke(t109882, NM(165), SITE(72770), t109883, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t109884 = T5_53876; ({ const Value t109885[] = {Value((j_53880 + 4.0))}; invoke(t109884, NM(165), SITE(72771), t109885, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t109881, uint32_t(5)); }); Value X_53882 = ({ Value t109886 = get(q2_53875, NM(78), SITE(72772)); add(t109886, get(a2_53881, NM(7), SITE(72773))); }); const Value t109889 = listOf(({ const Value t109887 = T5_53876; ({ const Value t109888[] = {X_53882}; invoke(t109887, NM(54), SITE(72774), t109888, uint32_t(1)); }); })); Value x_53883 = element(t109889, 0.0); Value y_53884 = element(t109889, 1.0); Value m3_53885 = get(T5_53876, NM(270), SITE(72775));
(void)({ const Value t109890 = K_53874; ({ const Value t109891[] = {X_53882, get(q2_53875, NM(146), SITE(72776)), ({ Obj* t109892 = object(7); copyInto(t109892, ({ const Value t109893 = K_53874; ({ const Value t109894[] = {({ Value t109895 = get(q2_53875, NM(148), SITE(72777)); add(t109895, Value(j_53880)); })}; invoke(t109893, NM(384), SITE(72778), t109894, uint32_t(1)); }); })); t109892->put(NM(149), Value((num(get(a2_53881, NM(120), SITE(72779))) * 1.15))); t109892->put(NM(152), get(a2_53881, NM(152), SITE(72780))); t109892->put(NM(58), TX(962)); t109892->put(NM(113), Value(3.0)); t109892->put(NM(114), ({ Value t109897 = G.HATS_712; element(t109897, Jmod(double(i32(num(({ Value t109896 = get(q2_53875, NM(148), SITE(72781)); add(t109896, Value(j_53880)); }))) & i32(7.0)), 5.0)); })); t109892->put(NM(175), get(({ const Value t109898 = K_53874; ({ const Value t109899[] = {({ Value t109900 = get(q2_53875, NM(148), SITE(72782)); add(t109900, Value(j_53880)); })}; invoke(t109898, NM(384), SITE(72783), t109899, uint32_t(1)); }); }), NM(101), SITE(72784))); Value{t109892}; })}; invoke(t109890, NM(164), SITE(72785), t109891, uint32_t(3)); }); });
(void)({ const Value t109906 = ({ const Value t109901[] = {({ const Value t109902 = K_53874; ({ const Value t109903[] = {({ const Value t109904 = L3_53879; ({ const Value t109905[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t109904, NM(302), SITE(72786), t109905, uint32_t(1)); }); }), get(L3_53879, NM(49), SITE(72787)), Value(0.2)}; invoke(t109902, NM(269), SITE(72788), t109903, uint32_t(3)); }); })}; call(css12_53878, undefined, t109901, uint32_t(1)); }); set(c2_53877, NM(185), t109906, SITE(72789)); t109906; });
(void)({ const double t109907 = Jmax(1.0, (0.06 * num(m3_53885))); set(c2_53877, NM(189), Value(t109907), SITE(72790)); t109907; });
(void)({ const Value t109908 = c2_53877; invoke(t109908, NM(186), SITE(72791), nullptr, uint32_t(0)); });
(void)({ const Value t109909 = c2_53877; ({ const Value t109910[] = {Value((num(x_53883) - (0.9 * num(m3_53885)))), add(y_53884, Value(0.5))}; invoke(t109909, NM(193), SITE(72792), t109910, uint32_t(2)); }); });
(void)({ const Value t109911 = c2_53877; ({ const Value t109912[] = {add(x_53883, Value((0.9 * num(m3_53885)))), add(y_53884, Value(0.5))}; invoke(t109911, NM(192), SITE(72793), t109912, uint32_t(2)); }); });
(void)({ const Value t109913 = c2_53877; invoke(t109913, NM(190), SITE(72794), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// snowblower 16192
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value K_54092 = c[0]; Value q2_54093 = c[1]; Value T5_54094 = c[2]; 
const Value t110719 = K_54092; needObject(t110719); Value c2_54095 = get(t110719, NM(167), SITE(73409)); Value css12_54096 = get(t110719, NM(268), SITE(73410)); Value L3_54097 = get(t110719, NM(198), SITE(73411)); Value a2_54098 = ({ const Value t110720[] = {K_54092, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t110721 = T5_54094; ({ const Value t110722[] = {Value(1.0)}; invoke(t110721, NM(165), SITE(73412), t110722, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t110720, uint32_t(5)); }); Value X_54099 = ({ Value t110723 = get(q2_54093, NM(78), SITE(73413)); add(t110723, get(a2_54098, NM(7), SITE(73414))); });
(void)({ const Value t110724 = K_54092; ({ const Value t110725[] = {made(SHAPE(1321), {TX(1898), X_54099, get(a2_54098, NM(152), SITE(73415)), Value(0.7), Value(4.0), TX(6715), get(a2_54098, NM(120), SITE(73416)), Value(less(get(L3_54097, NM(383), SITE(73417)), Value(1.5), 1))}), get(q2_54093, NM(146), SITE(73418)), get(T5_54094, NM(1476), SITE(73419))}; invoke(t110724, NM(1515), SITE(73420), t110725, uint32_t(3)); }); });
const Value t110728 = listOf(({ const Value t110726 = T5_54094; ({ const Value t110727[] = {add(X_54099, Value((num(get(a2_54098, NM(152), SITE(73421))) * 2.4)))}; invoke(t110726, NM(54), SITE(73422), t110727, uint32_t(1)); }); })); Value x_54100 = element(t110728, 0.0); Value y_54101 = element(t110728, 1.0); Value m3_54102 = get(T5_54094, NM(270), SITE(73423));
{ double e_54103 = 0.0;
for (; (e_54103 < 22.0); (e_54103 = (e_54103 + 1.0))) {
{
Value u_54104 = ({ Value t110730 = get(K_54092, NM(161), SITE(73424)); f62(t110730, 0.9, e_54103, Value(22.0), undefined); });
(void)({ Value t110734 = add(x_54100, Value((((num(get(a2_54098, NM(152), SITE(73425))) * num(u_54104)) * 8.0) * num(m3_54102)))); double t110735 = (num(y_54101) - ((1.0 + ({ double t110731 = (num(u_54104) * 10.0); (t110731 * (1.0 - num(u_54104))); })) * num(m3_54102))); double t110736 = ((0.22 + (num(u_54104) * 1.1)) * num(m3_54102)); Value t110737 = ({ const Value t110732 = K_54092; ({ const Value t110733[] = {get(L3_54097, NM(308), SITE(73426)), G.WHITE5_696, Value(0.6)}; invoke(t110732, NM(269), SITE(73427), t110733, uint32_t(3)); }); }); double t110738 = (0.7 * (1.0 - (num(u_54104) * 0.8))); f70(c2_54095, t110734, Value(t110735), t110736, t110737, Value(t110738), Value(e_54103)); });
}
} }
(void)({ css12_54096; undefined; });
return undefined;
}
// merlons 17701
Value f8064(double a2_54858, double b_54859, double w_54860, Value q2_54861, Value P16_54850, Value T5_54844, double g_54845) { 
{ double e_54862 = 0.0;
for (; (e_54862 <= std::floor(((w_54860 / 2.4) - 0.5))); (e_54862 = (e_54862 + 1.0))) {
(void)({ const Value t113132 = P16_54850; ({ const Value t113133[] = {Value(((a2_54858 + (e_54862 * 2.4)) + 0.2)), Value((b_54859 - 0.1)), Value(1.3), Value(1.5), q2_54861, Value(((num(get(T5_54844, NM(270), SITE(74897))) * g_54845) > 1.2))}; invoke(t113132, NM(84), SITE(74898), t113133, uint32_t(6)); }); });
} }
return undefined;
}
// terrace 18057
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55101 = c[0]; Value r_55102 = c[1]; Value s2_55103 = c[2]; 
double n3_55104 = (5.0 + double(i32((num(({ const Value t113678[] = {Value(2.0)}; call(r_55102, undefined, t113678, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_55105 = double(i32((num(({ const Value t113679[] = {Value(3.0)}; call(r_55102, undefined, t113679, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_55106 = 0.0;
for (; (e_55106 < n3_55104); (e_55106 = (e_55106 + 1.0))) {
{
double a2_55107 = ((e_55106 - (n3_55104 / 2.0)) * 8.4); double h4_55108 = (6.0 + (less(({ const Value t113681[] = {Value(4.0)}; call(r_55102, undefined, t113681, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t113682 = P16_55101; ({ const Value t113683[] = {Value(a2_55107), Value((-1.0)), Value(8.0), Value((h4_55108 + 1.0)), Value(3.6), ({ Value t113685 = G.BRICKS_752; element(t113685, Jmod((q2_55105 + (less(({ const Value t113684[] = {s2_55103, Value(e_55106)}; call(G.hash_260, undefined, t113684, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_483, Value(0.3), Value(0.2)}; invoke(t113682, NM(105), SITE(75214), t113683, uint32_t(9)); }); });
(void)({ const Value t113686 = P16_55101; ({ const Value t113687[] = {Value((a2_55107 + 1.0)), Value(1.4), Value(2.0), Value(((h4_55108 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_55103, Value(e_55106))}; invoke(t113686, NM(289), SITE(75215), t113687, uint32_t(9)); }); });
if (truthy(double(i32(e_55106) & i32(1.0)))) {
(void)({ const Value t113688 = P16_55101; ({ const Value t113689[] = {Value((a2_55107 + 5.6)), Value((h4_55108 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t113688, NM(84), SITE(75216), t113689, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// walk 21262
Value w8301(const Call& c) { (void)c;     Value o_56050 = c[0]; 
return Value((equal(get(o_56050, NM(87), SITE(76485)), TX(2065)) ? 2.0 : 4.0));
}
// blur 22531
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56227 = c[0]; Value n3_56228 = c[1]; Value r_56229 = c[2]; 
if (less(r_56229, Value(1.0), 0)) {
return a2_56227;
}
Value b_56230 = ({ const Value t116063[] = {n3_56228}; construct(global(NM(544), SITE(76599)), t116063, uint32_t(1)); }); double w_56231 = ((2.0 * num(r_56229)) + 1.0);
{ double p_56232 = 0.0;
for (; (p_56232 < 3.0); (p_56232 = (p_56232 + 1.0))) {
{
Value s2_56233 = Value(0.0);
{ double i_56234 = (-num(r_56229));
for (; less(Value(i_56234), r_56229, 2); (i_56234 = (i_56234 + 1.0))) {
(void)(s2_56233 = ({ Value t116067 = s2_56233; add(t116067, element(a2_56227, ({ const Value t116066[] = {Value(i_56234), Value(0.0), Value((num(n3_56228) - 1.0))}; call(G.clamp5_908, undefined, t116066, uint32_t(3)); }))); }));
} }
{ double i_56235 = 0.0;
for (; less(Value(i_56235), n3_56228, 0); (i_56235 = (i_56235 + 1.0))) {
{
(void)({ double t116070 = i_56235; ({ const double t116069 = (num(s2_56233) / w_56231); put(b_56230, Value(t116070), Value(t116069)); t116069; }); });
(void)(s2_56233 = ({ Value t116073 = s2_56233; add(t116073, Value(({ Value t116072 = element(a2_56227, ({ double t116071 = (num(n3_56228) - 1.0); Jmin(t116071, num(add(add(Value(i_56235), r_56229), Value(1.0)))); })); (num(t116072) - num(element(a2_56227, Jmax(0.0, (i_56235 - num(r_56229)))))); }))); }));
}
} }
(void)({ const Value t116074 = a2_56227; ({ const Value t116075[] = {b_56230}; invoke(t116074, NM(206), SITE(76600), t116075, uint32_t(1)); }); });
}
} }
return a2_56227;
}
// of 27736
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value l_56658 = c[0]; Value a2_56659 = c[1]; Value b_56660 = c[2]; 
return element(l_56658, double(i32(({ Value t116924 = ({ const Value t116923[] = {Value(double(i32(num(a2_56659)) | i32(0.0))), Value(53.0), b_56660}; call(G.hash_260, undefined, t116923, uint32_t(3)); }); (num(t116924) * num(lengthOf(l_56658, SITE(77043)))); })) | i32(0.0)));
}
// mind 28924
Value w8524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56815 = c[0]; Value odd3_56816 = c[1]; Value back5_56817 = c[2]; Value town2_56818 = c[3]; 
if (truthy(({ const Value t117328 = ({ const Value t117325 = get(get(self, NM(566), SITE(77331)), NM(2765), SITE(77332)); truthy(t117325) ? t117325 : ({ const Value t117324 = odd3_56816; !truthy(t117324) ? t117324 : get(get(self, NM(566), SITE(77333)), NM(2212), SITE(77334)); }); }); !truthy(t117328) ? t117328 : Value(!truthy(({ const Value t117326 = G.SILENT_1074; ({ const Value t117327[] = {get(o_56815, NM(87), SITE(77335))}; invoke(t117326, NM(58), SITE(77336), t117327, uint32_t(1)); }); }))); }))) {
return ({ const Value t117329 = self; ({ const Value t117330[] = {o_56815, odd3_56816}; invoke(t117329, NM(1026), SITE(77337), t117330, uint32_t(2)); }); });
}
Value q2_56819 = get(self, NM(1194), SITE(77338)); double p_56820 = ({ double t117332 = ({ Value t117331 = (truthy(odd3_56816) ? get(q2_56819, NM(2766), SITE(77339)) : get(q2_56819, NM(796), SITE(77340))); (num(t117331) * (less(get(o_56815, NM(152), SITE(77341)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t117332 * (truthy(town2_56818) ? 0.5 : 1.0)); });
(void)({ const double t117333 = 0.0; set(o_56815, NM(2767), Value(t117333), SITE(77342)); t117333; });
Value r_56821 = ({ const Value t117334 = self; invoke(t117334, NM(1308), SITE(77343), nullptr, uint32_t(0)); });
if (({ Value t117336 = ({ const Value t117335 = self; invoke(t117335, NM(1308), SITE(77344), nullptr, uint32_t(0)); }); less(t117336, Value((truthy(odd3_56816) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t117338 = (0.7 + (0.5 * num(({ const Value t117337 = self; invoke(t117337, NM(1308), SITE(77345), nullptr, uint32_t(0)); })))); set(o_56815, NM(231), Value(t117338), SITE(77346)); t117338; });
}
if ((less(r_56821, Value(p_56820), 1) || ({ Value t117339 = get(get(self, NM(566), SITE(77347)), NM(161), SITE(77348)); less(t117339, get(self, NM(2183), SITE(77349)), 0); }))) {
return undefined;
}
Value how_56822 = ({ const Value t117340[] = {get(q2_56819, NM(2759), SITE(77350)), ({ const Value t117341 = self; invoke(t117341, NM(1308), SITE(77351), nullptr, uint32_t(0)); })}; call(G.pickWay_1083, undefined, t117340, uint32_t(2)); });
if (truthy(({ const Value t117345 = ({ const Value t117343 = back5_56817; !truthy(t117343) ? t117343 : Value(({ Value t117342 = how_56822; equal(t117342, Value(G.TAP_1078)); })); }); !truthy(t117345) ? t117345 : Value(less(({ const Value t117344 = self; invoke(t117344, NM(1308), SITE(77352), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_56822 = Value(G.SHORT4_1079));
}
if (truthy(({ const Value t117346 = self; ({ const Value t117347[] = {o_56815, how_56822, (truthy(odd3_56816) ? (truthy(back5_56817) ? TX(6903) : TX(6904)) : TX(88))}; invoke(t117346, NM(2755), SITE(77353), t117347, uint32_t(3)); }); }))) {
{
(void)({ const double t117348 = 1.0; set(o_56815, NM(2767), Value(t117348), SITE(77354)); t117348; });
(void)({ const Value t117353 = ({ Value t117352 = get(get(self, NM(566), SITE(77355)), NM(161), SITE(77356)); add(t117352, ({ Arr* t117349 = array(2); spread(t117349, ({ const Value t117350 = get(q2_56819, NM(492), SITE(77357)); truthy(t117350) ? t117350 : listed({Value(15.0), Value(90.0)}); })); t117349->push(Value(Jpow(num(({ const Value t117351 = self; invoke(t117351, NM(1308), SITE(77358), nullptr, uint32_t(0)); })), 2.2))); const Value t117349r = call(G.mix3_257, undefined, t117349->a, uint32_t(t117349->n)); keep(t117349); t117349r; })); }); set(self, NM(2183), t117353, SITE(77359)); t117353; });
}
}
return undefined;
}
// function 29934
Value w8618(const Call& c) { (void)c;   const double u_57215 = num(c.fn->held_()[0]);  Value o2_57223 = c[0]; 
(void)({ const double t118408 = Jmax(num(get(o2_57223, NM(118), SITE(78516))), u_57215); set(o2_57223, NM(118), Value(t118408), SITE(78517)); t118408; });
return undefined;
}
// near 30904
Value w8712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57712 = c[0]; 
return Value(({ Value t119542 = add(({ Value t119541 = ({ const Value t119539[] = {o_57712}; call(G.halfOf_1155, undefined, t119539, uint32_t(1)); }); add(t119541, ({ const Value t119540[] = {get(self, NM(566), SITE(79625))}; call(G.halfOf_1155, undefined, t119540, uint32_t(1)); })); }), Value(0.2)); (num(t119542) / G.LANE_264); }));
}
// function 31318
Value w8737(const Call& c) { (void)c;   const Value s2_57888 = c.fn->held_()[0]; const Value me_57892 = c.fn->held_()[1];  Value o_57926 = c[0]; 
return Value(((((less(get(o_57926, NM(152), SITE(80386)), Value(0.0), 1) && !truthy(get(o_57926, NM(557), SITE(80387)))) && less(get(o_57926, NM(78), SITE(80388)), s2_57888, 1)) && ({ Value t120238 = get(o_57926, NM(78), SITE(80389)); less(t120238, add(s2_57888, Value(260.0)), 0); })) && (std::fabs((num(get(o_57926, NM(54), SITE(80390))) - num(me_57892))) < 0.58)));
}
// fits 31742
Value w8781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58136 = c[0]; 
for (Walk t120902(get(self, NM(210), SITE(81026))); t120902.next();) { Value q2_58137 = t120902.now();
if ((((({ Value t120903 = get(q2_58137, NM(152), SITE(81027)); equal(t120903, get(o_58136, NM(152), SITE(81028))); }) && !truthy(get(q2_58137, NM(557), SITE(81029)))) && ((std::fabs(({ Value t120904 = get(q2_58137, NM(54), SITE(81030)); (num(t120904) - num(get(o_58136, NM(54), SITE(81031)))); })) < 0.7) || (std::fabs(({ Value t120906 = ({ const Value t120905 = get(q2_58137, NM(80), SITE(81032)); !t120905.none() ? t120905 : get(q2_58137, NM(54), SITE(81033)); }); (num(t120906) - num(get(o_58136, NM(54), SITE(81034)))); })) < 0.3))) && !truthy(({ const Value t120908 = get(q2_58137, NM(175), SITE(81035)); !truthy(t120908) ? t120908 : Value(({ Value t120907 = get(q2_58137, NM(175), SITE(81036)); equal(t120907, get(o_58136, NM(175), SITE(81037))); })); })))) {
{
double d_58138 = ({ double t120910 = ({ Value t120909 = get(q2_58137, NM(78), SITE(81038)); (num(t120909) - num(get(o_58136, NM(78), SITE(81039)))); }); (t120910 * num(get(o_58136, NM(152), SITE(81040)))); }); double g_58139 = (std::fabs(d_58138) - (num(({ Value t120911 = get(q2_58137, NM(59), SITE(81041)); add(t120911, get(o_58136, NM(59), SITE(81042))); })) / 2.0)); double dv3_58140 = ((d_58138 > 0.0) ? ({ Value t120912 = get(o_58136, NM(194), SITE(81043)); (num(t120912) - num(get(q2_58137, NM(194), SITE(81044)))); }) : ({ Value t120913 = get(q2_58137, NM(194), SITE(81045)); (num(t120913) - num(get(o_58136, NM(194), SITE(81046)))); }));
if ((g_58139 < ((9.0 + (0.5 * ({ Value t120914 = get(o_58136, NM(194), SITE(81047)); Jmin(num(t120914), num(get(q2_58137, NM(194), SITE(81048)))); }))) + ((dv3_58140 > 0.0) ? ((dv3_58140 * dv3_58140) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 32020
Value w8808(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58283 = c[0]; 
return Value((((((less(get(o_58283, NM(152), SITE(81539)), Value(0.0), 1) && !truthy(get(o_58283, NM(557), SITE(81540)))) && less(get(o_58283, NM(54), SITE(81541)), Value(0.6), 0)) && ({ Value t121342 = get(o_58283, NM(78), SITE(81542)); less(t121342, get(self, NM(78), SITE(81543)), 1); })) && ({ Value t121343 = get(self, NM(194), SITE(81544)); less(t121343, add(get(o_58283, NM(194), SITE(81545)), Value(0.5)), 1); })) && (({ double t121346 = ({ Value t121344 = get(o_58283, NM(78), SITE(81546)); (num(t121344) - num(get(self, NM(78), SITE(81547)))); }); (t121346 / ({ Value t121345 = get(self, NM(194), SITE(81548)); (num(t121345) - num(get(o_58283, NM(194), SITE(81549)))); })); }) < 9.0)));
}
// twist 33205
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value t_58666 = c[0]; 
double b_58667 = (num(t_58666) * 6.0);
return made(SHAPE(1458), {Value(0.84), Value((0.05 * num(({ const Value t122668[] = {Value(b_58667)}; call(G.sin2_1211, undefined, t122668, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t122669[] = {Value(b_58667)}; call(G.sin2_1211, undefined, t122669, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t122670[] = {Value(b_58667)}; call(G.sin2_1211, undefined, t122670, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t122671[] = {Value(b_58667)}; call(G.sin2_1211, undefined, t122671, uint32_t(1)); })))))})})});
}
// ohno 33232
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value t_58685 = c[0]; 
return made(SHAPE(1456), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t122717[] = {Value((num(t_58685) * 2.5))}; call(G.sin2_1211, undefined, t122717, uint32_t(1)); }))))), Value((-0.1))});
}
// fill 33253
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value t_58698 = c[0]; 
return made(SHAPE(1469), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t122732[] = {Value((num(t_58698) * 0.5))}; call(G.sin2_1211, undefined, t122732, uint32_t(1)); }))))});
}
// juggle 33289
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value t_58725 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t122772[] = {Value((num(t_58725) * 9.0))}; call(G.sin2_1211, undefined, t122772, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t122773[] = {Value((num(t_58725) * 9.0))}; call(G.sin2_1211, undefined, t122773, uint32_t(1)); })))))}), Value((-0.3))});
}
// build2 34478
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58871 = c[0]; 
if (truthy(get(q2_58871, NM(1254), SITE(83168)))) {
return q2_58871;
}
(void)({ const Value t123011 = ({ const Value t123009[] = {({ const Value t123010[] = {get(q2_58871, NM(6), SITE(83169)), Value(0.55)}; call(G.smooth_1248, undefined, t123010, uint32_t(2)); })}; call(G.P6_1249, undefined, t123009, uint32_t(1)); }); set(q2_58871, NM(648), t123011, SITE(83170)); t123011; });
if (truthy(get(q2_58871, NM(933), SITE(83171)))) {
{
Value l_58872 = Value(array()); Value n3_58873 = lengthOf(get(q2_58871, NM(6), SITE(83172)), SITE(83173));
{ double i_58875 = 0.0;
for (; less(Value(i_58875), n3_58873, 0); (i_58875 = (i_58875 + 1.0))) {
{
Value a2_58876 = ({ Value t123013 = get(q2_58871, NM(6), SITE(83174)); element(t123013, i_58875); }); Value b_58877 = ({ Value t123014 = get(q2_58871, NM(6), SITE(83175)); element(t123014, Jmod((i_58875 + 1.0), num(n3_58873))); }); Value d_58878 = ({ const Value t123015[] = {Value(({ Value t123016 = element(b_58877, 0.0); (num(t123016) - num(element(a2_58876, 0.0))); })), Value(({ Value t123017 = element(b_58877, 1.0); (num(t123017) - num(element(a2_58876, 1.0))); }))}; call(G.hypot3_1240, undefined, t123015, uint32_t(2)); }); Value k_58879 = ({ const Value t123018[] = {Value(1.0), Value(Jround((num(d_58878) / (0.115 / (less(get(q2_58871, NM(933), SITE(83176)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_1236, undefined, t123018, uint32_t(2)); });
{ double e_58880 = 0.0;
for (; less(Value(e_58880), k_58879, 0); (e_58880 = (e_58880 + 1.0))) {
(void)({ const Value t123020 = l_58872; ({ const Value t123021[] = {listed({({ const Value t123022[] = {element(a2_58876, 0.0), element(b_58877, 0.0), Value((e_58880 / num(k_58879)))}; call(G.mix3_257, undefined, t123022, uint32_t(3)); }), ({ const Value t123023[] = {element(a2_58876, 1.0), element(b_58877, 1.0), Value((e_58880 / num(k_58879)))}; call(G.mix3_257, undefined, t123023, uint32_t(3)); })})}; invoke(t123020, NM(2), SITE(83177), t123021, uint32_t(1)); }); });
} }
}
} }
Value s2_58874 = glue({TX(278), ({ const Value t123024 = element(element(l_58872, 0.0), 0.0); ({ const Value t123025[] = {Value(3.0)}; invoke(t123024, NM(201), SITE(83178), t123025, uint32_t(1)); }); }), TX(249), ({ const Value t123026 = element(element(l_58872, 0.0), 1.0); ({ const Value t123027[] = {Value(3.0)}; invoke(t123026, NM(201), SITE(83179), t123027, uint32_t(1)); }); })});
{ double i_58881 = 0.0;
for (; ({ double t123029 = i_58881; less(Value(t123029), lengthOf(l_58872, SITE(83180)), 0); }); (i_58881 = (i_58881 + 1.0))) {
{
Value a2_58882 = element(l_58872, i_58881); Value b_58883 = element(l_58872, ({ double t123030 = (i_58881 + 1.0); Jmod(t123030, num(lengthOf(l_58872, SITE(83181)))); })); double r_58884 = (num(({ const Value t123031[] = {Value(({ Value t123032 = element(b_58883, 0.0); (num(t123032) - num(element(a2_58882, 0.0))); })), Value(({ Value t123033 = element(b_58883, 1.0); (num(t123033) - num(element(a2_58882, 1.0))); }))}; call(G.hypot3_1240, undefined, t123031, uint32_t(2)); })) * 0.62);
(void)(s2_58874 = ({ Value t123042 = s2_58874; add(t123042, glue({TX(6945), ({ const Value t123034 = Value(r_58884); ({ const Value t123035[] = {Value(3.0)}; invoke(t123034, NM(201), SITE(83182), t123035, uint32_t(1)); }); }), TX(249), ({ const Value t123036 = Value(r_58884); ({ const Value t123037[] = {Value(3.0)}; invoke(t123036, NM(201), SITE(83183), t123037, uint32_t(1)); }); }), TX(6946), ({ const Value t123038 = element(b_58883, 0.0); ({ const Value t123039[] = {Value(3.0)}; invoke(t123038, NM(201), SITE(83184), t123039, uint32_t(1)); }); }), TX(249), ({ const Value t123040 = element(b_58883, 1.0); ({ const Value t123041[] = {Value(3.0)}; invoke(t123040, NM(201), SITE(83185), t123041, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t123044 = ({ const Value t123043[] = {add(s2_58874, TX(3780))}; call(G.P6_1249, undefined, t123043, uint32_t(1)); }); set(q2_58871, NM(648), t123044, SITE(83186)); t123044; });
}
}
(void)({ const Value t123047 = ({ const Value t123045[] = {({ const Value t123046[] = {get(q2_58871, NM(210), SITE(83187)), Value(0.55)}; call(G.smooth_1248, undefined, t123046, uint32_t(2)); })}; call(G.P6_1249, undefined, t123045, uint32_t(1)); }); set(q2_58871, NM(227), t123047, SITE(83188)); t123047; });
return ({ ({ const bool t123048 = true; set(q2_58871, NM(1254), Value(t123048), SITE(83189)); t123048; }); (q2_58871); });
}
// meal 42725
Value w9304(const Call& c) { (void)c;     Value t126864 = c[0]; if (t126864.undef()) t126864 = Value(object()); Value o_60163 = t126864; 
return Value(function(w9305, "", 1, {o_60163}, 0));
}
// function 44374
static Sleeper g9341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60263 = c[0]; 
Value a2_60264 = ({ const Value t127381 = S37_60263; ({ const Value t127382[] = {TX(1025), TX(13)}; invoke(t127381, NM(1067), SITE(86358), t127382, uint32_t(2)); }); }); Value b_60265 = ({ const Value t127383 = S37_60263; ({ const Value t127384[] = {TX(1025), TX(9)}; invoke(t127383, NM(1067), SITE(86359), t127384, uint32_t(2)); }); }); Value d_60266 = ({ const Value t127385 = S37_60263; ({ const Value t127386[] = {({ const Value t127387[] = {S37_60263}; call(G.breed_1515, undefined, t127387, uint32_t(1)); }), a2_60264}; invoke(t127385, NM(1068), SITE(86360), t127386, uint32_t(2)); }); }); Value e_60267 = ({ const Value t127388 = S37_60263; ({ const Value t127389[] = {({ const Value t127390[] = {S37_60263}; call(G.breed_1515, undefined, t127390, uint32_t(1)); }), b_60265}; invoke(t127388, NM(1068), SITE(86361), t127389, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127391 = S37_60263; ({ const Value t127392[] = {({ const Value t127393 = a2_60264; ({ const Value t127394[] = {Value((num(get(S37_60263, NM(7), SITE(86362))) - 1.4)), get(S37_60263, NM(146), SITE(86363))}; invoke(t127393, NM(1065), SITE(86364), t127394, uint32_t(2)); }); }), ({ const Value t127395 = b_60265; ({ const Value t127396[] = {add(get(S37_60263, NM(7), SITE(86365)), Value(1.4)), get(S37_60263, NM(146), SITE(86366))}; invoke(t127395, NM(1065), SITE(86367), t127396, uint32_t(2)); }); })}; invoke(t127391, NM(305), SITE(86368), t127392, uint32_t(2)); }); })});
(void)({ const bool t127398 = ({ const bool t127397 = true; set(e_60267, NM(1070), Value(t127397), SITE(86369)); t127397; }); set(d_60266, NM(1070), Value(t127398), SITE(86370)); t127398; });
Value D10_60268 = add(({ const Value t127399 = S37_60263; ({ const Value t127400[] = {d_60266}; invoke(t127399, NM(376), SITE(86371), t127400, uint32_t(1)); }); }), Value(0.08)); Value F7_60269 = add(({ const Value t127401 = S37_60263; ({ const Value t127402[] = {e_60267}; invoke(t127401, NM(376), SITE(86372), t127402, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t127403 = S37_60263; ({ const Value t127404[] = {({ const Value t127405 = d_60266; ({ const Value t127406[] = {Value((num(get(S37_60263, NM(7), SITE(86373))) - num(D10_60268))), Value((num(get(S37_60263, NM(146), SITE(86374))) - 0.5))}; invoke(t127405, NM(1065), SITE(86375), t127406, uint32_t(2)); }); }), ({ const Value t127407 = e_60267; ({ const Value t127408[] = {add(get(S37_60263, NM(7), SITE(86376)), F7_60269), Value((num(get(S37_60263, NM(146), SITE(86377))) - 0.5))}; invoke(t127407, NM(1065), SITE(86378), t127408, uint32_t(2)); }); })}; invoke(t127403, NM(305), SITE(86379), t127404, uint32_t(2)); }); })});
(void)({ const double t127409 = 1.0; set(d_60266, NM(152), Value(t127409), SITE(86380)); t127409; });
(void)({ const double t127410 = (-1.0); set(e_60267, NM(152), Value(t127410), SITE(86381)); t127410; });
(void)({ const double t127412 = ({ const double t127411 = 0.4; set(e_60267, NM(919), Value(t127411), SITE(86382)); t127411; }); set(d_60266, NM(919), Value(t127412), SITE(86383)); t127412; });
(void)({ const Value t127413[] = {S37_60263, d_60266, Value((-22.0))}; call(G.bark_1516, undefined, t127413, uint32_t(3)); });
Value q2_60270 = ({ const Value t127414 = S37_60263; ({ const Value t127415[] = {({ const Value t127416[] = {S37_60263, a2_60264, b_60265, ({ const Value t127417 = S37_60263; ({ const Value t127418[] = {Value(9.0), Value(18.0)}; invoke(t127417, NM(153), SITE(86384), t127418, uint32_t(2)); }); })}; call(G.chat_6656, undefined, t127416, uint32_t(4)); })}; invoke(t127414, NM(348), SITE(86385), t127415, uint32_t(1)); }); });
{ double i_60271 = 0.0;
for (; (i_60271 < 3.0); (i_60271 = (i_60271 + 1.0))) {
{
(void)(co_await Each{({ const Value t127420 = S37_60263; ({ const Value t127421[] = {({ const Value t127422 = S37_60263; ({ const Value t127423[] = {Value(1.0), Value(3.0)}; invoke(t127422, NM(153), SITE(86386), t127423, uint32_t(2)); }); })}; invoke(t127420, NM(1004), SITE(86387), t127421, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t127424 = S37_60263; ({ const Value t127425[] = {({ const Value t127426 = d_60266; ({ const Value t127427[] = {({ Value t127428 = get(S37_60263, NM(7), SITE(86388)); add(t127428, (truthy(double(i32(i_60271) & i32(1.0))) ? Value((-num(D10_60268))) : D10_60268)); }), Value((num(get(S37_60263, NM(146), SITE(86389))) - 0.5))}; invoke(t127426, NM(1065), SITE(86390), t127427, uint32_t(2)); }); }), ({ const Value t127429 = e_60267; ({ const Value t127430[] = {({ Value t127431 = get(S37_60263, NM(7), SITE(86391)); add(t127431, (truthy(double(i32(i_60271) & i32(1.0))) ? F7_60269 : Value((-num(F7_60269))))); }), Value((num(get(S37_60263, NM(146), SITE(86392))) - 0.9))}; invoke(t127429, NM(1065), SITE(86393), t127430, uint32_t(2)); }); })}; invoke(t127424, NM(305), SITE(86394), t127425, uint32_t(2)); }); })});
(void)({ const double t127433 = (({ Value t127432 = get(d_60266, NM(7), SITE(86395)); less(t127432, get(e_60267, NM(7), SITE(86396)), 0); }) ? 1.0 : (-1.0)); set(d_60266, NM(152), Value(t127433), SITE(86397)); t127433; });
(void)({ const double t127434 = (-num(get(d_60266, NM(152), SITE(86398)))); set(e_60267, NM(152), Value(t127434), SITE(86399)); t127434; });
}
} }
(void)(co_await Each{({ const Value t127435 = S37_60263; ({ const Value t127436[] = {Value(function(w9342, "", 0, {q2_60270}, 2))}; invoke(t127435, NM(1080), SITE(86400), t127436, uint32_t(1)); }); })});
(void)({ const double t127438 = ({ const double t127437 = 0.0; set(e_60267, NM(919), Value(t127437), SITE(86401)); t127437; }); set(d_60266, NM(919), Value(t127438), SITE(86402)); t127438; });
(void)({ const bool t127440 = ({ const bool t127439 = false; set(e_60267, NM(1070), Value(t127439), SITE(86403)); t127439; }); set(d_60266, NM(1070), Value(t127440), SITE(86404)); t127440; });
(void)(co_await Each{({ const Value t127441 = S37_60263; ({ const Value t127442[] = {({ const Value t127443 = a2_60264; ({ const Value t127444[] = {Value(1.0)}; invoke(t127443, NM(585), SITE(86405), t127444, uint32_t(1)); }); }), ({ const Value t127445 = b_60265; ({ const Value t127446[] = {Value((-1.0))}; invoke(t127445, NM(585), SITE(86406), t127446, uint32_t(1)); }); })}; invoke(t127441, NM(305), SITE(86407), t127442, uint32_t(2)); }); })});
co_return undefined;
}
Value w9341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45184
static Sleeper g9419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60483 = c[0]; 
Value s2_60484 = ({ const Value t129048 = S37_60483; ({ const Value t129049[] = {TX(13), TX(9)}; invoke(t129048, NM(1066), SITE(87528), t129049, uint32_t(2)); }); }); Value a2_60485 = ({ const Value t129050 = S37_60483; ({ const Value t129051[] = {({ const Value t129052 = S37_60483; ({ const Value t129053[] = {TX(1262), TX(1236), TX(1013)}; invoke(t129052, NM(1066), SITE(87529), t129053, uint32_t(3)); }); }), s2_60484}; invoke(t129050, NM(1067), SITE(87530), t129051, uint32_t(2)); }); });
(void)({ const Value t129054 = TX(201); set(a2_60485, NM(58), t129054, SITE(87531)); t129054; });
(void)({ const Value t129057 = ({ const Value t129055 = S37_60483; ({ const Value t129056[] = {TX(1205), TX(101), TX(7011)}; invoke(t129055, NM(1066), SITE(87532), t129056, uint32_t(3)); }); }); set(a2_60485, NM(177), t129057, SITE(87533)); t129057; });
(void)(co_await Each{({ const Value t129058 = a2_60485; ({ const Value t129059[] = {get(S37_60483, NM(7), SITE(87534)), get(S37_60483, NM(146), SITE(87535))}; invoke(t129058, NM(1065), SITE(87536), t129059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129060 = a2_60485; ({ const Value t129061[] = {TX(86), Value(6.0), made(SHAPE(140), {TX(86)})}; invoke(t129060, NM(1069), SITE(87537), t129061, uint32_t(3)); }); })});
if (truthy(({ const Value t129062 = S37_60483; ({ const Value t129063[] = {Value(0.3)}; invoke(t129062, NM(259), SITE(87538), t129063, uint32_t(1)); }); }))) {
{
Value c2_60486 = ({ const Value t129064 = S37_60483; ({ const Value t129065[] = {TX(201), add(get(S37_60483, NM(7), SITE(87539)), Value(0.4)), get(S37_60483, NM(146), SITE(87540))}; invoke(t129064, NM(688), SITE(87541), t129065, uint32_t(3)); }); });
(void)({ const Value t129066 = S37_60483; ({ const Value t129067[] = {TX(1333), Value((-18.0)), c2_60486}; invoke(t129066, NM(1051), SITE(87542), t129067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t129068 = a2_60485; ({ const Value t129069[] = {TX(1276), Value(1.6), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t129068, NM(1069), SITE(87543), t129069, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129070 = a2_60485; ({ const Value t129071[] = {TX(1129), Value(4.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t129070, NM(1069), SITE(87544), t129071, uint32_t(3)); }); })});
(void)({ const bool t129072 = true; set(c2_60486, NM(1073), Value(t129072), SITE(87545)); t129072; });
}
}
(void)(co_await Each{({ const Value t129073 = a2_60485; ({ const Value t129074[] = {Value((equal(s2_60484, TX(13)) ? 1.0 : (-1.0)))}; invoke(t129073, NM(585), SITE(87546), t129074, uint32_t(1)); }); })});
co_return undefined;
}
Value w9419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 46176
Value w9453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1018), SITE(87907)), NM(1074), SITE(87908));
}
// function 46911
Value w9582(const Call& c) { (void)c;   const Value K_61038 = c.fn->held_()[0]; const Value a2_61036 = c.fn->held_()[1]; const Value X_61039 = c.fn->held_()[2]; const double m3_61040 = num(c.fn->held_()[3]);   
return ({ Value t130739 = ({ const Value t130731 = K_61038; ({ const Value t130732[] = {X_61039, get(a2_61036, NM(146), SITE(89066))}; invoke(t130731, NM(328), SITE(89067), t130732, uint32_t(2)); }); }); f1748(K_61038, a2_61036, t130739, ({ const Value t130733 = K_61038; ({ const Value t130734[] = {({ Value t130738 = ({ const Value t130735 = get(K_61038, NM(157), SITE(89068)); ({ const Value t130736[] = {X_61039}; invoke(t130735, NM(42), SITE(89069), t130736, uint32_t(1)); }); }); add(t130738, ({ const Value t130737 = get(a2_61036, NM(668), SITE(89070)); truthy(t130737) ? t130737 : Value(0.0); })); }), get(a2_61036, NM(146), SITE(89071))}; invoke(t130733, NM(329), SITE(89072), t130734, uint32_t(2)); }); }), m3_61040); });
}
// saucer 47418
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value K_61590 = c[0]; Value a2_61591 = c[1]; Value x_61592 = c[2]; Value y_61593 = c[3]; Value m3_61594 = c[4]; 
Value P16_61595 = ({ const Value t131541[] = {K_61590, a2_61591, x_61592, y_61593, m3_61594}; call(G.pen2_1573, undefined, t131541, uint32_t(5)); });
(void)({ const Value t131542 = P16_61595; ({ const Value t131543[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t131544 = K_61590; ({ const Value t131545[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t131544, NM(268), SITE(89510), t131545, uint32_t(2)); }); })}; invoke(t131542, NM(283), SITE(89511), t131543, uint32_t(5)); }); });
(void)({ const Value t131546 = P16_61595; ({ const Value t131547[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t131548 = K_61590; ({ const Value t131549[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t131548, NM(268), SITE(89512), t131549, uint32_t(2)); }); })}; invoke(t131546, NM(283), SITE(89513), t131547, uint32_t(5)); }); });
{ double i_61596 = 0.0;
for (; (i_61596 < 6.0); (i_61596 = (i_61596 + 1.0))) {
(void)({ const Value t131551 = P16_61595; ({ const Value t131552[] = {Value(((-1.7) + (i_61596 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t131553 = K_61590; ({ const Value t131554[] = {(({ double t131555 = Jmod(std::floor((num(get(K_61590, NM(161), SITE(89514))) * 6.0)), 6.0); (t131555 == i_61596); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t131553, NM(268), SITE(89515), t131554, uint32_t(2)); }); })}; invoke(t131551, NM(283), SITE(89516), t131552, uint32_t(5)); }); });
} }
return undefined;
}
// ready3 48212
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61762 = c[0]; 
if (truthy(get(q2_61762, NM(1254), SITE(90021)))) {
return q2_61762;
}
if (equal(Value(kindOf(get(q2_61762, NM(942), SITE(90022)))), TX(130))) {
(void)({ const Value t132237 = ({ const Value t132235 = ({ const Value t132233 = ({ const Value t132231 = get(q2_61762, NM(942), SITE(90023)); ({ const Value t132232[] = {regex(TX(6886), "g")}; invoke(t132231, NM(602), SITE(90024), t132232, uint32_t(1)); }); }); ({ const Value t132234[] = {Value(0.0), Value(2.0)}; invoke(t132233, NM(237), SITE(90025), t132234, uint32_t(2)); }); }); ({ const Value t132236[] = {global(NM(601), SITE(90026))}; invoke(t132235, NM(16), SITE(90027), t132236, uint32_t(1)); }); }); set(q2_61762, NM(1146), t132237, SITE(90028)); t132237; });
}
for (Walk t132238(listed({TX(264), TX(867), TX(7091), TX(7092), TX(665), TX(6948), TX(7093), TX(7094), TX(7095), TX(1857), TX(7096), TX(7097)})); t132238.next();) { Value k_61763 = t132238.now();
if (equal(Value(kindOf(element(q2_61762, k_61763))), TX(130))) {
(void)({ const Value t132240 = ({ const Value t132239[] = {element(q2_61762, k_61763)}; call(G.P10_1585, undefined, t132239, uint32_t(1)); }); put(q2_61762, k_61763, t132240); t132240; });
}
}
if (truthy(get(q2_61762, NM(935), SITE(90029)))) {
(void)({ const Value t132242 = listed({({ const Value t132241[] = {element(get(q2_61762, NM(935), SITE(90030)), 0.0)}; call(G.P10_1585, undefined, t132241, uint32_t(1)); }), element(get(q2_61762, NM(935), SITE(90031)), 1.0)}); set(q2_61762, NM(935), t132242, SITE(90032)); t132242; });
}
if (truthy(get(q2_61762, NM(1154), SITE(90033)))) {
(void)({ const Value t132245 = ({ const Value t132243 = get(q2_61762, NM(1154), SITE(90034)); ({ const Value t132244[] = {Value(function(w9693, "", 1, {}, 2))}; invoke(t132243, NM(16), SITE(90035), t132244, uint32_t(1)); }); }); set(q2_61762, NM(1154), t132245, SITE(90036)); t132245; });
}
(void)({ const bool t132246 = true; set(q2_61762, NM(1254), Value(t132246), SITE(90037)); t132246; });
return q2_61762;
}
// h4 48649
Value f9706(double e2_61819, double j_61820, Value w_61807, Value p_61806) { Globals& G = *now_; if (missing(j_61820)) j_61820 = 0.0; 
return ({ const Value t132338[] = {get(w_61807, NM(144), SITE(90134)), Value((1950.0 + e2_61819)), get(p_61806, NM(153), SITE(90135)), Value(j_61820)}; call(G.hash_260, undefined, t132338, uint32_t(4)); });
}
// clamp 49034
Value w9755(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1776;
}
// pan 49060
Value w9781(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1840;
}
// bumps 49623
Value w9907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62457 = c[0]; Value b_62458 = c[1]; 
Value out10_62459 = Value(array());
{ Box* j_62460 = box(({ const Value t133538[] = {Value((num(a2_62457) / G.CELL7_1613))}; call(G.floor4_1618, undefined, t133538, uint32_t(1)); }));
for (bool t133537 = false;; t133537 = true) { if (t133537) { j_62460 = box(j_62460->v); (j_62460->v = Value((num(j_62460->v) + 1.0)));
 } if (!less(Value(({ Value t133539 = j_62460->v; (num(t133539) * G.CELL7_1613); })), b_62458, 0)) break;
for (Walk t133540(({ const Value t133541 = self; ({ const Value t133542[] = {get(self, NM(648), SITE(90807)), j_62460->v, Value(function(w9908, "", 0, {Value(reinterpret_cast<uint64_t>(j_62460), 0), self}, 2)), Value(200.0)}; invoke(t133541, NM(677), SITE(90808), t133542, uint32_t(4)); }); })); t133540.next();) { Value s2_62468 = t133540.now();
if (((less(s2_62468, a2_62457, 3) && less(s2_62468, b_62458, 0)) && (!truthy(lengthOf(out10_62459, SITE(90809))) || ((num(s2_62468) - num(({ const Value t133543 = out10_62459; ({ const Value t133544[] = {Value((-1.0))}; invoke(t133543, NM(54), SITE(90810), t133544, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t133545 = out10_62459; ({ const Value t133546[] = {s2_62468}; invoke(t133545, NM(2), SITE(90811), t133546, uint32_t(1)); }); });
}
}
} }
return out10_62459;
}
// fog 50173
Value w9955(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62887 = c[0]; Value seed2_62888 = c[1]; Value ph_62889 = c[2]; 
Value s2_62890 = ({ const Value t134110[] = {seed2_62888, Value(5.0)}; call(G.hash_260, undefined, t134110, uint32_t(2)); }); Value s22_62891 = ({ const Value t134111[] = {seed2_62888, Value(6.0)}; call(G.hash_260, undefined, t134111, uint32_t(2)); });
return Value(function(w9956, "", 2, {s2_62890, ph_62889, s22_62891, W9_62887}, 2));
}
// function 53524
Value w10175(const Call& c) { (void)c;   const double w_64173 = num(c.fn->held_()[0]);  Value q2_64175 = c[0]; 
return Value((num(q2_64175) - w_64173));
}
// function 53534
Value w10177(const Call& c) { (void)c;     Value a2_64181 = c[0]; Value b_64182 = c[1]; 
return add(a2_64181, b_64182);
}
// boxstand 54415
Value w10246(const Call& c) { (void)c;     Value p_64998 = c[0]; Value h4_64999 = c[1]; 
(void)({ const Value t139090 = p_64998; ({ const Value t139091[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_64999}), listed({Value((-0.17)), h4_64999})}), TX(7155)}; invoke(t139090, NM(259), SITE(94972), t139091, uint32_t(2)); }); });
(void)({ const Value t139092 = p_64998; ({ const Value t139093[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_64999) - 0.07))}), listed({Value((-0.1)), Value((num(h4_64999) - 0.07))})}), TX(7156), Value(0.0)}; invoke(t139092, NM(259), SITE(94973), t139093, uint32_t(3)); }); });
(void)({ const Value t139094 = p_64998; ({ const Value t139095[] = {Value((-0.19)), Value((num(h4_64999) - 0.025)), Value(0.38), Value(0.025), TX(552), Value(1.0), Value(0.008)}; invoke(t139094, NM(165), SITE(94974), t139095, uint32_t(7)); }); });
return undefined;
}
// bolts 55042
Value w10327(const Call& c) { (void)c;     Value p_65240 = c[0]; Value l_65241 = c[1]; Value r_65242 = c[2]; 
return ({ const Value t139947 = l_65241; ({ const Value t139948[] = {Value(function(w10328, "", 2, {p_65240, r_65242}, 2))}; invoke(t139947, NM(21), SITE(95439), t139948, uint32_t(1)); }); });
}
// ridge2 55336
Value w10360(const Call& c) { (void)c;     Value p_65345 = c[0]; Value a2_65346 = c[1]; Value b_65347 = c[2]; Value t140148 = c[3]; if (t140148.undef()) t140148 = Value(0.0); Value t_65348 = t140148; 
{ Value x_65349 = a2_65346; double n3_65350 = 0.0;
for (; less(x_65349, b_65347, 0); (void)(x_65349 = add(x_65349, Value(0.3))), (n3_65350 = (n3_65350 + 1.0))) {
{
(void)({ const Value t140150 = p_65345; ({ const Value t140151[] = {glue({TX(278), Value((num(x_65349) - 0.2)), TX(4004), x_65349, TX(249), Value((0.1 + (0.03 * std::sin((n3_65350 * 5.0))))), TX(249), add(x_65349, Value(0.2)), TX(7381)}), (truthy(double(i32(n3_65350) & i32(1.0))) ? TX(7360) : TX(7382)), Value(0.0)}; invoke(t140150, NM(253), SITE(95559), t140151, uint32_t(3)); }); });
if (truthy(Jmod(n3_65350, 3.0))) {
for (Walk t140152(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t140152.next();) { Value d_65351 = t140152.now();
(void)({ const Value t140153 = p_65345; ({ const Value t140154[] = {add(x_65349, d_65351), Value((0.06 + (0.02 * std::sin(({ double t140155 = n3_65350; (t140155 + (num(d_65351) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t140157 = listed({TX(7318), TX(4436), TX(7363)}); element(t140157, Jmod(({ double t140156 = n3_65350; (t140156 + (less(d_65351, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7383), Value(0.006)}; invoke(t140153, NM(252), SITE(95560), t140154, uint32_t(7)); }); });
}
} else {
(void)({ const Value t140158 = p_65345; ({ const Value t140159[] = {x_65349, Value(0.02), Value(function(w10361, "", 1, {}, 2))}; invoke(t140158, NM(463), SITE(95561), t140159, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// clamp11 56071
Value w10409(const Call& c) { (void)c;     Value x_65583 = c[0]; Value t140639 = c[1]; if (t140639.undef()) t140639 = Value(0.0); Value a2_65584 = t140639; Value t140640 = c[2]; if (t140640.undef()) t140640 = Value(1.0); Value b_65585 = t140640; 
return (less(x_65583, a2_65584, 0) ? a2_65584 : (less(x_65583, b_65585, 1) ? b_65585 : x_65583));
}
// function 56822
Value w10436(const Call& c) { Globals& G = *now_; (void)c;      
Value i_65739 = ({ const Value t140852 = G.SE_1907; ({ const Value t140853[] = {Value(G.NOON_1937)}; invoke(t140852, NM(388), SITE(96000), t140853, uint32_t(1)); }); }); double j_65740 = (num(i_65739) * 3.0);
return listed({element(G.LUX_1913, (j_65740 + 1.0)), element(G.LUX_1913, (j_65740 + 2.0)), ({ Value t140854 = G.SUN_1912; element(t140854, ((num(i_65739) * 12.0) + 1.0)); }), ({ Value t140855 = G.SUN_1912; element(t140855, ((num(i_65739) * 12.0) + 2.0)); })});
}
// warm5 64579
Value w10720(const Call& c) { (void)c;     Value e_67391 = c[0]; 
return Value(less(get(e_67391, NM(363), SITE(98400)), Value(0.25), 0));
}
// function 65515
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value e_67763 = c[0]; 
return ({ const Value t145486 = ({ const Value t145485[] = {e_67763}; call(G.open4_2162, undefined, t145485, uint32_t(1)); }); !truthy(t145486) ? t145486 : Value(less(get(get(e_67763, NM(158), SITE(98856)), NM(42), SITE(98857)), Value(1450.0), 1)); });
}
// function 65857
Value w10854(const Call& c) { (void)c;   const Value f3_67912 = c.fn->held_()[0];  Value __67913 = c[0]; Value i_67914 = c[1]; 
return ({ const Value t145848[] = {add(i_67914, Value(1.0))}; call(f3_67912, undefined, t145848, uint32_t(1)); });
}
// function 66746
Value w10909(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68238 = c.fn->held_()[0]; const Value K_68237 = c.fn->held_()[1]; const Value P16_68241 = c.fn->held_()[2]; const Value T5_68239 = c.fn->held_()[3]; const Value L3_68244 = c.fn->held_()[4];   
double f3_68265 = (1.0 + (0.3 * num(({ const Value t146847[] = {Value(3.0), get(i_68238, NM(144), SITE(99610)), Value((num(get(K_68237, NM(161), SITE(99611))) * 6.0))}; call(G.noise_261, undefined, t146847, uint32_t(3)); }))));
(void)({ const Value t146848[] = {K_68237, ({ const Value t146849 = P16_68241; ({ const Value t146850[] = {Value((-7.0))}; invoke(t146849, NM(122), SITE(99612), t146850, uint32_t(1)); }); }), ({ const Value t146851 = P16_68241; ({ const Value t146852[] = {Value(0.6)}; invoke(t146851, NM(276), SITE(99613), t146852, uint32_t(1)); }); }), Value(((6.0 * num(get(T5_68239, NM(270), SITE(99614)))) * f3_68265)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_68244, NM(230), SITE(99615)))))}; call(G.glow2_2185, undefined, t146848, uint32_t(6)); });
(void)({ const Value t146853 = P16_68241; ({ const Value t146854[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_68265))}), listed({Value((-7.0)), Value((1.1 * f3_68265))}), listed({Value((-6.8)), Value((0.6 * f3_68265))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t146855 = K_68237; ({ const Value t146856[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t146855, NM(268), SITE(99616), t146856, uint32_t(2)); }); }), Value(false)}; invoke(t146853, NM(280), SITE(99617), t146854, uint32_t(3)); }); });
(void)({ const Value t146857[] = {K_68237, i_68238, Value((-9.0)), Value((num(get(i_68238, NM(146), SITE(99618))) - 1.0)), Value((31.0 + Jmod(num(get(i_68238, NM(144), SITE(99619))), 60.0))), made(SHAPE(1349), {TX(1214), TX(2072)})}; call(G.people2_2218, undefined, t146857, uint32_t(6)); });
(void)({ const Value t146858[] = {K_68237, i_68238, Value((-5.0)), Value((num(get(i_68238, NM(146), SITE(99620))) - 1.0)), Value((32.0 + Jmod(num(get(i_68238, NM(144), SITE(99621))), 60.0))), made(SHAPE(1301), {TX(1214), TX(2072), Value((-1.0))})}; call(G.people2_2218, undefined, t146858, uint32_t(6)); });
return undefined;
}
// shoetree 67232
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value K_68623 = c[0]; Value q2_68624 = c[1]; Value T5_68625 = c[2]; 
Value P16_68626 = ({ const Value t148021[] = {K_68623, q2_68624, T5_68625}; call(G.straight_2221, undefined, t148021, uint32_t(3)); }); const Value t148022 = K_68623; needObject(t148022); Value c2_68627 = get(t148022, NM(167), SITE(100453)); Value wood4_68628 = ({ const Value t148023 = T5_68625; ({ const Value t148024[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t148023, NM(188), SITE(100454), t148024, uint32_t(1)); }); });
(void)({ const Value t148025 = T5_68625; ({ const Value t148026[] = {get(T5_68625, NM(7), SITE(100455)), get(T5_68625, NM(8), SITE(100456)), Value(3.4)}; invoke(t148025, NM(346), SITE(100457), t148026, uint32_t(3)); }); });
Value B13_68629 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t148027 = TX(109); set(c2_68627, NM(184), t148027, SITE(100458)); t148027; });
(void)({ const Value t148028 = P16_68626; ({ const Value t148029[] = {listed({({ const Value t148030 = element(B13_68629, 0.0); ({ const Value t148031[] = {Value(0.0), Value(3.0)}; invoke(t148030, NM(237), SITE(100459), t148031, uint32_t(2)); }); })}), wood4_68628, Value(Jmax(3.0, (0.5 * num(get(T5_68625, NM(270), SITE(100460))))))}; invoke(t148028, NM(281), SITE(100461), t148029, uint32_t(3)); }); });
(void)({ const Value t148032 = P16_68626; ({ const Value t148033[] = {B13_68629, wood4_68628, Value(Jmax(1.5, (0.16 * num(get(T5_68625, NM(270), SITE(100462))))))}; invoke(t148032, NM(281), SITE(100463), t148033, uint32_t(3)); }); });
(void)({ const Value t148034 = TX(338); set(c2_68627, NM(184), t148034, SITE(100464)); t148034; });
{ double j_68630 = 0.0;
for (; (j_68630 < 34.0); (j_68630 = (j_68630 + 1.0))) {
{
Value b_68631 = element(B13_68629, Jmod(j_68630, 7.0)); double e_68632 = double(i32((1.0 + ({ Value t148038 = ({ const Value t148036 = T5_68625; ({ const Value t148037[] = {Value((10.0 + j_68630))}; invoke(t148036, NM(165), SITE(100465), t148037, uint32_t(1)); }); }); (num(t148038) * (num(lengthOf(b_68631, SITE(100466))) - 1.0)); }))) | i32(0.0)); Value u_68633 = ({ const Value t148039 = T5_68625; ({ const Value t148040[] = {Value((50.0 + j_68630))}; invoke(t148039, NM(165), SITE(100467), t148040, uint32_t(1)); }); }); Value a2_68634 = ({ const Value t148041[] = {element(element(b_68631, (e_68632 - 1.0)), 0.0), element(({ const Value t148042 = element(b_68631, e_68632); truthy(t148042) ? t148042 : element(b_68631, (e_68632 - 1.0)); }), 0.0), u_68633}; call(G.mix3_257, undefined, t148041, uint32_t(3)); }); Value h4_68635 = ({ const Value t148043[] = {element(element(b_68631, (e_68632 - 1.0)), 1.0), element(({ const Value t148044 = element(b_68631, e_68632); truthy(t148044) ? t148044 : element(b_68631, (e_68632 - 1.0)); }), 1.0), u_68633}; call(G.mix3_257, undefined, t148043, uint32_t(3)); }); double l_68636 = (0.25 + (0.5 * num(({ const Value t148045 = T5_68625; ({ const Value t148046[] = {Value((90.0 + j_68630))}; invoke(t148045, NM(165), SITE(100468), t148046, uint32_t(1)); }); }))));
if (less(h4_68635, Value(1.8), 0)) {
continue;
}
double sw_68637 = (0.06 * std::sin(({ double t148047 = (num(get(K_68623, NM(161), SITE(100469))) * 1.3); (t148047 + j_68630); })));
(void)({ const Value t148048 = P16_68626; ({ const Value t148049[] = {listed({listed({listed({a2_68634, h4_68635}), listed({add(a2_68634, Value(sw_68637)), Value((num(h4_68635) - l_68636))})})}), ({ const Value t148050 = K_68623; ({ const Value t148051[] = {G.BLACK8_2179, Value(0.4)}; invoke(t148050, NM(268), SITE(100470), t148051, uint32_t(2)); }); }), Value(0.6)}; invoke(t148048, NM(281), SITE(100471), t148049, uint32_t(3)); }); });
(void)({ const Value t148052 = P16_68626; ({ const Value t148053[] = {listed({listed({Value((num(add(a2_68634, Value(sw_68637))) - 0.07)), Value((num(h4_68635) - l_68636))}), listed({Value((num(add(a2_68634, Value(sw_68637))) - 0.07)), Value(((num(h4_68635) - l_68636) - 0.2))}), listed({add(add(a2_68634, Value(sw_68637)), Value(0.22)), Value(((num(h4_68635) - l_68636) - 0.2))}), listed({add(add(a2_68634, Value(sw_68637)), Value(0.2)), Value(((num(h4_68635) - l_68636) - 0.12))}), listed({add(add(a2_68634, Value(sw_68637)), Value(0.06)), Value((num(h4_68635) - l_68636))})}), ({ const Value t148054 = T5_68625; ({ const Value t148055[] = {({ Value t148058 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t148058, double(i32((num(({ const Value t148056 = T5_68625; ({ const Value t148057[] = {Value((130.0 + j_68630))}; invoke(t148056, NM(165), SITE(100472), t148057, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t148054, NM(188), SITE(100473), t148055, uint32_t(1)); }); }), Value(false)}; invoke(t148052, NM(280), SITE(100474), t148053, uint32_t(3)); }); });
}
} }
return undefined;
}
// reservoir 67568
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68748 = c[0]; Value X_68749 = c[1]; 
return Value(({ double t148391 = (520.0 + (300.0 * num(({ const Value t148389[] = {sd_68748, Value(1426.0), Value((num(X_68749) / 2600.0))}; call(G.noise_261, undefined, t148389, uint32_t(3)); })))); (t148391 + (60.0 * num(({ const Value t148390[] = {sd_68748, Value(1427.0), Value((num(X_68749) / 500.0))}; call(G.noise_261, undefined, t148390, uint32_t(3)); })))); }));
}
// stem 67637
Value w11022(const Call& c) { (void)c;     Value x02_68860 = c[0]; Value y02_68861 = c[1]; Value x12_68862 = c[2]; Value y12_68863 = c[3]; Value w0_68864 = c[4]; Value w1_68865 = c[5]; 
return listed({listed({Value((num(x02_68860) - num(w0_68864))), y02_68861}), listed({Value((num(x12_68862) - num(w1_68865))), y12_68863}), listed({add(x12_68862, w1_68865), y12_68863}), listed({add(x02_68860, w0_68864), y02_68861})});
}
// function 68782
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value e_69083 = c[0]; 
return ({ const Value t148838 = ({ const Value t148837[] = {e_69083}; call(G.warm8_2298, undefined, t148837, uint32_t(1)); }); !truthy(t148838) ? t148838 : Value(less(get(get(e_69083, NM(158), SITE(100933)), NM(142), SITE(100934)), Value(19.0), 1)); });
}
// BANK4 69027
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69129 = c[0]; Value X_69130 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t148909[] = {sd_69129, Value(1988.0), Value((num(X_69130) / 700.0))}; call(G.noise_261, undefined, t148909, uint32_t(3)); })))));
}
// species 69373
Value w11117(const Call& c) { (void)c;     Value r_69152 = c[0]; 
return (less(r_69152, Value(0.5), 0) ? listed({TX(7712), Value(0.8), Value(2.0)}) : (less(r_69152, Value(0.72), 0) ? listed({TX(7917), Value(2.0), Value(4.6)}) : (less(r_69152, Value(0.86), 0) ? listed({TX(7714), Value(0.6), Value(1.4)}) : listed({TX(142), Value(0.7), Value(2.8)}))));
}
// liner 69505
Value w11139(const Call& c) { (void)c;     Value P16_69269 = c[0]; Value a2_69270 = c[1]; Value b_69271 = c[2]; Value len2_69272 = c[3]; Value q2_69273 = c[4]; Value s2_69274 = c[5]; Value t149100 = c[6]; if (t149100.undef()) t149100 = Value(object()); Value o_69275 = t149100; 
double h4_69276 = (num(len2_69272) * 0.094); Value W9_69277 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_69278 = add(b_69271, Value((num(len2_69272) * 0.075)));
(void)({ const Value t149101 = P16_69269; ({ const Value t149102[] = {listed({listed({a2_69270, add(y_69278, Value((h4_69276 * 0.5)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.035))), add(y_69278, Value((h4_69276 * 0.12)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.11))), y_69278}), listed({add(a2_69270, Value((num(len2_69272) * 0.7))), y_69278}), listed({add(a2_69270, len2_69272), add(y_69278, Value((h4_69276 * 0.72)))}), listed({add(a2_69270, len2_69272), add(y_69278, Value((h4_69276 * 0.86)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.8))), add(y_69278, Value(h4_69276))}), listed({add(a2_69270, Value((num(len2_69272) * 0.1))), add(y_69278, Value(h4_69276))}), listed({add(a2_69270, Value((num(len2_69272) * 0.035))), add(y_69278, Value((h4_69276 * 0.8)))})}), W9_69277}; invoke(t149101, NM(280), SITE(101069), t149102, uint32_t(2)); }); });
(void)({ const Value t149103 = P16_69269; ({ const Value t149104[] = {listed({listed({add(a2_69270, Value((num(len2_69272) * 0.11))), y_69278}), listed({add(a2_69270, Value((num(len2_69272) * 0.7))), y_69278}), listed({add(a2_69270, len2_69272), add(y_69278, Value((h4_69276 * 0.72)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.7))), add(y_69278, Value((h4_69276 * 0.36)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.035))), add(y_69278, Value((h4_69276 * 0.36)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.035))), add(y_69278, Value((h4_69276 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t149103, NM(280), SITE(101070), t149104, uint32_t(3)); }); });
(void)({ const Value t149105 = P16_69269; ({ const Value t149106[] = {listed({listed({add(a2_69270, Value((num(len2_69272) * 0.83))), add(y_69278, Value((h4_69276 * 0.9)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.93))), add(y_69278, Value((h4_69276 * 2.75)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.99))), add(y_69278, Value((h4_69276 * 2.75)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.975))), add(y_69278, Value((h4_69276 * 0.85)))})}), q2_69273}; invoke(t149105, NM(280), SITE(101071), t149106, uint32_t(2)); }); });
(void)({ const Value t149107 = P16_69269; ({ const Value t149108[] = {listed({listed({add(a2_69270, Value((num(len2_69272) * 0.87))), add(y_69278, Value((h4_69276 * 0.8)))}), listed({add(a2_69270, Value((num(len2_69272) * 1.0))), add(y_69278, Value((h4_69276 * 1.05)))}), listed({add(a2_69270, Value((num(len2_69272) * 1.03))), add(y_69278, Value((h4_69276 * 1.0)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.95))), add(y_69278, Value((h4_69276 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t149107, NM(280), SITE(101072), t149108, uint32_t(2)); }); });
(void)({ const Value t149109 = P16_69269; ({ const Value t149110[] = {listed({listed({add(a2_69270, Value((num(len2_69272) * 0.36))), add(y_69278, Value((h4_69276 * 0.3)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.5))), Value((num(y_69278) - (h4_69276 * 0.1)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.62))), add(y_69278, Value((h4_69276 * 0.06)))}), listed({add(a2_69270, Value((num(len2_69272) * 0.56))), add(y_69278, Value((h4_69276 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t149109, NM(280), SITE(101073), t149110, uint32_t(2)); }); });
(void)({ const Value t149111 = P16_69269; ({ const Value t149112[] = {add(a2_69270, Value((num(len2_69272) * 0.33))), Value((num(y_69278) - (h4_69276 * 0.52))), Value((num(len2_69272) * 0.085)), Value((h4_69276 * 0.46)), (truthy(get(o_69275, NM(3096), SITE(101074))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t149111, NM(84), SITE(101075), t149112, uint32_t(5)); }); });
(void)({ const Value t149113 = P16_69269; ({ const Value t149114[] = {add(a2_69270, Value((num(len2_69272) * 0.06))), add(y_69278, Value((h4_69276 * 0.55))), Value((num(len2_69272) * 0.78)), Value((h4_69276 * 0.16)), (truthy(get(o_69275, NM(3096), SITE(101076))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_69273), Value(false)}; invoke(t149113, NM(84), SITE(101077), t149114, uint32_t(6)); }); });
for (Walk t149115(listed({Value(0.1), Value(0.5)})); t149115.next();) { Value u_69279 = t149115.now();
{
(void)({ const Value t149116 = P16_69269; ({ const Value t149117[] = {listed({listed({listed({add(a2_69270, Value((num(len2_69272) * num(u_69279)))), y_69278}), listed({add(a2_69270, Value((num(len2_69272) * num(u_69279)))), add(b_69271, Value((num(len2_69272) * 0.02)))})})}), get(P16_69269, NM(274), SITE(101078)), Value(1.0)}; invoke(t149116, NM(281), SITE(101079), t149117, uint32_t(3)); }); });
(void)({ const Value t149118 = P16_69269; ({ const Value t149119[] = {add(a2_69270, Value((num(len2_69272) * num(u_69279)))), add(b_69271, Value((num(len2_69272) * 0.016))), Value((num(len2_69272) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t149118, NM(267), SITE(101080), t149119, uint32_t(5)); }); });
}
}
(void)({ s2_69274; undefined; });
return undefined;
}
// function 70076
Value w11194(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69629 = c.fn->held_()[0];  Value __69637 = c[0]; Value e_69638 = c[1]; 
return listed({Value(((-32.0) + (num(e_69638) * 8.6))), ({ Value t150137 = listed({TX(2055), TX(1631), TX(2148), TX(2149)}); element(t150137, double(i32(num(add(e_69638, get(i_69629, NM(144), SITE(101665))))) & i32(3.0))); }), ({ Value t150139 = G.PAINT_2346; element(t150139, Jmod(num(({ double t150138 = (num(e_69638) * 3.0); add(Value(t150138), get(i_69629, NM(144), SITE(101666))); })), 7.0)); }), Value((truthy(double(i32(num(e_69638)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 70080
Value w11196(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69639 = c.fn->held_()[0]; const Value T5_69641 = c.fn->held_()[1]; const Value i_69640 = c.fn->held_()[2];   
Value P16_69642 = ({ const Value t150144[] = {K_69639, T5_69641}; call(G.kit3_2336, undefined, t150144, uint32_t(2)); });
(void)({ const Value t150145 = P16_69642; ({ const Value t150146[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t150145, NM(280), SITE(101670), t150146, uint32_t(2)); }); });
(void)({ const Value t150147 = P16_69642; ({ const Value t150148[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t150149 = P16_69642; ({ const Value t150150[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t150149, NM(284), SITE(101671), t150150, uint32_t(1)); }); })}; invoke(t150147, NM(280), SITE(101672), t150148, uint32_t(2)); }); });
(void)({ const Value t150151 = P16_69642; ({ const Value t150152[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t150153 = K_69639; ({ const Value t150154[] = {({ const Value t150155 = K_69639; ({ const Value t150156[] = {({ const Value t150157 = get(K_69639, NM(198), SITE(101673)); ({ const Value t150158[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t150157, NM(302), SITE(101674), t150158, uint32_t(1)); }); }), G.WARM4_479, Value((0.6 * num(({ const Value t150159 = get(K_69639, NM(198), SITE(101675)); ({ const Value t150160[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t150159, NM(81), SITE(101676), t150160, uint32_t(4)); }); }))))}; invoke(t150155, NM(269), SITE(101677), t150156, uint32_t(3)); }); })}; invoke(t150153, NM(268), SITE(101678), t150154, uint32_t(1)); }); })}; invoke(t150151, NM(280), SITE(101679), t150152, uint32_t(2)); }); });
(void)({ const Value t150161 = P16_69642; ({ const Value t150162[] = {({ const Value t150163 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t150164[] = {Value(function(w11197, "", 1, {}, 2))}; invoke(t150163, NM(16), SITE(101680), t150164, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t150161, NM(281), SITE(101681), t150162, uint32_t(3)); }); });
(void)({ const Value t150165 = P16_69642; ({ const Value t150166[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t150165, NM(280), SITE(101682), t150166, uint32_t(2)); }); });
(void)({ const Value t150167 = P16_69642; ({ const Value t150168[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t150167, NM(281), SITE(101683), t150168, uint32_t(3)); }); });
(void)({ const Value t150169 = P16_69642; ({ const Value t150170[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_69640, NM(144), SITE(101684))}; invoke(t150169, NM(289), SITE(101685), t150170, uint32_t(9)); }); });
for (Walk t150171(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t150171.next();) { Value a2_69644 = t150171.now();
(void)({ const Value t150172[] = {P16_69642, a2_69644, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_69644)) & i32(15.0)))}; call(G.palm2_2062, undefined, t150172, uint32_t(5)); });
}
return undefined;
}
// rockOf 71003
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value P16_70234 = c[0]; Value a2_70235 = c[1]; Value b_70236 = c[2]; Value w_70237 = c[3]; Value h4_70238 = c[4]; Value s2_70239 = c[5]; Value t151778 = c[6]; if (t151778.undef()) t151778 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_70240 = t151778; 
Value l_70241 = Value(array());
{ double e_70242 = 0.0;
for (; (e_70242 < 26.0); (e_70242 = (e_70242 + 1.0))) {
{
double t_70243 = ({ double t151780 = (e_70242 / 26.0); (t151780 * G.TAU7_477); }); double u_70244 = std::cos(t_70243); double v_70245 = std::sin(t_70243); double k_70246 = (({ double t151782 = ({ double t151781 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_70243)), s2_70239))))); (t151781 + (0.04 * std::sin(((3.0 * t_70243) + (num(s2_70239) * 1.7))))); }); (t151782 + (0.02 * std::sin(((5.0 * t_70243) + (num(s2_70239) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_70244), 1.4) + Jpow(std::fabs(v_70245), 1.4)), 0.55));
(void)({ const Value t151783 = l_70241; ({ const Value t151784[] = {listed({add(a2_70235, Value((((u_70244 * num(w_70237)) / 2.0) * k_70246))), Value(({ Value t151786 = add(b_70236, Value((num(h4_70238) * 0.08))); Jmax(num(t151786), num(({ Value t151785 = add(b_70236, Value((num(h4_70238) / 2.0))); add(t151785, Value((((v_70245 * num(h4_70238)) / 2.0) * k_70246))); }))); }))})}; invoke(t151783, NM(2), SITE(102686), t151784, uint32_t(1)); }); });
}
} }
(void)({ const Value t151787 = P16_70234; ({ const Value t151788[] = {l_70241, q2_70240}; invoke(t151787, NM(280), SITE(102687), t151788, uint32_t(2)); }); });
(void)({ const Value t151789 = get(P16_70234, NM(167), SITE(102688)); invoke(t151789, NM(35), SITE(102689), nullptr, uint32_t(0)); });
(void)({ const Value t151790 = P16_70234; ({ const Value t151791[] = {l_70241}; invoke(t151790, NM(279), SITE(102690), t151791, uint32_t(1)); }); });
(void)({ const Value t151792 = get(P16_70234, NM(167), SITE(102691)); invoke(t151792, NM(322), SITE(102692), nullptr, uint32_t(0)); });
(void)({ const Value t151793 = P16_70234; ({ const Value t151794[] = {listed({listed({add(a2_70235, Value((num(w_70237) * 0.06))), add(b_70236, Value((num(h4_70238) * 1.02)))}), listed({add(a2_70235, Value((num(w_70237) * 0.6))), add(b_70236, Value((num(h4_70238) * 1.02)))}), listed({add(a2_70235, Value((num(w_70237) * 0.6))), b_70236}), listed({add(a2_70235, Value((num(w_70237) * 0.1))), b_70236}), listed({add(a2_70235, Value((num(w_70237) * 0.26))), add(b_70236, Value((num(h4_70238) * 0.45)))})}), Value(0.16)}; invoke(t151793, NM(285), SITE(102693), t151794, uint32_t(2)); }); });
(void)({ const Value t151795 = get(P16_70234, NM(167), SITE(102694)); invoke(t151795, NM(40), SITE(102695), nullptr, uint32_t(0)); });
return undefined;
}
// ropeteam 71152
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_70328 = c[0]; Value q2_70329 = c[1]; Value T5_70330 = c[2]; 
Value P16_70331 = f140(K_70328, T5_70330, undefined);
(void)({ const Value t152029 = P16_70331; ({ const Value t152030[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t152029, NM(280), SITE(102865), t152030, uint32_t(2)); }); });
(void)({ const Value t152031 = P16_70331; ({ const Value t152032[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t152031, NM(285), SITE(102866), t152032, uint32_t(2)); }); });
(void)({ const Value t152033 = P16_70331; ({ const Value t152034[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t152033, NM(281), SITE(102867), t152034, uint32_t(3)); }); });
double b_70332 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t152035 = (num(get(K_70328, NM(161), SITE(102868))) * 0.1); add(Value(t152035), get(q2_70329, NM(148), SITE(102869))); })))))));
(void)({ const Value t152036 = P16_70331; ({ const Value t152037[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_70332 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t152036, NM(281), SITE(102870), t152037, uint32_t(3)); }); });
(void)({ const Value t152038[] = {K_70328, get(q2_70329, NM(146), SITE(102871)), ({ const Value t152039 = P16_70331; ({ const Value t152040[] = {Value((-1.6))}; invoke(t152039, NM(122), SITE(102872), t152040, uint32_t(1)); }); }), ({ const Value t152041 = P16_70331; ({ const Value t152042[] = {Value((b_70332 - 0.85))}; invoke(t152041, NM(276), SITE(102873), t152042, uint32_t(1)); }); }), Value(((num(get(q2_70329, NM(148), SITE(102874))) * 3.0) + 9.0)), made(SHAPE(1722), {Value(1.0), TX(7963), TX(7964), Value(4.0), TX(7965), made(SHAPE(1452), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_70328, NM(161), SITE(102875))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2363, undefined, t152038, uint32_t(6)); });
(void)({ const Value t152043[] = {K_70328, q2_70329, Value((-3.8)), made(SHAPE(1350), {TX(968), Value(1.0), Value(4.0), TX(2223)})}; call(G.one4_2362, undefined, t152043, uint32_t(4)); });
(void)({ const Value t152044[] = {K_70328, q2_70329, Value(5.8), made(SHAPE(4), {TX(1214), Value((-1.0))}), Value(1.0)}; call(G.one4_2362, undefined, t152044, uint32_t(5)); });
return undefined;
}
// roping 71992
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value K_70844 = c[0]; Value q2_70845 = c[1]; Value T5_70846 = c[2]; 
Value g_70847 = ({ const Value t153268[] = {K_70844, Value(60.0), Value(5.4), Value((num(({ const Value t153269 = T5_70846; ({ const Value t153270[] = {Value(1.0)}; invoke(t153269, NM(165), SITE(103603), t153270, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t153268, uint32_t(4)); }); Value d_70848 = ({ const Value t153271 = get(g_70847, NM(152), SITE(103604)); truthy(t153271) ? t153271 : Value(1.0); });
(void)({ const Value t153272 = K_70844; ({ const Value t153273[] = {TX(1926), ({ Value t153275 = ({ Value t153274 = get(q2_70845, NM(78), SITE(103605)); add(t153274, get(g_70847, NM(7), SITE(103606))); }); add(t153275, Value((num(d_70848) * 6.0))); }), get(q2_70845, NM(146), SITE(103607)), made(SHAPE(456), {d_70848, Value((num(get(K_70844, NM(161), SITE(103608))) * 9.0)), TX(7953), TX(7620)})}; invoke(t153272, NM(1090), SITE(103609), t153273, uint32_t(4)); }); });
{ double e_70852 = 0.0;
for (; (e_70852 < 2.0); (e_70852 = (e_70852 + 1.0))) {
(void)({ double t153278 = ({ Value t153277 = get(g_70847, NM(7), SITE(103610)); (num(t153277) - ((num(d_70848) * e_70852) * 4.0)); }); f2707(K_70844, q2_70845, t153278, d_70848, 5.4, T5_70846, e_70852); });
} }
Value P16_70849 = f140(K_70844, T5_70846, made(SHAPE(231), {Value(1.0)})); Value a2_70850 = ({ Value t153279 = get(g_70847, NM(7), SITE(103611)); add(t153279, Value((0.42 * num(d_70848)))); }); double w_70851 = (num(get(K_70844, NM(161), SITE(103612))) * 7.0);
(void)({ const Value t153280 = P16_70849; ({ const Value t153281[] = {listed({listed({listed({({ Value t153282 = get(g_70847, NM(7), SITE(103613)); add(t153282, Value((0.02 * num(d_70848)))); }), Value(2.1)}), listed({({ Value t153283 = get(g_70847, NM(7), SITE(103614)); add(t153283, Value((0.3 * num(d_70848)))); }), Value(2.24)}), listed({a2_70850, Value(2.62)})})}), get(P16_70849, NM(274), SITE(103615)), Value(Jmax(2.0, (0.15 * num(get(T5_70846, NM(270), SITE(103616))))))}; invoke(t153280, NM(281), SITE(103617), t153281, uint32_t(3)); }); });
(void)({ const Value t153284 = P16_70849; ({ const Value t153285[] = {listed({listed({listed({({ Value t153286 = get(g_70847, NM(7), SITE(103618)); add(t153286, Value((0.02 * num(d_70848)))); }), Value(2.1)}), listed({({ Value t153287 = get(g_70847, NM(7), SITE(103619)); add(t153287, Value((0.3 * num(d_70848)))); }), Value(2.24)}), listed({a2_70850, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_70846, NM(270), SITE(103620))))))}; invoke(t153284, NM(281), SITE(103621), t153285, uint32_t(3)); }); });
(void)({ const Value t153288 = P16_70849; ({ const Value t153289[] = {listed({listed({listed({a2_70850, Value(2.62)}), listed({add(a2_70850, Value((0.4 * num(d_70848)))), Value(3.0)})}), ({ const Value t153290 = global(NM(181), SITE(103622)); ({ const Value t153291[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11407, "", 2, {a2_70850, d_70848, Value(w_70851)}, 2))}; invoke(t153290, NM(139), SITE(103623), t153291, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t153288, NM(281), SITE(103624), t153289, uint32_t(3)); }); });
return undefined;
}
// down 72211
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K_71008 = c[0]; Value P16_71009 = c[1]; Value t_71010 = c[2]; Value a2_71011 = c[3]; Value top3_71012 = c[4]; Value h4_71013 = c[5]; Value col_71014 = c[6]; Value t153647 = c[7]; if (t153647.undef()) t153647 = Value(1.0); Value on13_71015 = t153647; 
{ double e_71016 = 0.0;
for (; ({ double t153649 = e_71016; less(Value(t153649), lengthOf(t_71010, SITE(103867)), 0); }); (e_71016 = (e_71016 + 1.0))) {
(void)({ const Value t153650[] = {K_71008, P16_71009, element(t_71010, e_71016), a2_71011, Value((num(top3_71012) - (((e_71016 + 1.0) * num(h4_71013)) * 1.02))), h4_71013, col_71014, on13_71015}; call(G.neonText_2187, undefined, t153650, uint32_t(8)); });
} }
return undefined;
}
// function 74095
Value w11617(const Call& c) { (void)c;   const Value T5_71890 = c.fn->held_()[0]; const Value K_71888 = c.fn->held_()[1]; const Value q2_71889 = c.fn->held_()[2]; const Value P16_71891 = c.fn->held_()[3];  const Value t155439 = listOf(c[0]); Value a2_71894 = element(t155439, 0.0); Value b_71895 = element(t155439, 1.0); Value j_71896 = c[1]; 
return ({ const bool t155447 = less(({ const Value t155440 = T5_71890; ({ const Value t155441[] = {add(Value(9.0), j_71896)}; invoke(t155440, NM(165), SITE(104815), t155441, uint32_t(1)); }); }), Value(0.85), 0); !t155447 ? Value(t155447) : ({ const Value t155442 = K_71888; ({ const Value t155443[] = {TX(8116), add(get(q2_71889, NM(78), SITE(104816)), a2_71894), get(q2_71889, NM(146), SITE(104817)), made(SHAPE(1790), {Value((truthy(double(i32(num(j_71896)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t155444 = P16_71891; ({ const Value t155445[] = {b_71895}; invoke(t155444, NM(276), SITE(104818), t155445, uint32_t(1)); }); }), Value(((std::sin(({ double t155446 = (num(get(K_71888, NM(161), SITE(104819))) * 0.5); (t155446 + (num(j_71896) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t155442, NM(1090), SITE(104820), t155443, uint32_t(4)); }); }); });
}
// function 74134
Value w11626(const Call& c) { (void)c;   const Value T5_71929 = c.fn->held_()[0];  Value o_71931 = c[0]; 
return ({ const Value t155505 = T5_71929; ({ const Value t155506[] = {o_71931}; invoke(t155505, NM(188), SITE(104848), t155506, uint32_t(1)); }); });
}
// function 74295
Value w11655(const Call& c) { (void)c;   const Value K_72073 = c.fn->held_()[0]; const Value q2_72074 = c.fn->held_()[1];   
(void)({ const Value t155885 = K_72073; ({ const Value t155886[] = {add(get(q2_72074, NM(78), SITE(105089)), Value(7.0)), get(q2_72074, NM(146), SITE(105090)), ({ Obj* t155887 = object(4); copyInto(t155887, ({ const Value t155888 = K_72073; ({ const Value t155889[] = {get(q2_72074, NM(148), SITE(105091))}; invoke(t155888, NM(384), SITE(105092), t155889, uint32_t(1)); }); })); t155887->put(NM(87), Value(0.74)); t155887->put(NM(58), TX(1283)); t155887->put(NM(152), Value((-1.0))); Value{t155887}; })}; invoke(t155885, NM(164), SITE(105093), t155886, uint32_t(3)); }); });
return undefined;
}
// goats 76179
Value w11845(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73025 = c[0]; 
const Value t158846 = S37_73025; needObject(t158846); Value P16_73026 = get(t158846, NM(797), SITE(107039)); Value mat5_73027 = get(t158846, NM(275), SITE(107040)); Value K_73028 = get(t158846, NM(1133), SITE(107041));
if (less(({ const Value t158847 = S37_73025; ({ const Value t158848[] = {Value(1.0)}; invoke(t158847, NM(165), SITE(107042), t158848, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t158849 = (num(get(S37_73025, NM(122), SITE(107043))) - 0.4); Value t158850 = add(get(S37_73025, NM(146), SITE(107044)), Value(1.6)); f2758(K_73028, TX(2129), Value(t158849), t158850, Value(4.6), Value(double(i32(num(get(S37_73025, NM(148), SITE(107045)))) & i32(15.0))), mat5_73027, undefined, undefined); });
} else {
(void)({ const Value t158851[] = {S37_73025, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6825, undefined, t158851, uint32_t(5)); });
}
(void)({ const Value t158852 = S37_73025; ({ const Value t158853[] = {Value(function(w11846, "", 0, {K_73028, S37_73025, P16_73026, mat5_73027}, 2))}; invoke(t158852, NM(589), SITE(107046), t158853, uint32_t(1)); }); });
(void)({ const Value t158854[] = {S37_73025, listed({Value((-2.8))})}; call(G.buyers_2511, undefined, t158854, uint32_t(2)); });
return undefined;
}
// box 76605
Value w11900(const Call& c) { (void)c; Value self = c.self;    Value a2_73200 = c[0]; Value b_73201 = c[1]; Value w_73202 = c[2]; Value h4_73203 = c[3]; Value f3_73204 = c[4]; Value s2_73205 = c[5]; 
(void)({ const Value t159418 = self; ({ const Value t159419[] = {listed({listed({a2_73200, b_73201}), listed({add(a2_73200, w_73202), b_73201}), listed({add(a2_73200, w_73202), add(b_73201, h4_73203)}), listed({a2_73200, add(b_73201, h4_73203)})}), f3_73204, s2_73205}; invoke(t159418, NM(280), SITE(107391), t159419, uint32_t(3)); }); });
return undefined;
}
// function 78275
Value w12020(const Call& c) { (void)c;   const Value h4_74063 = c.fn->held_()[0];  Value e_74066 = c[0]; 
return ({ const Value t161694[] = {({ const Value t161695 = h4_74063; ({ const Value t161696[] = {e_74066, add(e_74066, Value(2.0))}; invoke(t161695, NM(237), SITE(108747), t161696, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(108746)), undefined, t161694, uint32_t(2)); });
}
// step4 80358
Value f12145(double a2_75027, double w2_75028, double y2_75029, double h4_75030, Value P16_75013, Value roof5_75017, Value gold2_75018, Value T5_75012) { 
(void)({ const Value t164456 = P16_75013; ({ const Value t164457[] = {listed({listed({Value((a2_75027 - w2_75028)), Value(y2_75029)}), listed({Value((a2_75027 - (w2_75028 * 0.78))), Value((y2_75029 + h4_75030))}), listed({Value((a2_75027 + (w2_75028 * 0.78))), Value((y2_75029 + h4_75030))}), listed({Value((a2_75027 + w2_75028)), Value(y2_75029)})}), roof5_75017}; invoke(t164456, NM(280), SITE(110535), t164457, uint32_t(2)); }); });
for (Walk t164458(listed({Value((-1.0)), Value(1.0)})); t164458.next();) { Value d_75031 = t164458.now();
(void)({ const Value t164459 = P16_75013; ({ const Value t164460[] = {listed({listed({Value((a2_75027 + (num(d_75031) * w2_75028))), Value(y2_75029)}), listed({Value((a2_75027 + (num(d_75031) * (w2_75028 + 1.0)))), Value((y2_75029 + 0.2)), Value((a2_75027 + (num(d_75031) * (w2_75028 + 1.2)))), Value((y2_75029 + 1.3))})}), null, gold2_75018}; invoke(t164459, NM(518), SITE(110536), t164460, uint32_t(3)); }); });
}
if (less(get(T5_75012, NM(270), SITE(110537)), Value(2.4), 1)) {
(void)({ const Value t164461 = P16_75013; ({ const Value t164462[] = {listed({({ Arr* t164463 = array(1); spread(t164463, ({ const Value t164464 = global(NM(181), SITE(110538)); ({ const Value t164465[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w12146, "", 2, {Value(a2_75027), Value(w2_75028), Value(y2_75029)}, 2))}; invoke(t164464, NM(139), SITE(110539), t164465, uint32_t(2)); }); })); Value{t164463}; })}), gold2_75018, Value(1.0)}; invoke(t164461, NM(281), SITE(110540), t164462, uint32_t(3)); }); });
}
return undefined;
}
// lakes 81020
Value w12207(const Call& c) { (void)c;     Value sd_75503 = c[0]; Value X_75504 = c[1]; 
double G17_75505 = 8600.0; double i_75506 = std::floor((num(X_75504) / G17_75505));
return ({ const Value t165729 = ({ const Value t165727 = listed({Value((i_75506 - 1.0)), Value(i_75506), Value((i_75506 + 1.0))}); ({ const Value t165728[] = {Value(function(w12208, "", 1, {sd_75503}, 2))}; invoke(t165727, NM(53), SITE(111331), t165728, uint32_t(1)); }); }); ({ const Value t165730[] = {Value(function(w12209, "", 1, {sd_75503, Value(G17_75505)}, 2))}; invoke(t165729, NM(16), SITE(111332), t165730, uint32_t(1)); }); });
}
// function 81731
Value w12243(const Call& c) { (void)c;   const Value K_75745 = c.fn->held_()[0]; const Value i_75746 = c.fn->held_()[1];   
{ double e_75758 = 0.0;
for (; (e_75758 < 3.0); (e_75758 = (e_75758 + 1.0))) {
(void)({ Value t166425 = ({ Value t166423 = add(get(i_75746, NM(78), SITE(111705)), Value(27.0)); add(t166423, Value((e_75758 * 1.3))); }); double t166426 = (num(get(i_75746, NM(146), SITE(111706))) - 1.6); Value t166427 = ({ Value t166424 = get(i_75746, NM(144), SITE(111707)); add(t166424, Value(e_75758)); }); f3032(K_75745, t166425, Value(t166426), t166427, (truthy(double(i32(e_75758) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 83980
Value w12425(const Call& c) { Globals& G = *now_; (void)c;   const Value X_76562 = c.fn->held_()[0]; const Value w_76563 = c.fn->held_()[1];  Value q2_76564 = c[0]; 
return Value(((equal(get(q2_76564, NM(57), SITE(112972)), TX(222)) && less(get(q2_76564, NM(146), SITE(112973)), Value(90.0), 0)) && ({ double t168576 = std::fabs((num(X_76562) - num(get(q2_76564, NM(78), SITE(112974))))); less(Value(t168576), add(({ const Value t168575 = ({ Value t168574 = G.WIDE6_2723; element(t168574, get(q2_76564, NM(124), SITE(112975))); }); truthy(t168575) ? t168575 : Value(9.0); }), w_76563), 0); })));
}
// ground 84498
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value d_76799 = c[0]; 
return ({ const Value t169041[] = {d_76799, Value(26.0), Value(1.0)}; call(G.rice_2539, undefined, t169041, uint32_t(3)); });
}
// function 85598
Value w12551(const Call& c) { (void)c;     Value __76993 = c[0]; Value s2_76994 = c[1]; 
return ({ const Value t169344 = global(NM(181), SITE(113362)); ({ const Value t169345[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12552, "", 2, {s2_76994}, 2))}; invoke(t169344, NM(139), SITE(113363), t169345, uint32_t(2)); }); });
}
// roadboards 86325
Value w12607(const Call& c) { Globals& G = *now_; (void)c;     Value K_77469 = c[0]; Value i_77470 = c[1]; Value T5_77471 = c[2]; 
const Value t171006 = T5_77471; needObject(t171006); Value r_77472 = get(t171006, NM(165), SITE(114351)); Value P16_77473 = ({ const Value t171007[] = {K_77469, i_77470, T5_77471}; call(G.begin_2777, undefined, t171007, uint32_t(3)); }); Value mat5_77474 = ({ const Value t171008[] = {K_77469}; call(G.near6_2529, undefined, t171008, uint32_t(1)); }); const Value t171009 = K_77469; needObject(t171009); Value c2_77475 = get(t171009, NM(167), SITE(114352)); Value L3_77476 = get(t171009, NM(198), SITE(114353));
{ double j_77477 = 0.0;
for (; (j_77477 < 3.0); (j_77477 = (j_77477 + 1.0))) {
{
double a2_77478 = ((-22.0) + (j_77477 * 17.0)); double h4_77479 = (5.0 + (2.0 * num(({ const Value t171011[] = {Value(j_77477)}; call(r_77472, undefined, t171011, uint32_t(1)); })))); double k_77480 = Jmod(num(({ Value t171012 = get(i_77470, NM(144), SITE(114354)); add(t171012, Value((j_77477 * 3.0))); })), 9.0); Value back5_77481 = ({ const Value t171013[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_77480)}; call(mat5_77474, undefined, t171013, uint32_t(1)); });
(void)({ const Value t171014 = P16_77473; ({ const Value t171015[] = {listed({listed({listed({Value((a2_77478 + 2.5)), Value(0.0)}), listed({Value((a2_77478 + 2.5)), Value(h4_77479)})}), listed({listed({Value((a2_77478 + 10.5)), Value(0.0)}), listed({Value((a2_77478 + 10.5)), Value(h4_77479)})})}), ({ const Value t171016[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_77474, undefined, t171016, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P16_77473, NM(270), SITE(114355))))))}; invoke(t171014, NM(281), SITE(114356), t171015, uint32_t(3)); }); });
(void)({ const Value t171017 = P16_77473; ({ const Value t171018[] = {Value(a2_77478), Value(h4_77479), Value(13.0), Value(4.6), back5_77481}; invoke(t171017, NM(84), SITE(114357), t171018, uint32_t(5)); }); });
Value t_77482 = element(listed({listed({TX(8461), TX(8462)}), listed({TX(8463), TX(8464)}), listed({TX(8465), TX(8466)}), listed({TX(8450), TX(8467)}), listed({TX(8468), TX(8469)}), listed({TX(8470), TX(8471)}), listed({TX(8472), TX(8473)}), listed({TX(8474), TX(8475)}), listed({TX(8476), TX(8477)})}), k_77480); Value dark5_77483 = (truthy(({ const Value t171019 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t171020[] = {Value(k_77480)}; invoke(t171019, NM(311), SITE(114358), t171020, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t171021 = P16_77473; ({ const Value t171022[] = {element(t_77482, 0.0), Value((a2_77478 + 6.5)), Value((h4_77479 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_77482, 0.0), SITE(114359)))))), ({ const Value t171023 = K_77469; ({ const Value t171024[] = {dark5_77483, Value(0.97)}; invoke(t171023, NM(268), SITE(114360), t171024, uint32_t(2)); }); })}; invoke(t171021, NM(39), SITE(114361), t171022, uint32_t(5)); }); });
(void)({ const Value t171025 = P16_77473; ({ const Value t171026[] = {element(t_77482, 1.0), Value((a2_77478 + 6.5)), Value((h4_77479 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_77482, 1.0), SITE(114362)))))), ({ const Value t171027 = K_77469; ({ const Value t171028[] = {dark5_77483, Value(0.9)}; invoke(t171027, NM(268), SITE(114363), t171028, uint32_t(2)); }); })}; invoke(t171025, NM(39), SITE(114364), t171026, uint32_t(5)); }); });
if (less(get(L3_77476, NM(230), SITE(114365)), Value(0.02), 1)) {
{
(void)({ const Value t171031 = ({ const Value t171029 = K_77469; ({ const Value t171030[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_77476, NM(230), SITE(114366)))))}; invoke(t171029, NM(268), SITE(114367), t171030, uint32_t(2)); }); }); set(c2_77475, NM(27), t171031, SITE(114368)); t171031; });
(void)({ const Value t171032 = c2_77475; ({ const Value t171033[] = {({ const Value t171034 = P16_77473; ({ const Value t171035[] = {Value(a2_77478)}; invoke(t171034, NM(122), SITE(114369), t171035, uint32_t(1)); }); }), ({ const Value t171036 = P16_77473; ({ const Value t171037[] = {Value((h4_77479 + 4.6))}; invoke(t171036, NM(276), SITE(114370), t171037, uint32_t(1)); }); }), Value((13.0 * num(get(P16_77473, NM(270), SITE(114371))))), Value((4.6 * num(get(P16_77473, NM(270), SITE(114372)))))}; invoke(t171032, NM(46), SITE(114373), t171033, uint32_t(4)); }); });
}
}
(void)({ const Value t171038[] = {K_77469, P16_77473, listed({listed({Value((a2_77478 + 2.0)), Value((h4_77479 - 0.3))}), listed({Value((a2_77478 + 6.5)), Value((h4_77479 - 0.3))}), listed({Value((a2_77478 + 11.0)), Value((h4_77479 - 0.3))})}), G.WARM17_2767, Value(1.0), Value(1.6)}; call(G.lampRow_2588, undefined, t171038, uint32_t(6)); });
}
} }
return undefined;
}
// mailbox 86888
Value w12659(const Call& c) { Globals& G = *now_; (void)c;     Value K_77889 = c[0]; Value q2_77890 = c[1]; Value T5_77891 = c[2]; 
Value P16_77892 = ({ const Value t172198[] = {K_77889, T5_77891}; call(G.small6_2778, undefined, t172198, uint32_t(2)); }); Value f3_77893 = get(T5_77891, NM(188), SITE(115101)); double k_77894 = (truthy(({ const Value t172205 = get(({ Value t172203 = get(K_77889, NM(405), SITE(115104)); element(t172203, get(K_77889, NM(406), SITE(115105))); }), NM(493), SITE(115106)); truthy(t172205) ? t172205 : get(({ Value t172204 = get(K_77889, NM(405), SITE(115107)); element(t172204, get(K_77889, NM(406), SITE(115108))); }), NM(3117), SITE(115109)); })) ? double(i32((num(({ const Value t172199 = T5_77891; ({ const Value t172200[] = {Value(1.0)}; invoke(t172199, NM(165), SITE(115102), t172200, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t172201 = T5_77891; ({ const Value t172202[] = {Value(1.0)}; invoke(t172201, NM(165), SITE(115103), t172202, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t172206 = P16_77892; ({ const Value t172207[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t172208[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_77893, undefined, t172208, uint32_t(1)); }), Value(1.8)}; invoke(t172206, NM(281), SITE(115110), t172207, uint32_t(3)); }); });
if ((k_77894 == 0.0)) {
{
Value g_77895 = ({ const Value t172209[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_77893, undefined, t172209, uint32_t(1)); });
(void)({ const Value t172210 = P16_77892; ({ const Value t172211[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_77895}; invoke(t172210, NM(280), SITE(115111), t172211, uint32_t(2)); }); });
(void)({ const Value t172212 = P16_77892; ({ const Value t172213[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_77895}; invoke(t172212, NM(518), SITE(115112), t172213, uint32_t(2)); }); });
(void)({ const Value t172214 = P16_77892; ({ const Value t172215[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t172216 = K_77889; ({ const Value t172217[] = {G.BLACK14_2768}; invoke(t172216, NM(268), SITE(115113), t172217, uint32_t(1)); }); }), Value(false)}; invoke(t172214, NM(267), SITE(115114), t172215, uint32_t(5)); }); });
}
} else {
if ((k_77894 == 1.0)) {
{
(void)({ const Value t172218 = P16_77892; ({ const Value t172219[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t172220[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_77893, undefined, t172220, uint32_t(1)); })}; invoke(t172218, NM(267), SITE(115115), t172219, uint32_t(4)); }); });
(void)({ const Value t172221 = P16_77892; ({ const Value t172222[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t172223[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_77893, undefined, t172223, uint32_t(1)); })}; invoke(t172221, NM(280), SITE(115116), t172222, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t172224 = P16_77892; ({ const Value t172225[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t172226[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_77893, undefined, t172226, uint32_t(1)); })}; invoke(t172224, NM(518), SITE(115117), t172225, uint32_t(2)); }); });
(void)({ const Value t172227 = P16_77892; ({ const Value t172228[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t172229[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_77893, undefined, t172229, uint32_t(1)); }), Value(false)}; invoke(t172227, NM(84), SITE(115118), t172228, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 87097
Value w12687(const Call& c) { (void)c;   const double k_78075 = num(c.fn->held_()[0]);  Value p_78079 = c[0]; 
return ({ const Value t172755 = p_78079; ({ const Value t172756[] = {Value(function(w12688, "", 1, {Value(k_78075)}, 2))}; invoke(t172755, NM(16), SITE(115486), t172756, uint32_t(1)); }); });
}
// quay2 87523
Value w12711(const Call& c) { (void)c;     Value K_78161 = c[0]; Value P16_78162 = c[1]; Value i_78163 = c[2]; Value a2_78164 = c[3]; Value b_78165 = c[4]; Value mat5_78166 = c[5]; 
double d_78167 = ({ Value t173029 = ({ const Value t173023 = get(K_78161, NM(157), SITE(115687)); ({ const Value t173024[] = {get(i_78163, NM(78), SITE(115688))}; invoke(t173023, NM(42), SITE(115689), t173024, uint32_t(1)); }); }); (num(t173029) - num(({ const Value t173025 = global(NM(14), SITE(115690)); ({ Arr* t173026 = array(1); spread(t173026, ({ const Value t173027 = listed({a2_78164, Value(0.0), b_78165}); ({ const Value t173028[] = {Value(function(w12712, "", 1, {K_78161, i_78163}, 2))}; invoke(t173027, NM(16), SITE(115691), t173028, uint32_t(1)); }); })); const Value t173026r = invoke(t173025, NM(257), SITE(115692), t173026->a, uint32_t(t173026->n)); keep(t173026); t173026r; }); }))); });
if ((d_78167 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t173030 = P16_78162; ({ const Value t173031[] = {a2_78164, Value(((-d_78167) - 1.4)), Value((num(b_78165) - num(a2_78164))), Value((d_78167 + 1.4)), ({ const Value t173032[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_78166, undefined, t173032, uint32_t(1)); })}; invoke(t173030, NM(84), SITE(115693), t173031, uint32_t(5)); }); });
(void)({ const Value t173033 = P16_78162; ({ const Value t173034[] = {a2_78164, Value((-0.5)), Value((num(b_78165) - num(a2_78164))), Value(0.5), ({ const Value t173035[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_78166, undefined, t173035, uint32_t(1)); })}; invoke(t173033, NM(84), SITE(115694), t173034, uint32_t(5)); }); });
return Value(d_78167);
}
// yachtrow 89906
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K_79458 = c[0]; Value i_79459 = c[1]; Value T5_79460 = c[2]; 
Value mat5_79461 = ({ const Value t176870[] = {K_79458}; call(G.near6_2529, undefined, t176870, uint32_t(1)); }); Value z_79462 = get(i_79459, NM(146), SITE(117736)); double m3_79463 = ({ Value t176871 = get(K_79458, NM(208), SITE(117737)); (num(t176871) / num(add(z_79462, get(K_79458, NM(319), SITE(117738))))); }); const Value t176872 = K_79458; needObject(t176872); Value L3_79464 = get(t176872, NM(198), SITE(117739)); Value night11_79465 = ({ const Value t176873 = L3_79464; ({ const Value t176874[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176873, NM(81), SITE(117740), t176874, uint32_t(4)); }); });
{ Box* e_79466 = box(Value(3.0));
for (bool t176875 = false;; t176875 = true) { if (t176875) { e_79466 = box(e_79466->v); (e_79466->v = Value((num(e_79466->v) - 1.0)));
 } if (!less(e_79466->v, Value(0.0), 3)) break;
{
double len2_79468 = (30.0 + (26.0 * num(f12913(1.0, i_79459, e_79466)))); double a2_79469 = ((-96.0) + (num(e_79466->v) * 58.0)); double h4_79470 = (len2_79468 / 34.0); Value P16_79471 = ({ const Value t176876[] = {K_79458, ({ const Value t176877 = K_79458; ({ const Value t176878[] = {add(get(i_79459, NM(78), SITE(117741)), Value(a2_79469)), z_79462}; invoke(t176877, NM(328), SITE(117742), t176878, uint32_t(2)); }); }), ({ const Value t176879 = K_79458; ({ const Value t176880[] = {Value((0.08 * std::sin(num(({ double t176881 = (num(get(K_79458, NM(161), SITE(117743))) * 0.7); add(Value(t176881), e_79466->v); }))))), z_79462}; invoke(t176879, NM(329), SITE(117744), t176880, uint32_t(2)); }); }), Value(m3_79463), get(T5_79460, NM(49), SITE(117745)), Value((truthy(double(i32(num(e_79466->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2532, undefined, t176876, uint32_t(6)); }); Value hull6_79472 = ({ const Value t176882[] = {(less(f12913(2.0, i_79459, e_79466), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12913(2.0, i_79459, e_79466), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_79461, undefined, t176882, uint32_t(1)); }); Value white2_79473 = ({ const Value t176883[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_79461, undefined, t176883, uint32_t(1)); }); Value win3_79474 = ({ const Value t176884 = K_79458; ({ const Value t176885[] = {({ const Value t176886 = K_79458; ({ const Value t176887[] = {({ const Value t176888 = L3_79464; ({ const Value t176889[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t176888, NM(302), SITE(117746), t176889, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_79465)))}; invoke(t176886, NM(269), SITE(117747), t176887, uint32_t(3)); }); })}; invoke(t176884, NM(268), SITE(117748), t176885, uint32_t(1)); }); });
(void)({ const double t176890 = 0.9; set(get(K_79458, NM(167), SITE(117749)), NM(189), Value(t176890), SITE(117750)); t176890; });
if ((({ Value t176893 = ({ const Value t176891 = P16_79471; ({ const Value t176892[] = {Value((-60.0))}; invoke(t176891, NM(122), SITE(117751), t176892, uint32_t(1)); }); }); less(t176893, add(get(K_79458, NM(332), SITE(117752)), Value(300.0)), 1); }) || ({ Value t176896 = ({ const Value t176894 = P16_79471; ({ const Value t176895[] = {Value(60.0)}; invoke(t176894, NM(122), SITE(117753), t176895, uint32_t(1)); }); }); less(t176896, Value((num(get(get(K_79458, NM(84), SITE(117754)), NM(7), SITE(117755))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t176897 = P16_79471; ({ const Value t176898[] = {listed({listed({Value(((-len2_79468) / 2.0)), Value((-0.4))}), listed({Value((((-len2_79468) / 2.0) - 0.4)), Value((2.4 * h4_79470))}), listed({Value((len2_79468 * 0.28)), Value((2.8 * h4_79470))}), listed({Value((len2_79468 / 2.0)), Value((4.0 * h4_79470))}), listed({Value((len2_79468 * 0.4)), Value(0.4)}), listed({Value((len2_79468 * 0.36)), Value((-0.4))})}), hull6_79472}; invoke(t176897, NM(280), SITE(117756), t176898, uint32_t(2)); }); });
(void)({ const Value t176899 = P16_79471; ({ const Value t176900[] = {listed({listed({listed({Value(((-len2_79468) / 2.0)), Value(0.5)}), listed({Value((len2_79468 * 0.39)), Value(0.7)})})}), ({ const Value t176901[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_79461, undefined, t176901, uint32_t(1)); }), Value(1.0)}; invoke(t176899, NM(281), SITE(117757), t176900, uint32_t(3)); }); });
(void)({ const Value t176902 = P16_79471; ({ const Value t176903[] = {listed({listed({listed({Value(((-len2_79468) * 0.4)), Value((1.6 * h4_79470))}), listed({Value((len2_79468 * 0.26)), Value((1.9 * h4_79470))})})}), win3_79474, Value(Jmax(1.2, (0.5 * m3_79463)))}; invoke(t176902, NM(281), SITE(117758), t176903, uint32_t(3)); }); });
(void)({ const Value t176904 = P16_79471; ({ const Value t176905[] = {listed({listed({Value(((-len2_79468) * 0.42)), Value((2.5 * h4_79470))}), listed({Value(((-len2_79468) * 0.4)), Value((4.7 * h4_79470))}), listed({Value((len2_79468 * 0.16)), Value((4.7 * h4_79470))}), listed({Value((len2_79468 * 0.27)), Value((2.8 * h4_79470))})}), white2_79473}; invoke(t176904, NM(280), SITE(117759), t176905, uint32_t(2)); }); });
(void)({ const Value t176906 = P16_79471; ({ const Value t176907[] = {listed({listed({Value(((-len2_79468) * 0.36)), Value((3.0 * h4_79470))}), listed({Value(((-len2_79468) * 0.36)), Value((4.2 * h4_79470))}), listed({Value((len2_79468 * 0.14)), Value((4.2 * h4_79470))}), listed({Value((len2_79468 * 0.22)), Value((3.1 * h4_79470))})}), win3_79474}; invoke(t176906, NM(280), SITE(117760), t176907, uint32_t(2)); }); });
(void)({ const Value t176908 = P16_79471; ({ const Value t176909[] = {listed({listed({Value(((-len2_79468) * 0.3)), Value((4.7 * h4_79470))}), listed({Value(((-len2_79468) * 0.28)), Value((6.7 * h4_79470))}), listed({Value((len2_79468 * 0.04)), Value((6.7 * h4_79470))}), listed({Value((len2_79468 * 0.13)), Value((4.7 * h4_79470))})}), white2_79473}; invoke(t176908, NM(280), SITE(117761), t176909, uint32_t(2)); }); });
(void)({ const Value t176910 = P16_79471; ({ const Value t176911[] = {listed({listed({Value(((-len2_79468) * 0.22)), Value((5.1 * h4_79470))}), listed({Value(((-len2_79468) * 0.22)), Value((6.2 * h4_79470))}), listed({Value((len2_79468 * 0.02)), Value((6.2 * h4_79470))}), listed({Value((len2_79468 * 0.09)), Value((5.1 * h4_79470))})}), win3_79474}; invoke(t176910, NM(280), SITE(117762), t176911, uint32_t(2)); }); });
if ((len2_79468 > 42.0)) {
{
(void)({ const Value t176912 = P16_79471; ({ const Value t176913[] = {listed({listed({Value(((-len2_79468) * 0.2)), Value((6.7 * h4_79470))}), listed({Value(((-len2_79468) * 0.18)), Value((8.2 * h4_79470))}), listed({Value(((-len2_79468) * 0.02)), Value((8.2 * h4_79470))}), listed({Value((len2_79468 * 0.02)), Value((6.7 * h4_79470))})}), white2_79473}; invoke(t176912, NM(280), SITE(117763), t176913, uint32_t(2)); }); });
}
}
(void)({ const Value t176914 = P16_79471; ({ const Value t176915[] = {listed({listed({listed({Value(((-len2_79468) * 0.1)), Value((6.7 * h4_79470))}), listed({Value(((-len2_79468) * 0.13)), Value((11.0 * h4_79470))})}), listed({listed({Value(((-len2_79468) * 0.16)), Value((9.4 * h4_79470))}), listed({Value(((-len2_79468) * 0.08)), Value((9.4 * h4_79470))})})}), white2_79473, Value(1.4)}; invoke(t176914, NM(281), SITE(117764), t176915, uint32_t(3)); }); });
(void)({ const Value t176916 = P16_79471; ({ const Value t176917[] = {Value(((-len2_79468) * 0.13)), Value((11.0 * h4_79470)), Value(0.2), ({ const Value t176918 = K_79458; ({ const Value t176919[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_79464, NM(230), SITE(117765))}; invoke(t176918, NM(268), SITE(117766), t176919, uint32_t(2)); }); }), Value(false)}; invoke(t176916, NM(267), SITE(117767), t176917, uint32_t(5)); }); });
if (less(night11_79465, Value(0.02), 1)) {
{
(void)({ const Value t176920 = P16_79471; ({ const Value t176921[] = {Value(((-len2_79468) * 0.45)), Value((-0.5)), Value((len2_79468 * 0.8)), Value(0.5), ({ const Value t176922 = K_79458; ({ const Value t176923[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_79465)))}; invoke(t176922, NM(268), SITE(117768), t176923, uint32_t(2)); }); }), Value(false)}; invoke(t176920, NM(84), SITE(117769), t176921, uint32_t(6)); }); });
(void)({ const Value t176924[] = {K_79458, ({ const Value t176925 = P16_79471; ({ const Value t176926[] = {Value(0.0)}; invoke(t176925, NM(122), SITE(117770), t176926, uint32_t(1)); }); }), ({ const Value t176927 = P16_79471; ({ const Value t176928[] = {Value((-0.4))}; invoke(t176927, NM(276), SITE(117771), t176928, uint32_t(1)); }); }), Value(((len2_79468 * 0.4) * m3_79463)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_79465)))}; call(G.glow3_2533, undefined, t176924, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// species 90382
Value w12950(const Call& c) { (void)c;     Value r_79563 = c[0]; 
return (less(r_79563, Value(0.5), 0) ? listed({TX(2141), Value(11.0), Value(17.0)}) : (less(r_79563, Value(0.82), 0) ? listed({TX(2140), Value(7.0), Value(12.0)}) : listed({TX(2187), Value(1.6), Value(3.0)})));
}
// function 90384
Value w12952(const Call& c) { (void)c;     Value e_79565 = c[0]; 
return Value(less(get(get(e_79565, NM(158), SITE(117850)), NM(141), SITE(117851)), Value(0.3), 0));
}
// function 90547
Value w12962(const Call& c) { (void)c;     Value e_79575 = c[0]; 
return Value((less(get(e_79575, NM(364), SITE(117861)), Value(110.0), 1) && less(get(e_79575, NM(364), SITE(117862)), Value(300.0), 0)));
}
// domesNear 91317
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value w_79755 = c[0]; Value a2_79756 = c[1]; Value b_79757 = c[2]; 
Value l_79758 = construct(global(NM(488), SITE(118085)), nullptr, uint32_t(0));
for (Walk t177331(listed({a2_79756, Value((num(add(a2_79756, b_79757)) / 2.0)), b_79757})); t177331.next();) { Value s2_79759 = t177331.now();
{
Value c2_79760 = ({ const Value t177332[] = {w_79755, s2_79759}; call(G.chapter_2962, undefined, t177332, uint32_t(2)); });
if (truthy(({ const Value t177336 = ({ const Value t177334 = get(c2_79760, NM(995), SITE(118086)); !truthy(t177334) ? t177334 : Value(less(({ Value t177333 = get(get(c2_79760, NM(995), SITE(118087)), NM(617), SITE(118088)); add(t177333, get(get(c2_79760, NM(995), SITE(118089)), NM(129), SITE(118090))); }), a2_79756, 1)); }); !truthy(t177336) ? t177336 : Value(less(Value(({ Value t177335 = get(get(c2_79760, NM(995), SITE(118091)), NM(617), SITE(118092)); (num(t177335) - num(get(get(c2_79760, NM(995), SITE(118093)), NM(129), SITE(118094)))); })), b_79757, 0)); }))) {
(void)({ const Value t177337 = l_79758; ({ const Value t177338[] = {get(c2_79760, NM(995), SITE(118095))}; invoke(t177337, NM(246), SITE(118096), t177338, uint32_t(1)); }); });
}
}
}
return ({ Arr* t177339 = array(1); spread(t177339, l_79758); Value{t177339}; });
}
// crystal 91784
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80041 = c[0]; Value w_80042 = c[1]; Value h4_80043 = c[2]; Value sd_80044 = c[3]; 
Value col_80045 = ({ Value t177847 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t177847, Jmod(num(sd_80044), 4.0)); }); double n3_80046 = (5.0 + Jmod(num(sd_80044), 4.0));
if (truthy(get(B13_80041, NM(153), SITE(118342)))) {
(void)({ const Value t177848 = B13_80041; ({ const Value t177849[] = {Value(0.0), Value((num(h4_80043) * 0.25)), Value((num(w_80042) * 0.75)), col_80045, Value(0.4)}; invoke(t177848, NM(245), SITE(118343), t177849, uint32_t(5)); }); });
}
{ Box* i_80047 = box(Value(0.0));
for (bool t177850 = false;; t177850 = true) { if (t177850) { i_80047 = box(i_80047->v); (i_80047->v = Value((num(i_80047->v) + 1.0)));
 } if (!less(i_80047->v, Value(n3_80046), 0)) break;
{
double a2_80049 = ((num(f13076(1.0, sd_80044, i_80047)) - 0.5) * 1.5); double H6_80050 = ((num(h4_80043) * (0.4 + (0.6 * num(f13076(2.0, sd_80044, i_80047))))) * (1.0 - (0.3 * std::fabs(a2_80049)))); double W9_80051 = (H6_80050 * (0.07 + (0.05 * num(f13076(3.0, sd_80044, i_80047))))); double x_80052 = (((num(f13076(4.0, sd_80044, i_80047)) - 0.5) * num(w_80042)) * 0.5); Value t_80053 = listed({Value((x_80052 + (std::sin(a2_80049) * H6_80050))), Value((std::cos(a2_80049) * H6_80050))}); Value u_80054 = listed({Value(((std::cos(a2_80049) * W9_80051) / 2.0)), Value((((-std::sin(a2_80049)) * W9_80051) / 2.0))}); Value up6_80055 = listed({Value(((std::sin(a2_80049) * W9_80051) * 0.9)), Value(((std::cos(a2_80049) * W9_80051) * 0.9))});
Value p_80056 = listed({listed({Value((x_80052 - num(element(u_80054, 0.0)))), Value((-0.6))}), listed({Value(({ Value t177851 = element(t_80053, 0.0); (num(t177851) - num(element(u_80054, 0.0))); })), Value(({ Value t177852 = element(t_80053, 1.0); (num(t177852) - num(element(u_80054, 1.0))); }))}), listed({({ Value t177853 = element(t_80053, 0.0); add(t177853, element(up6_80055, 0.0)); }), ({ Value t177854 = element(t_80053, 1.0); add(t177854, element(up6_80055, 1.0)); })}), listed({({ Value t177855 = element(t_80053, 0.0); add(t177855, element(u_80054, 0.0)); }), ({ Value t177856 = element(t_80053, 1.0); add(t177856, element(u_80054, 1.0)); })}), listed({add(Value(x_80052), element(u_80054, 0.0)), Value((-0.6))})}); Value g_80057 = ({ const Value t177857 = get(B13_80041, NM(167), SITE(118344)); ({ const Value t177858[] = {Value(x_80052), Value(0.0), element(t_80053, 0.0), element(t_80053, 1.0)}; invoke(t177857, NM(300), SITE(118345), t177858, uint32_t(4)); }); });
Value c0_80058 = (truthy(get(B13_80041, NM(153), SITE(118346))) ? ({ const Value t177859[] = {col_80045, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2980, undefined, t177859, uint32_t(3)); }) : ({ const Value t177860[] = {col_80045, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2980, undefined, t177860, uint32_t(3)); })); Value c1_80059 = (truthy(get(B13_80041, NM(153), SITE(118347))) ? ({ const Value t177861[] = {col_80045, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2980, undefined, t177861, uint32_t(3)); }) : ({ const Value t177862[] = {col_80045, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2980, undefined, t177862, uint32_t(3)); }));
(void)({ const Value t177863 = g_80057; ({ const Value t177864[] = {Value(0.0), ({ const Value t177865[] = {c0_80058, Value(0.95)}; call(G.css3_2979, undefined, t177865, uint32_t(2)); })}; invoke(t177863, NM(45), SITE(118348), t177864, uint32_t(2)); }); });
(void)({ const Value t177866 = g_80057; ({ const Value t177867[] = {Value(0.5), ({ const Value t177868[] = {({ const Value t177869[] = {c0_80058, c1_80059, Value(0.6)}; call(G.mixc3_2980, undefined, t177869, uint32_t(3)); }), Value(0.92)}; call(G.css3_2979, undefined, t177868, uint32_t(2)); })}; invoke(t177866, NM(45), SITE(118349), t177867, uint32_t(2)); }); });
(void)({ const Value t177870 = g_80057; ({ const Value t177871[] = {Value(1.0), ({ const Value t177872[] = {({ const Value t177873[] = {c1_80059, c0_80058, Value(0.35)}; call(G.mixc3_2980, undefined, t177873, uint32_t(3)); }), Value(0.95)}; call(G.css3_2979, undefined, t177872, uint32_t(2)); })}; invoke(t177870, NM(45), SITE(118350), t177871, uint32_t(2)); }); });
(void)({ const Value t177874 = B13_80041; ({ const Value t177875[] = {p_80056, g_80057, Value(0.0)}; invoke(t177874, NM(280), SITE(118351), t177875, uint32_t(3)); }); });
(void)({ const Value t177876 = B13_80041; ({ const Value t177877[] = {listed({listed({Value(x_80052), Value((-0.6))}), listed({element(t_80053, 0.0), element(t_80053, 1.0)}), listed({({ Value t177878 = element(t_80053, 0.0); add(t177878, element(up6_80055, 0.0)); }), ({ Value t177879 = element(t_80053, 1.0); add(t177879, element(up6_80055, 1.0)); })}), listed({({ Value t177880 = element(t_80053, 0.0); add(t177880, element(u_80054, 0.0)); }), ({ Value t177881 = element(t_80053, 1.0); add(t177881, element(u_80054, 1.0)); })}), listed({add(Value(x_80052), element(u_80054, 0.0)), Value((-0.6))})}), ({ const Value t177882[] = {(truthy(get(B13_80041, NM(153), SITE(118352))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2979, undefined, t177882, uint32_t(2)); }), Value(0.0)}; invoke(t177876, NM(280), SITE(118353), t177877, uint32_t(3)); }); });
(void)({ const Value t177883 = B13_80041; ({ const Value t177884[] = {listed({element(p_80056, 0.0), element(p_80056, 1.0), element(p_80056, 2.0), element(p_80056, 3.0), element(p_80056, 4.0)}), ({ const Value t177885[] = {({ const Value t177886[] = {col_80045, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2980, undefined, t177886, uint32_t(3)); }), Value(0.75)}; call(G.css3_2979, undefined, t177885, uint32_t(2)); })}; invoke(t177883, NM(49), SITE(118354), t177884, uint32_t(2)); }); });
(void)({ const Value t177887 = B13_80041; ({ const Value t177888[] = {listed({listed({Value(x_80052), Value(0.0)}), listed({element(t_80053, 0.0), element(t_80053, 1.0)}), element(p_80056, 2.0)}), ({ const Value t177889[] = {({ const Value t177890[] = {col_80045, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2980, undefined, t177890, uint32_t(3)); }), Value(0.5)}; call(G.css3_2979, undefined, t177889, uint32_t(2)); })}; invoke(t177887, NM(49), SITE(118355), t177888, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 92070
Value w13104(const Call& c) { (void)c;     Value v_80251 = c[0]; 
return Value((num(v_80251) * 0.4));
}
// a 94339
Value w13244(const Call& c) { (void)c;   const Value q2_80679 = c.fn->held_()[0];  Value z_80696 = c[0]; 
return Value((({ Value t179274 = get(q2_80679, NM(617), SITE(119177)); (num(t179274) - f13243(z_80696, q2_80679)); }) + 14.0));
}
// b 94339
Value w13245(const Call& c) { (void)c;   const Value q2_80679 = c.fn->held_()[0];  Value z_80697 = c[0]; 
return Value((num(({ Value t179275 = get(q2_80679, NM(617), SITE(119178)); add(t179275, Value(f13243(z_80697, q2_80679))); })) - 14.0));
}
// paint 95469
Value w13299(const Call& c) { (void)c;     Value q2_80899 = c[0]; 
return q2_80899;
}
// matOf 96766
Value w13388(const Call& c) { (void)c;     Value K_81415 = c[0]; Value T5_81416 = c[1]; 
Value f3_81417 = Value(function(w13389, "f3", 1, {T5_81416}, 2));
(void)({ const Value t181221 = Value(function(w13390, "", 1, {K_81415}, 2)); set(f3_81417, NM(1666), t181221, SITE(120279)); t181221; });
return f3_81417;
}
// JF 97695
Value w13462(const Call& c) { (void)c;     Value px3_81856 = c[0]; Value t182335 = c[1]; if (t182335.undef()) t182335 = Value(700.0); Value w_81857 = t182335; 
return glue({w_81857, TX(249), Value(Jmax(1.0, (Jround((num(px3_81856) * 2.0)) / 2.0))), TX(8751)});
}
// function 97841
Value w13500(const Call& c) { (void)c;   const Value c2_81983 = c.fn->held_()[0];   
return ({ const Value t182571 = c2_81983; invoke(t182571, NM(188), SITE(121070), nullptr, uint32_t(0)); });
}
// function 97991
Value w13521(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_82156 = c.fn->held_()[0]; const Value wide4_82154 = c.fn->held_()[1]; const Value low9_82155 = c.fn->held_()[2];  Value s2_82157 = c[0]; 
Value m3_82158 = Value(array());

(void)f13522(0.0, 0.0, (0.06 * (num(({ const Value t182848[] = {s2_82157, Value(1.0)}; call(G.hash_260, undefined, t182848, uint32_t(2)); })) - 0.5)), low9_82155, 0.026, 4.0, m3_82158, rise_82156, wide4_82154, s2_82157);
Value g_82160 = ({ const Value t182849[] = {m3_82158}; call(G.many3_2542, undefined, t182849, uint32_t(1)); });
(void)({ const double t182850 = 0.0; set(g_82160, NM(1462), Value(t182850), SITE(121187)); t182850; });
return g_82160;
}
// sobaya 100939
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value K_82849 = c[0]; Value i_82850 = c[1]; Value T5_82851 = c[2]; 
Value P16_82852 = ({ const Value t184100[] = {K_82849, T5_82851}; call(G.at7_3368, undefined, t184100, uint32_t(2)); }); Value f3_82853 = ({ const Value t184101[] = {K_82849}; call(G.near6_2529, undefined, t184101, uint32_t(1)); }); Value s2_82854 = get(i_82850, NM(144), SITE(121798)); Value wood4_82855 = ({ const Value t184102[] = {({ Value t184104 = G.WOOD4_3357; element(t184104, ({ const Value t184103[] = {s2_82854, Value(3.0)}; call(G.mod2_3315, undefined, t184103, uint32_t(2)); })); })}; call(f3_82853, undefined, t184102, uint32_t(1)); }); Value t_82856 = ({ const Value t184105[] = {K_82849}; call(G.hourOf_3250, undefined, t184105, uint32_t(1)); }); bool open11_82857 = (less(t_82856, Value(10.5), 1) && less(t_82856, Value(20.5), 0));
(void)({ const Value t184106 = P16_82852; ({ const Value t184107[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t184108[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_82853, undefined, t184108, uint32_t(1)); })}; invoke(t184106, NM(84), SITE(121799), t184107, uint32_t(5)); }); });
(void)({ const Value t184109[] = {K_82849, P16_82852, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_82855, s2_82854}; call(G.lattice2_3361, undefined, t184109, uint32_t(8)); });
(void)({ const Value t184110[] = {K_82849, P16_82852, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_82855, add(s2_82854, Value(1.0))}; call(G.lattice2_3361, undefined, t184110, uint32_t(8)); });
(void)({ const Value t184111 = P16_82852; ({ const Value t184112[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t184113 = K_82849; ({ const Value t184114[] = {({ const Value t184115 = K_82849; ({ const Value t184116[] = {({ const Value t184117 = get(K_82849, NM(198), SITE(121800)); ({ const Value t184118[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t184117, NM(302), SITE(121801), t184118, uint32_t(1)); }); }), G.WARM24_3242, Value((open11_82857 ? ((0.85 * num(({ const Value t184119[] = {K_82849}; call(G.eve3_3261, undefined, t184119, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t184115, NM(269), SITE(121802), t184116, uint32_t(3)); }); })}; invoke(t184113, NM(268), SITE(121803), t184114, uint32_t(1)); }); })}; invoke(t184111, NM(84), SITE(121804), t184112, uint32_t(5)); }); });
if (open11_82857) {
(void)({ const Value t184120[] = {K_82849, P16_82852, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2307)}; call(G.noren_3275, undefined, t184120, uint32_t(8)); });
}
(void)({ const Value t184121[] = {K_82849, P16_82852, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t184122[] = {(less(({ const Value t184125 = T5_82851; ({ const Value t184126[] = {Value(1.0)}; invoke(t184125, NM(165), SITE(121805), t184126, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_3383 : ({ Value t184124 = G.TILE5_3356; element(t184124, ({ const Value t184123[] = {s2_82854, Value(3.0)}; call(G.mod2_3315, undefined, t184123, uint32_t(2)); })); }))}; call(f3_82853, undefined, t184122, uint32_t(1)); }), made(SHAPE(1971), {Value(1.2), Value(less(({ const Value t184127 = T5_82851; ({ const Value t184128[] = {Value(1.0)}; invoke(t184127, NM(165), SITE(121806), t184128, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_3270, undefined, t184121, uint32_t(8)); });
(void)({ const Value t184129[] = {K_82849, P16_82852, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2326), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(556), {Value((open11_82857 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3267, undefined, t184129, uint32_t(9)); });
(void)({ const Value t184130[] = {K_82849, P16_82852, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2307), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(567), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_82857 ? 1.0 : 0.1))})}; call(G.pole_3374, undefined, t184130, uint32_t(9)); });
{ double e_82858 = 0.0;
for (; (e_82858 < 3.0); (e_82858 = (e_82858 + 1.0))) {
(void)({ double t184134 = ((-9.0) - (e_82858 * 1.3)); Value t184135 = ({ Value t184132 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t184132, e_82858); }); f3742(K_82849, P16_82852, t184134, 2.9, t184135, ({ Value t184133 = listed({TX(2307), TX(8785), TX(8786)}); element(t184133, e_82858); }), undefined); });
} }
(void)f3601(K_82849, P16_82852, Value(7.6), s2_82854, MISSING);
(void)({ const Value t184136[] = {K_82849, P16_82852, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8787), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_82857 ? 1.0 : 0.0))}; call(G.chochin_3274, undefined, t184136, uint32_t(10)); });
if (open11_82857) {
{
{ double e_82859 = 0.0;
for (; (e_82859 < 3.0); (e_82859 = (e_82859 + 1.0))) {
if (less(({ const Value t184138 = T5_82851; ({ const Value t184139[] = {Value((10.0 + e_82859))}; invoke(t184138, NM(165), SITE(121807), t184139, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t184140[] = {K_82849, Value(({ double t184141 = (num(get(i_82850, NM(78), SITE(121808))) - 8.0); (t184141 + (e_82859 * 6.0)); })), Value((num(get(i_82850, NM(146), SITE(121809))) - 3.4)), ({ Value t184143 = listed({TX(2341), TX(2342), TX(2434), TX(2344)}); element(t184143, ({ const Value t184142[] = {add(s2_82854, Value(e_82859)), Value(4.0)}; call(G.mod2_3315, undefined, t184142, uint32_t(2)); })); }), Value((truthy(double(i32(e_82859) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_82854, Value(e_82859))}; call(G.park3_3371, undefined, t184140, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// fireworks 102658
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value K_84029 = c[0]; Value q2_84030 = c[1]; Value T5_84031 = c[2]; 
const Value t187626 = K_84029; needObject(t187626); Value c2_84032 = get(t187626, NM(167), SITE(123725)); Value L3_84033 = get(t187626, NM(198), SITE(123726)); Value C6_84034 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t187627[] = {K_84029}; call(G.eve3_3261, undefined, t187627, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t187628 = c2_84032; invoke(t187628, NM(35), SITE(123727), nullptr, uint32_t(0)); });
(void)({ const Value t187629 = TX(640); set(c2_84032, NM(243), t187629, SITE(123728)); t187629; });
{ Box* j_84035 = box(Value(0.0));
for (bool t187630 = false;; t187630 = true) { if (t187630) { j_84035 = box(j_84035->v); (j_84035->v = Value((num(j_84035->v) + 1.0)));
 } if (!less(j_84035->v, Value(4.0), 0)) break;
{
Value p_84036 = ({ double t187634 = ({ Value t187632 = get(K_84029, NM(161), SITE(123729)); (num(t187632) / (3.4 + (0.7 * num(({ const Value t187631[] = {get(q2_84030, NM(148), SITE(123730)), j_84035->v}; call(G.hash_260, undefined, t187631, uint32_t(2)); }))))); }); add(Value(t187634), ({ const Value t187633[] = {get(q2_84030, NM(148), SITE(123731)), j_84035->v, Value(1.0)}; call(G.hash_260, undefined, t187633, uint32_t(3)); })); }); double k_84037 = std::floor(num(p_84036)); double u_84038 = (num(p_84036) - k_84037); Value X_84040 = ({ Value t187636 = get(T5_84031, NM(7), SITE(123732)); add(t187636, Value(({ double t187635 = ((num(f13816(1.0, q2_84030, j_84035, k_84037)) - 0.5) * 210.0); (t187635 * num(get(T5_84031, NM(270), SITE(123733)))); }))); }); double H6_84041 = ({ double t187637 = (90.0 + (130.0 * num(f13816(2.0, q2_84030, j_84035, k_84037)))); (t187637 * num(get(T5_84031, NM(270), SITE(123734)))); });
if (less(f13816(9.0, q2_84030, j_84035, k_84037), Value(0.2), 0)) {
continue;
}
if ((u_84038 < 0.25)) {
{
double e2_84051 = (u_84038 / 0.25);
(void)({ const Value t187641 = ({ const Value t187638 = K_84029; ({ const Value t187639[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t187640[] = {K_84029}; call(G.eve3_3261, undefined, t187640, uint32_t(1)); }))))}; invoke(t187638, NM(268), SITE(123735), t187639, uint32_t(2)); }); }); set(c2_84032, NM(27), t187641, SITE(123736)); t187641; });
(void)({ const Value t187642 = c2_84032; ({ const Value t187643[] = {Value((num(X_84040) - 0.7)), Value((num(get(T5_84031, NM(8), SITE(123737))) - (H6_84041 * (1.0 - Jpow((1.0 - e2_84051), 2.0))))), Value(1.4), Value(5.0)}; invoke(t187642, NM(46), SITE(123738), t187643, uint32_t(4)); }); });
continue;
}
}
double e_84042 = ((u_84038 - 0.25) / 0.75); double R5_84043 = (({ double t187644 = (34.0 + (40.0 * num(f13816(3.0, q2_84030, j_84035, k_84037)))); (t187644 * num(get(T5_84031, NM(270), SITE(123739)))); }) * (1.0 - Jpow((1.0 - e_84042), 3.0))); double a2_84044 = (Jpow((1.0 - e_84042), 1.2) * num(({ const Value t187645[] = {K_84029}; call(G.eve3_3261, undefined, t187645, uint32_t(1)); }))); Value col_84045 = element(C6_84034, double(i32((num(f13816(4.0, q2_84030, j_84035, k_84037)) * 6.0)) | i32(0.0))); Value col2_84046 = element(C6_84034, double(i32((num(f13816(5.0, q2_84030, j_84035, k_84037)) * 6.0)) | i32(0.0))); double n3_84047 = 26.0; bool will_84048 = less(f13816(6.0, q2_84030, j_84035, k_84037), Value(0.3), 0); double fall3_84049 = (((e_84042 * e_84042) * (will_84048 ? 40.0 : 16.0)) * num(get(T5_84031, NM(270), SITE(123740))));
if ((e_84042 < 0.3)) {
(void)({ const Value t187646[] = {K_84029, X_84040, Value((num(get(T5_84031, NM(8), SITE(123741))) - H6_84041)), Value(((R5_84043 * 1.6) + 8.0)), col_84045, Value(((0.5 * (1.0 - (e_84042 / 0.3))) * num(({ const Value t187647[] = {K_84029}; call(G.eve3_3261, undefined, t187647, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t187646, uint32_t(6)); });
}
for (Walk t187648(listed({listed({Value(1.0), col_84045}), listed({Value(0.62), col2_84046})})); t187648.next();) { const Value t187649 = listOf(t187648.now()); Value rr2_84052 = element(t187649, 0.0); Value qq_84053 = element(t187649, 1.0);
{
(void)({ const Value t187650 = c2_84032; invoke(t187650, NM(186), SITE(123742), nullptr, uint32_t(0)); });
{ double s2_84054 = 0.0;
for (; (s2_84054 < n3_84047); (s2_84054 = (s2_84054 + 1.0))) {
{
Value A3_84055 = ({ double t187653 = ({ double t187652 = (s2_84054 / n3_84047); (t187652 * G.TAU53_3240); }); add(Value(t187653), f13816(7.0, q2_84030, j_84035, k_84037)); }); Value x_84056 = add(X_84040, Value(((std::cos(num(A3_84055)) * R5_84043) * num(rr2_84052)))); double y_84057 = (({ double t187654 = (num(get(T5_84031, NM(8), SITE(123743))) - H6_84041); (t187654 - ((std::sin(num(A3_84055)) * R5_84043) * num(rr2_84052))); }) + fall3_84049);
(void)({ const Value t187655 = c2_84032; ({ const Value t187656[] = {add(X_84040, Value((((std::cos(num(A3_84055)) * R5_84043) * num(rr2_84052)) * (will_84048 ? 0.5 : 0.8)))), Value((({ double t187657 = (num(get(T5_84031, NM(8), SITE(123744))) - H6_84041); (t187657 - (((std::sin(num(A3_84055)) * R5_84043) * num(rr2_84052)) * (will_84048 ? 0.5 : 0.8))); }) + (fall3_84049 * 0.8)))}; invoke(t187655, NM(193), SITE(123745), t187656, uint32_t(2)); }); });
(void)({ const Value t187658 = c2_84032; ({ const Value t187659[] = {x_84056, Value(y_84057)}; invoke(t187658, NM(192), SITE(123746), t187659, uint32_t(2)); }); });
}
} }
(void)({ const Value t187662 = ({ const Value t187660 = K_84029; ({ const Value t187661[] = {qq_84053, Value(a2_84044)}; invoke(t187660, NM(268), SITE(123747), t187661, uint32_t(2)); }); }); set(c2_84032, NM(185), t187662, SITE(123748)); t187662; });
(void)({ const double t187663 = 1.3; set(c2_84032, NM(189), Value(t187663), SITE(123749)); t187663; });
(void)({ const Value t187664 = c2_84032; invoke(t187664, NM(190), SITE(123750), nullptr, uint32_t(0)); });
}
}
if (({ Value t187665 = get(get(K_84029, NM(158), SITE(123751)), NM(409), SITE(123752)); !equal(t187665, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t187668 = ({ const Value t187666 = K_84029; ({ const Value t187667[] = {col_84045, Value((0.1 * a2_84044))}; invoke(t187666, NM(268), SITE(123753), t187667, uint32_t(2)); }); }); set(c2_84032, NM(27), t187668, SITE(123754)); t187668; });
(void)({ const Value t187669 = c2_84032; ({ const Value t187670[] = {Value((num(X_84040) - 12.0)), ({ const Value t187671 = K_84029; ({ const Value t187672[] = {Value(0.0), get(q2_84030, NM(146), SITE(123755))}; invoke(t187671, NM(329), SITE(123756), t187672, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t187669, NM(46), SITE(123757), t187670, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t187673 = c2_84032; invoke(t187673, NM(40), SITE(123758), nullptr, uint32_t(0)); });
return undefined;
}
// sospost 102787
Value w13828(const Call& c) { Globals& G = *now_; (void)c;     Value K_84129 = c[0]; Value q2_84130 = c[1]; Value T5_84131 = c[2]; 
Value P16_84132 = ({ const Value t187880[] = {K_84129, T5_84131}; call(G.at8_3407, undefined, t187880, uint32_t(2)); }); Value f3_84133 = ({ const Value t187881[] = {K_84129}; call(G.near6_2529, undefined, t187881, uint32_t(1)); });
(void)({ const Value t187882 = P16_84132; ({ const Value t187883[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t187884[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_84133, undefined, t187884, uint32_t(1)); })}; invoke(t187882, NM(84), SITE(123853), t187883, uint32_t(5)); }); });
(void)({ const Value t187885 = P16_84132; ({ const Value t187886[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t187887[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_84133, undefined, t187887, uint32_t(1)); })}; invoke(t187885, NM(84), SITE(123854), t187886, uint32_t(5)); }); });
(void)({ const Value t187888 = P16_84132; ({ const Value t187889[] = {TX(8895), Value(0.0), Value(1.68), Value(0.36), ({ const Value t187890[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_84133, undefined, t187890, uint32_t(1)); })}; invoke(t187888, NM(39), SITE(123855), t187889, uint32_t(5)); }); });
(void)({ const Value t187891 = P16_84132; ({ const Value t187892[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t187893[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_84133, undefined, t187893, uint32_t(1)); })}; invoke(t187891, NM(84), SITE(123856), t187892, uint32_t(5)); }); });
(void)({ const Value t187894 = P16_84132; ({ const Value t187895[] = {TX(8895), Value(0.0), Value(1.72), Value(0.34), ({ const Value t187896[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_84133, undefined, t187896, uint32_t(1)); })}; invoke(t187894, NM(39), SITE(123857), t187895, uint32_t(5)); }); });
(void)({ const Value t187897 = P16_84132; ({ const Value t187898[] = {TX(8896), Value(0.0), Value(0.98), Value(0.15), ({ const Value t187899[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_84133, undefined, t187899, uint32_t(1)); })}; invoke(t187897, NM(39), SITE(123858), t187898, uint32_t(5)); }); });
return undefined;
}
// function 104638
Value w13993(const Call& c) { (void)c;   const Value Q6_84840 = c.fn->held_()[0]; const Value W9_84842 = c.fn->held_()[1];  Value o_84851 = c[0]; 
return f13990(({ const Value t189313[] = {o_84851}; call(Q6_84840, undefined, t189313, uint32_t(1)); }), W9_84842);
}
// rowOf2 104784
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value z_84882 = c[0]; 
double n3_84883 = 0.0;
while ((({ double t189344 = n3_84883; (t189344 < (num(lengthOf(G.Z4_3503, SITE(124789))) - 1.0)); }) && less(({ Value t189345 = G.Z4_3503; element(t189345, (n3_84883 + 1.0)); }), z_84882, 3))) {
(n3_84883 = (n3_84883 + 1.0));
}
return Value(n3_84883);
}
// roofed 106575
Value w14116(const Call& c) { Globals& G = *now_; (void)c;     Value w_85463 = c[0]; Value s2_85464 = c[1]; 
return ({ const Value t190179 = ({ const Value t190178[] = {w_85463, s2_85464}; call(G.near9_3624, undefined, t190178, uint32_t(2)); }); ({ const Value t190180[] = {Value(function(w14117, "", 1, {s2_85464}, 2))}; invoke(t190179, NM(386), SITE(125235), t190180, uint32_t(1)); }); });
}
// trolley 108021
Value w14207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86010 = c[0]; Value d_86011 = c[1]; 
(void)({ const Value t190925 = self; ({ const Value t190926[] = {X_86010, d_86011}; invoke(t190925, NM(54), SITE(125724), t190926, uint32_t(2)); }); });
Value c2_86012 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_86013 = 0.0;
for (; (i_86013 < 6.0); (i_86013 = (i_86013 + 1.0))) {
(void)({ const Value t190928 = self; ({ const Value t190929[] = {add(X_86010, Value((i_86013 * 0.15))), Value((0.5 - (0.015 * i_86013))), d_86011, add(X_86010, Value((i_86013 * 0.17))), Value(0.95), d_86011, Value(0.015), c2_86012}; invoke(t190928, NM(85), SITE(125725), t190929, uint32_t(8)); }); });
} }
for (Walk t190930(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t190930.next();) { Value y_86014 = t190930.now();
{
(void)({ const Value t190931 = self; ({ const Value t190932[] = {X_86010, y_86014, d_86011, add(X_86010, Value(0.88)), y_86014, d_86011, Value(0.018), c2_86012}; invoke(t190931, NM(85), SITE(125726), t190932, uint32_t(8)); }); });
(void)({ const Value t190933 = self; ({ const Value t190934[] = {X_86010, y_86014, add(d_86011, Value(0.5)), add(X_86010, Value(0.88)), y_86014, add(d_86011, Value(0.5)), Value(0.018), ({ const Value t190935[] = {c2_86012, Value(0.8)}; call(G.dim8_3688, undefined, t190935, uint32_t(2)); })}; invoke(t190933, NM(85), SITE(125727), t190934, uint32_t(8)); }); });
}
}
(void)({ const Value t190936 = self; ({ const Value t190937[] = {X_86010, Value(0.22), d_86011, add(X_86010, Value(0.85)), Value(0.22), d_86011, Value(0.025), c2_86012}; invoke(t190936, NM(85), SITE(125728), t190937, uint32_t(8)); }); });
(void)({ const Value t190938 = self; ({ const Value t190939[] = {X_86010, Value(0.22), d_86011, add(X_86010, Value(0.1)), Value(0.5), d_86011, Value(0.025), c2_86012}; invoke(t190938, NM(85), SITE(125729), t190939, uint32_t(8)); }); });
(void)({ const Value t190940 = self; ({ const Value t190941[] = {Value((num(X_86010) - 0.22)), Value(1.0), d_86011, X_86010, Value(0.92), d_86011, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t190940, NM(85), SITE(125730), t190941, uint32_t(8)); }); });
for (Walk t190942(listed({Value(0.05), Value(0.8)})); t190942.next();) { Value q2_86015 = t190942.now();
(void)({ const Value t190943 = self; ({ const Value t190944[] = {add(X_86010, q2_86015), Value(0.07), Value(0.07), d_86011, get(G.C2_3689, NM(908), SITE(125731))}; invoke(t190943, NM(267), SITE(125732), t190944, uint32_t(5)); }); });
}
return undefined;
}
// speakers 108127
Value w14219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86083 = c[0]; Value d_86084 = c[1]; Value t191116 = c[2]; if (t191116.undef()) t191116 = Value(3.0); Value n3_86085 = t191116; 
(void)({ const Value t191117 = self; ({ const Value t191118[] = {X_86083, d_86084}; invoke(t191117, NM(54), SITE(125827), t191118, uint32_t(2)); }); });
{ double i_86086 = 0.0;
for (; less(Value(i_86086), n3_86085, 0); (i_86086 = (i_86086 + 1.0))) {
{
double y_86087 = (i_86086 * 1.02);
(void)({ const Value t191120 = self; ({ const Value t191121[] = {X_86083, add(X_86083, Value(1.2)), d_86084, add(d_86084, Value(0.9)), Value(y_86087), Value((y_86087 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t191120, NM(84), SITE(125828), t191121, uint32_t(7)); }); });
(void)({ const Value t191122 = self; ({ const Value t191123[] = {add(X_86083, Value(0.6)), Value((y_86087 + 0.4)), Value(0.34), Value((num(d_86084) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t191122, NM(267), SITE(125829), t191123, uint32_t(5)); }); });
(void)({ const Value t191124 = self; ({ const Value t191125[] = {add(X_86083, Value(0.6)), Value((y_86087 + 0.82)), Value(0.11), Value((num(d_86084) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t191124, NM(267), SITE(125830), t191125, uint32_t(5)); }); });
}
} }
return undefined;
}
// seat 108179
Value w14228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86149 = c[0]; Value d_86150 = c[1]; Value c2_86151 = c[2]; Value t191187 = c[3]; if (t191187.undef()) t191187 = Value(1.0); Value full_86152 = t191187; 
(void)({ const Value t191188 = self; ({ const Value t191189[] = {X_86149, d_86150}; invoke(t191188, NM(54), SITE(125864), t191189, uint32_t(2)); }); });
for (Walk t191190(listed({Value((-0.2)), Value(0.2)})); t191190.next();) { Value q2_86153 = t191190.now();
{
(void)({ const Value t191191 = self; ({ const Value t191192[] = {add(X_86149, q2_86153), d_86150, Value(0.0), Value(0.42), Value(0.045), ({ const Value t191193[] = {c2_86151, Value(0.8)}; call(G.dim8_3688, undefined, t191193, uint32_t(2)); })}; invoke(t191191, NM(494), SITE(125865), t191192, uint32_t(6)); }); });
(void)({ const Value t191194 = self; ({ const Value t191195[] = {add(X_86149, q2_86153), add(d_86150, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t191196[] = {c2_86151, Value(0.7)}; call(G.dim8_3688, undefined, t191196, uint32_t(2)); })}; invoke(t191194, NM(494), SITE(125866), t191195, uint32_t(6)); }); });
}
}
(void)({ const Value t191197 = self; ({ const Value t191198[] = {Value((num(X_86149) - 0.24)), add(X_86149, Value(0.24)), Value((num(d_86150) - 0.02)), add(d_86150, Value(0.42)), Value(0.42), Value(0.42), c2_86151}; invoke(t191197, NM(450), SITE(125867), t191198, uint32_t(7)); }); });
(void)({ const Value t191199 = self; ({ const Value t191200[] = {Value((num(X_86149) - 0.24)), add(X_86149, Value(0.24)), Value(0.46), Value(0.86), add(d_86150, Value(0.42)), ({ const Value t191201[] = {c2_86151, Value(0.92)}; call(G.dim8_3688, undefined, t191201, uint32_t(2)); })}; invoke(t191199, NM(372), SITE(125868), t191200, uint32_t(6)); }); });
if (truthy(full_86152)) {
(void)({ const Value t191202 = self; ({ const Value t191203[] = {X_86149, add(d_86150, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t191202, NM(1694), SITE(125869), t191203, uint32_t(4)); }); });
}
return undefined;
}
// toFro2 110238
Value w14359(const Call& c) { (void)c;     Value X_86994 = c[0]; 
double m3_86995 = Jmod((Jmod(num(X_86994), 8000.0) + 8000.0), 8000.0);
return Value(((m3_86995 > 4000.0) ? (8000.0 - m3_86995) : m3_86995));
}
// function 110892
Value w14405(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_87118 = c.fn->held_()[0]; const double k_87123 = num(c.fn->held_()[1]);  const Value t193779 = listOf(c[0]); Value x_87133 = element(t193779, 0.0); Value y_87134 = element(t193779, 1.0); Value i_87135 = c[1]; 
return ({ const Value t193780 = c2_87118; const Value t193781 = element(t193780, (truthy(i_87135) ? TX(134) : TX(135))); ({ const Value t193782[] = {Value(({ double t193783 = (G.CELL15_3776 / 2.0); (t193783 + (num(x_87133) * k_87123)); })), Value(({ double t193784 = (G.CELL15_3776 - 1.0); (t193784 - (num(y_87134) * k_87123)); }))}; call(t193781, t193780, t193782, uint32_t(2)); }); });
}
// free4 110940
bool f14410(Value s2_87181, Value tun_87165, Value bri_87166) { 
return (!truthy(({ const Value t193966 = tun_87165; ({ const Value t193967[] = {Value(function(w14411, "", 1, {s2_87181}, 2))}; invoke(t193966, NM(56), SITE(127318), t193967, uint32_t(1)); }); })) && !truthy(({ const Value t193968 = bri_87166; ({ const Value t193969[] = {Value(function(w14412, "", 1, {s2_87181}, 2))}; invoke(t193968, NM(56), SITE(127319), t193969, uint32_t(1)); }); })));
}
// add10 110958
Value f14416(Value d_87214, double i_87215, Value q2_87216, Value h4_87217, Value col_87218, double sway2_87219, Value w_87168, Value s2_87189, Value side7_87187, Value all6_87178, Value bay4_87205, Value cut3_87204, Value sc_87162, Value out10_87163, Box* p_87203) { Globals& G = *now_; if (missing(sway2_87219)) sway2_87219 = 1.0; 
if (!truthy(q2_87216)) {
return undefined;
}
Value e_87220 = f14415(d_87214, (num(({ const Value t193985[] = {get(w_87168, NM(144), SITE(127345)), Value((6100.0 + i_87215)), s2_87189, side7_87187}; call(G.hash_260, undefined, t193985, uint32_t(4)); })) - 0.5), bay4_87205, cut3_87204, side7_87187, sc_87162, s2_87189, out10_87163, p_87203);
if (truthy(e_87220)) {
(void)({ const Value t193986 = all6_87178; ({ const Value t193987[] = {listed({s2_87189, d_87214, e_87220, q2_87216, h4_87217, col_87218, Value(sway2_87219), Value(less(({ const Value t193988[] = {get(w_87168, NM(144), SITE(127346)), Value((6120.0 + i_87215)), s2_87189}; call(G.hash_260, undefined, t193988, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t193986, NM(2), SITE(127347), t193987, uint32_t(1)); }); });
}
return undefined;
}
// constructor 111062
Value w14427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87284 = c[0]; Value w_87285 = c[1]; Value st4_87286 = c[2]; 
(void)({ const Value t194031 = gl_87284; set(self, NM(344), t194031, SITE(127384)); t194031; });
(void)({ const Value t194032 = w_87285; set(self, NM(4), t194032, SITE(127385)); t194032; });
(void)({ const Value t194033 = st4_87286; set(self, NM(159), t194033, SITE(127386)); t194033; });
(void)({ const Value t194034 = construct(global(NM(428), SITE(127387)), nullptr, uint32_t(0)); set(self, NM(2648), t194034, SITE(127388)); t194034; });
(void)({ const Value t194039 = ({ const Value t194037 = ({ const Value t194035 = global(NM(5), SITE(127389)); ({ const Value t194036[] = {TX(19)}; invoke(t194035, NM(41), SITE(127390), t194036, uint32_t(1)); }); }); ({ const Value t194038[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t194037, NM(43), SITE(127391), t194038, uint32_t(2)); }); }); set(self, NM(167), t194039, SITE(127392)); t194039; });
(void)({ const Value t194044 = ({ const Value t194042 = ({ const Value t194040 = global(NM(5), SITE(127393)); ({ const Value t194041[] = {TX(19)}; invoke(t194040, NM(41), SITE(127394), t194041, uint32_t(1)); }); }); ({ const Value t194043[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t194042, NM(43), SITE(127395), t194043, uint32_t(2)); }); }); set(self, NM(1728), t194044, SITE(127396)); t194044; });
(void)({ const Value t194045 = null; set(self, NM(3211), t194045, SITE(127397)); t194045; });
return self;
}
// r0 111455
Value f14515(Value f3_87763) { 
return add(get(f3_87763, NM(1716), SITE(127839)), Value(1.2));
}
Value w14515(const Call& c) { (void)c;  return Value(f14515(c[0])); }
// function 111461
Value w14518(const Call& c) { (void)c;     Value f3_87768 = c[0]; 
return get(f3_87768, NM(1716), SITE(127842));
}
// Q6 111510
Value f14530(Value x02_87823, Value x12_87824, double y02_87825, double y12_87826, Value col_87827, Value L3_87745, Value pt_87747, Value p_87820, Value s2_87821) { Globals& G = *now_; 
return ({ const Value t194913 = L3_87745; ({ const Value t194914[] = {({ const Value t194915[] = {p_87820, x02_87823, Value(y02_87825)}; call(pt_87747, undefined, t194915, uint32_t(3)); }), ({ const Value t194916[] = {p_87820, x12_87824, Value(y02_87825)}; call(pt_87747, undefined, t194916, uint32_t(3)); }), ({ const Value t194917[] = {p_87820, x12_87824, Value(y12_87826)}; call(pt_87747, undefined, t194917, uint32_t(3)); }), ({ const Value t194918[] = {p_87820, x02_87823, Value(y12_87826)}; call(pt_87747, undefined, t194918, uint32_t(3)); }), ({ const Value t194919[] = {col_87827, s2_87821}; call(G.dim10_3786, undefined, t194919, uint32_t(2)); }), Value(18.0)}; invoke(t194913, NM(1665), SITE(127866), t194914, uint32_t(6)); }); });
}
// function 112220
Value w14694(const Call& c) { (void)c;     Value h4_88636 = c[0]; 
return add(get(h4_88636, NM(1716), SITE(128805)), Value(1.2));
}
// middle2 112610
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value p_88731 = c[0]; 
double a2_88732 = 0.0; double x_88733 = 0.0;
{ double i_88734 = 0.0; double j_88735 = (num(lengthOf(p_88731, SITE(128874))) - 1.0);
for (; ({ double t196109 = i_88734; less(Value(t196109), lengthOf(p_88731, SITE(128875)), 0); }); (void)(j_88735 = ({ const double t196107 = i_88734; i_88734 = (t196107 + 1.0); t196107; }))) {
{
double k_88736 = ({ double t196112 = ({ Value t196110 = element(element(p_88731, j_88735), 0.0); (num(t196110) * num(element(element(p_88731, i_88734), 1.0))); }); (t196112 - ({ Value t196111 = element(element(p_88731, i_88734), 0.0); (num(t196111) * num(element(element(p_88731, j_88735), 1.0))); })); });
(void)(a2_88732 = (a2_88732 + k_88736));
(void)(x_88733 = ({ double t196114 = x_88733; (t196114 + (num(({ Value t196113 = element(element(p_88731, j_88735), 0.0); add(t196113, element(element(p_88731, i_88734), 0.0)); })) * k_88736)); }));
}
} }
return (less(({ const Value t196116[] = {Value(a2_88732)}; call(G.abs10_3806, undefined, t196116, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_88731, 0.0), 0.0) : Value(({ double t196115 = (x_88733 / 3.0); (t196115 / a2_88732); })));
}
// function 116412
Value w14941(const Call& c) { (void)c;     Value i_89733 = c[0]; 
return Value(equal(get(i_89733, NM(57), SITE(130812)), TX(83)));
}
// function 116477
Value w14958(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_89790 = c.fn->held_()[0]; const Value b_89791 = c.fn->held_()[1]; const Value u_89789 = c.fn->held_()[2]; const Value m__89774 = c.fn->held_()[3];  Value v_89793 = c[0]; Value i_89794 = c[1]; 
return ({ const Value t198731[] = {v_89793, ({ const Value t198732[] = {element(get(a2_89790, NM(259), SITE(130934)), i_89794), element(get(b_89791, NM(259), SITE(130935)), i_89794), u_89789}; call(G.mix3_257, undefined, t198732, uint32_t(3)); }), m__89774}; call(G.mix3_257, undefined, t198731, uint32_t(3)); });
}
// function 116659
Value w14985(const Call& c) { (void)c;     Value v_89935 = c[0]; Value i2_89936 = c[1]; 
return add(v_89935, Value((num(i2_89936) * 7.0)));
}
// g 116950
Value f15044(Value q3_90191, double j2_90192, Value m3_90156) { Globals& G = *now_; 
double e_90193 = (M_PI * num(({ const Value t199314[] = {Value(((j2_90192 - 1.0) / (num(lengthOf(m3_90156, SITE(131430))) - 3.0)))}; call(G.clamp4_256, undefined, t199314, uint32_t(1)); })));
return listed({Value((num(element(q3_90191, 0.0)) - (0.6 * std::cos(e_90193)))), add(element(q3_90191, 1.0), Value((0.6 * std::sin(e_90193))))});
}
// e 117105
Value f15078(Value p_90345, Value side7_90257) { 
return (less(side7_90257, Value(0.0), 0) ? get(p_90345, NM(1700), SITE(131628)) : get(p_90345, NM(1716), SITE(131629)));
}
// legs 117695
Value w15151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_90850 = c[0]; Value ax2_90851 = c[1]; Value az_90852 = c[2]; Value ua_90853 = c[3]; Value bx3_90854 = c[4]; Value bz_90855 = c[5]; Value ub_90856 = c[6]; Value y_90857 = c[7]; Value y02_90858 = c[8]; Value down5_90859 = c[9]; Value c2_90860 = c[10]; 
double h4_90861 = ({ Value t200691 = get(c2_90860, NM(263), SITE(132983)); (num(t200691) - num(get(c2_90860, NM(262), SITE(132984)))); }); double v_90862 = Jmin(0.995, (({ Value t200692 = get(c2_90860, NM(263), SITE(132985)); (num(t200692) - num((less(get(c2_90860, NM(262), SITE(132988)), Value(0.04), 1) ? add(get(c2_90860, NM(262), SITE(132986)), Value(0.16)) : Value((Jmax(num(get(c2_90860, NM(262), SITE(132987))), 0.0) + 0.06))))); }) / h4_90861)); double k_90863 = Jmax(num(y02_90858), num(y_90857)); Value g_90864 = add(y_90857, down5_90859);
(void)({ const Value t200693 = V5_90850; ({ const Value t200694[] = {ax2_90851, g_90864, az_90852, ua_90853, Value(v_90862), bx3_90854, g_90864, bz_90855, ub_90856, Value(v_90862), bx3_90854, Value(k_90863), bz_90855, ub_90856, Value((v_90862 - 0.002)), ax2_90851, g_90864, az_90852, ua_90853, Value(v_90862), bx3_90854, Value(k_90863), bz_90855, ub_90856, Value((v_90862 - 0.002)), ax2_90851, Value(k_90863), az_90852, ua_90853, Value((v_90862 - 0.002))}; invoke(t200693, NM(2), SITE(132989), t200694, uint32_t(30)); }); });
return undefined;
}
// nums2 118418
Value w15227(const Call& c) { (void)c;     Value d_91388 = c[0]; 
return ({ const Value t201912 = ({ const Value t201911 = ({ const Value t201909 = d_91388; ({ const Value t201910[] = {regex(TX(6950), "g")}; invoke(t201909, NM(602), SITE(134229), t201910, uint32_t(1)); }); }); truthy(t201911) ? t201911 : Value(array()); }); ({ const Value t201913[] = {global(NM(601), SITE(134230))}; invoke(t201912, NM(16), SITE(134231), t201913, uint32_t(1)); }); });
}
// back 122884
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92185 = c[0]; 
Value e_92186 = ({ const Value t205309[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov2_4045, undefined, t205309, uint32_t(4)); });
(void)({ const Value t205310 = P16_92185; ({ const Value t205311[] = {e_92186, Value(0.9), TX(2593), Value(0.6)}; invoke(t205310, NM(210), SITE(135330), t205311, uint32_t(4)); }); });
(void)({ const Value t205312 = P16_92185; ({ const Value t205313[] = {e_92186, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(0.4), TX(260), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t205312, NM(271), SITE(135331), t205313, uint32_t(4)); }); });
(void)({ const Value t205314 = P16_92185; ({ const Value t205315[] = {({ const Value t205316[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx2_4044, undefined, t205316, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t205314, NM(1870), SITE(135332), t205315, uint32_t(4)); }); });
(void)({ const Value t205317[] = {P16_92185, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_4088, undefined, t205317, uint32_t(6)); });
(void)({ const Value t205318 = P16_92185; ({ const Value t205319[] = {({ const Value t205320[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4043, undefined, t205320, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t205318, NM(208), SITE(135333), t205319, uint32_t(2)); }); });
(void)({ const Value t205321 = P16_92185; ({ const Value t205322[] = {({ const Value t205323[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4043, undefined, t205323, uint32_t(4)); }), Value(1.0), TX(281), Value(0.7)}; invoke(t205321, NM(210), SITE(135334), t205322, uint32_t(4)); }); });
(void)({ const Value t205324 = P16_92185; ({ const Value t205325[] = {({ const Value t205326[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx2_4044, undefined, t205326, uint32_t(5)); }), TX(2619)}; invoke(t205324, NM(208), SITE(135335), t205325, uint32_t(2)); }); });
(void)({ const Value t205327 = P16_92185; ({ const Value t205328[] = {({ const Value t205329[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx2_4044, undefined, t205329, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t205327, NM(271), SITE(135336), t205328, uint32_t(4)); }); });
(void)({ const Value t205330 = P16_92185; ({ const Value t205331[] = {({ const Value t205332[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov2_4045, undefined, t205332, uint32_t(3)); }), TX(2620)}; invoke(t205330, NM(208), SITE(135337), t205331, uint32_t(2)); }); });
(void)({ const Value t205333 = P16_92185; ({ const Value t205334[] = {({ const Value t205335[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov2_4045, undefined, t205335, uint32_t(3)); }), Value(1.2), TX(260), Value(0.6)}; invoke(t205333, NM(210), SITE(135338), t205334, uint32_t(4)); }); });
(void)f4950(P16_92185, Value(112.0), MISSING);
return undefined;
}
// first 122918
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92192 = c[0]; 
(void)({ const Value t205352[] = {P16_92192, Value(118.0), Value(118.0), TX(2620)}; call(G.deck3_4128, undefined, t205352, uint32_t(4)); });
Value O2_92193 = TX(9222);
(void)({ const Value t205353 = P16_92192; ({ const Value t205354[] = {O2_92193, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t205353, NM(208), SITE(135343), t205354, uint32_t(2)); }); });
(void)({ const Value t205355[] = {P16_92192, O2_92193, Value(function(w15521, "", 0, {P16_92192, O2_92193}, 2))}; call(G.inside9_4051, undefined, t205355, uint32_t(3)); });
return undefined;
}
// pts2 124761
Value w15661(const Call& c) { (void)c;     Value t_92559 = c[0]; 
return ({ const Value t207557 = ({ const Value t207555 = ({ const Value t207554 = t_92559; invoke(t207554, NM(615), SITE(136099), nullptr, uint32_t(0)); }); ({ const Value t207556[] = {regex(TX(341), "")}; invoke(t207555, NM(20), SITE(136100), t207556, uint32_t(1)); }); }); ({ const Value t207558[] = {Value(function(w15662, "", 1, {}, 2))}; invoke(t207557, NM(16), SITE(136101), t207558, uint32_t(1)); }); });
}
// draw 128301
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93493 = c[0]; 
Value c2_93494 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t214857[] = {P16_93493, Value(5.0), Value(25.0)}; call(G.stalks_4214, undefined, t214857, uint32_t(3)); });
Value h4_93495 = ({ const Value t214858[] = {TX(10795)}; call(G.half2_4200, undefined, t214858, uint32_t(1)); });
(void)({ const Value t214859 = P16_93493; ({ const Value t214860[] = {h4_93495, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_93494}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t214859, NM(271), SITE(138591), t214860, uint32_t(4)); }); });
(void)({ const Value t214861 = P16_93493; ({ const Value t214862[] = {({ const Value t214863[] = {TX(10796)}; call(G.run4_4203, undefined, t214863, uint32_t(1)); }), Value(0.4), TX(260), Value(0.5)}; invoke(t214861, NM(574), SITE(138592), t214862, uint32_t(4)); }); });
(void)({ const Value t214864 = P16_93493; ({ const Value t214865[] = {({ const Value t214866[] = {TX(10797)}; call(G.arch2_4201, undefined, t214866, uint32_t(1)); }), Value(0.3), TX(260), Value(0.4)}; invoke(t214864, NM(210), SITE(138593), t214865, uint32_t(4)); }); });
(void)({ const Value t214867[] = {P16_93493, Value(18.8), Value(3.2), c2_93494}; call(G.rim2_4211, undefined, t214867, uint32_t(4)); });
(void)({ const Value t214868 = P16_93493; ({ const Value t214869[] = {({ const Value t214870[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov3_4204, undefined, t214870, uint32_t(3)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t214868, NM(210), SITE(138594), t214869, uint32_t(4)); }); });
(void)({ const Value t214871 = P16_93493; ({ const Value t214872[] = {({ const Value t214873[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov3_4204, undefined, t214873, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t214871, NM(271), SITE(138595), t214872, uint32_t(4)); }); });
return undefined;
}
// draw 128663
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93559 = c[0]; 
Value c2_93560 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t215590 = P16_93559; ({ const Value t215591[] = {({ const Value t215592[] = {TX(10911)}; call(G.run4_4203, undefined, t215592, uint32_t(1)); }), Value(3.2), c2_93560, Value(1.0)}; invoke(t215590, NM(574), SITE(138836), t215591, uint32_t(4)); }); });
(void)({ const Value t215593 = P16_93559; ({ const Value t215594[] = {({ const Value t215595[] = {TX(10912)}; call(G.run4_4203, undefined, t215595, uint32_t(1)); }), Value(3.2), c2_93560, Value(1.0)}; invoke(t215593, NM(574), SITE(138837), t215594, uint32_t(4)); }); });
(void)({ const Value t215596 = P16_93559; ({ const Value t215597[] = {({ const Value t215598[] = {TX(10913)}; call(G.run4_4203, undefined, t215598, uint32_t(1)); }), Value(0.4), TX(281), Value(0.2)}; invoke(t215596, NM(574), SITE(138838), t215597, uint32_t(4)); }); });
(void)({ const Value t215599[] = {P16_93559, Value(23.4), Value(2.6), c2_93560}; call(G.rim2_4211, undefined, t215599, uint32_t(4)); });
Value p_93561 = ({ const Value t215600[] = {TX(10914)}; call(G.half2_4200, undefined, t215600, uint32_t(1)); });
(void)({ const Value t215601 = P16_93559; ({ const Value t215602[] = {p_93561, c2_93560}; invoke(t215601, NM(208), SITE(138839), t215602, uint32_t(2)); }); });
(void)({ const Value t215603 = P16_93559; ({ const Value t215604[] = {p_93561, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t215603, NM(271), SITE(138840), t215604, uint32_t(4)); }); });
(void)({ const Value t215605 = P16_93559; ({ const Value t215606[] = {p_93561, Value(0.4), TX(260), Value(0.7)}; invoke(t215605, NM(210), SITE(138841), t215606, uint32_t(4)); }); });
(void)({ const Value t215607 = P16_93559; ({ const Value t215608[] = {({ const Value t215609[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov3_4204, undefined, t215609, uint32_t(4)); }), Value(0.4), TX(2620), Value(0.6)}; invoke(t215607, NM(210), SITE(138842), t215608, uint32_t(4)); }); });
return undefined;
}
// cut2 129295
Value w15850(const Call& c) { (void)c;     Value d_93668 = c[0]; 
Value t_93669 = ({ const Value t216770 = d_93668; ({ const Value t216771[] = {regex(TX(11124), "g")}; invoke(t216770, NM(602), SITE(139225), t216771, uint32_t(1)); }); }); Value out10_93670 = Value(array());
Value c2_93671 = TX(278); Value p_93672 = Value(array());
for (Walk t216772(t_93669); t216772.next();) { Value q2_93673 = t216772.now();
{
if (truthy(({ const Value t216773 = regex(TX(11125), ""); ({ const Value t216774[] = {q2_93673}; invoke(t216773, NM(88), SITE(139226), t216774, uint32_t(1)); }); }))) {
{
(void)(c2_93671 = q2_93673);
continue;
}
}
(void)({ const Value t216775 = p_93672; ({ const Value t216776[] = {Value(num(q2_93673))}; invoke(t216775, NM(2), SITE(139227), t216776, uint32_t(1)); }); });
if (({ Value t216778 = lengthOf(p_93672, SITE(139228)); equal(t216778, ({ Value t216777 = made(SHAPE(2146), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t216777, c2_93671); })); })) {
{
(void)({ const Value t216779 = out10_93670; ({ const Value t216780[] = {listed({c2_93671, p_93672})}; invoke(t216779, NM(2), SITE(139229), t216780, uint32_t(1)); }); });
(void)(p_93672 = Value(array()));
if (equal(c2_93671, TX(278))) {
(void)(c2_93671 = TX(1990));
}
}
}
}
}
return out10_93670;
}
// box7 129335
Value w15856(const Call& c) { (void)c;     Value x_93701 = c[0]; Value y_93702 = c[1]; Value w_93703 = c[2]; Value h4_93704 = c[3]; Value t216808 = c[4]; if (t216808.undef()) t216808 = Value(0.0); Value r_93705 = t216808; 
return glue({TX(278), add(Value((num(x_93701) - (num(w_93703) / 2.0))), r_93705), TX(1), Value((num(y_93702) - (num(h4_93704) / 2.0))), TX(2594), Value((num(w_93703) - (2.0 * num(r_93705)))), TX(2703), r_93705, TX(2704), r_93705, TX(1), r_93705, TX(2595), Value((num(h4_93704) - (2.0 * num(r_93705)))), TX(9358), r_93705, TX(249), Value((-num(r_93705))), TX(1), r_93705, TX(2594), Value(((2.0 * num(r_93705)) - num(w_93703))), TX(2703), Value((-num(r_93705))), TX(2704), Value((-num(r_93705))), TX(1), Value((-num(r_93705))), TX(2595), Value(((2.0 * num(r_93705)) - num(h4_93704))), TX(9358), Value((-num(r_93705))), TX(249), r_93705, TX(1), Value((-num(r_93705))), TX(280)});
}
// rear 129552
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93786 = c[0]; 
Value D10_93787 = ({ const Value t217120[] = {G.B10_4263}; call(G.sym_4251, undefined, t217120, uint32_t(1)); });
(void)({ const Value t217121 = P16_93786; ({ const Value t217122[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t217121, NM(723), SITE(139361), t217122, uint32_t(3)); }); });
(void)({ const Value t217123[] = {P16_93786, Value(124.0), Value(14.0), Value(33.0)}; call(G.under9_4257, undefined, t217123, uint32_t(4)); });
(void)({ const Value t217124 = P16_93786; ({ const Value t217125[] = {D10_93787}; invoke(t217124, NM(208), SITE(139362), t217125, uint32_t(1)); }); });
(void)({ const Value t217126[] = {P16_93786, D10_93787, Value(87.0), Value(25.0), Value(144.0)}; call(G.round13_4255, undefined, t217126, uint32_t(5)); });
(void)({ const Value t217127[] = {P16_93786, D10_93787, Value(57.0), Value(62.6), Value(65.4), TX(307), Value(0.55)}; call(G.band6_4256, undefined, t217127, uint32_t(7)); });
(void)({ const Value t217128[] = {P16_93786, D10_93787, Value(34.0), Value(46.0), Value(58.0), TX(373), Value(0.4)}; call(G.band6_4256, undefined, t217128, uint32_t(7)); });
(void)({ const Value t217129[] = {P16_93786, TX(11184), TX(11185), Value(104.0), Value(136.0)}; call(G.pane7_4258, undefined, t217129, uint32_t(5)); });
(void)({ const Value t217130 = P16_93786; ({ const Value t217131[] = {TX(11186), Value(0.4), TX(2593), Value(0.3)}; invoke(t217130, NM(574), SITE(139363), t217131, uint32_t(4)); }); });
(void)({ const Value t217132 = P16_93786; ({ const Value t217133[] = {TX(11187), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.4), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.15)})})}; invoke(t217132, NM(271), SITE(139364), t217133, uint32_t(4)); }); });
(void)({ const Value t217134 = P16_93786; ({ const Value t217135[] = {TX(11188), Value(0.5), TX(2593), Value(0.55)}; invoke(t217134, NM(210), SITE(139365), t217135, uint32_t(4)); }); });
(void)({ const Value t217136 = P16_93786; ({ const Value t217137[] = {TX(11189), Value(0.55), TX(2593), Value(0.85)}; invoke(t217136, NM(574), SITE(139366), t217137, uint32_t(4)); }); });
(void)({ const Value t217138 = P16_93786; ({ const Value t217139[] = {TX(11190), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.5), TX(373), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.22)})})}; invoke(t217138, NM(1871), SITE(139367), t217139, uint32_t(4)); }); });
(void)({ const Value t217140 = P16_93786; ({ const Value t217141[] = {({ const Value t217142[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_4253, undefined, t217142, uint32_t(3)); }), TX(373)}; invoke(t217140, NM(208), SITE(139368), t217141, uint32_t(2)); }); });
(void)({ const Value t217143 = P16_93786; ({ const Value t217144[] = {({ const Value t217145[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_4253, undefined, t217145, uint32_t(3)); }), TX(2636)}; invoke(t217143, NM(208), SITE(139369), t217144, uint32_t(2)); }); });
(void)({ const Value t217146 = P16_93786; ({ const Value t217147[] = {TX(11191), Value(0.9), TX(260)}; invoke(t217146, NM(210), SITE(139370), t217147, uint32_t(3)); }); });
(void)({ const Value t217148 = P16_93786; ({ const Value t217149[] = {TX(11192), Value(0.7), TX(260), Value(0.9)}; invoke(t217148, NM(210), SITE(139371), t217149, uint32_t(4)); }); });
(void)({ const Value t217150 = P16_93786; ({ const Value t217151[] = {({ const Value t217152[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_4253, undefined, t217152, uint32_t(4)); }), TX(260)}; invoke(t217150, NM(208), SITE(139372), t217151, uint32_t(2)); }); });
Value L3_93788 = TX(11193);
(void)({ const Value t217153 = P16_93786; ({ const Value t217154[] = {L3_93788, TX(260)}; invoke(t217153, NM(135), SITE(139373), t217154, uint32_t(2)); }); });
(void)({ const Value t217155 = P16_93786; ({ const Value t217156[] = {TX(47), TX(11194), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t217155, NM(292), SITE(139374), t217156, uint32_t(3)); }); });
Value C6_93789 = TX(11195);
(void)({ const Value t217157 = P16_93786; ({ const Value t217158[] = {C6_93789, TX(1698)}; invoke(t217157, NM(135), SITE(139375), t217158, uint32_t(2)); }); });
(void)({ const Value t217159 = P16_93786; ({ const Value t217160[] = {TX(1954), TX(11196), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t217159, NM(292), SITE(139376), t217160, uint32_t(3)); }); });
(void)({ const Value t217161 = P16_93786; ({ const Value t217162[] = {TX(2612), TX(11197)}; invoke(t217161, NM(292), SITE(139377), t217162, uint32_t(2)); }); });
(void)({ const Value t217163 = P16_93786; ({ const Value t217164[] = {({ const Value t217165[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_4253, undefined, t217165, uint32_t(3)); }), TX(382), Value(0.6)}; invoke(t217163, NM(135), SITE(139378), t217164, uint32_t(3)); }); });
(void)({ const Value t217166 = P16_93786; ({ const Value t217167[] = {({ const Value t217168[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_4253, undefined, t217168, uint32_t(3)); }), TX(2620), Value(0.5)}; invoke(t217166, NM(135), SITE(139379), t217167, uint32_t(3)); }); });
(void)({ const Value t217169 = P16_93786; ({ const Value t217170[] = {C6_93789, Value(0.4), TX(9022), Value(0.9)}; invoke(t217169, NM(574), SITE(139380), t217170, uint32_t(4)); }); });
(void)({ const Value t217171 = P16_93786; ({ const Value t217172[] = {({ const Value t217173[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_4253, undefined, t217173, uint32_t(3)); }), Value(0.5), TX(9022), Value(0.9)}; invoke(t217171, NM(574), SITE(139381), t217172, uint32_t(4)); }); });
(void)({ const Value t217174 = P16_93786; ({ const Value t217175[] = {({ const Value t217176[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_4253, undefined, t217176, uint32_t(3)); }), TX(9022), Value(0.35)}; invoke(t217174, NM(135), SITE(139382), t217175, uint32_t(3)); }); });
(void)({ const Value t217177 = P16_93786; ({ const Value t217178[] = {({ const Value t217179[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_4253, undefined, t217179, uint32_t(3)); }), Value(0.5), TX(9022), Value(0.8)}; invoke(t217177, NM(574), SITE(139383), t217178, uint32_t(4)); }); });
(void)({ const Value t217180 = P16_93786; ({ const Value t217181[] = {({ const Value t217182[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_4253, undefined, t217182, uint32_t(3)); }), TX(9022), Value(0.3)}; invoke(t217180, NM(135), SITE(139384), t217181, uint32_t(3)); }); });
(void)({ const Value t217183 = P16_93786; ({ const Value t217184[] = {L3_93788, Value(0.5), TX(2593), Value(0.8)}; invoke(t217183, NM(574), SITE(139385), t217184, uint32_t(4)); }); });
(void)({ const Value t217185 = P16_93786; ({ const Value t217186[] = {TX(11198), Value(0.5), TX(2593), Value(0.75)}; invoke(t217185, NM(574), SITE(139386), t217186, uint32_t(4)); }); });
Value N8_93790 = TX(11199);
(void)({ const Value t217187 = P16_93786; ({ const Value t217188[] = {N8_93790, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(373), Value(0.25)}), listed({Value(0.8), TX(373), Value(0.75)}), listed({Value(1.0), TX(1867), Value(0.85)})})}; invoke(t217187, NM(271), SITE(139387), t217188, uint32_t(4)); }); });
(void)({ const Value t217189 = P16_93786; ({ const Value t217190[] = {N8_93790, Value(0.4), TX(2593), Value(0.5)}; invoke(t217189, NM(210), SITE(139388), t217190, uint32_t(4)); }); });
(void)({ const Value t217191 = P16_93786; ({ const Value t217192[] = {({ const Value t217193[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_4254, undefined, t217193, uint32_t(5)); }), TX(260)}; invoke(t217191, NM(208), SITE(139389), t217192, uint32_t(2)); }); });
(void)({ const Value t217194 = P16_93786; ({ const Value t217195[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t217194, NM(635), SITE(139390), t217195, uint32_t(4)); }); });
(void)({ const Value t217196 = P16_93786; ({ const Value t217197[] = {TX(11200), TX(260)}; invoke(t217196, NM(208), SITE(139391), t217197, uint32_t(2)); }); });
(void)({ const Value t217198 = P16_93786; ({ const Value t217199[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t217198, NM(901), SITE(139392), t217199, uint32_t(5)); }); });
(void)({ const Value t217200 = P16_93786; ({ const Value t217201[] = {TX(11201), Value(0.5), TX(2593), Value(0.6)}; invoke(t217200, NM(574), SITE(139393), t217201, uint32_t(4)); }); });
Value G17_93791 = TX(11202);
(void)({ const Value t217202 = P16_93786; ({ const Value t217203[] = {G17_93791}; invoke(t217202, NM(208), SITE(139394), t217203, uint32_t(1)); }); });
(void)({ const Value t217204 = P16_93786; ({ const Value t217205[] = {G17_93791, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.6), TX(404), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t217204, NM(271), SITE(139395), t217205, uint32_t(4)); }); });
(void)({ const Value t217206 = P16_93786; ({ const Value t217207[] = {TX(11203), Value(0.5), TX(2593), Value(0.8)}; invoke(t217206, NM(210), SITE(139396), t217207, uint32_t(4)); }); });
(void)({ const Value t217208 = P16_93786; ({ const Value t217209[] = {TX(379), TX(11204)}; invoke(t217208, NM(292), SITE(139397), t217209, uint32_t(2)); }); });
if (!truthy(get(get(P16_93786, NM(150), SITE(139398)), NM(1123), SITE(139399)))) {
{
Value U2_93792 = TX(11205);
(void)({ const Value t217210 = P16_93786; ({ const Value t217211[] = {U2_93792}; invoke(t217210, NM(135), SITE(139400), t217211, uint32_t(1)); }); });
(void)({ const Value t217212 = P16_93786; ({ const Value t217213[] = {TX(11205), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.45), TX(1867), Value(0.15)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t217212, NM(1870), SITE(139401), t217213, uint32_t(4)); }); });
(void)({ const Value t217214 = P16_93786; ({ const Value t217215[] = {TX(11206), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.45), TX(1867), Value(0.15)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t217214, NM(1870), SITE(139402), t217215, uint32_t(4)); }); });
(void)({ const Value t217216 = P16_93786; ({ const Value t217217[] = {U2_93792, Value(0.4), TX(2593), Value(0.6)}; invoke(t217216, NM(574), SITE(139403), t217217, uint32_t(4)); }); });
Value W9_93793 = TX(11207);
(void)({ const Value t217218 = P16_93786; ({ const Value t217219[] = {W9_93793}; invoke(t217218, NM(208), SITE(139404), t217219, uint32_t(1)); }); });
(void)({ const Value t217220 = P16_93786; ({ const Value t217221[] = {W9_93793, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.5), TX(373), Value(0.15)}), listed({Value(1.0), TX(307), Value(0.75)})})}; invoke(t217220, NM(271), SITE(139405), t217221, uint32_t(4)); }); });
(void)({ const Value t217222 = P16_93786; ({ const Value t217223[] = {W9_93793, Value(0.4), TX(2593), Value(0.6)}; invoke(t217222, NM(210), SITE(139406), t217223, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 130461
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93956 = c[0]; 
(void)({ const Value t218656 = P16_93956; ({ const Value t218657[] = {TX(11539), Value(1.6), TX(260), Value(1.0)}; invoke(t218656, NM(210), SITE(139982), t218657, uint32_t(4)); }); });
(void)({ const Value t218658 = P16_93956; ({ const Value t218659[] = {TX(11540), Value(0.7), TX(2636), Value(0.95)}; invoke(t218658, NM(210), SITE(139983), t218659, uint32_t(4)); }); });
(void)({ const Value t218660 = P16_93956; ({ const Value t218661[] = {TX(11541), Value(0.7), TX(2636), Value(0.95)}; invoke(t218660, NM(210), SITE(139984), t218661, uint32_t(4)); }); });
(void)({ const Value t218662 = P16_93956; ({ const Value t218663[] = {TX(11542), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t218662, NM(208), SITE(139985), t218663, uint32_t(2)); }); });
(void)({ const Value t218664 = P16_93956; ({ const Value t218665[] = {TX(11543), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t218664, NM(271), SITE(139986), t218665, uint32_t(4)); }); });
(void)({ const Value t218666 = P16_93956; ({ const Value t218667[] = {({ const Value t218668[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4254, undefined, t218668, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t218666, NM(208), SITE(139987), t218667, uint32_t(2)); }); });
(void)({ const Value t218669 = P16_93956; ({ const Value t218670[] = {({ const Value t218671[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4254, undefined, t218671, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t218669, NM(210), SITE(139988), t218670, uint32_t(4)); }); });
(void)({ const Value t218672[] = {P16_93956, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2620)}; call(G.vent4_4279, undefined, t218672, uint32_t(5)); });
(void)({ const Value t218673 = P16_93956; ({ const Value t218674[] = {({ const Value t218675[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_4254, undefined, t218675, uint32_t(5)); }), TX(260)}; invoke(t218673, NM(208), SITE(139989), t218674, uint32_t(2)); }); });
(void)({ const Value t218676 = listed({listed({TX(46), Value(27.6)}), listed({TX(46), Value(29.2)}), listed({TX(281), Value(30.8)}), listed({TX(281), Value(32.4)})}); ({ const Value t218677[] = {Value(function(w15903, "", 2, {P16_93956}, 2))}; invoke(t218676, NM(21), SITE(139990), t218677, uint32_t(1)); }); });
(void)({ const Value t218678 = P16_93956; ({ const Value t218679[] = {({ const Value t218680[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_4254, undefined, t218680, uint32_t(5)); }), TX(260)}; invoke(t218678, NM(208), SITE(139991), t218679, uint32_t(2)); }); });
(void)({ const Value t218681 = P16_93956; ({ const Value t218682[] = {({ const Value t218683[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_4254, undefined, t218683, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t218681, NM(208), SITE(139992), t218682, uint32_t(2)); }); });
for (Walk t218684(listed({Value(37.8), Value(56.2)})); t218684.next();) { Value x_93961 = t218684.now();
(void)({ const Value t218685 = P16_93956; ({ const Value t218686[] = {({ const Value t218687[] = {x_93961, Value((-26.0)), Value(1.7)}; call(G.ell_4253, undefined, t218687, uint32_t(3)); }), TX(2636)}; invoke(t218685, NM(208), SITE(139993), t218686, uint32_t(2)); }); });
}
Value H6_93957 = TX(11544);
(void)({ const Value t218688 = P16_93956; ({ const Value t218689[] = {H6_93957, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t218688, NM(208), SITE(139994), t218689, uint32_t(2)); }); });
(void)({ const Value t218690 = P16_93956; ({ const Value t218691[] = {H6_93957, Value(0.5), TX(260), Value(0.8)}; invoke(t218690, NM(210), SITE(139995), t218691, uint32_t(4)); }); });
(void)({ const Value t218692 = P16_93956; ({ const Value t218693[] = {TX(11545), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t218692, NM(208), SITE(139996), t218693, uint32_t(2)); }); });
(void)({ const Value t218694 = P16_93956; ({ const Value t218695[] = {TX(11546)}; invoke(t218694, NM(208), SITE(139997), t218695, uint32_t(1)); }); });
(void)({ const Value t218696 = P16_93956; ({ const Value t218697[] = {TX(11546), TX(373), Value(0.6)}; invoke(t218696, NM(208), SITE(139998), t218697, uint32_t(3)); }); });
(void)({ const Value t218698 = P16_93956; ({ const Value t218699[] = {TX(11547), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t218698, NM(210), SITE(139999), t218699, uint32_t(4)); }); });
(void)({ const Value t218700[] = {P16_93956, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_4259, undefined, t218700, uint32_t(5)); });
return undefined;
}
// dash 132206
Value w15985(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94418 = c[0]; 
(void)({ const Value t221691[] = {P16_94418, TX(12154), Value((-28.0)), Value((-16.2))}; call(G.lid3_4297, undefined, t221691, uint32_t(4)); });
(void)({ const Value t221692 = P16_94418; ({ const Value t221693[] = {TX(12155), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221692, NM(208), SITE(141174), t221693, uint32_t(2)); }); });
(void)({ const Value t221694 = P16_94418; ({ const Value t221695[] = {TX(12156), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221694, NM(208), SITE(141175), t221695, uint32_t(2)); }); });
(void)({ const Value t221696 = P16_94418; ({ const Value t221697[] = {TX(12157), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t221696, NM(210), SITE(141176), t221697, uint32_t(4)); }); });
(void)({ const Value t221698 = P16_94418; ({ const Value t221699[] = {TX(12158), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t221698, NM(210), SITE(141177), t221699, uint32_t(4)); }); });
Value c2_94419 = TX(12159);
(void)({ const Value t221700 = P16_94418; ({ const Value t221701[] = {c2_94419, TX(260)}; invoke(t221700, NM(208), SITE(141178), t221701, uint32_t(2)); }); });
(void)({ const Value t221702 = P16_94418; ({ const Value t221703[] = {c2_94419, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t221702, NM(271), SITE(141179), t221703, uint32_t(4)); }); });
(void)({ const Value t221704 = P16_94418; ({ const Value t221705[] = {c2_94419, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t221704, NM(210), SITE(141180), t221705, uint32_t(4)); }); });
(void)({ const Value t221706 = P16_94418; ({ const Value t221707[] = {({ const Value t221708[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_4285, undefined, t221708, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t221706, NM(208), SITE(141181), t221707, uint32_t(2)); }); });
for (Walk t221709(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t221709.next();) { Value x_94420 = t221709.now();
(void)({ const Value t221710 = P16_94418; ({ const Value t221711[] = {({ const Value t221712[] = {Value((num(x_94420) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_4285, undefined, t221712, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t221710, NM(208), SITE(141182), t221711, uint32_t(2)); }); });
}
(void)({ const Value t221713[] = {P16_94418, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4294, undefined, t221713, uint32_t(7)); });
(void)({ const Value t221714[] = {P16_94418, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_4295, undefined, t221714, uint32_t(4)); });
(void)({ const Value t221715[] = {P16_94418, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4294, undefined, t221715, uint32_t(7)); });
(void)({ const Value t221716[] = {P16_94418, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4294, undefined, t221716, uint32_t(7)); });
(void)({ const Value t221717[] = {P16_94418, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_4294, undefined, t221717, uint32_t(7)); });
(void)({ const Value t221718 = P16_94418; ({ const Value t221719[] = {TX(12160), Value(0.4), TX(260), Value(0.7)}; invoke(t221718, NM(210), SITE(141183), t221719, uint32_t(4)); }); });
(void)({ const Value t221720 = P16_94418; ({ const Value t221721[] = {({ const Value t221722[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4285, undefined, t221722, uint32_t(5)); }), TX(260)}; invoke(t221720, NM(208), SITE(141184), t221721, uint32_t(2)); }); });
(void)({ const Value t221723 = P16_94418; ({ const Value t221724[] = {({ const Value t221725[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_4286, undefined, t221725, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t221723, NM(208), SITE(141185), t221724, uint32_t(2)); }); });
(void)({ const Value t221726 = P16_94418; ({ const Value t221727[] = {({ const Value t221728[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4285, undefined, t221728, uint32_t(5)); }), TX(260)}; invoke(t221726, NM(208), SITE(141186), t221727, uint32_t(2)); }); });
(void)({ const Value t221729 = P16_94418; ({ const Value t221730[] = {TX(12161), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221729, NM(208), SITE(141187), t221730, uint32_t(2)); }); });
(void)({ const Value t221731 = P16_94418; ({ const Value t221732[] = {TX(12162), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t221731, NM(210), SITE(141188), t221732, uint32_t(4)); }); });
for (Walk t221733(listed({Value(37.0), Value(46.4), Value(55.8)})); t221733.next();) { Value x_94421 = t221733.now();
{
(void)({ const Value t221734 = P16_94418; ({ const Value t221735[] = {({ const Value t221736[] = {x_94421, Value((-46.6)), Value(3.3)}; call(G.el_4286, undefined, t221736, uint32_t(3)); }), TX(260)}; invoke(t221734, NM(208), SITE(141189), t221735, uint32_t(2)); }); });
(void)({ const Value t221737 = P16_94418; ({ const Value t221738[] = {({ const Value t221739[] = {x_94421, Value((-46.6)), Value(3.3)}; call(G.el_4286, undefined, t221739, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221737, NM(210), SITE(141190), t221738, uint32_t(4)); }); });
(void)({ const Value t221740 = P16_94418; ({ const Value t221741[] = {({ const Value t221742[] = {Value((num(x_94421) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_4285, undefined, t221742, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t221740, NM(208), SITE(141191), t221741, uint32_t(2)); }); });
}
}
(void)({ const Value t221743[] = {P16_94418, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_4298, undefined, t221743, uint32_t(5)); });
return undefined;
}
// bonnet 134759
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95095 = c[0]; 
(void)({ const Value t226156[] = {P16_95095, get(get(P16_95095, NM(150), SITE(142883)), NM(615), SITE(142884)), Value(function(w16083, "", 0, {P16_95095}, 2))}; call(G.dress7_4210, undefined, t226156, uint32_t(3)); });
return undefined;
}
// draw 135762
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95333 = c[0]; 
Value c2_95334 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t228140[] = {P16_95333, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_95334}; call(G.spoke2_4212, undefined, t228140, uint32_t(5)); });
(void)({ const Value t228141[] = {P16_95333, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_95334}; call(G.spoke2_4212, undefined, t228141, uint32_t(5)); });
(void)({ const Value t228142[] = {P16_95333, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_95334}; call(G.spoke2_4212, undefined, t228142, uint32_t(5)); });
for (Walk t228143(listed({TX(13383), TX(13384), TX(13385)})); t228143.next();) { Value s2_95335 = t228143.now();
(void)({ const Value t228144 = P16_95333; ({ const Value t228145[] = {s2_95335, Value(0.5), TX(281), Value(0.14)}; invoke(t228144, NM(210), SITE(143567), t228145, uint32_t(4)); }); });
}
(void)({ const Value t228146[] = {P16_95333, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_4211, undefined, t228146, uint32_t(4)); });
(void)({ const Value t228147 = P16_95333; ({ const Value t228148[] = {({ const Value t228149[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov3_4204, undefined, t228149, uint32_t(3)); }), c2_95334}; invoke(t228147, NM(208), SITE(143568), t228148, uint32_t(2)); }); });
(void)({ const Value t228150 = P16_95333; ({ const Value t228151[] = {({ const Value t228152[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov3_4204, undefined, t228152, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t228150, NM(210), SITE(143569), t228151, uint32_t(4)); }); });
{ double i_95336 = 0.0;
for (; (i_95336 < 6.0); (i_95336 = (i_95336 + 1.0))) {
{
double t_95337 = (((i_95336 * M_PI) / 3.0) + 0.52);
(void)({ const Value t228154 = P16_95333; ({ const Value t228155[] = {({ const Value t228156[] = {Value((std::cos(t_95337) * 4.3)), Value((std::sin(t_95337) * 4.3)), Value(0.5)}; call(G.ov3_4204, undefined, t228156, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228154, NM(208), SITE(143570), t228155, uint32_t(2)); }); });
}
} }
(void)({ const Value t228157 = P16_95333; ({ const Value t228158[] = {({ const Value t228159[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4204, undefined, t228159, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t228157, NM(271), SITE(143571), t228158, uint32_t(4)); }); });
(void)({ const Value t228160 = P16_95333; ({ const Value t228161[] = {({ const Value t228162[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4204, undefined, t228162, uint32_t(3)); }), Value(0.35), TX(260), Value(0.8)}; invoke(t228160, NM(210), SITE(143572), t228161, uint32_t(4)); }); });
return undefined;
}
// slits 136253
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95529 = c[0]; Value x_95530 = c[1]; Value y02_95531 = c[2]; Value y12_95532 = c[3]; Value w_95533 = c[4]; Value n3_95534 = c[5]; Value t229017 = c[6]; if (t229017.undef()) t229017 = Value(true); Value both_95535 = t229017; Value t229018 = c[7]; if (t229018.undef()) t229018 = Value(0.0); Value slant_95536 = t229018; 
double k_95537 = (((num(y12_95532) - num(y02_95531)) / num(n3_95534)) * 0.52);
{ double i_95538 = 0.0;
for (; less(Value(i_95538), n3_95534, 0); (i_95538 = (i_95538 + 1.0))) {
{
Value y_95539 = add(y02_95531, Value(({ double t229021 = ({ double t229020 = (num(y12_95532) - num(y02_95531)); (t229020 * i_95538); }); (t229021 / Jmax(1.0, (num(n3_95534) - 1.0))); })));
(void)({ const Value t229022[] = {P16_95529, listed({listed({Value((num(x_95530) - num(w_95533))), y_95539}), listed({add(x_95530, w_95533), add(y_95539, slant_95536)}), listed({Value((num(add(x_95530, w_95533)) - 0.8)), add(add(y_95539, slant_95536), Value(k_95537))}), listed({Value(((num(x_95530) - num(w_95533)) + 0.8)), add(y_95539, Value(k_95537))})}), made(SHAPE(2152), {Value(!truthy(both_95535)), Value(Jmin(1.5, (k_95537 * 0.8))), Value(0.5)})}; call(G.hole3_4378, undefined, t229022, uint32_t(3)); });
if (truthy(get(get(P16_95529, NM(150), SITE(143896)), NM(414), SITE(143897)))) {
(void)({ const Value t229023 = P16_95529; const Value t229024 = element(t229023, (truthy(both_95535) ? TX(9027) : TX(2467))); ({ const Value t229025[] = {glue({TX(278), ({ const Value t229026[] = {Value(((num(x_95530) - num(w_95533)) + 0.8))}; call(G.N5_4370, undefined, t229026, uint32_t(1)); }), TX(1), ({ const Value t229027[] = {add(add(y_95539, Value(k_95537)), Value(0.5))}; call(G.N5_4370, undefined, t229027, uint32_t(1)); }), TX(259), ({ const Value t229028[] = {Value((num(add(x_95530, w_95533)) - 0.8))}; call(G.N5_4370, undefined, t229028, uint32_t(1)); }), TX(1), ({ const Value t229029[] = {add(add(add(y_95539, slant_95536), Value(k_95537)), Value(0.5))}; call(G.N5_4370, undefined, t229029, uint32_t(1)); })}), Value(Jmin(1.0, (k_95537 * 0.4))), TX(307), Value(0.8)}; call(t229024, t229023, t229025, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// key7 136828
Value f16228(Value p_95925) { 
return ({ const Value t229904 = ({ const Value t229902 = p_95925; ({ const Value t229903[] = {Value(function(w16229, "", 1, {}, 2))}; invoke(t229902, NM(16), SITE(144051), t229903, uint32_t(1)); }); }); invoke(t229904, NM(17), SITE(144052), nullptr, uint32_t(0)); });
}
// function 136871
Value w16247(const Call& c) { (void)c;   const double a2_95993 = num(c.fn->held_()[0]);  Value v_95994 = c[0]; 
return Value((num(v_95994) * std::cos(a2_95993)));
}
// function 137239
Value w16299(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96206 = c[0]; 
return Value((!truthy(({ const Value t230425 = get(i_96206, NM(1800), SITE(144484)); !truthy(t230425) ? t230425 : Value(!truthy(get(i_96206, NM(1007), SITE(144485)))); })) && ({ Value t230426 = get(i_96206, NM(122), SITE(144486)); less(t230426, Value((num(get(get(self, NM(730), SITE(144487)), NM(78), SITE(144488))) - 55.0)), 1); })));
}
// function 137633
Value w16333(const Call& c) { (void)c;     Value q2_96302 = c[0]; 
return element(q2_96302, 0.0);
}
// function 137720
Value w16355(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_96334 = c.fn->held_()[0]; const Value p_96364 = c.fn->held_()[1]; const Value b_96363 = c.fn->held_()[2]; const Value id_96369 = c.fn->held_()[3]; const Value g_96361 = c.fn->held_()[4];   
return ({ const Value t230997 = K_96334; ({ const Value t230998[] = {get(p_96364, NM(87), SITE(145043)), get(b_96363, NM(122), SITE(145044)), get(b_96363, NM(146), SITE(145045)), ({ Obj* t230999 = object(2); copyInto(t230999, get(p_96364, NM(150), SITE(145046))); t230999->put(NM(152), ({ const Value t231006 = ({ Value t231001; t231001 = ({ const Value t231004 = ({ const Value t231002 = get(self, NM(730), SITE(145047)); ({ const Value t231003[] = {id_96369}; invoke(t231002, NM(203), SITE(145048), t231003, uint32_t(1)); }); }); if (t231004.none()) goto L231000; get(t231004, NM(80), SITE(145049)); }); L231000: t231001; }); truthy(t231006) ? t231006 : Value(({ double t231005 = (less(get(g_96361, NM(139), SITE(145050)), Value(0.0), 1) ? 1.0 : (-1.0)); (t231005 * ((Jmod(num(get(b_96363, NM(387), SITE(145051))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t230999}; })}; invoke(t230997, NM(1090), SITE(145052), t230998, uint32_t(4)); }); });
}
// tunnel 137974
Value w16390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96568 = c[0]; 
Value w_96569 = get(self, NM(4), SITE(145311));
for (Walk t231318(listed({s2_96568, add(s2_96568, Value(700.0)), add(s2_96568, Value(1800.0)), add(s2_96568, Value(3200.0))})); t231318.next();) { Value q2_96570 = t231318.now();
{
Value t_96571 = get(({ const Value t231319 = w_96569; ({ const Value t231320[] = {q2_96570}; invoke(t231319, NM(126), SITE(145312), t231320, uint32_t(1)); }); }), NM(1022), SITE(145313));
if (truthy(({ const Value t231324 = ({ const Value t231322 = t_96571; !truthy(t231322) ? t231322 : Value(({ Value t231321 = get(t_96571, NM(76), SITE(145314)); less(t231321, Value((num(s2_96568) - 60.0)), 1); })); }); !truthy(t231324) ? t231324 : Value(({ Value t231323 = get(t_96571, NM(78), SITE(145315)); less(t231323, add(s2_96568, Value(6400.0)), 0); })); }))) {
return t_96571;
}
}
}
return null;
}
// draw 138348
Value w16423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96826 = c[0]; Value K_96827 = c[1]; Value st4_96828 = c[2]; Value s2_96829 = c[3]; 
(void)({ const double t231935 = 0.0; set(self, NM(3378), Value(t231935), SITE(145733)); t231935; });
(void)({ const Value t231936 = self; ({ const Value t231937[] = {A3_96826, K_96827, s2_96829}; invoke(t231936, NM(1895), SITE(145734), t231937, uint32_t(3)); }); });
const Value t231939 = ({ const Value t231938 = get(self, NM(344), SITE(145735)); !truthy(t231938) ? t231938 : made(SHAPE(2203), {get(self, NM(344), SITE(145736)), get(A3_96826, NM(4), SITE(145737))}); }); needObject(t231939); Value gl_96830 = get(t231939, NM(344), SITE(145738)); Value w_96831 = get(t231939, NM(4), SITE(145739)); Value here3_96832 = get(K_96827, NM(158), SITE(145740)); Value q2_96833 = made(SHAPE(2204), {get(st4_96828, NM(160), SITE(145741)), ({ const Value t231940 = get(here3_96832, NM(141), SITE(145742)); truthy(t231940) ? t231940 : Value(0.0); }), get(here3_96832, NM(142), SITE(145743)), Value(1.0), ({ const Value t231941[] = {w_96831, s2_96829}; call(G.wearAt_377, undefined, t231941, uint32_t(2)); })}); Value l_96834 = (truthy(get(A3_96826, NM(356), SITE(145747))) ? ({ Value t231942 = add(s2_96829, Value(1.0)); Value t231943 = add(s2_96829, Value(G.FAR11_4456)); Value t231944 = get(st4_96828, NM(161), SITE(145744)); f4992(w_96831, t231942, t231943, t231944, get(st4_96828, NM(160), SITE(145745))); }) : ({ Value t231945 = add(s2_96829, Value(1.0)); Value t231946 = add(s2_96829, Value(G.FAR11_4456)); f35(w_96831, t231945, t231946, get(st4_96828, NM(161), SITE(145746)), q2_96833); }));
if (!truthy(lengthOf(l_96834, SITE(145748)))) {
{
if (truthy(({ const Value t231951 = get(self, NM(160), SITE(145749)); !truthy(t231951) ? t231951 : Value((({ const Value t231947 = self; const Value t231949 = get(t231947, NM(1943), SITE(145750)); const double t231950 = (num(t231949) + 1.0); set(t231947, NM(1943), Value(t231950), SITE(145751)); t231950; }) > 1200.0)); }))) {
(void)({ const Value t231952 = self; invoke(t231952, NM(1060), SITE(145752), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t231953 = 0.0; set(self, NM(1943), Value(t231953), SITE(145753)); t231953; });
Value key7_96835 = ({ Value t231956 = ({ Value t231955 = ({ Value t231954 = get(get(w_96831, NM(79), SITE(145754)), NM(50), SITE(145755)); add(t231954, get(q2_96833, NM(163), SITE(145756))); }); add(t231955, (less(get(q2_96833, NM(142), SITE(145758)), Value(21.0), 1) ? TX(867) : (less(get(q2_96833, NM(142), SITE(145757)), Value(8.0), 0) ? TX(266) : TX(2)))); }); add(t231956, (less(get(q2_96833, NM(141), SITE(145759)), Value(0.25), 1) ? TX(343) : TX(2))); });
if (!truthy(get(self, NM(160), SITE(145760)))) {
{
(void)({ const Value t231961 = ({ const Value t231957 = gl_96830; ({ const Value t231958[] = {Value(({ double t231959 = G.W7_4450; (t231959 * G.COLS4_4454); })), Value(({ double t231960 = G.H5_4451; (t231960 * G.KINDS_397); }))}; invoke(t231957, NM(1361), SITE(145761), t231958, uint32_t(2)); }); }); set(self, NM(160), t231961, SITE(145762)); t231961; });
(void)({ const double t231962 = 0.0; set(self, NM(153), Value(t231962), SITE(145763)); t231962; });
(void)({ const Value t231963 = key7_96835; set(self, NM(220), t231963, SITE(145764)); t231963; });
}
}
if ((!equal(key7_96835, get(self, NM(220), SITE(145765))) && ({ Value t231964 = get(self, NM(153), SITE(145766)); less(t231964, Value((G.KINDS_397 * 2.0)), 3); }))) {
{
(void)({ const Value t231965 = key7_96835; set(self, NM(220), t231965, SITE(145767)); t231965; });
(void)({ const double t231966 = 0.0; set(self, NM(153), Value(t231966), SITE(145768)); t231966; });
(void)({ const double t231967 = 1.0; set(self, NM(1672), Value(t231967), SITE(145769)); t231967; });
}
}
if (({ Value t231968 = get(self, NM(153), SITE(145770)); less(t231968, Value(G.KINDS_397), 0); })) {
{
(void)({ const Value t231969 = self; ({ const Value t231970[] = {get(w_96831, NM(79), SITE(145771)), Value(({ const Value t231971 = self; const double t231973 = num(get(t231971, NM(153), SITE(145772))); const double t231974 = (t231973 + 1.0); set(t231971, NM(153), Value(t231974), SITE(145773)); t231973; })), q2_96833}; invoke(t231969, NM(1420), SITE(145774), t231970, uint32_t(3)); }); });
if (({ Value t231975 = get(self, NM(153), SITE(145775)); equal(t231975, Value(G.KINDS_397)); })) {
{
(void)({ const double t231976 = (G.KINDS_397 * 2.0); set(self, NM(153), Value(t231976), SITE(145776)); t231976; });
(void)({ const double t231977 = 0.0; set(self, NM(1672), Value(t231977), SITE(145777)); t231977; });
}
}
}
}
if ((({ Value t231978 = get(self, NM(153), SITE(145778)); less(t231978, Value(G.KINDS_397), 0); }) && !truthy(get(self, NM(1672), SITE(145779))))) {
return Value(0.0);
}
const Value t231979 = A3_96826; needObject(t231979); Value T5_96836 = get(t231979, NM(1474), SITE(145780)); Value eye4_96837 = get(t231979, NM(957), SITE(145781)); Value d_96838 = get(self, NM(253), SITE(145782));
for (Walk t231980(l_96834); t231980.next();) { Value p_96842 = t231980.now();
{
Value e_96843 = ({ const Value t231981 = T5_96836; ({ const Value t231982[] = {get(p_96842, NM(122), SITE(145783)), Value(object())}; invoke(t231981, NM(54), SITE(145784), t231982, uint32_t(2)); }); });
(void)({ const double t231986 = ({ Value t231985 = ({ Value t231984 = get(e_96843, NM(7), SITE(145785)); add(t231984, Value(({ double t231983 = std::cos(num(get(e_96843, NM(134), SITE(145786)))); (t231983 * num(get(p_96842, NM(150), SITE(145787)))); }))); }); (num(t231985) - num(element(eye4_96837, 0.0))); }); set(p_96842, NM(7), Value(t231986), SITE(145788)); t231986; });
(void)({ const double t231990 = ({ Value t231989 = ({ const Value t231987 = w_96831; ({ const Value t231988[] = {get(p_96842, NM(122), SITE(145789))}; invoke(t231987, NM(42), SITE(145790), t231988, uint32_t(1)); }); }); (num(t231989) - num(element(eye4_96837, 1.0))); }); set(p_96842, NM(8), Value(t231990), SITE(145791)); t231990; });
(void)({ const double t231994 = ({ Value t231993 = ({ Value t231992 = get(e_96843, NM(146), SITE(145792)); add(t231992, Value(({ double t231991 = std::sin(num(get(e_96843, NM(134), SITE(145793)))); (t231991 * num(get(p_96842, NM(150), SITE(145794)))); }))); }); (num(t231993) - num(element(eye4_96837, 2.0))); }); set(p_96842, NM(4), Value(t231994), SITE(145795)); t231994; });
(void)({ const double t231996 = ({ Value t231995 = get(p_96842, NM(7), SITE(145796)); Jhypot(num(t231995), num(get(p_96842, NM(4), SITE(145797)))); }); set(p_96842, NM(368), Value(t231996), SITE(145798)); t231996; });
(void)({ const double t231998 = ({ double t231997 = std::sin(num(get(e_96843, NM(134), SITE(145799)))); (t231997 * num(get(p_96842, NM(152), SITE(145800)))); }); set(p_96842, NM(1109), Value(t231998), SITE(145801)); t231998; });
(void)({ const double t232000 = ({ double t231999 = (-std::cos(num(get(e_96843, NM(134), SITE(145802))))); (t231999 * num(get(p_96842, NM(152), SITE(145803)))); }); set(p_96842, NM(3380), Value(t232000), SITE(145804)); t232000; });
}
}
(void)({ const Value t232001 = l_96834; ({ const Value t232002[] = {Value(function(w16424, "", 2, {}, 2))}; invoke(t232001, NM(68), SITE(145805), t232002, uint32_t(1)); }); });
double j_96839 = 0.0;
if (({ Value t232003 = lengthOf(l_96834, SITE(145806)); less(t232003, Value(G.MOST14_4455), 1); })) {
(void)({ const Value t232004 = l_96834; ({ const Value t232005[] = {Value(0.0), Value(({ Value t232006 = lengthOf(l_96834, SITE(145807)); (num(t232006) - G.MOST14_4455); }))}; invoke(t232004, NM(349), SITE(145808), t232005, uint32_t(2)); }); });
}
for (Walk t232007(l_96834); t232007.next();) { Value p_96846 = t232007.now();
{
if ((({ Value t232008 = get(p_96846, NM(368), SITE(145809)); less(t232008, Value(G.FAR11_4456), 1); }) || less(get(p_96846, NM(368), SITE(145810)), Value(1.4), 0))) {
continue;
}
Value a2_96847 = ({ const Value t232009 = get(p_96846, NM(368), SITE(145811)); truthy(t232009) ? t232009 : Value(1.0); }); double ex_96848 = ((-num(get(p_96846, NM(7), SITE(145812)))) / num(a2_96847)); double ez_96849 = ((-num(get(p_96846, NM(4), SITE(145813)))) / num(a2_96847)); double to2_96850 = ({ double t232010 = (num(get(p_96846, NM(1109), SITE(145814))) * ex_96848); (t232010 + (num(get(p_96846, NM(3380), SITE(145815))) * ez_96849)); }); double step4_96851 = (({ Value t232012 = get(p_96846, NM(149), SITE(145817)); equal(t232012, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t232011 = get(p_96846, NM(149), SITE(145816)); (num(t232011) / G.TAU59_4457); }), 1.0) + 1.0), 1.0)); double cx_96852 = (-ez_96849); double cz_96853 = ex_96848;
Value f3_96854 = undefined; double flip4_96855 = 1.0;
if (({ Value t232013 = get(p_96846, NM(149), SITE(145818)); equal(t232013, ({ 0.0; undefined; })); })) {
{
(void)(f3_96854 = Value(20.0));
(void)(flip4_96855 = ((({ double t232014 = (num(get(p_96846, NM(1109), SITE(145819))) * cx_96852); (t232014 + (num(get(p_96846, NM(3380), SITE(145820))) * cz_96853)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_96850) > 0.8) && !equal(get(p_96846, NM(151), SITE(145821)), TX(85)))) {
(void)(f3_96854 = Value(21.0));
}
}
} else {
if ((to2_96850 > 0.74)) {
(void)(f3_96854 = Value(std::floor((step4_96851 * 6.0))));
} else {
if ((to2_96850 < (-0.74))) {
(void)(f3_96854 = Value((6.0 + std::floor((step4_96851 * 6.0)))));
} else {
{
(void)(f3_96854 = Value((12.0 + std::floor((step4_96851 * 8.0)))));
(void)(flip4_96855 = ((({ double t232015 = (num(get(p_96846, NM(1109), SITE(145822))) * cx_96852); (t232015 + (num(get(p_96846, NM(3380), SITE(145823))) * cz_96853)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t232016 = f3_96854; set(p_96846, NM(208), t232016, SITE(145824)); t232016; });
(void)({ const double t232017 = flip4_96855; set(p_96846, NM(1130), Value(t232017), SITE(145825)); t232017; });
double u0_96856 = ({ Value t232018 = add(f3_96854, Value(0.02)); (num(t232018) / G.COLS4_4454); }); double u1_96857 = ({ Value t232019 = add(f3_96854, Value(0.98)); (num(t232019) / G.COLS4_4454); }); double v0_96858 = ({ Value t232020 = get(p_96846, NM(153), SITE(145826)); (num(t232020) / G.KINDS_397); }); double v1_96859 = ({ Value t232021 = add(get(p_96846, NM(153), SITE(145827)), Value(1.0)); (num(t232021) / G.KINDS_397); }); double x02_96860 = ((-G.WIDE13_4453) / 2.0); double x12_96861 = (G.WIDE13_4453 / 2.0); double y02_96862 = ({ double t232022 = ((-5.0) / G.H5_4451); (t232022 * G.HIGH2_4452); }); double y12_96863 = ({ double t232024 = G.HIGH2_4452; (t232024 - ({ double t232023 = (5.0 / G.H5_4451); (t232023 * G.HIGH2_4452); })); });
for (Walk t232025(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t232025.next();) { const Value t232026 = listOf(t232025.now()); Value u_96864 = element(t232026, 0.0); Value v_96865 = element(t232026, 1.0);
{
double X_96866 = (truthy(u_96864) ? x12_96861 : x02_96860);
(void)({ double t232029 = ({ const double t232027 = j_96839; j_96839 = (t232027 + 1.0); t232027; }); ({ const Value t232028 = add(get(p_96846, NM(7), SITE(145828)), Value((cx_96852 * X_96866))); put(d_96838, Value(t232029), t232028); t232028; }); });
(void)({ double t232033 = ({ const double t232031 = j_96839; j_96839 = (t232031 + 1.0); t232031; }); ({ const Value t232032 = ({ Value t232030 = get(p_96846, NM(8), SITE(145829)); add(t232030, Value((truthy(v_96865) ? y02_96862 : y12_96863))); }); put(d_96838, Value(t232033), t232032); t232032; }); });
(void)({ double t232036 = ({ const double t232034 = j_96839; j_96839 = (t232034 + 1.0); t232034; }); ({ const Value t232035 = add(get(p_96846, NM(4), SITE(145830)), Value((cz_96853 * X_96866))); put(d_96838, Value(t232036), t232035); t232035; }); });
(void)({ double t232040 = ({ const double t232038 = j_96839; j_96839 = (t232038 + 1.0); t232038; }); ({ const double t232039 = (({ double t232037 = (truthy(u_96864) ? 1.0 : 0.0); (t232037 == ((flip4_96855 > 0.0) ? 1.0 : 0.0)); }) ? u1_96857 : u0_96856); put(d_96838, Value(t232040), Value(t232039)); t232039; }); });
(void)({ double t232043 = ({ const double t232041 = j_96839; j_96839 = (t232041 + 1.0); t232041; }); ({ const double t232042 = (truthy(v_96865) ? v1_96859 : v0_96858); put(d_96838, Value(t232043), Value(t232042)); t232042; }); });
}
}
}
}
if (!truthy(j_96839)) {
return Value(0.0);
}
(void)({ const Value t232044 = self; ({ const Value t232045[] = {A3_96826, l_96834}; invoke(t232044, NM(3381), SITE(145831), t232045, uint32_t(2)); }); });
(void)({ const Value t232046 = gl_96830; ({ const Value t232047[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232046, NM(206), SITE(145832), t232047, uint32_t(2)); }); });
Value D10_96840 = ({ const Value t232051 = ({ Value t232049; t232049 = ({ const Value t232050 = get(gl_96830, NM(3371), SITE(145833)); if (t232050.none()) goto L232048; get(t232050, NM(3372), SITE(145834)); }); L232048: t232049; }); truthy(t232051) ? t232051 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_96841 = ({ Value t232054 = ({ const Value t232052[] = {w_96831, s2_96829}; call(G.glowOf2_403, undefined, t232052, uint32_t(2)); }); (num(t232054) * num(({ const Value t232053 = get(get(K_96827, NM(198), SITE(145835)), NM(230), SITE(145836)); truthy(t232053) ? t232053 : Value(0.0); }))); });
(void)({ const Value t232055 = gl_96830; ({ const Value t232056[] = {TX(3088), (truthy(get(A3_96826, NM(356), SITE(145839))) ? ({ const Value t232057 = get(A3_96826, NM(356), SITE(145837)); ({ const Value t232058[] = {s2_96829}; invoke(t232057, NM(363), SITE(145838), t232058, uint32_t(1)); }); }) : listed({add(element(D10_96840, 0.0), Value((0.4 * g_96841))), add(element(D10_96840, 1.0), Value((0.335 * g_96841))), add(element(D10_96840, 2.0), Value((0.25 * g_96841)))}))}; invoke(t232055, NM(206), SITE(145840), t232056, uint32_t(2)); }); });
(void)({ const Value t232059 = gl_96830; ({ const Value t232060[] = {TX(13550), listed({Value(0.0), Value(1.0), Value(G.FAR11_4456), Value(0.0)})}; invoke(t232059, NM(206), SITE(145841), t232060, uint32_t(2)); }); });
(void)({ const Value t232061 = gl_96830; ({ const Value t232062[] = {get(self, NM(160), SITE(145842))}; invoke(t232061, NM(1066), SITE(145843), t232062, uint32_t(1)); }); });
(void)({ const Value t232063 = gl_96830; ({ const Value t232064[] = {TX(2512), d_96838, Value(j_96839)}; invoke(t232063, NM(945), SITE(145844), t232064, uint32_t(3)); }); });
return lengthOf(l_96834, SITE(145845));
}
// place 139432
Value w16471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97164 = c[0]; Value K_97165 = c[1]; Value s2_97166 = c[2]; Value own9_97167 = c[3]; 
Value w_97168 = get(A3_97164, NM(4), SITE(146629)); Value t_97169 = get(A3_97164, NM(1474), SITE(146630)); Value l_97170 = get(self, NM(210), SITE(146631)); Value tail3_97171 = ({ const Value t232921 = self; Value t232920 = get(t232921, NM(669), SITE(146632)); if (!truthy(t232920)) { t232920 = Value(array()); set(t232921, NM(669), t232920, SITE(146633)); } t232920; });
(void)({ const double t232923 = ({ const double t232922 = 0.0; set(tail3_97171, NM(55), Value(t232922), SITE(146634)); t232922; }); set(l_97170, NM(55), Value(t232923), SITE(146635)); t232923; });
Value land2_97172 = get(get(w_97168, NM(79), SITE(146636)), NM(50), SITE(146637)); Value H6_97173 = Value(function(w16472, "H6", 1, {w_97168}, 2));
Value rolls_97174 = Value(function(w16473, "rolls", 1, {self}, 2));
for (Walk t232924(get(get(self, NM(566), SITE(146638)), NM(210), SITE(146639))); t232924.next();) { Value o_97180 = t232924.now();
{
double d_97181 = (num(get(o_97180, NM(78), SITE(146640))) - num(s2_97166));
if (((d_97181 < (-G.TAIL_4532)) || (d_97181 > 1500.0))) {
continue;
}
bool past_97182 = (d_97181 < (-14.0));
if ((past_97182 && !(less(get(o_97180, NM(152), SITE(146641)), Value(0.0), 1) && less(get(o_97180, NM(3407), SITE(146642)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t232925[] = {o_97180}; call(rolls_97174, undefined, t232925, uint32_t(1)); });
const Value t232927 = listOf(({ const Value t232926[] = {o_97180, land2_97172}; call(G.keyOf_4531, undefined, t232926, uint32_t(2)); })); Value key7_97183 = element(t232927, 0.0); Value spec2_97184 = element(t232927, 1.0);
Value parts4_97185 = ({ const Value t232928 = get(A3_97164, NM(1733), SITE(146643)); ({ const Value t232929[] = {key7_97183, spec2_97184}; invoke(t232928, NM(1075), SITE(146644), t232929, uint32_t(2)); }); });
if (!truthy(parts4_97185)) {
continue;
}
Value aside6_97186 = ({ double t232936 = (-(num(({ const Value t232930 = w_97168; ({ const Value t232931[] = {get(o_97180, NM(78), SITE(146645)), get(o_97180, NM(54), SITE(146646)), get(o_97180, NM(152), SITE(146647))}; invoke(t232930, NM(146), SITE(146648), t232931, uint32_t(3)); }); })) - 30.0)); add(Value(t232936), ({ const Value t232935 = ({ Value t232933; t232933 = get(({ const Value t232934 = get(o_97180, NM(1481), SITE(146649)); if (t232934.none()) goto L232932; get(t232934, NM(259), SITE(146650)); }), NM(123), SITE(146651)); L232932: t232933; }); truthy(t232935) ? t232935 : Value(0.0); })); }); Value bad_97187 = ({ Value t232938; t232938 = ({ const Value t232939 = get(o_97180, NM(1481), SITE(146652)); if (t232939.none()) goto L232937; get(t232939, NM(259), SITE(146653)); }); L232937: t232938; }); Value own__97188 = ({ const Value t232941 = o_97180; Value t232940 = get(t232941, NM(3408), SITE(146654)); if (!truthy(t232940)) { t232940 = Value(object()); set(t232941, NM(3408), t232940, SITE(146655)); } t232940; }); Value st4_97189 = ({ const Value t232942[] = {o_97180, Value(function(w16474, "", 0, {o_97180, H6_97173}, 2))}; call(G.sure_4530, undefined, t232942, uint32_t(2)); });
if (!truthy(st4_97189)) {
continue;
}
if (({ Value t232943 = get(own__97188, NM(161), SITE(146656)); !equal(t232943, get(self, NM(161), SITE(146657))); })) {
{
(void)({ const Value t232944 = get(self, NM(161), SITE(146658)); set(own__97188, NM(161), t232944, SITE(146659)); t232944; });
(void)({ Value t232960 = get(o_97180, NM(78), SITE(146660)); Value t232961 = get(o_97180, NM(152), SITE(146661)); double t232962 = (0.28 * num(get(element(parts4_97185, 0.0), NM(59), SITE(146662)))); Value t232963 = get(self, NM(2483), SITE(146663)); double t232964 = ({ double t232949 = ({ double t232948 = Jpow(num(({ const Value t232945 = get(o_97180, NM(194), SITE(146664)); truthy(t232945) ? t232945 : Value(0.0); })), 2.0); (t232948 * num(get(({ const Value t232946 = t_97169; ({ const Value t232947[] = {get(o_97180, NM(78), SITE(146665)), Value(object())}; invoke(t232946, NM(54), SITE(146666), t232947, uint32_t(2)); }); }), NM(87), SITE(146667)))); }); (t232949 * num(get(o_97180, NM(152), SITE(146668)))); }); Value t232965 = ({ const Value t232950 = get(o_97180, NM(134), SITE(146669)); truthy(t232950) ? t232950 : Value(0.0); }); Value t232966 = (truthy(get(o_97180, NM(1436), SITE(146674))) ? ({ const Value t232951 = G.BIKES2_4526; ({ const Value t232952[] = {get(o_97180, NM(87), SITE(146670))}; invoke(t232951, NM(58), SITE(146671), t232952, uint32_t(1)); }); }) : ({ const Value t232953 = G.TWO_4527; ({ const Value t232954[] = {get(o_97180, NM(87), SITE(146672))}; invoke(t232953, NM(58), SITE(146673), t232954, uint32_t(1)); }); })); Value t232967 = element(parts4_97185, 1.0); f742(own__97188, t232960, aside6_97186, t232961, t232962, t232963, t232964, t232965, t232966, t232967, (truthy((truthy(get(o_97180, NM(1436), SITE(146680))) ? ({ const Value t232956 = G.BIKES2_4526; ({ const Value t232957[] = {get(o_97180, NM(87), SITE(146676))}; invoke(t232956, NM(58), SITE(146677), t232957, uint32_t(1)); }); }) : ({ const Value t232958 = G.TWO_4527; ({ const Value t232959[] = {get(o_97180, NM(87), SITE(146678))}; invoke(t232958, NM(58), SITE(146679), t232959, uint32_t(1)); }); }))) ? ({ const Value t232955 = get(o_97180, NM(562), SITE(146675)); truthy(t232955) ? t232955 : Value(0.0); }) : null)); });
if (truthy(get(o_97180, NM(2830), SITE(146681)))) {
{
if (truthy(get(own__97188, NM(470), SITE(146682)))) {
(void)({ const Value t232968 = get(own__97188, NM(470), SITE(146683)); const Value t232970 = get(t232968, NM(563), SITE(146684)); const Value t232971 = add(t232970, Value(({ double t232972 = (0.8 * num(get(o_97180, NM(2830), SITE(146685)))); (t232972 * num(get(o_97180, NM(152), SITE(146686)))); }))); set(t232968, NM(563), t232971, SITE(146687)); t232971; });
} else {
(void)({ const Value t232973 = own__97188; const Value t232975 = get(t232973, NM(569), SITE(146688)); const Value t232976 = add(t232975, Value(({ double t232977 = (0.09 * num(get(o_97180, NM(2830), SITE(146689)))); (t232977 * num(get(o_97180, NM(152), SITE(146690)))); }))); set(t232973, NM(569), t232976, SITE(146691)); t232976; });
}
(void)({ const double t232978 = 0.0; set(o_97180, NM(2830), Value(t232978), SITE(146692)); t232978; });
}
}
Value g_97190 = get(o_97180, NM(776), SITE(146693));
if (truthy(({ const Value t232980 = g_97190; !truthy(t232980) ? t232980 : Value(({ Value t232979 = get(g_97190, NM(54), SITE(146694)); equal(t232979, get(get(self, NM(566), SITE(146695)), NM(161), SITE(146696))); })); }))) {
{
(void)({ const Value t232981 = get(g_97190, NM(770), SITE(146697)); set(own__97188, NM(770), t232981, SITE(146698)); t232981; });
(void)({ const Value t232982 = get(g_97190, NM(771), SITE(146699)); set(own__97188, NM(771), t232982, SITE(146700)); t232982; });
(void)({ const Value t232983 = get(g_97190, NM(669), SITE(146701)); set(own__97188, NM(669), t232983, SITE(146702)); t232983; });
}
}
}
}
(void)({ const Value t232984 = parts4_97185; ({ const Value t232985[] = {Value(function(w16475, "", 2, {st4_97189, o_97180, t_97169, aside6_97186, own__97188, Value(past_97182), tail3_97171, l_97170, s2_97166, bad_97187}, 2))}; invoke(t232984, NM(21), SITE(146703), t232985, uint32_t(1)); }); });
}
}
Value G17_97175 = (truthy(({ const bool t232987 = ({ Value t232986 = get(get(self, NM(566), SITE(146706)), NM(210), SITE(146707)); equal(t232986, ({ 0.0; undefined; })); }); t232987 ? Value(t232987) : get(w_97168, NM(131), SITE(146708)); })) ? null : get(get(K_97165, NM(79), SITE(146704)), NM(1442), SITE(146705))); Value here3_97176 = ({ const Value t232992 = G17_97175; !truthy(t232992) ? t232992 : ({ const Value t232990 = ({ const Value t232988 = w_97168; ({ const Value t232989[] = {Value((num(s2_97166) - 260.0)), add(s2_97166, Value(900.0))}; invoke(t232988, NM(75), SITE(146709), t232989, uint32_t(2)); }); }); ({ const Value t232991[] = {Value(function(w16476, "", 1, {}, 2))}; invoke(t232990, NM(53), SITE(146710), t232991, uint32_t(1)); }); }); });
if (truthy(here3_97176)) {
for (Walk t232993(here3_97176); t232993.next();) { Value i_97199 = t232993.now();
for (Walk t232994(({ Arr* t232995 = array(2); spread(t232995, f4252(w_97168, i_97199)); spread(t232995, (equal(get(G17_97175, NM(148), SITE(146712)), i_97199) ? get(G17_97175, NM(210), SITE(146711)) : Value(array()))); Value{t232995}; })); t232994.next();) { Value o_97200 = t232994.now();
{
double d_97201 = (num(get(o_97200, NM(78), SITE(146713))) - num(s2_97166));
if (((d_97201 < (-14.0)) || (d_97201 > 900.0))) {
continue;
}
(void)({ const Value t232996[] = {o_97200}; call(rolls_97174, undefined, t232996, uint32_t(1)); });
if (truthy(({ const Value t232999 = get(o_97200, NM(3402), SITE(146714)); !truthy(t232999) ? t232999 : Value(({ Value t232998 = get(o_97200, NM(3409), SITE(146715)); !equal(t232998, ({ const Value t232997[] = {o_97200}; call(G.nobody_4407, undefined, t232997, uint32_t(1)); })); })); }))) {
{
Value k_97208 = ({ const Value t233000[] = {o_97200, land2_97172}; call(G.specOf_4408, undefined, t233000, uint32_t(2)); });
if (truthy(({ const Value t233001 = get(A3_97164, NM(1733), SITE(146716)); ({ Arr* t233002 = array(1); spread(t233002, k_97208); const Value t233002r = invoke(t233001, NM(1075), SITE(146717), t233002->a, uint32_t(t233002->n)); keep(t233002); t233002r; }); }))) {
{
(void)({ const Value t233003 = k_97208; set(o_97200, NM(3402), t233003, SITE(146718)); t233003; });
(void)({ const Value t233005 = ({ const Value t233004[] = {o_97200}; call(G.nobody_4407, undefined, t233004, uint32_t(1)); }); set(o_97200, NM(3409), t233005, SITE(146719)); t233005; });
}
}
}
} else {
if (!truthy(get(o_97200, NM(3402), SITE(146720)))) {
(void)({ const Value t233007 = ({ const Value t233006[] = {o_97200}; call(G.nobody_4407, undefined, t233006, uint32_t(1)); }); set(o_97200, NM(3409), t233007, SITE(146721)); t233007; });
}
}
const Value t233011 = listOf(({ const Value t233009 = o_97200; Value t233008 = get(t233009, NM(3402), SITE(146722)); if (!truthy(t233008)) { t233008 = ({ const Value t233010[] = {o_97200, land2_97172}; call(G.specOf_4408, undefined, t233010, uint32_t(2)); }); set(t233009, NM(3402), t233008, SITE(146723)); } t233008; })); Value key7_97202 = element(t233011, 0.0); Value spec2_97203 = element(t233011, 1.0); Value parts4_97204 = ({ const Value t233012 = get(A3_97164, NM(1733), SITE(146724)); ({ const Value t233013[] = {key7_97202, spec2_97203}; invoke(t233012, NM(1075), SITE(146725), t233013, uint32_t(2)); }); });
if (!truthy(parts4_97204)) {
continue;
}
bool still12_97205 = ((less(get(o_97200, NM(710), SITE(146726)), Value(20.0), 1) && equal(get(o_97200, NM(160), SITE(146727)), Value(99.0))) && !truthy(get(o_97200, NM(2907), SITE(146728)))); Value st4_97206 = ({ const Value t233014[] = {o_97200, Value(function(w16477, "", 0, {o_97200, H6_97173}, 2))}; call(G.sure_4530, undefined, t233014, uint32_t(2)); }); Value lie2_97207 = (still12_97205 ? Value(0.0) : ({ const Value t233015[] = {Value(({ Value t233016 = get(o_97200, NM(78), SITE(146729)); (num(t233016) - num(get(i_97199, NM(78), SITE(146730)))); })), get(o_97200, NM(710), SITE(146731))}; call(G.slope_1376, undefined, t233015, uint32_t(2)); }));
if (truthy(st4_97206)) {
(void)({ const Value t233017 = parts4_97204; ({ const Value t233018[] = {Value(function(w16478, "", 2, {st4_97206, Value(still12_97205), o_97200, t_97169, i_97199, l_97170, s2_97166, H6_97173, lie2_97207, w_97168}, 2))}; invoke(t233017, NM(21), SITE(146732), t233018, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_97168, NM(131), SITE(146733)))) {
(void)({ const Value t233019 = self; ({ const Value t233020[] = {A3_97164, K_97165, s2_97166, H6_97173}; invoke(t233019, NM(1403), SITE(146734), t233020, uint32_t(4)); }); });
}
(void)({ const Value t233021 = l_97170; ({ const Value t233022[] = {Value(function(w16479, "", 2, {}, 2))}; invoke(t233021, NM(68), SITE(146735), t233022, uint32_t(1)); }); });
if (truthy(own9_97167)) {
{
Value W9_97217 = get(own9_97167, NM(1481), SITE(146736)); Value b_97218 = ({ Value t233024; t233024 = ({ const Value t233025 = W9_97217; if (t233025.none()) goto L233023; get(t233025, NM(259), SITE(146737)); }); L233023: t233024; }); Value gone2_97219 = (truthy(({ const Value t233034 = ({ const Value t233033 = ({ const Value t233032 = W9_97217; !truthy(t233032) ? t233032 : ({ Value t233030; t233030 = ({ const Value t233031 = get(W9_97217, NM(543), SITE(146742)); if (t233031.none()) goto L233029; get(t233031, NM(2062), SITE(146743)); }); L233029: t233030; }); }); !truthy(t233033) ? t233033 : get(get(W9_97217, NM(543), SITE(146744)), NM(1694), SITE(146745)); }); !truthy(t233034) ? t233034 : Value(equal(get(get(W9_97217, NM(167), SITE(146746)), NM(57), SITE(146747)), TX(1572))); })) ? ({ const Value t233026 = get(A3_97164, NM(1733), SITE(146738)); ({ const Value t233027[] = {add(get(own9_97167, NM(220), SITE(146739)), TX(349)), ({ Obj* t233028 = object(2); copyInto(t233028, get(own9_97167, NM(2287), SITE(146740))); t233028->put(NM(724), Value(true)); Value{t233028}; })}; invoke(t233026, NM(1075), SITE(146741), t233027, uint32_t(2)); }); }) : null); Value left_97220 = (truthy(({ const Value t233041 = get(own9_97167, NM(1488), SITE(146752)); !truthy(t233041) ? t233041 : ({ const Value t233040 = get(({ Value t233038 = G.ART_990; element(t233038, get(get(own9_97167, NM(2287), SITE(146753)), NM(1436), SITE(146754))); }), NM(404), SITE(146755)); truthy(t233040) ? t233040 : get(({ Value t233039 = G.ART_990; element(t233039, get(get(own9_97167, NM(2287), SITE(146756)), NM(1436), SITE(146757))); }), NM(661), SITE(146758)); }); })) ? ({ const Value t233035 = get(A3_97164, NM(1733), SITE(146748)); ({ const Value t233036[] = {add(get(own9_97167, NM(220), SITE(146749)), TX(349)), ({ Obj* t233037 = object(2); copyInto(t233037, get(own9_97167, NM(2287), SITE(146750))); t233037->put(NM(724), Value(true)); Value{t233037}; })}; invoke(t233035, NM(1075), SITE(146751), t233036, uint32_t(2)); }); }) : null); Value parts4_97221 = ({ const Value t233045 = ({ const Value t233042 = gone2_97219; truthy(t233042) ? t233042 : left_97220; }); truthy(t233045) ? t233045 : ({ const Value t233043 = get(A3_97164, NM(1733), SITE(146759)); ({ const Value t233044[] = {get(own9_97167, NM(220), SITE(146760)), get(own9_97167, NM(2287), SITE(146761))}; invoke(t233043, NM(1075), SITE(146762), t233044, uint32_t(2)); }); }); });
if (truthy(({ const Value t233047 = ({ const Value t233046 = W9_97217; !truthy(t233046) ? t233046 : Value(equal(get(get(W9_97217, NM(167), SITE(146763)), NM(57), SITE(146764)), TX(1572))); }); !truthy(t233047) ? t233047 : get(own9_97167, NM(2677), SITE(146765)); }))) {
(void)({ const Value t233048 = get(A3_97164, NM(1733), SITE(146766)); ({ const Value t233049[] = {add(get(own9_97167, NM(220), SITE(146767)), TX(349)), ({ Obj* t233050 = object(2); copyInto(t233050, get(own9_97167, NM(2287), SITE(146768))); t233050->put(NM(724), Value(true)); Value{t233050}; })}; invoke(t233048, NM(1075), SITE(146769), t233049, uint32_t(2)); }); });
}
Value at15_97222 = ({ const Value t233051 = t_97169; ({ const Value t233052[] = {s2_97166, Value(object())}; invoke(t233051, NM(54), SITE(146770), t233052, uint32_t(2)); }); }); double g_97223 = std::atan((({ Value t233053 = f16472(add(s2_97166, Value(1.5)), w_97168); (num(t233053) - num(f16472(Value((num(s2_97166) - 1.5)), w_97168))); }) / 3.0));
(void)({ const Value t233106 = ({ const Value t233105 = parts4_97221; !truthy(t233105) ? t233105 : made(SHAPE(2219), {null, element(parts4_97221, 0.0), Value(0.0), ({ Value t233055; t233055 = ({ const Value t233056 = W9_97217; if (t233056.none()) goto L233054; ({ const Value t233057[] = {element(parts4_97221, 0.0)}; invoke(t233056, NM(3410), SITE(146771), t233057, uint32_t(1)); }); }); L233054: t233055; }), ({ Value t233064 = get(at15_97222, NM(7), SITE(146772)); add(t233064, Value(({ double t233063 = std::cos(num(get(at15_97222, NM(134), SITE(146773)))); (t233063 * num(({ Value t233062 = get(self, NM(123), SITE(146774)); add(t233062, ({ const Value t233061 = ({ Value t233059; t233059 = ({ const Value t233060 = b_97218; if (t233060.none()) goto L233058; get(t233060, NM(123), SITE(146775)); }); L233058: t233059; }); truthy(t233061) ? t233061 : Value(0.0); })); }))); }))); }), ({ Value t233072 = ({ Value t233071 = ({ Value t233066 = get(at15_97222, NM(8), SITE(146776)); add(t233066, ({ const Value t233065 = get(own9_97167, NM(668), SITE(146777)); truthy(t233065) ? t233065 : Value(0.0); })); }); add(t233071, ({ const Value t233070 = ({ Value t233068; t233068 = ({ const Value t233069 = b_97218; if (t233069.none()) goto L233067; get(t233069, NM(668), SITE(146778)); }); L233067: t233068; }); truthy(t233070) ? t233070 : Value(0.0); })); }); add(t233072, get(self, NM(3404), SITE(146779))); }), ({ Value t233079 = get(at15_97222, NM(146), SITE(146780)); add(t233079, Value(({ double t233078 = std::sin(num(get(at15_97222, NM(134), SITE(146781)))); (t233078 * num(({ Value t233077 = get(self, NM(123), SITE(146782)); add(t233077, ({ const Value t233076 = ({ Value t233074; t233074 = ({ const Value t233075 = b_97218; if (t233075.none()) goto L233073; get(t233075, NM(123), SITE(146783)); }); L233073: t233074; }); truthy(t233076) ? t233076 : Value(0.0); })); }))); }))); }), ({ Value t233087 = ({ Value t233082 = ({ Value t233080 = get(at15_97222, NM(134), SITE(146784)); add(t233080, get(self, NM(396), SITE(146785))); }); add(t233082, ({ const Value t233081 = get(own9_97167, NM(2074), SITE(146786)); truthy(t233081) ? t233081 : Value(0.0); })); }); add(t233087, ({ const Value t233086 = ({ Value t233084; t233084 = ({ const Value t233085 = b_97218; if (t233085.none()) goto L233083; get(t233085, NM(770), SITE(146787)); }); L233083: t233084; }); truthy(t233086) ? t233086 : Value(0.0); })); }), ({ Value t233094 = ({ Value t233089 = add(Value(g_97223), get(self, NM(772), SITE(146788))); add(t233089, ({ const Value t233088 = get(own9_97167, NM(196), SITE(146789)); truthy(t233088) ? t233088 : Value(0.0); })); }); add(t233094, ({ const Value t233093 = ({ Value t233091; t233091 = ({ const Value t233092 = b_97218; if (t233092.none()) goto L233090; get(t233092, NM(196), SITE(146790)); }); L233090: t233091; }); truthy(t233093) ? t233093 : Value(0.0); })); }), ({ Value t233102 = ({ Value t233097 = ({ Value t233095 = get(self, NM(569), SITE(146791)); add(t233095, get(self, NM(3403), SITE(146792))); }); add(t233097, ({ const Value t233096 = get(own9_97167, NM(569), SITE(146793)); truthy(t233096) ? t233096 : Value(0.0); })); }); add(t233102, ({ const Value t233101 = ({ Value t233099; t233099 = ({ const Value t233100 = b_97218; if (t233100.none()) goto L233098; get(t233100, NM(569), SITE(146794)); }); L233098: t233099; }); truthy(t233101) ? t233101 : Value(0.0); })); }), ({ const Value t233103 = get(own9_97167, NM(670), SITE(146795)); truthy(t233103) ? t233103 : Value(0.0); }), Value(!!truthy(get(own9_97167, NM(657), SITE(146796)))), ({ const Value t233104 = get(own9_97167, NM(231), SITE(146797)); truthy(t233104) ? t233104 : Value(0.0); })}); }); set(self, NM(997), t233106, SITE(146798)); t233106; });
}
} else {
(void)({ const Value t233107 = null; set(self, NM(997), t233107, SITE(146799)); t233107; });
}
(void)({ const Value t233108 = get(A3_97164, NM(1733), SITE(146800)); invoke(t233108, NM(2298), SITE(146801), nullptr, uint32_t(0)); });
return undefined;
}
// function 139470
Value w16475(const Call& c) { (void)c;   const Value st4_97189 = c.fn->held_()[0]; const Value o_97180 = c.fn->held_()[1]; const Value t_97169 = c.fn->held_()[2]; const Value aside6_97186 = c.fn->held_()[3]; const Value own__97188 = c.fn->held_()[4]; const bool past_97182 = truthy(c.fn->held_()[5]); const Value tail3_97171 = c.fn->held_()[6]; const Value l_97170 = c.fn->held_()[7]; const Value s2_97166 = c.fn->held_()[8]; const Value bad_97187 = c.fn->held_()[9];  Value p_97191 = c[0]; Value n3_97192 = c[1]; 
Value q2_97193 = ({ const Value t233122 = element(st4_97189, n3_97192); truthy(t233122) ? t233122 : element(st4_97189, 0.0); }); Value X_97194 = ({ Value t233124 = get(q2_97193, NM(122), SITE(146820)); add(t233124, Value(({ Value t233123 = get(o_97180, NM(152), SITE(146821)); (num(t233123) * num((truthy(get(o_97180, NM(1436), SITE(146823))) ? Value(0.0) : get(p_97191, NM(624), SITE(146822))))); }))); }); Value at15_97195 = ({ const Value t233125 = t_97169; ({ const Value t233126[] = {X_97194, Value(object())}; invoke(t233125, NM(54), SITE(146824), t233126, uint32_t(2)); }); }); Value lat2_97196 = add(aside6_97186, Value((truthy(n3_97192) ? ({ Value t233127 = get(own__97188, NM(669), SITE(146825)); (num(t233127) * num(get(o_97180, NM(152), SITE(146826)))); }) : 0.0)));
(void)({ const Value t233128 = (past_97182 ? tail3_97171 : l_97170); ({ const Value t233129[] = {made(SHAPE(2220), {o_97180, p_97191, n3_97192, Value((num(X_97194) - num(s2_97166))), ({ Value t233130 = get(at15_97195, NM(7), SITE(146827)); add(t233130, Value((std::cos(num(get(at15_97195, NM(134), SITE(146828)))) * num(lat2_97196)))); }), ({ Value t233132 = get(q2_97193, NM(209), SITE(146829)); add(t233132, Value(({ double t233131 = (num(X_97194) - num(get(q2_97193, NM(122), SITE(146830)))); (t233131 * std::tan(num(get(q2_97193, NM(134), SITE(146831))))); }))); }), ({ Value t233133 = get(at15_97195, NM(146), SITE(146832)); add(t233133, Value((std::sin(num(get(at15_97195, NM(134), SITE(146833)))) * num(lat2_97196)))); }), ({ Value t233140 = ({ Value t233135 = ({ Value t233134 = get(at15_97195, NM(134), SITE(146834)); add(t233134, Value((less(get(o_97180, NM(152), SITE(146835)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t233135, (truthy(n3_97192) ? get(own__97188, NM(771), SITE(146836)) : get(own__97188, NM(770), SITE(146837)))); }); add(t233140, ({ const Value t233139 = ({ Value t233137; t233137 = ({ const Value t233138 = bad_97187; if (t233138.none()) goto L233136; get(t233138, NM(770), SITE(146838)); }); L233136: t233137; }); truthy(t233139) ? t233139 : Value(0.0); })); }), ({ Value t233147 = ({ double t233142 = ({ Value t233141 = get(q2_97193, NM(134), SITE(146839)); (num(t233141) * num(get(o_97180, NM(152), SITE(146840)))); }); add(Value(t233142), (truthy(n3_97192) ? Value(0.0) : get(own__97188, NM(772), SITE(146841)))); }); add(t233147, ({ const Value t233146 = ({ Value t233144; t233144 = ({ const Value t233145 = bad_97187; if (t233145.none()) goto L233143; get(t233145, NM(196), SITE(146842)); }); L233143: t233144; }); truthy(t233146) ? t233146 : Value(0.0); })); }), ({ double t233153 = ({ Value t233148 = get(own__97188, NM(569), SITE(146843)); (num(t233148) * (truthy(n3_97192) ? 0.6 : 1.0)); }); add(Value(t233153), ({ const Value t233152 = ({ Value t233150; t233150 = ({ const Value t233151 = bad_97187; if (t233151.none()) goto L233149; get(t233151, NM(569), SITE(146844)); }); L233149: t233150; }); truthy(t233152) ? t233152 : Value(0.0); })); })})}; invoke(t233128, NM(2), SITE(146845), t233129, uint32_t(1)); }); });
if (truthy(bad_97187)) {
{
Value e_97197 = ({ const Value t233154 = (past_97182 ? tail3_97171 : l_97170); ({ const Value t233155[] = {Value((-1.0))}; invoke(t233154, NM(54), SITE(146846), t233155, uint32_t(1)); }); });
(void)({ const Value t233156 = e_97197; const Value t233158 = get(t233156, NM(8), SITE(146847)); const Value t233159 = add(t233158, get(bad_97187, NM(668), SITE(146848))); set(t233156, NM(8), t233159, SITE(146849)); t233159; });
(void)({ const Value t233162 = ({ const Value t233160 = get(o_97180, NM(1481), SITE(146850)); ({ const Value t233161[] = {p_97191}; invoke(t233160, NM(3410), SITE(146851), t233161, uint32_t(1)); }); }); set(e_97197, NM(3170), t233162, SITE(146852)); t233162; });
}
}
return undefined;
}
// function 139744
Value w16507(const Call& c) { (void)c;     Value s2_97429 = c[0]; 
return Value((num(s2_97429) - std::floor(num(s2_97429))));
}
// post 141419
Value w16688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_98433 = c[0]; Value u1_98434 = c[1]; Value v_98435 = c[2]; Value t236201 = c[3]; if (t236201.undef()) t236201 = Value(1.6); Value w_98436 = t236201; Value t236202 = c[4]; if (t236202.undef()) t236202 = TX(260); Value col_98437 = t236202; 
Value a2_98438 = ({ const Value t236203 = self; ({ const Value t236204[] = {u0_98433}; invoke(t236203, NM(13), SITE(149392), t236204, uint32_t(1)); }); }); const Value t236205 = listOf(get(get(self, NM(730), SITE(149393)), NM(215), SITE(149394))); Value vf_98439 = element(t236205, 1.0); Value vt_98440 = element(get(get(self, NM(730), SITE(149395)), NM(13), SITE(149396)), 1.0); Value fr_98441 = (truthy(get(get(self, NM(730), SITE(149399)), NM(303), SITE(149400))) ? element(get(get(self, NM(730), SITE(149397)), NM(303), SITE(149398)), 0.0) : Value(0.0));
double o_98442 = ({ double t236206 = (num(w_98436) * 0.5); (t236206 / num(get(self, NM(78), SITE(149401)))); }); double W9_98443 = (std::fabs(o_98442) + 0.3);
Value u_98444 = u1_98434; Value y_98445 = v_98435;
{ double i_98448 = 1.0;
for (; (i_98448 <= 240.0); (i_98448 = (i_98448 + 1.0))) {
{
Value n3_98449 = ({ const Value t236208[] = {a2_98438, v_98435, Value((i_98448 / 40.0))}; call(G.mix11_4585, undefined, t236208, uint32_t(3)); }); Value x_98450 = ({ const Value t236209[] = {u0_98433, u1_98434, Value((i_98448 / 40.0))}; call(G.mix11_4585, undefined, t236209, uint32_t(3)); });
(void)(u_98444 = x_98450);
(void)(y_98445 = n3_98449);
if ((({ Value t236213 = add(element(({ const Value t236210 = self; ({ const Value t236211[] = {Value(({ double t236212 = (num(n3_98449) - num(vf_98439)); (t236212 / (num(vt_98440) - num(vf_98439))); })), Value(1.0)}; invoke(t236210, NM(1006), SITE(149402), t236211, uint32_t(2)); }); }), 0.0), fr_98441); less(t236213, add(x_98450, Value(W9_98443)), 3); }) || less(n3_98449, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_98445) - num(a2_98438)) < 6.0)) {
return undefined;
}
Value b_98446 = add(({ const Value t236214 = self; ({ const Value t236215[] = {Value((num(u0_98433) - o_98442))}; invoke(t236214, NM(13), SITE(149403), t236215, uint32_t(1)); }); }), Value(0.1)); Value d_98447 = add(({ const Value t236216 = self; ({ const Value t236217[] = {add(u0_98433, Value(o_98442))}; invoke(t236216, NM(13), SITE(149404), t236217, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t236218 = get(self, NM(797), SITE(149405)); ({ const Value t236219[] = {({ const Value t236220 = self; ({ const Value t236221[] = {listed({listed({Value((num(u0_98433) - o_98442)), b_98446, Value(true)}), listed({Value((num(u_98444) - o_98442)), y_98445, Value(true)}), listed({add(u_98444, Value(o_98442)), y_98445, Value(true)}), listed({add(u0_98433, Value(o_98442)), d_98447, Value(true)})})}; invoke(t236220, NM(259), SITE(149406), t236221, uint32_t(1)); }); }), col_98437}; invoke(t236218, NM(208), SITE(149407), t236219, uint32_t(2)); }); });
(void)({ const Value t236222 = get(self, NM(797), SITE(149408)); ({ const Value t236223[] = {({ const Value t236224 = self; ({ const Value t236225[] = {listed({listed({Value((num(u0_98433) - (o_98442 * 0.5))), add(b_98446, Value(0.2))}), listed({Value((num(u_98444) - (o_98442 * 0.5))), y_98445})}), Value(false)}; invoke(t236224, NM(259), SITE(149409), t236225, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t236222, NM(210), SITE(149410), t236223, uint32_t(4)); }); });
return undefined;
}
// function 143072
Value w16805(const Call& c) { Globals& G = *now_; (void)c;     Value n3_98830 = c[0]; 
return Value(Jround(num(({ const Value t238221[] = {n3_98830, Value(0.0), Value(255.0)}; call(G.clamp15_4611, undefined, t238221, uint32_t(3)); }))));
}
// seatOf 143083
Value w16807(const Call& c) { (void)c;     Value P16_98837 = c[0]; Value i_98838 = c[1]; 
Value h4_98839 = element(made(SHAPE(2249), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_98838);
if (!truthy(h4_98839)) {
return undefined;
}
const Value t238228 = listOf(h4_98839); Value w_98840 = element(t238228, 0.0); Value y_98841 = element(t238228, 1.0);
(void)({ const Value t238229 = P16_98837; ({ const Value t238230[] = {glue({TX(278), Value((-num(w_98840))), TX(1), y_98841, TX(2616), Value(((-num(w_98840)) * 0.6)), TX(1), add(y_98841, Value(1.6)), TX(249), Value((num(w_98840) * 0.6)), TX(1), add(y_98841, Value(1.6)), TX(249), w_98840, TX(1), y_98841, TX(259), add(w_98840, Value(3.0)), TX(13863), Value(((-num(w_98840)) - 3.0)), TX(13864)}), y_98841, Value((num(y_98841) - 14.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t238229, NM(271), SITE(150413), t238230, uint32_t(4)); }); });
return undefined;
}
// m3 143973
Value f16873(Value s2_99219) { 
return (truthy(s2_99219) ? ({ const Value t239160 = ({ const Value t239158 = s2_99219; ({ const Value t239159[] = {TX(249)}; invoke(t239158, NM(20), SITE(151293), t239159, uint32_t(1)); }); }); ({ const Value t239161[] = {Value(function(w16874, "", 1, {}, 2))}; invoke(t239160, NM(16), SITE(151294), t239161, uint32_t(1)); }); }) : null);
}
// boxGoes 144964
Value w16950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_99496 = c[0]; 
Value x_99497 = get(self, NM(260), SITE(151855)); Value v_99498 = get(self, NM(194), SITE(151856)); bool chain2_99499 = (equal(get(self, NM(57), SITE(151857)), TX(1572)) || equal(get(self, NM(57), SITE(151858)), TX(3972)));
(void)({ const Value t239962 = made(SHAPE(2273), {mode_99496, Value(0.0), Value(chain2_99499), Value(0.05)}); set(self, NM(84), t239962, SITE(151859)); t239962; });
if (equal(mode_99496, Value(1.0))) {
{
{ double n3_99500 = 0.0;
for (; (n3_99500 < 7.0); (n3_99500 = (n3_99500 + 1.0))) {
(void)({ const Value t239964 = self; ({ const Value t239965[] = {get(G.BIT_3881, NM(3240), SITE(151860)), ({ Value t239966 = add(x_99497, Value((num(get(self, NM(705), SITE(151861))) * 0.5))); add(t239966, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_99498) * num(({ const Value t239967[] = {Value(0.7), Value(1.0)}; call(G.between3_3875, undefined, t239967, uint32_t(2)); })))), ({ const Value t239968[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3875, undefined, t239968, uint32_t(2)); }), ({ const Value t239969[] = {Value(0.02), Value(0.05)}; call(G.between3_3875, undefined, t239969, uint32_t(2)); }), Value(0.03)}; invoke(t239964, NM(3239), SITE(151862), t239965, uint32_t(7)); }); });
} }
(void)({ const Value t239975 = ({ const Value t239970 = self; ({ const Value t239971[] = {get(G.BIT_3881, NM(38), SITE(151863)), add(x_99497, Value((num(get(self, NM(705), SITE(151864))) * 0.5))), Value(0.2), Value(({ double t239974 = (num(v_99498) * 0.8); (t239974 + (truthy(({ const Value t239973 = get(self, NM(1017), SITE(151865)); truthy(t239973) ? t239973 : Value(less(v_99498, Value(3.0), 0)); })) ? (-num(({ const Value t239972[] = {Value(0.9), Value(1.5)}; call(G.between3_3875, undefined, t239972, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(57), SITE(151866)), TX(1632)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t239970, NM(3239), SITE(151867), t239971, uint32_t(8)); }); }); set(self, NM(38), t239975, SITE(151868)); t239975; });
(void)({ const double t239976 = Jmax(num(get(self, NM(2273), SITE(151869))), 0.6); set(self, NM(2273), Value(t239976), SITE(151870)); t239976; });
}
}
if ((equal(mode_99496, Value(2.0)) && chain2_99499)) {
(void)({ const Value t239977 = self; ({ const Value t239978[] = {get(G.BIT_3881, NM(3556), SITE(151871)), add(x_99497, Value((num(get(self, NM(705), SITE(151872))) * 0.4))), Value(0.3), Value((num(v_99498) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t239977, NM(3239), SITE(151873), t239978, uint32_t(7)); }); });
}
if (equal(mode_99496, Value(3.0))) {
(void)({ const double t239979 = 1.0; set(self, NM(3531), Value(t239979), SITE(151874)); t239979; });
}
(void)({ const Value t239980 = get(self, NM(2478), SITE(151875)); const Value t239982 = get(t239980, NM(3549), SITE(151876)); const Value t239983 = add(t239982, Value((equal(mode_99496, Value(2.0)) ? (-0.6) : (-0.3)))); set(t239980, NM(3549), t239983, SITE(151877)); t239983; });
return undefined;
}
// full 147373
Value w17111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t243710 = ({ const Value t243708 = ({ const Value t243707 = ({ const Value t243706 = get(G.CHIP_43, NM(81), SITE(155063)); !truthy(t243706) ? t243706 : Value(less(get(self, NM(87), SITE(155064)), Value(1.0), 3)); }); !truthy(t243707) ? t243707 : Value(!!truthy(get(self, NM(1428), SITE(155065)))); }); !truthy(t243708) ? t243708 : Value(!truthy(get(self, NM(2212), SITE(155066)))); }); !truthy(t243710) ? t243710 : ({ const Value t243709 = self; invoke(t243709, NM(1448), SITE(155067), nullptr, uint32_t(0)); }); });
}
// constructor 147603
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100932 = c[0]; 
(void)({ const Value t244112 = ({ const Value t244111[] = {el2_100932}; construct(G.Surface_48, t244111, uint32_t(1)); }); set(self, NM(78), t244112, SITE(155520)); t244112; });
(void)({ const bool t244113 = true; set(get(self, NM(78), SITE(155521)), NM(166), Value(t244113), SITE(155522)); t244113; });
(void)({ Value t244116 = get(self, NM(78), SITE(155523)); ({ const Value t244115 = ({ const Value t244114[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t244114, uint32_t(3)); }); set(t244116, NM(517), t244115, SITE(155524)); t244115; }); });
(void)({ const Value t244117 = construct(G.Scene3_4738, nullptr, uint32_t(0)); set(self, NM(2069), t244117, SITE(155525)); t244117; });
(void)({ const Value t244118 = construct(G.Motion_317, nullptr, uint32_t(0)); set(self, NM(1379), t244118, SITE(155526)); t244118; });
(void)({ const double t244119 = 0.0; set(self, NM(2293), Value(t244119), SITE(155527)); t244119; });
(void)({ const double t244120 = 0.0; set(self, NM(723), Value(t244120), SITE(155528)); t244120; });
(void)({ const Value t244121 = construct(G.Helper_3861, nullptr, uint32_t(0)); set(self, NM(1833), t244121, SITE(155529)); t244121; });
(void)({ const Value t244122 = made(SHAPE(2305), {Value(function(w17144, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(353), t244122, SITE(155530)); t244122; });
(void)({ const double t244123 = 0.0; set(self, NM(957), Value(t244123), SITE(155531)); t244123; });
return self;
}
// X 147612
Value w17144(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_100933 = c[0]; 
return Value(({ double t244124 = (num(m3_100933) - num(get(self, NM(957), SITE(155532)))); (t244124 * num(get(get(self, NM(353), SITE(155533)), NM(87), SITE(155534)))); }));
}
// function 147657
Value w17153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t244179 = listOf(c[0]); Value r_100945 = element(t244179, 0.0); Value m3_100946 = element(t244179, 1.0); Value c2_100947 = element(t244179, 2.0); 
(void)({ const Value t244180 = null; set(self, NM(2768), t244180, SITE(155606)); t244180; });
if (!truthy(({ const Value t244181 = r_100945; invoke(t244181, NM(3632), SITE(155607), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t244183 = get(self, NM(3630), SITE(155608)); ({ const Value t244182 = G.CANNOT_247; set(t244183, NM(3631), t244182, SITE(155609)); t244182; }); });
return undefined;
}
}
(void)({ const Value t244184 = get(m3_100946, NM(131), SITE(155610)); set(self, NM(131), t244184, SITE(155611)); t244184; });
(void)({ const Value t244185 = get(c2_100947, NM(3633), SITE(155612)); set(self, NM(3633), t244185, SITE(155613)); t244185; });
(void)({ const Value t244186 = made(SHAPE(2308), {null, null, Value(false), Value(0.0)}); set(self, NM(129), t244186, SITE(155614)); t244186; });
(void)({ const Value t244188 = ({ const Value t244187[] = {get(self, NM(129), SITE(155615))}; construct(get(r_100945, NM(3634), SITE(155616)), t244187, uint32_t(1)); }); set(self, NM(1514), t244188, SITE(155617)); t244188; });
return undefined;
}
// function 148416
Value w17219(const Call& c) { Globals& G = *now_; (void)c;     Value p_101282 = c[0]; 
return ({ Obj* t245354 = object(4); copyInto(t245354, p_101282); t245354->put(NM(581), Value(({ Value t245355 = get(p_101282, NM(50), SITE(156760)); equal(t245355, get(G.D8_4796, NM(581), SITE(156761))); }))); t245354->put(NM(3653), ({ const Value t245356[] = {add(({ const Value t245357[] = {get(p_101282, NM(50), SITE(156762))}; call(G.pre_4792, undefined, t245357, uint32_t(1)); }), TX(13981)), Value(object())}; call(G.read4_4789, undefined, t245356, uint32_t(2)); })); t245354->put(NM(3654), ({ const Value t245358[] = {add(({ const Value t245359[] = {get(p_101282, NM(50), SITE(156763))}; call(G.pre_4792, undefined, t245359, uint32_t(1)); }), TX(4882)), null}; call(G.read4_4789, undefined, t245358, uint32_t(2)); })); Value{t245354}; });
}
// now 148417
Value w17220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245362 = ({ const Value t245360 = get(G.D8_4796, NM(75), SITE(156764)); ({ const Value t245361[] = {Value(function(w17221, "", 1, {}, 2))}; invoke(t245360, NM(386), SITE(156765), t245361, uint32_t(1)); }); }); truthy(t245362) ? t245362 : element(get(G.D8_4796, NM(75), SITE(156766)), 0.0); });
}
// function 148747
Value w17269(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101369 = c.fn->held_()[0];  Value inp_101398 = c[0]; 
Value k_101399 = get(get(inp_101398, NM(86), SITE(157183)), NM(87), SITE(157184)); double g_101400 = ((equal(element(k_101399, 0.0), TX(308)) && less(lengthOf(k_101399, SITE(157186)), Value(4.0), 0)) ? num(({ const Value t245769 = k_101399; ({ const Value t245770[] = {Value(1.0)}; invoke(t245769, NM(237), SITE(157185), t245770, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t245772 = ((g_101400 >= 0.0) ? ({ const Value t245771 = element(get(t_101369, NM(2385), SITE(157187)), g_101400); !t245771.none() ? t245771 : Value(1.0); }) : element(t_101369, k_101399)); set(inp_101398, NM(532), t245772, SITE(157188)); t245772; });
(void)({ const Value t245773 = Value(function(w17270, "", 0, {Value(g_101400), inp_101398, t_101369, k_101399, self}, 2)); set(inp_101398, NM(3675), t245773, SITE(157189)); t245773; });
return undefined;
}
// function 150230
Value w17459(const Call& c) { Globals& G = *now_; (void)c;     Value e_101884 = c[0]; 
return Value((({ Value t247955 = ({ const Value t247952[] = {e_101884, TX(2005), TX(2004), TX(1149)}; call(G.at13_4849, undefined, t247952, uint32_t(4)); }); (num(t247955) * num(({ const Value t247953 = e_101884; ({ const Value t247954[] = {Value(0.0), Value(5.0)}; invoke(t247953, NM(410), SITE(159139), t247954, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150486
Value w17646(const Call& c) { (void)c;     Value e_102079 = c[0]; 
return Value(({ double t249116 = ({ double t249115 = ({ double t249112 = ({ double t249109 = (truthy(({ const Value t249105 = e_102079; ({ const Value t249106[] = {TX(205)}; invoke(t249105, NM(54), SITE(159670), t249106, uint32_t(1)); }); })) ? 0.15 : 1.0); (t249109 * num(({ const Value t249107 = e_102079; ({ const Value t249108[] = {TX(257), TX(14167)}; invoke(t249107, NM(54), SITE(159671), t249108, uint32_t(2)); }); }))); }); (t249112 * num(({ const Value t249110 = e_102079; ({ const Value t249111[] = {Value((-2.0)), Value(4.0)}; invoke(t249110, NM(410), SITE(159672), t249111, uint32_t(2)); }); }))); }); (t249115 * num(({ const Value t249113 = e_102079; ({ const Value t249114[] = {Value(70.0), Value(225.0)}; invoke(t249113, NM(427), SITE(159673), t249114, uint32_t(2)); }); }))); }); (t249116 * (truthy(get(e_102079, NM(1796), SITE(159674))) ? 1.1 : 0.8)); }));
}
// sun_ 150705
Value w17790(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_102233 = c.fn->held_()[0];  Value a3_102243 = c[0]; Value b_102244 = c[1]; 
return ({ const Value t250230[] = {sun_102233, a3_102243, b_102244}; call(G.up4_4869, undefined, t250230, uint32_t(3)); });
}
// function 150897
Value w17817(const Call& c) { (void)c;   const Value r_102333 = c.fn->held_()[0];  Value k2_102348 = c[0]; 
return Value((!truthy(get(r_102333, NM(700), SITE(160780))) || ({ Value t250685 = ({ const Value t250683 = k2_102348; ({ const Value t250684[] = {regex(TX(14217), ""), TX(2)}; invoke(t250683, NM(1575), SITE(160781), t250684, uint32_t(2)); }); }); equal(t250685, get(r_102333, NM(700), SITE(160782))); })));
}
// function 150989
Value w17832(const Call& c) { (void)c;   const Value v_102392 = c.fn->held_()[0];  Value r_102396 = c[0]; 
return Value(equal(get(r_102396, NM(194), SITE(160887)), v_102392));
}
// function 152973
Value w18097(const Call& c) { (void)c;   const Value o_103349 = c.fn->held_()[0];  Value c2_103357 = c[0]; 
return listed({o_103349, c2_103357});
}
// function 152993
Value w18104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_103377 = c[0]; 
return Value(({ Value t254062 = get(c3_103377, NM(599), SITE(163855)); less(t254062, add(({ Value t254061 = G.LIMIT_4914; element(t254061, get(get(self, NM(206), SITE(163856)), NM(599), SITE(163857))); }), Value(0.001)), 2); }));
}
// any 153035
Value w18115(const Call& c) { (void)c;     Value l_103405 = c[0]; 
return element(l_103405, double(i32(({ double t254096 = chance(); (t254096 * num(lengthOf(l_103405, SITE(163875)))); })) | i32(0.0)));
}
// foot8 153387
Value f18146(Value a2_103558, Value b_103559, Value l_103560, Value al_103561, Value x_103528, Value k_103531) { if (missing(al_103561)) al_103561 = Value(0.4); 
return ({ double t254810 = Jmax(2.0, (0.07 * num(k_103531))); f1857(x_103528, a2_103558, b_103559, l_103560, Value(t254810), listed({Value(8.0), Value(12.0), Value(14.0)}), al_103561); });
}
Value w18146(const Call& c) { (void)c; const Value x_103528 = c.fn->held_()[0]; const Value k_103531 = c.fn->held_()[1]; return Value(f18146(c[0], c[1], c[2], c[3], x_103528, k_103531)); }
// step 154271
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103900 = c[0]; Value t255671 = c[1]; if (t255671.undef()) t255671 = Value(object()); const Value t255672 = t255671; needObject(t255672); Value t255673 = get(t255672, NM(1208), SITE(165210)); if (t255673.undef()) t255673 = Value(true); Value strip5_103901 = t255673; Value t255674 = get(t255672, NM(1849), SITE(165211)); if (t255674.undef()) t255674 = Value(false); Value race_103902 = t255674; Value t255675 = get(t255672, NM(2389), SITE(165212)); if (t255675.undef()) t255675 = null; Value send2_103903 = t255675; Value t255676 = get(t255672, NM(1821), SITE(165213)); if (t255676.undef()) t255676 = Value(0.0); Value pos_103904 = t255676; Value t255677 = get(t255672, NM(194), SITE(165214)); if (t255677.undef()) t255677 = Value(0.0); Value v_103905 = t255677; 
(void)({ const Value t255678 = strip5_103901; set(self, NM(1208), t255678, SITE(165215)); t255678; });
(void)({ const Value t255679 = pos_103904; set(self, NM(54), t255679, SITE(165216)); t255679; });
(void)({ const Value t255680 = v_103905; set(self, NM(1048), t255680, SITE(165217)); t255680; });
Value T5_103906 = get(self, NM(3630), SITE(165218));
(void)({ const Value t255681 = T5_103906; invoke(t255681, NM(404), SITE(165219), nullptr, uint32_t(0)); });
Value w_103907 = get(T5_103906, NM(157), SITE(165220));
(void)({ const Value t255682 = self; const Value t255684 = get(t255682, NM(161), SITE(165221)); const Value t255685 = add(t255684, dt_103900); set(t255682, NM(161), t255685, SITE(165222)); t255685; });
(void)({ const Value t255686 = dt_103900; set(self, NM(2480), t255686, SITE(165223)); t255686; });
Value rate_103908 = ({ Value t255687 = get(get(T5_103906, NM(206), SITE(165224)), NM(517), SITE(165225)); f1852(w_103907, t255687, get(T5_103906, NM(140), SITE(165226))); });
(void)({ const Value t255689 = ({ const Value t255688[] = {get(T5_103906, NM(140), SITE(165227)), rate_103908, dt_103900}; call(G.clock2_831, undefined, t255688, uint32_t(3)); }); set(T5_103906, NM(140), t255689, SITE(165228)); t255689; });
if ((!equal(get(self, NM(157), SITE(165229)), w_103907) || (std::fabs(({ Value t255690 = get(self, NM(139), SITE(165230)); (num(t255690) - num(get(T5_103906, NM(1821), SITE(165231)))); })) > 500.0))) {
{
(void)({ const Value t255691 = w_103907; set(self, NM(157), t255691, SITE(165232)); t255691; });
(void)({ const Value t255692 = get(T5_103906, NM(1821), SITE(165233)); set(self, NM(139), t255692, SITE(165234)); t255692; });
(void)({ const Value t255695 = ({ const Value t255693 = self; ({ const Value t255694[] = {w_103907, get(T5_103906, NM(1821), SITE(165235))}; invoke(t255693, NM(2976), SITE(165236), t255694, uint32_t(2)); }); }); set(self, NM(78), t255695, SITE(165237)); t255695; });
(void)({ const Value t255698 = ({ const Value t255696 = self; ({ const Value t255697[] = {w_103907}; invoke(t255696, NM(404), SITE(165238), t255697, uint32_t(1)); }); }); set(self, NM(577), t255698, SITE(165239)); t255698; });
(void)({ const Value t255700 = ({ const Value t255699[] = {get(self, NM(577), SITE(165240))}; construct(G.View_1774, t255699, uint32_t(1)); }); set(self, NM(353), t255700, SITE(165241)); t255700; });
(void)({ const Value t255703 = ({ const Value t255701[] = {({ const Value t255702[] = {w_103907}; call(G.siteOf_3712, undefined, t255702, uint32_t(1)); }), Value(Jround(num(get(self, NM(78), SITE(165242)))))}; construct(G.Cast_3904, t255701, uint32_t(2)); }); set(self, NM(590), t255703, SITE(165243)); t255703; });
}
}
Value o_103909 = ({ const Value t255704 = get(T5_103906, NM(2317), SITE(165244)); ({ const Value t255705[] = {dt_103900, made(SHAPE(2454), {get(self, NM(78), SITE(165245)), Value(0.0), get(T5_103906, NM(140), SITE(165246)), rate_103908})}; invoke(t255704, NM(429), SITE(165247), t255705, uint32_t(2)); }); });
(void)({ const Value t255710 = ({ const bool t255709 = !truthy(get(self, NM(2208), SITE(165248))); !t255709 ? Value(t255709) : ({ const bool t255708 = !!truthy(race_103902); t255708 ? Value(t255708) : ({ const Value t255706 = G.FAIR_4941; ({ const Value t255707[] = {get(get(T5_103906, NM(2317), SITE(165249)), NM(2964), SITE(165250))}; invoke(t255706, NM(311), SITE(165251), t255707, uint32_t(1)); }); }); }); }); set(self, NM(1201), t255710, SITE(165252)); t255710; });
Value h4_103910 = ({ const Value t255712 = ({ Obj* t255711 = object(4); copyInto(t255711, o_103909); t255711->put(NM(42), Value(0.0)); t255711->put(NM(423), Value(0.0)); t255711->put(NM(487), null); Value{t255711}; }); set(self, NM(158), t255712, SITE(165253)); t255712; });
if (truthy(get(self, NM(1201), SITE(165254)))) {
{
(void)({ const double t255727 = ({ const double t255726 = ({ const double t255725 = ({ const double t255724 = ({ const double t255723 = ({ const double t255722 = ({ const double t255721 = ({ const double t255720 = ({ const double t255719 = ({ const double t255718 = ({ const double t255717 = ({ const double t255716 = ({ const double t255715 = ({ const double t255714 = ({ const double t255713 = 0.0; set(h4_103910, NM(484), Value(t255713), SITE(165255)); t255713; }); set(h4_103910, NM(824), Value(t255714), SITE(165256)); t255714; }); set(h4_103910, NM(2961), Value(t255715), SITE(165257)); t255715; }); set(h4_103910, NM(1310), Value(t255716), SITE(165258)); t255716; }); set(h4_103910, NM(287), Value(t255717), SITE(165259)); t255717; }); set(h4_103910, NM(1729), Value(t255718), SITE(165260)); t255718; }); set(h4_103910, NM(543), Value(t255719), SITE(165261)); t255719; }); set(h4_103910, NM(525), Value(t255720), SITE(165262)); t255720; }); set(h4_103910, NM(1936), Value(t255721), SITE(165263)); t255721; }); set(h4_103910, NM(1220), Value(t255722), SITE(165264)); t255722; }); set(h4_103910, NM(1385), Value(t255723), SITE(165265)); t255723; }); set(h4_103910, NM(1204), Value(t255724), SITE(165266)); t255724; }); set(h4_103910, NM(216), Value(t255725), SITE(165267)); t255725; }); set(h4_103910, NM(1294), Value(t255726), SITE(165268)); t255726; }); set(h4_103910, NM(141), Value(t255727), SITE(165269)); t255727; });
(void)({ const double t255728 = Jmin(num(get(h4_103910, NM(1187), SITE(165270))), 0.25); set(h4_103910, NM(1187), Value(t255728), SITE(165271)); t255728; });
(void)({ const double t255730 = Jmin(num(({ const Value t255729 = get(h4_103910, NM(1219), SITE(165272)); truthy(t255729) ? t255729 : Value(0.0); })), 0.25); set(h4_103910, NM(1219), Value(t255730), SITE(165273)); t255730; });
(void)({ const Value t255732 = ({ const Value t255731[] = {get(h4_103910, NM(307), SITE(165274)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t255731, uint32_t(3)); }); set(h4_103910, NM(307), t255732, SITE(165275)); t255732; });
(void)({ const double t255733 = 0.0; set(h4_103910, NM(123), Value(t255733), SITE(165276)); t255733; });
(void)({ const double t255734 = Jmin(num(get(h4_103910, NM(350), SITE(165277))), 4.0); set(h4_103910, NM(350), Value(t255734), SITE(165278)); t255734; });
(void)({ const double t255735 = 0.0; set(h4_103910, NM(1295), Value(t255735), SITE(165279)); t255735; });
(void)({ const double t255736 = Jmax(num(get(h4_103910, NM(211), SITE(165280))), 2500.0); set(h4_103910, NM(211), Value(t255736), SITE(165281)); t255736; });
}
}
if (truthy(get(self, NM(2208), SITE(165282)))) {
{
(void)({ const double t255737 = Jmin(Jmax(num(get(h4_103910, NM(141), SITE(165283))), 0.16), 0.3); set(h4_103910, NM(141), Value(t255737), SITE(165284)); t255737; });
(void)({ const double t255750 = ({ const double t255749 = ({ const double t255748 = ({ const double t255747 = ({ const double t255746 = ({ const double t255745 = ({ const double t255744 = ({ const double t255743 = ({ const double t255742 = ({ const double t255741 = ({ const double t255740 = ({ const double t255739 = ({ const double t255738 = 0.0; set(h4_103910, NM(1729), Value(t255738), SITE(165285)); t255738; }); set(h4_103910, NM(1295), Value(t255739), SITE(165286)); t255739; }); set(h4_103910, NM(123), Value(t255740), SITE(165287)); t255740; }); set(h4_103910, NM(484), Value(t255741), SITE(165288)); t255741; }); set(h4_103910, NM(2961), Value(t255742), SITE(165289)); t255742; }); set(h4_103910, NM(1310), Value(t255743), SITE(165290)); t255743; }); set(h4_103910, NM(287), Value(t255744), SITE(165291)); t255744; }); set(h4_103910, NM(1220), Value(t255745), SITE(165292)); t255745; }); set(h4_103910, NM(1385), Value(t255746), SITE(165293)); t255746; }); set(h4_103910, NM(1204), Value(t255747), SITE(165294)); t255747; }); set(h4_103910, NM(216), Value(t255748), SITE(165295)); t255748; }); set(h4_103910, NM(1294), Value(t255749), SITE(165296)); t255749; }); set(h4_103910, NM(1039), Value(t255750), SITE(165297)); t255750; });
(void)({ const double t255752 = ({ const double t255751 = G.FILM_4811; set(h4_103910, NM(543), Value(t255751), SITE(165298)); t255751; }); set(h4_103910, NM(1936), Value(t255752), SITE(165299)); t255752; });
(void)({ const double t255753 = 0.85; set(h4_103910, NM(525), Value(t255753), SITE(165300)); t255753; });
(void)({ const Value t255755 = ({ const Value t255754[] = {get(h4_103910, NM(307), SITE(165301)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t255754, uint32_t(3)); }); set(h4_103910, NM(307), t255755, SITE(165302)); t255755; });
(void)({ const double t255756 = Jmin(num(get(h4_103910, NM(350), SITE(165303))), 4.0); set(h4_103910, NM(350), Value(t255756), SITE(165304)); t255756; });
(void)({ const double t255757 = Jmax(num(get(h4_103910, NM(211), SITE(165305))), 2500.0); set(h4_103910, NM(211), Value(t255757), SITE(165306)); t255757; });
}
}
if (truthy(({ const Value t255758 = strip5_103901; !truthy(t255758) ? t255758 : get(self, NM(3884), SITE(165307)); }))) {
{
(void)({ const bool t255759 = true; set(self, NM(1201), Value(t255759), SITE(165308)); t255759; });
for (Walk t255760(listed({TX(7133), TX(14346), TX(7134), TX(1848), TX(1861), TX(14347), TX(14348), TX(1170), TX(14349), TX(4701), TX(2690), TX(2234), TX(14350), TX(1708), TX(1719), TX(230), TX(1695), TX(14351), TX(3057), TX(269), TX(14352), TX(14353), TX(14354), TX(14355), TX(1563), TX(1846), TX(39)})); t255760.next();) { Value k_103912 = t255760.now();
if (truthy(element(h4_103910, k_103912))) {
(void)({ const double t255761 = 0.0; put(h4_103910, k_103912, Value(t255761)); t255761; });
}
}
(void)({ const double t255762 = 17.0; set(h4_103910, NM(142), Value(t255762), SITE(165309)); t255762; });
(void)({ const double t255763 = 900.0; set(h4_103910, NM(211), Value(t255763), SITE(165310)); t255763; });
(void)({ const double t255764 = 0.1; set(h4_103910, NM(398), Value(t255764), SITE(165311)); t255764; });
(void)({ const double t255765 = 1.0; set(h4_103910, NM(213), Value(t255765), SITE(165312)); t255765; });
(void)({ const double t255766 = 1.0; set(h4_103910, NM(284), Value(t255766), SITE(165313)); t255766; });
}
}
double aim2_103911 = ({ Value t255777 = ({ const Value t255767[] = {Value(({ double t255774 = ({ double t255772 = ({ double t255771 = ({ double t255770 = (1.0 - (0.75 * num(({ const Value t255768[] = {get(h4_103910, NM(141), SITE(165314)), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t255768, uint32_t(3)); })))); (t255770 - (0.5 * num(({ const Value t255769[] = {get(h4_103910, NM(1220), SITE(165315)), Value(0.1), Value(0.8)}; call(G.ease_259, undefined, t255769, uint32_t(3)); })))); }); (t255771 - (0.4 * num(get(h4_103910, NM(1294), SITE(165316))))); }); (t255772 - (0.5 * num(get(h4_103910, NM(216), SITE(165317))))); }); (t255774 - (0.35 * num(({ const Value t255773[] = {Value((-num(get(h4_103910, NM(142), SITE(165318))))), Value(0.0), Value(10.0)}; call(G.ease_259, undefined, t255773, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t255767, uint32_t(1)); }); (num(t255777) * num(({ const Value t255775[] = {Value(1.0), Value(0.8), ({ const Value t255776[] = {get(h4_103910, NM(1187), SITE(165319)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t255776, uint32_t(3)); })}; call(G.mix3_257, undefined, t255775, uint32_t(3)); }))); });
(void)({ const Value t255778 = self; const Value t255780 = get(t255778, NM(2906), SITE(165320)); const Value t255781 = add(t255780, Value(({ double t255782 = (Jmax(0.05, aim2_103911) - num(get(self, NM(2906), SITE(165321)))); (t255782 * (1.0 - std::exp(((-num(dt_103900)) / 20.0)))); }))); set(t255778, NM(2906), t255781, SITE(165322)); t255781; });
if (truthy(({ const Value t255787 = send2_103903; !truthy(t255787) ? t255787 : Value((Jmod(({ const Value t255783 = self; const double t255785 = num(get(t255783, NM(153), SITE(165323))); const double t255786 = (t255785 + 1.0); set(t255783, NM(153), Value(t255786), SITE(165324)); t255785; }), 10.0) == 0.0)); }))) {
(void)({ const Value t255788 = self; ({ const Value t255789[] = {send2_103903, strip5_103901}; invoke(t255788, NM(2192), SITE(165325), t255789, uint32_t(2)); }); });
}
return h4_103910;
}
// at 154402
Value w18215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_103935 = c.fn->held_()[0]; const Value height_103939 = c.fn->held_()[1]; const Value a2_103938 = c.fn->held_()[2]; const Value s2_103936 = c.fn->held_()[3]; const Value H6_103937 = c.fn->held_()[4];  Value X_103945 = c[0]; Value t_103946 = c[1]; 
Value o_103947 = ({ Obj* t255908 = object(9); copyInto(t255908, ({ const Value t255909 = w_103935; ({ const Value t255910[] = {X_103945, t_103946}; invoke(t255909, NM(54), SITE(165422), t255910, uint32_t(2)); }); })); t255908->put(NM(42), f18209(X_103945, s2_103936, H6_103937, w_103935)); t255908->put(NM(423), Value(0.0)); t255908->put(NM(470), Value(0.0)); t255908->put(NM(518), Value(0.0)); t255908->put(NM(443), a2_103938); t255908->put(NM(487), null); t255908->put(NM(522), null); t255908->put(NM(138), null); Value{t255908}; }); Value h4_103948 = get(self, NM(158), SITE(165423));
if (truthy(h4_103948)) {
{
for (Keys t255911(h4_103948); t255911.next();) { Value k_103949 = t255911.now();
if (!truthy(({ const Value t255912 = G.PLACE4_4945; ({ const Value t255913[] = {k_103949}; invoke(t255912, NM(58), SITE(165424), t255913, uint32_t(1)); }); }))) {
(void)({ const Value t255914 = element(h4_103948, k_103949); put(o_103947, k_103949, t255914); t255914; });
}
}
}
}
return o_103947;
}
// wear 156464
Value w18423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_105020 = restArgs(c, 0); 
(void)({ Arr* t258972 = array(1); spread(t258972, a2_105020); const Value t258972r = call(G.wear_104, undefined, t258972->a, uint32_t(t258972->n)); keep(t258972); t258972r; });
return undefined;
}
// function 156876
Value w18482(const Call& c) { (void)c;   const double y_105083 = num(c.fn->held_()[0]); const Value L0_105115 = c.fn->held_()[1]; const double e_105088 = num(c.fn->held_()[2]); const Value x_105061 = c.fn->held_()[3]; const Value at15_105286 = c.fn->held_()[4]; const Value soft9_105086 = c.fn->held_()[5]; const Value range3_105121 = c.fn->held_()[6]; Box* pour_105103 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_105104 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_105106 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L3_105314 = c[0]; Value k_105315 = c[1]; 
return f18474((y_105083 + (num(k_105315) * 18.0)), L3_105314, undefined, L0_105115, e_105088, x_105061, at15_105286, soft9_105086, range3_105121, pour_105103, fuel2_105104, level2_105106);
}
// step 157233
Value w18506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260137 = c[0]; if (t260137.undef()) t260137 = Value(1000000000.0); Value ms_105454 = t260137; 
Value end_105455 = add(({ const Value t260138 = global(NM(580), SITE(169871)); invoke(t260138, NM(581), SITE(169872), nullptr, uint32_t(0)); }), ms_105454);
while (({ Value t260139 = get(self, NM(1420), SITE(169873)); less(t260139, get(self, NM(922), SITE(169874)), 0); })) {
{
Value y_105461 = get(self, NM(1420), SITE(169875));
{ double x_105462 = 0.0;
for (; ({ double t260141 = x_105462; less(Value(t260141), get(self, NM(154), SITE(169876)), 0); }); (x_105462 = (x_105462 + 1.0))) {
for (Walk t260142(get(self, NM(1851), SITE(169877))); t260142.next();) { Value c2_105463 = t260142.now();
{ double v_105464 = 0.0;
for (; ({ double t260144 = v_105464; less(Value(t260144), get(c2_105463, NM(194), SITE(169878)), 0); }); (v_105464 = (v_105464 + 1.0))) {
{ double h4_105465 = 0.0;
for (; ({ double t260146 = h4_105465; less(Value(t260146), get(c2_105463, NM(209), SITE(169879)), 0); }); (h4_105465 = (h4_105465 + 1.0))) {
(void)({ const Value t260147 = self; ({ const Value t260148[] = {c2_105463, Value((({ double t260153 = ({ double t260152 = ({ double t260150 = ({ double t260149 = (num(y_105461) * num(get(c2_105463, NM(194), SITE(169880)))); (t260149 + v_105464); }); (t260150 * num(get(c2_105463, NM(1142), SITE(169881)))); }); (t260152 + ({ double t260151 = x_105462; (t260151 * num(get(c2_105463, NM(209), SITE(169882)))); })); }); (t260153 + h4_105465); }) * 8.0))}; invoke(t260147, NM(3955), SITE(169883), t260148, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t260154 = self; const Value t260156 = get(t260154, NM(1420), SITE(169884)); const double t260157 = (num(t260156) + 1.0); set(t260154, NM(1420), Value(t260157), SITE(169885)); t260157; });
if (less(({ const Value t260158 = global(NM(580), SITE(169886)); invoke(t260158, NM(581), SITE(169887), nullptr, uint32_t(0)); }), end_105455, 1)) {
return Value(false);
}
}
}
const Value t260159 = listOf(get(self, NM(1851), SITE(169888))); Value Y_105456 = element(t260159, 0.0); Value B13_105457 = element(t260159, 1.0); Value R5_105458 = element(t260159, 2.0); Value D10_105459 = get(self, NM(591), SITE(169889)); Value w_105460 = get(self, NM(4), SITE(169890));
while (({ Value t260160 = get(self, NM(49), SITE(169891)); less(t260160, get(self, NM(209), SITE(169892)), 0); })) {
{
Value y_105466 = get(self, NM(49), SITE(169893));
double i_105467 = ((num(y_105466) * num(w_105460)) * 4.0);
double a2_105468 = (num(y_105466) * num(get(Y_105456, NM(1142), SITE(169894))));
if (truthy(B13_105457)) {
{
(void)({ const Value t260161 = self; ({ const Value t260162[] = {B13_105457, y_105466, get(self, NM(1214), SITE(169895))}; invoke(t260161, NM(323), SITE(169896), t260162, uint32_t(3)); }); });
(void)({ const Value t260163 = self; ({ const Value t260164[] = {R5_105458, y_105466, get(self, NM(1677), SITE(169897))}; invoke(t260163, NM(323), SITE(169898), t260164, uint32_t(3)); }); });
}
}
{ double x_105469 = 0.0;
for (; less(Value(x_105469), w_105460, 0); (x_105469 = (x_105469 + 1.0)), (void)(i_105467 = (i_105467 + 4.0))) {
{
Value l_105470 = ({ Value t260166 = get(Y_105456, NM(1883), SITE(169899)); element(t260166, (a2_105468 + x_105469)); }); double u_105471 = (truthy(B13_105457) ? ((num(({ Value t260167 = get(self, NM(1214), SITE(169900)); element(t260167, x_105469); })) / 16.0) - 128.0) : 0.0); double v_105472 = (truthy(B13_105457) ? ((num(({ Value t260168 = get(self, NM(1677), SITE(169901)); element(t260168, x_105469); })) / 16.0) - 128.0) : 0.0);
(void)({ double t260170 = i_105467; ({ const Value t260169 = add(l_105470, Value((1.402 * v_105472))); put(D10_105459, Value(t260170), t260169); t260169; }); });
(void)({ double t260172 = (i_105467 + 1.0); ({ const double t260171 = ((num(l_105470) - (0.344136 * u_105471)) - (0.714136 * v_105472)); put(D10_105459, Value(t260172), Value(t260171)); t260171; }); });
(void)({ double t260174 = (i_105467 + 2.0); ({ const Value t260173 = add(l_105470, Value((1.772 * u_105471))); put(D10_105459, Value(t260174), t260173); t260173; }); });
(void)({ const double t260175 = 255.0; put(D10_105459, Value((i_105467 + 3.0)), Value(t260175)); t260175; });
}
} }
({ const Value t260176 = self; const Value t260178 = get(t260176, NM(49), SITE(169902)); const double t260179 = (num(t260178) + 1.0); set(t260176, NM(49), Value(t260179), SITE(169903)); t260179; });
if ((!truthy(double(i32(num(y_105466)) & i32(15.0))) && less(({ const Value t260180 = global(NM(580), SITE(169904)); invoke(t260180, NM(581), SITE(169905), nullptr, uint32_t(0)); }), end_105455, 1))) {
return Value(false);
}
}
}
for (Walk t260181(get(self, NM(1851), SITE(169906))); t260181.next();) { Value c2_105473 = t260181.now();
(void)({ const Value t260182 = null; set(c2_105473, NM(1883), t260182, SITE(169907)); t260182; });
}
return Value(true);
}
// X 157615
double f18557(double o_105625, Value z_105626, double vx_105603, double eye4_105615, double bend3_105611, double K_105613) { 
return (vx_105603 + ((((o_105625 - eye4_105615) + (((bend3_105611 * num(z_105626)) * num(z_105626)) * 0.5)) * K_105613) / num(z_105626)));
}
// poll 157924
Value w18584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105760 = c[0]; 
Value p_105761 = ({ const Value t260949 = self; invoke(t260949, NM(386), SITE(170586), nullptr, uint32_t(0)); });
if (!truthy(p_105761)) {
{
if (truthy(get(self, NM(81), SITE(170587)))) {
{
(void)({ const bool t260950 = false; set(self, NM(81), Value(t260950), SITE(170588)); t260950; });
(void)({ const Value t260951 = self; invoke(t260951, NM(3974), SITE(170589), nullptr, uint32_t(0)); });
(void)({ const Value t260952 = get(self, NM(209), SITE(170590)); ({ const Value t260953[] = {Value(false)}; invoke(t260952, NM(713), SITE(170591), t260953, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(81), SITE(170592))) || ({ Value t260954 = get(p_105761, NM(50), SITE(170593)); !equal(t260954, get(self, NM(50), SITE(170594))); }))) {
{
(void)({ const Value t260955 = get(p_105761, NM(50), SITE(170595)); set(self, NM(50), t260955, SITE(170596)); t260955; });
(void)({ const bool t260956 = true; set(self, NM(81), Value(t260956), SITE(170597)); t260956; });
(void)({ const bool t260957 = equal(get(p_105761, NM(3975), SITE(170598)), TX(14592)); set(self, NM(2513), Value(t260957), SITE(170599)); t260957; });
(void)({ const Value t260958 = Value(object()); set(self, NM(492), t260958, SITE(170600)); t260958; });
(void)({ const Value t260959 = get(p_105761, NM(3973), SITE(170601)); ({ const Value t260960[] = {Value(function(w18585, "", 2, {self}, 2))}; invoke(t260959, NM(21), SITE(170602), t260960, uint32_t(1)); }); });
(void)({ const Value t260961 = Value(object()); set(self, NM(1238), t260961, SITE(170603)); t260961; });
(void)({ const Value t260964 = ({ const Value t260962 = get(p_105761, NM(2525), SITE(170604)); ({ const Value t260963[] = {Value(function(w18586, "", 1, {}, 2))}; invoke(t260962, NM(16), SITE(170605), t260963, uint32_t(1)); }); }); set(self, NM(3976), t260964, SITE(170606)); t260964; });
(void)({ const Value t260965 = get(self, NM(209), SITE(170607)); ({ const Value t260966[] = {Value(true)}; invoke(t260965, NM(713), SITE(170608), t260966, uint32_t(1)); }); });
}
}
Value now4_105762 = Value(object()); Value side7_105763 = Value(function(w18587, "side7", 1, {p_105761}, 2)); Value code_105764 = Value(function(w18588, "code", 1, {side7_105763, p_105761, self}, 2));
if (truthy(get(self, NM(1004), SITE(170609)))) {
{
(void)({ const Value t260968 = self; Value t260967 = get(t260968, NM(127), SITE(170610)); if (!truthy(t260967)) { t260967 = made(SHAPE(2521), {({ const Value t260969 = get(p_105761, NM(2525), SITE(170612)); ({ const Value t260970[] = {Value(function(w18590, "", 1, {}, 2))}; invoke(t260969, NM(16), SITE(170613), t260970, uint32_t(1)); }); }), ({ Arr* t260971 = array(1); spread(t260971, get(p_105761, NM(3973), SITE(170614))); Value{t260971}; })}); set(t260968, NM(127), t260967, SITE(170611)); } t260967; });
Box* hit3_105772 = box(null);
(void)({ const Value t260972 = get(p_105761, NM(2525), SITE(170615)); ({ const Value t260973[] = {Value(function(w18591, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_105772), 0), self}, 2))}; invoke(t260972, NM(21), SITE(170616), t260973, uint32_t(1)); }); });
(void)({ const Value t260974 = get(p_105761, NM(3973), SITE(170617)); ({ const Value t260975[] = {Value(function(w18592, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_105772), 0), self}, 2))}; invoke(t260974, NM(21), SITE(170618), t260975, uint32_t(1)); }); });
if (truthy(hit3_105772->v)) {
{
Value f3_105778 = get(self, NM(1004), SITE(170619));
(void)({ const Value t260976 = null; set(self, NM(1004), t260976, SITE(170620)); t260976; });
(void)({ const bool t260977 = true; set(self, NM(535), Value(t260977), SITE(170621)); t260977; });
(void)({ const Value t260978[] = {hit3_105772->v}; call(f3_105778, undefined, t260978, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(209), SITE(170622)), NM(231), SITE(170623)))) {
{
Value l_105779 = ({ const Value t260983 = ({ const Value t260981 = ({ const Value t260979 = get(p_105761, NM(2525), SITE(170624)); ({ const Value t260980[] = {Value(function(w18593, "", 2, {}, 2))}; invoke(t260979, NM(16), SITE(170625), t260980, uint32_t(1)); }); }); ({ const Value t260982[] = {Value(function(w18594, "", 1, {}, 2))}; invoke(t260981, NM(53), SITE(170626), t260982, uint32_t(1)); }); }); invoke(t260983, NM(17), SITE(170627), nullptr, uint32_t(0)); });
if (!equal(l_105779, get(self, NM(231), SITE(170628)))) {
{
(void)({ const Value t260984 = l_105779; set(self, NM(231), t260984, SITE(170629)); t260984; });
(void)({ const Value t260985 = get(self, NM(209), SITE(170630)); ({ const Value t260986[] = {(truthy(l_105779) ? ({ const Value t260987 = l_105779; ({ const Value t260988[] = {TX(1)}; invoke(t260987, NM(20), SITE(170631), t260988, uint32_t(1)); }); }) : Value(array()))}; invoke(t260985, NM(231), SITE(170632), t260986, uint32_t(1)); }); });
}
}
}
}
Value any2_105765 = ({ const Value t260989 = get(p_105761, NM(2525), SITE(170633)); ({ const Value t260990[] = {Value(function(w18595, "", 1, {}, 2))}; invoke(t260989, NM(56), SITE(170634), t260990, uint32_t(1)); }); });
if (truthy(get(self, NM(535), SITE(170635)))) {
{
if (truthy(any2_105765)) {
return undefined;
}
(void)({ const bool t260991 = false; set(self, NM(535), Value(t260991), SITE(170636)); t260991; });
}
}
if (truthy(({ const Value t260992 = get(self, NM(209), SITE(170637)); invoke(t260992, NM(2453), SITE(170638), nullptr, uint32_t(0)); }))) {
{
bool live3_105784 = !!truthy(({ Value t260994; t260994 = ({ const Value t260995 = get(self, NM(209), SITE(170639)); const Value t260996 = get(t260995, NM(3977), SITE(170640)); if (t260996.none()) goto L260993; call(t260996, t260995, nullptr, uint32_t(0)); }); L260993: t260994; })); bool first3_105785 = !truthy(get(self, NM(3978), SITE(170641)));
if (first3_105785) {
{
(void)({ const bool t260997 = true; set(self, NM(3978), Value(t260997), SITE(170642)); t260997; });
if (live3_105784) {
{
for (Keys t260998(get(self, NM(1238), SITE(170643))); t260998.next();) { Value a2_105786 = t260998.now();
if (truthy(element(get(self, NM(1238), SITE(170644)), a2_105786))) {
(void)({ Value t261000; t261000 = ({ const Value t261001 = element(get(get(self, NM(209), SITE(170645)), NM(2057), SITE(170646)), a2_105786); if (t261001.none()) goto L260999; const Value t261002 = get(t261001, NM(668), SITE(170647)); if (t261002.none()) goto L260999; call(t261002, t261001, nullptr, uint32_t(0)); }); L260999: t261000; });
}
}
(void)({ const Value t261003 = Value(object()); set(self, NM(1238), t261003, SITE(170648)); t261003; });
}
} else {
{
(void)({ const Value t261004 = self; invoke(t261004, NM(3974), SITE(170649), nullptr, uint32_t(0)); });
(void)({ const Value t261005 = any2_105765; set(self, NM(535), t261005, SITE(170650)); t261005; });
if (truthy(any2_105765)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t261006 = get(self, NM(945), SITE(170651)); !truthy(t261006) ? t261006 : Value(!live3_105784); }))) {
(void)({ const Value t261007 = self; invoke(t261007, NM(3974), SITE(170652), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t261008 = live3_105784; set(self, NM(945), Value(t261008), SITE(170653)); t261008; });
if (live3_105784) {
(void)({ const Value t261009 = self; ({ const Value t261010[] = {p_105761, dt_105760, side7_105763}; invoke(t261009, NM(1766), SITE(170654), t261010, uint32_t(3)); }); });
}
(void)({ const Value t261011 = self; ({ const Value t261012[] = {p_105761, dt_105760, Value((live3_105784 && first3_105785))}; invoke(t261011, NM(2453), SITE(170655), t261012, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3978), SITE(170656)))) {
{
(void)({ const bool t261013 = false; set(self, NM(3978), Value(t261013), SITE(170657)); t261013; });
(void)({ const Value t261014 = Value(object()); set(self, NM(1238), t261014, SITE(170658)); t261014; });
if (truthy(get(self, NM(945), SITE(170659)))) {
for (Keys t261015(get(self, NM(16), SITE(170660))); t261015.next();) { Value a2_105787 = t261015.now();
(void)({ Value t261018 = get(self, NM(1238), SITE(170662)); ({ const Value t261017 = ({ const Value t261016[] = {element(get(self, NM(16), SITE(170661)), a2_105787)}; call(code_105764, undefined, t261016, uint32_t(1)); }); put(t261018, a2_105787, t261017); t261017; }); });
}
} else {
{
(void)({ const Value t261019 = any2_105765; set(self, NM(535), t261019, SITE(170663)); t261019; });
if (truthy(any2_105765)) {
return undefined;
}
}
}
(void)({ const bool t261020 = false; set(self, NM(945), Value(t261020), SITE(170664)); t261020; });
}
}
(void)({ const Value t261021 = self; ({ const Value t261022[] = {p_105761, dt_105760, side7_105763}; invoke(t261021, NM(1766), SITE(170665), t261022, uint32_t(3)); }); });
for (Keys t261023(get(self, NM(16), SITE(170666))); t261023.next();) { Value a2_105788 = t261023.now();
if ((((!equal(a2_105788, TX(4897)) && !equal(a2_105788, TX(4977))) && !equal(a2_105788, TX(4704))) && !equal(a2_105788, TX(2817)))) {
{
(void)({ const Value t261025 = ({ const Value t261024[] = {element(get(self, NM(16), SITE(170667)), a2_105788)}; call(code_105764, undefined, t261024, uint32_t(1)); }); put(now4_105762, a2_105788, t261025); t261025; });
if (truthy(({ const Value t261026 = element(now4_105762, a2_105788); !truthy(t261026) ? t261026 : Value(!truthy(element(get(self, NM(1238), SITE(170668)), a2_105788))); }))) {
(void)({ Value t261028; t261028 = ({ const Value t261029 = element(get(get(self, NM(209), SITE(170669)), NM(2057), SITE(170670)), a2_105788); if (t261029.none()) goto L261027; const Value t261030 = get(t261029, NM(922), SITE(170671)); if (t261030.none()) goto L261027; call(t261030, t261029, nullptr, uint32_t(0)); }); L261027: t261028; });
}
if (truthy(({ const bool t261031 = !truthy(element(now4_105762, a2_105788)); !t261031 ? Value(t261031) : element(get(self, NM(1238), SITE(170672)), a2_105788); }))) {
(void)({ Value t261033; t261033 = ({ const Value t261034 = element(get(get(self, NM(209), SITE(170673)), NM(2057), SITE(170674)), a2_105788); if (t261034.none()) goto L261032; const Value t261035 = get(t261034, NM(668), SITE(170675)); if (t261035.none()) goto L261032; call(t261035, t261034, nullptr, uint32_t(0)); }); L261032: t261033; });
}
}
}
}
(void)({ const Value t261036 = now4_105762; set(self, NM(1238), t261036, SITE(170676)); t261036; });
return undefined;
}
// function 157967
Value w18593(const Call& c) { (void)c;     Value b_105780 = c[0]; Value i_105781 = c[1]; 
return (truthy(({ const Value t261060 = get(b_105780, NM(3929), SITE(170697)); truthy(t261060) ? t261060 : Value(less(get(b_105780, NM(532), SITE(170698)), Value(0.3), 1)); })) ? i_105781 : Value((-1.0)));
}
// tease 158923
Value w18652(const Call& c) { (void)c;      
return TX(14685);
}
// lines 158970
Value w18668(const Call& c) { (void)c;      
return listed({listed({TX(345), TX(14740)}), listed({TX(2), TX(14741)}), listed({TX(3251), TX(14742), TX(14743)}), listed({TX(345), TX(2296)}), listed({TX(2543), TX(14744), TX(14745)}), listed({TX(3251), TX(14746), TX(14743)}), listed({TX(2), TX(14747)}), listed({TX(3251), TX(14748), TX(6511)}), listed({TX(3251), TX(14749), TX(6511)}), listed({TX(2543), TX(14750), TX(14607)}), listed({TX(3251), TX(14751), TX(14752)}), listed({TX(3251), TX(14753), TX(14754)})});
}
// act 159331
Value w18784(const Call& c) { (void)c;     Value x_106016 = c[0]; 
(void)({ const double t261418 = 1.0; set(get(x_106016, NM(208), SITE(171069)), NM(2085), Value(t261418), SITE(171070)); t261418; });
return undefined;
}
// ollieDoes 160136
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value i_106228 = c[0]; Value part2_106229 = c[1]; 
return Value(((equal(part2_106229, TX(78)) || equal(part2_106229, TX(2995))) || (less(get(element(G.CARS4_5089, i_106228), NM(427), SITE(171362)), Value(1996.0), 0) && !equal(part2_106229, TX(2839)))));
}
// function 160726
Value w19059(const Call& c) { (void)c;     Value q2_106430 = c[0]; 
return Value(equal(get(q2_106430, NM(87), SITE(171631)), TX(1632)));
}
// text 160917
Value w19161(const Call& c) { (void)c;      
return TX(15668);
}
// stop 161026
Value w19171(const Call& c) { (void)c;     Value why_106535 = c[0]; 
throw Thrown{({ const Value t262205[] = {why_106535}; construct(global(NM(1530), SITE(171789)), t262205, uint32_t(1)); })};
}
// look 161234
Value w19209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106635 = c[0]; Value id_106636 = c[1]; 
(void)({ const Value t262572[] = {s2_106635}; call(G.free2_5266, undefined, t262572, uint32_t(1)); });
Value c2_106637 = ({ const Value t262573[] = {s2_106635, id_106636}; call(G.own8_5193, undefined, t262573, uint32_t(2)); });
(void)({ const Value t262574[] = {({ const Value t262578 = ({ const Value t262575 = c2_106637; !truthy(t262575) ? t262575 : Value(!truthy(get(c2_106637, NM(1997), SITE(172060)))); }); !truthy(t262578) ? t262578 : Value(({ Value t262577 = get(c2_106637, NM(585), SITE(172061)); less(t262577, ({ const Value t262576[] = {s2_106635}; call(G.stamp2_5192, undefined, t262576, uint32_t(1)); }), 2); })); }), TX(2898)}; call(G.need2_5265, undefined, t262574, uint32_t(2)); });
if (truthy(get(c2_106637, NM(2011), SITE(172062)))) {
{
(void)({ const Value t262579 = G.W8_5344; ({ const Value t262580[] = {s2_106635, c2_106637, TX(2991)}; invoke(t262579, NM(1986), SITE(172063), t262580, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262581[] = {s2_106635}; call(G.evening_5267, undefined, t262581, uint32_t(1)); });
(void)({ const Value t262582[] = {c2_106637, Value(0.05)}; call(G.learn_5211, undefined, t262582, uint32_t(2)); });
double n3_106638 = 0.0;
for (Walk t262583(get(c2_106637, NM(1994), SITE(172064))); t262583.next();) { Value x_106639 = t262583.now();
{
if (truthy(({ const bool t262585 = !truthy(get(x_106639, NM(1978), SITE(172065))); !t262585 ? Value(t262585) : ({ const Value t262584[] = {c2_106637, x_106639}; call(G.plain10_5220, undefined, t262584, uint32_t(2)); }); }))) {
{
(void)({ const bool t262586 = true; set(x_106639, NM(1978), Value(t262586), SITE(172066)); t262586; });
(n3_106638 = (n3_106638 + 1.0));
}
}
if (truthy(({ const Value t262587 = get(x_106639, NM(1978), SITE(172067)); !truthy(t262587) ? t262587 : Value(!truthy(get(x_106639, NM(1958), SITE(172068)))); }))) {
{
(void)({ const Value t262591 = ({ const Value t262588[] = {({ Value t262590 = add(({ const Value t262589 = get(x_106639, NM(153), SITE(172069)); truthy(t262589) ? t262589 : Value(0.0); }), Value(0.1)); add(t262590, Value(((0.5 * num(get(c2_106637, NM(2053), SITE(172070)))) / 100.0))); })}; call(G.r2_5075, undefined, t262588, uint32_t(1)); }); set(x_106639, NM(153), t262591, SITE(172071)); t262591; });
if ((less(get(c2_106637, NM(2053), SITE(172072)), Value(70.0), 3) || less(get(x_106639, NM(153), SITE(172073)), Value(1.0), 3))) {
{
(void)({ const bool t262592 = true; set(x_106639, NM(1958), Value(t262592), SITE(172074)); t262592; });
(n3_106638 = (n3_106638 + 1.0));
}
}
}
}
}
}
(void)({ const Value t262594 = ({ const Value t262593[] = {s2_106635}; call(G.stamp2_5192, undefined, t262593, uint32_t(1)); }); set(c2_106637, NM(2006), t262594, SITE(172075)); t262594; });
if (truthy(n3_106638)) {
(void)({ const Value t262595[] = {s2_106635, glue({TX(15724), ({ const Value t262596[] = {get(c2_106637, NM(148), SITE(172076))}; call(G.the_5099, undefined, t262596, uint32_t(1)); }), TX(2849), ({ const Value t262603 = ({ const Value t262601 = ({ const Value t262599 = ({ const Value t262597 = get(c2_106637, NM(1994), SITE(172077)); ({ const Value t262598[] = {Value(function(w19210, "", 1, {}, 2))}; invoke(t262597, NM(53), SITE(172078), t262598, uint32_t(1)); }); }); ({ const Value t262600[] = {Value(function(w19211, "", 1, {s2_106635, c2_106637}, 2))}; invoke(t262599, NM(16), SITE(172079), t262600, uint32_t(1)); }); }); ({ const Value t262602[] = {Value((-2.0))}; invoke(t262601, NM(237), SITE(172080), t262602, uint32_t(1)); }); }); ({ const Value t262604[] = {TX(249)}; invoke(t262603, NM(17), SITE(172081), t262604, uint32_t(1)); }); })})}; call(G.note_5155, undefined, t262595, uint32_t(2)); });
}
return undefined;
}
// loan 161421
Value w19226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106712 = c[0]; Value v_106713 = c[1]; 
(void)({ const Value t262870[] = {s2_106712}; call(G.free2_5266, undefined, t262870, uint32_t(1)); });
(void)(v_106713 = Value(num(v_106713)));
(void)({ const Value t262871[] = {Value(!truthy(get(s2_106712, NM(2040), SITE(172240)))), TX(15762)}; call(G.need2_5265, undefined, t262871, uint32_t(2)); });
(void)({ const Value t262872[] = {Value((!truthy(get(get(s2_106712, NM(2008), SITE(172241)), NM(4017), SITE(172242))) || ({ Value t262874 = get(get(s2_106712, NM(2008), SITE(172243)), NM(4017), SITE(172244)); less(t262874, ({ const Value t262873[] = {s2_106712}; call(G.stamp2_5192, undefined, t262873, uint32_t(1)); }), 2); }))), TX(15763)}; call(G.need2_5265, undefined, t262872, uint32_t(2)); });
(void)({ const Value t262875[] = {({ const Value t262877 = ({ const Value t262876[] = {s2_106712}; call(G.loanSizes_5281, undefined, t262876, uint32_t(1)); }); ({ const Value t262878[] = {v_106713}; invoke(t262877, NM(311), SITE(172245), t262878, uint32_t(1)); }); }), TX(15764)}; call(G.need2_5265, undefined, t262875, uint32_t(2)); });
(void)({ const Value t262879 = made(SHAPE(797), {Value(Jround((num(v_106713) * 1.12))), v_106713}); set(s2_106712, NM(2040), t262879, SITE(172246)); t262879; });
(void)f5339(s2_106712, v_106713, TX(3109));
(void)({ const Value t262880[] = {s2_106712, glue({TX(15765), ({ const Value t262881[] = {v_106713}; call(G.money_5078, undefined, t262881, uint32_t(1)); }), TX(15766)})}; call(G.note_5155, undefined, t262880, uint32_t(2)); });
return undefined;
}
// function 161550
Value w19243(const Call& c) { (void)c;   const Value c2_106747 = c.fn->held_()[0];  Value x_106750 = c[0]; 
return Value(!equal(x_106750, c2_106747));
}
// skyAt 161882
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     Value e_106851 = c[0]; 
Value k_106852 = get(e_106851, NM(352), SITE(172730));
return ({ const Value t263452 = k_106852; !truthy(t263452) ? t263452 : made(SHAPE(561), {(truthy(get(e_106851, NM(525), SITE(172732))) ? TX(7120) : get(k_106852, NM(4), SITE(172731))), ({ const Value t263448[] = {Value(Jmod(num(({ Value t263451 = get(k_106852, NM(209), SITE(172733)); add(t263451, Value(({ Value t263450 = get(k_106852, NM(429), SITE(172734)); (num(t263450) * num((truthy(get(e_106851, NM(1106), SITE(172741))) ? Value(({ double t263449 = Jmax(0.0, (num(get(e_106851, NM(15), SITE(172735))) - 1.0)); (t263449 + (((equal(get(e_106851, NM(1161), SITE(172736)), TX(3111)) && less(get(e_106851, NM(2171), SITE(172737)), Value(1.0), 0)) && !truthy(get(e_106851, NM(1364), SITE(172738)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_106851, NM(1995), SITE(172739)), SITE(172740))))); }))); })), 24.0))}; call(G.r2_5075, undefined, t263448, uint32_t(1)); })}); });
}
// renamed 162842
Value w19325(const Call& c) { Globals& G = *now_; (void)c;     Value v_106935 = c[0]; 
return (equal(Value(kindOf(v_106935)), TX(130)) ? ({ const Value t263614 = G.WAS_5319; ({ const Value t263615[] = {Value(function(w19326, "", 2, {}, 2)), v_106935}; invoke(t263614, NM(475), SITE(172871), t263615, uint32_t(2)); }); }) : (truthy(({ const Value t263625 = global(NM(181), SITE(172878)); ({ const Value t263626[] = {v_106935}; invoke(t263625, NM(1506), SITE(172879), t263626, uint32_t(1)); }); })) ? ({ const Value t263616 = v_106935; ({ const Value t263617[] = {G.renamed_5320}; invoke(t263616, NM(16), SITE(172872), t263617, uint32_t(1)); }); }) : (truthy(({ const Value t263624 = v_106935; !truthy(t263624) ? t263624 : Value(equal(Value(kindOf(v_106935)), TX(132))); })) ? ({ const Value t263618 = global(NM(51), SITE(172873)); ({ const Value t263619[] = {({ const Value t263622 = ({ const Value t263620 = global(NM(51), SITE(172874)); ({ const Value t263621[] = {v_106935}; invoke(t263620, NM(52), SITE(172875), t263621, uint32_t(1)); }); }); ({ const Value t263623[] = {Value(function(w19327, "", 1, {}, 2))}; invoke(t263622, NM(16), SITE(172876), t263623, uint32_t(1)); }); })}; invoke(t263618, NM(646), SITE(172877), t263619, uint32_t(1)); }); }) : v_106935)));
}
// function 162978
Value w19351(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106983 = c.fn->held_()[0]; const Value s2_106984 = c.fn->held_()[1];  Value v_106986 = c[0]; 
return ({ const Value t263719[] = {(truthy(get(q2_106983, NM(1057), SITE(173002))) ? v_106986 : ({ const Value t263720[] = {s2_106984, v_106986}; call(G.pays_5325, undefined, t263720, uint32_t(2)); }))}; call(G.money_5078, undefined, t263719, uint32_t(1)); });
}
// function 162996
Value w19368(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107016 = c[0]; 
return ({ const Value t263873[] = {glue({TX(15980), ({ const Value t263874[] = {get(c2_107016, NM(148), SITE(173183))}; call(G.the_5099, undefined, t263874, uint32_t(1)); })}), listed({TX(1458), Value(toStr(get(c2_107016, NM(50), SITE(173184))))}), made(SHAPE(753), {TX(15981)})}; call(G.go_5336, undefined, t263873, uint32_t(3)); });
}
// function 163109
Value w19439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107124 = c.fn->held_()[0]; const Value f3_107165 = c.fn->held_()[1]; const Value gone2_107128 = c.fn->held_()[2];  Value h4_107166 = c[0]; 
return ({ const Value t264735[] = {({ Value t264737 = ({ const Value t264736[] = {get(c2_107124, NM(148), SITE(174026)), f3_107165}; call(G.finalName_5274, undefined, t264736, uint32_t(2)); }); add(t264737, (equal(h4_107166, TX(2967)) ? TX(2) : TX(16264))); }), listed({TX(4613), get(c2_107124, NM(50), SITE(174027)), f3_107165, h4_107166}), made(SHAPE(759), {({ const Value t264738[] = {get(c2_107124, NM(148), SITE(174028)), h4_107166}; call(G.finalPrice_5272, undefined, t264738, uint32_t(2)); }), Value((equal(h4_107166, TX(2967)) ? 1.0 : 0.0)), ({ const Value t264739[] = {c2_107124, f3_107165, h4_107166}; call(G.finalNote_5275, undefined, t264739, uint32_t(3)); }), gone2_107128})}; call(G.ch_5335, undefined, t264735, uint32_t(3)); });
}
// feel 163381
Value w19532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107350 = c[0]; Value t_107351 = c[1]; 
Value n3_107352 = get(r_107350, NM(4028), SITE(174707)); double q2_107353 = 0.25; bool on13_107354 = less(get(t_107351, NM(2393), SITE(174708)), Value(0.0), 1); Value hit3_107357 = Value(function(w19535, "hit3", 1, {r_107350, self}, 2));
if (!on13_107354) {
(void)({ const bool t265344 = less(get(t_107351, NM(2394), SITE(174709)), Value(50.0), 0); set(n3_107352, NM(484), Value(t265344), SITE(174710)); t265344; });
} else {
if (truthy(get(n3_107352, NM(484), SITE(174711)))) {
{
(void)({ const double t265345 = 0.0; set(n3_107352, NM(484), Value(t265345), SITE(174712)); t265345; });
(void)({ const double t265346 = 1.0; set(n3_107352, NM(98), Value(t265346), SITE(174713)); t265346; });
}
}
}
if (truthy(({ const Value t265348 = ({ const Value t265347 = get(n3_107352, NM(98), SITE(174714)); !truthy(t265347) ? t265347 : Value(on13_107354); }); !truthy(t265348) ? t265348 : Value(f19534(TX(16402), true, 4.0, n3_107352, q2_107353)); }))) {
(void)({ const Value t265349[] = {TX(5070)}; call(hit3_107357, undefined, t265349, uint32_t(1)); });
}
if (f19534(TX(16403), (on13_107354 && less(get(t_107351, NM(1909), SITE(174715)), Value(1.0), 0)), 12.0, n3_107352, q2_107353)) {
(void)({ const Value t265350[] = {TX(2991)}; call(hit3_107357, undefined, t265350, uint32_t(1)); });
}
if (((less(get(t_107351, NM(38), SITE(174716)), Value(0.0), 1) && ({ Value t265351 = get(t_107351, NM(38), SITE(174717)); !equal(t265351, get(n3_107352, NM(38), SITE(174718))); })) && less(get(t_107351, NM(1909), SITE(174719)), Value(8.0), 1))) {
{
(void)({ const Value t265352 = get(t_107351, NM(38), SITE(174720)); set(n3_107352, NM(38), t265352, SITE(174721)); t265352; });
(void)({ const Value t265354 = add(({ const Value t265353 = get(n3_107352, NM(2104), SITE(174722)); truthy(t265353) ? t265353 : Value(0.0); }), Value(1.0)); set(n3_107352, NM(2104), t265354, SITE(174723)); t265354; });
if (less(get(n3_107352, NM(2104), SITE(174724)), Value(10.0), 3)) {
(void)({ const Value t265355[] = {TX(13547)}; call(hit3_107357, undefined, t265355, uint32_t(1)); });
}
}
}
if (f19533(TX(16404), (((on13_107354 && less(get(t_107351, NM(726), SITE(174725)), Value(0.8), 1)) && ({ Value t265356 = get(t_107351, NM(0), SITE(174726)); less(t265356, Value((num(get(t_107351, NM(1924), SITE(174727))) * 0.6)), 1); })) && less(get(t_107351, NM(1909), SITE(174728)), Value(20.0), 1)), 2.0, n3_107352, q2_107353)) {
{
(void)({ const double t265357 = (-4.0); set(n3_107352, NM(4031), Value(t265357), SITE(174729)); t265357; });
(void)({ const Value t265359 = add(({ const Value t265358 = get(n3_107352, NM(4032), SITE(174730)); truthy(t265358) ? t265358 : Value(0.0); }), Value(1.0)); set(n3_107352, NM(4032), t265359, SITE(174731)); t265359; });
if (less(get(n3_107352, NM(4032), SITE(174732)), Value(2.0), 3)) {
(void)({ const Value t265360[] = {TX(3184)}; call(hit3_107357, undefined, t265360, uint32_t(1)); });
}
}
}
Value up6_107358 = ({ const Value t265365 = ({ Value t265362; t265362 = ({ const Value t265364 = get(({ const Value t265363 = get(self, NM(3637), SITE(174733)); invoke(t265363, NM(3630), SITE(174734), nullptr, uint32_t(0)); }), NM(158), SITE(174735)); if (t265364.none()) goto L265361; element(t265364, 0.0); }); L265361: t265362; }); !t265365.none() ? t265365 : Value(0.0); });
if (f19534(TX(378), (((on13_107354 && less(up6_107358, Value(0.03), 1)) && less(get(t_107351, NM(726), SITE(174736)), Value(0.15), 1)) && less(get(t_107351, NM(1909), SITE(174737)), Value(20.0), 1)), 20.0, n3_107352, q2_107353)) {
(void)({ const Value t265366[] = {TX(974)}; call(hit3_107357, undefined, t265366, uint32_t(1)); });
}
if (f19533(TX(250), ((on13_107354 && less(get(t_107351, NM(1909), SITE(174738)), Value(50.0), 1)) && (std::fabs(({ Value t265368 = get(t_107351, NM(1909), SITE(174739)); (num(t265368) - num(({ const Value t265367 = get(n3_107352, NM(194), SITE(174740)); !t265367.none() ? t265367 : get(t_107351, NM(1909), SITE(174741)); }))); })) < 8.0)), 30.0, n3_107352, q2_107353)) {
(void)({ const Value t265369[] = {TX(4979)}; call(hit3_107357, undefined, t265369, uint32_t(1)); });
}
if (!truthy(get(n3_107352, NM(62), SITE(174742)))) {
(void)({ const Value t265370 = get(t_107351, NM(1909), SITE(174743)); set(n3_107352, NM(194), t265370, SITE(174744)); t265370; });
}
if (({ Value t265372 = get(r_107350, NM(2149), SITE(174745)); less(t265372, add(({ const Value t265371 = get(n3_107352, NM(2015), SITE(174746)); truthy(t265371) ? t265371 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t265373 = get(r_107350, NM(2149), SITE(174747)); set(n3_107352, NM(2015), t265373, SITE(174748)); t265373; });
(void)({ const Value t265374 = get(self, NM(3637), SITE(174749)); ({ const Value t265375[] = {glue({({ const Value t265376 = G.U_21; ({ const Value t265377[] = {TX(5075), get(r_107350, NM(2149), SITE(174750)), Value(1.0)}; invoke(t265376, NM(78), SITE(174751), t265377, uint32_t(3)); }); }), TX(16405), ({ const Value t265380 = Value(({ Value t265379 = get(r_107350, NM(2149), SITE(174752)); (num(t265379) * num(({ const Value t265378[] = {get(get(r_107350, NM(1654), SITE(174753)), NM(78), SITE(174754)), get(self, NM(79), SITE(174755))}; call(G.fuelPrice_5226, undefined, t265378, uint32_t(2)); }))); })); ({ const Value t265381[] = {Value(2.0)}; invoke(t265380, NM(201), SITE(174756), t265381, uint32_t(1)); }); })}), TX(2873), Value(900.0)}; invoke(t265374, NM(1111), SITE(174757), t265375, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t265386 = ({ const Value t265382 = get(get(r_107350, NM(1654), SITE(174758)), NM(1540), SITE(174759)); !truthy(t265382) ? t265382 : Value(!truthy(get(r_107350, NM(2155), SITE(174760)))); }); !truthy(t265386) ? t265386 : Value(({ Value t265385 = ({ const Value t265383 = self; ({ const Value t265384[] = {r_107350}; invoke(t265383, NM(368), SITE(174761), t265384, uint32_t(1)); }); }); less(t265385, get(get(r_107350, NM(1654), SITE(174762)), NM(1540), SITE(174763)), 3); })); }))) {
{
(void)({ const bool t265387 = true; set(r_107350, NM(2155), Value(t265387), SITE(174764)); t265387; });
(void)({ const Value t265388 = get(self, NM(3637), SITE(174765)); ({ const Value t265389[] = {(truthy(get(get(r_107350, NM(1654), SITE(174766)), NM(1075), SITE(174767))) ? TX(16406) : TX(16407)), TX(2873), Value(6000.0)}; invoke(t265388, NM(1111), SITE(174768), t265389, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t265396 = ({ const Value t265392 = ({ const Value t265391 = ({ const Value t265390 = get(get(r_107350, NM(1654), SITE(174769)), NM(1540), SITE(174770)); !truthy(t265390) ? t265390 : Value(!truthy(get(r_107350, NM(2155), SITE(174771)))); }); !truthy(t265391) ? t265391 : Value(!truthy(get(r_107350, NM(224), SITE(174772)))); }); !truthy(t265392) ? t265392 : Value(less(get(get(r_107350, NM(1654), SITE(174773)), NM(1540), SITE(174774)), Value(2.0), 1)); }); !truthy(t265396) ? t265396 : Value(({ Value t265395 = ({ const Value t265393 = self; ({ const Value t265394[] = {r_107350}; invoke(t265393, NM(368), SITE(174775), t265394, uint32_t(1)); }); }); less(t265395, Value((num(get(get(r_107350, NM(1654), SITE(174776)), NM(1540), SITE(174777))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t265397 = true; set(r_107350, NM(224), Value(t265397), SITE(174778)); t265397; });
(void)({ const Value t265398 = get(self, NM(3637), SITE(174779)); ({ const Value t265399[] = {glue({({ const Value t265400 = G.U_21; ({ const Value t265401[] = {TX(2874), Value(1.0), Value(1.0)}; invoke(t265400, NM(78), SITE(174780), t265401, uint32_t(3)); }); }), TX(2534)}), TX(2873), Value(4000.0)}; invoke(t265398, NM(1111), SITE(174781), t265399, uint32_t(3)); }); });
}
}
(void)({ const Value t265403 = (less(get(t_107351, NM(1909), SITE(174783)), Value(2.0), 0) ? add(({ const Value t265402 = get(r_107350, NM(2933), SITE(174782)); truthy(t265402) ? t265402 : Value(0.0); }), Value(q2_107353)) : Value(0.0)); set(r_107350, NM(2933), t265403, SITE(174784)); t265403; });
if (truthy(({ const Value t265404 = get(r_107350, NM(2155), SITE(174785)); !truthy(t265404) ? t265404 : Value(less(get(r_107350, NM(2933), SITE(174786)), Value(0.5), 3)); }))) {
(void)({ const Value t265405 = get(self, NM(3637), SITE(174787)); ({ const Value t265406[] = {(truthy(get(get(r_107350, NM(1654), SITE(174788)), NM(1075), SITE(174789))) ? TX(16408) : TX(16409)), TX(2873), Value(900.0)}; invoke(t265405, NM(1111), SITE(174790), t265406, uint32_t(3)); }); });
}
return undefined;
}
// function 163471
Value w19544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265476 = self; ({ const Value t265477[] = {Value(0.0)}; invoke(t265476, NM(2755), SITE(174892), t265477, uint32_t(1)); }); });
}
// HIGH 163580
Value w19565(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_5369);
}
// function 164141
Value w19594(const Call& c) { (void)c;     Value c2_107496 = c[0]; 
return ({ const Value t265739 = c2_107496; ({ const Value t265740[] = {TX(3877), Value(function(w19595, "", 1, {c2_107496}, 2))}; invoke(t265739, NM(2288), SITE(175227), t265740, uint32_t(2)); }); });
}
// function 164174
Value w19610(const Call& c) { (void)c;   const double e_107519 = num(c.fn->held_()[0]); const double u_107518 = num(c.fn->held_()[1]); const double q2_107517 = num(c.fn->held_()[2]); Box* n3_107516 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_107513 = c.fn->held_()[4];  Value p2_107520 = c[0]; 
return ({ const Value t265794 = p2_107520; ({ const Value t265795[] = {Value((0.04 + e_107519)), Value((0.02 + ((0.24 * u_107518) * (0.4 + (0.6 * q2_107517))))), Value((0.006 + (0.012 * Jmod((num(n3_107516->v) * 0.23), 1.0)))), get(get(c2_107513, NM(78), SITE(175298)), NM(516), SITE(175299)), Value(0.0)}; invoke(t265794, NM(150), SITE(175300), t265795, uint32_t(5)); }); });
}
// function 165569
Value w19791(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107970 = c[0]; 
(void)({ const Value t266958 = p2_107970; ({ const Value t266959[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_5436, Value(0.008)}; invoke(t266958, NM(210), SITE(176224), t266959, uint32_t(3)); }); });
(void)({ const Value t266960 = p2_107970; ({ const Value t266961[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_5436}; invoke(t266960, NM(150), SITE(176225), t266961, uint32_t(4)); }); });
return undefined;
}
// function 165592
Value w19797(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107979 = c.fn->held_()[0];  Value p_107980 = c[0]; 
return ({ const Value t266991[] = {p_107980, get(c2_107979, NM(160), SITE(176247)), get(c2_107979, NM(78), SITE(176248))}; call(G.stove_5445, undefined, t266991, uint32_t(3)); });
}
// function 165876
Value w19846(const Call& c) { (void)c;   const Value x_108125 = c.fn->held_()[0]; const Value t_108127 = c.fn->held_()[1];  Value p_108128 = c[0]; 
(void)({ const Value t267264 = p_108128; ({ const Value t267265[] = {add(x_108125, Value(0.3)), Value(1.36), Value(function(w19847, "", 1, {t_108127}, 2)), Value((-0.5)), Value(0.95)}; invoke(t267264, NM(463), SITE(176493), t267265, uint32_t(5)); }); });
(void)({ const Value t267266 = p_108128; ({ const Value t267267[] = {add(x_108125, Value(0.52)), Value(1.02), Value(function(w19848, "", 1, {}, 2))}; invoke(t267266, NM(463), SITE(176494), t267267, uint32_t(3)); }); });
(void)({ const Value t267268 = p_108128; ({ const Value t267269[] = {listed({listed({add(x_108125, Value(0.54)), Value(1.36)}), listed({add(x_108125, Value(0.54)), Value(1.12)})}), TX(16607), Value(0.012)}; invoke(t267268, NM(210), SITE(176495), t267269, uint32_t(3)); }); });
return undefined;
}
// helmet 166789
Value w20009(const Call& c) { (void)c;     Value p_108411 = c[0]; Value t268165 = c[1]; if (t268165.undef()) t268165 = TX(16721); Value c2_108412 = t268165; 
(void)({ const Value t268166 = p_108411; ({ const Value t268167[] = {TX(16722), ({ const Value t268168 = p_108411; ({ const Value t268169[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4128)}), listed({Value(1.0), c2_108412})}; invoke(t268168, NM(271), SITE(177150), t268169, uint32_t(6)); }); })}; invoke(t268166, NM(253), SITE(177151), t268167, uint32_t(2)); }); });
(void)({ const Value t268170 = p_108411; ({ const Value t268171[] = {TX(16723), TX(16669)}; invoke(t268170, NM(253), SITE(177152), t268171, uint32_t(2)); }); });
(void)({ const Value t268172 = p_108411; ({ const Value t268173[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3980), Value(0.014)}; invoke(t268172, NM(210), SITE(177153), t268173, uint32_t(3)); }); });
return undefined;
}
// function 166809
Value w20012(const Call& c) { (void)c;     Value p2_108422 = c[0]; 
for (Walk t268195(listed({Value((-0.2)), Value(0.22)})); t268195.next();) { Value a2_108423 = t268195.now();
(void)({ const Value t268196 = p2_108422; ({ const Value t268197[] = {a2_108423, Value(0.08), Value(0.08), TX(552)}; invoke(t268196, NM(150), SITE(177170), t268197, uint32_t(4)); }); });
}
(void)({ const Value t268198 = p2_108422; ({ const Value t268199[] = {TX(16730), TX(3993)}; invoke(t268198, NM(253), SITE(177171), t268199, uint32_t(2)); }); });
(void)({ const Value t268200 = p2_108422; ({ const Value t268201[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4065)}; invoke(t268200, NM(165), SITE(177172), t268201, uint32_t(5)); }); });
(void)({ const Value t268202 = p2_108422; ({ const Value t268203[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(552)}; invoke(t268202, NM(165), SITE(177173), t268203, uint32_t(5)); }); });
{ double n3_108424 = 0.0;
for (; (n3_108424 < 4.0); (n3_108424 = (n3_108424 + 1.0))) {
(void)({ const Value t268205 = p2_108422; ({ const Value t268206[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_108424 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_108424 * 0.03)))})}), TX(16715), Value(0.008)}; invoke(t268205, NM(210), SITE(177174), t268206, uint32_t(3)); }); });
} }
(void)({ const Value t268207 = p2_108422; ({ const Value t268208[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1800), Value(0.022)}; invoke(t268207, NM(290), SITE(177175), t268208, uint32_t(3)); }); });
(void)({ const Value t268209 = p2_108422; ({ const Value t268210[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(552)}; invoke(t268209, NM(150), SITE(177176), t268210, uint32_t(4)); }); });
return undefined;
}
// function 167504
Value w20098(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108637 = c[0]; 
const Value t268795 = c2_108637; needObject(t268795); Value P16_108638 = get(t268795, NM(797), SITE(177632)); double x_108639 = (num(get(P16_108638, NM(481), SITE(177633))) - 0.92); Value g_108640 = ({ const Value t268796[] = {TX(4420), ({ const Value t268797[] = {P16_108638}; call(G.door3_5553, undefined, t268797, uint32_t(1)); })}; construct(G.Way2_5403, t268796, uint32_t(2)); }); Value h4_108641 = ({ const Value t268798[] = {TX(2967), get(P16_108638, NM(481), SITE(177634))}; construct(G.Way2_5403, t268798, uint32_t(2)); });
(void)({ const Value t268801 = ({ const Value t268799 = g_108640; ({ const Value t268800[] = {Value(x_108639), Value(0.85), made(SHAPE(143), {TX(78), TX(4328)})}; invoke(t268799, NM(1065), SITE(177635), t268800, uint32_t(3)); }); }); ({ const Value t268802[] = {Value(1.0)}; invoke(t268801, NM(804), SITE(177636), t268802, uint32_t(1)); }); });
Value t0_108642 = get(g_108640, NM(160), SITE(177637));
(void)({ const Value t268810 = ({ const Value t268807 = ({ const Value t268805 = ({ const Value t268803 = g_108640; ({ const Value t268804[] = {TX(1269), Value(2.6), made(SHAPE(143), {TX(78), TX(4328)})}; invoke(t268803, NM(1069), SITE(177638), t268804, uint32_t(3)); }); }); ({ const Value t268806[] = {TX(1402), Value(2.4)}; invoke(t268805, NM(1069), SITE(177639), t268806, uint32_t(2)); }); }); ({ const Value t268808[] = {({ const Value t268809[] = {P16_108638}; call(G.door3_5553, undefined, t268809, uint32_t(1)); }), Value(1.0)}; invoke(t268807, NM(1065), SITE(177640), t268808, uint32_t(2)); }); }); ({ const Value t268811[] = {Value(1.0)}; invoke(t268810, NM(76), SITE(177641), t268811, uint32_t(1)); }); });
(void)({ const Value t268820 = ({ const Value t268818 = ({ const Value t268816 = ({ const Value t268814 = ({ const Value t268812 = h4_108641; ({ const Value t268813[] = {Value((num(t0_108642) - 0.2))}; invoke(t268812, NM(1080), SITE(177642), t268813, uint32_t(1)); }); }); ({ const Value t268815[] = {Value((-1.0))}; invoke(t268814, NM(804), SITE(177643), t268815, uint32_t(1)); }); }); ({ const Value t268817[] = {TX(4018), Value(2.9), made(SHAPE(927), {made(SHAPE(1479), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t268816, NM(1069), SITE(177644), t268817, uint32_t(3)); }); }); ({ const Value t268819[] = {TX(1279), Value(3.4), made(SHAPE(143), {TX(78), TX(4328)})}; invoke(t268818, NM(1069), SITE(177645), t268819, uint32_t(3)); }); }); invoke(t268820, NM(76), SITE(177646), nullptr, uint32_t(0)); });
return made(SHAPE(2688), {({ const Value t268821[] = {g_108640, h4_108641}; call(G.longest_5404, undefined, t268821, uint32_t(2)); }), listed({listed({add(t0_108642, Value(0.2)), TX(4420), TX(16777)})}), listed({listed({add(t0_108642, Value(2.7)), TX(1333), Value((-2.0)), Value(0.3)})}), TX(4695), Value(function(w20099, "at", 1, {h4_108641, g_108640}, 2))});
}
// function 167707
Value w20131(const Call& c) { (void)c;   const Value day17_108699 = c.fn->held_()[0];  Value p3_108713 = c[0]; 
(void)({ const Value t269037 = p3_108713; ({ const Value t269038[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_108699, Value(0.5), 1) ? TX(16802) : TX(16803)), Value(0.0)}; invoke(t269037, NM(259), SITE(177761), t269038, uint32_t(3)); }); });
(void)({ const Value t269039 = p3_108713; ({ const Value t269040[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4193), Value(0.0)}; invoke(t269039, NM(165), SITE(177762), t269040, uint32_t(6)); }); });
return undefined;
}
// function 169547
Value w20282(const Call& c) { (void)c;     Value l_109131 = c[0]; 
return element(l_109131, 0.0);
}
// function 169839
Value w20367(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109363 = c[0]; 
const Value t270508 = c2_109363; needObject(t270508); Value P16_109364 = get(t270508, NM(797), SITE(178762)); Value g_109365 = ({ const Value t270509[] = {get(c2_109363, NM(1057), SITE(178763)), Value((num(get(P16_109364, NM(12), SITE(178764))) - 0.5))}; construct(G.Way2_5403, t270509, uint32_t(2)); }); Value h4_109366 = ({ const Value t270510[] = {TX(2973), get(P16_109364, NM(481), SITE(178765))}; construct(G.Way2_5403, t270510, uint32_t(2)); }); Value a2_109367 = get(P16_109364, NM(4078), SITE(178766));
(void)({ const Value t270513 = ({ const Value t270511 = g_109365; ({ const Value t270512[] = {a2_109367, Value(1.35)}; invoke(t270511, NM(1065), SITE(178767), t270512, uint32_t(2)); }); }); ({ const Value t270514[] = {Value(1.0)}; invoke(t270513, NM(804), SITE(178768), t270514, uint32_t(1)); }); });
Value t0_109368 = get(g_109365, NM(160), SITE(178769));
(void)({ const Value t270523 = ({ const Value t270521 = ({ const Value t270519 = ({ const Value t270517 = ({ const Value t270515 = g_109365; ({ const Value t270516[] = {TX(85), Value(3.0)}; invoke(t270515, NM(1069), SITE(178770), t270516, uint32_t(2)); }); }); ({ const Value t270518[] = {TX(1276), Value(0.8)}; invoke(t270517, NM(1069), SITE(178771), t270518, uint32_t(2)); }); }); ({ const Value t270520[] = {TX(1089), Value(3.0)}; invoke(t270519, NM(1069), SITE(178772), t270520, uint32_t(2)); }); }); ({ const Value t270522[] = {Value((num(get(P16_109364, NM(12), SITE(178773))) - 0.5)), Value(1.35)}; invoke(t270521, NM(1065), SITE(178774), t270522, uint32_t(2)); }); }); ({ const Value t270524[] = {Value(1.0)}; invoke(t270523, NM(76), SITE(178775), t270524, uint32_t(1)); }); });
(void)({ const Value t270533 = ({ const Value t270531 = ({ const Value t270529 = ({ const Value t270527 = ({ const Value t270525 = h4_109366; ({ const Value t270526[] = {Value((num(t0_109368) - 0.3))}; invoke(t270525, NM(1080), SITE(178776), t270526, uint32_t(1)); }); }); ({ const Value t270528[] = {Value((-1.0))}; invoke(t270527, NM(804), SITE(178777), t270528, uint32_t(1)); }); }); ({ const Value t270530[] = {TX(1290), Value(3.0)}; invoke(t270529, NM(1069), SITE(178778), t270530, uint32_t(2)); }); }); ({ const Value t270532[] = {TX(1270), Value(4.2), made(SHAPE(143), {TX(4396), TX(768)})}; invoke(t270531, NM(1069), SITE(178779), t270532, uint32_t(3)); }); }); invoke(t270533, NM(76), SITE(178780), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t270534[] = {g_109365, h4_109366}; call(G.long2_5650, undefined, t270534, uint32_t(2)); }), listed({listed({add(t0_109368, Value(0.2)), TX(3400), TX(16918)}), listed({add(t0_109368, Value(3.2)), TX(2973), TX(16943)})}), Value(array()), Value(function(w20368, "at", 1, {h4_109366, g_109365}, 2))});
}
// function 169934
Value w20395(const Call& c) { Globals& G = *now_; (void)c;     Value r_109448 = c[0]; 
return listed({r_109448, ({ const Value t270700 = global(NM(51), SITE(178919)); ({ const Value t270701[] = {({ const Value t270702 = get(element(G.OWN9_5601, r_109448), NM(4081), SITE(178920)); truthy(t270702) ? t270702 : Value(object()); })}; invoke(t270700, NM(474), SITE(178921), t270701, uint32_t(1)); }); })});
}
// has 170115
Value w20430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109493 = c[0]; 
Value c2_109494 = ({ Value t270813; t270813 = element(({ const Value t270814 = get(self, NM(16), SITE(179035)); if (t270814.none()) goto L270812; get(t270814, NM(3688), SITE(179036)); }), id_109493); L270812: t270813; });
return Value((!!truthy(c2_109494) && !!truthy(({ Value t270816 = get(self, NM(4083), SITE(179037)); element(t270816, ({ const Value t270815 = element(c2_109494, 5.0); truthy(t270815) ? t270815 : Value(0.0); })); }))));
}
// save 170748
Value w20496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t271567; t271567 = ({ const Value t271568 = get(self, NM(2269), SITE(179741)); const Value t271569 = get(t271568, NM(35), SITE(179742)); if (t271569.none()) goto L271566; ({ const Value t271570[] = {get(self, NM(2696), SITE(179743))}; call(t271569, t271568, t271570, uint32_t(1)); }); }); L271566: t271567; });
return undefined;
}
// function 171123
Value w20563(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109856 = num(c.fn->held_()[0]); const Value G17_109848 = c.fn->held_()[1];  Value p3_109902 = c[0]; 
(void)({ const Value t272485 = p3_109902; ({ const Value t272486[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t272485, NM(346), SITE(180642), t272486, uint32_t(3)); }); });
(void)({ const Value t272487[] = {p3_109902, add(Value(up6_109856), get(G17_109848, NM(717), SITE(180643)))}; call(G.stand2_1796, undefined, t272487, uint32_t(2)); });
return undefined;
}
// S24 171494
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value t_110111 = c[0]; Value a2_110112 = c[1]; Value b_110113 = c[2]; 
return ({ const Value t273067[] = {Value(({ double t273068 = (num(t_110111) - num(a2_110112)); (t273068 / (num(b_110113) - num(a2_110112))); }))}; call(G.ease21_5704, undefined, t273067, uint32_t(1)); });
}
// function 171631
Value w20663(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110172 = c[0]; 
(void)({ const Value t273168 = p2_110172; ({ const Value t273169[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4398), G.INK15_5705, Value(0.02)}; invoke(t273168, NM(165), SITE(181323), t273169, uint32_t(7)); }); });
(void)({ const Value t273170 = p2_110172; ({ const Value t273171[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17035), G.INK15_5705, Value(0.01)}; invoke(t273170, NM(165), SITE(181324), t273171, uint32_t(7)); }); });
return undefined;
}
// function 172137
Value w20742(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110364 = c[0]; 
(void)({ const Value t273559 = e_110364; invoke(t273559, NM(3683), SITE(181628), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273564 = ({ const Value t273560 = get(e_110364, NM(3659), SITE(181629)); ({ const Value t273561[] = {TX(13995)}; invoke(t273560, NM(3660), SITE(181630), t273561, uint32_t(1)); }); }); truthy(t273564) ? t273564 : ({ const Value t273562 = get(e_110364, NM(3659), SITE(181631)); ({ const Value t273563[] = {TX(14113)}; invoke(t273562, NM(3660), SITE(181632), t273563, uint32_t(1)); }); }); }))) {
(void)({ const Value t273565 = self; invoke(t273565, NM(984), SITE(181633), nullptr, uint32_t(0)); });
}
return undefined;
}
// spots 172646
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110676 = c[0]; 
return ({ const Value t274262 = get(c2_110676, NM(253), SITE(182011)); Value t274261 = get(t274262, NM(954), SITE(182009)); if (!truthy(t274261)) { t274261 = ({ const Value t274263[] = {get(c2_110676, NM(253), SITE(182012))}; call(G.place7_5798, undefined, t274263, uint32_t(1)); }); set(t274262, NM(954), t274261, SITE(182010)); } t274261; });
}
// taken 173091
Value w20877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110895 = c[0]; 
(void)({ const Value t274940 = null; set(self, NM(1353), t274940, SITE(182463)); t274940; });
(void)({ const Value t274941 = self; invoke(t274941, NM(2183), SITE(182464), nullptr, uint32_t(0)); });
(void)({ Value t274943; t274943 = ({ const Value t274944 = self; const Value t274945 = get(t274944, NM(141), SITE(182465)); if (t274945.none()) goto L274942; call(t274945, t274944, nullptr, uint32_t(0)); }); L274942: t274943; });
(void)({ const Value t274946 = null; set(self, NM(141), t274946, SITE(182466)); t274946; });
(void)({ const Value t274947 = self; ({ const Value t274948[] = {id_110895}; invoke(t274947, NM(600), SITE(182467), t274948, uint32_t(1)); }); });
return undefined;
}
// heap 173778
Value w20942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_111271 = c[0]; 
const Value t276026 = self; needObject(t276026); Value L3_111272 = get(t276026, NM(198), SITE(183500)); Value w_111273 = get(t276026, NM(4), SITE(183501)); Value low9_111274 = get(t276026, NM(484), SITE(183502)); Value k_111275 = get(L3_111272, NM(87), SITE(183503));
if (truthy(low9_111274)) {
return listed({({ Value t276027 = element(get(L3_111272, NM(617), SITE(183504)), 1.0); add(t276027, Value((((num(s2_111271) - 2.0) * 0.168) * num(k_111275)))); }), add(({ Value t276033 = ({ Value t276029 = get(L3_111272, NM(566), SITE(183505)); add(t276029, Value(({ double t276028 = (0.036 * num(k_111275)); (t276028 * G.F6_5819); }))); }); add(t276033, Value((0.5 * ({ double t276032 = ({ Value t276030 = get(L3_111272, NM(13), SITE(183506)); (num(t276030) - num(get(L3_111272, NM(566), SITE(183507)))); }); (t276032 - ({ double t276031 = (0.066 * num(k_111275)); (t276031 * G.F6_5819); })); })))); }), Value(4.0))});
}
bool back5_111276 = less(s2_111271, Value(3.0), 0);
return (back5_111276 ? listed({Value(({ double t276034 = (num(w_111273) * 0.585); (t276034 + (((num(s2_111271) - 1.0) * 0.16) * num(k_111275))); })), add(({ Value t276036 = get(L3_111272, NM(566), SITE(183508)); add(t276036, Value(({ double t276035 = (0.045 * num(k_111275)); (t276035 * G.F6_5819); }))); }), Value(6.0))}) : listed({Value(({ double t276037 = (num(w_111273) * 0.585); (t276037 + (((num(s2_111271) - 3.5) * 0.16) * num(k_111275))); })), ({ Value t276041 = add(({ Value t276039 = get(L3_111272, NM(566), SITE(183509)); add(t276039, Value(({ double t276038 = (0.045 * num(k_111275)); (t276038 * G.F6_5819); }))); }), Value(8.0)); add(t276041, Value(({ double t276040 = (0.078 * num(k_111275)); (t276040 * G.F6_5819); }))); })}));
}
// function 174079
Value w20997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_111439 = c.fn->held_()[0];   
return Value((num(till2_111439) - num(get(self, NM(160), SITE(183709)))));
}
// function 174474
Value w21049(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_111619 = c.fn->held_()[0]; const double f3_111623 = num(c.fn->held_()[1]); const double g_111624 = num(c.fn->held_()[2]); const Value y02_111620 = c.fn->held_()[3]; const Value w_111621 = c.fn->held_()[4]; const Value h4_111622 = c.fn->held_()[5];  Value p2_111626 = c[0]; 
(void)({ const Value t276910 = p2_111626; ({ const Value t276911[] = {Value((((num(a2_111619) - f3_111623) - g_111624) + 0.006)), Value((((num(y02_111620) - f3_111623) - g_111624) - 0.008)), add(w_111621, Value((2.0 * (f3_111623 + g_111624)))), add(h4_111622, Value((2.0 * (f3_111623 + g_111624)))), TX(17473), Value(0.0)}; invoke(t276910, NM(165), SITE(184131), t276911, uint32_t(6)); }); });
(void)({ const Value t276912 = p2_111626; ({ const Value t276913[] = {Value(((num(a2_111619) - f3_111623) - g_111624)), Value((num(y02_111620) - f3_111623)), add(w_111621, Value((2.0 * (f3_111623 + g_111624)))), add(add(h4_111622, Value((2.0 * f3_111623))), Value(g_111624)), TX(17292), G.INK20_5865, Value(0.0), Value(0.002)}; invoke(t276912, NM(165), SITE(184132), t276913, uint32_t(8)); }); });
(void)({ const Value t276914 = p2_111626; ({ const Value t276915[] = {Value((num(a2_111619) - g_111624)), Value((num(y02_111620) - g_111624)), add(w_111621, Value((2.0 * g_111624))), add(h4_111622, Value((2.0 * g_111624))), TX(17293), G.INK20_5865, Value(0.0), Value(0.002)}; invoke(t276914, NM(165), SITE(184133), t276915, uint32_t(8)); }); });
(void)({ const Value t276916 = p2_111626; ({ const Value t276917[] = {Value((num(a2_111619) - g_111624)), add(add(y02_111620, h4_111622), Value((g_111624 * 0.6))), add(w_111621, Value((2.0 * g_111624))), Value((g_111624 * 0.4)), TX(17296), Value(0.0)}; invoke(t276916, NM(165), SITE(184134), t276917, uint32_t(6)); }); });
(void)({ const Value t276918 = p2_111626; ({ const Value t276919[] = {add(add(a2_111619, w_111621), Value((g_111624 * 0.25))), add(y02_111620, Value((num(h4_111622) * 0.46))), Value((g_111624 * 0.5)), Value(0.03), TX(17230), G.INK20_5865, Value(0.0), Value(0.0014)}; invoke(t276918, NM(165), SITE(184135), t276919, uint32_t(8)); }); });
(void)({ const Value t276920 = p2_111626; ({ const Value t276921[] = {add(add(a2_111619, w_111621), Value((g_111624 * 0.3))), Value((num(add(y02_111620, Value((num(h4_111622) * 0.46)))) - 0.045)), Value((g_111624 * 0.36)), Value(0.055), TX(515), G.INK20_5865, Value(0.003), Value(0.0014)}; invoke(t276920, NM(165), SITE(184136), t276921, uint32_t(8)); }); });
(void)({ const Value t276922 = p2_111626; ({ const Value t276923[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17436), Value(0.0)}; invoke(t276922, NM(165), SITE(184137), t276923, uint32_t(6)); }); });
(void)({ const Value t276924 = self; ({ const Value t276925[] = {p2_111626}; invoke(t276924, NM(1777), SITE(184138), t276925, uint32_t(1)); }); });
(void)({ const Value t276926 = self; ({ const Value t276927[] = {p2_111626}; invoke(t276926, NM(4129), SITE(184139), t276927, uint32_t(1)); }); });
(void)({ const Value t276928 = p2_111626; ({ const Value t276929[] = {element(G.NAIL_5874, 0.0), element(G.NAIL_5874, 1.0), Value(0.005), TX(7179), G.INK20_5865, Value(0.0014)}; invoke(t276928, NM(150), SITE(184140), t276929, uint32_t(6)); }); });
(void)({ const Value t276930 = p2_111626; ({ const Value t276931[] = {Value((((num(a2_111619) - f3_111623) - g_111624) - 0.012)), Value((((num(y02_111620) - f3_111623) - g_111624) - 0.006)), add(add(w_111621, Value((2.0 * (f3_111623 + g_111624)))), Value(0.024)), Value(0.02), TX(17295), G.INK20_5865, Value(0.002), Value(0.0018)}; invoke(t276930, NM(165), SITE(184141), t276931, uint32_t(8)); }); });
(void)({ const Value t276932 = p2_111626; ({ const Value t276933[] = {Value(0.66), Value(0.0), Value(function(w21050, "", 1, {}, 2))}; invoke(t276932, NM(463), SITE(184142), t276933, uint32_t(3)); }); });
return undefined;
}
// boy 174845
Value w21102(const Call& c) { Globals& G = *now_; (void)c;     Value p_111916 = c[0]; Value a2_111917 = c[1]; Value t_111918 = c[2]; Value gone2_111919 = c[3]; 
for (Walk t277475(listed({Value((num(a2_111917) - 0.42)), add(a2_111917, Value(0.42))})); t277475.next();) { Value x_111920 = t277475.now();
{
(void)({ const Value t277476 = p_111916; ({ const Value t277477[] = {x_111920, Value(0.3), Value(0.27), Value(0.0), TX(4590), Value(0.035)}; invoke(t277476, NM(150), SITE(184440), t277477, uint32_t(6)); }); });
(void)({ const Value t277478 = p_111916; ({ const Value t277479[] = {x_111920, Value(0.3), Value(0.03), TX(4246), Value(0.0)}; invoke(t277478, NM(150), SITE(184441), t277479, uint32_t(5)); }); });
}
}
(void)({ const Value t277480 = p_111916; ({ const Value t277481[] = {listed({listed({Value((num(a2_111917) - 0.42)), Value(0.3)}), listed({Value((num(a2_111917) - 0.1)), Value(0.3)}), listed({Value((num(a2_111917) - 0.2)), Value(0.68)}), listed({Value((num(a2_111917) - 0.42)), Value(0.3)})}), TX(17508), Value(0.035)}; invoke(t277480, NM(290), SITE(184442), t277481, uint32_t(3)); }); });
(void)({ const Value t277482 = p_111916; ({ const Value t277483[] = {listed({listed({Value((num(a2_111917) - 0.1)), Value(0.3)}), listed({add(a2_111917, Value(0.3)), Value(0.66)}), listed({Value((num(a2_111917) - 0.19)), Value(0.64)})}), TX(17508), Value(0.035)}; invoke(t277482, NM(290), SITE(184443), t277483, uint32_t(3)); }); });
(void)({ const Value t277484 = p_111916; ({ const Value t277485[] = {listed({listed({add(a2_111917, Value(0.42)), Value(0.3)}), listed({add(a2_111917, Value(0.3)), Value(0.78)}), listed({add(a2_111917, Value(0.36)), Value(0.86)})}), TX(17508), Value(0.03)}; invoke(t277484, NM(290), SITE(184444), t277485, uint32_t(3)); }); });
(void)({ const Value t277486 = p_111916; ({ const Value t277487[] = {Value((num(a2_111917) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4561), G.INK21_5887, Value(0.02)}; invoke(t277486, NM(165), SITE(184445), t277487, uint32_t(7)); }); });
(void)({ const Value t277488[] = {p_111916, Value((num(a2_111917) - 0.2)), TX(3400), made(SHAPE(2801), {t_111918, Value(0.8), Value(1.0), Value(0.0), TX(16780), Value((-1.0)), (truthy(gone2_111919) ? TX(1130) : TX(1214)), (truthy(gone2_111919) ? ({ 0.0; undefined; }) : made(SHAPE(1479), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5897, undefined, t277488, uint32_t(5)); });
return undefined;
}
// over 175032
Value w21122(const Call& c) { Globals& G = *now_; (void)c;   const double V5_111999 = num(c.fn->held_()[0]);  Value p_112020 = c[0]; Value t_112021 = c[1]; 
double g_112022 = (0.35 + (0.65 * num(({ const Value t277792[] = {Value((0.5 + (0.5 * num(({ const Value t277793[] = {Value(((num(t_112021) * 6.2) - 1.2))}; call(G.sin9_5892, undefined, t277793, uint32_t(1)); }))))), Value(1.0), ({ const Value t277794[] = {t_112021, Value(8.0), Value(8.55)}; call(G.st3_5844, undefined, t277794, uint32_t(3)); })}; call(G.mix38_5889, undefined, t277792, uint32_t(3)); }))));
(void)({ const Value t277795 = p_112020; ({ const Value t277796[] = {Value((V5_111999 + 0.03)), Value(1.21), Value(0.055), glue({TX(17570), Value(g_112022), TX(22)}), Value(0.0)}; invoke(t277795, NM(150), SITE(184571), t277796, uint32_t(5)); }); });
(void)({ const Value t277797 = p_112020; ({ const Value t277798[] = {Value((V5_111999 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_112022))}; invoke(t277797, NM(245), SITE(184572), t277798, uint32_t(5)); }); });
(void)({ const Value t277799 = p_112020; ({ const Value t277800[] = {Value(V5_111999), Value(0.74), Value(0.07), Value(0.36), TX(17571), Value(0.0)}; invoke(t277799, NM(165), SITE(184573), t277800, uint32_t(6)); }); });
(void)({ const Value t277801 = p_112020; ({ const Value t277802[] = {Value(V5_111999), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t277801, NM(245), SITE(184574), t277802, uint32_t(5)); }); });
for (Walk t277803(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t277803.next();) { const Value t277804 = listOf(t277803.now()); Value a2_112023 = element(t277804, 0.0); Value b_112024 = element(t277804, 1.0);
{
double u_112025 = ((num(t_112021) - num(a2_112023)) / 1.5);
if (((u_112025 > 0.0) && (u_112025 < 1.0))) {
{
Value x_112026 = (less(b_112024, Value(0.0), 1) ? ({ const Value t277805[] = {Value((-3.0)), Value(14.0), Value(u_112025)}; call(G.mix38_5889, undefined, t277805, uint32_t(3)); }) : ({ const Value t277806[] = {Value(14.0), Value((-3.0)), Value(u_112025)}; call(G.mix38_5889, undefined, t277806, uint32_t(3)); }));
double z_112027 = (1.0 - num(({ const Value t277807[] = {Value((((num(add(x_112026, Value((num(b_112024) * 2.2)))) - V5_111999) + 0.7) / 0.6))}; call(G.clamp52_5888, undefined, t277807, uint32_t(1)); })));
(void)({ const Value t277808 = p_112020; ({ const Value t277809[] = {add(x_112026, Value((num(b_112024) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_112027)), Value(1.0)}; invoke(t277808, NM(245), SITE(184575), t277809, uint32_t(6)); }); });
(void)({ const Value t277810 = p_112020; ({ const Value t277811[] = {add(x_112026, Value((num(b_112024) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_112027))}; invoke(t277810, NM(245), SITE(184576), t277811, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// live 175504
Value w21201(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112214 = c.fn->held_()[0];  Value p_112215 = c[0]; Value t_112216 = c[1]; 
(void)({ const Value t278286[] = {p_112215, get(q2_112214, NM(997), SITE(184784)), Value(6.5)}; call(G.auto_5901, undefined, t278286, uint32_t(3)); });
(void)({ const Value t278287[] = {p_112215, t_112216, TX(40), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_112216, Value(3.4), 0) ? made(SHAPE(578), {TX(88)}) : (less(t_112216, Value(5.4), 0) ? made(SHAPE(927), {made(SHAPE(1456), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(927), {made(SHAPE(1456), {listed({({ const Value t278288[] = {Value(0.3), Value(0.16), ({ const Value t278289[] = {t_112216, Value(5.4), Value(6.2)}; call(G.st3_5844, undefined, t278289, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278288, uint32_t(3)); }), ({ const Value t278290[] = {Value((-0.42)), Value(0.06), ({ const Value t278291[] = {t_112216, Value(5.4), Value(6.2)}; call(G.st3_5844, undefined, t278291, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278290, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_5898, undefined, t278287, uint32_t(5)); });
(void)({ const Value t278292 = p_112215; ({ const Value t278293[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17626)}; invoke(t278292, NM(165), SITE(184785), t278293, uint32_t(5)); }); });
{ double a2_112217 = 0.06;
for (; (a2_112217 < 2.3); (void)(a2_112217 = (a2_112217 + 0.24))) {
{
(void)({ const Value t278295 = p_112215; ({ const Value t278296[] = {listed({listed({Value(a2_112217), Value(0.0)}), listed({Value((a2_112217 + 0.14)), Value(0.0)}), listed({Value((a2_112217 + 0.14)), Value(0.82)}), listed({Value((a2_112217 + 0.07)), Value(0.92)}), listed({Value(a2_112217), Value(0.82)})}), TX(3940)}; invoke(t278295, NM(259), SITE(184786), t278296, uint32_t(2)); }); });
}
} }
for (Walk t278297(listed({Value(0.24), Value(0.64)})); t278297.next();) { Value y_112218 = t278297.now();
(void)({ const Value t278298 = p_112215; ({ const Value t278299[] = {Value(0.0), y_112218, Value(2.32), Value(0.07), TX(17627)}; invoke(t278298, NM(165), SITE(184787), t278299, uint32_t(5)); }); });
}
return undefined;
}
// function 175648
Value w21224(const Call& c) { Globals& G = *now_; (void)c;   const Value u_112276 = c.fn->held_()[0];  Value p2_112279 = c[0]; 
(void)({ const Value t278471 = p2_112279; ({ const Value t278472[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t278471, NM(346), SITE(184846), t278472, uint32_t(3)); }); });
(void)({ const Value t278473[] = {p2_112279, Value(3.0)}; call(G.lying_1792, undefined, t278473, uint32_t(2)); });
(void)({ const Value t278474 = p2_112279; ({ const Value t278475[] = {Value(0.72), Value(0.0), Value(function(w21225, "", 1, {}, 2))}; invoke(t278474, NM(463), SITE(184847), t278475, uint32_t(3)); }); });
if (less(u_112276, Value(1.0), 0)) {
(void)({ const Value t278476 = p2_112279; ({ const Value t278477[] = {Value(1.0), Value(function(w21226, "", 0, {}, 2))}; invoke(t278476, NM(1129), SITE(184848), t278477, uint32_t(2)); }); });
}
Value a2_112280 = ({ const Value t278478[] = {Value((-0.4)), Value(0.6), u_112276}; call(G.mix38_5889, undefined, t278478, uint32_t(3)); });
(void)({ const Value t278479 = p2_112279; ({ const Value t278480[] = {glue({TX(278), a2_112280, TX(4515), add(a2_112280, Value(0.03)), TX(249), ({ const Value t278481[] = {Value(0.64), Value(0.6), u_112276}; call(G.mix38_5889, undefined, t278481, uint32_t(3)); }), TX(249), add(a2_112280, ({ const Value t278482[] = {Value(0.35), Value(0.22), u_112276}; call(G.mix38_5889, undefined, t278482, uint32_t(3)); })), TX(17654), ({ const Value t278483[] = {Value(0.75), Value(1.0), u_112276}; call(G.mix38_5889, undefined, t278483, uint32_t(3)); }), TX(17655), ({ const Value t278484[] = {Value(1.1), Value(1.2), u_112276}; call(G.mix38_5889, undefined, t278484, uint32_t(3)); }), TX(249), ({ const Value t278485[] = {Value(0.68), Value(0.74), u_112276}; call(G.mix38_5889, undefined, t278485, uint32_t(3)); }), TX(249), ({ const Value t278486[] = {Value(1.12), Value(1.52), u_112276}; call(G.mix38_5889, undefined, t278486, uint32_t(3)); }), TX(249), ({ const Value t278487[] = {Value(0.4), Value(0.86), u_112276}; call(G.mix38_5889, undefined, t278487, uint32_t(3)); }), TX(1990), ({ const Value t278488[] = {Value(1.14), Value(1.5), u_112276}; call(G.mix38_5889, undefined, t278488, uint32_t(3)); }), TX(249), ({ const Value t278489[] = {Value(0.2), Value(0.7), u_112276}; call(G.mix38_5889, undefined, t278489, uint32_t(3)); }), TX(17656), ({ const Value t278490[] = {Value(0.1), Value(0.4), u_112276}; call(G.mix38_5889, undefined, t278490, uint32_t(3)); }), TX(17657), ({ const Value t278491[] = {Value(0.7), Value(0.9), u_112276}; call(G.mix38_5889, undefined, t278491, uint32_t(3)); }), TX(4515), ({ const Value t278492[] = {Value(0.4), Value(0.8), u_112276}; call(G.mix38_5889, undefined, t278492, uint32_t(3)); }), TX(1819), ({ const Value t278493[] = {Value(0.2), Value(0.72), u_112276}; call(G.mix38_5889, undefined, t278493, uint32_t(3)); }), TX(4515), ({ const Value t278494[] = {Value((-0.1)), Value(0.66), u_112276}; call(G.mix38_5889, undefined, t278494, uint32_t(3)); }), TX(17658), a2_112280, TX(17659)}), TX(17660), G.INK21_5887, Value(0.02)}; invoke(t278479, NM(253), SITE(184849), t278480, uint32_t(4)); }); });
for (Walk t278495(listed({Value(0.8), Value(0.95), Value(1.05)})); t278495.next();) { Value b_112282 = t278495.now();
(void)({ const Value t278496 = p2_112279; ({ const Value t278497[] = {listed({listed({b_112282, Value(0.08)}), listed({Value((num(b_112282) - 0.03)), Value(0.5)})}), TX(17661), Value(0.015)}; invoke(t278496, NM(210), SITE(184850), t278497, uint32_t(3)); }); });
}
return undefined;
}
// back 175709
Value w21237(const Call& c) { Globals& G = *now_; (void)c;     Value p_112296 = c[0]; Value w_112297 = c[1]; Value h4_112298 = c[2]; 
(void)({ const Value t278552[] = {p_112296, w_112297, h4_112298, TX(17663), TX(17664)}; call(G.night10_5906, undefined, t278552, uint32_t(5)); });
{ double i_112299 = 0.0;
for (; (i_112299 < 9.0); (i_112299 = (i_112299 + 1.0))) {
(void)({ const Value t278554 = p_112296; ({ const Value t278555[] = {listed({listed({Value(((i_112299 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_112299 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t278556[] = {Value(i_112299), Value(3.0)}; call(G.hash_260, undefined, t278556, uint32_t(2)); })))))}), listed({Value(((i_112299 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_112299, 2.0)) ? TX(17665) : TX(17666)), Value(0.0)}; invoke(t278554, NM(259), SITE(184875), t278555, uint32_t(3)); }); });
} }
(void)({ const Value t278557 = p_112296; ({ const Value t278558[] = {Value((-0.1)), Value(0.3), add(w_112297, Value(0.2)), Value(0.16), TX(17667), Value(0.0)}; invoke(t278557, NM(165), SITE(184876), t278558, uint32_t(6)); }); });
(void)({ const Value t278559[] = {p_112296, w_112297, TX(17668), Value(0.3)}; call(G.tarmac2_5908, undefined, t278559, uint32_t(4)); });
{ double a2_112300 = 0.2;
for (; less(Value(a2_112300), w_112297, 0); (void)(a2_112300 = (a2_112300 + 1.6))) {
(void)({ const Value t278561 = p_112296; ({ const Value t278562[] = {Value(a2_112300), Value(0.1), Value(0.8), Value(0.035), TX(17669), Value(0.0)}; invoke(t278561, NM(165), SITE(184877), t278562, uint32_t(6)); }); });
} }
for (Walk t278563(listed({Value(0.55), Value((-0.55))})); t278563.next();) { Value r_112301 = t278563.now();
(void)({ const Value t278564 = p_112296; ({ const Value t278565[] = {Value(5.9), Value((-0.1)), Value(function(w21238, "", 1, {}, 2)), Value((num(r_112301) * 0.5)), Value(1.2), Value(0.9)}; invoke(t278564, NM(463), SITE(184878), t278565, uint32_t(6)); }); });
}
return undefined;
}
// function 176155
Value w21315(const Call& c) { (void)c;   const Value E2_112503 = c.fn->held_()[0]; const Value t_112505 = c.fn->held_()[1];  Value p2_112512 = c[0]; 
return ({ const Value t279185 = E2_112503; ({ const Value t279186[] = {p2_112512, t_112505}; invoke(t279185, NM(516), SITE(185200), t279186, uint32_t(2)); }); });
}
// function 176657
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112743 = c[0]; 
return ({ const Value t279609[] = {p2_112743, made(SHAPE(921), {TX(4157)})}; call(G.mug_1819, undefined, t279609, uint32_t(2)); });
}
// live 176820
Value w21387(const Call& c) { Globals& G = *now_; (void)c;     Value p_112809 = c[0]; Value t_112810 = c[1]; Value q2_112811 = c[2]; 
Value all6_112812 = ({ const Value t279814 = q2_112811; ({ const Value t279815[] = {TX(14792)}; invoke(t279814, NM(58), SITE(185508), t279815, uint32_t(1)); }); });
if (truthy(({ const Value t279816 = q2_112811; ({ const Value t279817[] = {TX(17871), TX(3036)}; invoke(t279816, NM(4137), SITE(185509), t279817, uint32_t(2)); }); }))) {
{
(void)({ const Value t279818 = p_112809; ({ const Value t279819[] = {Value(2.12), Value(0.745), Value(function(w21388, "", 1, {}, 2))}; invoke(t279818, NM(463), SITE(185510), t279819, uint32_t(3)); }); });
(void)({ const Value t279820 = p_112809; ({ const Value t279821[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4156), G.INK22_5942, Value(0.01)}; invoke(t279820, NM(165), SITE(185511), t279821, uint32_t(7)); }); });
(void)({ const Value t279822 = p_112809; ({ const Value t279823[] = {TX(17872), Value(2.77), Value(0.79), Value(0.07), TX(17873)}; invoke(t279822, NM(160), SITE(185512), t279823, uint32_t(5)); }); });
}
}
(void)({ const Value t279824 = q2_112811; ({ const Value t279825[] = {p_112809, t_112810, TX(14792), Value(0.62), made(SHAPE(578), {TX(1290)})}; invoke(t279824, NM(2057), SITE(185513), t279825, uint32_t(5)); }); });
(void)({ const Value t279826 = q2_112811; ({ const Value t279827[] = {p_112809, t_112810, TX(2972), Value(1.9), made(SHAPE(2855), {TX(1015), TX(966), Value(1.0)})}; invoke(t279826, NM(2057), SITE(185514), t279827, uint32_t(5)); }); });
(void)({ const Value t279828 = q2_112811; ({ const Value t279829[] = {p_112809, t_112810, TX(2543), Value((truthy(all6_112812) ? 3.45 : 3.35)), made(SHAPE(1347), {Value((-1.0)), TX(87)})}; invoke(t279828, NM(2057), SITE(185515), t279829, uint32_t(5)); }); });
return undefined;
}
// function 176842
Value w21392(const Call& c) { (void)c;      
return Value(0.0);
}
// live 177119
Value w21447(const Call& c) { Globals& G = *now_; (void)c;     Value p_112937 = c[0]; Value t_112938 = c[1]; Value q2_112939 = c[2]; 
(void)({ const Value t280248 = q2_112939; ({ const Value t280249[] = {p_112937, t_112938, TX(3251), Value(3.35), made(SHAPE(2873), {Value((-1.0)), TX(1128), TX(85)})}; invoke(t280248, NM(2057), SITE(185693), t280249, uint32_t(5)); }); });
(void)({ const Value t280250 = q2_112939; ({ const Value t280251[] = {p_112937, t_112938, TX(2543), Value(1.35), made(SHAPE(578), {TX(1103)})}; invoke(t280250, NM(2057), SITE(185694), t280251, uint32_t(5)); }); });
{ double i_112940 = 0.0;
for (; (i_112940 < 6.0); (i_112940 = (i_112940 + 1.0))) {
{
double u_112941 = Jmod(num(({ double t280254 = (num(t_112938) * 0.7); add(Value(t280254), ({ const Value t280253[] = {Value(i_112940), Value(3.0)}; call(G.hash_260, undefined, t280253, uint32_t(2)); })); })), 1.0);
(void)({ const Value t280255 = p_112937; ({ const Value t280256[] = {Value((2.84 + (0.1 * (num(({ const Value t280257[] = {Value(i_112940), Value(1.0)}; call(G.hash_260, undefined, t280257, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_112941))), Value(0.014), Value(0.014), glue({TX(17956), Value((0.8 * (1.0 - u_112941))), TX(22)}), Value(0.0)}; invoke(t280255, NM(165), SITE(185695), t280256, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 177170
Value w21454(const Call& c) { (void)c;     Value p2_112953 = c[0]; 
(void)({ const Value t280334 = p2_112953; ({ const Value t280335[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17833)}; invoke(t280334, NM(252), SITE(185726), t280335, uint32_t(5)); }); });
(void)({ const Value t280336 = p2_112953; ({ const Value t280337[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17833), Value(0.022)}; invoke(t280336, NM(290), SITE(185727), t280337, uint32_t(3)); }); });
(void)({ const Value t280338 = p2_112953; ({ const Value t280339[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17833), Value(0.018)}; invoke(t280338, NM(202), SITE(185728), t280339, uint32_t(7)); }); });
return undefined;
}
// back 177190
Value w21458(const Call& c) { Globals& G = *now_; (void)c;     Value p_112959 = c[0]; Value w_112960 = c[1]; Value h4_112961 = c[2]; 
(void)({ const Value t280348 = p_112959; ({ const Value t280349[] = {Value((-0.1)), Value(0.0), add(w_112960, Value(0.2)), add(h4_112961, Value(0.2)), TX(17976), Value(0.0)}; invoke(t280348, NM(165), SITE(185732), t280349, uint32_t(6)); }); });
(void)({ const Value t280350 = p_112959; ({ const Value t280351[] = {Value((-0.1)), Value(2.62), add(w_112960, Value(0.2)), Value(4.0), TX(17977), Value(0.0)}; invoke(t280350, NM(165), SITE(185733), t280351, uint32_t(6)); }); });
(void)({ const Value t280352 = p_112959; ({ const Value t280353[] = {Value((-0.1)), Value(2.6), add(w_112960, Value(0.2)), Value(0.14), TX(17978)}; invoke(t280352, NM(165), SITE(185734), t280353, uint32_t(5)); }); });
(void)({ const Value t280354 = p_112959; ({ const Value t280355[] = {Value((-0.1)), Value(0.0), add(w_112960, Value(0.2)), Value(0.9), TX(17979), Value(0.0)}; invoke(t280354, NM(165), SITE(185735), t280355, uint32_t(6)); }); });
(void)({ const Value t280356 = p_112959; ({ const Value t280357[] = {Value((-0.1)), Value(0.84), add(w_112960, Value(0.2)), Value(0.1), TX(4317), Value(0.0)}; invoke(t280356, NM(165), SITE(185736), t280357, uint32_t(6)); }); });
(void)({ const Value t280358 = p_112959; ({ const Value t280359[] = {TX(17980), Value(2.8), Value(1.32), Value(0.8), TX(4317)}; invoke(t280358, NM(160), SITE(185737), t280359, uint32_t(5)); }); });
for (Walk t280360(listed({Value(0.4), Value(5.55)})); t280360.next();) { Value a2_112962 = t280360.now();
(void)({ const Value t280361 = p_112959; ({ const Value t280362[] = {Value((less(a2_112962, Value(1.0), 0) ? 10.0 : 9.0)), a2_112962, Value(0.1), Value(0.86), made(SHAPE(872), {Value((less(a2_112962, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t280361, NM(1075), SITE(185738), t280362, uint32_t(5)); }); });
}
(void)({ const Value t280363 = p_112959; ({ const Value t280364[] = {Value((-0.1)), Value((-2.0)), add(w_112960, Value(0.2)), Value(2.08), ({ const Value t280365 = p_112959; ({ const Value t280366[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17981)}), listed({Value(1.0), TX(17982)})}; invoke(t280365, NM(271), SITE(185739), t280366, uint32_t(6)); }); }), Value(0.0)}; invoke(t280363, NM(165), SITE(185740), t280364, uint32_t(6)); }); });
{ double a2_112963 = 0.1;
for (; less(Value(a2_112963), w_112960, 0); (void)(a2_112963 = (a2_112963 + 2.4))) {
(void)({ const Value t280368 = p_112959; ({ const Value t280369[] = {listed({listed({Value(a2_112963), Value(0.08)}), listed({Value((a2_112963 - 0.3)), Value((-0.12))})}), TX(17983), Value(0.04)}; invoke(t280368, NM(210), SITE(185741), t280369, uint32_t(3)); }); });
} }
for (Walk t280370(listed({Value(2.15), Value(5.0)})); t280370.next();) { Value a2_112964 = t280370.now();
{
(void)({ const Value t280371 = p_112959; ({ const Value t280372[] = {a2_112964, Value(0.0), Value(0.5), Value(2.7), ({ const Value t280373 = p_112959; ({ const Value t280374[] = {a2_112964, Value(0.0), add(a2_112964, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17984)}), listed({Value(0.5), TX(17985)}), listed({Value(1.0), TX(17986)})}; invoke(t280373, NM(271), SITE(185742), t280374, uint32_t(7)); }); }), G.INK22_5942}; invoke(t280371, NM(165), SITE(185743), t280372, uint32_t(6)); }); });
{ double i_112965 = 0.0;
for (; (i_112965 < 4.0); (i_112965 = (i_112965 + 1.0))) {
(void)({ const Value t280376 = p_112959; ({ const Value t280377[] = {listed({listed({a2_112964, Value((0.1 + (i_112965 * 0.3)))}), listed({add(a2_112964, Value(0.5)), Value((0.25 + (i_112965 * 0.3)))}), listed({add(a2_112964, Value(0.5)), Value((0.4 + (i_112965 * 0.3)))}), listed({a2_112964, Value((0.25 + (i_112965 * 0.3)))})}), (truthy(Jmod(i_112965, 2.0)) ? TX(4561) : TX(4317)), Value(0.0)}; invoke(t280376, NM(259), SITE(185744), t280377, uint32_t(3)); }); });
} }
}
}
for (Walk t280378(listed({Value(0.8), Value(3.6), Value(6.4)})); t280378.next();) { Value a2_112966 = t280378.now();
{
(void)({ const Value t280379 = p_112959; ({ const Value t280380[] = {a2_112966, Value(2.5), Value(1.2), Value(0.1), TX(17987)}; invoke(t280379, NM(165), SITE(185745), t280380, uint32_t(5)); }); });
(void)({ const Value t280381 = p_112959; ({ const Value t280382[] = {add(a2_112966, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17988), Value(0.0)}; invoke(t280381, NM(165), SITE(185746), t280382, uint32_t(6)); }); });
}
}
(void)({ const Value t280383 = p_112959; ({ const Value t280384[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17804), Value(0.0)}; invoke(t280383, NM(259), SITE(185747), t280384, uint32_t(3)); }); });
return undefined;
}
// village 177314
Value w21481(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18002), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18003), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18004), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w21482, "back", 3, {}, 2)), Value(function(w21483, "live", 3, {}, 2))});
}
// home 177361
Value w21487(const Call& c) { (void)c;      
return made(SHAPE(2849), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4489), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18021), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w21488, "back", 4, {}, 2)), Value(function(w21491, "live", 3, {}, 2)), Value(function(w21493, "over", 1, {}, 2))});
}
// linenight 177387
Value w21494(const Call& c) { (void)c;     Value q2_113047 = c[0]; 
return made(SHAPE(1080), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(7133), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18031), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18032), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1861), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w21495, "back", 3, {q2_113047}, 2)), Value(function(w21496, "live", 3, {}, 2)), Value(function(w21497, "over", 3, {}, 2))});
}
// function 177619
Value w21528(const Call& c) { (void)c;   const Value q3_113137 = c.fn->held_()[0];  Value b_113141 = c[0]; 
return ({ const Value t280956 = q3_113137; ({ const Value t280957[] = {b_113141}; invoke(t280956, NM(58), SITE(185987), t280957, uint32_t(1)); }); });
}
// slipOf 177789
Value w21550(const Call& c) { (void)c;     Value p_113215 = c[0]; Value a2_113216 = c[1]; Value b_113217 = c[2]; Value rot_113218 = c[3]; Value f3_113219 = c[4]; 
return ({ const Value t281097 = p_113215; ({ const Value t281098[] = {a2_113216, b_113217, Value(function(w21551, "", 1, {f3_113219}, 2)), rot_113218}; invoke(t281097, NM(463), SITE(186062), t281098, uint32_t(4)); }); });
}
// nilsnear 178071
Value w21612(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113412 = c[0]; 
return ({ const Value t281604[] = {Value(1.7), Value(0.0), Value(function(w21613, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(7133), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1861), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w21614, "live", 3, {}, 2)), Value(function(w21616, "over", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281604, uint32_t(4)); });
}
// live 178412
Value w21688(const Call& c) { Globals& G = *now_; (void)c;     Value p_113647 = c[0]; Value t_113648 = c[1]; Value q3_113649 = c[2]; 
Value u_113650 = ({ const Value t282132[] = {q3_113649, t_113648, Value(3.0), Value(1.4)}; call(G.since_5990, undefined, t282132, uint32_t(4)); }); Value b_113651 = ({ const Value t282133[] = {q3_113649, Value(1.2)}; call(G.pit2_5989, undefined, t282133, uint32_t(2)); });
(void)f6343(p_113647, TX(2545), 0.4, b_113651, 1.2, made(SHAPE(2931), {t_113648, TX(1269), listed({Value(0.32), Value((-0.4))}), TX(4761), TX(2), ({ const Value t282134 = q3_113649; ({ const Value t282135[] = {TX(2545), t_113648}; invoke(t282134, NM(2359), SITE(186542), t282135, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t282140 = (num(b_113651) - 0.05); f6343(p_113647, TX(2544), 1.72, Value(t282140), 1.16, made(SHAPE(2932), {t_113648, Value((-1.0)), TX(1269), listed({({ const Value t282136[] = {Value(0.06), Value(0.33), u_113650}; call(G.mix39_5944, undefined, t282136, uint32_t(3)); }), ({ const Value t282137[] = {Value((-0.6)), Value((-0.37)), u_113650}; call(G.mix39_5944, undefined, t282137, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4761), ({ const Value t282138 = q3_113649; ({ const Value t282139[] = {TX(2544), t_113648}; invoke(t282138, NM(2359), SITE(186543), t282139, uint32_t(2)); }); }), (less(u_113650, Value(0.6), 0) ? TX(2813) : TX(4612)), Value(1.2), TX(4733)})); });
double y_113652 = (num(b_113651) - 0.5);
(void)({ const Value t282141 = p_113647; ({ const Value t282142[] = {listed({listed({Value(0.8), Value(y_113652)}), listed({Value(1.32), Value((y_113652 - ((0.01 * (1.0 - num(u_113650))) * 3.0)))}), listed({Value(1.32), Value(((y_113652 + 0.05) - (0.03 * (1.0 - num(u_113650)))))}), listed({Value(0.8), Value((y_113652 + 0.05))})}), ({ const Value t282143 = p_113647; ({ const Value t282144[] = {Value(0.0), Value(y_113652), Value(0.0), Value((y_113652 + 0.05)), listed({Value(0.0), TX(4246)}), listed({Value(0.5), TX(4801)}), listed({Value(1.0), TX(4246)})}; invoke(t282143, NM(271), SITE(186544), t282144, uint32_t(7)); }); }), G.INK22_5942, Value(0.004)}; invoke(t282141, NM(259), SITE(186545), t282142, uint32_t(4)); }); });
for (Walk t282145(listed({Value(0.92), Value(1.2)})); t282145.next();) { Value a2_113653 = t282145.now();
(void)({ const Value t282146 = p_113647; ({ const Value t282147[] = {a2_113653, Value((y_113652 + 0.024)), Value(0.012), TX(4561), Value(0.0)}; invoke(t282146, NM(150), SITE(186546), t282147, uint32_t(5)); }); });
}
(void)({ double t282148 = (num(b_113651) - 0.475); f6351(p_113647, TX(4761), Value(0.76), Value(t282148), Value(0.0), 1.2, made(SHAPE(1079), {TX(18267), Value(0.5)})); });
return undefined;
}
// close 178954
Value w21776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(187238)))) {
return undefined;
}
(void)({ const bool t282919 = false; set(self, NM(81), Value(t282919), SITE(187239)); t282919; });
(void)({ Value t282921; t282921 = ({ const Value t282922 = get(get(self, NM(3637), SITE(187240)), NM(1051), SITE(187241)); if (t282922.none()) goto L282920; invoke(t282922, NM(4088), SITE(187242), nullptr, uint32_t(0)); }); L282920: t282921; });
(void)({ Value t282924; t282924 = ({ const Value t282925 = get(get(self, NM(3637), SITE(187243)), NM(2237), SITE(187244)); if (t282925.none()) goto L282923; invoke(t282925, NM(1088), SITE(187245), nullptr, uint32_t(0)); }); L282923: t282924; });
(void)({ const Value t282926 = get(get(self, NM(355), SITE(187246)), NM(18), SITE(187247)); ({ const Value t282927[] = {TX(62)}; invoke(t282926, NM(2446), SITE(187248), t282927, uint32_t(1)); }); });
(void)({ const Value t282928 = get(self, NM(84), SITE(187249)); invoke(t282928, NM(2446), SITE(187250), nullptr, uint32_t(0)); });
(void)({ Value t282930; t282930 = ({ const Value t282931 = get(self, NM(3637), SITE(187251)); const Value t282932 = get(t282931, NM(2348), SITE(187252)); if (t282932.none()) goto L282929; ({ const Value t282933[] = {get(self, NM(2411), SITE(187253))}; call(t282932, t282931, t282933, uint32_t(1)); }); }); L282929: t282930; });
return undefined;
}
// low8 179033
Value w21791(const Call& c) { (void)c;     Value v_113913 = c[0]; 
return (less(v_113913, Value(15.0), 0) ? TX(2830) : (less(v_113913, Value(38.0), 0) ? TX(230) : TX(2)));
}
// lands 179118
Value w21811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_113937 = get(G.Runs_5355, NM(581), SITE(187425));
if (truthy(r_113937)) {
(void)({ const Value t283117[] = {get(r_113937, NM(1049), SITE(187426)), get(r_113937, NM(79), SITE(187427))}; call(G.useLands_5251, undefined, t283117, uint32_t(2)); });
}
return undefined;
}
// save 179122
Value w21812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283118 = get(get(self, NM(3637), SITE(187428)), NM(1557), SITE(187429)); ({ const Value t283119[] = {TX(4882), get(self, NM(78), SITE(187430))}; invoke(t283118, NM(206), SITE(187431), t283119, uint32_t(2)); }); });
return undefined;
}
// play 179212
Value w21823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_113960 = ({ Value t283243; t283243 = ({ const Value t283244 = get(self, NM(531), SITE(187557)); if (t283244.none()) goto L283242; invoke(t283244, NM(277), SITE(187558), nullptr, uint32_t(0)); }); L283242: t283243; });
if (!truthy(({ Value t283246; t283246 = ({ const Value t283247 = get(self, NM(531), SITE(187559)); if (t283247.none()) goto L283245; lengthOf(t283247, SITE(187560)); }); L283245: t283246; }))) {
(void)({ const Value t283248 = null; set(self, NM(531), t283248, SITE(187561)); t283248; });
}
if (truthy(({ const Value t283249 = f3_113960; !truthy(t283249) ? t283249 : Value(!truthy(get(get(self, NM(355), SITE(187562)), NM(1096), SITE(187563)))); }))) {
(void)({ const Value t283250 = get(self, NM(543), SITE(187564)); ({ const Value t283251[] = {f3_113960, Value(function(w21824, "", 0, {self}, 2))}; invoke(t283250, NM(404), SITE(187565), t283251, uint32_t(2)); }); });
}
return undefined;
}
// side7 179579
Value w21920(const Call& c) { Globals& G = *now_; (void)c;   const Value r_114161 = c.fn->held_()[0];  const Value t284117 = c[0]; needObject(t284117); Value i_114168 = get(t284117, NM(148), SITE(188521)); Value coat3_114169 = get(t284117, NM(1163), SITE(188522)); Value by3_114170 = get(t284117, NM(1545), SITE(188523)); Value name_114171 = c[1]; Value dial_114172 = c[2]; Value wait_114173 = c[3]; Value note2_114174 = c[4]; 
return glue({TX(14506), ({ const Value t284118[] = {made(SHAPE(2965), {i_114168, coat3_114169, by3_114170})}; call(G.pic3_6011, undefined, t284118, uint32_t(1)); }), TX(56), ({ const Value t284119[] = {name_114171}; call(G.h3_6018, undefined, t284119, uint32_t(1)); }), TX(14508), ({ const Value t284120[] = {note2_114174}; call(G.h3_6018, undefined, t284120, uint32_t(1)); }), TX(58), (truthy(({ const Value t284123 = dial_114172; !truthy(t284123) ? t284123 : get(r_114161, NM(2133), SITE(188525)); })) ? glue({TX(18485), ({ const Value t284121 = dial_114172; ({ const Value t284122[] = {Value(2.0)}; invoke(t284121, NM(201), SITE(188524), t284122, uint32_t(1)); }); }), TX(18486)}) : TX(2)), TX(17277), ({ const Value t284124[] = {wait_114173}; call(G.h3_6018, undefined, t284124, uint32_t(1)); }), TX(18487)});
}
// ended 180461
Value w22056(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6058, NM(353), SITE(189427)), TX(39)) && equal(get(G.S36_6058, NM(1161), SITE(189428)), TX(39))) && !!truthy(({ Value t285088; t285088 = ({ const Value t285089 = get(G.S36_6058, NM(367), SITE(189429)); if (t285089.none()) goto L285087; get(t285089, NM(360), SITE(189430)); }); L285087: t285088; }))));
}
// slide4 180657
Value f22073(bool v_114459, Box* gone2_114457, Value el2_114450, Value out10_114453) { 
(void)(gone2_114457->v = Value(v_114459));
(void)({ const Value t285220 = get(el2_114450, NM(18), SITE(189551)); ({ const Value t285221[] = {TX(65), Value(!v_114459)}; invoke(t285220, NM(19), SITE(189552), t285221, uint32_t(2)); }); });
(void)({ const Value t285222[] = {Value(v_114459)}; call(out10_114453, undefined, t285222, uint32_t(1)); });
return undefined;
}
// function 181455
Value w22202(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6243, undefined, nullptr, uint32_t(0));
(void)({ const Value t285836[] = {({ const Value t285839 = ({ Value t285837 = G.BOXES4_6248; element(t285837, get(call(G.ruled2_6135, undefined, nullptr, uint32_t(0)), NM(84), SITE(190192))); }); truthy(t285839) ? t285839 : ({ Value t285838 = G.AUTOS_6249; element(t285838, get(call(G.ruled2_6135, undefined, nullptr, uint32_t(0)), NM(1412), SITE(190193))); }); })}; call(G.spellOut_6250, undefined, t285836, uint32_t(1)); });
return undefined;
}
// function 181523
Value w22204(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285841 = get(G.S36_6058, NM(1075), SITE(190195)); !truthy(t285841) ? t285841 : f6419(); });
}
// spec 182311
Value w22395(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6058, NM(1075), SITE(191157));
}
// function 182571
Value w22482(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6244, undefined, nullptr, uint32_t(0));
}
// below5 182765
Value w22511(const Call& c) { Globals& G = *now_; (void)c;     Value t_114924 = c[0]; Value am_114925 = c[1]; 
return (truthy(am_114925) ? (less(get(t_114924, NM(38), SITE(191423)), Value(0.0), 1) ? TX(18) : TX(17)) : (less(get(t_114924, NM(38), SITE(191426)), Value(1.0), 1) ? Value(toStr(Value((num(get(t_114924, NM(38), SITE(191424))) - 1.0)))) : (truthy(({ const bool t287372 = equal(get(t_114924, NM(38), SITE(191425)), Value(1.0)); t287372 ? Value(t287372) : ({ const Value t287371[] = {t_114924}; call(G.noBack_6212, undefined, t287371, uint32_t(1)); }); })) ? TX(18) : TX(17))));
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w16, "roadshape.js:64 function"},
{(const void*)f65, "flow.js:16 gust"},
{(const void*)w66, "flow.js:16 function"},
{(const void*)f88, "shadows.js:44 carLies"},
{(const void*)w166, "germanykit.js:32 shine"},
{(const void*)f437, "road.js:173 find2"}, {(const void*)w437, "road.js:173 find2"},
{(const void*)f541, "bodylight.js:54 pic4"},
{(const void*)f542, "bodylight.js:60 tube"},
{(const void*)f565, "carart.js:1182 f3"},
{(const void*)f659, "carart.js:1412 ring7"},
{(const void*)w686, "carart.js:1479 function"},
{(const void*)f720, "roadcars.js:118 paintwork"},
{(const void*)f753, "massif.js:22 y"},
{(const void*)w803, "figure.js:205 pouch"},
{(const void*)w832, "figure.js:211 umbrella"},
{(const void*)w1115, "restplace.js:41 function"},
{(const void*)w1210, "stationlocal.js:81 function"},
{(const void*)g1310, "stationlocal.js:141 function"}, {(const void*)w1310, "stationlocal.js:141 function"},
{(const void*)g1315, "stationlocal.js:144 function"}, {(const void*)w1315, "stationlocal.js:144 function"},
{(const void*)w1320, "stationlocal.js:149 function"},
{(const void*)w1387, "stationwild.js:24 function"},
{(const void*)f1502, "stationrest.js:14 back5"}, {(const void*)w1502, "stationrest.js:14 back5"},
{(const void*)w1620, "stationmoonrest.js:40 function"},
{(const void*)g1716, "stationmoon.js:35 function"}, {(const void*)w1716, "stationmoon.js:35 function"},
{(const void*)w1794, "cloudpaint.js:30 function"},
{(const void*)f1837, "weather.js:56 filled"},
{(const void*)w1868, "shopwrecks.js:25 function"},
{(const void*)w1940, "roadpaint.js:18 function"},
{(const void*)f1960, "roadpaint.js:47 dirt"},
{(const void*)f1962, "roadpaint.js:48 e1"}, {(const void*)w1962, "roadpaint.js:48 e1"},
{(const void*)f1999, "roadpaint.js:75 done2"},
{(const void*)w2006, "roadpaint.js:78 function"},
{(const void*)f2098, "roadview.js:276 ocean"},
{(const void*)f2219, "roadview.js:526 box_"}, {(const void*)w2219, "roadview.js:526 box_"},
{(const void*)f2228, "roadview.js:557 sunk"},
{(const void*)f2290, "roadview.js:686 outdoors"},
{(const void*)w2292, "roadview.js:687 function"},
{(const void*)w2395, "roadview.js:215 function"},
{(const void*)w2535, "alpsland.js:78 function"},
{(const void*)w2621, "nevadaland.js:55 function"},
{(const void*)w2783, "africaview.js:91 X"},
{(const void*)f2857, "asiaview.js:93 at15"},
{(const void*)w2933, "asiaplaces.js:33 function"},
{(const void*)w2979, "asiaplaces.js:135 function"},
{(const void*)f3057, "floridaview.js:107 r"},
{(const void*)w3121, "floridaplaces.js:104 function"},
{(const void*)w3158, "moonlock.js:48 function"},
{(const void*)f3174, "moonstamp.js:36 stamp"},
{(const void*)f3294, "mooncity.js:140 flood"}, {(const void*)w3294, "mooncity.js:140 flood"},
{(const void*)f3373, "mooncity.js:234 add10"},
{(const void*)w3420, "moonlockview.js:57 tint"},
{(const void*)f3510, "dreamview.js:170 mat5"}, {(const void*)w3510, "dreamview.js:170 mat5"},
{(const void*)w3579, "japantokyo.js:58 function"},
{(const void*)f3686, "japantokyo.js:232 frontsCity"}, {(const void*)w3686, "japantokyo.js:232 frontsCity"},
{(const void*)f3690, "japantokyo.js:235 either3"},
{(const void*)f3692, "japantowns.js:15 temple"},
{(const void*)f3697, "japantowns.js:22 gate2"},
{(const void*)w3833, "coarse.js:82 function"},
{(const void*)f3900, "bridges.js:41 stream4"},
{(const void*)w3965, "earth.js:82 function"},
{(const void*)w3987, "earth.js:91 function"},
{(const void*)w4051, "gallery.js:17 function"},
{(const void*)f4158, "sites.js:323 plate6"},
{(const void*)f4225, "stakes.js:11 P16"},
{(const void*)w4235, "stop.js:23 function"},
{(const void*)f4313, "form3.js:144 bb"}, {(const void*)w4313, "form3.js:144 bb"},
{(const void*)f4415, "houses.js:15 settle"},
{(const void*)f4422, "houses.js:22 slope2"},
{(const void*)w4491, "storypeople.js:35 function"},
{(const void*)f4593, "lines.js:20 lines2"},
{(const void*)f4697, "skin.js:30 big4"},
{(const void*)w4750, "solid.js:37 function"},
{(const void*)w4885, "solid.js:143 function"},
{(const void*)f4969, "tells.js:9 burn"},
{(const void*)w5035, "rear.js:61 function"},
{(const void*)w5046, "sides.js:11 clip"},
{(const void*)f5098, "carbook.js:18 at15"},
{(const void*)f5100, "order.js:9 order2"},
{(const void*)w5148, "radio.js:24 function"},
{(const void*)w5337, "career.js:179 function"},
{(const void*)w5372, "career.js:360 function"},
{(const void*)w5474, "career.js:747 function"},
{(const void*)w5496, "career.js:837 function"},
{(const void*)w5540, "career.js:923 function"},
{(const void*)f5575, "career.js:1057 d"},
{(const void*)w5579, "shopcal.js:9 function"},
{(const void*)f5781, "shopollie.js:139 box9"},
{(const void*)w5834, "shopdrive.js:49 function"},
{(const void*)w5845, "shophome.js:48 function"},
{(const void*)w5894, "shophome.js:70 function"},
{(const void*)w5914, "shopshed.js:17 function"},
{(const void*)w5932, "shopshed.js:123 function"},
{(const void*)w6114, "shoppaint.js:56 room5"},
{(const void*)w6130, "shopacts.js:31 function"},
{(const void*)f6206, "shopacts.js:156 swapBelow"},
{(const void*)w6233, "shopvoice.js:30 function"},
{(const void*)w6270, "shopdeal.js:100 function"},
{(const void*)w6371, "main.js:37 function"},
{(const void*)f6375, "main.js:58 applyCar"}, {(const void*)w6375, "main.js:58 applyCar"},
{(const void*)f6466, "shim.js:2 no"}, {(const void*)w6466, "shim.js:2 no"},
{(const void*)w6531, "draw.js:101 label"},
{(const void*)w6623, "draw.js:272 function"},
{(const void*)w6754, "dials2.js:186 max"},
{(const void*)f6801, "dials2.js:310 tape2"},
{(const void*)w6883, "dials.js:38 hear"},
{(const void*)w6934, "dials.js:128 bright"},
{(const void*)w6947, "dials.js:142 box"},
{(const void*)w6961, "dials.js:151 fuel"},
{(const void*)w7025, "dials.js:313 live"},
{(const void*)w7104, "dials.js:427 pos"},
{(const void*)w7151, "dials.js:528 draw"},
{(const void*)w7289, "clocks.js:270 tint"},
{(const void*)w7399, "roadshape.js:18 zOf"},
{(const void*)w7431, "motion.js:92 pools"},
{(const void*)w7501, "townfolk.js:29 placeNear"},
{(const void*)w7508, "flow.js:22 turn"},
{(const void*)w7620, "germanyview.js:6 lines"},
{(const void*)w7771, "pumproofs.js:24 florida"},
{(const void*)w7951, "alpsview.js:143 langlauf"},
{(const void*)w7976, "alpsview.js:167 snowblower"},
{(const void*)f8064, "germanysights.js:161 merlons"},
{(const void*)w8096, "germanyland.js:42 terrace"},
{(const void*)w8301, "roadlean.js:34 walk"},
{(const void*)w8356, "bodylight.js:11 blur"},
{(const void*)w8471, "roadfine.js:4 of"},
{(const void*)w8524, "roadhorn.js:43 mind"},
{(const void*)w8618, "roadclose.js:50 function"},
{(const void*)w8712, "roadhand.js:42 near"},
{(const void*)w8737, "roadhand.js:136 function"},
{(const void*)w8781, "traffic.js:52 fits"},
{(const void*)w8808, "traffic.js:120 function"},
{(const void*)w8884, "figure.js:57 twist"},
{(const void*)w8899, "figure.js:72 ohno"},
{(const void*)w8914, "figure.js:87 fill"},
{(const void*)w8938, "figure.js:111 juggle"},
{(const void*)w8989, "fauna.js:122 build2"},
{(const void*)w9304, "stationrest.js:28 meal"},
{(const void*)g9341, "stationplays.js:86 function"}, {(const void*)w9341, "stationplays.js:86 function"},
{(const void*)g9419, "stationplays.js:132 function"}, {(const void*)w9419, "stationplays.js:132 function"},
{(const void*)w9453, "stationlife.js:72 place"},
{(const void*)w9582, "stationlife.js:220 function"},
{(const void*)w9663, "stationlife.js:267 saucer"},
{(const void*)w9692, "africabeasts.js:78 ready3"},
{(const void*)f9706, "roadherd.js:22 h4"},
{(const void*)w9755, "shopthings.js:1 clamp"},
{(const void*)w9781, "shopthings.js:1 pan"},
{(const void*)w9907, "roadage.js:172 bumps"},
{(const void*)w9955, "cloudpaint.js:157 fog"},
{(const void*)w10175, "weatherview.js:83 function"},
{(const void*)w10177, "weatherview.js:84 function"},
{(const void*)w10246, "shopthings.js:49 boxstand"},
{(const void*)w10327, "shopwrecks.js:8 bolts"},
{(const void*)w10360, "shopwrecks.js:101 ridge2"},
{(const void*)w10409, "roadpaint.js:6 clamp11"},
{(const void*)w10436, "light.js:33 function"},
{(const void*)w10720, "alpsregions.js:5 warm5"},
{(const void*)w10814, "alps.js:45 function"},
{(const void*)w10854, "nevadaview.js:25 function"},
{(const void*)w10909, "nevadaview.js:213 function"},
{(const void*)w10975, "nevadaview.js:295 shoetree"},
{(const void*)w10999, "nevadaland.js:4 reservoir"},
{(const void*)w11022, "nevadaland.js:26 stem"},
{(const void*)w11093, "nevadaregions.js:47 function"},
{(const void*)w11105, "nevadacanyon.js:28 BANK4"},
{(const void*)w11117, "nevadathird.js:26 species"},
{(const void*)w11139, "nevadasights.js:21 liner"},
{(const void*)w11194, "nevadasights.js:79 function"},
{(const void*)w11196, "nevadasights.js:81 function"},
{(const void*)w11295, "nevadalittles.js:24 rockOf"},
{(const void*)w11310, "nevadalittles.js:50 ropeteam"},
{(const void*)w11406, "nevadalittles.js:166 roping"},
{(const void*)w11437, "nevadacity.js:13 down"},
{(const void*)w11617, "africalittles.js:41 function"},
{(const void*)w11626, "africalittles.js:46 function"},
{(const void*)w11655, "africalittles.js:68 function"},
{(const void*)w11845, "africamarket.js:25 goats"},
{(const void*)w11900, "asiaview.js:15 box"},
{(const void*)w12020, "asiaview.js:307 function"},
{(const void*)f12145, "asiaplaces.js:199 step4"},
{(const void*)w12207, "africaplaces.js:24 lakes"},
{(const void*)w12243, "africaplaces.js:146 function"},
{(const void*)w12425, "asiabazaar.js:40 function"},
{(const void*)w12490, "asia.js:58 ground"},
{(const void*)w12551, "floridaview.js:114 function"},
{(const void*)w12607, "floridaview.js:202 roadboards"},
{(const void*)w12659, "floridaview.js:261 mailbox"},
{(const void*)w12687, "floridaview.js:293 function"},
{(const void*)w12711, "floridaplaces.js:11 quay2"},
{(const void*)w12912, "floridacity.js:48 yachtrow"},
{(const void*)w12950, "florida.js:64 species"},
{(const void*)w12952, "florida.js:65 function"},
{(const void*)w12962, "florida.js:81 function"},
{(const void*)w13025, "moonplace.js:44 domesNear"},
{(const void*)w13075, "moonstamp.js:78 crystal"},
{(const void*)w13104, "moontown.js:44 function"},
{(const void*)w13244, "mooncity.js:242 a"},
{(const void*)w13245, "mooncity.js:242 b"},
{(const void*)w13299, "moonlockview.js:118 paint"},
{(const void*)w13388, "dreamview.js:95 matOf"},
{(const void*)w13462, "japankit.js:9 JF"},
{(const void*)w13500, "japankit.js:55 function"},
{(const void*)w13521, "japankit.js:96 function"},
{(const void*)w13643, "japanplaces.js:30 sobaya"},
{(const void*)w13815, "japanlittles.js:116 fireworks"},
{(const void*)w13828, "japanlittles.js:128 sospost"},
{(const void*)w13993, "stamps.js:57 function"},
{(const void*)w14005, "coarse.js:8 rowOf2"},
{(const void*)w14116, "gallery.js:6 roofed"},
{(const void*)w14207, "sites.js:49 trolley"},
{(const void*)w14219, "sites.js:65 speakers"},
{(const void*)w14228, "sites.js:74 seat"},
{(const void*)w14359, "canyon.js:9 toFro2"},
{(const void*)w14405, "close.js:19 function"},
{(const void*)f14410, "close.js:23 free4"},
{(const void*)f14416, "close.js:28 add10"},
{(const void*)w14427, "moon.js:21 constructor"},
{(const void*)f14515, "moon.js:111 r0"}, {(const void*)w14515, "moon.js:111 r0"},
{(const void*)w14518, "moon.js:112 function"},
{(const void*)f14530, "moon.js:117 Q6"},
{(const void*)w14694, "moon.js:240 function"},
{(const void*)w14713, "form3.js:71 middle2"},
{(const void*)w14941, "scene.js:179 function"},
{(const void*)w14958, "scene.js:187 function"},
{(const void*)w14985, "scene.js:206 function"},
{(const void*)f15044, "scene.js:266 g"},
{(const void*)f15078, "scene.js:293 e"},
{(const void*)w15151, "scene.js:393 legs"},
{(const void*)w15227, "pen.js:14 nums2"},
{(const void*)w15514, "traffic.js:466 back"},
{(const void*)w15520, "traffic.js:469 first"},
{(const void*)w15661, "eight.js:4 pts2"},
{(const void*)w15816, "young.js:485 draw"},
{(const void*)w15828, "young.js:595 draw"},
{(const void*)w15850, "street.js:3 cut2"},
{(const void*)w15856, "street.js:7 box7"},
{(const void*)w15871, "street.js:110 rear"},
{(const void*)w15902, "street.js:410 dash"},
{(const void*)w15985, "icons.js:565 dash"},
{(const void*)w16082, "cars2.js:189 bonnet"},
{(const void*)w16122, "groupc.js:75 draw"},
{(const void*)w16147, "hoods.js:22 slits"},
{(const void*)f16228, "out.js:17 key7"},
{(const void*)w16247, "out.js:29 function"},
{(const void*)w16299, "maker.js:31 function"},
{(const void*)w16333, "rules.js:38 function"},
{(const void*)w16355, "herd.js:16 function"},
{(const void*)w16390, "moonview.js:52 tunnel"},
{(const void*)w16423, "folk.js:27 draw"},
{(const void*)w16471, "others.js:37 place"},
{(const void*)w16475, "others.js:43 function"},
{(const void*)w16507, "fall.js:37 function"},
{(const void*)w16688, "room.js:62 post"},
{(const void*)w16805, "cab.js:28 function"},
{(const void*)w16807, "cab.js:35 seatOf"},
{(const void*)f16873, "scene.js:87 m3"},
{(const void*)w16950, "scene.js:319 boxGoes"},
{(const void*)w17111, "ride.js:20 full"},
{(const void*)w17143, "strip.js:13 constructor"},
{(const void*)w17144, "strip.js:13 X"},
{(const void*)w17153, "strip.js:23 function"},
{(const void*)w17219, "profile.js:11 function"},
{(const void*)w17220, "profile.js:12 now"},
{(const void*)w17269, "garage.js:64 function"},
{(const void*)w17459, "surroundlife.js:56 function"},
{(const void*)w17646, "surround.js:43 function"},
{(const void*)w17790, "surround.js:186 sun_"},
{(const void*)w17817, "surround.js:228 function"},
{(const void*)w17832, "surround.js:246 function"},
{(const void*)w18097, "announcer.js:113 function"},
{(const void*)w18104, "announcer.js:117 function"},
{(const void*)w18115, "stage.js:5 any"},
{(const void*)f18146, "stage.js:83 foot8"}, {(const void*)w18146, "stage.js:83 foot8"},
{(const void*)w18191, "venue.js:16 step"},
{(const void*)w18215, "venue.js:54 at"},
{(const void*)w18423, "tour.js:166 wear"},
{(const void*)w18482, "tour.js:256 function"},
{(const void*)w18506, "jpg.js:50 step"},
{(const void*)f18557, "hello.js:73 X"},
{(const void*)w18584, "pad.js:39 poll"},
{(const void*)w18593, "pad.js:48 function"},
{(const void*)w18652, "story.js:74 tease"},
{(const void*)w18668, "story.js:101 lines"},
{(const void*)w18784, "story.js:306 act"},
{(const void*)w18950, "career.js:128 ollieDoes"},
{(const void*)w19059, "career.js:406 function"},
{(const void*)w19161, "career.js:502 text"},
{(const void*)w19171, "career.js:544 stop"},
{(const void*)w19209, "career.js:569 look"},
{(const void*)w19226, "career.js:588 loan"},
{(const void*)w19243, "career.js:602 function"},
{(const void*)w19288, "career.js:662 skyAt"},
{(const void*)w19325, "career.js:895 renamed"},
{(const void*)w19351, "career.js:957 function"},
{(const void*)w19368, "career.js:967 function"},
{(const void*)w19439, "career.js:1020 function"},
{(const void*)w19532, "careerrun.js:61 feel"},
{(const void*)w19544, "careerrun.js:85 function"},
{(const void*)w19565, "shoprudy.js:1 HIGH"},
{(const void*)w19594, "shoprudy.js:66 function"},
{(const void*)w19610, "shoprudy.js:71 function"},
{(const void*)w19791, "shopollie.js:102 function"},
{(const void*)w19797, "shopollie.js:104 function"},
{(const void*)w19846, "shopollie.js:177 function"},
{(const void*)w20009, "shophome.js:37 helmet"},
{(const void*)w20012, "shophome.js:39 function"},
{(const void*)w20098, "shophome.js:139 function"},
{(const void*)w20131, "shopshed.js:45 function"},
{(const void*)w20282, "shoplines.js:37 function"},
{(const void*)w20367, "shoplife.js:42 function"},
{(const void*)w20395, "shoplife.js:52 function"},
{(const void*)w20430, "shopvoice.js:51 has"},
{(const void*)w20496, "shop.js:24 save"},
{(const void*)w20563, "shop.js:92 function"},
{(const void*)w20641, "shopdeal.js:6 S24"},
{(const void*)w20663, "shopdeal.js:48 function"},
{(const void*)w20742, "shopfilm.js:37 function"},
{(const void*)w20812, "firstplaces.js:103 spots"},
{(const void*)w20877, "firstevening.js:46 taken"},
{(const void*)w20942, "firstevening.js:172 heap"},
{(const void*)w20997, "tin.js:51 function"},
{(const void*)w21049, "lastweek.js:30 function"},
{(const void*)w21102, "weekcard.js:40 boy"},
{(const void*)w21122, "weekcard.js:73 over"},
{(const void*)w21201, "weekcard.js:133 live"},
{(const void*)w21224, "weekcard.js:147 function"},
{(const void*)w21237, "weekcard.js:156 back"},
{(const void*)w21315, "weekcard.js:214 function"},
{(const void*)w21361, "storyart.js:57 function"},
{(const void*)w21387, "storyart.js:79 live"},
{(const void*)w21392, "storyart.js:84 function"},
{(const void*)w21447, "storyart.js:110 live"},
{(const void*)w21454, "storyart.js:115 function"},
{(const void*)w21458, "storyart.js:118 back"},
{(const void*)w21481, "storyart.js:127 village"},
{(const void*)w21487, "storyart.js:131 home"},
{(const void*)w21494, "storyart.js:132 linenight"},
{(const void*)w21528, "storyart.js:145 function"},
{(const void*)w21550, "storyart.js:167 slipOf"},
{(const void*)w21612, "storyart.js:194 nilsnear"},
{(const void*)w21688, "storyart.js:218 live"},
{(const void*)w21776, "storyview.js:67 close"},
{(const void*)w21791, "careerview.js:65 low8"},
{(const void*)w21811, "careerview.js:77 lands"},
{(const void*)w21812, "careerview.js:78 save"},
{(const void*)w21823, "careerview.js:101 play"},
{(const void*)w21920, "careerview.js:208 side7"},
{(const void*)w22056, "main.js:171 ended"},
{(const void*)f22073, "main.js:223 slide4"},
{(const void*)w22202, "main.js:330 function"},
{(const void*)w22204, "main.js:340 function"},
{(const void*)w22395, "main.js:515 spec"},
{(const void*)w22482, "main.js:552 function"},
{(const void*)w22511, "main.js:578 below5"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
