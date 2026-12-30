#include "game.hpp"
// stretches 8522
Value f9(Value land_7086, Value R3_7087, Value road6_7088, Value seed2_7089, Value id_7090, Value L3_7091, Value items_7092) { Globals& G = *now_; 
Value first3_7093 = ({ const Value t116[] = {land_7086, R3_7087, road6_7088}; call(G.usual_249, undefined, t116, uint32_t(3)); }); Value out10_7094 = listed({made(SHAPE(0), {Value(0.0), first3_7093})}); Value q2_7095 = ({ const Value t120 = ({ const Value t117 = global(NM(50), SITE(81)); ({ const Value t118[] = {({ const Value t119[] = {land_7086, R3_7087, road6_7088}; call(G.wantOf_248, undefined, t119, uint32_t(3)); })}; invoke(t117, NM(51), SITE(82), t118, uint32_t(1)); }); }); ({ const Value t121[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t120, NM(52), SITE(83), t121, uint32_t(1)); }); }); Value cell3_7096 = element(G.CELL_242, road6_7088);
if (((!truthy(lengthOf(q2_7095, SITE(84))) || !truthy(cell3_7096)) || less(L3_7091, Value(5000.0), 0))) {
return out10_7094;
}

{ Box* k_7105 = box(Value(0.0));
for (bool t122 = false;; t122 = true) { if (t122) { k_7105 = box(k_7105->v); (k_7105->v = Value((num(k_7105->v) + 1.0)));
 } if (!({ double t123 = (num(add(k_7105->v, Value(0.5))) * num(cell3_7096)); (t123 < (num(L3_7091) - 1500.0)); })) break;
{

Value u_7107 = f14(Value(0.0), seed2_7089, id_7090, k_7105); Value what_7108 = null;
for (Walk t124(q2_7095); t124.next();) { const Value t125 = listOf(t124.now()); Value name_7112 = element(t125, 0.0); Value p_7113 = element(t125, 1.0);
if (less((u_7107 = Value(({ Value t126 = u_7107; (num(t126) - (num(p_7113) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7108 = name_7112);
break;
}
}
}
if (!truthy(what_7108)) {
continue;
}
double from3_7109 = Jmax(1400.0, ({ double t127 = ((num(k_7105->v) * num(cell3_7096)) + 300.0); (t127 + (900.0 * num(f14(Value(1.0), seed2_7089, id_7090, k_7105)))); })); double to_7110 = ({ double t129 = (num(L3_7091) - 1400.0); Jmin(t129, ({ double t128 = (num(k_7105->v) * num(cell3_7096)); (t128 + (num(cell3_7096) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7089, id_7090, k_7105)))))); })); });
if (((to_7110 - from3_7109) < 1500.0)) {
continue;
}
if (equal(what_7108, TX(23))) {
{
Value x_7114 = Value(from3_7109); bool side7_7115 = less(f14(Value(3.0), seed2_7089, id_7090, k_7105), Value(0.5), 0);
Value l_7116 = Value(array());
while (less(x_7114, Value((to_7110 - 900.0)), 0)) {
{
double e_7117 = Jmin(to_7110, num(({ Value t130 = add(x_7114, Value(1500.0)); add(t130, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7116, SITE(85))), seed2_7089, id_7090, k_7105))))); })));
(void)({ const Value t131 = l_7116; ({ const Value t132[] = {listed({x_7114, Value((((to_7110 - e_7117) < 900.0) ? to_7110 : e_7117)), (side7_7115 ? TX(23) : TX(24))})}; invoke(t131, NM(2), SITE(86), t132, uint32_t(1)); }); });
(void)(side7_7115 = !side7_7115);
(void)(x_7114 = element(({ const Value t133 = l_7116; ({ const Value t134[] = {Value((-1.0))}; invoke(t133, NM(53), SITE(87), t134, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t135(l_7116); t135.next();) { const Value t136 = listOf(t135.now()); Value a2_7118 = element(t136, 0.0); Value b_7119 = element(t136, 1.0); Value n3_7120 = element(t136, 2.0);
if (!f11(a2_7118, b_7119, true, items_7092)) {
{
(void)({ const double t137 = 0.0; set(l_7116, NM(54), Value(t137), SITE(88)); t137; });
break;
}
} else {
(void)({ n3_7120; undefined; });
}
}
for (Walk t138(l_7116); t138.next();) { const Value t139 = listOf(t138.now()); Value a2_7121 = element(t139, 0.0); Value n3_7122 = element(t139, 2.0);
(void)({ const Value t140 = out10_7094; ({ const Value t141[] = {made(SHAPE(0), {a2_7121, n3_7122})}; invoke(t140, NM(2), SITE(89), t141, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7116, SITE(90)))) {
(void)({ const Value t142 = out10_7094; ({ const Value t143[] = {made(SHAPE(0), {element(({ const Value t144 = l_7116; ({ const Value t145[] = {Value((-1.0))}; invoke(t144, NM(53), SITE(91), t145, uint32_t(1)); }); }), 1.0), first3_7093})}; invoke(t142, NM(2), SITE(92), t143, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7109), Value(to_7110), (!equal(what_7108, TX(25)) && !equal(what_7108, TX(26))), items_7092)) {
(void)({ const Value t146 = out10_7094; ({ const Value t147[] = {made(SHAPE(0), {Value(from3_7109), what_7108}), made(SHAPE(0), {Value(to_7110), first3_7093})}; invoke(t146, NM(2), SITE(93), t147, uint32_t(2)); }); });
}
}
}
} }
return out10_7094;
}
// gust 9509
Value f61(Value s2_7417, double n3_7418, double way3_7419, double seed2_7420, Value f3_7421) { Globals& G = *now_; 
{ Box* j_7422 = box(Value(0.0));
for (bool t557 = false;; t557 = true) { if (t557) { j_7422 = box(j_7422->v); (j_7422->v = Value((num(j_7422->v) + 1.0)));
 } if (!less(j_7422->v, Value(n3_7418), 0)) break;
{
double pace5_7423 = (0.72 + (0.56 * num(({ const Value t558[] = {Value(seed2_7420), j_7422->v, Value(1.0)}; call(G.hash_224, undefined, t558, uint32_t(3)); })))); Value p_7424 = ({ double t562 = ({ double t560 = (num(s2_7417) * pace5_7423); (t560 / (way3_7419 * (0.85 + (0.4 * num(({ const Value t559[] = {Value(seed2_7420), j_7422->v, Value(2.0)}; call(G.hash_224, undefined, t559, uint32_t(3)); })))))); }); add(Value(t562), ({ const Value t561[] = {Value(seed2_7420), j_7422->v, Value(3.0)}; call(G.hash_224, undefined, t561, uint32_t(3)); })); }); double k_7425 = std::floor(num(p_7424));
(void)({ const Value t563[] = {Value((num(p_7424) - k_7425)), Value(pace5_7423), Value(function(w62, "", 1, {Value(seed2_7420), Value(reinterpret_cast<uint64_t>(j_7422), 0), Value(k_7425)}, 2)), j_7422->v}; call(f3_7421, undefined, t563, uint32_t(4)); });
}
} }
return undefined;
}
// function 9634
Value w67(const Call& c) { (void)c;   const Value col_7450 = c.fn->held_()[0];  Value i_7460 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7450, i_7460)) / 8.0)) * 8.0))));
}
// plant 10241
Value w106(const Call& c) { (void)c;   Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_7786 = c.fn->held_()[1]; const Value out10_7787 = c.fn->held_()[2]; const Value X_7784 = c.fn->held_()[3]; const Value Y_7785 = c.fn->held_()[4];  Value c2_7807 = c[0]; Value a2_7808 = c[1]; Value b_7809 = c[2]; Value d_7810 = c[3]; Value e_7811 = c[4]; 
(void)(M7_7789->v = null);
Value p_7812 = f104(c2_7807, a2_7808, b_7809, M7_7789); Value q2_7813 = f104(c2_7807, d_7810, e_7811, M7_7789);
if ((!truthy(only2_7786) || equal(c2_7807, only2_7786))) {
(void)({ const Value t1046 = ({ const Value t1045 = out10_7787; Value t1044 = get(t1045, NM(219), SITE(711)); if (!truthy(t1044)) { t1044 = Value(array()); set(t1045, NM(219), t1044, SITE(712)); } t1044; }); ({ const Value t1047[] = {listed({({ const Value t1048[] = {element(p_7812, 0.0)}; call(X_7784, undefined, t1048, uint32_t(1)); }), ({ const Value t1049[] = {element(q2_7813, 0.0)}; call(X_7784, undefined, t1049, uint32_t(1)); }), ({ const Value t1050[] = {element(q2_7813, 1.0)}; call(Y_7785, undefined, t1050, uint32_t(1)); }), ({ const Value t1051[] = {element(p_7812, 1.0)}; call(Y_7785, undefined, t1051, uint32_t(1)); })})}; invoke(t1046, NM(2), SITE(713), t1047, uint32_t(1)); }); });
}
return undefined;
}
// function 10340
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_7889 = c[0]; Value y_7890 = c[1]; Value r_7891 = c[2]; Value s2_7892 = c[3]; Value t_7893 = c[4]; Value a2_7894 = c[5]; Value b_7895 = c[6]; Value q2_7896 = c[7]; 
double d_7897 = (num(b_7895) - num(a2_7894));
if (truthy(({ const Value t1158 = q2_7896; !truthy(t1158) ? t1158 : Value((d_7897 > 0.0)); }))) {
(void)(d_7897 = (d_7897 - (2.0 * M_PI)));
}
if ((!truthy(q2_7896) && (d_7897 < 0.0))) {
(void)(d_7897 = (d_7897 + (2.0 * M_PI)));
}
if ((std::fabs(d_7897) > (2.0 * M_PI))) {
(void)(d_7897 = (2.0 * M_PI));
}
double N8_7898 = Jmax(3.0, std::ceil((std::fabs(d_7897) / 0.5))); double ct_7899 = std::cos(num(t_7893)); double st4_7900 = std::sin(num(t_7893));
if (!truthy(cur_7791->v)) {
(void)({ const Value t1159 = subs_7790->v; ({ const Value t1160[] = {(cur_7791->v = Value(array()))}; invoke(t1159, NM(2), SITE(773), t1160, uint32_t(1)); }); });
}
{ double i_7901 = 0.0;
for (; (i_7901 <= N8_7898); (i_7901 = (i_7901 + 1.0))) {
{
Value e_7902 = add(a2_7894, Value((({ double t1162 = d_7897; (t1162 * i_7901); }) / N8_7898))); double u_7903 = (num(r_7891) * std::cos(num(e_7902))); double v_7904 = (num(s2_7892) * std::sin(num(e_7902)));
(void)({ double t1163 = (num(add(x_7889, Value((u_7903 * ct_7899)))) - (v_7904 * st4_7900)); f105(self, Value(t1163), add(add(y_7890, Value((u_7903 * st4_7900))), Value((v_7904 * ct_7899))), Value(1.0), cur_7791, subs_7790, M7_7789); });
}
} }
if ((less(r_7891, Value(0.0), 1) && (std::fabs(d_7897) > 6.2))) {
(void)({ const double t1164 = 1.0; set(cur_7791->v, NM(231), Value(t1164), SITE(774)); t1164; });
}
return undefined;
}
// function 17080
Value w289(const Call& c) { (void)c;     Value v_9341 = c[0]; 
return Value((num(v_9341) * 0.85));
}
// function 19008
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9822 = c.fn->held_()[0]; const Value sum5_9823 = c.fn->held_()[1]; const Value out10_9824 = c.fn->held_()[2]; Box* s2_9825 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9820 = c.fn->held_()[4];  const Value t5049 = listOf(c[0]); Value type_9830 = element(t5049, 0.0); Value i_9831 = c[1]; 
double L3_9832 = ({ double t5050 = (num(element(raw_9822, i_9831)) / num(sum5_9823)); (t5050 * G.J2_662); });
(void)({ const Value t5051 = out10_9824; ({ const Value t5052[] = {made(SHAPE(64), {type_9830, s2_9825->v, Value(L3_9832), i_9831, j_9820})}; invoke(t5051, NM(2), SITE(3182), t5052, uint32_t(1)); }); });
(void)(s2_9825->v = add(s2_9825->v, Value(L3_9832)));
return undefined;
}
// height 19425
Value f407(Value s2_9905, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_9906 = f405(s2_9905, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
return element(({ const Value t5152 = c2_9906; ({ const Value t5153[] = {Value((num(s2_9905) - num(get(c2_9906, NM(98), SITE(3258)))))}; invoke(t5152, NM(428), SITE(3259), t5153, uint32_t(1)); }); }), 0.0);
}
Value w407(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f407(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// steer 22092
Value f501(Value g_10532, Value S37_10533, Value Y_10534, Value dir_10535, double b_10536, Value dt_10537, double pull2_10538, Value a2_10539, Value two7_10540, Value trailer2_10541) { Globals& G = *now_; if (missing(pull2_10538)) pull2_10538 = 0.0; if (missing(a2_10539)) a2_10539 = Value(0.0); if (missing(two7_10540)) two7_10540 = Value(false); if (missing(trailer2_10541)) trailer2_10541 = null; 
double ds_10542 = ((num(S37_10533) - num(get(g_10532, NM(598), SITE(4353)))) * num(dir_10535)); double dy_10543 = ((num(Y_10534) - num(get(g_10532, NM(241), SITE(4354)))) * num(dir_10535));
if (!((std::fabs(ds_10542) < 8.0) && (std::fabs(dy_10543) < 1.6))) {
(void)({ const Value t6506 = global(NM(50), SITE(4355)); ({ const Value t6507[] = {g_10532, made(SHAPE(80), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6506, NM(427), SITE(4356), t6507, uint32_t(2)); }); });
} else {
if (less(dt_10537, Value(0.0), 1)) {
{
if ((ds_10542 >= 0.0)) {
(void)({ const Value t6510 = ({ const Value t6508[] = {Value(({ double t6509 = ((b_10536 * std::sin(num(get(g_10532, NM(599), SITE(4357))))) + dy_10543); std::atan2(t6509, ((b_10536 * std::cos(num(get(g_10532, NM(599), SITE(4358))))) + ds_10542)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6508, uint32_t(3)); }); set(g_10532, NM(599), t6510, SITE(4359)); t6510; });
} else {
(void)({ const Value t6511 = g_10532; const Value t6513 = get(t6511, NM(599), SITE(4360)); const double t6514 = (num(t6513) * std::exp((ds_10542 / 2.0))); set(t6511, NM(599), Value(t6514), SITE(4361)); t6514; });
}
Value vy_10544 = ({ const Value t6515[] = {Value((dy_10543 / num(dt_10537))), Value((-9.0)), Value(9.0)}; call(G.clamp4_220, undefined, t6515, uint32_t(3)); }); Value v2_10545 = ({ Value t6517 = get(g_10532, NM(602), SITE(4362)); add(t6517, Value(({ double t6516 = (num(vy_10544) - num(get(g_10532, NM(602), SITE(4363)))); (t6516 * Jmin(1.0, (num(dt_10537) * 12.0))); }))); });
(void)({ const Value t6518 = g_10532; const Value t6520 = get(t6518, NM(603), SITE(4364)); const Value t6521 = add(t6520, Value(({ double t6524 = ({ Value t6523 = ({ const Value t6522[] = {Value(((num(v2_10545) - num(get(g_10532, NM(602), SITE(4365)))) / num(dt_10537))), Value((-9.0)), Value(9.0)}; call(G.clamp4_220, undefined, t6522, uint32_t(3)); }); (num(t6523) - num(get(g_10532, NM(603), SITE(4366)))); }); (t6524 * Jmin(1.0, (num(dt_10537) * 10.0))); }))); set(t6518, NM(603), t6521, SITE(4367)); t6521; });
(void)({ const Value t6525 = v2_10545; set(g_10532, NM(602), t6525, SITE(4368)); t6525; });
Value side7_10546 = ({ Value t6527 = get(g_10532, NM(603), SITE(4369)); add(t6527, ({ const Value t6526[] = {Value(pull2_10538), Value((-8.0)), Value(8.0)}; call(G.clamp4_220, undefined, t6526, uint32_t(3)); })); });
(void)({ const Value t6528 = g_10532; const Value t6530 = get(t6528, NM(543), SITE(4370)); const Value t6531 = add(t6530, Value(({ double t6535 = ({ Value t6534 = (truthy(two7_10540) ? Value((-num(({ const Value t6532[] = {Value(std::atan((num(side7_10546) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6532, uint32_t(3)); })))) : ({ const Value t6533[] = {Value((num(side7_10546) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_220, undefined, t6533, uint32_t(3)); })); (num(t6534) - num(get(g_10532, NM(543), SITE(4371)))); }); (t6535 * Jmin(1.0, (num(dt_10537) * (truthy(two7_10540) ? 9.0 : 7.0)))); }))); set(t6528, NM(543), t6531, SITE(4372)); t6531; });
(void)({ const Value t6536 = g_10532; const Value t6538 = get(t6536, NM(601), SITE(4373)); const Value t6539 = add(t6538, Value(({ double t6543 = ({ double t6542 = ({ Value t6541 = ({ const Value t6540[] = {Value((num(a2_10539) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_220, undefined, t6540, uint32_t(3)); }); (num(t6541) * (truthy(two7_10540) ? 0.6 : 1.0)); }); (t6542 - num(get(g_10532, NM(601), SITE(4374)))); }); (t6543 * Jmin(1.0, (num(dt_10537) * 6.0))); }))); set(t6536, NM(601), t6539, SITE(4375)); t6539; });
if (truthy(trailer2_10541)) {
{
double h4_10547 = Jmax(1.0, (b_10536 * 1.8)); double L3_10548 = (num(get(trailer2_10541, NM(58), SITE(4376))) * 0.75); double y12_10549 = ((-std::sin(num(get(g_10532, NM(599), SITE(4377))))) * h4_10547); Value y02_10550 = ({ const Value t6544 = get(g_10532, NM(604), SITE(4378)); !t6544.none() ? t6544 : Value(y12_10549); }); double dh_10551 = ((dy_10543 + y12_10549) - num(y02_10550));
(void)({ const double t6545 = y12_10549; set(g_10532, NM(604), Value(t6545), SITE(4379)); t6545; });
if ((ds_10542 >= 0.0)) {
(void)({ const Value t6548 = ({ const Value t6546[] = {Value(({ double t6547 = ((L3_10548 * std::sin(num(get(g_10532, NM(600), SITE(4380))))) + dh_10551); std::atan2(t6547, ((L3_10548 * std::cos(num(get(g_10532, NM(600), SITE(4381))))) + ds_10542)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6546, uint32_t(3)); }); set(g_10532, NM(600), t6548, SITE(4382)); t6548; });
} else {
(void)({ const Value t6549 = g_10532; const Value t6551 = get(t6549, NM(600), SITE(4383)); const double t6552 = (num(t6551) * std::exp((ds_10542 / 4.0))); set(t6549, NM(600), Value(t6552), SITE(4384)); t6552; });
}
(void)({ const double t6554 = (y12_10549 - (({ double t6553 = std::sin(num(get(g_10532, NM(600), SITE(4385)))); (t6553 * num(get(trailer2_10541, NM(58), SITE(4386)))); }) / 2.0)); set(g_10532, NM(534), Value(t6554), SITE(4387)); t6554; });
}
}
}
}
}
(void)({ const Value t6555 = S37_10533; set(g_10532, NM(598), t6555, SITE(4388)); t6555; });
(void)({ const Value t6556 = Y_10534; set(g_10532, NM(241), t6556, SITE(4389)); t6556; });
return g_10532;
}
// high 24759
double f520(double a2_10757, double b_10758, double v_10759, Value gap3_10760) { Globals& G = *now_; if (missing(gap3_10760)) gap3_10760 = Value(0.55); 
if ((a2_10757 < 2.0)) {
return 0.0;
}
Value w_10761 = add(add(gap3_10760, Value(0.9)), Value((0.1 * a2_10757))); double u_10762 = Jmax(0.0, (v_10759 - (0.035 * a2_10757)));
return (({ double t6991 = (num(({ const Value t6990[] = {Value(a2_10757), Value(2.0), Value(34.0)}; call(G.ease_223, undefined, t6990, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_10757 - 34.0))) / 95.0))); (t6991 * std::exp((((-b_10758) * b_10758) / (num(w_10761) * num(w_10761))))); }) * std::exp((((-u_10762) * u_10762) / (0.3 + ((0.0016 * a2_10757) * a2_10757)))));
}
// hat 25824
Value w620(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value o_10982 = c.fn->held_()[4];   
return ({ const Value t8021[] = {listed({listed({Value((num(x_10984) - 0.1)), add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.16)), add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.1)), Value((num(y_10985) - 0.1))}), listed({Value((num(x_10984) - 0.04)), Value((num(y_10985) - 0.1))})}), ({ const Value t8022[] = {({ const Value t8023 = get(o_10982, NM(149), SITE(5350)); truthy(t8023) ? t8023 : TX(363); })}; call(tint4_10976, undefined, t8022, uint32_t(1)); })}; call(area5_10979, undefined, t8021, uint32_t(2)); });
}
// trace_ 26593
Value f671(Value l_11303, Box* c2_11065) { 
(void)({ const Value t9007 = c2_11065->v; ({ const Value t9008[] = {element(element(l_11303, 0.0), 0.0), element(element(l_11303, 0.0), 1.0)}; invoke(t9007, NM(166), SITE(5835), t9008, uint32_t(2)); }); });
{ double i_11304 = 1.0;
for (; ({ double t9010 = i_11304; less(Value(t9010), lengthOf(l_11303, SITE(5836)), 2); }); (i_11304 = (i_11304 + 1.0))) {
{
Value a2_11305 = element(l_11303, ({ double t9011 = i_11304; Jmod(t9011, num(lengthOf(l_11303, SITE(5837)))); })); Value b_11306 = element(l_11303, ({ double t9012 = (i_11304 + 1.0); Jmod(t9012, num(lengthOf(l_11303, SITE(5838)))); }));
if ((i_11304 < 7.0)) {
(void)({ const Value t9013 = c2_11065->v; ({ const Value t9014[] = {element(a2_11305, 0.0), element(a2_11305, 1.0), Value((num(({ Value t9015 = element(a2_11305, 0.0); add(t9015, element(b_11306, 0.0)); })) / 2.0)), Value((num(({ Value t9016 = element(a2_11305, 1.0); add(t9016, element(b_11306, 1.0)); })) / 2.0))}; invoke(t9013, NM(212), SITE(5839), t9014, uint32_t(4)); }); });
} else {
(void)({ const Value t9017 = c2_11065->v; ({ const Value t9018[] = {element(a2_11305, 0.0), element(a2_11305, 1.0)}; invoke(t9017, NM(165), SITE(5840), t9018, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t9019 = c2_11065->v; invoke(t9019, NM(164), SITE(5841), nullptr, uint32_t(0)); });
return undefined;
}
// R3 27392
Value f696(Value u_11517, Value v_11518, Value bx2_11457, Value ct_11466, Value st4_11467, double by3_11464) { 
return listed({Value(({ Value t10189 = add(bx2_11457, Value((num(u_11517) * num(ct_11466)))); (num(t10189) - (num(v_11518) * num(st4_11467))); })), Value(({ double t10190 = (by3_11464 + (num(u_11517) * num(st4_11467))); (t10190 + (num(v_11518) * num(ct_11466))); }))});
}
// on 27890
Value w707(const Call& c) { (void)c;   Box* c2_11604 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_11622 = c[0]; 
(void)(c2_11604->v = x2_11622);
return undefined;
}
// function 28081
Value w720(const Call& c) { (void)c;   const Value base10_11645 = c.fn->held_()[0]; Box* c2_11635 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_11669 = c.fn->held_()[2]; const Value fine_11648 = c.fn->held_()[3]; const double walks2_11641 = num(c.fn->held_()[4]);   
(void)({ const Value t10827 = base10_11645; set(c2_11635->v, NM(25), t10827, SITE(6934)); t10827; });
(void)({ const Value t10828 = c2_11635->v; ({ const Value t10829[] = {body3_11669}; invoke(t10828, NM(161), SITE(6935), t10829, uint32_t(1)); }); });
if (truthy(fine_11648)) {
{
Value g_11717 = ({ const Value t10830 = c2_11635->v; ({ const Value t10831[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_11641) ? 0.24 : 0.0))}; invoke(t10830, NM(265), SITE(6936), t10831, uint32_t(4)); }); });
(void)({ const Value t10832 = g_11717; ({ const Value t10833[] = {Value(0.0), TX(582)}; invoke(t10832, NM(43), SITE(6937), t10833, uint32_t(2)); }); });
(void)({ const Value t10834 = g_11717; ({ const Value t10835[] = {Value(0.4), TX(500)}; invoke(t10834, NM(43), SITE(6938), t10835, uint32_t(2)); }); });
(void)({ const Value t10836 = g_11717; ({ const Value t10837[] = {Value(1.0), TX(583)}; invoke(t10836, NM(43), SITE(6939), t10837, uint32_t(2)); }); });
(void)({ const Value t10838 = g_11717; set(c2_11635->v, NM(25), t10838, SITE(6940)); t10838; });
(void)({ const Value t10839 = c2_11635->v; ({ const Value t10840[] = {body3_11669}; invoke(t10839, NM(161), SITE(6941), t10840, uint32_t(1)); }); });
}
}
return undefined;
}
// F6 29835
Value f772(Value v_12182, Value a2_12183, Value css12_12157, Value I2_12172, Value T4_12150, Value n3_12162) { 
return ({ const Value t12556[] = {f770(v_12182, T4_12150, n3_12162), a2_12183}; call(css12_12157, undefined, t12556, uint32_t(2)); });
}
// see 30181
Value w812(const Call& c) { (void)c;   const Value PX_12411 = c.fn->held_()[0]; const Value i_12404 = c.fn->held_()[1]; const Value z_12418 = c.fn->held_()[2]; const Value K_12403 = c.fn->held_()[3];  Value a2_12423 = c[0]; Value b_12424 = c[1]; 
return Value((({ Value t12784 = ({ const Value t12783[] = {add(get(i_12404, NM(77), SITE(8187)), b_12424), z_12418}; call(PX_12411, undefined, t12783, uint32_t(2)); }); less(t12784, Value((num(get(get(K_12403, NM(82), SITE(8188)), NM(7), SITE(8189))) - 5.0)), 1); }) && ({ Value t12786 = ({ const Value t12785[] = {add(get(i_12404, NM(77), SITE(8190)), a2_12423), z_12418}; call(PX_12411, undefined, t12785, uint32_t(2)); }); less(t12786, add(get(K_12403, NM(300), SITE(8191)), Value(5.0)), 0); })));
}
// function 30234
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12468 = c.fn->held_()[0]; const Value i_12459 = c.fn->held_()[1]; const Value K_12458 = c.fn->held_()[2]; const Value T4_12473 = c.fn->held_()[3]; const Value box10_12470 = c.fn->held_()[4]; const Value hush2_12462 = c.fn->held_()[5];  Value B12_12474 = c[0]; 
Value R3_12475 = ({ const Value t12884[] = {world_12468, i_12459}; call(G.roomOf_1064, undefined, t12884, uint32_t(2)); });
if (!truthy(R3_12475)) {
return undefined;
}
Value go4_12476 = Value(function(w822, "go4", 0, {K_12458, B12_12474, T4_12473, R3_12475, i_12459, box10_12470}, 2));
if (!truthy(hush2_12462)) {
{
(void)f822(K_12458, B12_12474, T4_12473, R3_12475, i_12459, box10_12470);
return undefined;
}
}
for (Walk t12885(get(R3_12475, NM(269), SITE(8249))); t12885.next();) { const Value t12886 = listOf(t12885.now()); Value x_12477 = element(t12886, 0.0); Value w_12478 = element(t12886, 2.0);
for (Walk t12887(listed({Value(0.2), Value(0.6)})); t12887.next();) { Value u_12479 = t12887.now();
(void)({ const Value t12888 = B12_12474; ({ const Value t12889[] = {add(x_12477, Value((num(w_12478) * num(u_12479)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t12890 = T4_12473; ({ const Value t12891[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t12890, NM(630), SITE(8250), t12891, uint32_t(1)); }); }), Value(false)}; invoke(t12888, NM(214), SITE(8251), t12889, uint32_t(6)); }); });
}
}
(void)({ const Value t12892[] = {go4_12476}; call(hush2_12462, undefined, t12892, uint32_t(1)); });
return undefined;
}
// function 30978
Value w866(const Call& c) { (void)c;   const Value look7_12631 = c.fn->held_()[0]; const Value P14_12632 = c.fn->held_()[1]; const Value r_12633 = c.fn->held_()[2];  Value K2_12680 = c[0]; Value B12_12681 = c[1]; 
return f890(K2_12680, B12_12681, look7_12631, P14_12632, r_12633);
}
// function 31621
Value w926(const Call& c) { (void)c;     Value a2_12927 = c[0]; 
return Value(({ const double t14380 = (-1.0); set(a2_12927, NM(114), Value(t14380), SITE(9135)); t14380; }));
}
// function 31664
Value w940(const Call& c) { (void)c;     Value a2_12946 = c[0]; 
return ({ const Value t14476 = a2_12946; ({ const Value t14477[] = {TX(730), Value(3.3)}; invoke(t14476, NM(920), SITE(9192), t14477, uint32_t(2)); }); });
}
// function 32384
static Sleeper g1065(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13197 = c.fn->held_()[0]; const Value v_13194 = c.fn->held_()[1]; Box* i_13196 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13193 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16033 = a2_13197; ({ const Value t16034[] = {Value(({ double t16035 = (num(get(v_13194, NM(7), SITE(10279))) - 2.6); (t16035 + (num(i_13196->v) * 1.05)); })), Value((num(get(v_13194, NM(84), SITE(10280))) - 0.1))}; invoke(t16033, NM(916), SITE(10281), t16034, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16036 = a2_13197; ({ const Value t16037[] = {({ const Value t16038 = S37_13193; ({ const Value t16039[] = {TX(730), TX(1054), TX(59), TX(58)}; invoke(t16038, NM(917), SITE(10282), t16039, uint32_t(4)); }); }), ({ const Value t16040 = S37_13193; ({ const Value t16041[] = {Value(6.0), Value(10.0)}; invoke(t16040, NM(115), SITE(10283), t16041, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16036, NM(920), SITE(10284), t16037, uint32_t(3)); }); })});
if ((Jmod(num(i_13196->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t16042 = a2_13197; ({ const Value t16043[] = {({ const Value t16044 = S37_13193; ({ const Value t16045[] = {Value(6.0), Value(10.0)}; invoke(t16044, NM(115), SITE(10285), t16045, uint32_t(2)); }); })}; invoke(t16042, NM(360), SITE(10286), t16043, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t16046[] = {S37_13193, a2_13197, ({ const Value t16047 = S37_13193; ({ const Value t16048[] = {Value(4.0), Value(9.0)}; invoke(t16047, NM(115), SITE(10287), t16048, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t16046, uint32_t(3)); })});
co_return undefined;
}
Value w1065(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1065(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 32415
static Sleeper g1069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13205 = c[0]; Value a2_13206 = c[1]; Value x_13207 = c[2]; 
double d_13208 = (less(x_13207, get(a2_13206, NM(7), SITE(10319)), 1) ? 1.0 : (-1.0));
(void)({ const double t16092 = d_13208; set(a2_13206, NM(114), Value(t16092), SITE(10320)); t16092; });
while ((((num(x_13207) - num(get(a2_13206, NM(7), SITE(10321)))) * d_13208) > 0.0)) {
{
{ double n3_13210 = 0.0;
for (; truthy(({ const bool t16096 = (n3_13210 < 600.0); !t16096 ? Value(t16096) : ({ const Value t16094 = get(S37_13205, NM(871), SITE(10322)); ({ const Value t16095[] = {add(get(a2_13206, NM(7), SITE(10323)), Value((d_13208 * 1.7))), get(a2_13206, NM(108), SITE(10324)), get(a2_13206, NM(7), SITE(10325)), get(a2_13206, NM(108), SITE(10326))}; invoke(t16094, NM(939), SITE(10327), t16095, uint32_t(4)); }); }); })); (n3_13210 = (n3_13210 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13209 = 0.0;
(void)({ const Value t16097 = TX(950); set(a2_13206, NM(113), t16097, SITE(10328)); t16097; });
while ((t_13209 < 1.0)) {
{
Value dt_13211 = (co_await Rest{undefined});
(void)(t_13209 = ({ double t16098 = t_13209; (t16098 + (num(dt_13211) / 1.5)); }));
(void)({ const Value t16099 = a2_13206; const Value t16101 = get(t16099, NM(7), SITE(10329)); const Value t16102 = add(t16101, Value(((d_13208 * 0.9) * num(dt_13211)))); set(t16099, NM(7), t16102, SITE(10330)); t16102; });
(void)({ const double t16104 = ({ double t16103 = (3.0 * t_13209); (t16103 * (1.0 - t_13209)); }); set(a2_13206, NM(632), Value(t16104), SITE(10331)); t16104; });
}
}
(void)({ const double t16105 = 0.0; set(a2_13206, NM(632), Value(t16105), SITE(10332)); t16105; });
(void)({ const Value t16106 = TX(61); set(a2_13206, NM(113), t16106, SITE(10333)); t16106; });
(void)(co_await Each{({ const Value t16107 = S37_13205; ({ const Value t16108[] = {Value(0.25)}; invoke(t16107, NM(854), SITE(10334), t16108, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32496
static Sleeper g1082(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13237 = c[0]; 
Value l_13238 = ({ const Value t16311 = ({ const Value t16307 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16308[] = {Value(0.0), ({ const Value t16309 = S37_13237; ({ const Value t16310[] = {Value(2.0), Value(3.0)}; invoke(t16309, NM(917), SITE(10449), t16310, uint32_t(2)); }); })}; invoke(t16307, NM(211), SITE(10450), t16308, uint32_t(2)); }); }); ({ const Value t16312[] = {Value(function(w1083, "", 0, {S37_13237}, 2))}; invoke(t16311, NM(16), SITE(10451), t16312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16313 = S37_13237; ({ Arr* t16314 = array(1); spread(t16314, ({ const Value t16315 = l_13238; ({ const Value t16316[] = {Value(function(w1084, "", 2, {S37_13237}, 2))}; invoke(t16315, NM(16), SITE(10452), t16316, uint32_t(1)); }); })); const Value t16314r = invoke(t16313, NM(270), SITE(10453), t16314->a, uint32_t(t16314->n)); keep(t16314); t16314r; }); })});
(void)({ const double t16317 = (-1.0); set(element(l_13238, 0.0), NM(114), Value(t16317), SITE(10454)); t16317; });
(void)({ const Value t16318 = S37_13237; ({ const Value t16319[] = {TX(1055), Value((-21.0)), element(l_13238, 0.0), Value(0.7)}; invoke(t16318, NM(900), SITE(10455), t16319, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16320 = S37_13237; ({ Arr* t16321 = array(1); spread(t16321, ({ const Value t16322 = l_13238; ({ const Value t16323[] = {Value(function(w1085, "", 2, {S37_13237}, 2))}; invoke(t16322, NM(16), SITE(10456), t16323, uint32_t(1)); }); })); const Value t16321r = invoke(t16320, NM(270), SITE(10457), t16321->a, uint32_t(t16321->n)); keep(t16321); t16321r; }); })});
(void)({ const Value t16324 = S37_13237; ({ const Value t16325[] = {TX(1034), Value((-23.0)), element(l_13238, 0.0), Value(0.5)}; invoke(t16324, NM(900), SITE(10458), t16325, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16326 = S37_13237; ({ Arr* t16327 = array(1); spread(t16327, ({ const Value t16328 = l_13238; ({ const Value t16329[] = {Value(function(w1086, "", 1, {}, 2))}; invoke(t16328, NM(16), SITE(10459), t16329, uint32_t(1)); }); })); const Value t16327r = invoke(t16326, NM(270), SITE(10460), t16327->a, uint32_t(t16327->n)); keep(t16327); t16327r; }); })});
co_return undefined;
}
Value w1082(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1082(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32501
Value w1085(const Call& c) { (void)c;   const Value S37_13237 = c.fn->held_()[0];  Value a2_13241 = c[0]; Value i_13242 = c[1]; 
return ({ const Value t16337 = a2_13241; ({ const Value t16338[] = {element(listed({TX(955), TX(675), TX(674)}), i_13242), ({ const Value t16339 = S37_13237; ({ const Value t16340[] = {Value(9.0), Value(14.0)}; invoke(t16339, NM(115), SITE(10466), t16340, uint32_t(2)); }); }), made(SHAPE(104), {element(listed({TX(546), TX(676), TX(694)}), i_13242)})}; invoke(t16337, NM(920), SITE(10467), t16338, uint32_t(3)); }); });
}
// function 34024
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13640 = c[0]; 
Value a2_13641 = ({ const Value t19418 = S37_13640; ({ const Value t19419[] = {TX(689), TX(9)}; invoke(t19418, NM(918), SITE(12544), t19419, uint32_t(2)); }); });
(void)({ const Value t19420 = TX(623); set(a2_13641, NM(57), t19420, SITE(12545)); t19420; });
(void)(co_await Each{({ const Value t19421 = a2_13641; ({ const Value t19422[] = {get(S37_13640, NM(7), SITE(12546)), Value(23.8)}; invoke(t19421, NM(916), SITE(12547), t19422, uint32_t(2)); }); })});
Value c2_13642 = ({ const Value t19423 = S37_13640; ({ const Value t19424[] = {TX(1006), get(a2_13641, NM(7), SITE(12548)), Value(23.84)}; invoke(t19423, NM(925), SITE(12549), t19424, uint32_t(3)); }); }); Value s2_13643 = ({ const Value t19425 = S37_13640; ({ const Value t19426[] = {TX(1044), add(get(a2_13641, NM(7), SITE(12550)), Value(0.75)), Value(23.8), made(SHAPE(189), {TX(81)})}; invoke(t19425, NM(925), SITE(12551), t19426, uint32_t(4)); }); }); Value b_13644 = ({ const Value t19427 = S37_13640; ({ const Value t19428[] = {TX(832), add(get(a2_13641, NM(7), SITE(12552)), Value(0.75)), Value(23.78), made(SHAPE(247), {Value(0.4)})}; invoke(t19427, NM(925), SITE(12553), t19428, uint32_t(4)); }); });
(void)({ const double t19429 = 1.0; set(a2_13641, NM(114), Value(t19429), SITE(12554)); t19429; });
(void)({ const Value t19430 = TX(866); set(a2_13641, NM(458), t19430, SITE(12555)); t19430; });
(void)({ const Value t19431 = S37_13640; ({ const Value t19432[] = {({ const Value t19433 = Value(function(w1257, "", 0, {S37_13640}, 0)); call(t19433, undefined, nullptr, uint32_t(0)); })}; invoke(t19431, NM(317), SITE(12556), t19432, uint32_t(1)); }); });
{ double i_13645 = 0.0;
for (; ({ double t19437 = i_13645; less(Value(t19437), ({ const Value t19435 = S37_13640; ({ const Value t19436[] = {Value(4.0), Value(6.0)}; invoke(t19435, NM(917), SITE(12557), t19436, uint32_t(2)); }); }), 0); }); (i_13645 = (i_13645 + 1.0))) {
(void)(co_await Each{({ const Value t19438 = a2_13641; ({ const Value t19439[] = {({ const Value t19440 = S37_13640; ({ const Value t19441[] = {TX(1009), TX(1166), TX(866), TX(1011)}; invoke(t19440, NM(917), SITE(12558), t19441, uint32_t(4)); }); }), ({ const Value t19442 = S37_13640; ({ const Value t19443[] = {Value(5.0), Value(11.0)}; invoke(t19442, NM(115), SITE(12559), t19443, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t19444 = S37_13640; ({ const Value t19445[] = {TX(623), ({ 0.0; undefined; })}; invoke(t19444, NM(917), SITE(12560), t19445, uint32_t(2)); }); })})}; invoke(t19438, NM(920), SITE(12561), t19439, uint32_t(3)); }); })});
} }
(void)({ const double t19446 = 0.0; set(a2_13641, NM(458), Value(t19446), SITE(12562)); t19446; });
(void)(co_await Each{({ const Value t19447 = a2_13641; ({ const Value t19448[] = {TX(1054), Value(2.4)}; invoke(t19447, NM(920), SITE(12563), t19448, uint32_t(2)); }); })});
(void)({ const bool t19451 = ({ const bool t19450 = ({ const bool t19449 = true; set(b_13644, NM(926), Value(t19449), SITE(12564)); t19449; }); set(s2_13643, NM(926), Value(t19450), SITE(12565)); t19450; }); set(c2_13642, NM(926), Value(t19451), SITE(12566)); t19451; });
(void)(co_await Each{({ const Value t19452 = a2_13641; ({ const Value t19453[] = {Value(1.0)}; invoke(t19452, NM(922), SITE(12567), t19453, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36475
Value w1415(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14145 = c[0]; 
return ({ const Value t22548 = a2_14145; ({ const Value t22549[] = {Value(0.0), G.slow3_1135}; invoke(t22548, NM(922), SITE(14553), t22549, uint32_t(2)); }); });
}
// function 36827
Value w1471(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_14294 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_14296 = c.fn->held_()[1];  Value a2_14300 = c[0]; Value b_14301 = c[1]; 
return (({ Value t23245 = ({ Value t23241 = ({ const Value t23239[] = {Value((num(b_14301) - num(x2_14294->v)))}; call(G.abs6_1142, undefined, t23239, uint32_t(1)); }); add(t23241, Value((num(({ const Value t23240[] = {Value((num(b_14301) - num(X_14296)))}; call(G.abs6_1142, undefined, t23240, uint32_t(1)); })) * 0.5))); }); less(t23245, ({ Value t23244 = ({ const Value t23242[] = {Value((num(a2_14300) - num(x2_14294->v)))}; call(G.abs6_1142, undefined, t23242, uint32_t(1)); }); add(t23244, Value((num(({ const Value t23243[] = {Value((num(a2_14300) - num(X_14296)))}; call(G.abs6_1142, undefined, t23243, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_14301 : a2_14300);
}
// function 40783
Value w1527(const Call& c) { (void)c;     Value l_14713 = c[0]; 
return Value(less(lengthOf(l_14713, SITE(16051)), Value(2.0), 1));
}
// crease 44977
Value f1654(Value q2_15710, double al_15711, Value lit6_15591, Value ctx_15556, Value lum2_15577, double u_15582, Value base10_15584, Value topL_15587, Value footL_15588, Value fill_15576, Value d_15563) { 
if ((!truthy(q2_15710) || !truthy(lengthOf(lit6_15591, SITE(17435))))) {
return undefined;
}
(void)({ const Value t26411 = TX(1497); set(ctx_15556, NM(158), t26411, SITE(17436)); t26411; });
(void)f1635(Value(1.0), Value((al_15711 * 0.8)), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26412 = ctx_15556; ({ const Value t26413[] = {q2_15710}; invoke(t26412, NM(163), SITE(17437), t26413, uint32_t(1)); }); });
(void)f1652(q2_15710, 0.9, (al_15711 * (less(lum2_15577, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_15591, ctx_15556, u_15582, topL_15587, footL_15588, lum2_15577, fill_15576, d_15563, base10_15584);
return undefined;
}
// f3 47337
Value w1712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16262 = c.fn->held_()[0]; const double W8_16233 = num(c.fn->held_()[1]); const double e_16263 = num(c.fn->held_()[2]); const Value kind3_16226 = c.fn->held_()[3];  Value x_16264 = c[0]; Value y_16265 = c[1]; 
(void)({ const Value t27941[] = {x_16264, y_16265}; call(q2_16262, undefined, t27941, uint32_t(2)); });
(void)(G.A_1378 = Value(({ Value t27947 = G.A_1378; (num(t27947) * ({ double t27946 = ({ Value t27944 = ({ const Value t27942[] = {Value(Jmin(num(x_16264), (W8_16233 - num(x_16264)))), Value(0.0), Value((e_16263 * W8_16233))}; call(G.ease_223, undefined, t27942, uint32_t(3)); }); (num(t27944) * (1.0 - num(({ const Value t27943[] = {y_16265, Value(0.9), Value(0.995)}; call(G.ease_223, undefined, t27943, uint32_t(3)); })))); }); (t27946 * num((((equal(kind3_16226, TX(1592)) || equal(kind3_16226, TX(1593))) || equal(kind3_16226, TX(346))) ? Value(1.0) : ({ const Value t27945[] = {y_16265, Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t27945, uint32_t(3)); })))); })); })));
return undefined;
}
// starSide 51951
Value f1777(Value p_17059, Value s2_17060) { Globals& G = *now_; if (missing(s2_17060)) s2_17060 = Value(object()); 
Value hot3_17061 = ({ const Value t29419 = get(s2_17060, NM(1273), SITE(19196)); truthy(t29419) ? t29419 : Value(0.0); });
(void)({ const Value t29420 = p_17059; ({ const Value t29421[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1679), G.INK4_1558, Value(0.06)}; invoke(t29420, NM(126), SITE(19197), t29421, uint32_t(7)); }); });
(void)({ const Value t29422 = p_17059; ({ const Value t29423[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1635), G.INK4_1558, Value(0.02)}; invoke(t29422, NM(126), SITE(19198), t29423, uint32_t(7)); }); });
(void)({ const Value t29424 = p_17059; ({ const Value t29425[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1670), Value(0.075)}; invoke(t29424, NM(255), SITE(19199), t29425, uint32_t(3)); }); });
for (Walk t29426(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t29426.next();) { Value a2_17076 = t29426.now();
if ((less(a2_17076, Value(8.0), 0) || equal(a2_17076, Value(8.0)))) {
(void)f1778(((num(a2_17076) * num(G.TAU29_1557)) / 9.0), p_17059, hot3_17061, s2_17060);
}
}
for (Walk t29427(listed({Value(4.0), Value(3.0)})); t29427.next();) { Value a2_17077 = t29427.now();
(void)f1778(((num(a2_17077) * num(G.TAU29_1557)) / 9.0), p_17059, hot3_17061, s2_17060);
}
for (Walk t29428(listed({Value(2.0)})); t29428.next();) { Value a2_17078 = t29428.now();
(void)f1778(((num(a2_17078) * num(G.TAU29_1557)) / 9.0), p_17059, hot3_17061, s2_17060);
}
(void)({ const Value t29429 = p_17059; ({ const Value t29430[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t29431 = p_17059; ({ const Value t29432[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1663)}), listed({Value(0.6), TX(1657)}), listed({Value(1.0), TX(1625)})}; invoke(t29431, NM(236), SITE(19200), t29432, uint32_t(7)); }); })}; invoke(t29429, NM(221), SITE(19201), t29430, uint32_t(2)); }); });
(void)({ const Value t29433 = p_17059; ({ const Value t29434[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1558, Value(0.006)}; invoke(t29433, NM(183), SITE(19202), t29434, uint32_t(3)); }); });
(void)({ const Value t29435 = p_17059; ({ const Value t29436[] = {Value(0.46), Value(0.0), Value(function(w1780, "", 1, {}, 2)), Value((-0.12))}; invoke(t29435, NM(431), SITE(19203), t29436, uint32_t(4)); }); });
if (!equal(get(s2_17060, NM(1272), SITE(19204)), Value(0.0))) {
{
(void)({ const Value t29437 = p_17059; ({ const Value t29438[] = {Value((-0.02)), Value((-0.54)), Value(function(w1781, "", 1, {hot3_17061}, 2))}; invoke(t29437, NM(431), SITE(19205), t29438, uint32_t(3)); }); });
if (less(hot3_17061, Value(0.5), 0)) {
(void)({ const Value t29439 = p_17059; ({ const Value t29440[] = {Value(0.1), Value((-0.4)), Value(function(w1782, "", 1, {}, 2)), Value((-0.75))}; invoke(t29439, NM(431), SITE(19206), t29440, uint32_t(4)); }); });
} else {
(void)({ const Value t29441 = p_17059; ({ const Value t29442[] = {Value(0.1), Value((-0.4)), Value(function(w1783, "", 1, {}, 2)), Value(0.0)}; invoke(t29441, NM(431), SITE(19207), t29442, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1777(const Call& c) { (void)c;  return Value(f1777(c[0], c[1])); }
// r 53681
Value f1937(double q3_18189, Value LT_18080, double j0_18182, double i0_18181, Value n3_18180) { Globals& G = *now_; 
return ({ const Value t31606[] = {element(LT_18080, (j0_18182 + q3_18189)), element(LT_18080, (i0_18181 + q3_18189)), n3_18180}; call(G.mix3_221, undefined, t31606, uint32_t(3)); });
}
// function 53849
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const double b_18262 = num(c.fn->held_()[0]);  Value u_18266 = c[0]; 
double o_18267 = (({ double t31651 = Jround(({ Value t31650 = ({ const Value t31649[] = {u_18266}; call(G.clamp4_220, undefined, t31649, uint32_t(1)); }); (num(t31650) * (G.TX_1656 - 1.0)); })); (t31651 * num(G.NV_1630)); }) * 3.0);
return ({ Value t31652 = f1939(o_18267, Value(0.8), undefined); f1943(t31652, f1939(o_18267, Value(13.0), undefined), b_18262); });
}
// function 56449
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19385 = c.fn->held_()[0]; Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19386 = c.fn->held_()[2]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19407 = c[0]; 
if (truthy(get(element(l_19385, i_19407), NM(243), SITE(22487)))) {
{
if (truthy(WX_18624->v)) {
(void)(G.BEND_1738 = ({ const Value t34931 = WX_18624->v; ({ const Value t34932[] = {element(l_19385, add(i_19407, Value(1.0))), element(l_19385, add(i_19407, Value(4.0))), name_19386}; invoke(t34931, NM(438), SITE(22488), t34932, uint32_t(3)); }); }));
}
for (Walk t34933(get(element(l_19385, i_19407), NM(243), SITE(22489))); t34933.next();) { Value q2_19408 = t34933.now();
(void)({ const Value t34934[] = {c2_18566->v, q2_19408, element(l_19385, add(i_19407, Value(1.0))), element(l_19385, add(i_19407, Value(2.0))), element(l_19385, add(i_19407, Value(3.0)))}; call(G.poly_1739, undefined, t34934, uint32_t(5)); });
}
}
}
return undefined;
}
// function 57773
Value w2120(const Call& c) { (void)c;   const double X_20012 = num(c.fn->held_()[0]);  Value b_20014 = c[0]; 
return Value(((X_20012 > (num(get(b_20014, NM(77), SITE(23495))) - 2.0)) && less(Value(X_20012), add(get(b_20014, NM(75), SITE(23496)), Value(2.0)), 0)));
}
// function 55542
Value w2275(const Call& c) { (void)c;     Value i_20897 = c[0]; 
return Value(less(get(i_20897, NM(108), SITE(24755)), Value(45.0), 1));
}
// RZ 57571
Value f2298(double i_21025, Value z_21026) { 
return (equal(Value(kindOf(z_21026)), TX(1754)) ? z_21026 : element(z_21026, i_21025));
}
// flood2 58964
Value f2325(Value X_21154, Value z_21155, Value dir_21156, double E2_21157, Value reach7_21158, Value hi_21159, double gap3_21160, Box* dz_18579, Box* f3_18587, Box* PX_18602, Box* PY_18603, Value world_18568, Box* right_18601, Value box10_18567, Value pools4_18830, Box* c2_18566, Box* yh_18599, Box* white2_18617, Box* L3_18623, Box* carX_18597, Box* RG_18580, Box* here3_18594, Value edge5_18781, Value A3_18705, Value back5_18782, Value N__18706, Box* bot_18600, Box* s2_18589, Box* H0_18596, Box* ra_18618, Box* rt_18620, Box* rb_18619, double M7_18702, Box* X02_18700, double dX_18699, Value P14_18703) { Globals& G = *now_; if (missing(hi_21159)) hi_21159 = Value(0.0); if (missing(gap3_21160)) gap3_21160 = 0.55; 
Value Z6_21161 = add(z_21155, dz_18579->v); double m3_21162 = (num(f3_18587->v) / num(Z6_21161)); Value x_21163 = f2216(X_21154, z_21155, carX_18597, s2_18589, f3_18587, dz_18579); double y_21164 = f2217(({ const Value t38966 = world_18568; ({ const Value t38967[] = {X_21154}; invoke(t38966, NM(40), SITE(24825), t38967, uint32_t(1)); }); }), z_21155, yh_18599, H0_18596, f3_18587, dz_18579);
if (((E2_21157 < 0.02) || (less(dir_21156, Value(0.0), 1) ? (less(x_21163, right_18601->v, 1) || less(x_21163, Value(({ Value t38968 = get(box10_18567, NM(7), SITE(24826)); (num(t38968) - ((num(reach7_21158) * m3_21162) * 1.2)); })), 0)) : (less(x_21163, get(box10_18567, NM(7), SITE(24827)), 0) || less(x_21163, add(right_18601->v, Value(((num(reach7_21158) * m3_21162) * 1.2))), 1))))) {
return undefined;
}
Value mid5_21165 = add(X_21154, Value(((num(dir_21156) * num(reach7_21158)) * 0.3))); Value had_21166 = ({ const Value t38969 = pools4_18830; ({ const Value t38970[] = {Value(function(w2326, "", 2, {mid5_21165, reach7_21158}, 2)), Value(0.0)}; invoke(t38969, NM(498), SITE(24828), t38970, uint32_t(2)); }); });
(void)({ const Value t38971 = pools4_18830; ({ const Value t38972[] = {listed({mid5_21165, reach7_21158, Value(E2_21157)})}; invoke(t38971, NM(2), SITE(24829), t38972, uint32_t(1)); }); });
Value dodge_21167 = call(G.dodges_1754, undefined, nullptr, uint32_t(0)); double top2_21168 = 5.0; double steps3_21169 = (truthy(({ const Value t38973 = dodge_21167; !truthy(t38973) ? t38973 : Value(!equal(get(c2_18566->v, NM(312), SITE(24830)), Value(true))); })) ? 0.0 : 3.0); Value near__21170 = f2260(X_21154, world_18568); double tall2_21171 = Jmax(0.8, ((y_21164 - num(yh_18599->v)) / m3_21162)); Value T5_21172 = ({ const Value t38974[] = {made(SHAPE(411), {Z6_21161, Value(tall2_21171), f3_18587->v, dir_21156, hi_21159, reach7_21158, Value(gap3_21160), listed({Value((num((less(near__21170, Value(90.0), 0) ? near__21170 : Value((num(z_21155) - 2.0)))) - num(z_21155))), Value((num(f2259(X_21154, world_18568)) - num(z_21155)))}), Value(((less(f2221(TX(1594), RG_18580, ra_18618, rt_18620, rb_18619), Value(0.4), 1) || less(white2_18617->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_21169), get(L3_18623->v, NM(616), SITE(24831)), Value(top2_21168)})}; call(G.patch_6007, undefined, t38974, uint32_t(1)); });
if (!truthy(T5_21172)) {
return undefined;
}
Value k2_21173 = ({ const Value t38975[] = {Value(((E2_21157 / num(add(Value(1.0), had_21166))) / top2_21168))}; call(G.clamp4_220, undefined, t38975, uint32_t(1)); }); double up6_21174 = (({ double t38980 = f2217(({ const Value t38976 = world_18568; ({ const Value t38977[] = {add(X_21154, Value((num(dir_21156) * 25.0)))}; invoke(t38976, NM(40), SITE(24832), t38977, uint32_t(1)); }); }), z_21155, yh_18599, H0_18596, f3_18587, dz_18579); (t38980 - f2217(({ const Value t38978 = world_18568; ({ const Value t38979[] = {X_21154}; invoke(t38978, NM(40), SITE(24833), t38979, uint32_t(1)); }); }), z_21155, yh_18599, H0_18596, f3_18587, dz_18579)); }) / (25.0 * m3_21162)); double lean5_21175 = ((num(x_21163) - num(carX_18597->v)) / (tall2_21171 * m3_21162));

(void)({ const Value t38981 = c2_18566->v; invoke(t38981, NM(31), SITE(24834), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_18580->v, get(here3_18594->v, NM(376), SITE(24835))), NM(127), SITE(24836)))) {
{
(void)({ const Value t38982 = c2_18566->v; invoke(t38982, NM(159), SITE(24837), nullptr, uint32_t(0)); });
(void)f2299(A3_18705, undefined, M7_18702, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)f2300(N__18706, undefined, M7_18702, c2_18566, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)({ const Value t38983 = c2_18566->v; invoke(t38983, NM(290), SITE(24838), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_18566->v, NM(312), SITE(24839)), Value(true))) {
{
(void)({ const Value t38984 = TX(1866); set(c2_18566->v, NM(220), t38984, SITE(24840)); t38984; });
(void)({ Value t38986 = c2_18566->v; ({ const double t38985 = ((Jpow((1.0 + (num(k2_21173) * top2_21168)), (1.0 / steps3_21169)) - 1.0) / (Jpow((1.0 + top2_21168), (1.0 / steps3_21169)) - 1.0)); set(t38986, NM(45), Value(t38985), SITE(24841)); t38985; }); });
(void)f2327(c2_18566->v, dir_21156, up6_21174, lean5_21175, x_21163, y_21164);
{ double i_21193 = 0.0;
for (; (i_21193 < steps3_21169); (i_21193 = (i_21193 + 1.0))) {
(void)({ const Value t38988 = c2_18566->v; ({ const Value t38989[] = {get(T5_21172, NM(628), SITE(24842)), get(T5_21172, NM(222), SITE(24843)), get(T5_21172, NM(224), SITE(24844)), Value(({ Value t38990 = get(T5_21172, NM(223), SITE(24845)); (num(t38990) - num(get(T5_21172, NM(222), SITE(24846)))); })), Value(({ Value t38991 = get(T5_21172, NM(225), SITE(24847)); (num(t38991) - num(get(T5_21172, NM(224), SITE(24848)))); }))}; invoke(t38988, NM(46), SITE(24849), t38989, uint32_t(5)); }); });
} }
(void)({ const Value t38992 = c2_18566->v; invoke(t38992, NM(38), SITE(24850), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_21167)) {
{
(void)({ const Value t38993 = TX(1867); set(c2_18566->v, NM(220), t38993, SITE(24851)); t38993; });
(void)({ const Value t38994 = k2_21173; set(c2_18566->v, NM(45), t38994, SITE(24852)); t38994; });
(void)f2327(c2_18566->v, dir_21156, up6_21174, lean5_21175, x_21163, y_21164);
(void)({ const Value t38995 = c2_18566->v; ({ const Value t38996[] = {get(T5_21172, NM(628), SITE(24853)), get(T5_21172, NM(222), SITE(24854)), get(T5_21172, NM(224), SITE(24855)), Value(({ Value t38997 = get(T5_21172, NM(223), SITE(24856)); (num(t38997) - num(get(T5_21172, NM(222), SITE(24857)))); })), Value(({ Value t38998 = get(T5_21172, NM(225), SITE(24858)); (num(t38998) - num(get(T5_21172, NM(224), SITE(24859)))); }))}; invoke(t38995, NM(46), SITE(24860), t38996, uint32_t(5)); }); });
(void)({ const Value t38999 = c2_18566->v; invoke(t38999, NM(38), SITE(24861), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_18566->v, NM(1495), SITE(24862))) || !truthy(get(c2_18566->v, NM(215), SITE(24863))))) {
{
(void)({ const Value t39000 = c2_18566->v; invoke(t39000, NM(38), SITE(24864), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_21177 = ({ const Value t39001 = c2_18566->v; invoke(t39001, NM(215), SITE(24865), nullptr, uint32_t(0)); }); Value xs_21178 = ({ const Value t39002 = listed({get(T5_21172, NM(222), SITE(24866)), get(T5_21172, NM(223), SITE(24867))}); ({ const Value t39003[] = {Value(function(w2328, "", 1, {T5_21172, x_21163, dir_21156, Value(lean5_21175)}, 2))}; invoke(t39002, NM(472), SITE(24868), t39003, uint32_t(1)); }); }); Value ys_21179 = ({ const Value t39004 = listed({get(T5_21172, NM(222), SITE(24869)), get(T5_21172, NM(223), SITE(24870))}); ({ const Value t39005[] = {Value(function(w2330, "", 1, {T5_21172, Value(y_21164), Value(up6_21174)}, 2))}; invoke(t39004, NM(472), SITE(24871), t39005, uint32_t(1)); }); }); double x02_21180 = std::floor(num(({ double t39010 = ({ Value t39009 = get(M_2_21177, NM(95), SITE(24872)); (num(t39009) * ({ Value t39008 = get(box10_18567, NM(7), SITE(24873)); Jmax(num(t39008), num(({ const Value t39006 = global(NM(14), SITE(24874)); ({ Arr* t39007 = array(1); spread(t39007, xs_21178); const Value t39007r = invoke(t39006, NM(287), SITE(24875), t39007->a, uint32_t(t39007->n)); keep(t39007); t39007r; }); }))); })); }); add(Value(t39010), get(M_2_21177, NM(216), SITE(24876))); }))); double x2_21181 = std::ceil(num(({ double t39014 = ({ Value t39013 = get(M_2_21177, NM(95), SITE(24877)); (num(t39013) * Jmin(num(right_18601->v), num(({ const Value t39011 = global(NM(14), SITE(24878)); ({ Arr* t39012 = array(1); spread(t39012, xs_21178); const Value t39012r = invoke(t39011, NM(288), SITE(24879), t39012->a, uint32_t(t39012->n)); keep(t39012); t39012r; }); })))); }); add(Value(t39014), get(M_2_21177, NM(216), SITE(24880))); }))); double y02_21182 = std::floor(num(({ double t39019 = ({ Value t39018 = get(M_2_21177, NM(217), SITE(24881)); (num(t39018) * ({ Value t39017 = get(box10_18567, NM(8), SITE(24882)); Jmax(num(t39017), num(({ const Value t39015 = global(NM(14), SITE(24883)); ({ Arr* t39016 = array(1); spread(t39016, ys_21179); const Value t39016r = invoke(t39015, NM(287), SITE(24884), t39016->a, uint32_t(t39016->n)); keep(t39016); t39016r; }); }))); })); }); add(Value(t39019), get(M_2_21177, NM(181), SITE(24885))); }))); double y2_21183 = std::ceil(num(({ double t39023 = ({ Value t39022 = get(M_2_21177, NM(217), SITE(24886)); (num(t39022) * Jmin(num(bot_18600->v), num(({ const Value t39020 = global(NM(14), SITE(24887)); ({ Arr* t39021 = array(1); spread(t39021, ys_21179); const Value t39021r = invoke(t39020, NM(288), SITE(24888), t39021->a, uint32_t(t39021->n)); keep(t39021); t39021r; }); })))); }); add(Value(t39023), get(M_2_21177, NM(181), SITE(24889))); }))); double w0_21184 = (x2_21181 - x02_21180); double h0_21185 = (y2_21183 - y02_21182);
if (((w0_21184 < 2.0) || (h0_21185 < 2.0))) {
{
(void)({ const Value t39024 = c2_18566->v; invoke(t39024, NM(38), SITE(24890), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t39025 = G.pool__1752; if (t39025.none()) { t39025 = ({ const Value t39026 = global(NM(5), SITE(24891)); ({ const Value t39027[] = {TX(18)}; invoke(t39026, NM(39), SITE(24892), t39027, uint32_t(1)); }); }); G.pool__1752 = t39025; } t39025; });
if ((less(get(G.pool__1752, NM(27), SITE(24893)), Value(w0_21184), 0) || less(get(G.pool__1752, NM(40), SITE(24894)), Value(h0_21185), 0))) {
{
(void)({ Value t39029 = G.pool__1752; ({ const double t39028 = Jmax(num(get(G.pool__1752, NM(27), SITE(24895))), w0_21184); set(t39029, NM(27), Value(t39028), SITE(24896)); t39028; }); });
(void)({ Value t39031 = G.pool__1752; ({ const double t39030 = Jmax(num(get(G.pool__1752, NM(40), SITE(24897))), h0_21185); set(t39031, NM(40), Value(t39030), SITE(24898)); t39030; }); });
}
}
Value p_21186 = ({ const Value t39032 = G.pool__1752; ({ const Value t39033[] = {TX(19)}; invoke(t39032, NM(41), SITE(24899), t39033, uint32_t(1)); }); });
(void)({ const Value t39034 = c2_18566->v; ({ const Value t39035[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39034, NM(1037), SITE(24900), t39035, uint32_t(6)); }); });
(void)({ const Value t39036 = TX(296); set(c2_18566->v, NM(220), t39036, SITE(24901)); t39036; });
double part__21187 = ((Jpow((1.0 + (num(k2_21173) * top2_21168)), (1.0 / steps3_21169)) - 1.0) / (Jpow((1.0 + top2_21168), (1.0 / steps3_21169)) - 1.0));
{ double i_21198 = 0.0;
for (; (i_21198 < steps3_21169); (i_21198 = (i_21198 + 1.0))) {
{
(void)({ const Value t39038 = p_21186; ({ const Value t39039[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39038, NM(1037), SITE(24902), t39039, uint32_t(6)); }); });
(void)({ const Value t39040 = TX(97); set(p_21186, NM(220), t39040, SITE(24903)); t39040; });
(void)({ const Value t39041 = p_21186; ({ const Value t39042[] = {get(c2_18566->v, NM(1495), SITE(24904)), Value(x02_21180), Value(y02_21182), Value(w0_21184), Value(h0_21185), Value(0.0), Value(0.0), Value(w0_21184), Value(h0_21185)}; invoke(t39041, NM(46), SITE(24905), t39042, uint32_t(9)); }); });
(void)({ const Value t39043 = TX(1868); set(p_21186, NM(220), t39043, SITE(24906)); t39043; });
(void)({ const Value t39044 = p_21186; ({ const Value t39045[] = {get(M_2_21177, NM(95), SITE(24907)), get(M_2_21177, NM(96), SITE(24908)), get(M_2_21177, NM(128), SITE(24909)), get(M_2_21177, NM(217), SITE(24910)), Value((num(get(M_2_21177, NM(216), SITE(24911))) - x02_21180)), Value((num(get(M_2_21177, NM(181), SITE(24912))) - y02_21182))}; invoke(t39044, NM(1037), SITE(24913), t39045, uint32_t(6)); }); });
(void)f2327(p_21186, dir_21156, up6_21174, lean5_21175, x_21163, y_21164);
(void)({ const Value t39046 = p_21186; ({ const Value t39047[] = {get(T5_21172, NM(628), SITE(24914)), get(T5_21172, NM(222), SITE(24915)), get(T5_21172, NM(224), SITE(24916)), Value(({ Value t39048 = get(T5_21172, NM(223), SITE(24917)); (num(t39048) - num(get(T5_21172, NM(222), SITE(24918)))); })), Value(({ Value t39049 = get(T5_21172, NM(225), SITE(24919)); (num(t39049) - num(get(T5_21172, NM(224), SITE(24920)))); }))}; invoke(t39046, NM(46), SITE(24921), t39047, uint32_t(5)); }); });
(void)({ const Value t39050 = TX(1869); set(p_21186, NM(220), t39050, SITE(24922)); t39050; });
(void)({ const Value t39051 = TX(1357); set(p_21186, NM(25), t39051, SITE(24923)); t39051; });
(void)({ const Value t39052 = p_21186; ({ const Value t39053[] = {add(get(T5_21172, NM(222), SITE(24924)), Value(2.0)), add(get(T5_21172, NM(224), SITE(24925)), Value(2.0)), Value((({ Value t39054 = get(T5_21172, NM(223), SITE(24926)); (num(t39054) - num(get(T5_21172, NM(222), SITE(24927)))); }) - 4.0)), Value((({ Value t39055 = get(T5_21172, NM(225), SITE(24928)); (num(t39055) - num(get(T5_21172, NM(224), SITE(24929)))); }) - 4.0))}; invoke(t39052, NM(44), SITE(24930), t39053, uint32_t(4)); }); });
(void)({ const double t39056 = part__21187; set(c2_18566->v, NM(45), Value(t39056), SITE(24931)); t39056; });
(void)({ const Value t39057 = c2_18566->v; ({ const Value t39058[] = {G.pool__1752, Value(0.0), Value(0.0), Value(w0_21184), Value(h0_21185), Value(x02_21180), Value(y02_21182), Value(w0_21184), Value(h0_21185)}; invoke(t39057, NM(46), SITE(24932), t39058, uint32_t(9)); }); });
}
} }
(void)({ const Value t39059 = c2_18566->v; invoke(t39059, NM(38), SITE(24933), nullptr, uint32_t(0)); });
return undefined;
}
// e 60242
Value f2360(double d_21370, Value zs_21361, Value K_21353, Value R3_21359) { 
return ({ const Value t39538 = zs_21361; ({ const Value t39539[] = {Value(function(w2361, "", 1, {K_21353, R3_21359, Value(d_21370)}, 2))}; invoke(t39538, NM(16), SITE(25312), t39539, uint32_t(1)); }); });
}
// faint 62483
Value f2413(Value f3_21717, Value steep2_21714, Value c2_21710) { 
if (less(steep2_21714, Value(0.02), 0)) {
return undefined;
}
Value was_21718 = get(c2_21710, NM(45), SITE(25779));
(void)({ const double t40226 = (num(was_21718) * num(steep2_21714)); set(c2_21710, NM(45), Value(t40226), SITE(25780)); t40226; });
(void)call(f3_21717, undefined, nullptr, uint32_t(0));
(void)({ const Value t40227 = was_21718; set(c2_21710, NM(45), t40227, SITE(25781)); t40227; });
return undefined;
}
// at14 62558
Value f2422(double e_21764, Value Y_21752, Value K_21744, Value i0_21747, Value dx_21750, Value z_21746, Value n3_21745) { 
return ({ const Value t40270 = element(Y_21752, e_21764); !t40270.none() ? t40270 : ({ const Value t40266 = K_21744; ({ const Value t40267[] = {element(({ const Value t40268 = get(K_21744, NM(78), SITE(25801)); ({ const Value t40269[] = {Value((num(add(i0_21747, Value(e_21764))) * num(dx_21750))), z_21746, add(Value(700.0), n3_21745)}; invoke(t40268, NM(40), SITE(25802), t40269, uint32_t(3)); }); }), 0.0), z_21746}; invoke(t40266, NM(297), SITE(25803), t40267, uint32_t(2)); }); }); });
}
// leg3 69938
Value f2592(double e_22897, Value q2_22898, double roll4_22892, Value P14_22891, Value tint4_22894) { 
double a2_22899 = (((-roll4_22892) / 0.9) + e_22897); Value f3_22900 = listed({Value((0.05 + (0.17 * std::cos(a2_22899)))), Value((0.36 + (0.17 * std::sin(a2_22899))))}); Value h4_22901 = listed({Value((-0.2)), Value(0.98)}); double d_22902 = ({ double t42719 = ({ Value t42717 = element(f3_22900, 0.0); (num(t42717) - num(element(h4_22901, 0.0))); }); Jhypot(t42719, ({ Value t42718 = element(f3_22900, 1.0); (num(t42718) - num(element(h4_22901, 1.0))); })); }); double u_22903 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_22902 * d_22902) / 4.0)))) / d_22902); Value k_22904 = listed({Value(({ double t42722 = (num(({ Value t42720 = element(h4_22901, 0.0); add(t42720, element(f3_22900, 0.0)); })) / 2.0); (t42722 - (({ Value t42721 = element(f3_22900, 1.0); (num(t42721) - num(element(h4_22901, 1.0))); }) * u_22903)); })), Value(({ double t42725 = (num(({ Value t42723 = element(h4_22901, 1.0); add(t42723, element(f3_22900, 1.0)); })) / 2.0); (t42725 + (({ Value t42724 = element(f3_22900, 0.0); (num(t42724) - num(element(h4_22901, 0.0))); }) * u_22903)); }))});
(void)({ const Value t42726 = P14_22891; ({ const Value t42727[] = {listed({listed({h4_22901, k_22904, f3_22900})}), q2_22898, Value((0.13 * num(get(P14_22891, NM(235), SITE(27285)))))}; invoke(t42726, NM(246), SITE(27286), t42727, uint32_t(3)); }); });
(void)({ const Value t42728 = P14_22891; ({ const Value t42729[] = {listed({listed({listed({Value((num(element(f3_22900, 0.0)) - 0.06)), element(f3_22900, 1.0)}), listed({add(element(f3_22900, 0.0), Value(0.14)), element(f3_22900, 1.0)})})}), ({ const Value t42730[] = {TX(1968)}; call(tint4_22894, undefined, t42730, uint32_t(1)); }), Value((0.08 * num(get(P14_22891, NM(235), SITE(27287)))))}; invoke(t42728, NM(246), SITE(27288), t42729, uint32_t(3)); }); });
return undefined;
}
// dark5 71603
bool f2625(Value c2_23139) { 
return less(({ Value t43311 = ({ Value t43310 = element(c2_23139, 0.0); add(t43310, element(c2_23139, 1.0)); }); add(t43311, element(c2_23139, 2.0)); }), Value(470.0), 0);
}
// function 71720
Value w2644(const Call& c) { (void)c;   const Value c2_23200 = c.fn->held_()[0];  const Value t43512 = listOf(c[0]); Value x_23236 = element(t43512, 0.0); Value y_23237 = element(t43512, 1.0); Value e_23238 = c[1]; 
return ({ const Value t43513 = c2_23200; const Value t43514 = element(t43513, (truthy(e_23238) ? TX(102) : TX(103))); ({ const Value t43515[] = {x_23236, y_23237}; call(t43514, t43513, t43515, uint32_t(2)); }); });
}
// heaven2 71831
Value f2651(Value E2_23322) { Globals& G = *now_; 
const Value t43706 = E2_23322; needObject(t43706); Value c2_23323 = get(t43706, NM(128), SITE(27837)); Value css12_23324 = get(t43706, NM(233), SITE(27838)); Value mixc16_23325 = get(t43706, NM(234), SITE(27839)); Value L3_23326 = get(t43706, NM(171), SITE(27840)); Value box10_23327 = get(t43706, NM(82), SITE(27841)); Value right_23328 = get(t43706, NM(300), SITE(27842)); Value yh_23329 = get(t43706, NM(609), SITE(27843)); Value time_23330 = get(t43706, NM(123), SITE(27844)); Value here3_23331 = get(t43706, NM(120), SITE(27845)); Value world_23332 = get(t43706, NM(119), SITE(27846)); Value s2_23333 = get(t43706, NM(77), SITE(27847)); Value PX_23334 = get(t43706, NM(296), SITE(27848)); Value PY_23335 = get(t43706, NM(297), SITE(27849)); Value f3_23336 = get(t43706, NM(181), SITE(27850)); double on13_23337 = ({ double t43714 = ({ double t43712 = ({ Value t43710 = ({ const Value t43707 = world_23332; ({ const Value t43708[] = {s2_23333, Value(function(w2652, "", 1, {}, 2))}; invoke(t43707, NM(302), SITE(27851), t43708, uint32_t(2)); }); }); (num(t43710) * (1.0 - (0.75 * num(({ const Value t43709[] = {get(here3_23331, NM(365), SITE(27852)), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t43709, uint32_t(3)); }))))); }); (t43712 * (1.0 - num(({ const Value t43711[] = {get(here3_23331, NM(103), SITE(27853)), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t43711, uint32_t(3)); })))); }); (t43714 * num(({ const Value t43713[] = {get(here3_23331, NM(184), SITE(27854)), Value(3000.0), Value(12000.0)}; call(G.ease_223, undefined, t43713, uint32_t(3)); }))); });
if ((on13_23337 < 0.03)) {
return undefined;
}
double z_23338 = 52000.0; double J4_23339 = 230000.0; double j_23340 = Jround(((num(s2_23333) - 4000.0) / J4_23339)); double X_23341 = (((j_23340 * J4_23339) + 4000.0) + (9000.0 * (num(({ const Value t43715[] = {get(world_23332, NM(106), SITE(27855)), Value(1820.0), Value(j_23340)}; call(G.hash_224, undefined, t43715, uint32_t(3)); })) - 0.5))); Value x_23342 = ({ const Value t43716[] = {Value(X_23341), Value(z_23338)}; call(PX_23334, undefined, t43716, uint32_t(2)); }); double m3_23343 = (num(f3_23336) / z_23338);
if ((less(x_23342, Value((num(get(box10_23327, NM(7), SITE(27856))) - 330.0)), 0) || less(x_23342, add(right_23328, Value(330.0)), 1))) {
return undefined;
}
Value base10_23344 = get(here3_23331, NM(40), SITE(27857)); Value rock3_23346 = ({ const Value t43717[] = {({ const Value t43718[] = {({ const Value t43719 = L3_23326; ({ const Value t43720[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t43719, NM(267), SITE(27858), t43720, uint32_t(1)); }); }), get(L3_23326, NM(274), SITE(27859)), Value((0.46 + (0.1 * num(get(L3_23326, NM(263), SITE(27860))))))}; call(mixc16_23325, undefined, t43718, uint32_t(3)); }), get(L3_23326, NM(78), SITE(27861)), Value((0.55 * (1.0 - num(get(L3_23326, NM(263), SITE(27862))))))}; call(mixc16_23325, undefined, t43717, uint32_t(3)); }); Value snow2_23347 = ({ const Value t43721[] = {({ const Value t43722[] = {get(L3_23326, NM(274), SITE(27863)), ({ const Value t43723 = L3_23326; ({ const Value t43724[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t43723, NM(267), SITE(27864), t43724, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_23326, NM(263), SITE(27865))))))}; call(mixc16_23325, undefined, t43722, uint32_t(3)); }), get(L3_23326, NM(314), SITE(27866)), Value((0.45 * num(get(L3_23326, NM(1316), SITE(27867)))))}; call(mixc16_23325, undefined, t43721, uint32_t(3)); });
(void)({ const Value t43725 = c2_23323; invoke(t43725, NM(31), SITE(27868), nullptr, uint32_t(0)); });
(void)({ const double t43726 = on13_23337; set(c2_23323, NM(45), Value(t43726), SITE(27869)); t43726; });
Value dome3_23349 = Value(array());
{ double e_23358 = 0.0;
for (; (e_23358 <= 44.0); (e_23358 = (e_23358 + 1.0))) {
{
double a2_23359 = ((-34.0) + ((e_23358 * 68.0) / 44.0)); double q2_23360 = std::fabs(a2_23359); Value h4_23361 = ((q2_23360 < 1.9) ? Value((5820.0 + (f2655(0.0, a2_23359, world_23332) * 0.6))) : ((q2_23360 < 7.0) ? ({ const Value t43728[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_23360 - 1.9) / 5.1), 0.86))}; call(G.mix3_221, undefined, t43728, uint32_t(3)); }) : ({ const Value t43729[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_23360 - 7.0) / 27.0), 0.55))}; call(G.mix3_221, undefined, t43729, uint32_t(3)); })));
(void)({ const Value t43730 = dome3_23349; ({ const Value t43731[] = {listed({Value(a2_23359), add(h4_23361, Value((f2655(1.0, a2_23359, world_23332) * ((q2_23360 < 2.0) ? 0.3 : 1.0))))})}; invoke(t43730, NM(2), SITE(27870), t43731, uint32_t(1)); }); });
}
} }
Value g_23350 = ({ const Value t43732 = c2_23323; ({ const Value t43733[] = {Value(0.0), ({ const Value t43734[] = {add(base10_23344, Value((4800.0 * 1.12))), Value(z_23338)}; call(PY_23335, undefined, t43734, uint32_t(2)); }), Value(0.0), yh_23329}; invoke(t43732, NM(265), SITE(27871), t43733, uint32_t(4)); }); });
(void)({ const Value t43735 = g_23350; ({ const Value t43736[] = {Value(0.0), ({ const Value t43737[] = {rock3_23346}; call(css12_23324, undefined, t43737, uint32_t(1)); })}; invoke(t43735, NM(43), SITE(27872), t43736, uint32_t(2)); }); });
(void)({ const Value t43738 = g_23350; ({ const Value t43739[] = {Value(0.55), ({ const Value t43740[] = {({ const Value t43741[] = {rock3_23346, get(L3_23326, NM(274), SITE(27873)), Value(0.35)}; call(mixc16_23325, undefined, t43741, uint32_t(3)); })}; call(css12_23324, undefined, t43740, uint32_t(1)); })}; invoke(t43738, NM(43), SITE(27874), t43739, uint32_t(2)); }); });
(void)({ const Value t43742 = g_23350; ({ const Value t43743[] = {Value(1.0), ({ const Value t43744[] = {get(L3_23326, NM(274), SITE(27875)), Value(0.0)}; call(css12_23324, undefined, t43744, uint32_t(2)); })}; invoke(t43742, NM(43), SITE(27876), t43743, uint32_t(2)); }); });
(void)({ const Value t43745 = g_23350; set(c2_23323, NM(25), t43745, SITE(27877)); t43745; });
(void)({ const Value t43746 = c2_23323; invoke(t43746, NM(159), SITE(27878), nullptr, uint32_t(0)); });
(void)f2653(({ Arr* t43747 = array(3); spread(t43747, dome3_23349); t43747->push(listed({Value(34.0), Value(900.0)})); t43747->push(listed({Value((-34.0)), Value(900.0)})); Value{t43747}; }), c2_23323, x_23342, m3_23343, PY_23335, base10_23344, z_23338);
(void)({ const Value t43748 = c2_23323; invoke(t43748, NM(164), SITE(27879), nullptr, uint32_t(0)); });
(void)({ const Value t43749 = c2_23323; invoke(t43749, NM(161), SITE(27880), nullptr, uint32_t(0)); });
(void)({ const Value t43750 = c2_23323; invoke(t43750, NM(159), SITE(27881), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_23323, x_23342, m3_23343, PY_23335, base10_23344, z_23338);
(void)({ const Value t43751 = c2_23323; invoke(t43751, NM(164), SITE(27882), nullptr, uint32_t(0)); });
(void)({ const Value t43752 = c2_23323; invoke(t43752, NM(161), SITE(27883), nullptr, uint32_t(0)); });
(void)({ const Value t43753 = c2_23323; invoke(t43753, NM(159), SITE(27884), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_23323, x_23342, m3_23343, PY_23335, base10_23344, z_23338);
(void)({ const Value t43754 = c2_23323; invoke(t43754, NM(164), SITE(27885), nullptr, uint32_t(0)); });
(void)({ const Value t43756 = ({ const Value t43755[] = {snow2_23347, Value(0.95)}; call(css12_23324, undefined, t43755, uint32_t(2)); }); set(c2_23323, NM(25), t43756, SITE(27886)); t43756; });
(void)({ const Value t43757 = c2_23323; invoke(t43757, NM(161), SITE(27887), nullptr, uint32_t(0)); });
(void)({ const Value t43758 = c2_23323; invoke(t43758, NM(159), SITE(27888), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_23323, x_23342, m3_23343, PY_23335, base10_23344, z_23338);
(void)({ const Value t43759 = c2_23323; invoke(t43759, NM(164), SITE(27889), nullptr, uint32_t(0)); });
(void)({ const Value t43762 = ({ const Value t43760[] = {({ const Value t43761[] = {get(L3_23326, NM(78), SITE(27890)), get(L3_23326, NM(13), SITE(27891)), Value(0.4)}; call(mixc16_23325, undefined, t43761, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_23326, NM(262), SITE(27892)))))))}; call(css12_23324, undefined, t43760, uint32_t(2)); }); set(c2_23323, NM(25), t43762, SITE(27893)); t43762; });
(void)({ const Value t43763 = c2_23323; invoke(t43763, NM(161), SITE(27894), nullptr, uint32_t(0)); });
{ double e_23362 = 0.0;
for (; (e_23362 < 9.0); (e_23362 = (e_23362 + 1.0))) {
{
double a2_23363 = ({ double t43767 = ((-20.0) + (e_23362 * 5.0)); (t43767 + Jmod(({ double t43766 = (num(time_23330) * 0.02); (t43766 + (num(({ const Value t43765[] = {Value(e_23362), Value(5.0)}; call(G.hash_224, undefined, t43765, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_23364 = (3300.0 + (500.0 * num(({ const Value t43768[] = {Value(e_23362), Value(7.0)}; call(G.hash_224, undefined, t43768, uint32_t(2)); })))); Value X12_23365 = add(x_23342, Value(((a2_23363 * 1000.0) * m3_23343))); Value Y12_23366 = ({ const Value t43769[] = {add(base10_23344, Value(((h4_23364 - 1000.0) * 1.12))), Value(z_23338)}; call(PY_23335, undefined, t43769, uint32_t(2)); }); double w_23367 = (16.0 + (26.0 * num(({ const Value t43770[] = {Value(e_23362), Value(8.0)}; call(G.hash_224, undefined, t43770, uint32_t(2)); }))));
(void)({ const Value t43771 = c2_23323; invoke(t43771, NM(159), SITE(27895), nullptr, uint32_t(0)); });
(void)({ const Value t43772 = c2_23323; ({ const Value t43773[] = {X12_23365, Y12_23366, Value(w_23367), Value((1.8 + (2.0 * num(({ const Value t43774[] = {Value(e_23362), Value(9.0)}; call(G.hash_224, undefined, t43774, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t43772, NM(160), SITE(27896), t43773, uint32_t(7)); }); });
(void)({ const Value t43777 = ({ const Value t43775[] = {({ const Value t43776[] = {get(L3_23326, NM(274), SITE(27897)), G.WHITE10_2146, Value((0.5 * num(get(L3_23326, NM(263), SITE(27898)))))}; call(mixc16_23325, undefined, t43776, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_23331, NM(186), SITE(27899))))))}; call(css12_23324, undefined, t43775, uint32_t(2)); }); set(c2_23323, NM(25), t43777, SITE(27900)); t43777; });
(void)({ const Value t43778 = c2_23323; invoke(t43778, NM(161), SITE(27901), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43779 = c2_23323; invoke(t43779, NM(38), SITE(27902), nullptr, uint32_t(0)); });
return undefined;
}
Value w2651(const Call& c) { (void)c;  return Value(f2651(c[0])); }
// function 73564
Value w2752(const Call& c) { (void)c;   const Value c2_24094 = c.fn->held_()[0];  Value p_24123 = c[0]; Value i_24124 = c[1]; 
return ({ const Value t45237 = c2_24094; const Value t45238 = element(t45237, (truthy(i_24124) ? TX(102) : TX(103))); ({ const Value t45239[] = {element(p_24123, 0.0), element(p_24123, 1.0)}; call(t45238, t45237, t45239, uint32_t(2)); }); });
}
// function 75150
Value w2775(const Call& c) { (void)c;   const double X_24334 = num(c.fn->held_()[0]); const Value wide4_24332 = c.fn->held_()[1];  Value q2_24338 = c[0]; 
return Value(((equal(get(q2_24338, NM(56), SITE(29101)), TX(172)) && less(get(q2_24338, NM(108), SITE(29102)), Value(90.0), 0)) && ({ double t45709 = std::fabs(((X_24334 + 2.6) - num(get(q2_24338, NM(77), SITE(29103))))); less(Value(t45709), ({ const Value t45708 = element(wide4_24332, get(q2_24338, NM(85), SITE(29104))); truthy(t45708) ? t45708 : Value(9.0); }), 0); })));
}
// function 75552
Value w2787(const Call& c) { (void)c;   const Value z_24467 = c.fn->held_()[0];  Value q2_24490 = c[0]; 
return Value(((((equal(get(q2_24490, NM(56), SITE(29304)), TX(172)) && ({ Value t46081 = get(q2_24490, NM(108), SITE(29305)); less(t46081, add(z_24467, Value(60.0)), 0); })) && ({ Value t46082 = get(q2_24490, NM(108), SITE(29306)); less(t46082, Value((num(z_24467) - 60.0)), 1); })) || equal(get(q2_24490, NM(56), SITE(29307)), TX(40))) || equal(get(q2_24490, NM(56), SITE(29308)), TX(41))));
}
// function 75554
Value w2789(const Call& c) { (void)c;     Value q2_24501 = c[0]; 
return ({ const Value t46084 = get(q2_24501, NM(1563), SITE(29309)); truthy(t46084) ? t46084 : Value(0.0); });
}
// function 75776
Value w2808(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24667 = num(c.fn->held_()[0]); const double b_24668 = num(c.fn->held_()[1]); const double h4_24669 = num(c.fn->held_()[2]);  Value __24673 = c[0]; Value e_24674 = c[1]; 
return listed({listed({({ const Value t46539[] = {Value(a2_24667), Value(b_24668), Value((num(add(e_24674, Value(1.0))) / 9.0))}; call(G.mix3_221, undefined, t46539, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t46540[] = {Value(a2_24667), Value(b_24668), Value((num(add(e_24674, Value(1.0))) / 9.0))}; call(G.mix3_221, undefined, t46540, uint32_t(3)); }), Value((h4_24669 + 0.1))})});
}
// coastline 81578
Value f2891(Value K_25416, Value n3_25417, Value z_25418, Value i0_25419, Value N8_25420, Value x02_25421, Value dx_25422, Value SP_25423, Value Y_25424) { Globals& G = *now_; 
const Value t48097 = K_25416; needObject(t48097); Value c2_25425 = get(t48097, NM(128), SITE(30354)); Value css12_25426 = get(t48097, NM(233), SITE(30355)); Value mixc16_25427 = get(t48097, NM(234), SITE(30356)); Value L3_25428 = get(t48097, NM(171), SITE(30357)); Value f3_25429 = get(t48097, NM(181), SITE(30358)); Value dz_25430 = get(t48097, NM(285), SITE(30359)); Value land_25431 = get(t48097, NM(78), SITE(30360)); Value world_25432 = get(t48097, NM(119), SITE(30361)); Value PY_25433 = get(t48097, NM(297), SITE(30362)); double m3_25434 = (num(f3_25429) / num(add(z_25418, dz_25430))); double G16_25435 = (less(z_25418, Value(5000.0), 1) ? 90.0 : 62.0); Value col_25436 = ({ const Value t48098 = K_25416; ({ const Value t48099[] = {z_25418, ({ const Value t48100 = L3_25428; ({ const Value t48101[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t48100, NM(267), SITE(30363), t48101, uint32_t(1)); }); })}; invoke(t48098, NM(284), SITE(30364), t48099, uint32_t(2)); }); }); Value side7_25437 = ({ const Value t48102[] = {col_25436, get(L3_25428, NM(78), SITE(30365)), Value(0.28)}; call(mixc16_25427, undefined, t48102, uint32_t(3)); }); Value one8_25438 = Value(array()); Value two7_25439 = Value(array()); Value lit6_25440 = listed({Value(array()), Value(array()), Value(array())}); double a2_25441 = std::floor(((num(i0_25419) * num(dx_25422)) / G16_25435)); double b_25442 = std::ceil(((num(add(i0_25419, N8_25420)) * num(dx_25422)) / G16_25435));
{ Box* i_25444 = box(Value(a2_25441));
for (bool t48103 = false;; t48103 = true) { if (t48103) { i_25444 = box(i_25444->v); (i_25444->v = Value((num(i_25444->v) + 1.0)));
 } if (!less(i_25444->v, Value(b_25442), 2)) break;
{
double X_25446 = (num(i_25444->v) * G16_25435);
if ((((less(f2892(0.0, world_25432, n3_25417, i_25444), Value(0.72), 1) || (less(({ const Value t48104[] = {K_25416, Value(X_25446), TX(199)}; call(G.share3_2501, undefined, t48104, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t48105[] = {K_25416, TX(52)}; call(G.either_2500, undefined, t48105, uint32_t(2)); })))) || less(({ const Value t48106[] = {K_25416, Value(X_25446), TX(2043)}; call(G.share3_2501, undefined, t48106, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t48107[] = {K_25416, Value(X_25446), TX(2045)}; call(G.share3_2501, undefined, t48107, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_25447 = ({ Value t48110 = get(element(get(land_25431, NM(608), SITE(30366)), n3_25417), NM(182), SITE(30367)); element(t48110, ({ const Value t48108 = land_25431; ({ const Value t48109[] = {n3_25417, f3_25429, Value(Jround((X_25446 / num(dx_25422))))}; invoke(t48108, NM(1378), SITE(30368), t48109, uint32_t(3)); }); })); });
if (less(h0_25447, Value(1.0), 0)) {
continue;
}
double much2_25448 = (0.3 + (0.9 * num(({ const Value t48111[] = {({ const Value t48112[] = {get(world_25432, NM(106), SITE(30369)), Value(1669.0), Value((X_25446 / 2600.0))}; call(G.noise_225, undefined, t48112, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t48111, uint32_t(3)); })))); double w_25449 = ((18.0 + (26.0 * num(f2892(1.0, world_25432, n3_25417, i_25444)))) * m3_25434); double h4_25450 = ((16.0 + ((95.0 * Jpow(num(f2892(2.0, world_25432, n3_25417, i_25444)), 1.6)) * much2_25448)) * m3_25434); Value x_25451 = ({ const Value t48113 = K_25416; ({ const Value t48114[] = {Value(X_25446), z_25418}; invoke(t48113, NM(296), SITE(30370), t48114, uint32_t(2)); }); }); Value y_25452 = ({ const Value t48115[] = {h0_25447, z_25418}; call(PY_25433, undefined, t48115, uint32_t(2)); });
if ((h4_25450 < 2.0)) {
continue;
}
(void)({ const Value t48116 = (less(f2892(3.0, world_25432, n3_25417, i_25444), Value(0.5), 0) ? one8_25438 : two7_25439); ({ const Value t48117[] = {listed({x_25451, y_25452, Value(w_25449), Value(h4_25450)})}; invoke(t48116, NM(2), SITE(30371), t48117, uint32_t(1)); }); });
if (less(get(L3_25428, NM(203), SITE(30372)), Value(0.02), 1)) {
{ double e_25454 = 0.0;
for (; (e_25454 < Jmin(9.0, ((h4_25450 * w_25449) / 26.0))); (e_25454 = (e_25454 + 1.0))) {
{
Value g_25455 = ({ const Value t48119[] = {i_25444->v, Value(e_25454), n3_25417}; call(G.hash_224, undefined, t48119, uint32_t(3)); }); Value on13_25456 = (less(g_25455, Value(0.55), 0) ? ({ const Value t48120 = L3_25428; ({ const Value t48121[] = {g_25455, ({ const Value t48122[] = {i_25444->v, Value(e_25454), Value(5.0)}; call(G.hash_224, undefined, t48122, uint32_t(3)); })}; invoke(t48120, NM(269), SITE(30373), t48121, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_25456, Value(0.06), 1)) {
(void)({ const Value t48123 = element(lit6_25440, Jmin(2.0, double(i32((num(on13_25456) * 3.0)) | i32(0.0)))); ({ const Value t48124[] = {({ Value t48126 = add(x_25451, Value(1.0)); add(t48126, Value(((w_25449 - 2.0) * num(({ const Value t48125[] = {i_25444->v, Value(e_25454), Value(7.0)}; call(G.hash_224, undefined, t48125, uint32_t(3)); }))))); }), Value(({ double t48128 = ((num(y_25452) - h4_25450) + 1.0); (t48128 + ((h4_25450 - 2.0) * num(({ const Value t48127[] = {i_25444->v, Value(e_25454), Value(8.0)}; call(G.hash_224, undefined, t48127, uint32_t(3)); })))); }))}; invoke(t48123, NM(2), SITE(30374), t48124, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_25443 = ({ Arr* t48129 = array(2); spread(t48129, one8_25438); spread(t48129, two7_25439); Value{t48129}; });
if (!truthy(lengthOf(all6_25443, SITE(30375)))) {
return undefined;
}
for (Walk t48130(listed({listed({one8_25438, col_25436}), listed({two7_25439, ({ const Value t48132[] = {col_25436, get(L3_25428, NM(274), SITE(30376)), Value(0.2)}; call(mixc16_25427, undefined, t48132, uint32_t(3)); })})})); t48130.next();) { const Value t48131 = listOf(t48130.now()); Value l_25457 = element(t48131, 0.0); Value q2_25458 = element(t48131, 1.0);
{
(void)({ const Value t48133 = c2_25425; invoke(t48133, NM(159), SITE(30377), nullptr, uint32_t(0)); });
for (Walk t48134(l_25457); t48134.next();) { const Value t48135 = listOf(t48134.now()); Value x_25459 = element(t48135, 0.0); Value y_25460 = element(t48135, 1.0); Value w_25461 = element(t48135, 2.0); Value h4_25462 = element(t48135, 3.0);
(void)({ const Value t48136 = c2_25425; ({ const Value t48137[] = {x_25459, Value((num(y_25460) - num(h4_25462))), w_25461, add(h4_25462, Value(1.0))}; invoke(t48136, NM(214), SITE(30378), t48137, uint32_t(4)); }); });
}
(void)({ const Value t48139 = ({ const Value t48138[] = {q2_25458}; call(css12_25426, undefined, t48138, uint32_t(1)); }); set(c2_25425, NM(25), t48139, SITE(30379)); t48139; });
(void)({ const Value t48140 = c2_25425; invoke(t48140, NM(161), SITE(30380), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48141 = c2_25425; invoke(t48141, NM(159), SITE(30381), nullptr, uint32_t(0)); });
for (Walk t48142(all6_25443); t48142.next();) { const Value t48143 = listOf(t48142.now()); Value x_25463 = element(t48143, 0.0); Value y_25464 = element(t48143, 1.0); Value w_25465 = element(t48143, 2.0); Value h4_25466 = element(t48143, 3.0);
(void)({ const Value t48144 = c2_25425; ({ const Value t48145[] = {add(x_25463, Value((num(w_25465) * 0.72))), Value((num(y_25464) - num(h4_25466))), Value((num(w_25465) * 0.28)), h4_25466}; invoke(t48144, NM(214), SITE(30382), t48145, uint32_t(4)); }); });
}
(void)({ const Value t48147 = ({ const Value t48146[] = {side7_25437, Value(0.8)}; call(css12_25426, undefined, t48146, uint32_t(2)); }); set(c2_25425, NM(25), t48147, SITE(30383)); t48147; });
(void)({ const Value t48148 = c2_25425; invoke(t48148, NM(161), SITE(30384), nullptr, uint32_t(0)); });
if (less(z_25418, Value(5000.0), 0)) {
{
(void)({ const Value t48149 = c2_25425; invoke(t48149, NM(159), SITE(30385), nullptr, uint32_t(0)); });
for (Walk t48150(all6_25443); t48150.next();) { const Value t48151 = listOf(t48150.now()); Value x_25467 = element(t48151, 0.0); Value y_25468 = element(t48151, 1.0); Value w_25469 = element(t48151, 2.0); Value h4_25470 = element(t48151, 3.0);
{
(void)({ const Value t48152 = c2_25425; ({ const Value t48153[] = {x_25467, y_25468}; invoke(t48152, NM(166), SITE(30386), t48153, uint32_t(2)); }); });
(void)({ const Value t48154 = c2_25425; ({ const Value t48155[] = {x_25467, Value((num(y_25468) - num(h4_25470)))}; invoke(t48154, NM(165), SITE(30387), t48155, uint32_t(2)); }); });
(void)({ const Value t48156 = c2_25425; ({ const Value t48157[] = {add(x_25467, w_25469), Value((num(y_25468) - num(h4_25470)))}; invoke(t48156, NM(165), SITE(30388), t48157, uint32_t(2)); }); });
(void)({ const Value t48158 = c2_25425; ({ const Value t48159[] = {add(x_25467, w_25469), y_25468}; invoke(t48158, NM(165), SITE(30389), t48159, uint32_t(2)); }); });
}
}
(void)({ const double t48160 = 0.7; set(c2_25425, NM(162), Value(t48160), SITE(30390)); t48160; });
(void)({ const Value t48165 = ({ const Value t48161[] = {({ const Value t48162[] = {get(K_25416, NM(48), SITE(30391)), get(L3_25428, NM(274), SITE(30392)), Value((0.3 + (0.7 * num(({ const Value t48163 = K_25416; ({ const Value t48164[] = {z_25418}; invoke(t48163, NM(292), SITE(30393), t48164, uint32_t(1)); }); })))))}; call(mixc16_25427, undefined, t48162, uint32_t(3)); }), Value(0.55)}; call(css12_25426, undefined, t48161, uint32_t(2)); }); set(c2_25425, NM(158), t48165, SITE(30394)); t48165; });
(void)({ const Value t48166 = c2_25425; invoke(t48166, NM(163), SITE(30395), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48167 = lit6_25440; ({ const Value t48168[] = {Value(function(w2893, "", 2, {c2_25425, css12_25426, mixc16_25427}, 2))}; invoke(t48167, NM(21), SITE(30396), t48168, uint32_t(1)); }); });
return undefined;
}
// function 83514
Value w2939(const Call& c) { (void)c;   const double a2_25883 = num(c.fn->held_()[0]); const double w_25884 = num(c.fn->held_()[1]);  Value __25900 = c[0]; Value e_25901 = c[1]; 
return Value(((a2_25883 - 0.5) + ((num(e_25901) * (w_25884 + 1.0)) / 4.0)));
}
// col 88765
Value f3027(Value q2_26695, Value K_26680) { 
double n3_26696 = (0.5 * num(get(get(K_26680, NM(171), SITE(32033)), NM(203), SITE(32034))));
return ({ const Value t50941 = K_26680; ({ const Value t50942[] = {({ const Value t50943 = K_26680; ({ const Value t50944[] = {({ const Value t50945 = get(K_26680, NM(171), SITE(32035)); ({ const Value t50946[] = {q2_26695}; invoke(t50945, NM(267), SITE(32036), t50946, uint32_t(1)); }); }), ({ const Value t50947 = q2_26695; ({ const Value t50948[] = {Value(function(w3028, "", 1, {}, 2))}; invoke(t50947, NM(16), SITE(32037), t50948, uint32_t(1)); }); }), Value(n3_26696)}; invoke(t50943, NM(234), SITE(32038), t50944, uint32_t(3)); }); })}; invoke(t50941, NM(233), SITE(32039), t50942, uint32_t(1)); }); });
}
Value w3027(const Call& c) { (void)c; const Value K_26680 = c.fn->held_()[0]; return Value(f3027(c[0], K_26680)); }
// function 88964
Value w3050(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26840 = c.fn->held_()[0];  Value B12_26842 = c[0]; 
return ({ const Value t51226 = G.TOWER2_2697; const Value t51227 = element(t51226, get(D9_26840, NM(56), SITE(32236))); ({ const Value t51228[] = {B12_26842, get(D9_26840, NM(4), SITE(32237)), get(D9_26840, NM(182), SITE(32238)), get(D9_26840, NM(1596), SITE(32239))}; call(t51227, t51226, t51228, uint32_t(4)); }); });
}
// dog2 89204
Value f3070(Value K_27024, double X_27025, double z_27026, double dir_27027, double walk5_27028, Value r_27029) { Globals& G = *now_; 
Value k_27030 = ({ Value t51655 = G.dogs_2757; element(t51655, double(i32((num(r_27029) * num(lengthOf(G.dogs_2757, SITE(32531))))) | i32(0.0))); });
if (!truthy(k_27030)) {
return undefined;
}
Value x_27031 = ({ const Value t51656 = K_27024; ({ const Value t51657[] = {Value(X_27025), Value(z_27026)}; invoke(t51656, NM(296), SITE(32532), t51657, uint32_t(2)); }); }); double m3_27032 = ({ Value t51658 = get(K_27024, NM(181), SITE(32533)); (num(t51658) / num(add(Value(z_27026), get(K_27024, NM(285), SITE(32534))))); }); Value B12_27034 = element(G.BEASTS_950, k_27030); Value o_27035 = made(SHAPE(471), {Value(dir_27027), Value((walk5_27028 * 1.8)), Value((num(get(K_27024, NM(123), SITE(32535))) * 6.0)), Value(0.75), ({ const Value t51659 = K_27024; ({ const Value t51660[] = {get(K_27024, NM(48), SITE(32536)), Value(0.6)}; invoke(t51659, NM(233), SITE(32537), t51660, uint32_t(2)); }); }), get(K_27024, NM(123), SITE(32538))});
if (truthy(get(B12_27034, NM(307), SITE(32539)))) {
(void)({ const Value t51661 = B12_27034; ({ const Value t51662[] = {get(K_27024, NM(128), SITE(32540)), x_27031, ({ const Value t51663 = K_27024; ({ const Value t51664[] = {({ const Value t51665 = get(K_27024, NM(119), SITE(32541)); ({ const Value t51666[] = {Value(X_27025)}; invoke(t51665, NM(40), SITE(32542), t51666, uint32_t(1)); }); }), Value(z_27026)}; invoke(t51663, NM(297), SITE(32543), t51664, uint32_t(2)); }); }), Value(m3_27032), ({ Obj* t51667 = object(2); copyInto(t51667, o_27035); t51667->put(NM(284), Value(function(w3072, "tone", 1, {K_27024}, 2))); Value{t51667}; })}; invoke(t51661, NM(307), SITE(32544), t51662, uint32_t(5)); }); });
} else {
(void)({ Value t51673 = get(K_27024, NM(128), SITE(32545)); Value t51674 = ({ const Value t51668 = K_27024; ({ const Value t51669[] = {({ const Value t51670 = get(K_27024, NM(119), SITE(32546)); ({ const Value t51671[] = {Value(X_27025)}; invoke(t51670, NM(40), SITE(32547), t51671, uint32_t(1)); }); }), Value(z_27026)}; invoke(t51668, NM(297), SITE(32548), t51669, uint32_t(2)); }); }); f737(t51673, k_27030, x_27031, t51674, Value(m3_27032), ({ Obj* t51672 = object(4); copyInto(t51672, o_27035); t51672->put(NM(161), f3071(listed({Value(138.0), Value(106.0), Value(72.0)}), K_27024)); t51672->put(NM(315), f3071(listed({Value(90.0), Value(70.0), Value(50.0)}), K_27024)); t51672->put(NM(784), f3071(listed({Value(200.0), Value(188.0), Value(164.0)}), K_27024)); Value{t51672}; })); });
}
return undefined;
}
// Hs 92970
double f3348(double u_28942, Value R3_28930, Value h4_28936) { 
return (((num(R3_28930) * num(h4_28936)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_28942 * u_28942)))));
}
// function 93580
Value w3372(const Call& c) { (void)c;   const Value u_29077 = c.fn->held_()[0];  Value __29078 = c[0]; Value e_29079 = c[1]; 
double a2_29080 = ((M_PI * num(e_29079)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_29080) * 9.0) * num(u_29077)))), Value(((std::sin(a2_29080) * 9.2) * num(u_29077)))});
}
// either3 95990
Value f3541(Value k_30327, Value A3_30324, Value B12_30325) { 
return ({ const Value t59251 = element(A3_30324, k_30327); truthy(t59251) ? t59251 : element(B12_30325, k_30327); });
}
// machiya 96165
Value f3553(Value K_30400, Value P14_30401, double a2_30402, double w_30403, double s2_30404, Value X_30405, Value o_30406) { Globals& G = *now_; if (missing(o_30406)) o_30406 = Value(object()); 
Value f3_30407 = ({ const Value t59436[] = {K_30400}; call(G.near6_2235, undefined, t59436, uint32_t(1)); }); Value wood4_30409 = ({ const Value t59437[] = {({ Value t59438 = G.WOOD4_3058; element(t59438, double(i32((num(f3554(1.0, s2_30404)) * 3.0)) | i32(0.0))); })}; call(f3_30407, undefined, t59437, uint32_t(1)); }); Value tile_30410 = ({ const Value t59439[] = {({ Value t59440 = G.TILE5_3057; element(t59440, double(i32((num(f3554(2.0, s2_30404)) * 3.0)) | i32(0.0))); })}; call(f3_30407, undefined, t59439, uint32_t(1)); }); double y12_30411 = 2.85; double y2_30412 = (5.1 + (0.5 * num(f3554(3.0, s2_30404)))); Value t_30413 = ({ const Value t59441[] = {K_30400}; call(G.hourOf_2951, undefined, t59441, uint32_t(1)); }); bool open11_30414 = (less(t_30413, Value(8.0), 1) && less(t_30413, Value(21.5), 0)); Value wall4_30415 = ({ const Value t59442[] = {({ Value t59443 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t59443, double(i32((num(f3554(4.0, s2_30404)) * 4.0)) | i32(0.0))); })}; call(f3_30407, undefined, t59442, uint32_t(1)); });
(void)({ const Value t59444 = P14_30401; ({ const Value t59445[] = {Value((a2_30402 + 0.06)), Value(0.0), Value((w_30403 - 0.12)), Value(y2_30412), wall4_30415}; invoke(t59444, NM(82), SITE(37024), t59445, uint32_t(5)); }); });
(void)({ const Value t59446 = P14_30401; ({ const Value t59447[] = {Value((a2_30402 + 0.06)), Value(0.0), Value((w_30403 - 0.12)), Value(y12_30411), wood4_30409}; invoke(t59446, NM(82), SITE(37025), t59447, uint32_t(5)); }); });
double d_30416 = (a2_30402 + (w_30403 * (less(f3554(5.0, s2_30404), Value(0.5), 0) ? 0.1 : 0.66))); double l0_30417 = (less(f3554(5.0, s2_30404), Value(0.5), 0) ? (a2_30402 + (w_30403 * 0.38)) : (a2_30402 + 0.3));
(void)({ const Value t59448[] = {K_30400, P14_30401, Value(l0_30417), Value(0.55), Value((w_30403 * 0.52)), Value(1.75), wood4_30409, Value(s2_30404)}; call(G.lattice2_3062, undefined, t59448, uint32_t(8)); });
(void)({ const Value t59449 = P14_30401; ({ const Value t59450[] = {Value(d_30416), Value(0.0), Value((w_30403 * 0.24)), Value(2.1), ({ const Value t59451 = K_30400; ({ const Value t59452[] = {({ const Value t59453 = K_30400; ({ const Value t59454[] = {({ const Value t59455 = get(K_30400, NM(171), SITE(37026)); ({ const Value t59456[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t59455, NM(267), SITE(37027), t59456, uint32_t(1)); }); }), G.WARM22_2943, Value(((open11_30414 ? 0.8 : 0.1) * num(({ const Value t59457[] = {K_30400}; call(G.eve3_2962, undefined, t59457, uint32_t(1)); }))))}; invoke(t59453, NM(234), SITE(37028), t59454, uint32_t(3)); }); })}; invoke(t59451, NM(233), SITE(37029), t59452, uint32_t(1)); }); })}; invoke(t59449, NM(82), SITE(37030), t59450, uint32_t(5)); }); });
if ((open11_30414 && less(f3554(6.0, s2_30404), Value(0.8), 0))) {
(void)({ const Value t59458[] = {K_30400, P14_30401, Value((d_30416 - 0.1)), Value(2.25), Value(((w_30403 * 0.24) + 0.2)), Value(0.9), ({ Value t59459 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t59459, double(i32((num(f3554(7.0, s2_30404)) * 4.0)) | i32(0.0))); }), (less(f3554(8.0, s2_30404), Value(0.6), 0) ? ({ const Value t59460[] = {listed({TX(2270), TX(2271), TX(2272), TX(2273), TX(2274)}), Value((num(f3554(8.0, s2_30404)) / 0.6))}; call(G.pickOf2_3017, undefined, t59460, uint32_t(2)); }) : null)}; call(G.noren_2976, undefined, t59458, uint32_t(8)); });
}
(void)({ const Value t59461 = P14_30401; ({ const Value t59462[] = {listed({listed({Value((a2_30402 - 0.25)), Value((y12_30411 - 0.05))}), listed({Value((a2_30402 + 0.1)), Value((y12_30411 + 0.7))}), listed({Value(((a2_30402 + w_30403) - 0.1)), Value((y12_30411 + 0.7))}), listed({Value(((a2_30402 + w_30403) + 0.25)), Value((y12_30411 - 0.05))})}), tile_30410}; invoke(t59461, NM(245), SITE(37031), t59462, uint32_t(2)); }); });
if (less(get(P14_30401, NM(235), SITE(37032)), Value(4.0), 1)) {
{
Value l_30420 = Value(array());
{ double e_30421 = 0.3;
for (; (e_30421 < w_30403); (void)(e_30421 = (e_30421 + 0.42))) {
(void)({ const Value t59464 = l_30420; ({ const Value t59465[] = {listed({listed({Value((a2_30402 + e_30421)), Value(y12_30411)}), listed({Value((a2_30402 + e_30421)), Value((y12_30411 + 0.66))})})}; invoke(t59464, NM(2), SITE(37033), t59465, uint32_t(1)); }); });
} }
(void)({ const Value t59466 = P14_30401; ({ const Value t59467[] = {l_30420, ({ const Value t59468[] = {K_30400, Value(0.14)}; call(G.shade7_2970, undefined, t59468, uint32_t(2)); }), Value(0.7)}; invoke(t59466, NM(246), SITE(37034), t59467, uint32_t(3)); }); });
}
}
Value u_30418 = f3554(9.0, s2_30404);
if (less(u_30418, Value(0.5), 0)) {
(void)({ const Value t59469[] = {K_30400, P14_30401, Value((a2_30402 + (w_30403 * 0.16))), Value((y12_30411 + 1.05)), Value((w_30403 * 0.68)), Value(0.7), ({ const Value t59470[] = {G.PLASTER3_3059}; call(f3_30407, undefined, t59470, uint32_t(1)); }), Value((s2_30404 + 9.0)), Value(0.3)}; call(G.lattice2_3062, undefined, t59469, uint32_t(9)); });
} else {
{
(void)({ const Value t59471[] = {K_30400, P14_30401, Value((a2_30402 + (w_30403 * 0.14))), Value((y12_30411 + 0.95)), Value((w_30403 * 0.72)), Value(1.05), Value(6.0), Value((s2_30404 + 9.0)), wood4_30409}; call(G.shoji_3061, undefined, t59471, uint32_t(9)); });
(void)({ const Value t59472 = P14_30401; ({ const Value t59473[] = {({ Arr* t59474 = array(2); t59474->push(listed({listed({Value((a2_30402 + (w_30403 * 0.1))), Value((y12_30411 + 1.15))}), listed({Value((a2_30402 + (w_30403 * 0.9))), Value((y12_30411 + 1.15))})})); spread(t59474, ({ const Value t59475 = global(NM(154), SITE(37035)); ({ const Value t59476[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3555, "", 2, {Value(a2_30402), Value(w_30403), Value(y12_30411)}, 2))}; invoke(t59475, NM(100), SITE(37036), t59476, uint32_t(2)); }); })); Value{t59474}; }), wood4_30409, Value(1.0)}; invoke(t59472, NM(246), SITE(37037), t59473, uint32_t(3)); }); });
}
}
(void)({ const Value t59477[] = {K_30400, P14_30401, Value((a2_30402 + (w_30403 / 2.0))), Value((w_30403 - 0.1)), Value(y2_30412), Value(1.9), tile_30410, made(SHAPE(548), {TX(158), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2971, undefined, t59477, uint32_t(8)); });
if (less(f3554(10.0, s2_30404), Value(0.55), 0)) {
(void)({ const Value t59478 = P14_30401; ({ const Value t59479[] = {listed({listed({Value((a2_30402 + 0.3)), Value(0.0)}), listed({Value((a2_30402 + 0.36)), Value(0.9), Value((a2_30402 + 0.75)), Value(1.05)}), listed({Value((l0_30417 + (w_30403 * 0.5))), Value(1.05)}), listed({Value(((l0_30417 + (w_30403 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t59480[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_30407, undefined, t59480, uint32_t(1)); })}; invoke(t59478, NM(481), SITE(37038), t59479, uint32_t(2)); }); });
}
if ((less(f3554(10.0, s2_30404), Value(0.55), 0) && less(get(P14_30401, NM(235), SITE(37039)), Value(5.0), 1))) {
(void)({ const Value t59481 = P14_30401; ({ const Value t59482[] = {({ const Value t59483 = global(NM(154), SITE(37040)); ({ const Value t59484[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3556, "", 2, {Value(a2_30402), Value(w_30403)}, 2))}; invoke(t59483, NM(100), SITE(37041), t59484, uint32_t(2)); }); }), ({ const Value t59485[] = {K_30400, Value(0.2)}; call(G.shade7_2970, undefined, t59485, uint32_t(2)); }), Value(0.8)}; invoke(t59481, NM(246), SITE(37042), t59482, uint32_t(3)); }); });
}
if (less(f3554(11.0, s2_30404), Value(0.6), 0)) {
(void)({ const Value t59486[] = {K_30400, P14_30401, Value(((d_30416 + (w_30403 * 0.12)) + (less(f3554(5.0, s2_30404), Value(0.5), 0) ? (w_30403 * 0.2) : ((-w_30403) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t59487[] = {listed({TX(2270), TX(2241), TX(2275), TX(2)}), f3554(12.0, s2_30404)}; call(G.pickOf2_3017, undefined, t59487, uint32_t(2)); }), (less(f3554(12.0, s2_30404), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3554(12.0, s2_30404), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2975, undefined, t59486, uint32_t(9)); });
}
if ((open11_30414 && less(f3554(13.0, s2_30404), Value(0.55), 0))) {
(void)({ const Value t59488[] = {K_30400, P14_30401, Value((a2_30402 + (w_30403 * (less(f3554(5.0, s2_30404), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_30411 + 0.82)), Value((w_30403 * 0.22)), Value(1.1), ({ const Value t59489[] = {get(G.WORD_2959, NM(385), SITE(37043)), Value(s2_30404)}; call(G.turnOf_3014, undefined, t59489, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(529), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t59488, uint32_t(9)); });
}
if ((!equal(get(o_30406, NM(257), SITE(37044)), Value(false)) && less(({ const Value t59490[] = {K_30400}; call(G.eve3_2962, undefined, t59490, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59491[] = {K_30400, ({ const Value t59492 = P14_30401; ({ const Value t59493[] = {Value((d_30416 + (w_30403 * 0.12)))}; invoke(t59492, NM(83), SITE(37045), t59493, uint32_t(1)); }); }), ({ const Value t59494 = P14_30401; ({ const Value t59495[] = {Value(1.2)}; invoke(t59494, NM(241), SITE(37046), t59495, uint32_t(1)); }); }), Value((3.0 * num(get(P14_30401, NM(235), SITE(37047))))), G.WARM22_2943, Value(((0.4 * num(({ const Value t59496[] = {K_30400}; call(G.eve3_2962, undefined, t59496, uint32_t(1)); }))) * (open11_30414 ? 1.0 : 0.2)))}; call(G.glow2_2239, undefined, t59491, uint32_t(6)); });
}
return undefined;
}
// frost 101336
Value f3699(Value c2_31651, Value sc_31623) { 
return ({ const Value t62441 = sc_31623; ({ const Value t62442[] = {c2_31651, Value(0.9)}; invoke(t62441, NM(281), SITE(38444), t62442, uint32_t(2)); }); });
}
// function 101344
Value w3704(const Call& c) { (void)c;   const Value ro_31639 = c.fn->held_()[0];  Value p2_31665 = c[0]; 
return add(f3698(p2_31665), Value(0.4));
}
// function 102177
Value w3760(const Call& c) { (void)c;     Value v_32151 = c[0]; 
return Value((num(v_32151) / 255.0));
}
// function 102381
Value w3783(const Call& c) { (void)c;     Value v_32382 = c[0]; Value i_32383 = c[1]; 
return Value((num(v_32382) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_32383))));
}
// free4 104923
bool f3865(Value s3_32918, Value w_32913) { 
{ double a2_32919 = (-500.0);
for (; (a2_32919 <= 2100.0); (void)(a2_32919 = (a2_32919 + 260.0))) {
{
Value q2_32920 = ({ const Value t64301 = w_32913; ({ const Value t64302[] = {add(s3_32918, Value(a2_32919)), Value(12.0)}; invoke(t64301, NM(53), SITE(39273), t64302, uint32_t(2)); }); });
if (truthy(({ const Value t64303 = get(q2_32920, NM(453), SITE(39274)); truthy(t64303) ? t64303 : get(q2_32920, NM(485), SITE(39275)); }))) {
return false;
}
}
} }
return true;
}
// ground3 105180
Value f3894(Value sc_33096, Value L3_33097, Value i_33098, Value at14_33099, Value out10_33100) { Globals& G = *now_; 
Value T4_33101 = ({ const Value t64523[] = {sc_33096, L3_33097, at14_33099, out10_33100}; call(G.tools_3362, undefined, t64523, uint32_t(4)); }); const Value t64524 = T4_33101; needObject(t64524); Value a2_33102 = get(t64524, NM(95), SITE(39392)); Value flat10_33103 = get(t64524, NM(634), SITE(39393)); Value box10_33104 = get(t64524, NM(82), SITE(39394)); Value S03_33105 = get(out10_33100, NM(77), SITE(39395)); Value S110_33106 = ({ Value t64525 = get(out10_33100, NM(77), SITE(39396)); add(t64525, get(out10_33100, NM(58), SITE(39397))); }); bool fuel2_33107 = equal(get(i_33098, NM(56), SITE(39398)), TX(40)); bool seen2_33110 = less(get(sc_33096, NM(332), SITE(39399)), Value(0.3), 0);
Value C5_33113 = get(({ const Value t64526 = sc_33096; ({ const Value t64527[] = {get(i_33098, NM(77), SITE(39400)), Value(36.0), ({ const Value t64528 = sc_33096; ({ const Value t64529[] = {get(i_33098, NM(77), SITE(39401)), Value(36.0)}; invoke(t64528, NM(300), SITE(39402), t64529, uint32_t(2)); }); }), Value(1.0)}; invoke(t64526, NM(1703), SITE(39403), t64527, uint32_t(4)); }); }), NM(128), SITE(39404));
Value was_33114 = null;
{ double s2_33131 = Jmax(num(S03_33105), ({ Value t64531 = get(i_33098, NM(77), SITE(39405)); (num(t64531) - num(get(G.STOP_672, NM(100), SITE(39406)))); })); double e_33132 = Jmin(num(S110_33106), num(({ Value t64532 = get(i_33098, NM(77), SITE(39407)); add(t64532, get(G.STOP_672, NM(100), SITE(39408))); })));
for (; (s2_33131 <= e_33132); (void)(s2_33131 = ((s2_33131 < e_33132) ? Jmin((s2_33131 + 5.0), e_33132) : (e_33132 + 1.0)))) {
{
Value v_33133 = f3898(s2_33131, i_33098, sc_33096, out10_33100); bool on13_33134 = (({ Value t64533 = element(v_33133, 1.0); (num(t64533) - num(element(v_33133, 0.0))); }) > 0.5);
if (truthy(({ const Value t64535 = was_33114; !truthy(t64535) ? t64535 : ({ const bool t64534 = on13_33134; t64534 ? Value(t64534) : get(was_33114, NM(101), SITE(39409)); }); }))) {
{
const Value t64536 = listOf(get(was_33114, NM(167), SITE(39410))); Value x02_33135 = element(t64536, 0.0); Value y02_33136 = element(t64536, 1.0); const Value t64537 = listOf(v_33133); Value x12_33137 = element(t64537, 0.0); Value y12_33138 = element(t64537, 1.0); Value g_33139 = ({ const Value t64538 = sc_33096; ({ const Value t64539[] = {listed({Value((num(element(C5_33113, 0.0)) * 0.95)), Value((num(element(C5_33113, 1.0)) * 0.95)), Value((num(element(C5_33113, 2.0)) * 0.95))})}; invoke(t64538, NM(281), SITE(39411), t64539, uint32_t(1)); }); }); double h4_33140 = 0.13;
(void)({ const Value t64540 = L3_33097; ({ const Value t64541[] = {({ const Value t64542[] = {get(was_33114, NM(77), SITE(39412)), x02_33135, Value(h4_33140)}; call(a2_33102, undefined, t64542, uint32_t(3)); }), ({ const Value t64543[] = {get(was_33114, NM(77), SITE(39413)), y02_33136, Value(h4_33140)}; call(a2_33102, undefined, t64543, uint32_t(3)); }), ({ const Value t64544[] = {Value(s2_33131), y12_33138, Value(h4_33140)}; call(a2_33102, undefined, t64544, uint32_t(3)); }), ({ const Value t64545[] = {Value(s2_33131), x12_33137, Value(h4_33140)}; call(a2_33102, undefined, t64545, uint32_t(3)); }), g_33139, Value(0.0), listed({Value((({ Value t64546 = get(was_33114, NM(77), SITE(39414)); (num(t64546) - num(get(i_33098, NM(77), SITE(39415)))); }) + 500.0)), add(Value(30.0), x02_33135)}), listed({Value((({ Value t64547 = get(was_33114, NM(77), SITE(39416)); (num(t64547) - num(get(i_33098, NM(77), SITE(39417)))); }) + 500.0)), add(Value(30.0), y02_33136)}), listed({Value((({ double t64548 = s2_33131; (t64548 - num(get(i_33098, NM(77), SITE(39418)))); }) + 500.0)), add(Value(30.0), y12_33138)}), listed({Value((({ double t64549 = s2_33131; (t64549 - num(get(i_33098, NM(77), SITE(39419)))); }) + 500.0)), add(Value(30.0), x12_33137)})}; invoke(t64540, NM(1623), SITE(39420), t64541, uint32_t(10)); }); });
for (Walk t64550(listed({listed({x02_33135, x12_33137, Value(1.0)}), listed({y02_33136, y12_33138, Value((-1.0))})})); t64550.next();) { const Value t64551 = listOf(t64550.now()); Value p_33141 = element(t64551, 0.0); Value q2_33142 = element(t64551, 1.0); Value e2_33143 = element(t64551, 2.0);
{
(void)({ const Value t64552 = L3_33097; ({ const Value t64553[] = {({ const Value t64554[] = {get(was_33114, NM(77), SITE(39421)), p_33141, Value(0.0)}; call(a2_33102, undefined, t64554, uint32_t(3)); }), ({ const Value t64555[] = {Value(s2_33131), q2_33142, Value(0.0)}; call(a2_33102, undefined, t64555, uint32_t(3)); }), ({ const Value t64556[] = {Value(s2_33131), q2_33142, Value((h4_33140 + 0.01))}; call(a2_33102, undefined, t64556, uint32_t(3)); }), ({ const Value t64557[] = {get(was_33114, NM(77), SITE(39422)), p_33141, Value((h4_33140 + 0.01))}; call(a2_33102, undefined, t64557, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3349, 0.0)) * 0.8)), Value((num(element(G.KERB4_3349, 1.0)) * 0.8)), Value((num(element(G.KERB4_3349, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64552, NM(1623), SITE(39423), t64553, uint32_t(6)); }); });
(void)({ const Value t64558 = L3_33097; ({ const Value t64559[] = {({ const Value t64560[] = {get(was_33114, NM(77), SITE(39424)), p_33141, Value((h4_33140 + 0.012))}; call(a2_33102, undefined, t64560, uint32_t(3)); }), ({ const Value t64561[] = {get(was_33114, NM(77), SITE(39425)), add(p_33141, Value((num(e2_33143) * 0.16))), Value((h4_33140 + 0.012))}; call(a2_33102, undefined, t64561, uint32_t(3)); }), ({ const Value t64562[] = {Value(s2_33131), add(q2_33142, Value((num(e2_33143) * 0.16))), Value((h4_33140 + 0.012))}; call(a2_33102, undefined, t64562, uint32_t(3)); }), ({ const Value t64563[] = {Value(s2_33131), q2_33142, Value((h4_33140 + 0.012))}; call(a2_33102, undefined, t64563, uint32_t(3)); }), G.KERB4_3349, Value(3.0)}; invoke(t64558, NM(1623), SITE(39426), t64559, uint32_t(6)); }); });
}
}
}
}
(void)(was_33114 = made(SHAPE(590), {Value(s2_33131), v_33133, Value(on13_33134)}));
}
} }
(void)({ double t64566 = (({ Value t64564 = get(i_33098, NM(77), SITE(39427)); (num(t64564) - num(get(G.STOP_672, NM(100), SITE(39428)))); }) - 28.0); Value t64567 = add(({ Value t64565 = get(i_33098, NM(77), SITE(39429)); add(t64565, get(G.STOP_672, NM(100), SITE(39430))); }), Value(28.0)); f3897(t64566, t64567, Value(function(w3899, "", 1, {i_33098, Value(fuel2_33107), sc_33096, out10_33100}, 2)), 0.08, undefined, seen2_33110, S03_33105, S110_33106, flat10_33103); });
if (seen2_33110) {
for (Walk t64568(listed({Value((-1.0)), Value(1.0)})); t64568.next();) { Value e_33147 = t64568.now();
{ double q2_33148 = 104.0;
for (; ({ double t64570 = q2_33148; less(Value(t64570), add(get(G.STOP_672, NM(100), SITE(39431)), Value(20.0)), 0); }); (void)(q2_33148 = (q2_33148 + 6.0))) {
{
Value s2_33149 = ({ Value t64571 = get(i_33098, NM(77), SITE(39432)); add(t64571, Value((num(e_33147) * q2_33148))); });
if (((f3896(s2_33149, S03_33105, S110_33106) && ({ double t64574 = (({ Value t64573 = ({ const Value t64572[] = {Value(q2_33148)}; call(G.slip_677, undefined, t64572, uint32_t(1)); }); (num(t64573) * num(get(G.YARD_1000, NM(768), SITE(39433)))); }) - 1.75); less(Value(t64574), add(f3895(s2_33149, sc_33096, out10_33100), Value(1.0)), 0); })) && ({ double t64578 = ({ Value t64577 = ({ const Value t64575[] = {i_33098, s2_33149}; call(G.tar4_3358, undefined, t64575, uint32_t(2)); }); Jmin(num(t64577), num(({ const Value t64576[] = {i_33098, add(s2_33149, Value(3.0))}; call(G.tar4_3358, undefined, t64576, uint32_t(2)); }))); }); less(Value(t64578), add(f3895(s2_33149, sc_33096, out10_33100), Value(0.25)), 1); }))) {
(void)({ const Value t64579[] = {s2_33149, add(s2_33149, Value(3.0)), Value((num(f3895(s2_33149, sc_33096, out10_33100)) - 0.1)), add(f3895(s2_33149, sc_33096, out10_33100), Value(0.22)), G.WHITE26_3348}; call(flat10_33103, undefined, t64579, uint32_t(5)); });
}
}
} }
}
}
if (seen2_33110) {
for (Walk t64580((fuel2_33107 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t64580.next();) { Value o_33150 = t64580.now();
{ double q2_33151 = (-58.0);
for (; (q2_33151 < 58.0); (void)(q2_33151 = (q2_33151 + 4.5))) {
{
Value s2_33152 = ({ Value t64582 = get(i_33098, NM(77), SITE(39434)); add(t64582, Value(q2_33151)); });
if (f3896(s2_33152, S03_33105, S110_33106)) {
(void)({ const Value t64583[] = {s2_33152, add(s2_33152, Value(2.4)), Value((num(({ const Value t64584[] = {Value(q2_33151), o_33150}; call(G.lat_1005, undefined, t64584, uint32_t(2)); })) - 0.06)), add(({ const Value t64585[] = {Value(q2_33151), o_33150}; call(G.lat_1005, undefined, t64585, uint32_t(2)); }), Value(0.06)), G.WHITE26_3348, Value(0.03), Value(3.0), Value((num(({ const Value t64586[] = {Value((q2_33151 + 2.4)), o_33150}; call(G.lat_1005, undefined, t64586, uint32_t(2)); })) - 0.06)), add(({ const Value t64587[] = {Value((q2_33151 + 2.4)), o_33150}; call(G.lat_1005, undefined, t64587, uint32_t(2)); }), Value(0.06))}; call(flat10_33103, undefined, t64583, uint32_t(9)); });
}
}
} }
}
}
if (seen2_33110) {
for (Walk t64588((fuel2_33107 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t64588.next();) { Value o_33153 = t64588.now();
for (Walk t64589(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t64589.next();) { Value q2_33154 = t64589.now();
{
Value s2_33155 = add(get(i_33098, NM(77), SITE(39435)), q2_33154); Value z_33156 = ({ const Value t64590[] = {q2_33154, o_33153}; call(G.lat_1005, undefined, t64590, uint32_t(2)); });
if (!f3896(s2_33155, S03_33105, S110_33106)) {
continue;
}
(void)({ const Value t64591[] = {Value((num(s2_33155) - 1.9)), add(s2_33155, Value(0.4)), Value((num(z_33156) - 0.1)), add(z_33156, Value(0.1)), G.WHITE26_3348}; call(flat10_33103, undefined, t64591, uint32_t(5)); });
(void)({ const Value t64592 = L3_33097; ({ const Value t64593[] = {({ const Value t64594[] = {add(s2_33155, Value(0.4)), Value((num(z_33156) - 0.48)), Value(0.03)}; call(a2_33102, undefined, t64594, uint32_t(3)); }), ({ const Value t64595[] = {add(s2_33155, Value(0.4)), add(z_33156, Value(0.48)), Value(0.03)}; call(a2_33102, undefined, t64595, uint32_t(3)); }), ({ const Value t64596[] = {add(s2_33155, Value(2.0)), ({ const Value t64597[] = {add(q2_33154, Value(2.0)), o_33153}; call(G.lat_1005, undefined, t64597, uint32_t(2)); }), Value(0.03)}; call(a2_33102, undefined, t64596, uint32_t(3)); }), ({ const Value t64598[] = {add(s2_33155, Value(2.0)), ({ const Value t64599[] = {add(q2_33154, Value(2.0)), o_33153}; call(G.lat_1005, undefined, t64599, uint32_t(2)); }), Value(0.03)}; call(a2_33102, undefined, t64598, uint32_t(3)); }), G.WHITE26_3348, Value(3.0)}; invoke(t64592, NM(1623), SITE(39436), t64593, uint32_t(6)); }); });
}
}
}
}
if (fuel2_33107) {
{
if (seen2_33110) {
{
for (Walk t64600(G.BAYS_3354); t64600.next();) { const Value t64601 = listOf(t64600.now()); Value b0_33157 = element(t64601, 0.0); Value b1_33158 = element(t64601, 1.0);
{ Value q2_33159 = b0_33157;
for (; ({ Value t64604 = q2_33159; less(t64604, add(b1_33158, Value(0.1)), 2); }); (void)(q2_33159 = ({ Value t64602 = q2_33159; add(t64602, Value(G.BAY3_3352)); }))) {
if (f3896(({ Value t64605 = get(i_33098, NM(77), SITE(39437)); add(t64605, q2_33159); }), S03_33105, S110_33106)) {
{
Value s2_33160 = ({ Value t64606 = get(i_33098, NM(77), SITE(39438)); add(t64606, q2_33159); }); double e_33161 = ({ double t64609 = (num(({ const Value t64607[] = {i_33098, Value((num(s2_33160) - 0.1))}; call(G.tar4_3358, undefined, t64607, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t64609), (num(({ const Value t64608[] = {i_33098, add(s2_33160, Value(0.1))}; call(G.tar4_3358, undefined, t64608, uint32_t(2)); })) - 0.12)); });
if ((e_33161 > 20.0)) {
(void)({ const Value t64610[] = {Value((num(s2_33160) - 0.05)), add(s2_33160, Value(0.05)), Value(19.1), Value(e_33161), G.WHITE26_3348}; call(flat10_33103, undefined, t64610, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_33162 = (-70.0);
for (; (q2_33162 < 70.0); (void)(q2_33162 = (q2_33162 + 5.0))) {
if (f3896(({ Value t64612 = get(i_33098, NM(77), SITE(39439)); add(t64612, Value(q2_33162)); }), S03_33105, S110_33106)) {
{
Value t_33163 = listed({({ const Value t64613[] = {i_33098, ({ Value t64614 = get(i_33098, NM(77), SITE(39440)); add(t64614, Value(q2_33162)); })}; call(G.tar4_3358, undefined, t64613, uint32_t(2)); }), ({ const Value t64615[] = {i_33098, add(({ Value t64616 = get(i_33098, NM(77), SITE(39441)); add(t64616, Value(q2_33162)); }), Value(5.0))}; call(G.tar4_3358, undefined, t64615, uint32_t(2)); })});
if (less(({ const Value t64617 = global(NM(14), SITE(39442)); ({ Arr* t64618 = array(1); spread(t64618, t_33163); const Value t64618r = invoke(t64617, NM(287), SITE(39443), t64618->a, uint32_t(t64618->n)); keep(t64618); t64618r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t64619[] = {({ Value t64620 = get(i_33098, NM(77), SITE(39444)); add(t64620, Value(q2_33162)); }), add(({ Value t64621 = get(i_33098, NM(77), SITE(39445)); add(t64621, Value(q2_33162)); }), Value(5.0)), element(t_33163, 0.0), add(element(t_33163, 0.0), Value(1.9)), G.WALK2_3350, Value(0.14), Value(5.0), element(t_33163, 1.0), add(element(t_33163, 1.0), Value(1.9))}; call(flat10_33103, undefined, t64619, uint32_t(9)); });
(void)({ const Value t64622 = L3_33097; ({ const Value t64623[] = {({ const Value t64624[] = {({ Value t64625 = get(i_33098, NM(77), SITE(39446)); add(t64625, Value(q2_33162)); }), element(t_33163, 0.0), Value(0.0)}; call(a2_33102, undefined, t64624, uint32_t(3)); }), ({ const Value t64626[] = {add(({ Value t64627 = get(i_33098, NM(77), SITE(39447)); add(t64627, Value(q2_33162)); }), Value(5.0)), element(t_33163, 1.0), Value(0.0)}; call(a2_33102, undefined, t64626, uint32_t(3)); }), ({ const Value t64628[] = {add(({ Value t64629 = get(i_33098, NM(77), SITE(39448)); add(t64629, Value(q2_33162)); }), Value(5.0)), element(t_33163, 1.0), Value(0.14)}; call(a2_33102, undefined, t64628, uint32_t(3)); }), ({ const Value t64630[] = {({ Value t64631 = get(i_33098, NM(77), SITE(39449)); add(t64631, Value(q2_33162)); }), element(t_33163, 0.0), Value(0.14)}; call(a2_33102, undefined, t64630, uint32_t(3)); }), G.KERB4_3349, Value(3.0)}; invoke(t64622, NM(1623), SITE(39450), t64623, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t64632((fuel2_33107 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t64632.next();) { Value q2_33164 = t64632.now();
{
Value s2_33165 = add(get(i_33098, NM(77), SITE(39451)), q2_33164); Value o_33166 = ({ Value t64635 = ({ const Value t64633[] = {i_33098, s2_33165}; call(G.tar4_3358, undefined, t64633, uint32_t(2)); }); add(t64635, Value(((fuel2_33107 && less(({ const Value t64634[] = {q2_33164}; call(G.abs9_3353, undefined, t64634, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3896(s2_33165, S03_33105, S110_33106)) {
continue;
}
Value p_33167 = ({ const Value t64636 = sc_33096; ({ const Value t64637[] = {s2_33165, out10_33100}; invoke(t64636, NM(173), SITE(39452), t64637, uint32_t(2)); }); });
(void)({ const Value t64638 = sc_33096; ({ const Value t64639[] = {L3_33097, p_33167, at14_33099, o_33166, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3351, Value((-0.1))}; invoke(t64638, NM(880), SITE(39453), t64639, uint32_t(9)); }); });
(void)({ const Value t64640 = sc_33096; ({ const Value t64641[] = {L3_33097, p_33167, at14_33099, Value((num(o_33166) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3351, Value(7.5)}; invoke(t64640, NM(880), SITE(39454), t64641, uint32_t(9)); }); });
(void)({ const Value t64642 = sc_33096; ({ const Value t64643[] = {L3_33097, p_33167, at14_33099, Value((num(o_33166) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t64642, NM(880), SITE(39455), t64643, uint32_t(9)); }); });
(void)({ const Value t64644 = get(out10_33100, NM(258), SITE(39456)); ({ const Value t64645[] = {made(SHAPE(591), {({ const Value t64646[] = {s2_33165, Value((num(o_33166) - 1.7)), Value(7.36)}; call(a2_33102, undefined, t64646, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t64647[] = {q2_33164}; call(G.abs9_3353, undefined, t64647, uint32_t(1)); })), ({ const Value t64648[] = {s2_33165, Value((num(o_33166) - 3.0)), Value(0.05)}; call(a2_33102, undefined, t64648, uint32_t(3)); })})}; invoke(t64644, NM(2), SITE(39457), t64645, uint32_t(1)); }); });
}
}
return undefined;
}
// near13 110109
double f4257(Value p_35405, Value hh_35399, double H6_35383, Value a0_35395, Value b0_35396) { Globals& G = *now_; 
return ({ double t68839 = ((-num(get(p_35405, NM(1662), SITE(42661)))) - 1.6); (t68839 - (5.5 * (1.0 - num(({ const Value t68838[] = {Value(f4256(get(p_35405, NM(77), SITE(42662)), H6_35383, a0_35395, b0_35396)), Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t68838, uint32_t(3)); }))))); });
}
Value w4257(const Call& c) { (void)c; const Value hh_35399 = c.fn->held_()[0]; const double H6_35383 = num(c.fn->held_()[1]); const Value a0_35395 = c.fn->held_()[2]; const Value b0_35396 = c.fn->held_()[3]; return Value(f4257(c[0], hh_35399, H6_35383, a0_35395, b0_35396)); }
// function 113338
Value w4431(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_36343 = c.fn->held_()[0]; const Value len2_36101 = c.fn->held_()[1]; const Value E2_36089 = c.fn->held_()[2]; const double M7_36341 = num(c.fn->held_()[3]); const Value W8_36332 = c.fn->held_()[4]; const Value TOP13_36342 = c.fn->held_()[5]; const Value O2_36331 = c.fn->held_()[6]; Box* topH_36135 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_36335 = c.fn->held_()[8]; Box* hem_36340 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof4_36336 = c.fn->held_()[10]; const Value bay4_36337 = c.fn->held_()[11];  Value u_36394 = c[0]; 
Value z_36395 = add(back0_36343, Value((num(u_36394) * (num(len2_36101) - num(back0_36343))))); const Value t70682 = listOf(f4430(z_36395, O2_36331, len2_36101, topH_36135, base10_36335, E2_36089, hem_36340, roof4_36336, bay4_36337)); Value t_36396 = element(t70682, 0.0); Value b_36397 = element(t70682, 1.0); Value pl_36398 = ({ const Value t70683[] = {get(E2_36089, NM(445), SITE(43719)), Value((num(z_36395) / num(len2_36101)))}; call(G.line4_3618, undefined, t70683, uint32_t(2)); }); double d_36399 = Jmin(3.2, ((num(t_36396) - num(b_36397)) * 0.25)); Value l_36400 = Value(array());
{ double k_36402 = 0.0;
for (; (k_36402 <= M7_36341); (k_36402 = (k_36402 + 1.0))) {
{
Value y_36403 = (truthy(get(E2_36089, NM(1796), SITE(43721))) ? Value(({ double t70688 = ({ Value t70686 = add(b_36397, Value((k_36402 * 0.1))); Jmax(num(t70686), num(({ Value t70685 = get(E2_36089, NM(1796), SITE(43720)); element(t70685, k_36402); }))); }); Jmin(t70688, ({ double t70687 = (num(t_36396) - d_36399); (t70687 - ((M7_36341 - k_36402) * 0.1)); })); })) : add(b_36397, Value((({ double t70689 = ((num(t_36396) - d_36399) - num(b_36397)); (t70689 * k_36402); }) / M7_36341))));
(void)({ const Value t70690 = l_36400; ({ const Value t70691[] = {listed({f4429((num(f4423(y_36403, E2_36089)) * num(pl_36398)), y_36403, z_36395, E2_36089), y_36403, z_36395})}; invoke(t70690, NM(2), SITE(43722), t70691, uint32_t(1)); }); });
}
} }
Value we_36401 = element(element(l_36400, M7_36341), 0.0);
for (Walk t70692(TOP13_36342); t70692.next();) { Value q2_36404 = t70692.now();
(void)({ const Value t70693 = l_36400; ({ const Value t70694[] = {listed({Value((num(we_36401) * num(q2_36404))), Value((num(t_36396) - (d_36399 * Jpow(num(q2_36404), 5.0)))), z_36395})}; invoke(t70693, NM(2), SITE(43723), t70694, uint32_t(1)); }); });
}
return l_36400;
}
// function 113555
Value w4490(const Call& c) { (void)c;   const Value a2_36634 = c.fn->held_()[0]; const double near13_36639 = num(c.fn->held_()[1]);  Value q2_36643 = c[0]; 
return Value((std::fabs(({ Value t70982 = element(q2_36643, 1.0); (num(t70982) - num(get(a2_36634, NM(126), SITE(43846)))); })) < (near13_36639 + 1.5)));
}
// function 113948
Value w4554(const Call& c) { (void)c;   const Value r_37082 = c.fn->held_()[0];  Value q2_37088 = c[0]; 
return ({ Arr* t71207 = array(2); spread(t71207, q2_37088); t71207->push(add(r_37082, Value(1.5))); Value{t71207}; });
}
// function 131798
Value w4643(const Call& c) { Globals& G = *now_; (void)c;     Value e_37533 = c[0]; 
return Value(!truthy(({ const Value t72515 = G.SPECIAL_3998; ({ const Value t72516[] = {element(e_37533, 1.0)}; invoke(t72515, NM(57), SITE(44550), t72516, uint32_t(1)); }); })));
}
// function 140750
Value w4719(const Call& c) { (void)c;   const double v_38124 = num(c.fn->held_()[0]);  Value n3_38125 = c[0]; 
return Value((num(n3_38125) * v_38124));
}
// lines2 141826
Value w4736(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38235 = restArgs(c, 0); 
for (Walk t73914(({ const Value t73915 = lists_38235; invoke(t73915, NM(634), SITE(45443), nullptr, uint32_t(0)); })); t73914.next();) { Value c2_38236 = t73914.now();
for (Walk t73916(listed({get(c2_38236, NM(470), SITE(45444)), get(c2_38236, NM(1167), SITE(45445))})); t73916.next();) { Value v_38237 = t73916.now();
if (truthy(v_38237)) {
(void)({ const Value t73925 = ({ const Value t73924 = ({ Value t73917 = G.LINES4_4310; element(t73917, get(c2_38236, NM(110), SITE(45446))); }); truthy(t73924) ? t73924 : ({ Value t73919; t73919 = ({ const Value t73922 = ({ const Value t73920 = get(v_38237, NM(1826), SITE(45447)); if (t73920.none()) goto L73918; ({ const Value t73921[] = {regex(TX(2631), "g"), TX(2632)}; invoke(t73920, NM(1534), SITE(45448), t73921, uint32_t(2)); }); }); ({ const Value t73923[] = {regex(TX(2633), "g"), TX(2634)}; invoke(t73922, NM(1534), SITE(45449), t73923, uint32_t(2)); }); }); L73918: t73919; }); }); set(v_38237, NM(1826), t73925, SITE(45450)); t73925; });
}
}
}
return undefined;
}
// function 142531
Value w4777(const Call& c) { (void)c;   const Value finish2_38405 = c.fn->held_()[0];  Value p2_38412 = c[0]; 
return Value(less(p2_38412, finish2_38405, 3));
}
// function 151379
Value w4847(const Call& c) { (void)c;   const Value b_38770 = c.fn->held_()[0];  Value x2_38777 = c[0]; 
return Value(!truthy(({ const Value t75027 = get(b_38770, NM(858), SITE(46467)); ({ const Value t75028[] = {get(x2_38777, NM(49), SITE(46468))}; invoke(t75027, NM(277), SITE(46469), t75028, uint32_t(1)); }); })));
}
// function 151401
Value w4920(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_38955 = c[0]; 
return ({ const Value t75504[] = {get(({ Value t75505 = G.KITS_90; element(t75505, get(e2_38955, NM(135), SITE(46898))); }), NM(140), SITE(46899))}; call(cap4_38584->v, undefined, t75504, uint32_t(1)); });
}
// function 153132
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39261 = c.fn->held_()[0];  Value i2_39270 = c[0]; 
return Value((((equal(get(element(G.CARS4_4610, i2_39270), NM(56), SITE(47563)), TX(2518)) && less(get(element(G.CARS4_4610, i2_39270), NM(2010), SITE(47564)), Value(15000.0), 1)) && ({ Value t76275 = get(element(G.CARS4_4610, i2_39270), NM(1942), SITE(47565)); less(t76275, add(({ const Value t76274[] = {s2_39261}; call(G.tier_4769, undefined, t76274, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t76276 = get(s2_39261, NM(1389), SITE(47566)); ({ const Value t76277[] = {Value(function(w5005, "", 1, {i2_39270}, 2))}; invoke(t76276, NM(55), SITE(47567), t76277, uint32_t(1)); }); }))));
}
// out8 153177
Value f5020(Value s2_39291, Value id_39292, Value trip3_39293) { Globals& G = *now_; 
Value j_39294 = (!looseEqual(get(trip3_39293, NM(1909), SITE(47665)), null) ? ({ const Value t76363 = get(s2_39291, NM(412), SITE(47663)); ({ const Value t76364[] = {Value(function(w5021, "", 1, {trip3_39293}, 2))}; invoke(t76363, NM(355), SITE(47664), t76364, uint32_t(1)); }); }) : null); bool theirs_39295 = equal(({ Value t76366; t76366 = ({ const Value t76367 = j_39294; if (t76367.none()) goto L76365; get(t76367, NM(135), SITE(47666)); }); L76365: t76366; }), TX(2518)); Value c2_39296 = (theirs_39295 ? get(j_39294, NM(928), SITE(47667)) : ({ const Value t76368[] = {s2_39291, id_39292}; call(G.own7_4714, undefined, t76368, uint32_t(2)); })); double far7_39297 = Jmax(0.0, ({ const double t76369 = num(get(trip3_39293, NM(1498), SITE(47668))); truthy(t76369) ? t76369 : 0.0; }));
(void)({ const Value t76370[] = {({ const Value t76373 = c2_39296; !truthy(t76373) ? t76373 : ({ const bool t76372 = theirs_39295; t76372 ? Value(t76372) : ({ const Value t76371[] = {s2_39291, c2_39296}; call(G.ready6_4711, undefined, t76371, uint32_t(2)); }); }); }), TX(3086)}; call(G.need2_4786, undefined, t76370, uint32_t(2)); });
Value did_39298 = ({ const Value t76376 = ({ const Value t76374 = G.ROADDO_4740; ({ const Value t76375[] = {Value(function(w5022, "", 1, {}, 2))}; invoke(t76374, NM(16), SITE(47669), t76375, uint32_t(1)); }); }); ({ const Value t76377[] = {Value(function(w5023, "", 1, {trip3_39293}, 2))}; invoke(t76376, NM(52), SITE(47670), t76377, uint32_t(1)); }); }); Value at14_39299 = ({ const Value t76382 = get(trip3_39293, NM(1445), SITE(47671)); !truthy(t76382) ? t76382 : ({ Value t76379; t76379 = ({ const Value t76381 = ({ Value t76380 = G.LAND_4744; element(t76380, get(trip3_39293, NM(1445), SITE(47672))); }); if (t76381.none()) goto L76378; get(t76381, NM(1445), SITE(47673)); }); L76378: t76379; }); }); Value land_39300 = ({ const Value t76383[] = {(truthy(at14_39299) ? get(trip3_39293, NM(1445), SITE(47674)) : get(trip3_39293, NM(78), SITE(47675)))}; call(G.landOf3_4746, undefined, t76383, uint32_t(1)); }); Value price2_39301 = ({ const Value t76384[] = {s2_39291, land_39300}; call(G.fuelPrice_4747, undefined, t76384, uint32_t(2)); }); bool there2_39302 = (!!truthy(at14_39299) && (far7_39297 >= 6.0)); Value done2_39303 = ({ const Value t76385 = j_39294; !truthy(t76385) ? t76385 : Value(less(Value(far7_39297), get(j_39294, NM(1498), SITE(47676)), 3)); }); bool short2_39304 = (far7_39297 < 2.0); Value feel0_39305 = ({ const Value t76386 = get(c2_39296, NM(1967), SITE(47677)); truthy(t76386) ? t76386 : Value(0.0); }); Value start3_39306 = f5112(s2_39291, c2_39296); double w0_39307 = f4983(c2_39296); Value odo0_39308 = ({ const Value t76387 = get(c2_39296, NM(1927), SITE(47678)); truthy(t76387) ? t76387 : Value(0.0); });
if (!short2_39304) {
{
(void)({ const Value t76388[] = {Value(less(get(s2_39291, NM(1952), SITE(47679)), Value(0.0), 1)), TX(2918)}; call(G.need2_4786, undefined, t76388, uint32_t(2)); });
(void)({ const Value t76389[] = {s2_39291}; call(G.evening_4788, undefined, t76389, uint32_t(1)); });
}
}
double pump_39309 = (Jmax(0.0, ({ const double t76390 = num(get(trip3_39293, NM(2064), SITE(47680))); truthy(t76390) ? t76390 : 0.0; })) * num(price2_39301)); double rate_39310 = (num(({ const Value t76391[] = {(((far7_39297 > 1.0) && less(get(trip3_39293, NM(2065), SITE(47683)), Value(0.0), 1)) ? Value(((num(get(trip3_39293, NM(2065), SITE(47681))) / far7_39297) * 100.0)) : ({ const Value t76392[] = {get(c2_39296, NM(110), SITE(47682))}; call(G.thirst_4748, undefined, t76392, uint32_t(1)); })), Value((0.8 * num(({ const Value t76393[] = {get(c2_39296, NM(110), SITE(47684))}; call(G.thirst_4748, undefined, t76393, uint32_t(1)); })))), Value((1.5 * num(({ const Value t76394[] = {get(c2_39296, NM(110), SITE(47685))}; call(G.thirst_4748, undefined, t76394, uint32_t(1)); }))))}; call(G.clamp29_4595, undefined, t76391, uint32_t(3)); })) / 100.0);
Value way3_39311 = (short2_39304 ? Value(far7_39297) : (there2_39302 ? Value((num(get(at14_39299, NM(1498), SITE(47686))) * 2.0)) : (truthy(done2_39303) ? get(j_39294, NM(2055), SITE(47687)) : ({ const Value t76395[] = {Value(far7_39297)}; call(G.wayOf_4751, undefined, t76395, uint32_t(1)); })))); double rest5_39312 = Jmax(0.0, (num(way3_39311) - far7_39297)); double bill_39313 = 0.0;
if (!truthy(({ const bool t76396 = theirs_39295; !t76396 ? Value(t76396) : done2_39303; }))) {
{
double room8_39327 = Jmax(0.0, (num(get(s2_39291, NM(883), SITE(47688))) - pump_39309)); double cost_39328 = ((rest5_39312 * rate_39310) * num(price2_39301));
if ((cost_39328 > room8_39327)) {
(void)(rest5_39312 = std::floor((room8_39327 / (rate_39310 * num(price2_39301)))));
}
(void)(way3_39311 = Value((far7_39297 + rest5_39312)));
(void)(bill_39313 = Jround((pump_39309 + ((rest5_39312 * rate_39310) * num(price2_39301)))));
if (truthy(bill_39313)) {
(void)f4979(s2_39291, Value((-bill_39313)), TX(40));
}
}
}
if ((!looseEqual(get(trip3_39293, NM(518), SITE(47689)), null) && !theirs_39295)) {
(void)({ const double t76398 = Jmax(0.0, num(({ const Value t76397[] = {Value(num(get(trip3_39293, NM(518), SITE(47690))))}; call(G.r2_4596, undefined, t76397, uint32_t(1)); }))); set(c2_39296, NM(441), Value(t76398), SITE(47691)); t76398; });
}
double k_39315 = ({ double t76401 = ({ Value t76399 = way3_39311; (num(t76399) / G.EVENINGKM_4749); }); (t76401 * num(({ Value t76400 = G.LEVELWEAR_4650; element(t76400, get(s2_39291, NM(422), SITE(47692))); }))); });
(void)f5025(TX(1110), ({ double t76408 = ({ double t76406 = ({ double t76404 = ((0.16 * k_39315) * num(({ const Value t76402[] = {c2_39296, TX(2744)}; call(G.wearOf_4682, undefined, t76402, uint32_t(2)); }))); (t76404 * num(({ const Value t76403[] = {c2_39296}; call(G.mixWear_4695, undefined, t76403, uint32_t(1)); }))); }); (t76406 * num(({ const Value t76405 = get(c2_39296, NM(1914), SITE(47693)); truthy(t76405) ? t76405 : Value(1.0); }))); }); (t76408 * num(({ const Value t76407[] = {c2_39296}; call(G.spare3_4735, undefined, t76407, uint32_t(1)); }))); }), c2_39296);
(void)f5025(TX(2720), ({ double t76411 = ((0.12 * k_39315) * num(({ const Value t76409[] = {c2_39296, TX(51)}; call(G.wearOf_4682, undefined, t76409, uint32_t(2)); }))); (t76411 * num(({ const Value t76410[] = {c2_39296}; call(G.spare3_4735, undefined, t76410, uint32_t(1)); }))); }), c2_39296);
(void)f5025(TX(2721), (0.2 * k_39315), c2_39296);
if (truthy(get(({ Value t76412 = G.CARS4_4610; element(t76412, get(c2_39296, NM(110), SITE(47694))); }), NM(1912), SITE(47695)))) {
(void)f5025(TX(2719), (0.15 * k_39315), c2_39296);
}
(void)({ const double t76414 = Jmax(0.0, ({ Value t76413 = get(c2_39296, NM(1834), SITE(47696)); (num(t76413) - f5024(TX(1110), get(trip3_39293, NM(1834), SITE(47697)), start3_39306)); })); set(c2_39296, NM(1834), Value(t76414), SITE(47698)); t76414; });
(void)({ const double t76416 = Jmax(0.0, ({ Value t76415 = get(c2_39296, NM(1841), SITE(47699)); (num(t76415) - f5024(TX(2720), get(trip3_39293, NM(1841), SITE(47700)), start3_39306)); })); set(c2_39296, NM(1841), Value(t76416), SITE(47701)); t76416; });
if (truthy(({ const Value t76418 = get(trip3_39293, NM(1915), SITE(47702)); !truthy(t76418) ? t76418 : get(({ Value t76417 = G.CARS4_4610; element(t76417, get(c2_39296, NM(110), SITE(47703))); }), NM(1912), SITE(47704)); }))) {
(void)({ const double t76419 = 0.0; set(c2_39296, NM(1915), Value(t76419), SITE(47705)); t76419; });
}
(void)({ Value t76426 = get(c2_39296, NM(1693), SITE(47714)); ({ const double t76425 = (truthy(get(trip3_39293, NM(2066), SITE(47713))) ? 0.0 : ({ double t76424 = Jmin(num(get(get(c2_39296, NM(1693), SITE(47706)), NM(12), SITE(47707))), 1.0); Jmax(t76424, ({ double t76423 = ({ Value t76422 = get(get(c2_39296, NM(1693), SITE(47708)), NM(12), SITE(47709)); (num(t76422) - (({ Value t76421 = way3_39311; (num(t76421) / num(({ Value t76420 = G.TYREKM_4752; element(t76420, get(get(c2_39296, NM(1693), SITE(47710)), NM(56), SITE(47711))); }))); }) * 100.0)); }); (t76423 - (f5024(TX(3087), get(trip3_39293, NM(1693), SITE(47712)), start3_39306) * 0.5)); })); })); set(t76426, NM(12), Value(t76425), SITE(47715)); t76425; }); });
if (!looseEqual(get(c2_39296, NM(1927), SITE(47716)), null)) {
(void)({ const double t76428 = Jround(num(({ Value t76427 = get(c2_39296, NM(1927), SITE(47717)); add(t76427, way3_39311); }))); set(c2_39296, NM(1927), Value(t76428), SITE(47718)); t76428; });
}
Value fell_39317 = (truthy(({ const Value t76432 = ({ const bool t76431 = !theirs_39295; !t76431 ? Value(t76431) : get(c2_39296, NM(1923), SITE(47720)); }); !truthy(t76432) ? t76432 : Value((((far7_39297 > 0.05) || less(get(c2_39296, NM(1834), SITE(47721)), Value(0.0), 2)) || less(get(c2_39296, NM(1841), SITE(47722)), Value(0.0), 2))); })) ? ({ const Value t76429 = G.W7_4865; ({ const Value t76430[] = {s2_39291, c2_39296, TX(2780)}; invoke(t76429, NM(1898), SITE(47719), t76430, uint32_t(3)); }); }) : TX(2)); Value broke_39318 = (truthy(fell_39317) ? ({ const Value t76435 = get(({ Value t76433 = G.DOOMED_91; element(t76433, get(c2_39296, NM(1923), SITE(47723))); }), NM(1783), SITE(47724)); truthy(t76435) ? t76435 : get(({ Value t76434 = G.DOOMED_91; element(t76434, get(c2_39296, NM(1923), SITE(47725))); }), NM(503), SITE(47726)); }) : (less(get(c2_39296, NM(1834), SITE(47728)), Value(0.0), 2) ? TX(1110) : (less(get(c2_39296, NM(1841), SITE(47727)), Value(0.0), 2) ? TX(2720) : TX(2)))); Value lines4_39319 = Value(array()); double q2_39320 = (1.0 - std::exp(((-far7_39297) / 5.0)));
if (!short2_39304) {
{
(void)({ const Value t76436[] = {c2_39296, Value((((0.16 * q2_39320) * (0.4 + (0.1 * num(lengthOf(did_39298, SITE(47729)))))) * (there2_39302 ? 1.5 : 1.0)))}; call(G.learn_4732, undefined, t76436, uint32_t(2)); });
if (!theirs_39295) {
(void)f5000(s2_39291, c2_39296, ({ double t76437 = (1.5 * num(way3_39311)); (t76437 / G.EVENINGKM_4749); }));
}
}
}
if ((less(get(c2_39296, NM(1498), SITE(47730)), Value(800.0), 0) && !short2_39304)) {
{
double hard_39333 = ({ const double t76438 = num(get(trip3_39293, NM(1305), SITE(47731))); truthy(t76438) ? t76438 : 0.0; });
(void)({ const Value t76439 = c2_39296; const Value t76441 = get(t76439, NM(1498), SITE(47732)); const Value t76442 = add(t76441, Value(({ Value t76444 = way3_39311; (num(t76444) * num(({ const Value t76443[] = {Value((1.0 - (hard_39333 * 1.5)))}; call(G.clamp29_4595, undefined, t76443, uint32_t(1)); }))); }))); set(t76439, NM(1498), t76442, SITE(47733)); t76442; });
if ((hard_39333 > 0.5)) {
{
(void)({ const double t76445 = Jmax(5.0, (num(get(c2_39296, NM(1834), SITE(47734))) - 6.0)); set(c2_39296, NM(1834), Value(t76445), SITE(47735)); t76445; });
(void)({ const Value t76446 = lines4_39319; ({ const Value t76447[] = {TX(3088)}; invoke(t76446, NM(2), SITE(47736), t76447, uint32_t(1)); }); });
}
} else {
if (((hard_39333 < 0.12) && less(lengthOf(did_39298, SITE(47737)), Value(2.0), 1))) {
(void)({ const Value t76449 = add(({ const Value t76448 = get(c2_39296, NM(855), SITE(47738)); truthy(t76448) ? t76448 : Value(0.0); }), Value(1.0)); set(c2_39296, NM(855), t76449, SITE(47739)); t76449; });
}
}
if (less(get(c2_39296, NM(1498), SITE(47740)), Value(800.0), 3)) {
{
(void)({ const double t76450 = 9999.0; set(c2_39296, NM(1498), Value(t76450), SITE(47741)); t76450; });
if (less(get(c2_39296, NM(855), SITE(47742)), Value(1.0), 1)) {
{
(void)({ const double t76452 = Jmin(num(({ const Value t76451 = get(c2_39296, NM(1914), SITE(47743)); truthy(t76451) ? t76451 : Value(1.0); })), 0.9); set(c2_39296, NM(1914), Value(t76452), SITE(47744)); t76452; });
(void)({ const Value t76453 = lines4_39319; ({ const Value t76454[] = {TX(3089)}; invoke(t76453, NM(2), SITE(47745), t76454, uint32_t(1)); }); });
}
} else {
(void)({ const Value t76455 = lines4_39319; ({ const Value t76456[] = {TX(3090)}; invoke(t76455, NM(2), SITE(47746), t76456, uint32_t(1)); }); });
}
(void)({ const double t76457 = 0.0; set(c2_39296, NM(855), Value(t76457), SITE(47747)); t76457; });
}
} else {
(void)({ const Value t76458 = lines4_39319; ({ const Value t76459[] = {glue({Value(Jround((800.0 - num(get(c2_39296, NM(1498), SITE(47748)))))), TX(3091)})}; invoke(t76458, NM(2), SITE(47749), t76459, uint32_t(1)); }); });
}
}
}
Value news_39321 = Value(array());
if ((!theirs_39295 && !short2_39304)) {
for (Walk t76460(get(c2_39296, NM(1906), SITE(47750))); t76460.next();) { Value x_39334 = t76460.now();
{
if (truthy(({ const Value t76462 = get(x_39334, NM(1871), SITE(47751)); truthy(t76462) ? t76462 : Value(!truthy(({ const Value t76461[] = {c2_39296, x_39334}; call(G.plain10_4741, undefined, t76461, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_39335 = ({ const Value t76464 = get(({ Value t76463 = G.FAULTS_4632; element(t76463, get(x_39334, NM(181), SITE(47752))); }), NM(905), SITE(47753)); ({ const Value t76465[] = {Value(function(w5026, "", 1, {did_39298}, 2))}; invoke(t76464, NM(55), SITE(47754), t76465, uint32_t(1)); }); }); Value was_39336 = get(x_39334, NM(1890), SITE(47755));
if (truthy(shown3_39335)) {
{
(void)({ const bool t76466 = true; set(x_39334, NM(1890), Value(t76466), SITE(47756)); t76466; });
(void)({ const Value t76470 = ({ const Value t76467[] = {({ Value t76469 = ({ const Value t76468 = get(x_39334, NM(115), SITE(47757)); truthy(t76468) ? t76468 : Value(0.0); }); add(t76469, Value((less(get(c2_39296, NM(1967), SITE(47759)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_39296, NM(1967), SITE(47758)))) / 100.0)) * Jmin(1.0, (q2_39320 * 1.3)))))); })}; call(G.r2_4596, undefined, t76467, uint32_t(1)); }); set(x_39334, NM(115), t76470, SITE(47760)); t76470; });
if (less(get(x_39334, NM(115), SITE(47761)), Value(1.0), 3)) {
{
(void)({ const bool t76471 = true; set(x_39334, NM(1871), Value(t76471), SITE(47762)); t76471; });
(void)({ const Value t76472 = news_39321; ({ const Value t76473[] = {made(SHAPE(766), {({ const Value t76474[] = {s2_39291, c2_39296, x_39334}; call(G.spell2_4743, undefined, t76474, uint32_t(3)); }), Value(1.0)})}; invoke(t76472, NM(2), SITE(47763), t76473, uint32_t(1)); }); });
}
} else {
if (!truthy(was_39336)) {
(void)({ const Value t76475 = news_39321; ({ const Value t76476[] = {made(SHAPE(767), {get(({ const Value t76477[] = {get(x_39334, NM(181), SITE(47764)), get(c2_39296, NM(110), SITE(47765))}; call(G.faultOf_4642, undefined, t76477, uint32_t(2)); }), NM(128), SITE(47766))})}; invoke(t76475, NM(2), SITE(47767), t76476, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_39336) && !truthy(get(x_39334, NM(2068), SITE(47768)))) && less(get(c2_39296, NM(1967), SITE(47769)), Value(20.0), 3))) {
{
(void)({ const bool t76478 = true; set(x_39334, NM(2068), Value(t76478), SITE(47770)); t76478; });
(void)({ const Value t76479 = news_39321; ({ const Value t76480[] = {made(SHAPE(767), {get(({ const Value t76481[] = {get(x_39334, NM(181), SITE(47771)), get(c2_39296, NM(110), SITE(47772))}; call(G.faultOf_4642, undefined, t76481, uint32_t(2)); }), NM(2069), SITE(47773))})}; invoke(t76479, NM(2), SITE(47774), t76480, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t76486 = ({ const bool t76484 = ((((!theirs_39295 && !truthy(broke_39318)) && less(get(c2_39296, NM(1498), SITE(47775)), Value(800.0), 3)) && less(get(c2_39296, NM(1967), SITE(47776)), Value(20.0), 3)) && (far7_39297 >= 5.0)); !t76484 ? Value(t76484) : ({ const Value t76482 = did_39298; ({ const Value t76483[] = {TX(3092)}; invoke(t76482, NM(277), SITE(47777), t76483, uint32_t(1)); }); }); }); !truthy(t76486) ? t76486 : Value(less(({ const Value t76485 = get(c2_39296, NM(1054), SITE(47778)); truthy(t76485) ? t76485 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t76488 = add(({ const Value t76487 = get(c2_39296, NM(1054), SITE(47779)); truthy(t76487) ? t76487 : Value(0.0); }), Value(1.0)); set(c2_39296, NM(1054), t76488, SITE(47780)); t76488; });
(void)({ const Value t76489 = lines4_39319; ({ const Value t76490[] = {glue({TX(3093), ({ const Value t76491[] = {Value(({ Value t76493 = element(get(({ Value t76492 = G.T3_4615; element(t76492, get(c2_39296, NM(110), SITE(47781))); }), NM(1855), SITE(47782)), 2.0); (num(t76493) * G.TRIM2_4734); })), Value(2.0)}; call(G.sec5_4601, undefined, t76491, uint32_t(2)); }), TX(2676), (less(get(c2_39296, NM(1054), SITE(47783)), Value(2.0), 1) ? TX(3094) : TX(2794))})}; invoke(t76489, NM(2), SITE(47784), t76490, uint32_t(1)); }); });
}
}
Value deed_39322 = null;
if ((there2_39302 && !truthy(broke_39318))) {
{
(void)({ Value t76496 = get(s2_39291, NM(1920), SITE(47787)); ({ const Value t76495 = made(SHAPE(768), {({ const Value t76494[] = {s2_39291}; call(G.stamp2_4713, undefined, t76494, uint32_t(1)); }), get(trip3_39293, NM(1445), SITE(47785)), get(c2_39296, NM(49), SITE(47786))}); set(t76496, NM(2070), t76495, SITE(47788)); t76495; }); });
(void)(deed_39322 = made(SHAPE(769), {Value(true), glue({TX(3095), get(at14_39299, NM(64), SITE(47789)), TX(3096)})}));
(void)({ const Value t76497[] = {s2_39291, glue({({ const Value t76498[] = {get(c2_39296, NM(110), SITE(47790)), TX(3097), TX(3098)}; call(G.by2_4627, undefined, t76498, uint32_t(3)); }), TX(197), ({ const Value t76499[] = {get(c2_39296, NM(110), SITE(47791))}; call(G.the_4620, undefined, t76499, uint32_t(1)); }), TX(2822), get(at14_39299, NM(64), SITE(47792)), TX(2673), get(at14_39299, NM(1498), SITE(47793)), TX(3099), (equal(get(({ Value t76500 = G.CARS4_4610; element(t76500, get(c2_39296, NM(110), SITE(47794))); }), NM(56), SITE(47795)), TX(1226)) ? TX(3100) : TX(1422)), TX(3101)})}; call(G.note_4676, undefined, t76497, uint32_t(2)); });
}
} else {
if (truthy(at14_39299)) {
(void)(deed_39322 = made(SHAPE(769), {Value(false), TX(3102)}));
}
}
if (truthy(j_39294)) {
{
(void)({ const Value t76503 = ({ const Value t76501 = get(s2_39291, NM(412), SITE(47796)); ({ const Value t76502[] = {Value(function(w5027, "", 1, {j_39294}, 2))}; invoke(t76501, NM(52), SITE(47797), t76502, uint32_t(1)); }); }); set(s2_39291, NM(412), t76503, SITE(47798)); t76503; });
if (truthy(({ const Value t76504 = done2_39303; !truthy(t76504) ? t76504 : Value(!truthy(broke_39318)); }))) {
{
double hurt_39339 = f5024(TX(1110), get(trip3_39293, NM(1834), SITE(47799)), start3_39306); double lost2_39340 = ((theirs_39295 && (hurt_39339 > 5.0)) ? Jround(({ Value t76506 = get(c2_39296, NM(2023), SITE(47800)); Jmin(num(t76506), (((hurt_39339 / 100.0) * num(get(({ Value t76505 = G.CARS4_4610; element(t76505, get(c2_39296, NM(110), SITE(47801))); }), NM(1910), SITE(47802)))) * 0.5)); })) : 0.0);
(void)f4979(s2_39291, get(j_39294, NM(861), SITE(47803)), TX(3103));
(void)({ const Value t76507[] = {s2_39291, Value(0.6)}; call(G.known2_4680, undefined, t76507, uint32_t(2)); });
(void)({ const Value t76509 = add(({ const Value t76508 = get(s2_39291, NM(2071), SITE(47804)); truthy(t76508) ? t76508 : Value(0.0); }), Value(1.0)); set(s2_39291, NM(2071), t76509, SITE(47805)); t76509; });
if (equal(get(s2_39291, NM(2071), SITE(47806)), Value(1.0))) {
(void)({ const Value t76510 = lines4_39319; ({ const Value t76511[] = {TX(3104)}; invoke(t76510, NM(2), SITE(47807), t76511, uint32_t(1)); }); });
}
if (equal(get(s2_39291, NM(2071), SITE(47808)), Value(4.0))) {
(void)({ const Value t76512 = lines4_39319; ({ const Value t76513[] = {TX(3105)}; invoke(t76512, NM(2), SITE(47809), t76513, uint32_t(1)); }); });
}
if ((lost2_39340 > 20.0)) {
{
(void)f4979(s2_39291, Value((-lost2_39340)), TX(3106));
(void)({ const Value t76514 = lines4_39319; ({ const Value t76515[] = {glue({TX(3107), ({ const Value t76516[] = {Value(lost2_39340)}; call(G.money_4599, undefined, t76516, uint32_t(1)); }), TX(2794)})}; invoke(t76514, NM(2), SITE(47810), t76515, uint32_t(1)); }); });
}
}
if (truthy(get(j_39294, NM(1754), SITE(47811)))) {
{
Value m3_39341 = ({ Value t76517 = get(s2_39291, NM(1945), SITE(47812)); element(t76517, get(j_39294, NM(1754), SITE(47813))); });
(void)({ const double t76518 = Jmax(0.0, (num(get(m3_39341, NM(2037), SITE(47814))) - 1.0)); set(m3_39341, NM(2037), Value(t76518), SITE(47815)); t76518; });
if (truthy(({ const Value t76519[] = {s2_39291, Value(0.25)}; call(G.hit_4606, undefined, t76519, uint32_t(2)); }))) {
{
(void)({ const bool t76520 = true; set(m3_39341, NM(2040), Value(t76520), SITE(47816)); t76520; });
(void)({ const Value t76521 = lines4_39319; ({ const Value t76522[] = {glue({get(({ Value t76523 = G.RIVALS_4663; element(t76523, get(j_39294, NM(1754), SITE(47817))); }), NM(115), SITE(47818)), TX(3108)})}; invoke(t76521, NM(2), SITE(47819), t76522, uint32_t(1)); }); });
}
}
}
}
(void)(deed_39322 = made(SHAPE(769), {Value(true), glue({TX(3109), ({ const Value t76524[] = {get(j_39294, NM(861), SITE(47820))}; call(G.money_4599, undefined, t76524, uint32_t(1)); }), TX(2794)})}));
(void)({ const Value t76525[] = {s2_39291, (theirs_39295 ? ({ const Value t76526[] = {s2_39291, TX(3110), listed({glue({TX(3111), ({ const Value t76527[] = {get(c2_39296, NM(110), SITE(47821))}; call(G.a_4628, undefined, t76527, uint32_t(1)); }), TX(3112), ({ const Value t76528[] = {get(j_39294, NM(861), SITE(47822))}; call(G.money_4599, undefined, t76528, uint32_t(1)); }), TX(3113)}), glue({get(j_39294, NM(907), SITE(47823)), TX(3114), ({ const Value t76529[] = {get(c2_39296, NM(110), SITE(47824))}; call(G.a_4628, undefined, t76529, uint32_t(1)); }), TX(3115), get(j_39294, NM(2055), SITE(47825)), TX(3116), ({ const Value t76530[] = {get(j_39294, NM(861), SITE(47826))}; call(G.money_4599, undefined, t76530, uint32_t(1)); }), TX(3117)}), glue({TX(3118), ({ const Value t76531[] = {get(c2_39296, NM(110), SITE(47827))}; call(G.a_4628, undefined, t76531, uint32_t(1)); }), TX(3119), ({ const Value t76532[] = {get(j_39294, NM(861), SITE(47828))}; call(G.money_4599, undefined, t76532, uint32_t(1)); }), TX(3120)})})}; call(G.say2_4608, undefined, t76526, uint32_t(3)); }) : ({ const Value t76533[] = {s2_39291, TX(3121), listed({glue({TX(3122), get(j_39294, NM(85), SITE(47829)), TX(3115), get(({ Value t76534 = G.RIVALS_4663; element(t76534, get(j_39294, NM(1754), SITE(47830))); }), NM(115), SITE(47831)), TX(2755), ({ const Value t76535[] = {get(j_39294, NM(861), SITE(47832))}; call(G.money_4599, undefined, t76535, uint32_t(1)); }), TX(3123)}), glue({({ const Value t76536[] = {get(j_39294, NM(85), SITE(47833))}; call(G.cap3_4673, undefined, t76536, uint32_t(1)); }), TX(197), ({ const Value t76539 = ({ Value t76538 = made(SHAPE(770), {TX(3124), TX(3125)}); element(t76538, ({ const Value t76537[] = {get(c2_39296, NM(110), SITE(47834))}; call(G.kindOf6_4623, undefined, t76537, uint32_t(1)); })); }); truthy(t76539) ? t76539 : TX(3126); }), TX(2673), get(j_39294, NM(2055), SITE(47835)), TX(3116), ({ const Value t76540[] = {get(j_39294, NM(861), SITE(47836))}; call(G.money_4599, undefined, t76540, uint32_t(1)); }), TX(3127), get(({ Value t76541 = G.RIVALS_4663; element(t76541, get(j_39294, NM(1754), SITE(47837))); }), NM(115), SITE(47838)), TX(2794)})})}; call(G.say2_4608, undefined, t76533, uint32_t(3)); })), TX(2779)}; call(G.note_4676, undefined, t76525, uint32_t(3)); });
}
} else {
{
(void)({ const Value t76542[] = {s2_39291, Value((-1.5))}; call(G.known2_4680, undefined, t76542, uint32_t(2)); });
(void)({ const double t76544 = Jmax(0.0, (num(({ const Value t76543 = get(s2_39291, NM(2071), SITE(47839)); truthy(t76543) ? t76543 : Value(0.0); })) - 3.0)); set(s2_39291, NM(2071), Value(t76544), SITE(47840)); t76544; });
(void)(deed_39322 = made(SHAPE(769), {Value(false), glue({(theirs_39295 ? TX(3128) : glue({get(({ Value t76545 = G.RIVALS_4663; element(t76545, get(j_39294, NM(1754), SITE(47841))); }), NM(115), SITE(47842)), TX(3129)})), TX(3130)})}));
if (truthy(({ const bool t76546 = theirs_39295; !t76546 ? Value(t76546) : broke_39318; }))) {
{
double b_39342 = Jround(num(get(c2_39296, NM(2023), SITE(47843))));
(void)f4979(s2_39291, Value((-b_39342)), TX(3106));
(void)({ const Value t76547 = lines4_39319; ({ const Value t76548[] = {glue({TX(2928), broke_39318, TX(3131), ({ const Value t76549[] = {Value(b_39342)}; call(G.money_4599, undefined, t76549, uint32_t(1)); }), TX(3132)})}; invoke(t76547, NM(2), SITE(47844), t76548, uint32_t(1)); }); });
}
}
(void)({ const Value t76550[] = {s2_39291, (theirs_39295 ? glue({TX(3133), ({ const Value t76551[] = {get(c2_39296, NM(110), SITE(47845))}; call(G.a_4628, undefined, t76551, uint32_t(1)); }), TX(3134)}) : glue({get(({ Value t76552 = G.RIVALS_4663; element(t76552, get(j_39294, NM(1754), SITE(47846))); }), NM(115), SITE(47847)), TX(3135), get(j_39294, NM(85), SITE(47848)), TX(2794)})), TX(2747)}; call(G.note_4676, undefined, t76550, uint32_t(3)); });
}
}
}
}
if ((!theirs_39295 && !short2_39304)) {
{
Value t_39343 = ({ const Value t76553 = G.W7_4865; ({ const Value t76554[] = {s2_39291, c2_39296}; invoke(t76553, NM(1123), SITE(47849), t76554, uint32_t(2)); }); });
if (truthy(t_39343)) {
(void)({ const Value t76555 = lines4_39319; ({ const Value t76556[] = {t_39343}; invoke(t76555, NM(2), SITE(47850), t76556, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t76557 = broke_39318; !truthy(t76557) ? t76557 : Value(!theirs_39295); }))) {
{
(void)f4979(s2_39291, Value((-G.TOW2_4659)), TX(3106));
(void)({ const Value t76558 = lines4_39319; ({ const Value t76559[] = {glue({({ const Value t76560 = fell_39317; truthy(t76560) ? t76560 : glue({TX(2928), broke_39318, TX(3136)}); }), TX(3137), ({ const Value t76561[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t76561, uint32_t(1)); }), TX(2794)})}; invoke(t76558, NM(2), SITE(47851), t76559, uint32_t(1)); }); });
if (!truthy(fell_39317)) {
(void)({ const Value t76562[] = {s2_39291, glue({TX(2928), broke_39318, TX(2737), ({ const Value t76563[] = {get(c2_39296, NM(110), SITE(47852))}; call(G.the_4620, undefined, t76563, uint32_t(1)); }), TX(3138), ({ const Value t76564[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t76564, uint32_t(1)); }), TX(3139)}), TX(2747)}; call(G.note_4676, undefined, t76562, uint32_t(3)); });
}
}
}
bool dog3_39323 = less(get(get(s2_39291, NM(1920), SITE(47853)), NM(2072), SITE(47854)), Value(0.0), 1);
if ((((!truthy(j_39294) && !truthy(broke_39318)) && !short2_39304) && !truthy(at14_39299))) {
{
Value named_39344 = ({ const Value t76565 = news_39321; ({ const Value t76566[] = {Value(function(w5028, "", 1, {}, 2))}; invoke(t76565, NM(355), SITE(47855), t76566, uint32_t(1)); }); });
if (truthy(named_39344)) {
(void)({ const Value t76567[] = {s2_39291, glue({({ const Value t76568[] = {get(c2_39296, NM(110), SITE(47856)), TX(3097), TX(3098)}; call(G.by2_4627, undefined, t76568, uint32_t(3)); }), TX(197), Value(Jround(num(way3_39311))), TX(3140), get(named_39344, NM(122), SITE(47857))}), TX(2779)}; call(G.note_4676, undefined, t76567, uint32_t(3)); });
} else {
if (truthy(({ const Value t76569[] = {s2_39291, Value(0.4)}; call(G.hit_4606, undefined, t76569, uint32_t(2)); }))) {
(void)({ const Value t76570[] = {s2_39291, ({ const Value t76571[] = {s2_39291, TX(2780), ({ Arr* t76572 = array(4); t76572->push(glue({TX(3141), ({ const Value t76573[] = {get(c2_39296, NM(110), SITE(47858))}; call(G.the_4620, undefined, t76573, uint32_t(1)); }), TX(3142), Value(Jround(num(way3_39311))), TX(3143)})); t76572->push(glue({Value(Jround(num(way3_39311))), TX(3144)})); t76572->push(glue({TX(3145), ({ const Value t76574[] = {get(c2_39296, NM(110), SITE(47859))}; call(G.The_4621, undefined, t76574, uint32_t(1)); }), TX(3146), ({ const Value t76575[] = {get(c2_39296, NM(110), SITE(47860)), TX(3147), TX(3148)}; call(G.by2_4627, undefined, t76575, uint32_t(3)); }), TX(2794)})); spread(t76572, ((dog3_39323 && !truthy(({ const Value t76576[] = {get(c2_39296, NM(110), SITE(47861))}; call(G.bikey_4624, undefined, t76576, uint32_t(1)); }))) ? listed({TX(3149), TX(3150)}) : Value(array()))); Value{t76572}; })}; call(G.say2_4608, undefined, t76571, uint32_t(3)); })}; call(G.note_4676, undefined, t76570, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t76578 = (((!short2_39304 && !truthy(broke_39318)) && !truthy(get(s2_39291, NM(766), SITE(47862)))) && less(get(trip3_39293, NM(2064), SITE(47863)), Value(1.0), 1)); !t76578 ? Value(t76578) : ({ const Value t76577[] = {s2_39291, Value(0.5)}; call(G.hit_4606, undefined, t76577, uint32_t(2)); }); }))) {
(void)f5008(s2_39291, c2_39296);
}
if ((((short2_39304 && !truthy(broke_39318)) && !truthy(bill_39313)) && !truthy(j_39294))) {
return undefined;
}
(void)({ const Value t76596 = made(SHAPE(771), {Value(1.0), get(c2_39296, NM(110), SITE(47864)), (truthy(({ const Value t76580 = j_39294; !truthy(t76580) ? t76580 : Value(!truthy(({ const Value t76579 = done2_39303; !truthy(t76579) ? t76579 : Value(!truthy(broke_39318)); }))); })) ? TX(3151) : (theirs_39295 ? TX(3152) : (there2_39302 ? TX(3153) : TX(3154)))), ({ const Value t76581[] = {get(s2_39291, NM(2042), SITE(47865))}; call(G.added_4677, undefined, t76581, uint32_t(1)); }), ({ const Value t76582[] = {Value(far7_39297)}; call(G.r2_4596, undefined, t76582, uint32_t(1)); }), Value(Jround(num(way3_39311))), (truthy(({ const Value t76584 = j_39294; !truthy(t76584) ? t76584 : Value(!truthy(({ const Value t76583 = done2_39303; !truthy(t76583) ? t76583 : Value(!truthy(broke_39318)); }))); })) ? get(j_39294, NM(2055), SITE(47866)) : Value(0.0)), did_39298, feel0_39305, (theirs_39295 ? null : get(c2_39296, NM(1967), SITE(47867))), news_39321, lines4_39319, deed_39322, ({ const Value t76585 = get(c2_39296, NM(1927), SITE(47868)); truthy(t76585) ? t76585 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_39307 - f4983(c2_39296))))), Value((({ Value t76588 = ({ const Value t76586[] = {c2_39296}; call(G.feelAt_4731, undefined, t76586, uint32_t(1)); }); less(t76588, ({ const Value t76587[] = {made(SHAPE(772), {feel0_39305})}; call(G.feelAt_4731, undefined, t76587, uint32_t(1)); }), 1); }) && !theirs_39295)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t76590; t76590 = ({ const Value t76595 = ({ Value t76594 = G.SITS2_4779; element(t76594, ({ Value t76592; t76592 = ({ const Value t76593 = get(s2_39291, NM(766), SITE(47869)); if (t76593.none()) goto L76591; get(t76593, NM(135), SITE(47870)); }); L76591: t76592; })); }); if (t76595.none()) goto L76589; get(t76595, NM(412), SITE(47871)); }); L76589: t76590; }), Value(1.0)))}); set(s2_39291, NM(1988), t76596, SITE(47872)); t76596; });
return undefined;
}
// enter 154599
Value f5089(Value s2_39551, Value key7_39552, Value ref_39553, double cover3_39554) { Globals& G = *now_; 
(void)({ const Value t77247[] = {s2_39551}; call(G.free2_4787, undefined, t77247, uint32_t(1)); });
Value m3_39555 = f5084(s2_39551, key7_39552, ref_39553);
(void)({ const Value t77248[] = {Value(!truthy(get(m3_39555, NM(852), SITE(48448)))), get(m3_39555, NM(852), SITE(48449))}; call(G.need2_4786, undefined, t77248, uint32_t(2)); });
Value q2_39556 = get(m3_39555, NM(551), SITE(48450));
(void)({ const Value t77249[] = {({ const bool t77250 = !truthy(get(m3_39555, NM(2092), SITE(48451))); t77250 ? Value(t77250) : Value(cover3_39554); }), TX(3304)}; call(G.need2_4786, undefined, t77249, uint32_t(2)); });
if (truthy(({ const double t77254 = cover3_39554; !truthy(t77254) ? Value(t77254) : ({ Value t77252; t77252 = ({ const Value t77253 = get(m3_39555, NM(928), SITE(48452)); if (t77253.none()) goto L77251; get(t77253, NM(1923), SITE(48453)); }); L77251: t77252; }); }))) {
(void)({ const Value t77255[] = {TX(3305)}; call(G.stop_4785, undefined, t77255, uint32_t(1)); });
}
if (truthy(({ const Value t77257 = ({ const double t77256 = cover3_39554; !truthy(t77256) ? Value(t77256) : get(m3_39555, NM(928), SITE(48454)); }); !truthy(t77257) ? t77257 : Value(!truthy(get(get(m3_39555, NM(928), SITE(48455)), NM(1946), SITE(48456)))); }))) {
{
(void)({ const Value t77258[] = {Value(({ Value t77260 = get(s2_39551, NM(2025), SITE(48457)); less(t77260, ({ const Value t77259[] = {s2_39551}; call(G.stamp2_4713, undefined, t77259, uint32_t(1)); }), 2); })), TX(3306)}; call(G.need2_4786, undefined, t77258, uint32_t(2)); });
(void)({ const Value t77261[] = {s2_39551, ({ Value t77263 = get(m3_39555, NM(2091), SITE(48458)); add(t77263, ({ const Value t77262[] = {s2_39551, get(m3_39555, NM(928), SITE(48459))}; call(G.premiumOf_4811, undefined, t77262, uint32_t(2)); })); })}; call(G.cash_4789, undefined, t77261, uint32_t(2)); });
}
}
if (truthy(get(q2_39556, NM(908), SITE(48460)))) {
(void)({ const Value t77264[] = {Value(less(get(s2_39551, NM(64), SITE(48461)), Value(50.0), 3)), TX(3307)}; call(G.need2_4786, undefined, t77264, uint32_t(2)); });
}
if (equal(get(q2_39556, NM(263), SITE(48462)), TX(2955))) {
{
(void)({ const Value t77265[] = {s2_39551}; call(G.evening_4788, undefined, t77265, uint32_t(1)); });
(void)({ const bool t77266 = true; set(s2_39551, NM(2020), Value(t77266), SITE(48463)); t77266; });
}
} else {
(void)({ const bool t77267 = true; set(s2_39551, NM(2021), Value(t77267), SITE(48464)); t77267; });
}
Value e_39557 = ({ const Value t77290 = made(SHAPE(786), {key7_39552, get(q2_39556, NM(56), SITE(48465)), get(q2_39556, NM(64), SITE(48466)), get(q2_39556, NM(2053), SITE(48467)), get(q2_39556, NM(2088), SITE(48468)), (truthy(get(m3_39555, NM(1842), SITE(48469))) ? TX(3308) : ref_39553), get(q2_39556, NM(1335), SITE(48470)), Value(!!truthy(get(q2_39556, NM(2048), SITE(48471)))), Value(!!truthy(get(q2_39556, NM(855), SITE(48472)))), Value(!!truthy(get(q2_39556, NM(1735), SITE(48473)))), Value(!!truthy(get(q2_39556, NM(1322), SITE(48474)))), get(q2_39556, NM(960), SITE(48475)), Value(0.0), get(q2_39556, NM(2086), SITE(48476)), ({ const Value t77268 = get(q2_39556, NM(1447), SITE(48477)); truthy(t77268) ? t77268 : Value(0.0); }), ({ const Value t77269 = get(q2_39556, NM(2014), SITE(48478)); truthy(t77269) ? t77269 : Value(array()); }), ({ const Value t77270 = get(q2_39556, NM(2087), SITE(48479)); truthy(t77270) ? t77270 : Value(0.0); }), ({ const Value t77271 = get(q2_39556, NM(632), SITE(48480)); truthy(t77271) ? t77271 : Value(0.0); }), ({ const Value t77272 = get(q2_39556, NM(1432), SITE(48481)); truthy(t77272) ? t77272 : Value(1.0); }), ({ const Value t77276 = ({ Value t77274; t77274 = ({ const Value t77275 = get(m3_39555, NM(928), SITE(48482)); if (t77275.none()) goto L77273; get(t77275, NM(110), SITE(48483)); }); L77273: t77274; }); !t77276.none() ? t77276 : get(q2_39556, NM(908), SITE(48484)); }), ({ const Value t77277 = get(q2_39556, NM(1445), SITE(48485)); truthy(t77277) ? t77277 : TX(2); }), ({ const Value t77278 = get(q2_39556, NM(1743), SITE(48486)); truthy(t77278) ? t77278 : TX(2); }), Value((((equal(get(q2_39556, NM(1335), SITE(48487)), Value(2.0)) && !truthy(({ Value t77280; t77280 = ({ const Value t77281 = get(s2_39551, NM(1978), SITE(48488)); if (t77281.none()) goto L77279; get(t77281, NM(48), SITE(48489)); }); L77279: t77280; }))) && !truthy(({ const Value t77282[] = {q2_39556}; call(G.atHome_4703, undefined, t77282, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t77283 = get(q2_39556, NM(364), SITE(48490)); truthy(t77283) ? t77283 : TX(2); }), f5074(s2_39551, q2_39556), (truthy(get(m3_39555, NM(928), SITE(48495))) ? ({ const Value t77285 = ({ Value t77284 = get(get(s2_39551, NM(1907), SITE(48491)), NM(2001), SITE(48492)); element(t77284, get(get(m3_39555, NM(928), SITE(48493)), NM(110), SITE(48494))); }); !t77285.none() ? t77285 : Value(99.0); }) : Value(99.0)), TX(3309), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_39552, TX(3271)) || equal(get(q2_39556, NM(56), SITE(48496)), TX(3222)))), ({ const Value t77289 = ({ Value t77287; t77287 = ({ const Value t77288 = get(m3_39555, NM(1842), SITE(48497)); if (t77288.none()) goto L77286; get(t77288, NM(60), SITE(48498)); }); L77286: t77287; }); truthy(t77289) ? t77289 : Value(0.0); }), Value(0.0)}); set(s2_39551, NM(2030), t77290, SITE(48499)); t77290; });
if (truthy(get(m3_39555, NM(1842), SITE(48500)))) {
{
(void)({ const Value t77291 = get(m3_39555, NM(928), SITE(48501)); set(e_39557, NM(908), t77291, SITE(48502)); t77291; });
(void)({ const Value t77292 = get(get(m3_39555, NM(1842), SITE(48503)), NM(1754), SITE(48504)); set(e_39557, NM(955), t77292, SITE(48505)); t77292; });
(void)({ const Value t77293 = Value(array()); set(s2_39551, NM(2028), t77293, SITE(48506)); t77293; });
}
}
if (truthy(get(q2_39556, NM(908), SITE(48507)))) {
{
(void)({ const Value t77296 = ({ Obj* t77294 = object(3); copyInto(t77294, ({ const Value t77295[] = {s2_39551, made(SHAPE(759), {Value(0.0), Value(0.0)})}; call(G.lent_4821, undefined, t77295, uint32_t(2)); })); t77294->put(NM(110), get(q2_39556, NM(908), SITE(48508))); t77294->put(NM(1693), made(SHAPE(749), {TX(3020), Value(95.0)})); Value{t77294}; }); set(e_39557, NM(908), t77296, SITE(48509)); t77296; });
(void)({ const Value t77297 = TX(3308); set(e_39557, NM(2093), t77297, SITE(48510)); t77297; });
(void)({ const bool t77298 = true; set(e_39557, NM(1032), Value(t77298), SITE(48511)); t77298; });
}
}
Value car3_39558 = ({ const Value t77299[] = {s2_39551}; call(G.carOf_4810, undefined, t77299, uint32_t(1)); });
if (truthy(({ const bool t77300 = !truthy(get(e_39557, NM(60), SITE(48512))); !t77300 ? Value(t77300) : get(q2_39556, NM(2013), SITE(48513)); }))) {
(void)f4979(s2_39551, Value((-num(get(q2_39556, NM(2013), SITE(48514))))), TX(3310));
}
if (truthy(({ const Value t77302 = ({ const double t77301 = cover3_39554; !truthy(t77301) ? Value(t77301) : Value(!truthy(get(car3_39558, NM(1946), SITE(48515)))); }); !truthy(t77302) ? t77302 : Value(!truthy(get(e_39557, NM(908), SITE(48516)))); }))) {
{
Value p_39559 = ({ const Value t77303[] = {s2_39551, car3_39558}; call(G.premiumOf_4811, undefined, t77303, uint32_t(2)); });
(void)f4979(s2_39551, Value((-num(p_39559))), TX(3311));
(void)({ const Value t77304 = p_39559; set(e_39557, NM(845), t77304, SITE(48517)); t77304; });
(void)({ const Value t77306 = ({ const Value t77305[] = {s2_39551, car3_39558}; call(G.riskOf_4812, undefined, t77305, uint32_t(2)); }); set(e_39557, NM(94), t77306, SITE(48518)); t77306; });
(void)({ const Value t77308 = ({ const Value t77307[] = {Value((f4983(car3_39558) * 0.84))}; call(G.round52_4600, undefined, t77307, uint32_t(1)); }); set(e_39557, NM(2099), t77308, SITE(48519)); t77308; });
}
}
if (!truthy(get(e_39557, NM(908), SITE(48520)))) {
{
Value went_39560 = ({ const Value t77309[] = {s2_39551, q2_39556, car3_39558}; call(G.isThere_4818, undefined, t77309, uint32_t(3)); });
if (truthy(({ const Value t77310 = get(q2_39556, NM(2090), SITE(48521)); !truthy(t77310) ? t77310 : Value(!truthy(went_39560)); }))) {
(void)f4979(s2_39551, Value((-num(get(q2_39556, NM(2090), SITE(48522))))), TX(3299));
}
if (!truthy(went_39560)) {
(void)f4979(s2_39551, Value((-num(({ const Value t77311[] = {q2_39556, car3_39558}; call(G.tripFuel_4819, undefined, t77311, uint32_t(2)); })))), TX(40));
}
}
}
if (truthy(get(q2_39556, NM(2048), SITE(48523)))) {
{
(void)({ const Value t77316 = ({ const Value t77312[] = {({ Value t77315 = ({ const Value t77313[] = {car3_39558, get(q2_39556, NM(1335), SITE(48524)), get(e_39557, NM(364), SITE(48525))}; call(G.expected_4707, undefined, t77313, uint32_t(3)); }); add(t77315, Value((less(lengthOf(({ const Value t77314[] = {car3_39558, get(q2_39556, NM(1335), SITE(48526)), get(e_39557, NM(364), SITE(48527))}; call(G.lastRuns_4706, undefined, t77314, uint32_t(3)); }), SITE(48528)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4596, undefined, t77312, uint32_t(1)); }); set(e_39557, NM(2049), t77316, SITE(48529)); t77316; });
if (truthy(get(q2_39556, NM(1052), SITE(48530)))) {
(void)({ const Value t77318 = ({ const Value t77317[] = {get(e_39557, NM(2049), SITE(48531)), get(q2_39556, NM(1052), SITE(48532)), get(q2_39556, NM(621), SITE(48533))}; call(G.clamp29_4595, undefined, t77317, uint32_t(3)); }); set(e_39557, NM(2049), t77318, SITE(48534)); t77318; });
}
}
}
if (equal(get(q2_39556, NM(56), SITE(48535)), TX(528))) {
{
(void)({ const Value t77323 = ({ const Value t77319[] = {s2_39551, ({ Arr* t77320 = array(2); t77320->push(TX(2873)); spread(t77320, ({ const Value t77321 = f4992(s2_39551, get(q2_39556, NM(2053), SITE(48536))); ({ const Value t77322[] = {Value(0.0), Value(15.0)}; invoke(t77321, NM(211), SITE(48537), t77322, uint32_t(2)); }); })); Value{t77320}; })}; call(G.shuffle_4607, undefined, t77319, uint32_t(2)); }); set(e_39557, NM(2096), t77323, SITE(48538)); t77323; });
for (Walk t77324(({ const Value t77325 = global(NM(50), SITE(48539)); ({ const Value t77326[] = {G.CLASSES_4646}; invoke(t77325, NM(442), SITE(48540), t77326, uint32_t(1)); }); })); t77324.next();) { Value c2_39561 = t77324.now();
if (!equal(c2_39561, get(q2_39556, NM(2053), SITE(48541)))) {
(void)({ Value t77328 = add(TX(3312), c2_39561); ({ const Value t77327 = f4998(s2_39551, c2_39561); put(e_39557, t77328, t77327); t77327; }); });
}
}
for (Walk t77329(get(e_39557, NM(2096), SITE(48542))); t77329.next();) { Value id_39562 = t77329.now();
(void)({ const Value t77330[] = {s2_39551, get(q2_39556, NM(2053), SITE(48543)), id_39562, Value(16.0)}; call(G.score_4721, undefined, t77330, uint32_t(4)); });
}
}
}
if (equal(get(q2_39556, NM(56), SITE(48544)), TX(3249))) {
{
Value l_39563 = ({ const Value t77343 = ({ const Value t77331[] = {s2_39551, ({ const Value t77341 = ({ Arr* t77332 = array(1); spread(t77332, ({ const Value t77333[] = {({ Arr* t77334 = array(3); spread(t77334, ({ const Value t77335 = global(NM(50), SITE(48545)); ({ const Value t77336[] = {G.RIVALS_4663}; invoke(t77335, NM(442), SITE(48546), t77336, uint32_t(1)); }); })); spread(t77334, ({ const Value t77337 = get(get(s2_39551, NM(1939), SITE(48547)), NM(2100), SITE(48548)); ({ const Value t77338[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t77337, NM(16), SITE(48549), t77338, uint32_t(1)); }); })); spread(t77334, ({ const Value t77339 = get(get(s2_39551, NM(1939), SITE(48550)), NM(1735), SITE(48551)); ({ const Value t77340[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t77339, NM(16), SITE(48552), t77340, uint32_t(1)); }); })); Value{t77334}; })}; construct(global(NM(454), SITE(48553)), t77333, uint32_t(1)); })); Value{t77332}; }); ({ const Value t77342[] = {Value(function(w5092, "", 1, {s2_39551}, 2))}; invoke(t77341, NM(52), SITE(48554), t77342, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77331, uint32_t(2)); }); ({ const Value t77344[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_39556, NM(960), SITE(48555)))) - 1.0))}; invoke(t77343, NM(211), SITE(48556), t77344, uint32_t(2)); }); });
while (({ Value t77345 = lengthOf(l_39563, SITE(48557)); less(t77345, Value((Jpow(2.0, num(get(q2_39556, NM(960), SITE(48558)))) - 1.0)), 0); })) {
{
Value n3_39567 = glue({({ const Value t77346[] = {s2_39551, G.FIRST4_4666}; call(G.pick4_4604, undefined, t77346, uint32_t(2)); }), TX(197), ({ const Value t77347[] = {s2_39551, G.LAST_4667}; call(G.pick4_4604, undefined, t77347, uint32_t(2)); })});
if (truthy(({ const Value t77348 = l_39563; ({ const Value t77349[] = {n3_39567}; invoke(t77348, NM(277), SITE(48559), t77349, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t77350 = l_39563; ({ const Value t77351[] = {n3_39567}; invoke(t77350, NM(2), SITE(48560), t77351, uint32_t(1)); }); });
(void)({ Value t77362 = ({ const Value t77360 = e_39557; Value t77359 = get(t77360, NM(1397), SITE(48564)); if (!truthy(t77359)) { t77359 = Value(object()); set(t77360, NM(1397), t77359, SITE(48565)); } t77359; }); ({ const Value t77361 = made(SHAPE(787), {n3_39567, ({ const Value t77352[] = {s2_39551, ({ const Value t77353 = get(G.LOCALCARS_4668, NM(2100), SITE(48561)); ({ const Value t77354[] = {get(G.LOCALCARS_4668, NM(1735), SITE(48562))}; invoke(t77353, NM(386), SITE(48563), t77354, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t77352, uint32_t(2)); }), ({ const Value t77355[] = {({ const Value t77356[] = {s2_39551, Value(0.05), Value(0.1)}; call(G.between5_4605, undefined, t77356, uint32_t(3)); })}; call(G.r3_4597, undefined, t77355, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t77357[] = {({ const Value t77358[] = {s2_39551, Value(0.99), Value(1.03)}; call(G.between5_4605, undefined, t77358, uint32_t(3)); })}; call(G.r3_4597, undefined, t77357, uint32_t(1)); }), Value(0.01)}); put(t77362, n3_39567, t77361); t77361; }); });
}
}
(void)({ const Value t77365 = ({ const Value t77363[] = {s2_39551, ({ Arr* t77364 = array(2); t77364->push(TX(2873)); spread(t77364, l_39563); Value{t77364}; })}; call(G.shuffle_4607, undefined, t77363, uint32_t(2)); }); set(e_39557, NM(2096), t77365, SITE(48566)); t77365; });
}
}
if (equal(get(q2_39556, NM(193), SITE(48567)), TX(3220))) {
(void)({ const Value t77372 = ({ Arr* t77366 = array(2); t77366->push(TX(2873)); spread(t77366, ({ const Value t77370 = ({ const Value t77368 = ({ const Value t77367[] = {s2_39551, get(get(s2_39551, NM(1939), SITE(48568)), NM(2101), SITE(48569))}; call(G.shuffle_4607, undefined, t77367, uint32_t(2)); }); ({ const Value t77369[] = {Value(0.0), Value(3.0)}; invoke(t77368, NM(211), SITE(48570), t77369, uint32_t(2)); }); }); ({ const Value t77371[] = {Value(function(w5093, "", 1, {}, 2))}; invoke(t77370, NM(16), SITE(48571), t77371, uint32_t(1)); }); })); Value{t77366}; }); set(e_39557, NM(2096), t77372, SITE(48572)); t77372; });
} else {
if (equal(get(q2_39556, NM(56), SITE(48573)), TX(3019))) {
{
bool low__39569 = equal(get(q2_39556, NM(1743), SITE(48574)), TX(192)); Value c2_39570 = ({ const Value t77373[] = {s2_39551}; call(G.classFor_4775, undefined, t77373, uint32_t(1)); }); Value l_39571 = ({ const Value t77379 = ({ const Value t77374[] = {s2_39551, ({ const Value t77377 = ({ const Value t77375 = global(NM(50), SITE(48575)); ({ const Value t77376[] = {G.RIVALS_4663}; invoke(t77375, NM(442), SITE(48576), t77376, uint32_t(1)); }); }); ({ const Value t77378[] = {Value(function(w5094, "", 1, {s2_39551, Value(low__39569)}, 2))}; invoke(t77377, NM(52), SITE(48577), t77378, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77374, uint32_t(2)); }); ({ const Value t77380[] = {Value(0.0), Value(4.0)}; invoke(t77379, NM(211), SITE(48578), t77380, uint32_t(2)); }); }); Value far7_39572 = (low__39569 ? ({ const Value t77382 = ({ Arr* t77381 = array(3); spread(t77381, element(get(s2_39551, NM(1939), SITE(48579)), c2_39570)); spread(t77381, get(get(s2_39551, NM(1939), SITE(48580)), NM(2101), SITE(48581))); spread(t77381, get(get(s2_39551, NM(1939), SITE(48582)), NM(1735), SITE(48583))); Value{t77381}; }); ({ const Value t77383[] = {Value(function(w5095, "", 3, {}, 2))}; invoke(t77382, NM(52), SITE(48584), t77383, uint32_t(1)); }); }) : element(get(s2_39551, NM(1939), SITE(48585)), c2_39570));
(void)({ const Value t77391 = ({ const Value t77384[] = {s2_39551, ({ const Value t77389 = ({ Arr* t77385 = array(3); t77385->push(TX(2873)); spread(t77385, l_39571); spread(t77385, ({ const Value t77387 = ({ const Value t77386[] = {s2_39551, far7_39572}; call(G.shuffle_4607, undefined, t77386, uint32_t(2)); }); ({ const Value t77388[] = {Value(function(w5096, "", 1, {}, 2))}; invoke(t77387, NM(16), SITE(48586), t77388, uint32_t(1)); }); })); Value{t77385}; }); ({ const Value t77390[] = {Value(0.0), Value(8.0)}; invoke(t77389, NM(211), SITE(48587), t77390, uint32_t(2)); }); })}; call(G.shuffle_4607, undefined, t77384, uint32_t(2)); }); set(e_39557, NM(2096), t77391, SITE(48588)); t77391; });
}
}
}
if (equal(get(q2_39556, NM(56), SITE(48589)), TX(3158))) {
{
Value l_39578 = ({ const Value t77397 = ({ const Value t77392[] = {s2_39551, ({ const Value t77395 = ({ const Value t77393 = global(NM(50), SITE(48590)); ({ const Value t77394[] = {G.RIVALS_4663}; invoke(t77393, NM(442), SITE(48591), t77394, uint32_t(1)); }); }); ({ const Value t77396[] = {Value(function(w5097, "", 1, {q2_39556, s2_39551}, 2))}; invoke(t77395, NM(52), SITE(48592), t77396, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77392, uint32_t(2)); }); ({ const Value t77398[] = {Value(0.0), Value(4.0)}; invoke(t77397, NM(211), SITE(48593), t77398, uint32_t(2)); }); }); Value names6_39579 = ({ const Value t77400 = ({ const Value t77399[] = {s2_39551, get(get(s2_39551, NM(1939), SITE(48594)), NM(1735), SITE(48595))}; call(G.shuffle_4607, undefined, t77399, uint32_t(2)); }); ({ const Value t77401[] = {Value(function(w5098, "", 1, {}, 2))}; invoke(t77400, NM(16), SITE(48596), t77401, uint32_t(1)); }); });
(void)({ const Value t77403 = ({ Arr* t77402 = array(2); t77402->push(TX(2873)); spread(t77402, l_39578); Value{t77402}; }); set(e_39557, NM(2096), t77403, SITE(48597)); t77403; });
while (less(lengthOf(get(e_39557, NM(2096), SITE(48598)), SITE(48599)), Value(8.0), 0)) {
{
Value n3_39582 = element(names6_39579, lengthOf(get(e_39557, NM(2096), SITE(48600)), SITE(48601)));
(void)({ const Value t77404 = get(e_39557, NM(2096), SITE(48602)); ({ const Value t77405[] = {n3_39582}; invoke(t77404, NM(2), SITE(48603), t77405, uint32_t(1)); }); });
(void)({ Value t77415 = ({ const Value t77413 = e_39557; Value t77412 = get(t77413, NM(2102), SITE(48607)); if (!truthy(t77412)) { t77412 = Value(object()); set(t77413, NM(2102), t77412, SITE(48608)); } t77412; }); ({ const Value t77414 = (equal(get(q2_39556, NM(2088), SITE(48606)), TX(3243)) ? ({ const Value t77406[] = {s2_39551, car3_39558}; call(G.otherBuilder_4822, undefined, t77406, uint32_t(2)); }) : made(SHAPE(788), {({ const Value t77407[] = {s2_39551, ({ const Value t77408 = get(q2_39556, NM(1389), SITE(48604)); ({ const Value t77409[] = {Value(function(w5099, "", 1, {q2_39556}, 2))}; invoke(t77408, NM(52), SITE(48605), t77409, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t77407, uint32_t(2)); }), ({ const Value t77410[] = {({ const Value t77411[] = {s2_39551, Value(0.97), Value(1.03)}; call(G.between5_4605, undefined, t77411, uint32_t(3)); })}; call(G.r3_4597, undefined, t77410, uint32_t(1)); })})); put(t77415, n3_39582, t77414); t77414; }); });
}
}
(void)({ const Value t77417 = ({ const Value t77416[] = {s2_39551, get(e_39557, NM(2096), SITE(48609))}; call(G.shuffle_4607, undefined, t77416, uint32_t(2)); }); set(e_39557, NM(2096), t77417, SITE(48610)); t77417; });
}
}
if (equal(get(q2_39556, NM(56), SITE(48611)), TX(3222))) {
{
(void)({ const Value t77419 = ({ Obj* t77418 = object(1); copyInto(t77418, get(q2_39556, NM(236), SITE(48612))); Value{t77418}; }); set(e_39557, NM(236), t77419, SITE(48613)); t77419; });
(void)({ const Value t77420 = get(get(q2_39556, NM(236), SITE(48614)), NM(1754), SITE(48615)); set(e_39557, NM(2095), t77420, SITE(48616)); t77420; });
(void)({ const Value t77421 = get(get(q2_39556, NM(236), SITE(48617)), NM(930), SITE(48618)); set(e_39557, NM(924), t77421, SITE(48619)); t77421; });
(void)({ const Value t77424 = ({ const Value t77422 = get(s2_39551, NM(1929), SITE(48620)); ({ const Value t77423[] = {Value(function(w5100, "", 1, {q2_39556}, 2))}; invoke(t77422, NM(52), SITE(48621), t77423, uint32_t(1)); }); }); set(s2_39551, NM(1929), t77424, SITE(48622)); t77424; });
(void)({ const Value t77425 = listed({TX(2873), get(e_39557, NM(2095), SITE(48623))}); set(e_39557, NM(2096), t77425, SITE(48624)); t77425; });
}
}
if (equal(get(q2_39556, NM(56), SITE(48625)), TX(3165))) {
{
(void)({ const Value t77428 = listed({TX(2873), add(TX(3313), ({ const Value t77426[] = {({ const Value t77427[] = {get(q2_39556, NM(908), SITE(48626))}; call(G.foeOf_4815, undefined, t77427, uint32_t(1)); })}; call(G.carName_4616, undefined, t77426, uint32_t(1)); }))}); set(e_39557, NM(2096), t77428, SITE(48627)); t77428; });
(void)({ const Value t77430 = ({ const Value t77429[] = {get(q2_39556, NM(908), SITE(48628))}; call(G.foeOf_4815, undefined, t77429, uint32_t(1)); }); set(e_39557, NM(2103), t77430, SITE(48629)); t77430; });
}
}
if (equal(get(q2_39556, NM(56), SITE(48630)), TX(3219))) {
{
(void)({ const Value t77432 = ({ const Value t77431[] = {s2_39551, get(car3_39558, NM(110), SITE(48631)), get(q2_39556, NM(1335), SITE(48632))}; call(G.markOf_4848, undefined, t77431, uint32_t(3)); }); set(e_39557, NM(754), t77432, SITE(48633)); t77432; });
}
}
if (truthy(({ const Value t77433 = listed({TX(528), TX(3158), TX(3249), TX(3019)}); ({ const Value t77434[] = {get(q2_39556, NM(56), SITE(48634))}; invoke(t77433, NM(277), SITE(48635), t77434, uint32_t(1)); }); }))) {
(void)({ const Value t77435[] = {s2_39551, Value((less(get(s2_39551, NM(64), SITE(48636)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4680, undefined, t77435, uint32_t(2)); });
}
if (truthy(get(q2_39556, NM(960), SITE(48637)))) {
(void)f5101(s2_39551);
}
return undefined;
}
// function 154665
Value w5098(const Call& c) { (void)c;     Value x_39581 = c[0]; 
return get(x_39581, NM(115), SITE(48654));
}
// winter2 155362
Value f5158(Value s2_39836, Value k_39837) { Globals& G = *now_; 
Value w_39838 = element(made(SHAPE(818), {Value(function(w5159, "work", 0, {s2_39836}, 2)), Value(function(w5160, "build", 0, {s2_39836}, 2)), Value(function(w5163, "south", 0, {s2_39836}, 2))}), k_39837);
(void)({ const Value t78619[] = {w_39838, TX(3590)}; call(G.need2_4786, undefined, t78619, uint32_t(2)); });
(void)call(w_39838, undefined, nullptr, uint32_t(0));
(void)({ const Value t78620 = null; set(s2_39836, NM(479), t78620, SITE(49943)); t78620; });
({ const Value t78621 = s2_39836; const Value t78623 = get(t78621, NM(395), SITE(49944)); const double t78624 = (num(t78623) + 1.0); set(t78621, NM(395), Value(t78624), SITE(49945)); t78624; });
(void)({ const double t78625 = 1.0; set(s2_39836, NM(1895), Value(t78625), SITE(49946)); t78625; });
(void)({ const Value t78626 = Value(object()); set(s2_39836, NM(1943), t78626, SITE(49947)); t78626; });
(void)({ const Value t78629 = ({ const Value t78627 = global(NM(50), SITE(49948)); ({ const Value t78628[] = {G.CLASSES_4646}; invoke(t78627, NM(442), SITE(49949), t78628, uint32_t(1)); }); }); ({ const Value t78630[] = {Value(function(w5165, "", 1, {s2_39836}, 2))}; invoke(t78629, NM(21), SITE(49950), t78630, uint32_t(1)); }); });
for (Keys t78631(get(s2_39836, NM(1945), SITE(49951))); t78631.next();) { Value id_39852 = t78631.now();
{
Value m3_39853 = element(get(s2_39836, NM(1945), SITE(49952)), id_39852);
(void)({ const Value t78632 = get(element(G.RIVALS_4663, id_39852), NM(2014), SITE(49953)); set(m3_39853, NM(2014), t78632, SITE(49954)); t78632; });
(void)({ const double t78633 = 0.0; set(m3_39853, NM(922), Value(t78633), SITE(49955)); t78633; });
(void)({ const double t78634 = 0.0; set(m3_39853, NM(2039), Value(t78634), SITE(49956)); t78634; });
(void)({ const double t78635 = 0.0; set(m3_39853, NM(2143), Value(t78635), SITE(49957)); t78635; });
(void)({ const double t78636 = Jmax(0.0, (num(get(m3_39853, NM(2037), SITE(49958))) - 1.0)); set(m3_39853, NM(2037), Value(t78636), SITE(49959)); t78636; });
}
}
(void)({ const double t78637 = Jmax(0.0, (num(get(s2_39836, NM(2023), SITE(49960))) - 1.0)); set(s2_39836, NM(2023), Value(t78637), SITE(49961)); t78637; });
(void)({ const double t78638 = 0.0; set(s2_39836, NM(2024), Value(t78638), SITE(49962)); t78638; });
(void)({ const Value t78639 = Value(array()); set(s2_39836, NM(1922), t78639, SITE(49963)); t78639; });
(void)({ const Value t78640 = Value(array()); set(s2_39836, NM(1921), t78640, SITE(49964)); t78640; });
(void)({ const double t78641 = 0.0; set(s2_39836, NM(2029), Value(t78641), SITE(49965)); t78641; });
for (Walk t78642(get(s2_39836, NM(1389), SITE(49966))); t78642.next();) { Value c2_39854 = t78642.now();
{
(void)({ const double t78643 = 0.0; set(c2_39854, NM(922), Value(t78643), SITE(49967)); t78643; });
(void)({ const Value t78644 = null; set(c2_39854, NM(1873), t78644, SITE(49968)); t78644; });
(void)eraseName(c2_39854, NM(2079));
if (truthy(({ const Value t78645 = get(c2_39854, NM(1909), SITE(49969)); !truthy(t78645) ? t78645 : Value(!equal(get(get(c2_39854, NM(1909), SITE(49970)), NM(85), SITE(49971)), TX(2735))); }))) {
(void)({ Value t78647 = get(c2_39854, NM(1909), SITE(49974)); ({ const double t78646 = Jmax(1.0, num(get(get(c2_39854, NM(1909), SITE(49972)), NM(12), SITE(49973)))); set(t78647, NM(12), Value(t78646), SITE(49975)); t78646; }); });
}
}
}
for (Walk t78648(({ const Value t78649 = global(NM(50), SITE(49976)); ({ const Value t78650[] = {get(s2_39836, NM(1920), SITE(49977))}; invoke(t78649, NM(442), SITE(49978), t78650, uint32_t(1)); }); })); t78648.next();) { Value x_39855 = t78648.now();
if (truthy(({ const Value t78653 = ({ const Value t78651 = x_39855; ({ const Value t78652[] = {TX(2776)}; invoke(t78651, NM(354), SITE(49979), t78652, uint32_t(1)); }); }); !truthy(t78653) ? t78653 : Value(!equal(x_39855, TX(3591))); }))) {
(void)eraseAt(get(s2_39836, NM(1920), SITE(49980)), x_39855);
}
}
(void)f5038(s2_39836);
(void)({ const Value t78654[] = {s2_39836, glue({TX(3592), get(s2_39836, NM(395), SITE(49981)), TX(2755), ({ const Value t78655[] = {s2_39836, TX(2703), listed({TX(3593), TX(3594), TX(3595)})}; call(G.say2_4608, undefined, t78655, uint32_t(3)); })})}; call(G.note_4676, undefined, t78654, uint32_t(2)); });
return undefined;
}
// ground4 156622
Value f5284(Value x_40203, Value V3_40204, Value P14_40205, Value s2_40206, Value p_40207, Value R3_40208) { Globals& G = *now_; 
const Value t79665 = V3_40204; needObject(t79665); Value k_40209 = get(t79665, NM(135), SITE(50709)); Value X_40210 = get(t79665, NM(83), SITE(50710)); Value g_40211 = get(t79665, NM(8), SITE(50711)); Value w_40212 = get(t79665, NM(4), SITE(50712)); Value h4_40213 = get(t79665, NM(182), SITE(50713)); const Value t79666 = listOf(get(P14_40205, NM(374), SITE(50714))); Value a2_40214 = element(t79666, 0.0); Value b_40215 = element(t79666, 1.0);
Value G16_40216 = ({ const Value t79667 = x_40203; ({ const Value t79668[] = {Value(0.0), g_40211, Value(0.0), h4_40213}; invoke(t79667, NM(265), SITE(50715), t79668, uint32_t(4)); }); });
(void)({ const Value t79669 = G16_40216; ({ const Value t79670[] = {Value(0.0), TX(3851)}; invoke(t79669, NM(43), SITE(50716), t79670, uint32_t(2)); }); });
(void)({ const Value t79671 = G16_40216; ({ const Value t79672[] = {Value(0.5), TX(3852)}; invoke(t79671, NM(43), SITE(50717), t79672, uint32_t(2)); }); });
(void)({ const Value t79673 = G16_40216; ({ const Value t79674[] = {Value(1.0), TX(3853)}; invoke(t79673, NM(43), SITE(50718), t79674, uint32_t(2)); }); });
(void)({ const Value t79675 = G16_40216; set(x_40203, NM(25), t79675, SITE(50719)); t79675; });
(void)({ const Value t79676 = x_40203; ({ const Value t79677[] = {Value(0.0), g_40211, w_40212, Value((num(h4_40213) - num(g_40211)))}; invoke(t79676, NM(44), SITE(50720), t79677, uint32_t(4)); }); });
{ double n3_40218 = double(i32(((num(w_40212) * (num(h4_40213) - num(g_40211))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t79679 = n3_40218; n3_40218 = (t79679 - 1.0); t79679; })); ) {
{
(void)({ const Value t79681 = ({ Value t79680 = listed({TX(3854), TX(3855), TX(3856)}); element(t79680, Jmod(n3_40218, 3.0)); }); set(x_40203, NM(25), t79681, SITE(50721)); t79681; });
double r_40219 = (0.6 + (num(call(R3_40208, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t79682 = x_40203; ({ const Value t79683[] = {Value((num(call(R3_40208, undefined, nullptr, uint32_t(0))) * num(w_40212))), ({ Value t79685 = add(g_40211, Value((0.16 * num(k_40209)))); add(t79685, Value(({ Value t79684 = call(R3_40208, undefined, nullptr, uint32_t(0)); (num(t79684) * (num(h4_40213) - num(g_40211))); }))); }), Value((r_40219 * 1.7)), Value(r_40219)}; invoke(t79682, NM(44), SITE(50722), t79683, uint32_t(4)); }); });
}
} }
{ double n3_40220 = 0.0;
for (; (n3_40220 < 16.0); (n3_40220 = (n3_40220 + 1.0))) {
{
(void)({ const Value t79687 = glue({TX(85), Value(double(i32((120.0 + (num(call(R3_40208, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R3_40208, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3857)}); set(x_40203, NM(25), t79687, SITE(50723)); t79687; });
(void)({ const Value t79688 = x_40203; invoke(t79688, NM(159), SITE(50724), nullptr, uint32_t(0)); });
(void)({ const Value t79689 = x_40203; ({ const Value t79690[] = {Value((num(call(R3_40208, undefined, nullptr, uint32_t(0))) * num(w_40212))), add(g_40211, Value(((0.3 + (num(call(R3_40208, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_40209)))), Value(((0.02 + (num(call(R3_40208, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_40209))), Value(((0.015 + (num(call(R3_40208, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_40209))), call(R3_40208, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_4884}; invoke(t79689, NM(160), SITE(50725), t79690, uint32_t(7)); }); });
(void)({ const Value t79691 = x_40203; invoke(t79691, NM(161), SITE(50726), nullptr, uint32_t(0)); });
}
} }

(void)({ double t79692 = (num(a2_40214) - 0.75); f5285(Value(t79692), 0.52, Value(function(w5287, "", 1, {}, 2)), 0.3, MISSING, p_40207, X_40210, g_40211, k_40209); });
(void)({ double t79693 = (num(a2_40214) - 1.35); f5285(Value(t79693), 0.95, Value(function(w5288, "", 1, {}, 2)), 1.2, MISSING, p_40207, X_40210, g_40211, k_40209); });
(void)({ Value t79694 = add(b_40215, Value(0.55)); f5285(t79694, 0.66, Value(function(w5289, "", 1, {}, 2)), (-0.7), MISSING, p_40207, X_40210, g_40211, k_40209); });
(void)({ Value t79695 = add(b_40215, Value(1.3)); f5285(t79695, 1.12, Value(function(w5290, "", 1, {}, 2)), MISSING, MISSING, p_40207, X_40210, g_40211, k_40209); });
if (equal(get(s2_40206, NM(2167), SITE(50727)), TX(629))) {
(void)({ Value t79696 = add(b_40215, Value(0.95)); f5285(t79696, 0.4, Value(function(w5291, "", 1, {}, 2)), 1.1, MISSING, p_40207, X_40210, g_40211, k_40209); });
}
(void)(G16_40216 = ({ const Value t79697 = x_40203; ({ const Value t79698[] = {Value(0.0), g_40211, Value(0.0), add(g_40211, Value((0.16 * num(k_40209))))}; invoke(t79697, NM(265), SITE(50728), t79698, uint32_t(4)); }); }));
(void)({ const Value t79699 = G16_40216; ({ const Value t79700[] = {Value(0.0), TX(3858)}; invoke(t79699, NM(43), SITE(50729), t79700, uint32_t(2)); }); });
(void)({ const Value t79701 = G16_40216; ({ const Value t79702[] = {Value(1.0), TX(3859)}; invoke(t79701, NM(43), SITE(50730), t79702, uint32_t(2)); }); });
(void)({ const Value t79703 = G16_40216; set(x_40203, NM(25), t79703, SITE(50731)); t79703; });
(void)({ const Value t79704 = x_40203; ({ const Value t79705[] = {Value(0.0), g_40211, w_40212, Value((0.16 * num(k_40209)))}; invoke(t79704, NM(44), SITE(50732), t79705, uint32_t(4)); }); });
{ double n3_40237 = double(i32((num(w_40212) / 5.0)) | i32(0.0));
for (; truthy(({ const double t79707 = n3_40237; n3_40237 = (t79707 - 1.0); t79707; })); ) {
{
(void)({ const Value t79708 = (truthy(double(i32(n3_40237) & i32(1.0))) ? TX(3860) : TX(3861)); set(x_40203, NM(25), t79708, SITE(50733)); t79708; });
(void)({ const Value t79709 = x_40203; ({ const Value t79710[] = {Value((num(call(R3_40208, undefined, nullptr, uint32_t(0))) * num(w_40212))), ({ Value t79711 = add(g_40211, Value(2.0)); add(t79711, Value(((num(call(R3_40208, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_40209)))); }), Value(1.6), Value(1.0)}; invoke(t79709, NM(44), SITE(50734), t79710, uint32_t(4)); }); });
}
} }
(void)({ const Value t79712 = TX(3862); set(x_40203, NM(25), t79712, SITE(50735)); t79712; });
(void)({ const Value t79713 = x_40203; ({ const Value t79714[] = {Value(0.0), g_40211, w_40212, Value(1.0)}; invoke(t79713, NM(44), SITE(50736), t79714, uint32_t(4)); }); });
(void)({ const Value t79715 = p_40207; ({ const Value t79716[] = {({ const Value t79717[] = {a2_40214}; call(X_40210, undefined, t79717, uint32_t(1)); }), g_40211, Value(function(w5292, "", 1, {b_40215, a2_40214}, 2))}; invoke(t79715, NM(53), SITE(50737), t79716, uint32_t(3)); }); });
return undefined;
}
// lift3 157060
Value f5299(Value p_40276, Value G16_40277, Value up6_40278, Value near13_40279) { Globals& G = *now_; 
double top2_40280 = Jmax(0.06, (num(add(up6_40278, get(G16_40277, NM(528), SITE(50828)))) - 0.13)); double a2_40281 = (truthy(near13_40279) ? 0.0 : 0.05); Value c2_40282 = (truthy(near13_40279) ? TX(3882) : TX(1550)); double y_40283 = (truthy(near13_40279) ? 0.0 : 0.02);
(void)({ const Value t79832 = p_40276; ({ const Value t79833[] = {Value((num(get(G16_40277, NM(128), SITE(50829))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1636), Value(1.0)}; invoke(t79832, NM(126), SITE(50830), t79833, uint32_t(6)); }); });
if (less(up6_40278, Value(0.02), 1)) {
(void)({ const Value t79834 = p_40276; ({ const Value t79835[] = {Value(((num(get(G16_40277, NM(128), SITE(50831))) - 0.065) + a2_40281)), Value(y_40283), Value(0.13), Value((top2_40280 - 0.05)), ({ const Value t79836 = p_40276; ({ const Value t79837[] = {Value((num(get(G16_40277, NM(128), SITE(50832))) - 0.065)), Value(0.0), add(get(G16_40277, NM(128), SITE(50833)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_40279) ? TX(3883) : TX(3884))}), listed({Value(0.35), (truthy(near13_40279) ? TX(3885) : TX(3886))}), listed({Value(1.0), (truthy(near13_40279) ? TX(3887) : TX(22))})}; invoke(t79836, NM(236), SITE(50834), t79837, uint32_t(7)); }); })}; invoke(t79834, NM(126), SITE(50835), t79835, uint32_t(5)); }); });
}
if (less(up6_40278, Value(0.3), 1)) {
(void)({ const Value t79838 = p_40276; ({ const Value t79839[] = {TX(3888), get(G16_40277, NM(128), SITE(50836)), Value((top2_40280 - 0.03)), Value(0.05), TX(3772), TX(11), Value(600.0)}; invoke(t79838, NM(122), SITE(50837), t79839, uint32_t(7)); }); });
}
const Value t79842 = listOf(listed({Value(({ Value t79840 = get(G16_40277, NM(128), SITE(50838)); (num(t79840) - Jmin(0.92, (num(get(G16_40277, NM(1116), SITE(50839))) * 0.33))); })), ({ Value t79841 = get(G16_40277, NM(128), SITE(50840)); add(t79841, Value(Jmin(0.92, (num(get(G16_40277, NM(1116), SITE(50841))) * 0.33)))); })})); Value s2_40284 = element(t79842, 0.0); Value e_40285 = element(t79842, 1.0);
(void)({ const Value t79843 = p_40276; ({ const Value t79844[] = {Value((num(s2_40284) - 0.05)), Value((top2_40280 - 0.075)), Value(((num(e_40285) - num(s2_40284)) + 0.1)), Value(0.085), (truthy(near13_40279) ? TX(3889) : TX(3890)), Value(1.0), Value(0.015)}; invoke(t79843, NM(126), SITE(50842), t79844, uint32_t(7)); }); });
if (less(up6_40278, Value(0.02), 1)) {
for (Walk t79845(listed({s2_40284, e_40285})); t79845.next();) { Value q2_40286 = t79845.now();
{
(void)({ const Value t79846 = p_40276; ({ const Value t79847[] = {Value((num(q2_40286) - 0.035)), Value(top2_40280), Value(0.07), Value(Jmax(0.02, ((num(add(up6_40278, get(G16_40277, NM(528), SITE(50843)))) - top2_40280) - 0.02))), TX(1636)}; invoke(t79846, NM(126), SITE(50844), t79847, uint32_t(5)); }); });
(void)({ const Value t79848 = p_40276; ({ const Value t79849[] = {Value((num(q2_40286) - 0.06)), Value((num(add(up6_40278, get(G16_40277, NM(528), SITE(50845)))) - 0.035)), Value(0.12), Value(0.035), TX(232), Value(1.0), Value(0.01)}; invoke(t79848, NM(126), SITE(50846), t79849, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t79851 = ({ const Value t79850 = near13_40279; !truthy(t79850) ? t79850 : Value(equal(get(G16_40277, NM(56), SITE(50847)), TX(1226))); }); !truthy(t79851) ? t79851 : Value(less(up6_40278, Value(0.02), 1)); }))) {
for (Walk t79852(listed({listed({Value((num(get(get(G16_40277, NM(359), SITE(50848)), NM(7), SITE(50849))) - 0.2)), Value((num(get(G16_40277, NM(428), SITE(50850))) * 0.6)), e_40285}), listed({add(get(get(G16_40277, NM(533), SITE(50851)), NM(7), SITE(50852)), Value(0.2)), Value((num(get(G16_40277, NM(428), SITE(50853))) * 0.56)), s2_40284})})); t79852.next();) { const Value t79853 = listOf(t79852.now()); Value a3_40287 = element(t79853, 0.0); Value b_40288 = element(t79853, 1.0); Value q2_40289 = element(t79853, 2.0);
{
Value y2_40290 = add(up6_40278, b_40288); double m3_40291 = 0.42; Value X_40292 = ({ const Value t79854[] = {a3_40287, q2_40289, Value(m3_40291)}; call(G.mix18_4898, undefined, t79854, uint32_t(3)); }); Value Y_40293 = ({ const Value t79855[] = {y2_40290, Value((top2_40280 - 0.02)), Value(m3_40291)}; call(G.mix18_4898, undefined, t79855, uint32_t(3)); }); double r_40294 = ({ double t79856 = ((top2_40280 - 0.02) - num(y2_40290)); std::atan2(t79856, (num(q2_40289) - num(a3_40287))); });
(void)({ const Value t79857 = p_40276; ({ const Value t79858[] = {listed({listed({a3_40287, y2_40290}), listed({q2_40289, Value((top2_40280 - 0.02))})}), TX(3891), Value(0.036)}; invoke(t79857, NM(183), SITE(50854), t79858, uint32_t(3)); }); });
(void)({ const Value t79859 = p_40276; ({ const Value t79860[] = {listed({listed({a3_40287, y2_40290}), listed({q2_40289, Value((top2_40280 - 0.02))})}), TX(3892), Value(0.024)}; invoke(t79859, NM(183), SITE(50855), t79860, uint32_t(3)); }); });
(void)({ const Value t79861 = p_40276; ({ const Value t79862[] = {X_40292, Y_40293, Value(function(w5300, "", 1, {}, 2)), Value(r_40294)}; invoke(t79861, NM(431), SITE(50856), t79862, uint32_t(4)); }); });
(void)({ const Value t79863 = p_40276; ({ const Value t79864[] = {a3_40287, y2_40290, Value(0.014), TX(1661), Value(0.7)}; invoke(t79863, NM(112), SITE(50857), t79864, uint32_t(5)); }); });
(void)({ const Value t79865 = p_40276; ({ const Value t79866[] = {q2_40289, Value((top2_40280 - 0.02)), Value(0.014), TX(1661), Value(0.7)}; invoke(t79865, NM(112), SITE(50858), t79866, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 157165
Value w5314(const Call& c) { (void)c;   const Value s2_40324 = c.fn->held_()[0];  Value p2_40343 = c[0]; 
return f5317(p2_40343, ({ const Value t79966 = get(s2_40324, NM(1832), SITE(50937)); !t79966.none() ? t79966 : Value(0.4); }));
}
// function 158112
Value w5403(const Call& c) { (void)c;   const Value t_40632 = c.fn->held_()[0]; const Value d_40633 = c.fn->held_()[1];  Value p3_40653 = c[0]; 
double pk_40654 = ((Jmod(num(t_40632), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_40632) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t80695 = p3_40653; ({ const Value t80696[] = {TX(4060), f5395(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40633), Value(0.0)}; invoke(t80695, NM(217), SITE(51308), t80696, uint32_t(3)); }); });
(void)({ const Value t80697 = p3_40653; ({ const Value t80698[] = {Value(0.065), Value((0.11 - pk_40654)), Value(0.024), f5395(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40633), Value(0.0)}; invoke(t80697, NM(112), SITE(51309), t80698, uint32_t(5)); }); });
(void)({ const Value t80699 = p3_40653; ({ const Value t80700[] = {Value(0.07), Value((0.135 - pk_40654)), Value(0.01), f5395(listed({Value(200.0), Value(44.0), Value(36.0)}), d_40633), Value(0.0)}; invoke(t80699, NM(112), SITE(51310), t80700, uint32_t(5)); }); });
for (Walk t80701(listed({Value((-0.01)), Value(0.02)})); t80701.next();) { Value a2_40655 = t80701.now();
(void)({ const Value t80702 = p3_40653; ({ const Value t80703[] = {listed({listed({a2_40655, Value(0.03)}), listed({a2_40655, Value((-0.01))})}), f5395(listed({Value(200.0), Value(150.0), Value(60.0)}), d_40633), Value(0.006)}; invoke(t80702, NM(183), SITE(51311), t80703, uint32_t(3)); }); });
}
return undefined;
}
// function 158130
Value w5405(const Call& c) { (void)c;     Value p3_40659 = c[0]; 
(void)({ const Value t80714 = p3_40659; ({ const Value t80715[] = {Value(0.0), Value(0.08), Value(0.08), TX(4064), TX(4037), Value(0.005)}; invoke(t80714, NM(112), SITE(51317), t80715, uint32_t(6)); }); });
(void)({ const Value t80716 = p3_40659; ({ const Value t80717[] = {Value(0.0), Value(0.2), Value(0.055), TX(4064), TX(4037), Value(0.005)}; invoke(t80716, NM(112), SITE(51318), t80717, uint32_t(6)); }); });
(void)({ const Value t80718 = p3_40659; ({ const Value t80719[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3978), Value(0.0)}; invoke(t80718, NM(126), SITE(51319), t80719, uint32_t(6)); }); });
(void)({ const Value t80720 = p3_40659; ({ const Value t80721[] = {Value(0.02), Value(0.2), Value(function(w5406, "", 1, {}, 2)), Value((-1.5))}; invoke(t80720, NM(431), SITE(51320), t80721, uint32_t(4)); }); });
return undefined;
}
// function 158742
Value w5442(const Call& c) { (void)c;   const Value R3_40805 = c.fn->held_()[0];  Value q2_40836 = c[0]; 
return Value((num(q2_40836) * (0.68 + (0.4 * num(call(R3_40805, undefined, nullptr, uint32_t(0)))))));
}
// inG 158751
bool f5447(Value a2_40847, Value y_40848, double E2_40844, double W8_40820) { 
return (less(y_40848, Value(E2_40844), 0) || less(y_40848, Value(((E2_40844 + (((W8_40820 / 2.0) - std::fabs((num(a2_40847) - (W8_40820 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 159663
Value w5522(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_41051 = c.fn->held_()[0];  Value p3_41052 = c[0]; 
return ({ const Value t81964[] = {p3_41052, L3_41051}; call(G.spanner_1527, undefined, t81964, uint32_t(2)); });
}
// slide4 161042
Value f5660(Value t_41464, double x02_41459, Value G16_41456, double t0_41458) { Globals& G = *now_; 
return ({ const Value t82868[] = {Value(x02_41459), Value((num(get(G16_41456, NM(534), SITE(52507))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_41464) - t0_41458))) * 1.8))))}; call(G.mix25_5078, undefined, t82868, uint32_t(3)); });
}
// at 161099
Value w5681(const Call& c) { Globals& G = *now_; (void)c;   const double half__41520 = num(c.fn->held_()[0]); const Value P14_41516 = c.fn->held_()[1]; const Value X_41518 = c.fn->held_()[2]; const double hit2_41519 = num(c.fn->held_()[3]);  Value t_41525 = c[0]; 
double dx_41526 = f5679(t_41525, hit2_41519); bool second2_41527 = less(t_41525, Value(half__41520), 1); double s2_41528 = (num(t_41525) - half__41520); Value up6_41529 = (second2_41527 ? ({ const Value t82989[] = {Value(s2_41528), Value(2.2), Value(4.2)}; call(G.S19_5083, undefined, t82989, uint32_t(3)); }) : Value(0.0)); bool off3_41530 = (s2_41528 > 3.8); Value lx2_41531 = (second2_41527 ? ({ Value t82993 = ({ const Value t82990[] = {add(get(P14_41516, NM(300), SITE(52613)), Value(2.4)), add(X_41518, Value(1.72)), ({ const Value t82991[] = {Value(s2_41528), Value(0.0), Value(2.0)}; call(G.S19_5083, undefined, t82991, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82990, uint32_t(3)); }); add(t82993, Value((num(({ const Value t82992[] = {Value(s2_41528), Value(4.8), Value(7.0)}; call(G.S19_5083, undefined, t82992, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_41532 = Value(array());
if (!second2_41527) {
{
if (less(t_41525, Value(3.8), 1)) {
(void)({ const Value t82994 = M7_41532; ({ const Value t82995[] = {({ Obj* t82996 = object(3); copyInto(t82996, ({ Value t82997 = listed({listed({Value(0.0), Value((num(X_41518) - 3.0)), TX(61)}), listed({Value(5.6), Value((num(X_41518) - 3.0)), TX(959)}), listed({Value(6.6), Value((num(X_41518) - 3.0)), TX(3927)})}); f5320(t_41525, TX(4416), t82997, Value(object())); })); t82996->put(NM(8), Value(0.0)); t82996->put(NM(114), Value((less(t_41525, Value(5.6), 0) ? 1.0 : 1.0))); Value{t82996}; })}; invoke(t82994, NM(2), SITE(52614), t82995, uint32_t(1)); }); });
}
(void)({ const Value t82998 = M7_41532; ({ const Value t82999[] = {({ Value t83000 = listed({listed({Value(0.0), add(X_41518, Value(1.5)), TX(61)}), listed({Value(2.2), add(X_41518, Value(1.5)), TX(926)}), listed({Value(4.2), add(X_41518, Value(1.5)), TX(61)}), listed({Value(5.4), add(X_41518, Value(1.3)), TX(762)})}); f5320(t_41525, TX(4417), t83000, made(SHAPE(183), {Value((-1.0))})); })}; invoke(t82998, NM(2), SITE(52615), t82999, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t83001 = M7_41532; ({ const Value t83002[] = {made(SHAPE(917), {TX(4417), Value((num(get(P14_41516, NM(128), SITE(52616))) - 1.9)), Value(1.0), TX(788), t_41525}), made(SHAPE(917), {TX(4416), Value((num(get(P14_41516, NM(128), SITE(52617))) - 1.2)), Value((-1.0)), TX(789), t_41525}), made(SHAPE(917), {TX(3308), Value((num(get(P14_41516, NM(128), SITE(52618))) - 2.8)), Value(1.0), TX(789), add(t_41525, Value(1.0))}), made(SHAPE(921), {TX(2769), add(lx2_41531, Value(1.25)), Value((-1.0)), TX(2201), t_41525, Value(0.72), Value(1.0), TX(4418)})}; invoke(t83001, NM(2), SITE(52619), t83002, uint32_t(4)); }); });
}
}
return made(SHAPE(922), {Value(1.0), made(SHAPE(923), {Value(dx_41526)}), M7_41532, listed({Value(function(w5682, "", 1, {X_41518, Value(dx_41526), t_41525, Value(off3_41530)}, 2))}), made(SHAPE(247), {up6_41529}), listed({Value(function(w5684, "", 1, {P14_41516, t_41525}, 2))}), listed({Value(function(w5685, "", 1, {Value(second2_41527), lx2_41531, t_41525, up6_41529, Value(off3_41530), P14_41516}, 2))}), Value(function(w5691, "fx", 2, {t_41525, Value(hit2_41519), X_41518}, 2))});
}
// function 161229
Value w5723(const Call& c) { (void)c;   const Value d_41627 = c.fn->held_()[0]; const Value G16_41629 = c.fn->held_()[1]; const Value v_41630 = c.fn->held_()[2]; const Value m3_41632 = c.fn->held_()[3]; const Value t_41640 = c.fn->held_()[4]; const Value run9_41641 = c.fn->held_()[5]; const double c22_41635 = num(c.fn->held_()[6]); const Value X_41633 = c.fn->held_()[7];  Value p_41644 = c[0]; 
if (equal(get(d_41627, NM(135), SITE(52756)), TX(2578))) {
(void)({ const Value t83211 = p_41644; ({ const Value t83212[] = {Value((num(get(G16_41629, NM(534), SITE(52757))) - 0.32)), Value(0.0), Value(function(w5724, "", 1, {}, 2))}; invoke(t83211, NM(431), SITE(52758), t83212, uint32_t(3)); }); });
}
if (truthy(v_41630)) {
{
(void)({ const Value t83213 = p_41644; ({ const Value t83214[] = {element(m3_41632, 0.0), element(m3_41632, 1.0), Value(function(w5725, "", 1, {}, 2)), Value(({ double t83215 = (0.05 * std::sin((num(t_41640) * 1.7))); (t83215 + (truthy(run9_41641) ? (0.04 * std::sin((num(t_41640) * 41.0))) : 0.0)); }))}; invoke(t83213, NM(431), SITE(52759), t83214, uint32_t(4)); }); });
}
} else {
if (equal(get(d_41627, NM(135), SITE(52760)), TX(4387))) {
(void)({ const Value t83216 = p_41644; ({ const Value t83217[] = {Value((num(get(G16_41629, NM(128), SITE(52761))) - 0.02)), Value(0.92), Value(function(w5726, "", 1, {}, 2))}; invoke(t83216, NM(431), SITE(52762), t83217, uint32_t(3)); }); });
} else {
{
(void)({ const Value t83218 = p_41644; ({ const Value t83219[] = {Value((num(get(G16_41629, NM(128), SITE(52763))) - 0.02)), Value(0.9), Value(function(w5727, "", 1, {}, 2))}; invoke(t83218, NM(431), SITE(52764), t83219, uint32_t(3)); }); });
if (less(t_41640, Value(c22_41635), 1)) {
(void)({ const Value t83220 = p_41644; ({ const Value t83221[] = {Value((num(add(X_41633, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5728, "", 1, {}, 2))}; invoke(t83220, NM(431), SITE(52765), t83221, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t83222 = p_41644; ({ const Value t83223[] = {listed({listed({Value((num(get(G16_41629, NM(532), SITE(52766))) - 0.02)), Value(0.52)}), listed({Value((num(get(G16_41629, NM(532), SITE(52767))) - 0.1)), Value(0.6)}), listed({Value((num(get(G16_41629, NM(532), SITE(52768))) - 0.16)), Value(0.56)})}), TX(4444), Value(0.0)}; invoke(t83222, NM(221), SITE(52769), t83223, uint32_t(3)); }); });
return undefined;
}
// booth 161362
Value f5746(Value c2_41739, Value from3_41740, Value wild3_41741) { Globals& G = *now_; 
const Value t83389 = c2_41739; needObject(t83389); Value G16_41742 = get(t83389, NM(425), SITE(52893)); Value col_41743 = (truthy(wild3_41741) ? get(({ Value t83392 = G.WILD3_1258; element(t83392, ({ const Value t83390 = get(c2_41739, NM(1019), SITE(52894)); ({ const Value t83391[] = {Value(2.0)}; invoke(t83390, NM(211), SITE(52895), t83391, uint32_t(1)); }); })); }), NM(128), SITE(52896)) : get(({ const Value t83393[] = {get(G16_41742, NM(110), SITE(52897)), get(c2_41739, NM(1019), SITE(52898))}; call(G.paintOf2_1261, undefined, t83393, uint32_t(2)); }), NM(128), SITE(52899))); double A3_41744 = 1.52; double B12_41745 = 3.08; Value way3_41746 = f5734(G16_41742, 0.16, A3_41744, (A3_41744 + 0.06), (B12_41745 - 0.06)); Value look7_41747 = (truthy(wild3_41741) ? made(SHAPE(950), {TX(4464), Value(0.0), TX(4465), Value(0.95)}) : made(SHAPE(951), {TX(4466), Value(0.45), TX(4135)})); Value base10_41748 = ({ Obj* t83394 = object(4); copyInto(t83394, G.WHITE31_5134); copyInto(t83394, look7_41747); t83394->put(NM(661), Value(1.0)); t83394->put(NM(149), TX(4467)); Value{t83394}; }); double wx_41749 = (num(get(G16_41742, NM(534), SITE(52900))) - 0.8); double high4_41750 = Jmax(2.95, num(add(get(G16_41742, NM(428), SITE(52901)), Value(0.75)))); Value lx2_41751 = ({ Value t83395 = get(G16_41742, NM(532), SITE(52902)); add(t83395, Value((truthy(get(G16_41742, NM(1131), SITE(52903))) ? 0.75 : 0.62))); });
Value host4_41752 = made(SHAPE(952), {get(c2_41739, NM(907), SITE(52904)), Value((wx_41749 + 0.4)), Value((-1.0)), TX(941), Value(1.0), Value(1.0)});
Value scene3_41753 = Value(function(w5747, "scene3", 7, {G16_41742, Value(high4_41750), Value(wx_41749), host4_41752}, 2));
return made(SHAPE(938), {TX(4176), Value(4.9), listed({Value(0.16), Value((B12_41745 - 0.02))}), listed({Value(A3_41744), Value(B12_41745)}), Value(function(w5748, "view", 1, {G16_41742, Value(B12_41745)}, 2)), listed({listed({Value(0.5), get(c2_41739, NM(907), SITE(52905)), (truthy(wild3_41741) ? TX(2045) : TX(4468))})}), listed({listed({Value(0.0), TX(4468), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(766), Value(0.0), Value(0.5), Value((A3_41744 - 0.02))}), listed({Value((A3_41744 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41745 - 0.06))}), listed({Value((B12_41745 + 0.15)), TX(3934)})}), Value(function(w5749, "at", 1, {Value(B12_41745), way3_41746, base10_41748, Value(A3_41744), from3_41740, scene3_41753, host4_41752, G16_41742, col_41743, lx2_41751}, 0))});
}
// on52 161489
Value f5762(double n4_41853, bool one8_41832) { Globals& G = *now_; 
return (one8_41832 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83613[] = {({ Value t83615 = G.STAR2_5146; element(t83615, double(i32(num(({ const Value t83614[] = {Value(n4_41853), Value(0.0), Value(4.0)}; call(G.clamp40_5138, undefined, t83614, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5145, undefined, t83613, uint32_t(1)); }));
}
// drop2 161644
Value f5802(Value c2_41980, Value what_41981) { Globals& G = *now_; 
const Value t83845 = c2_41980; needObject(t83845); Value G16_41982 = get(t83845, NM(425), SITE(53142)); bool lift6_41983 = equal(get(c2_41980, NM(907), SITE(53143)), TX(2879)); double up6_41984 = (lift6_41983 ? 1.62 : 0.0); double F6_41985 = (lift6_41983 ? 0.0 : (-G.DEEP4_4889)); bool engine3_41986 = equal(what_41981, TX(1110)); Value X_41987 = (engine3_41986 ? get(G16_41982, NM(1910), SITE(53144)) : ({ const Value t83846[] = {get(G16_41982, NM(82), SITE(53145)), Value((num(get(G16_41982, NM(128), SITE(53146))) - 1.3)), add(get(G16_41982, NM(128), SITE(53147)), Value(1.3))}; call(G.clamp40_5138, undefined, t83846, uint32_t(3)); })); double y02_41988 = (up6_41984 + (engine3_41986 ? 0.22 : (num(get(G16_41982, NM(528), SITE(53148))) - 0.03))); double y12_41989 = (F6_41985 + (engine3_41986 ? 0.98 : 1.0)); Value mx_41990 = add(X_41987, Value((({ Value t83847 = (engine3_41986 ? X_41987 : get(G16_41982, NM(82), SITE(53149))); less(t83847, get(G16_41982, NM(128), SITE(53150)), 1); }) ? (-0.62) : 0.62))); double dir_41991 = Jsign((num(X_41987) - num(mx_41990))); double k_41992 = (engine3_41986 ? 0.5 : 1.0);
return made(SHAPE(844), {what_41981, listed({X_41987, Value((lift6_41983 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_41981, TX(2721)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_41980, NM(907), SITE(53151)), (equal(what_41981, TX(2721)) ? TX(2721) : (equal(what_41981, TX(1110)) ? (equal(get(c2_41980, NM(907), SITE(53152)), TX(2877)) ? TX(4503) : TX(1110)) : TX(2720)))})}), ({ Arr* t83848 = array(3); t83848->push(listed({Value(0.02), TX(3925)})); t83848->push(listed({Value(0.86), TX(3926), Value(0.0), Value(0.5), Value(1.85)})); spread(t83848, (engine3_41986 ? Value(array()) : listed({listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3925)})}))); Value{t83848}; }), Value(function(w5803, "at", 1, {Value(engine3_41986), Value(y02_41988), Value(y12_41989), what_41981, c2_41980, mx_41990, Value(dir_41991), Value(F6_41985), X_41987, Value(up6_41984), Value(lift6_41983), G16_41982}, 0))});
}
// function 161783
Value w5836(const Call& c) { (void)c;   const Value wx_42093 = c.fn->held_()[0]; const Value wy_42094 = c.fn->held_()[1]; const Value t_42096 = c.fn->held_()[2]; const Value wux_42099 = c.fn->held_()[3]; const Value arc2_42097 = c.fn->held_()[4]; const Value gx_42102 = c.fn->held_()[5];  Value p_42104 = c[0]; 
(void)({ const Value t84042 = p_42104; ({ const Value t84043[] = {Value((num(wx_42093) - 0.03)), Value((num(wy_42094) - 0.055)), Value(0.27), Value(0.1), (less(t_42096, Value(3.0), 0) ? TX(4519) : TX(4520)), Value(0.6), Value(0.01)}; invoke(t84042, NM(126), SITE(53247), t84043, uint32_t(7)); }); });
if (less(t_42096, Value(0.5), 1)) {
(void)({ const Value t84044 = p_42104; ({ const Value t84045[] = {listed({listed({Value((num(wx_42093) - 0.03)), add(wy_42094, Value(0.045))}), listed({wux_42099, add(wy_42094, Value(0.045))})}), (truthy(arc2_42097) ? TX(4521) : TX(4522)), Value(0.012)}; invoke(t84044, NM(183), SITE(53248), t84045, uint32_t(3)); }); });
}
if (less(t_42096, Value(3.4), 1)) {
(void)({ const Value t84046 = p_42104; ({ const Value t84047[] = {listed({listed({Value((num(wx_42093) - 0.03)), add(wy_42094, Value(0.045))}), listed({gx_42102, add(wy_42094, Value(0.045))})}), TX(1661), Value(0.014)}; invoke(t84046, NM(183), SITE(53249), t84047, uint32_t(3)); }); });
}
return undefined;
}
// build8 161851
Value f5852(Value id_42172, Value c2_42173) { Globals& G = *now_; 
Value b_42174 = (truthy(get(c2_42173, NM(345), SITE(53313))) ? ({ const Value t84151[] = {f5855(id_42172, c2_42173)}; call(G.half4_5157, undefined, t84151, uint32_t(1)); }) : f5855(id_42172, c2_42173)); Value a2_42175 = (equal(get(c2_42173, NM(907), SITE(53316)), TX(2873)) ? ({ Obj* t84152 = object(2); copyInto(t84152, b_42174); t84152->put(NM(246), ({ const Value t84153 = get(b_42174, NM(246), SITE(53314)); ({ const Value t84154[] = {Value(function(w5853, "", 1, {}, 2))}; invoke(t84153, NM(52), SITE(53315), t84154, uint32_t(1)); }); })); Value{t84152}; }) : b_42174); Value q2_42176 = ({ const Value t84159 = ({ const Value t84155 = get(get(c2_42173, NM(425), SITE(53317)), NM(1131), SITE(53318)); truthy(t84155) ? t84155 : Value((equal(get(get(c2_42173, NM(425), SITE(53319)), NM(56), SITE(53320)), TX(1285)) && equal(id_42172, TX(1110)))); }); !truthy(t84159) ? t84159 : ({ Value t84157; t84157 = ({ const Value t84158 = element(G.FITS_5159, id_42172); if (t84158.none()) goto L84156; element(t84158, get(c2_42173, NM(907), SITE(53321))); }); L84156: t84157; }); });
return (truthy(q2_42176) ? ({ Obj* t84160 = object(2); copyInto(t84160, a2_42175); t84160->put(NM(246), ({ const Value t84161 = get(a2_42175, NM(246), SITE(53322)); ({ const Value t84162[] = {Value(function(w5854, "", 1, {id_42172, q2_42176}, 2))}; invoke(t84161, NM(16), SITE(53323), t84162, uint32_t(1)); }); })); Value{t84160}; }) : a2_42175);
}
// function 164389
Value w5909(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42473 = c[0]; 
(void)({ const Value t84719 = p2_42473; ({ const Value t84720[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4575), G.INK14_5226, Value(0.02)}; invoke(t84719, NM(126), SITE(53750), t84720, uint32_t(7)); }); });
(void)({ const Value t84721 = p2_42473; ({ const Value t84722[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4576), G.INK14_5226, Value(0.01)}; invoke(t84721, NM(126), SITE(53751), t84722, uint32_t(7)); }); });
return undefined;
}
// function 164446
Value w5926(const Call& c) { (void)c;      
return Value(0.3);
}
// newRun 172729
Value f6031() { Globals& G = *now_; 
(void)f6030(undefined);
(void)({ Value t85772 = G.S36_5579; ({ const Value t85771 = ({ Value t85769; t85769 = ({ const Value t85770 = G.place8_5582; if (t85770.none()) goto L85768; get(t85770, NM(364), SITE(54691)); }); L85768: t85769; }); set(t85772, NM(2336), t85771, SITE(54692)); t85771; }); });
(void)({ const bool t85773 = false; set(G.S36_5579, NM(1719), Value(t85773), SITE(54693)); t85773; });
(void)({ Value t85776 = G.S36_5579; ({ const Value t85775 = made(SHAPE(1056), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t85774[] = {get(G.S36_5579, NM(110), SITE(54694))}; call(G.bestKey_5585, undefined, t85774, uint32_t(1)); })}); set(t85776, NM(336), t85775, SITE(54695)); t85775; }); });
(void)f6036(false);
(void)({ const Value t85777[] = {TX(2)}; call(G.say3_6970, undefined, t85777, uint32_t(1)); });
(void)f6032();
(void)({ Value t85779 = G.S36_5579; ({ const Value t85778 = Value(object()); set(t85779, NM(2337), t85778, SITE(54696)); t85778; }); });
Value k_42912 = ({ const Value t85780[] = {get(G.S36_5579, NM(110), SITE(54697))}; call(G.track2_5584, undefined, t85780, uint32_t(1)); });
(void)({ const Value t85781 = G.stand7_5562; ({ const Value t85782[] = {made(SHAPE(1057), {get(G.S36_5579, NM(110), SITE(54698)), get(k_42912, NM(1701), SITE(54699)), ({ Value t85783 = get(k_42912, NM(1701), SITE(54700)); add(t85783, get(k_42912, NM(1857), SITE(54701))); })})}; invoke(t85781, NM(1983), SITE(54702), t85782, uint32_t(1)); }); });
(void)({ const Value t85784 = G.stand7_5562; ({ const Value t85785[] = {TX(4742)}; invoke(t85784, NM(101), SITE(54703), t85785, uint32_t(1)); }); });
return undefined;
}
// function 173080
Value w6040(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42949 = c.fn->held_()[0]; const Value old3_42962 = c.fn->held_()[1];  const Value t85962 = listOf(c[0]); Value n3_42967 = element(t85962, 0.0); Value k_42968 = c[1]; 
Value s2_42969 = element(get(r_42949, NM(2335), SITE(54887)), k_42968); Value o_42970 = element(old3_42962, k_42968);
Value d_42971 = (truthy(({ const Value t85964 = s2_42969; !truthy(t85964) ? t85964 : o_42970; })) ? Value(({ Value t85963 = element(s2_42969, 0.0); (num(t85963) - num(element(o_42970, 0.0))); })) : null);
return glue({TX(2693), n3_42967, TX(4786), (truthy(s2_42969) ? ({ const Value t85965[] = {element(s2_42969, 0.0)}; call(G.f2_5617, undefined, t85965, uint32_t(1)); }) : TX(3414)), TX(4787), (truthy(s2_42969) ? ({ const Value t85966 = G.U_21; ({ const Value t85967[] = {element(s2_42969, 1.0), Value(1.0)}; invoke(t85966, NM(167), SITE(54888), t85967, uint32_t(2)); }); }) : TX(2)), TX(2694), (looseEqual(d_42971, null) ? TX(2) : ({ Value t85969 = (less(d_42971, Value(0.0), 1) ? TX(4788) : TX(4789)); add(t85969, ({ const Value t85968[] = {Value(std::fabs(num(d_42971)))}; call(G.f2_5617, undefined, t85968, uint32_t(1)); })); })), TX(2695)});
}
// function 173983
Value w6054(const Call& c) { Globals& G = *now_; (void)c;     Value k_43019 = c[0]; 
return listed({k_43019, element(get(G.S36_5579, NM(2323), SITE(55094)), k_43019)});
}
// volt 4488
Value w6536(const Call& c) { (void)c;     Value t_45536 = c[0]; 
return Value((truthy(get(t_45536, NM(2317), SITE(60102))) ? 0.72 : (truthy(get(t_45536, NM(1392), SITE(60101))) ? 0.52 : 0.0)));
}
// live 4702
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value p_45613 = c[0]; Value S37_45614 = c[1]; Value D9_45615 = c[2]; Value v_45616 = c[3]; 
Value t_45617 = get(v_45616, NM(122), SITE(60296));
(void)({ const Value t93008 = p_45613; ({ const Value t93009[] = {get(v_45616, NM(35), SITE(60297)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t93010 = v_45616; ({ const Value t93011[] = {TX(5850), TX(5853)}; invoke(t93010, NM(239), SITE(60298), t93011, uint32_t(2)); }); }), ({ Obj* t93012 = object(2); copyInto(t93012, G.SQUARE_129); t93012->put(NM(2458), Value(29.0)); Value{t93012}; })}; invoke(t93008, NM(2503), SITE(60299), t93009, uint32_t(6)); }); });
(void)({ const Value t93013 = p_45613; ({ const Value t93014[] = {Value(0.0), Value(0.0), ({ const Value t93015 = p_45613; ({ const Value t93016[] = {S37_45614, get(v_45616, NM(0), SITE(60300))}; invoke(t93015, NM(1383), SITE(60301), t93016, uint32_t(2)); }); }), TX(5171), Value(81.0), Value(6.4), TX(265), Value(20.0)}; invoke(t93013, NM(549), SITE(60302), t93014, uint32_t(8)); }); });
(void)({ const Value t93017 = p_45613; ({ const Value t93018[] = {Value(0.0), Value(0.0), Value(13.0), TX(5161)}; invoke(t93017, NM(231), SITE(60303), t93018, uint32_t(4)); }); });
(void)({ const Value t93019 = p_45613; ({ const Value t93020[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5289)}; invoke(t93019, NM(47), SITE(60304), t93020, uint32_t(5)); }); });
(void)({ const Value t93021[] = {p_45613, get(v_45616, NM(897), SITE(60305)), Value(118.0), Value(2.0), Value(24.0), TX(5854), Value(28.0)}; call(G.num2_133, undefined, t93021, uint32_t(7)); });
(void)({ const Value t93022 = p_45613; ({ const Value t93023[] = {get(v_45616, NM(2512), SITE(60306)), Value(118.0), Value(19.0), Value(8.0), TX(5852)}; invoke(t93022, NM(37), SITE(60307), t93023, uint32_t(5)); }); });
for (Walk t93024(listed({listed({Value((-18.0)), ({ const Value t93026[] = {t_45617}; call(G.oilT_115, undefined, t93026, uint32_t(1)); }), Value(less(get(t_45617, NM(2318), SITE(60308)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t93027[] = {t_45617}; call(G.water_116, undefined, t93027, uint32_t(1)); }), Value(less(get(t_45617, NM(2510), SITE(60309)), Value(108.0), 1))})})); t93024.next();) { const Value t93025 = listOf(t93024.now()); Value y_45618 = element(t93025, 0.0); Value f3_45619 = element(t93025, 1.0); Value hot3_45620 = element(t93025, 2.0);
{ double i_45621 = 0.0;
for (; (i_45621 < 7.0); (i_45621 = (i_45621 + 1.0))) {
(void)({ const Value t93029 = p_45613; ({ const Value t93030[] = {Value(((-133.0) + (i_45621 * 4.6))), Value((num(y_45618) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_45621 / 7.0)), f3_45619, 0) ? (truthy(hot3_45620) ? TX(5130) : TX(5855)) : TX(5856))}; invoke(t93029, NM(214), SITE(60310), t93030, uint32_t(5)); }); });
} }
}
return undefined;
}
// T 6006
Value w6667(const Call& c) { (void)c;     Value f3_46194 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_46194))));
}
// function 7191
Value w6795(const Call& c) { Globals& G = *now_; (void)c;   const Value v_46797 = c.fn->held_()[0]; const Value p_46796 = c.fn->held_()[1];  const Value t96403 = listOf(c[0]); Value n3_46799 = element(t96403, 0.0); Value f3_46800 = element(t96403, 1.0); Value i_46801 = c[1]; 
bool hot3_46802 = ((equal(i_46801, Value(2.0)) && less(get(v_46797, NM(1469), SITE(62806)), Value(112.0), 1)) || (equal(i_46801, Value(1.0)) && less(get(v_46797, NM(2318), SITE(62807)), Value(135.0), 1)));
(void)({ const Value t96404 = p_46796; ({ const Value t96405[] = {n3_46799, Value((-7.4)), Value(((-2.6) + (num(i_46801) * 2.6))), Value(1.1), TX(6370), TX(12)}; invoke(t96404, NM(2549), SITE(62808), t96405, uint32_t(6)); }); });
(void)({ const Value t96406[] = {p_46796, Value((-0.8)), Value(((-3.0) + (num(i_46801) * 2.6))), Value(8.2), Value(0.9), f3_46800, (hot3_46802 ? TX(6337) : element(listed({TX(6371), TX(6372), TX(6373)}), i_46801))}; call(G.bar_174, undefined, t96406, uint32_t(7)); });
return undefined;
}
// on 7334
Value w6803(const Call& c) { Globals& G = *now_; (void)c;     Value p_46833 = c[0]; Value v_46834 = c[1]; Value t_46835 = c[2]; Value c2_46836 = c[3]; 
Value I2_46837 = TX(6375); Value x_46838 = get(p_46833, NM(7), SITE(62849));
if (truthy(get(c2_46836, NM(533), SITE(62850)))) {
{
(void)({ const Value t96457 = x_46838; invoke(t96457, NM(159), SITE(62851), nullptr, uint32_t(0)); });
(void)({ const Value t96458 = x_46838; ({ const Value t96459[] = {Value((-7.7)), Value(3.6)}; invoke(t96458, NM(166), SITE(62852), t96459, uint32_t(2)); }); });
(void)({ const Value t96460 = x_46838; ({ const Value t96461[] = {Value((-7.7)), Value((-0.4))}; invoke(t96460, NM(165), SITE(62853), t96461, uint32_t(2)); }); });
(void)({ const Value t96462 = x_46838; ({ const Value t96463[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t96462, NM(212), SITE(62854), t96463, uint32_t(4)); }); });
(void)({ const Value t96464 = x_46838; ({ const Value t96465[] = {Value(5.1), Value((-3.2))}; invoke(t96464, NM(165), SITE(62855), t96465, uint32_t(2)); }); });
(void)({ const Value t96466 = x_46838; ({ const Value t96467[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t96466, NM(212), SITE(62856), t96467, uint32_t(4)); }); });
(void)({ const Value t96468 = x_46838; ({ const Value t96469[] = {Value(7.7), Value(3.6)}; invoke(t96468, NM(165), SITE(62857), t96469, uint32_t(2)); }); });
(void)({ const Value t96470 = x_46838; invoke(t96470, NM(164), SITE(62858), nullptr, uint32_t(0)); });
(void)({ const Value t96471 = get(c2_46836, NM(533), SITE(62859)); set(x_46838, NM(25), t96471, SITE(62860)); t96471; });
(void)({ const Value t96472 = x_46838; invoke(t96472, NM(161), SITE(62861), nullptr, uint32_t(0)); });
}
}
Value f3_46839 = ({ const Value t96473[] = {Value(((({ Value t96474 = get(v_46834, NM(0), SITE(62862)); (num(t96474) / num(get(v_46834, NM(1095), SITE(62863)))); }) - 0.72) / 0.26))}; call(G.clamp3_148, undefined, t96473, uint32_t(1)); });
{ double i_46840 = 0.0;
for (; (i_46840 < 9.0); (i_46840 = (i_46840 + 1.0))) {
{
double a2_46841 = (M_PI * (0.12 + (0.095 * i_46840)));
if (({ double t96476 = (num(f3_46839) * 9.0); (t96476 > i_46840); })) {
(void)({ const Value t96477 = p_46833; ({ const Value t96478[] = {Value(((-std::cos(a2_46841)) * 9.0)), Value((1.6 - (std::sin(a2_46841) * 7.6))), Value(0.46), ((i_46840 < 4.0) ? TX(6378) : ((i_46840 < 7.0) ? TX(6379) : TX(5466)))}; invoke(t96477, NM(231), SITE(62864), t96478, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t96479[] = {p_46833, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t96480 = get(v_46834, NM(0), SITE(62865)); (num(t96480) / num(get(v_46834, NM(288), SITE(62866)))); })), I2_46837, TX(6380)}; call(G.bar_174, undefined, t96479, uint32_t(8)); });
(void)({ const Value t96481 = p_46833; ({ const Value t96482[] = {get(v_46834, NM(35), SITE(62867)), Value(0.0), Value(1.0), Value(2.9), I2_46837}; invoke(t96481, NM(2435), SITE(62868), t96482, uint32_t(5)); }); });
(void)({ const Value t96483 = p_46833; ({ const Value t96484[] = {({ const Value t96485 = G.U_21; ({ const Value t96486[] = {TX(4958), get(v_46834, NM(1469), SITE(62869))}; invoke(t96485, NM(2435), SITE(62870), t96486, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_46837}; invoke(t96483, NM(2435), SITE(62871), t96484, uint32_t(5)); }); });
(void)({ const Value t96487 = p_46833; ({ const Value t96488[] = {TX(5128), Value((-4.9)), Value(2.4), Value(0.8), I2_46837}; invoke(t96487, NM(2549), SITE(62872), t96488, uint32_t(5)); }); });
(void)({ const Value t96489 = p_46833; ({ const Value t96490[] = {({ const Value t96491 = G.U_21; ({ const Value t96492[] = {TX(4958), get(v_46834, NM(2318), SITE(62873))}; invoke(t96491, NM(2435), SITE(62874), t96492, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_46837}; invoke(t96489, NM(2435), SITE(62875), t96490, uint32_t(5)); }); });
(void)({ const Value t96493 = p_46833; ({ const Value t96494[] = {TX(3830), Value(4.9), Value(2.4), Value(0.8), I2_46837}; invoke(t96493, NM(2549), SITE(62876), t96494, uint32_t(5)); }); });
return undefined;
}
// small 7412
Value w6821(const Call& c) { Globals& G = *now_; (void)c;     Value i_46871 = c[0]; Value C5_46872 = c[1]; 
Value q2_46873 = ({ const Value t96548 = G.minor_186; ({ const Value t96549[] = {i_46871}; invoke(t96548, NM(176), SITE(62930), t96549, uint32_t(1)); }); });
if (!truthy(q2_46873)) {
{
Value D9_46874 = ({ const Value t96550[] = {i_46871, C5_46872}; call(G.chief_192, undefined, t96550, uint32_t(2)); });
(void)({ const Value t96551 = G.minor_186; ({ const Value t96552[] = {i_46871, (q2_46873 = ({ const Value t96556 = ({ const Value t96554 = ({ const Value t96553[] = {i_46871}; call(G.norm_181, undefined, t96553, uint32_t(1)); }); ({ const Value t96555[] = {Value(function(w6822, "", 2, {D9_46874}, 2))}; invoke(t96554, NM(52), SITE(62931), t96555, uint32_t(1)); }); }); ({ const Value t96557[] = {Value(function(w6823, "", 1, {}, 2))}; invoke(t96556, NM(16), SITE(62932), t96557, uint32_t(1)); }); }))}; invoke(t96551, NM(179), SITE(62933), t96552, uint32_t(2)); }); });
}
}
return q2_46873;
}
// function 8251
Value w6932(const Call& c) { (void)c;     Value a2_47344 = c[0]; Value b_47345 = c[1]; 
return Value((num(a2_47344) - num(b_47345)));
}
// function 8318
Value w6938(const Call& c) { (void)c;   const Value v_47371 = c.fn->held_()[0];  const Value t97928 = listOf(c[0]); Value w_47375 = element(t97928, 0.0); Value g_47376 = element(t97928, 1.0); Value i_47377 = c[1]; 
return listed({w_47375, element(v_47371, i_47377), g_47376});
}
// noon 9141
Value w7014(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_285;
}
// restore 11037
Value w7108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
if (truthy(lengthOf(G.stack_416, SITE(65401)))) {
{
(void)(G.ky_415 = ({ const Value t99371 = G.stack_416; invoke(t99371, NM(202), SITE(65402), nullptr, uint32_t(0)); }));
(void)(G.kx_414 = ({ const Value t99372 = G.stack_416; invoke(t99372, NM(202), SITE(65403), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t99373 = get(G.P2_404, NM(38), SITE(65404)); ({ const Value t99374[] = {self}; invoke(t99373, NM(226), SITE(65405), t99374, uint32_t(1)); }); });
return undefined;
}
// area 11606
Value w7146(const Call& c) { (void)c;   const Value c2_48364 = c.fn->held_()[0]; const Value X_48365 = c.fn->held_()[1]; const Value Y_48366 = c.fn->held_()[2]; const Value ink_48362 = c.fn->held_()[3]; const Value x_48359 = c.fn->held_()[4]; const Value m3_48361 = c.fn->held_()[5]; const Value dir_48363 = c.fn->held_()[6]; const Value y_48360 = c.fn->held_()[7];  Value l_48369 = c[0]; Value f3_48370 = c[1]; Value t99663 = c[2]; if (t99663.undef()) t99663 = Value(true); Value s2_48371 = t99663; 
(void)({ const Value t99664 = c2_48364; invoke(t99664, NM(159), SITE(65683), nullptr, uint32_t(0)); });
(void)({ const Value t99665 = l_48369; ({ const Value t99666[] = {Value(function(w7147, "", 2, {c2_48364, X_48365, Y_48366, x_48359, m3_48361, dir_48363, y_48360}, 2))}; invoke(t99665, NM(21), SITE(65684), t99666, uint32_t(1)); }); });
(void)({ const Value t99667 = c2_48364; invoke(t99667, NM(164), SITE(65685), nullptr, uint32_t(0)); });
for (Walk t99668((truthy(({ const Value t99669 = global(NM(154), SITE(65686)); ({ const Value t99670[] = {f3_48370}; invoke(t99669, NM(1464), SITE(65687), t99670, uint32_t(1)); }); })) ? f3_48370 : listed({f3_48370}))); t99668.next();) { Value q2_48375 = t99668.now();
{
(void)({ const Value t99671 = q2_48375; set(c2_48364, NM(25), t99671, SITE(65688)); t99671; });
(void)({ const Value t99672 = c2_48364; invoke(t99672, NM(161), SITE(65689), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_48371)) {
{
(void)({ const Value t99673 = ink_48362; set(c2_48364, NM(158), t99673, SITE(65690)); t99673; });
(void)({ const Value t99674 = c2_48364; invoke(t99674, NM(163), SITE(65691), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 12310
Value w7209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48810 = c[0]; Value r_48811 = c[1]; Value s2_48812 = c[2]; 
Value q2_48813 = (less(({ const Value t100768[] = {Value(1.0)}; call(r_48811, undefined, t100768, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_479 : G.GREY_487); Value R3_48814 = (less(({ const Value t100769[] = {Value(2.0)}; call(r_48811, undefined, t100769, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_485 : G.TILE2_486);
(void)({ const Value t100770[] = {P14_48810, Value(43.0), Value(15.0), Value(18.0), q2_48813, R3_48814, add(s2_48812, Value(5.0))}; call(G.apse_492, undefined, t100770, uint32_t(7)); });
(void)({ const Value t100771 = P14_48810; ({ const Value t100772[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_48813}; invoke(t100771, NM(82), SITE(66403), t100772, uint32_t(5)); }); });
(void)({ const Value t100773 = P14_48810; ({ const Value t100774[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t100775 = P14_48810; ({ const Value t100776[] = {R3_48814}; invoke(t100775, NM(249), SITE(66404), t100776, uint32_t(1)); }); })}; invoke(t100773, NM(245), SITE(66405), t100774, uint32_t(2)); }); });
(void)({ const Value t100777[] = {P14_48810, ({ const Value t100778 = global(NM(154), SITE(66406)); ({ const Value t100779[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w7210, "", 2, {}, 2))}; invoke(t100778, NM(100), SITE(66407), t100779, uint32_t(2)); }); }), G.DARK2_495}; call(G.gothic_494, undefined, t100777, uint32_t(3)); });
(void)({ const Value t100780[] = {P14_48810, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_48812, Value(0.3)}; call(G.win_489, undefined, t100780, uint32_t(9)); });
{ double e_48817 = 0.0;
for (; (e_48817 < 8.0); (e_48817 = (e_48817 + 1.0))) {
{
(void)({ const Value t100782 = P14_48810; ({ const Value t100783[] = {Value((12.0 + (e_48817 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_48813}; invoke(t100782, NM(82), SITE(66408), t100783, uint32_t(5)); }); });
(void)({ const Value t100784[] = {P14_48810, Value((12.0 + (e_48817 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_48813, Value(0.1)}; call(G.tri_488, undefined, t100784, uint32_t(7)); });
}
} }
(void)({ const Value t100785 = P14_48810; ({ const Value t100786[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_48813}; invoke(t100785, NM(82), SITE(66409), t100786, uint32_t(5)); }); });
(void)({ const Value t100787[] = {P14_48810, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100787, uint32_t(3)); });
(void)({ const Value t100788[] = {P14_48810, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_491, undefined, t100788, uint32_t(4)); });
for (Walk t100789(listed({Value(0.0), Value(10.0)})); t100789.next();) { Value a2_48818 = t100789.now();
{
(void)({ const Value t100790 = P14_48810; ({ const Value t100791[] = {a2_48818, Value((-2.0)), Value(1.4), Value(44.0), q2_48813}; invoke(t100790, NM(82), SITE(66410), t100791, uint32_t(5)); }); });
(void)({ const Value t100792[] = {P14_48810, a2_48818, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_485, Value(0.1)}; call(G.tri_488, undefined, t100792, uint32_t(7)); });
}
}
(void)({ const Value t100793 = P14_48810; ({ const Value t100794[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t100795 = P14_48810; ({ const Value t100796[] = {(less(({ const Value t100797[] = {Value(3.0)}; call(r_48811, undefined, t100797, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_484 : G.SLATE2_485)}; invoke(t100795, NM(249), SITE(66411), t100796, uint32_t(1)); }); })}; invoke(t100793, NM(245), SITE(66412), t100794, uint32_t(2)); }); });
(void)({ const Value t100798[] = {P14_48810, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_490, undefined, t100798, uint32_t(4)); });
return undefined;
}
// function 12502
Value w7225(const Call& c) { (void)c;   const Value used_48880 = c.fn->held_()[0];  Value a2_48894 = c[0]; Value b_48895 = c[1]; 
return (({ Value t101042 = f7224(b_48895, used_48880); less(t101042, f7224(a2_48894, used_48880), 0); }) ? b_48895 : a2_48894);
}
// fences 13936
Value w7341(const Call& c) { (void)c;     Value K_49613 = c[0]; Value i_49614 = c[1]; Value T4_49615 = c[2]; 
const Value t102862 = K_49613; needObject(t102862); Value c2_49616 = get(t102862, NM(128), SITE(67767)); const Value t102863 = T4_49615; needObject(t102863); Value m3_49617 = get(t102863, NM(235), SITE(67768)); Value X_49618 = get(t102863, NM(83), SITE(67769)); Value y_49619 = get(t102863, NM(8), SITE(67770)); double W8_49620 = 210.0;
(void)({ const Value t102864 = c2_49616; invoke(t102864, NM(159), SITE(67771), nullptr, uint32_t(0)); });
{ double e_49623 = 0.0;
for (; (e_49623 <= 30.0); (e_49623 = (e_49623 + 1.0))) {
{
double u_49624 = ((e_49623 / 15.0) - 1.0);
(void)({ const Value t102866 = c2_49616; ({ const Value t102867[] = {add(X_49618, Value(((u_49624 * W8_49620) * num(m3_49617)))), Value((num(y_49619) - ((f7342(u_49624, i_49614) - 2.0) * num(m3_49617))))}; invoke(t102866, NM(165), SITE(67772), t102867, uint32_t(2)); }); });
}
} }
(void)({ const Value t102868 = c2_49616; ({ const Value t102869[] = {add(X_49618, Value((W8_49620 * num(m3_49617)))), add(y_49619, Value((12.0 * num(m3_49617))))}; invoke(t102868, NM(165), SITE(67773), t102869, uint32_t(2)); }); });
(void)({ const Value t102870 = c2_49616; ({ const Value t102871[] = {Value((num(X_49618) - (W8_49620 * num(m3_49617)))), add(y_49619, Value((12.0 * num(m3_49617))))}; invoke(t102870, NM(165), SITE(67774), t102871, uint32_t(2)); }); });
(void)({ const Value t102872 = c2_49616; invoke(t102872, NM(164), SITE(67775), nullptr, uint32_t(0)); });
(void)({ const Value t102877 = ({ const Value t102873 = K_49613; ({ const Value t102874[] = {({ const Value t102875 = K_49613; ({ const Value t102876[] = {get(K_49613, NM(364), SITE(67776)), get(get(K_49613, NM(171), SITE(67777)), NM(274), SITE(67778)), get(T4_49615, NM(365), SITE(67779))}; invoke(t102875, NM(234), SITE(67780), t102876, uint32_t(3)); }); })}; invoke(t102873, NM(233), SITE(67781), t102874, uint32_t(1)); }); }); set(c2_49616, NM(25), t102877, SITE(67782)); t102877; });
(void)({ const Value t102878 = c2_49616; invoke(t102878, NM(161), SITE(67783), nullptr, uint32_t(0)); });
(void)({ const Value t102879 = get(T4_49615, NM(48), SITE(67784)); set(c2_49616, NM(158), t102879, SITE(67785)); t102879; });
(void)({ const double t102880 = 0.7; set(c2_49616, NM(162), Value(t102880), SITE(67786)); t102880; });
(void)({ const Value t102881 = c2_49616; invoke(t102881, NM(163), SITE(67787), nullptr, uint32_t(0)); });
(void)({ const Value t102882 = get(T4_49615, NM(48), SITE(67788)); set(c2_49616, NM(158), t102882, SITE(67789)); t102882; });
(void)({ const double t102883 = Jmax(0.7, (0.3 * num(m3_49617))); set(c2_49616, NM(162), Value(t102883), SITE(67790)); t102883; });
(void)({ const Value t102884 = c2_49616; invoke(t102884, NM(159), SITE(67791), nullptr, uint32_t(0)); });
{ double j_49625 = 0.0;
for (; (j_49625 < 7.0); (j_49625 = (j_49625 + 1.0))) {
{
double a2_49626 = ((num(({ const Value t102886 = T4_49615; ({ const Value t102887[] = {Value(1.0), Value(j_49625)}; invoke(t102886, NM(126), SITE(67792), t102887, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_49627 = add(X_49618, Value((a2_49626 * num(m3_49617)))); double Y02_49628 = (num(y_49619) - (({ double t102888 = (f7342(((a2_49626 + 12.0) / W8_49620), i_49614) - 8.0); Jmin(t102888, (10.0 + (j_49625 * 5.0))); }) * num(m3_49617)));
{ double e_49629 = 0.0;
for (; (e_49629 < 7.0); (e_49629 = (e_49629 + 1.0))) {
{
(void)({ const Value t102890 = c2_49616; ({ const Value t102891[] = {add(x_49627, Value(((e_49629 * 4.0) * num(m3_49617)))), Value(Y02_49628)}; invoke(t102890, NM(166), SITE(67793), t102891, uint32_t(2)); }); });
(void)({ const Value t102892 = c2_49616; ({ const Value t102893[] = {add(x_49627, Value((((e_49629 * 4.0) - 0.8) * num(m3_49617)))), Value((Y02_49628 - (3.6 * num(m3_49617))))}; invoke(t102892, NM(165), SITE(67794), t102893, uint32_t(2)); }); });
}
} }
for (Walk t102894(listed({Value(1.2), Value(2.4), Value(3.4)})); t102894.next();) { Value b_49630 = t102894.now();
{
(void)({ const Value t102895 = c2_49616; ({ const Value t102896[] = {Value((num(x_49627) - (0.8 * num(m3_49617)))), Value((Y02_49628 - (num(b_49630) * num(m3_49617))))}; invoke(t102895, NM(166), SITE(67795), t102896, uint32_t(2)); }); });
(void)({ const Value t102897 = c2_49616; ({ const Value t102898[] = {add(x_49627, Value((24.0 * num(m3_49617)))), Value((Y02_49628 - (num(b_49630) * num(m3_49617))))}; invoke(t102897, NM(165), SITE(67796), t102898, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t102905 = ({ const Value t102899 = K_49613; ({ const Value t102900[] = {({ const Value t102901 = K_49613; ({ const Value t102902[] = {({ const Value t102903 = get(K_49613, NM(171), SITE(67797)); ({ const Value t102904[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t102903, NM(267), SITE(67798), t102904, uint32_t(1)); }); }), get(get(K_49613, NM(171), SITE(67799)), NM(274), SITE(67800)), get(T4_49615, NM(365), SITE(67801))}; invoke(t102901, NM(234), SITE(67802), t102902, uint32_t(3)); }); })}; invoke(t102899, NM(233), SITE(67803), t102900, uint32_t(1)); }); }); set(c2_49616, NM(158), t102905, SITE(67804)); t102905; });
(void)({ const Value t102906 = c2_49616; invoke(t102906, NM(163), SITE(67805), nullptr, uint32_t(0)); });
return undefined;
}
// sleigh 14424
Value w7365(const Call& c) { Globals& G = *now_; (void)c;     Value K_49792 = c[0]; Value q2_49793 = c[1]; Value T4_49794 = c[2]; 
Value a2_49795 = ({ const Value t103463[] = {K_49792, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t103464 = T4_49794; ({ const Value t103465[] = {Value(1.0)}; invoke(t103464, NM(126), SITE(68240), t103465, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103463, uint32_t(5)); }); Value X_49796 = ({ Value t103466 = get(q2_49793, NM(77), SITE(68241)); add(t103466, get(a2_49795, NM(7), SITE(68242))); }); Value d_49797 = get(a2_49795, NM(114), SITE(68243)); const Value t103467 = K_49792; needObject(t103467); Value c2_49798 = get(t103467, NM(128), SITE(68244)); const Value t103468 = T4_49794; needObject(t103468); Value m3_49799 = get(t103468, NM(235), SITE(68245)); const Value t103471 = listOf(({ const Value t103469 = T4_49794; ({ const Value t103470[] = {Value((num(X_49796) - (num(d_49797) * 3.2)))}; invoke(t103469, NM(53), SITE(68246), t103470, uint32_t(1)); }); })); Value x_49800 = element(t103471, 0.0); Value y_49801 = element(t103471, 1.0);
(void)({ const Value t103472 = K_49792; ({ const Value t103473[] = {TX(977), X_49796, get(q2_49793, NM(108), SITE(68247)), made(SHAPE(399), {d_49797, Value((num(get(a2_49795, NM(80), SITE(68248))) * 1.6)), TX(6534), get(K_49792, NM(123), SITE(68249))})}; invoke(t103472, NM(944), SITE(68250), t103473, uint32_t(4)); }); });
(void)({ const Value t103474 = c2_49798; invoke(t103474, NM(31), SITE(68251), nullptr, uint32_t(0)); });
(void)({ const Value t103475 = c2_49798; invoke(t103475, NM(159), SITE(68252), nullptr, uint32_t(0)); });
(void)({ const Value t103476 = c2_49798; ({ const Value t103477[] = {Value((num(x_49800) - (4.0 * num(m3_49799)))), Value((num(y_49801) - (4.0 * num(m3_49799)))), Value((8.0 * num(m3_49799))), Value((3.5 * num(m3_49799)))}; invoke(t103476, NM(214), SITE(68253), t103477, uint32_t(4)); }); });
(void)({ const Value t103478 = c2_49798; invoke(t103478, NM(290), SITE(68254), nullptr, uint32_t(0)); });
for (Walk t103479(listed({Value((-0.7)), Value(0.5)})); t103479.next();) { Value e_49802 = t103479.now();
(void)({ const Value t103480 = K_49792; ({ const Value t103481[] = {Value((num(X_49796) - (num(d_49797) * (3.2 - num(e_49802))))), get(q2_49793, NM(108), SITE(68255)), ({ Obj* t103482 = object(6); copyInto(t103482, ({ const Value t103483 = K_49792; ({ const Value t103484[] = {({ Value t103485 = get(q2_49793, NM(110), SITE(68256)); add(t103485, Value((less(e_49802, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t103483, NM(353), SITE(68257), t103484, uint32_t(1)); }); })); t103482->put(NM(113), TX(866)); t103482->put(NM(114), d_49797); t103482->put(NM(143), Value(3.0)); t103482->put(NM(144), ({ Value t103486 = G.HATS_554; element(t103486, (less(e_49802, Value(0.0), 1) ? 1.0 : 3.0)); })); t103482->put(NM(135), Value(0.95)); Value{t103482}; })}; invoke(t103480, NM(125), SITE(68258), t103481, uint32_t(3)); }); });
}
(void)({ const Value t103487 = c2_49798; invoke(t103487, NM(38), SITE(68259), nullptr, uint32_t(0)); });
(void)({ const Value t103488 = get(T4_49794, NM(239), SITE(68260)); set(c2_49798, NM(158), t103488, SITE(68261)); t103488; });
(void)({ const double t103489 = 1.0; set(c2_49798, NM(162), Value(t103489), SITE(68262)); t103489; });
(void)({ const Value t103492 = ({ const Value t103490 = T4_49794; ({ const Value t103491[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t103490, NM(161), SITE(68263), t103491, uint32_t(1)); }); }); set(c2_49798, NM(25), t103492, SITE(68264)); t103492; });
(void)({ const Value t103493 = c2_49798; invoke(t103493, NM(159), SITE(68265), nullptr, uint32_t(0)); });
(void)({ const Value t103494 = c2_49798; ({ const Value t103495[] = {Value((num(x_49800) - ((num(d_49797) * 1.5) * num(m3_49799)))), Value((num(y_49801) - (1.3 * num(m3_49799))))}; invoke(t103494, NM(166), SITE(68266), t103495, uint32_t(2)); }); });
(void)({ const Value t103496 = c2_49798; ({ const Value t103497[] = {Value((num(x_49800) - ((num(d_49797) * 1.4) * num(m3_49799)))), Value((num(y_49801) - (0.35 * num(m3_49799)))), x_49800, Value((num(y_49801) - (0.4 * num(m3_49799))))}; invoke(t103496, NM(212), SITE(68267), t103497, uint32_t(4)); }); });
(void)({ const Value t103498 = c2_49798; ({ const Value t103499[] = {add(x_49800, Value(((num(d_49797) * 1.1) * num(m3_49799)))), Value((num(y_49801) - (0.45 * num(m3_49799))))}; invoke(t103498, NM(165), SITE(68268), t103499, uint32_t(2)); }); });
(void)({ const Value t103500 = c2_49798; ({ const Value t103501[] = {add(x_49800, Value(((num(d_49797) * 1.3) * num(m3_49799)))), Value((num(y_49801) - (1.05 * num(m3_49799))))}; invoke(t103500, NM(165), SITE(68269), t103501, uint32_t(2)); }); });
(void)({ const Value t103502 = c2_49798; ({ const Value t103503[] = {add(x_49800, Value(((num(d_49797) * 0.4) * num(m3_49799)))), Value((num(y_49801) - (0.8 * num(m3_49799))))}; invoke(t103502, NM(165), SITE(68270), t103503, uint32_t(2)); }); });
(void)({ const Value t103504 = c2_49798; ({ const Value t103505[] = {Value((num(x_49800) - ((num(d_49797) * 0.6) * num(m3_49799)))), Value((num(y_49801) - (0.8 * num(m3_49799))))}; invoke(t103504, NM(165), SITE(68271), t103505, uint32_t(2)); }); });
(void)({ const Value t103506 = c2_49798; invoke(t103506, NM(164), SITE(68272), nullptr, uint32_t(0)); });
(void)({ const Value t103507 = c2_49798; invoke(t103507, NM(161), SITE(68273), nullptr, uint32_t(0)); });
(void)({ const Value t103508 = c2_49798; invoke(t103508, NM(163), SITE(68274), nullptr, uint32_t(0)); });
(void)({ const Value t103509 = c2_49798; invoke(t103509, NM(159), SITE(68275), nullptr, uint32_t(0)); });
(void)({ const Value t103510 = c2_49798; ({ const Value t103511[] = {Value((num(x_49800) - ((num(d_49797) * 1.5) * num(m3_49799)))), y_49801}; invoke(t103510, NM(166), SITE(68276), t103511, uint32_t(2)); }); });
(void)({ const Value t103512 = c2_49798; ({ const Value t103513[] = {add(x_49800, Value(((num(d_49797) * 1.3) * num(m3_49799)))), y_49801}; invoke(t103512, NM(165), SITE(68277), t103513, uint32_t(2)); }); });
(void)({ const Value t103514 = c2_49798; ({ const Value t103515[] = {add(x_49800, Value(((num(d_49797) * 1.8) * num(m3_49799)))), Value((num(y_49801) - (0.1 * num(m3_49799)))), add(x_49800, Value(((num(d_49797) * 1.7) * num(m3_49799)))), Value((num(y_49801) - (0.6 * num(m3_49799))))}; invoke(t103514, NM(212), SITE(68278), t103515, uint32_t(4)); }); });
for (Walk t103516(listed({Value((-0.9)), Value(0.7)})); t103516.next();) { Value e_49803 = t103516.now();
{
(void)({ const Value t103517 = c2_49798; ({ const Value t103518[] = {add(x_49800, Value(((num(d_49797) * num(e_49803)) * num(m3_49799)))), y_49801}; invoke(t103517, NM(166), SITE(68279), t103518, uint32_t(2)); }); });
(void)({ const Value t103519 = c2_49798; ({ const Value t103520[] = {add(x_49800, Value(((num(d_49797) * num(e_49803)) * num(m3_49799)))), Value((num(y_49801) - (0.45 * num(m3_49799))))}; invoke(t103519, NM(165), SITE(68280), t103520, uint32_t(2)); }); });
}
}
(void)({ const Value t103521 = c2_49798; ({ const Value t103522[] = {add(x_49800, Value(((num(d_49797) * 1.2) * num(m3_49799)))), Value((num(y_49801) - (0.6 * num(m3_49799))))}; invoke(t103521, NM(166), SITE(68281), t103522, uint32_t(2)); }); });
(void)({ const Value t103523 = c2_49798; ({ const Value t103524[] = {add(x_49800, Value(((num(d_49797) * 3.6) * num(m3_49799)))), Value((num(y_49801) - (1.05 * num(m3_49799))))}; invoke(t103523, NM(165), SITE(68282), t103524, uint32_t(2)); }); });
(void)({ const Value t103525 = c2_49798; invoke(t103525, NM(163), SITE(68283), nullptr, uint32_t(0)); });
return undefined;
}
// oldtimers 14520
Value w7369(const Call& c) { (void)c;     Value K_49833 = c[0]; Value q2_49834 = c[1]; Value T4_49835 = c[2]; 
Value P14_49836 = listed({TX(6540), TX(6541), TX(6542), TX(6543), TX(6544)});
(void)({ const Value t103637 = listed({TX(82), TX(205), TX(6545), TX(6546), TX(205)}); ({ const Value t103638[] = {Value(function(w7370, "", 2, {K_49833, q2_49834, P14_49836, T4_49835}, 2))}; invoke(t103637, NM(21), SITE(68365), t103638, uint32_t(1)); }); });
{ double j_49839 = 0.0;
for (; (j_49839 < 6.0); (j_49839 = (j_49839 + 1.0))) {
(void)({ const Value t103640 = K_49833; ({ const Value t103641[] = {Value(({ double t103642 = (num(get(q2_49834, NM(77), SITE(68366))) - 13.0); (t103642 + (j_49839 * 4.7)); })), Value((num(get(q2_49834, NM(108), SITE(68367))) - 0.9)), ({ Obj* t103643 = object(6); copyInto(t103643, ({ const Value t103644 = K_49833; ({ const Value t103645[] = {({ Value t103646 = get(q2_49834, NM(110), SITE(68368)); add(t103646, Value(j_49839)); })}; invoke(t103644, NM(353), SITE(68369), t103645, uint32_t(1)); }); })); t103643->put(NM(143), Value(Jmod(j_49839, 3.0))); t103643->put(NM(144), TX(6547)); t103643->put(NM(113), (truthy(Jmod(j_49839, 2.0)) ? TX(61) : TX(625))); t103643->put(NM(57), ((Jmod(j_49839, 3.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t103643->put(NM(114), Value((truthy(double(i32(j_49839) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t103643}; })}; invoke(t103640, NM(125), SITE(68370), t103641, uint32_t(3)); }); });
} }
return undefined;
}
// band 14525
Value w7371(const Call& c) { Globals& G = *now_; (void)c;     Value K_49840 = c[0]; Value q2_49841 = c[1]; Value T4_49842 = c[2]; 
const Value t103650 = K_49840; needObject(t103650); Value c2_49843 = get(t103650, NM(128), SITE(68376)); const Value t103651 = T4_49842; needObject(t103651); Value m3_49844 = get(t103651, NM(235), SITE(68377));
{ double j_49845 = 0.0;
for (; (j_49845 < 9.0); (j_49845 = (j_49845 + 1.0))) {
{
Value X_49846 = ({ Value t103653 = get(q2_49841, NM(77), SITE(68378)); add(t103653, Value(((j_49845 - 4.0) * 1.35))); }); const Value t103656 = listOf(({ const Value t103654 = T4_49842; ({ const Value t103655[] = {X_49846}; invoke(t103654, NM(53), SITE(68379), t103655, uint32_t(1)); }); })); Value x_49847 = element(t103656, 0.0); Value y_49848 = element(t103656, 1.0);
(void)({ const Value t103657 = K_49840; ({ const Value t103658[] = {X_49846, get(q2_49841, NM(108), SITE(68380)), made(SHAPE(1259), {TX(6548), TX(6549), Value(2.0), TX(6550), Value(1.0), TX(623)})}; invoke(t103657, NM(125), SITE(68381), t103658, uint32_t(3)); }); });
(void)({ const Value t103662 = ({ const Value t103661 = ({ const Value t103659 = T4_49842; ({ const Value t103660[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t103659, NM(161), SITE(68382), t103660, uint32_t(1)); }); }); set(c2_49843, NM(25), t103661, SITE(68383)); t103661; }); set(c2_49843, NM(158), t103662, SITE(68384)); t103662; });
if ((Jmod(j_49845, 4.0) == 3.0)) {
{
(void)({ const Value t103665 = ({ const Value t103663 = T4_49842; ({ const Value t103664[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t103663, NM(161), SITE(68385), t103664, uint32_t(1)); }); }); set(c2_49843, NM(25), t103665, SITE(68386)); t103665; });
(void)({ const Value t103666 = c2_49843; invoke(t103666, NM(159), SITE(68387), nullptr, uint32_t(0)); });
(void)({ const Value t103667 = c2_49843; ({ const Value t103668[] = {add(x_49847, Value((0.4 * num(m3_49844)))), Value((num(y_49848) - (1.05 * num(m3_49844)))), Value((0.2 * num(m3_49844))), Value((0.42 * num(m3_49844))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103667, NM(160), SITE(68388), t103668, uint32_t(7)); }); });
(void)({ const Value t103669 = c2_49843; invoke(t103669, NM(161), SITE(68389), nullptr, uint32_t(0)); });
(void)({ const Value t103670 = get(T4_49842, NM(239), SITE(68390)); set(c2_49843, NM(158), t103670, SITE(68391)); t103670; });
(void)({ const double t103671 = 0.7; set(c2_49843, NM(162), Value(t103671), SITE(68392)); t103671; });
(void)({ const Value t103672 = c2_49843; invoke(t103672, NM(163), SITE(68393), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t103673 = Jmax(1.0, (0.07 * num(m3_49844))); set(c2_49843, NM(162), Value(t103673), SITE(68394)); t103673; });
(void)({ const Value t103674 = c2_49843; invoke(t103674, NM(159), SITE(68395), nullptr, uint32_t(0)); });
(void)({ const Value t103675 = c2_49843; ({ const Value t103676[] = {add(x_49847, Value((0.16 * num(m3_49844)))), Value((num(y_49848) - (1.5 * num(m3_49844))))}; invoke(t103675, NM(166), SITE(68396), t103676, uint32_t(2)); }); });
(void)({ const Value t103677 = c2_49843; ({ const Value t103678[] = {add(x_49847, Value((0.7 * num(m3_49844)))), Value((num(y_49848) - (1.46 * num(m3_49844))))}; invoke(t103677, NM(165), SITE(68397), t103678, uint32_t(2)); }); });
(void)({ const Value t103679 = c2_49843; invoke(t103679, NM(163), SITE(68398), nullptr, uint32_t(0)); });
(void)({ const Value t103680 = c2_49843; invoke(t103680, NM(159), SITE(68399), nullptr, uint32_t(0)); });
(void)({ const Value t103681 = c2_49843; ({ const Value t103682[] = {add(x_49847, Value((0.66 * num(m3_49844)))), Value((num(y_49848) - (1.47 * num(m3_49844))))}; invoke(t103681, NM(166), SITE(68400), t103682, uint32_t(2)); }); });
(void)({ const Value t103683 = c2_49843; ({ const Value t103684[] = {add(x_49847, Value((0.92 * num(m3_49844)))), Value((num(y_49848) - (1.64 * num(m3_49844))))}; invoke(t103683, NM(165), SITE(68401), t103684, uint32_t(2)); }); });
(void)({ const Value t103685 = c2_49843; ({ const Value t103686[] = {add(x_49847, Value((0.92 * num(m3_49844)))), Value((num(y_49848) - (1.3 * num(m3_49844))))}; invoke(t103685, NM(165), SITE(68402), t103686, uint32_t(2)); }); });
(void)({ const Value t103687 = c2_49843; invoke(t103687, NM(161), SITE(68403), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t103688 = K_49840; ({ const Value t103689[] = {add(get(q2_49841, NM(77), SITE(68404)), Value(7.4)), get(q2_49841, NM(108), SITE(68405)), ({ Obj* t103690 = object(5); copyInto(t103690, ({ const Value t103691 = K_49840; ({ const Value t103692[] = {get(q2_49841, NM(110), SITE(68406))}; invoke(t103691, NM(353), SITE(68407), t103692, uint32_t(1)); }); })); t103690->put(NM(113), TX(959)); t103690->put(NM(114), Value((-1.0))); t103690->put(NM(143), Value(2.0)); t103690->put(NM(144), TX(6550)); Value{t103690}; })}; invoke(t103688, NM(125), SITE(68408), t103689, uint32_t(3)); }); });
return undefined;
}
// function 15177
Value w7399(const Call& c) { (void)c;   const Value a2_50037 = c.fn->held_()[0];  const Value t104420 = listOf(c[0]); Value x_50051 = element(t104420, 0.0); Value b_50052 = element(t104420, 1.0); 
return listed({add(a2_50037, Value(((num(x_50051) - num(a2_50037)) * 0.35))), b_50052});
}
// heartsOf 17134
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value world_51187 = c[0]; Value t_51188 = c[1]; 
if (({ Value t107474 = get(t_51188, NM(2667), SITE(70784)); equal(t107474, ({ 0.0; undefined; })); })) {
(void)({ const Value t107476 = ({ const Value t107475[] = {world_51187, t_51188}; call(G.church2_620, undefined, t107475, uint32_t(2)); }); set(t_51188, NM(2667), t107476, SITE(70785)); t107476; });
}
return (truthy(get(t_51188, NM(2667), SITE(70787))) ? listed({get(t_51188, NM(2667), SITE(70786))}) : Value(array()));
}
// fishvan 17896
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value K_51376 = c[0]; Value q2_51377 = c[1]; Value T4_51378 = c[2]; 
Value P14_51379 = f126(K_51376, T4_51378, undefined);
(void)({ const Value t107874 = T4_51378; ({ const Value t107875[] = {get(T4_51378, NM(7), SITE(71070)), get(T4_51378, NM(8), SITE(71071)), Value(3.0)}; invoke(t107874, NM(315), SITE(71072), t107875, uint32_t(3)); }); });
(void)({ const Value t107876 = P14_51379; ({ const Value t107877[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t107876, NM(245), SITE(71073), t107877, uint32_t(2)); }); });
for (Walk t107878(listed({Value((-2.0)), Value(1.9)})); t107878.next();) { Value a2_51380 = t107878.now();
(void)({ const Value t107879 = P14_51379; ({ const Value t107880[] = {a2_51380, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t107879, NM(231), SITE(71074), t107880, uint32_t(4)); }); });
}
(void)({ const Value t107881 = P14_51379; ({ const Value t107882[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t107883 = K_51376; ({ const Value t107884[] = {({ const Value t107885 = K_51376; ({ const Value t107886[] = {({ const Value t107887 = get(K_51376, NM(171), SITE(71075)); ({ const Value t107888[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t107887, NM(267), SITE(71076), t107888, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t107889 = get(K_51376, NM(171), SITE(71077)); ({ const Value t107890[] = {({ const Value t107891 = T4_51378; ({ const Value t107892[] = {Value(2.0)}; invoke(t107891, NM(126), SITE(71078), t107892, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107889, NM(101), SITE(71079), t107890, uint32_t(4)); }); }))))}; invoke(t107885, NM(234), SITE(71080), t107886, uint32_t(3)); }); })}; invoke(t107883, NM(233), SITE(71081), t107884, uint32_t(1)); }); })}; invoke(t107881, NM(82), SITE(71082), t107882, uint32_t(5)); }); });
(void)({ const Value t107893[] = {P14_51379, K_51376, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_51377, NM(110), SITE(71083))}; call(G.inside3_648, undefined, t107893, uint32_t(7)); });
(void)({ const Value t107894[] = {P14_51379, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_644, undefined, t107894, uint32_t(9)); });
(void)({ const Value t107895 = P14_51379; ({ const Value t107896[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t107895, NM(82), SITE(71084), t107896, uint32_t(5)); }); });
(void)({ const Value t107897 = P14_51379; ({ const Value t107898[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t107897, NM(82), SITE(71085), t107898, uint32_t(5)); }); });
(void)({ const Value t107899 = P14_51379; ({ const Value t107900[] = {TX(6588), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t107899, NM(37), SITE(71086), t107900, uint32_t(5)); }); });
if ((less(get(get(K_51376, NM(171), SITE(71087)), NM(352), SITE(71088)), Value((-8.0)), 1) && less(get(get(K_51376, NM(120), SITE(71089)), NM(103), SITE(71090)), Value(0.4), 0))) {
{ double e_51381 = 0.0;
for (; (e_51381 < 4.0); (e_51381 = (e_51381 + 1.0))) {
(void)({ const Value t107902[] = {K_51376, q2_51377, Value(((-2.0) + (e_51381 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_51381) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51381 > 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51381)}; call(G.one2_642, undefined, t107902, uint32_t(5)); });
} }
}
return undefined;
}
// terrace 18564
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value sd_51760 = c[0]; Value X_51761 = c[1]; 
return ({ const Value t109009[] = {({ const Value t109010[] = {sd_51760, Value(1470.0), Value((num(X_51761) / 520.0))}; call(G.noise_225, undefined, t109010, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_223, undefined, t109009, uint32_t(3)); });
}
// function 19714
Value w7698(const Call& c) { (void)c;   const Value c2_51852 = c.fn->held_()[0];  Value q2_51854 = c[0]; Value i_51855 = c[1]; 
return ({ const Value t109114 = c2_51852; const Value t109115 = element(t109114, (truthy(i_51855) ? TX(102) : TX(103))); ({ const Value t109116[] = {element(q2_51854, 0.0), element(q2_51854, 1.0)}; call(t109115, t109114, t109116, uint32_t(2)); }); });
}
// dress 21293
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52101 = c[0]; Value k0_52102 = c[1]; Value e_52103 = c[2]; Value q2_52104 = c[3]; 
Value D9_52105 = ({ const Value t109771 = get(q2_52104, NM(1440), SITE(72421)); truthy(t109771) ? t109771 : Value(object()); });
(void)({ const Value t109773 = ({ const Value t109772 = element(G.VOICE_763, k0_52102); truthy(t109772) ? t109772 : Value(0.0); }); set(o_52101, NM(900), t109773, SITE(72422)); t109773; });
(void)({ const double t109774 = 760.0; set(o_52101, NM(337), Value(t109774), SITE(72423)); t109774; });
(void)({ const Value t109780 = ({ const Value t109775[] = {Value((num(({ const Value t109779 = ({ Value t109777; t109777 = ({ const Value t109778 = element(G.CAN_755, k0_52102); if (t109778.none()) goto L109776; element(t109778, 0.0); }); L109776: t109777; }); truthy(t109779) ? t109779 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_220, undefined, t109775, uint32_t(3)); }); set(o_52101, NM(2717), t109780, SITE(72424)); t109780; });
(void)({ const double t109781 = 2.8; set(o_52101, NM(597), Value(t109781), SITE(72425)); t109781; });
(void)({ const double t109782 = 0.95; set(o_52101, NM(303), Value(t109782), SITE(72426)); t109782; });
(void)({ const double t109783 = 6.0; set(o_52101, NM(84), Value(t109783), SITE(72427)); t109783; });
(void)({ const Value t109787 = ({ Value t109786 = element(e_52103, 2.0); element(t109786, std::floor(({ Value t109785 = ({ const Value t109784 = self; invoke(t109784, NM(1267), SITE(72428), nullptr, uint32_t(0)); }); (num(t109785) * num(lengthOf(element(e_52103, 2.0), SITE(72429)))); }))); }); set(o_52101, NM(267), t109787, SITE(72430)); t109787; });
(void)({ const bool t109788 = true; set(o_52101, NM(1457), Value(t109788), SITE(72431)); t109788; });
if (({ Value t109791 = ({ const Value t109789 = self; invoke(t109789, NM(1267), SITE(72432), nullptr, uint32_t(0)); }); less(t109791, ({ const Value t109790 = get(D9_52105, NM(574), SITE(72433)); truthy(t109790) ? t109790 : Value(0.0); }), 0); })) {
(void)({ const Value t109795 = ({ Value t109794 = get(q2_52104, NM(2718), SITE(72434)); element(t109794, std::floor(({ Value t109793 = ({ const Value t109792 = self; invoke(t109792, NM(1267), SITE(72435), nullptr, uint32_t(0)); }); (num(t109793) * num(lengthOf(get(q2_52104, NM(2718), SITE(72436)), SITE(72437)))); }))); }); set(o_52101, NM(574), t109795, SITE(72438)); t109795; });
}
if (({ Value t109798 = ({ const Value t109796 = self; invoke(t109796, NM(1267), SITE(72439), nullptr, uint32_t(0)); }); less(t109798, ({ const Value t109797 = get(D9_52105, NM(576), SITE(72440)); truthy(t109797) ? t109797 : Value(0.0); }), 0); })) {
(void)({ const double t109800 = (1.0 + std::floor((num(({ const Value t109799 = self; invoke(t109799, NM(1267), SITE(72441), nullptr, uint32_t(0)); })) * 3.0))); set(o_52101, NM(576), Value(t109800), SITE(72442)); t109800; });
}
if ((({ Value t109803 = ({ const Value t109801 = self; invoke(t109801, NM(1267), SITE(72443), nullptr, uint32_t(0)); }); less(t109803, ({ const Value t109802 = get(D9_52105, NM(578), SITE(72444)); truthy(t109802) ? t109802 : Value(0.0); }), 0); }) && !truthy(({ const Value t109804 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t109805[] = {k0_52102}; invoke(t109804, NM(277), SITE(72445), t109805, uint32_t(1)); }); })))) {
(void)({ const bool t109806 = true; set(o_52101, NM(578), Value(t109806), SITE(72446)); t109806; });
}
if ((((({ Value t109809 = ({ const Value t109807 = self; invoke(t109807, NM(1267), SITE(72447), nullptr, uint32_t(0)); }); less(t109809, ({ const Value t109808 = get(D9_52105, NM(2719), SITE(72448)); truthy(t109808) ? t109808 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_52102)), TX(1754))) && !equal(k0_52102, Value(12.0))) && !equal(k0_52102, Value(1.0)))) {
(void)({ const bool t109810 = true; set(o_52101, NM(577), Value(t109810), SITE(72449)); t109810; });
}
return undefined;
}
// do 21934
Value w7847(const Call& c) { (void)c;   const Value T4_52462 = c.fn->held_()[0];  Value q2_52465 = c[0]; 
(void)({ const double t110759 = 1.0; set(q2_52465, NM(204), Value(t110759), SITE(73470)); t110759; });
(void)({ const Value t110760 = get(T4_52462, NM(1331), SITE(73471)); ({ const Value t110761[] = {q2_52465, ({ const Value t110762 = get(T4_52462, NM(1331), SITE(73472)); ({ const Value t110763[] = {Value(2.0)}; invoke(t110762, NM(1322), SITE(73473), t110763, uint32_t(1)); }); }), TX(6660)}; invoke(t110760, NM(2679), SITE(73474), t110761, uint32_t(3)); }); });
return undefined;
}
// function 22531
Value w7906(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_52786 = c.fn->held_()[0]; const Value E2_52791 = c.fn->held_()[1];  Value e_52793 = c[0]; 
return Value((((({ Value t111460 = get(e_52793, NM(551), SITE(74152)); !equal(t111460, get(self, NM(828), SITE(74153))); }) && ({ Value t111461 = get(get(e_52793, NM(551), SITE(74154)), NM(114), SITE(74155)); !equal(t111461, get(o_52786, NM(114), SITE(74156))); })) && ({ Value t111462 = get(get(e_52793, NM(551), SITE(74157)), NM(2726), SITE(74158)); !equal(t111462, ({ 0.0; undefined; })); })) && (less(get(o_52786, NM(114), SITE(74165)), Value(0.0), 1) ? ({ double t111464 = (num(({ Value t111463 = get(e_52793, NM(95), SITE(74159)); add(t111463, get(e_52793, NM(96), SITE(74160))); })) / 2.0); less(Value(t111464), get(E2_52791, NM(550), SITE(74161)), 0); }) : ({ double t111466 = (num(({ Value t111465 = get(e_52793, NM(95), SITE(74162)); add(t111465, get(e_52793, NM(96), SITE(74163))); })) / 2.0); less(Value(t111466), get(E2_52791, NM(550), SITE(74164)), 1); }))));
}
// slow 23245
Value w7958(const Call& c) { (void)c;     Value q2_53132 = c[0]; 
return Value(equal(get(q2_53132, NM(135), SITE(75260)), TX(1969)));
}
// constructor 24499
Value w8027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_53650 = c[0]; Value n3_53651 = c[1]; Value R3_53652 = c[2]; Value dx_53653 = c[3]; 
(void)({ const Value t114426 = sd_53650; set(self, NM(1596), t114426, SITE(77587)); t114426; });
(void)({ const Value t114427 = n3_53651; set(self, NM(115), t114427, SITE(77588)); t114427; });
(void)({ const Value t114428 = R3_53652; set(self, NM(90), t114428, SITE(77589)); t114428; });
(void)({ const Value t114429 = dx_53653; set(self, NM(237), t114429, SITE(77590)); t114429; });
(void)({ const Value t114433 = ({ const Value t114431 = ({ const Value t114430[] = {Value(1024.0)}; construct(global(NM(1284), SITE(77591)), t114430, uint32_t(1)); }); ({ const Value t114432[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t114431, NM(161), SITE(77592), t114432, uint32_t(1)); }); }); set(self, NM(110), t114433, SITE(77593)); t114433; });
(void)({ const Value t114435 = ({ const Value t114434[] = {Value(1024.0)}; construct(global(NM(510), SITE(77594)), t114434, uint32_t(1)); }); set(self, NM(182), t114435, SITE(77595)); t114435; });
(void)({ const Value t114436 = construct(global(NM(396), SITE(77596)), nullptr, uint32_t(0)); set(self, NM(2465), t114436, SITE(77597)); t114436; });
return self;
}
// phone 24829
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value t_53702 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t114491[] = {Value((num(t_53702) * 7.0))}; call(G.sin2_844, undefined, t114491, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// joint 25047
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53851 = c[0]; Value b_53852 = c[1]; Value p_53853 = c[2]; Value q2_53854 = c[3]; Value s2_53855 = c[4]; 
double dx_53856 = ({ Value t114737 = element(b_53852, 0.0); (num(t114737) - num(element(a2_53851, 0.0))); }); double dy_53857 = ({ Value t114738 = element(b_53852, 1.0); (num(t114738) - num(element(a2_53851, 1.0))); }); Value d_53858 = ({ const Value t114740 = ({ const Value t114739[] = {Value(dx_53856), Value(dy_53857)}; call(G.hypot2_850, undefined, t114739, uint32_t(2)); }); truthy(t114740) ? t114740 : Value(0.000001); });
double top2_53859 = (num(add(p_53853, q2_53854)) * 0.999);
if (less(d_53858, Value(top2_53859), 1)) {
{
(void)(dx_53856 = ({ double t114741 = dx_53856; (t114741 * (top2_53859 / num(d_53858))); }));
(void)(dy_53857 = ({ double t114742 = dy_53857; (t114742 * (top2_53859 / num(d_53858))); }));
(void)(d_53858 = Value(top2_53859));
(void)(b_53852 = listed({({ Value t114743 = element(a2_53851, 0.0); add(t114743, Value(dx_53856)); }), ({ Value t114744 = element(a2_53851, 1.0); add(t114744, Value(dy_53857)); })}));
}
}
double u_53860 = ({ double t114748 = ({ double t114747 = ({ double t114745 = (num(p_53853) * num(p_53853)); (t114745 - (num(q2_53854) * num(q2_53854))); }); (t114747 + ({ Value t114746 = d_53858; (num(t114746) * num(d_53858)); })); }); (t114748 / (2.0 * num(d_53858))); }); Value v_53861 = ({ const Value t114749[] = {({ const Value t114750[] = {Value(0.0), Value(((num(p_53853) * num(p_53853)) - (u_53860 * u_53860)))}; call(G.max2_847, undefined, t114750, uint32_t(2)); })}; call(G.sqrt2_851, undefined, t114749, uint32_t(1)); });
return listed({listed({Value(({ Value t114754 = ({ Value t114752 = element(a2_53851, 0.0); add(t114752, Value((({ double t114751 = dx_53856; (t114751 / num(d_53858)); }) * u_53860))); }); (num(t114754) - ((({ double t114753 = dy_53857; (t114753 / num(d_53858)); }) * num(v_53861)) * num(s2_53855))); })), ({ Value t114758 = ({ Value t114756 = element(a2_53851, 1.0); add(t114756, Value((({ double t114755 = dy_53857; (t114755 / num(d_53858)); }) * u_53860))); }); add(t114758, Value(((({ double t114757 = dx_53856; (t114757 / num(d_53858)); }) * num(v_53861)) * num(s2_53855)))); })}), b_53852});
}
// step 29609
Value w8313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54457 = c[0]; 
Value D9_54458 = get(get(self, NM(221), SITE(78355)), NM(860), SITE(78356)); Value near13_54459 = (truthy(get(get(self, NM(871), SITE(78363)), NM(915), SITE(78364))) ? ({ const Value t115860 = ({ const Value t115859 = get(self, NM(871), SITE(78357)); invoke(t115859, NM(270), SITE(78358), nullptr, uint32_t(0)); }); ({ const Value t115861[] = {Value(function(w8314, "", 1, {}, 2))}; invoke(t115860, NM(55), SITE(78359), t115861, uint32_t(1)); }); }) : ({ const Value t115863 = ({ const Value t115862 = get(self, NM(871), SITE(78360)); invoke(t115862, NM(270), SITE(78361), nullptr, uint32_t(0)); }); ({ const Value t115864[] = {Value(function(w8315, "", 1, {D9_54458}, 2))}; invoke(t115863, NM(55), SITE(78362), t115864, uint32_t(1)); }); }));
(void)({ const Value t115867 = ({ const Value t115865[] = {({ Value t115866 = get(self, NM(371), SITE(78365)); add(t115866, Value((truthy(near13_54459) ? (num(dt_54457) / 0.45) : ((-num(dt_54457)) / 0.7)))); })}; call(G.clamp5_1047, undefined, t115865, uint32_t(1)); }); set(self, NM(371), t115867, SITE(78366)); t115867; });
(void)({ const Value t115870 = ({ const Value t115868 = get(self, NM(551), SITE(78367)); ({ const Value t115869[] = {Value(function(w8316, "", 1, {}, 2))}; invoke(t115868, NM(52), SITE(78368), t115869, uint32_t(1)); }); }); set(self, NM(551), t115870, SITE(78369)); t115870; });
if (truthy(({ Value t115872; t115872 = ({ const Value t115873 = get(self, NM(2813), SITE(78370)); if (t115873.none()) goto L115871; get(t115873, NM(926), SITE(78371)); }); L115871: t115872; }))) {
(void)({ const Value t115874 = null; set(self, NM(2813), t115874, SITE(78372)); t115874; });
}
(void)({ const Value t115877 = ({ const Value t115875 = get(self, NM(957), SITE(78373)); ({ const Value t115876[] = {Value(function(w8317, "", 1, {}, 2))}; invoke(t115875, NM(16), SITE(78374), t115876, uint32_t(1)); }); }); set(self, NM(957), t115877, SITE(78375)); t115877; });
(void)({ const Value t115880 = ({ const Value t115878[] = {Value(0.0), Value((num(({ const Value t115879 = get(self, NM(2814), SITE(78376)); truthy(t115879) ? t115879 : Value(0.0); })) - num(dt_54457)))}; call(G.max6_1041, undefined, t115878, uint32_t(2)); }); set(self, NM(2814), t115880, SITE(78377)); t115880; });
return undefined;
}
// function 30536
Value w8374(const Call& c) { Globals& G = *now_; (void)c;   const Value x_54659 = c.fn->held_()[0]; const Value len2_54644 = c.fn->held_()[1]; const Value lane3_54643 = c.fn->held_()[2]; const bool rest5_54648 = truthy(c.fn->held_()[3]);  const Value t116736 = listOf(c[0]); Value s2_54660 = element(t116736, 0.0); Value n3_54661 = element(t116736, 1.0); Value t116737 = element(t116736, 2.0); if (t116737.undef()) t116737 = Value(0.0); Value in__54662 = t116737; 
return Value((less(s2_54660, x_54659, 1) ? ({ double t116741 = (num(s2_54660) - num(x_54659)); (t116741 >= (({ double t116740 = (num(add(n3_54661, len2_54644)) / 2.0); (t116740 + ({ double t116739 = G.KEEP3_1002; Jmax(Jmax(t116739, num(add(({ const Value t116738[] = {len2_54644}; call(G.need_1023, undefined, t116738, uint32_t(1)); }), Value(0.15)))), num(in__54662)); })); }) - 0.01)); }) : (({ double t116746 = (num(x_54659) - num(s2_54660)); (t116746 >= ({ double t116745 = (num(add(n3_54661, len2_54644)) / 2.0); (t116745 + ({ Value t116744 = ({ const Value t116742[] = {len2_54644}; call(G.into_1021, undefined, t116742, uint32_t(1)); }); Jmax(num(t116744), num(add(({ const Value t116743[] = {n3_54661}; call(G.need_1023, undefined, t116743, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_54643, TX(1108)) || rest5_54648) || less(len2_54644, Value(5.6), 0)))));
}
// behind 30776
Value w8397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54782 = c[0]; Value i_54783 = c[1]; Value things20_54784 = c[2]; Value m3_54785 = c[3]; 
Value b_54786 = ({ const Value t117224 = self; ({ const Value t117225[] = {g_54782, i_54783, m3_54785}; invoke(t117224, NM(552), SITE(79610), t117225, uint32_t(3)); }); });
return Value(!truthy(({ const Value t117226 = things20_54784; ({ const Value t117227[] = {Value(function(w8398, "", 1, {b_54786}, 2))}; invoke(t117226, NM(55), SITE(79611), t117227, uint32_t(1)); }); })));
}
// function 30928
Value w8411(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54810 = c.fn->held_()[0]; const Value u_54811 = c.fn->held_()[1];  Value v_54812 = c[0]; Value q2_54813 = c[1]; 
return add(v_54812, Value(({ double t117290 = (num(element(b_54810, q2_54813)) - num(v_54812)); (t117290 * num(({ const Value t117289[] = {u_54811}; call(G.clamp4_220, undefined, t117289, uint32_t(1)); }))); })));
}
// function 31298
static Sleeper g8433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54892 = c.fn->held_()[0]; const double i_54903 = num(c.fn->held_()[1]); const Value o_54891 = c.fn->held_()[2]; const Value h4_54896 = c.fn->held_()[3];  
Value b_54904 = ({ const Value t117657 = S37_54892; ({ const Value t117658[] = {TX(684), ({ const Value t117659 = S37_54892; ({ const Value t117660[] = {TX(12), TX(9)}; invoke(t117659, NM(917), SITE(79957), t117660, uint32_t(2)); }); })}; invoke(t117657, NM(918), SITE(79958), t117658, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t117661 = b_54904; ({ const Value t117662[] = {add(add(get(S37_54892, NM(7), SITE(79959)), Value(1.5)), Value((Jmod(i_54903, 4.0) * 0.75))), get(S37_54892, NM(108), SITE(79960))}; invoke(t117661, NM(916), SITE(79961), t117662, uint32_t(2)); }); })});
(void)({ const double t117663 = (-1.0); set(b_54904, NM(114), Value(t117663), SITE(79962)); t117663; });
Value how_54905 = ({ const Value t117664 = S37_54892; ({ const Value t117665[] = {TX(974), TX(973), TX(736), TX(60), TX(976), TX(620), TX(975)}; invoke(t117664, NM(917), SITE(79963), t117665, uint32_t(7)); }); });
if (truthy(({ const bool t117666 = equal(how_54905, TX(736)); !t117666 ? Value(t117666) : get(o_54891, NM(913), SITE(79964)); }))) {
(void)({ const Value t117667 = S37_54892; ({ const Value t117668[] = {TX(732), Value((-26.0)), b_54904}; invoke(t117667, NM(900), SITE(79965), t117668, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117669 = b_54904; ({ const Value t117670[] = {how_54905, ({ const Value t117671 = S37_54892; ({ const Value t117672[] = {Value(6.0), Value(18.0)}; invoke(t117671, NM(115), SITE(79966), t117672, uint32_t(2)); }); }), made(SHAPE(104), {(equal(how_54905, TX(620)) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t117669, NM(920), SITE(79967), t117670, uint32_t(3)); }); })});
if (truthy(({ const Value t117673 = S37_54892; ({ const Value t117674[] = {Value(0.6)}; invoke(t117673, NM(221), SITE(79968), t117674, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t117675 = b_54904; ({ const Value t117676[] = {add(get(h4_54896, NM(7), SITE(79969)), Value(0.5)), get(S37_54892, NM(108), SITE(79970))}; invoke(t117675, NM(916), SITE(79971), t117676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117677 = b_54904; ({ const Value t117678[] = {TX(788), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t117677, NM(920), SITE(79972), t117678, uint32_t(3)); }); })});
(void)({ const Value t117679 = S37_54892; ({ const Value t117680[] = {TX(951), Value((-22.0)), h4_54896}; invoke(t117679, NM(900), SITE(79973), t117680, uint32_t(3)); }); });
({ const Value t117681 = h4_54896; const Value t117683 = get(t117681, NM(2827), SITE(79974)); const double t117684 = (num(t117683) + 1.0); set(t117681, NM(2827), Value(t117684), SITE(79975)); t117684; });
}
}
if (truthy(({ const Value t117685 = S37_54892; ({ const Value t117686[] = {Value(0.4)}; invoke(t117685, NM(221), SITE(79976), t117686, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117687 = b_54904; ({ const Value t117688[] = {TX(816), Value(1.3)}; invoke(t117687, NM(920), SITE(79977), t117688, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t117689 = b_54904; invoke(t117689, NM(922), SITE(79978), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35801
Value w8513(const Call& c) { (void)c;   const Value p_55127 = c.fn->held_()[0];  Value a2_55128 = c[0]; 
return ({ const Value t119042 = a2_55128; ({ const Value t119043[] = {p_55127, Value(3.3), made(SHAPE(183), {Value(1.0)})}; invoke(t119042, NM(920), SITE(80952), t119043, uint32_t(3)); }); });
}
// function 35996
static Sleeper g8533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55180 = c[0]; 
Value a2_55181 = ({ const Value t119437 = S37_55180; ({ const Value t119438[] = {({ const Value t119439 = S37_55180; ({ const Value t119440[] = {TX(718), TX(672), TX(886)}; invoke(t119439, NM(917), SITE(81223), t119440, uint32_t(3)); }); }), TX(12)}; invoke(t119437, NM(918), SITE(81224), t119438, uint32_t(2)); }); });
(void)({ const Value t119441 = TX(6731); set(a2_55181, NM(147), t119441, SITE(81225)); t119441; });
Value c2_55182 = ({ const Value t119442 = S37_55180; ({ const Value t119443[] = {TX(1229), add(get(S37_55180, NM(7), SITE(81226)), Value(0.9)), get(S37_55180, NM(108), SITE(81227))}; invoke(t119442, NM(925), SITE(81228), t119443, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119444 = a2_55181; ({ const Value t119445[] = {get(S37_55180, NM(7), SITE(81229)), get(S37_55180, NM(108), SITE(81230))}; invoke(t119444, NM(916), SITE(81231), t119445, uint32_t(2)); }); })});
(void)({ const double t119446 = 1.0; set(a2_55181, NM(114), Value(t119446), SITE(81232)); t119446; });
{ double i_55183 = 0.0;
for (; (i_55183 < 6.0); (i_55183 = (i_55183 + 1.0))) {
{
(void)(co_await Each{({ const Value t119448 = a2_55181; ({ const Value t119449[] = {TX(816), ({ const Value t119450 = S37_55180; ({ const Value t119451[] = {Value(3.0), Value(7.0)}; invoke(t119450, NM(115), SITE(81233), t119451, uint32_t(2)); }); })}; invoke(t119448, NM(920), SITE(81234), t119449, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119452 = a2_55181; ({ const Value t119453[] = {({ const Value t119454 = S37_55180; ({ const Value t119455[] = {TX(60), TX(59), TX(762), TX(674)}; invoke(t119454, NM(917), SITE(81235), t119455, uint32_t(4)); }); }), ({ const Value t119456 = S37_55180; ({ const Value t119457[] = {Value(2.0), Value(5.0)}; invoke(t119456, NM(115), SITE(81236), t119457, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119452, NM(920), SITE(81237), t119453, uint32_t(3)); }); })});
}
} }
(void)({ const bool t119458 = true; set(c2_55182, NM(926), Value(t119458), SITE(81238)); t119458; });
(void)(co_await Each{({ const Value t119459 = a2_55181; ({ const Value t119460[] = {TX(792), Value(2.0)}; invoke(t119459, NM(920), SITE(81239), t119460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119461 = a2_55181; ({ const Value t119462[] = {Value(1.0)}; invoke(t119461, NM(922), SITE(81240), t119462, uint32_t(1)); }); })});
co_return undefined;
}
Value w8533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// packets 38176
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value K_55922 = c[0]; Value a2_55923 = c[1]; Value x_55924 = c[2]; Value y_55925 = c[3]; Value m3_55926 = c[4]; Value t_55927 = c[5]; Value line8_55928 = c[6]; 
Value P14_55929 = ({ const Value t121940[] = {K_55922, a2_55923, x_55924, y_55925, m3_55926, line8_55928}; call(G.pen2_1184, undefined, t121940, uint32_t(6)); });
(void)({ const Value t121941 = P14_55929; ({ const Value t121942[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t121943[] = {TX(81)}; call(t_55927, undefined, t121943, uint32_t(1)); })}; invoke(t121941, NM(82), SITE(83330), t121942, uint32_t(5)); }); });
for (Walk t121944(listed({listed({Value((-0.16)), TX(1247), Value(0.12)}), listed({Value((-0.03)), TX(1273), Value(0.16)}), listed({Value(0.09), TX(6772), Value(0.1)})})); t121944.next();) { const Value t121945 = listOf(t121944.now()); Value u_55930 = element(t121945, 0.0); Value q2_55931 = element(t121945, 1.0); Value h4_55932 = element(t121945, 2.0);
{
(void)({ const Value t121946 = P14_55929; ({ const Value t121947[] = {listed({listed({u_55930, Value(0.025)}), listed({add(u_55930, Value(0.1)), Value(0.025)}), listed({add(u_55930, Value(0.09)), h4_55932}), listed({add(u_55930, Value(0.01)), h4_55932})}), ({ const Value t121948[] = {q2_55931}; call(t_55927, undefined, t121948, uint32_t(1)); })}; invoke(t121946, NM(278), SITE(83331), t121947, uint32_t(2)); }); });
(void)({ const Value t121949 = P14_55929; ({ const Value t121950[] = {listed({listed({add(u_55930, Value(0.05)), h4_55932}), listed({add(u_55930, Value(0.06)), add(h4_55932, Value(0.07))})}), ({ const Value t121951[] = {TX(339)}; call(t_55927, undefined, t121951, uint32_t(1)); }), Value(0.012)}; invoke(t121949, NM(48), SITE(83332), t121950, uint32_t(3)); }); });
}
}
return undefined;
}
// courier 38184
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value K_55933 = c[0]; Value a2_55934 = c[1]; Value x_55935 = c[2]; Value y_55936 = c[3]; Value m3_55937 = c[4]; Value t_55938 = c[5]; Value line8_55939 = c[6]; 
Value P14_55940 = ({ const Value t121952[] = {K_55933, a2_55934, x_55935, y_55936, m3_55937, line8_55939}; call(G.pen2_1184, undefined, t121952, uint32_t(6)); });
(void)({ const Value t121953 = P14_55940; ({ const Value t121954[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6773)}; invoke(t121953, NM(248), SITE(83333), t121954, uint32_t(5)); }); });
for (Walk t121955(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t121955.next();) { Value q2_55941 = t121955.now();
(void)({ const Value t121956[] = {P14_55940, t_55938, q2_55941, Value(0.12)}; call(G.wheel2_1185, undefined, t121956, uint32_t(4)); });
}
(void)({ const Value t121957 = P14_55940; ({ const Value t121958[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t121959[] = {({ const Value t121960 = get(a2_55934, NM(149), SITE(83334)); truthy(t121960) ? t121960 : TX(6774); })}; call(t_55938, undefined, t121959, uint32_t(1)); })}; invoke(t121957, NM(278), SITE(83335), t121958, uint32_t(2)); }); });
(void)({ const Value t121961 = P14_55940; ({ const Value t121962[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t121963[] = {TX(6775)}; call(t_55938, undefined, t121963, uint32_t(1)); })}; invoke(t121961, NM(278), SITE(83336), t121962, uint32_t(2)); }); });
(void)({ const Value t121964 = P14_55940; ({ const Value t121965[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t121966[] = {TX(6776)}; call(t_55938, undefined, t121966, uint32_t(1)); }), Value(0.05)}; invoke(t121964, NM(48), SITE(83337), t121965, uint32_t(3)); }); });
(void)({ const Value t121967 = P14_55940; ({ const Value t121968[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_55939, Value(0.014)}; invoke(t121967, NM(48), SITE(83338), t121968, uint32_t(3)); }); });
(void)({ const Value t121969 = P14_55940; ({ const Value t121970[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t121971[] = {TX(1047)}; call(t_55938, undefined, t121971, uint32_t(1)); })}; invoke(t121969, NM(278), SITE(83339), t121970, uint32_t(2)); }); });
(void)({ const Value t121972 = P14_55940; ({ const Value t121973[] = {Value(0.4), Value(0.36), Value(0.03), TX(6777), Value(false)}; invoke(t121972, NM(231), SITE(83340), t121973, uint32_t(5)); }); });
return undefined;
}
// hang 38752
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56476 = c[0]; Value x_56477 = c[1]; Value y_56478 = c[2]; Value m3_56479 = c[3]; Value d_56480 = c[4]; Value o_56481 = c[5]; 
double k_56482 = Jmax(num(m3_56479), 0.55);
(void)({ const Value t122870 = ({ const Value t122867 = o_56481; ({ const Value t122868[] = {({ Value t122869 = G.HUES_1191; element(t122869, double(i32((num(get(o_56481, NM(988), SITE(83905))) * 5.0)) | i32(0.0))); })}; invoke(t122867, NM(173), SITE(83906), t122868, uint32_t(1)); }); }); set(c2_56476, NM(25), t122870, SITE(83907)); t122870; });
(void)({ const Value t122871 = c2_56476; invoke(t122871, NM(159), SITE(83908), nullptr, uint32_t(0)); });
(void)({ const Value t122872 = c2_56476; ({ const Value t122873[] = {add(x_56477, Value(((num(d_56480) * 2.0) * k_56482))), Value((num(y_56478) - (2.3 * k_56482)))}; invoke(t122872, NM(166), SITE(83909), t122873, uint32_t(2)); }); });
(void)({ const Value t122874 = c2_56476; ({ const Value t122875[] = {Value((num(x_56477) - ((num(d_56480) * 2.6) * k_56482))), Value((num(y_56478) - (3.5 * k_56482)))}; invoke(t122874, NM(165), SITE(83910), t122875, uint32_t(2)); }); });
(void)({ const Value t122876 = c2_56476; ({ const Value t122877[] = {Value((num(x_56477) - ((num(d_56480) * 1.5) * k_56482))), Value((num(y_56478) - (2.3 * k_56482)))}; invoke(t122876, NM(165), SITE(83911), t122877, uint32_t(2)); }); });
(void)({ const Value t122878 = c2_56476; invoke(t122878, NM(164), SITE(83912), nullptr, uint32_t(0)); });
(void)({ const Value t122879 = c2_56476; invoke(t122879, NM(161), SITE(83913), nullptr, uint32_t(0)); });
(void)({ const Value t122880 = get(o_56481, NM(239), SITE(83914)); set(c2_56476, NM(158), t122880, SITE(83915)); t122880; });
(void)({ const double t122881 = 0.7; set(c2_56476, NM(162), Value(t122881), SITE(83916)); t122881; });
(void)({ const Value t122882 = c2_56476; invoke(t122882, NM(159), SITE(83917), nullptr, uint32_t(0)); });
(void)({ const Value t122883 = c2_56476; ({ const Value t122884[] = {add(x_56477, Value(((num(d_56480) * 0.3) * k_56482))), Value((num(y_56478) - (2.4 * k_56482)))}; invoke(t122883, NM(166), SITE(83918), t122884, uint32_t(2)); }); });
(void)({ const Value t122885 = c2_56476; ({ const Value t122886[] = {add(x_56477, Value(((num(d_56480) * 0.5) * k_56482))), Value((num(y_56478) - (0.3 * k_56482)))}; invoke(t122885, NM(165), SITE(83919), t122886, uint32_t(2)); }); });
(void)({ const Value t122887 = c2_56476; ({ const Value t122888[] = {Value((num(x_56477) - ((num(d_56480) * 0.1) * k_56482))), Value((num(y_56478) - (0.2 * k_56482)))}; invoke(t122887, NM(165), SITE(83920), t122888, uint32_t(2)); }); });
(void)({ const Value t122889 = c2_56476; ({ const Value t122890[] = {add(x_56477, Value(((num(d_56480) * 0.1) * k_56482))), Value((num(y_56478) - (2.4 * k_56482)))}; invoke(t122889, NM(165), SITE(83921), t122890, uint32_t(2)); }); });
(void)({ const Value t122891 = c2_56476; invoke(t122891, NM(163), SITE(83922), nullptr, uint32_t(0)); });
(void)({ const double t122892 = Jmax(1.0, (0.32 * k_56482)); set(c2_56476, NM(162), Value(t122892), SITE(83923)); t122892; });
(void)({ const Value t122893 = c2_56476; invoke(t122893, NM(159), SITE(83924), nullptr, uint32_t(0)); });
(void)({ const Value t122894 = c2_56476; ({ const Value t122895[] = {Value((num(x_56477) - ((num(d_56480) * 1.2) * k_56482))), Value((num(y_56478) - (0.55 * k_56482)))}; invoke(t122894, NM(166), SITE(83925), t122895, uint32_t(2)); }); });
(void)({ const Value t122896 = c2_56476; ({ const Value t122897[] = {add(x_56477, Value(((num(d_56480) * 0.5) * k_56482))), Value((num(y_56478) - (0.75 * k_56482)))}; invoke(t122896, NM(165), SITE(83926), t122897, uint32_t(2)); }); });
(void)({ const Value t122898 = c2_56476; invoke(t122898, NM(163), SITE(83927), nullptr, uint32_t(0)); });
return undefined;
}
// propeller 38776
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56483 = c[0]; Value x_56484 = c[1]; Value y_56485 = c[2]; Value m3_56486 = c[3]; Value d_56487 = c[4]; Value o_56488 = c[5]; 
double k_56489 = Jmax(num(m3_56486), 0.8);
(void)({ const Value t122899 = c2_56483; invoke(t122899, NM(31), SITE(83928), nullptr, uint32_t(0)); });
(void)({ const Value t122900 = c2_56483; ({ const Value t122901[] = {x_56484, y_56485}; invoke(t122900, NM(180), SITE(83929), t122901, uint32_t(2)); }); });
(void)({ const Value t122902 = c2_56483; ({ const Value t122903[] = {Value((num(d_56487) * k_56489)), Value(k_56489)}; invoke(t122902, NM(155), SITE(83930), t122903, uint32_t(2)); }); });
(void)({ const Value t122904 = get(o_56488, NM(239), SITE(83931)); set(c2_56483, NM(158), t122904, SITE(83932)); t122904; });
(void)({ const double t122905 = (0.7 / k_56489); set(c2_56483, NM(162), Value(t122905), SITE(83933)); t122905; });
(void)({ const Value t122906 = get(o_56488, NM(239), SITE(83934)); set(c2_56483, NM(25), t122906, SITE(83935)); t122906; });
(void)({ const Value t122907 = c2_56483; invoke(t122907, NM(159), SITE(83936), nullptr, uint32_t(0)); });
for (Walk t122908(listed({Value(2.5), Value(0.4)})); t122908.next();) { Value e_56490 = t122908.now();
{
(void)({ const Value t122909 = c2_56483; ({ const Value t122910[] = {add(e_56490, Value(0.28)), Value(1.25)}; invoke(t122909, NM(166), SITE(83937), t122910, uint32_t(2)); }); });
(void)({ const Value t122911 = c2_56483; ({ const Value t122912[] = {e_56490, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1190)}; invoke(t122911, NM(175), SITE(83938), t122912, uint32_t(5)); }); });
}
}
(void)({ const Value t122913 = c2_56483; invoke(t122913, NM(161), SITE(83939), nullptr, uint32_t(0)); });
(void)({ const Value t122914 = c2_56483; invoke(t122914, NM(159), SITE(83940), nullptr, uint32_t(0)); });
(void)({ const Value t122915 = c2_56483; ({ const Value t122916[] = {Value(2.5), Value(0.5)}; invoke(t122915, NM(166), SITE(83941), t122916, uint32_t(2)); }); });
(void)({ const Value t122917 = c2_56483; ({ const Value t122918[] = {Value(2.5), Value(1.2)}; invoke(t122917, NM(165), SITE(83942), t122918, uint32_t(2)); }); });
(void)({ const Value t122919 = c2_56483; ({ const Value t122920[] = {Value(0.8), Value(0.5)}; invoke(t122919, NM(166), SITE(83943), t122920, uint32_t(2)); }); });
(void)({ const Value t122921 = c2_56483; ({ const Value t122922[] = {Value(0.4), Value(1.2)}; invoke(t122921, NM(165), SITE(83944), t122922, uint32_t(2)); }); });
(void)({ const Value t122923 = c2_56483; invoke(t122923, NM(163), SITE(83945), nullptr, uint32_t(0)); });
(void)({ const Value t122926 = ({ const Value t122924 = o_56488; ({ const Value t122925[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t122924, NM(173), SITE(83946), t122925, uint32_t(1)); }); }); set(c2_56483, NM(25), t122926, SITE(83947)); t122926; });
(void)({ const Value t122927 = c2_56483; invoke(t122927, NM(159), SITE(83948), nullptr, uint32_t(0)); });
(void)({ const Value t122928 = c2_56483; ({ const Value t122929[] = {Value(3.3), Value(0.3)}; invoke(t122928, NM(166), SITE(83949), t122929, uint32_t(2)); }); });
(void)({ const Value t122930 = c2_56483; ({ const Value t122931[] = {Value(3.4), Value((-0.35))}; invoke(t122930, NM(165), SITE(83950), t122931, uint32_t(2)); }); });
(void)({ const Value t122932 = c2_56483; ({ const Value t122933[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t122932, NM(212), SITE(83951), t122933, uint32_t(4)); }); });
(void)({ const Value t122934 = c2_56483; ({ const Value t122935[] = {Value(1.3), Value((-1.2))}; invoke(t122934, NM(165), SITE(83952), t122935, uint32_t(2)); }); });
(void)({ const Value t122936 = c2_56483; ({ const Value t122937[] = {Value((-0.6)), Value((-1.2))}; invoke(t122936, NM(165), SITE(83953), t122937, uint32_t(2)); }); });
(void)({ const Value t122938 = c2_56483; ({ const Value t122939[] = {Value((-3.4)), Value((-0.45))}; invoke(t122938, NM(165), SITE(83954), t122939, uint32_t(2)); }); });
(void)({ const Value t122940 = c2_56483; ({ const Value t122941[] = {Value((-4.3)), Value((-1.75))}; invoke(t122940, NM(165), SITE(83955), t122941, uint32_t(2)); }); });
(void)({ const Value t122942 = c2_56483; ({ const Value t122943[] = {Value((-4.75)), Value((-1.75))}; invoke(t122942, NM(165), SITE(83956), t122943, uint32_t(2)); }); });
(void)({ const Value t122944 = c2_56483; ({ const Value t122945[] = {Value((-4.4)), Value((-0.05))}; invoke(t122944, NM(165), SITE(83957), t122945, uint32_t(2)); }); });
(void)({ const Value t122946 = c2_56483; ({ const Value t122947[] = {Value((-1.0)), Value(0.6)}; invoke(t122946, NM(165), SITE(83958), t122947, uint32_t(2)); }); });
(void)({ const Value t122948 = c2_56483; ({ const Value t122949[] = {Value(2.4), Value(0.6)}; invoke(t122948, NM(165), SITE(83959), t122949, uint32_t(2)); }); });
(void)({ const Value t122950 = c2_56483; invoke(t122950, NM(164), SITE(83960), nullptr, uint32_t(0)); });
(void)({ const Value t122951 = c2_56483; invoke(t122951, NM(161), SITE(83961), nullptr, uint32_t(0)); });
(void)({ const Value t122952 = c2_56483; invoke(t122952, NM(163), SITE(83962), nullptr, uint32_t(0)); });
(void)({ const Value t122955 = ({ const Value t122953 = o_56488; ({ const Value t122954[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t122953, NM(173), SITE(83963), t122954, uint32_t(1)); }); }); set(c2_56483, NM(25), t122955, SITE(83964)); t122955; });
(void)({ const Value t122956 = c2_56483; invoke(t122956, NM(159), SITE(83965), nullptr, uint32_t(0)); });
(void)({ const Value t122957 = c2_56483; ({ const Value t122958[] = {Value(1.7), Value((-0.5))}; invoke(t122957, NM(166), SITE(83966), t122958, uint32_t(2)); }); });
(void)({ const Value t122959 = c2_56483; ({ const Value t122960[] = {Value(1.2), Value((-1.05))}; invoke(t122959, NM(165), SITE(83967), t122960, uint32_t(2)); }); });
(void)({ const Value t122961 = c2_56483; ({ const Value t122962[] = {Value((-0.7)), Value((-1.05))}; invoke(t122961, NM(165), SITE(83968), t122962, uint32_t(2)); }); });
(void)({ const Value t122963 = c2_56483; ({ const Value t122964[] = {Value((-1.0)), Value((-0.5))}; invoke(t122963, NM(165), SITE(83969), t122964, uint32_t(2)); }); });
(void)({ const Value t122965 = c2_56483; invoke(t122965, NM(164), SITE(83970), nullptr, uint32_t(0)); });
(void)({ const Value t122966 = c2_56483; invoke(t122966, NM(161), SITE(83971), nullptr, uint32_t(0)); });
(void)({ const Value t122969 = ({ const Value t122967 = o_56488; ({ const Value t122968[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t122967, NM(173), SITE(83972), t122968, uint32_t(1)); }); }); set(c2_56483, NM(25), t122969, SITE(83973)); t122969; });
(void)({ const Value t122970 = c2_56483; ({ const Value t122971[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t122970, NM(44), SITE(83974), t122971, uint32_t(4)); }); });
(void)({ const Value t122972 = c2_56483; ({ const Value t122973[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t122972, NM(44), SITE(83975), t122973, uint32_t(4)); }); });
(void)({ const double t122974 = 0.5; set(c2_56483, NM(45), Value(t122974), SITE(83976)); t122974; });
(void)({ const Value t122975 = c2_56483; invoke(t122975, NM(159), SITE(83977), nullptr, uint32_t(0)); });
(void)({ const Value t122976 = c2_56483; ({ const Value t122977[] = {Value(3.5), Value((-1.0))}; invoke(t122976, NM(166), SITE(83978), t122977, uint32_t(2)); }); });
(void)({ const Value t122978 = c2_56483; ({ const Value t122979[] = {Value(3.5), Value(1.0)}; invoke(t122978, NM(165), SITE(83979), t122979, uint32_t(2)); }); });
(void)({ const Value t122980 = c2_56483; invoke(t122980, NM(163), SITE(83980), nullptr, uint32_t(0)); });
(void)({ const double t122981 = 1.0; set(c2_56483, NM(45), Value(t122981), SITE(83981)); t122981; });
(void)({ const Value t122982 = c2_56483; invoke(t122982, NM(38), SITE(83982), nullptr, uint32_t(0)); });
if (less(get(o_56488, NM(203), SITE(83983)), Value(0.1), 1)) {
(void)({ const Value t122983[] = {c2_56483, x_56484, y_56485, o_56488}; call(G.blink_1193, undefined, t122983, uint32_t(4)); });
}
return undefined;
}
// function 39915
Value w8872(const Call& c) { (void)c;   const Value K_56706 = c.fn->held_()[0]; const Value p_56713 = c.fn->held_()[1]; const Value q2_56712 = c.fn->held_()[2];   
return ({ const Value t123579 = K_56706; ({ const Value t123580[] = {get(p_56713, NM(135), SITE(84499)), get(q2_56712, NM(83), SITE(84500)), get(q2_56712, NM(108), SITE(84501)), get(p_56713, NM(112), SITE(84502))}; invoke(t123579, NM(944), SITE(84503), t123580, uint32_t(4)); }); });
}
// kitOf3 44498
Value w8944(const Call& c) { (void)c;     Value L3_57035 = c[0]; Value ax2_57036 = c[1]; 
return ({ const Value t124188 = L3_57035; !truthy(t124188) ? t124188 : ({ const Value t124186 = ({ const Value t124184 = Value(array()); ({ const Value t124185[] = {L3_57035}; invoke(t124184, NM(386), SITE(84792), t124185, uint32_t(1)); }); }); ({ const Value t124187[] = {Value(function(w8945, "", 1, {ax2_57036}, 2))}; invoke(t124186, NM(16), SITE(84793), t124187, uint32_t(1)); }); }); });
}
// function 44748
Value w8986(const Call& c) { (void)c;     Value t_57148 = c[0]; 
return ({ const Value t124432[] = {element(({ const Value t124433 = t_57148; ({ const Value t124434[] = {TX(1)}; invoke(t124433, NM(20), SITE(84956), t124434, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(84955)), undefined, t124432, uint32_t(1)); });
}
// hubclock 46155
Value w9060(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1541;
}
// vice 46178
Value w9083(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1523;
}
// st 47252
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58191 = c[0]; Value ph_58192 = c[1]; 
Value s0_58193 = ({ const Value t126097[] = {s2_58191, Value(7.0)}; call(G.hash_224, undefined, t126097, uint32_t(2)); }); Value s1_58194 = ({ const Value t126098[] = {s2_58191, Value(8.0)}; call(G.hash_224, undefined, t126098, uint32_t(2)); });
return Value(function(w9242, "", 3, {s0_58193, s1_58194, ph_58192}, 2));
}
// constructor 47855
Value w9267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_58326 = c[0]; 
(void)({ const Value t126257 = world_58326; set(self, NM(4), t126257, SITE(85472)); t126257; });
(void)({ const double t126263 = double(i32(num(({ Value t126262 = ({ Value t126261 = get(world_58326, NM(106), SITE(85473)); add(t126261, Value(Jmod((7919.0 * num(({ const Value t126259 = ({ Arr* t126258 = array(1); spread(t126258, get(get(world_58326, NM(78), SITE(85474)), NM(49), SITE(85475))); Value{t126258}; }); ({ const Value t126260[] = {Value(function(w9268, "", 2, {}, 2)), Value(7.0)}; invoke(t126259, NM(498), SITE(85476), t126260, uint32_t(2)); }); }))), 1000000.0))); }); add(t126262, Value((104729.0 * double(i32(num(get(world_58326, NM(351), SITE(85477)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(106), Value(t126263), SITE(85478)); t126263; });
(void)({ const Value t126264 = construct(global(NM(396), SITE(85479)), nullptr, uint32_t(0)); set(self, NM(440), t126264, SITE(85480)); t126264; });
(void)({ const Value t126265 = Value(array()); set(self, NM(1123), t126265, SITE(85481)); t126265; });
(void)({ const Value t126266 = Value(array()); set(self, NM(1189), t126266, SITE(85482)); t126266; });
(void)({ const double t126267 = 0.0; set(self, NM(115), Value(t126267), SITE(85483)); t126267; });
(void)({ const double t126268 = 0.0; set(self, NM(1441), Value(t126268), SITE(85484)); t126268; });
(void)({ const Value t126269 = null; set(self, NM(1909), t126269, SITE(85485)); t126269; });
(void)({ const Value t126270 = null; set(self, NM(2865), t126270, SITE(85486)); t126270; });
(void)({ const Value t126271 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1190), t126271, SITE(85487)); t126271; });
(void)({ const Value t126272 = null; set(self, NM(123), t126272, SITE(85488)); t126272; });
(void)({ const Value t126273 = null; set(self, NM(90), t126273, SITE(85489)); t126273; });
(void)({ const Value t126274 = null; set(self, NM(2866), t126274, SITE(85490)); t126274; });
(void)({ const double t126275 = 0.0; set(self, NM(2309), Value(t126275), SITE(85491)); t126275; });
(void)({ const Value t126276 = null; set(self, NM(385), t126276, SITE(85492)); t126276; });
(void)({ const double t126277 = 0.0; set(self, NM(1134), Value(t126277), SITE(85493)); t126277; });
(void)({ const bool t126278 = false; set(self, NM(921), Value(t126278), SITE(85494)); t126278; });
(void)({ const double t126279 = G.ROWS__1372; set(self, NM(2867), Value(t126279), SITE(85495)); t126279; });
(void)({ const Value t126280 = construct(global(NM(396), SITE(85496)), nullptr, uint32_t(0)); set(self, NM(1674), t126280, SITE(85497)); t126280; });
(void)({ const Value t126281 = construct(global(NM(396), SITE(85498)), nullptr, uint32_t(0)); set(self, NM(1205), t126281, SITE(85499)); t126281; });
(void)({ const Value t126283 = ({ const Value t126282[] = {Value(768.0)}; construct(global(NM(1135), SITE(85500)), t126282, uint32_t(1)); }); set(self, NM(2868), t126283, SITE(85501)); t126283; });
return self;
}
// byHand 47904
Value w9272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58345 = c[0]; Value W8_58346 = c[1]; Value dt_58347 = c[2]; Value here3_58348 = c[3]; 
if ((equal(({ Value t126358; t126358 = ({ const Value t126359 = W8_58346; if (t126359.none()) goto L126357; get(t126359, NM(937), SITE(85572)); }); L126357: t126358; }), TX(6923)) && !truthy(kind3_58345))) {
{
Value e2_58356 = ({ const Value t126360[] = {Value(1.0), ({ const Value t126361[] = {get(get(W8_58346, NM(2871), SITE(85573)), NM(845), SITE(85574)), Value(0.0), Value(0.14)}; call(G.ease_223, undefined, t126361, uint32_t(3)); }), ({ const Value t126362 = get(W8_58346, NM(851), SITE(85575)); !t126362.none() ? t126362 : Value(1.0); })}; call(G.mix3_221, undefined, t126360, uint32_t(3)); });
if (less(e2_58356, Value(1.0), 0)) {
for (Walk t126363(G.OF_1417); t126363.next();) { Value k_58357 = t126363.now();
(void)({ const Value t126364 = get(get(self, NM(90), SITE(85576)), NM(95), SITE(85577)); const Value t126365 = k_58357; const Value t126366 = element(t126364, t126365); const double t126367 = (num(t126366) * num(e2_58356)); put(t126364, t126365, Value(t126367)); t126367; });
}
}
}
}
Value q2_58349 = ({ const Value t126369 = self; Value t126368 = get(t126369, NM(549), SITE(85578)); if (!truthy(t126368)) { t126368 = made(SHAPE(1534), {Value(0.0), Value(object())}); set(t126369, NM(549), t126368, SITE(85579)); } t126368; }); bool first3_58350 = less(get(self, NM(115), SITE(85580)), Value(2.0), 0); double e_58351 = (first3_58350 ? 1.0 : (1.0 - std::exp(((-num(dt_58347)) / 1.6)))); Value to_58352 = (truthy(kind3_58345) ? element(G.SKIES_1415, kind3_58345) : null);
(void)({ const Value t126370 = q2_58349; const Value t126372 = get(t126370, NM(101), SITE(85581)); const Value t126373 = add(t126372, Value((({ double t126374 = (truthy(to_58352) ? 1.0 : 0.0); (t126374 - num(get(q2_58349, NM(101), SITE(85582)))); }) * e_58351))); set(t126370, NM(101), t126373, SITE(85583)); t126373; });
if (less(get(q2_58349, NM(101), SITE(85584)), Value(0.001), 0)) {
{
(void)({ const double t126375 = 0.0; set(q2_58349, NM(101), Value(t126375), SITE(85585)); t126375; });
(void)({ const Value t126376 = Value(object()); set(q2_58349, NM(95), t126376, SITE(85586)); t126376; });
return undefined;
}
}
Value size2_58353 = (truthy(({ const Value t126380 = ({ const Value t126379 = to_58352; !truthy(t126379) ? t126379 : Value(equal(get(W8_58346, NM(937), SITE(85590)), TX(6923))); }); !truthy(t126380) ? t126380 : Value(less(element(get(to_58352, NM(128), SITE(85591)), 0.0), Value(0.1), 1)); })) ? ({ const Value t126377[] = {Value((0.25 + ({ double t126378 = (0.75 * num(get(get(W8_58346, NM(2871), SITE(85587)), NM(845), SITE(85588)))); (t126378 / num(element(get(to_58352, NM(128), SITE(85589)), 0.0))); })))}; call(G.clamp4_220, undefined, t126377, uint32_t(1)); }) : Value(1.0)); double on13_58354 = ({ double t126386 = ({ Value t126383 = get(q2_58349, NM(101), SITE(85592)); (num(t126383) * (1.0 - num(({ const Value t126381[] = {({ const Value t126382 = get(here3_58348, NM(103), SITE(85593)); truthy(t126382) ? t126382 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t126381, uint32_t(3)); })))); }); (t126386 * (1.0 - num(({ const Value t126384[] = {({ const Value t126385 = get(here3_58348, NM(189), SITE(85594)); truthy(t126385) ? t126385 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t126384, uint32_t(3)); })))); }); Value a2_58355 = get(get(self, NM(90), SITE(85595)), NM(95), SITE(85596));
for (Walk t126387(G.OF_1417); t126387.next();) { Value k_58358 = t126387.now();
{
if (truthy(to_58352)) {
(void)({ Value t126395 = get(q2_58349, NM(95), SITE(85600)); ({ const Value t126394 = ({ Value t126393 = ({ const Value t126388 = element(get(q2_58349, NM(95), SITE(85597)), k_58358); truthy(t126388) ? t126388 : Value(0.0); }); add(t126393, Value(({ double t126392 = ({ double t126391 = (num(({ const Value t126389 = element(to_58352, k_58358); truthy(t126389) ? t126389 : Value(0.0); })) * num(size2_58353)); (t126391 - num(({ const Value t126390 = element(get(q2_58349, NM(95), SITE(85598)), k_58358); truthy(t126390) ? t126390 : Value(0.0); }))); }); (t126392 * (less(get(q2_58349, NM(101), SITE(85599)), Value(0.02), 0) ? 1.0 : e_58351)); }))); }); put(t126395, k_58358, t126394); t126394; }); });
}
(void)({ const Value t126398 = ({ const Value t126396[] = {element(a2_58355, k_58358), ({ const Value t126397 = element(get(q2_58349, NM(95), SITE(85601)), k_58358); truthy(t126397) ? t126397 : Value(0.0); }), Value(on13_58354)}; call(G.mix3_221, undefined, t126396, uint32_t(3)); }); put(a2_58355, k_58358, t126398); t126398; });
}
}
return undefined;
}
// gritted 49046
Value w9323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_58663 = get(self, NM(119), SITE(86785)); Value s2_58664 = get(self, NM(77), SITE(86786));
return (truthy(({ const Value t127580 = ({ const Value t127577 = get(self, NM(276), SITE(86789)); truthy(t127577) ? t127577 : Value(!truthy(({ Value t127575; t127575 = ({ const Value t127576 = w_58663; if (t127576.none()) goto L127574; get(t127576, NM(40), SITE(86790)); }); L127574: t127575; }))); }); truthy(t127580) ? t127580 : Value(!truthy(({ const Value t127578 = global(NM(1041), SITE(86791)); ({ const Value t127579[] = {s2_58664}; invoke(t127578, NM(1220), SITE(86792), t127579, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t127568[] = {Value((std::fabs(({ Value t127573 = ({ const Value t127569 = w_58663; ({ const Value t127570[] = {add(s2_58664, Value(20.0))}; invoke(t127569, NM(40), SITE(86787), t127570, uint32_t(1)); }); }); (num(t127573) - num(({ const Value t127571 = w_58663; ({ const Value t127572[] = {Value((num(s2_58664) - 20.0))}; invoke(t127571, NM(40), SITE(86788), t127572, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_223, undefined, t127568, uint32_t(3)); }));
}
// plate2 51709
Value w9554(const Call& c) { (void)c;     Value p_60278 = c[0]; Value lines4_60279 = c[1]; Value t131388 = c[2]; if (t131388.undef()) t131388 = Value(object()); Value s2_60280 = t131388; 
Value w_60281 = ({ const Value t131389 = get(s2_60280, NM(4), SITE(89728)); truthy(t131389) ? t131389 : Value(0.74); }); Value h4_60282 = ({ const Value t131390 = get(s2_60280, NM(182), SITE(89729)); truthy(t131390) ? t131390 : Value(0.3); });
(void)({ const Value t131391 = p_60278; ({ const Value t131392[] = {Value(0.0), Value(0.0), w_60281, h4_60282, ({ const Value t131393 = get(s2_60280, NM(128), SITE(89730)); truthy(t131393) ? t131393 : TX(7068); }), ({ const Value t131394 = get(s2_60280, NM(206), SITE(89731)); truthy(t131394) ? t131394 : TX(7069); }), Value(0.015), Value(0.014)}; invoke(t131391, NM(126), SITE(89732), t131392, uint32_t(8)); }); });
for (Walk t131395(listed({Value(0.03), Value((num(w_60281) - 0.03))})); t131395.next();) { Value a2_60283 = t131395.now();
(void)({ const Value t131396 = p_60278; ({ const Value t131397[] = {a2_60283, Value((num(h4_60282) - 0.03)), Value(0.009), TX(7070), Value(0.0)}; invoke(t131396, NM(112), SITE(89733), t131397, uint32_t(5)); }); });
}
(void)({ const Value t131398 = lines4_60279; ({ const Value t131399[] = {Value(function(w9555, "", 1, {p_60278, w_60281}, 2))}; invoke(t131398, NM(21), SITE(89734), t131399, uint32_t(1)); }); });
return undefined;
}
// packed 52258
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value p_60533 = c[0]; Value t131983 = c[1]; if (t131983.undef()) t131983 = Value(0.34); Value w_60534 = t131983; 
(void)({ const Value t131984 = p_60533; ({ const Value t131985[] = {Value(((-num(w_60534)) / 2.0)), Value(0.0), w_60534, Value((num(w_60534) * 0.72)), TX(7193), G.INK4_1558, Value(0.05)}; invoke(t131984, NM(126), SITE(90062), t131985, uint32_t(7)); }); });
(void)({ const Value t131986 = p_60533; ({ const Value t131987[] = {listed({listed({Value(((-num(w_60534)) / 2.0)), Value((num(w_60534) * 0.5))}), listed({Value((num(w_60534) / 2.0)), Value((num(w_60534) * 0.5))})}), TX(7217), Value(0.012)}; invoke(t131986, NM(183), SITE(90063), t131987, uint32_t(3)); }); });
for (Walk t131988(listed({Value((-0.28)), Value(0.28)})); t131988.next();) { Value a2_60535 = t131988.now();
(void)({ const Value t131989 = p_60533; ({ const Value t131990[] = {Value(((num(a2_60535) * num(w_60534)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_60534) * 0.72)), TX(7217), Value(0.0)}; invoke(t131989, NM(126), SITE(90064), t131990, uint32_t(6)); }); });
}
(void)({ const Value t131991 = p_60533; ({ const Value t131992[] = {Value(((-num(w_60534)) * 0.2)), Value((num(w_60534) * 0.16)), Value((num(w_60534) * 0.4)), Value((num(w_60534) * 0.2)), TX(4388), G.INK4_1558, Value(0.004)}; invoke(t131991, NM(126), SITE(90065), t131992, uint32_t(7)); }); });
(void)({ const Value t131993 = p_60533; ({ const Value t131994[] = {TX(7218), Value(0.0), Value((num(w_60534) * 0.2)), Value((num(w_60534) * 0.13)), TX(1628)}; invoke(t131993, NM(122), SITE(90066), t131994, uint32_t(5)); }); });
(void)({ const Value t131995 = p_60533; ({ const Value t131996[] = {glue({TX(1643), Value((num(w_60534) * 0.5)), TX(197), Value((num(w_60534) * 0.3)), TX(7219)}), Value(0.0), TX(1719), Value(0.012)}; invoke(t131995, NM(217), SITE(90067), t131996, uint32_t(4)); }); });
return undefined;
}
// function 52868
Value w9670(const Call& c) { (void)c;   const Value l_60692 = c.fn->held_()[0]; const Value f3_60679 = c.fn->held_()[1]; const Value dz_60680 = c.fn->held_()[2]; const Value PX_60676 = c.fn->held_()[3]; const Value PY_60677 = c.fn->held_()[4]; const Value H6_60687 = c.fn->held_()[5]; const Value box10_60674 = c.fn->held_()[6]; const Value right_60675 = c.fn->held_()[7]; const Value c2_60684 = c.fn->held_()[8]; const Value css12_60681 = c.fn->held_()[9]; const Value mixc16_60682 = c.fn->held_()[10]; const Value K_60673 = c.fn->held_()[11]; const Value L3_60683 = c.fn->held_()[12]; const Value WHITE32_60685 = c.fn->held_()[13]; const Value BLACK22_60686 = c.fn->held_()[14];   
for (Walk t132294(l_60692); t132294.next();) { Value p_60693 = t132294.now();
{
double m3_60694 = (num(f3_60679) / num(add(get(p_60693, NM(108), SITE(90309)), dz_60680))); Value x_60695 = ({ const Value t132295[] = {get(p_60693, NM(83), SITE(90310)), get(p_60693, NM(108), SITE(90311))}; call(PX_60676, undefined, t132295, uint32_t(2)); }); Value y_60696 = ({ const Value t132296[] = {({ Value t132298 = ({ const Value t132297[] = {get(p_60693, NM(83), SITE(90312))}; call(H6_60687, undefined, t132297, uint32_t(1)); }); add(t132298, get(p_60693, NM(182), SITE(90313))); }), get(p_60693, NM(108), SITE(90314))}; call(PY_60677, undefined, t132296, uint32_t(2)); });
if ((less(x_60695, Value((num(get(box10_60674, NM(7), SITE(90315))) - 40.0)), 0) || less(x_60695, add(right_60675, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_60693, NM(1305), SITE(90316)))) {
{
double u_60697 = ({ Value t132299 = get(p_60693, NM(122), SITE(90317)); (num(t132299) / num(get(p_60693, NM(75), SITE(90318)))); });
(void)({ double t132301 = (num(y_60696) - ((num(get(p_60693, NM(126), SITE(90319))) * m3_60694) * 0.3)); double t132302 = (num(get(p_60693, NM(126), SITE(90320))) * m3_60694); Value t132303 = get(p_60693, NM(173), SITE(90321)); double t132304 = (({ Value t132300 = get(p_60693, NM(135), SITE(90322)); (num(t132300) * Jmin(1.0, (num(get(p_60693, NM(122), SITE(90323))) * 14.0))); }) * Jpow((1.0 - u_60697), 1.3)); f66(c2_60684, x_60695, Value(t132301), t132302, t132303, Value(t132304), get(p_60693, NM(115), SITE(90324))); });
}
} else {
{
bool blade_60698 = (equal(get(p_60693, NM(56), SITE(90325)), TX(669)) && less(get(p_60693, NM(236), SITE(90326)), Value(0.4), 0)); double r_60699 = (equal(get(p_60693, NM(56), SITE(90329)), TX(1577)) ? Jmax(0.6, ((num(get(p_60693, NM(126), SITE(90327))) * 0.45) * m3_60694)) : Jmax(0.55, (num(get(p_60693, NM(126), SITE(90328))) * m3_60694)));
(void)({ const Value t132311 = ({ const Value t132305[] = {(blade_60698 ? ({ const Value t132306[] = {({ const Value t132307 = get(K_60673, NM(171), SITE(90330)); ({ const Value t132308[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t132307, NM(267), SITE(90331), t132308, uint32_t(1)); }); }), get(L3_60683, NM(78), SITE(90332)), Value(0.1)}; call(mixc16_60682, undefined, t132306, uint32_t(3)); }) : (less(get(p_60693, NM(236), SITE(90337)), Value(0.75), 1) ? ({ const Value t132309[] = {get(p_60693, NM(173), SITE(90333)), WHITE32_60685, Value(0.2)}; call(mixc16_60682, undefined, t132309, uint32_t(3)); }) : ({ const Value t132310[] = {get(p_60693, NM(173), SITE(90334)), BLACK22_60686, Value((equal(get(p_60693, NM(56), SITE(90336)), TX(1577)) ? 0.05 : (0.3 + (0.25 * num(get(p_60693, NM(236), SITE(90335)))))))}; call(mixc16_60682, undefined, t132310, uint32_t(3)); }))), Value(0.92)}; call(css12_60681, undefined, t132305, uint32_t(2)); }); set(c2_60684, NM(25), t132311, SITE(90338)); t132311; });
if (blade_60698) {
{
double a2_60700 = ({ double t132313 = (num(get(p_60693, NM(236), SITE(90339))) * 40.0); (t132313 + ({ double t132312 = (num(get(p_60693, NM(122), SITE(90340))) * 13.0); (t132312 * num(get(p_60693, NM(77), SITE(90341)))); })); }); double q2_60701 = (0.1 * m3_60694);
(void)({ const Value t132314 = c2_60684; invoke(t132314, NM(159), SITE(90342), nullptr, uint32_t(0)); });
(void)({ const Value t132315 = c2_60684; ({ const Value t132316[] = {Value((num(x_60695) - (q2_60701 * std::cos(a2_60700)))), Value((num(y_60696) - (q2_60701 * std::sin(a2_60700))))}; invoke(t132315, NM(166), SITE(90343), t132316, uint32_t(2)); }); });
(void)({ const Value t132317 = c2_60684; ({ const Value t132318[] = {add(x_60695, Value((q2_60701 * std::cos(a2_60700)))), add(y_60696, Value((q2_60701 * std::sin(a2_60700))))}; invoke(t132317, NM(165), SITE(90344), t132318, uint32_t(2)); }); });
(void)({ const double t132319 = 1.0; set(c2_60684, NM(162), Value(t132319), SITE(90345)); t132319; });
(void)({ const Value t132320 = get(c2_60684, NM(25), SITE(90346)); set(c2_60684, NM(158), t132320, SITE(90347)); t132320; });
(void)({ const Value t132321 = c2_60684; invoke(t132321, NM(163), SITE(90348), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t132322 = c2_60684; ({ const Value t132323[] = {Value((num(x_60695) - r_60699)), Value((num(y_60696) - (r_60699 * 0.8))), Value((2.0 * r_60699)), Value((1.6 * r_60699))}; invoke(t132322, NM(44), SITE(90349), t132323, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// tintOf 53512
Value w9690(const Call& c) { (void)c;     Value a2_60805 = c[0]; Value b_60806 = c[1]; Value k_60807 = c[2]; 
double l_60808 = Jpow(({ double t132441 = (0.75 + (0.3963377774 * num(a2_60805))); (t132441 + (0.2158037573 * num(b_60806))); }), 3.0); double m3_60809 = Jpow(({ double t132442 = (0.75 - (0.1055613458 * num(a2_60805))); (t132442 - (0.0638541728 * num(b_60806))); }), 3.0); double s2_60810 = Jpow(({ double t132443 = (0.75 - (0.0894841775 * num(a2_60805))); (t132443 - (1.291485548 * num(b_60806))); }), 3.0); double r_60811 = Jmax(0.02, (((4.0767416621 * l_60808) - (3.3077115913 * m3_60809)) + (0.2309699292 * s2_60810))); double g_60812 = Jmax(0.02, ((((-1.2684380046) * l_60808) + (2.6097574011 * m3_60809)) - (0.3413193965 * s2_60810))); double c2_60813 = Jmax(0.02, ((((-0.0041960863) * l_60808) - (0.7034186147 * m3_60809)) + (1.707614701 * s2_60810))); double y_60814 = (((0.2126 * r_60811) + (0.7152 * g_60812)) + (0.0722 * c2_60813));
return listed({Value(Jpow((r_60811 / y_60814), num(k_60807))), Value(Jpow((g_60812 / y_60814), num(k_60807))), Value(Jpow((c2_60813 / y_60814), num(k_60807)))});
}
// dyke 54484
Value w9740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61012 = c[0]; 
return ({ const Value t132907[] = {({ const Value t132908[] = {get(get(self, NM(4), SITE(90705)), NM(106), SITE(90706)), Value(625.0), Value((num(X_61012) / 2100.0))}; call(G.noise_225, undefined, t132908, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_223, undefined, t132907, uint32_t(3)); });
}
// wake3 59268
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value K_61372 = c[0]; Value P14_61373 = c[1]; Value a2_61374 = c[2]; Value len2_61375 = c[3]; 
return ({ const Value t133626 = P14_61373; ({ const Value t133627[] = {listed({listed({listed({a2_61374, Value(0.1)}), listed({Value((num(a2_61374) - num(len2_61375))), Value((-0.2))})}), listed({listed({Value((num(a2_61374) - (num(len2_61375) * 0.1))), Value((-0.35))}), listed({Value((num(a2_61374) - (num(len2_61375) * 0.8))), Value((-0.6))})})}), ({ const Value t133628 = K_61372; ({ const Value t133629[] = {({ const Value t133630 = K_61372; ({ const Value t133631[] = {get(get(K_61372, NM(171), SITE(91133)), NM(48), SITE(91134)), G.WHITE2_391, Value((0.5 * num(get(get(K_61372, NM(171), SITE(91135)), NM(263), SITE(91136)))))}; invoke(t133630, NM(234), SITE(91137), t133631, uint32_t(3)); }); }), Value(0.4)}; invoke(t133628, NM(233), SITE(91138), t133629, uint32_t(2)); }); }), Value(0.9)}; invoke(t133626, NM(246), SITE(91139), t133627, uint32_t(3)); }); });
}
// w 60208
Value w9893(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62038 = c.fn->held_()[0];  Value z_62040 = c[0]; 
return Value(({ double t135391 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_62040) / 90.0)), sd_62038))))); (t135391 - (10.0 * num(({ const Value t135390[] = {Value(((num(z_62040) - 90.0) / 160.0))}; call(G.clamp4_220, undefined, t135390, uint32_t(1)); })))); }));
}
// bikers 61515
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K_62682 = c[0]; Value q2_62683 = c[1]; Value T4_62684 = c[2]; 
if (truthy(({ const bool t136742 = !truthy(({ const Value t136740[] = {K_62682}; call(G.out4_1853, undefined, t136740, uint32_t(1)); })); t136742 ? Value(t136742) : ({ const Value t136741[] = {K_62682}; call(G.snowy3_1855, undefined, t136741, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_62685 = f126(K_62682, T4_62684, undefined);
{ double e_62686 = 0.0;
for (; (e_62686 < 3.0); (e_62686 = (e_62686 + 1.0))) {
{
double a2_62687 = ((-4.0) + (e_62686 * 2.1));
for (Walk t136744(listed({Value((-0.55)), Value(0.55)})); t136744.next();) { Value b_62688 = t136744.now();
(void)({ const Value t136745 = P14_62685; ({ const Value t136746[] = {add(Value(a2_62687), b_62688), Value(0.37), Value(0.36), null}; invoke(t136745, NM(231), SITE(93052), t136746, uint32_t(4)); }); });
}
(void)({ const Value t136747 = P14_62685; ({ const Value t136748[] = {listed({listed({listed({Value((a2_62687 - 0.55)), Value(0.37)}), listed({Value((a2_62687 - 0.15)), Value(0.85)}), listed({Value((a2_62687 + 0.38)), Value(0.85)}), listed({Value(a2_62687), Value(0.4)}), listed({Value((a2_62687 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_62687 + 0.55)), Value(0.37)}), listed({Value((a2_62687 + 0.36)), Value(1.02)}), listed({Value((a2_62687 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_62687), Value(0.4)}), listed({Value((a2_62687 - 0.22)), Value(1.0)})})}), ({ Value t136749 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t136749, e_62686); }), Value(1.3)}; invoke(t136747, NM(246), SITE(93053), t136748, uint32_t(3)); }); });
(void)({ const Value t136750[] = {K_62682, q2_62683, Value((a2_62687 + 0.1)), made(SHAPE(1594), {Value(1.0), Value(1.0), ({ Value t136751 = listed({TX(6533), TX(7374), TX(7355)}); element(t136751, e_62686); }), TX(72)}), Value(e_62686)}; call(G.one3_1856, undefined, t136750, uint32_t(5)); });
}
} }
(void)({ const Value t136752[] = {K_62682, q2_62683, Value(3.0), made(SHAPE(1287), {TX(625), Value((-1.0)), Value(1.0), TX(7380)}), Value(5.0)}; call(G.one3_1856, undefined, t136752, uint32_t(5)); });
return undefined;
}
// disc 61553
Value f10046(double a2_62709, Value P14_62706) { 
(void)({ const Value t136813 = P14_62706; ({ const Value t136814[] = {Value((a2_62709 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t136813, NM(82), SITE(93103), t136814, uint32_t(5)); }); });
(void)({ const Value t136815 = P14_62706; ({ const Value t136816[] = {listed({listed({listed({Value(a2_62709), Value(0.2)}), listed({Value((a2_62709 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t136815, NM(246), SITE(93104), t136816, uint32_t(3)); }); });
return undefined;
}
// Y 62052
double f10092(Value b_62854, Value y_62846, Value m3_62847) { 
return (num(y_62846) - (num(b_62854) * num(m3_62847)));
}
Value w10092(const Call& c) { (void)c; const Value y_62846 = c.fn->held_()[0]; const Value m3_62847 = c.fn->held_()[1]; return Value(f10092(c[0], y_62846, m3_62847)); }
// pinyon 62239
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63009 = c[0]; 
double lean5_63010 = ((num(({ const Value t137387[] = {s2_63009, Value(1.0)}; call(G.hash_224, undefined, t137387, uint32_t(2)); })) - 0.5) * 0.12); Value m3_63011 = listed({({ const Value t137388[] = {Value(0.0), Value(0.0), Value(lean5_63010), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1897, undefined, t137388, uint32_t(6)); })}); double n3_63012 = 11.0;
{ double i_63014 = 0.0;
for (; (i_63014 < n3_63012); (i_63014 = (i_63014 + 1.0))) {
{
Value a2_63015 = add(Value((i_63014 * 2.4)), s2_63009); double q2_63016 = std::sqrt(((i_63014 + 0.4) / n3_63012)); double x_63017 = (lean5_63010 + ((std::cos(num(a2_63015)) * 0.34) * q2_63016)); double y_63018 = (0.56 + ((std::sin(num(a2_63015)) * 0.33) * q2_63016));
(void)({ const Value t137390 = m3_63011; ({ const Value t137391[] = {({ const Value t137392[] = {Value(({ double t137393 = (num(s2_63009) * 5.0); (t137393 + i_63014); })), Value(x_63017), Value(y_63018), Value((0.15 + (0.07 * num(({ const Value t137394[] = {s2_63009, Value(i_63014), Value(3.0)}; call(G.hash_224, undefined, t137394, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1904, undefined, t137392, uint32_t(5)); })}; invoke(t137390, NM(2), SITE(93410), t137391, uint32_t(1)); }); });
}
} }
(void)({ const Value t137395 = m3_63011; ({ const Value t137396[] = {({ const Value t137397[] = {s2_63009, Value(lean5_63010), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1904, undefined, t137397, uint32_t(5)); })}; invoke(t137395, NM(2), SITE(93411), t137396, uint32_t(1)); }); });
Value g_63013 = ({ const Value t137398[] = {m3_63011}; call(G.many_1895, undefined, t137398, uint32_t(1)); });
(void)({ const Value t137400 = listed({({ const Value t137399[] = {Value(0.0), Value(0.0), Value((lean5_63010 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1897, undefined, t137399, uint32_t(6)); })}); set(g_63013, NM(618), t137400, SITE(93412)); t137400; });
return g_63013;
}
// freight 63202
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K_63360 = c[0]; Value i_63361 = c[1]; Value T4_63362 = c[2]; 
const Value t138710 = K_63360; needObject(t138710); Value c2_63363 = get(t138710, NM(128), SITE(94213)); Value css12_63364 = get(t138710, NM(233), SITE(94214)); Value L3_63365 = get(t138710, NM(171), SITE(94215)); const Value t138711 = T4_63362; needObject(t138711); Value r_63366 = get(t138711, NM(126), SITE(94216)); const Value t138712 = f63(i_63361, get(K_63360, NM(123), SITE(94217))); needObject(t138712); Value X02_63367 = get(t138712, NM(7), SITE(94218)); Value dir_63368 = get(t138712, NM(114), SITE(94219)); Value n3_63369 = get(t138712, NM(115), SITE(94220)); Value span7_63370 = get(t138712, NM(168), SITE(94221)); double engines_63371 = (2.0 + double(i32((num(({ const Value t138713[] = {Value(5.0)}; call(r_63366, undefined, t138713, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_63372 = 20.4; Value z_63373 = get(i_63361, NM(108), SITE(94222)); double m3_63374 = ({ Value t138714 = get(K_63360, NM(181), SITE(94223)); (num(t138714) / num(add(z_63373, get(K_63360, NM(285), SITE(94224))))); }); Value kind3_63375 = (less(({ const Value t138716[] = {Value(6.0)}; call(r_63366, undefined, t138716, uint32_t(1)); }), Value(0.6), 0) ? TX(4183) : (less(({ const Value t138715[] = {Value(6.0)}; call(r_63366, undefined, t138715, uint32_t(1)); }), Value(0.8), 0) ? TX(7432) : TX(7433))); double W8_63376 = (L1_63372 * m3_63374);
double first3_63377 = (std::floor(((less(dir_63368, Value(0.0), 1) ? (num(X02_63367) - num(({ Value t138720 = get(K_63360, NM(77), SITE(94225)); add(t138720, Value((({ Value t138719 = get(K_63360, NM(300), SITE(94226)); (num(t138719) - num(({ const Value t138717 = K_63360; ({ const Value t138718[] = {get(K_63360, NM(77), SITE(94227)), z_63373}; invoke(t138717, NM(296), SITE(94228), t138718, uint32_t(2)); }); }))); }) / m3_63374))); }))) : (({ Value t138724 = get(K_63360, NM(77), SITE(94229)); (num(t138724) - (({ Value t138723 = ({ const Value t138721 = K_63360; ({ const Value t138722[] = {get(K_63360, NM(77), SITE(94230)), z_63373}; invoke(t138721, NM(296), SITE(94231), t138722, uint32_t(2)); }); }); (num(t138723) - num(get(get(K_63360, NM(82), SITE(94232)), NM(7), SITE(94233)))); }) / m3_63374)); }) - num(X02_63367))) / (L1_63372 + 0.8))) - 2.0);
(void)(first3_63377 = Jmax(0.0, first3_63377));
(void)({ const double t138725 = 0.7; set(c2_63363, NM(162), Value(t138725), SITE(94234)); t138725; });
Value cont_63378 = ({ const Value t138726 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t138727[] = {Value(function(w10177, "", 1, {T4_63362}, 2))}; invoke(t138726, NM(16), SITE(94235), t138727, uint32_t(1)); }); }); Value steel_63379 = ({ const Value t138728 = T4_63362; ({ const Value t138729[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t138728, NM(240), SITE(94236), t138729, uint32_t(1)); }); });
{ double j_63381 = first3_63377;
for (; less(Value(j_63381), n3_63369, 0); (j_63381 = (j_63381 + 1.0))) {
{
double wx_63382 = (num(X02_63367) - ((num(dir_63368) * j_63381) * (L1_63372 + 0.8))); Value x_63383 = ({ const Value t138731 = K_63360; ({ const Value t138732[] = {Value(wx_63382), z_63373}; invoke(t138731, NM(296), SITE(94237), t138732, uint32_t(2)); }); });
if ((less(dir_63368, Value(0.0), 1) ? less(x_63383, Value((num(get(get(K_63360, NM(82), SITE(94238)), NM(7), SITE(94239))) - W8_63376)), 0) : less(x_63383, add(get(K_63360, NM(300), SITE(94240)), Value(W8_63376)), 1))) {
break;
}
if ((less(dir_63368, Value(0.0), 1) ? less(x_63383, add(get(K_63360, NM(300), SITE(94241)), Value(W8_63376)), 1) : less(x_63383, Value((num(get(get(K_63360, NM(82), SITE(94242)), NM(7), SITE(94243))) - W8_63376)), 0))) {
continue;
}
if (({ double t138733 = std::fabs((wx_63382 - num(get(i_63361, NM(77), SITE(94244))))); (t138733 > ((num(span7_63370) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t138735 = (1.0 - num(({ const Value t138734[] = {Value(std::fabs((wx_63382 - num(get(i_63361, NM(77), SITE(94245)))))), Value(((num(span7_63370) / 2.0) - 460.0)), Value(((num(span7_63370) / 2.0) - 60.0))}; call(G.ease_223, undefined, t138734, uint32_t(3)); }))); set(c2_63363, NM(45), Value(t138735), SITE(94246)); t138735; });
double y_63384 = (num(({ const Value t138736 = K_63360; ({ const Value t138737[] = {({ const Value t138738 = get(K_63360, NM(78), SITE(94247)); ({ const Value t138739[] = {Value(wx_63382), z_63373}; invoke(t138738, NM(53), SITE(94248), t138739, uint32_t(2)); }); }), z_63373}; invoke(t138736, NM(297), SITE(94249), t138737, uint32_t(2)); }); })) - (0.5 * m3_63374)); Value P14_63385 = ({ const Value t138740[] = {K_63360, x_63383, Value(y_63384), Value(m3_63374), get(T4_63362, NM(48), SITE(94250)), dir_63368}; call(G.pen4_1889, undefined, t138740, uint32_t(6)); }); double h4_63386 = (L1_63372 / 2.0);
if ((j_63381 < engines_63371)) {
{
(void)({ const Value t138741 = P14_63385; ({ const Value t138742[] = {Value((-h4_63386)), Value(0.5), Value(L1_63372), Value(0.9), steel_63379}; invoke(t138741, NM(82), SITE(94251), t138742, uint32_t(5)); }); });
(void)({ const Value t138743 = P14_63385; ({ const Value t138744[] = {listed({listed({Value((-h4_63386)), Value(1.4)}), listed({Value((-h4_63386)), Value(4.0)}), listed({Value((h4_63386 - 4.6)), Value(4.0)}), listed({Value((h4_63386 - 4.4)), Value(4.5)}), listed({Value((h4_63386 - 2.0)), Value(4.5)}), listed({Value((h4_63386 - 1.6)), Value(3.0)}), listed({Value((h4_63386 - 0.2)), Value(2.7)}), listed({Value((h4_63386 - 0.2)), Value(1.4)})}), ({ const Value t138745 = T4_63362; ({ const Value t138746[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t138745, NM(240), SITE(94252), t138746, uint32_t(1)); }); })}; invoke(t138743, NM(245), SITE(94253), t138744, uint32_t(2)); }); });
(void)({ const Value t138747 = P14_63385; ({ const Value t138748[] = {Value((-h4_63386)), Value(1.4), Value((L1_63372 - 0.2)), Value(0.7), ({ const Value t138749 = T4_63362; ({ const Value t138750[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t138749, NM(240), SITE(94254), t138750, uint32_t(1)); }); }), Value(false)}; invoke(t138747, NM(82), SITE(94255), t138748, uint32_t(6)); }); });
(void)({ const Value t138751 = P14_63385; ({ const Value t138752[] = {Value((h4_63386 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t138753[] = {G.BLACK8_1884, Value(0.7)}; call(css12_63364, undefined, t138753, uint32_t(2)); }), Value(false)}; invoke(t138751, NM(82), SITE(94256), t138752, uint32_t(6)); }); });
if ((m3_63374 > 1.0)) {
(void)({ const Value t138754 = P14_63385; ({ const Value t138755[] = {listed({listed({listed({Value(((-h4_63386) + 1.0)), Value(3.5)}), listed({Value((h4_63386 - 5.4)), Value(3.5)})})}), ({ const Value t138756[] = {G.BLACK8_1884, Value(0.3)}; call(css12_63364, undefined, t138756, uint32_t(2)); }), Value(0.7)}; invoke(t138754, NM(246), SITE(94257), t138755, uint32_t(3)); }); });
}
if (!truthy(j_63381)) {
{
(void)({ const Value t138758 = ({ const Value t138757[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_63365, NM(203), SITE(94258))))))}; call(css12_63364, undefined, t138757, uint32_t(2)); }); set(c2_63363, NM(25), t138758, SITE(94259)); t138758; });
(void)({ const Value t138759 = c2_63363; ({ const Value t138760[] = {Value((num(({ const Value t138761 = P14_63385; ({ const Value t138762[] = {Value((h4_63386 - 0.9))}; invoke(t138761, NM(83), SITE(94260), t138762, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138763 = P14_63385; ({ const Value t138764[] = {Value(3.2)}; invoke(t138763, NM(241), SITE(94261), t138764, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138759, NM(44), SITE(94262), t138760, uint32_t(4)); }); });
if (less(get(L3_63365, NM(203), SITE(94263)), Value(0.01), 1)) {
(void)({ const Value t138765[] = {K_63360, ({ const Value t138766 = P14_63385; ({ const Value t138767[] = {Value(h4_63386)}; invoke(t138766, NM(83), SITE(94264), t138767, uint32_t(1)); }); }), ({ const Value t138768 = P14_63385; ({ const Value t138769[] = {Value(3.0)}; invoke(t138768, NM(241), SITE(94265), t138769, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_63365, NM(203), SITE(94266)))))}; call(G.glow_1890, undefined, t138765, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_63375, TX(4183)) || (Jmod(j_63381, 9.0) < 3.0))) {
{
(void)({ const Value t138770 = P14_63385; ({ const Value t138771[] = {Value((-h4_63386)), Value(0.5), Value(L1_63372), Value(0.5), steel_63379, Value(false)}; invoke(t138770, NM(82), SITE(94267), t138771, uint32_t(6)); }); });
Value a2_63387 = ({ const Value t138772[] = {Value((10.0 + j_63381))}; call(r_63366, undefined, t138772, uint32_t(1)); }); bool one8_63388 = less(a2_63387, Value(0.16), 0);
(void)({ const Value t138773 = P14_63385; ({ const Value t138774[] = {Value(((-h4_63386) + 0.7)), Value(0.8), Value((L1_63372 - 1.4)), Value(2.6), element(cont_63378, double(i32((num(({ const Value t138775[] = {Value((20.0 + j_63381))}; call(r_63366, undefined, t138775, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138773, NM(82), SITE(94268), t138774, uint32_t(5)); }); });
if (!one8_63388) {
(void)({ const Value t138776 = P14_63385; ({ const Value t138777[] = {Value((((-h4_63386) + 0.7) + (less(a2_63387, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_63372 - 1.4) - (less(a2_63387, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_63378, double(i32((num(({ const Value t138778[] = {Value((60.0 + j_63381))}; call(r_63366, undefined, t138778, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138776, NM(82), SITE(94269), t138777, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_63375, TX(7432))) {
{
(void)({ const Value t138779 = P14_63385; ({ const Value t138780[] = {Value((-h4_63386)), Value(0.5), Value(L1_63372), Value(0.5), steel_63379, Value(false)}; invoke(t138779, NM(82), SITE(94270), t138780, uint32_t(6)); }); });
(void)({ const Value t138781 = P14_63385; ({ const Value t138782[] = {listed({listed({Value(((-h4_63386) + 1.0)), Value(1.4)}), listed({Value(((-h4_63386) + 1.0)), Value(3.6)}), listed({Value(((-h4_63386) + 2.0)), Value(4.1)}), listed({Value((h4_63386 - 2.0)), Value(4.1)}), listed({Value((h4_63386 - 1.0)), Value(3.6)}), listed({Value((h4_63386 - 1.0)), Value(1.4)}), listed({Value((h4_63386 - 2.0)), Value(1.0)}), listed({Value(((-h4_63386) + 2.0)), Value(1.0)})}), element(cont_63378, (truthy(Jmod(j_63381, 5.0)) ? 6.0 : 4.0))}; invoke(t138781, NM(245), SITE(94271), t138782, uint32_t(2)); }); });
(void)({ const Value t138783 = P14_63385; ({ const Value t138784[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_63379, Value(false)}; invoke(t138783, NM(82), SITE(94272), t138784, uint32_t(6)); }); });
}
} else {
(void)({ const Value t138785 = P14_63385; ({ const Value t138786[] = {listed({listed({Value(((-h4_63386) + 0.4)), Value(4.3)}), listed({Value((h4_63386 - 0.4)), Value(4.3)}), listed({Value((h4_63386 - 0.4)), Value(2.0)}), listed({Value((h4_63386 - 3.0)), Value(0.8)}), listed({Value(((-h4_63386) + 3.0)), Value(0.8)}), listed({Value(((-h4_63386) + 0.4)), Value(2.0)})}), element(cont_63378, (truthy(Jmod(j_63381, 4.0)) ? 4.0 : 5.0))}; invoke(t138785, NM(245), SITE(94273), t138786, uint32_t(2)); }); });
}
}
}
(void)({ const Value t138787 = steel_63379; set(c2_63363, NM(25), t138787, SITE(94274)); t138787; });
(void)({ const Value t138788 = c2_63363; ({ const Value t138789[] = {Value((num(({ const Value t138790 = P14_63385; ({ const Value t138791[] = {Value(0.0)}; invoke(t138790, NM(83), SITE(94275), t138791, uint32_t(1)); }); })) - (0.42 * W8_63376))), Value((y_63384 - (0.5 * m3_63374))), Value((0.14 * W8_63376)), Value((0.7 * m3_63374))}; invoke(t138788, NM(44), SITE(94276), t138789, uint32_t(4)); }); });
(void)({ const Value t138792 = c2_63363; ({ const Value t138793[] = {add(({ const Value t138794 = P14_63385; ({ const Value t138795[] = {Value(0.0)}; invoke(t138794, NM(83), SITE(94277), t138795, uint32_t(1)); }); }), Value((0.28 * W8_63376))), Value((y_63384 - (0.5 * m3_63374))), Value((0.14 * W8_63376)), Value((0.7 * m3_63374))}; invoke(t138792, NM(44), SITE(94278), t138793, uint32_t(4)); }); });
}
} }
(void)({ const double t138796 = 1.0; set(c2_63363, NM(45), Value(t138796), SITE(94279)); t138796; });
return undefined;
}
// reservoir 63824
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63737 = c[0]; Value X_63738 = c[1]; 
return Value(({ double t139768 = (520.0 + (300.0 * num(({ const Value t139766[] = {sd_63737, Value(1426.0), Value((num(X_63738) / 2600.0))}; call(G.noise_225, undefined, t139766, uint32_t(3)); })))); (t139768 + (60.0 * num(({ const Value t139767[] = {sd_63737, Value(1427.0), Value((num(X_63738) / 500.0))}; call(G.noise_225, undefined, t139767, uint32_t(3)); })))); }));
}
// function 64707
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     const Value t140158 = listOf(c[0]); Value k_64033 = element(t140158, 0.0); Value f3_64034 = element(t140158, 1.0); 
return listed({k_64033, (truthy(({ const Value t140161 = G.FLOAT2_1996; ({ const Value t140162[] = {k_64033}; invoke(t140161, NM(277), SITE(95149), t140162, uint32_t(1)); }); })) ? f3_64034 : ({ const Value t140159 = global(NM(50), SITE(95147)); ({ const Value t140160[] = {Value(function(w10317, "", 3, {f3_64034}, 2)), made(SHAPE(841), {f3_64034})}; invoke(t140159, NM(427), SITE(95148), t140160, uint32_t(2)); }); }))});
}
// species 65108
Value w10342(const Call& c) { (void)c;     Value r_64075 = c[0]; 
return (less(r_64075, Value(0.5), 0) ? listed({TX(7710), Value(2.0), Value(4.6)}) : (less(r_64075, Value(0.74), 0) ? listed({TX(7531), Value(0.8), Value(1.8)}) : (less(r_64075, Value(0.88), 0) ? listed({TX(7532), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.4)}))));
}
// species 65574
Value w10362(const Call& c) { (void)c;     Value r_64138 = c[0]; Value d_64139 = c[1]; Value H6_64140 = c[2]; 
return (less(H6_64140, Value(1990.0), 0) ? listed({TX(1829), Value(0.5), Value(1.4)}) : (less(r_64138, Value(0.34), 0) ? listed({TX(7736), Value(11.0), Value(24.0)}) : (less(r_64138, Value(0.62), 0) ? listed({TX(7710), Value(3.0), Value(6.4)}) : (less(r_64138, Value(0.8), 0) ? listed({TX(109), Value(2.4), Value(5.4)}) : (less(r_64138, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))))));
}
// parade 67646
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value K_65453 = c[0]; Value q2_65454 = c[1]; Value T4_65455 = c[2]; 
if (less(get(get(K_65453, NM(120), SITE(97319)), NM(103), SITE(97320)), Value(0.3), 1)) {
return undefined;
}
Value g_65456 = ({ const Value t143700[] = {K_65453, Value(60.0), Value(0.9), Value((num(({ const Value t143701 = T4_65455; ({ const Value t143702[] = {Value(1.0)}; invoke(t143701, NM(126), SITE(97321), t143702, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143700, uint32_t(4)); }); Value P14_65457 = f126(K_65453, T4_65455, undefined);
{ double e_65459 = 0.0;
for (; (e_65459 < 8.0); (e_65459 = (e_65459 + 1.0))) {
{
double X2_65460 = ({ Value t143705 = get(g_65456, NM(7), SITE(97322)); (num(t143705) - (({ Value t143704 = get(g_65456, NM(114), SITE(97323)); (num(t143704) * e_65459); }) * 1.7)); });
(void)({ const Value t143706 = K_65453; ({ const Value t143707[] = {add(get(q2_65454, NM(77), SITE(97324)), Value(X2_65460)), get(q2_65454, NM(108), SITE(97325)), ({ Obj* t143708 = object(7); copyInto(t143708, ({ const Value t143709 = K_65453; ({ const Value t143710[] = {({ Value t143711 = get(q2_65454, NM(110), SITE(97326)); add(t143711, Value(e_65459)); })}; invoke(t143709, NM(353), SITE(97327), t143710, uint32_t(1)); }); })); t143708->put(NM(114), get(g_65456, NM(114), SITE(97328))); t143708->put(NM(111), Value(({ double t143712 = (num(get(K_65453, NM(123), SITE(97329))) * 5.0); (t143712 + (double(i32(e_65459) & i32(1.0)) * 0.2)); }))); t143708->put(NM(130), ({ Value t143713 = listed({TX(7807), TX(7808)}); element(t143713, double(i32(e_65459) & i32(1.0))); })); t143708->put(NM(131), TX(2097)); t143708->put(NM(143), Value(1.0)); t143708->put(NM(144), TX(7809)); Value{t143708}; })}; invoke(t143706, NM(125), SITE(97330), t143707, uint32_t(3)); }); });
if ((Jmod(e_65459, 3.0) == 0.0)) {
{
(void)({ const Value t143714 = P14_65457; ({ const Value t143715[] = {listed({listed({listed({Value((X2_65460 + 0.3)), Value(0.9)}), listed({Value((X2_65460 + 0.3)), Value(3.2)})})}), get(P14_65457, NM(239), SITE(97331)), Value(1.0)}; invoke(t143714, NM(246), SITE(97332), t143715, uint32_t(3)); }); });
(void)({ const Value t143716 = P14_65457; ({ const Value t143717[] = {listed({listed({Value((X2_65460 + 0.3)), Value(3.2)}), listed({Value((X2_65460 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t143718 = (num(get(K_65453, NM(123), SITE(97333))) * 4.0); (t143718 + e_65459); })))))}), listed({Value((X2_65460 + 1.5)), Value(2.3)}), listed({Value((X2_65460 + 0.3)), Value(2.4)})}), ({ Value t143719 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t143719, double(i32((e_65459 / 3.0)) | i32(0.0))); })}; invoke(t143716, NM(245), SITE(97334), t143717, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_65459, 3.0) == 1.0)) {
(void)({ const Value t143720 = P14_65457; ({ const Value t143721[] = {Value(({ double t143722 = (X2_65460 + (0.1 * num(get(g_65456, NM(114), SITE(97335))))); (t143722 - (0.3 * double(less(get(g_65456, NM(114), SITE(97336)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t143720, NM(82), SITE(97337), t143721, uint32_t(5)); }); });
}
}
}
} }
Value X_65458 = ({ Value t143723 = get(g_65456, NM(7), SITE(97338)); add(t143723, Value((num(get(g_65456, NM(114), SITE(97339))) * 3.4))); });
{
double w_65461 = std::sin((num(get(K_65453, NM(123), SITE(97340))) * 3.0)); double a2_65462 = (0.3 * w_65461);
(void)({ const Value t143724 = P14_65457; ({ const Value t143725[] = {listed({listed({Value((num(X_65458) - 0.12)), Value(1.75)}), listed({Value(((num(X_65458) - 0.12) - a2_65462)), Value(0.0)}), listed({Value((num(add(X_65458, Value(0.02))) - a2_65462)), Value(0.0)}), listed({add(X_65458, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t143724, NM(245), SITE(97341), t143725, uint32_t(2)); }); });
(void)({ const Value t143726 = P14_65457; ({ const Value t143727[] = {listed({listed({Value((num(X_65458) - 0.1)), Value(1.75)}), listed({Value(((num(X_65458) - 0.02) + a2_65462)), Value(0.0)}), listed({add(add(X_65458, Value(0.12)), Value(a2_65462)), Value(0.0)}), listed({add(X_65458, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t143726, NM(245), SITE(97342), t143727, uint32_t(2)); }); });
(void)({ const Value t143728[] = {K_65453, get(q2_65454, NM(108), SITE(97343)), ({ const Value t143729 = P14_65457; ({ const Value t143730[] = {X_65458}; invoke(t143729, NM(83), SITE(97344), t143730, uint32_t(1)); }); }), ({ const Value t143731 = P14_65457; ({ const Value t143732[] = {Value(1.02)}; invoke(t143731, NM(241), SITE(97345), t143732, uint32_t(1)); }); }), add(get(q2_65454, NM(110), SITE(97346)), Value(21.0)), made(SHAPE(1670), {({ const Value t143733 = get(g_65456, NM(114), SITE(97347)); truthy(t143733) ? t143733 : Value(1.0); }), TX(959), TX(7810), TX(7811), made(SHAPE(1671), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_65453, NM(123), SITE(97348))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2066, undefined, t143728, uint32_t(6)); });
(void)({ const Value t143734 = P14_65457; ({ const Value t143735[] = {Value((num(X_65458) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143734, NM(82), SITE(97349), t143735, uint32_t(5)); }); });
(void)({ const Value t143736 = P14_65457; ({ const Value t143737[] = {Value((num(X_65458) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143736, NM(82), SITE(97350), t143737, uint32_t(5)); }); });
}
return undefined;
}
// yardsale 67717
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_65499 = c[0]; Value q2_65500 = c[1]; Value T4_65501 = c[2]; 
Value P14_65502 = f126(K_65499, T4_65501, undefined);
(void)({ const Value t143819[] = {P14_65502, Value((-3.4)), Value(2.4)}; call(G.table5_2073, undefined, t143819, uint32_t(3)); });
(void)({ const Value t143820[] = {P14_65502, Value(0.2), Value(2.4)}; call(G.table5_2073, undefined, t143820, uint32_t(3)); });
{ double e_65503 = 0.0;
for (; (e_65503 < 9.0); (e_65503 = (e_65503 + 1.0))) {
(void)({ const Value t143822 = P14_65502; ({ const Value t143823[] = {Value(({ double t143824 = ((-3.3) + (Jmod(e_65503, 5.0) * 0.46)); (t143824 + ((e_65503 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t143825[] = {Value(e_65503), get(q2_65500, NM(110), SITE(97398))}; call(G.hash_224, undefined, t143825, uint32_t(2)); }))))), ({ Value t143826 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t143826, Jmod(e_65503, 5.0)); }), Value(false)}; invoke(t143822, NM(82), SITE(97399), t143823, uint32_t(6)); }); });
} }
(void)({ const Value t143827 = P14_65502; ({ const Value t143828[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_65502, NM(239), SITE(97400)), Value(1.0)}; invoke(t143827, NM(246), SITE(97401), t143828, uint32_t(3)); }); });
{ double e_65504 = 0.0;
for (; (e_65504 < 5.0); (e_65504 = (e_65504 + 1.0))) {
(void)({ const Value t143830 = P14_65502; ({ const Value t143831[] = {Value((3.6 + (e_65504 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t143832 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t143832, e_65504); }), Value(false)}; invoke(t143830, NM(82), SITE(97402), t143831, uint32_t(6)); }); });
} }
(void)({ const Value t143833[] = {P14_65502, TX(7813), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2071, undefined, t143833, uint32_t(7)); });
if (truthy(({ const Value t143834[] = {K_65499}; call(G.out5_2062, undefined, t143834, uint32_t(1)); }))) {
{ double e_65505 = 0.0;
for (; (e_65505 < 4.0); (e_65505 = (e_65505 + 1.0))) {
(void)({ const Value t143836[] = {K_65499, q2_65500, ({ Value t143837 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t143837, e_65505); }), made(SHAPE(1602), {Value((truthy(double(i32(e_65505) & i32(1.0))) ? (-1.0) : 1.0)), ((e_65505 == 1.0) ? TX(625) : TX(61)), ((e_65505 == 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_65505)}; call(G.one4_2065, undefined, t143836, uint32_t(5)); });
} }
}
return undefined;
}
// balewagon 68196
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value K_65790 = c[0]; Value q2_65791 = c[1]; Value T4_65792 = c[2]; 
Value g_65793 = ({ const Value t144557[] = {K_65790, Value(120.0), Value(2.4), Value((num(({ const Value t144558 = T4_65792; ({ const Value t144559[] = {Value(1.0)}; invoke(t144558, NM(126), SITE(97835), t144559, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144557, uint32_t(4)); }); Value d_65794 = ({ const Value t144560 = get(g_65793, NM(114), SITE(97836)); truthy(t144560) ? t144560 : Value(1.0); }); Value X_65795 = ({ Value t144561 = get(q2_65791, NM(77), SITE(97837)); add(t144561, get(g_65793, NM(7), SITE(97838))); }); const Value t144564 = listOf(({ const Value t144562 = T4_65792; ({ const Value t144563[] = {Value((num(X_65795) - (6.6 * num(d_65794))))}; invoke(t144562, NM(53), SITE(97839), t144563, uint32_t(1)); }); })); Value x_65796 = element(t144564, 0.0); Value y_65797 = element(t144564, 1.0); Value P14_65798 = ({ Value t144566 = ({ Obj* t144565 = object(3); copyInto(t144565, T4_65792); t144565->put(NM(7), x_65796); t144565->put(NM(8), y_65797); Value{t144565}; }); f126(K_65790, t144566, made(SHAPE(183), {d_65794})); });
(void)({ const Value t144567 = K_65790; ({ const Value t144568[] = {made(SHAPE(394), {TX(1798), X_65795, d_65794, Value(2.4), Value(5.0), TX(1802), get(g_65793, NM(7), SITE(97840))}), get(q2_65791, NM(108), SITE(97841)), Value(function(w10646, "", 1, {K_65790, q2_65791}, 2))}; invoke(t144567, NM(1473), SITE(97842), t144568, uint32_t(3)); }); });
(void)({ const Value t144569 = P14_65798; ({ const Value t144570[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t144569, NM(82), SITE(97843), t144570, uint32_t(5)); }); });
(void)({ const Value t144571 = P14_65798; ({ const Value t144572[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_65798, NM(239), SITE(97844)), Value(1.4)}; invoke(t144571, NM(246), SITE(97845), t144572, uint32_t(3)); }); });
for (Walk t144573(listed({Value((-2.2)), Value(1.8)})); t144573.next();) { Value a2_65800 = t144573.now();
(void)({ const Value t144574 = P14_65798; ({ const Value t144575[] = {a2_65800, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t144574, NM(231), SITE(97846), t144575, uint32_t(4)); }); });
}
{ double r_65801 = 0.0;
for (; (r_65801 < 3.0); (r_65801 = (r_65801 + 1.0))) {
{ double e_65802 = 0.0;
for (; (e_65802 < 5.0); (e_65802 = (e_65802 + 1.0))) {
(void)({ const Value t144578 = P14_65798; ({ const Value t144579[] = {Value(((-3.2) + (e_65802 * 1.28))), Value((1.0 + (r_65801 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t144580 = r_65801; (t144580 + e_65802); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t144578, NM(82), SITE(97847), t144579, uint32_t(5)); }); });
} }
} }
return undefined;
}
// balestack 68280
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65855 = c[0]; Value q2_65856 = c[1]; Value T4_65857 = c[2]; 
Value P14_65858 = f126(K_65855, T4_65857, undefined); double n3_65859 = 5.0;
(void)({ const Value t144710 = T4_65857; ({ const Value t144711[] = {get(T4_65857, NM(7), SITE(97926)), get(T4_65857, NM(8), SITE(97927)), Value(4.0)}; invoke(t144710, NM(315), SITE(97928), t144711, uint32_t(3)); }); });
{ double r_65860 = 0.0;
for (; (r_65860 < 3.0); (r_65860 = (r_65860 + 1.0))) {
{ double e_65861 = 0.0;
for (; ({ double t144714 = e_65861; (t144714 < (n3_65859 - r_65860)); }); (e_65861 = (e_65861 + 1.0))) {
(void)({ const Value t144715 = P14_65858; ({ const Value t144716[] = {Value(({ double t144717 = ((-4.0) + (e_65861 * 1.62)); (t144717 + (r_65860 * 0.8)); })), Value((r_65860 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t144718 = r_65860; (t144718 + e_65861); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t144715, NM(82), SITE(97929), t144716, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t144719[] = {K_65855}; call(G.snowy6_2063, undefined, t144719, uint32_t(1)); }))) {
(void)({ const Value t144720 = P14_65858; ({ const Value t144721[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t144722 = get(K_65855, NM(171), SITE(97930)); ({ const Value t144723[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t144722, NM(267), SITE(97931), t144723, uint32_t(1)); }); }), Value(false)}; invoke(t144720, NM(245), SITE(97932), t144721, uint32_t(3)); }); });
}
return undefined;
}
// function 70434
Value w10885(const Call& c) { (void)c;   const Value c2_66964 = c.fn->held_()[0];  const Value t146986 = listOf(c[0]); Value x_66973 = element(t146986, 0.0); Value y_66974 = element(t146986, 1.0); Value j_66975 = c[1]; 
return ({ const Value t146987 = c2_66964; const Value t146988 = element(t146987, (truthy(j_66975) ? TX(102) : TX(103))); ({ const Value t146989[] = {x_66973, y_66974}; call(t146988, t146987, t146989, uint32_t(2)); }); });
}
// function 70668
Value w10918(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67145 = c.fn->held_()[0]; Box* e_67148 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67151 = c[0]; 
return ({ const Value t147613[] = {({ const Value t147616 = ({ Value t147615 = G.CLOTH3_2160; element(t147615, Jmod(num(({ Value t147614 = get(q2_67145, NM(110), SITE(99591)); add(t147614, e_67148->v); })), 8.0)); }); ({ const Value t147617[] = {n3_67151, add(n3_67151, Value(2.0))}; invoke(t147616, NM(211), SITE(99592), t147617, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(99590)), undefined, t147613, uint32_t(2)); });
}
// function 71008
Value w10959(const Call& c) { (void)c;   const Value T4_67368 = c.fn->held_()[0]; const Value K_67366 = c.fn->held_()[1]; const Value i_67367 = c.fn->held_()[2];   
return f10957(listed({listed({TX(7944), Value((-20.0)), Value(1.0)}), listed({TX(7944), Value((-15.0)), Value(1.0)}), listed({TX(1041), Value(20.0), Value((-1.0))}), listed({TX(1097), Value(32.0), Value((-1.0))})}), T4_67368, K_67366, i_67367);
}
// function 71234
Value w10985(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2187 + 0.95));
}
// pots 72481
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68018 = c[0]; 
const Value t150288 = S37_68018; needObject(t150288); Value P14_68019 = get(t150288, NM(630), SITE(101376)); Value mat5_68020 = get(t150288, NM(240), SITE(101377)); Value r_68021 = get(t150288, NM(126), SITE(101378));
{ double e_68027 = 0.0;
for (; (e_68027 < 5.0); (e_68027 = (e_68027 + 1.0))) {
(void)({ double t150292 = ((-1.9) + (e_68027 * 0.84)); f11100(t150292, 0.0, 0.78, ({ Value t150291 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t150291, Jmod(num(({ double t150290 = e_68027; add(Value(t150290), get(S37_68018, NM(110), SITE(101379))); })), 3.0)); }), P14_68019, mat5_68020); });
} }
{ double e_68028 = 0.0;
for (; (e_68028 < 3.0); (e_68028 = (e_68028 + 1.0))) {
(void)({ double t150295 = ((-1.3) + (e_68028 * 0.92)); f11100(t150295, 0.7, 0.62, ({ Value t150294 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t150294, e_68028); }), P14_68019, mat5_68020); });
} }
(void)({ const Value t150296 = S37_68018; ({ const Value t150297[] = {Value(function(w11101, "", 0, {P14_68019, mat5_68020}, 2))}; invoke(t150296, NM(1032), SITE(101380), t150297, uint32_t(1)); }); });
(void)({ const Value t150298[] = {S37_68018, Value(1.3)}; call(G.seller_2215, undefined, t150298, uint32_t(2)); });
(void)({ const Value t150299[] = {S37_68018, listed({Value((-2.7))})}; call(G.buyers_2216, undefined, t150299, uint32_t(2)); });
if (less(({ const Value t150300[] = {Value(4.0)}; call(r_68021, undefined, t150300, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t150301[] = {S37_68018, Value(0.8), ({ const Value t150302 = S37_68018; ({ const Value t150303[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150302, NM(917), SITE(101381), t150303, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150301, uint32_t(3)); });
}
return undefined;
}
// kilns 73963
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K_68581 = c[0]; Value i_68582 = c[1]; Value T4_68583 = c[2]; 
const Value t151585 = T4_68583; needObject(t151585); Value r_68584 = get(t151585, NM(126), SITE(102124)); Value P14_68585 = ({ const Value t151586[] = {K_68581, get(T4_68583, NM(83), SITE(102125)), add(get(T4_68583, NM(8), SITE(102126)), Value(1.0)), get(T4_68583, NM(235), SITE(102127)), get(T4_68583, NM(48), SITE(102128))}; call(G.pen5_2238, undefined, t151586, uint32_t(5)); }); const Value t151587 = K_68581; needObject(t151587); Value c2_68586 = get(t151587, NM(128), SITE(102129)); Value time_68587 = get(t151587, NM(123), SITE(102130)); double n3_68588 = (3.0 + double(i32((num(({ const Value t151588[] = {Value(1.0)}; call(r_68584, undefined, t151588, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151589 = 0.9; set(c2_68586, NM(162), Value(t151589), SITE(102131)); t151589; });
(void)({ const Value t151590 = P14_68585; ({ const Value t151591[] = {Value((((-n3_68588) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t151592 = T4_68583; ({ const Value t151593[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t151592, NM(240), SITE(102132), t151593, uint32_t(1)); }); })}; invoke(t151590, NM(82), SITE(102133), t151591, uint32_t(5)); }); });
(void)({ const Value t151594 = P14_68585; ({ const Value t151595[] = {listed({listed({Value((((-n3_68588) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_68588) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_68588) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t151596 = T4_68583; ({ const Value t151597[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t151596, NM(240), SITE(102134), t151597, uint32_t(1)); }); })}; invoke(t151594, NM(245), SITE(102135), t151595, uint32_t(2)); }); });
{ double j_68589 = 0.0;
for (; (j_68589 < n3_68588); (j_68589 = (j_68589 + 1.0))) {
{
double a2_68590 = (((j_68589 - (n3_68588 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t151599 = P14_68585; ({ const Value t151600[] = {listed({listed({Value((a2_68590 - 4.0)), Value(0.0)}), listed({Value((a2_68590 - 4.6)), Value(6.0), Value((a2_68590 - 1.0)), Value(10.6)}), listed({Value((a2_68590 - 0.9)), Value(12.0)}), listed({Value((a2_68590 + 0.9)), Value(12.0)}), listed({Value((a2_68590 + 1.0)), Value(10.6)}), listed({Value((a2_68590 + 4.6)), Value(6.0), Value((a2_68590 + 4.0)), Value(0.0)})}), ({ const Value t151601 = T4_68583; ({ const Value t151602[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t151601, NM(240), SITE(102136), t151602, uint32_t(1)); }); })}; invoke(t151599, NM(481), SITE(102137), t151600, uint32_t(2)); }); });
(void)({ const Value t151603 = P14_68585; ({ const Value t151604[] = {listed({listed({Value((a2_68590 - 1.0)), Value(0.0)}), listed({Value((a2_68590 - 1.0)), Value(2.2), Value(a2_68590), Value(2.3)}), listed({Value((a2_68590 + 1.0)), Value(2.2), Value((a2_68590 + 1.0)), Value(0.0)})}), ({ const Value t151605 = K_68581; ({ const Value t151606[] = {({ const Value t151607 = K_68581; ({ const Value t151608[] = {({ const Value t151609 = get(K_68581, NM(171), SITE(102138)); ({ const Value t151610[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t151609, NM(267), SITE(102139), t151610, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_68589, 2.0)) ? (0.9 * num(get(get(K_68581, NM(171), SITE(102140)), NM(203), SITE(102141)))) : 0.0))}; invoke(t151607, NM(234), SITE(102142), t151608, uint32_t(3)); }); })}; invoke(t151605, NM(233), SITE(102143), t151606, uint32_t(1)); }); })}; invoke(t151603, NM(481), SITE(102144), t151604, uint32_t(2)); }); });
if (less(get(T4_68583, NM(235), SITE(102145)), Value(1.6), 1)) {
(void)({ const Value t151611 = P14_68585; ({ const Value t151612[] = {({ const Value t151613 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t151614[] = {Value(function(w11210, "", 1, {Value(a2_68590)}, 2))}; invoke(t151613, NM(16), SITE(102146), t151614, uint32_t(1)); }); }), ({ const Value t151615 = K_68581; ({ const Value t151616[] = {G.BLACK11_2230, Value(0.22)}; invoke(t151615, NM(233), SITE(102147), t151616, uint32_t(2)); }); }), Value(0.7)}; invoke(t151611, NM(246), SITE(102148), t151612, uint32_t(3)); }); });
}
if ((Jmod(j_68589, 2.0) == 0.0)) {
{ double e_68592 = 0.0;
for (; (e_68592 < 6.0); (e_68592 = (e_68592 + 1.0))) {
{
Value u_68593 = ({ double t151618 = e_68592; f58(time_68587, 0.06, t151618, Value(6.0), Value((j_68589 * 0.2))); });
(void)({ Value t151626 = ({ const Value t151619 = P14_68585; ({ const Value t151620[] = {Value((a2_68590 + (num(u_68593) * 14.0)))}; invoke(t151619, NM(83), SITE(102149), t151620, uint32_t(1)); }); }); Value t151627 = ({ const Value t151621 = P14_68585; ({ const Value t151622[] = {Value((12.5 + (num(u_68593) * 13.0)))}; invoke(t151621, NM(241), SITE(102150), t151622, uint32_t(1)); }); }); double t151628 = ({ double t151623 = (0.7 + (num(u_68593) * 3.0)); (t151623 * num(get(T4_68583, NM(235), SITE(102151)))); }); Value t151629 = ({ const Value t151624 = K_68581; ({ const Value t151625[] = {get(get(K_68581, NM(171), SITE(102152)), NM(274), SITE(102153)), get(get(K_68581, NM(171), SITE(102154)), NM(48), SITE(102155)), Value(0.25)}; invoke(t151624, NM(234), SITE(102156), t151625, uint32_t(3)); }); }); double t151630 = (0.4 * (1.0 - num(u_68593))); f66(c2_68586, t151626, t151627, t151628, t151629, Value(t151630), Value(e_68592)); });
}
} }
}
if (truthy(({ const bool t151631 = less(get(get(K_68581, NM(171), SITE(102157)), NM(203), SITE(102158)), Value(0.01), 1); !t151631 ? Value(t151631) : Value(Jmod(j_68589, 2.0)); }))) {
(void)({ const Value t151632[] = {K_68581, ({ const Value t151633 = P14_68585; ({ const Value t151634[] = {Value(a2_68590)}; invoke(t151633, NM(83), SITE(102159), t151634, uint32_t(1)); }); }), ({ const Value t151635 = P14_68585; ({ const Value t151636[] = {Value(1.0)}; invoke(t151635, NM(241), SITE(102160), t151636, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68583, NM(235), SITE(102161))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_68581, NM(171), SITE(102162)), NM(203), SITE(102163)))))}; call(G.glow2_2239, undefined, t151632, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 76578
Value w11372(const Call& c) { (void)c;     Value e_69924 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_69924) * 0.64))), Value((num(e_69924) * 0.48))}), listed({Value((-19.6)), Value((num(e_69924) * 0.48))})});
}
// noviceride 77069
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70278 = c[0]; Value q2_70279 = c[1]; Value T4_70280 = c[2]; 
double dir_70281 = (less(({ const Value t156710 = T4_70280; ({ const Value t156711[] = {Value(1.0)}; invoke(t156710, NM(126), SITE(105406), t156711, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70282 = (Jmod((Jmod(({ double t156714 = (num(get(K_70278, NM(123), SITE(105407))) * 0.7); (t156714 + (num(({ const Value t156712 = T4_70280; ({ const Value t156713[] = {Value(2.0)}; invoke(t156712, NM(126), SITE(105408), t156713, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_70283 = get(T4_70280, NM(161), SITE(105409)); Value a2_70284 = get(get(K_70278, NM(128), SITE(105410)), NM(45), SITE(105411));
(void)({ Value t156717 = get(K_70278, NM(128), SITE(105412)); ({ const double t156716 = (num(a2_70284) * num(({ const Value t156715[] = {Value(std::fabs(u_70282)), Value(35.0), Value(30.0)}; call(G.ease_223, undefined, t156715, uint32_t(3)); }))); set(t156717, NM(45), Value(t156716), SITE(105413)); t156716; }); });
{ double j_70285 = 0.0;
for (; (j_70285 < 3.0); (j_70285 = (j_70285 + 1.0))) {
{
Value X_70286 = ({ Value t156719 = get(q2_70279, NM(77), SITE(105414)); add(t156719, Value((dir_70281 * (u_70282 - (j_70285 * 4.0))))); }); const Value t156721 = listOf(({ const Value t156720[] = {K_70278, X_70286, get(q2_70279, NM(108), SITE(105415))}; call(G.foot4_2280, undefined, t156720, uint32_t(3)); })); Value x_70287 = element(t156721, 0.0); Value y_70288 = element(t156721, 1.0); Value m3_70289 = element(t156721, 2.0); Value P14_70290 = ({ const Value t156722[] = {K_70278, x_70287, y_70288, m3_70289, get(T4_70280, NM(239), SITE(105416)), Value(dir_70281)}; call(G.pen5_2238, undefined, t156722, uint32_t(6)); });
(void)({ const Value t156723 = K_70278; ({ const Value t156724[] = {TX(977), X_70286, get(q2_70279, NM(108), SITE(105417)), made(SHAPE(1785), {Value(dir_70281), Value(((u_70282 * 1.5) + j_70285)), ({ Value t156725 = listed({TX(1033), TX(7434), TX(8093)}); element(t156725, j_70285); }), ({ Value t156726 = get(K_70278, NM(123), SITE(105418)); add(t156726, Value(j_70285)); }), Value(0.84)})}; invoke(t156723, NM(944), SITE(105419), t156724, uint32_t(4)); }); });
(void)({ const Value t156727 = P14_70290; ({ const Value t156728[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t156729[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_70283, undefined, t156729, uint32_t(1)); })}; invoke(t156727, NM(481), SITE(105420), t156728, uint32_t(2)); }); });
(void)({ const Value t156730 = P14_70290; ({ const Value t156731[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t156732[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70283, undefined, t156732, uint32_t(1)); })}; invoke(t156730, NM(245), SITE(105421), t156731, uint32_t(2)); }); });
(void)({ const Value t156733 = P14_70290; ({ const Value t156734[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t156735[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_70283, undefined, t156735, uint32_t(1)); })}; invoke(t156733, NM(231), SITE(105422), t156734, uint32_t(4)); }); });
(void)({ const Value t156736 = P14_70290; ({ const Value t156737[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t156738[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70283, undefined, t156738, uint32_t(1)); })}; invoke(t156736, NM(245), SITE(105423), t156737, uint32_t(2)); }); });
(void)({ const Value t156739 = K_70278; ({ const Value t156740[] = {Value((num(X_70286) - (dir_70281 * 0.9))), Value((num(get(q2_70279, NM(108), SITE(105424))) - 0.3)), ({ Obj* t156741 = object(3); copyInto(t156741, ({ const Value t156742 = K_70278; ({ const Value t156743[] = {({ Value t156744 = get(q2_70279, NM(110), SITE(105425)); add(t156744, Value(j_70285)); })}; invoke(t156742, NM(353), SITE(105426), t156743, uint32_t(1)); }); })); t156741->put(NM(111), Value(((u_70282 * 4.2) + j_70285))); t156741->put(NM(114), Value(dir_70281)); Value{t156741}; })}; invoke(t156739, NM(125), SITE(105427), t156740, uint32_t(3)); }); });
(void)({ const Value t156745 = P14_70290; ({ const Value t156746[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_70280, NM(239), SITE(105428)), Value(1.2)}; invoke(t156745, NM(246), SITE(105429), t156746, uint32_t(3)); }); });
(void)({ const Value t156747 = P14_70290; ({ const Value t156748[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t156749[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_70283, undefined, t156749, uint32_t(1)); })}; invoke(t156747, NM(481), SITE(105430), t156748, uint32_t(2)); }); });
}
} }
{ double j_70291 = 0.0;
for (; (j_70291 < 3.0); (j_70291 = (j_70291 + 1.0))) {
{
(void)({ const Value t156751 = K_70278; ({ const Value t156752[] = {({ Value t156753 = get(q2_70279, NM(77), SITE(105431)); add(t156753, Value((dir_70281 * ((u_70282 + 3.4) + (j_70291 * 1.2))))); }), get(q2_70279, NM(108), SITE(105432)), ({ Obj* t156754 = object(3); copyInto(t156754, ({ const Value t156755 = K_70278; ({ const Value t156756[] = {({ Value t156757 = add(get(q2_70279, NM(110), SITE(105433)), Value(5.0)); add(t156757, Value(j_70291)); })}; invoke(t156755, NM(353), SITE(105434), t156756, uint32_t(1)); }); })); t156754->put(NM(111), Value(((u_70282 * 4.2) + j_70291))); t156754->put(NM(114), Value(dir_70281)); Value{t156754}; })}; invoke(t156751, NM(125), SITE(105435), t156752, uint32_t(3)); }); });
const Value t156760 = listOf(({ const Value t156758[] = {K_70278, ({ Value t156759 = get(q2_70279, NM(77), SITE(105436)); add(t156759, Value((dir_70281 * ((u_70282 + 3.4) + (j_70291 * 1.2))))); }), get(q2_70279, NM(108), SITE(105437))}; call(G.foot4_2280, undefined, t156758, uint32_t(3)); })); Value x_70292 = element(t156760, 0.0); Value y_70293 = element(t156760, 1.0); Value m3_70294 = element(t156760, 2.0); Value P14_70295 = ({ const Value t156761[] = {K_70278, x_70292, y_70293, m3_70294, get(T4_70280, NM(239), SITE(105438)), Value(dir_70281)}; call(G.pen5_2238, undefined, t156761, uint32_t(6)); });
if ((j_70291 < 2.0)) {
(void)({ const Value t156762 = P14_70295; ({ const Value t156763[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t156764[] = {(truthy(j_70291) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_70283, undefined, t156764, uint32_t(1)); })}; invoke(t156762, NM(231), SITE(105439), t156763, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t156765 = a2_70284; set(get(K_70278, NM(128), SITE(105440)), NM(45), t156765, SITE(105441)); t156765; });
return undefined;
}
// function 77888
Value w11462(const Call& c) { (void)c;     Value __70616 = c[0]; Value e_70617 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_70617) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_70617) * 8.0))), Value(2.6)})});
}
// coralruins 78197
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_70838 = c[0]; Value i_70839 = c[1]; Value T4_70840 = c[2]; 
const Value t158257 = T4_70840; needObject(t158257); Value r_70841 = get(t158257, NM(126), SITE(106279)); Value P14_70842 = ({ const Value t158258[] = {K_70838, T4_70840, ({ const Value t158259[] = {T4_70840}; call(G.flip_2350, undefined, t158259, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158258, uint32_t(4)); }); Value st4_70843 = ({ const Value t158260 = T4_70840; ({ const Value t158261[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t158260, NM(240), SITE(106280), t158261, uint32_t(1)); }); }); Value dk_70844 = ({ const Value t158262 = K_70838; ({ const Value t158263[] = {({ const Value t158264 = K_70838; ({ const Value t158265[] = {G.BLACK13_2344, get(get(K_70838, NM(171), SITE(106281)), NM(78), SITE(106282)), Value(0.5)}; invoke(t158264, NM(234), SITE(106283), t158265, uint32_t(3)); }); }), Value(0.8)}; invoke(t158262, NM(233), SITE(106284), t158263, uint32_t(2)); }); });
(void)({ const Value t158266 = P14_70842; ({ const Value t158267[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_70843}; invoke(t158266, NM(245), SITE(106285), t158267, uint32_t(2)); }); });
for (Walk t158268(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t158268.next();) { const Value t158269 = listOf(t158268.now()); Value a2_70845 = element(t158269, 0.0); Value w_70846 = element(t158269, 1.0); Value h4_70847 = element(t158269, 2.0);
(void)({ const Value t158270 = P14_70842; ({ const Value t158271[] = {listed({listed({Value((num(a2_70845) - num(w_70846))), Value(0.0)}), listed({Value((num(a2_70845) - num(w_70846))), Value((num(h4_70847) - num(w_70846)))}), listed({Value((num(a2_70845) - (num(w_70846) * 0.7))), Value((num(h4_70847) - (num(w_70846) * 0.3)))}), listed({a2_70845, h4_70847}), listed({add(a2_70845, Value((num(w_70846) * 0.7))), Value((num(h4_70847) - (num(w_70846) * 0.3)))}), listed({add(a2_70845, w_70846), Value((num(h4_70847) - num(w_70846)))}), listed({add(a2_70845, w_70846), Value(0.0)})}), dk_70844}; invoke(t158270, NM(245), SITE(106286), t158271, uint32_t(2)); }); });
}
(void)({ const Value t158272 = P14_70842; ({ const Value t158273[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_70843}; invoke(t158272, NM(82), SITE(106287), t158273, uint32_t(5)); }); });
{ double e_70848 = 0.0;
for (; (e_70848 < 3.0); (e_70848 = (e_70848 + 1.0))) {
(void)({ const Value t158275 = P14_70842; ({ const Value t158276[] = {Value(20.7), Value((5.0 + (e_70848 * 0.8))), Value(0.2), ({ const Value t158277 = T4_70840; ({ const Value t158278[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t158277, NM(240), SITE(106288), t158278, uint32_t(1)); }); })}; invoke(t158275, NM(231), SITE(106289), t158276, uint32_t(4)); }); });
} }
(void)({ const Value t158279 = P14_70842; ({ const Value t158280[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_70843}; invoke(t158279, NM(245), SITE(106290), t158280, uint32_t(2)); }); });
for (Walk t158281(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t158281.next();) { const Value t158282 = listOf(t158281.now()); Value a2_70849 = element(t158282, 0.0); Value b_70850 = element(t158282, 1.0); Value w_70851 = element(t158282, 2.0);
(void)({ const Value t158283 = P14_70842; ({ const Value t158284[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_70849, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_70849, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_70849, b_70850})})}), ({ const Value t158285 = T4_70840; ({ const Value t158286[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t158285, NM(240), SITE(106291), t158286, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_70851) * num(get(P14_70842, NM(235), SITE(106292))))))}; invoke(t158283, NM(246), SITE(106293), t158284, uint32_t(3)); }); });
}
(void)({ double t158290 = ({ Value t158287 = get(i_70839, NM(77), SITE(106294)); (num(t158287) - (num(get(P14_70842, NM(114), SITE(106295))) * 11.0)); }); Value t158291 = add(get(i_70839, NM(108), SITE(106296)), Value(0.4)); double t158292 = double(i32(num(get(i_70839, NM(106), SITE(106297)))) & i32(7.0)); Value t158293 = get(T4_70840, NM(240), SITE(106298)); Value t158294 = ({ 0.0; undefined; }); f2606(K_70838, TX(7979), Value(t158290), t158291, Value(12.0), Value(t158292), t158293, t158294, ({ const Value t158288 = P14_70842; ({ const Value t158289[] = {Value(3.4)}; invoke(t158288, NM(241), SITE(106299), t158289, uint32_t(1)); }); })); });
{ double e_70852 = 0.0;
for (; (e_70852 < 6.0); (e_70852 = (e_70852 + 1.0))) {
(void)({ const Value t158296 = P14_70842; ({ const Value t158297[] = {({ const Value t158298[] = {({ Value t158299 = get(i_70839, NM(106), SITE(106300)); add(t158299, Value(e_70852)); }), Value(((-18.0) + (e_70852 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t158298, uint32_t(7)); }), ({ const Value t158300 = T4_70840; ({ const Value t158301[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t158300, NM(240), SITE(106301), t158301, uint32_t(1)); }); }), Value(false)}; invoke(t158296, NM(245), SITE(106302), t158297, uint32_t(3)); }); });
} }
(void)({ r_70841; undefined; });
return undefined;
}
// berghouse 78312
Value w11504(const Call& c) { Globals& G = *now_; (void)c;     Value K_70927 = c[0]; Value i_70928 = c[1]; Value T4_70929 = c[2]; 
Value P14_70930 = ({ const Value t158550[] = {K_70927, T4_70929, ({ const Value t158551[] = {T4_70929}; call(G.flip_2350, undefined, t158551, uint32_t(1)); })}; call(G.P02_2347, undefined, t158550, uint32_t(3)); }); const Value t158552 = T4_70929; needObject(t158552); Value r_70931 = get(t158552, NM(126), SITE(106443)); Value st4_70932 = ({ const Value t158553 = T4_70929; ({ const Value t158554[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t158553, NM(240), SITE(106444), t158554, uint32_t(1)); }); }); Value roof4_70933 = ({ const Value t158555 = T4_70929; ({ const Value t158556[] = {({ Value t158558 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t158558, double(i32((num(({ const Value t158557[] = {Value(2.0)}; call(r_70931, undefined, t158557, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158555, NM(240), SITE(106445), t158556, uint32_t(1)); }); });
(void)({ const Value t158559 = P14_70930; ({ const Value t158560[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_70932}; invoke(t158559, NM(82), SITE(106446), t158560, uint32_t(5)); }); });
(void)({ const Value t158561 = P14_70930; ({ const Value t158562[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_70933}; invoke(t158561, NM(245), SITE(106447), t158562, uint32_t(2)); }); });
for (Walk t158563(listed({Value((-7.5)), Value(7.5)})); t158563.next();) { Value a2_70934 = t158563.now();
{
(void)({ const Value t158564 = P14_70930; ({ const Value t158565[] = {listed({listed({Value((num(a2_70934) - 3.0)), Value(0.0)}), listed({Value((num(a2_70934) - 3.0)), Value(3.6)}), listed({a2_70934, Value(6.6)}), listed({add(a2_70934, Value(3.0)), Value(3.6)}), listed({add(a2_70934, Value(3.0)), Value(0.0)})}), st4_70932}; invoke(t158564, NM(245), SITE(106448), t158565, uint32_t(2)); }); });
(void)({ const Value t158566 = P14_70930; ({ const Value t158567[] = {listed({listed({listed({Value((num(a2_70934) - 3.5)), Value(3.2)}), listed({a2_70934, Value(6.9)}), listed({add(a2_70934, Value(3.5)), Value(3.2)})})}), roof4_70933, Value(Jmax(1.4, (0.4 * num(get(T4_70929, NM(235), SITE(106449))))))}; invoke(t158566, NM(246), SITE(106450), t158567, uint32_t(3)); }); });
(void)({ const Value t158568 = P14_70930; ({ const Value t158569[] = {Value((num(a2_70934) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t158570[] = {K_70927, ({ const Value t158571[] = {add(a2_70934, Value(20.0))}; call(r_70931, undefined, t158571, uint32_t(1)); })}; call(G.pane3_2237, undefined, t158570, uint32_t(2)); })}; invoke(t158568, NM(82), SITE(106451), t158569, uint32_t(5)); }); });
}
}
(void)({ const Value t158572 = P14_70930; ({ const Value t158573[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_70933}; invoke(t158572, NM(245), SITE(106452), t158573, uint32_t(2)); }); });
(void)({ const Value t158574 = P14_70930; ({ const Value t158575[] = {({ const Value t158576 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t158577[] = {Value(function(w11505, "", 1, {}, 2))}; invoke(t158576, NM(16), SITE(106453), t158577, uint32_t(1)); }); }), ({ const Value t158578 = T4_70929; ({ const Value t158579[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t158578, NM(240), SITE(106454), t158579, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70929, NM(235), SITE(106455))))))}; invoke(t158574, NM(246), SITE(106456), t158575, uint32_t(3)); }); });
(void)({ const Value t158580 = P14_70930; ({ const Value t158581[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t158582 = T4_70929; ({ const Value t158583[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t158582, NM(240), SITE(106457), t158583, uint32_t(1)); }); })}; invoke(t158580, NM(82), SITE(106458), t158581, uint32_t(5)); }); });
(void)({ const Value t158584 = P14_70930; ({ const Value t158585[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t158586[] = {K_70927, ({ const Value t158587[] = {Value(5.0)}; call(r_70931, undefined, t158587, uint32_t(1)); })}; call(G.pane3_2237, undefined, t158586, uint32_t(2)); })}; invoke(t158584, NM(82), SITE(106459), t158585, uint32_t(5)); }); });
(void)({ const Value t158588 = P14_70930; ({ const Value t158589[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_70932}; invoke(t158588, NM(82), SITE(106460), t158589, uint32_t(5)); }); });
(void)({ const Value t158590[] = {K_70927, P14_70930, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2154, undefined, t158590, uint32_t(6)); });
for (Walk t158591(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t158591.next();) { Value a2_70936 = t158591.now();
(void)({ Value t158594 = ({ Value t158592 = get(i_70928, NM(77), SITE(106461)); add(t158592, Value((num(get(P14_70930, NM(114), SITE(106462))) * num(a2_70936)))); }); Value t158595 = add(get(i_70928, NM(108), SITE(106463)), Value(1.0)); double t158596 = (12.0 + (3.0 * num(({ const Value t158593[] = {add(a2_70936, Value(60.0))}; call(r_70931, undefined, t158593, uint32_t(1)); })))); double t158597 = double(i32(num(a2_70936)) & i32(7.0)); f2606(K_70927, TX(7990), t158594, t158595, Value(t158596), Value(t158597), get(T4_70929, NM(240), SITE(106464)), undefined, undefined); });
}
if (less(get(get(K_70927, NM(171), SITE(106465)), NM(203), SITE(106466)), Value(0.01), 1)) {
(void)({ const Value t158598[] = {K_70927, P14_70930, listed({listed({Value(0.0), Value(2.7)})}), G.WARM14_2343, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158598, uint32_t(6)); });
}
return undefined;
}
// function 80256
Value w11654(const Call& c) { (void)c;   const double w_71469 = num(c.fn->held_()[0]);  Value __71477 = c[0]; Value f3_71478 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_71478) * 3.1) + 9.3))}), listed({Value(w_71469), Value(((num(f3_71478) * 3.1) + 9.3))})});
}
// steep 80453
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value X_71626 = c[0]; Value z_71627 = c[1]; Value base10_71628 = c[2]; Value k_71629 = c[3]; Value sd_71630 = c[4]; 
Value n3_71631 = ({ const Value t160157[] = {sd_71630, k_71629, X_71626, Value(((num(z_71627) * 0.42) + 230.0)), Value(((num(z_71627) * 0.15) + 70.0)), Value(((num(z_71627) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160157, uint32_t(6)); }); double off3_71632 = Jmax(0.0, (num(z_71627) - 38.0)); double s2_71633 = std::tanh(((num(({ const Value t160158[] = {sd_71630, Value(610.0), Value((num(X_71626) / 3000.0))}; call(G.noise_225, undefined, t160158, uint32_t(3)); })) * 1.9) + 0.35)); Value r_71634 = ({ const Value t160159[] = {sd_71630, add(k_71629, Value(100.0)), X_71626, Value(((num(z_71627) * 0.3) + 700.0))}; call(G.ridge5_2447, undefined, t160159, uint32_t(4)); });
if (less(z_71627, Value(60.0), 0)) {
return add(base10_71628, Value(((off3_71632 * 0.1) * s2_71633)));
}
Value near13_71635 = ({ Value t160161 = add(base10_71628, Value(((s2_71633 > 0.0) ? (((Jmin(off3_71632, 1300.0) * 0.28) * s2_71633) * (0.75 + (0.6 * num(n3_71631)))) : ((Jmax(((-off3_71632) * 0.34), (-170.0)) * (-s2_71633)) + ((Jmax(0.0, (off3_71632 - 700.0)) * 0.2) * num(({ const Value t160160[] = {Value((-s2_71633)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t160160, uint32_t(3)); }))))))); add(t160161, Value(((off3_71632 * 0.03) * num(n3_71631)))); });
return ({ const Value t160162[] = {near13_71635, ({ Value t160165 = ({ Value t160164 = ({ Value t160163 = add(base10_71628, Value(260.0)); add(t160163, Value((less(z_71627, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t160164, Value(((700.0 * num(r_71634)) * num(r_71634)))); }); add(t160165, Value((260.0 * num(n3_71631)))); }), ({ const Value t160166[] = {Value(std::log(num(z_71627))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_223, undefined, t160166, uint32_t(3)); })}; call(G.mix3_221, undefined, t160162, uint32_t(3)); });
}
// species 80598
Value w11703(const Call& c) { (void)c;     Value r_71677 = c[0]; 
return (less(r_71677, Value(0.44), 0) ? listed({TX(7509), Value(8.0), Value(15.0)}) : (less(r_71677, Value(0.56), 0) ? listed({TX(8144), Value(7.0), Value(12.0)}) : (less(r_71677, Value(0.8), 0) ? listed({TX(1036), Value(2.6), Value(4.8)}) : listed({TX(8146), Value(7.0), Value(13.0)}))));
}
// w 81973
Value f11780(double y_71976, double H6_71971) { Globals& G = *now_; 
return ({ const Value t160863[] = {Value(3.4), Value(2.1), Value((y_71976 / H6_71971))}; call(G.mix3_221, undefined, t160863, uint32_t(3)); });
}
// reeflight 82229
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_72178 = c[0]; Value i_72179 = c[1]; Value T4_72180 = c[2]; 
Value P14_72181 = ({ const Value t161383[] = {K_72178, i_72179, T4_72180}; call(G.float_2478, undefined, t161383, uint32_t(3)); }); Value q2_72182 = ({ const Value t161384 = T4_72180; ({ const Value t161385[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t161384, NM(240), SITE(108065), t161385, uint32_t(1)); }); }); const Value t161386 = K_72178; needObject(t161386); Value L3_72183 = get(t161386, NM(171), SITE(108066)); Value time_72184 = get(t161386, NM(123), SITE(108067));
(void)({ const Value t161387 = P14_72181; ({ const Value t161388[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_72182, Value(1.1)}; invoke(t161387, NM(246), SITE(108068), t161388, uint32_t(3)); }); });
(void)({ const Value t161389 = P14_72181; ({ const Value t161390[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t161391 = T4_72180; ({ const Value t161392[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t161391, NM(240), SITE(108069), t161392, uint32_t(1)); }); })}; invoke(t161389, NM(82), SITE(108070), t161390, uint32_t(5)); }); });
(void)({ const Value t161393 = P14_72181; ({ const Value t161394[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t161395 = K_72178; ({ const Value t161396[] = {({ const Value t161397 = K_72178; ({ const Value t161398[] = {({ const Value t161399 = L3_72183; ({ const Value t161400[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t161399, NM(267), SITE(108071), t161400, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_72183, NM(203), SITE(108072)))))}; invoke(t161397, NM(234), SITE(108073), t161398, uint32_t(3)); }); })}; invoke(t161395, NM(233), SITE(108074), t161396, uint32_t(1)); }); })}; invoke(t161393, NM(82), SITE(108075), t161394, uint32_t(5)); }); });
(void)({ const Value t161401 = P14_72181; ({ const Value t161402[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_72182}; invoke(t161401, NM(245), SITE(108076), t161402, uint32_t(2)); }); });
double a2_72185 = Jpow(Jmax(0.0, std::sin(num(({ double t161403 = (num(time_72184) * 0.9); add(Value(t161403), get(i_72179, NM(106), SITE(108077))); })))), 10.0);
(void)({ const Value t161404[] = {K_72178, ({ const Value t161405 = P14_72181; ({ const Value t161406[] = {Value(0.0)}; invoke(t161405, NM(83), SITE(108078), t161406, uint32_t(1)); }); }), ({ const Value t161407 = P14_72181; ({ const Value t161408[] = {Value(30.0)}; invoke(t161407, NM(241), SITE(108079), t161408, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_72185))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_72185)) * num(get(L3_72183, NM(203), SITE(108080)))))}; call(G.glow2_2239, undefined, t161404, uint32_t(6)); });
return undefined;
}
// megayacht 84393
Value w11957(const Call& c) { Globals& G = *now_; (void)c;     Value K_73213 = c[0]; Value i_73214 = c[1]; Value T4_73215 = c[2]; 
Value P14_73216 = ({ const Value t164493[] = {K_73213, i_73214, T4_73215}; call(G.float_2478, undefined, t164493, uint32_t(3)); }); const Value t164494 = T4_73215; needObject(t164494); Value mat5_73217 = get(t164494, NM(240), SITE(110005)); Value r_73218 = get(t164494, NM(126), SITE(110006)); Value q2_73219 = ({ const Value t164495[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73217, undefined, t164495, uint32_t(1)); }); Value g_73220 = ({ const Value t164496 = K_73213; ({ const Value t164497[] = {({ const Value t164498 = K_73213; ({ const Value t164499[] = {({ const Value t164500 = get(K_73213, NM(171), SITE(110007)); ({ const Value t164501[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t164500, NM(267), SITE(110008), t164501, uint32_t(1)); }); }), G.WARM16_2533, Value((0.8 * num(({ const Value t164502 = get(K_73213, NM(171), SITE(110009)); ({ const Value t164503[] = {Value(0.4), Value(0.5)}; invoke(t164502, NM(269), SITE(110010), t164503, uint32_t(2)); }); }))))}; invoke(t164498, NM(234), SITE(110011), t164499, uint32_t(3)); }); })}; invoke(t164496, NM(233), SITE(110012), t164497, uint32_t(1)); }); }); Value hull6_73221 = ((Jmod(num(get(i_73214, NM(106), SITE(110013))), 3.0) == 1.0) ? ({ const Value t164504[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_73217, undefined, t164504, uint32_t(1)); }) : q2_73219); double k_73222 = (less(({ const Value t164505[] = {Value(1.0)}; call(r_73218, undefined, t164505, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q2_73223 = ({ const Value t164506[] = {K_73213, ({ const Value t164507 = P14_73216; ({ const Value t164508[] = {Value(0.0)}; invoke(t164507, NM(83), SITE(110014), t164508, uint32_t(1)); }); }), ({ const Value t164509 = P14_73216; ({ const Value t164510[] = {Value(0.0)}; invoke(t164509, NM(241), SITE(110015), t164510, uint32_t(1)); }); }), Value((num(get(P14_73216, NM(235), SITE(110016))) * k_73222)), get(P14_73216, NM(239), SITE(110017)), Value((less(({ const Value t164511[] = {Value(2.0)}; call(r_73218, undefined, t164511, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t164506, uint32_t(6)); });
if (less(get(get(K_73213, NM(171), SITE(110018)), NM(203), SITE(110019)), Value(0.02), 1)) {
(void)({ const Value t164512[] = {K_73213, ({ const Value t164513 = Q2_73223; ({ const Value t164514[] = {Value(0.0)}; invoke(t164513, NM(83), SITE(110020), t164514, uint32_t(1)); }); }), ({ const Value t164515 = Q2_73223; ({ const Value t164516[] = {Value(0.0)}; invoke(t164515, NM(241), SITE(110021), t164516, uint32_t(1)); }); }), Value((26.0 * num(get(Q2_73223, NM(235), SITE(110022))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_73213, NM(171), SITE(110023)), NM(203), SITE(110024)))))}; call(G.glow2_2239, undefined, t164512, uint32_t(6)); });
}
(void)({ const Value t164517 = Q2_73223; ({ const Value t164518[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_73221}; invoke(t164517, NM(481), SITE(110025), t164518, uint32_t(2)); }); });
(void)({ const Value t164519 = Q2_73223; ({ const Value t164520[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_73219}; invoke(t164519, NM(82), SITE(110026), t164520, uint32_t(5)); }); });
(void)({ const Value t164521 = Q2_73223; ({ const Value t164522[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_73219}; invoke(t164521, NM(245), SITE(110027), t164522, uint32_t(2)); }); });
(void)({ const Value t164523 = Q2_73223; ({ const Value t164524[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_73219}; invoke(t164523, NM(245), SITE(110028), t164524, uint32_t(2)); }); });
(void)({ const Value t164525 = Q2_73223; ({ const Value t164526[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_73219}; invoke(t164525, NM(245), SITE(110029), t164526, uint32_t(2)); }); });
for (Walk t164527(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t164527.next();) { const Value t164528 = listOf(t164527.now()); Value a2_73224 = element(t164528, 0.0); Value b_73225 = element(t164528, 1.0); Value w_73226 = element(t164528, 2.0);
(void)({ const Value t164529 = Q2_73223; ({ const Value t164530[] = {listed({listed({a2_73224, b_73225}), listed({a2_73224, add(b_73225, Value(1.2))}), listed({Value((num(add(a2_73224, w_73226)) - 1.0)), add(b_73225, Value(1.2))}), listed({add(add(a2_73224, w_73226), Value(1.0)), b_73225})}), g_73220, Value(false)}; invoke(t164529, NM(245), SITE(110030), t164530, uint32_t(3)); }); });
}
(void)({ const Value t164531 = Q2_73223; ({ const Value t164532[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_73219}; invoke(t164531, NM(245), SITE(110031), t164532, uint32_t(2)); }); });
(void)({ const Value t164533 = Q2_73223; ({ const Value t164534[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t164535[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_73217, undefined, t164535, uint32_t(1)); }), Value(1.2)}; invoke(t164533, NM(246), SITE(110032), t164534, uint32_t(3)); }); });
(void)({ const Value t164536 = Q2_73223; ({ const Value t164537[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_73219}; invoke(t164536, NM(231), SITE(110033), t164537, uint32_t(4)); }); });
(void)({ const Value t164538 = Q2_73223; ({ const Value t164539[] = {({ Arr* t164540 = array(3); t164540->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t164540, ({ const Value t164541[] = {Q2_73223, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2580, undefined, t164541, uint32_t(6)); })); t164540->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t164540}; }), ({ const Value t164542[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_73217, undefined, t164542, uint32_t(1)); }), Value(0.9)}; invoke(t164538, NM(246), SITE(110034), t164539, uint32_t(3)); }); });
{ double e_73227 = 0.0;
for (; (e_73227 < 3.0); (e_73227 = (e_73227 + 1.0))) {
(void)({ const Value t164544[] = {K_73213, Q2_73223, Value(((-28.0) + (e_73227 * 2.4))), Value(4.7), ({ const Value t164545[] = {({ Value t164547 = G.SHADE_2472; element(t164547, Jmod(num(({ double t164546 = e_73227; add(Value(t164546), get(i_73214, NM(106), SITE(110035))); })), 6.0)); })}; call(mat5_73217, undefined, t164545, uint32_t(1)); }), ({ const Value t164548[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73217, undefined, t164548, uint32_t(1)); }), Value(double(i32(e_73227) & i32(1.0)))}; call(G.body_2550, undefined, t164544, uint32_t(7)); });
} }
(void)({ const Value t164549[] = {K_73213, Q2_73223, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM16_2533}; call(G.lampRow_2289, undefined, t164549, uint32_t(4)); });
return undefined;
}
// function 85047
Value w12018(const Call& c) { (void)c;   const double x12_73676 = num(c.fn->held_()[0]);  Value x_73684 = c[0]; 
return Value(((std::fabs(num(x_73684)) > 190.0) && less(x_73684, Value(x12_73676), 2)));
}
// dryport 85071
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_73702 = c[0]; Value i_73703 = c[1]; Value T4_73704 = c[2]; 
Value P14_73705 = ({ const Value t166075[] = {K_73702, i_73703, T4_73704}; call(G.float_2478, undefined, t166075, uint32_t(3)); }); const Value t166076 = T4_73704; needObject(t166076); Value mat5_73706 = get(t166076, NM(240), SITE(110865)); Value m3_73707 = get(t166076, NM(235), SITE(110866)); Value con_73708 = ({ const Value t166077[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_73706, undefined, t166077, uint32_t(1)); });
(void)({ const Value t166078 = P14_73705; ({ const Value t166079[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t166080[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_73706, undefined, t166080, uint32_t(1)); })}; invoke(t166078, NM(82), SITE(110867), t166079, uint32_t(5)); }); });
for (Walk t166081(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t166081.next();) { const Value t166082 = listOf(t166081.now()); Value x_73711 = element(t166082, 0.0); Value w_73712 = element(t166082, 1.0);
{
(void)({ const Value t166083 = P14_73705; ({ const Value t166084[] = {listed({listed({Value((num(x_73711) - num(w_73712))), Value(3.2)}), listed({Value(((num(x_73711) - num(w_73712)) + 1.0)), Value(24.0), x_73711, Value(25.0)}), listed({Value((num(add(x_73711, w_73712)) - 1.0)), Value(24.0), add(x_73711, w_73712), Value(3.2)})}), con_73708}; invoke(t166083, NM(481), SITE(110868), t166084, uint32_t(2)); }); });
(void)({ const Value t166085 = P14_73705; ({ const Value t166086[] = {listed({listed({add(x_73711, Value((num(w_73712) * 0.3))), Value(3.2)}), listed({add(x_73711, Value((num(w_73712) * 0.55))), Value(23.0), x_73711, Value(25.0)}), listed({Value((num(add(x_73711, w_73712)) - 1.0)), Value(24.0), add(x_73711, w_73712), Value(3.2)})}), ({ const Value t166087[] = {K_73702, Value(0.1)}; call(G.dark2_2542, undefined, t166087, uint32_t(2)); }), Value(false)}; invoke(t166085, NM(481), SITE(110869), t166086, uint32_t(3)); }); });
(void)({ const Value t166088 = P14_73705; ({ const Value t166089[] = {Value((num(x_73711) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_73708}; invoke(t166088, NM(82), SITE(110870), t166089, uint32_t(5)); }); });
}
}
Value st4_73709 = ({ const Value t166090[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_73706, undefined, t166090, uint32_t(1)); });
(void)({ const Value t166091 = P14_73705; ({ const Value t166092[] = {({ Arr* t166093 = array(6); t166093->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t166093->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t166093->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t166093, ({ const Value t166094 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t166095[] = {Value(function(w12026, "", 1, {}, 2))}; invoke(t166094, NM(16), SITE(110871), t166095, uint32_t(1)); }); })); t166093->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t166093->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t166093}; }), st4_73709, Value(Jmax(1.4, (1.8 * num(m3_73707))))}; invoke(t166091, NM(246), SITE(110872), t166092, uint32_t(3)); }); });
Value S37_73710 = ({ const Value t166096[] = {K_73702, ({ const Value t166097 = K_73702; ({ const Value t166098[] = {add(get(i_73703, NM(77), SITE(110873)), Value(118.0)), Value((num(get(i_73703, NM(108), SITE(110874))) - 16.0))}; invoke(t166097, NM(296), SITE(110875), t166098, uint32_t(2)); }); }), ({ const Value t166099 = K_73702; ({ const Value t166100[] = {Value(0.0), Value((num(get(i_73703, NM(108), SITE(110876))) - 16.0))}; invoke(t166099, NM(297), SITE(110877), t166100, uint32_t(2)); }); }), Value(({ Value t166102 = get(K_73702, NM(181), SITE(110878)); (num(t166102) / num(({ double t166101 = (num(get(i_73703, NM(108), SITE(110879))) - 16.0); add(Value(t166101), get(K_73702, NM(285), SITE(110880))); }))); })), get(P14_73705, NM(239), SITE(110881))}; call(G.pen5_2238, undefined, t166096, uint32_t(5)); });
(void)({ const Value t166103 = S37_73710; ({ const Value t166104[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t166105[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_73706, undefined, t166105, uint32_t(1)); })}; invoke(t166103, NM(481), SITE(110882), t166104, uint32_t(2)); }); });
(void)({ const Value t166106 = S37_73710; ({ const Value t166107[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t166108[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_73706, undefined, t166108, uint32_t(1)); })}; invoke(t166106, NM(82), SITE(110883), t166107, uint32_t(5)); }); });
{ double e_73714 = 0.0;
for (; (e_73714 < 4.0); (e_73714 = (e_73714 + 1.0))) {
(void)({ const Value t166110 = S37_73710; ({ const Value t166111[] = {Value(((-40.0) + (e_73714 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t166112[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_73706, undefined, t166112, uint32_t(1)); })}; invoke(t166110, NM(82), SITE(110884), t166111, uint32_t(5)); }); });
} }
(void)({ const Value t166113[] = {K_73702, P14_73705, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t166113, uint32_t(6)); });
if (truthy(({ const Value t166114[] = {K_73702}; call(G.day13_2545, undefined, t166114, uint32_t(1)); }))) {
{ double e_73715 = 0.0;
for (; (e_73715 < 3.0); (e_73715 = (e_73715 + 1.0))) {
(void)({ Value t166122 = get(K_73702, NM(128), SITE(110885)); Value t166123 = ({ const Value t166116 = P14_73705; ({ const Value t166117[] = {Value((112.0 + (e_73715 * 2.0)))}; invoke(t166116, NM(83), SITE(110886), t166117, uint32_t(1)); }); }); Value t166124 = ({ const Value t166118 = P14_73705; ({ const Value t166119[] = {Value((17.0 - (e_73715 * 4.0)))}; invoke(t166118, NM(241), SITE(110887), t166119, uint32_t(1)); }); }); double t166125 = ((3.0 + e_73715) * num(m3_73707)); Value t166126 = ({ const Value t166120 = K_73702; ({ const Value t166121[] = {get(get(K_73702, NM(171), SITE(110888)), NM(274), SITE(110889)), G.WHITE16_2532, Value((0.5 * num(get(get(K_73702, NM(171), SITE(110890)), NM(263), SITE(110891)))))}; invoke(t166120, NM(234), SITE(110892), t166121, uint32_t(3)); }); }); f66(t166122, t166123, t166124, t166125, t166126, Value(0.22), Value(e_73715)); });
} }
}
return undefined;
}
// harvesters 85224
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_73813 = c[0]; Value i_73814 = c[1]; Value T4_73815 = c[2]; 
Value P14_73816 = ({ const Value t166463[] = {K_73813, T4_73815}; call(G.P04_2540, undefined, t166463, uint32_t(2)); }); const Value t166464 = T4_73815; needObject(t166464); Value mat5_73817 = get(t166464, NM(240), SITE(111048)); Value r_73818 = get(t166464, NM(126), SITE(111049));
(void)({ const Value t166465 = P14_73816; ({ const Value t166466[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t166467[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_73817, undefined, t166467, uint32_t(1)); })}; invoke(t166465, NM(82), SITE(111050), t166466, uint32_t(5)); }); });
(void)({ const Value t166468 = P14_73816; ({ const Value t166469[] = {listed({({ const Value t166470 = global(NM(154), SITE(111051)); ({ const Value t166471[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w12035, "", 2, {}, 2))}; invoke(t166470, NM(100), SITE(111052), t166471, uint32_t(2)); }); })}), ({ const Value t166472[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_73817, undefined, t166472, uint32_t(1)); }), Value(1.4)}; invoke(t166468, NM(246), SITE(111053), t166469, uint32_t(3)); }); });
(void)({ const Value t166473 = P14_73816; ({ const Value t166474[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t166475[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_73817, undefined, t166475, uint32_t(1)); }), Value(false)}; invoke(t166473, NM(245), SITE(111054), t166474, uint32_t(3)); }); });
double u_73819 = (8.0 + (5.0 * std::sin((num(get(K_73813, NM(123), SITE(111055))) * 0.05))));
(void)({ const Value t166476 = P14_73816; ({ const Value t166477[] = {Value((u_73819 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t166478[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73817, undefined, t166478, uint32_t(1)); })}; invoke(t166476, NM(82), SITE(111056), t166477, uint32_t(5)); }); });
(void)({ const Value t166479 = P14_73816; ({ const Value t166480[] = {Value((u_73819 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t166481[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73817, undefined, t166481, uint32_t(1)); })}; invoke(t166479, NM(82), SITE(111057), t166480, uint32_t(5)); }); });
(void)({ const Value t166482 = P14_73816; ({ const Value t166483[] = {Value((u_73819 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t166484[] = {K_73813, Value(0.3)}; call(G.glass_2548, undefined, t166484, uint32_t(2)); })}; invoke(t166482, NM(82), SITE(111058), t166483, uint32_t(5)); }); });
(void)({ const Value t166485 = P14_73816; ({ const Value t166486[] = {listed({listed({Value((u_73819 + 4.0)), Value(0.6)}), listed({Value((u_73819 + 6.6)), Value(0.1)}), listed({Value((u_73819 + 6.2)), Value(2.6)}), listed({Value((u_73819 + 4.0)), Value(3.2)})}), ({ const Value t166487[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73817, undefined, t166487, uint32_t(1)); })}; invoke(t166485, NM(245), SITE(111059), t166486, uint32_t(2)); }); });
(void)({ const Value t166488 = P14_73816; ({ const Value t166489[] = {listed({listed({listed({Value((u_73819 - 3.6)), Value(3.0)}), listed({Value((u_73819 - 9.0)), Value(5.4)})})}), ({ const Value t166490[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73817, undefined, t166490, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73816, NM(235), SITE(111060))))))}; invoke(t166488, NM(246), SITE(111061), t166489, uint32_t(3)); }); });
(void)({ const Value t166491 = P14_73816; ({ const Value t166492[] = {Value((u_73819 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t166493[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_73817, undefined, t166493, uint32_t(1)); })}; invoke(t166491, NM(82), SITE(111062), t166492, uint32_t(5)); }); });
Value s2_73820 = ({ const bool t166496 = less(({ const Value t166494[] = {K_73813}; call(G.season2_2544, undefined, t166494, uint32_t(1)); }), Value(0.2), 1); !t166496 ? Value(t166496) : ({ const Value t166495[] = {K_73813}; call(G.day13_2545, undefined, t166495, uint32_t(1)); }); });
for (Walk t166497(listed({listed({Value((u_73819 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_73819 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t166497.next();) { const Value t166498 = listOf(t166497.now()); Value a2_73823 = element(t166498, 0.0); Value q2_73824 = element(t166498, 1.0);
{
(void)({ const Value t166499 = P14_73816; ({ const Value t166500[] = {Value((num(a2_73823) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t166501[] = {q2_73824}; call(mat5_73817, undefined, t166501, uint32_t(1)); })}; invoke(t166499, NM(82), SITE(111063), t166500, uint32_t(5)); }); });
(void)({ const Value t166502 = P14_73816; ({ const Value t166503[] = {listed({listed({Value((num(a2_73823) - 3.8)), Value(3.5)}), listed({a2_73823, Value(4.4)}), listed({add(a2_73823, Value(3.8)), Value(3.5)})}), ({ const Value t166504[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_73817, undefined, t166504, uint32_t(1)); })}; invoke(t166502, NM(245), SITE(111064), t166503, uint32_t(2)); }); });
for (Walk t166505(listed({Value((-2.0)), Value(2.0)})); t166505.next();) { Value x_73825 = t166505.now();
(void)({ const Value t166506 = P14_73816; ({ const Value t166507[] = {add(a2_73823, x_73825), Value(0.8), Value(0.8), ({ const Value t166508[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_73817, undefined, t166508, uint32_t(1)); })}; invoke(t166506, NM(231), SITE(111065), t166507, uint32_t(4)); }); });
}
}
}
if (truthy(s2_73820)) {
{
{ double e_73826 = 0.0;
for (; (e_73826 < 8.0); (e_73826 = (e_73826 + 1.0))) {
{
Value v_73827 = ({ Value t166510 = get(K_73813, NM(123), SITE(111066)); f58(t166510, 1.6, e_73826, Value(8.0), undefined); });
(void)({ const Value t166511 = P14_73816; ({ const Value t166512[] = {Value(((u_73819 - 9.0) - (num(v_73827) * 2.0))), Value((5.4 - ((num(v_73827) * num(v_73827)) * 1.6))), Value(0.12), ({ const Value t166513[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_73817, undefined, t166513, uint32_t(1)); }), Value(false)}; invoke(t166511, NM(231), SITE(111067), t166512, uint32_t(5)); }); });
}
} }
{ double e_73828 = 0.0;
for (; (e_73828 < 4.0); (e_73828 = (e_73828 + 1.0))) {
(void)({ Value t166524 = get(K_73813, NM(128), SITE(111068)); Value t166525 = ({ const Value t166515 = P14_73816; ({ const Value t166516[] = {Value(((u_73819 + 2.0) - (e_73828 * 3.0)))}; invoke(t166515, NM(83), SITE(111069), t166516, uint32_t(1)); }); }); Value t166526 = ({ const Value t166517 = P14_73816; ({ const Value t166518[] = {Value((1.6 + (e_73828 * 0.4)))}; invoke(t166517, NM(241), SITE(111070), t166518, uint32_t(1)); }); }); double t166527 = ({ double t166519 = (1.4 + (0.5 * e_73828)); (t166519 * num(get(P14_73816, NM(235), SITE(111071)))); }); Value t166528 = ({ const Value t166520 = K_73813; ({ const Value t166521[] = {({ const Value t166522 = get(K_73813, NM(171), SITE(111072)); ({ const Value t166523[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t166522, NM(267), SITE(111073), t166523, uint32_t(1)); }); }), get(get(K_73813, NM(171), SITE(111074)), NM(274), SITE(111075)), Value(0.3)}; invoke(t166520, NM(234), SITE(111076), t166521, uint32_t(3)); }); }); f66(t166524, t166525, t166526, t166527, t166528, Value(0.16), Value(e_73828)); });
} }
}
}
{ double e_73829 = 0.0;
for (; (e_73829 < 7.0); (e_73829 = (e_73829 + 1.0))) {
(void)({ const Value t166530 = K_73813; ({ const Value t166531[] = {TX(8050), Value(({ double t166534 = ({ double t166532 = (num(get(i_73814, NM(77), SITE(111077))) - 30.0); (t166532 + (e_73829 * 4.4)); }); (t166534 + (2.0 * num(({ const Value t166533[] = {Value(e_73829)}; call(r_73818, undefined, t166533, uint32_t(1)); })))); })), Value(({ Value t166536 = get(i_73814, NM(108), SITE(111078)); (num(t166536) - (2.0 * num(({ const Value t166535[] = {Value((e_73829 + 9.0))}; call(r_73818, undefined, t166535, uint32_t(1)); })))); })), made(SHAPE(1621), {Value((less(({ const Value t166537[] = {Value((e_73829 + 20.0))}; call(r_73818, undefined, t166537, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8316)})}; invoke(t166530, NM(944), SITE(111079), t166531, uint32_t(4)); }); });
} }
(void)({ const Value t166538 = K_73813; ({ const Value t166539[] = {made(SHAPE(434), {TX(1798), Value((num(add(get(i_73814, NM(77), SITE(111080)), Value(u_73819))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(989), Value(0.0), Value(1.0), Value(!truthy(s2_73820))}), Value((num(get(i_73814, NM(108), SITE(111081))) - 1.0)), Value(function(w12036, "", 1, {K_73813, i_73814}, 2))}; invoke(t166538, NM(1473), SITE(111082), t166539, uint32_t(3)); }); });
return undefined;
}
// function 85250
Value w12036(const Call& c) { (void)c;   const Value K_73813 = c.fn->held_()[0]; const Value i_73814 = c.fn->held_()[1];  Value X_73830 = c[0]; 
return ({ const Value t166540 = get(K_73813, NM(78), SITE(111083)); ({ const Value t166541[] = {X_73830, Value((num(get(i_73814, NM(108), SITE(111084))) - 1.0))}; invoke(t166540, NM(53), SITE(111085), t166541, uint32_t(2)); }); });
}
// function 85382
Value w12050(const Call& c) { Globals& G = *now_; (void)c;   const double H6_73911 = num(c.fn->held_()[0]); const double a0_73913 = num(c.fn->held_()[1]); const double R3_73910 = num(c.fn->held_()[2]);  Value __73919 = c[0]; Value e_73920 = c[1]; 
return listed({listed({Value(0.0), Value(H6_73911)}), f12049((a0_73913 + ({ double t166876 = (num(e_73920) / 24.0); (t166876 * G.TAU43_2531); })), MISSING, R3_73910, H6_73911)});
}
// function 85548
Value w12071(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74034 = c.fn->held_()[0]; const Value u_74037 = c.fn->held_()[1]; const Value K_74033 = c.fn->held_()[2]; const Value T4_74035 = c.fn->held_()[3]; const Value f3_74036 = c.fn->held_()[4];   
{ double e_74039 = 0.0;
for (; (e_74039 < 5.0); (e_74039 = (e_74039 + 1.0))) {
{
double X_74040 = (num(({ Value t167221 = add(get(q2_74034, NM(77), SITE(111458)), u_74037); add(t167221, Value((e_74039 * 1.9))); })) - 4.0); Value P14_74041 = ({ const Value t167222[] = {K_74033, T4_74035, Value(X_74040), ({ Value t167223 = get(q2_74034, NM(108), SITE(111459)); add(t167223, Value((double(i32(e_74039) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2585, undefined, t167222, uint32_t(4)); }); Value c0_74042 = ({ const Value t167224[] = {({ Value t167226 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t167226, Jmod(double(i32(num(({ double t167225 = e_74039; add(Value(t167225), get(q2_74034, NM(110), SITE(111460))); }))) & i32(1023.0)), 5.0)); })}; call(f3_74036, undefined, t167224, uint32_t(1)); }); double b_74043 = (0.04 * std::sin(({ double t167227 = (num(get(K_74033, NM(123), SITE(111461))) * 1.4); (t167227 + e_74039); })));
(void)({ const Value t167228 = P14_74041; ({ const Value t167229[] = {listed({listed({Value((-0.8)), Value((0.1 + b_74043))}), listed({Value((-0.8)), Value((0.42 + b_74043)), Value(0.0), Value((0.42 + b_74043))}), listed({Value(0.8), Value((0.42 + b_74043)), Value(0.8), Value((0.1 + b_74043))}), listed({Value(0.7), Value(((-0.12) + b_74043)), Value(0.0), Value(((-0.12) + b_74043))}), listed({Value((-0.7)), Value(((-0.12) + b_74043)), Value((-0.8)), Value((0.1 + b_74043))})}), c0_74042}; invoke(t167228, NM(481), SITE(111462), t167229, uint32_t(2)); }); });
if ((e_74039 == 2.0)) {
{
(void)({ const Value t167230 = P14_74041; ({ const Value t167231[] = {Value((-0.32)), Value((0.3 + b_74043)), Value(0.64), Value(0.36), ({ const Value t167232[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74036, undefined, t167232, uint32_t(1)); })}; invoke(t167230, NM(82), SITE(111463), t167231, uint32_t(5)); }); });
(void)({ const Value t167233 = P14_74041; ({ const Value t167234[] = {Value((-0.34)), Value((0.62 + b_74043)), Value(0.68), Value(0.1), ({ const Value t167235[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74036, undefined, t167235, uint32_t(1)); })}; invoke(t167233, NM(82), SITE(111464), t167234, uint32_t(5)); }); });
continue;
}
}
Value sk_74044 = ({ const Value t167236[] = {({ Value t167237 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167237, Jmod(e_74039, 3.0)); })}; call(f3_74036, undefined, t167236, uint32_t(1)); });
(void)({ const Value t167238 = P14_74041; ({ const Value t167239[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_74043))}), listed({Value(0.3), Value((0.42 + b_74043))}), listed({Value(1.0), Value((0.36 + b_74043))})})}), sk_74044, Value(Jmax(1.4, (0.18 * num(get(P14_74041, NM(235), SITE(111465))))))}; invoke(t167238, NM(246), SITE(111466), t167239, uint32_t(3)); }); });
(void)({ const Value t167240 = P14_74041; ({ const Value t167241[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_74043))}), listed({Value(0.12), Value((0.46 + b_74043))})})}), ({ const Value t167242[] = {({ Value t167244 = G.SHADE_2472; element(t167244, Jmod(double(i32(num(({ double t167243 = e_74039; add(Value(t167243), get(q2_74034, NM(110), SITE(111467))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74036, undefined, t167242, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_74041, NM(235), SITE(111468))))))}; invoke(t167240, NM(246), SITE(111469), t167241, uint32_t(3)); }); });
(void)({ const Value t167245 = P14_74041; ({ const Value t167246[] = {Value((-0.62)), Value((0.6 + b_74043)), Value(0.14), sk_74044, Value(false)}; invoke(t167245, NM(231), SITE(111470), t167246, uint32_t(5)); }); });
(void)({ const Value t167247 = P14_74041; ({ const Value t167248[] = {listed({listed({Value((-0.86)), Value((0.66 + b_74043))}), listed({Value((-0.62)), Value((0.82 + b_74043))}), listed({Value((-0.4)), Value((0.66 + b_74043))})}), ({ const Value t167249[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_74036, undefined, t167249, uint32_t(1)); }), Value(false)}; invoke(t167247, NM(245), SITE(111471), t167248, uint32_t(3)); }); });
}
} }
return undefined;
}
// birdwatchers 85587
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_74065 = c[0]; Value q2_74066 = c[1]; Value T4_74067 = c[2]; 
{ double e_74070 = 0.0;
for (; (e_74070 < 4.0); (e_74070 = (e_74070 + 1.0))) {
(void)({ const Value t167291 = K_74065; ({ const Value t167292[] = {({ Value t167293 = get(q2_74066, NM(77), SITE(111497)); add(t167293, Value((e_74070 * 1.3))); }), ({ Value t167294 = get(q2_74066, NM(108), SITE(111498)); add(t167294, Value((double(i32(e_74070) & i32(1.0)) * 0.5))); }), ({ Obj* t167295 = object(6); copyInto(t167295, ({ const Value t167296 = K_74065; ({ const Value t167297[] = {({ Value t167298 = get(q2_74066, NM(110), SITE(111499)); add(t167298, Value(e_74070)); })}; invoke(t167296, NM(353), SITE(111500), t167297, uint32_t(1)); }); })); t167295->put(NM(114), Value(1.0)); t167295->put(NM(143), Value(1.0)); t167295->put(NM(144), ({ Value t167299 = listed({TX(7499), TX(6557), TX(7501)}); element(t167299, Jmod(e_74070, 3.0)); })); t167295->put(NM(57), ((e_74070 < 3.0) ? TX(624) : ({ 0.0; undefined; }))); t167295->put(NM(131), TX(599)); Value{t167295}; })}; invoke(t167291, NM(125), SITE(111501), t167292, uint32_t(3)); }); });
} }
Value P14_74068 = ({ const Value t167300[] = {K_74065, T4_74067}; call(G.S0_2582, undefined, t167300, uint32_t(2)); }); Value f3_74069 = get(T4_74067, NM(161), SITE(111502));
(void)({ const Value t167301 = P14_74068; ({ const Value t167302[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t167303[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_74069, undefined, t167303, uint32_t(1)); }), Value(1.3)}; invoke(t167301, NM(246), SITE(111503), t167302, uint32_t(3)); }); });
(void)({ const Value t167304 = P14_74068; ({ const Value t167305[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t167306[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_74069, undefined, t167306, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_74068, NM(235), SITE(111504))))))}; invoke(t167304, NM(246), SITE(111505), t167305, uint32_t(3)); }); });
return undefined;
}
// function 85697
Value w12087(const Call& c) { (void)c;     Value __74157 = c[0]; Value e_74158 = c[1]; 
return listed({Value(((-2.2) + (num(e_74158) * 0.2))), Value((truthy(double(i32(num(e_74158)) & i32(1.0))) ? 2.26 : 2.42))});
}
// r 85995
Value f12115(double n3_74302, Value K_74293, Value i_74295) { Globals& G = *now_; 
return ({ const Value t167944[] = {get(get(K_74293, NM(119), SITE(111872)), NM(106), SITE(111873)), Value((2720.0 + n3_74302)), i_74295}; call(G.hash_224, undefined, t167944, uint32_t(3)); });
}
// function 86577
Value w12168(const Call& c) { (void)c;     Value e_74446 = c[0]; 
return Value(less(get(get(e_74446, NM(120), SITE(112043)), NM(103), SITE(112044)), Value(0.3), 0));
}
// levelled 87517
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value w_74642 = c[0]; Value X_74643 = c[1]; Value z_74644 = c[2]; 
double q2_74645 = 0.0;
for (Walk t168505(listed({X_74643, Value((num(X_74643) - 1200.0)), add(X_74643, Value(1200.0))})); t168505.next();) { Value s2_74646 = t168505.now();
{
Value d_74647 = get(({ const Value t168506[] = {w_74642, s2_74646}; call(G.chapter_2661, undefined, t168506, uint32_t(2)); }), NM(842), SITE(112290));
if (truthy(d_74647)) {
(void)(q2_74645 = ({ double t168509 = q2_74645; Jmax(t168509, (1.0 - num(({ const Value t168507[] = {Value(({ double t168508 = (num(X_74643) - num(get(d_74647, NM(1056), SITE(112291)))); Jhypot(t168508, (num(z_74644) - num(get(d_74647, NM(1619), SITE(112292))))); })), add(get(d_74647, NM(90), SITE(112293)), Value(10.0)), add(get(d_74647, NM(90), SITE(112294)), Value(260.0))}; call(G.ease_223, undefined, t168507, uint32_t(3)); })))); }));
}
}
}
return Value(q2_74645);
}
// path 87574
Value w12250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74667 = c[0]; 
const Value t168538 = self; needObject(t168538); Value c2_74668 = get(t168538, NM(128), SITE(112313));
(void)({ const Value t168539 = c2_74668; invoke(t168539, NM(159), SITE(112314), nullptr, uint32_t(0)); });
for (Walk t168540(l_74667); t168540.next();) { Value p_74669 = t168540.now();
if (less(lengthOf(p_74669, SITE(112315)), Value(2.0), 1)) { (void)({ const Value t168541 = c2_74668; ({ const Value t168542[] = {element(p_74669, 0.0), element(p_74669, 1.0), element(p_74669, 2.0), element(p_74669, 3.0)}; invoke(t168541, NM(212), SITE(112316), t168542, uint32_t(4)); }); });
 } else { (void)({ const Value t168543 = c2_74668; ({ const Value t168544[] = {element(p_74669, 0.0), element(p_74669, 1.0)}; invoke(t168543, NM(165), SITE(112317), t168544, uint32_t(2)); }); });
 }
}
return undefined;
}
// garden 88266
Value w12321(const Call& c) { (void)c;     Value r_75133 = c[0]; 
return Value((less(r_75133, Value(0.45), 0) ? 8.0 : 5.2));
}
// sunmast 91845
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value K_75886 = c[0]; Value i_75887 = c[1]; Value T4_75888 = c[2]; 
Value P14_75889 = ({ const Value t171156[] = {K_75886, i_75887, T4_75888}; call(G.begin2_2897, undefined, t171156, uint32_t(3)); }); Value mat5_75890 = ({ const Value t171157[] = {K_75886, T4_75888}; call(G.matOf_2914, undefined, t171157, uint32_t(2)); }); double n3_75891 = (3.0 + Jmod(num(get(i_75887, NM(106), SITE(113747))), 3.0));
{ double e_75892 = 0.0;
for (; (e_75892 < n3_75891); (e_75892 = (e_75892 + 1.0))) {
{
double x_75893 = ((e_75892 - ((n3_75891 - 1.0) / 2.0)) * 27.0); double h4_75894 = (24.0 + (5.0 * num(({ const Value t171159[] = {get(i_75887, NM(106), SITE(113748)), Value(e_75892)}; call(G.hash_224, undefined, t171159, uint32_t(2)); })))); double a2_75895 = (0.35 + (0.65 * std::fabs(std::cos(({ double t171163 = ({ Value t171162 = get(get(get(K_75886, NM(321), SITE(113749)), NM(262), SITE(113750)), NM(327), SITE(113751)); (num(t171162) - num(({ const Value t171160 = get(K_75886, NM(119), SITE(113752)); ({ const Value t171161[] = {get(i_75887, NM(77), SITE(113753))}; invoke(t171160, NM(411), SITE(113754), t171161, uint32_t(1)); }); }))); }); (t171163 + (e_75892 * 0.04)); }))))); double w_75896 = (4.4 * a2_75895);
(void)({ const Value t171164 = P14_75889; ({ const Value t171165[] = {listed({listed({listed({Value((x_75893 - 3.4)), Value(0.0)}), listed({Value(x_75893), Value(4.0)})}), listed({listed({Value((x_75893 + 3.4)), Value(0.0)}), listed({Value(x_75893), Value(4.0)})}), listed({listed({Value(x_75893), Value(0.0)}), listed({Value(x_75893), Value((h4_75894 + 1.4))})})}), ({ const Value t171166[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_75890, undefined, t171166, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75889, NM(235), SITE(113755))))))}; invoke(t171164, NM(246), SITE(113756), t171165, uint32_t(3)); }); });
(void)({ const Value t171167 = P14_75889; ({ const Value t171168[] = {Value((x_75893 - w_75896)), Value(5.4), Value((2.0 * w_75896)), Value((h4_75894 - 5.4)), ({ const Value t171169[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_75890, undefined, t171169, uint32_t(1)); })}; invoke(t171167, NM(82), SITE(113757), t171168, uint32_t(5)); }); });
Value l_75897 = listed({listed({listed({Value(x_75893), Value(5.4)}), listed({Value(x_75893), Value(h4_75894)})})});
{ double y_75898 = 8.0;
for (; (y_75898 < h4_75894); (void)(y_75898 = (y_75898 + 3.0))) {
(void)({ const Value t171171 = l_75897; ({ const Value t171172[] = {listed({listed({Value((x_75893 - w_75896)), Value(y_75898)}), listed({Value((x_75893 + w_75896)), Value(y_75898)})})}; invoke(t171171, NM(2), SITE(113758), t171172, uint32_t(1)); }); });
} }
(void)({ const Value t171173 = P14_75889; ({ const Value t171174[] = {l_75897, ({ const Value t171175[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_75890, undefined, t171175, uint32_t(1)); }), Value(0.7)}; invoke(t171173, NM(246), SITE(113759), t171174, uint32_t(3)); }); });
if (less(get(get(K_75886, NM(171), SITE(113760)), NM(282), SITE(113761)), Value(0.1), 1)) {
{
(void)({ const Value t171176 = get(K_75886, NM(128), SITE(113762)); const Value t171178 = get(t171176, NM(45), SITE(113763)); const double t171179 = (num(t171178) * (0.3 * num(get(get(K_75886, NM(171), SITE(113764)), NM(282), SITE(113765))))); set(t171176, NM(45), Value(t171179), SITE(113766)); t171179; });
(void)({ const Value t171180 = P14_75889; ({ const Value t171181[] = {listed({listed({Value((x_75893 - w_75896)), Value(9.0)}), listed({Value((x_75893 + w_75896)), Value(14.0)}), listed({Value((x_75893 + w_75896)), Value(19.0)}), listed({Value((x_75893 - w_75896)), Value(14.0)})}), ({ const Value t171182[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_75890, undefined, t171182, uint32_t(1)); }), Value(false)}; invoke(t171180, NM(245), SITE(113767), t171181, uint32_t(3)); }); });
(void)({ const Value t171183 = get(K_75886, NM(128), SITE(113768)); const Value t171185 = get(t171183, NM(45), SITE(113769)); const double t171186 = (num(t171185) / (0.3 * num(get(get(K_75886, NM(171), SITE(113770)), NM(282), SITE(113771))))); set(t171183, NM(45), Value(t171186), SITE(113772)); t171186; });
}
}
(void)({ const Value t171187[] = {K_75886, P14_75889, Value(x_75893), Value((h4_75894 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_75892 * 0.7))}; call(G.blinker_2915, undefined, t171187, uint32_t(7)); });
}
} }
return undefined;
}
// L_ 93260
Value f12628(Value u_76464, Value A3_76459, Value B12_76460) { Globals& G = *now_; 
return listed({({ const Value t172894[] = {element(A3_76459, 0.0), element(B12_76460, 0.0), u_76464}; call(G.mix3_221, undefined, t172894, uint32_t(3)); }), Value(({ Value t172897 = add(({ const Value t172895[] = {element(A3_76459, 1.0), element(B12_76460, 1.0), u_76464}; call(G.mix3_221, undefined, t172895, uint32_t(3)); }), Value(1.0)); (num(t172897) - ({ double t172896 = (20.0 * num(u_76464)); (t172896 * (1.0 - num(u_76464))); })); }))});
}
// golfer 93385
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_76550 = c[0]; Value q2_76551 = c[1]; Value T4_76552 = c[2]; 
const Value t173080 = K_76550; needObject(t173080); Value c2_76553 = get(t173080, NM(128), SITE(114875)); Value time_76554 = get(t173080, NM(123), SITE(114876)); double C5_76555 = 17.0; double u_76556 = Jmod(num(add(time_76554, Value((40.0 * num(({ const Value t173081 = q2_76551; ({ const Value t173082[] = {Value(1.0)}; invoke(t173081, NM(126), SITE(114877), t173082, uint32_t(1)); }); })))))), C5_76555); Value a2_76557 = ((u_76556 < 1.6) ? Value(2.6) : ((u_76556 < 1.9) ? ({ const Value t173083[] = {Value(2.6), Value((-1.0)), Value(((u_76556 - 1.6) / 0.3))}; call(G.mix3_221, undefined, t173083, uint32_t(3)); }) : ((u_76556 < 4.0) ? Value((-1.0)) : ({ const Value t173084[] = {Value((-1.0)), Value(2.6), ({ const Value t173085[] = {Value(u_76556), Value(12.0), Value(14.0)}; call(G.ease_223, undefined, t173085, uint32_t(3)); })}; call(G.mix3_221, undefined, t173084, uint32_t(3)); })))); double dir_76558 = (less(({ const Value t173086 = q2_76551; ({ const Value t173087[] = {Value(2.0)}; invoke(t173086, NM(126), SITE(114878), t173087, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t173088[] = {K_76550, get(q2_76551, NM(77), SITE(114879)), get(q2_76551, NM(108), SITE(114880)), made(SHAPE(1806), {Value(dir_76558), TX(1337), listed({Value((0.42 * std::cos((num(a2_76557) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_76557) - 1.2)))))})})}; call(G.who_2907, undefined, t173088, uint32_t(4)); });
Value P14_76559 = ({ const Value t173089[] = {K_76550, get(T4_76552, NM(7), SITE(114881)), get(T4_76552, NM(8), SITE(114882)), get(T4_76552, NM(235), SITE(114883)), get(T4_76552, NM(239), SITE(114884)), Value(dir_76558)}; call(G.pen5_2238, undefined, t173089, uint32_t(6)); }); Value h4_76560 = listed({Value((0.42 * std::cos((num(a2_76557) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_76557) - 1.2)))))}); Value e_76561 = (less(a2_76557, Value(0.0), 1) ? listed({Value((num(element(h4_76560, 0.0)) - 1.0)), add(element(h4_76560, 1.0), Value(0.5))}) : (((u_76556 < 1.9) || (u_76556 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_76560, 0.0), Value(0.9)), add(element(h4_76560, 1.0), Value(0.6))})));
(void)({ const Value t173090 = P14_76559; ({ const Value t173091[] = {listed({listed({h4_76560, (((u_76556 > 14.0) || (u_76556 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_76561)})}), null, Value(1.0)}; invoke(t173090, NM(246), SITE(114885), t173091, uint32_t(3)); }); });
(void)({ const Value t173094 = ({ const Value t173092 = K_76550; ({ const Value t173093[] = {G.WHITE22_2887, Value(0.95)}; invoke(t173092, NM(233), SITE(114886), t173093, uint32_t(2)); }); }); set(c2_76553, NM(25), t173094, SITE(114887)); t173094; });
if (((u_76556 < 1.8) || (u_76556 > 13.4))) {
(void)({ const Value t173095 = c2_76553; ({ const Value t173096[] = {Value((num(({ const Value t173097 = P14_76559; ({ const Value t173098[] = {Value(0.72)}; invoke(t173097, NM(83), SITE(114888), t173098, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173099 = P14_76559; ({ const Value t173100[] = {Value(0.1)}; invoke(t173099, NM(241), SITE(114889), t173100, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173095, NM(44), SITE(114890), t173096, uint32_t(4)); }); });
} else {
{
double t_76562 = (u_76556 - 1.8); double x_76563 = (0.7 + (11.0 * t_76562)); double y_76564 = ((9.0 * t_76562) - ((0.81 * t_76562) * t_76562));
if ((y_76564 > 0.0)) {
(void)({ const Value t173101 = c2_76553; ({ const Value t173102[] = {Value((num(({ const Value t173103 = P14_76559; ({ const Value t173104[] = {Value(x_76563)}; invoke(t173103, NM(83), SITE(114891), t173104, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173105 = P14_76559; ({ const Value t173106[] = {Value(y_76564)}; invoke(t173105, NM(241), SITE(114892), t173106, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173101, NM(44), SITE(114893), t173102, uint32_t(4)); }); });
}
}
}
{
double y_76565 = ({ Value t173111 = ({ const Value t173107 = get(K_76550, NM(78), SITE(114894)); ({ const Value t173108[] = {add(get(q2_76551, NM(77), SITE(114895)), Value((24.0 * dir_76558))), get(q2_76551, NM(108), SITE(114896))}; invoke(t173107, NM(53), SITE(114897), t173108, uint32_t(2)); }); }); (num(t173111) - num(({ const Value t173109 = get(K_76550, NM(78), SITE(114898)); ({ const Value t173110[] = {get(q2_76551, NM(77), SITE(114899)), get(q2_76551, NM(108), SITE(114900))}; invoke(t173109, NM(53), SITE(114901), t173110, uint32_t(2)); }); }))); });
(void)({ const Value t173112 = P14_76559; ({ const Value t173113[] = {listed({listed({listed({Value(24.0), Value(y_76565)}), listed({Value(24.0), Value((y_76565 + 2.6))})})}), null, Value(1.0)}; invoke(t173112, NM(246), SITE(114902), t173113, uint32_t(3)); }); });
(void)({ const Value t173114 = P14_76559; ({ const Value t173115[] = {listed({listed({Value(24.0), Value((y_76565 + 2.6))}), listed({Value(25.4), Value((y_76565 + 2.2))}), listed({Value(24.0), Value((y_76565 + 1.8))})}), ({ const Value t173116 = T4_76552; ({ const Value t173117[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t173116, NM(161), SITE(114903), t173117, uint32_t(1)); }); })}; invoke(t173114, NM(245), SITE(114904), t173115, uint32_t(2)); }); });
}
return undefined;
}
// panes4 94057
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_76850 = c[0]; Value P14_76851 = c[1]; Value a2_76852 = c[2]; Value b_76853 = c[3]; Value w_76854 = c[4]; Value h4_76855 = c[5]; Value cols_76856 = c[6]; Value rows3_76857 = c[7]; Value seed2_76858 = c[8]; Value t173692 = c[9]; if (t173692.undef()) t173692 = Value(object()); Value o_76859 = t173692; 
const Value t173693 = K_76850; needObject(t173693); Value c2_76860 = get(t173693, NM(128), SITE(115240)); Value L3_76861 = get(t173693, NM(171), SITE(115241)); Value q2_76862 = Value(object()); double ww_76863 = (num(w_76854) / num(cols_76856)); double hh_76864 = (num(h4_76855) / num(rows3_76857)); double W8_76865 = ({ double t173695 = (ww_76863 * num(({ const Value t173694 = get(o_76859, NM(4), SITE(115242)); truthy(t173694) ? t173694 : Value(0.66); }))); (t173695 * num(get(P14_76851, NM(235), SITE(115243)))); }); double H6_76866 = ({ double t173697 = (hh_76864 * num(({ const Value t173696 = get(o_76859, NM(182), SITE(115244)); truthy(t173696) ? t173696 : Value(0.52); }))); (t173697 * num(get(P14_76851, NM(235), SITE(115245)))); });
if (((W8_76865 < 0.6) || (H6_76866 < 0.5))) {
return undefined;
}
{ double e_76869 = 0.0;
for (; less(Value(e_76869), rows3_76857, 0); (e_76869 = (e_76869 + 1.0))) {
{ double k_76870 = 0.0;
for (; less(Value(k_76870), cols_76856, 0); (k_76870 = (k_76870 + 1.0))) {
{
Value v_76871 = ({ const Value t173700[] = {seed2_76858, Value(((e_76869 * 31.0) + 7.0)), Value(k_76870)}; call(G.hash_224, undefined, t173700, uint32_t(3)); }); double g_76872 = std::floor((num(v_76871) * 6.0));
(void)({ const Value t173704 = ({ const Value t173702 = q2_76862; const Value t173703 = Value(g_76872); Value t173701 = element(t173702, t173703); if (!truthy(t173701)) { t173701 = Value(array()); put(t173702, t173703, t173701); } t173701; }); ({ const Value t173705[] = {Value((num(({ const Value t173706 = P14_76851; ({ const Value t173707[] = {add(a2_76852, Value((ww_76863 * (k_76870 + 0.5))))}; invoke(t173706, NM(83), SITE(115246), t173707, uint32_t(1)); }); })) - (W8_76865 / 2.0))), ({ const Value t173708 = P14_76851; ({ const Value t173709[] = {add(b_76853, Value((hh_76864 * ({ double t173711 = (e_76869 + 0.5); (t173711 + (num(({ const Value t173710 = get(o_76859, NM(182), SITE(115247)); truthy(t173710) ? t173710 : Value(0.52); })) / 2.0)); }))))}; invoke(t173708, NM(241), SITE(115248), t173709, uint32_t(1)); }); })}; invoke(t173704, NM(2), SITE(115249), t173705, uint32_t(2)); }); });
}
} }
} }
Value dark5_76867 = ({ const Value t173712 = get(o_76859, NM(203), SITE(115250)); truthy(t173712) ? t173712 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_76868 = ({ const Value t173713 = get(o_76859, NM(1642), SITE(115251)); !t173713.none() ? t173713 : Value(0.5); });
for (Keys t173714(q2_76862); t173714.next();) { Value g_76873 = t173714.now();
{
Value on13_76874 = ({ const Value t173715[] = {K_76850, Value(((num(g_76873) + 0.5) / 6.0)), Value((0.1 + (num(late3_76868) * (0.2 + (0.13 * num(g_76873))))))}; call(G.windows2_2963, undefined, t173715, uint32_t(3)); });
(void)({ const Value t173716 = c2_76860; invoke(t173716, NM(159), SITE(115252), nullptr, uint32_t(0)); });
{ double i_76875 = 0.0;
for (; ({ double t173718 = i_76875; less(Value(t173718), lengthOf(element(q2_76862, g_76873), SITE(115253)), 0); }); (void)(i_76875 = (i_76875 + 2.0))) {
(void)({ const Value t173719 = c2_76860; ({ const Value t173720[] = {({ Value t173721 = element(q2_76862, g_76873); element(t173721, i_76875); }), ({ Value t173722 = element(q2_76862, g_76873); element(t173722, (i_76875 + 1.0)); }), Value(W8_76865), Value(H6_76866)}; invoke(t173719, NM(214), SITE(115254), t173720, uint32_t(4)); }); });
} }
(void)({ const Value t173733 = ({ const Value t173723 = K_76850; ({ const Value t173724[] = {({ const Value t173725 = K_76850; ({ const Value t173726[] = {({ const Value t173727 = K_76850; ({ const Value t173728[] = {({ const Value t173729 = L3_76861; ({ const Value t173730[] = {dark5_76867}; invoke(t173729, NM(267), SITE(115255), t173730, uint32_t(1)); }); }), get(L3_76861, NM(274), SITE(115256)), ({ Value t173732 = ({ const Value t173731 = get(o_76859, NM(321), SITE(115257)); !t173731.none() ? t173731 : Value(0.2); }); add(t173732, Value((0.06 * num(g_76873)))); })}; invoke(t173727, NM(234), SITE(115258), t173728, uint32_t(3)); }); }), ((Jmod(num(g_76873), 3.0) == 1.0) ? G.COOL5_2944 : (looseEqual(g_76873, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM22_2943)), Value((0.92 * num(on13_76874)))}; invoke(t173725, NM(234), SITE(115259), t173726, uint32_t(3)); }); })}; invoke(t173723, NM(233), SITE(115260), t173724, uint32_t(1)); }); }); set(c2_76860, NM(25), t173733, SITE(115261)); t173733; });
(void)({ const Value t173734[] = {Value(function(w12715, "", 0, {c2_76860}, 2))}; call(G.plain_438, undefined, t173734, uint32_t(1)); });
}
}
return undefined;
}
// function 94104
Value w12718(const Call& c) { Globals& G = *now_; (void)c;   const Value x_76880 = c.fn->held_()[0]; const Value W8_76889 = c.fn->held_()[1]; const Value R3_76891 = c.fn->held_()[2]; const Value y_76882 = c.fn->held_()[3]; const Value h4_76883 = c.fn->held_()[4];  Value u_76911 = c[0]; 
return listed({listed({Value((num(x_76880) - num(({ const Value t173810[] = {W8_76889, R3_76891, u_76911}; call(G.mix3_221, undefined, t173810, uint32_t(3)); })))), add(y_76882, Value(((num(h4_76883) * num(u_76911)) * 0.96)))}), listed({add(x_76880, ({ const Value t173811[] = {W8_76889, R3_76891, u_76911}; call(G.mix3_221, undefined, t173811, uint32_t(3)); })), add(y_76882, Value(((num(h4_76883) * num(u_76911)) * 0.96)))})});
}
// blue 98188
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K_78402 = c[0]; Value P14_78403 = c[1]; Value a2_78404 = c[2]; Value b_78405 = c[3]; Value w_78406 = c[4]; Value h4_78407 = c[5]; Value t177209 = c[6]; if (t177209.undef()) t177209 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_78408 = t177209; 
(void)({ const Value t177210 = P14_78403; ({ const Value t177211[] = {a2_78404, b_78405, w_78406, h4_78407, ({ const Value t177213 = ({ const Value t177212[] = {K_78402}; call(G.near6_2235, undefined, t177212, uint32_t(1)); }); ({ const Value t177214[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t177213, undefined, t177214, uint32_t(1)); }); })}; invoke(t177210, NM(82), SITE(116980), t177211, uint32_t(5)); }); });
(void)({ const Value t177215 = P14_78403; ({ const Value t177216[] = {add(a2_78404, Value(0.05)), add(b_78405, Value(0.05)), Value((num(w_78406) - 0.1)), Value((num(h4_78407) - 0.1)), ({ const Value t177217 = K_78402; ({ const Value t177218[] = {({ const Value t177219 = K_78402; ({ const Value t177220[] = {({ const Value t177221 = get(K_78402, NM(171), SITE(116981)); ({ const Value t177222[] = {q2_78408}; invoke(t177221, NM(267), SITE(116982), t177222, uint32_t(1)); }); }), q2_78408, Value(({ double t177225 = (0.5 * Jmax(0.0, num(({ const Value t177223 = get(K_78402, NM(258), SITE(116983)); truthy(t177223) ? t177223 : Value(0.0); })))); (t177225 * num(({ const Value t177224[] = {K_78402}; call(G.eve3_2962, undefined, t177224, uint32_t(1)); }))); }))}; invoke(t177219, NM(234), SITE(116984), t177220, uint32_t(3)); }); })}; invoke(t177217, NM(233), SITE(116985), t177218, uint32_t(1)); }); }), Value(false)}; invoke(t177215, NM(82), SITE(116986), t177216, uint32_t(6)); }); });
return undefined;
}
// function 98410
Value w12978(const Call& c) { (void)c;     Value p_78551 = c[0]; 
return (equal(lengthOf(p_78551, SITE(117255)), Value(4.0)) ? p_78551 : p_78551);
}
// function 99605
Value w13099(const Call& c) { (void)c;   const Value a2_79255 = c.fn->held_()[0]; const Value b_79256 = c.fn->held_()[1]; const Value f3_79257 = c.fn->held_()[2];  Value e_79258 = c[0]; 
Value d_79259 = ({ const Value t179684 = ({ const Value t179683 = get(e_79258, NM(263), SITE(118402)); !t179683.none() ? t179683 : get(e_79258, NM(333), SITE(118403)); }); !t179684.none() ? t179684 : Value(0.0); });
return ({ const bool t179686 = (less(a2_79255, b_79256, 2) ? (less(d_79259, a2_79255, 3) && less(d_79259, b_79256, 2)) : (less(d_79259, a2_79255, 3) || less(d_79259, b_79256, 2))); !t179686 ? Value(t179686) : ({ const Value t179685[] = {e_79258}; call(f3_79257, undefined, t179685, uint32_t(1)); }); });
}
// function 101535
Value w13242(const Call& c) { Globals& G = *now_; (void)c;   const Value b_79883 = c.fn->held_()[0]; const Value t_79884 = c.fn->held_()[1];  Value v_79885 = c[0]; Value i_79886 = c[1]; 
return ({ const Value t180673[] = {v_79885, element(b_79883, i_79886), t_79884}; call(G.mix3_221, undefined, t180673, uint32_t(3)); });
}
// near10 102280
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value w_80094 = c[0]; Value X_80095 = c[1]; 
if (truthy(get(w_80094, NM(92), SITE(119243)))) {
return G.NONE4_3272;
}
Value m3_80096 = ({ const Value t180881 = G.M5_3273; ({ const Value t180882[] = {w_80094}; invoke(t180881, NM(176), SITE(119244), t180882, uint32_t(1)); }); });
if (!truthy(m3_80096)) {
(void)({ const Value t180883 = G.M5_3273; ({ const Value t180884[] = {w_80094, (m3_80096 = construct(global(NM(396), SITE(119245)), nullptr, uint32_t(0)))}; invoke(t180883, NM(179), SITE(119246), t180884, uint32_t(2)); }); });
}
double k_80097 = std::floor((num(X_80095) / G.CELL11_3270));
Value l_80098 = ({ const Value t180885 = m3_80096; ({ const Value t180886[] = {Value(k_80097)}; invoke(t180885, NM(176), SITE(119247), t180886, uint32_t(1)); }); });
if (!truthy(l_80098)) {
{
if (less(get(m3_80096, NM(177), SITE(119248)), Value(400.0), 1)) {
(void)({ const Value t180887 = m3_80096; invoke(t180887, NM(178), SITE(119249), nullptr, uint32_t(0)); });
}
(void)({ const Value t180888 = m3_80096; ({ const Value t180889[] = {Value(k_80097), (l_80098 = ({ const Value t180890 = w_80094; ({ const Value t180891[] = {Value(({ double t180892 = (k_80097 * G.CELL11_3270); (t180892 - G.REACH6_3271); })), Value(({ double t180893 = ((k_80097 + 1.0) * G.CELL11_3270); (t180893 + G.REACH6_3271); })), TX(56)}; invoke(t180890, NM(74), SITE(119250), t180891, uint32_t(3)); }); }))}; invoke(t180888, NM(179), SITE(119251), t180889, uint32_t(2)); }); });
}
}
return l_80098;
}
// van 102864
Value w13303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80226 = c[0]; Value d_80227 = c[1]; Value c2_80228 = c[2]; Value t181040 = c[3]; if (t181040.undef()) t181040 = Value(5.4); Value long5_80229 = t181040; Value t181041 = c[4]; if (t181041.undef()) t181041 = Value(2.45); Value high4_80230 = t181041; 
(void)({ const Value t181042 = self; ({ const Value t181043[] = {X_80226, d_80227}; invoke(t181042, NM(53), SITE(119337), t181043, uint32_t(2)); }); });
double h0_80231 = 0.42; double y_80232 = (num(high4_80230) * 0.5); Value D9_80233 = add(d_80227, Value(1.95));
(void)({ const Value t181044 = self; ({ const Value t181045[] = {X_80226, Value((num(add(X_80226, long5_80229)) - 1.0)), d_80227, D9_80233, Value(h0_80231), high4_80230, c2_80228}; invoke(t181044, NM(82), SITE(119338), t181045, uint32_t(7)); }); });
(void)({ const Value t181046 = self; ({ const Value t181047[] = {listed({listed({Value((num(add(X_80226, long5_80229)) - 1.0)), Value(h0_80231), d_80227}), listed({add(X_80226, long5_80229), Value(h0_80231), d_80227}), listed({add(X_80226, long5_80229), Value(y_80232), d_80227}), listed({Value((num(add(X_80226, long5_80229)) - 1.0)), high4_80230, d_80227})}), ({ const Value t181048[] = {c2_80228, Value(0.92)}; call(G.dim6_3304, undefined, t181048, uint32_t(2)); })}; invoke(t181046, NM(641), SITE(119339), t181047, uint32_t(2)); }); });
(void)({ const Value t181049 = self; ({ const Value t181050[] = {listed({listed({add(X_80226, long5_80229), Value(y_80232), d_80227}), listed({add(X_80226, long5_80229), Value(y_80232), D9_80233}), listed({Value((num(add(X_80226, long5_80229)) - 1.0)), high4_80230, D9_80233}), listed({Value((num(add(X_80226, long5_80229)) - 1.0)), high4_80230, d_80227})}), get(G.C2_3305, NM(266), SITE(119340))}; invoke(t181049, NM(641), SITE(119341), t181050, uint32_t(2)); }); });
(void)({ const Value t181051 = self; ({ const Value t181052[] = {add(X_80226, long5_80229), d_80227, D9_80233, Value(h0_80231), Value(y_80232), ({ const Value t181053[] = {c2_80228, Value(0.8)}; call(G.dim6_3304, undefined, t181053, uint32_t(2)); })}; invoke(t181051, NM(84), SITE(119342), t181052, uint32_t(6)); }); });
(void)({ const Value t181054 = self; ({ const Value t181055[] = {Value((num(add(X_80226, long5_80229)) - 1.9)), Value((num(add(X_80226, long5_80229)) - 0.85)), Value((y_80232 + 0.05)), Value((num(high4_80230) - 0.3)), Value((num(d_80227) - 0.02)), get(G.C2_3305, NM(266), SITE(119343))}; invoke(t181054, NM(341), SITE(119344), t181055, uint32_t(6)); }); });
(void)({ const Value t181056 = self; ({ const Value t181057[] = {listed({add(X_80226, Value(0.95)), Value((num(add(X_80226, long5_80229)) - 0.95))}), Value((num(d_80227) - 0.03)), Value(0.36)}; invoke(t181056, NM(1429), SITE(119345), t181057, uint32_t(3)); }); });
return undefined;
}
// P14 103122
Value w13333(const Call& c) { (void)c;   const Value X_80429 = c.fn->held_()[0]; const Value r_80432 = c.fn->held_()[1]; const Value y_80430 = c.fn->held_()[2]; const Value flat10_80434 = c.fn->held_()[3]; const Value d_80431 = c.fn->held_()[4];  const Value t181482 = listOf(c[0]); Value w_80444 = element(t181482, 0.0); Value h4_80445 = element(t181482, 1.0); Value t_80446 = c[1]; 
return listed({add(X_80429, Value(((std::cos(num(t_80446)) * num(r_80432)) * num(w_80444)))), add(y_80430, Value(((num(h4_80445) * num(r_80432)) * num(flat10_80434)))), add(d_80431, Value(((std::sin(num(t_80446)) * num(r_80432)) * num(w_80444))))});
}
// function 104217
Value w13423(const Call& c) { (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value SHEET3_81047 = c.fn->held_()[1];  Value q2_81086 = c[0]; 
return ({ const Value t183301 = K_81039; ({ const Value t183302[] = {q2_81086, Value(3.1), element(SHEET3_81047, 3.0)}; invoke(t183301, NM(1552), SITE(120407), t183302, uint32_t(3)); }); });
}
// function 104663
Value w13447(const Call& c) { (void)c;   const double s2_81194 = num(c.fn->held_()[0]); const double c2_81195 = num(c.fn->held_()[1]);  const Value t183644 = listOf(c[0]); Value t_81196 = element(t183644, 0.0); Value e_81197 = element(t183644, 1.0); 
return listed({Value(({ double t183645 = (s2_81194 * num(t_81196)); (t183645 + (c2_81195 * num(e_81197))); })), Value(({ double t183646 = (c2_81195 * num(t_81196)); (t183646 - (s2_81194 * num(e_81197))); }))});
}
// asia 105453
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81301 = c[0]; 
return ({ Arr* t183806 = array(3); spread(t183806, (equal(get(R3_81301, NM(91), SITE(120720)), TX(1981)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t183806, (truthy(get(R3_81301, NM(1566), SITE(120721))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t183806, (truthy(get(R3_81301, NM(1567), SITE(120722))) ? G.FARS_3364 : Value(array()))); Value{t183806}; });
}
// y 106096
Value f13593(Value r_81892, double u_81893) { Globals& G = *now_; 
return ({ const Value t184940[] = {Value((-4.0)), r_81892, Value(u_81893)}; call(G.mix3_221, undefined, t184940, uint32_t(3)); });
}
// function 106457
Value w13699(const Call& c) { (void)c;   const Value o_82415 = c.fn->held_()[0]; const Value e_82423 = c.fn->held_()[1];  Value f3_82427 = c[0]; 
return ({ Value t185565 = ({ const Value t185564[] = {f3_82427}; call(o_82415, undefined, t185564, uint32_t(1)); }); add(t185565, Value((num(e_82423) * 0.84))); });
}
// add10 106905
Value f13772(Value key7_82817, double w_82818, double lo_82819, double hi_82820, double want_82821, Value paint4_82822, Value sun_82823, Value D9_82813) { if (missing(sun_82823)) sun_82823 = Value(false); 
if (!truthy(({ const Value t186151 = D9_82813; ({ const Value t186152[] = {key7_82817}; invoke(t186151, NM(57), SITE(122398), t186152, uint32_t(1)); }); }))) {
(void)({ const Value t186153 = D9_82813; ({ const Value t186154[] = {key7_82817, made(SHAPE(1982), {key7_82817, Value(w_82818), Value(lo_82819), Value(hi_82820), Value(30.0), Value(want_82821), paint4_82822, TX(162), sun_82823})}; invoke(t186153, NM(179), SITE(122399), t186154, uint32_t(2)); }); });
}
return undefined;
}
// dark3 107516
Value w13819(const Call& c) { (void)c;     Value c2_83033 = c[0]; Value k_83034 = c[1]; 
return ({ const Value t186457 = c2_83033; ({ const Value t186458[] = {Value(function(w13820, "", 1, {k_83034}, 2))}; invoke(t186457, NM(16), SITE(122632), t186458, uint32_t(1)); }); });
}
// function 108042
Value w13830(const Call& c) { (void)c;     Value s2_83067 = c[0]; 
return get(s2_83067, NM(1723), SITE(122689));
}
// f3 110564
Value f13960(Value X_83469, Value f0_83457, double out10_83461, Value H8_83462) { Globals& G = *now_; 
Value h4_83470 = ({ const Value t187537[] = {X_83469}; call(f0_83457, undefined, t187537, uint32_t(1)); });
return (((out10_83461 > 0.0) && less(h4_83470, H8_83462, 1)) ? ({ const Value t187538[] = {h4_83470, H8_83462, Value(out10_83461)}; call(G.mix3_221, undefined, t187538, uint32_t(3)); }) : h4_83470);
}
// lot 110687
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83596 = c[0]; Value z_83597 = c[1]; Value side7_83598 = c[2]; 
Value sd_83599 = add(get(get(self, NM(4), SITE(123601)), NM(106), SITE(123602)), side7_83598); double i_83600 = std::floor((num(X_83596) / 64.0)); Value n3_83601 = ({ const Value t187745[] = {z_83597}; call(G.rowOf2_3203, undefined, t187745, uint32_t(1)); }); Value r_83602 = ({ const Value t187746[] = {sd_83599, Value(91.0), Value(i_83600), n3_83601}; call(G.hash_224, undefined, t187746, uint32_t(4)); }); double k_83603 = (0.96 + (0.08 * num(({ const Value t187747[] = {sd_83599, Value(92.0), Value(std::floor((num(X_83596) / 16.0))), n3_83601}; call(G.hash_224, undefined, t187747, uint32_t(4)); }))));
return ({ const Value t187748 = (((num(X_83596) - (i_83600 * 64.0)) < 11.0) ? listed({Value(104.0), Value(105.0), Value(106.0)}) : ((less(r_83602, Value(0.16), 0) && less(z_83597, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_83602, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_83602, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)}))))); ({ const Value t187749[] = {Value(function(w13977, "", 1, {Value(k_83603)}, 2))}; invoke(t187748, NM(16), SITE(123603), t187749, uint32_t(1)); }); });
}
// back 111185
Value w14085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84091 = c[0]; Value m3_84092 = c[1]; 
return ({ Obj* t188789 = object(3); copyInto(t188789, p_84091); t188789->put(NM(7), Value(({ Value t188790 = get(p_84091, NM(7), SITE(124568)); (num(t188790) - (num(get(p_84091, NM(115), SITE(124569))) * num(m3_84092))); }))); t188789->put(NM(108), ({ Value t188791 = get(p_84091, NM(108), SITE(124570)); add(t188791, Value((num(get(p_84091, NM(128), SITE(124571))) * num(m3_84092)))); })); Value{t188789}; });
}
// C5 111194
Value w14091(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_84107 = c.fn->held_()[0]; const Value out10_84101 = c.fn->held_()[1];  Value X_84113 = c[0]; 
Value p_84114 = ({ const Value t188926 = cols_84107; ({ const Value t188927[] = {X_84113}; invoke(t188926, NM(176), SITE(124678), t188927, uint32_t(1)); }); });
if (!truthy(p_84114)) {
(void)({ const Value t188928 = cols_84107; ({ const Value t188929[] = {X_84113, (p_84114 = ({ const Value t188930 = self; ({ const Value t188931[] = {X_84113, out10_84101}; invoke(t188930, NM(173), SITE(124679), t188931, uint32_t(2)); }); }))}; invoke(t188928, NM(179), SITE(124680), t188929, uint32_t(2)); }); });
}
return p_84114;
}
// RGN 111300
Value w14116(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_84229 = c.fn->held_()[0];  Value X_84245 = c[0]; 
const Value t189115 = listOf(({ const Value t189113 = w_84229; ({ const Value t189114[] = {X_84245}; invoke(t189113, NM(400), SITE(124838), t189114, uint32_t(1)); }); })); Value a2_84246 = element(t189115, 0.0); Value b_84247 = element(t189115, 1.0); Value t_84248 = element(t189115, 2.0);
return ({ const Value t189116[] = {({ const Value t189117 = get(element(get(get(self, NM(78), SITE(124839)), NM(372), SITE(124840)), a2_84246), NM(219), SITE(124841)); truthy(t189117) ? t189117 : Value(0.0); }), ({ const Value t189118 = get(element(get(get(self, NM(78), SITE(124842)), NM(372), SITE(124843)), b_84247), NM(219), SITE(124844)); truthy(t189118) ? t189118 : Value(0.0); }), t_84248}; call(G.mix3_221, undefined, t189116, uint32_t(3)); });
}
// function 111429
Value w14140(const Call& c) { Globals& G = *now_; (void)c;   const Value g_84436 = c.fn->held_()[0]; const Value ch2_84397 = c.fn->held_()[1];  Value e_84437 = c[0]; 
return Value(({ double t189412 = std::fabs(({ Value t189411 = get(e_84437, NM(77), SITE(125135)); (num(t189411) - f14138(g_84436, ch2_84397)); })); less(Value(t189412), add(get(G.STOP_672, NM(100), SITE(125136)), Value(30.0)), 0); }));
}
// along 111773
Value w14174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84623 = c[0]; Value out10_84624 = c[1]; 
Value c2_84625 = get(i_84623, NM(1726), SITE(125869)); double n3_84626 = Jmax(1.0, std::ceil((({ Value t189961 = get(c2_84625, NM(223), SITE(125870)); (num(t189961) - num(get(c2_84625, NM(222), SITE(125871)))); }) / 40.0))); Value V3_84627 = Value(array()); bool wet7_84628 = !equal(({ const Value t189962 = self; ({ const Value t189963[] = {get(i_84623, NM(83), SITE(125872)), ({ const Value t189964 = self; ({ const Value t189965[] = {({ const Value t189966 = self; ({ const Value t189967[] = {get(i_84623, NM(83), SITE(125873)), out10_84624}; invoke(t189966, NM(173), SITE(125874), t189967, uint32_t(2)); }); }), get(i_84623, NM(394), SITE(125875))}; invoke(t189964, NM(3094), SITE(125876), t189965, uint32_t(2)); }); }), Value((num(get(i_84623, NM(188), SITE(125877))) - 3.0))}; invoke(t189962, NM(1469), SITE(125878), t189963, uint32_t(3)); }); }), null); Value at14_84629 = Value(function(w14175, "at14", 1, {Value(n3_84626), i_84623, c2_84625, out10_84624, Value(wet7_84628), self}, 2)); Value y02_84630 = ({ double t189969 = ({ Value t189968 = get(i_84623, NM(188), SITE(125879)); (num(t189968) - num(get(out10_84624, NM(8), SITE(125880)))); }); add(Value(t189969), get(c2_84625, NM(224), SITE(125881))); }); Value y12_84631 = ({ double t189971 = ({ Value t189970 = get(i_84623, NM(188), SITE(125882)); (num(t189970) - num(get(out10_84624, NM(8), SITE(125883)))); }); add(Value(t189971), get(c2_84625, NM(225), SITE(125884))); });
Value a2_84632 = ({ const Value t189972[] = {Value(0.0)}; call(at14_84629, undefined, t189972, uint32_t(1)); });
{ double e_84641 = 1.0;
for (; (e_84641 <= n3_84626); (e_84641 = (e_84641 + 1.0))) {
{
Value b_84642 = ({ const Value t189974[] = {Value(e_84641)}; call(at14_84629, undefined, t189974, uint32_t(1)); });
(void)({ const Value t189975 = V3_84627; ({ const Value t189976[] = {get(a2_84632, NM(7), SITE(125885)), y02_84630, get(a2_84632, NM(108), SITE(125886)), get(a2_84632, NM(851), SITE(125887)), Value(0.995), get(b_84642, NM(7), SITE(125888)), y02_84630, get(b_84642, NM(108), SITE(125889)), get(b_84642, NM(851), SITE(125890)), Value(0.995), get(b_84642, NM(7), SITE(125891)), y12_84631, get(b_84642, NM(108), SITE(125892)), get(b_84642, NM(851), SITE(125893)), Value(0.0), get(a2_84632, NM(7), SITE(125894)), y02_84630, get(a2_84632, NM(108), SITE(125895)), get(a2_84632, NM(851), SITE(125896)), Value(0.995), get(b_84642, NM(7), SITE(125897)), y12_84631, get(b_84642, NM(108), SITE(125898)), get(b_84642, NM(851), SITE(125899)), Value(0.0), get(a2_84632, NM(7), SITE(125900)), y12_84631, get(a2_84632, NM(108), SITE(125901)), get(a2_84632, NM(851), SITE(125902)), Value(0.0)}; invoke(t189975, NM(2), SITE(125903), t189976, uint32_t(30)); }); });
if ((less(get(a2_84632, NM(450), SITE(125904)), Value((-0.1)), 0) || less(get(b_84642, NM(450), SITE(125905)), Value((-0.1)), 0))) {
(void)({ const Value t189977 = V3_84627; ({ const Value t189978[] = {get(a2_84632, NM(7), SITE(125906)), add(y02_84630, get(a2_84632, NM(450), SITE(125907))), get(a2_84632, NM(108), SITE(125908)), get(a2_84632, NM(851), SITE(125909)), Value(0.995), get(b_84642, NM(7), SITE(125910)), add(y02_84630, get(b_84642, NM(450), SITE(125911))), get(b_84642, NM(108), SITE(125912)), get(b_84642, NM(851), SITE(125913)), Value(0.995), get(b_84642, NM(7), SITE(125914)), y02_84630, get(b_84642, NM(108), SITE(125915)), get(b_84642, NM(851), SITE(125916)), Value(0.99), get(a2_84632, NM(7), SITE(125917)), add(y02_84630, get(a2_84632, NM(450), SITE(125918))), get(a2_84632, NM(108), SITE(125919)), get(a2_84632, NM(851), SITE(125920)), Value(0.995), get(b_84642, NM(7), SITE(125921)), y02_84630, get(b_84642, NM(108), SITE(125922)), get(b_84642, NM(851), SITE(125923)), Value(0.99), get(a2_84632, NM(7), SITE(125924)), y02_84630, get(a2_84632, NM(108), SITE(125925)), get(a2_84632, NM(851), SITE(125926)), Value(0.99)}; invoke(t189977, NM(2), SITE(125927), t189978, uint32_t(30)); }); });
}
(void)(a2_84632 = b_84642);
}
} }
(void)({ const Value t189982 = ({ const Value t189979 = get(self, NM(312), SITE(125928)); ({ const Value t189980[] = {TX(2420), ({ const Value t189981[] = {V3_84627}; construct(global(NM(510), SITE(125929)), t189981, uint32_t(1)); })}; invoke(t189979, NM(1730), SITE(125930), t189980, uint32_t(2)); }); }); set(i_84623, NM(235), t189982, SITE(125931)); t189982; });
return undefined;
}
// at14 111774
Value w14175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_84626 = num(c.fn->held_()[0]); const Value i_84623 = c.fn->held_()[1]; const Value c2_84625 = c.fn->held_()[2]; const Value out10_84624 = c.fn->held_()[3]; const bool wet7_84628 = truthy(c.fn->held_()[4]);  Value e_84633 = c[0]; 
double u_84634 = (num(e_84633) / n3_84626); double X_84635 = ({ Value t189985 = get(i_84623, NM(83), SITE(125932)); (num(t189985) - ({ Value t189984 = get(i_84623, NM(84), SITE(125933)); (num(t189984) * num(({ const Value t189983[] = {get(c2_84625, NM(222), SITE(125934)), get(c2_84625, NM(223), SITE(125935)), Value(u_84634)}; call(G.mix3_221, undefined, t189983, uint32_t(3)); }))); })); }); Value p_84636 = ({ const Value t189986 = self; ({ const Value t189987[] = {Value(X_84635), out10_84624}; invoke(t189986, NM(173), SITE(125936), t189987, uint32_t(2)); }); }); Value edge5_84637 = (less(get(i_84623, NM(84), SITE(125939)), Value(0.0), 0) ? get(p_84636, NM(1662), SITE(125937)) : get(p_84636, NM(1663), SITE(125938))); double lat2_84638 = ({ Value t189989 = get(i_84623, NM(84), SITE(125940)); (num(t189989) * ({ double t189988 = std::fabs(num(get(i_84623, NM(394), SITE(125941)))); Jmax(t189988, num(add(edge5_84637, Value(12.0)))); })); }); Value o_84639 = ({ const Value t189990[] = {p_84636, Value(lat2_84638)}; call(G.bow2_3190, undefined, t189990, uint32_t(2)); }); Value h4_84640 = (wet7_84628 ? Value(1000000000.0) : ({ const Value t189991 = self; ({ const Value t189992[] = {p_84636, get(i_84623, NM(84), SITE(125942)), Value(std::fabs(lat2_84638)), Value(X_84635)}; invoke(t189991, NM(1164), SITE(125943), t189992, uint32_t(4)); }); }));
return made(SHAPE(2030), {({ Value t189993 = get(p_84636, NM(7), SITE(125944)); add(t189993, Value((num(get(p_84636, NM(128), SITE(125945))) * num(o_84639)))); }), ({ Value t189994 = get(p_84636, NM(108), SITE(125946)); add(t189994, Value((num(get(p_84636, NM(115), SITE(125947))) * num(o_84639)))); }), Value(u_84634), Value(Jmax((-40.0), Jmin(0.0, ({ double t189996 = ({ double t189995 = (num(h4_84640) - 0.6); (t189995 - num(get(i_84623, NM(188), SITE(125948)))); }); (t189996 - num(get(c2_84625, NM(224), SITE(125949)))); }))))});
}
// at14 111789
Value w14177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_84648 = c.fn->held_()[0]; const Value c2_84646 = c.fn->held_()[1]; const Value i_84643 = c.fn->held_()[2]; const Value out10_84644 = c.fn->held_()[3]; const Value q2_84647 = c.fn->held_()[4]; const Value ground5_84645 = c.fn->held_()[5];  Value e_84652 = c[0]; 
double u_84653 = (num(e_84652) / num(n3_84648)); Value x_84654 = ({ const Value t190014[] = {get(c2_84646, NM(222), SITE(125965)), get(c2_84646, NM(223), SITE(125966)), Value(u_84653)}; call(G.mix3_221, undefined, t190014, uint32_t(3)); }); double X_84655 = ({ Value t190015 = get(i_84643, NM(83), SITE(125967)); (num(t190015) - (num(get(i_84643, NM(84), SITE(125968))) * num(x_84654))); }); Value p_84656 = ({ const Value t190016 = self; ({ const Value t190017[] = {Value(X_84655), out10_84644}; invoke(t190016, NM(173), SITE(125969), t190017, uint32_t(2)); }); }); double lat2_84657 = ({ Value t190019 = get(i_84643, NM(84), SITE(125970)); (num(t190019) * ({ double t190018 = std::fabs(num(get(i_84643, NM(394), SITE(125971)))); Jmax(t190018, num(add((less(get(i_84643, NM(84), SITE(125974)), Value(0.0), 0) ? get(p_84656, NM(1662), SITE(125972)) : get(p_84656, NM(1663), SITE(125973))), Value(12.0)))); })); }); Value o_84658 = ({ const Value t190020[] = {p_84656, Value(lat2_84657)}; call(G.bow2_3190, undefined, t190020, uint32_t(2)); }); Value s2_84659 = add(get(q2_84647, NM(77), SITE(125975)), x_84654);
return listed({({ Value t190021 = get(p_84656, NM(7), SITE(125976)); add(t190021, Value((num(get(p_84656, NM(128), SITE(125977))) * num(o_84658)))); }), add(Value(({ double t190029 = ({ Value t190024 = ({ const Value t190022 = self; ({ const Value t190023[] = {p_84656, get(i_84643, NM(84), SITE(125978)), Value(std::fabs(lat2_84657)), Value(X_84655)}; invoke(t190022, NM(1164), SITE(125979), t190023, uint32_t(4)); }); }); (num(t190024) - num(get(out10_84644, NM(8), SITE(125980)))); }); (t190029 - num((truthy(get(i_84643, NM(634), SITE(125988))) ? add(ground5_84645, Value((equal(get(i_84643, NM(56), SITE(125981)), TX(4185)) ? 0.25 : 0.15))) : (less(get(q2_84647, NM(108), SITE(125987)), Value(53.0), 0) ? ({ const Value t190025 = get(self, NM(4), SITE(125982)); ({ const Value t190026[] = {s2_84659}; invoke(t190025, NM(40), SITE(125983), t190026, uint32_t(1)); }); }) : ({ const Value t190027 = get(self, NM(3091), SITE(125984)); ({ const Value t190028[] = {s2_84659, get(q2_84647, NM(108), SITE(125985))}; invoke(t190027, NM(53), SITE(125986), t190028, uint32_t(2)); }); }))))); })), ground5_84645), ({ Value t190030 = get(p_84656, NM(108), SITE(125989)); add(t190030, Value((num(get(p_84656, NM(115), SITE(125990))) * num(o_84658)))); }), Value(u_84653)});
}
// at14 111883
Value w14195(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_84793 = c.fn->held_()[0]; const double Y02_84808 = num(c.fn->held_()[1]); const Value up6_84807 = c.fn->held_()[2];  Value X_84817 = c[0]; Value l_84818 = c[1]; 
Value p_84819 = ({ const Value t190255 = self; ({ const Value t190256[] = {X_84817, out10_84793}; invoke(t190255, NM(173), SITE(126198), t190256, uint32_t(2)); }); }); Value o_84820 = ({ const Value t190257[] = {p_84819, l_84818}; call(G.bow2_3190, undefined, t190257, uint32_t(2)); });
return listed({({ Value t190258 = get(p_84819, NM(7), SITE(126199)); add(t190258, Value((num(get(p_84819, NM(128), SITE(126200))) * num(o_84820)))); }), ({ Value t190259 = get(p_84819, NM(108), SITE(126201)); add(t190259, Value((num(get(p_84819, NM(115), SITE(126202))) * num(o_84820)))); }), add(Value(Y02_84808), ({ const Value t190260[] = {X_84817}; call(up6_84807, undefined, t190260, uint32_t(1)); }))});
}
// u 111962
double f14205(Value m3_84936, Value c2_84925) { 
return ({ double t190450 = (num(m3_84936) - num(get(c2_84925, NM(222), SITE(126375)))); (t190450 / ({ Value t190449 = get(c2_84925, NM(223), SITE(126376)); (num(t190449) - num(get(c2_84925, NM(222), SITE(126377)))); })); });
}
Value w14205(const Call& c) { (void)c; const Value c2_84925 = c.fn->held_()[0]; return Value(f14205(c[0], c2_84925)); }
// making 112159
static Sleeper g14229(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_85059 = c[0]; 
Box* kind3_85070 = box();
Value c2_85060 = get(self, NM(128), SITE(126641)); const Value t190710 = q2_85059; needObject(t190710); Value a2_85061 = get(t190710, NM(95), SITE(126642)); Value W8_85062 = get(t190710, NM(767), SITE(126643)); Value H6_85063 = get(t190710, NM(200), SITE(126644)); Value F6_85064 = get(t190710, NM(283), SITE(126645)); Value B12_85065 = (truthy(({ const Value t190713 = get(self, NM(88), SITE(126651)); !truthy(t190713) ? t190713 : Value((std::fabs(({ Value t190712 = get(get(q2_85059, NM(121), SITE(126652)), NM(77), SITE(126653)); (num(t190712) - num(get(get(self, NM(88), SITE(126654)), NM(53), SITE(126655)))); })) < 6000.0)); })) ? get(self, NM(88), SITE(126646)) : ({ const Value t190711 = made(SHAPE(2035), {a2_85061, Value(0.0), get(get(q2_85059, NM(121), SITE(126647)), NM(77), SITE(126648)), construct(global(NM(396), SITE(126649)), nullptr, uint32_t(0))}); set(self, NM(88), t190711, SITE(126650)); t190711; }));
(void)({ const Value t190714 = B12_85065; const Value t190716 = get(t190714, NM(1188), SITE(126656)); const Value t190717 = add(t190716, ({ const Value t190718[] = {Value((num(a2_85061) - num(get(B12_85065, NM(95), SITE(126657)))))}; call(G.wrap_3590, undefined, t190718, uint32_t(1)); })); set(t190714, NM(1188), t190717, SITE(126658)); t190717; });
(void)({ const Value t190719 = a2_85061; set(B12_85065, NM(95), t190719, SITE(126659)); t190719; });
(void)({ const Value t190720 = get(get(q2_85059, NM(121), SITE(126660)), NM(77), SITE(126661)); set(B12_85065, NM(53), t190720, SITE(126662)); t190720; });
Value stay_85066 = made(SHAPE(2036), {get(B12_85065, NM(77), SITE(126663)), get(B12_85065, NM(1188), SITE(126664)), get(get(q2_85059, NM(121), SITE(126665)), NM(77), SITE(126666)), get(B12_85065, NM(608), SITE(126667)), ({ const Value t190721 = get(get(q2_85059, NM(121), SITE(126668)), NM(123), SITE(126669)); truthy(t190721) ? t190721 : Value(0.0); }), Value(array())}); double low9_85067 = (({ double t190722 = (num(H6_85063) - (G.DOWN_3588 * num(F6_85064))); (t190722 + ((num(F6_85064) / 30.0) * 4.6)); }) / num(H6_85063));
if ((!equal(get(self, NM(767), SITE(126670)), W8_85062) || !equal(get(self, NM(200), SITE(126671)), H6_85063))) {
{
(void)({ const Value t190723 = W8_85062; set(self, NM(767), t190723, SITE(126672)); t190723; });
(void)({ const Value t190724 = H6_85063; set(self, NM(200), t190724, SITE(126673)); t190724; });
(void)({ const Value t190725 = W8_85062; set(get(c2_85060, NM(1495), SITE(126674)), NM(27), t190725, SITE(126675)); t190725; });
(void)({ const Value t190726 = H6_85063; set(get(c2_85060, NM(1495), SITE(126676)), NM(40), t190726, SITE(126677)); t190726; });
}
}
Box* r_85068 = box(undefined);
Value one8_85069 = Value(function(w14230, "one8", 1, {Value(reinterpret_cast<uint64_t>(kind3_85070), 0), stay_85066, c2_85060, W8_85062, H6_85063, q2_85059, F6_85064, a2_85061, Value(low9_85067), Value(reinterpret_cast<uint64_t>(r_85068), 0), self}, 2)); kind3_85070->v = get(({ const Value t190727[] = {get(self, NM(4), SITE(126678))}; call(G.heavenOf_1438, undefined, t190727, uint32_t(1)); }), NM(1150), SITE(126679));
Value d0_85071 = Value(0.0);
{ double i_85082 = 0.0;
for (; (i_85082 < 40.0); (i_85082 = (i_85082 + 1.0))) {
{
(void)({ const Value t190729[] = {Value(true)}; call(one8_85069, undefined, t190729, uint32_t(1)); });
if (((i_85082 > 1.0) && !truthy(get(({ const Value t190730[] = {get(self, NM(4), SITE(126680))}; call(G.heavenOf_1438, undefined, t190730, uint32_t(1)); }), NM(921), SITE(126681))))) {
break;
}
(void)({ Value t190731 = d0_85071; if (!truthy(t190731)) { t190731 = ({ const Value t190733 = get(({ const Value t190732[] = {get(self, NM(4), SITE(126682))}; call(G.heavenOf_1438, undefined, t190732, uint32_t(1)); }), NM(2867), SITE(126683)); truthy(t190733) ? t190733 : Value(1.0); }); d0_85071 = t190731; } t190731; });
(void)(co_await Rest{Value(({ double t190737 = (0.05 + (0.15 * (1.0 - ({ Value t190735 = get(({ const Value t190734[] = {get(self, NM(4), SITE(126684))}; call(G.heavenOf_1438, undefined, t190734, uint32_t(1)); }), NM(2867), SITE(126685)); (num(t190735) / num(d0_85071)); })))); (t190737 + ({ double t190736 = (0.3 * i_85082); (t190736 / (i_85082 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(126686)), NM(78), SITE(126687)), NM(846), SITE(126688)))) {
{
(void)(co_await Each{({ const Value t190739 = ({ const Value t190738[] = {get(self, NM(4), SITE(126689))}; call(G.heavenOf_1438, undefined, t190738, uint32_t(1)); }); invoke(t190739, NM(3206), SITE(126690), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one8_85069, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t190742 = ({ const bool t190740 = !truthy(get(self, NM(1345), SITE(126691))); t190740 ? Value(t190740) : get(q2_85059, NM(1271), SITE(126692)); }); truthy(t190742) ? t190742 : Value((std::fabs(({ Value t190741 = get(get(q2_85059, NM(121), SITE(126693)), NM(77), SITE(126694)); (num(t190741) - num(get(get(self, NM(1345), SITE(126695)), NM(77), SITE(126696)))); })) > 5200.0)); }))) {
(void)({ const Value t190743 = made(SHAPE(2037), {get(get(q2_85059, NM(121), SITE(126697)), NM(77), SITE(126698)), a2_85061}); set(self, NM(1345), t190743, SITE(126699)); t190743; });
}
double off3_85072 = ((-num(({ const Value t190744[] = {Value((num(a2_85061) - num(get(get(self, NM(1345), SITE(126700)), NM(95), SITE(126701)))))}; call(G.wrap_3590, undefined, t190744, uint32_t(1)); }))) * num(F6_85064));
double top2_85073 = Jmax(0.0, std::floor(({ Value t190745 = get(r_85068->v, NM(609), SITE(126702)); (num(t190745) - (0.62 * num(F6_85064))); }))); double HH2_85074 = (num(H6_85063) - top2_85073); Value far7_85075 = ({ const Value t190747 = self; Value t190746 = get(t190747, NM(337), SITE(126703)); if (!truthy(t190746)) { t190746 = ({ const Value t190750 = ({ const Value t190748 = global(NM(5), SITE(126705)); ({ const Value t190749[] = {TX(18)}; invoke(t190748, NM(39), SITE(126706), t190749, uint32_t(1)); }); }); ({ const Value t190751[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190750, NM(41), SITE(126707), t190751, uint32_t(2)); }); }); set(t190747, NM(337), t190746, SITE(126704)); } t190746; });
if ((!equal(get(get(far7_85075, NM(1495), SITE(126708)), NM(27), SITE(126709)), W8_85062) || !equal(get(get(far7_85075, NM(1495), SITE(126710)), NM(40), SITE(126711)), Value(HH2_85074)))) {
{
(void)({ const Value t190752 = W8_85062; set(get(far7_85075, NM(1495), SITE(126712)), NM(27), t190752, SITE(126713)); t190752; });
(void)({ const double t190753 = HH2_85074; set(get(far7_85075, NM(1495), SITE(126714)), NM(40), Value(t190753), SITE(126715)); t190753; });
}
} else {
{
(void)({ const Value t190754 = far7_85075; ({ const Value t190755[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190754, NM(1037), SITE(126716), t190755, uint32_t(6)); }); });
(void)({ const Value t190756 = far7_85075; ({ const Value t190757[] = {Value(0.0), Value(0.0), W8_85062, Value(HH2_85074)}; invoke(t190756, NM(1768), SITE(126717), t190757, uint32_t(4)); }); });
}
}
(void)({ Value t190759 = made(SHAPE(1923), {Value(0.0), Value((-top2_85073)), W8_85062, H6_85063}); Value t190760 = get(self, NM(4), SITE(126718)); f1974(far7_85075, t190759, t190760, ({ Obj* t190758 = object(15); copyInto(t190758, get(q2_85059, NM(121), SITE(126719))); t190758->put(NM(123), get(self, NM(1993), SITE(126720))); t190758->put(NM(77), get(get(self, NM(1345), SITE(126721)), NM(77), SITE(126722))); t190758->put(NM(1337), null); t190758->put(NM(53), Value(0.5)); t190758->put(NM(155), Value((num(F6_85064) / 30.0))); t190758->put(NM(1338), Value(1.0)); t190758->put(NM(197), Value(0.0)); t190758->put(NM(91), Value(0.0)); t190758->put(NM(852), Value(0.0)); t190758->put(NM(322), a2_85061); t190758->put(NM(295), TX(1764)); t190758->put(NM(15), Value(true)); t190758->put(NM(738), Value(off3_85072)); t190758->put(NM(450), Value(low9_85067)); Value{t190758}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_85076 = Value(function(w14231, "sheet10", 2, {self}, 2));
Value all6_85077 = ({ const Value t190762 = self; Value t190761 = get(t190762, NM(1760), SITE(126723)); if (!truthy(t190761)) { t190761 = construct(global(NM(454), SITE(126725)), nullptr, uint32_t(0)); set(t190762, NM(1760), t190761, SITE(126724)); } t190761; }); Value clouds2_85078 = Value(array()); Value old3_85079 = ({ const Value t190764 = self; Value t190763 = get(t190764, NM(385), SITE(126726)); if (!truthy(t190763)) { t190763 = Value(array()); set(t190764, NM(385), t190763, SITE(126727)); } t190763; });
{ Value i_85088 = lengthOf(old3_85079, SITE(126728));
for (; truthy(({ const double t190766 = num(i_85088); i_85088 = Value((t190766 - 1.0)); t190766; })); ) {
if (!truthy(({ Value t190768; t190768 = ({ const Value t190769 = get(q2_85059, NM(635), SITE(126729)); if (t190769.none()) goto L190767; ({ const Value t190770[] = {get(element(old3_85079, i_85088), NM(49), SITE(126730))}; invoke(t190769, NM(277), SITE(126731), t190770, uint32_t(1)); }); }); L190767: t190768; }))) {
{
(void)({ const Value t190771 = get(self, NM(312), SITE(126732)); ({ const Value t190772[] = {element(old3_85079, i_85088)}; invoke(t190771, NM(926), SITE(126733), t190772, uint32_t(1)); }); });
(void)({ const Value t190773 = old3_85079; ({ const Value t190774[] = {i_85088, Value(1.0)}; invoke(t190773, NM(318), SITE(126734), t190774, uint32_t(2)); }); });
}
}
} }
for (Walk t190775(get(stay_85066, NM(74), SITE(126735))); t190775.next();) { Value e_85089 = t190775.now();
{
Value p_85090 = get(e_85089, NM(551), SITE(126736));
if (!truthy(get(p_85090, NM(672), SITE(126737)))) {
continue;
}
if ((({ Value t190776 = get(p_85090, NM(2079), SITE(126738)); !equal(t190776, get(p_85090, NM(53), SITE(126739))); }) || !truthy(get(p_85090, NM(1319), SITE(126740))))) {
{
Value t_85091 = ({ const Value t190777 = get(self, NM(312), SITE(126741)); ({ const Value t190778[] = {get(p_85090, NM(616), SITE(126742)), get(p_85090, NM(1151), SITE(126743)), Value(false)}; invoke(t190777, NM(1319), SITE(126744), t190778, uint32_t(3)); }); });
(void)({ const Value t190779 = get(self, NM(312), SITE(126745)); ({ const Value t190780[] = {t_85091, get(p_85090, NM(672), SITE(126746)), Value(0.0), Value(0.0), Value(false)}; invoke(t190779, NM(161), SITE(126747), t190780, uint32_t(5)); }); });
if (truthy(get(p_85090, NM(1319), SITE(126748)))) {
(void)({ const Value t190781 = old3_85079; ({ const Value t190782[] = {get(p_85090, NM(1319), SITE(126749))}; invoke(t190781, NM(2), SITE(126750), t190782, uint32_t(1)); }); });
}
(void)({ const Value t190783 = t_85091; set(p_85090, NM(1319), t190783, SITE(126751)); t190783; });
(void)({ const Value t190784 = get(p_85090, NM(53), SITE(126752)); set(p_85090, NM(2079), t190784, SITE(126753)); t190784; });
(void)({ const Value t190785 = all6_85077; ({ const Value t190786[] = {p_85090}; invoke(t190785, NM(232), SITE(126754), t190786, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_85078, SITE(126755))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t190787 = clouds2_85078; ({ const Value t190788[] = {made(SHAPE(2038), {get(e_85089, NM(49), SITE(126756)), get(get(p_85090, NM(1319), SITE(126757)), NM(49), SITE(126758)), get(e_85089, NM(1201), SITE(126759)), get(e_85089, NM(108), SITE(126760)), get(e_85089, NM(1196), SITE(126761)), get(e_85089, NM(4), SITE(126762)), get(e_85089, NM(182), SITE(126763)), get(e_85089, NM(272), SITE(126764)), get(e_85089, NM(221), SITE(126765)), get(e_85089, NM(168), SITE(126766)), get(e_85089, NM(1173), SITE(126767))})}; invoke(t190787, NM(2), SITE(126768), t190788, uint32_t(1)); }); });
}
}
for (Walk t190789(all6_85077); t190789.next();) { Value p_85092 = t190789.now();
if (!truthy(get(p_85092, NM(672), SITE(126769)))) {
{
if (truthy(get(p_85092, NM(1319), SITE(126770)))) {
(void)({ const Value t190790 = old3_85079; ({ const Value t190791[] = {get(p_85092, NM(1319), SITE(126771))}; invoke(t190790, NM(2), SITE(126772), t190791, uint32_t(1)); }); });
}
(void)({ const Value t190792 = null; set(p_85092, NM(1319), t190792, SITE(126773)); t190792; });
(void)({ const Value t190793 = all6_85077; ({ const Value t190794[] = {p_85092}; invoke(t190793, NM(496), SITE(126774), t190794, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2039), {({ const Value t190795[] = {get(self, NM(135), SITE(126775)), get(c2_85060, NM(1495), SITE(126776))}; call(sheet10_85076, undefined, t190795, uint32_t(2)); }), a2_85061, get(r_85068->v, NM(609), SITE(126777)), W8_85062, H6_85063, F6_85064, ({ const Value t190796[] = {({ const Value t190798 = self; Value t190797 = get(t190798, NM(3208), SITE(126778)); if (!truthy(t190797)) { t190797 = Value(array()); set(t190798, NM(3208), t190797, SITE(126779)); } t190797; }), get(far7_85075, NM(1495), SITE(126780))}; call(sheet10_85076, undefined, t190796, uint32_t(2)); }), Value(top2_85073), Value(HH2_85074), clouds2_85078, get(get(q2_85059, NM(121), SITE(126781)), NM(77), SITE(126782)), ({ const Value t190800 = get(({ const Value t190799[] = {get(self, NM(4), SITE(126783))}; call(G.heavenOf_1438, undefined, t190799, uint32_t(1)); }), NM(1254), SITE(126784)); truthy(t190800) ? t190800 : listed({Value(0.0), Value(0.0)}); })});
}
Value w14229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g14229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// box 112640
Value w14282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85312 = c[0]; 
Value q2_85313 = ({ const Value t191457 = G.boxes2_3602; ({ const Value t191458[] = {d_85312}; invoke(t191457, NM(176), SITE(127395), t191458, uint32_t(1)); }); });
if (({ Value t191459 = q2_85313; !equal(t191459, ({ 0.0; undefined; })); })) {
return q2_85313;
}
double W8_85314 = 170.0; double H6_85315 = 220.0; Value k_85316 = ({ const Value t191465 = ({ Value t191460 = G.probe2_3601; if (!truthy(t191460)) { t191460 = ({ const Value t191461 = Value(function(w14283, "", 1, {Value(W8_85314), Value(H6_85315)}, 2)); ({ const Value t191462[] = {({ const Value t191463 = global(NM(5), SITE(127396)); ({ const Value t191464[] = {TX(18)}; invoke(t191463, NM(39), SITE(127397), t191464, uint32_t(1)); }); })}; call(t191461, undefined, t191462, uint32_t(1)); }); }); G.probe2_3601 = t191460; } t191460; }); set(self, NM(735), t191465, SITE(127398)); t191465; });
(void)({ const Value t191466 = k_85316; ({ const Value t191467[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191466, NM(1037), SITE(127399), t191467, uint32_t(6)); }); });
(void)({ const Value t191468 = k_85316; ({ const Value t191469[] = {Value(0.0), Value(0.0), Value(W8_85314), Value(H6_85315)}; invoke(t191468, NM(1768), SITE(127400), t191469, uint32_t(4)); }); });
(void)({ const Value t191470 = k_85316; ({ const Value t191471[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_85314 / 2.0)), Value(0.0)}; invoke(t191470, NM(1037), SITE(127401), t191471, uint32_t(6)); }); });
(void)({ const Value t191472 = TX(1357); set(k_85316, NM(25), t191472, SITE(127402)); t191472; });
(void)({ const Value t191473 = k_85316; ({ const Value t191474[] = {element(({ const Value t191475[] = {d_85312}; call(G.path3_3603, undefined, t191475, uint32_t(1)); }), 0.0)}; invoke(t191473, NM(161), SITE(127403), t191474, uint32_t(1)); }); });
Value e_85317 = get(({ const Value t191476 = k_85316; ({ const Value t191477[] = {Value(0.0), Value(0.0), Value(W8_85314), Value(H6_85315)}; invoke(t191476, NM(1038), SITE(127404), t191477, uint32_t(4)); }); }), NM(626), SITE(127405));
double x02_85318 = W8_85314; double x12_85319 = (-1.0); double y02_85320 = H6_85315; double y12_85321 = (-1.0);
{ double y_85323 = 0.0;
for (; (y_85323 < H6_85315); (y_85323 = (y_85323 + 1.0))) {
{ double x_85324 = 0.0;
for (; (x_85324 < W8_85314); (x_85324 = (x_85324 + 1.0))) {
if (less(element(e_85317, ((({ double t191480 = (y_85323 * W8_85314); (t191480 + x_85324); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t191481 = x_85324; (t191481 < x02_85318); })) {
(void)(x02_85318 = x_85324);
}
if (({ double t191482 = x_85324; (t191482 > x12_85319); })) {
(void)(x12_85319 = x_85324);
}
if (({ double t191483 = y_85323; (t191483 < y02_85320); })) {
(void)(y02_85320 = y_85323);
}
if (({ double t191484 = y_85323; (t191484 > y12_85321); })) {
(void)(y12_85321 = y_85323);
}
}
}
} }
} }
(void)(q2_85313 = ((x12_85319 < 0.0) ? null : listed({Value(((x02_85318 - (W8_85314 / 2.0)) * 2.0)), Value((y02_85320 * 2.0)), Value((((x12_85319 + 1.0) - (W8_85314 / 2.0)) * 2.0)), Value(((y12_85321 + 1.0) * 2.0))})));
(void)({ const Value t191485 = G.boxes2_3602; ({ const Value t191486[] = {d_85312, q2_85313}; invoke(t191485, NM(179), SITE(127406), t191486, uint32_t(2)); }); });
return q2_85313;
}
// soft8 112684
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value t_85347 = c[0]; 
(void)(t_85347 = ({ const Value t191514[] = {t_85347}; call(G.clamp4_220, undefined, t191514, uint32_t(1)); }));
return Value((1.0 - ({ double t191516 = ({ Value t191515 = t_85347; (num(t191515) * num(t_85347)); }); (t191516 * (3.0 - (2.0 * num(t_85347)))); })));
}
// line4 112939
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value l_85367 = c[0]; Value x_85368 = c[1]; 
if (less(x_85368, element(element(l_85367, 0.0), 0.0), 2)) {
return element(element(l_85367, 0.0), 1.0);
}
{ double i_85369 = 1.0;
for (; ({ double t191545 = i_85369; less(Value(t191545), lengthOf(l_85367, SITE(127430)), 0); }); (i_85369 = (i_85369 + 1.0))) {
if (less(x_85368, element(element(l_85367, i_85369), 0.0), 2)) {
return ({ const Value t191546[] = {element(element(l_85367, (i_85369 - 1.0)), 1.0), element(element(l_85367, i_85369), 1.0), Value(({ double t191548 = (num(x_85368) - num(element(element(l_85367, (i_85369 - 1.0)), 0.0))); (t191548 / Jmax(0.000001, ({ Value t191547 = element(element(l_85367, i_85369), 0.0); (num(t191547) - num(element(element(l_85367, (i_85369 - 1.0)), 0.0))); }))); }))}; call(G.mix3_221, undefined, t191546, uint32_t(3)); });
}
} }
return element(({ const Value t191549 = l_85367; ({ const Value t191550[] = {Value((-1.0))}; invoke(t191549, NM(53), SITE(127431), t191550, uint32_t(1)); }); }), 1.0);
}
// e 113896
Value f14316(Value s2_85453, Value q2_85448) { 
double l_85454 = ({ const double t191673 = ({ double t191672 = ({ Value t191670 = element(s2_85453, 0.0); (num(t191670) - num(element(q2_85448, 0.0))); }); Jhypot(t191672, ({ Value t191671 = element(s2_85453, 1.0); (num(t191671) - num(element(q2_85448, 1.0))); })); }); truthy(t191673) ? t191673 : 1.0; }); double k_85455 = (Jmin(num(element(q2_85448, 2.0)), (l_85454 / 2.0)) / l_85454);
return listed({({ Value t191675 = element(q2_85448, 0.0); add(t191675, Value((({ Value t191674 = element(s2_85453, 0.0); (num(t191674) - num(element(q2_85448, 0.0))); }) * k_85455))); }), ({ Value t191677 = element(q2_85448, 1.0); add(t191677, Value((({ Value t191676 = element(s2_85453, 1.0); (num(t191676) - num(element(q2_85448, 1.0))); }) * k_85455))); })});
}
// nose 116338
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85894 = c[0]; 
(void)f4597(P14_85894, 0.0);
(void)({ const Value t194101 = P14_85894; ({ const Value t194102[] = {({ const Value t194103[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3625, undefined, t194103, uint32_t(4)); }), TX(2503)}; invoke(t194101, NM(96), SITE(128153), t194102, uint32_t(2)); }); });
return undefined;
}
// back 116672
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85938 = c[0]; 
(void)({ const Value t194354 = P14_85938; ({ const Value t194355[] = {TX(8987), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194354, NM(181), SITE(128233), t194355, uint32_t(2)); }); });
for (Walk t194356(listed({Value(40.0), Value(84.0)})); t194356.next();) { Value x_85941 = t194356.now();
(void)({ const Value t194357 = P14_85938; ({ const Value t194358[] = {glue({TX(1643), x_85941, TX(8988), Value((num(x_85941) - 4.0)), TX(8989), add(x_85941, Value(5.0)), TX(8990), x_85941, TX(8991)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t194357, NM(1799), SITE(128234), t194358, uint32_t(4)); }); });
}
double y02_85939 = 98.0; double y12_85940 = 254.0;
{ double i_85942 = 0.0;
for (; (i_85942 < 6.0); (i_85942 = (i_85942 + 1.0))) {
{
Value y_85943 = ({ const Value t194360[] = {Value(y02_85939), Value(y12_85940), Value((i_85942 / 6.0))}; call(G.I_3623, undefined, t194360, uint32_t(3)); }); Value d_85944 = ({ const Value t194361[] = {Value((-114.0)), add(y_85943, Value(1.5)), Value(114.0), add(y_85943, Value(24.0)), Value(1.0)}; call(G.bx_3625, undefined, t194361, uint32_t(5)); });
(void)({ const Value t194362 = P14_85938; ({ const Value t194363[] = {d_85944, (truthy(Jmod(i_85942, 2.0)) ? TX(1446) : TX(1355))}; invoke(t194362, NM(181), SITE(128235), t194363, uint32_t(2)); }); });
(void)({ const Value t194364 = P14_85938; ({ const Value t194365[] = {d_85944, y_85943, add(y_85943, Value(24.0)), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194364, NM(236), SITE(128236), t194365, uint32_t(4)); }); });
}
} }
for (Walk t194366(listed({Value(0.0), Value(78.0), Value(114.0)})); t194366.next();) { Value x_85945 = t194366.now();
(void)({ const Value t194367 = P14_85938; ({ const Value t194368[] = {({ const Value t194369[] = {Value((num(x_85945) - (truthy(x_85945) ? 4.0 : 0.0))), Value(y02_85939), add(x_85945, Value(4.0)), Value(y12_85940), Value(1.0)}; call(G.bx_3625, undefined, t194369, uint32_t(5)); }), TX(2555)}; invoke(t194367, NM(96), SITE(128237), t194368, uint32_t(2)); }); });
}
for (Walk t194370(listed({Value(40.0)})); t194370.next();) { Value x_85946 = t194370.now();
{
(void)({ const Value t194371 = P14_85938; ({ const Value t194372[] = {({ const Value t194373[] = {x_85946, Value(176.0), Value(16.0)}; call(G.ov_3626, undefined, t194373, uint32_t(3)); }), TX(2555)}; invoke(t194371, NM(96), SITE(128238), t194372, uint32_t(2)); }); });
(void)({ const Value t194374 = P14_85938; ({ const Value t194375[] = {({ const Value t194376[] = {x_85946, Value(176.0), Value(10.0)}; call(G.ov_3626, undefined, t194376, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194374, NM(96), SITE(128239), t194375, uint32_t(2)); }); });
(void)({ const Value t194377 = P14_85938; ({ const Value t194378[] = {({ const Value t194379[] = {x_85946, Value(176.0), Value(4.0)}; call(G.ov_3626, undefined, t194379, uint32_t(3)); }), TX(2555)}; invoke(t194377, NM(96), SITE(128240), t194378, uint32_t(2)); }); });
}
}
(void)f4600(P14_85938, 96.0, made(SHAPE(2059), {Value(116.0), TX(39)}));
{ double x_85947 = 12.0;
for (; (x_85947 < 110.0); (void)(x_85947 = (x_85947 + 24.0))) {
(void)({ const Value t194381 = P14_85938; ({ const Value t194382[] = {({ const Value t194383[] = {Value(x_85947), Value(91.0), Value(2.6)}; call(G.ov_3626, undefined, t194383, uint32_t(3)); }), ((Jmod(x_85947, 48.0) == 12.0) ? TX(1426) : TX(45))}; invoke(t194381, NM(96), SITE(128241), t194382, uint32_t(2)); }); });
} }
return undefined;
}
// first 117049
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86022 = c[0]; 
(void)({ const Value t194734[] = {P14_86022, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3716, undefined, t194734, uint32_t(4)); });
return undefined;
}
// nose 118217
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86254 = c[0]; 
(void)f4613(P14_86254, Value(1.0));
(void)({ const Value t196268[] = {P14_86254, TX(180), ({ const Value t196269[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3625, undefined, t196269, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196268, uint32_t(3)); });
(void)({ const Value t196270[] = {P14_86254, TX(1857), ({ const Value t196271[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t196271, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196270, uint32_t(3)); });
return undefined;
}
// function 121100
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86970 = c[0]; 
Value a2_86971 = ({ const Value t201451[] = {s2_86970}; call(G.list2_3776, undefined, t201451, uint32_t(1)); }); Value m3_86972 = ({ const Value t201452[] = {a2_86971}; call(G.flip2_3778, undefined, t201452, uint32_t(1)); });
if (equal(element(element(m3_86972, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201453 = m3_86972; invoke(t201453, NM(242), SITE(130624), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_86972, (num(lengthOf(m3_86972, SITE(130625))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t201454 = m3_86972; invoke(t201454, NM(202), SITE(130626), nullptr, uint32_t(0)); });
}
return ({ const Value t201455[] = {({ Arr* t201456 = array(2); spread(t201456, a2_86971); spread(t201456, m3_86972); Value{t201456}; }), Value(true)}; call(G.curve2_3777, undefined, t201455, uint32_t(2)); });
}
// paint2 121129
Value w14791(const Call& c) { (void)c;     Value P14_87012 = c[0]; Value d_87013 = c[1]; Value w_87014 = c[2]; Value y02_87015 = c[3]; Value y12_87016 = c[4]; Value belt2_87017 = c[5]; 
(void)({ const Value t201498 = P14_87012; ({ const Value t201499[] = {d_87013}; invoke(t201498, NM(181), SITE(130631), t201499, uint32_t(1)); }); });
(void)({ const Value t201500 = P14_87012; ({ const Value t201501[] = {d_87013, y02_87015, y12_87016, listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value((({ double t201502 = (num(belt2_87017) - num(y02_87015)); (t201502 / (num(y12_87016) - num(y02_87015))); }) * 0.8)), TX(1446), Value(0.0)}), listed({Value(({ double t201503 = (num(belt2_87017) - num(y02_87015)); (t201503 / (num(y12_87016) - num(y02_87015))); })), TX(1355), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t201504 = (num(belt2_87017) - num(y02_87015)); (t201504 / (num(y12_87016) - num(y02_87015))); }) + 0.12))), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201500, NM(236), SITE(130632), t201501, uint32_t(4)); }); });
(void)({ const Value t201505 = P14_87012; ({ const Value t201506[] = {d_87013, Value(((-num(w_87014)) / 2.0)), Value((num(w_87014) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.1), TX(1766), Value(0.16)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.9), TX(1766), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t201505, NM(1798), SITE(130633), t201506, uint32_t(4)); }); });
return undefined;
}
// function 122427
Value w14848(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87312 = c.fn->held_()[0];   
Value b_87313 = ({ const Value t204240[] = {TX(10591)}; call(G.shut_3781, undefined, t204240, uint32_t(1)); });
(void)({ const Value t204241 = P14_87312; ({ const Value t204242[] = {b_87313, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204241, NM(236), SITE(131553), t204242, uint32_t(4)); }); });
(void)({ const Value t204243 = P14_87312; ({ const Value t204244[] = {({ const Value t204245[] = {TX(10592)}; call(G.run4_3782, undefined, t204245, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t204243, NM(183), SITE(131554), t204244, uint32_t(4)); }); });
(void)({ const Value t204246 = P14_87312; ({ const Value t204247[] = {({ const Value t204248[] = {TX(10593)}; call(G.run4_3782, undefined, t204248, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t204246, NM(183), SITE(131555), t204247, uint32_t(4)); }); });
(void)({ const Value t204249 = P14_87312; ({ const Value t204250[] = {({ const Value t204251[] = {TX(10594)}; call(G.run4_3782, undefined, t204251, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t204249, NM(183), SITE(131556), t204250, uint32_t(4)); }); });
(void)({ const Value t204252 = P14_87312; ({ const Value t204253[] = {({ const Value t204254[] = {TX(10595)}; call(G.run4_3782, undefined, t204254, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t204252, NM(183), SITE(131557), t204253, uint32_t(4)); }); });
return undefined;
}
// rear 126435
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88258 = c[0]; 
(void)({ const Value t211282 = P14_88258; ({ const Value t211283[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t211282, NM(539), SITE(134204), t211283, uint32_t(3)); }); });
(void)({ const Value t211284 = P14_88258; ({ const Value t211285[] = {TX(11978), TX(1424)}; invoke(t211284, NM(181), SITE(134205), t211285, uint32_t(2)); }); });
(void)({ const Value t211286[] = {P14_88258, ({ const Value t211287[] = {G.S33_3888}; call(G.hull5_3862, undefined, t211287, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(659), {Value(0.5)})}; call(G.shell3_3866, undefined, t211286, uint32_t(5)); });
(void)({ const Value t211288[] = {P14_88258, TX(11979), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t211288, uint32_t(5)); });
Value g_88259 = TX(11980);
(void)({ const Value t211289 = P14_88258; ({ const Value t211290[] = {g_88259, TX(1424)}; invoke(t211289, NM(96), SITE(134206), t211290, uint32_t(2)); }); });
(void)({ const Value t211291 = P14_88258; ({ const Value t211292[] = {g_88259, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t211291, NM(1800), SITE(134207), t211292, uint32_t(4)); }); });
(void)({ const Value t211293 = P14_88258; ({ const Value t211294[] = {g_88259, Value(0.8), TX(1424), Value(1.0)}; invoke(t211293, NM(1799), SITE(134208), t211294, uint32_t(4)); }); });
(void)({ const Value t211295 = P14_88258; ({ const Value t211296[] = {TX(11981), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t211295, NM(96), SITE(134209), t211296, uint32_t(2)); }); });
{ double x_88267 = 17.0;
for (; (x_88267 < 36.0); (void)(x_88267 = (x_88267 + 1.7))) {
(void)({ const Value t211298 = P14_88258; ({ const Value t211299[] = {glue({TX(1643), Value(x_88267), TX(11982), Value((x_88267 - 0.3)), TX(11983)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t211298, NM(1799), SITE(134210), t211299, uint32_t(4)); }); });
} }
Value d_88260 = TX(11984);
(void)({ const Value t211300 = P14_88258; ({ const Value t211301[] = {d_88260, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211300, NM(181), SITE(134211), t211301, uint32_t(2)); }); });
(void)({ const Value t211302 = P14_88258; ({ const Value t211303[] = {d_88260, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t211302, NM(1798), SITE(134212), t211303, uint32_t(4)); }); });
(void)({ const Value t211304 = P14_88258; ({ const Value t211305[] = {d_88260, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211304, NM(236), SITE(134213), t211305, uint32_t(4)); }); });
(void)({ const Value t211306 = P14_88258; ({ const Value t211307[] = {d_88260, Value(0.45), TX(1424), Value(0.9)}; invoke(t211306, NM(183), SITE(134214), t211307, uint32_t(4)); }); });
(void)({ const Value t211308 = P14_88258; ({ const Value t211309[] = {TX(11985), Value(0.8), TX(1424), Value(1.0)}; invoke(t211308, NM(183), SITE(134215), t211309, uint32_t(4)); }); });
(void)({ const Value t211310 = P14_88258; ({ const Value t211311[] = {TX(11986), Value(0.8), TX(1424), Value(1.0)}; invoke(t211310, NM(183), SITE(134216), t211311, uint32_t(4)); }); });
Value t_88261 = ({ const Value t211312[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3862, undefined, t211312, uint32_t(1)); });
(void)({ const Value t211313 = P14_88258; ({ const Value t211314[] = {t_88261, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211313, NM(181), SITE(134217), t211314, uint32_t(2)); }); });
(void)({ const Value t211315 = P14_88258; ({ const Value t211316[] = {t_88261, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211315, NM(236), SITE(134218), t211316, uint32_t(4)); }); });
(void)({ const Value t211317 = P14_88258; ({ const Value t211318[] = {t_88261, Value(0.5), TX(1424), Value(0.9)}; invoke(t211317, NM(183), SITE(134219), t211318, uint32_t(4)); }); });
Value m3_88262 = TX(11987);
(void)({ const Value t211319 = P14_88258; ({ const Value t211320[] = {m3_88262, TX(1424)}; invoke(t211319, NM(96), SITE(134220), t211320, uint32_t(2)); }); });

(void)({ const Value t211321 = P14_88258; ({ const Value t211322[] = {TX(11988), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t211321, NM(96), SITE(134221), t211322, uint32_t(3)); }); });
(void)({ const Value t211323 = P14_88258; ({ const Value t211324[] = {TX(11989), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t211323, NM(1799), SITE(134222), t211324, uint32_t(4)); }); });
(void)f15022(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_88258);
(void)f15022(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_88258);
(void)({ const Value t211325 = P14_88258; ({ const Value t211326[] = {TX(11990), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t211325, NM(1799), SITE(134223), t211326, uint32_t(4)); }); });
(void)({ const Value t211327 = P14_88258; ({ const Value t211328[] = {TX(11991), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t211327, NM(1799), SITE(134224), t211328, uint32_t(4)); }); });
(void)({ const Value t211329 = P14_88258; ({ const Value t211330[] = {({ const Value t211331[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3865, undefined, t211331, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211329, NM(96), SITE(134225), t211330, uint32_t(2)); }); });
(void)({ const Value t211332 = P14_88258; ({ const Value t211333[] = {({ const Value t211334[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3865, undefined, t211334, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t211332, NM(96), SITE(134226), t211333, uint32_t(2)); }); });
(void)({ const Value t211335 = P14_88258; ({ const Value t211336[] = {({ const Value t211337[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3865, undefined, t211337, uint32_t(3)); }), TX(1424)}; invoke(t211335, NM(96), SITE(134227), t211336, uint32_t(2)); }); });
(void)({ const Value t211338 = P14_88258; ({ const Value t211339[] = {TX(11992), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t211338, NM(96), SITE(134228), t211339, uint32_t(3)); }); });
(void)({ const Value t211340 = P14_88258; ({ const Value t211341[] = {({ const Value t211342[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3865, undefined, t211342, uint32_t(3)); }), TX(1424)}; invoke(t211340, NM(96), SITE(134229), t211341, uint32_t(2)); }); });
(void)({ const Value t211343 = P14_88258; ({ const Value t211344[] = {({ const Value t211345[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3879, undefined, t211345, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t211343, NM(96), SITE(134230), t211344, uint32_t(2)); }); });
for (Walk t211346(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t211346.next();) { const Value t211347 = listOf(t211346.now()); Value a2_88285 = element(t211347, 0.0); Value b_88286 = element(t211347, 1.0);
(void)({ const Value t211348 = P14_88258; ({ const Value t211349[] = {TX(46), ({ const Value t211350[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_88285, b_88286}; call(G.arc_3879, undefined, t211350, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t211348, NM(257), SITE(134231), t211349, uint32_t(3)); }); });
}
(void)({ const Value t211351 = P14_88258; ({ const Value t211352[] = {TX(1857), ({ const Value t211353[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3879, undefined, t211353, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t211351, NM(257), SITE(134232), t211352, uint32_t(3)); }); });
(void)({ const Value t211354 = P14_88258; ({ const Value t211355[] = {TX(2517), ({ const Value t211356[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3865, undefined, t211356, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t211354, NM(257), SITE(134233), t211355, uint32_t(3)); }); });
(void)({ const Value t211357 = P14_88258; ({ const Value t211358[] = {({ const Value t211359[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3865, undefined, t211359, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t211357, NM(96), SITE(134234), t211358, uint32_t(3)); }); });
(void)({ const Value t211360 = P14_88258; ({ const Value t211361[] = {TX(11993), TX(1575), Value(0.3)}; invoke(t211360, NM(96), SITE(134235), t211361, uint32_t(3)); }); });
(void)({ const Value t211362 = P14_88258; ({ const Value t211363[] = {({ const Value t211364[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3865, undefined, t211364, uint32_t(3)); }), TX(1424)}; invoke(t211362, NM(181), SITE(134236), t211363, uint32_t(2)); }); });
(void)({ const Value t211365 = P14_88258; ({ const Value t211366[] = {({ const Value t211367[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3865, undefined, t211367, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211365, NM(181), SITE(134237), t211366, uint32_t(2)); }); });
(void)({ const Value t211368 = P14_88258; ({ const Value t211369[] = {({ const Value t211370[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3865, undefined, t211370, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t211368, NM(236), SITE(134238), t211369, uint32_t(4)); }); });
(void)({ const Value t211371 = P14_88258; ({ const Value t211372[] = {({ const Value t211373[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3865, undefined, t211373, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211371, NM(181), SITE(134239), t211372, uint32_t(2)); }); });
for (Walk t211374(listed({Value(6.4), Value(9.6), Value(12.8)})); t211374.next();) { Value r_88287 = t211374.now();
(void)({ const Value t211375 = P14_88258; ({ const Value t211376[] = {({ const Value t211377[] = {Value(0.0), Value(79.4), r_88287}; call(G.el_3865, undefined, t211377, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t211375, NM(183), SITE(134240), t211376, uint32_t(4)); }); });
}
{ double i_88288 = 0.0;
for (; (i_88288 < 8.0); (i_88288 = (i_88288 + 1.0))) {
{
double a2_88289 = ((((i_88288 * 45.0) + 14.0) * M_PI) / 180.0); double x_88290 = std::cos(a2_88289); double y_88291 = std::sin(a2_88289); double n3_88292 = 0.42;
(void)({ const Value t211379 = P14_88258; ({ const Value t211380[] = {glue({TX(1643), Value(((2.0 * x_88290) - (n3_88292 * y_88291))), TX(1), Value(((79.4 + (2.0 * y_88291)) + (n3_88292 * x_88290))), TX(2495), Value(((15.6 * x_88290) - (0.2 * y_88291))), TX(1), Value(((79.4 + (15.6 * y_88291)) + (0.2 * x_88290))), TX(2495), Value(((15.6 * x_88290) + (0.2 * y_88291))), TX(1), Value(((79.4 + (15.6 * y_88291)) - (0.2 * x_88290))), TX(2495), Value(((2.0 * x_88290) + (n3_88292 * y_88291))), TX(1), Value(((79.4 + (2.0 * y_88291)) - (n3_88292 * x_88290))), TX(2496)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t211379, NM(181), SITE(134241), t211380, uint32_t(2)); }); });
}
} }
(void)({ const Value t211381 = P14_88258; ({ const Value t211382[] = {({ const Value t211383[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3865, undefined, t211383, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t211381, NM(183), SITE(134242), t211382, uint32_t(4)); }); });
(void)({ const Value t211384 = P14_88258; ({ const Value t211385[] = {({ const Value t211386[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3865, undefined, t211386, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211384, NM(181), SITE(134243), t211385, uint32_t(2)); }); });
(void)({ const Value t211387 = P14_88258; ({ const Value t211388[] = {({ const Value t211389[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3865, undefined, t211389, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t211387, NM(181), SITE(134244), t211388, uint32_t(3)); }); });
(void)({ const Value t211390 = P14_88258; ({ const Value t211391[] = {({ const Value t211392[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3864, undefined, t211392, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211390, NM(181), SITE(134245), t211391, uint32_t(2)); }); });
Value c2_88264 = TX(11994);
(void)({ const Value t211393 = P14_88258; ({ const Value t211394[] = {c2_88264, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211393, NM(181), SITE(134246), t211394, uint32_t(2)); }); });
(void)f15022(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_88258);
(void)({ const Value t211395 = P14_88258; ({ const Value t211396[] = {c2_88264, Value(0.6), TX(1424), Value(0.9)}; invoke(t211395, NM(183), SITE(134247), t211396, uint32_t(4)); }); });
(void)({ const Value t211397 = P14_88258; ({ const Value t211398[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t211397, NM(570), SITE(134248), t211398, uint32_t(4)); }); });
Value u_88265 = TX(11995);
(void)({ const Value t211399 = P14_88258; ({ const Value t211400[] = {u_88265, TX(1424)}; invoke(t211399, NM(96), SITE(134249), t211400, uint32_t(2)); }); });
(void)({ const Value t211401 = P14_88258; ({ const Value t211402[] = {TX(11996), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t211401, NM(1799), SITE(134250), t211402, uint32_t(4)); }); });
(void)f15022(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_88258);
(void)({ const Value t211403 = P14_88258; ({ const Value t211404[] = {TX(11997), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t211403, NM(96), SITE(134251), t211404, uint32_t(2)); }); });
(void)({ const Value t211405 = P14_88258; ({ const Value t211406[] = {TX(11997), Value(0.3), TX(1424), Value(0.8)}; invoke(t211405, NM(1799), SITE(134252), t211406, uint32_t(4)); }); });
Value f3_88266 = TX(11998);
(void)({ const Value t211407 = P14_88258; ({ const Value t211408[] = {f3_88266, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211407, NM(181), SITE(134253), t211408, uint32_t(2)); }); });
(void)({ const Value t211409 = P14_88258; ({ const Value t211410[] = {f3_88266, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t211409, NM(236), SITE(134254), t211410, uint32_t(4)); }); });
(void)({ const Value t211411 = P14_88258; ({ const Value t211412[] = {({ const Value t211413[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3864, undefined, t211413, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t211411, NM(181), SITE(134255), t211412, uint32_t(3)); }); });
(void)({ const Value t211414 = P14_88258; ({ const Value t211415[] = {({ const Value t211416[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3865, undefined, t211416, uint32_t(3)); }), TX(1424)}; invoke(t211414, NM(96), SITE(134256), t211415, uint32_t(2)); }); });
(void)({ const Value t211417 = P14_88258; ({ const Value t211418[] = {({ const Value t211419[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3865, undefined, t211419, uint32_t(3)); }), TX(45)}; invoke(t211417, NM(96), SITE(134257), t211418, uint32_t(2)); }); });
(void)({ const Value t211420 = P14_88258; ({ const Value t211421[] = {({ const Value t211422[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3865, undefined, t211422, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t211420, NM(1800), SITE(134258), t211421, uint32_t(4)); }); });
for (Walk t211423(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t211423.next();) { Value y_88293 = t211423.now();
(void)({ const Value t211424 = P14_88258; ({ const Value t211425[] = {glue({TX(9099), y_88293, TX(2495), Value((less(y_88293, Value(50.0), 0) ? (82.6 - ((num(y_88293) - 44.0) * 0.5)) : 78.4)), TX(1), y_88293}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211424, NM(1799), SITE(134259), t211425, uint32_t(4)); }); });
}
(void)({ const Value t211426[] = {P14_88258, TX(11999), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.35), TX(1355), Value(0.7)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; call(G.side4_3870, undefined, t211426, uint32_t(5)); });
return undefined;
}
// dash 126579
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88305 = c[0]; 
(void)({ const Value t211549[] = {P14_88305, TX(12021), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3876, undefined, t211549, uint32_t(5)); });
(void)({ const Value t211550 = P14_88305; ({ const Value t211551[] = {TX(12022), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211550, NM(181), SITE(134307), t211551, uint32_t(2)); }); });
(void)({ const Value t211552 = P14_88305; ({ const Value t211553[] = {TX(12023), TX(1424)}; invoke(t211552, NM(96), SITE(134308), t211553, uint32_t(2)); }); });
(void)({ const Value t211554 = P14_88305; ({ const Value t211555[] = {TX(12024), Value(0.4), TX(1424), Value(0.7)}; invoke(t211554, NM(1799), SITE(134309), t211555, uint32_t(4)); }); });
(void)({ const Value t211556 = P14_88305; ({ const Value t211557[] = {({ const Value t211558[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3864, undefined, t211558, uint32_t(5)); }), TX(1424)}; invoke(t211556, NM(96), SITE(134310), t211557, uint32_t(2)); }); });
(void)({ const Value t211559 = P14_88305; ({ const Value t211560[] = {({ const Value t211561[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3864, undefined, t211561, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t211559, NM(96), SITE(134311), t211560, uint32_t(2)); }); });
(void)({ const Value t211562 = P14_88305; ({ const Value t211563[] = {({ const Value t211564[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3864, undefined, t211564, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t211562, NM(1799), SITE(134312), t211563, uint32_t(4)); }); });
(void)({ const Value t211565 = P14_88305; ({ const Value t211566[] = {TX(12025), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t211565, NM(96), SITE(134313), t211566, uint32_t(2)); }); });
Value h4_88306 = TX(12026);
(void)({ const Value t211567 = P14_88305; ({ const Value t211568[] = {h4_88306, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211567, NM(96), SITE(134314), t211568, uint32_t(2)); }); });
(void)({ const Value t211569 = P14_88305; ({ const Value t211570[] = {h4_88306, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t211569, NM(1800), SITE(134315), t211570, uint32_t(4)); }); });
(void)({ const Value t211571 = P14_88305; ({ const Value t211572[] = {h4_88306, Value(0.35), TX(1424), Value(0.8)}; invoke(t211571, NM(1799), SITE(134316), t211572, uint32_t(4)); }); });
(void)({ const Value t211573 = P14_88305; ({ const Value t211574[] = {TX(12027), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t211573, NM(96), SITE(134317), t211574, uint32_t(2)); }); });
(void)({ const Value t211575 = P14_88305; ({ const Value t211576[] = {({ const Value t211577[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3865, undefined, t211577, uint32_t(3)); }), TX(1424)}; invoke(t211575, NM(181), SITE(134318), t211576, uint32_t(2)); }); });
(void)({ const Value t211578 = P14_88305; ({ const Value t211579[] = {({ const Value t211580[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3865, undefined, t211580, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t211578, NM(181), SITE(134319), t211579, uint32_t(2)); }); });
(void)({ const Value t211581 = P14_88305; ({ const Value t211582[] = {({ const Value t211583[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3865, undefined, t211583, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211581, NM(236), SITE(134320), t211582, uint32_t(4)); }); });
(void)({ const Value t211584 = P14_88305; ({ const Value t211585[] = {({ const Value t211586[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3865, undefined, t211586, uint32_t(3)); }), TX(1424)}; invoke(t211584, NM(181), SITE(134321), t211585, uint32_t(2)); }); });
Value b_88307 = TX(12028);
(void)({ const Value t211587 = P14_88305; ({ const Value t211588[] = {b_88307, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t211587, NM(96), SITE(134322), t211588, uint32_t(2)); }); });
(void)({ const Value t211589 = P14_88305; ({ const Value t211590[] = {b_88307, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211589, NM(1800), SITE(134323), t211590, uint32_t(4)); }); });
(void)({ const Value t211591 = P14_88305; ({ const Value t211592[] = {b_88307, Value(0.35), TX(1424), Value(0.8)}; invoke(t211591, NM(1799), SITE(134324), t211592, uint32_t(4)); }); });
for (Walk t211593(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t211593.next();) { const Value t211594 = listOf(t211593.now()); Value x_88308 = element(t211594, 0.0); Value y_88309 = element(t211594, 1.0);
{
(void)({ const Value t211595 = P14_88305; ({ const Value t211596[] = {({ const Value t211597[] = {x_88308, y_88309, Value(2.9)}; call(G.el_3865, undefined, t211597, uint32_t(3)); }), TX(1424)}; invoke(t211595, NM(96), SITE(134325), t211596, uint32_t(2)); }); });
(void)({ const Value t211598 = P14_88305; ({ const Value t211599[] = {({ const Value t211600[] = {x_88308, y_88309, Value(2.5)}; call(G.el_3865, undefined, t211600, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211598, NM(1799), SITE(134326), t211599, uint32_t(4)); }); });
(void)({ const Value t211601 = P14_88305; ({ const Value t211602[] = {({ const Value t211603[] = {x_88308, y_88309, Value(1.6)}; call(G.el_3865, undefined, t211603, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211601, NM(96), SITE(134327), t211602, uint32_t(2)); }); });
(void)({ const Value t211604 = P14_88305; ({ const Value t211605[] = {({ const Value t211606[] = {x_88308, y_88309, Value(1.6)}; call(G.el_3865, undefined, t211606, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t211604, NM(1799), SITE(134328), t211605, uint32_t(4)); }); });
}
}
return undefined;
}
// front 128314
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88809 = c[0]; 
Value D9_88810 = ({ const Value t214512[] = {G.F43_3915}; call(G.sym_3830, undefined, t214512, uint32_t(1)); });
(void)({ const Value t214513 = P14_88809; ({ const Value t214514[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t214513, NM(539), SITE(135476), t214514, uint32_t(3)); }); });
(void)({ const Value t214515[] = {P14_88809, Value(126.0), Value(12.0), Value(18.0)}; call(G.under7_3836, undefined, t214515, uint32_t(4)); });
(void)({ const Value t214516 = P14_88809; ({ const Value t214517[] = {D9_88810}; invoke(t214516, NM(181), SITE(135477), t214517, uint32_t(1)); }); });
(void)({ const Value t214518[] = {P14_88809, D9_88810, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3834, undefined, t214518, uint32_t(5)); });
(void)({ const Value t214519[] = {P14_88809, D9_88810, Value(24.0), Value(34.0), Value(48.0), TX(1416), Value(0.1)}; call(G.band4_3835, undefined, t214519, uint32_t(7)); });
Value W8_88811 = TX(12607);
(void)({ const Value t214520[] = {P14_88809, W8_88811, TX(12608), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3837, undefined, t214520, uint32_t(6)); });
(void)({ const Value t214521 = P14_88809; ({ const Value t214522[] = {({ const Value t214523[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3833, undefined, t214523, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214521, NM(181), SITE(135478), t214522, uint32_t(3)); }); });
(void)({ const Value t214524 = P14_88809; ({ const Value t214525[] = {TX(12609), Value(1.2), TX(1424), Value(1.0)}; invoke(t214524, NM(183), SITE(135479), t214525, uint32_t(4)); }); });
(void)({ const Value t214526 = P14_88809; ({ const Value t214527[] = {W8_88811, Value(0.5), TX(2503), Value(0.9)}; invoke(t214526, NM(183), SITE(135480), t214527, uint32_t(4)); }); });
Value N8_88812 = TX(12610);
(void)({ const Value t214528 = P14_88809; ({ const Value t214529[] = {N8_88812, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.55), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214528, NM(236), SITE(135481), t214529, uint32_t(4)); }); });
(void)({ const Value t214530 = P14_88809; ({ const Value t214531[] = {TX(12611), Value(0.5), TX(2498), Value(0.75)}; invoke(t214530, NM(1799), SITE(135482), t214531, uint32_t(4)); }); });
(void)({ const Value t214532 = P14_88809; ({ const Value t214533[] = {TX(12612), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214532, NM(1800), SITE(135483), t214533, uint32_t(4)); }); });
Value V3_88813 = TX(12613);
(void)({ const Value t214534 = P14_88809; ({ const Value t214535[] = {V3_88813, TX(1424)}; invoke(t214534, NM(96), SITE(135484), t214535, uint32_t(2)); }); });
{ double x_88817 = 26.0;
for (; (x_88817 < 43.0); (void)(x_88817 = (x_88817 + 1.8))) {
(void)({ const Value t214537 = P14_88809; ({ const Value t214538[] = {glue({TX(1643), Value(x_88817), TX(12614), Value(x_88817), TX(12615)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t214537, NM(1799), SITE(135485), t214538, uint32_t(4)); }); });
} }
(void)({ const Value t214539 = P14_88809; ({ const Value t214540[] = {V3_88813, Value(0.45), TX(2498), Value(0.8)}; invoke(t214539, NM(1799), SITE(135486), t214540, uint32_t(4)); }); });
(void)({ const Value t214541 = P14_88809; ({ const Value t214542[] = {TX(12616), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214541, NM(1800), SITE(135487), t214542, uint32_t(4)); }); });
(void)({ const Value t214543 = P14_88809; ({ const Value t214544[] = {TX(12617), TX(1424)}; invoke(t214543, NM(181), SITE(135488), t214544, uint32_t(2)); }); });
(void)({ const Value t214545 = P14_88809; ({ const Value t214546[] = {TX(12618), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t214545, NM(236), SITE(135489), t214546, uint32_t(4)); }); });
(void)({ const Value t214547 = P14_88809; ({ const Value t214548[] = {({ const Value t214549[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3832, undefined, t214549, uint32_t(4)); }), TX(1423)}; invoke(t214547, NM(181), SITE(135490), t214548, uint32_t(2)); }); });
(void)({ const Value t214550 = P14_88809; ({ const Value t214551[] = {({ const Value t214552[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3832, undefined, t214552, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214550, NM(181), SITE(135491), t214551, uint32_t(2)); }); });
(void)({ const Value t214553 = P14_88809; ({ const Value t214554[] = {({ const Value t214555[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3832, undefined, t214555, uint32_t(4)); }), TX(1423)}; invoke(t214553, NM(181), SITE(135492), t214554, uint32_t(2)); }); });
(void)({ const Value t214556 = P14_88809; ({ const Value t214557[] = {({ const Value t214558[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3832, undefined, t214558, uint32_t(4)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t214556, NM(183), SITE(135493), t214557, uint32_t(4)); }); });
Value L3_88814 = TX(12619);
(void)({ const Value t214559 = P14_88809; ({ const Value t214560[] = {L3_88814, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t214559, NM(96), SITE(135494), t214560, uint32_t(2)); }); });
(void)({ const Value t214561 = P14_88809; ({ const Value t214562[] = {L3_88814, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t214561, NM(1800), SITE(135495), t214562, uint32_t(4)); }); });
(void)({ const Value t214563 = P14_88809; ({ const Value t214564[] = {({ const Value t214565[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3832, undefined, t214565, uint32_t(3)); }), TX(1424)}; invoke(t214563, NM(96), SITE(135496), t214564, uint32_t(2)); }); });
(void)({ const Value t214566 = P14_88809; ({ const Value t214567[] = {({ const Value t214568[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3832, undefined, t214568, uint32_t(3)); }), TX(1423)}; invoke(t214566, NM(96), SITE(135497), t214567, uint32_t(2)); }); });
(void)({ const Value t214569 = P14_88809; ({ const Value t214570[] = {TX(180), ({ const Value t214571[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3832, undefined, t214571, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t214569, NM(257), SITE(135498), t214570, uint32_t(3)); }); });
(void)({ const Value t214572 = P14_88809; ({ const Value t214573[] = {({ const Value t214574[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3832, undefined, t214574, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t214572, NM(96), SITE(135499), t214573, uint32_t(3)); }); });
(void)({ const Value t214575 = P14_88809; ({ const Value t214576[] = {TX(12620), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t214575, NM(96), SITE(135500), t214576, uint32_t(2)); }); });
(void)({ const Value t214577 = P14_88809; ({ const Value t214578[] = {TX(1857), TX(12621), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t214577, NM(257), SITE(135501), t214578, uint32_t(3)); }); });
(void)({ const Value t214579 = P14_88809; ({ const Value t214580[] = {TX(8808), TX(12622), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t214579, NM(257), SITE(135502), t214580, uint32_t(3)); }); });
(void)({ const Value t214581 = P14_88809; ({ const Value t214582[] = {L3_88814, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t214581, NM(1800), SITE(135503), t214582, uint32_t(4)); }); });
(void)({ const Value t214583 = P14_88809; ({ const Value t214584[] = {L3_88814, Value(0.5), TX(2498), Value(0.85)}; invoke(t214583, NM(1799), SITE(135504), t214584, uint32_t(4)); }); });
Value O2_88815 = TX(12623);
(void)({ const Value t214585 = P14_88809; ({ const Value t214586[] = {TX(12624), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.4), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t214585, NM(1800), SITE(135505), t214586, uint32_t(4)); }); });
(void)({ const Value t214587 = P14_88809; ({ const Value t214588[] = {O2_88815, TX(1424)}; invoke(t214587, NM(96), SITE(135506), t214588, uint32_t(2)); }); });
(void)({ const Value t214589[] = {P14_88809, O2_88815, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3916, undefined, t214589, uint32_t(10)); });
(void)({ const Value t214590[] = {P14_88809, TX(12625), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3916, undefined, t214590, uint32_t(10)); });
(void)({ const Value t214591 = P14_88809; ({ const Value t214592[] = {O2_88815, Value(0.55), TX(2498), Value(0.8)}; invoke(t214591, NM(1799), SITE(135507), t214592, uint32_t(4)); }); });
(void)({ const Value t214593 = P14_88809; ({ const Value t214594[] = {TX(12626), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214593, NM(1800), SITE(135508), t214594, uint32_t(4)); }); });
Value G16_88816 = TX(12627);
(void)({ const Value t214595 = P14_88809; ({ const Value t214596[] = {G16_88816, TX(1424)}; invoke(t214595, NM(181), SITE(135509), t214596, uint32_t(2)); }); });
(void)({ const Value t214597[] = {P14_88809, G16_88816, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3916, undefined, t214597, uint32_t(10)); });
(void)({ const Value t214598 = P14_88809; ({ const Value t214599[] = {G16_88816, Value(0.55), TX(2498), Value(0.8)}; invoke(t214598, NM(183), SITE(135510), t214599, uint32_t(4)); }); });
(void)({ const Value t214600 = P14_88809; ({ const Value t214601[] = {TX(12628), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214600, NM(181), SITE(135511), t214601, uint32_t(2)); }); });
(void)({ const Value t214602 = P14_88809; ({ const Value t214603[] = {TX(12629), Value(0.4), TX(1424), Value(0.8)}; invoke(t214602, NM(183), SITE(135512), t214603, uint32_t(4)); }); });
(void)({ const Value t214604 = P14_88809; ({ const Value t214605[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t214604, NM(570), SITE(135513), t214605, uint32_t(4)); }); });
return undefined;
}
// draw 130507
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89422 = c[0]; Value L3_89423 = c[1]; Value X_89424 = c[2]; 
const Value t218743 = listOf(({ const Value t218742[] = {P14_89422, L3_89423, X_89424, made(SHAPE(2082), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218742, uint32_t(4)); })); Value x_89425 = element(t218743, 0.0); Value y_89426 = element(t218743, 1.0);
(void)({ const Value t218744[] = {P14_89422, ({ const Value t218745[] = {Value((num(x_89425) * 0.74)), Value(0.0), Value((num(x_89425) * 0.3)), y_89426}; call(G.between4_3964, undefined, t218745, uint32_t(4)); }), Value(0.0), y_89426, Value(0.1)}; call(G.raise_3956, undefined, t218744, uint32_t(5)); });
(void)({ const Value t218746[] = {P14_89422, ({ const Value t218747[] = {Value((num(x_89425) * 0.74)), Value(0.0), Value((num(x_89425) * 0.3)), y_89426}; call(G.two5_3962, undefined, t218747, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t218746, uint32_t(4)); });
(void)({ const Value t218748[] = {P14_89422, ({ const Value t218749[] = {Value((num(x_89425) * 1.34)), Value(0.0), Value((num(x_89425) * 1.22)), Value((num(y_89426) - 8.0)), Value(3.0)}; call(G.two5_3962, undefined, t218749, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3955, undefined, t218748, uint32_t(4)); });
(void)({ const Value t218750[] = {P14_89422, Value((num(x_89425) * 1.62)), Value((num(x_89425) * 1.6)), Value(0.0), add(L3_89423, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t218750, uint32_t(8)); });
(void)({ const Value t218751 = P14_89422; ({ const Value t218752[] = {glue({TX(1643), ({ const Value t218753[] = {Value((num(x_89425) * 0.3))}; call(G.N5_3949, undefined, t218753, uint32_t(1)); }), TX(1), ({ const Value t218754[] = {add(y_89426, Value(11.0))}; call(G.N5_3949, undefined, t218754, uint32_t(1)); }), TX(2495), ({ const Value t218755[] = {Value((num(x_89425) * 0.92))}; call(G.N5_3949, undefined, t218755, uint32_t(1)); }), TX(1), ({ const Value t218756[] = {add(y_89426, Value(5.0))}; call(G.N5_3949, undefined, t218756, uint32_t(1)); }), TX(2495), ({ const Value t218757[] = {Value((num(x_89425) * 0.86))}; call(G.N5_3949, undefined, t218757, uint32_t(1)); }), TX(1), ({ const Value t218758[] = {add(y_89426, Value(9.0))}; call(G.N5_3949, undefined, t218758, uint32_t(1)); }), TX(2495), ({ const Value t218759[] = {Value((num(x_89425) * 0.34))}; call(G.N5_3949, undefined, t218759, uint32_t(1)); }), TX(1), ({ const Value t218760[] = {add(y_89426, Value(15.0))}; call(G.N5_3949, undefined, t218760, uint32_t(1)); }), TX(2496)}), TX(1424), Value(0.9)}; invoke(t218751, NM(96), SITE(136951), t218752, uint32_t(3)); }); });
return undefined;
}
// draw 130663
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89526 = c[0]; Value L3_89527 = c[1]; Value X_89528 = c[2]; 
const Value t219004 = listOf(({ const Value t219003[] = {P14_89526, L3_89527, X_89528, made(SHAPE(2082), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3953, undefined, t219003, uint32_t(4)); })); Value x_89529 = element(t219004, 0.0); Value y_89530 = element(t219004, 1.0);
for (Walk t219005(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t219005.next();) { Value e_89531 = t219005.now();
{
Value d_89532 = ({ const Value t219006[] = {Value(((num(x_89529) * num(add(e_89531, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_89529) * num(add(e_89531, Value(0.08)))) * 0.92)), Value((num(y_89530) - 5.0))}; call(G.two5_3962, undefined, t219006, uint32_t(4)); });
if (truthy(get(get(P14_89526, NM(112), SITE(136980)), NM(381), SITE(136981)))) {
{
if (truthy(e_89531)) {
(void)({ const Value t219007[] = {P14_89526, Value(((num(x_89529) * num(e_89531)) * 1.12)), Value(((num(x_89529) * num(e_89531)) * 0.92)), Value(6.0), Value((num(y_89530) - 5.0)), Value(1.5), Value((num(x_89529) * 0.085)), made(SHAPE(2093), {Value(10.0)})}; call(G.wing2_3951, undefined, t219007, uint32_t(8)); });
} else {
(void)({ const Value t219008[] = {P14_89526, Value(0.0), Value(0.0), Value(6.0), Value((num(y_89530) - 5.0)), Value(1.5), Value((num(x_89529) * 0.085)), made(SHAPE(2093), {Value(10.0)})}; call(G.wing2_3951, undefined, t219008, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t219009 = P14_89526; ({ const Value t219010[] = {d_89532, Value(1.5), TX(1575), Value(0.24)}; invoke(t219009, NM(1799), SITE(136982), t219010, uint32_t(4)); }); });
(void)({ const Value t219011[] = {P14_89526, ({ const Value t219012[] = {Value(((num(x_89529) * num(add(e_89531, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_89529) * num(add(e_89531, Value(0.16)))) * 0.92)), Value((num(y_89530) - 5.0))}; call(G.two5_3962, undefined, t219012, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim10_3952, undefined, t219011, uint32_t(4)); });
}
}
return undefined;
}
// draw 130705
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89556 = c[0]; Value L3_89557 = c[1]; Value X_89558 = c[2]; 
const Value t219056 = listOf(({ const Value t219055[] = {P14_89556, L3_89557, X_89558, made(SHAPE(2082), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219055, uint32_t(4)); })); Value x_89559 = element(t219056, 0.0); Value y_89560 = element(t219056, 1.0);
(void)({ const Value t219057[] = {P14_89556, ({ const Value t219058[] = {Value((num(x_89559) * 0.44)), Value((num(L3_89557) * 0.2)), Value((num(x_89559) * 0.52)), Value((num(y_89560) - 4.0))}; call(G.two5_3962, undefined, t219058, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t219057, uint32_t(4)); });
(void)({ const Value t219059[] = {P14_89556, ({ const Value t219060[] = {Value((num(x_89559) * 0.47)), Value((num(L3_89557) * 0.2)), Value((num(x_89559) * 0.55)), Value((num(y_89560) - 4.0))}; call(G.two5_3962, undefined, t219060, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim10_3952, undefined, t219059, uint32_t(4)); });
Value q2_89561 = listed({Value((num(x_89559) * 0.22)), Value((num(L3_89557) * 0.16)), Value((num(x_89559) * 0.6)), Value((num(L3_89557) * 0.34))});
(void)({ const Value t219061[] = {P14_89556, Value((num(x_89559) * 0.6)), Value((num(x_89559) * 0.6)), Value((num(L3_89557) * 0.16)), Value((num(L3_89557) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2090), {Value(4.0), Value(4.0)})}; call(G.swell_3950, undefined, t219061, uint32_t(8)); });
(void)({ const Value t219062[] = {P14_89556, Value((num(x_89559) * 0.22)), Value((num(x_89559) * 0.22)), Value((num(L3_89557) * 0.16)), Value((num(L3_89557) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2090), {Value(4.0), Value(4.0)})}; call(G.swell_3950, undefined, t219062, uint32_t(8)); });
(void)({ const Value t219063[] = {P14_89556, Value((num(x_89559) * 0.48)), Value((num(x_89559) * 0.56)), Value((num(L3_89557) * 0.2)), Value((num(y_89560) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2098), {Value(30.0)})}; call(G.swell_3950, undefined, t219063, uint32_t(8)); });
if (!truthy(get(get(P14_89556, NM(112), SITE(136985)), NM(381), SITE(136986)))) {
(void)({ const Value t219064 = P14_89556; ({ const Value t219065[] = {({ Arr* t219066 = array(2); spread(t219066, q2_89561); t219066->push(Value(3.0)); const Value t219066r = call(G.box8_3959, undefined, t219066->a, uint32_t(t219066->n)); keep(t219066); t219066r; }), TX(1424), Value(0.3)}; invoke(t219064, NM(96), SITE(136987), t219065, uint32_t(3)); }); });
}
(void)({ const Value t219067 = P14_89556; ({ const Value t219068[] = {({ Arr* t219069 = array(2); spread(t219069, q2_89561); t219069->push(Value(3.0)); const Value t219069r = call(G.box8_3959, undefined, t219069->a, uint32_t(t219069->n)); keep(t219069); t219069r; }), Value(0.5), TX(1424), Value(0.7)}; invoke(t219067, NM(1799), SITE(136988), t219068, uint32_t(4)); }); });
(void)({ const Value t219070[] = {P14_89556, Value((num(x_89559) * 0.41)), Value((num(L3_89557) * 0.2)), Value((num(L3_89557) * 0.3)), Value((num(x_89559) * 0.13)), Value(4.0)}; call(G.slits_3958, undefined, t219070, uint32_t(6)); });
return undefined;
}
// function 131057
Value w15271(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_89789 = c.fn->held_()[0];  Value a2_89792 = c[0]; Value p_89793 = c[1]; 
return ({ const Value t219584[] = {a2_89792, p_89793, Value((1.0 / num(m3_89789)))}; call(G.add9_3972, undefined, t219584, uint32_t(3)); });
}
// P14 132501
Value f15450(Value X_90637, Value o_90638, Value u_90639, Value v_90640, Value c2_90641, Value a2_90642, Value T4_90631, Box* n3_90634, Value eye4_90632, Value F6_90633, Value w_90630, Value dark5_90626) { 
Value e_90643 = ({ const Value t221456 = T4_90631; ({ const Value t221457[] = {X_90637, Value(object())}; invoke(t221456, NM(53), SITE(138707), t221457, uint32_t(2)); }); }); double i_90644 = (num(n3_90634->v) * 9.0);
(void)({ const double t221460 = ({ Value t221459 = ({ Value t221458 = get(e_90643, NM(7), SITE(138708)); add(t221458, Value((std::cos(num(get(e_90643, NM(95), SITE(138709)))) * num(o_90638)))); }); (num(t221459) - num(element(eye4_90632, 0.0))); }); put(F6_90633, Value(i_90644), Value(t221460)); t221460; });
(void)({ const double t221464 = ({ Value t221463 = add(({ const Value t221461 = w_90630; ({ const Value t221462[] = {X_90637}; invoke(t221461, NM(40), SITE(138710), t221462, uint32_t(1)); }); }), Value(0.2)); (num(t221463) - num(element(eye4_90632, 1.0))); }); put(F6_90633, Value((i_90644 + 1.0)), Value(t221464)); t221464; });
(void)({ const double t221467 = ({ Value t221466 = ({ Value t221465 = get(e_90643, NM(108), SITE(138711)); add(t221465, Value((std::sin(num(get(e_90643, NM(95), SITE(138712)))) * num(o_90638)))); }); (num(t221466) - num(element(eye4_90632, 2.0))); }); put(F6_90633, Value((i_90644 + 2.0)), Value(t221467)); t221467; });
(void)({ const Value t221468 = u_90639; put(F6_90633, Value((i_90644 + 3.0)), t221468); t221468; });
(void)({ const Value t221469 = v_90640; put(F6_90633, Value((i_90644 + 4.0)), t221469); t221469; });
{ double k_90645 = 0.0;
for (; (k_90645 < 3.0); (k_90645 = (k_90645 + 1.0))) {
(void)({ double t221472 = ((i_90644 + 5.0) + k_90645); ({ const double t221471 = (num(element(c2_90641, k_90645)) / 255.0); put(F6_90633, Value(t221472), Value(t221471)); t221471; }); });
} }
(void)({ const double t221473 = (num(a2_90642) * num(dark5_90626)); put(F6_90633, Value((i_90644 + 8.0)), Value(t221473)); t221473; });
(n3_90634->v = Value((num(n3_90634->v) + 1.0)));
return undefined;
}
// constructor 133137
Value w15485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222194 = Value(array()); set(self, NM(183), t222194, SITE(139403)); t222194; });
(void)({ const Value t222195 = null; set(self, NM(844), t222195, SITE(139404)); t222195; });
(void)({ const double t222196 = 0.0; set(self, NM(543), Value(t222196), SITE(139405)); t222196; });
(void)({ const double t222197 = 0.0; set(self, NM(601), Value(t222197), SITE(139406)); t222197; });
(void)({ const Value t222198 = null; set(self, NM(167), t222198, SITE(139407)); t222198; });
(void)({ const double t222199 = 0.0; set(self, NM(112), Value(t222199), SITE(139408)); t222199; });
(void)({ const double t222200 = 0.0; set(self, NM(2714), Value(t222200), SITE(139409)); t222200; });
(void)({ const double t222201 = 0.0; set(self, NM(84), Value(t222201), SITE(139410)); t222201; });
(void)({ const double t222202 = 0.0; set(self, NM(2751), Value(t222202), SITE(139411)); t222202; });
(void)({ const double t222204 = ({ const double t222203 = 0.0; set(self, NM(3301), Value(t222203), SITE(139412)); t222203; }); set(self, NM(3302), Value(t222204), SITE(139413)); t222204; });
return self;
}
// door 135508
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92230 = c[0]; 
Value I2_92231 = TX(13523); Value M7_92232 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t225962 = D9_92230; ({ const Value t225963[] = {I2_92231, M7_92232}; invoke(t225962, NM(236), SITE(142377), t225963, uint32_t(2)); }); });
(void)({ const Value t225964 = D9_92230; ({ const Value t225965[] = {I2_92231, Value(0.6), TX(2542), Value(0.85)}; invoke(t225964, NM(47), SITE(142378), t225965, uint32_t(4)); }); });
(void)({ const Value t225966 = D9_92230; ({ const Value t225967[] = {({ const Value t225968 = D9_92230; ({ const Value t225969[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t225968, NM(15), SITE(142379), t225969, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t225966, NM(181), SITE(142380), t225967, uint32_t(4)); }); });
(void)({ const Value t225970 = D9_92230; ({ const Value t225971[] = {TX(13524), Value(1.7), TX(1423), Value(1.0), Value(3.0)}; invoke(t225970, NM(183), SITE(142381), t225971, uint32_t(5)); }); });
(void)({ const Value t225972 = D9_92230; ({ const Value t225973[] = {TX(13525), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t225972, NM(183), SITE(142382), t225973, uint32_t(5)); }); });
(void)({ const Value t225974[] = {D9_92230, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4130, undefined, t225974, uint32_t(5)); });
(void)({ const Value t225975 = D9_92230; ({ const Value t225976[] = {TX(13526), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t225975, NM(181), SITE(142383), t225976, uint32_t(4)); }); });
(void)({ const Value t225977 = D9_92230; ({ const Value t225978[] = {TX(13527), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t225977, NM(183), SITE(142384), t225978, uint32_t(5)); }); });
{ double i_92233 = 0.0;
for (; (i_92233 < 6.0); (i_92233 = (i_92233 + 1.0))) {
(void)({ const Value t225980 = D9_92230; ({ const Value t225981[] = {listed({listed({Value(4.0), Value((30.0 + (i_92233 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_92233 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t225980, NM(183), SITE(142385), t225981, uint32_t(4)); }); });
} }
(void)({ const Value t225982 = D9_92230; ({ const Value t225983[] = {TX(13528), Value(0.4), TX(2542), Value(0.5)}; invoke(t225982, NM(47), SITE(142386), t225983, uint32_t(4)); }); });
return undefined;
}
// X 137100
Value f15850(Value d_92750, Value cx_92714, Value fx2_92740, double w_92747, Value dir_92744, Value k_92713) { 
return add(cx_92714, Value((num(add(fx2_92740, Value(((std::cos(w_92747) * num(d_92750)) * num(dir_92744))))) * num(k_92713))));
}
// clamp17 137341
Value w15858(const Call& c) { (void)c;     Value x_92756 = c[0]; Value t228100 = c[1]; if (t228100.undef()) t228100 = Value(0.0); Value a2_92757 = t228100; Value t228101 = c[2]; if (t228101.undef()) t228101 = Value(1.0); Value b_92758 = t228101; 
return (less(x_92756, a2_92757, 0) ? a2_92757 : (less(x_92756, b_92758, 1) ? b_92758 : x_92756));
}
// x0 138443
Value w15953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t228960 = ({ Value t228958 = ({ Value t228957 = get(self, NM(532), SITE(144368)); add(t228957, get(self, NM(237), SITE(144369))); }); add(t228958, (truthy(get(self, NM(2090), SITE(144372))) ? get(get(self, NM(2090), SITE(144370)), NM(1445), SITE(144371)) : Value(0.0))); }); (num(t228960) - num((truthy(get(get(self, NM(3154), SITE(144380)), NM(766), SITE(144381))) ? ({ const Value t228959[] = {get(get(self, NM(3154), SITE(144373)), NM(458), SITE(144374)), get(get(self, NM(3154), SITE(144375)), NM(532), SITE(144376)), get(self, NM(1001), SITE(144377))}; call(G.mix13_4204, undefined, t228959, uint32_t(3)); }) : get(get(self, NM(3154), SITE(144378)), NM(532), SITE(144379))))); }));
}
// function 138749
Value w15979(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_93301 = truthy(c.fn->held_()[0]);   
if (lid6_93301) {
(void)({ const double t229639 = 1.0; set(self, NM(3420), Value(t229639), SITE(144815)); t229639; });
}
(void)({ const double t229640 = Jmax(num(get(self, NM(909), SITE(144816))), 1.0); set(self, NM(909), Value(t229640), SITE(144817)); t229640; });
return undefined;
}
// function 139759
Value w16031(const Call& c) { (void)c;   const Value n3_93781 = c.fn->held_()[0]; const Value x_93765 = c.fn->held_()[1]; const Value ox_93766 = c.fn->held_()[2]; const Value k_93768 = c.fn->held_()[3]; const Value y_93767 = c.fn->held_()[4];  Value p_93795 = c[0]; Value i_93796 = c[1]; 
return ({ const Value t231254 = ({ const Value t231251 = i_93796; !truthy(t231251) ? t231251 : Value(less(i_93796, Value((num(n3_93781) - 1.0)), 0)); }); !truthy(t231254) ? t231254 : ({ const Value t231252 = x_93765; ({ const Value t231253[] = {add(ox_93766, Value((num(element(p_93795, 0.0)) * num(k_93768)))), Value((num(y_93767) - ((num(element(p_93795, 1.0)) - 0.012) * num(k_93768))))}; invoke(t231252, NM(165), SITE(146330), t231253, uint32_t(2)); }); }); });
}
// function 141227
Value w16161(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94584 = c.fn->held_()[0];  Value o_94594 = c[0]; 
Value h4_94595 = get(ve_94584, NM(120), SITE(148253));
if (truthy(h4_94595)) {
{
for (Keys t233314(h4_94595); t233314.next();) { Value k_94596 = t233314.now();
if (!truthy(({ const Value t233315 = G.PLACE2_4306; ({ const Value t233316[] = {k_94596}; invoke(t233315, NM(57), SITE(148254), t233316, uint32_t(1)); }); }))) {
(void)({ const Value t233317 = element(h4_94595, k_94596); put(o_94594, k_94596, t233317); t233317; });
}
}
}
}
return o_94594;
}
// function 142718
Value w16317(const Call& c) { (void)c;     Value p2_95132 = c[0]; 
return get(get(p2_95132, NM(128), SITE(150160)), NM(907), SITE(150161));
}
// function 143007
Value w16329(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_95161 = c[0]; 
return ({ const Value t235452 = get(v_95161, NM(208), SITE(150340)); !truthy(t235452) ? t235452 : Value((({ Value t235451 = get(self, NM(122), SITE(150341)); (num(t235451) - num(get(v_95161, NM(100), SITE(150342)))); }) < 1.6)); });
}
// function 143692
Value w16448(const Call& c) { Globals& G = *now_; (void)c;     Value e_95476 = c[0]; 
return Value((({ double t236838 = ({ double t236835 = ({ Value t236833 = ({ const Value t236830 = e_95476; ({ const Value t236831[] = {TX(14000), TX(191)}; invoke(t236830, NM(53), SITE(151554), t236831, uint32_t(2)); }); }); (num(t236833) * (truthy(({ const Value t236832[] = {e_95476, TX(14001), TX(14002)}; call(G.at12_4388, undefined, t236832, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t236835 * num(({ Value t236834 = get(e_95476, NM(326), SITE(151555)); add(t236834, Value((0.3 * num(get(e_95476, NM(3658), SITE(151556)))))); }))); }); (t236838 * num(add(Value(0.35), ({ const Value t236836 = e_95476; ({ const Value t236837[] = {Value(20.0), Value(160.0)}; invoke(t236836, NM(395), SITE(151557), t236837, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143703
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value e_95487 = c[0]; 
return Value((({ Value t236920 = ({ const Value t236917[] = {e_95487, TX(1909), TX(1908), TX(810)}; call(G.at12_4388, undefined, t236917, uint32_t(4)); }); (num(t236920) * num(({ const Value t236918 = e_95487; ({ const Value t236919[] = {Value(0.0), Value(5.0)}; invoke(t236918, NM(377), SITE(151598), t236919, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143770
Value w16521(const Call& c) { (void)c;     Value e_95549 = c[0]; 
return Value(({ double t237305 = ({ Value t237303 = ({ const Value t237300 = e_95549; ({ const Value t237301[] = {TX(8146), TX(182), TX(3327), TX(52)}; invoke(t237300, NM(53), SITE(151782), t237301, uint32_t(4)); }); }); (num(t237303) * (truthy(({ const Value t237302 = get(e_95549, NM(1326), SITE(151783)); truthy(t237302) ? t237302 : Value(less(get(e_95549, NM(103), SITE(151784)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t237305 * num(({ Value t237304 = get(e_95549, NM(326), SITE(151785)); add(t237304, Value((0.7 * num(get(e_95549, NM(3658), SITE(151786)))))); }))); }));
}
// function 143773
Value w16523(const Call& c) { (void)c;     Value e_95551 = c[0]; 
return Value((({ double t237320 = ({ Value t237317 = ({ const Value t237312 = e_95551; ({ const Value t237313[] = {TX(1854), TX(57)}; invoke(t237312, NM(53), SITE(151790), t237313, uint32_t(2)); }); }); (num(t237317) * num(({ Value t237316 = ({ double t237315 = ({ double t237314 = (num(get(e_95551, NM(3657), SITE(151791))) * 1.4); (t237314 + (0.6 * num(get(e_95551, NM(263), SITE(151792))))); }); add(Value(t237315), get(e_95551, NM(3658), SITE(151793))); }); add(t237316, Value((0.4 * num(get(e_95551, NM(326), SITE(151794)))))); }))); }); (t237320 * num(({ const Value t237318 = e_95551; ({ const Value t237319[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t237318, NM(395), SITE(151795), t237319, uint32_t(3)); }); }))); }) * 0.9));
}
// function 143842
Value w16587(const Call& c) { (void)c;     Value e_95615 = c[0]; 
return Value((equal(get(e_95615, NM(419), SITE(152025)), TX(1784)) ? 0.8 : (equal(get(e_95615, NM(419), SITE(152024)), TX(2107)) ? 0.2 : 0.0)));
}
// function 143895
Value w16630(const Call& c) { (void)c;     Value e_95661 = c[0]; 
return Value(1.0);
}
// function 143976
Value w16663(const Call& c) { (void)c;     Value e_95699 = c[0]; 
return Value(({ double t238206 = ({ double t238203 = ({ bool t238200 = (less(get(e_95699, NM(182), SITE(152192)), Value(1300.0), 1) && less(get(e_95699, NM(182), SITE(152193)), Value(2300.0), 0)); (double(t238200) * num(({ const Value t238198 = e_95699; ({ const Value t238199[] = {TX(13999), TX(1854)}; invoke(t238198, NM(53), SITE(152194), t238199, uint32_t(2)); }); }))); }); (t238203 * num(({ Value t238202 = ({ Value t238201 = get(e_95699, NM(3657), SITE(152195)); add(t238201, get(e_95699, NM(3658), SITE(152196))); }); add(t238202, Value((0.3 * num(get(e_95699, NM(263), SITE(152197)))))); }))); }); (t238206 * num(({ const Value t238204 = e_95699; ({ const Value t238205[] = {Value(95.0), Value(190.0)}; invoke(t238204, NM(395), SITE(152198), t238205, uint32_t(2)); }); }))); }));
}
// function 144023
Value w16707(const Call& c) { (void)c;     Value e_95743 = c[0]; 
return Value((({ double t238510 = ({ double t238509 = ({ Value t238506 = ({ const bool t238504 = equal(get(e_95743, NM(376), SITE(152363)), TX(14019)); t238504 ? Value(t238504) : Value((0.8 * double(equal(get(e_95743, NM(376), SITE(152364)), TX(14037))))); }); (num(t238506) * ({ double t238505 = (num(get(e_95743, NM(3658), SITE(152365))) * 2.2); (t238505 + (0.5 * num(get(e_95743, NM(326), SITE(152366))))); })); }); (t238509 * num(({ const Value t238507 = e_95743; ({ const Value t238508[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t238507, NM(395), SITE(152367), t238508, uint32_t(3)); }); }))); }); (t238510 * double(less(get(e_95743, NM(104), SITE(152368)), Value(14.0), 1))); }) * 1.6));
}
// function 144082
Value w16772(const Call& c) { (void)c;     Value e_95808 = c[0]; 
return Value(({ Value t238958 = ({ const Value t238956 = e_95808; ({ const Value t238957[] = {TX(199)}; invoke(t238956, NM(53), SITE(152617), t238957, uint32_t(1)); }); }); (num(t238958) * (equal(get(e_95808, NM(376), SITE(152618)), TX(2085)) ? 0.35 : 1.0)); }));
}
// function 144460
Value w16830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_95997 = c[0]; 
return ({ const Value t239765 = element(element(G.VOX_4414, v2_95997), 0.0); ({ const Value t239766[] = {get(get(self, NM(216), SITE(153342)), NM(78), SITE(153343))}; invoke(t239765, NM(277), SITE(153344), t239766, uint32_t(1)); }); });
}
// live 145345
Value w16936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t241165 = ({ const Value t241164 = self; invoke(t241164, NM(3623), SITE(154672), nullptr, uint32_t(0)); }); !truthy(t241165) ? t241165 : Value((equal(get(get(get(self, NM(182), SITE(154673)), NM(1986), SITE(154674)), NM(520), SITE(154675)), TX(13991)) || !!truthy(get(get(self, NM(182), SITE(154676)), NM(3720), SITE(154677))))); });
}
// toEar 145455
Value w16942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_96407 = c[0]; Value z_96408 = c[1]; Value who4_96409 = c[2]; 
double d_96410 = Jmax(1.0, Jhypot(num(dx_96407), num(z_96408)));
return Value((!truthy(get(self, NM(359), SITE(154857))) ? (num(dx_96407) / d_96410) : ({ double t241297 = (((-num(get(self, NM(359), SITE(154853)))) * num(z_96408)) / d_96410); (t241297 * num((truthy(who4_96409) ? ({ const Value t241295 = who4_96409; Value t241294 = get(t241295, NM(794), SITE(154854)); if (!truthy(t241294)) { t241294 = Value((less(({ const Value t241296 = self; invoke(t241296, NM(1267), SITE(154856), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t241295, NM(794), t241294, SITE(154855)); } t241294; }) : Value(1.0)))); })));
}
// function 146291
Value w17044(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_96826 = c.fn->held_()[0]; const Value lim9_96821 = c.fn->held_()[1];  Value a2_96827 = c[0]; const Value t242601 = listOf(c[1]); Value id_96828 = element(t242601, 0.0); Value c2_96829 = element(t242601, 1.0); 
Value p_96830 = ({ Value t242607 = get(self, NM(2753), SITE(156005)); element(t242607, ({ Value t242606 = element(q2_96826, 0.0); add(t242606, ({ const Value t242602 = id_96828; ({ const Value t242603[] = {Value(0.0), ({ const Value t242604 = id_96828; ({ const Value t242605[] = {TX(2794)}; invoke(t242604, NM(1029), SITE(156006), t242605, uint32_t(1)); }); })}; invoke(t242602, NM(211), SITE(156007), t242603, uint32_t(2)); }); })); })); }); Value n3_96831 = (truthy(p_96830) ? ({ const Value t242608 = p_96830; ({ const Value t242609[] = {add(add(element(q2_96826, 0.0), TX(115)), id_96828)}; invoke(t242608, NM(357), SITE(156008), t242609, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_96827, Value((less(({ const Value t242610 = element(c2_96829, 4.0); !t242610.none() ? t242610 : Value(0.2); }), lim9_96821, 1) ? 0.0 : (less(n3_96831, Value(0.0), 0) ? 1.0 : (num(n3_96831) / num(add(lengthOf(p_96830, SITE(156009)), Value(1.0))))))));
}
// function 146349
Value w17065(const Call& c) { (void)c;   const Value g_96884 = c.fn->held_()[0];  Value v_96885 = c[0]; 
return element(v_96885, g_96884);
}
// function 146416
Value w17088(const Call& c) { (void)c;     Value c2_96938 = c[0]; 
return ({ const Value t242894 = get(c2_96938, NM(2326), SITE(156216)); !t242894.none() ? t242894 : Value(1.0); });
}
// say5 146685
Value f17126(Value s3_97055) { 
return made(SHAPE(2368), {s3_97055});
}
// function 147171
Value w17159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_97277 = c[0]; Value i_97278 = c[1]; 
return listed({r_97277, element(get(self, NM(1836), SITE(157091)), i_97278)});
}
// tell 147884
Value w17216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97553 = c[0]; Value t244880 = c[1]; if (t244880.undef()) t244880 = Value(true); Value strip5_97554 = t244880; 
if ((Jmod(num(get(self, NM(115), SITE(157884))), 60.0) == 1.0)) {
{
(void)f1745();
(void)({ const Value t244881 = Value(object()); set(self, NM(2034), t244881, SITE(157885)); t244881; });
}
}
Value h4_97555 = get(self, NM(120), SITE(157886)); Value own8_97556 = ({ const Value t244883 = ({ const Value t244882 = strip5_97554; !truthy(t244882) ? t244882 : Value(!truthy(get(self, NM(1159), SITE(157887)))); }); !truthy(t244883) ? t244883 : Value(!truthy(get(self, NM(2123), SITE(157888)))); });
if (truthy(strip5_97554)) {
(void)({ const Value t244884 = self; ({ const Value t244885[] = {send2_97553}; invoke(t244884, NM(1191), SITE(157889), t244885, uint32_t(1)); }); });
}
(void)({ const Value t244886 = get(get(self, NM(3513), SITE(157890)), NM(2237), SITE(157891)); ({ const Value t244887[] = {send2_97553, made(SHAPE(833), {({ Obj* t244888 = object(5); copyInto(t244888, h4_97555); t244888->put(NM(84), Value(0.0)); t244888->put(NM(1851), (truthy(strip5_97554) ? get(h4_97555, NM(1851), SITE(157892)) : Value(0.0))); t244888->put(NM(541), (truthy(own8_97556) ? get(h4_97555, NM(273), SITE(157893)) : Value(0.0))); t244888->put(NM(490), (truthy(own8_97556) ? get(h4_97555, NM(104), SITE(157894)) : Value(20.0))); Value{t244888}; })})}; invoke(t244886, NM(2107), SITE(157895), t244887, uint32_t(2)); }); });
return undefined;
}
// function 150089
Value w17452(const Call& c) { (void)c;   const Value x_98628 = c.fn->held_()[0];  Value s2_98780 = c[0]; Value q3_98781 = c[1]; 
return add(s2_98780, f17446(q3_98781, x_98628));
}
// tease 151696
Value w17618(const Call& c) { (void)c;      
return TX(14628);
}
// log 152093
Value w17731(const Call& c) { (void)c;      
return TX(15103);
}
// log 152148
Value w17747(const Call& c) { (void)c;     Value x_99229 = c[0]; Value k_99230 = c[1]; Value was_99231 = c[2]; 
return (truthy(was_99231) ? TX(15164) : TX(15165));
}
// faultOf 152729
Value w17861(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99379 = c[0]; Value i_99380 = c[1]; 
return ({ const Value t249468[] = {element(G.FAULTS_4632, f3_99379), i_99380}; call(G.worded_4641, undefined, t249468, uint32_t(2)); });
}
// function 152829
Value w17877(const Call& c) { Globals& G = *now_; (void)c;     const Value t249506 = listOf(c[0]); Value k_99404 = element(t249506, 0.0); Value v_99405 = element(t249506, 1.0); 
return glue({({ const Value t249507[] = {k_99404}; call(G.cap3_4673, undefined, t249507, uint32_t(1)); }), TX(197), ({ const Value t249508[] = {v_99405}; call(G.plus_4678, undefined, t249508, uint32_t(1)); })});
}
// function 152948
Value w17910(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99478 = c.fn->held_()[0];  Value d_99482 = c[0]; 
return Value(less(lengthOf(({ const Value t249642[] = {car3_99478, d_99482}; call(G.lastRuns_4706, undefined, t249642, uint32_t(2)); }), SITE(162810)), Value(1.0), 1));
}
// function 153329
Value w17982(const Call& c) { (void)c;     Value q2_99595 = c[0]; 
return Value(equal(get(q2_99595, NM(135), SITE(162967)), TX(1285)));
}
// rent 154295
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99926 = c[0]; Value k_99927 = c[1]; Value cover3_99928 = c[2]; 
(void)({ const Value t251062[] = {s2_99926}; call(G.free2_4787, undefined, t251062, uint32_t(1)); });
Value h4_99929 = ({ Value t251063 = get(s2_99926, NM(2027), SITE(163857)); element(t251063, num(k_99927)); });
(void)({ const Value t251064[] = {({ const Value t251066 = ({ const Value t251065 = h4_99929; !truthy(t251065) ? t251065 : Value(!truthy(get(s2_99926, NM(2022), SITE(163858)))); }); !truthy(t251066) ? t251066 : Value(!truthy(get(s2_99926, NM(2021), SITE(163859)))); }), TX(15463)}; call(G.need2_4786, undefined, t251064, uint32_t(2)); });
Value p_99930 = ({ Value t251068 = get(h4_99929, NM(263), SITE(163860)); add(t251068, (truthy(num(cover3_99928)) ? ({ const Value t251067[] = {Value((num(get(h4_99929, NM(263), SITE(163861))) * 0.45))}; call(G.round52_4600, undefined, t251067, uint32_t(1)); }) : Value(0.0))); }); double dep_99931 = (truthy(({ const Value t251070 = get(h4_99929, NM(110), SITE(163862)); !truthy(t251070) ? t251070 : Value(less(get(({ Value t251069 = G.CARS4_4610; element(t251069, get(h4_99929, NM(110), SITE(163863))); }), NM(2010), SITE(163864)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t251071[] = {s2_99926, add(p_99930, Value(dep_99931))}; call(G.cash_4789, undefined, t251071, uint32_t(2)); });
(void)({ const Value t251072[] = {Value(((!truthy(get(get(s2_99926, NM(1920), SITE(163865)), NM(3886), SITE(163866))) || ({ Value t251074 = get(get(s2_99926, NM(1920), SITE(163867)), NM(3886), SITE(163868)); less(t251074, ({ const Value t251073[] = {s2_99926}; call(G.stamp2_4713, undefined, t251073, uint32_t(1)); }), 2); })) || less(get(({ Value t251075 = G.CARS4_4610; element(t251075, get(h4_99929, NM(110), SITE(163869))); }), NM(2010), SITE(163870)), Value(20000.0), 0))), TX(15595)}; call(G.need2_4786, undefined, t251072, uint32_t(2)); });
(void)f4979(s2_99926, Value((-num(p_99930))), TX(3283));
Value car3_99932 = f4981(s2_99926, get(h4_99929, NM(110), SITE(163871)), Value(0.12));
(void)({ const Value t251076 = Value(array()); set(car3_99932, NM(1906), t251076, SITE(163872)); t251076; });
(void)({ const Value t251078 = made(SHAPE(749), {get(({ Value t251077 = G.CARS4_4610; element(t251077, get(h4_99929, NM(110), SITE(163873))); }), NM(94), SITE(163874)), Value(90.0)}); set(car3_99932, NM(1693), t251078, SITE(163875)); t251078; });
(void)({ const Value t251079 = made(SHAPE(753), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_99932, NM(2043), t251079, SITE(163876)); t251079; });
(void)({ const bool t251080 = true; set(car3_99932, NM(1946), Value(t251080), SITE(163877)); t251080; });
(void)({ const Value t251082 = (truthy(num(cover3_99928)) ? ({ const Value t251081[] = {Value((num(get(h4_99929, NM(2023), SITE(163878))) * 0.3))}; call(G.round52_4600, undefined, t251081, uint32_t(1)); }) : get(h4_99929, NM(2023), SITE(163879))); set(car3_99932, NM(2023), t251082, SITE(163880)); t251082; });
(void)({ const Value t251083 = car3_99932; set(s2_99926, NM(2022), t251083, SITE(163881)); t251083; });
(void)({ const Value t251084 = Value(array()); set(s2_99926, NM(2027), t251084, SITE(163882)); t251084; });
return undefined;
}
// enter 154313
Value w18167(const Call& c) { (void)c;     Value s2_99933 = c[0]; Value key7_99934 = c[1]; Value ref_99935 = c[2]; Value t251085 = c[3]; if (t251085.undef()) t251085 = Value(0.0); Value cover3_99936 = t251085; 
(void)f5089(s2_99933, key7_99934, ref_99935, num(cover3_99936));
return undefined;
}
// on 154416
Value w18178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99970 = c[0]; 
(void)({ const Value t251213[] = {({ const Value t251214 = get(s2_99970, NM(1988), SITE(164002)); truthy(t251214) ? t251214 : get(s2_99970, NM(479), SITE(164003)); }), TX(15628)}; call(G.need2_4786, undefined, t251213, uint32_t(2)); });
if (truthy(({ const Value t251215 = get(s2_99970, NM(479), SITE(164004)); !truthy(t251215) ? t251215 : Value(!truthy(get(s2_99970, NM(1988), SITE(164005)))); }))) {
{
(void)({ const Value t251216[] = {Value(false), TX(15629)}; call(G.need2_4786, undefined, t251216, uint32_t(2)); });
}
}
(void)({ const Value t251217 = null; set(s2_99970, NM(1988), t251217, SITE(164006)); t251217; });
return undefined;
}
// skyText 154492
Value w18205(const Call& c) { (void)c;     Value e_100015 = c[0]; 
return (equal(({ Value t251289; t251289 = ({ const Value t251290 = get(e_100015, NM(321), SITE(164071)); if (t251290.none()) goto L251288; get(t251290, NM(103), SITE(164072)); }); L251288: t251289; }), TX(3224)) ? TX(15654) : (equal(({ Value t251286; t251286 = ({ const Value t251287 = get(e_100015, NM(321), SITE(164069)); if (t251287.none()) goto L251285; get(t251287, NM(103), SITE(164070)); }); L251285: t251286; }), TX(3225)) ? TX(15655) : TX(2)));
}
// otherBuilder 154691
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100045 = c[0]; Value car3_100046 = c[1]; 
double mine5_100047 = f4984(car3_100046, undefined, undefined); Value near13_100048 = ({ const Value t251362 = ({ Arr* t251361 = array(10); spread(t251361, get(get(G.GROUPS2_4648, NM(2015), SITE(164127)), NM(1389), SITE(164128))); t251361->push(Value(0.0)); t251361->push(Value(1.0)); t251361->push(Value(6.0)); t251361->push(Value(7.0)); t251361->push(Value(9.0)); t251361->push(Value(10.0)); t251361->push(Value(11.0)); t251361->push(Value(21.0)); t251361->push(Value(22.0)); Value{t251361}; }); ({ const Value t251363[] = {Value(function(w18222, "", 1, {Value(mine5_100047)}, 2))}; invoke(t251362, NM(52), SITE(164129), t251363, uint32_t(1)); }); }); Value i_100049 = ({ const Value t251364[] = {s2_100045, (truthy(lengthOf(near13_100048, SITE(164131))) ? near13_100048 : listed({get(car3_100046, NM(110), SITE(164130))}))}; call(G.pick4_4604, undefined, t251364, uint32_t(2)); });
return made(SHAPE(788), {i_100049, ({ const Value t251365[] = {Value(({ double t251367 = (mine5_100047 * num(({ const Value t251366[] = {s2_100045, Value(0.965), Value(1.05)}; call(G.between5_4605, undefined, t251366, uint32_t(3)); }))); (t251367 / num(element(get(element(G.T3_4615, i_100049), NM(1855), SITE(164132)), 2.0))); }))}; call(G.r3_4597, undefined, t251365, uint32_t(1)); })});
}
// function 155659
Value w18298(const Call& c) { (void)c;   const Value id_100222 = c.fn->held_()[0];  Value c3_100232 = c[0]; 
return Value(({ Value t252115 = get(c3_100232, NM(49), SITE(164921)); equal(t252115, Value(num(id_100222))); }));
}
// function 155699
Value w18342(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100279 = c.fn->held_()[0]; const Value j_100298 = c.fn->held_()[1];  const Value t252532 = c[0]; needObject(t252532); Value h4_100304 = get(t252532, NM(182), SITE(165303)); Value q2_100305 = get(t252532, NM(551), SITE(165304)); 
return ({ const Value t252533[] = {get(element(G.HANDS_4644, h4_100304), NM(64), SITE(165305)), listed({TX(625), get(c2_100279, NM(49), SITE(165306)), j_100298, h4_100304}), made(SHAPE(713), {get(q2_100305, NM(525), SITE(165307)), get(q2_100305, NM(1952), SITE(165308)), Value(1.0), get(q2_100305, NM(852), SITE(165309)), (equal(h4_100304, TX(2873)) ? glue({get(q2_100305, NM(1952), SITE(165310)), TX(2941), (less(get(q2_100305, NM(1952), SITE(165311)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2755), ({ const Value t252534[] = {get(q2_100305, NM(914), SITE(165312))}; call(G.oneIn_4827, undefined, t252534, uint32_t(1)); }), TX(16010)}) : glue({get(element(G.HANDS_4644, h4_100304), NM(48), SITE(165313)), (less(get(q2_100305, NM(1957), SITE(165314)), Value(1.0), 1) ? TX(16011) : TX(2))}))})}; call(G.ch_4856, undefined, t252533, uint32_t(3)); });
}
// function 155710
Value w18353(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100279 = c.fn->held_()[0];  Value p_100322 = c[0]; 
return ({ const bool t252566 = !truthy(element(get(c2_100279, NM(531), SITE(165351)), p_100322)); !t252566 ? Value(t252566) : ({ const Value t252564 = element(G.PARTS2_4791, p_100322); ({ const Value t252565[] = {get(c2_100279, NM(110), SITE(165352))}; invoke(t252564, NM(2745), SITE(165353), t252565, uint32_t(1)); }); }); });
}
// function 155774
Value w18395(const Call& c) { (void)c;     Value x_100397 = c[0]; 
return element(x_100397, 1.0);
}
// function 155887
Value w18434(const Call& c) { (void)c;     Value l_100468 = c[0]; 
return get(l_100468, NM(49), SITE(165848));
}
// function 156701
Value w18496(const Call& c) { (void)c;     Value p2_100622 = c[0]; 
(void)({ const Value t253495 = p2_100622; ({ const Value t253496[] = {Value((-0.37)), Value((-0.28)), Value(function(w18497, "", 1, {}, 2))}; invoke(t253495, NM(431), SITE(166481), t253496, uint32_t(3)); }); });
(void)({ const Value t253497 = p2_100622; ({ const Value t253498[] = {Value(0.0), Value(0.0), Value(0.012), TX(1685)}; invoke(t253497, NM(112), SITE(166482), t253498, uint32_t(4)); }); });
return undefined;
}
// put 157104
Value w18561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100825 = c[0]; Value car3_100826 = c[1]; Value w_100827 = c[2]; Value h4_100828 = c[3]; 
if ((!equal(get(self, NM(110), SITE(166995)), i_100825) || !equal(get(self, NM(928), SITE(166996)), car3_100826))) {
(void)({ const Value t254038 = self; ({ const Value t254039[] = {i_100825, car3_100826}; invoke(t254038, NM(2310), SITE(166997), t254039, uint32_t(2)); }); });
}
(void)({ const Value t254040 = self; ({ const Value t254041[] = {w_100827, h4_100828}; invoke(t254040, NM(445), SITE(166998), t254041, uint32_t(2)); }); });
return self;
}
// function 157345
Value w18597(const Call& c) { (void)c;   const Value t_100903 = c.fn->held_()[0];  Value q2_100906 = c[0]; 
return Value((less(t_100903, q2_100906, 0) ? ((num(q2_100906) - num(t_100903)) / 0.09) : ((num(t_100903) - num(q2_100906)) / 0.2)));
}
// PARK 157402
Value w18617(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4955);
}
// function 158193
Value w18709(const Call& c) { (void)c;     Value c2_101134 = c[0]; 
return ({ const Value t254813 = c2_101134; ({ const Value t254814[] = {TX(3940), Value(function(w18710, "", 1, {c2_101134}, 2))}; invoke(t254813, NM(2207), SITE(167568), t254814, uint32_t(2)); }); });
}
// at 158376
Value w18745(const Call& c) { (void)c;   const Value a2_101240 = c.fn->held_()[0]; const Value more7_101241 = c.fn->held_()[1];  Value t_101245 = c[0]; 
Value q2_101246 = ({ const Value t255033 = a2_101240; ({ const Value t255034[] = {t_101245}; invoke(t255033, NM(53), SITE(167785), t255034, uint32_t(1)); }); });
for (Walk t255035(({ const Value t255036 = get(q2_101246, NM(2185), SITE(167786)); truthy(t255036) ? t255036 : Value(array()); })); t255035.next();) { Value m3_101247 = t255035.now();
{
if (equal(get(m3_101247, NM(907), SITE(167787)), TX(2879))) {
(void)({ const Value t255037 = TX(2878); set(m3_101247, NM(907), t255037, SITE(167788)); t255037; });
}
if (equal(get(m3_101247, NM(907), SITE(167789)), TX(944))) {
(void)({ const Value t255038 = TX(3308); set(m3_101247, NM(907), t255038, SITE(167790)); t255038; });
}
}
}
return ({ Obj* t255039 = object(2); copyInto(t255039, q2_101246); copyInto(t255039, more7_101241); Value{t255039}; });
}
// LIVE 158648
Value w18837(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5024;
}
// function 159062
Value w18869(const Call& c) { Globals& G = *now_; (void)c;   const Value u_101419 = c.fn->held_()[0]; Box* n3_101418 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_101421 = c[0]; 
(void)({ const Value t255521 = get(p_101421, NM(7), SITE(168144)); invoke(t255521, NM(31), SITE(168145), nullptr, uint32_t(0)); });
(void)({ const Value t255522 = get(p_101421, NM(7), SITE(168146)); invoke(t255522, NM(159), SITE(168147), nullptr, uint32_t(0)); });
(void)({ const Value t255523 = get(p_101421, NM(7), SITE(168148)); ({ const Value t255524[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_101419)))), Value(0.6), Value(1.0)}; invoke(t255523, NM(214), SITE(168149), t255524, uint32_t(4)); }); });
(void)({ const Value t255525 = get(p_101421, NM(7), SITE(168150)); invoke(t255525, NM(290), SITE(168151), nullptr, uint32_t(0)); });
(void)({ const Value t255526 = p_101421; ({ const Value t255527[] = {TX(16394), ({ Value t255528 = listed({TX(16395), TX(3845), TX(4134)}); element(t255528, n3_101418->v); }), G.INK11_5012, Value(0.01)}; invoke(t255526, NM(217), SITE(168152), t255527, uint32_t(4)); }); });
(void)({ const Value t255529 = p_101421; ({ const Value t255530[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t255531 = listed({TX(16396), TX(4136), TX(3827)}); element(t255531, n3_101418->v); }), G.INK11_5012, Value(0.01)}; invoke(t255529, NM(112), SITE(168153), t255530, uint32_t(6)); }); });
(void)({ const Value t255532 = p_101421; ({ const Value t255533[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t255534 = listed({TX(16397), TX(16398), TX(4464)}); element(t255534, n3_101418->v); }), Value(0.05)}; invoke(t255532, NM(175), SITE(168154), t255533, uint32_t(7)); }); });
(void)({ const Value t255535 = get(p_101421, NM(7), SITE(168155)); invoke(t255535, NM(38), SITE(168156), nullptr, uint32_t(0)); });
return undefined;
}
// function 159345
Value w18917(const Call& c) { (void)c;     Value p2_101555 = c[0]; 
(void)({ const Value t255918 = p2_101555; ({ const Value t255919[] = {TX(16462), TX(16463)}; invoke(t255918, NM(217), SITE(168438), t255919, uint32_t(2)); }); });
(void)({ const Value t255920 = p2_101555; ({ const Value t255921[] = {TX(16462), Value(0.0), TX(16464), Value(0.003)}; invoke(t255920, NM(217), SITE(168439), t255921, uint32_t(4)); }); });
return undefined;
}
// function 160524
Value w19077(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101955 = c[0]; 
return ({ const Value t257148[] = {p2_101955, Value(0.8)}; call(G.shadesOn_5090, undefined, t257148, uint32_t(2)); });
}
// function 160560
Value w19083(const Call& c) { (void)c;     Value p2_101984 = c[0]; 
(void)({ const Value t257201 = p2_101984; ({ const Value t257202[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t257201, NM(314), SITE(169303), t257202, uint32_t(5)); }); });
(void)({ const Value t257203 = p2_101984; ({ const Value t257204[] = {Value(0.0), Value(0.0), Value(0.15), TX(4093), Value(0.0)}; invoke(t257203, NM(112), SITE(169304), t257204, uint32_t(5)); }); });
return undefined;
}
// function 162571
Value w19329(const Call& c) { (void)c;   Box* s2_102617 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_102617->v = Value(Jmod((num(s2_102617->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hush 162833
Value w19352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102700 = c[0]; 
Value q2_102701 = ({ const Value t258819 = get(self, NM(101), SITE(170509)); ({ const Value t258820[] = {who4_102700}; invoke(t258819, NM(176), SITE(170510), t258820, uint32_t(1)); }); });
if (!truthy(q2_102701)) {
return undefined;
}
(void)({ const Value t258821 = get(self, NM(101), SITE(170511)); ({ const Value t258822[] = {who4_102700}; invoke(t258821, NM(496), SITE(170512), t258822, uint32_t(1)); }); });
{ try {
Value t_102702 = get(get(self, NM(1986), SITE(170513)), NM(3619), SITE(170514));
(void)({ const Value t258824 = get(get(q2_102701, NM(167), SITE(170515)), NM(624), SITE(170516)); ({ const Value t258825[] = {Value(0.0), t_102702, Value(0.02)}; invoke(t258824, NM(3621), SITE(170517), t258825, uint32_t(3)); }); });
(void)({ const Value t258826 = get(q2_102701, NM(77), SITE(170518)); ({ const Value t258827[] = {add(t_102702, Value(0.12))}; invoke(t258826, NM(942), SITE(170519), t258827, uint32_t(1)); }); });
}
 catch (Thrown& t258823) { (void)t258823; 
} }
return undefined;
}
// function 163944
Value w19520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103178 = c.fn->held_()[0];  Value id_103186 = c[0]; 
Value l_103187 = element(G.BY_5162, id_103186);
if (truthy(l_103187)) {
(void)({ Value t260594 = get(self, NM(2083), SITE(172261)); ({ const Value t260593 = element(l_103187, 3.0); set(t260594, NM(2312), t260593, SITE(172262)); t260593; }); });
}
(void)({ Value t260596; t260596 = ({ const Value t260597 = app_103178; const Value t260598 = get(t260597, NM(2281), SITE(172263)); if (t260598.none()) goto L260595; ({ const Value t260599[] = {get(self, NM(360), SITE(172264)), id_103186}; call(t260598, t260597, t260599, uint32_t(2)); }); }); L260595: t260596; });
return undefined;
}
// rooms 163993
Value w19532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_103206 = ({ const Value t260694 = get(self, NM(975), SITE(172368)); truthy(t260694) ? t260694 : get(self, NM(419), SITE(172369)); });
return glue({TX(16759), ({ const Value t260699 = ({ const Value t260697 = ({ const Value t260695 = global(NM(50), SITE(172370)); ({ const Value t260696[] = {G.ROOM12_5212}; invoke(t260695, NM(442), SITE(172371), t260696, uint32_t(1)); }); }); ({ const Value t260698[] = {Value(function(w19533, "", 1, {now4_103206, self}, 2))}; invoke(t260697, NM(16), SITE(172372), t260698, uint32_t(1)); }); }); ({ const Value t260700[] = {TX(2)}; invoke(t260699, NM(17), SITE(172373), t260700, uint32_t(1)); }); }), TX(2687)});
}
// at13 164614
Value w19633(const Call& c) { (void)c;     Value d_103476 = c[0]; Value o_103477 = c[1]; 
return ({ Obj* t261232 = object(6); t261232->put(NM(110), get(d_103476, NM(110), SITE(172823))); t261232->put(NM(1019), get(d_103476, NM(1019), SITE(172824))); t261232->put(NM(1895), get(d_103476, NM(1895), SITE(172825))); t261232->put(NM(1340), get(d_103476, NM(1340), SITE(172826))); t261232->put(NM(419), TX(2201)); copyInto(t261232, o_103477); Value{t261232}; });
}
// px2 164853
Value w19674(const Call& c) { (void)c;     Value p_103547 = c[0]; Value a2_103548 = c[1]; Value b_103549 = c[2]; Value f3_103550 = c[3]; 
Value x_103551 = get(p_103547, NM(7), SITE(173094));
(void)({ const Value t261548 = x_103551; invoke(t261548, NM(31), SITE(173095), nullptr, uint32_t(0)); });
(void)({ const Value t261549 = x_103551; ({ const Value t261550[] = {a2_103548, b_103549}; invoke(t261549, NM(180), SITE(173096), t261550, uint32_t(2)); }); });
(void)({ const Value t261551 = x_103551; ({ const Value t261552[] = {Value((1.0 / num(get(p_103547, NM(135), SITE(173097))))), Value(((-1.0) / num(get(p_103547, NM(135), SITE(173098)))))}; invoke(t261551, NM(155), SITE(173099), t261552, uint32_t(2)); }); });
(void)({ const Value t261553[] = {x_103551, get(p_103547, NM(135), SITE(173100))}; call(f3_103550, undefined, t261553, uint32_t(2)); });
(void)({ const Value t261554 = x_103551; invoke(t261554, NM(38), SITE(173101), nullptr, uint32_t(0)); });
return undefined;
}
// glass 166181
Value w19827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_104263 = c[0]; 
const Value t263499 = self; needObject(t263499); Value x_104264 = get(t263499, NM(7), SITE(174550)); Value T4_104265 = get(t263499, NM(828), SITE(174551)); double s2_104266 = ({ Value t263500 = get(get(self, NM(1341), SITE(174552)), NM(77), SITE(174553)); (num(t263500) * (truthy(get(self, NM(30), SITE(174554))) ? 1.5 : 1.0)); }); Value R3_104267 = ({ const Value t263502 = self; Value t263501 = get(t263502, NM(2179), SITE(174555)); if (!truthy(t263501)) { t263501 = ({ const Value t263503 = global(NM(154), SITE(174557)); ({ const Value t263504[] = {made(SHAPE(11), {Value(150.0)}), Value(function(w19828, "", 2, {}, 2))}; invoke(t263503, NM(100), SITE(174558), t263504, uint32_t(2)); }); }); set(t263502, NM(2179), t263501, SITE(174556)); } t263501; }); double n3_104268 = Jmin(150.0, Jround((({ Value t263505 = get(get(get(self, NM(171), SITE(174559)), NM(2675), SITE(174560)), NM(4), SITE(174561)); (num(t263505) * num(get(get(get(self, NM(171), SITE(174562)), NM(2675), SITE(174563)), NM(182), SITE(174564)))); }) / 850.0))); double rest5_104269 = (1.0 - num(get(get(self, NM(1341), SITE(174565)), NM(851), SITE(174566))));
if ((rest5_104269 > 0.02)) {
{
Value X_104272 = ({ Value t263506 = get(V3_104263, NM(7), SITE(174567)); add(t263506, Value((num(get(V3_104263, NM(4), SITE(174568))) * 0.62))); }); Value Y_104273 = ({ Value t263507 = get(V3_104263, NM(8), SITE(174569)); add(t263507, Value((num(get(V3_104263, NM(182), SITE(174570))) * 0.2))); });
(void)({ double t263508 = (num(get(V3_104263, NM(4), SITE(174571))) * 0.2); double t263509 = (num(get(V3_104263, NM(4), SITE(174572))) * 0.15); f1760(x_104264, X_104272, Y_104273, Value(t263508), Value(t263509), G.WARM25_5342, Value((0.17 * rest5_104269))); });
(void)({ Value t263510 = add(Y_104273, Value(5.0)); f1760(x_104264, X_104272, t263510, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_104269))); });
}
}
(void)({ const Value t263511 = TX(17069); set(x_104264, NM(25), t263511, SITE(174573)); t263511; });
(void)({ const Value t263512 = x_104264; invoke(t263512, NM(159), SITE(174574), nullptr, uint32_t(0)); });
{ double i_104274 = 0.0;
for (; (i_104274 < n3_104268); (i_104274 = (i_104274 + 1.0))) {
{
const Value t263514 = listOf(element(R3_104267, i_104274)); Value a2_104275 = element(t263514, 0.0); Value b_104276 = element(t263514, 1.0); Value r_104277 = element(t263514, 2.0); Value X_104278 = ({ Value t263515 = get(V3_104263, NM(7), SITE(174575)); add(t263515, Value((num(a2_104275) * num(get(V3_104263, NM(4), SITE(174576)))))); }); Value Y_104279 = ({ Value t263516 = get(V3_104263, NM(8), SITE(174577)); add(t263516, Value((num(b_104276) * num(get(V3_104263, NM(182), SITE(174578)))))); });
(void)({ const Value t263517 = x_104264; ({ const Value t263518[] = {add(X_104278, Value((num(r_104277) * s2_104266))), Y_104279}; invoke(t263517, NM(166), SITE(174579), t263518, uint32_t(2)); }); });
(void)({ const Value t263519 = x_104264; ({ const Value t263520[] = {X_104278, Y_104279, Value((num(r_104277) * s2_104266)), Value(((num(r_104277) * s2_104266) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263519, NM(160), SITE(174580), t263520, uint32_t(7)); }); });
}
} }
(void)({ const Value t263521 = x_104264; invoke(t263521, NM(161), SITE(174581), nullptr, uint32_t(0)); });
(void)({ const Value t263522 = TX(17070); set(x_104264, NM(25), t263522, SITE(174582)); t263522; });
(void)({ const Value t263523 = x_104264; invoke(t263523, NM(159), SITE(174583), nullptr, uint32_t(0)); });
{ double i_104280 = 0.0;
for (; (i_104280 < n3_104268); (i_104280 = (i_104280 + 1.0))) {
{
const Value t263525 = listOf(element(R3_104267, i_104280)); Value a2_104281 = element(t263525, 0.0); Value b_104282 = element(t263525, 1.0); Value r_104283 = element(t263525, 2.0); Value X_104284 = ({ Value t263526 = get(V3_104263, NM(7), SITE(174584)); add(t263526, Value((num(a2_104281) * num(get(V3_104263, NM(4), SITE(174585)))))); }); Value Y_104285 = ({ Value t263528 = ({ Value t263527 = get(V3_104263, NM(8), SITE(174586)); add(t263527, Value((num(b_104282) * num(get(V3_104263, NM(182), SITE(174587)))))); }); add(t263528, Value(((num(r_104283) * s2_104266) * 0.5))); });
(void)({ const Value t263529 = x_104264; ({ const Value t263530[] = {add(X_104284, Value(((num(r_104283) * s2_104266) * 0.62))), Y_104285}; invoke(t263529, NM(166), SITE(174588), t263530, uint32_t(2)); }); });
(void)({ const Value t263531 = x_104264; ({ const Value t263532[] = {X_104284, Y_104285, Value(((num(r_104283) * s2_104266) * 0.62)), Value(((num(r_104283) * s2_104266) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263531, NM(160), SITE(174589), t263532, uint32_t(7)); }); });
}
} }
(void)({ const Value t263533 = x_104264; invoke(t263533, NM(161), SITE(174590), nullptr, uint32_t(0)); });
{ Box* j_104286 = box(Value(0.0));
for (bool t263534 = false;; t263534 = true) { if (t263534) { j_104286 = box(j_104286->v); (j_104286->v = Value((num(j_104286->v) + 1.0)));
 } if (!({ Value t263535 = j_104286->v; less(t263535, Value((truthy(get(self, NM(450), SITE(174591))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t263536 = listOf(f59(T4_104265, Value(0.075), j_104286->v, Value(5.0))); Value u_104287 = element(t263536, 0.0); Value r_104288 = element(t263536, 1.0); double y_104289 = ((num(u_104287) * 1.15) - 0.06); double go4_104290 = ({ double t263538 = (y_104289 + (0.022 * std::sin(num(({ double t263537 = (num(u_104287) * 41.0); add(Value(t263537), j_104286->v); }))))); (t263538 + (0.012 * std::sin((num(u_104287) * 97.0)))); }); double q2_104292 = ((1.7 + (1.1 * num(({ const Value t263539[] = {Value(2.0)}; call(r_104288, undefined, t263539, uint32_t(1)); })))) * s2_104266);
{ double e_104294 = 0.0;
for (; (e_104294 < 7.0); (e_104294 = (e_104294 + 1.0))) {
{
double v0_104295 = (go4_104290 - (e_104294 * 0.032)); double v1_104296 = (v0_104295 - 0.032);
(void)({ const Value t263541 = glue({TX(17067), Value((0.24 * (1.0 - (e_104294 / 7.0)))), TX(21)}); set(x_104264, NM(158), t263541, SITE(174592)); t263541; });
(void)({ const double t263542 = ((q2_104292 * 0.7) * (1.0 - (e_104294 * 0.08))); set(x_104264, NM(162), Value(t263542), SITE(174593)); t263542; });
(void)({ const Value t263543 = x_104264; invoke(t263543, NM(159), SITE(174594), nullptr, uint32_t(0)); });
(void)({ const Value t263544 = x_104264; ({ const Value t263545[] = {f19829(v0_104295, V3_104263, r_104288, j_104286, s2_104266), ({ Value t263546 = get(V3_104263, NM(8), SITE(174595)); add(t263546, Value((v0_104295 * num(get(V3_104263, NM(182), SITE(174596)))))); })}; invoke(t263544, NM(166), SITE(174597), t263545, uint32_t(2)); }); });
(void)({ const Value t263547 = x_104264; ({ const Value t263548[] = {f19829(v1_104296, V3_104263, r_104288, j_104286, s2_104266), ({ Value t263549 = get(V3_104263, NM(8), SITE(174598)); add(t263549, Value((v1_104296 * num(get(V3_104263, NM(182), SITE(174599)))))); })}; invoke(t263547, NM(165), SITE(174600), t263548, uint32_t(2)); }); });
(void)({ const Value t263550 = x_104264; invoke(t263550, NM(163), SITE(174601), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t263551 = TX(17071); set(x_104264, NM(25), t263551, SITE(174602)); t263551; });
(void)({ const Value t263552 = x_104264; invoke(t263552, NM(159), SITE(174603), nullptr, uint32_t(0)); });
(void)({ const Value t263553 = x_104264; ({ const Value t263554[] = {f19829(go4_104290, V3_104263, r_104288, j_104286, s2_104266), ({ Value t263555 = get(V3_104263, NM(8), SITE(174604)); add(t263555, Value((go4_104290 * num(get(V3_104263, NM(182), SITE(174605)))))); }), Value(q2_104292), Value((q2_104292 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263553, NM(160), SITE(174606), t263554, uint32_t(7)); }); });
(void)({ const Value t263556 = x_104264; invoke(t263556, NM(161), SITE(174607), nullptr, uint32_t(0)); });
(void)({ const Value t263557 = TX(17072); set(x_104264, NM(25), t263557, SITE(174608)); t263557; });
(void)({ const Value t263558 = x_104264; invoke(t263558, NM(159), SITE(174609), nullptr, uint32_t(0)); });
(void)({ const Value t263559 = x_104264; ({ const Value t263560[] = {f19829(go4_104290, V3_104263, r_104288, j_104286, s2_104266), add(({ Value t263561 = get(V3_104263, NM(8), SITE(174610)); add(t263561, Value((go4_104290 * num(get(V3_104263, NM(182), SITE(174611)))))); }), Value((q2_104292 * 0.7))), Value((q2_104292 * 0.6)), Value((q2_104292 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263559, NM(160), SITE(174612), t263560, uint32_t(7)); }); });
(void)({ const Value t263562 = x_104264; invoke(t263562, NM(161), SITE(174613), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 166372
Value w19853(const Call& c) { (void)c;   const Value q2_104412 = c.fn->held_()[0];  Value p_104418 = c[0]; 
return ({ const Value t263830 = p_104418; ({ const Value t263831[] = {Value(0.02), Value(0.016), Value(function(w19854, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_104412))))}; invoke(t263830, NM(431), SITE(174805), t263831, uint32_t(4)); }); });
}
// constructor 167058
Value w19958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104761 = c[0]; 
(void)({ const Value t264681[] = {app_104761, TX(17226), listed({TX(4513), TX(693), TX(4401), TX(4396), TX(984), TX(4622), TX(791), TX(4372)})}; superCall(self, c.fn, t264681, uint32_t(3), fresh); });
(void)({ const Value t264682 = get(self, NM(82), SITE(175399)); ({ const Value t264683[] = {TX(17029), TX(17227)}; invoke(t264682, NM(2353), SITE(175400), t264683, uint32_t(2)); }); });
return self;
}
// function 167433
Value w20014(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_105059 = c.fn->held_()[0];  Value p2_105061 = c[0]; 
(void)({ const Value t265272 = p2_105061; ({ const Value t265273[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17255), G.INK20_5408, Value(0.03)}; invoke(t265272, NM(126), SITE(175742), t265273, uint32_t(7)); }); });
(void)({ const Value t265274 = p2_105061; ({ const Value t265275[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t265276 = p2_105061; ({ const Value t265277[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5442)}), listed({Value(0.3), TX(14322)}), listed({Value(1.0), TX(17256)})}; invoke(t265276, NM(236), SITE(175743), t265277, uint32_t(7)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265274, NM(126), SITE(175744), t265275, uint32_t(7)); }); });
(void)({ const Value t265278 = p2_105061; ({ const Value t265279[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(16847)}; invoke(t265278, NM(126), SITE(175745), t265279, uint32_t(5)); }); });
(void)({ const Value t265280 = p2_105061; ({ const Value t265281[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17257), G.INK20_5408, Value(0.02)}; invoke(t265280, NM(126), SITE(175746), t265281, uint32_t(7)); }); });
for (Walk t265282(listed({listed({Value(1.3), TX(17258)}), listed({Value(1.12), TX(17259)})})); t265282.next();) { const Value t265283 = listOf(t265282.now()); Value y2_105062 = element(t265283, 0.0); Value s2_105063 = element(t265283, 1.0);
{
(void)({ const Value t265284 = p2_105061; ({ const Value t265285[] = {Value((-0.22)), y2_105062, Value(0.44), Value(0.13), TX(17260), Value(0.0)}; invoke(t265284, NM(126), SITE(175747), t265285, uint32_t(6)); }); });
(void)({ const Value t265286 = p2_105061; ({ const Value t265287[] = {s2_105063, Value(0.18), add(y2_105062, Value(0.025)), Value(0.1), TX(17261), TX(9), Value(600.0)}; invoke(t265286, NM(122), SITE(175748), t265287, uint32_t(7)); }); });
}
}
for (Walk t265288(listed({listed({Value((-0.16)), TX(17262)}), listed({Value(0.02), TX(4473)}), listed({Value(0.2), TX(16847)})})); t265288.next();) { const Value t265289 = listOf(t265288.now()); Value b_105064 = element(t265289, 0.0); Value c2_105065 = element(t265289, 1.0);
{
(void)({ const Value t265290 = p2_105061; ({ const Value t265291[] = {Value((num(b_105064) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_105065, G.INK20_5408, Value(0.02)}; invoke(t265290, NM(126), SITE(175749), t265291, uint32_t(7)); }); });
(void)({ const Value t265292 = p2_105061; ({ const Value t265293[] = {listed({listed({b_105064, Value(0.68)}), listed({add(b_105064, Value(0.03)), Value(0.44)}), listed({add(b_105064, Value(0.12)), Value(0.4)})}), TX(5173), Value(0.022)}; invoke(t265292, NM(255), SITE(175750), t265293, uint32_t(3)); }); });
}
}
(void)({ const Value t265294 = p2_105061; ({ const Value t265295[] = {Value(0.0), Value(1.84), Value(0.16), TX(17263), G.INK20_5408}; invoke(t265294, NM(112), SITE(175751), t265295, uint32_t(5)); }); });
(void)({ const Value t265296 = p2_105061; ({ const Value t265297[] = {Value(toStr(n3_105059)), Value(0.0), Value(1.76), Value(0.2), TX(16847)}; invoke(t265296, NM(122), SITE(175752), t265297, uint32_t(5)); }); });
return undefined;
}
// function 167787
Value w20059(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105226 = c[0]; 
return ({ const Value t265780 = p3_105226; ({ const Value t265781[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3987), G.INK20_5408, Value(0.0), Value(0.004)}; invoke(t265780, NM(126), SITE(175945), t265781, uint32_t(8)); }); });
}
// phood 168035
Value w20099(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105332 = c[0]; 
return made(SHAPE(2735), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.3), TX(1144), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1144), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1132), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(709), Value((-13.0)), Value(0.6)})}), Value(function(w20100, "back", 3, {}, 2)), Value(function(w20101, "live", 2, {}, 2))});
}
// back 168041
Value w20100(const Call& c) { Globals& G = *now_; (void)c;     Value p_105333 = c[0]; Value w_105334 = c[1]; Value h4_105335 = c[2]; 
return ({ const Value t266043[] = {p_105333, w_105334, h4_105335, made(SHAPE(2736), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5434, undefined, t266043, uint32_t(4)); });
}
// function 168095
Value w20112(const Call& c) { (void)c;     Value p4_105363 = c[0]; 
return ({ const Value t266107 = p4_105363; ({ const Value t266108[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6967), Value(0.0)}; invoke(t266107, NM(221), SITE(176096), t266108, uint32_t(3)); }); });
}
// function 169032
Value w20235(const Call& c) { (void)c;   const double f3_105699 = num(c.fn->held_()[0]);  Value p2_105700 = c[0]; 
(void)({ const Value t267050 = p2_105700; ({ const Value t267051[] = {Value(((-0.012) * f3_105699)), Value(0.004), Value((0.014 * f3_105699)), Value(0.011), TX(17533), Value(0.0)}; invoke(t267050, NM(216), SITE(176536), t267051, uint32_t(6)); }); });
(void)({ const Value t267052 = p2_105700; ({ const Value t267053[] = {Value((0.012 * f3_105699)), Value(0.004), Value((0.014 * f3_105699)), Value(0.011), TX(17534), Value(0.0)}; invoke(t267052, NM(216), SITE(176537), t267053, uint32_t(6)); }); });
(void)({ const Value t267054 = p2_105700; ({ const Value t267055[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16301), Value(0.005)}; invoke(t267054, NM(183), SITE(176538), t267055, uint32_t(3)); }); });
return undefined;
}
// cloud 169078
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value p_105732 = c[0]; Value a2_105733 = c[1]; Value b_105734 = c[2]; Value s2_105735 = c[3]; Value t267099 = c[4]; if (t267099.undef()) t267099 = Value(0.5); Value al_105736 = t267099; 
Value x_105737 = get(p_105732, NM(7), SITE(176552));
(void)({ const Value t267100 = glue({TX(17543), Value((num(al_105736) * 0.7)), TX(21)}); set(x_105737, NM(25), t267100, SITE(176553)); t267100; });
(void)({ const Value t267101 = x_105737; invoke(t267101, NM(159), SITE(176554), nullptr, uint32_t(0)); });
{ double i_105738 = 0.0;
for (; (i_105738 < 6.0); (i_105738 = (i_105738 + 1.0))) {
{
Value u_105739 = add(a2_105733, Value((((i_105738 - 2.5) * 0.26) * num(s2_105735)))); Value v_105740 = add(b_105734, Value(({ double t267104 = (0.05 * num(s2_105735)); (t267104 * num(({ const Value t267103[] = {Value((i_105738 * 2.1))}; call(G.sin11_5466, undefined, t267103, uint32_t(1)); }))); }))); double r_105741 = ((0.2 + (0.1 * num(({ const Value t267105[] = {Value(((i_105738 + 0.5) * 0.52))}; call(G.sin11_5466, undefined, t267105, uint32_t(1)); })))) * num(s2_105735));
(void)({ const Value t267106 = x_105737; ({ const Value t267107[] = {add(u_105739, Value(r_105741)), v_105740}; invoke(t267106, NM(166), SITE(176555), t267107, uint32_t(2)); }); });
(void)({ const Value t267108 = x_105737; ({ const Value t267109[] = {u_105739, v_105740, Value(r_105741), Value((r_105741 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5462}; invoke(t267108, NM(160), SITE(176556), t267109, uint32_t(7)); }); });
}
} }
(void)({ const Value t267110 = x_105737; invoke(t267110, NM(161), SITE(176557), nullptr, uint32_t(0)); });
return undefined;
}
// stars 169089
Value w20242(const Call& c) { Globals& G = *now_; (void)c;     Value p_105742 = c[0]; Value w_105743 = c[1]; Value h4_105744 = c[2]; Value y_105745 = c[3]; Value t267111 = c[4]; if (t267111.undef()) t267111 = Value(40.0); Value n3_105746 = t267111; 
{ double i_105747 = 0.0;
for (; less(Value(i_105747), n3_105746, 0); (i_105747 = (i_105747 + 1.0))) {
(void)({ const Value t267113 = p_105742; ({ const Value t267114[] = {Value((num(({ const Value t267115[] = {Value(7.0), Value(i_105747)}; call(G.hash_224, undefined, t267115, uint32_t(2)); })) * num(w_105743))), ({ const Value t267116[] = {y_105745, h4_105744, ({ const Value t267117[] = {Value(8.0), Value(i_105747)}; call(G.hash_224, undefined, t267117, uint32_t(2)); })}; call(G.mix39_5465, undefined, t267116, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17544), Value((0.3 + (0.5 * num(({ const Value t267118[] = {Value(9.0), Value(i_105747)}; call(G.hash_224, undefined, t267118, uint32_t(2)); }))))), TX(21)}), Value(0.0)}; invoke(t267113, NM(126), SITE(176558), t267114, uint32_t(6)); }); });
} }
return undefined;
}
// window_2 169192
Value w20265(const Call& c) { (void)c;     Value p_105851 = c[0]; Value a2_105852 = c[1]; Value b_105853 = c[2]; Value w_105854 = c[3]; Value h4_105855 = c[4]; Value top2_105856 = c[5]; Value bottom2_105857 = c[6]; 
(void)({ const Value t267301 = p_105851; ({ const Value t267302[] = {Value((num(a2_105852) - 0.07)), Value((num(b_105853) - 0.07)), add(w_105854, Value(0.14)), add(h4_105855, Value(0.14)), TX(1738)}; invoke(t267301, NM(126), SITE(176636), t267302, uint32_t(5)); }); });
(void)({ const Value t267303 = p_105851; ({ const Value t267304[] = {a2_105852, b_105853, w_105854, h4_105855, ({ const Value t267305 = p_105851; ({ const Value t267306[] = {Value(0.0), b_105853, Value(0.0), add(b_105853, h4_105855), listed({Value(0.0), bottom2_105857}), listed({Value(1.0), top2_105856})}; invoke(t267305, NM(236), SITE(176637), t267306, uint32_t(6)); }); })}; invoke(t267303, NM(126), SITE(176638), t267304, uint32_t(5)); }); });
(void)({ const Value t267307 = p_105851; ({ const Value t267308[] = {Value((num(add(a2_105852, Value((num(w_105854) / 2.0)))) - 0.025)), b_105853, Value(0.05), h4_105855, TX(1738), Value(0.0)}; invoke(t267307, NM(126), SITE(176639), t267308, uint32_t(6)); }); });
(void)({ const Value t267309 = p_105851; ({ const Value t267310[] = {a2_105852, add(b_105853, Value((num(h4_105855) * 0.55))), w_105854, Value(0.045), TX(1738), Value(0.0)}; invoke(t267309, NM(126), SITE(176640), t267310, uint32_t(6)); }); });
(void)({ const Value t267311 = p_105851; ({ const Value t267312[] = {Value((num(a2_105852) - 0.12)), Value((num(b_105853) - 0.12)), add(w_105854, Value(0.24)), Value(0.06), TX(17566)}; invoke(t267311, NM(126), SITE(176641), t267312, uint32_t(5)); }); });
return undefined;
}
// lightout 169875
Value w20385(const Call& c) { (void)c;      
return made(SHAPE(1032), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17655), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20386, "back", 3, {}, 2)), Value(function(w20387, "live", 3, {}, 2)), Value(function(w20388, "over", 1, {}, 2))});
}
// frame 171568
Value w20690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107045 = c[0]; 
if (truthy(get(self, NM(101), SITE(178567)))) {
(void)({ const Value t270757 = get(self, NM(1391), SITE(178568)); ({ const Value t270758[] = {dt_107045}; invoke(t270757, NM(268), SITE(178569), t270758, uint32_t(1)); }); });
} else {
(void)({ const Value t270759 = get(self, NM(3821), SITE(178570)); ({ const Value t270760[] = {dt_107045}; invoke(t270759, NM(268), SITE(178571), t270760, uint32_t(1)); }); });
}
return undefined;
}
// back 171741
Value w20728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(509), SITE(178755)), NM(101), SITE(178756)))) {
{
(void)({ const Value t270957 = get(self, NM(509), SITE(178757)); invoke(t270957, NM(831), SITE(178758), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2337), SITE(178759)), NM(101), SITE(178760)))) {
return ({ const Value t270958 = get(self, NM(2337), SITE(178761)); invoke(t270958, NM(533), SITE(178762), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t270960 = !truthy(get(self, NM(77), SITE(178763))); !t270960 ? Value(t270960) : ({ const Value t270959 = get(self, NM(4020), SITE(178764)); invoke(t270959, NM(4024), SITE(178765), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_107090 = ({ const Value t270961 = get(self, NM(324), SITE(178766)); ({ const Value t270962[] = {TX(18113)}; invoke(t270961, NM(2366), SITE(178767), t270962, uint32_t(1)); }); });
(void)({ Value t270964; t270964 = ({ const Value t270965 = b_107090; if (t270965.none()) goto L270963; invoke(t270965, NM(4022), SITE(178768), nullptr, uint32_t(0)); }); L270963: t270964; });
return Value(!!truthy(b_107090));
}
// function 172309
Value w20895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107457 = c[0]; 
return ({ const Value t272391 = self; ({ const Value t272392[] = {c2_107457}; invoke(t272391, NM(1378), SITE(180286), t272392, uint32_t(1)); }); });
}
// hand6 173437
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value v_107630 = c[0]; 
if (equal(v_107630, G.handOn_5667)) {
return undefined;
}
(void)(G.handOn_5667 = v_107630);
(void)({ const Value t273193 = G.host3_5560; ({ const Value t273194[] = {TX(2725), made(SHAPE(1048), {Value(70.0), Value(num(v_107630))})}; invoke(t273193, NM(2313), SITE(181062), t273194, uint32_t(2)); }); });
(void)({ const Value t273195[] = {Value(10.0)}; call(G.buzz_5616, undefined, t273195, uint32_t(1)); });
return undefined;
}
// runs 174723
Value w21273(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t274511; t274511 = ({ const Value t274512 = get(G.S36_5579, NM(1781), SITE(182301)); if (t274512.none()) goto L274510; get(t274512, NM(1959), SITE(182302)); }); L274510: t274511; })) && less(get(get(G.host3_5560, NM(937), SITE(182303)), NM(2317), SITE(182304)), Value(0.0), 1)));
}
// open9 174800
Value w21284(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274575 = get(G.S36_5579, NM(2333), SITE(182348)); !truthy(t274575) ? t274575 : Value(!truthy(get(({ const Value t274574[] = {TX(4755)}; call(G.__5552, undefined, t274574, uint32_t(1)); }), NM(950), SITE(182349)))); });
}
// function 174874
Value w21323(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5762, undefined, nullptr, uint32_t(0));
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f9, "roadshape.js:50 stretches"},
{(const void*)f61, "flow.js:16 gust"},
{(const void*)w67, "puff.js:18 function"},
{(const void*)w106, "mould.js:19 plant"},
{(const void*)w122, "mould.js:31 function"},
{(const void*)w289, "germanyland.js:130 function"},
{(const void*)w372, "road.js:28 function"},
{(const void*)f407, "road.js:166 height"}, {(const void*)w407, "road.js:166 height"},
{(const void*)f501, "roadsolid.js:9 steer"},
{(const void*)f520, "lampmap.js:10 high"},
{(const void*)w620, "figure.js:212 hat"},
{(const void*)f671, "fauna.js:187 trace_"},
{(const void*)f696, "fauna.js:276 R3"},
{(const void*)w707, "wildkin.js:16 on"},
{(const void*)w720, "wildkin.js:56 function"},
{(const void*)f772, "stationroom.js:73 F6"},
{(const void*)w812, "roadstop.js:34 see"},
{(const void*)w821, "roadstop.js:45 function"},
{(const void*)w866, "restplace.js:44 function"},
{(const void*)w926, "stationlocal.js:64 function"},
{(const void*)w940, "stationlocal.js:70 function"},
{(const void*)g1065, "stationlocal.js:149 function"}, {(const void*)w1065, "stationlocal.js:149 function"},
{(const void*)g1069, "stationlocal.js:152 moonhop"}, {(const void*)w1069, "stationlocal.js:152 moonhop"},
{(const void*)g1082, "stationlocal.js:161 function"}, {(const void*)w1082, "stationlocal.js:161 function"},
{(const void*)w1085, "stationlocal.js:161 function"},
{(const void*)g1256, "stationrest.js:49 function"}, {(const void*)w1256, "stationrest.js:49 function"},
{(const void*)w1415, "stationmoon.js:20 function"},
{(const void*)w1471, "stationway.js:29 function"},
{(const void*)w1527, "carforms.js:384 function"},
{(const void*)f1654, "carart.js:1386 crease"},
{(const void*)w1712, "cloudpaint.js:191 f3"},
{(const void*)f1777, "shopwrecks.js:34 starSide"}, {(const void*)w1777, "shopwrecks.js:34 starSide"},
{(const void*)f1937, "light.js:86 r"},
{(const void*)w1944, "light.js:115 function"},
{(const void*)w2039, "roadview.js:411 function"},
{(const void*)w2120, "roadview.js:580 function"},
{(const void*)w2275, "roadview.js:272 function"},
{(const void*)f2298, "roadview.js:545 RZ"},
{(const void*)f2325, "roadview.js:752 flood2"},
{(const void*)f2360, "alpsvillage.js:34 e"},
{(const void*)f2413, "nevadaview.js:110 faint"},
{(const void*)f2422, "nevadaview.js:124 at14"},
{(const void*)f2592, "rider.js:4 leg3"},
{(const void*)f2625, "africaview.js:87 dark5"},
{(const void*)w2644, "africaview.js:110 function"},
{(const void*)f2651, "africaview.js:132 heaven2"}, {(const void*)w2651, "africaview.js:132 heaven2"},
{(const void*)w2752, "asiaview.js:155 function"},
{(const void*)w2775, "asiaview.js:396 function"},
{(const void*)w2787, "asiaplaces.js:51 function"},
{(const void*)w2789, "asiaplaces.js:52 function"},
{(const void*)w2808, "asiaplaces.js:89 function"},
{(const void*)f2891, "floridaview.js:76 coastline"},
{(const void*)w2939, "floridaview.js:346 function"},
{(const void*)f3027, "moontown.js:138 col"}, {(const void*)w3027, "moontown.js:138 col"},
{(const void*)w3050, "mooncity.js:38 function"},
{(const void*)f3070, "mooncity.js:66 dog2"},
{(const void*)f3348, "dreamview.js:89 Hs"},
{(const void*)w3372, "dreamview.js:181 function"},
{(const void*)f3541, "japantokyo.js:235 either3"},
{(const void*)f3553, "japantowns.js:28 machiya"},
{(const void*)f3699, "gallery.js:15 frost"},
{(const void*)w3704, "gallery.js:17 function"},
{(const void*)w3760, "borewall.js:52 function"},
{(const void*)w3783, "bridges.js:37 function"},
{(const void*)f3865, "sites.js:361 free4"},
{(const void*)f3894, "stop.js:15 ground3"},
{(const void*)f4257, "tokyo.js:34 near13"}, {(const void*)w4257, "tokyo.js:34 near13"},
{(const void*)w4431, "solid.js:63 function"},
{(const void*)w4490, "solid.js:92 function"},
{(const void*)w4554, "traffic.js:27 function"},
{(const void*)w4643, "rows.js:10 function"},
{(const void*)w4719, "crash.js:129 function"},
{(const void*)w4736, "carbook.js:12 lines2"},
{(const void*)w4777, "rival.js:23 function"},
{(const void*)w4847, "builder.js:123 function"},
{(const void*)w4920, "builder.js:135 function"},
{(const void*)w5004, "career.js:351 function"},
{(const void*)f5020, "career.js:367 out8"},
{(const void*)f5089, "career.js:707 enter"},
{(const void*)w5098, "career.js:718 function"},
{(const void*)f5158, "career.js:885 winter2"},
{(const void*)f5284, "shoprudy.js:45 ground4"},
{(const void*)f5299, "shopcar.js:53 lift3"},
{(const void*)w5314, "shopmarta.js:22 function"},
{(const void*)w5403, "shopollie.js:93 function"},
{(const void*)w5405, "shopollie.js:94 function"},
{(const void*)w5442, "shopdrive.js:33 function"},
{(const void*)f5447, "shopdrive.js:36 inG"},
{(const void*)w5522, "shophome.js:64 function"},
{(const void*)f5660, "shopshed.js:237 slide4"},
{(const void*)w5681, "shopshed.js:259 at"},
{(const void*)w5723, "shopshed.js:296 function"},
{(const void*)f5746, "shoppaint.js:40 booth"},
{(const void*)f5762, "shopacts.js:20 on52"},
{(const void*)f5802, "shopacts.js:71 drop2"},
{(const void*)w5836, "shopacts.js:133 function"},
{(const void*)f5852, "shopacts.js:174 build8"},
{(const void*)w5909, "shopdeal.js:100 function"},
{(const void*)w5926, "shopbig.js:12 function"},
{(const void*)f6031, "main.js:107 newRun"},
{(const void*)w6040, "main.js:185 function"},
{(const void*)w6054, "main.js:328 function"},
{(const void*)w6536, "dials.js:151 volt"},
{(const void*)w6556, "dials.js:201 live"},
{(const void*)w6667, "dials.js:421 T"},
{(const void*)w6795, "clocks.js:118 function"},
{(const void*)w6803, "clocks.js:181 on"},
{(const void*)w6821, "clocks.js:210 small"},
{(const void*)w6932, "beat.js:11 function"},
{(const void*)w6938, "ready.js:11 function"},
{(const void*)w7014, "shelter.js:17 noon"},
{(const void*)w7108, "form.js:45 restore"},
{(const void*)w7146, "germanyview.js:6 area"},
{(const void*)w7209, "germanchurches.js:23 draw"},
{(const void*)w7225, "germanchurches.js:62 function"},
{(const void*)w7341, "alpsview.js:95 fences"},
{(const void*)w7365, "alpsview.js:139 sleigh"},
{(const void*)w7369, "alpsview.js:143 oldtimers"},
{(const void*)w7371, "alpsview.js:144 band"},
{(const void*)w7399, "germanysights.js:6 function"},
{(const void*)w7548, "germanyland.js:140 heartsOf"},
{(const void*)w7605, "germanylittles.js:30 fishvan"},
{(const void*)w7663, "europe.js:15 terrace"},
{(const void*)w7698, "roadfine.js:6 function"},
{(const void*)w7780, "roadfast.js:26 dress"},
{(const void*)w7847, "roadclose.js:80 do"},
{(const void*)w7906, "roadroom.js:66 function"},
{(const void*)w7958, "roadround.js:5 slow"},
{(const void*)w8027, "massif.js:9 constructor"},
{(const void*)w8041, "figure.js:16 phone"},
{(const void*)w8163, "figure.js:141 joint"},
{(const void*)w8313, "stationroom.js:24 step"},
{(const void*)w8374, "roadstop.js:129 function"},
{(const void*)w8397, "roadstop.js:181 behind"},
{(const void*)w8411, "restplace.js:30 function"},
{(const void*)g8433, "stationlocal.js:25 function"}, {(const void*)w8433, "stationlocal.js:25 function"},
{(const void*)w8513, "stationplays.js:92 function"},
{(const void*)g8533, "stationplays.js:104 function"}, {(const void*)w8533, "stationplays.js:104 function"},
{(const void*)w8758, "stationlife.js:252 packets"},
{(const void*)w8759, "stationlife.js:253 courier"},
{(const void*)w8831, "roadsky.js:71 hang"},
{(const void*)w8832, "roadsky.js:73 propeller"},
{(const void*)w8872, "roadherd.js:64 function"},
{(const void*)w8944, "carart.js:1266 kitOf3"},
{(const void*)w8986, "carart.js:1333 function"},
{(const void*)w9060, "shopthings.js:1 hubclock"},
{(const void*)w9083, "shopthings.js:1 vice"},
{(const void*)w9241, "cloudpaint.js:173 st"},
{(const void*)w9267, "clouds.js:115 constructor"},
{(const void*)w9272, "clouds.js:123 byHand"},
{(const void*)w9323, "weather.js:182 gritted"},
{(const void*)w9554, "shopthings.js:117 plate2"},
{(const void*)w9640, "shopwrecks.js:118 packed"},
{(const void*)w9670, "roaddust.js:53 function"},
{(const void*)w9690, "light.js:21 tintOf"},
{(const void*)w9740, "roadview.js:55 dyke"},
{(const void*)w9802, "alpssights.js:8 wake3"},
{(const void*)w9893, "alpsvillage.js:30 w"},
{(const void*)w10042, "alpslittles.js:70 bikers"},
{(const void*)f10046, "alpslittles.js:77 disc"},
{(const void*)f10092, "nevadaview.js:11 Y"}, {(const void*)w10092, "nevadaview.js:11 Y"},
{(const void*)w10117, "nevadaview.js:40 pinyon"},
{(const void*)w10176, "nevadaview.js:237 freight"},
{(const void*)w10245, "nevadaland.js:4 reservoir"},
{(const void*)w10316, "nevadaland.js:182 function"},
{(const void*)w10342, "nevadaregions.js:55 species"},
{(const void*)w10362, "nevadathird.js:20 species"},
{(const void*)w10582, "nevadalittles.js:89 parade"},
{(const void*)w10590, "nevadalittles.js:98 yardsale"},
{(const void*)w10645, "nevadalittles.js:161 balewagon"},
{(const void*)w10656, "nevadalittles.js:173 balestack"},
{(const void*)w10885, "africalittles.js:56 function"},
{(const void*)w10918, "africalittles.js:83 function"},
{(const void*)w10959, "africaview.js:29 function"},
{(const void*)w10985, "africaview.js:53 function"},
{(const void*)w11099, "africamarket.js:33 pots"},
{(const void*)w11209, "asiaview.js:233 kilns"},
{(const void*)w11372, "asiaplaces.js:199 function"},
{(const void*)w11411, "asiaplaces.js:250 noviceride"},
{(const void*)w11462, "africaplaces.js:142 function"},
{(const void*)w11492, "africaplaces.js:176 coralruins"},
{(const void*)w11504, "africaplaces.js:188 berghouse"},
{(const void*)w11654, "asiabazaar.js:52 function"},
{(const void*)w11690, "asia.js:13 steep"},
{(const void*)w11703, "asia.js:41 species"},
{(const void*)f11780, "floridaview.js:147 w"},
{(const void*)w11799, "floridaview.js:174 reeflight"},
{(const void*)w11957, "floridaplaces.js:147 megayacht"},
{(const void*)w12018, "floridaplaces.js:209 function"},
{(const void*)w12025, "floridaplaces.js:211 dryport"},
{(const void*)w12034, "floridaplaces.js:224 harvesters"},
{(const void*)w12036, "floridaplaces.js:224 function"},
{(const void*)w12050, "floridaplaces.js:238 function"},
{(const void*)w12071, "floridaplaces.js:258 function"},
{(const void*)w12075, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12087, "floridaplaces.js:278 function"},
{(const void*)f12115, "floridacity.js:23 r"},
{(const void*)w12168, "florida.js:65 function"},
{(const void*)w12242, "moonplace.js:46 levelled"},
{(const void*)w12250, "moonstamp.js:14 path"},
{(const void*)w12321, "moontown.js:45 garden"},
{(const void*)w12536, "moonsights.js:20 sunmast"},
{(const void*)f12628, "dreamview.js:122 L_"},
{(const void*)w12639, "dreamview.js:143 golfer"},
{(const void*)w12714, "japankit.js:53 panes4"},
{(const void*)w12718, "japankit.js:66 function"},
{(const void*)w12952, "japanlittles.js:32 blue"},
{(const void*)w12978, "japanlittles.js:65 function"},
{(const void*)w13099, "japan.js:5 function"},
{(const void*)w13242, "rails.js:51 function"},
{(const void*)w13274, "bridges.js:7 near10"},
{(const void*)w13303, "sites.js:41 van"},
{(const void*)w13333, "sites.js:78 P14"},
{(const void*)w13423, "sites.js:228 function"},
{(const void*)w13447, "sites.js:306 function"},
{(const void*)w13472, "backs.js:8 asia"},
{(const void*)f13593, "moon.js:94 y"},
{(const void*)w13699, "moon.js:158 function"},
{(const void*)f13772, "moon.js:234 add10"},
{(const void*)w13819, "form3.js:101 dark3"},
{(const void*)w13830, "houses.js:8 function"},
{(const void*)f13960, "scene.js:55 f3"},
{(const void*)w13976, "scene.js:93 lot"},
{(const void*)w14085, "scene.js:173 back"},
{(const void*)w14091, "scene.js:177 C5"},
{(const void*)w14116, "scene.js:195 RGN"},
{(const void*)w14140, "scene.js:228 function"},
{(const void*)w14174, "scene.js:269 along"},
{(const void*)w14175, "scene.js:270 at14"},
{(const void*)w14177, "scene.js:275 at14"},
{(const void*)w14195, "scene.js:303 at14"},
{(const void*)f14205, "scene.js:324 u"}, {(const void*)w14205, "scene.js:324 u"},
{(const void*)g14229, "sky.js:13 making"}, {(const void*)w14229, "sky.js:13 making"},
{(const void*)w14282, "pen.js:43 box"},
{(const void*)w14288, "skin.js:6 soft8"},
{(const void*)w14297, "solid.js:5 line4"},
{(const void*)f14316, "traffic.js:14 e"},
{(const void*)w14503, "traffic.js:374 nose"},
{(const void*)w14520, "traffic.js:420 back"},
{(const void*)w14549, "traffic.js:469 first"},
{(const void*)w14630, "traffic.js:609 nose"},
{(const void*)w14781, "young.js:12 function"},
{(const void*)w14791, "young.js:19 paint2"},
{(const void*)w14848, "young.js:475 function"},
{(const void*)w15021, "icons.js:587 rear"},
{(const void*)w15026, "icons.js:642 dash"},
{(const void*)w15091, "cars3.js:424 front"},
{(const void*)w15190, "hoods.js:38 draw"},
{(const void*)w15210, "hoods.js:70 draw"},
{(const void*)w15216, "hoods.js:77 draw"},
{(const void*)w15271, "out.js:21 function"},
{(const void*)f15450, "folk.js:16 P14"},
{(const void*)w15485, "others.js:19 constructor"},
{(const void*)w15720, "street.js:47 door"},
{(const void*)f15850, "glass.js:23 X"},
{(const void*)w15858, "heat.js:3 clamp17"},
{(const void*)w15953, "scene.js:290 x0"},
{(const void*)w15979, "scene.js:397 function"},
{(const void*)w16031, "scene.js:604 function"},
{(const void*)w16161, "strip.js:24 function"},
{(const void*)w16317, "crowd.js:67 function"},
{(const void*)w16329, "crowd.js:140 function"},
{(const void*)w16448, "surroundlife.js:45 function"},
{(const void*)w16459, "surroundlife.js:56 function"},
{(const void*)w16521, "surroundlife.js:121 function"},
{(const void*)w16523, "surroundlife.js:124 function"},
{(const void*)w16587, "surroundlife.js:192 function"},
{(const void*)w16630, "surroundlife.js:211 function"},
{(const void*)w16663, "surround.js:60 function"},
{(const void*)w16707, "surround.js:106 function"},
{(const void*)w16772, "surround.js:165 function"},
{(const void*)w16830, "surround.js:246 function"},
{(const void*)w16936, "station.js:159 live"},
{(const void*)w16942, "station.js:172 toEar"},
{(const void*)w17044, "announcer.js:69 function"},
{(const void*)w17065, "announcer.js:85 function"},
{(const void*)w17088, "announcer.js:104 function"},
{(const void*)f17126, "stage.js:45 say5"},
{(const void*)w17159, "stage.js:120 function"},
{(const void*)w17216, "venue.js:57 tell"},
{(const void*)w17452, "tour.js:220 function"},
{(const void*)w17618, "story.js:168 tease"},
{(const void*)w17731, "story.js:362 log"},
{(const void*)w17747, "story.js:386 log"},
{(const void*)w17861, "career.js:119 faultOf"},
{(const void*)w17877, "career.js:190 function"},
{(const void*)w17910, "career.js:243 function"},
{(const void*)w17982, "career.js:408 function"},
{(const void*)w18166, "career.js:620 rent"},
{(const void*)w18167, "career.js:622 enter"},
{(const void*)w18178, "career.js:634 on"},
{(const void*)w18205, "career.js:666 skyText"},
{(const void*)w18221, "career.js:724 otherBuilder"},
{(const void*)w18298, "career.js:999 function"},
{(const void*)w18342, "career.js:1016 function"},
{(const void*)w18353, "career.js:1020 function"},
{(const void*)w18395, "career.js:1048 function"},
{(const void*)w18434, "careerrun.js:36 function"},
{(const void*)w18496, "shoprudy.js:61 function"},
{(const void*)w18561, "shopmarta.js:6 put"},
{(const void*)w18597, "shopway.js:17 function"},
{(const void*)w18617, "shopollie.js:1 PARK"},
{(const void*)w18709, "shopollie.js:104 function"},
{(const void*)w18745, "shopollie.js:137 at"},
{(const void*)w18837, "shopdrive.js:1 LIVE"},
{(const void*)w18869, "shopdrive.js:61 function"},
{(const void*)w18917, "shophome.js:33 function"},
{(const void*)w19077, "shopshed.js:72 function"},
{(const void*)w19083, "shopshed.js:82 function"},
{(const void*)w19329, "shoplife.js:70 function"},
{(const void*)w19352, "shopvoice.js:70 hush"},
{(const void*)w19520, "shopview.js:18 function"},
{(const void*)w19532, "shopview.js:31 rooms"},
{(const void*)w19633, "shopbig.js:63 at13"},
{(const void*)w19674, "firstplaces.js:11 px2"},
{(const void*)w19827, "firstevening.js:137 glass"},
{(const void*)w19853, "firstevening.js:169 function"},
{(const void*)w19958, "lastweek.js:24 constructor"},
{(const void*)w20014, "weekcard.js:37 function"},
{(const void*)w20059, "weekcard.js:95 function"},
{(const void*)w20099, "weekcard.js:124 phood"},
{(const void*)w20100, "weekcard.js:124 back"},
{(const void*)w20112, "weekcard.js:131 function"},
{(const void*)w20235, "storynear.js:102 function"},
{(const void*)w20241, "storyart.js:23 cloud"},
{(const void*)w20242, "storyart.js:24 stars"},
{(const void*)w20265, "storyart.js:43 window_2"},
{(const void*)w20385, "storyart.js:122 lightout"},
{(const void*)w20690, "storyview.js:68 frame"},
{(const void*)w20728, "careerview.js:81 back"},
{(const void*)w20895, "careerview.js:270 function"},
{(const void*)w21005, "main.js:258 hand6"},
{(const void*)w21273, "main.js:478 runs"},
{(const void*)w21284, "main.js:489 open9"},
{(const void*)w21323, "main.js:500 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
