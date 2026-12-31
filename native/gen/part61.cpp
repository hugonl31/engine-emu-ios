#include "game.hpp"
// function 9004
Value w16(const Call& c) { (void)c;   const Value seed2_7648 = c.fn->held_()[0]; const Value id_7649 = c.fn->held_()[1]; const Value top3_7644 = c.fn->held_()[2]; const Value L3_7650 = c.fn->held_()[3]; const Value out10_7652 = c.fn->held_()[4]; const Value land2_7645 = c.fn->held_()[5];  Value q2_7655 = c[0]; Value i_7656 = c[1]; 
Value end_7658 = ({ const Value t200 = ({ Value t198; t198 = ({ const Value t199 = element(top3_7644, add(i_7656, Value(1.0))); if (t199.none()) goto L197; get(t199, NM(7), SITE(121)); }); L197: t198; }); !t200.none() ? t200 : L3_7650; });
if (((!equal(get(q2_7655, NM(65), SITE(122)), TX(30)) && !equal(get(q2_7655, NM(65), SITE(123)), TX(31))) && !equal(get(q2_7655, NM(65), SITE(124)), TX(32)))) {
{
(void)({ const Value t201 = out10_7652; ({ const Value t202[] = {q2_7655}; invoke(t201, NM(2), SITE(125), t202, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7659 = (equal(get(q2_7655, NM(65), SITE(131)), TX(31)) ? listed({listed({TX(33), ({ const Value t203 = get(land2_7645, NM(69), SITE(126)); !t203.none() ? t203 : Value((equal(get(land2_7645, NM(50), SITE(129)), TX(36)) ? 0.6 : (equal(get(land2_7645, NM(50), SITE(128)), TX(35)) ? 0.5 : (equal(get(land2_7645, NM(50), SITE(127)), TX(34)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7655, NM(65), SITE(130)), TX(30)) ? listed({listed({TX(37), Value(0.3)})}) : listed({listed({TX(38), Value(0.4)}), listed({TX(39), Value(0.3)}), listed({TX(40), Value(0.3)})})));
Value u_7660 = f17(0.0, seed2_7648, id_7649, i_7656); Value made4_7661 = (equal(get(q2_7655, NM(65), SITE(132)), TX(31)) ? TX(31) : TX(30));
for (Walk t204(all6_7659); t204.next();) { const Value t205 = listOf(t204.now()); Value k_7663 = element(t205, 0.0); Value p_7664 = element(t205, 1.0);
if (less((u_7660 = Value((num(u_7660) - num(p_7664)))), Value(0.0), 0)) {
{
(void)(made4_7661 = k_7663);
break;
}
}
}
(void)({ const Value t206 = out10_7652; ({ const Value t207[] = {({ Obj* t208 = object(3); copyInto(t208, q2_7655); t208->put(NM(67), made4_7661); t208->put(NM(66), ({ Value t209 = get(q2_7655, NM(66), SITE(133)); add(t209, Value((equal(made4_7661, TX(33)) ? 0.15 : (equal(made4_7661, TX(37)) ? (-0.08) : 0.0)))); })); Value{t208}; })}; invoke(t206, NM(2), SITE(134), t207, uint32_t(1)); }); });
if (equal(get(q2_7655, NM(65), SITE(135)), TX(30))) {
{ Value x_7665 = ({ Value t211 = add(get(q2_7655, NM(7), SITE(136)), Value(1200.0)); add(t211, Value((2500.0 * num(f17(1.0, seed2_7648, id_7649, i_7656))))); }); double k_7666 = 0.0;
for (; ({ Value t212 = x_7665; less(t212, Value((num(end_7658) - 900.0)), 0); }); (k_7666 = (k_7666 + 1.0))) {
{
double len2_7667 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7666)), seed2_7648, id_7649, i_7656))));
if (less(f17((11.0 + (2.0 * k_7666)), seed2_7648, id_7649, i_7656), Value(0.45), 0)) {
(void)({ const Value t213 = out10_7652; ({ const Value t214[] = {made(SHAPE(1), {x_7665, TX(30), Value(0.14), TX(37)}), ({ Obj* t215 = object(5); t215->put(NM(7), add(x_7665, Value(len2_7667))); copyInto(t215, q2_7655); t215->put(NM(7), add(x_7665, Value(len2_7667))); t215->put(NM(67), made4_7661); t215->put(NM(66), get(q2_7655, NM(66), SITE(137))); Value{t215}; })}; invoke(t213, NM(2), SITE(138), t214, uint32_t(2)); }); });
}
(void)(x_7665 = ({ Value t216 = x_7665; add(t216, Value(((len2_7667 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7666)), seed2_7648, id_7649, i_7656)))))); }));
}
} }
}
return undefined;
}
// function 10729
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_8236 = num(c.fn->held_()[0]); Box* y02_8148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8144 = c.fn->held_()[2];  Value p_8244 = c[0]; 
return (truthy(({ Value t1047 = element(p_8244, 0.0); f92(t1047, element(p_8244, 1.0), y02_8148, leafy_8144); })) ? p_8244 : listed({({ const Value t1045[] = {element(p_8244, 0.0), Value(mid5_8236), Value(0.12)}; call(G.mix3_256, undefined, t1045, uint32_t(3)); }), Value(({ Value t1046 = y02_8148->v; Jmax(num(t1046), num(element(p_8244, 1.0))); }))}));
}
// skyAt2 12218
Value f199(double u_9051, double w_9010, Value f3_8988, Value L3_8983, double el2_9014, Value mixc17_8982, Value here3_8992) { Globals& G = *now_; 
double x_9052 = (((u_9051 - 0.5) * w_9010) / num(f3_8988)); Value q2_9053 = (truthy(get(L3_8983, NM(346), SITE(1622))) ? ({ const Value t2400 = L3_8983; ({ const Value t2401[] = {Value(x_9052), Value(el2_9014)}; invoke(t2400, NM(346), SITE(1620), t2401, uint32_t(2)); }); }) : ({ const Value t2402 = L3_8983; ({ const Value t2403[] = {Value(u_9051)}; invoke(t2402, NM(373), SITE(1621), t2403, uint32_t(1)); }); }));
return ({ const Value t2404[] = {q2_9053, ({ const Value t2405[] = {get(L3_8983, NM(302), SITE(1623)), get(L3_8983, NM(13), SITE(1624)), Value(0.4)}; call(mixc17_8982, undefined, t2405, uint32_t(3)); }), Value((0.75 * num(({ const Value t2406[] = {get(here3_8992, NM(206), SITE(1625)), Value(0.35), Value(0.95)}; call(G.ease_258, undefined, t2406, uint32_t(3)); }))))}; call(mixc17_8982, undefined, t2404, uint32_t(3)); });
}
// function 18394
Value w308(const Call& c) { (void)c;     Value v_9947 = c[0]; 
return Value((num(v_9947) * 0.85));
}
// hold4 20442
Value f335(double q2_10193, double m3_10117, double lim9_10105, Value X_10115, Value H6_10121) { Globals& G = *now_; 
{ double i_10194 = 2.0;
for (; (i_10194 < (m3_10117 - 1.0)); (i_10194 = (i_10194 + 1.0))) {
{
double d_10195 = ((lim9_10105 * q2_10193) * ({ Value t5059 = element(X_10115, i_10194); (num(t5059) - num(element(X_10115, (i_10194 - 1.0)))); }));
(void)({ double t5062 = i_10194; ({ const Value t5061 = ({ const Value t5060[] = {element(H6_10121, i_10194), Value((num(element(H6_10121, (i_10194 - 1.0))) - d_10195)), add(element(H6_10121, (i_10194 - 1.0)), Value(d_10195))}; call(G.clamp4_255, undefined, t5060, uint32_t(3)); }); put(H6_10121, Value(t5062), t5061); t5061; }); });
}
} }
{ double i_10196 = (m3_10117 - 2.0);
for (; (i_10196 > 1.0); (i_10196 = (i_10196 - 1.0))) {
{
double d_10197 = ((lim9_10105 * q2_10193) * ({ Value t5064 = element(X_10115, (i_10196 + 1.0)); (num(t5064) - num(element(X_10115, i_10196))); }));
(void)({ double t5067 = i_10196; ({ const Value t5066 = ({ const Value t5065[] = {element(H6_10121, i_10196), Value((num(element(H6_10121, (i_10196 + 1.0))) - d_10197)), add(element(H6_10121, (i_10196 + 1.0)), Value(d_10197))}; call(G.clamp4_255, undefined, t5065, uint32_t(3)); }); put(H6_10121, Value(t5067), t5066); t5066; }); });
}
} }
return undefined;
}
// function 20570
Value w347(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10097 = c.fn->held_()[0]; Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10286 = c[0]; Value q2_10287 = c[1]; 
return add(a2_10286, Value((truthy(({ const bool t5144 = ({ Value t5143 = get(q2_10287, NM(140), SITE(3249)); less(t5143, get(c2_10097, NM(140), SITE(3250)), 0); }); !t5144 ? Value(t5144) : f393(q2_10287, TX(61), REG_10031); })) ? Jmax(1.0, Jround((({ double t5142 = ({ Value t5140 = get(q2_10287, NM(191), SITE(3248)); (num(t5140) / G.KM_798); }); (t5142 / num(({ const Value t5141 = f393(q2_10287, TX(41), REG_10031); truthy(t5141) ? t5141 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// made4 20855
Value f448(Value s2_10604, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { 
Value c2_10605 = f436(s2_10604, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); Value l_10606 = get(c2_10605, NM(491), SITE(3606)); double x_10607 = (num(s2_10604) - num(get(c2_10605, NM(128), SITE(3607))));
double i_10608 = (num(lengthOf(l_10606, SITE(3608))) - 1.0);
while (((i_10608 > 0.0) && less(get(element(l_10606, i_10608), NM(7), SITE(3609)), Value(x_10607), 1))) {
(i_10608 = (i_10608 - 1.0));
}
return ({ const Value t5546 = get(element(l_10606, i_10608), NM(67), SITE(3610)); truthy(t5546) ? t5546 : (equal(get(element(l_10606, i_10608), NM(65), SITE(3611)), TX(227)) ? TX(227) : TX(30)); });
}
Value w448(const Call& c) { (void)c; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f448(c[0], find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// drawVehicle 22133
Value f536(Value c2_11213, Value o_11214, Value X_11215, Value Y_11216, double m3_11217, Value H6_11218) { Globals& G = *now_; 
Value tone3_11219 = get(o_11214, NM(223), SITE(4224)); Value list5_11220 = ({ Value t6529 = get(o_11214, NM(163), SITE(4225)); Value t6530 = get(o_11214, NM(596), SITE(4226)); Value t6531 = get(o_11214, NM(78), SITE(4227)); f529(t6529, t6530, t6531, get(o_11214, NM(144), SITE(4228)), H6_11218); }); Value roll4_11221 = ({ const Value t6532 = get(o_11214, NM(564), SITE(4229)); truthy(t6532) ? t6532 : Value(0.0); }); bool big3_11222 = (m3_11217 > 7.0);
(void)({ const Value t6533 = c2_11213; invoke(t6533, NM(35), SITE(4230), nullptr, uint32_t(0)); });
(void)({ const Value t6535 = ({ const Value t6534 = TX(91); set(c2_11213, NM(177), t6534, SITE(4231)); t6534; }); set(c2_11213, NM(176), t6535, SITE(4232)); t6535; });
{ double n3_11223 = (num(lengthOf(list5_11220, SITE(4233))) - 1.0);
for (; (n3_11223 >= 0.0); (n3_11223 = (n3_11223 - 1.0))) {
{
if ((({ Value t6537 = get(o_11214, NM(321), SITE(4234)); !equal(t6537, ({ 0.0; undefined; })); }) && ({ Value t6538 = get(o_11214, NM(321), SITE(4235)); !equal(t6538, Value(n3_11223)); }))) {
continue;
}
const Value t6539 = element(list5_11220, n3_11223); needObject(t6539); Value q2_11224 = get(t6539, NM(595), SITE(4236)); Value x02_11225 = get(t6539, NM(113), SITE(4237)); Value h4_11226 = get(t6539, NM(202), SITE(4238)); Value a2_11227 = get(t6539, NM(125), SITE(4239)); double w_11228 = (num(({ const Value t6540 = get(o_11214, NM(4), SITE(4240)); truthy(t6540) ? t6540 : Value(1.1); })) / m3_11217); Value pin_11229 = (truthy(n3_11223) ? get(get(element(list5_11220, 0.0), NM(595), SITE(4241)), NM(462), SITE(4242)) : null);
(void)({ const Value t6541 = c2_11213; invoke(t6541, NM(35), SITE(4243), nullptr, uint32_t(0)); });
(void)({ const Value t6542 = c2_11213; ({ const Value t6543[] = {({ const Value t6544[] = {x02_11225}; call(X_11215, undefined, t6544, uint32_t(1)); }), ({ const Value t6545[] = {h4_11226}; call(Y_11216, undefined, t6545, uint32_t(1)); })}; invoke(t6542, NM(200), SITE(4244), t6543, uint32_t(2)); }); });
(void)({ const Value t6546 = c2_11213; ({ const Value t6547[] = {Value((-num(a2_11227)))}; invoke(t6546, NM(597), SITE(4245), t6547, uint32_t(1)); }); });
(void)({ const Value t6548 = c2_11213; ({ const Value t6549[] = {Value((num(get(o_11214, NM(144), SITE(4246))) * m3_11217)), Value((-m3_11217))}; invoke(t6548, NM(175), SITE(4247), t6549, uint32_t(2)); }); });
(void)({ const Value t6550 = get(o_11214, NM(49), SITE(4248)); set(c2_11213, NM(178), t6550, SITE(4249)); t6550; });
(void)({ const double t6551 = w_11228; set(c2_11213, NM(182), Value(t6551), SITE(4250)); t6551; });
Value al_11230 = get(c2_11213, NM(30), SITE(4251));
Value night_2_11232 = ({ const Value t6552 = get(o_11214, NM(312), SITE(4252)); truthy(t6552) ? t6552 : Value(function(w538, "", 1, {}, 2)); }); Value low9_11233 = ({ const Value t6554 = get(o_11214, NM(208), SITE(4253)); truthy(t6554) ? t6554 : ({ const Value t6553[] = {TX(326)}; call(night_2_11232, undefined, t6553, uint32_t(1)); }); }); Value rub2_11234 = ({ const Value t6555[] = {TX(327)}; call(night_2_11232, undefined, t6555, uint32_t(1)); }); Value side7_11235 = ({ const Value t6556 = c2_11213; ({ const Value t6557[] = {Value(0.0), ({ const Value t6558 = get(q2_11224, NM(454), SITE(4254)); truthy(t6558) ? t6558 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t6556, NM(294), SITE(4255), t6557, uint32_t(4)); }); });
(void)({ const Value t6559 = side7_11235; ({ const Value t6560[] = {Value(0.0), get(o_11214, NM(49), SITE(4256))}; invoke(t6559, NM(45), SITE(4257), t6560, uint32_t(2)); }); });
(void)({ const Value t6561 = side7_11235; ({ const Value t6562[] = {Value(0.45), get(o_11214, NM(49), SITE(4258))}; invoke(t6561, NM(45), SITE(4259), t6562, uint32_t(2)); }); });
(void)({ const Value t6563 = side7_11235; ({ const Value t6564[] = {Value(0.85), low9_11233}; invoke(t6563, NM(45), SITE(4260), t6564, uint32_t(2)); }); });
(void)({ const Value t6565 = side7_11235; ({ const Value t6566[] = {Value(1.0), low9_11233}; invoke(t6565, NM(45), SITE(4261), t6566, uint32_t(2)); }); });
(void)({ pin_11229; undefined; });
(void)({ const Value t6567 = low9_11233; set(c2_11213, NM(178), t6567, SITE(4262)); t6567; });
(void)f537(get(q2_11224, NM(598), SITE(4263)), tone3_11219, 0.7, 0.7, c2_11213, al_11230, w_11228);
Value metal_11236 = ({ const Value t6568 = get(o_11214, NM(599), SITE(4264)); truthy(t6568) ? t6568 : get(o_11214, NM(49), SITE(4265)); });
if ((m3_11217 > 4.0)) {
{
(void)f512(c2_11213, q2_11224, night_2_11232, get(o_11214, NM(163), SITE(4266)));
(void)({ const Value t6569 = low9_11233; set(c2_11213, NM(178), t6569, SITE(4267)); t6569; });
}
}
if (truthy(get(q2_11224, NM(574), SITE(4268)))) {
{
for (Walk t6570(get(q2_11224, NM(574), SITE(4269))); t6570.next();) { const Value t6571 = listOf(t6570.now()); Value p_11244 = element(t6571, 0.0); Value col_11245 = element(t6571, 1.0); Value back5_11246 = element(t6571, 2.0);
if (truthy(back5_11246)) {
{
(void)({ const Value t6573 = ({ const Value t6572[] = {col_11245}; call(night_2_11232, undefined, t6572, uint32_t(1)); }); set(c2_11213, NM(27), t6573, SITE(4270)); t6573; });
(void)({ const Value t6574 = c2_11213; ({ const Value t6575[] = {p_11244}; invoke(t6574, NM(181), SITE(4271), t6575, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t6576(get(q2_11224, NM(4), SITE(4272))); t6576.next();) { const Value t6577 = listOf(t6576.now()); Value x_11247 = element(t6577, 0.0); Value r_11248 = element(t6577, 1.0);
{
(void)f513(c2_11213, o_11214, q2_11224, x_11247, r_11248, Value(m3_11217), Value(w_11228), night_2_11232, metal_11236, roll4_11221);
(void)({ const Value t6578 = rub2_11234; set(c2_11213, NM(178), t6578, SITE(4273)); t6578; });
(void)({ const double t6579 = (num(al_11230) * 0.7); set(c2_11213, NM(30), Value(t6579), SITE(4274)); t6579; });
(void)({ const double t6580 = (w_11228 * 0.7); set(c2_11213, NM(182), Value(t6580), SITE(4275)); t6580; });
if ((!truthy(get(q2_11224, NM(369), SITE(4276))) && big3_11222)) {
{
(void)({ const Value t6581 = c2_11213; invoke(t6581, NM(179), SITE(4277), nullptr, uint32_t(0)); });
(void)({ const Value t6582 = c2_11213; ({ const Value t6583[] = {x_11247, r_11248, r_11248, Value(0.0), Value(G.TAU13_902)}; invoke(t6582, NM(195), SITE(4278), t6583, uint32_t(5)); }); });
(void)({ const Value t6584 = c2_11213; invoke(t6584, NM(183), SITE(4279), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6585 = al_11230; set(c2_11213, NM(30), t6585, SITE(4280)); t6585; });
}
}
if (((m3_11217 > 5.0) && !truthy(n3_11223))) {
(void)f518(c2_11213, o_11214, q2_11224, m3_11217, night_2_11232, Value(true));
}
if (truthy(({ const Value t6586 = get(q2_11224, NM(600), SITE(4281)); !truthy(t6586) ? t6586 : Value((m3_11217 > 4.0)); }))) {
(void)({ const Value t6587 = get(q2_11224, NM(600), SITE(4282)); ({ const Value t6588[] = {Value(function(w539, "", 2, {c2_11213, o_11214, Value(m3_11217), Value(w_11228), night_2_11232}, 2))}; invoke(t6587, NM(21), SITE(4283), t6588, uint32_t(1)); }); });
}
if (truthy(({ const Value t6591 = get(q2_11224, NM(151), SITE(4284)); truthy(t6591) ? t6591 : ({ const bool t6590 = !truthy(n3_11223); !t6590 ? Value(t6590) : ({ Value t6589 = G.POSTS_901; element(t6589, get(o_11214, NM(163), SITE(4285))); }); }); }))) {
(void)({ Value t6594 = ({ const Value t6593 = get(q2_11224, NM(151), SITE(4286)); truthy(t6593) ? t6593 : ({ Value t6592 = G.POSTS_901; element(t6592, get(o_11214, NM(163), SITE(4287))); }); }); f526(c2_11213, t6594, night_2_11232, get(o_11214, NM(181), SITE(4288)), Value(w_11228)); });
}
(void)({ const Value t6595 = side7_11235; set(c2_11213, NM(178), t6595, SITE(4289)); t6595; });
if (truthy(({ const Value t6596 = get(q2_11224, NM(89), SITE(4290)); !truthy(t6596) ? t6596 : get(o_11214, NM(123), SITE(4291)); }))) {
{
(void)({ Value t6597 = get(q2_11224, NM(89), SITE(4292)); f537(t6597, get(o_11214, NM(181), SITE(4293)), MISSING, MISSING, c2_11213, al_11230, w_11228); });
(void)f537(get(q2_11224, NM(601), SITE(4294)), null, 0.7, 0.5, c2_11213, al_11230, w_11228);
}
}
(void)({ Value t6599 = get(q2_11224, NM(126), SITE(4295)); f537(t6599, (truthy(n3_11223) ? ({ const Value t6598 = get(o_11214, NM(602), SITE(4296)); truthy(t6598) ? t6598 : get(o_11214, NM(181), SITE(4297)); }) : get(o_11214, NM(181), SITE(4298))), MISSING, MISSING, c2_11213, al_11230, w_11228); });
if (truthy(get(q2_11224, NM(574), SITE(4299)))) {
{
for (Walk t6600(get(q2_11224, NM(574), SITE(4300))); t6600.next();) { const Value t6601 = listOf(t6600.now()); Value p_11251 = element(t6601, 0.0); Value col_11252 = element(t6601, 1.0); Value back5_11253 = element(t6601, 2.0);
if (!truthy(back5_11253)) {
{
(void)({ const Value t6603 = ({ const Value t6602[] = {col_11252}; call(night_2_11232, undefined, t6602, uint32_t(1)); }); set(c2_11213, NM(27), t6603, SITE(4301)); t6603; });
(void)({ const Value t6604 = c2_11213; ({ const Value t6605[] = {p_11251}; invoke(t6604, NM(181), SITE(4302), t6605, uint32_t(1)); }); });
if ((m3_11217 > 6.0)) {
{
(void)({ const Value t6606 = low9_11233; set(c2_11213, NM(178), t6606, SITE(4303)); t6606; });
(void)({ const double t6607 = (num(al_11230) * 0.6); set(c2_11213, NM(30), Value(t6607), SITE(4304)); t6607; });
(void)({ const double t6608 = (w_11228 * 0.7); set(c2_11213, NM(182), Value(t6608), SITE(4305)); t6608; });
(void)({ const Value t6609 = c2_11213; ({ const Value t6610[] = {p_11251}; invoke(t6609, NM(183), SITE(4306), t6610, uint32_t(1)); }); });
(void)({ const Value t6611 = al_11230; set(c2_11213, NM(30), t6611, SITE(4307)); t6611; });
}
}
}
}
}
}
}
if (truthy(({ const Value t6613 = ({ const Value t6612 = get(o_11214, NM(346), SITE(4308)); !truthy(t6612) ? t6612 : get(q2_11224, NM(126), SITE(4309)); }); !truthy(t6613) ? t6613 : Value((m3_11217 > 4.0)); }))) {
{
Value T5_11254 = ({ const Value t6614 = get(q2_11224, NM(454), SITE(4310)); truthy(t6614) ? t6614 : Value(1.5); }); bool box10_11255 = less(T5_11254, Value(2.6), 1); Value g_11256 = ({ const Value t6615 = c2_11213; ({ const Value t6616[] = {Value(0.0), T5_11254, Value(0.0), Value(0.25)}; invoke(t6615, NM(294), SITE(4311), t6616, uint32_t(4)); }); });
for (Walk t6617((box10_11255 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t6617.next();) { const Value t6618 = listOf(t6617.now()); Value t_11257 = element(t6618, 0.0); Value a3_11258 = element(t6618, 1.0);
(void)({ const Value t6619 = g_11256; ({ const Value t6620[] = {t_11257, glue({TX(94), get(o_11214, NM(346), SITE(4312)), TX(1), a3_11258, TX(22)})}; invoke(t6619, NM(45), SITE(4313), t6620, uint32_t(2)); }); });
}
for (Walk t6621((box10_11255 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t6621.next();) { const Value t6622 = listOf(t6621.now()); Value t_11259 = element(t6622, 0.0); Value a3_11260 = element(t6622, 1.0);
(void)({ const Value t6623 = g_11256; ({ const Value t6624[] = {t_11259, glue({TX(328), a3_11260, TX(22)})}; invoke(t6623, NM(45), SITE(4314), t6624, uint32_t(2)); }); });
}
(void)({ const Value t6625 = g_11256; set(c2_11213, NM(27), t6625, SITE(4315)); t6625; });
(void)({ const Value t6626 = c2_11213; ({ const Value t6627[] = {get(q2_11224, NM(126), SITE(4316))}; invoke(t6626, NM(181), SITE(4317), t6627, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t6629 = ({ const Value t6628 = get(o_11214, NM(603), SITE(4318)); !truthy(t6628) ? t6628 : get(q2_11224, NM(126), SITE(4319)); }); !truthy(t6629) ? t6629 : Value((m3_11217 > 4.0)); }))) {
for (Walk t6630((truthy(n3_11223) ? ({ const Value t6631 = get(o_11214, NM(604), SITE(4320)); truthy(t6631) ? t6631 : get(o_11214, NM(603), SITE(4321)); }) : get(o_11214, NM(603), SITE(4322)))); t6630.next();) { Value l_11261 = t6630.now();
(void)({ Value t6633 = get(q2_11224, NM(126), SITE(4323)); double t6634 = ({ Value t6632 = get(l_11261, NM(7), SITE(4324)); (num(t6632) * num((truthy(get(l_11261, NM(346), SITE(4326))) ? Value(1.0) : get(o_11214, NM(144), SITE(4325))))); }); Value t6635 = get(l_11261, NM(8), SITE(4327)); Value t6636 = get(l_11261, NM(159), SITE(4328)); f511(c2_11213, t6633, (w_11228 * 1.5), Value(t6634), t6635, t6636, (num(al_11230) * num(get(l_11261, NM(163), SITE(4329))))); });
}
}
(void)({ const Value t6637 = side7_11235; set(c2_11213, NM(178), t6637, SITE(4330)); t6637; });
if (truthy(({ const Value t6638 = get(o_11214, NM(603), SITE(4331)); !truthy(t6638) ? t6638 : Value((m3_11217 > 4.0)); }))) {
(void)f537(get(q2_11224, NM(126), SITE(4332)), null, 0.8, MISSING, c2_11213, al_11230, w_11228);
}
if (truthy(({ const Value t6639 = get(o_11214, NM(605), SITE(4333)); !truthy(t6639) ? t6639 : Value(!truthy(n3_11223)); }))) {
(void)f542(c2_11213, o_11214, q2_11224, al_11230, w_11228);
}
if (truthy(({ const Value t6640 = get(q2_11224, NM(606), SITE(4334)); !truthy(t6640) ? t6640 : Value(!truthy(get(q2_11224, NM(304), SITE(4335)))); }))) {
(void)f537(get(q2_11224, NM(606), SITE(4336)), tone3_11219, 0.8, MISSING, c2_11213, al_11230, w_11228);
}
if (truthy(get(q2_11224, NM(607), SITE(4337)))) {
{
(void)({ const Value t6641 = c2_11213; invoke(t6641, NM(35), SITE(4338), nullptr, uint32_t(0)); });
(void)({ const Value t6642 = c2_11213; ({ const Value t6643[] = {get(q2_11224, NM(126), SITE(4339))}; invoke(t6642, NM(316), SITE(4340), t6643, uint32_t(1)); }); });
(void)({ const Value t6645 = ({ const Value t6644 = get(o_11214, NM(602), SITE(4341)); truthy(t6644) ? t6644 : metal_11236; }); set(c2_11213, NM(27), t6645, SITE(4342)); t6645; });
(void)({ const double t6646 = (num(al_11230) * 0.8); set(c2_11213, NM(30), Value(t6646), SITE(4343)); t6646; });
(void)({ const Value t6647 = c2_11213; ({ const Value t6648[] = {get(q2_11224, NM(607), SITE(4344))}; invoke(t6647, NM(181), SITE(4345), t6648, uint32_t(1)); }); });
if (truthy(get(q2_11224, NM(608), SITE(4346)))) {
{
(void)({ const Value t6649 = metal_11236; set(c2_11213, NM(27), t6649, SITE(4347)); t6649; });
(void)({ const double t6650 = (num(al_11230) * 0.4); set(c2_11213, NM(30), Value(t6650), SITE(4348)); t6650; });
(void)({ const Value t6651 = c2_11213; ({ const Value t6652[] = {get(q2_11224, NM(608), SITE(4349))}; invoke(t6651, NM(181), SITE(4350), t6652, uint32_t(1)); }); });
}
}
(void)({ const Value t6653 = c2_11213; invoke(t6653, NM(40), SITE(4351), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11224, NM(609), SITE(4352)))) {
{
(void)({ const Value t6654 = c2_11213; invoke(t6654, NM(35), SITE(4353), nullptr, uint32_t(0)); });
if (truthy(get(q2_11224, NM(126), SITE(4354)))) {
(void)({ const Value t6655 = c2_11213; ({ const Value t6656[] = {get(q2_11224, NM(126), SITE(4355))}; invoke(t6655, NM(316), SITE(4356), t6656, uint32_t(1)); }); });
}
(void)({ const Value t6658 = ({ const Value t6657 = get(o_11214, NM(609), SITE(4357)); truthy(t6657) ? t6657 : metal_11236; }); set(c2_11213, NM(27), t6658, SITE(4358)); t6658; });
(void)({ const double t6659 = (num(al_11230) * (truthy(get(o_11214, NM(609), SITE(4359))) ? 1.0 : 0.35)); set(c2_11213, NM(30), Value(t6659), SITE(4360)); t6659; });
(void)({ const Value t6660 = c2_11213; ({ const Value t6661[] = {get(q2_11224, NM(609), SITE(4361))}; invoke(t6660, NM(181), SITE(4362), t6661, uint32_t(1)); }); });
(void)({ const Value t6662 = c2_11213; invoke(t6662, NM(40), SITE(4363), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6667 = ({ const Value t6664 = get(q2_11224, NM(610), SITE(4364)); !truthy(t6664) ? t6664 : Value(!({ Value t6663 = get(o_11214, NM(163), SITE(4365)); isIn(t6663, G.RIDER_898); })); }); !truthy(t6667) ? t6667 : Value(!truthy(({ const Value t6665 = G.FOLK_922; ({ const Value t6666[] = {get(o_11214, NM(163), SITE(4366))}; invoke(t6665, NM(58), SITE(4367), t6666, uint32_t(1)); }); }))); }))) {
(void)({ Value t6669 = get(q2_11224, NM(610), SITE(4368)); f537(t6669, ({ const Value t6668 = get(o_11214, NM(602), SITE(4369)); truthy(t6668) ? t6668 : tone3_11219; }), 0.9, MISSING, c2_11213, al_11230, w_11228); });
}
if (truthy(({ const Value t6670 = get(q2_11224, NM(606), SITE(4370)); !truthy(t6670) ? t6670 : get(q2_11224, NM(304), SITE(4371)); }))) {
(void)f537(get(q2_11224, NM(606), SITE(4372)), tone3_11219, 0.6, MISSING, c2_11213, al_11230, w_11228);
}
if (truthy(({ const Value t6671 = get(q2_11224, NM(265), SITE(4373)); !truthy(t6671) ? t6671 : Value((m3_11217 > 4.0)); }))) {
{
(void)({ const Value t6673 = ({ const Value t6672 = get(o_11214, NM(295), SITE(4374)); truthy(t6672) ? t6672 : TX(329); }); set(c2_11213, NM(27), t6673, SITE(4375)); t6673; });
(void)({ const Value t6674 = c2_11213; ({ const Value t6675[] = {get(q2_11224, NM(265), SITE(4376))}; invoke(t6674, NM(181), SITE(4377), t6675, uint32_t(1)); }); });
if (truthy(({ const bool t6676 = !truthy(n3_11223); !t6676 ? Value(t6676) : get(q2_11224, NM(126), SITE(4378)); }))) {
(void)f518(c2_11213, o_11214, q2_11224, m3_11217, night_2_11232, undefined);
}
if (truthy(get(o_11214, NM(346), SITE(4379)))) {
{
Value T5_11262 = ({ const Value t6677 = get(q2_11224, NM(454), SITE(4380)); truthy(t6677) ? t6677 : Value(1.5); }); Value g_11263 = ({ const Value t6678 = c2_11213; ({ const Value t6679[] = {Value(0.0), T5_11262, Value(0.0), Value((num(T5_11262) * 0.45))}; invoke(t6678, NM(294), SITE(4381), t6679, uint32_t(4)); }); });
(void)({ const Value t6680 = g_11263; ({ const Value t6681[] = {Value(0.0), glue({TX(94), get(o_11214, NM(346), SITE(4382)), TX(330)})}; invoke(t6680, NM(45), SITE(4383), t6681, uint32_t(2)); }); });
(void)({ const Value t6682 = g_11263; ({ const Value t6683[] = {Value(1.0), glue({TX(94), get(o_11214, NM(346), SITE(4384)), TX(331)})}; invoke(t6682, NM(45), SITE(4385), t6683, uint32_t(2)); }); });
(void)({ const Value t6684 = g_11263; set(c2_11213, NM(27), t6684, SITE(4386)); t6684; });
(void)({ const Value t6685 = c2_11213; ({ const Value t6686[] = {get(q2_11224, NM(265), SITE(4387))}; invoke(t6685, NM(181), SITE(4388), t6686, uint32_t(1)); }); });
}
}
}
}
if ((m3_11217 > 8.0)) {
{
(void)f515(c2_11213, q2_11224, night_2_11232, o_11214);
if (!truthy(n3_11223)) {
(void)({ Value t6687 = get(o_11214, NM(163), SITE(4389)); Value t6688 = get(o_11214, NM(181), SITE(4390)); f516(c2_11213, t6687, night_2_11232, t6688, w_11228, equal(q2_11224, G.CAB_906)); });
}
}
}
if ((!truthy(n3_11223) && ({ Value t6689 = get(o_11214, NM(163), SITE(4391)); isIn(t6689, G.RIDER_898); }))) {
(void)f521(c2_11213, o_11214, night_2_11232, low9_11233, w_11228, m3_11217);
}
if (truthy(({ const Value t6690 = get(q2_11224, NM(203), SITE(4392)); !truthy(t6690) ? t6690 : Value((m3_11217 > 5.0)); }))) {
(void)f537(get(q2_11224, NM(203), SITE(4393)), null, 0.7, 0.5, c2_11213, al_11230, w_11228);
}
if (truthy(({ const Value t6695 = ({ const Value t6693 = ({ const bool t6691 = !truthy(n3_11223); !t6691 ? Value(t6691) : get(o_11214, NM(611), SITE(4394)); }); !truthy(t6693) ? t6693 : ({ const Value t6692 = get(q2_11224, NM(612), SITE(4395)); truthy(t6692) ? t6692 : get(q2_11224, NM(278), SITE(4396)); }); }); !truthy(t6695) ? t6695 : ({ Value t6694 = G.LOADS_921; element(t6694, get(o_11214, NM(611), SITE(4397))); }); }))) {
{
(void)({ const Value t6696 = c2_11213; invoke(t6696, NM(179), SITE(4398), nullptr, uint32_t(0)); });
Value R4_11264 = ({ const Value t6697 = get(q2_11224, NM(612), SITE(4399)); truthy(t6697) ? t6697 : get(q2_11224, NM(278), SITE(4400)); }); Value solid3_11265 = ({ const Value t6698 = G.LOADS_921; const Value t6699 = element(t6698, get(o_11214, NM(611), SITE(4401))); ({ const Value t6700[] = {c2_11213, element(R4_11264, 0.0), element(R4_11264, 1.0), ({ const Value t6701 = element(R4_11264, 2.0); !t6701.none() ? t6701 : get(q2_11224, NM(454), SITE(4402)); })}; call(t6699, t6698, t6700, uint32_t(4)); }); });
if (truthy(solid3_11265)) {
{
(void)({ const Value t6702 = (equal(get(o_11214, NM(611), SITE(4403)), TX(333)) ? TX(332) : tone3_11219); set(c2_11213, NM(27), t6702, SITE(4404)); t6702; });
(void)({ const Value t6703 = c2_11213; invoke(t6703, NM(181), SITE(4405), nullptr, uint32_t(0)); });
}
}
(void)({ const double t6704 = (w_11228 * 0.85); set(c2_11213, NM(182), Value(t6704), SITE(4406)); t6704; });
(void)({ const Value t6705 = get(o_11214, NM(49), SITE(4407)); set(c2_11213, NM(178), t6705, SITE(4408)); t6705; });
(void)({ const double t6706 = (num(al_11230) * 0.9); set(c2_11213, NM(30), Value(t6706), SITE(4409)); t6706; });
(void)({ const Value t6707 = c2_11213; invoke(t6707, NM(183), SITE(4410), nullptr, uint32_t(0)); });
(void)({ const Value t6708 = al_11230; set(c2_11213, NM(30), t6708, SITE(4411)); t6708; });
}
}
double px3_11237 = (1.0 / m3_11217);
if (truthy(({ const Value t6712 = ({ const Value t6711 = ({ const Value t6709 = get(o_11214, NM(276), SITE(4412)); !truthy(t6709) ? t6709 : Value((m3_11217 > 5.0)); }); !truthy(t6711) ? t6711 : Value((({ Value t6710 = get(q2_11224, NM(575), SITE(4413)); (num(t6710) - num(get(q2_11224, NM(576), SITE(4414)))); }) > 6.4)); }); !truthy(t6712) ? t6712 : Value(!truthy(get(q2_11224, NM(369), SITE(4415)))); }))) {
{ Value e_11271 = add(get(q2_11224, NM(576), SITE(4416)), Value(1.1)); double k_11272 = Jround(((({ Value t6714 = get(q2_11224, NM(575), SITE(4417)); (num(t6714) - num(get(q2_11224, NM(576), SITE(4418)))); }) - 2.2) / 2.9)); double j_11273 = 0.0;
for (; (j_11273 <= k_11272); (j_11273 = (j_11273 + 1.0))) {
(void)f540(add(e_11271, Value((({ double t6716 = j_11273; (t6716 * (({ Value t6715 = get(q2_11224, NM(575), SITE(4419)); (num(t6715) - num(get(q2_11224, NM(576), SITE(4420)))); }) - 2.2)); }) / k_11272))), Value(1.02), TX(334), 1.8, 1.4, c2_11213, px3_11237);
} }
}
if (truthy(({ const Value t6718 = get(q2_11224, NM(577), SITE(4421)); !truthy(t6718) ? t6718 : Value(({ double t6717 = n3_11223; (t6717 == (num(lengthOf(list5_11220, SITE(4422))) - 1.0)); })); }))) {
{
if (truthy(get(o_11214, NM(578), SITE(4423)))) {
(void)({ Value t6719 = element(get(q2_11224, NM(577), SITE(4424)), 0.0); f535(c2_11213, t6719, element(get(q2_11224, NM(577), SITE(4425)), 1.0), Jmax(0.3, (8.5 / m3_11217)), TX(335)); });
}
if (truthy(({ const Value t6723 = ({ const Value t6720 = get(o_11214, NM(578), SITE(4426)); truthy(t6720) ? t6720 : get(o_11214, NM(276), SITE(4427)); }); truthy(t6723) ? t6723 : Value(!truthy(({ const bool t6722 = (m3_11217 > 8.0); !t6722 ? Value(t6722) : ({ const Value t6721[] = {q2_11224}; call(G.glazed_892, undefined, t6721, uint32_t(1)); }); }))); }))) {
(void)({ Value t6724 = add(element(get(q2_11224, NM(577), SITE(4428)), 0.0), Value(px3_11237)); Value t6725 = element(get(q2_11224, NM(577), SITE(4429)), 1.0); Value t6726 = (truthy(get(o_11214, NM(578), SITE(4431))) ? TX(336) : (truthy(get(o_11214, NM(276), SITE(4430))) ? TX(337) : TX(338))); double t6727 = (truthy(get(o_11214, NM(578), SITE(4432))) ? 2.8 : 2.0); f540(t6724, t6725, t6726, t6727, Jmax((truthy(get(o_11214, NM(578), SITE(4433))) ? 3.4 : 2.0), (0.16 * m3_11217)), c2_11213, px3_11237); });
}
if (truthy(get(o_11214, NM(613), SITE(4434)))) {
{
Value y_11274 = ({ Value t6730 = element(get(q2_11224, NM(577), SITE(4435)), 1.0); add(t6730, Value((truthy(({ const Value t6729 = get(q2_11224, NM(126), SITE(4436)); !truthy(t6729) ? t6729 : ({ const Value t6728[] = {q2_11224}; call(G.glazed_892, undefined, t6728, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f535(c2_11213, element(get(q2_11224, NM(577), SITE(4437)), 0.0), y_11274, Jmax(0.22, (6.0 / m3_11217)), TX(339));
(void)f540(add(element(get(q2_11224, NM(577), SITE(4438)), 0.0), Value(px3_11237)), y_11274, TX(340), 3.0, 2.8, c2_11213, px3_11237);
}
}
if (truthy(get(o_11214, NM(614), SITE(4439)))) {
(void)({ Value t6731 = add(element(get(q2_11224, NM(577), SITE(4440)), 0.0), Value((px3_11237 * 0.6))); double t6732 = Jmax(0.45, (num(element(get(q2_11224, NM(577), SITE(4441)), 1.0)) - 0.28)); f540(t6731, Value(t6732), get(o_11214, NM(614), SITE(4442)), 1.6, 2.4, c2_11213, px3_11237); });
}
}
}
if (truthy(({ const bool t6733 = !truthy(n3_11223); !t6733 ? Value(t6733) : get(q2_11224, NM(286), SITE(4443)); }))) {
{
if (truthy(get(o_11214, NM(615), SITE(4444)))) {
(void)({ Value t6734 = element(get(q2_11224, NM(286), SITE(4445)), 0.0); f535(c2_11213, t6734, element(get(q2_11224, NM(286), SITE(4446)), 1.0), Jmax(0.55, (13.0 / m3_11217)), TX(341)); });
}
if (truthy(({ const Value t6735 = get(o_11214, NM(276), SITE(4447)); truthy(t6735) ? t6735 : get(o_11214, NM(615), SITE(4448)); }))) {
(void)({ Value t6736 = element(get(q2_11224, NM(286), SITE(4449)), 0.0); Value t6737 = element(get(q2_11224, NM(286), SITE(4450)), 1.0); Value t6738 = (truthy(get(o_11214, NM(615), SITE(4451))) ? TX(342) : TX(343)); double t6739 = (truthy(get(o_11214, NM(615), SITE(4452))) ? 4.0 : 2.6); f540(t6736, t6737, t6738, t6739, (truthy(get(o_11214, NM(615), SITE(4453))) ? 4.0 : 2.8), c2_11213, px3_11237); });
}
if (truthy(get(o_11214, NM(613), SITE(4454)))) {
{
(void)({ double t6740 = (num(element(get(q2_11224, NM(286), SITE(4455)), 0.0)) - 0.12); f535(c2_11213, Value(t6740), Value((num(element(get(q2_11224, NM(286), SITE(4456)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_11217)), TX(339)); });
(void)({ double t6741 = (num(element(get(q2_11224, NM(286), SITE(4457)), 0.0)) - 0.12); f540(Value(t6741), Value((num(element(get(q2_11224, NM(286), SITE(4458)), 1.0)) - 0.14)), TX(340), 3.0, 2.8, c2_11213, px3_11237); });
}
}
if (truthy(get(q2_11224, NM(616), SITE(4459)))) {
(void)({ Value t6742 = element(get(q2_11224, NM(616), SITE(4460)), 0.0); Value t6743 = element(get(q2_11224, NM(616), SITE(4461)), 1.0); f540(t6742, t6743, ((Jmod((num(get(o_11214, NM(153), SITE(4462))) * 2.0), 1.0) < 0.4) ? TX(344) : TX(345)), 3.2, 2.6, c2_11213, px3_11237); });
}
}
}
(void)({ const Value t6744 = c2_11213; invoke(t6744, NM(40), SITE(4463), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t6745 = c2_11213; invoke(t6745, NM(40), SITE(4464), nullptr, uint32_t(0)); });
return undefined;
}
// function 23205
Value w563(const Call& c) { (void)c;   const double s2_11467 = num(c.fn->held_()[0]);  Value i_11468 = c[0]; 
return ({ const bool t7226 = ((equal(get(i_11468, NM(57), SITE(4862)), TX(41)) || equal(get(i_11468, NM(57), SITE(4863)), TX(42))) || ((((equal(get(i_11468, NM(57), SITE(4864)), TX(228)) || equal(get(i_11468, NM(57), SITE(4865)), TX(207))) || equal(get(i_11468, NM(57), SITE(4866)), TX(61))) || equal(get(i_11468, NM(57), SITE(4867)), TX(205))) && (std::fabs((num(get(i_11468, NM(78), SITE(4868))) - s2_11467)) < 7.0))); t7226 ? Value(t7226) : ({ const Value t7225 = ({ const Value t7224 = ({ const Value t7223 = get(i_11468, NM(76), SITE(4869)); !truthy(t7223) ? t7223 : Value(!equal(get(i_11468, NM(57), SITE(4870)), TX(204))); }); !truthy(t7224) ? t7224 : Value((s2_11467 > (num(get(i_11468, NM(78), SITE(4871))) - 20.0))); }); !truthy(t7225) ? t7225 : Value(less(Value(s2_11467), add(get(i_11468, NM(76), SITE(4872)), Value(20.0)), 0)); }); });
}
// leg3 27292
Value f604(Value q2_11848, Value far7_11849, Value hx7_11762, Value h4_11761, Value P15_11759, bool going2_11758, Value bone2_11777, Value shorts_11784, Value o_11751, Value skin3_11771, Value tr_11769, bool big3_11760, Value tint4_11756, Value shoe_11772, Box* few2_11773, Value got_11774, Value c2_11747, Value line8_11757, double w_11754) { Globals& G = *now_; 
Value a2_11850 = listed({add(hx7_11762, Value((truthy(far7_11849) ? (-0.02) : 0.02))), h4_11761}); Value b_11851 = (truthy(get(P15_11759, NM(681), SITE(5536))) ? listed({add(element(q2_11848, 0.0), hx7_11762), add(h4_11761, element(q2_11848, 1.0))}) : listed({add(element(q2_11848, 0.0), Value((going2_11758 ? 0.0 : 0.0))), add(element(q2_11848, 1.0), Value(0.05))})); const Value t8117 = listOf(({ const Value t8115[] = {a2_11850, b_11851, Value(0.432), Value(0.422), Value((truthy(({ const Value t8116 = get(P15_11759, NM(702), SITE(5537)); !truthy(t8116) ? t8116 : Value(!truthy(far7_11849)); })) ? 1.0 : 1.0))}; call(G.joint_1081, undefined, t8115, uint32_t(5)); })); Value kn_11852 = element(t8117, 0.0); Value ft_11853 = element(t8117, 1.0);
if (less(get(P15_11759, NM(683), SITE(5538)), Value(1.2), 1)) {
{
(void)({ const Value t8119 = ({ const Value t8118[] = {element(a2_11850, 0.0), element(ft_11853, 0.0), Value(0.5)}; call(G.mix4_1074, undefined, t8118, uint32_t(3)); }); put(kn_11852, Value(0.0), t8119); t8119; });
(void)({ const Value t8121 = add(({ const Value t8120[] = {element(a2_11850, 1.0), element(ft_11853, 1.0), Value(0.5)}; call(G.mix4_1074, undefined, t8120, uint32_t(3)); }), Value(0.02)); put(kn_11852, Value(1.0), t8121); t8121; });
}
}
(void)({ Value t8124 = listed({a2_11850, kn_11852, ft_11853}); f597(t8124, Value(0.125), (truthy(({ const Value t8123 = shorts_11784; truthy(t8123) ? t8123 : ({ const Value t8122 = get(o_11751, NM(94), SITE(5539)); !truthy(t8122) ? t8122 : Value(!truthy(get(o_11751, NM(685), SITE(5540)))); }); })) ? skin3_11771 : tr_11769), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
if (truthy(({ const Value t8129 = ({ const Value t8128 = ({ Value t8126; t8126 = ({ const Value t8127 = get(o_11751, NM(685), SITE(5541)); if (t8127.none()) goto L8125; get(t8127, NM(621), SITE(5542)); }); L8125: t8126; }); !truthy(t8128) ? t8128 : Value(!truthy(far7_11849)); }); !truthy(t8129) ? t8129 : Value(big3_11760); }))) {
(void)({ Value t8131 = listed({a2_11850, kn_11852, ft_11853}); f599(t8131, 0.03, ({ const Value t8130[] = {get(get(o_11751, NM(685), SITE(5543)), NM(621), SITE(5544))}; call(tint4_11756, undefined, t8130, uint32_t(1)); }), c2_11747, w_11754); });
}
if (truthy(shorts_11784)) {
(void)f597(listed({a2_11850, ({ const Value t8132[] = {a2_11850, kn_11852, Value(0.9)}; call(G.mid2_1077, undefined, t8132, uint32_t(3)); })}), Value(0.15), tr_11769, few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754);
}
(void)f597(listed({ft_11853, listed({({ Value t8133 = element(ft_11853, 0.0); add(t8133, Value((truthy(get(P15_11759, NM(681), SITE(5545))) ? 0.0 : 0.11))); }), ({ Value t8134 = element(ft_11853, 1.0); add(t8134, Value((truthy(get(P15_11759, NM(681), SITE(5546))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_11772, few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754);
return undefined;
}
// at15 27370
Value f608(double q2_11868, double d_11869, Value hx7_11762, Value ls_11764, Value lc_11765, Value h4_11761) { 
return listed({({ Value t8167 = add(hx7_11762, Value((num(ls_11764) * q2_11868))); add(t8167, Value((num(lc_11765) * d_11869))); }), Value(({ Value t8168 = add(h4_11761, Value((num(lc_11765) * q2_11868))); (num(t8168) - (num(ls_11764) * d_11869)); }))});
}
// camera 27773
Value w640(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
(void)({ double t8592 = (num(x_11923) - 0.02); double t8593 = (num(y_11924) - 0.02); f618(Value(t8592), Value(t8593), 0.13, 0.09, ({ const Value t8591[] = {TX(84)}; call(tint4_11915, undefined, t8591, uint32_t(1)); }), undefined, area5_11918); });
(void)({ Value t8595 = add(x_11923, Value(0.11)); f618(t8595, y_11924, 0.05, 0.05, ({ const Value t8594[] = {TX(458)}; call(tint4_11915, undefined, t8594, uint32_t(1)); }), Value(false), area5_11918); });
return undefined;
}
// rag 27815
Value w651(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value o_11921 = c.fn->held_()[4];   
return ({ const Value t8630[] = {listed({listed({Value((num(x_11923) - 0.02)), add(y_11924, Value(0.06))}), listed({add(x_11923, Value(0.1)), add(y_11924, Value(0.04))}), listed({add(x_11923, Value(0.08)), Value((num(y_11924) - 0.1))}), listed({Value((num(x_11923) - 0.03)), Value((num(y_11924) - 0.08))})}), ({ const Value t8631[] = {({ const Value t8632 = get(o_11921, NM(170), SITE(5852)); truthy(t8632) ? t8632 : TX(469); })}; call(tint4_11915, undefined, t8631, uint32_t(1)); })}; call(area5_11918, undefined, t8630, uint32_t(2)); });
}
// hose 27816
Value w652(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value c2_11912 = c.fn->held_()[3]; const Value w_11913 = c.fn->held_()[4]; const Value time_11922 = c.fn->held_()[5]; const Value line8_11916 = c.fn->held_()[6];   
(void)({ Value t8634 = listed({listed({Value((num(x_11923) - 0.4)), Value(0.02)}), listed({Value((num(x_11923) - 0.2)), Value((num(y_11924) - 0.4))}), listed({x_11923, y_11924}), listed({add(x_11923, Value(0.1)), add(y_11924, Value(0.04))})}); f619(t8634, 0.035, ({ const Value t8633[] = {TX(470)}; call(tint4_11915, undefined, t8633, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8636 = ({ const Value t8635[] = {TX(444)}; call(tint4_11915, undefined, t8635, uint32_t(1)); }); set(c2_11912, NM(178), t8636, SITE(5853)); t8636; });
(void)({ const Value t8638 = ({ const Value t8637[] = {Value(0.02), Value((0.9 * num(w_11913)))}; call(G.max2_1068, undefined, t8637, uint32_t(2)); }); set(c2_11912, NM(182), t8638, SITE(5854)); t8638; });
(void)({ const Value t8639 = c2_11912; invoke(t8639, NM(179), SITE(5855), nullptr, uint32_t(0)); });
{ double i_11958 = 0.0;
for (; (i_11958 < 6.0); (i_11958 = (i_11958 + 1.0))) {
{
Value u_11959 = f61(time_11922, 2.2, i_11958, Value(6.0), undefined); Value X_11960 = ({ Value t8641 = add(x_11923, Value(0.12)); add(t8641, Value((num(u_11959) * 1.3))); }); double Y_11961 = ({ Value t8643 = ({ Value t8642 = add(y_11924, Value(0.05)); add(t8642, Value((num(u_11959) * 0.25))); }); (num(t8643) - ((num(u_11959) * num(u_11959)) * 0.8)); });
(void)({ const Value t8644 = c2_11912; ({ const Value t8645[] = {X_11960, Value(Y_11961)}; invoke(t8644, NM(186), SITE(5856), t8645, uint32_t(2)); }); });
(void)({ const Value t8646 = c2_11912; ({ const Value t8647[] = {add(X_11960, Value(0.1)), Value((Y_11961 - 0.02))}; invoke(t8646, NM(185), SITE(5857), t8647, uint32_t(2)); }); });
}
} }
(void)({ const Value t8648 = c2_11912; invoke(t8648, NM(183), SITE(5858), nullptr, uint32_t(0)); });
return undefined;
}
// ball 27860
Value w665(const Call& c) { (void)c;   const Value disc_11919 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value o_11921 = c.fn->held_()[4];   
return ({ const Value t8681[] = {add(x_11923, Value(0.06)), add(y_11924, Value(0.02)), Value(0.11), ({ const Value t8682[] = {({ const Value t8683 = get(o_11921, NM(170), SITE(5859)); truthy(t8683) ? t8683 : TX(480); })}; call(tint4_11915, undefined, t8682, uint32_t(1)); })}; call(disc_11919, undefined, t8681, uint32_t(4)); });
}
// function 28334
Value w718(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_12060 = c.fn->held_()[0]; const Value elb_12061 = c.fn->held_()[1]; const Value q2_12010 = c.fn->held_()[2]; const Value leap3_12045 = c.fn->held_()[3]; const bool step4_12018 = truthy(c.fn->held_()[4]); const double ph_12044 = num(c.fn->held_()[5]); const Value OFF5_12047 = c.fn->held_()[6]; const Value o_12009 = c.fn->held_()[7]; const Value duty_12048 = c.fn->held_()[8]; const double down5_12050 = num(c.fn->held_()[9]); const bool fine_12019 = truthy(c.fn->held_()[10]); const Value id_12016 = c.fn->held_()[11]; const double rise_12052 = num(c.fn->held_()[12]); const Value sit2_12053 = c.fn->held_()[13]; const Value itch_12036 = c.fn->held_()[14]; const Value T5_12017 = c.fn->held_()[15];  Value i_12102 = c[0]; 
bool hind_12103 = less(i_12102, Value(2.0), 0); bool far7_12104 = !truthy(double(i32(num(i_12102)) & i32(1.0)));
Value top3_12105 = (hind_12103 ? hip_12060 : elb_12061);
Value rest5_12106 = (hind_12103 ? get(q2_12010, NM(589), SITE(6106)) : get(q2_12010, NM(810), SITE(6107))); Value H6_12107 = element(rest5_12106, 1.0); Value X02_12108 = add(add(element(rest5_12106, 0.0), Value((hind_12103 ? (-0.05) : 0.01))), Value((far7_12104 ? (hind_12103 ? 0.07 : (-0.06)) : 0.0))); Value w_12109 = (hind_12103 ? get(q2_12010, NM(811), SITE(6108)) : get(q2_12010, NM(293), SITE(6109)));
Value fx2_12110 = X02_12108; Value fy2_12111 = Value(0.0);
if (truthy(leap3_12045)) {
{
double e_12118 = (far7_12104 ? 0.06 : 0.0);
if (hind_12103) {
{
(void)(fx2_12110 = ({ Value t9316 = fx2_12110; add(t9316, Value((num(({ const Value t9315[] = {Value((-0.36)), Value(0.16), leap3_12045}; call(G.mix3_256, undefined, t9315, uint32_t(3)); })) - e_12118))); }));
(void)(fy2_12111 = Value((num(({ const Value t9317[] = {Value(0.04), Value(0.3), leap3_12045}; call(G.mix3_256, undefined, t9317, uint32_t(3)); })) * num(H6_12107))));
}
} else {
{
(void)(fx2_12110 = ({ Value t9319 = fx2_12110; add(t9319, add(({ const Value t9318[] = {Value(0.02), Value(0.26), leap3_12045}; call(G.mix3_256, undefined, t9318, uint32_t(3)); }), Value(e_12118))); }));
(void)(fy2_12111 = Value((num(({ const Value t9320[] = {Value(0.42), Value(0.06), leap3_12045}; call(G.mix3_256, undefined, t9320, uint32_t(3)); })) * num(H6_12107))));
}
}
}
} else {
if (step4_12018) {
{
Value f3_12119 = ({ const Value t9321[] = {add(Value(ph_12044), element(OFF5_12047, i_12102)), ({ const Value t9322[] = {q2_12010, get(o_12009, NM(361), SITE(6110)), duty_12048}; call(G.reach__1122, undefined, t9322, uint32_t(3)); }), duty_12048, Value(((hind_12103 ? 0.1 : 0.13) * (truthy(get(o_12009, NM(361), SITE(6111))) ? 1.7 : 1.0)))}; call(G.foot__1125, undefined, t9321, uint32_t(4)); });
(void)(fx2_12110 = ({ Value t9323 = fx2_12110; add(t9323, element(f3_12119, 0.0)); }));
(void)(fy2_12111 = ({ Value t9324 = fy2_12111; add(t9324, element(f3_12119, 1.0)); }));
(void)(top3_12105 = listed({({ Value t9325 = element(top3_12105, 0.0); add(t9325, Value((num(element(f3_12119, 0.0)) * (hind_12103 ? 0.12 : 0.3)))); }), element(top3_12105, 1.0)}));
}
} else {
if ((!truthy(down5_12050) && fine_12019)) {
(void)(fx2_12110 = ({ Value t9327 = fx2_12110; add(t9327, Value(((num(({ const Value t9326[] = {id_12016, add(Value(60.0), i_12102)}; call(G.hash_259, undefined, t9326, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t9328 = !hind_12103; !t9328 ? Value(t9328) : Value(rise_12052); }))) {
{
(void)(fy2_12111 = add(fy2_12111, Value(rise_12052)));
(void)(fx2_12110 = add(fx2_12110, Value(0.06)));
}
}
if (truthy(({ const Value t9329 = get(o_12009, NM(805), SITE(6112)); !truthy(t9329) ? t9329 : Value(hind_12103); }))) {
(void)(fx2_12110 = ({ Value t9330 = fx2_12110; add(t9330, Value((0.16 * num(get(o_12009, NM(805), SITE(6113)))))); }));
}
if (truthy(({ const Value t9331 = sit2_12053; !truthy(t9331) ? t9331 : Value(hind_12103); }))) {
{
Value hk_12120 = listed({add(add(element(top3_12105, 0.0), Value(0.06)), Value((far7_12104 ? 0.07 : 0.0))), Value((num(element(w_12109, 2.0)) * 1.3))}); Value kn2_12121 = listed({add(({ Value t9332 = element(top3_12105, 0.0); add(t9332, Value((0.36 * num(H6_12107)))); }), Value((far7_12104 ? 0.06 : 0.0))), ({ Value t9333 = element(top3_12105, 1.0); add(t9333, Value((0.28 * num(H6_12107)))); })});
return made(SHAPE(100), {Value(far7_12104), Value(hind_12103), listed({top3_12105, kn2_12121, hk_12120, listed({({ Value t9334 = element(hk_12120, 0.0); add(t9334, Value((0.14 * num(H6_12107)))); }), element(w_12109, 2.0)}), listed({({ Value t9335 = element(hk_12120, 0.0); add(t9335, Value((0.34 * num(H6_12107)))); }), Value((num(element(w_12109, 3.0)) * 0.8))})}), listed({Value((num(element(w_12109, 0.0)) * 1.15)), Value((num(element(w_12109, 1.0)) * 1.7)), Value((num(element(w_12109, 2.0)) * 1.2)), element(w_12109, 2.0), element(w_12109, 3.0)})});
}
}
if (truthy(down5_12050)) {
{
if (hind_12103) {
{
Value hk_12123 = listed({Value((num(add(element(get(q2_12010, NM(589), SITE(6114)), 0.0), Value(0.02))) - (far7_12104 ? (-0.08) : 0.0))), add(element(w_12109, 2.0), Value(0.01))});
return made(SHAPE(100), {Value(far7_12104), Value(hind_12103), listed({top3_12105, ({ const Value t9336[] = {element(top3_12105, 0.0), element(top3_12105, 1.0), element(hk_12123, 0.0), element(hk_12123, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1119, undefined, t9336, uint32_t(7)); }), hk_12123, listed({({ Value t9337 = element(hk_12123, 0.0); add(t9337, Value((num(H6_12107) * 0.36))); }), element(w_12109, 2.0)}), listed({({ Value t9338 = element(hk_12123, 0.0); add(t9338, Value((num(H6_12107) * 0.42))); }), Value((num(element(w_12109, 3.0)) * 0.8))})}), listed({Value((num(element(w_12109, 0.0)) * 1.1)), Value((num(element(w_12109, 1.0)) * 1.2)), element(w_12109, 2.0), element(w_12109, 2.0), element(w_12109, 3.0)})});
}
}
Value kn2_12122 = listed({add(({ Value t9339 = element(get(q2_12010, NM(810), SITE(6115)), 0.0); add(t9339, Value((num(H6_12107) * 0.34))); }), Value((far7_12104 ? 0.1 : 0.0))), add(element(w_12109, 2.0), Value(0.01))});
return made(SHAPE(100), {Value(far7_12104), Value(hind_12103), listed({top3_12105, listed({({ const Value t9340[] = {element(top3_12105, 0.0), element(kn2_12122, 0.0), Value(0.55)}; call(G.mix3_256, undefined, t9340, uint32_t(3)); }), ({ const Value t9341[] = {element(top3_12105, 1.0), element(kn2_12122, 1.0), Value(0.7)}; call(G.mix3_256, undefined, t9341, uint32_t(3)); })}), kn2_12122, listed({Value(({ Value t9342 = element(kn2_12122, 0.0); (num(t9342) - (num(H6_12107) * 0.3)); })), Value((num(element(w_12109, 2.0)) * 0.9))}), listed({Value(({ Value t9343 = element(kn2_12122, 0.0); (num(t9343) - (num(H6_12107) * 0.36)); })), Value((num(element(w_12109, 3.0)) * 0.7))})}), listed({element(w_12109, 0.0), element(w_12109, 1.0), Value((num(element(w_12109, 1.0)) * 0.9)), element(w_12109, 2.0), element(w_12109, 3.0)})});
}
}
double turn6_12112 = 0.0;
if (truthy(({ const Value t9344 = get(o_12009, NM(689), SITE(6116)); !truthy(t9344) ? t9344 : Value(equal(i_12102, Value(1.0))); }))) {
{
(void)(fx2_12110 = Value(({ Value t9345 = element(get(q2_12010, NM(589), SITE(6117)), 0.0); (num(t9345) - (0.62 * num(H6_12107))); })));
(void)(fy2_12111 = Value((num(H6_12107) * 0.78)));
(void)(turn6_12112 = 1.35);
}
}
if (truthy(({ const Value t9346 = itch_12036; !truthy(t9346) ? t9346 : Value(equal(i_12102, Value(1.0))); }))) {
{
(void)(fx2_12110 = ({ const Value t9347[] = {fx2_12110, add(element(get(q2_12010, NM(810), SITE(6118)), 0.0), Value(0.12)), itch_12036}; call(G.mix3_256, undefined, t9347, uint32_t(3)); }));
(void)(fy2_12111 = ({ const Value t9348[] = {fy2_12111, Value((0.86 + (0.05 * num(({ const Value t9349[] = {Value((num(T5_12017) * 40.0))}; call(G.sin3_1087, undefined, t9349, uint32_t(1)); }))))), itch_12036}; call(G.mix3_256, undefined, t9348, uint32_t(3)); }));
(void)(turn6_12112 = ((-1.2) * num(itch_12036)));
}
}
double pn_12113 = (truthy(get(q2_12010, NM(809), SITE(6119))) ? 0.085 : 0.075); double up6_12114 = ({ Value t9351 = fy2_12111; (num(t9351) - (truthy(({ const double t9350 = rise_12052; !truthy(t9350) ? Value(t9350) : Value(!hind_12103); })) ? rise_12052 : 0.0)); });
if (hind_12103) {
{
Value lean5_12124 = ({ Value t9353 = add(({ const Value t9352[] = {Value(((num(X02_12108) - num(fx2_12110)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_255, undefined, t9352, uint32_t(3)); }), Value((up6_12114 * 1.6))); add(t9353, Value(turn6_12112)); }); double Mt_12125 = (num(H6_12107) * (truthy(get(q2_12010, NM(809), SITE(6120))) ? 0.3 : 0.33)); Value ft2_12126 = listed({Value(((num(fx2_12110) - 0.02) - (0.25 * up6_12114))), add(fy2_12111, Value(pn_12113))}); Value hk_12127 = listed({Value(({ Value t9356 = ({ Value t9355 = element(ft2_12126, 0.0); add(t9355, Value((num(({ const Value t9354[] = {lean5_12124}; call(G.sin3_1087, undefined, t9354, uint32_t(1)); })) * Mt_12125))); }); (num(t9356) - (truthy(get(q2_12010, NM(809), SITE(6121))) ? 0.045 : 0.02)); })), ({ Value t9358 = element(ft2_12126, 1.0); add(t9358, Value((num(({ const Value t9357[] = {lean5_12124}; call(G.cos3_1088, undefined, t9357, uint32_t(1)); })) * Mt_12125))); })}); Value d2_12128 = ({ const Value t9359[] = {Value(((num(element(get(q2_12010, NM(589), SITE(6122)), 0.0)) - num(X02_12108)) + 0.02)), Value(((num(H6_12107) - pn_12113) - Mt_12125))}; call(G.hypot3_1094, undefined, t9359, uint32_t(2)); }); double la_12129 = (num(d2_12128) * 0.56); double lb_12130 = (num(d2_12128) * 0.54);
return made(SHAPE(100), {Value(far7_12104), Value(hind_12103), listed({top3_12105, ({ const Value t9360[] = {element(top3_12105, 0.0), element(top3_12105, 1.0), element(hk_12127, 0.0), element(hk_12127, 1.0), Value(la_12129), Value(lb_12130), Value(1.0)}; call(G.bend_1119, undefined, t9360, uint32_t(7)); }), hk_12127, ft2_12126, listed({({ Value t9361 = fx2_12110; add(t9361, Value((truthy(get(q2_12010, NM(809), SITE(6123))) ? 0.03 : 0.012))); }), add(fy2_12111, Value(0.02))})}), listed({element(w_12109, 0.0), Value((num(element(w_12109, 1.0)) * 1.45)), Value((num(element(w_12109, 1.0)) * 0.8)), element(w_12109, 2.0), element(w_12109, 3.0)})});
}
}
Value ft_12115 = listed({Value(((num(fx2_12110) - 0.012) - (0.5 * up6_12114))), add(fy2_12111, Value(pn_12113))}); double d_12116 = (num(H6_12107) - pn_12113); Value kn_12117 = ({ const Value t9362[] = {element(top3_12105, 0.0), element(top3_12105, 1.0), element(ft_12115, 0.0), element(ft_12115, 1.0), Value((d_12116 * 0.52)), Value((d_12116 * 0.492)), Value(1.0)}; call(G.bend_1119, undefined, t9362, uint32_t(7)); });
return made(SHAPE(100), {Value(far7_12104), Value(hind_12103), listed({top3_12105, listed({({ const Value t9363[] = {element(top3_12105, 0.0), element(kn_12117, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t9363, uint32_t(3)); }), ({ const Value t9364[] = {element(top3_12105, 1.0), element(kn_12117, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t9364, uint32_t(3)); })}), kn_12117, ft_12115, listed({({ Value t9365 = fx2_12110; add(t9365, Value((truthy(get(q2_12010, NM(809), SITE(6124))) ? 0.03 : 0.012))); }), add(fy2_12111, Value(0.02))})}), listed({element(w_12109, 0.0), Value((num(element(w_12109, 1.0)) * 1.12)), Value((num(element(w_12109, 1.0)) * 0.88)), element(w_12109, 2.0), element(w_12109, 3.0)})});
}
// body3 28423
Value f721(Value f3_12143, Box* c2_12004, double tilt2_12054, double drop3_12051, double bob_12049, Value px0_12055, Value py0_12056) { 
(void)({ const Value t9403 = c2_12004->v; invoke(t9403, NM(35), SITE(6142), nullptr, uint32_t(0)); });
if (truthy(({ const double t9405 = ({ const double t9404 = tilt2_12054; truthy(t9404) ? t9404 : drop3_12051; }); truthy(t9405) ? t9405 : bob_12049; }))) {
{
(void)({ const Value t9406 = c2_12004->v; ({ const Value t9407[] = {px0_12055, Value(((num(py0_12056) - drop3_12051) + bob_12049))}; invoke(t9406, NM(200), SITE(6143), t9407, uint32_t(2)); }); });
(void)({ const Value t9408 = c2_12004->v; ({ const Value t9409[] = {Value(tilt2_12054)}; invoke(t9408, NM(597), SITE(6144), t9409, uint32_t(1)); }); });
(void)({ const Value t9410 = c2_12004->v; ({ const Value t9411[] = {Value((-num(px0_12055))), Value((-num(py0_12056)))}; invoke(t9410, NM(200), SITE(6145), t9411, uint32_t(2)); }); });
}
}
(void)call(f3_12143, undefined, nullptr, uint32_t(0));
(void)({ const Value t9412 = c2_12004->v; invoke(t9412, NM(40), SITE(6146), nullptr, uint32_t(0)); });
return undefined;
}
// function 28974
Value w750(const Call& c) { (void)c;   Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_12009 = c.fn->held_()[1]; const Value line8_12023 = c.fn->held_()[2]; const double lw_12022 = num(c.fn->held_()[3]);   
(void)({ const Value t9967 = c2_12004->v; invoke(t9967, NM(179), SITE(6524), nullptr, uint32_t(0)); });
(void)({ const Value t9968 = c2_12004->v; ({ const Value t9969[] = {Value((-0.22)), Value(0.99)}; invoke(t9968, NM(186), SITE(6525), t9969, uint32_t(2)); }); });
(void)({ const Value t9970 = c2_12004->v; ({ const Value t9971[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9970, NM(242), SITE(6526), t9971, uint32_t(4)); }); });
(void)({ const Value t9972 = c2_12004->v; ({ const Value t9973[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9972, NM(242), SITE(6527), t9973, uint32_t(4)); }); });
(void)({ const Value t9974 = c2_12004->v; ({ const Value t9975[] = {Value(0.19), Value(1.16)}; invoke(t9974, NM(185), SITE(6528), t9975, uint32_t(2)); }); });
(void)({ const Value t9976 = c2_12004->v; ({ const Value t9977[] = {Value(0.22), Value(1.02)}; invoke(t9976, NM(185), SITE(6529), t9977, uint32_t(2)); }); });
(void)({ const Value t9978 = c2_12004->v; ({ const Value t9979[] = {Value(0.14), Value(0.74)}; invoke(t9978, NM(185), SITE(6530), t9979, uint32_t(2)); }); });
(void)({ const Value t9980 = c2_12004->v; ({ const Value t9981[] = {Value((-0.14)), Value(0.74)}; invoke(t9980, NM(185), SITE(6531), t9981, uint32_t(2)); }); });
(void)({ const Value t9982 = c2_12004->v; invoke(t9982, NM(184), SITE(6532), nullptr, uint32_t(0)); });
(void)({ Value t9986 = c2_12004->v; ({ const Value t9985 = (truthy(get(o_12009, NM(317), SITE(6534))) ? ({ const Value t9983 = o_12009; ({ const Value t9984[] = {TX(598)}; invoke(t9983, NM(317), SITE(6533), t9984, uint32_t(1)); }); }) : TX(598)); set(t9986, NM(27), t9985, SITE(6535)); t9985; }); });
(void)({ const Value t9987 = c2_12004->v; invoke(t9987, NM(181), SITE(6536), nullptr, uint32_t(0)); });
(void)({ const Value t9988 = line8_12023; set(c2_12004->v, NM(178), t9988, SITE(6537)); t9988; });
(void)({ const double t9989 = lw_12022; set(c2_12004->v, NM(182), Value(t9989), SITE(6538)); t9989; });
(void)({ const Value t9990 = c2_12004->v; invoke(t9990, NM(183), SITE(6539), nullptr, uint32_t(0)); });
(void)({ const Value t9991 = c2_12004->v; invoke(t9991, NM(179), SITE(6540), nullptr, uint32_t(0)); });
(void)({ const Value t9992 = c2_12004->v; ({ const Value t9993[] = {Value(0.0), Value(0.76)}; invoke(t9992, NM(186), SITE(6541), t9993, uint32_t(2)); }); });
(void)({ const Value t9994 = c2_12004->v; ({ const Value t9995[] = {Value(0.02), Value(0.5)}; invoke(t9994, NM(185), SITE(6542), t9995, uint32_t(2)); }); });
(void)({ const double t9996 = 0.02; set(c2_12004->v, NM(182), Value(t9996), SITE(6543)); t9996; });
(void)({ Value t10000 = c2_12004->v; ({ const Value t9999 = (truthy(get(o_12009, NM(317), SITE(6545))) ? ({ const Value t9997 = o_12009; ({ const Value t9998[] = {TX(599)}; invoke(t9997, NM(317), SITE(6544), t9998, uint32_t(1)); }); }) : TX(599)); set(t10000, NM(178), t9999, SITE(6546)); t9999; }); });
(void)({ const Value t10001 = c2_12004->v; invoke(t10001, NM(183), SITE(6547), nullptr, uint32_t(0)); });
return undefined;
}
// function 29495
Value w757(const Call& c) { (void)c;   const Value o_12369 = c.fn->held_()[0];  Value v_12454 = c[0]; 
return (truthy(get(o_12369, NM(317), SITE(7175))) ? ({ const Value t10917 = o_12369; ({ const Value t10918[] = {v_12454}; invoke(t10917, NM(317), SITE(7174), t10918, uint32_t(1)); }); }) : v_12454);
}
// function 31994
Value w847(const Call& c) { Globals& G = *now_; (void)c;   const double light5_13176 = num(c.fn->held_()[0]);  Value v_13180 = c[0]; 
return ({ const Value t13314[] = {Value(255.0), Value((num(v_13180) * light5_13176))}; call(G.min6_1261, undefined, t13314, uint32_t(2)); });
}
// function 32111
Value w855(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_13094 = c.fn->held_()[0]; const Value p_13099 = c.fn->held_()[1]; const Value css12_13096 = c.fn->held_()[2]; const Value I2_13111 = c.fn->held_()[3]; const Value T5_13089 = c.fn->held_()[4]; const Value n3_13101 = c.fn->held_()[5];   
Value V4_13235 = ({ const Value t13362[] = {add(get(G.IN_1270, NM(386), SITE(8587)), Value(0.3))}; call(box10_13094, undefined, t13362, uint32_t(1)); });
for (Walk t13363(listed({Value((-0.62)), Value(0.62)})); t13363.next();) { Value e_13236 = t13363.now();
{
(void)({ const Value t13364 = V4_13235; ({ const Value t13365[] = {Value((num(add(get(p_13099, NM(561), SITE(8588)), e_13236)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f835(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13364, NM(244), SITE(8589), t13365, uint32_t(5)); }); });
(void)({ const Value t13366 = V4_13235; ({ const Value t13367[] = {Value((num(add(get(p_13099, NM(561), SITE(8590)), e_13236)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f835(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13366, NM(244), SITE(8591), t13367, uint32_t(6)); }); });
}
}
return undefined;
}
// lines 32847
Value w898(const Call& c) { (void)c; Value self = c.self;  const Value c2_13460 = c.fn->held_()[0]; const Value css12_13462 = c.fn->held_()[1]; const Value mixc17_13463 = c.fn->held_()[2]; const Value line8_13468 = c.fn->held_()[3];  Value p_13492 = c[0]; Value t13797 = c[1]; if (t13797.undef()) t13797 = Value(0.8); Value w_13493 = t13797; Value t13798 = c[2]; if (t13798.undef()) t13798 = Value(0.7); Value al_13494 = t13798; Value col_13495 = c[3]; 
(void)({ const Value t13799 = c2_13460; invoke(t13799, NM(179), SITE(8906), nullptr, uint32_t(0)); });
for (Walk t13800(p_13492); t13800.next();) { Value l_13496 = t13800.now();
(void)({ const Value t13801 = l_13496; ({ const Value t13802[] = {Value(function(w899, "", 2, {c2_13460, self}, 2))}; invoke(t13801, NM(21), SITE(8907), t13802, uint32_t(1)); }); });
}
(void)({ const Value t13806 = ({ const Value t13803[] = {({ const Value t13805 = col_13495; truthy(t13805) ? t13805 : ({ const Value t13804[] = {line8_13468, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13463, undefined, t13804, uint32_t(3)); }); }), al_13494}; call(css12_13462, undefined, t13803, uint32_t(2)); }); set(c2_13460, NM(178), t13806, SITE(8908)); t13806; });
(void)({ const Value t13807 = w_13493; set(c2_13460, NM(182), t13807, SITE(8909)); t13807; });
(void)({ const Value t13808 = c2_13460; invoke(t13808, NM(183), SITE(8910), nullptr, uint32_t(0)); });
return undefined;
}
// function 33810
Value w970(const Call& c) { (void)c;     Value v_13861 = c[0]; 
return Value((num(v_13861) * 0.7));
}
// function 36174
Value w1278(const Call& c) { (void)c;   const Value S37_14559 = c.fn->held_()[0];  Value b_14571 = c[0]; 
return ({ const Value t19472 = Value(function(w1279, "", 0, {b_14571, S37_14559}, 0)); call(t19472, undefined, nullptr, uint32_t(0)); });
}
// resting 36610
Value f1329(Value P15_14677) { Globals& G = *now_; 
Value R4_14678 = made(SHAPE(274), {TX(42)}); Value HOT3_14679 = listed({TX(35), TX(34), TX(62), TX(79)}); Value EU_14680 = listed({TX(36), TX(43)});
(void)({ const Value t20201[] = {TX(1271), Value(0.0), ({ Obj* t20202 = object(3); copyInto(t20202, R4_14678); t20202->put(NM(942), TX(754)); t20202->put(NM(134), Value(5.0)); Value{t20202}; }), ({ const Value t20203[] = {made(SHAPE(275), {listed({TX(766), TX(991), TX(1048), TX(815), TX(812)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1356, undefined, t20203, uint32_t(1)); })}; call(P15_14677, undefined, t20201, uint32_t(4)); });
(void)({ const Value t20204[] = {TX(1272), Value(0.0), ({ Obj* t20205 = object(3); copyInto(t20205, R4_14678); t20205->put(NM(942), TX(754)); t20205->put(NM(134), Value(3.0)); Value{t20205}; }), ({ const Value t20206[] = {made(SHAPE(276), {listed({TX(40), TX(765), TX(766), TX(991)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1356, undefined, t20206, uint32_t(1)); })}; call(P15_14677, undefined, t20204, uint32_t(4)); });
(void)({ const Value t20207[] = {TX(1273), Value(0.0), ({ Obj* t20208 = object(3); copyInto(t20208, R4_14678); t20208->put(NM(942), TX(754)); t20208->put(NM(134), Value(0.0)); Value{t20208}; }), ({ const Value t20209[] = {made(SHAPE(277), {listed({TX(782), TX(773)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1356, undefined, t20209, uint32_t(1)); })}; call(P15_14677, undefined, t20207, uint32_t(4)); });
(void)({ const Value t20210[] = {TX(1274), Value(0.0), ({ Obj* t20211 = object(3); copyInto(t20211, R4_14678); t20211->put(NM(942), TX(754)); t20211->put(NM(134), Value(0.0)); Value{t20211}; }), ({ const Value t20212[] = {made(SHAPE(276), {listed({TX(773), TX(1091)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1356, undefined, t20212, uint32_t(1)); })}; call(P15_14677, undefined, t20210, uint32_t(4)); });
(void)({ const Value t20213[] = {TX(1275), Value(0.0), ({ Obj* t20214 = object(3); copyInto(t20214, R4_14678); t20214->put(NM(942), TX(754)); t20214->put(NM(134), Value(12.0)); Value{t20214}; }), ({ const Value t20215[] = {made(SHAPE(278), {listed({TX(1047)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1113), TX(787)}), listed({TX(1113), TX(717)}), listed({TX(1269), TX(770), TX(1270)})})})}; call(G.meal_1356, undefined, t20215, uint32_t(1)); })}; call(P15_14677, undefined, t20213, uint32_t(4)); });
(void)({ const Value t20216[] = {TX(1276), Value(0.0), ({ Obj* t20217 = object(3); copyInto(t20217, R4_14678); t20217->put(NM(942), TX(754)); t20217->put(NM(134), Value(10.0)); Value{t20217}; }), ({ const Value t20218[] = {made(SHAPE(278), {listed({TX(812)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1269), TX(770), TX(1270)}), listed({TX(1113), TX(787)}), listed({TX(969), TX(68)})})})}; call(G.meal_1356, undefined, t20218, uint32_t(1)); })}; call(P15_14677, undefined, t20216, uint32_t(4)); });
(void)({ const Value t20219[] = {TX(1277), Value(1.0), ({ Obj* t20220 = object(3); copyInto(t20220, R4_14678); t20220->put(NM(942), TX(754)); t20220->put(NM(134), Value(10.0)); Value{t20220}; }), ({ const Value t20221[] = {made(SHAPE(279), {listed({TX(40), TX(765), TX(766)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1114), TX(786)}), listed({TX(969), TX(786)}), listed({TX(969), ({ 0.0; undefined; })})}), Value(function(w1330, "each", 2, {}, 0))})}; call(G.meal_1356, undefined, t20221, uint32_t(1)); })}; call(P15_14677, undefined, t20219, uint32_t(4)); });
(void)({ const Value t20222[] = {TX(1278), Value(0.0), ({ Obj* t20223 = object(3); copyInto(t20223, R4_14678); t20223->put(NM(942), TX(754)); t20223->put(NM(134), Value(4.0)); Value{t20223}; }), ({ const Value t20224[] = {made(SHAPE(280), {listed({Value(1.0), Value(2.0)}), Value(function(w1331, "each", 3, {}, 0))})}; call(G.meal_1356, undefined, t20224, uint32_t(1)); })}; call(P15_14677, undefined, t20222, uint32_t(4)); });
(void)({ const Value t20225[] = {TX(1279), Value(0.0), ({ Obj* t20226 = object(4); copyInto(t20226, R4_14678); t20226->put(NM(942), TX(753)); t20226->put(NM(945), Value(1.0)); t20226->put(NM(519), Value(true)); Value{t20226}; }), Value(function(w1335, "", 1, {}, 0))}; call(P15_14677, undefined, t20225, uint32_t(4)); });
(void)({ const Value t20227[] = {TX(1280), Value(0.0), ({ Obj* t20228 = object(5); copyInto(t20228, R4_14678); t20228->put(NM(942), TX(792)); t20228->put(NM(945), Value(1.0)); t20228->put(NM(519), Value(true)); t20228->put(NM(947), Value(function(w1336, "when", 2, {}, 2))); Value{t20228}; }), Value(function(w1337, "", 1, {}, 0))}; call(P15_14677, undefined, t20227, uint32_t(4)); });
(void)({ const Value t20229[] = {TX(1281), Value(0.0), ({ Obj* t20230 = object(4); copyInto(t20230, R4_14678); t20230->put(NM(942), TX(792)); t20230->put(NM(4), Value(3.0)); t20230->put(NM(134), Value(9.0)); Value{t20230}; }), Value(function(w1338, "", 1, {}, 0))}; call(P15_14677, undefined, t20229, uint32_t(4)); });
(void)({ const Value t20231[] = {TX(1282), Value(0.0), ({ Obj* t20232 = object(4); copyInto(t20232, R4_14678); t20232->put(NM(1005), get(G.WC_1321, NM(126), SITE(13161))); t20232->put(NM(942), TX(71)); t20232->put(NM(945), Value(1.0)); Value{t20232}; }), Value(function(w1340, "", 1, {}, 0))}; call(P15_14677, undefined, t20231, uint32_t(4)); });
(void)({ const Value t20233[] = {TX(1283), Value(0.0), ({ Obj* t20234 = object(5); copyInto(t20234, R4_14678); t20234->put(NM(1005), Value((num(get(G.WC_1321, NM(899), SITE(13162))) - 2.0))); t20234->put(NM(942), TX(71)); t20234->put(NM(945), Value(1.0)); t20234->put(NM(519), Value(true)); Value{t20234}; }), Value(function(w1341, "", 1, {}, 0))}; call(P15_14677, undefined, t20233, uint32_t(4)); });
(void)({ const Value t20235[] = {TX(1284), Value(0.0), ({ Obj* t20236 = object(5); copyInto(t20236, R4_14678); t20236->put(NM(1005), get(G.WC_1321, NM(899), SITE(13163))); t20236->put(NM(942), TX(71)); t20236->put(NM(945), Value(1.0)); t20236->put(NM(519), Value(true)); Value{t20236}; }), Value(function(w1346, "", 1, {}, 0))}; call(P15_14677, undefined, t20235, uint32_t(4)); });
(void)({ const Value t20237[] = {TX(1285), Value(2.0), ({ Obj* t20238 = object(5); copyInto(t20238, R4_14678); t20238->put(NM(1005), get(G.WC_1321, NM(899), SITE(13164))); t20238->put(NM(942), TX(71)); t20238->put(NM(945), Value(1.0)); t20238->put(NM(519), Value(true)); Value{t20238}; }), Value(function(w1347, "", 1, {}, 0))}; call(P15_14677, undefined, t20237, uint32_t(4)); });
(void)({ const Value t20239[] = {TX(1286), Value(0.0), ({ Obj* t20240 = object(5); copyInto(t20240, R4_14678); t20240->put(NM(1005), Value(G.BOARD2_1324)); t20240->put(NM(942), TX(71)); t20240->put(NM(945), Value(1.0)); t20240->put(NM(519), Value(true)); Value{t20240}; }), Value(function(w1348, "", 1, {}, 0))}; call(P15_14677, undefined, t20239, uint32_t(4)); });
(void)({ const Value t20241[] = {TX(1287), Value(0.0), ({ Obj* t20242 = object(5); copyInto(t20242, R4_14678); t20242->put(NM(1005), Value(G.SCOPE_1325)); t20242->put(NM(942), TX(753)); t20242->put(NM(945), Value(1.0)); t20242->put(NM(990), listed({TX(64)})); Value{t20242}; }), Value(function(w1354, "", 1, {}, 0))}; call(P15_14677, undefined, t20241, uint32_t(4)); });
(void)({ const Value t20243[] = {TX(1288), Value(0.0), ({ Obj* t20244 = object(3); copyInto(t20244, R4_14678); t20244->put(NM(942), TX(753)); t20244->put(NM(4), Value(3.0)); Value{t20244}; }), Value(function(w1355, "", 1, {}, 0))}; call(P15_14677, undefined, t20243, uint32_t(4)); });
(void)({ const Value t20245[] = {TX(1289), Value(0.0), ({ Obj* t20246 = object(4); copyInto(t20246, R4_14678); t20246->put(NM(942), listed({TX(753), TX(763)})); t20246->put(NM(4), Value(3.4)); t20246->put(NM(134), Value(15.0)); Value{t20246}; }), Value(function(w1357, "", 1, {}, 0))}; call(P15_14677, undefined, t20245, uint32_t(4)); });
(void)({ const Value t20247[] = {TX(1290), Value(0.0), ({ Obj* t20248 = object(4); copyInto(t20248, R4_14678); t20248->put(NM(942), TX(753)); t20248->put(NM(4), Value(4.4)); t20248->put(NM(134), Value(7.0)); Value{t20248}; }), Value(function(w1358, "", 1, {}, 0))}; call(P15_14677, undefined, t20247, uint32_t(4)); });
(void)({ const Value t20249[] = {TX(1291), Value(0.0), ({ Obj* t20250 = object(4); copyInto(t20250, R4_14678); t20250->put(NM(942), TX(753)); t20250->put(NM(4), Value(7.0)); t20250->put(NM(134), Value(8.0)); Value{t20250}; }), Value(function(w1364, "", 1, {}, 0))}; call(P15_14677, undefined, t20249, uint32_t(4)); });
(void)({ const Value t20251[] = {TX(1292), Value(0.0), ({ Obj* t20252 = object(4); copyInto(t20252, R4_14678); t20252->put(NM(942), TX(753)); t20252->put(NM(4), Value(8.0)); t20252->put(NM(134), Value(12.0)); Value{t20252}; }), Value(function(w1367, "", 1, {}, 0))}; call(P15_14677, undefined, t20251, uint32_t(4)); });
(void)({ const Value t20253[] = {TX(1293), Value(0.0), ({ Obj* t20254 = object(3); copyInto(t20254, R4_14678); t20254->put(NM(942), TX(753)); t20254->put(NM(4), Value(7.0)); Value{t20254}; }), Value(function(w1368, "", 1, {}, 0))}; call(P15_14677, undefined, t20253, uint32_t(4)); });
(void)({ const Value t20255[] = {TX(1294), Value(0.0), ({ Obj* t20256 = object(4); copyInto(t20256, R4_14678); t20256->put(NM(942), TX(71)); t20256->put(NM(4), Value(3.0)); t20256->put(NM(134), Value(4.0)); Value{t20256}; }), Value(function(w1369, "", 1, {}, 0))}; call(P15_14677, undefined, t20255, uint32_t(4)); });
(void)({ const Value t20257[] = {TX(1295), Value(0.0), ({ Obj* t20258 = object(4); copyInto(t20258, R4_14678); t20258->put(NM(942), TX(763)); t20258->put(NM(4), Value(4.0)); t20258->put(NM(134), Value(9.0)); Value{t20258}; }), Value(function(w1371, "", 1, {}, 0))}; call(P15_14677, undefined, t20257, uint32_t(4)); });
(void)({ const Value t20259[] = {TX(1296), Value(1.0), ({ Obj* t20260 = object(4); copyInto(t20260, R4_14678); t20260->put(NM(942), listed({TX(763), TX(753)})); t20260->put(NM(4), Value(4.0)); t20260->put(NM(134), Value(7.0)); Value{t20260}; }), Value(function(w1381, "", 1, {}, 0))}; call(P15_14677, undefined, t20259, uint32_t(4)); });
(void)({ const Value t20261[] = {TX(1297), Value(1.0), ({ Obj* t20262 = object(4); t20262->put(NM(946), TX(839)); copyInto(t20262, R4_14678); t20262->put(NM(942), TX(754)); t20262->put(NM(134), Value(12.0)); Value{t20262}; }), Value(function(w1382, "", 1, {}, 0))}; call(P15_14677, undefined, t20261, uint32_t(4)); });
(void)({ const Value t20263[] = {TX(1298), Value(1.0), ({ Obj* t20264 = object(5); copyInto(t20264, R4_14678); t20264->put(NM(942), TX(753)); t20264->put(NM(4), Value(3.0)); t20264->put(NM(134), Value(12.0)); t20264->put(NM(223), Value(false)); Value{t20264}; }), Value(function(w1383, "", 1, {}, 0))}; call(P15_14677, undefined, t20263, uint32_t(4)); });
(void)({ const Value t20265[] = {TX(1299), Value(1.0), ({ Obj* t20266 = object(4); copyInto(t20266, R4_14678); t20266->put(NM(942), TX(753)); t20266->put(NM(4), Value(2.6)); t20266->put(NM(223), Value(false)); Value{t20266}; }), Value(function(w1385, "", 1, {}, 0))}; call(P15_14677, undefined, t20265, uint32_t(4)); });
(void)({ const Value t20267[] = {TX(1300), Value(2.0), ({ Obj* t20268 = object(5); copyInto(t20268, R4_14678); t20268->put(NM(942), TX(753)); t20268->put(NM(4), Value(3.0)); t20268->put(NM(134), Value(23.0)); t20268->put(NM(941), HOT3_14679); Value{t20268}; }), Value(function(w1386, "", 1, {}, 0))}; call(P15_14677, undefined, t20267, uint32_t(4)); });
(void)({ const Value t20269[] = {TX(1301), Value(2.0), ({ Obj* t20270 = object(5); copyInto(t20270, R4_14678); t20270->put(NM(942), listed({TX(71), TX(763)})); t20270->put(NM(4), Value(3.0)); t20270->put(NM(134), Value(13.0)); t20270->put(NM(223), Value(false)); Value{t20270}; }), Value(function(w1387, "", 1, {}, 0))}; call(P15_14677, undefined, t20269, uint32_t(4)); });
(void)({ const Value t20271[] = {TX(1302), Value(2.0), ({ Obj* t20272 = object(3); copyInto(t20272, R4_14678); t20272->put(NM(942), TX(754)); t20272->put(NM(134), Value(3.0)); Value{t20272}; }), Value(function(w1388, "", 1, {}, 0))}; call(P15_14677, undefined, t20271, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1303), Value(2.0), ({ Obj* t20274 = object(6); t20274->put(NM(946), TX(839)); copyInto(t20274, R4_14678); t20274->put(NM(941), listed({TX(36), TX(43), TX(35), TX(34)})); t20274->put(NM(942), TX(753)); t20274->put(NM(4), Value(6.0)); t20274->put(NM(134), Value(6.0)); Value{t20274}; }), Value(function(w1389, "", 1, {}, 0))}; call(P15_14677, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20275[] = {TX(1304), Value(2.0), ({ Obj* t20276 = object(5); copyInto(t20276, R4_14678); t20276->put(NM(942), TX(754)); t20276->put(NM(134), Value(2.0)); t20276->put(NM(223), Value(false)); t20276->put(NM(941), ({ Arr* t20277 = array(3); spread(t20277, EU_14680); t20277->push(TX(62)); t20277->push(TX(35)); Value{t20277}; })); Value{t20276}; }), Value(function(w1396, "", 1, {}, 0))}; call(P15_14677, undefined, t20275, uint32_t(4)); });
(void)({ const Value t20278[] = {TX(1305), Value(2.0), ({ Obj* t20279 = object(5); copyInto(t20279, R4_14678); t20279->put(NM(942), TX(753)); t20279->put(NM(4), Value(6.0)); t20279->put(NM(941), ({ Arr* t20280 = array(2); spread(t20280, EU_14680); t20280->push(TX(62)); Value{t20280}; })); t20279->put(NM(223), Value(false)); Value{t20279}; }), Value(function(w1399, "", 1, {}, 0))}; call(P15_14677, undefined, t20278, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1306), Value(0.0), ({ Obj* t20282 = object(3); copyInto(t20282, R4_14678); t20282->put(NM(942), TX(763)); t20282->put(NM(4), Value(2.6)); Value{t20282}; }), Value(function(w1404, "", 1, {}, 0))}; call(P15_14677, undefined, t20281, uint32_t(4)); });
return undefined;
}
// neck 42086
Value f1586(double T5_15622, Value q2_15570, Value o_15569, Value c2_15564) { 
double L3_15623 = (({ Value t24839 = get(q2_15570, NM(1042), SITE(16287)); (num(t24839) - num(element(get(q2_15570, NM(253), SITE(16288)), 1.0))); }) * 0.96); Value e_15624 = ({ const Value t24840 = get(o_15569, NM(804), SITE(16289)); truthy(t24840) ? t24840 : Value(0.0); }); Value a2_15625 = (truthy(get(q2_15570, NM(369), SITE(16290))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_15623 * 0.12))}), listed({Value(0.1), Value((L3_15623 * 0.55))}), listed({Value(0.14), Value((L3_15623 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_15623 * 0.22))}), listed({Value(0.1), Value((L3_15623 * 0.62))}), listed({Value(0.16), Value(L3_15623)})}));
(void)({ const Value t24841 = c2_15564; invoke(t24841, NM(179), SITE(16291), nullptr, uint32_t(0)); });
(void)({ const Value t24842 = c2_15564; ({ Arr* t24843 = array(1); spread(t24843, element(a2_15625, 0.0)); const Value t24843r = invoke(t24842, NM(186), SITE(16292), t24843->a, uint32_t(t24843->n)); keep(t24843); t24843r; }); });
if (truthy(({ const bool t24844 = less(e_15624, Value(0.5), 1); !t24844 ? Value(t24844) : get(q2_15570, NM(369), SITE(16293)); }))) {
{
(void)({ const Value t24845 = c2_15564; ({ const Value t24846[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_15570, NM(253), SITE(16294)), 1.0))) + 0.14))}; invoke(t24845, NM(243), SITE(16295), t24846, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t24847 = c2_15564; ({ const Value t24848[] = {element(element(a2_15625, 1.0), 0.0), element(element(a2_15625, 1.0), 1.0), element(element(a2_15625, 2.0), 0.0), element(element(a2_15625, 2.0), 1.0)}; invoke(t24847, NM(242), SITE(16296), t24848, uint32_t(4)); }); });
(void)({ const Value t24849 = c2_15564; ({ const Value t24850[] = {Value((num(element(element(a2_15625, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_15625, 3.0), 1.0)) * 0.86)), element(element(a2_15625, 3.0), 0.0), element(element(a2_15625, 3.0), 1.0)}; invoke(t24849, NM(242), SITE(16297), t24850, uint32_t(4)); }); });
}
}
(void)({ const double t24851 = T5_15622; set(c2_15564, NM(182), Value(t24851), SITE(16298)); t24851; });
(void)({ const Value t24852 = c2_15564; invoke(t24852, NM(183), SITE(16299), nullptr, uint32_t(0)); });
return (truthy(({ const bool t24853 = less(e_15624, Value(0.5), 1); !t24853 ? Value(t24853) : get(q2_15570, NM(369), SITE(16301)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_15570, NM(253), SITE(16300)), 1.0))) + 0.1))}) : element(a2_15625, 3.0));
}
// tip 44575
Value f1654(Value c2_16254, Value q2_16255, Value A3_16256, Value tone3_16257, bool fine_16258) { Globals& G = *now_; 
Value g_16259 = ({ const Value t26200 = c2_16254; ({ const Value t26201[] = {({ Value t26203 = get(q2_16255, NM(1091), SITE(17226)); add(t26203, Value(({ Value t26202 = get(q2_16255, NM(1093), SITE(17227)); (num(t26202) * num(get(q2_16255, NM(668), SITE(17228)))); }))); }), ({ Value t26205 = get(q2_16255, NM(1092), SITE(17229)); add(t26205, Value(({ Value t26204 = get(q2_16255, NM(1094), SITE(17230)); (num(t26204) * num(get(q2_16255, NM(668), SITE(17231)))); }))); }), ({ Value t26207 = get(q2_16255, NM(1091), SITE(17232)); add(t26207, Value(({ Value t26206 = get(q2_16255, NM(1093), SITE(17233)); (num(t26206) * num(get(q2_16255, NM(1095), SITE(17234)))); }))); }), ({ Value t26209 = get(q2_16255, NM(1092), SITE(17235)); add(t26209, Value(({ Value t26208 = get(q2_16255, NM(1094), SITE(17236)); (num(t26208) * num(get(q2_16255, NM(1095), SITE(17237)))); }))); })}; invoke(t26200, NM(294), SITE(17238), t26201, uint32_t(4)); }); }); double w_16260 = ({ Value t26210 = get(q2_16255, NM(255), SITE(17239)); (num(t26210) - num(get(q2_16255, NM(254), SITE(17240)))); });
(void)({ const Value t26211 = c2_16254; invoke(t26211, NM(35), SITE(17241), nullptr, uint32_t(0)); });
(void)({ const Value t26212 = A3_16256; set(c2_16254, NM(30), t26212, SITE(17242)); t26212; });
(void)({ const Value t26214 = ({ const Value t26213[] = {g_16259, get(G.METAL_1527, NM(1096), SITE(17243)), tone3_16257}; call(G.round4_1528, undefined, t26213, uint32_t(3)); }); set(c2_16254, NM(27), t26214, SITE(17244)); t26214; });
(void)({ const Value t26215 = c2_16254; ({ const Value t26216[] = {get(q2_16255, NM(253), SITE(17245))}; invoke(t26215, NM(181), SITE(17246), t26216, uint32_t(1)); }); });
(void)({ const Value t26217 = c2_16254; ({ const Value t26218[] = {get(q2_16255, NM(253), SITE(17247))}; invoke(t26217, NM(316), SITE(17248), t26218, uint32_t(1)); }); });
Value s2_16261 = ({ const Value t26219 = c2_16254; ({ const Value t26220[] = {get(q2_16255, NM(254), SITE(17249)), Value(0.0), get(q2_16255, NM(255), SITE(17250)), Value(0.0)}; invoke(t26219, NM(294), SITE(17251), t26220, uint32_t(4)); }); });
(void)({ const Value t26221 = s2_16261; ({ const Value t26222[] = {Value(0.0), TX(1476)}; invoke(t26221, NM(45), SITE(17252), t26222, uint32_t(2)); }); });
(void)({ const Value t26223 = s2_16261; ({ const Value t26224[] = {Value(0.45), TX(1477)}; invoke(t26223, NM(45), SITE(17253), t26224, uint32_t(2)); }); });
(void)({ const Value t26225 = s2_16261; ({ const Value t26226[] = {Value(1.0), TX(1478)}; invoke(t26225, NM(45), SITE(17254), t26226, uint32_t(2)); }); });
(void)({ const Value t26227 = s2_16261; set(c2_16254, NM(27), t26227, SITE(17255)); t26227; });
(void)({ const Value t26228 = c2_16254; ({ const Value t26229[] = {Value((num(get(q2_16255, NM(254), SITE(17256))) - 1.0)), Value((num(get(q2_16255, NM(1092), SITE(17257))) - 20.0)), Value((w_16260 + 2.0)), Value(40.0)}; invoke(t26228, NM(46), SITE(17258), t26229, uint32_t(4)); }); });
if (fine_16258) {
{
double h4_16262 = ({ Value t26230 = get(q2_16255, NM(668), SITE(17259)); (num(t26230) - num(get(q2_16255, NM(1095), SITE(17260)))); }); double e_16263 = Jmin(1.5, (w_16260 * 0.16)); Value y_16264 = ({ Value t26234 = get(q2_16255, NM(1092), SITE(17261)); add(t26234, Value(({ double t26233 = ({ Value t26231 = get(q2_16255, NM(254), SITE(17262)); (num(t26231) - num(get(q2_16255, NM(1091), SITE(17263)))); }); (t26233 * ({ double t26232 = (-num(get(q2_16255, NM(1093), SITE(17264)))); (t26232 / num(get(q2_16255, NM(1094), SITE(17265)))); })); }))); });
(void)({ const Value t26236 = ({ const Value t26235[] = {TX(1479)}; call(tone3_16257, undefined, t26235, uint32_t(1)); }); set(c2_16254, NM(27), t26236, SITE(17266)); t26236; });
(void)({ const Value t26237 = c2_16254; invoke(t26237, NM(179), SITE(17267), nullptr, uint32_t(0)); });
(void)({ const Value t26238 = c2_16254; ({ const Value t26239[] = {add(get(q2_16255, NM(254), SITE(17268)), Value((e_16263 * 0.45))), y_16264, Value((e_16263 * 0.62)), Value((h4_16262 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t26238, NM(180), SITE(17269), t26239, uint32_t(7)); }); });
(void)({ const Value t26240 = c2_16254; invoke(t26240, NM(181), SITE(17270), nullptr, uint32_t(0)); });
(void)({ const Value t26241 = TX(1480); set(c2_16254, NM(27), t26241, SITE(17271)); t26241; });
(void)({ const Value t26242 = c2_16254; ({ const Value t26243[] = {add(get(q2_16255, NM(254), SITE(17272)), Value((e_16263 * 1.35))), Value((num(y_16264) - h4_16262)), Value(0.35), Value((2.0 * h4_16262))}; invoke(t26242, NM(46), SITE(17273), t26243, uint32_t(4)); }); });
}
}
(void)({ const Value t26244 = c2_16254; invoke(t26244, NM(40), SITE(17274), nullptr, uint32_t(0)); });
return undefined;
}
// function 47503
Value w1716(const Call& c) { (void)c;     Value p_16694 = c[0]; 
return element(p_16694, 1.0);
}
// function 47737
Value w1740(const Call& c) { (void)c;   const Value p_16721 = c.fn->held_()[0]; const Value tone3_16731 = c.fn->held_()[1]; const Value ctx_16713 = c.fn->held_()[2];  Value c2_16836 = c[0]; Value n3_16837 = c[1]; 
return ({ const Value t27561 = element(p_16721, add(TX(205), n3_16837)); !truthy(t27561) ? t27561 : ({ ({ const Value t27557 = ({ const Value t27556[] = {c2_16836}; call(tone3_16731, undefined, t27556, uint32_t(1)); }); set(ctx_16713, NM(178), t27557, SITE(18256)); t27557; }); ({ const double t27558 = 1.5; set(ctx_16713, NM(182), Value(t27558), SITE(18257)); t27558; }); (({ const Value t27559 = ctx_16713; ({ const Value t27560[] = {element(p_16721, add(TX(205), n3_16837))}; invoke(t27559, NM(183), SITE(18258), t27560, uint32_t(1)); }); })); }); });
}
// function 49547
Value w1791(const Call& c) { Globals& G = *now_; (void)c;     Value p_17150 = c[0]; 
return ({ const Value t28725[] = {p_17150, Value(72.0)}; call(G.cells_1617, undefined, t28725, uint32_t(2)); });
}
// function 55867
Value w1940(const Call& c) { (void)c;   const Value q2_18730 = c.fn->held_()[0];  Value v_18733 = c[0]; Value i_18734 = c[1]; 
return Value((num(v_18733) * num(element(get(q2_18730, NM(201), SITE(20659)), i_18734))));
}
// e1 55989
Value f1954(Value X_18847, Value world_18822, Value noise4_18831, Value sd_18835, Value calm2_18841) { Globals& G = *now_; 
return ({ Value t31793 = ({ Value t31791 = add(({ const Value t31787[] = {({ const Value t31788 = world_18822; ({ const Value t31789[] = {X_18847}; invoke(t31788, NM(146), SITE(20750), t31789, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t31787, uint32_t(1)); }), Value(0.3)); add(t31791, Value((0.6 * num(({ const Value t31790[] = {sd_18835, Value(1743.0), Value((num(X_18847) / 8.0))}; call(noise4_18831, undefined, t31790, uint32_t(3)); }))))); }); add(t31793, Value(((0.3 * num(({ const Value t31792[] = {sd_18835, Value(1744.0), Value((num(X_18847) / 2.1))}; call(noise4_18831, undefined, t31792, uint32_t(3)); }))) * num(calm2_18841)))); });
}
Value w1954(const Call& c) { (void)c; const Value world_18822 = c.fn->held_()[0]; const Value noise4_18831 = c.fn->held_()[1]; const Value sd_18835 = c.fn->held_()[2]; const Value calm2_18841 = c.fn->held_()[3]; return Value(f1954(c[0], world_18822, noise4_18831, sd_18835, calm2_18841)); }
// deg 58314
double f2077(Value Y2_20031, Box* yh_19788, Box* f3_19776) { Globals& G = *now_; 
return ({ double t34783 = std::atan(((num(yh_19788->v) - num(Y2_20031)) / num(f3_19776->v))); (t34783 / G.RAD7_1939); });
}
Value w2077(const Call& c) { (void)c; Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2077(c[0], yh_19788, f3_19776)); }
// cirrus 58370
Value f2082(Value deg_20084, Value tan_20085, Box* time_19770, Value st4_19758, Box* k_19775, Box* dz_19768, Box* f3_19776, Box* s2_19778, Box* carX_19786, Value box10_19756, Box* right_19790, Value world_19757, Box* L3_19812, Box* PX_19791, Box* yh_19788, Box* c2_19755, Box* here3_19783) { Globals& G = *now_; 
double z_20086 = 34000.0; double G17_20087 = 9000.0; double drift_20088 = ({ double t34797 = (num(time_19770->v) * 9.0); (t34797 + (num(get(st4_19758, NM(152), SITE(22568))) * 14000.0)); }); double more7_20089 = (2.0 + std::ceil(((({ double t34798 = ((210.0 * num(k_19775->v)) / 11.0); (t34798 * num(add(Value(z_20086), dz_19768->v))); }) / num(f3_19776->v)) / G17_20087))); double a2_20090 = (std::floor((({ Value t34800 = add(s2_19778->v, Value(drift_20088)); (num(t34800) - (({ double t34799 = (num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(22569)))); (t34799 * num(add(Value(z_20086), dz_19768->v))); }) / num(f3_19776->v))); }) / G17_20087)) - more7_20089); double b_20091 = (std::ceil((num(({ Value t34802 = add(s2_19778->v, Value(drift_20088)); add(t34802, Value((({ double t34801 = (num(right_19790->v) - num(carX_19786->v)); (t34801 * num(add(Value(z_20086), dz_19768->v))); }) / num(f3_19776->v)))); })) / G17_20087)) + more7_20089); double lean5_20092 = (0.06 + (0.1 * num(({ const Value t34803[] = {get(world_19757, NM(136), SITE(22570)), Value(920.0), Value(std::floor((num(get(st4_19758, NM(152), SITE(22571))) / 24.0)))}; call(G.hash_259, undefined, t34803, uint32_t(3)); }))));
{ Box* i_20093 = box(Value(a2_20090));
for (bool t34804 = false;; t34804 = true) { if (t34804) { i_20093 = box(i_20093->v); (i_20093->v = Value((num(i_20093->v) + 1.0)));
 } if (!less(i_20093->v, Value(b_20091), 2)) break;
{ Box* j_20094 = box(Value(0.0));
for (bool t34805 = false;; t34805 = true) { if (t34805) { j_20094 = box(j_20094->v); (j_20094->v = Value((num(j_20094->v) + 1.0)));
 } if (!less(j_20094->v, Value(4.0), 0)) break;
{
Value come_20096 = ({ const Value t34806[] = {Value((({ double t34807 = (num(get(L3_19812->v, NM(454), SITE(22572))) * 1.1); (t34807 - num(f2083(0.0, world_19757, i_20093, j_20094))); }) / 0.25))}; call(G.clamp4_255, undefined, t34806, uint32_t(1)); });
if (less(come_20096, Value(0.0), 2)) {
continue;
}
Value X_20097 = f2357(Value(((num(({ Value t34808 = i_20093->v; add(t34808, f2083(1.0, world_19757, i_20093, j_20094)); })) * G17_20087) - drift_20088)), Value(z_20086), carX_19786, s2_19778, f3_19776, dz_19768); double Y2_20098 = (num(yh_19788->v) - ({ double t34809 = (num(yh_19788->v) - num(get(box10_19756, NM(8), SITE(22573)))); (t34809 * (0.34 + (0.62 * num(f2083(2.0, world_19757, i_20093, j_20094))))); })); double W9_20099 = (((60.0 + (150.0 * num(f2083(3.0, world_19757, i_20093, j_20094)))) * num(k_19775->v)) / 11.0);
if ((({ Value t34810 = add(X_20097, Value(W9_20099)); less(t34810, get(box10_19756, NM(7), SITE(22574)), 0); }) || less(Value((num(X_20097) - W9_20099)), right_19790->v, 1))) {
continue;
}
const Value t34816 = listOf(({ const Value t34811 = L3_19812->v; ({ const Value t34812[] = {({ const Value t34813[] = {({ const Value t34814[] = {X_20097, get(box10_19756, NM(7), SITE(22575)), right_19790->v}; call(G.clamp4_255, undefined, t34814, uint32_t(3)); })}; call(tan_20085, undefined, t34813, uint32_t(1)); }), ({ const Value t34815[] = {Value(Y2_20098)}; call(deg_20084, undefined, t34815, uint32_t(1)); }), Value(1.0)}; invoke(t34811, NM(206), SITE(22576), t34812, uint32_t(3)); }); })); Value rim4_20100 = element(t34816, 1.0); Value g_20101 = ({ const Value t34817 = c2_19755->v; ({ const Value t34818[] = {Value((num(X_20097) - W9_20099)), Value(0.0), add(X_20097, Value(W9_20099)), Value(0.0)}; invoke(t34817, NM(294), SITE(22577), t34818, uint32_t(4)); }); }); double A4_20102 = ({ double t34824 = ({ double t34821 = ({ double t34820 = ({ double t34819 = (0.2 * num(come_20096)); (t34819 * (0.5 + (0.5 * num(f2083(4.0, world_19757, i_20093, j_20094))))); }); (t34820 * (1.0 - (0.6 * num(get(L3_19812->v, NM(351), SITE(22578)))))); }); (t34821 * (1.0 - num(get(L3_19812->v, NM(1185), SITE(22579))))); }); (t34824 * (1.0 - num(({ const Value t34822[] = {({ const Value t34823 = get(here3_19783->v, NM(209), SITE(22580)); truthy(t34823) ? t34823 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t34822, uint32_t(3)); })))); });
(void)({ const Value t34825 = g_20101; ({ const Value t34826[] = {Value(0.0), ({ const Value t34827[] = {rim4_20100, Value(0.0)}; call(G.css2_1875, undefined, t34827, uint32_t(2)); })}; invoke(t34825, NM(45), SITE(22581), t34826, uint32_t(2)); }); });
(void)({ const Value t34828 = g_20101; ({ const Value t34829[] = {Value(0.35), ({ const Value t34830[] = {rim4_20100, Value(A4_20102)}; call(G.css2_1875, undefined, t34830, uint32_t(2)); })}; invoke(t34828, NM(45), SITE(22582), t34829, uint32_t(2)); }); });
(void)({ const Value t34831 = g_20101; ({ const Value t34832[] = {Value(0.6), ({ const Value t34833[] = {rim4_20100, Value((A4_20102 * 0.7))}; call(G.css2_1875, undefined, t34833, uint32_t(2)); })}; invoke(t34831, NM(45), SITE(22583), t34832, uint32_t(2)); }); });
(void)({ const Value t34834 = g_20101; ({ const Value t34835[] = {Value(1.0), ({ const Value t34836[] = {rim4_20100, Value(0.0)}; call(G.css2_1875, undefined, t34836, uint32_t(2)); })}; invoke(t34834, NM(45), SITE(22584), t34835, uint32_t(2)); }); });
(void)({ const Value t34837 = g_20101; set(c2_19755->v, NM(178), t34837, SITE(22585)); t34837; });
{ double e_20104 = 0.0;
for (; (e_20104 < 4.0); (e_20104 = (e_20104 + 1.0))) {
{
double o_20105 = ((({ double t34839 = (e_20104 - 1.5); (t34839 * (1.6 + (3.0 * num(f2083(5.0, world_19757, i_20093, j_20094))))); }) * num(k_19775->v)) / 14.0); double h0_20106 = ((W9_20099 * lean5_20092) * (0.6 + (0.8 * num(({ const Value t34840[] = {get(world_19757, NM(136), SITE(22586)), Value(928.0), ({ double t34841 = (num(i_20093->v) * 9.0); add(Value(t34841), j_20094->v); }), Value(e_20104)}; call(G.hash_259, undefined, t34840, uint32_t(4)); })))));
(void)({ Value t34845 = c2_19755->v; ({ const double t34844 = (((0.7 + (1.7 * num(({ const Value t34842[] = {get(world_19757, NM(136), SITE(22587)), Value(929.0), ({ double t34843 = (num(i_20093->v) * 9.0); add(Value(t34843), j_20094->v); }), Value(e_20104)}; call(G.hash_259, undefined, t34842, uint32_t(4)); })))) * num(k_19775->v)) / 14.0); set(t34845, NM(182), Value(t34844), SITE(22588)); t34844; }); });
(void)({ const Value t34846 = c2_19755->v; invoke(t34846, NM(179), SITE(22589), nullptr, uint32_t(0)); });
(void)({ const Value t34847 = c2_19755->v; ({ const Value t34848[] = {Value((num(X_20097) - W9_20099)), Value(((Y2_20098 + (o_20105 * 0.5)) + (h0_20106 * 0.4)))}; invoke(t34847, NM(186), SITE(22590), t34848, uint32_t(2)); }); });
(void)({ const Value t34849 = c2_19755->v; ({ const Value t34850[] = {Value((num(X_20097) - (W9_20099 * 0.1))), Value((Y2_20098 + o_20105)), add(X_20097, Value(W9_20099)), Value(((Y2_20098 + (o_20105 * 1.7)) - h0_20106))}; invoke(t34849, NM(242), SITE(22591), t34850, uint32_t(4)); }); });
(void)({ const Value t34851 = c2_19755->v; invoke(t34851, NM(183), SITE(22592), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// at15 59422
Value f2150(Value p_20644, Value t_20645, Value E2_20616, Value n3_20607, Box* land2_19773, Value b_20612, double turn7_20620, Box* f3_19776, Box* dz_19768, Box* WX_19813, Value FRONT3_19898) { Globals& G = *now_; 
Value A4_20646 = element(E2_20616, ((num(p_20644) - num(n3_20607)) + 1.0)); Value B14_20647 = element(E2_20616, ((num(p_20644) - num(n3_20607)) + 2.0));
if ((!truthy(A4_20646) || !truthy(B14_20647))) {
return null;
}
Value za_20648 = f2145(p_20644, FRONT3_19898); Value zb_20649 = f2145(add(p_20644, Value(1.0)), FRONT3_19898); Value zz_20650 = ({ const Value t36018[] = {za_20648, zb_20649, t_20645}; call(G.mix3_256, undefined, t36018, uint32_t(3)); });
return listed({({ Value t36024 = ({ Value t36020 = ({ const Value t36019[] = {element(A4_20646, 0.0), element(B14_20647, 0.0), t_20645}; call(G.mix3_256, undefined, t36019, uint32_t(3)); }); add(t36020, Value((((turn7_20620 * std::sin((std::log(num(zz_20650)) * 3.4))) * num(f3_19776->v)) / num(zz_20650)))); }); add(t36024, Value(({ double t36023 = ((less(zz_20650, Value(53.0), 0) ? 0.0 : ({ Value t36022 = f2151(zz_20650, land2_19773, b_20612); (num(t36022) - num(({ const Value t36021[] = {f2151(za_20648, land2_19773, b_20612), f2151(zb_20649, land2_19773, b_20612), t_20645}; call(G.mix3_256, undefined, t36021, uint32_t(3)); }))); })) * num(f3_19776->v)); (t36023 / num(add(zz_20650, dz_19768->v))); }))); }), ({ const Value t36025[] = {element(A4_20646, 1.0), element(B14_20647, 1.0), t_20645}; call(G.mix3_256, undefined, t36025, uint32_t(3)); }), Value(({ double t36026 = ((4.0 * num((truthy(WX_19813->v) ? get(WX_19813->v, NM(1448), SITE(23161)) : Value(1.0)))) * num(f3_19776->v)); (t36026 / num(add(zz_20650, dz_19768->v))); }))});
}
// onGround 58050
Value f2364(Value X_22196, Value z_22197, Box* land2_19773, Value world_19757) { Globals& G = *now_; 
return (less(z_22197, Value(53.0), 3) ? ({ const Value t40222 = land2_19773->v; ({ const Value t40223[] = {X_22196, z_22197}; invoke(t40222, NM(54), SITE(25636), t40223, uint32_t(2)); }); }) : (less(z_22197, Value(45.0), 2) ? ({ const Value t40224 = world_19757; ({ const Value t40225[] = {X_22196}; invoke(t40224, NM(42), SITE(25637), t40225, uint32_t(1)); }); }) : ({ const Value t40226[] = {({ const Value t40227 = world_19757; ({ const Value t40228[] = {X_22196}; invoke(t40227, NM(42), SITE(25638), t40228, uint32_t(1)); }); }), ({ const Value t40229 = land2_19773->v; ({ const Value t40230[] = {X_22196, Value(53.0)}; invoke(t40229, NM(54), SITE(25639), t40230, uint32_t(2)); }); }), Value(((num(z_22197) - 45.0) / 8.0))}; call(G.mix3_256, undefined, t40226, uint32_t(3)); })));
}
Value w2364(const Call& c) { (void)c; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19757 = c.fn->held_()[1]; return Value(f2364(c[0], c[1], land2_19773, world_19757)); }
// function 61083
Value w2450(const Call& c) { (void)c;   const Value RR__19981 = c.fn->held_()[0]; const Value st4_19758 = c.fn->held_()[1]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19756 = c.fn->held_()[10]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19757 = c.fn->held_()[12]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1929(f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), RR__19981);
}
// function 61909
Value w2464(const Call& c) { (void)c;     Value a2_22615 = c[0]; Value b_22616 = c[1]; 
return Value(({ Value t40661 = element(b_22616, 0.0); (num(t40661) - num(element(a2_22615, 0.0))); }));
}
// path4 65923
Value f2563(double up6_23222, Box* pen__23218, Value N8_23187, Value i0_23186, Value dx_23189, Value c2_23194, Value x02_23188, Value SP_23190, Value Y_23191, double m3_23216, Value K_23183) { 
(void)(pen__23218->v = Value(false));
{ double i_23223 = 0.0;
for (; less(Value(i_23223), N8_23187, 0); (i_23223 = (i_23223 + 1.0))) {
{
if (!f2561((num(add(i0_23186, Value(i_23223))) * num(dx_23189)), K_23183)) {
{
(void)(pen__23218->v = Value(false));
continue;
}
}
(void)({ const Value t41963 = c2_23194; const Value t41964 = element(t41963, (truthy(pen__23218->v) ? TX(116) : TX(117))); ({ const Value t41965[] = {add(x02_23188, Value((i_23223 * num(SP_23190)))), Value((num(element(Y_23191, i_23223)) - (up6_23222 * m3_23216)))}; call(t41964, t41963, t41965, uint32_t(2)); }); });
(void)(pen__23218->v = Value(true));
}
} }
return undefined;
}
// function 67399
Value w2600(const Call& c) { (void)c;   const Value W9_23471 = c.fn->held_()[0]; const Value i0_23458 = c.fn->held_()[1]; const Value dx_23461 = c.fn->held_()[2]; const Value want_23464 = c.fn->held_()[3];  Value i_23473 = c[0]; 
return Value(less(({ const Value t42504 = W9_23471; ({ const Value t42505[] = {Value((num(add(i0_23458, i_23473)) * num(dx_23461))), want_23464}; invoke(t42504, NM(328), SITE(27165), t42505, uint32_t(2)); }); }), Value(0.5), 1));
}
// rider5 73386
Value f2735(Value P15_24376, double roll4_24377, Value o_24378, Value tint4_24379, Value load_24380) { 

(void)f2736(M_PI, ({ const Value t44433[] = {get(o_24378, NM(97), SITE(28368))}; call(tint4_24379, undefined, t44433, uint32_t(1)); }), roll4_24377, P15_24376, tint4_24379);
(void)({ Value t44435; t44435 = ({ const Value t44436 = load_24380; if (t44436.none()) goto L44434; ({ const Value t44437[] = {P15_24376}; call(t44436, undefined, t44437, uint32_t(1)); }); }); L44434: t44435; });
(void)({ const Value t44438 = P15_24376; ({ const Value t44439[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t44440[] = {get(o_24378, NM(91), SITE(28369))}; call(tint4_24379, undefined, t44440, uint32_t(1)); })}; invoke(t44438, NM(274), SITE(28370), t44439, uint32_t(2)); }); });
(void)f2736(0.0, ({ const Value t44441[] = {get(o_24378, NM(97), SITE(28371))}; call(tint4_24379, undefined, t44441, uint32_t(1)); }), roll4_24377, P15_24376, tint4_24379);
(void)({ const Value t44442 = P15_24376; ({ const Value t44443[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t44444[] = {get(o_24378, NM(91), SITE(28372))}; call(tint4_24379, undefined, t44444, uint32_t(1)); }), Value((0.09 * num(get(P15_24376, NM(264), SITE(28373)))))}; invoke(t44442, NM(275), SITE(28374), t44443, uint32_t(3)); }); });
(void)({ const Value t44445 = P15_24376; ({ const Value t44446[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t44447[] = {get(o_24378, NM(89), SITE(28375))}; call(tint4_24379, undefined, t44447, uint32_t(1)); })}; invoke(t44445, NM(261), SITE(28376), t44446, uint32_t(4)); }); });
(void)({ const Value t44448 = P15_24376; ({ const Value t44449[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t44450[] = {({ const Value t44451 = get(o_24378, NM(161), SITE(28377)); truthy(t44451) ? t44451 : TX(2055); })}; call(tint4_24379, undefined, t44450, uint32_t(1)); }), Value(false)}; invoke(t44448, NM(274), SITE(28378), t44449, uint32_t(3)); }); });
return undefined;
}
// function 76658
Value w2853(const Call& c) { (void)c;   const Value c2_25170 = c.fn->held_()[0];   
return ({ const Value t46209 = c2_25170; invoke(t46209, NM(181), SITE(29435), nullptr, uint32_t(0)); });
}
// function 86915
Value w3066(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27200 = c.fn->held_()[0]; const double id_27204 = num(c.fn->held_()[1]); const Value L3_27203 = c.fn->held_()[2]; const Value z_27201 = c.fn->held_()[3]; const Value K_27199 = c.fn->held_()[4];  Value c2_27222 = c[0]; Value dim15_27223 = c[1]; Value put7_27224 = c[2]; 
if (equal(get(o_27200, NM(163), SITE(31824)), TX(2136))) {
(void)({ const Value t50416[] = {G.SWOOSH_2782, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_27204, 3.0)), Value(false)}; call(put7_27224, undefined, t50416, uint32_t(3)); });
} else {
if (equal(get(o_27200, NM(163), SITE(31825)), TX(809))) {
{
(void)({ const Value t50417[] = {G.CONE_2784, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_27224, undefined, t50417, uint32_t(2)); });
(void)({ const Value t50418 = c2_27222; invoke(t50418, NM(179), SITE(31826), nullptr, uint32_t(0)); });
(void)({ const Value t50419 = c2_27222; ({ const Value t50420[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU43_2725)}; invoke(t50419, NM(195), SITE(31827), t50420, uint32_t(5)); }); });
(void)({ const Value t50422 = ({ const Value t50421[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_27223, undefined, t50421, uint32_t(1)); }); set(c2_27222, NM(27), t50422, SITE(31828)); t50422; });
(void)({ const Value t50423 = c2_27222; invoke(t50423, NM(181), SITE(31829), nullptr, uint32_t(0)); });
(void)({ const Value t50424 = c2_27222; invoke(t50424, NM(183), SITE(31830), nullptr, uint32_t(0)); });
(void)({ const Value t50425[] = {G.AWNING_2783, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_27224, undefined, t50425, uint32_t(2)); });
}
}
}
if ((less(get(L3_27203, NM(223), SITE(31831)), Value(0.01), 1) && equal(get(o_27200, NM(163), SITE(31832)), TX(2137)))) {
{
double px3_27225 = ({ double t50426 = (1.6 * num(add(z_27201, get(K_27199, NM(313), SITE(31833))))); (t50426 / num(get(K_27199, NM(201), SITE(31834)))); });
(void)({ const Value t50429 = ({ const Value t50427 = K_27199; ({ const Value t50428[] = {G.WARM17_2727, Value((0.9 * num(get(L3_27203, NM(223), SITE(31835)))))}; invoke(t50427, NM(262), SITE(31836), t50428, uint32_t(2)); }); }); set(c2_27222, NM(27), t50429, SITE(31837)); t50429; });
{ double x_27226 = (-4.0);
for (; (x_27226 <= 4.0); (void)(x_27226 = (x_27226 + 0.8))) {
(void)({ const Value t50431 = c2_27222; ({ const Value t50432[] = {Value(x_27226), Value(2.62), Value(px3_27225), Value(px3_27225)}; invoke(t50431, NM(46), SITE(31838), t50432, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// r 86940
Value f3070(Value n3_27256, Value world_27228, Box* i_27252) { Globals& G = *now_; 
return ({ const Value t50465[] = {get(world_27228, NM(136), SITE(31879)), add(Value(2300.0), n3_27256), i_27252->v}; call(G.hash_259, undefined, t50465, uint32_t(3)); });
}
Value w3070(const Call& c) { (void)c; const Value world_27228 = c.fn->held_()[0]; Box* i_27252 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3070(c[0], world_27228, i_27252)); }
// function 87737
Value w3116(const Call& c) { (void)c;   const double a2_27696 = num(c.fn->held_()[0]); const double b_27697 = num(c.fn->held_()[1]);  Value q2_27700 = c[0]; 
return listed({listed({Value((a2_27696 + ((b_27697 - a2_27696) * num(q2_27700)))), Value(3.3)}), listed({Value((a2_27696 + ((b_27697 - a2_27696) * num(q2_27700)))), Value(6.0)})});
}
// thing2 92909
Value f3231(Value k_28596, Value X_28597, Value z_28598, Value w_28599, Value h4_28600, Value sd_28601, Value draw4_28602, Value seen2_28577, Value K_28567, Value Q5_28568) { Globals& G = *now_; 
if (f3228(X_28597, z_28598, w_28599, K_28567, Q5_28568)) {
(void)({ const Value t53655[] = {K_28567, glue({k_28596, TX(583), w_28599, TX(583), h4_28600, TX(583), sd_28601}), Value((num(w_28599) * 1.5)), Value((-0.3)), Value(((num(h4_28600) * 1.25) + 1.0)), ({ const Value t53656 = K_28567; ({ const Value t53657[] = {X_28597, z_28598}; invoke(t53656, NM(322), SITE(33772), t53657, uint32_t(2)); }); }), ({ const Value t53658 = K_28567; ({ const Value t53659[] = {add(({ const Value t53660 = Q5_28568; ({ const Value t53661[] = {X_28597}; invoke(t53660, NM(391), SITE(33773), t53661, uint32_t(1)); }); }), Value(0.3)), z_28598}; invoke(t53658, NM(323), SITE(33774), t53659, uint32_t(2)); }); }), Value(({ Value t53662 = get(K_28567, NM(201), SITE(33775)); (num(t53662) / num(add(z_28598, get(K_28567, NM(313), SITE(33776))))); })), Value(function(w3232, "", 1, {draw4_28602, w_28599, h4_28600, sd_28601}, 2))}; call(G.lay_6823, undefined, t53655, uint32_t(9)); });
}
return undefined;
}
Value w3231(const Call& c) { (void)c; const Value seen2_28577 = c.fn->held_()[0]; const Value K_28567 = c.fn->held_()[1]; const Value Q5_28568 = c.fn->held_()[2]; return Value(f3231(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_28577, K_28567, Q5_28568)); }
// function 95040
Value w3422(const Call& c) { (void)c;   const Value K_29886 = c.fn->held_()[0]; const Value q2_29890 = c.fn->held_()[1]; const Value X_29893 = c.fn->held_()[2];   
return f3427(K_29886, q2_29890, X_29893);
}
// function 98115
Value w3535(const Call& c) { (void)c;     Value q2_30725 = c[0]; 
return ({ const Value t58446 = get(q2_30725, NM(1588), SITE(36681)); truthy(t58446) ? t58446 : Value(0.0); });
}
// function 98775
Value w3595(const Call& c) { (void)c;   const Value K_31176 = c.fn->held_()[0];  Value __31207 = c[0]; Value e_31208 = c[1]; 
return Value(Jmod(num(add(e_31208, Value(std::floor((num(get(K_31176, NM(153), SITE(37300))) * 3.0))))), 3.0));
}
// ok2 99386
Value f3662(double X_31651, Value K_31636) { Globals& G = *now_; 
Value q2_31652 = ({ const Value t60694[] = {K_31636, Value(X_31651)}; call(G.lookAt2_3281, undefined, t60694, uint32_t(2)); });
return ({ const Value t60700 = ({ const Value t60697 = q2_31652; !truthy(t60697) ? t60697 : ({ const Value t60695 = listed({TX(2292), TX(1994), TX(2291)}); ({ const Value t60696[] = {get(q2_31652, NM(121), SITE(37774))}; invoke(t60695, NM(305), SITE(37775), t60696, uint32_t(1)); }); }); }); !truthy(t60700) ? t60700 : ({ const Value t60698 = K_31636; ({ const Value t60699[] = {Value(X_31651), Value(14.0)}; invoke(t60698, NM(331), SITE(37776), t60699, uint32_t(2)); }); }); });
}
// function 99818
Value w3708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_31938 = c[0]; Value P15_31939 = c[1]; Value r_31940 = c[2]; Value i_31941 = c[3]; Value G17_31942 = c[4]; Value X_31943 = c[5]; 
double n3_31944 = std::fabs(num(i_31941));
if (less(({ const Value t61369[] = {Value(1.0)}; call(r_31940, undefined, t61369, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t61370[] = {K2_31938, P15_31939, Value((num(G17_31942) * 0.4)), Value(7.0), TX(2376), ({ const Value t61371[] = {Value(n3_31944), Value(6.0)}; call(G.mod2_3278, undefined, t61371, uint32_t(2)); })}; call(G.grow2_3265, undefined, t61370, uint32_t(6)); });
(void)({ const Value t61372[] = {K2_31938, P15_31939, Value((num(G17_31942) * 0.78)), Value(2.0)}; call(G.lantern_3325, undefined, t61372, uint32_t(4)); });
(void)({ const Value t61373 = P15_31939; ({ const Value t61374[] = {({ Arr* t61375 = array(3); t61375->push(listed({listed({Value(0.0), Value(0.5)}), listed({G17_31942, Value(0.5)})})); t61375->push(listed({listed({Value(0.0), Value(1.0)}), listed({G17_31942, Value(1.0)})})); spread(t61375, ({ const Value t61376 = global(NM(174), SITE(38145)); ({ const Value t61377[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3709, "", 2, {G17_31942}, 2))}; invoke(t61376, NM(130), SITE(38146), t61377, uint32_t(2)); }); })); Value{t61375}; }), ({ const Value t61379 = ({ const Value t61378[] = {K2_31938}; call(G.near6_2489, undefined, t61378, uint32_t(1)); }); ({ const Value t61380[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t61379, undefined, t61380, uint32_t(1)); }); }), Value(1.3)}; invoke(t61373, NM(275), SITE(38147), t61374, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t61381[] = {Value(1.0)}; call(r_31940, undefined, t61381, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t61382[] = {K2_31938, P15_31939, Value(0.6), Value((num(G17_31942) - 1.4)), Value(n3_31944)}; call(G.storehouse_3330, undefined, t61382, uint32_t(5)); });
} else {
(void)f3702(K2_31938, P15_31939, 0.2, (num(G17_31942) - 0.5), n3_31944, X_31943);
}
}
return undefined;
}
// function 100061
Value w3719(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_32036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_32024 = c.fn->held_()[1]; const Value P15_32027 = c.fn->held_()[2]; const Value d_32039 = c.fn->held_()[3]; const double k_32037 = num(c.fn->held_()[4]); const double y_32038 = num(c.fn->held_()[5]); const Value s2_32031 = c.fn->held_()[6];   
if (!truthy(q2_32036->v)) {
return undefined;
}
(void)({ const Value t61736[] = {K_32024, P15_32027, Value((((num(d_32039) * 4.5) * k_32037) - (0.8 * k_32037))), Value(((3.4 * k_32037) + y_32038)), Value((1.6 * k_32037)), Value((1.0 * k_32037)), ({ const Value t61737[] = {({ const Value t61738 = get(G.WORD_3221, NM(899), SITE(38298)); ({ const Value t61739[] = {Value(function(w3720, "", 1, {}, 2))}; invoke(t61738, NM(53), SITE(38299), t61739, uint32_t(1)); }); }), ({ const Value t61740[] = {s2_32031, q2_32036->v, add(d_32039, Value(2.0))}; call(G.hash_259, undefined, t61740, uint32_t(3)); })}; call(G.pickOf3_3279, undefined, t61737, uint32_t(2)); }), ({ Value t61742 = G.BAND_3211; element(t61742, ({ const Value t61741[] = {add(add(s2_32031, Value((num(q2_32036->v) * 2.0))), d_32039), Value(8.0)}; call(G.mod2_3278, undefined, t61741, uint32_t(2)); })); }), made(SHAPE(555), {Value(0.8)})}; call(G.plate4_3230, undefined, t61736, uint32_t(9)); });
if (less(q2_32036->v, Value(5.0), 0)) {
(void)({ const Value t61743[] = {K_32024, P15_32027, Value(((num(d_32039) * 2.4) * k_32037)), Value(((6.0 * k_32037) + y_32038)), Value((0.7 * k_32037)), Value((0.9 * k_32037)), TX(2)}; call(G.chochin_3237, undefined, t61743, uint32_t(7)); });
}
return undefined;
}
// r 104944
Value f3849(Value e_33240, Value sd_33166, Box* i_33184, Box* j_33180, Value side7_33182) { Globals& G = *now_; 
return ({ const Value t64343[] = {sd_33166, add(Value(1650.0), e_33240), ({ double t64344 = (num(i_33184->v) * 128.0); add(Value(t64344), j_33180->v); }), side7_33182}; call(G.hash_259, undefined, t64343, uint32_t(4)); });
}
Value w3849(const Call& c) { (void)c; const Value sd_33166 = c.fn->held_()[0]; Box* i_33184 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33182 = c.fn->held_()[3]; return Value(f3849(c[0], sd_33166, i_33184, j_33180, side7_33182)); }
// e 105123
Value f3887(double k_33509, Value side7_33505) { 
return Value(function(w3888, "", 1, {side7_33505, Value(k_33509)}, 2));
}
// V4 105356
Value f3919(Value x_33793, Value y_33794, Value sc_33718, Value side7_33721) { 
return ({ const Value t65327 = get(sc_33718, NM(79), SITE(40295)); ({ const Value t65328[] = {x_33793, y_33794, side7_33721}; invoke(t65327, NM(332), SITE(40296), t65328, uint32_t(3)); }); });
}
// build4 106360
Value f4034(Value sc_34415, Value L3_34416, Value out10_34417, Value step4_34418, Value fine_34419) { Globals& G = *now_; 
Value w_34420 = get(sc_34415, NM(4), SITE(41081)); Value S03_34421 = get(out10_34417, NM(78), SITE(41082)); Value S110_34422 = add(S03_34421, get(out10_34417, NM(59), SITE(41083)));
for (Walk t66274(get(out10_34417, NM(75), SITE(41084))); t66274.next();) { Value g_34423 = t66274.now();
{
if (((!equal(get(g_34423, NM(57), SITE(41085)), TX(49)) || less(get(g_34423, NM(76), SITE(41086)), S03_34421, 2)) || less(get(g_34423, NM(78), SITE(41087)), S110_34422, 3))) {
continue;
}
double a2_34424 = Jmax(num(get(g_34423, NM(78), SITE(41088))), num(S03_34421)); double b_34425 = Jmin(num(get(g_34423, NM(76), SITE(41089))), num(S110_34422)); Value l_34426 = listed({Value(a2_34424)});
{ Value s2_34435 = add(S03_34421, step4_34418);
for (; less(s2_34435, Value(b_34425), 0); (void)(s2_34435 = add(s2_34435, step4_34418))) {
if (less(s2_34435, Value((a2_34424 + 0.5)), 1)) {
(void)({ const Value t66276 = l_34426; ({ const Value t66277[] = {s2_34435}; invoke(t66276, NM(2), SITE(41090), t66277, uint32_t(1)); }); });
}
} }
(void)({ const Value t66278 = l_34426; ({ const Value t66279[] = {Value(b_34425)}; invoke(t66278, NM(2), SITE(41091), t66279, uint32_t(1)); }); });
Value C6_34427 = construct(global(NM(422), SITE(41092)), nullptr, uint32_t(0)); Value lo_34430 = Value(function(w4037, "lo", 1, {}, 2)); Value ro_34431 = Value(function(w4038, "ro", 1, {}, 2)); Value roof5_34433 = (less(get(sc_34415, NM(357), SITE(41093)), Value(0.2), 1) ? f4039(({ const Value t66280[] = {G.CON_3580, Value(0.9)}; call(G.dim5_3581, undefined, t66280, uint32_t(2)); }), sc_34415) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_34434 = ({ const Value t66281[] = {G.CON_3580, Value(0.42)}; call(G.dim5_3581, undefined, t66281, uint32_t(2)); });
{ double i_34444 = 0.0;
for (; ({ double t66283 = (i_34444 + 1.0); less(Value(t66283), lengthOf(l_34426, SITE(41094)), 0); }); (i_34444 = (i_34444 + 1.0))) {
{
Value p_34445 = f4035(element(l_34426, i_34444), C6_34427, sc_34415, out10_34417); Value q2_34446 = f4035(element(l_34426, (i_34444 + 1.0)), C6_34427, sc_34415, out10_34417);
(void)f4040(lo_34430, (-0.4), lo_34430, G.ROOF4_3577, shade8_34434, MISSING, L3_34416, p_34445, q2_34446, out10_34417);
(void)({ double t66285 = G.ROOF4_3577; double t66286 = G.ROOF4_3577; f4040(lo_34430, t66285, ro_34431, t66286, ({ const Value t66284[] = {G.CON_3580, Value(0.32)}; call(G.dim5_3581, undefined, t66284, uint32_t(2)); }), MISSING, L3_34416, p_34445, q2_34446, out10_34417); });
(void)({ double t66288 = G.ROOF4_3577; double t66289 = (G.ROOF4_3577 + 1.0); f4040(ro_34431, t66288, ro_34431, t66289, ({ const Value t66287[] = {G.CON_3580, Value(0.8)}; call(G.dim5_3581, undefined, t66287, uint32_t(2)); }), MISSING, L3_34416, p_34445, q2_34446, out10_34417); });
(void)({ Value t66290 = Value(function(w4041, "", 1, {ro_34431}, 2)); double t66291 = G.ROOF4_3577; Value t66292 = Value(function(w4042, "", 1, {ro_34431}, 2)); double t66293 = (G.ROOF4_3577 + 1.0); f4040(t66290, t66291, t66292, t66293, G.CON_3580, MISSING, L3_34416, p_34445, q2_34446, out10_34417); });
(void)({ double t66295 = G.ROOF4_3577; Value t66296 = Value(function(w4043, "", 1, {ro_34431}, 2)); double t66297 = G.ROOF4_3577; f4040(ro_34431, t66295, t66296, t66297, ({ const Value t66294[] = {G.CON_3580, Value(0.3)}; call(G.dim5_3581, undefined, t66294, uint32_t(2)); }), MISSING, L3_34416, p_34445, q2_34446, out10_34417); });
(void)({ Value t66298 = Value(function(w4044, "", 1, {ro_34431}, 2)); double t66299 = (G.ROOF4_3577 + 1.0); Value t66300 = Value(function(w4045, "", 1, {lo_34430}, 2)); double t66301 = (G.TOP4_3578 + 0.3); f4040(t66298, t66299, t66300, t66301, roof5_34433, (less(get(sc_34415, NM(357), SITE(41095)), Value(0.2), 1) ? 3.0 : 0.0), L3_34416, p_34445, q2_34446, out10_34417); });
(void)({ Value t66303 = Value(function(w4046, "", 1, {lo_34430}, 2)); f4040(lo_34430, 0.0, t66303, 0.16, ({ const Value t66302[] = {G.CON_3580, Value(0.5)}; call(G.dim5_3581, undefined, t66302, uint32_t(2)); }), MISSING, L3_34416, p_34445, q2_34446, out10_34417); });
}
} }
for (Walk t66304(listed({get(g_34423, NM(78), SITE(41096)), get(g_34423, NM(76), SITE(41097))})); t66304.next();) { Value s2_34460 = t66304.now();
if ((less(s2_34460, S03_34421, 3) && less(s2_34460, S110_34422, 0))) {
{
Value p_34461 = f4035(s2_34460, C6_34427, sc_34415, out10_34417); Value r_34463 = add(f4038(p_34461), Value(0.4)); double k_34464 = f4037(p_34461);
(void)({ double t66305 = G.ROOF4_3577; double t66306 = G.ROOF4_3577; double t66307 = (G.ROOF4_3577 + 1.0); double t66308 = (G.TOP4_3578 + 0.1); f4047((k_34464 - 0.5), t66305, r_34463, t66306, t66307, t66308, G.CON_3580, L3_34416, p_34461, out10_34417); });
(void)({ double t66309 = G.ROOF4_3577; double t66310 = G.ROOF4_3577; f4047((k_34464 - 0.5), (-1.0), Value(k_34464), (-1.0), t66309, t66310, G.CON_3580, L3_34416, p_34461, out10_34417); });
(void)({ double t66312 = (G.TOP4_3578 + 0.5); double t66313 = (G.TOP4_3578 + 3.6); f4047((k_34464 - 7.0), (-1.0), Value((k_34464 - 0.5)), (-1.0), t66312, t66313, ({ const Value t66311[] = {G.CON_3580, Value(0.94)}; call(G.dim5_3581, undefined, t66311, uint32_t(2)); }), L3_34416, p_34461, out10_34417); });
(void)({ double t66314 = (num(r_34463) - 0.6); double t66315 = G.ROOF4_3577; double t66316 = G.ROOF4_3577; f4047(t66314, 0.0, r_34463, 0.0, t66315, t66316, G.CON_3580, L3_34416, p_34461, out10_34417); });
}
}
}
if (!truthy(fine_34419)) {
continue;
}
{ double s2_34472 = ({ double t66319 = std::ceil((a2_34424 / G.BAY2_3579)); (t66319 * G.BAY2_3579); });
for (; (s2_34472 < b_34425); (void)(s2_34472 = ({ double t66317 = s2_34472; (t66317 + G.BAY2_3579); }))) {
{
Value p_34473 = f4035(Value(s2_34472), C6_34427, sc_34415, out10_34417);
(void)({ const Value t66320 = sc_34415; ({ const Value t66321[] = {L3_34416, p_34473, Value(function(w4048, "", 3, {out10_34417}, 2)), add(f4038(p_34473), Value(0.2)), Value(0.44), Value(G.ROOF4_3577), Value(0.55), G.CON_3580}; invoke(t66320, NM(926), SITE(41098), t66321, uint32_t(8)); }); });
(void)({ const Value t66322 = L3_34416; ({ const Value t66323[] = {f4036(p_34473, Value((f4037(p_34473) + 0.03)), 0.0, out10_34417), ({ Value t66324 = f4035(Value(Jmin(b_34425, (s2_34472 + 0.5))), C6_34427, sc_34415, out10_34417); f4036(t66324, Value((f4037(p_34473) + 0.03)), 0.0, out10_34417); }), ({ Value t66325 = f4035(Value(Jmin(b_34425, (s2_34472 + 0.5))), C6_34427, sc_34415, out10_34417); double t66326 = (f4037(p_34473) + 0.03); f4036(t66325, Value(t66326), G.ROOF4_3577, out10_34417); }), ({ double t66327 = (f4037(p_34473) + 0.03); f4036(p_34473, Value(t66327), G.ROOF4_3577, out10_34417); }), ({ const Value t66328[] = {G.CON_3580, Value(0.54)}; call(G.dim5_3581, undefined, t66328, uint32_t(2)); }), Value(3.0)}; invoke(t66322, NM(1660), SITE(41099), t66323, uint32_t(6)); }); });
double y_34474 = (G.ROOF4_3577 - 0.05);
for (Walk t66329(listed({listed({Value(f4037(p_34473)), f4038(p_34473)})})); t66329.next();) { const Value t66330 = listOf(t66329.now()); Value o_34478 = element(t66330, 0.0); Value e_34479 = element(t66330, 1.0);
(void)({ const Value t66331 = L3_34416; ({ const Value t66332[] = {f4036(p_34473, o_34478, (y_34474 - 0.28), out10_34417), f4036(p_34473, e_34479, (y_34474 - 0.28), out10_34417), f4036(p_34473, e_34479, y_34474, out10_34417), f4036(p_34473, o_34478, y_34474, out10_34417), ({ const Value t66333[] = {G.CON_3580, Value(0.46)}; call(G.dim5_3581, undefined, t66333, uint32_t(2)); }), Value(3.0)}; invoke(t66331, NM(1660), SITE(41100), t66332, uint32_t(6)); }); });
}
}
} }
{ double s2_34480 = (std::ceil((a2_34424 / 14.0)) * 14.0);
for (; (s2_34480 < b_34425); (void)(s2_34480 = (s2_34480 + 14.0))) {
{
Value p_34481 = f4035(Value(s2_34480), C6_34427, sc_34415, out10_34417); double o_34482 = ((-num(get(p_34481, NM(1698), SITE(41101)))) + 1.4);
(void)({ const Value t66335 = L3_34416; ({ const Value t66336[] = {f4036(p_34481, Value((o_34482 - 0.3)), (G.ROOF4_3577 - 0.3), out10_34417), f4036(p_34481, Value((o_34482 + 0.3)), (G.ROOF4_3577 - 0.3), out10_34417), ({ Value t66337 = f4035(Value(Jmin(b_34425, (s2_34480 + 1.4))), C6_34427, sc_34415, out10_34417); f4036(t66337, Value((o_34482 + 0.3)), (G.ROOF4_3577 - 0.3), out10_34417); }), ({ Value t66338 = f4035(Value(Jmin(b_34425, (s2_34480 + 1.4))), C6_34427, sc_34415, out10_34417); f4036(t66338, Value((o_34482 - 0.3)), (G.ROOF4_3577 - 0.3), out10_34417); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t66335, NM(1660), SITE(41102), t66336, uint32_t(6)); }); });
(void)({ const Value t66339 = get(out10_34417, NM(287), SITE(41103)); ({ const Value t66340[] = {made(SHAPE(608), {f4036(p_34481, Value(o_34482), (G.ROOF4_3577 - 0.4), out10_34417), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4036(p_34481, Value((o_34482 + 1.5)), 0.05, out10_34417)})}; invoke(t66339, NM(2), SITE(41104), t66340, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 107543
Value w4122(const Call& c) { (void)c;   const Value c2_35026 = c.fn->held_()[0];  const Value t67372 = listOf(c[0]); Value x_35154 = element(t67372, 0.0); Value y_35155 = element(t67372, 1.0); Value i_35156 = c[1]; 
return (truthy(i_35156) ? ({ const Value t67373 = c2_35026; ({ const Value t67374[] = {x_35154, y_35155}; invoke(t67373, NM(185), SITE(41600), t67374, uint32_t(2)); }); }) : ({ const Value t67375 = c2_35026; ({ const Value t67376[] = {x_35154, y_35155}; invoke(t67375, NM(186), SITE(41601), t67376, uint32_t(2)); }); }));
}
// rag 109579
double f4146(Value k_35313, double j_35314, bool whole3_35304, Value h4_35302, double w_35300) { 
return (whole3_35304 ? 0.0 : ((0.34 * (num(({ const Value t67731[] = {Value((92.0 + j_35314)), k_35313}; call(h4_35302, undefined, t67731, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_35300 / 1.4))));
}
// band4 110110
Value f4217(Value S37_35817, Value L3_35818, Value p_35819, Value at15_35820, double o_35821, double w_35822, double d_35823, Value y02_35824, Value y12_35825, Value tilt2_35826, Value col_35827) { Globals& G = *now_; 
Value a2_35828 = ({ const Value t68329 = S37_35817; ({ const Value t68330[] = {p_35819, Value(0.02)}; invoke(t68329, NM(576), SITE(41989), t68330, uint32_t(2)); }); }); Value b_35829 = ({ const Value t68331 = S37_35817; ({ const Value t68332[] = {p_35819, Value((-d_35823))}; invoke(t68331, NM(576), SITE(41990), t68332, uint32_t(2)); }); }); double l_35830 = (o_35821 - (w_35822 / 2.0)); double r_35831 = (o_35821 + (w_35822 / 2.0)); double k_35832 = ((o_35821 > 0.0) ? 1.0 : (-1.0)); double hl_35833 = (((-num(tilt2_35826)) * k_35832) / 2.0); double hr_35834 = ((num(tilt2_35826) * k_35832) / 2.0);
(void)({ const Value t68333 = L3_35818; ({ const Value t68334[] = {f4218(a2_35828, l_35830, add(y02_35824, Value(hl_35833)), at15_35820, p_35819), f4218(a2_35828, r_35831, add(y02_35824, Value(hr_35834)), at15_35820, p_35819), f4218(a2_35828, r_35831, add(y12_35825, Value(hr_35834)), at15_35820, p_35819), f4218(a2_35828, l_35830, add(y12_35825, Value(hl_35833)), at15_35820, p_35819), ({ const Value t68335[] = {col_35827, Value(0.86)}; call(G.dim9_3707, undefined, t68335, uint32_t(2)); }), Value(3.0)}; invoke(t68333, NM(1660), SITE(41991), t68334, uint32_t(6)); }); });
if ((o_35821 > 0.0)) {
(void)({ const Value t68336 = L3_35818; ({ const Value t68337[] = {f4218(b_35829, l_35830, add(y02_35824, Value(hl_35833)), at15_35820, p_35819), f4218(a2_35828, l_35830, add(y02_35824, Value(hl_35833)), at15_35820, p_35819), f4218(a2_35828, l_35830, add(y12_35825, Value(hl_35833)), at15_35820, p_35819), f4218(b_35829, l_35830, add(y12_35825, Value(hl_35833)), at15_35820, p_35819), ({ const Value t68338[] = {col_35827, Value(0.72)}; call(G.dim9_3707, undefined, t68338, uint32_t(2)); }), Value(3.0)}; invoke(t68336, NM(1660), SITE(41992), t68337, uint32_t(6)); }); });
} else {
(void)({ const Value t68339 = L3_35818; ({ const Value t68340[] = {f4218(a2_35828, r_35831, add(y02_35824, Value(hr_35834)), at15_35820, p_35819), f4218(b_35829, r_35831, add(y02_35824, Value(hr_35834)), at15_35820, p_35819), f4218(b_35829, r_35831, add(y12_35825, Value(hr_35834)), at15_35820, p_35819), f4218(a2_35828, r_35831, add(y12_35825, Value(hr_35834)), at15_35820, p_35819), ({ const Value t68341[] = {col_35827, Value(0.72)}; call(G.dim9_3707, undefined, t68341, uint32_t(2)); }), Value(3.0)}; invoke(t68339, NM(1660), SITE(41993), t68340, uint32_t(6)); }); });
}
(void)({ const Value t68342 = L3_35818; ({ const Value t68343[] = {f4218(b_35829, r_35831, add(y02_35824, Value(hr_35834)), at15_35820, p_35819), f4218(b_35829, l_35830, add(y02_35824, Value(hl_35833)), at15_35820, p_35819), f4218(b_35829, l_35830, add(y12_35825, Value(hl_35833)), at15_35820, p_35819), f4218(b_35829, r_35831, add(y12_35825, Value(hr_35834)), at15_35820, p_35819), ({ const Value t68344[] = {col_35827, Value(0.8)}; call(G.dim9_3707, undefined, t68344, uint32_t(2)); }), Value(3.0)}; invoke(t68342, NM(1660), SITE(41994), t68343, uint32_t(6)); }); });
return undefined;
}
// function 112894
Value w4382(const Call& c) { (void)c;     Value q2_36830 = c[0]; 
return Value(!truthy(get(q2_36830, NM(1251), SITE(43695))));
}
// function 112960
Value w4388(const Call& c) { (void)c;     Value s2_36870 = c[0]; 
return ({ Value t70353 = get(s2_36870, NM(126), SITE(43702)); add(t70353, get(s2_36870, NM(900), SITE(43703))); });
}
// function 113055
Value w4399(const Call& c) { (void)c;     Value a2_36969 = c[0]; Value b2_36970 = c[1]; 
return Value((num(a2_36969) - num(b2_36970)));
}
// function 113086
Value w4402(const Call& c) { Globals& G = *now_; (void)c;   const Value y_36981 = c.fn->held_()[0]; const Value a2_36979 = c.fn->held_()[1]; const Value b_36980 = c.fn->held_()[2];  Value l_36987 = c[0]; 
return Value(((({ Value t70534 = element(l_36987, 1.0); less(t70534, Value((num(y_36981) - 0.12)), 0); }) && ({ Value t70535 = element(l_36987, 3.0); less(t70535, add(y_36981, Value(0.12)), 1); })) && ({ Value t70537 = ({ const Value t70536[] = {element(l_36987, 0.0), element(l_36987, 2.0), a2_36979, b_36980}; call(G.cross3_3775, undefined, t70536, uint32_t(4)); }); less(t70537, Value((0.8 * (num(b_36980) - num(a2_36979)))), 1); })));
}
// at 113224
Value w4417(const Call& c) { (void)c;   const double y02_37081 = num(c.fn->held_()[0]); const Value X_37033 = c.fn->held_()[1]; const Value ex_37039 = c.fn->held_()[2]; const Value eb_37040 = c.fn->held_()[3]; const Value Z6_37034 = c.fn->held_()[4];  Value x_37082 = c[0]; Value y_37083 = c[1]; Value b_37084 = c[2]; 
Value q3_37085 = f4414(x_37082, b_37084, X_37033, ex_37039, eb_37040, Z6_37034);
return listed({element(q3_37085, 0.0), add(Value(y02_37081), y_37083), element(q3_37085, 1.0)});
}
// p 114672
Value f4523(double q2_37710, double k_37711, double X_37701, Value o_37702, double r_37704, Value y_37703, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { 
return ({ Value t72066 = add(o_37702, Value(((std::cos(q2_37710) * r_37704) * k_37711))); f4529(Value(X_37701), t72066, add(y_37703, Value(((std::sin(q2_37710) * r_37704) * k_37711))), out10_37620, cache2_37625, sc_37618, S03_37622); });
}
// P15 114693
Value f4527(double u_37724, double v_37725, Value F6_37635, double W9_37715, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { Globals& G = *now_; 
return ({ double t72101 = (num(F6_37635) - 0.03); double t72102 = ((G.EL2_3870 - 0.7) + (u_37724 * W9_37715)); f4529(Value(t72101), Value(t72102), Value((f4526(u_37724) + v_37725)), out10_37620, cache2_37625, sc_37618, S03_37622); });
}
// function 114892
Value w4560(const Call& c) { Globals& G = *now_; (void)c;   const Value i_38004 = c.fn->held_()[0]; const double o0_37997 = num(c.fn->held_()[1]); const Value A3_37991 = c.fn->held_()[2]; const Value m3_37993 = c.fn->held_()[3]; const Value e_37996 = c.fn->held_()[4];  const Value t72422 = listOf(c[0]); Value u_38005 = element(t72422, 0.0); Value v_38006 = element(t72422, 1.0); 
return ({ double t72426 = ({ double t72423 = (num(get(G.TOWER3_3668, NM(113), SITE(45130))) - 0.09); (t72423 - (0.02 * num(i_38004))); }); double t72427 = ({ double t72424 = (o0_37997 - num(get(G.TOWER3_3668, NM(457), SITE(45131)))); (t72424 + (num(u_38005) * num(get(G.TOWER3_3668, NM(157), SITE(45132))))); }); f4558(Value(t72426), t72427, ({ Value t72425 = get(G.TOWER3_3668, NM(8), SITE(45133)); add(t72425, Value((num(v_38006) * num(get(G.TOWER3_3668, NM(157), SITE(45134)))))); }), A3_37991, m3_37993, e_37996); });
}
// function 115001
Value w4573(const Call& c) { Globals& G = *now_; (void)c;     Value v_38086 = c[0]; 
return ({ const Value t72605[] = {v_38086, Value(0.12), Value(1.0)}; call(G.clamp4_255, undefined, t72605, uint32_t(3)); });
}
// arches2 115132
Value f4590(Value sc_38177, Value L3_38178, Value at15_38179, Value out10_38180, Value q2_38181, Value V4_38182) { Globals& G = *now_; 
Value w_38183 = get(sc_38177, NM(4), SITE(45377)); double G17_38184 = 9.0; Value H6_38185 = get(G.METRO_402, NM(454), SITE(45378)); Value S03_38186 = get(out10_38180, NM(78), SITE(45379)); Value S110_38187 = add(S03_38186, get(out10_38180, NM(59), SITE(45380))); Value list5_38188 = get(out10_38180, NM(75), SITE(45381)); double i0_38189 = std::ceil(((num(get(q2_38181, NM(125), SITE(45382))) / G17_38184) - 0.5)); double i1_38190 = (std::floor(((num(get(q2_38181, NM(126), SITE(45383))) / G17_38184) - 0.5)) + 1.0); Value F6_38192 = Value(function(w4592, "F6", 1, {}, 2)); Value B13_38193 = Value(function(w4593, "B13", 1, {F6_38192}, 2));

double x02_38195 = Jmax(num(S03_38186), (i0_38189 * G17_38184)); double x12_38196 = Jmin(num(S110_38187), (i1_38190 * G17_38184));
if (((x12_38196 - x02_38195) < 0.5)) {
return undefined;
}
Value P15_38197 = ({ const Value t72726[] = {sc_38177, out10_38180, Value(x02_38195), Value(x12_38196)}; call(G.cuts_3919, undefined, t72726, uint32_t(4)); });
{ double e_38215 = 0.0;
for (; ({ double t72728 = (e_38215 + 1.0); less(Value(t72728), lengthOf(P15_38197, SITE(45384)), 0); }); (e_38215 = (e_38215 + 1.0))) {
{
Value a2_38216 = element(P15_38197, e_38215); Value b_38217 = element(P15_38197, (e_38215 + 1.0));
(void)({ Value t72729 = G.LEDGE_3912; f4594(a2_38216, b_38217, t72729, F6_38192, Value((num(H6_38185) - 0.5)), 0.3, H6_38185, 0.3, L3_38178, at15_38179); });
(void)({ Value t72731 = ({ const Value t72730[] = {G.LEDGE_3912, Value(0.55)}; call(G.sh_3917, undefined, t72730, uint32_t(2)); }); double t72732 = (num(H6_38185) - 0.5); f4594(a2_38216, b_38217, t72731, F6_38192, Value(t72732), (-0.1), Value((num(H6_38185) - 0.5)), 0.3, L3_38178, at15_38179); });
(void)({ Value t72733 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t72734 = add(H6_38185, Value(0.02)); Value t72735 = add(H6_38185, Value(0.02)); f4594(a2_38216, b_38217, t72733, F6_38192, t72734, 0.3, t72735, (-G.WIDE12_3908), L3_38178, at15_38179); });
(void)({ Value t72737 = ({ const Value t72736[] = {G.LEDGE_3912, Value(0.7)}; call(G.sh_3917, undefined, t72736, uint32_t(2)); }); f4594(a2_38216, b_38217, t72737, B13_38193, H6_38185, 0.0, add(H6_38185, Value(1.1)), 0.0, L3_38178, at15_38179); });
(void)({ Value t72739 = ({ const Value t72738[] = {G.BRICK2_3911, Value(0.7)}; call(G.sh_3917, undefined, t72738, uint32_t(2)); }); f4594(a2_38216, b_38217, t72739, B13_38193, Value((num(H6_38185) - 1.4)), 0.0, H6_38185, 0.0, L3_38178, at15_38179); });
}
} }
{ double i_38218 = (std::floor((x02_38195 / G17_38184)) - 1.0);
for (; ((i_38218 * G17_38184) < x12_38196); (i_38218 = (i_38218 + 1.0))) {
{
double s2_38219 = f4591(i_38218, i0_38189, i1_38190, list5_38188, G17_38184); double was_38220 = f4591((i_38218 - 1.0), i0_38189, i1_38190, list5_38188, G17_38184); double X_38221 = (i_38218 * G17_38184);
if ((((less(Value(X_38221), S03_38186, 3) && less(Value(X_38221), S110_38187, 0)) && !(s2_38219 == was_38220)) && ((s2_38219 == 2.0) || (was_38220 == 2.0)))) {
{
Value p_38226 = ({ const Value t72741 = sc_38177; ({ const Value t72742[] = {Value(X_38221), out10_38180}; invoke(t72741, NM(193), SITE(45385), t72742, uint32_t(2)); }); });
(void)({ const Value t72743 = L3_38178; ({ const Value t72744[] = {({ const Value t72745[] = {p_38226, Value(f4592(p_38226)), Value((num(get(p_38226, NM(220), SITE(45386))) - 1.5))}; call(at15_38179, undefined, t72745, uint32_t(3)); }), ({ const Value t72746[] = {p_38226, Value(f4593(p_38226, F6_38192)), Value((num(get(p_38226, NM(220), SITE(45387))) - 1.5))}; call(at15_38179, undefined, t72746, uint32_t(3)); }), ({ const Value t72747[] = {p_38226, Value(f4593(p_38226, F6_38192)), add(get(p_38226, NM(220), SITE(45388)), H6_38185)}; call(at15_38179, undefined, t72747, uint32_t(3)); }), ({ const Value t72748[] = {p_38226, Value(f4592(p_38226)), add(get(p_38226, NM(220), SITE(45389)), H6_38185)}; call(at15_38179, undefined, t72748, uint32_t(3)); }), ({ const Value t72749[] = {G.BRICK2_3911, Value(0.78)}; call(G.sh_3917, undefined, t72749, uint32_t(2)); }), Value(3.0)}; invoke(t72743, NM(1660), SITE(45390), t72744, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t72751 = (((less(Value(X_38221), S03_38186, 3) && less(Value(X_38221), S110_38187, 0)) && (s2_38219 == 1.0)) && (was_38220 == 1.0)); !t72751 ? Value(t72751) : ({ const Value t72750[] = {list5_38188, Value(i_38218)}; call(G.pierAt_3312, undefined, t72750, uint32_t(2)); }); }))) {
{
Value p_38227 = ({ const Value t72752 = sc_38177; ({ const Value t72753[] = {Value(X_38221), out10_38180}; invoke(t72752, NM(193), SITE(45391), t72753, uint32_t(2)); }); });
for (Walk t72754(listed({Value((f4592(p_38227) - 0.5)), Value((f4593(p_38227, F6_38192) + 0.5))})); t72754.next();) { Value o_38228 = t72754.now();
(void)({ const Value t72755 = sc_38177; ({ const Value t72756[] = {L3_38178, p_38227, at15_38179, o_38228, Value(1.0), Value((num(H6_38185) - 1.4)), Value(1.0), G.CEMENT2_3914}; invoke(t72755, NM(926), SITE(45392), t72756, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_38221), S03_38186, 3) && less(Value(X_38221), S110_38187, 0)) && (!truthy(s2_38219) || !truthy(was_38220))) && !(s2_38219 == was_38220))) {
{
Value p_38229 = ({ const Value t72757 = sc_38177; ({ const Value t72758[] = {Value(X_38221), out10_38180}; invoke(t72757, NM(193), SITE(45393), t72758, uint32_t(2)); }); });
(void)({ const Value t72759 = L3_38178; ({ const Value t72760[] = {({ const Value t72761[] = {p_38229, Value((f4592(p_38229) + 0.3)), Value((num(add(get(p_38229, NM(220), SITE(45394)), H6_38185)) - 1.4))}; call(at15_38179, undefined, t72761, uint32_t(3)); }), ({ const Value t72762[] = {p_38229, Value(f4593(p_38229, F6_38192)), Value((num(add(get(p_38229, NM(220), SITE(45395)), H6_38185)) - 1.4))}; call(at15_38179, undefined, t72762, uint32_t(3)); }), ({ const Value t72763[] = {p_38229, Value(f4593(p_38229, F6_38192)), add(add(get(p_38229, NM(220), SITE(45396)), H6_38185), Value(1.1))}; call(at15_38179, undefined, t72763, uint32_t(3)); }), ({ const Value t72764[] = {p_38229, Value((f4592(p_38229) + 0.3)), add(add(get(p_38229, NM(220), SITE(45397)), H6_38185), Value(1.1))}; call(at15_38179, undefined, t72764, uint32_t(3)); }), ({ const Value t72765[] = {G.LEDGE_3912, Value(0.8)}; call(G.sh_3917, undefined, t72765, uint32_t(2)); }), Value(3.0)}; invoke(t72759, NM(1660), SITE(45398), t72760, uint32_t(6)); }); });
}
}
double u0_38222 = Jmax(x02_38195, X_38221); double u1_38223 = Jmin(x12_38196, (X_38221 + G17_38184));
if (((u1_38223 - u0_38222) < 0.05)) {
continue;
}
Value a2_38224 = ({ const Value t72766 = sc_38177; ({ const Value t72767[] = {Value(u0_38222), out10_38180}; invoke(t72766, NM(193), SITE(45399), t72767, uint32_t(2)); }); }); Value b_38225 = ({ const Value t72768 = sc_38177; ({ const Value t72769[] = {Value(u1_38223), out10_38180}; invoke(t72768, NM(193), SITE(45400), t72769, uint32_t(2)); }); });
if ((s2_38219 == 1.0)) {
{
(void)({ Value t72771 = ({ const Value t72770[] = {G.GIRDER_3913, Value(0.5)}; call(G.sh_3917, undefined, t72770, uint32_t(2)); }); double t72772 = (num(H6_38185) - 1.4); double t72773 = (num(H6_38185) - 1.4); f4594(a2_38224, b_38225, t72771, F6_38192, Value(t72772), 0.0, Value(t72773), (-G.WIDE12_3908), L3_38178, at15_38179); });
}
} else {
if ((s2_38219 == 2.0)) {
(void)({ Value t72775 = ({ const Value t72774[] = {G.BRICK2_3911, Value(0.7)}; call(G.sh_3917, undefined, t72774, uint32_t(2)); }); f4594(a2_38224, b_38225, t72775, B13_38193, Value((-1.5)), 0.0, Value((num(H6_38185) - 1.4)), 0.0, L3_38178, at15_38179); });
}
}
}
} }
double T5_38198 = 36.0;
{ double X_38231 = (std::ceil(((num(S03_38186) - 0.000001) / T5_38198)) * T5_38198);
for (; less(Value(X_38231), S110_38187, 0); (void)(X_38231 = (X_38231 + T5_38198))) {
{
if (!f4595(X_38231, i0_38189, G17_38184, i1_38190)) {
continue;
}
Value p_38232 = ({ const Value t72777 = sc_38177; ({ const Value t72778[] = {Value(X_38231), out10_38180}; invoke(t72777, NM(193), SITE(45401), t72778, uint32_t(2)); }); }); Value y_38233 = H6_38185;
(void)({ const Value t72779 = sc_38177; ({ const Value t72780[] = {L3_38178, p_38232, at15_38179, Value((f4592(p_38232) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3916, y_38233}; invoke(t72779, NM(926), SITE(45402), t72780, uint32_t(9)); }); });
(void)({ const Value t72781 = sc_38177; ({ const Value t72782[] = {L3_38178, p_38232, at15_38179, Value((f4593(p_38232, F6_38192) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3916, y_38233}; invoke(t72781, NM(926), SITE(45403), t72782, uint32_t(9)); }); });
(void)({ const Value t72783 = sc_38177; ({ const Value t72784[] = {L3_38178, p_38232, at15_38179, Value(({ double t72785 = f4592(p_38232); (t72785 - (G.WIDE12_3908 / 2.0)); })), Value((G.WIDE12_3908 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3916, add(y_38233, Value(6.7))}; invoke(t72783, NM(926), SITE(45404), t72784, uint32_t(9)); }); });
if (f4595((X_38231 + T5_38198), i0_38189, G17_38184, i1_38190)) {
{
Value n3_38234 = ({ const Value t72786 = sc_38177; ({ const Value t72787[] = {Value((X_38231 + T5_38198)), out10_38180}; invoke(t72786, NM(193), SITE(45405), t72787, uint32_t(2)); }); });
for (Walk t72788(G.TRACK3_3909); t72788.next();) { Value k_38235 = t72788.now();
for (Walk t72789(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t72789.next();) { const Value t72790 = listOf(t72789.now()); Value h5_38236 = element(t72790, 0.0); Value sag_38237 = element(t72790, 1.0);
(void)({ Value t72793 = ({ const Value t72791[] = {sc_38177, out10_38180, Value(X_38231), Value((f4592(p_38232) - num(k_38235))), add(add(get(p_38232, NM(220), SITE(45406)), y_38233), h5_38236)}; call(G.place5_3906, undefined, t72791, uint32_t(5)); }); f4583(V4_38182, t72793, ({ const Value t72792[] = {sc_38177, out10_38180, Value((X_38231 + T5_38198)), Value((f4592(n3_38234) - num(k_38235))), add(add(get(n3_38234, NM(220), SITE(45407)), y_38233), h5_38236)}; call(G.place5_3906, undefined, t72792, uint32_t(5)); }), sag_38237, 4.0); });
}
}
}
}
}
} }
{ double X_38238 = (std::ceil((num(S03_38186) / 50.0)) * 50.0);
for (; less(Value(X_38238), S110_38187, 0); (void)(X_38238 = (X_38238 + 50.0))) {
if ((({ double t72795 = (X_38238 + 50.0); less(Value(t72795), get(q2_38181, NM(125), SITE(45408)), 1); }) && ({ double t72796 = X_38238; less(Value(t72796), get(q2_38181, NM(126), SITE(45409)), 0); }))) {
(void)({ const Value t72797 = get(out10_38180, NM(466), SITE(45410)); ({ const Value t72798[] = {made(SHAPE(661), {TX(2054), Value(X_38238), Value(X_38238), Value((-1.0)), Value(1.0), made(SHAPE(387), {Value(47.0), Value(function(w4596, "draw", 1, {}, 2))})})}; invoke(t72797, NM(2), SITE(45411), t72798, uint32_t(1)); }); });
}
} }
Value h4_38200 = Value(array()); Value lat2_38201 = Value(array());
{ Value X_38240 = S03_38186;
for (; ({ Value t72801 = X_38240; less(t72801, add(S110_38187, Value(0.1)), 2); }); (void)(X_38240 = ({ Value t72799 = X_38240; add(t72799, Value(G.PACE3_3910)); }))) {
{
Value p_38241 = ({ const Value t72802 = sc_38177; ({ const Value t72803[] = {X_38240, out10_38180}; invoke(t72802, NM(193), SITE(45412), t72803, uint32_t(2)); }); });
(void)({ const Value t72804 = h4_38200; ({ const Value t72805[] = {add(add(get(p_38241, NM(220), SITE(45413)), H6_38185), Value(0.3))}; invoke(t72804, NM(2), SITE(45414), t72805, uint32_t(1)); }); });
(void)({ const Value t72806 = lat2_38201; ({ const Value t72807[] = {Value(f4592(p_38241))}; invoke(t72806, NM(2), SITE(45415), t72807, uint32_t(1)); }); });
}
} }
(void)({ const Value t72808 = get(out10_38180, NM(466), SITE(45416)); ({ const Value t72809[] = {made(SHAPE(662), {TX(2290), S03_38186, Value(true), Value(true), made(SHAPE(663), {Value(true), Value(true), add(TX(1494), get(q2_38181, NM(125), SITE(45417))), get(q2_38181, NM(125), SITE(45418)), get(q2_38181, NM(126), SITE(45419)), Value((i0_38189 * G17_38184)), Value((i1_38190 * G17_38184)), G.TRACK3_3909, h4_38200, lat2_38201})})}; invoke(t72808, NM(2), SITE(45420), t72809, uint32_t(1)); }); });
return undefined;
}
// function 115217
Value w4606(const Call& c) { (void)c;   const Value near13_38266 = c.fn->held_()[0]; const Value hh_38265 = c.fn->held_()[1]; const double H6_38249 = num(c.fn->held_()[2]); const Value a0_38261 = c.fn->held_()[3]; const Value b0_38262 = c.fn->held_()[4];  Value p_38286 = c[0]; 
return Value((f4600(p_38286, hh_38265, H6_38249, a0_38261, b0_38262) - 0.3));
}
// ok2 115237
Value f4609(double X_38308, Value q2_38299, Value out10_38298) { Globals& G = *now_; 
return ({ const bool t72921 = (less(Value(X_38308), get(q2_38299, NM(125), SITE(45487)), 1) && less(Value(X_38308), get(q2_38299, NM(126), SITE(45488)), 0)); !t72921 ? Value(t72921) : ({ const Value t72920[] = {get(out10_38298, NM(75), SITE(45489)), Value(X_38308), Value(14.0)}; call(G.clear_376, undefined, t72920, uint32_t(3)); }); });
}
// Y 115330
Value f4624(double i2_38410, double j_38411, Value l_38366, Value N8_38400) { 
return ({ Value t73035 = get(element(l_38366, i2_38410), NM(208), SITE(45560)); add(t73035, Value(({ double t73034 = (({ Value t73033 = get(element(l_38366, i2_38410), NM(202), SITE(45561)); (num(t73033) - num(get(element(l_38366, i2_38410), NM(208), SITE(45562)))); }) * j_38411); (t73034 / (num(N8_38400) - 1.0)); }))); });
}
// W9 115330
Value f4625(double i2_38412, double j_38413, double s0_38354, Value l_38366, Value P15_38349, Value N8_38400) { 
return listed({Value((f4623(i2_38412, s0_38354, l_38366, P15_38349) * 0.9)), Value((num(f4624(i2_38412, j_38413, l_38366, N8_38400)) * 1.5))});
}
// X 118741
double f4739(Value v_39048, double x_39040, double tw_38983, double kE_38985) { 
return ((x_39040 + (tw_38983 / 2.0)) + (num(v_39048) * kE_38985));
}
// quad2 119210
Value f4838(Value q2_39558, Value f3_39559, double k_39560, double md_39561, Value n4_39562, Value put7_39019, Value V4_39018, Value len2_38979) { 
for (Walk t75073(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75073.next();) { Value i_39563 = t75073.now();
(void)({ Value t75075 = element(q2_39558, i_39563); f4764(t75075, ({ const Value t75074[] = {element(q2_39558, i_39563)}; call(f3_39559, undefined, t75074, uint32_t(1)); }), Value(k_39560), Value(md_39561), n4_39562, V4_39018, len2_38979); });
}
return undefined;
}
// lamps3 119479
Value f4884(Value l_39918, double dir_39919, Value V4_39018, Value len2_38979, Value E2_38967) { 
return ({ const Value t75207 = l_39918; ({ const Value t75208[] = {Value(function(w4885, "", 1, {Value(dir_39919), V4_39018, len2_38979, E2_38967}, 2))}; invoke(t75207, NM(16), SITE(46711), t75208, uint32_t(1)); }); });
}
// stern 122101
Value f4944(Value P15_40168, double top3_40169, Value o_40170) { Globals& G = *now_; if (missing(o_40170)) o_40170 = Value(object()); 
Value w_40171 = ({ const Value t75974 = get(o_40170, NM(4), SITE(47066)); !t75974.none() ? t75974 : Value(118.0); }); Value y_40172 = ({ const Value t75975 = get(o_40170, NM(8), SITE(47067)); !t75975.none() ? t75975 : Value((top3_40169 - 20.0)); }); Value t_40173 = ({ const Value t75976 = get(o_40170, NM(119), SITE(47068)); truthy(t75976) ? t75976 : TX(2611); });
(void)({ const Value t75977 = P15_40168; ({ const Value t75978[] = {({ const Value t75979[] = {Value((num(w_40171) - 54.0)), Value(20.0), Value((num(w_40171) - 4.0)), Value((top3_40169 - 6.0)), Value(1.0)}; call(G.bx2_4003, undefined, t75979, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75977, NM(126), SITE(47069), t75978, uint32_t(2)); }); });
(void)({ const Value t75980 = P15_40168; ({ const Value t75981[] = {({ const Value t75982[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_40169)}; call(G.bx2_4003, undefined, t75982, uint32_t(4)); }), TX(2594)}; invoke(t75980, NM(126), SITE(47070), t75981, uint32_t(2)); }); });
(void)({ const Value t75983[] = {P15_40168, Value((top3_40169 - 12.0)), w_40171}; call(G.deck3_4087, undefined, t75983, uint32_t(3)); });
(void)({ const Value t75984 = P15_40168; ({ const Value t75985[] = {({ const Value t75986[] = {Value((num(w_40171) - 44.0)), Value((num(y_40172) - 14.0)), w_40171, add(y_40172, Value(2.0)), Value(2.0)}; call(G.bx2_4003, undefined, t75986, uint32_t(5)); }), TX(2594)}; invoke(t75984, NM(126), SITE(47071), t75985, uint32_t(2)); }); });
(void)({ const Value t75987[] = {P15_40168, listed({listed({Value((num(w_40171) - 42.0)), Value((num(y_40172) - 12.0))}), listed({Value((num(w_40171) - 2.0)), Value((num(y_40172) - 12.0))}), listed({Value((num(w_40171) - 2.0)), y_40172}), listed({Value((num(w_40171) - 42.0)), y_40172})}), TX(2617), Value(false), Value(1.0), TX(2594)}; call(G.lam_7176, undefined, t75987, uint32_t(6)); });
if (!equal(get(o_40170, NM(617), SITE(47072)), Value(0.0))) {
{
Value d_40174 = ({ const Value t75988[] = {Value(((-num(w_40171)) + 8.0)), Value(42.0), Value((num(w_40171) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx2_4003, undefined, t75988, uint32_t(5)); });
(void)({ const Value t75989 = P15_40168; ({ const Value t75990[] = {d_40174, TX(2616)}; invoke(t75989, NM(201), SITE(47073), t75990, uint32_t(2)); }); });
(void)({ const Value t75991 = P15_40168; ({ const Value t75992[] = {d_40174, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75991, NM(265), SITE(47074), t75992, uint32_t(4)); }); });
}
}
(void)({ const Value t75993[] = {P15_40168, Value((num(y_40172) - 6.0)), t_40173, ({ const Value t75994 = get(o_40170, NM(1882), SITE(47075)); !t75994.none() ? t75994 : Value(((-num(w_40171)) * 0.28)); }), get(o_40170, NM(317), SITE(47076))}; call(G.plate5_7180, undefined, t75993, uint32_t(5)); });
return undefined;
}
// of 137443
Value w4981(const Call& c) { (void)c;   const Value span7_40401 = c.fn->held_()[0];  Value i_40402 = c[0]; 
Value n3_40403 = ({ const Value t76592[] = {i_40402}; call(span7_40401, undefined, t76592, uint32_t(1)); });
return (less(n3_40403, Value(1.0), 1) ? glue({TX(2682), n3_40403}) : TX(2));
}
// function 137456
Value w4987(const Call& c) { Globals& G = *now_; (void)c;     Value e_40413 = c[0]; 
return Value(!truthy(({ const Value t76604 = G.SPECIAL_4380; ({ const Value t76605[] = {element(e_40413, 1.0)}; invoke(t76604, NM(58), SITE(47369), t76605, uint32_t(1)); }); })));
}
// function 137785
Value w5000(const Call& c) { (void)c;     Value d_40468 = c[0]; 
return listed({add(get(d_40468, NM(78), SITE(47417)), Value(40.0)), Value((num(get(d_40468, NM(76), SITE(47418))) - 40.0))});
}
// h4 144322
double f5064(double n3_41122, double seed2_41110) { 
double q2_41123 = (std::sin(((seed2_41110 * 12.9) + (n3_41122 * 78.2))) * 43758.5);
return (q2_41123 - std::floor(q2_41123));
}
// P15 146994
Value f5079(Value X_41217, Value Y_41218, Value cx_41206, Value k_41205, Value cy_41207) { 
return listed({add(cx_41206, Value((num(X_41217) * num(k_41205)))), Value((num(cy_41207) - (num(Y_41218) * num(k_41205))))});
}
// function 148818
Value w5129(const Call& c) { (void)c;   const Value finish2_41462 = c.fn->held_()[0];  Value p2_41469 = c[0]; 
return Value(less(p2_41469, finish2_41462, 3));
}
// function 158403
Value w5177(const Call& c) { (void)c;   const Value c2_41777 = c.fn->held_()[0];  Value g_41778 = c[0]; 
return Value(({ Value t79226 = get(g_41778, NM(970), SITE(49241)); !equal(t79226, get(c2_41777, NM(50), SITE(49242))); }));
}
// function 160257
Value w5358(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42342 = c.fn->held_()[0];  Value i2_42351 = c[0]; 
return Value((((equal(get(element(G.CARS4_5039, i2_42351), NM(57), SITE(50631)), TX(2609)) && less(get(element(G.CARS4_5039, i2_42351), NM(2092), SITE(50632)), Value(15000.0), 1)) && ({ Value t80741 = get(element(G.CARS4_5039, i2_42351), NM(2024), SITE(50633)); less(t80741, add(({ const Value t80740[] = {s2_42342}; call(G.tier_5198, undefined, t80740, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t80742 = get(s2_42342, NM(1427), SITE(50634)); ({ const Value t80743[] = {Value(function(w5359, "", 1, {i2_42351}, 2))}; invoke(t80742, NM(56), SITE(50635), t80743, uint32_t(1)); }); }))));
}
// mk 160577
Value f5411(Value by3_42512, Value g_42513, double base10_42514, Value s2_42504, double k_42505) { Globals& G = *now_; 
Value o_42515 = ({ const Value t81309 = G.GOALS_5203; const Value t81310 = element(t81309, g_42513); ({ const Value t81311[] = {s2_42504}; call(t81310, t81309, t81311, uint32_t(1)); }); });
return ({ Obj* t81312 = object(6); t81312->put(NM(1540), by3_42512); copyInto(t81312, o_42515); t81312->put(NM(979), Value(0.0)); t81312->put(NM(901), ({ const Value t81313[] = {Value((base10_42514 * k_42505))}; call(G.round52_5029, undefined, t81313, uint32_t(1)); })); t81312->put(NM(679), ({ const Value t81314[] = {Value(((base10_42514 * k_42505) * 0.2))}; call(G.round52_5029, undefined, t81314, uint32_t(1)); })); t81312->put(NM(907), Value(({ double t81316 = G.LAST_RACE_5085; Jmin(t81316, num(({ Value t81315 = get(s2_42504, NM(1978), SITE(51148)); add(t81315, Value((equal(g_42513, TX(3254)) ? 9.0 : 8.0))); }))); }))); Value{t81312}; });
}
// function 163699
Value w5613(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43259 = c[0]; 
return ({ const Value t84064[] = {p2_43259, ({ const Value t84065 = get(s2_43202, NM(112), SITE(53745)); truthy(t84065) ? t84065 : TX(3917); })}; call(G.box4_1790, undefined, t84064, uint32_t(2)); });
}
// function 165008
Value w5727(const Call& c) { (void)c;     Value p2_43661 = c[0]; 
(void)({ const Value t84893 = p2_43661; ({ const Value t84894[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4069)}; invoke(t84893, NM(157), SITE(54261), t84894, uint32_t(5)); }); });
(void)({ const Value t84895 = p2_43661; ({ const Value t84896[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4070)}; invoke(t84895, NM(157), SITE(54262), t84896, uint32_t(5)); }); });
return undefined;
}
// function 165486
Value w5768(const Call& c) { (void)c;     Value p2_43776 = c[0]; 
return ({ const Value t85225 = p2_43776; ({ const Value t85226[] = {Value(0.19), Value(0.79), Value(function(w5769, "", 1, {}, 2))}; invoke(t85225, NM(457), SITE(54435), t85226, uint32_t(3)); }); });
}
// function 165948
Value w5810(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0]; const Value D10_43887 = c.fn->held_()[1];  Value p2_43951 = c[0]; 
(void)({ const Value t85682 = p2_43951; ({ const Value t85683[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4201)}; invoke(t85682, NM(157), SITE(54688), t85683, uint32_t(5)); }); });
for (Walk t85684(listed({Value(0.5), Value(2.2)})); t85684.next();) { Value a2_43952 = t85684.now();
(void)({ const Value t85685 = p2_43951; ({ const Value t85686[] = {a2_43952, Value(2.7), Value(0.07), TX(4062)}; invoke(t85685, NM(142), SITE(54689), t85686, uint32_t(4)); }); });
}
(void)({ const Value t85687 = p2_43951; ({ const Value t85688[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t85689[] = {get(D10_43887, NM(899), SITE(54690))}; call(dim15_43889, undefined, t85689, uint32_t(1)); })}; invoke(t85687, NM(157), SITE(54691), t85688, uint32_t(5)); }); });
{ double a2_43953 = 0.0;
for (; (a2_43953 < 2.7); (void)(a2_43953 = (a2_43953 + 0.27))) {
(void)({ const Value t85691 = p2_43951; ({ const Value t85692[] = {listed({listed({Value(a2_43953), Value(0.0)}), listed({Value(a2_43953), Value(2.66)})}), TX(3849), Value(0.012)}; invoke(t85691, NM(203), SITE(54692), t85692, uint32_t(3)); }); });
} }
for (Walk t85693(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t85693.next();) { const Value t85694 = listOf(t85693.now()); Value a2_43954 = element(t85694, 0.0); Value b_43955 = element(t85694, 1.0); Value c2_43956 = element(t85694, 2.0); Value e_43957 = element(t85694, 3.0);
(void)({ const Value t85695 = p2_43951; ({ const Value t85696[] = {listed({listed({a2_43954, b_43955}), listed({c2_43956, e_43957})}), ({ const Value t85697[] = {get(D10_43887, NM(1097), SITE(54693))}; call(dim15_43889, undefined, t85697, uint32_t(1)); }), Value(0.1)}; invoke(t85695, NM(203), SITE(54694), t85696, uint32_t(3)); }); });
}
for (Walk t85698(listed({Value(0.06), Value(1.33), Value(2.6)})); t85698.next();) { Value y_43958 = t85698.now();
(void)({ const Value t85699 = p2_43951; ({ const Value t85700[] = {listed({listed({Value(0.04), y_43958}), listed({Value(2.66), y_43958})}), ({ const Value t85701[] = {get(D10_43887, NM(1097), SITE(54695))}; call(dim15_43889, undefined, t85701, uint32_t(1)); }), Value(0.1)}; invoke(t85699, NM(203), SITE(54696), t85700, uint32_t(3)); }); });
}
return undefined;
}
// function 166694
Value w5853(const Call& c) { (void)c;   const Value H6_44048 = c.fn->held_()[0]; Box* n3_44098 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_44099 = c[0]; 
return ({ const Value t86288 = p2_44099; ({ const Value t86289[] = {Value(0.065), Value(0.0), Value(function(w5854, "", 1, {H6_44048, Value(reinterpret_cast<uint64_t>(n3_44098), 0)}, 2))}; invoke(t86288, NM(457), SITE(54983), t86289, uint32_t(3)); }); });
}
// function 167053
Value w5895(const Call& c) { (void)c;   const Value p2_44176 = c.fn->held_()[0];  const Value t86557 = listOf(c[0]); Value a2_44177 = element(t86557, 0.0); Value b_44178 = element(t86557, 1.0); Value h4_44179 = element(t86557, 2.0); 
(void)({ const Value t86558 = p2_44176; ({ const Value t86559[] = {Value((num(b_44178) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_44177, Value(0.0)}; invoke(t86558, NM(157), SITE(55140), t86559, uint32_t(6)); }); });
(void)({ const Value t86560 = p2_44176; ({ const Value t86561[] = {b_44178, Value(0.15), Value(0.022), TX(4350), Value(0.0)}; invoke(t86560, NM(142), SITE(55141), t86561, uint32_t(5)); }); });
(void)({ const Value t86562 = p2_44176; ({ const Value t86563[] = {Value((num(b_44178) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_44179, Value(0.0)}; invoke(t86562, NM(157), SITE(55142), t86563, uint32_t(6)); }); });
return undefined;
}
// at 167889
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44313 = c.fn->held_()[0]; const Value y_44314 = c.fn->held_()[1]; const Value X_44312 = c.fn->held_()[2];  Value t_44316 = c[0]; 
Value u_44317 = ({ const Value t86995[] = {t_44316, Value(3.0), Value(4.2)}; call(G.S19_5512, undefined, t86995, uint32_t(3)); }); Value M7_44318 = listed({({ const Value t86996 = r_44313; ({ const Value t86997[] = {t_44316}; invoke(t86996, NM(54), SITE(55328), t86997, uint32_t(1)); }); }), ({ const Value t86998 = y_44314; ({ const Value t86999[] = {t_44316}; invoke(t86998, NM(54), SITE(55329), t86999, uint32_t(1)); }); })});
if (truthy(({ const Value t87000[] = {t_44316, Value(3.0), Value(4.2)}; call(G.on6_5513, undefined, t87000, uint32_t(3)); }))) {
(void)({ Value t87003 = element(M7_44318, 0.0); Value t87004 = ({ const Value t87001[] = {add(X_44312, Value(0.55)), add(X_44312, Value(0.82)), u_44317}; call(G.mix25_5507, undefined, t87001, uint32_t(3)); }); Value t87005 = ({ const Value t87002[] = {Value(0.95), Value(0.92), u_44317}; call(G.mix25_5507, undefined, t87002, uint32_t(3)); }); f5675(t87003, t87004, t87005, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t87006[] = {t_44316, Value(4.2), Value(12.2)}; call(G.on6_5513, undefined, t87006, uint32_t(3)); }))) {
(void)({ Value t87007 = element(M7_44318, 0.0); Value t87008 = add(X_44312, Value(0.84)); f5675(t87007, t87008, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44316, Value(12.3), 1)) {
(void)({ const Value t87009 = TX(1092); set(element(M7_44318, 1.0), NM(143), t87009, SITE(55330)); t87009; });
}
return made(SHAPE(930), {Value(1.0), M7_44318, listed({Value(function(w5946, "", 1, {X_44312}, 2))}), listed({Value(function(w5948, "", 1, {t_44316, X_44312, u_44317}, 2))})});
}
// seizes 168030
Value f5965(Value c2_44373, Value d_44374) { 
const Value t87129 = c2_44373; needObject(t87129); Value P15_44375 = get(t87129, NM(677), SITE(55429)); Value G17_44376 = get(t87129, NM(451), SITE(55430)); Value X_44377 = add(get(G17_44376, NM(575), SITE(55431)), Value(0.42)); double dead2_44378 = 5.4; double x02_44379 = (num(get(G17_44376, NM(1993), SITE(55432))) - 0.52); double len2_44380 = 14.0; double mid5_44381 = (num(add(add(get(G17_44376, NM(577), SITE(55433)), X_44377), Value(1.05))) / 2.0);
return made(SHAPE(938), {Value(len2_44380), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_44378), Value(function(w5966, "view", 1, {Value(x02_44379), Value(mid5_44381)}, 2)), listed({listed({Value(1.5), TX(2878), TX(4475)}), listed({Value(11.2), TX(2878), TX(4476)})}), listed({listed({Value(dead2_44378), TX(1507), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4477), Value(0.0), Value(0.5), Value(len2_44380)})}), Value(function(w5967, "at", 1, {Value(dead2_44378), X_44377, G17_44376, d_44374, Value(x02_44379)}, 0))});
}
Value w5965(const Call& c) { (void)c;  return Value(f5965(c[0], c[1])); }
// view 168048
Value w5971(const Call& c) { (void)c;   const double mid5_44404 = num(c.fn->held_()[0]); const Value f3_44403 = c.fn->held_()[1];  Value t_44405 = c[0]; 
return ((less(t_44405, Value(4.3), 0) || less(t_44405, Value(8.2), 1)) ? listed({Value(mid5_44404), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_44403, NM(7), SITE(55441))) - 0.2)), Value(0.62), Value(3.0)}));
}
// at 168151
Value w6008(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44514 = num(c.fn->held_()[0]); const double t1_44515 = num(c.fn->held_()[1]); const Value X_44513 = c.fn->held_()[2]; const Value d_44510 = c.fn->held_()[3]; const Value G17_44512 = c.fn->held_()[4]; const double x02_44517 = num(c.fn->held_()[5]);  Value t_44520 = c[0]; 
bool run9_44521 = less(t_44520, Value(0.6), 1); Value u_44522 = ({ const Value t87297[] = {Value(((num(t_44520) - t0_44514) / (t1_44515 - t0_44514)))}; call(G.clamp40_5508, undefined, t87297, uint32_t(1)); }); double f3_44523 = (num(u_44522) * num(u_44522)); double sag_44524 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t87298[] = {Value((((num(t_44520) - t0_44514) + 0.5) / 0.4))}; call(G.clamp40_5508, undefined, t87298, uint32_t(1)); }))), 3.0)))); double up6_44525 = ({ Value t87303 = ({ const Value t87299[] = {Value(sag_44524), Value(G.UP_5536), ({ const Value t87300[] = {t_44520, Value(t0_44514), Value((t0_44514 + 0.5))}; call(G.S19_5512, undefined, t87300, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87299, uint32_t(3)); }); (num(t87303) - ({ double t87302 = ({ double t87301 = (0.012 * std::sin(((num(t_44520) - t0_44514) * 9.0))); (t87301 * std::exp(((-Jmax(0.0, (num(t_44520) - t0_44514))) * 1.8))); }); (t87302 * (less(t_44520, Value(t0_44514), 1) ? 1.0 : 0.0)); })); }); double j_44526 = (run9_44521 ? (0.013 * std::sin((num(t_44520) * 31.0))) : 0.0); Value y_44527 = ({ Value t87304 = listed({listed({Value(0.0), X_44513, TX(856)}), listed({Value((t0_44514 + 0.2)), X_44513, TX(1031)}), listed({Value(9.0), X_44513, TX(70)}), listed({Value(10.4), X_44513, TX(1092)})}); f5674(t_44520, TX(2963), t87304, made(SHAPE(210), {Value((-1.0))})); }); Value z_44528 = ({ Value t87305 = listed({listed({Value(0.0), add(X_44513, Value(0.85)), TX(1045)}), listed({Value((t0_44514 + 0.4)), add(X_44513, Value(0.85)), TX(776)}), listed({Value(9.0), add(X_44513, Value(0.85)), TX(856)})}); f5674(t_44520, TX(2859), t87305, made(SHAPE(210), {Value((-1.0))})); });
return made(SHAPE(955), {made(SHAPE(956), {Value(run9_44521), Value(up6_44525), Value((less(t_44520, Value(t0_44514), 0) ? j_44526 : 0.0))}), listed({z_44528, y_44527}), (less(t_44520, Value(t0_44514), 0) ? listed({({ const Value t87306[] = {d_44510, G17_44512, Value(sag_44524), Value(0.0), Value(j_44526), made(SHAPE(957), {Value(run9_44521), t_44520, Value(less(t_44520, Value((t0_44514 - 0.5)), 1))})}; call(G.ghost_5537, undefined, t87306, uint32_t(6)); })}) : listed({({ const Value t87307[] = {d_44510, G17_44512, Value(up6_44525), Value(0.0), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5537, undefined, t87307, uint32_t(6)); })})), (less(t_44520, Value(t0_44514), 0) ? Value(array()) : listed({Value(function(w6009, "", 1, {u_44522, G17_44512, Value(x02_44517), Value(f3_44523), Value(run9_44521), t_44520, Value(j_44526)}, 2))})), made(SHAPE(958), {Value(Jmin(num(t_44520), 5.0)), ({ const Value t87308[] = {t_44520, Value(6.0), Value(8.0)}; call(G.S19_5512, undefined, t87308, uint32_t(3)); })}), Value(function(w6011, "fx", 2, {Value(run9_44521), G17_44512, d_44510, t_44520, Value(t1_44515), Value(x02_44517)}, 2))});
}
// fx 168174
Value w6019(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44547 = c.fn->held_()[0]; const double t0_44539 = num(c.fn->held_()[1]); const double x02_44540 = num(c.fn->held_()[2]); const Value G17_44537 = c.fn->held_()[3];  Value x__44554 = c[0]; Value V4_44555 = c[1]; 
if (truthy(({ const Value t87349[] = {t_44547, Value((t0_44539 + 0.28)), Value((t0_44539 + 1.6))}; call(G.on6_5513, undefined, t87349, uint32_t(3)); }))) {
(void)({ const Value t87350[] = {x__44554, ({ const Value t87351 = V4_44555; ({ const Value t87352[] = {add(f6014(t_44547, x02_44540, G17_44537, t0_44539), Value(0.4))}; invoke(t87351, NM(113), SITE(55593), t87352, uint32_t(1)); }); }), Value(({ Value t87353 = get(V4_44555, NM(8), SITE(55594)); (num(t87353) - (0.04 * num(get(V4_44555, NM(163), SITE(55595))))); })), get(V4_44555, NM(163), SITE(55596)), t_44547, Value(16.0), Value(0.9)}; call(G.sparks2_5332, undefined, t87350, uint32_t(7)); });
}
return undefined;
}
// fx 168238
Value w6045(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44606 = c.fn->held_()[0]; const double hit2_44600 = num(c.fn->held_()[1]); const Value X_44599 = c.fn->held_()[2];  Value x__44623 = c[0]; Value V4_44624 = c[1]; 
if (less(t_44606, Value((hit2_44600 + 1.4)), 0)) {
{ double n3_44625 = 0.0;
for (; (n3_44625 < 12.0); (n3_44625 = (n3_44625 + 1.0))) {
{
double q2_44626 = ((n3_44625 / 12.0) * hit2_44600); double u_44627 = ((num(t_44606) - q2_44626) / 1.5);
if (((u_44627 > 0.0) && (u_44627 < 1.0))) {
{
(void)({ Value t87487 = ({ const Value t87484 = V4_44624; ({ const Value t87485[] = {Value((num(add(X_44599, Value(f6033(Value(q2_44626), hit2_44600)))) - 0.6))}; invoke(t87484, NM(113), SITE(55697), t87485, uint32_t(1)); }); }); double t87488 = ({ Value t87486 = get(V4_44624, NM(8), SITE(55698)); (num(t87486) - ((0.1 + (u_44627 * 0.8)) * num(get(V4_44624, NM(163), SITE(55699))))); }); double t87489 = ((0.2 + (u_44627 * 0.6)) * num(get(V4_44624, NM(163), SITE(55700)))); Value t87490 = listed({Value(150.0), Value(120.0), Value(86.0)}); f69(x__44623, t87487, Value(t87488), t87489, t87490, Value((0.6 * (1.0 - u_44627))), Value(n3_44625)); });
if (truthy(Jmod(n3_44625, 2.0))) {
{
(void)({ const Value t87491 = G.SPUD__5549; set(x__44623, NM(27), t87491, SITE(55701)); t87491; });
(void)({ const Value t87492 = x__44623; invoke(t87492, NM(179), SITE(55702), nullptr, uint32_t(0)); });
(void)({ const Value t87493 = x__44623; ({ const Value t87494[] = {({ const Value t87495 = V4_44624; ({ const Value t87496[] = {({ Value t87497 = add(add(X_44599, Value(f6033(Value(q2_44626), hit2_44600))), Value((0.3 * u_44627))); add(t87497, Value((0.1 * Jmod(n3_44625, 3.0)))); })}; invoke(t87495, NM(113), SITE(55703), t87496, uint32_t(1)); }); }), Value(({ Value t87499 = get(V4_44624, NM(8), SITE(55704)); (num(t87499) - ({ double t87498 = ((((2.2 * u_44627) - ((2.3 * u_44627) * u_44627)) + 0.1) * (0.7 + (Jmod(n3_44625, 4.0) * 0.2))); (t87498 * num(get(V4_44624, NM(163), SITE(55705)))); })); })), Value((0.05 * num(get(V4_44624, NM(163), SITE(55706))))), Value(0.0), G.TAU75_5510}; invoke(t87493, NM(195), SITE(55707), t87494, uint32_t(5)); }); });
(void)({ const Value t87500 = x__44623; invoke(t87500, NM(181), SITE(55708), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// build8 168976
Value f6206(Value id_45253, Value c2_45254) { Globals& G = *now_; 
Value b_45255 = (truthy(get(c2_45254, NM(370), SITE(56381))) ? ({ const Value t88617[] = {f6209(id_45253, c2_45254)}; call(G.half4_5586, undefined, t88617, uint32_t(1)); }) : f6209(id_45253, c2_45254)); Value a2_45256 = (equal(get(c2_45254, NM(949), SITE(56384)), TX(2963)) ? ({ Obj* t88618 = object(2); copyInto(t88618, b_45255); t88618->put(NM(275), ({ const Value t88619 = get(b_45255, NM(275), SITE(56382)); ({ const Value t88620[] = {Value(function(w6207, "", 1, {}, 2))}; invoke(t88619, NM(53), SITE(56383), t88620, uint32_t(1)); }); })); Value{t88618}; }) : b_45255); Value q2_45257 = ({ const Value t88625 = ({ const Value t88621 = get(get(c2_45254, NM(451), SITE(56385)), NM(92), SITE(56386)); truthy(t88621) ? t88621 : Value((equal(get(get(c2_45254, NM(451), SITE(56387)), NM(57), SITE(56388)), TX(1387)) && equal(id_45253, TX(1213)))); }); !truthy(t88625) ? t88625 : ({ Value t88623; t88623 = ({ const Value t88624 = element(G.FITS_5588, id_45253); if (t88624.none()) goto L88622; element(t88624, get(c2_45254, NM(949), SITE(56389))); }); L88622: t88623; }); });
return (truthy(q2_45257) ? ({ Obj* t88626 = object(2); copyInto(t88626, a2_45256); t88626->put(NM(275), ({ const Value t88627 = get(a2_45256, NM(275), SITE(56390)); ({ const Value t88628[] = {Value(function(w6208, "", 1, {id_45253, q2_45257}, 2))}; invoke(t88627, NM(16), SITE(56391), t88628, uint32_t(1)); }); })); Value{t88626}; }) : a2_45256);
}
// function 171571
Value w6281(const Call& c) { Globals& G = *now_; (void)c;   const Value d_45579 = c.fn->held_()[0];  Value l_45585 = c[0]; 
return ({ const Value t89267 = element(l_45585, 2.0); !truthy(t89267) ? t89267 : Value(!truthy(({ const Value t89266 = get(d_45579, NM(593), SITE(56885)); !truthy(t89266) ? t89266 : Value(({ Value t89265 = element(l_45585, 1.0); equal(t89265, ({ const Value t89264[] = {get(d_45579, NM(445), SITE(56886))}; call(G.HOST_5643, undefined, t89264, uint32_t(1)); })); })); }))); });
}
// function 171948
Value w6328(const Call& c) { (void)c;   const Value f3_45758 = c.fn->held_()[0];  Value c3_45761 = c[0]; 
return Value(({ Value t89523 = get(c3_45761, NM(140), SITE(57094)); equal(t89523, get(get(f3_45758, NM(247), SITE(57095)), NM(140), SITE(57096))); }));
}
// getContext 10
Value w6463(const Call& c) { (void)c;      
return null;
}
// large 26
Value w6475(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_218;
}
// passOn 300
Value w6503(const Call& c) { (void)c;     Value F6_46330 = c[0]; 
for (Walk t92142(listed({TX(4887), TX(4888), TX(4889), TX(4890), TX(4486), TX(5121)})); t92142.next();) { Value k_46331 = t92142.now();
(void)({ const Value t92143 = get(F6_46330, NM(675), SITE(59848)); ({ const Value t92144[] = {k_46331, Value(function(w6504, "", 1, {F6_46330, k_46331}, 2))}; invoke(t92143, NM(2421), SITE(59849), t92144, uint32_t(2)); }); });
}
return undefined;
}
// wear 1101
Value w6627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46810 = restArgs(c, 0); 
(void)({ Arr* t93191 = array(1); spread(t93191, a2_46810); const Value t93191r = call(G.wear_103, undefined, t93191->a, uint32_t(t93191->n)); keep(t93191); t93191r; });
return undefined;
}
// function 3484
Value w6849(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value p_48279 = c.fn->held_()[1]; const Value W9_48282 = c.fn->held_()[2]; const Value st4_48283 = c.fn->held_()[3];  const Value t96748 = listOf(c[0]); Value X_48294 = element(t96748, 0.0); Value y_48295 = element(t96748, 1.0); Value d_48296 = element(t96748, 2.0); Value a2_48297 = element(t96748, 3.0); Value b_48298 = element(t96748, 4.0); Value n3_48299 = element(t96748, 5.0); Value i_48300 = c[1]; 
{ double k_48301 = 0.0;
for (; (k_48301 <= 8.0); (k_48301 = (k_48301 + 1.0))) {
{
Value w_48302 = ({ const Value t96750[] = {Value((num(d_48296) * ((-6.0) + (12.0 * k_48301))))}; call(clk2_47035, undefined, t96750, uint32_t(1)); }); double c2_48303 = std::cos(num(w_48302)); double s2_48304 = std::sin(num(w_48302)); bool e_48305 = ((k_48301 == 0.0) || (k_48301 == 8.0));
(void)({ const Value t96751 = p_48279; ({ const Value t96752[] = {((truthy(i_48300) ? (k_48301 == 0.0) : (k_48301 == 8.0)) ? TX(5846) : W9_48282), Value((e_48305 ? 2.0 : (truthy(Jmod(k_48301, 4.0)) ? 0.8 : 1.6))), add(X_48294, Value((c2_48303 * 30.0))), add(y_48295, Value((s2_48304 * 30.0))), add(X_48294, Value((c2_48303 * ((e_48305 || (k_48301 == 4.0)) ? 24.0 : 27.0)))), add(y_48295, Value((s2_48304 * ((e_48305 || (k_48301 == 4.0)) ? 24.0 : 27.0))))}; invoke(t96751, NM(49), SITE(63071), t96752, uint32_t(6)); }); });
}
} }
(void)({ const Value t96753 = p_48279; ({ const Value t96754[] = {b_48298, add(X_48294, Value((num(d_48296) * (-1.0)))), Value((num(y_48295) - 36.0)), Value(6.4), W9_48282, st4_48283}; invoke(t96753, NM(2580), SITE(63072), t96754, uint32_t(6)); }); });
(void)({ const Value t96755 = p_48279; ({ const Value t96756[] = {a2_48297, add(X_48294, Value((num(d_48296) * 36.0))), add(y_48295, Value(1.0)), Value(6.4), W9_48282, st4_48283}; invoke(t96755, NM(2580), SITE(63073), t96756, uint32_t(6)); }); });
(void)({ const Value t96757 = p_48279; ({ const Value t96758[] = {n3_48299, X_48294, add(y_48295, Value(16.0)), Value(5.8), TX(5808), made(SHAPE(1165), {Value(28.0)})}; invoke(t96757, NM(108), SITE(63074), t96758, uint32_t(6)); }); });
return undefined;
}
// oil 4205
Value w6867(const Call& c) { (void)c;     Value p_48371 = c[0]; Value x_48372 = c[1]; Value y_48373 = c[2]; Value h4_48374 = c[3]; Value c2_48375 = c[4]; Value w_48376 = c[5]; 
double q2_48377 = (num(h4_48374) / 2.0);
(void)({ const Value t96926 = p_48371; ({ const Value t96927[] = {c2_48375, w_48376, Value((num(x_48372) - q2_48377)), Value((num(y_48373) - (q2_48377 * 0.3))), Value((num(x_48372) - (q2_48377 * 0.6))), Value((num(y_48373) - (q2_48377 * 0.1))), Value((num(x_48372) - (q2_48377 * 0.6))), add(y_48373, Value((q2_48377 * 0.55))), add(x_48372, Value((q2_48377 * 0.35))), add(y_48373, Value((q2_48377 * 0.55))), add(x_48372, Value(q2_48377)), Value((num(y_48373) - (q2_48377 * 0.35))), add(x_48372, Value((q2_48377 * 0.45))), Value((num(y_48373) - (q2_48377 * 0.1))), Value((num(x_48372) - (q2_48377 * 0.6))), Value((num(y_48373) - (q2_48377 * 0.1)))}; invoke(t96926, NM(49), SITE(63173), t96927, uint32_t(16)); }); });
(void)({ const Value t96928 = p_48371; ({ const Value t96929[] = {c2_48375, w_48376, Value((num(x_48372) - (q2_48377 * 0.1))), Value((num(y_48373) - (q2_48377 * 0.1))), Value((num(x_48372) - (q2_48377 * 0.1))), Value((num(y_48373) - (q2_48377 * 0.45)))}; invoke(t96928, NM(49), SITE(63174), t96929, uint32_t(6)); }); });
(void)({ const Value t96930 = p_48371; ({ const Value t96931[] = {c2_48375, w_48376, Value((num(x_48372) - (q2_48377 * 0.35))), Value((num(y_48373) - (q2_48377 * 0.45))), add(x_48372, Value((q2_48377 * 0.15))), Value((num(y_48373) - (q2_48377 * 0.45)))}; invoke(t96930, NM(49), SITE(63175), t96931, uint32_t(6)); }); });
(void)({ const Value t96932 = p_48371; ({ const Value t96933[] = {add(x_48372, Value(q2_48377)), add(y_48373, Value((q2_48377 * 0.15))), Value((q2_48377 * 0.14)), c2_48375}; invoke(t96932, NM(261), SITE(63176), t96933, uint32_t(4)); }); });
return undefined;
}
// star 4388
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48408 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48521 = box(c[0]); Value px3_48522 = c[1]; Value py2_48523 = c[2]; Value h4_48524 = c[3]; Value on13_48525 = c[4]; Value ghost2_48526 = c[5]; Value t97159 = c[6]; if (t97159.undef()) t97159 = Value(object()); Value o_48527 = t97159; 
if (truthy(({ const Value t97161 = get(self, NM(124), SITE(63329)); !truthy(t97161) ? t97161 : ({ const Value t97160[] = {on13_48525}; call(G.bright_141, undefined, t97160, uint32_t(1)); }); }))) {
(void)({ const Value t97162 = get(self, NM(124), SITE(63330)); ({ const Value t97163[] = {Value(function(w6885, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48521), 0), px3_48522, py2_48523, h4_48524, on13_48525, o_48527, self}, 2))}; invoke(t97162, NM(2), SITE(63331), t97163, uint32_t(1)); }); });
}
Value x_48528 = get(self, NM(7), SITE(63332)); Value n3_48529 = ({ const Value t97164 = get(o_48527, NM(1645), SITE(63333)); truthy(t97164) ? t97164 : Value(0.0); });
(void)(s2_48521->v = Value(toStr(s2_48521->v)));
if (truthy(n3_48529)) {
(void)(s2_48521->v = ({ const Value t97165 = s2_48521->v; ({ const Value t97166[] = {n3_48529, TX(231)}; invoke(t97165, NM(1028), SITE(63334), t97166, uint32_t(2)); }); }));
}
double w_48530 = (num(h4_48524) * 0.58); double g_48531 = (num(h4_48524) * 0.24); double th2_48532 = (num(h4_48524) * 0.095); double W9_48533 = ((num(lengthOf(s2_48521->v, SITE(63335))) * (w_48530 + g_48531)) - g_48531); double sl_48534 = 0.12;
(void)({ const Value t97167 = x_48528; invoke(t97167, NM(35), SITE(63336), nullptr, uint32_t(0)); });
(void)({ const Value t97168 = x_48528; ({ const Value t97169[] = {px3_48522, py2_48523}; invoke(t97168, NM(200), SITE(63337), t97169, uint32_t(2)); }); });
if (truthy(get(o_48527, NM(2432), SITE(63338)))) {
(void)({ const Value t97170 = x_48528; ({ const Value t97171[] = {Value(Jmin(1.0, ({ Value t97172 = get(o_48527, NM(2432), SITE(63339)); (num(t97172) / (W9_48533 + (num(h4_48524) * sl_48534))); }))), Value(1.0)}; invoke(t97170, NM(175), SITE(63340), t97171, uint32_t(2)); }); });
}
(void)({ const Value t97173 = x_48528; ({ const Value t97174[] = {Value(1.0), Value(0.0), Value((-sl_48534)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97173, NM(1533), SITE(63341), t97174, uint32_t(6)); }); });
(void)({ const double t97175 = th2_48532; set(x_48528, NM(182), Value(t97175), SITE(63342)); t97175; });
(void)({ const Value t97176 = TX(757); set(x_48528, NM(177), t97176, SITE(63343)); t97176; });
for (Walk t97177(listed({Value(0.0), Value(1.0)})); t97177.next();) { Value lit7_48535 = t97177.now();
{
Value col_48536 = (truthy(lit7_48535) ? on13_48525 : ghost2_48526);
if (!truthy(col_48536)) {
continue;
}
(void)({ const Value t97178 = col_48536; set(x_48528, NM(178), t97178, SITE(63344)); t97178; });
(void)({ const Value t97179 = x_48528; invoke(t97179, NM(179), SITE(63345), nullptr, uint32_t(0)); });
double p_48537 = ((-W9_48533) / 2.0);
for (Walk t97180(s2_48521->v); t97180.next();) { Value ch2_48538 = t97180.now();
{
double l_48539 = (p_48537 + (th2_48532 / 2.0)); double r_48540 = ((p_48537 + w_48530) - (th2_48532 / 2.0)); double m3_48541 = ((l_48539 + r_48540) / 2.0); double t_48542 = (((-num(h4_48524)) / 2.0) + (th2_48532 / 2.0)); double b_48543 = ((num(h4_48524) / 2.0) - (th2_48532 / 2.0)); double e_48544 = (th2_48532 * 0.7);
(void)f6887(TX(244), (l_48539 + e_48544), t_48542, (r_48540 - e_48544), t_48542, lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(246), r_48540, (t_48542 + e_48544), r_48540, (-e_48544), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(248), r_48540, e_48544, r_48540, (b_48543 - e_48544), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(247), (l_48539 + e_48544), b_48543, (r_48540 - e_48544), b_48543, lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(5867), l_48539, e_48544, l_48539, (b_48543 - e_48544), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(1447), l_48539, (t_48542 + e_48544), l_48539, (-e_48544), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(1457), (l_48539 + e_48544), 0.0, (m3_48541 - (e_48544 * 0.5)), 0.0, lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(1457), (m3_48541 + (e_48544 * 0.5)), 0.0, (r_48540 - e_48544), 0.0, lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(2576), (l_48539 + e_48544), (t_48542 + (e_48544 * 1.4)), (m3_48541 - (e_48544 * 0.6)), (-e_48544), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(5868), (m3_48541 + (e_48544 * 0.6)), e_48544, (r_48540 - e_48544), (b_48543 - (e_48544 * 1.4)), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(1492), (r_48540 - e_48544), (t_48542 + (e_48544 * 1.4)), (m3_48541 + (e_48544 * 0.6)), (-e_48544), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(1492), (m3_48541 - (e_48544 * 0.6)), e_48544, (l_48539 + e_48544), (b_48543 - (e_48544 * 1.4)), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(1492), m3_48541, (t_48542 + e_48544), m3_48541, (-e_48544), lit7_48535, x_48528, ch2_48538);
(void)f6887(TX(1492), m3_48541, e_48544, m3_48541, (b_48543 - e_48544), lit7_48535, x_48528, ch2_48538);
(void)(p_48537 = (p_48537 + (w_48530 + g_48531)));
}
}
(void)({ const Value t97181 = x_48528; invoke(t97181, NM(183), SITE(63346), nullptr, uint32_t(0)); });
}
}
(void)({ Value t97183; t97183 = ({ const Value t97184 = _Pen_48408->v; const Value t97185 = get(t97184, NM(506), SITE(63347)); if (t97185.none()) goto L97182; ({ const Value t97186[] = {x_48528, ({ const Value t97187 = s2_48521->v; invoke(t97187, NM(1097), SITE(63348), nullptr, uint32_t(0)); }), Value(((W9_48533 / 2.0) - ((num(lengthOf(({ const Value t97188 = s2_48521->v; invoke(t97188, NM(1097), SITE(63349), nullptr, uint32_t(0)); }), SITE(63350))) * (w_48530 + g_48531)) - g_48531))), Value(((-num(h4_48524)) / 2.0)), Value(((num(lengthOf(({ const Value t97189 = s2_48521->v; invoke(t97189, NM(1097), SITE(63351), nullptr, uint32_t(0)); }), SITE(63352))) * (w_48530 + g_48531)) - g_48531)), h4_48524}; call(t97185, t97184, t97186, uint32_t(6)); }); }); L97182: t97183; });
(void)({ const Value t97190 = x_48528; invoke(t97190, NM(40), SITE(63353), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4839
Value w6946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48878 = c[0]; Value t_48879 = c[1]; Value w_48880 = c[2]; Value h4_48881 = c[3]; 
(void)({ const Value t97778 = get(self, NM(7), SITE(63750)); invoke(t97778, NM(179), SITE(63751), nullptr, uint32_t(0)); });
(void)({ const Value t97779 = get(self, NM(7), SITE(63752)); ({ const Value t97780[] = {l_48878, t_48879, w_48880, h4_48881}; invoke(t97779, NM(244), SITE(63753), t97780, uint32_t(4)); }); });
return undefined;
}
// Y 6505
Value w7103(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49605 = c[0]; Value r_49606 = c[1]; Value now4_49607 = c[2]; 
double a2_49608 = (({ double t100257 = (num(r_49606) - num(now4_49607)); (t100257 / num(get(S37_49605, NM(2603), SITE(65340)))); }) * 0.56);
return listed({Value(a2_49608), Value(((-78.0) * std::sin(num(({ const Value t100258[] = {Value(a2_49608), Value((-1.5)), Value(1.5)}; call(G.clamp2_127, undefined, t100258, uint32_t(3)); })))))});
}
// back 6720
Value w7123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49703 = c[0]; Value S37_49704 = c[1]; 
(void)({ const Value t100555 = p_49703; ({ const Value t100556[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4129), TX(5625), Value(1.4)}; invoke(t100555, NM(112), SITE(65547), t100556, uint32_t(8)); }); });
(void)({ const Value t100557 = p_49703; ({ const Value t100558[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6404), TX(6405)}; invoke(t100557, NM(112), SITE(65548), t100558, uint32_t(7)); }); });
(void)({ const Value t100559 = self; ({ const Value t100560[] = {p_49703, S37_49704, Value(function(w7124, "", 1, {S37_49704}, 2))}; invoke(t100559, NM(195), SITE(65549), t100560, uint32_t(3)); }); });
(void)({ const Value t100561 = p_49703; ({ const Value t100562[] = {S37_49704, Value(104.0), Value(10.5), TX(6406), made(SHAPE(1238), {({ Obj* t100563 = object(2); copyInto(t100563, G.SQUARE_160); t100563->put(NM(152), Value(0.13)); Value{t100563}; }), TX(6360), Value(((({ Value t100564 = get(S37_49704, NM(250), SITE(65550)); (num(t100564) / num(get(S37_49704, NM(2603), SITE(65551)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t100561, NM(2582), SITE(65552), t100562, uint32_t(5)); }); });
(void)({ const Value t100565 = p_49703; ({ const Value t100566[] = {add(TX(5326), get(S37_49704, NM(2583), SITE(65553))), Value(0.0), Value((-23.0)), Value(7.8), TX(6407)}; invoke(t100565, NM(108), SITE(65554), t100566, uint32_t(5)); }); });
(void)({ const Value t100567 = p_49703; ({ const Value t100568[] = {TX(5236), Value((-123.0)), Value(74.0), Value(7.6), TX(6407), made(SHAPE(1239), {Value(0.0)})}; invoke(t100567, NM(108), SITE(65555), t100568, uint32_t(6)); }); });
(void)({ const Value t100569 = p_49703; ({ const Value t100570[] = {TX(5233), Value(18.0), Value(74.0), Value(7.6), TX(6407)}; invoke(t100569, NM(108), SITE(65556), t100570, uint32_t(5)); }); });
(void)({ const Value t100571 = p_49703; ({ const Value t100572[] = {TX(6408), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t100571, NM(49), SITE(65557), t100572, uint32_t(6)); }); });
return undefined;
}
// function 7883
Value w7256(const Call& c) { (void)c;   const Value dial_50312 = c.fn->held_()[0]; Box* best2_50322 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_50316 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_50323 = c[0]; Value j_50324 = c[1]; 
double d_50325 = ({ double t101831 = ({ Value t101829 = get(c3_50323, NM(7), SITE(66857)); (num(t101829) - num(element(dial_50312, 0.0))); }); Jhypot(t101831, ({ Value t101830 = get(c3_50323, NM(8), SITE(66858)); (num(t101830) - num(element(dial_50312, 1.0))); })); });
if (truthy(({ const Value t101835 = ({ const Value t101833 = ({ const Value t101832 = get(c3_50323, NM(2038), SITE(66859)); truthy(t101832) ? t101832 : Value((equal(get(c3_50323, NM(163), SITE(66860)), TX(6485)) && less(get(c3_50323, NM(4), SITE(66861)), Value(9.0), 1))); }); !truthy(t101833) ? t101833 : Value(less(Value(d_50325), best2_50322->v, 0)); }); !truthy(t101835) ? t101835 : Value(less(Value(d_50325), ({ const Value t101834 = get(c3_50323, NM(157), SITE(66862)); truthy(t101834) ? t101834 : Value((num(get(c3_50323, NM(4), SITE(66863))) / 2.0)); }), 0)); }))) {
{
(void)(best2_50322->v = Value(d_50325));
(void)(n3_50316->v = j_50324);
}
}
return undefined;
}
// function 7920
Value w7261(const Call& c) { (void)c;     Value c2_50344 = c[0]; 
return ({ const bool t101904 = (equal(get(c2_50344, NM(163), SITE(66923)), TX(6485)) || equal(get(c2_50344, NM(163), SITE(66924)), TX(6486))); t101904 ? Value(t101904) : get(c2_50344, NM(2605), SITE(66925)); });
}
// function 12674
Value w7643(const Call& c) { (void)c;     Value q3_52188 = c[0]; 
return Value((truthy(get(q3_52188, NM(1700), SITE(70142))) ? 1.0 : 0.0));
}
// far2 12835
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value w_52212 = c[0]; Value X_52213 = c[1]; 
const Value t105887 = listOf(({ const Value t105885 = w_52212; ({ const Value t105886[] = {X_52213}; invoke(t105885, NM(426), SITE(70144), t105886, uint32_t(1)); }); })); Value a2_52214 = element(t105887, 0.0); Value b_52215 = element(t105887, 1.0); Value t_52216 = element(t105887, 2.0); double A3_52217 = (truthy(get(element(get(get(w_52212, NM(79), SITE(70145)), NM(418), SITE(70146)), a2_52214), NM(447), SITE(70147))) ? (1.0 - num(t_52216)) : 0.0); Value B13_52218 = (truthy(get(element(get(get(w_52212, NM(79), SITE(70148)), NM(418), SITE(70149)), b_52215), NM(447), SITE(70150))) ? t_52216 : Value(0.0));
Value o_52219 = (truthy(get(element(get(get(w_52212, NM(79), SITE(70155)), NM(418), SITE(70156)), a2_52214), NM(447), SITE(70157))) ? element(get(get(w_52212, NM(79), SITE(70151)), NM(418), SITE(70152)), a2_52214) : element(get(get(w_52212, NM(79), SITE(70153)), NM(418), SITE(70154)), b_52215));
return ({ const Value t105888[] = {Value(60.0), (truthy(get(o_52219, NM(365), SITE(70161))) ? ({ const Value t105889 = o_52219; ({ const Value t105890[] = {get(w_52212, NM(136), SITE(70158)), X_52213}; invoke(t105889, NM(365), SITE(70159), t105890, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t105891[] = {get(w_52212, NM(136), SITE(70160)), Value(1420.0), Value((num(X_52213) / 2600.0))}; call(G.noise_260, undefined, t105891, uint32_t(3)); })))))), ({ const Value t105892[] = {add(Value(A3_52217), B13_52218), Value(0.72), Value(0.96)}; call(G.ease_258, undefined, t105892, uint32_t(3)); })}; call(G.mix3_256, undefined, t105888, uint32_t(3)); });
}
// gothic 12964
Value w7663(const Call& c) { (void)c;     Value P15_52293 = c[0]; Value l_52294 = c[1]; Value q2_52295 = c[2]; 
const Value t105996 = P15_52293; needObject(t105996); Value c2_52296 = get(t105996, NM(159), SITE(70231));
(void)({ const Value t105997 = c2_52296; invoke(t105997, NM(179), SITE(70232), nullptr, uint32_t(0)); });
for (Walk t105998(l_52294); t105998.next();) { const Value t105999 = listOf(t105998.now()); Value a2_52297 = element(t105999, 0.0); Value b_52298 = element(t105999, 1.0); Value w_52299 = element(t105999, 2.0); Value h4_52300 = element(t105999, 3.0);
{
(void)({ const Value t106000 = c2_52296; ({ const Value t106001[] = {({ const Value t106002 = P15_52293; ({ const Value t106003[] = {a2_52297}; invoke(t106002, NM(113), SITE(70233), t106003, uint32_t(1)); }); }), ({ const Value t106004 = P15_52293; ({ const Value t106005[] = {b_52298}; invoke(t106004, NM(270), SITE(70234), t106005, uint32_t(1)); }); })}; invoke(t106000, NM(186), SITE(70235), t106001, uint32_t(2)); }); });
(void)({ const Value t106006 = c2_52296; ({ const Value t106007[] = {({ const Value t106008 = P15_52293; ({ const Value t106009[] = {a2_52297}; invoke(t106008, NM(113), SITE(70236), t106009, uint32_t(1)); }); }), ({ const Value t106010 = P15_52293; ({ const Value t106011[] = {Value(({ Value t106012 = add(b_52298, h4_52300); (num(t106012) - (num(w_52299) * 0.8)); }))}; invoke(t106010, NM(270), SITE(70237), t106011, uint32_t(1)); }); })}; invoke(t106006, NM(185), SITE(70238), t106007, uint32_t(2)); }); });
(void)({ const Value t106013 = c2_52296; ({ const Value t106014[] = {({ const Value t106015 = P15_52293; ({ const Value t106016[] = {a2_52297}; invoke(t106015, NM(113), SITE(70239), t106016, uint32_t(1)); }); }), ({ const Value t106017 = P15_52293; ({ const Value t106018[] = {Value(({ Value t106019 = add(b_52298, h4_52300); (num(t106019) - (num(w_52299) * 0.2)); }))}; invoke(t106017, NM(270), SITE(70240), t106018, uint32_t(1)); }); }), ({ const Value t106020 = P15_52293; ({ const Value t106021[] = {add(a2_52297, Value((num(w_52299) / 2.0)))}; invoke(t106020, NM(113), SITE(70241), t106021, uint32_t(1)); }); }), ({ const Value t106022 = P15_52293; ({ const Value t106023[] = {add(b_52298, h4_52300)}; invoke(t106022, NM(270), SITE(70242), t106023, uint32_t(1)); }); })}; invoke(t106013, NM(242), SITE(70243), t106014, uint32_t(4)); }); });
(void)({ const Value t106024 = c2_52296; ({ const Value t106025[] = {({ const Value t106026 = P15_52293; ({ const Value t106027[] = {add(a2_52297, w_52299)}; invoke(t106026, NM(113), SITE(70244), t106027, uint32_t(1)); }); }), ({ const Value t106028 = P15_52293; ({ const Value t106029[] = {Value(({ Value t106030 = add(b_52298, h4_52300); (num(t106030) - (num(w_52299) * 0.2)); }))}; invoke(t106028, NM(270), SITE(70245), t106029, uint32_t(1)); }); }), ({ const Value t106031 = P15_52293; ({ const Value t106032[] = {add(a2_52297, w_52299)}; invoke(t106031, NM(113), SITE(70246), t106032, uint32_t(1)); }); }), ({ const Value t106033 = P15_52293; ({ const Value t106034[] = {Value(({ Value t106035 = add(b_52298, h4_52300); (num(t106035) - (num(w_52299) * 0.8)); }))}; invoke(t106033, NM(270), SITE(70247), t106034, uint32_t(1)); }); })}; invoke(t106024, NM(242), SITE(70248), t106025, uint32_t(4)); }); });
(void)({ const Value t106036 = c2_52296; ({ const Value t106037[] = {({ const Value t106038 = P15_52293; ({ const Value t106039[] = {add(a2_52297, w_52299)}; invoke(t106038, NM(113), SITE(70249), t106039, uint32_t(1)); }); }), ({ const Value t106040 = P15_52293; ({ const Value t106041[] = {b_52298}; invoke(t106040, NM(270), SITE(70250), t106041, uint32_t(1)); }); })}; invoke(t106036, NM(185), SITE(70251), t106037, uint32_t(2)); }); });
}
}
(void)({ const Value t106044 = ({ const Value t106042 = P15_52293; ({ const Value t106043[] = {q2_52295}; invoke(t106042, NM(193), SITE(70252), t106043, uint32_t(1)); }); }); set(c2_52296, NM(27), t106044, SITE(70253)); t106044; });
(void)({ const Value t106045 = c2_52296; invoke(t106045, NM(181), SITE(70254), nullptr, uint32_t(0)); });
return undefined;
}
// function 14011
Value w7775(const Call& c) { (void)c;      
return Value(5.9);
}
// function 14236
Value w7815(const Call& c) { (void)c;     Value y_52983 = c[0]; 
return listed({listed({Value((-9.0)), y_52983}), listed({Value((-3.2)), y_52983})});
}
// shop 14373
Value w7837(const Call& c) { (void)c;     Value K_53082 = c[0]; Value i_53083 = c[1]; Value B13_53084 = c[2]; Value T5_53085 = c[3]; 
Value P15_53086 = get(T5_53085, NM(677), SITE(71597)); const Value t108244 = K_53082; needObject(t108244); Value L3_53087 = get(t108244, NM(191), SITE(71598));
(void)({ const Value t108245 = B13_53084; ({ const Value t108246[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t108247[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_53086, undefined, t108247, uint32_t(1)); })}; invoke(t108245, NM(244), SITE(71599), t108246, uint32_t(5)); }); });
(void)({ const Value t108248 = B13_53084; ({ const Value t108249[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t108250 = K_53082; ({ const Value t108251[] = {({ const Value t108252 = K_53082; ({ const Value t108253[] = {({ const Value t108254[] = {get(T5_53085, NM(905), SITE(71600))}; call(P15_53086, undefined, t108254, uint32_t(1)); }), get(T5_53085, NM(905), SITE(71601)), Value((0.6 * num(get(L3_53087, NM(223), SITE(71602)))))}; invoke(t108252, NM(263), SITE(71603), t108253, uint32_t(3)); }); })}; invoke(t108250, NM(262), SITE(71604), t108251, uint32_t(1)); }); })}; invoke(t108248, NM(244), SITE(71605), t108249, uint32_t(5)); }); });
(void)({ const Value t108255 = T5_53085; ({ const Value t108256[] = {B13_53084}; invoke(t108255, NM(445), SITE(71606), t108256, uint32_t(1)); }); });
(void)({ const Value t108257 = B13_53084; ({ const Value t108258[] = {TX(134), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t108259 = K_53082; ({ const Value t108260[] = {(less(get(L3_53087, NM(223), SITE(71607)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t108261[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_53086, undefined, t108261, uint32_t(1)); }))}; invoke(t108259, NM(262), SITE(71608), t108260, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108257, NM(39), SITE(71609), t108258, uint32_t(7)); }); });
return undefined;
}
// lamp 14496
Value w7851(const Call& c) { Globals& G = *now_; (void)c;     Value K_53142 = c[0]; Value off3_53143 = c[1]; Value a2_53144 = c[2]; Value t108406 = c[3]; if (t108406.undef()) t108406 = G.WARM7_676; Value col_53145 = t108406; 
return ({ const Value t108407 = K_53142; ({ const Value t108408[] = {({ const Value t108409 = get(K_53142, NM(191), SITE(71698)); ({ const Value t108410[] = {off3_53143}; invoke(t108409, NM(296), SITE(71699), t108410, uint32_t(1)); }); }), col_53145, a2_53144}; invoke(t108407, NM(263), SITE(71700), t108408, uint32_t(3)); }); });
}
// function 15562
Value w7930(const Call& c) { (void)c;   const Value T5_53623 = c.fn->held_()[0];  Value a2_53625 = c[0]; 
return ({ const Value t109621 = T5_53623; ({ const Value t109622[] = {a2_53625}; invoke(t109621, NM(181), SITE(72575), t109622, uint32_t(1)); }); });
}
// settlement 16638
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value K_54074 = c[0]; Value i_54075 = c[1]; Value T5_54076 = c[2]; 
double n3_54077 = (4.0 + double(i32((num(({ const Value t111154 = T5_54076; ({ const Value t111155[] = {Value(1.0)}; invoke(t111154, NM(157), SITE(73708), t111155, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_54078 = double(i32((num(({ const Value t111156 = T5_54076; ({ const Value t111157[] = {Value(2.0)}; invoke(t111156, NM(157), SITE(73709), t111157, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_54079 = 0.0;
for (; (e_54079 < n3_54077); (e_54079 = (e_54079 + 1.0))) {
{
Value P15_54080 = f139(K_54074, T5_54076, made(SHAPE(1323), {Value(((e_54079 - (n3_54077 / 2.0)) * 16.5)), Value(1.0)})); Value s2_54081 = ({ Value t111159 = get(i_54075, NM(136), SITE(73710)); add(t111159, Value((e_54079 * 7.0))); }); Value wall5_54082 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_54078);
(void)({ const Value t111160 = P15_54080; ({ const Value t111161[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall5_54082, G.TILE_463, Value(1.6)}; invoke(t111160, NM(95), SITE(73711), t111161, uint32_t(8)); }); });
(void)({ const Value t111162 = P15_54080; ({ const Value t111163[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_54078) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall5_54082)}; invoke(t111162, NM(274), SITE(73712), t111163, uint32_t(2)); }); });
(void)({ const Value t111164 = P15_54080; ({ const Value t111165[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_54081, made(SHAPE(31), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t111164, NM(283), SITE(73713), t111165, uint32_t(10)); }); });
(void)({ const Value t111166 = P15_54080; ({ const Value t111167[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_54081, Value(1.0))}; invoke(t111166, NM(283), SITE(73714), t111167, uint32_t(9)); }); });
(void)({ const Value t111168 = P15_54080; ({ const Value t111169[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t111168, NM(112), SITE(73715), t111169, uint32_t(5)); }); });
(void)({ const Value t111170 = P15_54080; ({ const Value t111171[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t111170, NM(112), SITE(73716), t111171, uint32_t(5)); }); });
if ((less(({ const Value t111172[] = {s2_54081, Value(3.0)}; call(G.hash_259, undefined, t111172, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_54074, NM(272), SITE(73717))))) {
(void)({ const Value t111173 = P15_54080; ({ const Value t111174[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t111175[] = {get(get(K_54074, NM(150), SITE(73718)), NM(134), SITE(73719)), Value(14.0), Value(6.0)}; call(G.ease_258, undefined, t111175, uint32_t(3)); })))), Value(5.0)}; invoke(t111173, NM(289), SITE(73720), t111174, uint32_t(7)); }); });
}
if (less(get(T5_54076, NM(264), SITE(73721)), Value(1.6), 1)) {
(void)({ const Value t111176 = P15_54080; ({ const Value t111177[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t111176, NM(274), SITE(73722), t111177, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 17610
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value K_54628 = c[0]; Value i_54629 = c[1]; Value T5_54630 = c[2]; 
Value P15_54631 = f139(K_54628, T5_54630, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t112916 = T5_54630; ({ const Value t112917[] = {Value(1.0)}; invoke(t112916, NM(157), SITE(74767), t112917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54632 = ({ Value t112920 = G.PALE_715; element(t112920, double(i32((num(({ const Value t112918 = T5_54630; ({ const Value t112919[] = {Value(2.0)}; invoke(t112918, NM(157), SITE(74768), t112919, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof5_54633 = (less(({ const Value t112921 = T5_54630; ({ const Value t112922[] = {Value(3.0)}; invoke(t112921, NM(157), SITE(74769), t112922, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_463 : G.SLATE_462); double w_54634 = (9.0 + (2.0 * num(({ const Value t112923 = T5_54630; ({ const Value t112924[] = {Value(4.0)}; invoke(t112923, NM(157), SITE(74770), t112924, uint32_t(1)); }); })))); bool cap4_54635 = less(({ const Value t112925 = T5_54630; ({ const Value t112926[] = {Value(5.0)}; invoke(t112925, NM(157), SITE(74771), t112926, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t112927 = P15_54631; ({ const Value t112928[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t112929 = T5_54630; ({ const Value t112930[] = {Value(6.0)}; invoke(t112929, NM(157), SITE(74772), t112930, uint32_t(1)); }); }))))), TX(91), Value(Jmod(num(get(i_54629, NM(136), SITE(74773))), 5.0))}; invoke(t112927, NM(290), SITE(74774), t112928, uint32_t(5)); }); });
(void)({ const Value t112931 = P15_54631; ({ const Value t112932[] = {Value(0.0), Value((-0.3)), Value(w_54634), Value(4.4), Value(4.0), wall5_54632, roof5_54633, Value(0.0)}; invoke(t112931, NM(95), SITE(74775), t112932, uint32_t(8)); }); });
(void)({ const Value t112933 = P15_54631; ({ const Value t112934[] = {listed({listed({Value((w_54634 - 0.2)), Value((-0.3))}), listed({Value((w_54634 - 0.2)), Value(3.8)}), listed({Value((w_54634 + 2.4)), Value(3.4)}), listed({Value((w_54634 + 3.0)), Value((-0.3))})}), wall5_54632}; invoke(t112933, NM(274), SITE(74776), t112934, uint32_t(2)); }); });
(void)({ const Value t112935 = P15_54631; ({ const Value t112936[] = {listed({listed({Value((w_54634 - 0.4)), Value(3.7)}), listed({Value((w_54634 - 0.2)), Value(6.6)}), listed({Value((w_54634 + 1.4)), Value(5.4)}), listed({Value((w_54634 + 3.3)), Value(3.2)})}), ({ const Value t112937 = P15_54631; ({ const Value t112938[] = {roof5_54633}; invoke(t112937, NM(278), SITE(74777), t112938, uint32_t(1)); }); })}; invoke(t112935, NM(274), SITE(74778), t112936, uint32_t(2)); }); });
(void)({ const Value t112939 = P15_54631; ({ const Value t112940[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall5_54632}; invoke(t112939, NM(112), SITE(74779), t112940, uint32_t(5)); }); });
(void)({ const Value t112941 = P15_54631; ({ const Value t112942[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t112941, NM(112), SITE(74780), t112942, uint32_t(6)); }); });
if (cap4_54635) {
(void)({ const Value t112943 = P15_54631; ({ const Value t112944[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t112945 = P15_54631; ({ const Value t112946[] = {G.COPPER2_712}; invoke(t112945, NM(278), SITE(74781), t112946, uint32_t(1)); }); })}; invoke(t112943, NM(274), SITE(74782), t112944, uint32_t(2)); }); });
} else {
(void)({ const Value t112947 = P15_54631; ({ const Value t112948[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t112949 = P15_54631; ({ const Value t112950[] = {G.SLATE_462}; invoke(t112949, NM(278), SITE(74783), t112950, uint32_t(1)); }); })}; invoke(t112947, NM(274), SITE(74784), t112948, uint32_t(2)); }); });
}
(void)({ const Value t112951 = P15_54631; ({ const Value t112952[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_54631, NM(268), SITE(74785)), Value(1.0)}; invoke(t112951, NM(275), SITE(74786), t112952, uint32_t(3)); }); });
(void)({ const Value t112953 = P15_54631; ({ const Value t112954[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t112953, NM(274), SITE(74787), t112954, uint32_t(2)); }); });
(void)({ const Value t112955 = P15_54631; ({ const Value t112956[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_54634 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_54629, NM(136), SITE(74788)), made(SHAPE(451), {Value(1.0), Value(0.5)})}; invoke(t112955, NM(283), SITE(74789), t112956, uint32_t(10)); }); });
(void)({ const Value t112957 = P15_54631; ({ const Value t112958[] = {Value((w_54634 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t112959 = T5_54630; ({ const Value t112960[] = {Value(7.0)}; invoke(t112959, NM(157), SITE(74790), t112960, uint32_t(1)); }); }))))), TX(91), Value((2.0 + Jmod(num(get(i_54629, NM(136), SITE(74791))), 3.0)))}; invoke(t112957, NM(290), SITE(74792), t112958, uint32_t(5)); }); });
(void)({ const Value t112961 = P15_54631; ({ const Value t112962[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t112961, NM(112), SITE(74793), t112962, uint32_t(6)); }); });
(void)({ const Value t112963 = P15_54631; ({ const Value t112964[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t112963, NM(112), SITE(74794), t112964, uint32_t(6)); }); });
(void)({ const Value t112965 = P15_54631; ({ const Value t112966[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t112965, NM(112), SITE(74795), t112966, uint32_t(6)); }); });
(void)({ const Value t112967 = P15_54631; ({ const Value t112968[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_54634), Value(4.0)}), listed({Value(w_54634), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t112967, NM(281), SITE(74796), t112968, uint32_t(3)); }); });
return undefined;
}
// function 17629
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value K_54636 = c[0]; Value i_54637 = c[1]; Value T5_54638 = c[2]; 
double g_54639 = (num(({ const Value t112969 = K_54636; ({ const Value t112970[] = {Value(0.55), get(T5_54638, NM(264), SITE(74797))}; invoke(t112969, NM(34), SITE(74798), t112970, uint32_t(2)); }); })) * 1.15); Value B13_54640 = f139(K_54636, T5_54638, made(SHAPE(850), {Value(g_54639)})); double up6_54641 = 30.0; double k_54642 = double(i32((num(({ const Value t112971 = T5_54638; ({ const Value t112972[] = {Value(1.0)}; invoke(t112971, NM(157), SITE(74799), t112972, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_54643 = (less(({ const Value t112973 = T5_54638; ({ const Value t112974[] = {Value(2.0)}; invoke(t112973, NM(157), SITE(74800), t112974, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_54644 = f139(K_54636, T5_54638, made(SHAPE(1328), {Value(g_54639), Value(up6_54641), Value(dir_54643)})); Value wall5_54645 = ({ Value t112977 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t112977, double(i32((num(({ const Value t112975 = T5_54638; ({ const Value t112976[] = {Value(3.0)}; invoke(t112975, NM(157), SITE(74801), t112976, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_54646 = ({ const Value t112978 = wall5_54645; ({ const Value t112979[] = {Value(function(w8047, "", 1, {}, 2))}; invoke(t112978, NM(16), SITE(74802), t112979, uint32_t(1)); }); }); Value roof5_54647 = (less(({ const Value t112980 = T5_54638; ({ const Value t112981[] = {Value(4.0)}; invoke(t112980, NM(157), SITE(74803), t112981, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_463 : G.SLATE_462);
(void)({ const Value t112982 = B13_54640; ({ const Value t112983[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_54641 + 1.0))}), listed({Value(44.0), Value((up6_54641 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T5_54638, NM(1323), SITE(74804))}; invoke(t112982, NM(274), SITE(74805), t112983, uint32_t(2)); }); });
(void)({ const Value t112984 = B13_54640; ({ const Value t112985[] = {listed({listed({Value(30.0), Value(up6_54641)}), listed({Value(44.0), Value((up6_54641 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t112984, NM(279), SITE(74806), t112985, uint32_t(2)); }); });
{ double e_54657 = 0.0;
for (; (e_54657 < 9.0); (e_54657 = (e_54657 + 1.0))) {
{
double a2_54658 = ({ double t112989 = ((-92.0) + (e_54657 * 23.0)); (t112989 + (9.0 * num(({ const Value t112987 = T5_54638; ({ const Value t112988[] = {Value(5.0), Value(e_54657)}; invoke(t112987, NM(157), SITE(74807), t112988, uint32_t(2)); }); })))); }); double b_54659 = ((std::fabs(a2_54658) < 44.0) ? (10.0 + (8.0 * num(({ const Value t112990 = T5_54638; ({ const Value t112991[] = {Value(6.0), Value(e_54657)}; invoke(t112990, NM(157), SITE(74808), t112991, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_54658) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t112992 = B13_54640; ({ const Value t112993[] = {Value(a2_54658), Value(b_54659), Value((9.0 + (6.0 * num(({ const Value t112994 = T5_54638; ({ const Value t112995[] = {Value(7.0), Value(e_54657)}; invoke(t112994, NM(157), SITE(74809), t112995, uint32_t(2)); }); }))))), (less(({ const Value t112996 = T5_54638; ({ const Value t112997[] = {Value(8.0), Value(e_54657)}; invoke(t112996, NM(157), SITE(74810), t112997, uint32_t(2)); }); }), Value(0.4), 0) ? TX(119) : TX(91)), Value(e_54657)}; invoke(t112992, NM(290), SITE(74811), t112993, uint32_t(5)); }); });
}
} }
(void)({ const Value t112998 = P15_54644; ({ const Value t112999[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t112998, NM(274), SITE(74812), t112999, uint32_t(2)); }); });
if ((k_54642 == 0.0)) {
{
(void)({ const Value t113000 = P15_54644; ({ const Value t113001[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_54646}; invoke(t113000, NM(284), SITE(74813), t113001, uint32_t(5)); }); });
(void)({ const Value t113002 = P15_54644; ({ const Value t113003[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t113004 = P15_54644; ({ const Value t113005[] = {roof5_54647}; invoke(t113004, NM(278), SITE(74814), t113005, uint32_t(1)); }); })}; invoke(t113002, NM(274), SITE(74815), t113003, uint32_t(2)); }); });
(void)({ const Value t113006 = P15_54644; ({ const Value t113007[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_54637, NM(136), SITE(74816))}; invoke(t113006, NM(283), SITE(74817), t113007, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t113008 = P15_54644; ({ const Value t113009[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_54642 == 1.0) ? 29.0 : 32.0)), shade8_54646}; invoke(t113008, NM(112), SITE(74818), t113009, uint32_t(5)); }); });
(void)({ const Value t113010 = P15_54644; ({ const Value t113011[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_54637, NM(136), SITE(74819))}; invoke(t113010, NM(283), SITE(74820), t113011, uint32_t(9)); }); });
if ((k_54642 == 1.0)) {
(void)({ const Value t113012 = P15_54644; ({ const Value t113013[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t113014 = P15_54644; ({ const Value t113015[] = {roof5_54647}; invoke(t113014, NM(278), SITE(74821), t113015, uint32_t(1)); }); })}; invoke(t113012, NM(274), SITE(74822), t113013, uint32_t(2)); }); });
} else {
{
(void)({ const Value t113016 = P15_54644; ({ const Value t113017[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_54646}; invoke(t113016, NM(112), SITE(74823), t113017, uint32_t(5)); }); });
(void)f8048((-7.8), 32.4, 12.6, shade8_54646, P15_54644, T5_54638, g_54639);
}
}
}
}
(void)({ const Value t113018 = P15_54644; ({ const Value t113019[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall5_54645, roof5_54647, Value(1.5)}; invoke(t113018, NM(95), SITE(74824), t113019, uint32_t(8)); }); });
(void)({ const Value t113020 = P15_54644; ({ const Value t113021[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_54637, NM(136), SITE(74825)), Value(1.0))}; invoke(t113020, NM(283), SITE(74826), t113021, uint32_t(9)); }); });
(void)({ const Value t113022 = P15_54644; ({ const Value t113023[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_54637, NM(136), SITE(74827)), Value(2.0))}; invoke(t113022, NM(283), SITE(74828), t113023, uint32_t(9)); }); });
(void)({ const Value t113024 = P15_54644; ({ const Value t113025[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall5_54645, roof5_54647, Value(1.0)}; invoke(t113024, NM(95), SITE(74829), t113025, uint32_t(8)); }); });
(void)({ const Value t113026 = P15_54644; ({ const Value t113027[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_54637, NM(136), SITE(74830)), Value(3.0))}; invoke(t113026, NM(283), SITE(74831), t113027, uint32_t(9)); }); });
(void)({ const Value t113028 = P15_54644; ({ const Value t113029[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall5_54645}; invoke(t113028, NM(112), SITE(74832), t113029, uint32_t(5)); }); });
(void)f8048((-38.0), 5.6, 80.0, wall5_54645, P15_54644, T5_54638, g_54639);
(void)({ const Value t113030 = P15_54644; ({ const Value t113031[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_54637, NM(136), SITE(74833)), Value(5.0)), made(SHAPE(1334), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t113030, NM(283), SITE(74834), t113031, uint32_t(10)); }); });
for (Walk t113032(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t113032.next();) { const Value t113033 = listOf(t113032.now()); Value a2_54660 = element(t113033, 0.0); Value h4_54661 = element(t113033, 1.0);
{
(void)({ const Value t113034 = P15_54644; ({ const Value t113035[] = {a2_54660, Value((-5.0)), Value(8.0), add(h4_54661, Value(5.0)), wall5_54645}; invoke(t113034, NM(284), SITE(74835), t113035, uint32_t(5)); }); });
(void)({ const Value t113036 = P15_54644; ({ const Value t113037[] = {listed({listed({Value((num(a2_54660) - 0.7)), Value((num(h4_54661) - 0.2))}), listed({add(a2_54660, Value(4.0)), add(h4_54661, Value(8.0))}), listed({add(a2_54660, Value(8.7)), Value((num(h4_54661) - 0.2))})}), ({ const Value t113038 = P15_54644; ({ const Value t113039[] = {roof5_54647}; invoke(t113038, NM(278), SITE(74836), t113039, uint32_t(1)); }); })}; invoke(t113036, NM(274), SITE(74837), t113037, uint32_t(2)); }); });
(void)({ const Value t113040 = P15_54644; ({ const Value t113041[] = {add(a2_54660, Value(3.3)), Value((num(h4_54661) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_54637, NM(136), SITE(74838)), a2_54660)}; invoke(t113040, NM(283), SITE(74839), t113041, uint32_t(9)); }); });
}
}
(void)({ const Value t113042 = P15_54644; ({ const Value t113043[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall5_54645}; invoke(t113042, NM(112), SITE(74840), t113043, uint32_t(5)); }); });
(void)({ const Value t113044 = P15_54644; ({ const Value t113045[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t113046 = P15_54644; ({ const Value t113047[] = {roof5_54647}; invoke(t113046, NM(278), SITE(74841), t113047, uint32_t(1)); }); })}; invoke(t113044, NM(274), SITE(74842), t113045, uint32_t(2)); }); });
(void)({ const Value t113048 = P15_54644; ({ const Value t113049[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t113048, NM(274), SITE(74843), t113049, uint32_t(2)); }); });
(void)({ const Value t113050 = P15_54644; ({ const Value t113051[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_54642)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_54642)})})}), get(P15_54644, NM(268), SITE(74844)), Value(0.9)}; invoke(t113050, NM(275), SITE(74845), t113051, uint32_t(3)); }); });
Value f3_54649 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_54642); double t_54650 = (num(get(K_54636, NM(153), SITE(74846))) * 2.6);
(void)({ const Value t113052 = P15_54644; ({ const Value t113053[] = {listed({listed({Value((-1.5)), f3_54649}), listed({Value(2.6), Value(((num(f3_54649) - 0.4) + (0.3 * std::sin(t_54650))))}), listed({Value(2.6), Value(((num(f3_54649) - 2.2) + (0.3 * std::sin(t_54650))))}), listed({Value((-1.5)), Value((num(f3_54649) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t113052, NM(274), SITE(74847), t113053, uint32_t(2)); }); });
(void)({ const Value t113054 = P15_54644; ({ const Value t113055[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t113054, NM(281), SITE(74848), t113055, uint32_t(3)); }); });
(void)({ const Value t113056 = P15_54644; ({ const Value t113057[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t113056, NM(281), SITE(74849), t113057, uint32_t(3)); }); });
(void)({ const Value t113058 = P15_54644; ({ const Value t113059[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t113058, NM(281), SITE(74850), t113059, uint32_t(3)); }); });
return undefined;
}
// share 17754
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54720 = c[0]; Value X_54721 = c[1]; Value z_54722 = c[2]; 
return ({ const Value t113236[] = {({ const Value t113237[] = {sd_54720, Value((1670.0 + (less(z_54722, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_54721) / 420.0))}; call(G.noise_260, undefined, t113237, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_258, undefined, t113236, uint32_t(3)); });
}
// foothills 17804
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value X_54775 = c[0]; Value z_54776 = c[1]; Value base10_54777 = c[2]; Value k_54778 = c[3]; Value sd_54779 = c[4]; 
Value q2_54780 = ({ const Value t113307[] = {sd_54779, add(k_54778, Value(40.0)), Value((num(X_54775) / ((num(z_54776) * 0.15) + 70.0)))}; call(G.noise_260, undefined, t113307, uint32_t(3)); }); Value R4_54781 = ({ const Value t113308[] = {sd_54779, k_54778, Value((num(X_54775) / ((num(z_54776) * 0.42) + 230.0)))}; call(G.noise_260, undefined, t113308, uint32_t(3)); }); double off3_54782 = Jmax(0.0, (num(z_54776) - 36.0));
if (less(z_54776, Value(5000.0), 0)) {
return Value(({ Value t113310 = add(base10_54777, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_54782)) / 92.0)))) * (({ double t113309 = (num(R4_54781) * 1.05); (t113309 + (num(q2_54780) * 0.3)); }) + 0.2)))); (num(t113310) - (num(z_54776) * 0.0015)); }));
}
double r_54783 = (1.0 - std::fabs(num(({ const Value t113311[] = {sd_54779, k_54778, Value((num(X_54775) / ((num(z_54776) * 0.3) + 1300.0)))}; call(G.noise_260, undefined, t113311, uint32_t(3)); })))); double r22_54784 = (1.0 - std::fabs(num(({ const Value t113312[] = {sd_54779, add(k_54778, Value(40.0)), Value((num(X_54775) / ((num(z_54776) * 0.09) + 420.0)))}; call(G.noise_260, undefined, t113312, uint32_t(3)); })))); double r32_54785 = (1.0 - std::fabs(num(({ const Value t113313[] = {sd_54779, add(k_54778, Value(60.0)), Value((num(X_54775) / ((num(z_54776) * 0.03) + 120.0)))}; call(G.noise_260, undefined, t113313, uint32_t(3)); }))));
return add(base10_54777, Value((less(z_54776, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_54783) * r_54783)) + (120.0 * r22_54784)) : (less(z_54776, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_54783) * r_54783)) + ((460.0 * r22_54784) * r22_54784)) + (110.0 * r32_54785)) : (((1250.0 + ((1650.0 * r_54783) * r_54783)) + ((620.0 * r22_54784) * r22_54784)) + (170.0 * r32_54785))))));
}
// sure 18116
Value w8103(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54998 = c.fn->held_()[0]; const Value zz_55015 = c.fn->held_()[1]; const Value G17_55016 = c.fn->held_()[2];  Value g_55018 = c[0]; 
return ({ const Value t113878[] = {K_54998, zz_55015, g_55018, G17_55016}; call(G.kindAt_570, undefined, t113878, uint32_t(4)); });
}
// wet2 18591
Value w8131(const Call& c) { (void)c;     Value K_55135 = c[0]; Value i_55136 = c[1]; Value z_55137 = c[2]; 
Value R4_55138 = ({ const Value t114082 = get(({ Value t114080 = get(K_55135, NM(399), SITE(75455)); element(t114080, get(K_55135, NM(400), SITE(75456))); }), NM(447), SITE(75457)); truthy(t114082) ? t114082 : get(({ Value t114081 = get(K_55135, NM(399), SITE(75458)); element(t114081, get(K_55135, NM(402), SITE(75459))); }), NM(447), SITE(75460)); });
return ({ const Value t114086 = R4_55138; !truthy(t114086) ? t114086 : Value(({ Value t114085 = ({ const Value t114083 = get(K_55135, NM(79), SITE(75461)); ({ const Value t114084[] = {get(i_55136, NM(78), SITE(75462)), z_55137}; invoke(t114083, NM(54), SITE(75463), t114084, uint32_t(2)); }); }); less(t114085, Value((num(get(R4_55138, NM(448), SITE(75464))) - 0.5)), 0); })); });
}
// inPit 18595
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value K_55139 = c[0]; Value i_55140 = c[1]; 
return Value(({ Value t114090 = ({ const Value t114087[] = {get(get(K_55139, NM(149), SITE(75465)), NM(136), SITE(75466)), get(i_55140, NM(78), SITE(75467))}; call(G.pit_723, undefined, t114087, uint32_t(2)); }); (num(t114090) * num(({ const Value t114088 = get(K_55139, NM(149), SITE(75468)); ({ const Value t114089[] = {get(i_55140, NM(78), SITE(75469)), Value(function(w8133, "", 1, {}, 2))}; invoke(t114088, NM(328), SITE(75470), t114089, uint32_t(2)); }); }))); }));
}
// function 18601
Value w8136(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55147 = c.fn->held_()[0];  Value K_55148 = c[0]; Value i_55149 = c[1]; Value T5_55150 = c[2]; 
if (truthy(({ const Value t114098[] = {K_55148, i_55149, Value(200.0)}; call(G.wet2_765, undefined, t114098, uint32_t(3)); }))) {
(void)({ const Value t114099 = G.sights3_714; const Value t114100 = element(t114099, k_55147); ({ const Value t114101[] = {K_55148, i_55149, T5_55150}; call(t114100, t114099, t114101, uint32_t(3)); }); });
}
return undefined;
}
// function 19712
Value w8223(const Call& c) { (void)c;     Value e_55588 = c[0]; 
return listed({listed({Value(((-num(e_55588)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_55588) * 0.8))), Value(0.05)})});
}
// function 23581
Value w8447(const Call& c) { (void)c;   const Value T5_56398 = c.fn->held_()[0];  Value a2_56409 = c[0]; Value b_56410 = c[1]; 
return Value(({ double t117110 = f8444(a2_56409, T5_56398); (t117110 - f8444(b_56410, T5_56398)); }));
}
// function 24550
Value w8542(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_56926 = c.fn->held_()[0]; const Value e_56923 = c.fn->held_()[1]; const Value m3_56930 = c.fn->held_()[2]; const Value W9_56918 = c.fn->held_()[3]; const Value h4_56927 = c.fn->held_()[4]; const Value L3_56928 = c.fn->held_()[5]; const Value o_56915 = c.fn->held_()[6];   
return ({ const Value t118302 = ({ const Value t118298 = ({ const Value t118292 = self; ({ const Value t118293[] = {q2_56926, get(e_56923, NM(1176), SITE(78868)), ({ const Value t118294[] = {Value(1.85)}; call(m3_56930, undefined, t118294, uint32_t(1)); }), W9_56918, f8541(Value(1.85), L3_56928, o_56915, m3_56930, e_56923, W9_56918)}; invoke(t118292, NM(380), SITE(78869), t118293, uint32_t(5)); }); }); truthy(t118298) ? t118298 : ({ const Value t118295 = self; ({ const Value t118296[] = {q2_56926, get(e_56923, NM(1176), SITE(78870)), ({ const Value t118297[] = {Value(1.6)}; call(m3_56930, undefined, t118297, uint32_t(1)); }), W9_56918, f8541(h4_56927, L3_56928, o_56915, m3_56930, e_56923, W9_56918)}; invoke(t118295, NM(60), SITE(78871), t118296, uint32_t(5)); }); }); }); truthy(t118302) ? t118302 : ({ const Value t118299 = self; ({ const Value t118300[] = {q2_56926, get(e_56923, NM(1176), SITE(78872)), ({ const Value t118301[] = {h4_56927}; call(m3_56930, undefined, t118301, uint32_t(1)); }), W9_56918, f8541(h4_56927, L3_56928, o_56915, m3_56930, e_56923, W9_56918)}; invoke(t118299, NM(60), SITE(78873), t118300, uint32_t(5)); }); }); });
}
// react 25053
Value w8585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57185 = c[0]; Value s2_57186 = c[1]; Value v_57187 = c[2]; Value N8_57188 = c[3]; 
Value T5_57189 = get(self, NM(561), SITE(79614)); Value me_57190 = ({ const Value t118992 = self; ({ const Value t118993[] = {get(T5_57189, NM(964), SITE(79615))}; invoke(t118992, NM(8), SITE(79616), t118993, uint32_t(1)); }); }); Value goal_57191 = ({ const Value t118994 = self; ({ const Value t118995[] = {get(self, NM(548), SITE(79617))}; invoke(t118994, NM(8), SITE(79618), t118995, uint32_t(1)); }); });
(void)({ const double t118996 = Jmax(0.0, (num(get(self, NM(2290), SITE(79619))) - num(dt_57185))); set(self, NM(2290), Value(t118996), SITE(79620)); t118996; });
for (Walk t118997(get(T5_57189, NM(203), SITE(79621))); t118997.next();) { Value o_57194 = t118997.now();
if (((less(get(o_57194, NM(2834), SITE(79622)), Value(0.0), 1) && less(get(o_57194, NM(144), SITE(79623)), Value(0.0), 1)) && !truthy(get(o_57194, NM(552), SITE(79624))))) {
{
for (Walk t118998(get(T5_57189, NM(203), SITE(79625))); t118998.next();) { Value q2_57195 = t118998.now();
if (((((((!equal(q2_57195, o_57194) && less(get(q2_57195, NM(144), SITE(79626)), Value(0.0), 1)) && !truthy(get(q2_57195, NM(552), SITE(79627)))) && ({ Value t118999 = get(q2_57195, NM(78), SITE(79628)); less(t118999, get(o_57194, NM(78), SITE(79629)), 1); })) && (std::fabs(({ Value t119000 = get(q2_57195, NM(54), SITE(79630)); (num(t119000) - num(get(o_57194, NM(54), SITE(79631)))); })) < 0.58)) && ({ double t119005 = ({ double t119003 = ({ Value t119001 = get(q2_57195, NM(78), SITE(79632)); (num(t119001) - num(get(o_57194, NM(78), SITE(79633)))); }); (t119003 - (num(({ Value t119002 = get(q2_57195, NM(59), SITE(79634)); add(t119002, get(o_57194, NM(59), SITE(79635))); })) / 2.0)); }); (t119005 < (5.0 + (Jmax(0.0, ({ Value t119004 = get(o_57194, NM(187), SITE(79636)); (num(t119004) - num(get(q2_57195, NM(187), SITE(79637)))); })) * 2.4))); })) && !less(get(q2_57195, NM(2834), SITE(79638)), Value(0.3), 1))) {
(void)({ const Value t119006 = add(get(o_57194, NM(2834), SITE(79639)), Value(0.4)); set(q2_57195, NM(2834), t119006, SITE(79640)); t119006; });
}
}
}
}
}
bool shut3_57192 = (equal(N8_57188, Value(1.0)) && !truthy(({ const Value t119007 = self; ({ const Value t119008[] = {add(s2_57186, Value((num(v_57187) * 1.5)))}; invoke(t119007, NM(895), SITE(79641), t119008, uint32_t(1)); }); })));
bool shoved_57193 = false;
for (Walk t119009(get(T5_57189, NM(203), SITE(79642))); t119009.next();) { Value o_57196 = t119009.now();
{
if (truthy(({ const Value t119011 = get(o_57196, NM(552), SITE(79643)); truthy(t119011) ? t119011 : ({ const Value t119010 = get(o_57196, NM(619), SITE(79644)); !truthy(t119010) ? t119010 : Value(less(get(o_57196, NM(144), SITE(79645)), Value(0.0), 1)); }); }))) {
continue;
}
double d_57197 = (num(get(o_57196, NM(78), SITE(79646))) - num(s2_57186)); double half5_57198 = (num(({ Value t119012 = get(o_57196, NM(59), SITE(79647)); add(t119012, get(T5_57189, NM(59), SITE(79648))); })) / 2.0); double g_57199 = (std::fabs(d_57197) - half5_57198);
if ((g_57199 > 700.0)) {
continue;
}
Value NEAR6_57200 = ({ const Value t119013 = self; ({ const Value t119014[] = {o_57196}; invoke(t119013, NM(217), SITE(79649), t119014, uint32_t(1)); }); });
if (less(get(o_57196, NM(144), SITE(79650)), Value(0.0), 1)) {
{
double lat2_57201 = std::fabs((num(get(o_57196, NM(54), SITE(79651))) - num(me_57190))); bool path4_57202 = less(Value(Jmin(lat2_57201, std::fabs((num(get(o_57196, NM(54), SITE(79652))) - num(goal_57191))))), NEAR6_57200, 0); double rel_57203 = (num(v_57187) - num(get(o_57196, NM(187), SITE(79653))));
if (!path4_57202) {
{
(void)({ const double t119015 = 0.0; set(o_57196, NM(2834), Value(t119015), SITE(79654)); t119015; });
if (({ Value t119016 = get(o_57196, NM(2824), SITE(79655)); !equal(t119016, ({ 0.0; undefined; })); })) {
{
Value low9_57207 = ((less(get(o_57196, NM(548), SITE(79660)), Value(0.0), 1) && (d_57197 > 0.0)) ? Value(({ Value t119018 = get(o_57196, NM(2824), SITE(79656)); Jmax(num(t119018), ({ Value t119017 = get(o_57196, NM(2383), SITE(79657)); Jmin(num(t119017), num(get(o_57196, NM(187), SITE(79658)))); })); })) : get(o_57196, NM(2824), SITE(79659)));
(void)({ const double t119020 = Jmax(num(low9_57207), ({ Value t119019 = get(o_57196, NM(187), SITE(79661)); (num(t119019) - (((d_57197 < 0.0) ? 22.0 : 10.0) * num(dt_57185))); })); set(o_57196, NM(187), Value(t119020), SITE(79662)); t119020; });
if (less(get(o_57196, NM(187), SITE(79663)), low9_57207, 2)) {
(void)({ const Value t119021 = ({ 0.0; undefined; }); set(o_57196, NM(2824), t119021, SITE(79664)); t119021; });
}
}
}
}
}
if (((((({ Value t119022 = get(o_57196, NM(2801), SITE(79665)); !equal(t119022, ({ 0.0; undefined; })); }) && (d_57197 > 0.0)) && less(Value(lat2_57201), add(NEAR6_57200, Value(0.1)), 0)) && less(get(o_57196, NM(187), SITE(79666)), Value(9.0), 0)) && (rel_57203 > 3.0))) {
(void)({ const Value t119023 = o_57196; const Value t119025 = get(t119023, NM(187), SITE(79667)); const Value t119026 = add(t119025, Value(((((g_57199 > 14.0) || (lat2_57201 > 0.3)) ? 6.0 : 4.0) * num(dt_57185)))); set(t119023, NM(187), t119026, SITE(79668)); t119026; });
}
double t0_57204 = ((g_57199 < 0.0) ? 0.0 : ((rel_57203 > 0.3) ? (g_57199 / rel_57203) : 99.0));
if (less(get(o_57196, NM(2834), SITE(79669)), Value(0.0), 1)) {
{
(void)({ const Value t119027 = o_57196; const Value t119029 = get(t119027, NM(2834), SITE(79670)); const double t119030 = (num(t119029) - num(dt_57185)); set(t119027, NM(2834), Value(t119030), SITE(79671)); t119030; });
if ((({ Value t119031 = get(o_57196, NM(187), SITE(79672)); less(t119031, add(v_57187, Value(3.0)), 0); }) && !equal(get(o_57196, NM(163), SITE(79673)), TX(2057)))) {
(void)({ const Value t119032 = o_57196; const Value t119034 = get(t119032, NM(187), SITE(79674)); const Value t119035 = add(t119034, Value(((truthy(({ const Value t119036 = get(o_57196, NM(2849), SITE(79677)); !truthy(t119036) ? t119036 : Value((t0_57204 > 1.0)); })) ? (2.4 + (less(get(o_57196, NM(125), SITE(79676)), Value(0.0), 0) ? (-num(get(o_57196, NM(125), SITE(79675)))) : 0.0)) : (shut3_57192 ? 11.0 : 6.5)) * num(dt_57185)))); set(t119032, NM(187), t119035, SITE(79678)); t119035; });
}
}
} else {
(void)({ const bool t119037 = false; set(o_57196, NM(2849), Value(t119037), SITE(79679)); t119037; });
}
double t_57205 = ((g_57199 < 0.0) ? 0.0 : ((rel_57203 > 0.3) ? (g_57199 / rel_57203) : 99.0)); double far7_57206 = Jmin(1.5, ((2.0 * half5_57198) / Jmax(1.0, rel_57203)));
if (((({ Value t119038 = get(o_57196, NM(2801), SITE(79680)); !equal(t119038, ({ 0.0; undefined; })); }) && (d_57197 > (-half5_57198))) && (t_57205 < 2.8))) {
{
Value B13_57208 = ({ const Value t119039 = self; ({ const Value t119040[] = {Value(t_57205), Value((t_57205 + far7_57206)), o_57196}; invoke(t119039, NM(1206), SITE(79681), t119040, uint32_t(3)); }); }); Value z_57209 = ({ const Value t119041 = get(T5_57189, NM(4), SITE(79682)); ({ const Value t119042[] = {get(o_57196, NM(78), SITE(79683)), get(o_57196, NM(2801), SITE(79684)), Value(1.0)}; invoke(t119041, NM(138), SITE(79685), t119042, uint32_t(3)); }); });
if (truthy(({ const Value t119046 = ({ const Value t119043 = self; ({ const Value t119044[] = {o_57196, B13_57208, z_57209, Value(0.05)}; invoke(t119043, NM(1897), SITE(79686), t119044, uint32_t(4)); }); }); !truthy(t119046) ? t119046 : Value(!({ Value t119045 = get(o_57196, NM(1670), SITE(79687)); less(t119045, get(T5_57189, NM(153), SITE(79688)), 1); })); }))) {
{
Value r_57210 = ({ const Value t119047 = self; ({ const Value t119048[] = {o_57196, Value(t_57205), B13_57208, Value(Jmin(9.0, ((t_57205 + far7_57206) + 1.5)))}; invoke(t119047, NM(110), SITE(79689), t119048, uint32_t(4)); }); });
if (truthy(r_57210)) {
{
(void)({ const Value t119049 = add(get(T5_57189, NM(153), SITE(79690)), Value(0.25)); set(o_57196, NM(1670), t119049, SITE(79691)); t119049; });
(void)({ const Value t119050 = self; ({ const Value t119051[] = {o_57196, r_57210, Value(t_57205), (truthy(get(r_57210, NM(892), SITE(79692))) ? TX(6820) : TX(1054))}; invoke(t119050, NM(2845), SITE(79693), t119051, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t119052 = get(o_57196, NM(2801), SITE(79694)); !equal(t119052, ({ 0.0; undefined; })); }) && ({ Value t119053 = get(o_57196, NM(2801), SITE(79695)); less(t119053, Value((num(get(get(T5_57189, NM(495), SITE(79696)), NM(145), SITE(79697))) - 0.7)), 1); }))) {
(void)({ const Value t119054 = self; ({ const Value t119055[] = {o_57196, me_57190}; invoke(t119054, NM(458), SITE(79698), t119055, uint32_t(2)); }); });
}
if (({ Value t119056 = get(o_57196, NM(2801), SITE(79699)); !equal(t119056, ({ 0.0; undefined; })); })) {
{
if (((((g_57199 > 1.0) && ({ Value t119057 = get(o_57196, NM(2802), SITE(79700)); less(t119057, get(T5_57189, NM(153), SITE(79701)), 1); })) && equal(({ Value t119059; t119059 = ({ const Value t119060 = get(get(T5_57189, NM(873), SITE(79702)), NM(1760), SITE(79703)); if (t119060.none()) goto L119058; get(t119060, NM(1334), SITE(79704)); }); L119058: t119059; }), o_57196)) && ({ Value t119061 = get(o_57196, NM(54), SITE(79705)); less(t119061, add(get(get(T5_57189, NM(495), SITE(79706)), NM(145), SITE(79707)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_57197 > ((-half5_57198) - 1.0)) && (((d_57197 < (half5_57198 + 5.0)) || ((rel_57203 > 0.0) && (t_57205 < 2.6))) || ({ Value t119062 = get(o_57196, NM(2850), SITE(79708)); less(t119062, get(T5_57189, NM(153), SITE(79709)), 1); }))) || (less(v_57187, Value((-0.3)), 0) && (d_57197 < (half5_57198 + 2.0))))) {
(void)({ const Value t119063 = get(T5_57189, NM(873), SITE(79710)); ({ const Value t119064[] = {o_57196, get(o_57196, NM(2801), SITE(79711)), Value(0.7), Value(true)}; invoke(t119063, NM(2070), SITE(79712), t119064, uint32_t(4)); }); });
} else {
(void)({ const Value t119065 = self; ({ const Value t119066[] = {o_57196}; invoke(t119065, NM(475), SITE(79713), t119066, uint32_t(1)); }); });
}
}
}
if (((((d_57197 < 0.0) && path4_57202) && less(v_57187, Value((-0.3)), 0)) && ({ Value t119067 = get(o_57196, NM(2801), SITE(79714)); equal(t119067, ({ 0.0; undefined; })); }))) {
{
double u_57211 = (num(get(o_57196, NM(187), SITE(79715))) - num(v_57187)); double tb_57212 = (g_57199 / Jmax(0.5, u_57211));
if (less(Value(tb_57212), add(Value(4.0), ({ const Value t119068[] = {o_57196}; call(G.tailOf_1007, undefined, t119068, uint32_t(1)); })), 0)) {
(void)({ const Value t119069 = self; ({ const Value t119070[] = {o_57196, Value(tb_57212), ({ const Value t119071 = self; ({ const Value t119072[] = {Value(Jmin(tb_57212, 4.0)), Value((tb_57212 + ((2.0 * half5_57198) / Jmax(1.0, u_57211)))), o_57196}; invoke(t119071, NM(1206), SITE(79716), t119072, uint32_t(3)); }); }), Value(g_57199), Value(u_57211)}; invoke(t119069, NM(2851), SITE(79717), t119070, uint32_t(5)); }); });
}
}
}
if (((((((((d_57197 > 0.0) && path4_57202) && less(v_57187, Value(3.0), 1)) && less(v_57187, Value(24.0), 0)) && ({ Value t119073 = get(o_57196, NM(2801), SITE(79718)); equal(t119073, ({ 0.0; undefined; })); })) && !equal(get(o_57196, NM(163), SITE(79719)), TX(2057))) && (g_57199 < ((num(v_57187) * 2.3) + 3.0))) && (rel_57203 > (-1.5)))) {
{
(void)({ const Value t119076 = ({ Value t119075 = ({ const Value t119074 = get(o_57196, NM(2852), SITE(79720)); truthy(t119074) ? t119074 : Value(0.0); }); add(t119075, Value((num(dt_57185) * ((g_57199 < ((num(v_57187) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_57196, NM(2852), t119076, SITE(79721)); t119076; });
if (((({ Value t119080 = get(o_57196, NM(2852), SITE(79722)); less(t119080, ({ const Value t119078 = o_57196; Value t119077 = get(t119078, NM(2853), SITE(79723)); if (t119077.none()) { t119077 = Value((3.5 + (3.0 * num(({ const Value t119079 = T5_57189; invoke(t119079, NM(1305), SITE(79725), nullptr, uint32_t(0)); }))))); set(t119078, NM(2853), t119077, SITE(79724)); } t119077; }), 1); }) && !({ Value t119081 = get(o_57196, NM(2844), SITE(79726)); less(t119081, get(T5_57189, NM(153), SITE(79727)), 1); })) && ({ Value t119086 = get(({ const Value t119082 = T5_57189; ({ const Value t119083[] = {o_57196, get(o_57196, NM(54), SITE(79728)), ({ const Value t119085 = self; Value t119084 = get(t119085, NM(157), SITE(79729)); if (!truthy(t119084)) { t119084 = Value(object()); set(t119085, NM(157), t119084, SITE(79730)); } t119084; })}; invoke(t119082, NM(121), SITE(79731), t119083, uint32_t(3)); }); }), NM(386), SITE(79732)); less(t119086, Value((25.0 + (2.0 * num(get(o_57196, NM(187), SITE(79733)))))), 1); }))) {
{
(void)({ const Value t119087 = add(get(T5_57189, NM(153), SITE(79734)), Value(0.7)); set(o_57196, NM(2844), t119087, SITE(79735)); t119087; });
Value B13_57213 = ({ const Value t119088 = self; ({ const Value t119089[] = {Value(1.0), Value(4.0), o_57196}; invoke(t119088, NM(1206), SITE(79736), t119089, uint32_t(3)); }); });
(void)({ const double t119090 = 1.0; set(get(self, NM(645), SITE(79737)), NM(803), Value(t119090), SITE(79738)); t119090; });
Value r_57214 = ({ const Value t119091 = self; ({ const Value t119092[] = {o_57196, Value(2.4), B13_57213, Value(7.0)}; invoke(t119091, NM(110), SITE(79739), t119092, uint32_t(4)); }); });
(void)({ const double t119093 = 0.0; set(get(self, NM(645), SITE(79740)), NM(803), Value(t119093), SITE(79741)); t119093; });
if (truthy(({ const Value t119095 = ({ const Value t119094 = r_57214; !truthy(t119094) ? t119094 : Value(!less(get(r_57214, NM(894), SITE(79742)), Value(0.0), 1)); }); !truthy(t119095) ? t119095 : Value(!truthy(get(r_57214, NM(2831), SITE(79743)))); }))) {
{
(void)({ const double t119096 = 0.0; set(o_57196, NM(2852), Value(t119096), SITE(79744)); t119096; });
(void)({ const double t119097 = 0.0; set(o_57196, NM(2834), Value(t119097), SITE(79745)); t119097; });
(void)({ const Value t119098 = add(get(T5_57189, NM(153), SITE(79746)), Value(7.0)); set(o_57196, NM(2850), t119098, SITE(79747)); t119098; });
(void)({ const double t119099 = 7.0; set(o_57196, NM(2767), Value(t119099), SITE(79748)); t119099; });
(void)({ const Value t119100 = self; ({ const Value t119101[] = {o_57196, r_57214, Value(2.4), (truthy(get(r_57214, NM(892), SITE(79749))) ? TX(6820) : TX(1054))}; invoke(t119100, NM(2845), SITE(79750), t119101, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_57196, NM(2852), SITE(79751)), Value(0.0), 1)) {
(void)({ const Value t119102 = o_57196; const Value t119104 = get(t119102, NM(2852), SITE(79752)); const double t119105 = (num(t119104) - num(dt_57185)); set(t119102, NM(2852), Value(t119105), SITE(79753)); t119105; });
}
}
if ((((d_57197 > 0.0) && path4_57202) && less(v_57187, Value(2.0), 1))) {
{
if ((t_57205 < 2.2)) {
(void)({ const bool t119106 = true; set(T5_57189, NM(989), Value(t119106), SITE(79754)); t119106; });
}
if ((((less(N8_57188, Value(1.0), 1) && less(get(o_57196, NM(548), SITE(79755)), Value(0.0), 1)) && less(Value(t_57205), ({ const Value t119107 = self; ({ const Value t119108[] = {o_57196}; invoke(t119107, NM(1678), SITE(79756), t119108, uint32_t(1)); }); }), 0)) && ({ Value t119109 = get(o_57196, NM(2854), SITE(79757)); equal(t119109, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t119111 = less(({ const Value t119110 = T5_57189; invoke(t119110, NM(1305), SITE(79758), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_57196, NM(2854), Value(t119111), SITE(79759)); t119111; });
if (truthy(get(o_57196, NM(2854), SITE(79760)))) {
{
(void)({ const double t119112 = 4.0; set(o_57196, NM(2767), Value(t119112), SITE(79761)); t119112; });
(void)({ const double t119113 = 0.0; set(o_57196, NM(2768), Value(t119113), SITE(79762)); t119113; });
}
}
}
}
if ((((less(Value(t_57205), ({ Value t119117 = ({ double t119116 = (3.7 + (1.7 * num(({ const Value t119114 = self; invoke(t119114, NM(2673), SITE(79763), nullptr, uint32_t(0)); })))); add(Value(t119116), ({ const Value t119115[] = {o_57196}; call(G.tailOf_1007, undefined, t119115, uint32_t(1)); })); }); add(t119117, Value((less(get(o_57196, NM(59), SITE(79764)), Value(7.0), 1) ? G.SOONER_1027 : 0.0))); }), 0) || ((g_57199 < 1.6) && (rel_57203 > (-0.4)))) && ({ Value t119118 = get(o_57196, NM(2801), SITE(79765)); equal(t119118, ({ 0.0; undefined; })); })) && !(less(get(o_57196, NM(2834), SITE(79766)), Value(0.0), 1) && (rel_57203 < 9.0)))) {
{
Value B13_57215 = ({ const Value t119119 = self; ({ const Value t119120[] = {Value(Jmin(t_57205, 4.0)), Value((t_57205 + far7_57206)), o_57196}; invoke(t119119, NM(1206), SITE(79767), t119120, uint32_t(3)); }); });
if (truthy(({ const Value t119124 = ({ const Value t119121 = self; ({ const Value t119122[] = {o_57196, B13_57215}; invoke(t119121, NM(1897), SITE(79768), t119122, uint32_t(2)); }); }); !truthy(t119124) ? t119124 : Value(!truthy(({ const Value t119123 = get(T5_57189, NM(2066), SITE(79769)); !truthy(t119123) ? t119123 : Value((rel_57203 < 9.0)); }))); }))) {
(void)({ const Value t119125 = self; ({ const Value t119126[] = {o_57196, v_57187, N8_57188, Value(t_57205), B13_57215, Value(rel_57203)}; invoke(t119125, NM(2832), SITE(79770), t119126, uint32_t(6)); }); });
}
}
}
if ((((lat2_57201 < (num(NEAR6_57200) - 0.06)) && (rel_57203 < 12.0)) && (({ Value t119127 = get(o_57196, NM(2801), SITE(79771)); equal(t119127, ({ 0.0; undefined; })); }) || (g_57199 < 4.0)))) {
{
double g0_57216 = (1.2 + (0.22 * Jmin(num(v_57187), 14.0))); double b_57217 = ((rel_57203 > 0.0) ? ((rel_57203 * rel_57203) / (2.0 * Jmax(0.4, (g_57199 - g0_57216)))) : 0.0); double a2_57218 = Jmax(((b_57217 > 1.6) ? (b_57217 * 1.15) : 0.0), ((g_57199 < g0_57216) ? ((g0_57216 - g_57199) * 2.5) : 0.0));
if ((a2_57218 > 0.0)) {
{
(void)({ const Value t119129 = o_57196; Value t119128 = get(t119129, NM(2824), SITE(79772)); if (t119128.none()) { t119128 = get(o_57196, NM(187), SITE(79774)); set(t119129, NM(2824), t119128, SITE(79773)); } t119128; });
(void)({ const double t119134 = ({ Value t119133 = get(o_57196, NM(187), SITE(79775)); Jmax(num(t119133), ({ Value t119132 = add(v_57187, Value(1.5)); Jmin(num(t119132), num(({ Value t119131 = get(o_57196, NM(187), SITE(79776)); add(t119131, Value(((Jmin(6.0, a2_57218) + Jmax(0.0, (-num(({ const Value t119130 = get(o_57196, NM(125), SITE(79777)); truthy(t119130) ? t119130 : Value(0.0); }))))) * num(dt_57185)))); }))); })); }); set(o_57196, NM(187), Value(t119134), SITE(79778)); t119134; });
(void)(shoved_57193 = true);
}
}
}
}
if (((lat2_57201 < (num(NEAR6_57200) - 0.06)) && (g_57199 < ((rel_57203 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t119136 = o_57196; Value t119135 = get(t119136, NM(2824), SITE(79779)); if (t119135.none()) { t119135 = get(o_57196, NM(187), SITE(79781)); set(t119136, NM(2824), t119135, SITE(79780)); } t119135; });
(void)({ const double t119138 = ({ Value t119137 = get(o_57196, NM(187), SITE(79782)); Jmax(num(t119137), num(add(v_57187, Value(1.2)))); }); set(o_57196, NM(187), Value(t119138), SITE(79783)); t119138; });
(void)({ const double t119142 = ({ Value t119141 = get(o_57196, NM(78), SITE(79784)); Jmax(num(t119141), ({ Value t119140 = add(add(s2_57186, Value(half5_57198)), Value(0.9)); Jmin(num(t119140), num(({ Value t119139 = get(o_57196, NM(78), SITE(79785)); add(t119139, Value((9.0 * num(dt_57185)))); }))); })); }); set(o_57196, NM(78), Value(t119142), SITE(79786)); t119142; });
(void)(shoved_57193 = true);
}
}
}
} else {
if ((((((d_57197 < 0.0) && less(Value(lat2_57201), NEAR6_57200, 0)) && ({ Value t119143 = get(o_57196, NM(187), SITE(79787)); less(t119143, add(v_57187, Value(4.0)), 1); })) && ((g_57199 / (num(get(o_57196, NM(187), SITE(79788))) - num(v_57187))) < 1.1)) && !({ Value t119144 = get(o_57196, NM(495), SITE(79789)); less(t119144, get(T5_57189, NM(153), SITE(79790)), 1); }))) {
{
(void)({ const Value t119145 = add(get(T5_57189, NM(153), SITE(79791)), Value(5.0)); set(o_57196, NM(495), t119145, SITE(79792)); t119145; });
({ const Value t119146 = get(self, NM(1888), SITE(79793)); const Value t119148 = get(t119146, NM(127), SITE(79794)); const double t119149 = (num(t119148) + 1.0); set(t119146, NM(127), Value(t119149), SITE(79795)); t119149; });
(void)({ const Value t119150 = self; ({ const Value t119151[] = {o_57196, Value(((rel_57203 < (-8.0)) ? G.LONG2_941 : G.DOUBLE_942)), TX(6822)}; invoke(t119150, NM(2188), SITE(79796), t119151, uint32_t(3)); }); });
}
}
}
if (((((((((g_57199 < 0.6) && !truthy(({ const Value t119152 = self; ({ const Value t119153[] = {Value(d_57197), Value(half5_57198), Value(rel_57203)}; invoke(t119152, NM(968), SITE(79797), t119153, uint32_t(3)); }); }))) && (lat2_57201 > 0.02)) && (lat2_57201 < 1.3)) && less(Value(std::fabs((num(goal_57191) - num(get(o_57196, NM(54), SITE(79798)))))), NEAR6_57200, 0)) && (std::fabs((num(goal_57191) - num(me_57190))) > 0.06)) && ({ double t119154 = Jsign((num(goal_57191) - num(me_57190))); (t119154 == Jsign((num(get(o_57196, NM(54), SITE(79799))) - num(me_57190)))); })) && !({ Value t119155 = get(o_57196, NM(2844), SITE(79800)); less(t119155, get(T5_57189, NM(153), SITE(79801)), 1); }))) {
{
(void)({ const Value t119156 = add(get(T5_57189, NM(153), SITE(79802)), Value(2.0)); set(o_57196, NM(2844), t119156, SITE(79803)); t119156; });
({ const Value t119157 = get(self, NM(1888), SITE(79804)); const Value t119159 = get(t119157, NM(2835), SITE(79805)); const double t119160 = (num(t119159) + 1.0); set(t119157, NM(2835), Value(t119160), SITE(79806)); t119160; });
(void)({ const double t119161 = 1.0; set(self, NM(2290), Value(t119161), SITE(79807)); t119161; });
(void)({ const Value t119162 = TX(842); set(self, NM(1307), t119162, SITE(79808)); t119162; });
(void)({ const Value t119163 = self; ({ const Value t119164[] = {o_57196, Value(G.LONG2_941), TX(6817), Value(0.05), Value(true)}; invoke(t119163, NM(2188), SITE(79809), t119164, uint32_t(5)); }); });
double up6_57219 = (less(goal_57191, me_57190, 1) ? 1.0 : (-1.0)); Value h4_57220 = ({ const Value t119165[] = {T5_57189}; call(G.halfOf_1016, undefined, t119165, uint32_t(1)); }); double z0_57221 = ({ double t119166 = G.OURS_264; (t119166 + (G.LANE_263 * num(goal_57191))); });
(void)({ const Value t119167 = o_57196; set(get(self, NM(645), SITE(79810)), NM(321), t119167, SITE(79811)); t119167; });
Value r_57222 = ({ const Value t119168 = get(self, NM(645), SITE(79812)); ({ const Value t119169[] = {o_57196, Value(0.35), made(SHAPE(1401), {Value((z0_57221 - num(h4_57220))), add(Value(z0_57221), h4_57220)}), Value(2.5)}; invoke(t119168, NM(380), SITE(79813), t119169, uint32_t(4)); }); });
(void)({ const Value t119170 = null; set(get(self, NM(645), SITE(79814)), NM(321), t119170, SITE(79815)); t119170; });
if (truthy(({ const Value t119174 = r_57222; !truthy(t119174) ? t119174 : Value(((({ Value t119173 = get(r_57222, NM(138), SITE(79816)); (num(t119173) - num(({ const Value t119171 = get(self, NM(645), SITE(79817)); ({ const Value t119172[] = {o_57196}; invoke(t119171, NM(138), SITE(79818), t119172, uint32_t(1)); }); }))); }) * up6_57219) > 0.0)); }))) {
(void)({ const Value t119175 = self; ({ const Value t119176[] = {o_57196, r_57222, Value(0.35), TX(1054)}; invoke(t119175, NM(2845), SITE(79819), t119176, uint32_t(4)); }); });
} else {
(void)({ const double t119177 = ((d_57197 > 0.0) ? 1.0 : (-1.0)); set(o_57196, NM(2855), Value(t119177), SITE(79820)); t119177; });
}
}
}
if (truthy(get(o_57196, NM(2855), SITE(79821)))) {
{
if (((g_57199 > 1.6) || ((lat2_57201 > 1.3) && (std::fabs((num(goal_57191) - num(get(o_57196, NM(54), SITE(79822))))) > 1.0)))) {
(void)({ const double t119178 = 0.0; set(o_57196, NM(2855), Value(t119178), SITE(79823)); t119178; });
} else {
if (less(get(o_57196, NM(2855), SITE(79824)), Value(0.0), 1)) {
(void)({ const Value t119179 = o_57196; const Value t119181 = get(t119179, NM(187), SITE(79825)); const Value t119182 = add(t119181, Value((8.0 * num(dt_57185)))); set(t119179, NM(187), t119182, SITE(79826)); t119182; });
} else {
(void)({ const double t119186 = Jmax(0.0, ({ Value t119185 = get(o_57196, NM(187), SITE(79827)); (num(t119185) - (num(({ const Value t119183[] = {Value((9.2 + Jmin(0.0, num(({ const Value t119184 = get(o_57196, NM(125), SITE(79828)); truthy(t119184) ? t119184 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_255, undefined, t119183, uint32_t(3)); })) * num(dt_57185))); })); set(o_57196, NM(187), Value(t119186), SITE(79829)); t119186; });
}
}
}
}
}
} else {
(void)({ const Value t119187 = self; ({ const Value t119188[] = {o_57196, dt_57185, s2_57186, v_57187, Value(d_57197), Value(half5_57198)}; invoke(t119187, NM(2856), SITE(79830), t119188, uint32_t(6)); }); });
}
}
}
if (shoved_57193) {
{
Value l_57223 = ({ const Value t119191 = ({ const Value t119189 = get(T5_57189, NM(203), SITE(79831)); ({ const Value t119190[] = {Value(function(w8586, "", 1, {s2_57186, me_57190}, 2))}; invoke(t119189, NM(53), SITE(79832), t119190, uint32_t(1)); }); }); ({ const Value t119192[] = {Value(function(w8587, "", 2, {}, 2))}; invoke(t119191, NM(68), SITE(79833), t119192, uint32_t(1)); }); });
{ double i_57227 = 1.0;
for (; ({ double t119194 = i_57227; less(Value(t119194), lengthOf(l_57223, SITE(79834)), 0); }); (i_57227 = (i_57227 + 1.0))) {
{
Value p_57228 = element(l_57223, (i_57227 - 1.0)); Value q2_57229 = element(l_57223, i_57227); Value need3_57230 = add(({ Value t119196 = get(p_57228, NM(78), SITE(79835)); add(t119196, Value((num(({ Value t119195 = get(p_57228, NM(59), SITE(79836)); add(t119195, get(q2_57229, NM(59), SITE(79837))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_57229, NM(78), SITE(79838)), need3_57230, 0)) {
{
(void)({ const double t119198 = Jmin(num(need3_57230), num(({ Value t119197 = get(q2_57229, NM(78), SITE(79839)); add(t119197, Value((9.0 * num(dt_57185)))); }))); set(q2_57229, NM(78), Value(t119198), SITE(79840)); t119198; });
(void)({ const Value t119200 = q2_57229; Value t119199 = get(t119200, NM(2824), SITE(79841)); if (t119199.none()) { t119199 = get(q2_57229, NM(187), SITE(79843)); set(t119200, NM(2824), t119199, SITE(79842)); } t119199; });
(void)({ const double t119202 = ({ Value t119201 = get(q2_57229, NM(187), SITE(79844)); Jmax(num(t119201), num(get(p_57228, NM(187), SITE(79845)))); }); set(q2_57229, NM(187), Value(t119202), SITE(79846)); t119202; });
(void)({ const double t119204 = Jmax(num(({ const Value t119203 = get(q2_57229, NM(2834), SITE(79847)); truthy(t119203) ? t119203 : Value(0.0); })), 1.0); set(q2_57229, NM(2834), Value(t119204), SITE(79848)); t119204; });
}
}
}
} }
}
}
return undefined;
}
// dance 27018
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value t_57939 = c[0]; 
double b_57940 = (num(t_57939) * 5.2);
return made(SHAPE(1438), {Value((0.87 + (0.03 * num(({ const Value t121569[] = {Value((b_57940 * 2.0))}; call(G.cos2_1066, undefined, t121569, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t121570[] = {Value(b_57940)}; call(G.sin2_1065, undefined, t121570, uint32_t(1)); })))), Value((0.08 * num(({ const Value t121571[] = {Value(b_57940)}; call(G.sin2_1065, undefined, t121571, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t121572[] = {Value(b_57940)}; call(G.sin2_1065, undefined, t121572, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t121573[] = {Value(b_57940)}; call(G.sin2_1065, undefined, t121573, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t121574[] = {Value(0.0), ({ const Value t121575[] = {Value(b_57940)}; call(G.sin2_1065, undefined, t121575, uint32_t(1)); })}; call(G.max2_1068, undefined, t121574, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t121576[] = {Value(0.0), Value((-num(({ const Value t121577[] = {Value(b_57940)}; call(G.sin2_1065, undefined, t121577, uint32_t(1)); }))))}; call(G.max2_1068, undefined, t121576, uint32_t(2)); }))))})})});
}
// harp 27039
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value t_57952 = c[0]; 
return made(SHAPE(1442), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t121607[] = {Value((num(t_57952) * 5.0))}; call(G.sin2_1065, undefined, t121607, uint32_t(1)); })))), Value((0.03 * num(({ const Value t121608[] = {Value((num(t_57952) * 2.5))}; call(G.sin2_1065, undefined, t121608, uint32_t(1)); }))))});
}
// ridge 30809
Value w8864(const Call& c) { (void)c;     Value s2_58286 = c[0]; Value high4_58287 = c[1]; 
Value n3_58288 = ({ const Value t122158 = ({ const Value t122157 = ({ const Value t122155 = s2_58286; ({ const Value t122156[] = {regex(TX(6843), "g")}; invoke(t122155, NM(1086), SITE(82717), t122156, uint32_t(1)); }); }); truthy(t122157) ? t122157 : Value(array()); }); ({ const Value t122159[] = {global(NM(1085), SITE(82718))}; invoke(t122158, NM(16), SITE(82719), t122159, uint32_t(1)); }); });
double y_58289 = 0.0;
{ double i_58290 = 0.0;
for (; ({ double t122161 = (i_58290 + 1.0); less(Value(t122161), lengthOf(n3_58288, SITE(82720)), 0); }); (void)(i_58290 = (i_58290 + 2.0))) {
if ((({ Value t122162 = element(n3_58288, i_58290); less(t122162, Value(((-0.5) * num(high4_58287))), 1); }) && ({ Value t122163 = element(n3_58288, i_58290); less(t122163, Value((0.12 * num(high4_58287))), 0); }))) {
(void)(y_58289 = ({ double t122164 = y_58289; Jmax(t122164, num(element(n3_58288, (i_58290 + 1.0)))); }));
}
} }
return Value(y_58289);
}
// function 31338
Value w8904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58467 = c[0]; 
return ({ const Value t122501 = element(q2_58467, 2.0); !truthy(t122501) ? t122501 : ({ const Value t122499 = self; ({ const Value t122500[] = {element(q2_58467, 0.0)}; invoke(t122499, NM(1425), SITE(82978), t122500, uint32_t(1)); }); }); });
}
// bay 31386
Value w8914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58511 = c[0]; Value side7_58512 = c[1]; 
for (Walk t122589(({ const Value t122590 = self; ({ const Value t122591[] = {s2_58511, add(s2_58511, Value(0.01)), side7_58512}; invoke(t122590, NM(1465), SITE(83025), t122591, uint32_t(3)); }); })); t122589.next();) { Value q2_58513 = t122589.now();
if (!truthy(get(q2_58513, NM(129), SITE(83026)))) {
return Value(({ Value t122597 = get(G.BAY_1191, NM(325), SITE(83027)); (num(t122597) * ({ Value t122596 = ({ const Value t122592[] = {s2_58511, get(q2_58513, NM(125), SITE(83028)), ({ Value t122593 = get(q2_58513, NM(125), SITE(83029)); add(t122593, get(G.BAY_1191, NM(361), SITE(83030))); })}; call(G.ease_258, undefined, t122592, uint32_t(3)); }); Jmin(num(t122596), (1.0 - num(({ const Value t122594[] = {s2_58511, Value(({ Value t122595 = get(q2_58513, NM(126), SITE(83031)); (num(t122595) - num(get(G.BAY_1191, NM(361), SITE(83032)))); })), get(q2_58513, NM(126), SITE(83033))}; call(G.ease_258, undefined, t122594, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 31716
Value w8963(const Call& c) { (void)c;     Value a2_58644 = c[0]; 
return ({ const bool t122874 = !truthy(get(a2_58644, NM(968), SITE(83262))); !t122874 ? Value(t122874) : lengthOf(get(get(a2_58644, NM(645), SITE(83263)), NM(1529), SITE(83264)), SITE(83265)); });
}
// say2 32218
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value K_58716 = c[0]; Value B13_58717 = c[1]; Value T5_58718 = c[2]; Value t_58719 = c[3]; Value x_58720 = c[4]; Value y_58721 = c[5]; Value h4_58722 = c[6]; Value c2_58723 = c[7]; Value t123261 = c[8]; if (t123261.undef()) t123261 = G.WARM8_1275; Value on13_58724 = t123261; 
return ({ const Value t123262 = B13_58717; ({ const Value t123263[] = {t_58719, x_58720, y_58721, h4_58722, ({ const Value t123264 = K_58716; ({ const Value t123265[] = {(less(get(get(K_58716, NM(191), SITE(83593)), NM(223), SITE(83594)), Value(0.01), 1) ? ({ const Value t123266 = K_58716; ({ const Value t123267[] = {({ const Value t123268 = T5_58718; ({ const Value t123269[] = {c2_58723}; invoke(t123268, NM(677), SITE(83588), t123269, uint32_t(1)); }); }), on13_58724, Value((0.85 * num(get(get(K_58716, NM(191), SITE(83589)), NM(223), SITE(83590)))))}; invoke(t123266, NM(263), SITE(83591), t123267, uint32_t(3)); }); }) : ({ const Value t123270 = T5_58718; ({ const Value t123271[] = {c2_58723}; invoke(t123270, NM(677), SITE(83592), t123271, uint32_t(1)); }); })), Value(0.97)}; invoke(t123264, NM(262), SITE(83595), t123265, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t123262, NM(39), SITE(83596), t123263, uint32_t(7)); }); });
}
// capOf 33479
Value w9096(const Call& c) { (void)c;     Value len2_59278 = c[0]; 
return (less(len2_59278, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_59278)) * 0.3)), Value(0.0)}));
}
// function 36542
static Sleeper g9149(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_59438 = c.fn->held_()[0]; Value S37_59439 = c[0]; 
Value T5_59440 = ({ const Value t125775 = get(S37_59439, NM(909), SITE(85405)); ({ const Value t125776[] = {S37_59439, get(S37_59439, NM(7), SITE(85406))}; invoke(t125775, NM(999), SITE(85407), t125776, uint32_t(2)); }); });
if (!truthy(T5_59440)) {
co_return undefined;
}
Value n3_59441 = (truthy(get(o_59438, NM(145), SITE(85411))) ? ({ const Value t125777 = S37_59439; ({ const Value t125778[] = {get(o_59438, NM(145), SITE(85408))}; invoke(t125777, NM(959), SITE(85409), t125778, uint32_t(1)); }); }) : ({ const Value t125779 = S37_59439; ({ const Value t125780[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t125779, NM(959), SITE(85410), t125780, uint32_t(5)); }); })); Value from3_59442 = ({ const Value t125783 = get(o_59438, NM(130), SITE(85412)); truthy(t125783) ? t125783 : ({ const Value t125781 = S37_59439; ({ const Value t125782[] = {TX(13), TX(9)}; invoke(t125781, NM(959), SITE(85413), t125782, uint32_t(2)); }); }); }); Value Q5_59443 = ({ const Value t125784[] = {T5_59440}; call(G.seats_1354, undefined, t125784, uint32_t(1)); }); Value l_59444 = ({ const Value t125785 = global(NM(174), SITE(85414)); ({ const Value t125786[] = {made(SHAPE(12), {n3_59441}), Value(function(w9150, "", 2, {S37_59439, o_59438, from3_59442}, 2))}; invoke(t125785, NM(130), SITE(85415), t125786, uint32_t(2)); }); });
if (truthy(({ const Value t125787 = S37_59439; ({ const Value t125788[] = {Value(0.7)}; invoke(t125787, NM(253), SITE(85416), t125788, uint32_t(1)); }); }))) {
{
(void)({ const double t125789 = 1.0; set(element(l_59444, 0.0), NM(166), Value(t125789), SITE(85417)); t125789; });
(void)({ const Value t125790 = TX(57); set(element(l_59444, 0.0), NM(167), t125790, SITE(85418)); t125790; });
}
}
(void)(co_await Each{({ const Value t125791 = S37_59439; ({ Arr* t125792 = array(1); spread(t125792, ({ const Value t125793 = l_59444; ({ const Value t125794[] = {Value(function(w9151, "", 2, {Q5_59443}, 2))}; invoke(t125793, NM(16), SITE(85419), t125794, uint32_t(1)); }); })); const Value t125792r = invoke(t125791, NM(299), SITE(85420), t125792->a, uint32_t(t125792->n)); keep(t125792); t125792r; }); })});
Value food_59445 = listed({({ const Value t125795 = S37_59439; ({ const Value t125796[] = {(truthy(get(o_59438, NM(2910), SITE(85421))) ? TX(1399) : TX(418)), add(get(T5_59440, NM(7), SITE(85422)), Value(0.1)), Value((G.TZ_1320 - 0.05)), made(SHAPE(232), {Value(0.77), ({ const Value t125797 = S37_59439; ({ const Value t125798[] = {TX(57), TX(926), TX(1065)}; invoke(t125797, NM(959), SITE(85423), t125798, uint32_t(3)); }); })})}; invoke(t125795, NM(967), SITE(85424), t125796, uint32_t(4)); }); })});
(void)({ const double t125799 = 0.0; set(element(l_59444, 0.0), NM(166), Value(t125799), SITE(85425)); t125799; });
(void)({ const double t125800 = 0.0; set(element(l_59444, 0.0), NM(486), Value(t125800), SITE(85426)); t125800; });
(void)(co_await Each{({ const Value t125801 = element(l_59444, 0.0); ({ const Value t125802[] = {TX(212), Value(2.0)}; invoke(t125801, NM(962), SITE(85427), t125802, uint32_t(2)); }); })});
(void)({ const Value t125803 = l_59444; ({ const Value t125804[] = {Value(function(w9153, "", 1, {}, 2))}; invoke(t125803, NM(21), SITE(85428), t125804, uint32_t(1)); }); });
(void)({ const Value t125805 = food_59445; ({ const Value t125806[] = {({ const Value t125807 = S37_59439; ({ const Value t125808[] = {({ const Value t125809 = S37_59439; ({ const Value t125810[] = {TX(787), TX(928)}; invoke(t125809, NM(959), SITE(85429), t125810, uint32_t(2)); }); }), Value((num(get(T5_59440, NM(7), SITE(85430))) - 0.3)), Value((G.TZ_1320 - 0.07)), made(SHAPE(273), {Value(0.77)})}; invoke(t125807, NM(967), SITE(85431), t125808, uint32_t(4)); }); })}; invoke(t125805, NM(2), SITE(85432), t125806, uint32_t(1)); }); });
Value eat_59446 = ({ const Value t125813 = ({ const Value t125812 = get(o_59438, NM(1003), SITE(85433)); truthy(t125812) ? t125812 : ({ Value t125811 = G.FARE_1355; element(t125811, get(get(S37_59439, NM(979), SITE(85434)), NM(79), SITE(85435))); }); }); truthy(t125813) ? t125813 : get(G.FARE_1355, NM(579), SITE(85436)); });
{ double r_59454 = 0.0;
for (; ({ double t125818 = r_59454; less(Value(t125818), ({ const Value t125815 = S37_59439; ({ const Value t125816[] = {({ const Value t125817 = get(o_59438, NM(1002), SITE(85437)); truthy(t125817) ? t125817 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t125815, NM(959), SITE(85438), t125816, uint32_t(1)); }); }), 0); }); (r_59454 = (r_59454 + 1.0))) {
{
(void)(co_await Each{({ const Value t125819 = S37_59439; ({ Arr* t125820 = array(1); spread(t125820, ({ const Value t125821 = l_59444; ({ const Value t125822[] = {Value(function(w9154, "", 1, {S37_59439, eat_59446}, 2))}; invoke(t125821, NM(16), SITE(85439), t125822, uint32_t(1)); }); })); const Value t125820r = invoke(t125819, NM(299), SITE(85440), t125820->a, uint32_t(t125820->n)); keep(t125820); t125820r; }); })});
if (truthy(({ const bool t125825 = less(n3_59441, Value(1.0), 1); !t125825 ? Value(t125825) : ({ const Value t125823 = S37_59439; ({ const Value t125824[] = {Value(0.3)}; invoke(t125823, NM(253), SITE(85441), t125824, uint32_t(1)); }); }); }))) {
(void)({ const Value t125826 = S37_59439; ({ const Value t125827[] = {({ const Value t125828 = S37_59439; ({ const Value t125829[] = {TX(827), TX(1138)}; invoke(t125828, NM(959), SITE(85442), t125829, uint32_t(2)); }); }), Value((-23.0)), element(l_59444, 0.0)}; invoke(t125826, NM(943), SITE(85443), t125827, uint32_t(3)); }); });
}
if (truthy(({ const Value t125830 = S37_59439; ({ const Value t125831[] = {Value(0.08)}; invoke(t125830, NM(253), SITE(85444), t125831, uint32_t(1)); }); }))) {
(void)({ const Value t125832 = S37_59439; ({ const Value t125833[] = {TX(1040), Value((-25.0)), element(l_59444, 0.0)}; invoke(t125832, NM(943), SITE(85445), t125833, uint32_t(3)); }); });
}
if (truthy(({ const Value t125836 = get(o_59438, NM(1004), SITE(85446)); !truthy(t125836) ? t125836 : ({ const Value t125834 = S37_59439; ({ const Value t125835[] = {Value(0.45)}; invoke(t125834, NM(253), SITE(85447), t125835, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t125837 = o_59438; ({ const Value t125838[] = {S37_59439, l_59444, T5_59440}; invoke(t125837, NM(1004), SITE(85448), t125838, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t125839 = 0.0; set(element(l_59444, 0.0), NM(486), Value(t125839), SITE(85449)); t125839; });
(void)(co_await Each{({ const Value t125840 = element(l_59444, 0.0); ({ const Value t125841[] = {TX(212), Value(2.4)}; invoke(t125840, NM(962), SITE(85450), t125841, uint32_t(2)); }); })});
if (less(n3_59441, Value(1.0), 1)) {
(void)({ Value t125844 = element(l_59444, 0.0); ({ const Value t125843 = ({ const Value t125842 = TX(969); set(element(l_59444, 0.0), NM(143), t125842, SITE(85451)); t125842; }); set(t125844, NM(486), t125843, SITE(85452)); t125843; }); });
}
(void)({ const Value t125845 = food_59445; ({ const Value t125846[] = {Value(function(w9155, "", 1, {}, 2))}; invoke(t125845, NM(21), SITE(85453), t125846, uint32_t(1)); }); });
Value w_59447 = element(l_59444, (num(n3_59441) - 1.0));
(void)({ const double t125847 = 0.0; set(w_59447, NM(486), Value(t125847), SITE(85454)); t125847; });
(void)({ const Value t125848 = TX(70); set(w_59447, NM(143), t125848, SITE(85455)); t125848; });
if (truthy(({ const Value t125849 = S37_59439; ({ const Value t125850[] = {Value(0.65)}; invoke(t125849, NM(253), SITE(85456), t125850, uint32_t(1)); }); }))) {
{
(void)({ const Value t125851 = TX(786); set(w_59447, NM(58), t125851, SITE(85457)); t125851; });
(void)(co_await Each{({ const Value t125852 = w_59447; ({ const Value t125853[] = {Value(G.BIN_1323), get(G.Z_1366, NM(366), SITE(85458))}; invoke(t125852, NM(958), SITE(85459), t125853, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125854 = w_59447; ({ const Value t125855[] = {TX(1039), Value(1.2), made(SHAPE(119), {TX(786)})}; invoke(t125854, NM(962), SITE(85460), t125855, uint32_t(3)); }); })});
(void)({ const Value t125856 = S37_59439; ({ const Value t125857[] = {({ const Value t125858 = S37_59439; ({ const Value t125859[] = {TX(4456), TX(4456), TX(6886)}; invoke(t125858, NM(959), SITE(85461), t125859, uint32_t(3)); }); }), Value((-24.0)), w_59447}; invoke(t125856, NM(943), SITE(85462), t125857, uint32_t(3)); }); });
(void)({ const Value t125860 = ({ 0.0; undefined; }); set(w_59447, NM(58), t125860, SITE(85463)); t125860; });
}
}
(void)({ const Value t125861 = l_59444; ({ const Value t125862[] = {Value(function(w9156, "", 1, {}, 2))}; invoke(t125861, NM(21), SITE(85464), t125862, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125863 = S37_59439; ({ Arr* t125864 = array(1); spread(t125864, ({ const Value t125865 = l_59444; ({ const Value t125866[] = {Value(function(w9157, "", 1, {from3_59442}, 2))}; invoke(t125865, NM(16), SITE(85465), t125866, uint32_t(1)); }); })); const Value t125864r = invoke(t125863, NM(299), SITE(85466), t125864->a, uint32_t(t125864->n)); keep(t125864); t125864r; }); })});
co_return undefined;
}
Value w9149(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9149(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bark 37661
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value S37_59483 = c[0]; Value d_59484 = c[1]; Value t125931 = c[2]; if (t125931.undef()) t125931 = Value((-16.0)); Value dB_59485 = t125931; 
return ({ const Value t125932 = S37_59483; ({ const Value t125933[] = {(truthy(({ const Value t125936 = G.SMALL2_1368; ({ const Value t125937[] = {get(d_59484, NM(986), SITE(85523))}; invoke(t125936, NM(58), SITE(85524), t125937, uint32_t(1)); }); })) ? TX(6887) : ({ const Value t125934 = S37_59483; ({ const Value t125935[] = {TX(6888), TX(4457), TX(6889)}; invoke(t125934, NM(959), SITE(85522), t125935, uint32_t(3)); }); })), dB_59485, d_59484}; invoke(t125932, NM(943), SITE(85525), t125933, uint32_t(3)); }); });
}
// function 38646
static Sleeper g9224(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59652 = c[0]; 
if ((({ double t127240 = G.BINS_1371; less(Value(t127240), add(element(get(S37_59652, NM(347), SITE(86448)), 0.0), Value(0.5)), 0); }) || ({ double t127241 = G.BINS_1371; (t127241 > (num(element(get(S37_59652, NM(347), SITE(86449)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_59653 = ({ const Value t127242 = S37_59652; ({ const Value t127243[] = {TX(778)}; invoke(t127242, NM(960), SITE(86450), t127243, uint32_t(1)); }); });
(void)({ const Value t127244 = TX(787); set(a2_59653, NM(58), t127244, SITE(86451)); t127244; });
(void)(co_await Each{({ const Value t127245 = a2_59653; ({ const Value t127246[] = {Value((G.BINS_1371 + 1.8)), get(S37_59652, NM(138), SITE(86452))}; invoke(t127245, NM(958), SITE(86453), t127246, uint32_t(2)); }); })});
(void)({ const double t127247 = (-1.0); set(a2_59653, NM(144), Value(t127247), SITE(86454)); t127247; });
Value hit2_59654 = ({ const Value t127248 = S37_59652; ({ const Value t127249[] = {Value(0.35)}; invoke(t127248, NM(253), SITE(86455), t127249, uint32_t(1)); }); }); Value c2_59655 = ({ const Value t127250 = S37_59652; ({ const Value t127251[] = {TX(787), get(a2_59653, NM(7), SITE(86456)), get(S37_59652, NM(138), SITE(86457)), made(SHAPE(297), {Value(true)})}; invoke(t127250, NM(967), SITE(86458), t127251, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t127252 = a2_59653; ({ const Value t127253[] = {TX(1039), Value(1.1)}; invoke(t127252, NM(962), SITE(86459), t127253, uint32_t(2)); }); })});
(void)({ const Value t127254 = ({ 0.0; undefined; }); set(a2_59653, NM(58), t127254, SITE(86460)); t127254; });
(void)({ const bool t127255 = false; set(c2_59655, NM(992), Value(t127255), SITE(86461)); t127255; });
double t_59656 = 0.0;
while ((t_59656 < 1.0)) {
{
(void)(t_59656 = ({ double t127256 = t_59656; (t127256 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t127259 = ({ double t127258 = (num(get(a2_59653, NM(7), SITE(86462))) - 0.3); (t127258 - ({ double t127257 = t_59656; (t127257 * (truthy(hit2_59654) ? 1.5 : 0.95)); })); }); set(c2_59655, NM(7), Value(t127259), SITE(86463)); t127259; });
(void)({ const double t127262 = Jmax(0.0, ({ double t127261 = (1.4 + (1.6 * t_59656)); (t127261 - ({ double t127260 = (3.0 * t_59656); (t127260 * t_59656); })); })); set(c2_59655, NM(679), Value(t127262), SITE(86464)); t127262; });
}
}
(void)({ const Value t127263 = S37_59652; ({ const Value t127264[] = {(truthy(hit2_59654) ? TX(1035) : TX(1071)), Value((-22.0)), c2_59655}; invoke(t127263, NM(943), SITE(86465), t127264, uint32_t(3)); }); });
if (truthy(hit2_59654)) {
{
(void)({ const bool t127265 = true; set(c2_59655, NM(968), Value(t127265), SITE(86466)); t127265; });
(void)(co_await Each{({ const Value t127266 = a2_59653; ({ const Value t127267[] = {TX(885), Value(1.8)}; invoke(t127266, NM(962), SITE(86467), t127267, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t127268 = 0.0; set(c2_59655, NM(679), Value(t127268), SITE(86468)); t127268; });
(void)(co_await Each{({ const Value t127269 = a2_59653; ({ const Value t127270[] = {TX(1031), Value(1.4)}; invoke(t127269, NM(962), SITE(86469), t127270, uint32_t(2)); }); })});
if (truthy(({ const Value t127271 = S37_59652; ({ const Value t127272[] = {Value(0.7)}; invoke(t127271, NM(253), SITE(86470), t127272, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127273 = a2_59653; ({ const Value t127274[] = {add(get(c2_59655, NM(7), SITE(86471)), Value(0.3)), get(S37_59652, NM(138), SITE(86472))}; invoke(t127273, NM(958), SITE(86473), t127274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127275 = a2_59653; ({ const Value t127276[] = {TX(882), Value(1.2)}; invoke(t127275, NM(962), SITE(86474), t127276, uint32_t(2)); }); })});
(void)({ const bool t127277 = true; set(c2_59655, NM(968), Value(t127277), SITE(86475)); t127277; });
(void)(co_await Each{({ const Value t127278 = a2_59653; ({ const Value t127279[] = {Value((G.BINS_1371 + 0.6)), get(S37_59652, NM(138), SITE(86476))}; invoke(t127278, NM(958), SITE(86477), t127279, uint32_t(2)); }); })});
(void)({ const double t127280 = (-1.0); set(a2_59653, NM(144), Value(t127280), SITE(86478)); t127280; });
(void)(co_await Each{({ const Value t127281 = a2_59653; ({ const Value t127282[] = {TX(212), Value(1.0)}; invoke(t127281, NM(962), SITE(86479), t127282, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t127283 = true; set(c2_59655, NM(968), Value(t127283), SITE(86480)); t127283; });
(void)({ const Value t127284 = S37_59652; ({ const Value t127285[] = {TX(787), get(c2_59655, NM(7), SITE(86481)), get(S37_59652, NM(138), SITE(86482)), Value(90.0)}; invoke(t127284, NM(973), SITE(86483), t127285, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t127286 = a2_59653; invoke(t127286, NM(964), SITE(86484), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38831
static Sleeper g9245(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59712 = c[0]; 
Value a2_59713 = ({ const Value t127597 = S37_59712; ({ const Value t127598[] = {TX(1091), ({ const Value t127599 = S37_59712; ({ const Value t127600[] = {TX(13), TX(9)}; invoke(t127599, NM(959), SITE(86701), t127600, uint32_t(2)); }); })}; invoke(t127597, NM(960), SITE(86702), t127598, uint32_t(2)); }); });
(void)({ const Value t127601 = TX(605); set(a2_59713, NM(58), t127601, SITE(86703)); t127601; });
(void)(co_await Each{({ const Value t127602 = a2_59713; ({ const Value t127603[] = {Value((num(get(S37_59712, NM(7), SITE(86704))) - 1.0)), get(S37_59712, NM(138), SITE(86705))}; invoke(t127602, NM(958), SITE(86706), t127603, uint32_t(2)); }); })});
Value t_59714 = ({ const Value t127604 = S37_59712; ({ const Value t127605[] = {TX(6905), add(get(S37_59712, NM(7), SITE(86707)), Value(0.4)), get(S37_59712, NM(138), SITE(86708))}; invoke(t127604, NM(967), SITE(86709), t127605, uint32_t(3)); }); });
(void)({ const Value t127606 = ({ 0.0; undefined; }); set(a2_59713, NM(58), t127606, SITE(86710)); t127606; });
{ double i_59715 = 0.0;
for (; (i_59715 < 4.0); (i_59715 = (i_59715 + 1.0))) {
{
(void)(co_await Each{({ const Value t127608 = a2_59713; ({ const Value t127609[] = {TX(1218), ({ const Value t127610 = S37_59712; ({ const Value t127611[] = {Value(4.0), Value(7.0)}; invoke(t127610, NM(145), SITE(86711), t127611, uint32_t(2)); }); }), made(SHAPE(236), {TX(1229), Value(1.0)})}; invoke(t127608, NM(962), SITE(86712), t127609, uint32_t(3)); }); })});
(void)({ const Value t127612 = S37_59712; ({ const Value t127613[] = {({ const Value t127614 = S37_59712; ({ const Value t127615[] = {TX(4019), TX(2184), TX(2948), TX(1312)}; invoke(t127614, NM(959), SITE(86713), t127615, uint32_t(4)); }); }), Value((-20.0)), a2_59713}; invoke(t127612, NM(943), SITE(86714), t127613, uint32_t(3)); }); });
if (truthy(({ const Value t127616 = S37_59712; ({ const Value t127617[] = {Value(0.3)}; invoke(t127616, NM(253), SITE(86715), t127617, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127618 = a2_59713; ({ const Value t127619[] = {TX(776), Value(2.5)}; invoke(t127618, NM(962), SITE(86716), t127619, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t127620 = a2_59713; ({ const Value t127621[] = {TX(882), Value(1.4)}; invoke(t127620, NM(962), SITE(86717), t127621, uint32_t(2)); }); })});
(void)({ const bool t127622 = true; set(t_59714, NM(968), Value(t127622), SITE(86718)); t127622; });
(void)({ const Value t127623 = TX(6905); set(a2_59713, NM(58), t127623, SITE(86719)); t127623; });
(void)({ const Value t127624 = TX(1024); set(a2_59713, NM(486), t127624, SITE(86720)); t127624; });
(void)(co_await Each{({ const Value t127625 = a2_59713; invoke(t127625, NM(964), SITE(86721), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9245(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9245(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38955
Value w9258(const Call& c) { (void)c;     Value a2_59746 = c[0]; 
return ({ const Value t127864 = a2_59746; ({ const Value t127865[] = {Value(1.0)}; invoke(t127864, NM(964), SITE(86885), t127865, uint32_t(1)); }); });
}
// function 38957
static Sleeper g9259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59747 = c[0]; 
Value a2_59748 = ({ const Value t127866 = S37_59747; ({ const Value t127867[] = {({ const Value t127868 = S37_59747; ({ const Value t127869[] = {TX(766), TX(991), TX(1012)}; invoke(t127868, NM(959), SITE(86886), t127869, uint32_t(3)); }); })}; invoke(t127866, NM(960), SITE(86887), t127867, uint32_t(1)); }); });
(void)({ const Value t127870 = TX(1086); set(a2_59748, NM(58), t127870, SITE(86888)); t127870; });
(void)(co_await Each{({ const Value t127871 = a2_59748; ({ const Value t127872[] = {get(S37_59747, NM(7), SITE(86889)), get(S37_59747, NM(138), SITE(86890)), made(SHAPE(208), {Value(1.0)})}; invoke(t127871, NM(958), SITE(86891), t127872, uint32_t(3)); }); })});
Value f3_59749 = ({ const Value t127873 = S37_59747; ({ const Value t127874[] = {TX(1216), add(get(S37_59747, NM(7), SITE(86892)), Value(1.0)), get(S37_59747, NM(138), SITE(86893))}; invoke(t127873, NM(967), SITE(86894), t127874, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127875 = a2_59748; ({ const Value t127876[] = {TX(212), Value(4.0), made(SHAPE(210), {Value(1.0)})}; invoke(t127875, NM(962), SITE(86895), t127876, uint32_t(3)); }); })});
(void)({ const Value t127877 = S37_59747; ({ const Value t127878[] = {TX(1087), Value((-24.0)), a2_59748}; invoke(t127877, NM(943), SITE(86896), t127878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127879 = a2_59748; ({ const Value t127880[] = {TX(856), Value(3.0)}; invoke(t127879, NM(962), SITE(86897), t127880, uint32_t(2)); }); })});
if (truthy(({ const Value t127881 = S37_59747; ({ const Value t127882[] = {Value(0.4)}; invoke(t127881, NM(253), SITE(86898), t127882, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127883 = a2_59748; ({ const Value t127884[] = {TX(883), Value(5.0), made(SHAPE(210), {Value(1.0)})}; invoke(t127883, NM(962), SITE(86899), t127884, uint32_t(3)); }); })});
}
(void)({ const Value t127885 = TX(1086); set(a2_59748, NM(58), t127885, SITE(86900)); t127885; });
(void)(co_await Each{({ const Value t127886 = a2_59748; invoke(t127886, NM(964), SITE(86901), nullptr, uint32_t(0)); })});
(void)({ const bool t127887 = true; set(f3_59749, NM(968), Value(t127887), SITE(86902)); t127887; });
co_return undefined;
}
Value w9259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn 41230
Value w9506(const Call& c) { Globals& G = *now_; (void)c;     Value K_60858 = c[0]; Value a2_60859 = c[1]; Value x_60860 = c[2]; Value y_60861 = c[3]; Value m3_60862 = c[4]; Value t_60863 = c[5]; 
Value P15_60864 = ({ const Value t130444[] = {K_60858, a2_60859, x_60860, y_60861, m3_60862}; call(G.pen2_1427, undefined, t130444, uint32_t(5)); });
(void)({ const Value t130445 = P15_60864; ({ const Value t130446[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t130447[] = {TX(524)}; call(t_60863, undefined, t130447, uint32_t(1)); }), Value(0.09)}; invoke(t130445, NM(49), SITE(88934), t130446, uint32_t(3)); }); });
(void)({ const Value t130448 = P15_60864; ({ const Value t130449[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t130450[] = {TX(524)}; call(t_60863, undefined, t130450, uint32_t(1)); })}; invoke(t130448, NM(306), SITE(88935), t130449, uint32_t(2)); }); });
return undefined;
}
// tent 41247
Value w9510(const Call& c) { Globals& G = *now_; (void)c;     Value K_60885 = c[0]; Value a2_60886 = c[1]; Value x_60887 = c[2]; Value y_60888 = c[3]; Value m3_60889 = c[4]; Value t_60890 = c[5]; Value line8_60891 = c[6]; 
return ({ const Value t130479 = ({ const Value t130478[] = {K_60885, a2_60886, x_60887, y_60888, m3_60889, line8_60891}; call(G.pen2_1427, undefined, t130478, uint32_t(6)); }); ({ const Value t130480[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t130481[] = {({ const Value t130482 = get(a2_60886, NM(170), SITE(88949)); truthy(t130482) ? t130482 : TX(6978); })}; call(t_60890, undefined, t130481, uint32_t(1)); })}; invoke(t130479, NM(306), SITE(88950), t130480, uint32_t(2)); }); });
}
// draw 42399
Value w9541(const Call& c) { Globals& G = *now_; (void)c;   const Value k_61058 = c.fn->held_()[0];  Value c2_61059 = c[0]; Value x_61060 = c[1]; Value y_61061 = c[2]; Value m3_61062 = c[3]; Value o_61063 = c[4]; 
return f1580(c2_61059, k_61058, x_61060, y_61061, m3_61062, ({ Obj* t131167 = object(2); copyInto(t131167, o_61063); t131167->put(NM(1035), ({ const Value t131168[] = {element(G.WILD2_1445, k_61058), get(o_61063, NM(312), SITE(89478)), made(SHAPE(1539), {get(o_61063, NM(49), SITE(89479)), ({ const Value t131170 = get(o_61063, NM(1062), SITE(89480)); !truthy(t131170) ? t131170 : ({ Obj* t131169 = object(2); copyInto(t131169, get(element(G.WILD2_1445, k_61058), NM(193), SITE(89481))); copyInto(t131169, get(o_61063, NM(1062), SITE(89482))); Value{t131169}; }); })})}; call(G.tint2_1449, undefined, t131168, uint32_t(3)); })); Value{t131167}; }));
}
// step 42483
Value w9553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t131253 = c[0]; needObject(t131253); Value s2_61106 = get(t131253, NM(78), SITE(89562)); Value v_61107 = get(t131253, NM(187), SITE(89563)); Value time_61108 = get(t131253, NM(153), SITE(89564)); Value t131254 = get(t131253, NM(59), SITE(89565)); if (t131254.undef()) t131254 = Value(4.6); Value len2_61109 = t131254; Value t131255 = get(t131253, NM(223), SITE(89566)); if (t131255.undef()) t131255 = Value(0.0); Value dark5_61110 = t131255; Value here3_61111 = get(t131253, NM(150), SITE(89567)); Value doy_61112 = get(t131253, NM(358), SITE(89568)); Value t131256 = get(t131253, NM(1427), SITE(89569)); if (t131256.undef()) t131256 = Value(array()); Value cars6_61113 = t131256; Value t131257 = get(t131253, NM(1367), SITE(89570)); if (t131257.undef()) t131257 = Value((-99.0)); Value alarm_61114 = t131257; Value t131258 = get(t131253, NM(510), SITE(89571)); if (t131258.undef()) t131258 = Value(false); Value over22_61115 = t131258; 
(void)({ const Value t131259 = over22_61115; set(self, NM(510), t131259, SITE(89572)); t131259; });
Value dt_61116 = (looseEqual(get(self, NM(152), SITE(89574)), null) ? Value(0.0) : ({ const Value t131260[] = {Value((num(time_61108) - num(get(self, NM(152), SITE(89573))))), Value(0.0), Value(0.25)}; call(G.clamp4_255, undefined, t131260, uint32_t(3)); })); bool jump_61117 = (looseEqual(get(self, NM(152), SITE(89575)), null) || (std::fabs((num(s2_61106) - num(get(self, NM(78), SITE(89576))))) > 400.0));
(void)({ const Value t131261 = time_61108; set(self, NM(152), t131261, SITE(89577)); t131261; });
(void)({ const Value t131262 = s2_61106; set(self, NM(78), t131262, SITE(89578)); t131262; });
(void)({ const Value t131263 = v_61107; set(self, NM(187), t131263, SITE(89579)); t131263; });
(void)({ const Value t131264 = dark5_61110; set(self, NM(223), t131264, SITE(89580)); t131264; });
(void)({ const Value t131265 = here3_61111; set(self, NM(150), t131265, SITE(89581)); t131265; });
(void)({ const Value t131266 = doy_61112; set(self, NM(358), t131266, SITE(89582)); t131266; });
if (!truthy(get(get(get(self, NM(4), SITE(89583)), NM(79), SITE(89584)), NM(2800), SITE(89585)))) {
return undefined;
}
Value R4_61118 = get(self, NM(218), SITE(89586)); double a2_61119 = std::floor(({ double t131267 = (num(s2_61106) - 900.0); (t131267 / G.CELL6_1452); })); double b_61120 = std::floor(({ Value t131268 = add(s2_61106, R4_61118); (num(t131268) / G.CELL6_1452); }));
{ double n3_61121 = a2_61119;
for (; (n3_61121 <= b_61120); (n3_61121 = (n3_61121 + 1.0))) {
{
Value p_61122 = ({ const Value t131270 = self; ({ const Value t131271[] = {Value(n3_61121)}; invoke(t131270, NM(867), SITE(89587), t131271, uint32_t(1)); }); });
if (truthy(({ const Value t131277 = ({ const bool t131274 = !truthy(p_61122); t131274 ? Value(t131274) : ({ const Value t131272 = get(self, NM(832), SITE(89588)); ({ const Value t131273[] = {Value(n3_61121)}; invoke(t131272, NM(58), SITE(89589), t131273, uint32_t(1)); }); }); }); truthy(t131277) ? t131277 : ({ const Value t131275 = get(self, NM(898), SITE(89590)); ({ const Value t131276[] = {Value(n3_61121)}; invoke(t131275, NM(58), SITE(89591), t131276, uint32_t(1)); }); }); }))) {
continue;
}
double d_61123 = (num(get(p_61122, NM(78), SITE(89592))) - num(s2_61106));
if ((less(Value(d_61123), R4_61118, 1) || ((d_61123 < (-60.0)) && !jump_61117))) {
continue;
}
if ((d_61123 < Jmin(400.0, (num(R4_61118) * 0.6)))) {
{
(void)({ const Value t131278 = get(self, NM(898), SITE(89593)); ({ const Value t131279[] = {Value(n3_61121), Value(1.0)}; invoke(t131278, NM(199), SITE(89594), t131279, uint32_t(2)); }); });
continue;
}
}
Value g_61124 = ({ const Value t131280 = self; ({ const Value t131281[] = {p_61122}; invoke(t131280, NM(1225), SITE(89595), t131281, uint32_t(1)); }); });
if (truthy(g_61124)) {
(void)({ const Value t131282 = get(self, NM(832), SITE(89596)); ({ const Value t131283[] = {Value(n3_61121), g_61124}; invoke(t131282, NM(199), SITE(89597), t131283, uint32_t(2)); }); });
} else {
(void)({ const Value t131284 = get(self, NM(898), SITE(89598)); ({ const Value t131285[] = {Value(n3_61121), Value(1.0)}; invoke(t131284, NM(199), SITE(89599), t131285, uint32_t(2)); }); });
}
}
} }
for (Walk t131286(({ const Value t131287 = get(self, NM(898), SITE(89600)); invoke(t131287, NM(468), SITE(89601), nullptr, uint32_t(0)); })); t131286.next();) { Value n3_61125 = t131286.now();
if (({ double t131289 = std::fabs((({ Value t131288 = add(n3_61125, Value(0.5)); (num(t131288) * G.CELL6_1452); }) - num(s2_61106))); (t131289 > (G.CELL6_1452 * 1.5)); })) {
(void)({ const Value t131290 = get(self, NM(898), SITE(89602)); ({ const Value t131291[] = {n3_61125}; invoke(t131290, NM(527), SITE(89603), t131291, uint32_t(1)); }); });
}
}
for (Walk t131292(get(self, NM(832), SITE(89604))); t131292.next();) { const Value t131293 = listOf(t131292.now()); Value n3_61126 = element(t131293, 0.0); Value g_61127 = element(t131293, 1.0);
{
if (({ double t131294 = std::fabs((num(get(g_61127, NM(78), SITE(89605))) - num(s2_61106))); less(Value(t131294), add(R4_61118, Value(900.0)), 1); })) {
{
(void)({ const Value t131295 = get(self, NM(832), SITE(89606)); ({ const Value t131296[] = {n3_61126}; invoke(t131295, NM(527), SITE(89607), t131296, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t131297 = self; ({ const Value t131298[] = {g_61127, dt_61116, s2_61106, v_61107, len2_61109, cars6_61113, Value(((num(time_61108) - num(alarm_61114)) < 4.0))}; invoke(t131297, NM(1482), SITE(89608), t131298, uint32_t(7)); }); });
}
}
return undefined;
}
// function 44188
Value w9598(const Call& c) { (void)c;   const Value g_61344 = c.fn->held_()[0];  const Value t131705 = listOf(c[0]); Value c2_61345 = element(t131705, 0.0); Value p_61346 = element(t131705, 1.0); 
return ({ const Value t131706 = g_61344; ({ const Value t131707[] = {p_61346, c2_61345}; invoke(t131706, NM(45), SITE(89930), t131707, uint32_t(2)); }); });
}
// function 47381
Value w9647(const Call& c) { (void)c;   const Value U2_61536 = c.fn->held_()[0];  Value v_61566 = c[0]; 
return Value(({ double t132133 = ({ Value t132131 = element(v_61566, 0.0); (num(t132131) * num(element(U2_61536, 0.0))); }); (t132133 + ({ Value t132132 = element(v_61566, 1.0); (num(t132132) * num(element(U2_61536, 1.0))); })); }));
}
// function 47611
Value w9698(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61660 = c.fn->held_()[0];  Value q2_61664 = c[0]; 
return Value(less(({ const Value t132415[] = {element(q2_61664, 0.0), c2_61660}; call(G.apart2_1577, undefined, t132415, uint32_t(2)); }), Value(125.0), 1));
}
// field 48947
Value w9709(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1825;
}
// ridge 48955
Value w9717(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1826;
}
// creeper 48984
Value w9741(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1759;
}
// function 49280
Value w9841(const Call& c) { Globals& G = *now_; (void)c;   const double S03_61846 = num(c.fn->held_()[0]); const Value someLane_61860 = c.fn->held_()[1]; const Value on13_61869 = c.fn->held_()[2]; const Value area5_61852 = c.fn->held_()[3]; const Value w_61844 = c.fn->held_()[4]; const Value free4_61854 = c.fn->held_()[5]; const Value N8_61847 = c.fn->held_()[6]; const Value out10_61843 = c.fn->held_()[7];  Value h4_61931 = c[0]; 
double X_61932 = (S03_61846 + (5.0 * num(({ const Value t132890[] = {Value((1.0 + (9.0 * num(({ const Value t132891[] = {Value(0.0)}; call(h4_61931, undefined, t132891, uint32_t(1)); })))))}; call(G.floor4_1588, undefined, t132890, uint32_t(1)); })))); double o_61933 = ({ double t132896 = f9837(Value(X_61932), ({ const Value t132892[] = {Value(1.0)}; call(h4_61931, undefined, t132892, uint32_t(1)); }), w_61844); (t132896 + ({ double t132895 = (less(({ const Value t132893[] = {Value(2.0)}; call(h4_61931, undefined, t132893, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t132895 * (1.25 + (0.3 * num(({ const Value t132894[] = {Value(3.0)}; call(h4_61931, undefined, t132894, uint32_t(1)); }))))); })); }); double a2_61934 = (0.3 + (0.4 * num(({ const Value t132897[] = {Value(4.0)}; call(h4_61931, undefined, t132897, uint32_t(1)); })))); double b_61935 = (0.25 + (0.3 * num(({ const Value t132898[] = {Value(5.0)}; call(h4_61931, undefined, t132898, uint32_t(1)); }))));
if (truthy(f9839(Value((X_61932 - 2.0)), Value((X_61932 + 2.0)), free4_61854, N8_61847))) {
(void)f9827(listed({listed({Value((X_61932 - a2_61934)), Value((o_61933 - b_61935))}), listed({Value((X_61932 + (a2_61934 * 0.8))), Value((o_61933 - (b_61935 * 0.9)))}), listed({Value((X_61932 + a2_61934)), Value((o_61933 + (b_61935 * 0.8)))}), listed({Value((X_61932 - (a2_61934 * 0.7))), Value((o_61933 + b_61935))})}), Value(0.66), undefined, out10_61843);
}
return undefined;
}
// function 50083
Value w9937(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62666 = c.fn->held_()[0]; const Value s1_62667 = c.fn->held_()[1]; const Value ph_62660 = c.fn->held_()[2]; const double ca_62663 = num(c.fn->held_()[3]); const double sa_62664 = num(c.fn->held_()[4]); const Value k_62665 = c.fn->held_()[5]; const Value s2_62659 = c.fn->held_()[6];  Value U2_62668 = c[0]; Value Z6_62669 = c[1]; Value lod_62670 = c[2]; 
Value m3_62671 = ({ const Value t133976[] = {add(Value((num(U2_62668) * 0.12)), s0_62666), ({ Value t133977 = add(Value((num(Z6_62669) * 0.12)), s1_62667); add(t133977, Value((num(ph_62660) * 0.003))); })}; call(G.fb_1622, undefined, t133976, uint32_t(2)); }); Value n3_62672 = ({ const Value t133978[] = {add(Value((num(U2_62668) * 0.5)), s1_62667), Value((num(Z6_62669) * 0.5))}; call(G.fb_1622, undefined, t133978, uint32_t(2)); }); double X_62673 = (({ double t133981 = ({ double t133980 = ({ double t133979 = (num(U2_62668) * ca_62663); (t133979 + (num(Z6_62669) * sa_62664)); }); (t133980 + (0.16 * num(m3_62671))); }); (t133981 + (0.06 * num(n3_62672))); }) * num(k_62665)); double Y_62674 = (({ double t133983 = (({ double t133982 = ((-num(U2_62668)) * sa_62664); (t133982 + (num(Z6_62669) * ca_62663)); }) * 0.62); (t133983 + (0.16 * num(m3_62671))); }) * num(k_62665));
double best2_62675 = 0.0; double foot8_62676 = 9.0;
double i_62677 = std::floor(X_62673); double j_62678 = std::floor(Y_62674);
{ double e_62680 = (-1.0);
for (; (e_62680 < 2.0); (e_62680 = (e_62680 + 1.0))) {
{ double q2_62681 = (-1.0);
for (; (q2_62681 < 2.0); (q2_62681 = (q2_62681 + 1.0))) {
{
double cx_62682 = ({ double t133987 = ((i_62677 + q2_62681) + 0.5); (t133987 + (0.62 * (num(({ const Value t133986[] = {s2_62659, Value(41.0), Value((i_62677 + q2_62681)), Value((j_62678 + e_62680))}; call(G.hash_259, undefined, t133986, uint32_t(4)); })) - 0.5))); }); double cy_62683 = ({ double t133989 = ((j_62678 + e_62680) + 0.5); (t133989 + (0.62 * (num(({ const Value t133988[] = {s2_62659, Value(42.0), Value((i_62677 + q2_62681)), Value((j_62678 + e_62680))}; call(G.hash_259, undefined, t133988, uint32_t(4)); })) - 0.5))); }); double R4_62684 = (0.46 + (0.22 * num(({ const Value t133990[] = {s2_62659, Value(43.0), Value((i_62677 + q2_62681)), Value((j_62678 + e_62680))}; call(G.hash_259, undefined, t133990, uint32_t(4)); })))); double d_62685 = ((Jpow((X_62673 - cx_62682), 2.0) + Jpow((Y_62674 - cy_62683), 2.0)) / (R4_62684 * R4_62684));
if ((d_62685 < foot8_62676)) {
(void)(foot8_62676 = d_62685);
}
double h4_62686 = (1.0 - d_62685);
if ((h4_62686 > 0.0)) {
(void)(best2_62675 = Jmax(best2_62675, (R4_62684 * std::sqrt(h4_62686))));
}
}
} }
} }
Value thick_62679 = ({ const Value t133991[] = {({ Value t133993 = ({ const Value t133992[] = {add(Value((num(U2_62668) * 0.1)), s1_62667), add(Value((num(Z6_62669) * 0.1)), s0_62666)}; call(G.fb_1622, undefined, t133992, uint32_t(2)); }); add(t133993, Value((0.3 * num(n3_62672)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_258, undefined, t133991, uint32_t(3)); });
(void)(G.A_1624 = ({ const Value t133994[] = {Value((num(thick_62679) * (0.86 + (0.2 * num(m3_62671)))))}; call(G.clamp4_255, undefined, t133994, uint32_t(1)); }));
(void)(G.H2_1625 = Value((((0.42 * best2_62675) * num(lod_62670)) * num(thick_62679))));
(void)(G.O_1626 = ({ const Value t133995[] = {Value(({ double t133998 = ({ double t133997 = (0.3 + ((0.42 * num(({ const Value t133996[] = {Value(foot8_62676), Value(0.45), Value(1.5)}; call(G.ease_258, undefined, t133996, uint32_t(3)); }))) * num(lod_62670))); (t133997 - (0.16 * best2_62675)); }); (t133998 + (0.3 * num(m3_62671))); }))}; call(G.clamp4_255, undefined, t133995, uint32_t(1)); }));
return undefined;
}
// chair 52203
Value w10054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63295 = c[0]; Value e_63296 = c[1]; Value c2_63297 = c[2]; Value P15_63298 = c[3]; Value t_63299 = c[4]; 
(void)({ const Value t135878 = c2_63297; ({ const Value t135879[] = {Value((num(t_63299) * num(get(e_63296, NM(573), SITE(92427)))))}; invoke(t135878, NM(597), SITE(92428), t135879, uint32_t(1)); }); });
(void)({ const Value t135880 = self; ({ const Value t135881[] = {c2_63297, ({ const Value t135882[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_63298, undefined, t135882, uint32_t(1)); }), Value((-0.45))}; invoke(t135880, NM(581), SITE(92429), t135881, uint32_t(3)); }); });
return undefined;
}
// roll 55639
Value w10357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_65087 = c[0]; Value kind3_65088 = c[1]; Value X_65089 = c[2]; Value z_65090 = c[3]; Value v_65091 = c[4]; Value ds_65092 = c[5]; Value much2_65093 = c[6]; Value col_65094 = c[7]; Value dir_65095 = c[8]; 
Value rnd5_65096 = get(self, NM(1305), SITE(95443)); Value H6_65097 = element(G.HOW4_1853, kind3_65088); double a2_65098 = std::fabs(num(v_65091)); double q2_65099 = (num(({ const Value t140024[] = {Value(((a2_65098 - 3.0) / 16.0))}; call(G.clamp10_1849, undefined, t140024, uint32_t(1)); })) * num(much2_65093)); Value e_65100 = ({ const Value t140027 = ({ const Value t140025 = get(self, NM(2817), SITE(95444)); ({ const Value t140026[] = {who4_65087}; invoke(t140025, NM(196), SITE(95445), t140026, uint32_t(1)); }); }); truthy(t140027) ? t140027 : listed({call(rnd5_65096, undefined, nullptr, uint32_t(0)), call(rnd5_65096, undefined, nullptr, uint32_t(0))}); });
if ((q2_65099 <= 0.0)) {
return undefined;
}
(void)({ const Value t140028 = e_65100; const Value t140029 = Value(0.0); const Value t140030 = element(t140028, t140029); const Value t140031 = add(t140030, Value(((num(get(H6_65097, NM(709), SITE(95446))) * num(ds_65092)) * q2_65099))); put(t140028, t140029, t140031); t140031; });
(void)({ const Value t140032 = e_65100; const Value t140033 = Value(1.0); const Value t140034 = element(t140032, t140033); const Value t140035 = add(t140034, Value(((num(get(H6_65097, NM(3026), SITE(95447))) * num(ds_65092)) * q2_65099))); put(t140032, t140033, t140035); t140035; });
(void)({ const Value t140036 = get(self, NM(2817), SITE(95448)); ({ const Value t140037[] = {who4_65087, e_65100}; invoke(t140036, NM(199), SITE(95449), t140037, uint32_t(2)); }); });
if (less(get(get(self, NM(2817), SITE(95450)), NM(197), SITE(95451)), Value(80.0), 1)) {
(void)({ const Value t140038 = get(self, NM(2817), SITE(95452)); invoke(t140038, NM(198), SITE(95453), nullptr, uint32_t(0)); });
}
Value put7_65101 = Value(function(w10358, "put7", 2, {rnd5_65096, ds_65092, kind3_65088, Value(a2_65098), H6_65097, X_65089, dir_65095, z_65090, v_65091, col_65094, self}, 2));
for (Walk t140039(listed({Value(0.0), Value(1.0)})); t140039.next();) { Value i_65109 = t140039.now();
{
double n3_65110 = 0.0;
while (less(element(e_65100, i_65109), Value(0.0), 1)) {
{
(void)({ const Value t140040 = e_65100; const Value t140041 = i_65109; const Value t140042 = element(t140040, t140041); const double t140043 = (num(t140042) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_65096, undefined, nullptr, uint32_t(0))))))))); put(t140040, t140041, Value(t140043)); t140043; });
(n3_65110 = (n3_65110 + 1.0));
}
}
if (truthy(n3_65110)) {
(void)({ const Value t140044[] = {Value(equal(i_65109, Value(1.0))), Value(Jmin(n3_65110, 9.0))}; call(put7_65101, undefined, t140044, uint32_t(2)); });
}
}
}
return undefined;
}
// soilWet 56046
Value w10385(const Call& c) { (void)c;     Value w_65320 = c[0]; 
return Value(equal(get(get(w_65320, NM(79), SITE(95784)), NM(50), SITE(95785)), TX(79)));
}
// speck 56963
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65449 = c[0]; 
Value p_65450 = ({ const Value t140631 = G.specks_1921; ({ const Value t140632[] = {c2_65449}; invoke(t140631, NM(196), SITE(95824), t140632, uint32_t(1)); }); });
if (({ Value t140633 = p_65450; equal(t140633, ({ 0.0; undefined; })); })) {
{
const Value t140634 = f1806(Value(128.0), Value(128.0), undefined, undefined); needObject(t140634); Value can5_65451 = get(t140634, NM(719), SITE(95825)); Value g_65452 = get(t140634, NM(265), SITE(95826)); Value d_65453 = ({ Value t140636; t140636 = ({ const Value t140637 = g_65452; const Value t140638 = get(t140637, NM(672), SITE(95827)); if (t140638.none()) goto L140635; ({ const Value t140639[] = {Value(128.0), Value(128.0)}; call(t140638, t140637, t140639, uint32_t(2)); }); }); L140635: t140636; });
if (truthy(d_65453)) {
{
{ double i_65454 = 0.0;
for (; (i_65454 < 16384.0); (i_65454 = (i_65454 + 1.0))) {
{
double v_65455 = ({ double t140644 = (num(({ Value t140641 = G.GRAIN_262; element(t140641, double(i32((i_65454 * 5.0)) & i32(8191.0))); })) * 128.0); (t140644 + (num(({ Value t140643 = G.GRAIN_262; element(t140643, double(i32(({ double t140642 = (i_65454 * 3.0); (t140642 + (double(i32(i_65454) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_65456 = (i_65454 * 4.0);
(void)({ const double t140645 = v_65455; put(get(d_65453, NM(673), SITE(95828)), Value(o_65456), Value(t140645)); t140645; });
(void)({ const double t140646 = v_65455; put(get(d_65453, NM(673), SITE(95829)), Value((o_65456 + 1.0)), Value(t140646)); t140646; });
(void)({ const double t140647 = v_65455; put(get(d_65453, NM(673), SITE(95830)), Value((o_65456 + 2.0)), Value(t140647)); t140647; });
(void)({ const double t140648 = 255.0; put(get(d_65453, NM(673), SITE(95831)), Value((o_65456 + 3.0)), Value(t140648)); t140648; });
}
} }
(void)({ const Value t140649 = g_65452; ({ const Value t140650[] = {d_65453, Value(0.0), Value(0.0)}; invoke(t140649, NM(674), SITE(95832), t140650, uint32_t(3)); }); });
}
}
(void)(p_65450 = ({ const Value t140657 = ({ const Value t140656 = d_65453; !truthy(t140656) ? t140656 : ({ Value t140652; t140652 = ({ const Value t140653 = c2_65449; const Value t140654 = get(t140653, NM(3029), SITE(95833)); if (t140654.none()) goto L140651; ({ const Value t140655[] = {can5_65451, TX(7387)}; call(t140654, t140653, t140655, uint32_t(2)); }); }); L140651: t140652; }); }); truthy(t140657) ? t140657 : null; }));
(void)({ const Value t140658 = G.specks_1921; ({ const Value t140659[] = {c2_65449, p_65450}; invoke(t140658, NM(199), SITE(95834), t140659, uint32_t(2)); }); });
}
}
return p_65450;
}
// scale 57679
Value w10468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_65768 = c[0]; 
if (!equal(f3_65768, get(self, NM(201), SITE(96369)))) {
{
(void)({ const Value t141403 = f3_65768; set(self, NM(201), t141403, SITE(96370)); t141403; });
for (Walk t141404(get(self, NM(655), SITE(96371))); t141404.next();) { Value r_65769 = t141404.now();
(void)({ const Value t141405 = get(r_65769, NM(140), SITE(96372)); ({ const Value t141406[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t141405, NM(181), SITE(96373), t141406, uint32_t(1)); }); });
}
}
}
return undefined;
}
// crystals 64867
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value K_67311 = c[0]; Value q2_67312 = c[1]; Value T5_67313 = c[2]; 
Value P15_67314 = f139(K_67311, T5_67313, undefined);
(void)({ const Value t144952[] = {P15_67314, Value((-1.4)), Value(2.8)}; call(G.table4_2113, undefined, t144952, uint32_t(3)); });
{ double e_67315 = 0.0;
for (; (e_67315 < 7.0); (e_67315 = (e_67315 + 1.0))) {
{
double a2_67316 = ((-1.2) + (e_67315 * 0.38)); double h4_67317 = (0.16 + (0.22 * num(({ const Value t144954[] = {get(q2_67312, NM(140), SITE(98509)), Value(e_67315)}; call(G.hash_259, undefined, t144954, uint32_t(2)); }))));
(void)({ const Value t144955 = P15_67314; ({ const Value t144956[] = {listed({listed({Value((a2_67316 - 0.09)), Value(0.8)}), listed({Value((a2_67316 - 0.06)), Value((0.8 + (h4_67317 * 0.7)))}), listed({Value(a2_67316), Value((0.8 + h4_67317))}), listed({Value((a2_67316 + 0.08)), Value((0.8 + (h4_67317 * 0.66)))}), listed({Value((a2_67316 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_67315, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t144955, NM(274), SITE(98510), t144956, uint32_t(2)); }); });
}
} }
(void)({ const Value t144957[] = {P15_67314, TX(7542), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2117, undefined, t144957, uint32_t(7)); });
if (truthy(({ const Value t144958[] = {K_67311}; call(G.out4_2108, undefined, t144958, uint32_t(1)); }))) {
{
(void)({ const Value t144959[] = {K_67311, q2_67312, Value((-2.3)), made(SHAPE(1654), {Value(1.0), Value(2.0), TX(6679)})}; call(G.one3_2111, undefined, t144959, uint32_t(4)); });
(void)({ const Value t144960[] = {K_67311, q2_67312, Value(2.4), made(SHAPE(210), {Value((-1.0))}), Value(1.0)}; call(G.one3_2111, undefined, t144960, uint32_t(5)); });
}
}
return undefined;
}
// rock 65051
Value w10776(const Call& c) { (void)c;     Value r_67423 = c[0]; 
return (less(r_67423, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_67423, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// dogs 66792
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_68192 = c[0]; Value q2_68193 = c[1]; Value T5_68194 = c[2]; 
Value P15_68195 = ({ const Value t147413[] = {K_68192, q2_68193, T5_68194}; call(G.straight_2181, undefined, t147413, uint32_t(3)); });
Value lies3_68196 = (less(({ const Value t147417 = T5_68194; ({ const Value t147418[] = {Value(1.0)}; invoke(t147417, NM(157), SITE(100044), t147418, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t147414[] = {K_68192, ({ const Value t147415 = T5_68194; ({ const Value t147416[] = {Value(5.0)}; invoke(t147415, NM(157), SITE(100043), t147416, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2176, undefined, t147414, uint32_t(4)); }));
(void)({ const Value t147419[] = {K_68192, lies3_68196, Value(function(w10926, "", 0, {K_68192, P15_68195, q2_68193, T5_68194}, 2))}; call(G.shown_2177, undefined, t147419, uint32_t(3)); });
if (less(lies3_68196, Value(0.985), 0)) {
{
double u_68197 = Jmod(num(({ double t147422 = (num(get(K_68192, NM(153), SITE(100045))) / 30.0); add(Value(t147422), ({ const Value t147420 = T5_68194; ({ const Value t147421[] = {Value(3.0)}; invoke(t147420, NM(157), SITE(100046), t147421, uint32_t(1)); }); })); })), 2.0); double go4_68198 = (((u_68197 < 1.0) ? u_68197 : (2.0 - u_68197)) * 34.0); double dir_68199 = ((u_68197 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t147423[] = {K_68192, Value((1.0 - num(lies3_68196))), Value(function(w10927, "", 0, {K_68192, q2_68193, Value(go4_68198), Value(dir_68199)}, 2))}; call(G.shown_2177, undefined, t147423, uint32_t(3)); });
}
}
return undefined;
}
// function 67024
Value w10950(const Call& c) { (void)c;   const Value k_68358 = c.fn->held_()[0];  Value q2_68363 = c[0]; 
return Value(equal(q2_68363, k_68358));
}
// reservoir 67302
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value X_68493 = c[0]; Value z_68494 = c[1]; Value base10_68495 = c[2]; Value k_68496 = c[3]; Value sd_68497 = c[4]; Value more7_68498 = restArgs(c, 5); 
Value h4_68499 = ({ Arr* t148166 = array(6); t148166->push(X_68493); t148166->push(z_68494); t148166->push(base10_68495); t148166->push(k_68496); t148166->push(sd_68497); spread(t148166, more7_68498); const Value t148166r = call(G.shore2_2207, undefined, t148166->a, uint32_t(t148166->n)); keep(t148166); t148166r; }); double up6_68500 = (num(h4_68499) - num(get(G.LEVEL5_2199, NM(1557), SITE(100494))));
if ((less(z_68494, Value(460.0), 0) || (up6_68500 < 4.0))) {
return h4_68499;
}
double w_68501 = ((num(z_68494) * 0.26) + 90.0); double a2_68502 = (1.0 - std::fabs(num(({ const Value t148167[] = {sd_68497, add(Value(1750.0), k_68496), Value((num(X_68493) / w_68501))}; call(G.noise_260, undefined, t148167, uint32_t(3)); })))); double b_68503 = (1.0 - std::fabs(num(({ const Value t148168[] = {sd_68497, add(Value(1755.0), k_68496), Value((num(X_68493) / (w_68501 * 0.34)))}; call(G.noise_260, undefined, t148168, uint32_t(3)); })))); double d_68504 = (1.0 - std::fabs(num(({ const Value t148169[] = {sd_68497, add(Value(1758.0), k_68496), Value((num(X_68493) / (w_68501 * 0.12)))}; call(G.noise_260, undefined, t148169, uint32_t(3)); }))));
return Value((num(h4_68499) - (Jmin((up6_68500 - 3.0), (w_68501 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_68502, 2.2))) - (((0.26 * b_68503) * b_68503) * a2_68502)) - ((0.12 * d_68504) * b_68503)))));
}
// saltworks 69224
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value K_68969 = c[0]; Value i_68970 = c[1]; Value T5_68971 = c[2]; 
Value P15_68972 = ({ const Value t148870[] = {K_68969, T5_68971, made(SHAPE(1329), {({ const Value t148871 = K_68969; ({ const Value t148872[] = {Value(0.8), get(T5_68971, NM(264), SITE(100897))}; invoke(t148871, NM(34), SITE(100898), t148872, uint32_t(2)); }); }), Value((less(({ const Value t148873 = T5_68971; ({ const Value t148874[] = {Value(1.0)}; invoke(t148873, NM(157), SITE(100899), t148874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t148870, uint32_t(3)); });
{ double e_68973 = 0.0;
for (; (e_68973 < 5.0); (e_68973 = (e_68973 + 1.0))) {
(void)({ const Value t148876 = P15_68972; ({ const Value t148877[] = {listed({listed({Value(((-96.0) + (e_68973 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_68973 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_68973 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_68973 * 34.0))), Value((-5.0))})}), ({ const Value t148878 = K_68969; ({ const Value t148879[] = {({ Value t148880 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t148880, e_68973); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t148878, NM(263), SITE(100900), t148879, uint32_t(3)); }); }), Value(false)}; invoke(t148876, NM(274), SITE(100901), t148877, uint32_t(3)); }); });
} }
for (Walk t148881(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t148881.next();) { const Value t148882 = listOf(t148881.now()); Value a2_68974 = element(t148882, 0.0); Value h4_68975 = element(t148882, 1.0);
{
(void)({ const Value t148883 = P15_68972; ({ const Value t148884[] = {listed({listed({Value((num(a2_68974) - (num(h4_68975) * 1.45))), Value((-1.0))}), listed({Value((num(a2_68974) - (num(h4_68975) * 0.3))), Value((num(h4_68975) * 0.86))}), listed({a2_68974, h4_68975}), listed({add(a2_68974, Value((num(h4_68975) * 0.34))), Value((num(h4_68975) * 0.84))}), listed({add(a2_68974, Value((num(h4_68975) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t148883, NM(274), SITE(100902), t148884, uint32_t(2)); }); });
(void)({ const Value t148885 = P15_68972; ({ const Value t148886[] = {listed({listed({a2_68974, h4_68975}), listed({add(a2_68974, Value((num(h4_68975) * 0.34))), Value((num(h4_68975) * 0.84))}), listed({add(a2_68974, Value((num(h4_68975) * 1.45))), Value((-1.0))}), listed({add(a2_68974, Value((num(h4_68975) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t148885, NM(279), SITE(100903), t148886, uint32_t(2)); }); });
}
}
(void)({ const Value t148887 = P15_68972; ({ const Value t148888[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t148887, NM(285), SITE(100904), t148888, uint32_t(5)); }); });
for (Walk t148889(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t148889.next();) { Value a2_68976 = t148889.now();
(void)({ const Value t148890 = P15_68972; ({ const Value t148891[] = {listed({listed({listed({Value((num(a2_68976) - 2.0)), Value(0.0)}), listed({a2_68976, Value((less(a2_68976, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_68976, Value(2.0)), Value(0.0)})})}), get(P15_68972, NM(268), SITE(100905)), Value(1.0)}; invoke(t148890, NM(275), SITE(100906), t148891, uint32_t(3)); }); });
}
(void)({ const Value t148892[] = {P15_68972, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2312, undefined, t148892, uint32_t(7)); });
(void)({ const Value t148893 = P15_68972; ({ const Value t148894[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_68970, NM(136), SITE(100907)), made(SHAPE(459), {Value(0.8)})}; invoke(t148893, NM(283), SITE(100908), t148894, uint32_t(10)); }); });
(void)({ const Value t148895 = P15_68972; ({ const Value t148896[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t148895, NM(284), SITE(100909), t148896, uint32_t(5)); }); });
(void)({ const Value t148897 = P15_68972; ({ const Value t148898[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t148897, NM(112), SITE(100910), t148898, uint32_t(5)); }); });
(void)({ const Value t148899 = P15_68972; ({ const Value t148900[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t148899, NM(112), SITE(100911), t148900, uint32_t(5)); }); });
for (Walk t148901(listed({Value((-12.6)), Value((-8.6))})); t148901.next();) { Value a2_68977 = t148901.now();
(void)({ const Value t148902 = P15_68972; ({ const Value t148903[] = {a2_68977, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t148902, NM(261), SITE(100912), t148903, uint32_t(4)); }); });
}
return undefined;
}
// wob 70276
double f11207(double q2_69601, Value s2_69582, Box* e_69591) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t150733[] = {s2_69582, e_69591->v, Value(q2_69601)}; call(G.hash_259, undefined, t150733, uint32_t(3)); })) - 0.5));
}
// muletrain 70929
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value K_70053 = c[0]; Value q2_70054 = c[1]; Value T5_70055 = c[2]; 
Value g_70056 = ({ const Value t151844[] = {K_70053, Value(130.0), Value(1.3), Value((num(({ const Value t151845 = T5_70055; ({ const Value t151846[] = {Value(1.0)}; invoke(t151845, NM(157), SITE(102725), t151846, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t151844, uint32_t(4)); }); Value P15_70057 = f139(K_70053, T5_70055, undefined);
{ double e_70058 = 0.0;
for (; (e_70058 < 5.0); (e_70058 = (e_70058 + 1.0))) {
{
double X_70059 = ({ Value t151850 = ({ Value t151848 = get(q2_70054, NM(78), SITE(102726)); add(t151848, get(g_70056, NM(7), SITE(102727))); }); (num(t151850) - (({ Value t151849 = get(g_70056, NM(144), SITE(102728)); (num(t151849) * e_70058); }) * 3.1)); }); const Value t151853 = listOf(({ const Value t151851 = T5_70055; ({ const Value t151852[] = {Value(X_70059)}; invoke(t151851, NM(54), SITE(102729), t151852, uint32_t(1)); }); })); Value x_70060 = element(t151853, 0.0); Value y_70061 = element(t151853, 1.0); Value Q5_70062 = ({ Value t151855 = ({ Obj* t151854 = object(3); copyInto(t151854, T5_70055); t151854->put(NM(7), x_70060); t151854->put(NM(8), y_70061); Value{t151854}; }); f139(K_70053, t151855, made(SHAPE(210), {get(g_70056, NM(144), SITE(102730))})); });
(void)({ const Value t151856 = K_70053; ({ const Value t151857[] = {TX(865), Value(X_70059), get(q2_70054, NM(138), SITE(102731)), made(SHAPE(1722), {get(g_70056, NM(144), SITE(102732)), Value(({ double t151858 = (num(get(K_70053, NM(153), SITE(102733))) * 3.0); (t151858 + e_70058); })), Value(1.05), ({ Value t151859 = listed({TX(7953), TX(7598), TX(7954), TX(7955), TX(7956)}); element(t151859, e_70058); })})}; invoke(t151856, NM(986), SITE(102734), t151857, uint32_t(4)); }); });
if (truthy(e_70058)) {
{
(void)({ const Value t151860 = Q5_70062; ({ const Value t151861[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t151862 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t151862, double(i32(e_70058) & i32(1.0))); })}; invoke(t151860, NM(112), SITE(102735), t151861, uint32_t(5)); }); });
(void)({ const Value t151863 = Q5_70062; ({ const Value t151864[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t151863, NM(275), SITE(102736), t151864, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151865 = Q5_70062; ({ const Value t151866[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T5_70055, NM(264), SITE(102737))))))}; invoke(t151865, NM(275), SITE(102738), t151866, uint32_t(3)); }); });
(void)({ const Value t151867 = Q5_70062; ({ const Value t151868[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_70055, NM(264), SITE(102739))))))}; invoke(t151867, NM(275), SITE(102740), t151868, uint32_t(3)); }); });
(void)({ const Value t151869 = Q5_70062; ({ const Value t151870[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t151869, NM(261), SITE(102741), t151870, uint32_t(5)); }); });
(void)({ const Value t151871 = Q5_70062; ({ const Value t151872[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t151871, NM(274), SITE(102742), t151872, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// arc2 72188
Value f11425(double u_70850, double W9_70836, double vx_70838, double vy_70839) { Globals& G = *now_; 
return ({ const Value t154035[] = {Value(16.0), Value(function(w11426, "", 1, {Value(W9_70836), Value(u_70850), Value(vx_70838), Value(vy_70839)}, 2))}; call(G.ring_2347, undefined, t154035, uint32_t(2)); });
}
// tuft 73317
Value w11501(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71284 = c[0]; 
Value L3_71285 = Value(array()); double n3_71286 = 15.0;
{ double i_71287 = 0.0;
for (; (i_71287 < n3_71286); (i_71287 = (i_71287 + 1.0))) {
{
double u_71288 = (((({ double t154755 = i_71287; (t154755 + (0.7 * (num(({ const Value t154754[] = {s2_71284, Value(i_71287)}; call(G.hash_259, undefined, t154754, uint32_t(2)); })) - 0.5))); }) / (n3_71286 - 1.0)) * 2.0) - 1.0); double r_71289 = (0.55 + ((0.45 * num(({ const Value t154756[] = {s2_71284, Value(i_71287), Value(2.0)}; call(G.hash_259, undefined, t154756, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_71288))))); double x_71290 = (u_71288 * (0.34 + (0.3 * num(({ const Value t154757[] = {s2_71284, Value(i_71287), Value(3.0)}; call(G.hash_259, undefined, t154757, uint32_t(3)); }))))); double y_71291 = (r_71289 * (1.0 - ((0.28 * u_71288) * u_71288))); double b_71292 = (u_71288 * 0.2); double w_71293 = 0.026;
(void)({ const Value t154758 = L3_71285; ({ const Value t154759[] = {listed({listed({Value((b_71292 - w_71293)), Value(0.0)}), listed({Value(((b_71292 + ((x_71290 - b_71292) * 0.22)) - (w_71293 * 0.8))), Value((y_71291 * 0.6))}), listed({Value((x_71290 - (Jsign(u_71288) * 0.01))), Value(y_71291)}), listed({Value(((b_71292 + ((x_71290 - b_71292) * 0.22)) + (w_71293 * 0.8))), Value((y_71291 * 0.58))}), listed({Value((b_71292 + w_71293)), Value(0.0)})})}; invoke(t154758, NM(2), SITE(104430), t154759, uint32_t(1)); }); });
}
} }
return ({ const Value t154760[] = {({ const Value t154761[] = {L3_71285}; call(G.many2_2372, undefined, t154761, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2376, undefined, t154760, uint32_t(2)); });
}
// parasol 73711
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value K_71479 = c[0]; Value P15_71480 = c[1]; Value x_71481 = c[2]; Value col_71482 = c[3]; 
(void)({ const Value t155023 = P15_71480; ({ const Value t155024[] = {listed({listed({listed({x_71481, Value(0.0)}), listed({x_71481, Value(2.2)})})}), get(K_71479, NM(268), SITE(104537)), Value(1.2)}; invoke(t155023, NM(275), SITE(104538), t155024, uint32_t(3)); }); });
(void)({ const Value t155025 = P15_71480; ({ const Value t155026[] = {listed({listed({Value((num(x_71481) - 1.2)), Value(1.9)}), listed({Value((num(x_71481) - 0.7)), Value(2.3)}), listed({x_71481, Value(2.45)}), listed({add(x_71481, Value(0.7)), Value(2.3)}), listed({add(x_71481, Value(1.2)), Value(1.9)})}), col_71482}; invoke(t155025, NM(274), SITE(104539), t155026, uint32_t(2)); }); });
(void)({ const Value t155027 = P15_71480; ({ const Value t155028[] = {listed({listed({Value((num(x_71481) - 0.4)), Value(1.92)}), listed({Value((num(x_71481) - 0.25)), Value(2.38)}), listed({x_71481, Value(2.45)}), listed({add(x_71481, Value(0.25)), Value(2.38)}), listed({add(x_71481, Value(0.4)), Value(1.92)})}), ({ const Value t155029 = K_71479; ({ const Value t155030[] = {G.WHITE11_2403, Value(0.55)}; invoke(t155029, NM(262), SITE(104540), t155030, uint32_t(2)); }); }), Value(false)}; invoke(t155027, NM(274), SITE(104541), t155028, uint32_t(3)); }); });
return undefined;
}
// piles 73717
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value T5_71483 = c[0]; Value P15_71484 = c[1]; Value x_71485 = c[2]; Value y_71486 = c[3]; Value w_71487 = c[4]; Value n3_71488 = c[5]; Value t155031 = c[6]; if (t155031.undef()) t155031 = Value(0.075); Value k_71489 = t155031; 
double s2_71490 = (num(w_71487) / num(n3_71488));
{ double e_71491 = 0.0;
for (; less(Value(e_71491), n3_71488, 0); (e_71491 = (e_71491 + 1.0))) {
{
Value col_71492 = ({ const Value t155033 = T5_71483; ({ const Value t155034[] = {({ Value t155037 = G.FRUIT2_2427; element(t155037, double(i32((num(({ const Value t155035 = T5_71483; ({ const Value t155036[] = {Value((70.0 + e_71491))}; invoke(t155035, NM(157), SITE(104542), t155036, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t155033, NM(181), SITE(104543), t155034, uint32_t(1)); }); }); Value a2_71493 = add(x_71485, Value((s2_71490 * (e_71491 + 0.5))));
for (Walk t155038(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t155038.next();) { const Value t155039 = listOf(t155038.now()); Value u_71494 = element(t155039, 0.0); Value v_71495 = element(t155039, 1.0);
(void)({ const Value t155040 = P15_71484; ({ const Value t155041[] = {add(a2_71493, Value(((num(u_71494) * num(k_71489)) * 1.7))), ({ Value t155042 = add(y_71486, k_71489); add(t155042, Value(((num(v_71495) * num(k_71489)) * 1.6))); }), k_71489, col_71492, Value(less(get(P15_71484, NM(264), SITE(104544)), Value(9.0), 1))}; invoke(t155040, NM(261), SITE(104545), t155041, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// ripple 74351
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_71990 = c[0]; Value x_71991 = c[1]; Value y_71992 = c[2]; Value w_71993 = c[3]; Value t156338 = c[4]; if (t156338.undef()) t156338 = Value(3.0); Value n3_71994 = t156338; 
const Value t156339 = K_71990; needObject(t156339); Value c2_71995 = get(t156339, NM(159), SITE(105367));
(void)({ const Value t156342 = ({ const Value t156340 = K_71990; ({ const Value t156341[] = {G.WHITE11_2403, Value((0.35 * (0.3 + (0.7 * num(get(get(K_71990, NM(191), SITE(105368)), NM(292), SITE(105369)))))))}; invoke(t156340, NM(262), SITE(105370), t156341, uint32_t(2)); }); }); set(c2_71995, NM(178), t156342, SITE(105371)); t156342; });
(void)({ const double t156343 = 0.8; set(c2_71995, NM(182), Value(t156343), SITE(105372)); t156343; });
(void)({ const Value t156344 = c2_71995; invoke(t156344, NM(179), SITE(105373), nullptr, uint32_t(0)); });
{ double e_71996 = 0.0;
for (; less(Value(e_71996), n3_71994, 0); (e_71996 = (e_71996 + 1.0))) {
{
Value u_71997 = ({ Value t156346 = get(K_71990, NM(153), SITE(105374)); f61(t156346, 0.3, e_71996, n3_71994, undefined); });
(void)({ const Value t156347 = c2_71995; ({ const Value t156348[] = {Value((num(x_71991) - (num(w_71993) * num(add(Value(0.6), u_71997))))), add(y_71992, Value((num(u_71997) * 3.0)))}; invoke(t156347, NM(186), SITE(105375), t156348, uint32_t(2)); }); });
(void)({ const Value t156349 = c2_71995; ({ const Value t156350[] = {add(x_71991, Value((num(w_71993) * num(add(Value(0.6), u_71997))))), add(y_71992, Value((num(u_71997) * 3.0)))}; invoke(t156349, NM(185), SITE(105376), t156350, uint32_t(2)); }); });
}
} }
(void)({ const Value t156351 = c2_71995; invoke(t156351, NM(183), SITE(105377), nullptr, uint32_t(0)); });
return undefined;
}
// function 74379
Value w11669(const Call& c) { (void)c;   const Value K_71998 = c.fn->held_()[0]; const Value i_71999 = c.fn->held_()[1]; const Value P15_72001 = c.fn->held_()[2]; const double top3_72004 = num(c.fn->held_()[3]); const double k_72002 = num(c.fn->held_()[4]);   
(void)({ const Value t156391 = K_71998; ({ const Value t156392[] = {TX(1253), add(get(i_71999, NM(78), SITE(105401)), Value(1.4)), get(i_71999, NM(138), SITE(105402)), made(SHAPE(1011), {Value(1.0), ({ const Value t156393 = P15_72001; ({ const Value t156394[] = {Value((top3_72004 + (4.1 * k_72002)))}; invoke(t156393, NM(270), SITE(105403), t156394, uint32_t(1)); }); })})}; invoke(t156391, NM(986), SITE(105404), t156392, uint32_t(4)); }); });
return undefined;
}
// function 75499
Value w11755(const Call& c) { (void)c;   const double y_72496 = num(c.fn->held_()[0]);  Value a2_72510 = c[0]; 
return listed({listed({Value((num(a2_72510) * 0.62)), Value((y_72496 + 2.7))}), listed({Value((num(a2_72510) * 1.08)), Value(y_72496)})});
}
// bank3 75538
Value w11756(const Call& c) { (void)c;     Value K_72523 = c[0]; Value i_72524 = c[1]; Value T5_72525 = c[2]; Value w_72526 = c[3]; 
const Value t158145 = K_72523; needObject(t158145); Value c2_72527 = get(t158145, NM(159), SITE(106588)); Value m3_72528 = get(T5_72525, NM(264), SITE(106589)); double n3_72529 = 8.0; Value low9_72531 = ({ const Value t158146 = global(NM(174), SITE(106590)); ({ const Value t158147[] = {made(SHAPE(12), {Value((n3_72529 + 1.0))}), Value(function(w11758, "", 2, {K_72523, i_72524, T5_72525, w_72526, Value(n3_72529)}, 2))}; invoke(t158146, NM(130), SITE(106591), t158147, uint32_t(2)); }); });
if (({ Value t158150 = ({ const Value t158148 = global(NM(14), SITE(106592)); ({ Arr* t158149 = array(1); spread(t158149, low9_72531); const Value t158149r = invoke(t158148, NM(250), SITE(106593), t158149->a, uint32_t(t158149->n)); keep(t158149); t158149r; }); }); less(t158150, Value((0.35 * num(m3_72528))), 0); })) {
return undefined;
}
double l_72532 = (Jmax(0.0, num(element(low9_72531, 0.0))) / num(m3_72528)); double r_72533 = (Jmax(0.0, num(element(low9_72531, n3_72529))) / num(m3_72528));
(void)({ const Value t158151 = c2_72527; invoke(t158151, NM(179), SITE(106594), nullptr, uint32_t(0)); });
(void)({ const Value t158152 = c2_72527; ({ const Value t158153[] = {Value(({ Value t158154 = get(T5_72525, NM(113), SITE(106595)); (num(t158154) - (num(w_72526) * num(m3_72528))); })), get(T5_72525, NM(8), SITE(106596))}; invoke(t158152, NM(186), SITE(106597), t158153, uint32_t(2)); }); });
(void)({ const Value t158155 = c2_72527; ({ const Value t158156[] = {({ Value t158157 = get(T5_72525, NM(113), SITE(106598)); add(t158157, Value((num(w_72526) * num(m3_72528)))); }), get(T5_72525, NM(8), SITE(106599))}; invoke(t158155, NM(185), SITE(106600), t158156, uint32_t(2)); }); });
(void)({ const Value t158158 = c2_72527; ({ const Value t158159[] = {({ Value t158160 = get(T5_72525, NM(113), SITE(106601)); add(t158160, Value((num(add(w_72526, Value((1.4 * (r_72533 + 8.0))))) * num(m3_72528)))); }), ({ Value t158161 = get(T5_72525, NM(8), SITE(106602)); add(t158161, Value(((r_72533 + 8.0) * num(m3_72528)))); })}; invoke(t158158, NM(185), SITE(106603), t158159, uint32_t(2)); }); });
{ double e_72537 = n3_72529;
for (; (e_72537 >= 0.0); (e_72537 = (e_72537 - 1.0))) {
(void)({ const Value t158163 = c2_72527; ({ const Value t158164[] = {({ Value t158166 = get(T5_72525, NM(113), SITE(106604)); add(t158166, Value((({ double t158165 = f11757(Value(e_72537), i_72524, w_72526, n3_72529); (t158165 - num(get(i_72524, NM(78), SITE(106605)))); }) * num(m3_72528)))); }), ({ Value t158168 = ({ Value t158167 = get(T5_72525, NM(8), SITE(106606)); add(t158167, Value(Jmax(0.0, num(element(low9_72531, e_72537))))); }); add(t158168, Value((8.0 * num(m3_72528)))); })}; invoke(t158163, NM(185), SITE(106607), t158164, uint32_t(2)); }); });
} }
(void)({ const Value t158169 = c2_72527; ({ const Value t158170[] = {Value(({ Value t158171 = get(T5_72525, NM(113), SITE(106608)); (num(t158171) - (num(add(w_72526, Value((1.4 * (l_72532 + 8.0))))) * num(m3_72528))); })), ({ Value t158172 = get(T5_72525, NM(8), SITE(106609)); add(t158172, Value(((l_72532 + 8.0) * num(m3_72528)))); })}; invoke(t158169, NM(185), SITE(106610), t158170, uint32_t(2)); }); });
(void)({ const Value t158173 = c2_72527; invoke(t158173, NM(184), SITE(106611), nullptr, uint32_t(0)); });
(void)({ const Value t158174 = get(T5_72525, NM(1323), SITE(106612)); set(c2_72527, NM(27), t158174, SITE(106613)); t158174; });
(void)({ const Value t158175 = c2_72527; invoke(t158175, NM(181), SITE(106614), nullptr, uint32_t(0)); });
(void)({ const Value t158178 = ({ const Value t158176 = K_72523; ({ const Value t158177[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t158176, NM(262), SITE(106615), t158177, uint32_t(2)); }); }); set(c2_72527, NM(27), t158178, SITE(106616)); t158178; });
(void)({ const Value t158179 = c2_72527; invoke(t158179, NM(181), SITE(106617), nullptr, uint32_t(0)); });
return undefined;
}
// function 75587
Value w11776(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72571 = c.fn->held_()[0];  Value n3_72584 = c[0]; Value X_72585 = c[1]; Value z_72586 = c[2]; Value o_72587 = c[3]; 
return ({ const Value t158267[] = {K_72571, null, Value(function(w11777, "", 1, {X_72585, z_72586, n3_72584, o_72587}, 2))}; call(G.alive_1929, undefined, t158267, uint32_t(3)); });
}
// function 75882
Value w11814(const Call& c) { (void)c;     Value v_72701 = c[0]; 
return Value((num(v_72701) * 0.8));
}
// function 76603
Value w11923(const Call& c) { (void)c;     const Value t159565 = listOf(c[0]); Value x_73126 = element(t159565, 0.0); Value y_73127 = element(t159565, 1.0); 
return glue({TX(260), Value((num(x_73126) - 0.17)), TX(231), Value((num(y_73127) - 0.62)), TX(1716), Value((num(y_73127) - 0.24)), TX(1623), x_73126, TX(231), Value((num(y_73127) - 0.1)), TX(231), add(x_73126, Value(0.17)), TX(231), Value((num(y_73127) - 0.24)), TX(1716), Value((num(y_73127) - 0.62)), TX(8177), add(x_73126, Value(0.12)), TX(231), y_73127, TX(8178), add(x_73126, Value(0.12)), TX(231), add(y_73127, Value(0.01)), TX(3777)});
}
// towering 76776
Value w11925(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73141 = c[0]; Value X_73142 = c[1]; Value share8_73143 = c[2]; 
return Value(({ Value t159607 = ({ const Value t159606[] = {sd_73141, Value(1910.0), Value((num(X_73142) / 5200.0))}; call(G.noise_260, undefined, t159606, uint32_t(3)); }); less(t159607, Value(((1.0 - (2.0 * num(share8_73143))) * 0.42)), 1); }));
}
// factory 77937
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_73678 = c[0]; Value i_73679 = c[1]; Value T5_73680 = c[2]; 
const Value t161231 = T5_73680; needObject(t161231); Value r_73681 = get(t161231, NM(157), SITE(108449)); Value P15_73682 = ({ const Value t161232[] = {K_73678, get(T5_73680, NM(113), SITE(108450)), add(get(T5_73680, NM(8), SITE(108451)), Value(1.0)), get(T5_73680, NM(264), SITE(108452)), get(T5_73680, NM(49), SITE(108453))}; call(G.pen5_2492, undefined, t161232, uint32_t(5)); }); Value q2_73683 = ({ const Value t161233 = T5_73680; ({ const Value t161234[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t161233, NM(269), SITE(108454), t161234, uint32_t(1)); }); }); const Value t161235 = K_73678; needObject(t161235); Value c2_73684 = get(t161235, NM(159), SITE(108455)); Value L3_73685 = get(t161235, NM(191), SITE(108456));
(void)({ const double t161236 = 0.9; set(c2_73684, NM(182), Value(t161236), SITE(108457)); t161236; });
(void)({ const Value t161237 = P15_73682; ({ const Value t161238[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_73683}; invoke(t161237, NM(112), SITE(108458), t161238, uint32_t(5)); }); });
Value l_73686 = Value(array());
{ double e_73687 = 0.0;
for (; (e_73687 < 12.0); (e_73687 = (e_73687 + 1.0))) {
(void)({ const Value t161240 = l_73686; ({ const Value t161241[] = {listed({Value(((-48.0) + (e_73687 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_73687 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_73687 * 8.0))), Value(8.0)})}; invoke(t161240, NM(2), SITE(108459), t161241, uint32_t(3)); }); });
} }
(void)({ const Value t161242 = P15_73682; ({ const Value t161243[] = {({ Arr* t161244 = array(2); spread(t161244, l_73686); t161244->push(listed({Value(48.0), Value(8.0)})); Value{t161244}; }), ({ const Value t161245 = T5_73680; ({ const Value t161246[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t161245, NM(269), SITE(108460), t161246, uint32_t(1)); }); })}; invoke(t161242, NM(274), SITE(108461), t161243, uint32_t(2)); }); });
{ double e_73688 = 0.0;
for (; (e_73688 < 14.0); (e_73688 = (e_73688 + 1.0))) {
(void)({ const Value t161248 = P15_73682; ({ const Value t161249[] = {Value(((-45.0) + (e_73688 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t161250[] = {K_73678, ({ const Value t161251[] = {Value(e_73688)}; call(r_73681, undefined, t161251, uint32_t(1)); })}; call(G.pane3_2491, undefined, t161250, uint32_t(2)); }), Value(false)}; invoke(t161248, NM(112), SITE(108462), t161249, uint32_t(6)); }); });
} }
(void)({ const Value t161252 = P15_73682; ({ const Value t161253[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t161254 = T5_73680; ({ const Value t161255[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t161254, NM(269), SITE(108463), t161255, uint32_t(1)); }); })}; invoke(t161252, NM(112), SITE(108464), t161253, uint32_t(5)); }); });
(void)({ const Value t161256 = P15_73682; ({ const Value t161257[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t161258 = T5_73680; ({ const Value t161259[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t161258, NM(269), SITE(108465), t161259, uint32_t(1)); }); })}; invoke(t161256, NM(112), SITE(108466), t161257, uint32_t(5)); }); });
if (equal(({ const Value t161260[] = {get(K_73678, NM(149), SITE(108467)), get(i_73679, NM(78), SITE(108468))}; call(G.peopleAt_337, undefined, t161260, uint32_t(2)); }), TX(922))) {
(void)({ const Value t161261 = P15_73682; ({ const Value t161262[] = {TX(8189), Value(7.0), Value(9.3), Value(2.6), ({ const Value t161263 = K_73678; ({ const Value t161264[] = {G.WHITE13_2482, Value((0.5 + (0.5 * num(get(L3_73685, NM(223), SITE(108469))))))}; invoke(t161263, NM(262), SITE(108470), t161264, uint32_t(2)); }); })}; invoke(t161261, NM(39), SITE(108471), t161262, uint32_t(5)); }); });
}
if (less(get(L3_73685, NM(223), SITE(108472)), Value(0.01), 1)) {
(void)({ const Value t161265[] = {K_73678, P15_73682, ({ const Value t161266 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t161267[] = {Value(function(w11981, "", 1, {}, 2))}; invoke(t161266, NM(16), SITE(108473), t161267, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2548, undefined, t161265, uint32_t(6)); });
}
return undefined;
}
// bougain 79255
Value w12063(const Call& c) { Globals& G = *now_; (void)c;     Value K_74293 = c[0]; Value P15_74294 = c[1]; Value a2_74295 = c[2]; Value b_74296 = c[3]; Value w_74297 = c[4]; Value h4_74298 = c[5]; Value s2_74299 = c[6]; Value mat5_74300 = c[7]; 
(void)({ const Value t162858 = P15_74294; ({ const Value t162859[] = {({ const Value t162860[] = {s2_74299, a2_74295, b_74296, w_74297, h4_74298, Value(25.0), Value(0.22)}; call(G.blob2_2506, undefined, t162860, uint32_t(7)); }), ({ const Value t162861[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_74300, undefined, t162861, uint32_t(1)); }), Value(false)}; invoke(t162858, NM(274), SITE(109569), t162859, uint32_t(3)); }); });
(void)({ const Value t162862[] = {P15_74294, add(s2_74299, Value(5.0)), a2_74295, b_74296, Value((num(w_74297) * 0.8)), Value((num(h4_74298) * 0.8)), ({ const Value t162863[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_74300, undefined, t162863, uint32_t(1)); }), ({ const Value t162864[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_74300, undefined, t162864, uint32_t(1)); })}; call(G.bloom_2505, undefined, t162862, uint32_t(8)); });
return undefined;
}
// function 80291
Value w12129(const Call& c) { (void)c;   const Value l_74830 = c.fn->held_()[0];  Value e_74843 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_74830, e_74843), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_74830, e_74843), 0.0), Value(0.3)), add(element(element(l_74830, e_74843), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_74830, e_74843), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_74830, e_74843), 0.0)) - 0.3)), add(element(element(l_74830, e_74843), 1.0), Value(1.2))})})});
}
// oxcart 80464
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value K_74957 = c[0]; Value q2_74958 = c[1]; Value T5_74959 = c[2]; 
double dir_74960 = (less(({ const Value t164916 = T5_74959; ({ const Value t164917[] = {Value(1.0)}; invoke(t164916, NM(157), SITE(110789), t164917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74961 = (Jmod((Jmod(({ double t164920 = (num(get(K_74957, NM(153), SITE(110790))) * 1.0); (t164920 + (num(({ const Value t164918 = T5_74959; ({ const Value t164919[] = {Value(2.0)}; invoke(t164918, NM(157), SITE(110791), t164919, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_74962 = add(get(q2_74958, NM(78), SITE(110792)), Value((dir_74960 * u_74961))); const Value t164922 = listOf(({ const Value t164921[] = {K_74957, X_74962, get(q2_74958, NM(138), SITE(110793))}; call(G.foot4_2539, undefined, t164921, uint32_t(3)); })); Value x_74963 = element(t164922, 0.0); Value y_74964 = element(t164922, 1.0); Value m3_74965 = element(t164922, 2.0); Value P15_74966 = ({ const Value t164923[] = {K_74957, x_74963, y_74964, m3_74965, get(T5_74959, NM(268), SITE(110794)), Value(dir_74960)}; call(G.pen5_2492, undefined, t164923, uint32_t(6)); }); Value f3_74967 = get(T5_74959, NM(181), SITE(110795)); Value a2_74968 = get(get(K_74957, NM(159), SITE(110796)), NM(30), SITE(110797)); bool hay_74969 = less(({ const Value t164924 = T5_74959; ({ const Value t164925[] = {Value(3.0)}; invoke(t164924, NM(157), SITE(110798), t164925, uint32_t(1)); }); }), Value(0.55), 0); const Value t164926 = K_74957; needObject(t164926); Value c2_74970 = get(t164926, NM(159), SITE(110799));
(void)({ const double t164928 = (num(a2_74968) * num(({ const Value t164927[] = {Value(std::fabs(u_74961)), Value(36.0), Value(31.0)}; call(G.ease_258, undefined, t164927, uint32_t(3)); }))); set(c2_74970, NM(30), Value(t164928), SITE(110800)); t164928; });
for (Walk t164929(listed({Value(1.0), Value(0.0)})); t164929.next();) { Value e_74972 = t164929.now();
(void)({ const Value t164930 = K_74957; ({ const Value t164931[] = {TX(8246), add(X_74962, Value((dir_74960 * (2.7 + (num(e_74972) * 0.25))))), ({ Value t164932 = get(q2_74958, NM(138), SITE(110801)); add(t164932, Value((num(e_74972) * 0.9))); }), made(SHAPE(1838), {Value(dir_74960), add(Value((u_74961 * 1.5)), e_74972), (truthy(e_74972) ? TX(7600) : TX(8247)), add(Value((num(get(K_74957, NM(153), SITE(110802))) * 1.2)), e_74972), TX(8248)})}; invoke(t164930, NM(986), SITE(110803), t164931, uint32_t(4)); }); });
}
(void)({ const Value t164933 = P15_74966; ({ const Value t164934[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t164935[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_74967, undefined, t164935, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_74965))))}; invoke(t164933, NM(275), SITE(110804), t164934, uint32_t(3)); }); });
(void)({ const Value t164936 = P15_74966; ({ const Value t164937[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t164938[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_74967, undefined, t164938, uint32_t(1)); })}; invoke(t164936, NM(112), SITE(110805), t164937, uint32_t(5)); }); });
if (hay_74969) {
(void)({ const Value t164939 = P15_74966; ({ const Value t164940[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t164941[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_74967, undefined, t164941, uint32_t(1)); })}; invoke(t164939, NM(512), SITE(110806), t164940, uint32_t(2)); }); });
} else {
{
(void)({ const Value t164942 = P15_74966; ({ const Value t164943[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t164944[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_74967, undefined, t164944, uint32_t(1)); }), Value(1.2)}; invoke(t164942, NM(275), SITE(110807), t164943, uint32_t(3)); }); });
{ double e_74973 = 0.0;
for (; (e_74973 < 2.0); (e_74973 = (e_74973 + 1.0))) {
{
(void)({ const Value t164946 = P15_74966; ({ const Value t164947[] = {listed({listed({Value(((-1.6) + (e_74973 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_74973 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_74973 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_74973 * 0.8))), Value(1.0)})}), ({ const Value t164948[] = {({ Value t164949 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t164949, e_74973); })}; call(f3_74967, undefined, t164948, uint32_t(1)); })}; invoke(t164946, NM(274), SITE(110808), t164947, uint32_t(2)); }); });
(void)({ const Value t164950 = P15_74966; ({ const Value t164951[] = {Value(((-1.37) + (e_74973 * 0.8))), Value(1.9), Value(0.13), ({ const Value t164952[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74967, undefined, t164952, uint32_t(1)); })}; invoke(t164950, NM(261), SITE(110809), t164951, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t164953 = P15_74966; ({ const Value t164954[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t164955[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_74967, undefined, t164955, uint32_t(1)); })}; invoke(t164953, NM(274), SITE(110810), t164954, uint32_t(2)); }); });
(void)({ const Value t164956 = P15_74966; ({ const Value t164957[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t164958[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_74967, undefined, t164958, uint32_t(1)); })}; invoke(t164956, NM(261), SITE(110811), t164957, uint32_t(4)); }); });
(void)({ const Value t164959[] = {K_74957, ({ const Value t164960 = P15_74966; ({ const Value t164961[] = {Value(1.1)}; invoke(t164960, NM(113), SITE(110812), t164961, uint32_t(1)); }); }), y_74964, m3_74965, Value(1.94), Value(0.25)}; call(G.cone4_2537, undefined, t164959, uint32_t(6)); });
double R4_74971 = 0.74;
(void)({ const Value t164962 = P15_74966; ({ const Value t164963[] = {Value((-0.5)), Value(R4_74971), Value(R4_74971), null, Value(true)}; invoke(t164962, NM(261), SITE(110813), t164963, uint32_t(5)); }); });
(void)({ const Value t164964 = P15_74966; ({ const Value t164965[] = {Value((-0.5)), Value(R4_74971), Value((R4_74971 - 0.1)), null, Value(true)}; invoke(t164964, NM(261), SITE(110814), t164965, uint32_t(5)); }); });
(void)({ const Value t164966 = P15_74966; ({ const Value t164967[] = {Value((-0.5)), Value(R4_74971), Value(0.13), ({ const Value t164968[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_74967, undefined, t164968, uint32_t(1)); })}; invoke(t164966, NM(261), SITE(110815), t164967, uint32_t(4)); }); });
(void)({ const Value t164969 = P15_74966; ({ const Value t164970[] = {({ const Value t164971 = global(NM(174), SITE(110816)); ({ const Value t164972[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12140, "", 2, {Value(u_74961), Value(R4_74971)}, 2))}; invoke(t164971, NM(130), SITE(110817), t164972, uint32_t(2)); }); }), ({ const Value t164973[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_74967, undefined, t164973, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_74965))))}; invoke(t164969, NM(275), SITE(110818), t164970, uint32_t(3)); }); });
(void)({ const Value t164974 = a2_74968; set(c2_74970, NM(30), t164974, SITE(110819)); t164974; });
return undefined;
}
// woolmules 82130
Value w12279(const Call& c) { Globals& G = *now_; (void)c;     Value K_75914 = c[0]; Value q2_75915 = c[1]; Value T5_75916 = c[2]; 
double dir_75917 = (less(({ const Value t167648 = T5_75916; ({ const Value t167649[] = {Value(1.0)}; invoke(t167648, NM(157), SITE(112451), t167649, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167651 = listOf(({ const Value t167650[] = {K_75914, T5_75916, Value(0.9), Value(36.0)}; call(G.pace2_2634, undefined, t167650, uint32_t(4)); })); Value u_75918 = element(t167651, 0.0); Value a2_75919 = element(t167651, 1.0); Value f3_75920 = get(T5_75916, NM(181), SITE(112452));
(void)({ const Value t167652[] = {K_75914, a2_75919, Value(function(w12280, "", 0, {K_75914, q2_75915, Value(dir_75917), u_75918, T5_75916, f3_75920}, 2))}; call(G.faded_2635, undefined, t167652, uint32_t(3)); });
return undefined;
}
// species 83080
Value w12338(const Call& c) { (void)c;     Value r_76095 = c[0]; Value d_76096 = c[1]; 
return (less(d_76096, Value(5.0), 0) ? (less(r_76095, Value(0.66), 0) ? listed({TX(8253), Value(7.0), Value(14.0)}) : (less(r_76095, Value(0.82), 0) ? listed({TX(8139), Value(3.0), Value(6.0)}) : listed({TX(97), Value(1.0), Value(2.4)}))) : (less(r_76095, Value(0.3), 0) ? listed({TX(1901), Value(0.6), Value(1.4)}) : (less(r_76095, Value(0.5), 0) ? listed({TX(8253), Value(6.0), Value(12.0)}) : (less(r_76095, Value(0.8), 0) ? listed({TX(124), Value(0.5), Value(2.0)}) : listed({TX(8139), Value(3.0), Value(5.0)})))));
}
// function 84821
Value w12475(const Call& c) { (void)c;   const Value K_76489 = c.fn->held_()[0];  Value q2_76492 = c[0]; 
return Value(((equal(get(q2_76492, NM(57), SITE(113017)), TX(61)) && ({ double t168781 = (num(get(q2_76492, NM(78), SITE(113018))) - 60.0); less(Value(t168781), add(get(K_76489, NM(78), SITE(113019)), Value(400.0)), 0); })) && ({ Value t168782 = add(get(q2_76492, NM(76), SITE(113020)), Value(400.0)); less(t168782, get(K_76489, NM(78), SITE(113021)), 1); })));
}
// parasail 85613
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value K_76831 = c[0]; Value i_76832 = c[1]; Value T5_76833 = c[2]; 
const Value t169541 = K_76831; needObject(t169541); Value c2_76834 = get(t169541, NM(159), SITE(113461)); Value css12_76835 = get(t169541, NM(262), SITE(113462)); Value L3_76836 = get(t169541, NM(191), SITE(113463)); Value time_76837 = get(t169541, NM(153), SITE(113464)); double a2_76838 = (1.0 - num(({ const Value t169542[] = {get(L3_76836, NM(223), SITE(113465)), Value(0.2), Value(0.6)}; call(G.ease_258, undefined, t169542, uint32_t(3)); })));
if (((a2_76838 < 0.02) || less(get(get(K_76831, NM(150), SITE(113466)), NM(133), SITE(113467)), Value(0.3), 1))) {
return undefined;
}
double q__76839 = ({ double t169545 = (num(time_76837) * 0.045); (t169545 + (num(({ const Value t169543 = T5_76833; ({ const Value t169544[] = {Value(2.0)}; invoke(t169543, NM(157), SITE(113468), t169544, uint32_t(1)); }); })) * 6.0)); }); double u_76840 = (130.0 * std::sin(q__76839)); double lean5_76841 = std::cos(q__76839); double dir_76842 = ((lean5_76841 < 0.0) ? (-1.0) : 1.0); Value z_76843 = get(i_76832, NM(138), SITE(113469)); double m3_76844 = ({ Value t169546 = get(K_76831, NM(201), SITE(113470)); (num(t169546) / num(add(z_76843, get(K_76831, NM(313), SITE(113471))))); }); Value P15_76845 = ({ const Value t169547[] = {K_76831, ({ const Value t169548 = K_76831; ({ const Value t169549[] = {add(get(i_76832, NM(78), SITE(113472)), Value(u_76840)), z_76843}; invoke(t169548, NM(322), SITE(113473), t169549, uint32_t(2)); }); }), ({ const Value t169550 = K_76831; ({ const Value t169551[] = {Value(0.0), z_76843}; invoke(t169550, NM(323), SITE(113474), t169551, uint32_t(2)); }); }), Value((m3_76844 * 1.4)), get(T5_76833, NM(49), SITE(113475)), Value(dir_76842)}; call(G.pen5_2492, undefined, t169547, uint32_t(6)); });
(void)({ const Value t169552 = c2_76834; invoke(t169552, NM(35), SITE(113476), nullptr, uint32_t(0)); });
(void)({ const double t169553 = a2_76838; set(c2_76834, NM(30), Value(t169553), SITE(113477)); t169553; });
(void)({ const double t169554 = 0.9; set(c2_76834, NM(182), Value(t169554), SITE(113478)); t169554; });
(void)({ const Value t169555[] = {K_76831, P15_76845, Value(0.0), Value(9.0), ({ const Value t169556 = T5_76833; ({ const Value t169557[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t169556, NM(269), SITE(113479), t169557, uint32_t(1)); }); }), made(SHAPE(516), {Value(1.0)})}; call(G.boat2_2724, undefined, t169555, uint32_t(6)); });
(void)({ const Value t169558 = P15_76845; ({ const Value t169559[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t169560[] = {G.WHITE16_2726, Value((0.5 * std::fabs(lean5_76841)))}; call(css12_76835, undefined, t169560, uint32_t(2)); }), Value(false)}; invoke(t169558, NM(274), SITE(113480), t169559, uint32_t(3)); }); });
double x_76846 = ((-26.0) * std::fabs(lean5_76841)); double y_76847 = (22.0 + (1.5 * std::sin((num(time_76837) * 0.5))));
(void)({ const Value t169561 = P15_76845; ({ const Value t169562[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_76846), Value(y_76847)})}), listed({listed({Value(x_76846), Value(y_76847)}), listed({Value((x_76846 - 4.6)), Value((y_76847 + 7.0))})}), listed({listed({Value(x_76846), Value(y_76847)}), listed({Value((x_76846 + 4.6)), Value((y_76847 + 7.0))})}), listed({listed({Value(x_76846), Value(y_76847)}), listed({Value(x_76846), Value((y_76847 + 8.4))})})}), ({ const Value t169563[] = {get(K_76831, NM(49), SITE(113481)), Value(0.5)}; call(css12_76835, undefined, t169563, uint32_t(2)); }), Value(0.7)}; invoke(t169561, NM(275), SITE(113482), t169562, uint32_t(3)); }); });
{ double e_76848 = 0.0;
for (; (e_76848 < 6.0); (e_76848 = (e_76848 + 1.0))) {
{

(void)({ const Value t169565 = P15_76845; ({ const Value t169566[] = {listed({f12535(e_76848, x_76846, y_76847), f12535((e_76848 + 0.5), x_76846, y_76847), f12535((e_76848 + 1.0), x_76846, y_76847), listed({Value((x_76846 + (((e_76848 + 1.0) - 3.0) * 1.5))), Value((y_76847 + 7.4))}), listed({Value((x_76846 + ((e_76848 - 3.0) * 1.5))), Value((y_76847 + 7.4))})}), ({ const Value t169567 = T5_76833; ({ const Value t169568[] = {({ Value t169571 = G.SHADE_2733; element(t169571, ((Jmod(num(({ double t169570 = e_76848; add(Value(t169570), get(i_76832, NM(136), SITE(113484))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t169569 = get(i_76832, NM(136), SITE(113483)); add(t169569, Value((double(i32(e_76848) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t169567, NM(269), SITE(113485), t169568, uint32_t(1)); }); }), Value(false)}; invoke(t169565, NM(274), SITE(113486), t169566, uint32_t(3)); }); });
}
} }
(void)({ const Value t169572 = P15_76845; ({ const Value t169573[] = {Value((x_76846 - 0.3)), Value((y_76847 - 1.4)), Value(0.6), Value(1.4), ({ const Value t169574 = T5_76833; ({ const Value t169575[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t169574, NM(269), SITE(113487), t169575, uint32_t(1)); }); }), Value(false)}; invoke(t169572, NM(112), SITE(113488), t169573, uint32_t(6)); }); });
(void)({ const Value t169576 = c2_76834; invoke(t169576, NM(40), SITE(113489), nullptr, uint32_t(0)); });
return undefined;
}
// villa 85727
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value K_76932 = c[0]; Value i_76933 = c[1]; Value T5_76934 = c[2]; 
Value P15_76935 = ({ const Value t169805[] = {K_76932, i_76933, T5_76934}; call(G.begin_2737, undefined, t169805, uint32_t(3)); }); Value mat5_76936 = ({ const Value t169806[] = {K_76932}; call(G.near6_2489, undefined, t169806, uint32_t(1)); }); Value q2_76937 = ({ const Value t169807[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_76936, undefined, t169807, uint32_t(1)); }); Value tile_76938 = ({ const Value t169808[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_76936, undefined, t169808, uint32_t(1)); }); Value dark5_76939 = ({ const Value t169809 = K_76932; ({ const Value t169810[] = {({ const Value t169811 = K_76932; ({ const Value t169812[] = {({ const Value t169813 = get(K_76932, NM(191), SITE(113616)); ({ const Value t169814[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t169813, NM(296), SITE(113617), t169814, uint32_t(1)); }); }), G.WARM17_2727, Value((0.8 * num(({ const Value t169815 = get(K_76932, NM(191), SITE(113618)); ({ const Value t169816[] = {Value(0.4), Value(0.5)}; invoke(t169815, NM(298), SITE(113619), t169816, uint32_t(2)); }); }))))}; invoke(t169811, NM(263), SITE(113620), t169812, uint32_t(3)); }); })}; invoke(t169809, NM(262), SITE(113621), t169810, uint32_t(1)); }); });
(void)({ const Value t169817 = P15_76935; ({ const Value t169818[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_76937}; invoke(t169817, NM(112), SITE(113622), t169818, uint32_t(5)); }); });
(void)({ const Value t169819 = P15_76935; ({ const Value t169820[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_76938}; invoke(t169819, NM(274), SITE(113623), t169820, uint32_t(2)); }); });
(void)({ const Value t169821 = P15_76935; ({ const Value t169822[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_76937}; invoke(t169821, NM(112), SITE(113624), t169822, uint32_t(5)); }); });
(void)({ const Value t169823 = P15_76935; ({ const Value t169824[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_76938}; invoke(t169823, NM(274), SITE(113625), t169824, uint32_t(2)); }); });
{ double e_76940 = 0.0;
for (; (e_76940 < 5.0); (e_76940 = (e_76940 + 1.0))) {
{
double x_76941 = ((-11.6) + (e_76940 * 3.4));
(void)({ const Value t169826 = P15_76935; ({ const Value t169827[] = {listed({listed({Value(x_76941), Value(0.0)}), listed({Value(x_76941), Value(2.6)}), listed({Value(x_76941), Value(4.0), Value((x_76941 + 1.2)), Value(4.0)}), listed({Value((x_76941 + 2.4)), Value(4.0), Value((x_76941 + 2.4)), Value(2.6)}), listed({Value((x_76941 + 2.4)), Value(0.0)})}), dark5_76939}; invoke(t169826, NM(512), SITE(113626), t169827, uint32_t(2)); }); });
(void)({ const Value t169828 = P15_76935; ({ const Value t169829[] = {Value((x_76941 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t169830[] = {K_76932, ({ const Value t169831[] = {get(i_76933, NM(136), SITE(113627)), Value(e_76940)}; call(G.hash_259, undefined, t169831, uint32_t(2)); })}; call(G.pane3_2491, undefined, t169830, uint32_t(2)); })}; invoke(t169828, NM(112), SITE(113628), t169829, uint32_t(5)); }); });
}
} }
(void)({ const Value t169832 = P15_76935; ({ const Value t169833[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t169834[] = {K_76932, Value(0.3)}; call(G.pane3_2491, undefined, t169834, uint32_t(2)); })}; invoke(t169832, NM(512), SITE(113629), t169833, uint32_t(2)); }); });
(void)({ const Value t169835 = P15_76935; ({ const Value t169836[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t169837[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_76936, undefined, t169837, uint32_t(1)); })}; invoke(t169835, NM(112), SITE(113630), t169836, uint32_t(5)); }); });
for (Walk t169838(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t169838.next();) { const Value t169839 = listOf(t169838.now()); Value x_76942 = element(t169839, 0.0); Value h4_76943 = element(t169839, 1.0);
(void)({ double t169841 = double(i32(num(add(get(i_76933, NM(136), SITE(113631)), x_76942))) | i32(0.0)); f3055(K_76932, P15_76935, x_76942, h4_76943, Value(t169841), ({ const Value t169840[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_76936, undefined, t169840, uint32_t(1)); }), TX(2132)); });
}
(void)({ const Value t169842[] = {K_76932, P15_76935, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM17_2727}; call(G.lampRow_2548, undefined, t169842, uint32_t(4)); });
return undefined;
}
// flats 86583
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K_77528 = c[0]; Value q2_77529 = c[1]; Value T5_77530 = c[2]; 
Value z_77531 = get(q2_77529, NM(138), SITE(114848)); double m3_77532 = ({ Value t171819 = get(K_77528, NM(201), SITE(114849)); (num(t171819) / num(add(z_77531, get(K_77528, NM(313), SITE(114850))))); }); Value P15_77533 = ({ const Value t171820[] = {K_77528, ({ const Value t171821 = K_77528; ({ const Value t171822[] = {({ Value t171823 = get(q2_77529, NM(78), SITE(114851)); add(t171823, Value((3.0 * std::sin((num(get(K_77528, NM(153), SITE(114852))) * 0.04))))); }), z_77531}; invoke(t171821, NM(322), SITE(114853), t171822, uint32_t(2)); }); }), ({ const Value t171824 = K_77528; ({ const Value t171825[] = {Value(0.0), z_77531}; invoke(t171824, NM(323), SITE(114854), t171825, uint32_t(2)); }); }), Value(m3_77532), get(T5_77530, NM(268), SITE(114855))}; call(G.pen5_2492, undefined, t171820, uint32_t(5)); }); Value f3_77534 = get(T5_77530, NM(181), SITE(114856));
(void)({ const Value t171826[] = {K_77528, P15_77533, Value(0.0), Value(5.6), ({ const Value t171827[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_77534, undefined, t171827, uint32_t(1)); }), made(SHAPE(516), {Value(0.5)})}; call(G.boat2_2724, undefined, t171826, uint32_t(6)); });
(void)({ const Value t171828 = P15_77533; ({ const Value t171829[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T5_77530, NM(268), SITE(114857)), Value(1.0)}; invoke(t171828, NM(275), SITE(114858), t171829, uint32_t(3)); }); });

(void)f12621((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_77533, f3_77534, m3_77532);
(void)f12621(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_77533, f3_77534, m3_77532);
(void)({ const Value t171830 = P15_77533; ({ const Value t171831[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t171832 = K_77528; ({ const Value t171833[] = {get(K_77528, NM(49), SITE(114859)), Value(0.7)}; invoke(t171832, NM(262), SITE(114860), t171833, uint32_t(2)); }); }), Value(0.8)}; invoke(t171830, NM(275), SITE(114861), t171831, uint32_t(3)); }); });
return undefined;
}
// function 87258
Value w12678(const Call& c) { (void)c;   const Value K_77827 = c.fn->held_()[0]; const Value i_77829 = c.fn->held_()[1];  Value u_77834 = c[0]; 
return ({ const Value t172743 = get(K_77827, NM(79), SITE(115496)); ({ const Value t172744[] = {add(get(i_77829, NM(78), SITE(115497)), u_77834), get(i_77829, NM(138), SITE(115498))}; invoke(t172743, NM(54), SITE(115499), t172744, uint32_t(2)); }); });
}
// isCity 89474
Value w12858(const Call& c) { (void)c;     Value K_79063 = c[0]; Value X_79064 = c[1]; 
return Value(equal(get(({ const Value t176435 = get(K_79063, NM(149), SITE(117444)); ({ const Value t176436[] = {X_79064, Value(12.0)}; invoke(t176435, NM(54), SITE(117445), t176436, uint32_t(2)); }); }), NM(403), SITE(117446)), TX(63)));
}
// terrace3 89604
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value K_79101 = c[0]; Value i_79102 = c[1]; Value X_79103 = c[2]; Value m3_79104 = c[3]; 

if ((less(f12873(Value(1.0), K_79101, i_79102), Value(0.62), 1) || less(get(get(K_79101, NM(150), SITE(117504)), NM(133), SITE(117505)), Value(0.4), 1))) {
return undefined;
}
Value mat5_79106 = ({ const Value t176508[] = {K_79101}; call(G.near6_2489, undefined, t176508, uint32_t(1)); }); Value P15_79107 = ({ const Value t176509[] = {K_79101, ({ const Value t176510 = K_79101; ({ const Value t176511[] = {X_79103, Value(56.6)}; invoke(t176510, NM(322), SITE(117506), t176511, uint32_t(2)); }); }), add(({ const Value t176512 = K_79101; ({ const Value t176513[] = {({ const Value t176514 = get(K_79101, NM(149), SITE(117507)); ({ const Value t176515[] = {add(X_79103, Value(9.0))}; invoke(t176514, NM(42), SITE(117508), t176515, uint32_t(1)); }); }), Value(56.6)}; invoke(t176512, NM(323), SITE(117509), t176513, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t176516 = get(K_79101, NM(201), SITE(117510)); (num(t176516) / num(add(Value(56.6), get(K_79101, NM(313), SITE(117511))))); })), ({ const Value t176517 = K_79101; ({ const Value t176518[] = {get(K_79101, NM(49), SITE(117512)), Value(0.7)}; invoke(t176517, NM(262), SITE(117513), t176518, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t176509, uint32_t(5)); }); Value q2_79108 = ({ const Value t176519[] = {({ Value t176520 = G.SHADE_2733; element(t176520, double(i32((num(f12873(Value(2.0), K_79101, i_79102)) * 6.0)) | i32(0.0))); })}; call(mat5_79106, undefined, t176519, uint32_t(1)); });
(void)({ const double t176521 = 0.9; set(get(K_79101, NM(159), SITE(117514)), NM(182), Value(t176521), SITE(117515)); t176521; });
{ double e_79110 = 0.0;
for (; (e_79110 < 4.0); (e_79110 = (e_79110 + 1.0))) {
{
double a2_79111 = (2.4 + (e_79110 * 4.0));
(void)({ const Value t176523[] = {K_79101, P15_79107, Value(a2_79111), Value(2.5), q2_79108, Value(0.0)}; call(G.parasol2_2774, undefined, t176523, uint32_t(6)); });
(void)({ const Value t176524 = P15_79107; ({ const Value t176525[] = {Value((a2_79111 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t176526[] = {G.CREAM6_2854}; call(mat5_79106, undefined, t176526, uint32_t(1)); })}; invoke(t176524, NM(112), SITE(117516), t176525, uint32_t(5)); }); });
(void)({ const Value t176527 = P15_79107; ({ const Value t176528[] = {listed({listed({listed({Value(a2_79111), Value(0.0)}), listed({Value(a2_79111), Value(0.7)})})}), get(P15_79107, NM(268), SITE(117517)), Value(1.0)}; invoke(t176527, NM(275), SITE(117518), t176528, uint32_t(3)); }); });
if ((less(get(get(K_79101, NM(191), SITE(117519)), NM(377), SITE(117520)), Value((-22.0)), 1) && less(get(K_79101, NM(132), SITE(117521)), Value(8.0), 1))) {
{
for (Walk t176529(listed({Value((-1.0)), Value(1.0)})); t176529.next();) { Value d_79112 = t176529.now();
if (less(f12873(add(Value((10.0 + (e_79110 * 2.0))), d_79112), K_79101, i_79102), Value(0.72), 0)) {
(void)({ const Value t176530 = K_79101; ({ const Value t176531[] = {({ Value t176532 = add(X_79103, Value(a2_79111)); add(t176532, Value((num(d_79112) * 0.85))); }), Value(56.4), ({ Obj* t176533 = object(5); copyInto(t176533, ({ const Value t176534 = K_79101; ({ const Value t176535[] = {Value(double(i32(num(add(Value(({ double t176536 = (num(i_79102) * 11.0); (t176536 + (e_79110 * 2.0)); })), d_79112))) & i32(4095.0)))}; invoke(t176534, NM(378), SITE(117522), t176535, uint32_t(1)); }); })); t176533->put(NM(143), TX(969)); t176533->put(NM(581), TX(1110)); t176533->put(NM(144), Value((-num(d_79112)))); t176533->put(NM(58), (less(d_79112, Value(0.0), 1) ? TX(717) : ({ 0.0; undefined; }))); Value{t176533}; })}; invoke(t176530, NM(156), SITE(117523), t176531, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t176537 = P15_79107; ({ const Value t176538[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t176539[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_79106, undefined, t176539, uint32_t(1)); })}; invoke(t176537, NM(274), SITE(117524), t176538, uint32_t(2)); }); });
(void)({ m3_79104; undefined; });
return undefined;
}
// terrace 91326
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79559 = c[0]; Value w_79560 = c[1]; Value h4_79561 = c[2]; Value sd_79562 = c[3]; 
Value st4_79564 = ({ Value t177287 = G.STONE3_2948; element(t177287, Jmod(num(add(sd_79562, Value(2.0))), 5.0)); }); double n3_79565 = Jmax(3.0, Jround((num(h4_79561) / 9.0))); double side7_79566 = (less(f13020(1.0, sd_79562), Value(0.33), 0) ? 0.0 : (less(f13020(1.0, sd_79562), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_79568 = 0.0;
for (; (i_79568 < n3_79565); (i_79568 = (i_79568 + 1.0))) {
{
double u_79569 = (i_79568 / n3_79565); double W9_79570 = (num(w_79560) * (1.0 - (0.74 * Jpow(u_79569, 1.1)))); double x_79571 = ((side7_79566 * (num(w_79560) - W9_79570)) * 0.42); double y_79572 = (num(h4_79561) * u_79569); double hh_79573 = (num(h4_79561) / n3_79565);
(void)({ const Value t177289 = B13_79559; ({ const Value t177290[] = {Value((x_79571 - (W9_79570 / 2.0))), Value(y_79572), Value(W9_79570), Value(hh_79573), (truthy(double(i32(i_79568) & i32(1.0))) ? ({ const Value t177291[] = {st4_79564, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2940, undefined, t177291, uint32_t(3)); }) : st4_79564), Value(0.26)}; invoke(t177289, NM(112), SITE(118038), t177290, uint32_t(6)); }); });
(void)({ const Value t177292 = B13_79559; ({ const Value t177293[] = {Value(((x_79571 - (W9_79570 / 2.0)) + 1.0)), Value(((x_79571 + (W9_79570 / 2.0)) - 1.0)), Value((y_79572 + 0.6)), Value(((y_79572 + hh_79573) - 0.4)), Value(3.0), Value((hh_79573 / Jmax(1.0, Jround((hh_79573 / 3.6))))), Value(0.74), Value(0.56), add(sd_79562, Value((i_79568 * 7.0))), Value(0.6)}; invoke(t177292, NM(1640), SITE(118039), t177293, uint32_t(10)); }); });
(void)({ const Value t177294 = B13_79559; ({ const Value t177295[] = {Value((x_79571 - (W9_79570 / 2.0))), Value(((y_79572 + hh_79573) - 0.2)), Value(W9_79570), Value(1.5), add(sd_79562, Value(i_79568)), Value(0.8)}; invoke(t177294, NM(72), SITE(118040), t177295, uint32_t(6)); }); });
}
} }
return undefined;
}
// bikes 92113
Value w13118(const Call& c) { (void)c;     Value E2_80087 = c[0]; 
{ double k_80088 = 0.0;
for (; (k_80088 < 6.0); (k_80088 = (k_80088 + 1.0))) {
{
if (less(({ const Value t178461 = E2_80087; ({ const Value t178462[] = {Value((5.0 + k_80088))}; invoke(t178461, NM(157), SITE(118585), t178462, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_80089 = ((-2.4) + (k_80088 * 0.9)); Value q2_80090 = ({ const Value t178463 = E2_80087; ({ const Value t178464[] = {({ Value t178466 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t178466, double(i32(num(({ double t178465 = k_80088; add(Value(t178465), get(E2_80087, NM(140), SITE(118586))); }))) & i32(3.0))); })}; invoke(t178463, NM(193), SITE(118587), t178464, uint32_t(1)); }); }); Value P15_80091 = get(E2_80087, NM(677), SITE(118588));
for (Walk t178467(listed({Value((-0.34)), Value(0.34)})); t178467.next();) { Value e_80092 = t178467.now();
(void)({ const Value t178468 = P15_80091; ({ const Value t178469[] = {add(Value(x_80089), e_80092), Value(0.33), Value(0.32), null, Value(true)}; invoke(t178468, NM(261), SITE(118589), t178469, uint32_t(5)); }); });
}
(void)({ const Value t178470 = P15_80091; ({ const Value t178471[] = {listed({listed({listed({Value((x_80089 - 0.34)), Value(0.33)}), listed({Value((x_80089 - 0.12)), Value(0.8)}), listed({Value((x_80089 + 0.24)), Value(0.82)}), listed({Value(x_80089), Value(0.33)}), listed({Value((x_80089 - 0.12)), Value(0.8)})}), listed({listed({Value((x_80089 + 0.34)), Value(0.33)}), listed({Value((x_80089 + 0.22)), Value(0.98)}), listed({Value((x_80089 + 0.36)), Value(1.0)})})}), q2_80090, Value(Jmax(1.0, (0.05 * num(get(E2_80087, NM(264), SITE(118590))))))}; invoke(t178470, NM(275), SITE(118591), t178471, uint32_t(3)); }); });
}
} }
return undefined;
}
// icecream 92261
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80157 = c[0]; 
(void)({ const Value t178651 = E2_80157; ({ const Value t178652[] = {Value(2.0)}; invoke(t178651, NM(1631), SITE(118726), t178652, uint32_t(1)); }); });
if (less(get(E2_80157, NM(963), SITE(118727)), Value(0.25), 1)) {
{
(void)({ const Value t178653 = E2_80157; ({ const Value t178654[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(69), Value(1.0)})}; invoke(t178653, NM(949), SITE(118728), t178654, uint32_t(3)); }); });
(void)({ const Value t178655[] = {E2_80157, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(885), Value(1.0)})}; call(G.kid2_2987, undefined, t178655, uint32_t(4)); });
(void)({ const Value t178656 = E2_80157; ({ const Value t178657[] = {Value(3.0), Value(2.4), made(SHAPE(1900), {TX(1059), TX(641), Value(1.0), Value(0.0)})}; invoke(t178656, NM(949), SITE(118729), t178657, uint32_t(3)); }); });
}
}
return undefined;
}
// function 92457
Value w13167(const Call& c) { (void)c;     Value a2_80242 = c[0]; Value e_80243 = c[1]; 
return add(a2_80242, element(e_80243, 1.0));
}
// PY 93155
Value w13189(const Call& c) { (void)c;   const double S37_80312 = num(c.fn->held_()[0]);  Value y_80316 = c[0]; 
return Value(((-num(y_80316)) * S37_80312));
}
// onto3 95204
Value w13266(const Call& c) { (void)c;     Value B13_80566 = c[0]; Value f3_80567 = c[1]; 
const Value t179439 = B13_80566; needObject(t179439); Value c2_80568 = get(t179439, NM(159), SITE(119190));
(void)({ const Value t179440 = c2_80568; invoke(t179440, NM(35), SITE(119191), nullptr, uint32_t(0)); });
(void)({ const Value t179441 = c2_80568; ({ const Value t179442[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t179441, NM(175), SITE(119192), t179442, uint32_t(2)); }); });
{ Finally fin_179443([&] {
(void)({ const Value t179444 = c2_80568; invoke(t179444, NM(40), SITE(119193), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t179445[] = {c2_80568}; call(f3_80567, undefined, t179445, uint32_t(1)); });
}
}
return undefined;
}
// looksAt 99801
Value w13579(const Call& c) { (void)c;     Value K_82290 = c[0]; Value l_82291 = c[1]; 
return ({ const Value t183264 = listed({Value((num(get(K_82290, NM(147), SITE(121299))) - 40.0)), get(K_82290, NM(78), SITE(121300)), add(get(K_82290, NM(148), SITE(121301)), Value(40.0))}); ({ const Value t183265[] = {Value(function(w13580, "", 1, {l_82291, K_82290}, 2))}; invoke(t183264, NM(56), SITE(121302), t183265, uint32_t(1)); }); });
}
// drivingrange 100734
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value K_82526 = c[0]; Value i_82527 = c[1]; Value T5_82528 = c[2]; 
Value P15_82529 = ({ const Value t183851[] = {K_82526, T5_82528}; call(G.at7_3331, undefined, t183851, uint32_t(2)); }); Value q2_82530 = get(T5_82528, NM(269), SITE(121611)); Value l_82531 = Value(array()); Value net4_82532 = Value(array());
{ double e_82533 = (-5.0);
for (; (e_82533 <= 5.0); (e_82533 = (e_82533 + 1.0))) {
(void)({ const Value t183853 = l_82531; ({ const Value t183854[] = {listed({listed({Value((e_82533 * 13.0)), Value(0.0)}), listed({Value((e_82533 * 13.0)), Value((28.0 - (({ double t183855 = (0.3 * e_82533); (t183855 * e_82533); }) * 0.4)))})})}; invoke(t183853, NM(2), SITE(121612), t183854, uint32_t(1)); }); });
} }
{ double y_82534 = 4.0;
for (; (y_82534 < 28.0); (void)(y_82534 = (y_82534 + 4.0))) {
(void)({ const Value t183857 = net4_82532; ({ const Value t183858[] = {listed({listed({Value((-65.0)), Value(y_82534)}), listed({Value(65.0), Value(y_82534)})})}; invoke(t183857, NM(2), SITE(121613), t183858, uint32_t(1)); }); });
} }
{ double e_82535 = (-20.0);
for (; (e_82535 <= 20.0); (e_82535 = (e_82535 + 1.0))) {
(void)({ const Value t183860 = net4_82532; ({ const Value t183861[] = {listed({listed({Value((e_82535 * 3.25)), Value(0.0)}), listed({Value((e_82535 * 3.25)), Value(27.4)})})}; invoke(t183860, NM(2), SITE(121614), t183861, uint32_t(1)); }); });
} }
(void)({ const Value t183862 = P15_82529; ({ const Value t183863[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t183864 = K_82526; ({ const Value t183865[] = {({ const Value t183866 = K_82526; ({ const Value t183867[] = {get(i_82527, NM(138), SITE(121615)), ({ const Value t183868 = get(K_82526, NM(191), SITE(121616)); ({ const Value t183869[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t183868, NM(296), SITE(121617), t183869, uint32_t(1)); }); })}; invoke(t183866, NM(312), SITE(121618), t183867, uint32_t(2)); }); }), Value(0.28)}; invoke(t183864, NM(262), SITE(121619), t183865, uint32_t(2)); }); }), Value(false)}; invoke(t183862, NM(112), SITE(121620), t183863, uint32_t(6)); }); });
(void)({ const Value t183870 = P15_82529; ({ const Value t183871[] = {net4_82532, ({ const Value t183872 = K_82526; ({ const Value t183873[] = {({ const Value t183874 = K_82526; ({ const Value t183875[] = {get(i_82527, NM(138), SITE(121621)), ({ const Value t183876 = get(K_82526, NM(191), SITE(121622)); ({ const Value t183877[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t183876, NM(296), SITE(121623), t183877, uint32_t(1)); }); })}; invoke(t183874, NM(312), SITE(121624), t183875, uint32_t(2)); }); }), Value(0.35)}; invoke(t183872, NM(262), SITE(121625), t183873, uint32_t(2)); }); }), Value(0.6)}; invoke(t183870, NM(275), SITE(121626), t183871, uint32_t(3)); }); });
(void)({ const Value t183878 = P15_82529; ({ const Value t183879[] = {l_82531, ({ const Value t183880[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_82530, undefined, t183880, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_82529, NM(264), SITE(121627))))))}; invoke(t183878, NM(275), SITE(121628), t183879, uint32_t(3)); }); });
(void)({ const Value t183881 = P15_82529; ({ const Value t183882[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t183883[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_82530, undefined, t183883, uint32_t(1)); })}; invoke(t183881, NM(112), SITE(121629), t183882, uint32_t(5)); }); });
(void)({ const Value t183884 = P15_82529; ({ const Value t183885[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t183886[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_82530, undefined, t183886, uint32_t(1)); }), Value(false)}; invoke(t183884, NM(112), SITE(121630), t183885, uint32_t(6)); }); });
(void)({ const Value t183887 = P15_82529; ({ const Value t183888[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t183889[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_82530, undefined, t183889, uint32_t(1)); }), Value(false)}; invoke(t183887, NM(112), SITE(121631), t183888, uint32_t(6)); }); });
(void)({ const Value t183890 = P15_82529; ({ const Value t183891[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t183892[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_82530, undefined, t183892, uint32_t(1)); }), Value(false)}; invoke(t183890, NM(112), SITE(121632), t183891, uint32_t(6)); }); });
(void)({ const Value t183893 = P15_82529; ({ const Value t183894[] = {TX(8766), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t183895[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_82530, undefined, t183895, uint32_t(1)); })}; invoke(t183893, NM(39), SITE(121633), t183894, uint32_t(5)); }); });
if (((less(({ const Value t183896[] = {K_82526}; call(G.eve3_3224, undefined, t183896, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t183897[] = {K_82526}; call(G.hourOf_3213, undefined, t183897, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t183898[] = {K_82526}; call(G.hourOf_3213, undefined, t183898, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t183899(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t183899.next();) { Value a2_82536 = t183899.now();
(void)({ const Value t183900 = T5_82528; ({ const Value t183901[] = {({ const Value t183902 = P15_82529; ({ const Value t183903[] = {a2_82536}; invoke(t183902, NM(113), SITE(121634), t183903, uint32_t(1)); }); }), ({ const Value t183904 = P15_82529; ({ const Value t183905[] = {Value(9.0)}; invoke(t183904, NM(270), SITE(121635), t183905, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t183900, NM(224), SITE(121636), t183901, uint32_t(4)); }); });
}
}
return undefined;
}
// y 100895
double f13630(double u_82663, Value K_82653) { 
return ((14.0 - (5.0 * std::sin((u_82663 * M_PI)))) + (0.2 * std::sin(((num(get(K_82653, NM(153), SITE(121814))) * 0.9) + (u_82663 * 6.0)))));
}
// footbath 101306
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K_82946 = c[0]; Value i_82947 = c[1]; Value T5_82948 = c[2]; 
Value P15_82949 = ({ const Value t185186[] = {K_82946, T5_82948}; call(G.at7_3331, undefined, t185186, uint32_t(2)); }); Value f3_82950 = ({ const Value t185187[] = {K_82946}; call(G.near6_2489, undefined, t185187, uint32_t(1)); }); Value s2_82951 = get(i_82947, NM(136), SITE(122296));
(void)({ const Value t185188 = P15_82949; ({ const Value t185189[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t185190[] = {element(G.WOOD4_3320, 1.0)}; call(f3_82950, undefined, t185190, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_82949, NM(264), SITE(122297))))))}; invoke(t185188, NM(275), SITE(122298), t185189, uint32_t(3)); }); });
(void)({ const Value t185191 = P15_82949; ({ const Value t185192[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t185193[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_82950, undefined, t185193, uint32_t(1)); })}; invoke(t185191, NM(112), SITE(122299), t185192, uint32_t(5)); }); });
(void)({ const Value t185194 = P15_82949; ({ const Value t185195[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t185196 = K_82946; ({ const Value t185197[] = {({ const Value t185198 = K_82946; ({ const Value t185199[] = {get(get(K_82946, NM(191), SITE(122300)), NM(302), SITE(122301)), ({ const Value t185200 = get(K_82946, NM(191), SITE(122302)); ({ const Value t185201[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t185200, NM(296), SITE(122303), t185201, uint32_t(1)); }); }), Value(0.5)}; invoke(t185198, NM(263), SITE(122304), t185199, uint32_t(3)); }); })}; invoke(t185196, NM(262), SITE(122305), t185197, uint32_t(1)); }); }), Value(false)}; invoke(t185194, NM(112), SITE(122306), t185195, uint32_t(6)); }); });
(void)({ const Value t185202[] = {K_82946, P15_82949, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t185203[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_82950, undefined, t185203, uint32_t(1)); }), made(SHAPE(565), {Value(0.8)})}; call(G.roof2_3233, undefined, t185202, uint32_t(8)); });
(void)({ const Value t185204[] = {K_82946, P15_82949, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8795), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(557), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate4_3230, undefined, t185204, uint32_t(9)); });
Value t_82952 = ({ const Value t185205[] = {K_82946}; call(G.hourOf_3213, undefined, t185205, uint32_t(1)); });
if ((less(t_82952, Value(7.0), 1) && less(t_82952, Value(22.0), 0))) {
{
{ double e_82953 = 0.0;
for (; (e_82953 < 4.0); (e_82953 = (e_82953 + 1.0))) {
if (less(({ const Value t185207 = T5_82948; ({ const Value t185208[] = {Value(e_82953)}; invoke(t185207, NM(157), SITE(122307), t185208, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t185209 = K_82946; ({ const Value t185210[] = {Value(({ double t185211 = (num(get(i_82947, NM(78), SITE(122308))) - 2.8); (t185211 + (e_82953 * 1.8)); })), Value((num(get(i_82947, NM(138), SITE(122309))) - 0.2)), ({ Obj* t185212 = object(4); copyInto(t185212, ({ const Value t185213 = K_82946; ({ const Value t185214[] = {add(s2_82951, Value(e_82953))}; invoke(t185213, NM(378), SITE(122310), t185214, uint32_t(1)); }); })); t185212->put(NM(143), TX(969)); t185212->put(NM(144), Value((truthy(double(i32(e_82953) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t185212, (truthy(double(i32(e_82953) & i32(1.0))) ? made(SHAPE(186), {TX(8796), TX(8796)}) : Value(object()))); Value{t185212}; })}; invoke(t185209, NM(156), SITE(122311), t185210, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t185215[] = {K_82946, P15_82949, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_82951}; call(G.steam_3273, undefined, t185215, uint32_t(8)); });
(void)({ const Value t185216[] = {K_82946, P15_82949, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2366), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3237, undefined, t185216, uint32_t(9)); });
return undefined;
}
// boat3 101439
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K_83030 = c[0]; Value P15_83031 = c[1]; Value s2_83032 = c[2]; Value q2_83033 = c[3]; 
Value b_83034 = ({ Value t185432 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t185432, ({ const Value t185431[] = {s2_83032, Value(3.0)}; call(G.mod2_3278, undefined, t185431, uint32_t(2)); })); });
(void)({ const Value t185433 = P15_83031; ({ const Value t185434[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t185435[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_83033, undefined, t185435, uint32_t(1)); })}; invoke(t185433, NM(512), SITE(122415), t185434, uint32_t(2)); }); });
(void)({ const Value t185436 = P15_83031; ({ const Value t185437[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t185438[] = {b_83034}; call(q2_83033, undefined, t185438, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_83031, NM(264), SITE(122416))))))}; invoke(t185436, NM(275), SITE(122417), t185437, uint32_t(3)); }); });
(void)({ const Value t185439 = P15_83031; ({ const Value t185440[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t185441[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_83033, undefined, t185441, uint32_t(1)); })}; invoke(t185439, NM(112), SITE(122418), t185440, uint32_t(5)); }); });
(void)({ const Value t185442 = P15_83031; ({ const Value t185443[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t185444[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_83033, undefined, t185444, uint32_t(1)); }), Value(false)}; invoke(t185442, NM(112), SITE(122419), t185443, uint32_t(6)); }); });
(void)({ const Value t185445 = P15_83031; ({ const Value t185446[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t185447[] = {b_83034}; call(q2_83033, undefined, t185447, uint32_t(1)); }), Value(false)}; invoke(t185445, NM(112), SITE(122420), t185446, uint32_t(6)); }); });
(void)({ const Value t185448 = P15_83031; ({ const Value t185449[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t185450[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_83033, undefined, t185450, uint32_t(1)); }), Value(1.0)}; invoke(t185448, NM(275), SITE(122421), t185449, uint32_t(3)); }); });
{ double e_83035 = 0.0;
for (; (e_83035 < 4.0); (e_83035 = (e_83035 + 1.0))) {
(void)({ const Value t185452 = P15_83031; ({ const Value t185453[] = {Value(((-3.6) + (e_83035 * 1.1))), Value((3.4 + (0.33 * e_83035))), Value(0.22), ({ const Value t185454 = K_83030; ({ const Value t185455[] = {({ const Value t185456 = K_83030; ({ const Value t185457[] = {({ const Value t185458 = get(K_83030, NM(191), SITE(122422)); ({ const Value t185459[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t185458, NM(296), SITE(122423), t185459, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t185460[] = {K_83030}; call(G.eve3_3224, undefined, t185460, uint32_t(1)); })}; invoke(t185456, NM(263), SITE(122424), t185457, uint32_t(3)); }); })}; invoke(t185454, NM(262), SITE(122425), t185455, uint32_t(1)); }); }), Value(false)}; invoke(t185452, NM(261), SITE(122426), t185453, uint32_t(5)); }); });
} }
if (less(({ const Value t185461[] = {K_83030}; call(G.eve3_3224, undefined, t185461, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t185462[] = {K_83030, ({ const Value t185463 = P15_83031; ({ const Value t185464[] = {Value((-1.6))}; invoke(t185463, NM(113), SITE(122427), t185464, uint32_t(1)); }); }), ({ const Value t185465 = P15_83031; ({ const Value t185466[] = {Value(3.0)}; invoke(t185465, NM(270), SITE(122428), t185466, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83031, NM(264), SITE(122429))))), G.WARM24_3205, Value((0.3 * num(({ const Value t185467[] = {K_83030}; call(G.eve3_3224, undefined, t185467, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t185462, uint32_t(6)); });
}
return undefined;
}
// cats 101889
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value K_83287 = c[0]; Value q2_83288 = c[1]; Value T5_83289 = c[2]; 
double n3_83290 = (1.0 + double(i32((num(({ const Value t186039 = T5_83289; ({ const Value t186040[] = {Value(1.0)}; invoke(t186039, NM(157), SITE(122735), t186040, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C6_83291 = listed({TX(8808), TX(89), TX(2202), TX(7604), TX(8809)});
{ Box* e_83293 = box(Value(0.0));
for (bool t186041 = false;; t186041 = true) { if (t186041) { e_83293 = box(e_83293->v); (e_83293->v = Value((num(e_83293->v) + 1.0)));
 } if (!less(e_83293->v, Value(n3_83290), 0)) break;
{
bool w_83294 = less(({ const Value t186042 = T5_83289; ({ const Value t186043[] = {add(Value(3.0), e_83293->v)}; invoke(t186042, NM(157), SITE(122736), t186043, uint32_t(1)); }); }), Value(0.35), 0);
if (w_83294) {
(void)({ const Value t186044[] = {K_83287, get(q2_83288, NM(78), SITE(122737)), get(q2_83288, NM(138), SITE(122738)), ({ double t186045 = (num(get(q2_83288, NM(140), SITE(122739))) * 3.0); add(Value(t186045), e_83293->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w13722, "", 3, {K_83287, q2_83288, C6_83291, Value(reinterpret_cast<uint64_t>(e_83293), 0)}, 2))}; call(G.goes_3335, undefined, t186044, uint32_t(8)); });
} else {
(void)({ const Value t186046 = K_83287; ({ const Value t186047[] = {TX(1371), ({ Value t186048 = get(q2_83288, NM(78), SITE(122740)); add(t186048, Value(((num(e_83293->v) - (n3_83290 / 2.0)) * 0.9))); }), get(q2_83288, NM(138), SITE(122741)), made(SHAPE(1683), {Value((less(({ const Value t186049 = T5_83289; ({ const Value t186050[] = {add(Value(6.0), e_83293->v)}; invoke(t186049, NM(157), SITE(122742), t186050, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C6_83291, ({ const Value t186051[] = {({ Value t186052 = get(q2_83288, NM(140), SITE(122743)); add(t186052, e_83293->v); }), Value(5.0)}; call(G.mod2_3278, undefined, t186051, uint32_t(2)); }))})}; invoke(t186046, NM(986), SITE(122744), t186047, uint32_t(4)); }); });
}
}
} }
Value P15_83292 = ({ const Value t186053[] = {K_83287, T5_83289}; call(G.at8_3370, undefined, t186053, uint32_t(2)); });
(void)({ const Value t186054 = P15_83292; ({ const Value t186055[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t186057 = ({ const Value t186056[] = {K_83287}; call(G.near6_2489, undefined, t186056, uint32_t(1)); }); ({ const Value t186058[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t186057, undefined, t186058, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_83292, NM(264), SITE(122745))))))}; invoke(t186054, NM(275), SITE(122746), t186055, uint32_t(3)); }); });
return undefined;
}
// teapickers 102627
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value K_83844 = c[0]; Value q2_83845 = c[1]; Value T5_83846 = c[2]; 
double n3_83847 = (3.0 + double(i32((num(({ const Value t187718 = T5_83846; ({ const Value t187719[] = {Value(1.0)}; invoke(t187718, NM(157), SITE(123715), t187719, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_83848 = ({ const Value t187720[] = {K_83844, T5_83846}; call(G.at8_3370, undefined, t187720, uint32_t(2)); }); Value f3_83849 = ({ const Value t187721[] = {K_83844}; call(G.near6_2489, undefined, t187721, uint32_t(1)); });
{ double j_83850 = 0.0;
for (; (j_83850 < n3_83847); (j_83850 = (j_83850 + 1.0))) {
{
double a2_83851 = ((j_83850 - (n3_83847 / 2.0)) * 1.8);
(void)({ const Value t187723 = K_83844; ({ const Value t187724[] = {add(get(q2_83845, NM(78), SITE(123716)), Value(a2_83851)), get(q2_83845, NM(138), SITE(123717)), ({ Obj* t187725 = object(8); copyInto(t187725, ({ const Value t187726 = K_83844; ({ const Value t187727[] = {({ Value t187728 = get(q2_83845, NM(140), SITE(123718)); add(t187728, Value(j_83850)); })}; invoke(t187726, NM(378), SITE(123719), t187727, uint32_t(1)); }); })); t187725->put(NM(91), TX(8823)); t187725->put(NM(97), TX(8823)); t187725->put(NM(103), Value(2.0)); t187725->put(NM(104), TX(7957)); t187725->put(NM(143), TX(719)); t187725->put(NM(153), Value(({ double t187729 = (num(get(K_83844, NM(153), SITE(123720))) * 0.5); (t187729 + j_83850); }))); t187725->put(NM(144), Value((truthy(double(i32(j_83850) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t187725}; })}; invoke(t187723, NM(156), SITE(123721), t187724, uint32_t(3)); }); });
(void)({ const Value t187730 = P15_83848; ({ const Value t187731[] = {listed({listed({listed({Value((a2_83851 - 0.16)), Value(1.3)}), listed({Value((a2_83851 + 0.16)), Value(1.0)})})}), ({ const Value t187732[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_83849, undefined, t187732, uint32_t(1)); }), Value(1.4)}; invoke(t187730, NM(275), SITE(123722), t187731, uint32_t(3)); }); });
(void)({ const Value t187733 = P15_83848; ({ const Value t187734[] = {listed({listed({Value((a2_83851 + (truthy(double(i32(j_83850) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_83851 + (truthy(double(i32(j_83850) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_83851 + (truthy(double(i32(j_83850) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_83851 + (truthy(double(i32(j_83850) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t187735[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_83849, undefined, t187735, uint32_t(1)); })}; invoke(t187733, NM(274), SITE(123723), t187734, uint32_t(2)); }); });
}
} }
return undefined;
}
// stood 104932
Value w13980(const Call& c) { (void)c;     Value D10_84572 = c[0]; Value drop3_84573 = c[1]; 
return Value(Jmax(num(D10_84572), (24.0 + (3.0 * (num(drop3_84573) - 5.0)))));
}
// wagon 106637
Value w14109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_85333 = c[0]; Value j_85334 = c[1]; Value n3_85335 = c[2]; Value f3_85336 = c[3]; Value b_85337 = c[4]; Value r_85338 = c[5]; Value far7_85339 = c[6]; Value seed2_85340 = c[7]; 
Value L3_85341 = get(self, NM(191), SITE(125310)); Value d_85342 = listed({Value(({ Value t190253 = element(f3_85336, 0.0); (num(t190253) - num(element(b_85337, 0.0))); })), Value(({ Value t190254 = element(f3_85336, 1.0); (num(t190254) - num(element(b_85337, 1.0))); })), Value(({ Value t190255 = element(f3_85336, 2.0); (num(t190255) - num(element(b_85337, 2.0))); }))}); double len2_85343 = ({ const double t190257 = ({ Value t190256 = element(d_85342, 0.0); Jhypot(num(t190256), num(element(d_85342, 2.0))); }); truthy(t190257) ? t190257 : 1.0; }); Value U2_85344 = ({ const Value t190258 = d_85342; ({ const Value t190259[] = {Value(function(w14110, "", 1, {Value(len2_85343)}, 2))}; invoke(t190258, NM(16), SITE(125311), t190259, uint32_t(1)); }); }); Value V4_85345 = listed({Value((-num(element(U2_85344, 2.0)))), Value(0.0), element(U2_85344, 0.0)}); Value m3_85346 = ({ const Value t190260 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190261[] = {Value(function(w14111, "", 1, {f3_85336, b_85337}, 2))}; invoke(t190260, NM(16), SITE(125312), t190261, uint32_t(1)); }); }); double h4_85347 = (len2_85343 / 2.0); double near13_85349 = ((({ double t190264 = ({ Value t190262 = element(m3_85346, 0.0); (num(t190262) * num(element(V4_85345, 0.0))); }); (t190264 + ({ Value t190263 = element(m3_85346, 2.0); (num(t190263) * num(element(V4_85345, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_85350 = ((({ double t190267 = ({ Value t190265 = element(m3_85346, 0.0); (num(t190265) * num(element(U2_85344, 0.0))); }); (t190267 + ({ Value t190266 = element(m3_85346, 2.0); (num(t190266) * num(element(U2_85344, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_85352 = get(self, NM(223), SITE(125313));

Value glass3_85356 = (less(dim15_85352, Value(0.3), 1) ? ({ const Value t190268[] = {G.GLASS9_3601, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_85352}; call(G.mix33_3598, undefined, t190268, uint32_t(3)); }) : G.GLASS9_3601); double gk_85357 = (less(dim15_85352, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_85359 = Value(function(w14119, "lamp8", 2, {dim15_85352, m3_85346, U2_85344, V4_85345, self}, 2));

bool first3_85361 = equal(j_85334, Value(0.0)); bool last4_85362 = equal(j_85334, Value((num(n3_85335) - 1.0)));
(void)f14117(h4_85347, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
if (equal(what_85333, TX(8900))) {
{
double w2_85416 = 1.68; double N8_85417 = 13.0;
if ((first3_85361 || last4_85362)) {
{
double g_85418 = (first3_85361 ? 1.0 : (-1.0));
(void)f14120(g_85418, N8_85417, 1.1, 4.5, w2_85416, G.WHITE25_3592, h4_85347, L3_85341, near13_85349, back5_85350, m3_85346, U2_85344, V4_85345);
(void)f14116(((g_85418 > 0.0) ? (-h4_85347) : ((-h4_85347) + N8_85417)), ((g_85418 > 0.0) ? (h4_85347 - N8_85417) : h4_85347), 0.9, 4.5, w2_85416, G.WHITE25_3592, undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14115(Value(((g_85418 > 0.0) ? (-h4_85347) : ((-h4_85347) + (N8_85417 * 0.3)))), Value(((g_85418 > 0.0) ? (h4_85347 - (N8_85417 * 0.3)) : h4_85347)), 1.5, 2.0, w2_85416, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14118(((g_85418 > 0.0) ? ((-h4_85347) + 2.0) : (((-h4_85347) + N8_85417) + 1.0)), ((g_85418 > 0.0) ? ((h4_85347 - N8_85417) - 1.0) : (h4_85347 - 2.0)), 2.6, 3.4, w2_85416, 1.4, 0.8, far7_85339, glass3_85356, gk_85357, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)({ const Value t190269 = L3_85341; ({ const Value t190270[] = {f14112(Value((g_85418 * (h4_85347 - (N8_85417 * 0.5)))), Value(3.5), Value((-1.0)), m3_85346, U2_85344, V4_85345), f14112(Value((g_85418 * (h4_85347 - (N8_85417 * 0.5)))), Value(3.5), Value(1.0), m3_85346, U2_85344, V4_85345), f14112(Value((g_85418 * (h4_85347 - (N8_85417 * 0.72)))), Value(4.15), Value(1.0), m3_85346, U2_85344, V4_85345), f14112(Value((g_85418 * (h4_85347 - (N8_85417 * 0.72)))), Value(4.15), Value((-1.0)), m3_85346, U2_85344, V4_85345), G.GLASS9_3601, Value(3.0)}; invoke(t190269, NM(1660), SITE(125314), t190270, uint32_t(6)); }); });
(void)({ const Value t190271[] = {Value((g_85418 * h4_85347)), Value(1.7)}; call(lamp8_85359, undefined, t190271, uint32_t(2)); });
}
} else {
{
(void)f14116((-h4_85347), h4_85347, 0.9, 4.5, w2_85416, G.WHITE25_3592, undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14115(Value((-h4_85347)), Value(h4_85347), 1.5, 2.0, w2_85416, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14118(((-h4_85347) + 2.0), (h4_85347 - 2.0), 2.6, 3.4, w2_85416, 1.4, 0.8, far7_85339, glass3_85356, gk_85357, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
}
}
return undefined;
}
}
if (equal(what_85333, TX(8899))) {
{
double w2_85419 = 1.42; Value c3_85420 = get(self, NM(609), SITE(125315)); Value body3_85421 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f14116((-h4_85347), h4_85347, 0.55, 3.42, w2_85419, body3_85421, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14115(Value((-h4_85347)), Value(h4_85347), 2.95, 3.28, w2_85419, c3_85420, 3.0, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
if ((std::fabs(num(far7_85339)) > 500.0)) {
(void)f14115(Value(((-h4_85347) + 1.0)), Value((h4_85347 - 1.0)), 1.75, 2.7, w2_85419, ({ const Value t190272[] = {glass3_85356, body3_85421, Value(0.4)}; call(G.mix33_3598, undefined, t190272, uint32_t(3)); }), gk_85357, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
} else {
{ double e_85422 = 0.0;
for (; (e_85422 < 4.0); (e_85422 = (e_85422 + 1.0))) {
{
double a2_85423 = (((-h4_85347) + 1.42) + (e_85422 * 4.95));
(void)f14115(Value(a2_85423), Value((a2_85423 + 1.48)), 0.7, 1.55, w2_85419, c3_85420, 3.0, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
for (Walk t190274(listed({Value((a2_85423 + 0.08)), Value((a2_85423 + 0.8))})); t190274.next();) { Value u_85424 = t190274.now();
(void)f14115(u_85424, add(u_85424, Value(0.6)), 1.65, 2.75, w2_85419, glass3_85356, gk_85357, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
}
(void)f14115(Value((a2_85423 + 2.1)), Value((a2_85423 + 4.1)), 1.67, 2.72, w2_85419, glass3_85356, gk_85357, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
}
} }
}
if (((first3_85361 && (back5_85350 > 0.0)) || (last4_85362 && (back5_85350 < 0.0)))) {
{
double u_85425 = (back5_85350 * h4_85347);
for (Walk t190275(listed({listed({Value(0.55), Value(3.42), Value(w2_85419), c3_85420, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t190275.next();) { const Value t190276 = listOf(t190275.now()); Value y02_85426 = element(t190276, 0.0); Value y12_85427 = element(t190276, 1.0); Value v_85428 = element(t190276, 2.0); Value q2_85429 = element(t190276, 3.0); Value z_85430 = element(t190276, 4.0); Value e_85431 = element(t190276, 5.0);
(void)({ const Value t190277 = L3_85341; ({ const Value t190278[] = {({ double t190279 = (u_85425 + (back5_85350 * num(e_85431))); f14112(Value(t190279), y02_85426, Value((-num(v_85428))), m3_85346, U2_85344, V4_85345); }), f14112(Value((u_85425 + (back5_85350 * num(e_85431)))), y02_85426, v_85428, m3_85346, U2_85344, V4_85345), f14112(Value((u_85425 + (back5_85350 * num(e_85431)))), y12_85427, v_85428, m3_85346, U2_85344, V4_85345), ({ double t190280 = (u_85425 + (back5_85350 * num(e_85431))); f14112(Value(t190280), y12_85427, Value((-num(v_85428))), m3_85346, U2_85344, V4_85345); }), q2_85429, z_85430}; invoke(t190277, NM(1660), SITE(125316), t190278, uint32_t(6)); }); });
}
}
}
if (first3_85361) {
(void)({ const Value t190281[] = {Value(h4_85347), Value(1.2)}; call(lamp8_85359, undefined, t190281, uint32_t(2)); });
}
if (last4_85362) {
(void)({ const Value t190282[] = {Value((-h4_85347)), Value(1.2)}; call(lamp8_85359, undefined, t190282, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_85333, TX(7674))) {
{
double engines_85432 = (2.0 + double(i32((num(({ const Value t190283[] = {Value(5.0)}; call(r_85338, undefined, t190283, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_85433 = (less(({ const Value t190285[] = {Value(6.0)}; call(r_85338, undefined, t190285, uint32_t(1)); }), Value(0.6), 0) ? TX(243) : (less(({ const Value t190284[] = {Value(6.0)}; call(r_85338, undefined, t190284, uint32_t(1)); }), Value(0.8), 0) ? TX(7592) : TX(7593))); double w2_85434 = 1.5;
if (less(j_85334, Value(engines_85432), 0)) {
{
Value c3_85435 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f14116((-h4_85347), (h4_85347 - 0.3), 1.0, 1.9, w2_85434, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14116(((-h4_85347) + 0.6), (h4_85347 - 4.8), 1.9, 4.3, 1.15, c3_85435, undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14116((h4_85347 - 4.6), (h4_85347 - 2.0), 1.9, 4.8, w2_85434, c3_85435, undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14116((h4_85347 - 2.0), (h4_85347 - 0.5), 1.9, 3.0, 1.0, c3_85435, undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14115(Value((h4_85347 - 4.0)), Value((h4_85347 - 2.6)), 3.4, 4.3, w2_85434, G.GLASS9_3601, 3.0, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
if (first3_85361) {
(void)({ const Value t190286[] = {Value(h4_85347), Value(3.2)}; call(lamp8_85359, undefined, t190286, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_85433, TX(243)) || (Jmod(num(j_85334), 9.0) < 3.0))) {
{
(void)f14116((-h4_85347), h4_85347, 0.9, 1.25, 1.3, G.DARK7_3591, undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
Value a2_85436 = ({ const Value t190287[] = {add(Value(10.0), j_85334)}; call(r_85338, undefined, t190287, uint32_t(1)); });
(void)f14116(((-h4_85347) + 0.7), (h4_85347 - 0.7), 1.25, 3.95, 1.3, ({ Value t190289 = G.BOX3_3599; element(t190289, double(i32((num(({ const Value t190288[] = {add(Value(20.0), j_85334)}; call(r_85338, undefined, t190288, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
if (less(a2_85436, Value(0.16), 3)) {
{
double q2_85437 = (less(a2_85436, Value(0.4), 0) ? 2.6 : 0.0);
(void)f14116((((-h4_85347) + 0.7) + q2_85437), ((h4_85347 - 0.7) - q2_85437), 3.98, 6.7, 1.3, ({ Value t190291 = G.BOX3_3599; element(t190291, double(i32((num(({ const Value t190290[] = {add(Value(60.0), j_85334)}; call(r_85338, undefined, t190290, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
}
}
}
} else {
if (equal(kind3_85433, TX(7592))) {
{
Value c3_85438 = ({ Value t190292 = G.BOX3_3599; element(t190292, (truthy(Jmod(num(j_85334), 5.0)) ? 6.0 : 4.0)); });
(void)f14116((-h4_85347), h4_85347, 0.9, 1.2, 1.2, G.DARK7_3591, undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
{ double e_85440 = 0.0;
for (; (e_85440 < 5.0); (e_85440 = (e_85440 + 1.0))) {
{
const Value t190294 = listOf(f14121(e_85440)); Value v0_85442 = element(t190294, 0.0); Value y02_85443 = element(t190294, 1.0); const Value t190295 = listOf(f14121((e_85440 + 1.0))); Value v1_85444 = element(t190295, 0.0); Value y12_85445 = element(t190295, 1.0);
(void)({ const Value t190296 = L3_85341; ({ const Value t190297[] = {f14112(Value(((-h4_85347) + 1.0)), y02_85443, Value((near13_85349 * num(v0_85442))), m3_85346, U2_85344, V4_85345), f14112(Value((h4_85347 - 1.0)), y02_85443, Value((near13_85349 * num(v0_85442))), m3_85346, U2_85344, V4_85345), f14112(Value((h4_85347 - 1.0)), y12_85445, Value((near13_85349 * num(v1_85444))), m3_85346, U2_85344, V4_85345), f14112(Value(((-h4_85347) + 1.0)), y12_85445, Value((near13_85349 * num(v1_85444))), m3_85346, U2_85344, V4_85345), f14113(c3_85438, (0.78 + (0.1 * e_85440))), Value(3.0)}; invoke(t190296, NM(1660), SITE(125317), t190297, uint32_t(6)); }); });
}
} }
double u_85439 = (back5_85350 * (h4_85347 - 1.0));
{ double e_85447 = 0.0;
for (; (e_85447 < 8.0); (e_85447 = (e_85447 + 1.0))) {
{
double q2_85448 = ((e_85447 * M_PI) / 4.0); double q1_85449 = (q2_85448 + (M_PI / 4.0));
(void)({ const Value t190299 = L3_85341; ({ const Value t190300[] = {f14112(Value(u_85439), Value(2.8), Value(0.0), m3_85346, U2_85344, V4_85345), f14112(Value(u_85439), Value((2.8 + (1.5 * std::sin(q2_85448)))), Value((1.5 * std::cos(q2_85448))), m3_85346, U2_85344, V4_85345), f14112(Value(u_85439), Value((2.8 + (1.5 * std::sin(q1_85449)))), Value((1.5 * std::cos(q1_85449))), m3_85346, U2_85344, V4_85345), f14112(Value(u_85439), Value(2.8), Value(0.0), m3_85346, U2_85344, V4_85345), f14113(c3_85438, 0.75), Value(3.0)}; invoke(t190299, NM(1660), SITE(125318), t190300, uint32_t(6)); }); });
}
} }
(void)f14116((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK7_3591, undefined, back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
}
} else {
{
Value c3_85450 = ({ Value t190301 = G.BOX3_3599; element(t190301, (truthy(Jmod(num(j_85334), 4.0)) ? 4.0 : 5.0)); });
(void)f14116(((-h4_85347) + 0.4), (h4_85347 - 0.4), 2.0, 4.6, w2_85434, c3_85450, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14115(Value(((-h4_85347) + 3.0)), Value((h4_85347 - 3.0)), 1.0, 2.0, 1.1, f14113(c3_85450, 0.7), MISSING, MISSING, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
}
}
}
return undefined;
}
}
if (equal(what_85333, TX(8901))) {
{
double w2_85451 = 1.45;
if (first3_85361) {
{
Value c3_85452 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f14116((-h4_85347), (h4_85347 - 3.0), 1.0, 4.1, w2_85451, c3_85452, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14120(1.0, 3.0, 2.2, 4.1, w2_85451, c3_85452, h4_85347, L3_85341, near13_85349, back5_85350, m3_85346, U2_85344, V4_85345);
(void)f14115(Value((-h4_85347)), Value((h4_85347 - 0.4)), 1.6, 2.1, w2_85451, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14115(Value((h4_85347 - 3.6)), Value((h4_85347 - 2.2)), 2.9, 3.7, w2_85451, G.GLASS9_3601, 3.0, 0.03, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)({ const Value t190302[] = {Value(h4_85347), Value(2.2)}; call(lamp8_85359, undefined, t190302, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t190303 = listed({Value(54.0), Value(86.0), Value(140.0)}); f14116((-h4_85347), h4_85347, 1.0, 3.9, w2_85451, t190303, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345); });
(void)f14115(Value((-h4_85347)), Value(h4_85347), 2.05, 3.15, w2_85451, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14115(Value((-h4_85347)), Value(h4_85347), 1.25, 1.5, w2_85451, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14118(((-h4_85347) + 1.4), (h4_85347 - 1.2), 2.2, 3.0, w2_85451, 2.24, 1.35, far7_85339, glass3_85356, gk_85357, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
if (last4_85362) {
(void)({ const Value t190304[] = {Value((-h4_85347)), Value(1.6)}; call(lamp8_85359, undefined, t190304, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_85333, TX(2287))) {
{
double w2_85453 = 1.42; Value c3_85454 = ({ Value t190305 = G.LOCAL_3600; element(t190305, double(i32(Jmod((Jmod(num(seed2_85340), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f14116((-h4_85347), h4_85347, 0.9, 3.8, w2_85453, c3_85454, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14115(Value((-h4_85347)), Value(h4_85347), 1.95, 3.15, w2_85453, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14118(((-h4_85347) + 1.6), (h4_85347 - 1.4), 2.1, 3.0, w2_85453, 2.0, 1.5, far7_85339, glass3_85356, gk_85357, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
double u_85455 = (back5_85350 * h4_85347);
(void)({ const Value t190306 = L3_85341; ({ const Value t190307[] = {f14112(Value((u_85455 + (back5_85350 * 0.03))), Value(2.2), Value((-1.0)), m3_85346, U2_85344, V4_85345), f14112(Value((u_85455 + (back5_85350 * 0.03))), Value(2.2), Value(1.0), m3_85346, U2_85344, V4_85345), f14112(Value((u_85455 + (back5_85350 * 0.03))), Value(3.1), Value(1.0), m3_85346, U2_85344, V4_85345), f14112(Value((u_85455 + (back5_85350 * 0.03))), Value(3.1), Value((-1.0)), m3_85346, U2_85344, V4_85345), glass3_85356, Value(gk_85357)}; invoke(t190306, NM(1660), SITE(125319), t190307, uint32_t(6)); }); });
if (first3_85361) {
(void)({ const Value t190308[] = {Value(h4_85347), Value(1.7)}; call(lamp8_85359, undefined, t190308, uint32_t(2)); });
}
if (last4_85362) {
(void)({ const Value t190309[] = {Value((-h4_85347)), Value(1.7)}; call(lamp8_85359, undefined, t190309, uint32_t(2)); });
}
return undefined;
}
}
bool red_85363 = equal(what_85333, TX(7452)); double w_85364 = (red_85363 ? 1.32 : 1.48); Value c2_85365 = (red_85363 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_85361 && !red_85363)) {
{
(void)f14120(1.0, 7.0, 1.4, 4.1, w_85364, c2_85365, h4_85347, L3_85341, near13_85349, back5_85350, m3_85346, U2_85344, V4_85345);
(void)f14116((-h4_85347), (h4_85347 - 7.0), 1.0, 4.1, w_85364, c2_85365, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)({ const Value t190310 = L3_85341; ({ const Value t190311[] = {f14112(Value((h4_85347 - 3.4)), Value(3.05), Value((-1.1)), m3_85346, U2_85344, V4_85345), f14112(Value((h4_85347 - 3.4)), Value(3.05), Value(1.1), m3_85346, U2_85344, V4_85345), f14112(Value((h4_85347 - 5.0)), Value(3.75), Value(1.1), m3_85346, U2_85344, V4_85345), f14112(Value((h4_85347 - 5.0)), Value(3.75), Value((-1.1)), m3_85346, U2_85344, V4_85345), G.GLASS9_3601, Value(3.0)}; invoke(t190310, NM(1660), SITE(125320), t190311, uint32_t(6)); }); });
}
} else {
(void)f14116((-h4_85347), h4_85347, 1.0, (red_85363 ? 3.7 : 4.1), w_85364, c2_85365, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_85350, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
}
(void)f14115(Value((-h4_85347)), Value(((first3_85361 && !red_85363) ? (h4_85347 - 3.0) : h4_85347)), 1.05, 1.45, w_85364, f14113(c2_85365, 0.72), 3.0, 0.015, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
(void)f14118(((-h4_85347) + 1.2), (first3_85361 ? (h4_85347 - (red_85363 ? 5.0 : 8.0)) : (h4_85347 - 1.0)), 2.2, 3.15, w_85364, (red_85363 ? 2.1 : 2.4), (red_85363 ? 1.5 : 1.8), far7_85339, glass3_85356, gk_85357, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
if (first3_85361) {
(void)({ const Value t190312[] = {Value(h4_85347), Value(1.8)}; call(lamp8_85359, undefined, t190312, uint32_t(2)); });
}
if (last4_85362) {
(void)({ const Value t190313[] = {Value((-h4_85347)), Value(1.8)}; call(lamp8_85359, undefined, t190313, uint32_t(2)); });
}
return undefined;
}
// function 106817
Value w14128(const Call& c) { (void)c;   const Value X_85472 = c.fn->held_()[0];  Value t_85473 = c[0]; 
return Value((less(X_85472, Value((num(get(t_85473, NM(78), SITE(125344))) - 32.0)), 1) && less(X_85472, add(get(t_85473, NM(76), SITE(125345)), Value(32.0)), 0)));
}
// tent 107811
Value w14165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85665 = c[0]; Value d_85666 = c[1]; Value w_85667 = c[2]; Value c2_85668 = c[3]; Value t190682 = c[4]; if (t190682.undef()) t190682 = Value(3.0); Value deep4_85669 = t190682; 
(void)({ const Value t190683 = self; ({ const Value t190684[] = {X_85665, d_85666}; invoke(t190683, NM(54), SITE(125530), t190684, uint32_t(2)); }); });
for (Walk t190685(listed({add(X_85665, Value(0.05)), Value((num(add(X_85665, w_85667)) - 0.05))})); t190685.next();) { Value q2_85670 = t190685.now();
for (Walk t190686(listed({d_85666, add(d_85666, deep4_85669)})); t190686.next();) { Value e_85671 = t190686.now();
(void)({ const Value t190687 = self; ({ const Value t190688[] = {q2_85670, e_85671, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3649, NM(1758), SITE(125531))}; invoke(t190687, NM(488), SITE(125532), t190688, uint32_t(6)); }); });
}
}
(void)({ const Value t190689 = self; ({ const Value t190690[] = {Value((num(X_85665) - 0.1)), add(add(X_85665, w_85667), Value(0.1)), Value((num(d_85666) - 0.1)), add(d_85666, Value((num(deep4_85669) / 2.0))), Value(2.15), Value(2.95), c2_85668}; invoke(t190689, NM(444), SITE(125533), t190690, uint32_t(7)); }); });
(void)({ const Value t190691 = self; ({ const Value t190692[] = {Value((num(X_85665) - 0.1)), add(add(X_85665, w_85667), Value(0.1)), add(add(d_85666, deep4_85669), Value(0.1)), add(d_85666, Value((num(deep4_85669) / 2.0))), Value(2.15), Value(2.95), ({ const Value t190693[] = {c2_85668, Value(0.8)}; call(G.dim8_3648, undefined, t190693, uint32_t(2)); })}; invoke(t190691, NM(444), SITE(125534), t190692, uint32_t(7)); }); });
(void)({ const Value t190694 = self; ({ const Value t190695[] = {Value((num(X_85665) - 0.1)), add(add(X_85665, w_85667), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_85666) - 0.1)), ({ const Value t190696[] = {c2_85668, Value(0.88)}; call(G.dim8_3648, undefined, t190696, uint32_t(2)); })}; invoke(t190694, NM(366), SITE(125535), t190695, uint32_t(6)); }); });
for (Walk t190697(listed({Value((num(X_85665) - 0.1)), add(add(X_85665, w_85667), Value(0.1))})); t190697.next();) { Value q2_85672 = t190697.now();
(void)({ const Value t190698 = self; ({ const Value t190699[] = {listed({listed({q2_85672, Value(2.15), Value((num(d_85666) - 0.1))}), listed({q2_85672, Value(2.15), add(add(d_85666, deep4_85669), Value(0.1))}), listed({q2_85672, Value(2.95), add(d_85666, Value((num(deep4_85669) / 2.0)))}), listed({q2_85672, Value(2.95), add(d_85666, Value((num(deep4_85669) / 2.0)))})}), ({ const Value t190700[] = {c2_85668, Value(0.7)}; call(G.dim8_3648, undefined, t190700, uint32_t(2)); })}; invoke(t190698, NM(688), SITE(125536), t190699, uint32_t(2)); }); });
}
return undefined;
}
// truck 107839
Value w14167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85688 = c[0]; Value d_85689 = c[1]; Value c2_85690 = c[2]; 
(void)({ const Value t190744 = self; ({ const Value t190745[] = {X_85688, d_85689}; invoke(t190744, NM(54), SITE(125563), t190745, uint32_t(2)); }); });
(void)({ const Value t190746 = self; ({ const Value t190747[] = {X_85688, d_85689, c2_85690, Value(6.2), Value(2.75)}; invoke(t190746, NM(1753), SITE(125564), t190747, uint32_t(5)); }); });
(void)({ const Value t190748 = self; ({ const Value t190749[] = {add(X_85688, Value(0.9)), add(X_85688, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_85689) - 0.025)), ({ const Value t190750[] = {get(G.C2_3649, NM(223), SITE(125565)), Value(1.1)}; call(G.dim8_3648, undefined, t190750, uint32_t(2)); })}; invoke(t190748, NM(366), SITE(125566), t190749, uint32_t(6)); }); });
(void)({ const Value t190751 = self; ({ const Value t190752[] = {add(X_85688, Value(0.9)), add(X_85688, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_85689) - 0.035)), get(G.C2_3649, NM(286), SITE(125567)), Value(2.0)}; invoke(t190751, NM(366), SITE(125568), t190752, uint32_t(7)); }); });
(void)({ const Value t190753 = self; ({ const Value t190754[] = {add(X_85688, Value(0.8)), add(X_85688, Value(3.8)), Value((num(d_85689) - 1.0)), Value((num(d_85689) - 0.02)), Value(2.3), Value(2.45), ({ const Value t190755[] = {({ const Value t190756 = self; ({ const Value t190757[] = {G.TENTS_3650}; invoke(t190756, NM(959), SITE(125569), t190757, uint32_t(1)); }); }), Value(1.0)}; call(G.dim8_3648, undefined, t190755, uint32_t(2)); })}; invoke(t190753, NM(444), SITE(125570), t190754, uint32_t(7)); }); });
(void)({ const Value t190758 = self; ({ const Value t190759[] = {add(X_85688, Value(0.8)), add(X_85688, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_85689) - 0.22)), get(G.C2_3649, NM(1758), SITE(125571))}; invoke(t190758, NM(366), SITE(125572), t190759, uint32_t(6)); }); });
(void)({ const Value t190760 = self; ({ const Value t190761[] = {add(X_85688, Value(1.7)), add(d_85689, Value(0.1)), Value(0.92)}; invoke(t190760, NM(1692), SITE(125573), t190761, uint32_t(3)); }); });
(void)({ const Value t190762 = get(self, NM(287), SITE(125574)); ({ const Value t190763[] = {made(SHAPE(2003), {add(X_85688, Value(2.3)), Value((num(d_85689) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t190762, NM(2), SITE(125575), t190763, uint32_t(1)); }); });
return undefined;
}
// tractor 108223
Value w14205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85990 = c[0]; Value d_85991 = c[1]; Value c2_85992 = c[2]; 
(void)({ const Value t191354 = self; ({ const Value t191355[] = {X_85990, d_85991}; invoke(t191354, NM(54), SITE(125832), t191355, uint32_t(2)); }); });
Value D10_85993 = add(d_85991, Value(1.6));
(void)({ const Value t191356 = self; ({ const Value t191357[] = {add(X_85990, Value(1.1)), add(X_85990, Value(2.9)), add(d_85991, Value(0.5)), Value((num(D10_85993) - 0.5)), Value(0.75), Value(1.35), c2_85992}; invoke(t191356, NM(112), SITE(125833), t191357, uint32_t(7)); }); });
(void)({ const Value t191358 = self; ({ const Value t191359[] = {add(X_85990, Value(2.9)), add(X_85990, Value(2.95)), Value(0.8), Value(1.3), add(d_85991, Value(0.5)), get(G.C2_3649, NM(1758), SITE(125834))}; invoke(t191358, NM(366), SITE(125835), t191359, uint32_t(6)); }); });
(void)({ const Value t191360 = self; ({ const Value t191361[] = {add(X_85990, Value(2.3)), add(d_85991, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3649, NM(223), SITE(125836))}; invoke(t191360, NM(488), SITE(125837), t191361, uint32_t(6)); }); });
(void)({ const Value t191362 = self; ({ const Value t191363[] = {add(X_85990, Value(0.1)), add(X_85990, Value(1.1)), add(d_85991, Value(0.35)), Value((num(D10_85993) - 0.35)), Value(0.8), Value(1.0), ({ const Value t191364[] = {c2_85992, Value(0.8)}; call(G.dim8_3648, undefined, t191364, uint32_t(2)); })}; invoke(t191362, NM(112), SITE(125838), t191363, uint32_t(7)); }); });
(void)({ const Value t191365 = self; ({ const Value t191366[] = {add(X_85990, Value(0.3)), add(X_85990, Value(0.75)), add(d_85991, Value(0.6)), Value((num(D10_85993) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3649, NM(223), SITE(125839))}; invoke(t191365, NM(112), SITE(125840), t191366, uint32_t(7)); }); });
(void)({ const Value t191367 = self; ({ const Value t191368[] = {add(X_85990, Value(1.1)), Value(1.35), add(d_85991, Value(0.8)), add(X_85990, Value(0.85)), Value(1.65), add(d_85991, Value(0.8)), Value(0.05), get(G.C2_3649, NM(223), SITE(125841))}; invoke(t191367, NM(617), SITE(125842), t191368, uint32_t(8)); }); });
(void)({ const Value t191369 = self; ({ const Value t191370[] = {add(X_85990, Value(0.5)), Value(0.78), Value(0.78), d_85991, get(G.C2_3649, NM(793), SITE(125843))}; invoke(t191369, NM(261), SITE(125844), t191370, uint32_t(5)); }); });
(void)({ const Value t191371 = self; ({ const Value t191372[] = {add(X_85990, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_85991) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191371, NM(261), SITE(125845), t191372, uint32_t(5)); }); });
(void)({ const Value t191373 = self; ({ const Value t191374[] = {add(X_85990, Value(2.6)), Value(0.42), Value(0.42), add(d_85991, Value(0.1)), get(G.C2_3649, NM(793), SITE(125846))}; invoke(t191373, NM(261), SITE(125847), t191374, uint32_t(5)); }); });
(void)({ const Value t191375 = self; ({ const Value t191376[] = {add(X_85990, Value(2.6)), Value(0.42), Value(0.22), add(d_85991, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191375, NM(261), SITE(125848), t191376, uint32_t(5)); }); });
(void)({ const Value t191377 = self; ({ const Value t191378[] = {Value((num(X_85990) - 0.05)), add(X_85990, Value(1.05)), Value((num(d_85991) - 0.02)), add(d_85991, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t191379[] = {c2_85992, Value(0.92)}; call(G.dim8_3648, undefined, t191379, uint32_t(2)); })}; invoke(t191377, NM(112), SITE(125849), t191378, uint32_t(7)); }); });
return undefined;
}
// build 109381
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value K_86562 = c[0]; Value X_86563 = c[1]; Value near13_86564 = c[2]; Value s2_86565 = c[3]; 
Value n3_86566 = get(K_86562, NM(145), SITE(126708));
if ((less(s2_86565, Value(0.0), 0) && (equal(n3_86566, Value((-1.0))) || equal(n3_86566, Value(2.0))))) {
(void)({ const Value t193115 = get(G.SITES_3663, NM(64), SITE(126709)); ({ const Value t193116[] = {K_86562, X_86563, near13_86564, s2_86565}; invoke(t193115, NM(477), SITE(126710), t193116, uint32_t(4)); }); });
} else {
{
(void)({ const Value t193117[] = {K_86562, X_86563, Value((num(near13_86564) * 0.7)), s2_86565, made(SHAPE(1492), {Value((less(n3_86566, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_7086, undefined, t193117, uint32_t(5)); });
if (((Jmod(num(n3_86566), 2.0) == 0.0) && less(X_86563, Value(700.0), 0))) {
(void)({ const Value t193118 = K_86562; ({ const Value t193119[] = {Value((num(X_86563) - 2.6)), Value(3.0)}; invoke(t193118, NM(3181), SITE(126711), t193119, uint32_t(2)); }); });
}
}
}
return undefined;
}
// idOf2 109777
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value w_86586 = c[0]; 
return (truthy(({ Value t193161 = G.SITES_3663; element(t193161, ({ Value t193159; t193159 = ({ const Value t193160 = w_86586; if (t193160.none()) goto L193158; get(t193160, NM(1810), SITE(126732)); }); L193158: t193159; })); })) ? get(w_86586, NM(1810), SITE(126729)) : ({ const Value t193157 = ({ Value t193156 = G.LANDS3_3664; element(t193156, ({ Value t193154; t193154 = get(({ const Value t193155 = w_86586; if (t193155.none()) goto L193153; get(t193155, NM(79), SITE(126730)); }), NM(50), SITE(126731)); L193153: t193154; })); }); truthy(t193157) ? t193157 : TX(3417); }));
}
// constructor 110528
Value w14345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_86712 = c[0]; Value stamps_86713 = c[1]; 
(void)({ const Value t193326 = gl_86712; set(self, NM(338), t193326, SITE(126857)); t193326; });
(void)({ const Value t193327 = stamps_86713; set(self, NM(151), t193327, SITE(126858)); t193327; });
(void)({ const Value t193330 = ({ const Value t193328 = gl_86712; ({ const Value t193329[] = {Value(G.S14_3735), Value(G.S14_3735)}; invoke(t193328, NM(1354), SITE(126859), t193329, uint32_t(2)); }); }); set(self, NM(1354), t193330, SITE(126860)); t193330; });
(void)({ const Value t193331 = construct(global(NM(422), SITE(126861)), nullptr, uint32_t(0)); set(self, NM(1645), t193331, SITE(126862)); t193331; });
(void)({ const Value t193332 = call(G.sheet3_3738, undefined, nullptr, uint32_t(0)); set(self, NM(159), t193332, SITE(126863)); t193332; });
(void)({ const Value t193334 = ({ const Value t193333[] = {Value((24.0 * 60000.0))}; construct(global(NM(1813), SITE(126864)), t193333, uint32_t(1)); }); set(self, NM(126), t193334, SITE(126865)); t193334; });
(void)({ const Value t193336 = ({ const Value t193335[] = {get(self, NM(126), SITE(126866))}; construct(global(NM(539), SITE(126867)), t193335, uint32_t(1)); }); set(self, NM(201), t193336, SITE(126868)); t193336; });
(void)({ const Value t193338 = ({ const Value t193337[] = {get(self, NM(126), SITE(126869))}; construct(global(NM(1175), SITE(126870)), t193337, uint32_t(1)); }); set(self, NM(568), t193338, SITE(126871)); t193338; });
return self;
}
// o 111186
Value w14464(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_87339 = c.fn->held_()[0]; const Value z_87340 = c.fn->held_()[1];  Value q2_87360 = c[0]; 
return ({ const Value t194456 = self; ({ const Value t194457[] = {side7_87339, q2_87360, z_87340}; invoke(t194456, NM(420), SITE(127580), t194457, uint32_t(3)); }); });
}
// lp 111358
Value f14506(Value a3_87597, Value b2_87598, Value t_87599) { Globals& G = *now_; 
return listed({({ const Value t194767[] = {element(a3_87597, 0.0), element(b2_87598, 0.0), t_87599}; call(G.mix3_256, undefined, t194767, uint32_t(3)); }), ({ const Value t194768[] = {element(a3_87597, 1.0), element(b2_87598, 1.0), t_87599}; call(G.mix3_256, undefined, t194768, uint32_t(3)); }), ({ const Value t194769[] = {element(a3_87597, 2.0), element(b2_87598, 2.0), t_87599}; call(G.mix3_256, undefined, t194769, uint32_t(3)); })});
}
// function 111537
Value w14575(const Call& c) { (void)c;   const Value o_87869 = c.fn->held_()[0];  Value f3_87874 = c[0]; 
return add(({ const Value t195095[] = {f3_87874}; call(o_87869, undefined, t195095, uint32_t(1)); }), Value(1.15));
}
// h4 113748
double f14743(double k_88538, Value n3_88535) { 
double s2_88539 = (std::sin(((num(n3_88535) * 12.9898) + (k_88538 * 78.233))) * 43758.5453);
return (s2_88539 - std::floor(s2_88539));
}
// function 115460
Value w14801(const Call& c) { Globals& G = *now_; (void)c;     Value d_88778 = c[0]; Value j_88779 = c[1]; 
return (truthy(({ const Value t196742 = G.NEARD_3944; ({ const Value t196743[] = {d_88778}; invoke(t196742, NM(305), SITE(129303), t196743, uint32_t(1)); }); })) ? null : ({ const Value t196741 = Value(function(w14802, "", 0, {j_88779, d_88778}, 2)); call(t196741, undefined, nullptr, uint32_t(0)); }));
}
// function 115665
Value w14825(const Call& c) { (void)c;   const Value l_88856 = c.fn->held_()[0]; const Value X_88853 = c.fn->held_()[1]; const Value z_88854 = c.fn->held_()[2];   
return ({ const Value t197045 = l_88856; ({ const Value t197046[] = {X_88853, z_88854}; invoke(t197045, NM(54), SITE(129561), t197046, uint32_t(2)); }); });
}
// colours 116073
Value w14874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89208 = c[0]; Value z_89209 = c[1]; Value h4_89210 = c[2]; Value side7_89211 = c[3]; Value s0_89212 = c[4]; 
Value w_89213 = get(self, NM(4), SITE(130048)); const Value t197686 = listOf(({ const Value t197684 = w_89213; ({ const Value t197685[] = {X_89208}; invoke(t197684, NM(426), SITE(130049), t197685, uint32_t(1)); }); })); Value a2_89214 = element(t197686, 0.0); Value b_89215 = element(t197686, 1.0); Value t_89216 = element(t197686, 2.0); Value R4_89217 = ({ Value t197687 = get(get(self, NM(79), SITE(130050)), NM(399), SITE(130051)); element(t197687, (less(t_89216, Value(0.5), 0) ? a2_89214 : b_89215)); }); Value both_89218 = Value(function(w14875, "both", 1, {a2_89214, t_89216, b_89215, self}, 2));
Value c2_89219 = undefined;
if (truthy(get(self, NM(350), SITE(130052)))) {
{
Value A3_89228 = element(get(get(self, NM(79), SITE(130053)), NM(399), SITE(130054)), a2_89214); Value B13_89229 = element(get(get(self, NM(79), SITE(130055)), NM(399), SITE(130056)), b_89215); double d2_89230 = ({ double t197692 = (1.0 + (0.07 * num(({ const Value t197688[] = {get(w_89213, NM(136), SITE(130057)), Value(22.0), Value((num(X_89208) / 52.0)), Value((num(z_89209) / 60.0))}; call(G.noise2_261, undefined, t197688, uint32_t(4)); })))); (t197692 + ({ double t197691 = (0.035 * (1.0 - num(({ const Value t197689[] = {z_89209, Value(90.0), Value(260.0)}; call(G.ease_258, undefined, t197689, uint32_t(3)); })))); (t197691 * num(({ const Value t197690[] = {get(w_89213, NM(136), SITE(130058)), Value(23.0), Value((num(X_89208) / 17.0)), Value((num(z_89209) / 19.0))}; call(G.noise2_261, undefined, t197690, uint32_t(4)); }))); })); });
Value g_89231 = ({ const Value t197693[] = {({ const Value t197694 = self; ({ const Value t197695[] = {get(A3_89228, NM(391), SITE(130059))}; invoke(t197694, NM(979), SITE(130060), t197695, uint32_t(1)); }); }), ({ const Value t197696 = self; ({ const Value t197697[] = {get(B13_89229, NM(391), SITE(130061))}; invoke(t197696, NM(979), SITE(130062), t197697, uint32_t(1)); }); }), t_89216}; call(G.mixc11_3948, undefined, t197693, uint32_t(3)); }); Value r_89232 = ({ const Value t197698[] = {({ const Value t197701 = ({ const Value t197699 = self; ({ const Value t197700[] = {get(A3_89228, NM(364), SITE(130063))}; invoke(t197699, NM(979), SITE(130064), t197700, uint32_t(1)); }); }); truthy(t197701) ? t197701 : G.ROCK3_3953; }), ({ const Value t197704 = ({ const Value t197702 = self; ({ const Value t197703[] = {get(B13_89229, NM(364), SITE(130065))}; invoke(t197702, NM(979), SITE(130066), t197703, uint32_t(1)); }); }); truthy(t197704) ? t197704 : G.ROCK3_3953; }), t_89216}; call(G.mixc11_3948, undefined, t197698, uint32_t(3)); }); double q2_89233 = ({ Value t197709 = ({ Value t197706 = ({ Value t197705 = element(r_89232, 0.0); add(t197705, element(r_89232, 1.0)); }); add(t197706, element(r_89232, 2.0)); }); (num(t197709) / num(({ Value t197708 = ({ Value t197707 = element(g_89231, 0.0); add(t197707, element(g_89231, 1.0)); }); add(t197708, element(g_89231, 2.0)); }))); });
return made(SHAPE(2063), {({ const Value t197710 = g_89231; ({ const Value t197711[] = {Value(function(w14876, "", 1, {Value(d2_89230)}, 2))}; invoke(t197710, NM(16), SITE(130067), t197711, uint32_t(1)); }); }), ({ const Value t197712 = g_89231; ({ const Value t197713[] = {Value(function(w14877, "", 1, {Value(q2_89233)}, 2))}; invoke(t197712, NM(16), SITE(130068), t197713, uint32_t(1)); }); }), ({ Value t197714 = get(get(self, NM(79), SITE(130069)), NM(399), SITE(130070)); element(t197714, (less(t_89216, Value(0.5), 0) ? a2_89214 : b_89215)); })});
}
}
Value over22_89220 = ({ const Value t197715[] = {w_89213, X_89208}; call(G.over17_3615, undefined, t197715, uint32_t(2)); }); Value F6_89221 = ((less(z_89209, Value(57.0), 1) && !truthy(({ const Value t197721 = over22_89220; !truthy(t197721) ? t197721 : Value(less(z_89209, Value(280.0), 0)); }))) ? (truthy(({ const Value t197720 = get(R4_89217, NM(1604), SITE(130075)); !truthy(t197720) ? t197720 : Value(!truthy(get(R4_89217, NM(487), SITE(130076)))); })) ? ((less(z_89209, Value(1300.0), 0) && !truthy(get(w_89213, NM(122), SITE(130072)))) ? ({ const Value t197716 = self; ({ const Value t197717[] = {X_89208, z_89209, side7_89211}; invoke(t197716, NM(1793), SITE(130071), t197717, uint32_t(3)); }); }) : null) : (!truthy(get(R4_89217, NM(129), SITE(130074))) ? ({ const Value t197718 = self; ({ const Value t197719[] = {f3822(self, X_89208, z_89209, side7_89211), X_89208, z_89209, side7_89211}; invoke(t197718, NM(123), SITE(130073), t197719, uint32_t(4)); }); }) : null)) : null);
(void)(c2_89219 = (truthy(F6_89221) ? ({ const Value t197722[] = {({ const Value t197723 = self; ({ const Value t197724[] = {({ const Value t197725[] = {TX(723)}; call(both_89218, undefined, t197725, uint32_t(1)); })}; invoke(t197723, NM(375), SITE(130077), t197724, uint32_t(1)); }); }), get(F6_89221, NM(159), SITE(130078)), ({ const Value t197726 = get(F6_89221, NM(1697), SITE(130079)); truthy(t197726) ? t197726 : Value(0.85); })}; call(G.mixc11_3948, undefined, t197722, uint32_t(3)); }) : ({ const Value t197727 = self; ({ const Value t197728[] = {({ const Value t197729[] = {TX(723)}; call(both_89218, undefined, t197729, uint32_t(1)); })}; invoke(t197727, NM(375), SITE(130080), t197728, uint32_t(1)); }); })));
(void)(c2_89219 = ({ const Value t197730[] = {get(get(w_89213, NM(79), SITE(130081)), NM(50), SITE(130082)), c2_89219, get(self, NM(358), SITE(130083)), h4_89210}; call(G.straw_826, undefined, t197730, uint32_t(4)); }));
double d_89222 = ({ double t197736 = (1.0 + ({ double t197732 = (less(z_89209, Value(57.0), 0) ? 0.03 : 0.06); (t197732 * num(({ const Value t197731[] = {get(w_89213, NM(136), SITE(130084)), Value(22.0), Value((num(X_89208) / (40.0 + (num(z_89209) * 0.12)))), Value((num(z_89209) / (36.0 + (num(z_89209) * 0.16))))}; call(G.noise2_261, undefined, t197731, uint32_t(4)); }))); })); (t197736 + ({ double t197735 = (0.025 * (1.0 - num(({ const Value t197733[] = {z_89209, Value(90.0), Value(260.0)}; call(G.ease_258, undefined, t197733, uint32_t(3)); })))); (t197735 * num(({ const Value t197734[] = {get(w_89213, NM(136), SITE(130085)), Value(23.0), Value((num(X_89208) / 15.0)), Value((num(z_89209) / 17.0))}; call(G.noise2_261, undefined, t197734, uint32_t(4)); }))); })); });
Value far7_89223 = (truthy(get(R4_89217, NM(1381), SITE(130088))) ? ({ Arr* t197737 = array(2); t197737->push(z_89209); spread(t197737, (truthy(get(R4_89217, NM(1326), SITE(130087))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R4_89217, NM(1412), SITE(130086))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t197737r = call(G.ease_258, undefined, t197737->a, uint32_t(t197737->n)); keep(t197737); t197737r; }) : Value(0.0));
if (less(far7_89223, Value(0.0), 1)) {
(void)(c2_89219 = ({ const Value t197738[] = {c2_89219, ({ const Value t197739[] = {TX(725)}; call(both_89218, undefined, t197739, uint32_t(1)); }), far7_89223}; call(G.mixc11_3948, undefined, t197738, uint32_t(3)); }));
}
(void)(c2_89219 = listed({Value((num(element(c2_89219, 0.0)) * d_89222)), Value((num(element(c2_89219, 1.0)) * d_89222)), Value((num(element(c2_89219, 2.0)) * d_89222))}));
Value rock3_89224 = ({ const Value t197740[] = {TX(1852)}; call(both_89218, undefined, t197740, uint32_t(1)); });
return made(SHAPE(2064), {c2_89219, rock3_89224, R4_89217, over22_89220, F6_89221, ({ Value t197742; t197742 = ({ const Value t197743 = F6_89221; if (t197743.none()) goto L197741; get(t197743, NM(519), SITE(130089)); }); L197741: t197742; }), ({ Value t197745; t197745 = ({ const Value t197746 = F6_89221; if (t197746.none()) goto L197744; get(t197746, NM(655), SITE(130090)); }); L197744: t197745; }), ({ Value t197748; t197748 = ({ const Value t197749 = F6_89221; if (t197749.none()) goto L197747; get(t197749, NM(670), SITE(130091)); }); L197747: t197748; }), ({ Value t197751; t197751 = ({ const Value t197752 = F6_89221; if (t197752.none()) goto L197750; get(t197752, NM(807), SITE(130092)); }); L197750: t197751; })});
}
// function 116884
Value w15038(const Call& c) { (void)c;   const Value X_90025 = c.fn->held_()[0];  Value q3_90049 = c[0]; 
return Value((less(X_90025, Value((num(get(q3_90049, NM(78), SITE(131520))) - 14.0)), 1) && less(X_90025, add(get(q3_90049, NM(76), SITE(131521)), Value(14.0)), 0)));
}
// wooded 116926
Value w15046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90069 = c[0]; Value S03_90070 = c[1]; Value S110_90071 = c[2]; Value tun_90072 = c[3]; Value all6_90073 = c[4]; Value RGN_90074 = c[5]; Value rl2_90075 = c[6]; 
Value w_90076 = get(self, NM(4), SITE(131540)); Value st4_90077 = get(self, NM(151), SITE(131541)); Value sd_90078 = get(w_90076, NM(136), SITE(131542)); Value g_90079 = ({ const Value t199368 = st4_90077; ({ const Value t199369[] = {Value(9.0), add(S03_90070, Value(50.0))}; invoke(t199368, NM(1705), SITE(131543), t199369, uint32_t(2)); }); });
if (!truthy(g_90079)) {
return undefined;
}
bool cedar_90080 = equal(get(get(w_90076, NM(79), SITE(131544)), NM(50), SITE(131545)), TX(146)); bool green4_90081 = (equal(get(get(w_90076, NM(79), SITE(131546)), NM(50), SITE(131547)), TX(43)) || equal(get(get(w_90076, NM(79), SITE(131548)), NM(50), SITE(131549)), TX(36))); Value thick_90082 = (cedar_90080 ? Value(0.85) : (green4_90081 ? Value((0.3 + (0.5 * num(({ const Value t199370[] = {({ const Value t199371[] = {add(S03_90070, Value(50.0))}; call(RGN_90074, undefined, t199371, uint32_t(1)); })}; call(G.clamp4_255, undefined, t199370, uint32_t(1)); }))))) : ({ const Value t199372[] = {Value((0.05 + (num(({ const Value t199373[] = {add(S03_90070, Value(50.0))}; call(RGN_90074, undefined, t199373, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_255, undefined, t199372, uint32_t(3)); })));
for (Walk t199374(tun_90072); t199374.next();) { Value t_90083 = t199374.now();
{ Box* i_90084 = box(Value(std::ceil((({ double t199376 = Jmax(num(S03_90070), (num(get(t_90083, NM(78), SITE(131550))) - 12.0)); (t199376 - num(get(t_90083, NM(78), SITE(131551)))); }) / 8.0))));
for (bool t199375 = false;; t199375 = true) { if (t199375) { i_90084 = box(i_90084->v); (i_90084->v = Value((num(i_90084->v) + 1.0)));
 } if (!({ Value t199378 = ({ Value t199377 = get(t_90083, NM(78), SITE(131552)); add(t199377, Value((num(i_90084->v) * 8.0))); }); less(t199378, Value(Jmin(num(S110_90071), num(add(get(t_90083, NM(76), SITE(131553)), Value(12.0))))), 0); })) break;
{ Box* k_90085 = box(Value((-15.0)));
for (bool t199379 = false;; t199379 = true) { if (t199379) { k_90085 = box(k_90085->v); (k_90085->v = Value((num(k_90085->v) + 1.0)));
 } if (!less(k_90085->v, Value(15.0), 2)) break;
{
Value X_90087 = ({ Value t199381 = get(t_90083, NM(78), SITE(131554)); add(t199381, Value((num(({ Value t199380 = i_90084->v; add(t199380, Value((0.8 * (num(f15047(0.0, sd_90078, i_90084, k_90085, t_90083)) - 0.5)))); })) * 8.0))); }); double lat2_90088 = ((num(({ Value t199382 = k_90085->v; add(t199382, Value((0.8 * (num(f15047(1.0, sd_90078, i_90084, k_90085, t_90083)) - 0.5)))); })) * 10.5) - 3.0); double side7_90089 = ((lat2_90088 < 0.0) ? (-1.0) : 1.0);
if (((less(X_90087, S03_90070, 0) || less(X_90087, S110_90071, 3)) || less(({ const Value t199383 = get(out10_90069, NM(1706), SITE(131555)); truthy(t199383) ? t199383 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_90090 = ({ double t199384 = (num(X_90087) - num(get(t_90083, NM(78), SITE(131556)))); Jmin(t199384, (num(get(t_90083, NM(76), SITE(131557))) - num(X_90087))); });
if (((e_90090 > 170.0) || ({ Value t199386 = f15047(2.0, sd_90078, i_90084, k_90085, t_90083); less(t199386, Value((num(thick_90082) * (0.55 + (0.9 * num(({ const Value t199385[] = {sd_90078, Value(1230.0), Value(((num(X_90087) / 40.0) + (lat2_90088 / 55.0)))}; call(G.noise_260, undefined, t199385, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_90091 = ({ const Value t199387 = self; ({ const Value t199388[] = {X_90087, out10_90069}; invoke(t199387, NM(193), SITE(131558), t199388, uint32_t(2)); }); }); Value edge5_90092 = ((side7_90089 < 0.0) ? get(p_90091, NM(1698), SITE(131559)) : get(p_90091, NM(1699), SITE(131560))); double o_90093 = std::fabs(lat2_90088);
if (truthy(({ const bool t199392 = ((less(Value(o_90093), add(edge5_90092, Value(7.0)), 0) && (e_90090 < 7.0)) || ((e_90090 < 1.0) && less(Value(o_90093), add(edge5_90092, Value(12.0)), 0))); t199392 ? Value(t199392) : ({ const Value t199391 = lengthOf(rl2_90075, SITE(131561)); !truthy(t199391) ? t199391 : Value(less(({ const Value t199389 = get(self, NM(1107), SITE(131562)); ({ const Value t199390[] = {rl2_90075, X_90087, Value((30.0 - lat2_90088))}; invoke(t199389, NM(198), SITE(131563), t199390, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_90094 = ({ Value t199397 = (less(Value(o_90093), add(edge5_90092, Value(0.6)), 0) ? ({ const Value t199393 = self; ({ const Value t199394[] = {p_90091, X_90087}; invoke(t199393, NM(510), SITE(131564), t199394, uint32_t(2)); }); }) : ({ const Value t199395 = self; ({ const Value t199396[] = {p_90091, Value(side7_90089), Value(o_90093), X_90087}; invoke(t199395, NM(1204), SITE(131565), t199396, uint32_t(4)); }); })); (num(t199397) - (less(Value(o_90093), add(edge5_90092, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_90094), add(get(p_90091, NM(220), SITE(131566)), Value(2.0)), 0) || ((side7_90089 < 0.0) && !equal(({ const Value t199398 = self; ({ const Value t199399[] = {X_90087, ({ const Value t199400 = self; ({ const Value t199401[] = {p_90091, Value(lat2_90088)}; invoke(t199400, NM(1707), SITE(131567), t199401, uint32_t(2)); }); }), Value(h4_90094)}; invoke(t199398, NM(1506), SITE(131568), t199399, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_90095 = less(f15047(4.0, sd_90078, i_90084, k_90085, t_90083), Value(0.4), 0); Value q0_90096 = (cedar_90080 ? made(SHAPE(2080), {(leafy_90095 ? (less(f15047(5.0, sd_90078, i_90084, k_90085, t_90083), Value(0.7), 0) ? TX(8731) : TX(2343)) : TX(2413)), f15047(6.0, sd_90078, i_90084, k_90085, t_90083), Value(double(i32(num(k_90085->v)) & i32(1.0))), Value((leafy_90095 ? (9.0 + (5.0 * num(f15047(7.0, sd_90078, i_90084, k_90085, t_90083)))) : (14.0 + (7.0 * num(f15047(7.0, sd_90078, i_90084, k_90085, t_90083))))))}) : ({ const Value t199407 = ({ const Value t199402[] = {Value(({ double t199403 = Jround((num(X_90087) / 9.0)); (t199403 + (num(k_90085->v) * 31.0)); }))}; call(g_90079, undefined, t199402, uint32_t(1)); }); truthy(t199407) ? t199407 : ({ const bool t199406 = green4_90081; !t199406 ? Value(t199406) : ({ const Value t199404[] = {Value((({ double t199405 = Jround((num(X_90087) / 9.0)); (t199405 + (num(k_90085->v) * 31.0)); }) + 977.0))}; call(g_90079, undefined, t199404, uint32_t(1)); }); }); }));
if (!truthy(q0_90096)) {
continue;
}
Value q2_90097 = ({ const Value t199408 = st4_90077; ({ const Value t199409[] = {get(q0_90096, NM(65), SITE(131569)), Value(std::floor((num(get(q0_90096, NM(959), SITE(131570))) * 4.0))), Value(double(i32(num(get(q0_90096, NM(381), SITE(131571)))) & i32(1.0))), ({ Value t199411 = (less(get(self, NM(357), SITE(131572)), Value(0.25), 1) ? TX(2183) : TX(2)); add(t199411, ({ const Value t199410 = get(st4_90077, NM(1380), SITE(131573)); truthy(t199410) ? t199410 : TX(2); })); })}; invoke(t199408, NM(290), SITE(131574), t199409, uint32_t(4)); }); }); double T5_90098 = ({ Value t199412 = get(q0_90096, NM(454), SITE(131575)); (num(t199412) * (0.75 + (0.4 * num(f15047(3.0, sd_90078, i_90084, k_90085, t_90083))))); }); double half5_90099 = ((T5_90098 * 0.5) / num(get(q2_90097, NM(197), SITE(131576)))); Value lb_90100 = ({ const Value t199413[] = {p_90091, Value(lat2_90088)}; call(G.bow2_3457, undefined, t199413, uint32_t(2)); }); Value x_90101 = ({ Value t199414 = get(p_90091, NM(7), SITE(131577)); add(t199414, Value((num(get(p_90091, NM(159), SITE(131578))) * num(lb_90100)))); }); Value z_90102 = ({ Value t199415 = get(p_90091, NM(138), SITE(131579)); add(t199415, Value((num(get(p_90091, NM(145), SITE(131580))) * num(lb_90100)))); }); double y02_90103 = (({ double t199416 = (h4_90094 - num(get(out10_90069, NM(8), SITE(131581)))); (t199416 - ((T5_90098 * 0.06) / num(get(q2_90097, NM(197), SITE(131582))))); }) - 0.3); double y12_90104 = (y02_90103 + (T5_90098 / num(get(q2_90097, NM(197), SITE(131583))))); Value u0_90105 = add(get(q2_90097, NM(568), SITE(131584)), Value(0.001)); Value u1_90106 = add(get(q2_90097, NM(568), SITE(131585)), Value(0.124)); Value v0_90107 = add(get(q2_90097, NM(187), SITE(131586)), Value(0.124)); Value v1_90108 = add(get(q2_90097, NM(187), SITE(131587)), Value(0.001)); Value a2_90109 = listed({Value((num(x_90101) - (num(get(p_90091, NM(159), SITE(131588))) * half5_90099))), Value(y02_90103), Value((num(z_90102) - (num(get(p_90091, NM(145), SITE(131589))) * half5_90099)))}); Value b_90110 = listed({add(x_90101, Value((num(get(p_90091, NM(159), SITE(131590))) * half5_90099))), Value(y02_90103), add(z_90102, Value((num(get(p_90091, NM(145), SITE(131591))) * half5_90099)))});
(void)({ const Value t199418 = add(({ const Value t199417 = get(out10_90069, NM(1706), SITE(131592)); truthy(t199417) ? t199417 : Value(0.0); }), Value(1.0)); set(out10_90069, NM(1706), t199418, SITE(131593)); t199418; });
(void)({ const Value t199419 = all6_90073; ({ const Value t199420[] = {listed({X_90087, ({ Arr* t199421 = array(24); spread(t199421, a2_90109); t199421->push(u0_90105); t199421->push(v0_90107); spread(t199421, b_90110); t199421->push(u1_90106); t199421->push(v0_90107); t199421->push(element(b_90110, 0.0)); t199421->push(Value(y12_90104)); t199421->push(element(b_90110, 2.0)); t199421->push(u1_90106); t199421->push(v1_90108); spread(t199421, a2_90109); t199421->push(u0_90105); t199421->push(v0_90107); t199421->push(element(b_90110, 0.0)); t199421->push(Value(y12_90104)); t199421->push(element(b_90110, 2.0)); t199421->push(u1_90106); t199421->push(v1_90108); t199421->push(element(a2_90109, 0.0)); t199421->push(Value(y12_90104)); t199421->push(element(a2_90109, 2.0)); t199421->push(u0_90105); t199421->push(v1_90108); Value{t199421}; })})}; invoke(t199419, NM(2), SITE(131594), t199420, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// function 117173
Value w15081(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0];  Value K_90330 = c[0]; 
return f4023(K_90330, get(i_90286, NM(140), SITE(132508)));
}
// place 117683
Value w15145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90823 = c[0]; 
Value g_90824 = ({ const Value t200868 = get(self, NM(3170), SITE(133193)); ({ const Value t200869[] = {i_90823, Value(4.6)}; invoke(t200868, NM(1527), SITE(133194), t200869, uint32_t(2)); }); }); Value d_90825 = ({ Value t200870 = G.OVER2_3960; element(t200870, get(g_90824, NM(115), SITE(133195))); });
if (equal(d_90825, ({ 0.0; undefined; }))) {
return g_90824;
}
Value w_90826 = get(get(self, NM(151), SITE(133196)), NM(4), SITE(133197)); const Value t200873 = listOf(({ const Value t200871 = w_90826; ({ const Value t200872[] = {get(g_90824, NM(78), SITE(133198))}; invoke(t200871, NM(426), SITE(133199), t200872, uint32_t(1)); }); })); Value a2_90827 = element(t200873, 0.0); Value b_90828 = element(t200873, 1.0); Value R4_90829 = get(get(w_90826, NM(79), SITE(133200)), NM(418), SITE(133201));
if (!truthy(({ const Value t200874 = get(element(R4_90829, a2_90827), NM(447), SITE(133202)); truthy(t200874) ? t200874 : get(element(R4_90829, b_90828), NM(447), SITE(133203)); }))) {
return g_90824;
}
Value B13_90830 = ({ const Value t200875[] = {w_90826, get(g_90824, NM(78), SITE(133204))}; call(G.far2_542, undefined, t200875, uint32_t(2)); }); Value r_90831 = ({ const Value t200876[] = {get(g_90824, NM(136), SITE(133205)), Value(6.0), Value(0.0)}; call(G.hash_259, undefined, t200876, uint32_t(3)); }); Value z_90832 = (equal(get(g_90824, NM(115), SITE(133208)), TX(7422)) ? Value(Jmin(470.0, (num(B13_90830) * (0.5 + (0.14 * num(r_90831)))))) : (equal(get(g_90824, NM(115), SITE(133207)), TX(7442)) ? ({ const Value t200877[] = {Value((150.0 + (230.0 * num(r_90831)))), Value(150.0), Value(Jmax(150.0, (num(B13_90830) - 60.0)))}; call(G.clamp4_255, undefined, t200877, uint32_t(3)); }) : (equal(get(g_90824, NM(115), SITE(133206)), TX(7425)) ? Value(Jmax(300.0, num(add(B13_90830, Value(26.0))))) : add(B13_90830, d_90825))));
return (truthy(({ const bool t200880 = less(z_90832, Value(128.0), 0); t200880 ? Value(t200880) : ({ const Value t200879 = d_90825; !truthy(t200879) ? t200879 : Value(less(z_90832, Value(210.0), 0)); }); })) ? g_90824 : ({ Obj* t200878 = object(3); copyInto(t200878, g_90824); t200878->put(NM(138), z_90832); t200878->put(NM(1657), Value(1.0)); Value{t200878}; }));
}
// I 119516
Value w15230(const Call& c) { (void)c;     Value a2_91202 = c[0]; Value b_91203 = c[1]; Value t_91204 = c[2]; 
return add(a2_91202, Value(((num(b_91203) - num(a2_91202)) * num(t_91204))));
}
// sec 119535
Value w15238(const Call& c) { (void)c;     Value p_91244 = restArgs(c, 0); 
Value o_91245 = Value(array());
(void)({ const Value t201943 = p_91244; ({ const Value t201944[] = {Value(function(w15239, "", 2, {p_91244, o_91245}, 2))}; invoke(t201943, NM(21), SITE(134199), t201944, uint32_t(1)); }); });
return o_91245;
}
// lid 122754
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91836 = c[0]; 
(void)({ const Value t205112 = P15_91836; ({ const Value t205113[] = {({ const Value t205114[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx2_4003, undefined, t205114, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t205112, NM(201), SITE(135126), t205113, uint32_t(2)); }); });
return undefined;
}
// nose 123572
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92012 = c[0]; 
Value v_92013 = ({ const Value t206252[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_4005, undefined, t206252, uint32_t(7)); });
(void)({ const Value t206253[] = {P15_92012, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_4118, undefined, t206253, uint32_t(3)); });
if (!truthy(get(get(P15_92012, NM(142), SITE(135526)), NM(583), SITE(135527)))) {
{
(void)({ Value t206254 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t206255 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4920(P15_92012, Value(0.0), Value(152.0), 0.95, t206254, t206255, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t206256 = P15_92012; ({ const Value t206257[] = {v_92013, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4013, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t206256, NM(265), SITE(135528), t206257, uint32_t(4)); }); });
(void)({ const Value t206258 = P15_92012; ({ const Value t206259[] = {v_92013, Value(2.6), TX(2594), Value(1.0)}; invoke(t206258, NM(203), SITE(135529), t206259, uint32_t(4)); }); });
(void)({ const Value t206260 = P15_92012; ({ const Value t206261[] = {v_92013, Value(0.8), TX(1523), Value(0.8)}; invoke(t206260, NM(203), SITE(135530), t206261, uint32_t(4)); }); });
(void)({ const Value t206262 = P15_92012; ({ const Value t206263[] = {TX(9284), Value(1.1), TX(242), Value(0.95)}; invoke(t206262, NM(203), SITE(135531), t206263, uint32_t(4)); }); });
Value f3_92014 = ({ const Value t206264[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_4002, undefined, t206264, uint32_t(6)); });
(void)({ const Value t206265 = P15_92012; ({ const Value t206266[] = {({ const Value t206267[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_4002, undefined, t206267, uint32_t(4)); }), TX(242), Value(0.34)}; invoke(t206265, NM(201), SITE(135532), t206266, uint32_t(3)); }); });
(void)({ const Value t206268 = P15_92012; ({ const Value t206269[] = {f3_92014, TX(1544)}; invoke(t206268, NM(201), SITE(135533), t206269, uint32_t(2)); }); });
(void)({ const Value t206270 = P15_92012; ({ const Value t206271[] = {f3_92014, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.5), G.SH_4011, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206270, NM(265), SITE(135534), t206271, uint32_t(4)); }); });
(void)({ const Value t206272 = P15_92012; ({ const Value t206273[] = {f3_92014, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_4011, Value(0.3)}), listed({Value(0.25), G.SH_4011, Value(0.0)}), listed({Value(0.75), G.SH_4011, Value(0.0)}), listed({Value(1.0), G.SH_4011, Value(0.3)})})}; invoke(t206272, NM(1868), SITE(135535), t206273, uint32_t(4)); }); });
(void)({ const Value t206274 = P15_92012; ({ const Value t206275[] = {f3_92014, Value(0.6), TX(2589), Value(0.7)}; invoke(t206274, NM(203), SITE(135536), t206275, uint32_t(4)); }); });
(void)({ const Value t206276 = P15_92012; ({ const Value t206277[] = {({ const Value t206278[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_4005, undefined, t206278, uint32_t(5)); }), TX(2645)}; invoke(t206276, NM(201), SITE(135537), t206277, uint32_t(2)); }); });
(void)({ const Value t206279 = P15_92012; ({ const Value t206280[] = {TX(9285), Value(3.0), TX(2615), Value(1.0)}; invoke(t206279, NM(203), SITE(135538), t206280, uint32_t(4)); }); });
Value m3_92015 = TX(9286);
(void)({ const Value t206281 = P15_92012; ({ const Value t206282[] = {m3_92015, TX(1544)}; invoke(t206281, NM(201), SITE(135539), t206282, uint32_t(2)); }); });
(void)({ const Value t206283 = P15_92012; ({ const Value t206284[] = {m3_92015, Value(0.5), TX(2589), Value(0.7)}; invoke(t206283, NM(203), SITE(135540), t206284, uint32_t(4)); }); });
(void)({ const Value t206285 = P15_92012; ({ const Value t206286[] = {({ const Value t206287[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov2_4004, undefined, t206287, uint32_t(3)); }), TX(1523)}; invoke(t206285, NM(201), SITE(135541), t206286, uint32_t(2)); }); });
(void)({ const Value t206288 = P15_92012; ({ const Value t206289[] = {TX(212), glue({TX(9287)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t206288, NM(286), SITE(135542), t206289, uint32_t(3)); }); });
(void)({ const Value t206290 = P15_92012; ({ const Value t206291[] = {({ const Value t206292[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov2_4004, undefined, t206292, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t206290, NM(203), SITE(135543), t206291, uint32_t(4)); }); });
(void)({ const Value t206293 = P15_92012; ({ const Value t206294[] = {TX(1946), ({ const Value t206295[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov2_4004, undefined, t206295, uint32_t(3)); })}; invoke(t206293, NM(286), SITE(135544), t206294, uint32_t(2)); }); });
(void)({ const Value t206296 = P15_92012; ({ const Value t206297[] = {({ const Value t206298[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov2_4004, undefined, t206298, uint32_t(3)); }), Value(1.0), TX(1523), Value(0.9)}; invoke(t206296, NM(569), SITE(135545), t206297, uint32_t(4)); }); });
(void)({ const Value t206299 = P15_92012; ({ const Value t206300[] = {TX(9288), Value(1.8), TX(1523), Value(1.0)}; invoke(t206299, NM(569), SITE(135546), t206300, uint32_t(4)); }); });
(void)({ const Value t206301 = P15_92012; ({ const Value t206302[] = {({ const Value t206303[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx2_4003, undefined, t206303, uint32_t(5)); }), TX(2594)}; invoke(t206301, NM(126), SITE(135547), t206302, uint32_t(2)); }); });
return undefined;
}
// dash 124726
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92253 = c[0]; 
(void)({ const Value t207597 = P15_92253; ({ const Value t207598[] = {({ const Value t207599[] = {TX(9414)}; call(G.s_4134, undefined, t207599, uint32_t(1)); }), TX(2594)}; invoke(t207597, NM(201), SITE(135952), t207598, uint32_t(2)); }); });
(void)({ const Value t207600 = P15_92253; ({ const Value t207601[] = {({ const Value t207602[] = {TX(9415)}; call(G.s_4134, undefined, t207602, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t207600, NM(265), SITE(135953), t207601, uint32_t(4)); }); });
(void)({ const Value t207603 = P15_92253; ({ const Value t207604[] = {({ const Value t207605[] = {TX(9416)}; call(G.s_4134, undefined, t207605, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t207603, NM(201), SITE(135954), t207604, uint32_t(2)); }); });
(void)({ const Value t207606 = P15_92253; ({ const Value t207607[] = {({ const Value t207608[] = {TX(9416)}; call(G.s_4134, undefined, t207608, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t207606, NM(265), SITE(135955), t207607, uint32_t(4)); }); });
(void)({ const Value t207609 = P15_92253; ({ const Value t207610[] = {({ const Value t207611[] = {TX(9417)}; call(G.s_4134, undefined, t207611, uint32_t(1)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t207609, NM(203), SITE(135956), t207610, uint32_t(4)); }); });
(void)({ const Value t207612 = P15_92253; ({ const Value t207613[] = {({ const Value t207614[] = {TX(9418)}; call(G.s_4134, undefined, t207614, uint32_t(1)); }), TX(2632)}; invoke(t207612, NM(201), SITE(135957), t207613, uint32_t(2)); }); });
for (Walk t207615(listed({Value(28.6), Value(51.8)})); t207615.next();) { Value a2_92255 = t207615.now();
{
(void)({ const Value t207616 = P15_92253; ({ const Value t207617[] = {({ const Value t207618[] = {glue({a2_92255, TX(9419), add(a2_92255, Value(21.8)), TX(9419), add(a2_92255, Value(21.2)), TX(9420), add(a2_92255, Value(1.0)), TX(9421)})}; call(G.s_4134, undefined, t207618, uint32_t(1)); }), TX(242)}; invoke(t207616, NM(201), SITE(135958), t207617, uint32_t(2)); }); });
{ double y_92256 = (-34.2);
for (; (y_92256 > (-41.0)); (void)(y_92256 = (y_92256 - 2.0))) {
(void)({ const Value t207620 = P15_92253; ({ const Value t207621[] = {glue({TX(260), add(a2_92255, Value(0.8)), TX(1), Value(y_92256), TX(241), add(a2_92255, Value(21.0)), TX(1), Value(y_92256)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207620, NM(203), SITE(135959), t207621, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t207622 = P15_92253; ({ const Value t207623[] = {({ const Value t207624[] = {TX(9422)}; call(G.s_4134, undefined, t207624, uint32_t(1)); }), TX(242)}; invoke(t207622, NM(201), SITE(135960), t207623, uint32_t(2)); }); });
(void)({ const Value t207625 = P15_92253; ({ const Value t207626[] = {({ const Value t207627[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_4138, undefined, t207627, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t207625, NM(201), SITE(135961), t207626, uint32_t(2)); }); });
(void)({ const Value t207628 = P15_92253; ({ const Value t207629[] = {({ const Value t207630[] = {TX(9423)}; call(G.s_4134, undefined, t207630, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t207628, NM(201), SITE(135962), t207629, uint32_t(2)); }); });
(void)({ const Value t207631 = P15_92253; ({ const Value t207632[] = {({ const Value t207633[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring4_4137, undefined, t207633, uint32_t(3)); }), TX(2632)}; invoke(t207631, NM(201), SITE(135963), t207632, uint32_t(2)); }); });
(void)({ const Value t207634 = P15_92253; ({ const Value t207635[] = {({ const Value t207636[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring4_4137, undefined, t207636, uint32_t(3)); }), TX(242)}; invoke(t207634, NM(201), SITE(135964), t207635, uint32_t(2)); }); });
for (Walk t207637(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t207637.next();) { Value y_92257 = t207637.now();
(void)({ const Value t207638 = P15_92253; ({ const Value t207639[] = {glue({TX(260), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_92257, Value(34.0))), 2.0))))), TX(1), y_92257, TX(9424), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_92257, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207638, NM(203), SITE(135965), t207639, uint32_t(4)); }); });
}
Value F6_92254 = ({ const Value t207640[] = {TX(9425)}; call(G.m_4135, undefined, t207640, uint32_t(1)); });
(void)({ const Value t207641 = P15_92253; ({ const Value t207642[] = {F6_92254, TX(2594)}; invoke(t207641, NM(201), SITE(135966), t207642, uint32_t(2)); }); });
(void)({ const Value t207643 = P15_92253; ({ const Value t207644[] = {F6_92254, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t207643, NM(265), SITE(135967), t207644, uint32_t(4)); }); });
(void)({ const Value t207645 = P15_92253; ({ const Value t207646[] = {F6_92254, Value(0.4), TX(242), Value(0.6)}; invoke(t207645, NM(203), SITE(135968), t207646, uint32_t(4)); }); });
(void)({ const Value t207647 = P15_92253; ({ const Value t207648[] = {({ const Value t207649[] = {TX(9426)}; call(G.s_4134, undefined, t207649, uint32_t(1)); }), TX(242)}; invoke(t207647, NM(126), SITE(135969), t207648, uint32_t(2)); }); });
(void)({ const Value t207650 = P15_92253; ({ const Value t207651[] = {({ const Value t207652[] = {TX(9427)}; call(G.s_4134, undefined, t207652, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t207650, NM(201), SITE(135970), t207651, uint32_t(2)); }); });
(void)({ const Value t207653 = P15_92253; ({ const Value t207654[] = {({ const Value t207655[] = {TX(9428)}; call(G.s_4134, undefined, t207655, uint32_t(1)); }), TX(242)}; invoke(t207653, NM(201), SITE(135971), t207654, uint32_t(2)); }); });
(void)({ const Value t207656 = P15_92253; ({ const Value t207657[] = {({ const Value t207658[] = {TX(9429)}; call(G.s_4134, undefined, t207658, uint32_t(1)); }), TX(242)}; invoke(t207656, NM(201), SITE(135972), t207657, uint32_t(2)); }); });
(void)({ const Value t207659 = P15_92253; ({ const Value t207660[] = {({ const Value t207661[] = {TX(9430)}; call(G.s_4134, undefined, t207661, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207659, NM(201), SITE(135973), t207660, uint32_t(2)); }); });
return undefined;
}
// draw 124926
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92292 = c[0]; 
Value R4_92293 = ({ const Value t208034[] = {TX(9516)}; call(G.m_4135, undefined, t208034, uint32_t(1)); });
(void)({ const Value t208035 = P15_92292; ({ const Value t208036[] = {R4_92293, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t208035, NM(203), SITE(136098), t208036, uint32_t(4)); }); });
(void)({ const Value t208037 = P15_92292; ({ const Value t208038[] = {R4_92293, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t208037, NM(203), SITE(136099), t208038, uint32_t(4)); }); });
(void)({ const Value t208039 = P15_92292; ({ const Value t208040[] = {({ const Value t208041[] = {TX(9517)}; call(G.s_4134, undefined, t208041, uint32_t(1)); }), Value(3.5), TX(2594), Value(1.0)}; invoke(t208039, NM(203), SITE(136100), t208040, uint32_t(4)); }); });
(void)({ const Value t208042 = P15_92292; ({ const Value t208043[] = {({ const Value t208044[] = {TX(9518)}; call(G.s_4134, undefined, t208044, uint32_t(1)); }), TX(242)}; invoke(t208042, NM(201), SITE(136101), t208043, uint32_t(2)); }); });
{ double i_92295 = (-2.0);
for (; (i_92295 < 3.0); (i_92295 = (i_92295 + 1.0))) {
(void)({ const Value t208046 = P15_92292; ({ const Value t208047[] = {({ const Value t208048[] = {Value((i_92295 * 2.6)), Value((20.6 - (std::fabs(i_92295) * 0.2))), Value(0.5)}; call(G.ring4_4137, undefined, t208048, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t208046, NM(201), SITE(136102), t208047, uint32_t(3)); }); });
} }
(void)({ const Value t208049 = P15_92292; ({ const Value t208050[] = {({ const Value t208051[] = {TX(9519)}; call(G.s_4134, undefined, t208051, uint32_t(1)); }), TX(2594)}; invoke(t208049, NM(126), SITE(136103), t208050, uint32_t(2)); }); });
(void)({ const Value t208052 = P15_92292; ({ const Value t208053[] = {({ const Value t208054[] = {TX(9520)}; call(G.s_4134, undefined, t208054, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t208052, NM(201), SITE(136104), t208053, uint32_t(2)); }); });
(void)({ const Value t208055 = P15_92292; ({ const Value t208056[] = {TX(9521), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t208055, NM(203), SITE(136105), t208056, uint32_t(4)); }); });
Value H6_92294 = ({ const Value t208057[] = {TX(9522)}; call(G.m_4135, undefined, t208057, uint32_t(1)); });
(void)({ const Value t208058 = P15_92292; ({ const Value t208059[] = {H6_92294, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t208058, NM(201), SITE(136106), t208059, uint32_t(2)); }); });
(void)({ const Value t208060 = P15_92292; ({ const Value t208061[] = {H6_92294, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t208060, NM(265), SITE(136107), t208061, uint32_t(4)); }); });
(void)({ const Value t208062 = P15_92292; ({ const Value t208063[] = {H6_92294, Value(0.35), TX(242), Value(0.8)}; invoke(t208062, NM(203), SITE(136108), t208063, uint32_t(4)); }); });
(void)({ const Value t208064 = P15_92292; ({ const Value t208065[] = {({ const Value t208066[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring4_4137, undefined, t208066, uint32_t(3)); }), TX(242)}; invoke(t208064, NM(201), SITE(136109), t208065, uint32_t(2)); }); });
(void)({ const Value t208067 = P15_92292; ({ const Value t208068[] = {({ const Value t208069[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring4_4137, undefined, t208069, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t208067, NM(201), SITE(136110), t208068, uint32_t(3)); }); });
(void)({ const Value t208070 = P15_92292; ({ const Value t208071[] = {({ const Value t208072[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4137, undefined, t208072, uint32_t(3)); }), TX(46)}; invoke(t208070, NM(201), SITE(136111), t208071, uint32_t(2)); }); });
(void)({ const Value t208073 = P15_92292; ({ const Value t208074[] = {({ const Value t208075[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4137, undefined, t208075, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208073, NM(203), SITE(136112), t208074, uint32_t(4)); }); });
(void)({ const Value t208076 = P15_92292; ({ const Value t208077[] = {({ const Value t208078[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring4_4137, undefined, t208078, uint32_t(3)); }), TX(242)}; invoke(t208076, NM(201), SITE(136113), t208077, uint32_t(2)); }); });
(void)({ const Value t208079 = P15_92292; ({ const Value t208080[] = {({ const Value t208081[] = {TX(9523)}; call(G.s_4134, undefined, t208081, uint32_t(1)); }), TX(46)}; invoke(t208079, NM(201), SITE(136114), t208080, uint32_t(2)); }); });
(void)({ const Value t208082 = P15_92292; ({ const Value t208083[] = {({ const Value t208084[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_4138, undefined, t208084, uint32_t(5)); }), TX(242)}; invoke(t208082, NM(126), SITE(136115), t208083, uint32_t(2)); }); });
(void)({ const Value t208085 = P15_92292; ({ const Value t208086[] = {({ const Value t208087[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring4_4137, undefined, t208087, uint32_t(3)); }), TX(2616)}; invoke(t208085, NM(201), SITE(136116), t208086, uint32_t(2)); }); });
return undefined;
}
// rear 125112
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92318 = c[0]; 
Value B13_92319 = ({ const Value t208420[] = {G.S32_4144, TX(9605)}; call(G.hull4_4136, undefined, t208420, uint32_t(2)); });
(void)({ const Value t208421 = P15_92318; ({ const Value t208422[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t208421, NM(582), SITE(136235), t208422, uint32_t(3)); }); });
(void)({ const Value t208423 = P15_92318; ({ const Value t208424[] = {({ const Value t208425[] = {TX(9606)}; call(G.m_4135, undefined, t208425, uint32_t(1)); }), TX(242)}; invoke(t208423, NM(201), SITE(136236), t208424, uint32_t(2)); }); });
(void)({ const Value t208426 = P15_92318; ({ const Value t208427[] = {B13_92319}; invoke(t208426, NM(201), SITE(136237), t208427, uint32_t(1)); }); });
(void)({ const Value t208428[] = {P15_92318, B13_92319, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round11_4139, undefined, t208428, uint32_t(6)); });
(void)({ const Value t208429[] = {P15_92318, B13_92319, Value(100.0), Value(117.0), TX(1456), Value(0.12)}; call(G.band5_4140, undefined, t208429, uint32_t(6)); });
(void)({ const Value t208430 = P15_92318; ({ const Value t208431[] = {({ const Value t208432[] = {TX(9607)}; call(G.s_4134, undefined, t208432, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.5), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.32)})})}; invoke(t208430, NM(1869), SITE(136238), t208431, uint32_t(4)); }); });
Value K_92320 = ({ const Value t208433[] = {TX(9608)}; call(G.m_4135, undefined, t208433, uint32_t(1)); });
(void)({ const Value t208434 = P15_92318; ({ const Value t208435[] = {K_92320, TX(242)}; invoke(t208434, NM(201), SITE(136239), t208435, uint32_t(2)); }); });
(void)({ const Value t208436 = P15_92318; ({ const Value t208437[] = {K_92320, Value(0.4), TX(2589), Value(0.8)}; invoke(t208436, NM(203), SITE(136240), t208437, uint32_t(4)); }); });
{ double i_92325 = 0.0;
for (; (i_92325 < 5.0); (i_92325 = (i_92325 + 1.0))) {
{
double y_92326 = (90.8 + (i_92325 * 3.6)); double x_92327 = (34.0 + (i_92325 * 0.4)); Value L5_92328 = ({ const Value t208439[] = {glue({TX(9609), Value(y_92326), TX(9388), Value(x_92327), TX(1), Value((y_92326 - 0.1)), TX(9388), Value((47.4 + (i_92325 * 0.3))), TX(1), Value((y_92326 - 1.0)), TX(9388), Value((48.0 + (i_92325 * 0.3))), TX(1), Value((y_92326 + 1.0)), TX(9388), Value(x_92327), TX(1), Value((y_92326 + 2.3)), TX(9610), Value((y_92326 + 2.5)), TX(1497)})}; call(G.m_4135, undefined, t208439, uint32_t(1)); });
(void)({ const Value t208440 = P15_92318; ({ const Value t208441[] = {L5_92328, Value(y_92326), Value((y_92326 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t208440, NM(265), SITE(136241), t208441, uint32_t(4)); }); });
(void)({ const Value t208442 = P15_92318; ({ const Value t208443[] = {glue({TX(260), Value(x_92327), TX(1), Value(y_92326), TX(241), Value(x_92327), TX(1), Value((y_92326 + 2.3))}), Value(0.3), TX(242), Value(0.8)}; invoke(t208442, NM(569), SITE(136242), t208443, uint32_t(4)); }); });
}
} }
(void)({ const Value t208444 = P15_92318; ({ const Value t208445[] = {({ const Value t208446[] = {TX(9611)}; call(G.s_4134, undefined, t208446, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t208444, NM(1869), SITE(136243), t208445, uint32_t(4)); }); });
Value L3_92321 = ({ const Value t208447[] = {TX(9612)}; call(G.m_4135, undefined, t208447, uint32_t(1)); });
(void)({ const Value t208448 = P15_92318; ({ const Value t208449[] = {L3_92321}; invoke(t208448, NM(201), SITE(136244), t208449, uint32_t(1)); }); });
(void)({ const Value t208450 = P15_92318; ({ const Value t208451[] = {L3_92321, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.7), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t208450, NM(265), SITE(136245), t208451, uint32_t(4)); }); });
(void)({ const Value t208452 = P15_92318; ({ const Value t208453[] = {TX(9613), Value(0.5), TX(2589), Value(0.85)}; invoke(t208452, NM(569), SITE(136246), t208453, uint32_t(4)); }); });
(void)({ const Value t208454 = P15_92318; ({ const Value t208455[] = {({ const Value t208456[] = {TX(9614)}; call(G.s_4134, undefined, t208456, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.5)}; invoke(t208454, NM(203), SITE(136247), t208455, uint32_t(4)); }); });
(void)({ const Value t208457 = P15_92318; ({ const Value t208458[] = {({ const Value t208459[] = {TX(9615)}; call(G.m_4135, undefined, t208459, uint32_t(1)); }), TX(242)}; invoke(t208457, NM(201), SITE(136248), t208458, uint32_t(2)); }); });
(void)({ const Value t208460 = P15_92318; ({ const Value t208461[] = {TX(1522), ({ const Value t208462[] = {TX(9616)}; call(G.m_4135, undefined, t208462, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t208460, NM(286), SITE(136249), t208461, uint32_t(3)); }); });
Value G17_92322 = ({ const Value t208463[] = {TX(9617)}; call(G.m_4135, undefined, t208463, uint32_t(1)); });
(void)({ const Value t208464 = P15_92318; ({ const Value t208465[] = {G17_92322, TX(242)}; invoke(t208464, NM(201), SITE(136250), t208465, uint32_t(2)); }); });
(void)({ const Value t208466 = P15_92318; ({ const Value t208467[] = {G17_92322, Value(0.4), TX(2589), Value(0.8)}; invoke(t208466, NM(203), SITE(136251), t208467, uint32_t(4)); }); });
{ double r_92329 = 0.0;
for (; (r_92329 < 4.0); (r_92329 = (r_92329 + 1.0))) {
{ double q2_92330 = 0.0;
for (; (q2_92330 < 18.0); (q2_92330 = (q2_92330 + 1.0))) {
{
double x_92331 = (q2_92330 * 4.4); double y_92332 = ({ double t208470 = (68.4 + (r_92329 * 2.7)); (t208470 + (truthy(double(i32(q2_92330) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_92332 < (70.8 - (Jmax(0.0, (x_92331 - 40.0)) * 0.27))) || (x_92331 > (74.5 - (Jmax(0.0, (y_92332 - 70.0)) * 1.1)))) || (y_92332 > (77.4 - (Jmax(0.0, (x_92331 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t208471 = P15_92318; const Value t208472 = element(t208471, (truthy(x_92331) ? TX(9005) : TX(2462))); ({ const Value t208473[] = {glue({TX(260), Value((x_92331 - 1.6)), TX(1), Value((y_92332 + 1.35)), TX(241), Value((x_92331 + 1.6)), TX(1), Value((y_92332 + 1.35)), TX(241), Value((x_92331 + 2.8)), TX(1), Value(y_92332), TX(241), Value((x_92331 + 1.6)), TX(1), Value((y_92332 - 1.35)), TX(241), Value((x_92331 - 1.6)), TX(1), Value((y_92332 - 1.35)), TX(241), Value((x_92331 - 2.8)), TX(1), Value(y_92332), TX(262)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t208472, t208471, t208473, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t208474 = P15_92318; ({ const Value t208475[] = {({ const Value t208476[] = {TX(9618)}; call(G.s_4134, undefined, t208476, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t208474, NM(569), SITE(136252), t208475, uint32_t(4)); }); });
(void)({ const Value t208477 = P15_92318; ({ const Value t208478[] = {({ const Value t208479[] = {TX(9619)}; call(G.s_4134, undefined, t208479, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t208477, NM(126), SITE(136253), t208478, uint32_t(2)); }); });
(void)({ const Value t208480 = P15_92318; ({ const Value t208481[] = {({ const Value t208482[] = {TX(9619)}; call(G.s_4134, undefined, t208482, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t208480, NM(1869), SITE(136254), t208481, uint32_t(4)); }); });
(void)({ const Value t208483 = P15_92318; ({ const Value t208484[] = {TX(2608), ({ const Value t208485[] = {TX(9620)}; call(G.s_4134, undefined, t208485, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t208483, NM(286), SITE(136255), t208484, uint32_t(3)); }); });
(void)({ const Value t208486 = P15_92318; ({ const Value t208487[] = {TX(1946), ({ const Value t208488[] = {TX(9621)}; call(G.s_4134, undefined, t208488, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t208486, NM(286), SITE(136256), t208487, uint32_t(3)); }); });
(void)({ const Value t208489 = P15_92318; ({ const Value t208490[] = {TX(47), ({ const Value t208491[] = {TX(9622)}; call(G.s_4134, undefined, t208491, uint32_t(1)); })}; invoke(t208489, NM(286), SITE(136257), t208490, uint32_t(2)); }); });
(void)({ const Value t208492 = P15_92318; ({ const Value t208493[] = {({ const Value t208494[] = {TX(9622)}; call(G.s_4134, undefined, t208494, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(9000), Value(0.6)}), listed({Value(0.5), TX(9000), Value(0.0)}), listed({Value(1.0), TX(9000), Value(0.45)})})}; invoke(t208492, NM(1869), SITE(136258), t208493, uint32_t(4)); }); });
(void)({ const Value t208495 = P15_92318; ({ const Value t208496[] = {({ const Value t208497[] = {TX(9623)}; call(G.s_4134, undefined, t208497, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1517), Value(0.16)})})}; invoke(t208495, NM(1869), SITE(136259), t208496, uint32_t(4)); }); });
(void)({ const Value t208498 = P15_92318; ({ const Value t208499[] = {({ const Value t208500[] = {TX(9624)}; call(G.s_4134, undefined, t208500, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1517), Value(0.06)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t208498, NM(1869), SITE(136260), t208499, uint32_t(4)); }); });
(void)({ const Value t208501[] = {P15_92318, B13_92319, Value(55.0), Value(68.0), TX(1456), Value(0.22)}; call(G.band5_4140, undefined, t208501, uint32_t(6)); });
(void)({ const Value t208502 = P15_92318; ({ const Value t208503[] = {({ const Value t208504[] = {TX(9625)}; call(G.s_4134, undefined, t208504, uint32_t(1)); }), Value(0.4), TX(1456), Value(0.55)}; invoke(t208502, NM(203), SITE(136261), t208503, uint32_t(4)); }); });
(void)({ const Value t208505 = P15_92318; ({ const Value t208506[] = {({ const Value t208507[] = {TX(9626)}; call(G.s_4134, undefined, t208507, uint32_t(1)); }), TX(9000)}; invoke(t208505, NM(126), SITE(136262), t208506, uint32_t(2)); }); });
(void)({ const Value t208508 = P15_92318; ({ const Value t208509[] = {({ const Value t208510[] = {TX(9626)}; call(G.s_4134, undefined, t208510, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208508, NM(569), SITE(136263), t208509, uint32_t(4)); }); });
Value D10_92323 = ({ const Value t208511[] = {TX(9627)}; call(G.m_4135, undefined, t208511, uint32_t(1)); });
(void)({ const Value t208512 = P15_92318; ({ const Value t208513[] = {D10_92323, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t208512, NM(201), SITE(136264), t208513, uint32_t(2)); }); });
(void)({ const Value t208514 = P15_92318; ({ const Value t208515[] = {D10_92323, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t208514, NM(265), SITE(136265), t208515, uint32_t(4)); }); });
(void)({ const Value t208516 = P15_92318; ({ const Value t208517[] = {({ const Value t208518[] = {TX(9628)}; call(G.s_4134, undefined, t208518, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.85)}; invoke(t208516, NM(203), SITE(136266), t208517, uint32_t(4)); }); });
(void)({ const Value t208519 = P15_92318; ({ const Value t208520[] = {({ const Value t208521[] = {TX(9629)}; call(G.s_4134, undefined, t208521, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208519, NM(569), SITE(136267), t208520, uint32_t(4)); }); });
(void)({ const Value t208522 = P15_92318; ({ const Value t208523[] = {({ const Value t208524[] = {TX(9630)}; call(G.m_4135, undefined, t208524, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t208522, NM(201), SITE(136268), t208523, uint32_t(2)); }); });
(void)({ const Value t208525 = P15_92318; ({ const Value t208526[] = {({ const Value t208527[] = {TX(9631)}; call(G.m_4135, undefined, t208527, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t208525, NM(265), SITE(136269), t208526, uint32_t(4)); }); });
(void)({ const Value t208528 = P15_92318; ({ const Value t208529[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t208528, NM(614), SITE(136270), t208529, uint32_t(4)); }); });
(void)({ const Value t208530 = P15_92318; ({ const Value t208531[] = {({ const Value t208532[] = {TX(9632)}; call(G.s_4134, undefined, t208532, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t208530, NM(126), SITE(136271), t208531, uint32_t(2)); }); });
(void)({ const Value t208533 = P15_92318; ({ const Value t208534[] = {({ const Value t208535[] = {TX(9632)}; call(G.s_4134, undefined, t208535, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t208533, NM(1869), SITE(136272), t208534, uint32_t(4)); }); });
(void)({ const Value t208536 = P15_92318; ({ const Value t208537[] = {({ const Value t208538[] = {TX(9633)}; call(G.s_4134, undefined, t208538, uint32_t(1)); }), TX(242)}; invoke(t208536, NM(126), SITE(136273), t208537, uint32_t(2)); }); });
(void)({ const Value t208539 = P15_92318; ({ const Value t208540[] = {({ const Value t208541[] = {TX(9634)}; call(G.s_4134, undefined, t208541, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208539, NM(569), SITE(136274), t208540, uint32_t(4)); }); });
(void)({ const Value t208542 = P15_92318; ({ const Value t208543[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t208542, NM(786), SITE(136275), t208543, uint32_t(4)); }); });
(void)({ const Value t208544 = P15_92318; ({ const Value t208545[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t208544, NM(786), SITE(136276), t208545, uint32_t(4)); }); });
(void)({ const Value t208546 = P15_92318; ({ const Value t208547[] = {({ const Value t208548[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring4_4137, undefined, t208548, uint32_t(4)); }), Value(0.7), TX(1523), Value(0.9)}; invoke(t208546, NM(569), SITE(136277), t208547, uint32_t(4)); }); });
(void)({ const Value t208549 = P15_92318; ({ const Value t208550[] = {({ const Value t208551[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring4_4137, undefined, t208551, uint32_t(4)); }), Value(0.7), TX(1523), Value(0.9)}; invoke(t208549, NM(569), SITE(136278), t208550, uint32_t(4)); }); });
Value U2_92324 = ({ const Value t208552[] = {TX(9635)}; call(G.m_4135, undefined, t208552, uint32_t(1)); });
(void)({ const Value t208553 = P15_92318; ({ const Value t208554[] = {U2_92324, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t208553, NM(201), SITE(136279), t208554, uint32_t(2)); }); });
(void)({ const Value t208555 = P15_92318; ({ const Value t208556[] = {U2_92324, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.8), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t208555, NM(265), SITE(136280), t208556, uint32_t(4)); }); });
for (Walk t208557(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t208557.next();) { const Value t208558 = listOf(t208557.now()); Value x_92333 = element(t208558, 0.0); Value y_92334 = element(t208558, 1.0);
{
(void)({ const Value t208559 = P15_92318; ({ const Value t208560[] = {glue({TX(260), x_92333, TX(1), y_92334, TX(9636)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t208559, NM(569), SITE(136281), t208560, uint32_t(4)); }); });
(void)({ const Value t208561 = P15_92318; ({ const Value t208562[] = {glue({TX(260), add(x_92333, Value(0.8)), TX(1), y_92334, TX(9636)}), Value(0.5), TX(242), Value(0.9)}; invoke(t208561, NM(569), SITE(136282), t208562, uint32_t(4)); }); });
(void)({ const Value t208563 = P15_92318; ({ const Value t208564[] = {glue({TX(260), Value((num(x_92333) - 0.7)), TX(1), y_92334, TX(9636)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t208563, NM(569), SITE(136283), t208564, uint32_t(4)); }); });
}
}
for (Walk t208565(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t208565.next();) { const Value t208566 = listOf(t208565.now()); Value x_92335 = element(t208566, 0.0); Value y_92336 = element(t208566, 1.0);
(void)({ const Value t208567 = P15_92318; ({ const Value t208568[] = {({ const Value t208569[] = {x_92335, y_92336, Value(0.9)}; call(G.ring4_4137, undefined, t208569, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t208567, NM(569), SITE(136284), t208568, uint32_t(4)); }); });
}
return undefined;
}
// k 125451
Value f15661(Value q2_92419, Value x_92417) { Globals& G = *now_; 
return ({ const Value t209179[] = {Value((num(x_92417) * (0.94 + ((num(q2_92419) - 21.0) * 0.0019))))}; call(G.n2_4132, undefined, t209179, uint32_t(1)); });
}
// bonnet 128436
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93175 = c[0]; 
for (Walk t215327(listed({Value((-25.0)), Value(53.0)})); t215327.next();) { Value x_93177 = t215327.now();
{
(void)({ const Value t215328 = P15_93175; ({ const Value t215329[] = {({ const Value t215330[] = {x_93177, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4164, undefined, t215330, uint32_t(5)); }), TX(1523)}; invoke(t215328, NM(201), SITE(138580), t215329, uint32_t(2)); }); });
(void)({ const Value t215331 = P15_93175; ({ const Value t215332[] = {({ const Value t215333[] = {x_93177, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4164, undefined, t215333, uint32_t(5)); }), x_93177, add(x_93177, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(263)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1523)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t215331, NM(1868), SITE(138581), t215332, uint32_t(4)); }); });
(void)({ const Value t215334 = P15_93175; ({ const Value t215335[] = {({ const Value t215336[] = {x_93177, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_4164, undefined, t215336, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215334, NM(201), SITE(138582), t215335, uint32_t(2)); }); });
(void)({ const Value t215337 = P15_93175; ({ const Value t215338[] = {({ const Value t215339[] = {Value((num(x_93177) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_4164, undefined, t215339, uint32_t(5)); }), TX(2615)}; invoke(t215337, NM(201), SITE(138583), t215338, uint32_t(2)); }); });
(void)({ const Value t215340 = P15_93175; ({ const Value t215341[] = {({ const Value t215342[] = {x_93177, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4164, undefined, t215342, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215340, NM(203), SITE(138584), t215341, uint32_t(4)); }); });
}
}
Value b_93176 = ({ const Value t215343[] = {TX(10897)}; call(G.shut_4161, undefined, t215343, uint32_t(1)); });
(void)({ const Value t215344 = P15_93175; ({ const Value t215345[] = {b_93176}; invoke(t215344, NM(201), SITE(138585), t215345, uint32_t(1)); }); });
(void)({ const Value t215346 = P15_93175; ({ const Value t215347[] = {b_93176, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.5), TX(1544), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.9)})})}; invoke(t215346, NM(265), SITE(138586), t215347, uint32_t(4)); }); });
(void)({ const Value t215348 = P15_93175; ({ const Value t215349[] = {b_93176, Value(0.5), TX(2589), Value(0.7)}; invoke(t215348, NM(203), SITE(138587), t215349, uint32_t(4)); }); });
(void)({ const Value t215350 = P15_93175; ({ const Value t215351[] = {({ const Value t215352[] = {TX(10898)}; call(G.run4_4162, undefined, t215352, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t215350, NM(203), SITE(138588), t215351, uint32_t(4)); }); });
(void)({ const Value t215353 = P15_93175; ({ const Value t215354[] = {({ const Value t215355[] = {TX(10899)}; call(G.run4_4162, undefined, t215355, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t215353, NM(203), SITE(138589), t215354, uint32_t(4)); }); });
(void)({ const Value t215356 = P15_93175; ({ const Value t215357[] = {({ const Value t215358[] = {TX(10900)}; call(G.run4_4162, undefined, t215358, uint32_t(1)); }), Value(0.9), TX(1523), Value(1.0)}; invoke(t215356, NM(203), SITE(138590), t215357, uint32_t(4)); }); });
(void)({ const Value t215359 = P15_93175; ({ const Value t215360[] = {({ const Value t215361[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4164, undefined, t215361, uint32_t(5)); }), TX(1523)}; invoke(t215359, NM(201), SITE(138591), t215360, uint32_t(2)); }); });
(void)({ const Value t215362 = P15_93175; ({ const Value t215363[] = {({ const Value t215364[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_4164, undefined, t215364, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t215362, NM(265), SITE(138592), t215363, uint32_t(4)); }); });
(void)({ const Value t215365 = P15_93175; ({ const Value t215366[] = {({ const Value t215367[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4164, undefined, t215367, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215365, NM(203), SITE(138593), t215366, uint32_t(4)); }); });
return undefined;
}
// dash 128455
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93178 = c[0]; 
(void)({ const Value t215368 = P15_93178; ({ const Value t215369[] = {({ const Value t215370[] = {TX(10901)}; call(G.shut_4161, undefined, t215370, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215368, NM(201), SITE(138594), t215369, uint32_t(2)); }); });
(void)({ const Value t215371 = P15_93178; ({ const Value t215372[] = {TX(10902), Value(0.4), TX(2616), Value(0.5)}; invoke(t215371, NM(203), SITE(138595), t215372, uint32_t(4)); }); });
(void)({ const Value t215373 = P15_93178; ({ const Value t215374[] = {({ const Value t215375[] = {TX(10903)}; call(G.shut_4161, undefined, t215375, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t215373, NM(265), SITE(138596), t215374, uint32_t(4)); }); });

(void)f15788(({ const Value t215376[] = {TX(10904)}; call(G.shut_4161, undefined, t215376, uint32_t(1)); }), (-46.0), (-16.0), P15_93178);
(void)f15788(({ const Value t215377[] = {TX(10905)}; call(G.shut_4161, undefined, t215377, uint32_t(1)); }), (-60.0), (-23.0), P15_93178);
for (Walk t215378(listed({listed({TX(10906), Value(0.0)}), listed({TX(10907), Value(0.0)}), listed({TX(10908), Value(0.0)}), listed({TX(10909), Value(0.0)}), listed({TX(10910), Value(0.0)})})); t215378.next();) { const Value t215379 = listOf(t215378.now()); Value d_93184 = element(t215379, 0.0); Value y_93185 = element(t215379, 1.0);
(void)({ const Value t215380 = P15_93178; ({ const Value t215381[] = {d_93184, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t215380, NM(203), SITE(138597), t215381, uint32_t(4)); }); });
}

(void)f15789(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_93178);
(void)f15789(Value(12.6), (-27.2), 10.2, Value(200.0), P15_93178);
(void)f15789(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_93178);
(void)f15789(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_93178);
(void)f15789(Value(27.0), (-22.8), 3.8, Value(110.0), P15_93178);
(void)f15789(Value(27.0), (-31.6), 3.8, Value(70.0), P15_93178);
for (Walk t215382(listed({Value(42.4), Value(52.0), Value(61.6)})); t215382.next();) { Value x_93190 = t215382.now();
(void)f15789(x_93190, (-31.0), 4.4, undefined, P15_93178);
}
{ double x_93191 = 40.0;
for (; (x_93191 < 68.0); (void)(x_93191 = (x_93191 + 4.0))) {
{
(void)({ const Value t215384 = P15_93178; ({ const Value t215385[] = {glue({TX(260), Value(x_93191), TX(10911)}), Value(1.2), TX(1523), Value(1.0)}; invoke(t215384, NM(203), SITE(138598), t215385, uint32_t(4)); }); });
(void)({ const Value t215386 = P15_93178; ({ const Value t215387[] = {({ const Value t215388[] = {Value(x_93191), Value((-46.4)), Value(1.0)}; call(G.ov3_4163, undefined, t215388, uint32_t(3)); }), TX(1523)}; invoke(t215386, NM(201), SITE(138599), t215387, uint32_t(2)); }); });
}
} }
(void)({ const Value t215389 = P15_93178; ({ const Value t215390[] = {({ const Value t215391[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov3_4163, undefined, t215391, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t215389, NM(201), SITE(138600), t215390, uint32_t(2)); }); });
(void)({ const Value t215392 = P15_93178; ({ const Value t215393[] = {({ const Value t215394[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov3_4163, undefined, t215394, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t215392, NM(201), SITE(138601), t215393, uint32_t(2)); }); });
(void)({ const Value t215395[] = {P15_93178, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_4172, undefined, t215395, uint32_t(7)); });
(void)({ const Value t215396[] = {P15_93178, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_4172, undefined, t215396, uint32_t(7)); });
return undefined;
}
// w 128459
Value f15788(Value d_93181, double y02_93182, double y12_93183, Value P15_93178) { 
(void)({ const Value t215397 = P15_93178; ({ const Value t215398[] = {d_93181, TX(1943)}; invoke(t215397, NM(201), SITE(138602), t215398, uint32_t(2)); }); });
(void)({ const Value t215399 = P15_93178; ({ const Value t215400[] = {d_93181, Value(y02_93182), Value(y12_93183), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t215399, NM(265), SITE(138603), t215400, uint32_t(4)); }); });
(void)({ const Value t215401 = P15_93178; ({ const Value t215402[] = {d_93181, Value(0.5), TX(242), Value(0.8)}; invoke(t215401, NM(203), SITE(138604), t215402, uint32_t(4)); }); });
return undefined;
}
// function 129154
Value w15815(const Call& c) { (void)c;   const Value w_93325 = c.fn->held_()[0]; const Value p_93319 = c.fn->held_()[1];  Value j_93326 = c[0]; 
return Value((Jround((num(({ const Value t216627 = w_93325; ({ const Value t216628[] = {Value(function(w15816, "", 3, {p_93319, j_93326}, 2)), Value(0.0)}; invoke(t216627, NM(469), SITE(139013), t216628, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// front 129598
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93458 = c[0]; 
Value D10_93459 = ({ const Value t217306[] = {G.F19_4225}; call(G.sym_4210, undefined, t217306, uint32_t(1)); });
(void)({ const Value t217307 = P15_93458; ({ const Value t217308[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t217307, NM(582), SITE(139286), t217308, uint32_t(3)); }); });
(void)({ const Value t217309 = P15_93458; ({ const Value t217310[] = {D10_93459}; invoke(t217309, NM(201), SITE(139287), t217310, uint32_t(1)); }); });
(void)({ const Value t217311[] = {P15_93458, D10_93459, Value(86.7), Value(17.0), Value(143.9)}; call(G.round12_4214, undefined, t217311, uint32_t(5)); });
Value W9_93460 = TX(11275);
(void)({ const Value t217312[] = {P15_93458, W9_93460, TX(11276), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_4217, undefined, t217312, uint32_t(6)); });
(void)({ const Value t217313 = P15_93458; ({ const Value t217314[] = {({ const Value t217315[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4213, undefined, t217315, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t217313, NM(201), SITE(139288), t217314, uint32_t(3)); }); });
(void)({ const Value t217316 = P15_93458; ({ const Value t217317[] = {TX(11277), Value(0.9), TX(242), Value(1.0)}; invoke(t217316, NM(203), SITE(139289), t217317, uint32_t(4)); }); });
(void)({ const Value t217318 = P15_93458; ({ const Value t217319[] = {TX(11278), Value(0.9), TX(242), Value(1.0)}; invoke(t217318, NM(203), SITE(139290), t217319, uint32_t(4)); }); });
Value N8_93461 = TX(11279);
(void)({ const Value t217320 = P15_93458; ({ const Value t217321[] = {N8_93461, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1456), Value(0.7)}), listed({Value(0.4), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.2)})})}; invoke(t217320, NM(265), SITE(139291), t217321, uint32_t(4)); }); });
(void)({ const Value t217322 = P15_93458; ({ const Value t217323[] = {TX(11280), Value(0.5), TX(2589), Value(0.8)}; invoke(t217322, NM(569), SITE(139292), t217323, uint32_t(4)); }); });
(void)({ const Value t217324 = P15_93458; ({ const Value t217325[] = {TX(11281), Value(1.6), TX(1517), Value(0.3)}; invoke(t217324, NM(569), SITE(139293), t217325, uint32_t(4)); }); });
Value G17_93462 = TX(11282);
(void)({ const Value t217326 = P15_93458; ({ const Value t217327[] = {G17_93462, TX(242)}; invoke(t217326, NM(201), SITE(139294), t217327, uint32_t(2)); }); });
for (Walk t217328(listed({Value(65.8), Value(69.2)})); t217328.next();) { Value y_93468 = t217328.now();
{
(void)({ const Value t217329 = P15_93458; ({ const Value t217330[] = {glue({TX(11283), Value((num(y_93468) - 0.75)), TX(11284)})}; invoke(t217329, NM(201), SITE(139295), t217330, uint32_t(1)); }); });
(void)({ const Value t217331 = P15_93458; ({ const Value t217332[] = {glue({TX(11283), add(y_93468, Value(0.6)), TX(11285)}), Value(0.4), TX(1456), Value(0.6)}; invoke(t217331, NM(203), SITE(139296), t217332, uint32_t(4)); }); });
}
}
(void)({ const Value t217333 = P15_93458; ({ const Value t217334[] = {G17_93462, Value(0.5), TX(2589), Value(0.8)}; invoke(t217333, NM(203), SITE(139297), t217334, uint32_t(4)); }); });
(void)({ const Value t217335 = P15_93458; ({ const Value t217336[] = {({ const Value t217337[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_4212, undefined, t217337, uint32_t(3)); }), TX(1544)}; invoke(t217335, NM(201), SITE(139298), t217336, uint32_t(2)); }); });
(void)({ const Value t217338 = P15_93458; ({ const Value t217339[] = {({ const Value t217340[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_4212, undefined, t217340, uint32_t(3)); }), TX(2616), Value(0.9)}; invoke(t217338, NM(201), SITE(139299), t217339, uint32_t(3)); }); });
(void)({ const Value t217341 = P15_93458; ({ const Value t217342[] = {({ const Value t217343[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_4212, undefined, t217343, uint32_t(3)); }), TX(242), Value(0.75)}; invoke(t217341, NM(201), SITE(139300), t217342, uint32_t(3)); }); });
Value L3_93463 = TX(11286);
(void)({ const Value t217344 = P15_93458; ({ const Value t217345[] = {L3_93463, TX(242)}; invoke(t217344, NM(126), SITE(139301), t217345, uint32_t(2)); }); });
(void)({ const Value t217346 = P15_93458; ({ const Value t217347[] = {TX(11287), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t217346, NM(126), SITE(139302), t217347, uint32_t(2)); }); });
(void)({ const Value t217348 = P15_93458; ({ const Value t217349[] = {({ const Value t217350[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_4212, undefined, t217350, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t217348, NM(126), SITE(139303), t217349, uint32_t(2)); }); });
(void)({ const Value t217351 = P15_93458; ({ const Value t217352[] = {TX(212), ({ const Value t217353[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_4212, undefined, t217353, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t217351, NM(286), SITE(139304), t217352, uint32_t(3)); }); });
(void)({ const Value t217354 = P15_93458; ({ const Value t217355[] = {({ const Value t217356[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_4212, undefined, t217356, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t217354, NM(126), SITE(139305), t217355, uint32_t(2)); }); });
(void)({ const Value t217357 = P15_93458; ({ const Value t217358[] = {TX(9002), ({ const Value t217359[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_4212, undefined, t217359, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t217357, NM(286), SITE(139306), t217358, uint32_t(3)); }); });
(void)({ const Value t217360 = P15_93458; ({ const Value t217361[] = {TX(1946), ({ const Value t217362[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_4212, undefined, t217362, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t217360, NM(286), SITE(139307), t217361, uint32_t(3)); }); });
(void)({ const Value t217363 = P15_93458; ({ const Value t217364[] = {({ const Value t217365[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_4212, undefined, t217365, uint32_t(3)); }), TX(2616), Value(0.7)}; invoke(t217363, NM(126), SITE(139308), t217364, uint32_t(3)); }); });
(void)({ const Value t217366 = P15_93458; ({ const Value t217367[] = {TX(11288), Value(0.3), TX(2616), Value(0.6)}; invoke(t217366, NM(569), SITE(139309), t217367, uint32_t(4)); }); });
(void)({ const Value t217368 = P15_93458; ({ const Value t217369[] = {L3_93463, Value(0.5), TX(2589), Value(0.8)}; invoke(t217368, NM(569), SITE(139310), t217369, uint32_t(4)); }); });
Value S37_93464 = TX(11289);
(void)({ const Value t217370 = P15_93458; ({ const Value t217371[] = {S37_93464, TX(2594)}; invoke(t217370, NM(201), SITE(139311), t217371, uint32_t(2)); }); });
(void)({ const Value t217372 = P15_93458; ({ const Value t217373[] = {S37_93464, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t217372, NM(265), SITE(139312), t217373, uint32_t(4)); }); });
(void)({ const Value t217374 = P15_93458; ({ const Value t217375[] = {S37_93464, Value(0.4), TX(2589), Value(0.8)}; invoke(t217374, NM(203), SITE(139313), t217375, uint32_t(4)); }); });
(void)({ const Value t217376 = P15_93458; ({ const Value t217377[] = {TX(11290), Value(0.4), TX(2589), Value(0.35)}; invoke(t217376, NM(203), SITE(139314), t217377, uint32_t(4)); }); });
Value A3_93465 = TX(11291); Value C6_93466 = TX(11292);
(void)({ const Value t217378 = P15_93458; ({ const Value t217379[] = {A3_93465, TX(242)}; invoke(t217378, NM(201), SITE(139315), t217379, uint32_t(2)); }); });
(void)({ const Value t217380 = P15_93458; ({ const Value t217381[] = {C6_93466, TX(242)}; invoke(t217380, NM(126), SITE(139316), t217381, uint32_t(2)); }); });
for (Walk t217382(listed({Value(30.4), Value(33.4), Value(36.4)})); t217382.next();) { Value y_93469 = t217382.now();
{
(void)({ const Value t217383 = P15_93458; ({ const Value t217384[] = {glue({TX(11293), y_93469, TX(11294)}), Value(0.7), TX(2616), Value(0.5)}; invoke(t217383, NM(203), SITE(139317), t217384, uint32_t(4)); }); });
(void)({ const Value t217385 = P15_93458; ({ const Value t217386[] = {glue({TX(11295), y_93469, TX(11296), y_93469}), Value(0.7), TX(2616), Value(0.5)}; invoke(t217385, NM(569), SITE(139318), t217386, uint32_t(4)); }); });
}
}
(void)({ const Value t217387 = P15_93458; ({ const Value t217388[] = {A3_93465, Value(0.45), TX(2589), Value(0.7)}; invoke(t217387, NM(203), SITE(139319), t217388, uint32_t(4)); }); });
(void)({ const Value t217389 = P15_93458; ({ const Value t217390[] = {C6_93466, Value(0.45), TX(2589), Value(0.7)}; invoke(t217389, NM(569), SITE(139320), t217390, uint32_t(4)); }); });
(void)({ const Value t217391 = P15_93458; ({ const Value t217392[] = {({ const Value t217393[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4213, undefined, t217393, uint32_t(5)); }), TX(242)}; invoke(t217391, NM(201), SITE(139321), t217392, uint32_t(2)); }); });
(void)({ const Value t217394 = P15_93458; ({ const Value t217395[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t217394, NM(614), SITE(139322), t217395, uint32_t(4)); }); });
Value U2_93467 = ({ const Value t217396[] = {TX(11297)}; call(G.sym_4210, undefined, t217396, uint32_t(1)); });
(void)({ const Value t217397 = P15_93458; ({ const Value t217398[] = {U2_93467, TX(2594)}; invoke(t217397, NM(201), SITE(139323), t217398, uint32_t(2)); }); });
(void)({ const Value t217399 = P15_93458; ({ const Value t217400[] = {U2_93467, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t217399, NM(265), SITE(139324), t217400, uint32_t(4)); }); });
(void)({ const Value t217401 = P15_93458; ({ const Value t217402[] = {TX(11298), TX(242)}; invoke(t217401, NM(201), SITE(139325), t217402, uint32_t(2)); }); });
(void)({ const Value t217403 = P15_93458; ({ const Value t217404[] = {TX(11299), Value(0.4), TX(2589), Value(0.5)}; invoke(t217403, NM(569), SITE(139326), t217404, uint32_t(4)); }); });
return undefined;
}
// hull5 130705
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value p_93721 = c[0]; 
Value e_93722 = element(p_93721, (num(lengthOf(p_93721, SITE(140048))) - 1.0)); Value all6_93723 = ({ Arr* t219211 = array(2); spread(t219211, p_93721); spread(t219211, ({ const Value t219215 = ({ const Value t219214 = ({ const Value t219212 = p_93721; ({ const Value t219213[] = {Value(0.0), Value((-1.0))}; invoke(t219212, NM(231), SITE(140049), t219213, uint32_t(2)); }); }); invoke(t219214, NM(221), SITE(140050), nullptr, uint32_t(0)); }); ({ const Value t219216[] = {Value(function(w15885, "", 1, {}, 2))}; invoke(t219215, NM(16), SITE(140051), t219216, uint32_t(1)); }); })); Value{t219211}; });
if ((std::fabs(num(element(e_93722, 0.0))) > 0.01)) {
(void)({ const Value t219217 = all6_93723; ({ const Value t219218[] = {lengthOf(p_93721, SITE(140052)), Value(0.0), listed({Value((-num(element(e_93722, 0.0)))), element(e_93722, 1.0), element(e_93722, 2.0)})}; invoke(t219217, NM(343), SITE(140053), t219218, uint32_t(3)); }); });
}
Value s2_93724 = element(p_93721, 0.0);
return glue({TX(260), element(s2_93724, 0.0), TX(1), element(s2_93724, 1.0), ({ const Value t219219[] = {all6_93723}; call(G.seg_4241, undefined, t219219, uint32_t(1)); }), TX(3777)});
}
// side4 130728
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93764 = c[0]; Value d_93765 = c[1]; Value x02_93766 = c[2]; Value x12_93767 = c[3]; Value stops2_93768 = c[4]; 
(void)({ const Value t219258 = P15_93764; ({ const Value t219259[] = {d_93765, x02_93766, x12_93767, stops2_93768}; invoke(t219258, NM(1868), SITE(140072), t219259, uint32_t(4)); }); });
(void)({ const Value t219260 = P15_93764; ({ const Value t219261[] = {({ const Value t219262[] = {d_93765}; call(G.mir_4249, undefined, t219262, uint32_t(1)); }), Value((-num(x02_93766))), Value((-num(x12_93767))), stops2_93768}; invoke(t219260, NM(1868), SITE(140073), t219261, uint32_t(4)); }); });
return undefined;
}
// lid3 130774
Value w15901(const Call& c) { (void)c;     Value P15_93802 = c[0]; Value d_93803 = c[1]; Value y02_93804 = c[2]; Value y12_93805 = c[3]; Value t219344 = c[4]; if (t219344.undef()) t219344 = TX(2594); Value col_93806 = t219344; Value t219345 = c[5]; if (t219345.undef()) t219345 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit7_93807 = t219345; 
(void)({ const Value t219346 = P15_93802; ({ const Value t219347[] = {d_93803, col_93806}; invoke(t219346, NM(201), SITE(140102), t219347, uint32_t(2)); }); });
(void)({ const Value t219348 = P15_93802; ({ const Value t219349[] = {d_93803, y02_93804, y12_93805, listed({listed({Value(0.0), lit7_93807, Value(0.0)}), listed({Value(1.0), lit7_93807, Value(0.75)})})}; invoke(t219348, NM(265), SITE(140103), t219349, uint32_t(4)); }); });
return undefined;
}
// dash 131370
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93903 = c[0]; 
(void)({ const Value t220420[] = {P15_93903, TX(11919), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_4256, undefined, t220420, uint32_t(6)); });
(void)({ const Value t220421 = P15_93903; ({ const Value t220422[] = {TX(11920), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t220421, NM(265), SITE(140510), t220422, uint32_t(4)); }); });
(void)({ const Value t220423 = P15_93903; ({ const Value t220424[] = {({ const Value t220425[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_4244, undefined, t220425, uint32_t(5)); }), TX(242)}; invoke(t220423, NM(201), SITE(140511), t220424, uint32_t(2)); }); });
{ double i_93905 = 0.0;
for (; (i_93905 < 11.0); (i_93905 = (i_93905 + 1.0))) {
for (Walk t220427(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t220427.next();) { Value y_93906 = t220427.now();
(void)({ const Value t220428 = P15_93903; ({ const Value t220429[] = {({ const Value t220430[] = {Value((39.8 + (i_93905 * 1.36))), y_93906, Value(0.34)}; call(G.el_4245, undefined, t220430, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t220428, NM(201), SITE(140512), t220429, uint32_t(2)); }); });
}
} }
Value b_93904 = TX(11921);
(void)({ const Value t220431 = P15_93903; ({ const Value t220432[] = {b_93904, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t220431, NM(201), SITE(140513), t220432, uint32_t(2)); }); });
(void)({ const Value t220433 = P15_93903; ({ const Value t220434[] = {b_93904, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t220433, NM(265), SITE(140514), t220434, uint32_t(4)); }); });
(void)({ const Value t220435 = P15_93903; ({ const Value t220436[] = {b_93904, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t220435, NM(203), SITE(140515), t220436, uint32_t(4)); }); });
for (Walk t220437(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t220437.next();) { Value x_93907 = t220437.now();
{
(void)({ const Value t220438 = P15_93903; ({ const Value t220439[] = {({ const Value t220440[] = {x_93907, Value((-40.6)), Value(1.5)}; call(G.el_4245, undefined, t220440, uint32_t(3)); }), TX(242)}; invoke(t220438, NM(201), SITE(140516), t220439, uint32_t(2)); }); });
(void)({ const Value t220441 = P15_93903; ({ const Value t220442[] = {({ const Value t220443[] = {x_93907, Value((-40.4)), Value(0.9)}; call(G.el_4245, undefined, t220443, uint32_t(3)); }), TX(1523)}; invoke(t220441, NM(201), SITE(140517), t220442, uint32_t(2)); }); });
}
}
(void)({ const Value t220444 = P15_93903; ({ const Value t220445[] = {({ const Value t220446[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_4245, undefined, t220446, uint32_t(3)); }), TX(2615)}; invoke(t220444, NM(201), SITE(140518), t220445, uint32_t(2)); }); });
(void)({ const Value t220447 = P15_93903; ({ const Value t220448[] = {({ const Value t220449[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_4245, undefined, t220449, uint32_t(3)); }), TX(242)}; invoke(t220447, NM(201), SITE(140519), t220448, uint32_t(2)); }); });
(void)({ const Value t220450 = P15_93903; ({ const Value t220451[] = {TX(11922), Value(0.5), TX(242), Value(0.8)}; invoke(t220450, NM(203), SITE(140520), t220451, uint32_t(4)); }); });
(void)({ const Value t220452[] = {P15_93903, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_4257, undefined, t220452, uint32_t(5)); });
return undefined;
}
// draw 136250
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95286 = c[0]; Value L3_95287 = c[1]; Value X_95288 = c[2]; 
const Value t229219 = listOf(({ const Value t229218[] = {P15_95286, L3_95287, X_95288, made(SHAPE(2159), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_4345, undefined, t229218, uint32_t(4)); })); Value x_95289 = element(t229219, 0.0); Value y_95290 = element(t229219, 1.0);
(void)({ const Value t229220[] = {P15_95286, ({ const Value t229221[] = {Value((num(x_95289) * 0.6)), Value(0.0), Value((num(x_95289) * 0.36)), Value((num(y_95290) - 3.0))}; call(G.two7_4342, undefined, t229221, uint32_t(4)); }), Value(0.24)}; call(G.fold_4335, undefined, t229220, uint32_t(3)); });
return undefined;
}
// function 136765
Value w16219(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_95674 = c.fn->held_()[0];  Value z_95682 = c[0]; 
return ({ const Value t230035[] = {Value(47.0), Value((num(({ const Value t230036[] = {z_95682}; call(top3_95674, undefined, t230036, uint32_t(1)); })) - 6.0)), add(({ const Value t230037[] = {z_95682}; call(top3_95674, undefined, t230037, uint32_t(1)); }), Value(4.2)), z_95682, Value(0.12)}; call(G.rounded_4360, undefined, t230035, uint32_t(5)); });
}
// skyJob 137143
Value w16264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95866 = c[0]; 
(void)({ const Value t230407 = made(SHAPE(2191), {get(q2_95866, NM(145), SITE(144337)), ({ const Value t230405 = get(self, NM(346), SITE(144338)); ({ const Value t230406[] = {q2_95866}; invoke(t230405, NM(3301), SITE(144339), t230406, uint32_t(1)); }); })}); set(self, NM(1992), t230407, SITE(144340)); t230407; });
return undefined;
}
// add10 140902
Value f16595(double e_97783, Value col_97784, Value c2_97769) { 
{ double i_97785 = 0.0;
for (; (i_97785 < 3.0); (i_97785 = (i_97785 + 1.0))) {
(void)({ const Value t235613 = c2_97769; const Value t235614 = Value(i_97785); const Value t235615 = element(t235613, t235614); const Value t235616 = add(t235615, Value((e_97783 * num(element(col_97784, i_97785))))); put(t235613, t235614, t235616); t235616; });
} }
return undefined;
}
// R3 140976
Value w16599(const Call& c) { (void)c;     Value n3_97835 = c[0]; 
return Value((Jround((num(n3_97835) * 100.0)) / 100.0));
}
// door 142296
Value w16718(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98306 = c[0]; 
(void)({ const Value t237510 = D10_98306; ({ const Value t237511[] = {TX(13830), Value(0.9), TX(1523), Value(0.95)}; invoke(t237510, NM(203), SITE(149802), t237511, uint32_t(4)); }); });
(void)({ const Value t237512 = D10_98306; ({ const Value t237513[] = {TX(13831), Value(0.3), TX(242), Value(0.7)}; invoke(t237512, NM(203), SITE(149803), t237513, uint32_t(4)); }); });
(void)({ const Value t237514 = D10_98306; ({ const Value t237515[] = {TX(13832), Value(0.8), TX(1523), Value(0.9)}; invoke(t237514, NM(203), SITE(149804), t237515, uint32_t(4)); }); });
(void)({ const Value t237516 = D10_98306; ({ const Value t237517[] = {TX(13833), Value(0.3), TX(242), Value(0.7)}; invoke(t237516, NM(203), SITE(149805), t237517, uint32_t(4)); }); });
(void)({ const Value t237518 = D10_98306; ({ const Value t237519[] = {({ const Value t237520 = D10_98306; ({ const Value t237521[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t237520, NM(15), SITE(149806), t237521, uint32_t(3)); }); }), TX(1523), Value(1.0), Value(1.0)}; invoke(t237518, NM(201), SITE(149807), t237519, uint32_t(4)); }); });
(void)({ const Value t237522 = D10_98306; ({ const Value t237523[] = {TX(13834), Value(1.4), TX(1523), Value(1.0), Value(3.0)}; invoke(t237522, NM(203), SITE(149808), t237523, uint32_t(5)); }); });
(void)({ const Value t237524 = D10_98306; ({ const Value t237525[] = {TX(13835), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t237524, NM(203), SITE(149809), t237525, uint32_t(5)); }); });
(void)({ const Value t237526[] = {D10_98306, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1523)}; call(G.crank4_4551, undefined, t237526, uint32_t(6)); });
(void)({ const Value t237527 = D10_98306; ({ const Value t237528[] = {TX(13836), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t237527, NM(201), SITE(149810), t237528, uint32_t(4)); }); });
(void)({ const Value t237529 = D10_98306; ({ const Value t237530[] = {TX(13837), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t237529, NM(203), SITE(149811), t237530, uint32_t(5)); }); });
return undefined;
}
// door 142462
Value w16726(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98336 = c[0]; 
Value I2_98337 = TX(13864);
(void)({ const Value t237719 = D10_98336; ({ const Value t237720[] = {I2_98337, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t237719, NM(201), SITE(149901), t237720, uint32_t(2)); }); });
(void)({ const Value t237721 = D10_98336; ({ const Value t237722[] = {I2_98337, Value(0.4), TX(242), Value(0.7)}; invoke(t237721, NM(48), SITE(149902), t237722, uint32_t(4)); }); });
(void)({ const Value t237723 = D10_98336; ({ const Value t237724[] = {({ const Value t237725 = D10_98336; ({ const Value t237726[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t237725, NM(112), SITE(149903), t237726, uint32_t(5)); }); }), TX(242)}; invoke(t237723, NM(201), SITE(149904), t237724, uint32_t(2)); }); });
(void)({ const Value t237727 = D10_98336; ({ const Value t237728[] = {({ const Value t237729 = D10_98336; ({ const Value t237730[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t237729, NM(112), SITE(149905), t237730, uint32_t(5)); }); }), TX(2632), Value(0.85), Value(1.0)}; invoke(t237727, NM(201), SITE(149906), t237728, uint32_t(4)); }); });
(void)({ const Value t237731 = D10_98336; ({ const Value t237732[] = {TX(13865), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237731, NM(201), SITE(149907), t237732, uint32_t(4)); }); });
(void)({ const Value t237733 = D10_98336; ({ const Value t237734[] = {TX(13866), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t237733, NM(203), SITE(149908), t237734, uint32_t(5)); }); });
(void)({ const Value t237735 = D10_98336; ({ const Value t237736[] = {TX(13867), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t237735, NM(201), SITE(149909), t237736, uint32_t(4)); }); });
(void)({ const Value t237737 = D10_98336; ({ const Value t237738[] = {TX(13867), Value(0.4), TX(242), Value(0.8)}; invoke(t237737, NM(48), SITE(149910), t237738, uint32_t(4)); }); });
(void)({ const Value t237739[] = {D10_98336, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4553, undefined, t237739, uint32_t(4)); });
return undefined;
}
// cut3 142737
double f16746(Value m4_98409, Value L3_98404, Value half5_98399) { 
double n3_98410 = 0.0;
for (Walk t238044(L3_98404); t238044.next();) { Value q2_98411 = t238044.now();
for (Walk t238045(listed({Value(((num(m4_98409) - num(half5_98399)) - 0.8)), add(add(m4_98409, half5_98399), Value(0.8))})); t238045.next();) { Value e_98412 = t238045.now();
if ((({ Value t238046 = element(q2_98411, 0.0); less(t238046, Value((num(e_98412) - 0.15)), 0); }) && ({ Value t238047 = element(q2_98411, 1.0); less(t238047, add(e_98412, Value(0.15)), 1); }))) {
(n3_98410 = (n3_98410 + 1.0));
}
}
}
return n3_98410;
}
// lay3 143023
Value f16779(Value a2_98566, Value b_98567, Value o_98568, Value X_98569, double Y_98570, Value w2_98571, Value h4_98572, Value f__98550, Value x_98519, Value all6_98551, bool two8_98548, Value under__98547) { 
if (less(f__98550, Value(1.0), 0)) {
{
(void)({ const Value t238603 = x_98519; ({ const Value t238604[] = {o_98568, X_98569, Value(Y_98570), w2_98571, h4_98572}; invoke(t238603, NM(47), SITE(150672), t238604, uint32_t(5)); }); });
(void)({ const double t238605 = (num(all6_98551) * num(f__98550)); set(x_98519, NM(30), Value(t238605), SITE(150673)); t238605; });
}
}
if (less(f__98550, Value(0.0), 1)) {
(void)({ const Value t238606 = x_98519; ({ const Value t238607[] = {a2_98566, X_98569, Value(Y_98570), w2_98571, h4_98572}; invoke(t238606, NM(47), SITE(150674), t238607, uint32_t(5)); }); });
}
if ((two8_98548 && less(f__98550, Value(0.0), 1))) {
{
(void)({ const double t238608 = ((num(all6_98551) * num(under__98547)) * num(f__98550)); set(x_98519, NM(30), Value(t238608), SITE(150675)); t238608; });
(void)({ const Value t238609 = x_98519; ({ const Value t238610[] = {b_98567, X_98569, Value(Y_98570), w2_98571, h4_98572}; invoke(t238609, NM(47), SITE(150676), t238610, uint32_t(5)); }); });
}
}
(void)({ const Value t238611 = all6_98551; set(x_98519, NM(30), t238611, SITE(150677)); t238611; });
return undefined;
}
// waveBoth 143822
Value w16850(const Call& c) { Globals& G = *now_; (void)c;     Value o_98872 = c[0]; Value u_98873 = c[1]; 
(void)({ const Value t239100[] = {o_98872, Value(G.STAND2_4635), Value((-3.0)), Value((-10.0)), TX(1063), TX(1063)}; call(G.pose2_4651, undefined, t239100, uint32_t(6)); });
double s2_98874 = std::sin(((num(u_98873) * G.TAU63_4608) * 1.1));
(void)({ const Value t239101 = o_98872; const Value t239102 = Value(11.0); const Value t239103 = element(t239101, t239102); const Value t239104 = add(t239103, Value((0.14 * s2_98874))); put(t239101, t239102, t239104); t239104; });
(void)({ const Value t239105 = o_98872; const Value t239106 = Value(9.0); const Value t239107 = element(t239105, t239106); const Value t239108 = add(t239107, Value((0.14 * s2_98874))); put(t239105, t239106, t239108); t239108; });
(void)({ const double t239109 = 1.0; put(o_98872, Value(13.0), Value(t239109)); t239109; });
return undefined;
}
// engineGoes 144688
Value w16912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_99106 = c[0]; 
Value g_99107 = get(self, NM(3231), SITE(151541)); Value x_99108 = ({ Value t239819 = get(self, NM(254), SITE(151542)); add(t239819, get(get(self, NM(159), SITE(151543)), NM(1993), SITE(151544))); }); Value v_99109 = get(self, NM(187), SITE(151545)); double up6_99110 = (equal(get(self, NM(57), SITE(151546)), TX(144)) ? 1.7 : 0.4); Value big3_99111 = ({ const Value t239820[] = {Value(Jpow((num(({ const Value t239821 = get(get(self, NM(3515), SITE(151547)), NM(550), SITE(151548)); truthy(t239821) ? t239821 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_4613, undefined, t239820, uint32_t(3)); });
(void)({ const Value t239822 = made(SHAPE(2269), {mode_99106, Value(0.0)}); set(self, NM(2097), t239822, SITE(151549)); t239822; });
(void)({ const double t239823 = (equal(mode_99106, Value(1.0)) ? 1.0 : (equal(mode_99106, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2270), Value(t239823), SITE(151550)); t239823; });
if (equal(mode_99106, Value(1.0))) {
{
(void)({ const Value t239824 = self; ({ const Value t239825[] = {get(G.BIT_3841, NM(758), SITE(151551)), x_99108, Value(up6_99110), Value((num(v_99109) * 0.9)), Value(2.5), Value((0.2 * num(big3_99111))), Value(0.05)}; invoke(t239824, NM(3232), SITE(151552), t239825, uint32_t(7)); }); });
(void)({ const Value t239826 = self; ({ const Value t239827[] = {get(G.BIT_3841, NM(3543), SITE(151553)), add(x_99108, Value(0.1)), Value(up6_99110), Value((num(v_99109) * 0.8)), Value(1.4), Value((0.1 * num(big3_99111))), Value((0.08 * num(big3_99111)))}; invoke(t239826, NM(3232), SITE(151554), t239827, uint32_t(7)); }); });
{ double n3_99112 = 0.0;
for (; (n3_99112 < 6.0); (n3_99112 = (n3_99112 + 1.0))) {
(void)({ const Value t239829 = self; ({ const Value t239830[] = {get(G.BIT_3841, NM(3233), SITE(151555)), add(x_99108, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_99110 - 0.1) + (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_99109) * num(({ const Value t239831[] = {Value(0.6), Value(1.0)}; call(G.between3_3835, undefined, t239831, uint32_t(2)); })))), ({ const Value t239832[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3835, undefined, t239832, uint32_t(2)); }), Value((num(({ const Value t239833[] = {Value(0.02), Value(0.07)}; call(G.between3_3835, undefined, t239833, uint32_t(2)); })) * num(big3_99111))), Value(0.03)}; invoke(t239829, NM(3232), SITE(151556), t239830, uint32_t(7)); }); });
} }
(void)({ const double t239834 = 0.8; set(self, NM(3526), Value(t239834), SITE(151557)); t239834; });
}
}
if (equal(mode_99106, Value(2.0))) {
{ double n3_99113 = 0.0;
for (; (n3_99113 < 4.0); (n3_99113 = (n3_99113 + 1.0))) {
(void)({ const Value t239836 = self; ({ const Value t239837[] = {get(G.BIT_3841, NM(3233), SITE(151558)), add(x_99108, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_99110 - 0.1)), Value((num(v_99109) * num(({ const Value t239838[] = {Value(0.7), Value(1.0)}; call(G.between3_3835, undefined, t239838, uint32_t(2)); })))), ({ const Value t239839[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3835, undefined, t239839, uint32_t(2)); }), Value((num(({ const Value t239840[] = {Value(0.03), Value(0.07)}; call(G.between3_3835, undefined, t239840, uint32_t(2)); })) * num(big3_99111))), Value(0.04)}; invoke(t239836, NM(3232), SITE(151559), t239837, uint32_t(7)); }); });
} }
}
{ double n3_99114 = (equal(mode_99106, Value(3.0)) ? 5.0 : (equal(mode_99106, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t239842 = n3_99114; n3_99114 = (t239842 - 1.0); t239842; })); ) {
(void)({ const Value t239843 = self; ({ const Value t239844[] = {Value((equal(mode_99106, Value(3.0)) ? 1.0 : 3.0)), add(x_99108, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_99107, NM(454), SITE(151560))) * 0.5)), add(v_99109, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t239845[] = {Value(0.5), Value(3.0)}; call(G.between3_3835, undefined, t239845, uint32_t(2)); }), ({ const Value t239846[] = {Value(1.4), Value(2.6)}; call(G.between3_3835, undefined, t239846, uint32_t(2)); }), Value(1.2)}; invoke(t239843, NM(836), SITE(151561), t239844, uint32_t(7)); }); });
} }
(void)({ const Value t239847 = get(self, NM(2474), SITE(151562)); const Value t239849 = get(t239847, NM(3537), SITE(151563)); const Value t239850 = add(t239849, Value(((equal(mode_99106, Value(5.0)) || equal(mode_99106, Value(2.0))) ? (-0.9) : 0.4))); set(t239847, NM(3537), t239850, SITE(151564)); t239850; });
return undefined;
}
// full 147136
Value w17074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t243626 = ({ const Value t243624 = ({ const Value t243623 = ({ const Value t243622 = get(G.CHIP_43, NM(131), SITE(154794)); !truthy(t243622) ? t243622 : Value(less(get(self, NM(163), SITE(154795)), Value(1.0), 3)); }); !truthy(t243623) ? t243623 : Value(!!truthy(get(self, NM(1421), SITE(154796)))); }); !truthy(t243624) ? t243624 : Value(!truthy(get(self, NM(2208), SITE(154797)))); }); !truthy(t243626) ? t243626 : ({ const Value t243625 = self; invoke(t243625, NM(1441), SITE(154798), nullptr, uint32_t(0)); }); });
}
// wear 147479
Value w17121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100602 = restArgs(c, 0); 
(void)({ Arr* t244176 = array(1); spread(t244176, a2_100602); const Value t244176r = call(G.wear_103, undefined, t244176->a, uint32_t(t244176->n)); keep(t244176); t244176r; });
return undefined;
}
// function 148583
Value w17240(const Call& c) { (void)c;   const Value done2_101037 = c.fn->held_()[0];   
return ({ const Value t245763[] = {Value(true)}; call(done2_101037, undefined, t245763, uint32_t(1)); });
}
// alarmed 149271
Value w17289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246349 = get(self, NM(979), SITE(157552)); ({ const Value t246348 = ({ Value t246347 = add(get(self, NM(152), SITE(157550)), Value(4.0)); add(t246347, Value((3.0 * num(({ const Value t246346 = self; invoke(t246346, NM(1305), SITE(157551), nullptr, uint32_t(0)); }))))); }); set(t246349, NM(3711), t246348, SITE(157553)); t246348; }); });
(void)({ const double t246350 = 0.0; set(get(self, NM(979), SITE(157554)), NM(3712), Value(t246350), SITE(157555)); t246350; });
return undefined;
}
// cue 149576
Value w17326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101298 = c[0]; Value pri_101299 = c[1]; Value late3_101300 = c[2]; Value q2_101301 = c[3]; Value t246881 = c[4]; if (t246881.undef()) t246881 = Value(object()); const Value t246882 = t246881; needObject(t246882); Value t246883 = get(t246882, NM(362), SITE(158037)); if (t246883.undef()) t246883 = Value(0.3); Value far7_101302 = t246883; Value t246884 = get(t246882, NM(784), SITE(158038)); if (t246884.undef()) t246884 = null; Value pan3_101303 = t246884; Value t246885 = get(t246882, NM(279), SITE(158039)); if (t246885.undef()) t246885 = Value(0.0); Value dim15_101304 = t246885; Value t246886 = get(t246882, NM(3696), SITE(158040)); if (t246886.undef()) t246886 = Value(false); Value inHush_101305 = t246886; Value t246887 = get(t246882, NM(2536), SITE(158041)); if (t246887.undef()) t246887 = Value(false); Value layer_101306 = t246887; 
Value many4_101307 = element(({ Value t246888 = G.KIND12_4783; element(t246888, get(c2_101298, NM(2169), SITE(158042))); }), 3.0); Value p_101308 = made(SHAPE(2351), {c2_101298, pri_101299, add(get(self, NM(152), SITE(158043)), late3_101300), q2_101301, far7_101302, ({ const Value t246891 = pan3_101303; !t246891.none() ? t246891 : Value(({ double t246890 = ((num(({ const Value t246889 = self; invoke(t246889, NM(1305), SITE(158044), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t246890 * (truthy(many4_101307) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t246893 = ((num(({ const Value t246892 = self; invoke(t246892, NM(1305), SITE(158045), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t246893 * (truthy(many4_101307) ? 0.03 : 0.05)); }))), Value(({ Value t246898 = ({ Value t246897 = add(element(({ Value t246894 = G.KIND12_4783; element(t246894, get(c2_101298, NM(2169), SITE(158046))); }), 0.0), dim15_101304); add(t246897, Value((truthy(many4_101307) ? ({ double t246895 = ((-7.0) + (7.0 * num(q2_101301))); (t246895 + ((num(get(self, NM(3678), SITE(158047))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t246896 = self; invoke(t246896, NM(1305), SITE(158048), nullptr, uint32_t(0)); })))))); }); (num(t246898) - (num(far7_101302) * 5.0)); })), inHush_101305, layer_101306, Value((truthy(many4_101307) ? ({ double t246900 = (3.5 + (10.0 * num(q2_101301))); (t246900 + (2.0 * num(({ const Value t246899 = self; invoke(t246899, NM(1305), SITE(158049), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t246907 = get(self, NM(486), SITE(158054)); Value t246908 = get(c2_101298, NM(2169), SITE(158055)); ({ const Value t246906 = ({ Value t246905 = ({ Value t246902 = get(p_101308, NM(54), SITE(158050)); add(t246902, element(({ Value t246901 = G.KIND12_4783; element(t246901, get(c2_101298, NM(2169), SITE(158051))); }), 1.0)); }); add(t246905, Value((truthy(many4_101307) ? 0.0 : ({ double t246904 = (6.0 * num(({ const Value t246903 = self; invoke(t246903, NM(1305), SITE(158052), nullptr, uint32_t(0)); }))); (t246904 / num(add(Value(0.3), get(self, NM(3677), SITE(158053))))); })))); }); put(t246907, t246908, t246906); t246906; }); });
(void)({ const Value t246909 = get(self, NM(473), SITE(158056)); ({ const Value t246910[] = {p_101308}; invoke(t246909, NM(2), SITE(158057), t246910, uint32_t(1)); }); });
(void)({ const Value t246911 = self; ({ const Value t246912[] = {get(c2_101298, NM(50), SITE(158058))}; invoke(t246911, NM(1244), SITE(158059), t246912, uint32_t(1)); }); });
return undefined;
}
// function 149688
Value w17348(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_101364 = num(c.fn->held_()[0]); const Value g_101362 = c.fn->held_()[1]; const Value S37_101363 = c.fn->held_()[2];  Value c3_101367 = c[0]; 
return Value((((less(get(c3_101367, NM(1083), SITE(158306)), Value(top3_101364), 2) && (!truthy(element(element(G.KIND12_4783, g_101362), 3.0)) || (({ Value t247124 = get(c3_101367, NM(197), SITE(158307)); less(t247124, add(S37_101363, Value(1.0)), 2); }) && ({ Value t247125 = get(c3_101367, NM(197), SITE(158308)); less(t247125, Value((num(S37_101363) - 1.0)), 3); })))) && ({ double t247129 = ({ Value t247128 = get(self, NM(361), SITE(158309)); (num(t247128) - num(({ const Value t247127 = ({ Value t247126 = get(self, NM(2953), SITE(158310)); element(t247126, get(c3_101367, NM(50), SITE(158311))); }); !t247127.none() ? t247127 : Value((-99.0)); }))); }); (t247129 > G.AGAIN_4790); })) && !truthy(({ const Value t247131 = ({ const Value t247130 = element(get(self, NM(593), SITE(158312)), g_101362); truthy(t247130) ? t247130 : Value(array()); }); ({ const Value t247132[] = {get(c3_101367, NM(50), SITE(158313))}; invoke(t247131, NM(305), SITE(158314), t247132, uint32_t(1)); }); }))));
}
// function 149896
Value w17369(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_101439 = c[0]; 
(void)({ const Value t247455 = b_101439; set(self, NM(612), t247455, SITE(158650)); t247455; });
(void)({ const bool t247456 = false; set(self, NM(3301), Value(t247456), SITE(158651)); t247456; });
return undefined;
}
// up3 149932
Value w17372(const Call& c) { Globals& G = *now_; (void)c;     Value x_101448 = c[0]; Value a2_101449 = c[1]; Value b_101450 = c[2]; 
Value t_101451 = ({ const Value t247462[] = {Value(({ double t247463 = (num(x_101448) - num(a2_101449)); (t247463 / (num(b_101450) - num(a2_101449))); }))}; call(G.lim3_4796, undefined, t247462, uint32_t(1)); });
return Value(({ double t247464 = (num(t_101451) * num(t_101451)); (t247464 * (3.0 - (2.0 * num(t_101451)))); }));
}
// function 149948
Value w17381(const Call& c) { (void)c;     Value e_101466 = c[0]; 
return Value(({ double t247509 = ({ double t247508 = ({ Value t247505 = ({ const Value t247501 = e_101466; ({ const Value t247502[] = {TX(1943), TX(1890), TX(14193)}; invoke(t247501, NM(54), SITE(158677), t247502, uint32_t(3)); }); }); (num(t247505) * ({ double t247504 = ({ double t247503 = (num(get(e_101466, NM(3762), SITE(158678))) * 1.6); (t247503 + (num(get(e_101466, NM(3763), SITE(158679))) * 1.8)); }); (t247504 + (0.12 * num(get(e_101466, NM(292), SITE(158680))))); })); }); (t247508 * num(({ const Value t247506 = e_101466; ({ const Value t247507[] = {Value(50.0), Value(195.0)}; invoke(t247506, NM(421), SITE(158681), t247507, uint32_t(2)); }); }))); }); (t247509 * double(less(get(e_101466, NM(202), SITE(158682)), Value(1800.0), 0))); }));
}
// function 150014
Value w17444(const Call& c) { Globals& G = *now_; (void)c;     Value e_101529 = c[0]; 
return Value((({ Value t248010 = ({ Value t248007 = ({ const Value t248004 = e_101529; ({ const Value t248005[] = {TX(14205)}; invoke(t248004, NM(54), SITE(158924), t248005, uint32_t(1)); }); }); add(t248007, ({ const Value t248006[] = {e_101529, TX(14206)}; call(G.at13_4799, undefined, t248006, uint32_t(2)); })); }); (num(t248010) * num(({ Value t248009 = ({ Value t248008 = get(e_101529, NM(292), SITE(158925)); add(t248008, get(e_101529, NM(3763), SITE(158926))); }); add(t248009, Value((0.2 * num(get(e_101529, NM(351), SITE(158927)))))); }))); }) * 0.7));
}
// function 150018
Value w17447(const Call& c) { Globals& G = *now_; (void)c;     Value e_101532 = c[0]; 
return Value(({ double t248034 = ({ Value t248031 = ({ const Value t248028[] = {e_101532, TX(14210), TX(1991), TX(14211)}; call(G.at13_4799, undefined, t248028, uint32_t(4)); }); (num(t248031) * num(({ const Value t248029 = e_101532; ({ const Value t248030[] = {Value((-2.0)), Value(3.0)}; invoke(t248029, NM(404), SITE(158935), t248030, uint32_t(2)); }); }))); }); (t248034 * num((equal(get(e_101532, NM(403), SITE(158937)), TX(14211)) ? Value(0.7) : ({ const Value t248032 = e_101532; ({ const Value t248033[] = {Value(275.0), Value(105.0)}; invoke(t248032, NM(421), SITE(158936), t248033, uint32_t(2)); }); })))); }));
}
// function 150021
Value w17450(const Call& c) { Globals& G = *now_; (void)c;     Value e_101535 = c[0]; 
return Value((({ Value t248046 = ({ const Value t248043[] = {e_101535, TX(1991), TX(8137), TX(207), TX(14212)}; call(G.at13_4799, undefined, t248043, uint32_t(5)); }); (num(t248046) * num(({ const Value t248044 = e_101535; ({ const Value t248045[] = {Value((-2.0)), Value(3.0)}; invoke(t248044, NM(404), SITE(158942), t248045, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150046
Value w17473(const Call& c) { Globals& G = *now_; (void)c;     Value e_101558 = c[0]; 
return Value((({ Value t248181 = ({ Value t248178 = ({ const Value t248175 = e_101558; ({ const Value t248176[] = {TX(8381)}; invoke(t248175, NM(54), SITE(159010), t248176, uint32_t(1)); }); }); add(t248178, Value((0.5 * num(({ const Value t248177[] = {e_101558, TX(938), TX(8331)}; call(G.at13_4799, undefined, t248177, uint32_t(3)); }))))); }); (num(t248181) * num(({ const Value t248179 = e_101558; ({ const Value t248180[] = {Value((-4.0)), Value(1.0)}; invoke(t248179, NM(404), SITE(159011), t248180, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150094
Value w17517(const Call& c) { Globals& G = *now_; (void)c;     Value e_101602 = c[0]; 
return Value((({ double t248541 = ({ double t248538 = ({ Value t248535 = ({ Value t248534 = ({ const Value t248531 = e_101602; ({ const Value t248532[] = {Value(2200.0)}; invoke(t248531, NM(217), SITE(159162), t248532, uint32_t(1)); }); }); add(t248534, Value((0.3 * num(({ const Value t248533[] = {e_101602, TX(1995), TX(1996)}; call(G.at13_4799, undefined, t248533, uint32_t(3)); }))))); }); (num(t248535) * ((!equal(get(e_101602, NM(79), SITE(159163)), TX(35)) && equal(get(e_101602, NM(1978), SITE(159164)), Value(0.0))) ? 0.0 : 1.0)); }); (t248538 * num(({ const Value t248536 = e_101602; ({ const Value t248537[] = {Value(4.0), Value(10.0)}; invoke(t248536, NM(404), SITE(159165), t248537, uint32_t(2)); }); }))); }); (t248541 * num(({ const Value t248539 = e_101602; ({ const Value t248540[] = {Value(265.0), Value(112.0)}; invoke(t248539, NM(421), SITE(159166), t248540, uint32_t(2)); }); }))); }) * 0.35));
}
// function 150365
Value w17722(const Call& c) { (void)c;     Value e_101815 = c[0]; 
return Value((({ double t249807 = ({ double t249806 = ({ Value t249803 = ({ const Value t249799 = e_101815; ({ const Value t249800[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t249799, NM(421), SITE(159823), t249800, uint32_t(3)); }); }); (num(t249803) * num(add(({ const Value t249801 = e_101815; ({ const Value t249802[] = {Value((-5.0)), Value(1.0)}; invoke(t249801, NM(404), SITE(159824), t249802, uint32_t(2)); }); }), Value(0.1)))); }); (t249806 * num(({ const Value t249804 = e_101815; ({ const Value t249805[] = {TX(14198)}; invoke(t249804, NM(54), SITE(159825), t249805, uint32_t(1)); }); }))); }); (t249807 * double((less(get(e_101815, NM(202), SITE(159826)), Value(2300.0), 0) && less(get(e_101815, NM(202), SITE(159827)), Value(900.0), 1)))); }) * 0.9));
}
// takes_ 150801
Value w17804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102055 = c[0]; 
return ({ const Value t250781 = get(self, NM(142), SITE(160670)); ({ const Value t250782[] = {k_102055}; invoke(t250781, NM(2886), SITE(160671), t250782, uint32_t(1)); }); });
}
// pump 151316
Value w17857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_102280 = c[0]; Value filling_102281 = c[1]; Value litres2_102282 = c[2]; 
Value f3_102283 = get(self, NM(3807), SITE(161486)); bool still12_102284 = less(get(self, NM(1904), SITE(161487)), Value(3.0), 0); bool moon3_102285 = equal(get(self, NM(79), SITE(161488)), TX(408)); bool old3_102286 = (equal(get(self, NM(79), SITE(161489)), TX(35)) || equal(get(self, NM(79), SITE(161490)), TX(34))); Value on13_102287 = ({ const Value t251644 = filling_102281; truthy(t251644) ? t251644 : Value(equal(state4_102280, TX(107))); }); Value C6_102288 = Value(function(w17858, "C6", 2, {self}, 2));
bool lane3_102289 = (equal(state4_102280, TX(27)) || equal(state4_102280, TX(2831)));
if ((((((old3_102286 && lane3_102289) && !equal(get(self, NM(1236), SITE(161491)), TX(27))) && less(get(self, NM(1904), SITE(161492)), Value(1.0), 1)) && less(get(self, NM(217), SITE(161493)), Value(0.55), 1)) && ({ Value t251646 = get(self, NM(152), SITE(161494)); less(t251646, ({ const Value t251645 = get(get(self, NM(486), SITE(161495)), NM(741), SITE(161496)); !t251645.none() ? t251645 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t251648 = get(self, NM(486), SITE(161498)); ({ const Value t251647 = add(get(self, NM(152), SITE(161497)), Value(20.0)); set(t251648, NM(741), t251647, SITE(161499)); t251647; }); });
(void)({ const Value t251649 = self; ({ const Value t251650[] = {TX(774), Value(0.1), Value((-13.0)), made(SHAPE(2350), {Value(0.2), Value(0.2)})}; invoke(t251649, NM(3721), SITE(161500), t251650, uint32_t(4)); }); });
(void)({ const Value t251651 = TX(27); set(self, NM(1236), t251651, SITE(161501)); t251651; });
}
} else {
if (!lane3_102289) {
(void)({ const Value t251652 = state4_102280; set(self, NM(1236), t251652, SITE(161502)); t251652; });
}
}
if (truthy(({ const bool t251653 = !truthy(f3_102283); !t251653 ? Value(t251653) : on13_102287; }))) {
{
(void)({ const Value t251654 = made(SHAPE(2400), {Value(still12_102284), Value(false), Value(0.0), Value(0.0), get(self, NM(152), SITE(161503))}); set(self, NM(3807), t251654, SITE(161504)); t251654; });
if (moon3_102285) {
(void)({ const Value t251655[] = {TX(1233), Value(0.2), Value((-14.0))}; call(C6_102288, undefined, t251655, uint32_t(3)); });
}
if (still12_102284) {
{
(void)({ const Value t251656[] = {TX(563), Value(0.05), Value((-11.0))}; call(C6_102288, undefined, t251656, uint32_t(3)); });
(void)({ const Value t251657[] = {TX(152), Value(0.6), Value((-9.0))}; call(C6_102288, undefined, t251657, uint32_t(3)); });
(void)({ const Value t251658[] = {TX(14291), Value(1.65), Value((-8.0))}; call(C6_102288, undefined, t251658, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_102283)) {
return undefined;
}
if (truthy(({ const Value t251659 = filling_102281; !truthy(t251659) ? t251659 : Value(!truthy(get(f3_102283, NM(131), SITE(161505)))); }))) {
{
(void)({ const bool t251660 = true; set(f3_102283, NM(131), Value(t251660), SITE(161506)); t251660; });
if (!truthy(get(f3_102283, NM(2212), SITE(161507)))) {
(void)({ const Value t251661[] = {TX(14292), Value(0.0), Value((-10.0))}; call(C6_102288, undefined, t251661, uint32_t(3)); });
}
(void)({ const bool t251662 = true; set(f3_102283, NM(2212), Value(t251662), SITE(161508)); t251662; });
(void)({ const Value t251663 = get(self, NM(152), SITE(161509)); set(f3_102283, NM(2872), t251663, SITE(161510)); t251663; });
}
}
if (truthy(({ const Value t251665 = ({ const Value t251664 = filling_102281; !truthy(t251664) ? t251664 : Value(less(litres2_102282, Value(0.0), 1)); }); !truthy(t251665) ? t251665 : Value(less(litres2_102282, Value(5.0), 0)); }))) {
{
(void)({ const Value t251666 = f3_102283; const Value t251668 = get(t251666, NM(2178), SITE(161511)); const Value t251669 = add(t251668, litres2_102282); set(t251666, NM(2178), t251669, SITE(161512)); t251669; });
(void)({ const Value t251670 = f3_102283; const Value t251672 = get(t251670, NM(827), SITE(161513)); const Value t251673 = add(t251672, litres2_102282); set(t251670, NM(827), t251673, SITE(161514)); t251673; });
if (truthy(({ const Value t251676 = ({ const bool t251674 = old3_102286; !t251674 ? Value(t251674) : get(f3_102283, NM(552), SITE(161515)); }); !truthy(t251676) ? t251676 : Value(({ Value t251675 = get(f3_102283, NM(827), SITE(161516)); less(t251675, Value(G.GALLON_4833), 3); })); }))) {
{
(void)({ const Value t251677 = f3_102283; const Value t251679 = get(t251677, NM(827), SITE(161517)); const double t251680 = (num(t251679) - G.GALLON_4833); set(t251677, NM(827), Value(t251680), SITE(161518)); t251680; });
(void)({ const Value t251681[] = {TX(14293), Value(0.0), Value((-17.0)), made(SHAPE(2401), {Value(0.1)})}; call(C6_102288, undefined, t251681, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t251682 = get(f3_102283, NM(131), SITE(161519)); !truthy(t251682) ? t251682 : Value(!truthy(filling_102281)); }))) {
{
(void)({ const bool t251683 = false; set(f3_102283, NM(131), Value(t251683), SITE(161520)); t251683; });
(void)({ const Value t251686 = ({ const Value t251684 = get(self, NM(473), SITE(161521)); ({ const Value t251685[] = {Value(function(w17859, "", 1, {}, 2))}; invoke(t251684, NM(53), SITE(161522), t251685, uint32_t(1)); }); }); set(self, NM(473), t251686, SITE(161523)); t251686; });
(void)({ const Value t251687[] = {TX(14294), Value(0.0), Value((-10.0))}; call(C6_102288, undefined, t251687, uint32_t(3)); });
(void)({ const Value t251688 = get(self, NM(152), SITE(161524)); set(f3_102283, NM(510), t251688, SITE(161525)); t251688; });
}
}
if (truthy(({ const bool t251689 = !still12_102284; !t251689 ? Value(t251689) : get(f3_102283, NM(552), SITE(161526)); }))) {
{
(void)({ const Value t251692 = ({ const Value t251690 = get(self, NM(473), SITE(161527)); ({ const Value t251691[] = {Value(function(w17860, "", 1, {}, 2))}; invoke(t251690, NM(53), SITE(161528), t251691, uint32_t(1)); }); }); set(self, NM(473), t251692, SITE(161529)); t251692; });
(void)({ const Value t251693 = null; set(self, NM(3807), t251693, SITE(161530)); t251693; });
return undefined;
}
}
if ((!truthy(on13_102287) && !truthy(get(f3_102283, NM(409), SITE(161531))))) {
{
(void)({ const bool t251694 = true; set(f3_102283, NM(409), Value(t251694), SITE(161532)); t251694; });
(void)({ const Value t251697 = ({ const Value t251695 = get(self, NM(473), SITE(161533)); ({ const Value t251696[] = {Value(function(w17861, "", 1, {}, 2))}; invoke(t251695, NM(53), SITE(161534), t251696, uint32_t(1)); }); }); set(self, NM(473), t251697, SITE(161535)); t251697; });
if (truthy(get(f3_102283, NM(552), SITE(161536)))) {
{
if (truthy(({ const Value t251699 = ({ const Value t251698 = get(f3_102283, NM(2212), SITE(161537)); !truthy(t251698) ? t251698 : Value(less(get(f3_102283, NM(2178), SITE(161538)), Value(1.0), 1)); }); !truthy(t251699) ? t251699 : Value(!moon3_102285); }))) {
(void)({ const Value t251700[] = {TX(14295), Value(1.0), Value((-20.0))}; call(C6_102288, undefined, t251700, uint32_t(3)); });
}
if (truthy(({ const Value t251702 = get(f3_102283, NM(2212), SITE(161539)); truthy(t251702) ? t251702 : Value((({ Value t251701 = get(self, NM(152), SITE(161540)); (num(t251701) - num(get(f3_102283, NM(130), SITE(161541)))); }) > 1.6)); }))) {
{
(void)({ const Value t251703[] = {TX(2826), Value(1.5), Value((-9.0))}; call(C6_102288, undefined, t251703, uint32_t(3)); });
(void)({ const Value t251704[] = {TX(2194), Value(2.7), Value((-9.0))}; call(C6_102288, undefined, t251704, uint32_t(3)); });
(void)({ const Value t251705[] = {TX(1506), Value(4.1), Value((-10.0))}; call(C6_102288, undefined, t251705, uint32_t(3)); });
}
}
if (moon3_102285) {
(void)({ const Value t251706[] = {TX(1233), Value(5.0), Value((-14.0))}; call(C6_102288, undefined, t251706, uint32_t(3)); });
}
}
}
(void)({ const Value t251708 = ({ Value t251707 = get(self, NM(152), SITE(161542)); add(t251707, Value((truthy(get(f3_102283, NM(552), SITE(161543))) ? 5.5 : 1.0))); }); set(f3_102283, NM(76), t251708, SITE(161544)); t251708; });
}
}
if (truthy(on13_102287)) {
(void)({ const bool t251709 = false; set(f3_102283, NM(409), Value(t251709), SITE(161545)); t251709; });
} else {
if (({ Value t251711 = get(self, NM(152), SITE(161546)); less(t251711, ({ const Value t251710 = get(f3_102283, NM(76), SITE(161547)); !t251710.none() ? t251710 : Value(0.0); }), 1); })) {
(void)({ const Value t251712 = null; set(self, NM(3807), t251712, SITE(161548)); t251712; });
}
}
return undefined;
}
// pick 151465
Value w17866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_102320 = ({ const Value t251834 = self; Value t251833 = get(t251834, NM(1973), SITE(161665)); if (!truthy(t251833)) { t251833 = Value(object()); set(t251834, NM(1973), t251833, SITE(161666)); } t251833; }); Value L3_102321 = ({ const Value t251837 = ({ const Value t251835 = global(NM(51), SITE(161667)); ({ const Value t251836[] = {get(self, NM(3805), SITE(161668))}; invoke(t251835, NM(468), SITE(161669), t251836, uint32_t(1)); }); }); ({ const Value t251838[] = {Value(function(w17867, "", 1, {self}, 2))}; invoke(t251837, NM(53), SITE(161670), t251838, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102321, SITE(161671)))) {
return null;
}
Value old3_102322 = ({ const Value t251839 = L3_102321; ({ const Value t251840[] = {Value(function(w17868, "", 1, {H6_102320}, 2))}; invoke(t251839, NM(53), SITE(161672), t251840, uint32_t(1)); }); }); double base10_102323 = num((truthy(lengthOf(old3_102322, SITE(161676))) ? ({ const Value t251841 = global(NM(14), SITE(161673)); ({ Arr* t251842 = array(1); spread(t251842, ({ const Value t251843 = old3_102322; ({ const Value t251844[] = {Value(function(w17869, "", 1, {H6_102320}, 2))}; invoke(t251843, NM(16), SITE(161674), t251844, uint32_t(1)); }); })); const Value t251842r = invoke(t251841, NM(251), SITE(161675), t251842->a, uint32_t(t251842->n)); keep(t251842); t251842r; }); }) : Value(0.0)));
for (Walk t251845(L3_102321); t251845.next();) { Value k2_102334 = t251845.now();
(void)({ const Value t251847 = H6_102320; const Value t251848 = k2_102334; Value t251846 = element(t251847, t251848); if (!truthy(t251846)) { t251846 = listed({Value(base10_102323), Value(0.0)}); put(t251847, t251848, t251846); } t251846; });
}
double few2_102324 = num(({ const Value t251849 = global(NM(14), SITE(161677)); ({ Arr* t251850 = array(1); spread(t251850, ({ const Value t251851 = L3_102321; ({ const Value t251852[] = {Value(function(w17870, "", 1, {H6_102320}, 2))}; invoke(t251851, NM(16), SITE(161678), t251852, uint32_t(1)); }); })); const Value t251850r = invoke(t251849, NM(251), SITE(161679), t251850->a, uint32_t(t251850->n)); keep(t251850); t251850r; }); })); Value late3_102325 = ({ const Value t251858 = ({ const Value t251856 = ({ const Value t251854 = ({ Arr* t251853 = array(1); spread(t251853, L3_102321); Value{t251853}; }); ({ const Value t251855[] = {Value(function(w17871, "", 1, {H6_102320}, 2))}; invoke(t251854, NM(53), SITE(161680), t251855, uint32_t(1)); }); }); ({ const Value t251857[] = {Value(function(w17872, "", 2, {H6_102320}, 2))}; invoke(t251856, NM(68), SITE(161681), t251857, uint32_t(1)); }); }); ({ const Value t251859[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_102321, SITE(161682))) / 3.0)) | i32(0.0))))}; invoke(t251858, NM(231), SITE(161683), t251859, uint32_t(2)); }); }); Value F6_102326 = ({ const Value t251860 = L3_102321; ({ const Value t251861[] = {Value(function(w17873, "", 1, {H6_102320, Value(few2_102324)}, 2))}; invoke(t251860, NM(53), SITE(161684), t251861, uint32_t(1)); }); }); Value G17_102327 = ({ const Value t251862 = F6_102326; ({ const Value t251863[] = {Value(function(w17874, "", 1, {late3_102325}, 2))}; invoke(t251862, NM(53), SITE(161685), t251863, uint32_t(1)); }); }); Value N8_102328 = ({ const Value t251864 = F6_102326; ({ const Value t251865[] = {Value(function(w17875, "", 1, {late3_102325}, 2))}; invoke(t251864, NM(53), SITE(161686), t251865, uint32_t(1)); }); });
Value from3_102329 = (truthy(lengthOf(G17_102327, SITE(161688))) ? G17_102327 : (truthy(lengthOf(N8_102328, SITE(161687))) ? N8_102328 : F6_102326)); Value k_102330 = element(from3_102329, double(i32(({ Value t251867 = ({ const Value t251866 = self; invoke(t251866, NM(1305), SITE(161689), nullptr, uint32_t(0)); }); (num(t251867) * num(lengthOf(from3_102329, SITE(161690)))); })) | i32(0.0)));
(void)({ const Value t251870 = listed({Value((few2_102324 + 1.0)), ({ const Value t251869 = add(({ const Value t251868 = get(H6_102320, NM(54), SITE(161691)); truthy(t251868) ? t251868 : Value(0.0); }), Value(1.0)); set(H6_102320, NM(54), t251869, SITE(161692)); t251869; })}); put(H6_102320, k_102330, t251870); t251870; });
(void)({ Value t251872; t251872 = ({ const Value t251873 = self; const Value t251874 = get(t251873, NM(2931), SITE(161693)); if (t251874.none()) goto L251871; ({ const Value t251875[] = {H6_102320}; call(t251874, t251873, t251875, uint32_t(1)); }); }); L251871: t251872; });
return k_102330;
}
// stop 152000
Value w17921(const Call& c) { (void)c;   const Value S37_102539 = c.fn->held_()[0];  Value t_102547 = c[0]; 
return ({ const Value t252650 = S37_102539; ({ const Value t252651[] = {Value(function(w17922, "", 1, {t_102547}, 2))}; invoke(t252650, NM(21), SITE(162493), t252651, uint32_t(1)); }); });
}
// function 152533
Value w17995(const Call& c) { (void)c;   const Value n3_102817 = c.fn->held_()[0];  const Value t253466 = listOf(c[0]); Value c2_102818 = element(t253466, 1.0); 
return Value(equal(({ const Value t253467 = element(c2_102818, 5.0); truthy(t253467) ? t253467 : Value(0.0); }), n3_102817));
}
// function 152565
Value w18002(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_102839 = c.fn->held_()[0];   
return ({ const Value t253527 = self; ({ Arr* t253528 = array(2); t253528->push(element(L3_102839, 1.0)); spread(t253528, element(L3_102839, 2.0)); const Value t253528r = invoke(t253527, NM(1007), SITE(163253), t253528->a, uint32_t(t253528->n)); keep(t253528); t253528r; }); });
}
// fits 152600
Value w18014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102868 = c[0]; 
Value m3_102869 = ({ Value t253555; t253555 = ({ const Value t253556 = self; const Value t253557 = get(t253556, NM(2087), SITE(163269)); if (t253557.none()) goto L253554; call(t253557, t253556, nullptr, uint32_t(0)); }); L253554: t253555; });
return Value((!truthy(m3_102869) || !truthy(({ const Value t253564 = ({ const Value t253560 = get(m3_102869, NM(292), SITE(163270)); !truthy(t253560) ? t253560 : ({ const Value t253558 = G.NIGHT3_4859; ({ const Value t253559[] = {name_102868}; invoke(t253558, NM(230), SITE(163271), t253559, uint32_t(1)); }); }); }); truthy(t253564) ? t253564 : ({ const Value t253563 = get(m3_102869, NM(1444), SITE(163272)); !truthy(t253563) ? t253563 : ({ const Value t253561 = G.RUBBER_4860; ({ const Value t253562[] = {name_102868}; invoke(t253561, NM(230), SITE(163273), t253562, uint32_t(1)); }); }); }); }))));
}
// function 152679
Value w18041(const Call& c) { (void)c;     Value c2_102936 = c[0]; 
return Value(!equal(Value(kindOf(c2_102936)), TX(1846)));
}
// function 152699
Value w18048(const Call& c) { (void)c;     Value c2_102954 = c[0]; 
return get(c2_102954, NM(50), SITE(163470));
}
// function 152779
Value w18075(const Call& c) { (void)c;     Value x_103023 = c[0]; 
return Value(!equal(x_103023, ({ 0.0; undefined; })));
}
// function 154412
Value w18210(const Call& c) { Globals& G = *now_; (void)c;   const Value X_103715 = c.fn->held_()[0]; const Value y_103703 = c.fn->held_()[1]; const double m3_103714 = num(c.fn->held_()[2]); const Value c2_103706 = c.fn->held_()[3]; const Value box10_103707 = c.fn->held_()[4]; const Value s2_103711 = c.fn->held_()[5];  const Value t256349 = listOf(c[0]); Value u_103796 = element(t256349, 0.0); Value v_103797 = element(t256349, 1.0); Value i_103798 = c[1]; 
Value a2_103799 = f18199(({ Value t256351 = ({ Value t256350 = get(G.TOWER3_3668, NM(113), SITE(165610)); add(t256350, get(G.TOWER3_3668, NM(131), SITE(165611))); }); add(t256351, Value((num(u_103796) * num(get(G.TOWER3_3668, NM(157), SITE(165612)))))); }), box10_103707, s2_103711, m3_103714); double b_103800 = (num(y_103703) - (num(({ Value t256352 = get(G.TOWER3_3668, NM(8), SITE(165613)); add(t256352, Value((num(v_103797) * num(get(G.TOWER3_3668, NM(157), SITE(165614)))))); })) * m3_103714));
if (truthy(i_103798)) { (void)({ const Value t256353 = c2_103706; ({ const Value t256354[] = {a2_103799, Value(b_103800)}; invoke(t256353, NM(185), SITE(165615), t256354, uint32_t(2)); }); });
 } else { (void)({ const Value t256355 = c2_103706; ({ const Value t256356[] = {a2_103799, Value(b_103800)}; invoke(t256355, NM(186), SITE(165616), t256356, uint32_t(2)); }); });
 }
return undefined;
}
// lane3 154499
double f18224(Value d_103879) { 
return (less(d_103879, Value(2.0), 0) ? 0.0 : (less(d_103879, Value(5.0), 0) ? 1.0 : (less(d_103879, Value(10.0), 0) ? 2.0 : (less(d_103879, Value(17.0), 0) ? 3.0 : (less(d_103879, Value(30.0), 0) ? 4.0 : (less(d_103879, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// skin 154667
Value w18243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_104013 = c[0]; Value y12_104014 = c[1]; 
Value K_104015 = get(self, NM(1029), SITE(165924)); const Value t256739 = K_104015; needObject(t256739); Value c2_104016 = get(t256739, NM(159), SITE(165925)); Value box10_104017 = get(t256739, NM(112), SITE(165926)); Value right_104018 = get(t256739, NM(326), SITE(165927)); Value s2_104019 = get(t256739, NM(78), SITE(165928)); Value k_104020 = get(t256739, NM(163), SITE(165929)); Value S37_104021 = get(t256739, NM(1810), SITE(165930)); Value here3_104022 = get(t256739, NM(150), SITE(165931));
if ((!truthy(get(S37_104021, NM(514), SITE(165932))) || less(get(here3_104022, NM(2983), SITE(165933)), Value(0.5), 1))) {
return undefined;
}
Value at15_104023 = listed({({ const Value t256740 = get(self, NM(362), SITE(165934)); !t256740.none() ? t256740 : add(y02_104013, Value(14.0)); }), ({ const Value t256741 = get(self, NM(217), SITE(165935)); !t256741.none() ? t256741 : add(y02_104013, Value(60.0)); })}); double a2_104026 = (num(s2_104019) - (({ Value t256742 = get(box10_104017, NM(4), SITE(165936)); (num(t256742) * num(get(K_104015, NM(54), SITE(165937)))); }) / num(k_104020))); double b_104027 = (a2_104026 + (num(get(box10_104017, NM(4), SITE(165938))) / num(k_104020))); double n0_104028 = std::floor((a2_104026 / 50.0)); double n12_104029 = std::floor((b_104027 / 50.0)); bool old3_104030 = equal(get(S37_104021, NM(514), SITE(165939)), TX(553)); double thin2_104031 = (1.0 - (num(({ const Value t256743[] = {get(K_104015, NM(187), SITE(165940)), Value(25.0), Value(70.0)}; call(G.ease_258, undefined, t256743, uint32_t(3)); })) * (old3_104030 ? 0.3 : 0.6))); Value by3_104032 = construct(global(NM(422), SITE(165941)), nullptr, uint32_t(0));
if (old3_104030) {
{
(void)({ const Value t256748 = ({ const Value t256744[] = {({ const Value t256745[] = {get(self, NM(1338), SITE(165942)), ({ const Value t256746 = self; ({ const Value t256747[] = {get(S37_104021, NM(698), SITE(165943))}; invoke(t256746, NM(3875), SITE(165944), t256747, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1876, undefined, t256745, uint32_t(3)); })}; call(G.css2_1875, undefined, t256744, uint32_t(1)); }); set(c2_104016, NM(27), t256748, SITE(165945)); t256748; });
(void)({ const Value t256749 = c2_104016; ({ const Value t256750[] = {get(box10_104017, NM(7), SITE(165946)), f18245(Value(3.25), at15_104023, y02_104013, y12_104014), get(box10_104017, NM(4), SITE(165947)), Value((num(y12_104014) - num(f18245(Value(3.25), at15_104023, y02_104013, y12_104014))))}; invoke(t256749, NM(46), SITE(165948), t256750, uint32_t(4)); }); });
}
}
{ double n3_104035 = n0_104028;
for (; (n3_104035 <= n12_104029); (n3_104035 = (n3_104035 + 1.0))) {
for (Walk t256752(({ const Value t256753 = self; ({ const Value t256754[] = {Value(n3_104035), S37_104021}; invoke(t256753, NM(215), SITE(165949), t256754, uint32_t(2)); }); })); t256752.next();) { Value q2_104036 = t256752.now();
{
if (truthy(({ const Value t256761 = ({ const Value t256758 = ({ const Value t256757 = ({ const Value t256756 = ({ const Value t256755 = get(q2_104036, NM(159), SITE(165950)); !truthy(t256755) ? t256755 : Value(less(element(element(get(q2_104036, NM(253), SITE(165951)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t256756) ? t256756 : Value(!old3_104030); }); !truthy(t256757) ? t256757 : Value(!truthy(get(S37_104021, NM(278), SITE(165952)))); }); truthy(t256758) ? t256758 : get(q2_104036, NM(1760), SITE(165953)); }); truthy(t256761) ? t256761 : ({ const Value t256760 = ({ const Value t256759 = get(q2_104036, NM(203), SITE(165954)); !truthy(t256759) ? t256759 : Value(old3_104030); }); !truthy(t256760) ? t256760 : Value(((num(get(q2_104036, NM(4), SITE(165955))) * num(k_104020)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t256764 = ({ const Value t256763 = ({ const bool t256762 = old3_104030; !t256762 ? Value(t256762) : get(q2_104036, NM(253), SITE(165956)); }); !truthy(t256763) ? t256763 : get(q2_104036, NM(201), SITE(165957)); }); !truthy(t256764) ? t256764 : Value(!truthy(get(q2_104036, NM(895), SITE(165958)))); }))) {
{
(void)({ const double t256765 = 1.0; set(q2_104036, NM(895), Value(t256765), SITE(165959)); t256765; });
(void)({ const Value t256768 = ({ const Value t256766 = get(q2_104036, NM(201), SITE(165960)); ({ const Value t256767[] = {Value(function(w18246, "", 1, {}, 2))}; invoke(t256766, NM(16), SITE(165961), t256767, uint32_t(1)); }); }); set(q2_104036, NM(201), t256768, SITE(165962)); t256768; });
}
}
Value id_104037 = ({ const Value t256770 = q2_104036; Value t256769 = get(t256770, NM(50), SITE(165963)); if (!truthy(t256769)) { t256769 = ({ Value t256779 = ({ Value t256777 = ({ const Value t256776 = ({ const Value t256774 = ({ const Value t256773 = get(q2_104036, NM(159), SITE(165965)); truthy(t256773) ? t256773 : ({ const Value t256771 = get(q2_104036, NM(201), SITE(165966)); ({ const Value t256772[] = {Value(function(w18247, "", 1, {}, 2))}; invoke(t256771, NM(16), SITE(165967), t256772, uint32_t(1)); }); }); }); ({ const Value t256775[] = {get(global(NM(14), SITE(165968)), NM(15), SITE(165969))}; invoke(t256774, NM(16), SITE(165970), t256775, uint32_t(1)); }); }); invoke(t256776, NM(17), SITE(165971), nullptr, uint32_t(0)); }); add(t256777, Value(!!truthy(get(q2_104036, NM(159), SITE(165972))))); }); add(t256779, ({ const Value t256778 = get(q2_104036, NM(138), SITE(165973)); truthy(t256778) ? t256778 : TX(2); })); }); set(t256770, NM(50), t256769, SITE(165964)); } t256769; });
Value l_104038 = ({ const Value t256780 = by3_104032; ({ const Value t256781[] = {id_104037}; invoke(t256780, NM(196), SITE(165974), t256781, uint32_t(1)); }); });
if (!truthy(l_104038)) {
(void)({ const Value t256782 = by3_104032; ({ const Value t256783[] = {id_104037, (l_104038 = made(SHAPE(2467), {get(q2_104036, NM(201), SITE(165975)), get(q2_104036, NM(159), SITE(165976)), Value(array()), ({ const Value t256784 = get(q2_104036, NM(138), SITE(165977)); truthy(t256784) ? t256784 : Value(0.0); })}))}; invoke(t256782, NM(199), SITE(165978), t256783, uint32_t(2)); }); });
}
(void)({ const Value t256785 = get(l_104038, NM(203), SITE(165979)); ({ const Value t256786[] = {q2_104036}; invoke(t256785, NM(2), SITE(165980), t256786, uint32_t(1)); }); });
}
}
} }
for (Walk t256787((old3_104030 ? ({ const Value t256791 = ({ Arr* t256789 = array(1); spread(t256789, ({ const Value t256790 = by3_104032; invoke(t256790, NM(1329), SITE(165984), nullptr, uint32_t(0)); })); Value{t256789}; }); ({ const Value t256792[] = {Value(function(w18248, "", 2, {}, 2))}; invoke(t256791, NM(68), SITE(165985), t256792, uint32_t(1)); }); }) : ({ const Value t256793 = by3_104032; invoke(t256793, NM(1329), SITE(165986), nullptr, uint32_t(0)); }))); t256787.next();) { const Value t256788 = t256787.now(); needObject(t256788); Value f3_104043 = get(t256788, NM(201), SITE(165981)); Value l_104044 = get(t256788, NM(203), SITE(165982)); Value own9_104045 = get(t256788, NM(159), SITE(165983));
{
(void)({ const Value t256804 = (truthy(own9_104045) ? ({ const Value t256794[] = {({ const Value t256795[] = {get(self, NM(1338), SITE(165987)), ({ const Value t256796[] = {({ const Value t256797 = get(K_104015, NM(191), SITE(165988)); ({ const Value t256798[] = {own9_104045}; invoke(t256797, NM(296), SITE(165989), t256798, uint32_t(1)); }); }), own9_104045, Value((0.2 * num(get(K_104015, NM(224), SITE(165990)))))}; call(G.mixc2_1876, undefined, t256796, uint32_t(3)); }), Value(((old3_104030 ? 0.94 : 0.8) * thin2_104031))}; call(G.mixc2_1876, undefined, t256795, uint32_t(3)); })}; call(G.css2_1875, undefined, t256794, uint32_t(1)); }) : ({ const Value t256799[] = {({ const Value t256800[] = {get(self, NM(1338), SITE(165991)), ({ const Value t256801 = get(self, NM(1338), SITE(165992)); ({ const Value t256802[] = {Value(function(w18249, "", 2, {f3_104043}, 2))}; invoke(t256801, NM(16), SITE(165993), t256802, uint32_t(1)); }); }), Value((thin2_104031 * (truthy(({ const Value t256803 = get(element(l_104044, 0.0), NM(253), SITE(165994)); !truthy(t256803) ? t256803 : Value(!old3_104030); })) ? 0.7 : 1.0)))}; call(G.mixc2_1876, undefined, t256800, uint32_t(3)); })}; call(G.css2_1875, undefined, t256799, uint32_t(1)); })); set(c2_104016, NM(27), t256804, SITE(165995)); t256804; });
(void)({ const Value t256805 = c2_104016; invoke(t256805, NM(179), SITE(165996), nullptr, uint32_t(0)); });
for (Walk t256806(l_104044); t256806.next();) { Value q2_104048 = t256806.now();
{
if (truthy(get(q2_104048, NM(253), SITE(165997)))) {
{
if ((less(f18244(element(element(get(q2_104048, NM(253), SITE(165998)), 0.0), 0.0), box10_104017, K_104015, s2_104019, k_104020), right_104018, 1) || ({ Value t256807 = f18244(element(element(get(q2_104048, NM(253), SITE(165999)), 2.0), 0.0), box10_104017, K_104015, s2_104019, k_104020); less(t256807, get(box10_104017, NM(7), SITE(166000)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_104048, NM(253), SITE(166001)), SITE(166002)), Value(4.0))) {
{
const Value t256808 = listOf(get(q2_104048, NM(253), SITE(166003))); Value e_104049 = element(t256808, 0.0); Value g_104050 = element(t256808, 1.0); Value h4_104051 = element(t256808, 2.0); Value u_104052 = element(t256808, 3.0);
(void)({ const Value t256809[] = {c2_104016, f18244(element(e_104049, 0.0), box10_104017, K_104015, s2_104019, k_104020), f18245(element(e_104049, 1.0), at15_104023, y02_104013, y12_104014), f18244(element(g_104050, 0.0), box10_104017, K_104015, s2_104019, k_104020), f18245(element(g_104050, 1.0), at15_104023, y02_104013, y12_104014), f18244(element(h4_104051, 0.0), box10_104017, K_104015, s2_104019, k_104020), f18245(element(h4_104051, 1.0), at15_104023, y02_104013, y12_104014), f18244(element(u_104052, 0.0), box10_104017, K_104015, s2_104019, k_104020), f18245(element(u_104052, 1.0), at15_104023, y02_104013, y12_104014)}; call(G.four2_4899, undefined, t256809, uint32_t(9)); });
continue;
}
}
(void)({ const Value t256810 = get(q2_104048, NM(253), SITE(166004)); ({ const Value t256811[] = {Value(function(w18250, "", 2, {c2_104016, box10_104017, K_104015, s2_104019, k_104020, at15_104023, y02_104013, y12_104014}, 2))}; invoke(t256810, NM(21), SITE(166005), t256811, uint32_t(1)); }); });
(void)({ const Value t256812 = c2_104016; invoke(t256812, NM(184), SITE(166006), nullptr, uint32_t(0)); });
}
} else {
{ double i_104055 = 1.0;
for (; ({ double t256814 = i_104055; less(Value(t256814), lengthOf(get(q2_104048, NM(203), SITE(166007)), SITE(166008)), 0); }); (i_104055 = (i_104055 + 1.0))) {
{
Value u_104056 = ({ Value t256815 = get(q2_104048, NM(203), SITE(166009)); element(t256815, (i_104055 - 1.0)); }); Value v_104057 = ({ Value t256816 = get(q2_104048, NM(203), SITE(166010)); element(t256816, i_104055); }); Value x02_104058 = f18244(element(u_104056, 0.0), box10_104017, K_104015, s2_104019, k_104020); Value x12_104059 = f18244(element(v_104057, 0.0), box10_104017, K_104015, s2_104019, k_104020);
if ((less(Value(Jmin(num(x02_104058), num(x12_104059))), right_104018, 1) || less(Value(Jmax(num(x02_104058), num(x12_104059))), get(box10_104017, NM(7), SITE(166011)), 0))) {
continue;
}
bool up6_104060 = ({ double t256819 = std::fabs(({ Value t256817 = element(v_104057, 1.0); (num(t256817) - num(element(u_104056, 1.0))); })); (t256819 > std::fabs(({ Value t256818 = element(v_104057, 0.0); (num(t256818) - num(element(u_104056, 0.0))); }))); }); double w_104061 = (up6_104060 ? (Jmax(1.0, (num(get(q2_104048, NM(4), SITE(166012))) * num(k_104020))) / 2.0) : (Jmax(1.0, ((num(get(q2_104048, NM(4), SITE(166013))) * num(k_104020)) * 0.5)) / 2.0)); Value y2_104062 = (less(element(u_104056, 1.0), Value((-6.9)), 2) ? y02_104013 : f18245(element(u_104056, 1.0), at15_104023, y02_104013, y12_104014)); Value y3_104063 = ((less(element(v_104057, 1.0), Value(3.2), 3) && !old3_104030) ? y12_104014 : f18245(element(v_104057, 1.0), at15_104023, y02_104013, y12_104014));
if (up6_104060) {
(void)({ const Value t256820[] = {c2_104016, Value((num(x02_104058) - w_104061)), y2_104062, add(x02_104058, Value(w_104061)), y2_104062, add(x12_104059, Value(w_104061)), y3_104063, Value((num(x12_104059) - w_104061)), y3_104063}; call(G.four2_4899, undefined, t256820, uint32_t(9)); });
} else {
(void)({ const Value t256821[] = {c2_104016, x02_104058, Value((num(y2_104062) - w_104061)), x12_104059, Value((num(y3_104063) - w_104061)), x12_104059, add(y3_104063, Value(w_104061)), x02_104058, add(y2_104062, Value(w_104061))}; call(G.four2_4899, undefined, t256821, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t256822 = c2_104016; invoke(t256822, NM(181), SITE(166014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_104021, NM(278), SITE(166015)))) {
{
Value y_104064 = f18245(Value(3.25), at15_104023, y02_104013, y12_104014); double t_104065 = Jmax(2.0, (0.09 * num(k_104020))); Value q2_104066 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t256826 = ({ const Value t256823[] = {({ const Value t256824 = get(K_104015, NM(191), SITE(166016)); ({ const Value t256825[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t256824, NM(296), SITE(166017), t256825, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t256823, uint32_t(1)); }); set(c2_104016, NM(27), t256826, SITE(166018)); t256826; });
(void)({ const Value t256827 = c2_104016; ({ const Value t256828[] = {get(box10_104017, NM(7), SITE(166019)), y_104064, get(box10_104017, NM(4), SITE(166020)), Value((num(y12_104014) - num(y_104064)))}; invoke(t256827, NM(46), SITE(166021), t256828, uint32_t(4)); }); });
(void)({ const Value t256833 = ({ const Value t256829[] = {({ const Value t256830[] = {({ const Value t256831 = get(K_104015, NM(191), SITE(166022)); ({ const Value t256832[] = {q2_104066}; invoke(t256831, NM(296), SITE(166023), t256832, uint32_t(1)); }); }), q2_104066, Value((0.2 * num(get(K_104015, NM(224), SITE(166024)))))}; call(G.mixc2_1876, undefined, t256830, uint32_t(3)); })}; call(G.css2_1875, undefined, t256829, uint32_t(1)); }); set(c2_104016, NM(27), t256833, SITE(166025)); t256833; });
(void)({ const Value t256834 = c2_104016; ({ const Value t256835[] = {get(box10_104017, NM(7), SITE(166026)), y_104064, get(box10_104017, NM(4), SITE(166027)), Value(t_104065)}; invoke(t256834, NM(46), SITE(166028), t256835, uint32_t(4)); }); });
(void)({ const Value t256840 = ({ const Value t256836[] = {({ const Value t256837 = get(K_104015, NM(191), SITE(166029)); ({ const Value t256838[] = {({ const Value t256839[] = {q2_104066, Value(0.55)}; call(G.dim14_4897, undefined, t256839, uint32_t(2)); })}; invoke(t256837, NM(296), SITE(166030), t256838, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t256836, uint32_t(1)); }); set(c2_104016, NM(27), t256840, SITE(166031)); t256840; });
(void)({ const Value t256841 = c2_104016; ({ const Value t256842[] = {get(box10_104017, NM(7), SITE(166032)), add(y_104064, Value(t_104065)), get(box10_104017, NM(4), SITE(166033)), Value((t_104065 * 0.7))}; invoke(t256841, NM(46), SITE(166034), t256842, uint32_t(4)); }); });
}
}
return undefined;
}
// function 154783
Value w18263(const Call& c) { (void)c;   const Value c2_104077 = c.fn->held_()[0]; const Value finish2_104074 = c.fn->held_()[1]; const double m3_104094 = num(c.fn->held_()[2]); const double foot8_104093 = num(c.fn->held_()[3]); const Value box10_104078 = c.fn->held_()[4]; const Value K_104076 = c.fn->held_()[5]; const Value s2_104080 = c.fn->held_()[6]; const Value k_104075 = c.fn->held_()[7];  const Value t256971 = listOf(c[0]); Value a2_104121 = element(t256971, 0.0); Value b_104122 = element(t256971, 1.0); Value i_104123 = c[1]; 
return (truthy(i_104123) ? ({ const Value t256972 = c2_104077; ({ Arr* t256973 = array(1); spread(t256973, f18261(a2_104121, b_104122, finish2_104074, m3_104094, foot8_104093, box10_104078, K_104076, s2_104080, k_104075)); const Value t256973r = invoke(t256972, NM(185), SITE(166136), t256973->a, uint32_t(t256973->n)); keep(t256973); t256973r; }); }) : ({ const Value t256974 = c2_104077; ({ Arr* t256975 = array(1); spread(t256975, f18261(a2_104121, b_104122, finish2_104074, m3_104094, foot8_104093, box10_104078, K_104076, s2_104080, k_104075)); const Value t256975r = invoke(t256974, NM(186), SITE(166137), t256975->a, uint32_t(t256975->n)); keep(t256975); t256975r; }); }));
}
// function 155509
Value w18316(const Call& c) { (void)c;     Value l_104423 = c[0]; 
return get(l_104423, NM(49), SITE(166984));
}
// function 156325
Value w18404(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104788 = c[0]; Value v_104789 = c[1]; 
return ({ const Value t259565 = get(self, NM(3625), SITE(169236)); ({ const Value t259566[] = {TX(2815), made(SHAPE(1096), {k_104788, v_104789})}; invoke(t259565, NM(2386), SITE(169237), t259566, uint32_t(2)); }); });
}
// u16 156817
double f18458(double i_104975, Value b_104965) { 
return ({ double t259911 = double(int32_t(u32(num(element(b_104965, i_104975))) << (u32(8.0) & 31))); double(i32(t259911) | i32(num(element(b_104965, (i_104975 + 1.0))))); });
}
// function 157082
Value w18487(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105128 = c.fn->held_()[0];   
return ({ const Value t260184 = self; ({ const Value t260185[] = {(equal(get(get(b_105128, NM(80), SITE(169678)), NM(203), SITE(169679)), TX(2)) ? null : Value(num(get(get(b_105128, NM(80), SITE(169676)), NM(203), SITE(169677)))))}; invoke(t260184, NM(873), SITE(169680), t260185, uint32_t(1)); }); });
}
// up6 157106
Value w18490(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_105112 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_105136 = c[0]; 
if ((!truthy(f3_105112->v) || ({ Value t260212 = get(e_105136, NM(2424), SITE(169717)); !equal(t260212, get(f3_105112->v, NM(50), SITE(169718))); }))) {
return undefined;
}
Value q2_105137 = f3_105112->v; Value a2_105138 = get(self, NM(1479), SITE(169719));
(void)(f3_105112->v = null);
(void)({ const Value t260213 = ({ 0.0; undefined; }); set(self, NM(1479), t260213, SITE(169720)); t260213; });
if (!truthy(get(q2_105137, NM(131), SITE(169721)))) {
return undefined;
}
double d_105139 = (num(a2_105138) - num(get(q2_105137, NM(54), SITE(169722)))); double fast_105140 = ((((std::fabs(num(get(q2_105137, NM(187), SITE(169723)))) > 0.35) && (({ Value t260215 = ({ const Value t260214 = global(NM(1071), SITE(169724)); invoke(t260214, NM(979), SITE(169725), nullptr, uint32_t(0)); }); (num(t260215) - num(get(q2_105137, NM(152), SITE(169726)))); }) < 120.0)) && !(Jsign(num(get(q2_105137, NM(187), SITE(169727)))) == Jsign(d_105139))) ? Jsign(d_105139) : 0.0);
(void)({ const Value t260216 = a2_105138; set(self, NM(54), t260216, SITE(169728)); t260216; });
(void)({ const Value t260217 = self; ({ const Value t260218[] = {Value(({ double t260220 = Jround(num(get(q2_105137, NM(54), SITE(169729)))); (t260220 + ({ const double t260219 = fast_105140; truthy(t260219) ? t260219 : ((std::fabs(d_105139) > 0.4) ? Jsign(d_105139) : 0.0); })); }))}; invoke(t260217, NM(958), SITE(169730), t260218, uint32_t(1)); }); });
(void)({ const Value t260221[] = {Value(function(w18491, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(1073), SITE(169731)), undefined, t260221, uint32_t(2)); });
return undefined;
}
// code 157692
Value w18550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_105381 = c.fn->held_()[0]; const Value p_105379 = c.fn->held_()[1];  Value c2_105388 = c[0]; 
return ({ const Value t260936 = ({ const Value t260935[] = {c2_105388}; call(G.codes_4975, undefined, t260935, uint32_t(1)); }); ({ const Value t260937[] = {Value(function(w18551, "", 1, {side7_105381, p_105379, self}, 2))}; invoke(t260936, NM(56), SITE(170387), t260937, uint32_t(1)); }); });
}
// ask 158640
Value w18609(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8965), TX(14699), TX(14700)}), listed({TX(14701), TX(14702), TX(14703)})})});
}
// only 158721
Value w18635(const Call& c) { (void)c;     Value x_105530 = c[0]; 
return get(x_105530, NM(298), SITE(170641));
}
// log 158737
Value w18641(const Call& c) { (void)c;     Value x_105535 = c[0]; Value k_105536 = c[1]; 
return (equal(k_105536, TX(152)) ? TX(14818) : TX(14819));
}
// tease 159253
Value w18790(const Call& c) { (void)c;      
return TX(15403);
}
// log 159344
Value w18816(const Call& c) { (void)c;     Value x_105713 = c[0]; Value k_105714 = c[1]; 
return (equal(k_105714, TX(3040)) ? TX(15552) : (equal(k_105714, TX(2569)) ? TX(15553) : TX(15554)));
}
// none 159392
Value w18836(const Call& c) { (void)c;      
return TX(15603);
}
// function 159446
Value w18852(const Call& c) { (void)c;     Value x_105735 = c[0]; 
return Value((equal(get(get(get(x_105735, NM(78), SITE(170952)), NM(2060), SITE(170953)), NM(76), SITE(170954)), TX(3046)) || equal(get(get(get(x_105735, NM(78), SITE(170955)), NM(2060), SITE(170956)), NM(76), SITE(170957)), TX(2482))));
}
// function 160080
Value w18963(const Call& c) { (void)c;     Value q2_105947 = c[0]; 
return Value(!truthy(get(q2_105947, NM(145), SITE(171172))));
}
// function 160452
Value w19019(const Call& c) { (void)c;     Value q2_106039 = c[0]; 
return Value(equal(get(q2_106039, NM(163), SITE(171301)), TX(1327)));
}
// function 162711
Value w19316(const Call& c) { (void)c;   const Value s2_106601 = c.fn->held_()[0];  Value k_106607 = c[0]; 
return made(SHAPE(2073), {k_106607, f5430(s2_106601, k_106607)});
}
// d 162771
Value f19341(Value v_106670, Value name_106671, Value note2_106672, Value e_106655) { Globals& G = *now_; 
return ({ const Value t264047[] = {glue({name_106671, TX(2764), ({ const Value t264048[] = {({ const Value t264049[] = {e_106655, v_106670}; call(G.clampDial_5255, undefined, t264049, uint32_t(2)); })}; call(G.sec5_5030, undefined, t264048, uint32_t(1)); })}), listed({TX(2251), ({ const Value t264050[] = {e_106655, v_106670}; call(G.clampDial_5255, undefined, t264050, uint32_t(2)); })}), made(SHAPE(2592), {((std::fabs((num(({ const Value t264052[] = {e_106655, v_106670}; call(G.clampDial_5255, undefined, t264052, uint32_t(2)); })) - num(v_106670))) < 0.006) ? note2_106672 : glue({TX(16150), (less(v_106670, ({ const Value t264051[] = {e_106655, v_106670}; call(G.clampDial_5255, undefined, t264051, uint32_t(2)); }), 1) ? TX(16151) : TX(16152)), TX(2884)})), ({ const Value t264053[] = {e_106655, v_106670}; call(G.clampDial_5255, undefined, t264053, uint32_t(2)); })})}; call(G.ch_5285, undefined, t264047, uint32_t(3)); });
}
// function 162861
Value w19413(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106786 = c.fn->held_()[0];  const Value t264649 = c[0]; needObject(t264649); Value q2_106794 = get(t264649, NM(595), SITE(173758)); Value m3_106795 = get(t264649, NM(264), SITE(173759)); Value n3_106796 = c[1]; 
return ({ const Value t264650[] = {glue({get(q2_106794, NM(292), SITE(173760)), TX(2848), get(q2_106794, NM(65), SITE(173761))}), listed({TX(3702), get(q2_106794, NM(213), SITE(173762))}), made(SHAPE(2616), {({ const Value t264651[] = {q2_106794, s2_106786}; call(G.shortly_5276, undefined, t264651, uint32_t(2)); }), ({ const Value t264652 = get(m3_106795, NM(2172), SITE(173763)); !t264652.none() ? t264652 : Value(0.0); }), (truthy(({ const Value t264655 = get(m3_106795, NM(892), SITE(173765)); !truthy(t264655) ? t264655 : Value(!truthy(({ const Value t264653 = regex(TX(3738), ""); ({ const Value t264654[] = {get(m3_106795, NM(892), SITE(173766))}; invoke(t264653, NM(230), SITE(173767), t264654, uint32_t(1)); }); }))); })) ? get(m3_106795, NM(892), SITE(173764)) : TX(2)), Value(!truthy(n3_106796))})}; call(G.go_5286, undefined, t264650, uint32_t(3)); });
}
// function 162883
Value w19432(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106823 = c.fn->held_()[0];  Value k2_106834 = c[0]; 
return (equal(k2_106834, TX(1516)) ? ({ const Value t264814[] = {get(c2_106823, NM(140), SITE(173952)), TX(16369), get(G.SAW_5210, NM(622), SITE(173953))}; call(G.by2_5056, undefined, t264814, uint32_t(3)); }) : element(G.SAW_5210, k2_106834));
}
// pumping 163312
Value w19532(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_5325;
}
// function 164140
Value w19603(const Call& c) { (void)c;     Value p_107255 = c[0]; 
return ({ const Value t266038 = ({ const Value t266036 = p_107255; ({ const Value t266037[] = {Value(function(w19604, "", 1, {}, 2))}; invoke(t266036, NM(16), SITE(175327), t266037, uint32_t(1)); }); }); ({ const Value t266039[] = {TX(231)}; invoke(t266038, NM(17), SITE(175328), t266039, uint32_t(1)); }); });
}
// function 164346
Value w19617(const Call& c) { (void)c;     Value c2_107300 = c[0]; 
return ({ const Value t266108 = c2_107300; ({ const Value t266109[] = {TX(3863), Value(function(w19618, "", 1, {c2_107300}, 2))}; invoke(t266108, NM(2285), SITE(175397), t266109, uint32_t(2)); }); });
}
// strokes2 164460
Value w19642(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107350 = c[0]; Value b_107351 = c[1]; 
Value l_107352 = Value(array());
{ double q2_107353 = (M_PI / 18.0);
for (; ({ double t266224 = q2_107353; (t266224 < (num(b_107351) - 0.25)); }); (void)(q2_107353 = ({ double t266222 = q2_107353; (t266222 + G.TICK2_5346); }))) {
if (less(Value(q2_107353), a2_107350, 3)) {
(void)({ const Value t266225 = l_107352; ({ const Value t266226[] = {Value(q2_107353)}; invoke(t266225, NM(2), SITE(175533), t266226, uint32_t(1)); }); });
}
} }
return l_107352;
}
// function 165217
Value w19742(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_107542 = c.fn->held_()[0]; const Value G17_107541 = c.fn->held_()[1];  Value p2_107550 = c[0]; 
(void)({ const Value t266744 = p2_107550; ({ const Value t266745[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t266744, NM(340), SITE(175831), t266745, uint32_t(3)); }); });
(void)({ const Value t266746[] = {p2_107550, add(up6_107542, get(G17_107541, NM(571), SITE(175832)))}; call(G.stand2_1757, undefined, t266746, uint32_t(2)); });
return undefined;
}
// function 165295
Value w19752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107580 = c[0]; 
(void)({ const Value t266815 = p2_107580; ({ const Value t266816[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_5386, Value(0.008)}; invoke(t266815, NM(203), SITE(175895), t266816, uint32_t(3)); }); });
(void)({ const Value t266817 = p2_107580; ({ const Value t266818[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_5386}; invoke(t266817, NM(142), SITE(175896), t266818, uint32_t(4)); }); });
return undefined;
}
// function 165308
Value w19755(const Call& c) { (void)c;   const Value o_107585 = c.fn->held_()[0]; const double a2_107586 = num(c.fn->held_()[1]);  Value p_107587 = c[0]; 
return ({ const Value t266834 = p_107587; ({ const Value t266835[] = {Value(0.0), Value(0.0), Value(function(w19756, "", 1, {o_107585}, 2)), Value(a2_107586)}; invoke(t266834, NM(457), SITE(175911), t266835, uint32_t(4)); }); });
}
// play 167803
Value w20157(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108519 = c.fn->held_()[0];  Value c2_108520 = c[0]; 
const Value t269436 = c2_108520; needObject(t269436); Value P15_108521 = get(t269436, NM(677), SITE(177750)); Value G17_108522 = get(t269436, NM(451), SITE(177751)); Value v_108523 = ({ const Value t269437[] = {d_108519}; call(G.kin3_5516, undefined, t269437, uint32_t(1)); }); Value who4_108524 = (truthy(v_108523) ? TX(2878) : TX(2859)); double a2_108525 = ({ Value t269438 = add(get(P15_108521, NM(157), SITE(177752)), Value(0.35)); Jmin(num(t269438), (num(get(P15_108521, NM(326), SITE(177753))) - 2.0)); }); Value y_108526 = ({ const Value t269439[] = {TX(2963), Value((a2_108525 + 0.9))}; construct(G.Way2_5353, t269439, uint32_t(2)); }); Value z_108527 = ({ const Value t269440[] = {who4_108524, add(get(P15_108521, NM(326), SITE(177754)), Value(0.5))}; construct(G.Way2_5353, t269440, uint32_t(2)); });
(void)({ const Value t269441 = y_108526; ({ const Value t269442[] = {Value((-1.0))}; invoke(t269441, NM(688), SITE(177755), t269442, uint32_t(1)); }); });
Value L3_108528 = (truthy(v_108523) ? listed({TX(4443), TX(4446), TX(4451)}) : listed({TX(4448)}));
(void)({ const Value t269453 = ({ const Value t269451 = ({ const Value t269449 = ({ const Value t269447 = ({ const Value t269445 = ({ const Value t269443 = z_108527; ({ const Value t269444[] = {Value((a2_108525 + 1.5)), Value(1.6)}; invoke(t269443, NM(958), SITE(177756), t269444, uint32_t(2)); }); }); ({ const Value t269446[] = {Value((-1.0))}; invoke(t269445, NM(688), SITE(177757), t269446, uint32_t(1)); }); }); ({ const Value t269448[] = {TX(67), Value((truthy(v_108523) ? 3.4 : 4.2))}; invoke(t269447, NM(962), SITE(177758), t269448, uint32_t(2)); }); }); ({ const Value t269450[] = {(truthy(v_108523) ? TX(886) : TX(565)), Value(3.0)}; invoke(t269449, NM(962), SITE(177759), t269450, uint32_t(2)); }); }); ({ const Value t269452[] = {TX(910), Value(3.4)}; invoke(t269451, NM(962), SITE(177760), t269452, uint32_t(2)); }); }); invoke(t269453, NM(76), SITE(177761), nullptr, uint32_t(0)); });
Value out10_108529 = ({ const Value t269454[] = {TX(2963), Value((a2_108525 + 0.45))}; construct(G.Way2_5353, t269454, uint32_t(2)); });
(void)({ const Value t269463 = ({ const Value t269461 = ({ const Value t269459 = ({ const Value t269457 = ({ const Value t269455 = out10_108529; ({ const Value t269456[] = {Value(1.0)}; invoke(t269455, NM(688), SITE(177762), t269456, uint32_t(1)); }); }); ({ const Value t269458[] = {TX(856), Value(4.4)}; invoke(t269457, NM(962), SITE(177763), t269458, uint32_t(2)); }); }); ({ const Value t269460[] = {TX(1092), Value(3.0)}; invoke(t269459, NM(962), SITE(177764), t269460, uint32_t(2)); }); }); ({ const Value t269462[] = {TX(1045), Value(5.0)}; invoke(t269461, NM(962), SITE(177765), t269462, uint32_t(2)); }); }); invoke(t269463, NM(76), SITE(177766), nullptr, uint32_t(0)); });
double len2_108530 = (truthy(v_108523) ? 11.6 : 7.2);
return made(SHAPE(964), {Value(len2_108530), Value(function(w20158, "view", 1, {Value(a2_108525)}, 2)), ({ const Value t269464 = L3_108528; ({ const Value t269465[] = {Value(function(w20159, "", 2, {who4_108524}, 2))}; invoke(t269464, NM(16), SITE(177767), t269465, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4477), Value(0.0), Value(0.5), Value(len2_108530)})}), Value(function(w20160, "at", 1, {out10_108529, z_108527}, 2))});
}
// function 169373
Value w20267(const Call& c) { (void)c;   const Value x_108795 = c.fn->held_()[0];  Value p_108801 = c[0]; 
return ({ const Value t269906 = p_108801; ({ const Value t269907[] = {Value((num(x_108795) - 0.5)), Value(0.0), Value(function(w20268, "", 1, {}, 2))}; invoke(t269906, NM(457), SITE(178061), t269907, uint32_t(3)); }); });
}
// at 169652
Value w20353(const Call& c) { Globals& G = *now_; (void)c;   const Value k_109047 = c.fn->held_()[0]; const double x_109046 = num(c.fn->held_()[1]); const Value t0_109049 = c.fn->held_()[2];  Value t_109053 = c[0]; 
Value m3_109054 = ({ const Value t270550 = k_109047; ({ const Value t270551[] = {t_109053}; invoke(t270550, NM(54), SITE(178588), t270551, uint32_t(1)); }); });
if (equal(({ Value t270553; t270553 = ({ const Value t270554 = m3_109054; if (t270554.none()) goto L270552; get(t270554, NM(143), SITE(178589)); }); L270552: t270553; }), TX(4163))) {
(void)f5675(m3_109054, Value((x_109046 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t270556 = ((num(t_109053) - num(t0_109049)) - 0.1); (t270556 / (num(G.TAU78_5596) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t270555[] = {t_109053, add(t0_109049, Value(0.1))}; call(G.swing2_5347, undefined, t270555, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1072), {listed({m3_109054})});
}
// function 169681
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value r_109066 = c[0]; 
return listed({r_109066, ({ const Value t270560 = get(element(G.OWN9_5551, r_109066), NM(4070), SITE(178601)); truthy(t270560) ? t270560 : Value(array()); })});
}
// function 170380
Value w20446(const Call& c) { (void)c;      
return Value(0.22);
}
// HOST 170396
Value w20448(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109288 = c[0]; 
return (truthy(element(G.OWN9_5551, room8_109288)) ? get(element(G.OWN9_5551, room8_109288), NM(2266), SITE(179291)) : room8_109288);
}
// w 170648
Value w20486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271767 = ({ const Value t271766 = ({ Value t271761; t271761 = ({ const Value t271762 = get(self, NM(78), SITE(179758)); if (t271762.none()) goto L271760; get(t271762, NM(4), SITE(179759)); }); L271760: t271761; }); truthy(t271766) ? t271766 : ({ Value t271764; t271764 = ({ const Value t271765 = get(self, NM(197), SITE(179760)); if (t271765.none()) goto L271763; element(t271765, 0.0); }); L271763: t271764; }); }); truthy(t271767) ? t271767 : Value(0.0); });
}
// function 170664
Value w20492(const Call& c) { (void)c;   const Value V4_109380 = c.fn->held_()[0];  Value q2_109388 = c[0]; 
return Value(((less(({ Value t271826 = get(q2_109388, NM(7), SITE(179823)); add(t271826, get(q2_109388, NM(4), SITE(179824))); }), Value(0.0), 1) && ({ Value t271827 = get(q2_109388, NM(7), SITE(179825)); less(t271827, get(V4_109380, NM(4), SITE(179826)), 0); })) && less(({ Value t271828 = get(q2_109388, NM(8), SITE(179827)); add(t271828, get(q2_109388, NM(202), SITE(179828))); }), Value(0.0), 1)));
}
// function 170855
Value w20527(const Call& c) { (void)c;   const Value G17_109458 = c.fn->held_()[0]; const double up6_109466 = num(c.fn->held_()[1]);  Value p2_109515 = c[0]; 
for (Walk t272348(get(G17_109458, NM(1761), SITE(180318))); t272348.next();) { Value m3_109516 = t272348.now();
(void)({ const Value t272349 = p2_109515; ({ const Value t272350[] = {m3_109516, Value(0.0), Value(function(w20528, "", 1, {Value(up6_109466), G17_109458}, 2))}; invoke(t272349, NM(457), SITE(180319), t272350, uint32_t(3)); }); });
}
return undefined;
}
// function 171103
Value w20575(const Call& c) { (void)c;   const Value c2_109650 = c.fn->held_()[0];  Value q2_109656 = c[0]; 
return Value(({ Value t272711 = get(q2_109656, NM(140), SITE(180698)); equal(t272711, get(c2_109650, NM(140), SITE(180699))); }));
}
// function 171120
Value w20581(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_109661 = c.fn->held_()[0];  Value r_109662 = c[0]; 
return glue({TX(17037), r_109662, TX(14093), Value(equal(r_109662, now4_109661)), TX(14111), (truthy(({ const Value t272734 = get(self, NM(1018), SITE(180723)); !truthy(t272734) ? t272734 : Value(!equal(r_109662, get(self, NM(1018), SITE(180724)))); })) ? TX(14112) : TX(2)), TX(17038), element(G.ROOM12_5641, r_109662), TX(4876), element(G.SHORT6_5642, r_109662), TX(4920)});
}
// who3 171987
Value w20725(const Call& c) { Globals& G = *now_; (void)c;     Value p_110013 = c[0]; Value m3_110014 = c[1]; Value look7_110015 = c[2]; Value T5_110016 = c[3]; 
return ({ const Value t273590[] = {p_110013, get(m3_110014, NM(7), SITE(181451)), ({ const Value t273591 = get(m3_110014, NM(8), SITE(181452)); truthy(t273591) ? t273591 : Value(0.0); }), Value(function(w20726, "", 2, {look7_110015, m3_110014, T5_110016}, 2))}; call(G.px2_5719, undefined, t273590, uint32_t(4)); });
}
// base 172056
Value w20740(const Call& c) { Globals& G = *now_; (void)c;     Value p_110085 = c[0]; Value b_110086 = c[1]; 
Value R4_110087 = ({ const Value t273685[] = {Value(23.0)}; call(G.rng7_5713, undefined, t273685, uint32_t(1)); });
(void)({ const Value t273686[] = {p_110085, b_110086}; call(G.sky_5724, undefined, t273686, uint32_t(2)); });
for (Walk t273687(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17134), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17135), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17136), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17137), Value(1.6)})})); t273687.next();) { const Value t273688 = listOf(t273687.now()); Value a2_110088 = element(t273688, 0.0); Value w_110089 = element(t273688, 1.0); Value h4_110090 = element(t273688, 2.0); Value c2_110091 = element(t273688, 3.0); Value r_110092 = element(t273688, 4.0);
{
(void)({ const Value t273689 = p_110085; ({ const Value t273690[] = {a2_110088, Value(0.0), w_110089, h4_110090, c2_110091, Value(0.0)}; invoke(t273689, NM(157), SITE(181493), t273690, uint32_t(6)); }); });
(void)({ const Value t273691 = p_110085; ({ const Value t273692[] = {listed({listed({Value((num(a2_110088) - 0.25)), Value((num(h4_110090) - 0.05))}), listed({add(a2_110088, Value((num(w_110089) * 0.5))), add(h4_110090, r_110092)}), listed({add(add(a2_110088, w_110089), Value(0.25)), Value((num(h4_110090) - 0.05))})}), TX(17138), Value(0.0)}; invoke(t273691, NM(253), SITE(181494), t273692, uint32_t(3)); }); });
(void)({ const Value t273693 = p_110085; ({ const Value t273694[] = {add(a2_110088, Value((num(w_110089) * 0.68))), add(h4_110090, Value((num(r_110092) * 0.35))), Value(0.34), Value((num(r_110092) * 0.75)), TX(17139), Value(0.0)}; invoke(t273693, NM(157), SITE(181495), t273694, uint32_t(6)); }); });
for (Walk t273695(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t273695.next();) { const Value t273696 = listOf(t273695.now()); Value u_110093 = element(t273696, 0.0); Value y_110094 = element(t273696, 1.0);
(void)({ const Value t273697 = p_110085; ({ const Value t273698[] = {add(a2_110088, Value((num(w_110089) * num(u_110093)))), Value((num(h4_110090) * 0.32)), Value(0.62), Value((num(y_110094) * 0.8)), TX(17140), Value(0.0)}; invoke(t273697, NM(157), SITE(181496), t273698, uint32_t(6)); }); });
}
}
}
(void)({ const Value t273699 = p_110085; ({ const Value t273700[] = {element(b_110086, 0.0), Value(0.0), Value(({ Value t273701 = element(b_110086, 1.0); (num(t273701) - num(element(b_110086, 0.0))); })), Value(1.0), TX(17141), Value(0.0)}; invoke(t273699, NM(157), SITE(181497), t273700, uint32_t(6)); }); });
{ Value a2_110095 = element(b_110086, 0.0);
for (; ({ Value t273703 = a2_110095; less(t273703, element(b_110086, 1.0), 0); }); (void)(a2_110095 = add(a2_110095, Value(0.2)))) {
{
(void)({ const Value t273704 = p_110085; ({ const Value t273705[] = {a2_110095, Value(({ double t273706 = (1.0 + (0.07 * std::sin((num(a2_110095) * 3.0)))); (t273706 + (0.06 * num(call(R4_110087, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t273707 = listed({TX(17141), TX(17142), TX(17143)}); element(t273707, double(i32((num(call(R4_110087, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t273704, NM(142), SITE(181498), t273705, uint32_t(5)); }); });
}
} }
{ double i_110096 = 0.0;
for (; ({ double t273710 = i_110096; (t273710 < (({ Value t273709 = element(b_110086, 1.0); (num(t273709) - num(element(b_110086, 0.0))); }) * 14.0)); }); (i_110096 = (i_110096 + 1.0))) {
(void)({ const Value t273711 = p_110085; ({ const Value t273712[] = {({ const Value t273713[] = {element(b_110086, 0.0), element(b_110086, 1.0), call(R4_110087, undefined, nullptr, uint32_t(0))}; call(G.mix34_5710, undefined, t273713, uint32_t(3)); }), Value((0.1 + (num(call(R4_110087, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R4_110087, undefined, nullptr, uint32_t(0)))))), (less(call(R4_110087, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17144) : TX(17145)), Value(0.0)}; invoke(t273711, NM(142), SITE(181499), t273712, uint32_t(5)); }); });
} }
(void)({ const Value t273714[] = {p_110085, b_110086, Value(0.12), TX(17146), TX(17147), R4_110087, Value(16.0)}; call(G.wet6_5725, undefined, t273714, uint32_t(7)); });
(void)({ const Value t273715[] = {p_110085, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_5726, undefined, t273715, uint32_t(2)); });
(void)({ const Value t273716[] = {p_110085, Value((-1.55)), Value(0.0), Value(6.2), R4_110087}; call(G.tree5_5727, undefined, t273716, uint32_t(5)); });
if (less(element(b_110086, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t273717[] = {p_110085, Value((-7.9)), Value(0.0), Value(5.0), R4_110087}; call(G.tree5_5727, undefined, t273717, uint32_t(5)); });
}
(void)({ const Value t273718 = p_110085; ({ const Value t273719[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1730), Value(0.09)}; invoke(t273718, NM(284), SITE(181500), t273719, uint32_t(3)); }); });
(void)({ const Value t273720 = p_110085; ({ const Value t273721[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1730), Value(0.06)}; invoke(t273720, NM(284), SITE(181501), t273721, uint32_t(3)); }); });
(void)({ const Value t273722 = p_110085; ({ const Value t273723[] = {TX(17148), TX(17149)}; invoke(t273722, NM(247), SITE(181502), t273723, uint32_t(2)); }); });
for (Walk t273724(listed({Value(0.55), Value(1.05)})); t273724.next();) { Value y_110097 = t273724.now();
(void)({ const Value t273725 = p_110085; ({ const Value t273726[] = {listed({listed({element(b_110086, 0.0), Value((num(y_110097) - 0.15))}), listed({element(b_110086, 1.0), Value((num(y_110097) - 0.15))})}), TX(17150), Value(0.05)}; invoke(t273725, NM(203), SITE(181503), t273726, uint32_t(3)); }); });
}
{ double a2_110098 = std::ceil(num(element(b_110086, 0.0)));
for (; ({ double t273728 = a2_110098; less(Value(t273728), element(b_110086, 1.0), 0); }); (void)(a2_110098 = (a2_110098 + 1.5))) {
(void)({ const Value t273729 = p_110085; ({ const Value t273730[] = {Value(a2_110098), Value((-0.1)), Value(0.1), Value(1.15), TX(17150), Value(1.0)}; invoke(t273729, NM(157), SITE(181504), t273730, uint32_t(6)); }); });
} }
return undefined;
}
// function 174909
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111683 = c[0]; 
return ({ const Value t277819[] = {p3_111683, Value(0.0), Value(0.0), Value(function(w21105, "", 0, {}, 2))}; call(G.px2_5719, undefined, t277819, uint32_t(4)); });
}
// function 175330
Value w21176(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111867 = c[0]; 
(void)({ const Value t278266 = p2_111867; ({ const Value t278267[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t278266, NM(340), SITE(184497), t278267, uint32_t(4)); }); });
(void)({ const Value t278268 = p2_111867; ({ const Value t278269[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16812), G.INK21_5837, Value(0.003), Value(0.003)}; invoke(t278268, NM(157), SITE(184498), t278269, uint32_t(8)); }); });
(void)({ const Value t278270 = p2_111867; ({ const Value t278271[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4197), G.INK21_5837, Value(0.003), Value(0.003)}; invoke(t278270, NM(157), SITE(184499), t278271, uint32_t(8)); }); });
(void)({ const Value t278272 = p2_111867; ({ const Value t278273[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17673), Value(0.0)}; invoke(t278272, NM(157), SITE(184500), t278273, uint32_t(6)); }); });
{ double i_111868 = 0.0;
for (; (i_111868 < 5.0); (i_111868 = (i_111868 + 1.0))) {
(void)({ const Value t278275 = p2_111867; ({ const Value t278276[] = {Value((0.12 + (0.05 * num(({ const Value t278277[] = {Value(1.0), Value(i_111868)}; call(G.hash_259, undefined, t278277, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t278278[] = {Value(2.0), Value(i_111868)}; call(G.hash_259, undefined, t278278, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4193), Value(0.0)}; invoke(t278275, NM(157), SITE(184501), t278276, uint32_t(6)); }); });
} }
return undefined;
}
// live 175628
Value w21230(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111988 = c.fn->held_()[0];  Value p_111995 = c[0]; Value t_111996 = c[1]; 
Value u_111997 = ({ const Value t278705[] = {t_111996, Value(0.3), Value(1.2)}; call(G.st3_5794, undefined, t278705, uint32_t(3)); });
(void)({ const Value t278706[] = {p_111995, get(q2_111988, NM(886), SITE(184643)), Value((6.6 + (num(({ const Value t278707[] = {get(q2_111988, NM(886), SITE(184644))}; call(G.long3_5849, undefined, t278707, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5851, undefined, t278706, uint32_t(4)); });
if (equal(get(q2_111988, NM(1540), SITE(184645)), TX(2859))) {
(void)({ const Value t278708[] = {p_111995, t_111996, TX(2859), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t278709 = object(2); t278709->put(NM(143), TX(1045)); copyInto(t278709, (less(t_111996, Value(4.6), 1) ? made(SHAPE(927), {made(SHAPE(1425), {listed({({ const Value t278710[] = {Value(0.2), Value(0.4), ({ const Value t278711[] = {t_111996, Value(4.6), Value(5.1)}; call(G.st3_5794, undefined, t278711, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278710, uint32_t(3)); }), ({ const Value t278712[] = {Value((-0.22)), Value((-0.14)), ({ const Value t278713[] = {t_111996, Value(4.6), Value(5.1)}; call(G.st3_5794, undefined, t278713, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278712, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t278714[] = {Value((num(t_111996) * 3.0))}; call(G.sin9_5842, undefined, t278714, uint32_t(1)); }))))})}) : Value(0.0))); Value{t278709}; })}; call(G.walk4_5848, undefined, t278708, uint32_t(5)); });
} else {
(void)({ const Value t278715[] = {p_111995, t_111996, TX(2878), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(578), {TX(67)})}; call(G.walk4_5848, undefined, t278715, uint32_t(5)); });
}
(void)({ const Value t278716[] = {p_111995, Value(4.45), TX(2963), made(SHAPE(2806), {add(t_111996, Value(2.0)), Value((-1.0)), (less(t_111996, Value(4.0), 0) ? TX(70) : TX(1045)), (less(t_111996, Value(4.0), 0) ? TX(875) : Value(0.0))})}; call(G.man2_5847, undefined, t278716, uint32_t(4)); });
return undefined;
}
// function 175723
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112034 = c[0]; 
(void)({ const Value t278828 = p3_112034; ({ const Value t278829[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3933), Value(0.01)}; invoke(t278828, NM(142), SITE(184688), t278829, uint32_t(6)); }); });
(void)({ const Value t278830 = p3_112034; ({ const Value t278831[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1754), G.INK21_5837, Value(0.0), Value(0.005)}; invoke(t278830, NM(157), SITE(184689), t278831, uint32_t(8)); }); });
(void)({ const Value t278832 = p3_112034; ({ const Value t278833[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4558), G.INK21_5837, Value(0.015), Value(0.005)}; invoke(t278832, NM(157), SITE(184690), t278833, uint32_t(8)); }); });
(void)({ const Value t278834 = p3_112034; ({ const Value t278835[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4154), G.INK21_5837, Value(0.008), Value(0.005)}; invoke(t278834, NM(157), SITE(184691), t278835, uint32_t(8)); }); });
return undefined;
}
// function 176158
Value w21283(const Call& c) { (void)c;   const double f3_112159 = num(c.fn->held_()[0]);  Value p2_112160 = c[0]; 
(void)({ const Value t279090 = p2_112160; ({ const Value t279091[] = {Value(((-0.012) * f3_112159)), Value(0.004), Value((0.014 * f3_112159)), Value(0.011), TX(17811), Value(0.0)}; invoke(t279090, NM(246), SITE(184898), t279091, uint32_t(6)); }); });
(void)({ const Value t279092 = p2_112160; ({ const Value t279093[] = {Value((0.012 * f3_112159)), Value(0.004), Value((0.014 * f3_112159)), Value(0.011), TX(17812), Value(0.0)}; invoke(t279092, NM(246), SITE(184899), t279093, uint32_t(6)); }); });
(void)({ const Value t279094 = p2_112160; ({ const Value t279095[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16578), Value(0.005)}; invoke(t279094, NM(203), SITE(184900), t279095, uint32_t(3)); }); });
return undefined;
}
// inside12 176325
Value w21314(const Call& c) { Globals& G = *now_; (void)c;     Value p_112318 = c[0]; Value q2_112319 = c[1]; Value a2_112320 = c[2]; Value dir_112321 = c[3]; Value seats2_112322 = c[4]; Value t279353 = c[5]; if (t279353.undef()) t279353 = Value(object()); Value o_112323 = t279353; 
(void)({ const Value t279354[] = {p_112318, q2_112319, a2_112320, dir_112321, ({ Obj* t279355 = object(2); t279355->put(NM(1125), Value(2.0)); copyInto(t279355, o_112323); Value{t279355}; })}; call(G.auto_5851, undefined, t279354, uint32_t(5)); });
Value P15_112324 = ({ const Value t279356[] = {get(q2_112319, NM(140), SITE(185004))}; call(G.panes2_1561, undefined, t279356, uint32_t(1)); });
if (!truthy(P15_112324)) {
return undefined;
}
double x02_112325 = (num(a2_112320) - ((num(dir_112321) * num(({ Value t279359 = get(({ Value t279357 = G.ART_1559; element(t279357, get(q2_112319, NM(140), SITE(185005))); }), NM(577), SITE(185006)); add(t279359, get(({ Value t279358 = G.ART_1559; element(t279358, get(q2_112319, NM(140), SITE(185007))); }), NM(575), SITE(185008))); }))) / 2.0)); Value x_112326 = get(p_112318, NM(7), SITE(185009));
(void)({ const Value t279360 = x_112326; invoke(t279360, NM(35), SITE(185010), nullptr, uint32_t(0)); });
(void)({ const Value t279361 = x_112326; ({ const Value t279362[] = {Value(x02_112325), Value(0.0)}; invoke(t279361, NM(200), SITE(185011), t279362, uint32_t(2)); }); });
(void)({ const Value t279363 = x_112326; ({ const Value t279364[] = {Value((num(dir_112321) * 0.01)), Value(0.01)}; invoke(t279363, NM(175), SITE(185012), t279364, uint32_t(2)); }); });
(void)({ const Value t279365 = x_112326; ({ const Value t279366[] = {get(P15_112324, NM(273), SITE(185013))}; invoke(t279365, NM(316), SITE(185014), t279366, uint32_t(1)); }); });
(void)({ const Value t279367 = x_112326; ({ const Value t279368[] = {Value((num(dir_112321) * 100.0)), Value(100.0)}; invoke(t279367, NM(175), SITE(185015), t279368, uint32_t(2)); }); });
(void)({ const Value t279369 = p_112318; ({ const Value t279370[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_112323, NM(807), SITE(185016))) ? TX(17845) : TX(17846)), Value(0.0)}; invoke(t279369, NM(157), SITE(185017), t279370, uint32_t(6)); }); });
for (Walk t279371(seats2_112322); t279371.next();) { const Value t279372 = listOf(t279371.now()); Value s2_112327 = element(t279372, 0.0); Value who4_112328 = element(t279372, 1.0); Value m3_112329 = element(t279372, 2.0);
(void)({ const Value t279373[] = {p_112318, Value((num(dir_112321) * num(s2_112327))), who4_112328, ({ Obj* t279374 = object(6); copyInto(t279374, ({ const Value t279375[] = {who4_112328}; call(G.LOOK7_5899, undefined, t279375, uint32_t(1)); })); t279374->put(NM(144), dir_112321); t279374->put(NM(340), Value(0.0)); t279374->put(NM(143), TX(969)); copyInto(t279374, m3_112329); t279374->put(NM(163), Value(0.86)); Value{t279374}; }), ({ const Value t279379 = ({ Value t279377; t279377 = ({ const Value t279378 = m3_112329; if (t279378.none()) goto L279376; get(t279378, NM(8), SITE(185018)); }); L279376: t279377; }); !t279379.none() ? t279379 : Value(0.13); })}; call(G.man2_5847, undefined, t279373, uint32_t(5)); });
}
if (!truthy(get(o_112323, NM(807), SITE(185019)))) {
(void)({ const Value t279380 = p_112318; ({ const Value t279381[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17847), Value(0.0)}; invoke(t279380, NM(157), SITE(185020), t279381, uint32_t(6)); }); });
}
(void)({ const Value t279382 = x_112326; invoke(t279382, NM(40), SITE(185021), nullptr, uint32_t(0)); });
return undefined;
}
// live 176551
Value w21348(const Call& c) { Globals& G = *now_; (void)c;     Value p_112419 = c[0]; Value t_112420 = c[1]; Value q2_112421 = c[2]; 
Value all6_112422 = ({ const Value t279677 = q2_112421; ({ const Value t279678[] = {TX(14823)}; invoke(t279677, NM(58), SITE(185183), t279678, uint32_t(1)); }); });
if (truthy(({ const Value t279679 = q2_112421; ({ const Value t279680[] = {TX(17904), TX(3032)}; invoke(t279679, NM(4125), SITE(185184), t279680, uint32_t(2)); }); }))) {
{
(void)({ const Value t279681 = p_112419; ({ const Value t279682[] = {Value(2.12), Value(0.745), Value(function(w21349, "", 1, {}, 2))}; invoke(t279681, NM(457), SITE(185185), t279682, uint32_t(3)); }); });
(void)({ const Value t279683 = p_112419; ({ const Value t279684[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4153), G.INK22_5892, Value(0.01)}; invoke(t279683, NM(157), SITE(185186), t279684, uint32_t(7)); }); });
(void)({ const Value t279685 = p_112419; ({ const Value t279686[] = {TX(17905), Value(2.77), Value(0.79), Value(0.07), TX(17906)}; invoke(t279685, NM(152), SITE(185187), t279686, uint32_t(5)); }); });
}
}
(void)({ const Value t279687 = q2_112421; ({ const Value t279688[] = {p_112419, t_112420, TX(14823), Value(0.62), made(SHAPE(578), {TX(1045)})}; invoke(t279687, NM(2053), SITE(185188), t279688, uint32_t(5)); }); });
(void)({ const Value t279689 = q2_112421; ({ const Value t279690[] = {p_112419, t_112420, TX(2968), Value(1.9), made(SHAPE(2852), {TX(768), TX(717), Value(1.0)})}; invoke(t279689, NM(2053), SITE(185189), t279690, uint32_t(5)); }); });
(void)({ const Value t279691 = q2_112421; ({ const Value t279692[] = {p_112419, t_112420, TX(2538), Value((truthy(all6_112422) ? 3.45 : 3.35)), made(SHAPE(1343), {Value((-1.0)), TX(69)})}; invoke(t279691, NM(2053), SITE(185190), t279692, uint32_t(5)); }); });
return undefined;
}
// function 176624
Value w21366(const Call& c) { (void)c;     Value p_112457 = c[0]; Value w_112458 = c[1]; Value h4_112459 = c[2]; Value q2_112460 = c[3]; 
(void)({ const Value t279772 = p_112457; ({ const Value t279773[] = {Value((-0.1)), Value((-0.2)), add(w_112458, Value(0.2)), add(h4_112459, Value(0.3)), ({ const Value t279774 = p_112457; ({ const Value t279775[] = {Value(0.0), Value(0.0), w_112458, h4_112459, listed({Value(0.0), TX(17920)}), listed({Value(0.5), TX(17857)}), listed({Value(1.0), TX(17921)})}; invoke(t279774, NM(265), SITE(185230), t279775, uint32_t(7)); }); }), Value(0.0)}; invoke(t279772, NM(157), SITE(185231), t279773, uint32_t(6)); }); });
(void)({ const Value t279776 = p_112457; ({ const Value t279777[] = {Value((-0.1)), Value((num(h4_112459) * 0.86)), add(w_112458, Value(0.2)), Value(0.006), TX(3849), Value(0.0)}; invoke(t279776, NM(157), SITE(185232), t279777, uint32_t(6)); }); });
Value post2_112461 = ({ const Value t279778 = q2_112460; ({ const Value t279779[] = {TX(249), TX(1434)}; invoke(t279778, NM(4125), SITE(185233), t279779, uint32_t(2)); }); }); Value f3_112462 = ({ const Value t279783 = ({ Value t279781; t279781 = ({ const Value t279782 = get(q2_112460, NM(328), SITE(185234)); if (t279782.none()) goto L279780; get(t279782, NM(201), SITE(185235)); }); L279780: t279781; }); truthy(t279783) ? t279783 : Value(object()); }); Value d_112463 = ({ const Value t279787 = ({ Value t279785; t279785 = ({ const Value t279786 = get(q2_112460, NM(328), SITE(185236)); if (t279786.none()) goto L279784; get(t279786, NM(247), SITE(185237)); }); L279784: t279785; }); truthy(t279787) ? t279787 : Value(object()); });
(void)({ const Value t279788 = p_112457; ({ const Value t279789[] = {Value(0.1), Value(0.03), Value(function(w21367, "", 1, {post2_112461, q2_112460, d_112463}, 2)), Value((-0.03))}; invoke(t279788, NM(457), SITE(185238), t279789, uint32_t(4)); }); });
if (truthy(post2_112461)) {
{
(void)({ const Value t279790 = p_112457; ({ const Value t279791[] = {Value(0.42), Value(0.2), Value(function(w21368, "", 1, {}, 2)), Value(0.03)}; invoke(t279790, NM(457), SITE(185239), t279791, uint32_t(4)); }); });
(void)({ const Value t279792 = p_112457; ({ const Value t279793[] = {Value(0.4), Value(0.03), Value(function(w21369, "", 1, {}, 2)), Value((-0.02))}; invoke(t279792, NM(457), SITE(185240), t279793, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t279794 = p_112457; ({ const Value t279795[] = {Value(0.44), Value(0.06), Value(function(w21370, "", 1, {q2_112460}, 2)), Value(0.04)}; invoke(t279794, NM(457), SITE(185241), t279795, uint32_t(4)); }); });
(void)({ const Value t279796 = p_112457; ({ const Value t279797[] = {Value(0.5), Value(0.33), Value(function(w21372, "", 1, {}, 2)), Value((-0.05))}; invoke(t279796, NM(457), SITE(185242), t279797, uint32_t(4)); }); });
}
}
return undefined;
}
// function 176647
Value w21369(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112468 = c[0]; 
(void)({ const Value t279820 = p2_112468; ({ const Value t279821[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17928), G.INK22_5892, Value(0.002), Value(0.0015)}; invoke(t279820, NM(157), SITE(185251), t279821, uint32_t(8)); }); });
{ double i_112469 = 0.0;
for (; (i_112469 < 11.0); (i_112469 = (i_112469 + 1.0))) {
(void)({ const Value t279823 = p2_112468; ({ const Value t279824[] = {Value((0.2 + (Jmod(i_112469, 4.0) * 0.031))), Value((0.112 - (double(i32((i_112469 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t279825 = listed({TX(17124), TX(17838), TX(17866), TX(17542)}); element(t279825, Jmod(i_112469, 4.0)); }), TX(17859), Value(0.0), Value(0.002)}; invoke(t279823, NM(157), SITE(185252), t279824, uint32_t(8)); }); });
} }
(void)({ const Value t279826 = p2_112468; ({ const Value t279827[] = {TX(17929), Value(0.1), Value(0.05), Value(0.024), TX(3904)}; invoke(t279826, NM(152), SITE(185253), t279827, uint32_t(5)); }); });
(void)({ const Value t279828[] = {p2_112468, Value(0.17), Value(0.14), TX(17837)}; call(G.magnet_5937, undefined, t279828, uint32_t(4)); });
return undefined;
}
// function 176943
Value w21421(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112581 = c[0]; 
(void)({ const Value t280259 = p2_112581; ({ const Value t280260[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18023), G.INK22_5892, Value(0.02)}; invoke(t280259, NM(157), SITE(185428), t280260, uint32_t(7)); }); });
(void)({ const Value t280261 = p2_112581; ({ const Value t280262[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18024)}; invoke(t280261, NM(157), SITE(185429), t280262, uint32_t(5)); }); });
(void)({ const Value t280263 = p2_112581; ({ const Value t280264[] = {Value(0.02), Value(0.45), Value(function(w21422, "", 1, {}, 2))}; invoke(t280263, NM(457), SITE(185430), t280264, uint32_t(3)); }); });
return undefined;
}
// over 177113
Value w21454(const Call& c) { (void)c;     Value p_112656 = c[0]; 
(void)({ const Value t280479 = p_112656; ({ const Value t280480[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4558), Value(0.015)}; invoke(t280479, NM(203), SITE(185514), t280480, uint32_t(3)); }); });
(void)({ const Value t280481 = p_112656; ({ const Value t280482[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t280481, NM(239), SITE(185515), t280482, uint32_t(5)); }); });
(void)({ const Value t280483 = p_112656; ({ const Value t280484[] = {Value(1.6), Value(2.36), Value(0.045), TX(17259), Value(0.0)}; invoke(t280483, NM(142), SITE(185516), t280484, uint32_t(5)); }); });
return undefined;
}
// function 177807
Value w21576(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113030 = c.fn->held_()[0];  Value p2_113034 = c[0]; Value h4_113035 = c[1]; 
return ({ const Value t281479[] = {p2_113034, add(element(h4_113035, 0.0), Value(0.1)), element(h4_113035, 1.0), Value(0.95), t_113030, Value(1.0)}; call(G.helmet2_5950, undefined, t281479, uint32_t(6)); });
}
// live 177966
Value w21614(const Call& c) { Globals& G = *now_; (void)c;     Value p_113148 = c[0]; Value t_113149 = c[1]; Value q3_113150 = c[2]; 
(void)({ const Value t281726[] = {p_113148, Value((-0.1)), Value((num(get(q3_113150, NM(220), SITE(186094))) - 0.05)), Value(1.9), Value((num(get(q3_113150, NM(220), SITE(186095))) - 0.1)), Value(0.05), t_113149}; call(G.bunting_5913, undefined, t281726, uint32_t(7)); });
bool chain2_113151 = equal(get(q3_113150, NM(959), SITE(186096)), TX(15176)); bool no_113152 = equal(get(q3_113150, NM(959), SITE(186097)), TX(8964));
(void)({ double t281730 = (num(({ const Value t281727[] = {q3_113150, Value(1.15)}; call(G.pit2_5939, undefined, t281727, uint32_t(2)); })) - 0.1); f6337(p_113148, TX(2567), 0.62, Value(t281730), 1.15, made(SHAPE(2924), {t_113149, TX(1024), listed({Value(0.26), Value((chain2_113151 ? (-0.2) : (-0.36)))}), TX(4758), Value(function(w21615, "what", 2, {Value(chain2_113151)}, 2)), ({ const Value t281728 = q3_113150; ({ const Value t281729[] = {TX(2567), t_113149}; invoke(t281728, NM(2356), SITE(186098), t281729, uint32_t(2)); }); }), (equal(get(q3_113150, NM(959), SITE(186099)), TX(3761)) ? TX(4609) : TX(2)), Value((equal(get(q3_113150, NM(959), SITE(186100)), TX(3761)) ? (-0.6) : (no_113152 ? 1.3 : 0.4))), (((no_113152 || chain2_113151) || !truthy(get(q3_113150, NM(959), SITE(186101)))) ? TX(4731) : TX(2))})); });
return undefined;
}
// function 178955
Value w21787(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t283237; t283237 = ({ const Value t283238 = get(G.Runs_5305, NM(979), SITE(187385)); if (t283238.none()) goto L283236; ({ const Value t283239[] = {Value(0.0)}; invoke(t283238, NM(2750), SITE(187386), t283239, uint32_t(1)); }); }); L283236: t283237; });
}
// function 179062
Value w21797(const Call& c) { (void)c;   const Value c2_113586 = c.fn->held_()[0];  Value x_113592 = c[0]; 
return Value(({ Value t283281 = get(x_113592, NM(50), SITE(187429)); equal(t283281, get(c2_113586, NM(438), SITE(187430))); }));
}
// diary 179374
Value w21913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113863 = c[0]; 
Box* y_113864 = box(Value(0.0));
(void)({ const Value t284160 = Value(array()); set(self, NM(4141), t284160, SITE(188393)); t284160; });
return made(SHAPE(2965), {TX(3736), listed({TX(2975)}), ({ Value t284174 = ({ const Value t284166 = ({ const Value t284164 = ({ const Value t284162 = ({ const Value t284161 = get(v_113863, NM(2032), SITE(188394)); truthy(t284161) ? t284161 : Value(array()); }); ({ const Value t284163[] = {Value(function(w21914, "", 1, {}, 2))}; invoke(t284162, NM(53), SITE(188395), t284163, uint32_t(1)); }); }); ({ const Value t284165[] = {Value(function(w21915, "", 1, {self}, 2))}; invoke(t284164, NM(16), SITE(188396), t284165, uint32_t(1)); }); }); ({ const Value t284167[] = {TX(2)}; invoke(t284166, NM(17), SITE(188397), t284167, uint32_t(1)); }); }); add(t284174, ({ const Value t284172 = ({ const Value t284170 = ({ const Value t284169 = ({ Arr* t284168 = array(1); spread(t284168, get(v_113863, NM(275), SITE(188398))); Value{t284168}; }); invoke(t284169, NM(221), SITE(188399), nullptr, uint32_t(0)); }); ({ const Value t284171[] = {Value(function(w21918, "", 1, {Value(reinterpret_cast<uint64_t>(y_113864), 0), self}, 2))}; invoke(t284170, NM(16), SITE(188400), t284171, uint32_t(1)); }); }); ({ const Value t284173[] = {TX(2)}; invoke(t284172, NM(17), SITE(188401), t284173, uint32_t(1)); }); })); })});
}
// here 179383
Value w21924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113874 = c[0]; 
Value who4_113875 = ({ const Value t284213 = ({ Value t284212 = made(SHAPE(1075), {TX(2963)}); element(t284212, get(get(self, NM(387), SITE(188439)), NM(445), SITE(188440))); }); truthy(t284213) ? t284213 : get(get(self, NM(387), SITE(188441)), NM(445), SITE(188442)); }); Value heard_113876 = ({ const Value t284214 = get(v_113874, NM(2032), SITE(188443)); ({ const Value t284215[] = {Value(function(w21925, "", 1, {}, 2))}; invoke(t284214, NM(380), SITE(188444), t284215, uint32_t(1)); }); }); Value l_113878 = Value(array());
if (!truthy(heard_113876)) {
return TX(2);
}
for (Walk t284216(get(v_113874, NM(2032), SITE(188445))); t284216.next();) { Value g_113889 = t284216.now();
for (Walk t284217(get(g_113889, NM(2029), SITE(188446))); t284217.next();) { Value c2_113890 = t284217.now();
if (truthy(({ const Value t284218 = get(c2_113890, NM(962), SITE(188447)); !truthy(t284218) ? t284218 : Value(equal(f21926(get(c2_113890, NM(962), SITE(188448))), who4_113875)); }))) {
{
Value k_113891 = element(get(c2_113890, NM(962), SITE(188449)), 0.0);
(void)({ const Value t284219 = l_113878; ({ const Value t284220[] = {({ Obj* t284221 = object(3); copyInto(t284221, c2_113890); t284221->put(NM(506), (!equal(k_113891, TX(719)) ? get(c2_113890, NM(506), SITE(188450)) : (equal(who4_113875, TX(2963)) ? ({ const Value t284222 = get(c2_113890, NM(506), SITE(188451)); ({ const Value t284223[] = {regex(TX(18624), ""), TX(2)}; invoke(t284222, NM(1570), SITE(188452), t284223, uint32_t(2)); }); }) : (truthy(({ const Value t284224 = regex(TX(18626), ""); ({ const Value t284225[] = {get(c2_113890, NM(506), SITE(188453))}; invoke(t284224, NM(230), SITE(188454), t284225, uint32_t(1)); }); })) ? TX(18625) : TX(2))))); t284221->put(NM(2030), (equal(k_113891, TX(719)) ? get(g_113889, NM(2015), SITE(188455)) : (equal(k_113891, TX(4611)) ? glue({element(({ const Value t284226 = get(c2_113890, NM(2030), SITE(188456)); ({ const Value t284227[] = {TX(1)}; invoke(t284226, NM(20), SITE(188457), t284227, uint32_t(1)); }); }), 0.0), TX(18627)}) : (equal(k_113891, TX(4610)) ? element(({ const Value t284228 = get(c2_113890, NM(2030), SITE(188458)); ({ const Value t284229[] = {TX(3619)}; invoke(t284228, NM(20), SITE(188459), t284229, uint32_t(1)); }); }), 0.0) : (equal(k_113891, TX(2948)) ? glue({TX(18628), element(({ const Value t284230 = get(g_113889, NM(39), SITE(188460)); ({ const Value t284231[] = {TX(2884)}; invoke(t284230, NM(20), SITE(188461), t284231, uint32_t(1)); }); }), 0.0)}) : get(c2_113890, NM(2030), SITE(188462))))))); Value{t284221}; })}; invoke(t284219, NM(2), SITE(188463), t284220, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t284234 = ({ const Value t284232 = get(heard_113876, NM(2029), SITE(188464)); ({ const Value t284233[] = {Value(function(w21927, "", 1, {who4_113875}, 2))}; invoke(t284232, NM(53), SITE(188465), t284233, uint32_t(1)); }); }); set(heard_113876, NM(2029), t284234, SITE(188466)); t284234; });
if (equal(who4_113875, TX(2963))) {
(void)({ const Value t284237 = ({ const Value t284235 = get(v_113874, NM(2032), SITE(188467)); ({ const Value t284236[] = {Value(function(w21928, "", 1, {}, 2))}; invoke(t284235, NM(53), SITE(188468), t284236, uint32_t(1)); }); }); set(v_113874, NM(2032), t284237, SITE(188469)); t284237; });
}
(void)({ const Value t284238 = l_113878; ({ const Value t284239[] = {Value(function(w21929, "", 2, {}, 2))}; invoke(t284238, NM(68), SITE(188470), t284239, uint32_t(1)); }); });
Value name_113879 = ({ Value t284241; t284241 = element(({ const Value t284243 = ({ const Value t284242 = element(G.HANDS_5073, who4_113875); if (t284242.none()) goto L284240; get(t284242, NM(65), SITE(188471)); }); ({ const Value t284244[] = {TX(231)}; invoke(t284243, NM(20), SITE(188472), t284244, uint32_t(1)); }); }), 0.0); L284240: t284241; }); Value head6_113880 = (equal(who4_113875, TX(2963)) ? TX(18629) : glue({TX(18630), name_113879, TX(18631)})); Value text2_113881 = get(heard_113876, NM(39), SITE(188473)); Value risk_113882 = ({ Arr* t284245 = array(1); spread(t284245, ({ const Value t284246[] = {({ const Value t284249 = ({ const Value t284247 = l_113878; ({ const Value t284248[] = {Value(function(w21930, "", 1, {}, 2))}; invoke(t284247, NM(53), SITE(188474), t284248, uint32_t(1)); }); }); ({ const Value t284250[] = {Value(function(w21931, "", 1, {}, 2))}; invoke(t284249, NM(16), SITE(188475), t284250, uint32_t(1)); }); })}; construct(global(NM(482), SITE(188476)), t284246, uint32_t(1)); })); Value{t284245}; }); Value once3_113883 = (!equal(who4_113875, TX(2963)) ? get(element(G.HANDS_5073, who4_113875), NM(49), SITE(188477)) : (equal(lengthOf(risk_113882, SITE(188478)), Value(1.0)) ? element(risk_113882, 0.0) : TX(2))); Value mine5_113884 = (truthy(({ const bool t284254 = equal(who4_113875, TX(2963)); !t284254 ? Value(t284254) : once3_113883; })) ? glue({TX(18632), ({ const Value t284251 = element(once3_113883, 0.0); invoke(t284251, NM(2056), SITE(188479), nullptr, uint32_t(0)); }), ({ const Value t284252 = once3_113883; ({ const Value t284253[] = {Value(1.0)}; invoke(t284252, NM(231), SITE(188480), t284253, uint32_t(1)); }); })}) : once3_113883);
if (truthy(({ const bool t284255 = equal(who4_113875, TX(2963)); !t284255 ? Value(t284255) : once3_113883; }))) {
{
for (Walk t284256(l_113878); t284256.next();) { Value c2_113898 = t284256.now();
if (equal(get(c2_113898, NM(506), SITE(188481)), once3_113883)) {
(void)({ const Value t284257 = TX(2); set(c2_113898, NM(506), t284257, SITE(188482)); t284257; });
}
}
}
}
Value first3_113885 = ({ const Value t284258 = l_113878; ({ const Value t284259[] = {Value(0.0), Value(5.0)}; invoke(t284258, NM(231), SITE(188483), t284259, uint32_t(2)); }); }); Value more7_113886 = ({ const Value t284260 = l_113878; ({ const Value t284261[] = {Value(5.0)}; invoke(t284260, NM(231), SITE(188484), t284261, uint32_t(1)); }); });
(void)({ const Value t284262 = TX(2); set(heard_113876, NM(39), t284262, SITE(188485)); t284262; });
(void)({ const Value t284263 = TX(18633); set(heard_113876, NM(2015), t284263, SITE(188486)); t284263; });
return glue({TX(18634), ({ const Value t284264[] = {head6_113880}; call(G.h3_5968, undefined, t284264, uint32_t(1)); }), TX(18462), ({ const Value t284265[] = {text2_113881}; call(G.h3_5968, undefined, t284265, uint32_t(1)); }), TX(2733), (truthy(({ const Value t284267 = lengthOf(l_113878, SITE(188487)); !truthy(t284267) ? t284267 : mine5_113884; })) ? glue({TX(2791), ({ const Value t284266[] = {mine5_113884}; call(G.h3_5968, undefined, t284266, uint32_t(1)); }), TX(2733)}) : TX(2)), (truthy(({ const Value t284269 = lengthOf(l_113878, SITE(188488)); truthy(t284269) ? t284269 : Value(equal(who4_113875, TX(2963))); })) ? TX(2) : glue({TX(18635), ({ const Value t284268[] = {name_113879}; call(G.h3_5968, undefined, t284268, uint32_t(1)); }), TX(18636)})), ({ const Value t284272 = ({ const Value t284270 = first3_113885; ({ const Value t284271[] = {Value(function(w21932, "", 1, {self}, 2))}; invoke(t284270, NM(16), SITE(188489), t284271, uint32_t(1)); }); }); ({ const Value t284273[] = {TX(2)}; invoke(t284272, NM(17), SITE(188490), t284273, uint32_t(1)); }); }), (truthy(lengthOf(more7_113886, SITE(188493))) ? ({ const Value t284274 = self; ({ const Value t284275[] = {glue({TX(18637), who4_113875}), TX(18638), Value(toStr(lengthOf(more7_113886, SITE(188491)))), TX(2), Value(function(w21933, "", 0, {more7_113886, self}, 2)), Value(true)}; invoke(t284274, NM(4150), SITE(188492), t284275, uint32_t(6)); }); }) : TX(2)), TX(2778)});
}
// garageCars 179521
Value w21965(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t284533 = array(2); spread(t284533, G.cars5_5986); spread(t284533, ({ const Value t284534[] = {({ const Value t284535 = call(G.built2_5987, undefined, nullptr, uint32_t(0)); ({ const Value t284536[] = {Value(function(w21966, "", 1, {}, 2))}; invoke(t284535, NM(16), SITE(188723), t284536, uint32_t(1)); }); })}; construct(global(NM(482), SITE(188724)), t284534, uint32_t(1)); })); Value{t284533}; });
}
// far6 180315
Value w22023(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t285048 = element(G.FULL2_6061, 0.0); Jmax(num(t285048), num(({ const Value t285042 = global(NM(14), SITE(189200)); ({ Arr* t285043 = array(2); t285043->push(element(G.FULL2_6061, 1.0)); spread(t285043, ({ const Value t285046 = listed({({ const Value t285044[] = {TX(4885)}; call(G.__5981, undefined, t285044, uint32_t(1)); }), ({ const Value t285045[] = {TX(4886)}; call(G.__5981, undefined, t285045, uint32_t(1)); })}); ({ const Value t285047[] = {Value(function(w22024, "", 1, {}, 2))}; invoke(t285046, NM(16), SITE(189201), t285047, uint32_t(1)); }); })); const Value t285043r = invoke(t285042, NM(251), SITE(189202), t285043->a, uint32_t(t285043->n)); keep(t285043); t285043r; }); }))); }));
}
// pro 180540
Value w22047(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_6008, NM(970), SITE(189393)), NM(967), SITE(189394)))));
}
// upUp 180571
Value w22052(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285237[] = {G.inT_6086}; call(global(NM(1250), SITE(189419)), undefined, t285237, uint32_t(1)); });
if (truthy(call(G.pro_6084, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t285238 = !truthy(G.footOnly_6085); !t285238 ? Value(t285238) : Value(G.byUp_6088); }))) {
(void)({ const Value t285239 = G.host3_5989; ({ const Value t285240[] = {TX(4969), made(SHAPE(67), {Value(1.0)})}; invoke(t285239, NM(2386), SITE(189420), t285240, uint32_t(2)); }); });
}
(void)(G.footOnly_6085 = Value(false));
(void)(G.byUp_6088 = 0.0);
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// creeps 180607
Value w22058(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_6008, NM(1060), SITE(189433)), TX(2870)) && !G.shut2_6023) && less(get(G.S36_6008, NM(1940), SITE(189434)), Value(0.05), 0)) && ({ double t285250 = std::fabs(num(({ const Value t285247 = get(get(G.host3_5989, NM(979), SITE(189435)), NM(1904), SITE(189436)); truthy(t285247) ? t285247 : Value(0.0); }))); (t285250 < ((({ Value t285249 = ({ const Value t285248 = global(NM(1071), SITE(189437)); invoke(t285248, NM(979), SITE(189438), nullptr, uint32_t(0)); }); (num(t285249) - num(G.toldAt_6109)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// race 181444
Value w22252(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_6008, NM(362), SITE(190334)), Value(2.0)) && !truthy(get(G.S36_6008, NM(1810), SITE(190335)))) && equal(get(G.S36_6008, NM(1821), SITE(190336)), TX(4828))) && equal(get(G.S36_6008, NM(2411), SITE(190337)), Value(1.0))) && !truthy(get(G.S36_6008, NM(1802), SITE(190338)))));
}
// function 181444
Value w22257(const Call& c) { Globals& G = *now_; (void)c;     Value k_114297 = c[0]; 
return Value(({ Value t286230 = element(get(G.S36_6008, NM(2356), SITE(190363)), k_114297); equal(t286230, element(G.TALKS_6007, k_114297)); }));
}
// covered 181914
Value w22324(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6210));
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w16, "roadshape.js:64 function"},
{(const void*)w100, "leafwork.js:31 function"},
{(const void*)f199, "waterface.js:40 skyAt2"},
{(const void*)w308, "germanyland.js:130 function"},
{(const void*)f335, "road.js:76 hold4"},
{(const void*)w347, "road.js:127 function"},
{(const void*)f448, "road.js:192 made4"}, {(const void*)w448, "road.js:192 made4"},
{(const void*)f536, "roadcars.js:91 drawVehicle"},
{(const void*)w563, "roadkit.js:74 function"},
{(const void*)f604, "figure.js:161 leg3"},
{(const void*)f608, "figure.js:171 at15"},
{(const void*)w640, "figure.js:208 camera"},
{(const void*)w651, "figure.js:210 rag"},
{(const void*)w652, "figure.js:210 hose"},
{(const void*)w665, "figure.js:211 ball"},
{(const void*)w718, "fauna.js:140 function"},
{(const void*)f721, "fauna.js:155 body3"},
{(const void*)w750, "fauna.js:216 function"},
{(const void*)w757, "fauna.js:275 function"},
{(const void*)w847, "stationroom.js:83 function"},
{(const void*)w855, "stationroom.js:99 function"},
{(const void*)w898, "roadstop.js:37 lines"},
{(const void*)w970, "restplace.js:82 function"},
{(const void*)w1278, "stationwild.js:55 function"},
{(const void*)f1329, "stationrest.js:39 resting"},
{(const void*)f1586, "africabeasts.js:97 neck"},
{(const void*)f1654, "carpipes.js:34 tip"},
{(const void*)w1716, "carart.js:1300 function"},
{(const void*)w1740, "carart.js:1370 function"},
{(const void*)w1791, "cloudpaint.js:13 function"},
{(const void*)w1940, "roadpaint.js:22 function"},
{(const void*)f1954, "roadpaint.js:46 e1"}, {(const void*)w1954, "roadpaint.js:46 e1"},
{(const void*)f2077, "roadview.js:246 deg"}, {(const void*)w2077, "roadview.js:246 deg"},
{(const void*)f2082, "roadview.js:257 cirrus"},
{(const void*)f2150, "roadview.js:431 at15"},
{(const void*)f2364, "roadview.js:199 onGround"}, {(const void*)w2364, "roadview.js:199 onGround"},
{(const void*)w2450, "roadview.js:646 function"},
{(const void*)w2464, "roadview.js:775 function"},
{(const void*)f2563, "nevadaview.js:116 path4"},
{(const void*)w2600, "nevadaland.js:41 function"},
{(const void*)f2735, "rider.js:3 rider5"},
{(const void*)w2853, "asiaview.js:95 function"},
{(const void*)w3066, "floridaview.js:308 function"},
{(const void*)f3070, "floridaview.js:317 r"}, {(const void*)w3070, "floridaview.js:317 r"},
{(const void*)w3116, "floridaplaces.js:107 function"},
{(const void*)f3231, "mooncity.js:95 thing2"}, {(const void*)w3231, "mooncity.js:95 thing2"},
{(const void*)w3422, "moonlockview.js:89 function"},
{(const void*)w3535, "japankit.js:154 function"},
{(const void*)w3595, "japantokyo.js:101 function"},
{(const void*)f3662, "japantokyo.js:206 ok2"},
{(const void*)w3708, "japantowns.js:40 function"},
{(const void*)w3719, "japansights.js:39 function"},
{(const void*)f3849, "gorge.js:41 r"}, {(const void*)w3849, "gorge.js:41 r"},
{(const void*)f3887, "bridges.js:16 e"},
{(const void*)f3919, "earth.js:42 V4"},
{(const void*)f4034, "gallery.js:13 build4"},
{(const void*)w4122, "fans.js:60 function"},
{(const void*)f4146, "sites.js:318 rag"},
{(const void*)f4217, "stakes.js:5 band4"},
{(const void*)w4382, "form3.js:178 function"},
{(const void*)w4388, "form3.js:190 function"},
{(const void*)w4399, "form3.js:203 function"},
{(const void*)w4402, "form3.js:206 function"},
{(const void*)w4417, "houses.js:23 at"},
{(const void*)f4523, "meet.js:61 p"},
{(const void*)f4527, "meet.js:68 P15"},
{(const void*)w4560, "meet.js:111 function"},
{(const void*)w4573, "meet.js:129 function"},
{(const void*)f4590, "tokyo.js:14 arches2"},
{(const void*)w4606, "tokyo.js:35 function"},
{(const void*)f4609, "tokyo.js:41 ok2"},
{(const void*)f4624, "cliffs.js:15 Y"},
{(const void*)f4625, "cliffs.js:15 W9"},
{(const void*)f4739, "solid.js:37 X"},
{(const void*)f4838, "solid.js:96 quad2"},
{(const void*)f4884, "solid.js:150 lamps3"},
{(const void*)f4944, "traffic.js:396 stern"},
{(const void*)w4981, "rows.js:7 of"},
{(const void*)w4987, "rows.js:10 function"},
{(const void*)w5000, "moonview.js:38 function"},
{(const void*)f5064, "scene.js:231 h4"},
{(const void*)f5079, "crash.js:136 P15"},
{(const void*)w5129, "rival.js:23 function"},
{(const void*)w5177, "builder.js:76 function"},
{(const void*)w5358, "career.js:351 function"},
{(const void*)f5411, "career.js:467 mk"},
{(const void*)w5613, "shoprudy.js:34 function"},
{(const void*)w5727, "shopollie.js:65 function"},
{(const void*)w5768, "shopollie.js:132 function"},
{(const void*)w5810, "shopdrive.js:40 function"},
{(const void*)w5853, "shophome.js:56 function"},
{(const void*)w5895, "shophome.js:109 function"},
{(const void*)w5945, "shopshed.js:143 at"},
{(const void*)f5965, "shopshed.js:182 seizes"}, {(const void*)w5965, "shopshed.js:182 seizes"},
{(const void*)w5971, "shopshed.js:191 view"},
{(const void*)w6008, "shopshed.js:231 at"},
{(const void*)w6019, "shopshed.js:240 fx"},
{(const void*)w6045, "shopshed.js:263 fx"},
{(const void*)f6206, "shopacts.js:174 build8"},
{(const void*)w6281, "shopbig.js:12 function"},
{(const void*)w6328, "shopfilm.js:52 function"},
{(const void*)w6463, "shim.js:2 getContext"},
{(const void*)w6475, "clocks.js:1 large"},
{(const void*)w6503, "draw.js:39 passOn"},
{(const void*)w6627, "draw.js:289 wear"},
{(const void*)w6849, "dials2.js:437 function"},
{(const void*)w6867, "dials.js:26 oil"},
{(const void*)w6884, "dials.js:65 star"},
{(const void*)w6946, "dials.js:148 wood"},
{(const void*)w7103, "dials.js:438 Y"},
{(const void*)w7123, "dials.js:462 back"},
{(const void*)w7256, "clocks.js:223 function"},
{(const void*)w7261, "clocks.js:229 function"},
{(const void*)w7643, "germanyview.js:92 function"},
{(const void*)w7649, "germanyview.js:116 far2"},
{(const void*)w7663, "germanchurches.js:12 gothic"},
{(const void*)w7775, "pumproofs.js:39 function"},
{(const void*)w7815, "germanystation.js:46 function"},
{(const void*)w7837, "germanystation.js:84 shop"},
{(const void*)w7851, "alpsview.js:7 lamp"},
{(const void*)w7930, "alpsview.js:137 function"},
{(const void*)w7984, "germanysights.js:39 settlement"},
{(const void*)w8045, "germanysights.js:155 function"},
{(const void*)w8046, "germanysights.js:160 function"},
{(const void*)w8062, "germanyland.js:12 share"},
{(const void*)w8068, "germanyland.js:21 foothills"},
{(const void*)w8103, "germanyland.js:67 sure"},
{(const void*)w8131, "germanyland.js:170 wet2"},
{(const void*)w8132, "germanyland.js:170 inPit"},
{(const void*)w8136, "germanyland.js:173 function"},
{(const void*)w8223, "germanylittles.js:101 function"},
{(const void*)w8447, "roadfast.js:82 function"},
{(const void*)w8542, "roadroom.js:67 function"},
{(const void*)w8585, "roadhand.js:107 react"},
{(const void*)w8727, "figure.js:56 dance"},
{(const void*)w8736, "figure.js:65 harp"},
{(const void*)w8864, "roadbeasts.js:34 ridge"},
{(const void*)w8904, "roadside.js:78 function"},
{(const void*)w8914, "roadside.js:94 bay"},
{(const void*)w8963, "stationroom.js:24 function"},
{(const void*)w8986, "stationkinds.js:20 say2"},
{(const void*)w9096, "roadstop.js:191 capOf"},
{(const void*)g9149, "stationrest.js:28 function"}, {(const void*)w9149, "stationrest.js:28 function"},
{(const void*)w9167, "stationplays.js:15 bark"},
{(const void*)g9224, "stationplays.js:108 function"}, {(const void*)w9224, "stationplays.js:108 function"},
{(const void*)g9245, "stationplays.js:120 function"}, {(const void*)w9245, "stationplays.js:120 function"},
{(const void*)w9258, "stationplays.js:127 function"},
{(const void*)g9259, "stationplays.js:128 function"}, {(const void*)w9259, "stationplays.js:128 function"},
{(const void*)w9506, "stationlife.js:267 horn"},
{(const void*)w9510, "stationlife.js:267 tent"},
{(const void*)w9541, "africabeasts.js:123 draw"},
{(const void*)w9553, "roadherd.js:29 step"},
{(const void*)w9598, "paint.js:77 function"},
{(const void*)w9647, "carart.js:1271 function"},
{(const void*)w9698, "carart.js:1340 function"},
{(const void*)w9709, "shopwrecks.js:1 field"},
{(const void*)w9717, "shopwrecks.js:1 ridge"},
{(const void*)w9741, "shopthings.js:1 creeper"},
{(const void*)w9841, "roadage.js:104 function"},
{(const void*)w9937, "cloudpaint.js:169 function"},
{(const void*)w10054, "wild.js:56 chair"},
{(const void*)w10357, "roaddust.js:18 roll"},
{(const void*)w10385, "roadpaint.js:52 soilWet"},
{(const void*)w10419, "light.js:183 speck"},
{(const void*)w10468, "roadview.js:124 scale"},
{(const void*)w10752, "alpslittles.js:60 crystals"},
{(const void*)w10776, "alps.js:23 rock"},
{(const void*)w10925, "nevadaview.js:277 dogs"},
{(const void*)w10950, "nevadaview.js:312 function"},
{(const void*)w10980, "nevadaland.js:20 reservoir"},
{(const void*)w11113, "nevadasights.js:27 saltworks"},
{(const void*)f11207, "nevadasights.js:133 wob"},
{(const void*)w11290, "nevadalittles.js:68 muletrain"},
{(const void*)f11425, "nevadacity.js:65 arc2"},
{(const void*)w11501, "africaplants.js:24 tuft"},
{(const void*)w11561, "africalittles.js:24 parasol"},
{(const void*)w11562, "africalittles.js:26 piles"},
{(const void*)w11665, "africaview.js:14 ripple"},
{(const void*)w11669, "africaview.js:18 function"},
{(const void*)w11755, "africaview.js:163 function"},
{(const void*)w11756, "stalls.js:8 bank3"},
{(const void*)w11776, "stalls.js:22 function"},
{(const void*)w11814, "africamarket.js:27 function"},
{(const void*)w11923, "asiaview.js:76 function"},
{(const void*)w11925, "asiaview.js:114 towering"},
{(const void*)w11980, "asiaview.js:302 factory"},
{(const void*)w12063, "asiaplaces.js:83 bougain"},
{(const void*)w12129, "asiaplaces.js:214 function"},
{(const void*)w12139, "asiaplaces.js:235 oxcart"},
{(const void*)w12279, "africaplaces.js:233 woolmules"},
{(const void*)w12338, "africa.js:137 species"},
{(const void*)w12475, "asia.js:152 function"},
{(const void*)w12534, "floridaview.js:155 parasail"},
{(const void*)w12545, "floridaview.js:169 villa"},
{(const void*)w12620, "floridaview.js:257 flats"},
{(const void*)w12678, "floridaplaces.js:11 function"},
{(const void*)w12858, "floridacity.js:8 isCity"},
{(const void*)w12872, "floridacity.js:42 terrace3"},
{(const void*)w13019, "moonstamp.js:56 terrace"},
{(const void*)w13118, "moontown.js:97 bikes"},
{(const void*)w13133, "moontown.js:115 icecream"},
{(const void*)w13167, "mooncity.js:24 function"},
{(const void*)w13189, "mooncity.js:127 PY"},
{(const void*)w13266, "moonlockview.js:119 onto3"},
{(const void*)w13579, "japantowns.js:37 looksAt"},
{(const void*)w13610, "japanplaces.js:31 drivingrange"},
{(const void*)f13630, "japanplaces.js:43 y"},
{(const void*)w13665, "japanplaces.js:80 footbath"},
{(const void*)w13674, "japanplaces.js:93 boat3"},
{(const void*)w13721, "japanlittles.js:59 cats"},
{(const void*)w13803, "japanlittles.js:138 teapickers"},
{(const void*)w13980, "gorge.js:32 stood"},
{(const void*)w14109, "rails.js:73 wagon"},
{(const void*)w14128, "portal.js:10 function"},
{(const void*)w14165, "sites.js:52 tent"},
{(const void*)w14167, "sites.js:55 truck"},
{(const void*)w14205, "sites.js:109 tractor"},
{(const void*)w14299, "sites.js:284 build"},
{(const void*)w14305, "sites.js:358 idOf2"},
{(const void*)w14345, "close.js:7 constructor"},
{(const void*)w14464, "moon.js:101 o"},
{(const void*)f14506, "moon.js:133 lp"},
{(const void*)w14575, "moon.js:161 function"},
{(const void*)f14743, "loose.js:23 h4"},
{(const void*)w14801, "scene.js:13 function"},
{(const void*)w14825, "scene.js:49 function"},
{(const void*)w14874, "scene.js:147 colours"},
{(const void*)w15038, "scene.js:293 function"},
{(const void*)w15046, "scene.js:306 wooded"},
{(const void*)w15081, "scene.js:351 function"},
{(const void*)w15145, "scene.js:447 place"},
{(const void*)w15230, "traffic.js:7 I"},
{(const void*)w15238, "traffic.js:15 sec"},
{(const void*)w15482, "traffic.js:475 lid"},
{(const void*)w15538, "traffic.js:578 nose"},
{(const void*)w15640, "eight.js:80 dash"},
{(const void*)w15646, "eight.js:158 draw"},
{(const void*)w15652, "eight.js:224 rear"},
{(const void*)f15661, "eight.js:343 k"},
{(const void*)w15786, "young.js:580 bonnet"},
{(const void*)w15787, "young.js:586 dash"},
{(const void*)f15788, "young.js:591 w"},
{(const void*)w15815, "street.js:5 function"},
{(const void*)w15839, "street.js:181 front"},
{(const void*)w15884, "icons.js:4 hull5"},
{(const void*)w15895, "icons.js:15 side4"},
{(const void*)w15901, "icons.js:29 lid3"},
{(const void*)w15922, "icons.js:299 dash"},
{(const void*)w16129, "hoods.js:55 draw"},
{(const void*)w16219, "out.js:43 function"},
{(const void*)w16264, "maker.js:39 skyJob"},
{(const void*)f16595, "view.js:166 add10"},
{(const void*)w16599, "room.js:9 R3"},
{(const void*)w16718, "cars3.js:20 door"},
{(const void*)w16726, "cars2.js:15 door"},
{(const void*)f16746, "cab.js:14 cut3"},
{(const void*)f16779, "cab.js:70 lay3"},
{(const void*)w16850, "scene.js:131 waveBoth"},
{(const void*)w16912, "scene.js:315 engineGoes"},
{(const void*)w17074, "ride.js:20 full"},
{(const void*)w17121, "strip.js:33 wear"},
{(const void*)w17240, "garage.js:72 function"},
{(const void*)w17289, "crowd.js:131 alarmed"},
{(const void*)w17326, "crowd.js:234 cue"},
{(const void*)w17348, "crowd.js:264 function"},
{(const void*)w17369, "crowd.js:310 function"},
{(const void*)w17372, "surroundlife.js:6 up3"},
{(const void*)w17381, "surroundlife.js:14 function"},
{(const void*)w17444, "surroundlife.js:79 function"},
{(const void*)w17447, "surroundlife.js:83 function"},
{(const void*)w17450, "surroundlife.js:86 function"},
{(const void*)w17473, "surroundlife.js:110 function"},
{(const void*)w17517, "surroundlife.js:157 function"},
{(const void*)w17722, "surround.js:161 function"},
{(const void*)w17804, "surround.js:257 takes_"},
{(const void*)w17857, "station.js:92 pump"},
{(const void*)w17866, "station.js:125 pick"},
{(const void*)w17921, "station.js:213 stop"},
{(const void*)w17995, "announcer.js:62 function"},
{(const void*)w18002, "announcer.js:65 function"},
{(const void*)w18014, "announcer.js:74 fits"},
{(const void*)w18041, "announcer.js:98 function"},
{(const void*)w18048, "announcer.js:103 function"},
{(const void*)w18075, "announcer.js:128 function"},
{(const void*)w18210, "venue.js:109 function"},
{(const void*)f18224, "venue.js:123 lane3"},
{(const void*)w18243, "venue.js:155 skin"},
{(const void*)w18263, "venue.js:168 function"},
{(const void*)w18316, "tour.js:5 function"},
{(const void*)w18404, "tour.js:192 function"},
{(const void*)f18458, "jpg.js:13 u16"},
{(const void*)w18487, "hello.js:31 function"},
{(const void*)w18490, "hello.js:34 up6"},
{(const void*)w18550, "pad.js:43 code"},
{(const void*)w18609, "story.js:67 ask"},
{(const void*)w18635, "story.js:115 only"},
{(const void*)w18641, "story.js:123 log"},
{(const void*)w18790, "story.js:376 tease"},
{(const void*)w18816, "story.js:426 log"},
{(const void*)w18836, "story.js:448 none"},
{(const void*)w18852, "story.js:498 function"},
{(const void*)w18963, "career.js:245 function"},
{(const void*)w19019, "career.js:406 function"},
{(const void*)w19316, "career.js:963 function"},
{(const void*)f19341, "career.js:993 d"},
{(const void*)w19413, "career.js:1031 function"},
{(const void*)w19432, "career.js:1044 function"},
{(const void*)w19532, "shoprudy.js:1 pumping"},
{(const void*)w19603, "shopcar.js:40 function"},
{(const void*)w19617, "shopmarta.js:36 function"},
{(const void*)w19642, "shopway.js:13 strokes2"},
{(const void*)w19742, "shopollie.js:85 function"},
{(const void*)w19752, "shopollie.js:102 function"},
{(const void*)w19755, "shopollie.js:103 function"},
{(const void*)w20157, "shopshed.js:107 play"},
{(const void*)w20267, "shoplife.js:23 function"},
{(const void*)w20353, "shoplife.js:49 at"},
{(const void*)w20374, "shoplife.js:61 function"},
{(const void*)w20446, "shopsound.js:66 function"},
{(const void*)w20448, "shop.js:9 HOST"},
{(const void*)w20486, "shop.js:56 w"},
{(const void*)w20492, "shop.js:57 function"},
{(const void*)w20527, "shop.js:92 function"},
{(const void*)w20575, "shopview.js:26 function"},
{(const void*)w20581, "shopview.js:31 function"},
{(const void*)w20725, "firstplaces.js:12 who3"},
{(const void*)w20740, "firstplaces.js:30 base"},
{(const void*)w21104, "weekcard.js:95 function"},
{(const void*)w21176, "weekcard.js:143 function"},
{(const void*)w21230, "weekcard.js:179 live"},
{(const void*)w21244, "weekcard.js:186 function"},
{(const void*)w21283, "storynear.js:102 function"},
{(const void*)w21314, "storyart.js:45 inside12"},
{(const void*)w21348, "storyart.js:79 live"},
{(const void*)w21366, "storyart.js:91 function"},
{(const void*)w21369, "storyart.js:92 function"},
{(const void*)w21421, "storyart.js:119 function"},
{(const void*)w21454, "storyart.js:131 over"},
{(const void*)w21576, "storyart.js:194 function"},
{(const void*)w21614, "storyart.js:207 live"},
{(const void*)w21787, "careerview.js:104 function"},
{(const void*)w21797, "careerview.js:119 function"},
{(const void*)w21913, "careerview.js:251 diary"},
{(const void*)w21924, "careerview.js:254 here"},
{(const void*)w21965, "main.js:21 garageCars"},
{(const void*)w22023, "main.js:206 far6"},
{(const void*)w22047, "main.js:248 pro"},
{(const void*)w22052, "main.js:254 upUp"},
{(const void*)w22058, "main.js:261 creeps"},
{(const void*)w22252, "main.js:416 race"},
{(const void*)w22257, "main.js:416 function"},
{(const void*)w22324, "main.js:483 covered"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
