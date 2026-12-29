#include "game.hpp"
// function 7523
Value w49(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_6508 = num(c.fn->held_()[0]); Box* j_6510 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_6513 = num(c.fn->held_()[2]);  Value e_6514 = c[0]; 
return ({ const Value t424[] = {add(Value(seed2_6508), e_6514), j_6510->v, Value(k_6513)}; call(G.hash_29, undefined, t424, uint32_t(3)); });
}
// area 8172
Value w95(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_6880 = c.fn->held_()[1]; const Value c2_6864 = c.fn->held_()[2]; const bool edge5_6878 = truthy(c.fn->held_()[3]); const Value ink_6873 = c.fn->held_()[4]; const double w0_6877 = num(c.fn->held_()[5]); const Value mat5_6874 = c.fn->held_()[6];  Value l_6890 = c[0]; Value q2_6891 = c[1]; Value t887 = c[2]; if (t887.undef()) t887 = Value(true); Value s2_6892 = t887; 
(void)({ const Value t888 = P14_6882->v; ({ const Value t889[] = {l_6890}; invoke(t888, NM(202), SITE(609), t889, uint32_t(1)); }); });
if (truthy(q2_6891)) {
{
(void)({ const Value t890 = f92(q2_6891, mat5_6874); set(c2_6864, NM(49), t890, SITE(610)); t890; });
(void)({ const Value t891 = c2_6864; invoke(t891, NM(134), SITE(611), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t892 = s2_6892; !truthy(t892) ? t892 : Value((edge5_6878 || !truthy(q2_6891))); }))) {
{
(void)({ const Value t893 = ink_6873; set(c2_6864, NM(131), t893, SITE(612)); t893; });
(void)({ const double t894 = w0_6877; set(c2_6864, NM(135), Value(t894), SITE(613)); t894; });
(void)({ const Value t895 = c2_6864; invoke(t895, NM(136), SITE(614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim6 14468
Value f223(Value q2_8067, Value css11_8046, Value mixc12_8047, Value K_8040, Value o_8044, Value L2_8048) { 
return ({ const Value t3339[] = {({ const Value t3340[] = {({ const Value t3341 = K_8040; ({ const Value t3342[] = {get(o_8044, NM(74), SITE(2178)), ({ const Value t3343 = L2_8048; ({ const Value t3344[] = {q2_8067}; invoke(t3343, NM(229), SITE(2179), t3344, uint32_t(1)); }); })}; invoke(t3341, NM(248), SITE(2180), t3342, uint32_t(2)); }); }), get(L2_8048, NM(62), SITE(2181)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8048, NM(223), SITE(2182)))))))}; call(mixc12_8047, undefined, t3340, uint32_t(3)); })}; call(css11_8046, undefined, t3339, uint32_t(1)); });
}
Value w223(const Call& c) { (void)c; const Value css11_8046 = c.fn->held_()[0]; const Value mixc12_8047 = c.fn->held_()[1]; const Value K_8040 = c.fn->held_()[2]; const Value o_8044 = c.fn->held_()[3]; const Value L2_8048 = c.fn->held_()[4]; return Value(f223(c[0], css11_8046, mixc12_8047, K_8040, o_8044, L2_8048)); }
// function 16551
Value w250(const Call& c) { (void)c;     Value q2_8249 = c[0]; 
return Value((((equal(get(q2_8249, NM(9), SITE(2424)), TX(42)) || equal(get(q2_8249, NM(9), SITE(2425)), TX(41))) || equal(get(q2_8249, NM(9), SITE(2426)), TX(43))) || equal(get(q2_8249, NM(9), SITE(2427)), TX(160))));
}
// hand5 21895
Value f468(Value q2_9648, Value d_9649, Value S37_9610) { 
return listed({({ Value t6603 = element(S37_9610, 0.0); add(t6603, element(({ const Value t6602 = q2_9648; truthy(t6602) ? t6602 : d_9649; }), 0.0)); }), ({ Value t6605 = element(S37_9610, 1.0); add(t6605, element(({ const Value t6604 = q2_9648; truthy(t6604) ? t6604 : d_9649; }), 1.0)); })});
}
// function 21922
Value w472(const Call& c) { (void)c;   const bool big3_9603 = truthy(c.fn->held_()[0]); const Value l_9651 = c.fn->held_()[1]; const double w_9597 = num(c.fn->held_()[2]); const Value line8_9600 = c.fn->held_()[3]; const Value c2_9590 = c.fn->held_()[4]; const Value cols_9652 = c.fn->held_()[5];   
if (big3_9603) {
{
(void)f470(({ const Value t6635 = l_9651; ({ const Value t6636[] = {Value(function(w473, "", 1, {}, 2))}; invoke(t6635, NM(4), SITE(4554), t6636, uint32_t(1)); }); }), (1.3 * w_9597), 0.0, c2_9590);
(void)({ const Value t6637 = line8_9600; set(c2_9590, NM(49), t6637, SITE(4555)); t6637; });
(void)({ const Value t6638 = c2_9590; invoke(t6638, NM(134), SITE(4556), nullptr, uint32_t(0)); });
}
}
for (Walk t6639(cols_9652); t6639.next();) { Value q2_9667 = t6639.now();
{
(void)f470(({ const Value t6640 = l_9651; ({ const Value t6641[] = {Value(function(w474, "", 1, {q2_9667}, 2))}; invoke(t6640, NM(4), SITE(4557), t6641, uint32_t(1)); }); }), 0.0, (1.1 * w_9597), c2_9590);
(void)({ const Value t6642 = q2_9667; set(c2_9590, NM(49), t6642, SITE(4558)); t6642; });
(void)({ const Value t6643 = c2_9590; invoke(t6643, NM(134), SITE(4559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// carton 22281
Value w498(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value S37_9747 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7]; const Value line8_9743 = c.fn->held_()[8];   
(void)({ double t6962 = (num(x_9750) - 0.035); f494(Value(t6962), Value((num(y_9751) - 0.05)), 0.085, 0.13, it_9752, undefined, area5_9745); });
(void)({ double t6964 = (num(x_9750) - 0.035); double t6965 = (num(y_9751) - 0.01); f494(Value(t6964), Value(t6965), 0.085, 0.04, ({ const Value t6963[] = {TX(323)}; call(tint4_9742, undefined, t6963, uint32_t(1)); }), Value(false), area5_9745); });
(void)({ Value t6966 = add(x_9750, Value(0.02)); f497(t6966, add(y_9751, Value(0.08)), S37_9747, tint4_9742, c2_9739, w_9740, line8_9743); });
return undefined;
}
// case 22360
Value w517(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ double t7065 = (num(x_9750) - 0.2); double t7066 = (num(y_9751) - 0.42); f494(Value(t7065), Value(t7066), 0.42, 0.34, ({ const Value t7063[] = {({ const Value t7064 = get(o_9748, NM(121), SITE(4816)); truthy(t7064) ? t7064 : TX(345); })}; call(tint4_9742, undefined, t7063, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.08))}), listed({x_9750, y_9751}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.08))})}), 0.02, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// loot 22412
Value w532(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ const Value t7118[] = {add(x_9750, Value(0.04)), Value((num(y_9751) - 0.2)), Value(0.17), ({ const Value t7119[] = {TX(359)}; call(tint4_9742, undefined, t7119, uint32_t(1)); })}; call(disc_9746, undefined, t7118, uint32_t(4)); });
(void)({ Value t7121 = listed({listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.02))})}); f495(t7121, 0.05, ({ const Value t7120[] = {TX(359)}; call(tint4_9742, undefined, t7120, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// basket 22507
Value w558(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4];   
(void)({ const Value t7220[] = {listed({listed({Value((num(x_9750) - 0.16)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.14)), Value((num(y_9751) - 0.14))}), listed({Value((num(x_9750) - 0.1)), Value((num(y_9751) - 0.14))})}), ({ const Value t7221[] = {TX(387)}; call(tint4_9742, undefined, t7221, uint32_t(1)); })}; call(area5_9745, undefined, t7220, uint32_t(2)); });
for (Walk t7222(listed({listed({Value((-0.08)), TX(388)}), listed({Value(0.02), TX(389)}), listed({Value(0.12), TX(390)})})); t7222.next();) { const Value t7223 = listOf(t7222.now()); Value a2_9793 = element(t7223, 0.0); Value q2_9794 = element(t7223, 1.0);
(void)({ const Value t7224[] = {add(x_9750, a2_9793), add(y_9751, Value(0.07)), Value(0.055), ({ const Value t7225[] = {q2_9794}; call(tint4_9742, undefined, t7225, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7224, uint32_t(5)); });
}
return undefined;
}
// function 27693
Value w809(const Call& c) { (void)c;     Value v_11480 = c[0]; 
return Value((num(v_11480) * 0.82));
}
// function 28308
Value w878(const Call& c) { (void)c;     Value a2_11672 = c[0]; 
return ({ const Value t13718 = a2_11672; ({ const Value t13719[] = {TX(889), Value(2.5)}; invoke(t13718, NM(890), SITE(8724), t13719, uint32_t(2)); }); });
}
// function 28397
Value w893(const Call& c) { (void)c;     Value b_11702 = c[0]; 
return Value(({ const double t13916 = (-1.0); set(b_11702, NM(85), Value(t13916), SITE(8857)); t13916; }));
}
// function 28722
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11813 = c[0]; 
Value a2_11814 = ({ const Value t14589 = S37_11813; ({ const Value t14590[] = {TX(665), TX(35)}; invoke(t14589, NM(888), SITE(9330), t14590, uint32_t(2)); }); });
(void)({ const Value t14591 = TX(1017); set(a2_11814, NM(10), t14591, SITE(9331)); t14591; });
(void)(co_await Each{({ const Value t14592 = a2_11814; ({ const Value t14593[] = {get(S37_11813, NM(0), SITE(9332)), get(S37_11813, NM(74), SITE(9333))}; invoke(t14592, NM(886), SITE(9334), t14593, uint32_t(2)); }); })});
(void)({ const double t14594 = 1.0; set(a2_11814, NM(85), Value(t14594), SITE(9335)); t14594; });
(void)({ const Value t14595 = S37_11813; ({ const Value t14596[] = {({ const Value t14597 = a2_11814; ({ const Value t14598[] = {TX(656), Value(6.0), made(SHAPE(92), {TX(1017)})}; invoke(t14597, NM(890), SITE(9336), t14598, uint32_t(3)); }); })}; invoke(t14595, NM(283), SITE(9337), t14596, uint32_t(1)); }); });
Value m3_11815 = ({ const Value t14599 = S37_11813; ({ const Value t14600[] = {TX(1018), null, made(SHAPE(194), {add(element(get(S37_11813, NM(288), SITE(9338)), 1.0), Value(1.0)), Value((num(get(S37_11813, NM(74), SITE(9339))) - 0.1)), Value((-1.0))})}; invoke(t14599, NM(889), SITE(9340), t14600, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14601 = m3_11815; ({ const Value t14602[] = {add(get(S37_11813, NM(0), SITE(9341)), Value(1.0)), Value((num(get(S37_11813, NM(74), SITE(9342))) - 0.1)), made(SHAPE(169), {Value(2.6)})}; invoke(t14601, NM(886), SITE(9343), t14602, uint32_t(3)); }); })});
(void)({ const Value t14603 = TX(564); set(m3_11815, NM(914), t14603, SITE(9344)); t14603; });
(void)({ const Value t14604 = S37_11813; ({ const Value t14605[] = {TX(563), Value((-14.0)), m3_11815}; invoke(t14604, NM(870), SITE(9345), t14605, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14606 = S37_11813; ({ const Value t14607[] = {Value(2.0)}; invoke(t14606, NM(822), SITE(9346), t14607, uint32_t(1)); }); })});
(void)({ const Value t14608 = TX(1018); set(m3_11815, NM(914), t14608, SITE(9347)); t14608; });
(void)(co_await Each{({ const Value t14609 = m3_11815; ({ const Value t14610[] = {add(get(S37_11813, NM(0), SITE(9348)), Value(0.3)), Value((num(get(S37_11813, NM(74), SITE(9349))) - 0.1)), made(SHAPE(169), {Value(3.0)})}; invoke(t14609, NM(886), SITE(9350), t14610, uint32_t(3)); }); })});
(void)({ const Value t14611 = ({ 0.0; undefined; }); set(a2_11814, NM(10), t14611, SITE(9351)); t14611; });
(void)({ const Value t14612 = S37_11813; ({ const Value t14613[] = {TX(967), Value((-14.0)), a2_11814}; invoke(t14612, NM(870), SITE(9352), t14613, uint32_t(3)); }); });
(void)({ const Value t14614 = S37_11813; ({ const Value t14615[] = {({ const Value t14616 = a2_11814; ({ const Value t14617[] = {TX(907), Value(2.0)}; invoke(t14616, NM(890), SITE(9353), t14617, uint32_t(2)); }); })}; invoke(t14614, NM(283), SITE(9354), t14615, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14618 = m3_11815; ({ const Value t14619[] = {add(get(S37_11813, NM(0), SITE(9355)), Value(3.4)), Value((num(get(S37_11813, NM(74), SITE(9356))) - 0.1)), made(SHAPE(169), {Value(3.4)})}; invoke(t14618, NM(886), SITE(9357), t14619, uint32_t(3)); }); })});
(void)({ const Value t14620 = TX(564); set(m3_11815, NM(914), t14620, SITE(9358)); t14620; });
(void)({ const double t14621 = 1.0; set(m3_11815, NM(727), Value(t14621), SITE(9359)); t14621; });
(void)(co_await Each{({ const Value t14622 = S37_11813; ({ const Value t14623[] = {({ const Value t14624 = S37_11813; ({ const Value t14625[] = {Value(4.0), Value(8.0)}; invoke(t14624, NM(86), SITE(9360), t14625, uint32_t(2)); }); })}; invoke(t14622, NM(822), SITE(9361), t14623, uint32_t(1)); }); })});
(void)({ const double t14626 = 0.0; set(m3_11815, NM(727), Value(t14626), SITE(9362)); t14626; });
(void)(co_await Each{({ const Value t14627 = a2_11814; ({ const Value t14628[] = {TX(712), Value(2.4)}; invoke(t14627, NM(890), SITE(9363), t14628, uint32_t(2)); }); })});
(void)({ const Value t14629 = TX(1018); set(m3_11815, NM(914), t14629, SITE(9364)); t14629; });
(void)({ const Value t14630 = S37_11813; ({ const Value t14631[] = {({ const Value t14632 = Value(function(w950, "", 0, {m3_11815, S37_11813}, 0)); call(t14632, undefined, nullptr, uint32_t(0)); })}; invoke(t14630, NM(283), SITE(9365), t14631, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14633 = a2_11814; ({ const Value t14634[] = {Value((-1.0))}; invoke(t14633, NM(892), SITE(9366), t14634, uint32_t(1)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29409
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12041 = c[0]; 
Value l_12042 = ({ const Value t16178 = S37_12041; ({ const Value t16179[] = {TX(1106), get(S37_12041, NM(0), SITE(10365)), get(S37_12041, NM(74), SITE(10366))}; invoke(t16178, NM(895), SITE(10367), t16179, uint32_t(3)); }); }); Value a2_12043 = ({ const Value t16180 = S37_12041; ({ const Value t16181[] = {({ Obj* t16182 = object(6); copyInto(t16182, ({ const Value t16183 = S37_12041; ({ const Value t16184[] = {TX(660)}; invoke(t16183, NM(877), SITE(10368), t16184, uint32_t(1)); }); })); t16182->put(NM(623), Value(0.0)); t16182->put(NM(115), Value(1.0)); t16182->put(NM(116), TX(68)); t16182->put(NM(102), TX(68)); t16182->put(NM(103), TX(68)); Value{t16182}; }), TX(35)}; invoke(t16180, NM(888), SITE(10369), t16181, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16185 = a2_12043; ({ const Value t16186[] = {Value((num(get(S37_12041, NM(0), SITE(10370))) - 0.3)), get(S37_12041, NM(74), SITE(10371))}; invoke(t16185, NM(886), SITE(10372), t16186, uint32_t(2)); }); })});
double t_12044 = 0.0;
while ((t_12044 < 1.0)) {
{
(void)(t_12044 = ({ double t16187 = t_12044; (t16187 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16188 = (1.6 * t_12044); set(a2_12043, NM(603), Value(t16188), SITE(10373)); t16188; });
(void)({ const Value t16189 = TX(900); set(a2_12043, NM(84), t16189, SITE(10374)); t16189; });
}
}
(void)({ const Value t16190 = TX(609); set(a2_12043, NM(10), t16190, SITE(10375)); t16190; });
{ double i_12045 = 0.0;
for (; (i_12045 < 4.0); (i_12045 = (i_12045 + 1.0))) {
(void)(co_await Each{({ const Value t16192 = a2_12043; ({ const Value t16193[] = {TX(673), ({ const Value t16194 = S37_12041; ({ const Value t16195[] = {Value(4.0), Value(7.0)}; invoke(t16194, NM(86), SITE(10376), t16195, uint32_t(2)); }); }), made(SHAPE(222), {Value(1.0), Value(true)})}; invoke(t16192, NM(890), SITE(10377), t16193, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t16196 = S37_12041; ({ const Value t16197[] = {Value(0.5)}; invoke(t16196, NM(571), SITE(10378), t16197, uint32_t(1)); }); }))) {
{
Value b_12046 = ({ const Value t16198 = S37_12041; ({ const Value t16199[] = {TX(963), add(get(S37_12041, NM(0), SITE(10379)), Value(0.6)), Value((num(get(S37_12041, NM(74), SITE(10380))) - 0.1))}; invoke(t16198, NM(895), SITE(10381), t16199, uint32_t(3)); }); });
(void)({ const Value t16200 = S37_12041; ({ const Value t16201[] = {TX(948), Value((-12.0)), b_12046}; invoke(t16200, NM(870), SITE(10382), t16201, uint32_t(3)); }); });
(void)({ const Value t16202 = S37_12041; ({ const Value t16203[] = {TX(976), add(get(S37_12041, NM(0), SITE(10383)), Value(0.8)), Value((num(get(S37_12041, NM(74), SITE(10384))) - 0.1)), Value(120.0), made(SHAPE(184), {Value(0.7)})}; invoke(t16202, NM(901), SITE(10385), t16203, uint32_t(5)); }); });
(void)({ const Value t16204 = ({ 0.0; undefined; }); set(a2_12043, NM(10), t16204, SITE(10386)); t16204; });
(void)(co_await Each{({ const Value t16205 = a2_12043; ({ const Value t16206[] = {TX(907), Value(2.4), made(SHAPE(223), {Value(true)})}; invoke(t16205, NM(890), SITE(10387), t16206, uint32_t(3)); }); })});
(void)({ const bool t16207 = true; set(b_12046, NM(896), Value(t16207), SITE(10388)); t16207; });
}
}
(void)({ const Value t16208 = ({ 0.0; undefined; }); set(a2_12043, NM(10), t16208, SITE(10389)); t16208; });
while ((t_12044 > 0.0)) {
{
(void)(t_12044 = ({ double t16209 = t_12044; (t16209 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16210 = Jmax(0.0, (1.6 * t_12044)); set(a2_12043, NM(603), Value(t16210), SITE(10390)); t16210; });
}
}
(void)({ const double t16211 = 0.0; set(a2_12043, NM(603), Value(t16211), SITE(10391)); t16211; });
(void)(co_await Each{({ const Value t16212 = a2_12043; ({ const Value t16213[] = {TX(743), Value(3.0)}; invoke(t16212, NM(890), SITE(10392), t16213, uint32_t(2)); }); })});
(void)({ const bool t16214 = true; set(l_12042, NM(896), Value(t16214), SITE(10393)); t16214; });
(void)(co_await Each{({ const Value t16215 = a2_12043; ({ const Value t16216[] = {Value((-1.0))}; invoke(t16215, NM(892), SITE(10394), t16216, uint32_t(1)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30018
Value w1111(const Call& c) { (void)c;   const Value S37_12183 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1];  Value a2_12190 = c[0]; Value i_12191 = c[1]; 
return ({ const Value t17494 = a2_12190; ({ const Value t17495[] = {({ Value t17496 = get(S37_12183, NM(0), SITE(11284)); add(t17496, Value((num(s2_12184) * (num(i_12191) * 0.9)))); }), get(S37_12183, NM(74), SITE(11285))}; invoke(t17494, NM(886), SITE(11286), t17495, uint32_t(2)); }); });
}
// function 30122
static Sleeper g1127(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_12208 = c.fn->held_()[0]; const Value S37_12206 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17664 = k_12208; ({ const Value t17665[] = {add(element(get(S37_12206, NM(288), SITE(11424)), 1.0), Value(8.0)), get(k_12208, NM(74), SITE(11425)), made(SHAPE(169), {Value(1.35)})}; invoke(t17664, NM(886), SITE(11426), t17665, uint32_t(3)); }); })});
(void)({ const bool t17666 = true; set(k_12208, NM(896), Value(t17666), SITE(11427)); t17666; });
co_return undefined;
}
Value w1127(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1127(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31033
static Sleeper g1232(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12483 = c[0]; 
Value l_12484 = ({ const Value t19496 = global(NM(126), SITE(12626)); ({ const Value t19497[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w1233, "", 2, {S37_12483}, 2))}; invoke(t19496, NM(127), SITE(12627), t19497, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19498 = S37_12483; ({ Arr* t19499 = array(1); spread(t19499, ({ const Value t19500 = l_12484; ({ const Value t19501[] = {Value(function(w1234, "", 1, {S37_12483}, 2))}; invoke(t19500, NM(41), SITE(12628), t19501, uint32_t(1)); }); })); const Value t19499r = invoke(t19498, NM(232), SITE(12629), t19499->a, uint32_t(t19499->n)); keep(t19499); t19499r; }); })});
Value c2_12485 = ({ const Value t19502 = S37_12483; ({ const Value t19503[] = {TX(893), TX(32)}; invoke(t19502, NM(888), SITE(12630), t19503, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19504 = c2_12485; ({ const Value t19505[] = {add(get(S37_12483, NM(0), SITE(12631)), Value(3.2)), get(S37_12483, NM(74), SITE(12632))}; invoke(t19504, NM(886), SITE(12633), t19505, uint32_t(2)); }); })});
(void)({ const double t19506 = (-1.0); set(c2_12485, NM(85), Value(t19506), SITE(12634)); t19506; });
(void)({ const Value t19507 = TX(724); set(element(l_12484, 2.0), NM(10), t19507, SITE(12635)); t19507; });
Value off3_12486 = ({ const Value t19508 = S37_12483; ({ const Value t19509[] = {TX(724), element(l_12484, 2.0), Value((-16.0))}; invoke(t19508, NM(905), SITE(12636), t19509, uint32_t(3)); }); });
(void)({ const Value t19510 = l_12484; ({ const Value t19511[] = {Value(function(w1235, "", 2, {}, 2))}; invoke(t19510, NM(12), SITE(12637), t19511, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19512 = c2_12485; ({ const Value t19513[] = {TX(45), ({ const Value t19514 = S37_12483; ({ const Value t19515[] = {Value(18.0), Value(30.0)}; invoke(t19514, NM(86), SITE(12638), t19515, uint32_t(2)); }); })}; invoke(t19512, NM(890), SITE(12639), t19513, uint32_t(2)); }); })});
(void)call(off3_12486, undefined, nullptr, uint32_t(0));
(void)({ const Value t19516 = l_12484; ({ const Value t19517[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19516, NM(12), SITE(12640), t19517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19518 = S37_12483; ({ Arr* t19519 = array(2); t19519->push(({ const Value t19520 = c2_12485; ({ const Value t19521[] = {TX(955), Value(3.0)}; invoke(t19520, NM(890), SITE(12641), t19521, uint32_t(2)); }); })); spread(t19519, ({ const Value t19522 = l_12484; ({ const Value t19523[] = {Value(function(w1237, "", 1, {}, 2))}; invoke(t19522, NM(41), SITE(12642), t19523, uint32_t(1)); }); })); const Value t19519r = invoke(t19518, NM(232), SITE(12643), t19519->a, uint32_t(t19519->n)); keep(t19519); t19519r; }); })});
(void)(co_await Each{({ const Value t19524 = S37_12483; ({ Arr* t19525 = array(2); t19525->push(({ const Value t19526 = c2_12485; ({ const Value t19527[] = {Value(1.0)}; invoke(t19526, NM(892), SITE(12644), t19527, uint32_t(1)); }); })); spread(t19525, ({ const Value t19528 = l_12484; ({ const Value t19529[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19528, NM(41), SITE(12645), t19529, uint32_t(1)); }); })); const Value t19525r = invoke(t19524, NM(232), SITE(12646), t19525->a, uint32_t(t19525->n)); keep(t19525); t19525r; }); })});
co_return undefined;
}
Value w1232(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1232(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33202
Value w1357(const Call& c) { (void)c;     Value a2_12891 = c[0]; 
(void)({ const Value t22021 = ({ 0.0; undefined; }); set(a2_12891, NM(10), t22021, SITE(14247)); t22021; });
(void)({ const Value t22022 = a2_12891; const Value t22024 = get(t22022, NM(0), SITE(14248)); const double t22025 = (num(t22024) - 1.0); set(t22022, NM(0), Value(t22025), SITE(14249)); t22025; });
return undefined;
}
// function 33236
Value w1369(const Call& c) { (void)c;     Value a2_12910 = c[0]; 
return ({ const Value t22087 = a2_12910; ({ const Value t22088[] = {Value(1.0)}; invoke(t22087, NM(892), SITE(14288), t22088, uint32_t(1)); }); });
}
// function 33267
Value w1373(const Call& c) { (void)c;     Value a2_12928 = c[0]; 
return ({ const Value t22171 = a2_12928; ({ const Value t22172[] = {TX(770), Value(3.0)}; invoke(t22171, NM(890), SITE(14343), t22172, uint32_t(2)); }); });
}
// hit2 33466
Value f1402(Value X_13038, Value Z5_13039, Value L2_13026, Value a2_13027, Value sit2_13030, Value w_13031, Value d_13032) { Globals& G = *now_; 
Value h4_13040 = ({ const Value t22420[] = {L2_13026, a2_13027, X_13038, Z5_13039, made(SHAPE(266), {Value(true)})}; call(G.touch_5361, undefined, t22420, uint32_t(5)); });
return (truthy(h4_13040) ? (truthy(({ const Value t22421 = sit2_13030; !truthy(t22421) ? t22421 : Value((equal(get(h4_13040, NM(18), SITE(14521)), TX(1316)) || equal(get(h4_13040, NM(18), SITE(14522)), TX(644)))); })) ? null : h4_13040) : (truthy(({ const Value t22422[] = {L2_13026, X_13038, Z5_13039, Value((num(w_13031) * 0.8)), Value((num(d_13032) * 0.5))}; call(G.deepIn_969, undefined, t22422, uint32_t(5)); })) ? made(SHAPE(43), {TX(1322)}) : null));
}
// leg3 35911
Value f1423(Value l_13238, Value c2_13187) { 
(void)({ const Value t22928 = c2_13187; invoke(t22928, NM(132), SITE(14989), nullptr, uint32_t(0)); });
for (Walk t22929(l_13238); t22929.next();) { const Value t22930 = listOf(t22929.now()); Value a2_13239 = element(t22930, 0.0); Value b_13240 = element(t22930, 1.0); Value t_13241 = element(t22930, 2.0);
(void)({ const Value t22931 = c2_13187; ({ const Value t22932[] = {Value((num(a2_13239) - (num(t_13241) / 2.0))), b_13240}; invoke(t22931, NM(138), SITE(14990), t22932, uint32_t(2)); }); });
}
{ double i_13242 = (num(lengthOf(l_13238, SITE(14991))) - 1.0);
for (; (i_13242 >= 0.0); (i_13242 = (i_13242 - 1.0))) {
(void)({ const Value t22934 = c2_13187; ({ const Value t22935[] = {({ Value t22936 = element(element(l_13238, i_13242), 0.0); add(t22936, Value((num(element(element(l_13238, i_13242), 2.0)) / 2.0))); }), element(element(l_13238, i_13242), 1.0)}; invoke(t22934, NM(138), SITE(14992), t22935, uint32_t(2)); }); });
} }
(void)({ const Value t22937 = c2_13187; invoke(t22937, NM(137), SITE(14993), nullptr, uint32_t(0)); });
return undefined;
}
// closePath 40907
Value w1523(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0];   
return ({ const Value t24678 = o_14066; invoke(t24678, NM(137), SITE(16197), nullptr, uint32_t(0)); });
}
// at11 41126
Value f1534(double i_14175, Value P14_14167, Value n3_14168) { 
return element(P14_14167, Jmax(0.0, Jmin((num(n3_14168) - 1.0), i_14175)));
}
// laced 41679
Value f1587(Value sp_14445, Value m3_14446, double l_14447, Value blur3_14448, Value ctx_14255, Value tone3_14273, Value base9_14283, Value o_14260, Value roll4_14282, Value dir_14264) { Globals& G = *now_; 
double q2_14449 = (num(get(sp_14445, NM(1040), SITE(17059))) - 0.03);
(void)({ const Value t25718 = base9_14283; set(ctx_14255, NM(151), t25718, SITE(17060)); t25718; });
(void)f1588(0.0, 1.0, ({ const Value t25719[] = {TX(1508)}; call(tone3_14273, undefined, t25719, uint32_t(1)); }), ctx_14255);
(void)f1588(0.0, 0.5, ({ const Value t25720[] = {TX(1509)}; call(tone3_14273, undefined, t25720, uint32_t(1)); }), ctx_14255);
if (less(blur3_14448, Value(1.0), 0)) {
for (Walk t25721(listed({listed({Value(0.034), TX(1510), Value(0.7)}), listed({Value(0.021), ({ const Value t25723[] = {m3_14446, TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25723, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t25724[] = {m3_14446, TX(252), Value(0.5)}; call(G.mix4_1122, undefined, t25724, uint32_t(3)); }), Value(1.0)})})); t25721.next();) { const Value t25722 = listOf(t25721.now()); Value w_14461 = element(t25722, 0.0); Value h4_14462 = element(t25722, 1.0); Value v_14463 = element(t25722, 2.0);
{
(void)({ const double t25725 = Jmax(num(w_14461), (less(w_14461, Value(0.03), 1) ? 0.0 : (0.5 * l_14447))); set(ctx_14255, NM(135), Value(t25725), SITE(17061)); t25725; });
(void)({ const Value t25727 = ({ const Value t25726[] = {h4_14462}; call(tone3_14273, undefined, t25726, uint32_t(1)); }); set(ctx_14255, NM(131), t25727, SITE(17062)); t25727; });
(void)({ const double t25729 = ({ double t25728 = (num(base9_14283) * num(v_14463)); (t25728 * (1.0 - (0.85 * num(blur3_14448)))); }); set(ctx_14255, NM(151), Value(t25729), SITE(17063)); t25729; });
(void)({ const Value t25730 = ctx_14255; ({ const Value t25731[] = {element(sp_14445, 0.0)}; invoke(t25730, NM(136), SITE(17064), t25731, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_14448)) {
{
(void)({ const double t25732 = ((num(base9_14283) * 0.34) * num(blur3_14448)); set(ctx_14255, NM(151), Value(t25732), SITE(17065)); t25732; });
(void)f1588(0.16, q2_14449, ({ const Value t25733[] = {m3_14446}; call(tone3_14273, undefined, t25733, uint32_t(1)); }), ctx_14255);
}
}
(void)({ const Value t25734 = base9_14283; set(ctx_14255, NM(151), t25734, SITE(17066)); t25734; });
(void)f1588(q2_14449, 1.0, f1589(q2_14449, 1.0, listed({listed({Value(0.0), ({ const Value t25735[] = {m3_14446, TX(1476), Value(0.6)}; call(G.mix4_1122, undefined, t25735, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t25736[] = {m3_14446, TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t25736, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t25737[] = {m3_14446, TX(252), Value(0.12)}; call(G.mix4_1122, undefined, t25737, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t25738[] = {m3_14446, TX(1476), Value(0.34)}; call(G.mix4_1122, undefined, t25738, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t25739[] = {m3_14446, TX(252), Value(0.6)}; call(G.mix4_1122, undefined, t25739, uint32_t(3)); })}), listed({Value(0.9), m3_14446}), listed({Value(1.0), ({ const Value t25740[] = {m3_14446, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25740, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
if (truthy(({ const Value t25741 = get(o_14260, NM(1003), SITE(17067)); !truthy(t25741) ? t25741 : get(ctx_14255, NM(1088), SITE(17068)); }))) {
(void)f1588(q2_14449, 1.0, f1586((num(roll4_14282) * num(dir_14264)), 0.7, ctx_14255), ctx_14255);
}
(void)f1588(0.0, 0.17, f1589(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t25742[] = {m3_14446, TX(252), Value(0.4)}; call(G.mix4_1122, undefined, t25742, uint32_t(3)); })}), listed({Value(0.6), m3_14446}), listed({Value(1.0), ({ const Value t25743[] = {m3_14446, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25743, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
(void)({ const Value t25744 = ctx_14255; invoke(t25744, NM(132), SITE(17069), nullptr, uint32_t(0)); });
for (Walk t25745(listed({Value(1.0), Value((-1.0))})); t25745.next();) { Value s2_14464 = t25745.now();
{
(void)({ const Value t25746 = ctx_14255; ({ const Value t25747[] = {Value(0.0), Value((0.085 * num(s2_14464)))}; invoke(t25746, NM(139), SITE(17070), t25747, uint32_t(2)); }); });
(void)({ const Value t25748 = ctx_14255; ({ const Value t25749[] = {Value((0.2 * num(s2_14464))), Value((0.1 * num(s2_14464))), Value((0.33 * num(s2_14464))), Value((0.055 * num(s2_14464)))}; invoke(t25748, NM(322), SITE(17071), t25749, uint32_t(4)); }); });
(void)({ const Value t25750 = ctx_14255; ({ const Value t25751[] = {Value((0.36 * num(s2_14464))), Value(0.0), Value((0.3 * num(s2_14464))), Value(((-0.03) * num(s2_14464)))}; invoke(t25750, NM(322), SITE(17072), t25751, uint32_t(4)); }); });
(void)({ const Value t25752 = ctx_14255; ({ const Value t25753[] = {Value((0.16 * num(s2_14464))), Value(((-0.02) * num(s2_14464))), Value(0.0), Value(((-0.085) * num(s2_14464)))}; invoke(t25752, NM(322), SITE(17073), t25753, uint32_t(4)); }); });
}
}
(void)({ const Value t25756 = ({ const Value t25754[] = {({ const Value t25755[] = {m3_14446, TX(252), Value(0.35)}; call(G.mix4_1122, undefined, t25755, uint32_t(3)); })}; call(tone3_14273, undefined, t25754, uint32_t(1)); }); set(ctx_14255, NM(49), t25756, SITE(17074)); t25756; });
(void)({ const double t25757 = (num(base9_14283) * (1.0 - (0.8 * num(blur3_14448)))); set(ctx_14255, NM(151), Value(t25757), SITE(17075)); t25757; });
(void)({ const Value t25758 = ctx_14255; invoke(t25758, NM(134), SITE(17076), nullptr, uint32_t(0)); });
(void)({ const double t25759 = (0.7 * l_14447); set(ctx_14255, NM(135), Value(t25759), SITE(17077)); t25759; });
(void)({ const Value t25760 = TX(1511); set(ctx_14255, NM(131), t25760, SITE(17078)); t25760; });
(void)({ const Value t25761 = ctx_14255; invoke(t25761, NM(136), SITE(17079), nullptr, uint32_t(0)); });
(void)({ const Value t25762 = base9_14283; set(ctx_14255, NM(151), t25762, SITE(17080)); t25762; });
(void)f1588(0.0, 0.08, f1589(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t25763[] = {m3_14446, TX(252), Value(0.7)}; call(G.mix4_1122, undefined, t25763, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t25764[] = {m3_14446, TX(1476), Value(0.2)}; call(G.mix4_1122, undefined, t25764, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
return undefined;
}
// col 43642
Value f1670(Value q2_15077, Value K_15049) { Globals& G = *now_; 
return ({ const Value t27352[] = {K_15049, q2_15077}; call(G.tarCol_1176, undefined, t27352, uint32_t(2)); });
}
// mine4 43919
bool f1727(Value q2_15372, Value K0_15369, Value S37_15269) { 
return ((equal(f1709(q2_15372, S37_15269), K0_15369) && less(get(q2_15372, NM(523), SITE(18365)), Value(0.4), 1)) && less(get(q2_15372, NM(480), SITE(18366)), Value(0.4), 0));
}
// in1 43939
double f1734(Value q2_15395) { Globals& G = *now_; 
return (({ double t27751 = G.OURS_33; (t27751 + ({ double t27750 = G.LANE_32; (t27750 * (num(get(q2_15395, NM(86), SITE(18369))) - 0.5)); })); }) - 0.15);
}
// function 51136
Value w1930(const Call& c) { (void)c;     Value a2_17812 = c[0]; Value q2_17813 = c[1]; 
return Value(Jmax(num(a2_17812), num(lengthOf(get(q2_17813, NM(175), SITE(21473)), SITE(21474)))));
}
// zf 52554
Value f2012(Value X_18491, Value world_17095) { 
return add(f2137(X_18491, world_17095), Value(0.75));
}
// function 52573
Value w2019(const Call& c) { (void)c;     Value q2_18504 = c[0]; 
return Value(less(element(q2_18504, 1.0), Value(1.0), 1));
}
// plate5 52988
Value f2057(Value X_18746, Value a2_18747, Value b_18748, Value col_18749, Value ink_18750, Box* c2_17093, Box* board9_17316, Value z_18712, bool US2_18711, Box* L2_17146, Box* PX_17125, Value box10_17094, Box* right_17124, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Value hot4_18710, Box* PY_17126, Value world_17095, Box* smear_17187, Box* line8_17182, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (!f2053(X_18746, 90.0, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
return undefined;
}
Value q2_18751 = f2054(X_18746, L2_17146, hot4_18710);
(void)({ Value t35901 = c2_17093->v; ({ const Value t35900 = ({ const Value t35899[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t35899, uint32_t(2)); }); set(t35901, NM(48), t35900, SITE(23055)); t35900; }); });
double W6_18752 = (({ Value t35906 = get(({ const Value t35902 = c2_17093->v; ({ const Value t35903[] = {a2_18747}; invoke(t35902, NM(50), SITE(23056), t35903, uint32_t(1)); }); }), NM(51), SITE(23057)); Jmax(num(t35906), (truthy(b_18748) ? (num(get(({ const Value t35904 = c2_17093->v; ({ const Value t35905[] = {b_18748}; invoke(t35904, NM(50), SITE(23058), t35905, uint32_t(1)); }); }), NM(51), SITE(23059))) * 0.92) : 0.0)); }) + 14.0); double H5_18753 = (truthy(b_18748) ? 30.0 : 18.0); const Value t35915 = listOf(({ Value t35914 = ({ const Value t35907[] = {(US2_18711 ? ({ const Value t35908[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_18751}; call(G.mixc_1313, undefined, t35908, uint32_t(3)); }) : (truthy(col_18749) ? ({ const Value t35909[] = {({ const Value t35910[] = {col_18749, G.BLACK6_1389, Value(0.8)}; call(G.mixc_1313, undefined, t35910, uint32_t(3)); }), col_18749, q2_18751}; call(G.mixc_1313, undefined, t35909, uint32_t(3)); }) : ({ const Value t35911[] = {get(L2_17146->v, NM(62), SITE(23060)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc_1313, undefined, t35911, uint32_t(3)); })))}; call(G.css_1312, undefined, t35907, uint32_t(1)); }); f2050(X_18746, z_18712, Value(1.7), Value(W6_18752), Value(H5_18753), t35914, ({ const Value t35912[] = {({ const Value t35913 = ink_18750; truthy(t35913) ? t35913 : G.WHITE8_1386; }), Value(((truthy(ink_18750) ? 0.8 : 0.55) * num(q2_18751)))}; call(G.css_1312, undefined, t35912, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18754 = element(t35915, 0.0); Value y_18755 = element(t35915, 1.0);
(void)({ Value t35918 = (truthy(b_18748) ? Value((num(y_18755) - 2.0)) : add(y_18755, Value(4.0))); f2055(a2_18747, x_18754, t35918, ({ const Value t35916[] = {({ const Value t35917 = ink_18750; truthy(t35917) ? t35917 : G.WHITE8_1386; }), q2_18751}; call(G.css_1312, undefined, t35916, uint32_t(2)); }), 12.0, MISSING, c2_17093); });
if (truthy(b_18748)) {
(void)({ Value t35921 = add(y_18755, Value(11.0)); f2055(b_18748, x_18754, t35921, ({ const Value t35919[] = {({ const Value t35920[] = {get(G.C_113, NM(59), SITE(23061))}; call(G.hex2_1311, undefined, t35920, uint32_t(1)); }), q2_18751}; call(G.css_1312, undefined, t35919, uint32_t(2)); }), 11.0, 500.0, c2_17093); });
}
(void)({ const double t35922 = 1.0; set(c2_17093->v, NM(151), Value(t35922), SITE(23062)); t35922; });
return undefined;
}
// lobe2 53190
Value f2081(Value x_18880, double y_18881, Value dir_18882, double R3_18883, double h5_18884, double turn5_18885, double a2_18886, Value own9_18887, Box* c2_17093) { Globals& G = *now_; 
if ((a2_18886 < 0.004)) {
return undefined;
}
(void)({ const Value t36238 = c2_17093->v; invoke(t36238, NM(54), SITE(23287), nullptr, uint32_t(0)); });
(void)({ const Value t36239 = c2_17093->v; ({ const Value t36240[] = {x_18880, Value(y_18881)}; invoke(t36239, NM(153), SITE(23288), t36240, uint32_t(2)); }); });
(void)({ const Value t36241 = c2_17093->v; ({ const Value t36242[] = {dir_18882, Value(1.0)}; invoke(t36241, NM(128), SITE(23289), t36242, uint32_t(2)); }); });
(void)({ const Value t36243 = c2_17093->v; ({ const Value t36244[] = {Value(turn5_18885)}; invoke(t36243, NM(526), SITE(23290), t36244, uint32_t(1)); }); });
(void)({ const Value t36245 = c2_17093->v; ({ const Value t36246[] = {Value((R3_18883 / 2.0)), Value(h5_18884)}; invoke(t36245, NM(128), SITE(23291), t36246, uint32_t(2)); }); });
Value g_18888 = ({ const Value t36247 = c2_17093->v; ({ const Value t36248[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t36247, NM(236), SITE(23292), t36248, uint32_t(6)); }); });
for (Walk t36249(G.BEAM_1378); t36249.next();) { const Value t36250 = listOf(t36249.now()); Value t_18889 = element(t36250, 0.0); Value q2_18890 = element(t36250, 1.0);
(void)({ const Value t36251 = g_18888; ({ const Value t36252[] = {t_18889, ({ const Value t36253[] = {G.LAMP_1388, Value((a2_18886 * num(q2_18890)))}; call(G.css_1312, undefined, t36253, uint32_t(2)); })}; invoke(t36251, NM(226), SITE(23293), t36252, uint32_t(2)); }); });
}
(void)({ const Value t36254 = g_18888; set(c2_17093->v, NM(49), t36254, SITE(23294)); t36254; });
if (!truthy(own9_18887)) {
{
(void)({ const Value t36255 = c2_17093->v; invoke(t36255, NM(132), SITE(23295), nullptr, uint32_t(0)); });
(void)({ const Value t36256 = c2_17093->v; ({ const Value t36257[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t36256, NM(227), SITE(23296), t36257, uint32_t(4)); }); });
}
}
(void)({ const Value t36258 = c2_17093->v; invoke(t36258, NM(134), SITE(23297), nullptr, uint32_t(0)); });
(void)({ const Value t36259 = c2_17093->v; invoke(t36259, NM(61), SITE(23298), nullptr, uint32_t(0)); });
return undefined;
}
// function 64466
Value w2447(const Call& c) { (void)c;   const Value x_21150 = c.fn->held_()[0]; const Value H5_21157 = c.fn->held_()[1]; const double e_21158 = num(c.fn->held_()[2]); const double y_21159 = num(c.fn->held_()[3]); const Value h4_21152 = c.fn->held_()[4];  Value a2_21167 = c[0]; 
return listed({listed({add(x_21150, Value((num(a2_21167) * 0.12))), Value((num(H5_21157) - 0.1))}), listed({add(x_21150, Value(((num(a2_21167) * e_21158) * 0.6))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.34)))}), listed({add(x_21150, Value((num(a2_21167) * e_21158))), Value(y_21159)})});
}
// heap3 66657
Value f2521(Value S37_21751, double x_21752, double y_21753, double w_21754, double h4_21755, Value col_21756, double n3_21757, double s2_21758) { if (missing(n3_21757)) n3_21757 = 5.0; if (missing(s2_21758)) s2_21758 = 0.0; 
const Value t41955 = S37_21751; needObject(t41955); Value P14_21759 = get(t41955, NM(601), SITE(26885)); Value mat5_21760 = get(t41955, NM(197), SITE(26886)); Value r_21761 = get(t41955, NM(97), SITE(26887)); Value l_21762 = listed({listed({Value((x_21752 - (w_21754 / 2.0))), Value(y_21753)})});
{ double e_21763 = 0.0;
for (; (e_21763 <= (n3_21757 * 2.0)); (e_21763 = (e_21763 + 1.0))) {
{
double u_21764 = (e_21763 / (n3_21757 * 2.0)); double a2_21765 = Jpow(std::sin((u_21764 * M_PI)), 0.7);
(void)({ const Value t41957 = l_21762; ({ const Value t41958[] = {listed({Value(((x_21752 - (w_21754 / 2.0)) + (w_21754 * u_21764))), Value(({ double t41960 = (y_21753 + ((h4_21755 * a2_21765) * (0.92 + (0.16 * num(({ const Value t41959[] = {Value(((50.0 + e_21763) + s2_21758))}; call(r_21761, undefined, t41959, uint32_t(1)); })))))); (t41960 + (truthy(double(i32(e_21763) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t41957, NM(5), SITE(26888), t41958, uint32_t(1)); }); });
}
} }
(void)({ const Value t41961 = l_21762; ({ const Value t41962[] = {listed({Value((x_21752 + (w_21754 / 2.0))), Value(y_21753)})}; invoke(t41961, NM(5), SITE(26889), t41962, uint32_t(1)); }); });
(void)({ const Value t41963 = P14_21759; ({ const Value t41964[] = {l_21762, ({ const Value t41965[] = {col_21756}; call(mat5_21760, undefined, t41965, uint32_t(1)); }), get(S37_21751, NM(349), SITE(26890))}; invoke(t41963, NM(203), SITE(26891), t41964, uint32_t(3)); }); });
if (truthy(get(S37_21751, NM(349), SITE(26892)))) {
{ double e_21766 = 0.0;
for (; (e_21766 < 3.0); (e_21766 = (e_21766 + 1.0))) {
(void)({ const Value t41967 = P14_21759; ({ const Value t41968[] = {Value((x_21752 + (w_21754 * ((0.5 * num(({ const Value t41969[] = {Value(((60.0 + e_21766) + s2_21758))}; call(r_21761, undefined, t41969, uint32_t(1)); }))) - 0.25)))), Value((y_21753 + (h4_21755 * (0.3 + (0.4 * num(({ const Value t41970[] = {Value(((64.0 + e_21766) + s2_21758))}; call(r_21761, undefined, t41970, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_21755 * 0.2))), ({ const Value t41971[] = {({ const Value t41972 = col_21756; ({ const Value t41973[] = {Value(function(w2522, "", 1, {}, 2))}; invoke(t41972, NM(41), SITE(26893), t41973, uint32_t(1)); }); })}; call(mat5_21760, undefined, t41971, uint32_t(1)); }), Value(false)}; invoke(t41967, NM(207), SITE(26894), t41968, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 69571
Value w2620(const Call& c) { (void)c;     Value e_22516 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_22516) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_22516) * 0.2))), Value(1.24)})});
}
// r 69596
Value f2623(Value n3_22553, Value world_22530, Box* i_22549) { Globals& G = *now_; 
return ({ const Value t43598[] = {get(world_22530, NM(72), SITE(27878)), add(Value(2100.0), n3_22553), i_22549->v}; call(G.hash_29, undefined, t43598, uint32_t(3)); });
}
Value w2623(const Call& c) { (void)c; const Value world_22530 = c.fn->held_()[0]; Box* i_22549 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2623(c[0], world_22530, i_22549)); }
// function 70502
Value w2683(const Call& c) { (void)c;   const double X_23124 = num(c.fn->held_()[0]);  Value q2_23130 = c[0]; 
return Value(((equal(get(q2_23130, NM(9), SITE(28570)), TX(97)) && less(Value(X_23124), add(get(q2_23130, NM(81), SITE(28571)), Value(61.0)), 1)) && (X_23124 < (num(get(q2_23130, NM(82), SITE(28572))) - 104.0))));
}
// function 71744
Value w2694(const Call& c) { (void)c;   const Value world_23186 = c.fn->held_()[0]; const Value K_23173 = c.fn->held_()[1];  Value q2_23201 = c[0]; 
return Value((less(f2693(q2_23201, world_23186, K_23173), Value(6000.0), 0) ? 1.0 : 0.0));
}
// lev 76067
Value f2749(Value X_23729, Value K_23706, Value world_23713) { 
return ({ Value t46125 = ({ Value t46120; t46120 = ({ const Value t46122 = get(({ Value t46121 = get(K_23706, NM(344), SITE(29274)); element(t46121, get(K_23706, NM(345), SITE(29275))); }), NM(394), SITE(29276)); if (t46122.none()) goto L46119; get(t46122, NM(395), SITE(29277)); }); L46119: t46120; }); add(t46125, Value(Jmax(0.0, (num(({ const Value t46123 = world_23713; ({ const Value t46124[] = {X_23729}; invoke(t46123, NM(338), SITE(29278), t46124, uint32_t(1)); }); })) - 5.5)))); });
}
// function 77781
Value w2772(const Call& c) { Globals& G = *now_; (void)c;   const Value o_23932 = c.fn->held_()[0]; const double id_23936 = num(c.fn->held_()[1]); const Value L2_23935 = c.fn->held_()[2]; const Value z_23933 = c.fn->held_()[3]; const Value K_23931 = c.fn->held_()[4];  Value c2_23954 = c[0]; Value dim6_23955 = c[1]; Value put5_23956 = c[2]; 
if (equal(get(o_23932, NM(107), SITE(29548)), TX(1910))) {
(void)({ const Value t46540[] = {G.SWOOSH_2198, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_23936, 3.0)), Value(false)}; call(put5_23956, undefined, t46540, uint32_t(3)); });
} else {
if (equal(get(o_23932, NM(107), SITE(29549)), TX(696))) {
{
(void)({ const Value t46541[] = {G.CONE_2200, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put5_23956, undefined, t46541, uint32_t(2)); });
(void)({ const Value t46542 = c2_23954; invoke(t46542, NM(132), SITE(29550), nullptr, uint32_t(0)); });
(void)({ const Value t46543 = c2_23954; ({ const Value t46544[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU39_2141)}; invoke(t46543, NM(146), SITE(29551), t46544, uint32_t(5)); }); });
(void)({ const Value t46546 = ({ const Value t46545[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim6_23955, undefined, t46545, uint32_t(1)); }); set(c2_23954, NM(49), t46546, SITE(29552)); t46546; });
(void)({ const Value t46547 = c2_23954; invoke(t46547, NM(134), SITE(29553), nullptr, uint32_t(0)); });
(void)({ const Value t46548 = c2_23954; invoke(t46548, NM(136), SITE(29554), nullptr, uint32_t(0)); });
(void)({ const Value t46549[] = {G.AWNING_2199, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put5_23956, undefined, t46549, uint32_t(2)); });
}
}
}
if ((less(get(L2_23935, NM(179), SITE(29555)), Value(0.01), 1) && equal(get(o_23932, NM(107), SITE(29556)), TX(1911)))) {
{
double px3_23957 = ({ double t46550 = (1.6 * num(add(z_23933, get(K_23931, NM(249), SITE(29557))))); (t46550 / num(get(K_23931, NM(154), SITE(29558)))); });
(void)({ const Value t46553 = ({ const Value t46551 = K_23931; ({ const Value t46552[] = {G.WARM14_2143, Value((0.9 * num(get(L2_23935, NM(179), SITE(29559)))))}; invoke(t46551, NM(188), SITE(29560), t46552, uint32_t(2)); }); }); set(c2_23954, NM(49), t46553, SITE(29561)); t46553; });
{ double x_23958 = (-4.0);
for (; (x_23958 <= 4.0); (void)(x_23958 = (x_23958 + 0.8))) {
(void)({ const Value t46555 = c2_23954; ({ const Value t46556[] = {Value(x_23958), Value(2.62), Value(px3_23957), Value(px3_23957)}; invoke(t46555, NM(235), SITE(29562), t46556, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 77828
Value w2783(const Call& c) { (void)c;   const Value world_23992 = c.fn->held_()[0];  Value q2_24014 = c[0]; 
return ({ const Value t46613 = world_23992; ({ const Value t46614[] = {q2_24014}; invoke(t46613, NM(338), SITE(29632), t46614, uint32_t(1)); }); });
}
// kiosk 83183
Value w2885(const Call& c) { (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]); const Value kiosk_24880 = c.fn->held_()[3];  Value k_24912 = c[0]; 
return ({ const Value t48782 = U2_24874; ({ const Value t48783[] = {TX(1967), Value(X_24876), Value(z_24877), Value(3.0), Value(3.0), k_24912, kiosk_24880}; invoke(t48782, NM(904), SITE(30814), t48783, uint32_t(7)); }); });
}
// function 83777
Value w2941(const Call& c) { Globals& G = *now_; (void)c;   const double h4_25336 = num(c.fn->held_()[0]); const double sd_25337 = num(c.fn->held_()[1]); const bool rock2_25304 = truthy(c.fn->held_()[2]); const Value i_25333 = c.fn->held_()[3]; const Value Q_25296 = c.fn->held_()[4];  Value B8_25341 = c[0]; 
return f2927(B8_25341, 14.4, h4_25336, sd_25337, rock2_25304, add(i_25333, Value(std::floor((num(({ const Value t49854[] = {get(Q_25296, NM(72), SITE(31528)), Value(7450.0)}; call(G.hash_29, undefined, t49854, uint32_t(2)); })) * 22.0)))));
}
// at11 84695
Value f3047(Value X_25956, double z_25957, Value c2_25946, Value PX_25947, Value PY_25948, Value world_25949) { 
return ({ const Value t51457 = c2_25946; ({ const Value t51458[] = {({ const Value t51459[] = {X_25956, Value(z_25957)}; call(PX_25947, undefined, t51459, uint32_t(2)); }), ({ const Value t51460[] = {add(({ const Value t51461 = world_25949; ({ const Value t51462[] = {X_25956}; invoke(t51461, NM(338), SITE(32460), t51462, uint32_t(1)); }); }), Value(((z_25957 > 28.0) ? 0.06 : 0.0))), Value(z_25957)}; call(PY_25948, undefined, t51460, uint32_t(2)); })}; invoke(t51457, NM(138), SITE(32461), t51458, uint32_t(2)); }); });
}
// night7 85044
Value w3098(const Call& c) { Globals& G = *now_; (void)c;     Value c2_26223 = c[0]; Value r_26224 = c[1]; const Value t51876 = listOf(c[2]); Value a2_26225 = element(t51876, 0.0); Value k_26226 = element(t51876, 1.0); Value t51877 = c[3]; if (t51877.undef()) t51877 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark4_26227 = t51877; Value t51878 = c[4]; if (t51878.undef()) t51878 = Value(0.95); Value deep4_26228 = t51878; 
(void)({ const Value t51879 = c2_26223; invoke(t51879, NM(54), SITE(32780), nullptr, uint32_t(0)); });
(void)({ const Value t51880 = c2_26223; ({ const Value t51881[] = {a2_26225}; invoke(t51880, NM(526), SITE(32781), t51881, uint32_t(1)); }); });
{ double i_26229 = 0.0;
for (; (i_26229 < 6.0); (i_26229 = (i_26229 + 1.0))) {
{
Value e_26230 = ({ const Value t51883[] = {Value(({ double t51884 = (1.0 - (2.0 * num(k_26226))); (t51884 + ((i_26229 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t51883, uint32_t(3)); });
(void)({ const Value t51885 = c2_26223; invoke(t51885, NM(132), SITE(32782), nullptr, uint32_t(0)); });
(void)({ const Value t51886 = c2_26223; ({ const Value t51887[] = {Value(0.0), Value(0.0), add(r_26224, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t51886, NM(146), SITE(32783), t51887, uint32_t(5)); }); });
(void)({ const Value t51888 = c2_26223; ({ const Value t51889[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_26230)) * num(add(r_26224, Value(0.7))))), add(r_26224, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_26230, Value(0.0), 0))}; invoke(t51888, NM(133), SITE(32784), t51889, uint32_t(8)); }); });
(void)({ const Value t51891 = ({ const Value t51890[] = {dark4_26227, Value((1.0 - Jpow((1.0 - num(deep4_26228)), (1.0 / 5.0))))}; call(G.css_1312, undefined, t51890, uint32_t(2)); }); set(c2_26223, NM(49), t51891, SITE(32785)); t51891; });
(void)({ const Value t51892 = c2_26223; invoke(t51892, NM(134), SITE(32786), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51893 = c2_26223; invoke(t51893, NM(61), SITE(32787), nullptr, uint32_t(0)); });
return undefined;
}
// function 88999
Value w3255(const Call& c) { (void)c;     Value q2_27521 = c[0]; 
return Value(equal(get(q2_27521, NM(9), SITE(34516)), TX(18)));
}
// function 89160
Value w3265(const Call& c) { (void)c;     Value q2_27627 = c[0]; 
return Value((equal(get(q2_27627, NM(9), SITE(34593)), TX(159)) && less(get(q2_27627, NM(74), SITE(34594)), Value(90.0), 0)));
}
// bed2 90208
Value f3365(Value K_28358, Value o_28359) { Globals& G = *now_; 
const Value t56716 = K_28358; needObject(t56716); Value c2_28360 = get(t56716, NM(99), SITE(35463)); Value L2_28361 = get(t56716, NM(190), SITE(35464)); Value css11_28362 = get(t56716, NM(188), SITE(35465)); Value PX_28363 = get(t56716, NM(260), SITE(35466)); Value PY_28364 = get(t56716, NM(261), SITE(35467)); Value world_28365 = get(t56716, NM(90), SITE(35468)); const Value t56717 = o_28359; needObject(t56717); Value M6_28366 = get(t56717, NM(1122), SITE(35469)); Value X02_28367 = get(t56717, NM(88), SITE(35470)); Value dX_28368 = get(t56717, NM(1118), SITE(35471)); Value P14_28369 = get(t56717, NM(601), SITE(35472)); double z_28370 = 23.2; Value l_28371 = Value(array());
Value run9_28372 = Value(array());
{ double i_28376 = 0.0;
for (; less(Value(i_28376), M6_28366, 2); (i_28376 = (i_28376 + 1.0))) {
{
Value X_28377 = add(X02_28367, Value((i_28376 * num(dX_28368)))); Value q2_28378 = ({ Value t56720; t56720 = ({ const Value t56722 = ({ const Value t56721[] = {K_28358, X_28377}; call(G.lookAt2_2696, undefined, t56721, uint32_t(2)); }); if (t56722.none()) goto L56719; get(t56722, NM(351), SITE(35473)); }); L56719: t56720; });
if (truthy(({ const Value t56728 = ({ const Value t56725 = ({ const Value t56724 = ({ const Value t56723 = q2_28378; !truthy(t56723) ? t56723 : Value(!equal(q2_28378, TX(1317))); }); !truthy(t56724) ? t56724 : Value(!equal(q2_28378, TX(139))); }); !truthy(t56725) ? t56725 : Value(!equal(q2_28378, TX(2125))); }); !truthy(t56728) ? t56728 : Value(!truthy(({ const Value t56726 = get(K_28358, NM(173), SITE(35474)); ({ const Value t56727[] = {Value(function(w3366, "", 1, {X_28377}, 2))}; invoke(t56726, NM(8), SITE(35475), t56727, uint32_t(1)); }); }))); }))) {
(void)({ const Value t56729 = run9_28372; ({ const Value t56730[] = {Value(i_28376)}; invoke(t56729, NM(5), SITE(35476), t56730, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(run9_28372, SITE(35477)))) {
{
(void)({ const Value t56731 = l_28371; ({ const Value t56732[] = {run9_28372}; invoke(t56731, NM(5), SITE(35478), t56732, uint32_t(1)); }); });
(void)(run9_28372 = Value(array()));
}
}
}
}
} }
if (truthy(lengthOf(run9_28372, SITE(35479)))) {
(void)({ const Value t56733 = l_28371; ({ const Value t56734[] = {run9_28372}; invoke(t56733, NM(5), SITE(35480), t56734, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_28371, SITE(35481)))) {
return undefined;
}
Value d_28373 = ({ const Value t56735[] = {K_28358}; call(G.dayOf2_2627, undefined, t56735, uint32_t(1)); }); double pink_28374 = ({ Value t56738 = ({ const Value t56736[] = {d_28373, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t56736, uint32_t(3)); }); (num(t56738) * (1.0 - num(({ const Value t56737[] = {d_28373, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t56737, uint32_t(3)); })))); }); Value col_28375 = ({ const Value t56739 = K_28358; ({ const Value t56740[] = {({ const Value t56741 = K_28358; ({ const Value t56742[] = {({ const Value t56743 = L2_28361; ({ const Value t56744[] = {listed({Value(66.0), Value(98.0), Value(54.0)})}; invoke(t56743, NM(229), SITE(35482), t56744, uint32_t(1)); }); }), Value(0.9)}; invoke(t56741, NM(245), SITE(35483), t56742, uint32_t(2)); }); }), get(L2_28361, NM(62), SITE(35484)), Value(0.1)}; invoke(t56739, NM(189), SITE(35485), t56740, uint32_t(3)); }); });
for (Walk t56745(l_28371); t56745.next();) { Value r_28380 = t56745.now();
{
if (less(lengthOf(r_28380, SITE(35486)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t56746 = c2_28360; invoke(t56746, NM(132), SITE(35487), nullptr, uint32_t(0)); });
for (Walk t56747(r_28380); t56747.next();) { Value i_28381 = t56747.now();
(void)({ const Value t56748 = c2_28360; ({ const Value t56749[] = {({ const Value t56750[] = {add(X02_28367, Value((num(i_28381) * num(dX_28368)))), Value(z_28370)}; call(PX_28363, undefined, t56750, uint32_t(2)); }), ({ const Value t56751[] = {add(element(P14_28369, i_28381), Value(0.1)), Value(z_28370)}; call(PY_28364, undefined, t56751, uint32_t(2)); })}; invoke(t56748, NM(138), SITE(35488), t56749, uint32_t(2)); }); });
}
(void)({ const Value t56752 = c2_28360; ({ const Value t56753[] = {({ const Value t56754[] = {add(X02_28367, Value((num(({ const Value t56755 = r_28380; ({ const Value t56756[] = {Value((-1.0))}; invoke(t56755, NM(6), SITE(35489), t56756, uint32_t(1)); }); })) * num(dX_28368)))), Value(15.0)}; call(PX_28363, undefined, t56754, uint32_t(2)); }), Value(({ Value t56760 = add(get(K_28358, NM(258), SITE(35490)), Value(4.0)); Jmax(num(t56760), num(({ const Value t56757[] = {element(P14_28369, ({ const Value t56758 = r_28380; ({ const Value t56759[] = {Value((-1.0))}; invoke(t56758, NM(6), SITE(35491), t56759, uint32_t(1)); }); })), Value(15.0)}; call(PY_28364, undefined, t56757, uint32_t(2)); }))); }))}; invoke(t56752, NM(138), SITE(35492), t56753, uint32_t(2)); }); });
(void)({ const Value t56761 = c2_28360; ({ const Value t56762[] = {({ const Value t56763[] = {add(X02_28367, Value((num(element(r_28380, 0.0)) * num(dX_28368)))), Value(15.0)}; call(PX_28363, undefined, t56763, uint32_t(2)); }), Value(({ Value t56765 = add(get(K_28358, NM(258), SITE(35493)), Value(4.0)); Jmax(num(t56765), num(({ const Value t56764[] = {element(P14_28369, element(r_28380, 0.0)), Value(15.0)}; call(PY_28364, undefined, t56764, uint32_t(2)); }))); }))}; invoke(t56761, NM(138), SITE(35494), t56762, uint32_t(2)); }); });
(void)({ const Value t56766 = c2_28360; invoke(t56766, NM(137), SITE(35495), nullptr, uint32_t(0)); });
(void)({ const Value t56770 = ({ const Value t56767[] = {({ const Value t56768 = K_28358; ({ const Value t56769[] = {col_28375, G.BLACK19_2622, Value(0.16)}; invoke(t56768, NM(189), SITE(35496), t56769, uint32_t(3)); }); })}; call(css11_28362, undefined, t56767, uint32_t(1)); }); set(c2_28360, NM(49), t56770, SITE(35497)); t56770; });
(void)({ const Value t56771 = c2_28360; invoke(t56771, NM(134), SITE(35498), nullptr, uint32_t(0)); });
if (less(get(K_28358, NM(343), SITE(35499)), Value(2.4), 0)) {
(void)({ const Value t56772[] = {Value(function(w3367, "", 0, {X02_28367, r_28380, dX_28368, K_28358, PY_28364, world_28365, L2_28361, c2_28360, PX_28363, css11_28362, col_28375}, 2))}; call(G.plain_308, undefined, t56772, uint32_t(1)); });
}
(void)({ const Value t56773 = c2_28360; invoke(t56773, NM(132), SITE(35500), nullptr, uint32_t(0)); });
for (Walk t56774(r_28380); t56774.next();) { Value i_28396 = t56774.now();
(void)({ const Value t56775 = c2_28360; ({ const Value t56776[] = {({ const Value t56777[] = {add(X02_28367, Value((num(i_28396) * num(dX_28368)))), Value((z_28370 + 0.1))}; call(PX_28363, undefined, t56777, uint32_t(2)); }), ({ const Value t56778[] = {add(element(P14_28369, i_28396), Value(0.16)), Value(z_28370)}; call(PY_28364, undefined, t56778, uint32_t(2)); })}; invoke(t56775, NM(138), SITE(35501), t56776, uint32_t(2)); }); });
}
(void)({ const Value t56784 = ({ const Value t56779[] = {({ const Value t56780 = K_28358; ({ const Value t56781[] = {({ const Value t56782 = L2_28361; ({ const Value t56783[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t56782, NM(229), SITE(35502), t56783, uint32_t(1)); }); }), get(L2_28361, NM(62), SITE(35503)), Value(0.14)}; invoke(t56780, NM(189), SITE(35504), t56781, uint32_t(3)); }); })}; call(css11_28362, undefined, t56779, uint32_t(1)); }); set(c2_28360, NM(131), t56784, SITE(35505)); t56784; });
(void)({ const double t56786 = Jmax(1.6, ({ double t56785 = (0.14 * num(get(K_28358, NM(154), SITE(35506)))); (t56785 / num(add(Value(z_28370), get(K_28358, NM(249), SITE(35507))))); })); set(c2_28360, NM(135), Value(t56786), SITE(35508)); t56786; });
(void)({ const Value t56787 = c2_28360; invoke(t56787, NM(136), SITE(35509), nullptr, uint32_t(0)); });
if (((pink_28374 > 0.05) && less(get(K_28358, NM(343), SITE(35510)), Value(2.0), 0))) {
{
Value a2_28397 = add(X02_28367, Value((num(element(r_28380, 0.0)) * num(dX_28368)))); Value b_28398 = add(X02_28367, Value((num(({ const Value t56788 = r_28380; ({ const Value t56789[] = {Value((-1.0))}; invoke(t56788, NM(6), SITE(35511), t56789, uint32_t(1)); }); })) * num(dX_28368))));
(void)({ const Value t56790 = c2_28360; invoke(t56790, NM(132), SITE(35512), nullptr, uint32_t(0)); });
{ double e_28399 = 0.0;
for (; (e_28399 < 5.0); (e_28399 = (e_28399 + 1.0))) {
{
double zz_28400 = (22.4 - (e_28399 * 2.2)); double m3_28401 = ({ Value t56792 = get(K_28358, NM(154), SITE(35513)); (num(t56792) / num(add(Value(zz_28400), get(K_28358, NM(249), SITE(35514))))); });
{ double i_28402 = std::floor((num(a2_28397) / 0.5));
for (; ({ double t56794 = i_28402; (t56794 < (num(b_28398) / 0.5)); }); (i_28402 = (i_28402 + 1.0))) {
{
if (({ Value t56798 = ({ const Value t56795[] = {get(world_28365, NM(72), SITE(35515)), Value((4750.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56795, uint32_t(3)); }); less(t56798, Value(((0.8 * pink_28374) * num(({ const Value t56796[] = {({ const Value t56797[] = {get(world_28365, NM(72), SITE(35516)), Value((4751.0 + e_28399)), Value((i_28402 / 9.0))}; call(G.noise_30, undefined, t56797, uint32_t(3)); }), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t56796, uint32_t(3)); })))), 1); })) {
continue;
}
double X_28403 = (num(({ double t56800 = i_28402; add(Value(t56800), ({ const Value t56799[] = {get(world_28365, NM(72), SITE(35517)), Value((4760.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56799, uint32_t(3)); })); })) * 0.5); double R3_28404 = Jmax(1.1, (0.07 * m3_28401));
(void)({ const Value t56801 = c2_28360; ({ const Value t56802[] = {Value(({ double t56804 = (num(({ const Value t56803[] = {Value(X_28403), Value(zz_28400)}; call(PX_28363, undefined, t56803, uint32_t(2)); })) - R3_28404); (t56804 - ((num(get(K_28358, NM(343), SITE(35518))) * m3_28401) * 0.3)); })), Value((({ Value t56809 = ({ const Value t56805[] = {({ const Value t56806 = world_28365; ({ const Value t56807[] = {Value(X_28403)}; invoke(t56806, NM(338), SITE(35519), t56807, uint32_t(1)); }); }), Value(zz_28400)}; call(PY_28364, undefined, t56805, uint32_t(2)); }); (num(t56809) - ((0.3 * m3_28401) * num(({ const Value t56808[] = {get(world_28365, NM(72), SITE(35520)), Value((4770.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56808, uint32_t(3)); })))); }) - R3_28404)), Value(((2.0 * R3_28404) + ((num(get(K_28358, NM(343), SITE(35521))) * m3_28401) * 0.6))), Value((2.0 * R3_28404))}; invoke(t56801, NM(227), SITE(35522), t56802, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t56815 = ({ const Value t56810[] = {({ const Value t56811 = K_28358; ({ const Value t56812[] = {({ const Value t56813 = L2_28361; ({ const Value t56814[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t56813, NM(229), SITE(35523), t56814, uint32_t(1)); }); }), get(L2_28361, NM(62), SITE(35524)), Value(0.1)}; invoke(t56811, NM(189), SITE(35525), t56812, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_28358, NM(343), SITE(35526))))))}; call(css11_28362, undefined, t56810, uint32_t(2)); }); set(c2_28360, NM(49), t56815, SITE(35527)); t56815; });
(void)({ const Value t56816 = c2_28360; invoke(t56816, NM(134), SITE(35528), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// X 91376
double f3461(double u_29112, double a2_29095, Value L__29103, Value w_29099) { Globals& G = *now_; 
return ((a2_29095 + 0.15) + ({ double t58989 = (num(L__29103) * u_29112); (t58989 * num(({ const Value t58988[] = {Value(0.42), Value(1.0), w_29099}; call(G.mix_26, undefined, t58988, uint32_t(3)); }))); }));
}
// frost 96133
Value f3552(Value q2_29822, Value sc_29789) { 
return ({ const Value t60371 = sc_29789; ({ const Value t60372[] = {q2_29822}; invoke(t60371, NM(245), SITE(37247), t60372, uint32_t(1)); }); });
}
// function 96135
Value w3553(const Call& c) { (void)c;     Value v_29832 = c[0]; 
return Value((num(v_29832) * 0.74));
}
// function 98332
Value w3639(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30112 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_30329 = c[0]; 
return Value((((((!equal(q2_30329, s2_30112) && ({ Value t61436 = get(q2_30329, NM(86), SITE(38317)); less(t61436, get(s2_30112, NM(86), SITE(38318)), 1); })) && less(({ const Value t61437[] = {get(q2_30329, NM(297), SITE(38319)), get(q2_30329, NM(597), SITE(38320)), get(s2_30112, NM(297), SITE(38321)), get(s2_30112, NM(597), SITE(38322))}; call(G.cross2_2987, undefined, t61437, uint32_t(4)); }), Value(0.1), 1)) && ({ Value t61438 = get(q2_30329, NM(599), SITE(38323)); less(t61438, add(get(s2_30112, NM(598), SITE(38324)), Value(2.0)), 1); })) && ({ Value t61439 = get(q2_30329, NM(169), SITE(38325)); less(t61439, add(B8_30124->v, Value(0.2)), 0); })) && less(get(q2_30329, NM(155), SITE(38326)), Value(2.0), 1)));
}
// function 98335
Value w3642(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_30331 = c.fn->held_()[0];  Value q2_30339 = c[0]; 
return Value(less(({ const Value t61440[] = {Value((num(get(q2_30339, NM(155), SITE(38329))) - num(h4_30331)))}; call(G.abs10_2978, undefined, t61440, uint32_t(1)); }), Value(0.5), 0));
}
// function 98335
Value w3648(const Call& c) { (void)c;   const Value xs_30334 = c.fn->held_()[0];  Value x_30348 = c[0]; Value i_30349 = c[1]; 
return Value((truthy(i_30349) ? (num(x_30348) - num(element(xs_30334, (num(i_30349) - 1.0)))) : 0.0));
}
// top2 98431
Value f3665(Value s2_30446) { 
return (truthy(get(s2_30446, NM(209), SITE(38439))) ? get(get(s2_30446, NM(209), SITE(38432)), NM(599), SITE(38433)) : (truthy(get(s2_30446, NM(1175), SITE(38438))) ? Value(({ Value t61588 = get(s2_30446, NM(599), SITE(38434)); Jmax(num(t61588), num(get(get(s2_30446, NM(1175), SITE(38435)), NM(599), SITE(38436)))); })) : get(s2_30446, NM(599), SITE(38437))));
}
// sx 101787
Value f3829(Value z_31471, Value A3_31440) { 
return ({ Value t63280 = get(A3_31440, NM(0), SITE(39546)); add(t63280, Value((num(z_31471) * num(get(A3_31440, NM(107), SITE(39547)))))); });
}
// function 102332
Value w3928(const Call& c) { (void)c;   const double g_32045 = num(c.fn->held_()[0]);  Value t_32046 = c[0]; 
return Value(((-num(t_32046)) / g_32045));
}
// plan 102375
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31755 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value z_32094 = c[0]; 
return ({ const Value t64382[] = {get(E2_31755, NM(418), SITE(40140)), Value((num(z_32094) / num(len_31766)))}; call(G.line4_3155, undefined, t64382, uint32_t(2)); });
}
// back4 102618
Value f3998(Value p_32404, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return ({ Value t64558 = element(p_32404, 0.0); f3916(t64558, element(p_32404, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
Value w3998(const Call& c) { (void)c; const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]); return Value(f3998(c[0], tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762)); }
// function 120643
Value w4102(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32889 = c.fn->held_()[0];  Value d_32900 = c[0]; 
return listed({add(get(d_32900, NM(81), SITE(40814)), Value(40.0)), Value((num(get(d_32900, NM(82), SITE(40815))) - 40.0)), Value(3.2), get(({ const Value t65857[] = {w_32889, d_32900, Value((-1.0))}; call(G.linesOf_2972, undefined, t65857, uint32_t(3)); }), NM(1574), SITE(40816))});
}
// glyph 131069
double f4191(Value x_33565, Value i_33566, double px3_33567, Value py2_33568, double k_33569, Value dist_33570, Value o_33571) { Globals& G = *now_; if (missing(o_33571)) o_33571 = Value(object()); 
Value a2_33572 = element(G.ART_1119, i_33566); Value q2_33573 = ({ const Value t67295 = get(a2_33572, NM(1740), SITE(41589)); !t67295.none() ? t67295 : get(a2_33572, NM(507), SITE(41590)); }); Value nose_33574 = add(q2_33573, Value(({ double t67297 = (num(get(a2_33572, NM(507), SITE(41591))) - num(q2_33573)); (t67297 * num(({ const Value t67296 = get(o_33571, NM(971), SITE(41592)); truthy(t67296) ? t67296 : Value(0.0); }))); })));
(void)({ double t67299 = (px3_33567 - (num(nose_33574) * k_33569)); f1558(x_33565, i_33566, Value(t67299), py2_33568, Value(k_33569), ({ Obj* t67298 = object(2); t67298->put(NM(516), Value((num(dist_33570) / num(get(element(get(a2_33572, NM(552), SITE(41593)), 0.0), NM(97), SITE(41594)))))); copyInto(t67298, o_33571); Value{t67298}; })); });
return (num(lengthOf(a2_33572, SITE(41595))) * k_33569);
}
// next3 139072
Value f4297(Value c2_34077) { Globals& G = *now_; 
return ({ const Value t68283 = get(({ Value t68282 = G.KITS_161; element(t68282, get(get(c2_34077, NM(422), SITE(42536)), NM(107), SITE(42537))); }), NM(589), SITE(42538)); ({ const Value t68284[] = {Value(function(w4298, "", 1, {c2_34077}, 2))}; invoke(t68283, NM(326), SITE(42539), t68284, uint32_t(1)); }); });
}
// function 139514
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_34225 = c[0]; 
return ({ const Value t68711[] = {get(({ Value t68712 = G.KITS_161; element(t68712, get(e2_34225, NM(107), SITE(42914))); }), NM(112), SITE(42915))}; call(cap3_33854->v, undefined, t68711, uint32_t(1)); });
}
// function 141470
Value w4485(const Call& c) { (void)c;     Value x_34657 = c[0]; 
return get(x_34657, NM(86), SITE(44268));
}
// wearRun 141724
Value f4511(Value s2_34749, Value e_34750, Value car3_34751, Value res_34752, Value start3_34753, Value notes_34754) { Globals& G = *now_; 
Value c2_34755 = ({ const Value t70598 = ({ Value t70597 = G.CARS3_4143; element(t70597, get(car3_34751, NM(78), SITE(44707))); }); truthy(t70598) ? t70598 : made(SHAPE(722), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_34756 = ({ double t70607 = ({ double t70606 = ({ double t70604 = Jpow(({ Value t70602 = ({ Value t70600 = get(({ Value t70599 = G.T3_4148; element(t70599, get(car3_34751, NM(78), SITE(44708))); }), NM(1774), SITE(44709)); element(t70600, get(e_34750, NM(1300), SITE(44710))); }); (num(t70602) / num(element(get(({ Value t70601 = G.T3_4148; element(t70601, get(car3_34751, NM(78), SITE(44711))); }), NM(1774), SITE(44712)), 2.0))); }), 0.7); (t70604 * num(({ Value t70603 = G.LEVELWEAR_4173; element(t70603, get(s2_34749, NM(395), SITE(44713))); }))); }); (t70606 * num(({ const Value t70605[] = {car3_34751}; call(G.spare3_4247, undefined, t70605, uint32_t(1)); }))); }); (t70607 * (truthy(get(e_34750, NM(1915), SITE(44714))) ? 0.8 : 1.0)); }); Value ty_34757 = ({ Value t70608 = G.TYRES2_4157; element(t70608, get(get(car3_34751, NM(1824), SITE(44715)), NM(9), SITE(44716))); }); Value out7_34759 = made(SHAPE(723), {Value(false), TX(26)}); double newEng_34760 = (less(get(car3_34751, NM(1463), SITE(44717)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_34761 = f4512(TX(1091), get(res_34752, NM(1780), SITE(44718)), start3_34753); double dB_34762 = f4512(TX(2547), get(res_34752, NM(1800), SITE(44719)), start3_34753); double dT_34763 = f4512(TX(2863), get(res_34752, NM(1824), SITE(44720)), start3_34753);
(void)({ const double t70618 = Jmax(0.0, ({ double t70617 = (num(get(car3_34751, NM(1780), SITE(44721))) - dE_34761); (t70617 - ({ double t70616 = (({ double t70614 = ({ double t70612 = ({ double t70610 = (num(get(c2_34755, NM(1880), SITE(44722))) * k_34756); (t70610 * num(({ const Value t70609[] = {car3_34751, TX(2571)}; call(G.wearOf_4205, undefined, t70609, uint32_t(2)); }))); }); (t70612 * num(({ const Value t70611[] = {car3_34751}; call(G.mixWear_4218, undefined, t70611, uint32_t(1)); }))); }); (t70614 * num(({ const Value t70613 = get(car3_34751, NM(1809), SITE(44723)); truthy(t70613) ? t70613 : Value(1.0); }))); }) * newEng_34760); (t70616 * (truthy(({ const Value t70615 = get(e_34750, NM(1286), SITE(44724)); !truthy(t70615) ? t70615 : Value(!truthy(get(e_34750, NM(1979), SITE(44725)))); })) ? 1.5 : 1.0)); })); })); set(car3_34751, NM(1780), Value(t70618), SITE(44726)); t70618; });
(void)({ const double t70622 = Jmax(0.0, ({ double t70621 = (num(get(car3_34751, NM(1800), SITE(44727))) - dB_34762); (t70621 - ({ double t70620 = ((0.38 * k_34756) * num(get(ty_34757, NM(1999), SITE(44728)))); (t70620 * num(({ const Value t70619[] = {car3_34751, TX(235)}; call(G.wearOf_4205, undefined, t70619, uint32_t(2)); }))); })); })); set(car3_34751, NM(1800), Value(t70622), SITE(44729)); t70622; });
(void)({ const double t70624 = Jmax(0.0, ({ Value t70623 = get(car3_34751, NM(1808), SITE(44730)); (num(t70623) - ((0.85 * k_34756) * num(get(ty_34757, NM(1999), SITE(44731))))); })); set(car3_34751, NM(1808), Value(t70624), SITE(44732)); t70624; });
if (truthy(get(c2_34755, NM(1807), SITE(44733)))) {
(void)({ const double t70625 = Jmax(0.0, (num(get(car3_34751, NM(1810), SITE(44734))) - (0.35 * k_34756))); set(car3_34751, NM(1810), Value(t70625), SITE(44735)); t70625; });
}
if (truthy(get(res_34752, NM(1810), SITE(44736)))) {
(void)({ const double t70626 = 0.0; set(car3_34751, NM(1810), Value(t70626), SITE(44737)); t70626; });
}
(void)({ Value t70629 = get(car3_34751, NM(1824), SITE(44742)); ({ const double t70628 = (truthy(get(res_34752, NM(1939), SITE(44741))) ? 0.0 : Jmax(0.0, ({ Value t70627 = get(get(car3_34751, NM(1824), SITE(44738)), NM(37), SITE(44739)); (num(t70627) - Jmax((dT_34763 * 0.5), (100.0 / num(get(ty_34757, NM(839), SITE(44740)))))); }))); set(t70629, NM(37), Value(t70628), SITE(44743)); t70628; }); });
if (less(get(res_34752, NM(1918), SITE(44744)), Value(0.0), 1)) {
{
(void)({ const double t70633 = Jmax(0.0, num(({ const Value t70630[] = {Value(({ Value t70632 = ({ const Value t70631 = get(car3_34751, NM(643), SITE(44745)); truthy(t70631) ? t70631 : Value(0.0); }); (num(t70632) - (num(get(res_34752, NM(1918), SITE(44746))) / 0.3)); }))}; call(G.r2_4129, undefined, t70630, uint32_t(1)); }))); set(car3_34751, NM(643), Value(t70633), SITE(44747)); t70633; });
(void)({ const bool t70634 = true; set(e_34750, NM(2000), Value(t70634), SITE(44748)); t70634; });
}
}
if (less(get(car3_34751, NM(1463), SITE(44749)), Value(800.0), 0)) {
(void)({ const bool t70635 = true; set(car3_34751, NM(2001), Value(t70635), SITE(44750)); t70635; });
}
if (((dE_34761 > 4.0) && !truthy(get(car3_34751, NM(1818), SITE(44751))))) {
{
(void)({ const Value t70636 = notes_34754; ({ const Value t70637[] = {TX(3088)}; invoke(t70636, NM(5), SITE(44752), t70637, uint32_t(1)); }); });
}
}
if (((dB_34762 > 4.0) && !truthy(get(car3_34751, NM(1818), SITE(44753))))) {
(void)({ const Value t70638 = notes_34754; ({ const Value t70639[] = {TX(3089)}; invoke(t70638, NM(5), SITE(44754), t70639, uint32_t(1)); }); });
}
if (truthy(({ const bool t70641 = (less(get(car3_34751, NM(1780), SITE(44755)), Value(0.0), 1) && less(get(car3_34751, NM(1780), SITE(44756)), Value(22.0), 0)); !t70641 ? Value(t70641) : ({ const Value t70640[] = {s2_34749, Value(((22.0 - num(get(car3_34751, NM(1780), SITE(44757)))) / 130.0))}; call(G.hit_4139, undefined, t70640, uint32_t(2)); }); }))) {
(void)({ const double t70642 = 0.0; set(car3_34751, NM(1780), Value(t70642), SITE(44758)); t70642; });
}
if (truthy(get(car3_34751, NM(1818), SITE(44759)))) {
{
Value t_34766 = ({ const Value t70643 = G.W5_4348; ({ const Value t70644[] = {s2_34749, car3_34751, TX(15)}; invoke(t70643, NM(1792), SITE(44760), t70644, uint32_t(3)); }); });
(void)({ const Value t70648 = glue({TX(3065), ({ const Value t70647 = get(({ Value t70645 = G.DOOMED_162; element(t70645, get(car3_34751, NM(1818), SITE(44761))); }), NM(1693), SITE(44762)); truthy(t70647) ? t70647 : get(({ Value t70646 = G.DOOMED_162; element(t70646, get(car3_34751, NM(1818), SITE(44763))); }), NM(478), SITE(44764)); }), TX(3090)}); set(out7_34759, NM(1993), t70648, SITE(44765)); t70648; });
(void)({ const bool t70649 = true; set(out7_34759, NM(872), Value(t70649), SITE(44766)); t70649; });
(void)({ const Value t70650 = notes_34754; ({ const Value t70651[] = {t_34766}; invoke(t70650, NM(5), SITE(44767), t70651, uint32_t(1)); }); });
return out7_34759;
}
}
{
Value t_34767 = ({ const Value t70652 = G.W5_4348; ({ const Value t70653[] = {s2_34749, car3_34751}; invoke(t70652, NM(1094), SITE(44768), t70653, uint32_t(2)); }); });
if (truthy(t_34767)) {
(void)({ const Value t70654 = notes_34754; ({ const Value t70655[] = {t_34767}; invoke(t70654, NM(5), SITE(44769), t70655, uint32_t(1)); }); });
}
}
for (Walk t70656(listed({listed({TX(1091), TX(1091), listed({TX(3091), TX(3092), TX(3093)})}), listed({TX(2547), TX(2547), listed({TX(3094), TX(3095)})}), listed({TX(2548), TX(2548), listed({TX(3096), TX(3097)})})})); t70656.next();) { const Value t70657 = listOf(t70656.now()); Value f3_34768 = element(t70657, 0.0); Value name_34769 = element(t70657, 1.0); Value what_34770 = element(t70657, 2.0);
if ((less(element(car3_34751, f3_34768), Value(0.0), 2) && !truthy(get(out7_34759, NM(1993), SITE(44770))))) {
{
(void)({ const Value t70658 = glue({TX(3065), name_34769, TX(3090)}); set(out7_34759, NM(1993), t70658, SITE(44771)); t70658; });
(void)({ const bool t70659 = true; set(out7_34759, NM(872), Value(t70659), SITE(44772)); t70659; });
(void)({ const Value t70660 = notes_34754; ({ const Value t70661[] = {({ const Value t70662[] = {s2_34749, add(TX(3098), f3_34768), what_34770}; call(G.say2_4141, undefined, t70662, uint32_t(3)); })}; invoke(t70660, NM(5), SITE(44773), t70661, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_34751, NM(1780), SITE(44774)), Value(0.0), 1) && less(get(car3_34751, NM(1780), SITE(44775)), Value(15.0), 0)) && !truthy(get(car3_34751, NM(1374), SITE(44776))))) {
{
(void)({ const bool t70663 = true; set(car3_34751, NM(1374), Value(t70663), SITE(44777)); t70663; });
(void)({ const Value t70664 = notes_34754; ({ const Value t70665[] = {TX(3099)}; invoke(t70664, NM(5), SITE(44778), t70665, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70667 = ({ const bool t70666 = less(get(car3_34751, NM(1810), SITE(44779)), Value(0.0), 2); !t70666 ? Value(t70666) : get(c2_34755, NM(1807), SITE(44780)); }); !truthy(t70667) ? t70667 : Value(!truthy(get(car3_34751, NM(2002), SITE(44781)))); }))) {
{
(void)({ const bool t70668 = true; set(car3_34751, NM(2002), Value(t70668), SITE(44782)); t70668; });
(void)({ const Value t70669 = notes_34754; ({ const Value t70670[] = {TX(3100)}; invoke(t70669, NM(5), SITE(44783), t70670, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70671 = get(c2_34755, NM(1807), SITE(44784)); !truthy(t70671) ? t70671 : Value(less(get(car3_34751, NM(1810), SITE(44785)), Value(0.0), 1)); }))) {
(void)({ const bool t70672 = false; set(car3_34751, NM(2002), Value(t70672), SITE(44786)); t70672; });
}
if (less(get(car3_34751, NM(1780), SITE(44787)), Value(30.0), 1)) {
(void)({ const bool t70673 = false; set(car3_34751, NM(1374), Value(t70673), SITE(44788)); t70673; });
}
if (less(get(res_34752, NM(2003), SITE(44789)), Value(0.0), 1)) {
{
(void)({ const bool t70674 = true; set(out7_34759, NM(872), Value(t70674), SITE(44790)); t70674; });
(void)f4513(s2_34749, e_34750, car3_34751, num(get(res_34752, NM(2003), SITE(44791))), notes_34754, out7_34759);
}
}
return out7_34759;
}
// seasonEnd 142086
Value f4538(Value s2_34882) { Globals& G = *now_; 
Value o_34883 = made(SHAPE(728), {get(s2_34882, NM(368), SITE(45332)), Value(array()), get(s2_34882, NM(1839), SITE(45333)), Value(array())});
for (Walk t71208(({ const Value t71209 = global(NM(2), SITE(45334)); ({ const Value t71210[] = {G.CLASSES_4169}; invoke(t71209, NM(415), SITE(45335), t71210, uint32_t(1)); }); })); t71208.next();) { Value c2_34885 = t71208.now();
{
Value l_34886 = f4395(s2_34882, c2_34885); Value k_34887 = ({ const Value t71211 = l_34886; ({ const Value t71212[] = {Value(function(w4539, "", 1, {}, 2))}; invoke(t71211, NM(475), SITE(45336), t71212, uint32_t(1)); }); });
if ((less(k_34887, Value(0.0), 3) && less(get(element(l_34886, k_34887), NM(1895), SITE(45337)), Value(16.0), 1))) {
{
(void)({ const Value t71213 = get(o_34883, NM(2012), SITE(45338)); ({ const Value t71214[] = {made(SHAPE(729), {c2_34885, lengthOf(({ const Value t71218 = ({ const Value t71215 = global(NM(2), SITE(45339)); ({ const Value t71216[] = {({ const Value t71217 = get(element(get(s2_34882, NM(1895), SITE(45340)), c2_34885), NM(1926), SITE(45341)); truthy(t71217) ? t71217 : Value(object()); })}; invoke(t71215, NM(1114), SITE(45342), t71216, uint32_t(1)); }); }); ({ const Value t71219[] = {global(NM(476), SITE(45343))}; invoke(t71218, NM(4), SITE(45344), t71219, uint32_t(1)); }); }), SITE(45345)), add(k_34887, Value(1.0)), get(element(l_34886, k_34887), NM(1895), SITE(45346)), get(element(l_34886, 0.0), NM(18), SITE(45347))})}; invoke(t71213, NM(5), SITE(45348), t71214, uint32_t(1)); }); });
if (equal(k_34887, Value(0.0))) {
{
(void)({ const Value t71220 = get(o_34883, NM(1829), SITE(45349)); ({ const Value t71221[] = {c2_34885}; invoke(t71220, NM(5), SITE(45350), t71221, uint32_t(1)); }); });
(void)({ const Value t71222 = get(s2_34882, NM(1902), SITE(45351)); ({ const Value t71223[] = {made(SHAPE(730), {get(s2_34882, NM(368), SITE(45352)), c2_34885})}; invoke(t71222, NM(5), SITE(45353), t71223, uint32_t(1)); }); });
if (!equal(c2_34885, TX(3296))) {
(void)({ Value t71227 = ({ const Value t71225 = get(s2_34882, NM(1815), SITE(45357)); Value t71224 = get(t71225, NM(603), SITE(45355)); if (!truthy(t71224)) { t71224 = Value(object()); set(t71225, NM(603), t71224, SITE(45356)); } t71224; }); ({ const Value t71226 = get(s2_34882, NM(368), SITE(45354)); put(t71227, c2_34885, t71226); t71226; }); });
}
(void)({ const Value t71228[] = {s2_34882, Value(10.0)}; call(G.known2_4203, undefined, t71228, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4170, k_34887))) {
(void)({ const Value t71232 = ({ Value t71231 = ({ const Value t71229 = get(o_34883, NM(2014), SITE(45358)); truthy(t71229) ? t71229 : Value(0.0); }); add(t71231, f4380(s2_34882, Value(({ Value t71230 = get(element(G.CLASSES_4169, c2_34885), NM(1829), SITE(45359)); (num(t71230) * num(element(G.FUND_4170, k_34887))); })), TX(2792), Value(false))); }); set(o_34883, NM(2014), t71232, SITE(45360)); t71232; });
}
}
}
}
}
(void)({ const Value t71236 = ({ const Value t71235 = ({ const Value t71233 = get(o_34883, NM(1829), SITE(45361)); ({ const Value t71234[] = {TX(3296)}; invoke(t71233, NM(241), SITE(45362), t71234, uint32_t(1)); }); }); !truthy(t71235) ? t71235 : Value(!truthy(get(get(s2_34882, NM(1815), SITE(45363)), NM(1707), SITE(45364)))); }); set(o_34883, NM(2015), t71236, SITE(45365)); t71236; });
if (truthy(get(o_34883, NM(2015), SITE(45366)))) {
(void)({ Value t71238 = get(s2_34882, NM(1815), SITE(45368)); ({ const Value t71237 = get(s2_34882, NM(368), SITE(45367)); set(t71238, NM(1707), t71237, SITE(45369)); t71237; }); });
}
(void)({ const Value t71241 = (truthy(lengthOf(get(o_34883, NM(2012), SITE(45372)), SITE(45373))) ? ({ const Value t71239 = get(o_34883, NM(2012), SITE(45370)); ({ const Value t71240[] = {Value(function(w4540, "", 1, {}, 2))}; invoke(t71239, NM(41), SITE(45371), t71240, uint32_t(1)); }); }) : listed({TX(3297)})); set(o_34883, NM(205), t71241, SITE(45374)); t71241; });
Value main_34884 = ({ const Value t71242 = get(o_34883, NM(2012), SITE(45375)); ({ const Value t71243[] = {Value(function(w4541, "", 1, {}, 2))}; invoke(t71242, NM(4), SITE(45376), t71243, uint32_t(1)); }); });
for (Walk t71244((truthy(lengthOf(main_34884, SITE(45379))) ? main_34884 : ({ const Value t71245 = get(o_34883, NM(2012), SITE(45377)); ({ const Value t71246[] = {Value(0.0), Value(1.0)}; invoke(t71245, NM(187), SITE(45378), t71246, uint32_t(2)); }); }))); t71244.next();) { Value p_34891 = t71244.now();
(void)({ const Value t71247[] = {s2_34882, glue({TX(3298), (equal(get(p_34891, NM(897), SITE(45386)), Value(1.0)) ? glue({get(({ Value t71248 = G.CLASSES_4169; element(t71248, get(p_34891, NM(1925), SITE(45380))); }), NM(18), SITE(45381)), TX(3299)}) : glue({({ const Value t71249[] = {({ const Value t71250[] = {get(p_34891, NM(897), SITE(45382))}; call(G.nth_4322, undefined, t71250, uint32_t(1)); })}; call(G.cap2_4196, undefined, t71249, uint32_t(1)); }), TX(3203), get(({ Value t71251 = G.CLASSES_4169; element(t71251, get(p_34891, NM(1925), SITE(45383))); }), NM(18), SITE(45384)), TX(2582), get(p_34891, NM(431), SITE(45385)), TX(3300)}))}), (equal(get(p_34891, NM(897), SITE(45387)), Value(1.0)) ? TX(2606) : TX(26))}; call(G.note_4199, undefined, t71247, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_34883, NM(2012), SITE(45388)), SITE(45389)))) {
(void)({ const Value t71252[] = {s2_34882, TX(3301)}; call(G.note_4199, undefined, t71252, uint32_t(2)); });
}
if (truthy(get(o_34883, NM(2015), SITE(45390)))) {
(void)({ const Value t71253[] = {s2_34882, TX(3302), TX(2606)}; call(G.note_4199, undefined, t71253, uint32_t(3)); });
}
if (f4542(s2_34882, o_34883)) {
(void)({ const Value t71254 = get(o_34883, NM(205), SITE(45391)); ({ const Value t71255[] = {glue({TX(3303), ({ const Value t71256[] = {Value(33.0)}; call(G.carName_4149, undefined, t71256, uint32_t(1)); }), TX(3304)})}; invoke(t71254, NM(5), SITE(45392), t71255, uint32_t(1)); }); });
}
(void)({ const Value t71257 = o_34883; set(s2_34882, NM(454), t71257, SITE(45393)); t71257; });
return undefined;
}
// function 142312
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34992 = c.fn->held_()[0];  Value c2_34997 = c[0]; 
return (truthy(get(c2_34997, NM(890), SITE(45773))) ? ({ const Value t71661[] = {s2_34992, c2_34997}; call(G.guard_4343, undefined, t71661, uint32_t(2)); }) : c2_34997);
}
// function 142900
Value w4602(const Call& c) { (void)c;     Value p3_35047 = c[0]; 
(void)({ const Value t71838 = p3_35047; ({ const Value t71839[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(2399)}; invoke(t71838, NM(97), SITE(45877), t71839, uint32_t(5)); }); });
(void)({ const Value t71840 = p3_35047; ({ const Value t71841[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(2464)}; invoke(t71840, NM(97), SITE(45878), t71841, uint32_t(5)); }); });
return undefined;
}
// function 144511
Value w4745(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35605 = c[0]; 
for (Walk t72967(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t72967.next();) { const Value t72968 = listOf(t72967.now()); Value a2_35606 = element(t72968, 0.0); Value b_35607 = element(t72968, 1.0); Value r_35608 = element(t72968, 2.0); Value n3_35609 = element(t72968, 3.0);
{
{ double q3_35610 = 0.0;
for (; less(Value(q3_35610), n3_35609, 0); (q3_35610 = (q3_35610 + 1.0))) {
(void)({ const Value t72970 = p2_35605; ({ const Value t72971[] = {a2_35606, b_35607, Value(function(w4746, "", 1, {r_35608}, 2)), Value((({ double t72972 = q3_35610; (t72972 * num(G.TAU68_4421)); }) / num(n3_35609)))}; invoke(t72970, NM(404), SITE(46567), t72971, uint32_t(4)); }); });
} }
(void)({ const Value t72973 = p2_35605; ({ const Value t72974[] = {a2_35606, b_35607, r_35608, TX(3694), TX(3583), Value(0.006)}; invoke(t72973, NM(80), SITE(46568), t72974, uint32_t(6)); }); });
(void)({ const Value t72975 = p2_35605; ({ const Value t72976[] = {a2_35606, b_35607, Value((num(r_35608) * 0.3)), TX(3695), Value(0.0)}; invoke(t72975, NM(80), SITE(46569), t72976, uint32_t(5)); }); });
}
}
return undefined;
}
// function 144754
Value w4779(const Call& c) { (void)c;   const Value n3_35688 = c.fn->held_()[0]; const Value c2_35687 = c.fn->held_()[1]; const Value d_35670 = c.fn->held_()[2];  Value p3_35689 = c[0]; 
return ({ const Value t73250 = p3_35689; ({ const Value t73251[] = {(equal(n3_35688, Value(0.0)) ? TX(3775) : TX(3776)), f4772(c2_35687, d_35670), Value(0.0)}; invoke(t73250, NM(755), SITE(46690), t73251, uint32_t(3)); }); });
}
// function 145367
Value w4815(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_35846 = c.fn->held_()[0];  Value p2_35859 = c[0]; 
(void)({ const Value t73591 = p2_35859; ({ const Value t73592[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t73591, NM(280), SITE(46912), t73592, uint32_t(5)); }); });
(void)({ const Value t73593 = p2_35859; ({ const Value t73594[] = {Value(0.0), Value(0.0), Value(0.14), TX(3811), Value(0.0)}; invoke(t73593, NM(80), SITE(46913), t73594, uint32_t(5)); }); });
(void)({ const Value t73595 = p2_35859; ({ const Value t73596[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t73597[] = {up6_35846}; call(G.css10_4500, undefined, t73597, uint32_t(1)); }), Value(0.0)}; invoke(t73595, NM(80), SITE(46914), t73596, uint32_t(5)); }); });
return undefined;
}
// function 146264
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36072 = c[0]; 
if (truthy(({ const Value t74453[] = {H5_36004, TX(1669)}; call(G.has7_4528, undefined, t74453, uint32_t(2)); }))) {
{
(void)({ const Value t74454[] = {p2_36072}; call(G.bench_3740, undefined, t74454, uint32_t(1)); });
if (!truthy(({ const Value t74455[] = {H5_36004, TX(3902)}; call(G.has7_4528, undefined, t74455, uint32_t(2)); }))) {
(void)({ const Value t74456[] = {p2_36072}; call(G.under8_4533, undefined, t74456, uint32_t(1)); });
}
}
} else {
(void)({ const Value t74457[] = {p2_36072}; call(G.trestle_4532, undefined, t74457, uint32_t(1)); });
}
return undefined;
}
// function 146605
Value w4924(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p2_36145 = c[0]; 
(void)({ const Value t74687 = p2_36145; ({ const Value t74688[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t74687, NM(281), SITE(47472), t74688, uint32_t(3)); }); });
(void)({ const Value t74689 = p2_36145; ({ const Value t74690[] = {TX(4045), TX(4046)}; invoke(t74689, NM(755), SITE(47473), t74690, uint32_t(2)); }); });
{ double n3_36146 = 0.0;
for (; (n3_36146 < 12.0); (n3_36146 = (n3_36146 + 1.0))) {
{
double q2_36147 = (M_PI * (0.12 + (n3_36146 * 0.066)));
(void)({ const Value t74692 = p2_36145; ({ const Value t74693[] = {listed({listed({Value((std::cos(q2_36147) * 0.08)), Value((0.02 + (std::sin(q2_36147) * 0.08)))}), listed({Value((std::cos(q2_36147) * 0.115)), Value((0.02 + (std::sin(q2_36147) * 0.115)))})}), TX(4047), Value(0.006)}; invoke(t74692, NM(156), SITE(47474), t74693, uint32_t(3)); }); });
}
} }
(void)({ const Value t74694 = p2_36145; ({ const Value t74695[] = {Value(0.12), Value(0.022), Value(0.009), TX(4048), Value(0.0)}; invoke(t74694, NM(80), SITE(47475), t74695, uint32_t(5)); }); });
(void)({ const Value t74696 = p2_36145; ({ const Value t74697[] = {Value(0.085), Value(0.045), Value(0.005), TX(4048), Value(0.0)}; invoke(t74696, NM(80), SITE(47476), t74697, uint32_t(5)); }); });
for (Walk t74698(listed({Value((-0.05)), Value(0.04)})); t74698.next();) { Value d_36148 = t74698.now();
(void)({ const Value t74699 = p2_36145; ({ const Value t74700[] = {listed({listed({d_36148, Value(0.012)}), listed({add(d_36148, Value((0.015 * std::sin(({ double t74701 = (num(t_36130) * 9.0); (t74701 + (num(d_36148) * 50.0)); }))))), Value(0.0)})}), TX(4049), Value(0.01)}; invoke(t74699, NM(156), SITE(47477), t74700, uint32_t(3)); }); });
}
return undefined;
}
// function 147815
Value w5086(const Call& c) { (void)c;   const Value P14_36614 = c.fn->held_()[0];  Value p_36639 = c[0]; 
(void)({ const Value t75669 = p_36639; ({ const Value t75670[] = {glue({TX(2295), Value((num(get(P14_36614, NM(37), SITE(48077))) - 0.2)), TX(4144), Value((num(get(P14_36614, NM(99), SITE(48078))) - 2.7)), TX(4145), Value((num(get(P14_36614, NM(99), SITE(48079))) - 1.9)), TX(4146), get(P14_36614, NM(99), SITE(48080)), TX(4147), add(get(P14_36614, NM(264), SITE(48081)), Value(1.0)), TX(4148), Value((num(get(P14_36614, NM(37), SITE(48082))) - 0.2)), TX(3404)}), TX(4149), Value(0.0)}; invoke(t75669, NM(755), SITE(48083), t75670, uint32_t(3)); }); });
return undefined;
}
// function 147819
Value w5089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36642 = c[0]; 
(void)({ const Value t75685 = p2_36642; ({ const Value t75686[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(3852), G.INK14_4563, Value(0.03)}; invoke(t75685, NM(97), SITE(48091), t75686, uint32_t(7)); }); });
(void)({ const Value t75687 = p2_36642; ({ const Value t75688[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(2428)}; invoke(t75687, NM(97), SITE(48092), t75688, uint32_t(5)); }); });
return undefined;
}
// function 147876
Value w5103(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36684 = c[0]; 
(void)({ const Value t75783[] = {p2_36684, Value(0.46)}; call(G.packed_3792, undefined, t75783, uint32_t(2)); });
(void)({ const Value t75784 = p2_36684; ({ const Value t75785[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4164), Value(0.0)}; invoke(t75784, NM(571), SITE(48152), t75785, uint32_t(3)); }); });
(void)({ const Value t75786 = p2_36684; ({ const Value t75787[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4165), Value(0.05)}; invoke(t75786, NM(156), SITE(48153), t75787, uint32_t(3)); }); });
return undefined;
}
// fx 147890
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_36678 = c.fn->held_()[0]; const Value G14_36666 = c.fn->held_()[1]; const Value t_36677 = c.fn->held_()[2];  Value x_36687 = c[0]; Value V3_36688 = c[1]; 
if (truthy(run9_36678)) {
(void)({ const Value t75795[] = {x_36687, V3_36688, G14_36666, Value(19.0), t_36677, Value(9.0), (less(t_36677, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_4580, undefined, t75795, uint32_t(8)); });
}
return undefined;
}
// function 148074
Value w5133(const Call& c) { (void)c;   const Value wx_36830 = c.fn->held_()[0];  Value p3_36848 = c[0]; 
(void)({ const Value t76098 = p3_36848; ({ const Value t76099[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), ({ const Value t76100 = p3_36848; ({ const Value t76101[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4204)}), listed({Value(1.0), TX(4205)})}; invoke(t76100, NM(192), SITE(48372), t76101, uint32_t(6)); }); }), Value(0.0)}; invoke(t76098, NM(97), SITE(48373), t76099, uint32_t(6)); }); });
return undefined;
}
// function 148248
Value w5171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36974 = c.fn->held_()[0];  Value p3_36984 = c[0]; 
return ({ const Value t76354[] = {p3_36984, made(SHAPE(883), {Value(less(t_36974, Value(2.3), 1)), Value((num(t_36974) * 5.0))})}; call(G.turbo_3731, undefined, t76354, uint32_t(2)); });
}
// function 156003
Value w5361(const Call& c) { (void)c;   const Value list4_37772 = c.fn->held_()[0];  Value f3_37777 = c[0]; 
return ({ const Value t77735 = list4_37772; ({ const Value t77736[] = {f3_37777}; invoke(t77735, NM(326), SITE(49484), t77736, uint32_t(1)); }); });
}
// both 788
Value w5548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_38319 = c[0]; Value k_38320 = c[1]; Value w_38321 = c[2]; Value at11_38322 = c[3]; Value len_38323 = c[4]; Value dt_38324 = c[5]; 
double need3_38325 = ((equal(gap3_38319, null) || !truthy(get(self, NM(171), SITE(52019)))) ? 1.0 : (less(gap3_38319, Value(0.0), 1) ? ({ double t80160 = ((num(w_38321) * (1.0 - num(at11_38322))) - 14.0); (t80160 / Jmax(1.0, (num(gap3_38319) * num(k_38320)))); }) : ({ double t80161 = ((num(w_38321) * num(at11_38322)) - 14.0); (t80161 / Jmax(1.0, ((num(len_38323) - num(gap3_38319)) * num(k_38320)))); }))); Value R3_38326 = ({ const Value t80163 = self; Value t80162 = get(t80163, NM(65), SITE(52020)); if (!truthy(t80162)) { t80162 = made(SHAPE(986), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t80163, NM(65), t80162, SITE(52021)); } t80162; });
if ((need3_38325 < 0.5)) {
(void)({ const bool t80164 = false; set(R3_38326, NM(1416), Value(t80164), SITE(52022)); t80164; });
} else {
if ((need3_38325 > 0.66)) {
(void)({ const bool t80165 = true; set(R3_38326, NM(1416), Value(t80165), SITE(52023)); t80165; });
}
}
double goal_38327 = (((need3_38325 >= 1.0) || !truthy(get(R3_38326, NM(1416), SITE(52024)))) ? 1.0 : Jmax(0.62, need3_38325));
if (((less(Value(goal_38327), get(R3_38326, NM(479), SITE(52025)), 0) || less(Value(goal_38327), add(get(R3_38326, NM(479), SITE(52026)), Value(0.1)), 1)) || ((goal_38327 == 1.0) && ((need3_38325 > 1.12) || !truthy(get(R3_38326, NM(1416), SITE(52027))))))) {
(void)({ const double t80166 = goal_38327; set(R3_38326, NM(479), Value(t80166), SITE(52028)); t80166; });
}
Value to_38328 = get(R3_38326, NM(479), SITE(52029));
if (!truthy(get(self, NM(171), SITE(52030)))) {
{
(void)({ const double t80167 = 1.0; set(get(self, NM(65), SITE(52031)), NM(0), Value(t80167), SITE(52032)); t80167; });
(void)({ const double t80168 = 0.0; set(get(self, NM(65), SITE(52033)), NM(141), Value(t80168), SITE(52034)); t80168; });
}
} else {
(void)({ const Value t80169[] = {get(self, NM(65), SITE(52035)), to_38328, Value(1.8), ({ const Value t80170[] = {dt_38324, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t80170, uint32_t(3)); })}; call(G.spring_80, undefined, t80169, uint32_t(4)); });
}
return get(get(self, NM(65), SITE(52036)), NM(0), SITE(52037));
}
// fields 928
Value w5561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38439 = c[0]; 
Value q2_38440 = ({ const Value t80341[] = {Value(std::fabs(num(get(K_38439, NM(141), SITE(52189))))), Value(9.0), Value(40.0)}; call(G.ease_28, undefined, t80341, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52190))) || less(q2_38440, Value(0.02), 0))) {
return undefined;
}
const Value t80342 = K_38439; needObject(t80342); Value c2_38441 = get(t80342, NM(99), SITE(52191)); Value f3_38442 = get(t80342, NM(154), SITE(52192)); Value dz_38443 = get(t80342, NM(249), SITE(52193)); Value PX_38444 = get(t80342, NM(260), SITE(52194)); Value PY_38445 = get(t80342, NM(261), SITE(52195)); Value world_38446 = get(t80342, NM(90), SITE(52196)); Value s2_38447 = get(t80342, NM(81), SITE(52197)); Value L2_38448 = get(t80342, NM(190), SITE(52198)); Value css11_38449 = get(t80342, NM(188), SITE(52199)); Value mixc12_38450 = get(t80342, NM(189), SITE(52200)); Value right_38451 = get(t80342, NM(264), SITE(52201)); Value box10_38452 = get(t80342, NM(204), SITE(52202)); Value here3_38453 = get(t80342, NM(91), SITE(52203)); Value R3_38454 = ({ Value t80343 = get(K_38439, NM(344), SITE(52204)); element(t80343, get(here3_38453, NM(348), SITE(52205))); });
if (truthy(({ const Value t80345 = get(R3_38454, NM(66), SITE(52206)); truthy(t80345) ? t80345 : ({ const Value t80344 = get(K_38439, NM(1439), SITE(52207)); !truthy(t80344) ? t80344 : Value(less(get(L2_38448, NM(223), SITE(52208)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_38455 = ({ const Value t80346 = K_38439; ({ const Value t80347[] = {({ const Value t80348 = L2_38448; ({ const Value t80349[] = {({ const Value t80350 = K_38439; ({ const Value t80351[] = {({ const Value t80354 = ({ const Value t80352 = K_38439; ({ const Value t80353[] = {get(R3_38454, NM(1378), SITE(52209))}; invoke(t80352, NM(907), SITE(52210), t80353, uint32_t(1)); }); }); truthy(t80354) ? t80354 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80350, NM(319), SITE(52211), t80351, uint32_t(1)); }); })}; invoke(t80348, NM(229), SITE(52212), t80349, uint32_t(1)); }); })}; invoke(t80346, NM(245), SITE(52213), t80347, uint32_t(1)); }); }); double sm_38456 = (std::fabs(num(get(K_38439, NM(141), SITE(52214)))) * 0.034); Value z0_38457 = add(get(K_38439, NM(1359), SITE(52215)), Value(2.2)); Value cx_38458 = ({ const Value t80355[] = {s2_38447, Value(1000000000.0)}; call(PX_38444, undefined, t80355, uint32_t(2)); });
for (Walk t80356(listed({Value(0.0), Value(1.0)})); t80356.next();) { Value two6_38459 = t80356.now();
{
(void)({ const Value t80357 = c2_38441; invoke(t80357, NM(132), SITE(52216), nullptr, uint32_t(0)); });
{ Value e_38460 = two6_38459;
for (; less(e_38460, Value(8.0), 0); (void)(e_38460 = add(e_38460, Value(2.0)))) {
{
Value z_38461 = ({ Value t80360 = add(z0_38457, Value((num(e_38460) * 1.9))); add(t80360, Value((({ Value t80359 = e_38460; (num(t80359) * num(e_38460)); }) * 0.12))); }); double gap3_38462 = (5.3 + (num(e_38460) * 0.9)); double k_38463 = (num(add(z_38461, dz_38443)) / num(f3_38442)); double a2_38464 = (num(s2_38447) - ((num(cx_38458) - num(get(box10_38452, NM(0), SITE(52217)))) * k_38463)); Value b_38465 = add(s2_38447, Value(((num(right_38451) - num(cx_38458)) * k_38463)));
{ double i_38466 = (std::floor(((a2_38464 - sm_38456) / gap3_38462)) - 1.0);
for (; ({ double t80362 = (i_38466 * gap3_38462); less(Value(t80362), add(b_38465, Value(sm_38456)), 0); }); (i_38466 = (i_38466 + 1.0))) {
{
Value r_38467 = ({ const Value t80363[] = {get(world_38446, NM(72), SITE(52218)), add(Value(1580.0), e_38460), Value(i_38466)}; call(G.hash_29, undefined, t80363, uint32_t(3)); });
if (less(r_38467, Value(0.66), 1)) {
continue;
}
double X_38468 = (({ double t80364 = i_38466; (t80364 + (num(r_38467) / 0.66)); }) * gap3_38462); double l_38469 = (0.3 + (sm_38456 * (0.5 + (0.8 * num(({ const Value t80365[] = {get(world_38446, NM(72), SITE(52219)), add(Value(1590.0), e_38460), Value(i_38466)}; call(G.hash_29, undefined, t80365, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_38466, 5.0)) && !truthy(({ const Value t80366 = self; ({ const Value t80367[] = {K_38439, Value(X_38468)}; invoke(t80366, NM(425), SITE(52220), t80367, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t80368 = c2_38441; ({ const Value t80369[] = {({ const Value t80370[] = {Value((X_38468 - l_38469)), z_38461}; call(PX_38444, undefined, t80370, uint32_t(2)); }), ({ const Value t80371[] = {({ const Value t80372 = world_38446; ({ const Value t80373[] = {Value((X_38468 - l_38469))}; invoke(t80372, NM(338), SITE(52221), t80373, uint32_t(1)); }); }), z_38461}; call(PY_38445, undefined, t80371, uint32_t(2)); })}; invoke(t80368, NM(139), SITE(52222), t80369, uint32_t(2)); }); });
(void)({ const Value t80374 = c2_38441; ({ const Value t80375[] = {({ const Value t80376[] = {Value((X_38468 + l_38469)), z_38461}; call(PX_38444, undefined, t80376, uint32_t(2)); }), ({ const Value t80377[] = {({ const Value t80378 = world_38446; ({ const Value t80379[] = {Value((X_38468 + l_38469))}; invoke(t80378, NM(338), SITE(52223), t80379, uint32_t(1)); }); }), z_38461}; call(PY_38445, undefined, t80377, uint32_t(2)); })}; invoke(t80374, NM(138), SITE(52224), t80375, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80384 = ({ const Value t80380[] = {(truthy(two6_38459) ? ({ const Value t80381[] = {leaf4_38455, G.WHITE_66, Value((0.16 * num(get(L2_38448, NM(223), SITE(52225)))))}; call(mixc12_38450, undefined, t80381, uint32_t(3)); }) : ({ const Value t80382[] = {leaf4_38455, G.BLACK_65, Value(0.45)}; call(mixc12_38450, undefined, t80382, uint32_t(3)); })), Value(({ double t80383 = ((truthy(two6_38459) ? 0.34 : 0.5) * num(q2_38440)); (t80383 * (0.35 + (0.65 * num(get(L2_38448, NM(223), SITE(52226)))))); }))}; call(css11_38449, undefined, t80380, uint32_t(2)); }); set(c2_38441, NM(131), t80384, SITE(52227)); t80384; });
(void)({ const double t80385 = 1.2; set(c2_38441, NM(135), Value(t80385), SITE(52228)); t80385; });
(void)({ const Value t80386 = c2_38441; invoke(t80386, NM(136), SITE(52229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// whirlUp 953
Value w5562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38470 = c[0]; Value X_38471 = c[1]; Value v_38472 = c[2]; Value rate_38473 = c[3]; Value z_38474 = c[4]; Value wide3_38475 = c[5]; 
if ((less(lengthOf(get(self, NM(156), SITE(52230)), SITE(52231)), Value(44.0), 1) || !truthy(get(self, NM(1427), SITE(52232))))) {
return undefined;
}
Value R3_38476 = ({ Value t80387 = get(K_38470, NM(344), SITE(52233)); element(t80387, get(K_38470, NM(345), SITE(52234))); }); double many4_38477 = ({ double t80394 = ({ double t80392 = ({ Value t80391 = ({ const Value t80388 = get(R3_38476, NM(859), SITE(52235)); truthy(t80388) ? t80388 : Value(0.0); }); (num(t80391) * num(({ const Value t80389[] = {Value(({ double t80390 = (num(get(K_38470, NM(244), SITE(52236))) * 1.6); (t80390 + (0.16 * (1.0 - num(get(K_38470, NM(240), SITE(52237)))))); }))}; call(G.clamp_25, undefined, t80389, uint32_t(1)); }))); }); (t80392 * (1.0 - num(get(K_38470, NM(300), SITE(52238))))); }); (t80394 * (1.0 - num(({ const Value t80393[] = {Value((num(get(get(K_38470, NM(91), SITE(52239)), NM(463), SITE(52240))) * 2.0))}; call(G.clamp_25, undefined, t80393, uint32_t(1)); })))); });
if (truthy(({ const Value t80399 = ({ const bool t80395 = (many4_38477 < 0.04); t80395 ? Value(t80395) : get(get(K_38470, NM(91), SITE(52241)), NM(427), SITE(52242)); }); truthy(t80399) ? t80399 : Value(({ Value t80398 = call(G.rnd_87, undefined, nullptr, uint32_t(0)); less(t80398, Value(({ double t80397 = ((num(rate_38473) * many4_38477) * 0.016); (t80397 * num(({ const Value t80396[] = {Value((std::fabs(num(v_38472)) / 30.0))}; call(G.clamp_25, undefined, t80396, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t80400 = get(self, NM(156), SITE(52243)); ({ const Value t80401[] = {made(SHAPE(987), {X_38471, Value((0.1 + (0.35 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), add(z_38474, Value((((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide3_38475)))), Value((num(v_38472) * (0.25 + (0.4 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t80403 = (2.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))); (t80403 * num(({ const Value t80402[] = {Value((std::fabs(num(v_38472)) / 30.0))}; call(G.clamp_25, undefined, t80402, uint32_t(1)); }))); }))), Value((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t80400, NM(5), SITE(52244), t80401, uint32_t(1)); }); });
return undefined;
}
// still 1677
Value w5631(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38837 = c[0]; 
return Value((equal(c2_38837, get(G.C_113, NM(59), SITE(53021))) ? (1.0 - ({ Value t81232 = get(G.EYE_145, NM(171), SITE(53019)); (num(t81232) * (truthy(get(G.low_139, NM(2223), SITE(53020))) ? 1.0 : 0.72)); })) : 1.0));
}
// speedo 2075
Value f5700(Value p_39181, double x_39182, double y_39183, double r_39184, double max13_39185, Value o_39186, Value figured_39138, Value LEAN0_39129, Value U2_39121) { if (missing(o_39186)) o_39186 = Value(object()); 
Value top2_39187 = f5697(Value(max13_39185), U2_39121); Value a0_39188 = ({ const Value t81832 = get(o_39186, NM(2426), SITE(53522)); !t81832.none() ? t81832 : Value((-130.0)); }); Value a1_39189 = ({ const Value t81833 = get(o_39186, NM(2427), SITE(53523)); !t81833.none() ? t81833 : Value(130.0); }); double q2_39190 = 0.6; double h4_39191 = Jmax((r_39184 * 0.15), (7.0 / num(get(p_39181, NM(107), SITE(53524))))); double room7_39192 = (((((num(a1_39189) - num(a0_39188)) / 180.0) * M_PI) * r_39184) * q2_39190); Value every_39193 = ({ const Value t81836 = ({ const Value t81834 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t81835[] = {Value(function(w5701, "", 1, {Value(room7_39192), top2_39187, Value(h4_39191)}, 2))}; invoke(t81834, NM(326), SITE(53525), t81835, uint32_t(1)); }); }); truthy(t81836) ? t81836 : Value(100.0); });
(void)({ const Value t81837[] = {p_39181, Value(x_39182), Value(y_39183), Value((r_39184 * 0.92)), Value(max13_39185), made(SHAPE(1019), {a0_39188, a1_39189, every_39193, Value(h4_39191), ({ const Value t81838 = get(o_39186, NM(196), SITE(53526)); truthy(t81838) ? t81838 : TX(4781); }), LEAN0_39129, Value((q2_39190 / 0.92)), get(o_39186, NM(1600), SITE(53527)), listed({Value(0.14), Value(0.08)}), listed({Value((r_39184 * 0.042)), Value((r_39184 * 0.024))}), Value(0.38)})}; call(figured_39138, undefined, t81837, uint32_t(6)); });
return undefined;
}
// cut3 2742
Value f5748(Value X_39490, double y_39491, double w_39492, double h4_39493, double c2_39494) { 
return listed({Value(((num(X_39490) - (w_39492 / 2.0)) + c2_39494)), Value((y_39491 - (h4_39493 / 2.0))), Value((num(add(X_39490, Value((w_39492 / 2.0)))) - c2_39494)), Value((y_39491 - (h4_39493 / 2.0))), add(X_39490, Value((w_39492 / 2.0))), Value(((y_39491 - (h4_39493 / 2.0)) + c2_39494)), add(X_39490, Value((w_39492 / 2.0))), Value(((y_39491 + (h4_39493 / 2.0)) - c2_39494)), Value((num(add(X_39490, Value((w_39492 / 2.0)))) - c2_39494)), Value((y_39491 + (h4_39493 / 2.0))), Value(((num(X_39490) - (w_39492 / 2.0)) + c2_39494)), Value((y_39491 + (h4_39493 / 2.0))), Value((num(X_39490) - (w_39492 / 2.0))), Value(((y_39491 + (h4_39493 / 2.0)) - c2_39494)), Value((num(X_39490) - (w_39492 / 2.0))), Value(((y_39491 - (h4_39493 / 2.0)) + c2_39494))});
}
// function 3831
Value w5844(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40179 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40184 = c.fn->held_()[3]; const Value hub2_40185 = c.fn->held_()[4];  Value f3_40186 = c[0]; Value i_40187 = c[1]; 
const Value t84495 = listOf(element(get(self, NM(1121), SITE(55056)), i_40187)); Value X_40188 = element(t84495, 0.0); Value y_40189 = element(t84495, 1.0);
(void)({ const Value t84496 = p_40179; ({ const Value t84497[] = {X_40188, y_40189, ({ const Value t84498[] = {Value(((-56.0) + (112.0 * num(({ const Value t84499[] = {f3_40186, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84499, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84498, uint32_t(1)); }), TX(4826), Value(19.0), Value(2.4), N8_40184, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84496, NM(522), SITE(55057), t84497, uint32_t(9)); }); });
(void)({ const Value t84500 = p_40179; ({ const Value t84501[] = {X_40188, y_40189, Value(5.4), hub2_40185}; invoke(t84500, NM(207), SITE(55058), t84501, uint32_t(4)); }); });
return undefined;
}
// water 5125
Value w5926(const Call& c) { (void)c;     Value t_40761 = c[0]; 
return Value(((num(({ const Value t85535 = get(t_40761, NM(2437), SITE(55722)); !t85535.none() ? t85535 : Value(20.0); })) - 20.0) / 110.0));
}
// pos 5734
Value w5973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40994 = c[0]; Value r_40995 = c[1]; 
Value f3_40996 = ({ const Value t86481[] = {Value((num(r_40995) / num(get(S37_40994, NM(252), SITE(56304)))))}; call(G.clamp3_167, undefined, t86481, uint32_t(1)); });
return listed({({ const Value t86482 = self; ({ const Value t86483[] = {f3_40996}; invoke(t86482, NM(76), SITE(56305), t86483, uint32_t(1)); }); }), ({ Value t86487 = add(({ const Value t86484 = self; ({ const Value t86485[] = {f3_40996}; invoke(t86484, NM(38), SITE(56306), t86485, uint32_t(1)); }); }), Value(12.0)); add(t86487, Value((9.0 * num(({ const Value t86486[] = {Value((num(f3_40996) * 3.0))}; call(G.clamp3_167, undefined, t86486, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// live 6766
Value w6078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41474 = c[0]; Value S37_41475 = c[1]; Value D9_41476 = c[2]; Value v_41477 = c[3]; 
Value x_41478 = get(p_41474, NM(0), SITE(57254));
(void)({ const Value t87961 = x_41478; invoke(t87961, NM(54), SITE(57255), nullptr, uint32_t(0)); });
(void)({ const Value t87962 = x_41478; invoke(t87962, NM(132), SITE(57256), nullptr, uint32_t(0)); });
(void)({ const Value t87963 = x_41478; ({ const Value t87964[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t87963, NM(227), SITE(57257), t87964, uint32_t(4)); }); });
(void)({ const Value t87965 = x_41478; invoke(t87965, NM(254), SITE(57258), nullptr, uint32_t(0)); });
(void)({ const Value t87966 = p_41474; ({ const Value t87967[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t87968 = p_41474; ({ const Value t87969[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5876), TX(5125), TX(5877), TX(5125), TX(5876)}; invoke(t87968, NM(1031), SITE(57259), t87969, uint32_t(9)); }); })}; invoke(t87966, NM(227), SITE(57260), t87967, uint32_t(5)); }); });
{ double q2_41479 = 0.0;
for (; ({ double t87972 = q2_41479; less(Value(t87972), add(get(S37_41475, NM(252), SITE(57262)), Value(1.0)), 2); }); (void)(q2_41479 = ({ double t87970 = q2_41479; (t87970 + (num(get(S37_41475, NM(2452), SITE(57261))) / 5.0)); }))) {
{
const Value t87975 = listOf(({ const Value t87973 = self; ({ const Value t87974[] = {S37_41475, Value(q2_41479), get(v_41477, NM(28), SITE(57263))}; invoke(t87973, NM(198), SITE(57264), t87974, uint32_t(3)); }); })); Value a2_41480 = element(t87975, 0.0); Value y_41481 = element(t87975, 1.0);
if ((std::fabs(num(a2_41480)) > 1.4)) {
continue;
}
double c2_41482 = std::cos(num(a2_41480)); bool b_41483 = (Jmod(Jround(({ double t87976 = q2_41479; (t87976 / (num(get(S37_41475, NM(2452), SITE(57265))) / 5.0)); })), 5.0) == 0.0); bool red_41484 = ({ double t87977 = q2_41479; (t87977 >= (num(get(S37_41475, NM(1067), SITE(57266))) - 1.0)); });
(void)({ const double t87978 = (0.25 + (0.75 * c2_41482)); set(x_41478, NM(151), Value(t87978), SITE(57267)); t87978; });
(void)({ const Value t87979 = p_41474; ({ const Value t87980[] = {Value((-83.0)), Value((num(y_41481) - (1.4 * c2_41482))), Value((b_41483 ? 22.0 : 11.0)), Value((2.8 * c2_41482)), (red_41484 ? TX(5116) : TX(5874))}; invoke(t87979, NM(227), SITE(57268), t87980, uint32_t(5)); }); });
if ((b_41483 && (((c2_41482 * 34.0) * num(get(p_41474, NM(107), SITE(57269)))) > 9.0))) {
{
(void)({ const Value t87981 = x_41478; invoke(t87981, NM(54), SITE(57270), nullptr, uint32_t(0)); });
(void)({ const Value t87982 = x_41478; ({ const Value t87983[] = {Value((-16.0)), y_41481}; invoke(t87982, NM(153), SITE(57271), t87983, uint32_t(2)); }); });
(void)({ const Value t87984 = x_41478; ({ const Value t87985[] = {Value(1.0), Value(c2_41482)}; invoke(t87984, NM(128), SITE(57272), t87985, uint32_t(2)); }); });
(void)({ const Value t87986 = p_41474; ({ const Value t87987[] = {Value(({ double t87988 = q2_41479; (t87988 / num(get(S37_41475, NM(2433), SITE(57273)))); })), Value(0.0), Value(0.0), Value(34.0), (red_41484 ? TX(5875) : TX(5874)), ({ Obj* t87989 = object(2); copyInto(t87989, G.SANS_189); t87989->put(NM(2400), Value(46.0)); Value{t87989}; })}; invoke(t87986, NM(2430), SITE(57274), t87987, uint32_t(6)); }); });
(void)({ const Value t87990 = x_41478; invoke(t87990, NM(61), SITE(57275), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t87991 = 1.0; set(x_41478, NM(151), Value(t87991), SITE(57276)); t87991; });
(void)({ const Value t87992 = x_41478; invoke(t87992, NM(61), SITE(57277), nullptr, uint32_t(0)); });
(void)({ const Value t87993 = p_41474; ({ const Value t87994[] = {TX(5005), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t87993, NM(195), SITE(57278), t87994, uint32_t(6)); }); });
(void)({ const Value t87995 = p_41474; ({ const Value t87996[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5005)}; invoke(t87995, NM(242), SITE(57279), t87996, uint32_t(3)); }); });
(void)({ const Value t87997 = p_41474; ({ const Value t87998[] = {get(v_41477, NM(57), SITE(57280)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t87999 = v_41477; ({ const Value t88000[] = {TX(5874), TX(5873)}; invoke(t87999, NM(196), SITE(57281), t88000, uint32_t(2)); }); }), ({ Obj* t88001 = object(2); copyInto(t88001, G.SANS_189); t88001->put(NM(2400), Value(40.0)); Value{t88001}; })}; invoke(t87997, NM(2430), SITE(57282), t87998, uint32_t(6)); }); });
(void)({ const Value t88002 = p_41474; ({ const Value t88003[] = {get(v_41477, NM(867), SITE(57283)), Value(73.0), Value((-2.0)), Value(20.0), TX(5874), ({ Obj* t88004 = object(2); copyInto(t88004, G.SANS_189); t88004->put(NM(2400), Value(52.0)); Value{t88004}; })}; invoke(t88002, NM(2430), SITE(57284), t88003, uint32_t(6)); }); });
(void)({ const Value t88005 = p_41474; ({ const Value t88006[] = {get(v_41477, NM(2439), SITE(57285)), Value(73.0), Value(18.0), Value(8.6), TX(5385), made(SHAPE(1024), {Value(50.0)})}; invoke(t88005, NM(60), SITE(57286), t88006, uint32_t(6)); }); });
return undefined;
}
// function 6826
Value w6085(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41503 = c.fn->held_()[0]; const Value S37_41501 = c.fn->held_()[1]; const Value p_41500 = c.fn->held_()[2];  Value i_41505 = c[0]; Value f4_41506 = c[1]; 
if (truthy(({ const Value t88063 = v_41503; ({ const Value t88064[] = {Value((num(f4_41506) * num(get(S37_41501, NM(252), SITE(57323)))))}; invoke(t88063, NM(180), SITE(57324), t88064, uint32_t(1)); }); }))) {
(void)({ const Value t88065 = self; ({ const Value t88066[] = {p_41500, f4_41506, (({ double t88067 = (num(f4_41506) * num(get(S37_41501, NM(252), SITE(57325)))); less(Value(t88067), get(S37_41501, NM(1067), SITE(57326)), 3); }) ? TX(5891) : TX(5892))}; invoke(t88065, NM(1564), SITE(57327), t88066, uint32_t(3)); }); });
}
return undefined;
}
// function 7674
Value w6140(const Call& c) { (void)c;   const Value c2_41787 = c.fn->held_()[0];  const Value t88783 = listOf(c[0]); Value x_41789 = element(t88783, 0.0); Value y_41790 = element(t88783, 1.0); Value i_41791 = c[1]; 
return (truthy(i_41791) ? ({ const Value t88784 = c2_41787; ({ const Value t88785[] = {x_41789, y_41790}; invoke(t88784, NM(138), SITE(57939), t88785, uint32_t(2)); }); }) : ({ const Value t88786 = c2_41787; ({ const Value t88787[] = {x_41789, y_41790}; invoke(t88786, NM(139), SITE(57940), t88787, uint32_t(2)); }); }));
}
// roughOf 9117
Value w6218(const Call& c) { (void)c;     Value K_42099 = c[0]; 
return ({ const Value t89256 = K_42099; Value t89255 = get(t89256, NM(2470), SITE(58326)); if (t89255.none()) { t89255 = ({ Value t89257 = get(K_42099, NM(91), SITE(58328)); f134(t89257, get(get(K_42099, NM(92), SITE(58329)), NM(93), SITE(58330))); }); set(t89256, NM(2470), t89255, SITE(58327)); } t89255; });
}
// heartOf 10243
Value w6302(const Call& c) { Globals& G = *now_; (void)c;     Value world_42622 = c[0]; Value lookAt3_42623 = c[1]; Value X_42624 = c[2]; 
double j_42625 = std::floor((num(X_42624) / G.J_376)); Value id_42626 = add(add(get(world_42622, NM(72), SITE(59168)), TX(102)), Value(j_42625));
Value m3_42627 = ({ const Value t90634 = G.hearts_375; ({ const Value t90635[] = {id_42626}; invoke(t90634, NM(147), SITE(59169), t90635, uint32_t(1)); }); });
if (!truthy(m3_42627)) {
{
(void)(m3_42627 = construct(global(NM(369), SITE(59170)), nullptr, uint32_t(0)));
Value used_42628 = Value(array());
{ Value x_42629 = Value(((j_42625 * G.J_376) + 1.0)); double n3_42630 = 0.0;
for (; (({ Value t90637 = x_42629; less(t90637, Value(((j_42625 + 1.0) * G.J_376)), 0); }) && (n3_42630 < 60.0)); (n3_42630 = (n3_42630 + 1.0))) {
{
Value c2_42631 = ({ const Value t90638 = world_42622; ({ const Value t90639[] = {x_42629}; invoke(t90638, NM(64), SITE(59171), t90639, uint32_t(1)); }); }); double mid6_42632 = (num(({ Value t90640 = get(c2_42631, NM(324), SITE(59172)); add(t90640, get(c2_42631, NM(82), SITE(59173))); })) / 2.0); Value look7_42633 = ({ const Value t90641[] = {Value(mid6_42632)}; call(lookAt3_42623, undefined, t90641, uint32_t(1)); });
if (truthy(({ const Value t90642 = look7_42633; !truthy(t90642) ? t90642 : element(G.HEARTS_374, look7_42633); }))) {
{
Value l_42634 = element(G.HEARTS_374, look7_42633); double at11_42635 = double(i32(({ Value t90644 = ({ const Value t90643[] = {get(world_42622, NM(72), SITE(59174)), Value(1830.0), Value(j_42625), Value(n3_42630)}; call(G.hash_29, undefined, t90643, uint32_t(4)); }); (num(t90644) * num(lengthOf(l_42634, SITE(59175)))); })) | i32(0.0)); Value turn4_42636 = ({ const Value t90645 = l_42634; ({ const Value t90646[] = {Value(function(w6303, "", 2, {l_42634, Value(at11_42635)}, 2))}; invoke(t90645, NM(41), SITE(59176), t90646, uint32_t(1)); }); }); Value k_42638 = ({ const Value t90647 = turn4_42636; ({ const Value t90648[] = {Value(function(w6305, "", 2, {used_42628}, 2))}; invoke(t90647, NM(473), SITE(59177), t90648, uint32_t(1)); }); });
(void)({ const Value t90649 = used_42628; ({ const Value t90650[] = {k_42638}; invoke(t90649, NM(5), SITE(59178), t90650, uint32_t(1)); }); });
(void)({ const Value t90651 = m3_42627; ({ const Value t90652[] = {get(c2_42631, NM(324), SITE(59179)), k_42638}; invoke(t90651, NM(150), SITE(59180), t90652, uint32_t(2)); }); });
}
}
(void)(x_42629 = add(get(c2_42631, NM(82), SITE(59181)), Value(1.0)));
}
} }
if (less(get(G.hearts_375, NM(148), SITE(59182)), Value(20.0), 1)) {
(void)({ const Value t90653 = G.hearts_375; invoke(t90653, NM(149), SITE(59183), nullptr, uint32_t(0)); });
}
(void)({ const Value t90654 = G.hearts_375; ({ const Value t90655[] = {id_42626, m3_42627}; invoke(t90654, NM(150), SITE(59184), t90655, uint32_t(2)); }); });
}
}
return ({ const Value t90660 = ({ const Value t90656 = m3_42627; ({ const Value t90657[] = {get(({ const Value t90658 = world_42622; ({ const Value t90659[] = {X_42624}; invoke(t90658, NM(64), SITE(59185), t90659, uint32_t(1)); }); }), NM(324), SITE(59186))}; invoke(t90656, NM(147), SITE(59187), t90657, uint32_t(1)); }); }); truthy(t90660) ? t90660 : TX(5967); });
}
// soil 11410
double f6392(Value a3_43192, Value K_43172, Value i_43173, Value P14_43175) { 
return ({ Value t92099 = ({ const Value t92094 = get(K_43172, NM(62), SITE(60159)); ({ const Value t92095[] = {({ Value t92096 = get(i_43173, NM(81), SITE(60160)); add(t92096, Value((num(a3_43192) * num(get(P14_43175, NM(85), SITE(60161)))))); }), get(i_43173, NM(74), SITE(60162))}; invoke(t92094, NM(6), SITE(60163), t92095, uint32_t(2)); }); }); (num(t92099) - num(({ const Value t92097 = get(K_43172, NM(62), SITE(60164)); ({ const Value t92098[] = {get(i_43173, NM(81), SITE(60165)), get(i_43173, NM(74), SITE(60166))}; invoke(t92097, NM(6), SITE(60167), t92098, uint32_t(2)); }); }))); });
}
// snowpoles 12523
Value w6464(const Call& c) { (void)c;     Value K_43698 = c[0]; Value q2_43699 = c[1]; Value T4_43700 = c[2]; 
const Value t93725 = K_43698; needObject(t93725); Value c2_43701 = get(t93725, NM(99), SITE(61391)); const Value t93726 = T4_43700; needObject(t93726); Value m3_43702 = get(t93726, NM(191), SITE(61392));
{ double j_43703 = 0.0;
for (; (j_43703 < 12.0); (j_43703 = (j_43703 + 1.0))) {
{
const Value t93731 = listOf(({ const Value t93728 = T4_43700; ({ const Value t93729[] = {({ Value t93730 = get(q2_43699, NM(81), SITE(61393)); add(t93730, Value(((j_43703 - 6.0) * 12.0))); })}; invoke(t93728, NM(6), SITE(61394), t93729, uint32_t(1)); }); })); Value x_43704 = element(t93731, 0.0); Value y_43705 = element(t93731, 1.0);
(void)({ const double t93732 = Jmax(1.2, (0.09 * num(m3_43702))); set(c2_43701, NM(135), Value(t93732), SITE(61395)); t93732; });
{ double e_43706 = 0.0;
for (; (e_43706 < 5.0); (e_43706 = (e_43706 + 1.0))) {
{
(void)({ const Value t93736 = ({ const Value t93734 = T4_43700; ({ const Value t93735[] = {(truthy(double(i32(e_43706) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t93734, NM(134), SITE(61396), t93735, uint32_t(1)); }); }); set(c2_43701, NM(131), t93736, SITE(61397)); t93736; });
(void)({ const Value t93737 = c2_43701; invoke(t93737, NM(132), SITE(61398), nullptr, uint32_t(0)); });
(void)({ const Value t93738 = c2_43701; ({ const Value t93739[] = {x_43704, Value((num(y_43705) - ((e_43706 * 0.6) * num(m3_43702))))}; invoke(t93738, NM(139), SITE(61399), t93739, uint32_t(2)); }); });
(void)({ const Value t93740 = c2_43701; ({ const Value t93741[] = {x_43704, Value((num(y_43705) - (((e_43706 + 1.0) * 0.6) * num(m3_43702))))}; invoke(t93740, NM(138), SITE(61400), t93741, uint32_t(2)); }); });
(void)({ const Value t93742 = c2_43701; invoke(t93742, NM(136), SITE(61401), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// river2 12784
Value w6473(const Call& c) { (void)c;     Value K_43780 = c[0]; 
return ({ const Value t94009 = get(({ Value t94007 = get(K_43780, NM(344), SITE(61621)); element(t94007, get(K_43780, NM(345), SITE(61622))); }), NM(394), SITE(61623)); truthy(t94009) ? t94009 : get(({ Value t94008 = get(K_43780, NM(344), SITE(61624)); element(t94008, get(K_43780, NM(347), SITE(61625))); }), NM(394), SITE(61626)); });
}
// side7 12791
Value f6475(double d_43793, Value l_43787, Value a2_43782, Value w_43783) { 
return ({ const Value t94027 = l_43787; ({ const Value t94028[] = {Value(function(w6476, "", 1, {a2_43782, Value(d_43793), w_43783}, 2))}; invoke(t94027, NM(41), SITE(61635), t94028, uint32_t(1)); }); });
}
// heap 12901
Value w6486(const Call& c) { (void)c;     Value K_43882 = c[0]; Value i_43883 = c[1]; Value T4_43884 = c[2]; 
Value P14_43885 = f89(K_43882, T4_43884, made(SHAPE(1140), {Value(1.0), Value(0.0)})); double h4_43886 = (62.0 + (26.0 * num(({ const Value t94200 = T4_43884; ({ const Value t94201[] = {Value(1.0)}; invoke(t94200, NM(97), SITE(61728), t94201, uint32_t(1)); }); })))); double W6_43887 = (270.0 + (90.0 * num(({ const Value t94202 = T4_43884; ({ const Value t94203[] = {Value(2.0)}; invoke(t94202, NM(97), SITE(61729), t94203, uint32_t(1)); }); })))); Value l_43888 = listed({listed({Value((-W6_43887)), Value((-14.0))}), listed({Value(((-W6_43887) * 0.72)), Value((h4_43886 * 0.28))}), listed({Value(((-W6_43887) * 0.55)), Value((h4_43886 * 0.3))}), listed({Value(((-W6_43887) * 0.3)), Value((h4_43886 * 0.82))}), listed({Value(((-W6_43887) * 0.2)), Value((h4_43886 * 0.97))}), listed({Value((-20.0)), Value(h4_43886)}), listed({Value((W6_43887 * 0.16)), Value(h4_43886)}), listed({Value((W6_43887 * 0.34)), Value((h4_43886 * 0.7))}), listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.66))}), listed({Value((W6_43887 * 0.76)), Value((h4_43886 * 0.2))}), listed({Value(W6_43887), Value((-14.0))})});
(void)({ const Value t94204 = P14_43885; ({ const Value t94205[] = {l_43888, ({ const Value t94206 = K_43882; ({ const Value t94207[] = {({ const Value t94208 = K_43882; ({ const Value t94209[] = {({ const Value t94210 = K_43882; ({ const Value t94211[] = {get(i_43883, NM(74), SITE(61730)), ({ const Value t94212 = K_43882; ({ const Value t94213[] = {({ const Value t94214 = get(K_43882, NM(190), SITE(61731)); ({ const Value t94215[] = {listed({Value(96.0), Value(112.0), Value(68.0)})}; invoke(t94214, NM(229), SITE(61732), t94215, uint32_t(1)); }); })}; invoke(t94212, NM(245), SITE(61733), t94213, uint32_t(1)); }); })}; invoke(t94210, NM(248), SITE(61734), t94211, uint32_t(2)); }); }), get(get(K_43882, NM(190), SITE(61735)), NM(62), SITE(61736)), Value((0.5 * (1.0 - num(get(get(K_43882, NM(190), SITE(61737)), NM(223), SITE(61738))))))}; invoke(t94208, NM(189), SITE(61739), t94209, uint32_t(3)); }); })}; invoke(t94206, NM(188), SITE(61740), t94207, uint32_t(1)); }); })}; invoke(t94204, NM(203), SITE(61741), t94205, uint32_t(2)); }); });
(void)({ const Value t94216 = P14_43885; ({ const Value t94217[] = {listed({listed({Value((W6_43887 * 0.16)), Value(h4_43886)}), listed({Value((W6_43887 * 0.34)), Value((h4_43886 * 0.7))}), listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.66))}), listed({Value((W6_43887 * 0.76)), Value((h4_43886 * 0.2))}), listed({Value(W6_43887), Value((-14.0))}), listed({Value((W6_43887 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t94216, NM(210), SITE(61742), t94217, uint32_t(2)); }); });
(void)({ const Value t94218 = P14_43885; ({ const Value t94219[] = {listed({listed({listed({Value(((-W6_43887) * 0.72)), Value((h4_43886 * 0.2))}), listed({Value(((-W6_43887) * 0.1)), Value((h4_43886 * 0.5))}), listed({Value((W6_43887 * 0.3)), Value((h4_43886 * 0.5))})}), listed({listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.4))}), listed({Value(((-W6_43887) * 0.05)), Value((h4_43886 * 0.72))}), listed({Value(((-W6_43887) * 0.2)), Value((h4_43886 * 0.95))})})}), ({ const Value t94220 = K_43882; ({ const Value t94221[] = {({ const Value t94222 = K_43882; ({ const Value t94223[] = {get(i_43883, NM(74), SITE(61743)), ({ const Value t94224 = get(K_43882, NM(190), SITE(61744)); ({ const Value t94225[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t94224, NM(229), SITE(61745), t94225, uint32_t(1)); }); })}; invoke(t94222, NM(248), SITE(61746), t94223, uint32_t(2)); }); }), Value(0.8)}; invoke(t94220, NM(188), SITE(61747), t94221, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_43884, NM(191), SITE(61748))))))}; invoke(t94218, NM(205), SITE(61749), t94219, uint32_t(3)); }); });
double k_43889 = double(i32((num(({ const Value t94226 = T4_43884; ({ const Value t94227[] = {Value(3.0)}; invoke(t94226, NM(97), SITE(61750), t94227, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_43890 = (-6.0);
if ((k_43889 == 0.0)) {
{
(void)({ const Value t94228 = P14_43885; ({ const Value t94229[] = {listed({listed({Value((a2_43890 - 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))})}), listed({listed({Value((a2_43890 + 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t94228, NM(216), SITE(61751), t94229, uint32_t(5)); }); });
(void)({ const Value t94230 = P14_43885; ({ const Value t94231[] = {listed({listed({listed({Value((a2_43890 - 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))}), listed({Value((a2_43890 + 28.0)), Value(h4_43886)}), listed({Value((a2_43890 - 28.0)), Value(h4_43886)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_43884, NM(191), SITE(61752))))))}; invoke(t94230, NM(205), SITE(61753), t94231, uint32_t(3)); }); });
}
} else {
if ((k_43889 == 1.0)) {
{
(void)({ const Value t94232 = P14_43885; ({ const Value t94233[] = {listed({listed({Value((a2_43890 - 8.0)), Value((h4_43886 - 2.0))}), listed({Value((a2_43890 - 8.6)), Value((h4_43886 + 15.0))}), listed({Value((a2_43890 + 8.0)), Value((h4_43886 + 14.0))}), listed({Value((a2_43890 + 8.4)), Value((h4_43886 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t94232, NM(203), SITE(61754), t94233, uint32_t(2)); }); });
}
} else {
{
Value q2_43891 = Value(array());
{ double e_43892 = 0.0;
for (; (e_43892 <= 26.0); (e_43892 = (e_43892 + 1.0))) {
{
double u_43893 = (e_43892 / 26.0);
(void)({ const Value t94235 = q2_43891; ({ const Value t94236[] = {listed({Value(((a2_43890 - 21.0) + (42.0 * u_43893))), Value(((h4_43886 + 3.0) + ((15.0 * std::fabs(std::sin((u_43893 * 7.2)))) * (0.4 + (0.6 * u_43893)))))})}; invoke(t94235, NM(5), SITE(61755), t94236, uint32_t(1)); }); });
}
} }
(void)({ const Value t94237 = P14_43885; ({ const Value t94238[] = {listed({q2_43891, ({ const Value t94239 = q2_43891; ({ const Value t94240[] = {Value(function(w6487, "", 1, {}, 2))}; invoke(t94239, NM(41), SITE(61756), t94240, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_43884, NM(191), SITE(61757))))))}; invoke(t94237, NM(205), SITE(61758), t94238, uint32_t(3)); }); });
(void)({ const Value t94241 = P14_43885; ({ const Value t94242[] = {listed({listed({listed({Value((a2_43890 - 14.0)), Value(h4_43886)}), listed({Value((a2_43890 - 14.0)), Value((h4_43886 + 11.0))})}), listed({listed({Value((a2_43890 + 2.0)), Value(h4_43886)}), listed({Value((a2_43890 + 2.0)), Value((h4_43886 + 10.0))})}), listed({listed({Value((a2_43890 + 17.0)), Value(h4_43886)}), listed({Value((a2_43890 + 17.0)), Value((h4_43886 + 15.0))})})}), get(P14_43885, NM(196), SITE(61759)), Value(0.7)}; invoke(t94241, NM(205), SITE(61760), t94242, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_43882, NM(190), SITE(61761)), NM(321), SITE(61762)), Value((-4.0)), 1) && less(get(T4_43884, NM(191), SITE(61763)), Value(0.3), 1))) {
{ double e_43896 = 0.0;
for (; (e_43896 < 5.0); (e_43896 = (e_43896 + 1.0))) {
{
(void)({ Value t94248 = get(K_43882, NM(99), SITE(61765)); ({ const Value t94247 = ({ const Value t94244 = T4_43884; ({ const Value t94245[] = {({ Value t94246 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t94246, Jmod(e_43896, 3.0)); })}; invoke(t94244, NM(197), SITE(61764), t94245, uint32_t(1)); }); }); set(t94248, NM(49), t94247, SITE(61766)); t94247; }); });
(void)({ const Value t94249 = get(K_43882, NM(99), SITE(61767)); ({ const Value t94250[] = {({ const Value t94251 = P14_43885; ({ const Value t94252[] = {Value(({ double t94254 = ((-40.0) + (e_43896 * 13.0)); (t94254 + (5.0 * std::sin(({ double t94253 = (num(get(K_43882, NM(94), SITE(61768))) * 0.05); (t94253 + (e_43896 * 2.0)); })))); }))}; invoke(t94251, NM(76), SITE(61769), t94252, uint32_t(1)); }); }), ({ const Value t94255 = P14_43885; ({ const Value t94256[] = {Value((h4_43886 + 1.8))}; invoke(t94255, NM(198), SITE(61770), t94256, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_43884, NM(191), SITE(61771)))))), Value(Jmax(1.5, (1.8 * num(get(T4_43884, NM(191), SITE(61772))))))}; invoke(t94249, NM(235), SITE(61773), t94250, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t94257 = P14_43885; ({ const Value t94258[] = {Value(a2_43890), Value((h4_43886 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t94257, NM(219), SITE(61774), t94258, uint32_t(5)); }); });
return undefined;
}
// function 14440
Value w6618(const Call& c) { (void)c;   const Value barns_44876 = c.fn->held_()[0]; const Value gate3_44878 = c.fn->held_()[1]; const Value pane9_44877 = c.fn->held_()[2];  const Value t97034 = listOf(c[0]); Value a2_44879 = element(t97034, 0.0); Value w_44880 = element(t97034, 1.0); Value H5_44881 = element(t97034, 2.0); Value R3_44882 = element(t97034, 3.0); Value e_44883 = c[1]; 
if (truthy(({ const Value t97035 = e_44883; !truthy(t97035) ? t97035 : barns_44876; }))) {
{
(void)({ const Value t97036 = gate3_44878; ({ const Value t97037[] = {listed({add(a2_44879, Value((num(w_44880) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_44880) * 0.4))), Value(Jmin(3.6, (num(H5_44881) - 0.8)))})}; invoke(t97036, NM(5), SITE(63411), t97037, uint32_t(1)); }); });
if (less(w_44880, Value(10.0), 1)) {
(void)({ const Value t97038 = pane9_44877; ({ const Value t97039[] = {listed({add(a2_44879, Value((num(w_44880) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_44879, Value((num(w_44880) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t97038, NM(5), SITE(63412), t97039, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_44884 = Jmax(2.0, Jround((num(w_44880) / 2.9))); double d_44885 = (num(w_44880) / n3_44884); double q2_44886 = double(i32((n3_44884 / 2.0)) | i32(0.0));
{ double g_44887 = 0.0;
for (; (g_44887 < n3_44884); (g_44887 = (g_44887 + 1.0))) {
{
Value u_44888 = add(a2_44879, Value((d_44885 * (g_44887 + 0.5))));
if ((g_44887 == q2_44886)) {
(void)({ const Value t97041 = gate3_44878; ({ const Value t97042[] = {listed({Value((num(u_44888) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t97041, NM(5), SITE(63413), t97042, uint32_t(1)); }); });
} else {
(void)({ const Value t97043 = pane9_44877; ({ const Value t97044[] = {listed({Value((num(u_44888) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t97043, NM(5), SITE(63414), t97044, uint32_t(1)); }); });
}
{ double b_44889 = 3.5;
for (; less(Value((b_44889 + 1.6)), H5_44881, 0); (void)(b_44889 = (b_44889 + 2.8))) {
(void)({ const Value t97046 = pane9_44877; ({ const Value t97047[] = {listed({Value((num(u_44888) - 0.5)), Value(b_44889), Value(1.0), Value(1.2)})}; invoke(t97046, NM(5), SITE(63415), t97047, uint32_t(1)); }); });
} }
}
} }
if (less(R3_44882, Value(3.6), 1)) {
(void)({ const Value t97048 = pane9_44877; ({ const Value t97049[] = {listed({Value((num(add(a2_44879, Value((num(w_44880) / 2.0)))) - 0.5)), add(H5_44881, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t97048, NM(5), SITE(63416), t97049, uint32_t(1)); }); });
}
return undefined;
}
// signpost 15658
Value w6695(const Call& c) { Globals& G = *now_; (void)c;     Value K_45203 = c[0]; Value q2_45204 = c[1]; Value T4_45205 = c[2]; 
Value P14_45206 = f89(K_45203, T4_45205, undefined);
(void)({ const Value t97743 = P14_45206; ({ const Value t97744[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t97743, NM(205), SITE(63889), t97744, uint32_t(3)); }); });
for (Walk t97745(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t97745.next();) { const Value t97746 = listOf(t97745.now()); Value b_45207 = element(t97746, 0.0); Value d_45208 = element(t97746, 1.0);
(void)({ const Value t97747 = P14_45206; ({ const Value t97748[] = {(less(d_45208, Value(0.0), 1) ? listed({listed({Value(0.1), b_45207}), listed({Value(1.4), b_45207}), listed({Value(1.7), add(b_45207, Value(0.16))}), listed({Value(1.4), add(b_45207, Value(0.32))}), listed({Value(0.1), add(b_45207, Value(0.32))})}) : listed({listed({Value((-0.1)), b_45207}), listed({Value((-1.4)), b_45207}), listed({Value((-1.7)), add(b_45207, Value(0.16))}), listed({Value((-1.4)), add(b_45207, Value(0.32))}), listed({Value((-0.1)), add(b_45207, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t97747, NM(203), SITE(63890), t97748, uint32_t(2)); }); });
}
if (truthy(({ const Value t97749[] = {K_45203}; call(G.out_496, undefined, t97749, uint32_t(1)); }))) {
{
(void)({ const Value t97750[] = {K_45203, q2_45204, Value(1.9), made(SHAPE(1170), {TX(60), Value((-1.0)), Value(2.0), TX(6100), TX(362)})}; call(G.one2_498, undefined, t97750, uint32_t(4)); });
(void)({ const Value t97751[] = {K_45203, q2_45204, Value(2.8), made(SHAPE(1171), {TX(602), Value((-1.0)), TX(48), TX(6058)}), Value(1.0)}; call(G.one2_498, undefined, t97751, uint32_t(5)); });
}
}
return undefined;
}
// function 15893
Value w6716(const Call& c) { (void)c;     Value a2_45347 = c[0]; 
return listed({listed({a2_45347, Value(2.9)}), listed({a2_45347, Value(3.9)})});
}
// send 18859
Value w6853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45829 = c[0]; Value s2_45830 = c[1]; Value v_45831 = c[2]; Value here3_45832 = c[3]; Value st4_45833 = c[4]; 
Value T4_45834 = get(self, NM(798), SITE(65084)); Value Q_45835 = get(T4_45834, NM(798), SITE(65085)); Value q2_45836 = element(Q_45835, k_45829); Value S37_45837 = (equal(k_45829, TX(294)) ? ({ Obj* t99390 = object(2); copyInto(t99390, get(Q_45835, NM(2538), SITE(65086))); copyInto(t99390, q2_45836); Value{t99390}; }) : q2_45836); Value e_45838 = ({ const Value t99391 = self; ({ const Value t99392[] = {S37_45837}; invoke(t99391, NM(898), SITE(65087), t99392, uint32_t(1)); }); }); Value k0_45839 = element(e_45838, 0.0); double cap3_45840 = ((num(element(element(G.CAN_606, k0_45839), 1.0)) / 3.6) * 0.97); Value name_45841 = element(G.KIND4_619, k_45829); bool law_45842 = !equal(name_45841, TX(6155)); double lim9_45843 = (num(get(here3_45832, NM(443), SITE(65088))) / 3.6); Value moto2_45844 = get(T4_45834, NM(1041), SITE(65089));
Box* over18_45845 = box((law_45842 ? ({ const Value t99393[] = {Value((1.0 + (0.08 * num(({ const Value t99394 = self; invoke(t99394, NM(1274), SITE(65090), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q_45835, NM(454), SITE(65091)), 2.0)}; call(G.clamp_25, undefined, t99393, uint32_t(3)); }) : ({ const Value t99395 = self; ({ Arr* t99396 = array(1); spread(t99396, get(S37_45837, NM(454), SITE(65092))); const Value t99396r = invoke(t99395, NM(404), SITE(65093), t99396->a, uint32_t(t99396->n)); keep(t99396); t99396r; }); }))); Box* free4_45846 = box(Value(Jmin(cap3_45840, (num(({ const Value t99397 = self; ({ Arr* t99398 = array(1); spread(t99398, get(S37_45837, NM(2539), SITE(65094))); const Value t99398r = invoke(t99397, NM(404), SITE(65095), t99398->a, uint32_t(t99398->n)); keep(t99398); t99398r; }); })) / 3.6))));
if (equal(name_45841, TX(6156))) {
(void)(free4_45846->v = Value(Jmin(cap3_45840, ({ Value t99401 = free4_45846->v; Jmax(num(t99401), (cap3_45840 * num(({ const Value t99399 = self; ({ const Value t99400[] = {Value(0.8), Value(0.985)}; invoke(t99399, NM(404), SITE(65096), t99400, uint32_t(2)); }); })))); }))));
}
double wild3_45847 = (law_45842 ? 1.12 : 1.5);
double W6_45849 = f6854(moto2_45844, free4_45846, T4_45834, here3_45832, wild3_45847, lim9_45843, over18_45845, cap3_45840);
bool ours3_45850 = less(({ const Value t99402 = self; invoke(t99402, NM(1274), SITE(65097), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_45850 && (std::fabs((W6_45849 - num(v_45831))) < 3.5))) {
{
if (!truthy(lim9_45843)) {
(void)(free4_45846->v = Value(Jmin(cap3_45840, num(add(v_45831, Value(6.0))))));
} else {
if (law_45842) {
(void)(over18_45845->v = Value(({ Value t99403 = element(get(Q_45835, NM(454), SITE(65098)), 2.0); Jmin(num(t99403), (num(add(v_45831, Value(3.0))) / lim9_45843)); })));
} else {
(void)(over18_45845->v = Value(({ Value t99404 = add(element(get(S37_45837, NM(454), SITE(65099)), 1.0), Value(0.1)); Jmin(num(t99404), (num(add(v_45831, Value(5.0))) / lim9_45843)); })));
}
}
(void)(W6_45849 = f6854(moto2_45844, free4_45846, T4_45834, here3_45832, wild3_45847, lim9_45843, over18_45845, cap3_45840));
}
}
Value ahead2_45851 = add(add(get(T4_45834, NM(305), SITE(65100)), Value(2.0)), Value((std::fabs(num(v_45831)) * 2.5))); Value at11_45852 = (!ours3_45850 ? add(add(s2_45830, ahead2_45851), Value(40.0)) : (({ double t99406 = W6_45849; less(Value(t99406), add(v_45831, Value(1.2)), 1); }) ? Value((num(s2_45830) - num(({ const Value t99405[] = {Value(((W6_45849 - num(v_45831)) * 9.0)), add(Value(180.0), v_45831), Value(700.0)}; call(G.clamp_25, undefined, t99405, uint32_t(3)); })))) : add(s2_45830, ahead2_45851)));
if ((less(at11_45852, s2_45830, 0) && ((num(v_45831) - W6_45849) > (-1.2)))) {
return Value(false);
}
Value o_45853 = ({ const Value t99407 = T4_45834; ({ const Value t99408[] = {at11_45852, Value((ours3_45850 ? 1.0 : (-1.0))), ({ const Value t99409 = get(T4_45834, NM(32), SITE(65101)); ({ const Value t99410[] = {at11_45852, Value(0.0)}; invoke(t99409, NM(6), SITE(65102), t99410, uint32_t(2)); }); }), Value(0.0), get(st4_45833, NM(1365), SITE(65103)), listed({k0_45839, Value(1.0), Value(1.0)}), Value(function(w6855, "", 1, {k0_45839, e_45838, S37_45837, name_45841, Value(reinterpret_cast<uint64_t>(over18_45845), 0), Value(reinterpret_cast<uint64_t>(free4_45846), 0), Value(cap3_45840), Value(wild3_45847), moto2_45844, Value(law_45842), self}, 2))}; invoke(t99407, NM(432), SITE(65104), t99408, uint32_t(7)); }); });
if (!truthy(o_45853)) {
return Value(false);
}
if ((std::fabs((num(get(o_45853, NM(81), SITE(65105))) - num(s2_45830))) < 100.0)) {
{
(void)({ const Value t99411 = get(T4_45834, NM(156), SITE(65106)); invoke(t99411, NM(178), SITE(65107), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t99412 = get(self, NM(2147), SITE(65108)); const Value t99413 = name_45841; const Value t99414 = element(t99412, t99413); const double t99415 = (num(t99414) + 1.0); put(t99412, t99413, Value(t99415)); t99415; });
return Value(true);
}
// function 19042
Value w6870(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45939 = c[0]; 
return Value(({ Value t99687 = get(o_45939, NM(81), SITE(65411)); less(t99687, Value((num(s2_45912) - 500.0)), 0); }));
}
// near11 19395
double f6912(Value o_46165, Value M6_46138) { 
return (num(({ Value t100262 = get(o_46165, NM(11), SITE(66023)); add(t100262, get(M6_46138, NM(11), SITE(66024))); })) / 2.0);
}
// halts 19518
Value w6922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46201 = c[0]; Value back4_46202 = c[1]; Value R3_46203 = c[2]; Value time_46204 = c[3]; 
Value T4_46205 = get(self, NM(798), SITE(66137)); Value w_46206 = get(T4_46205, NM(32), SITE(66138)); Value l_46207 = ({ const Value t100352 = ({ const Value t100350 = w_46206; ({ const Value t100351[] = {Value((num(s2_46201) - num(back4_46202))), add(s2_46201, R3_46203), TX(182)}; invoke(t100350, NM(83), SITE(66139), t100351, uint32_t(3)); }); }); set(self, NM(156), t100352, SITE(66140)); t100352; }); Value out7_46208 = Value(array());
for (Walk t100353(l_46207); t100353.next();) { Value i_46209 = t100353.now();
{
const Value t100354 = listOf(f15(i_46209, time_46204, get(w_46206, NM(62), SITE(66141)))); Value c2_46210 = element(t100354, 0.0); Value left_46211 = element(t100354, 1.0);
Value F6_46212 = ({ const Value t100355 = get(self, NM(445), SITE(66142)); ({ const Value t100356[] = {get(i_46209, NM(81), SITE(66143))}; invoke(t100355, NM(147), SITE(66144), t100356, uint32_t(1)); }); });
if (!truthy(F6_46212)) {
{
if (less(get(get(self, NM(445), SITE(66145)), NM(148), SITE(66146)), Value(30.0), 1)) {
(void)({ const Value t100357 = get(self, NM(445), SITE(66147)); invoke(t100357, NM(149), SITE(66148), nullptr, uint32_t(0)); });
}
(void)({ const Value t100358 = get(self, NM(445), SITE(66149)); ({ const Value t100359[] = {get(i_46209, NM(81), SITE(66150)), (F6_46212 = construct(global(NM(428), SITE(66151)), nullptr, uint32_t(0)))}; invoke(t100358, NM(150), SITE(66152), t100359, uint32_t(2)); }); });
}
}
if (equal(c2_46210, TX(20))) {
{
(void)({ const Value t100360 = F6_46212; invoke(t100360, NM(149), SITE(66153), nullptr, uint32_t(0)); });
(void)({ const bool t100361 = false; set(F6_46212, NM(1067), Value(t100361), SITE(66154)); t100361; });
continue;
}
}
if (!truthy(get(F6_46212, NM(1067), SITE(66155)))) {
{
(void)({ const bool t100362 = true; set(F6_46212, NM(1067), Value(t100362), SITE(66156)); t100362; });
for (Walk t100363(get(T4_46205, NM(156), SITE(66157))); t100363.next();) { Value o_46213 = t100363.now();
{
double x_46214 = ({ double t100366 = (({ double t100365 = ({ Value t100364 = get(i_46209, NM(81), SITE(66158)); (num(t100364) - num(get(o_46213, NM(81), SITE(66159)))); }); (t100365 * num(get(o_46213, NM(85), SITE(66160)))); }) - 7.5); (t100366 - (num(get(o_46213, NM(11), SITE(66161))) / 2.0)); });
if (((x_46214 > (-2.0)) && (((({ Value t100367 = get(o_46213, NM(141), SITE(66162)); (num(t100367) * num(get(o_46213, NM(141), SITE(66163)))); }) / 2.0) / Jmax(0.1, (x_46214 - 1.0))) > 2.6))) {
(void)({ const Value t100368 = F6_46212; ({ const Value t100369[] = {o_46213}; invoke(t100368, NM(432), SITE(66164), t100369, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t100370 = out7_46208; ({ const Value t100371[] = {made(SHAPE(1207), {get(i_46209, NM(81), SITE(66165)), Value(1.0), Value(true), Value(true), F6_46212, Value(true), left_46211})}; invoke(t100370, NM(5), SITE(66166), t100371, uint32_t(1)); }); });
}
}
return out7_46208;
}
// tick 20856
Value w7028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46846 = c[0]; Value s2_46847 = c[1]; Value v_46848 = c[2]; Value here3_46849 = c[3]; Value moto2_46850 = c[4]; Value flow2_46851 = c[5]; Value R3_46852 = c[6]; Value back4_46853 = c[7]; Value st4_46854 = c[8]; Value calm2_46855 = c[9]; 
(void)({ const Value t102168 = s2_46847; set(self, NM(81), t102168, SITE(68129)); t102168; });
(void)({ const Value t102169 = v_46848; set(self, NM(141), t102169, SITE(68130)); t102169; });
(void)({ const Value t102170 = dt_46846; set(self, NM(2601), t102170, SITE(68131)); t102170; });
Value w_46856 = get(self, NM(32), SITE(68132)); Value W6_46857 = get(self, NM(1204), SITE(68133)); Value u0_46858 = ({ const Value t102171 = self; ({ const Value t102172[] = {here3_46849}; invoke(t102171, NM(1834), SITE(68134), t102172, uint32_t(1)); }); }); bool idler_46859 = (!truthy(get(st4_46854, NM(820), SITE(68135))) && less(v_46848, Value(3.0), 0)); Value hold4_46860 = ({ const Value t102174 = get(here3_46849, NM(427), SITE(68136)); truthy(t102174) ? t102174 : get(({ Value t102173 = get(get(w_46856, NM(62), SITE(68137)), NM(365), SITE(68138)); element(t102173, get(here3_46849, NM(348), SITE(68139))); }), NM(390), SITE(68140)); }); double me_46861 = (num(get(self, NM(11), SITE(68141))) / 2.0); Value l_46862 = get(self, NM(156), SITE(68142));
(void)({ const Value t102175 = ((!truthy(get(st4_46854, NM(820), SITE(68143))) && ((less(get(self, NM(892), SITE(68144)), Value((-0.6)), 1) || less(get(self, NM(1432), SITE(68145)), Value(0.0), 3)) || less(v_46848, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2596), t102175, SITE(68146)); t102175; });
(void)({ const bool t102178 = (less(get(self, NM(892), SITE(68147)), Value(((std::fabs(num(v_46848)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t102176 = get(self, NM(499), SITE(68148)); ({ const Value t102177[] = {s2_46847}; invoke(t102176, NM(2600), SITE(68149), t102177, uint32_t(1)); }); }))); set(self, NM(1550), Value(t102178), SITE(68150)); t102178; });
bool inLane2_46863 = (!truthy(get(st4_46854, NM(820), SITE(68151))) && less(get(self, NM(892), SITE(68152)), Value((-0.6)), 1));
(void)({ const Value t102185 = ({ const Value t102184 = ({ Value t102180; t102180 = ({ const Value t102181 = w_46856; const Value t102182 = get(t102181, NM(2545), SITE(68153)); if (t102182.none()) goto L102179; ({ const Value t102183[] = {Value(((num(s2_46847) - num(back4_46853)) - 300.0)), add(add(s2_46847, R3_46852), Value(300.0))}; call(t102182, t102181, t102183, uint32_t(2)); }); }); L102179: t102180; }); truthy(t102184) ? t102184 : Value(array()); }); set(self, NM(2545), t102185, SITE(68154)); t102185; });
{
Value shut3_46871 = ({ Value t102187; t102187 = ({ const Value t102188 = get(w_46856, NM(62), SITE(68155)); const Value t102189 = get(t102188, NM(2548), SITE(68156)); if (t102189.none()) goto L102186; ({ const Value t102190[] = {w_46856, dt_46846, made(SHAPE(1224), {s2_46847, v_46848, get(self, NM(11), SITE(68157))}), l_46862}; call(t102189, t102188, t102190, uint32_t(4)); }); }); L102186: t102187; });
if (truthy(({ Value t102192; t102192 = ({ const Value t102193 = shut3_46871; if (t102193.none()) goto L102191; lengthOf(t102193, SITE(68158)); }); L102191: t102192; }))) {
(void)({ const Value t102195 = ({ Arr* t102194 = array(2); spread(t102194, get(self, NM(2545), SITE(68159))); spread(t102194, shut3_46871); Value{t102194}; }); set(self, NM(2545), t102195, SITE(68160)); t102195; });
}
Value red_46872 = ({ const Value t102196 = get(self, NM(26), SITE(68161)); ({ const Value t102197[] = {s2_46847, back4_46853, add(R3_46852, Value(120.0)), get(self, NM(94), SITE(68162))}; invoke(t102196, NM(2548), SITE(68163), t102197, uint32_t(4)); }); });
if (truthy(lengthOf(red_46872, SITE(68164)))) {
(void)({ const Value t102199 = ({ Arr* t102198 = array(2); spread(t102198, get(self, NM(2545), SITE(68165))); spread(t102198, red_46872); Value{t102198}; }); set(self, NM(2545), t102199, SITE(68166)); t102199; });
}
}
bool pass2_46864 = false;
for (Walk t102200(l_46862); t102200.next();) { Value o_46873 = t102200.now();
if (((((less(get(o_46873, NM(85), SITE(68167)), Value(0.0), 1) && !truthy(get(o_46873, NM(497), SITE(68168)))) && ({ Value t102201 = get(o_46873, NM(81), SITE(68169)); less(t102201, Value((num(s2_46847) - 8.0)), 1); })) && less(v_46848, add(get(o_46873, NM(141), SITE(68170)), Value(0.5)), 1)) && (({ double t102202 = (num(get(o_46873, NM(81), SITE(68171))) - num(s2_46847)); (t102202 / (num(v_46848) - num(get(o_46873, NM(141), SITE(68172))))); }) < 9.0))) {
(void)(pass2_46864 = true);
}
}
Value cross3_46865 = ({ const Value t102205 = ({ const Value t102203 = w_46856; ({ const Value t102204[] = {s2_46847}; invoke(t102203, NM(87), SITE(68173), t102204, uint32_t(1)); }); }); set(self, NM(442), t102205, SITE(68174)); t102205; }); Value N1_46866 = ({ const Value t102207 = ({ const Value t102206[] = {cross3_46865, Value(1.0)}; call(G.lanesOf_44, undefined, t102206, uint32_t(2)); }); set(self, NM(1364), t102207, SITE(68175)); t102207; }); bool multi_46867 = (Jmin(num(N1_46866), num(get(({ const Value t102208 = W6_46857; ({ const Value t102209[] = {add(add(s2_46847, Value(60.0)), Value((Jmax(0.0, num(v_46848)) * 4.0)))}; invoke(t102208, NM(6), SITE(68176), t102209, uint32_t(1)); }); }), NM(86), SITE(68177)))) > 1.0); Value near11_46868 = ({ const bool t102210 = (!truthy(get(get(self, NM(522), SITE(68178)), NM(171), SITE(68179))) && ((less(get(self, NM(892), SITE(68180)), Value(0.05), 1) && less(N1_46866, Value(2.0), 0)) || (pass2_46864 && less(N1_46866, Value(2.0), 0)))); t102210 ? Value(t102210) : get(get(self, NM(499), SITE(68181)), NM(2530), SITE(68182)); });
(void)({ moto2_46850; undefined; });
if (less(flow2_46851, Value(0.0), 1)) {
{
if (((({ Value t102213 = ({ const Value t102211 = self; invoke(t102211, NM(1274), SITE(68183), nullptr, uint32_t(0)); }); less(t102213, Value((({ double t102212 = (num(flow2_46851) / num(u0_46858)); (t102212 * Jmax(4.0, num(add(u0_46858, v_46848)))); }) * num(dt_46846))), 0); }) && !truthy(near11_46868)) && !truthy(get(get(self, NM(499), SITE(68184)), NM(2242), SITE(68185))))) {
(void)({ const Value t102214 = self; ({ const Value t102215[] = {add(s2_46847, R3_46852), Value((-1.0)), ({ const Value t102216 = w_46856; ({ const Value t102217[] = {add(s2_46847, R3_46852), Value(0.0)}; invoke(t102216, NM(6), SITE(68186), t102217, uint32_t(2)); }); }), Value(0.0), get(st4_46854, NM(1365), SITE(68187))}; invoke(t102214, NM(432), SITE(68188), t102215, uint32_t(5)); }); });
}
if (({ Value t102219 = ({ const Value t102218 = self; invoke(t102218, NM(1274), SITE(68189), nullptr, uint32_t(0)); }); less(t102219, Value((((num(flow2_46851) / num(u0_46858)) * 45.0) * num(dt_46846))), 0); })) {
{
Value who4_46874 = ({ const Value t102220 = self; ({ const Value t102221[] = {here3_46849}; invoke(t102220, NM(887), SITE(68190), t102221, uint32_t(1)); }); }); Value was_46875 = lengthOf(l_46862, SITE(68191)); bool ahead2_46876 = (less(v_46848, Value(1.0), 1) && less(({ const Value t102222 = self; invoke(t102222, NM(1274), SITE(68192), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at11_46877 = (ahead2_46876 ? add(s2_46847, R3_46852) : Value(((num(s2_46847) - num(back4_46853)) + 20.0))); Value p_46878 = (ahead2_46876 ? ({ const Value t102223 = w_46856; ({ const Value t102224[] = {at11_46877, Value(0.0)}; invoke(t102223, NM(6), SITE(68193), t102224, uint32_t(2)); }); }) : here3_46849);
if ((!ahead2_46876 || !truthy(lengthOf(({ const Value t102225 = w_46856; ({ const Value t102226[] = {Value((num(at11_46877) - 200.0)), add(at11_46877, Value(200.0)), TX(17)}; invoke(t102225, NM(83), SITE(68194), t102226, uint32_t(3)); }); }), SITE(68195))))) {
{
Value o_46879 = ({ const Value t102227 = self; ({ const Value t102228[] = {at11_46877, Value(1.0), p_46878, Value(0.0), get(st4_46854, NM(1365), SITE(68196)), who4_46874}; invoke(t102227, NM(432), SITE(68197), t102228, uint32_t(6)); }); });
if (truthy(o_46879)) {
{
double d_46880 = (num(get(o_46879, NM(141), SITE(68198))) - num(v_46848)); double soft9_46881 = ((d_46880 < 0.0) ? (truthy(get(get(self, NM(499), SITE(68199)), NM(2529), SITE(68200))) ? 0.0 : (14.0 * (1.0 - std::exp((d_46880 / 14.0))))) : Jmin(45.0, d_46880));
if (truthy(({ const bool t102235 = (!(ahead2_46876 == (d_46880 < 0.0)) || ({ Value t102232 = ({ const Value t102229 = self; invoke(t102229, NM(1274), SITE(68201), nullptr, uint32_t(0)); }); less(t102232, Value(({ double t102231 = ({ double t102230 = ((soft9_46881 / 45.0) * num(u0_46858)); (t102230 / Jmax(3.0, num(get(o_46879, NM(141), SITE(68202))))); }); (t102231 * (less(v_46848, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t102235 ? Value(t102235) : ({ const Value t102233 = get(self, NM(1763), SITE(68203)); ({ const Value t102234[] = {Value(ahead2_46876)}; invoke(t102233, NM(828), SITE(68204), t102234, uint32_t(1)); }); }); }))) {
(void)({ const Value t102236 = was_46875; set(l_46862, NM(7), t102236, SITE(68205)); t102236; });
} else {
if ((d_46880 > 14.0)) {
{
(void)({ const Value t102237 = was_46875; set(l_46862, NM(7), t102237, SITE(68206)); t102237; });
(void)({ const double t102238 = (num(s2_46847) - (40.0 + (d_46880 * 9.0))); set(o_46879, NM(81), Value(t102238), SITE(68207)); t102238; });
(void)({ const double t102239 = (90.0 + (d_46880 * 9.0)); set(o_46879, NM(305), Value(t102239), SITE(68208)); t102239; });
if (truthy(({ const Value t102240 = self; ({ const Value t102241[] = {o_46879}; invoke(t102240, NM(2567), SITE(68209), t102241, uint32_t(1)); }); }))) {
(void)({ const Value t102242 = l_46862; ({ const Value t102243[] = {o_46879}; invoke(t102242, NM(5), SITE(68210), t102243, uint32_t(1)); }); });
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
if (!truthy(calm2_46855)) {
(void)({ const Value t102244 = get(self, NM(499), SITE(68211)); ({ const Value t102245[] = {dt_46846, s2_46847, v_46848, here3_46849, st4_46854}; invoke(t102244, NM(370), SITE(68212), t102245, uint32_t(5)); }); });
}
{ double i_46882 = (num(lengthOf(l_46862, SITE(68213))) - 1.0);
for (; (i_46882 >= 0.0); (i_46882 = (i_46882 - 1.0))) {
{
Value o_46883 = element(l_46862, i_46882); double d_46884 = (num(get(o_46883, NM(81), SITE(68214))) - num(s2_46847));
if (truthy(get(o_46883, NM(497), SITE(68215)))) {
{
if ((std::fabs(d_46884) > 1100.0)) {
(void)({ const Value t102247 = l_46862; ({ const Value t102248[] = {Value(i_46882), Value(1.0)}; invoke(t102247, NM(284), SITE(68216), t102248, uint32_t(2)); }); });
}
continue;
}
}
if (((d_46884 > ({ Value t102250 = add(R3_46852, Value(60.0)); Jmax(num(t102250), num(({ const Value t102249 = get(o_46883, NM(305), SITE(68217)); truthy(t102249) ? t102249 : Value(0.0); }))); })) || (d_46884 < (-Jmax(num(back4_46853), num(({ const Value t102251 = get(o_46883, NM(305), SITE(68218)); truthy(t102251) ? t102251 : Value(0.0); }))))))) {
{
(void)({ const Value t102252 = l_46862; ({ const Value t102253[] = {Value(i_46882), Value(1.0)}; invoke(t102252, NM(284), SITE(68219), t102253, uint32_t(2)); }); });
if (!truthy(calm2_46855)) {
(void)({ const Value t102254 = get(self, NM(1763), SITE(68220)); ({ const Value t102255[] = {o_46883}; invoke(t102254, NM(606), SITE(68221), t102255, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_46883, NM(1949), SITE(68222))) && (std::fabs(d_46884) < G.MET_633))) {
(void)({ const bool t102256 = true; set(o_46883, NM(1949), Value(t102256), SITE(68223)); t102256; });
}
Value p_46885 = ({ const Value t102257 = W6_46857; ({ const Value t102258[] = {get(o_46883, NM(81), SITE(68224))}; invoke(t102257, NM(6), SITE(68225), t102258, uint32_t(1)); }); }); Value q2_46886 = ({ const Value t102259 = w_46856; ({ const Value t102260[] = {get(o_46883, NM(81), SITE(68226))}; invoke(t102259, NM(87), SITE(68227), t102260, uint32_t(1)); }); }); double dm_46887 = ({ Value t102261 = get(get(o_46883, NM(524), SITE(68228)), NM(191), SITE(68229)); (num(t102261) - num(get(q2_46886, NM(191), SITE(68230)))); }); Value N8_46888 = ({ const Value t102262[] = {q2_46886, get(o_46883, NM(85), SITE(68231))}; call(G.lanesOf_44, undefined, t102262, uint32_t(2)); }); bool m3_46889 = less(N8_46888, Value(1.0), 1);
if (truthy(({ const double t102263 = dm_46887; !truthy(t102263) ? Value(t102263) : Value(less(get(o_46883, NM(85), SITE(68232)), Value(0.0), 0)); }))) {
{
(void)({ const Value t102264 = o_46883; const Value t102266 = get(t102264, NM(6), SITE(68233)); const Value t102267 = add(t102266, Value(dm_46887)); set(t102264, NM(6), t102267, SITE(68234)); t102267; });
if (truthy(({ const Value t102269 = ({ const Value t102268 = get(o_46883, NM(493), SITE(68235)); !truthy(t102268) ? t102268 : Value(!truthy(get(o_46883, NM(2554), SITE(68236)))); }); !truthy(t102269) ? t102269 : Value(less(get(o_46883, NM(6), SITE(68237)), Value((-1.0)), 1)); }))) {
(void)({ const double t102270 = Jmax((-1.0), (num(get(o_46883, NM(6), SITE(68238))) - dm_46887)); set(o_46883, NM(6), Value(t102270), SITE(68239)); t102270; });
}
if (({ Value t102271 = get(o_46883, NM(479), SITE(68240)); !equal(t102271, ({ 0.0; undefined; })); })) {
(void)({ const Value t102272 = o_46883; const Value t102274 = get(t102272, NM(479), SITE(68241)); const Value t102275 = add(t102274, Value(dm_46887)); set(t102272, NM(479), t102275, SITE(68242)); t102275; });
}
}
}
(void)({ const Value t102276 = q2_46886; set(o_46883, NM(524), t102276, SITE(68243)); t102276; });
(void)({ const Value t102277 = o_46883; const Value t102279 = get(t102277, NM(1143), SITE(68244)); const Value t102280 = add(t102279, dt_46846); set(t102277, NM(1143), t102280, SITE(68245)); t102280; });
(void)({ const Value t102281 = o_46883; const Value t102283 = get(t102281, NM(2561), SITE(68246)); const Value t102284 = add(t102283, dt_46846); set(t102281, NM(2561), t102284, SITE(68247)); t102284; });
if ((({ const Value t102285 = o_46883; const Value t102287 = get(t102285, NM(2270), SITE(68248)); const double t102288 = (num(t102287) - num(dt_46846)); set(t102285, NM(2270), Value(t102288), SITE(68249)); t102288; }) <= 0.0)) {
{
(void)({ const Value t102289 = o_46883; const Value t102291 = get(t102289, NM(2270), SITE(68250)); const Value t102292 = add(t102291, Value(0.3)); set(t102289, NM(2270), t102292, SITE(68251)); t102292; });
(void)({ const Value t102295 = ({ const Value t102293 = self; ({ const Value t102294[] = {o_46883, p_46885}; invoke(t102293, NM(2539), SITE(68252), t102294, uint32_t(2)); }); }); set(o_46883, NM(2169), t102295, SITE(68253)); t102295; });
if (truthy(({ const Value t102301 = ({ const Value t102300 = ({ const Value t102299 = ({ const Value t102298 = ({ const Value t102297 = ({ const bool t102296 = less(get(o_46883, NM(1143), SITE(68254)), Value(0.2), 0); !t102296 ? Value(t102296) : get(p_46885, NM(443), SITE(68255)); }); !truthy(t102297) ? t102297 : Value(less(get(o_46883, NM(85), SITE(68256)), Value(0.0), 1)); }); !truthy(t102298) ? t102298 : Value(less(get(o_46883, NM(81), SITE(68257)), s2_46847, 0)); }); !truthy(t102299) ? t102299 : Value(!truthy(get(o_46883, NM(499), SITE(68258)))); }); !truthy(t102300) ? t102300 : Value(!truthy(get(o_46883, NM(547), SITE(68259)))); }); !truthy(t102301) ? t102301 : Value(!truthy(get(o_46883, NM(2512), SITE(68260)))); }))) {
(void)({ const double t102303 = ({ Value t102302 = get(o_46883, NM(141), SITE(68261)); Jmin(num(t102302), num(get(o_46883, NM(2169), SITE(68262)))); }); set(o_46883, NM(141), Value(t102303), SITE(68263)); t102303; });
}
(void)({ const double t102304 = G.FAR2_648; set(o_46883, NM(2541), Value(t102304), SITE(68264)); t102304; });
Value b_46914 = get(o_46883, NM(569), SITE(68265)); double far6_46915 = (({ double t102307 = ({ double t102306 = ({ Value t102305 = get(o_46883, NM(141), SITE(68266)); (num(t102305) * num(get(o_46883, NM(141), SITE(68267)))); }); (t102306 / (2.0 * num(b_46914))); }); (t102307 + (num(get(o_46883, NM(141), SITE(68268))) * 2.0)); }) + 40.0); double n3_46916 = Jmin(90.0, std::ceil((far6_46915 / G.STEP_617)));
Value best2_46917 = add(get(o_46883, NM(141), SITE(68269)), Value(9.0));
{ double k_46918 = 1.0;
for (; (k_46918 <= n3_46916); (k_46918 = (k_46918 + 1.0))) {
{
Value q3_46919 = ({ const Value t102309 = W6_46857; ({ const Value t102310[] = {Value(({ Value t102313 = add(({ Value t102312 = get(p_46885, NM(107), SITE(68270)); add(t102312, Value(({ double t102311 = k_46918; (t102311 * num(get(o_46883, NM(85), SITE(68271)))); }))); }), Value(0.5)); (num(t102313) * G.STEP_617); }))}; invoke(t102309, NM(6), SITE(68272), t102310, uint32_t(1)); }); }); Value x_46920 = ({ const Value t102314 = self; ({ const Value t102315[] = {o_46883, q3_46919}; invoke(t102314, NM(2539), SITE(68273), t102315, uint32_t(2)); }); });
if (less(x_46920, Value((num(get(o_46883, NM(2169), SITE(68274))) - 0.2)), 0)) {
{
double dist_46921 = Jmax(0.0, (({ double t102321 = ({ double t102316 = (k_46918 - 0.5); (t102316 * G.STEP_617); }); (t102321 - ({ double t102320 = ({ Value t102317 = get(o_46883, NM(81), SITE(68275)); (num(t102317) * num(get(o_46883, NM(85), SITE(68276)))); }); (t102320 - ({ double t102319 = ({ Value t102318 = add(get(p_46885, NM(107), SITE(68277)), Value(0.5)); (num(t102318) * G.STEP_617); }); (t102319 * num(get(o_46883, NM(85), SITE(68278)))); })); })); }) - 14.0)); double va_46922 = std::sqrt(({ double t102322 = (num(x_46920) * num(x_46920)); (t102322 + ((2.0 * num(b_46914)) * dist_46921)); }));
if (less(Value(va_46922), best2_46917, 0)) {
{
(void)(best2_46917 = Value(va_46922));
(void)({ const Value t102323 = x_46920; set(o_46883, NM(2541), t102323, SITE(68279)); t102323; });
(void)({ const Value t102325 = ({ Value t102324 = get(o_46883, NM(81), SITE(68280)); add(t102324, Value((num(get(o_46883, NM(85), SITE(68281))) * dist_46921))); }); set(o_46883, NM(2542), t102325, SITE(68282)); t102325; });
}
}
}
}
}
} }
{
Value E2_46923 = N8_46888;
if (m3_46889) {
for (Walk t102326(listed({Value(60.0), Value((150.0 + (num(get(o_46883, NM(141), SITE(68283))) * 2.0))), Value((170.0 + (num(get(o_46883, NM(141), SITE(68284))) * 7.0)))})); t102326.next();) { Value a3_46924 = t102326.now();
{
Value c2_46925 = ({ const Value t102327 = W6_46857; ({ const Value t102328[] = {({ Value t102329 = get(o_46883, NM(81), SITE(68285)); add(t102329, Value((num(get(o_46883, NM(85), SITE(68286))) * num(a3_46924)))); })}; invoke(t102327, NM(6), SITE(68287), t102328, uint32_t(1)); }); });
(void)(E2_46923 = Value(({ Value t102330 = E2_46923; Jmin(num(t102330), num((less(get(o_46883, NM(85), SITE(68290)), Value(0.0), 1) ? get(c2_46925, NM(86), SITE(68288)) : get(c2_46925, NM(2515), SITE(68289))))); })));
}
}
}
(void)({ const double t102331 = (num(E2_46923) - 1.0); set(o_46883, NM(1276), Value(t102331), SITE(68291)); t102331; });
(void)({ const bool t102332 = less(E2_46923, N8_46888, 0); set(o_46883, NM(478), Value(t102332), SITE(68292)); t102332; });
}
}
}
Value want2_46890 = get(o_46883, NM(2169), SITE(68293));
Value A3_46891 = ({ const Value t102333 = self; ({ const Value t102334[] = {o_46883, get(o_46883, NM(6), SITE(68294)), G.F1_650}; invoke(t102333, NM(351), SITE(68295), t102334, uint32_t(3)); }); });
Value lead_46892 = get(A3_46891, NM(330), SITE(68296)); Value lv_46893 = get(A3_46891, NM(2595), SITE(68297)); Value whoLead_46894 = get(A3_46891, NM(877), SITE(68298));
if ((std::fabs(({ Value t102335 = get(o_46883, NM(479), SITE(68299)); (num(t102335) - num(get(o_46883, NM(6), SITE(68300)))); })) > 0.3)) {
{
Value B8_46926 = ({ const Value t102336 = self; ({ const Value t102337[] = {o_46883, get(o_46883, NM(479), SITE(68301)), G.F2_651}; invoke(t102336, NM(351), SITE(68302), t102337, uint32_t(3)); }); });
if (({ Value t102338 = get(B8_46926, NM(330), SITE(68303)); less(t102338, lead_46892, 0); })) {
{
(void)(lead_46892 = get(B8_46926, NM(330), SITE(68304)));
(void)(lv_46893 = get(B8_46926, NM(2595), SITE(68305)));
(void)(whoLead_46894 = get(B8_46926, NM(877), SITE(68306)));
}
}
}
}
if (truthy(get(o_46883, NM(478), SITE(68307)))) {
{
Value B8_46927 = ({ const Value t102339 = self; ({ const Value t102340[] = {o_46883, ({ const Value t102341 = self; ({ const Value t102342[] = {o_46883, Value((({ Value t102344 = get(o_46883, NM(493), SITE(68310)); less(t102344, get(o_46883, NM(1276), SITE(68311)), 1); }) ? (num(get(o_46883, NM(493), SITE(68308))) - 1.0) : ({ double t102343 = (num(N8_46888) - 1.0); Jmin(t102343, num(add(get(o_46883, NM(493), SITE(68309)), Value(1.0)))); }))), q2_46886}; invoke(t102341, NM(420), SITE(68312), t102342, uint32_t(3)); }); }), G.F2_651}; invoke(t102339, NM(351), SITE(68313), t102340, uint32_t(3)); }); });
if (({ Value t102345 = get(B8_46927, NM(330), SITE(68314)); less(t102345, lead_46892, 0); })) {
{
(void)(lead_46892 = Value(Jmax(1.0, num(get(B8_46927, NM(330), SITE(68315))))));
(void)(lv_46893 = get(B8_46927, NM(2595), SITE(68316)));
}
}
}
}
bool odd3_46895 = (!truthy(get(st4_46854, NM(820), SITE(68317))) && (less(v_46848, Value((-0.3)), 0) || (less(v_46848, Value(0.4), 0) && inLane2_46863))); double gap3_46896 = (({ double t102346 = (num(s2_46847) - num(get(o_46883, NM(81), SITE(68318)))); (t102346 - (num(get(o_46883, NM(11), SITE(68319))) / 2.0)); }) - me_46861);
if ((((odd3_46895 && less(get(o_46883, NM(85), SITE(68320)), Value(0.0), 1)) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68321)))) - 6.0))) && (gap3_46896 < 95.0))) {
(void)(want2_46890 = Value(Jmin(num(want2_46890), (7.0 + (Jmax(0.0, gap3_46896) * 0.22)))));
} else {
if ((((((idler_46859 && !truthy(get(here3_46849, NM(66), SITE(68322)))) && less(get(o_46883, NM(85), SITE(68323)), Value(0.0), 1)) && (gap3_46896 > (-num(get(o_46883, NM(11), SITE(68324)))))) && (gap3_46896 < 130.0)) && !truthy(get(o_46883, NM(547), SITE(68325))))) {
(void)(want2_46890 = Value((num(want2_46890) * 0.8)));
}
}
if ((((((idler_46859 && !truthy(calm2_46855)) && ((gap3_46896 * num(get(o_46883, NM(85), SITE(68326)))) > 0.0)) && ({ Value t102347 = get(o_46883, NM(2508), SITE(68327)); equal(t102347, ({ 0.0; undefined; })); })) && !truthy(get(o_46883, NM(547), SITE(68328)))) && less(Value(std::fabs(d_46884)), ({ const Value t102349 = o_46883; Value t102348 = get(t102349, NM(2604), SITE(68329)); if (!truthy(t102348)) { t102348 = Value(({ double t102352 = Jmax(9.0, ({ Value t102351 = get(o_46883, NM(141), SITE(68331)); (num(t102351) * (0.45 + (1.5 * num(({ const Value t102350 = self; invoke(t102350, NM(1274), SITE(68332), nullptr, uint32_t(0)); }))))); })); (t102352 + (num(get(o_46883, NM(11), SITE(68333))) / 2.0)); })); set(t102349, NM(2604), t102348, SITE(68330)); } t102348; }), 0))) {
(void)({ const Value t102353 = get(self, NM(1296), SITE(68334)); ({ const Value t102354[] = {o_46883, Value(odd3_46895), Value(less(v_46848, Value((-0.3)), 0)), get(here3_46849, NM(66), SITE(68335))}; invoke(t102353, NM(2508), SITE(68336), t102354, uint32_t(4)); }); });
}
if (((((((odd3_46895 && less(get(o_46883, NM(85), SITE(68337)), Value(0.0), 1)) && less(get(o_46883, NM(141), SITE(68338)), Value(0.6), 0)) && (gap3_46896 > (-1.0))) && (gap3_46896 < 12.0)) && ({ Value t102355 = get(o_46883, NM(2508), SITE(68339)); !equal(t102355, ({ 0.0; undefined; })); })) && (({ const double t102360 = (num(({ const Value t102359 = get(o_46883, NM(822), SITE(68340)); !t102359.none() ? t102359 : Value((truthy(({ const Value t102358 = get(self, NM(2506), SITE(68343)); truthy(t102358) ? t102358 : get(self, NM(1993), SITE(68344)); })) ? (3.0 + (8.0 * num(({ const Value t102356 = self; invoke(t102356, NM(1274), SITE(68341), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t102357 = self; invoke(t102357, NM(1274), SITE(68342), nullptr, uint32_t(0)); })))))); })) - num(dt_46846)); set(o_46883, NM(822), Value(t102360), SITE(68345)); t102360; }) < 0.0))) {
{
(void)({ const Value t102361 = ({ 0.0; undefined; }); set(o_46883, NM(822), t102361, SITE(68346)); t102361; });
(void)({ const Value t102362 = ({ 0.0; undefined; }); set(o_46883, NM(2508), t102362, SITE(68347)); t102362; });
}
}
if ((((((((equal(whoLead_46894, self) && inLane2_46863) && less(get(self, NM(892), SITE(68348)), Value(0.7), 1)) && less(v_46848, Value(20.0), 1)) && ({ Value t102363 = want2_46890; less(t102363, add(v_46848, Value(3.0)), 1); })) && less(lead_46892, Value(45.0), 0)) && !truthy(get(o_46883, NM(547), SITE(68349)))) && !truthy(get(o_46883, NM(562), SITE(68350))))) {
{
(void)({ const Value t102365 = add(({ const Value t102364 = get(o_46883, NM(1416), SITE(68351)); truthy(t102364) ? t102364 : Value(0.0); }), dt_46846); set(o_46883, NM(1416), t102365, SITE(68352)); t102365; });
if ((less(get(o_46883, NM(1416), SITE(68353)), Value(5.0), 1) && !less(get(o_46883, NM(1854), SITE(68354)), Value(1.0), 1))) {
{
(void)({ const Value t102367 = add(({ const Value t102366 = get(o_46883, NM(1854), SITE(68355)); truthy(t102366) ? t102366 : Value(0.0); }), Value(1.0)); set(o_46883, NM(1854), t102367, SITE(68356)); t102367; });
(void)({ const double t102368 = (-22.0); set(o_46883, NM(1416), Value(t102368), SITE(68357)); t102368; });
(void)({ const double t102369 = 0.42; set(o_46883, NM(180), Value(t102369), SITE(68358)); t102369; });
}
}
}
} else {
if (less(get(o_46883, NM(1416), SITE(68359)), Value(0.0), 1)) {
(void)({ const double t102370 = 0.0; set(o_46883, NM(1416), Value(t102370), SITE(68360)); t102370; });
}
}
if (less(get(o_46883, NM(521), SITE(68361)), Value(0.0), 1)) {
(void)({ const Value t102371 = o_46883; const Value t102373 = get(t102371, NM(521), SITE(68362)); const double t102374 = (num(t102373) - num(dt_46846)); set(t102371, NM(521), Value(t102374), SITE(68363)); t102374; });
}
if (less(get(o_46883, NM(2513), SITE(68364)), Value(0.0), 1)) {
{
(void)({ const Value t102375 = o_46883; const Value t102377 = get(t102375, NM(2513), SITE(68365)); const double t102378 = (num(t102377) - num(dt_46846)); set(t102375, NM(2513), Value(t102378), SITE(68366)); t102378; });
if ((!m3_46889 || equal(get(o_46883, NM(493), SITE(68367)), Value(0.0)))) {
(void)(want2_46890 = Value((num(want2_46890) * 0.88)));
}
}
}
if (less(get(o_46883, NM(2096), SITE(68368)), Value(0.0), 1)) {
(void)({ const Value t102379 = o_46883; const Value t102381 = get(t102379, NM(2096), SITE(68369)); const double t102382 = (num(t102381) - num(dt_46846)); set(t102379, NM(2096), Value(t102382), SITE(68370)); t102382; });
}
if (({ Value t102383 = get(o_46883, NM(2552), SITE(68371)); !equal(t102383, ({ 0.0; undefined; })); })) {
(void)(want2_46890 = get(o_46883, NM(2552), SITE(68372)));
} else {
if (truthy(get(o_46883, NM(5), SITE(68373)))) {
(void)(want2_46890 = Value(Jmax(1.0, ({ Value t102386 = (truthy(get(p_46885, NM(443), SITE(68380))) ? Value(({ Value t102385 = want2_46890; Jmax(num(t102385), ({ double t102384 = (num(get(p_46885, NM(443), SITE(68374))) / 3.6); (t102384 * num(element((truthy(get(o_46883, NM(562), SITE(68379))) ? get(get(self, NM(798), SITE(68375)), NM(562), SITE(68376)) : get(get(self, NM(798), SITE(68377)), NM(454), SITE(68378))), 2.0))); })); })) : add(want2_46890, Value(6.0))); Value t102387 = get(o_46883, NM(565), SITE(68381)); Jmin(Jmin(num(t102386), num(t102387)), num(add(v_46848, get(o_46883, NM(5), SITE(68382))))); }))));
}
}
{
Value c2_46928 = get(get(self, NM(499), SITE(68383)), NM(2528), SITE(68384)); Value i2_46929 = (truthy(c2_46928) ? ({ const Value t102388 = get(c2_46928, NM(156), SITE(68385)); ({ const Value t102389[] = {o_46883}; invoke(t102388, NM(328), SITE(68386), t102389, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_46929, Value(0.0), 1)) {
{
Value q3_46930 = ({ Value t102390 = get(c2_46928, NM(156), SITE(68387)); element(t102390, (num(i2_46929) - 1.0)); }); double g_46931 = ({ double t102394 = ({ double t102392 = ({ Value t102391 = get(q3_46930, NM(81), SITE(68388)); (num(t102391) - num(get(o_46883, NM(81), SITE(68389)))); }); (t102392 * num(get(o_46883, NM(85), SITE(68390)))); }); (t102394 - (num(({ Value t102393 = get(q3_46930, NM(11), SITE(68391)); add(t102393, get(o_46883, NM(11), SITE(68392))); })) / 2.0)); });
(void)(want2_46890 = Value(({ Value t102395 = want2_46890; Jmin(num(t102395), Jmax(0.0, num(add(get(q3_46930, NM(141), SITE(68393)), Value(((g_46931 - 9.0) * 0.5)))))); })));
}
}
}
double full_46897 = ({ Value t102399 = ({ const Value t102396[] = {o_46883}; call(G.drive_616, undefined, t102396, uint32_t(1)); }); (num(t102399) - ({ double t102398 = ({ double t102397 = G.G2_647; (t102397 * num(get(p_46885, NM(364), SITE(68394)))); }); (t102398 * num(get(o_46883, NM(85), SITE(68395)))); })); }); Value soft9_46898 = (truthy(get(o_46883, NM(2535), SITE(68397))) ? Value(0.95) : get(o_46883, NM(568), SITE(68396)));
Value a2_46899 = Value((({ Value t102406 = get(o_46883, NM(141), SITE(68403)); less(t102406, want2_46890, 0); }) ? ({ double t102403 = ({ Value t102402 = ({ const Value t102400 = get(o_46883, NM(2535), SITE(68398)); truthy(t102400) ? t102400 : get(o_46883, NM(567), SITE(68399)); }); (num(t102402) * (1.0 - Jpow(({ Value t102401 = get(o_46883, NM(141), SITE(68400)); (num(t102401) / Jmax(2.0, num(want2_46890))); }), 4.0))); }); Jmin(t102403, ((full_46897 > 0.0) ? (num(soft9_46898) * full_46897) : full_46897)); }) : (-({ double t102405 = (num(get(o_46883, NM(569), SITE(68401))) * 1.6); Jmin(t102405, (({ Value t102404 = get(o_46883, NM(141), SITE(68402)); (num(t102404) - num(want2_46890)); }) * 0.9)); }))));
if ((({ Value t102407 = get(o_46883, NM(141), SITE(68404)); less(t102407, want2_46890, 3); }) && less(Value(full_46897), a2_46899, 0))) {
(void)(a2_46899 = Value(full_46897));
}
if (({ Value t102408 = get(o_46883, NM(2541), SITE(68405)); less(t102408, Value(G.FAR2_648), 0); })) {
{
double x_46932 = ({ double t102410 = ({ Value t102409 = get(o_46883, NM(2542), SITE(68406)); (num(t102409) - num(get(o_46883, NM(81), SITE(68407)))); }); (t102410 * num(get(o_46883, NM(85), SITE(68408)))); }); double va_46933 = std::sqrt(({ double t102412 = ({ Value t102411 = get(o_46883, NM(2541), SITE(68409)); (num(t102411) * num(get(o_46883, NM(2541), SITE(68410)))); }); (t102412 + ((2.0 * num(get(o_46883, NM(569), SITE(68411)))) * Jmax(0.0, x_46932))); }));
if (less(Value(va_46933), add(want2_46890, Value(4.0)), 0)) {
(void)(a2_46899 = Value(({ Value t102415 = a2_46899; Jmin(num(t102415), num(({ const Value t102413[] = {Value(({ double t102414 = ((x_46932 > 0.0) ? (-num(get(o_46883, NM(569), SITE(68412)))) : 0.0); (t102414 + ((va_46933 - num(get(o_46883, NM(141), SITE(68413)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp_25, undefined, t102413, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t102416 = false; set(o_46883, NM(1419), Value(t102416), SITE(68414)); t102416; });
double bar3_46900 = 99.0;
for (Walk t102417(get(self, NM(2545), SITE(68415))); t102417.next();) { Value h4_46934 = t102417.now();
if (truthy(({ const Value t102422 = (less(get(o_46883, NM(85), SITE(68418)), Value(0.0), 1) ? get(h4_46934, NM(71), SITE(68416)) : get(h4_46934, NM(1556), SITE(68417))); !truthy(t102422) ? t102422 : Value(!truthy(({ Value t102419; t102419 = ({ const Value t102420 = get(h4_46934, NM(445), SITE(68419)); if (t102420.none()) goto L102418; ({ const Value t102421[] = {o_46883}; invoke(t102420, NM(10), SITE(68420), t102421, uint32_t(1)); }); }); L102418: t102419; }))); }))) {
{
double x_46935 = ({ double t102426 = ({ double t102425 = ({ double t102424 = ({ Value t102423 = get(h4_46934, NM(81), SITE(68421)); (num(t102423) - num(get(o_46883, NM(81), SITE(68422)))); }); (t102424 * num(get(o_46883, NM(85), SITE(68423)))); }); (t102425 - num(get(h4_46934, NM(314), SITE(68424)))); }); (t102426 - (num(get(o_46883, NM(11), SITE(68425))) / 2.0)); });
if (((x_46935 > 1.0) && (x_46935 < 250.0))) {
{
(void)(bar3_46900 = Jmin(bar3_46900, x_46935));
double b_46936 = 1.5; double va_46937 = std::sqrt(((2.0 * b_46936) * Jmax(0.0, (x_46935 - 8.0))));
(void)({ const bool t102427 = true; set(o_46883, NM(1419), Value(t102427), SITE(68426)); t102427; });
if (less(Value(va_46937), add(get(o_46883, NM(141), SITE(68427)), Value(5.0)), 0)) {
(void)(a2_46899 = Value(({ Value t102430 = a2_46899; Jmin(num(t102430), num(({ const Value t102428[] = {Value(({ double t102429 = ((x_46935 > 8.0) ? ((-b_46936) * (less(get(o_46883, NM(141), SITE(68428)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t102429 + ((va_46937 - num(get(o_46883, NM(141), SITE(68429)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp_25, undefined, t102428, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t102431 = get(o_46883, NM(310), SITE(68430)); less(t102431, get(self, NM(94), SITE(68431)), 1); })) {
(void)(a2_46899 = Value(({ Value t102434 = a2_46899; Jmin(num(t102434), (less(get(o_46883, NM(141), SITE(68435)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t102433 = ({ Value t102432 = get(o_46883, NM(141), SITE(68432)); (num(t102432) * num(get(o_46883, NM(141), SITE(68433)))); }); (t102433 / (2.0 * Jmax(0.4, (((std::fabs(d_46884) - me_46861) - (num(get(o_46883, NM(11), SITE(68434))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_46883, NM(1809), SITE(68436)), Value(0.0), 1)) {
{
(void)({ const Value t102435 = o_46883; const Value t102437 = get(t102435, NM(1809), SITE(68437)); const double t102438 = (num(t102437) - num(dt_46846)); set(t102435, NM(1809), Value(t102438), SITE(68438)); t102438; });
(void)(a2_46899 = Value(({ Value t102440 = a2_46899; Jmin(num(t102440), (truthy(({ const Value t102439 = get(o_46883, NM(493), SITE(68439)); !truthy(t102439) ? t102439 : get(o_46883, NM(2554), SITE(68440)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t102441 = get(o_46883, NM(2406), SITE(68441)); !equal(t102441, ({ 0.0; undefined; })); })) {
(void)(a2_46899 = ({ const Value t102442[] = {get(o_46883, NM(2406), SITE(68442)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_46897)))}; call(G.clamp_25, undefined, t102442, uint32_t(3)); }));
}
double safe2_46901 = ({ double t102450 = (3.0 + (({ Value t102443 = get(o_46883, NM(141), SITE(68443)); (num(t102443) * num(get(o_46883, NM(267), SITE(68444)))); }) * 0.75)); (t102450 + (({ Value t102449 = get(o_46883, NM(141), SITE(68450)); less(t102449, lv_46893, 1); }) ? ({ double t102446 = ({ Value t102445 = get(o_46883, NM(141), SITE(68445)); (num(t102445) * ({ Value t102444 = get(o_46883, NM(141), SITE(68446)); (num(t102444) - num(lv_46893)); })); }); (t102446 / (truthy(get(o_46883, NM(2535), SITE(68447))) ? 9.0 : 6.0)); }) : (({ Value t102448 = get(o_46883, NM(141), SITE(68448)); (num(t102448) * ({ Value t102447 = get(o_46883, NM(141), SITE(68449)); (num(t102447) - num(lv_46893)); })); }) / 7.0))); });
if ((less(lead_46892, Value((safe2_46901 * 2.2)), 0) && (safe2_46901 > 0.0))) {
(void)(a2_46899 = Value(({ Value t102451 = a2_46899; (num(t102451) - (2.2 * Jpow((safe2_46901 / Jmax(1.5, num(lead_46892))), 2.0))); })));
}
if (((((((((((((less(get(o_46883, NM(85), SITE(68451)), Value(0.0), 1) && !truthy(get(o_46883, NM(1419), SITE(68452)))) && inLane2_46863) && less(s2_46847, get(o_46883, NM(81), SITE(68453)), 0)) && !odd3_46895) && (std::fabs(({ Value t102452 = get(self, NM(892), SITE(68454)); (num(t102452) - num(get(o_46883, NM(6), SITE(68455)))); })) < 0.5)) && less(v_46848, add(get(o_46883, NM(141), SITE(68456)), Value(0.2)), 1)) && ((num(v_46848) - num(get(o_46883, NM(141), SITE(68457)))) < 12.0)) && !truthy(get(o_46883, NM(2534), SITE(68458)))) && less(lead_46892, Value((safe2_46901 * 0.9)), 1)) && ({ Value t102453 = get(o_46883, NM(2541), SITE(68459)); less(t102453, Value(G.FAR2_648), 3); })) && ({ Value t102454 = get(o_46883, NM(141), SITE(68460)); less(t102454, add(get(o_46883, NM(2169), SITE(68461)), Value(3.0)), 0); })) && (!truthy(get(p_46885, NM(443), SITE(68462))) || ({ Value t102457 = get(o_46883, NM(141), SITE(68463)); less(t102457, Value(({ double t102456 = (num(get(p_46885, NM(443), SITE(68464))) / 3.6); (t102456 * num(({ Value t102455 = get(get(self, NM(798), SITE(68465)), NM(454), SITE(68466)); element(t102455, (truthy(get(o_46883, NM(562), SITE(68467))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_46938 = ({ double t102459 = Jpow((num(v_46848) - num(get(o_46883, NM(141), SITE(68468)))), 2.0); (t102459 / (2.0 * Jmax(0.6, (({ double t102458 = ((-gap3_46896) - num(get(o_46883, NM(11), SITE(68469)))); (t102458 - num(get(self, NM(11), SITE(68470)))); }) - 1.0)))); });
if ((b_46938 > 0.8)) {
(void)(a2_46899 = Value(Jmax(num(a2_46899), Jmin(5.0, (b_46938 * 1.3)))));
}
}
}
if (truthy(get(o_46883, NM(896), SITE(68471)))) {
(void)(a2_46899 = Value(Jmin(num(a2_46899), (-3.0))));
}
(void)(a2_46899 = ({ const Value t102460[] = {a2_46899, Value((truthy(({ const Value t102464 = get(o_46883, NM(478), SITE(68475)); !truthy(t102464) ? t102464 : Value(less(lead_46892, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_46883, NM(562), SITE(68472))) && ({ Value t102461 = get(o_46883, NM(141), SITE(68473)); less(t102461, lv_46893, 1); })) && ({ Value t102463 = lead_46892; less(t102463, Value((4.0 + (Jpow(({ Value t102462 = get(o_46883, NM(141), SITE(68474)); (num(t102462) - num(lv_46893)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp_25, undefined, t102460, uint32_t(3)); }));
(void)({ const Value t102465 = a2_46899; set(o_46883, NM(100), t102465, SITE(68476)); t102465; });
Value v0_46902 = get(o_46883, NM(141), SITE(68477));
(void)({ const double t102467 = Jmax(0.0, num(({ Value t102466 = get(o_46883, NM(141), SITE(68478)); add(t102466, Value((num(a2_46899) * num(dt_46846)))); }))); set(o_46883, NM(141), Value(t102467), SITE(68479)); t102467; });
if (truthy(({ const Value t102475 = ({ const Value t102474 = ({ const Value t102473 = ({ const Value t102470 = ({ const bool t102469 = ({ Value t102468 = get(o_46883, NM(1900), SITE(68480)); !equal(t102468, ({ 0.0; undefined; })); }); !t102469 ? Value(t102469) : get(o_46883, NM(45), SITE(68481)); }); !truthy(t102470) ? t102470 : Value(less(get(o_46883, NM(141), SITE(68482)), Value(0.7), 0)); }); !truthy(t102473) ? t102473 : Value((std::fabs(({ Value t102472 = get(o_46883, NM(1900), SITE(68483)); (num(t102472) - num((less(get(o_46883, NM(85), SITE(68487)), Value(0.0), 1) ? get(o_46883, NM(6), SITE(68484)) : ({ Value t102471 = get(o_46883, NM(6), SITE(68485)); add(t102471, get(q2_46886, NM(191), SITE(68486))); })))); })) > 0.06)); }); !truthy(t102474) ? t102474 : Value(less(lead_46892, Value(2.2), 1)); }); !truthy(t102475) ? t102475 : Value((bar3_46900 > 6.0)); }))) {
(void)({ const double t102477 = ({ Value t102476 = get(o_46883, NM(141), SITE(68488)); Jmax(num(t102476), Jmin(0.7, num(add(v0_46902, Value((1.5 * num(dt_46846))))))); }); set(o_46883, NM(141), Value(t102477), SITE(68489)); t102477; });
}
if (truthy(({ const bool t102481 = ({ Value t102478 = a2_46899; less(t102478, Value((truthy(get(o_46883, NM(562), SITE(68490))) ? (-0.6) : (-0.8))), 0); }); t102481 ? Value(t102481) : ({ const bool t102480 = less(get(o_46883, NM(141), SITE(68491)), Value(0.4), 0); !t102480 ? Value(t102480) : ({ const bool t102479 = less(lead_46892, Value(9.0), 0); t102479 ? Value(t102479) : get(o_46883, NM(1419), SITE(68492)); }); }); }))) {
{
(void)({ const Value t102483 = (less(get(o_46883, NM(141), SITE(68493)), Value(0.4), 0) ? Value(0.5) : ({ const Value t102482[] = {Value((0.35 + (((-num(a2_46899)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t102482, uint32_t(3)); })); set(o_46883, NM(510), t102483, SITE(68494)); t102483; });
(void)({ const double t102484 = 0.35; set(o_46883, NM(474), Value(t102484), SITE(68495)); t102484; });
}
} else {
if ((({ const Value t102485 = o_46883; const Value t102487 = get(t102485, NM(474), SITE(68496)); const double t102488 = (num(t102487) - num(dt_46846)); set(t102485, NM(474), Value(t102488), SITE(68497)); t102488; }) <= 0.0)) {
(void)({ const double t102489 = 0.0; set(o_46883, NM(510), Value(t102489), SITE(68498)); t102489; });
}
}
double ds_46903 = (({ Value t102490 = get(o_46883, NM(141), SITE(68499)); (num(t102490) * num(get(o_46883, NM(85), SITE(68500)))); }) * num(dt_46846));
if (equal(whoLead_46894, self)) {
{
if ((((gap3_46896 < 0.6) && (gap3_46896 > (-3.0))) && (std::fabs(({ double t102491 = Jmax(0.0, num(get(self, NM(892), SITE(68501)))); (t102491 - num(get(o_46883, NM(6), SITE(68502)))); })) < 0.47))) {
(void)(ds_46903 = ({ double t102492 = ds_46903; Jmin(t102492, Jmax((gap3_46896 - 0.6), ((num(v_46848) - 2.5) * num(dt_46846)))); }));
}
}
} else {
if ((((less(lead_46892, Value(0.8), 0) && less(lead_46892, Value((-2.5)), 1)) && !truthy(get(o_46883, NM(478), SITE(68503)))) && (std::fabs(({ Value t102493 = get(whoLead_46894, NM(6), SITE(68504)); (num(t102493) - num(get(o_46883, NM(6), SITE(68505)))); })) < 0.5))) {
{
double m__46939 = Jmax(0.0, ({ double t102494 = (num(lv_46893) * num(dt_46846)); (t102494 + ((num(lead_46892) - 0.8) * 0.2)); }));
if ((std::fabs(ds_46903) > m__46939)) {
{
(void)(ds_46903 = (m__46939 * num(get(o_46883, NM(85), SITE(68506)))));
(void)({ const double t102498 = ({ Value t102497 = get(o_46883, NM(141), SITE(68507)); Jmin(num(t102497), ({ Value t102496 = lv_46893; Jmax(num(t102496), ({ Value t102495 = get(o_46883, NM(141), SITE(68508)); (num(t102495) - (9.0 * num(dt_46846))); })); })); }); set(o_46883, NM(141), Value(t102498), SITE(68509)); t102498; });
}
}
}
}
}
(void)({ const Value t102499 = o_46883; const Value t102501 = get(t102499, NM(81), SITE(68510)); const Value t102502 = add(t102501, Value(ds_46903)); set(t102499, NM(81), t102502, SITE(68511)); t102502; });
(void)({ const Value t102503 = o_46883; const Value t102505 = get(t102503, NM(516), SITE(68512)); const Value t102506 = add(t102505, Value(({ double t102507 = ds_46903; (t102507 * num(get(o_46883, NM(85), SITE(68513)))); }))); set(t102503, NM(516), t102506, SITE(68514)); t102506; });
(void)({ const Value t102508 = self; ({ const Value t102509[] = {o_46883, dt_46846, s2_46847, v_46848, made(SHAPE(1225), {want2_46890, lead_46892, lv_46893, Value(odd3_46895), Value(gap3_46896), Value(idler_46859), Value(inLane2_46863), hold4_46860, Value(me_46861), Value(m3_46889), q2_46886, N8_46888})}; invoke(t102508, NM(374), SITE(68515), t102509, uint32_t(5)); }); });
bool dodge_46904 = ((less(get(o_46883, NM(85), SITE(68516)), Value(0.0), 0) && less(get(q2_46886, NM(86), SITE(68517)), Value(1.5), 0)) && ((((less(get(self, NM(892), SITE(68518)), Value(0.3), 1) && less(N1_46866, Value(2.0), 0)) || (equal(get(self, NM(1432), SITE(68519)), Value(1.0)) && less(N1_46866, Value(2.0), 0))) && ({ Value t102511 = get(o_46883, NM(81), SITE(68520)); less(t102511, Value((({ double t102510 = (num(s2_46847) - me_46861); (t102510 - (num(get(o_46883, NM(11), SITE(68521))) / 2.0)); }) - 4.0)), 1); })) && ({ double t102512 = (num(get(o_46883, NM(81), SITE(68522))) - num(s2_46847)); (t102512 < (90.0 + (num(add(Value(Jmax(0.0, num(v_46848))), get(o_46883, NM(141), SITE(68523)))) * 3.0))); })));
(void)({ const double t102513 = Jmax(0.0, (num(get(o_46883, NM(180), SITE(68524))) - num(dt_46846))); set(o_46883, NM(180), Value(t102513), SITE(68525)); t102513; });
(void)({ const double t102520 = ({ Value t102519 = get(o_46883, NM(180), SITE(68526)); Jmax(num(t102519), (truthy(({ const bool t102518 = (dodge_46904 && less(get(o_46883, NM(81), SITE(68527)), s2_46847, 1)); !t102518 ? Value(t102518) : ({ const Value t102514 = self; ({ const Value t102515[] = {o_46883, Value(({ double t102517 = ({ double t102516 = ((num(get(o_46883, NM(81), SITE(68528))) - num(s2_46847)) - me_46861); (t102516 - (num(get(o_46883, NM(11), SITE(68529))) / 2.0)); }); (t102517 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_46848))), get(o_46883, NM(141), SITE(68530)))))); }))}; invoke(t102514, NM(2558), SITE(68531), t102515, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_46883, NM(543), Value(t102520), SITE(68532)); t102520; });
bool wide3_46905 = (((((idler_46859 && !odd3_46895) && less(get(o_46883, NM(85), SITE(68533)), Value(0.0), 1)) && equal(get(o_46883, NM(493), SITE(68534)), Value(0.0))) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68535)))) - 8.0))) && (gap3_46896 < (m3_46889 ? 130.0 : 90.0)));
if (((less(get(o_46883, NM(2096), SITE(68536)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68537)), Value(1.0))) && less(get(o_46883, NM(6), SITE(68538)), Value(0.3), 0))) {
{
(void)({ const double t102521 = 0.0; set(o_46883, NM(493), Value(t102521), SITE(68539)); t102521; });
(void)({ const double t102522 = 0.0; set(o_46883, NM(2561), Value(t102522), SITE(68540)); t102522; });
}
}
if ((((((wide3_46905 && m3_46889) && !truthy(get(o_46883, NM(478), SITE(68541)))) && less(lead_46892, Value(20.0), 1)) && less(get(({ const Value t102523 = self; ({ const Value t102524[] = {o_46883, Value(1.0), G.F2_651}; invoke(t102523, NM(351), SITE(68542), t102524, uint32_t(3)); }); }), NM(330), SITE(68543)), Value(15.0), 1)) && ({ Value t102529 = get(G.F2_651, NM(508), SITE(68544)); less(t102529, Value((20.0 + (({ Value t102528 = get(G.F2_651, NM(2594), SITE(68549)); less(t102528, get(o_46883, NM(141), SITE(68550)), 1); }) ? ({ double t102527 = (({ Value t102525 = get(G.F2_651, NM(2594), SITE(68545)); (num(t102525) - num(get(o_46883, NM(141), SITE(68546)))); }) * 1.4); (t102527 + (Jpow(({ Value t102526 = get(G.F2_651, NM(2594), SITE(68547)); (num(t102526) - num(get(o_46883, NM(141), SITE(68548)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t102530 = 1.0; set(o_46883, NM(493), Value(t102530), SITE(68551)); t102530; });
(void)({ const double t102531 = 0.0; set(o_46883, NM(2561), Value(t102531), SITE(68552)); t102531; });
}
}
if ((((((m3_46889 && less(get(o_46883, NM(85), SITE(68553)), Value(0.0), 1)) && ({ Value t102532 = get(o_46883, NM(493), SITE(68554)); less(t102532, Value((num(get(o_46883, NM(6), SITE(68555))) - 0.35)), 0); })) && inLane2_46863) && less(s2_46847, get(o_46883, NM(81), SITE(68556)), 0)) && (std::fabs(({ Value t102533 = get(self, NM(892), SITE(68557)); (num(t102533) - num(get(o_46883, NM(493), SITE(68558)))); })) < 0.7))) {
{
double g_46940 = ({ double t102535 = (num(get(o_46883, NM(81), SITE(68559))) - num(s2_46847)); (t102535 - (num(({ Value t102534 = get(o_46883, NM(11), SITE(68560)); add(t102534, get(self, NM(11), SITE(68561))); })) / 2.0)); }); double dv2_46941 = (num(v_46848) - num(get(o_46883, NM(141), SITE(68562))));
if ((g_46940 < (3.0 + (Jmax(0.0, dv2_46941) * 1.9)))) {
{
(void)({ const double t102537 = ({ double t102536 = (num(N8_46888) - 1.0); Jmin(t102536, std::ceil((num(get(o_46883, NM(6), SITE(68563))) - 0.3))); }); set(o_46883, NM(493), Value(t102537), SITE(68564)); t102537; });
(void)({ const double t102538 = 0.0; set(o_46883, NM(2561), Value(t102538), SITE(68565)); t102538; });
(void)({ const double t102539 = 1.2; set(o_46883, NM(787), Value(t102539), SITE(68566)); t102539; });
}
}
}
}
bool slip3_46906 = ({ Value t102540 = get(o_46883, NM(1900), SITE(68567)); !equal(t102540, ({ 0.0; undefined; })); }); Value base9_46907 = ({ const Value t102541 = self; ({ const Value t102542[] = {o_46883, get(o_46883, NM(493), SITE(68568)), q2_46886}; invoke(t102541, NM(420), SITE(68569), t102542, uint32_t(3)); }); }); Value stays_46908 = ({ const bool t102546 = ((!slip3_46906 && !odd3_46895) && less((less(get(o_46883, NM(85), SITE(68573)), Value(0.0), 1) ? get(o_46883, NM(6), SITE(68570)) : ({ Value t102543 = get(o_46883, NM(6), SITE(68571)); add(t102543, get(q2_46886, NM(191), SITE(68572))); })), Value((-0.25)), 0)); !t102546 ? Value(t102546) : ({ const Value t102544 = l_46862; ({ const Value t102545[] = {Value(function(w7029, "", 1, {o_46883, q2_46886}, 2))}; invoke(t102544, NM(8), SITE(68574), t102545, uint32_t(1)); }); }); }); Value side7_46909 = (truthy(stays_46908) ? get(o_46883, NM(6), SITE(68575)) : (slip3_46906 ? (less(get(o_46883, NM(85), SITE(68579)), Value(0.0), 1) ? get(o_46883, NM(1900), SITE(68576)) : Value(({ Value t102547 = get(o_46883, NM(1900), SITE(68577)); (num(t102547) - num(get(q2_46886, NM(191), SITE(68578)))); }))) : (less(get(o_46883, NM(85), SITE(68591)), Value(0.0), 0) ? ((dodge_46904 && !equal(get(o_46883, NM(107), SITE(68581)), TX(1826))) ? Value((num(base9_46907) - Jmin(0.24, (Jmax(0.0, ({ Value t102549 = add(Value(1.9), get(q2_46886, NM(305), SITE(68580))); (num(t102549) - num(({ const Value t102548[] = {o_46883}; call(G.halfOf_635, undefined, t102548, uint32_t(1)); }))); })) / 3.7)))) : base9_46907) : ((less(get(o_46883, NM(2096), SITE(68589)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68590)), Value(0.0))) ? Value((less(get(q2_46886, NM(1127), SITE(68582)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide3_46905 && !m3_46889) || (((less(base9_46907, Value(0.0), 0) && less(get(self, NM(892), SITE(68587)), Value((-0.2)), 0)) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68588)))) - 12.0))) && (gap3_46896 < 70.0))) ? Value((truthy(({ const Value t102550 = self; ({ const Value t102551[] = {o_46883}; invoke(t102550, NM(445), SITE(68584), t102551, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_46886, NM(1128), SITE(68583)))))) : 0.1)) : ((less(get(o_46883, NM(2513), SITE(68585)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68586)), Value(0.0))) ? Value((-0.3)) : base9_46907)))))); Value to_46910 = ({ const Value t102555 = (less(side7_46909, Value((num(base9_46907) - (equal(get(o_46883, NM(107), SITE(68595)), TX(1826)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_46909), Jmin(num(base9_46907), ({ Value t102554 = ({ const Value t102552 = self; ({ const Value t102553[] = {o_46883}; invoke(t102552, NM(392), SITE(68592), t102553, uint32_t(1)); }); }); (num(t102554) - num((less(get(o_46883, NM(85), SITE(68594)), Value(0.0), 1) ? Value(0.0) : get(q2_46886, NM(191), SITE(68593))))); })))) : side7_46909); set(o_46883, NM(479), t102555, SITE(68596)); t102555; }); Value rate_46911 = ((({ Value t102560 = get(o_46883, NM(2546), SITE(68609)); !equal(t102560, ({ 0.0; undefined; })); }) && slip3_46906) ? ({ const Value t102556 = get(get(self, NM(522), SITE(68597)), NM(616), SITE(68598)); ({ const Value t102557[] = {o_46883}; invoke(t102556, NM(1552), SITE(68599), t102557, uint32_t(1)); }); }) : Value((slip3_46906 ? ({ double t102558 = (truthy(get(o_46883, NM(991), SITE(68600))) ? 1.25 : 0.8); Jmin(t102558, (truthy(get(o_46883, NM(991), SITE(68603))) ? (0.1 + (num(get(o_46883, NM(141), SITE(68601))) * 0.14)) : (0.32 + (num(get(o_46883, NM(141), SITE(68602))) * 0.1)))); }) : ({ double t102559 = (odd3_46895 ? 1.3 : (less(get(o_46883, NM(2096), SITE(68605)), Value(0.0), 1) ? 1.1 : (truthy(get(o_46883, NM(2535), SITE(68604))) ? 0.85 : 0.7))); Jmin(t102559, ((dodge_46904 && less(get(o_46883, NM(141), SITE(68608)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_46883, NM(141), SITE(68606))) * 0.14))) : (0.05 + (num(get(o_46883, NM(141), SITE(68607))) * 0.14)))); })))); double turn4_46912 = (((((!slip3_46906 && !dodge_46904) && (less(get(o_46883, NM(85), SITE(68611)), Value(0.0), 1) || m3_46889)) && !((less(get(o_46883, NM(6), SITE(68612)), Value((-0.12)), 0) && less(get(o_46883, NM(85), SITE(68613)), Value(0.0), 1)) && less(to_46910, get(o_46883, NM(6), SITE(68614)), 1))) && (std::fabs((num(to_46910) - num(get(o_46883, NM(6), SITE(68615))))) > 0.1)) ? (less(to_46910, get(o_46883, NM(6), SITE(68610)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_46906) {
(void)({ const bool t102561 = false; set(o_46883, NM(45), Value(t102561), SITE(68616)); t102561; });
}
(void)({ const Value t102563 = (truthy(({ const double t102562 = turn4_46912; !truthy(t102562) ? Value(t102562) : Value(equal(Value(turn4_46912), get(o_46883, NM(353), SITE(68618)))); })) ? add(get(o_46883, NM(2568), SITE(68617)), dt_46846) : Value(0.0)); set(o_46883, NM(2568), t102563, SITE(68619)); t102563; });
(void)({ const double t102568 = (truthy(({ const Value t102567 = ({ const Value t102566 = ({ const double t102564 = turn4_46912; !truthy(t102564) ? Value(t102564) : Value(!equal(Value(turn4_46912), get(o_46883, NM(353), SITE(68620)))); }); !truthy(t102566) ? t102566 : Value((std::fabs(num(({ const Value t102565 = get(o_46883, NM(2597), SITE(68621)); truthy(t102565) ? t102565 : Value(0.0); }))) > 0.03)); }); !truthy(t102567) ? t102567 : Value(!less(get(o_46883, NM(2096), SITE(68622)), Value(0.0), 1)); })) ? 0.0 : turn4_46912); set(o_46883, NM(353), Value(t102568), SITE(68623)); t102568; });
if (truthy(({ const Value t102575 = ({ const Value t102574 = ({ const Value t102573 = ({ const Value t102572 = ({ const Value t102571 = ({ const Value t102570 = ({ const double t102569 = turn4_46912; !truthy(t102569) ? Value(t102569) : Value(less(get(o_46883, NM(2568), SITE(68624)), Value(1.0), 0)); }); !truthy(t102570) ? t102570 : Value(less(get(o_46883, NM(85), SITE(68625)), Value(0.0), 1)); }); !truthy(t102571) ? t102571 : Value((m3_46889 || (turn4_46912 > 0.0))); }); !truthy(t102572) ? t102572 : Value(!odd3_46895); }); !truthy(t102573) ? t102573 : Value(!truthy(get(o_46883, NM(478), SITE(68626)))); }); !truthy(t102574) ? t102574 : Value((std::fabs((num(to_46910) - num(get(o_46883, NM(6), SITE(68627))))) > 0.6)); }); !truthy(t102575) ? t102575 : Value((std::fabs((num(to_46910) - num(get(o_46883, NM(493), SITE(68628))))) < 0.1)); }))) {
{
Value B8_46944 = ({ const Value t102576 = self; ({ const Value t102577[] = {o_46883, to_46910, G.F2_651}; invoke(t102576, NM(351), SITE(68629), t102577, uint32_t(3)); }); });
if ((({ Value t102579 = get(B8_46944, NM(508), SITE(68630)); less(t102579, Value((2.0 + (Jmax(0.0, ({ Value t102578 = get(B8_46944, NM(2594), SITE(68631)); (num(t102578) - num(get(o_46883, NM(141), SITE(68632)))); })) * 2.4))), 0); }) || less(get(B8_46944, NM(330), SITE(68633)), Value(1.0), 0))) {
{
(void)({ const double t102581 = Jmax(0.0, ({ double t102580 = (num(N8_46888) - 1.0); Jmin(t102580, Jround(num(get(o_46883, NM(6), SITE(68634))))); })); set(o_46883, NM(493), Value(t102581), SITE(68635)); t102581; });
(void)({ const double t102582 = 0.0; set(o_46883, NM(2561), Value(t102582), SITE(68636)); t102582; });
(void)({ const double t102583 = 0.0; set(o_46883, NM(2568), Value(t102583), SITE(68637)); t102583; });
}
}
}
}
Value at0_46913 = get(o_46883, NM(6), SITE(68638));
if (less(get(o_46883, NM(787), SITE(68639)), Value(0.0), 1)) {
(void)({ const Value t102584 = o_46883; const Value t102586 = get(t102584, NM(787), SITE(68640)); const double t102587 = (num(t102586) - num(dt_46846)); set(t102584, NM(787), Value(t102587), SITE(68641)); t102587; });
}
(void)({ const Value t102588 = self; ({ const Value t102589[] = {o_46883, to_46910, Value((truthy(({ const Value t102592 = ({ const Value t102591 = ({ const bool t102590 = (((((!truthy(turn4_46912) || less(get(o_46883, NM(787), SITE(68642)), Value(0.0), 1)) || (less(to_46910, Value(0.2), 1) && less(to_46910, Value(0.4), 0))) || less(get(o_46883, NM(2568), SITE(68643)), Value(1.0), 3)) || less(get(o_46883, NM(2096), SITE(68644)), Value(0.0), 1)) || odd3_46895); t102590 ? Value(t102590) : get(o_46883, NM(547), SITE(68645)); }); truthy(t102591) ? t102591 : get(o_46883, NM(2512), SITE(68646)); }); truthy(t102592) ? t102592 : Value(equal(get(o_46883, NM(107), SITE(68647)), TX(1826))); })) ? 1.0 : 0.0)), dt_46846, rate_46911, (truthy(({ const bool t102595 = slip3_46906; !t102595 ? Value(t102595) : ({ const bool t102594 = ({ Value t102593 = get(o_46883, NM(2546), SITE(68650)); !equal(t102593, ({ 0.0; undefined; })); }); t102594 ? Value(t102594) : get(o_46883, NM(991), SITE(68651)); }); })) ? Value(2.0) : Value(((((slip3_46906 || dodge_46904) || odd3_46895) || less(get(o_46883, NM(2096), SITE(68648)), Value(0.0), 1)) || less(get(o_46883, NM(787), SITE(68649)), Value(0.0), 1))))}; invoke(t102588, NM(2606), SITE(68652), t102589, uint32_t(6)); }); });
if (!equal(get(o_46883, NM(6), SITE(68653)), at0_46913)) {
{
for (Walk t102596(l_46862); t102596.next();) { Value q3_46945 = t102596.now();
if ((((!equal(q3_46945, o_46883) && ({ Value t102597 = get(q3_46945, NM(85), SITE(68654)); equal(t102597, get(o_46883, NM(85), SITE(68655))); })) && !truthy(get(q3_46945, NM(497), SITE(68656)))) && ({ double t102600 = std::fabs(({ Value t102598 = get(q3_46945, NM(81), SITE(68657)); (num(t102598) - num(get(o_46883, NM(81), SITE(68658)))); })); (t102600 < ((num(({ Value t102599 = get(q3_46945, NM(11), SITE(68659)); add(t102599, get(o_46883, NM(11), SITE(68660))); })) / 2.0) + 0.4)); }))) {
{
double n3_46946 = std::fabs(({ Value t102601 = get(o_46883, NM(6), SITE(68661)); (num(t102601) - num(get(q3_46945, NM(6), SITE(68662)))); }));
if (((n3_46946 < Jmax(0.5, (num(add(({ Value t102604 = ({ const Value t102602[] = {o_46883}; call(G.halfOf_635, undefined, t102602, uint32_t(1)); }); add(t102604, ({ const Value t102603[] = {q3_46945}; call(G.halfOf_635, undefined, t102603, uint32_t(1)); })); }), Value(0.05))) / 3.7))) && (n3_46946 < std::fabs((num(at0_46913) - num(get(q3_46945, NM(6), SITE(68663)))))))) {
{
(void)({ const Value t102605 = at0_46913; set(o_46883, NM(6), t102605, SITE(68664)); t102605; });
(void)({ const double t102606 = 0.0; set(o_46883, NM(2597), Value(t102606), SITE(68665)); t102606; });
break;
}
}
}
}
}
}
}
if (less(dt_46846, Value(0.0), 1)) {
(void)({ const Value t102612 = ({ Value t102611 = ({ const Value t102607 = get(o_46883, NM(1197), SITE(68666)); truthy(t102607) ? t102607 : Value(0.0); }); add(t102611, Value(({ double t102610 = ({ double t102609 = (((num(get(o_46883, NM(6), SITE(68667))) - num(at0_46913)) / num(dt_46846)) * 3.7); (t102609 - num(({ const Value t102608 = get(o_46883, NM(1197), SITE(68668)); truthy(t102608) ? t102608 : Value(0.0); }))); }); (t102610 * Jmin(1.0, (num(dt_46846) * 8.0))); }))); }); set(o_46883, NM(1197), t102612, SITE(68669)); t102612; });
}
(void)({ const Value t102613 = (((slip3_46906 && less(get(o_46883, NM(1900), SITE(68673)), Value((-0.4)), 0)) && !truthy(get(o_46883, NM(45), SITE(68674)))) ? TX(6175) : (less(get(o_46883, NM(2096), SITE(68672)), Value(0.0), 1) ? TX(6176) : (((((dodge_46904 || slip3_46906) || less(get(o_46883, NM(2513), SITE(68671)), Value(0.0), 1)) || (less(to_46910, Value(0.2), 1) && less(to_46910, Value(0.4), 0))) || (less(base9_46907, Value(0.0), 0) && less(to_46910, base9_46907, 1))) ? TX(6177) : (truthy(get(o_46883, NM(493), SITE(68670))) ? TX(6178) : TX(26))))); set(o_46883, NM(1922), t102613, SITE(68675)); t102613; });
}
} }
(void)({ const double t102615 = Jmax(0.0, (num(({ const Value t102614 = get(self, NM(886), SITE(68676)); truthy(t102614) ? t102614 : Value(0.0); })) - num(dt_46846))); set(self, NM(886), Value(t102615), SITE(68677)); t102615; });
(void)({ const double t102617 = Jmax(0.0, (num(({ const Value t102616 = get(self, NM(882), SITE(68678)); truthy(t102616) ? t102616 : Value(0.0); })) - num(dt_46846))); set(self, NM(882), Value(t102617), SITE(68679)); t102617; });
if (!truthy(calm2_46855)) {
(void)({ const Value t102618 = get(self, NM(1296), SITE(68680)); ({ const Value t102619[] = {dt_46846, s2_46847, v_46848, here3_46849, made(SHAPE(1226), {get(st4_46854, NM(820), SITE(68681)), get(st4_46854, NM(1367), SITE(68682)), Value(idler_46859)})}; invoke(t102618, NM(370), SITE(68683), t102619, uint32_t(5)); }); });
}
(void)({ const Value t102622 = ({ const Value t102620 = self; ({ const Value t102621[] = {s2_46847, v_46848, st4_46854, (multi_46867 ? N1_46866 : Value(1.0))}; invoke(t102620, NM(2169), SITE(68684), t102621, uint32_t(4)); }); }); set(self, NM(1432), t102622, SITE(68685)); t102622; });
if (((less(get(self, NM(892), SITE(68686)), Value(1.2), 1) && less(get(self, NM(1432), SITE(68687)), Value(1.5), 0)) && !truthy(get(get(self, NM(522), SITE(68688)), NM(171), SITE(68689))))) {
{
for (Walk t102623(l_46862); t102623.next();) { Value q2_46947 = t102623.now();
if ((((less(get(q2_46947, NM(85), SITE(68690)), Value(0.0), 1) && !truthy(get(q2_46947, NM(497), SITE(68691)))) && less(get(q2_46947, NM(6), SITE(68692)), Value(0.45), 1)) && less(get(q2_46947, NM(6), SITE(68693)), Value(1.55), 0))) {
{
double d_46948 = (num(get(q2_46947, NM(81), SITE(68694))) - num(s2_46847)); double g_46949 = (std::fabs(d_46948) - (num(({ Value t102624 = get(q2_46947, NM(11), SITE(68695)); add(t102624, get(self, NM(11), SITE(68696))); })) / 2.0)); double dv2_46950 = ((d_46948 > 0.0) ? (num(v_46848) - num(get(q2_46947, NM(141), SITE(68697)))) : (num(get(q2_46947, NM(141), SITE(68698))) - num(v_46848)));
if ((g_46949 < (3.0 + (Jmax(0.0, dv2_46950) * 1.6)))) {
{
(void)({ const double t102625 = 2.0; set(self, NM(1432), Value(t102625), SITE(68699)); t102625; });
break;
}
}
}
}
}
}
}
(void)({ const Value t102626 = get(self, NM(802), SITE(68700)); ({ const Value t102627[] = {dt_46846, s2_46847, v_46848, cross3_46865, (multi_46867 ? N1_46866 : Value(1.0)), st4_46854, here3_46849}; invoke(t102626, NM(370), SITE(68701), t102627, uint32_t(7)); }); });
Value F6_46869 = (truthy(({ const Value t102631 = get(get(self, NM(522), SITE(68704)), NM(171), SITE(68705)); !truthy(t102631) ? t102631 : Value(less(({ Value t102629; t102629 = ({ const Value t102630 = get(get(self, NM(802), SITE(68706)), NM(2543), SITE(68707)); if (t102630.none()) goto L102628; get(t102630, NM(6), SITE(68708)); }); L102628: t102629; }), Value(0.0), 0)); })) ? null : get(get(self, NM(802), SITE(68702)), NM(2543), SITE(68703)));
Value want_46870 = get(self, NM(1432), SITE(68709));
if (truthy(F6_46869)) {
(void)(want_46870 = ((less(get(F6_46869, NM(6), SITE(68715)), Value(0.0), 0) || equal(get(F6_46869, NM(6), SITE(68716)), Value(0.0))) ? get(F6_46869, NM(6), SITE(68710)) : ((less(get(self, NM(1432), SITE(68713)), Value(0.3), 1) || less(get(self, NM(892), SITE(68714)), Value(0.3), 1)) ? get(F6_46869, NM(6), SITE(68711)) : get(self, NM(1432), SITE(68712)))));
}
if (truthy(({ const Value t102632 = F6_46869; !truthy(t102632) ? t102632 : Value(less(get(F6_46869, NM(6), SITE(68717)), Value(0.0), 3)); }))) {
(void)({ const Value t102633 = want_46870; set(self, NM(1432), t102633, SITE(68718)); t102633; });
}
{
Value fast_46951 = ({ const Value t102637 = ({ Value t102635; t102635 = ({ const Value t102636 = F6_46869; if (t102636.none()) goto L102634; get(t102636, NM(991), SITE(68719)); }); L102634: t102635; }); truthy(t102637) ? t102637 : get(self, NM(916), SITE(68720)); }); double top2_46952 = Jmin((truthy(fast_46951) ? 1.55 : 0.95), (std::fabs(num(v_46848)) * 0.11)); double acc_46953 = ((less(want_46870, Value((-0.9)), 0) && (std::fabs(num(v_46848)) < 9.0)) ? 5.0 : (truthy(fast_46951) ? 2.6 : 1.05)); double d_46954 = ({ Value t102638 = want_46870; (num(t102638) - num(get(self, NM(892), SITE(68721)))); }); Value u_46955 = ({ const Value t102639[] = {Value((Jsign(d_46954) * Jmin((4.5 * std::fabs(d_46954)), std::sqrt(((1.7 * acc_46953) * std::fabs(d_46954)))))), Value((-top2_46952)), Value(top2_46952)}; call(G.clamp_25, undefined, t102639, uint32_t(3)); }); Value was_46956 = get(self, NM(1431), SITE(68722));
{
double a2_46957 = (((std::fabs(num(u_46955)) < std::fabs(num(get(self, NM(1431), SITE(68723))))) || ((num(u_46955) * num(get(self, NM(1431), SITE(68724)))) < 0.0)) ? Jmax(acc_46953, 2.2) : acc_46953);
(void)({ const Value t102640 = self; const Value t102642 = get(t102640, NM(1431), SITE(68725)); const Value t102643 = add(t102642, ({ const Value t102644[] = {Value((num(u_46955) - num(get(self, NM(1431), SITE(68726))))), Value(((-a2_46957) * num(dt_46846))), Value((a2_46957 * num(dt_46846)))}; call(G.clamp_25, undefined, t102644, uint32_t(3)); })); set(t102640, NM(1431), t102643, SITE(68727)); t102643; });
}
if ((std::fabs(num(get(self, NM(1431), SITE(68728)))) > top2_46952)) {
(void)({ const double t102645 = (Jsign(num(get(self, NM(1431), SITE(68729)))) * top2_46952); set(self, NM(1431), Value(t102645), SITE(68730)); t102645; });
}
(void)({ const Value t102646 = self; const Value t102648 = get(t102646, NM(892), SITE(68731)); const Value t102649 = add(t102648, Value((num(get(self, NM(1431), SITE(68732))) * num(dt_46846)))); set(t102646, NM(892), t102649, SITE(68733)); t102649; });
if (((std::fabs(({ Value t102650 = want_46870; (num(t102650) - num(get(self, NM(892), SITE(68734)))); })) < 0.004) && (std::fabs(num(get(self, NM(1431), SITE(68735)))) < 0.03))) {
{
(void)({ const Value t102651 = want_46870; set(self, NM(892), t102651, SITE(68736)); t102651; });
(void)({ const double t102652 = 0.0; set(self, NM(1431), Value(t102652), SITE(68737)); t102652; });
}
}
(void)({ const Value t102653 = self; const Value t102655 = get(t102653, NM(2591), SITE(68738)); const Value t102656 = add(t102655, Value(({ double t102658 = ({ double t102657 = (less(dt_46846, Value(0.0), 1) ? (((num(get(self, NM(1431), SITE(68739))) - num(was_46956)) / num(dt_46846)) * 3.7) : 0.0); (t102657 - num(get(self, NM(2591), SITE(68740)))); }); (t102658 * Jmin(1.0, (num(dt_46846) * 9.0))); }))); set(t102653, NM(2591), t102656, SITE(68741)); t102656; });
}
(void)({ const Value t102659 = self; ({ const Value t102660[] = {s2_46847, v_46848}; invoke(t102659, NM(149), SITE(68742), t102660, uint32_t(2)); }); });
return undefined;
}
// function 25854
Value w7262(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47641 = c[0]; 
return ({ const Value t103952 = element(q2_47641, 2.0); !truthy(t103952) ? t103952 : ({ const Value t103950 = self; ({ const Value t103951[] = {element(q2_47641, 0.0)}; invoke(t103950, NM(1357), SITE(69561), t103951, uint32_t(1)); }); }); });
}
// bay 25902
Value w7272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47685 = c[0]; Value side7_47686 = c[1]; 
for (Walk t104040(({ const Value t104041 = self; ({ const Value t104042[] = {s2_47685, add(s2_47685, Value(0.01)), side7_47686}; invoke(t104041, NM(1402), SITE(69608), t104042, uint32_t(3)); }); })); t104040.next();) { Value q2_47687 = t104040.now();
if (!truthy(get(q2_47687, NM(66), SITE(69609)))) {
return Value(({ Value t104048 = get(G.BAY_786, NM(263), SITE(69610)); (num(t104048) * ({ Value t104047 = ({ const Value t104043[] = {s2_47685, get(q2_47687, NM(100), SITE(69611)), ({ Value t104044 = get(q2_47687, NM(100), SITE(69612)); add(t104044, get(G.BAY_786, NM(304), SITE(69613))); })}; call(G.ease_28, undefined, t104043, uint32_t(3)); }); Jmin(num(t104047), (1.0 - num(({ const Value t104045[] = {s2_47685, Value(({ Value t104046 = get(q2_47687, NM(169), SITE(69614)); (num(t104046) - num(get(G.BAY_786, NM(304), SITE(69615)))); })), get(q2_47687, NM(169), SITE(69616))}; call(G.ease_28, undefined, t104045, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// opens 26055
Value w7289(const Call& c) { Globals& G = *now_; (void)c;     Value x_47729 = c[0]; Value len_47730 = c[1]; Value mid6_47731 = c[2]; Value things20_47732 = c[3]; 
return Value(!truthy(get(({ Value t104138 = made(SHAPE(1280), {x_47729, get(G.YARD_816, NM(1353), SITE(69664)), Value(0.0), len_47730, Value(0.0), Value(1.8)}); Value t104139 = get(G.YARD_816, NM(827), SITE(69665)); f685(t104138, t104139, mid6_47731, ({ Arr* t104135 = array(2); spread(t104135, things20_47732); t104135->push(made(SHAPE(1279), {({ const Value t104136[] = {add(({ Value t104137 = add(x_47729, Value((num(len_47730) / 2.0))); add(t104137, Value(G.KEEP3_818)); }), Value(2.25)), get(G.YARD_816, NM(1353), SITE(69666)), Value(4.5), Value(1.8)}; call(G.box3_828, undefined, t104136, uint32_t(4)); })})); Value{t104135}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(823), SITE(69667))));
}
// tint 26851
Value w7344(const Call& c) { Globals& G = *now_; (void)c;     Value K_47881 = c[0]; Value i_47882 = c[1]; Value look7_47883 = c[2]; Value ink_47884 = c[3]; 
const Value t104696 = K_47881; needObject(t104696); Value css11_47885 = get(t104696, NM(188), SITE(70160)); Value mixc12_47886 = get(t104696, NM(189), SITE(70161)); Value L2_47887 = get(t104696, NM(190), SITE(70162)); Value P14_47888 = Value(function(w7345, "P14", 1, {mixc12_47886, L2_47887}, 2));
return made(SHAPE(87), {P14_47888, ink_47884, Value(function(w7346, "glow", 0, {css11_47885, L2_47887}, 2)), get(L2_47887, NM(179), SITE(70163)), Value(function(w7347, "r", 1, {i_47882}, 2)), ({ Value t104701 = ({ const Value t104697 = get(look7_47883, NM(844), SITE(70164)); truthy(t104697) ? t104697 : G.ACCENT_874; }); element(t104701, ({ Value t104700 = ({ const Value t104698 = get(i_47882, NM(72), SITE(70165)); truthy(t104698) ? t104698 : Value(0.0); }); Jmod(num(t104700), num(lengthOf(({ const Value t104699 = get(look7_47883, NM(844), SITE(70166)); truthy(t104699) ? t104699 : G.ACCENT_874; }), SITE(70167)))); })); })});
}
// r 26856
Value w7347(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47882 = c.fn->held_()[0];  Value n3_47892 = c[0]; 
return ({ const Value t104709[] = {({ const Value t104710 = get(i_47882, NM(72), SITE(70173)); truthy(t104710) ? t104710 : Value(1.0); }), n3_47892}; call(G.hash_29, undefined, t104709, uint32_t(2)); });
}
// behind 27377
Value w7400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48129 = c[0]; Value i_48130 = c[1]; Value things20_48131 = c[2]; Value m3_48132 = c[3]; 
Value b_48133 = ({ const Value t105651 = self; ({ const Value t105652[] = {g_48129, i_48130, m3_48132}; invoke(t105651, NM(525), SITE(71056), t105652, uint32_t(3)); }); });
return Value(!truthy(({ const Value t105653 = things20_48131; ({ const Value t105654[] = {Value(function(w7401, "", 1, {b_48133}, 2))}; invoke(t105653, NM(8), SITE(71057), t105654, uint32_t(1)); }); })));
}
// function 32076
static Sleeper g7493(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48397 = c[0]; 
Value a2_48398 = ({ const Value t106837 = S37_48397; ({ const Value t106838[] = {TX(665), TX(35)}; invoke(t106837, NM(888), SITE(71947), t106838, uint32_t(2)); }); }); Value b_48399 = ({ const Value t106839 = S37_48397; ({ const Value t106840[] = {TX(665), TX(32)}; invoke(t106839, NM(888), SITE(71948), t106840, uint32_t(2)); }); }); Value d_48400 = ({ const Value t106841 = S37_48397; ({ const Value t106842[] = {({ const Value t106843[] = {S37_48397}; call(G.breed_941, undefined, t106843, uint32_t(1)); }), a2_48398}; invoke(t106841, NM(889), SITE(71949), t106842, uint32_t(2)); }); }); Value e_48401 = ({ const Value t106844 = S37_48397; ({ const Value t106845[] = {({ const Value t106846[] = {S37_48397}; call(G.breed_941, undefined, t106846, uint32_t(1)); }), b_48399}; invoke(t106844, NM(889), SITE(71950), t106845, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106847 = S37_48397; ({ const Value t106848[] = {({ const Value t106849 = a2_48398; ({ const Value t106850[] = {Value((num(get(S37_48397, NM(0), SITE(71951))) - 1.4)), get(S37_48397, NM(74), SITE(71952))}; invoke(t106849, NM(886), SITE(71953), t106850, uint32_t(2)); }); }), ({ const Value t106851 = b_48399; ({ const Value t106852[] = {add(get(S37_48397, NM(0), SITE(71954)), Value(1.4)), get(S37_48397, NM(74), SITE(71955))}; invoke(t106851, NM(886), SITE(71956), t106852, uint32_t(2)); }); })}; invoke(t106847, NM(232), SITE(71957), t106848, uint32_t(2)); }); })});
(void)({ const bool t106854 = ({ const bool t106853 = true; set(e_48401, NM(891), Value(t106853), SITE(71958)); t106853; }); set(d_48400, NM(891), Value(t106854), SITE(71959)); t106854; });
Value D9_48402 = add(({ const Value t106855 = S37_48397; ({ const Value t106856[] = {d_48400}; invoke(t106855, NM(314), SITE(71960), t106856, uint32_t(1)); }); }), Value(0.08)); Value F6_48403 = add(({ const Value t106857 = S37_48397; ({ const Value t106858[] = {e_48401}; invoke(t106857, NM(314), SITE(71961), t106858, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t106859 = S37_48397; ({ const Value t106860[] = {({ const Value t106861 = d_48400; ({ const Value t106862[] = {Value((num(get(S37_48397, NM(0), SITE(71962))) - num(D9_48402))), Value((num(get(S37_48397, NM(74), SITE(71963))) - 0.5))}; invoke(t106861, NM(886), SITE(71964), t106862, uint32_t(2)); }); }), ({ const Value t106863 = e_48401; ({ const Value t106864[] = {add(get(S37_48397, NM(0), SITE(71965)), F6_48403), Value((num(get(S37_48397, NM(74), SITE(71966))) - 0.5))}; invoke(t106863, NM(886), SITE(71967), t106864, uint32_t(2)); }); })}; invoke(t106859, NM(232), SITE(71968), t106860, uint32_t(2)); }); })});
(void)({ const double t106865 = 1.0; set(d_48400, NM(85), Value(t106865), SITE(71969)); t106865; });
(void)({ const double t106866 = (-1.0); set(e_48401, NM(85), Value(t106866), SITE(71970)); t106866; });
(void)({ const double t106868 = ({ const double t106867 = 0.4; set(e_48401, NM(727), Value(t106867), SITE(71971)); t106867; }); set(d_48400, NM(727), Value(t106868), SITE(71972)); t106868; });
(void)({ const Value t106869[] = {S37_48397, d_48400, Value((-22.0))}; call(G.bark_942, undefined, t106869, uint32_t(3)); });
Value q2_48404 = ({ const Value t106870 = S37_48397; ({ const Value t106871[] = {({ const Value t106872[] = {S37_48397, a2_48398, b_48399, ({ const Value t106873 = S37_48397; ({ const Value t106874[] = {Value(9.0), Value(18.0)}; invoke(t106873, NM(86), SITE(71973), t106874, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t106872, uint32_t(4)); })}; invoke(t106870, NM(283), SITE(71974), t106871, uint32_t(1)); }); });
{ double i_48405 = 0.0;
for (; (i_48405 < 3.0); (i_48405 = (i_48405 + 1.0))) {
{
(void)(co_await Each{({ const Value t106876 = S37_48397; ({ const Value t106877[] = {({ const Value t106878 = S37_48397; ({ const Value t106879[] = {Value(1.0), Value(3.0)}; invoke(t106878, NM(86), SITE(71975), t106879, uint32_t(2)); }); })}; invoke(t106876, NM(822), SITE(71976), t106877, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106880 = S37_48397; ({ const Value t106881[] = {({ const Value t106882 = d_48400; ({ const Value t106883[] = {({ Value t106884 = get(S37_48397, NM(0), SITE(71977)); add(t106884, (truthy(double(i32(i_48405) & i32(1.0))) ? Value((-num(D9_48402))) : D9_48402)); }), Value((num(get(S37_48397, NM(74), SITE(71978))) - 0.5))}; invoke(t106882, NM(886), SITE(71979), t106883, uint32_t(2)); }); }), ({ const Value t106885 = e_48401; ({ const Value t106886[] = {({ Value t106887 = get(S37_48397, NM(0), SITE(71980)); add(t106887, (truthy(double(i32(i_48405) & i32(1.0))) ? F6_48403 : Value((-num(F6_48403))))); }), Value((num(get(S37_48397, NM(74), SITE(71981))) - 0.9))}; invoke(t106885, NM(886), SITE(71982), t106886, uint32_t(2)); }); })}; invoke(t106880, NM(232), SITE(71983), t106881, uint32_t(2)); }); })});
(void)({ const double t106889 = (({ Value t106888 = get(d_48400, NM(0), SITE(71984)); less(t106888, get(e_48401, NM(0), SITE(71985)), 0); }) ? 1.0 : (-1.0)); set(d_48400, NM(85), Value(t106889), SITE(71986)); t106889; });
(void)({ const double t106890 = (-num(get(d_48400, NM(85), SITE(71987)))); set(e_48401, NM(85), Value(t106890), SITE(71988)); t106890; });
}
} }
(void)(co_await Each{({ const Value t106891 = S37_48397; ({ const Value t106892[] = {Value(function(w7494, "", 0, {q2_48404}, 2))}; invoke(t106891, NM(903), SITE(71989), t106892, uint32_t(1)); }); })});
(void)({ const double t106894 = ({ const double t106893 = 0.0; set(e_48401, NM(727), Value(t106893), SITE(71990)); t106893; }); set(d_48400, NM(727), Value(t106894), SITE(71991)); t106894; });
(void)({ const bool t106896 = ({ const bool t106895 = false; set(e_48401, NM(891), Value(t106895), SITE(71992)); t106895; }); set(d_48400, NM(891), Value(t106896), SITE(71993)); t106896; });
(void)(co_await Each{({ const Value t106897 = S37_48397; ({ const Value t106898[] = {({ const Value t106899 = a2_48398; ({ const Value t106900[] = {Value(1.0)}; invoke(t106899, NM(892), SITE(71994), t106900, uint32_t(1)); }); }), ({ const Value t106901 = b_48399; ({ const Value t106902[] = {Value((-1.0))}; invoke(t106901, NM(892), SITE(71995), t106902, uint32_t(1)); }); })}; invoke(t106897, NM(232), SITE(71996), t106898, uint32_t(2)); }); })});
co_return undefined;
}
Value w7493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32854
static Sleeper g7568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48609 = c[0]; 
Value s2_48610 = ({ const Value t108433 = S37_48609; ({ const Value t108434[] = {TX(35), TX(32)}; invoke(t108433, NM(887), SITE(73068), t108434, uint32_t(2)); }); }); Value a2_48611 = ({ const Value t108435 = S37_48609; ({ const Value t108436[] = {TX(888), s2_48610}; invoke(t108435, NM(888), SITE(73069), t108436, uint32_t(2)); }); });
(void)({ const Value t108437 = TX(6241); set(a2_48611, NM(10), t108437, SITE(73070)); t108437; });
(void)({ const Value t108439 = ({ const Value t108438 = TX(900); set(a2_48611, NM(84), t108438, SITE(73071)); t108438; }); set(a2_48611, NM(433), t108439, SITE(73072)); t108439; });
(void)(co_await Each{({ const Value t108440 = a2_48611; ({ const Value t108441[] = {get(S37_48609, NM(0), SITE(73073)), get(S37_48609, NM(74), SITE(73074)), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t108440, NM(886), SITE(73075), t108441, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108442 = a2_48611; ({ const Value t108443[] = {TX(900), Value(3.0)}; invoke(t108442, NM(890), SITE(73076), t108443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108444 = a2_48611; ({ const Value t108445[] = {TX(900), Value(3.0), made(SHAPE(171), {Value((-num(get(a2_48611, NM(85), SITE(73077)))))})}; invoke(t108444, NM(890), SITE(73078), t108445, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108446 = a2_48611; ({ const Value t108447[] = {Value((equal(s2_48610, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t108446, NM(892), SITE(73079), t108447, uint32_t(2)); }); })});
co_return undefined;
}
Value w7568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 33789
Value w7598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48734 = c[0]; Value t108828 = c[1]; if (t108828.undef()) t108828 = Value((-14.0)); Value dB_48735 = t108828; 
(void)({ const Value t108829 = get(self, NM(616), SITE(73419)); ({ const Value t108830[] = {k_48734, dB_48735, self}; invoke(t108829, NM(870), SITE(73420), t108830, uint32_t(3)); }); });
return self;
}
// function 34326
Value w7675(const Call& c) { (void)c;   const double h4_48950 = num(c.fn->held_()[0]);  Value q3_48957 = c[0]; 
return Value(less(element(q3_48957, 0.0), Value(h4_48950), 1));
}
// flag 35086
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_49719 = c[0]; Value a2_49720 = c[1]; Value x_49721 = c[2]; Value y_49722 = c[3]; Value m3_49723 = c[4]; Value t_49724 = c[5]; 
Value P14_49725 = ({ const Value t110929[] = {K_49719, a2_49720, x_49721, y_49722, m3_49723}; call(G.pen2_997, undefined, t110929, uint32_t(5)); });
(void)({ const Value t110930 = P14_49725; ({ const Value t110931[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t110932[] = {TX(1822)}; call(t_49724, undefined, t110932, uint32_t(1)); })}; invoke(t110930, NM(195), SITE(75019), t110931, uint32_t(2)); }); });
(void)({ const Value t110933 = P14_49725; ({ const Value t110934[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_49719, NM(94), SITE(75020))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_49719, NM(94), SITE(75021))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t110935[] = {({ const Value t110936 = get(a2_49720, NM(121), SITE(75022)); truthy(t110936) ? t110936 : TX(819); })}; call(t_49724, undefined, t110935, uint32_t(1)); }), Value(false)}; invoke(t110933, NM(242), SITE(75023), t110934, uint32_t(3)); }); });
return undefined;
}
// function 40658
Value w7939(const Call& c) { (void)c;   const Value q2_50318 = c.fn->held_()[0]; const Value k_50327 = c.fn->held_()[1];  Value d_50334 = c[0]; Value i_50335 = c[1]; 
return Value((({ Value t112516 = element(element(q2_50318, add(i_50335, Value(1.0))), k_50327); (num(t112516) - num(element(element(q2_50318, i_50335), k_50327))); }) / num(d_50334)));
}
// tinted 41107
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_50394 = c[0]; Value c2_50395 = c[1]; 
(void)({ Value t112582 = G.dye_1107; if (t112582.none()) { t112582 = ({ const Value t112583 = global(NM(30), SITE(76190)); ({ const Value t112584[] = {TX(303)}; invoke(t112583, NM(591), SITE(76191), t112584, uint32_t(1)); }); }); G.dye_1107 = t112582; } t112582; });
(void)({ Value t112586 = G.dye_1107; ({ const Value t112585 = get(pic2_50394, NM(51), SITE(76192)); set(t112586, NM(51), t112585, SITE(76193)); t112585; }); });
(void)({ Value t112588 = G.dye_1107; ({ const Value t112587 = get(pic2_50394, NM(338), SITE(76194)); set(t112588, NM(338), t112587, SITE(76195)); t112587; }); });
Value x_50396 = ({ const Value t112589 = G.dye_1107; ({ const Value t112590[] = {TX(304)}; invoke(t112589, NM(592), SITE(76196), t112590, uint32_t(1)); }); });
(void)({ const Value t112591 = x_50396; ({ const Value t112592[] = {pic2_50394, Value(0.0), Value(0.0)}; invoke(t112591, NM(152), SITE(76197), t112592, uint32_t(3)); }); });
(void)({ const Value t112593 = TX(6411); set(x_50396, NM(273), t112593, SITE(76198)); t112593; });
(void)({ const Value t112594 = c2_50395; set(x_50396, NM(49), t112594, SITE(76199)); t112594; });
(void)({ const Value t112595 = x_50396; ({ const Value t112596[] = {Value(0.0), Value(0.0), get(G.dye_1107, NM(51), SITE(76200)), get(G.dye_1107, NM(338), SITE(76201))}; invoke(t112595, NM(235), SITE(76202), t112596, uint32_t(4)); }); });
return G.dye_1107;
}
// function 43399
Value w8063(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value D9_50749 = c.fn->held_()[5]; const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50852 = c[0]; 
double X_50853 = (S03_50729 + ({ Value t113497 = ({ const Value t113496[] = {Value(0.0)}; call(h4_50852, undefined, t113496, uint32_t(1)); }); (num(t113497) * G.CELL7_1145); })); double o_50854 = ({ double t113503 = f8055(Value(X_50853), ({ const Value t113498[] = {Value(1.0)}; call(h4_50852, undefined, t113498, uint32_t(1)); }), w_50727); (t113503 + ({ double t113502 = ({ double t113500 = (less(({ const Value t113499[] = {Value(2.0)}; call(h4_50852, undefined, t113499, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113500 * G.TRACK_60); }); (t113502 * (0.7 + (0.6 * num(({ const Value t113501[] = {Value(3.0)}; call(h4_50852, undefined, t113501, uint32_t(1)); }))))); })); }); double n3_50855 = (less(({ const Value t113504[] = {Value(4.0)}; call(h4_50852, undefined, t113504, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f8057(Value((X_50853 - 3.0)), Value((X_50853 + 5.0)), free4_50737, N8_50730))) {
{ double e_50856 = 0.0;
for (; (e_50856 < n3_50855); (e_50856 = (e_50856 + 1.0))) {
(void)({ Value t113520 = ({ const Value t113506 = self; ({ const Value t113507[] = {Value((X_50853 + ({ double t113509 = e_50856; (t113509 * (1.0 + (1.5 * num(({ const Value t113508[] = {Value(5.0)}; call(h4_50852, undefined, t113508, uint32_t(1)); }))))); }))), Value((o_50854 + (({ double t113511 = e_50856; (t113511 * (num(({ const Value t113510[] = {Value(6.0)}; call(h4_50852, undefined, t113510, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t113513 = (0.42 * num(({ const Value t113512[] = {Value(7.0)}; call(h4_50852, undefined, t113512, uint32_t(1)); }))); (t113513 / (1.0 + e_50856)); }))), Value((0.75 + (0.6 * num(({ const Value t113514[] = {Value(8.0)}; call(h4_50852, undefined, t113514, uint32_t(1)); }))))), ({ double t113518 = ({ double t113515 = (num(j_50725) * 7.0); (t113515 + (e_50856 * 3.0)); }); add(Value(t113518), ({ const Value t113516[] = {Value((num(({ const Value t113517[] = {Value(9.0)}; call(h4_50852, undefined, t113517, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113516, uint32_t(1)); })); })}; invoke(t113506, NM(1701), SITE(76823), t113507, uint32_t(5)); }); }); Value t113521 = add(D9_50749, Value((0.14 * num(({ const Value t113519[] = {Value(10.0)}; call(h4_50852, undefined, t113519, uint32_t(1)); }))))); f8045(t113520, t113521, made(SHAPE(1383), {Value(1.0), Value(0.8)}), out7_50726); });
} }
}
return undefined;
}
// deck 44767
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51632 = c[0]; Value ph_51633 = c[1]; Value r_51634 = c[2]; Value p_51635 = c[3]; 
Value a2_51636 = ({ const Value t114612[] = {Value((-0.5)), Value(0.5)}; call(r_51634, undefined, t114612, uint32_t(2)); }); double ca_51637 = std::cos(num(a2_51636)); double sa_51638 = std::sin(num(a2_51636)); Value s0_51639 = ({ const Value t114613[] = {s2_51632, Value(7.0)}; call(G.hash_29, undefined, t114613, uint32_t(2)); }); Value s1_51640 = ({ const Value t114614[] = {s2_51632, Value(8.0)}; call(G.hash_29, undefined, t114614, uint32_t(2)); }); Value torn_51641 = ({ const Value t114615[] = {Value(0.6), Value(1.25)}; call(r_51634, undefined, t114615, uint32_t(2)); }); Value gap3_51642 = ({ const Value t114616 = get(p_51635, NM(267), SITE(76996)); !t114616.none() ? t114616 : Value(0.12); });
return Value(function(w8164, "", 3, {Value(ca_51637), Value(sa_51638), s0_51639, s1_51640, ph_51633, torn_51641, p_51635, gap3_51642}, 2));
}
// drop 45527
Value w8200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51823 = c[0]; Value q2_51824 = c[1]; 
(void)({ const Value t115008 = get(self, NM(413), SITE(77313)); ({ const Value t115009[] = {key7_51823}; invoke(t115008, NM(471), SITE(77314), t115009, uint32_t(1)); }); });
if (truthy(get(q2_51824, NM(469), SITE(77315)))) {
{
(void)({ const Value t115010 = get(self, NM(413), SITE(77316)); ({ const Value t115011[] = {get(get(q2_51824, NM(469), SITE(77317)), NM(167), SITE(77318))}; invoke(t115010, NM(471), SITE(77319), t115011, uint32_t(1)); }); });
(void)({ const Value t115012 = self; ({ const Value t115013[] = {get(q2_51824, NM(469), SITE(77320))}; invoke(t115012, NM(445), SITE(77321), t115013, uint32_t(1)); }); });
(void)({ const Value t115014 = null; set(q2_51824, NM(469), t115014, SITE(77322)); t115014; });
}
}
(void)({ const Value t115015 = self; ({ const Value t115016[] = {q2_51824}; invoke(t115015, NM(445), SITE(77323), t115016, uint32_t(1)); }); });
return undefined;
}
// turn 46070
Value w8215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51915 = c[0]; Value seconds_51916 = c[1]; 
if (equal(name_51915, get(self, NM(907), SITE(77658)))) {
return undefined;
}
Value from3_51917 = get(self, NM(907), SITE(77659));
(void)({ const Value t115316 = from3_51917; set(self, NM(1205), t115316, SITE(77660)); t115316; });
(void)({ const Value t115317 = name_51915; set(self, NM(907), t115317, SITE(77661)); t115317; });
(void)({ const double t115318 = (truthy(seconds_51916) ? 0.0 : 1.0); set(self, NM(818), Value(t115318), SITE(77662)); t115318; });
(void)({ const Value t115320 = ({ const Value t115319 = seconds_51916; truthy(t115319) ? t115319 : Value(1.0); }); set(self, NM(142), t115320, SITE(77663)); t115320; });
(void)({ const double t115321 = 0.0; set(self, NM(1143), Value(t115321), SITE(77664)); t115321; });
(void)({ const double t115323 = (truthy(seconds_51916) ? ({ Value t115322 = get(self, NM(916), SITE(77665)); Jmax(num(t115322), (less(seconds_51916, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(916), Value(t115323), SITE(77666)); t115323; });
if (!truthy(seconds_51916)) {
(void)({ const bool t115324 = true; set(self, NM(1313), Value(t115324), SITE(77667)); t115324; });
}
return undefined;
}
// function 47773
Value w8350(const Call& c) { (void)c;   const double w_52712 = num(c.fn->held_()[0]);  Value q2_52714 = c[0]; 
return Value((num(q2_52714) - w_52712));
}
// function 48498
Value w8406(const Call& c) { Globals& G = *now_; (void)c;      
Value i_53462 = ({ const Value t119095 = G.SE_1304; ({ const Value t119096[] = {Value(G.NOON_1334)}; invoke(t119095, NM(328), SITE(80739), t119096, uint32_t(1)); }); }); double j_53463 = (num(i_53462) * 3.0);
return listed({element(G.LUX_1310, (j_53463 + 1.0)), element(G.LUX_1310, (j_53463 + 2.0)), ({ Value t119097 = G.SUN_1309; element(t119097, ((num(i_53462) * 12.0) + 1.0)); }), ({ Value t119098 = G.SUN_1309; element(t119098, ((num(i_53462) * 12.0) + 2.0)); })});
}
// at 49511
Value w8460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53705 = c[0]; Value z_53706 = c[1]; 
double n3_53707 = 0.0;
while ((({ double t119674 = n3_53707; (t119674 < (num(lengthOf(G.Z3_1380, SITE(81181))) - 1.0)); }) && less(({ Value t119675 = G.Z3_1380; element(t119675, (n3_53707 + 1.0)); }), z_53706, 3))) {
(n3_53707 = (n3_53707 + 1.0));
}
double u_53708 = (({ double t119681 = (n3_53707 + 1.0); less(Value(t119681), lengthOf(G.Z3_1380, SITE(81182)), 0); }) ? ({ double t119680 = (num(z_53706) - num(({ Value t119676 = G.Z3_1380; element(t119676, n3_53707); }))); (t119680 / ({ Value t119679 = ({ Value t119677 = G.Z3_1380; element(t119677, (n3_53707 + 1.0)); }); (num(t119679) - num(({ Value t119678 = G.Z3_1380; element(t119678, n3_53707); }))); })); }) : 0.0); Value a2_53709 = element(({ const Value t119682 = self; ({ const Value t119683[] = {X_53705, ({ Value t119684 = G.Z3_1380; element(t119684, n3_53707); }), Value((700.0 + n3_53707))}; invoke(t119682, NM(338), SITE(81183), t119683, uint32_t(3)); }); }), 0.0);
return ((u_53708 > 0.01) ? ({ const Value t119685[] = {a2_53709, element(({ const Value t119686 = self; ({ const Value t119687[] = {X_53705, ({ Value t119688 = G.Z3_1380; element(t119688, (n3_53707 + 1.0)); }), Value((701.0 + n3_53707))}; invoke(t119686, NM(338), SITE(81184), t119687, uint32_t(3)); }); }), 0.0), Value(u_53708)}; call(G.mix_26, undefined, t119685, uint32_t(3)); }) : a2_53709);
}
// poplar 49620
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53792 = c[0]; 
Value l_53793 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_53794 = 0.0;
for (; (i_53794 <= 6.0); (i_53794 = (i_53794 + 1.0))) {
(void)({ const Value t119814 = l_53793; ({ const Value t119815[] = {listed({Value(({ double t119817 = (-(0.085 + (0.03 * num(({ const Value t119816[] = {s2_53792, Value(i_53794)}; call(G.hash_29, undefined, t119816, uint32_t(2)); }))))); (t119817 * std::sin((M_PI * (0.12 + ((0.88 * i_53794) / 6.0))))); })), Value((0.1 + ((0.9 * i_53794) / 6.0)))})}; invoke(t119814, NM(5), SITE(81260), t119815, uint32_t(1)); }); });
} }
{ double i_53795 = 5.0;
for (; (i_53795 >= 0.0); (i_53795 = (i_53795 - 1.0))) {
(void)({ const Value t119819 = l_53793; ({ const Value t119820[] = {listed({Value(({ double t119822 = (0.085 + (0.03 * num(({ const Value t119821[] = {s2_53792, Value(i_53795), Value(1.0)}; call(G.hash_29, undefined, t119821, uint32_t(3)); })))); (t119822 * std::sin((M_PI * (0.12 + ((0.88 * i_53795) / 6.0))))); })), Value((0.1 + ((0.9 * i_53795) / 6.0)))})}; invoke(t119819, NM(5), SITE(81261), t119820, uint32_t(1)); }); });
} }
(void)({ const Value t119823 = l_53793; ({ const Value t119824[] = {listed({Value(0.015), Value(0.0)})}; invoke(t119823, NM(5), SITE(81262), t119824, uint32_t(1)); }); });
(void)({ const Value t119825 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_53793, NM(185), t119825, SITE(81263)); t119825; });
return l_53793;
}
// terrace2 54667
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value K_54538 = c[0]; Value l_54539 = c[1]; Value T4_54540 = c[2]; 
for (Walk t121721(l_54539); t121721.next();) { Value p_54541 = t121721.now();
{
Value h4_54542 = Value(function(w8581, "h4", 1, {T4_54540, p_54541}, 2)); Value P14_54543 = f89(K_54538, made(SHAPE(29), {get(p_54541, NM(0), SITE(82378)), add(get(p_54541, NM(33), SITE(82379)), Value(1.0)), get(T4_54540, NM(191), SITE(82380)), ({ const Value t121722[] = {K_54538, get(T4_54540, NM(74), SITE(82381))}; call(G.matAt2_1465, undefined, t121722, uint32_t(2)); }), get(T4_54540, NM(196), SITE(82382)), h4_54542}), undefined);
if (less(f8581(Value(1.0), T4_54540, p_54541), Value(0.17), 0)) {
{
{ double e_54546 = 0.0;
for (; (e_54546 < 3.0); (e_54546 = (e_54546 + 1.0))) {
(void)({ const Value t121724 = P14_54543; ({ const Value t121725[] = {Value(((-4.0) + (e_54546 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f8581(Value((20.0 + e_54546)), T4_54540, p_54541))))), (less(f8581(Value(2.0), T4_54540, p_54541), Value(0.7), 0) ? TX(90) : TX(70)), Value(double(i32(num(({ double t121726 = e_54546; add(Value(t121726), get(p_54541, NM(78), SITE(82383))); }))) & i32(7.0)))}; invoke(t121724, NM(221), SITE(82384), t121725, uint32_t(5)); }); });
} }
continue;
}
}
double w_54544 = (9.5 + (4.5 * num(f8581(Value(3.0), T4_54540, p_54541))));
(void)({ double t121731 = ({ Value t121727 = get(p_54541, NM(0), SITE(82385)); (num(t121727) - ((w_54544 / 2.0) * num(get(T4_54540, NM(191), SITE(82386))))); }); Value t121732 = add(get(p_54541, NM(33), SITE(82387)), Value(1.0)); Value t121733 = get(T4_54540, NM(191), SITE(82388)); f194(K_54538, Value(t121731), t121732, t121733, made(SHAPE(1123), {Value(w_54544), Value((1.0 + double(i32((num(f8581(Value(4.0), T4_54540, p_54541)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t121729 = ({ double t121728 = (num(get(T4_54540, NM(192), SITE(82389))) * 13.0); (t121728 + (num(get(p_54541, NM(78), SITE(82390))) * 5.0)); }); add(Value(t121729), get(T4_54540, NM(74), SITE(82391))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f8581(Value(5.0), T4_54540, p_54541), Value(0.74), 0)), ({ const Value t121730[] = {K_54538, get(T4_54540, NM(74), SITE(82392))}; call(G.matAt2_1465, undefined, t121730, uint32_t(2)); }), get(T4_54540, NM(196), SITE(82393))})); });
if (less(f8581(Value(6.0), T4_54540, p_54541), Value(0.4), 0)) {
(void)({ const Value t121734 = P14_54543; ({ const Value t121735[] = {Value(((w_54544 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f8581(Value(7.0), T4_54540, p_54541))))), TX(90), Value(double(i32(num(get(p_54541, NM(78), SITE(82394)))) & i32(7.0)))}; invoke(t121734, NM(221), SITE(82395), t121735, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 55639
Value w8698(const Call& c) { (void)c;     Value e_55002 = c[0]; 
return Value(less(get(e_55002, NM(300), SITE(83035)), Value(0.5), 1));
}
// cheesefire 55876
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value K_55143 = c[0]; Value q2_55144 = c[1]; Value T4_55145 = c[2]; 
Value P14_55146 = f89(K_55143, T4_55145, undefined);
(void)({ const Value t123030 = P14_55146; ({ const Value t123031[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t123030, NM(205), SITE(83206), t123031, uint32_t(3)); }); });
(void)({ const Value t123032 = P14_55146; ({ const Value t123033[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t123032, NM(203), SITE(83207), t123033, uint32_t(2)); }); });
(void)({ const Value t123034 = P14_55146; ({ const Value t123035[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t123034, NM(204), SITE(83208), t123035, uint32_t(5)); }); });
(void)({ const Value t123036 = P14_55146; ({ const Value t123037[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t123036, NM(219), SITE(83209), t123037, uint32_t(6)); }); });
for (Walk t123038(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t123038.next();) { const Value t123039 = listOf(t123038.now()); Value w_55147 = element(t123039, 0.0); Value h4_55148 = element(t123039, 1.0); Value q3_55149 = element(t123039, 2.0);
{
double f3_55150 = (0.08 * std::sin(({ double t123040 = (num(get(K_55143, NM(94), SITE(83210))) * 9.0); (t123040 + (num(w_55147) * 20.0)); })));
(void)({ const Value t123041 = P14_55146; ({ const Value t123042[] = {listed({listed({Value((-num(w_55147))), Value(0.06)}), listed({Value(((-num(w_55147)) * 0.8)), Value((num(h4_55148) * 0.55))}), listed({Value(((-num(w_55147)) * 0.35)), Value((num(h4_55148) * 0.4))}), listed({Value(f3_55150), h4_55148}), listed({Value((num(w_55147) * 0.4)), Value((num(h4_55148) * 0.45))}), listed({Value((num(w_55147) * 0.85)), Value(((num(h4_55148) * 0.7) + f3_55150))}), listed({w_55147, Value(0.06)})}), ({ const Value t123043 = K_55143; ({ const Value t123044[] = {q3_55149, Value(0.9)}; invoke(t123043, NM(188), SITE(83211), t123044, uint32_t(2)); }); }), Value(false)}; invoke(t123041, NM(203), SITE(83212), t123042, uint32_t(3)); }); });
}
}
(void)({ const Value t123045 = P14_55146; ({ const Value t123046[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t123045, NM(220), SITE(83213), t123046, uint32_t(7)); }); });
(void)({ const Value t123047 = P14_55146; ({ const Value t123048[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t123047, NM(204), SITE(83214), t123048, uint32_t(5)); }); });
(void)({ const Value t123049 = P14_55146; ({ const Value t123050[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_55146, NM(196), SITE(83215)), Value(1.0)}; invoke(t123049, NM(205), SITE(83216), t123050, uint32_t(3)); }); });
{ double e_55151 = 0.0;
for (; (e_55151 < 3.0); (e_55151 = (e_55151 + 1.0))) {
{ double u_55152 = 0.0;
for (; (u_55152 < 2.0); (u_55152 = (u_55152 + 1.0))) {
(void)({ const Value t123053 = P14_55146; ({ const Value t123054[] = {Value((2.1 + (e_55151 * 0.82))), Value((0.84 + (u_55152 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t123053, NM(204), SITE(83217), t123054, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t123055[] = {K_55143}; call(G.out3_1533, undefined, t123055, uint32_t(1)); }))) {
{
(void)({ const Value t123056[] = {K_55143, q2_55144, Value(1.3), made(SHAPE(1449), {TX(608), Value((-1.0)), TX(915)})}; call(G.one3_1536, undefined, t123056, uint32_t(4)); });
(void)({ const Value t123057[] = {K_55143, q2_55144, Value(5.4), made(SHAPE(175), {Value((-1.0)), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t123057, uint32_t(5)); });
(void)({ const Value t123058 = K_55143; ({ const Value t123059[] = {add(get(q2_55144, NM(81), SITE(83218)), Value(6.3)), get(q2_55144, NM(74), SITE(83219)), ({ const Value t123060[] = {K_55143, get(q2_55144, NM(78), SITE(83220))}; call(G.kids_271, undefined, t123060, uint32_t(2)); })}; invoke(t123058, NM(96), SITE(83221), t123059, uint32_t(3)); }); });
}
}
return undefined;
}
// function 58135
Value w8933(const Call& c) { (void)c;   const Value k_56246 = c.fn->held_()[0];  Value q2_56252 = c[0]; 
return Value(equal(q2_56252, k_56246));
}
// species 59307
Value w9034(const Call& c) { (void)c;     Value r_56611 = c[0]; 
return (less(r_56611, Value(0.4), 0) ? listed({TX(6941), Value(2.2), Value(5.0)}) : (less(r_56611, Value(0.66), 0) ? listed({TX(1684), Value(0.4), Value(1.1)}) : (less(r_56611, Value(0.8), 0) ? listed({TX(6942), Value(7.0), Value(13.0)}) : listed({TX(95), Value(0.7), Value(3.0)}))));
}
// regions6 59953
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56677 = c[0]; Value plain11_56678 = c[1]; 
const Value t126740 = R3_56677; needObject(t126740); Value basin2_56679 = get(t126740, NM(2777), SITE(85485)); Value mojave_56680 = get(t126740, NM(2778), SITE(85486)); Value town2_56681 = get(t126740, NM(66), SITE(85487)); Value interstate_56682 = get(t126740, NM(2772), SITE(85488)); Value strip4_56683 = get(t126740, NM(1175), SITE(85489)); Value suburb_56684 = get(t126740, NM(1611), SITE(85490));
return made(SHAPE(1488), {({ Obj* t126741 = object(27); copyInto(t126741, interstate_56682); t126741->put(NM(18), TX(6947)); t126741->put(NM(395), Value(640.0)); t126741->put(NM(24), Value(9000.0)); t126741->put(NM(449), Value(30.0)); t126741->put(NM(370), listed({Value(700.0), Value(1100.0)})); t126741->put(NM(450), Value(3.0)); t126741->put(NM(252), Value(4.0)); t126741->put(NM(1037), Value(false)); t126741->put(NM(414), Value(12.0)); t126741->put(NM(1500), Value(3600.0)); t126741->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85491))); t126741->put(NM(336), listed({Value(170.0), Value(142.0), Value(106.0)})); t126741->put(NM(1347), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t126741->put(NM(1386), Value(0.16)); t126741->put(NM(859), Value(0.3)); t126741->put(NM(1321), Value(0.0)); t126741->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.0), Value(0.12)})})); t126741->put(NM(267), Value(900.0)); t126741->put(NM(430), Value(1500.0)); t126741->put(NM(557), TX(161)); t126741->put(NM(422), listed({listed({TX(41), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t126741->put(NM(860), Value(function(w9063, "species", 1, {}, 2))); t126741->put(NM(429), listed({listed({TX(6948), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(6816), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(6949), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)}), listed({TX(6950), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(6948), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(6815), Value(80.0), Value(110.0), Value(1.0)})})); t126741->put(NM(465), listed({listed({TX(6315), Value(3.0)}), listed({TX(6316), Value(1.6)}), listed({TX(6488), Value(1.0)}), listed({TX(5995), Value(1.0)})})); t126741->put(NM(1140), listed({listed({TX(1662), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1649), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_1703}), listed({TX(6721), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(948), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6951), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6952), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(6953), Value(1.0), Value(0.0), Value(0.0)})})); t126741->put(NM(1403), listed({listed({TX(6885), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_1700})})); Value{t126741}; }), ({ Obj* t126742 = object(14); copyInto(t126742, strip4_56683); t126742->put(NM(18), TX(6954)); t126742->put(NM(419), TX(15)); t126742->put(NM(2797), Value(true)); t126742->put(NM(546), Value(false)); t126742->put(NM(2021), Value(false)); t126742->put(NM(395), Value(610.0)); t126742->put(NM(410), Value(0.9)); t126742->put(NM(431), listed({Value(350.0), Value(600.0)})); t126742->put(NM(14), Value(1.7)); t126742->put(NM(1500), Value(480.0)); t126742->put(NM(429), listed({listed({TX(6955), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(149), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(6956), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(6957), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(6955), Value(63.0), Value(68.0), Value(1.0)})})); t126742->put(NM(1140), listed({listed({TX(4307), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(6803), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6805), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6806), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6807), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6808), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0)})})); t126742->put(NM(1403), listed({listed({TX(6810), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6809), Value(1.0), Value(0.0), Value(0.0)})})); Value{t126742}; }), ({ Obj* t126743 = object(52); copyInto(t126743, basin2_56679); t126743->put(NM(18), TX(6958)); t126743->put(NM(474), Value(0.2)); t126743->put(NM(453), Value(false)); t126743->put(NM(395), Value(G.RIM2_1689)); t126743->put(NM(24), Value(5200.0)); t126743->put(NM(449), Value(9.0)); t126743->put(NM(370), listed({Value(420.0), Value(640.0)})); t126743->put(NM(450), Value(2.0)); t126743->put(NM(252), Value(4.4)); t126743->put(NM(388), Value(60.0)); t126743->put(NM(389), Value(30.0)); t126743->put(NM(97), listed({Value(320.0), Value(1900.0)})); t126743->put(NM(410), Value(0.34)); t126743->put(NM(414), Value(16.0)); t126743->put(NM(237), Value(4.4)); t126743->put(NM(319), Value((-0.1))); t126743->put(NM(1435), Value(0.0)); t126743->put(NM(1496), TX(1798)); t126743->put(NM(1724), get(G.SHAPE4_1697, NM(182), SITE(85492))); t126743->put(NM(443), Value(72.0)); t126743->put(NM(848), TX(1583)); t126743->put(NM(436), Value(false)); t126743->put(NM(1379), Value(false)); t126743->put(NM(1395), Value(true)); t126743->put(NM(1037), Value(false)); t126743->put(NM(307), Value(false)); t126743->put(NM(396), Value(1500.0)); t126743->put(NM(394), made(SHAPE(961), {Value(600.0)})); t126743->put(NM(1394), Value(3600.0)); t126743->put(NM(437), Value(true)); t126743->put(NM(625), Value(0.0)); t126743->put(NM(1310), listed({Value(128.0), Value(118.0), Value(92.0)})); t126743->put(NM(336), listed({Value(156.0), Value(142.0), Value(108.0)})); t126743->put(NM(1347), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t126743->put(NM(1381), Value(0.0)); t126743->put(NM(308), listed({Value(206.0), Value(190.0), Value(160.0)})); t126743->put(NM(62), listed({Value(0.004), Value(60.0)})); t126743->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(6762), Value(0.3), Value(0.6), Value(0.05)})})); t126743->put(NM(859), Value(1.15)); t126743->put(NM(1386), Value(0.0)); t126743->put(NM(1321), Value(0.0)); t126743->put(NM(1378), listed({Value(170.0), Value(160.0), Value(108.0)})); t126743->put(NM(422), Value(array())); t126743->put(NM(860), Value(function(w9064, "species", 3, {}, 2))); t126743->put(NM(465), ({ const Value t126744 = listed({listed({TX(6794), Value(0.0)}), listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.6)}), listed({TX(5995), Value(2.0)}), listed({TX(6316), Value(0.6)}), listed({TX(5994), Value(1.4)})}); ({ const Value t126745[] = {Value(1.0)}; invoke(t126744, NM(187), SITE(85493), t126745, uint32_t(1)); }); })); t126743->put(NM(429), listed({listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6960), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6961), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6962), Value(42.0), Value(43.0), Value(1.0)})})); t126743->put(NM(431), listed({Value(900.0), Value(1500.0)})); t126743->put(NM(267), Value(1100.0)); t126743->put(NM(430), Value(1300.0)); t126743->put(NM(1140), listed({listed({TX(6849), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_1700}), listed({TX(6850), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(6794), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_1703}), listed({TX(603), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6913), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_1700}), listed({TX(1664), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6755), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_1701}), listed({TX(6953), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6777), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703})})); t126743->put(NM(1403), listed({listed({TX(6805), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703})})); Value{t126743}; }), ({ Obj* t126746 = object(49); copyInto(t126746, mojave_56680); t126746->put(NM(18), TX(6963)); t126746->put(NM(474), Value(1.5)); t126746->put(NM(395), Value((G.RIVER_1690 + 5.4))); t126746->put(NM(24), Value(2400.0)); t126746->put(NM(449), Value(0.8)); t126746->put(NM(370), listed({Value(320.0), Value(460.0)})); t126746->put(NM(450), Value(1.6)); t126746->put(NM(252), Value(6.0)); t126746->put(NM(388), Value(50.0)); t126746->put(NM(389), Value(26.0)); t126746->put(NM(97), listed({Value(240.0), Value(1500.0)})); t126746->put(NM(410), Value(0.22)); t126746->put(NM(414), Value(20.0)); t126746->put(NM(237), Value(3.0)); t126746->put(NM(396), Value((G.RIVER_1690 + 4.5))); t126746->put(NM(319), Value((-0.5))); t126746->put(NM(394), made(SHAPE(961), {Value(G.RIVER_1690)})); t126746->put(NM(309), G.BANK4_1698); t126746->put(NM(1496), TX(1760)); t126746->put(NM(1724), get(G.SHAPE4_1697, NM(394), SITE(85494))); t126746->put(NM(443), Value(72.0)); t126746->put(NM(848), TX(1583)); t126746->put(NM(436), Value(false)); t126746->put(NM(1037), Value(false)); t126746->put(NM(307), Value(false)); t126746->put(NM(437), Value(true)); t126746->put(NM(422), Value(array())); t126746->put(NM(149), listed({Value(50.0), Value(220.0)})); t126746->put(NM(1435), Value(0.0)); t126746->put(NM(1310), listed({Value(160.0), Value(100.0), Value(78.0)})); t126746->put(NM(1395), Value(true)); t126746->put(NM(267), Value(1000.0)); t126746->put(NM(430), Value(1500.0)); t126746->put(NM(336), listed({Value(178.0), Value(128.0), Value(98.0)})); t126746->put(NM(1347), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t126746->put(NM(1381), Value(0.0)); t126746->put(NM(308), listed({Value(164.0), Value(96.0), Value(74.0)})); t126746->put(NM(62), listed({Value(0.01), Value(60.0)})); t126746->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(6763), Value(0.3), Value(0.7), Value(0.08)})})); t126746->put(NM(859), Value(0.5)); t126746->put(NM(1386), Value(0.0)); t126746->put(NM(1321), Value(0.1)); t126746->put(NM(1378), listed({Value(170.0), Value(150.0), Value(96.0)})); t126746->put(NM(860), Value(function(w9065, "species", 1, {}, 2))); t126746->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.4)}), listed({TX(5994), Value(2.0)}), listed({TX(5995), Value(1.0)})})); t126746->put(NM(429), listed({listed({TX(6964), Value(110.0), Value(130.0)}), listed({TX(6965), Value(43.0), Value(44.0)}), listed({TX(6964), Value(110.0), Value(130.0)}), listed({TX(6965), Value(43.0), Value(44.0)})})); t126746->put(NM(1140), listed({listed({TX(6966), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_1700}), listed({TX(6774), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_1700}), listed({TX(6793), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_1703}), listed({TX(6836), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_1700}), listed({TX(6788), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6773), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_1702}), listed({TX(6755), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_1701}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_1704})})); t126746->put(NM(1403), listed({listed({TX(6794), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_1703})})); Value{t126746}; })});
}
// day6 60161
Value w9074(const Call& c) { (void)c;     Value K_56723 = c[0]; 
return Value((less(get(get(K_56723, NM(190), SITE(85503)), NM(321), SITE(85504)), Value((-3.0)), 1) && less(get(get(K_56723, NM(91), SITE(85505)), NM(69), SITE(85506)), Value(0.3), 0)));
}
// balanced 60537
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value K_57011 = c[0]; Value i_57012 = c[1]; Value T4_57013 = c[2]; 
Value P14_57014 = ({ const Value t127476[] = {K_57011, T4_57013, made(SHAPE(171), {Value((less(({ const Value t127477 = T4_57013; ({ const Value t127478[] = {Value(1.0)}; invoke(t127477, NM(97), SITE(85894), t127478, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127476, uint32_t(3)); }); Value R__57015 = ({ const Value t127485 = ({ Value t127480; t127480 = ({ const Value t127484 = ({ Value t127483 = get(K_57011, NM(344), SITE(85895)); element(t127483, get(({ const Value t127481 = get(K_57011, NM(90), SITE(85896)); ({ const Value t127482[] = {get(i_57012, NM(81), SITE(85897)), Value(12.0)}; invoke(t127481, NM(6), SITE(85898), t127482, uint32_t(2)); }); }), NM(348), SITE(85899))); }); if (t127484.none()) goto L127479; get(t127484, NM(308), SITE(85900)); }); L127479: t127480; }); truthy(t127485) ? t127485 : G.RED6_1719; }); Value q0_57016 = ({ const Value t127486 = K_57011; ({ const Value t127487[] = {R__57015, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t127486, NM(189), SITE(85901), t127487, uint32_t(3)); }); }); Value q1_57017 = ({ const Value t127488 = q0_57016; ({ const Value t127489[] = {Value(function(w9119, "", 1, {}, 2))}; invoke(t127488, NM(41), SITE(85902), t127489, uint32_t(1)); }); });
(void)({ const Value t127490[] = {K_57011, P14_57014, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_57016, Value(6.0), Value(0.3)}; call(G.beds_1729, undefined, t127490, uint32_t(6)); });
(void)({ const Value t127491 = P14_57014; ({ const Value t127492[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t127491, NM(210), SITE(85903), t127492, uint32_t(2)); }); });
(void)({ const Value t127493[] = {K_57011, P14_57014, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_57012, NM(72), SITE(85904)), q1_57017}; call(G.block2_1728, undefined, t127493, uint32_t(8)); });
{ double e_57019 = 0.0;
for (; (e_57019 < 3.0); (e_57019 = (e_57019 + 1.0))) {
(void)({ const Value t127495[] = {K_57011, P14_57014, ({ Value t127496 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t127496, e_57019); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t127497 = get(i_57012, NM(72), SITE(85905)); add(t127497, Value(e_57019)); }), q1_57017}; call(G.block2_1728, undefined, t127495, uint32_t(8)); });
} }
(void)({ const Value t127498[] = {K_57011, i_57012, Value((num(get(i_57012, NM(74), SITE(85906))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value(9.0), made(SHAPE(2), {TX(940), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127498, uint32_t(4)); });
return undefined;
}
// h0 60613
double f9125(double k_57060, double on13_57055, Value t_57054) { 
return (on13_57055 * (7.0 + ({ double t127645 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_57054) * 0.8) + (k_57060 * 0.42)))))); (t127645 * (0.5 + (0.5 * std::sin(((num(t_57054) * 0.27) + (k_57060 * 0.13)))))); })));
}
// huntlodge 61002
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value K_57267 = c[0]; Value i_57268 = c[1]; Value T4_57269 = c[2]; 
(void)({ const Value t128288[] = {K_57267, i_57268, Value(function(w9157, "", 0, {K_57267, T4_57269, i_57268}, 2))}; call(G.rooted_1726, undefined, t128288, uint32_t(3)); });
(void)({ const Value t128289[] = {K_57267, i_57268, Value(Jmax(53.0, (num(get(i_57268, NM(74), SITE(86429))) - 5.0))), listed({listed({Value((-18.0)), TX(1267), element(G.PAINT_1727, 0.0)}), listed({Value((-11.0)), TX(1913), element(G.PAINT_1727, 3.0)}), listed({Value(15.0), TX(1267), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t128289, uint32_t(4)); });
return undefined;
}
// hardhats 62564
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value K_58262 = c[0]; Value q2_58263 = c[1]; Value T4_58264 = c[2]; 
(void)({ const Value t130818[] = {K_58262, q2_58263, Value((-4.4)), TX(1267), Value(5.6), TX(1954)}; call(G.lying_1748, undefined, t130818, uint32_t(6)); });
{ double e_58265 = 0.0;
for (; (e_58265 < 4.0); (e_58265 = (e_58265 + 1.0))) {
(void)({ const Value t130820[] = {K_58262, q2_58263, Value((0.4 + (e_58265 * 1.1))), made(SHAPE(1546), {Value((truthy(double(i32(e_58265) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t130821 = listed({TX(7088), TX(6995), TX(7085), TX(7088)}); element(t130821, e_58265); }), ({ Value t130822 = listed({TX(7085), TX(7086)}); element(t130822, double(i32(e_58265) & i32(1.0))); }), ((e_58265 == 1.0) ? TX(606) : ({ 0.0; undefined; })), ((e_58265 == 3.0) ? TX(46) : ({ 0.0; undefined; }))}), Value(e_58265)}; call(G.one4_1743, undefined, t130820, uint32_t(5)); });
} }
return undefined;
}
// function 62712
Value w9350(const Call& c) { (void)c;   const Value a2_58366 = c.fn->held_()[0]; const Value d_58364 = c.fn->held_()[1]; const double w_58367 = num(c.fn->held_()[2]);  Value __58369 = c[0]; Value e_58370 = c[1]; 
return listed({({ Value t131084 = add(a2_58366, Value((0.4 * num(d_58364)))); add(t131084, Value((1.1 * std::cos(((num(e_58370) * 0.628) + w_58367))))); }), Value((3.1 + (0.3 * std::sin(((num(e_58370) * 0.628) + w_58367)))))});
}
// function 65827
Value w9696(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60118 = c.fn->held_()[0]; const Value T4_60120 = c.fn->held_()[1]; const double W6_60126 = num(c.fn->held_()[2]); const Value m3_60125 = c.fn->held_()[3]; const Value PY_60123 = c.fn->held_()[4]; const Value i_60119 = c.fn->held_()[5];   
{ double j_60136 = 0.0;
for (; (j_60136 < 7.0); (j_60136 = (j_60136 + 1.0))) {
{
double a2_60137 = ((-0.6) + (j_60136 * 0.2));
Value P14_60138 = ({ const Value t135427[] = {K_60118, ({ Value t135428 = get(T4_60120, NM(76), SITE(90825)); add(t135428, Value(((a2_60137 * W6_60126) * num(m3_60125)))); }), Value(({ Value t135434 = ({ const Value t135429[] = {({ const Value t135430 = get(K_60118, NM(62), SITE(90826)); ({ const Value t135431[] = {add(get(i_60119, NM(81), SITE(90827)), Value((a2_60137 * W6_60126))), get(i_60119, NM(74), SITE(90828))}; invoke(t135430, NM(6), SITE(90829), t135431, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90830))}; call(PY_60123, undefined, t135429, uint32_t(2)); }); (num(t135434) - (((13.0 * (1.0 - (a2_60137 * a2_60137))) * (0.35 + (0.4 * num(({ const Value t135432 = T4_60120; ({ const Value t135433[] = {Value(j_60136)}; invoke(t135432, NM(97), SITE(90831), t135433, uint32_t(1)); }); }))))) * num(m3_60125))); })), Value(Jmax(num(m3_60125), 2.0)), get(T4_60120, NM(195), SITE(90832))}; call(G.pen3_1569, undefined, t135427, uint32_t(5)); });
(void)({ const Value t135435 = P14_60138; ({ const Value t135436[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t135437 = T4_60120; ({ const Value t135438[] = {({ Value t135440 = G.STRONG_1827; element(t135440, Jmod(num(({ double t135439 = (j_60136 * 2.0); add(Value(t135439), get(i_60119, NM(72), SITE(90833))); })), 9.0)); })}; invoke(t135437, NM(197), SITE(90834), t135438, uint32_t(1)); }); }), Value(false)}; invoke(t135435, NM(204), SITE(90835), t135436, uint32_t(6)); }); });
(void)({ const Value t135441 = P14_60138; ({ const Value t135442[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t135443 = T4_60120; ({ const Value t135444[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t135443, NM(197), SITE(90836), t135444, uint32_t(1)); }); })}; invoke(t135441, NM(207), SITE(90837), t135442, uint32_t(4)); }); });
(void)({ const Value t135445 = P14_60138; ({ const Value t135446[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t135447 = T4_60120; ({ const Value t135448[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t135447, NM(197), SITE(90838), t135448, uint32_t(1)); }); }), Value(false)}; invoke(t135445, NM(204), SITE(90839), t135446, uint32_t(6)); }); });
}
} }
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
// oldstation 65978
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K_60226 = c[0]; Value i_60227 = c[1]; Value T4_60228 = c[2]; 
if (!truthy(({ const Value t135723[] = {K_60226, i_60227, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135723, uint32_t(4)); }))) {
return undefined;
}
Value P14_60229 = ({ const Value t135724[] = {K_60226, i_60227, T4_60228}; call(G.at5_1856, undefined, t135724, uint32_t(3)); }); Value wall4_60230 = ({ const Value t135725 = T4_60228; ({ const Value t135726[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t135725, NM(197), SITE(91007), t135726, uint32_t(1)); }); }); Value rail2_60231 = ({ const Value t135727 = T4_60228; ({ const Value t135728[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t135727, NM(197), SITE(91008), t135728, uint32_t(1)); }); });
(void)({ const Value t135729 = P14_60229; ({ const Value t135730[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_60230}; invoke(t135729, NM(204), SITE(91009), t135730, uint32_t(5)); }); });
(void)({ const Value t135731 = P14_60229; ({ const Value t135732[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t135733 = T4_60228; ({ const Value t135734[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t135733, NM(197), SITE(91010), t135734, uint32_t(1)); }); })}; invoke(t135731, NM(203), SITE(91011), t135732, uint32_t(2)); }); });
for (Walk t135735(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t135735.next();) { Value a2_60232 = t135735.now();
(void)({ const Value t135736 = P14_60229; ({ const Value t135737[] = {listed({listed({a2_60232, Value(0.8)}), listed({a2_60232, Value(2.3)}), listed({add(a2_60232, Value(0.55)), Value(2.7)}), listed({add(a2_60232, Value(1.1)), Value(2.3)}), listed({add(a2_60232, Value(1.1)), Value(0.8)})}), ({ const Value t135738 = T4_60228; ({ const Value t135739[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t135738, NM(197), SITE(91012), t135739, uint32_t(1)); }); })}; invoke(t135736, NM(203), SITE(91013), t135737, uint32_t(2)); }); });
}
(void)({ const Value t135740 = P14_60229; ({ const Value t135741[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t135742 = T4_60228; ({ const Value t135743[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t135742, NM(197), SITE(91014), t135743, uint32_t(1)); }); })}; invoke(t135740, NM(204), SITE(91015), t135741, uint32_t(5)); }); });
(void)({ const Value t135744 = P14_60229; ({ const Value t135745[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t135746 = K_60226; ({ const Value t135747[] = {({ const Value t135748 = K_60226; ({ const Value t135749[] = {get(i_60227, NM(74), SITE(91016)), ({ const Value t135750 = get(K_60226, NM(190), SITE(91017)); ({ const Value t135751[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t135750, NM(229), SITE(91018), t135751, uint32_t(1)); }); })}; invoke(t135748, NM(248), SITE(91019), t135749, uint32_t(2)); }); })}; invoke(t135746, NM(188), SITE(91020), t135747, uint32_t(1)); }); })}; invoke(t135744, NM(203), SITE(91021), t135745, uint32_t(2)); }); });
(void)({ const Value t135752 = P14_60229; ({ const Value t135753[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_60228, NM(195), SITE(91022)), Value(1.3)}; invoke(t135752, NM(205), SITE(91023), t135753, uint32_t(3)); }); });
(void)({ const Value t135754 = P14_60229; ({ const Value t135755[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t135756 = T4_60228; ({ const Value t135757[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t135756, NM(197), SITE(91024), t135757, uint32_t(1)); }); })}; invoke(t135754, NM(204), SITE(91025), t135755, uint32_t(5)); }); });
(void)({ const Value t135758 = P14_60229; ({ const Value t135759[] = {({ Value t135760 = listed({TX(7235), TX(7236), TX(7237), TX(7238)}); element(t135760, Jmod(num(get(i_60227, NM(72), SITE(91026))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t135761 = K_60226; ({ const Value t135762[] = {G.BLACK8_1826, Value(0.8)}; invoke(t135761, NM(188), SITE(91027), t135762, uint32_t(2)); }); })}; invoke(t135758, NM(60), SITE(91028), t135759, uint32_t(5)); }); });
(void)({ const Value t135763 = P14_60229; ({ const Value t135764[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail2_60231, Value(Jmax(1.4, (0.14 * num(get(P14_60229, NM(191), SITE(91029))))))}; invoke(t135763, NM(205), SITE(91030), t135764, uint32_t(3)); }); });
(void)({ const Value t135765 = P14_60229; ({ const Value t135766[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail2_60231, Value(1.4)}; invoke(t135765, NM(205), SITE(91031), t135766, uint32_t(3)); }); });
(void)({ const Value t135767[] = {K_60226, ({ const Value t135768[] = {K_60226, get(i_60227, NM(72), SITE(91032)), Value(0.0)}; call(G.day10_1819, undefined, t135768, uint32_t(3)); }), Value(function(w9709, "", 0, {K_60226, i_60227}, 2))}; call(G.show_1821, undefined, t135767, uint32_t(3)); });
return undefined;
}
// function 66591
Value w9755(const Call& c) { (void)c;   const Value K_60409 = c.fn->held_()[0];  Value key7_60427 = c[0]; Value x_60428 = c[1]; Value y_60429 = c[2]; Value m3_60430 = c[3]; Value box10_60431 = c[4]; Value paint4_60432 = c[5]; Value mk_60433 = c[6]; 
return ({ const Value t136289 = K_60409; ({ const Value t136290[] = {key7_60427, x_60428, y_60429, m3_60430, box10_60431, Value(function(w9756, "", 2, {paint4_60432}, 2)), mk_60433}; invoke(t136289, NM(606), SITE(91382), t136290, uint32_t(7)); }); });
}
// function 67198
Value w9830(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_60662 = c.fn->held_()[0]; const Value mat5_60661 = c.fn->held_()[1]; const Value K_60657 = c.fn->held_()[2]; const Value i_60658 = c.fn->held_()[3]; const Value z_60660 = c.fn->held_()[4];   
{ double e_60665 = 0.0;
for (; (e_60665 < 4.0); (e_60665 = (e_60665 + 1.0))) {
{
double x_60666 = ((-3.6) + (e_60665 * 1.1));
(void)({ const Value t137065 = P14_60662; ({ const Value t137066[] = {listed({listed({Value((x_60666 - 0.7)), Value(0.0)}), listed({Value((x_60666 - 0.5)), Value(0.8)}), listed({Value(x_60666), Value(1.1)}), listed({Value((x_60666 + 0.5)), Value(0.8)}), listed({Value((x_60666 + 0.7)), Value(0.0)})}), ({ const Value t137067[] = {listed({Value((112.0 + (8.0 * e_60665))), Value(146.0), Value(70.0)})}; call(mat5_60661, undefined, t137067, uint32_t(1)); })}; invoke(t137065, NM(203), SITE(91827), t137066, uint32_t(2)); }); });
}
} }
{ double e_60667 = 0.0;
for (; (e_60667 < 7.0); (e_60667 = (e_60667 + 1.0))) {
{
double u_60668 = Jmod(({ double t137071 = (num(get(K_60657, NM(94), SITE(91828))) * 0.05); (t137071 + (({ double t137070 = e_60667; (t137070 + (0.7 * num(({ const Value t137069[] = {get(i_60658, NM(72), SITE(91829)), Value(e_60667), Value(41.0)}; call(G.hash_29, undefined, t137069, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back4_60669 = (u_60668 > 0.5); double x_60670 = ((-14.0) + (15.0 * (back4_60669 ? (2.0 - (2.0 * u_60668)) : (2.0 * u_60668))));
(void)({ const Value t137072 = K_60657; ({ const Value t137073[] = {add(get(i_60658, NM(81), SITE(91830)), Value(x_60670)), Value(({ double t137074 = (num(z_60660) - 1.8); (t137074 - (0.3 * double(i32(e_60667) & i32(1.0)))); })), ({ Obj* t137075 = object(3); copyInto(t137075, ({ const Value t137076 = K_60657; ({ const Value t137077[] = {Value(double(i32(num(({ Value t137078 = get(i_60658, NM(72), SITE(91831)); add(t137078, Value(e_60667)); }))) & i32(1023.0)))}; invoke(t137076, NM(323), SITE(91832), t137077, uint32_t(1)); }); })); t137075->put(NM(85), Value((back4_60669 ? (-1.0) : 1.0))); t137075->put(NM(79), Value(({ double t137079 = (num(get(K_60657, NM(94), SITE(91833))) * 5.0); (t137079 + e_60667); }))); Value{t137075}; })}; invoke(t137072, NM(96), SITE(91834), t137073, uint32_t(3)); }); });
if (!back4_60669) {
(void)({ const Value t137080 = P14_60662; ({ const Value t137081[] = {listed({listed({Value((x_60670 - 0.36)), Value(1.7)}), listed({Value((x_60670 - 0.3)), Value(2.1)}), listed({Value((x_60670 + 0.3)), Value(2.1)}), listed({Value((x_60670 + 0.36)), Value(1.7)})}), ({ const Value t137082[] = {(truthy(double(i32(e_60667) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(70.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_60661, undefined, t137082, uint32_t(1)); })}; invoke(t137080, NM(203), SITE(91835), t137081, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// bloom 67370
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_60779 = c[0]; Value s2_60780 = c[1]; Value x_60781 = c[2]; Value y_60782 = c[3]; Value rx_60783 = c[4]; Value ry_60784 = c[5]; Value a2_60785 = c[6]; Value b_60786 = c[7]; 
{ double e_60787 = 0.0;
for (; (e_60787 < 11.0); (e_60787 = (e_60787 + 1.0))) {
{
Value q2_60788 = ({ double t137276 = (e_60787 * 2.4); add(Value(t137276), ({ const Value t137275[] = {s2_60780, Value(e_60787)}; call(G.hash_29, undefined, t137275, uint32_t(2)); })); }); double d_60789 = std::sqrt(((e_60787 + 0.5) / 11.0)); double k_60790 = (0.24 + (0.14 * num(({ const Value t137277[] = {s2_60780, Value(e_60787), Value(3.0)}; call(G.hash_29, undefined, t137277, uint32_t(3)); }))));
(void)({ const Value t137278 = P14_60779; ({ const Value t137279[] = {({ const Value t137280[] = {add(s2_60780, Value(e_60787)), add(x_60781, Value((((std::cos(num(q2_60788)) * num(rx_60783)) * d_60789) * 0.86))), add(y_60782, Value((((std::sin(num(q2_60788)) * num(ry_60784)) * d_60789) * 0.86))), Value((num(rx_60783) * k_60790)), Value(((num(ry_60784) * k_60790) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t137280, uint32_t(7)); }), (truthy(Jmod(e_60787, 3.0)) ? a2_60785 : b_60786), Value(false)}; invoke(t137278, NM(203), SITE(91963), t137279, uint32_t(3)); }); });
}
} }
return undefined;
}
// hot2 73040
Value w10245(const Call& c) { (void)c;     Value e_63712 = c[0]; 
return Value(((less(get(e_63712, NM(179), SITE(97140)), Value(0.3), 0) && less(get(e_63712, NM(289), SITE(97141)), Value(22.0), 1)) && less(get(get(e_63712, NM(91), SITE(97142)), NM(463), SITE(97143)), Value(0.2), 0)));
}
// byCape 73096
Value w10260(const Call& c) { (void)c;     Value a2_63810 = c[0]; Value b_63811 = c[1]; Value t145723 = c[2]; if (t145723.undef()) t145723 = Value(1.0); Value most_63812 = t145723; 
return Value(function(w10261, "", 1, {a2_63810, b_63811, most_63812}, 2));
}
// cart 74373
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63887 = c[0]; Value x_63888 = c[1]; Value w_63889 = c[2]; Value q2_63890 = c[3]; 
const Value t145816 = S37_63887; needObject(t145816); Value P14_63891 = get(t145816, NM(601), SITE(97204)); Value mat5_63892 = get(t145816, NM(197), SITE(97205));
(void)({ const Value t145817 = P14_63891; ({ const Value t145818[] = {Value((num(x_63888) - (num(w_63889) / 2.0))), Value(0.5), w_63889, Value(0.62), ({ const Value t145819[] = {q2_63890}; call(mat5_63892, undefined, t145819, uint32_t(1)); })}; invoke(t145817, NM(204), SITE(97206), t145818, uint32_t(5)); }); });
if (truthy(get(S37_63887, NM(349), SITE(97207)))) {
(void)({ const Value t145820 = P14_63891; ({ const Value t145821[] = {listed({listed({listed({Value((num(x_63888) - (num(w_63889) / 2.0))), Value(0.8)}), listed({add(x_63888, Value((num(w_63889) / 2.0))), Value(0.8)})})}), ({ const Value t145822[] = {S37_63887, Value(0.2)}; call(G.K__1885, undefined, t145822, uint32_t(2)); }), Value(0.8)}; invoke(t145820, NM(205), SITE(97208), t145821, uint32_t(3)); }); });
}
for (Walk t145823(listed({Value((-0.32)), Value(0.32)})); t145823.next();) { Value a2_63893 = t145823.now();
{
(void)({ const Value t145824 = P14_63891; ({ const Value t145825[] = {add(x_63888, Value((num(a2_63893) * num(w_63889)))), Value(0.3), Value(0.3), get(S37_63887, NM(196), SITE(97209)), Value(false)}; invoke(t145824, NM(207), SITE(97210), t145825, uint32_t(5)); }); });
(void)({ const Value t145826 = P14_63891; ({ const Value t145827[] = {add(x_63888, Value((num(a2_63893) * num(w_63889)))), Value(0.3), Value(0.2), ({ const Value t145828[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_63892, undefined, t145828, uint32_t(1)); }), Value(false)}; invoke(t145826, NM(207), SITE(97211), t145827, uint32_t(5)); }); });
}
}
(void)({ const Value t145829 = P14_63891; ({ const Value t145830[] = {listed({listed({listed({add(x_63888, Value((num(w_63889) / 2.0))), Value(1.0)}), listed({add(add(x_63888, Value((num(w_63889) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_63887, NM(196), SITE(97212)), Value(1.4)}; invoke(t145829, NM(205), SITE(97213), t145830, uint32_t(3)); }); });
return undefined;
}
// function 76778
Value w10511(const Call& c) { (void)c;     Value __64804 = c[0]; Value e_64805 = c[1]; 
return listed({Value(((-22.0) + (num(e_64805) * 1.32))), Value(6.1)});
}
// citrustower 76849
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_64842 = c[0]; Value i_64843 = c[1]; Value T4_64844 = c[2]; 
Value P14_64845 = ({ const Value t148422[] = {K_64842, i_64843, T4_64844}; call(G.begin_2153, undefined, t148422, uint32_t(3)); }); Value q2_64846 = ({ const Value t148423 = T4_64844; ({ const Value t148424[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t148423, NM(197), SITE(98696), t148424, uint32_t(1)); }); });
(void)({ const Value t148425 = P14_64845; ({ const Value t148426[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t148427 = T4_64844; ({ const Value t148428[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t148427, NM(197), SITE(98697), t148428, uint32_t(1)); }); })}; invoke(t148425, NM(204), SITE(98698), t148426, uint32_t(5)); }); });
(void)({ const Value t148429 = P14_64845; ({ const Value t148430[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_64846}; invoke(t148429, NM(204), SITE(98699), t148430, uint32_t(5)); }); });
(void)({ const Value t148431 = P14_64845; ({ const Value t148432[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t148433 = T4_64844; ({ const Value t148434[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t148433, NM(197), SITE(98700), t148434, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_64845, NM(191), SITE(98701))))))}; invoke(t148431, NM(205), SITE(98702), t148432, uint32_t(3)); }); });
(void)({ const Value t148435 = P14_64845; ({ const Value t148436[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t148437 = T4_64844; ({ const Value t148438[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t148437, NM(197), SITE(98703), t148438, uint32_t(1)); }); })}; invoke(t148435, NM(204), SITE(98704), t148436, uint32_t(5)); }); });
(void)({ const Value t148439 = P14_64845; ({ const Value t148440[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_64846}; invoke(t148439, NM(204), SITE(98705), t148440, uint32_t(5)); }); });
(void)({ const Value t148441 = P14_64845; ({ const Value t148442[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t148441, NM(205), SITE(98706), t148442, uint32_t(1)); }); });
(void)({ const Value t148443[] = {K_64842, P14_64845, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_64842, NM(94), SITE(98707))) * 2.0)))))}; call(G.lampRow_1966, undefined, t148443, uint32_t(5)); });
(void)({ const Value t148444[] = {K_64842, P14_64845, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148444, uint32_t(4)); });
return undefined;
}
// truckstop 77046
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value K_64983 = c[0]; Value i_64984 = c[1]; Value T4_64985 = c[2]; 
Value P14_64986 = ({ const Value t148894[] = {K_64983, i_64984, T4_64985}; call(G.begin_2153, undefined, t148894, uint32_t(3)); }); Value q2_64987 = ({ const Value t148895 = T4_64985; ({ const Value t148896[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t148895, NM(197), SITE(98965), t148896, uint32_t(1)); }); }); const Value t148897 = K_64983; needObject(t148897); Value L2_64988 = get(t148897, NM(190), SITE(98966));
(void)({ const Value t148898 = P14_64986; ({ const Value t148899[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_64987}; invoke(t148898, NM(204), SITE(98967), t148899, uint32_t(5)); }); });
(void)({ const Value t148900 = P14_64986; ({ const Value t148901[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t148902 = T4_64985; ({ const Value t148903[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t148902, NM(197), SITE(98968), t148903, uint32_t(1)); }); })}; invoke(t148900, NM(204), SITE(98969), t148901, uint32_t(5)); }); });
(void)({ const Value t148904 = P14_64986; ({ const Value t148905[] = {TX(7501), Value(2.0), Value(3.66), Value(0.8), ({ const Value t148906 = K_64983; ({ const Value t148907[] = {G.WHITE15_2142, Value(0.95)}; invoke(t148906, NM(188), SITE(98970), t148907, uint32_t(2)); }); })}; invoke(t148904, NM(60), SITE(98971), t148905, uint32_t(5)); }); });
(void)({ const Value t148908 = P14_64986; ({ const Value t148909[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t148910 = K_64983; ({ const Value t148911[] = {({ const Value t148912 = K_64983; ({ const Value t148913[] = {({ const Value t148914 = L2_64988; ({ const Value t148915[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t148914, NM(229), SITE(98972), t148915, uint32_t(1)); }); }), G.WARM14_2143, Value((0.85 * num(get(L2_64988, NM(179), SITE(98973)))))}; invoke(t148912, NM(189), SITE(98974), t148913, uint32_t(3)); }); })}; invoke(t148910, NM(188), SITE(98975), t148911, uint32_t(1)); }); })}; invoke(t148908, NM(204), SITE(98976), t148909, uint32_t(5)); }); });
(void)({ const Value t148916 = P14_64986; ({ const Value t148917[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t148918 = T4_64985; ({ const Value t148919[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t148918, NM(197), SITE(98977), t148919, uint32_t(1)); }); }), Value(1.4)}; invoke(t148916, NM(205), SITE(98978), t148917, uint32_t(3)); }); });
(void)({ const Value t148920 = P14_64986; ({ const Value t148921[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t148922 = T4_64985; ({ const Value t148923[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t148922, NM(197), SITE(98979), t148923, uint32_t(1)); }); })}; invoke(t148920, NM(204), SITE(98980), t148921, uint32_t(5)); }); });
(void)({ const Value t148924[] = {K_64983, P14_64986, TX(6653), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_1911, NM(864), SITE(98981))}; call(G.neonText2_1919, undefined, t148924, uint32_t(7)); });
(void)({ const Value t148925[] = {K_64983, P14_64986, TX(7502), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_1911, NM(300), SITE(98982))}; call(G.neonText2_1919, undefined, t148925, uint32_t(7)); });
(void)({ const Value t148926[] = {K_64983, i_64984, Value((num(get(i_64984, NM(74), SITE(98983))) - 5.0)), listed({listed({Value((-32.0)), TX(6656), TX(7206), Value(1.0)}), listed({Value((-52.0)), TX(1909), TX(7503), Value(1.0)}), listed({Value(38.0), TX(6656), TX(6299), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148926, uint32_t(4)); });
(void)({ const Value t148927[] = {K_64983, P14_64986, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2142}; call(G.lampRow_1966, undefined, t148927, uint32_t(4)); });
return undefined;
}
// waterslides 77059
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_64989 = c[0]; Value i_64990 = c[1]; Value T4_64991 = c[2]; 
Value P14_64992 = ({ const Value t148928[] = {K_64989, i_64990, T4_64991}; call(G.begin_2153, undefined, t148928, uint32_t(3)); }); const Value t148929 = K_64989; needObject(t148929); Value time_64993 = get(t148929, NM(94), SITE(98984)); Value col_64994 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t148930 = P14_64992; ({ const Value t148931[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t148932 = T4_64991; ({ const Value t148933[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t148932, NM(197), SITE(98985), t148933, uint32_t(1)); }); }), Value(1.2)}; invoke(t148930, NM(205), SITE(98986), t148931, uint32_t(3)); }); });
(void)({ const Value t148934 = P14_64992; ({ const Value t148935[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t148936 = T4_64991; ({ const Value t148937[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t148936, NM(197), SITE(98987), t148937, uint32_t(1)); }); })}; invoke(t148934, NM(204), SITE(98988), t148935, uint32_t(5)); }); });
(void)({ const Value t148938 = P14_64992; ({ const Value t148939[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t148940 = T4_64991; ({ const Value t148941[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t148940, NM(197), SITE(98989), t148941, uint32_t(1)); }); })}; invoke(t148938, NM(203), SITE(98990), t148939, uint32_t(2)); }); });
(void)({ const Value t148942 = P14_64992; ({ const Value t148943[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t148942, NM(205), SITE(98991), t148943, uint32_t(1)); }); });
{ double j_64995 = 0.0;
for (; (j_64995 < 3.0); (j_64995 = (j_64995 + 1.0))) {
{
double d_64996 = ((j_64995 == 1.0) ? (-1.0) : 1.0); Value l_64997 = Value(array());
{ double e_64998 = 0.0;
for (; (e_64998 <= 24.0); (e_64998 = (e_64998 + 1.0))) {
{
double u_64999 = (e_64998 / 24.0);
(void)({ const Value t148946 = l_64997; ({ const Value t148947[] = {listed({Value((d_64996 * ({ double t148948 = (4.0 + ((20.0 + (6.0 * j_64995)) * u_64999)); (t148948 + (4.0 * std::sin(((u_64999 * 9.0) + j_64995)))); }))), Value((({ double t148949 = (20.6 * Jpow((1.0 - u_64999), (1.1 + (0.3 * j_64995)))); (t148949 + ((1.4 * std::sin(((u_64999 * 12.0) + j_64995))) * (1.0 - u_64999))); }) + 0.6))})}; invoke(t148946, NM(5), SITE(98992), t148947, uint32_t(1)); }); });
}
} }
(void)({ const Value t148950 = P14_64992; ({ const Value t148951[] = {listed({l_64997}), ({ const Value t148952 = T4_64991; ({ const Value t148953[] = {element(col_64994, j_64995)}; invoke(t148952, NM(197), SITE(98993), t148953, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_64992, NM(191), SITE(98994))))))}; invoke(t148950, NM(205), SITE(98995), t148951, uint32_t(3)); }); });
if ((less(get(get(K_64989, NM(190), SITE(98996)), NM(179), SITE(98997)), Value(0.5), 0) && less(get(get(K_64989, NM(91), SITE(98998)), NM(70), SITE(98999)), Value(18.0), 1))) {
{
double u_65000 = Jmod(({ double t148954 = (num(time_64993) * 0.14); (t148954 + (j_64995 * 0.37)); }), 1.0); Value p_65001 = element(l_64997, double(i32((u_65000 * 24.0)) | i32(0.0)));
(void)({ const Value t148955 = P14_64992; ({ const Value t148956[] = {element(p_65001, 0.0), add(element(p_65001, 1.0), Value(0.8)), Value(0.6), ({ const Value t148957 = T4_64991; ({ const Value t148958[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t148957, NM(197), SITE(99000), t148958, uint32_t(1)); }); }), Value(false)}; invoke(t148955, NM(207), SITE(99001), t148956, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t148959 = P14_64992; ({ const Value t148960[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t148961 = T4_64991; ({ const Value t148962[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t148961, NM(197), SITE(99002), t148962, uint32_t(1)); }); })}; invoke(t148959, NM(204), SITE(99003), t148960, uint32_t(5)); }); });
for (Walk t148963(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t148963.next();) { const Value t148964 = listOf(t148963.now()); Value x_65002 = element(t148964, 0.0); Value h4_65003 = element(t148964, 1.0);
(void)({ double t148967 = double(i32(num(add(get(i_64990, NM(72), SITE(99004)), x_65002))) | i32(0.0)); f2761(K_64989, P14_64992, x_65002, h4_65003, Value(t148967), ({ const Value t148965 = T4_64991; ({ const Value t148966[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; invoke(t148965, NM(197), SITE(99005), t148966, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// mailbox 77488
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65309 = c[0]; Value q2_65310 = c[1]; Value T4_65311 = c[2]; 
Value P14_65312 = ({ const Value t149803[] = {K_65309, T4_65311}; call(G.small5_2154, undefined, t149803, uint32_t(2)); }); Value f3_65313 = get(T4_65311, NM(134), SITE(99565)); double k_65314 = (truthy(({ const Value t149810 = get(({ Value t149808 = get(K_65309, NM(344), SITE(99568)); element(t149808, get(K_65309, NM(345), SITE(99569))); }), NM(434), SITE(99570)); truthy(t149810) ? t149810 : get(({ Value t149809 = get(K_65309, NM(344), SITE(99571)); element(t149809, get(K_65309, NM(345), SITE(99572))); }), NM(2821), SITE(99573)); })) ? double(i32((num(({ const Value t149804 = T4_65311; ({ const Value t149805[] = {Value(1.0)}; invoke(t149804, NM(97), SITE(99566), t149805, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t149806 = T4_65311; ({ const Value t149807[] = {Value(1.0)}; invoke(t149806, NM(97), SITE(99567), t149807, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t149811 = P14_65312; ({ const Value t149812[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t149813[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_65313, undefined, t149813, uint32_t(1)); }), Value(1.8)}; invoke(t149811, NM(205), SITE(99574), t149812, uint32_t(3)); }); });
if ((k_65314 == 0.0)) {
{
Value g_65315 = ({ const Value t149814[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_65313, undefined, t149814, uint32_t(1)); });
(void)({ const Value t149815 = P14_65312; ({ const Value t149816[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_65315}; invoke(t149815, NM(203), SITE(99575), t149816, uint32_t(2)); }); });
(void)({ const Value t149817 = P14_65312; ({ const Value t149818[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_65315}; invoke(t149817, NM(456), SITE(99576), t149818, uint32_t(2)); }); });
(void)({ const Value t149819 = P14_65312; ({ const Value t149820[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t149821 = K_65309; ({ const Value t149822[] = {G.BLACK13_2144}; invoke(t149821, NM(188), SITE(99577), t149822, uint32_t(1)); }); }), Value(false)}; invoke(t149819, NM(207), SITE(99578), t149820, uint32_t(5)); }); });
}
} else {
if ((k_65314 == 1.0)) {
{
(void)({ const Value t149823 = P14_65312; ({ const Value t149824[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t149825[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_65313, undefined, t149825, uint32_t(1)); })}; invoke(t149823, NM(207), SITE(99579), t149824, uint32_t(4)); }); });
(void)({ const Value t149826 = P14_65312; ({ const Value t149827[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t149828[] = {listed({Value(92.0), Value(134.0), Value(70.0)})}; call(f3_65313, undefined, t149828, uint32_t(1)); })}; invoke(t149826, NM(203), SITE(99580), t149827, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t149829 = P14_65312; ({ const Value t149830[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t149831[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_65313, undefined, t149831, uint32_t(1)); })}; invoke(t149829, NM(456), SITE(99581), t149830, uint32_t(2)); }); });
(void)({ const Value t149832 = P14_65312; ({ const Value t149833[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t149834[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_65313, undefined, t149834, uint32_t(1)); }), Value(false)}; invoke(t149832, NM(204), SITE(99582), t149833, uint32_t(6)); }); });
}
}
}
return undefined;
}
// B3 77999
Value w10619(const Call& c) { (void)c;     Value w_65559 = c[0]; Value d_65560 = c[1]; Value h4_65561 = c[2]; Value m3_65562 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_65559, d_65560, h4_65561}), m3_65562});
}
// P04 78107
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value K_65568 = c[0]; Value T4_65569 = c[1]; Value t150611 = c[2]; if (t150611.undef()) t150611 = Value(1.0); Value dir_65570 = t150611; 
(void)({ const double t150612 = 0.9; set(get(K_65568, NM(99), SITE(100126)), NM(135), Value(t150612), SITE(100127)); t150612; });
return ({ const Value t150613[] = {K_65568, get(T4_65569, NM(76), SITE(100128)), add(get(T4_65569, NM(33), SITE(100129)), Value(1.0)), get(T4_65569, NM(191), SITE(100130)), get(T4_65569, NM(195), SITE(100131)), dir_65570}; call(G.pen4_1916, undefined, t150613, uint32_t(6)); });
}
// D9 79438
double f10715(Value x_66216) { Globals& G = *now_; 
double a2_66217 = std::fabs(num(x_66216));
return ((a2_66217 < 183.0) ? 57.0 : ({ double t152505 = (57.0 * (1.0 - num(({ const Value t152503[] = {Value(a2_66217), Value(183.0), Value(2100.0)}; call(G.ease_28, undefined, t152503, uint32_t(3)); })))); (t152505 + (6.0 * num(({ const Value t152504[] = {Value(a2_66217), Value(1500.0), Value(2100.0)}; call(G.ease_28, undefined, t152504, uint32_t(3)); })))); }));
}
// function 79575
Value w10729(const Call& c) { (void)c;     Value __66311 = c[0]; Value e_66312 = c[1]; 
return listed({Value(((-66.0) + (num(e_66312) * 15.0))), Value((8.0 + (double(i32(num(e_66312)) & i32(1.0)) * 6.0)))});
}
// function 79785
Value w10751(const Call& c) { Globals& G = *now_; (void)c;   const double k_66459 = num(c.fn->held_()[0]); const double R3_66448 = num(c.fn->held_()[1]); const double H5_66449 = num(c.fn->held_()[2]);  Value __66460 = c[0]; Value e_66461 = c[1]; 
return f10748(({ double t153313 = (num(e_66461) / 48.0); (t153313 * G.TAU40_2208); }), k_66459, R3_66448, H5_66449);
}
// function 81139
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value e_66995 = c[0]; 
return ({ const Value t154668 = ({ const Value t154667[] = {e_66995}; call(G.night6_2293, undefined, t154667, uint32_t(1)); }); !truthy(t154668) ? t154668 : Value(less(get(get(e_66995, NM(91), SITE(102323)), NM(69), SITE(102324)), Value(0.05), 0)); });
}
// r 82269
Value f10982(double i_67397, Value sd_67391) { Globals& G = *now_; 
return ({ const Value t155334[] = {sd_67391, Value(8.0), Value(i_67397)}; call(G.hash_29, undefined, t155334, uint32_t(3)); });
}
// tank 82303
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67412 = c[0]; Value w_67413 = c[1]; Value h4_67414 = c[2]; Value sd_67415 = c[3]; 
double n3_67416 = (2.0 + Jmod(num(sd_67415), 2.0)); double W6_67417 = (num(w_67413) / n3_67416);
{ double i_67418 = 0.0;
for (; (i_67418 < n3_67416); (i_67418 = (i_67418 + 1.0))) {
{
double x_67419 = ({ double t155351 = ((-num(w_67413)) / 2.0); (t155351 + (W6_67417 * (i_67418 + 0.5))); }); double H5_67420 = (num(h4_67414) * (0.7 + (0.3 * num(({ const Value t155352[] = {sd_67415, Value(i_67418)}; call(G.hash_29, undefined, t155352, uint32_t(2)); }))))); Value q2_67421 = ({ Value t155353 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t155353, Jmod(num(add(sd_67415, Value(i_67418))), 3.0)); }); double R3_67422 = (W6_67417 * 0.44);
(void)({ const Value t155354 = B8_67412; ({ const Value t155355[] = {listed({listed({Value((x_67419 - R3_67422)), Value(0.0)}), listed({Value((x_67419 - R3_67422)), Value((H5_67420 - (R3_67422 * 0.5)))}), listed({Value((x_67419 - R3_67422)), Value(H5_67420), Value(x_67419), Value(H5_67420)}), listed({Value((x_67419 + R3_67422)), Value(H5_67420), Value((x_67419 + R3_67422)), Value((H5_67420 - (R3_67422 * 0.5)))}), listed({Value((x_67419 + R3_67422)), Value(0.0)})}), q2_67421}; invoke(t155354, NM(203), SITE(102769), t155355, uint32_t(2)); }); });
(void)({ const Value t155356 = B8_67412; ({ const Value t155357[] = {Value((x_67419 - R3_67422)), Value(0.0), Value((2.0 * R3_67422)), Value((H5_67420 - (R3_67422 * 0.3))), Value(0.4)}; invoke(t155356, NM(40), SITE(102770), t155357, uint32_t(5)); }); });
{ double y_67423 = (H5_67420 * 0.2);
for (; (y_67423 < (H5_67420 * 0.9)); (void)(y_67423 = (y_67423 + (H5_67420 * 0.22)))) {
(void)({ const Value t155359 = B8_67412; ({ const Value t155360[] = {listed({listed({Value((x_67419 - R3_67422)), Value(y_67423)}), listed({Value((x_67419 + R3_67422)), Value(y_67423)})}), null, Value(0.0), Value(0.5)}; invoke(t155359, NM(195), SITE(102771), t155360, uint32_t(4)); }); });
} }
(void)({ const Value t155361 = B8_67412; ({ const Value t155362[] = {listed({listed({Value(((x_67419 + R3_67422) + 0.6)), Value(0.0)}), listed({Value(((x_67419 + R3_67422) + 0.6)), Value((H5_67420 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t155361, NM(195), SITE(102772), t155362, uint32_t(3)); }); });
(void)({ const Value t155363 = B8_67412; ({ const Value t155364[] = {Value((x_67419 - (R3_67422 * 0.7))), Value((H5_67420 * 0.52)), Value((R3_67422 * 1.4)), Value((H5_67420 * 0.07)), (truthy(Jmod(num(sd_67415), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t155363, NM(204), SITE(102773), t155364, uint32_t(6)); }); });
}
} }
(void)({ const Value t155365 = B8_67412; ({ const Value t155366[] = {listed({listed({Value(((-num(w_67413)) / 2.0)), Value((num(h4_67414) * 0.3))}), listed({Value((num(w_67413) / 2.0)), Value((num(h4_67414) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t155365, NM(195), SITE(102774), t155366, uint32_t(3)); }); });
return undefined;
}
// hoop 82736
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67713 = c[0]; 
(void)({ const Value t156003 = B8_67713; ({ const Value t156004[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t156003, NM(195), SITE(103020), t156004, uint32_t(3)); }); });
(void)({ const Value t156005 = B8_67713; ({ const Value t156006[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2377, Value(0.6)}; invoke(t156005, NM(204), SITE(103021), t156006, uint32_t(6)); }); });
(void)({ const Value t156007 = B8_67713; ({ const Value t156008[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t156007, NM(195), SITE(103022), t156008, uint32_t(3)); }); });
for (Walk t156009(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t156009.next();) { Value x_67714 = t156009.now();
(void)({ const Value t156010 = B8_67713; ({ const Value t156011[] = {listed({listed({x_67714, Value(6.2)}), listed({Value((1.32 + ((num(x_67714) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2377, Value(0.03), Value(0.8)}; invoke(t156010, NM(195), SITE(103023), t156011, uint32_t(4)); }); });
}
(void)({ const Value t156012 = B8_67713; ({ const Value t156013[] = {TX(7705), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t156012, NM(60), SITE(103024), t156013, uint32_t(5)); }); });
return undefined;
}
// yoga 83056
Value w11076(const Call& c) { (void)c;     Value E2_67891 = c[0]; 
if (less(get(E2_67891, NM(891), SITE(103327)), Value(0.3), 0)) {
return undefined;
}
Value p_67892 = ({ Value t156465 = listed({TX(1016), TX(243), TX(7023), TX(7719)}); element(t156465, std::floor(double(i32(num(({ double t156464 = (num(get(E2_67891, NM(93), SITE(103328))) / 9.0); add(Value(t156464), get(E2_67891, NM(78), SITE(103329))); }))) & i32(3.0)))); });
{ double k_67893 = 0.0;
for (; (k_67893 < 5.0); (k_67893 = (k_67893 + 1.0))) {
{
(void)({ const Value t156467 = get(E2_67891, NM(601), SITE(103330)); ({ const Value t156468[] = {Value(((-3.6) + (k_67893 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t156469 = E2_67891; ({ const Value t156470[] = {({ Value t156471 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t156471, Jmod(k_67893, 3.0)); })}; invoke(t156469, NM(199), SITE(103331), t156470, uint32_t(1)); }); }), Value(false)}; invoke(t156467, NM(204), SITE(103332), t156468, uint32_t(6)); }); });
(void)({ const Value t156472 = E2_67891; ({ const Value t156473[] = {Value((1.0 + k_67893)), Value(((-3.0) + (k_67893 * 1.8))), made(SHAPE(1711), {p_67892, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156472, NM(877), SITE(103333), t156473, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83150
Value w11090(const Call& c) { (void)c;     Value a2_67927 = c[0]; Value e_67928 = c[1]; 
return add(a2_67927, element(e_67928, 1.0));
}
// ground 83296
Value w11113(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67983 = c.fn->held_()[0]; const Value d_67984 = c.fn->held_()[1];  Value X_67989 = c[0]; 
return Value((num(({ const Value t156644 = w_67983; ({ const Value t156645[] = {({ const Value t156646[] = {X_67989, get(d_67984, NM(81), SITE(103459)), get(d_67984, NM(82), SITE(103460))}; call(G.clamp_25, undefined, t156646, uint32_t(3)); })}; invoke(t156644, NM(338), SITE(103461), t156645, uint32_t(1)); }); })) - 0.35));
}
// dot 85206
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68138 = c[0]; Value x_68139 = c[1]; Value y_68140 = c[2]; Value r_68141 = c[3]; Value col_68142 = c[4]; Value a2_68143 = c[5]; 
(void)({ const Value t156905 = ({ const Value t156904[] = {col_68142, a2_68143}; call(G.css_1312, undefined, t156904, uint32_t(2)); }); set(c2_68138, NM(49), t156905, SITE(103660)); t156905; });
(void)({ const Value t156906 = c2_68138; invoke(t156906, NM(132), SITE(103661), nullptr, uint32_t(0)); });
(void)({ const Value t156907 = c2_68138; ({ const Value t156908[] = {x_68139, y_68140, r_68141, Value(0.0), Value(G.TAU45_2459)}; invoke(t156907, NM(146), SITE(103662), t156908, uint32_t(5)); }); });
(void)({ const Value t156909 = c2_68138; invoke(t156909, NM(134), SITE(103663), nullptr, uint32_t(0)); });
return undefined;
}
// function 85735
Value w11200(const Call& c) { (void)c;   const Value v_68269 = c.fn->held_()[0];  Value i_68270 = c[0]; 
return ({ const Value t157251[] = {({ const Value t157252 = v_68269; ({ const Value t157253[] = {i_68270, add(i_68270, Value(2.0))}; invoke(t157252, NM(187), SITE(103814), t157253, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(103813)), undefined, t157251, uint32_t(2)); });
}
// height 86048
Value w11213(const Call& c) { (void)c;      
return Value(0.0);
}
// arc2 86122
Value f11228(double k_68361, double a2_68362, Value c2_68350, Value X_68353, double R3_68355, Value y_68357, double H5_68356) { if (missing(a2_68362)) a2_68362 = 0.0; 
(void)({ const Value t157447 = c2_68350; invoke(t157447, NM(132), SITE(103930), nullptr, uint32_t(0)); });
{ double e_68363 = 0.0;
for (; (e_68363 <= 28.0); (e_68363 = (e_68363 + 1.0))) {
{
double u_68364 = (M_PI * (1.0 - (e_68363 / 28.0)));
(void)({ const Value t157449 = c2_68350; ({ const Value t157450[] = {add(X_68353, Value(((std::cos(u_68364) * R3_68355) * k_68361))), Value(((num(y_68357) - ((Jpow(std::sin(u_68364), 0.86) * H5_68356) * k_68361)) + a2_68362))}; invoke(t157449, NM(138), SITE(103931), t157450, uint32_t(2)); }); });
}
} }
(void)({ const Value t157451 = c2_68350; invoke(t157451, NM(137), SITE(103932), nullptr, uint32_t(0)); });
return undefined;
}
// hold4 86356
double f11241(double a2_68497, double b_68498, double f3_68499, Value time_68486, Value i_68482) { Globals& G = *now_; 
double u_68500 = Jmod(num(add(time_68486, Value(Jmod(num(get(i_68482, NM(72), SITE(104225))), 60.0)))), f3_68499);
return ({ Value t157932 = ({ const Value t157930[] = {Value(u_68500), Value(0.0), Value(a2_68497)}; call(G.ease_28, undefined, t157930, uint32_t(3)); }); (num(t157932) * (1.0 - num(({ const Value t157931[] = {Value(u_68500), Value(b_68498), Value((b_68498 + a2_68497))}; call(G.ease_28, undefined, t157931, uint32_t(3)); })))); });
}
// bigdome 87643
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69010 = c[0]; Value i_69011 = c[1]; Value T4_69012 = c[2]; 
Value P14_69013 = ({ const Value t159329[] = {K_69010, i_69011, T4_69012}; call(G.begin2_2574, undefined, t159329, uint32_t(3)); }); Value mat5_69014 = ({ const Value t159330[] = {K_69010, T4_69012}; call(G.matOf_2591, undefined, t159330, uint32_t(2)); }); const Value t159331 = K_69010; needObject(t159331); Value c2_69015 = get(t159331, NM(99), SITE(105023)); Value L2_69016 = get(t159331, NM(190), SITE(105024)); double R3_69017 = 52.0; Value r_69018 = get(T4_69012, NM(97), SITE(105025));
(void)f3196(K_69010, P14_69013, Value(0.0), Value(R3_69017), made(SHAPE(1739), {mat5_69014, get(i_69011, NM(72), SITE(105026)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_69019 = 0.0;
for (; (e_69019 < 7.0); (e_69019 = (e_69019 + 1.0))) {
{
double x_69020 = ({ double t159334 = ((e_69019 - 3.0) * 12.0); (t159334 + (4.0 * (num(({ const Value t159333[] = {Value(e_69019)}; call(r_69018, undefined, t159333, uint32_t(1)); })) - 0.5))); }); double h4_69021 = (12.0 + ({ double t159336 = (20.0 * num(({ const Value t159335[] = {Value((e_69019 + 9.0))}; call(r_69018, undefined, t159335, uint32_t(1)); }))); (t159336 * (1.0 - (std::fabs((e_69019 - 3.0)) / 4.4))); })); double w_69022 = (3.4 + (2.0 * num(({ const Value t159337[] = {Value((e_69019 + 20.0))}; call(r_69018, undefined, t159337, uint32_t(1)); }))));
(void)({ const Value t159338 = P14_69013; ({ const Value t159339[] = {Value((x_69020 - w_69022)), Value(1.0), Value((2.0 * w_69022)), Value(h4_69021), ({ const Value t159340[] = {({ Value t159341 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t159341, Jmod(e_69019, 3.0)); })}; call(mat5_69014, undefined, t159340, uint32_t(1)); })}; invoke(t159338, NM(204), SITE(105027), t159339, uint32_t(5)); }); });
if (less(get(P14_69013, NM(191), SITE(105028)), Value(0.7), 1)) {
{ double y_69023 = 3.0;
for (; (y_69023 < (h4_69021 - 1.0)); (void)(y_69023 = (y_69023 + 3.4))) {
{ double q2_69024 = (-1.0);
for (; (q2_69024 <= 1.0); (q2_69024 = (q2_69024 + 1.0))) {
{
(void)({ const Value t159347 = ({ const Value t159344[] = {K_69010, ({ const Value t159345[] = {({ Value t159346 = get(i_69011, NM(72), SITE(105029)); add(t159346, Value(e_69019)); }), Value(double(i32(y_69023) | i32(0.0))), Value((q2_69024 + 2.0))}; call(G.hash_29, undefined, t159345, uint32_t(3)); })}; call(G.pane3_1915, undefined, t159344, uint32_t(2)); }); set(c2_69015, NM(49), t159347, SITE(105030)); t159347; });
(void)({ const Value t159348 = c2_69015; ({ const Value t159349[] = {({ const Value t159350 = P14_69013; ({ const Value t159351[] = {Value(((x_69020 + ((q2_69024 * w_69022) * 0.6)) - 0.7))}; invoke(t159350, NM(76), SITE(105031), t159351, uint32_t(1)); }); }), ({ const Value t159352 = P14_69013; ({ const Value t159353[] = {Value((y_69023 + 1.8))}; invoke(t159352, NM(198), SITE(105032), t159353, uint32_t(1)); }); }), Value((1.4 * num(get(P14_69013, NM(191), SITE(105033))))), Value((1.7 * num(get(P14_69013, NM(191), SITE(105034)))))}; invoke(t159348, NM(235), SITE(105035), t159349, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t159354(listed({Value(((-R3_69017) - 15.0)), Value((R3_69017 + 15.0))})); t159354.next();) { Value x_69025 = t159354.now();
(void)f3196(K_69010, P14_69013, x_69025, Value(13.0), made(SHAPE(1740), {mat5_69014, add(get(i_69011, NM(72), SITE(105036)), x_69025), Value(0.66)}));
}
return undefined;
}
// sasa 88636
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69613 = c[0]; 
Value m3_69614 = Value(array());
{ double i_69615 = 0.0;
for (; (i_69615 < 10.0); (i_69615 = (i_69615 + 1.0))) {
{
double a2_69616 = ((-1.1) + ((2.2 * i_69615) / 9.0)); double L2_69617 = (0.5 + (0.45 * num(({ const Value t160500[] = {s2_69613, Value(i_69615)}; call(G.hash_29, undefined, t160500, uint32_t(2)); }))));
(void)({ const Value t160501 = m3_69614; ({ const Value t160502[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_69616) * L2_69617) * 0.6) - 0.05)), Value(((std::cos(a2_69616) * L2_69617) * 0.7))}), listed({Value((std::sin(a2_69616) * L2_69617)), Value((std::cos(a2_69616) * L2_69617))}), listed({Value((((std::sin(a2_69616) * L2_69617) * 0.6) + 0.06)), Value(((std::cos(a2_69616) * L2_69617) * 0.6))})})}; invoke(t160501, NM(5), SITE(105651), t160502, uint32_t(1)); }); });
}
} }
return ({ const Value t160503[] = {m3_69614}; call(G.many3_1926, undefined, t160503, uint32_t(1)); });
}
// lattice2 90386
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_69964 = c[0]; Value P14_69965 = c[1]; Value a2_69966 = c[2]; Value b_69967 = c[3]; Value w_69968 = c[4]; Value h4_69969 = c[5]; Value wood4_69970 = c[6]; Value s2_69971 = c[7]; Value t161031 = c[8]; if (t161031.undef()) t161031 = Value(0.16); Value step3_69972 = t161031; 
Value on13_69973 = ({ const Value t161032[] = {K_69964, ({ const Value t161033[] = {s2_69971, Value(5.0)}; call(G.hash_29, undefined, t161033, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2640, undefined, t161032, uint32_t(3)); });
(void)({ const Value t161034 = P14_69965; ({ const Value t161035[] = {a2_69966, b_69967, w_69968, h4_69969, ({ const Value t161036 = K_69964; ({ const Value t161037[] = {({ const Value t161038 = K_69964; ({ const Value t161039[] = {({ const Value t161040 = get(K_69964, NM(190), SITE(105914)); ({ const Value t161041[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t161040, NM(229), SITE(105915), t161041, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_69973)))}; invoke(t161038, NM(189), SITE(105916), t161039, uint32_t(3)); }); })}; invoke(t161036, NM(188), SITE(105917), t161037, uint32_t(1)); }); })}; invoke(t161034, NM(204), SITE(105918), t161035, uint32_t(5)); }); });
Value l_69974 = Value(array()); double n3_69975 = Jmax(4.0, ({ double t161042 = Jround((num(w_69968) / num(step3_69972))); Jmin(t161042, Jround(((num(w_69968) * num(get(P14_69965, NM(191), SITE(105919)))) / 2.6))); }));
{ double e_69976 = 0.0;
for (; (e_69976 <= n3_69975); (e_69976 = (e_69976 + 1.0))) {
(void)({ const Value t161044 = l_69974; ({ const Value t161045[] = {listed({listed({add(a2_69966, Value(((num(w_69968) * e_69976) / n3_69975))), b_69967}), listed({add(a2_69966, Value(((num(w_69968) * e_69976) / n3_69975))), add(b_69967, h4_69969)})})}; invoke(t161044, NM(5), SITE(105920), t161045, uint32_t(1)); }); });
} }
(void)({ const Value t161046 = l_69974; ({ const Value t161047[] = {listed({listed({a2_69966, add(b_69967, Value((num(h4_69969) * 0.6)))}), listed({add(a2_69966, w_69968), add(b_69967, Value((num(h4_69969) * 0.6)))})})}; invoke(t161046, NM(5), SITE(105921), t161047, uint32_t(1)); }); });
(void)({ const Value t161048 = P14_69965; ({ const Value t161049[] = {l_69974, wood4_69970, Value(Jmax(0.7, (0.06 * num(get(P14_69965, NM(191), SITE(105922))))))}; invoke(t161048, NM(205), SITE(105923), t161049, uint32_t(3)); }); });
return undefined;
}
// goes 90696
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value K_70067 = c[0]; Value X_70068 = c[1]; Value z_70069 = c[2]; Value seed2_70070 = c[3]; Value len_70071 = c[4]; Value v_70072 = c[5]; Value t161224 = c[6]; if (t161224.undef()) t161224 = Value(object()); Value o_70073 = t161224; Value f3_70074 = c[7]; 
double dir_70075 = (less(({ const Value t161225[] = {seed2_70070, Value(31.0)}; call(G.hash_29, undefined, t161225, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t161228 = listOf(({ const Value t161226[] = {get(K_70067, NM(94), SITE(106005)), v_70072, len_70071, Value((num(({ const Value t161227[] = {seed2_70070, Value(32.0)}; call(G.hash_29, undefined, t161227, uint32_t(2)); })) * num(len_70071))), Value(4.0)}; call(G.way_2690, undefined, t161226, uint32_t(5)); })); Value u_70076 = element(t161228, 0.0); Value a2_70077 = element(t161228, 1.0); Value k_70078 = ({ const Value t161229 = K_70067; ({ const Value t161230[] = {seed2_70070}; invoke(t161229, NM(323), SITE(106006), t161230, uint32_t(1)); }); });
if (less(a2_70077, Value(0.02), 0)) {
return undefined;
}
Value c2_70079 = get(K_70067, NM(99), SITE(106007)); Value g_70080 = get(c2_70079, NM(151), SITE(106008));
(void)({ const double t161231 = (num(g_70080) * num(a2_70077)); set(c2_70079, NM(151), Value(t161231), SITE(106009)); t161231; });
if (truthy(f3_70074)) {
(void)({ const Value t161232[] = {add(X_70068, Value((dir_70075 * num(u_70076)))), Value(dir_70075), u_70076}; call(f3_70074, undefined, t161232, uint32_t(3)); });
} else {
(void)({ const Value t161233 = K_70067; ({ const Value t161234[] = {add(X_70068, Value((dir_70075 * num(u_70076)))), z_70069, ({ Obj* t161235 = object(4); copyInto(t161235, k_70078); t161235->put(NM(85), Value(dir_70075)); t161235->put(NM(79), Value(((num(u_70076) / 0.72) * M_PI))); copyInto(t161235, o_70073); Value{t161235}; })}; invoke(t161233, NM(96), SITE(106010), t161234, uint32_t(3)); }); });
}
(void)({ const Value t161236 = g_70080; set(c2_70079, NM(151), t161236, SITE(106011)); t161236; });
return undefined;
}
// at7 92495
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K_70887 = c[0]; Value T4_70888 = c[1]; 
(void)({ const double t163535 = 0.9; set(get(K_70887, NM(99), SITE(107210)), NM(135), Value(t163535), SITE(107211)); t163535; });
return ({ const Value t163536[] = {K_70887, get(T4_70888, NM(0), SITE(107212)), get(T4_70888, NM(33), SITE(107213)), get(T4_70888, NM(191), SITE(107214)), get(T4_70888, NM(196), SITE(107215))}; call(G.pen5_2630, undefined, t163536, uint32_t(5)); });
}
// nobori 93080
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K_71314 = c[0]; Value q2_71315 = c[1]; Value T4_71316 = c[2]; 
Value P14_71317 = ({ const Value t164820[] = {K_71314, T4_71316}; call(G.at7_2782, undefined, t164820, uint32_t(2)); }); double n3_71318 = (3.0 + double(i32((num(({ const Value t164821 = T4_71316; ({ const Value t164822[] = {Value(1.0)}; invoke(t164821, NM(97), SITE(107933), t164822, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_71319 = ({ Value t164826 = listed({listed({TX(7892), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t164823[] = {K_71314}; call(G.dayOf2_2627, undefined, t164823, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t164824[] = {K_71314}; call(G.dayOf2_2627, undefined, t164824, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(7893), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(7894), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(7895), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(7896), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(7897), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2074), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t164826, ({ const Value t164825[] = {get(q2_71315, NM(78), SITE(107934)), Value(6.0)}; call(G.mod2_2693, undefined, t164825, uint32_t(2)); })); });
{ double e_71320 = 0.0;
for (; (e_71320 < n3_71318); (e_71320 = (e_71320 + 1.0))) {
(void)({ double t164828 = ((e_71320 - (n3_71318 / 2.0)) * 1.5); Value t164829 = element(l_71319, 1.0); Value t164830 = element(l_71319, 0.0); f3435(K_71314, P14_71317, t164828, 2.7, t164829, t164830, get(q2_71315, NM(78), SITE(107935))); });
} }
return undefined;
}
// fireworks 93239
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K_71427 = c[0]; Value q2_71428 = c[1]; Value T4_71429 = c[2]; 
const Value t165193 = K_71427; needObject(t165193); Value c2_71430 = get(t165193, NM(99), SITE(108180)); Value L2_71431 = get(t165193, NM(190), SITE(108181)); Value C3_71432 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t165194[] = {K_71427}; call(G.eve3_2639, undefined, t165194, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t165195 = c2_71430; invoke(t165195, NM(54), SITE(108182), nullptr, uint32_t(0)); });
(void)({ const Value t165196 = TX(283); set(c2_71430, NM(273), t165196, SITE(108183)); t165196; });
{ Box* j_71433 = box(Value(0.0));
for (bool t165197 = false;; t165197 = true) { if (t165197) { j_71433 = box(j_71433->v); (j_71433->v = Value((num(j_71433->v) + 1.0)));
 } if (!less(j_71433->v, Value(4.0), 0)) break;
{
Value p_71434 = ({ double t165201 = ({ Value t165199 = get(K_71427, NM(94), SITE(108184)); (num(t165199) / (3.4 + (0.7 * num(({ const Value t165198[] = {get(q2_71428, NM(78), SITE(108185)), j_71433->v}; call(G.hash_29, undefined, t165198, uint32_t(2)); }))))); }); add(Value(t165201), ({ const Value t165200[] = {get(q2_71428, NM(78), SITE(108186)), j_71433->v, Value(1.0)}; call(G.hash_29, undefined, t165200, uint32_t(3)); })); }); double k_71435 = std::floor(num(p_71434)); double u_71436 = (num(p_71434) - k_71435); Value X_71438 = ({ Value t165203 = get(T4_71429, NM(0), SITE(108187)); add(t165203, Value(({ double t165202 = ((num(f11724(1.0, q2_71428, j_71433, k_71435)) - 0.5) * 210.0); (t165202 * num(get(T4_71429, NM(191), SITE(108188)))); }))); }); double H5_71439 = ({ double t165204 = (90.0 + (130.0 * num(f11724(2.0, q2_71428, j_71433, k_71435)))); (t165204 * num(get(T4_71429, NM(191), SITE(108189)))); });
if (less(f11724(9.0, q2_71428, j_71433, k_71435), Value(0.2), 0)) {
continue;
}
if ((u_71436 < 0.25)) {
{
double e2_71449 = (u_71436 / 0.25);
(void)({ const Value t165208 = ({ const Value t165205 = K_71427; ({ const Value t165206[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t165207[] = {K_71427}; call(G.eve3_2639, undefined, t165207, uint32_t(1)); }))))}; invoke(t165205, NM(188), SITE(108190), t165206, uint32_t(2)); }); }); set(c2_71430, NM(49), t165208, SITE(108191)); t165208; });
(void)({ const Value t165209 = c2_71430; ({ const Value t165210[] = {Value((num(X_71438) - 0.7)), Value((num(get(T4_71429, NM(33), SITE(108192))) - (H5_71439 * (1.0 - Jpow((1.0 - e2_71449), 2.0))))), Value(1.4), Value(5.0)}; invoke(t165209, NM(235), SITE(108193), t165210, uint32_t(4)); }); });
continue;
}
}
double e_71440 = ((u_71436 - 0.25) / 0.75); double R3_71441 = (({ double t165211 = (34.0 + (40.0 * num(f11724(3.0, q2_71428, j_71433, k_71435)))); (t165211 * num(get(T4_71429, NM(191), SITE(108194)))); }) * (1.0 - Jpow((1.0 - e_71440), 3.0))); double a2_71442 = (Jpow((1.0 - e_71440), 1.2) * num(({ const Value t165212[] = {K_71427}; call(G.eve3_2639, undefined, t165212, uint32_t(1)); }))); Value col_71443 = element(C3_71432, double(i32((num(f11724(4.0, q2_71428, j_71433, k_71435)) * 6.0)) | i32(0.0))); Value col2_71444 = element(C3_71432, double(i32((num(f11724(5.0, q2_71428, j_71433, k_71435)) * 6.0)) | i32(0.0))); double n3_71445 = 26.0; bool will_71446 = less(f11724(6.0, q2_71428, j_71433, k_71435), Value(0.3), 0); double fall2_71447 = (((e_71440 * e_71440) * (will_71446 ? 40.0 : 16.0)) * num(get(T4_71429, NM(191), SITE(108195))));
if ((e_71440 < 0.3)) {
(void)({ const Value t165213[] = {K_71427, X_71438, Value((num(get(T4_71429, NM(33), SITE(108196))) - H5_71439)), Value(((R3_71441 * 1.6) + 8.0)), col_71443, Value(((0.5 * (1.0 - (e_71440 / 0.3))) * num(({ const Value t165214[] = {K_71427}; call(G.eve3_2639, undefined, t165214, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165213, uint32_t(6)); });
}
for (Walk t165215(listed({listed({Value(1.0), col_71443}), listed({Value(0.62), col2_71444})})); t165215.next();) { const Value t165216 = listOf(t165215.now()); Value rr2_71450 = element(t165216, 0.0); Value qq_71451 = element(t165216, 1.0);
{
(void)({ const Value t165217 = c2_71430; invoke(t165217, NM(132), SITE(108197), nullptr, uint32_t(0)); });
{ double s2_71452 = 0.0;
for (; (s2_71452 < n3_71445); (s2_71452 = (s2_71452 + 1.0))) {
{
Value A3_71453 = ({ double t165220 = ({ double t165219 = (s2_71452 / n3_71445); (t165219 * G.TAU50_2618); }); add(Value(t165220), f11724(7.0, q2_71428, j_71433, k_71435)); }); Value x_71454 = add(X_71438, Value(((std::cos(num(A3_71453)) * R3_71441) * num(rr2_71450)))); double y_71455 = (({ double t165221 = (num(get(T4_71429, NM(33), SITE(108198))) - H5_71439); (t165221 - ((std::sin(num(A3_71453)) * R3_71441) * num(rr2_71450))); }) + fall2_71447);
(void)({ const Value t165222 = c2_71430; ({ const Value t165223[] = {add(X_71438, Value((((std::cos(num(A3_71453)) * R3_71441) * num(rr2_71450)) * (will_71446 ? 0.5 : 0.8)))), Value((({ double t165224 = (num(get(T4_71429, NM(33), SITE(108199))) - H5_71439); (t165224 - (((std::sin(num(A3_71453)) * R3_71441) * num(rr2_71450)) * (will_71446 ? 0.5 : 0.8))); }) + (fall2_71447 * 0.8)))}; invoke(t165222, NM(139), SITE(108200), t165223, uint32_t(2)); }); });
(void)({ const Value t165225 = c2_71430; ({ const Value t165226[] = {x_71454, Value(y_71455)}; invoke(t165225, NM(138), SITE(108201), t165226, uint32_t(2)); }); });
}
} }
(void)({ const Value t165229 = ({ const Value t165227 = K_71427; ({ const Value t165228[] = {qq_71451, Value(a2_71442)}; invoke(t165227, NM(188), SITE(108202), t165228, uint32_t(2)); }); }); set(c2_71430, NM(131), t165229, SITE(108203)); t165229; });
(void)({ const double t165230 = 1.3; set(c2_71430, NM(135), Value(t165230), SITE(108204)); t165230; });
(void)({ const Value t165231 = c2_71430; invoke(t165231, NM(136), SITE(108205), nullptr, uint32_t(0)); });
}
}
if (({ Value t165232 = get(get(K_71427, NM(91), SITE(108206)), NM(348), SITE(108207)); !equal(t165232, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t165235 = ({ const Value t165233 = K_71427; ({ const Value t165234[] = {col_71443, Value((0.1 * a2_71442))}; invoke(t165233, NM(188), SITE(108208), t165234, uint32_t(2)); }); }); set(c2_71430, NM(49), t165235, SITE(108209)); t165235; });
(void)({ const Value t165236 = c2_71430; ({ const Value t165237[] = {Value((num(X_71438) - 12.0)), ({ const Value t165238 = K_71427; ({ const Value t165239[] = {Value(0.0), get(q2_71428, NM(74), SITE(108210))}; invoke(t165238, NM(261), SITE(108211), t165239, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t165236, NM(235), SITE(108212), t165237, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t165240 = c2_71430; invoke(t165240, NM(61), SITE(108213), nullptr, uint32_t(0)); });
return undefined;
}
// hoshigaki 93517
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value K_71651 = c[0]; Value q2_71652 = c[1]; Value T4_71653 = c[2]; 
Value P14_71654 = ({ const Value t165780[] = {K_71651, T4_71653}; call(G.at7_2782, undefined, t165780, uint32_t(2)); }); Value f3_71655 = ({ const Value t165781[] = {K_71651}; call(G.near6_1913, undefined, t165781, uint32_t(1)); });
for (Walk t165782(listed({Value((-2.4)), Value(2.4)})); t165782.next();) { Value a2_71656 = t165782.now();
(void)({ const Value t165783 = P14_71654; ({ const Value t165784[] = {listed({listed({listed({a2_71656, Value(0.0)}), listed({a2_71656, Value(2.6)})})}), ({ const Value t165785[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_71655, undefined, t165785, uint32_t(1)); }), Value(1.8)}; invoke(t165783, NM(205), SITE(108483), t165784, uint32_t(3)); }); });
}
(void)({ const Value t165786 = P14_71654; ({ const Value t165787[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t165788[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_71655, undefined, t165788, uint32_t(1)); }), Value(1.8)}; invoke(t165786, NM(205), SITE(108484), t165787, uint32_t(3)); }); });
{ double e_71657 = 0.0;
for (; (e_71657 < 11.0); (e_71657 = (e_71657 + 1.0))) {
{
double a2_71658 = ((-2.2) + (e_71657 * 0.44));
(void)({ const Value t165790 = P14_71654; ({ const Value t165791[] = {listed({listed({listed({Value(a2_71658), Value(2.5)}), listed({Value(a2_71658), Value(0.9)})})}), get(T4_71653, NM(196), SITE(108485)), Value(0.5)}; invoke(t165790, NM(205), SITE(108486), t165791, uint32_t(3)); }); });
{ double k_71659 = 0.0;
for (; (k_71659 < 5.0); (k_71659 = (k_71659 + 1.0))) {
(void)({ const Value t165793 = P14_71654; ({ const Value t165794[] = {Value(a2_71658), Value((2.2 - (k_71659 * 0.3))), Value(0.1), ({ const Value t165795[] = {({ const Value t165796[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t165797[] = {get(q2_71652, NM(78), SITE(108487)), Value(e_71657), Value(k_71659)}; call(G.hash_29, undefined, t165797, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t165796, uint32_t(3)); })}; call(f3_71655, undefined, t165795, uint32_t(1)); }), Value(false)}; invoke(t165793, NM(207), SITE(108488), t165794, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 94115
Value w11817(const Call& c) { (void)c;     Value q2_71908 = c[0]; 
return Value(!equal(element(q2_71908, 0.0), TX(7942)));
}
// put5 95092
Value f11866(Value n3_72069, Box* text2_72029, Value left_72067, Value own8_72066, Value out7_72026) { 
return Value(function(w11867, "", 3, {Value(reinterpret_cast<uint64_t>(text2_72029), 0), left_72067, own8_72066, n3_72069, out7_72026}, 2));
}
// roofed 95472
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value w_72165 = c[0]; Value s2_72166 = c[1]; 
return ({ const Value t166724 = ({ const Value t166723[] = {w_72165, s2_72166}; call(G.near8_2890, undefined, t166723, uint32_t(2)); }); ({ const Value t166725[] = {Value(function(w11893, "", 1, {s2_72166}, 2))}; invoke(t166724, NM(326), SITE(109114), t166725, uint32_t(1)); }); });
}
// veil 96725
Value w12037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72942 = c[0]; Value b_72943 = c[1]; Value c2_72944 = c[2]; Value d_72945 = c[3]; Value col_72946 = c[4]; Value ka_72947 = c[5]; Value t167900 = c[6]; if (t167900.undef()) t167900 = ka_72947; Value kb_72948 = t167900; Value t167901 = c[7]; if (t167901.undef()) t167901 = kb_72948; Value kc_72949 = t167901; Value t167902 = c[8]; if (t167902.undef()) t167902 = ka_72947; Value kd_72950 = t167902; 
Value q2_72951 = Value(function(w12038, "q2", 2, {col_72946, self}, 2));
(void)({ const Value t167903[] = {a2_72942, ka_72947}; call(q2_72951, undefined, t167903, uint32_t(2)); });
(void)({ const Value t167904[] = {b_72943, kb_72948}; call(q2_72951, undefined, t167904, uint32_t(2)); });
(void)({ const Value t167905[] = {c2_72944, kc_72949}; call(q2_72951, undefined, t167905, uint32_t(2)); });
(void)({ const Value t167906[] = {a2_72942, ka_72947}; call(q2_72951, undefined, t167906, uint32_t(2)); });
(void)({ const Value t167907[] = {c2_72944, kc_72949}; call(q2_72951, undefined, t167907, uint32_t(2)); });
(void)({ const Value t167908[] = {d_72945, kd_72950}; call(q2_72951, undefined, t167908, uint32_t(2)); });
return undefined;
}
// function 96885
Value w12093(const Call& c) { (void)c;     Value f3_73201 = c[0]; 
return get(f3_73201, NM(1630), SITE(110184));
}
// at11 96998
Value f12122(double i_73354, double j_73355, double nu_73302, Value pts3_73313, double nv_73303, Value d_73286, Value F6_73289, Value pt_73290, Value G14_73301, Value out7_73294) { 
double n3_73356 = ((Jmod(i_73354, nu_73302) * 10.0) + j_73355);
Value p_73357 = ({ const Value t168567 = pts3_73313; ({ const Value t168568[] = {Value(n3_73356)}; invoke(t168567, NM(147), SITE(110284), t168568, uint32_t(1)); }); });
if (!truthy(p_73357)) {
(void)({ const Value t168569 = pts3_73313; ({ const Value t168570[] = {Value(n3_73356), (p_73357 = f12115(Jmod(i_73354, nu_73302), j_73355, nu_73302, nv_73303, d_73286, F6_73289, pt_73290, G14_73301, out7_73294))}; invoke(t168569, NM(150), SITE(110285), t168570, uint32_t(2)); }); });
}
return p_73357;
}
// function 97049
Value w12133(const Call& c) { (void)c;   const Value clip2_73424 = c.fn->held_()[0]; const Value side7_73428 = c.fn->held_()[1]; const Value z0_73435 = c.fn->held_()[2]; const Value k_73417 = c.fn->held_()[3];  Value f3_73436 = c[0]; 
Value z2_73437 = (truthy(clip2_73424) ? ({ const Value t168610[] = {side7_73428, get(f3_73436, NM(81), SITE(110300)), z0_73435}; call(clip2_73424, undefined, t168610, uint32_t(3)); }) : z0_73435); Value shut3_73438 = ({ const Value t168613 = clip2_73424; !truthy(t168613) ? t168613 : ({ const Value t168611 = get(get(k_73417, NM(1122), SITE(110301)), NM(2827), SITE(110302)); ({ const Value t168612[] = {Value(function(w12134, "", 1, {f3_73436}, 2))}; invoke(t168611, NM(8), SITE(110303), t168612, uint32_t(1)); }); }); });
return Value((less(side7_73428, Value(0.0), 0) ? ({ double t168614 = (30.0 - num(z2_73437)); Jmin(t168614, (truthy(shut3_73438) ? (-8.6) : (-num(get(f3_73436, NM(1628), SITE(110304)))))); }) : ({ double t168615 = (num(add(get(f3_73436, NM(1630), SITE(110305)), z2_73437)) - 35.6); Jmax(t168615, num((truthy(shut3_73438) ? add(get(f3_73436, NM(1630), SITE(110306)), Value(1.6)) : get(f3_73436, NM(1655), SITE(110307))))); })));
}
// function 97197
Value w12197(const Call& c) { (void)c;   const Value h4_73665 = c.fn->held_()[0];  Value s2_73673 = c[0]; 
return Value((less(s2_73673, add(get(h4_73665, NM(100), SITE(110524)), Value(8.0)), 1) && less(s2_73673, Value((num(get(h4_73665, NM(169), SITE(110525))) - 8.0)), 0)));
}
// function 97513
Value w12241(const Call& c) { (void)c;     Value a2_73926 = c[0]; Value b_73927 = c[1]; 
return Value(({ const double t169327 = ({ Value t169325 = get(b_73927, NM(176), SITE(110931)); (num(t169325) - num(get(a2_73926, NM(176), SITE(110932)))); }); truthy(t169327) ? t169327 : ({ Value t169326 = get(b_73927, NM(736), SITE(110933)); (num(t169326) - num(get(a2_73926, NM(736), SITE(110934)))); }); }));
}
// lum 97704
Value w12277(const Call& c) { (void)c;     Value c2_74129 = c[0]; 
return Value((truthy(c2_74129) ? ({ double t169560 = ({ double t169559 = (num(element(c2_74129, 0.0)) * 0.3); (t169559 + (num(element(c2_74129, 1.0)) * 0.59)); }); (t169560 + (num(element(c2_74129, 2.0)) * 0.11)); }) : 128.0));
}
// f3 100178
Value w12395(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value q2_74527 = c.fn->held_()[0]; const Value side7_74522 = c.fn->held_()[1]; const Value e_74525 = c.fn->held_()[2]; const Value p_74521 = c.fn->held_()[3];  Value d2_74535 = c[0]; 
return ({ const Value t170504 = self; ({ const Value t170505[] = {q2_74527, side7_74522, add(e_74525, d2_74535), ({ const Value t170506 = self; ({ const Value t170507[] = {p_74521, Value((num(side7_74522) * num(add(e_74525, d2_74535))))}; invoke(t170506, NM(2885), SITE(111779), t170507, uint32_t(2)); }); })}; invoke(t170504, NM(726), SITE(111780), t170505, uint32_t(4)); }); });
}
// function 100279
Value w12421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_74658 = c.fn->held_()[0]; const Value side7_74657 = c.fn->held_()[1]; const Value at11_74623 = c.fn->held_()[2]; const Value oy_74607 = c.fn->held_()[3];  Value p_74669 = c[0]; Value i_74670 = c[1]; 
Value l_74671 = element(col_74658, i_74670); Value q2_74672 = element(l_74671, (num(lengthOf(l_74671, SITE(112142))) - 1.0)); Value e_74673 = (less(side7_74657, Value(0.0), 0) ? get(p_74669, NM(1628), SITE(112143)) : get(p_74669, NM(1655), SITE(112144))); double o02_74674 = std::fabs(num(({ const Value t170900[] = {p_74669, Value((num(side7_74657) * num(add(e_74673, get(q2_74672, NM(755), SITE(112145))))))}; call(G.bow2_2864, undefined, t170900, uint32_t(2)); }))); Value u0_74675 = ({ const Value t170901[] = {Value((num(add(e_74673, get(q2_74672, NM(755), SITE(112146)))) - o02_74674)), Value(60.0), Value(700.0)}; call(G.ease_28, undefined, t170901, uint32_t(3)); }); Value deep4_74676 = (!equal(get(q2_74672, NM(463), SITE(112154)), null) ? get(q2_74672, NM(155), SITE(112147)) : ({ const Value t170902[] = {get(q2_74672, NM(155), SITE(112148)), Value(({ Value t170905 = get(q2_74672, NM(155), SITE(112149)); Jmin(num(t170905), num((truthy(get(self, NM(291), SITE(112153))) ? Value((num(get(p_74669, NM(176), SITE(112150))) - 30.0)) : ({ const Value t170903 = self; ({ const Value t170904[] = {get(p_74669, NM(81), SITE(112151))}; invoke(t170903, NM(2940), SITE(112152), t170904, uint32_t(1)); }); })))); })), u0_74675}; call(G.mix_26, undefined, t170902, uint32_t(3)); }));
(void)({ const Value t170906 = l_74671; ({ const Value t170907[] = {({ Obj* t170908 = object(5); copyInto(t170908, q2_74672); t170908->put(NM(571), f12415(p_74669, Value((num(side7_74657) * num(add(e_74673, get(q2_74672, NM(755), SITE(112155)))))), deep4_74676, oy_74607)); t170908->put(NM(155), deep4_74676); t170908->put(NM(755), add(get(q2_74672, NM(755), SITE(112156)), Value(1.0))); t170908->put(NM(1030), Value(0.0)); Value{t170908}; })}; invoke(t170906, NM(5), SITE(112157), t170907, uint32_t(1)); }); });
for (Walk t170909(listed({Value(4900.0), Value(7200.0)})); t170909.next();) { Value d_74677 = t170909.now();
{
double u_74678 = (1.0 - num(({ const Value t170910[] = {Value(((std::fabs(num(({ const Value t170911[] = {p_74669, Value((num(side7_74657) * num(add(e_74673, d_74677))))}; call(G.bow2_2864, undefined, t170911, uint32_t(2)); }))) - o02_74674) / 900.0))}; call(G.clamp_25, undefined, t170910, uint32_t(1)); }))); Value h4_74679 = (!equal(get(q2_74672, NM(463), SITE(112162)), null) ? get(q2_74672, NM(155), SITE(112158)) : Value(Jmin(num(deep4_74676), num(({ const Value t170912[] = {Value(({ double t170913 = (num(get(p_74669, NM(176), SITE(112159))) - 30.0); Jmin(t170913, num(get(q2_74672, NM(155), SITE(112160)))); })), get(q2_74672, NM(155), SITE(112161)), Value(u_74678)}; call(G.mix_26, undefined, t170912, uint32_t(3)); }))))); double o_74680 = (num(side7_74657) * num(add(e_74673, d_74677)));
(void)({ const Value t170914 = l_74671; ({ const Value t170915[] = {({ Obj* t170916 = object(5); copyInto(t170916, q2_74672); t170916->put(NM(571), (less(u0_74675, Value(0.02), 1) ? listed({({ Value t170917 = get(p_74669, NM(0), SITE(112163)); add(t170917, Value((num(get(p_74669, NM(99), SITE(112164))) * o_74680))); }), Value((num(h4_74679) - num(oy_74607))), ({ Value t170918 = get(p_74669, NM(74), SITE(112165)); add(t170918, Value((num(get(p_74669, NM(86), SITE(112166))) * o_74680))); })}) : f12415(p_74669, Value(o_74680), h4_74679, oy_74607))); t170916->put(NM(155), h4_74679); t170916->put(NM(755), d_74677); t170916->put(NM(1030), Value(({ Value t170919 = get(q2_74672, NM(1030), SITE(112167)); (num(t170919) * (((u_74678 > 0.0) && less(u0_74675, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t170916}; })}; invoke(t170914, NM(5), SITE(112168), t170915, uint32_t(1)); }); });
}
}
return undefined;
}
// function 100410
Value w12447(const Call& c) { (void)c;     Value a2_74779 = c[0]; Value b_74780 = c[1]; 
return Value(({ Value t170991 = element(b_74780, 0.0); (num(t170991) - num(element(a2_74779, 0.0))); }));
}
// back 103068
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76074 = c[0]; 
(void)({ const Value t173699[] = {P14_76074, TX(8023)}; call(G.line5_3185, undefined, t173699, uint32_t(2)); });
(void)({ const Value t173700 = P14_76074; ({ const Value t173701[] = {({ const Value t173702[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_3164, undefined, t173702, uint32_t(5)); }), TX(1400), Value(0.75)}; invoke(t173700, NM(154), SITE(114740), t173701, uint32_t(3)); }); });
(void)({ const Value t173703 = P14_76074; ({ const Value t173704[] = {({ const Value t173705[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_3164, undefined, t173705, uint32_t(5)); }), TX(2304)}; invoke(t173703, NM(154), SITE(114741), t173704, uint32_t(2)); }); });
(void)({ const Value t173706 = P14_76074; ({ const Value t173707[] = {({ const Value t173708[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3162, undefined, t173708, uint32_t(5)); }), TX(8024)}; invoke(t173706, NM(169), SITE(114742), t173707, uint32_t(2)); }); });
(void)({ const Value t173709[] = {P14_76074, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8025), Value(true), Value(2.4), TX(8024)}; call(G.lam_5878, undefined, t173709, uint32_t(6)); });
(void)({ const Value t173710 = P14_76074; ({ const Value t173711[] = {TX(1405), ({ const Value t173712[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3162, undefined, t173712, uint32_t(5)); })}; invoke(t173710, NM(217), SITE(114743), t173711, uint32_t(2)); }); });
(void)({ const Value t173713 = P14_76074; ({ const Value t173714[] = {({ const Value t173715[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3162, undefined, t173715, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t173713, NM(154), SITE(114744), t173714, uint32_t(3)); }); });
return undefined;
}
// livery 103262
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76093 = c[0]; Value s2_76094 = c[1]; Value t173879 = c[2]; if (t173879.undef()) t173879 = get(get(P14_76093, NM(80), SITE(114790)), NM(533), SITE(114791)); Value k_76095 = t173879; 
return ({ const Value t173880[] = {P14_76093, ({ const Value t173881[] = {s2_76094}; call(G.shell2_3167, undefined, t173881, uint32_t(1)); }), Value(function(w12700, "", 0, {k_76095, P14_76093}, 2))}; call(G.inside7_3169, undefined, t173880, uint32_t(3)); });
}
// discs 103830
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76209 = c[0]; Value x_76210 = c[1]; Value r_76211 = c[2]; Value l_76212 = c[3]; Value t174459 = c[4]; if (t174459.undef()) t174459 = TX(2304); Value rim4_76213 = t174459; 
for (Walk t174460(l_76212); t174460.next();) { const Value t174461 = listOf(t174460.now()); Value k_76214 = element(t174461, 0.0); Value y_76215 = element(t174461, 1.0);
{
(void)({ const Value t174462 = P14_76209; ({ const Value t174463[] = {({ const Value t174464[] = {x_76210, y_76215, add(r_76211, Value(1.3))}; call(G.ov_3163, undefined, t174464, uint32_t(3)); }), rim4_76213}; invoke(t174462, NM(169), SITE(114953), t174463, uint32_t(2)); }); });
(void)({ const Value t174465 = P14_76209; ({ const Value t174466[] = {k_76214, ({ const Value t174467[] = {x_76210, y_76215, r_76211}; call(G.ov_3163, undefined, t174467, uint32_t(3)); })}; invoke(t174465, NM(217), SITE(114954), t174466, uint32_t(2)); }); });
if (truthy(({ const Value t174468[] = {P14_76209}; call(G.dim4_3171, undefined, t174468, uint32_t(1)); }))) {
(void)({ const Value t174469 = P14_76209; ({ const Value t174470[] = {({ const Value t174471[] = {x_76210, y_76215, r_76211}; call(G.ov_3163, undefined, t174471, uint32_t(3)); }), Value((num(y_76215) - num(r_76211))), add(y_76215, r_76211), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t174469, NM(1710), SITE(114955), t174470, uint32_t(4)); }); });
}
}
}
return undefined;
}
// first 105820
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76553 = c[0]; 
(void)({ const Value t176518[] = {P14_76553, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3253, undefined, t176518, uint32_t(4)); });
return undefined;
}
// drawbar 105945
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76585 = c[0]; Value t176662 = c[1]; if (t176662.undef()) t176662 = Value(46.0); Value y_76586 = t176662; Value t176663 = c[2]; if (t176663.undef()) t176663 = Value(46.0); Value w_76587 = t176663; 
(void)({ const Value t176664 = P14_76585; ({ const Value t176665[] = {glue({TX(2295), w_76587, TX(25), add(y_76586, Value(6.0)), TX(8206), Value((num(y_76586) - 2.0))}), Value(6.0), TX(2318), Value(1.0)}; invoke(t176664, NM(1709), SITE(115590), t176665, uint32_t(4)); }); });
(void)({ const Value t176666 = P14_76585; ({ const Value t176667[] = {glue({TX(2295), w_76587, TX(25), add(y_76586, Value(3.4)), TX(8206), Value((num(y_76586) - 4.6))}), Value(1.2), TX(1408), Value(0.5)}; invoke(t176666, NM(1709), SITE(115591), t176667, uint32_t(4)); }); });
(void)({ const Value t176668 = P14_76585; ({ const Value t176669[] = {({ const Value t176670[] = {Value((-6.0)), Value((num(y_76586) - 9.0)), Value(6.0), add(y_76586, Value(7.0)), Value(3.0)}; call(G.bx_3162, undefined, t176670, uint32_t(5)); }), TX(2304)}; invoke(t176668, NM(154), SITE(115592), t176669, uint32_t(2)); }); });
(void)({ const Value t176671 = P14_76585; ({ const Value t176672[] = {({ const Value t176673[] = {Value(12.0), Value(4.0), Value(17.0), add(y_76586, Value(14.0)), Value(1.0)}; call(G.bx_3162, undefined, t176673, uint32_t(5)); }), TX(2317)}; invoke(t176671, NM(154), SITE(115593), t176672, uint32_t(2)); }); });
(void)({ const Value t176674 = P14_76585; ({ const Value t176675[] = {({ const Value t176676[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3163, undefined, t176676, uint32_t(4)); }), TX(2338)}; invoke(t176674, NM(154), SITE(115594), t176675, uint32_t(2)); }); });
return undefined;
}
// lid 106191
Value w12925(const Call& c) { (void)c;     Value P14_76629 = c[0]; 
(void)({ const Value t176977 = P14_76629; ({ const Value t176978[] = {TX(8223), TX(2349), Value(0.92)}; invoke(t176977, NM(154), SITE(115689), t176978, uint32_t(3)); }); });
(void)({ const Value t176979 = P14_76629; ({ const Value t176980[] = {TX(8224), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t176979, NM(154), SITE(115690), t176980, uint32_t(3)); }); });
return undefined;
}
// nose 107408
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76870 = c[0]; 
(void)({ Value t178500 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76870, t178500, TX(35), made(SHAPE(596), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_76871 = ({ const Value t178501[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_3164, undefined, t178501, uint32_t(5)); });
(void)({ const Value t178502 = P14_76870; ({ const Value t178503[] = {d_76871, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178502, NM(154), SITE(116192), t178503, uint32_t(2)); }); });
(void)({ const Value t178504[] = {P14_76870, TX(166), ({ const Value t178505[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3162, undefined, t178505, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178504, uint32_t(3)); });
(void)({ const Value t178506[] = {P14_76870, TX(1711), ({ const Value t178507[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3162, undefined, t178507, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178506, uint32_t(3)); });
(void)({ const Value t178508[] = {P14_76870, ({ const Value t178509[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3162, undefined, t178509, uint32_t(4)); }), Value(function(w13012, "", 0, {P14_76870}, 2))}; call(G.inside7_3169, undefined, t178508, uint32_t(3)); });
(void)({ const Value t178510 = P14_76870; ({ const Value t178511[] = {({ const Value t178512[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3162, undefined, t178512, uint32_t(5)); }), TX(2349)}; invoke(t178510, NM(154), SITE(116193), t178511, uint32_t(2)); }); });
for (Walk t178513(listed({Value(58.0)})); t178513.next();) { Value x_76872 = t178513.now();
(void)({ const Value t178514 = P14_76870; ({ const Value t178515[] = {glue({TX(2295), x_76872, TX(8221), add(x_76872, Value(18.0)), TX(8326)}), Value(5.0), TX(2318), Value(1.0)}; invoke(t178514, NM(1709), SITE(116194), t178515, uint32_t(4)); }); });
}
(void)f4090(P14_76870);
return undefined;
}
// rear 111712
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77945 = c[0]; 
(void)({ const Value t187042 = P14_77945; ({ const Value t187043[] = {TX(9936), Value(0.9), TX(1407), Value(1.0)}; invoke(t187042, NM(1709), SITE(119077), t187043, uint32_t(4)); }); });
(void)({ const Value t187044 = P14_77945; ({ const Value t187045[] = {({ const Value t187046[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3320, undefined, t187046, uint32_t(4)); }), TX(2317)}; invoke(t187044, NM(169), SITE(119078), t187045, uint32_t(2)); }); });
(void)({ const Value t187047 = P14_77945; ({ const Value t187048[] = {({ const Value t187049[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3320, undefined, t187049, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t187047, NM(1710), SITE(119079), t187048, uint32_t(4)); }); });
(void)({ const Value t187050[] = {P14_77945, ({ const Value t187051[] = {TX(9937)}; call(G.run4_3319, undefined, t187051, uint32_t(1)); }), Value(2.5), TX(1407)}; call(G.tube6_3343, undefined, t187050, uint32_t(4)); });
(void)({ const Value t187052[] = {P14_77945, TX(9938), Value(3.8), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187052, uint32_t(5)); });
(void)({ const Value t187053 = P14_77945; ({ const Value t187054[] = {({ const Value t187055[] = {TX(9939)}; call(G.half2_3316, undefined, t187055, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187053, NM(154), SITE(119080), t187054, uint32_t(2)); }); });
(void)({ const Value t187056 = P14_77945; ({ const Value t187057[] = {({ const Value t187058[] = {TX(9940)}; call(G.shut_3318, undefined, t187058, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187056, NM(1710), SITE(119081), t187057, uint32_t(4)); }); });
(void)({ const Value t187059 = P14_77945; ({ const Value t187060[] = {({ const Value t187061[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box5_3321, undefined, t187061, uint32_t(5)); }), TX(1408)}; invoke(t187059, NM(169), SITE(119082), t187060, uint32_t(2)); }); });
(void)({ const Value t187062 = P14_77945; ({ const Value t187063[] = {TX(9941), Value(0.4), TX(1407), Value(0.6)}; invoke(t187062, NM(1709), SITE(119083), t187063, uint32_t(4)); }); });
(void)({ const Value t187064[] = {P14_77945, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187064, uint32_t(3)); });
(void)({ const Value t187065[] = {P14_77945, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187065, uint32_t(2)); });
(void)({ const Value t187066[] = {P14_77945, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t187066, uint32_t(2)); });
(void)({ const Value t187067[] = {P14_77945, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187067, uint32_t(3)); });
(void)({ const Value t187068[] = {P14_77945, ({ const Value t187069[] = {TX(9942)}; call(G.half2_3316, undefined, t187069, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3336, undefined, t187068, uint32_t(4)); });
(void)({ const Value t187070[] = {P14_77945, Value(143.0)}; call(G.hat2_3338, undefined, t187070, uint32_t(2)); });
(void)({ const Value t187071 = P14_77945; ({ const Value t187072[] = {({ const Value t187073[] = {TX(9943)}; call(G.half2_3316, undefined, t187073, uint32_t(1)); }), TX(9944)}; invoke(t187071, NM(154), SITE(119084), t187072, uint32_t(2)); }); });
(void)({ const Value t187074 = P14_77945; ({ const Value t187075[] = {({ const Value t187076[] = {TX(9943)}; call(G.half2_3316, undefined, t187076, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t187074, NM(192), SITE(119085), t187075, uint32_t(4)); }); });
(void)({ const Value t187077 = P14_77945; ({ const Value t187078[] = {({ const Value t187079[] = {TX(9945)}; call(G.shut_3318, undefined, t187079, uint32_t(1)); }), TX(1408)}; invoke(t187077, NM(169), SITE(119086), t187078, uint32_t(2)); }); });
(void)({ const Value t187080 = P14_77945; ({ const Value t187081[] = {({ const Value t187082[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3320, undefined, t187082, uint32_t(3)); }), TX(1407)}; invoke(t187080, NM(169), SITE(119087), t187081, uint32_t(2)); }); });
for (Walk t187083(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t187083.next();) { const Value t187084 = listOf(t187083.now()); Value x_77947 = element(t187084, 0.0); Value y_77948 = element(t187084, 1.0);
{
(void)({ const Value t187085 = P14_77945; ({ const Value t187086[] = {({ const Value t187087[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187087, uint32_t(3)); }), TX(1407)}; invoke(t187085, NM(154), SITE(119088), t187086, uint32_t(2)); }); });
(void)({ const Value t187088 = P14_77945; ({ const Value t187089[] = {({ const Value t187090[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187090, uint32_t(3)); }), Value((num(y_77948) - 5.0)), add(y_77948, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187088, NM(192), SITE(119089), t187089, uint32_t(4)); }); });
(void)({ const Value t187091 = P14_77945; ({ const Value t187092[] = {({ const Value t187093[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187093, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187091, NM(156), SITE(119090), t187092, uint32_t(4)); }); });
(void)({ const Value t187094 = P14_77945; ({ const Value t187095[] = {({ const Value t187096[] = {x_77947, Value((num(y_77948) - 0.3)), Value(3.6)}; call(G.ov2_3320, undefined, t187096, uint32_t(3)); }), TX(1408)}; invoke(t187094, NM(154), SITE(119091), t187095, uint32_t(2)); }); });
(void)({ const Value t187097 = P14_77945; ({ const Value t187098[] = {({ const Value t187099[] = {x_77947, Value((num(y_77948) - 0.3)), Value(3.6)}; call(G.ov2_3320, undefined, t187099, uint32_t(3)); }), Value(0.4), TX(2317), Value(0.8)}; invoke(t187097, NM(156), SITE(119092), t187098, uint32_t(4)); }); });
}
}
(void)({ const Value t187100[] = {P14_77945, Value(32.2), Value(15.4)}; call(G.tread_3342, undefined, t187100, uint32_t(3)); });
(void)({ const Value t187101 = P14_77945; ({ const Value t187102[] = {TX(9946), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t187101, NM(1709), SITE(119093), t187102, uint32_t(4)); }); });
Value g_77946 = ({ const Value t187103[] = {TX(9947)}; call(G.half2_3316, undefined, t187103, uint32_t(1)); });
(void)({ const Value t187104 = P14_77945; ({ const Value t187105[] = {g_77946}; invoke(t187104, NM(154), SITE(119094), t187105, uint32_t(1)); }); });
(void)({ const Value t187106 = P14_77945; ({ const Value t187107[] = {g_77946, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.4), TX(1621), Value(0.15)}), listed({Value(0.8), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187106, NM(192), SITE(119095), t187107, uint32_t(4)); }); });
(void)({ const Value t187108 = P14_77945; ({ const Value t187109[] = {g_77946, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(0.55), TX(1621), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t187108, NM(1708), SITE(119096), t187109, uint32_t(4)); }); });
(void)({ const Value t187110 = P14_77945; ({ const Value t187111[] = {g_77946, Value(0.45), TX(2299), Value(0.8)}; invoke(t187110, NM(156), SITE(119097), t187111, uint32_t(4)); }); });
(void)({ const Value t187112 = P14_77945; ({ const Value t187113[] = {({ const Value t187114[] = {TX(9948)}; call(G.half2_3316, undefined, t187114, uint32_t(1)); }), TX(1407)}; invoke(t187112, NM(154), SITE(119098), t187113, uint32_t(2)); }); });
(void)({ const Value t187115 = P14_77945; ({ const Value t187116[] = {({ const Value t187117[] = {TX(9949)}; call(G.arch_3317, undefined, t187117, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.5)}; invoke(t187115, NM(156), SITE(119099), t187116, uint32_t(4)); }); });
(void)({ const Value t187118 = P14_77945; ({ const Value t187119[] = {({ const Value t187120[] = {TX(9950)}; call(G.shut_3318, undefined, t187120, uint32_t(1)); }), TX(1407)}; invoke(t187118, NM(169), SITE(119100), t187119, uint32_t(2)); }); });
(void)({ const Value t187121 = P14_77945; ({ const Value t187122[] = {TX(9951), Value(0.3), TX(1408), Value(0.6)}; invoke(t187121, NM(1709), SITE(119101), t187122, uint32_t(4)); }); });
(void)({ const Value t187123 = P14_77945; ({ const Value t187124[] = {({ const Value t187125[] = {TX(9952)}; call(G.half2_3316, undefined, t187125, uint32_t(1)); }), TX(9944)}; invoke(t187123, NM(154), SITE(119102), t187124, uint32_t(2)); }); });
(void)({ const Value t187126 = P14_77945; ({ const Value t187127[] = {({ const Value t187128[] = {TX(9952)}; call(G.half2_3316, undefined, t187128, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187126, NM(192), SITE(119103), t187127, uint32_t(4)); }); });
(void)({ const Value t187129 = P14_77945; ({ const Value t187130[] = {({ const Value t187131[] = {TX(9952)}; call(G.half2_3316, undefined, t187131, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187129, NM(156), SITE(119104), t187130, uint32_t(4)); }); });
(void)({ const Value t187132[] = {P14_77945, ({ const Value t187133[] = {TX(9953)}; call(G.run4_3319, undefined, t187133, uint32_t(1)); }), Value(1.2), TX(1407)}; call(G.tube6_3343, undefined, t187132, uint32_t(4)); });
(void)({ const Value t187134 = P14_77945; ({ const Value t187135[] = {({ const Value t187136[] = {TX(9954)}; call(G.run4_3319, undefined, t187136, uint32_t(1)); }), Value(1.6), TX(1407), Value(1.0)}; invoke(t187134, NM(1709), SITE(119105), t187135, uint32_t(4)); }); });
(void)({ const Value t187137 = P14_77945; ({ const Value t187138[] = {({ const Value t187139[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3320, undefined, t187139, uint32_t(3)); }), TX(1407)}; invoke(t187137, NM(169), SITE(119106), t187138, uint32_t(2)); }); });
(void)({ const Value t187140 = P14_77945; ({ const Value t187141[] = {({ const Value t187142[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3320, undefined, t187142, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187140, NM(1710), SITE(119107), t187141, uint32_t(4)); }); });
(void)({ const Value t187143 = P14_77945; ({ const Value t187144[] = {TX(1711), ({ const Value t187145[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3320, undefined, t187145, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t187143, NM(217), SITE(119108), t187144, uint32_t(3)); }); });
(void)({ const Value t187146 = P14_77945; ({ const Value t187147[] = {({ const Value t187148[] = {TX(9955)}; call(G.half2_3316, undefined, t187148, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187146, NM(192), SITE(119109), t187147, uint32_t(4)); }); });
(void)({ const Value t187149 = P14_77945; ({ const Value t187150[] = {TX(23), ({ const Value t187151[] = {TX(9956)}; call(G.shut_3318, undefined, t187151, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t187149, NM(217), SITE(119110), t187150, uint32_t(3)); }); });
(void)({ const Value t187152 = P14_77945; ({ const Value t187153[] = {TX(9957), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t187152, NM(156), SITE(119111), t187153, uint32_t(4)); }); });
(void)({ const Value t187154 = P14_77945; ({ const Value t187155[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t187154, NM(542), SITE(119112), t187155, uint32_t(4)); }); });
return undefined;
}
// bonnet 112863
Value w13262(const Call& c) { (void)c;     Value P14_78219 = c[0]; 
(void)({ const Value t189015 = P14_78219; ({ const Value t189016[] = {TX(10320), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189015, NM(192), SITE(119789), t189016, uint32_t(4)); }); });
(void)({ const Value t189017 = P14_78219; ({ const Value t189018[] = {TX(10321), Value(0.4), TX(2299), Value(0.6)}; invoke(t189017, NM(156), SITE(119790), t189018, uint32_t(4)); }); });
(void)({ const Value t189019 = P14_78219; ({ const Value t189020[] = {TX(10322), Value(0.9), TX(1408), Value(1.0)}; invoke(t189019, NM(156), SITE(119791), t189020, uint32_t(4)); }); });
(void)({ const Value t189021 = P14_78219; ({ const Value t189022[] = {TX(10323), Value(0.9), TX(1408), Value(1.0)}; invoke(t189021, NM(156), SITE(119792), t189022, uint32_t(4)); }); });
return undefined;
}
// front 113297
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78302 = c[0]; 
Value D9_78303 = ({ const Value t189771[] = {G.F35_3389}; call(G.sym_3368, undefined, t189771, uint32_t(1)); });
(void)({ const Value t189772 = P14_78302; ({ const Value t189773[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t189772, NM(513), SITE(120089), t189773, uint32_t(3)); }); });
(void)({ const Value t189774 = P14_78302; ({ const Value t189775[] = {D9_78303}; invoke(t189774, NM(154), SITE(120090), t189775, uint32_t(1)); }); });
(void)({ const Value t189776[] = {P14_78302, D9_78303, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3372, undefined, t189776, uint32_t(5)); });
(void)({ const Value t189777[] = {P14_78302, D9_78303, Value(21.0), Value(25.0), Value(30.0), TX(1339), Value(0.2)}; call(G.band4_3373, undefined, t189777, uint32_t(7)); });
Value W6_78304 = TX(10486);
(void)({ const Value t189778[] = {P14_78302, W6_78304, TX(10487), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t189778, uint32_t(6)); });
(void)({ const Value t189779 = P14_78302; ({ const Value t189780[] = {({ const Value t189781[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box6_3371, undefined, t189781, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189779, NM(154), SITE(120091), t189780, uint32_t(3)); }); });
(void)({ const Value t189782 = P14_78302; ({ const Value t189783[] = {TX(10488), Value(0.9), TX(1408), Value(1.0)}; invoke(t189782, NM(156), SITE(120092), t189783, uint32_t(4)); }); });
(void)({ const Value t189784 = P14_78302; ({ const Value t189785[] = {TX(10489), Value(0.9), TX(1408), Value(1.0)}; invoke(t189784, NM(156), SITE(120093), t189785, uint32_t(4)); }); });
Value N8_78305 = TX(10490);
(void)({ const Value t189786 = P14_78302; ({ const Value t189787[] = {N8_78305, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.65)}), listed({Value(0.45), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.18)})})}; invoke(t189786, NM(192), SITE(120094), t189787, uint32_t(4)); }); });
(void)({ const Value t189788 = P14_78302; ({ const Value t189789[] = {TX(10491), Value(0.5), TX(2299), Value(0.8)}; invoke(t189788, NM(1709), SITE(120095), t189789, uint32_t(4)); }); });
(void)({ const Value t189790 = P14_78302; ({ const Value t189791[] = {TX(10492), Value(1.5), TX(1400), Value(0.28)}; invoke(t189790, NM(1709), SITE(120096), t189791, uint32_t(4)); }); });
(void)({ const Value t189792 = P14_78302; ({ const Value t189793[] = {({ const Value t189794[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3370, undefined, t189794, uint32_t(4)); }), TX(1408), Value(0.8)}; invoke(t189792, NM(169), SITE(120097), t189793, uint32_t(3)); }); });
Value G14_78306 = TX(10493);
(void)({ const Value t189795 = P14_78302; ({ const Value t189796[] = {G14_78306, TX(2336)}; invoke(t189795, NM(154), SITE(120098), t189796, uint32_t(2)); }); });
(void)({ const Value t189797 = P14_78302; ({ const Value t189798[] = {G14_78306, Value(0.4), TX(2299), Value(0.8)}; invoke(t189797, NM(156), SITE(120099), t189798, uint32_t(4)); }); });
(void)({ const Value t189799 = P14_78302; ({ const Value t189800[] = {TX(10494), TX(1408)}; invoke(t189799, NM(154), SITE(120100), t189800, uint32_t(2)); }); });
for (Walk t189801(listed({Value(67.2), Value(70.8)})); t189801.next();) { Value y_78310 = t189801.now();
(void)({ const Value t189802 = P14_78302; ({ const Value t189803[] = {glue({TX(10495), y_78310, TX(10496), add(y_78310, Value(0.5)), TX(10497), add(y_78310, Value(0.5)), TX(10498), y_78310}), Value(1.1), TX(2318), Value(0.8)}; invoke(t189802, NM(156), SITE(120101), t189803, uint32_t(4)); }); });
}
Value L2_78307 = TX(10499);
(void)({ const Value t189804 = P14_78302; ({ const Value t189805[] = {L2_78307, TX(1408)}; invoke(t189804, NM(169), SITE(120102), t189805, uint32_t(2)); }); });
(void)({ const Value t189806 = P14_78302; ({ const Value t189807[] = {TX(10500), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t189806, NM(169), SITE(120103), t189807, uint32_t(2)); }); });
(void)({ const Value t189808 = P14_78302; ({ const Value t189809[] = {({ const Value t189810[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3370, undefined, t189810, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t189808, NM(169), SITE(120104), t189809, uint32_t(2)); }); });
(void)({ const Value t189811 = P14_78302; ({ const Value t189812[] = {TX(166), ({ const Value t189813[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3370, undefined, t189813, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t189811, NM(217), SITE(120105), t189812, uint32_t(3)); }); });
(void)({ const Value t189814 = P14_78302; ({ const Value t189815[] = {TX(10501), Value(0.35), TX(2318), Value(0.7)}; invoke(t189814, NM(1709), SITE(120106), t189815, uint32_t(4)); }); });
(void)({ const Value t189816 = P14_78302; ({ const Value t189817[] = {TX(1711), TX(10502), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t189816, NM(217), SITE(120107), t189817, uint32_t(3)); }); });
{ double x_78311 = 66.0;
for (; (x_78311 < 79.0); (void)(x_78311 = (x_78311 + 1.7))) {
(void)({ const Value t189819 = P14_78302; ({ const Value t189820[] = {glue({TX(2295), Value(x_78311), TX(10503), Value(x_78311), TX(25), Value((72.6 - (Jpow(Jmax(0.0, (x_78311 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2318), Value(0.55)}; invoke(t189819, NM(1709), SITE(120108), t189820, uint32_t(4)); }); });
} }
(void)({ const Value t189821 = P14_78302; ({ const Value t189822[] = {L2_78307, Value(0.45), TX(2299), Value(0.8)}; invoke(t189821, NM(1709), SITE(120109), t189822, uint32_t(4)); }); });
(void)({ const Value t189823 = P14_78302; ({ const Value t189824[] = {TX(10504), Value(0.4), TX(2299), Value(0.6)}; invoke(t189823, NM(1709), SITE(120110), t189824, uint32_t(4)); }); });
(void)({ const Value t189825 = P14_78302; ({ const Value t189826[] = {TX(10505), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t189825, NM(192), SITE(120111), t189826, uint32_t(4)); }); });
Value K_78308 = TX(10506);
(void)({ const Value t189827 = P14_78302; ({ const Value t189828[] = {K_78308, TX(2304)}; invoke(t189827, NM(169), SITE(120112), t189828, uint32_t(2)); }); });
(void)({ const Value t189829 = P14_78302; ({ const Value t189830[] = {K_78308, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t189829, NM(1710), SITE(120113), t189830, uint32_t(4)); }); });
(void)({ const Value t189831 = P14_78302; ({ const Value t189832[] = {K_78308, Value(0.4), TX(2299), Value(0.7)}; invoke(t189831, NM(1709), SITE(120114), t189832, uint32_t(4)); }); });
Value M6_78309 = TX(10507);
(void)({ const Value t189833 = P14_78302; ({ const Value t189834[] = {M6_78309, TX(1408)}; invoke(t189833, NM(154), SITE(120115), t189834, uint32_t(2)); }); });
for (Walk t189835(listed({Value(31.6), Value(35.0)})); t189835.next();) { Value y_78312 = t189835.now();
(void)({ const Value t189836 = P14_78302; ({ const Value t189837[] = {glue({TX(10508), y_78312, TX(10509), y_78312}), Value(0.7), TX(2318), Value(0.5)}; invoke(t189836, NM(156), SITE(120116), t189837, uint32_t(4)); }); });
}
(void)({ const Value t189838 = P14_78302; ({ const Value t189839[] = {M6_78309, Value(0.45), TX(2299), Value(0.7)}; invoke(t189838, NM(156), SITE(120117), t189839, uint32_t(4)); }); });
(void)({ const Value t189840 = P14_78302; ({ const Value t189841[] = {({ const Value t189842[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t189842, uint32_t(5)); }), TX(1408)}; invoke(t189840, NM(154), SITE(120118), t189841, uint32_t(2)); }); });
(void)({ const Value t189843 = P14_78302; ({ const Value t189844[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t189843, NM(542), SITE(120119), t189844, uint32_t(4)); }); });
return undefined;
}
// dash 114130
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78603 = c[0]; 
(void)({ const Value t191211[] = {P14_78603, TX(10776), Value((-27.0)), Value((-14.4))}; call(G.lid3_3414, undefined, t191211, uint32_t(4)); });
(void)({ const Value t191212 = P14_78603; ({ const Value t191213[] = {TX(10777), TX(1408)}; invoke(t191212, NM(154), SITE(120667), t191213, uint32_t(2)); }); });
(void)({ const Value t191214 = P14_78603; ({ const Value t191215[] = {TX(10778), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t191214, NM(192), SITE(120668), t191215, uint32_t(4)); }); });
(void)({ const Value t191216[] = {P14_78603, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_3411, undefined, t191216, uint32_t(6)); });
(void)({ const Value t191217 = P14_78603; ({ const Value t191218[] = {TX(10779), Value(0.5), TX(1408), Value(0.8)}; invoke(t191217, NM(156), SITE(120669), t191218, uint32_t(4)); }); });
(void)({ const Value t191219[] = {P14_78603, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3412, undefined, t191219, uint32_t(4)); });
(void)({ const Value t191220 = P14_78603; ({ const Value t191221[] = {TX(10780), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t191220, NM(154), SITE(120670), t191221, uint32_t(2)); }); });
(void)({ const Value t191222 = P14_78603; ({ const Value t191223[] = {TX(10781), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t191222, NM(156), SITE(120671), t191223, uint32_t(4)); }); });
(void)({ const Value t191224[] = {P14_78603, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3411, undefined, t191224, uint32_t(6)); });
(void)({ const Value t191225[] = {P14_78603, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3411, undefined, t191225, uint32_t(6)); });
(void)({ const Value t191226 = P14_78603; ({ const Value t191227[] = {({ const Value t191228[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3402, undefined, t191228, uint32_t(5)); }), TX(1408)}; invoke(t191226, NM(154), SITE(120672), t191227, uint32_t(2)); }); });
(void)({ const Value t191229 = P14_78603; ({ const Value t191230[] = {({ const Value t191231[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3402, undefined, t191231, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t191229, NM(154), SITE(120673), t191230, uint32_t(3)); }); });
(void)({ const Value t191232 = P14_78603; ({ const Value t191233[] = {({ const Value t191234[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3402, undefined, t191234, uint32_t(5)); }), TX(1408)}; invoke(t191232, NM(154), SITE(120674), t191233, uint32_t(2)); }); });
for (Walk t191235(listed({Value(53.0), Value(55.6), Value(58.2)})); t191235.next();) { Value x_78604 = t191235.now();
for (Walk t191236(listed({Value((-37.8)), Value((-35.6))})); t191236.next();) { Value y_78605 = t191236.now();
(void)({ const Value t191237 = P14_78603; ({ const Value t191238[] = {({ const Value t191239[] = {x_78604, y_78605, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3402, undefined, t191239, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t191237, NM(154), SITE(120675), t191238, uint32_t(2)); }); });
}
}
for (Walk t191240(listed({Value(33.6), Value(45.0), Value(56.4)})); t191240.next();) { Value x_78606 = t191240.now();
(void)({ const Value t191241[] = {P14_78603, x_78606, Value((-44.6)), Value(2.8)}; call(G.knob_3412, undefined, t191241, uint32_t(4)); });
}
(void)({ const Value t191242 = P14_78603; ({ const Value t191243[] = {TX(10782), Value(0.5), TX(1408), Value(0.8)}; invoke(t191242, NM(156), SITE(120676), t191243, uint32_t(4)); }); });
(void)({ const Value t191244[] = {P14_78603, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_3411, undefined, t191244, uint32_t(6)); });
(void)({ const Value t191245[] = {P14_78603, Value((-50.0)), Value((-23.0)), Value((-72.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t191245, uint32_t(7)); });
(void)({ const Value t191246[] = {P14_78603, Value(106.0), Value((-24.0)), Value(130.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191246, uint32_t(7)); });
(void)({ const Value t191247[] = {P14_78603, Value(34.0), Value(17.6)}; call(G.mirror8_3415, undefined, t191247, uint32_t(3)); });
return undefined;
}
// bonnet 115078
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78777 = c[0]; 
for (Walk t192871(listed({Value((-1.0)), Value(1.0)})); t192871.next();) { Value s2_78779 = t192871.now();
{
Value d_78781 = glue({TX(2295), Value(f13364(9.0, s2_78779)), TX(11098), Value(f13364(12.0, s2_78779)), TX(11099), Value(f13364(18.0, s2_78779)), TX(11100), Value(f13364(24.0, s2_78779)), TX(11101), Value(f13364(31.0, s2_78779)), TX(11102), Value(f13364(36.0, s2_78779)), TX(11103), Value(f13364(38.0, s2_78779)), TX(11104), Value(f13364(10.0, s2_78779)), TX(11105)});
(void)({ const Value t192872 = P14_78777; ({ const Value t192873[] = {d_78781, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192872, NM(192), SITE(121298), t192873, uint32_t(4)); }); });
(void)({ const Value t192874 = P14_78777; ({ const Value t192875[] = {d_78781, Value(0.35), TX(2299), Value(0.6)}; invoke(t192874, NM(156), SITE(121299), t192875, uint32_t(4)); }); });
(void)({ const Value t192876 = P14_78777; ({ const Value t192877[] = {glue({TX(2295), Value(f13364(14.0, s2_78779)), TX(11106), Value(f13364(20.0, s2_78779)), TX(11107)}), Value(1.0), TX(2317), Value(1.0)}; invoke(t192876, NM(156), SITE(121300), t192877, uint32_t(4)); }); });
(void)({ const Value t192878 = P14_78777; ({ const Value t192879[] = {({ const Value t192880[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192880, uint32_t(3)); }), TX(2336)}; invoke(t192878, NM(154), SITE(121301), t192879, uint32_t(2)); }); });
(void)({ const Value t192881 = P14_78777; ({ const Value t192882[] = {({ const Value t192883[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192883, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192881, NM(192), SITE(121302), t192882, uint32_t(4)); }); });
(void)({ const Value t192884 = P14_78777; ({ const Value t192885[] = {({ const Value t192886[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192886, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t192884, NM(156), SITE(121303), t192885, uint32_t(4)); }); });
}
}
Value b_78778 = TX(11108);
(void)({ const Value t192887 = P14_78777; ({ const Value t192888[] = {b_78778, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192887, NM(192), SITE(121304), t192888, uint32_t(4)); }); });
(void)({ const Value t192889 = P14_78777; ({ const Value t192890[] = {b_78778, Value(0.4), TX(2299), Value(0.6)}; invoke(t192889, NM(156), SITE(121305), t192890, uint32_t(4)); }); });
for (Walk t192891(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t192891.next();) { const Value t192892 = listOf(t192891.now()); Value x02_78783 = element(t192892, 0.0); Value x12_78784 = element(t192892, 1.0);
(void)({ const Value t192893 = P14_78777; ({ const Value t192894[] = {glue({TX(2295), x02_78783, TX(11109), Value((num(add(x02_78783, x12_78784)) / 2.0)), TX(11110), x12_78784, TX(11111)}), Value(0.4), ((equal(x02_78783, Value(10.0)) || equal(x02_78783, Value(56.0))) ? TX(1400) : TX(1339)), Value(0.7)}; invoke(t192893, NM(156), SITE(121306), t192894, uint32_t(4)); }); });
}
(void)({ const Value t192895 = P14_78777; ({ const Value t192896[] = {TX(11112), Value(0.4), TX(1339), Value(0.6)}; invoke(t192895, NM(156), SITE(121307), t192896, uint32_t(4)); }); });
return undefined;
}
// draw 116382
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79140 = c[0]; 
(void)({ const Value t195129 = P14_79140; ({ const Value t195130[] = {({ const Value t195131[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t195131, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t195129, NM(156), SITE(122177), t195130, uint32_t(4)); }); });
(void)({ const Value t195132 = P14_79140; ({ const Value t195133[] = {({ const Value t195134[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3370, undefined, t195134, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t195132, NM(156), SITE(122178), t195133, uint32_t(4)); }); });
(void)({ const Value t195135 = P14_79140; ({ const Value t195136[] = {({ const Value t195137[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3370, undefined, t195137, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t195135, NM(156), SITE(122179), t195136, uint32_t(4)); }); });
(void)({ const Value t195138 = P14_79140; ({ const Value t195139[] = {({ const Value t195140[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3370, undefined, t195140, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.6)}; invoke(t195138, NM(156), SITE(122180), t195139, uint32_t(4)); }); });
{ double i_79141 = 0.0;
for (; (i_79141 < 48.0); (i_79141 = (i_79141 + 1.0))) {
{
double a2_79142 = (i_79141 * 0.131); double r_79143 = (18.9 + (Jmod(i_79141, 3.0) * 0.4));
(void)({ const Value t195142 = P14_79140; ({ const Value t195143[] = {glue({TX(2295), ({ const Value t195144 = Value((r_79143 * std::cos(a2_79142))); ({ const Value t195145[] = {Value(2.0)}; invoke(t195144, NM(145), SITE(122181), t195145, uint32_t(1)); }); }), TX(25), ({ const Value t195146 = Value((r_79143 * std::sin(a2_79142))); ({ const Value t195147[] = {Value(2.0)}; invoke(t195146, NM(145), SITE(122182), t195147, uint32_t(1)); }); }), TX(2296), ({ const Value t195148 = Value((r_79143 * std::cos((a2_79142 + 0.1)))); ({ const Value t195149[] = {Value(2.0)}; invoke(t195148, NM(145), SITE(122183), t195149, uint32_t(1)); }); }), TX(25), ({ const Value t195150 = Value((r_79143 * std::sin((a2_79142 + 0.1)))); ({ const Value t195151[] = {Value(2.0)}; invoke(t195150, NM(145), SITE(122184), t195151, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t195142, NM(156), SITE(122185), t195143, uint32_t(4)); }); });
}
} }
for (Walk t195152(listed({Value(3.0), Value(177.0), Value(270.0)})); t195152.next();) { Value a2_79144 = t195152.now();
{
double c2_79145 = std::cos(((num(a2_79144) * M_PI) / 180.0)); double s2_79146 = std::sin(((num(a2_79144) * M_PI) / 180.0)); Value S37_79148 = glue({TX(2295), f13413(Value(4.0), 3.4, c2_79145, s2_79146), TX(2296), f13413(Value(12.0), 2.0, c2_79145, s2_79146), TX(2296), f13413(Value(16.4), 1.7, c2_79145, s2_79146), TX(2296), f13413(Value(18.3), 3.0, c2_79145, s2_79146), TX(2296), f13413(Value(18.3), (-3.0), c2_79145, s2_79146), TX(2296), f13413(Value(16.4), (-1.7), c2_79145, s2_79146), TX(2296), f13413(Value(12.0), (-2.0), c2_79145, s2_79146), TX(2296), f13413(Value(4.0), (-3.4), c2_79145, s2_79146), TX(2297)});
(void)({ const Value t195153 = P14_79140; ({ const Value t195154[] = {S37_79148, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t195153, NM(154), SITE(122186), t195154, uint32_t(2)); }); });
(void)({ const Value t195155 = P14_79140; ({ const Value t195156[] = {S37_79148, Value(0.3), TX(2299), Value(0.6)}; invoke(t195155, NM(156), SITE(122187), t195156, uint32_t(4)); }); });
(void)({ const Value t195157 = P14_79140; ({ const Value t195158[] = {glue({TX(2295), f13413(Value(6.0), 2.7, c2_79145, s2_79146), TX(2296), f13413(Value(12.0), 1.65, c2_79145, s2_79146), TX(2296), f13413(Value(16.4), 1.35, c2_79145, s2_79146)}), Value(0.3), TX(1551), Value(0.8)}; invoke(t195157, NM(156), SITE(122188), t195158, uint32_t(4)); }); });
for (Walk t195159(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t195159.next();) { const Value t195160 = listOf(t195159.now()); Value r_79151 = element(t195160, 0.0); Value q2_79152 = element(t195160, 1.0);
{
const Value t195165 = listOf(({ const Value t195163 = ({ const Value t195161 = f13413(r_79151, 0.0, c2_79145, s2_79146); ({ const Value t195162[] = {TX(25)}; invoke(t195161, NM(45), SITE(122189), t195162, uint32_t(1)); }); }); ({ const Value t195164[] = {global(NM(1012), SITE(122190))}; invoke(t195163, NM(41), SITE(122191), t195164, uint32_t(1)); }); })); Value x_79153 = element(t195165, 0.0); Value y_79154 = element(t195165, 1.0);
(void)({ const Value t195166 = P14_79140; ({ const Value t195167[] = {({ const Value t195168[] = {x_79153, y_79154, q2_79152}; call(G.ell_3370, undefined, t195168, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t195166, NM(154), SITE(122192), t195167, uint32_t(2)); }); });
(void)({ const Value t195169 = P14_79140; ({ const Value t195170[] = {({ const Value t195171[] = {x_79153, y_79154, q2_79152}; call(G.ell_3370, undefined, t195171, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.8)}; invoke(t195169, NM(156), SITE(122193), t195170, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t195172 = P14_79140; ({ const Value t195173[] = {({ const Value t195174[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195174, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t195172, NM(154), SITE(122194), t195173, uint32_t(2)); }); });
(void)({ const Value t195175 = P14_79140; ({ const Value t195176[] = {({ const Value t195177[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195177, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t195175, NM(192), SITE(122195), t195176, uint32_t(4)); }); });
(void)({ const Value t195178 = P14_79140; ({ const Value t195179[] = {({ const Value t195180[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195180, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.9)}; invoke(t195178, NM(156), SITE(122196), t195179, uint32_t(4)); }); });
(void)({ const Value t195181 = P14_79140; ({ const Value t195182[] = {({ const Value t195183[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3370, undefined, t195183, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t195181, NM(154), SITE(122197), t195182, uint32_t(2)); }); });
(void)({ const Value t195184 = P14_79140; ({ const Value t195185[] = {({ const Value t195186[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3370, undefined, t195186, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t195184, NM(154), SITE(122198), t195185, uint32_t(2)); }); });
{ double i_79155 = (-2.0);
for (; (i_79155 < 2.0); (i_79155 = (i_79155 + 1.0))) {
{ double k_79156 = (-2.0);
for (; (k_79156 < 2.0); (k_79156 = (k_79156 + 1.0))) {
if (truthy(Jmod(({ double t195189 = i_79155; (t195189 + k_79156); }), 2.0))) {
(void)({ const Value t195190 = P14_79140; ({ const Value t195191[] = {glue({TX(2295), Value(i_79155), TX(25), Value(k_79156), TX(11565)}), TX(1551), Value(0.9)}; invoke(t195190, NM(154), SITE(122199), t195191, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t195192 = P14_79140; ({ const Value t195193[] = {({ const Value t195194[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3370, undefined, t195194, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t195192, NM(156), SITE(122200), t195193, uint32_t(4)); }); });
return undefined;
}
// rear 118074
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79537 = c[0]; 
(void)({ const Value t198249 = P14_79537; ({ const Value t198250[] = {({ const Value t198251[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box5_3321, undefined, t198251, uint32_t(4)); }), TX(1408)}; invoke(t198249, NM(154), SITE(123325), t198250, uint32_t(2)); }); });
(void)({ const Value t198252 = P14_79537; ({ const Value t198253[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t198252, NM(513), SITE(123326), t198253, uint32_t(3)); }); });
(void)({ const Value t198254[] = {P14_79537, ({ const Value t198255[] = {G.E51r_3464}; call(G.half2_3316, undefined, t198255, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3323, undefined, t198254, uint32_t(6)); });
Value T4_79538 = ({ const Value t198256[] = {TX(12175)}; call(G.half2_3316, undefined, t198256, uint32_t(1)); });
(void)({ const Value t198257 = P14_79537; ({ const Value t198258[] = {T4_79538, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t198257, NM(154), SITE(123327), t198258, uint32_t(2)); }); });
(void)({ const Value t198259 = P14_79537; ({ const Value t198260[] = {T4_79538, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t198259, NM(192), SITE(123328), t198260, uint32_t(4)); }); });
(void)({ const Value t198261 = P14_79537; ({ const Value t198262[] = {({ const Value t198263[] = {TX(12176)}; call(G.half2_3316, undefined, t198263, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t198261, NM(154), SITE(123329), t198262, uint32_t(3)); }); });
(void)({ const Value t198264 = P14_79537; ({ const Value t198265[] = {T4_79538, Value(0.7), TX(1408), Value(0.75)}; invoke(t198264, NM(156), SITE(123330), t198265, uint32_t(4)); }); });
for (Walk t198266(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t198266.next();) { const Value t198267 = listOf(t198266.now()); Value y_79540 = element(t198267, 0.0); Value a2_79541 = element(t198267, 1.0); Value b_79542 = element(t198267, 2.0);
{
Value d_79543 = ({ const Value t198268[] = {glue({b_79542, TX(25), Value((num(y_79540) - 1.1)), TX(8391), a2_79541, TX(25), Value((num(y_79540) - 1.1)), TX(8391), Value((num(a2_79541) - 1.4)), TX(25), add(y_79540, Value(1.0)), TX(8391), b_79542, TX(25), add(y_79540, Value(1.0)), TX(1380)})}; call(G.shut_3318, undefined, t198268, uint32_t(1)); });
(void)({ const Value t198269 = P14_79537; ({ const Value t198270[] = {d_79543, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198269, NM(169), SITE(123331), t198270, uint32_t(2)); }); });
(void)({ const Value t198271 = P14_79537; ({ const Value t198272[] = {d_79543, Value(0.3), TX(1551), Value(0.4)}; invoke(t198271, NM(1709), SITE(123332), t198272, uint32_t(4)); }); });
}
}
(void)({ const Value t198273 = P14_79537; ({ const Value t198274[] = {({ const Value t198275[] = {TX(12177)}; call(G.half2_3316, undefined, t198275, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198273, NM(192), SITE(123333), t198274, uint32_t(4)); }); });
for (Walk t198276(listed({Value(85.2), Value(86.1)})); t198276.next();) { Value y_79544 = t198276.now();
(void)({ const Value t198277 = P14_79537; ({ const Value t198278[] = {glue({TX(12089), y_79544, TX(12178)}), Value(0.45), TX(1408), Value(0.75)}; invoke(t198277, NM(1709), SITE(123334), t198278, uint32_t(4)); }); });
}
Value M6_79539 = ({ const Value t198279[] = {TX(12179)}; call(G.half2_3316, undefined, t198279, uint32_t(1)); });
(void)({ const Value t198280 = P14_79537; ({ const Value t198281[] = {M6_79539, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t198280, NM(154), SITE(123335), t198281, uint32_t(2)); }); });
(void)({ const Value t198282 = P14_79537; ({ const Value t198283[] = {({ const Value t198284[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box5_3321, undefined, t198284, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t198282, NM(154), SITE(123336), t198283, uint32_t(3)); }); });
(void)({ const Value t198285 = P14_79537; ({ const Value t198286[] = {({ const Value t198287[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box5_3321, undefined, t198287, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t198285, NM(154), SITE(123337), t198286, uint32_t(3)); }); });
(void)({ const Value t198288 = P14_79537; ({ const Value t198289[] = {({ const Value t198290[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box5_3321, undefined, t198290, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t198288, NM(154), SITE(123338), t198289, uint32_t(3)); }); });
{ double y_79545 = 54.0; double q2_79546 = 0.0;
for (; (y_79545 < 78.0); (void)(y_79545 = (y_79545 + 1.5)), (q2_79546 = (q2_79546 + 1.0))) {
{ double x_79547 = (1.0 + (Jmod(q2_79546, 2.0) * 1.1));
for (; (x_79547 < 86.0); (void)(x_79547 = (x_79547 + 2.2))) {
(void)({ const Value t198293 = P14_79537; ({ const Value t198294[] = {({ const Value t198295[] = {Value(x_79547), Value(y_79545), Value(0.55), Value(0.4)}; call(G.ov2_3320, undefined, t198295, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t198293, NM(169), SITE(123339), t198294, uint32_t(3)); }); });
} }
} }
(void)({ const Value t198296 = P14_79537; ({ const Value t198297[] = {M6_79539, Value(0.7), TX(2299), Value(0.8)}; invoke(t198296, NM(156), SITE(123340), t198297, uint32_t(4)); }); });
for (Walk t198298(listed({Value(58.8), Value(77.2)})); t198298.next();) { Value x_79548 = t198298.now();
{
(void)({ const Value t198299 = P14_79537; ({ const Value t198300[] = {({ const Value t198301[] = {x_79548, Value(65.6), Value(9.3)}; call(G.ov2_3320, undefined, t198301, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t198299, NM(169), SITE(123341), t198300, uint32_t(2)); }); });
(void)({ const Value t198302 = P14_79537; ({ const Value t198303[] = {({ const Value t198304[] = {x_79548, Value(65.6), Value(9.0)}; call(G.ov2_3320, undefined, t198304, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t198302, NM(1709), SITE(123342), t198303, uint32_t(4)); }); });
}
}
(void)({ const Value t198305 = P14_79537; ({ const Value t198306[] = {TX(1711), ({ const Value t198307[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198307, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t198305, NM(217), SITE(123343), t198306, uint32_t(3)); }); });
(void)({ const Value t198308 = P14_79537; ({ const Value t198309[] = {({ const Value t198310[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3320, undefined, t198310, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.25)}; invoke(t198308, NM(1709), SITE(123344), t198309, uint32_t(4)); }); });
(void)({ const Value t198311 = P14_79537; ({ const Value t198312[] = {TX(2329), ({ const Value t198313[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3320, undefined, t198313, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t198311, NM(217), SITE(123345), t198312, uint32_t(3)); }); });
(void)({ const Value t198314 = P14_79537; ({ const Value t198315[] = {TX(23), ({ const Value t198316[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198316, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t198314, NM(217), SITE(123346), t198315, uint32_t(3)); }); });
(void)({ const Value t198317 = P14_79537; ({ const Value t198318[] = {({ const Value t198319[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3320, undefined, t198319, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.25)}; invoke(t198317, NM(1709), SITE(123347), t198318, uint32_t(4)); }); });
(void)({ const Value t198320 = P14_79537; ({ const Value t198321[] = {({ const Value t198322[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3320, undefined, t198322, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t198320, NM(169), SITE(123348), t198321, uint32_t(3)); }); });
for (Walk t198323(listed({Value(58.8), Value(77.2)})); t198323.next();) { Value x_79549 = t198323.now();
(void)({ const Value t198324 = P14_79537; ({ const Value t198325[] = {({ const Value t198326[] = {x_79549, Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198326, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198324, NM(1710), SITE(123349), t198325, uint32_t(4)); }); });
}
(void)({ const Value t198327 = P14_79537; ({ const Value t198328[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t198327, NM(542), SITE(123350), t198328, uint32_t(4)); }); });
(void)({ const Value t198329 = P14_79537; ({ const Value t198330[] = {({ const Value t198331[] = {TX(12180)}; call(G.half2_3316, undefined, t198331, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198329, NM(192), SITE(123351), t198330, uint32_t(4)); }); });
(void)({ const Value t198332 = P14_79537; ({ const Value t198333[] = {({ const Value t198334[] = {TX(12181)}; call(G.half2_3316, undefined, t198334, uint32_t(1)); }), TX(1408)}; invoke(t198332, NM(154), SITE(123352), t198333, uint32_t(2)); }); });
(void)({ const Value t198335 = P14_79537; ({ const Value t198336[] = {({ const Value t198337[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box5_3321, undefined, t198337, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t198335, NM(169), SITE(123353), t198336, uint32_t(3)); }); });
(void)({ const Value t198338 = P14_79537; ({ const Value t198339[] = {({ const Value t198340[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3320, undefined, t198340, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t198338, NM(169), SITE(123354), t198339, uint32_t(2)); }); });
(void)({ const Value t198341 = P14_79537; ({ const Value t198342[] = {({ const Value t198343[] = {TX(12182)}; call(G.half2_3316, undefined, t198343, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198341, NM(192), SITE(123355), t198342, uint32_t(4)); }); });
(void)({ const Value t198344 = P14_79537; ({ const Value t198345[] = {({ const Value t198346[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box5_3321, undefined, t198346, uint32_t(5)); }), TX(1408)}; invoke(t198344, NM(169), SITE(123356), t198345, uint32_t(2)); }); });
(void)({ const Value t198347 = P14_79537; ({ const Value t198348[] = {({ const Value t198349[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3321, undefined, t198349, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t198347, NM(169), SITE(123357), t198348, uint32_t(2)); }); });
(void)({ const Value t198350 = P14_79537; ({ const Value t198351[] = {({ const Value t198352[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3321, undefined, t198352, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t198350, NM(1710), SITE(123358), t198351, uint32_t(4)); }); });
(void)({ const Value t198353 = P14_79537; ({ const Value t198354[] = {({ const Value t198355[] = {TX(12183)}; call(G.half2_3316, undefined, t198355, uint32_t(1)); }), TX(1408)}; invoke(t198353, NM(154), SITE(123359), t198354, uint32_t(2)); }); });
(void)({ const Value t198356 = P14_79537; ({ const Value t198357[] = {({ const Value t198358[] = {TX(12184)}; call(G.shut_3318, undefined, t198358, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t198356, NM(1710), SITE(123360), t198357, uint32_t(4)); }); });
(void)({ const Value t198359 = P14_79537; ({ const Value t198360[] = {({ const Value t198361[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3321, undefined, t198361, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t198359, NM(154), SITE(123361), t198360, uint32_t(2)); }); });
(void)({ const Value t198362 = P14_79537; ({ const Value t198363[] = {({ const Value t198364[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3321, undefined, t198364, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198362, NM(156), SITE(123362), t198363, uint32_t(4)); }); });
(void)({ const Value t198365 = P14_79537; ({ const Value t198366[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t198365, NM(709), SITE(123363), t198366, uint32_t(4)); }); });
(void)({ const Value t198367 = P14_79537; ({ const Value t198368[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t198367, NM(709), SITE(123364), t198368, uint32_t(5)); }); });
return undefined;
}
// raise 119284
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79882 = c[0]; Value d_79883 = c[1]; Value y02_79884 = c[2]; Value y12_79885 = c[3]; Value t200561 = c[4]; if (t200561.undef()) t200561 = Value(0.1); Value a2_79886 = t200561; 
if (truthy(get(get(P14_79882, NM(80), SITE(124135)), NM(355), SITE(124136)))) {
{
if (equal(({ Value t200563; t200563 = ({ const Value t200564 = G.lane2_3492; if (t200564.none()) goto L200562; get(t200564, NM(755), SITE(124137)); }); L200562: t200563; }), d_79883)) {
(void)({ const Value t200565[] = {P14_79882, get(G.lane2_3492, NM(297), SITE(124138)), get(G.lane2_3492, NM(597), SITE(124139)), get(G.lane2_3492, NM(598), SITE(124140)), get(G.lane2_3492, NM(599), SITE(124141)), Value((0.4 + (num(a2_79886) * 14.0))), Value(17.0), made(SHAPE(1892), {get(G.lane2_3492, NM(1705), SITE(124142))})}; call(G.swell_3480, undefined, t200565, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t200566 = P14_79882; ({ const Value t200567[] = {d_79883, y02_79884, y12_79885, (truthy(({ const Value t200568[] = {P14_79882}; call(G.pale_3484, undefined, t200568, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1551), Value((num(a2_79886) * 2.4))}), listed({Value(1.0), TX(1551), a2_79886})}) : listed({listed({Value(0.0), TX(1551), a2_79886}), listed({Value(1.0), TX(1551), Value((num(a2_79886) * 0.5))})}))}; invoke(t200566, NM(192), SITE(124143), t200567, uint32_t(4)); }); });
return undefined;
}
// draw 119396
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79981 = c[0]; Value L2_79982 = c[1]; Value X_79983 = c[2]; 
const Value t200791 = listOf(({ const Value t200790[] = {P14_79981, L2_79982, X_79983, made(SHAPE(1895), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200790, uint32_t(4)); })); Value x_79984 = element(t200791, 0.0); Value y_79985 = element(t200791, 1.0);
(void)({ const Value t200792[] = {P14_79981, ({ const Value t200793[] = {Value((num(x_79984) * 0.84)), Value(0.0), Value((num(x_79984) * 0.52)), Value((num(y_79985) - 4.0))}; call(G.between4_3493, undefined, t200793, uint32_t(4)); }), Value(0.0), y_79985, Value(0.08)}; call(G.raise_3486, undefined, t200792, uint32_t(5)); });
(void)({ const Value t200794[] = {P14_79981, ({ const Value t200795[] = {Value((num(x_79984) * 0.84)), Value(0.0), Value((num(x_79984) * 0.52)), Value((num(y_79985) - 4.0))}; call(G.two5_3491, undefined, t200795, uint32_t(4)); }), Value(0.32)}; call(G.fold_3485, undefined, t200794, uint32_t(3)); });
(void)({ const Value t200796[] = {P14_79981, Value(19.0), Value(17.0), Value((num(L2_79982) * 0.36)), Value((num(L2_79982) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(1900), {Value(26.0), Value(5.0)})}; call(G.swell_3480, undefined, t200796, uint32_t(8)); });
Value q2_79986 = ({ const Value t200797[] = {Value((num(L2_79982) - 24.0))}; call(X_79983, undefined, t200797, uint32_t(1)); });
(void)({ const Value t200798[] = {P14_79981, Value((num(q2_79986) * 0.56)), Value((num(q2_79986) * 0.9)), Value((num(L2_79982) - 34.0)), Value((num(L2_79982) - 13.0))}; call(G.lid4_3489, undefined, t200798, uint32_t(5)); });
return undefined;
}
// draw 119687
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80179 = c[0]; Value L2_80180 = c[1]; Value X_80181 = c[2]; 
Value q2_80182 = ({ const Value t201330[] = {Value((num(L2_80180) * 0.5))}; call(X_80181, undefined, t201330, uint32_t(1)); });
(void)({ const Value t201331 = P14_80179; ({ const Value t201332[] = {({ const Value t201333[] = {Value(((-num(q2_80182)) * 0.05)), Value((num(L2_80180) * 0.36)), Value((num(q2_80182) * 0.05)), Value((num(L2_80180) * 0.56)), Value(3.0)}; call(G.box7_3488, undefined, t201333, uint32_t(5)); }), Value((num(L2_80180) * 0.34)), Value((num(L2_80180) * 0.56)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t201331, NM(192), SITE(124244), t201332, uint32_t(4)); }); });
(void)({ const Value t201334 = P14_80179; ({ const Value t201335[] = {glue({TX(2295), ({ const Value t201336[] = {Value(((-num(q2_80182)) * 0.5))}; call(G.N5_3479, undefined, t201336, uint32_t(1)); }), TX(25), ({ const Value t201337[] = {Value((num(L2_80180) * 0.3))}; call(G.N5_3479, undefined, t201337, uint32_t(1)); }), TX(2296), ({ const Value t201338[] = {Value((num(q2_80182) * 0.5))}; call(G.N5_3479, undefined, t201338, uint32_t(1)); }), TX(25), ({ const Value t201339[] = {Value((num(L2_80180) * 0.3))}; call(G.N5_3479, undefined, t201339, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.5)}; invoke(t201334, NM(156), SITE(124245), t201335, uint32_t(4)); }); });
for (Walk t201340(listed({Value((-1.0)), Value(1.0)})); t201340.next();) { Value s2_80183 = t201340.now();
{
(void)({ const Value t201341 = P14_80179; ({ const Value t201342[] = {({ const Value t201343[] = {Value((less(s2_80183, Value(0.0), 1) ? (num(q2_80182) * 0.6) : ((-num(q2_80182)) * 0.98))), Value(0.0), Value((less(s2_80183, Value(0.0), 1) ? (num(q2_80182) * 0.98) : ((-num(q2_80182)) * 0.6))), Value((num(L2_80180) * 0.84)), Value(9.0)}; call(G.box7_3488, undefined, t201343, uint32_t(5)); }), Value(0.0), Value((num(L2_80180) * 0.84)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.5), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.04)})})}; invoke(t201341, NM(192), SITE(124246), t201342, uint32_t(4)); }); });
{ double i_80184 = 0.0;
for (; (i_80184 < 6.0); (i_80184 = (i_80184 + 1.0))) {
(void)({ const Value t201345 = P14_80179; ({ const Value t201346[] = {glue({TX(2295), ({ const Value t201347[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.66))}; call(G.N5_3479, undefined, t201347, uint32_t(1)); }), TX(25), ({ const Value t201348[] = {Value((num(L2_80180) * (0.1 + (i_80184 * 0.045))))}; call(G.N5_3479, undefined, t201348, uint32_t(1)); }), TX(2296), ({ const Value t201349[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.93))}; call(G.N5_3479, undefined, t201349, uint32_t(1)); }), TX(25), ({ const Value t201350[] = {Value((num(L2_80180) * (0.095 + (i_80184 * 0.045))))}; call(G.N5_3479, undefined, t201350, uint32_t(1)); })}), Value(1.6), TX(1408), Value(0.6)}; invoke(t201345, NM(156), SITE(124247), t201346, uint32_t(4)); }); });
} }
(void)({ const Value t201351 = P14_80179; ({ const Value t201352[] = {glue({TX(2295), ({ const Value t201353[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.56))}; call(G.N5_3479, undefined, t201353, uint32_t(1)); }), TX(25), ({ const Value t201354[] = {Value((num(L2_80180) * 0.06))}; call(G.N5_3479, undefined, t201354, uint32_t(1)); }), TX(8002), ({ const Value t201355[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.52))}; call(G.N5_3479, undefined, t201355, uint32_t(1)); }), TX(25), ({ const Value t201356[] = {Value((num(L2_80180) * 0.5))}; call(G.N5_3479, undefined, t201356, uint32_t(1)); }), TX(183), ({ const Value t201357[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.44))}; call(G.N5_3479, undefined, t201357, uint32_t(1)); }), TX(25), ({ const Value t201358[] = {Value((num(L2_80180) * 0.86))}; call(G.N5_3479, undefined, t201358, uint32_t(1)); })}), Value(3.4), TX(1408), Value(0.12)}; invoke(t201351, NM(156), SITE(124248), t201352, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 119706
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80198 = c[0]; Value L2_80199 = c[1]; Value X_80200 = c[2]; 
const Value t201384 = listOf(({ const Value t201383[] = {P14_80198, L2_80199, X_80200, made(SHAPE(1895), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201383, uint32_t(4)); })); Value x_80201 = element(t201384, 0.0); Value y_80202 = element(t201384, 1.0);
(void)({ const Value t201385[] = {P14_80198, ({ const Value t201386[] = {Value((num(x_80201) * 0.66)), Value(0.0), Value((num(x_80201) * 0.34)), Value((num(y_80202) - 6.0)), Value(6.0)}; call(G.between4_3493, undefined, t201386, uint32_t(5)); }), Value(0.0), y_80202, Value(0.1)}; call(G.raise_3486, undefined, t201385, uint32_t(5)); });
(void)({ const Value t201387[] = {P14_80198, ({ const Value t201388[] = {Value((num(x_80201) * 0.66)), Value(0.0), Value((num(x_80201) * 0.34)), Value((num(y_80202) - 6.0)), Value(6.0)}; call(G.two5_3491, undefined, t201388, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3485, undefined, t201387, uint32_t(4)); });
Value q2_80203 = ({ const Value t201389[] = {Value((num(L2_80199) - 26.0))}; call(X_80200, undefined, t201389, uint32_t(1)); });
(void)({ const Value t201390[] = {P14_80198, Value((num(({ const Value t201391[] = {Value(4.0)}; call(X_80200, undefined, t201391, uint32_t(1)); })) * 0.86)), Value((num(q2_80203) * 0.76)), Value(0.0), add(L2_80199, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201390, uint32_t(8)); });
(void)({ const Value t201392[] = {P14_80198, Value((num(q2_80203) * 0.54)), Value((num(q2_80203) * 0.88)), Value((num(L2_80199) - 36.0)), Value((num(L2_80199) - 15.0))}; call(G.lid4_3489, undefined, t201392, uint32_t(5)); });
return undefined;
}
// tell 120033
Value w13603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_80316 = c[0]; 
Value T4_80317 = ({ const Value t201651 = self; Value t201650 = get(t201651, NM(2288), SITE(124486)); if (!truthy(t201650)) { t201650 = construct(global(NM(369), SITE(124488)), nullptr, uint32_t(0)); set(t201651, NM(2288), t201650, SITE(124487)); } t201650; }); Value seen2_80318 = construct(global(NM(428), SITE(124489)), nullptr, uint32_t(0));
for (Walk t201652(listed({TX(659), TX(4245), TX(1708)})); t201652.next();) { Value map_80321 = t201652.now();
for (Walk t201653(element(sc_80316, map_80321)); t201653.next();) { const Value t201654 = listOf(t201653.now()); Value k_80322 = element(t201654, 0.0); Value q2_80323 = element(t201654, 1.0);
{
Value key7_80324 = add(map_80321, k_80322);
(void)({ const Value t201655 = seen2_80318; ({ const Value t201656[] = {key7_80324}; invoke(t201655, NM(432), SITE(124490), t201656, uint32_t(1)); }); });
Box* e_80325 = box(({ const Value t201657 = T4_80317; ({ const Value t201658[] = {key7_80324}; invoke(t201657, NM(147), SITE(124491), t201658, uint32_t(1)); }); }));
if ((!truthy(e_80325->v) || !equal(get(e_80325->v, NM(524), SITE(124492)), q2_80323))) {
{
(void)({ const Value t201659 = T4_80317; ({ const Value t201660[] = {key7_80324, (e_80325->v = made(SHAPE(1911), {q2_80323, map_80321, k_80322, construct(global(NM(369), SITE(124493)), nullptr, uint32_t(0))}))}; invoke(t201659, NM(150), SITE(124494), t201660, uint32_t(2)); }); });
(void)({ const Value t201661 = self; ({ const Value t201662[] = {TX(12597), get(self, NM(2331), SITE(124495)), map_80321, k_80322, made(SHAPE(1912), {get(q2_80323, NM(81), SITE(124496)), get(q2_80323, NM(11), SITE(124497)), get(q2_80323, NM(0), SITE(124498)), get(q2_80323, NM(33), SITE(124499)), get(q2_80323, NM(74), SITE(124500)), f13604(get(q2_80323, NM(62), SITE(124501))), f13604(get(q2_80323, NM(385), SITE(124502))), f13604(get(q2_80323, NM(2255), SITE(124503))), f13604(get(q2_80323, NM(859), SITE(124504))), f13604(get(q2_80323, NM(2934), SITE(124505))), lengthOf(({ const Value t201663 = get(q2_80323, NM(413), SITE(124506)); ({ const Value t201664[] = {Value(function(w13605, "", 1, {self}, 2))}; invoke(t201663, NM(4), SITE(124507), t201664, uint32_t(1)); }); }), SITE(124508)), ({ const Value t201665 = get(q2_80323, NM(218), SITE(124509)); truthy(t201665) ? t201665 : Value(array()); }), ({ const Value t201666 = get(q2_80323, NM(848), SITE(124510)); truthy(t201666) ? t201666 : Value(array()); }), ({ const Value t201668 = ({ const Value t201667 = get(q2_80323, NM(2945), SITE(124511)); truthy(t201667) ? t201667 : Value(array()); }); ({ const Value t201669[] = {Value(function(w13606, "", 1, {}, 2))}; invoke(t201668, NM(41), SITE(124512), t201669, uint32_t(1)); }); })})}; invoke(t201661, NM(935), SITE(124513), t201662, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t201670 = get(q2_80323, NM(802), SITE(124514)); !truthy(t201670) ? t201670 : Value(!truthy(get(e_80325->v, NM(802), SITE(124515)))); }))) {
{
(void)({ const bool t201671 = true; set(e_80325->v, NM(802), Value(t201671), SITE(124516)); t201671; });
(void)({ const Value t201672 = self; ({ const Value t201673[] = {TX(4585), get(self, NM(2331), SITE(124517)), k_80322, f13604(get(q2_80323, NM(802), SITE(124518))), f13604(get(get(sc_80316, NM(802), SITE(124519)), NM(1283), SITE(124520)))}; invoke(t201672, NM(935), SITE(124521), t201673, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t201674 = get(q2_80323, NM(1670), SITE(124522)); !truthy(t201674) ? t201674 : Value(!truthy(get(e_80325->v, NM(1670), SITE(124523)))); }))) {
{
(void)({ const bool t201675 = true; set(e_80325->v, NM(1670), Value(t201675), SITE(124524)); t201675; });
(void)({ const Value t201676 = self; ({ const Value t201677[] = {TX(2282), get(self, NM(2331), SITE(124525)), k_80322, f13604(get(q2_80323, NM(1670), SITE(124526))), f13604(get(sc_80316, NM(2933), SITE(124527)))}; invoke(t201676, NM(935), SITE(124528), t201677, uint32_t(5)); }); });
}
}
(void)({ const Value t201678 = get(q2_80323, NM(413), SITE(124529)); ({ const Value t201679[] = {Value(function(w13607, "", 2, {Value(reinterpret_cast<uint64_t>(e_80325), 0), map_80321, k_80322, self}, 2))}; invoke(t201678, NM(12), SITE(124530), t201679, uint32_t(1)); }); });
}
}
}
for (Walk t201680(get(sc_80316, NM(429), SITE(124531))); t201680.next();) { const Value t201681 = listOf(t201680.now()); Value k_80331 = element(t201681, 0.0); Value q2_80332 = element(t201681, 1.0);
{
Value key7_80333 = add(TX(6440), k_80331); Value c2_80334 = get(q2_80332, NM(1653), SITE(124532));
if (!truthy(c2_80334)) {
continue;
}
(void)({ const Value t201682 = seen2_80318; ({ const Value t201683[] = {key7_80333}; invoke(t201682, NM(432), SITE(124533), t201683, uint32_t(1)); }); });
if (!equal(({ Value t201685; t201685 = ({ const Value t201688 = ({ const Value t201686 = T4_80317; ({ const Value t201687[] = {key7_80333}; invoke(t201686, NM(147), SITE(124534), t201687, uint32_t(1)); }); }); if (t201688.none()) goto L201684; get(t201688, NM(99), SITE(124535)); }); L201684: t201685; }), c2_80334)) {
{
(void)({ const Value t201689 = T4_80317; ({ const Value t201690[] = {key7_80333, made(SHAPE(1913), {c2_80334, TX(6440), k_80331})}; invoke(t201689, NM(150), SITE(124536), t201690, uint32_t(2)); }); });
(void)({ const Value t201691 = self; ({ const Value t201692[] = {TX(12598), get(self, NM(2331), SITE(124537)), k_80331, made(SHAPE(1914), {get(q2_80332, NM(76), SITE(124538)), get(q2_80332, NM(74), SITE(124539)), get(q2_80332, NM(176), SITE(124540)), get(q2_80332, NM(605), SITE(124541)), get(c2_80334, NM(297), SITE(124542)), get(c2_80334, NM(597), SITE(124543)), get(c2_80334, NM(598), SITE(124544)), get(c2_80334, NM(599), SITE(124545)), get(get(c2_80334, NM(93), SITE(124546)), NM(1), SITE(124547)), get(c2_80334, NM(180), SITE(124548)), get(q2_80332, NM(946), SITE(124549)), f13604(get(q2_80332, NM(417), SITE(124550))), f13604(get(q2_80332, NM(191), SITE(124551)))})}; invoke(t201691, NM(935), SITE(124552), t201692, uint32_t(4)); }); });
}
}
}
}
for (Walk t201693(T4_80317); t201693.next();) { const Value t201694 = listOf(t201693.now()); Value key7_80335 = element(t201694, 0.0); Value e_80336 = element(t201694, 1.0);
if (!truthy(({ const Value t201695 = seen2_80318; ({ const Value t201696[] = {key7_80335}; invoke(t201695, NM(10), SITE(124553), t201696, uint32_t(1)); }); }))) {
{
(void)({ const Value t201697 = T4_80317; ({ const Value t201698[] = {key7_80335}; invoke(t201697, NM(471), SITE(124554), t201698, uint32_t(1)); }); });
(void)({ const Value t201699 = self; ({ const Value t201700[] = {TX(12599), get(self, NM(2331), SITE(124555)), get(e_80336, NM(41), SITE(124556)), get(e_80336, NM(107), SITE(124557))}; invoke(t201699, NM(935), SITE(124558), t201700, uint32_t(4)); }); });
}
}
}
(void)({ const Value t201701 = get(self, NM(278), SITE(124559)); invoke(t201701, NM(514), SITE(124560), nullptr, uint32_t(0)); });
return undefined;
}
// end 120218
Value w13629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3507 = ({ Value t201869 = get(self, NM(107), SITE(124760)); f13630(t201869, G.spare2_3507); }));
(void)(G.spare22_3508 = ({ Value t201870 = get(self, NM(603), SITE(124761)); f13630(t201870, G.spare22_3508); }));
(void)({ const Value t201872 = ({ const Value t201871 = null; set(self, NM(603), t201871, SITE(124762)); t201871; }); set(self, NM(107), t201872, SITE(124763)); t201872; });
(void)({ const Value t201873[] = {G.tired_3510}; call(global(NM(1219), SITE(124764)), undefined, t201873, uint32_t(1)); });
(void)(G.tired_3510 = ({ const Value t201874[] = {Value(function(w13631, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(999), SITE(124765)), undefined, t201874, uint32_t(2)); }));
return undefined;
}
// step 120240
Value w13632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201886 = c[0]; if (t201886.undef()) t201886 = Value(1200000.0); Value most_80375 = t201886; Value t201887 = c[1]; if (t201887.undef()) t201887 = Value(6.0); Value made4_80376 = t201887; Value t201888 = c[2]; if (t201888.undef()) t201888 = Value(5.0); Value long3_80377 = t201888; 
Value gl_80378 = get(self, NM(278), SITE(124772));
if (truthy(get(self, NM(191), SITE(124773)))) {
(void)({ const Value t201891 = ({ const Value t201889 = get(self, NM(191), SITE(124774)); ({ const Value t201890[] = {made4_80376, Value(2.0)}; invoke(t201889, NM(370), SITE(124775), t201890, uint32_t(2)); }); }); set(self, NM(1577), t201891, SITE(124776)); t201891; });
}
Value n3_80379 = Value(0.0); double i_80380 = 0.0; Value up6_80381 = Value(0.0);
Value t0_80382 = ({ const Value t201892 = global(NM(997), SITE(124777)); invoke(t201892, NM(907), SITE(124778), nullptr, uint32_t(0)); });
if (((less(most_80375, Value(2000000.0), 0) && ((num(t0_80382) - num(({ const Value t201893 = get(self, NM(1224), SITE(124779)); truthy(t201893) ? t201893 : t0_80382; }))) > 22.0)) && less(lengthOf(get(self, NM(524), SITE(124780)), SITE(124781)), Value(240.0), 0))) {
(void)(most_80375 = Value(Jmin(num(most_80375), 400000.0)));
}
(void)({ const Value t201894 = t0_80382; set(self, NM(1224), t201894, SITE(124782)); t201894; });
{ for (; (({ double t201896 = i_80380; less(Value(t201896), lengthOf(get(self, NM(524), SITE(124783)), SITE(124784)), 0); }) && (({ Value t201897 = n3_80379; less(t201897, most_80375, 0); }) && less(Value((num(({ const Value t201898 = global(NM(997), SITE(124785)); invoke(t201898, NM(907), SITE(124786), nullptr, uint32_t(0)); })) - num(t0_80382))), long3_80377, 0))); (i_80380 = (i_80380 + 1.0))) {
{
Value b_80383 = ({ const Value t201902 = ({ const Value t201899 = self; ({ const Value t201900[] = {({ Value t201901 = get(self, NM(524), SITE(124787)); element(t201901, i_80380); })}; invoke(t201899, NM(817), SITE(124788), t201900, uint32_t(1)); }); }); truthy(t201902) ? t201902 : Value(0.0); });
(void)(n3_80379 = add(n3_80379, b_80383));
if (truthy(get(({ Value t201903 = get(self, NM(524), SITE(124789)); element(t201903, i_80380); }), NM(603), SITE(124790)))) {
(void)(up6_80381 = add(up6_80381, b_80383));
}
}
} }
if (truthy(i_80380)) {
(void)({ const Value t201904 = get(self, NM(524), SITE(124791)); ({ const Value t201905[] = {Value(0.0), Value(i_80380)}; invoke(t201904, NM(284), SITE(124792), t201905, uint32_t(2)); }); });
}
while (truthy(({ const Value t201906 = lengthOf(get(self, NM(1607), SITE(124793)), SITE(124794)); !truthy(t201906) ? t201906 : Value((((num(t0_80382) - num(element(element(get(self, NM(1607), SITE(124795)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1607), SITE(124796)), SITE(124797)), Value(400.0), 1))); }))) {
{
const Value t201908 = listOf(({ const Value t201907 = get(self, NM(1607), SITE(124798)); invoke(t201907, NM(200), SITE(124799), nullptr, uint32_t(0)); })); Value w_80384 = element(t201908, 1.0); Value q2_80385 = element(t201908, 2.0);
if (equal(w_80384, TX(4344))) { (void)({ const Value t201909 = gl_80378; ({ const Value t201910[] = {q2_80385}; invoke(t201909, NM(445), SITE(124800), t201910, uint32_t(1)); }); });
 } else { (void)({ const Value t201911 = gl_80378; ({ const Value t201912[] = {q2_80385}; invoke(t201911, NM(896), SITE(124801), t201912, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t201914 = ({ Value t201913 = n3_80379; less(t201913, up6_80381, 1); }); !t201914 ? Value(t201914) : get(self, NM(107), SITE(124802)); }))) {
(void)({ const Value t201915 = get(self, NM(107), SITE(124803)); ({ const Value t201916[] = {made(SHAPE(1924), {Value(({ Value t201917 = n3_80379; (num(t201917) - num(up6_80381)); }))})}; invoke(t201915, NM(2300), SITE(124804), t201916, uint32_t(1)); }); });
}
if (truthy(({ const Value t201918 = up6_80381; !truthy(t201918) ? t201918 : get(self, NM(603), SITE(124805)); }))) {
(void)({ const Value t201919 = get(self, NM(603), SITE(124806)); ({ const Value t201920[] = {made(SHAPE(1924), {up6_80381})}; invoke(t201919, NM(2300), SITE(124807), t201920, uint32_t(1)); }); });
}
return n3_80379;
}
// rested 121736
Value w13755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81196 = c[0]; Value K_81197 = c[1]; Value s2_81198 = c[2]; Value H5_81199 = c[3]; 
Value w_81200 = get(A3_81196, NM(32), SITE(126629)); Value t_81201 = get(A3_81196, NM(1405), SITE(126630));
for (Walk t204069(({ const Value t204070 = get(get(A3_81196, NM(1698), SITE(126631)), NM(173), SITE(126632)); invoke(t204070, NM(1114), SITE(126633), nullptr, uint32_t(0)); })); t204069.next();) { Value e_81202 = t204069.now();
for (Walk t204071(get(e_81202, NM(413), SITE(126634))); t204071.next();) { Value i_81203 = t204071.now();
{
Value v_81204 = ({ Value t204073; t204073 = ({ const Value t204074 = i_81203; if (t204074.none()) goto L204072; get(t204074, NM(757), SITE(126635)); }); L204072: t204073; });
if (((!truthy(({ Value t204076; t204076 = ({ const Value t204077 = v_81204; if (t204077.none()) goto L204075; get(t204077, NM(1352), SITE(126636)); }); L204075: t204076; })) || ({ Value t204078 = get(i_81203, NM(76), SITE(126637)); less(t204078, Value((num(s2_81198) - 30.0)), 0); })) || ({ Value t204079 = get(i_81203, NM(76), SITE(126638)); less(t204079, add(s2_81198, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t204080 = get(v_81204, NM(1854), SITE(126639)); (num(t204080) - num(get(self, NM(94), SITE(126640)))); })) < 0.4)) {
{
(void)({ const Value t204081 = get(self, NM(94), SITE(126641)); set(v_81204, NM(1854), t204081, SITE(126642)); t204081; });
Value was_81205 = ({ const Value t204082 = get(v_81204, NM(1363), SITE(126643)); truthy(t204082) ? t204082 : Value(array()); });
(void)({ const Value t204089 = ({ const Value t204087 = ({ const Value t204085 = ({ const Value t204083 = K_81197; ({ const Value t204084[] = {made(SHAPE(1792), {get(v_81204, NM(81), SITE(126644)), get(v_81204, NM(74), SITE(126645)), get(v_81204, NM(78), SITE(126646)), get(v_81204, NM(18), SITE(126647)), get(v_81204, NM(1352), SITE(126648)), Value(function(w13756, "r", 1, {w_81200, v_81204}, 2))})}; invoke(t204083, NM(1443), SITE(126649), t204084, uint32_t(1)); }); }); ({ const Value t204086[] = {Value(function(w13757, "", 1, {}, 2))}; invoke(t204085, NM(4), SITE(126650), t204086, uint32_t(1)); }); }); ({ const Value t204088[] = {Value(function(w13758, "", 2, {was_81205, i_81203, v_81204}, 2))}; invoke(t204087, NM(41), SITE(126651), t204088, uint32_t(1)); }); }); set(v_81204, NM(1363), t204089, SITE(126652)); t204089; });
}
}
for (Walk t204090(get(v_81204, NM(1363), SITE(126653))); t204090.next();) { Value o_81210 = t204090.now();
{
double d_81211 = (num(get(o_81210, NM(81), SITE(126654))) - num(s2_81198));
if ((d_81211 < (-14.0))) {
continue;
}
const Value t204094 = listOf(({ const Value t204092 = o_81210; Value t204091 = get(t204092, NM(3061), SITE(126655)); if (!truthy(t204091)) { t204091 = ({ const Value t204093[] = {o_81210, get(get(w_81200, NM(62), SITE(126657)), NM(1), SITE(126658))}; call(G.specOf_3501, undefined, t204093, uint32_t(2)); }); set(t204092, NM(3061), t204091, SITE(126656)); } t204091; })); Value key7_81212 = element(t204094, 0.0); Value spec_81213 = element(t204094, 1.0); Value parts3_81214 = ({ const Value t204095 = get(A3_81196, NM(1698), SITE(126659)); ({ const Value t204096[] = {key7_81212, spec_81213}; invoke(t204095, NM(898), SITE(126660), t204096, uint32_t(2)); }); });
if (!truthy(parts3_81214)) {
continue;
}
Value st4_81215 = ({ const Value t204097[] = {o_81210, Value(function(w13759, "", 0, {o_81210, H5_81199}, 2))}; call(G.sure_3577, undefined, t204097, uint32_t(2)); });
if (truthy(st4_81215)) {
(void)({ const Value t204098 = parts3_81214; ({ const Value t204099[] = {Value(function(w13760, "", 2, {st4_81215, o_81210, t_81201, s2_81198, v_81204, self}, 2))}; invoke(t204098, NM(12), SITE(126661), t204099, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 122275
Value w13812(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value time_81511 = c.fn->held_()[2];   
return ({ const Value t205299 = get(self, NM(3056), SITE(127740)); ({ const Value t205300[] = {self, K_81537, s2_81506, time_81511}; invoke(t205299, NM(271), SITE(127741), t205300, uint32_t(4)); }); });
}
// tone 122457
Value w13830(const Call& c) { (void)c;     Value q2_81642 = c[0]; 
return q2_81642;
}
// constructor 123284
Value w13926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_82118 = c[0]; 
(void)({ const Value t206308 = own8_82118; set(self, NM(1115), t206308, SITE(128655)); t206308; });
(void)({ const Value t206310 = ({ const Value t206309[] = {null, Value(1.0)}; construct(G.Glass_3622, t206309, uint32_t(2)); }); set(self, NM(571), t206310, SITE(128656)); t206310; });
(void)({ const double t206311 = 0.0; set(self, NM(1204), Value(t206311), SITE(128657)); t206311; });
(void)({ const Value t206312 = made(SHAPE(1967), {Value(0.0), Value(0.0)}); set(self, NM(141), t206312, SITE(128658)); t206312; });
return self;
}
// trip 123347
Value w13935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_82153 = ({ Value t206392 = get(self, NM(1204), SITE(128739)); (num(t206392) * num(get(G.U_107, NM(107), SITE(128740)))); });
return ((w_82153 < 1000.0) ? ({ const Value t206393 = Value(w_82153); ({ const Value t206394[] = {Value(1.0)}; invoke(t206393, NM(145), SITE(128741), t206394, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_82153)))));
}
// door 124341
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82735 = c[0]; 
(void)({ const Value t207934 = D9_82735; ({ const Value t207935[] = {TX(12805), TX(1408)}; invoke(t207934, NM(154), SITE(129836), t207935, uint32_t(2)); }); });
(void)({ const Value t207936 = D9_82735; ({ const Value t207937[] = {TX(12806), Value(0.7), TX(2336), Value(0.85)}; invoke(t207936, NM(156), SITE(129837), t207937, uint32_t(4)); }); });
(void)({ const Value t207938 = D9_82735; ({ const Value t207939[] = {({ const Value t207940 = D9_82735; ({ const Value t207941[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t207940, NM(204), SITE(129838), t207941, uint32_t(5)); }); }), TX(1408)}; invoke(t207938, NM(154), SITE(129839), t207939, uint32_t(2)); }); });
(void)({ const Value t207942 = D9_82735; ({ const Value t207943[] = {({ const Value t207944 = D9_82735; ({ const Value t207945[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t207944, NM(204), SITE(129840), t207945, uint32_t(5)); }); }), Value(0.5), TX(2336), Value(0.85)}; invoke(t207942, NM(306), SITE(129841), t207943, uint32_t(4)); }); });
(void)({ const Value t207946 = D9_82735; ({ const Value t207947[] = {({ const Value t207948 = D9_82735; ({ const Value t207949[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t207948, NM(204), SITE(129842), t207949, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.2)}; invoke(t207946, NM(154), SITE(129843), t207947, uint32_t(4)); }); });
Value I2_82736 = TX(12807);
(void)({ const Value t207950 = D9_82735; ({ const Value t207951[] = {I2_82736, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t207950, NM(154), SITE(129844), t207951, uint32_t(2)); }); });
(void)({ const Value t207952 = D9_82735; ({ const Value t207953[] = {I2_82736, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207952, NM(192), SITE(129845), t207953, uint32_t(2)); }); });
(void)({ const Value t207954 = D9_82735; ({ const Value t207955[] = {TX(12808), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t207954, NM(154), SITE(129846), t207955, uint32_t(4)); }); });
(void)({ const Value t207956 = D9_82735; ({ const Value t207957[] = {TX(12809), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207956, NM(156), SITE(129847), t207957, uint32_t(5)); }); });
for (Walk t207958(listed({Value(18.0), Value(22.0), Value(26.0)})); t207958.next();) { Value b_82737 = t207958.now();
(void)({ const Value t207959 = D9_82735; ({ const Value t207960[] = {({ const Value t207961 = D9_82735; ({ const Value t207962[] = {b_82737, Value(20.6), add(b_82737, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t207961, NM(204), SITE(129848), t207962, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t207959, NM(154), SITE(129849), t207960, uint32_t(4)); }); });
}
(void)({ const Value t207963[] = {D9_82735, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_3649, undefined, t207963, uint32_t(4)); });
return undefined;
}
// also 124470
Value w14048(const Call& c) { (void)c;     Value P14_82754 = c[0]; Value near11_82755 = c[1]; Value far6_82756 = c[2]; 
Value r_82757 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t208072 = P14_82754; ({ const Value t208073[] = {({ const Value t208074 = far6_82756; ({ const Value t208075[] = {({ const Value t208078 = ({ const Value t208076 = far6_82756; ({ const Value t208077[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208076, NM(40), SITE(129900), t208077, uint32_t(3)); }); }); ({ const Value t208079[] = {Value(function(w14049, "", 2, {r_82757}, 2))}; invoke(t208078, NM(41), SITE(129901), t208079, uint32_t(1)); }); })}; invoke(t208074, NM(571), SITE(129902), t208075, uint32_t(1)); }); }), TX(2336)}; invoke(t208072, NM(154), SITE(129903), t208073, uint32_t(2)); }); });
(void)({ const Value t208080 = P14_82754; ({ const Value t208081[] = {({ const Value t208082 = far6_82756; ({ const Value t208083[] = {({ const Value t208086 = ({ const Value t208084 = far6_82756; ({ const Value t208085[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208084, NM(40), SITE(129904), t208085, uint32_t(3)); }); }); ({ const Value t208087[] = {Value(function(w14050, "", 2, {r_82757}, 2))}; invoke(t208086, NM(41), SITE(129905), t208087, uint32_t(1)); }); })}; invoke(t208082, NM(571), SITE(129906), t208083, uint32_t(1)); }); }), TX(1408)}; invoke(t208080, NM(154), SITE(129907), t208081, uint32_t(2)); }); });
for (Walk t208088(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t208088.next();) { Value y_82762 = t208088.now();
(void)({ const Value t208089 = P14_82754; ({ const Value t208090[] = {({ const Value t208091 = far6_82756; ({ const Value t208092[] = {listed({listed({Value(({ Value t208093 = element(r_82757, 0.0); (num(t208093) - std::sqrt((9.6 - (num(y_82762) * num(y_82762))))); })), add(element(r_82757, 1.0), y_82762)}), listed({({ Value t208094 = element(r_82757, 0.0); add(t208094, Value(std::sqrt((9.6 - (num(y_82762) * num(y_82762)))))); }), add(element(r_82757, 1.0), y_82762)})}), Value(false)}; invoke(t208091, NM(571), SITE(129908), t208092, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t208089, NM(156), SITE(129909), t208090, uint32_t(4)); }); });
}
return undefined;
}
// crank5 125167
Value w14095(const Call& c) { (void)c;     Value D9_82900 = c[0]; Value b_82901 = c[1]; Value h4_82902 = c[2]; Value x_82903 = c[3]; Value y_82904 = c[4]; Value t208984 = c[5]; if (t208984.undef()) t208984 = TX(2336); Value col_82905 = t208984; 
(void)({ const Value t208985 = D9_82900; ({ const Value t208986[] = {({ const Value t208987 = D9_82900; ({ const Value t208988[] = {b_82901, h4_82902, Value(2.4)}; invoke(t208987, NM(40), SITE(130333), t208988, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208985, NM(154), SITE(130334), t208986, uint32_t(4)); }); });
(void)({ const Value t208989 = D9_82900; ({ const Value t208990[] = {({ const Value t208991 = D9_82900; ({ const Value t208992[] = {b_82901, h4_82902, Value(2.4)}; invoke(t208991, NM(40), SITE(130335), t208992, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208989, NM(306), SITE(130336), t208990, uint32_t(5)); }); });
(void)({ const Value t208993 = D9_82900; ({ const Value t208994[] = {listed({listed({b_82901, h4_82902}), listed({add(b_82901, x_82903), add(h4_82902, y_82904)})}), Value(1.7), col_82905, Value(1.0), Value(3.0)}; invoke(t208993, NM(156), SITE(130337), t208994, uint32_t(5)); }); });
(void)({ const Value t208995 = D9_82900; ({ const Value t208996[] = {({ const Value t208997 = D9_82900; ({ const Value t208998[] = {add(b_82901, x_82903), add(h4_82902, y_82904), Value(2.0)}; invoke(t208997, NM(40), SITE(130338), t208998, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t208995, NM(154), SITE(130339), t208996, uint32_t(4)); }); });
(void)({ const Value t208999 = D9_82900; ({ const Value t209000[] = {({ const Value t209001 = D9_82900; ({ const Value t209002[] = {add(b_82901, x_82903), add(h4_82902, y_82904), Value(2.0)}; invoke(t209001, NM(40), SITE(130340), t209002, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208999, NM(306), SITE(130341), t209000, uint32_t(5)); }); });
return undefined;
}
// SIZE 126024
Value w14184(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_3705;
}
// hung2 127108
Value w14357(const Call& c) { (void)c;     Value p_83584 = c[0]; Value t210927 = c[1]; if (t210927.undef()) t210927 = Value(object()); Value s2_83585 = t210927; 
(void)({ const Value t210928 = p_83584; ({ const Value t210929[] = {Value(0.5), Value(0.1), Value(function(w14358, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t210928, NM(404), SITE(131604), t210929, uint32_t(6)); }); });
if (truthy(get(s2_83585, NM(2104), SITE(131605)))) {
(void)({ const Value t210930 = p_83584; ({ const Value t210931[] = {TX(13168), Value(0.0), TX(4112), Value(0.014)}; invoke(t210930, NM(755), SITE(131606), t210931, uint32_t(4)); }); });
}
(void)({ const Value t210932 = p_83584; ({ const Value t210933[] = {Value(0.0), Value(0.0), Value(function(w14359, "", 1, {s2_83585}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t210932, NM(404), SITE(131607), t210933, uint32_t(6)); }); });
return undefined;
}
// start 130234
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84924 = c[0]; 
Value C3_84925 = get(self, NM(99), SITE(134782)); Value L2_84926 = ({ const Value t214901 = ({ const Value t214900 = construct(G.Loose_3070, nullptr, uint32_t(0)); set(self, NM(484), t214900, SITE(134783)); t214900; }); set(self, NM(1115), t214901, SITE(134784)); t214901; });
(void)({ const Value t214902 = self; invoke(t214902, NM(149), SITE(134785), nullptr, uint32_t(0)); });
(void)({ const Value t214904 = ({ const Value t214903 = L2_84926; set(self, NM(484), t214903, SITE(134786)); t214903; }); set(self, NM(1115), t214904, SITE(134787)); t214904; });
(void)({ const Value t214905 = global(NM(2), SITE(134788)); ({ const Value t214906[] = {L2_84926, made(SHAPE(2014), {made(SHAPE(2015), {get(C3_84925, NM(155), SITE(134789)), Value(({ Value t214907 = get(C3_84925, NM(330), SITE(134790)); (num(t214907) - num(get(C3_84925, NM(525), SITE(134791)))); })), Value(0.0), get(C3_84925, NM(97), SITE(134792)), Value(({ double t214908 = (num(get(C3_84925, NM(11), SITE(134793))) / 2.0); (t214908 - num(get(C3_84925, NM(525), SITE(134794)))); })), Value(({ double t214909 = ((-num(get(C3_84925, NM(11), SITE(134795)))) / 2.0); (t214909 - num(get(C3_84925, NM(525), SITE(134796)))); }))}), get(C3_84925, NM(9), SITE(134797)), Value((num(get(C3_84925, NM(11), SITE(134798))) / 2.0)), Value((-0.4))})}; invoke(t214905, NM(400), SITE(134799), t214906, uint32_t(2)); }); });
(void)({ const Value t214910 = get(q2_84924, NM(9), SITE(134800)); set(self, NM(9), t214910, SITE(134801)); t214910; });
(void)({ const double t214911 = 0.0; set(self, NM(93), Value(t214911), SITE(134802)); t214911; });
(void)({ const Value t214913 = ({ Obj* t214912 = object(4); t214912->put(NM(37), Value(1000000000.0)); t214912->put(NM(264), Value(1000000000.0)); t214912->put(NM(371), Value(1000000000.0)); copyInto(t214912, q2_84924); Value{t214912}; }); set(self, NM(524), t214913, SITE(134803)); t214913; });
Value n3_84927 = ({ const Value t214914 = get(q2_84924, NM(72), SITE(134804)); !t214914.none() ? t214914 : Value(1.0); });
(void)({ const Value t214917 = ({ const Value t214915 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t214916[] = {Value(function(w14597, "", 1, {n3_84927}, 2))}; invoke(t214915, NM(41), SITE(134805), t214916, uint32_t(1)); }); }); set(self, NM(72), t214917, SITE(134806)); t214917; });
if ((std::fabs(num(element(get(self, NM(72), SITE(134807)), 0.0))) < 0.25)) {
(void)({ Value t214919 = get(self, NM(72), SITE(134809)); ({ const double t214918 = (less(element(get(self, NM(72), SITE(134808)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t214919, Value(0.0), Value(t214918)); t214918; }); });
}
double v_84928 = (num(get(q2_84924, NM(1739), SITE(134810))) / 3.6);
(void)({ const Value t214921 = ({ const Value t214920[] = {Value((num(get(q2_84924, NM(1739), SITE(134811))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_3888, undefined, t214920, uint32_t(3)); }); set(self, NM(1127), t214921, SITE(134812)); t214921; });
(void)({ const Value t214922 = made(SHAPE(2016), {Value(0.0), Value(0.0), Value(0.0), Value(v_84928), Value(0.0), Value(0.0), Value((equal(get(q2_84924, NM(9), SITE(134813)), TX(13276)) ? 0.55 : 0.0)), Value((equal(get(q2_84924, NM(9), SITE(134814)), TX(13276)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(191), t214922, SITE(134815)); t214922; });
Value m3_84929 = get(self, NM(191), SITE(134816)); double way2_84930 = (less(element(get(self, NM(72), SITE(134817)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_84924, NM(9), SITE(134818)), TX(2523))) {
{
(void)({ const Value t214924 = ({ const Value t214923[] = {get(q2_84924, NM(1739), SITE(134819)), get(C3_84925, NM(9), SITE(134820))}; call(G.blow_3065, undefined, t214923, uint32_t(2)); }); set(self, NM(1051), t214924, SITE(134821)); t214924; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134822)), TX(4580))) {
{
(void)({ const double t214926 = (way2_84930 * num(({ const Value t214925[] = {Value((1.1 + (v_84928 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_3888, undefined, t214925, uint32_t(3)); }))); set(m3_84929, NM(32), Value(t214926), SITE(134823)); t214926; });
(void)({ const double t214927 = ((way2_84930 * v_84928) * 0.05); set(m3_84929, NM(3250), Value(t214927), SITE(134824)); t214927; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134825)), TX(1059))) {
{
double s2_84932 = (({ Value t214928 = get(q2_84924, NM(37), SITE(134826)); less(t214928, get(q2_84924, NM(264), SITE(134827)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t214929 = (s2_84932 * 0.1); set(m3_84929, NM(100), Value(t214929), SITE(134828)); t214929; });
(void)({ const double t214930 = ((s2_84932 * v_84928) * 0.1); set(m3_84929, NM(3250), Value(t214930), SITE(134829)); t214930; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134830)), TX(1091))) {
{ double i_84933 = 0.0;
for (; (i_84933 < 16.0); (i_84933 = (i_84933 + 1.0))) {
(void)({ const Value t214932 = L2_84926; ({ const Value t214933[] = {Value(3.0), ({ Value t214935 = get(C3_84925, NM(1805), SITE(134831)); add(t214935, Value(((num(({ const Value t214934[] = {Value(i_84933)}; call(G.rand_3894, undefined, t214934, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C3_84925, NM(155), SITE(134832))) * 0.5)), Value(((v_84928 + (num(({ const Value t214936[] = {Value((i_84933 + 50.0))}; call(G.rand_3894, undefined, t214936, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t214937[] = {Value((i_84933 + 90.0))}; call(G.rand_3894, undefined, t214937, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t214938[] = {Value((i_84933 + 20.0))}; call(G.rand_3894, undefined, t214938, uint32_t(1)); })), Value(1.2)}; invoke(t214932, NM(762), SITE(134833), t214933, uint32_t(7)); }); });
} }
}
if (equal(get(q2_84924, NM(9), SITE(134834)), TX(1091))) {
{
(void)({ const Value t214939 = L2_84926; ({ const Value t214940[] = {get(G.BIT_3059, NM(681), SITE(134835)), get(C3_84925, NM(1805), SITE(134836)), Value(0.4), Value((v_84928 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t214939, NM(2928), SITE(134837), t214940, uint32_t(7)); }); });
{ double i_84934 = 0.0;
for (; (i_84934 < 6.0); (i_84934 = (i_84934 + 1.0))) {
(void)({ const Value t214942 = L2_84926; ({ const Value t214943[] = {get(G.BIT_3059, NM(2929), SITE(134838)), get(C3_84925, NM(1805), SITE(134839)), Value(0.4), Value((v_84928 * (0.6 + (0.4 * num(({ const Value t214944[] = {Value(i_84934)}; call(G.rand_3894, undefined, t214944, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t214945[] = {Value((i_84934 + 9.0))}; call(G.rand_3894, undefined, t214945, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t214942, NM(2928), SITE(134840), t214943, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_84924, NM(9), SITE(134841)), TX(6238))) {
{ double i_84935 = 0.0;
for (; (i_84935 < 9.0); (i_84935 = (i_84935 + 1.0))) {
(void)({ const Value t214947 = L2_84926; ({ const Value t214948[] = {get(G.BIT_3059, NM(1175), SITE(134842)), get(C3_84925, NM(525), SITE(134843)), Value(0.3), Value((v_84928 * (0.4 + (0.5 * num(({ const Value t214949[] = {Value(i_84935)}; call(G.rand_3894, undefined, t214949, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t214950[] = {Value((i_84935 + 5.0))}; call(G.rand_3894, undefined, t214950, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t214951[] = {Value((i_84935 + 7.0))}; call(G.rand_3894, undefined, t214951, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t214947, NM(2928), SITE(134844), t214948, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 131410
Value w14681(const Call& c) { (void)c;   const Value ride4_85532 = c.fn->held_()[0];  Value u_85585 = c[0]; Value v2_85586 = c[1]; 
return Value(((truthy(get(ride4_85532, NM(264), SITE(136591))) ? less(u_85585, Value(0.21), 0) : less(v2_85586, Value(0.8), 1)) ? 0.7 : 0.84));
}
// function 132937
Value w14864(const Call& c) { (void)c;   const Value below2_86083 = c.fn->held_()[0];  Value p_86087 = c[0]; 
return ({ const bool t218606 = less(get(p_86087, NM(3359), SITE(138462)), below2_86083, 1); t218606 ? Value(t218606) : get(p_86087, NM(3347), SITE(138463)); });
}
// function 133325
Value w14980(const Call& c) { Globals& G = *now_; (void)c;     Value e_86287 = c[0]; 
return Value(({ double t219643 = ({ Value t219642 = ({ const Value t219641[] = {e_86287, TX(13508), TX(1760), TX(13512), TX(13509)}; call(G.at9_3975, undefined, t219641, uint32_t(5)); }); (num(t219642) * num(get(e_86287, NM(292), SITE(139198)))); }); (t219643 * (equal(get(e_86287, NM(348), SITE(139199)), TX(13512)) ? 0.6 : 1.0)); }));
}
// function 133375
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value e_86333 = c[0]; 
return Value((({ double t219945 = ({ Value t219942 = ({ const Value t219939[] = {e_86333, TX(13525), TX(162), TX(13523), TX(1879), TX(13524)}; call(G.at9_3975, undefined, t219939, uint32_t(6)); }); (num(t219942) * num(({ const Value t219940 = e_86333; ({ const Value t219941[] = {Value((-2.0)), Value(3.0)}; invoke(t219940, NM(350), SITE(139343), t219941, uint32_t(2)); }); }))); }); (t219945 * num(({ const Value t219943 = e_86333; ({ const Value t219944[] = {Value(112.0), Value(206.0)}; invoke(t219943, NM(368), SITE(139344), t219944, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133540
Value w15129(const Call& c) { (void)c;     Value e_86444 = c[0]; 
return Value(({ double t220537 = ({ double t220536 = ({ Value t220533 = ({ const Value t220529 = e_86444; ({ const Value t220530[] = {TX(1708), TX(1654), TX(13490)}; invoke(t220529, NM(6), SITE(139605), t220530, uint32_t(3)); }); }); (num(t220533) * num(({ const Value t220531 = e_86444; ({ const Value t220532[] = {Value((-6.0)), Value(0.0)}; invoke(t220531, NM(350), SITE(139606), t220532, uint32_t(2)); }); }))); }); (t220536 * num(({ const Value t220534 = e_86444; ({ const Value t220535[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t220534, NM(368), SITE(139607), t220535, uint32_t(3)); }); }))); }); (t220537 * (truthy(get(e_86444, NM(2879), SITE(139608))) ? 0.5 : 1.2)); }));
}
// function 133555
Value w15144(const Call& c) { (void)c;     Value e_86459 = c[0]; 
return Value((({ Value t220653 = ({ const Value t220649 = e_86459; ({ const Value t220650[] = {TX(137)}; invoke(t220649, NM(6), SITE(139660), t220650, uint32_t(1)); }); }); (num(t220653) * num(({ const Value t220651 = e_86459; ({ const Value t220652[] = {Value((-5.0)), Value(0.0)}; invoke(t220651, NM(350), SITE(139661), t220652, uint32_t(2)); }); }))); }) * 1.3));
}
// function 133613
Value w15199(const Call& c) { (void)c;     Value e_86514 = c[0]; 
return Value(({ Value t221040 = ({ double t221036 = (0.25 * num(({ const Value t221032 = e_86514; ({ const Value t221033[] = {TX(168), TX(1654), TX(97)}; invoke(t221032, NM(6), SITE(139873), t221033, uint32_t(3)); }); }))); add(Value(t221036), ({ const Value t221034 = e_86514; ({ const Value t221035[] = {Value(1500.0)}; invoke(t221034, NM(173), SITE(139874), t221035, uint32_t(1)); }); })); }); (num(t221040) * ({ double t221039 = ({ double t221037 = (num(get(e_86514, NM(3414), SITE(139875))) * 1.8); (t221037 + (0.35 * num(get(e_86514, NM(223), SITE(139876))))); }); (t221039 + ({ double t221038 = (equal(get(e_86514, NM(62), SITE(139877)), TX(13528)) ? 0.4 : 0.12); (t221038 * num(get(e_86514, NM(292), SITE(139878)))); })); })); }));
}
// function 133614
Value w15200(const Call& c) { (void)c;     Value e_86515 = c[0]; 
return Value(({ double t221047 = ({ Value t221044 = add(({ const Value t221041 = e_86515; ({ const Value t221042[] = {Value(2000.0)}; invoke(t221041, NM(173), SITE(139879), t221042, uint32_t(1)); }); }), Value(0.06)); (num(t221044) * ({ double t221043 = (0.5 + (0.6 * num(get(e_86515, NM(3415), SITE(139880))))); (t221043 + (0.7 * num(get(e_86515, NM(292), SITE(139881))))); })); }); (t221047 * (truthy(({ const Value t221045 = e_86515; ({ const Value t221046[] = {TX(1569)}; invoke(t221045, NM(6), SITE(139882), t221046, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 133622
Value w15207(const Call& c) { (void)c;     Value e_86522 = c[0]; 
return Value(({ Value t221084 = ({ const Value t221080 = e_86522; ({ const Value t221081[] = {TX(13171), TX(168), TX(97), TX(7380)}; invoke(t221080, NM(6), SITE(139903), t221081, uint32_t(4)); }); }); (num(t221084) * num(({ const Value t221082 = e_86522; ({ const Value t221083[] = {Value((-2.0)), Value(3.0)}; invoke(t221082, NM(350), SITE(139904), t221083, uint32_t(2)); }); }))); }));
}
// function 133625
Value w15210(const Call& c) { (void)c;     Value e_86525 = c[0]; 
return Value(({ double t221099 = ({ double t221096 = (truthy(get(e_86525, NM(1290), SITE(139912))) ? 1.6 : 0.15); (t221096 * num(({ Value t221095 = ({ Value t221094 = get(e_86525, NM(292), SITE(139913)); add(t221094, get(e_86525, NM(3415), SITE(139914))); }); add(t221095, Value((0.3 * num(get(e_86525, NM(223), SITE(139915)))))); }))); }); (t221099 * num(({ const Value t221097 = e_86525; ({ const Value t221098[] = {TX(13171), TX(168), TX(97), TX(44)}; invoke(t221097, NM(6), SITE(139916), t221098, uint32_t(4)); }); }))); }));
}
// drone 134196
Value w15338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86845 = c[0]; Value k_86846 = c[1]; Value x_86847 = c[2]; Value z_86848 = c[3]; Value L2_86849 = c[4]; Value t222502 = c[5]; if (t222502.undef()) t222502 = Value(1.0); Value on13_86850 = t222502; Value t222503 = c[6]; if (t222503.undef()) t222503 = Value(object()); Value more7_86851 = t222503; 
Value T4_86852 = (equal(k_86846, TX(3491)) ? listed({TX(3491)}) : ({ const Value t222504 = self; ({ const Value t222505[] = {k_86846}; invoke(t222504, NM(3444), SITE(141045), t222505, uint32_t(1)); }); }));
if ((less(on13_86850, Value(0.02), 2) || !truthy(lengthOf(T4_86852, SITE(141046))))) {
return ({ ({ const Value t222506 = get(self, NM(3418), SITE(141047)); ({ const Value t222507[] = {id_86845}; invoke(t222506, NM(471), SITE(141048), t222507, uint32_t(1)); }); }); undefined; });
}
double spl_86853 = ({ Value t222512 = ({ const Value t222508 = get(more7_86851, NM(38), SITE(141049)); !t222508.none() ? t222508 : Value(99.0); }); Jmin(num(t222512), num(add(({ const Value t222509 = self; ({ const Value t222510[] = {L2_86849, x_86847, z_86848, ({ const Value t222511 = get(more7_86851, NM(155), SITE(141050)); truthy(t222511) ? t222511 : Value(6.0); })}; invoke(t222509, NM(3443), SITE(141051), t222510, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_86850))))))); });
if ((spl_86853 < 17.0)) {
return ({ ({ const Value t222513 = get(self, NM(3418), SITE(141052)); ({ const Value t222514[] = {id_86845}; invoke(t222513, NM(471), SITE(141053), t222514, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t222515 = get(self, NM(1094), SITE(141054)); ({ const Value t222516[] = {id_86845}; invoke(t222515, NM(432), SITE(141055), t222516, uint32_t(1)); }); });
Value d_86854 = ({ const Value t222517 = get(self, NM(3418), SITE(141056)); ({ const Value t222518[] = {id_86845}; invoke(t222517, NM(147), SITE(141057), t222518, uint32_t(1)); }); });
if (truthy(d_86854)) {
(void)({ const Value t222519 = global(NM(2), SITE(141058)); ({ const Value t222520[] = {d_86854, made(SHAPE(2103), {x_86847, z_86848, Value(spl_86853), ({ const Value t222521 = get(more7_86851, NM(2365), SITE(141059)); truthy(t222521) ? t222521 : Value(0.0); }), ({ const Value t222522 = get(more7_86851, NM(263), SITE(141060)); truthy(t222522) ? t222522 : Value(0.0); })})}; invoke(t222519, NM(400), SITE(141061), t222520, uint32_t(2)); }); });
} else {
(void)({ const Value t222523 = get(self, NM(3418), SITE(141062)); ({ const Value t222524[] = {id_86845, made(SHAPE(2104), {id_86845, element(T4_86852, ({ double t222527 = double(i32(({ Value t222526 = ({ const Value t222525[] = {Value(double(i32(Jround(num(x_86847))) & i32(65535.0))), Value(48.0)}; call(G.hash_29, undefined, t222525, uint32_t(2)); }); (num(t222526) * num(lengthOf(T4_86852, SITE(141063)))); })) | i32(0.0)); Jmod(t222527, num(lengthOf(T4_86852, SITE(141064)))); })), x_86847, z_86848, ({ const Value t222528 = get(more7_86851, NM(155), SITE(141065)); truthy(t222528) ? t222528 : Value(6.0); }), Value(spl_86853), ({ const Value t222529 = get(more7_86851, NM(2365), SITE(141066)); truthy(t222529) ? t222529 : Value(0.0); }), ({ const Value t222530 = get(more7_86851, NM(263), SITE(141067)); truthy(t222530) ? t222530 : Value(0.0); }), ({ const Value t222531 = get(more7_86851, NM(1552), SITE(141068)); truthy(t222531) ? t222531 : Value(1.0); }), ({ const Value t222532 = get(more7_86851, NM(248), SITE(141069)); truthy(t222532) ? t222532 : Value(0.0); })})}; invoke(t222523, NM(150), SITE(141070), t222524, uint32_t(2)); }); });
}
return undefined;
}
// any 134577
Value w15378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87010 = c[0]; 
Value L2_87011 = ({ const Value t223163 = ({ const Value t223162 = self; Value t223161 = get(t223162, NM(3473), SITE(141673)); if (!truthy(t223161)) { t223161 = construct(global(NM(369), SITE(141675)), nullptr, uint32_t(0)); set(t223162, NM(3473), t223161, SITE(141674)); } t223161; }); ({ const Value t223164[] = {name_87010}; invoke(t223163, NM(147), SITE(141676), t223164, uint32_t(1)); }); });
if (!truthy(L2_87011)) {
(void)({ const Value t223165 = get(self, NM(3473), SITE(141677)); ({ const Value t223166[] = {name_87010, (L2_87011 = ({ const Value t223169 = ({ const Value t223167 = global(NM(2), SITE(141678)); ({ const Value t223168[] = {get(self, NM(3327), SITE(141679))}; invoke(t223167, NM(415), SITE(141680), t223168, uint32_t(1)); }); }); ({ const Value t223170[] = {Value(function(w15379, "", 1, {name_87010}, 2))}; invoke(t223169, NM(4), SITE(141681), t223170, uint32_t(1)); }); }))}; invoke(t223165, NM(150), SITE(141682), t223166, uint32_t(2)); }); });
}
return L2_87011;
}
// mix 135391
Value w15462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87368 = c[0]; 
Value f3_87369 = get(self, NM(3461), SITE(142818)); Value W6_87370 = Value(object()); bool cabin2_87371 = equal(get(self, NM(692), SITE(142819)), Value(2.0)); bool moon3_87372 = equal(get(self, NM(62), SITE(142820)), TX(1553));
double ear_87373 = (8.0 * num(get(get(self, NM(3463), SITE(142821)), NM(764), SITE(142822)))); Value level2_87374 = Value(function(w15463, "level2", 1, {Value(ear_87373), self}, 2));
if ((less(get(self, NM(90), SITE(142823)), Value(0.004), 1) && less(get(self, NM(816), SITE(142824)), Value(0.02), 1))) {
{
for (Walk t224351(get(get(self, NM(3463), SITE(142825)), NM(3419), SITE(142826))); t224351.next();) { const Value t224352 = listOf(t224351.now()); Value k_87382 = element(t224352, 0.0); Value spl_87383 = element(t224352, 1.0);
(void)({ const Value t224354 = ({ const Value t224353[] = {spl_87383}; call(level2_87374, undefined, t224353, uint32_t(1)); }); put(W6_87370, k_87382, t224354); t224354; });
}
for (Walk t224355(({ const Value t224356 = get(get(self, NM(3463), SITE(142827)), NM(3418), SITE(142828)); invoke(t224356, NM(1114), SITE(142829), nullptr, uint32_t(0)); })); t224355.next();) { Value d_87384 = t224355.now();
(void)({ Value t224362 = get(d_87384, NM(1), SITE(142834)); ({ const Value t224361 = ({ const Value t224357 = global(NM(2), SITE(142830)); ({ const Value t224358[] = {({ const Value t224359[] = {({ const Value t224360[] = {get(d_87384, NM(3443), SITE(142831))}; call(level2_87374, undefined, t224360, uint32_t(1)); })}; construct(global(NM(1012), SITE(142832)), t224359, uint32_t(1)); }), made(SHAPE(2145), {d_87384})}; invoke(t224357, NM(400), SITE(142833), t224358, uint32_t(2)); }); }); put(W6_87370, t224362, t224361); t224361; }); });
}
}
}
if (((less(get(self, NM(69), SITE(142835)), Value(0.01), 1) && !moon3_87372) && !truthy(get(self, NM(1662), SITE(142836))))) {
{
double r_87385 = Jpow(num(get(self, NM(69), SITE(142837))), 0.7);
if (cabin2_87371) {
{
(void)({ const double t224364 = (num(({ const Value t224363[] = {Value((-4.0))}; call(G.db2_4008, undefined, t224363, uint32_t(1)); })) * r_87385); set(W6_87370, NM(209), Value(t224364), SITE(142838)); t224364; });
(void)({ const double t224366 = (num(({ const Value t224365[] = {Value((-14.0))}; call(G.db2_4008, undefined, t224365, uint32_t(1)); })) * r_87385); set(W6_87370, NM(69), Value(t224366), SITE(142839)); t224366; });
}
} else {
(void)({ const double t224368 = (num(({ const Value t224367[] = {Value((-8.0))}; call(G.db2_4008, undefined, t224367, uint32_t(1)); })) * r_87385); set(W6_87370, NM(69), Value(t224368), SITE(142840)); t224368; });
}
}
}
if (truthy(({ Value t224370; t224370 = ({ const Value t224371 = f3_87369; if (t224371.none()) goto L224369; get(t224371, NM(171), SITE(142841)); }); L224369: t224370; }))) {
(void)({ const double t224376 = ({ Value t224375 = ({ const Value t224372[] = {Value((truthy(get(f3_87369, NM(497), SITE(142842))) ? (-11.0) : (-17.0)))}; call(G.db2_4008, undefined, t224372, uint32_t(1)); }); (num(t224375) * num(({ const Value t224373[] = {Value(((({ Value t224374 = get(self, NM(93), SITE(142843)); (num(t224374) - num(get(f3_87369, NM(2598), SITE(142844)))); }) - 0.4) / 1.2))}; call(G.lim5_4007, undefined, t224373, uint32_t(1)); }))); }); set(W6_87370, NM(847), Value(t224376), SITE(142845)); t224376; });
}
(void)({ const Value t224377 = W6_87370; set(self, NM(1376), t224377, SITE(142846)); t224377; });
if (!truthy(({ const Value t224378 = self; invoke(t224378, NM(757), SITE(142847), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t224379 = self; invoke(t224379, NM(3208), SITE(142848), nullptr, uint32_t(0)); });
if (less(({ const Value t224381 = add(({ const Value t224380 = get(self, NM(352), SITE(142849)); truthy(t224380) ? t224380 : Value(0.0); }), dt_87368); set(self, NM(352), t224381, SITE(142850)); t224381; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t224382 = 0.0; set(self, NM(352), Value(t224382), SITE(142851)); t224382; });
Value a2_87375 = get(get(self, NM(3375), SITE(142852)), NM(3376), SITE(142853));
Value q2_87376 = ({ const Value t224383 = get(get(self, NM(155), SITE(142854)), NM(907), SITE(142855)); truthy(t224383) ? t224383 : Value(object()); }); bool run9_87377 = (less(get(q2_87376, NM(2178), SITE(142856)), Value(0.0), 1) || equal(get(q2_87376, NM(2178), SITE(142857)), Value(true))); double loud_87378 = (run9_87377 ? ({ Value t224390 = ({ const Value t224384[] = {Value(({ Value t224387 = ({ const Value t224385 = get(q2_87376, NM(28), SITE(142858)); truthy(t224385) ? t224385 : Value(0.0); }); (num(t224387) / num(({ const Value t224386 = get(q2_87376, NM(1749), SITE(142859)); truthy(t224386) ? t224386 : Value(7000.0); }))); }))}; call(G.lim5_4007, undefined, t224384, uint32_t(1)); }); (num(t224390) * (0.25 + (0.75 * num(({ const Value t224388[] = {({ const Value t224389 = get(q2_87376, NM(2362), SITE(142860)); truthy(t224389) ? t224389 : Value(0.0); })}; call(G.lim5_4007, undefined, t224388, uint32_t(1)); }))))); }) : 0.0); double in__87379 = (equal(get(self, NM(692), SITE(142861)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t224391 = get(get(self, NM(892), SITE(142862)), NM(590), SITE(142863)); ({ const Value t224392[] = {Value(({ double t224395 = ({ double t224394 = (num(get(self, NM(2188), SITE(142864))) * in__87379); (t224394 * num(({ const Value t224393[] = {Value((-5.0))}; call(G.db2_4008, undefined, t224393, uint32_t(1)); }))); }); (t224395 * ((less(get(self, NM(313), SITE(142866)), Value(0.0), 1) && less(get(self, NM(313), SITE(142867)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(313), SITE(142865))), 0.7))) : 1.0)); })), a2_87375, Value(0.1)}; invoke(t224391, NM(3378), SITE(142868), t224392, uint32_t(3)); }); });
(void)({ const Value t224396 = get(get(self, NM(248), SITE(142869)), NM(3396), SITE(142870)); ({ const Value t224397[] = {Value((equal(get(self, NM(692), SITE(142871)), Value(2.0)) ? 1150.0 : 15500.0)), a2_87375, Value(0.12)}; invoke(t224396, NM(3378), SITE(142872), t224397, uint32_t(3)); }); });
(void)({ const Value t224398 = get(get(self, NM(2012), SITE(142873)), NM(590), SITE(142874)); ({ const Value t224399[] = {Value((({ Value t224401 = get(self, NM(90), SITE(142875)); (num(t224401) * num(({ const Value t224400[] = {Value((-4.0))}; call(G.db2_4008, undefined, t224400, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_87378)))), a2_87375, Value(0.15)}; invoke(t224398, NM(3378), SITE(142876), t224399, uint32_t(3)); }); });
for (Walk t224402(get(self, NM(1323), SITE(142877))); t224402.next();) { Value v_87386 = t224402.now();
if (truthy(({ const Value t224406 = ({ const Value t224405 = ({ const Value t224403 = get(v_87386, NM(3496), SITE(142878)); !truthy(t224403) ? t224403 : get(v_87386, NM(590), SITE(142879)); }); !truthy(t224405) ? t224405 : Value(({ Value t224404 = get(self, NM(93), SITE(142880)); less(t224404, get(v_87386, NM(1765), SITE(142881)), 1); })); }); !truthy(t224406) ? t224406 : Value(!truthy(get(v_87386, NM(1993), SITE(142882)))); }))) {
{
Value q3_87387 = ({ const Value t224407 = self; ({ const Value t224408[] = {v_87386}; invoke(t224407, NM(3493), SITE(142883), t224408, uint32_t(1)); }); }); Value N8_87388 = get(v_87386, NM(3496), SITE(142884));
if (truthy(({ const Value t224409 = get(v_87386, NM(3494), SITE(142885)); !truthy(t224409) ? t224409 : Value(less(a2_87375, Value((num(get(v_87386, NM(3494), SITE(142886))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t224410 = get(get(v_87386, NM(590), SITE(142887)), NM(590), SITE(142888)); ({ const Value t224411[] = {Value(({ Value t224413 = ({ const Value t224412[] = {get(q3_87387, NM(871), SITE(142889))}; call(G.db2_4008, undefined, t224412, uint32_t(1)); }); (num(t224413) * num(get(self, NM(816), SITE(142890)))); })), a2_87375, Value(0.09)}; invoke(t224410, NM(3378), SITE(142891), t224411, uint32_t(3)); }); });
(void)({ const Value t224414 = get(get(N8_87388, NM(154), SITE(142892)), NM(3396), SITE(142893)); ({ const Value t224415[] = {get(q3_87387, NM(154), SITE(142894)), a2_87375, Value(0.2)}; invoke(t224414, NM(3378), SITE(142895), t224415, uint32_t(3)); }); });
(void)({ const Value t224416 = get(get(N8_87388, NM(3495), SITE(142896)), NM(3396), SITE(142897)); ({ const Value t224417[] = {get(q3_87387, NM(154), SITE(142898)), a2_87375, Value(0.2)}; invoke(t224416, NM(3378), SITE(142899), t224417, uint32_t(3)); }); });
(void)({ Value t224419; t224419 = ({ const Value t224421 = ({ const Value t224420 = get(N8_87388, NM(86), SITE(142900)); if (t224420.none()) goto L224418; get(t224420, NM(707), SITE(142901)); }); ({ const Value t224422[] = {get(q3_87387, NM(707), SITE(142902)), a2_87375, Value(0.12)}; invoke(t224421, NM(3378), SITE(142903), t224422, uint32_t(3)); }); }); L224418: t224419; });
if (truthy(get(get(v_87386, NM(571), SITE(142904)), NM(2365), SITE(142905)))) {
(void)({ const Value t224423 = get(get(v_87386, NM(814), SITE(142906)), NM(3400), SITE(142907)); ({ const Value t224424[] = {get(q3_87387, NM(1552), SITE(142908)), a2_87375, Value(0.1)}; invoke(t224423, NM(3378), SITE(142909), t224424, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t224425 = self; ({ const Value t224426[] = {a2_87375}; invoke(t224425, NM(3505), SITE(142910), t224426, uint32_t(1)); }); });
Value n3_87380 = get(self, NM(173), SITE(142911));
(void)({ const Value t224427 = get(get(self, NM(425), SITE(142912)), NM(590), SITE(142913)); ({ const Value t224428[] = {Value((({ double t224433 = ({ Value t224432 = (truthy(get(self, NM(2190), SITE(142916))) ? ({ const Value t224429[] = {Value(({ double t224431 = ({ double t224430 = G.LOUD2_4011; (t224430 + (truthy(get(self, NM(2265), SITE(142914))) ? 6.0 : 0.0)); }); (t224431 + (33.2 * std::log10(num(get(self, NM(2190), SITE(142915)))))); }))}; call(G.db2_4008, undefined, t224429, uint32_t(1)); }) : Value(0.0)); (num(t224432) * Jpow(num(n3_87380), 1.2)); }); (t224433 * (truthy(get(self, NM(3472), SITE(142917))) ? 0.18 : 1.0)); }) / (1.0 + (run9_87377 ? (0.45 + (6.0 * loud_87378)) : 0.0)))), a2_87375, Value((run9_87377 ? 0.2 : 0.7))}; invoke(t224427, NM(3378), SITE(142918), t224428, uint32_t(3)); }); });
(void)({ const Value t224434 = get(get(self, NM(3489), SITE(142919)), NM(3396), SITE(142920)); ({ const Value t224435[] = {Value(({ Value t224437 = get(({ Value t224436 = G.HORN_4015; element(t224436, get(self, NM(62), SITE(142921))); }), NM(587), SITE(142922)); (num(t224437) * (0.3 + (0.85 * num(n3_87380)))); })), a2_87375, Value(0.3)}; invoke(t224434, NM(3378), SITE(142923), t224435, uint32_t(3)); }); });
for (Keys t224438(W6_87370); t224438.next();) { Value k_87389 = t224438.now();
if ((!truthy(element(get(self, NM(253), SITE(142924)), k_87389)) || ({ Value t224439 = get(element(get(self, NM(253), SITE(142925)), k_87389), NM(1520), SITE(142926)); less(t224439, get(self, NM(93), SITE(142927)), 0); }))) {
(void)({ const Value t224440 = self; ({ const Value t224441[] = {k_87389}; invoke(t224440, NM(3506), SITE(142928), t224441, uint32_t(1)); }); });
}
}
for (Keys t224442(get(self, NM(253), SITE(142929))); t224442.next();) { Value k_87390 = t224442.now();
{
Value b_87391 = element(get(self, NM(253), SITE(142930)), k_87390); double w_87392 = num(({ const Value t224443 = element(W6_87370, k_87390); truthy(t224443) ? t224443 : Value(0.0); })); Value dr_87393 = ({ Value t224445; t224445 = ({ const Value t224446 = element(W6_87370, k_87390); if (t224446.none()) goto L224444; get(t224446, NM(755), SITE(142931)); }); L224444: t224445; });
if (truthy(({ const Value t224447 = dr_87393; !truthy(t224447) ? t224447 : get(b_87391, NM(3496), SITE(142932)); }))) {
{
double dx_87394 = ({ Value t224448 = get(dr_87393, NM(0), SITE(142933)); (num(t224448) - num(get(get(self, NM(3463), SITE(142934)), NM(1680), SITE(142935)))); }); double d_87395 = Jmax(8.0, Jhypot(dx_87394, num(get(dr_87393, NM(74), SITE(142936))))); double q3_87396 = ({ double t224453 = ({ Value t224450 = get(get(get(self, NM(3463), SITE(142937)), NM(586), SITE(142938)), NM(70), SITE(142939)); f4222(Value(d_87395), t224450, ({ Value t224449 = G.HUMID_4018; element(t224449, get(self, NM(62), SITE(142940))); })); }); (t224453 * num(({ const Value t224451 = self; ({ const Value t224452[] = {Value(d_87395), Value(Jmod(num(get(dr_87393, NM(74), SITE(142941))), 7.0))}; invoke(t224451, NM(3492), SITE(142942), t224452, uint32_t(2)); }); }))); });
(void)({ const Value t224454 = get(get(get(b_87391, NM(3496), SITE(142943)), NM(154), SITE(142944)), NM(3396), SITE(142945)); ({ const Value t224455[] = {Value(q3_87396), a2_87375, Value(0.3)}; invoke(t224454, NM(3378), SITE(142946), t224455, uint32_t(3)); }); });
(void)({ const Value t224456 = get(get(get(b_87391, NM(3496), SITE(142947)), NM(3495), SITE(142948)), NM(3396), SITE(142949)); ({ const Value t224457[] = {Value(q3_87396), a2_87375, Value(0.3)}; invoke(t224456, NM(3378), SITE(142950), t224457, uint32_t(3)); }); });
(void)({ Value t224459; t224459 = ({ const Value t224461 = ({ const Value t224460 = get(get(b_87391, NM(3496), SITE(142951)), NM(86), SITE(142952)); if (t224460.none()) goto L224458; get(t224460, NM(707), SITE(142953)); }); ({ const Value t224462[] = {({ const Value t224463[] = {Value(({ double t224467 = (num(({ const Value t224464 = self; ({ const Value t224465[] = {Value(dx_87394), get(dr_87393, NM(74), SITE(142954))}; invoke(t224464, NM(3491), SITE(142955), t224465, uint32_t(2)); }); })) * 0.85); (t224467 * (1.0 - ({ Value t224466 = get(dr_87393, NM(263), SITE(142956)); (num(t224466) / num(add(add(Value(d_87395), get(dr_87393, NM(263), SITE(142957))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4007, undefined, t224463, uint32_t(3)); }), a2_87375, Value(0.2)}; invoke(t224461, NM(3378), SITE(142958), t224462, uint32_t(3)); }); }); L224458: t224459; });
if (truthy(get(dr_87393, NM(2365), SITE(142959)))) {
(void)({ const Value t224468 = get(get(get(b_87391, NM(3496), SITE(142960)), NM(81), SITE(142961)), NM(3400), SITE(142962)); ({ const Value t224469[] = {Value(({ double t224472 = ({ Value t224470 = get(dr_87393, NM(1552), SITE(142963)); (num(t224470) * G.SOUND_4010); }); (t224472 / ({ double t224471 = G.SOUND_4010; (t224471 + ((dx_87394 * num(get(dr_87393, NM(2365), SITE(142964)))) / d_87395)); })); })), a2_87375, Value(0.2)}; invoke(t224468, NM(3378), SITE(142965), t224469, uint32_t(3)); }); });
}
}
}
if ((w_87392 > 0.0)) {
(void)({ const double t224473 = 0.0; set(b_87391, NM(1748), Value(t224473), SITE(142966)); t224473; });
} else {
if (less(({ const Value t224475 = add(({ const Value t224474 = get(b_87391, NM(1748), SITE(142967)); truthy(t224474) ? t224474 : Value(0.0); }), Value(0.04)); set(b_87391, NM(1748), t224475, SITE(142968)); t224475; }), Value(2.0), 1)) {
{
(void)({ const Value t224476 = self; ({ const Value t224477[] = {k_87390, Value(0.4)}; invoke(t224476, NM(3477), SITE(142969), t224477, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t224479; t224479 = ({ const Value t224481 = ({ const Value t224480 = get(b_87391, NM(590), SITE(142970)); if (t224480.none()) goto L224478; get(t224480, NM(590), SITE(142971)); }); ({ const Value t224482[] = {Value(w_87392), a2_87375, Value((equal(k_87390, TX(190)) ? 0.12 : 0.8))}; invoke(t224481, NM(3378), SITE(142972), t224482, uint32_t(3)); }); }); L224478: t224479; });
if (truthy(get(b_87391, NM(1384), SITE(142973)))) {
(void)({ const Value t224483 = get(b_87391, NM(1384), SITE(142974)); ({ const Value t224484[] = {Value(function(w15464, "", 2, {k_87390, b_87391, a2_87375, self}, 2))}; invoke(t224483, NM(12), SITE(142975), t224484, uint32_t(1)); }); });
}
}
}
return undefined;
}
// play 135588
static Sleeper g15483(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87433 = c[0]; 
(void)({ const Value t224621 = self; invoke(t224621, NM(912), SITE(143109), nullptr, uint32_t(0)); });
Value c2_87434 = get(get(self, NM(155), SITE(143110)), NM(3375), SITE(143111)); Value n3_87435 = ({ const Value t224622 = made(SHAPE(2149), {q2_87433, c2_87434}); set(self, NM(907), t224622, SITE(143112)); t224622; });
if (!equal(get(self, NM(3375), SITE(143113)), c2_87434)) {
(void)({ const Value t224623 = self; ({ const Value t224624[] = {c2_87434}; invoke(t224623, NM(422), SITE(143114), t224624, uint32_t(1)); }); });
}
{ bool t224627 = false; Value t224626; try {
Value r_87436 = (co_await Wait{({ const Value t224628[] = {({ const Value t224629[] = {add(TX(13604), get(q2_87433, NM(3507), SITE(143116))), TX(12602)}; construct(global(NM(3009), SITE(143117)), t224629, uint32_t(2)); })}; call(global(NM(1213), SITE(143115)), undefined, t224628, uint32_t(1)); })}); Value b_87437 = (co_await Wait{({ const Value t224630 = r_87436; invoke(t224630, NM(3381), SITE(143118), nullptr, uint32_t(0)); })}); Value buf2_87438 = (co_await Wait{({ const Value t224631[] = {Value(function(w15484, "", 2, {c2_87434, b_87437}, 2))}; construct(global(NM(1742), SITE(143119)), t224631, uint32_t(1)); })});
if (truthy(get(n3_87435, NM(1993), SITE(143120)))) {
co_return undefined;
}
Value a2_87439 = ({ const Value t224632 = self; invoke(t224632, NM(465), SITE(143121), nullptr, uint32_t(0)); });
if ((!equal(get(a2_87439, NM(524), SITE(143122)), q2_87433) || ({ Value t224633 = get(a2_87439, NM(6), SITE(143123)); less(t224633, Value((num(get(buf2_87438, NM(3403), SITE(143124))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_87440 = equal(get(q2_87433, NM(46), SITE(143125)), TX(494)); double from3_87441 = ((line8_87440 && ({ Value t224634 = get(a2_87439, NM(6), SITE(143127)); less(t224634, Value(G.LATE4_4027), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_87439, NM(6), SITE(143126)))));
Value s2_87442 = ({ const Value t224635 = c2_87434; invoke(t224635, NM(3399), SITE(143128), nullptr, uint32_t(0)); }); Value g_87443 = ({ const Value t224636 = c2_87434; invoke(t224636, NM(3394), SITE(143129), nullptr, uint32_t(0)); }); Value t_87444 = ({ Value t224637 = add(get(c2_87434, NM(3376), SITE(143130)), Value(0.03)); add(t224637, Value(Jmax(0.0, (-num(get(a2_87439, NM(6), SITE(143131))))))); });
(void)({ const Value t224638 = buf2_87438; set(s2_87442, NM(1626), t224638, SITE(143132)); t224638; });
(void)({ const Value t224639 = get(g_87443, NM(590), SITE(143133)); ({ const Value t224640[] = {Value(0.0), t_87444}; invoke(t224639, NM(3401), SITE(143134), t224640, uint32_t(2)); }); });
(void)({ const Value t224641 = get(g_87443, NM(590), SITE(143135)); ({ const Value t224642[] = {({ const Value t224643[] = {get(q2_87433, NM(871), SITE(143136))}; call(G.db3_4028, undefined, t224643, uint32_t(1)); }), add(t_87444, Value((truthy(from3_87441) ? 0.4 : 0.02)))}; invoke(t224641, NM(3402), SITE(143137), t224642, uint32_t(2)); }); });
(void)({ const Value t224644 = s2_87442; ({ const Value t224645[] = {g_87443}; invoke(t224644, NM(3386), SITE(143138), t224645, uint32_t(1)); }); });
(void)({ const Value t224646 = g_87443; ({ const Value t224647[] = {get(self, NM(404), SITE(143139))}; invoke(t224646, NM(3386), SITE(143140), t224647, uint32_t(1)); }); });
(void)({ const Value t224648 = s2_87442; ({ const Value t224649[] = {t_87444, Value(from3_87441)}; invoke(t224648, NM(900), SITE(143141), t224649, uint32_t(2)); }); });
(void)({ const Value t224650 = s2_87442; set(n3_87435, NM(814), t224650, SITE(143142)); t224650; });
}
 catch (Thrown& t224625) { t224627 = true; t224626 = t224625.v; } if (t224627) { 
if (equal(get(self, NM(907), SITE(143143)), n3_87435)) {
(void)({ const Value t224651 = null; set(self, NM(907), t224651, SITE(143144)); t224651; });
}
(void)({ const Value t224653 = add(({ const Value t224652 = self; invoke(t224652, NM(2457), SITE(143145), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1520), t224653, SITE(143146)); t224653; });
} }
co_return undefined;
}
Value w15483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135792
Value w15515(const Call& c) { (void)c;   const Value g_87553 = c.fn->held_()[0];  Value v_87554 = c[0]; 
return element(v_87554, g_87553);
}
// fresh 137873
Value w15688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227682 = Value(object()); set(self, NM(606), t227682, SITE(145836)); t227682; });
(void)({ const double t227683 = 0.0; set(self, NM(3140), Value(t227683), SITE(145837)); t227683; });
(void)({ const double t227684 = 1200.0; set(self, NM(1680), Value(t227684), SITE(145838)); t227684; });
(void)({ const Value t227685 = null; set(self, NM(90), t227685, SITE(145839)); t227685; });
(void)({ const Value t227686 = self; ({ const Value t227687[] = {Value(true)}; invoke(t227686, NM(54), SITE(145840), t227687, uint32_t(1)); }); });
return undefined;
}
// car 138382
Value w15744(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_88697 = c.fn->held_()[0]; const Value w_88695 = c.fn->held_()[1]; const double H5_88705 = num(c.fn->held_()[2]);  Value c2_88729 = c[0]; Value px3_88730 = c[1]; Value py2_88731 = c[2]; Value k_88732 = c[3]; Value pitch_88733 = c[4]; 
double half5_88734 = (({ Value t228585 = get(element(G.ART_1119, i_88697), NM(507), SITE(147073)); (num(t228585) - num(get(element(G.ART_1119, i_88697), NM(509), SITE(147074)))); }) / 2.0); Value sc_88735 = get(self, NM(2108), SITE(147075));
(void)({ const Value t228586 = c2_88729; invoke(t228586, NM(54), SITE(147076), nullptr, uint32_t(0)); });
(void)({ const Value t228587 = c2_88729; ({ const Value t228588[] = {px3_88730, py2_88731}; invoke(t228587, NM(153), SITE(147077), t228588, uint32_t(2)); }); });
(void)({ const Value t228589 = c2_88729; ({ const Value t228590[] = {Value((-num(pitch_88733)))}; invoke(t228589, NM(526), SITE(147078), t228590, uint32_t(1)); }); });
(void)({ const Value t228591 = c2_88729; ({ const Value t228592[] = {Value((-num(px3_88730))), Value((-num(py2_88731)))}; invoke(t228591, NM(153), SITE(147079), t228592, uint32_t(2)); }); });
Value o2_88736 = made(SHAPE(2032), {Value(function(w15745, "X", 1, {px3_88730, Value(half5_88734), k_88732, self}, 2)), py2_88731, k_88732, w_88695, Value(H5_88705)});
Value mo_88737 = get(self, NM(1302), SITE(147080)); Value A3_88738 = element(G.ART_1119, i_88697);
if (truthy(get(mo_88737, NM(171), SITE(147081)))) {
(void)({ const Value t228593 = mo_88737; ({ const Value t228594[] = {c2_88729, px3_88730, py2_88731, k_88732, lengthOf(A3_88738, SITE(147082)), ({ const Value t228595 = self; invoke(t228595, NM(219), SITE(147083), nullptr, uint32_t(0)); })}; invoke(t228593, NM(509), SITE(147084), t228594, uint32_t(6)); }); });
}
(void)({ const Value t228596 = sc_88735; ({ const Value t228597[] = {c2_88729, o2_88736}; invoke(t228596, NM(1351), SITE(147085), t228597, uint32_t(2)); }); });
(void)({ const Value t228598 = sc_88735; ({ const Value t228599[] = {c2_88729, o2_88736, made(SHAPE(2214), {({ const Value t228600 = self; invoke(t228600, NM(219), SITE(147086), nullptr, uint32_t(0)); }), Value(less(({ Value t228602; t228602 = ({ const Value t228603 = get(self, NM(218), SITE(147087)); if (t228603.none()) goto L228601; get(t228603, NM(510), SITE(147088)); }); L228601: t228602; }), Value(0.05), 1)), ({ const Value t228604 = get(self, NM(196), SITE(147089)); truthy(t228604) ? t228604 : get(G.C_113, NM(60), SITE(147090)); }), get(self, NM(248), SITE(147091)), get(self, NM(180), SITE(147092)), get(mo_88737, NM(1096), SITE(147093)), get(mo_88737, NM(433), SITE(147094))})}; invoke(t228598, NM(898), SITE(147095), t228599, uint32_t(3)); }); });
if (truthy(({ const Value t228605 = get(mo_88737, NM(171), SITE(147096)); !truthy(t228605) ? t228605 : get(self, NM(427), SITE(147097)); }))) {
(void)({ const Value t228606 = mo_88737; ({ const Value t228607[] = {c2_88729, px3_88730, py2_88731, k_88732, lengthOf(A3_88738, SITE(147098)), get(A3_88738, NM(338), SITE(147099)), get(self, NM(1680), SITE(147100))}; invoke(t228606, NM(3560), SITE(147101), t228607, uint32_t(7)); }); });
}
(void)({ const Value t228608 = sc_88735; ({ const Value t228609[] = {c2_88729, o2_88736}; invoke(t228608, NM(330), SITE(147102), t228609, uint32_t(2)); }); });
(void)({ const Value t228610 = c2_88729; invoke(t228610, NM(61), SITE(147103), nullptr, uint32_t(0)); });
return undefined;
}
// shade8 138410
Value f15750(double y02_88746, double y12_88747, double a0_88748, Value a1_88749, Value x_88694, Value w_88695) { 
Value q2_88750 = ({ const Value t228614 = x_88694; ({ const Value t228615[] = {Value(0.0), Value(y02_88746), Value(0.0), Value(y12_88747)}; invoke(t228614, NM(225), SITE(147113), t228615, uint32_t(4)); }); });
(void)({ const Value t228616 = q2_88750; ({ const Value t228617[] = {Value(0.0), glue({TX(1724), Value(a0_88748), TX(74)})}; invoke(t228616, NM(226), SITE(147114), t228617, uint32_t(2)); }); });
(void)({ const Value t228618 = q2_88750; ({ const Value t228619[] = {Value(1.0), glue({TX(1724), a1_88749, TX(74)})}; invoke(t228618, NM(226), SITE(147115), t228619, uint32_t(2)); }); });
(void)({ const Value t228620 = q2_88750; set(x_88694, NM(49), t228620, SITE(147116)); t228620; });
(void)({ const Value t228621 = x_88694; ({ const Value t228622[] = {Value(0.0), Value(Jmin(y02_88746, y12_88747)), w_88695, Value(std::fabs((y12_88747 - y02_88746)))}; invoke(t228621, NM(235), SITE(147117), t228622, uint32_t(4)); }); });
return undefined;
}
// reset 138558
Value w15770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228707 = null; set(self, NM(523), t228707, SITE(147181)); t228707; });
(void)({ const double t228708 = 0.0; set(self, NM(892), Value(t228708), SITE(147182)); t228708; });
(void)({ const double t228709 = 0.0; set(self, NM(141), Value(t228709), SITE(147183)); t228709; });
(void)({ const double t228710 = 0.0; set(self, NM(93), Value(t228710), SITE(147184)); t228710; });
(void)({ const Value t228711 = null; set(self, NM(3129), t228711, SITE(147185)); t228711; });
return undefined;
}
// fuelPrice 140024
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89145 = c[0]; Value land_89146 = c[1]; 
Value d_89147 = ({ Value t229513 = ({ const Value t229507[] = {s2_89145}; call(G.stamp2_4225, undefined, t229507, uint32_t(1)); }); add(t229513, Value((num(({ const Value t229510 = ({ const Value t229508 = global(NM(2), SITE(147832)); ({ const Value t229509[] = {G.LAND_4256}; invoke(t229508, NM(415), SITE(147833), t229509, uint32_t(1)); }); }); ({ const Value t229511[] = {({ const Value t229512[] = {land_89146}; call(G.landOf3_4257, undefined, t229512, uint32_t(1)); })}; invoke(t229510, NM(328), SITE(147834), t229511, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t229514[] = {Value(({ Value t229518 = get(({ Value t229516 = G.LAND_4256; element(t229516, ({ const Value t229515[] = {land_89146}; call(G.landOf3_4257, undefined, t229515, uint32_t(1)); })); }), NM(414), SITE(147835)); (num(t229518) * ({ double t229517 = (1.0 + (0.05 * std::sin((num(d_89147) * 0.9)))); (t229517 + (0.03 * std::sin((num(d_89147) * 2.7)))); })); }))}; call(G.r2_4129, undefined, t229514, uint32_t(1)); });
}
// text 140376
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value r_89197 = c[0]; 
return glue({({ const Value t229609[] = {({ const Value t229610[] = {r_89197}; call(G.he_4194, undefined, t229610, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229609, uint32_t(1)); }), TX(13826), ({ const Value t229611[] = {({ const Value t229612[] = {r_89197}; call(G.he_4194, undefined, t229612, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229611, uint32_t(1)); }), TX(13827)});
}
// function 140381
Value w15981(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89204 = c.fn->held_()[0];  Value c2_89205 = c[0]; 
return ({ const Value t229620 = ({ const Value t229619[] = {s2_89204, c2_89205}; call(G.fit_4281, undefined, t229619, uint32_t(2)); }); !truthy(t229620) ? t229620 : Value((f4383(c2_89205) > 1200.0)); });
}
// ok 140399
Value w16032(const Call& c) { (void)c;      
return Value(true);
}
// final 140846
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89392 = c[0]; Value id_89393 = c[1]; Value fd_89394 = c[2]; Value t230240 = c[3]; if (t230240.undef()) t230240 = TX(2701); Value who4_89395 = t230240; 
(void)({ const Value t230241[] = {s2_89392}; call(G.free2_4290, undefined, t230241, uint32_t(1)); });
Value c2_89396 = ({ const Value t230242[] = {s2_89392, id_89393}; call(G.own7_4226, undefined, t230242, uint32_t(2)); }); Value p_89397 = ({ const Value t230243[] = {({ Value t230245; t230245 = ({ const Value t230246 = c2_89396; if (t230246.none()) goto L230244; get(t230246, NM(78), SITE(148378)); }); L230244: t230245; }), who4_89395}; call(G.finalPrice_4296, undefined, t230243, uint32_t(2)); });
(void)({ const Value t230247[] = {({ const Value t230256 = ({ const Value t230254 = ({ const Value t230251 = ({ const Value t230248 = c2_89396; !truthy(t230248) ? t230248 : Value(!truthy(get(c2_89396, NM(1804), SITE(148379)))); }); !truthy(t230251) ? t230251 : Value(({ Value t230250 = get(c2_89396, NM(892), SITE(148380)); less(t230250, ({ const Value t230249[] = {s2_89392}; call(G.stamp2_4225, undefined, t230249, uint32_t(1)); }), 2); })); }); !truthy(t230254) ? t230254 : ({ const Value t230252 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t230253[] = {Value(num(fd_89394))}; invoke(t230252, NM(241), SITE(148381), t230253, uint32_t(1)); }); }); }); !truthy(t230256) ? t230256 : Value(({ Value t230255 = get(c2_89396, NM(1811), SITE(148382)); !equal(t230255, Value(num(fd_89394))); })); }), TX(13952)}; call(G.need2_4289, undefined, t230247, uint32_t(2)); });
(void)({ const Value t230257[] = {s2_89392, p_89397}; call(G.cash_4292, undefined, t230257, uint32_t(2)); });
if (equal(who4_89395, TX(2701))) {
(void)({ const Value t230258[] = {s2_89392}; call(G.evening_4291, undefined, t230258, uint32_t(1)); });
}
(void)({ double t230259 = (-num(p_89397)); f4379(s2_89392, Value(t230259), (equal(who4_89395, TX(2701)) ? TX(2742) : TX(2755))); });
(void)({ const double t230260 = num(fd_89394); set(c2_89396, NM(1811), Value(t230260), SITE(148383)); t230260; });
return undefined;
}
// function 142394
Value w16225(const Call& c) { (void)c;     Value x_89722 = c[0]; Value y_89723 = c[1]; 
return Value(({ Value t231522 = ({ const Value t231520 = get(y_89723, NM(1863), SITE(149609)); truthy(t231520) ? t231520 : Value(0.0); }); (num(t231522) - num(({ const Value t231521 = get(x_89722, NM(1863), SITE(149610)); truthy(t231521) ? t231521 : Value(0.0); }))); }));
}
// function 142428
Value w16262(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1];  Value x_89783 = c[0]; 
return ({ const Value t231896[] = {s2_89764, c2_89767, x_89783, Value(false)}; call(G.spell2_4255, undefined, t231896, uint32_t(4)); });
}
// function 142452
Value w16282(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value x_89813 = c[0]; 
return ({ const Value t231950[] = {get(element(G.GEAR_4227, x_89813), NM(18), SITE(150025)), listed({TX(2520), x_89813, get(c2_89767, NM(1), SITE(150026))}), made(SHAPE(2294), {get(element(G.GEAR_4227, x_89813), NM(452), SITE(150027)), glue({TX(14181), get(element(G.GEAR_4227, x_89813), NM(1922), SITE(150028)), TX(2621)})})}; call(G.ch_4341, undefined, t231950, uint32_t(3)); });
}
// market 142472
Value w16295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89838 = c[0]; Value id_89839 = c[1]; 
Value l_89840 = ({ const Value t232011 = get(s2_89838, NM(1654), SITE(150072)); ({ const Value t232012[] = {Value(function(w16296, "", 1, {id_89839}, 2))}; invoke(t232011, NM(326), SITE(150073), t232012, uint32_t(1)); }); });
if (!truthy(l_89840)) {
return made(SHAPE(2302), {TX(3344), TX(1791), ({ Value t232014 = listed({TX(14411), TX(14412), TX(14413), TX(14414)}); element(t232014, ({ const Value t232013[] = {s2_89838}; call(G.tier_4272, undefined, t232013, uint32_t(1)); })); }), G.SCREENS_4344, ({ Arr* t232015 = array(3); spread(t232015, ({ const Value t232019 = ({ const Value t232017 = ({ Arr* t232016 = array(1); spread(t232016, get(s2_89838, NM(1654), SITE(150074))); Value{t232016}; }); ({ const Value t232018[] = {Value(function(w16297, "", 2, {}, 2))}; invoke(t232017, NM(21), SITE(150075), t232018, uint32_t(1)); }); }); ({ const Value t232020[] = {Value(function(w16298, "", 1, {s2_89838}, 2))}; invoke(t232019, NM(41), SITE(150076), t232020, uint32_t(1)); }); })); t232015->push(made(SHAPE(631), {TX(26), listed({made(SHAPE(2288), {TX(14404), listed({TX(14403)}), TX(14415)})})})); t232015->push(made(SHAPE(659), {Value(1.0), TX(14416), (truthy(({ const Value t232026 = lengthOf(get(s2_89838, NM(1896), SITE(150081)), SITE(150082)); !truthy(t232026) ? t232026 : Value(!truthy(get(s2_89838, NM(1890), SITE(150083)))); })) ? glue({TX(14338), ({ const Value t232021[] = {({ const Value t232022 = global(NM(39), SITE(150077)); ({ Arr* t232023 = array(1); spread(t232023, ({ const Value t232024 = get(s2_89838, NM(1896), SITE(150078)); ({ const Value t232025[] = {Value(function(w16299, "", 1, {}, 2))}; invoke(t232024, NM(41), SITE(150079), t232025, uint32_t(1)); }); })); const Value t232023r = invoke(t232022, NM(251), SITE(150080), t232023->a, uint32_t(t232023->n)); keep(t232023); t232023r; }); })}; call(G.money_4132, undefined, t232021, uint32_t(1)); })}) : TX(26)), (truthy(get(s2_89838, NM(1890), SITE(150086))) ? glue({TX(14417), ({ const Value t232027[] = {get(get(s2_89838, NM(1890), SITE(150084)), NM(78), SITE(150085))}; call(G.a_4156, undefined, t232027, uint32_t(1)); }), TX(14418)}) : TX(14419)), (truthy(({ const Value t232030 = get(s2_89838, NM(1890), SITE(150089)); truthy(t232030) ? t232030 : get(s2_89838, NM(1889), SITE(150090)); })) ? Value(array()) : ({ const Value t232028 = get(s2_89838, NM(1896), SITE(150087)); ({ const Value t232029[] = {Value(function(w16300, "", 2, {s2_89838}, 2))}; invoke(t232028, NM(447), SITE(150088), t232029, uint32_t(1)); }); }))})); Value{t232015}; })});
}
Value c2_89841 = get(l_89840, NM(898), SITE(150091)); Value clues_89842 = ({ const Value t232031 = get(l_89840, NM(1784), SITE(150092)); ({ const Value t232032[] = {Value(function(w16301, "", 1, {}, 2))}; invoke(t232031, NM(41), SITE(150093), t232032, uint32_t(1)); }); }); Value k_89843 = get(l_89840, NM(1951), SITE(150094));
return made(SHAPE(2303), {TX(3344), glue({({ const Value t232033[] = {get(c2_89841, NM(78), SITE(150095))}; call(G.carName_4149, undefined, t232033, uint32_t(1)); }), TX(2677), get(({ Value t232034 = G.CARS3_4143; element(t232034, get(c2_89841, NM(78), SITE(150096))); }), NM(368), SITE(150097))}), glue({get(l_89840, NM(127), SITE(150098)), TX(183), (truthy(get(l_89840, NM(1205), SITE(150100))) ? glue({TX(14420), ({ const Value t232035[] = {get(l_89840, NM(1205), SITE(150099))}; call(G.money_4132, undefined, t232035, uint32_t(1)); }), TX(2621)}) : TX(26))}), get(c2_89841, NM(78), SITE(150101)), ({ const Value t232036[] = {c2_89841}; call(G.coatOf_4212, undefined, t232036, uint32_t(1)); }), get(l_89840, NM(1), SITE(150102)), (truthy(get(l_89840, NM(3622), SITE(150103))) ? TX(26) : TX(14421)), listed({listed({TX(14422), ({ const Value t232037[] = {get(l_89840, NM(492), SITE(150104))}; call(G.money_4132, undefined, t232037, uint32_t(1)); })}), listed({TX(14423), glue({({ const Value t232038[] = {get(({ Value t232039 = G.CARS3_4143; element(t232039, get(c2_89841, NM(78), SITE(150105))); }), NM(1874), SITE(150106))}; call(G.money_4132, undefined, t232038, uint32_t(1)); }), TX(2650), ({ const Value t232040[] = {get(({ Value t232041 = G.CARS3_4143; element(t232041, get(c2_89841, NM(78), SITE(150107))); }), NM(1878), SITE(150108))}; call(G.money_4132, undefined, t232040, uint32_t(1)); })})}), listed({TX(14194), glue({get(({ Value t232042 = G.TYRES2_4157; element(t232042, get(get(c2_89841, NM(1824), SITE(150109)), NM(9), SITE(150110))); }), NM(18), SITE(150111)), TX(2677), get(get(c2_89841, NM(1824), SITE(150112)), NM(37), SITE(150113)), TX(4424)})}), listed({TX(3361), ({ const Value t232043[] = {get(s2_89838, NM(852), SITE(150114))}; call(G.money_4132, undefined, t232043, uint32_t(1)); })})}), f4499(s2_89838, c2_89841), listed({TX(3344)}), listed({made(SHAPE(634), {TX(14424), ({ const Value t232062 = ({ Arr* t232044 = array(3); spread(t232044, (truthy(({ const Value t232045 = get(l_89840, NM(3622), SITE(150118)); truthy(t232045) ? t232045 : get(l_89840, NM(1950), SITE(150119)); })) ? (truthy(lengthOf(clues_89842, SITE(150116))) ? clues_89842 : listed({(truthy(get(l_89840, NM(1950), SITE(150115))) ? TX(14326) : TX(14425))})) : (truthy(get(l_89840, NM(3314), SITE(150117))) ? Value(array()) : listed({TX(14426)})))); spread(t232044, (truthy(get(l_89840, NM(3314), SITE(150127))) ? listed({(truthy(lengthOf(get(l_89840, NM(3314), SITE(150125)), SITE(150126))) ? ({ const Value t232050 = ({ const Value t232048 = ({ const Value t232046 = get(l_89840, NM(3314), SITE(150120)); ({ const Value t232047[] = {Value(function(w16302, "", 1, {}, 2))}; invoke(t232046, NM(41), SITE(150121), t232047, uint32_t(1)); }); }); ({ const Value t232049[] = {global(NM(476), SITE(150122))}; invoke(t232048, NM(4), SITE(150123), t232049, uint32_t(1)); }); }); ({ const Value t232051[] = {TX(183)}; invoke(t232050, NM(42), SITE(150124), t232051, uint32_t(1)); }); }) : TX(14427))}) : Value(array()))); spread(t232044, (truthy(k_89843) ? listed({glue({get(({ Value t232052 = G.HANDS_4167; element(t232052, get(k_89843, NM(877), SITE(150128))); }), NM(18), SITE(150129)), TX(14428), ({ const Value t232053[] = {get(k_89843, NM(1780), SITE(150130))}; call(G.cond_4340, undefined, t232053, uint32_t(1)); }), TX(14429), ({ const Value t232054[] = {get(k_89843, NM(1800), SITE(150131))}; call(G.cond_4340, undefined, t232054, uint32_t(1)); }), TX(14430), ({ const Value t232055[] = {get(k_89843, NM(1808), SITE(150132))}; call(G.cond_4340, undefined, t232055, uint32_t(1)); }), TX(2582), (truthy(({ const Value t232061 = lengthOf(get(k_89843, NM(3623), SITE(150138)), SITE(150139)); truthy(t232061) ? t232061 : get(l_89840, NM(950), SITE(150140)); })) ? add(({ const Value t232059 = ({ const Value t232057 = ({ Arr* t232056 = array(2); spread(t232056, get(k_89843, NM(3623), SITE(150133))); spread(t232056, (truthy(get(l_89840, NM(950), SITE(150135))) ? listed({get(l_89840, NM(950), SITE(150134))}) : Value(array()))); Value{t232056}; }); ({ const Value t232058[] = {Value(function(w16303, "", 1, {}, 2))}; invoke(t232057, NM(41), SITE(150136), t232058, uint32_t(1)); }); }); ({ const Value t232060[] = {TX(2582)}; invoke(t232059, NM(42), SITE(150137), t232060, uint32_t(1)); }); }), TX(2621)) : TX(14431))})}) : Value(array()))); Value{t232044}; }); ({ const Value t232063[] = {TX(183)}; invoke(t232062, NM(42), SITE(150141), t232063, uint32_t(1)); }); }), listed({({ const Value t232064[] = {TX(14432), listed({TX(14433), get(l_89840, NM(1), SITE(150142))}), made(SHAPE(644), {TX(14421), (truthy(get(l_89840, NM(3622), SITE(150143))) ? TX(14434) : TX(26))})}; call(G.ch_4341, undefined, t232064, uint32_t(3)); }), ({ const Value t232065[] = {TX(14435), listed({TX(14436), get(l_89840, NM(1), SITE(150144))}), made(SHAPE(640), {Value(1.0), TX(14437), (truthy(get(l_89840, NM(1950), SITE(150145))) ? TX(13872) : TX(26))})}; call(G.ch_4341, undefined, t232065, uint32_t(3)); }), ({ const Value t232066[] = {TX(14438), listed({TX(13242), get(l_89840, NM(1), SITE(150146)), TX(2705)}), made(SHAPE(639), {Value(50.0), TX(14439), (truthy(k_89843) ? TX(13873) : TX(26))})}; call(G.ch_4341, undefined, t232066, uint32_t(3)); }), ({ const Value t232067[] = {TX(14440), listed({TX(13242), get(l_89840, NM(1), SITE(150147)), TX(2707)}), made(SHAPE(639), {Value(140.0), TX(14334), (truthy(k_89843) ? TX(13873) : TX(26))})}; call(G.ch_4341, undefined, t232067, uint32_t(3)); })})}), made(SHAPE(634), {TX(14441), ({ const Value t232068[] = {s2_89838, c2_89841}; call(G.toRace_4228, undefined, t232068, uint32_t(2)); }), Value(array())}), made(SHAPE(631), {TX(14442), ({ Arr* t232069 = array(3); t232069->push(({ const Value t232070[] = {TX(14443), listed({TX(4298), get(l_89840, NM(1), SITE(150148))}), made(SHAPE(644), {TX(14444), (truthy(get(l_89840, NM(1952), SITE(150149))) ? TX(13874) : TX(26))})}; call(G.ch_4341, undefined, t232070, uint32_t(3)); })); t232069->push(({ const Value t232071[] = {TX(14445), listed({TX(4300), get(l_89840, NM(1), SITE(150150))}), made(SHAPE(2304), {get(l_89840, NM(492), SITE(150151)), Value(true), (less(lengthOf(get(s2_89838, NM(1363), SITE(150152)), SITE(150153)), Value(4.0), 3) ? TX(14446) : TX(26))})}; call(G.ch_4341, undefined, t232071, uint32_t(3)); })); spread(t232069, (less(get(l_89840, NM(492), SITE(150164)), Value(12000.0), 3) ? listed({({ const Value t232072[] = {TX(14447), listed({TX(4301), get(l_89840, NM(1), SITE(150154))}), made(SHAPE(639), {({ const Value t232073[] = {Value((num(get(l_89840, NM(492), SITE(150155))) * 0.35))}; call(G.round52_4133, undefined, t232073, uint32_t(1)); }), glue({TX(14448), ({ const Value t232074[] = {Value((({ Value t232076 = get(l_89840, NM(492), SITE(150156)); (num(t232076) - num(({ const Value t232075[] = {Value((num(get(l_89840, NM(492), SITE(150157))) * 0.35))}; call(G.round52_4133, undefined, t232075, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4132, undefined, t232074, uint32_t(1)); }), TX(14449)}), (less(get(s2_89838, NM(18), SITE(150163)), Value(40.0), 0) ? TX(14450) : (truthy(get(s2_89838, NM(1851), SITE(150162))) ? TX(14451) : (({ Value t232078 = get(get(s2_89838, NM(1815), SITE(150160)), NM(3624), SITE(150161)); less(t232078, ({ const Value t232077[] = {s2_89838}; call(G.stamp2_4225, undefined, t232077, uint32_t(1)); }), 1); }) ? TX(13963) : (less(lengthOf(get(s2_89838, NM(1363), SITE(150158)), SITE(150159)), Value(4.0), 3) ? TX(14446) : TX(26)))))})}; call(G.ch_4341, undefined, t232072, uint32_t(3)); })}) : Value(array()))); Value{t232069}; })})})});
}
// tune 142691
Value w16354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_89961 = c[0]; 
Value r_89962 = get(get(get(self, NM(3283), SITE(150656)), NM(616), SITE(150657)), NM(2158), SITE(150658)); Value c2_89963 = get(r_89962, NM(898), SITE(150659)); Value s2_89964 = ({ const Value t232473 = get(c2_89963, NM(150), SITE(150660)); truthy(t232473) ? t232473 : Value(object()); }); Value x_89965 = get(c2_89963, NM(1983), SITE(150661));
return ({ Obj* t232474 = object(7); copyInto(t232474, fresh4_89961); t232474->put(NM(1803), ({ const Value t232475 = get(s2_89964, NM(1803), SITE(150662)); !t232475.none() ? t232475 : Value(1.0); })); t232474->put(NM(1918), ({ const Value t232476 = get(s2_89964, NM(1918), SITE(150663)); !t232476.none() ? t232476 : Value(0.0); })); t232474->put(NM(1998), element(get(x_89965, NM(1998), SITE(150664)), 0.0)); t232474->put(NM(716), get(c2_89963, NM(716), SITE(150665))); t232474->put(NM(263), get(c2_89963, NM(263), SITE(150666))); copyInto(t232474, (truthy(({ const Value t232479 = get(r_89962, NM(385), SITE(150668)); !truthy(t232479) ? t232479 : Value(!truthy(get(r_89962, NM(1855), SITE(150669)))); })) ? made(SHAPE(2199), {({ const Value t232477 = self; ({ const Value t232478[] = {r_89962}; invoke(t232477, NM(414), SITE(150667), t232478, uint32_t(1)); }); })}) : Value(object()))); Value{t232474}; });
}
// planks 142832
Value w16385(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6029;
}
// function 143431
Value w16427(const Call& c) { (void)c;   const double L2_90113 = num(c.fn->held_()[0]); const Value c2_90111 = c.fn->held_()[1]; const double a2_90112 = num(c.fn->held_()[2]);  Value p_90116 = c[0]; 
return ({ const Value t232832 = p_90116; ({ const Value t232833[] = {Value(0.0), Value(0.0), Value(function(w16428, "", 1, {Value(L2_90113), c2_90111}, 2)), Value(a2_90112)}; invoke(t232832, NM(404), SITE(151142), t232833, uint32_t(4)); }); });
}
// function 143872
Value w16473(const Call& c) { (void)c;     Value c2_90282 = c[0]; 
return ({ const Value t233280 = get(c2_90282, NM(571), SITE(151551)); ({ const Value t233281[] = {({ const Value t233282 = c2_90282; ({ const Value t233283[] = {add(get(get(get(get(c2_90282, NM(601), SITE(151552)), NM(6), SITE(151553)), NM(2147), SITE(151554)), NM(0), SITE(151555)), Value(0.72))}; invoke(t233282, NM(76), SITE(151556), t233283, uint32_t(1)); }); }), Value(({ Value t233284 = get(get(c2_90282, NM(2067), SITE(151557)), NM(799), SITE(151558)); (num(t233284) - (1.45 * num(get(get(c2_90282, NM(2067), SITE(151559)), NM(107), SITE(151560))))); })), Value(function(w16474, "", 1, {c2_90282}, 2))}; invoke(t233280, NM(6), SITE(151561), t233281, uint32_t(3)); }); });
}
// function 143893
Value w16479(const Call& c) { (void)c;     Value c2_90289 = c[0]; 
return ({ const Value t233318 = c2_90289; ({ const Value t233319[] = {TX(3615), Value(function(w16480, "", 1, {c2_90289}, 2))}; invoke(t233318, NM(2073), SITE(151598), t233319, uint32_t(2)); }); });
}
// BEAM 144038
Value w16512(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4435);
}
// function 144395
Value w16577(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90456 = c.fn->held_()[0]; const Value f3_90458 = c.fn->held_()[1]; const Value d_90459 = c.fn->held_()[2]; const double ear_90461 = num(c.fn->held_()[3]);  Value p2_90462 = c[0]; 
return ({ const Value t233730[] = {p2_90462, t_90456, f3_90458, d_90459, Value(1.0), Value(ear_90461)}; call(G.face3_4454, undefined, t233730, uint32_t(6)); });
}
// function 145935
Value w16809(const Call& c) { (void)c;   const Value p_90956 = c.fn->held_()[0];  Value q2_90962 = c[0]; Value n3_90963 = c[1]; 
(void)({ const Value t235024 = p_90956; ({ const Value t235025[] = {q2_90962, Value(0.14), Value((0.735 - (num(n3_90963) * 0.05))), Value(0.036), TX(3956), TX(35)}; invoke(t235024, NM(93), SITE(152887), t235025, uint32_t(6)); }); });
return undefined;
}
// function 146779
Value w16924(const Call& c) { (void)c;      
return Value(1.0);
}
// still 147192
Value w16984(const Call& c) { Globals& G = *now_; (void)c;     Value x_91402 = c[0]; Value V3_91403 = c[1]; Value P14_91404 = c[2]; Value s2_91405 = c[3]; 
const Value t236356 = V3_91403; needObject(t236356); Value k_91406 = get(t236356, NM(107), SITE(153766)); Value X_91407 = get(t236356, NM(76), SITE(153767)); Value g_91408 = get(t236356, NM(33), SITE(153768)); Value w_91409 = get(t236356, NM(32), SITE(153769)); Value h4_91410 = get(t236356, NM(155), SITE(153770)); Value B8_91411 = get(V3_91403, NM(799), SITE(153771)); Value R3_91412 = ({ const Value t236357[] = {Value(41.0)}; call(G.rng6_4566, undefined, t236357, uint32_t(1)); }); Value p_91413 = ({ const Value t236358[] = {x_91402, k_91406}; construct(G.Pen4_3708, t236358, uint32_t(2)); }); double L2_91414 = (num(w_91409) / num(k_91406));
Value G14_91415 = ({ const Value t236359 = x_91402; ({ const Value t236360[] = {Value(0.0), Value(0.0), Value(0.0), B8_91411}; invoke(t236359, NM(225), SITE(153772), t236360, uint32_t(4)); }); });
(void)({ const Value t236361 = G14_91415; ({ const Value t236362[] = {Value(0.0), TX(14970)}; invoke(t236361, NM(226), SITE(153773), t236362, uint32_t(2)); }); });
(void)({ const Value t236363 = G14_91415; ({ const Value t236364[] = {Value(1.0), TX(14971)}; invoke(t236363, NM(226), SITE(153774), t236364, uint32_t(2)); }); });
(void)({ const Value t236365 = G14_91415; set(x_91402, NM(49), t236365, SITE(153775)); t236365; });
(void)({ const Value t236366 = x_91402; ({ const Value t236367[] = {Value(0.0), Value(0.0), w_91409, B8_91411}; invoke(t236366, NM(235), SITE(153776), t236367, uint32_t(4)); }); });
{ double n3_91416 = 0.0;
for (; (n3_91416 < 60.0); (n3_91416 = (n3_91416 + 1.0))) {
{
(void)({ const Value t236369 = glue({TX(3481), Value((0.7 * num(call(R3_91412, undefined, nullptr, uint32_t(0))))), TX(74)}); set(x_91402, NM(49), t236369, SITE(153777)); t236369; });
(void)({ const Value t236370 = x_91402; ({ const Value t236371[] = {Value((num(call(R3_91412, undefined, nullptr, uint32_t(0))) * num(w_91409))), Value(((num(call(R3_91412, undefined, nullptr, uint32_t(0))) * num(B8_91411)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t236370, NM(235), SITE(153778), t236371, uint32_t(4)); }); });
}
} }
(void)({ const Value t236372 = p_91413; ({ const Value t236373[] = {({ const Value t236374[] = {add(get(P14_91404, NM(99), SITE(153779)), Value(2.6))}; call(X_91407, undefined, t236374, uint32_t(1)); }), Value(Jmax(26.0, (num(B8_91411) - (3.6 * num(k_91406))))), Value(function(w16985, "", 1, {}, 2))}; invoke(t236372, NM(6), SITE(153780), t236373, uint32_t(3)); }); });
(void)({ const Value t236375 = p_91413; ({ const Value t236376[] = {Value(0.0), B8_91411, Value(function(w16986, "", 1, {Value(L2_91414), R3_91412}, 2))}; invoke(t236375, NM(6), SITE(153781), t236376, uint32_t(3)); }); });
(void)(G14_91415 = ({ const Value t236377 = x_91402; ({ const Value t236378[] = {Value(0.0), B8_91411, Value(0.0), h4_91410}; invoke(t236377, NM(225), SITE(153782), t236378, uint32_t(4)); }); }));
(void)({ const Value t236379 = G14_91415; ({ const Value t236380[] = {Value(0.0), TX(14972)}; invoke(t236379, NM(226), SITE(153783), t236380, uint32_t(2)); }); });
(void)({ const Value t236381 = G14_91415; ({ const Value t236382[] = {Value(1.0), TX(4149)}; invoke(t236381, NM(226), SITE(153784), t236382, uint32_t(2)); }); });
(void)({ const Value t236383 = G14_91415; set(x_91402, NM(49), t236383, SITE(153785)); t236383; });
(void)({ const Value t236384 = x_91402; ({ const Value t236385[] = {Value(0.0), B8_91411, w_91409, Value((num(h4_91410) - num(B8_91411)))}; invoke(t236384, NM(235), SITE(153786), t236385, uint32_t(4)); }); });
{ double n3_91423 = 0.0;
for (; (n3_91423 < (L2_91414 * 30.0)); (n3_91423 = (n3_91423 + 1.0))) {
{
double a2_91424 = (num(call(R3_91412, undefined, nullptr, uint32_t(0))) * num(w_91409)); Value b_91425 = add(B8_91411, Value(({ Value t236387 = call(R3_91412, undefined, nullptr, uint32_t(0)); (num(t236387) * (num(h4_91410) - num(B8_91411))); })));
(void)({ const Value t236388 = (less(call(R3_91412, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4150) : TX(14973)); set(x_91402, NM(131), t236388, SITE(153787)); t236388; });
(void)({ const double t236389 = 1.2; set(x_91402, NM(135), Value(t236389), SITE(153788)); t236389; });
(void)({ const Value t236390 = x_91402; invoke(t236390, NM(132), SITE(153789), nullptr, uint32_t(0)); });
(void)({ const Value t236391 = x_91402; ({ const Value t236392[] = {Value(a2_91424), b_91425}; invoke(t236391, NM(139), SITE(153790), t236392, uint32_t(2)); }); });
(void)({ const Value t236393 = x_91402; ({ const Value t236394[] = {Value((a2_91424 + ((num(call(R3_91412, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_91425) - (0.12 * num(k_91406))))}; invoke(t236393, NM(138), SITE(153791), t236394, uint32_t(2)); }); });
(void)({ const Value t236395 = x_91402; invoke(t236395, NM(136), SITE(153792), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 147237
Value w16989(const Call& c) { (void)c;     Value p_91429 = c[0]; 
return ({ const Value t236431 = p_91429; ({ const Value t236432[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t236431, NM(280), SITE(153818), t236432, uint32_t(6)); }); });
}
// function 147310
Value w17005(const Call& c) { (void)c;     Value q2_91489 = c[0]; 
return element(q2_91489, 1.0);
}
// play 147339
Value w17027(const Call& c) { (void)c;   const Value d_91527 = c.fn->held_()[0];  Value c2_91528 = c[0]; 
return f5043(c2_91528, d_91527);
}
// S20 147915
Value w17059(const Call& c) { Globals& G = *now_; (void)c;     Value t_91611 = c[0]; Value a2_91612 = c[1]; Value b_91613 = c[2]; 
return ({ const Value t236817[] = {Value(({ double t236818 = (num(t_91611) - num(a2_91612)); (t236818 / (num(b_91613) - num(a2_91612))); }))}; call(G.ease7_3703, undefined, t236817, uint32_t(1)); });
}
// rgb7 147920
Value w17062(const Call& c) { (void)c;     Value c2_91618 = c[0]; 
return ({ const Value t236821 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t236822[] = {Value(function(w17063, "", 1, {c2_91618}, 2))}; invoke(t236821, NM(41), SITE(154016), t236822, uint32_t(1)); }); });
}
// nutAt 148115
Value w17071(const Call& c) { Globals& G = *now_; (void)c;     Value n3_91655 = c[0]; Value t236878 = c[1]; if (t236878.undef()) t236878 = Value(0.054); Value r_91656 = t236878; 
return listed({Value((std::cos((((num(n3_91655) * num(G.TAU73_4621)) / 5.0) + 0.3)) * num(r_91656))), Value((std::sin((((num(n3_91655) * num(G.TAU73_4621)) / 5.0) + 0.3)) * num(r_91656)))});
}
// function 148829
Value w17101(const Call& c) { (void)c;     Value q2_91727 = c[0]; 
return get(q2_91727, NM(93), SITE(154114));
}
// function 148943
Value w17138(const Call& c) { (void)c;     Value p2_91825 = c[0]; 
return ({ const Value t237175 = p2_91825; ({ const Value t237176[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237175, NM(281), SITE(154295), t237176, uint32_t(3)); }); });
}
// function 149180
Value w17212(const Call& c) { (void)c;     Value c2_92037 = c[0]; 
return Value((less(get(c2_92037, NM(68), SITE(154734)), Value(1.0), 3) && less(get(c2_92037, NM(68), SITE(154735)), Value(4.0), 0)));
}
// function 150045
Value w17324(const Call& c) { (void)c;     Value p2_92316 = c[0]; 
(void)({ const Value t238696 = p2_92316; ({ const Value t238697[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(15077), Value(1.0)}; invoke(t238696, NM(97), SITE(155670), t238697, uint32_t(6)); }); });
(void)({ const Value t238698 = p2_92316; ({ const Value t238699[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(15077), Value(1.0)}; invoke(t238698, NM(97), SITE(155671), t238699, uint32_t(6)); }); });
return undefined;
}
// function 150621
Value w17430(const Call& c) { (void)c;   const Value c2_92627 = c.fn->held_()[0];  Value q2_92633 = c[0]; 
return Value(({ Value t239868 = get(q2_92633, NM(78), SITE(156832)); equal(t239868, get(c2_92627, NM(78), SITE(156833))); }));
}
// function 150653
Value w17442(const Call& c) { (void)c;   const Value id_92646 = c.fn->held_()[0];  Value q2_92657 = c[0]; 
return Value(({ Value t239932 = get(q2_92657, NM(1), SITE(156902)); equal(t239932, Value(num(id_92646))); }));
}
// function 151082
Value w17517(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_92848 = c.fn->held_()[0];  Value p2_92851 = c[0]; 
return ({ const Value t240312[] = {p2_92851, h4_92848}; call(G.lid5_4737, undefined, t240312, uint32_t(2)); });
}
// wheel5 152006
Value f17651(Value a2_93344, Value two6_93345, Value p_93338, Value roll4_93341) { Globals& G = *now_; 
(void)({ const Value t241559 = p_93338; ({ const Value t241560[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157985)), get(G.TRUCK2_4806, NM(97), SITE(157986)), TX(15346)}; invoke(t241559, NM(80), SITE(157987), t241560, uint32_t(4)); }); });
(void)({ const Value t241561 = p_93338; ({ const Value t241562[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157988)), Value(0.26), TX(15347)}; invoke(t241561, NM(80), SITE(157989), t241562, uint32_t(4)); }); });
(void)({ const Value t241563 = p_93338; ({ const Value t241564[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157990)), Value((truthy(two6_93345) ? 0.17 : 0.21)), (truthy(two6_93345) ? TX(5142) : TX(4190))}; invoke(t241563, NM(80), SITE(157991), t241564, uint32_t(4)); }); });
(void)({ const Value t241565 = p_93338; ({ const Value t241566[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157992)), Value(0.06), TX(2404)}; invoke(t241565, NM(80), SITE(157993), t241566, uint32_t(4)); }); });
{ double i_93346 = 0.0;
for (; (i_93346 < 6.0); (i_93346 = (i_93346 + 1.0))) {
{
double e_93347 = (({ double t241568 = (i_93346 / 6.0); (t241568 * num(G.TAU78_4757)); }) - num(roll4_93341));
(void)({ const Value t241569 = p_93338; ({ const Value t241570[] = {add(a2_93344, Value((std::cos(e_93347) * 0.215))), add(get(G.TRUCK2_4806, NM(97), SITE(157994)), Value((std::sin(e_93347) * 0.215))), Value(0.018), TX(15232), Value(0.0)}; invoke(t241569, NM(80), SITE(157995), t241570, uint32_t(5)); }); });
}
} }
return undefined;
}
// layout 152479
Value w17706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93508 = c[0]; Value h4_93509 = c[1]; 
(void)({ const Value t242159 = w_93508; set(self, NM(32), t242159, SITE(158469)); t242159; });
(void)({ const Value t242160 = h4_93509; set(self, NM(155), t242160, SITE(158470)); t242160; });
(void)({ const Value t242161 = global(NM(1081), SITE(158471)); set(self, NM(2306), t242161, SITE(158472)); t242161; });
double d_93510 = ({ const double t242163 = Jmin(2.0, num(({ const Value t242162 = global(NM(1081), SITE(158473)); truthy(t242162) ? t242162 : Value(1.0); }))); set(self, NM(3747), Value(t242163), SITE(158474)); t242163; });
(void)({ Value t242165 = get(self, NM(99), SITE(158475)); ({ const double t242164 = Jround((num(w_93508) * d_93510)); set(t242165, NM(51), Value(t242164), SITE(158476)); t242164; }); });
(void)({ Value t242167 = get(self, NM(99), SITE(158477)); ({ const double t242166 = Jround((num(h4_93509) * d_93510)); set(t242167, NM(338), Value(t242166), SITE(158478)); t242166; }); });
bool low9_93511 = ({ const bool t242168 = less(w_93508, Value((num(h4_93509) * 1.15)), 1); set(self, NM(423), Value(t242168), SITE(158479)); t242168; }); bool big3_93512 = ({ const bool t242169 = (less(w_93508, Value(1000.0), 1) && less(h4_93509, Value(620.0), 1)); set(self, NM(349), Value(t242169), SITE(158480)); t242169; }); double col_93513 = (num(w_93508) / 3.0); Value L2_93514 = ({ const Value t242170 = Value(object()); set(self, NM(190), t242170, SITE(158481)); t242170; });
double foot7_93515 = (low9_93511 ? (big3_93512 ? 56.0 : 34.0) : 88.0); double lab2_93516 = (low9_93511 ? 0.0 : 48.0);
(void)({ const double t242171 = (low9_93511 ? Jmin(((col_93513 * 0.34) / 0.16), (num(h4_93509) * 1.42)) : Jmin(((col_93513 * 0.75) / 0.16), (num(h4_93509) * 0.95))); set(L2_93514, NM(107), Value(t242171), SITE(158482)); t242171; });
double thing2_93517 = ({ double t242172 = (0.2 * G.F5_4819); (t242172 * num(get(L2_93514, NM(107), SITE(158483)))); });
(void)({ const double t242173 = ((((num(h4_93509) - foot7_93515) - lab2_93516) - (low9_93511 ? 8.0 : 4.0)) - (thing2_93517 / 2.0)); set(L2_93514, NM(1026), Value(t242173), SITE(158484)); t242173; });
(void)({ const double t242174 = (num(get(L2_93514, NM(1026), SITE(158485))) - (thing2_93517 / 2.0)); set(L2_93514, NM(38), Value(t242174), SITE(158486)); t242174; });
(void)({ const double t242175 = (low9_93511 ? (0.075 * num(get(L2_93514, NM(107), SITE(158487)))) : (0.118 * num(get(L2_93514, NM(107), SITE(158488))))); set(L2_93514, NM(869), Value(t242175), SITE(158489)); t242175; });
(void)({ const double t242177 = Jround((({ Value t242176 = get(L2_93514, NM(38), SITE(158490)); (num(t242176) - num(get(L2_93514, NM(869), SITE(158491)))); }) - (low9_93511 ? 6.0 : 12.0))); set(L2_93514, NM(798), Value(t242177), SITE(158492)); t242177; });
if (!low9_93511) {
(void)({ const double t242179 = ({ Value t242178 = get(L2_93514, NM(798), SITE(158493)); Jmin(num(t242178), Jround((num(h4_93509) * 0.63))); }); set(L2_93514, NM(798), Value(t242179), SITE(158494)); t242179; });
}
(void)({ const Value t242182 = ({ const Value t242180 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t242181[] = {Value(function(w17707, "", 1, {Value(low9_93511), Value(col_93513), Value(big3_93512)}, 2))}; invoke(t242180, NM(41), SITE(158495), t242181, uint32_t(1)); }); }); set(L2_93514, NM(1027), t242182, SITE(158496)); t242182; });
if (low9_93511) {
{
double x_93519 = Jmax(226.0, (num(w_93508) * 0.235));
(void)({ const Value t242183 = made(SHAPE(1779), {Value(x_93519), Value((big3_93512 ? 34.0 : 14.0)), Value(((num(w_93508) - x_93519) - (big3_93512 ? 44.0 : 20.0))), Value((num(get(L2_93514, NM(798), SITE(158497))) - (big3_93512 ? 90.0 : 34.0)))}); set(L2_93514, NM(2491), t242183, SITE(158498)); t242183; });
double cw_93520 = Jmin(Jmin((big3_93512 ? 190.0 : 118.0), ((num(get(L2_93514, NM(798), SITE(158499))) - 78.0) / 1.42)), (x_93519 - 40.0));
(void)({ const Value t242184 = made(SHAPE(2473), {Value((big3_93512 ? 24.0 : 18.0)), Value(58.0), Value(cw_93520)}); set(L2_93514, NM(1089), t242184, SITE(158500)); t242184; });
(void)({ const Value t242185 = made(SHAPE(2474), {Value(Jmin((x_93519 - (big3_93512 ? 60.0 : 40.0)), (((18.0 + cw_93520) + (((x_93519 - 18.0) - cw_93520) / 2.0)) - 4.0))), Value((58.0 + (cw_93520 * 0.32))), Value(Jmin(26.0, (((x_93519 - cw_93520) - 40.0) / 2.3)))}); set(L2_93514, NM(2457), t242185, SITE(158501)); t242185; });
(void)({ const Value t242186 = made(SHAPE(2474), {Value((num(w_93508) * 0.5)), Value((big3_93512 ? 86.0 : 44.0)), Value((big3_93512 ? 74.0 : 50.0))}); set(L2_93514, NM(217), t242186, SITE(158502)); t242186; });
}
} else {
{
double pw_93521 = (num(w_93508) * 0.63); double ph_93522 = ({ double t242188 = (num(get(L2_93514, NM(798), SITE(158503))) * 0.56); Jmax(t242188, (({ Value t242187 = get(L2_93514, NM(798), SITE(158504)); (num(t242187) - Jmax(116.0, (num(get(L2_93514, NM(798), SITE(158505))) * 0.3))); }) - 30.0)); }); double y_93523 = ((num(get(L2_93514, NM(798), SITE(158506))) - 32.0) - ph_93522);
(void)({ const Value t242189 = made(SHAPE(1779), {Value(16.0), Value(y_93523), Value(pw_93521), Value(ph_93522)}); set(L2_93514, NM(2491), t242189, SITE(158507)); t242189; });
double cw_93524 = (((num(w_93508) - pw_93521) - 16.0) - 30.0);
(void)({ const Value t242190 = made(SHAPE(2473), {Value(((num(w_93508) - cw_93524) - 10.0)), Value((y_93523 + Jmax(0.0, ((ph_93522 * 0.5) - (cw_93524 * 0.5))))), Value(cw_93524)}); set(L2_93514, NM(1089), t242190, SITE(158508)); t242190; });
(void)({ const Value t242191 = made(SHAPE(2474), {Value(((num(w_93508) - 10.0) - (cw_93524 / 2.0))), Value(((y_93523 + Jmax(0.0, ((ph_93522 * 0.5) - (cw_93524 * 0.5)))) - (cw_93524 * 0.62))), Value((cw_93524 * 0.36))}); set(L2_93514, NM(2457), t242191, SITE(158509)); t242191; });
(void)({ const Value t242192 = made(SHAPE(2474), {Value((num(w_93508) * 0.57)), Value(Jmin((y_93523 - 14.0), (y_93523 * 0.8))), Value(Jmin(56.0, (num(w_93508) * 0.12)))}); set(L2_93514, NM(217), t242192, SITE(158510)); t242192; });
}
}
(void)({ const double t242193 = (low9_93511 ? (num(get(get(L2_93514, NM(2491), SITE(158511)), NM(155), SITE(158512))) / 1.05) : (num(get(get(L2_93514, NM(2491), SITE(158513)), NM(32), SITE(158514))) / 1.12)); set(L2_93514, NM(392), Value(t242193), SITE(158515)); t242193; });
(void)({ const double t242194 = (low9_93511 ? 1.0 : ((num(w_93508) / num(get(get(L2_93514, NM(2491), SITE(158516)), NM(32), SITE(158517)))) * 1.03)); set(L2_93514, NM(5), Value(t242194), SITE(158518)); t242194; });
(void)({ const double t242196 = (low9_93511 ? (num(get(get(L2_93514, NM(2491), SITE(158519)), NM(155), SITE(158520))) / 4.85) : ({ double t242195 = (num(w_93508) / 7.4); Jmin(t242195, ((num(get(L2_93514, NM(798), SITE(158521))) - 16.0) / 6.9)); })); set(L2_93514, NM(3748), Value(t242196), SITE(158522)); t242196; });
(void)({ const double t242198 = ({ Value t242197 = (low9_93511 ? get(get(L2_93514, NM(2491), SITE(158523)), NM(32), SITE(158524)) : w_93508); (num(t242197) / num(get(L2_93514, NM(3748), SITE(158525)))); }); set(L2_93514, NM(141), Value(t242198), SITE(158526)); t242198; });
(void)({ const double t242199 = (low9_93511 ? 0.85 : 1.35); set(L2_93514, NM(3077), Value(t242199), SITE(158527)); t242199; });
(void)({ const double t242200 = (low9_93511 ? 1.0 : 0.74); set(L2_93514, NM(305), Value(t242200), SITE(158528)); t242200; });
(void)({ const double t242201 = (low9_93511 ? 0.5 : 0.8); set(L2_93514, NM(607), Value(t242201), SITE(158529)); t242201; });
(void)({ const double t242206 = ({ Value t242205 = ({ Value t242202 = get(get(L2_93514, NM(2491), SITE(158530)), NM(33), SITE(158531)); add(t242202, get(get(L2_93514, NM(2491), SITE(158532)), NM(155), SITE(158533))); }); (num(t242205) - ({ double t242204 = ({ Value t242203 = add(get(L2_93514, NM(3077), SITE(158534)), Value(1.6)); (num(t242203) * num(get(L2_93514, NM(3748), SITE(158535)))); }); (t242204 * num(get(L2_93514, NM(305), SITE(158536)))); })); }); set(L2_93514, NM(2405), Value(t242206), SITE(158537)); t242206; });
(void)({ const Value t242207 = Value(object()); set(self, NM(3740), t242207, SITE(158538)); t242207; });
(void)({ const Value t242208 = get(get(self, NM(204), SITE(158539)), NM(43), SITE(158540)); ({ const Value t242209[] = {TX(166), Value(low9_93511)}; invoke(t242208, NM(44), SITE(158541), t242209, uint32_t(2)); }); });
(void)({ const Value t242210 = get(get(self, NM(204), SITE(158542)), NM(43), SITE(158543)); ({ const Value t242211[] = {TX(3002), Value(big3_93512)}; invoke(t242210, NM(44), SITE(158544), t242211, uint32_t(2)); }); });
(void)({ Value t242213 = get(get(self, NM(1956), SITE(158545)), NM(46), SITE(158546)); ({ const Value t242212 = add(Value(foot7_93515), TX(31)); set(t242213, NM(338), t242212, SITE(158547)); t242212; }); });
(void)({ const Value t242214 = listed({TX(2783), TX(2782), TX(2785)}); ({ const Value t242215[] = {Value(function(w17708, "", 2, {L2_93514, Value(low9_93511), Value(col_93513), h4_93509, Value(foot7_93515), self}, 2))}; invoke(t242214, NM(12), SITE(158548), t242215, uint32_t(1)); }); });
return undefined;
}
// function 153041
Value w17767(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_93890 = c[0]; 
return ({ const Value t243098 = self; ({ const Value t243099[] = {p3_93890, Value(true)}; invoke(t243098, NM(451), SITE(159292), t243099, uint32_t(2)); }); });
}
// man2 153978
Value w17895(const Call& c) { Globals& G = *now_; (void)c;     Value p_94378 = c[0]; Value a2_94379 = c[1]; Value who4_94380 = c[2]; Value t244305 = c[3]; if (t244305.undef()) t244305 = Value(object()); Value o_94381 = t244305; Value t244306 = c[4]; if (t244306.undef()) t244306 = Value(0.0); Value y_94382 = t244306; 
Value q2_94383 = ({ Obj* t244307 = object(2); copyInto(t244307, ({ const Value t244309 = ({ const Value t244308 = element(G.WHO2_4895, who4_94380); truthy(t244308) ? t244308 : element(G.LOOKS4_4651, who4_94380); }); truthy(t244309) ? t244309 : get(G.LOOKS4_4651, NM(878), SITE(160139)); })); copyInto(t244307, o_94381); Value{t244307}; });
(void)({ const Value t244312 = ({ const Value t244311 = ({ const Value t244310 = get(o_94381, NM(93), SITE(160140)); truthy(t244310) ? t244310 : Value(0.0); }); set(q2_94383, NM(93), t244311, SITE(160141)); t244311; }); set(q2_94383, NM(94), t244312, SITE(160142)); t244312; });
if ((!truthy(y_94382) && !equal(get(o_94381, NM(281), SITE(160143)), Value(0.0)))) {
(void)({ const Value t244313 = p_94378; ({ const Value t244314[] = {a2_94379, Value(0.32), Value(0.42), Value(0.045)}; invoke(t244313, NM(281), SITE(160144), t244314, uint32_t(4)); }); });
}
(void)({ const Value t244315[] = {p_94378, a2_94379, y_94382, Value(function(w17896, "", 2, {q2_94383}, 2))}; call(G.px2_4769, undefined, t244315, uint32_t(4)); });
return undefined;
}
// board8 154115
Value w17920(const Call& c) { Globals& G = *now_; (void)c;     Value p_94518 = c[0]; Value w_94519 = c[1]; Value h4_94520 = c[2]; Value t244564 = c[3]; if (t244564.undef()) t244564 = Value(0.0); Value y_94521 = t244564; 
(void)({ const Value t244565 = p_94518; ({ const Value t244566[] = {Value((-0.05)), Value((num(y_94521) - 0.05)), add(w_94519, Value(0.1)), add(h4_94520, Value(0.1)), TX(15656), Value(0.0)}; invoke(t244565, NM(97), SITE(160234), t244566, uint32_t(6)); }); });
{ double i_94522 = 0.0;
for (; ({ double t244568 = (i_94522 * 0.19); less(Value(t244568), add(h4_94520, Value(0.1)), 0); }); (i_94522 = (i_94522 + 1.0))) {
{
(void)({ const Value t244569 = p_94518; ({ const Value t244570[] = {listed({listed({Value(0.0), add(y_94521, Value((i_94522 * 0.19)))}), listed({w_94519, add(y_94521, Value((i_94522 * 0.19)))})}), TX(15657), Value(0.004)}; invoke(t244569, NM(156), SITE(160235), t244570, uint32_t(3)); }); });
{ double n3_94523 = 0.0;
for (; (n3_94523 < 9.0); (n3_94523 = (n3_94523 + 1.0))) {
{
double a2_94524 = (num(({ const Value t244572[] = {Value(i_94522), Value(n3_94523)}; call(G.hash_29, undefined, t244572, uint32_t(2)); })) * num(w_94519)); Value b_94525 = ({ Value t244574 = add(add(y_94521, Value((i_94522 * 0.19))), Value(0.02)); add(t244574, Value((0.15 * num(({ const Value t244573[] = {Value(i_94522), Value(n3_94523), Value(2.0)}; call(G.hash_29, undefined, t244573, uint32_t(3)); }))))); });
(void)({ const Value t244575 = p_94518; ({ const Value t244576[] = {listed({listed({Value(a2_94524), b_94525}), listed({Value(((a2_94524 + 0.1) + (0.2 * num(({ const Value t244577[] = {Value(i_94522), Value(n3_94523), Value(3.0)}; call(G.hash_29, undefined, t244577, uint32_t(3)); }))))), add(b_94525, Value(0.004))})}), TX(15658), Value(0.0025)}; invoke(t244575, NM(156), SITE(160236), t244576, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 154489
Value w17978(const Call& c) { (void)c;   const double w_94683 = num(c.fn->held_()[0]);  const Value t244997 = listOf(c[0]); Value x_94686 = element(t244997, 0.0); Value l_94687 = tail(t244997, 1); 
return ({ Arr* t244998 = array(2); t244998->push(Value(((num(x_94686) * w_94683) / 10.6))); spread(t244998, l_94687); Value{t244998}; });
}
// dog 154723
Value w18014(const Call& c) { (void)c;     Value q2_94781 = c[0]; 
return made(SHAPE(2514), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(988), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(450), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1126), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4128), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w18015, "live", 2, {q2_94781}, 2))});
}
// function 155039
Value w18069(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94926 = c[0]; 
(void)({ const Value t245734 = p2_94926; ({ const Value t245735[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15826), G.INK21_4886, Value(0.01)}; invoke(t245734, NM(97), SITE(160683), t245735, uint32_t(7)); }); });
(void)({ const Value t245736 = p2_94926; ({ const Value t245737[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3874), G.INK21_4886, Value(0.008)}; invoke(t245736, NM(97), SITE(160684), t245737, uint32_t(7)); }); });
return undefined;
}
// draw 155313
Value w18118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(160898)))) {
(void)({ const Value t246080 = self; invoke(t246080, NM(3750), SITE(160899), nullptr, uint32_t(0)); });
}
Value E2_95054 = get(self, NM(399), SITE(160900)); Value x_95055 = get(self, NM(0), SITE(160901)); Value t_95056 = ({ const Value t246081 = self; invoke(t246081, NM(907), SITE(160902), nullptr, uint32_t(0)); }); Value p_95057 = ({ const Value t246082[] = {x_95055, get(self, NM(1122), SITE(160903))}; construct(G.Pen8_4884, t246082, uint32_t(2)); }); Value at11_95058 = Value(function(w18119, "at11", 1, {p_95057, self}, 2));
(void)({ const Value t246083 = x_95055; ({ const Value t246084[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t246083, NM(1008), SITE(160904), t246084, uint32_t(6)); }); });
(void)({ const Value t246085 = x_95055; ({ const Value t246086[] = {get(self, NM(799), SITE(160905)), Value(0.0), Value(0.0)}; invoke(t246085, NM(152), SITE(160906), t246086, uint32_t(3)); }); });
(void)({ const Value t246087[] = {Value(function(w18120, "", 1, {E2_95054, t_95056}, 2))}; call(at11_95058, undefined, t246087, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(601), SITE(160907)), NM(522), SITE(160908)), SITE(160909)))) {
(void)({ const Value t246088[] = {Value(function(w18121, "", 1, {self}, 2))}; call(at11_95058, undefined, t246088, uint32_t(1)); });
}
if (truthy(get(E2_95054, NM(687), SITE(160910)))) {
(void)({ const Value t246089 = self; ({ const Value t246090[] = {get(self, NM(233), SITE(160911)), ({ const Value t246091 = E2_95054; ({ const Value t246092[] = {t_95056}; invoke(t246091, NM(687), SITE(160912), t246092, uint32_t(1)); }); })}; invoke(t246089, NM(217), SITE(160913), t246090, uint32_t(2)); }); });
}
(void)({ const Value t246093 = TX(1722); set(x_95055, NM(273), t246093, SITE(160914)); t246093; });
(void)({ const Value t246094 = x_95055; ({ const Value t246095[] = {get(self, NM(233), SITE(160915)), Value(0.0), Value(0.0)}; invoke(t246094, NM(152), SITE(160916), t246095, uint32_t(3)); }); });
(void)({ const Value t246096 = TX(98); set(x_95055, NM(273), t246096, SITE(160917)); t246096; });
if (truthy(get(E2_95054, NM(454), SITE(160918)))) {
(void)({ const Value t246097[] = {Value(function(w18122, "", 1, {E2_95054, t_95056}, 2))}; call(at11_95058, undefined, t246097, uint32_t(1)); });
}
return undefined;
}
// constructor 155397
Value w18139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_95085 = c[0]; Value app_95086 = c[1]; 
(void)({ const Value t246148 = el2_95085; set(self, NM(290), t246148, SITE(160964)); t246148; });
(void)({ const Value t246149 = app_95086; set(self, NM(3283), t246149, SITE(160965)); t246149; });
(void)({ Value t246151 = ({ const Value t246150 = get(app_95086, NM(232), SITE(160966)); truthy(t246150) ? t246150 : get(app_95086, NM(1363), SITE(160967)); }); f4368(t246151, get(app_95086, NM(3733), SITE(160968))); });
(void)({ const Value t246152[] = {G.own6_3939}; call(G.useNames_4151, undefined, t246152, uint32_t(1)); });
(void)({ const Value t246159 = ({ const Value t246157 = ({ const Value t246155 = ({ const Value t246153[] = {({ const Value t246154[] = {TX(15889), TX(12602)}; construct(global(NM(3009), SITE(160970)), t246154, uint32_t(2)); })}; call(global(NM(1213), SITE(160969)), undefined, t246153, uint32_t(1)); }); ({ const Value t246156[] = {Value(function(w18140, "", 1, {}, 2))}; invoke(t246155, NM(1224), SITE(160971), t246156, uint32_t(1)); }); }); ({ const Value t246158[] = {Value(function(w18141, "", 1, {}, 2))}; invoke(t246157, NM(1224), SITE(160972), t246158, uint32_t(1)); }); }); ({ const Value t246160[] = {Value(function(w18142, "", 0, {}, 2))}; invoke(t246159, NM(2311), SITE(160973), t246160, uint32_t(1)); }); });
(void)({ const Value t246161 = listed({TX(2713)}); set(self, NM(6), t246161, SITE(160974)); t246161; });
(void)({ const Value t246162 = Value(object()); set(self, NM(1738), t246162, SITE(160975)); t246162; });
if (!truthy(({ const Value t246163 = global(NM(30), SITE(160976)); ({ const Value t246164[] = {TX(15890)}; invoke(t246163, NM(3756), SITE(160977), t246164, uint32_t(1)); }); }))) {
{
Value s2_95089 = ({ const Value t246165 = global(NM(30), SITE(160978)); ({ const Value t246166[] = {TX(15891)}; invoke(t246165, NM(591), SITE(160979), t246166, uint32_t(1)); }); });
(void)({ const Value t246167 = TX(15890); set(s2_95089, NM(1), t246167, SITE(160980)); t246167; });
(void)({ const Value t246174 = ({ Value t246173 = ({ Value t246172 = ({ Value t246171 = ({ Value t246170 = ({ Value t246169 = ({ Value t246168 = G.CSS7_4933; add(t246168, G.CSS_4700); }); add(t246169, G.CSS2_4748); }); add(t246170, G.CSS3_4823); }); add(t246171, G.CSS4_4854); }); add(t246172, G.CSS5_4879); }); add(t246173, G.CSS6_4893); }); set(s2_95089, NM(2172), t246174, SITE(160981)); t246174; });
(void)({ const Value t246175 = get(global(NM(30), SITE(160982)), NM(515), SITE(160983)); ({ const Value t246176[] = {s2_95089}; invoke(t246175, NM(2208), SITE(160984), t246176, uint32_t(1)); }); });
}
}
(void)({ const Value t246178 = ({ const Value t246177[] = {app_95086}; construct(G.ShopView_4702, t246177, uint32_t(1)); }); set(self, NM(331), t246178, SITE(160985)); t246178; });
(void)({ const Value t246180 = ({ const Value t246179[] = {app_95086, el2_95085, get(get(self, NM(331), SITE(160986)), NM(870), SITE(160987))}; construct(G.FilmView_4751, t246179, uint32_t(3)); }); set(self, NM(484), t246180, SITE(160988)); t246180; });
(void)({ const Value t246183 = ({ const Value t246181[] = {({ Obj* t246182 = object(3); copyInto(t246182, app_95086); t246182->put(NM(1625), G.h3_4931); t246182->put(NM(870), get(get(self, NM(331), SITE(160989)), NM(870), SITE(160990))); Value{t246182}; }), Value(function(w18143, "", 1, {self}, 2))}; construct(G.FirstEvening_4836, t246181, uint32_t(2)); }); set(self, NM(3757), t246183, SITE(160991)); t246183; });
(void)({ const Value t246186 = ({ const Value t246184[] = {({ Obj* t246185 = object(2); copyInto(t246185, app_95086); t246185->put(NM(870), get(get(self, NM(331), SITE(160992)), NM(870), SITE(160993))); Value{t246185}; })}; construct(G.LastWeek_4883, t246184, uint32_t(1)); }); set(self, NM(82), t246186, SITE(160994)); t246186; });
(void)({ const Value t246189 = ({ const Value t246187[] = {({ Obj* t246188 = object(2); copyInto(t246188, app_95086); t246188->put(NM(870), get(get(self, NM(331), SITE(160995)), NM(870), SITE(160996))); Value{t246188}; })}; construct(G.WeekCard_4923, t246187, uint32_t(1)); }); set(self, NM(907), t246189, SITE(160997)); t246189; });
(void)({ const Value t246192 = ({ const Value t246190[] = {({ Obj* t246191 = object(3); copyInto(t246191, app_95086); t246191->put(NM(870), get(get(self, NM(331), SITE(160998)), NM(870), SITE(160999))); t246191->put(NM(2147), Value(function(w18144, "count", 1, {el2_95085}, 2))); Value{t246191}; })}; construct(G.Tin_4861, t246190, uint32_t(1)); }); set(self, NM(3755), t246192, SITE(161000)); t246192; });
(void)({ const Value t246193 = get(el2_95085, NM(43), SITE(161001)); ({ const Value t246194[] = {TX(4245)}; invoke(t246193, NM(432), SITE(161002), t246194, uint32_t(1)); }); });
(void)({ const Value t246195 = el2_95085; ({ const Value t246196[] = {TX(4120), Value(function(w18145, "", 1, {self}, 2))}; invoke(t246195, NM(2215), SITE(161003), t246196, uint32_t(2)); }); });
(void)({ const Value t246197[] = {TX(15892), Value(function(w18146, "", 0, {el2_95085, self}, 2))}; call(global(NM(2215), SITE(161004)), undefined, t246197, uint32_t(2)); });
for (Walk t246198(listed({TX(4418), TX(4420), TX(4421), TX(15893)})); t246198.next();) { Value n3_95094 = t246198.now();
(void)({ const Value t246199 = el2_95085; ({ const Value t246200[] = {n3_95094, Value(function(w18147, "", 1, {n3_95094, app_95086}, 2)), Value(true)}; invoke(t246199, NM(2215), SITE(161005), t246200, uint32_t(3)); }); });
}
return self;
}
// done 155682
Value w18179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_95146 = c[0]; 
if (truthy(get(get(self, NM(81), SITE(161393)), NM(1899), SITE(161394)))) {
(void)eraseName(get(get(self, NM(81), SITE(161395)), NM(1899), SITE(161396)), NM(1108));
}
Value was_95147 = get(self, NM(81), SITE(161397));
(void)({ const Value t246565 = f4509(get(self, NM(81), SITE(161398)), r_95146); set(self, NM(81), t246565, SITE(161399)); t246565; });
(void)({ const Value t246566 = self; ({ const Value t246567[] = {was_95147}; invoke(t246566, NM(1980), SITE(161400), t246567, uint32_t(1)); }); });
if (truthy(({ const Value t246573 = ({ const Value t246568 = listed({TX(3085), TX(3086)}); ({ const Value t246569[] = {({ Value t246571; t246571 = ({ const Value t246572 = get(get(self, NM(81), SITE(161401)), NM(1899), SITE(161402)); if (t246572.none()) goto L246570; get(t246572, NM(1681), SITE(161403)); }); L246570: t246571; })}; invoke(t246568, NM(241), SITE(161404), t246569, uint32_t(1)); }); }); !truthy(t246573) ? t246573 : Value(!truthy(get(get(get(self, NM(81), SITE(161405)), NM(1899), SITE(161406)), NM(1995), SITE(161407)))); }))) {
(void)({ const Value t246575 = ({ const Value t246574[] = {get(self, NM(81), SITE(161408)), TX(3796)}; call(G.act2_5988, undefined, t246574, uint32_t(2)); }); set(self, NM(81), t246575, SITE(161409)); t246575; });
}
(void)({ const Value t246576 = self; ({ const Value t246577[] = {TX(2795), was_95147, get(self, NM(81), SITE(161410))}; invoke(t246576, NM(1094), SITE(161411), t246577, uint32_t(3)); }); });
(void)({ const Value t246578 = self; invoke(t246578, NM(54), SITE(161412), nullptr, uint32_t(0)); });
return undefined;
}
// tell 157801
Value w18598(const Call& c) { (void)c;     Value g_95725 = c[0]; 
return f5421(g_95725, undefined, undefined);
}
// function 157930
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249157 = equal(get(G.S36_4966, NM(988), SITE(163915)), TX(2607)); !t249157 ? Value(t249157) : (truthy(({ const Value t249156 = get(G.tour_5129, NM(2236), SITE(163917)); truthy(t249156) ? t249156 : ({ const Value t249155 = G.tour_5129; invoke(t249155, NM(1747), SITE(163918), nullptr, uint32_t(0)); }); })) ? ({ const Value t249153 = G.tour_5129; ({ const Value t249154[] = {Value(1.0)}; invoke(t249153, NM(2606), SITE(163916), t249154, uint32_t(1)); }); }) : call(G.togDemo_5079, undefined, nullptr, uint32_t(0))); });
}
// function 157936
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249160[] = {Value(true)}; call(G.horn2_5028, undefined, t249160, uint32_t(1)); });
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)w49, "flow.js:16 function"},
{(const void*)w95, "germanykit.js:10 area"},
{(const void*)f223, "germanyland.js:80 dim6"}, {(const void*)w223, "germanyland.js:80 dim6"},
{(const void*)w250, "road.js:10 function"},
{(const void*)f468, "figure.js:148 hand5"},
{(const void*)w472, "figure.js:151 function"},
{(const void*)w498, "figure.js:190 carton"},
{(const void*)w517, "figure.js:193 case"},
{(const void*)w532, "figure.js:196 loot"},
{(const void*)w558, "figure.js:197 basket"},
{(const void*)w809, "restplace.js:69 function"},
{(const void*)w878, "stationlocal.js:80 function"},
{(const void*)w893, "stationlocal.js:92 function"},
{(const void*)g949, "stationlocal.js:124 function"}, {(const void*)w949, "stationlocal.js:124 function"},
{(const void*)g1055, "stationwild.js:25 function"}, {(const void*)w1055, "stationwild.js:25 function"},
{(const void*)w1111, "stationwild.js:54 function"},
{(const void*)g1127, "stationwild.js:56 function"}, {(const void*)w1127, "stationwild.js:56 function"},
{(const void*)g1232, "stationrest.js:71 function"}, {(const void*)w1232, "stationrest.js:71 function"},
{(const void*)w1357, "stationmoon.js:30 function"},
{(const void*)w1369, "stationmoon.js:31 function"},
{(const void*)w1373, "stationmoon.js:33 function"},
{(const void*)f1402, "stationway.js:44 hit2"},
{(const void*)f1423, "africabeasts.js:93 leg3"},
{(const void*)w1523, "carart.js:1235 closePath"},
{(const void*)f1534, "carart.js:1286 at11"},
{(const void*)f1587, "carart.js:1391 laced"},
{(const void*)f1670, "roadpaint.js:16 col"},
{(const void*)f1727, "roadpaint.js:73 mine4"},
{(const void*)f1734, "roadpaint.js:81 in1"},
{(const void*)w1930, "roadview.js:366 function"},
{(const void*)f2012, "roadview.js:554 zf"},
{(const void*)w2019, "roadview.js:555 function"},
{(const void*)f2057, "roadview.js:610 plate5"},
{(const void*)f2081, "roadview.js:648 lobe2"},
{(const void*)w2447, "africahouses.js:20 function"},
{(const void*)f2521, "stalls.js:40 heap3"},
{(const void*)w2620, "asiaview.js:384 function"},
{(const void*)f2623, "asiaview.js:394 r"}, {(const void*)w2623, "asiaview.js:394 r"},
{(const void*)w2683, "asiaplaces.js:139 function"},
{(const void*)w2694, "africaplaces.js:42 function"},
{(const void*)f2749, "floridaview.js:91 lev"},
{(const void*)w2772, "floridaview.js:305 function"},
{(const void*)w2783, "floridaview.js:320 function"},
{(const void*)w2885, "moontown.js:142 kiosk"},
{(const void*)w2941, "mooncity.js:97 function"},
{(const void*)f3047, "mooncity.js:205 at11"},
{(const void*)w3098, "moonsky.js:37 night7"},
{(const void*)w3255, "japankit.js:168 function"},
{(const void*)w3265, "japantokyo.js:13 function"},
{(const void*)f3365, "japantokyo.js:208 bed2"},
{(const void*)f3461, "japanplaces.js:11 X"},
{(const void*)f3552, "stop.js:30 frost"},
{(const void*)w3553, "stop.js:32 function"},
{(const void*)w3639, "form3.js:112 function"},
{(const void*)w3642, "form3.js:114 function"},
{(const void*)w3648, "form3.js:114 function"},
{(const void*)f3665, "form3.js:151 top2"},
{(const void*)f3829, "skin.js:18 sx"},
{(const void*)w3928, "solid.js:60 function"},
{(const void*)w3945, "solid.js:67 plan"},
{(const void*)f3998, "solid.js:110 back4"}, {(const void*)w3998, "solid.js:110 back4"},
{(const void*)w4102, "moonview.js:28 function"},
{(const void*)f4191, "strip.js:8 glyph"},
{(const void*)f4297, "builder.js:14 next3"},
{(const void*)w4360, "builder.js:135 function"},
{(const void*)w4485, "career.js:653 function"},
{(const void*)f4511, "career.js:716 wearRun"},
{(const void*)f4538, "career.js:801 seasonEnd"},
{(const void*)w4594, "career.js:867 function"},
{(const void*)w4602, "shopcal.js:15 function"},
{(const void*)w4745, "shopollie.js:62 function"},
{(const void*)w4779, "shopollie.js:92 function"},
{(const void*)w4815, "shopdrive.js:30 function"},
{(const void*)w4888, "shophome.js:63 function"},
{(const void*)w4924, "shophome.js:115 function"},
{(const void*)w5086, "shopshed.js:280 function"},
{(const void*)w5089, "shopshed.js:280 function"},
{(const void*)w5103, "shopshed.js:296 function"},
{(const void*)w5106, "shopshed.js:296 fx"},
{(const void*)w5133, "shoppaint.js:65 function"},
{(const void*)w5171, "shopacts.js:56 function"},
{(const void*)w5361, "main.js:19 function"},
{(const void*)w5548, "motion.js:72 both"},
{(const void*)w5561, "motion.js:106 fields"},
{(const void*)w5562, "motion.js:111 whirlUp"},
{(const void*)w5631, "draw.js:152 still"},
{(const void*)f5700, "dials2.js:13 speedo"},
{(const void*)f5748, "dials2.js:145 cut3"},
{(const void*)w5844, "dials2.js:379 function"},
{(const void*)w5926, "dials.js:111 water"},
{(const void*)w5973, "dials.js:235 pos"},
{(const void*)w6078, "dials.js:392 live"},
{(const void*)w6085, "dials.js:399 function"},
{(const void*)w6140, "sightnames.js:48 function"},
{(const void*)w6218, "waterface.js:6 roughOf"},
{(const void*)w6302, "germanchurches.js:61 heartOf"},
{(const void*)f6392, "alpsview.js:60 soil"},
{(const void*)w6464, "alpsview.js:157 snowpoles"},
{(const void*)w6473, "germanysights.js:4 river2"},
{(const void*)f6475, "germanysights.js:6 side7"},
{(const void*)w6486, "germanysights.js:31 heap"},
{(const void*)w6618, "germanyland.js:74 function"},
{(const void*)w6695, "germanylittles.js:59 signpost"},
{(const void*)w6716, "germanylittles.js:94 function"},
{(const void*)w6853, "roadfast.js:27 send"},
{(const void*)w6870, "roadfast.js:63 function"},
{(const void*)f6912, "roadclose.js:60 near11"},
{(const void*)w6922, "roadclose.js:88 halts"},
{(const void*)w7028, "traffic.js:92 tick"},
{(const void*)w7262, "roadside.js:78 function"},
{(const void*)w7272, "roadside.js:94 bay"},
{(const void*)w7289, "roadyard.js:51 opens"},
{(const void*)w7344, "roadstop.js:47 tint"},
{(const void*)w7347, "roadstop.js:47 r"},
{(const void*)w7400, "roadstop.js:180 behind"},
{(const void*)g7493, "stationplays.js:80 function"}, {(const void*)w7493, "stationplays.js:80 function"},
{(const void*)g7568, "stationplays.js:123 function"}, {(const void*)w7568, "stationplays.js:123 function"},
{(const void*)w7598, "stationlife.js:56 say"},
{(const void*)w7675, "stationlife.js:153 function"},
{(const void*)w7814, "stationlife.js:260 flag"},
{(const void*)w7939, "carart.js:1166 function"},
{(const void*)w7950, "carart.js:1282 tinted"},
{(const void*)w8063, "roadage.js:113 function"},
{(const void*)w8163, "cloudpaint.js:175 deck"},
{(const void*)w8200, "clouds.js:144 drop"},
{(const void*)w8215, "weather.js:55 turn"},
{(const void*)w8350, "weatherview.js:77 function"},
{(const void*)w8406, "light.js:33 function"},
{(const void*)w8460, "roadview.js:84 at"},
{(const void*)w8471, "roadview.js:99 poplar"},
{(const void*)w8580, "alpsvillage.js:12 terrace2"},
{(const void*)w8698, "alpsregions.js:53 function"},
{(const void*)w8725, "alpslittles.js:43 cheesefire"},
{(const void*)w8933, "nevadaview.js:309 function"},
{(const void*)w9034, "nevadaregions.js:22 species"},
{(const void*)w9062, "nevadathird.js:5 regions6"},
{(const void*)w9074, "nevadasights.js:6 day6"},
{(const void*)w9118, "nevadasights.js:55 balanced"},
{(const void*)f9125, "nevadasights.js:62 h0"},
{(const void*)w9156, "nevadasights.js:102 huntlodge"},
{(const void*)w9333, "nevadalittles.js:145 hardhats"},
{(const void*)w9350, "nevadalittles.js:166 function"},
{(const void*)w9696, "africaview.js:61 function"},
{(const void*)w9705, "africaview.js:70 deadpan"},
{(const void*)w9708, "africaview.js:72 oldstation"},
{(const void*)w9755, "stalls.js:23 function"},
{(const void*)w9830, "africamarket.js:84 function"},
{(const void*)w9857, "asiaview.js:37 bloom"},
{(const void*)w10245, "africa.js:9 hot2"},
{(const void*)w10260, "africa.js:32 byCape"},
{(const void*)w10313, "asiabazaar.js:11 cart"},
{(const void*)w10511, "floridaview.js:184 function"},
{(const void*)w10516, "floridaview.js:192 citrustower"},
{(const void*)w10530, "floridaview.js:209 truckstop"},
{(const void*)w10531, "floridaview.js:210 waterslides"},
{(const void*)w10575, "floridaview.js:258 mailbox"},
{(const void*)w10619, "floridaview.js:356 B3"},
{(const void*)w10621, "floridaplaces.js:7 P04"},
{(const void*)f10715, "floridaplaces.js:209 D9"},
{(const void*)w10729, "floridaplaces.js:218 function"},
{(const void*)w10751, "floridaplaces.js:238 function"},
{(const void*)w10878, "florida.js:81 function"},
{(const void*)f10982, "moonstamp.js:68 r"},
{(const void*)w10985, "moonstamp.js:72 tank"},
{(const void*)w11034, "moontown.js:58 hoop"},
{(const void*)w11076, "moontown.js:107 yoga"},
{(const void*)w11090, "moontown.js:134 function"},
{(const void*)w11113, "mooncity.js:16 ground"},
{(const void*)w11172, "moonsky.js:62 dot"},
{(const void*)w11200, "moonlockview.js:60 function"},
{(const void*)w11213, "moonlockview.js:118 height"},
{(const void*)f11228, "moonsights.js:10 arc2"},
{(const void*)f11241, "moonsights.js:38 hold4"},
{(const void*)w11329, "dreamview.js:122 bigdome"},
{(const void*)w11442, "japankit.js:100 sasa"},
{(const void*)w11514, "japantowns.js:7 lattice2"},
{(const void*)w11530, "japansights.js:11 goes"},
{(const void*)w11637, "japanlittles.js:19 at7"},
{(const void*)w11705, "japanlittles.js:96 nobori"},
{(const void*)w11723, "japanlittles.js:116 fireworks"},
{(const void*)w11757, "japanlittles.js:149 hoshigaki"},
{(const void*)w11817, "japan.js:49 function"},
{(const void*)f11866, "stamps.js:28 put5"},
{(const void*)w11892, "gallery.js:6 roofed"},
{(const void*)w12037, "moon.js:60 veil"},
{(const void*)w12093, "moon.js:100 function"},
{(const void*)f12122, "moon.js:118 at11"},
{(const void*)w12133, "moon.js:127 function"},
{(const void*)w12197, "moon.js:150 function"},
{(const void*)w12241, "moon.js:202 function"},
{(const void*)w12277, "form3.js:11 lum"},
{(const void*)w12395, "scene.js:50 f3"},
{(const void*)w12421, "scene.js:79 function"},
{(const void*)w12447, "scene.js:95 function"},
{(const void*)w12686, "traffic.js:87 back"},
{(const void*)w12699, "traffic.js:113 livery"},
{(const void*)w12742, "traffic.js:208 discs"},
{(const void*)w12888, "traffic.js:463 first"},
{(const void*)w12907, "traffic.js:482 drawbar"},
{(const void*)w12925, "traffic.js:509 lid"},
{(const void*)w13011, "traffic.js:654 nose"},
{(const void*)w13213, "young.js:609 rear"},
{(const void*)w13262, "street.js:197 bonnet"},
{(const void*)w13280, "street.js:340 front"},
{(const void*)w13332, "icons.js:105 dash"},
{(const void*)w13363, "icons.js:496 bonnet"},
{(const void*)w13412, "cars3.js:213 draw"},
{(const void*)w13469, "cars2.js:271 rear"},
{(const void*)w13514, "hoods.js:13 raise"},
{(const void*)w13532, "hoods.js:44 draw"},
{(const void*)w13568, "hoods.js:92 draw"},
{(const void*)w13571, "hoods.js:94 draw"},
{(const void*)w13603, "maker.js:30 tell"},
{(const void*)w13629, "mirror.js:24 end"},
{(const void*)w13632, "mirror.js:26 step"},
{(const void*)w13755, "others.js:50 rested"},
{(const void*)w13812, "view.js:50 function"},
{(const void*)w13830, "view.js:75 tone"},
{(const void*)w13926, "clocks.js:219 constructor"},
{(const void*)w13935, "clocks.js:230 trip"},
{(const void*)w14042, "street.js:36 door"},
{(const void*)w14048, "eight.js:8 also"},
{(const void*)w14095, "cars2.js:3 crank5"},
{(const void*)w14184, "shopthings.js:1 SIZE"},
{(const void*)w14357, "shopwrecks.js:62 hung2"},
{(const void*)w14596, "crash.js:32 start"},
{(const void*)w14681, "strip.js:66 function"},
{(const void*)w14864, "crowd.js:250 function"},
{(const void*)w14980, "surroundlife.js:90 function"},
{(const void*)w15026, "surroundlife.js:138 function"},
{(const void*)w15129, "surround.js:37 function"},
{(const void*)w15144, "surround.js:52 function"},
{(const void*)w15199, "surround.js:109 function"},
{(const void*)w15200, "surround.js:110 function"},
{(const void*)w15207, "surround.js:118 function"},
{(const void*)w15210, "surround.js:121 function"},
{(const void*)w15338, "surround.js:278 drone"},
{(const void*)w15378, "station.js:85 any"},
{(const void*)w15462, "station.js:232 mix"},
{(const void*)g15483, "radio.js:47 play"}, {(const void*)w15483, "radio.js:47 play"},
{(const void*)w15515, "announcer.js:49 function"},
{(const void*)w15688, "tour.js:28 fresh"},
{(const void*)w15744, "tour.js:155 car"},
{(const void*)f15750, "tour.js:163 shade8"},
{(const void*)w15770, "tilt.js:11 reset"},
{(const void*)w15937, "career.js:317 fuelPrice"},
{(const void*)w15966, "career.js:446 text"},
{(const void*)w15981, "career.js:451 function"},
{(const void*)w16032, "career.js:464 ok"},
{(const void*)w16088, "career.js:542 final"},
{(const void*)w16225, "career.js:908 function"},
{(const void*)w16262, "career.js:921 function"},
{(const void*)w16282, "career.js:932 function"},
{(const void*)w16295, "career.js:945 market"},
{(const void*)w16354, "careerrun.js:68 tune"},
{(const void*)w16385, "shoprudy.js:1 planks"},
{(const void*)w16427, "shoprudy.js:72 function"},
{(const void*)w16473, "shopmarta.js:37 function"},
{(const void*)w16479, "shopmarta.js:40 function"},
{(const void*)w16512, "shopollie.js:1 BEAM"},
{(const void*)w16577, "shopollie.js:42 function"},
{(const void*)w16809, "shophome.js:28 function"},
{(const void*)w16924, "shophome.js:146 function"},
{(const void*)w16984, "shopshed.js:81 still"},
{(const void*)w16989, "shopshed.js:85 function"},
{(const void*)w17005, "shopshed.js:101 function"},
{(const void*)w17027, "shopshed.js:115 play"},
{(const void*)w17059, "shoppaint.js:5 S20"},
{(const void*)w17062, "shoppaint.js:8 rgb7"},
{(const void*)w17071, "shopacts.js:9 nutAt"},
{(const void*)w17101, "shoplife.js:16 function"},
{(const void*)w17138, "shoplife.js:28 function"},
{(const void*)w17212, "shoplife.js:55 function"},
{(const void*)w17324, "shop.js:33 function"},
{(const void*)w17430, "shopview.js:26 function"},
{(const void*)w17442, "shopview.js:37 function"},
{(const void*)w17517, "shopbig.js:8 function"},
{(const void*)f17651, "firstplaces.js:135 wheel5"},
{(const void*)w17706, "firstevening.js:77 layout"},
{(const void*)w17767, "firstevening.js:177 function"},
{(const void*)w17895, "weekcard.js:24 man2"},
{(const void*)w17920, "weekcard.js:51 board8"},
{(const void*)w17978, "weekcard.js:106 function"},
{(const void*)w18014, "weekcard.js:130 dog"},
{(const void*)w18069, "weekcard.js:168 function"},
{(const void*)w18118, "weekcard.js:206 draw"},
{(const void*)w18139, "careerview.js:67 constructor"},
{(const void*)w18179, "careerview.js:122 done"},
{(const void*)w18598, "main.js:407 tell"},
{(const void*)w18624, "main.js:429 function"},
{(const void*)w18632, "main.js:429 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
