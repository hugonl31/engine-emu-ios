#include "game.hpp"
// r 8519
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_7158 = c.fn->held_()[0]; Box* g_7161 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_7176 = c[0]; 
return ({ const Value t1460[] = {sd_7158, add(Value(1651.0), q2_7176), g_7161->v}; call(G.hash_29, undefined, t1460, uint32_t(3)); });
}
// function 16920
Value w296(const Call& c) { (void)c;   const double y_8565 = num(c.fn->held_()[0]);  Value t_8568 = c[0]; 
return Value((less(Value((y_8565 + 300.0)), element(t_8568, 0.0), 1) && less(Value((y_8565 - 300.0)), element(t_8568, 1.0), 0)));
}
// find 16990
Value f353(Value s2_8726, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
if (truthy(({ const Value t4614 = ({ const Value t4613 = here3_8289->v; !truthy(t4613) ? t4613 : Value(less(s2_8726, get(here3_8289->v, NM(324), SITE(2977)), 3)); }); !truthy(t4614) ? t4614 : Value(less(s2_8726, get(here3_8289->v, NM(82), SITE(2978)), 0)); }))) {
return here3_8289->v;
}
double j_8727 = std::floor((num(s2_8726) / G.J2_518)); Value l_8728 = f316(Value(j_8727), journeys9_8260, JOURNEYS_8254, seed2_8250);
double i_8729 = (num(lengthOf(l_8728, SITE(2979))) - 1.0);
while (((i_8729 > 0.0) && less(get(element(l_8728, i_8729), NM(324), SITE(2980)), s2_8726, 1))) {
(i_8729 = (i_8729 - 1.0));
}
return (here3_8289->v = f352(f321(j_8727, i_8729, N8_8268), chapters_8262, build7_8286));
}
Value w353(const Call& c) { (void)c; Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f353(c[0], here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// function 17105
Value w376(const Call& c) { (void)c;     Value R3_8820 = c[0]; 
return Value((truthy(get(R3_8820, NM(434), SITE(3111))) ? 1.0 : 0.0));
}
// caps 21909
Value f470(Value l2_9653, double more7_9654, double least_9655, Value c2_9590) { Globals& G = *now_; 
(void)({ const Value t6615 = c2_9590; invoke(t6615, NM(132), SITE(4548), nullptr, uint32_t(0)); });
for (Walk t6616(l2_9653); t6616.next();) { const Value t6617 = listOf(t6616.now()); Value p_9656 = element(t6617, 0.0); Value T4_9657 = element(t6617, 1.0);
{
double r_9658 = (num(({ const Value t6618[] = {add(T4_9657, Value(more7_9654)), Value(least_9655)}; call(G.max2_671, undefined, t6618, uint32_t(2)); })) / 2.0);
{ double i_9659 = 0.0;
for (; ({ double t6621 = i_9659; less(Value(t6621), ({ const Value t6620[] = {Value(1.0), Value((num(lengthOf(p_9656, SITE(4549))) - 1.0))}; call(G.max2_671, undefined, t6620, uint32_t(2)); }), 0); }); (i_9659 = (i_9659 + 1.0))) {
{
const Value t6622 = listOf(element(p_9656, i_9659)); Value x02_9660 = element(t6622, 0.0); Value y02_9661 = element(t6622, 1.0); const Value t6624 = listOf(({ const Value t6623 = element(p_9656, (i_9659 + 1.0)); truthy(t6623) ? t6623 : element(p_9656, i_9659); })); Value x12_9662 = element(t6624, 0.0); Value y12_9663 = element(t6624, 1.0); double t2_9664 = ({ double t6625 = (num(y12_9663) - num(y02_9661)); std::atan2(t6625, (num(x12_9662) - num(x02_9660))); });
(void)({ const Value t6626 = c2_9590; ({ const Value t6627[] = {add(x12_9662, Value((r_9658 * num(({ const Value t6628[] = {Value(t2_9664)}; call(G.sin2_668, undefined, t6628, uint32_t(1)); }))))), Value((num(y12_9663) - (r_9658 * num(({ const Value t6629[] = {Value(t2_9664)}; call(G.cos2_669, undefined, t6629, uint32_t(1)); })))))}; invoke(t6626, NM(139), SITE(4550), t6627, uint32_t(2)); }); });
(void)({ const Value t6630 = c2_9590; ({ const Value t6631[] = {x12_9662, y12_9663, Value(r_9658), Value((t2_9664 - (num(G.PI3_673) / 2.0))), Value((t2_9664 + (num(G.PI3_673) / 2.0)))}; invoke(t6630, NM(146), SITE(4551), t6631, uint32_t(5)); }); });
(void)({ const Value t6632 = c2_9590; ({ const Value t6633[] = {x02_9660, y02_9661, Value(r_9658), Value((t2_9664 + (num(G.PI3_673) / 2.0))), Value((t2_9664 + (num(G.PI3_673) * 1.5)))}; invoke(t6632, NM(146), SITE(4552), t6633, uint32_t(5)); }); });
(void)({ const Value t6634 = c2_9590; invoke(t6634, NM(137), SITE(4553), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// empty 26494
Value f710(double light4_10958, Value heap5_10919, Value c2_10877, Value G14_10890, Value css11_10878, Value I2_10893, Value T4_10871, Value n3_10883) { if (missing(light4_10958)) light4_10958 = 1.0; 
return ({ const Value t11721 = heap5_10919; ({ const Value t11722[] = {Value(function(w711, "", 2, {c2_10877, G14_10890, Value(light4_10958), css11_10878, I2_10893, T4_10871, n3_10883}, 2))}; invoke(t11721, NM(12), SITE(7508), t11722, uint32_t(1)); }); });
}
// function 26620
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value css11_10878 = c.fn->held_()[2]; const Value I2_10893 = c.fn->held_()[3]; const Value T4_10871 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5];   
Value V3_11018 = ({ const Value t11786[] = {add(get(G.IN_865, NM(330), SITE(7545)), Value(0.28))}; call(box10_10876, undefined, t11786, uint32_t(1)); });
(void)({ const Value t11787 = V3_11018; ({ const Value t11788[] = {Value((num(get(p_10881, NM(798), SITE(7546))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f700(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11787, NM(227), SITE(7547), t11788, uint32_t(5)); }); });
(void)({ const Value t11789 = V3_11018; ({ const Value t11790[] = {Value((num(get(p_10881, NM(798), SITE(7548))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f700(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11789, NM(227), SITE(7549), t11790, uint32_t(6)); }); });
(void)({ const Value t11791 = V3_11018; ({ const Value t11792[] = {Value((num(get(p_10881, NM(798), SITE(7550))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f700(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11791, NM(227), SITE(7551), t11792, uint32_t(6)); }); });
return undefined;
}
// function 26782
Value w737(const Call& c) { (void)c;   const Value f3_11133 = c.fn->held_()[0]; const Value dz_11134 = c.fn->held_()[1]; const Value PX_11131 = c.fn->held_()[2]; const Value i_11125 = c.fn->held_()[3]; const Value PY_11132 = c.fn->held_()[4]; const Value K_11124 = c.fn->held_()[5]; const Value c2_11127 = c.fn->held_()[6]; const Value css11_11129 = c.fn->held_()[7]; const Value ink_11126 = c.fn->held_()[8]; const Value mixc12_11130 = c.fn->held_()[9]; const Value line8_11135 = c.fn->held_()[10]; const Value world_11128 = c.fn->held_()[11];  Value z_11138 = c[0]; 
double m3_11139 = (num(f3_11133) / num(add(z_11138, dz_11134)));
return made(SHAPE(85), {Value(m3_11139), z_11138, Value(function(w738, "X", 1, {PX_11131, i_11125, z_11138}, 2)), Value(function(w739, "Y", 1, {PY_11132, i_11125, z_11138, Value(m3_11139), world_11128}, 2)), Value(function(w740, "see", 2, {PX_11131, i_11125, z_11138, K_11124}, 2)), Value(function(w741, "rect", 5, {c2_11127, Value(m3_11139), css11_11129, ink_11126}, 0)), Value(function(w742, "poly", 2, {c2_11127, css11_11129, ink_11126}, 0)), Value(function(w744, "lines", 1, {c2_11127, css11_11129, mixc12_11130, line8_11135}, 0)), Value(function(w746, "disc", 4, {c2_11127, Value(m3_11139), css11_11129}, 0)), Value(function(w747, "text", 5, {K_11124, Value(m3_11139), c2_11127}, 0))});
}
// function 27477
Value w771(const Call& c) { (void)c;   const Value c2_11278 = c.fn->held_()[0];   
return ({ const Value t12349 = c2_11278; invoke(t12349, NM(134), SITE(7963), nullptr, uint32_t(0)); });
}
// function 28597
static Sleeper g921(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11761 = c[0]; 
Value a2_11762 = ({ const Value t14309 = S37_11761; ({ const Value t14310[] = {({ Obj* t14311 = object(5); copyInto(t14311, ({ const Value t14312 = S37_11761; ({ const Value t14313[] = {TX(16)}; invoke(t14312, NM(877), SITE(9131), t14313, uint32_t(1)); }); })); t14311->put(NM(115), Value(2.0)); t14311->put(NM(116), TX(998)); t14311->put(NM(111), Value(2.0)); t14311->put(NM(10), ({ 0.0; undefined; })); Value{t14311}; }), TX(35)}; invoke(t14309, NM(888), SITE(9132), t14310, uint32_t(2)); }); });
(void)({ const Value t14314 = listed({TX(999), Value((-0.06)), Value(1.42), TX(810)}); set(a2_11762, NM(171), t14314, SITE(9133)); t14314; });
(void)(co_await Each{({ const Value t14315 = a2_11762; ({ const Value t14316[] = {get(S37_11761, NM(0), SITE(9134)), get(S37_11761, NM(74), SITE(9135))}; invoke(t14315, NM(886), SITE(9136), t14316, uint32_t(2)); }); })});
(void)({ const Value t14317 = S37_11761; ({ const Value t14318[] = {TX(1000), Value((-12.0)), a2_11762}; invoke(t14317, NM(870), SITE(9137), t14318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14319 = a2_11762; ({ const Value t14320[] = {TX(712), Value(2.5)}; invoke(t14319, NM(890), SITE(9138), t14320, uint32_t(2)); }); })});
Value k_11763 = ({ const Value t14321 = S37_11761; ({ const Value t14322[] = {TX(925), TX(32)}; invoke(t14321, NM(888), SITE(9139), t14322, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14323 = k_11763; ({ const Value t14324[] = {add(get(S37_11761, NM(0), SITE(9140)), Value(1.0)), get(S37_11761, NM(74), SITE(9141))}; invoke(t14323, NM(886), SITE(9142), t14324, uint32_t(2)); }); })});
(void)({ const double t14325 = 1.0; set(a2_11762, NM(85), Value(t14325), SITE(9143)); t14325; });
(void)(co_await Each{({ const Value t14326 = k_11763; ({ const Value t14327[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14326, NM(890), SITE(9144), t14327, uint32_t(3)); }); })});
(void)({ const Value t14328 = S37_11761; ({ const Value t14329[] = {TX(1000), Value((-12.0)), a2_11762}; invoke(t14328, NM(870), SITE(9145), t14329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14330 = S37_11761; ({ const Value t14331[] = {({ const Value t14332 = k_11763; ({ const Value t14333[] = {TX(931), Value(2.5)}; invoke(t14332, NM(890), SITE(9146), t14333, uint32_t(2)); }); }), ({ const Value t14334 = a2_11762; ({ const Value t14335[] = {TX(900), Value(2.5), made(SHAPE(92), {TX(657)})}; invoke(t14334, NM(890), SITE(9147), t14335, uint32_t(3)); }); })}; invoke(t14330, NM(232), SITE(9148), t14331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14336 = S37_11761; ({ const Value t14337[] = {({ const Value t14338 = a2_11762; ({ const Value t14339[] = {Value((-1.0))}; invoke(t14338, NM(892), SITE(9149), t14339, uint32_t(1)); }); }), ({ const Value t14340 = k_11763; ({ const Value t14341[] = {Value(1.0)}; invoke(t14340, NM(892), SITE(9150), t14341, uint32_t(1)); }); })}; invoke(t14336, NM(232), SITE(9151), t14337, uint32_t(2)); }); })});
co_return undefined;
}
Value w921(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g921(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28718
Value w947(const Call& c) { (void)c;   const Value p_11809 = c.fn->held_()[0]; const Value d_11810 = c.fn->held_()[1];  Value a2_11811 = c[0]; 
return ({ const Value t14585 = a2_11811; ({ const Value t14586[] = {p_11809, Value(4.4), made(SHAPE(171), {d_11810})}; invoke(t14585, NM(890), SITE(9328), t14586, uint32_t(3)); }); });
}
// function 28816
Value w961(const Call& c) { (void)c;   const Value S37_11839 = c.fn->held_()[0];  Value d_11843 = c[0]; Value i_11844 = c[1]; 
return ({ const Value t14795 = d_11843; ({ const Value t14796[] = {Value(({ double t14797 = (num(get(S37_11839, NM(0), SITE(9479))) - 2.0); (t14797 + (num(i_11844) * 0.42)); })), get(d_11843, NM(74), SITE(9480)), made(SHAPE(169), {Value(0.8)})}; invoke(t14795, NM(886), SITE(9481), t14796, uint32_t(3)); }); });
}
// function 29084
Value w1010(const Call& c) { (void)c;   const Value S37_11936 = c.fn->held_()[0];  Value a2_11940 = c[0]; Value i_11941 = c[1]; 
return ({ const Value t15450 = a2_11940; ({ const Value t15451[] = {element(listed({TX(936), TX(656), TX(655)}), i_11941), ({ const Value t15452 = S37_11936; ({ const Value t15453[] = {Value(9.0), Value(14.0)}; invoke(t15452, NM(86), SITE(9911), t15453, uint32_t(2)); }); }), made(SHAPE(92), {element(listed({TX(529), TX(657), TX(675)}), i_11941)})}; invoke(t15450, NM(890), SITE(9912), t15451, uint32_t(3)); }); });
}
// function 29573
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12083 = c.fn->held_()[0]; const Value S37_12078 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16529 = o_12083; ({ const Value t16530[] = {add(get(S37_12078, NM(0), SITE(10619)), Value(2.0)), get(S37_12078, NM(74), SITE(10620))}; invoke(t16529, NM(886), SITE(10621), t16530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16531 = o_12083; ({ const Value t16532[] = {TX(743), Value(2.0)}; invoke(t16531, NM(890), SITE(10622), t16532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16533 = o_12083; invoke(t16533, NM(892), SITE(10623), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31100
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12502 = c[0]; 
Value k_12503 = (equal(get(get(S37_12502, NM(907), SITE(12715)), NM(62), SITE(12716)), TX(57)) ? TX(677) : TX(1218)); Value o_12504 = ({ const Value t19631 = S37_12502; ({ const Value t19632[] = {TX(16), TX(35)}; invoke(t19631, NM(888), SITE(12717), t19632, uint32_t(2)); }); }); Value d_12505 = ({ const Value t19633 = S37_12502; ({ const Value t19634[] = {TX(1115), o_12504, made(SHAPE(172), {Value(false)})}; invoke(t19633, NM(889), SITE(12718), t19634, uint32_t(3)); }); }); Value l_12506 = ({ const Value t19635 = global(NM(126), SITE(12719)); ({ const Value t19636[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w1243, "", 2, {S37_12502, k_12503}, 2))}; invoke(t19635, NM(127), SITE(12720), t19636, uint32_t(2)); }); });
(void)({ const Value t19637 = o_12504; const Value t19639 = get(t19637, NM(0), SITE(12721)); const double t19640 = (num(t19639) - 6.0); set(t19637, NM(0), Value(t19640), SITE(12722)); t19640; });
(void)({ const Value t19641 = S37_12502; ({ const Value t19642[] = {k_12503, Value((-17.0)), element(l_12506, 0.0)}; invoke(t19641, NM(870), SITE(12723), t19642, uint32_t(3)); }); });
(void)({ const Value t19643 = S37_12502; ({ const Value t19644[] = {k_12503, Value((-19.0)), element(l_12506, 3.0), Value(3.0)}; invoke(t19643, NM(870), SITE(12724), t19644, uint32_t(4)); }); });
(void)({ const Value t19645 = S37_12502; ({ const Value t19646[] = {({ const Value t19647 = Value(function(w1244, "", 0, {S37_12502, k_12503, l_12506}, 0)); call(t19647, undefined, nullptr, uint32_t(0)); })}; invoke(t19645, NM(283), SITE(12725), t19646, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19648 = S37_12502; ({ Arr* t19649 = array(2); t19649->push(({ const Value t19650 = o_12504; ({ const Value t19651[] = {Value((num(get(S37_12502, NM(0), SITE(12726))) - 3.0)), Value((num(get(G.Z_938, NM(508), SITE(12727))) - 0.4)), made(SHAPE(169), {Value(0.8)})}; invoke(t19650, NM(886), SITE(12728), t19651, uint32_t(3)); }); })); spread(t19649, ({ const Value t19652 = l_12506; ({ const Value t19653[] = {Value(function(w1245, "", 2, {S37_12502}, 2))}; invoke(t19652, NM(41), SITE(12729), t19653, uint32_t(1)); }); })); const Value t19649r = invoke(t19648, NM(232), SITE(12730), t19649->a, uint32_t(t19649->n)); keep(t19649); t19649r; }); })});
(void)({ const Value t19654[] = {S37_12502, d_12505, Value((-16.0))}; call(G.bark_942, undefined, t19654, uint32_t(3)); });
(void)(co_await Each{({ const Value t19655 = o_12504; ({ const Value t19656[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19655, NM(892), SITE(12731), t19656, uint32_t(2)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31121
static Sleeper g1247(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12512 = c[0]; 
Value a2_12513 = ({ const Value t19682 = S37_12512; ({ const Value t19683[] = {TX(665), ({ const Value t19684 = S37_12512; ({ const Value t19685[] = {TX(35), TX(32)}; invoke(t19684, NM(887), SITE(12747), t19685, uint32_t(2)); }); })}; invoke(t19682, NM(888), SITE(12748), t19683, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19686 = a2_12513; ({ const Value t19687[] = {get(S37_12512, NM(0), SITE(12749)), get(S37_12512, NM(74), SITE(12750))}; invoke(t19686, NM(886), SITE(12751), t19687, uint32_t(2)); }); })});
const Value t19689 = listOf(({ const Value t19688[] = {S37_12512}; call(G.snack_944, undefined, t19688, uint32_t(1)); })); Value has8_12514 = element(t19689, 0.0); Value p_12515 = element(t19689, 1.0);
(void)(co_await Each{({ const Value t19690 = a2_12513; ({ const Value t19691[] = {p_12515, ({ const Value t19692 = S37_12512; ({ const Value t19693[] = {Value(8.0), Value(16.0)}; invoke(t19692, NM(86), SITE(12752), t19693, uint32_t(2)); }); }), made(SHAPE(95), {has8_12514, TX(1150)})}; invoke(t19690, NM(890), SITE(12753), t19691, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19694[] = {S37_12512, a2_12513, ({ const Value t19695 = S37_12512; ({ const Value t19696[] = {Value(10.0), Value(25.0)}; invoke(t19695, NM(86), SITE(12754), t19696, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t19694, uint32_t(3)); })});
if (truthy(({ const Value t19697 = S37_12512; ({ const Value t19698[] = {Value(0.3)}; invoke(t19697, NM(571), SITE(12755), t19698, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19699[] = {S37_12512, a2_12513, Value(14.0)}; call(G.smoker_5346, undefined, t19699, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t19700 = a2_12513; invoke(t19700, NM(892), SITE(12756), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31412
Value w1276(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12622 = c[0]; 
return ({ const Value t20352 = a2_12622; ({ const Value t20353[] = {Value(0.0), G.slow_932}; invoke(t20352, NM(892), SITE(13154), t20353, uint32_t(2)); }); });
}
// smoker 31627
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12693 = c[0]; Value a2_12694 = c[1]; Value secs_12695 = c[2]; 
if (equal(({ Value t20779; t20779 = ({ const Value t20781 = ({ const Value t20780 = get(S37_12693, NM(839), SITE(13435)); if (t20780.none()) goto L20778; get(t20780, NM(907), SITE(13436)); }); if (t20781.none()) goto L20778; get(t20781, NM(62), SITE(13437)); }); L20778: t20779; }), TX(40))) {
{
(void)(co_await Each{({ const Value t20782 = a2_12694; ({ const Value t20783[] = {TX(655), secs_12695, made(SHAPE(92), {TX(606)})}; invoke(t20782, NM(890), SITE(13438), t20783, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t20784 = S37_12693; ({ const Value t20785[] = {TX(283), Value((-28.0)), a2_12694}; invoke(t20784, NM(870), SITE(13439), t20785, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20786 = a2_12694; ({ const Value t20787[] = {TX(744), secs_12695, made(SHAPE(92), {TX(745)})}; invoke(t20786, NM(890), SITE(13440), t20787, uint32_t(3)); }); })});
if (truthy(({ const Value t20788 = S37_12693; ({ const Value t20789[] = {Value(0.25)}; invoke(t20788, NM(571), SITE(13441), t20789, uint32_t(1)); }); }))) {
{
(void)({ const Value t20790 = S37_12693; ({ const Value t20791[] = {TX(690), Value((-20.0)), a2_12694}; invoke(t20790, NM(870), SITE(13442), t20791, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20792 = a2_12694; ({ const Value t20793[] = {TX(690), Value(1.6)}; invoke(t20792, NM(890), SITE(13443), t20793, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20794 = a2_12694; ({ const Value t20795[] = {TX(746), Value(0.9)}; invoke(t20794, NM(890), SITE(13444), t20795, uint32_t(2)); }); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 31685
static Sleeper g1304(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12711 = c[0]; Value car3_12712 = c[1]; 
Value N8_12713 = get(S37_12711, NM(907), SITE(13475)); Value work2_12714 = ({ const Value t20835 = listed({TX(1267), TX(927), TX(1268), TX(1269), TX(1270)}); ({ const Value t20836[] = {get(get(car3_12712, NM(192), SITE(13476)), NM(107), SITE(13477))}; invoke(t20835, NM(241), SITE(13478), t20836, uint32_t(1)); }); }); Value who4_12715 = (truthy(({ const Value t20843 = work2_12714; !truthy(t20843) ? t20843 : ({ const Value t20841 = S37_12711; ({ const Value t20842[] = {Value(0.6)}; invoke(t20841, NM(571), SITE(13481), t20842, uint32_t(1)); }); }); })) ? ({ const Value t20837 = S37_12711; ({ const Value t20838[] = {TX(660), TX(670), TX(968)}; invoke(t20837, NM(887), SITE(13479), t20838, uint32_t(3)); }); }) : ({ const Value t20839 = S37_12711; ({ const Value t20840[] = {TX(653), TX(867), TX(653), TX(867), TX(16), TX(652), TX(699), TX(893)}; invoke(t20839, NM(887), SITE(13480), t20840, uint32_t(8)); }); })); Value d_12716 = ({ const Value t20844 = car3_12712; ({ const Value t20845[] = {who4_12715}; invoke(t20844, NM(892), SITE(13482), t20845, uint32_t(1)); }); }); Value others_12717 = (((equal(get(get(car3_12712, NM(192), SITE(13484)), NM(107), SITE(13485)), TX(1271)) || equal(get(get(car3_12712, NM(192), SITE(13486)), NM(107), SITE(13487)), TX(1272))) || equal(get(get(car3_12712, NM(192), SITE(13488)), NM(107), SITE(13489)), TX(1143))) ? Value(0.0) : ({ const Value t20846 = S37_12711; ({ const Value t20847[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t20846, NM(887), SITE(13483), t20847, uint32_t(7)); }); })); Value more7_12718 = Value(array());
{ double i_12721 = 0.0;
for (; less(Value(i_12721), others_12717, 0); (i_12721 = (i_12721 + 1.0))) {
(void)({ const Value t20849 = more7_12718; ({ const Value t20850[] = {({ const Value t20851 = S37_12711; ({ const Value t20852[] = {({ const Value t20853[] = {S37_12711, car3_12712, Value(i_12721), d_12716}; call(G.rider2_5353, undefined, t20853, uint32_t(4)); })}; invoke(t20851, NM(283), SITE(13490), t20852, uint32_t(1)); }); })}; invoke(t20849, NM(5), SITE(13491), t20850, uint32_t(1)); }); });
} }
if (truthy(({ const Value t20857 = ({ const Value t20856 = ({ const Value t20854 = S37_12711; ({ const Value t20855[] = {Value(0.22)}; invoke(t20854, NM(571), SITE(13492), t20855, uint32_t(1)); }); }); !truthy(t20856) ? t20856 : Value(!truthy(work2_12714)); }); !truthy(t20857) ? t20857 : Value(!truthy(get(get(S37_12711, NM(839), SITE(13493)), NM(885), SITE(13494)))); }))) {
(void)({ const Value t20858 = more7_12718; ({ const Value t20859[] = {({ const Value t20860 = S37_12711; ({ const Value t20861[] = {({ const Value t20862[] = {S37_12711, car3_12712}; call(G.walkies_5354, undefined, t20862, uint32_t(2)); })}; invoke(t20860, NM(283), SITE(13495), t20861, uint32_t(1)); }); })}; invoke(t20858, NM(5), SITE(13496), t20859, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20863 = d_12716; ({ const Value t20864[] = {({ const Value t20865 = S37_12711; ({ const Value t20866[] = {TX(711), TX(1035), TX(47), TX(48)}; invoke(t20865, NM(887), SITE(13497), t20866, uint32_t(4)); }); }), ({ const Value t20867 = S37_12711; ({ const Value t20868[] = {Value(1.0), Value(3.0)}; invoke(t20867, NM(86), SITE(13498), t20868, uint32_t(2)); }); })}; invoke(t20863, NM(890), SITE(13499), t20864, uint32_t(2)); }); })});
Value X_12719 = add(get(car3_12712, NM(508), SITE(13500)), Value(0.5)); Value F6_12720 = (less(get(car3_12712, NM(74), SITE(13503)), Value(18.0), 1) ? get(car3_12712, NM(77), SITE(13501)) : get(car3_12712, NM(77), SITE(13502)));
if (!equal(get(get(S37_12711, NM(897), SITE(13504)), NM(9), SITE(13505)), TX(18))) {
{
(void)(co_await Each{({ const Value t20869 = d_12716; ({ const Value t20870[] = {X_12719, F6_12720}; invoke(t20869, NM(886), SITE(13506), t20870, uint32_t(2)); }); })});
(void)({ const double t20871 = (-1.0); set(d_12716, NM(85), Value(t20871), SITE(13507)); t20871; });
(void)(co_await Each{({ const Value t20872 = d_12716; ({ const Value t20873[] = {TX(638), Value(1.5)}; invoke(t20872, NM(890), SITE(13508), t20873, uint32_t(2)); }); })});
Value T4_12722 = ({ const Value t20874 = S37_12711; ({ const Value t20875[] = {Value(16.0), Value(44.0)}; invoke(t20874, NM(86), SITE(13509), t20875, uint32_t(2)); }); });
if (truthy(({ const Value t20876 = S37_12711; ({ const Value t20877[] = {Value(0.3)}; invoke(t20876, NM(571), SITE(13510), t20877, uint32_t(1)); }); }))) {
{
Value t0_12723 = get(S37_12711, NM(93), SITE(13511));
(void)(co_await Each{({ const Value t20878 = d_12716; ({ const Value t20879[] = {Value((num(get(car3_12712, NM(330), SITE(13512))) - 0.8)), F6_12720}; invoke(t20878, NM(886), SITE(13513), t20879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20880[] = {S37_12711, d_12716, car3_12712}; call(G.wash_5350, undefined, t20880, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20881 = S37_12711; ({ const Value t20882[] = {Value(function(w1305, "", 0, {S37_12711, t0_12723, T4_12722}, 2)), Value(60.0)}; invoke(t20881, NM(903), SITE(13514), t20882, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t20883 = S37_12711; ({ const Value t20884[] = {Value(0.2)}; invoke(t20883, NM(571), SITE(13515), t20884, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20885 = d_12716; ({ const Value t20886[] = {TX(638), Value((num(T4_12722) * 0.4)), made(SHAPE(92), {TX(1063)})}; invoke(t20885, NM(890), SITE(13516), t20886, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20887 = d_12716; ({ const Value t20888[] = {Value((num(get(car3_12712, NM(330), SITE(13517))) - 0.4)), F6_12720}; invoke(t20887, NM(886), SITE(13518), t20888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20889[] = {S37_12711, d_12716, car3_12712}; call(G.oil_5351, undefined, t20889, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t20890 = d_12716; ({ const Value t20891[] = {TX(638), T4_12722, made(SHAPE(260), {TX(1063), Value(60.0)})}; invoke(t20890, NM(890), SITE(13519), t20891, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t20892 = S37_12711; ({ const Value t20893[] = {Value(0.12)}; invoke(t20892, NM(571), SITE(13520), t20893, uint32_t(1)); }); }))) {
{
(void)({ const Value t20894 = S37_12711; ({ const Value t20895[] = {TX(967), Value((-22.0)), d_12716}; invoke(t20894, NM(870), SITE(13521), t20895, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20896 = d_12716; ({ const Value t20897[] = {TX(907), Value(2.2)}; invoke(t20896, NM(890), SITE(13522), t20897, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20898 = S37_12711; ({ const Value t20899[] = {Value(0.1)}; invoke(t20898, NM(571), SITE(13523), t20899, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20900 = d_12716; ({ const Value t20901[] = {TX(667), Value(2.0)}; invoke(t20900, NM(890), SITE(13524), t20901, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20902 = S37_12711; ({ const Value t20903[] = {Value(0.75)}; invoke(t20902, NM(571), SITE(13525), t20903, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20904 = d_12716; ({ const Value t20905[] = {({ const Value t20906 = S37_12711; ({ const Value t20907[] = {Value(9.0), Value(34.0)}; invoke(t20906, NM(86), SITE(13526), t20907, uint32_t(2)); }); })}; invoke(t20904, NM(331), SITE(13527), t20905, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20908[] = {S37_12711, d_12716, car3_12712}; call(G.bought_5352, undefined, t20908, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t20909 = S37_12711; ({ const Value t20910[] = {Value(0.5)}; invoke(t20909, NM(571), SITE(13528), t20910, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20911 = d_12716; ({ const Value t20912[] = {({ const Value t20913 = S37_12711; ({ const Value t20914[] = {Value(14.0), Value(40.0)}; invoke(t20913, NM(86), SITE(13529), t20914, uint32_t(2)); }); })}; invoke(t20911, NM(331), SITE(13530), t20912, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t20915[] = {S37_12711, d_12716, ({ const Value t20916 = S37_12711; ({ const Value t20917[] = {Value(20.0), Value(60.0)}; invoke(t20916, NM(86), SITE(13531), t20917, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t20915, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t20918 = S37_12711; ({ const Value t20919[] = {Value(function(w1306, "", 0, {more7_12718}, 2)), Value(150.0)}; invoke(t20918, NM(903), SITE(13532), t20919, uint32_t(2)); }); })});
if (truthy(({ const Value t20920 = S37_12711; ({ const Value t20921[] = {Value(0.15)}; invoke(t20920, NM(571), SITE(13533), t20921, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20922 = d_12716; ({ const Value t20923[] = {Value((num(get(car3_12712, NM(508), SITE(13534))) - 0.5)), F6_12720}; invoke(t20922, NM(886), SITE(13535), t20923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20924 = d_12716; ({ const Value t20925[] = {TX(746), Value(1.6)}; invoke(t20924, NM(890), SITE(13536), t20925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20926 = d_12716; ({ const Value t20927[] = {TX(743), Value(1.5)}; invoke(t20926, NM(890), SITE(13537), t20927, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20928 = car3_12712; ({ const Value t20929[] = {d_12716}; invoke(t20928, NM(899), SITE(13538), t20929, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20930 = S37_12711; ({ const Value t20931[] = {Value(1.0)}; invoke(t20930, NM(822), SITE(13539), t20931, uint32_t(1)); }); })});
(void)({ const Value t20932 = car3_12712; invoke(t20932, NM(900), SITE(13540), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20933 = S37_12711; ({ const Value t20934[] = {Value(1.4)}; invoke(t20933, NM(822), SITE(13541), t20934, uint32_t(1)); }); })});
(void)({ const Value t20935 = car3_12712; invoke(t20935, NM(901), SITE(13542), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moto 41086
Value f1531(Value st4_14147) { Globals& G = *now_; 
const Value t24780 = listOf(({ const Value t24778 = ({ const Value t24776 = ({ const Value t24774 = st4_14147; ({ const Value t24775[] = {Value(5.0)}; invoke(t24774, NM(187), SITE(16237), t24775, uint32_t(1)); }); }); ({ const Value t24777[] = {TX(1381)}; invoke(t24776, NM(45), SITE(16238), t24777, uint32_t(1)); }); }); ({ const Value t24779[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t24778, NM(41), SITE(16239), t24779, uint32_t(1)); }); })); Value a2_14148 = element(t24780, 0.0); Value rim4_14149 = element(t24780, 1.0); Value disc_14150 = element(t24780, 2.0); Value hub2_14151 = element(t24780, 3.0); Value laced_14152 = ({ const Value t24781 = a2_14148; ({ const Value t24782[] = {TX(1391)}; invoke(t24781, NM(325), SITE(16240), t24782, uint32_t(1)); }); }); double n3_14153 = (truthy(laced_14152) ? num(element(({ const Value t24783 = a2_14148; ({ const Value t24784[] = {TX(183)}; invoke(t24783, NM(45), SITE(16241), t24784, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_14154 = construct(global(NM(342), SITE(16242)), nullptr, uint32_t(0)); Value hole3_14155 = construct(global(NM(342), SITE(16243)), nullptr, uint32_t(0)); const Value t24788 = listOf(({ const Value t24786 = ({ const Value t24785 = hub2_14151; truthy(t24785) ? t24785 : TX(1392); }); ({ const Value t24787[] = {TX(25)}; invoke(t24786, NM(45), SITE(16244), t24787, uint32_t(1)); }); })); Value hr_14156 = element(t24788, 0.0); Value t24789 = element(t24788, 1.0); if (t24789.undef()) t24789 = TX(1393); Value hm_14157 = t24789; Value p_14158 = construct(global(NM(342), SITE(16245)), nullptr, uint32_t(0)); Value q2_14159 = construct(global(NM(342), SITE(16246)), nullptr, uint32_t(0));
if (truthy(laced_14152)) {
{ double i_14161 = 0.0;
for (; (i_14161 < n3_14153); (i_14161 = (i_14161 + 1.0))) {
{
double t_14162 = (({ double t24791 = i_14161; (t24791 * G.TAU21_1091); }) / n3_14153); double g_14163 = ((Jmod(i_14161, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_14164 = 0.2; double b_14165 = (t_14162 + (g_14163 * 0.98));
(void)({ const Value t24792 = p_14158; ({ const Value t24793[] = {Value((h4_14164 * std::cos(b_14165))), Value((h4_14164 * std::sin(b_14165)))}; invoke(t24792, NM(139), SITE(16247), t24793, uint32_t(2)); }); });
(void)({ const Value t24794 = p_14158; ({ const Value t24795[] = {Value((0.95 * std::cos(t_14162))), Value((0.95 * std::sin(t_14162)))}; invoke(t24794, NM(138), SITE(16248), t24795, uint32_t(2)); }); });
if ((Jmod(i_14161, 4.0) == 0.0)) {
{
(void)({ const Value t24796 = q2_14159; ({ const Value t24797[] = {Value((0.1 * std::cos(t_14162))), Value((0.1 * std::sin(t_14162)))}; invoke(t24796, NM(139), SITE(16249), t24797, uint32_t(2)); }); });
(void)({ const Value t24798 = q2_14159; ({ const Value t24799[] = {Value((0.95 * std::cos(t_14162))), Value((0.95 * std::sin(t_14162)))}; invoke(t24798, NM(138), SITE(16250), t24799, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t24800 = plate5_14154; ({ const Value t24801[] = {Value(1.0), Value(0.0)}; invoke(t24800, NM(139), SITE(16251), t24801, uint32_t(2)); }); });
(void)({ const Value t24802 = plate5_14154; ({ const Value t24803[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24802, NM(146), SITE(16252), t24803, uint32_t(5)); }); });
(void)({ const Value t24804 = plate5_14154; invoke(t24804, NM(137), SITE(16253), nullptr, uint32_t(0)); });
(void)f1506(plate5_14154, hole3_14155, element(({ const Value t24807 = ({ const Value t24805 = a2_14148; ({ const Value t24806[] = {Value(5.0)}; invoke(t24805, NM(187), SITE(16254), t24806, uint32_t(1)); }); }); ({ const Value t24808[] = {TX(470)}; invoke(t24807, NM(45), SITE(16255), t24808, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1506(p_14158, q2_14159, ({ const Value t24809 = a2_14148; ({ const Value t24810[] = {Value(5.0)}; invoke(t24809, NM(187), SITE(16256), t24810, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t24811 = global(NM(2), SITE(16257)); ({ const Value t24812[] = {listed({p_14158, q2_14159, Value(0.0)}), made(SHAPE(292), {made(SHAPE(293), {laced_14152, Value(n3_14153), plate5_14154, ({ const Value t24814 = ({ const Value t24813[] = {rim4_14149}; call(global(NM(1045), SITE(16258)), undefined, t24813, uint32_t(1)); }); truthy(t24814) ? t24814 : Value(1.6); }), element(({ const Value t24816 = ({ const Value t24815 = rim4_14149; truthy(t24815) ? t24815 : TX(26); }); ({ const Value t24817[] = {TX(25)}; invoke(t24816, NM(45), SITE(16259), t24817, uint32_t(1)); }); }), 1.0), (truthy(disc_14150) ? ({ const Value t24820 = ({ const Value t24818 = disc_14150; ({ const Value t24819[] = {TX(25)}; invoke(t24818, NM(45), SITE(16260), t24819, uint32_t(1)); }); }); ({ const Value t24821[] = {global(NM(1012), SITE(16261))}; invoke(t24820, NM(41), SITE(16262), t24821, uint32_t(1)); }); }) : null), Value(num(hr_14156)), hm_14157})})}; invoke(t24811, NM(400), SITE(16263), t24812, uint32_t(2)); }); });
}
// parts2 41164
Value f1538(Value i_14195) { Globals& G = *now_; 
if (truthy(element(G.cache_1118, i_14195))) {
return element(G.cache_1118, i_14195);
}
Value d_14196 = element(G.D3_1098, i_14195); Value a2_14197 = element(G.ART_1119, i_14195); Value ax2_14198 = get(a2_14197, NM(552), SITE(16280)); Value voids_14199 = construct(global(NM(342), SITE(16281)), nullptr, uint32_t(0)); Value c2_14201 = made(SHAPE(294), {voids_14199}); Value V3_14202 = ({ const Value t24864[] = {i_14195, d_14196}; call(G.ventsOf_1084, undefined, t24864, uint32_t(2)); }); Value E2_14203 = f1480(i_14195, d_14196);
for (Keys t24865(get(E2_14203, NM(892), SITE(16282))); t24865.next();) { Value k_14207 = t24865.now();
(void)({ Value t24870 = get(V3_14202, NM(892), SITE(16286)); ({ const Value t24869 = ({ const Value t24866[] = {({ Arr* t24867 = array(2); spread(t24867, ({ const Value t24868 = element(get(V3_14202, NM(892), SITE(16283)), k_14207); truthy(t24868) ? t24868 : Value(array()); })); spread(t24867, element(get(E2_14203, NM(892), SITE(16284)), k_14207)); Value{t24867}; })}; construct(global(NM(428), SITE(16285)), t24866, uint32_t(1)); }); put(t24870, k_14207, t24869); t24869; }); });
}
(void)({ const Value t24873 = ({ const Value t24871 = get(E2_14203, NM(1017), SITE(16287)); ({ const Value t24872[] = {Value(function(w1540, "", 1, {ax2_14198}, 2))}; invoke(t24871, NM(41), SITE(16288), t24872, uint32_t(1)); }); }); set(c2_14201, NM(1017), t24873, SITE(16289)); t24873; });
(void)({ const Value t24874 = get(E2_14203, NM(1013), SITE(16290)); set(c2_14201, NM(1013), t24874, SITE(16291)); t24874; });
(void)({ const Value t24875 = ({ const Value t24880 = listed({({ const Value t24879[] = {get(d_14196, NM(1016), SITE(16294)), get(get(V3_14202, NM(892), SITE(16295)), NM(1016), SITE(16296))}; call(G.without_1085, undefined, t24879, uint32_t(2)); }), get(d_14196, NM(1024), SITE(16297))}); ({ const Value t24881[] = {Value(function(w1541, "", 1, {ax2_14198}, 2))}; invoke(t24880, NM(41), SITE(16298), t24881, uint32_t(1)); }); }); const Value t24876 = listOf(t24875); ({ const Value t24877 = element(t24876, 0.0); set(c2_14201, NM(1047), t24877, SITE(16292)); t24877; }); ({ const Value t24878 = element(t24876, 1.0); set(c2_14201, NM(1048), t24878, SITE(16293)); t24878; }); t24875; });
if (truthy(lengthOf(get(V3_14202, NM(156), SITE(16299)), SITE(16300)))) {
(void)({ const Value t24884 = ({ const Value t24882 = get(V3_14202, NM(156), SITE(16301)); ({ const Value t24883[] = {Value(function(w1544, "", 1, {ax2_14198}, 2))}; invoke(t24882, NM(41), SITE(16302), t24883, uint32_t(1)); }); }); set(c2_14201, NM(1049), t24884, SITE(16303)); t24884; });
}
(void)({ const Value t24886 = ({ const Value t24885[] = {get(d_14196, NM(892), SITE(16304)), ax2_14198, voids_14199}; call(G.make3_1103, undefined, t24885, uint32_t(3)); }); set(c2_14201, NM(892), t24886, SITE(16305)); t24886; });
for (Walk t24887(listed({TX(643), TX(1394), TX(1395), TX(1396), TX(1397), TX(1398), TX(761), TX(142), TX(1399), TX(1400), TX(1401), TX(1402), TX(1403), TX(1404), TX(771), TX(1405), TX(1406), TX(1407), TX(1408), TX(1409), TX(1410), TX(1411), TX(1412), TX(22), TX(1413), TX(1414), TX(1415), TX(1416)})); t24887.next();) { Value k_14224 = t24887.now();
(void)({ const Value t24889 = f1539((truthy(element(get(V3_14202, NM(892), SITE(16307)), k_14224)) ? ({ const Value t24888[] = {element(d_14196, k_14224), element(get(V3_14202, NM(892), SITE(16306)), k_14224)}; call(G.without_1085, undefined, t24888, uint32_t(2)); }) : element(d_14196, k_14224)), ax2_14198); put(c2_14201, k_14224, t24889); t24889; });
}
Value K_14204 = ({ const Value t24890[] = {i_14195}; call(G.kindsOf_1035, undefined, t24890, uint32_t(1)); }); Value S37_14205 = ({ const Value t24891 = made(SHAPE(295), {Value(array()), Value(array()), Value(array())}); set(c2_14201, NM(1003), t24891, SITE(16308)); t24891; });
for (Walk t24892(listed({listed({TX(1397), TX(476)}), listed({TX(1395), TX(1417)}), listed({TX(1396), TX(555)})})); t24892.next();) { const Value t24893 = listOf(t24892.now()); Value k_14225 = element(t24893, 0.0); Value z_14226 = element(t24893, 1.0);
{
Value real3_14227 = Value(array());
(void)({ const Value t24901 = ({ const Value t24899 = ({ const Value t24897 = ({ const Value t24894 = Value(array()); ({ const Value t24895[] = {({ const Value t24896 = element(d_14196, k_14225); truthy(t24896) ? t24896 : Value(array()); })}; invoke(t24894, NM(360), SITE(16309), t24895, uint32_t(1)); }); }); ({ const Value t24898[] = {Value(function(w1547, "", 1, {}, 2))}; invoke(t24897, NM(447), SITE(16310), t24898, uint32_t(1)); }); }); ({ const Value t24900[] = {Value(function(w1548, "", 1, {}, 2))}; invoke(t24899, NM(4), SITE(16311), t24900, uint32_t(1)); }); }); ({ const Value t24902[] = {Value(function(w1549, "", 2, {V3_14202, k_14225, K_14204, z_14226, d_14196, real3_14227, ax2_14198, S37_14205}, 2))}; invoke(t24901, NM(12), SITE(16312), t24902, uint32_t(1)); }); });
(void)({ const Value t24903 = (truthy(lengthOf(real3_14227, SITE(16313))) ? f1539(real3_14227, ax2_14198) : null); put(S37_14205, k_14225, t24903); t24903; });
}
}
{
Value F6_14237 = ({ const Value t24904[] = {i_14195}; call(G.formsOf_1042, undefined, t24904, uint32_t(1)); });
(void)({ const Value t24909 = ({ const Value t24907 = ({ const Value t24905 = F6_14237; ({ const Value t24906[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t24905, NM(4), SITE(16314), t24906, uint32_t(1)); }); }); ({ const Value t24908[] = {Value(function(w1555, "", 1, {ax2_14198}, 2))}; invoke(t24907, NM(41), SITE(16315), t24908, uint32_t(1)); }); }); set(S37_14205, NM(1004), t24909, SITE(16316)); t24909; });
(void)({ const Value t24910 = (truthy(lengthOf(f1551(TX(1418), F6_14237), SITE(16317))) ? f1539(f1551(TX(1418), F6_14237), ax2_14198) : null); set(S37_14205, NM(267), t24910, SITE(16318)); t24910; });
(void)({ const Value t24911 = (truthy(lengthOf(f1551(TX(1419), F6_14237), SITE(16319))) ? f1539(f1551(TX(1419), F6_14237), ax2_14198) : null); set(S37_14205, NM(1052), t24911, SITE(16320)); t24911; });
}
if (truthy(get(d_14196, NM(538), SITE(16321)))) {
(void)({ const Value t24918 = ({ const Value t24912 = global(NM(2), SITE(16322)); ({ const Value t24913[] = {({ const Value t24916 = ({ const Value t24914 = global(NM(2), SITE(16323)); ({ const Value t24915[] = {get(d_14196, NM(538), SITE(16324))}; invoke(t24914, NM(3), SITE(16325), t24915, uint32_t(1)); }); }); ({ const Value t24917[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t24916, NM(41), SITE(16326), t24917, uint32_t(1)); }); })}; invoke(t24912, NM(1053), SITE(16327), t24913, uint32_t(1)); }); }); set(c2_14201, NM(538), t24918, SITE(16328)); t24918; });
}
for (Walk t24919(listed({TX(1420), TX(1421), TX(1422), TX(1423)})); t24919.next();) { Value k_14247 = t24919.now();
(void)({ const Value t24921 = ({ const Value t24920[] = {element(d_14196, k_14247), ax2_14198}; call(G.kitOf2_1106, undefined, t24920, uint32_t(2)); }); put(c2_14201, k_14247, t24921); t24921; });
}
if (truthy(element(G.MOTOR_1105, i_14195))) {
{
const Value t24922 = listOf(element(G.MOTOR_1105, i_14195)); Value a3_14248 = element(t24922, 0.0); Value b_14249 = element(t24922, 1.0); Value e_14250 = element(t24922, 2.0); Value f3_14251 = element(t24922, 3.0);
for (Walk t24923(listed({TX(1420), TX(1421), TX(1422)})); t24923.next();) { Value k_14252 = t24923.now();
for (Walk t24924(({ const Value t24925 = element(c2_14201, k_14252); truthy(t24925) ? t24925 : Value(array()); })); t24924.next();) { Value q2_14253 = t24924.now();
(void)({ const bool t24926 = ((((!equal(get(q2_14253, NM(1054), SITE(16329)), TX(1424)) && less(element(get(q2_14253, NM(766), SITE(16330)), 0.0), a3_14248, 3)) && less(element(get(q2_14253, NM(766), SITE(16331)), 1.0), b_14249, 3)) && less(element(get(q2_14253, NM(766), SITE(16332)), 2.0), e_14250, 2)) && less(element(get(q2_14253, NM(766), SITE(16333)), 3.0), f3_14251, 2)); set(q2_14253, NM(387), Value(t24926), SITE(16334)); t24926; });
}
}
}
}
(void)({ const Value t24929 = ({ const Value t24927 = ax2_14198; ({ const Value t24928[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24927, NM(41), SITE(16335), t24928, uint32_t(1)); }); }); set(c2_14201, NM(1055), t24929, SITE(16336)); t24929; });
return ({ const Value t24930 = c2_14201; put(G.cache_1118, i_14195, t24930); t24930; });
}
// function 42757
Value w1645(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value c2_14664 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2]; const Value PX_14668 = c.fn->held_()[3]; const Value z_14674 = c.fn->held_()[4]; const Value PY_14669 = c.fn->held_()[5]; const Value world_14670 = c.fn->held_()[6];  Value X_14854 = c[0]; Value t_14855 = c[1]; Value i_14856 = c[2]; 
double l_14857 = (0.25 + (0.9 * Jpow(num(({ const Value t26949[] = {sd_14685, Value(1052.0), i_14856}; call(G.hash_29, undefined, t26949, uint32_t(3)); })), 2.0))); double g_14858 = (num(({ const Value t26950[] = {sd_14685, Value(1053.0), i_14856}; call(G.hash_29, undefined, t26950, uint32_t(3)); })) - 0.5); const Value t26951 = listOf(f1638(X_14854, Value((num(t_14855) - 0.2)), PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14859 = element(t26951, 0.0); Value y_14860 = element(t26951, 1.0);
(void)({ const Value t26952 = c2_14664; ({ const Value t26953[] = {x_14859, y_14860}; invoke(t26952, NM(139), SITE(17782), t26953, uint32_t(2)); }); });
(void)({ const Value t26954 = c2_14664; ({ const Value t26955[] = {add(x_14859, Value(((g_14858 * 0.9) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.4) * num(m3_14675)))), add(x_14859, Value((((g_14858 * 0.6) * l_14857) * num(m3_14675)))), add(y_14860, Value((l_14857 * num(m3_14675))))}; invoke(t26954, NM(322), SITE(17783), t26955, uint32_t(4)); }); });
if (truthy(double(i32(num(i_14856)) & i32(1.0)))) {
{
(void)({ const Value t26956 = c2_14664; ({ const Value t26957[] = {add(x_14859, Value(((g_14858 * 0.5) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.35) * num(m3_14675))))}; invoke(t26956, NM(139), SITE(17784), t26957, uint32_t(2)); }); });
(void)({ const Value t26958 = c2_14664; ({ const Value t26959[] = {add(x_14859, Value((((g_14858 * 0.5) - 0.22) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.75) * num(m3_14675))))}; invoke(t26958, NM(138), SITE(17785), t26959, uint32_t(2)); }); });
}
}
return undefined;
}
// wall4 43963
bool f1744(Value q2_15415) { 
return (less(get(q2_15415, NM(480), SITE(18381)), Value(0.55), 1) && less(get(q2_15415, NM(1128), SITE(18382)), Value(3.4), 2));
}
Value w1744(const Call& c) { (void)c;  return Value(f1744(c[0])); }
// tailGlow 49205
Value f1865(Value K_17045, double x_17046, double y_17047, double m3_17048, Value a2_17049, Value wet6_17050) { if (missing(wet6_17050)) wet6_17050 = Value(0.0); 
const Value t30556 = K_17045; needObject(t30556); Value c2_17051 = get(t30556, NM(99), SITE(19735)); Value css11_17052 = get(t30556, NM(188), SITE(19736)); Value RED18_17053 = get(t30556, NM(1295), SITE(19737)); Value glare_17054 = get(t30556, NM(1294), SITE(19738)); double A3_17055 = (num(a2_17049) * (0.1 + (0.34 * num(glare_17054)))); double R3_17056 = ((2.6 + (2.2 * num(wet6_17050))) * m3_17048);
(void)({ const Value t30557 = c2_17051; invoke(t30557, NM(54), SITE(19739), nullptr, uint32_t(0)); });
(void)({ const Value t30558 = c2_17051; ({ const Value t30559[] = {Value((x_17046 - (0.35 * R3_17056))), Value((y_17047 + (0.05 * m3_17048)))}; invoke(t30558, NM(153), SITE(19740), t30559, uint32_t(2)); }); });
(void)({ const Value t30560 = c2_17051; ({ const Value t30561[] = {Value(1.0), Value(0.2)}; invoke(t30560, NM(128), SITE(19741), t30561, uint32_t(2)); }); });
Value g_17057 = ({ const Value t30562 = c2_17051; ({ const Value t30563[] = {Value((0.3 * R3_17056)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_17056)}; invoke(t30562, NM(236), SITE(19742), t30563, uint32_t(6)); }); });
(void)({ const Value t30564 = g_17057; ({ const Value t30565[] = {Value(0.0), ({ const Value t30566[] = {RED18_17053, Value(A3_17055)}; call(css11_17052, undefined, t30566, uint32_t(2)); })}; invoke(t30564, NM(226), SITE(19743), t30565, uint32_t(2)); }); });
(void)({ const Value t30567 = g_17057; ({ const Value t30568[] = {Value(0.4), ({ const Value t30569[] = {RED18_17053, Value((A3_17055 * 0.38))}; call(css11_17052, undefined, t30569, uint32_t(2)); })}; invoke(t30567, NM(226), SITE(19744), t30568, uint32_t(2)); }); });
(void)({ const Value t30570 = g_17057; ({ const Value t30571[] = {Value(1.0), ({ const Value t30572[] = {RED18_17053, Value(0.0)}; call(css11_17052, undefined, t30572, uint32_t(2)); })}; invoke(t30570, NM(226), SITE(19745), t30571, uint32_t(2)); }); });
(void)({ const Value t30573 = g_17057; set(c2_17051, NM(49), t30573, SITE(19746)); t30573; });
(void)({ const Value t30574 = c2_17051; invoke(t30574, NM(132), SITE(19747), nullptr, uint32_t(0)); });
(void)({ const Value t30575 = c2_17051; ({ const Value t30576[] = {Value(0.0), Value(0.0), Value(R3_17056), Value(0.0), Value(7.0)}; invoke(t30575, NM(146), SITE(19748), t30576, uint32_t(5)); }); });
(void)({ const Value t30577 = c2_17051; invoke(t30577, NM(134), SITE(19749), nullptr, uint32_t(0)); });
(void)({ const Value t30578 = c2_17051; invoke(t30578, NM(61), SITE(19750), nullptr, uint32_t(0)); });
(void)({ Value t30579 = made(SHAPE(330), {c2_17051, css11_17052, Value((0.16 + (0.84 * num(get(K_17045, NM(968), SITE(19751))))))}); double t30580 = ((1.2 + (1.6 * num(get(K_17045, NM(968), SITE(19752))))) * m3_17048); f1862(t30579, Value(x_17046), (y_17047 - (0.7 * m3_17048)), t30580, RED18_17053, (num(a2_17049) * (0.35 + (0.6 * num(glare_17054))))); });
return undefined;
}
// trees2 51156
Value f1931(Value n3_17821, Value z_17822, Box* f3_17114, Box* dz_17106, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Box* smear_17187, Box* WX_17147, Box* land_17111, Value world_17095, Box* RG_17107, Box* blocked_17235, Value st4_17096, Box* PX_17125, Box* PY_17126, Box* bot_17123, Box* bare6_17137, Box* GOLDS_17172, Box* L2_17146, Box* SUN2_17148, Box* SOFT7_17149, Box* onGround_17152, Box* seaNow_17211, Box* CASTS_17150, Box* LEAFS2_17171, Box* autumn2_17136, Box* c2_17093, Box* tone3_17186, Box* frost_17176, Box* ground4_17179, Box* mo_17100, Box* airy2_17184, Box* sunD_17130, Box* white2_17140, Box* line8_17182, Box* yh_17122, Box* H0_17119, Box* ROW6_17151, Box* snowy7_17175, Box* here3_17117, Box* tunnels_17231, Box* stations_17232, Box* sunX_17131, Box* w_17098) { Globals& G = *now_; 
Value slot_17823 = element(G.SLOT_1417, n3_17821); double m3_17824 = (num(f3_17114->v) / num(add(z_17822, dz_17106->v))); double a2_17825 = std::floor(({ double t33176 = ((num(s2_17116->v) - (((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21475)))) + 40.0) / m3_17824)) / num(slot_17823)); (t33176 - (14.0 / num(slot_17823))); })); double b_17826 = std::ceil(({ double t33177 = (num(add(s2_17116->v, Value((((num(right_17124->v) - num(carX_17120->v)) + 40.0) / m3_17824)))) / num(slot_17823)); (t33177 + (14.0 / num(slot_17823))); })); double blur3_17827 = (num(smear_17187->v) * m3_17824); bool close3_17828 = less(z_17822, Value(100.0), 0); Value sets2_17829 = ({ const Value t33179 = G.drawRoad_5452; Value t33178 = get(t33179, NM(1388), SITE(21476)); if (!truthy(t33178)) { t33178 = construct(global(NM(369), SITE(21478)), nullptr, uint32_t(0)); set(t33179, NM(1388), t33178, SITE(21477)); } t33178; }); Value strip4_17830 = (truthy(WX_17147->v) ? get(WX_17147->v, NM(1175), SITE(21479)) : Value(0.0)); Value bald_17831 = ({ const Value t33181 = G.drawRoad_5452; Value t33180 = get(t33181, NM(630), SITE(21480)); if (!truthy(t33180)) { t33180 = construct(global(NM(369), SITE(21482)), nullptr, uint32_t(0)); set(t33181, NM(630), t33180, SITE(21481)); } t33180; });
for (Walk t33182(({ const Value t33183 = sets2_17829; invoke(t33183, NM(1114), SITE(21483), nullptr, uint32_t(0)); })); t33182.next();) { Value q2_17836 = t33182.now();
(void)({ const double t33184 = 0.0; set(q2_17836, NM(7), Value(t33184), SITE(21484)); t33184; });
}
for (Walk t33185(({ const Value t33186 = bald_17831; invoke(t33186, NM(1114), SITE(21485), nullptr, uint32_t(0)); })); t33185.next();) { Value q2_17837 = t33185.now();
(void)({ const double t33187 = 0.0; set(q2_17837, NM(7), Value(t33187), SITE(21486)); t33187; });
}
bool any2_17832 = false;
Value wood4_17833 = element(({ const Value t33189 = land_17111->v; Value t33188 = get(t33189, NM(866), SITE(21487)); if (!truthy(t33188)) { t33188 = ({ const Value t33190 = G.Z3_1380; ({ const Value t33191[] = {Value(function(w1932, "", 0, {}, 2))}; invoke(t33190, NM(41), SITE(21489), t33191, uint32_t(1)); }); }); set(t33189, NM(866), t33188, SITE(21488)); } t33188; }), n3_17821); Value grow3_17834 = Value(function(w1933, "grow3", 1, {world_17095, n3_17821, slot_17823, Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(close3_17828), z_17822, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(blocked_17235), 0), Value(reinterpret_cast<uint64_t>(tunnels_17231), 0), Value(reinterpret_cast<uint64_t>(stations_17232), 0)}, 2));
if (truthy(get(st4_17096, NM(1389), SITE(21490)))) {
return grow3_17834;
}
{ double i_17854 = a2_17825;
for (; (i_17854 <= b_17826); (i_17854 = (i_17854 + 1.0))) {
{
double at11_17855 = double(i32(i_17854) & i32(511.0));
if (({ Value t33193 = element(get(wood4_17833, NM(78), SITE(21491)), at11_17855); !equal(t33193, Value(i_17854)); })) {
{
(void)({ Value t33195 = get(wood4_17833, NM(78), SITE(21492)); ({ const double t33194 = i_17854; put(t33195, Value(at11_17855), Value(t33194)); t33194; }); });
(void)({ Value t33197 = get(wood4_17833, NM(141), SITE(21493)); ({ const Value t33196 = f1933(Value(i_17854), world_17095, n3_17821, slot_17823, RG_17107, close3_17828, z_17822, land_17111, blocked_17235, tunnels_17231, stations_17232); put(t33197, Value(at11_17855), t33196); t33196; }); });
}
}
Value o_17856 = element(get(wood4_17833, NM(141), SITE(21494)), at11_17855);
if (!truthy(o_17856)) {
continue;
}
const Value t33198 = o_17856; needObject(t33198); Value X_17857 = get(t33198, NM(76), SITE(21495)); Value H5_17858 = get(t33198, NM(176), SITE(21496)); Value name_17859 = get(t33198, NM(18), SITE(21497)); Value j_17860 = get(t33198, NM(327), SITE(21498)); double tall_17861 = (num(get(o_17856, NM(401), SITE(21499))) * m3_17824); Value l_17862 = ({ const Value t33201 = ({ const bool t33200 = (tall_17861 > 40.0); !t33200 ? Value(t33200) : ({ Value t33199 = G.SHAPES2_1415; element(t33199, add(name_17859, TX(89))); }); }); truthy(t33201) ? t33201 : element(G.SHAPES2_1415, name_17859); }); Value sh2_17863 = element(l_17862, std::floor(({ Value t33202 = get(o_17856, NM(887), SITE(21500)); (num(t33202) * num(lengthOf(l_17862, SITE(21501)))); }))); Value px3_17864 = f2094(X_17857, z_17822, carX_17120, s2_17116, f3_17114, dz_17106); double py2_17865 = (f2095(H5_17858, z_17822, yh_17122, H0_17119, f3_17114, dz_17106) + 1.5);
if (((less(Value((py2_17865 - tall_17861)), bot_17123->v, 1) || less(px3_17864, Value((num(get(box10_17094, NM(0), SITE(21502))) - tall_17861)), 0)) || less(px3_17864, add(right_17124->v, Value(tall_17861)), 1))) {
continue;
}
Value lost2_17866 = (truthy(({ const Value t33206 = ({ const bool t33205 = (less(strip4_17830, Value(0.0), 1) && less(bare6_17137->v, Value(0.5), 2)); !t33205 ? Value(t33205) : element(GOLDS_17172->v, name_17859); }); !truthy(t33206) ? t33206 : Value(!equal(name_17859, TX(77))); })) ? ({ const Value t33203[] = {Value(((num(strip4_17830) - (0.8 * num(({ const Value t33204[] = {get(world_17095, NM(72), SITE(21503)), Value(598.0), Value(i_17854)}; call(G.hash_29, undefined, t33204, uint32_t(3)); })))) / 0.16))}; call(G.clamp_25, undefined, t33203, uint32_t(1)); }) : Value(0.0)); double b2_17867 = (less(lost2_17866, Value(0.0), 1) ? Jround((num(lost2_17866) * 10.0)) : 0.0);
(void)(any2_17832 = true);
if (truthy(({ const double t33207 = b2_17867; !truthy(t33207) ? Value(t33207) : Value(less(z_17822, Value(500.0), 0)); }))) {
{
Value q3_17870 = ({ const Value t33208 = bald_17831; ({ const Value t33209[] = {name_17859}; invoke(t33208, NM(147), SITE(21504), t33209, uint32_t(1)); }); });
if (!truthy(q3_17870)) {
(void)({ const Value t33210 = bald_17831; ({ const Value t33211[] = {name_17859, (q3_17870 = Value(array()))}; invoke(t33210, NM(150), SITE(21505), t33211, uint32_t(2)); }); });
}
(void)({ const Value t33212 = q3_17870; ({ const Value t33213[] = {sh2_17863, px3_17864, Value(py2_17865), Value(tall_17861), Value(i_17854)}; invoke(t33212, NM(5), SITE(21506), t33213, uint32_t(5)); }); });
}
}
if (((b2_17867 > 9.0) && less(z_17822, Value(500.0), 0))) {
continue;
}
Value key7_17868 = add(name_17859, ({ const Value t33214 = global(NM(1390), SITE(21507)); ({ const Value t33215[] = {add(add(Value(48.0), j_17860), Value((3.0 * b2_17867)))}; invoke(t33214, NM(1391), SITE(21508), t33215, uint32_t(1)); }); }));
Value q2_17869 = ({ const Value t33216 = sets2_17829; ({ const Value t33217[] = {key7_17868}; invoke(t33216, NM(147), SITE(21509), t33217, uint32_t(1)); }); });
if (!truthy(q2_17869)) {
(void)({ const Value t33218 = sets2_17829; ({ const Value t33219[] = {key7_17868, (q2_17869 = Value(array()))}; invoke(t33218, NM(150), SITE(21510), t33219, uint32_t(2)); }); });
}
(void)({ const Value t33220 = q2_17869; ({ const Value t33221[] = {({ const Value t33226 = ({ const Value t33225 = ({ const bool t33223 = less(Value(tall_17861), ({ const Value t33222 = get(sh2_17863, NM(1392), SITE(21511)); truthy(t33222) ? t33222 : Value(11.0); }), 0); !t33223 ? Value(t33223) : get(sh2_17863, NM(305), SITE(21512)); }); truthy(t33225) ? t33225 : ({ const bool t33224 = (tall_17861 < 62.0); !t33224 ? Value(t33224) : get(sh2_17863, NM(523), SITE(21513)); }); }); truthy(t33226) ? t33226 : sh2_17863; }), px3_17864, Value(py2_17865), Value(tall_17861), Value(i_17854)}; invoke(t33220, NM(5), SITE(21514), t33221, uint32_t(5)); }); });
}
} }
if (!any2_17832) {
return f1928(n3_17821, z_17822, CASTS_17150, c2_17093, ROW6_17151, L2_17146, SUN2_17148, SOFT7_17149, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
Value stems_17835 = get(get(world_17095, NM(62), SITE(21515)), NM(865), SITE(21516));
if (((less(get(L2_17146->v, NM(222), SITE(21517)), Value(0.02), 1) && less(z_17822, Value(700.0), 0)) && !truthy(get(st4_17096, NM(1311), SITE(21518))))) {
for (Walk t33227(({ const Value t33228 = sets2_17829; invoke(t33228, NM(1114), SITE(21519), nullptr, uint32_t(0)); })); t33227.next();) { Value l_17871 = t33227.now();
{ double i_17872 = 0.0;
for (; ({ double t33230 = i_17872; less(Value(t33230), lengthOf(l_17871, SITE(21520)), 0); }); (void)(i_17872 = (i_17872 + 5.0))) {
{
Value T5_17873 = element(l_17871, (i_17872 + 3.0)); Value o_17874 = ({ Value t33231 = get(wood4_17833, NM(141), SITE(21521)); element(t33231, double(i32(num(element(l_17871, (i_17872 + 4.0)))) & i32(511.0))); });
if (less(T5_17873, Value(3.0), 1)) {
{
Value k2_17875 = ({ Value t33235 = f58(element(l_17871, i_17872)); double t33236 = (7.0 - num(dz_17106->v)); double t33237 = (truthy(({ const Value t33232 = seaNow_17211->v; !truthy(t33232) ? t33232 : Value(less(z_17822, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f64(SUN2_17148->v, SOFT7_17149->v, o_17874, onGround_17152->v, z_17822, T5_17873, m3_17824, t33235, t33236, t33237, (truthy(({ const Value t33234 = ({ const bool t33233 = less(bare6_17137->v, Value(0.5), 1); !t33233 ? Value(t33233) : element(GOLDS_17172->v, get(o_17874, NM(18), SITE(21522))); }); !truthy(t33234) ? t33234 : Value(!equal(get(o_17874, NM(18), SITE(21523)), TX(77))); })) ? 0.55 : 1.0)); });
(void)({ const Value t33238 = CASTS_17150->v; ({ const Value t33239[] = {made(SHAPE(13), {get(k2_17875, NM(175), SITE(21524)), get(k2_17875, NM(82), SITE(21525))})}; invoke(t33238, NM(5), SITE(21526), t33239, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f1928(n3_17821, z_17822, CASTS_17150, c2_17093, ROW6_17151, L2_17146, SUN2_17148, SOFT7_17149, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
for (Walk t33240(bald_17831); t33240.next();) { const Value t33241 = listOf(t33240.now()); Value name_17876 = element(t33241, 0.0); Value l_17877 = element(t33241, 1.0);
if (truthy(lengthOf(l_17877, SITE(21527)))) {
(void)f1956(l_17877, name_17876, z_17822, blur3_17827, tone3_17186, L2_17146, c2_17093, WX_17147, frost_17176, ground4_17179, snowy7_17175, white2_17140, airy2_17184, st4_17096, here3_17117);
}
}
for (Walk t33242(sets2_17829); t33242.next();) { const Value t33243 = listOf(t33242.now()); Value key7_17878 = element(t33243, 0.0); Value l_17879 = element(t33243, 1.0);
{
if (!truthy(lengthOf(l_17879, SITE(21528)))) {
continue;
}
Value name_17880 = ({ const Value t33244 = key7_17878; ({ const Value t33245[] = {Value(0.0), Value((-1.0))}; invoke(t33244, NM(187), SITE(21529), t33245, uint32_t(2)); }); }); double code_17881 = (num(({ const Value t33246 = key7_17878; ({ const Value t33247[] = {Value((num(lengthOf(key7_17878, SITE(21530))) - 1.0))}; invoke(t33246, NM(122), SITE(21531), t33247, uint32_t(1)); }); })) - 48.0); double j_17882 = Jmod(code_17881, 3.0); double thin2_17883 = (1.0 - (double(i32((code_17881 / 3.0)) | i32(0.0)) * (less(z_17822, Value(500.0), 0) ? 0.1 : 0.07))); Value g_17884 = element(GOLDS_17172->v, name_17880); Value base9_17885 = ({ const Value t33248 = element(LEAFS2_17171->v, name_17880); truthy(t33248) ? t33248 : get(LEAFS2_17171->v, NM(40), SITE(21532)); }); Value naked_17886 = ({ const Value t33257 = ({ const Value t33256 = g_17884; !truthy(t33256) ? t33256 : ({ const bool t33255 = less(bare6_17137->v, Value(0.5), 1); t33255 ? Value(t33255) : ({ const Value t33254 = get(get(world_17095, NM(62), SITE(21533)), NM(1306), SITE(21534)); !truthy(t33254) ? t33254 : Value((({ Value t33253 = ({ const Value t33249 = global(NM(39), SITE(21535)); ({ Arr* t33250 = array(1); spread(t33250, base9_17885); const Value t33250r = invoke(t33249, NM(252), SITE(21536), t33250->a, uint32_t(t33250->n)); keep(t33250); t33250r; }); }); (num(t33253) - num(({ const Value t33251 = global(NM(39), SITE(21537)); ({ Arr* t33252 = array(1); spread(t33252, base9_17885); const Value t33252r = invoke(t33251, NM(251), SITE(21538), t33252->a, uint32_t(t33252->n)); keep(t33252); t33252r; }); }))); }) < 32.0)); }); }); }); !truthy(t33257) ? t33257 : Value(!equal(name_17880, TX(77))); }); Value leaf4_17887 = (truthy(g_17884) ? ({ const Value t33258[] = {({ const Value t33259[] = {base9_17885, g_17884, Value((num(autumn2_17136->v) * (0.35 + (0.32 * j_17882))))}; call(G.mixc_1313, undefined, t33259, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_17137->v) * 0.8))}; call(G.mixc_1313, undefined, t33258, uint32_t(3)); }) : base9_17885); double u_17888 = (0.86 + (0.14 * j_17882)); Value day17_17889 = ({ const Value t33260 = L2_17146->v; ({ const Value t33261[] = {listed({Value((num(element(leaf4_17887, 0.0)) * u_17888)), Value((num(element(leaf4_17887, 1.0)) * u_17888)), Value((num(element(leaf4_17887, 2.0)) * u_17888))})}; invoke(t33260, NM(229), SITE(21539), t33261, uint32_t(1)); }); });
if (truthy(({ const Value t33262 = naked_17886; !truthy(t33262) ? t33262 : Value(less(z_17822, Value(500.0), 0)); }))) {
{
(void)f1956(l_17879, name_17880, z_17822, blur3_17827, tone3_17186, L2_17146, c2_17093, WX_17147, frost_17176, ground4_17179, snowy7_17175, white2_17140, airy2_17184, st4_17096, here3_17117);
continue;
}
}
(void)({ const double t33263 = thin2_17883; set(c2_17093->v, NM(151), Value(t33263), SITE(21540)); t33263; });
Value paint4_17890 = ({ const Value t33264[] = {f2114(z_17822, f2110((truthy(naked_17886) ? ({ const Value t33265[] = {day17_17889, ground4_17179->v, Value(0.35)}; call(G.mixc_1313, undefined, t33265, uint32_t(3)); }) : day17_17889), Value(0.45), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21541)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21542))))))}; call(G.mixc_1313, undefined, t33264, uint32_t(3)); }); Value soft9_17891 = (truthy(({ const Value t33268 = mo_17100->v; !truthy(t33268) ? t33268 : Value(less(z_17822, Value(200.0), 0)); })) ? ({ const Value t33266 = mo_17100->v; ({ const Value t33267[] = {Value(m3_17824)}; invoke(t33266, NM(59), SITE(21543), t33267, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_17891, Value(1.5), 1)) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33269 = WX_17147->v; ({ const Value t33270[] = {carX_17120->v, Value(0.0), name_17880}; invoke(t33269, NM(411), SITE(21544), t33270, uint32_t(3)); }); }));
}
(void)({ const Value t33271[] = {c2_17093->v, G.css_1312, G.poly_1424, l_17879, soft9_17891, paint4_17890, name_17880}; call(G.soften_85, undefined, t33271, uint32_t(7)); });
}
} else {
{
double tk_17892 = ((less(z_17822, Value(1200.0), 0) && (blur3_17827 < 12.0)) ? ({ double t33272 = (num(get(L2_17146->v, NM(1288), SITE(21545))) * (1.0 - (blur3_17827 / 12.0))); (t33272 * (1.0 - (0.6 * f2112(z_17822, st4_17096, here3_17117)))); }) : 0.0); bool own9_17893 = less(z_17822, Value(1200.0), 0);
if ((tk_17892 > 0.02)) {
{
(void)f1934(0.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
(void)({ Value t33279 = c2_17093->v; ({ const Value t33278 = ({ const Value t33273[] = {({ const Value t33274[] = {paint4_17890, ({ const Value t33275[] = {({ const Value t33276 = L2_17146->v; ({ const Value t33277[] = {leaf4_17887}; invoke(t33276, NM(180), SITE(21546), t33277, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21547)), Value(0.68)}; call(G.mixc_1313, undefined, t33275, uint32_t(3)); }), Value((0.25 + (0.72 * tk_17892)))}; call(G.mixc_1313, undefined, t33274, uint32_t(3)); })}; call(G.css_1312, undefined, t33273, uint32_t(1)); }); set(t33279, NM(49), t33278, SITE(21548)); t33278; }); });
(void)({ const Value t33280[] = {Value(function(w1935, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33280, uint32_t(1)); });
}
}
(void)({ Value t33285 = c2_17093->v; ({ const Value t33284 = ({ const Value t33281[] = {((tk_17892 > 0.002) ? ({ const Value t33282[] = {paint4_17890, get(L2_17146->v, NM(62), SITE(21549)), Value(((0.5 * tk_17892) * (1.0 - num(({ const Value t33283[] = {Value(std::fabs(num(sunD_17130->v))), Value(0.5), Value(1.4)}; call(G.ease_28, undefined, t33283, uint32_t(3)); })))))}; call(G.mixc_1313, undefined, t33282, uint32_t(3)); }) : paint4_17890)}; call(G.css_1312, undefined, t33281, uint32_t(1)); }); set(t33285, NM(49), t33284, SITE(21550)); t33284; }); });
(void)f1934(1.0, Value(!own9_17893), c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
(void)({ const Value t33286[] = {Value(function(w1936, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33286, uint32_t(1)); });
if (own9_17893) {
{
(void)f1934(2.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
if (((less(z_17822, Value(700.0), 0) && !truthy(({ const Value t33287 = get(element(l_17879, 0.0), NM(583), SITE(21551)); !truthy(t33287) ? t33287 : Value(less(soft9_17891, Value(1.5), 2)); }))) && !truthy(({ Value t33289; t33289 = ({ const Value t33290 = stems_17835; if (t33290.none()) goto L33288; element(t33290, name_17880); }); L33288: t33289; })))) {
(void)f1934(1.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
}
}
}
}
}
if (truthy(({ const bool t33291 = ((less(white2_17140->v, Value(0.2), 1) && less(z_17822, Value(300.0), 0)) && (blur3_17827 < 14.0)); !t33291 ? Value(t33291) : get(element(l_17879, 0.0), NM(201), SITE(21552)); }))) {
{
(void)({ Value t33296 = c2_17093->v; ({ const Value t33295 = ({ const Value t33292[] = {({ const Value t33293[] = {get(L2_17146->v, NM(62), SITE(21553)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t33294 = (0.2 + (0.16 * num(get(L2_17146->v, NM(291), SITE(21554))))); (t33294 + (0.64 * num(get(L2_17146->v, NM(223), SITE(21555))))); }))}; call(G.mixc_1313, undefined, t33293, uint32_t(3)); }), Value((0.85 * num(white2_17140->v)))}; call(G.css_1312, undefined, t33292, uint32_t(2)); }); set(t33296, NM(49), t33295, SITE(21556)); t33295; }); });
(void)f1940(l_17879, Value(function(w1937, "", 1, {l_17879, Value(reinterpret_cast<uint64_t>(WX_17147), 0), name_17880, Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2)), undefined, c2_17093);
}
}
if (truthy(({ const Value t33298 = ({ const Value t33297 = get(element(l_17879, 0.0), NM(583), SITE(21557)); !truthy(t33297) ? t33297 : Value(less(z_17822, Value(900.0), 0)); }); !truthy(t33298) ? t33298 : Value(less(soft9_17891, Value(1.5), 2)); }))) {
{
(void)({ Value t33309 = c2_17093->v; ({ const Value t33308 = ({ const Value t33299[] = {({ const Value t33300[] = {f2114(z_17822, ({ const Value t33301 = L2_17146->v; ({ const Value t33302[] = {({ const Value t33306 = ({ Value t33304; t33304 = ({ const Value t33305 = get(get(world_17095, NM(62), SITE(21558)), NM(866), SITE(21559)); if (t33305.none()) goto L33303; element(t33305, name_17880); }); L33303: t33304; }); truthy(t33306) ? t33306 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t33301, NM(229), SITE(21560), t33302, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21561)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21562))))))}; call(G.mixc_1313, undefined, t33300, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t33307[] = {Value((blur3_17827 / 20.0))}; call(G.clamp_25, undefined, t33307, uint32_t(1)); })))))}; call(G.css_1312, undefined, t33299, uint32_t(2)); }); set(t33309, NM(49), t33308, SITE(21563)); t33308; }); });
(void)({ Value t33313 = Value(function(w1938, "", 1, {l_17879, Value(reinterpret_cast<uint64_t>(WX_17147), 0), name_17880, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(blur3_17827)}, 2)); f1940(l_17879, t33313, Value((less(z_17822, Value(700.0), 0) && !truthy(({ Value t33311; t33311 = ({ const Value t33312 = stems_17835; if (t33312.none()) goto L33310; element(t33312, name_17880); }); L33310: t33311; })))), c2_17093); });
}
}
if (truthy(({ const Value t33318 = ({ const Value t33317 = ({ Value t33315; t33315 = ({ const Value t33316 = stems_17835; if (t33316.none()) goto L33314; element(t33316, name_17880); }); L33314: t33315; }); !truthy(t33317) ? t33317 : Value(less(z_17822, Value(500.0), 0)); }); !truthy(t33318) ? t33318 : Value(less((less(soft9_17891, Value(1.5), 1) ? soft9_17891 : Value(blur3_17827)), Value(14.0), 0)); }))) {
{
(void)({ Value t33324 = c2_17093->v; ({ const Value t33323 = ({ const Value t33319[] = {({ const Value t33320[] = {f2114(z_17822, f2110(({ const Value t33321 = L2_17146->v; ({ const Value t33322[] = {element(stems_17835, name_17880)}; invoke(t33321, NM(229), SITE(21564), t33322, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21565)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21566))))))}; call(G.mixc_1313, undefined, t33320, uint32_t(3)); })}; call(G.css_1312, undefined, t33319, uint32_t(1)); }); set(t33324, NM(49), t33323, SITE(21567)); t33323; }); });
(void)f1940(l_17879, Value(function(w1939, "", 1, {l_17879, name_17880, Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2)), Value(1.0), c2_17093);
}
}
if (less(z_17822, Value(700.0), 0)) {
{
(void)({ Value t33330 = c2_17093->v; ({ const Value t33329 = ({ const Value t33325[] = {({ const Value t33326[] = {line8_17182->v, day17_17889, Value((0.3 * num(get(L2_17146->v, NM(223), SITE(21568)))))}; call(G.mixc_1313, undefined, t33326, uint32_t(3)); }), Value(({ double t33328 = ((close3_17828 ? 0.42 : 0.3) * (1.0 - num(({ const Value t33327[] = {Value(((less(soft9_17891, Value(1.5), 1) ? (num(soft9_17891) * 1.6) : blur3_17827) / 16.0))}; call(G.clamp_25, undefined, t33327, uint32_t(1)); })))); (t33328 * (1.0 - f2112(z_17822, st4_17096, here3_17117))); }))}; call(G.css_1312, undefined, t33325, uint32_t(2)); }); set(t33330, NM(131), t33329, SITE(21569)); t33329; }); });
(void)({ const double t33331 = 0.8; set(c2_17093->v, NM(135), Value(t33331), SITE(21570)); t33331; });
(void)({ const Value t33332 = c2_17093->v; invoke(t33332, NM(136), SITE(21571), nullptr, uint32_t(0)); });
}
}
if (((less(z_17822, Value(480.0), 0) && less(soft9_17891, Value(1.5), 2)) && (blur3_17827 < 20.0))) {
(void)f1943(l_17879, name_17880, paint4_17890, leaf4_17887, z_17822, (1.0 - num(({ const Value t33333[] = {Value(((blur3_17827 - 5.0) / 15.0))}; call(G.clamp_25, undefined, t33333, uint32_t(1)); }))), c2_17093, L2_17146, airy2_17184, WX_17147, st4_17096, here3_17117);
}
if ((((less(z_17822, Value(100.0), 0) && less(({ Value t33334 = get(L2_17146->v, NM(246), SITE(21572)); add(t33334, get(L2_17146->v, NM(222), SITE(21573))); }), Value(0.02), 1)) && (blur3_17827 < 9.0)) && (((equal(name_17880, TX(70)) || equal(name_17880, TX(1628))) || equal(name_17880, TX(77))) || equal(name_17880, TX(95))))) {
{
(void)({ const Value t33335 = c2_17093->v; invoke(t33335, NM(132), SITE(21574), nullptr, uint32_t(0)); });
{ double i_17910 = 0.0;
for (; ({ double t33337 = i_17910; less(Value(t33337), lengthOf(l_17879, SITE(21575)), 0); }); (void)(i_17910 = (i_17910 + 5.0))) {
{
Value T5_17911 = element(l_17879, (i_17910 + 3.0));
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33338 = WX_17147->v; ({ const Value t33339[] = {element(l_17879, (i_17910 + 1.0)), element(l_17879, (i_17910 + 4.0)), name_17880}; invoke(t33338, NM(411), SITE(21576), t33339, uint32_t(3)); }); }));
}
(void)({ const Value t33340[] = {c2_17093->v, element(l_17879, i_17910), ({ Value t33342 = element(l_17879, (i_17910 + 1.0)); add(t33342, Value(({ double t33341 = (num(T5_17911) * 0.055); (t33341 * num(get(L2_17146->v, NM(77), SITE(21577)))); }))); }), Value(({ Value t33343 = element(l_17879, (i_17910 + 2.0)); (num(t33343) - (num(T5_17911) * 0.27)); })), Value((num(T5_17911) * 0.66)), Value(0.92)}; call(G.poly_1424, undefined, t33340, uint32_t(6)); });
}
} }
(void)({ Value t33350 = c2_17093->v; ({ const Value t33349 = ({ const Value t33344[] = {({ const Value t33345[] = {({ const Value t33346 = L2_17146->v; ({ const Value t33347[] = {leaf4_17887}; invoke(t33346, NM(180), SITE(21578), t33347, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21579)), Value(0.16)}; call(G.mixc_1313, undefined, t33345, uint32_t(3)); }), Value(((0.4 * ({ Value t33348 = get(L2_17146->v, NM(222), SITE(21580)); Jmax(num(t33348), (0.6 * num(get(L2_17146->v, NM(246), SITE(21581))))); })) * (1.0 - (blur3_17827 / 9.0))))}; call(G.css_1312, undefined, t33344, uint32_t(2)); }); set(t33350, NM(49), t33349, SITE(21582)); t33349; }); });
(void)({ const Value t33351 = c2_17093->v; invoke(t33351, NM(134), SITE(21583), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1423 = Value(0.0));
(void)({ const double t33352 = 1.0; set(c2_17093->v, NM(151), Value(t33352), SITE(21584)); t33352; });
return undefined;
}
Value w1931(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17095 = c.fn->held_()[9]; Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_17235 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17096 = c.fn->held_()[12]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_17172 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_17148 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_17150 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_17171 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_17130 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_17151 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f1931(c[0], c[1], f3_17114, dz_17106, s2_17116, carX_17120, box10_17094, right_17124, smear_17187, WX_17147, land_17111, world_17095, RG_17107, blocked_17235, st4_17096, PX_17125, PY_17126, bot_17123, bare6_17137, GOLDS_17172, L2_17146, SUN2_17148, SOFT7_17149, onGround_17152, seaNow_17211, CASTS_17150, LEAFS2_17171, autumn2_17136, c2_17093, tone3_17186, frost_17176, ground4_17179, mo_17100, airy2_17184, sunD_17130, white2_17140, line8_17182, yh_17122, H0_17119, ROW6_17151, snowy7_17175, here3_17117, tunnels_17231, stations_17232, sunX_17131, w_17098)); }
// function 51385
Value w1954(const Call& c) { (void)c;   const double k2_17931 = num(c.fn->held_()[0]);  Value w2_17985 = c[0]; 
return element(get(w2_17985, NM(181), SITE(21705)), k2_17931);
}
// function 49882
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19084 = c[0]; Value i_19085 = c[1]; 
return Value(Jmax(num(q2_19084), ({ Value t36702 = ({ const Value t36700[] = {Value((num(own8_17101->v) - num(get(i_19085, NM(81), SITE(23516))))), Value((-3.0)), Value(12.0)}; call(G.ease_28, undefined, t36700, uint32_t(3)); }); (num(t36702) * (1.0 - num(({ const Value t36701[] = {Value((num(own8_17101->v) - num(get(i_19085, NM(82), SITE(23517))))), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t36701, uint32_t(3)); })))); })));
}
// function 53554
Value w2196(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_19487 = c.fn->held_()[0]; const Value reach5_19480 = c.fn->held_()[1];  Value q2_19509 = c[0]; const Value t37193 = listOf(c[1]); Value p2_19510 = element(t37193, 0.0); Value r_19511 = element(t37193, 1.0); Value e_19512 = element(t37193, 2.0); 
return add(q2_19509, Value((num(e_19512) * num(({ const Value t37194[] = {Value((1.15 - ({ double t37195 = std::fabs((num(p2_19510) - num(mid6_19487))); (t37195 / (0.45 * num(add(r_19511, reach5_19480)))); })))}; call(G.clamp_25, undefined, t37194, uint32_t(1)); })))));
}
// outline2 56818
Value f2260(Value c2_19827, Value Q_19840, Value o_19826, Value y_19823) { 
(void)({ const Value t38041 = c2_19827; invoke(t38041, NM(132), SITE(24473), nullptr, uint32_t(0)); });
(void)({ const Value t38042 = Q_19840; ({ const Value t38043[] = {Value(function(w2261, "", 2, {c2_19827}, 2))}; invoke(t38042, NM(12), SITE(24474), t38043, uint32_t(1)); }); });
(void)({ const Value t38044 = c2_19827; ({ const Value t38045[] = {({ Value t38049 = element(({ const Value t38046 = Q_19840; ({ const Value t38047[] = {Value((-1.0))}; invoke(t38046, NM(6), SITE(24475), t38047, uint32_t(1)); }); }), 0.0); add(t38049, ({ const Value t38048 = get(o_19826, NM(1086), SITE(24476)); truthy(t38048) ? t38048 : Value(0.0); })); }), ({ Value t38051 = add(y_19823, Value(5.0)); add(t38051, ({ const Value t38050 = get(o_19826, NM(1086), SITE(24477)); truthy(t38050) ? t38050 : Value(0.0); })); })}; invoke(t38044, NM(138), SITE(24478), t38045, uint32_t(2)); }); });
(void)({ const Value t38052 = c2_19827; ({ const Value t38053[] = {Value(({ Value t38055 = element(element(Q_19840, 0.0), 0.0); (num(t38055) - num(({ const Value t38054 = get(o_19826, NM(1086), SITE(24479)); truthy(t38054) ? t38054 : Value(0.0); }))); })), ({ Value t38057 = add(y_19823, Value(5.0)); add(t38057, ({ const Value t38056 = get(o_19826, NM(1086), SITE(24480)); truthy(t38056) ? t38056 : Value(0.0); })); })}; invoke(t38052, NM(138), SITE(24481), t38053, uint32_t(2)); }); });
(void)({ const Value t38058 = c2_19827; invoke(t38058, NM(137), SITE(24482), nullptr, uint32_t(0)); });
return undefined;
}
// to 58469
Value f2311(Value q2_20241, Value w_20242, double bare6_20239) { 
return ({ const Value t38822 = q2_20241; ({ const Value t38823[] = {Value(function(w2312, "", 2, {w_20242, Value(bare6_20239)}, 2))}; invoke(t38822, NM(41), SITE(24922), t38823, uint32_t(1)); }); });
}
// free4 58910
bool f2355(double X_20591, Value w_20592, Value z_20593, Value great__20586, Value K_20580) { 
return (!truthy(({ const Value t39400 = great__20586; ({ const Value t39401[] = {Value(function(w2356, "", 1, {z_20593, Value(X_20591), w_20592}, 2))}; invoke(t39400, NM(8), SITE(25293), t39401, uint32_t(1)); }); })) && !truthy(({ const Value t39402 = get(K_20580, NM(173), SITE(25294)); ({ const Value t39403[] = {Value(function(w2357, "", 1, {z_20593, Value(X_20591), w_20592}, 2))}; invoke(t39402, NM(8), SITE(25295), t39403, uint32_t(1)); }); })));
}
// function 58941
Value w2363(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_20624 = c.fn->held_()[0]; const Value H5_20625 = c.fn->held_()[1]; const double s2_20626 = num(c.fn->held_()[2]);  Value K2_20632 = c[0]; Value P15_20633 = c[1]; 
Value L2_20634 = get(K2_20632, NM(190), SITE(25328)); Value c2_20635 = get(K2_20632, NM(99), SITE(25329)); double a3_20636 = (num(W6_20624) * 0.1); double w2_20637 = (num(W6_20624) * 0.56); double b_20638 = 3.0; double h4_20639 = (num(H5_20625) - 1.0); Value C3_20640 = ({ const Value t39462[] = {K2_20632, Value(Jmod(s2_20626, 13.0)), Value(9.0)}; call(G.hue_1652, undefined, t39462, uint32_t(3)); }); Value D9_20641 = ({ const Value t39463[] = {K2_20632, Value(Jmod((s2_20626 + 5.0), 13.0)), Value(7.0)}; call(G.hue_1652, undefined, t39463, uint32_t(3)); }); double lum2_20642 = (0.3 + (0.7 * num(get(L2_20634, NM(179), SITE(25330)))));
(void)({ const Value t39464 = P15_20633; ({ const Value t39465[] = {Value(a3_20636), Value(b_20638), Value(w2_20637), Value(h4_20639), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t39464, NM(204), SITE(25331), t39465, uint32_t(5)); }); });
(void)({ const Value t39466 = c2_20635; invoke(t39466, NM(54), SITE(25332), nullptr, uint32_t(0)); });
(void)({ const Value t39467 = P15_20633; ({ const Value t39468[] = {listed({listed({Value((a3_20636 + 0.4)), Value((b_20638 + 0.4))}), listed({Value(((a3_20636 + w2_20637) - 0.4)), Value((b_20638 + 0.4))}), listed({Value(((a3_20636 + w2_20637) - 0.4)), Value(((b_20638 + h4_20639) - 0.4))}), listed({Value((a3_20636 + 0.4)), Value(((b_20638 + h4_20639) - 0.4))})})}; invoke(t39467, NM(202), SITE(25333), t39468, uint32_t(1)); }); });
(void)({ const Value t39469 = c2_20635; invoke(t39469, NM(254), SITE(25334), nullptr, uint32_t(0)); });
{ double e_20643 = 0.0;
for (; (e_20643 < 5.0); (e_20643 = (e_20643 + 1.0))) {
{
double u_20644 = (0.5 + (0.5 * std::sin(({ double t39472 = (({ Value t39471 = get(K2_20632, NM(94), SITE(25335)); (num(t39471) * (0.23 + (0.05 * e_20643))); }) + s2_20626); (t39472 + (e_20643 * 1.9)); })))); double v_20645 = (0.5 + (0.5 * std::sin((({ double t39473 = (num(get(K2_20632, NM(94), SITE(25336))) * 0.19); (t39473 + (e_20643 * 2.3)); }) + s2_20626)))); double R3_20646 = (h4_20639 * (0.5 + (0.16 * e_20643))); Value g_20647 = ({ const Value t39474 = c2_20635; ({ const Value t39475[] = {({ const Value t39476 = P15_20633; ({ const Value t39477[] = {Value((a3_20636 + (w2_20637 * u_20644)))}; invoke(t39476, NM(76), SITE(25337), t39477, uint32_t(1)); }); }), ({ const Value t39478 = P15_20633; ({ const Value t39479[] = {Value((b_20638 + (h4_20639 * v_20645)))}; invoke(t39478, NM(198), SITE(25338), t39479, uint32_t(1)); }); }), Value(0.0), ({ const Value t39480 = P15_20633; ({ const Value t39481[] = {Value((a3_20636 + (w2_20637 * u_20644)))}; invoke(t39480, NM(76), SITE(25339), t39481, uint32_t(1)); }); }), ({ const Value t39482 = P15_20633; ({ const Value t39483[] = {Value((b_20638 + (h4_20639 * v_20645)))}; invoke(t39482, NM(198), SITE(25340), t39483, uint32_t(1)); }); }), Value((R3_20646 * num(get(P15_20633, NM(191), SITE(25341)))))}; invoke(t39474, NM(236), SITE(25342), t39475, uint32_t(6)); }); });
(void)({ const Value t39484 = g_20647; ({ const Value t39485[] = {Value(0.0), ({ const Value t39486 = K2_20632; ({ const Value t39487[] = {(truthy(double(i32(e_20643) & i32(1.0))) ? C3_20640 : D9_20641), Value((0.8 * lum2_20642))}; invoke(t39486, NM(188), SITE(25343), t39487, uint32_t(2)); }); })}; invoke(t39484, NM(226), SITE(25344), t39485, uint32_t(2)); }); });
(void)({ const Value t39488 = g_20647; ({ const Value t39489[] = {Value(1.0), ({ const Value t39490 = K2_20632; ({ const Value t39491[] = {(truthy(double(i32(e_20643) & i32(1.0))) ? C3_20640 : D9_20641), Value(0.0)}; invoke(t39490, NM(188), SITE(25345), t39491, uint32_t(2)); }); })}; invoke(t39488, NM(226), SITE(25346), t39489, uint32_t(2)); }); });
(void)({ const Value t39492 = g_20647; set(c2_20635, NM(49), t39492, SITE(25347)); t39492; });
(void)({ const Value t39493 = c2_20635; ({ const Value t39494[] = {({ const Value t39495 = P15_20633; ({ const Value t39496[] = {Value(a3_20636)}; invoke(t39495, NM(76), SITE(25348), t39496, uint32_t(1)); }); }), ({ const Value t39497 = P15_20633; ({ const Value t39498[] = {Value((b_20638 + h4_20639))}; invoke(t39497, NM(198), SITE(25349), t39498, uint32_t(1)); }); }), Value((w2_20637 * num(get(P15_20633, NM(191), SITE(25350))))), Value((h4_20639 * num(get(P15_20633, NM(191), SITE(25351)))))}; invoke(t39493, NM(235), SITE(25352), t39494, uint32_t(4)); }); });
}
} }
(void)({ const Value t39499 = P15_20633; ({ const Value t39500[] = {element(listed({TX(1773), TX(1774), TX(1775), TX(1776), TX(1777), TX(1778)}), Jmod(s2_20626, 6.0)), Value((a3_20636 + (w2_20637 / 2.0))), Value((b_20638 + (h4_20639 * 0.34))), Value(Jmin((h4_20639 * 0.44), (w2_20637 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(34), Value(0.92)}; invoke(t39499, NM(60), SITE(25353), t39500, uint32_t(7)); }); });
(void)({ const Value t39501 = c2_20635; invoke(t39501, NM(61), SITE(25354), nullptr, uint32_t(0)); });
if (less(get(L2_20634, NM(179), SITE(25355)), Value(0.02), 1)) {
(void)({ const Value t39502[] = {K2_20632, ({ const Value t39503 = P15_20633; ({ const Value t39504[] = {Value((a3_20636 + (w2_20637 / 2.0)))}; invoke(t39503, NM(76), SITE(25356), t39504, uint32_t(1)); }); }), ({ const Value t39505 = P15_20633; ({ const Value t39506[] = {Value((b_20638 + (h4_20639 / 2.0)))}; invoke(t39505, NM(198), SITE(25357), t39506, uint32_t(1)); }); }), Value(((w2_20637 * 0.8) * num(get(P15_20633, NM(191), SITE(25358))))), C3_20640, Value((0.2 * num(get(L2_20634, NM(179), SITE(25359)))))}; call(G.glow_1570, undefined, t39502, uint32_t(6)); });
}
return undefined;
}
// dark4 67110
bool f2532(Value c2_21860) { 
return less(({ Value t42198 = ({ Value t42197 = element(c2_21860, 0.0); add(t42197, element(c2_21860, 1.0)); }); add(t42198, element(c2_21860, 2.0)); }), Value(470.0), 0);
}
// path4 67837
Value f2581(Value c2_22150, Value top2_22163, Value y12_22166) { 
(void)({ const Value t42795 = c2_22150; invoke(t42795, NM(132), SITE(27403), nullptr, uint32_t(0)); });
(void)({ const Value t42796 = c2_22150; ({ const Value t42797[] = {element(element(top2_22163, 0.0), 0.0), y12_22166}; invoke(t42796, NM(139), SITE(27404), t42797, uint32_t(2)); }); });
for (Walk t42798(top2_22163); t42798.next();) { const Value t42799 = listOf(t42798.now()); Value x_22179 = element(t42799, 0.0); Value y_22180 = element(t42799, 1.0);
(void)({ const Value t42800 = c2_22150; ({ const Value t42801[] = {x_22179, y_22180}; invoke(t42800, NM(138), SITE(27405), t42801, uint32_t(2)); }); });
}
(void)({ const Value t42802 = c2_22150; ({ const Value t42803[] = {element(({ const Value t42804 = top2_22163; ({ const Value t42805[] = {Value((-1.0))}; invoke(t42804, NM(6), SITE(27406), t42805, uint32_t(1)); }); }), 0.0), y12_22166}; invoke(t42802, NM(138), SITE(27407), t42803, uint32_t(2)); }); });
(void)({ const Value t42806 = c2_22150; invoke(t42806, NM(137), SITE(27408), nullptr, uint32_t(0)); });
return undefined;
}
// function 67894
Value w2587(const Call& c) { (void)c;   const Value tall_22210 = c.fn->held_()[0];  Value q2_22232 = c[0]; 
return Value(({ Value t42972 = element(q2_22232, 2.0); less(t42972, Value((num(element(tall_22210, 0.0)) * 0.5)), 1); }));
}
// function 72055
Value w2727(const Call& c) { (void)c;   const Value r_23479 = c.fn->held_()[0];  Value a2_23489 = c[0]; 
return (equal(a2_23489, Value(1.0)) ? Value(0.5) : ({ const Value t45655[] = {a2_23489}; call(r_23479, undefined, t45655, uint32_t(1)); }));
}
// at11 76211
Value f2759(double e_23881, Value x_23876, Value g_23879, double R3_23878, Value y_23877) { 
return listed({add(x_23876, Value((num(element(element(g_23879, e_23881), 0.0)) * R3_23878))), Value((num(y_23877) - (num(element(element(g_23879, e_23881), 1.0)) * R3_23878)))});
}
// boards8 78427
Value f2812(Value K_24280, Value n3_24281, Value z_24282, Value i0_24283, Value N8_24284, Value x02_24285, Value dx_24286, Value SP_24287, Value Y_24288) { Globals& G = *now_; 
const Value t47198 = K_24280; needObject(t47198); Value c2_24289 = get(t47198, NM(99), SITE(29916)); Value css11_24290 = get(t47198, NM(188), SITE(29917)); Value mixc12_24291 = get(t47198, NM(189), SITE(29918)); Value L2_24292 = get(t47198, NM(190), SITE(29919)); Value tone3_24293 = get(t47198, NM(248), SITE(29920)); Value world_24294 = get(t47198, NM(90), SITE(29921)); Value f3_24295 = get(t47198, NM(154), SITE(29922)); Value dz_24296 = get(t47198, NM(249), SITE(29923)); Value PX_24297 = get(t47198, NM(260), SITE(29924)); Value PY_24298 = get(t47198, NM(261), SITE(29925)); double m3_24299 = (num(f3_24295) / num(add(z_24282, dz_24296))); double F6_24300 = 260.0; Value sd_24301 = get(world_24294, NM(72), SITE(29926)); double D9_24302 = (less(z_24282, Value(200.0), 1) ? 5.0 : 2.6); double a2_24304 = std::floor(((num(i0_24283) * num(dx_24286)) / D9_24302)); double b_24305 = std::ceil(((num(add(i0_24283, N8_24284)) * num(dx_24286)) / D9_24302));
for (Walk t47199(listed({Value(1.0), Value(0.0)})); t47199.next();) { Value pale2_24307 = t47199.now();
{
Value post2_24308 = Value(array()); Value rail2_24309 = Value(array());
{ double i_24311 = a2_24304;
for (; (i_24311 < b_24305); (i_24311 = (i_24311 + 1.0))) {
{
double X_24312 = (i_24311 * D9_24302); double j_24313 = std::floor((X_24312 / F6_24300));
if (((((!equal(Value((less(({ const Value t47201[] = {sd_24301, add(Value(1770.0), n3_24281), Value(j_24313)}; call(G.hash_29, undefined, t47201, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_24307) || less(({ const Value t47202[] = {sd_24301, add(Value(1773.0), n3_24281), Value(j_24313)}; call(G.hash_29, undefined, t47202, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t47203[] = {K_24280, Value(X_24312), TX(1920)}; call(G.share4_2247, undefined, t47203, uint32_t(3)); }), Value(0.6), 0)) || (less(z_24282, Value(130.0), 0) && !truthy(({ const Value t47204 = K_24280; ({ const Value t47205[] = {Value(X_24312), Value(24.0)}; invoke(t47204, NM(269), SITE(29927), t47205, uint32_t(2)); }); })))) || less(({ const Value t47206 = get(K_24280, NM(62), SITE(29928)); ({ const Value t47207[] = {Value(X_24312), z_24282}; invoke(t47206, NM(270), SITE(29929), t47207, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_24314 = ({ const Value t47208[] = {Value(X_24312), z_24282}; call(PX_24297, undefined, t47208, uint32_t(2)); }); Value y_24315 = f2813(X_24312, PY_24298, K_24280, z_24282);
if ((less(x_24314, Value((num(get(get(K_24280, NM(204), SITE(29930)), NM(0), SITE(29931))) - 20.0)), 0) || less(x_24314, add(get(K_24280, NM(264), SITE(29932)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t47209 = post2_24308; ({ const Value t47210[] = {listed({x_24314, y_24315})}; invoke(t47209, NM(5), SITE(29933), t47210, uint32_t(1)); }); });
if ((less(({ const Value t47211[] = {sd_24301, add(Value(1776.0), n3_24281), Value(double(i32(i_24311) >> (u32(5.0) & 31)))}; call(G.hash_29, undefined, t47211, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t47212 = K_24280; ({ const Value t47213[] = {Value((X_24312 + D9_24302)), Value(24.0)}; invoke(t47212, NM(269), SITE(29934), t47213, uint32_t(2)); }); })) && less(z_24282, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t47214 = rail2_24309; ({ const Value t47215[] = {listed({x_24314, y_24315, ({ const Value t47216[] = {Value((X_24312 + D9_24302)), z_24282}; call(PX_24297, undefined, t47216, uint32_t(2)); }), f2813((X_24312 + D9_24302), PY_24298, K_24280, z_24282)})}; invoke(t47214, NM(5), SITE(29935), t47215, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_24308, SITE(29936)))) {
continue;
}
Value col_24310 = ({ const Value t47217[] = {({ const Value t47218[] = {z_24282, ({ const Value t47219 = L2_24292; ({ const Value t47220[] = {(truthy(pale2_24307) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t47219, NM(229), SITE(29937), t47220, uint32_t(1)); }); })}; call(tone3_24293, undefined, t47218, uint32_t(2)); }), get(L2_24292, NM(62), SITE(29938)), Value((0.1 + (0.4 * (1.0 - num(get(L2_24292, NM(223), SITE(29939)))))))}; call(mixc12_24291, undefined, t47217, uint32_t(3)); });
(void)({ const Value t47221 = c2_24289; invoke(t47221, NM(132), SITE(29940), nullptr, uint32_t(0)); });
for (Walk t47222(rail2_24309); t47222.next();) { const Value t47223 = listOf(t47222.now()); Value x_24316 = element(t47223, 0.0); Value y_24317 = element(t47223, 1.0); Value x2_24318 = element(t47223, 2.0); Value y2_24319 = element(t47223, 3.0);
for (Walk t47224((less(z_24282, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t47224.next();) { Value h4_24320 = t47224.now();
{
(void)({ const Value t47225 = c2_24289; ({ const Value t47226[] = {x_24316, Value((num(y_24317) - (num(h4_24320) * m3_24299)))}; invoke(t47225, NM(139), SITE(29941), t47226, uint32_t(2)); }); });
(void)({ const Value t47227 = c2_24289; ({ const Value t47228[] = {x2_24318, Value((num(y2_24319) - (num(h4_24320) * m3_24299)))}; invoke(t47227, NM(138), SITE(29942), t47228, uint32_t(2)); }); });
}
}
}
(void)({ const Value t47230 = ({ const Value t47229[] = {col_24310, Value(0.95)}; call(css11_24290, undefined, t47229, uint32_t(2)); }); set(c2_24289, NM(131), t47230, SITE(29943)); t47230; });
(void)({ const double t47231 = Jmax(0.8, (0.15 * m3_24299)); set(c2_24289, NM(135), Value(t47231), SITE(29944)); t47231; });
(void)({ const Value t47232 = c2_24289; invoke(t47232, NM(136), SITE(29945), nullptr, uint32_t(0)); });
(void)({ const Value t47233 = c2_24289; invoke(t47233, NM(132), SITE(29946), nullptr, uint32_t(0)); });
for (Walk t47234(post2_24308); t47234.next();) { const Value t47235 = listOf(t47234.now()); Value x_24321 = element(t47235, 0.0); Value y_24322 = element(t47235, 1.0);
{
(void)({ const Value t47236 = c2_24289; ({ const Value t47237[] = {x_24321, y_24322}; invoke(t47236, NM(139), SITE(29947), t47237, uint32_t(2)); }); });
(void)({ const Value t47238 = c2_24289; ({ const Value t47239[] = {x_24321, Value((num(y_24322) - (1.5 * m3_24299)))}; invoke(t47238, NM(138), SITE(29948), t47239, uint32_t(2)); }); });
}
}
(void)({ const double t47240 = Jmax(0.9, (0.14 * m3_24299)); set(c2_24289, NM(135), Value(t47240), SITE(29949)); t47240; });
(void)({ const Value t47241 = c2_24289; invoke(t47241, NM(136), SITE(29950), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78718
Value w2836(const Call& c) { (void)c;   const Value K_24528 = c.fn->held_()[0];  Value q2_24531 = c[0]; 
return Value(((equal(get(q2_24531, NM(9), SITE(30177)), TX(97)) && ({ double t47848 = (num(get(q2_24531, NM(81), SITE(30178))) - 700.0); less(Value(t47848), get(K_24528, NM(81), SITE(30179)), 0); })) && ({ Value t47849 = add(get(q2_24531, NM(82), SITE(30180)), Value(700.0)); less(t47849, get(K_24528, NM(81), SITE(30181)), 1); })));
}
// park2 80410
Value f2841(Value K_24593, Value b_24594) { Globals& G = *now_; 
Value sd_24595 = get(get(K_24593, NM(90), SITE(30286)), NM(72), SITE(30287)); double X02_24596 = (num(b_24594) * G.BLOCK_2272); Value mat5_24598 = ({ const Value t48033[] = {K_24593}; call(G.near6_1913, undefined, t48033, uint32_t(1)); });
(void)({ const Value t48034[] = {K_24593, TX(1949), Value(((X02_24596 + 40.0) + (60.0 * num(f2842(1.0, sd_24595, b_24594))))), Value(90.0), Value(double(i32(num(add(sd_24595, b_24594))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48034, uint32_t(5)); });
if (truthy(({ const Value t48036 = ({ const Value t48035[] = {K_24593}; call(G.fair2_2282, undefined, t48035, uint32_t(1)); }); !truthy(t48036) ? t48036 : Value(less(get(get(K_24593, NM(91), SITE(30288)), NM(70), SITE(30289)), Value(17.0), 1)); }))) {
{
(void)({ const Value t48037[] = {K_24593, TX(1950), Value(((X02_24596 + 24.0) + (20.0 * num(f2842(2.0, sd_24595, b_24594))))), Value(96.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 3.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48037, uint32_t(5)); });
(void)({ const Value t48038[] = {K_24593, TX(1950), Value(((X02_24596 + 104.0) + (16.0 * num(f2842(3.0, sd_24595, b_24594))))), Value(98.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 5.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48038, uint32_t(5)); });
(void)({ const Value t48039[] = {K_24593, TX(1951), Value(((X02_24596 + 72.0) + (8.0 * num(f2842(4.0, sd_24595, b_24594))))), Value(84.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 7.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48039, uint32_t(5)); });
}
}
double z_24599 = 63.0; double m3_24600 = ({ Value t48040 = get(K_24593, NM(154), SITE(30290)); (num(t48040) / num(add(Value(z_24599), get(K_24593, NM(249), SITE(30291))))); }); Value P14_24601 = ({ const Value t48041[] = {K_24593, ({ const Value t48042 = K_24593; ({ const Value t48043[] = {Value(X02_24596), Value(z_24599)}; invoke(t48042, NM(260), SITE(30292), t48043, uint32_t(2)); }); }), add(({ const Value t48044 = K_24593; ({ const Value t48045[] = {({ const Value t48046 = get(K_24593, NM(90), SITE(30293)); ({ const Value t48047[] = {Value((X02_24596 + 72.0))}; invoke(t48046, NM(338), SITE(30294), t48047, uint32_t(1)); }); }), Value(z_24599)}; invoke(t48044, NM(261), SITE(30295), t48045, uint32_t(2)); }); }), Value(1.0)), Value(m3_24600), ({ const Value t48048 = K_24593; ({ const Value t48049[] = {get(K_24593, NM(195), SITE(30296)), Value(0.6)}; invoke(t48048, NM(188), SITE(30297), t48049, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48041, uint32_t(5)); });
(void)({ const double t48050 = 0.9; set(get(K_24593, NM(99), SITE(30298)), NM(135), Value(t48050), SITE(30299)); t48050; });
double n3_24602 = 24.0; Value l_24603 = Value(array()); Value u_24604 = Value(array());
{ double e_24606 = 0.0;
for (; (e_24606 <= n3_24602); (e_24606 = (e_24606 + 1.0))) {
{
double x_24607 = (4.0 + (({ double t48052 = (G.BLOCK_2272 - 8.0); (t48052 * e_24606); }) / n3_24602));
(void)({ const Value t48053 = l_24603; ({ const Value t48054[] = {listed({Value(x_24607), Value((0.75 + (0.12 * std::sin((e_24606 * 1.7)))))})}; invoke(t48053, NM(5), SITE(30300), t48054, uint32_t(1)); }); });
(void)({ const Value t48055 = u_24604; ({ const Value t48056[] = {listed({Value(x_24607), Value(0.0)})}; invoke(t48055, NM(5), SITE(30301), t48056, uint32_t(1)); }); });
}
} }
(void)({ const Value t48057 = P14_24601; ({ const Value t48058[] = {({ Arr* t48059 = array(2); spread(t48059, l_24603); spread(t48059, ({ const Value t48060 = u_24604; invoke(t48060, NM(177), SITE(30302), nullptr, uint32_t(0)); })); Value{t48059}; }), ({ const Value t48061[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_24598, undefined, t48061, uint32_t(1)); })}; invoke(t48057, NM(203), SITE(30303), t48058, uint32_t(2)); }); });
(void)({ const Value t48062 = P14_24601; ({ const Value t48063[] = {listed({l_24603}), ({ const Value t48064[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_24598, undefined, t48064, uint32_t(1)); }), Value(1.4)}; invoke(t48062, NM(205), SITE(30304), t48063, uint32_t(3)); }); });
{ double e_24608 = 0.0;
for (; (e_24608 < 19.0); (e_24608 = (e_24608 + 1.0))) {
{
double x_24609 = (6.0 + (134.0 * num(({ const Value t48066[] = {sd_24595, b_24594, Value((e_24608 + 9.0))}; call(G.hash_29, undefined, t48066, uint32_t(3)); })))); Value k_24610 = ({ const Value t48067[] = {sd_24595, b_24594, Value((e_24608 + 30.0))}; call(G.hash_29, undefined, t48067, uint32_t(3)); });
(void)({ double t48069 = (less(k_24610, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_24610)))); double t48070 = double(i32(num(add(Value((e_24608 * 5.0)), b_24594))) & i32(1023.0)); Value t48071 = ({ const Value t48068[] = {G.LEAF3_2269}; call(mat5_24598, undefined, t48068, uint32_t(1)); }); f2761(K_24593, P14_24601, Value(x_24609), Value(t48069), Value(t48070), t48071, (less(k_24610, Value(0.16), 0) ? TX(1952) : (less(k_24610, Value(0.7), 0) ? TX(1905) : TX(1906)))); });
}
} }
if (truthy(({ const Value t48072[] = {K_24593}; call(G.fair2_2282, undefined, t48072, uint32_t(1)); }))) {
{ double e_24611 = 0.0;
for (; (e_24611 < 14.0); (e_24611 = (e_24611 + 1.0))) {
{
double a2_24612 = ((X02_24596 + 8.0) + (128.0 * num(({ const Value t48074[] = {sd_24595, b_24594, Value((e_24611 + 50.0))}; call(G.hash_29, undefined, t48074, uint32_t(3)); })))); double v_24613 = (Jmod(({ double t48077 = ({ Value t48076 = get(K_24593, NM(94), SITE(30305)); (num(t48076) * num(add(Value(1.0), ({ const Value t48075[] = {Value(e_24611), b_24594}; call(G.hash_29, undefined, t48075, uint32_t(2)); })))); }); (t48077 + (40.0 * e_24611)); }), 60.0) - 30.0); double go4_24614 = Jmod(e_24611, 3.0);
(void)({ const Value t48078 = K_24593; ({ const Value t48079[] = {Value((a2_24612 + (truthy(go4_24614) ? (v_24613 * (truthy(double(i32(e_24611) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t48080 = object(6); copyInto(t48080, ({ const Value t48081 = K_24593; ({ const Value t48082[] = {Value(double(i32(({ double t48083 = (num(b_24594) * 9.0); (t48083 + e_24611); })) & i32(4095.0)))}; invoke(t48081, NM(323), SITE(30306), t48082, uint32_t(1)); }); })); t48080->put(NM(85), Value((truthy(double(i32(e_24611) & i32(1.0))) ? 1.0 : (-1.0)))); t48080->put(NM(79), (truthy(go4_24614) ? Value(({ Value t48084 = get(K_24593, NM(94), SITE(30307)); (num(t48084) * (4.0 + Jmod(e_24611, 3.0))); })) : ({ 0.0; undefined; }))); t48080->put(NM(84), (truthy(go4_24614) ? ({ 0.0; undefined; }) : TX(847))); t48080->put(NM(512), (truthy(go4_24614) ? ({ 0.0; undefined; }) : TX(1025))); t48080->put(NM(115), Value(((Jmod(e_24611, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t48080}; })}; invoke(t48078, NM(96), SITE(30308), t48079, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t48085 = P14_24601; ({ const Value t48086[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t48087[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_24598, undefined, t48087, uint32_t(1)); }), Value(1.6)}; invoke(t48085, NM(205), SITE(30309), t48086, uint32_t(3)); }); });
(void)({ const Value t48088 = P14_24601; ({ const Value t48089[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t48090[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_24598, undefined, t48090, uint32_t(1)); }), Value(1.4)}; invoke(t48088, NM(205), SITE(30310), t48089, uint32_t(3)); }); });
(void)({ const Value t48091 = P14_24601; ({ const Value t48092[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t48093[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_24598, undefined, t48093, uint32_t(1)); })}; invoke(t48091, NM(204), SITE(30311), t48092, uint32_t(5)); }); });
(void)({ const Value t48094 = P14_24601; ({ const Value t48095[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_24601, NM(196), SITE(30312)), Value(1.2)}; invoke(t48094, NM(205), SITE(30313), t48095, uint32_t(3)); }); });
(void)({ const Value t48096 = P14_24601; ({ const Value t48097[] = {TX(1953), Value(97.1), Value(1.35), Value(0.7)}; invoke(t48096, NM(60), SITE(30314), t48097, uint32_t(4)); }); });
return undefined;
}
// function 84015
Value w2982(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2]; const double X_25481 = num(c.fn->held_()[3]); const Value i_25479 = c.fn->held_()[4];   
return f2988(K_25474, Q_25475, U2_25476, Value(X_25481), i_25479);
}
// under3 84832
Value f3057(Value K_26052, Value Q_26053, Value far6_26054, Value z_26055, Value z2_26056, Value P14_26057) { Globals& G = *now_; 
{ double i_26058 = 0.0;
for (; ({ double t51609 = i_26058; less(Value(t51609), lengthOf(G.DZ_2453, SITE(32549)), 0); }); (i_26058 = (i_26058 + 1.0))) {
{
Value Z5_26059 = ({ Value t51610 = G.DZ_2453; element(t51610, i_26058); });
if (((less(Z5_26059, z_26055, 3) || less(Z5_26059, z2_26056, 0)) || less(Z5_26059, Value((num(far6_26054) - 90.0)), 1))) {
continue;
}
double u_26060 = (num(Z5_26059) / 1500.0);
(void)({ Value t51612 = add(Z5_26059, Value(24.0)); f2903(K_26052, Q_26053, t51612, ({ const Value t51611[] = {((Jmod(i_26058, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_26058, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_26057, undefined, t51611, uint32_t(1)); }), MISSING); });
if ((i_26058 == 4.0)) {
(void)f3061(K_26052, Q_26053, add(Z5_26059, Value(30.0)));
}
if (truthy(Jmod(i_26058, 2.0))) {
(void)f2910(K_26052, Q_26053, add(Z5_26059, Value(18.0)), 0.6);
}
if (less(Z5_26059, Value(200.0), 1)) {
(void)f2894(K_26052, Q_26053, Z5_26059, made(SHAPE(462), {Value((40.0 + (num(Z5_26059) * 0.02))), Value((0.82 - (0.3 * double((i_26058 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_26060)) + 40.0))}), Value(0.12)}));
} else {
(void)f2894(K_26052, Q_26053, Z5_26059, made(SHAPE(467), {(less(Z5_26059, Value(120.0), 1) ? TX(1394) : TX(166)), Value(46.0), Value(0.6), (less(Z5_26059, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t51613 = (num(Z5_26059) - 10.0); f3009(K_26052, Q_26053, t51613, (less(Z5_26059, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_26058 == 5.0)) {
(void)f2911(K_26052, Q_26053, (num(Z5_26059) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// squeeze2 85213
double f3105(double az_26320, double k_26321, double view10_26315) { Globals& G = *now_; if (missing(k_26321)) k_26321 = 0.3; 
double d_26322 = (az_26320 - view10_26315);
(void)(d_26322 = ({ double t52090 = d_26322; (t52090 - ({ double t52089 = G.TAU45_2459; (t52089 * Jround(({ double t52088 = d_26322; (t52088 / G.TAU45_2459); }))); })); }));
return (view10_26315 + (d_26322 * k_26321));
}
// el2 87153
Value f3182(double k_26986, double ox_26987, double oy_26988, Value c2_26926, Value l_26968) { Globals& G = *now_; if (missing(ox_26987)) ox_26987 = 0.0; if (missing(oy_26988)) oy_26988 = 0.0; 
(void)({ const Value t53635 = c2_26926; invoke(t53635, NM(132), SITE(33804), nullptr, uint32_t(0)); });
for (Walk t53636(l_26968); t53636.next();) { const Value t53637 = listOf(t53636.now()); Value x_26989 = element(t53637, 0.0); Value y_26990 = element(t53637, 1.0); Value rx_26991 = element(t53637, 2.0); Value ry_26992 = element(t53637, 3.0);
{
(void)({ const Value t53638 = c2_26926; ({ const Value t53639[] = {({ Value t53640 = add(x_26989, Value((ox_26987 * num(rx_26991)))); add(t53640, Value((num(rx_26991) * k_26986))); }), add(y_26990, Value((oy_26988 * num(ry_26992))))}; invoke(t53638, NM(139), SITE(33805), t53639, uint32_t(2)); }); });
(void)({ const Value t53641 = c2_26926; ({ const Value t53642[] = {add(x_26989, Value((ox_26987 * num(rx_26991)))), add(y_26990, Value((oy_26988 * num(ry_26992)))), Value((num(rx_26991) * k_26986)), Value((num(ry_26992) * k_26986)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53641, NM(133), SITE(33806), t53642, uint32_t(7)); }); });
}
}
return undefined;
}
// flats_ 89689
Value f3306(Value K_27981, Value P14_27982, Value a2_27983, Value w_27984, Value s2_27985, Value X_27986, Value fl_27987, Value Z5_27988) { Globals& G = *now_; if (missing(Z5_27988)) Z5_27988 = Value(G.FZ_2692); 
const Value t55717 = K_27981; needObject(t55717); Value L2_27989 = get(t55717, NM(190), SITE(35039)); Value f3_27990 = ({ const Value t55718[] = {K_27981}; call(G.near6_1913, undefined, t55718, uint32_t(1)); }); double h4_27992 = 2.95; double g_27993 = 3.6; double top2_27994 = (g_27993 + (num(fl_27987) * h4_27992)); Value ti_27995 = ({ Value t55719 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t55719, double(i32((num(f3307(1.0, s2_27985)) * 5.0)) | i32(0.0))); }); double n3_27996 = Jmax(2.0, double(i32((num(w_27984) / 3.4)) | i32(0.0))); bool fine_27997 = ((less(get(get(K_27981, NM(91), SITE(35040)), NM(69), SITE(35041)), Value(0.05), 0) && less(get(L2_27989, NM(223), SITE(35042)), Value(0.4), 1)) && less(({ const Value t55720[] = {K_27981}; call(G.hourOf_2628, undefined, t55720, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t55721[] = {K_27981, P14_27982, X_27986, a2_27983, w_27984, Value(top2_27994), Z5_27988, Value(11.0), ({ const Value t55722[] = {({ const Value t55723 = ti_27995; ({ const Value t55724[] = {Value(function(w3308, "", 1, {}, 2))}; invoke(t55723, NM(41), SITE(35043), t55724, uint32_t(1)); }); })}; call(f3_27990, undefined, t55722, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55721, uint32_t(9)); });
(void)({ const Value t55725 = P14_27982; ({ const Value t55726[] = {a2_27983, Value(0.0), w_27984, Value(top2_27994), ({ const Value t55727[] = {ti_27995}; call(f3_27990, undefined, t55727, uint32_t(1)); })}; invoke(t55725, NM(204), SITE(35044), t55726, uint32_t(5)); }); });
(void)({ const Value t55728[] = {K_27981, P14_27982, add(a2_27983, Value(0.2)), Value(g_27993), Value((num(w_27984) - 0.4)), Value((num(fl_27987) * h4_27992)), Value((n3_27996 * 2.0)), fl_27987, s2_27985, made(SHAPE(512), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2646, undefined, t55728, uint32_t(10)); });
Value rail2_27998 = ({ const Value t55729[] = {({ const Value t55730 = ti_27995; ({ const Value t55731[] = {Value(function(w3309, "", 1, {}, 2))}; invoke(t55730, NM(41), SITE(35045), t55731, uint32_t(1)); }); })}; call(f3_27990, undefined, t55729, uint32_t(1)); });
{ double e_28002 = 0.0;
for (; less(Value(e_28002), fl_27987, 0); (e_28002 = (e_28002 + 1.0))) {
{
(void)({ const Value t55733 = P14_27982; ({ const Value t55734[] = {add(a2_27983, Value(0.1)), Value(((g_27993 + (e_28002 * h4_27992)) + 0.08)), Value((num(w_27984) - 0.2)), Value(0.92), rail2_27998, Value(false)}; invoke(t55733, NM(204), SITE(35046), t55734, uint32_t(6)); }); });
if (less(get(P14_27982, NM(191), SITE(35047)), Value(5.0), 1)) {
{ double k_28003 = 0.0;
for (; (k_28003 < n3_27996); (k_28003 = (k_28003 + 1.0))) {
{
Value v_28004 = ({ const Value t55736[] = {s2_27985, Value(e_28002), Value((k_28003 + 9.0))}; call(G.hash_29, undefined, t55736, uint32_t(3)); });
if ((fine_27997 && less(v_28004, Value(0.22), 0))) {
(void)({ const Value t55737 = P14_27982; ({ const Value t55738[] = {({ Value t55739 = add(a2_27983, Value(0.4)); add(t55739, Value(((k_28003 * num(w_27984)) / n3_27996))); }), Value(((g_27993 + (e_28002 * h4_27992)) + 0.2)), Value(((num(w_27984) / n3_27996) * 0.5)), Value(0.9), ({ const Value t55740[] = {({ const Value t55741[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_28004) * 4.5))}; call(G.pickOf2_2694, undefined, t55741, uint32_t(2)); })}; call(f3_27990, undefined, t55740, uint32_t(1)); }), Value(false)}; invoke(t55737, NM(204), SITE(35048), t55738, uint32_t(6)); }); });
} else {
if (less(v_28004, Value(0.8), 1)) {
(void)({ const Value t55742 = P14_27982; ({ const Value t55743[] = {({ Value t55744 = add(a2_27983, Value(0.3)); add(t55744, Value((((k_28003 + 0.6) * num(w_27984)) / n3_27996))); }), Value(((g_27993 + (e_28002 * h4_27992)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t55745[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_27990, undefined, t55745, uint32_t(1)); }), Value(false)}; invoke(t55742, NM(204), SITE(35049), t55743, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t55746 = P14_27982; ({ const Value t55747[] = {({ const Value t55750 = ({ const Value t55748 = global(NM(126), SITE(35050)); ({ const Value t55749[] = {made(SHAPE(9), {Value((n3_27996 + 1.0))}), Value(function(w3310, "", 2, {a2_27983, w_27984, Value(n3_27996), Value(g_27993), Value(top2_27994)}, 2))}; invoke(t55748, NM(127), SITE(35051), t55749, uint32_t(2)); }); }); ({ const Value t55751[] = {({ const Value t55752 = global(NM(126), SITE(35052)); ({ const Value t55753[] = {made(SHAPE(9), {fl_27987}), Value(function(w3311, "", 2, {a2_27983, Value(g_27993), Value(h4_27992), w_27984}, 2))}; invoke(t55752, NM(127), SITE(35053), t55753, uint32_t(2)); }); })}; invoke(t55750, NM(360), SITE(35054), t55751, uint32_t(1)); }); }), ({ const Value t55754[] = {K_27981, Value(0.22)}; call(G.shade7_2647, undefined, t55754, uint32_t(2)); }), Value(0.7)}; invoke(t55746, NM(205), SITE(35055), t55747, uint32_t(3)); }); });
(void)({ const Value t55755 = P14_27982; ({ const Value t55756[] = {Value((num(a2_27983) - 0.05)), Value(top2_27994), add(w_27984, Value(0.1)), Value(0.5), ({ const Value t55757[] = {({ const Value t55758 = ti_27995; ({ const Value t55759[] = {Value(function(w3312, "", 1, {}, 2))}; invoke(t55758, NM(41), SITE(35056), t55759, uint32_t(1)); }); })}; call(f3_27990, undefined, t55757, uint32_t(1)); })}; invoke(t55755, NM(204), SITE(35057), t55756, uint32_t(5)); }); });
if (less(f3307(2.0, s2_27985), Value(0.5), 0)) {
(void)({ const Value t55760 = P14_27982; ({ const Value t55761[] = {add(a2_27983, Value((num(w_27984) * 0.3))), Value((top2_27994 + 0.5)), Value(2.6), Value(2.1), ({ const Value t55762[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_27990, undefined, t55762, uint32_t(1)); })}; invoke(t55760, NM(204), SITE(35058), t55761, uint32_t(5)); }); });
}
if (less(f3307(3.0, s2_27985), Value(0.5), 0)) {
{
(void)({ Value t55763 = add(a2_27983, Value(0.2)); double t55764 = (num(w_27984) * 0.5); f3290(K_27981, P14_27982, t55763, t55764, g_27993, add(s2_27985, Value(5.0)), X_27986, undefined); });
(void)({ const Value t55765 = P14_27982; ({ const Value t55766[] = {add(a2_27983, Value((num(w_27984) * 0.56))), Value(0.0), Value((num(w_27984) * 0.4)), Value((g_27993 - 0.6)), ({ const Value t55767 = K_27981; ({ const Value t55768[] = {({ const Value t55769 = K_27981; ({ const Value t55770[] = {({ const Value t55771 = L2_27989; ({ const Value t55772[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t55771, NM(229), SITE(35059), t55772, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t55773[] = {K_27981}; call(G.eve3_2639, undefined, t55773, uint32_t(1)); }))))}; invoke(t55769, NM(189), SITE(35060), t55770, uint32_t(3)); }); })}; invoke(t55767, NM(188), SITE(35061), t55768, uint32_t(1)); }); })}; invoke(t55765, NM(204), SITE(35062), t55766, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t55774 = P14_27982; ({ const Value t55775[] = {add(a2_27983, Value(0.2)), Value(0.0), Value((num(w_27984) - 0.4)), Value((g_27993 - 0.3)), ({ const Value t55776[] = {({ const Value t55777 = ti_27995; ({ const Value t55778[] = {Value(function(w3313, "", 1, {}, 2))}; invoke(t55777, NM(41), SITE(35063), t55778, uint32_t(1)); }); })}; call(f3_27990, undefined, t55776, uint32_t(1)); })}; invoke(t55774, NM(204), SITE(35064), t55775, uint32_t(5)); }); });
(void)({ const Value t55779 = P14_27982; ({ const Value t55780[] = {add(a2_27983, Value((num(w_27984) * 0.4))), Value(0.0), Value((num(w_27984) * 0.2)), Value(2.5), ({ const Value t55781 = K_27981; ({ const Value t55782[] = {({ const Value t55783 = K_27981; ({ const Value t55784[] = {({ const Value t55785 = L2_27989; ({ const Value t55786[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t55785, NM(229), SITE(35065), t55786, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t55787[] = {K_27981}; call(G.eve3_2639, undefined, t55787, uint32_t(1)); }))))}; invoke(t55783, NM(189), SITE(35066), t55784, uint32_t(3)); }); })}; invoke(t55781, NM(188), SITE(35067), t55782, uint32_t(1)); }); })}; invoke(t55779, NM(204), SITE(35068), t55780, uint32_t(5)); }); });
{ double e_28011 = 0.0;
for (; (e_28011 < 3.0); (e_28011 = (e_28011 + 1.0))) {
(void)({ const Value t55789 = P14_27982; ({ const Value t55790[] = {({ const Value t55791[] = {Value(({ double t55792 = (num(s2_27985) * 3.0); (t55792 + e_28011); })), add(a2_27983, Value((num(w_27984) * (0.1 + (0.12 * e_28011))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t55791, uint32_t(7)); }), ({ const Value t55793[] = {listed({Value(80.0), Value(112.0), Value(62.0)})}; call(f3_27990, undefined, t55793, uint32_t(1)); }), Value(false)}; invoke(t55789, NM(203), SITE(35069), t55790, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3306(const Call& c) { (void)c;  return Value(f3306(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 89691
Value w3308(const Call& c) { (void)c;     Value v_28000 = c[0]; 
return Value((num(v_28000) * 0.74));
}
// r 90581
Value f3402(double n3_28607, double s2_28598) { Globals& G = *now_; 
return ({ const Value t57389[] = {Value(s2_28598), Value(n3_28607), Value(65.0)}; call(G.hash_29, undefined, t57389, uint32_t(3)); });
}
// function 92447
Value w3475(const Call& c) { (void)c;   const double n3_29205 = num(c.fn->held_()[0]); const Value t_29206 = c.fn->held_()[1]; const Value PX_29200 = c.fn->held_()[2]; const double len_29208 = num(c.fn->held_()[3]); const Value K_29196 = c.fn->held_()[4]; const Value PY_29201 = c.fn->held_()[5]; const Value c2_29197 = c.fn->held_()[6]; const Value css11_29199 = c.fn->held_()[7]; const Value f3_29203 = c.fn->held_()[8]; const Value dz_29204 = c.fn->held_()[9]; const Value world_29202 = c.fn->held_()[10];  const Value t59257 = listOf(c[0]); Value X_29223 = element(t59257, 0.0); Value q2_29224 = element(t59257, 1.0); Value k_29225 = element(t59257, 2.0); Value e_29226 = c[1]; 
(void)({ double t59258 = (3.3 + (Jmod(num(e_29226), 3.0) * 1.6)); f3474(X_29223, 60.0, t59258, 0.34, q2_29224, (((0.34 * n3_29205) * num(k_29225)) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
(void)f3474(X_29223, 40.2, 0.06, 0.3, q2_29224, (((0.3 * n3_29205) * num(k_29225)) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202);
return undefined;
}
// at11 95501
Value f3518(Value p_29561, Value o_29562, double h4_29563, Value out7_29540) { 
return listed({({ Value t59875 = get(p_29561, NM(0), SITE(37032)); add(t59875, Value((num(get(p_29561, NM(99), SITE(37033))) * num(o_29562)))); }), Value(({ Value t59876 = add(get(p_29561, NM(176), SITE(37034)), Value(h4_29563)); (num(t59876) - num(get(out7_29540, NM(33), SITE(37035)))); })), ({ Value t59877 = get(p_29561, NM(74), SITE(37036)); add(t59877, Value((num(get(p_29561, NM(86), SITE(37037))) * num(o_29562)))); })});
}
// ring5 98250
Value w3617(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30112 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_30094 = c.fn->held_()[5]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_30217 = c[0]; Value y02_30218 = c[1]; Value y12_30219 = c[2]; Value c2_30220 = c[3]; 
double N8_30221 = 12.0; double x_30222 = (num(({ Value t61340 = get(s2_30112, NM(297), SITE(38256)); add(t61340, get(s2_30112, NM(597), SITE(38257))); })) / 2.0); Value z_30223 = add(B8_30124->v, Value((num(D9_30125->v) / 2.0)));
{ double e_30224 = 0.0;
for (; (e_30224 < N8_30221); (e_30224 = (e_30224 + 1.0))) {
{
double a2_30225 = ((e_30224 / N8_30221) * 6.2832); double b_30226 = (((e_30224 + 1.0) / N8_30221) * 6.2832); Value n3_30228 = f3630(Value(std::sin(((a2_30225 + b_30226) / 2.0))), 0.0, (-std::cos(((a2_30225 + b_30226) / 2.0))), ex_30119, eb_30120);
(void)({ Value t61342 = listed({f3618(a2_30225, y02_30218, x_30222, w_30217, z_30223), f3618(b_30226, y02_30218, x_30222, w_30217, z_30223), f3618(b_30226, y12_30219, x_30222, w_30217, z_30223), f3618(a2_30225, y12_30219, x_30222, w_30217, z_30223)}); f3633(t61342, G.PLAIN4_3004, c2_30220, n3_30228, undefined, undefined, V3_30094, at11_30118); });
}
} }
return undefined;
}
// function 98285
Value w3631(const Call& c) { (void)c;   const double g_30286 = num(c.fn->held_()[0]);  Value q2_30287 = c[0]; 
return Value((num(q2_30287) / g_30286));
}
// function 98335
Value w3647(const Call& c) { (void)c;     Value a2_30346 = c[0]; Value b_30347 = c[1]; 
return Value((num(a2_30346) - num(b_30347)));
}
// settle 98685
Value f3698(Value sc_30618, Value i_30619, Value out7_30620, Value p_30621, Value what_30622, Value swim2_30623) { Globals& G = *now_; 
Value f3_30624 = get(i_30619, NM(355), SITE(38664)); Value c2_30625 = get(i_30619, NM(1653), SITE(38665)); Value sg_30626 = get(i_30619, NM(77), SITE(38666)); Value q2_30627 = get(i_30619, NM(524), SITE(38667)); Value H5_30628 = ({ const Value t61823[] = {what_30622}; call(G.hintOf_3015, undefined, t61823, uint32_t(1)); }); Value edge5_30629 = (less(sg_30626, Value(0.0), 0) ? get(p_30621, NM(1628), SITE(38668)) : get(p_30621, NM(1655), SITE(38669)));
(void)f3694(f3_30624);
double wide3_30630 = ({ double t61824 = (-num(get(f3_30624, NM(297), SITE(38670)))); Jmax(t61824, num(get(f3_30624, NM(597), SITE(38671)))); }); Value z0_30631 = (less(sg_30626, Value(0.0), 0) ? add(Value(30.0), get(p_30621, NM(1628), SITE(38672))) : Value(35.6));
Value off3_30632 = Value(Jmax(2.5, (num(get(q2_30627, NM(74), SITE(38673))) - num(z0_30631))));
double room7_30633 = Jmax(4.0, (num(off3_30632) - 3.0));
Box* phi_30634 = box(({ const Value t61825 = get(H5_30628, NM(335), SITE(38674)); !t61825.none() ? t61825 : Value(0.62); }));
if (((wide3_30630 * std::sin(num(phi_30634->v))) > room7_30633)) {
(void)(phi_30634->v = Value(std::asin(num(({ const Value t61826[] = {Value((room7_30633 / wide3_30630))}; call(G.clamp_25, undefined, t61826, uint32_t(1)); })))));
}
if (less(sg_30626, Value(0.0), 0)) {
for (Walk t61827(({ const Value t61832 = ({ Value t61829; t61829 = ({ const Value t61830 = get(sc_30618, NM(1037), SITE(38675)); if (t61830.none()) goto L61828; ({ const Value t61831[] = {Value((num(get(i_30619, NM(76), SITE(38676))) - 60.0)), add(get(i_30619, NM(76), SITE(38677)), Value(60.0))}; invoke(t61830, NM(173), SITE(38678), t61831, uint32_t(2)); }); }); L61828: t61829; }); truthy(t61832) ? t61832 : Value(array()); })); t61827.next();) { Value l_30658 = t61827.now();
{
bool back4_30659 = ({ Value t61833 = get(l_30658, NM(74), SITE(38679)); less(t61833, get(q2_30627, NM(74), SITE(38680)), 1); }); double gap3_30660 = (({ double t61835 = std::fabs(({ Value t61834 = get(l_30658, NM(74), SITE(38681)); (num(t61834) - num(get(q2_30627, NM(74), SITE(38682)))); })); (t61835 - num(get(l_30658, NM(263), SITE(38683)))); }) - 2.0);
while ((less(phi_30634->v, Value(0.05), 1) && less(({ const Value t61836 = global(NM(39), SITE(38684)); ({ Arr* t61837 = array(1); spread(t61837, ({ const Value t61838 = get(f3_30624, NM(156), SITE(38685)); ({ const Value t61839[] = {Value(function(w3699, "", 1, {Value(reinterpret_cast<uint64_t>(phi_30634), 0), Value(back4_30659)}, 2))}; invoke(t61838, NM(41), SITE(38686), t61839, uint32_t(1)); }); })); const Value t61837r = invoke(t61836, NM(252), SITE(38687), t61837->a, uint32_t(t61837->n)); keep(t61837); t61837r; }); }), Value(gap3_30660), 1))) {
(void)(phi_30634->v = Value((num(phi_30634->v) * 0.7)));
}
if ((back4_30659 && less(phi_30634->v, Value(0.05), 2))) {
{
Value o_30662 = add(({ double t61840 = (num(get(l_30658, NM(74), SITE(38688))) - num(z0_30631)); add(Value(t61840), get(l_30658, NM(263), SITE(38689))); }), Value(3.0)); Value h4_30663 = ({ const Value t61841 = sc_30618; ({ const Value t61842[] = {get(i_30619, NM(76), SITE(38690)), add(({ Value t61843 = get(l_30658, NM(74), SITE(38691)); add(t61843, get(l_30658, NM(263), SITE(38692))); }), Value(14.0))}; invoke(t61841, NM(37), SITE(38693), t61842, uint32_t(2)); }); });
if (equal(({ const Value t61844 = sc_30618; ({ const Value t61845[] = {get(i_30619, NM(76), SITE(38694)), add(({ Value t61846 = get(l_30658, NM(74), SITE(38695)); add(t61846, get(l_30658, NM(263), SITE(38696))); }), Value(14.0)), h4_30663}; invoke(t61844, NM(1439), SITE(38697), t61845, uint32_t(3)); }); }), null)) {
(void)(off3_30632 = o_30662);
} else {
{
Value k_30664 = ({ const Value t61847[] = {Value((gap3_30660 / num(({ const Value t61848 = global(NM(39), SITE(38698)); ({ Arr* t61849 = array(1); spread(t61849, ({ const Value t61850 = get(f3_30624, NM(156), SITE(38699)); ({ const Value t61851[] = {Value(function(w3700, "", 1, {}, 2))}; invoke(t61850, NM(41), SITE(38700), t61851, uint32_t(1)); }); })); const Value t61849r = invoke(t61848, NM(252), SITE(38701), t61849->a, uint32_t(t61849->n)); keep(t61849); t61849r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp_25, undefined, t61847, uint32_t(3)); });
if (!truthy(get(f3_30624, NM(739), SITE(38702)))) {
for (Walk t61852(get(f3_30624, NM(156), SITE(38703))); t61852.next();) { Value s2_30666 = t61852.now();
{
(void)({ const Value t61853 = s2_30666; const Value t61855 = get(t61853, NM(169), SITE(38704)); const double t61856 = (num(t61855) * num(k_30664)); set(t61853, NM(169), Value(t61856), SITE(38705)); t61856; });
(void)({ const Value t61857 = s2_30666; const Value t61859 = get(t61857, NM(827), SITE(38706)); const double t61860 = (num(t61859) * num(k_30664)); set(t61857, NM(827), Value(t61860), SITE(38707)); t61860; });
}
}
}
(void)({ const bool t61861 = true; set(f3_30624, NM(739), Value(t61861), SITE(38708)); t61861; });
}
}
}
}
}
}
}
double cs2_30635 = std::cos(num(phi_30634->v)); double sn_30636 = std::sin(num(phi_30634->v));
double near11_30639 = (-1000000000.0);
for (Walk t61862(get(f3_30624, NM(156), SITE(38709))); t61862.next();) { Value s2_30671 = t61862.now();
for (Walk t61863(listed({get(s2_30671, NM(297), SITE(38710)), get(s2_30671, NM(597), SITE(38711))})); t61863.next();) { Value x_30672 = t61863.now();
for (Walk t61864(listed({get(s2_30671, NM(169), SITE(38712)), ({ Value t61865 = get(s2_30671, NM(169), SITE(38713)); add(t61865, get(s2_30671, NM(827), SITE(38714))); })})); t61864.next();) { Value b_30673 = t61864.now();
(void)(near11_30639 = ({ double t61867 = near11_30639; Jmax(t61867, ({ double t61866 = (-num(sg_30626)); (t61866 * f3702(x_30672, b_30673, sn_30636, sg_30626, cs2_30635)); })); }));
}
}
}
for (Walk t61868(get(f3_30624, NM(1379), SITE(38715))); t61868.next();) { Value l_30674 = t61868.now();
for (Walk t61869(listed({element(l_30674, 0.0), element(l_30674, 2.0)})); t61869.next();) { Value x_30675 = t61869.now();
(void)(near11_30639 = ({ double t61871 = near11_30639; Jmax(t61871, ({ double t61870 = (-num(sg_30626)); (t61870 * f3702(x_30675, element(l_30674, 4.0), sn_30636, sg_30626, cs2_30635)); })); }));
}
}
double free4_30640 = 2.8;
{ double x_30676 = (-24.0);
for (; (x_30676 <= 24.0); (void)(x_30676 = (x_30676 + 8.0))) {
(void)(free4_30640 = ({ double t61884 = free4_30640; double t61885 = (truthy(({ Value t61874; t61874 = ({ const Value t61875 = get(sc_30618, NM(77), SITE(38716)); if (t61875.none()) goto L61873; ({ const Value t61876[] = {({ Value t61877 = get(i_30619, NM(76), SITE(38717)); add(t61877, Value(x_30676)); }), sg_30626}; invoke(t61875, NM(480), SITE(38718), t61876, uint32_t(2)); }); }); L61873: t61874; })) ? 4.2 : 0.0); Jmax(Jmax(t61884, t61885), num(add(({ const Value t61883 = ({ Value t61879; t61879 = ({ const Value t61880 = get(sc_30618, NM(77), SITE(38719)); if (t61880.none()) goto L61878; ({ const Value t61881[] = {({ Value t61882 = get(i_30619, NM(76), SITE(38720)); add(t61882, Value(x_30676)); }), sg_30626}; invoke(t61880, NM(1352), SITE(38721), t61881, uint32_t(2)); }); }); L61878: t61879; }); truthy(t61883) ? t61883 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_30641 = (num(sg_30626) * num(add(edge5_30629, Value(({ Value t61887 = off3_30632; Jmax(num(t61887), ({ double t61886 = near11_30639; (t61886 + free4_30640); })); }))))); Value l0_30642 = ({ const Value t61888[] = {p_30621, Value(lat2_30641)}; call(G.bow2_2864, undefined, t61888, uint32_t(2)); }); Value X_30643 = ({ Value t61889 = get(p_30621, NM(0), SITE(38722)); add(t61889, Value((num(get(p_30621, NM(99), SITE(38723))) * num(l0_30642)))); }); Value Z5_30644 = ({ Value t61890 = get(p_30621, NM(74), SITE(38724)); add(t61890, Value((num(get(p_30621, NM(86), SITE(38725))) * num(l0_30642)))); }); Value fx2_30645 = get(p_30621, NM(86), SITE(38726)); double fz_30646 = (-num(get(p_30621, NM(99), SITE(38727)))); Value rx_30647 = get(p_30621, NM(99), SITE(38728)); Value rz_30648 = get(p_30621, NM(86), SITE(38729));
Value ex_30649 = listed({Value(({ double t61891 = ((less(sg_30626, Value(0.0), 0) ? cs2_30635 : (-cs2_30635)) * num(fx2_30645)); (t61891 + (sn_30636 * num(rx_30647))); })), Value(({ double t61892 = ((less(sg_30626, Value(0.0), 0) ? cs2_30635 : (-cs2_30635)) * fz_30646); (t61892 + (sn_30636 * num(rz_30648))); }))}); Value eb_30650 = listed({Value(({ double t61893 = ((less(sg_30626, Value(0.0), 0) ? (-cs2_30635) : cs2_30635) * num(rx_30647)); (t61893 + (sn_30636 * num(fx2_30645))); })), Value((((less(sg_30626, Value(0.0), 0) ? (-cs2_30635) : cs2_30635) * num(rz_30648)) + (sn_30636 * fz_30646)))});
Value lots_30652 = construct(global(NM(369), SITE(38730)), nullptr, uint32_t(0));
for (Walk t61894(get(f3_30624, NM(156), SITE(38731))); t61894.next();) { Value s2_30682 = t61894.now();
if (!truthy(get(s2_30682, NM(1108), SITE(38732)))) {
{
Value e_30683 = ({ const Value t61895 = lots_30652; ({ const Value t61896[] = {get(s2_30682, NM(1654), SITE(38733))}; invoke(t61895, NM(147), SITE(38734), t61896, uint32_t(1)); }); });
if (!truthy(e_30683)) {
(void)({ const Value t61897 = lots_30652; ({ const Value t61898[] = {get(s2_30682, NM(1654), SITE(38735)), (e_30683 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t61897, NM(150), SITE(38736), t61898, uint32_t(2)); }); });
}
for (Walk t61899(listed({Value(0.0), Value(0.5), Value(1.0)})); t61899.next();) { Value u_30684 = t61899.now();
for (Walk t61900(listed({Value(0.0), Value(0.5), Value(1.0)})); t61900.next();) { Value v_30685 = t61900.now();
{
Value h4_30686 = ({ Value t61903 = ({ const Value t61901[] = {get(s2_30682, NM(297), SITE(38737)), get(s2_30682, NM(597), SITE(38738)), u_30684}; call(G.mix_26, undefined, t61901, uint32_t(3)); }); f3703(t61903, ({ Value t61902 = get(s2_30682, NM(169), SITE(38739)); add(t61902, Value((num(get(s2_30682, NM(827), SITE(38740))) * num(v_30685)))); }), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); });
(void)({ Value t61905 = e_30683; ({ const double t61904 = Jmin(num(element(e_30683, 0.0)), num(h4_30686)); put(t61905, Value(0.0), Value(t61904)); t61904; }); });
(void)({ Value t61907 = e_30683; ({ const double t61906 = Jmax(num(element(e_30683, 1.0)), num(h4_30686)); put(t61907, Value(1.0), Value(t61906)); t61906; }); });
}
}
}
}
}
}
for (Walk t61908(({ const Value t61909 = lots_30652; invoke(t61909, NM(1114), SITE(38741), nullptr, uint32_t(0)); })); t61908.next();) { Value e_30687 = t61908.now();
{
(void)({ const double t61912 = ({ Value t61911 = element(e_30687, 1.0); (num(t61911) - Jmin(0.6, (({ Value t61910 = element(e_30687, 1.0); (num(t61910) - num(element(e_30687, 0.0))); }) * 0.3))); }); put(e_30687, Value(2.0), Value(t61912)); t61912; });
}
}

Value sa_30655 = f3705(4.0, 0.0, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); Value sb_30656 = f3705(0.0, 4.0, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); Value lean5_30657 = listed({Value(({ double t61913 = (num(element(ex_30649, 0.0)) * num(sa_30655)); (t61913 + (num(element(eb_30650, 0.0)) * num(sb_30656))); })), Value(({ double t61914 = (num(element(ex_30649, 1.0)) * num(sa_30655)); (t61914 + (num(element(eb_30650, 1.0)) * num(sb_30656))); }))});
return made(SHAPE(560), {Value(std::fabs(lat2_30641)), Value(near11_30639), phi_30634->v, Value(lat2_30641), ex_30649, eb_30650, lean5_30657, listed({rx_30647, rz_30648}), Value(function(w3706, "body", 1, {lots_30652, out7_30620, ex_30649, eb_30650, H5_30628, swim2_30623, i_30619, Value(lat2_30641), sc_30618, sg_30626, Value(cs2_30635), Value(sn_30636), X_30643, Z5_30644}, 2)), Value(function(w3708, "sheet", 3, {f3_30624, lots_30652, out7_30620, X_30643, ex_30649, eb_30650, Z5_30644, swim2_30623, i_30619, Value(lat2_30641), sc_30618, sg_30626, Value(cs2_30635), Value(sn_30636)}, 2))});
}
// function 101774
Value w3824(const Call& c) { (void)c;   const Value poly2_31417 = c.fn->held_()[0]; const Value v_31419 = c.fn->held_()[1]; const Value a2_31420 = c.fn->held_()[2]; const Value b_31421 = c.fn->held_()[3];  Value q2_31425 = c[0]; Value i_31426 = c[1]; 
Value r_31427 = element(poly2_31417, ({ Value t63064 = add(i_31426, Value(1.0)); Jmod(num(t63064), num(lengthOf(poly2_31417, SITE(39429)))); })); Value s2_31428 = element(v_31419, i_31426); Value t_31429 = element(v_31419, ({ Value t63065 = add(i_31426, Value(1.0)); Jmod(num(t63065), num(lengthOf(poly2_31417, SITE(39430)))); }));
if (less(s2_31428, Value(0.0), 2)) {
(void)({ const Value t63066 = a2_31420; ({ const Value t63067[] = {q2_31425}; invoke(t63066, NM(5), SITE(39431), t63067, uint32_t(1)); }); });
}
if (less(s2_31428, Value(0.0), 3)) {
(void)({ const Value t63068 = b_31421; ({ const Value t63069[] = {q2_31425}; invoke(t63068, NM(5), SITE(39432), t63069, uint32_t(1)); }); });
}
if (((num(s2_31428) * num(t_31429)) < 0.0)) {
{
double k_31430 = (num(s2_31428) / (num(s2_31428) - num(t_31429))); Value m3_31431 = made(SHAPE(572), {({ const Value t63070 = get(q2_31425, NM(571), SITE(39433)); ({ const Value t63071[] = {Value(function(w3825, "", 2, {r_31427, Value(k_31430)}, 2))}; invoke(t63070, NM(41), SITE(39434), t63071, uint32_t(1)); }); }), ({ const Value t63072 = get(q2_31425, NM(86), SITE(39435)); ({ const Value t63073[] = {Value(function(w3826, "", 2, {r_31427, Value(k_31430)}, 2))}; invoke(t63072, NM(41), SITE(39436), t63073, uint32_t(1)); }); })});
(void)({ const Value t63074 = a2_31420; ({ const Value t63075[] = {m3_31431}; invoke(t63074, NM(5), SITE(39437), t63075, uint32_t(1)); }); });
(void)({ const Value t63076 = b_31421; ({ const Value t63077[] = {m3_31431}; invoke(t63076, NM(5), SITE(39438), t63077, uint32_t(1)); }); });
}
}
return undefined;
}
// l 101833
Value f3842(double least_31530, Value y02_31521, Value y12_31522, Value z_31526, double d_31527, Value trim__31461, Value two6_31447, Value body__31460, Value D9_31455, Value A3_31440, Value high4_31439, Value S37_31438) { 
Value o2_31531 = Value(array());
{ Box* y_31532 = box(y02_31521);
for (bool t63323 = false;; t63323 = true) { if (t63323) { y_31532 = box(y_31532->v); (void)(y_31532->v = add(y_31532->v, Value(0.5)));
 } if (!less(y_31532->v, y12_31522, 0)) break;
(void)({ const Value t63324 = o2_31531; ({ const Value t63325[] = {({ Value t63328 = ({ const Value t63326 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t63327[] = {Value(function(w3843, "", 1, {z_31526, Value(d_31527), Value(reinterpret_cast<uint64_t>(y_31532), 0), A3_31440, high4_31439, S37_31438}, 2))}; invoke(t63326, NM(41), SITE(39561), t63327, uint32_t(1)); }); }); f3835(t63328, f3832(y_31532->v, trim__31461, two6_31447, body__31460), Value(least_31530), D9_31455); })}; invoke(t63324, NM(5), SITE(39562), t63325, uint32_t(1)); }); });
} }
return o2_31531;
}
// tone 101993
Value w3870(const Call& c) { (void)c;     Value q2_31687 = c[0]; 
return q2_31687;
}
// uS 102277
Value f3915(Value x_31943, Value y_31944, double kS_31768, double S37_31760, double sideY_31769, double TT_31762) { 
return listed({Value((((3.0 * kS_31768) + (num(x_31943) * kS_31768)) / S37_31760)), Value((((sideY_31769 - 3.0) - (num(y_31944) * kS_31768)) / TT_31762))});
}
// function 102346
Value w3936(const Call& c) { (void)c;   const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32077 = c[0]; 
return ({ Value t64373 = element(p_32077, 2.0); f3915(t64373, element(p_32077, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
// f3 102405
Value w3949(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32124 = c[0]; 
return ({ Value t64425 = element(p_32124, 0.0); f3916(t64425, element(p_32124, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 102438
Value w3959(const Call& c) { (void)c;   const Value back0_31979 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value u_32155 = c[0]; 
return add(back0_31979, Value((num(u_32155) * (num(len_31766) - num(back0_31979)))));
}
// function 102876
Value w4043(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32596 = c.fn->held_()[1]; const Value v_32600 = c.fn->held_()[2]; const double w_32590 = num(c.fn->held_()[3]);   
if (!equal(get(q2_32587, NM(1713), SITE(40326)), Value(0.0))) {
(void)({ const Value t64801[] = {P14_32596, Value((num(element(v_32600, 1.0)) * 0.5)), add(element(v_32600, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3173, undefined, t64801, uint32_t(4)); });
}
(void)({ double t64814 = ({ Value t64807 = ({ const Value t64802[] = {P14_32596, q2_32587}; call(G.drv_3174, undefined, t64802, uint32_t(2)); }); (num(t64807) * num(({ const Value t64806 = ({ Value t64804; t64804 = ({ const Value t64805 = get(q2_32587, NM(515), SITE(40327)); if (t64805.none()) goto L64803; element(t64805, 0.0); }); L64803: t64804; }); !t64806.none() ? t64806 : Value((w_32590 * 0.42)); }))); }); f4025(P14_32596, Value(t64814), ({ const Value t64813 = ({ Value t64809; t64809 = ({ const Value t64810 = get(q2_32587, NM(515), SITE(40328)); if (t64810.none()) goto L64808; element(t64810, 1.0); }); L64808: t64809; }); !t64813.none() ? t64813 : ({ Value t64812 = element(v_32600, 0.0); add(t64812, Value((({ Value t64811 = element(v_32600, 2.0); (num(t64811) - num(element(v_32600, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// function 121437
Value w4115(const Call& c) { (void)c;   const double cr_32964 = num(c.fn->held_()[0]); Box* X_32966 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_32965 = num(c.fn->held_()[2]);  Value q2_32976 = c[0]; Value i_32977 = c[1]; 
return Value(({ double t65927 = (num(q2_32976) * cr_32964); (t65927 - (num(element(X_32966->v, i_32977)) * sr_32965)); }));
}
// function 130755
Value w4181(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  const Value t67140 = listOf(c[0]); Value X_33483 = element(t67140, 0.0); Value Y_33484 = element(t67140, 1.0); Value n3_33485 = c[1]; 
return ({ const Value t67141 = x_33444; const Value t67142 = element(t67141, (truthy(n3_33485) ? TX(87) : TX(88))); ({ Arr* t67143 = array(1); spread(t67143, ({ const Value t67144[] = {X_33483, Value((num(Y_33484) - 0.5))}; call(P14_33459, undefined, t67144, uint32_t(2)); })); const Value t67143r = call(t67142, t67141, t67143->a, uint32_t(t67143->n)); keep(t67143); t67143r; }); });
}
// function 142254
Value w4561(const Call& c) { (void)c;     Value c2_34943 = c[0]; 
return get(c2_34943, NM(1), SITE(45643));
}
// function 144513
Value w4746(const Call& c) { (void)c;   const Value r_35608 = c.fn->held_()[0];  Value p3_35611 = c[0]; 
return ({ const Value t72977 = p3_35611; ({ const Value t72978[] = {Value((-0.006)), Value((num(r_35608) - 0.004)), Value(0.012), Value(0.014), TX(3694), Value(0.0)}; invoke(t72977, NM(97), SITE(46570), t72978, uint32_t(6)); }); });
}
// at 145062
Value w4805(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35767 = num(c.fn->held_()[0]); const Value clear_35768 = c.fn->held_()[1]; const Value G14_35765 = c.fn->held_()[2]; const Value d_35766 = c.fn->held_()[3]; const Value mx_35770 = c.fn->held_()[4];  Value t_35771 = c[0]; 
Value y_35772 = ({ const Value t73385[] = {Value(y02_35767), clear_35768, ({ const Value t73386[] = {t_35771, Value(0.25), Value(2.7)}; call(G.S17_4427, undefined, t73386, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73385, uint32_t(3)); }); Value x_35773 = ({ Value t73389 = get(G14_35765, NM(1805), SITE(46784)); add(t73389, Value(({ double t73388 = (num(d_35766) * 1.0); (t73388 * num(({ const Value t73387[] = {t_35771, Value(3.0), Value(4.4)}; call(G.S17_4427, undefined, t73387, uint32_t(3)); }))); }))); }); double pull2_35774 = (truthy(({ const Value t73390[] = {t_35771, Value(0.25), Value(2.7)}; call(G.on4_4428, undefined, t73390, uint32_t(3)); })) ? 1.0 : 0.0); double sw_35775 = (less(t_35771, Value(3.0), 1) ? ({ double t73391 = (0.04 * std::sin(((num(t_35771) - 3.0) * 5.0))); (t73391 * std::exp(((-(num(t_35771) - 3.0)) * 0.7))); }) : 0.0); Value m3_35776 = ({ Value t73392 = listed({listed({Value(0.0), mx_35770, TX(3792)}), listed({Value(2.9), mx_35770, TX(3792)}), listed({Value(4.4), add(mx_35770, Value((num(d_35766) * 0.35))), TX(743)})}); f4697(t_35771, TX(2706), t73392, made(SHAPE(171), {Value((-num(d_35766)))})); });
if (less(t_35771, Value(2.8), 0)) {
(void)({ const Value t73393[] = {m3_35776, Value((({ double t73394 = (num(get(G14_35765, NM(1805), SITE(46785))) * num(d_35766)); Jmax(t73394, ((num(mx_35770) * num(d_35766)) - 0.55)); }) * num(d_35766))), t_35771}; call(G.haul2_4480, undefined, t73393, uint32_t(3)); });
}
if (truthy(({ const Value t73395[] = {t_35771, Value(2.9), Value(4.4)}; call(G.on4_4428, undefined, t73395, uint32_t(3)); }))) {
{
(void)({ const double t73396 = (-num(d_35766)); set(m3_35776, NM(85), Value(t73396), SITE(46786)); t73396; });
(void)({ const double t73397 = (((-(num(get(m3_35776, NM(0), SITE(46787))) - num(mx_35770))) * num(d_35766)) / 0.42); set(m3_35776, NM(79), Value(t73397), SITE(46788)); t73397; });
(void)({ const double t73398 = 1.0; set(m3_35776, NM(606), Value(t73398), SITE(46789)); t73398; });
(void)({ const Value t73399 = made(SHAPE(73), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_35776, NM(601), t73399, SITE(46790)); t73399; });
}
}
return made(SHAPE(777), {made(SHAPE(771), {Value(1.0)}), Value(1.0), listed({m3_35776}), listed({({ const Value t73400[] = {G14_35765, get(G14_35765, NM(78), SITE(46791)), y_35772, x_35773, get(G14_35765, NM(176), SITE(46792)), t_35771, Value(pull2_35774), made(SHAPE(778), {Value(sw_35775)}), d_35766}; call(G.slung_4479, undefined, t73400, uint32_t(9)); })}), (truthy(pull2_35774) ? listed({({ const Value t73401[] = {add(x_35773, Value((num(d_35766) * 0.1))), Value((({ double t73402 = (num(get(G14_35765, NM(1805), SITE(46793))) * num(d_35766)); Jmax(t73402, ((num(mx_35770) * num(d_35766)) - 0.55)); }) * num(d_35766))), t_35771}; call(G.handchain_4482, undefined, t73401, uint32_t(3)); })}) : Value(array()))});
}
// function 145453
Value w4831(const Call& c) { (void)c;   const Value d_35844 = c.fn->held_()[0]; const Value dim6_35845 = c.fn->held_()[1];  Value p2_35903 = c[0]; 
(void)({ const Value t73757 = p2_35903; ({ const Value t73758[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(197)}; invoke(t73757, NM(97), SITE(46996), t73758, uint32_t(5)); }); });
(void)({ const Value t73759 = p2_35903; ({ const Value t73760[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_35844, Value(0.4), 0) ? TX(3829) : ({ const Value t73761[] = {TX(3830)}; call(dim6_35845, undefined, t73761, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t73759, NM(97), SITE(46997), t73760, uint32_t(7)); }); });
if (less(d_35844, Value(0.4), 0)) {
(void)({ const Value t73762 = p2_35903; ({ const Value t73763[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t73762, NM(280), SITE(46998), t73763, uint32_t(5)); }); });
}
return undefined;
}
// at 147566
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36356 = num(c.fn->held_()[0]); const double t1_36357 = num(c.fn->held_()[1]); const Value X_36355 = c.fn->held_()[2]; const Value G14_36354 = c.fn->held_()[3]; const Value d_36352 = c.fn->held_()[4]; const Value f3_36359 = c.fn->held_()[5];  Value t_36362 = c[0]; 
bool run9_36363 = less(t_36362, Value(0.6), 1); double down5_36364 = ({ double t75246 = (Jpow(num(({ const Value t75244[] = {Value(((num(t_36362) - t0_36356) / (t1_36357 - t0_36356)))}; call(G.clamp37_4560, undefined, t75244, uint32_t(1)); })), 2.0) * 0.85); (t75246 + (0.15 * num(({ const Value t75245[] = {t_36362, Value((t0_36356 - 0.4)), Value(t0_36356)}; call(G.S19_4564, undefined, t75245, uint32_t(3)); })))); }); double bump3_36365 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_36362) - t1_36357) - 0.1)) * 10.0))) * 0.012); Value a2_36366 = ({ const Value t75247[] = {Value((-0.05)), Value(G.CHIN_4585), Value(down5_36364)}; call(G.mix24_4559, undefined, t75247, uint32_t(3)); }); Value y_36367 = ({ Value t75248 = listed({listed({Value(0.0), X_36355, TX(743)}), listed({Value(t0_36356), X_36355, TX(907)}), listed({Value(9.6), X_36355, TX(48)}), listed({Value(10.4), Value((num(X_36355) - 0.5)), TX(769)}), listed({Value(12.0), Value((num(X_36355) - 0.5)), TX(48)}), listed({Value(13.3), Value((num(get(G14_36354, NM(99), SITE(47756))) - 0.1)), TX(4075)}), listed({Value(14.6), Value((num(get(G14_36354, NM(99), SITE(47757))) - 0.1)), TX(773)})}); f4697(t_36362, TX(2701), t75248, made(SHAPE(171), {Value((-1.0))})); }); Value z_36368 = ({ Value t75249 = listed({listed({Value(0.0), add(X_36355, Value(0.85)), TX(922)}), listed({Value((t0_36356 + 0.4)), add(X_36355, Value(0.85)), TX(663)}), listed({Value(8.6), add(X_36355, Value(0.85)), TX(743)})}); f4697(t_36362, TX(2596), t75249, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(808), {made(SHAPE(809), {Value(true), Value(run9_36363), add(a2_36366, Value(bump3_36365)), Value((run9_36363 ? (0.014 * std::sin((num(t_36362) * 34.0))) : 0.0))}), listed({z_36368, y_36367}), listed({({ const Value t75250[] = {d_36352, G14_36354, add(a2_36366, Value(bump3_36365)), Value(0.0), Value((run9_36363 ? (0.01 * std::sin((num(t_36362) * 34.0))) : 0.0))}; call(G.ghost_4589, undefined, t75250, uint32_t(5)); })}), made(SHAPE(810), {Value(Jmin(num(t_36362), 12.4)), Value(Jmax(0.0, (num(t_36362) - 11.85))), ({ const Value t75251[] = {t_36362, Value(7.0), Value(9.0)}; call(G.S19_4564, undefined, t75251, uint32_t(3)); })}), made(SHAPE(811), {Value(less(t_36362, Value(12.4), 3))}), Value(function(w4996, "fx", 3, {Value(run9_36363), G14_36354, d_36352, t_36362, Value(t1_36357)}, 2)), listed({Value(function(w4997, "", 1, {t_36362, Value(t1_36357), G14_36354, f3_36359}, 2))})});
}
// fx 147568
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36363 = truthy(c.fn->held_()[0]); const Value G14_36354 = c.fn->held_()[1]; const Value d_36352 = c.fn->held_()[2]; const Value t_36362 = c.fn->held_()[3]; const double t1_36357 = num(c.fn->held_()[4]);  Value x_36369 = c[0]; Value V3_36370 = c[1]; Value X__36371 = c[2]; 
if (run9_36363) {
(void)({ const Value t75252[] = {x_36369, V3_36370, G14_36354, get(d_36352, NM(78), SITE(47758)), t_36362, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_4580, undefined, t75252, uint32_t(8)); });
}
if (truthy(({ const Value t75253[] = {t_36362, Value(t1_36357), Value((t1_36357 + 0.5))}; call(G.on6_4565, undefined, t75253, uint32_t(3)); }))) {
(void)({ const Value t75254[] = {x_36369, ({ const Value t75255 = V3_36370; ({ const Value t75256[] = {Value((num(get(G14_36354, NM(507), SITE(47759))) - 0.3))}; invoke(t75255, NM(76), SITE(47760), t75256, uint32_t(1)); }); }), Value(({ Value t75257 = get(V3_36370, NM(33), SITE(47761)); (num(t75257) - (0.06 * num(get(V3_36370, NM(107), SITE(47762))))); })), get(V3_36370, NM(107), SITE(47763)), t_36362, Value(12.0), Value(0.5)}; call(G.sparks2_4384, undefined, t75254, uint32_t(7)); });
}
if (truthy(({ const Value t75258[] = {t_36362, Value((t1_36357 - 0.1)), Value((t1_36357 + 1.2))}; call(G.on6_4565, undefined, t75258, uint32_t(3)); }))) {
{
double u_36372 = (((num(t_36362) - t1_36357) + 0.1) / 1.3);
(void)({ Value t75262 = ({ const Value t75259 = V3_36370; ({ const Value t75260[] = {Value((num(get(G14_36354, NM(507), SITE(47764))) - 0.4))}; invoke(t75259, NM(76), SITE(47765), t75260, uint32_t(1)); }); }); double t75263 = ({ Value t75261 = get(V3_36370, NM(33), SITE(47766)); (num(t75261) - (0.1 * num(get(V3_36370, NM(107), SITE(47767))))); }); double t75264 = ((0.5 + u_36372) * num(get(V3_36370, NM(107), SITE(47768)))); double t75265 = ((0.12 + (0.2 * u_36372)) * num(get(V3_36370, NM(107), SITE(47769)))); f1825(x_36369, t75262, Value(t75263), Value(t75264), Value(t75265), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_36372)))); });
}
}
return undefined;
}
// function 147672
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36477 = truthy(c.fn->held_()[0]); const Value t_36476 = c.fn->held_()[1];  Value p2_36486 = c[0]; 
return ({ const Value t75405[] = {p2_36486, made(SHAPE(823), {Value(run9_36477), t_36476, Value(1.0)})}; call(G.hung2_3784, undefined, t75405, uint32_t(2)); });
}
// at 147714
Value w5048(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_36525 = num(c.fn->held_()[0]); const Value d_36529 = c.fn->held_()[1]; const Value P14_36523 = c.fn->held_()[2]; const Value G14_36524 = c.fn->held_()[3];  Value t_36533 = c[0]; 
Value dx_36534 = f5046(t_36533, hit2_36525); double push_36535 = ({ Value t75493 = ({ const Value t75491[] = {t_36533, Value(hit2_36525), Value((hit2_36525 + 0.3))}; call(G.S19_4564, undefined, t75491, uint32_t(3)); }); (num(t75493) * (1.0 - (0.25 * num(({ const Value t75492[] = {t_36533, Value((hit2_36525 + 0.3)), Value((hit2_36525 + 0.8))}; call(G.S19_4564, undefined, t75492, uint32_t(3)); }))))); }); Value M6_36536 = ({ const Value t75496 = listed({({ const Value t75494 = d_36529; ({ const Value t75495[] = {t_36533}; invoke(t75494, NM(6), SITE(47943), t75495, uint32_t(1)); }); })}); ({ const Value t75497[] = {global(NM(476), SITE(47944))}; invoke(t75496, NM(4), SITE(47945), t75497, uint32_t(1)); }); });
if (truthy(element(M6_36536, 0.0))) {
{
if ((({ Value t75498 = get(element(M6_36536, 0.0), NM(79), SITE(47946)); equal(t75498, ({ 0.0; undefined; })); }) && less(t_36533, Value(8.0), 0))) {
(void)({ const Value t75499 = TX(926); set(element(M6_36536, 0.0), NM(10), t75499, SITE(47947)); t75499; });
(void)({ const Value t75500 = TX(4130); set(element(M6_36536, 0.0), NM(121), t75500, SITE(47948)); t75500; });
}
}
}
Value a2_36537 = ({ Value t75501 = listed({listed({Value(0.0), add(get(P14_36523, NM(264), SITE(47949)), Value(0.5)), TX(48)}), listed({Value(4.4), add(get(P14_36523, NM(264), SITE(47950)), Value(0.5)), TX(48)}), listed({Value(6.6), add(get(P14_36523, NM(99), SITE(47951)), Value(0.9)), TX(769)}), listed({Value(9.0), add(get(P14_36523, NM(99), SITE(47952)), Value(0.9)), TX(770)}), listed({Value(10.4), add(get(P14_36523, NM(99), SITE(47953)), Value(0.4)), TX(769)})}); f4697(t_36533, TX(2511), t75501, made(SHAPE(171), {Value((-1.0))})); }); Value b_36538 = ({ Value t75502 = listed({listed({Value(0.0), add(get(P14_36523, NM(264), SITE(47954)), Value(1.2)), TX(48)}), listed({Value(5.0), add(get(P14_36523, NM(264), SITE(47955)), Value(1.2)), TX(48)}), listed({Value(7.4), add(get(P14_36523, NM(99), SITE(47956)), Value(2.0)), TX(1096)}), listed({Value(10.0), add(get(P14_36523, NM(99), SITE(47957)), Value(2.0)), TX(770)})}); f4697(t_36533, TX(4131), t75502, made(SHAPE(171), {Value((-1.0))})); }); Value r_36539 = ({ Value t75503 = listed({listed({Value(0.0), Value((num(get(P14_36523, NM(37), SITE(47958))) - 0.6)), TX(48)}), listed({Value(6.2), Value((num(get(P14_36523, NM(37), SITE(47959))) - 0.6)), TX(48)}), listed({Value(7.4), add(get(P14_36523, NM(156), SITE(47960)), Value(0.35)), TX(743)}), listed({Value(8.9), add(get(P14_36523, NM(156), SITE(47961)), Value(0.35)), TX(769)}), listed({Value(9.8), add(get(P14_36523, NM(156), SITE(47962)), Value(0.35)), TX(969)}), listed({Value(10.6), add(get(P14_36523, NM(156), SITE(47963)), Value(0.35)), TX(743)})}); f4697(t_36533, TX(2596), t75503, made(SHAPE(171), {Value(1.0)})); });
if (less(t_36533, Value(10.2), 1)) {
(void)({ const double t75504 = 1.0; set(r_36539, NM(631), Value(t75504), SITE(47964)); t75504; });
}
if ((({ Value t75505 = get(r_36539, NM(79), SITE(47965)); equal(t75505, ({ 0.0; undefined; })); }) || less(t_36533, Value(6.3), 1))) {
(void)({ const Value t75506 = TX(2596); set(r_36539, NM(351), t75506, SITE(47966)); t75506; });
}
return made(SHAPE(833), {made(SHAPE(834), {dx_36534, Value((num(dx_36534) / 0.33)), Value((num(dx_36534) / 0.33)), Value(0.0), Value(false)}), ({ const Value t75508 = ({ Arr* t75507 = array(4); spread(t75507, M6_36536); t75507->push(a2_36537); t75507->push(b_36538); t75507->push(r_36539); Value{t75507}; }); ({ const Value t75509[] = {Value(function(w5049, "", 1, {P14_36523}, 2))}; invoke(t75508, NM(4), SITE(47967), t75509, uint32_t(1)); }); }), listed({Value(function(w5050, "", 1, {P14_36523, Value(push_36535)}, 2))}), listed({Value(function(w5051, "", 1, {P14_36523, Value(push_36535), t_36533}, 2))}), Value(function(w5054, "fx", 2, {Value(hit2_36525), t_36533, G14_36524, P14_36523}, 2))});
}
// function 147781
Value w5077(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36605 = c[0]; 
return ({ const Value t75627[] = {p2_36605, Value(0.36)}; call(G.packed_3792, undefined, t75627, uint32_t(2)); });
}
// function 147851
Value w5096(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36662 = c[0]; 
(void)({ const Value t75725 = p2_36662; ({ const Value t75726[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU71_4562, TX(3561), Value(0.007)}; invoke(t75725, NM(146), SITE(48111), t75726, uint32_t(7)); }); });
(void)({ const Value t75727 = p2_36662; ({ const Value t75728[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(2428), Value(0.012)}; invoke(t75727, NM(156), SITE(48112), t75728, uint32_t(3)); }); });
return undefined;
}
// at 148506
Value w5235(const Call& c) { (void)c;   const Value a2_37220 = c.fn->held_()[0]; const Value c2_37217 = c.fn->held_()[1];  Value t_37223 = c[0]; 
return (less(t_37223, Value(4.0), 0) ? ({ const Value t76744 = a2_37220; ({ const Value t76745[] = {t_37223}; invoke(t76744, NM(6), SITE(48720), t76745, uint32_t(1)); }); }) : (less(t_37223, Value(5.4), 0) ? ({ const Value t76746 = a2_37220; ({ const Value t76747[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_37223) - 4.0) / 1.4)))))}; invoke(t76746, NM(6), SITE(48721), t76747, uint32_t(1)); }); }) : made(SHAPE(899), {made(SHAPE(900), {Value((less(t_37223, Value(5.6), 1) ? (0.008 * std::sin((num(t_37223) * 66.0))) : 0.0)), Value(less(t_37223, Value(6.2), 1))}), listed({({ Value t76748 = get(c2_37217, NM(877), SITE(48722)); Value t76749 = listed({listed({Value(5.4), add(element(get(a2_37220, NM(288), SITE(48723)), 0.0), Value(0.3)), TX(643)}), listed({Value(6.8), add(element(get(a2_37220, NM(288), SITE(48724)), 0.0), Value(0.3)), TX(797)})}); f4697(t_37223, t76748, t76749, made(SHAPE(171), {Value((-1.0))})); })}), (less(t_37223, Value(6.0), 1) ? made(SHAPE(687), {Value((num(t_37223) - 6.0))}) : null)})));
}
// buy 150981
Value f5278(Value c2_37457, Value d_37458) { Globals& G = *now_; 
const Value t77165 = c2_37457; needObject(t77165); Value P14_37459 = get(t77165, NM(601), SITE(49038)); Value G14_37460 = get(t77165, NM(398), SITE(49039)); Value q2_37461 = ({ Value t77166 = G.SELLERS_4716; element(t77166, get(d_37458, NM(127), SITE(49040))); }); Value a2_37462 = ({ const Value t77167[] = {P14_37459}; call(G.spot4_4718, undefined, t77167, uint32_t(1)); }); double bank6_37463 = (truthy(get(d_37458, NM(309), SITE(49041))) ? 1.0 : 0.0); double t1_37464 = (1.0 + (bank6_37463 * 3.0)); double t2_37465 = (t1_37464 + 3.8); double walk4_37466 = (t2_37465 + 3.1); Value w_37467 = ({ const Value t77168[] = {TX(2701), add(a2_37462, Value(0.1)), made(SHAPE(236), {Value(walk4_37466)})}; construct(G.Way2_4405, t77168, uint32_t(3)); });
(void)({ const Value t77174 = ({ const Value t77172 = ({ const Value t77169 = w_37467; ({ const Value t77170[] = {(truthy(({ const Value t77171[] = {G14_37460}; call(G.pushed2_4723, undefined, t77171, uint32_t(1)); })) ? Value((num(get(get(G14_37460, NM(330), SITE(49042)), NM(0), SITE(49043))) - 0.25)) : get(G14_37460, NM(99), SITE(49044))), Value(1.7)}; invoke(t77169, NM(886), SITE(49045), t77170, uint32_t(2)); }); }); ({ const Value t77173[] = {Value((-1.0))}; invoke(t77172, NM(613), SITE(49046), t77173, uint32_t(1)); }); }); ({ const Value t77175[] = {Value(1.0)}; invoke(t77174, NM(82), SITE(49047), t77175, uint32_t(1)); }); });
Value go4_37468 = add(get(w_37467, NM(93), SITE(49048)), Value(0.5)); Value len_37469 = add(go4_37468, Value(3.6)); Value foot7_37470 = ({ const Value t77176[] = {G14_37460}; call(G.pushed2_4723, undefined, t77176, uint32_t(1)); });

return made(SHAPE(918), {len_37469, ({ const Value t77177[] = {P14_37459, G14_37460}; call(G.look5_4719, undefined, t77177, uint32_t(2)); }), (truthy(foot7_37470) ? null : listed({add(go4_37468, Value(0.1))})), Value((truthy(foot7_37470) ? 0.0 : (num(len_37469) - 0.1))), ({ Arr* t77178 = array(2); spread(t77178, (truthy(bank6_37463) ? listed({listed({Value(0.6), TX(4284), TX(4285)})}) : Value(array()))); t77178->push(listed({Value((t2_37465 + 0.5)), get(q2_37461, NM(877), SITE(49049)), (truthy(Jmod(num(get(d_37458, NM(1), SITE(49050))), 2.0)) ? TX(4286) : TX(4287))})); Value{t77178}; }), ({ Arr* t77179 = array(3); t77179->push(listed({Value(t1_37464), TX(674), Value(2.0), Value(0.7)})); t77179->push(listed({Value(t2_37465), TX(932), Value(0.0), Value(0.7)})); spread(t77179, (truthy(foot7_37470) ? Value(array()) : listed({listed({get(w_37467, NM(93), SITE(49051)), TX(1047), Value(0.0), Value(0.4)})}))); Value{t77179}; }), Value(function(w5280, "at", 1, {Value(walk4_37466), a2_37462, w_37467, q2_37461, c2_37457, G14_37460, d_37458, Value(t1_37464), Value(t2_37465), go4_37468, Value(bank6_37463), P14_37459, foot7_37470}, 0))});
}
// __export 2
Value w5438(const Call& c) { Globals& G = *now_; (void)c;     Value target_38030 = c[0]; Value all6_38031 = c[1]; Value name_38032{};
for (Keys t79283(all6_38031); t79283.next();) { name_38032 = t79283.now();
(void)({ const Value t79284[] = {target_38030, name_38032, made(SHAPE(966), {element(all6_38031, name_38032), Value(true)})}; call(G.__defProp_1, undefined, t79284, uint32_t(3)); });
}
return undefined;
}
// tape2 3442
Value f5808(Value s2_39934, double x_39935, double y_39936, double w_39937, Value p_39929) { 
(void)({ const Value t83919 = p_39929; ({ const Value t83920[] = {Value((x_39935 - (w_39937 / 2.0))), Value((y_39936 - 6.0)), Value(w_39937), Value(12.0), Value(1.0), TX(5257), TX(4875), Value(0.5)}; invoke(t83919, NM(204), SITE(54729), t83920, uint32_t(8)); }); });
(void)({ const Value t83921 = p_39929; ({ const Value t83922[] = {s2_39934, Value(x_39935), Value(y_39936), Value(8.4), TX(5241), made(SHAPE(1052), {TX(5235), Value(700.0), Value((w_39937 - 4.0)), Value(4.5)})}; invoke(t83921, NM(565), SITE(54730), t83922, uint32_t(6)); }); });
return undefined;
}
// oilT 5124
Value w5925(const Call& c) { (void)c;     Value t_40760 = c[0]; 
return Value(((num(({ const Value t85534 = get(t_40760, NM(2179), SITE(55721)); !t85534.none() ? t85534 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5196
Value w5936(const Call& c) { Globals& G = *now_; (void)c;     Value p_40795 = c[0]; Value S37_40796 = c[1]; Value D9_40797 = c[2]; Value v_40798 = c[3]; 
Value t_40799 = get(v_40798, NM(93), SITE(55783));
(void)({ const Value t85629 = listed({({ const Value t85625[] = {t_40799}; call(G.oilP_177, undefined, t85625, uint32_t(1)); }), ({ const Value t85626[] = {t_40799}; call(G.oilT_178, undefined, t85626, uint32_t(1)); }), ({ const Value t85627[] = {t_40799}; call(G.water_179, undefined, t85627, uint32_t(1)); }), ({ const Value t85628[] = {t_40799, D9_40797}; call(G.fuel_180, undefined, t85628, uint32_t(2)); })}); ({ const Value t85630[] = {Value(function(w5937, "", 2, {p_40795}, 2))}; invoke(t85629, NM(12), SITE(55784), t85630, uint32_t(1)); }); });
(void)({ const Value t85631 = p_40795; ({ const Value t85632[] = {Value((-40.0)), Value(1.0), ({ const Value t85633 = p_40795; ({ const Value t85634[] = {S37_40796, get(v_40798, NM(28), SITE(55785))}; invoke(t85633, NM(1353), SITE(55786), t85634, uint32_t(2)); }); }), TX(4826), Value(78.0), Value(4.2), TX(5418), Value(0.0)}; invoke(t85631, NM(522), SITE(55787), t85632, uint32_t(8)); }); });
(void)({ const Value t85635 = p_40795; ({ const Value t85636[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4060)}; invoke(t85635, NM(207), SITE(55788), t85636, uint32_t(4)); }); });
(void)({ const Value t85637 = p_40795; ({ const Value t85638[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5419)}; invoke(t85637, NM(306), SITE(55789), t85638, uint32_t(5)); }); });
(void)({ const Value t85639 = p_40795; ({ const Value t85640[] = {get(v_40798, NM(57), SITE(55790)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t85641 = v_40798; ({ const Value t85642[] = {TX(5420), TX(5421)}; invoke(t85641, NM(196), SITE(55791), t85642, uint32_t(2)); }); }), ({ Obj* t85643 = object(2); copyInto(t85643, G.DIN_190); t85643->put(NM(2400), Value(21.0)); Value{t85643}; })}; invoke(t85639, NM(2430), SITE(55792), t85640, uint32_t(6)); }); });
(void)({ const Value t85644 = p_40795; ({ const Value t85645[] = {get(v_40798, NM(867), SITE(55793)), Value((-28.0)), Value(53.5), Value(15.5), TX(5420), ({ Obj* t85646 = object(2); copyInto(t85646, G.DIN_190); t85646->put(NM(2400), Value(46.0)); Value{t85646}; })}; invoke(t85644, NM(2430), SITE(55794), t85645, uint32_t(6)); }); });
(void)({ const Value t85647 = p_40795; ({ const Value t85648[] = {get(v_40798, NM(2439), SITE(55795)), Value((-28.0)), Value(68.5), Value(7.5), TX(5422), made(SHAPE(1059), {Value(1.0)})}; invoke(t85647, NM(60), SITE(55796), t85648, uint32_t(6)); }); });
return undefined;
}
// back 6239
Value w6009(const Call& c) { (void)c; Value self = c.self;    Value p_41218 = c[0]; Value S37_41219 = c[1]; 
Value x_41220 = get(p_41218, NM(0), SITE(56747));
(void)({ const Value t87203 = p_41218; ({ const Value t87204[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t87203, NM(204), SITE(56748), t87204, uint32_t(6)); }); });
(void)({ const Value t87205 = p_41218; ({ const Value t87206[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t87205, NM(2454), SITE(56749), t87206, uint32_t(5)); }); });
(void)({ const Value t87207 = p_41218; ({ const Value t87208[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5529), Value(1.4)}; invoke(t87207, NM(204), SITE(56750), t87208, uint32_t(8)); }); });
for (Walk t87209(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t87209.next();) { const Value t87210 = listOf(t87209.now()); Value a2_41222 = element(t87210, 0.0); Value b_41223 = element(t87210, 1.0);
(void)({ const Value t87211 = p_41218; ({ const Value t87212[] = {a2_41222, b_41223, Value(4.4), Value((num(a2_41222) * num(b_41223)))}; invoke(t87211, NM(2446), SITE(56751), t87212, uint32_t(4)); }); });
}

(void)f6010(113.0, TX(4804), TX(5744), x_41220);
(void)({ const Value t87213 = x_41220; invoke(t87213, NM(54), SITE(56752), nullptr, uint32_t(0)); });
(void)({ const Value t87214 = x_41220; ({ const Value t87215[] = {Value(0.0), Value(2.0)}; invoke(t87214, NM(153), SITE(56753), t87215, uint32_t(2)); }); });
(void)({ const Value t87216 = x_41220; ({ const Value t87217[] = {Value(0.94), Value(0.94)}; invoke(t87216, NM(128), SITE(56754), t87217, uint32_t(2)); }); });
(void)f6010(113.0, ({ const Value t87218 = p_41218; ({ const Value t87219[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(5745), TX(5746)}; invoke(t87218, NM(1031), SITE(56755), t87219, uint32_t(6)); }); }), undefined, x_41220);
(void)({ const Value t87220 = x_41220; invoke(t87220, NM(61), SITE(56756), nullptr, uint32_t(0)); });
(void)({ const Value t87221 = self; ({ const Value t87222[] = {p_41218, S37_41219, Value(function(w6011, "", 0, {}, 2))}; invoke(t87221, NM(146), SITE(56757), t87222, uint32_t(3)); }); });
(void)({ const Value t87223 = p_41218; ({ const Value t87224[] = {S37_41219, get(S37_41219, NM(1067), SITE(56758)), get(S37_41219, NM(252), SITE(56759)), Value(98.6), Value(2.0), TX(5747)}; invoke(t87223, NM(869), SITE(56760), t87224, uint32_t(6)); }); });
(void)({ const Value t87225 = p_41218; ({ const Value t87226[] = {S37_41219, Value(67.0), Value(14.0), TX(5747), made(SHAPE(1086), {made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t87227 = get(S37_41219, NM(252), SITE(56761)); (num(t87227) / num(get(S37_41219, NM(2452), SITE(56762)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t87225, NM(2432), SITE(56763), t87226, uint32_t(5)); }); });
for (Walk t87228(listed({Value((-1.0)), Value(1.0)})); t87228.next();) { Value m3_41227 = t87228.now();
(void)({ const Value t87229 = p_41218; ({ const Value t87230[] = {TX(5747), Value(1.2), Value((num(m3_41227) * 25.0)), Value(12.0), Value((num(m3_41227) * 25.0)), Value(47.0)}; invoke(t87229, NM(195), SITE(56764), t87230, uint32_t(6)); }); });
}
(void)({ const Value t87231 = p_41218; ({ const Value t87232[] = {TX(5747), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t87231, NM(195), SITE(56765), t87232, uint32_t(6)); }); });
(void)({ const Value t87233 = p_41218; ({ const Value t87234[] = {TX(5748), Value((-86.0)), Value(60.5), Value(8.0), TX(5747), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t87233, NM(565), SITE(56766), t87234, uint32_t(6)); }); });
(void)({ const Value t87235 = p_41218; ({ const Value t87236[] = {TX(5749), Value(20.0), Value(60.5), Value(8.0), TX(5747), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t87235, NM(565), SITE(56767), t87236, uint32_t(6)); }); });
for (Walk t87237(listed({listed({Value((-93.0)), TX(5750)}), listed({Value((-31.0)), TX(5751)}), listed({Value(31.0), TX(5752)}), listed({Value(93.0), TX(5753)})})); t87237.next();) { const Value t87238 = listOf(t87237.now()); Value px3_41228 = element(t87238, 0.0); Value s2_41229 = element(t87238, 1.0);
{
(void)({ const Value t87239 = p_41218; ({ const Value t87240[] = {Value((num(px3_41228) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(5754)}; invoke(t87239, NM(204), SITE(56768), t87240, uint32_t(6)); }); });
(void)({ const double t87241 = 0.9; set(get(p_41218, NM(0), SITE(56769)), NM(151), Value(t87241), SITE(56770)); t87241; });
(void)({ const Value t87242 = p_41218; ({ const Value t87243[] = {s2_41229, px3_41228, Value(87.8), Value(8.0), TX(5755), made(SHAPE(1052), {TX(5235), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t87242, NM(565), SITE(56771), t87243, uint32_t(6)); }); });
(void)({ const double t87244 = 1.0; set(get(p_41218, NM(0), SITE(56772)), NM(151), Value(t87244), SITE(56773)); t87244; });
}
}
return undefined;
}
// lit 7112
Value w6110(const Call& c) { (void)c;   const bool on13_41625 = truthy(c.fn->held_()[0]); const bool test_41628 = truthy(c.fn->held_()[1]); const double rpm_41629 = num(c.fn->held_()[2]);  Value f3_41650 = c[0]; 
return Value((on13_41625 && (test_41628 || less(Value(rpm_41629), f3_41650, 3))));
}
// n 7560
Value w6130(const Call& c) { (void)c;     Value r_41755 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t88739[] = {Value(4.0)}; call(r_41755, undefined, t88739, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// area 9356
Value w6226(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value ink_42111 = c.fn->held_()[3]; const Value x_42108 = c.fn->held_()[4]; const Value m3_42110 = c.fn->held_()[5]; const Value dir_42112 = c.fn->held_()[6]; const Value y_42109 = c.fn->held_()[7];  Value l_42118 = c[0]; Value f3_42119 = c[1]; Value t89281 = c[2]; if (t89281.undef()) t89281 = Value(true); Value s2_42120 = t89281; 
(void)({ const Value t89282 = c2_42113; invoke(t89282, NM(132), SITE(58349), nullptr, uint32_t(0)); });
(void)({ const Value t89283 = l_42118; ({ const Value t89284[] = {Value(function(w6227, "", 2, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 2))}; invoke(t89283, NM(12), SITE(58350), t89284, uint32_t(1)); }); });
(void)({ const Value t89285 = c2_42113; invoke(t89285, NM(137), SITE(58351), nullptr, uint32_t(0)); });
for (Walk t89286((truthy(({ const Value t89287 = global(NM(126), SITE(58352)); ({ const Value t89288[] = {f3_42119}; invoke(t89287, NM(1505), SITE(58353), t89288, uint32_t(1)); }); })) ? f3_42119 : listed({f3_42119}))); t89286.next();) { Value q2_42124 = t89286.now();
{
(void)({ const Value t89289 = q2_42124; set(c2_42113, NM(49), t89289, SITE(58354)); t89289; });
(void)({ const Value t89290 = c2_42113; invoke(t89290, NM(134), SITE(58355), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_42120)) {
{
(void)({ const Value t89291 = ink_42111; set(c2_42113, NM(131), t89291, SITE(58356)); t89291; });
(void)({ const Value t89292 = c2_42113; invoke(t89292, NM(136), SITE(58357), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sun 10954
Value w6363(const Call& c) { (void)c;   const Value K_42995 = c.fn->held_()[0];  Value q2_42997 = c[0]; 
return ({ const Value t91582 = K_42995; ({ const Value t91583[] = {({ const Value t91584 = K_42995; ({ const Value t91585[] = {({ const Value t91586 = get(K_42995, NM(190), SITE(59788)); ({ const Value t91587[] = {q2_42997}; invoke(t91586, NM(350), SITE(59789), t91587, uint32_t(1)); }); }), get(get(K_42995, NM(190), SITE(59790)), NM(62), SITE(59791)), Value(0.14)}; invoke(t91584, NM(189), SITE(59792), t91585, uint32_t(3)); }); })}; invoke(t91582, NM(188), SITE(59793), t91583, uint32_t(1)); }); });
}
// bavfarm 13275
Value w6507(const Call& c) { (void)c;     Value K_44082 = c[0]; Value i_44083 = c[1]; Value T4_44084 = c[2]; 
Value P14_44085 = f89(K_44082, T4_44084, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94836 = T4_44084; ({ const Value t94837[] = {Value(1.0)}; invoke(t94836, NM(97), SITE(62124), t94837, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_44086 = ({ Value t94840 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t94840, double(i32((num(({ const Value t94838 = T4_44084; ({ const Value t94839[] = {Value(2.0)}; invoke(t94838, NM(97), SITE(62125), t94839, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_44087 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t94841 = P14_44085; ({ const Value t94842[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_44087, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t94841, NM(123), SITE(62126), t94842, uint32_t(9)); }); });
(void)({ const Value t94843 = P14_44085; ({ const Value t94844[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_44086}; invoke(t94843, NM(204), SITE(62127), t94844, uint32_t(5)); }); });
(void)({ const Value t94845 = P14_44085; ({ const Value t94846[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t94845, NM(204), SITE(62128), t94846, uint32_t(5)); }); });
(void)({ const Value t94847 = P14_44085; ({ const Value t94848[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_44087}; invoke(t94847, NM(203), SITE(62129), t94848, uint32_t(2)); }); });
(void)({ const Value t94849 = P14_44085; ({ const Value t94850[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_44086}; invoke(t94849, NM(203), SITE(62130), t94850, uint32_t(2)); }); });
(void)({ const Value t94851 = P14_44085; ({ const Value t94852[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_44083, NM(72), SITE(62131)), made(SHAPE(25), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t94851, NM(214), SITE(62132), t94852, uint32_t(10)); }); });
(void)({ const Value t94853 = P14_44085; ({ const Value t94854[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_44086}; invoke(t94853, NM(204), SITE(62133), t94854, uint32_t(5)); }); });
if ((less(get(get(K_44082, NM(190), SITE(62134)), NM(223), SITE(62135)), Value(0.1), 1) && less(get(K_44082, NM(300), SITE(62136)), Value(0.3), 0))) {
(void)({ const Value t94855 = P14_44085; ({ const Value t94856[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t94859 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t94859, double(i32((num(({ const Value t94857 = T4_44084; ({ const Value t94858[] = {Value(4.0)}; invoke(t94857, NM(97), SITE(62137), t94858, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t94855, NM(204), SITE(62138), t94856, uint32_t(6)); }); });
}
(void)({ const Value t94860 = P14_44085; ({ const Value t94861[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t94862 = P14_44085; ({ const Value t94863[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t94862, NM(209), SITE(62139), t94863, uint32_t(1)); }); })}; invoke(t94860, NM(203), SITE(62140), t94861, uint32_t(2)); }); });
(void)({ const Value t94864 = P14_44085; ({ const Value t94865[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t94864, NM(204), SITE(62141), t94865, uint32_t(5)); }); });
(void)({ const Value t94866 = P14_44085; ({ const Value t94867[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t94866, NM(203), SITE(62142), t94867, uint32_t(2)); }); });
(void)({ const Value t94868 = P14_44085; ({ const Value t94869[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44083, NM(72), SITE(62143))), 6.0))}; invoke(t94868, NM(221), SITE(62144), t94869, uint32_t(5)); }); });
if (less(({ const Value t94870 = T4_44084; ({ const Value t94871[] = {Value(5.0)}; invoke(t94870, NM(97), SITE(62145), t94871, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_44088 = 0.0;
for (; (e_44088 < 5.0); (e_44088 = (e_44088 + 1.0))) {
(void)({ const Value t94873 = P14_44085; ({ const Value t94874[] = {Value((43.0 + (e_44088 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t94873, NM(204), SITE(62146), t94874, uint32_t(5)); }); });
} }
}
return undefined;
}
// farmstead 13824
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value K_44406 = c[0]; Value i_44407 = c[1]; Value T4_44408 = c[2]; 
double k_44409 = double(i32((num(({ const Value t95862 = T4_44408; ({ const Value t95863[] = {Value(1.0)}; invoke(t95862, NM(97), SITE(62720), t95863, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_44410 = f89(K_44406, T4_44408, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t95864 = T4_44408; ({ const Value t95865[] = {Value(2.0)}; invoke(t95864, NM(97), SITE(62721), t95865, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44411 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_44409);
(void)({ const Value t95866 = P14_44410; ({ const Value t95867[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_266, Value(((k_44409 == 1.0) ? 2.0 : 0.0))}; invoke(t95866, NM(123), SITE(62722), t95867, uint32_t(8)); }); });
(void)({ const Value t95868 = P14_44410; ({ const Value t95869[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t95868, NM(204), SITE(62723), t95869, uint32_t(5)); }); });
(void)({ const Value t95870 = P14_44410; ({ const Value t95871[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t95870, NM(204), SITE(62724), t95871, uint32_t(5)); }); });
(void)({ const Value t95872 = P14_44410; ({ const Value t95873[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_44411, G.TILE_266}; invoke(t95872, NM(213), SITE(62725), t95873, uint32_t(7)); }); });
(void)({ const Value t95874 = P14_44410; ({ const Value t95875[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_44407, NM(72), SITE(62726)), made(SHAPE(25), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t95874, NM(214), SITE(62727), t95875, uint32_t(10)); }); });
(void)({ const Value t95876 = P14_44410; ({ const Value t95877[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t95876, NM(123), SITE(62728), t95877, uint32_t(8)); }); });
if (less(({ const Value t95878 = T4_44408; ({ const Value t95879[] = {Value(3.0)}; invoke(t95878, NM(97), SITE(62729), t95879, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t95880 = P14_44410; ({ const Value t95881[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t95880, NM(215), SITE(62730), t95881, uint32_t(5)); }); });
(void)({ const Value t95882 = P14_44410; ({ const Value t95883[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t95882, NM(208), SITE(62731), t95883, uint32_t(5)); }); });
}
}
(void)({ const Value t95884 = P14_44410; ({ const Value t95885[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(70), Value(Jmod(num(get(i_44407, NM(72), SITE(62732))), 5.0))}; invoke(t95884, NM(221), SITE(62733), t95885, uint32_t(5)); }); });
if ((k_44409 == 0.0)) {
{
(void)({ const Value t95886 = P14_44410; ({ const Value t95887[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t95886, NM(203), SITE(62734), t95887, uint32_t(2)); }); });
}
}
return undefined;
}
// function 13894
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value K_44435 = c[0]; Value i_44436 = c[1]; Value T4_44437 = c[2]; 
Value g_44438 = ({ const Value t95982 = K_44435; ({ const Value t95983[] = {Value(0.5), get(T4_44437, NM(191), SITE(62803))}; invoke(t95982, NM(349), SITE(62804), t95983, uint32_t(2)); }); }); double m3_44439 = (num(get(T4_44437, NM(191), SITE(62805))) * num(g_44438)); double n3_44440 = (9.0 + double(i32((num(({ const Value t95984 = T4_44437; ({ const Value t95985[] = {Value(1.0)}; invoke(t95984, NM(97), SITE(62806), t95985, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_44441 = ({ const Value t95986[] = {K_44435, i_44436}; call(G.regionAt_440, undefined, t95986, uint32_t(2)); }); Value l_44442 = Value(array());
{ double e_44446 = 0.0;
for (; (e_44446 < n3_44440); (e_44446 = (e_44446 + 1.0))) {
{
double back4_44447 = double(i32(e_44446) & i32(1.0)); double a2_44448 = ({ double t95990 = ((e_44446 - (n3_44440 / 2.0)) * 10.5); (t95990 + (4.0 * (num(({ const Value t95988 = T4_44437; ({ const Value t95989[] = {Value(2.0), Value(e_44446)}; invoke(t95988, NM(97), SITE(62807), t95989, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back4_44447) && (a2_44448 > (-14.0))) && (a2_44448 < 24.0))) {
continue;
}
(void)({ const Value t95991 = l_44442; ({ const Value t95992[] = {listed({Value(a2_44448), Value((truthy(back4_44447) ? 3.4 : 0.0)), Value(e_44446)})}; invoke(t95991, NM(5), SITE(62808), t95992, uint32_t(1)); }); });
}
} }
(void)({ const Value t95993 = l_44442; ({ const Value t95994[] = {Value(function(w6547, "", 2, {}, 2))}; invoke(t95993, NM(21), SITE(62809), t95994, uint32_t(1)); }); });
Value P14_44443 = f89(K_44435, T4_44437, made(SHAPE(1143), {g_44438})); Value P1_44444 = f89(K_44435, T4_44437, made(SHAPE(1140), {g_44438, Value(1.6)})); Value house7_44445 = Value(function(w6548, "house7", 1, {K_44435, T4_44437, Value(m3_44439), i_44436}, 2));
(void)({ const Value t95995 = P14_44443; ({ const Value t95996[] = {listed({listed({Value((((-n3_44440) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_44440) * 5.6)), Value(3.6)}), listed({Value((n3_44440 * 5.6)), Value(3.6)}), listed({Value(((n3_44440 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_44437, NM(1106), SITE(62810)), Value(false)}; invoke(t95995, NM(203), SITE(62811), t95996, uint32_t(3)); }); });
(void)({ const Value t95997 = P14_44443; ({ const Value t95998[] = {Value((((-n3_44440) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44436, NM(72), SITE(62812))), 5.0))}; invoke(t95997, NM(221), SITE(62813), t95998, uint32_t(5)); }); });
for (Walk t95999(l_44442); t95999.next();) { Value q2_44454 = t95999.now();
if (truthy(element(q2_44454, 1.0))) {
(void)({ const Value t96000[] = {q2_44454}; call(house7_44445, undefined, t96000, uint32_t(1)); });
}
}
{ double e_44455 = 0.0;
for (; (e_44455 < 3.0); (e_44455 = (e_44455 + 1.0))) {
(void)({ const Value t96002 = P14_44443; ({ const Value t96003[] = {Value(({ double t96006 = (((-n3_44440) * 4.0) + ((e_44455 * n3_44440) * 3.7)); (t96006 + (6.0 * num(({ const Value t96004 = T4_44437; ({ const Value t96005[] = {Value(7.0), Value(e_44455)}; invoke(t96004, NM(97), SITE(62814), t96005, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t96007 = T4_44437; ({ const Value t96008[] = {Value(8.0), Value(e_44455)}; invoke(t96007, NM(97), SITE(62815), t96008, uint32_t(2)); }); }))))), TX(70), Value(({ double t96009 = e_44455; (t96009 + Jmod(num(get(i_44436, NM(72), SITE(62816))), 4.0)); }))}; invoke(t96002, NM(221), SITE(62817), t96003, uint32_t(5)); }); });
} }
(void)({ const Value t96010 = P1_44444; ({ const Value t96011[] = {Value((-6.0)), Value(function(w6549, "", 0, {P1_44444, i_44436, type_44441}, 2))}; invoke(t96010, NM(200), SITE(62818), t96011, uint32_t(2)); }); });
for (Walk t96012(l_44442); t96012.next();) { Value q2_44456 = t96012.now();
if (!truthy(element(q2_44456, 1.0))) {
(void)({ const Value t96013[] = {q2_44456}; call(house7_44445, undefined, t96013, uint32_t(1)); });
}
}
(void)({ const Value t96014 = P14_44443; ({ const Value t96015[] = {Value(((n3_44440 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(70), Value(3.0)}; invoke(t96014, NM(221), SITE(62819), t96015, uint32_t(5)); }); });
return undefined;
}
// hole 17252
Value w6766(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45565 = c[0]; 
Value h4_45566 = ({ const Value t98681 = G.holes_531; ({ const Value t98682[] = {q2_45565}; invoke(t98681, NM(147), SITE(64450), t98682, uint32_t(1)); }); });
if (!truthy(h4_45566)) {
{
(void)(h4_45566 = construct(global(NM(342), SITE(64451)), nullptr, uint32_t(0)));
(void)({ const Value t98683 = h4_45566; ({ const Value t98684[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t98683, NM(227), SITE(64452), t98684, uint32_t(4)); }); });
(void)({ const Value t98685 = h4_45566; ({ const Value t98686[] = {q2_45565}; invoke(t98685, NM(2490), SITE(64453), t98686, uint32_t(1)); }); });
(void)({ const Value t98687 = G.holes_531; ({ const Value t98688[] = {q2_45565, h4_45566}; invoke(t98687, NM(150), SITE(64454), t98688, uint32_t(2)); }); });
}
}
return h4_45566;
}
// do 18521
Value w6826(const Call& c) { (void)c;     Value q2_45758 = c[0]; 
(void)({ const double t99186 = 0.7; set(q2_45758, NM(180), Value(t99186), SITE(64870)); t99186; });
return undefined;
}
// at 18745
Value w6838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45785 = c[0]; 
double k_45786 = std::floor((num(s2_45785) / G.STEP_617));
Value q2_45787 = ({ const Value t99228 = get(self, NM(191), SITE(64916)); ({ const Value t99229[] = {Value(k_45786)}; invoke(t99228, NM(147), SITE(64917), t99229, uint32_t(1)); }); });
if (!truthy(q2_45787)) {
{
if (less(get(get(self, NM(191), SITE(64918)), NM(148), SITE(64919)), Value(1500.0), 1)) {
for (Walk t99230(({ const Value t99231 = get(self, NM(191), SITE(64920)); invoke(t99231, NM(415), SITE(64921), nullptr, uint32_t(0)); })); t99230.next();) { Value n3_45790 = t99230.now();
{
(void)({ const Value t99232 = get(self, NM(191), SITE(64922)); ({ const Value t99233[] = {n3_45790}; invoke(t99232, NM(471), SITE(64923), t99233, uint32_t(1)); }); });
if (less(get(get(self, NM(191), SITE(64924)), NM(148), SITE(64925)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_45788 = ({ const Value t99234 = get(self, NM(32), SITE(64926)); ({ const Value t99235[] = {Value(((k_45786 + 0.5) * G.STEP_617)), Value(0.0)}; invoke(t99234, NM(6), SITE(64927), t99235, uint32_t(2)); }); }); Value c2_45789 = ({ const Value t99236 = get(self, NM(32), SITE(64928)); ({ const Value t99237[] = {Value(((k_45786 + 0.5) * G.STEP_617))}; invoke(t99236, NM(87), SITE(64929), t99237, uint32_t(1)); }); });
(void)(q2_45787 = made(SHAPE(1187), {Value(std::floor(num(add(get(c2_45789, NM(86), SITE(64930)), Value(0.02))))), Value(std::floor(num(add(get(c2_45789, NM(191), SITE(64931)), Value(0.02))))), ({ const Value t99238 = get(self, NM(32), SITE(64932)); ({ const Value t99239[] = {Value(((k_45786 + 0.5) * G.STEP_617))}; invoke(t99238, NM(376), SITE(64933), t99239, uint32_t(1)); }); }), get(p_45788, NM(443), SITE(64934)), get(p_45788, NM(385), SITE(64935)), Value(equal(get(p_45788, NM(385), SITE(64936)), TX(161))), get(p_45788, NM(348), SITE(64937)), get(p_45788, NM(66), SITE(64938)), get(p_45788, NM(427), SITE(64939)), get(p_45788, NM(364), SITE(64940)), Value(std::fabs(num(get(p_45788, NM(456), SITE(64941))))), Value(k_45786), Value(false)}));
(void)({ const Value t99240 = get(self, NM(191), SITE(64942)); ({ const Value t99241[] = {Value(k_45786), q2_45787}; invoke(t99240, NM(150), SITE(64943), t99241, uint32_t(2)); }); });
}
}
return q2_45787;
}
// ask 20698
Value w7023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_46796 = c[0]; 
Value H5_46797 = get(self, NM(522), SITE(67913));
if (truthy(get(H5_46797, NM(171), SITE(67914)))) {
{
return ({ const Value t102048 = H5_46797; ({ const Value t102049[] = {side7_46796}; invoke(t102048, NM(492), SITE(67915), t102049, uint32_t(1)); }); });
}
}
if (less(side7_46796, Value(0.0), 0)) {
{
Value N8_46798 = get(self, NM(1364), SITE(67916)); Value out7_46799 = ({ const Value t102051 = ({ const Value t102050 = get(self, NM(37), SITE(67917)); truthy(t102050) ? t102050 : Value(less(get(self, NM(886), SITE(67918)), Value(0.0), 1)); }); truthy(t102051) ? t102051 : Value(less(get(self, NM(892), SITE(67919)), Value(0.5), 1)); }); Value busy3_46800 = ({ const bool t102054 = less(N8_46798, Value(2.0), 0); !t102054 ? Value(t102054) : ({ const Value t102052 = get(self, NM(156), SITE(67920)); ({ const Value t102053[] = {Value(function(w7024, "", 1, {self}, 2))}; invoke(t102052, NM(8), SITE(67921), t102053, uint32_t(1)); }); }); });
if (truthy((less(N8_46798, Value(2.0), 0) ? ({ const Value t102055 = out7_46799; truthy(t102055) ? t102055 : Value(!truthy(busy3_46800)); }) : out7_46799))) {
{
(void)({ const Value t102056 = N8_46798; set(H5_46797, NM(86), t102056, SITE(67922)); t102056; });
(void)({ const double t102059 = (less(N8_46798, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t102058 = (num(N8_46798) - 1.0); Jmin(t102058, Jround(({ Value t102057 = get(self, NM(892), SITE(67923)); Jmax(num(t102057), num(get(self, NM(1432), SITE(67924)))); }))); }))); set(H5_46797, NM(493), Value(t102059), SITE(67925)); t102059; });
Value ok2_46802 = ({ const Value t102060 = H5_46797; ({ const Value t102061[] = {Value((-1.0))}; invoke(t102060, NM(492), SITE(67926), t102061, uint32_t(1)); }); });
if (truthy(ok2_46802)) {
{
(void)({ const bool t102063 = ({ const bool t102062 = true; set(H5_46797, NM(171), Value(t102062), SITE(67927)); t102062; }); set(self, NM(1661), Value(t102063), SITE(67928)); t102063; });
(void)({ const bool t102064 = false; set(self, NM(37), Value(t102064), SITE(67929)); t102064; });
(void)({ const double t102065 = 0.0; set(self, NM(886), Value(t102065), SITE(67930)); t102065; });
return Value(true);
}
}
if (less(N8_46798, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1364), SITE(67931)), Value(1.0), 1)) {
(void)({ const bool t102066 = less(side7_46796, Value(0.0), 0); set(self, NM(37), Value(t102066), SITE(67932)); t102066; });
} else {
{
(void)({ const bool t102067 = false; set(self, NM(37), Value(t102067), SITE(67933)); t102067; });
(void)({ const double t102068 = (less(side7_46796, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(886), Value(t102068), SITE(67934)); t102068; });
(void)({ const double t102069 = (less(side7_46796, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(882), Value(t102069), SITE(67935)); t102069; });
}
}
return Value(true);
}
// sneeze 21663
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value t_47085 = c[0]; 
Value a2_47086 = ({ const Value t102977[] = {t_47085, Value(0.1), Value(0.9)}; call(G.ease2_678, undefined, t102977, uint32_t(3)); }); double j_47087 = ({ Value t102980 = ({ const Value t102978[] = {t_47085, Value(1.0), Value(1.12)}; call(G.ease2_678, undefined, t102978, uint32_t(3)); }); (num(t102980) * (1.0 - num(({ const Value t102979[] = {t_47085, Value(1.3), Value(1.9)}; call(G.ease2_678, undefined, t102979, uint32_t(3)); })))); });
return made(SHAPE(1231), {Value(((((-0.12) * num(a2_47086)) * (1.0 - j_47087)) + (0.5 * j_47087))), ({ const Value t102981[] = {G.D2_681, listed({Value(0.13), Value(0.1)}), a2_47086}; call(G.mid2_680, undefined, t102981, uint32_t(3)); }), G.E_682, Value(((((-0.35) * num(a2_47086)) * (1.0 - j_47087)) + (0.5 * j_47087)))});
}
// under 21712
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value t_47116 = c[0]; 
return made(SHAPE(1243), {Value(0.14), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t103023[] = {Value((num(t_47116) * 5.0))}; call(G.sin2_668, undefined, t103023, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// guitar 21735
Value w7093(const Call& c) { Globals& G = *now_; (void)c;     Value t_47129 = c[0]; 
return made(SHAPE(1248), {listed({Value((0.1 + (0.02 * num(({ const Value t103049[] = {Value((num(t_47129) * 9.0))}; call(G.sin2_668, undefined, t103049, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t103050[] = {Value((num(t_47129) * 9.0))}; call(G.sin2_668, undefined, t103050, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t103051[] = {Value((num(t_47129) * 2.0))}; call(G.sin2_668, undefined, t103051, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t103052[] = {Value((num(t_47129) * 4.5))}; call(G.sin2_668, undefined, t103052, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// shoulder 21771
Value w7117(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(566), {listed({Value(0.08), Value(0.2)}), G.E_682, Value(0.06)});
}
// build 22869
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47330 = c[0]; 
if (truthy(get(q2_47330, NM(1220), SITE(69181)))) {
return q2_47330;
}
(void)({ const Value t103383 = ({ const Value t103381[] = {({ const Value t103382[] = {get(q2_47330, NM(31), SITE(69182)), Value(0.55)}; call(G.smooth_703, undefined, t103382, uint32_t(2)); })}; call(G.P4_704, undefined, t103381, uint32_t(1)); }); set(q2_47330, NM(766), t103383, SITE(69183)); t103383; });
if (truthy(get(q2_47330, NM(744), SITE(69184)))) {
{
Value l_47331 = Value(array()); Value n3_47332 = lengthOf(get(q2_47330, NM(31), SITE(69185)), SITE(69186));
{ double i_47334 = 0.0;
for (; less(Value(i_47334), n3_47332, 0); (i_47334 = (i_47334 + 1.0))) {
{
Value a2_47335 = ({ Value t103385 = get(q2_47330, NM(31), SITE(69187)); element(t103385, i_47334); }); Value b_47336 = ({ Value t103386 = get(q2_47330, NM(31), SITE(69188)); element(t103386, Jmod((i_47334 + 1.0), num(n3_47332))); }); Value d_47337 = ({ const Value t103387[] = {Value(({ Value t103388 = element(b_47336, 0.0); (num(t103388) - num(element(a2_47335, 0.0))); })), Value(({ Value t103389 = element(b_47336, 1.0); (num(t103389) - num(element(a2_47335, 1.0))); }))}; call(G.hypot3_695, undefined, t103387, uint32_t(2)); }); Value k_47338 = ({ const Value t103390[] = {Value(1.0), Value(Jround((num(d_47337) / (0.115 / (less(get(q2_47330, NM(744), SITE(69189)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_691, undefined, t103390, uint32_t(2)); });
{ double e_47339 = 0.0;
for (; less(Value(e_47339), k_47338, 0); (e_47339 = (e_47339 + 1.0))) {
(void)({ const Value t103392 = l_47331; ({ const Value t103393[] = {listed({({ const Value t103394[] = {element(a2_47335, 0.0), element(b_47336, 0.0), Value((e_47339 / num(k_47338)))}; call(G.mix_26, undefined, t103394, uint32_t(3)); }), ({ const Value t103395[] = {element(a2_47335, 1.0), element(b_47336, 1.0), Value((e_47339 / num(k_47338)))}; call(G.mix_26, undefined, t103395, uint32_t(3)); })})}; invoke(t103392, NM(5), SITE(69190), t103393, uint32_t(1)); }); });
} }
}
} }
Value s2_47333 = glue({TX(2295), ({ const Value t103396 = element(element(l_47331, 0.0), 0.0); ({ const Value t103397[] = {Value(3.0)}; invoke(t103396, NM(145), SITE(69191), t103397, uint32_t(1)); }); }), TX(183), ({ const Value t103398 = element(element(l_47331, 0.0), 1.0); ({ const Value t103399[] = {Value(3.0)}; invoke(t103398, NM(145), SITE(69192), t103399, uint32_t(1)); }); })});
{ double i_47340 = 0.0;
for (; ({ double t103401 = i_47340; less(Value(t103401), lengthOf(l_47331, SITE(69193)), 0); }); (i_47340 = (i_47340 + 1.0))) {
{
Value a2_47341 = element(l_47331, i_47340); Value b_47342 = element(l_47331, ({ double t103402 = (i_47340 + 1.0); Jmod(t103402, num(lengthOf(l_47331, SITE(69194)))); })); double r_47343 = (num(({ const Value t103403[] = {Value(({ Value t103404 = element(b_47342, 0.0); (num(t103404) - num(element(a2_47341, 0.0))); })), Value(({ Value t103405 = element(b_47342, 1.0); (num(t103405) - num(element(a2_47341, 1.0))); }))}; call(G.hypot3_695, undefined, t103403, uint32_t(2)); })) * 0.62);
(void)(s2_47333 = ({ Value t103414 = s2_47333; add(t103414, glue({TX(6188), ({ const Value t103406 = Value(r_47343); ({ const Value t103407[] = {Value(3.0)}; invoke(t103406, NM(145), SITE(69195), t103407, uint32_t(1)); }); }), TX(183), ({ const Value t103408 = Value(r_47343); ({ const Value t103409[] = {Value(3.0)}; invoke(t103408, NM(145), SITE(69196), t103409, uint32_t(1)); }); }), TX(6189), ({ const Value t103410 = element(b_47342, 0.0); ({ const Value t103411[] = {Value(3.0)}; invoke(t103410, NM(145), SITE(69197), t103411, uint32_t(1)); }); }), TX(183), ({ const Value t103412 = element(b_47342, 1.0); ({ const Value t103413[] = {Value(3.0)}; invoke(t103412, NM(145), SITE(69198), t103413, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t103416 = ({ const Value t103415[] = {add(s2_47333, TX(3404))}; call(G.P4_704, undefined, t103415, uint32_t(1)); }); set(q2_47330, NM(766), t103416, SITE(69199)); t103416; });
}
}
(void)({ const Value t103419 = ({ const Value t103417[] = {({ const Value t103418[] = {get(q2_47330, NM(156), SITE(69200)), Value(0.55)}; call(G.smooth_703, undefined, t103418, uint32_t(2)); })}; call(G.P4_704, undefined, t103417, uint32_t(1)); }); set(q2_47330, NM(176), t103419, SITE(69201)); t103419; });
return ({ ({ const bool t103420 = true; set(q2_47330, NM(1220), Value(t103420), SITE(69202)); t103420; }); (q2_47330); });
}
// function 25831
Value w7258(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47626 = c.fn->held_()[0]; const Value X_47619 = c.fn->held_()[1]; const Value R3_47622 = c.fn->held_()[2];  Value d_47627 = c[0]; 
return Value(({ double t103932 = std::fabs(((({ Value t103931 = get(i_47626, NM(81), SITE(69547)); (num(t103931) - num(get(G.STOP_527, NM(127), SITE(69548)))); }) - num(d_47627)) - num(X_47619))); less(Value(t103932), add(R3_47622, Value(8.0)), 0); }));
}
// need 26046
Value w7288(const Call& c) { Globals& G = *now_; (void)c;     Value len_47725 = c[0]; Value t104124 = c[1]; if (t104124.undef()) t104124 = Value(1.8); Value wid_47726 = t104124; 
Value k_47727 = add(add(Value(Jround((num(len_47725) * 5.0))), TX(183)), wid_47726);
Value n3_47728 = ({ const Value t104125 = G.need__838; ({ const Value t104126[] = {k_47727}; invoke(t104125, NM(147), SITE(69658), t104126, uint32_t(1)); }); });
if (({ Value t104127 = n3_47728; equal(t104127, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_47728 = Value(0.3));
for (; less(n3_47728, Value(6.0), 0); (void)(n3_47728 = add(n3_47728, Value(0.1)))) {
if (!truthy(get(({ Value t104131 = made(SHAPE(1280), {Value(0.0), get(G.STOP_527, NM(820), SITE(69659)), Value(0.0), len_47725, Value(0.0), wid_47726}); Value t104132 = get(G.YARD_816, NM(827), SITE(69660)); f685(t104131, t104132, Value(0.0), listed({made(SHAPE(1279), {({ const Value t104129[] = {add(({ double t104130 = (num(len_47725) / 2.0); add(Value(t104130), n3_47728); }), Value(2.2)), get(G.STOP_527, NM(820), SITE(69661)), Value(4.4), Value(1.8)}; call(G.box3_828, undefined, t104129, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(823), SITE(69662)))) {
break;
}
} }
(void)({ const Value t104133 = G.need__838; ({ const Value t104134[] = {k_47727, n3_47728}; invoke(t104133, NM(150), SITE(69663), t104134, uint32_t(2)); }); });
}
}
return n3_47728;
}
// inside9 26331
Value f7333(Value S37_47845, Value k_47848) { 
return lengthOf(({ const Value t104509 = get(S37_47845, NM(156), SITE(70023)); ({ const Value t104510[] = {Value(function(w7334, "", 1, {k_47848}, 2))}; invoke(t104509, NM(4), SITE(70024), t104510, uint32_t(1)); }); }), SITE(70025));
}
// function 27879
Value w7433(const Call& c) { (void)c;     Value q2_48241 = c[0]; 
return Value(!truthy(get(q2_48241, NM(825), SITE(71397))));
}
// function 27910
static Sleeper g7439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48248 = c.fn->held_()[0]; const Value kind3_48247 = c.fn->held_()[1]; Value S37_48249 = c[0]; 
Value m3_48250 = ({ const Value t106108 = S37_48249; ({ const Value t106109[] = {({ const Value t106110 = get(o_48248, NM(877), SITE(71423)); truthy(t106110) ? t106110 : TX(665); }), ({ const Value t106111 = S37_48249; ({ const Value t106112[] = {TX(35), TX(32)}; invoke(t106111, NM(887), SITE(71424), t106112, uint32_t(2)); }); })}; invoke(t106108, NM(888), SITE(71425), t106109, uint32_t(2)); }); }); Value d_48251 = ({ const Value t106113 = S37_48249; ({ const Value t106114[] = {kind3_48247, m3_48250, ({ Obj* t106115 = object(1); copyInto(t106115, ({ const Value t106118 = get(o_48248, NM(199), SITE(71426)); !truthy(t106118) ? t106118 : made(SHAPE(474), {({ const Value t106116 = S37_48249; ({ const Value t106117[] = {get(o_48248, NM(199), SITE(71427))}; invoke(t106116, NM(887), SITE(71428), t106117, uint32_t(1)); }); })}); })); Value{t106115}; })}; invoke(t106113, NM(889), SITE(71429), t106114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106119 = m3_48250; ({ const Value t106120[] = {get(S37_48249, NM(0), SITE(71430)), get(S37_48249, NM(74), SITE(71431)), made(SHAPE(169), {({ const Value t106121 = get(o_48248, NM(141), SITE(71432)); truthy(t106121) ? t106121 : Value(1.0); })})}; invoke(t106119, NM(886), SITE(71433), t106120, uint32_t(3)); }); })});
(void)({ const Value t106122 = TX(47); set(m3_48250, NM(84), t106122, SITE(71434)); t106122; });
(void)(co_await Each{({ const Value t106123[] = {S37_48249, d_48251, Value(2.0)}; call(G.sniff_5342, undefined, t106123, uint32_t(3)); })});
if (truthy(get(o_48248, NM(870), SITE(71435)))) {
(void)({ const Value t106124 = S37_48249; ({ const Value t106125[] = {({ const Value t106126 = S37_48249; ({ const Value t106127[] = {get(o_48248, NM(870), SITE(71436))}; invoke(t106126, NM(887), SITE(71437), t106127, uint32_t(1)); }); }), Value((-20.0)), d_48251}; invoke(t106124, NM(870), SITE(71438), t106125, uint32_t(3)); }); });
}
if (truthy(get(o_48248, NM(727), SITE(71439)))) {
{
(void)({ const bool t106128 = true; set(d_48251, NM(891), Value(t106128), SITE(71440)); t106128; });
(void)({ const double t106129 = 1.0; set(d_48251, NM(727), Value(t106129), SITE(71441)); t106129; });
(void)(co_await Each{({ const Value t106130 = S37_48249; ({ const Value t106131[] = {({ const Value t106132 = S37_48249; ({ const Value t106133[] = {Value(5.0), Value(10.0)}; invoke(t106132, NM(86), SITE(71442), t106133, uint32_t(2)); }); })}; invoke(t106130, NM(822), SITE(71443), t106131, uint32_t(1)); }); })});
(void)({ const double t106134 = 0.0; set(d_48251, NM(727), Value(t106134), SITE(71444)); t106134; });
}
}
if (truthy(({ const Value t106135 = S37_48249; ({ const Value t106136[] = {Value(0.6)}; invoke(t106135, NM(571), SITE(71445), t106136, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106137[] = {S37_48249, d_48251}; call(G.pee_5343, undefined, t106137, uint32_t(2)); })});
}
if (truthy(({ const Value t106138 = S37_48249; ({ const Value t106139[] = {Value(0.35)}; invoke(t106138, NM(571), SITE(71446), t106139, uint32_t(1)); }); }))) {
{
Value p_48252 = (co_await Each{({ const Value t106140[] = {S37_48249, d_48251, Value(0.6)}; call(G.poo_5344, undefined, t106140, uint32_t(3)); })});
(void)({ const Value t106141 = TX(48); set(m3_48250, NM(84), t106141, SITE(71447)); t106141; });
(void)(co_await Each{({ const Value t106142[] = {S37_48249, m3_48250, p_48252}; call(G.pickup_5345, undefined, t106142, uint32_t(3)); })});
}
}
(void)({ const bool t106143 = false; set(d_48251, NM(891), Value(t106143), SITE(71448)); t106143; });
(void)({ const Value t106144 = TX(48); set(m3_48250, NM(84), t106144, SITE(71449)); t106144; });
if (truthy(({ const Value t106145 = S37_48249; ({ const Value t106146[] = {Value(0.5)}; invoke(t106145, NM(571), SITE(71450), t106146, uint32_t(1)); }); }))) {
{
Value k_48253 = ({ const Value t106147 = S37_48249; ({ const Value t106148[] = {({ const Value t106149 = S37_48249; ({ const Value t106150[] = {TX(925), TX(702), TX(699)}; invoke(t106149, NM(887), SITE(71451), t106150, uint32_t(3)); }); })}; invoke(t106147, NM(888), SITE(71452), t106148, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106151 = k_48253; ({ const Value t106152[] = {add(get(S37_48249, NM(0), SITE(71453)), Value(1.3)), get(S37_48249, NM(74), SITE(71454))}; invoke(t106151, NM(886), SITE(71455), t106152, uint32_t(2)); }); })});
(void)({ const double t106153 = (-1.0); set(k_48253, NM(85), Value(t106153), SITE(71456)); t106153; });
(void)(co_await Each{({ const Value t106154 = S37_48249; ({ const Value t106155[] = {({ const Value t106156 = k_48253; ({ const Value t106157[] = {TX(452), Value(2.0)}; invoke(t106156, NM(890), SITE(71457), t106157, uint32_t(2)); }); }), ({ const Value t106158 = m3_48250; ({ const Value t106159[] = {TX(743), Value(2.0)}; invoke(t106158, NM(890), SITE(71458), t106159, uint32_t(2)); }); })}; invoke(t106154, NM(232), SITE(71459), t106155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106160 = k_48253; ({ const Value t106161[] = {TX(770), Value(5.0)}; invoke(t106160, NM(890), SITE(71460), t106161, uint32_t(2)); }); })});
if (truthy(({ const Value t106162 = S37_48249; ({ const Value t106163[] = {Value(0.4)}; invoke(t106162, NM(571), SITE(71461), t106163, uint32_t(1)); }); }))) {
(void)({ const Value t106164 = S37_48249; ({ const Value t106165[] = {TX(939), Value((-20.0)), k_48253}; invoke(t106164, NM(870), SITE(71462), t106165, uint32_t(3)); }); });
}
(void)({ const Value t106166 = S37_48249; ({ const Value t106167[] = {({ const Value t106168 = k_48253; invoke(t106168, NM(892), SITE(71463), nullptr, uint32_t(0)); })}; invoke(t106166, NM(283), SITE(71464), t106167, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t106169 = m3_48250; ({ const Value t106170[] = {Value((equal(get(m3_48250, NM(127), SITE(71465)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {({ const Value t106171 = get(o_48248, NM(141), SITE(71466)); truthy(t106171) ? t106171 : Value(1.0); })})}; invoke(t106169, NM(892), SITE(71467), t106170, uint32_t(2)); }); })});
co_return undefined;
}
Value w7439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32426
static Sleeper g7519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48477 = c[0]; 
Value a2_48478 = ({ const Value t107524 = S37_48477; ({ const Value t107525[] = {TX(665)}; invoke(t107524, NM(888), SITE(72438), t107525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107526 = a2_48478; ({ const Value t107527[] = {get(S37_48477, NM(0), SITE(72439)), get(S37_48477, NM(74), SITE(72440))}; invoke(t107526, NM(886), SITE(72441), t107527, uint32_t(2)); }); })});
(void)({ const Value t107528 = S37_48477; ({ const Value t107529[] = {TX(932), Value((-24.0)), a2_48478}; invoke(t107528, NM(870), SITE(72442), t107529, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107530 = a2_48478; ({ const Value t107531[] = {TX(673), Value(2.2)}; invoke(t107530, NM(890), SITE(72443), t107531, uint32_t(2)); }); })});
if (truthy(({ const Value t107532 = S37_48477; ({ const Value t107533[] = {Value(0.35)}; invoke(t107532, NM(571), SITE(72444), t107533, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107534 = a2_48478; ({ const Value t107535[] = {TX(743), Value(2.0)}; invoke(t107534, NM(890), SITE(72445), t107535, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107536 = a2_48478; ({ const Value t107537[] = {TX(1129), Value(1.6)}; invoke(t107536, NM(890), SITE(72446), t107537, uint32_t(2)); }); })});
(void)({ const Value t107538 = S37_48477; ({ const Value t107539[] = {TX(965), Value((-16.0)), a2_48478}; invoke(t107538, NM(870), SITE(72447), t107539, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107540 = a2_48478; ({ const Value t107541[] = {TX(746), Value(1.6)}; invoke(t107540, NM(890), SITE(72448), t107541, uint32_t(2)); }); })});
(void)({ const Value t107542 = S37_48477; ({ const Value t107543[] = {TX(965), Value((-16.0)), a2_48478}; invoke(t107542, NM(870), SITE(72449), t107543, uint32_t(3)); }); });
}
}
(void)({ const Value t107544 = S37_48477; ({ const Value t107545[] = {TX(1036), Value((-18.0)), a2_48478, Value(0.4)}; invoke(t107544, NM(870), SITE(72450), t107545, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107546 = a2_48478; ({ const Value t107547[] = {TX(769), Value(1.8)}; invoke(t107546, NM(890), SITE(72451), t107547, uint32_t(2)); }); })});
(void)({ const Value t107548 = S37_48477; ({ const Value t107549[] = {TX(765), Value((-24.0)), a2_48478, Value(0.6)}; invoke(t107548, NM(870), SITE(72452), t107549, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107550 = a2_48478; ({ const Value t107551[] = {TX(655), ({ const Value t107552 = S37_48477; ({ const Value t107553[] = {Value(5.0), Value(10.0)}; invoke(t107552, NM(86), SITE(72453), t107553, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t107550, NM(890), SITE(72454), t107551, uint32_t(3)); }); })});
if (truthy(({ const Value t107554 = S37_48477; ({ const Value t107555[] = {Value(0.15)}; invoke(t107554, NM(571), SITE(72455), t107555, uint32_t(1)); }); }))) {
(void)({ const Value t107556 = S37_48477; ({ const Value t107557[] = {TX(917), Value((-22.0)), a2_48478}; invoke(t107556, NM(870), SITE(72456), t107557, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107558 = a2_48478; invoke(t107558, NM(892), SITE(72457), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32579
static Sleeper g7534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48519 = c[0]; 
Value a2_48520 = ({ const Value t107852 = S37_48519; ({ const Value t107853[] = {({ const Value t107854 = S37_48519; ({ const Value t107855[] = {TX(699), TX(653), TX(867)}; invoke(t107854, NM(887), SITE(72664), t107855, uint32_t(3)); }); }), TX(35)}; invoke(t107852, NM(888), SITE(72665), t107853, uint32_t(2)); }); });
(void)({ const Value t107856 = TX(6231); set(a2_48520, NM(119), t107856, SITE(72666)); t107856; });
Value c2_48521 = ({ const Value t107857 = S37_48519; ({ const Value t107858[] = {TX(1212), add(get(S37_48519, NM(0), SITE(72667)), Value(0.9)), get(S37_48519, NM(74), SITE(72668))}; invoke(t107857, NM(895), SITE(72669), t107858, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107859 = a2_48520; ({ const Value t107860[] = {get(S37_48519, NM(0), SITE(72670)), get(S37_48519, NM(74), SITE(72671))}; invoke(t107859, NM(886), SITE(72672), t107860, uint32_t(2)); }); })});
(void)({ const double t107861 = 1.0; set(a2_48520, NM(85), Value(t107861), SITE(72673)); t107861; });
{ double i_48522 = 0.0;
for (; (i_48522 < 6.0); (i_48522 = (i_48522 + 1.0))) {
{
(void)(co_await Each{({ const Value t107863 = a2_48520; ({ const Value t107864[] = {TX(797), ({ const Value t107865 = S37_48519; ({ const Value t107866[] = {Value(3.0), Value(7.0)}; invoke(t107865, NM(86), SITE(72674), t107866, uint32_t(2)); }); })}; invoke(t107863, NM(890), SITE(72675), t107864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107867 = a2_48520; ({ const Value t107868[] = {({ const Value t107869 = S37_48519; ({ const Value t107870[] = {TX(47), TX(46), TX(743), TX(655)}; invoke(t107869, NM(887), SITE(72676), t107870, uint32_t(4)); }); }), ({ const Value t107871 = S37_48519; ({ const Value t107872[] = {Value(2.0), Value(5.0)}; invoke(t107871, NM(86), SITE(72677), t107872, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t107867, NM(890), SITE(72678), t107868, uint32_t(3)); }); })});
}
} }
(void)({ const bool t107873 = true; set(c2_48521, NM(896), Value(t107873), SITE(72679)); t107873; });
(void)(co_await Each{({ const Value t107874 = a2_48520; ({ const Value t107875[] = {TX(773), Value(2.0)}; invoke(t107874, NM(890), SITE(72680), t107875, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107876 = a2_48520; ({ const Value t107877[] = {Value(1.0)}; invoke(t107876, NM(892), SITE(72681), t107877, uint32_t(1)); }); })});
co_return undefined;
}
Value w7534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32616
Value w7543(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0]; const bool walks_48526 = truthy(c.fn->held_()[1]); const Value to_48533 = c.fn->held_()[2];  Value b_48543 = c[0]; Value i_48544 = c[1]; 
return ({ const Value t107953 = Value(function(w7544, "", 0, {S37_48523, i_48544, b_48543, Value(walks_48526), to_48533}, 0)); call(t107953, undefined, nullptr, uint32_t(0)); });
}
// function 32827
Value w7563(const Call& c) { (void)c;   const Value S37_48596 = c.fn->held_()[0];  Value a2_48601 = c[0]; Value i_48602 = c[1]; 
return ({ const Value t108400 = a2_48601; ({ const Value t108401[] = {Value(({ double t108402 = (num(get(S37_48596, NM(0), SITE(73044))) - 1.6); (t108402 + (num(i_48602) * 0.75)); })), ({ Value t108403 = get(S37_48596, NM(74), SITE(73045)); add(t108403, Value((0.05 * double(i32(num(i_48602)) & i32(1.0))))); })}; invoke(t108400, NM(886), SITE(73046), t108401, uint32_t(2)); }); });
}
// function 34311
Value w7671(const Call& c) { (void)c;     Value g_48946 = c[0]; 
return ({ const Value t109608 = get(g_48946, NM(1313), SITE(74125)); !truthy(t109608) ? t109608 : Value(!truthy(get(g_48946, NM(896), SITE(74126)))); });
}
// direct 34367
Value w7680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48969 = c[0]; 
Value N8_48970 = get(self, NM(469), SITE(74188)); Value R3_48971 = get(self, NM(1274), SITE(74189)); Value E2_48972 = get(self, NM(455), SITE(74190)); Value G14_48973 = get(self, NM(1370), SITE(74191)); double k_48975 = std::sqrt(num(E2_48972));
Value M6_48976 = get(self, NM(1909), SITE(74192));
if ((!truthy(M6_48976) || (({ const Value t109681 = M6_48976; const Value t109683 = get(t109681, NM(93), SITE(74193)); const double t109684 = (num(t109683) - num(dt_48969)); set(t109681, NM(93), Value(t109684), SITE(74194)); t109684; }) < 0.0))) {
(void)(M6_48976 = ({ const Value t109686 = (truthy(({ const Value t109685 = M6_48976; !truthy(t109685) ? t109685 : Value(!truthy(get(M6_48976, NM(726), SITE(74195)))); })) ? made(SHAPE(1335), {Value(true), Value((f7681(35.0, 100.0, R3_48971) / k_48975))}) : made(SHAPE(1336), {Value(false), Value((f7681(60.0, 150.0, R3_48971) * k_48975)), Value((less(E2_48972, Value(0.3), 0) ? 1.0 : ((less(E2_48972, Value(0.8), 1) && less(call(R3_48971, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(1909), t109686, SITE(74196)); t109686; }));
}
{ double i_48982 = 1.0;
for (; (i_48982 < 4.0); (i_48982 = (i_48982 + 1.0))) {
(void)({ const Value t109688 = N8_48970; const Value t109689 = Value(i_48982); const Value t109690 = element(t109688, t109689); const double t109691 = (num(t109690) - (num(dt_48969) * (0.4 + (0.6 * num(E2_48972))))); put(t109688, t109689, Value(t109691)); t109691; });
} }
Value on13_48977 = ({ const Value t109692 = self; invoke(t109692, NM(2131), SITE(74197), nullptr, uint32_t(0)); }); bool full_48978 = (less(on13_48977, get(self, NM(565), SITE(74198)), 3) || ({ Value t109694 = ({ const Value t109693 = self; invoke(t109693, NM(1747), SITE(74199), nullptr, uint32_t(0)); }); less(t109694, Value((2.0 + (5.0 * num(E2_48972)))), 1); }));
(void)({ const Value t109695 = self; const Value t109697 = get(t109695, NM(267), SITE(74200)); const double t109698 = (num(t109697) - (num(dt_48969) * (truthy(on13_48977) ? 1.0 : 1.7))); set(t109695, NM(267), Value(t109698), SITE(74201)); t109698; });
(void)({ const double t109699 = (3.1 / Jpow(num(E2_48972), 0.8)); set(G14_48973, NM(498), Value(t109699), SITE(74202)); t109699; });
(void)({ const double t109700 = (less(E2_48972, Value(0.7), 1) ? 3.0 : 2.0); set(G14_48973, NM(929), Value(t109700), SITE(74203)); t109700; });
(void)({ const bool t109701 = (full_48978 || less(get(self, NM(267), SITE(74204)), Value(0.0), 1)); set(G14_48973, NM(2242), Value(t109701), SITE(74205)); t109701; });
if (truthy(({ const Value t109702 = get(G14_48973, NM(2242), SITE(74206)); truthy(t109702) ? t109702 : get(G14_48973, NM(2524), SITE(74207)); }))) {
return undefined;
}
Value odd3_48979 = ({ const Value t109703 = get(self, NM(2645), SITE(74208)); ({ const Value t109704[] = {Value(function(w7682, "", 1, {}, 2))}; invoke(t109703, NM(8), SITE(74209), t109704, uint32_t(1)); }); });
{ double r_48984 = 3.0;
for (; (r_48984 >= 0.0); (r_48984 = (r_48984 - 1.0))) {
{
if (truthy(({ const Value t109708 = ({ const double t109706 = r_48984; !truthy(t109706) ? Value(t109706) : Value(less(element(N8_48970, r_48984), Value(0.0), 1)); }); truthy(t109708) ? t109708 : ({ const bool t109707 = (r_48984 > 1.0); !t109707 ? Value(t109707) : odd3_48979; }); }))) {
continue;
}
Value p_48985 = ({ const Value t109709 = self; ({ const Value t109710[] = {Value(r_48984)}; invoke(t109709, NM(887), SITE(74210), t109710, uint32_t(1)); }); });
if (!truthy(p_48985)) {
{
if (truthy(r_48984)) {
(void)({ const double t109711 = 6.0; put(N8_48970, Value(r_48984), Value(t109711)); t109711; });
}
continue;
}
}
if (truthy(r_48984)) {
(void)({ double t109714 = r_48984; ({ const Value t109713 = ({ Value t109712 = listed({Value(0.0), Value(f7681(110.0, 230.0, R3_48971)), Value(f7681(290.0, 560.0, R3_48971)), Value(f7681(760.0, 1300.0, R3_48971))}); element(t109712, r_48984); }); put(N8_48970, Value(t109714), t109713); t109713; }); });
}
(void)({ const double t109715 = ((truthy(get(M6_48976, NM(726), SITE(74211))) ? f7681(25.0, 65.0, R3_48971) : f7681(13.0, 40.0, R3_48971)) / k_48975); set(self, NM(267), Value(t109715), SITE(74212)); t109715; });
(void)({ const bool t109716 = true; set(G14_48973, NM(2242), Value(t109716), SITE(74213)); t109716; });
(void)({ const Value t109717 = self; ({ const Value t109718[] = {p_48985, get(p_48985, NM(794), SITE(74214))}; invoke(t109717, NM(857), SITE(74215), t109718, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t109719 = 5.0; set(self, NM(267), Value(t109719), SITE(74216)); t109719; });
return undefined;
}
// at11 34584
Value w7734(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_49162 = c.fn->held_()[0]; const Value K_49160 = c.fn->held_()[1]; const Value out7_49161 = c.fn->held_()[2];  Value a2_49164 = c[0]; 
if (truthy(({ const Value t110143 = ({ const Value t110141 = ({ const Value t110140 = get(a2_49164, NM(919), SITE(74602)); truthy(t110140) ? t110140 : get(a2_49164, NM(896), SITE(74603)); }); truthy(t110141) ? t110141 : get(a2_49164, NM(404), SITE(74604)); }); truthy(t110143) ? t110143 : ({ const Value t110142 = get(a2_49164, NM(945), SITE(74605)); !truthy(t110142) ? t110142 : Value(less(get(a2_49164, NM(74), SITE(74606)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_49165 = ({ Value t110144 = get(P14_49162, NM(81), SITE(74607)); add(t110144, get(a2_49164, NM(0), SITE(74608))); }); double m3_49166 = ({ Value t110146 = get(K_49160, NM(154), SITE(74609)); (num(t110146) / num(({ Value t110145 = get(a2_49164, NM(74), SITE(74610)); add(t110145, get(K_49160, NM(249), SITE(74611))); }))); }); Value x_49167 = ({ const Value t110147 = K_49160; ({ const Value t110148[] = {X_49165, get(a2_49164, NM(74), SITE(74612))}; invoke(t110147, NM(260), SITE(74613), t110148, uint32_t(2)); }); }); Value y_49168 = ({ const Value t110149 = K_49160; ({ const Value t110150[] = {({ Value t110154 = ({ const Value t110151 = get(K_49160, NM(90), SITE(74614)); ({ const Value t110152[] = {X_49165}; invoke(t110151, NM(338), SITE(74615), t110152, uint32_t(1)); }); }); add(t110154, ({ const Value t110153 = get(a2_49164, NM(603), SITE(74616)); truthy(t110153) ? t110153 : Value(0.0); })); }), get(a2_49164, NM(74), SITE(74617))}; invoke(t110149, NM(261), SITE(74618), t110150, uint32_t(2)); }); });
if ((less(x_49167, Value(({ double t110156 = (num(get(get(K_49160, NM(204), SITE(74619)), NM(0), SITE(74620))) - 60.0); (t110156 - (num(({ const Value t110155 = get(a2_49164, NM(263), SITE(74621)); truthy(t110155) ? t110155 : Value(0.0); })) * m3_49166)); })), 0) || less(x_49167, ({ Value t110158 = add(get(K_49160, NM(264), SITE(74622)), Value(60.0)); add(t110158, Value((num(({ const Value t110157 = get(a2_49164, NM(263), SITE(74623)); truthy(t110157) ? t110157 : Value(0.0); })) * m3_49166))); }), 1))) {
return undefined;
}
(void)({ const Value t110159 = out7_49161; ({ const Value t110160[] = {listed({Value(({ Value t110162 = get(a2_49164, NM(74), SITE(74624)); (num(t110162) - num(({ const Value t110161 = get(a2_49164, NM(2408), SITE(74625)); truthy(t110161) ? t110161 : Value(0.0); }))); })), Value(function(w7735, "", 0, {K_49160, a2_49164, x_49167, y_49168, Value(m3_49166), self}, 2))})}; invoke(t110159, NM(5), SITE(74626), t110160, uint32_t(1)); }); });
return undefined;
}
// outside 34600
Value w7740(const Call& c) { (void)c;     Value K_49178 = c[0]; Value a2_49179 = c[1]; 
return Value(((equal(get(get(get(K_49178, NM(90), SITE(74641)), NM(62), SITE(74642)), NM(1), SITE(74643)), TX(40)) && !truthy(get(a2_49179, NM(404), SITE(74644)))) && !truthy(({ Value t110181; t110181 = ({ const Value t110183 = ({ const Value t110182 = get(K_49178, NM(839), SITE(74645)); if (t110182.none()) goto L110180; get(t110182, NM(907), SITE(74646)); }); if (t110183.none()) goto L110180; get(t110183, NM(465), SITE(74647)); }); L110180: t110181; }))));
}
// parasol 34835
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value K_49398 = c[0]; Value a2_49399 = c[1]; Value x_49400 = c[2]; Value y_49401 = c[3]; Value m3_49402 = c[4]; Value t_49403 = c[5]; Value line8_49404 = c[6]; 
Value P14_49405 = ({ const Value t110472[] = {K_49398, a2_49399, x_49400, y_49401, m3_49402, line8_49404}; call(G.pen2_997, undefined, t110472, uint32_t(6)); });
(void)({ const Value t110473 = P14_49405; ({ const Value t110474[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t110475[] = {TX(6298)}; call(t_49403, undefined, t110475, uint32_t(1)); })}; invoke(t110473, NM(195), SITE(74781), t110474, uint32_t(2)); }); });
(void)({ const Value t110476 = P14_49405; ({ const Value t110477[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t110478[] = {({ const Value t110479 = get(a2_49399, NM(121), SITE(74782)); truthy(t110479) ? t110479 : TX(819); })}; call(t_49403, undefined, t110478, uint32_t(1)); })}; invoke(t110476, NM(242), SITE(74783), t110477, uint32_t(2)); }); });
return undefined;
}
// saucer 35079
Value w7812(const Call& c) { Globals& G = *now_; (void)c;     Value K_49706 = c[0]; Value a2_49707 = c[1]; Value x_49708 = c[2]; Value y_49709 = c[3]; Value m3_49710 = c[4]; 
Value P14_49711 = ({ const Value t110910[] = {K_49706, a2_49707, x_49708, y_49709, m3_49710}; call(G.pen2_997, undefined, t110910, uint32_t(5)); });
(void)({ const Value t110911 = P14_49711; ({ const Value t110912[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t110913 = K_49706; ({ const Value t110914[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t110913, NM(188), SITE(75011), t110914, uint32_t(2)); }); })}; invoke(t110911, NM(208), SITE(75012), t110912, uint32_t(5)); }); });
(void)({ const Value t110915 = P14_49711; ({ const Value t110916[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t110917 = K_49706; ({ const Value t110918[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t110917, NM(188), SITE(75013), t110918, uint32_t(2)); }); })}; invoke(t110915, NM(208), SITE(75014), t110916, uint32_t(5)); }); });
{ double i_49712 = 0.0;
for (; (i_49712 < 6.0); (i_49712 = (i_49712 + 1.0))) {
(void)({ const Value t110920 = P14_49711; ({ const Value t110921[] = {Value(((-1.7) + (i_49712 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t110922 = K_49706; ({ const Value t110923[] = {(({ double t110924 = Jmod(std::floor((num(get(K_49706, NM(94), SITE(75015))) * 6.0)), 6.0); (t110924 == i_49712); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t110922, NM(188), SITE(75016), t110923, uint32_t(2)); }); })}; invoke(t110920, NM(208), SITE(75017), t110921, uint32_t(5)); }); });
} }
return undefined;
}
// step 35140
Value w7820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49748 = c[0]; 
double dt_49749 = (({ Value t110975 = get(self, NM(94), SITE(75045)); equal(t110975, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t110974 = get(st4_49748, NM(94), SITE(75043)); (num(t110974) - num(get(self, NM(94), SITE(75044)))); })); bool jump_49750 = (((({ Value t110976 = get(self, NM(94), SITE(75046)); equal(t110976, ({ 0.0; undefined; })); }) || (dt_49749 < 0.0)) || (dt_49749 > 2.0)) || ({ double t110979 = std::fabs(({ double t110978 = ({ Value t110977 = get(st4_49748, NM(81), SITE(75047)); (num(t110977) - num(get(self, NM(81), SITE(75048)))); }); (t110978 - (num(get(st4_49748, NM(141), SITE(75049))) * dt_49749)); })); (t110979 > (60.0 + std::fabs(num(get(st4_49748, NM(141), SITE(75050)))))); }));
(void)({ const Value t110980 = get(st4_49748, NM(94), SITE(75051)); set(self, NM(94), t110980, SITE(75052)); t110980; });
(void)({ const Value t110981 = get(st4_49748, NM(81), SITE(75053)); set(self, NM(81), t110981, SITE(75054)); t110981; });
if (jump_49750) {
{
(void)({ const double t110982 = 0.0; set(get(self, NM(156), SITE(75055)), NM(7), Value(t110982), SITE(75056)); t110982; });
(void)({ const double t110984 = Jmod(std::fabs(({ double t110983 = (Jround(num(get(st4_49748, NM(81), SITE(75057)))) * 13.0); (t110983 + Jround(num(get(st4_49748, NM(94), SITE(75058))))); })), 1000000.0); set(self, NM(86), Value(t110984), SITE(75059)); t110984; });
(void)({ const double t110986 = (4.0 * num(({ const Value t110985 = self; invoke(t110985, NM(1274), SITE(75060), nullptr, uint32_t(0)); }))); set(self, NM(822), Value(t110986), SITE(75061)); t110986; });
if (less(({ const Value t110987 = self; invoke(t110987, NM(1274), SITE(75062), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t110988 = self; ({ const Value t110989[] = {st4_49748, Value(true)}; invoke(t110988, NM(2619), SITE(75063), t110989, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110990 = self; const Value t110992 = get(t110990, NM(822), SITE(75064)); const double t110993 = (num(t110992) - num(({ const Value t110994[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t110994, uint32_t(3)); }))); set(t110990, NM(822), Value(t110993), SITE(75065)); t110993; });
if (less(get(self, NM(822), SITE(75066)), Value(0.0), 0)) {
{
(void)({ const Value t110997 = ({ const Value t110995[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t110996 = self; invoke(t110996, NM(1274), SITE(75067), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix_26, undefined, t110995, uint32_t(3)); }); set(self, NM(822), t110997, SITE(75068)); t110997; });
(void)({ const Value t110998 = self; ({ const Value t110999[] = {st4_49748, Value(false)}; invoke(t110998, NM(2619), SITE(75069), t110999, uint32_t(2)); }); });
}
}
{ double i_49751 = (num(lengthOf(get(self, NM(156), SITE(75070)), SITE(75071))) - 1.0);
for (; (i_49751 >= 0.0); (i_49751 = (i_49751 - 1.0))) {
{
Value g_49752 = ({ Value t111001 = get(self, NM(156), SITE(75072)); element(t111001, i_49751); });
(void)({ const Value t111002 = g_49752; const Value t111004 = get(t111002, NM(93), SITE(75073)); const Value t111005 = add(t111004, ({ const Value t111006[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111006, uint32_t(3)); })); set(t111002, NM(93), t111005, SITE(75074)); t111005; });
double blow3_49753 = (equal(get(get(g_49752, NM(956), SITE(75076)), NM(957), SITE(75077)), TX(6315)) ? 0.0 : ((-num(({ const Value t111007 = get(st4_49748, NM(237), SITE(75075)); truthy(t111007) ? t111007 : Value(0.0); }))) / 0.72));
if (less(get(g_49752, NM(93), SITE(75078)), Value(150.0), 1)) {
(void)({ const Value t111008 = g_49752; const Value t111010 = get(t111008, NM(141), SITE(75079)); const double t111011 = (num(t111010) * (1.0 + (0.02 * num(({ const Value t111012[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111012, uint32_t(3)); }))))); set(t111008, NM(141), Value(t111011), SITE(75080)); t111011; });
}
if (truthy(get(get(g_49752, NM(956), SITE(75081)), NM(959), SITE(75082)))) {
{
double c2_49755 = ((({ Value t111013 = get(g_49752, NM(93), SITE(75083)); less(t111013, get(g_49752, NM(404), SITE(75084)), 1); }) && ({ Value t111014 = get(g_49752, NM(93), SITE(75085)); less(t111014, get(g_49752, NM(892), SITE(75086)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t111015 = g_49752; const Value t111017 = get(t111015, NM(99), SITE(75087)); const Value t111018 = add(t111017, ({ const Value t111019[] = {Value((c2_49755 - num(get(g_49752, NM(99), SITE(75088))))), Value(((-dt_49749) * 0.5)), Value((dt_49749 * 0.5))}; call(G.clamp_25, undefined, t111019, uint32_t(3)); })); set(t111015, NM(99), t111018, SITE(75089)); t111018; });
(void)({ const Value t111020 = g_49752; const Value t111022 = get(t111020, NM(76), SITE(75090)); const Value t111023 = add(t111022, Value(((({ double t111025 = ({ Value t111024 = get(g_49752, NM(141), SITE(75091)); (num(t111024) * num(get(g_49752, NM(85), SITE(75092)))); }); (t111025 * (1.0 - num(get(g_49752, NM(99), SITE(75093))))); }) + blow3_49753) * dt_49749))); set(t111020, NM(76), t111023, SITE(75094)); t111023; });
(void)({ const Value t111026 = g_49752; const Value t111028 = get(t111026, NM(100), SITE(75095)); const Value t111029 = add(t111028, Value(({ double t111032 = ({ double t111031 = ({ double t111030 = (num(get(g_49752, NM(99), SITE(75096))) * dt_49749); (t111030 * num(get(g_49752, NM(141), SITE(75097)))); }); (t111031 / num(get(g_49752, NM(65), SITE(75098)))); }); (t111032 * num(get(g_49752, NM(505), SITE(75099)))); }))); set(t111026, NM(100), t111029, SITE(75100)); t111029; });
}
} else {
(void)({ const Value t111033 = g_49752; const Value t111035 = get(t111033, NM(76), SITE(75101)); const Value t111036 = add(t111035, Value((({ double t111040 = (({ Value t111037 = get(g_49752, NM(141), SITE(75102)); (num(t111037) * num(get(g_49752, NM(85), SITE(75103)))); }) + blow3_49753); (t111040 + (truthy(get(get(g_49752, NM(956), SITE(75108)), NM(335), SITE(75109))) ? (4.0 * std::sin(num(({ double t111039 = ({ Value t111038 = get(g_49752, NM(93), SITE(75104)); (num(t111038) * num(get(get(g_49752, NM(956), SITE(75105)), NM(335), SITE(75106)))); }); add(Value(t111039), get(g_49752, NM(2361), SITE(75107))); })))) : 0.0)); }) * dt_49749))); set(t111033, NM(76), t111036, SITE(75110)); t111036; });
}
double x_49754 = ({ double t111042 = ({ Value t111041 = get(g_49752, NM(76), SITE(75111)); (num(t111041) - num(get(st4_49748, NM(81), SITE(75112)))); }); (t111042 / num(get(g_49752, NM(74), SITE(75113)))); });
(void)({ const Value t111043 = g_49752; const Value t111045 = get(t111043, NM(176), SITE(75114)); const Value t111046 = add(t111045, Value((num(get(g_49752, NM(614), SITE(75115))) * dt_49749))); set(t111043, NM(176), t111046, SITE(75116)); t111046; });
if (less(get(g_49752, NM(614), SITE(75117)), Value(0.4), 1)) {
(void)({ const Value t111047 = g_49752; const Value t111049 = get(t111047, NM(614), SITE(75118)); const double t111050 = (num(t111049) - (dt_49749 * 0.25)); set(t111047, NM(614), Value(t111050), SITE(75119)); t111050; });
}
if ((less(Value(x_49754), add(({ Value t111052 = get(st4_49748, NM(264), SITE(75120)); add(t111052, Value(({ Value t111051 = get(g_49752, NM(705), SITE(75121)); (num(t111051) / num(get(g_49752, NM(74), SITE(75122)))); }))); }), Value(1.2)), 1) || (x_49754 < (({ double t111054 = (-num(get(st4_49748, NM(37), SITE(75123)))); (t111054 - ({ Value t111053 = get(g_49752, NM(705), SITE(75124)); (num(t111053) / num(get(g_49752, NM(74), SITE(75125)))); })); }) - 1.2)))) {
(void)({ const Value t111055 = get(self, NM(156), SITE(75126)); ({ const Value t111056[] = {Value(i_49751), Value(1.0)}; invoke(t111055, NM(284), SITE(75127), t111056, uint32_t(2)); }); });
}
}
} }
return self;
}
// ease4 37334
Value w7887(const Call& c) { (void)c;     Value v_50089 = c[0]; 
(void)(v_50089 = (less(v_50089, Value(0.0), 0) ? Value(0.0) : (less(v_50089, Value(1.0), 1) ? Value(1.0) : v_50089)));
return Value(({ double t112018 = ({ Value t112017 = v_50089; (num(t112017) * num(v_50089)); }); (t112018 * (3.0 - (2.0 * num(v_50089)))); }));
}
// function 38226
Value w7932(const Call& c) { (void)c;     Value q2_50308 = c[0]; 
return ({ const Value t112433 = q2_50308; invoke(t112433, NM(1025), SITE(76130), nullptr, uint32_t(0)); });
}
// bears 42827
Value w7984(const Call& c) { (void)c;     Value R3_50465 = c[0]; 
return (truthy(get(R3_50465, NM(1380), SITE(76332))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_50465, NM(453), SITE(76331))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_50465, NM(1395), SITE(76330))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_50465, NM(1379), SITE(76329))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// dice3 42961
Value w7986(const Call& c) { (void)c;     Box* seed2_50470 = box(c[0]); 
return Value(function(w7987, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_50470), 0)}, 2));
}
// function 43092
Value w7997(const Call& c) { (void)c;   const Value f3_50562 = c.fn->held_()[0]; const Value dz_50563 = c.fn->held_()[1]; const Value PX_50559 = c.fn->held_()[2]; const Value PY_50560 = c.fn->held_()[3]; const Value H5_50570 = c.fn->held_()[4]; const Value box10_50557 = c.fn->held_()[5]; const Value right_50558 = c.fn->held_()[6]; const Value c2_50567 = c.fn->held_()[7]; const Value css11_50564 = c.fn->held_()[8]; const Value mixc12_50565 = c.fn->held_()[9]; const Value K_50556 = c.fn->held_()[10]; const Value L2_50566 = c.fn->held_()[11]; const Value WHITE30_50568 = c.fn->held_()[12]; const Value BLACK22_50569 = c.fn->held_()[13];  const Value t112984 = listOf(c[0]); Value k_50574 = element(t112984, 0.0); Value l_50575 = element(t112984, 1.0); 
return listed({Value(((num(k_50574) * 1.2) - 0.3)), Value(function(w7998, "", 0, {l_50575, f3_50562, dz_50563, PX_50559, PY_50560, H5_50570, box10_50557, right_50558, c2_50567, css11_50564, mixc12_50565, K_50556, L2_50566, WHITE30_50568, BLACK22_50569}, 2))});
}
// function 43159
Value w8004(const Call& c) { (void)c;     Value q2_50601 = c[0]; 
return ({ const Value t113040 = get(q2_50601, NM(1520), SITE(76568)); truthy(t113040) ? t113040 : Value(0.0); });
}
// moon 43537
Value w8085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50993 = c[0]; Value S03_50994 = c[1]; Value k_50995 = c[2]; Value throwN_50996 = c[3]; Value area5_50997 = c[4]; Value line8_50998 = c[5]; Value near11_50999 = c[6]; Value far6_51000 = c[7]; Value on13_51001 = c[8]; 
Value w_51002 = get(self, NM(32), SITE(76876)); Value K_51003 = get(self, NM(956), SITE(76877)); Value rate_51004 = get(k_50995, NM(1552), SITE(76878));
{ double X_51005 = (std::ceil((num(S03_50994) / 8.0)) * 8.0);
for (; ({ double t113793 = X_51005; less(Value(t113793), add(S03_50994, Value(G.CELL7_1145)), 0); }); (void)(X_51005 = (X_51005 + 8.0))) {
if (({ Value t113796 = get(({ const Value t113794 = self; ({ const Value t113795[] = {Value(X_51005)}; invoke(t113794, NM(351), SITE(76879), t113795, uint32_t(1)); }); }), NM(167), SITE(76880)); equal(t113796, get(k_50995, NM(167), SITE(76881))); })) {
{
Value Q_51006 = ({ const Value t113797 = w_51002; ({ const Value t113798[] = {Value(X_51005)}; invoke(t113797, NM(87), SITE(76882), t113798, uint32_t(1)); }); }); Value e_51007 = (less(get(Q_51006, NM(480), SITE(76884)), Value(0.5), 1) ? Value(({ double t113799 = G.LANE_32; (t113799 * (num(get(Q_51006, NM(86), SITE(76883))) - 0.5)); })) : ({ const Value t113800[] = {Value(X_51005)}; call(far6_51000, undefined, t113800, uint32_t(1)); }));
(void)({ const Value t113801[] = {listed({listed({Value(X_51005), ({ const Value t113802[] = {Value(X_51005)}; call(near11_50999, undefined, t113802, uint32_t(1)); })}), listed({Value(X_51005), e_51007})}), Value(0.035), Value(0.72), made(SHAPE(1377), {Value(1.0)})}; call(line8_50998, undefined, t113801, uint32_t(4)); });
}
}
} }
(void)({ const Value t113803[] = {Value(({ Value t113805 = get(K_51003, NM(542), SITE(76885)); (num(t113805) * num(({ const Value t113804[] = {Value(0.2), rate_51004}; call(G.max9_1152, undefined, t113804, uint32_t(2)); }))); })), Value(0.0), Value(function(w8086, "", 1, {S03_50994, on13_51001, area5_50997, self}, 2))}; call(throwN_50996, undefined, t113803, uint32_t(3)); });
(void)({ const Value t113806[] = {Value((equal(get(({ const Value t113807 = self; ({ const Value t113808[] = {add(S03_50994, Value(25.0))}; invoke(t113807, NM(351), SITE(76887), t113808, uint32_t(1)); }); }), NM(9), SITE(76888)), TX(1971)) ? 0.0 : (num(get(K_51003, NM(163), SITE(76886))) * 0.7))), Value(8.0), Value(function(w8087, "", 1, {S03_50994, on13_51001, near11_50999, far6_51000, j_50993, area5_50997, k_50995, self}, 2))}; call(throwN_50996, undefined, t113806, uint32_t(3)); });
(void)({ const Value t113809 = self; ({ const Value t113810[] = {j_50993, S03_50994, K_51003, throwN_50996, on13_51001, line8_50998, Value(function(w8090, "", 2, {self}, 2))}; invoke(t113809, NM(2660), SITE(76889), t113810, uint32_t(7)); }); });
(void)({ const Value t113811 = self; ({ const Value t113812[] = {({ const Value t113813 = self; ({ const Value t113814[] = {add(S03_50994, Value(1.0))}; invoke(t113813, NM(1326), SITE(76890), t113814, uint32_t(1)); }); }), S03_50994, line8_50998, area5_50997}; invoke(t113811, NM(776), SITE(76891), t113812, uint32_t(4)); }); });
return undefined;
}
// soilWet 43833
Value w8108(const Call& c) { (void)c;     Value w_51111 = c[0]; 
return Value(equal(get(get(w_51111, NM(62), SITE(76970)), NM(1), SITE(76971)), TX(58)));
}
// function 44538
Value w8133(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_51289 = c.fn->held_()[0]; const Value s2_51288 = c.fn->held_()[1]; const Value ph_51286 = c.fn->held_()[2]; const Value C3_51291 = c.fn->held_()[3]; const double reach5_51292 = num(c.fn->held_()[4]);  Value x_51294 = c[0]; Value y_51295 = c[1]; 
Value X_51296 = add(x_51294, Value((num(lean5_51289) * (num(y_51295) - 0.82)))); Value m3_51297 = ({ const Value t114203[] = {add(Value((num(X_51296) * 0.7)), s2_51288), Value(({ double t114204 = (num(y_51295) * 0.22); (t114204 + (num(ph_51286) * 0.05)); }))}; call(G.fb_1196, undefined, t114203, uint32_t(2)); }); Value n1_51298 = ({ const Value t114205[] = {add(Value((num(X_51296) * 1.6)), s2_51288), Value(({ double t114206 = (num(y_51295) * 0.13); (t114206 + (num(ph_51286) * 0.09)); }))}; call(G.fb_1196, undefined, t114205, uint32_t(2)); }); Value n22_51299 = ({ const Value t114207[] = {add(Value((num(X_51296) * 4.1)), s2_51288), Value(({ double t114208 = (num(y_51295) * 0.18); (t114208 + (num(ph_51286) * 0.14)); }))}; call(G.fb_1196, undefined, t114207, uint32_t(2)); }); Value b_51300 = ({ const Value t114209[] = {Value(({ double t114210 = (num(x_51294) * 1.9); (t114210 + (num(s2_51288) * 3.0)); })), Value(({ double t114211 = (num(y_51295) * 3.1); (t114211 + (num(ph_51286) * 0.04)); }))}; call(G.fb_1196, undefined, t114209, uint32_t(2)); }); Value b2_51301 = ({ const Value t114212[] = {add(Value((num(x_51294) * 5.2)), s2_51288), Value(({ double t114213 = (num(y_51295) * 7.3); (t114213 + (num(ph_51286) * 0.06)); }))}; call(G.fb_1196, undefined, t114212, uint32_t(2)); });
double v_51302 = 0.0; double cap3_51303 = 0.0;
for (Walk t114214(C3_51291); t114214.next();) { const Value t114215 = listOf(t114214.now()); Value c2_51306 = element(t114215, 0.0); Value w_51307 = element(t114215, 1.0); Value k_51308 = element(t114215, 2.0);
{
double d_51309 = ({ double t114216 = (num(X_51296) - num(c2_51306)); (t114216 / (num(w_51307) * (1.45 - (0.45 * num(y_51295))))); }); double e_51310 = ({ double t114217 = (num(x_51294) - num(c2_51306)); (t114217 / (num(w_51307) * 2.3)); }); double h4_51311 = ({ double t114219 = ({ double t114218 = (num(y_51295) - 0.845); (t114218 - (0.03 * num(b_51300))); }); (t114219 / (less(y_51295, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_51301))))); });
(void)(v_51302 = ({ double t114220 = v_51302; Jmax(t114220, (num(k_51308) * std::exp((((-d_51309) * d_51309) * 1.2)))); }));
(void)(cap3_51303 = ({ double t114221 = cap3_51303; Jmax(t114221, (num(k_51308) * std::exp(((((-e_51310) * e_51310) * 1.6) - (h4_51311 * h4_51311))))); }));
}
}
(void)(v_51302 = ({ double t114225 = v_51302; (t114225 * num(({ const Value t114222[] = {Value(({ double t114224 = ({ double t114223 = (1.0 + (0.55 * num(m3_51297))); (t114223 + (0.3 * num(n1_51298))); }); (t114224 + (0.1 * num(n22_51299))); }))}; call(G.clamp_25, undefined, t114222, uint32_t(1)); }))); }));
Value foot7_51304 = ((reach5_51292 > 0.0) ? ({ const Value t114226[] = {y_51295, Value((reach5_51292 * (0.6 + (0.8 * num(add(Value(0.5), n1_51298)))))), Value((reach5_51292 + 0.34))}; call(G.ease_28, undefined, t114226, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t114227[] = {y_51295, Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t114227, uint32_t(3)); })))))); double up6_51305 = (1.0 - num(({ const Value t114228[] = {y_51295, Value(0.8), Value(0.9)}; call(G.ease_28, undefined, t114228, uint32_t(3)); })));
(void)(cap3_51303 = ({ Value t114233 = ({ const Value t114229[] = {Value(({ double t114231 = ({ double t114230 = cap3_51303; (t114230 + (0.35 * num(b_51300))); }); (t114231 + (0.14 * num(b2_51301))); })), Value(0.22), Value(0.8)}; call(G.ease_28, undefined, t114229, uint32_t(3)); }); (num(t114233) * num(({ const Value t114232[] = {Value(cap3_51303), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t114232, uint32_t(3)); }))); }));
(void)(G.A_1198 = Value(({ double t114235 = (((0.62 * num(({ const Value t114234[] = {Value(v_51302), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t114234, uint32_t(3)); }))) * num(foot7_51304)) * up6_51305); Jmax(t114235, (0.92 * cap3_51303)); })));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114236[] = {Value(({ double t114238 = ({ double t114237 = (0.1 + ((0.62 * v_51302) * up6_51305)); (t114237 + (0.55 * cap3_51303)); }); (t114238 + (0.08 * num(n22_51299))); }))}; call(G.clamp_25, undefined, t114236, uint32_t(1)); }));
return undefined;
}
// function 44740
Value w8160(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51601 = c.fn->held_()[0]; const Value s1_51602 = c.fn->held_()[1]; const Value ph_51595 = c.fn->held_()[2]; const double ca_51598 = num(c.fn->held_()[3]); const double sa_51599 = num(c.fn->held_()[4]); const Value k_51600 = c.fn->held_()[5]; const Value s2_51594 = c.fn->held_()[6];  Value U2_51603 = c[0]; Value Z5_51604 = c[1]; Value lod_51605 = c[2]; 
Value m3_51606 = ({ const Value t114577[] = {add(Value((num(U2_51603) * 0.12)), s0_51601), ({ Value t114578 = add(Value((num(Z5_51604) * 0.12)), s1_51602); add(t114578, Value((num(ph_51595) * 0.003))); })}; call(G.fb_1196, undefined, t114577, uint32_t(2)); }); Value n3_51607 = ({ const Value t114579[] = {add(Value((num(U2_51603) * 0.5)), s1_51602), Value((num(Z5_51604) * 0.5))}; call(G.fb_1196, undefined, t114579, uint32_t(2)); }); double X_51608 = (({ double t114582 = ({ double t114581 = ({ double t114580 = (num(U2_51603) * ca_51598); (t114580 + (num(Z5_51604) * sa_51599)); }); (t114581 + (0.16 * num(m3_51606))); }); (t114582 + (0.06 * num(n3_51607))); }) * num(k_51600)); double Y_51609 = (({ double t114584 = (({ double t114583 = ((-num(U2_51603)) * sa_51599); (t114583 + (num(Z5_51604) * ca_51598)); }) * 0.62); (t114584 + (0.16 * num(m3_51606))); }) * num(k_51600));
double best2_51610 = 0.0; double foot7_51611 = 9.0;
double i_51612 = std::floor(X_51608); double j_51613 = std::floor(Y_51609);
{ double e_51615 = (-1.0);
for (; (e_51615 < 2.0); (e_51615 = (e_51615 + 1.0))) {
{ double q2_51616 = (-1.0);
for (; (q2_51616 < 2.0); (q2_51616 = (q2_51616 + 1.0))) {
{
double cx_51617 = ({ double t114588 = ((i_51612 + q2_51616) + 0.5); (t114588 + (0.62 * (num(({ const Value t114587[] = {s2_51594, Value(41.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114587, uint32_t(4)); })) - 0.5))); }); double cy_51618 = ({ double t114590 = ((j_51613 + e_51615) + 0.5); (t114590 + (0.62 * (num(({ const Value t114589[] = {s2_51594, Value(42.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114589, uint32_t(4)); })) - 0.5))); }); double R3_51619 = (0.46 + (0.22 * num(({ const Value t114591[] = {s2_51594, Value(43.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114591, uint32_t(4)); })))); double d_51620 = ((Jpow((X_51608 - cx_51617), 2.0) + Jpow((Y_51609 - cy_51618), 2.0)) / (R3_51619 * R3_51619));
if ((d_51620 < foot7_51611)) {
(void)(foot7_51611 = d_51620);
}
double h4_51621 = (1.0 - d_51620);
if ((h4_51621 > 0.0)) {
(void)(best2_51610 = Jmax(best2_51610, (R3_51619 * std::sqrt(h4_51621))));
}
}
} }
} }
Value thick_51614 = ({ const Value t114592[] = {({ Value t114594 = ({ const Value t114593[] = {add(Value((num(U2_51603) * 0.1)), s1_51602), add(Value((num(Z5_51604) * 0.1)), s0_51601)}; call(G.fb_1196, undefined, t114593, uint32_t(2)); }); add(t114594, Value((0.3 * num(n3_51607)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_28, undefined, t114592, uint32_t(3)); });
(void)(G.A_1198 = ({ const Value t114595[] = {Value((num(thick_51614) * (0.86 + (0.2 * num(m3_51606)))))}; call(G.clamp_25, undefined, t114595, uint32_t(1)); }));
(void)(G.H2_1199 = Value((((0.42 * best2_51610) * num(lod_51605)) * num(thick_51614))));
(void)(G.O_1200 = ({ const Value t114596[] = {Value(({ double t114599 = ({ double t114598 = (0.3 + ((0.42 * num(({ const Value t114597[] = {Value(foot7_51611), Value(0.45), Value(1.5)}; call(G.ease_28, undefined, t114597, uint32_t(3)); }))) * num(lod_51605))); (t114598 - (0.16 * best2_51610)); }); (t114599 + (0.3 * num(m3_51606))); }))}; call(G.clamp_25, undefined, t114596, uint32_t(1)); }));
return undefined;
}
// field 46102
Value w8221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51930 = c[0]; Value s2_51931 = c[1]; Value t_51932 = c[2]; Value o_51933 = c[3]; Value F6_51934 = c[4]; 
Value n1_51935 = ({ const Value t115346[] = {get(self, NM(72), SITE(77692)), Value(111.0), Value(({ double t115347 = (num(t_51932) * 0.31); (t115347 + (num(s2_51931) / 61000.0)); }))}; call(G.noise_30, undefined, t115346, uint32_t(3)); }); Value n22_51936 = ({ const Value t115348[] = {get(self, NM(72), SITE(77693)), Value(112.0), Value(({ double t115349 = (num(t_51932) * 0.23); (t115349 - (num(s2_51931) / 83000.0)); }))}; call(G.noise_30, undefined, t115348, uint32_t(3)); }); Value n3_51937 = ({ const Value t115350[] = {get(self, NM(72), SITE(77694)), Value(113.0), Value(({ double t115351 = (num(t_51932) * 0.37); (t115351 + (num(s2_51931) / 47000.0)); }))}; call(G.noise_30, undefined, t115350, uint32_t(3)); });
if (equal(name_51930, TX(6423))) {
{
(void)({ const Value t115352 = get(o_51933, NM(159), SITE(77695)); set(F6_51934, NM(159), t115352, SITE(77696)); t115352; });
(void)({ const Value t115353 = get(o_51933, NM(799), SITE(77697)); set(F6_51934, NM(69), t115353, SITE(77698)); t115353; });
(void)({ const Value t115354 = get(o_51933, NM(337), SITE(77699)); set(F6_51934, NM(337), t115354, SITE(77700)); t115354; });
(void)({ const Value t115355 = get(o_51933, NM(70), SITE(77701)); set(F6_51934, NM(70), t115355, SITE(77702)); t115355; });
(void)({ const Value t115356 = get(o_51933, NM(285), SITE(77703)); set(F6_51934, NM(237), t115356, SITE(77704)); t115356; });
(void)({ const Value t115357 = get(o_51933, NM(85), SITE(77705)); set(F6_51934, NM(85), t115357, SITE(77706)); t115357; });
(void)({ const double t115362 = ({ const double t115361 = ({ const double t115360 = ({ const double t115359 = ({ const double t115358 = 0.0; set(F6_51934, NM(423), Value(t115358), SITE(77707)); t115358; }); set(F6_51934, NM(1307), Value(t115359), SITE(77708)); t115359; }); set(F6_51934, NM(2682), Value(t115360), SITE(77709)); t115360; }); set(F6_51934, NM(163), Value(t115361), SITE(77710)); t115361; }); set(F6_51934, NM(1260), Value(t115362), SITE(77711)); t115362; });
(void)({ const Value t115364 = ({ const Value t115363[] = {Value(((num(get(o_51933, NM(285), SITE(77712))) - 4.0) / 9.0))}; call(G.clamp_25, undefined, t115363, uint32_t(1)); }); set(F6_51934, NM(1261), t115364, SITE(77713)); t115364; });
(void)({ const double t115365 = ((less(get(o_51933, NM(799), SITE(77715)), Value(0.75), 1) && less(get(o_51933, NM(70), SITE(77716)), Value(7.0), 1)) ? (0.67 * (num(get(o_51933, NM(799), SITE(77714))) - 0.55)) : 0.0); set(F6_51934, NM(1170), Value(t115365), SITE(77717)); t115365; });
double h4_51940 = Jmod(num(t_51932), 24.0); double early2_51941 = ({ Value t115368 = ({ const Value t115366[] = {Value(h4_51940), Value(2.5), Value(5.0)}; call(G.ease_28, undefined, t115366, uint32_t(3)); }); (num(t115368) * (1.0 - num(({ const Value t115367[] = {Value(h4_51940), Value(8.2), Value(10.5)}; call(G.ease_28, undefined, t115367, uint32_t(3)); })))); });
(void)({ const double t115382 = (((early2_51941 > 0.0) && less(get(o_51933, NM(799), SITE(77726)), Value(0.1), 0)) ? ({ double t115381 = ({ double t115379 = ({ double t115376 = ((truthy(({ Value t115370; t115370 = ({ const Value t115372 = ({ const Value t115371 = get(get(self, NM(62), SITE(77718)), NM(365), SITE(77719)); if (t115371.none()) goto L115369; element(t115371, get(o_51933, NM(348), SITE(77720))); }); if (t115372.none()) goto L115369; get(t115372, NM(453), SITE(77721)); }); L115369: t115370; })) ? 0.0 : 0.8) * early2_51941); (t115376 * num(({ const Value t115373[] = {({ const Value t115374[] = {get(self, NM(72), SITE(77722)), Value(91.0), Value(({ double t115375 = (num(s2_51931) / 7000.0); (t115375 + (std::floor((num(t_51932) / 24.0)) * 3.7)); }))}; call(G.noise_30, undefined, t115374, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t115373, uint32_t(3)); }))); }); (t115379 * (1.0 - num(({ const Value t115377[] = {({ const Value t115378 = get(o_51933, NM(726), SITE(77723)); !t115378.none() ? t115378 : get(o_51933, NM(285), SITE(77724)); }), Value(3.5), Value(6.0)}; call(G.ease_28, undefined, t115377, uint32_t(3)); })))); }); (t115381 * (1.0 - num(({ const Value t115380[] = {get(o_51933, NM(159), SITE(77725)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t115380, uint32_t(3)); })))); }) : 0.0); set(F6_51934, NM(1154), Value(t115382), SITE(77727)); t115382; });
Value c2_51942 = get(o_51933, NM(159), SITE(77728)); Value w_51943 = get(o_51933, NM(799), SITE(77729));
(void)({ const Value t115386 = ({ const Value t115383[] = {Value(({ double t115385 = ({ double t115384 = ((num(c2_51942) * 1.25) - 0.3); (t115384 + (0.2 * num(n1_51935))); }); (t115385 + (0.5 * num(w_51943))); }))}; call(G.clamp_25, undefined, t115383, uint32_t(1)); }); set(F6_51934, NM(1258), t115386, SITE(77730)); t115386; });
(void)({ const Value t115391 = ({ const Value t115387[] = {Value(({ double t115390 = (num(c2_51942) * 0.8); (t115390 + ({ double t115389 = (0.25 * num(n22_51936)); (t115389 * num(({ const Value t115388[] = {c2_51942, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t115388, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115387, uint32_t(1)); }); set(F6_51934, NM(1259), t115391, SITE(77731)); t115391; });
(void)({ const Value t115394 = ({ const Value t115392[] = {Value(({ double t115393 = (0.42 + (0.75 * num(n3_51937))); (t115393 * (1.0 - (0.8 * num(w_51943)))); }))}; call(G.clamp_25, undefined, t115392, uint32_t(1)); }); set(F6_51934, NM(158), t115394, SITE(77732)); t115394; });
(void)({ const Value t115400 = ({ const Value t115395[] = {Value(({ double t115399 = ({ double t115396 = (1.12 - (0.95 * num(c2_51942))); (t115396 - (0.3 * num(w_51943))); }); (t115399 + ({ double t115398 = (0.3 * num(n22_51936)); (t115398 * num(({ const Value t115397[] = {c2_51942, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t115397, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115395, uint32_t(1)); }); set(F6_51934, NM(440), t115400, SITE(77733)); t115400; });
(void)({ const Value t115406 = ({ const Value t115401[] = {Value(({ double t115405 = ({ double t115402 = (1.05 - (0.8 * num(c2_51942))); (t115402 - (0.35 * num(w_51943))); }); (t115405 + ({ double t115404 = (0.55 * num(n1_51935)); (t115404 * num(({ const Value t115403[] = {c2_51942, Value(0.15), Value(0.5)}; call(G.ease_28, undefined, t115403, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115401, uint32_t(1)); }); set(F6_51934, NM(267), t115406, SITE(77734)); t115406; });
return F6_51934;
}
}
if (equal(name_51930, TX(6422))) {
{
Value q2_51944 = get(self, NM(2675), SITE(77735)); Value w_51945 = get(q2_51944, NM(69), SITE(77736)); double c2_51946 = ({ Value t115408 = get(q2_51944, NM(816), SITE(77737)); double t115409 = (0.92 * num(({ const Value t115407[] = {w_51945, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t115407, uint32_t(3)); }))); Jmax(Jmax(num(t115408), t115409), (0.5 * num(get(q2_51944, NM(1187), SITE(77738))))); });
(void)({ const double t115410 = c2_51946; set(F6_51934, NM(159), Value(t115410), SITE(77739)); t115410; });
(void)({ const Value t115411 = w_51945; set(F6_51934, NM(69), t115411, SITE(77740)); t115411; });
(void)({ const double t115412 = (0.12 * c2_51946); set(F6_51934, NM(337), Value(t115412), SITE(77741)); t115412; });
(void)({ const Value t115413 = get(o_51933, NM(70), SITE(77742)); set(F6_51934, NM(70), t115413, SITE(77743)); t115413; });
(void)({ const double t115414 = (30.0 * Jpow(num(get(q2_51944, NM(237), SITE(77744))), 1.4)); set(F6_51934, NM(237), Value(t115414), SITE(77745)); t115414; });
(void)({ const double t115417 = ({ double t115416 = (258.0 + (34.0 * num(({ const Value t115415[] = {get(self, NM(72), SITE(77746)), Value(92.0), Value((num(get(self, NM(94), SITE(77747))) / 420.0))}; call(G.noise_30, undefined, t115415, uint32_t(3)); })))); (t115416 * G.RAD5_1259); }); set(F6_51934, NM(85), Value(t115417), SITE(77748)); t115417; });
(void)({ const double t115421 = ({ const double t115420 = ({ const double t115419 = ({ const double t115418 = 0.0; set(F6_51934, NM(1307), Value(t115418), SITE(77749)); t115418; }); set(F6_51934, NM(2682), Value(t115419), SITE(77750)); t115419; }); set(F6_51934, NM(163), Value(t115420), SITE(77751)); t115420; }); set(F6_51934, NM(1260), Value(t115421), SITE(77752)); t115421; });
(void)({ const double t115425 = ({ Value t115424 = ({ const Value t115422[] = {get(F6_51934, NM(237), SITE(77753)), Value(25.0), Value(34.0)}; call(G.ease_28, undefined, t115422, uint32_t(3)); }); (num(t115424) * num(({ const Value t115423[] = {w_51945, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t115423, uint32_t(3)); }))); }); set(F6_51934, NM(423), Value(t115425), SITE(77754)); t115425; });
(void)({ const Value t115427 = ({ const Value t115426[] = {Value(((num(get(F6_51934, NM(237), SITE(77755))) - 4.0) / 14.0))}; call(G.clamp_25, undefined, t115426, uint32_t(1)); }); set(F6_51934, NM(1261), t115427, SITE(77756)); t115427; });
(void)({ const Value t115428 = get(q2_51944, NM(1187), SITE(77757)); set(F6_51934, NM(1170), t115428, SITE(77758)); t115428; });
(void)({ const double t115429 = (0.95 * Jpow(num(get(q2_51944, NM(1154), SITE(77759))), 1.7)); set(F6_51934, NM(1154), Value(t115429), SITE(77760)); t115429; });
(void)({ const Value t115431 = ({ const Value t115430[] = {Value((((c2_51946 * 1.25) - 0.3) + (0.5 * num(w_51945))))}; call(G.clamp_25, undefined, t115430, uint32_t(1)); }); set(F6_51934, NM(1258), t115431, SITE(77761)); t115431; });
(void)({ const Value t115433 = ({ const Value t115432[] = {Value((c2_51946 * 0.8))}; call(G.clamp_25, undefined, t115432, uint32_t(1)); }); set(F6_51934, NM(1259), t115433, SITE(77762)); t115433; });
(void)({ const Value t115436 = ({ const Value t115434[] = {Value(({ double t115435 = (0.42 + (0.4 * num(n3_51937))); (t115435 * (1.0 - (0.8 * num(w_51945)))); }))}; call(G.clamp_25, undefined, t115434, uint32_t(1)); }); set(F6_51934, NM(158), t115436, SITE(77763)); t115436; });
(void)({ const Value t115438 = ({ const Value t115437[] = {Value(((1.12 - (0.95 * c2_51946)) - (0.3 * num(w_51945))))}; call(G.clamp_25, undefined, t115437, uint32_t(1)); }); set(F6_51934, NM(440), t115438, SITE(77764)); t115438; });
(void)({ const Value t115440 = ({ const Value t115439[] = {Value(((1.05 - (0.8 * c2_51946)) - (0.35 * num(w_51945))))}; call(G.clamp_25, undefined, t115439, uint32_t(1)); }); set(F6_51934, NM(267), t115440, SITE(77765)); t115440; });
return F6_51934;
}
}
Value p_51938 = (equal(name_51930, TX(6424)) ? ({ const Value t115441 = get(self, NM(757), SITE(77766)); truthy(t115441) ? t115441 : get(G.P9_1266, NM(2697), SITE(77767)); }) : element(G.P9_1266, name_51930));
for (Walk t115442(G.KEYS_1269); t115442.next();) { Value k_51947 = t115442.now();
(void)({ const Value t115444 = ({ const Value t115443 = element(p_51938, k_51947); truthy(t115443) ? t115443 : Value(0.0); }); put(F6_51934, k_51947, t115444); t115444; });
}
{
Value l_51948 = (equal(name_51930, TX(6424)) ? null : element(G.LAYERS_1267, name_51930));
if (truthy(l_51948)) {
{
(void)({ const Value t115445 = element(l_51948, 0.0); set(F6_51934, NM(1258), t115445, SITE(77768)); t115445; });
(void)({ const Value t115448 = ({ const Value t115446[] = {Value(({ Value t115447 = element(l_51948, 1.0); (num(t115447) * (1.0 + (0.3 * num(n22_51936)))); }))}; call(G.clamp_25, undefined, t115446, uint32_t(1)); }); set(F6_51934, NM(1259), t115448, SITE(77769)); t115448; });
(void)({ const Value t115451 = ({ const Value t115449[] = {Value(({ Value t115450 = element(l_51948, 2.0); (num(t115450) * (1.0 + (1.1 * num(n3_51937)))); }))}; call(G.clamp_25, undefined, t115449, uint32_t(1)); }); set(F6_51934, NM(158), t115451, SITE(77770)); t115451; });
(void)({ const Value t115455 = ({ const Value t115452[] = {({ Value t115454 = element(l_51948, 3.0); add(t115454, Value(({ double t115453 = (0.22 * num(n22_51936)); (t115453 * num(element(l_51948, 1.0))); }))); })}; call(G.clamp_25, undefined, t115452, uint32_t(1)); }); set(F6_51934, NM(440), t115455, SITE(77771)); t115455; });
(void)({ const Value t115460 = ({ const Value t115456[] = {({ Value t115459 = element(l_51948, 4.0); add(t115459, Value(({ double t115458 = ({ double t115457 = (0.4 * num(n1_51935)); (t115457 * Jmin(1.0, (3.0 * num(element(l_51948, 4.0))))); }); (t115458 * (less(element(l_51948, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp_25, undefined, t115456, uint32_t(1)); }); set(F6_51934, NM(267), t115460, SITE(77772)); t115460; });
}
} else {
if (equal(({ Value t115462 = ({ Value t115461 = get(F6_51934, NM(1258), SITE(77773)); add(t115461, get(F6_51934, NM(1259), SITE(77774))); }); add(t115462, get(F6_51934, NM(158), SITE(77775))); }), Value(0.0))) {
{
(void)({ const Value t115463 = get(F6_51934, NM(159), SITE(77776)); set(F6_51934, NM(1258), t115463, SITE(77777)); t115463; });
}
}
}
}
(void)({ const Value t115465 = ({ const Value t115464 = get(p_51938, NM(337), SITE(77778)); !t115464.none() ? t115464 : Value((0.12 * num(get(F6_51934, NM(159), SITE(77779))))); }); set(F6_51934, NM(337), t115465, SITE(77780)); t115465; });
Value T4_51939 = (equal(name_51930, TX(6424)) ? ({ Value t115468 = get(p_51938, NM(70), SITE(77781)); add(t115468, Value((0.0065 * ({ Value t115467 = ({ const Value t115466 = get(p_51938, NM(1262), SITE(77782)); !t115466.none() ? t115466 : Value(500.0); }); (num(t115467) - num(get(o_51933, NM(338), SITE(77783)))); })))); }) : get(o_51933, NM(70), SITE(77784)));
if (!equal(name_51930, TX(6424))) {
{
if ((({ Value t115469 = get(p_51938, NM(874), SITE(77785)); !equal(t115469, ({ 0.0; undefined; })); }) && ({ Value t115470 = T4_51939; less(t115470, get(p_51938, NM(874), SITE(77786)), 1); }))) {
(void)(T4_51939 = Value(({ Value t115472 = get(p_51938, NM(874), SITE(77787)); Jmax(num(t115472), ({ Value t115471 = T4_51939; (num(t115471) - num(get(p_51938, NM(881), SITE(77788)))); })); })));
}
if ((({ Value t115473 = get(p_51938, NM(1735), SITE(77789)); !equal(t115473, ({ 0.0; undefined; })); }) && ({ Value t115474 = T4_51939; less(t115474, get(p_51938, NM(1735), SITE(77790)), 0); }))) {
(void)(T4_51939 = Value(({ Value t115476 = get(p_51938, NM(1735), SITE(77791)); Jmin(num(t115476), num(({ Value t115475 = T4_51939; add(t115475, get(p_51938, NM(614), SITE(77792))); }))); })));
}
if ((({ Value t115477 = get(p_51938, NM(2503), SITE(77793)); !equal(t115477, ({ 0.0; undefined; })); }) && ({ Value t115478 = T4_51939; less(t115478, get(p_51938, NM(2503), SITE(77794)), 0); }))) {
(void)(T4_51939 = Value(({ Value t115479 = get(p_51938, NM(2503), SITE(77795)); Jmin(num(t115479), num(add(T4_51939, Value(10.0)))); })));
}
}
}
(void)({ const Value t115480 = T4_51939; set(F6_51934, NM(70), t115480, SITE(77796)); t115480; });
(void)({ const Value t115484 = ({ const Value t115483 = get(p_51938, NM(85), SITE(77797)); !t115483.none() ? t115483 : Value(({ double t115482 = (258.0 + (34.0 * num(({ const Value t115481[] = {get(self, NM(72), SITE(77798)), Value(92.0), Value((num(get(self, NM(94), SITE(77799))) / 420.0))}; call(G.noise_30, undefined, t115481, uint32_t(3)); })))); (t115482 * G.RAD5_1259); })); }); set(F6_51934, NM(85), t115484, SITE(77800)); t115484; });
if (truthy(get(p_51938, NM(1573), SITE(77801)))) {
{
Value q2_51949 = ({ const Value t115485[] = {Value(({ double t115489 = (num(({ const Value t115486[] = {get(self, NM(72), SITE(77802)), Value(93.0), Value(({ Value t115487 = add(s2_51931, Value((num(get(self, NM(94), SITE(77803))) * 9.0))); (num(t115487) / num(get(p_51938, NM(1573), SITE(77804)))); }))}; call(G.noise_30, undefined, t115486, uint32_t(3)); })) * 0.8); (t115489 + (num(({ const Value t115488[] = {get(self, NM(72), SITE(77805)), Value(94.0), Value((num(s2_51931) / (num(get(p_51938, NM(1573), SITE(77806))) * 0.3)))}; call(G.noise_30, undefined, t115488, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_28, undefined, t115485, uint32_t(3)); });
(void)({ const Value t115490 = F6_51934; const Value t115492 = get(t115490, NM(69), SITE(77807)); const double t115493 = (num(t115492) * (0.12 + (0.88 * num(q2_51949)))); set(t115490, NM(69), Value(t115493), SITE(77808)); t115493; });
(void)({ const Value t115494 = F6_51934; const Value t115496 = get(t115494, NM(1260), SITE(77809)); const double t115497 = (num(t115496) * num((less(q2_51949, Value(0.6), 1) ? Value(1.0) : ({ const Value t115498[] = {q2_51949, Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t115498, uint32_t(3)); })))); set(t115494, NM(1260), Value(t115497), SITE(77810)); t115497; });
}
}
if (truthy(get(F6_51934, NM(1154), SITE(77811)))) {
(void)({ const Value t115499 = F6_51934; const Value t115501 = get(t115499, NM(1154), SITE(77812)); const double t115502 = (num(t115501) * num(({ const Value t115503[] = {Value(({ double t115506 = (0.78 + (0.34 * num(({ const Value t115504[] = {get(self, NM(72), SITE(77813)), Value(95.0), Value((num(s2_51931) / 900.0))}; call(G.noise_30, undefined, t115504, uint32_t(3)); })))); (t115506 + (0.3 * num(({ const Value t115505[] = {get(self, NM(72), SITE(77814)), Value(96.0), Value((num(s2_51931) / 260.0))}; call(G.noise_30, undefined, t115505, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t115503, uint32_t(1)); }))); set(t115499, NM(1154), Value(t115502), SITE(77815)); t115502; });
}
if (equal(name_51930, TX(6427))) {
{
Value e_51950 = get(self, NM(772), SITE(77816));
(void)({ const Value t115507 = F6_51934; const Value t115509 = get(t115507, NM(237), SITE(77817)); const double t115510 = (num(t115509) * num(({ const Value t115511[] = {Value(1.0), Value(0.07), e_51950}; call(G.mix_26, undefined, t115511, uint32_t(3)); }))); set(t115507, NM(237), Value(t115510), SITE(77818)); t115510; });
(void)({ const Value t115512 = F6_51934; const Value t115514 = get(t115512, NM(69), SITE(77819)); const double t115515 = (num(t115514) * (1.0 - num(e_51950))); set(t115512, NM(69), Value(t115515), SITE(77820)); t115515; });
(void)({ const Value t115517 = ({ const Value t115516[] = {Value(1.0), Value(0.32), e_51950}; call(G.mix_26, undefined, t115516, uint32_t(3)); }); set(F6_51934, NM(159), t115517, SITE(77821)); t115517; });
(void)({ const Value t115519 = ({ const Value t115518[] = {get(F6_51934, NM(1258), SITE(77822)), Value(0.2), e_51950}; call(G.mix_26, undefined, t115518, uint32_t(3)); }); set(F6_51934, NM(1258), t115519, SITE(77823)); t115519; });
(void)({ const Value t115521 = ({ const Value t115520[] = {get(F6_51934, NM(1259), SITE(77824)), Value(0.2), e_51950}; call(G.mix_26, undefined, t115520, uint32_t(3)); }); set(F6_51934, NM(1259), t115521, SITE(77825)); t115521; });
(void)({ const Value t115523 = ({ const Value t115522[] = {get(F6_51934, NM(158), SITE(77826)), Value(0.5), e_51950}; call(G.mix_26, undefined, t115522, uint32_t(3)); }); set(F6_51934, NM(158), t115523, SITE(77827)); t115523; });
(void)({ const Value t115525 = ({ const Value t115524[] = {get(F6_51934, NM(440), SITE(77828)), Value(0.8), e_51950}; call(G.mix_26, undefined, t115524, uint32_t(3)); }); set(F6_51934, NM(440), t115525, SITE(77829)); t115525; });
(void)({ const Value t115527 = ({ const Value t115526[] = {get(F6_51934, NM(267), SITE(77830)), Value(0.1), e_51950}; call(G.mix_26, undefined, t115526, uint32_t(3)); }); set(F6_51934, NM(267), t115527, SITE(77831)); t115527; });
(void)({ const Value t115528 = F6_51934; const Value t115530 = get(t115528, NM(1261), SITE(77832)); const double t115531 = (num(t115530) * (1.0 - num(e_51950))); set(t115528, NM(1261), Value(t115531), SITE(77833)); t115531; });
if (({ Value t115532 = get(self, NM(1143), SITE(77834)); less(t115532, Value((G.EYE3_1281 + 100.0)), 1); })) {
(void)({ const Value t115533 = F6_51934; const Value t115535 = get(t115533, NM(85), SITE(77835)); const Value t115536 = add(t115535, Value(M_PI)); set(t115533, NM(85), t115536, SITE(77836)); t115536; });
}
}
}
return F6_51934;
}
// when 46533
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52081 = c[0]; 
return ({ const Value t116006[] = {get(q2_52081, NM(92), SITE(78296)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t116006, uint32_t(3)); });
}
// chair 46688
Value w8262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52156 = c[0]; Value e_52157 = c[1]; Value c2_52158 = c[2]; Value P14_52159 = c[3]; Value t_52160 = c[4]; 
(void)({ const Value t116251 = c2_52158; ({ const Value t116252[] = {Value((num(t_52160) * num(get(e_52157, NM(505), SITE(78529)))))}; invoke(t116251, NM(526), SITE(78530), t116252, uint32_t(1)); }); });
(void)({ const Value t116253 = self; ({ const Value t116254[] = {c2_52158, ({ const Value t116255[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_52159, undefined, t116255, uint32_t(1)); }), Value((-0.45))}; invoke(t116253, NM(512), SITE(78531), t116254, uint32_t(3)); }); });
return undefined;
}
// tiles 46830
Value w8271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52213 = c[0]; Value e_52214 = c[1]; Value c2_52215 = c[2]; Value P14_52216 = c[3]; Value t_52217 = c[4]; 
(void)({ const Value t116451 = ({ const Value t116450[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_52216, undefined, t116450, uint32_t(1)); }); set(c2_52215, NM(49), t116451, SITE(78651)); t116451; });
{ double i_52218 = 0.0;
for (; (i_52218 < 5.0); (i_52218 = (i_52218 + 1.0))) {
{
(void)({ const Value t116453 = c2_52215; invoke(t116453, NM(54), SITE(78652), nullptr, uint32_t(0)); });
(void)({ const Value t116454 = c2_52215; ({ const Value t116455[] = {Value(({ double t116457 = ((-i_52218) * 0.9); (t116457 + (0.5 * std::sin(({ double t116456 = (num(t_52217) * 2.0); (t116456 + (i_52218 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t116458 = (num(t_52217) * 1.7); (t116458 + (i_52218 * 1.3)); }))))}; invoke(t116454, NM(153), SITE(78653), t116455, uint32_t(2)); }); });
(void)({ const Value t116459 = c2_52215; ({ const Value t116460[] = {Value(({ double t116461 = (num(t_52217) * (4.0 + i_52218)); (t116461 + i_52218); }))}; invoke(t116459, NM(526), SITE(78654), t116460, uint32_t(1)); }); });
(void)({ const Value t116462 = c2_52215; invoke(t116462, NM(132), SITE(78655), nullptr, uint32_t(0)); });
(void)({ const Value t116463 = c2_52215; ({ const Value t116464[] = {Value((-0.2)), Value((-0.06))}; invoke(t116463, NM(139), SITE(78656), t116464, uint32_t(2)); }); });
(void)({ const Value t116465 = c2_52215; ({ const Value t116466[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t116465, NM(322), SITE(78657), t116466, uint32_t(4)); }); });
(void)({ const Value t116467 = c2_52215; ({ const Value t116468[] = {Value(0.2), Value(0.02)}; invoke(t116467, NM(138), SITE(78658), t116468, uint32_t(2)); }); });
(void)({ const Value t116469 = c2_52215; ({ const Value t116470[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t116469, NM(322), SITE(78659), t116470, uint32_t(4)); }); });
(void)({ const Value t116471 = c2_52215; invoke(t116471, NM(137), SITE(78660), nullptr, uint32_t(0)); });
(void)({ const Value t116472 = c2_52215; invoke(t116472, NM(134), SITE(78661), nullptr, uint32_t(0)); });
(void)({ const Value t116473 = c2_52215; invoke(t116473, NM(61), SITE(78662), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shape11 47460
Value f8324(double a2_52507, double b_52508, double al_52509, Value col_52510, Value c2_52441, double N8_52461, Value hs_52462, double m3_52449, Value K_52439, Value q2_52440, Value time_52446, Value z_52448, double slim2_52455, double H5_52451, double tip2_52454, Value G14_52450) { 
Value l_52511 = f8320((-1.0), a2_52507, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450); Value r_52512 = f8320(1.0, b_52508, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
(void)({ const Value t117494 = c2_52441; invoke(t117494, NM(132), SITE(79454), nullptr, uint32_t(0)); });
(void)({ const Value t117495 = l_52511; ({ const Value t117496[] = {Value(function(w8325, "", 2, {c2_52441}, 2))}; invoke(t117495, NM(12), SITE(79455), t117496, uint32_t(1)); }); });
{ double i_52515 = N8_52461;
for (; (i_52515 >= 0.0); (i_52515 = (i_52515 - 1.0))) {
(void)({ const Value t117498 = c2_52441; ({ const Value t117499[] = {element(element(r_52512, i_52515), 0.0), element(element(r_52512, i_52515), 1.0)}; invoke(t117498, NM(138), SITE(79456), t117499, uint32_t(2)); }); });
} }
(void)({ const Value t117500 = c2_52441; invoke(t117500, NM(137), SITE(79457), nullptr, uint32_t(0)); });
(void)({ const double t117501 = al_52509; set(c2_52441, NM(151), Value(t117501), SITE(79458)); t117501; });
(void)({ const Value t117502 = col_52510; set(c2_52441, NM(49), t117502, SITE(79459)); t117502; });
(void)({ const Value t117503 = c2_52441; invoke(t117503, NM(134), SITE(79460), nullptr, uint32_t(0)); });
return undefined;
}
// herd 47683
Value w8341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52618 = c[0]; 
return ({ const Value t117682 = get(self, NM(1010), SITE(79649)); ({ const Value t117683[] = {o_52618}; invoke(t117682, NM(1419), SITE(79650), t117683, uint32_t(1)); }); });
}
// function 48521
Value w8410(const Call& c) { (void)c;     Value r_53469 = c[0]; 
return element(r_53469, 0.0);
}
// spiky 49647
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value x_53811 = c[0]; Value y_53812 = c[1]; Value r_53813 = c[2]; Value s2_53814 = c[3]; Value t119838 = c[4]; if (t119838.undef()) t119838 = Value(9.0); Value n3_53815 = t119838; 
Value l_53816 = Value(array());
{ double i_53817 = 0.0;
for (; ({ double t119840 = i_53817; (t119840 < (num(n3_53815) * 2.0)); }); (i_53817 = (i_53817 + 1.0))) {
{
double a2_53818 = ((i_53817 / num(n3_53815)) * M_PI); double q2_53819 = (truthy(double(i32(i_53817) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t119841[] = {s2_53814, Value(i_53817)}; call(G.hash_29, undefined, t119841, uint32_t(2)); })))));
(void)({ const Value t119842 = l_53816; ({ const Value t119843[] = {listed({add(x_53811, Value(((std::cos(a2_53818) * num(r_53813)) * q2_53819))), add(y_53812, Value(((std::sin(a2_53818) * num(r_53813)) * q2_53819)))})}; invoke(t119842, NM(5), SITE(81267), t119843, uint32_t(1)); }); });
}
} }
return l_53816;
}
// isola 54020
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value K_54117 = c[0]; Value i_54118 = c[1]; Value T4_54119 = c[2]; 
Value R3_54120 = ({ const Value t120505[] = {K_54117}; call(G.river3_1442, undefined, t120505, uint32_t(1)); });
if (!truthy(R3_54120)) {
return undefined;
}
Value B8_54121 = ({ const Value t120506[] = {get(K_54117, NM(90), SITE(81617)), get(i_54118, NM(81), SITE(81618))}; call(G.far2_345, undefined, t120506, uint32_t(2)); }); double z_54122 = Jmin(470.0, (num(B8_54121) * (0.5 + (0.14 * num(({ const Value t120507 = T4_54119; ({ const Value t120508[] = {Value(6.0)}; invoke(t120507, NM(97), SITE(81619), t120508, uint32_t(1)); }); }))))));
if ((less(B8_54121, Value(420.0), 0) || ({ Value t120511 = ({ const Value t120509 = get(K_54117, NM(62), SITE(81620)); ({ const Value t120510[] = {get(i_54118, NM(81), SITE(81621)), Value(z_54122)}; invoke(t120509, NM(6), SITE(81622), t120510, uint32_t(2)); }); }); less(t120511, Value((num(get(R3_54120, NM(395), SITE(81623))) - 1.0)), 1); }))) {
return undefined;
}
double m3_54123 = ({ Value t120512 = get(K_54117, NM(154), SITE(81624)); (num(t120512) / num(add(Value(z_54122), get(K_54117, NM(249), SITE(81625))))); }); Value P14_54124 = ({ const Value t120513[] = {K_54117, ({ Obj* t120514 = object(4); copyInto(t120514, T4_54119); t120514->put(NM(76), ({ const Value t120515 = K_54117; ({ const Value t120516[] = {get(i_54118, NM(81), SITE(81626)), Value(z_54122)}; invoke(t120515, NM(260), SITE(81627), t120516, uint32_t(2)); }); })); t120514->put(NM(33), ({ const Value t120517 = K_54117; ({ const Value t120518[] = {get(R3_54120, NM(395), SITE(81628)), Value(z_54122)}; invoke(t120517, NM(261), SITE(81629), t120518, uint32_t(2)); }); })); t120514->put(NM(191), Value(m3_54123)); Value{t120514}; }), made(SHAPE(1437), {Value((less(({ const Value t120519 = T4_54119; ({ const Value t120520[] = {Value(1.0)}; invoke(t120519, NM(97), SITE(81630), t120520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1453, undefined, t120513, uint32_t(3)); });
(void)({ const Value t120521 = P14_54124; ({ const Value t120522[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1445}; invoke(t120521, NM(203), SITE(81631), t120522, uint32_t(2)); }); });
(void)({ const Value t120523 = P14_54124; ({ const Value t120524[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t120523, NM(204), SITE(81632), t120524, uint32_t(5)); }); });
(void)({ const Value t120525 = P14_54124; ({ const Value t120526[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_54118, NM(72), SITE(81633))}; invoke(t120525, NM(214), SITE(81634), t120526, uint32_t(9)); }); });
(void)({ const Value t120527 = P14_54124; ({ const Value t120528[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t120529 = P14_54124; ({ const Value t120530[] = {G.TERRA_1444}; invoke(t120529, NM(209), SITE(81635), t120530, uint32_t(1)); }); })}; invoke(t120527, NM(203), SITE(81636), t120528, uint32_t(2)); }); });
(void)({ const Value t120531 = P14_54124; ({ const Value t120532[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t120531, NM(204), SITE(81637), t120532, uint32_t(5)); }); });
(void)({ const Value t120533 = P14_54124; ({ const Value t120534[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t120535 = P14_54124; ({ const Value t120536[] = {G.TERRA_1444}; invoke(t120535, NM(209), SITE(81638), t120536, uint32_t(1)); }); })}; invoke(t120533, NM(203), SITE(81639), t120534, uint32_t(2)); }); });
{ double e_54125 = 0.0;
for (; (e_54125 < 5.0); (e_54125 = (e_54125 + 1.0))) {
(void)({ const Value t120538 = P14_54124; ({ const Value t120539[] = {Value((20.0 + (e_54125 * 8.0))), Value((3.0 + (e_54125 * 5.0))), Value((84.0 - (e_54125 * 16.0))), Value(5.0), (truthy(double(i32(e_54125) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t120538, NM(204), SITE(81640), t120539, uint32_t(5)); }); });
} }
{ double e_54126 = 0.0;
for (; (e_54126 < 9.0); (e_54126 = (e_54126 + 1.0))) {
if (!(e_54126 == 4.0)) {
(void)({ const Value t120541[] = {P14_54124, Value((24.0 + (e_54126 * 9.4))), Value((6.0 + (({ double t120542 = e_54126; Jmin(t120542, (8.0 - e_54126)); }) * 5.0))), Value(9.0), Value(e_54126)}; call(G.cypress_1451, undefined, t120541, uint32_t(5)); });
}
} }
(void)({ const Value t120543 = P14_54124; ({ const Value t120544[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t120543, NM(204), SITE(81641), t120544, uint32_t(5)); }); });
(void)({ const Value t120545 = P14_54124; ({ const Value t120546[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(70), Value(1.0)}; invoke(t120545, NM(221), SITE(81642), t120546, uint32_t(5)); }); });
(void)({ const Value t120547 = P14_54124; ({ const Value t120548[] = {Value(4.0), Value(3.0), Value(20.0), TX(70), Value(2.0)}; invoke(t120547, NM(221), SITE(81643), t120548, uint32_t(5)); }); });
(void)({ const Value t120549 = P14_54124; ({ const Value t120550[] = {Value(12.0), Value(3.0), Value(14.0), TX(70), Value(4.0)}; invoke(t120549, NM(221), SITE(81644), t120550, uint32_t(5)); }); });
(void)({ const Value t120551 = P14_54124; ({ const Value t120552[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t120551, NM(212), SITE(81645), t120552, uint32_t(3)); }); });
(void)({ const Value t120553[] = {K_54117, P14_54124, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_273, undefined, t120553, uint32_t(5)); });
return undefined;
}
// hex3 54785
Value w8601(const Call& c) { (void)c;     Value s2_54634 = c[0]; 
return ({ const Value t121955 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121956[] = {Value(function(w8602, "", 1, {s2_54634}, 2))}; invoke(t121955, NM(41), SITE(82534), t121956, uint32_t(1)); }); });
}
// has3 55080
Value w8636(const Call& c) { (void)c;     Value K_54798 = c[0]; Value k_54799 = c[1]; 
return ({ const Value t122366 = element(({ Value t122364 = get(K_54798, NM(344), SITE(82751)); element(t122364, get(K_54798, NM(345), SITE(82752))); }), k_54799); truthy(t122366) ? t122366 : element(({ Value t122365 = get(K_54798, NM(344), SITE(82753)); element(t122365, get(K_54798, NM(347), SITE(82754))); }), k_54799); });
}
// function 55279
Value w8664(const Call& c) { (void)c;     Value v_54937 = c[0]; 
return Value((num(v_54937) * 0.62));
}
// function 57253
Value w8842(const Call& c) { (void)c;   const Value r_55637 = c.fn->held_()[0];  Value q2_55649 = c[0]; Value e_55650 = c[1]; 
return Value(less(({ const Value t124087[] = {add(Value(30.0), e_55650)}; call(r_55637, undefined, t124087, uint32_t(1)); }), Value(0.75), 0));
}
// function 57906
Value w8908(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56080 = c.fn->held_()[0]; const Value P14_56083 = c.fn->held_()[1]; const Value q2_56081 = c.fn->held_()[2]; const Value T4_56082 = c.fn->held_()[3];   
(void)({ const Value t125607[] = {K_56080, P14_56083, Value(0.0), get(q2_56081, NM(78), SITE(84815))}; call(G.lyingDog_1610, undefined, t125607, uint32_t(4)); });
if (less(({ const Value t125608 = T4_56082; ({ const Value t125609[] = {Value(2.0)}; invoke(t125608, NM(97), SITE(84816), t125609, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125610[] = {K_56080, P14_56083, Value(2.4), add(get(q2_56081, NM(78), SITE(84817)), Value(1.0))}; call(G.lyingDog_1610, undefined, t125610, uint32_t(4)); });
}
return undefined;
}
// ponderosa 58460
Value w8976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126375[] = {Value(6.0), G.jeffrey_1638}; call(G.set4_1633, undefined, t126375, uint32_t(2)); });
}
// signName 59003
Value w9014(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56574 = c[0]; 
(void)(n3_56574 = Value(Jmod((Jmod(num(n3_56574), 144.0) + 144.0), 144.0)));
return ({ Value t126593 = add(({ Value t126590 = G.FIRST2_1666; element(t126590, Jmod(num(n3_56574), 12.0)); }), TX(183)); add(t126593, ({ Value t126592 = G.SECOND_1667; element(t126592, Jmod(({ double t126591 = (num(n3_56574) * 5.0); (t126591 + double(i32((num(n3_56574) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// wintry 60156
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value K_56718 = c[0]; 
Value d_56719 = ({ const Value t126763[] = {K_56718}; call(G.doyOf_270, undefined, t126763, uint32_t(1)); });
return ((less(d_56719, Value(312.0), 1) || less(d_56719, Value(105.0), 0)) ? ({ const Value t126764 = global(NM(2), SITE(85497)); ({ const Value t126765[] = {({ const Value t126766 = global(NM(2), SITE(85498)); ({ const Value t126767[] = {K_56718}; invoke(t126766, NM(1454), SITE(85499), t126767, uint32_t(1)); }); }), made(SHAPE(771), {Value(1.0)})}; invoke(t126764, NM(400), SITE(85500), t126765, uint32_t(2)); }); }) : K_56718);
}
// natbridge 60455
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value K_56953 = c[0]; Value i_56954 = c[1]; Value T4_56955 = c[2]; 
Value m3_56956 = get(T4_56955, NM(191), SITE(85809)); Value P14_56957 = ({ const Value t127316[] = {K_56953, T4_56955, made(SHAPE(1148), {({ const Value t127317 = K_56953; ({ const Value t127318[] = {Value(0.8), m3_56956}; invoke(t127317, NM(349), SITE(85810), t127318, uint32_t(2)); }); }), Value((less(({ const Value t127319 = T4_56955; ({ const Value t127320[] = {Value(1.0)}; invoke(t127319, NM(97), SITE(85811), t127320, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127316, uint32_t(3)); }); Value c2_56958 = get(K_56953, NM(99), SITE(85812)); Value out7_56959 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole3_56960 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_56961 = ({ const Value t127321[] = {K_56953}; call(G.dusk_1595, undefined, t127321, uint32_t(1)); });
(void)({ const Value t127322 = c2_56958; invoke(t127322, NM(132), SITE(85813), nullptr, uint32_t(0)); });
(void)({ const Value t127323 = out7_56959; ({ const Value t127324[] = {Value(function(w9110, "", 2, {c2_56958, P14_56957}, 2))}; invoke(t127323, NM(12), SITE(85814), t127324, uint32_t(1)); }); });
(void)({ const Value t127325 = hole3_56960; ({ const Value t127326[] = {Value(function(w9111, "", 1, {c2_56958, P14_56957}, 2))}; invoke(t127325, NM(12), SITE(85815), t127326, uint32_t(1)); }); });
(void)({ const Value t127327 = c2_56958; invoke(t127327, NM(137), SITE(85816), nullptr, uint32_t(0)); });
(void)({ const Value t127332 = ({ const Value t127328 = P14_56957; ({ const Value t127329[] = {({ const Value t127330 = K_56953; ({ const Value t127331[] = {G.RED6_1719, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_56961)))}; invoke(t127330, NM(189), SITE(85817), t127331, uint32_t(3)); }); })}; invoke(t127328, NM(199), SITE(85818), t127329, uint32_t(1)); }); }); set(c2_56958, NM(49), t127332, SITE(85819)); t127332; });
(void)({ const Value t127333 = c2_56958; invoke(t127333, NM(134), SITE(85820), nullptr, uint32_t(0)); });
(void)({ const double t127334 = 0.9; set(c2_56958, NM(135), Value(t127334), SITE(85821)); t127334; });
(void)({ const Value t127335 = c2_56958; invoke(t127335, NM(136), SITE(85822), nullptr, uint32_t(0)); });
(void)({ const Value t127336 = c2_56958; invoke(t127336, NM(54), SITE(85823), nullptr, uint32_t(0)); });
(void)({ const Value t127337 = c2_56958; invoke(t127337, NM(254), SITE(85824), nullptr, uint32_t(0)); });
{ double e_56965 = 0.0;
for (; (e_56965 < 7.0); (e_56965 = (e_56965 + 1.0))) {
{
double b_56966 = ((-4.0) + (e_56965 * 7.4));
(void)({ const Value t127339 = P14_56957; ({ const Value t127340[] = {listed({listed({Value((-106.0)), Value(b_56966)}), listed({Value((-40.0)), Value((b_56966 + 1.5))}), listed({Value(30.0), Value((b_56966 + 0.6))}), listed({Value(108.0), Value((b_56966 + 2.0))}), listed({Value(108.0), Value((b_56966 + 4.2))}), listed({Value(20.0), Value((b_56966 + 3.0))}), listed({Value((-50.0)), Value((b_56966 + 3.6))}), listed({Value((-106.0)), Value((b_56966 + 2.0))})}), ({ const Value t127341 = K_56953; ({ const Value t127342[] = {({ const Value t127343 = get(K_56953, NM(190), SITE(85825)); ({ const Value t127344[] = {(truthy(double(i32(e_56965) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t127343, NM(229), SITE(85826), t127344, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_56953, NM(190), SITE(85827)), NM(223), SITE(85828)))))))}; invoke(t127341, NM(188), SITE(85829), t127342, uint32_t(2)); }); }), Value(false)}; invoke(t127339, NM(203), SITE(85830), t127340, uint32_t(3)); }); });
}
} }
(void)({ const Value t127345 = P14_56957; ({ const Value t127346[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t127345, NM(210), SITE(85831), t127346, uint32_t(2)); }); });
(void)({ const Value t127347 = c2_56958; invoke(t127347, NM(61), SITE(85832), nullptr, uint32_t(0)); });
(void)({ const Value t127348 = P14_56957; ({ const Value t127349[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t127350 = K_56953; ({ const Value t127351[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t127350, NM(245), SITE(85833), t127351, uint32_t(2)); }); }), Value(false)}; invoke(t127348, NM(203), SITE(85834), t127349, uint32_t(3)); }); });
(void)({ const Value t127352 = P14_56957; ({ const Value t127353[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t127354 = K_56953; ({ const Value t127355[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t127354, NM(245), SITE(85835), t127355, uint32_t(2)); }); }), Value(false)}; invoke(t127352, NM(203), SITE(85836), t127353, uint32_t(3)); }); });
{ double e_56967 = 0.0;
for (; (e_56967 < 5.0); (e_56967 = (e_56967 + 1.0))) {
(void)({ const Value t127357 = P14_56957; ({ const Value t127358[] = {Value(({ double t127360 = ((-34.0) + (e_56967 * 17.0)); (t127360 + (5.0 * num(({ const Value t127359[] = {get(i_56954, NM(72), SITE(85837)), Value(e_56967)}; call(G.hash_29, undefined, t127359, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t127361[] = {get(i_56954, NM(72), SITE(85838)), Value(e_56967), Value(1.0)}; call(G.hash_29, undefined, t127361, uint32_t(3)); }))))), TX(70), Value(e_56967)}; invoke(t127357, NM(221), SITE(85839), t127358, uint32_t(5)); }); });
} }
return undefined;
}
// yoga 61890
Value w9256(const Call& c) { Globals& G = *now_; (void)c;     Value K_57859 = c[0]; Value q2_57860 = c[1]; Value T4_57861 = c[2]; 
if ((less(get(get(K_57859, NM(91), SITE(87409)), NM(69), SITE(87410)), Value(0.1), 1) || !truthy(({ const Value t129853[] = {K_57859}; call(G.day7_1742, undefined, t129853, uint32_t(1)); })))) {
return undefined;
}
Value P14_57862 = f89(K_57859, T4_57861, undefined);
{ double e_57863 = 0.0;
for (; (e_57863 < 3.0); (e_57863 = (e_57863 + 1.0))) {
{
(void)({ const Value t129855 = P14_57862; ({ const Value t129856[] = {Value(((-3.6) + (e_57863 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t129857 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t129857, e_57863); }), Value(false)}; invoke(t129855, NM(204), SITE(87411), t129856, uint32_t(6)); }); });
(void)({ const Value t129858[] = {K_57859, q2_57860, Value(((-2.7) + (e_57863 * 2.6))), made(SHAPE(2), {({ Value t129860 = listed({TX(1016), TX(243), TX(7023)}); element(t129860, Jmod(({ double t129859 = e_57863; (t129859 + std::fabs(num(get(q2_57860, NM(78), SITE(87412))))); }), 3.0)); }), Value(1.0)}), Value(e_57863)}; call(G.doer_1745, undefined, t129858, uint32_t(5)); });
}
} }
return undefined;
}
// lamp3 64425
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value K_59203 = c[0]; Value t132935 = c[1]; if (t132935.undef()) t132935 = Value(0.0); Value s2_59204 = t132935; 
return ({ const Value t132936 = get(K_59203, NM(190), SITE(89173)); ({ const Value t132937[] = {({ const Value t132938[] = {s2_59204, Value(772.0)}; call(G.hash_29, undefined, t132938, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t132936, NM(171), SITE(89174), t132937, uint32_t(4)); }); });
}
// function 65000
Value w9598(const Call& c) { (void)c;   const Value K_59589 = c.fn->held_()[0]; const Value q2_59590 = c.fn->held_()[1];   
(void)({ const Value t133677 = K_59589; ({ const Value t133678[] = {add(get(q2_59590, NM(81), SITE(89617)), Value(7.0)), get(q2_59590, NM(74), SITE(89618)), ({ Obj* t133679 = object(4); copyInto(t133679, ({ const Value t133680 = K_59589; ({ const Value t133681[] = {get(q2_59590, NM(78), SITE(89619))}; invoke(t133680, NM(323), SITE(89620), t133681, uint32_t(1)); }); })); t133679->put(NM(107), Value(0.74)); t133679->put(NM(10), TX(915)); t133679->put(NM(85), Value((-1.0))); Value{t133679}; })}; invoke(t133677, NM(96), SITE(89621), t133678, uint32_t(3)); }); });
return undefined;
}
// function 65527
Value w9666(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59944 = c.fn->held_()[0]; Box* e_59947 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_59950 = c[0]; 
return ({ const Value t134784[] = {({ Value t134785 = get(i_59944, NM(72), SITE(90334)); add(t134785, Value((num(e_59947->v) * 11.0))); }), n3_59950}; call(G.hash_29, undefined, t134784, uint32_t(2)); });
}
// function 65637
Value w9678(const Call& c) { (void)c;     Value __60015 = c[0]; Value e_60016 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_60016) * 1.07))), Value((truthy(double(i32(num(e_60016)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_60016) * 1.07))), Value((truthy(double(i32(num(e_60016)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 66573
Value w9746(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value i_60381 = c.fn->held_()[1];   
return ({ const Value t136262 = get(K_60380, NM(90), SITE(91361)); ({ const Value t136263[] = {get(i_60381, NM(81), SITE(91362))}; invoke(t136262, NM(338), SITE(91363), t136263, uint32_t(1)); }); });
}
// function 66590
Value w9753(const Call& c) { (void)c;   const Value X_60423 = c.fn->held_()[0]; const Value z_60424 = c.fn->held_()[1]; const Value n3_60422 = c.fn->held_()[2]; const Value o_60425 = c.fn->held_()[3];  Value K2_60426 = c[0]; 
return f9748(K2_60426, X_60423, z_60424, Value(function(w9754, "", 0, {K2_60426, n3_60422, X_60423, z_60424, o_60425}, 2)));
}
// function 66591
Value w9756(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_60432 = c.fn->held_()[0];  Value k_60434 = c[0]; Value P14_60435 = c[1]; 
return ({ const Value t136291[] = {({ const Value t136292[] = {k_60434}; call(G.onPavement_1882, undefined, t136292, uint32_t(1)); }), P14_60435}; call(paint4_60432, undefined, t136291, uint32_t(2)); });
}
// function 66936
Value w9800(const Call& c) { (void)c;   const Value P14_60559 = c.fn->held_()[0]; const Value mat5_60560 = c.fn->held_()[1];   
{ double e_60569 = 0.0;
for (; (e_60569 < 3.0); (e_60569 = (e_60569 + 1.0))) {
(void)({ const Value t136740 = P14_60559; ({ const Value t136741[] = {listed({listed({Value((2.1 + (e_60569 * 0.06))), Value((0.2 * e_60569))}), listed({Value((1.9 + (e_60569 * 0.06))), Value(((0.2 * e_60569) + 0.24))}), listed({Value((2.7 + (e_60569 * 0.06))), Value(((0.2 * e_60569) + 0.24))}), listed({Value((2.5 + (e_60569 * 0.06))), Value((0.2 * e_60569))})}), ({ const Value t136742[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_60560, undefined, t136742, uint32_t(1)); })}; invoke(t136740, NM(203), SITE(91641), t136741, uint32_t(2)); }); });
} }
return undefined;
}
// near6 67236
Value w9832(const Call& c) { (void)c;     Value K_60672 = c[0]; 
return Value(function(w9833, "", 1, {K_60672}, 2));
}
// shrinerock 68737
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K_61349 = c[0]; Value i_61350 = c[1]; Value T4_61351 = c[2]; 
Value P14_61352 = ({ const Value t138819[] = {K_61349, get(T4_61351, NM(76), SITE(92895)), add(get(T4_61351, NM(33), SITE(92896)), Value(2.0)), get(T4_61351, NM(191), SITE(92897)), get(T4_61351, NM(195), SITE(92898))}; call(G.pen4_1916, undefined, t138819, uint32_t(5)); }); const Value t138820 = T4_61351; needObject(t138820); Value r_61353 = get(t138820, NM(97), SITE(92899)); const Value t138821 = K_61349; needObject(t138821); Value c2_61354 = get(t138821, NM(99), SITE(92900));
(void)({ const double t138822 = 0.9; set(c2_61354, NM(135), Value(t138822), SITE(92901)); t138822; });
(void)({ const Value t138823 = P14_61352; ({ const Value t138824[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t138825 = T4_61351; ({ const Value t138826[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t138825, NM(197), SITE(92902), t138826, uint32_t(1)); }); })}; invoke(t138823, NM(203), SITE(92903), t138824, uint32_t(2)); }); });
(void)({ const Value t138827 = P14_61352; ({ const Value t138828[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t138829 = K_61349; ({ const Value t138830[] = {G.BLACK10_1908, Value(0.3)}; invoke(t138829, NM(188), SITE(92904), t138830, uint32_t(2)); }); }), Value(0.9)}; invoke(t138827, NM(205), SITE(92905), t138828, uint32_t(3)); }); });
Value Q_61355 = ({ const Value t138831[] = {K_61349, ({ const Value t138832 = P14_61352; ({ const Value t138833[] = {Value((-1.0))}; invoke(t138832, NM(76), SITE(92906), t138833, uint32_t(1)); }); }), ({ const Value t138834 = P14_61352; ({ const Value t138835[] = {Value(5.2)}; invoke(t138834, NM(198), SITE(92907), t138835, uint32_t(1)); }); }), get(T4_61351, NM(191), SITE(92908)), get(T4_61351, NM(195), SITE(92909))}; call(G.pen4_1916, undefined, t138831, uint32_t(5)); });
(void)({ const Value t138836 = Q_61355; ({ const Value t138837[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t138838 = T4_61351; ({ const Value t138839[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t138838, NM(197), SITE(92910), t138839, uint32_t(1)); }); })}; invoke(t138836, NM(204), SITE(92911), t138837, uint32_t(5)); }); });
(void)({ const Value t138840 = Q_61355; ({ const Value t138841[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t138842[] = {K_61349, Value(0.05), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138842, uint32_t(3)); })}; invoke(t138840, NM(204), SITE(92912), t138841, uint32_t(5)); }); });
(void)({ const Value t138843 = Q_61355; ({ const Value t138844[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t138845 = T4_61351; ({ const Value t138846[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t138845, NM(197), SITE(92913), t138846, uint32_t(1)); }); })}; invoke(t138843, NM(456), SITE(92914), t138844, uint32_t(2)); }); });
(void)({ const Value t138847[] = {K_61349, Q_61355, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_1911, NM(1067), SITE(92915)), Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t138847, uint32_t(6)); });
(void)({ const Value t138848 = Q_61355; ({ const Value t138849[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_61351, NM(195), SITE(92916)), Value(0.8)}; invoke(t138848, NM(205), SITE(92917), t138849, uint32_t(3)); }); });
for (Walk t138850(listed({Value((-2.9)), Value(2.9)})); t138850.next();) { Value d_61356 = t138850.now();
(void)({ const Value t138851 = Q_61355; ({ const Value t138852[] = {d_61356, Value(1.6), Value(0.24), ({ const Value t138853 = T4_61351; ({ const Value t138854[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t138853, NM(197), SITE(92918), t138854, uint32_t(1)); }); })}; invoke(t138851, NM(207), SITE(92919), t138852, uint32_t(4)); }); });
}
{ double e_61357 = 0.0;
for (; (e_61357 < 4.0); (e_61357 = (e_61357 + 1.0))) {
{
Value u_61358 = ({ Value t138856 = get(K_61349, NM(94), SITE(92920)); f45(t138856, 0.16, e_61357, Value(4.0), undefined); });
(void)({ Value t138865 = ({ const Value t138857 = Q_61355; ({ const Value t138858[] = {Value((0.6 + (std::sin(({ double t138859 = (num(u_61358) * 7.0); (t138859 + e_61357); })) * 0.4)))}; invoke(t138857, NM(76), SITE(92921), t138858, uint32_t(1)); }); }); Value t138866 = ({ const Value t138860 = Q_61355; ({ const Value t138861[] = {Value((0.8 + (num(u_61358) * 5.0)))}; invoke(t138860, NM(198), SITE(92922), t138861, uint32_t(1)); }); }); double t138867 = ({ double t138862 = (0.12 + (num(u_61358) * 0.6)); (t138862 * num(get(T4_61351, NM(191), SITE(92923)))); }); Value t138868 = ({ const Value t138863 = K_61349; ({ const Value t138864[] = {get(get(K_61349, NM(190), SITE(92924)), NM(238), SITE(92925)), G.WHITE12_1906, Value(0.3)}; invoke(t138863, NM(189), SITE(92926), t138864, uint32_t(3)); }); }); double t138869 = (0.38 * (1.0 - num(u_61358))); f52(c2_61354, t138865, t138866, t138867, t138868, Value(t138869), Value(e_61357)); });
}
} }
(void)({ const Value t138870 = P14_61352; ({ const Value t138871[] = {({ const Value t138872[] = {get(i_61350, NM(72), SITE(92927)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t138872, uint32_t(7)); }), ({ const Value t138873 = T4_61351; ({ const Value t138874[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t138873, NM(197), SITE(92928), t138874, uint32_t(1)); }); })}; invoke(t138870, NM(203), SITE(92929), t138871, uint32_t(2)); }); });
(void)({ const Value t138875 = P14_61352; ({ const Value t138876[] = {({ const Value t138877[] = {add(get(i_61350, NM(72), SITE(92930)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t138877, uint32_t(7)); }), ({ const Value t138878 = T4_61351; ({ const Value t138879[] = {listed({Value(82.0), Value(114.0), Value(60.0)})}; invoke(t138878, NM(197), SITE(92931), t138879, uint32_t(1)); }); })}; invoke(t138875, NM(203), SITE(92932), t138876, uint32_t(2)); }); });
(void)({ r_61353; undefined; });
return undefined;
}
// function 68938
Value w9943(const Call& c) { (void)c;   const Value h4_61497 = c.fn->held_()[0];  Value e_61500 = c[0]; 
return ({ const Value t139308[] = {({ const Value t139309 = h4_61497; ({ const Value t139310[] = {e_61500, add(e_61500, Value(2.0))}; invoke(t139309, NM(187), SITE(93195), t139310, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(93194)), undefined, t139308, uint32_t(2)); });
}
// noodles 68967
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value K_61521 = c[0]; Value q2_61522 = c[1]; Value T4_61523 = c[2]; 
const Value t139356 = T4_61523; needObject(t139356); Value r_61524 = get(t139356, NM(97), SITE(93231)); Value m3_61525 = get(t139356, NM(191), SITE(93232)); Value P14_61526 = ({ const Value t139357[] = {K_61521, get(T4_61523, NM(0), SITE(93233)), get(T4_61523, NM(33), SITE(93234)), m3_61525, get(T4_61523, NM(196), SITE(93235))}; call(G.pen4_1916, undefined, t139357, uint32_t(5)); }); Value f3_61527 = get(T4_61523, NM(134), SITE(93236)); const Value t139358 = K_61521; needObject(t139358); Value c2_61528 = get(t139358, NM(99), SITE(93237)); Value L2_61529 = get(t139358, NM(190), SITE(93238)); Value time_61530 = get(t139358, NM(94), SITE(93239)); bool red_61531 = less(({ const Value t139359[] = {Value(1.0)}; call(r_61524, undefined, t139359, uint32_t(1)); }), Value(0.5), 0); Value st4_61532 = ({ const Value t139360[] = {(red_61531 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_61527, undefined, t139360, uint32_t(1)); });
(void)({ const Value t139361 = T4_61523; ({ const Value t139362[] = {get(T4_61523, NM(0), SITE(93240)), get(T4_61523, NM(33), SITE(93241)), Value(3.0)}; invoke(t139361, NM(281), SITE(93242), t139362, uint32_t(3)); }); });
(void)({ const double t139363 = 0.9; set(c2_61528, NM(135), Value(t139363), SITE(93243)); t139363; });
(void)({ const Value t139364 = P14_61526; ({ const Value t139365[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t139366[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_61527, undefined, t139366, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_61525))))}; invoke(t139364, NM(205), SITE(93244), t139365, uint32_t(3)); }); });
(void)({ const Value t139367[] = {K_61521, P14_61526, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t139368[] = {({ Value t139370 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(80.0), Value(130.0), Value(100.0)})}); element(t139370, double(i32((num(({ const Value t139369[] = {Value(2.0)}; call(r_61524, undefined, t139369, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_61527, undefined, t139368, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t139367, uint32_t(6)); });
(void)({ const Value t139371 = P14_61526; ({ const Value t139372[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t139373[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_61527, undefined, t139373, uint32_t(1)); })}; invoke(t139371, NM(204), SITE(93245), t139372, uint32_t(5)); }); });
(void)({ const Value t139374 = P14_61526; ({ const Value t139375[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t139376 = K_61521; ({ const Value t139377[] = {({ const Value t139378 = K_61521; ({ const Value t139379[] = {({ const Value t139380 = L2_61529; ({ const Value t139381[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t139380, NM(229), SITE(93246), t139381, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(L2_61529, NM(179), SITE(93247)))))}; invoke(t139378, NM(189), SITE(93248), t139379, uint32_t(3)); }); }), Value(0.6)}; invoke(t139376, NM(188), SITE(93249), t139377, uint32_t(2)); }); })}; invoke(t139374, NM(204), SITE(93250), t139375, uint32_t(5)); }); });
(void)({ const Value t139382 = P14_61526; ({ const Value t139383[] = {TX(7272), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t139384 = K_61521; ({ const Value t139385[] = {({ const Value t139386 = L2_61529; ({ const Value t139387[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t139386, NM(229), SITE(93251), t139387, uint32_t(1)); }); })}; invoke(t139384, NM(188), SITE(93252), t139385, uint32_t(1)); }); })}; invoke(t139382, NM(60), SITE(93253), t139383, uint32_t(5)); }); });
(void)({ const Value t139388 = P14_61526; ({ const Value t139389[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t139390[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_61527, undefined, t139390, uint32_t(1)); })}; invoke(t139388, NM(456), SITE(93254), t139389, uint32_t(2)); }); });
{ double e_61535 = 0.0;
for (; (e_61535 < 5.0); (e_61535 = (e_61535 + 1.0))) {
{
Value u_61536 = f45(time_61530, 0.22, e_61535, Value(5.0), undefined);
(void)({ Value t139399 = ({ const Value t139392 = P14_61526; ({ const Value t139393[] = {Value(((-1.65) + (0.3 * std::sin(({ double t139394 = (num(u_61536) * 5.0); (t139394 + e_61535); })))))}; invoke(t139392, NM(76), SITE(93255), t139393, uint32_t(1)); }); }); Value t139400 = ({ const Value t139395 = P14_61526; ({ const Value t139396[] = {Value((1.4 + (num(u_61536) * 1.7)))}; invoke(t139395, NM(198), SITE(93256), t139396, uint32_t(1)); }); }); double t139401 = ((0.14 + (num(u_61536) * 0.5)) * num(m3_61525)); Value t139402 = ({ const Value t139397 = K_61521; ({ const Value t139398[] = {get(L2_61529, NM(238), SITE(93257)), G.WHITE12_1906, Value(0.35)}; invoke(t139397, NM(189), SITE(93258), t139398, uint32_t(3)); }); }); double t139403 = (0.34 * (1.0 - num(u_61536))); f52(c2_61528, t139399, t139400, t139401, t139402, Value(t139403), Value(e_61535)); });
}
} }
(void)({ const Value t139404 = K_61521; ({ const Value t139405[] = {Value((num(get(q2_61522, NM(81), SITE(93259))) - 0.75)), add(get(q2_61522, NM(74), SITE(93260)), Value(0.3)), ({ Obj* t139406 = object(3); copyInto(t139406, ({ const Value t139407 = K_61521; ({ const Value t139408[] = {get(q2_61522, NM(78), SITE(93261))}; invoke(t139407, NM(323), SITE(93262), t139408, uint32_t(1)); }); })); t139406->put(NM(84), TX(608)); t139406->put(NM(85), Value((-1.0))); Value{t139406}; })}; invoke(t139404, NM(96), SITE(93263), t139405, uint32_t(3)); }); });
double h4_61533 = Jmod((Jmod(num(get(get(K_61521, NM(92), SITE(93264)), NM(93), SITE(93265))), 24.0) + 24.0), 24.0); bool eats_61534 = ((h4_61533 > 5.2) && (h4_61533 < 23.5));
for (Walk t139409(listed({Value(1.1), Value(3.1)})); t139409.next();) { Value a2_61537 = t139409.now();
{
(void)({ const Value t139410 = P14_61526; ({ const Value t139411[] = {Value((num(a2_61537) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_61532}; invoke(t139410, NM(204), SITE(93266), t139411, uint32_t(5)); }); });
(void)({ const Value t139412 = P14_61526; ({ const Value t139413[] = {listed({listed({listed({Value((num(a2_61537) - 0.33)), Value(0.0)}), listed({Value((num(a2_61537) - 0.33)), Value(0.42)})}), listed({listed({add(a2_61537, Value(0.33)), Value(0.0)}), listed({add(a2_61537, Value(0.33)), Value(0.42)})})}), st4_61532, Value(Jmax(1.0, (0.06 * num(m3_61525))))}; invoke(t139412, NM(205), SITE(93267), t139413, uint32_t(3)); }); });
(void)({ const Value t139414 = P14_61526; ({ const Value t139415[] = {Value((num(a2_61537) - 0.1)), Value(0.52), Value(0.08), ({ const Value t139416[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_61527, undefined, t139416, uint32_t(1)); }), Value(false)}; invoke(t139414, NM(207), SITE(93268), t139415, uint32_t(5)); }); });
for (Walk t139417(listed({Value((-0.72)), Value(0.72)})); t139417.next();) { Value d_61538 = t139417.now();
{
(void)({ const Value t139418[] = {P14_61526, add(a2_61537, d_61538), st4_61532}; call(G.stool_1971, undefined, t139418, uint32_t(3)); });
if ((eats_61534 && less(({ const Value t139419[] = {get(q2_61522, NM(78), SITE(93269)), Value(double(i32((num(a2_61537) * 9.0)) | i32(0.0))), Value((less(d_61538, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_29, undefined, t139419, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t139420 = K_61521; ({ const Value t139421[] = {({ Value t139422 = add(get(q2_61522, NM(81), SITE(93270)), a2_61537); add(t139422, Value((num(d_61538) * 1.08))); }), Value((num(get(q2_61522, NM(74), SITE(93271))) - 0.1)), ({ Obj* t139423 = object(4); copyInto(t139423, ({ const Value t139424 = K_61521; ({ const Value t139425[] = {Value(double(i32(num(({ Value t139427 = ({ Value t139426 = get(q2_61522, NM(78), SITE(93272)); add(t139426, Value((num(a2_61537) * 5.0))); }); add(t139427, Value((num(d_61538) * 3.0))); }))) | i32(0.0)))}; invoke(t139424, NM(323), SITE(93273), t139425, uint32_t(1)); }); })); t139423->put(NM(84), TX(847)); t139423->put(NM(85), Value((less(d_61538, Value(0.0), 0) ? 1.0 : (-1.0)))); t139423->put(NM(107), Value(0.86)); Value{t139423}; })}; invoke(t139420, NM(96), SITE(93274), t139421, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L2_61529, NM(179), SITE(93275)), Value(0.01), 1)) {
{
(void)({ const Value t139428[] = {K_61521, P14_61526, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM11_1907, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t139428, uint32_t(6)); });
(void)({ const Value t139429 = P14_61526; ({ const Value t139430[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_61523, NM(196), SITE(93276)), Value(0.7)}; invoke(t139429, NM(205), SITE(93277), t139430, uint32_t(3)); }); });
}
}
return undefined;
}
// jeeps 70762
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62254 = c[0]; Value i_62255 = c[1]; Value T4_62256 = c[2]; 
const Value t141444 = T4_62256; needObject(t141444); Value r_62257 = get(t141444, NM(97), SITE(94625)); Value H5_62258 = Value(function(w10045, "H5", 1, {K_62254, i_62255}, 2)); double n3_62259 = (5.0 + double(i32((num(({ const Value t141445[] = {Value(1.0)}; call(r_62257, undefined, t141445, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_62260 = ({ const Value t141446[] = {K_62254, T4_62256}; call(G.P0_1986, undefined, t141446, uint32_t(2)); });
{ double e_62262 = 0.0;
for (; (e_62262 < n3_62259); (e_62262 = (e_62262 + 1.0))) {
(void)({ const Value t141448 = K_62254; ({ const Value t141449[] = {made(SHAPE(415), {TX(1913), Value(({ double t141450 = (num(get(i_62255, NM(81), SITE(94626))) - 13.0); (t141450 + (e_62262 * 5.6)); })), Value((less(({ const Value t141451[] = {Value(2.0)}; call(r_62257, undefined, t141451, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t141453 = listed({TX(7309), TX(7310), TX(7311), TX(7312), TX(7313), TX(7314), TX(6102)}); element(t141453, Jmod(num(({ double t141452 = e_62262; add(Value(t141452), get(i_62255, NM(72), SITE(94627))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_62255, NM(74), SITE(94628)), H5_62258}; invoke(t141448, NM(1442), SITE(94629), t141449, uint32_t(3)); }); });
} }
(void)({ const Value t141454 = P14_62260; ({ const Value t141455[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t141456 = T4_62256; ({ const Value t141457[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t141456, NM(197), SITE(94630), t141457, uint32_t(1)); }); })}; invoke(t141454, NM(203), SITE(94631), t141455, uint32_t(2)); }); });
(void)({ const Value t141458 = P14_62260; ({ const Value t141459[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t141460 = T4_62256; ({ const Value t141461[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t141460, NM(197), SITE(94632), t141461, uint32_t(1)); }); })}; invoke(t141458, NM(204), SITE(94633), t141459, uint32_t(5)); }); });
(void)({ const Value t141462 = K_62254; ({ const Value t141463[] = {Value((num(get(i_62255, NM(81), SITE(94634))) - 19.0)), Value((num(get(i_62255, NM(74), SITE(94635))) - 0.6)), ({ Obj* t141464 = object(3); copyInto(t141464, ({ const Value t141465 = K_62254; ({ const Value t141466[] = {get(i_62255, NM(72), SITE(94636))}; invoke(t141465, NM(323), SITE(94637), t141466, uint32_t(1)); }); })); t141464->put(NM(10), TX(606)); t141464->put(NM(85), Value((-1.0))); Value{t141464}; })}; invoke(t141462, NM(96), SITE(94638), t141463, uint32_t(3)); }); });
{ double e_62263 = 0.0;
for (; (e_62263 < 2.0); (e_62263 = (e_62263 + 1.0))) {
(void)({ const Value t141468 = K_62254; ({ const Value t141469[] = {Value(({ double t141470 = (num(get(i_62255, NM(81), SITE(94639))) - 15.5); (t141470 + (e_62263 * 1.2)); })), Value((num(get(i_62255, NM(74), SITE(94640))) - 1.4)), ({ Obj* t141471 = object(3); copyInto(t141471, ({ const Value t141472 = K_62254; ({ const Value t141473[] = {({ Value t141474 = add(get(i_62255, NM(72), SITE(94641)), Value(2.0)); add(t141474, Value(e_62263)); })}; invoke(t141472, NM(323), SITE(94642), t141473, uint32_t(1)); }); })); t141471->put(NM(84), (truthy(e_62263) ? TX(940) : TX(48))); t141471->put(NM(85), Value(1.0)); Value{t141471}; })}; invoke(t141468, NM(96), SITE(94643), t141469, uint32_t(3)); }); });
} }
if (less(get(get(K_62254, NM(190), SITE(94644)), NM(179), SITE(94645)), Value(0.01), 1)) {
(void)({ const Value t141475[] = {K_62254, P14_62260, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141475, uint32_t(6)); });
}
return undefined;
}
// function 71658
Value w10127(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_62917 = c.fn->held_()[0]; const Value high4_62916 = c.fn->held_()[1];  Value X_62918 = c[0]; Value z_62919 = c[1]; Value base9_62920 = c[2]; Value k_62921 = c[3]; Value sd_62922 = c[4]; 
Value shore5_62923 = ({ const Value t143322[] = {sd_62922, X_62918}; call(G.SHORE_1921, undefined, t143322, uint32_t(2)); }); Value n3_62924 = ({ const Value t143323[] = {sd_62922, k_62921, X_62918, z_62919}; call(G.roll_2031, undefined, t143323, uint32_t(4)); });
if (less(z_62919, shore5_62923, 0)) {
return ({ Value t143328 = ({ const Value t143324[] = {Value((num(base9_62920) - 0.6)), ({ const Value t143325[] = {Value(Jmax(2.2, (num(base9_62920) - 3.4))), Value(0.9), ({ const Value t143326[] = {z_62919, Value(58.0), shore5_62923}; call(G.ease_28, undefined, t143326, uint32_t(3)); })}; call(G.mix_26, undefined, t143325, uint32_t(3)); }), ({ const Value t143327[] = {z_62919, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t143327, uint32_t(3)); })}; call(G.mix_26, undefined, t143324, uint32_t(3)); }); add(t143328, Value((0.2 * num(n3_62924)))); });
}
double c2_62925 = (less(z_62919, far6_62917, 1) ? (num(({ const Value t143329[] = {sd_62922, add(k_62921, Value(200.0)), Value((num(X_62918) / ((num(z_62919) * 0.4) + 900.0)))}; call(G.noise_30, undefined, t143329, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_62925 > 0.0) ? ({ double t143332 = ((1.0 - std::exp(((-c2_62925) * 3.0))) * num(add(high4_62916, Value(((num(z_62919) * num(high4_62916)) * 0.0003))))); (t143332 * ({ double t143331 = (0.55 + (0.5 * num(({ const Value t143330[] = {sd_62922, add(k_62921, Value(60.0)), Value((num(X_62918) / ((num(z_62919) * 0.1) + 300.0)))}; call(G.ridge3_2032, undefined, t143330, uint32_t(3)); })))); (t143331 + (0.3 * num(n3_62924))); })); }) : (-8.0)));
}
// wins 71883
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value K_62972 = c[0]; Value P14_62973 = c[1]; Value a2_62974 = c[2]; Value w_62975 = c[3]; Value y_62976 = c[4]; Value n3_62977 = c[5]; Value h4_62978 = c[6]; Value r_62979 = c[7]; Value k0_62980 = c[8]; Value sh2_62981 = c[9]; Value arch3_62982 = c[10]; 
{ double e_62983 = 0.0;
for (; less(Value(e_62983), n3_62977, 0); (e_62983 = (e_62983 + 1.0))) {
{
Value x_62984 = add(a2_62974, Value(((num(w_62975) * (e_62983 + 0.5)) / num(n3_62977)))); Value q2_62985 = ({ const Value t143392[] = {add(k0_62980, Value(e_62983))}; call(r_62979, undefined, t143392, uint32_t(1)); });
if (truthy(arch3_62982)) {
(void)({ const Value t143393 = P14_62973; ({ const Value t143394[] = {listed({listed({Value((num(x_62984) - 0.42)), y_62976}), listed({Value((num(x_62984) - 0.42)), add(y_62976, Value((num(h4_62978) * 0.6)))}), listed({Value((num(x_62984) - 0.5)), add(y_62976, Value((num(h4_62978) * 0.95))), x_62984, add(y_62976, h4_62978)}), listed({add(x_62984, Value(0.5)), add(y_62976, Value((num(h4_62978) * 0.95))), add(x_62984, Value(0.42)), add(y_62976, Value((num(h4_62978) * 0.6)))}), listed({add(x_62984, Value(0.42)), y_62976})}), (less(q2_62985, Value(0.7), 0) ? ({ const Value t143395[] = {K_62972, q2_62985}; call(G.pane3_1915, undefined, t143395, uint32_t(2)); }) : sh2_62981)}; invoke(t143393, NM(456), SITE(95783), t143394, uint32_t(2)); }); });
} else {
(void)({ const Value t143396 = P14_62973; ({ const Value t143397[] = {Value((num(x_62984) - 0.42)), y_62976, Value(0.84), h4_62978, (less(q2_62985, Value(0.7), 0) ? ({ const Value t143398[] = {K_62972, q2_62985}; call(G.pane3_1915, undefined, t143398, uint32_t(2)); }) : sh2_62981)}; invoke(t143396, NM(204), SITE(95784), t143397, uint32_t(5)); }); });
}
if (truthy(({ const Value t143400 = ({ const bool t143399 = less(get(P14_62973, NM(191), SITE(95785)), Value(4.0), 1); !t143399 ? Value(t143399) : sh2_62981; }); !truthy(t143400) ? t143400 : Value(!truthy(arch3_62982)); }))) {
{
(void)({ const Value t143401 = P14_62973; ({ const Value t143402[] = {Value((num(x_62984) - 0.84)), y_62976, Value(0.4), h4_62978, sh2_62981}; invoke(t143401, NM(204), SITE(95786), t143402, uint32_t(5)); }); });
(void)({ const Value t143403 = P14_62973; ({ const Value t143404[] = {add(x_62984, Value(0.44)), y_62976, Value(0.4), h4_62978, sh2_62981}; invoke(t143403, NM(204), SITE(95787), t143404, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// hotsprings 72262
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K_63124 = c[0]; Value i_63125 = c[1]; Value T4_63126 = c[2]; 
Value P14_63127 = ({ const Value t143824[] = {K_63124, T4_63126, Value(1.0), Value(2.0)}; call(G.P02_2024, undefined, t143824, uint32_t(4)); }); const Value t143825 = K_63124; needObject(t143825); Value c2_63128 = get(t143825, NM(99), SITE(96034)); Value L2_63129 = get(t143825, NM(190), SITE(96035)); Value time_63130 = get(t143825, NM(94), SITE(96036)); const Value t143826 = T4_63126; needObject(t143826); Value r_63131 = get(t143826, NM(97), SITE(96037));
(void)({ const Value t143827 = P14_63127; ({ const Value t143828[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t143829 = T4_63126; ({ const Value t143830[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t143829, NM(197), SITE(96038), t143830, uint32_t(1)); }); })}; invoke(t143827, NM(203), SITE(96039), t143828, uint32_t(2)); }); });
{ double e_63132 = 0.0;
for (; (e_63132 < 5.0); (e_63132 = (e_63132 + 1.0))) {
(void)({ const Value t143832 = P14_63127; ({ const Value t143833[] = {listed({listed({Value(((-26.0) + (e_63132 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_63132 * 12.0))), Value(1.0), Value(((-18.0) + (e_63132 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_63132 * 12.0))), Value(0.3), Value(((-26.0) + (e_63132 * 12.0))), Value(0.5)})}), ({ const Value t143834 = K_63124; ({ const Value t143835[] = {({ const Value t143836 = K_63124; ({ const Value t143837[] = {get(L2_63129, NM(238), SITE(96040)), ({ const Value t143838 = L2_63129; ({ const Value t143839[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t143838, NM(229), SITE(96041), t143839, uint32_t(1)); }); }), Value(0.6)}; invoke(t143836, NM(189), SITE(96042), t143837, uint32_t(3)); }); })}; invoke(t143834, NM(188), SITE(96043), t143835, uint32_t(1)); }); })}; invoke(t143832, NM(456), SITE(96044), t143833, uint32_t(2)); }); });
} }
{ double j_63133 = 0.0;
for (; (j_63133 < 3.0); (j_63133 = (j_63133 + 1.0))) {
{
double x_63134 = ({ double t143842 = ((-20.0) + (j_63133 * 19.0)); (t143842 + (5.0 * num(({ const Value t143841[] = {Value(j_63133)}; call(r_63131, undefined, t143841, uint32_t(1)); })))); }); double p_63135 = (0.55 + (0.45 * std::sin(({ double t143843 = (num(time_63130) * (0.5 + (0.1 * j_63133))); (t143843 + (j_63133 * 2.0)); })))); double h4_63136 = ((2.4 + (3.4 * num(({ const Value t143844[] = {Value((j_63133 + 5.0))}; call(r_63131, undefined, t143844, uint32_t(1)); })))) * (0.5 + p_63135));
{ double e_63137 = 0.0;
for (; (e_63137 < 7.0); (e_63137 = (e_63137 + 1.0))) {
(void)({ const Value t143846 = P14_63127; ({ const Value t143847[] = {listed({listed({listed({Value(x_63134), Value(1.0)}), listed({Value((x_63134 + ((e_63137 - 3.0) * 0.22))), Value((h4_63136 * (1.0 - (std::fabs((e_63137 - 3.0)) * 0.13))))}), listed({Value((x_63134 + ((e_63137 - 3.0) * 0.42))), Value((h4_63136 * 0.5))})})}), ({ const Value t143848 = K_63124; ({ const Value t143849[] = {G.WHITE14_2019, Value(((0.5 * num(get(L2_63129, NM(223), SITE(96045)))) + 0.16))}; invoke(t143848, NM(188), SITE(96046), t143849, uint32_t(2)); }); }), Value(1.1)}; invoke(t143846, NM(205), SITE(96047), t143847, uint32_t(3)); }); });
} }
{ double e_63138 = 0.0;
for (; (e_63138 < 8.0); (e_63138 = (e_63138 + 1.0))) {
{
Value u_63139 = ({ double t143851 = e_63138; f45(time_63130, 0.11, t143851, Value(8.0), Value((j_63133 * 0.2))); });
(void)({ Value t143861 = ({ const Value t143852 = P14_63127; ({ const Value t143853[] = {Value((x_63134 + ((11.0 * num(u_63139)) * num(u_63139))))}; invoke(t143852, NM(76), SITE(96048), t143853, uint32_t(1)); }); }); Value t143862 = ({ const Value t143854 = P14_63127; ({ const Value t143855[] = {Value(((h4_63136 * 0.7) + (13.0 * num(u_63139))))}; invoke(t143854, NM(198), SITE(96049), t143855, uint32_t(1)); }); }); double t143863 = ({ double t143856 = (1.0 + (4.6 * num(u_63139))); (t143856 * num(get(T4_63126, NM(191), SITE(96050)))); }); Value t143864 = ({ const Value t143857 = K_63124; ({ const Value t143858[] = {get(L2_63129, NM(238), SITE(96051)), G.WHITE14_2019, Value((0.3 + (0.4 * num(get(L2_63129, NM(223), SITE(96052))))))}; invoke(t143857, NM(189), SITE(96053), t143858, uint32_t(3)); }); }); double t143865 = ({ double t143860 = (0.6 * (1.0 - num(u_63139))); (t143860 * num(({ const Value t143859[] = {u_63139, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t143859, uint32_t(3)); }))); }); f52(c2_63128, t143861, t143862, t143863, t143864, Value(t143865), Value(e_63138)); });
}
} }
}
} }
if ((less(({ const Value t143866[] = {K_63124, get(i_63125, NM(72), SITE(96054))}; call(G.day10_1819, undefined, t143866, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_63126, NM(191), SITE(96055)), Value(2.0), 1))) {
{
(void)({ const Value t143867 = K_63124; ({ const Value t143868[] = {Value((num(get(i_63125, NM(81), SITE(96056))) - 29.0)), Value((num(get(i_63125, NM(74), SITE(96057))) - 1.5)), ({ Obj* t143869 = object(3); copyInto(t143869, ({ const Value t143870 = K_63124; ({ const Value t143871[] = {get(i_63125, NM(72), SITE(96058))}; invoke(t143870, NM(323), SITE(96059), t143871, uint32_t(1)); }); })); t143869->put(NM(10), TX(607)); t143869->put(NM(85), Value(1.0)); Value{t143869}; })}; invoke(t143867, NM(96), SITE(96060), t143868, uint32_t(3)); }); });
(void)({ const Value t143872 = K_63124; ({ const Value t143873[] = {Value((num(get(i_63125, NM(81), SITE(96061))) - 30.6)), Value((num(get(i_63125, NM(74), SITE(96062))) - 1.5)), ({ Obj* t143874 = object(2); copyInto(t143874, ({ const Value t143875 = K_63124; ({ const Value t143876[] = {add(get(i_63125, NM(72), SITE(96063)), Value(3.0))}; invoke(t143875, NM(323), SITE(96064), t143876, uint32_t(1)); }); })); t143874->put(NM(85), Value(1.0)); Value{t143874}; })}; invoke(t143872, NM(96), SITE(96065), t143873, uint32_t(3)); }); });
}
}
return undefined;
}
// rockart 72691
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_63448 = c[0]; Value i_63449 = c[1]; Value T4_63450 = c[2]; 
const Value t144916 = T4_63450; needObject(t144916); Value r_63451 = get(t144916, NM(97), SITE(96657)); Value P14_63452 = ({ const Value t144917[] = {K_63448, T4_63450, ({ const Value t144918[] = {T4_63450}; call(G.flip_2027, undefined, t144918, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144917, uint32_t(4)); }); Value st4_63453 = ({ const Value t144919 = T4_63450; ({ const Value t144920[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t144919, NM(197), SITE(96658), t144920, uint32_t(1)); }); }); Value ochre_63454 = ({ const Value t144921 = T4_63450; ({ const Value t144922[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t144921, NM(197), SITE(96659), t144922, uint32_t(1)); }); });
(void)({ const Value t144923 = P14_63452; ({ const Value t144924[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t144925 = T4_63450; ({ const Value t144926[] = {listed({Value(112.0), Value(122.0), Value(78.0)})}; invoke(t144925, NM(197), SITE(96660), t144926, uint32_t(1)); }); })}; invoke(t144923, NM(203), SITE(96661), t144924, uint32_t(2)); }); });
(void)({ const Value t144927 = P14_63452; ({ const Value t144928[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_63453}; invoke(t144927, NM(203), SITE(96662), t144928, uint32_t(2)); }); });
(void)({ const Value t144929 = P14_63452; ({ const Value t144930[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t144931 = T4_63450; ({ const Value t144932[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t144931, NM(197), SITE(96663), t144932, uint32_t(1)); }); })}; invoke(t144929, NM(203), SITE(96664), t144930, uint32_t(2)); }); });
(void)({ const Value t144933 = P14_63452; ({ const Value t144934[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t144935[] = {K_63448, Value(0.4)}; call(G.shade6_2026, undefined, t144935, uint32_t(2)); }), Value(false)}; invoke(t144933, NM(203), SITE(96665), t144934, uint32_t(3)); }); });
{ double e_63455 = 0.0;
for (; (e_63455 < 4.0); (e_63455 = (e_63455 + 1.0))) {
{
double a2_63456 = ((-9.6) + (e_63455 * 4.4)); double y_63457 = (2.2 + (0.5 * num(({ const Value t144937[] = {Value(e_63455)}; call(r_63451, undefined, t144937, uint32_t(1)); }))));
(void)({ const Value t144938 = P14_63452; ({ const Value t144939[] = {listed({listed({Value((a2_63456 - 1.0)), Value(y_63457)}), listed({Value((a2_63456 - 0.9)), Value((y_63457 + 0.7)), Value((0.0 + a2_63456)), Value((y_63457 + 0.7))}), listed({Value((a2_63456 + 0.7)), Value((y_63457 + 0.8)), Value((a2_63456 + 1.0)), Value((y_63457 + 1.2))}), listed({Value((a2_63456 + 1.4)), Value((y_63457 + 1.0)), Value((a2_63456 + 1.0)), Value((y_63457 + 0.8))}), listed({Value((a2_63456 + 0.8)), Value((y_63457 + 0.2)), Value((a2_63456 + 0.7)), Value(y_63457)})}), ochre_63454}; invoke(t144938, NM(456), SITE(96666), t144939, uint32_t(2)); }); });
(void)({ const Value t144940 = P14_63452; ({ const Value t144941[] = {listed({listed({listed({Value((a2_63456 - 0.8)), Value(y_63457)}), listed({Value((a2_63456 - 0.9)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 - 0.6)), Value(y_63457)}), listed({Value((a2_63456 - 0.5)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 0.5)), Value(y_63457)}), listed({Value((a2_63456 + 0.4)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 0.7)), Value(y_63457)}), listed({Value((a2_63456 + 0.8)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 1.1)), Value((y_63457 + 1.2))}), listed({Value((a2_63456 + 0.8)), Value((y_63457 + 1.7))})})}), ochre_63454, Value(Jmax(1.0, (0.1 * num(get(T4_63450, NM(191), SITE(96667))))))}; invoke(t144940, NM(205), SITE(96668), t144941, uint32_t(3)); }); });
}
} }
{ double e_63458 = 0.0;
for (; (e_63458 < 3.0); (e_63458 = (e_63458 + 1.0))) {
{
double a2_63459 = (9.0 + e_63458);
(void)({ const Value t144943 = P14_63452; ({ const Value t144944[] = {listed({listed({listed({Value(a2_63459), Value(1.2)}), listed({Value((a2_63459 + 0.2)), Value(1.9)}), listed({Value((a2_63459 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_63459 + 0.2)), Value(1.9)}), listed({Value((a2_63459 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_63459 - 0.3)), Value(2.2)}), listed({Value((a2_63459 + 0.9)), Value(2.4)})})}), ochre_63454, Value(Jmax(1.0, (0.1 * num(get(T4_63450, NM(191), SITE(96669))))))}; invoke(t144943, NM(205), SITE(96670), t144944, uint32_t(3)); }); });
}
} }
{ double e_63460 = 0.0;
for (; (e_63460 < 5.0); (e_63460 = (e_63460 + 1.0))) {
(void)({ const Value t144946 = P14_63452; ({ const Value t144947[] = {({ const Value t144948[] = {({ Value t144949 = get(i_63449, NM(72), SITE(96671)); add(t144949, Value(e_63460)); }), Value(((-21.0) + (e_63460 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t144948, uint32_t(7)); }), ({ const Value t144950 = T4_63450; ({ const Value t144951[] = {listed({Value(98.0), Value(116.0), Value(66.0)})}; invoke(t144950, NM(197), SITE(96672), t144951, uint32_t(1)); }); }), Value(false)}; invoke(t144946, NM(203), SITE(96673), t144947, uint32_t(3)); }); });
} }
if ((less(({ const Value t144952[] = {K_63448, get(i_63449, NM(72), SITE(96674))}; call(G.day10_1819, undefined, t144952, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_63450, NM(191), SITE(96675)), Value(3.0), 1))) {
{
(void)({ const Value t144953 = K_63448; ({ const Value t144954[] = {Value(({ Value t144955 = get(i_63449, NM(81), SITE(96676)); (num(t144955) - (num(get(P14_63452, NM(85), SITE(96677))) * 13.0)); })), Value((num(get(i_63449, NM(74), SITE(96678))) - 1.4)), ({ Obj* t144956 = object(3); copyInto(t144956, ({ const Value t144957 = K_63448; ({ const Value t144958[] = {get(i_63449, NM(72), SITE(96679))}; invoke(t144957, NM(323), SITE(96680), t144958, uint32_t(1)); }); })); t144956->put(NM(10), TX(915)); t144956->put(NM(85), get(P14_63452, NM(85), SITE(96681))); Value{t144956}; })}; invoke(t144953, NM(96), SITE(96682), t144954, uint32_t(3)); }); });
(void)({ const Value t144959 = K_63448; ({ const Value t144960[] = {Value(({ Value t144961 = get(i_63449, NM(81), SITE(96683)); (num(t144961) - (num(get(P14_63452, NM(85), SITE(96684))) * 14.6)); })), Value((num(get(i_63449, NM(74), SITE(96685))) - 1.4)), ({ Obj* t144962 = object(3); copyInto(t144962, ({ const Value t144963 = K_63448; ({ const Value t144964[] = {add(get(i_63449, NM(72), SITE(96686)), Value(1.0))}; invoke(t144963, NM(323), SITE(96687), t144964, uint32_t(1)); }); })); t144962->put(NM(10), TX(60)); t144962->put(NM(85), get(P14_63452, NM(85), SITE(96688))); Value{t144962}; })}; invoke(t144959, NM(96), SITE(96689), t144960, uint32_t(3)); }); });
}
}
return undefined;
}
// f3 72770
Value f10207(Value q2_63493, Value K_63488) { 
return ({ const Value t145084 = K_63488; ({ const Value t145085[] = {({ const Value t145086 = K_63488; ({ const Value t145087[] = {({ const Value t145088 = get(K_63488, NM(190), SITE(96765)); ({ const Value t145089[] = {q2_63493}; invoke(t145088, NM(229), SITE(96766), t145089, uint32_t(1)); }); }), get(get(K_63488, NM(190), SITE(96767)), NM(62), SITE(96768)), Value((0.3 * num(get(get(K_63488, NM(190), SITE(96769)), NM(179), SITE(96770)))))}; invoke(t145086, NM(189), SITE(96771), t145087, uint32_t(3)); }); })}; invoke(t145084, NM(188), SITE(96772), t145085, uint32_t(1)); }); });
}
// grill 74449
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63919 = c[0]; 
const Value t145930 = S37_63919; needObject(t145930); Value P14_63920 = get(t145930, NM(601), SITE(97265)); Value mat5_63921 = get(t145930, NM(197), SITE(97266)); Value K_63922 = get(t145930, NM(956), SITE(97267));
(void)({ const Value t145931[] = {S37_63919, Value(0.2), ({ const Value t145932 = S37_63919; ({ const Value t145933[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t145932, NM(887), SITE(97268), t145933, uint32_t(2)); }); }), made(SHAPE(1613), {G.WHITE11_1876})}; call(G.sunshade_5525, undefined, t145931, uint32_t(4)); });
(void)({ const Value t145934[] = {S37_63919, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2095, undefined, t145934, uint32_t(4)); });
(void)({ const Value t145935 = P14_63920; ({ const Value t145936[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t145937[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_63921, undefined, t145937, uint32_t(1)); })}; invoke(t145935, NM(204), SITE(97269), t145936, uint32_t(5)); }); });
(void)({ const Value t145938 = S37_63919; ({ const Value t145939[] = {Value(function(w10323, "", 0, {P14_63920, K_63922, S37_63919, mat5_63921}, 2))}; invoke(t145938, NM(1003), SITE(97270), t145939, uint32_t(1)); }); });
(void)f2526(S37_63919, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_63919, NM(180), SITE(97271)), Value(0.03), 1)) {
(void)({ const Value t145940[] = {K_63922, ({ const Value t145941 = P14_63920; ({ const Value t145942[] = {Value(0.0)}; invoke(t145941, NM(76), SITE(97272), t145942, uint32_t(1)); }); }), ({ const Value t145943 = P14_63920; ({ const Value t145944[] = {Value(1.3)}; invoke(t145943, NM(198), SITE(97273), t145944, uint32_t(1)); }); }), Value((3.4 * num(get(S37_63919, NM(191), SITE(97274))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t145945 = (0.3 * num(get(S37_63919, NM(180), SITE(97275)))); (t145945 * num(get(S37_63919, NM(892), SITE(97276)))); }))}; call(G.glow2_1917, undefined, t145940, uint32_t(6)); });
}
(void)({ const Value t145946[] = {S37_63919, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2093, undefined, t145946, uint32_t(2)); });
(void)({ const Value t145947 = S37_63919; ({ const Value t145948[] = {Value(0.2), Value(2.0)}; invoke(t145947, NM(1509), SITE(97277), t145948, uint32_t(2)); }); });
return undefined;
}
// function 74579
Value w10347(const Call& c) { Globals& G = *now_; (void)c;   const Value X_63983 = c.fn->held_()[0]; const Value w_63984 = c.fn->held_()[1];  Value q2_63985 = c[0]; 
return Value(((equal(get(q2_63985, NM(9), SITE(97420)), TX(159)) && less(get(q2_63985, NM(74), SITE(97421)), Value(90.0), 0)) && ({ double t146169 = std::fabs((num(X_63983) - num(get(q2_63985, NM(81), SITE(97422))))); less(Value(t146169), add(({ const Value t146168 = ({ Value t146167 = G.WIDE4_2101; element(t146167, get(q2_63985, NM(140), SITE(97423))); }); truthy(t146168) ? t146168 : Value(9.0); }), w_63984), 0); })));
}
// function 76742
Value w10509(const Call& c) { (void)c;   const Value a2_64785 = c.fn->held_()[0]; const Value w_64786 = c.fn->held_()[1]; const Value h4_64787 = c.fn->held_()[2];  Value __64789 = c[0]; Value e_64790 = c[1]; 
return listed({listed({Value(({ double t148166 = (num(a2_64785) - (num(w_64786) * 0.5)); (t148166 + ((num(e_64790) * num(w_64786)) / 6.0)); })), Value((2.5 * num(h4_64787)))}), listed({Value(({ double t148167 = (num(a2_64785) - (num(w_64786) * 0.16)); (t148167 + (((num(e_64790) * num(w_64786)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_64787)))})});
}
// r 76892
Value f10520(double e_64875, Value i_64862, Box* j_64868) { Globals& G = *now_; 
return ({ const Value t148553[] = {get(i_64862, NM(72), SITE(98785)), j_64868->v, Value(e_64875)}; call(G.hash_29, undefined, t148553, uint32_t(3)); });
}
// airboat 77537
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value q2_65348 = c[1]; Value T4_65349 = c[2]; 
const Value t149935 = listOf(({ const Value t149931[] = {({ Value t149934 = get(K_65347, NM(94), SITE(99647)); add(t149934, Value((num(({ const Value t149932 = T4_65349; ({ const Value t149933[] = {Value(2.0)}; invoke(t149932, NM(97), SITE(99648), t149933, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_1712, undefined, t149931, uint32_t(4)); })); Value u_65350 = element(t149935, 0.0); Value off3_65351 = element(t149935, 1.0); Value h4_65352 = element(t149935, 2.0); Value z_65353 = add(get(q2_65348, NM(74), SITE(99649)), off3_65351); Value X_65354 = add(get(q2_65348, NM(81), SITE(99650)), u_65350); double m3_65355 = ({ Value t149936 = get(K_65347, NM(154), SITE(99651)); (num(t149936) / num(add(z_65353, get(K_65347, NM(249), SITE(99652))))); }); Value x_65356 = ({ const Value t149937 = K_65347; ({ const Value t149938[] = {X_65354, z_65353}; invoke(t149937, NM(260), SITE(99653), t149938, uint32_t(2)); }); });
if ((less(x_65356, Value((num(get(get(K_65347, NM(204), SITE(99654)), NM(0), SITE(99655))) - 60.0)), 0) || less(x_65356, add(get(K_65347, NM(264), SITE(99656)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t149939 = 0.9; set(get(K_65347, NM(99), SITE(99657)), NM(135), Value(t149939), SITE(99658)); t149939; });
(void)({ Value t149946 = ({ const Value t149940[] = {K_65347, x_65356, ({ const Value t149941 = K_65347; ({ const Value t149942[] = {({ const Value t149943 = get(K_65347, NM(62), SITE(99659)); ({ const Value t149944[] = {X_65354, z_65353}; invoke(t149943, NM(6), SITE(99660), t149944, uint32_t(2)); }); }), z_65353}; invoke(t149941, NM(261), SITE(99661), t149942, uint32_t(2)); }); }), Value(m3_65355), get(T4_65349, NM(196), SITE(99662)), ({ const Value t149945[] = {h4_65352, Value(0.4)}; call(G.broad_1713, undefined, t149945, uint32_t(2)); })}; call(G.pen4_1916, undefined, t149940, uint32_t(6)); }); Value t149947 = Value(function(w10582, "", 1, {T4_65349}, 2)); f2765(K_65347, t149946, t149947, get(q2_65348, NM(78), SITE(99663)), u_65350, true); });
(void)({ const double t149948 = 1.0; set(get(K_65347, NM(99), SITE(99664)), NM(151), Value(t149948), SITE(99665)); t149948; });
return undefined;
}
// doyOf2 78116
Value w10624(const Call& c) { (void)c;     Value K_65577 = c[0]; 
return Value(Jmod(num(({ Value t150623 = get(get(K_65577, NM(90), SITE(100143)), NM(320), SITE(100144)); add(t150623, Value((num(get(get(K_65577, NM(92), SITE(100145)), NM(93), SITE(100146))) / 24.0))); })), 365.0));
}
// function 79449
Value w10716(const Call& c) { (void)c;   const double x02_66213 = num(c.fn->held_()[0]);  Value __66220 = c[0]; Value e_66221 = c[1]; 
return Value((num(add(Value(std::ceil((x02_66213 / 42.0))), e_66221)) * 42.0));
}
// function 79652
Value w10735(const Call& c) { (void)c;   const Value K_66351 = c.fn->held_()[0]; const Value i_66352 = c.fn->held_()[1];  Value X_66368 = c[0]; 
return ({ const Value t152974 = get(K_66351, NM(62), SITE(101352)); ({ const Value t152975[] = {X_66368, Value((num(get(i_66352, NM(74), SITE(101353))) - 1.0))}; invoke(t152974, NM(6), SITE(101354), t152975, uint32_t(2)); }); });
}
// dockers 80235
Value w10800(const Call& c) { Globals& G = *now_; (void)c;     Value K_66785 = c[0]; Value q2_66786 = c[1]; Value T4_66787 = c[2]; 
Value P14_66788 = ({ const Value t154288[] = {K_66785, T4_66787}; call(G.S0_2259, undefined, t154288, uint32_t(2)); }); Value f3_66789 = get(T4_66787, NM(134), SITE(102088)); double u_66790 = (2.4 * std::sin((num(get(K_66785, NM(94), SITE(102089))) * 0.3)));
(void)({ const Value t154289 = P14_66788; ({ const Value t154290[] = {Value((u_66790 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t154291[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_66789, undefined, t154291, uint32_t(1)); })}; invoke(t154289, NM(204), SITE(102090), t154290, uint32_t(5)); }); });
(void)({ const Value t154292 = P14_66788; ({ const Value t154293[] = {listed({listed({listed({Value((u_66790 - 1.0)), Value(1.2)}), listed({Value((u_66790 - 0.9)), Value(2.2)}), listed({Value((u_66790 + 0.3)), Value(2.2)}), listed({Value((u_66790 + 0.5)), Value(1.2)})})}), ({ const Value t154294[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_66789, undefined, t154294, uint32_t(1)); }), Value(1.4)}; invoke(t154292, NM(205), SITE(102091), t154293, uint32_t(3)); }); });
(void)({ const Value t154295[] = {K_66785, P14_66788, Value((u_66790 - 0.3)), Value(0.95), ({ const Value t154296[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_66789, undefined, t154296, uint32_t(1)); }), ({ const Value t154297[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66789, undefined, t154297, uint32_t(1)); })}; call(G.body_2227, undefined, t154295, uint32_t(6)); });
(void)({ const Value t154298 = P14_66788; ({ const Value t154299[] = {listed({listed({listed({Value((u_66790 + 1.0)), Value(0.1)}), listed({Value((u_66790 + 1.0)), Value(2.4)})})}), ({ const Value t154300[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_66789, undefined, t154300, uint32_t(1)); }), Value(1.7)}; invoke(t154298, NM(205), SITE(102092), t154299, uint32_t(3)); }); });
(void)({ const Value t154301 = P14_66788; ({ const Value t154302[] = {Value((u_66790 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t154303[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_66789, undefined, t154303, uint32_t(1)); })}; invoke(t154301, NM(204), SITE(102093), t154302, uint32_t(5)); }); });
(void)({ const Value t154304 = P14_66788; ({ const Value t154305[] = {({ const Value t154306[] = {Value(double(i32(num(get(q2_66786, NM(78), SITE(102094)))) & i32(255.0))), Value((u_66790 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t154306, uint32_t(7)); }), ({ const Value t154307[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_66789, undefined, t154307, uint32_t(1)); })}; invoke(t154304, NM(203), SITE(102095), t154305, uint32_t(2)); }); });
for (Walk t154308(listed({Value((-0.7)), Value(0.5)})); t154308.next();) { Value a2_66791 = t154308.now();
(void)({ const Value t154309 = P14_66788; ({ const Value t154310[] = {add(Value(u_66790), a2_66791), Value(0.3), Value(0.3), ({ const Value t154311[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_66789, undefined, t154311, uint32_t(1)); })}; invoke(t154309, NM(207), SITE(102096), t154310, uint32_t(4)); }); });
}
{ double e_66792 = 0.0;
for (; (e_66792 < 3.0); (e_66792 = (e_66792 + 1.0))) {
(void)({ const Value t154313 = K_66785; ({ const Value t154314[] = {({ Value t154315 = add(get(q2_66786, NM(81), SITE(102097)), Value(5.0)); add(t154315, Value((e_66792 * 1.4))); }), get(q2_66786, NM(74), SITE(102098)), ({ Obj* t154316 = object(5); copyInto(t154316, ({ const Value t154317 = K_66785; ({ const Value t154318[] = {({ Value t154319 = get(q2_66786, NM(78), SITE(102099)); add(t154319, Value(e_66792)); })}; invoke(t154317, NM(323), SITE(102100), t154318, uint32_t(1)); }); })); t154316->put(NM(85), Value((truthy(double(i32(e_66792) & i32(1.0))) ? (-1.0) : 1.0))); t154316->put(NM(115), Value(1.0)); t154316->put(NM(116), ({ Value t154320 = listed({TX(7341), TX(7067), TX(7340)}); element(t154320, e_66792); })); t154316->put(NM(84), ((e_66792 == 1.0) ? TX(608) : TX(48))); Value{t154316}; })}; invoke(t154313, NM(96), SITE(102101), t154314, uint32_t(3)); }); });
} }
return undefined;
}
// glow 82012
Value w10954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67228 = c[0]; Value y_67229 = c[1]; Value r_67230 = c[2]; Value v_67231 = c[3]; Value a2_67232 = c[4]; 
const Value t155032 = self; needObject(t155032); Value c2_67233 = get(t155032, NM(99), SITE(102628)); Value g_67234 = ({ const Value t155033 = c2_67233; ({ const Value t155034[] = {x_67228, y_67229, Value(0.0), x_67228, y_67229, r_67230}; invoke(t155033, NM(236), SITE(102629), t155034, uint32_t(6)); }); });
(void)({ const Value t155035 = g_67234; ({ const Value t155036[] = {Value(0.0), ({ const Value t155037[] = {v_67231, a2_67232}; call(G.css2_2355, undefined, t155037, uint32_t(2)); })}; invoke(t155035, NM(226), SITE(102630), t155036, uint32_t(2)); }); });
(void)({ const Value t155038 = g_67234; ({ const Value t155039[] = {Value(0.4), ({ const Value t155040[] = {v_67231, Value((num(a2_67232) * 0.3))}; call(G.css2_2355, undefined, t155040, uint32_t(2)); })}; invoke(t155038, NM(226), SITE(102631), t155039, uint32_t(2)); }); });
(void)({ const Value t155041 = g_67234; ({ const Value t155042[] = {Value(1.0), ({ const Value t155043[] = {v_67231, Value(0.0)}; call(G.css2_2355, undefined, t155043, uint32_t(2)); })}; invoke(t155041, NM(226), SITE(102632), t155042, uint32_t(2)); }); });
(void)({ const Value t155044 = g_67234; set(c2_67233, NM(49), t155044, SITE(102633)); t155044; });
(void)({ const Value t155045 = c2_67233; ({ const Value t155046[] = {Value((num(x_67228) - num(r_67230))), Value((num(y_67229) - num(r_67230))), Value((2.0 * num(r_67230))), Value((2.0 * num(r_67230)))}; invoke(t155045, NM(235), SITE(102634), t155046, uint32_t(4)); }); });
return undefined;
}
// slab 82159
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67298 = c[0]; Value w_67299 = c[1]; Value h4_67300 = c[2]; Value sd_67301 = c[3]; 
Value st4_67303 = ({ Value t155143 = G.STONE3_2364; element(t155143, Jmod(num(sd_67301), 5.0)); }); double a2_67304 = ((-num(w_67299)) / 2.0); double s2_67305 = (less(f10965(1.0, sd_67301), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t155144 = B8_67298; ({ const Value t155145[] = {({ const Value t155146 = listed({listed({Value(a2_67304), Value(0.0)}), listed({Value(a2_67304), Value((num(h4_67300) - (num(w_67299) * 0.3)))}), listed({Value(a2_67304), h4_67300, Value((a2_67304 + (num(w_67299) * 0.34))), h4_67300}), listed({Value((num(w_67299) / 2.0)), h4_67300}), listed({Value((num(w_67299) / 2.0)), Value(0.0)})}); ({ const Value t155147[] = {Value(function(w10966, "", 1, {Value(s2_67305)}, 2))}; invoke(t155146, NM(41), SITE(102683), t155147, uint32_t(1)); }); }), st4_67303}; invoke(t155144, NM(203), SITE(102684), t155145, uint32_t(2)); }); });
(void)({ const Value t155148 = B8_67298; ({ const Value t155149[] = {Value((a2_67304 + 1.2)), Value(((num(w_67299) / 2.0) - 1.2)), Value(5.0), Value((num(h4_67300) - (num(w_67299) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_67301}; invoke(t155148, NM(1568), SITE(102685), t155149, uint32_t(9)); }); });
double x_67306 = ({ double t155150 = (s2_67305 * num(w_67299)); (t155150 * (0.16 + (0.1 * num(f10965(2.0, sd_67301))))); });
(void)({ const Value t155151 = B8_67298; ({ const Value t155152[] = {Value((x_67306 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_67300) - 2.0)), ({ const Value t155153 = B8_67298; ({ const Value t155154[] = {G.COOL_2358, Value(0.75), Value(0.2)}; invoke(t155153, NM(171), SITE(102686), t155154, uint32_t(3)); }); }), Value(0.0)}; invoke(t155151, NM(204), SITE(102687), t155152, uint32_t(6)); }); });
(void)({ const Value t155155 = B8_67298; ({ const Value t155156[] = {listed({listed({Value(x_67306), Value(2.0)}), listed({Value(x_67306), Value((num(h4_67300) - 3.0))})}), ({ const Value t155157 = B8_67298; ({ const Value t155158[] = {G.COOL_2358, Value(0.9), Value(0.5)}; invoke(t155157, NM(171), SITE(102688), t155158, uint32_t(3)); }); }), Value(0.5)}; invoke(t155155, NM(195), SITE(102689), t155156, uint32_t(3)); }); });
{ double y_67311 = (24.0 + (10.0 * num(f10965(3.0, sd_67301))));
for (; ({ double t155161 = y_67311; (t155161 < (num(h4_67300) - 18.0)); }); (void)(y_67311 = ({ double t155159 = y_67311; (t155159 + (36.0 + (12.0 * num(f10965(double(i32(y_67311) | i32(0.0)), sd_67301))))); }))) {
{
(void)({ const Value t155162 = B8_67298; ({ const Value t155163[] = {Value(a2_67304), Value(y_67311), w_67299, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t155162, NM(204), SITE(102690), t155163, uint32_t(6)); }); });
(void)({ const Value t155164 = B8_67298; ({ const Value t155165[] = {Value(a2_67304), Value(y_67311), w_67299, Value(0.7), st4_67303, Value(0.0)}; invoke(t155164, NM(204), SITE(102691), t155165, uint32_t(6)); }); });
(void)({ const Value t155166 = B8_67298; ({ const Value t155167[] = {Value((a2_67304 + 0.5)), Value((y_67311 + 0.6)), Value((num(w_67299) - 1.0)), Value(3.2), add(sd_67301, Value(double(i32(y_67311) | i32(0.0))))}; invoke(t155166, NM(25), SITE(102692), t155167, uint32_t(5)); }); });
if (truthy(get(B8_67298, NM(86), SITE(102693)))) {
(void)({ const Value t155168 = B8_67298; ({ const Value t155169[] = {Value(0.0), Value((y_67311 + 3.0)), Value((num(w_67299) * 0.7)), G.WARM17_2357, Value(0.3)}; invoke(t155168, NM(280), SITE(102694), t155169, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155170[] = {B8_67298, Value((num(w_67299) * 0.6)), h4_67300, sd_67301}; call(G.roofing_2373, undefined, t155170, uint32_t(4)); });
(void)({ const Value t155171 = B8_67298; ({ const Value t155172[] = {Value(a2_67304), Value(0.0), w_67299, Value((num(h4_67300) * 0.97)), Value(0.22)}; invoke(t155171, NM(40), SITE(102695), t155172, uint32_t(5)); }); });
return undefined;
}
// function 82428
Value w10996(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67508 = c.fn->held_()[0];  Value k_67510 = c[0]; Value i_67511 = c[1]; 
return listed({({ const Value t155542[] = {get(w_67508, NM(72), SITE(102837)), Value(7900.0), i_67511}; call(G.hash_29, undefined, t155542, uint32_t(3)); }), k_67510});
}
// look 83971
Value w11131(const Call& c) { (void)c;     Value id_68048 = c[0]; 
return (truthy(Jmod(num(id_68048), 9.0)) ? f2916(id_68048) : ({ Obj* t156789 = object(6); copyInto(t156789, f2916(id_68048)); t156789->put(NM(107), Value(1.0)); t156789->put(NM(623), TX(1314)); t156789->put(NM(115), Value(4.0)); t156789->put(NM(116), TX(7033)); t156789->put(NM(117), Value(0.0)); Value{t156789}; }));
}
// lit3 85407
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value K_68145 = c[0]; Value q2_68146 = c[1]; Value t156910 = c[2]; if (t156910.undef()) t156910 = Value(0.8); Value k_68147 = t156910; Value t156911 = c[3]; if (t156911.undef()) t156911 = null; Value tint4_68148 = t156911; Value t156912 = c[4]; if (t156912.undef()) t156912 = Value(1.0); Value a2_68149 = t156912; 
return ({ const Value t156913 = K_68145; ({ const Value t156914[] = {({ const Value t156915 = K_68145; ({ const Value t156916[] = {G.BLACK16_2485, (truthy(tint4_68148) ? ({ const Value t156917 = q2_68146; ({ const Value t156918[] = {Value(function(w11175, "", 2, {tint4_68148}, 2))}; invoke(t156917, NM(41), SITE(103666), t156918, uint32_t(1)); }); }) : q2_68146), k_68147}; invoke(t156915, NM(189), SITE(103667), t156916, uint32_t(3)); }); }), a2_68149}; invoke(t156913, NM(188), SITE(103668), t156914, uint32_t(2)); }); });
}
// r 86113
Value f11227(double n4_68360, Value i_68348) { Globals& G = *now_; 
return ({ const Value t157446[] = {get(i_68348, NM(72), SITE(103929)), Value(n4_68360)}; call(G.hash_29, undefined, t157446, uint32_t(2)); });
}
// function 87494
Value w11318(const Call& c) { (void)c;     const Value t159057 = listOf(c[0]); Value x_68909 = element(t159057, 0.0); Value y_68910 = element(t159057, 1.0); 
return listed({listed({listed({Value((num(x_68909) - 4.0)), Value(0.0)}), listed({x_68909, y_68910})}), listed({listed({add(x_68909, Value(4.0)), Value(0.0)}), listed({x_68909, y_68910})})});
}
// function 88589
Value w11435(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_69570 = c.fn->held_()[0]; const Value wide3_69568 = c.fn->held_()[1]; const Value low9_69569 = c.fn->held_()[2];  Value s2_69571 = c[0]; 
Value m3_69572 = Value(array());

(void)f11436(0.0, 0.0, (0.06 * (num(({ const Value t160438[] = {s2_69571, Value(1.0)}; call(G.hash_29, undefined, t160438, uint32_t(2)); })) - 0.5)), low9_69569, 0.026, 4.0, m3_69572, rise_69570, wide3_69568, s2_69571);
Value g_69574 = ({ const Value t160439[] = {m3_69572}; call(G.many3_1926, undefined, t160439, uint32_t(1)); });
(void)({ const double t160440 = 0.0; set(g_69574, NM(1392), Value(t160440), SITE(105635)); t160440; });
return g_69574;
}
// function 88746
Value w11458(const Call& c) { (void)c;   const Value k_69696 = c.fn->held_()[0]; const Value RG_69687 = c.fn->held_()[1];  Value e_69697 = c[0]; 
return ({ const bool t160684 = equal(element(e_69697, 0.0), k_69696); !t160684 ? Value(t160684) : ({ Value t160682; t160682 = ({ const Value t160683 = element(RG_69687, k_69696); if (t160683.none()) goto L160681; get(t160683, NM(2853), SITE(105728)); }); L160681: t160682; }); });
}
// way 89135
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value time_69729 = c[0]; Value v_69730 = c[1]; Value len_69731 = c[2]; Value t160748 = c[3]; if (t160748.undef()) t160748 = Value(0.0); Value off3_69732 = t160748; Value t160749 = c[4]; if (t160749.undef()) t160749 = Value(6.0); Value r_69733 = t160749; 
double u_69734 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_69729) * num(v_69730))), off3_69732)), num(len_69731))), len_69731)), num(len_69731));
return listed({Value((u_69734 - (num(len_69731) / 2.0))), ({ const Value t160750[] = {Value(u_69734), Value(0.0), len_69731, r_69733}; call(G.fadeAt_2689, undefined, t160750, uint32_t(4)); })});
}
// function 89169
Value w11470(const Call& c) { (void)c;   const Value f3_69753 = c.fn->held_()[0]; const Value a2_69756 = c.fn->held_()[1]; const Value w_69757 = c.fn->held_()[2]; const Value s2_69758 = c.fn->held_()[3]; const Value X_69759 = c.fn->held_()[4]; const Value o_69760 = c.fn->held_()[5];  Value K2_69761 = c[0]; Value P15_69762 = c[1]; 
(void)({ const double t160778 = 0.8; set(get(K2_69761, NM(99), SITE(105799)), NM(135), Value(t160778), SITE(105800)); t160778; });
(void)({ Arr* t160779 = array(7); t160779->push(K2_69761); t160779->push(P15_69762); t160779->push(a2_69756); t160779->push(w_69757); t160779->push(s2_69758); t160779->push(X_69759); spread(t160779, o_69760); const Value t160779r = call(f3_69753, undefined, t160779->a, uint32_t(t160779->n)); keep(t160779); t160779r; });
return undefined;
}
// nightly 89272
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value K_69850 = c[0]; Value x_69851 = c[1]; Value y_69852 = c[2]; Value w_69853 = c[3]; Value h4_69854 = c[4]; Value cw_69855 = c[5]; Value ch2_69856 = c[6]; Value seed2_69857 = c[7]; Value t160914 = c[8]; if (t160914.undef()) t160914 = Value(1.0); Value al_69858 = t160914; 
double n3_69859 = (num(({ const Value t160915[] = {K_69850}; call(G.eve3_2639, undefined, t160915, uint32_t(1)); })) * num(al_69858));
if ((((n3_69859 < 0.03) || less(w_69853, Value(1.0), 0)) || less(h4_69854, Value(1.0), 0))) {
return undefined;
}
double u_69860 = ((double(i32((num(({ const Value t160916[] = {seed2_69857, Value(71.0)}; call(G.hash_29, undefined, t160916, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_69861 = ((double(i32((num(({ const Value t160917[] = {seed2_69857, Value(72.0)}; call(G.hash_29, undefined, t160917, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_69864 = (num(cw_69855) * 2.2); double px3_69865 = ((want_69864 > 10.0) ? 14.0 : ((want_69864 > 5.0) ? 7.0 : 4.0)); Value t_69866 = ({ const Value t160918[] = {K_69850, Value(px3_69865), Value(f11485(({ double t160920 = (0.45 * num(({ const Value t160919[] = {K_69850}; call(G.eve3_2639, undefined, t160919, uint32_t(1)); }))); Jmax(t160920, num(f11484(u_69860, 0.75, K_69850))); }))), Value(f11485((num(f11484(v_69861, 0.35, K_69850)) * 0.95))), Value(((u_69860 < 0.5) ? f11485((num(f11484(v_69861, 0.55, K_69850)) * 0.8)) : 0.0))}; call(G.nightTex_2707, undefined, t160918, uint32_t(5)); });
if (!truthy(t_69866)) {
return undefined;
}
const Value t160921 = K_69850; needObject(t160921); Value c2_69867 = get(t160921, NM(99), SITE(105880)); double sx_69868 = (num(cw_69855) / px3_69865); double sy_69869 = (num(ch2_69856) / px3_69865); double ox_69870 = (num(({ const Value t160922[] = {Value((num(seed2_69857) * 5.0)), Value(16.0)}; call(G.mod2_2693, undefined, t160922, uint32_t(2)); })) * px3_69865); double oy_69871 = (num(({ const Value t160923[] = {Value((num(seed2_69857) * 11.0)), Value(32.0)}; call(G.mod2_2693, undefined, t160923, uint32_t(2)); })) * px3_69865);
(void)({ const Value t160924 = c2_69867; invoke(t160924, NM(54), SITE(105881), nullptr, uint32_t(0)); });
(void)({ const Value t160925 = c2_69867; const Value t160927 = get(t160925, NM(151), SITE(105882)); const double t160928 = (num(t160927) * n3_69859); set(t160925, NM(151), Value(t160928), SITE(105883)); t160928; });
(void)({ const Value t160929 = c2_69867; ({ const Value t160930[] = {x_69851, y_69852}; invoke(t160929, NM(153), SITE(105884), t160930, uint32_t(2)); }); });
(void)({ const Value t160931 = c2_69867; ({ const Value t160932[] = {Value(sx_69868), Value(sy_69869)}; invoke(t160931, NM(128), SITE(105885), t160932, uint32_t(2)); }); });
(void)({ const Value t160933 = c2_69867; ({ const Value t160934[] = {Value((-ox_69870)), Value((-oy_69871))}; invoke(t160933, NM(153), SITE(105886), t160934, uint32_t(2)); }); });
(void)({ const Value t160935 = t_69866; set(c2_69867, NM(49), t160935, SITE(105887)); t160935; });
(void)({ const Value t160936 = c2_69867; ({ const Value t160937[] = {Value(ox_69870), Value(oy_69871), Value((num(w_69853) / sx_69868)), Value((num(h4_69854) / sy_69869))}; invoke(t160936, NM(235), SITE(105888), t160937, uint32_t(4)); }); });
(void)({ const Value t160938 = c2_69867; invoke(t160938, NM(61), SITE(105889), nullptr, uint32_t(0)); });
return undefined;
}
// rail 89824
Value w11496(const Call& c) { Globals& G = *now_; (void)c;     Value K_69904 = c[0]; Value P14_69905 = c[1]; Value r_69906 = c[2]; Value i_69907 = c[3]; Value G14_69908 = c[4]; Value X_69909 = c[5]; 
double n3_69910 = ((std::fabs(num(i_69907)) * 4.0) + 9.0);
if (less(({ const Value t160970[] = {Value(1.0)}; call(r_69906, undefined, t160970, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t160971[] = {K_69904, P14_69905, Value(0.0), G14_69908, Value(n3_69910), X_69909, Value((7.0 + double(i32((num(({ const Value t160972[] = {Value(2.0)}; call(r_69906, undefined, t160972, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_2718, undefined, t160971, uint32_t(8)); });
} else {
(void)({ const Value t160973[] = {K_69904, X_69909, G14_69908, Value(function(w11497, "", 0, {K_69904, P14_69905, G14_69908, Value(n3_69910), X_69909, r_69906}, 2)), Value(function(w11498, "", 0, {K_69904, P14_69905, G14_69908, Value(n3_69910), X_69909, r_69906}, 2))}; call(G.pair_2720, undefined, t160973, uint32_t(5)); });
}
return undefined;
}
// sobaya 91520
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value K_70247 = c[0]; Value i_70248 = c[1]; Value T4_70249 = c[2]; 
Value P14_70250 = ({ const Value t161667[] = {K_70247, T4_70249}; call(G.at6_2743, undefined, t161667, uint32_t(2)); }); Value f3_70251 = ({ const Value t161668[] = {K_70247}; call(G.near6_1913, undefined, t161668, uint32_t(1)); }); Value s2_70252 = get(i_70248, NM(72), SITE(106255)); Value wood4_70253 = ({ const Value t161669[] = {({ Value t161671 = G.WOOD2_2732; element(t161671, ({ const Value t161670[] = {s2_70252, Value(3.0)}; call(G.mod2_2693, undefined, t161670, uint32_t(2)); })); })}; call(f3_70251, undefined, t161669, uint32_t(1)); }); Value t_70254 = ({ const Value t161672[] = {K_70247}; call(G.hourOf_2628, undefined, t161672, uint32_t(1)); }); bool open10_70255 = (less(t_70254, Value(10.5), 1) && less(t_70254, Value(20.5), 0));
(void)({ const Value t161673 = P14_70250; ({ const Value t161674[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t161675[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_70251, undefined, t161675, uint32_t(1)); })}; invoke(t161673, NM(204), SITE(106256), t161674, uint32_t(5)); }); });
(void)({ const Value t161676[] = {K_70247, P14_70250, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_70253, s2_70252}; call(G.lattice2_2736, undefined, t161676, uint32_t(8)); });
(void)({ const Value t161677[] = {K_70247, P14_70250, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_70253, add(s2_70252, Value(1.0))}; call(G.lattice2_2736, undefined, t161677, uint32_t(8)); });
(void)({ const Value t161678 = P14_70250; ({ const Value t161679[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t161680 = K_70247; ({ const Value t161681[] = {({ const Value t161682 = K_70247; ({ const Value t161683[] = {({ const Value t161684 = get(K_70247, NM(190), SITE(106257)); ({ const Value t161685[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t161684, NM(229), SITE(106258), t161685, uint32_t(1)); }); }), G.WARM21_2620, Value((open10_70255 ? ((0.85 * num(({ const Value t161686[] = {K_70247}; call(G.eve3_2639, undefined, t161686, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t161682, NM(189), SITE(106259), t161683, uint32_t(3)); }); })}; invoke(t161680, NM(188), SITE(106260), t161681, uint32_t(1)); }); })}; invoke(t161678, NM(204), SITE(106261), t161679, uint32_t(5)); }); });
if (open10_70255) {
(void)({ const Value t161687[] = {K_70247, P14_70250, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2075)}; call(G.noren_2653, undefined, t161687, uint32_t(8)); });
}
(void)({ const Value t161688[] = {K_70247, P14_70250, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t161689[] = {(less(({ const Value t161692 = T4_70249; ({ const Value t161693[] = {Value(1.0)}; invoke(t161692, NM(97), SITE(106262), t161693, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_2758 : ({ Value t161691 = G.TILE5_2731; element(t161691, ({ const Value t161690[] = {s2_70252, Value(3.0)}; call(G.mod2_2693, undefined, t161690, uint32_t(2)); })); }))}; call(f3_70251, undefined, t161689, uint32_t(1)); }), made(SHAPE(1759), {Value(1.2), Value(less(({ const Value t161694 = T4_70249; ({ const Value t161695[] = {Value(1.0)}; invoke(t161694, NM(97), SITE(106263), t161695, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2648, undefined, t161688, uint32_t(8)); });
(void)({ const Value t161696[] = {K_70247, P14_70250, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2094), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(510), {Value((open10_70255 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t161696, uint32_t(9)); });
(void)({ const Value t161697[] = {K_70247, P14_70250, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2075), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(521), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open10_70255 ? 1.0 : 0.1))})}; call(G.pole_2749, undefined, t161697, uint32_t(9)); });
{ double e_70256 = 0.0;
for (; (e_70256 < 3.0); (e_70256 = (e_70256 + 1.0))) {
(void)({ double t161701 = ((-9.0) - (e_70256 * 1.3)); Value t161702 = ({ Value t161699 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t161699, e_70256); }); f3435(K_70247, P14_70250, t161701, 2.9, t161702, ({ Value t161700 = listed({TX(2075), TX(7808), TX(7809)}); element(t161700, e_70256); }), undefined); });
} }
(void)f3298(K_70247, P14_70250, Value(7.6), s2_70252, MISSING);
(void)({ const Value t161703[] = {K_70247, P14_70250, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(7810), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open10_70255 ? 1.0 : 0.0))}; call(G.chochin_2652, undefined, t161703, uint32_t(10)); });
if (open10_70255) {
{
{ double e_70257 = 0.0;
for (; (e_70257 < 3.0); (e_70257 = (e_70257 + 1.0))) {
if (less(({ const Value t161705 = T4_70249; ({ const Value t161706[] = {Value((10.0 + e_70257))}; invoke(t161705, NM(97), SITE(106264), t161706, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t161707[] = {K_70247, Value(({ double t161708 = (num(get(i_70248, NM(81), SITE(106265))) - 8.0); (t161708 + (e_70257 * 6.0)); })), Value((num(get(i_70248, NM(74), SITE(106266))) - 3.4)), ({ Value t161710 = listed({TX(2109), TX(2110), TX(2203), TX(2112)}); element(t161710, ({ const Value t161709[] = {add(s2_70252, Value(e_70257)), Value(4.0)}; call(G.mod2_2693, undefined, t161709, uint32_t(2)); })); }), Value((truthy(double(i32(e_70257) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_70252, Value(e_70257))}; call(G.park3_2746, undefined, t161707, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// function 92042
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value __70635 = c[0]; Value e_70636 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_70636) * G.TAU50_2618) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_70636) * G.TAU50_2618) / 28.0)))))});
}
// zengarden 92076
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value K_70655 = c[0]; Value i_70656 = c[1]; Value T4_70657 = c[2]; 
Value P14_70658 = ({ const Value t162978[] = {K_70655, T4_70657}; call(G.at6_2743, undefined, t162978, uint32_t(2)); }); Value f3_70659 = ({ const Value t162979[] = {K_70655}; call(G.near6_1913, undefined, t162979, uint32_t(1)); }); Value s2_70660 = get(i_70656, NM(72), SITE(106924));
(void)({ const Value t162980 = P14_70658; ({ const Value t162981[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t162982[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_70659, undefined, t162982, uint32_t(1)); })}; invoke(t162980, NM(204), SITE(106925), t162981, uint32_t(5)); }); });
(void)({ const Value t162983 = P14_70658; ({ const Value t162984[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t162985[] = {element(G.TILE5_2731, 0.0)}; call(f3_70659, undefined, t162985, uint32_t(1)); })}; invoke(t162983, NM(203), SITE(106926), t162984, uint32_t(2)); }); });
(void)({ const Value t162986[] = {K_70655, P14_70658, listed({listed({Value((-13.0)), Value(7.0), TX(2150)}), listed({Value((-4.0)), Value(8.0), TX(2111)}), listed({Value(9.0), Value(7.0), TX(2170)}), listed({Value(14.0), Value(9.0), TX(2111)})}), s2_70660}; call(G.trees_2748, undefined, t162986, uint32_t(4)); });
(void)({ const Value t162987 = P14_70658; ({ const Value t162988[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t162989[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_70659, undefined, t162989, uint32_t(1)); })}; invoke(t162987, NM(204), SITE(106927), t162988, uint32_t(5)); }); });
(void)({ const Value t162990 = P14_70658; ({ const Value t162991[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t162992[] = {element(G.TILE5_2731, 0.0)}; call(f3_70659, undefined, t162992, uint32_t(1)); })}; invoke(t162990, NM(203), SITE(106928), t162991, uint32_t(2)); }); });
(void)({ const Value t162993 = P14_70658; ({ const Value t162994[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t162995[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_70659, undefined, t162995, uint32_t(1)); })}; invoke(t162993, NM(203), SITE(106929), t162994, uint32_t(2)); }); });
Value l_70661 = Value(array());
{ double e_70662 = 1.0;
for (; (e_70662 < 8.0); (e_70662 = (e_70662 + 1.0))) {
(void)({ const Value t162997 = l_70661; ({ const Value t162998[] = {listed({listed({Value(((-15.0) - (e_70662 * 0.31))), Value((0.3 - (e_70662 * 0.19)))}), listed({Value((15.0 + (e_70662 * 0.31))), Value((0.3 - (e_70662 * 0.19)))})})}; invoke(t162997, NM(5), SITE(106930), t162998, uint32_t(1)); }); });
} }
(void)({ const Value t162999 = P14_70658; ({ const Value t163000[] = {l_70661, ({ const Value t163001[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_70659, undefined, t163001, uint32_t(1)); }), Value(0.8)}; invoke(t162999, NM(205), SITE(106931), t163000, uint32_t(3)); }); });
for (Walk t163002(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t163002.next();) { const Value t163003 = listOf(t163002.now()); Value a2_70663 = element(t163003, 0.0); Value b_70664 = element(t163003, 1.0); Value r_70665 = element(t163003, 2.0);
{
(void)({ const Value t163004 = P14_70658; ({ const Value t163005[] = {({ const Value t163006[] = {s2_70660, a2_70663, Value((num(b_70664) - 0.2)), Value((num(r_70665) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_1930, undefined, t163006, uint32_t(7)); }), ({ const Value t163007[] = {listed({Value(104.0), Value(124.0), Value(70.0)})}; call(f3_70659, undefined, t163007, uint32_t(1)); }), Value(false)}; invoke(t163004, NM(203), SITE(106932), t163005, uint32_t(3)); }); });
(void)({ const Value t163008 = P14_70658; ({ const Value t163009[] = {({ const Value t163010[] = {add(s2_70660, a2_70663), a2_70663, add(b_70664, Value((num(r_70665) * 0.4))), r_70665, Value((num(r_70665) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_1930, undefined, t163010, uint32_t(7)); }), ({ const Value t163011[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_70659, undefined, t163011, uint32_t(1)); })}; invoke(t163008, NM(203), SITE(106933), t163009, uint32_t(2)); }); });
}
}
return undefined;
}
// neon 92565
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value t_70957 = c[0]; 
return Value(Jmin(1.0, ({ double t163656 = (0.1 + (0.5 * num(({ const Value t163654[] = {t_70957, Value(13.0), Value(3.0)}; call(G.bump_2799, undefined, t163654, uint32_t(3)); })))); (t163656 + (0.95 * num(({ const Value t163655[] = {t_70957, Value(20.5), Value(2.6)}; call(G.bump_2799, undefined, t163655, uint32_t(3)); })))); })));
}
// greensign 93334
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_71504 = c[0]; Value q2_71505 = c[1]; Value T4_71506 = c[2]; 
Value P14_71507 = ({ const Value t165373[] = {K_71504, T4_71506}; call(G.at7_2782, undefined, t165373, uint32_t(2)); }); Value f3_71508 = ({ const Value t165374[] = {K_71504}; call(G.near6_1913, undefined, t165374, uint32_t(1)); }); Value W6_71509 = ({ const Value t165375[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_71508, undefined, t165375, uint32_t(1)); }); Value k_71510 = ({ const Value t165376[] = {get(q2_71505, NM(78), SITE(108277)), Value(3.0)}; call(G.mod2_2693, undefined, t165376, uint32_t(2)); }); const Value t165379 = listOf(({ Value t165378 = G.ROUTES_2796; element(t165378, ({ const Value t165377[] = {get(q2_71505, NM(78), SITE(108278)), Value(8.0)}; call(G.mod2_2693, undefined, t165377, uint32_t(2)); })); })); Value near1_71511 = element(t165379, 0.0); Value far1_71512 = element(t165379, 1.0); Value gap3_71513 = element(t165379, 2.0); double w_71514 = 4.6;
(void)({ const Value t165380 = P14_71507; ({ const Value t165381[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t165382[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_71508, undefined, t165382, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_71507, NM(191), SITE(108279))))))}; invoke(t165380, NM(205), SITE(108280), t165381, uint32_t(3)); }); });
(void)({ const Value t165383 = P14_71507; ({ const Value t165384[] = {Value(((-w_71514) / 2.0)), Value(2.7), Value(w_71514), Value(2.7), W6_71509}; invoke(t165383, NM(204), SITE(108281), t165384, uint32_t(5)); }); });
(void)({ const Value t165385 = P14_71507; ({ const Value t165386[] = {Value((((-w_71514) / 2.0) + 0.07)), Value(2.77), Value((w_71514 - 0.14)), Value(2.56), ({ const Value t165387 = K_71504; ({ const Value t165388[] = {({ const Value t165389 = K_71504; ({ const Value t165390[] = {({ const Value t165391 = get(K_71504, NM(190), SITE(108282)); ({ const Value t165392[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t165391, NM(229), SITE(108283), t165392, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t165393[] = {K_71504}; call(G.eve3_2639, undefined, t165393, uint32_t(1)); }))))}; invoke(t165389, NM(189), SITE(108284), t165390, uint32_t(3)); }); })}; invoke(t165387, NM(188), SITE(108285), t165388, uint32_t(1)); }); }), Value(false)}; invoke(t165385, NM(204), SITE(108286), t165386, uint32_t(6)); }); });
if (equal(k_71510, Value(2.0))) {
{
(void)({ const Value t165394 = P14_71507; ({ const Value t165395[] = {TX(7913), Value(0.0), Value(4.6), Value(0.46), W6_71509}; invoke(t165394, NM(60), SITE(108287), t165395, uint32_t(5)); }); });
(void)({ const Value t165396 = P14_71507; ({ const Value t165397[] = {TX(7914), Value(0.0), Value(3.9), Value(0.5), W6_71509}; invoke(t165396, NM(60), SITE(108288), t165397, uint32_t(5)); }); });
(void)({ const Value t165398 = listed({listed({TX(1424), Value(0.0)}), listed({TX(7915), Value(1.0)}), listed({TX(7916), Value(2.0)})}); ({ const Value t165399[] = {Value(function(w11734, "", 1, {P14_71507, W6_71509, f3_71508}, 2))}; invoke(t165398, NM(12), SITE(108289), t165399, uint32_t(1)); }); });
}
} else {
{ double e_71517 = 0.0;
for (; (e_71517 < 2.0); (e_71517 = (e_71517 + 1.0))) {
{
const Value t165402 = listOf(({ Value t165401 = G.PLACES4_2795; element(t165401, (truthy(e_71517) ? far1_71512 : near1_71511)); })); Value jp_71518 = element(t165402, 0.0); Value en_71519 = element(t165402, 1.0); double y_71520 = (4.36 - (e_71517 * 1.24));
(void)({ const Value t165403 = P14_71507; ({ const Value t165404[] = {jp_71518, Value((-2.0)), Value(y_71520), Value(0.66), W6_71509, TX(35)}; invoke(t165403, NM(60), SITE(108290), t165404, uint32_t(6)); }); });
(void)({ const Value t165405 = P14_71507; ({ const Value t165406[] = {en_71519, Value((-2.0)), Value((y_71520 - 0.34)), Value(0.26), W6_71509, TX(35)}; invoke(t165405, NM(60), SITE(108291), t165406, uint32_t(6)); }); });
(void)({ const Value t165407 = P14_71507; ({ const Value t165408[] = {add(Value(({ double t165410 = (8.0 + double(i32((num(({ const Value t165409[] = {get(q2_71505, NM(78), SITE(108292)), Value(8.0)}; call(G.hash_29, undefined, t165409, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t165410 + (e_71517 * num(gap3_71513))); })), TX(2549)), Value(2.05), Value(y_71520), Value(0.54), W6_71509, TX(32)}; invoke(t165407, NM(60), SITE(108293), t165408, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// stopsign 93544
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value K_71669 = c[0]; Value q2_71670 = c[1]; Value T4_71671 = c[2]; 
Value P14_71672 = ({ const Value t165821[] = {K_71669, T4_71671}; call(G.at7_2782, undefined, t165821, uint32_t(2)); }); Value f3_71673 = ({ const Value t165822[] = {K_71669}; call(G.near6_1913, undefined, t165822, uint32_t(1)); });
(void)({ const Value t165823[] = {K_71669, P14_71672, Value(0.0), Value(2.7)}; call(G.mast3_2791, undefined, t165823, uint32_t(4)); });
(void)({ const Value t165824 = P14_71672; ({ const Value t165825[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t165826[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_71673, undefined, t165826, uint32_t(1)); })}; invoke(t165824, NM(203), SITE(108508), t165825, uint32_t(2)); }); });
(void)({ const Value t165827 = P14_71672; ({ const Value t165828[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t165829[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71673, undefined, t165829, uint32_t(1)); }), Value(1.0)}; invoke(t165827, NM(205), SITE(108509), t165828, uint32_t(3)); }); });
(void)({ const Value t165830 = P14_71672; ({ const Value t165831[] = {TX(7931), Value(0.0), Value(2.62), Value(0.19), ({ const Value t165832[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71673, undefined, t165832, uint32_t(1)); })}; invoke(t165830, NM(60), SITE(108510), t165831, uint32_t(5)); }); });
if (less(({ const Value t165833 = T4_71671; ({ const Value t165834[] = {Value(1.0)}; invoke(t165833, NM(97), SITE(108511), t165834, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t165835[] = {K_71669, P14_71672, Value(0.0), Value(1.5), Value(0.36), Value(function(w11761, "", 0, {P14_71672, f3_71673}, 2))}; call(G.diamond_2792, undefined, t165835, uint32_t(6)); });
}
return undefined;
}
// sh2 95628
Value f11911(Value q2_72251, double k_72252) { 
return ({ const Value t166976 = q2_72251; ({ const Value t166977[] = {Value(function(w11912, "", 1, {Value(k_72252)}, 2))}; invoke(t166976, NM(41), SITE(109287), t166977, uint32_t(1)); }); });
}
// a2 96051
Value f11951(Value s2_72537, Value o_72538, Value h4_72539, Value sc_72531, Value out7_72534, Value at11_72533) { 
Value p_72540 = ({ const Value t167217 = sc_72531; ({ const Value t167218[] = {s2_72537, out7_72534}; invoke(t167217, NM(199), SITE(109459), t167218, uint32_t(2)); }); });
return ({ const Value t167219[] = {p_72540, o_72538, add(get(p_72540, NM(176), SITE(109460)), h4_72539)}; call(at11_72533, undefined, t167219, uint32_t(3)); });
}
Value w11951(const Call& c) { (void)c; const Value sc_72531 = c.fn->held_()[0]; const Value out7_72534 = c.fn->held_()[1]; const Value at11_72533 = c.fn->held_()[2]; return Value(f11951(c[0], c[1], c[2], sc_72531, out7_72534, at11_72533)); }
// put 100004
Value w12371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74432 = c[0]; Value col_74433 = c[1]; Value k_74434 = c[2]; Value t170264 = c[3]; if (t170264.undef()) t170264 = Value(0.0); Value w0_74435 = t170264; Value t170265 = c[4]; if (t170265.undef()) t170265 = Value(0.0); Value w1_74436 = t170265; 
if (({ double t170266 = (num(add(get(self, NM(86), SITE(111571)), Value(1.0))) * 24.0); less(Value(t170266), get(get(self, NM(169), SITE(111572)), NM(2892), SITE(111573)), 1); })) {
{
Value b_74439 = ({ const Value t170267[] = {Value((num(get(get(self, NM(169), SITE(111574)), NM(2892), SITE(111575))) * 2.0))}; construct(global(NM(1669), SITE(111576)), t170267, uint32_t(1)); });
(void)({ const Value t170269 = ({ const Value t170268[] = {b_74439}; construct(global(NM(1144), SITE(111577)), t170268, uint32_t(1)); }); ({ const Value t170270[] = {get(self, NM(818), SITE(111578))}; invoke(t170269, NM(150), SITE(111579), t170270, uint32_t(1)); }); });
(void)({ const Value t170271 = b_74439; set(self, NM(169), t170271, SITE(111580)); t170271; });
(void)({ const Value t170273 = ({ const Value t170272[] = {b_74439}; construct(global(NM(485), SITE(111581)), t170272, uint32_t(1)); }); set(self, NM(154), t170273, SITE(111582)); t170273; });
(void)({ const Value t170275 = ({ const Value t170274[] = {b_74439}; construct(global(NM(1144), SITE(111583)), t170274, uint32_t(1)); }); set(self, NM(818), t170275, SITE(111584)); t170275; });
}
}
double i_74437 = (num(get(self, NM(86), SITE(111585))) * 6.0); double j_74438 = ((num(get(self, NM(86), SITE(111586))) * 24.0) + 12.0);
(void)({ Value t170277 = get(self, NM(154), SITE(111587)); ({ const Value t170276 = element(p_74432, 0.0); put(t170277, Value(i_74437), t170276); t170276; }); });
(void)({ Value t170279 = get(self, NM(154), SITE(111588)); ({ const Value t170278 = element(p_74432, 1.0); put(t170279, Value((i_74437 + 1.0)), t170278); t170278; }); });
(void)({ Value t170281 = get(self, NM(154), SITE(111589)); ({ const Value t170280 = element(p_74432, 2.0); put(t170281, Value((i_74437 + 2.0)), t170280); t170280; }); });
(void)({ Value t170284 = get(self, NM(818), SITE(111590)); ({ const Value t170283 = ({ const Value t170282[] = {element(col_74433, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170282, uint32_t(3)); }); put(t170284, Value(j_74438), t170283); t170283; }); });
(void)({ Value t170287 = get(self, NM(818), SITE(111591)); ({ const Value t170286 = ({ const Value t170285[] = {element(col_74433, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170285, uint32_t(3)); }); put(t170287, Value((j_74438 + 1.0)), t170286); t170286; }); });
(void)({ Value t170290 = get(self, NM(818), SITE(111592)); ({ const Value t170289 = ({ const Value t170288[] = {element(col_74433, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170288, uint32_t(3)); }); put(t170290, Value((j_74438 + 2.0)), t170289); t170289; }); });
(void)({ const Value t170291 = k_74434; put(get(self, NM(818), SITE(111593)), Value((j_74438 + 3.0)), t170291); t170291; });
(void)({ const Value t170292 = w0_74435; put(get(self, NM(154), SITE(111594)), Value((i_74437 + 4.0)), t170292); t170292; });
(void)({ const Value t170293 = w1_74436; put(get(self, NM(154), SITE(111595)), Value((i_74437 + 5.0)), t170293); t170293; });
({ const Value t170294 = self; const Value t170296 = get(t170294, NM(86), SITE(111596)); const double t170297 = (num(t170296) + 1.0); set(t170294, NM(86), Value(t170297), SITE(111597)); t170297; });
return undefined;
}
// U2 100429
Value f12451(Value q2_74807, Value h4_74794) { 
return listed({element(q2_74807, 0.0), add(element(q2_74807, 1.0), h4_74794), element(q2_74807, 2.0)});
}
// col 100567
Value w12473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74919 = c[0]; Value out7_74920 = c[1]; 
Value c2_74921 = ({ const Value t171323 = get(self, NM(93), SITE(112502)); ({ const Value t171324[] = {s2_74919, Value(object())}; invoke(t171323, NM(6), SITE(112503), t171324, uint32_t(2)); }); }); Value q2_74922 = ({ const Value t171325 = get(self, NM(32), SITE(112504)); ({ const Value t171326[] = {s2_74919}; invoke(t171325, NM(87), SITE(112505), t171326, uint32_t(1)); }); }); Value st4_74923 = ({ const Value t171327 = get(out7_74920, NM(83), SITE(112506)); ({ const Value t171328[] = {Value(function(w12474, "", 1, {s2_74919}, 2))}; invoke(t171327, NM(326), SITE(112507), t171328, uint32_t(1)); }); });
return ({ Obj* t171329 = object(11); t171329->put(NM(81), s2_74919); copyInto(t171329, ({ const Value t171330 = get(self, NM(93), SITE(112508)); ({ const Value t171331[] = {s2_74919, Value(object())}; invoke(t171330, NM(949), SITE(112509), t171331, uint32_t(2)); }); })); t171329->put(NM(0), Value(({ Value t171332 = get(c2_74921, NM(0), SITE(112510)); (num(t171332) - num(get(out7_74920, NM(0), SITE(112511)))); }))); t171329->put(NM(33), Value(({ Value t171333 = get(c2_74921, NM(33), SITE(112512)); (num(t171333) - num(get(out7_74920, NM(33), SITE(112513)))); }))); t171329->put(NM(74), Value(({ Value t171334 = get(c2_74921, NM(74), SITE(112514)); (num(t171334) - num(get(out7_74920, NM(74), SITE(112515)))); }))); t171329->put(NM(99), Value(std::cos(num(get(c2_74921, NM(100), SITE(112516)))))); t171329->put(NM(86), Value(std::sin(num(get(c2_74921, NM(100), SITE(112517)))))); t171329->put(NM(176), get(c2_74921, NM(33), SITE(112518))); t171329->put(NM(1628), Value((num(({ const Value t171335[] = {q2_74922}; call(G.farOf_43, undefined, t171335, uint32_t(1)); })) - 30.0))); t171329->put(NM(1655), ({ double t171340 = (30.0 - num(({ const Value t171336[] = {q2_74922}; call(G.nearOf_42, undefined, t171336, uint32_t(1)); }))); add(Value(t171340), (truthy(st4_74923) ? ({ const Value t171337 = self; ({ const Value t171338[] = {st4_74923, s2_74919, Value((30.0 - num(({ const Value t171339[] = {q2_74922}; call(G.nearOf_42, undefined, t171339, uint32_t(1)); }))))}; invoke(t171337, NM(1387), SITE(112519), t171338, uint32_t(3)); }); }) : Value(0.0))); })); t171329->put(NM(1630), Value((30.0 - num(({ const Value t171341[] = {q2_74922}; call(G.nearOf_42, undefined, t171341, uint32_t(1)); }))))); Value{t171329}; });
}
// grad 101654
Value w12622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75825 = c[0]; Value g_75826 = c[1]; Value stops2_75827 = c[2]; 
for (Walk t173250(stops2_75827); t173250.next();) { const Value t173251 = listOf(t173250.now()); Value t_75828 = element(t173251, 0.0); Value col_75829 = element(t173251, 1.0); Value t173252 = element(t173251, 2.0); if (t173252.undef()) t173252 = Value(1.0); Value a2_75830 = t173252;
(void)({ const Value t173253 = g_75826; ({ const Value t173254[] = {t_75828, ({ const Value t173255 = self; ({ const Value t173256[] = {col_75829, a2_75830}; invoke(t173255, NM(188), SITE(114567), t173256, uint32_t(2)); }); })}; invoke(t173253, NM(226), SITE(114568), t173254, uint32_t(2)); }); });
}
(void)({ const Value t173257 = g_75826; set(get(self, NM(99), SITE(114569)), NM(49), t173257, SITE(114570)); t173257; });
(void)({ const Value t173258 = get(self, NM(99), SITE(114571)); ({ const Value t173259[] = {p_75825}; invoke(t173258, NM(134), SITE(114572), t173259, uint32_t(1)); }); });
return undefined;
}
// nose 103044
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76073 = c[0]; 
(void)({ const Value t173680 = P14_76073; ({ const Value t173681[] = {TX(8021), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t173680, NM(1710), SITE(114733), t173681, uint32_t(4)); }); });
(void)({ const Value t173682 = P14_76073; ({ const Value t173683[] = {TX(8022), Value(0.7), TX(2299), Value(0.8)}; invoke(t173682, NM(1709), SITE(114734), t173683, uint32_t(4)); }); });
(void)({ const Value t173684 = P14_76073; ({ const Value t173685[] = {({ const Value t173686[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_3164, undefined, t173686, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t173684, NM(156), SITE(114735), t173685, uint32_t(4)); }); });
(void)({ const Value t173687 = P14_76073; ({ const Value t173688[] = {({ const Value t173689[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3162, undefined, t173689, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t173687, NM(154), SITE(114736), t173688, uint32_t(3)); }); });
(void)({ const Value t173690 = P14_76073; ({ const Value t173691[] = {({ const Value t173692[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3162, undefined, t173692, uint32_t(5)); }), TX(1407)}; invoke(t173690, NM(154), SITE(114737), t173691, uint32_t(2)); }); });
(void)f4035(P14_76073, TX(166), Value(59.0), 67.0, 9.0, TX(1407), undefined);
(void)({ const Value t173693 = P14_76073; ({ const Value t173694[] = {TX(1711), ({ const Value t173695[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3163, undefined, t173695, uint32_t(4)); })}; invoke(t173693, NM(217), SITE(114738), t173694, uint32_t(2)); }); });
(void)({ const Value t173696 = P14_76073; ({ const Value t173697[] = {({ const Value t173698[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3162, undefined, t173698, uint32_t(5)); }), TX(1407)}; invoke(t173696, NM(169), SITE(114739), t173697, uint32_t(2)); }); });
return undefined;
}
// face 104396
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76306 = c[0]; 
(void)({ const Value t175140 = P14_76306; ({ const Value t175141[] = {({ const Value t175142[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3162, undefined, t175142, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175140, NM(154), SITE(115142), t175141, uint32_t(2)); }); });
return undefined;
}
// first 104572
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76335 = c[0]; 
(void)({ const Value t175399 = P14_76335; ({ const Value t175400[] = {({ const Value t175401[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t175401, uint32_t(5)); }), TX(2336)}; invoke(t175399, NM(154), SITE(115216), t175400, uint32_t(2)); }); });
(void)({ const Value t175402 = P14_76335; ({ const Value t175403[] = {({ const Value t175404[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t175404, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175402, NM(192), SITE(115217), t175403, uint32_t(4)); }); });
return undefined;
}
// bars2 106413
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76698 = c[0]; Value y_76699 = c[1]; Value w_76700 = c[2]; Value t177263 = c[3]; if (t177263.undef()) t177263 = Value(118.0); Value m3_76701 = t177263; 
(void)({ const Value t177264 = P14_76698; ({ const Value t177265[] = {glue({TX(2295), Value((-num(w_76700))), TX(25), y_76699, TX(8241), Value((num(y_76699) - 3.0)), TX(8242), Value((num(y_76699) - 3.0)), TX(2296), w_76700, TX(25), y_76699}), Value(3.0), TX(2304), Value(1.0)}; invoke(t177264, NM(156), SITE(115789), t177265, uint32_t(4)); }); });
if (truthy(m3_76701)) {
{
(void)({ const Value t177266 = P14_76698; ({ const Value t177267[] = {glue({TX(2295), Value((num(w_76700) * 0.74)), TX(25), y_76699, TX(2296), Value((num(w_76700) * 0.92)), TX(25), Value((num(m3_76701) - 4.0))}), Value(1.6), TX(2304), Value(1.0)}; invoke(t177266, NM(1709), SITE(115790), t177267, uint32_t(4)); }); });
(void)({ const Value t177268 = P14_76698; ({ const Value t177269[] = {({ const Value t177270[] = {Value((num(w_76700) * 0.98)), m3_76701, Value(6.4), Value(4.4)}; call(G.ov_3163, undefined, t177270, uint32_t(4)); }), TX(2304)}; invoke(t177268, NM(169), SITE(115791), t177269, uint32_t(2)); }); });
}
}
return undefined;
}
// back 106953
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76785 = c[0]; 
(void)({ const Value t178034[] = {P14_76785, ({ const Value t178035[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178035, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one5_3205, undefined, t178034, uint32_t(5)); });
(void)({ const Value t178036[] = {P14_76785, ({ const Value t178037[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178037, uint32_t(7)); }), Value(function(w12969, "", 0, {P14_76785}, 2))}; call(G.inside7_3169, undefined, t178036, uint32_t(3)); });
(void)({ const Value t178038 = P14_76785; ({ const Value t178039[] = {({ const Value t178040[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_3164, undefined, t178040, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t178038, NM(154), SITE(116063), t178039, uint32_t(2)); }); });
(void)({ const Value t178041[] = {P14_76785, TX(23), ({ const Value t178042[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t178042, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178041, uint32_t(3)); });
(void)({ const Value t178043[] = {P14_76785, TX(1711), ({ const Value t178044[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3162, undefined, t178044, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178043, uint32_t(3)); });
(void)({ const Value t178045 = P14_76785; ({ const Value t178046[] = {TX(1405), ({ const Value t178047[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3162, undefined, t178047, uint32_t(5)); })}; invoke(t178045, NM(217), SITE(116064), t178046, uint32_t(2)); }); });
(void)({ const Value t178048[] = {P14_76785, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5881, undefined, t178048, uint32_t(7)); });
(void)({ const Value t178049 = P14_76785; ({ const Value t178050[] = {({ const Value t178051[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_3164, undefined, t178051, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178049, NM(156), SITE(116065), t178050, uint32_t(4)); }); });
(void)({ const Value t178052 = P14_76785; ({ const Value t178053[] = {({ const Value t178054[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t178054, uint32_t(5)); }), TX(2349)}; invoke(t178052, NM(154), SITE(116066), t178053, uint32_t(2)); }); });
(void)({ const Value t178055 = P14_76785; ({ const Value t178056[] = {({ const Value t178057[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3162, undefined, t178057, uint32_t(5)); }), TX(1591), Value(0.6)}; invoke(t178055, NM(169), SITE(116067), t178056, uint32_t(3)); }); });
(void)({ const Value t178058 = P14_76785; ({ const Value t178059[] = {TX(2329), ({ const Value t178060[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3162, undefined, t178060, uint32_t(5)); })}; invoke(t178058, NM(217), SITE(116068), t178059, uint32_t(2)); }); });
return undefined;
}
// lid 107438
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76874 = c[0]; 
(void)({ const Value t178522 = P14_76874; ({ const Value t178523[] = {({ const Value t178524[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3162, undefined, t178524, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178522, NM(154), SITE(116198), t178523, uint32_t(3)); }); });
return undefined;
}
// function 107741
Value w13047(const Call& c) { Globals& G = *now_; (void)c;   const Value t_76933 = c.fn->held_()[0];   
Value p_76934 = ({ const Value t178815[] = {t_76933}; call(G.pts2_3290, undefined, t178815, uint32_t(1)); }); Value q2_76935 = ({ const Value t178819 = ({ const Value t178818 = ({ const Value t178816 = p_76934; ({ const Value t178817[] = {Value(function(w13048, "", 1, {}, 2))}; invoke(t178816, NM(4), SITE(116285), t178817, uint32_t(1)); }); }); invoke(t178818, NM(177), SITE(116286), nullptr, uint32_t(0)); }); ({ const Value t178820[] = {Value(function(w13049, "", 1, {}, 2))}; invoke(t178819, NM(41), SITE(116287), t178820, uint32_t(1)); }); });
return f4092(({ Arr* t178821 = array(2); spread(t178821, p_76934); spread(t178821, q2_76935); Value{t178821}; }), Value(true));
}
// draw 108095
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77026 = c[0]; 
Value R3_77027 = ({ const Value t179561[] = {TX(8521)}; call(G.m_3292, undefined, t179561, uint32_t(1)); });
(void)({ const Value t179562 = P14_77026; ({ const Value t179563[] = {R3_77027, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t179562, NM(156), SITE(116539), t179563, uint32_t(4)); }); });
(void)({ const Value t179564 = P14_77026; ({ const Value t179565[] = {R3_77027, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t179564, NM(156), SITE(116540), t179565, uint32_t(4)); }); });
(void)({ const Value t179566 = P14_77026; ({ const Value t179567[] = {({ const Value t179568[] = {TX(8522)}; call(G.s_3291, undefined, t179568, uint32_t(1)); }), Value(3.5), TX(2304), Value(1.0)}; invoke(t179566, NM(156), SITE(116541), t179567, uint32_t(4)); }); });
(void)({ const Value t179569 = P14_77026; ({ const Value t179570[] = {({ const Value t179571[] = {TX(8523)}; call(G.s_3291, undefined, t179571, uint32_t(1)); }), TX(1408)}; invoke(t179569, NM(154), SITE(116542), t179570, uint32_t(2)); }); });
{ double i_77029 = (-2.0);
for (; (i_77029 < 3.0); (i_77029 = (i_77029 + 1.0))) {
(void)({ const Value t179573 = P14_77026; ({ const Value t179574[] = {({ const Value t179575[] = {Value((i_77029 * 2.6)), Value((20.6 - (std::fabs(i_77029) * 0.2))), Value(0.5)}; call(G.ring3_3294, undefined, t179575, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t179573, NM(154), SITE(116543), t179574, uint32_t(3)); }); });
} }
(void)({ const Value t179576 = P14_77026; ({ const Value t179577[] = {({ const Value t179578[] = {TX(8524)}; call(G.s_3291, undefined, t179578, uint32_t(1)); }), TX(2304)}; invoke(t179576, NM(169), SITE(116544), t179577, uint32_t(2)); }); });
(void)({ const Value t179579 = P14_77026; ({ const Value t179580[] = {({ const Value t179581[] = {TX(8525)}; call(G.s_3291, undefined, t179581, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t179579, NM(154), SITE(116545), t179580, uint32_t(2)); }); });
(void)({ const Value t179582 = P14_77026; ({ const Value t179583[] = {TX(8526), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t179582, NM(156), SITE(116546), t179583, uint32_t(4)); }); });
Value H5_77028 = ({ const Value t179584[] = {TX(8527)}; call(G.m_3292, undefined, t179584, uint32_t(1)); });
(void)({ const Value t179585 = P14_77026; ({ const Value t179586[] = {H5_77028, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t179585, NM(154), SITE(116547), t179586, uint32_t(2)); }); });
(void)({ const Value t179587 = P14_77026; ({ const Value t179588[] = {H5_77028, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t179587, NM(192), SITE(116548), t179588, uint32_t(4)); }); });
(void)({ const Value t179589 = P14_77026; ({ const Value t179590[] = {H5_77028, Value(0.35), TX(1408), Value(0.8)}; invoke(t179589, NM(156), SITE(116549), t179590, uint32_t(4)); }); });
(void)({ const Value t179591 = P14_77026; ({ const Value t179592[] = {({ const Value t179593[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3294, undefined, t179593, uint32_t(3)); }), TX(1408)}; invoke(t179591, NM(154), SITE(116550), t179592, uint32_t(2)); }); });
(void)({ const Value t179594 = P14_77026; ({ const Value t179595[] = {({ const Value t179596[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3294, undefined, t179596, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t179594, NM(154), SITE(116551), t179595, uint32_t(3)); }); });
(void)({ const Value t179597 = P14_77026; ({ const Value t179598[] = {({ const Value t179599[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3294, undefined, t179599, uint32_t(3)); }), TX(22)}; invoke(t179597, NM(154), SITE(116552), t179598, uint32_t(2)); }); });
(void)({ const Value t179600 = P14_77026; ({ const Value t179601[] = {({ const Value t179602[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3294, undefined, t179602, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t179600, NM(156), SITE(116553), t179601, uint32_t(4)); }); });
(void)({ const Value t179603 = P14_77026; ({ const Value t179604[] = {({ const Value t179605[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3294, undefined, t179605, uint32_t(3)); }), TX(1408)}; invoke(t179603, NM(154), SITE(116554), t179604, uint32_t(2)); }); });
(void)({ const Value t179606 = P14_77026; ({ const Value t179607[] = {({ const Value t179608[] = {TX(8528)}; call(G.s_3291, undefined, t179608, uint32_t(1)); }), TX(22)}; invoke(t179606, NM(154), SITE(116555), t179607, uint32_t(2)); }); });
(void)({ const Value t179609 = P14_77026; ({ const Value t179610[] = {({ const Value t179611[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box4_3295, undefined, t179611, uint32_t(5)); }), TX(1408)}; invoke(t179609, NM(169), SITE(116556), t179610, uint32_t(2)); }); });
(void)({ const Value t179612 = P14_77026; ({ const Value t179613[] = {({ const Value t179614[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3294, undefined, t179614, uint32_t(3)); }), TX(2318)}; invoke(t179612, NM(154), SITE(116557), t179613, uint32_t(2)); }); });
return undefined;
}
// function 109920
Value w13118(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77480 = c.fn->held_()[0]; const Value f3_77481 = c.fn->held_()[1];  Value s2_77482 = c[0]; 
Value k_77483 = add(n3_77480, s2_77482);
Value v_77484 = ({ const Value t183313 = G.kept11_3310; ({ const Value t183314[] = {k_77483}; invoke(t183313, NM(147), SITE(117845), t183314, uint32_t(1)); }); });
if (({ Value t183315 = v_77484; equal(t183315, ({ 0.0; undefined; })); })) {
(void)({ const Value t183316 = G.kept11_3310; ({ const Value t183317[] = {k_77483, (v_77484 = ({ const Value t183318[] = {s2_77482}; call(f3_77481, undefined, t183318, uint32_t(1)); }))}; invoke(t183316, NM(150), SITE(117846), t183317, uint32_t(2)); }); });
}
return v_77484;
}
// function 109952
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77521 = c[0]; 
Value a2_77522 = ({ const Value t183379[] = {s2_77521}; call(G.list_3313, undefined, t183379, uint32_t(1)); }); Value m3_77523 = ({ const Value t183380[] = {a2_77522}; call(G.flip2_3315, undefined, t183380, uint32_t(1)); });
if (equal(element(element(a2_77522, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t183381 = m3_77523; invoke(t183381, NM(178), SITE(117861), nullptr, uint32_t(0)); });
}
return ({ const Value t183382[] = {({ Arr* t183383 = array(2); spread(t183383, m3_77523); spread(t183383, a2_77522); Value{t183383}; }), Value(false)}; call(G.curve2_3314, undefined, t183382, uint32_t(2)); });
}
// m3 110017
Value f13149(Value q2_77620, Value s2_77613) { 
return ({ const Value t183513 = ({ const Value t183511 = q2_77620; ({ const Value t183512[] = {Value(function(w13150, "", 1, {s2_77613}, 2))}; invoke(t183511, NM(41), SITE(117895), t183512, uint32_t(1)); }); }); ({ const Value t183514[] = {TX(183)}; invoke(t183513, NM(42), SITE(117896), t183514, uint32_t(1)); }); });
}
// draw 111174
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77857 = c[0]; 
Value c2_77858 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t185948 = P14_77857; ({ const Value t185949[] = {({ const Value t185950[] = {TX(9744)}; call(G.half2_3316, undefined, t185950, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t185948, NM(192), SITE(118711), t185949, uint32_t(4)); }); });
(void)({ const Value t185951 = P14_77857; ({ const Value t185952[] = {({ const Value t185953[] = {TX(9745)}; call(G.run4_3319, undefined, t185953, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t185951, NM(1709), SITE(118712), t185952, uint32_t(4)); }); });
for (Walk t185954(listed({Value((-1.0)), Value(1.0)})); t185954.next();) { Value k_77859 = t185954.now();
{
Value q2_77860 = ({ const Value t185955[] = {Value(((num(k_77859) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box5_3321, undefined, t185955, uint32_t(5)); });
(void)({ const Value t185956 = P14_77857; ({ const Value t185957[] = {q2_77860, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185956, NM(154), SITE(118713), t185957, uint32_t(2)); }); });
(void)({ const Value t185958 = P14_77857; ({ const Value t185959[] = {q2_77860, Value(0.3), TX(2318), Value(0.5)}; invoke(t185958, NM(156), SITE(118714), t185959, uint32_t(4)); }); });
(void)({ const Value t185960 = P14_77857; ({ const Value t185961[] = {({ const Value t185962[] = {Value((num(k_77859) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3320, undefined, t185962, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t185960, NM(154), SITE(118715), t185961, uint32_t(2)); }); });
(void)({ const Value t185963 = P14_77857; ({ const Value t185964[] = {({ const Value t185965[] = {Value((num(k_77859) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3320, undefined, t185965, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t185963, NM(154), SITE(118716), t185964, uint32_t(2)); }); });
}
}
(void)({ const Value t185966[] = {P14_77857, Value(19.0), Value(2.9), c2_77858}; call(G.rim2_3327, undefined, t185966, uint32_t(4)); });
(void)({ const Value t185967 = P14_77857; ({ const Value t185968[] = {({ const Value t185969[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3320, undefined, t185969, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t185967, NM(156), SITE(118717), t185968, uint32_t(4)); }); });
(void)({ const Value t185970 = P14_77857; ({ const Value t185971[] = {({ const Value t185972[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3320, undefined, t185972, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t185970, NM(192), SITE(118718), t185971, uint32_t(4)); }); });
return undefined;
}
// draw 113689
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78382 = c[0]; 
(void)({ const Value t190453 = P14_78382; ({ const Value t190454[] = {({ const Value t190455[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t190455, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t190453, NM(156), SITE(120363), t190454, uint32_t(4)); }); });
(void)({ const Value t190456 = P14_78382; ({ const Value t190457[] = {({ const Value t190458[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t190458, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t190456, NM(156), SITE(120364), t190457, uint32_t(4)); }); });
Value H5_78383 = TX(10646);
(void)({ const Value t190459 = P14_78382; ({ const Value t190460[] = {H5_78383, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t190459, NM(154), SITE(120365), t190460, uint32_t(2)); }); });
(void)({ const Value t190461 = P14_78382; ({ const Value t190462[] = {H5_78383, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t190461, NM(192), SITE(120366), t190462, uint32_t(4)); }); });
(void)({ const Value t190463 = P14_78382; ({ const Value t190464[] = {H5_78383, Value(0.4), TX(1408), Value(0.7)}; invoke(t190463, NM(156), SITE(120367), t190464, uint32_t(4)); }); });
(void)({ const Value t190465 = P14_78382; ({ const Value t190466[] = {({ const Value t190467[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box6_3371, undefined, t190467, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t190465, NM(156), SITE(120368), t190466, uint32_t(4)); }); });
(void)({ const Value t190468 = P14_78382; ({ const Value t190469[] = {({ const Value t190470[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3370, undefined, t190470, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t190468, NM(154), SITE(120369), t190469, uint32_t(2)); }); });
return undefined;
}
// rear 114472
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78644 = c[0]; 
(void)({ const Value t191815 = P14_78644; ({ const Value t191816[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t191815, NM(513), SITE(120898), t191816, uint32_t(3)); }); });
(void)({ const Value t191817 = P14_78644; ({ const Value t191818[] = {TX(10914), TX(1408)}; invoke(t191817, NM(154), SITE(120899), t191818, uint32_t(2)); }); });
(void)({ const Value t191819[] = {P14_78644, ({ const Value t191820[] = {G.S27_3422}; call(G.hull5_3400, undefined, t191820, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1889), {Value(0.45), Value(0.4)})}; call(G.shell3_3404, undefined, t191819, uint32_t(5)); });
(void)({ const Value t191821[] = {P14_78644, ({ const Value t191822[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3400, undefined, t191822, uint32_t(1)); }), ({ const Value t191823[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3400, undefined, t191823, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3405, undefined, t191821, uint32_t(6)); });
(void)({ const Value t191824 = P14_78644; ({ const Value t191825[] = {({ const Value t191826[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3400, undefined, t191826, uint32_t(1)); }), Value(0.8), TX(1407), Value(0.85)}; invoke(t191824, NM(156), SITE(120900), t191825, uint32_t(4)); }); });
(void)({ const Value t191827 = P14_78644; ({ const Value t191828[] = {({ const Value t191829[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3400, undefined, t191829, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t191827, NM(192), SITE(120901), t191828, uint32_t(4)); }); });
(void)({ const Value t191830 = P14_78644; ({ const Value t191831[] = {({ const Value t191832[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3400, undefined, t191832, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t191830, NM(156), SITE(120902), t191831, uint32_t(4)); }); });
(void)({ const Value t191833 = P14_78644; ({ const Value t191834[] = {TX(10915), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191833, NM(1710), SITE(120903), t191834, uint32_t(4)); }); });
(void)({ const Value t191835 = P14_78644; ({ const Value t191836[] = {({ const Value t191837[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3403, undefined, t191837, uint32_t(4)); }), TX(1408)}; invoke(t191835, NM(154), SITE(120904), t191836, uint32_t(2)); }); });
(void)({ const Value t191838 = P14_78644; ({ const Value t191839[] = {({ const Value t191840[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3403, undefined, t191840, uint32_t(4)); }), TX(1407)}; invoke(t191838, NM(154), SITE(120905), t191839, uint32_t(2)); }); });
(void)({ const Value t191841 = P14_78644; ({ const Value t191842[] = {({ const Value t191843[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3403, undefined, t191843, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t191841, NM(192), SITE(120906), t191842, uint32_t(4)); }); });
(void)({ const Value t191844 = P14_78644; ({ const Value t191845[] = {({ const Value t191846[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191846, uint32_t(5)); }), TX(1407)}; invoke(t191844, NM(154), SITE(120907), t191845, uint32_t(2)); }); });
(void)({ const Value t191847[] = {P14_78644, TX(10916), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1621), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; call(G.side4_3408, undefined, t191847, uint32_t(5)); });
Value T4_78645 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_78646 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t191848 = P14_78644; ({ const Value t191849[] = {({ const Value t191850[] = {T4_78645}; call(G.hull5_3400, undefined, t191850, uint32_t(1)); }), TX(1430)}; invoke(t191848, NM(154), SITE(120908), t191849, uint32_t(2)); }); });
(void)({ const Value t191851 = P14_78644; ({ const Value t191852[] = {({ const Value t191853[] = {T4_78645}; call(G.hull5_3400, undefined, t191853, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.25), TX(1430), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t191851, NM(192), SITE(120909), t191852, uint32_t(4)); }); });
(void)({ const Value t191854 = P14_78644; ({ const Value t191855[] = {({ const Value t191856[] = {T4_78645}; call(G.hull5_3400, undefined, t191856, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.45)}; invoke(t191854, NM(156), SITE(120910), t191855, uint32_t(4)); }); });
(void)({ const Value t191857 = P14_78644; ({ const Value t191858[] = {({ const Value t191859[] = {I2_78646}; call(G.hull5_3400, undefined, t191859, uint32_t(1)); }), TX(1400)}; invoke(t191857, NM(154), SITE(120911), t191858, uint32_t(2)); }); });
(void)({ const Value t191860 = P14_78644; ({ const Value t191861[] = {({ const Value t191862[] = {I2_78646}; call(G.hull5_3400, undefined, t191862, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1430), Value(0.9)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(0.86), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.95)})})}; invoke(t191860, NM(192), SITE(120912), t191861, uint32_t(4)); }); });
(void)({ const Value t191863 = P14_78644; ({ const Value t191864[] = {({ const Value t191865[] = {I2_78646}; call(G.hull5_3400, undefined, t191865, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t191863, NM(156), SITE(120913), t191864, uint32_t(4)); }); });
for (Walk t191866(listed({Value(51.6)})); t191866.next();) { Value x_78647 = t191866.now();
{
(void)({ const Value t191867 = P14_78644; ({ const Value t191868[] = {({ const Value t191869[] = {x_78647, Value(65.6), Value(4.3)}; call(G.el_3403, undefined, t191869, uint32_t(3)); }), TX(1408)}; invoke(t191867, NM(169), SITE(120914), t191868, uint32_t(2)); }); });
(void)({ const Value t191870 = P14_78644; ({ const Value t191871[] = {({ const Value t191872[] = {x_78647, Value(65.6), Value(4.0)}; call(G.el_3403, undefined, t191872, uint32_t(3)); }), TX(1407)}; invoke(t191870, NM(169), SITE(120915), t191871, uint32_t(2)); }); });
(void)({ const Value t191873 = P14_78644; ({ const Value t191874[] = {TX(1711), ({ const Value t191875[] = {x_78647, Value(65.6), Value(3.2)}; call(G.el_3403, undefined, t191875, uint32_t(3)); })}; invoke(t191873, NM(217), SITE(120916), t191874, uint32_t(2)); }); });
(void)({ const Value t191876 = P14_78644; ({ const Value t191877[] = {({ const Value t191878[] = {x_78647, Value(57.0), Value(4.3)}; call(G.el_3403, undefined, t191878, uint32_t(3)); }), TX(1408)}; invoke(t191876, NM(169), SITE(120917), t191877, uint32_t(2)); }); });
(void)({ const Value t191879 = P14_78644; ({ const Value t191880[] = {({ const Value t191881[] = {x_78647, Value(57.0), Value(4.0)}; call(G.el_3403, undefined, t191881, uint32_t(3)); }), TX(1407)}; invoke(t191879, NM(169), SITE(120918), t191880, uint32_t(2)); }); });
(void)({ const Value t191882 = P14_78644; ({ const Value t191883[] = {TX(23), ({ const Value t191884[] = {x_78647, Value(57.0), Value(3.2)}; call(G.el_3403, undefined, t191884, uint32_t(3)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t191882, NM(217), SITE(120919), t191883, uint32_t(3)); }); });
for (Walk t191885(listed({Value(57.0), Value(65.6)})); t191885.next();) { Value y_78648 = t191885.now();
{
(void)({ const Value t191886 = P14_78644; ({ const Value t191887[] = {({ const Value t191888[] = {x_78647, y_78648, Value(1.9)}; call(G.el_3403, undefined, t191888, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.4)}; invoke(t191886, NM(1709), SITE(120920), t191887, uint32_t(4)); }); });
(void)({ const Value t191889 = P14_78644; ({ const Value t191890[] = {glue({TX(2295), Value((num(x_78647) - 2.0)), TX(25), add(y_78648, Value(1.0)), TX(8002), Value((num(x_78647) - 1.0)), TX(25), add(y_78648, Value(2.6)), TX(183), add(x_78647, Value(1.0)), TX(25), add(y_78648, Value(2.4)), TX(8002), Value((num(x_78647) - 0.6)), TX(25), add(y_78648, Value(1.6)), TX(183), Value((num(x_78647) - 2.0)), TX(25), add(y_78648, Value(1.0)), TX(2297)}), TX(1551), Value(0.5)}; invoke(t191889, NM(169), SITE(120921), t191890, uint32_t(3)); }); });
}
}
(void)({ const Value t191891 = P14_78644; ({ const Value t191892[] = {({ const Value t191893[] = {Value((num(x_78647) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3402, undefined, t191893, uint32_t(5)); }), TX(1407)}; invoke(t191891, NM(169), SITE(120922), t191892, uint32_t(2)); }); });
(void)({ const Value t191894 = P14_78644; ({ const Value t191895[] = {({ const Value t191896[] = {Value((num(x_78647) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3402, undefined, t191896, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t191894, NM(169), SITE(120923), t191895, uint32_t(2)); }); });
}
}
(void)({ const Value t191897 = P14_78644; ({ const Value t191898[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t191897, NM(542), SITE(120924), t191898, uint32_t(4)); }); });
(void)({ const Value t191899 = P14_78644; ({ const Value t191900[] = {({ const Value t191901[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3403, undefined, t191901, uint32_t(3)); }), TX(2317)}; invoke(t191899, NM(169), SITE(120925), t191900, uint32_t(2)); }); });
(void)({ const Value t191902 = P14_78644; ({ const Value t191903[] = {({ const Value t191904[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3403, undefined, t191904, uint32_t(3)); }), TX(1551), Value(0.8)}; invoke(t191902, NM(169), SITE(120926), t191903, uint32_t(3)); }); });
(void)({ const Value t191905 = P14_78644; ({ const Value t191906[] = {TX(10917), TX(1408)}; invoke(t191905, NM(154), SITE(120927), t191906, uint32_t(2)); }); });
for (Walk t191907(listed({Value(41.0), Value(48.6)})); t191907.next();) { Value x_78649 = t191907.now();
{
(void)({ const Value t191908 = P14_78644; ({ const Value t191909[] = {x_78649, Value(33.6), Value(3.5)}; invoke(t191908, NM(709), SITE(120928), t191909, uint32_t(3)); }); });
(void)({ const Value t191910 = P14_78644; ({ const Value t191911[] = {({ const Value t191912[] = {x_78649, Value(33.6), Value(3.1)}; call(G.el_3403, undefined, t191912, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t191910, NM(1709), SITE(120929), t191911, uint32_t(4)); }); });
}
}
(void)({ const Value t191913 = P14_78644; ({ const Value t191914[] = {({ const Value t191915[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3403, undefined, t191915, uint32_t(3)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t191913, NM(156), SITE(120930), t191914, uint32_t(4)); }); });
return undefined;
}
// rear 115528
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78883 = c[0]; 
(void)({ const Value t193629 = P14_78883; ({ const Value t193630[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t193629, NM(513), SITE(121592), t193630, uint32_t(3)); }); });
(void)({ const Value t193631 = P14_78883; ({ const Value t193632[] = {TX(11246), TX(1408)}; invoke(t193631, NM(154), SITE(121593), t193632, uint32_t(2)); }); });
Value s2_78884 = TX(11247);
(void)({ const Value t193633 = P14_78883; ({ const Value t193634[] = {s2_78884, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t193633, NM(154), SITE(121594), t193634, uint32_t(2)); }); });
(void)({ const Value t193635 = P14_78883; ({ const Value t193636[] = {s2_78884, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t193635, NM(192), SITE(121595), t193636, uint32_t(4)); }); });
(void)({ const Value t193637 = P14_78883; ({ const Value t193638[] = {s2_78884, Value(0.4), TX(1408), Value(0.8)}; invoke(t193637, NM(156), SITE(121596), t193638, uint32_t(4)); }); });
Value half5_78885 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_78886 = ({ Arr* t193639 = array(7); t193639->push(listed({Value(0.0), Value(27.4)})); t193639->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t193639->push(listed({Value(35.6), Value(30.8)})); t193639->push(listed({Value(42.0), Value(33.4)})); t193639->push(listed({Value(47.6), Value(31.2)})); t193639->push(listed({Value(50.0), Value(27.0)})); spread(t193639, half5_78885); Value{t193639}; });
(void)({ const Value t193640[] = {P14_78883, ({ const Value t193641[] = {o_78886}; call(G.hull5_3400, undefined, t193641, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1889), {Value(0.5), Value(0.4)})}; call(G.shell3_3404, undefined, t193640, uint32_t(5)); });
(void)({ const Value t193642[] = {P14_78883, TX(11248), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.28)}), listed({Value(0.78), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t193642, uint32_t(5)); });
(void)({ const Value t193643 = P14_78883; ({ const Value t193644[] = {TX(11249), Value(0.5), TX(1339), Value(0.25)}; invoke(t193643, NM(156), SITE(121597), t193644, uint32_t(4)); }); });
Value g_78887 = ({ const Value t193645[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3400, undefined, t193645, uint32_t(1)); });
(void)({ const Value t193646 = P14_78883; ({ const Value t193647[] = {g_78887, TX(1408)}; invoke(t193646, NM(154), SITE(121598), t193647, uint32_t(2)); }); });
Value q2_78888 = ({ const Value t193648[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3400, undefined, t193648, uint32_t(1)); });
(void)({ const Value t193649 = P14_78883; ({ const Value t193650[] = {q2_78888, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t193649, NM(192), SITE(121599), t193650, uint32_t(4)); }); });
(void)({ const Value t193651 = P14_78883; ({ const Value t193652[] = {({ const Value t193653[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3402, undefined, t193653, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t193651, NM(169), SITE(121600), t193652, uint32_t(3)); }); });
{ double y_78892 = 105.0;
for (; (y_78892 < 123.0); (void)(y_78892 = (y_78892 + 1.7))) {
(void)({ const Value t193655 = P14_78883; ({ const Value t193656[] = {glue({TX(8515), Value(y_78892), TX(11250), Value(y_78892)}), Value(0.15), TX(1408), Value(0.4)}; invoke(t193655, NM(156), SITE(121601), t193656, uint32_t(4)); }); });
} }
(void)({ const Value t193657 = P14_78883; ({ const Value t193658[] = {TX(11251), TX(1408)}; invoke(t193657, NM(154), SITE(121602), t193658, uint32_t(2)); }); });
(void)({ const Value t193659 = P14_78883; ({ const Value t193660[] = {TX(11252), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193659, NM(156), SITE(121603), t193660, uint32_t(4)); }); });
(void)({ const Value t193661 = P14_78883; ({ const Value t193662[] = {({ const Value t193663[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193663, uint32_t(5)); }), TX(1408)}; invoke(t193661, NM(154), SITE(121604), t193662, uint32_t(2)); }); });
(void)({ const Value t193664 = P14_78883; ({ const Value t193665[] = {TX(11253), Value(0.45), TX(2299), Value(0.7)}; invoke(t193664, NM(1709), SITE(121605), t193665, uint32_t(4)); }); });
(void)({ const Value t193666 = P14_78883; ({ const Value t193667[] = {({ const Value t193668[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3400, undefined, t193668, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.6), TX(1339), Value(0.15)}), listed({Value(0.75), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t193666, NM(192), SITE(121606), t193667, uint32_t(4)); }); });
(void)({ const Value t193669 = P14_78883; ({ const Value t193670[] = {TX(11254), Value(0.4), TX(1400), Value(0.5)}; invoke(t193669, NM(156), SITE(121607), t193670, uint32_t(4)); }); });
(void)({ const Value t193671 = P14_78883; ({ const Value t193672[] = {TX(11255), Value(0.9), TX(1408), Value(0.85)}; invoke(t193671, NM(156), SITE(121608), t193672, uint32_t(4)); }); });
(void)({ const Value t193673 = P14_78883; ({ const Value t193674[] = {TX(11256), Value(0.6), TX(1408), Value(0.8)}; invoke(t193673, NM(1709), SITE(121609), t193674, uint32_t(4)); }); });
Value t_78889 = TX(11257);
(void)({ const Value t193675 = P14_78883; ({ const Value t193676[] = {t_78889, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t193675, NM(169), SITE(121610), t193676, uint32_t(2)); }); });
(void)({ const Value t193677 = P14_78883; ({ const Value t193678[] = {TX(23), TX(11258), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t193677, NM(217), SITE(121611), t193678, uint32_t(3)); }); });
(void)({ const Value t193679 = P14_78883; ({ const Value t193680[] = {TX(142), TX(11259), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t193679, NM(217), SITE(121612), t193680, uint32_t(3)); }); });
(void)({ const Value t193681 = P14_78883; ({ const Value t193682[] = {TX(142), TX(11260), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t193681, NM(217), SITE(121613), t193682, uint32_t(3)); }); });
if (!truthy(({ const Value t193683[] = {P14_78883, TX(142)}; call(G.on2_3406, undefined, t193683, uint32_t(2)); }))) {
{
(void)({ const Value t193684 = P14_78883; ({ const Value t193685[] = {TX(11258), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t193684, NM(1710), SITE(121614), t193685, uint32_t(4)); }); });
}
}
{ double i_78893 = 0.0;
for (; (i_78893 < 6.0); (i_78893 = (i_78893 + 1.0))) {
(void)({ const Value t193687 = P14_78883; ({ const Value t193688[] = {glue({TX(2295), Value((56.0 + (i_78893 * 1.6))), TX(25), Value((82.0 + (i_78893 * 1.7))), TX(2312), Value((60.0 + i_78893)), TX(25), Value((83.0 + (i_78893 * 1.4))), TX(183), Value((64.0 + (i_78893 * 0.4))), TX(25), Value((83.4 + (i_78893 * 1.3))), TX(183), Value((70.0 - (i_78893 * 0.3))), TX(25), Value((82.6 + (i_78893 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t193687, NM(1709), SITE(121615), t193688, uint32_t(4)); }); });
} }
(void)({ const Value t193689 = P14_78883; ({ const Value t193690[] = {t_78889, Value(0.4), TX(1408), Value(0.7)}; invoke(t193689, NM(1709), SITE(121616), t193690, uint32_t(4)); }); });
Value r_78890 = TX(11261);
(void)({ const Value t193691 = P14_78883; ({ const Value t193692[] = {r_78890, TX(1400), Value(0.55)}; invoke(t193691, NM(169), SITE(121617), t193692, uint32_t(3)); }); });
(void)({ const Value t193693 = P14_78883; ({ const Value t193694[] = {TX(11262), TX(1408)}; invoke(t193693, NM(169), SITE(121618), t193694, uint32_t(2)); }); });
(void)({ const Value t193695 = P14_78883; ({ const Value t193696[] = {TX(2329), TX(11263), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t193695, NM(217), SITE(121619), t193696, uint32_t(3)); }); });
(void)({ const Value t193697 = P14_78883; ({ const Value t193698[] = {TX(1711), TX(11264), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t193697, NM(217), SITE(121620), t193698, uint32_t(3)); }); });
for (Walk t193699(listed({Value(58.6), Value(62.4), Value(66.6)})); t193699.next();) { Value x_78894 = t193699.now();
(void)({ const Value t193700 = P14_78883; ({ const Value t193701[] = {glue({TX(2295), x_78894, TX(11265), x_78894, TX(11266)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t193700, NM(1709), SITE(121621), t193701, uint32_t(4)); }); });
}
Value f3_78891 = TX(11267);
(void)({ const Value t193702 = P14_78883; ({ const Value t193703[] = {f3_78891, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.2), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t193702, NM(192), SITE(121622), t193703, uint32_t(4)); }); });
(void)({ const Value t193704 = P14_78883; ({ const Value t193705[] = {f3_78891, Value(0.4), TX(2299), Value(0.6)}; invoke(t193704, NM(156), SITE(121623), t193705, uint32_t(4)); }); });
(void)({ const Value t193706 = P14_78883; ({ const Value t193707[] = {({ const Value t193708[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t193708, uint32_t(5)); }), TX(1408)}; invoke(t193706, NM(154), SITE(121624), t193707, uint32_t(2)); }); });
(void)({ const Value t193709 = P14_78883; ({ const Value t193710[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t193709, NM(542), SITE(121625), t193710, uint32_t(4)); }); });
(void)({ const Value t193711 = P14_78883; ({ const Value t193712[] = {TX(11268), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t193711, NM(169), SITE(121626), t193712, uint32_t(2)); }); });
(void)({ const Value t193713 = P14_78883; ({ const Value t193714[] = {TX(11269), Value(0.5), TX(2299), Value(0.8)}; invoke(t193713, NM(1709), SITE(121627), t193714, uint32_t(4)); }); });
(void)({ const Value t193715 = P14_78883; ({ const Value t193716[] = {({ const Value t193717[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3403, undefined, t193717, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t193715, NM(169), SITE(121628), t193716, uint32_t(2)); }); });
(void)({ const Value t193718 = P14_78883; ({ const Value t193719[] = {({ const Value t193720[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3403, undefined, t193720, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t193718, NM(169), SITE(121629), t193719, uint32_t(2)); }); });
(void)({ const Value t193721 = P14_78883; ({ const Value t193722[] = {({ const Value t193723[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3403, undefined, t193723, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.45)})})}; invoke(t193721, NM(1710), SITE(121630), t193722, uint32_t(4)); }); });
(void)({ const Value t193724 = P14_78883; ({ const Value t193725[] = {({ const Value t193726[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3403, undefined, t193726, uint32_t(3)); }), TX(1408)}; invoke(t193724, NM(169), SITE(121631), t193725, uint32_t(2)); }); });
(void)({ const Value t193727 = P14_78883; ({ const Value t193728[] = {({ const Value t193729[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3403, undefined, t193729, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t193727, NM(1709), SITE(121632), t193728, uint32_t(4)); }); });
(void)({ const Value t193730 = P14_78883; ({ const Value t193731[] = {TX(11270), Value(0.35), TX(2299), Value(0.4)}; invoke(t193730, NM(1709), SITE(121633), t193731, uint32_t(4)); }); });
return undefined;
}
// rear 115764
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78976 = c[0]; 
Value D9_78977 = ({ const Value t193996[] = {G.B36_3430}; call(G.sym_3368, undefined, t193996, uint32_t(1)); });
(void)({ const Value t193997 = P14_78976; ({ const Value t193998[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t193997, NM(513), SITE(121735), t193998, uint32_t(3)); }); });
(void)({ const Value t193999[] = {P14_78976, Value(130.0), Value(14.0), Value(38.0)}; call(G.under5_3374, undefined, t193999, uint32_t(4)); });
(void)({ const Value t194000 = P14_78976; ({ const Value t194001[] = {({ const Value t194002[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3371, undefined, t194002, uint32_t(5)); }), TX(2317)}; invoke(t194000, NM(169), SITE(121736), t194001, uint32_t(2)); }); });
(void)({ const Value t194003 = P14_78976; ({ const Value t194004[] = {({ const Value t194005[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box6_3371, undefined, t194005, uint32_t(5)); }), TX(1408)}; invoke(t194003, NM(169), SITE(121737), t194004, uint32_t(2)); }); });
(void)({ const Value t194006 = P14_78976; ({ const Value t194007[] = {({ const Value t194008[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3371, undefined, t194008, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194006, NM(1709), SITE(121738), t194007, uint32_t(4)); }); });
(void)({ const Value t194009 = P14_78976; ({ const Value t194010[] = {D9_78977}; invoke(t194009, NM(154), SITE(121739), t194010, uint32_t(1)); }); });
(void)({ const Value t194011[] = {P14_78976, D9_78977, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3372, undefined, t194011, uint32_t(5)); });
Value W6_78978 = TX(11313);
(void)({ const Value t194012 = P14_78976; ({ const Value t194013[] = {TX(11314), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t194012, NM(1710), SITE(121740), t194013, uint32_t(4)); }); });
(void)({ const Value t194014 = P14_78976; ({ const Value t194015[] = {TX(11315), Value(0.6), TX(1400), Value(0.55)}; invoke(t194014, NM(1709), SITE(121741), t194015, uint32_t(4)); }); });
(void)({ const Value t194016[] = {P14_78976, W6_78978, TX(11316), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3375, undefined, t194016, uint32_t(6)); });
(void)({ const Value t194017 = P14_78976; ({ const Value t194018[] = {W6_78978, Value(1.0), TX(1407), Value(0.95)}; invoke(t194017, NM(156), SITE(121742), t194018, uint32_t(4)); }); });
(void)({ const Value t194019 = P14_78976; ({ const Value t194020[] = {W6_78978, Value(0.3), TX(2299), Value(0.45)}; invoke(t194019, NM(156), SITE(121743), t194020, uint32_t(4)); }); });
Value L2_78979 = TX(11317);
(void)({ const Value t194021 = P14_78976; ({ const Value t194022[] = {L2_78979, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t194021, NM(192), SITE(121744), t194022, uint32_t(4)); }); });
(void)({ const Value t194023 = P14_78976; ({ const Value t194024[] = {TX(11318), Value(0.5), TX(2299), Value(0.85)}; invoke(t194023, NM(1709), SITE(121745), t194024, uint32_t(4)); }); });
(void)({ const Value t194025 = P14_78976; ({ const Value t194026[] = {TX(11319), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t194025, NM(192), SITE(121746), t194026, uint32_t(4)); }); });
Value cap3_78980 = TX(11320);
(void)({ const Value t194027 = P14_78976; ({ const Value t194028[] = {cap3_78980, TX(1407)}; invoke(t194027, NM(154), SITE(121747), t194028, uint32_t(2)); }); });
(void)({ const Value t194029 = P14_78976; ({ const Value t194030[] = {cap3_78980, Value(0.4), TX(2299), Value(0.7)}; invoke(t194029, NM(156), SITE(121748), t194030, uint32_t(4)); }); });
(void)({ const Value t194031 = P14_78976; ({ const Value t194032[] = {TX(11321), Value(0.5), TX(2318), Value(0.8)}; invoke(t194031, NM(156), SITE(121749), t194032, uint32_t(4)); }); });

(void)({ const Value t194033 = P14_78976; ({ const Value t194034[] = {f13392(1.0), TX(1407)}; invoke(t194033, NM(154), SITE(121750), t194034, uint32_t(2)); }); });
(void)({ const Value t194035 = P14_78976; ({ const Value t194036[] = {f13392(1.1), Value(0.35), TX(2299), Value(0.7)}; invoke(t194035, NM(156), SITE(121751), t194036, uint32_t(4)); }); });
(void)({ const Value t194037 = P14_78976; ({ const Value t194038[] = {f13392(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t194037, NM(154), SITE(121752), t194038, uint32_t(2)); }); });
(void)({ const Value t194039 = P14_78976; ({ const Value t194040[] = {f13392(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.72), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194039, NM(192), SITE(121753), t194040, uint32_t(4)); }); });

(void)({ const Value t194041 = P14_78976; ({ const Value t194042[] = {f13393(0.9), TX(1407)}; invoke(t194041, NM(169), SITE(121754), t194042, uint32_t(2)); }); });
(void)({ const Value t194043 = P14_78976; ({ const Value t194044[] = {f13393(1.0), Value(0.3), TX(2299), Value(0.8)}; invoke(t194043, NM(1709), SITE(121755), t194044, uint32_t(4)); }); });
(void)({ const Value t194045 = P14_78976; ({ const Value t194046[] = {f13393(0.1), TX(1408)}; invoke(t194045, NM(169), SITE(121756), t194046, uint32_t(2)); }); });
(void)({ const Value t194047 = P14_78976; ({ const Value t194048[] = {TX(23), f13393((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t194047, NM(217), SITE(121757), t194048, uint32_t(3)); }); });
(void)({ const Value t194049 = P14_78976; ({ const Value t194050[] = {TX(11322), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t194049, NM(1709), SITE(121758), t194050, uint32_t(4)); }); });
{ double x_78987 = 18.0;
for (; (x_78987 < 80.0); (void)(x_78987 = (x_78987 + 2.4))) {
(void)({ const Value t194052 = P14_78976; ({ const Value t194053[] = {glue({TX(2295), Value(x_78987), TX(10542), Value(x_78987), TX(11323)}), Value(0.2), TX(8024), Value(0.5)}; invoke(t194052, NM(1709), SITE(121759), t194053, uint32_t(4)); }); });
} }
(void)({ const Value t194054 = P14_78976; ({ const Value t194055[] = {({ const Value t194056[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3370, undefined, t194056, uint32_t(3)); }), TX(2336)}; invoke(t194054, NM(154), SITE(121760), t194055, uint32_t(2)); }); });
(void)({ const Value t194057 = P14_78976; ({ const Value t194058[] = {({ const Value t194059[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3370, undefined, t194059, uint32_t(3)); }), TX(1408)}; invoke(t194057, NM(154), SITE(121761), t194058, uint32_t(2)); }); });
Value V3_78983 = ({ const Value t194060[] = {TX(11324)}; call(G.sym_3368, undefined, t194060, uint32_t(1)); });
(void)({ const Value t194061 = P14_78976; ({ const Value t194062[] = {V3_78983, TX(1430)}; invoke(t194061, NM(154), SITE(121762), t194062, uint32_t(2)); }); });
(void)({ const Value t194063 = P14_78976; ({ const Value t194064[] = {V3_78983, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194063, NM(192), SITE(121763), t194064, uint32_t(4)); }); });
(void)({ const Value t194065 = P14_78976; ({ const Value t194066[] = {({ const Value t194067[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3370, undefined, t194067, uint32_t(4)); }), TX(1407)}; invoke(t194065, NM(169), SITE(121764), t194066, uint32_t(2)); }); });
(void)({ const Value t194068 = P14_78976; ({ const Value t194069[] = {({ const Value t194070[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3370, undefined, t194070, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194068, NM(1709), SITE(121765), t194069, uint32_t(4)); }); });
(void)({ const Value t194071 = P14_78976; ({ const Value t194072[] = {({ const Value t194073[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3370, undefined, t194073, uint32_t(4)); }), TX(2318)}; invoke(t194071, NM(169), SITE(121766), t194072, uint32_t(2)); }); });
(void)({ const Value t194074 = P14_78976; ({ const Value t194075[] = {TX(2329), ({ const Value t194076[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3370, undefined, t194076, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t194074, NM(217), SITE(121767), t194075, uint32_t(3)); }); });
Value M6_78984 = ({ const Value t194077[] = {TX(11325)}; call(G.sym_3368, undefined, t194077, uint32_t(1)); });
(void)({ const Value t194078 = P14_78976; ({ const Value t194079[] = {M6_78984, TX(1407)}; invoke(t194078, NM(154), SITE(121768), t194079, uint32_t(2)); }); });
(void)({ const Value t194080 = P14_78976; ({ const Value t194081[] = {M6_78984, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2299), Value(0.8)}), listed({Value(0.2), TX(2318), Value(0.7)}), listed({Value(0.42), TX(2299), Value(0.4)}), listed({Value(0.56), TX(2318), Value(0.3)}), listed({Value(0.66), TX(1551), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194080, NM(192), SITE(121769), t194081, uint32_t(4)); }); });
(void)({ const Value t194082 = P14_78976; ({ const Value t194083[] = {M6_78984, Value(0.4), TX(2299), Value(0.8)}; invoke(t194082, NM(156), SITE(121770), t194083, uint32_t(4)); }); });
(void)({ const Value t194084 = P14_78976; ({ const Value t194085[] = {TX(11326), Value(0.4), TX(2299), Value(0.45)}; invoke(t194084, NM(1709), SITE(121771), t194085, uint32_t(4)); }); });
(void)({ const Value t194086 = P14_78976; ({ const Value t194087[] = {({ const Value t194088[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3371, undefined, t194088, uint32_t(5)); }), TX(1408)}; invoke(t194086, NM(154), SITE(121772), t194087, uint32_t(2)); }); });
(void)({ const Value t194089 = P14_78976; ({ const Value t194090[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t194089, NM(542), SITE(121773), t194090, uint32_t(4)); }); });
(void)({ const Value t194091 = P14_78976; ({ const Value t194092[] = {TX(11327), TX(1407)}; invoke(t194091, NM(169), SITE(121774), t194092, uint32_t(2)); }); });
(void)({ const Value t194093 = P14_78976; ({ const Value t194094[] = {TX(11328), Value(0.4), TX(2299), Value(0.7)}; invoke(t194093, NM(1709), SITE(121775), t194094, uint32_t(4)); }); });
(void)({ const Value t194095 = P14_78976; ({ const Value t194096[] = {TX(11329), Value(0.5), TX(2318), Value(0.7)}; invoke(t194095, NM(1709), SITE(121776), t194096, uint32_t(4)); }); });
return undefined;
}
// H5 116076
Value f13403(double k_79057) { 
return glue({TX(2295), Value(((-9.6) * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2312), Value(((-3.0) * k_79057)), TX(25), Value((66.4 + ((k_79057 - 1.0) * 4.0))), TX(183), Value((3.0 * k_79057)), TX(25), Value((66.4 + ((k_79057 - 1.0) * 4.0))), TX(183), Value((9.6 * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2312), Value((10.6 * k_79057)), TX(25), Value(64.6), TX(183), Value((9.8 * k_79057)), TX(11468), Value((8.4 * k_79057)), TX(11469), Value((6.0 * k_79057)), TX(11470), Value((3.0 * k_79057)), TX(25), Value((52.6 - ((k_79057 - 1.0) * 6.0))), TX(2344), Value((50.4 - ((k_79057 - 1.0) * 12.0))), TX(2312), Value(((-3.0) * k_79057)), TX(25), Value((52.6 - ((k_79057 - 1.0) * 6.0))), TX(183), Value(((-6.0) * k_79057)), TX(11470), Value(((-8.4) * k_79057)), TX(11469), Value(((-9.8) * k_79057)), TX(11468), Value(((-10.6) * k_79057)), TX(25), Value(64.6), TX(183), Value(((-9.6) * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2297)});
}
// draw 119518
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80064 = c[0]; Value L2_80065 = c[1]; Value X_80066 = c[2]; 
const Value t201005 = listOf(({ const Value t201004[] = {P14_80064, L2_80065, X_80066, made(SHAPE(1895), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201004, uint32_t(4)); })); Value x_80067 = element(t201005, 0.0); Value y_80068 = element(t201005, 1.0);
(void)({ const Value t201006[] = {P14_80064, ({ const Value t201007[] = {Value((num(x_80067) * 0.72)), Value(0.0), Value((num(x_80067) * 0.34)), Value((num(y_80068) - 5.0)), Value(6.0)}; call(G.between4_3493, undefined, t201007, uint32_t(5)); }), Value(0.0), y_80068, Value(0.12)}; call(G.raise_3486, undefined, t201006, uint32_t(5)); });
(void)({ const Value t201008[] = {P14_80064, ({ const Value t201009[] = {Value((num(x_80067) * 0.72)), Value(0.0), Value((num(x_80067) * 0.34)), Value((num(y_80068) - 5.0)), Value(6.0)}; call(G.two5_3491, undefined, t201009, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3485, undefined, t201008, uint32_t(4)); });
return undefined;
}
// function 120041
Value w13606(const Call& c) { (void)c;     Value o_80327 = c[0]; 
return made(SHAPE(1915), {get(get(o_80327, NM(78), SITE(124567)), NM(81), SITE(124568)), get(o_80327, NM(571), SITE(124569))});
}
// lean3 120113
Value w13615(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t201746; t201746 = ({ const Value t201747 = G.spare2_3507; if (t201747.none()) goto L201745; invoke(t201747, NM(3012), SITE(124613), nullptr, uint32_t(0)); }); L201745: t201746; });
(void)({ Value t201749; t201749 = ({ const Value t201750 = G.spare22_3508; if (t201750.none()) goto L201748; invoke(t201750, NM(3012), SITE(124614), nullptr, uint32_t(0)); }); L201748: t201749; });
(void)(G.spare2_3507 = (G.spare22_3508 = null));
return undefined;
}
// clear 120214
Value w13628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t201866 = true; set(self, NM(1313), Value(t201866), SITE(124754)); t201866; });
for (Walk t201867(listed({get(self, NM(173), SITE(124755)), get(self, NM(263), SITE(124756)), get(self, NM(583), SITE(124757)), get(self, NM(305), SITE(124758))})); t201867.next();) { Value m3_80371 = t201867.now();
(void)({ const Value t201868 = m3_80371; invoke(t201868, NM(149), SITE(124759), nullptr, uint32_t(0)); });
}
return undefined;
}
// list 121197
Value w13726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80976 = c[0]; Value K_80977 = c[1]; Value st4_80978 = c[2]; Value s2_80979 = c[3]; 
Value at11_80980 = get(self, NM(6), SITE(125943)); Value out7_80981 = Value(array()); Value time_80982 = ({ const Value t203340 = get(st4_80978, NM(94), SITE(125944)); truthy(t203340) ? t203340 : Value(0.0); }); Value dt_80983 = ({ const Value t203341[] = {Value(0.1), ({ const Value t203342[] = {Value(0.0), Value((num(time_80982) - num(get(self, NM(94), SITE(125945)))))}; call(G.max12_3547, undefined, t203342, uint32_t(2)); })}; call(G.min11_3546, undefined, t203341, uint32_t(2)); });
(void)({ const Value t203343 = time_80982; set(self, NM(94), t203343, SITE(125946)); t203343; });
if (!truthy(at11_80980)) {
{
(void)({ const Value t203344 = get(self, NM(156), SITE(125947)); invoke(t203344, NM(149), SITE(125948), nullptr, uint32_t(0)); });
return out7_80981;
}
}
if (({ Value t203345 = get(self, NM(81), SITE(125949)); !equal(t203345, get(at11_80980, NM(81), SITE(125950))); })) {
{
(void)({ const Value t203346 = get(self, NM(156), SITE(125951)); invoke(t203346, NM(149), SITE(125952), nullptr, uint32_t(0)); });
(void)({ const Value t203347 = get(at11_80980, NM(81), SITE(125953)); set(self, NM(81), t203347, SITE(125954)); t203347; });
}
}
Value life_80984 = get(get(K_80977, NM(62), SITE(125955)), NM(839), SITE(125956)); const Value t203348 = A3_80976; needObject(t203348); Value T4_80985 = get(t203348, NM(1405), SITE(125957)); Value eye3_80986 = get(t203348, NM(772), SITE(125958)); Value w_80987 = get(t203348, NM(32), SITE(125959)); Value all6_80988 = ({ Arr* t203349 = array(2); spread(t203349, get(life_80984, NM(37), SITE(125960))); spread(t203349, ({ const Value t203350 = life_80984; invoke(t203350, NM(232), SITE(125961), nullptr, uint32_t(0)); })); Value{t203349}; }); Value seen2_80989 = construct(global(NM(428), SITE(125962)), nullptr, uint32_t(0));
for (Walk t203351(all6_80988); t203351.next();) { Value a2_80990 = t203351.now();
{
Value q2_80991 = ({ const Value t203352 = get(self, NM(156), SITE(125963)); ({ const Value t203353[] = {get(a2_80990, NM(1), SITE(125964))}; invoke(t203352, NM(147), SITE(125965), t203353, uint32_t(1)); }); }); Value inside9_80992 = ({ const Value t203356 = ({ const Value t203355 = ({ const Value t203354 = get(a2_80990, NM(404), SITE(125966)); truthy(t203354) ? t203354 : get(a2_80990, NM(919), SITE(125967)); }); truthy(t203355) ? t203355 : get(a2_80990, NM(896), SITE(125968)); }); truthy(t203356) ? t203356 : get(a2_80990, NM(945), SITE(125969)); });
(void)({ const Value t203357 = seen2_80989; ({ const Value t203358[] = {get(a2_80990, NM(1), SITE(125970))}; invoke(t203357, NM(432), SITE(125971), t203358, uint32_t(1)); }); });
if (!truthy(q2_80991)) {
{
if (truthy(inside9_80992)) {
continue;
}
const Value t203361 = listOf(({ const Value t203359 = self; ({ const Value t203360[] = {a2_80990}; invoke(t203359, NM(3036), SITE(125972), t203360, uint32_t(1)); }); })); Value x_80993 = element(t203361, 0.0); Value o_80994 = element(t203361, 1.0);
(void)({ const Value t203362 = get(self, NM(156), SITE(125973)); ({ const Value t203363[] = {get(a2_80990, NM(1), SITE(125974)), (q2_80991 = made(SHAPE(1930), {a2_80990, x_80993, o_80994, x_80993, o_80994, Value(0.0), ({ const Value t203364 = get(a2_80990, NM(85), SITE(125975)); truthy(t203364) ? t203364 : Value(1.0); })}))}; invoke(t203362, NM(150), SITE(125976), t203363, uint32_t(2)); }); });
}
}
(void)({ const Value t203365 = a2_80990; set(q2_80991, NM(100), t203365, SITE(125977)); t203365; });
(void)({ const Value t203366 = inside9_80992; set(q2_80991, NM(949), t203366, SITE(125978)); t203366; });
if (!truthy(inside9_80992)) {
(void)({ const Value t203367 = ({ const Value t203371 = self; ({ const Value t203372[] = {a2_80990}; invoke(t203371, NM(3036), SITE(125981), t203372, uint32_t(1)); }); }); const Value t203368 = listOf(t203367); ({ const Value t203369 = element(t203368, 0.0); set(q2_80991, NM(3037), t203369, SITE(125979)); t203369; }); ({ const Value t203370 = element(t203368, 1.0); set(q2_80991, NM(479), t203370, SITE(125980)); t203370; }); t203367; });
}
}
}
for (Walk t203373(get(self, NM(156), SITE(125982))); t203373.next();) { const Value t203374 = listOf(t203373.now()); Value id_80995 = element(t203374, 0.0); Value q2_80996 = element(t203374, 1.0);
{
Value a2_80997 = get(q2_80996, NM(100), SITE(125983));
if (!truthy(({ const Value t203375 = seen2_80989; ({ const Value t203376[] = {id_80995}; invoke(t203375, NM(10), SITE(125984), t203376, uint32_t(1)); }); }))) {
(void)({ const bool t203377 = true; set(q2_80996, NM(949), Value(t203377), SITE(125985)); t203377; });
}
double dx_80998 = ({ Value t203378 = get(q2_80996, NM(3037), SITE(125986)); (num(t203378) - num(get(q2_80996, NM(0), SITE(125987)))); }); double dz_80999 = ({ Value t203379 = get(q2_80996, NM(479), SITE(125988)); (num(t203379) - num(get(q2_80996, NM(80), SITE(125989)))); }); Value d_81000 = ({ const Value t203380[] = {Value(dx_80998), Value(dz_80999)}; call(G.hypot6_3545, undefined, t203380, uint32_t(2)); }); double pace5_81001 = (truthy(({ const Value t203383 = get(a2_80997, NM(904), SITE(125991)); truthy(t203383) ? t203383 : ({ const Value t203382 = get(a2_80997, NM(603), SITE(125992)); !truthy(t203382) ? t203382 : get(a2_80997, NM(914), SITE(125993)); }); })) ? 1000.0 : ({ double t203381 = (truthy(get(a2_80997, NM(304), SITE(125990))) ? 3.8 : 1.5); (t203381 * (less(d_81000, Value(7.0), 1) ? 1.7 : (less(d_81000, Value(2.5), 1) ? 1.25 : 1.0))); })); Value go4_81002 = ({ const Value t203384[] = {d_81000, Value((pace5_81001 * num(dt_80983)))}; call(G.min11_3546, undefined, t203384, uint32_t(2)); });
if (less(d_81000, Value(0.0001), 1)) {
{
(void)({ const Value t203385 = q2_80996; const Value t203387 = get(t203385, NM(0), SITE(125994)); const Value t203388 = add(t203387, Value(((dx_80998 / num(d_81000)) * num(go4_81002)))); set(t203385, NM(0), t203388, SITE(125995)); t203388; });
(void)({ const Value t203389 = q2_80996; const Value t203391 = get(t203389, NM(80), SITE(125996)); const Value t203392 = add(t203391, Value(((dz_80999 / num(d_81000)) * num(go4_81002)))); set(t203389, NM(80), t203392, SITE(125997)); t203392; });
}
}
(void)({ const Value t203393 = q2_80996; const Value t203395 = get(t203393, NM(1204), SITE(125998)); const Value t203396 = add(t203395, (truthy(get(a2_80997, NM(904), SITE(125999))) ? Value(0.0) : go4_81002)); set(t203393, NM(1204), t203396, SITE(126000)); t203396; });
Value moves_81003 = (less(dt_80983, Value(0.0), 1) ? Value(((num(go4_81002) / num(dt_80983)) > 0.25)) : get(q2_80996, NM(1914), SITE(126001)));
(void)({ const Value t203397 = moves_81003; set(q2_80996, NM(1914), t203397, SITE(126002)); t203397; });
if (truthy(({ const Value t203398 = get(q2_80996, NM(949), SITE(126003)); !truthy(t203398) ? t203398 : Value(((num(d_81000) - num(go4_81002)) < 0.05)); }))) {
{
(void)({ const Value t203399 = get(self, NM(156), SITE(126004)); ({ const Value t203400[] = {id_80995}; invoke(t203399, NM(471), SITE(126005), t203400, uint32_t(1)); }); });
continue;
}
}
Value X_81004 = ({ Value t203401 = get(at11_80980, NM(81), SITE(126006)); add(t203401, get(q2_80996, NM(0), SITE(126007))); }); Value lay2_81005 = (truthy(({ const Value t203402[] = {get(q2_80996, NM(0), SITE(126010)), Value(1.0)}; call(G.lat_821, undefined, t203402, uint32_t(2)); })) ? get(q2_80996, NM(80), SITE(126008)) : get(q2_80996, NM(80), SITE(126009))); Value p_81006 = ({ const Value t203403 = T4_80985; ({ const Value t203404[] = {X_81004, Value(object())}; invoke(t203403, NM(6), SITE(126011), t203404, uint32_t(2)); }); }); double c2_81007 = std::cos(num(get(p_81006, NM(100), SITE(126012)))); double n3_81008 = std::sin(num(get(p_81006, NM(100), SITE(126013)))); double ex_81009 = ({ Value t203406 = ({ Value t203405 = get(p_81006, NM(0), SITE(126014)); add(t203405, Value((c2_81007 * num(lay2_81005)))); }); (num(t203406) - num(element(eye3_80986, 0.0))); }); double ez_81010 = ({ Value t203408 = ({ Value t203407 = get(p_81006, NM(74), SITE(126015)); add(t203407, Value((n3_81008 * num(lay2_81005)))); }); (num(t203408) - num(element(eye3_80986, 2.0))); }); Value r_81011 = ({ const Value t203410 = ({ const Value t203409[] = {Value(ex_81009), Value(ez_81010)}; call(G.hypot6_3545, undefined, t203409, uint32_t(2)); }); truthy(t203410) ? t203410 : Value(1.0); });
Value mx_81012 = (truthy(moves_81003) ? Value(dx_80998) : ({ const Value t203411 = get(a2_80997, NM(85), SITE(126016)); truthy(t203411) ? t203411 : Value(1.0); })); double mo_81013 = (truthy(moves_81003) ? dz_80999 : 0.0); double wx_81014 = ((n3_81008 * num(mx_81012)) + (c2_81007 * mo_81013)); double wz_81015 = (((-c2_81007) * num(mx_81012)) + (n3_81008 * mo_81013)); double see3_81016 = (((wx_81014 * (-ez_81010)) + (wz_81015 * ex_81009)) / num(r_81011));
if (({ Value t203414 = ({ const Value t203412[] = {Value(see3_81016)}; call(G.abs11_3544, undefined, t203412, uint32_t(1)); }); less(t203414, Value((0.12 * num(({ const Value t203413[] = {mx_81012, Value(mo_81013)}; call(G.hypot6_3545, undefined, t203413, uint32_t(2)); })))), 1); })) {
(void)({ const Value t203416 = ({ const Value t203415[] = {Value(see3_81016)}; call(G.sign3_3548, undefined, t203415, uint32_t(1)); }); set(q2_80996, NM(85), t203416, SITE(126017)); t203416; });
}
Value walk4_81017 = (!truthy(moves_81003) ? ({ 0.0; undefined; }) : (truthy(get(a2_80997, NM(914), SITE(126022))) ? get(q2_80996, NM(1204), SITE(126018)) : Value(({ double t203420 = ({ double t203418 = ({ Value t203417 = get(q2_80996, NM(1204), SITE(126019)); (num(t203417) / (truthy(get(a2_80997, NM(304), SITE(126020))) ? 1.05 : 0.72)); }); (t203418 * num(G.PI9_3549)); }); (t203420 / num(({ const Value t203419 = get(a2_80997, NM(107), SITE(126021)); truthy(t203419) ? t203419 : Value(1.0); }))); })))); Value pose3_81018 = ((less(d_81000, Value(0.6), 1) && !truthy(get(a2_80997, NM(914), SITE(126024)))) ? TX(48) : get(a2_80997, NM(84), SITE(126023)));
Value B8_81019 = ({ const Value t203422 = get(a2_80997, NM(914), SITE(126025)); !truthy(t203422) ? t203422 : ({ Value t203421 = G.BEASTS_772; element(t203421, get(a2_80997, NM(914), SITE(126026))); }); }); Value k_81020 = ({ const Value t203423 = get(a2_80997, NM(107), SITE(126027)); truthy(t203423) ? t203423 : Value(1.0); }); Value air_81021 = (truthy(({ const Value t203424 = B8_81019; !truthy(t203424) ? t203424 : get(a2_80997, NM(603), SITE(126029)); })) ? get(a2_80997, NM(603), SITE(126028)) : Value(0.0)); double span6_81022 = (less(get(a2_80997, NM(550), SITE(126032)), Value(0.02), 1) ? (num(({ const Value t203429 = ({ Value t203426; t203426 = ({ const Value t203428 = ({ Value t203427 = G.FOWL_737; element(t203427, get(a2_80997, NM(914), SITE(126030))); }); if (t203428.none()) goto L203425; get(t203428, NM(142), SITE(126031)); }); L203425: t203426; }); truthy(t203429) ? t203429 : Value(0.0); })) * num(k_81020)) : 0.0); Value up6_81023 = (truthy(span6_81022) ? Value((((num(get(B8_81019, NM(401), SITE(126033))) * num(k_81020)) + (span6_81022 * 0.55)) + 0.1)) : (truthy(get(a2_80997, NM(904), SITE(126038))) ? ({ const Value t203430[] = {Value(2.4), Value((num(({ const Value t203431 = get(a2_80997, NM(263), SITE(126034)); truthy(t203431) ? t203431 : Value(0.0); })) * 0.8))}; call(G.max12_3547, undefined, t203430, uint32_t(2)); }) : (truthy(B8_81019) ? Value(((num(({ const Value t203432[] = {({ const Value t203433 = get(B8_81019, NM(969), SITE(126035)); truthy(t203433) ? t203433 : Value(0.0); }), Value((num(get(B8_81019, NM(401), SITE(126036))) * 1.35))}; call(G.max12_3547, undefined, t203432, uint32_t(2)); })) * num(k_81020)) + 0.3)) : ({ double t203435 = (2.55 * num(k_81020)); add(Value(t203435), ({ const Value t203434 = get(a2_80997, NM(603), SITE(126037)); truthy(t203434) ? t203434 : Value(0.0); })); })))); Value wide3_81024 = (truthy(span6_81022) ? ({ const Value t203436[] = {Value(((num(get(B8_81019, NM(401), SITE(126039))) * 2.4) * num(k_81020))), Value((span6_81022 * 1.2))}; call(G.max12_3547, undefined, t203436, uint32_t(2)); }) : (truthy(get(a2_80997, NM(904), SITE(126045))) ? ({ const Value t203437[] = {Value(3.0), Value((num(({ const Value t203438 = get(a2_80997, NM(263), SITE(126040)); truthy(t203438) ? t203438 : Value(0.0); })) * 1.2))}; call(G.max12_3547, undefined, t203437, uint32_t(2)); }) : Value((truthy(B8_81019) ? ((num(({ const Value t203439[] = {({ const Value t203440 = get(B8_81019, NM(263), SITE(126041)); truthy(t203440) ? t203440 : Value(0.0); }), get(B8_81019, NM(401), SITE(126042)), Value(0.5)}; call(G.max12_3547, undefined, t203439, uint32_t(3)); })) * 2.4) * num(k_81020)) : (truthy(({ const bool t203441 = equal(get(a2_80997, NM(10), SITE(126043)), TX(61)); t203441 ? Value(t203441) : get(a2_80997, NM(171), SITE(126044)); })) ? 3.0 : 2.3)))));
Value dir_81025 = get(q2_80996, NM(85), SITE(126046));
(void)({ const Value t203442 = out7_80981; ({ const Value t203443[] = {({ Obj* t203444 = object(10); t203444->put(NM(1), add(TX(2669), id_80995)); t203444->put(NM(76), X_81004); t203444->put(NM(80), lay2_81005); t203444->put(NM(2889), ({ Value t203445 = get(at11_80980, NM(81), SITE(126047)); add(t203445, get(a2_80997, NM(0), SITE(126048))); })); t203444->put(NM(2890), get(a2_80997, NM(74), SITE(126049))); t203444->put(NM(263), wide3_81024); t203444->put(NM(603), up6_81023); t203444->put(NM(730), Value((truthy(span6_81022) ? (0.25 + (span6_81022 * 0.3)) : 0.25))); copyInto(t203444, (truthy(air_81021) ? made(SHAPE(1762), {add(({ const Value t203446 = w_80987; ({ const Value t203447[] = {X_81004}; invoke(t203446, NM(338), SITE(126050), t203447, uint32_t(1)); }); }), air_81021)}) : Value(0.0))); t203444->put(NM(229), Value(function(w13727, "paint", 0, {life_80984, K_80977, a2_80997, dir_81025, air_81021, walk4_81017, pose3_81018}, 2))); Value{t203444}; })}; invoke(t203442, NM(5), SITE(126051), t203443, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t203448 = get(st4_80978, NM(414), SITE(126052)); !truthy(t203448) ? t203448 : Value(!equal(get(at11_80980, NM(9), SITE(126053)), TX(18))); }))) {
{
Value len_81026 = ({ const Value t203449 = get(st4_80978, NM(11), SITE(126054)); truthy(t203449) ? t203449 : Value(4.5); }); Value f3_81027 = f762(K_80977, at11_80980, get(st4_80978, NM(414), SITE(126055)), s2_80979, len_81026, Value(true));
if (truthy(f3_81027)) {
{
Value off3_81028 = ({ const Value t203450 = get(st4_80978, NM(820), SITE(126056)); truthy(t203450) ? t203450 : Value(9.0); });
(void)({ const Value t203451 = out7_80981; ({ const Value t203452[] = {made(SHAPE(1931), {TX(12614), Value(((num(s2_80979) - (num(len_81026) * 0.3)) + 0.55)), add(off3_81028, Value((num(({ const Value t203453[] = {Value((11.8 - num(off3_81028)))}; call(G.sign3_3548, undefined, t203453, uint32_t(1)); })) * 1.45))), Value(((num(s2_80979) - (num(len_81026) * 0.3)) + 0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_81027, 1.0)})}; invoke(t203451, NM(5), SITE(126057), t203452, uint32_t(1)); }); });
}
}
}
}
return out7_80981;
}
// function 121726
Value w13754(const Call& c) { (void)c;     Value a2_81188 = c[0]; Value b_81189 = c[1]; 
return Value(({ Value t204068 = get(b_81189, NM(755), SITE(126627)); (num(t204068) - num(get(a2_81188, NM(755), SITE(126628)))); }));
}
// stand 126071
Value w14231(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand5_3721;
}
// arc 126229
Value w14257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83248 = c[0]; Value b_83249 = c[1]; Value r_83250 = c[2]; Value u_83251 = c[3]; Value v_83252 = c[4]; Value s2_83253 = c[5]; Value w_83254 = c[6]; 
Value x_83255 = get(self, NM(0), SITE(131060));
(void)({ const Value t209941 = x_83255; invoke(t209941, NM(132), SITE(131061), nullptr, uint32_t(0)); });
(void)({ const Value t209942 = x_83255; ({ const Value t209943[] = {a2_83248, b_83249, r_83250, u_83251, v_83252}; invoke(t209942, NM(146), SITE(131062), t209943, uint32_t(5)); }); });
(void)({ const Value t209944 = self; ({ const Value t209945[] = {s2_83253, w_83254}; invoke(t209944, NM(196), SITE(131063), t209945, uint32_t(2)); }); });
return undefined;
}
// fade 126293
Value w14266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83303 = c[0]; Value f3_83304 = c[1]; 
if (less(a2_83303, Value(0.005), 0)) {
return undefined;
}
Value x_83305 = get(self, NM(0), SITE(131108)); Value was_83306 = get(x_83305, NM(151), SITE(131109));
(void)({ const double t210006 = (num(was_83306) * Jmin(1.0, num(a2_83303))); set(x_83305, NM(151), Value(t210006), SITE(131110)); t210006; });
(void)({ const Value t210007[] = {self}; call(f3_83304, undefined, t210007, uint32_t(1)); });
(void)({ const Value t210008 = was_83306; set(x_83305, NM(151), t210008, SITE(131111)); t210008; });
return undefined;
}
// lamp6 126931
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value p_83559 = c[0]; 
(void)({ const Value t210878 = p_83559; ({ const Value t210879[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(3782)}; invoke(t210878, NM(97), SITE(131584), t210879, uint32_t(5)); }); });
(void)({ const Value t210880 = p_83559; ({ const Value t210881[] = {TX(13161), TX(13162), TX(2404), Value(0.01)}; invoke(t210880, NM(755), SITE(131585), t210881, uint32_t(4)); }); });
(void)({ const Value t210882 = p_83559; ({ const Value t210883[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU58_3700), G.STEEL6_3709, Value(0.008)}; invoke(t210882, NM(146), SITE(131586), t210883, uint32_t(7)); }); });
return undefined;
}
// function 126952
Value w14353(const Call& c) { (void)c;   const Value p_83567 = c.fn->held_()[0]; const Value r_83569 = c.fn->held_()[1];  const Value t210894 = listOf(c[0]); Value x_83570 = element(t210894, 0.0); Value y_83571 = element(t210894, 1.0); Value n3_83572 = c[1]; 
return ({ const Value t210895 = p_83567; ({ const Value t210896[] = {x_83570, y_83571, Value(function(w14354, "", 1, {n3_83572, r_83569}, 2))}; invoke(t210895, NM(404), SITE(131592), t210896, uint32_t(3)); }); });
}
// wave 127685
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value o_83859 = c[0]; Value u_83860 = c[1]; 
(void)({ const Value t211409[] = {o_83859, Value(G.STAND2_3829), Value((-2.0)), Value((-8.0)), TX(1968), TX(940)}; call(G.pose2_3845, undefined, t211409, uint32_t(6)); });
(void)({ const Value t211410 = o_83859; const Value t211411 = Value(11.0); const Value t211412 = element(t211410, t211411); const Value t211413 = add(t211412, Value((0.13 * std::sin(((num(u_83860) * G.TAU60_3804) * 1.5))))); put(t211410, t211411, t211413); t211413; });
(void)({ const Value t211414 = o_83859; const Value t211415 = Value(12.0); const Value t211416 = element(t211414, t211415); const double t211417 = (num(t211416) - (0.03 * std::fabs(std::sin(((num(u_83860) * G.TAU60_3804) * 1.5))))); put(t211414, t211415, Value(t211417)); t211417; });
(void)({ const double t211418 = 1.0; put(o_83859, Value(13.0), Value(t211418)); t211418; });
return undefined;
}
// clocks 130972
Value w14649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_85380 = c[0]; 
Value i_85381 = get(self, NM(898), SITE(135689)); Value k_85382 = ({ const Value t215902[] = {box10_85380}; call(G.scaleOf_3905, undefined, t215902, uint32_t(1)); }); Value m3_85383 = ({ const Value t215903[] = {i_85381, box10_85380, k_85382}; call(G.aside3_3670, undefined, t215903, uint32_t(3)); }); Value D9_85384 = ({ const Value t215904[] = {i_85381, get(element(G.ENDS_3497, i_85381), NM(3150), SITE(135690))}; call(G.chief_3633, undefined, t215904, uint32_t(2)); }); Value l_85385 = ({ const Value t215906 = ({ const Value t215905[] = {i_85381}; call(G.reach3_3631, undefined, t215905, uint32_t(1)); }); truthy(t215906) ? t215906 : listed({get(D9_85384, NM(0), SITE(135691)), get(D9_85384, NM(0), SITE(135692))}); });
return listed({Value(f14650(({ Value t215908 = element(l_85385, 0.0); Jmin(num(t215908), ({ Value t215907 = get(D9_85384, NM(0), SITE(135693)); (num(t215907) - num(get(D9_85384, NM(97), SITE(135694)))); })); }), box10_85380, m3_85383, k_85382)), Value(f14650(({ Value t215910 = element(l_85385, 1.0); Jmax(num(t215910), num(({ Value t215909 = get(D9_85384, NM(0), SITE(135695)); add(t215909, get(D9_85384, NM(97), SITE(135696))); }))); }), box10_85380, m3_85383, k_85382))});
}
// frame 131444
Value w14683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_85591 = get(self, NM(81), SITE(136592));
if ((({ Value t216715 = get(self, NM(2227), SITE(136593)); equal(t216715, get(q2_85591, NM(32), SITE(136594))); }) && ({ Value t216716 = get(self, NM(3130), SITE(136595)); equal(t216716, get(q2_85591, NM(155), SITE(136596))); }))) {
return get(self, NM(3287), SITE(136597));
}
(void)({ const Value t216717 = get(q2_85591, NM(32), SITE(136598)); set(self, NM(2227), t216717, SITE(136599)); t216717; });
(void)({ const Value t216718 = get(q2_85591, NM(155), SITE(136600)); set(self, NM(3130), t216718, SITE(136601)); t216718; });
Value r_85592 = ({ const Value t216719 = get(q2_85591, NM(290), SITE(136602)); invoke(t216719, NM(36), SITE(136603), nullptr, uint32_t(0)); }); bool full_85593 = ({ Value t216720 = get(r_85592, NM(51), SITE(136604)); less(t216720, Value((num(global(NM(34), SITE(136605))) - 2.0)), 3); }); bool wide3_85594 = (full_85593 && less(global(NM(35), SITE(136606)), Value(520.0), 2)); Value hands_85596 = ({ const Value t216726 = ({ const Value t216721 = get(get(global(NM(30), SITE(136607)), NM(31), SITE(136608)), NM(43), SITE(136609)); ({ const Value t216722[] = {TX(4360)}; invoke(t216721, NM(2207), SITE(136610), t216722, uint32_t(1)); }); }); truthy(t216726) ? t216726 : ({ const bool t216725 = !wide3_85594; !t216725 ? Value(t216725) : ({ const Value t216723 = get(get(global(NM(30), SITE(136611)), NM(31), SITE(136612)), NM(43), SITE(136613)); ({ const Value t216724[] = {TX(1569)}; invoke(t216723, NM(2207), SITE(136614), t216724, uint32_t(1)); }); }); }); });
Value L2_85597 = (wide3_85594 ? f14684(TX(4529)) : null); Value R3_85598 = (wide3_85594 ? f14684(TX(13301)) : null); Value both_85599 = (truthy(({ const Value t216729 = L2_85597; !truthy(t216729) ? t216729 : Value(!truthy(hands_85596)); })) ? listed({Value(({ Value t216727 = get(L2_85597, NM(264), SITE(136615)); Jmin(num(t216727), num(get(R3_85598, NM(264), SITE(136616)))); })), Value(({ Value t216728 = get(L2_85597, NM(37), SITE(136617)); Jmax(num(t216728), num(get(R3_85598, NM(37), SITE(136618)))); }))}) : listed({Value(6.0), Value((num(global(NM(34), SITE(136619))) - 6.0))}));
return ({ const Value t216741 = made(SHAPE(2050), {Value(wide3_85594), hands_85596, Value(full_85593), ({ Value t216730 = element(both_85599, 0.0); add(t216730, Value(((wide3_85594 && !truthy(hands_85596)) ? 8.0 : 0.0))); }), Value(({ double t216732 = ({ Value t216731 = global(NM(34), SITE(136620)); (num(t216731) - num(element(both_85599, 1.0))); }); (t216732 + ((wide3_85594 && !truthy(hands_85596)) ? 8.0 : 0.0)); })), (wide3_85594 ? add(get(f14684(TX(13302)), NM(37), SITE(136621)), Value(2.0)) : Value((full_85593 ? 14.0 : 6.0))), Value((wide3_85594 ? (({ Value t216733 = global(NM(34), SITE(136622)); (num(t216733) - num(get(f14684(TX(13302)), NM(264), SITE(136623)))); }) + 2.0) : (full_85593 ? 14.0 : 6.0))), (wide3_85594 ? get(f14684(TX(13303)), NM(1756), SITE(136624)) : Value(((full_85593 && less(global(NM(34), SITE(136627)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t216734 = get(f14684(TX(13303)), NM(1756), SITE(136625)); (num(t216734) - num(get(r_85592, NM(38), SITE(136626)))); })) : 0.0))), ({ const Value t216738 = ({ Value t216736; t216736 = ({ const Value t216737 = f14684(TX(13303)); if (t216737.none()) goto L216735; get(t216737, NM(338), SITE(136628)); }); L216735: t216736; }); truthy(t216738) ? t216738 : Value(0.0); }), Value((truthy(hands_85596) ? 0.63 : 0.6)), Value((truthy(hands_85596) ? 39.0 : 46.0)), Value((wide3_85594 ? ({ double t216740 = ({ Value t216739 = global(NM(35), SITE(136629)); (num(t216739) - num(get(f14684(TX(13302)), NM(1756), SITE(136630)))); }); (t216740 + (truthy(hands_85596) ? 38.0 : 94.0)); }) : 0.0))}); set(self, NM(3287), t216741, SITE(136631)); t216741; });
}
// chip2 131711
Value w14735(const Call& c) { (void)c;     Value p_85698 = c[0]; 
return glue({TX(13323), (truthy(get(p_85698, NM(38), SITE(136845))) ? glue({TX(13324), get(p_85698, NM(38), SITE(136842)), TX(13325), get(p_85698, NM(99), SITE(136843)), TX(13326)}) : get(p_85698, NM(99), SITE(136844))), TX(13327)});
}
// naming 131946
Value w14770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_85796 = ({ Value t217357 = get(get(self, NM(3283), SITE(137229)), NM(1363), SITE(137230)); element(t217357, get(self, NM(78), SITE(137231))); }); Value s2_85797 = get(c2_85796, NM(1175), SITE(137232)); Value el2_85798 = ({ const Value t217358 = get(self, NM(204), SITE(137233)); ({ const Value t217359[] = {TX(13432)}; invoke(t217358, NM(2232), SITE(137234), t217359, uint32_t(1)); }); });
(void)({ const Value t217363 = glue({TX(13433), Value(G.LONG6_3936), TX(13434), ({ const Value t217360[] = {get(s2_85797, NM(18), SITE(137235))}; call(G.h_3943, undefined, t217360, uint32_t(1)); }), TX(13435), ({ const Value t217361[] = {({ const Value t217362[] = {get(c2_85796, NM(78), SITE(137236))}; call(G.own6_3939, undefined, t217362, uint32_t(1)); })}; call(G.h_3943, undefined, t217361, uint32_t(1)); }), TX(4409)}); set(el2_85798, NM(2214), t217363, SITE(137237)); t217363; });
Value f3_85799 = get(el2_85798, NM(3296), SITE(137238));
Box* over18_85800 = box(Value(false));
(void)({ const Value t217364 = f3_85799; invoke(t217364, NM(3173), SITE(137239), nullptr, uint32_t(0)); });
(void)({ const Value t217365 = f3_85799; invoke(t217365, NM(3318), SITE(137240), nullptr, uint32_t(0)); });
Value done2_85801 = Value(function(w14771, "done2", 1, {Value(reinterpret_cast<uint64_t>(over18_85800), 0), c2_85796, f3_85799, self}, 2));
(void)({ const Value t217366 = Value(function(w14772, "", 1, {done2_85801}, 2)); set(f3_85799, NM(3319), t217366, SITE(137241)); t217366; });
(void)({ const Value t217367 = Value(function(w14773, "", 0, {done2_85801}, 2)); set(f3_85799, NM(3320), t217367, SITE(137242)); t217367; });
return undefined;
}
// side 131972
Value w14774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217380 = c[0]; if (t217380.undef()) t217380 = ({ const Value t217381 = get(self, NM(204), SITE(137254)); ({ const Value t217382[] = {TX(13438)}; invoke(t217381, NM(2232), SITE(137255), t217382, uint32_t(1)); }); }); Value el2_85804 = t217380; Value t217383 = c[1]; if (t217383.undef()) t217383 = get(self, NM(78), SITE(137256)); Value i_85805 = t217383; 
Value p_85806 = ({ const Value t217384 = el2_85804; !truthy(t217384) ? t217384 : f4207(el2_85804, i_85805, made(SHAPE(2059), {Value(50.0), Value(true), Value(function(w14775, "again", 0, {self}, 2))})); });
if (!truthy(p_85806)) {
return undefined;
}
const Value t217385 = p_85806; needObject(t217385); Value x_85807 = get(t217385, NM(0), SITE(137257)); Value k_85808 = get(t217385, NM(107), SITE(137258)); Value w_85809 = get(t217385, NM(32), SITE(137259)); Value h4_85810 = get(t217385, NM(155), SITE(137260)); Value a2_85811 = get(t217385, NM(100), SITE(137261)); Value q2_85812 = get(t217385, NM(524), SITE(137262)); Value l_85813 = get(t217385, NM(156), SITE(137263)); double x02_85814 = ({ double t217386 = ((num(w_85809) - ((num(q2_85812) - num(l_85813)) * num(k_85808))) / 2.0); (t217386 - (num(l_85813) * num(k_85808))); }); double y_85815 = (num(h4_85810) - 19.0); bool ft_85816 = less(get(G.U_107, NM(107), SITE(137264)), Value(1.0), 0);
(void)({ const Value t217387 = get(G.C_113, NM(1464), SITE(137265)); set(x_85807, NM(131), t217387, SITE(137266)); t217387; });
double A3_85818 = (x02_85814 + (num(get(element(get(a2_85811, NM(552), SITE(137267)), 0.0), NM(0), SITE(137268))) * num(k_85808))); double B8_85819 = (x02_85814 + (num(get(({ Value t217388 = get(a2_85811, NM(552), SITE(137269)); element(t217388, (num(lengthOf(get(a2_85811, NM(552), SITE(137270)), SITE(137271))) - 1.0)); }), NM(0), SITE(137272))) * num(k_85808)));
(void)({ const double t217389 = 1.0; set(x_85807, NM(135), Value(t217389), SITE(137273)); t217389; });
if ((B8_85819 > A3_85818)) {
{
(void)({ const Value t217390 = x_85807; invoke(t217390, NM(132), SITE(137274), nullptr, uint32_t(0)); });
for (Walk t217391(listed({Value(A3_85818), Value(B8_85819)})); t217391.next();) { Value p2_85824 = t217391.now();
{
(void)({ const Value t217392 = x_85807; ({ const Value t217393[] = {p2_85824, Value((y_85815 + 3.0))}; invoke(t217392, NM(139), SITE(137275), t217393, uint32_t(2)); }); });
(void)({ const Value t217394 = x_85807; ({ const Value t217395[] = {p2_85824, Value((y_85815 + 14.0))}; invoke(t217394, NM(138), SITE(137276), t217395, uint32_t(2)); }); });
}
}
(void)({ const Value t217396 = x_85807; ({ const Value t217397[] = {Value(A3_85818), Value((y_85815 + 9.0))}; invoke(t217396, NM(139), SITE(137277), t217397, uint32_t(2)); }); });
(void)({ const Value t217398 = x_85807; ({ const Value t217399[] = {Value(B8_85819), Value((y_85815 + 9.0))}; invoke(t217398, NM(138), SITE(137278), t217399, uint32_t(2)); }); });
(void)({ const Value t217400 = x_85807; invoke(t217400, NM(136), SITE(137279), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t217402 = ({ const Value t217401[] = {Value(12.0)}; call(G.F_114, undefined, t217401, uint32_t(1)); }); set(x_85807, NM(48), t217402, SITE(137280)); t217402; });
(void)({ const Value t217403 = TX(34); set(x_85807, NM(52), t217403, SITE(137281)); t217403; });
Value s2_85820 = f14776(Value(std::fabs(({ Value t217405 = get(({ Value t217404 = get(a2_85811, NM(552), SITE(137282)); element(t217404, (num(lengthOf(get(a2_85811, NM(552), SITE(137283)), SITE(137284))) - 1.0)); }), NM(0), SITE(137285)); (num(t217405) - num(get(element(get(a2_85811, NM(552), SITE(137286)), 0.0), NM(0), SITE(137287)))); }))), ft_85816); Value tw_85821 = add(get(({ const Value t217406 = x_85807; ({ const Value t217407[] = {s2_85820}; invoke(t217406, NM(50), SITE(137288), t217407, uint32_t(1)); }); }), NM(51), SITE(137289)), Value(10.0));
if ((B8_85819 > A3_85818)) {
{
(void)({ const Value t217408 = x_85807; ({ const Value t217409[] = {Value((((A3_85818 + B8_85819) / 2.0) - (num(tw_85821) / 2.0))), Value((y_85815 + 2.0)), tw_85821, Value(15.0)}; invoke(t217408, NM(1687), SITE(137290), t217409, uint32_t(4)); }); });
(void)({ const Value t217410 = get(G.C_113, NM(210), SITE(137291)); set(x_85807, NM(49), t217410, SITE(137292)); t217410; });
(void)({ const Value t217411 = x_85807; ({ const Value t217412[] = {s2_85820, Value(((A3_85818 + B8_85819) / 2.0)), Value((y_85815 + 13.0))}; invoke(t217411, NM(53), SITE(137293), t217412, uint32_t(3)); }); });
}
}
(void)({ const Value t217413 = get(G.C_113, NM(210), SITE(137294)); set(x_85807, NM(49), t217413, SITE(137295)); t217413; });
(void)({ const Value t217414 = TX(32); set(x_85807, NM(52), t217414, SITE(137296)); t217414; });
(void)({ const Value t217415 = x_85807; ({ const Value t217416[] = {glue({f14776(lengthOf(a2_85811, SITE(137297)), ft_85816), TX(13439)}), Value((num(w_85809) - 4.0)), Value(12.0)}; invoke(t217415, NM(53), SITE(137298), t217416, uint32_t(3)); }); });
(void)({ const Value t217417 = TX(35); set(x_85807, NM(52), t217417, SITE(137299)); t217417; });
Value c2_85822 = element(get(get(self, NM(3283), SITE(137300)), NM(1363), SITE(137301)), i_85805);
if (truthy(get(c2_85822, NM(368), SITE(137302)))) {
(void)({ const Value t217418 = x_85807; ({ const Value t217419[] = {get(c2_85822, NM(368), SITE(137303)), Value(4.0), Value(12.0)}; invoke(t217418, NM(53), SITE(137304), t217419, uint32_t(3)); }); });
}
return undefined;
}
// m3 132058
double f14787(double p_85856, double q2_85857) { 
return (((p_85856 > 0.0) && (q2_85857 > 0.0)) ? Jmin(Jmin(((p_85856 + q2_85857) / 2.0), (3.0 * p_85856)), (3.0 * q2_85857)) : 0.0);
}
// function 133386
Value w15036(const Call& c) { Globals& G = *now_; (void)c;     Value e_86343 = c[0]; 
return Value(({ double t220029 = ({ Value t220025 = get(e_86343, NM(1582), SITE(139374)); (num(t220025) * (1.0 - num(({ const Value t220024[] = {get(e_86343, NM(70), SITE(139375)), Value((-7.0)), Value((-3.0))}; call(G.up3_3973, undefined, t220024, uint32_t(3)); })))); }); (t220029 * num(({ Value t220028 = ({ Value t220027 = ({ double t220026 = (0.4 * num(get(e_86343, NM(223), SITE(139376)))); add(Value(t220026), get(e_86343, NM(3415), SITE(139377))); }); add(t220027, get(e_86343, NM(292), SITE(139378))); }); add(t220028, get(e_86343, NM(3414), SITE(139379))); }))); }));
}
// sounding 134403
Value w15355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t222791 = ({ const Value t222789 = get(self, NM(1323), SITE(141348)); ({ const Value t222790[] = {Value(function(w15356, "", 1, {}, 2))}; invoke(t222789, NM(4), SITE(141349), t222790, uint32_t(1)); }); }); ({ const Value t222792[] = {Value(function(w15357, "", 1, {}, 2))}; invoke(t222791, NM(41), SITE(141350), t222792, uint32_t(1)); }); });
}
// function 136890
Value w15610(const Call& c) { (void)c;   const Value b_88011 = c.fn->held_()[0]; const Value l_88007 = c.fn->held_()[1]; const Value k_88003 = c.fn->held_()[2]; const double y_88008 = num(c.fn->held_()[3]); const double R3_88009 = num(c.fn->held_()[4]); const Value hair_88025 = c.fn->held_()[5];  Value f3_88026 = c[0]; Value pace5_88027 = c[1]; Value r_88028 = c[2]; 
double q2_88029 = ((num(({ const Value t226331[] = {Value(10.0)}; call(r_88028, undefined, t226331, uint32_t(1)); })) * 2.0) - 1.0); double L2_88030 = ({ double t226333 = Jmax(0.012, (((9.0 * num(b_88011)) * num(pace5_88027)) * 0.021)); (t226333 * (0.6 + (0.8 * num(({ const Value t226332[] = {Value(11.0)}; call(r_88028, undefined, t226332, uint32_t(1)); }))))); }); double X02_88031 = (0.1 + (num(f3_88026) * 1.15)); double a2_88032 = (num(l_88007) - (X02_88031 * num(k_88003))); double y02_88033 = ({ double t226338 = ({ double t226334 = (y_88008 + ((q2_88029 * R3_88009) * (0.82 + (0.28 * num(f3_88026))))); (t226334 - ((((num(f3_88026) * num(f3_88026)) * 0.1) * num(k_88003)) * (1.0 - q2_88029))); }); (t226338 + ({ double t226337 = (0.012 * num(k_88003)); (t226337 * std::sin(({ double t226336 = (num(f3_88026) * 9.0); (t226336 + (num(({ const Value t226335[] = {Value(12.0)}; call(r_88028, undefined, t226335, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_88034 = (((((q2_88029 * R3_88009) * 0.28) - ((((2.0 * num(f3_88026)) * 0.1) * num(k_88003)) * (1.0 - q2_88029))) / 1.15) * L2_88030); double s2_88035 = ({ double t226340 = (num(b_88011) * std::sin((M_PI * num(f3_88026)))); (t226340 * (0.35 + (0.65 * num(({ const Value t226339[] = {Value(13.0)}; call(r_88028, undefined, t226339, uint32_t(1)); }))))); });
(void)({ const Value t226341 = element(hair_88025, Jmin(2.0, double(i32((s2_88035 * 3.0)) | i32(0.0)))); ({ const Value t226342[] = {Value(a2_88032), Value(y02_88033), Value((L2_88030 * num(k_88003))), Value(dy_88034)}; invoke(t226341, NM(5), SITE(144562), t226342, uint32_t(4)); }); });
return undefined;
}
// floor 137232
Value w15638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_88236 = c[0]; Value y12_88237 = c[1]; 
const Value t226922 = get(self, NM(956), SITE(145089)); needObject(t226922); Value c2_88238 = get(t226922, NM(99), SITE(145090)); Value box10_88239 = get(t226922, NM(204), SITE(145091)); Value L2_88240 = get(t226922, NM(190), SITE(145092)); Value here3_88241 = get(t226922, NM(91), SITE(145093));
(void)({ Value t226924 = get(self, NM(956), SITE(145094)); ({ const Value t226923 = listed({add(y02_88236, Value(3.0)), y12_88237}); set(t226924, NM(396), t226923, SITE(145095)); t226923; }); });
(void)({ const Value t226926 = ({ const Value t226925[] = {get(self, NM(1125), SITE(145096))}; call(G.css_1312, undefined, t226925, uint32_t(1)); }); set(c2_88238, NM(49), t226926, SITE(145097)); t226926; });
(void)({ const Value t226927 = c2_88238; ({ const Value t226928[] = {get(box10_88239, NM(0), SITE(145098)), y02_88236, get(box10_88239, NM(32), SITE(145099)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226927, NM(235), SITE(145100), t226928, uint32_t(4)); }); });
if (less(get(here3_88241, NM(463), SITE(145101)), Value(0.04), 1)) {
{
Value g_88242 = ({ const Value t226929 = c2_88238; ({ const Value t226930[] = {Value(0.0), y02_88236, Value(0.0), y12_88237}; invoke(t226929, NM(225), SITE(145102), t226930, uint32_t(4)); }); }); Value s2_88243 = ({ const Value t226931[] = {get(L2_88240, NM(238), SITE(145103)), G.WHITE28_4059, Value((0.15 * num(get(L2_88240, NM(223), SITE(145104)))))}; call(G.mixc_1313, undefined, t226931, uint32_t(3)); }); double a2_88244 = ({ Value t226932 = get(here3_88241, NM(463), SITE(145105)); (num(t226932) * (1.0 - num(get(here3_88241, NM(2699), SITE(145106))))); });
(void)({ const Value t226933 = g_88242; ({ const Value t226934[] = {Value(0.0), ({ const Value t226935[] = {s2_88243, Value((0.34 * a2_88244))}; call(G.css_1312, undefined, t226935, uint32_t(2)); })}; invoke(t226933, NM(226), SITE(145107), t226934, uint32_t(2)); }); });
(void)({ const Value t226936 = g_88242; ({ const Value t226937[] = {Value(1.0), ({ const Value t226938[] = {({ const Value t226939[] = {get(L2_88240, NM(38), SITE(145108)), get(L2_88240, NM(62), SITE(145109)), Value(0.4)}; call(G.mixc_1313, undefined, t226939, uint32_t(3)); }), Value((0.22 * a2_88244))}; call(G.css_1312, undefined, t226938, uint32_t(2)); })}; invoke(t226936, NM(226), SITE(145110), t226937, uint32_t(2)); }); });
(void)({ const Value t226940 = g_88242; set(c2_88238, NM(49), t226940, SITE(145111)); t226940; });
(void)({ const Value t226941 = c2_88238; ({ const Value t226942[] = {get(box10_88239, NM(0), SITE(145112)), y02_88236, get(box10_88239, NM(32), SITE(145113)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226941, NM(235), SITE(145114), t226942, uint32_t(4)); }); });
}
}
if (less(get(here3_88241, NM(634), SITE(145115)), Value(0.03), 1)) {
{
(void)({ const Value t226946 = ({ const Value t226943[] = {({ const Value t226944 = L2_88240; ({ const Value t226945[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t226944, NM(229), SITE(145116), t226945, uint32_t(1)); }); }), Value((0.4 * num(get(here3_88241, NM(634), SITE(145117)))))}; call(G.css_1312, undefined, t226943, uint32_t(2)); }); set(c2_88238, NM(49), t226946, SITE(145118)); t226946; });
(void)({ const Value t226947 = c2_88238; ({ const Value t226948[] = {get(box10_88239, NM(0), SITE(145119)), y02_88236, get(box10_88239, NM(32), SITE(145120)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226947, NM(235), SITE(145121), t226948, uint32_t(4)); }); });
}
}
return undefined;
}
// wish 137385
Value w15654(const Call& c) { (void)c;     Value D9_88353 = c[0]; Value side7_88354 = c[1]; Value over18_88355 = c[2]; Value hand5_88356 = c[3]; 
if (truthy(({ const bool t227134 = !truthy(D9_88353); t227134 ? Value(t227134) : get(D9_88353, NM(404), SITE(145277)); }))) {
return null;
}
if (truthy(({ const bool t227135 = less(side7_88354, Value(0.0), 0); !t227135 ? Value(t227135) : get(D9_88353, NM(335), SITE(145278)); }))) {
return Value(true);
}
if ((less(side7_88354, Value(0.0), 1) && !truthy(over18_88355))) {
{
if ((!truthy(get(D9_88353, NM(335), SITE(145279))) && (equal(get(get(D9_88353, NM(414), SITE(145280)), NM(494), SITE(145281)), TX(191)) || equal(get(get(D9_88353, NM(414), SITE(145282)), NM(494), SITE(145283)), TX(192))))) {
return Value(true);
}
if (truthy(({ const Value t227136 = get(D9_88353, NM(335), SITE(145284)); truthy(t227136) ? t227136 : hand5_88356; }))) {
return Value(false);
}
}
}
return null;
}
// clamp23 137552
Value w15667(const Call& c) { (void)c;     Value x_88416 = c[0]; Value t227290 = c[1]; if (t227290.undef()) t227290 = Value(0.0); Value a2_88417 = t227290; Value t227291 = c[2]; if (t227291.undef()) t227291 = Value(1.0); Value b_88418 = t227291; 
return (less(x_88416, a2_88417, 0) ? a2_88417 : (less(x_88416, b_88418, 1) ? b_88418 : x_88416));
}
// slope 137942
Value w15695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88524 = c[0]; 
Value q2_88525 = get(self, NM(726), SITE(145962)); double dt_88526 = (truthy(q2_88525) ? ({ Value t227768 = get(self, NM(94), SITE(145963)); (num(t227768) - num(get(q2_88525, NM(93), SITE(145964)))); }) : 9.0);
if ((((!truthy(q2_88525) || (dt_88526 < 0.0)) || (dt_88526 > 2.0)) || (std::fabs((num(g_88524) - num(get(q2_88525, NM(192), SITE(145965))))) > 6.0))) {
return get(({ const Value t227769 = made(SHAPE(2192), {g_88524, get(self, NM(94), SITE(145966)), g_88524, get(self, NM(94), SITE(145967))}); set(self, NM(726), t227769, SITE(145968)); t227769; }), NM(295), SITE(145969));
}
(void)({ const Value t227770 = q2_88525; const Value t227772 = get(t227770, NM(192), SITE(145970)); const Value t227773 = add(t227772, Value(((num(g_88524) - num(get(q2_88525, NM(192), SITE(145971)))) * (1.0 - std::exp(((-dt_88526) / 0.5)))))); set(t227770, NM(192), t227773, SITE(145972)); t227773; });
(void)({ const Value t227774 = get(self, NM(94), SITE(145973)); set(q2_88525, NM(93), t227774, SITE(145974)); t227774; });
if ((({ Value t227775 = get(self, NM(94), SITE(145975)); (num(t227775) - num(get(q2_88525, NM(6), SITE(145976)))); }) > 0.5)) {
{
(void)({ const Value t227776 = get(self, NM(94), SITE(145977)); set(q2_88525, NM(6), t227776, SITE(145978)); t227776; });
if ((std::fabs(({ Value t227777 = get(q2_88525, NM(192), SITE(145979)); (num(t227777) - num(get(q2_88525, NM(295), SITE(145980)))); })) > 0.07)) {
(void)({ const Value t227778 = get(q2_88525, NM(192), SITE(145981)); set(q2_88525, NM(295), t227778, SITE(145982)); t227778; });
}
}
}
return get(q2_88525, NM(295), SITE(145983));
}
// rest3 138026
Value w15706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_88541 = get(self, NM(1441), SITE(146056));
(void)({ const Value t227833 = null; set(self, NM(1441), t227833, SITE(146057)); t227833; });
(void)({ Value t227835; t227835 = ({ const Value t227836 = r_88541; if (t227836.none()) goto L227834; invoke(t227836, NM(82), SITE(146058), nullptr, uint32_t(0)); }); L227834: t227835; });
return undefined;
}
// function 138037
Value w15709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88543 = c[0]; 
(void)({ const Value t227849 = global(NM(2151), SITE(146072)); ({ const Value t227850[] = {TX(13286), get(e_88543, NM(2312), SITE(146073))}; invoke(t227849, NM(58), SITE(146074), t227850, uint32_t(2)); }); });
(void)({ const Value t227851 = null; set(self, NM(2509), t227851, SITE(146075)); t227851; });
(void)({ const Value t227852 = TX(13288); set(self, NM(3276), t227852, SITE(146076)); t227852; });
return undefined;
}
// function 138213
Value w15725(const Call& c) { (void)c;   const Value o_88606 = c.fn->held_()[0];  Value q3_88607 = c[0]; Value i2_88608 = c[1]; 
return Value((std::fabs((num(q3_88607) - num(({ const Value t228154 = element(o_88606, i2_88608); !t228154.none() ? t228154 : Value((-1.0)); })))) > 0.004));
}
// peak3 138468
Value f15757(Value X_88773, Value y2_88774, Value x_88694) { 
(void)f15755(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_88773, y2_88774, x_88694);
(void)f15755(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_88773, y2_88774, x_88694);
return undefined;
}
Value w15757(const Call& c) { (void)c; const Value x_88694 = c.fn->held_()[0]; return Value(f15757(c[0], c[1], x_88694)); }
// function 138713
Value w15792(const Call& c) { (void)c;     Value b_88847 = c[0]; 
return get(b_88847, NM(3546), SITE(147391));
}
// sec4 139529
Value w15831(const Call& c) { (void)c;     Value v_88941 = c[0]; Value t229159 = c[1]; if (t229159.undef()) t229159 = Value(2.0); Value d_88942 = t229159; 
return ({ const Value t229160 = v_88941; ({ const Value t229161[] = {d_88942}; invoke(t229160, NM(145), SITE(147590), t229161, uint32_t(1)); }); });
}
// an 139530
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value v_88943 = c[0]; 
return (looseEqual(v_88943, null) ? TX(3336) : ({ Value t229166 = (truthy(({ const Value t229162 = regex(TX(13789), ""); ({ const Value t229163[] = {({ const Value t229164[] = {v_88943}; call(G.sec4_4134, undefined, t229164, uint32_t(1)); })}; invoke(t229162, NM(186), SITE(147591), t229163, uint32_t(1)); }); })) ? TX(13787) : TX(13788)); add(t229166, ({ const Value t229165[] = {v_88943}; call(G.sec4_4134, undefined, t229165, uint32_t(1)); })); }));
}
// function 139766
Value w15865(const Call& c) { (void)c;     Value x_89012 = c[0]; 
return element(x_89012, 1.0);
}
// roadable 139815
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value i_89032 = c[0]; 
return Value((!!truthy(element(G.CARS3_4143, i_89032)) && !truthy(({ const Value t229285 = listed({TX(2795), TX(1142)}); ({ const Value t229286[] = {get(element(G.CARS3_4143, i_89032), NM(9), SITE(147668))}; invoke(t229285, NM(241), SITE(147669), t229286, uint32_t(1)); }); }))));
}
// advert 139993
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89127 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t229460[] = {car3_89127}; call(G.told2_4248, undefined, t229460, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t229461[] = {car3_89127}; call(G.told2_4248, undefined, t229461, uint32_t(1)); })))))});
}
// text 140378
Value w15972(const Call& c) { (void)c;      
return TX(13831);
}
// title 140394
Value w16017(const Call& c) { (void)c;      
return TX(13862);
}
// function 140395
Value w16024(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89226 = c.fn->held_()[0];  Value c2_89227 = c[0]; 
return ({ const Value t229662 = ({ const Value t229659[] = {s2_89226, c2_89227}; call(G.fit_4281, undefined, t229659, uint32_t(2)); }); !truthy(t229662) ? t229662 : ({ const Value t229660 = get(c2_89227, NM(1801), SITE(147961)); ({ const Value t229661[] = {Value(function(w16025, "", 1, {}, 2))}; invoke(t229660, NM(8), SITE(147962), t229661, uint32_t(1)); }); }); });
}
// drove 140893
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89414 = c[0]; Value id_89415 = c[1]; Value t230334 = c[2]; if (t230334.undef()) t230334 = Value(object()); Value trip3_89416 = t230334; 
(void)({ const Value t230335[] = {s2_89414}; call(G.free2_4290, undefined, t230335, uint32_t(1)); });
(void)f4420(s2_89414, id_89415, trip3_89416);
return undefined;
}
// function 140982
Value w16102(const Call& c) { (void)c;     Value l_89439 = c[0]; 
return Value(equal(get(l_89439, NM(755), SITE(148671)), Value(2.0)));
}
// function 142399
Value w16227(const Call& c) { (void)c;     Value x_89727 = c[0]; 
return Value(!truthy(get(x_89727, NM(820), SITE(149612))));
}
// function 142454
Value w16283(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value k2_89814 = c[0]; 
return ({ const Value t231949[] = {({ const Value t231950[] = {c2_89767, k2_89814}; call(G.ofWorth_4251, undefined, t231950, uint32_t(2)); })}; call(G.money_4132, undefined, t231949, uint32_t(1)); });
}
// function 142474
Value w16298(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89838 = c.fn->held_()[0];  Value x_89847 = c[0]; 
return made(SHAPE(2301), {TX(2311), get(get(x_89847, NM(898), SITE(150168)), NM(78), SITE(150169)), ({ const Value t232079[] = {get(x_89847, NM(898), SITE(150170))}; call(G.coatOf_4212, undefined, t232079, uint32_t(1)); }), ({ const Value t232080[] = {get(get(x_89847, NM(898), SITE(150171)), NM(78), SITE(150172))}; call(G.carName_4149, undefined, t232080, uint32_t(1)); }), glue({({ const Value t232081[] = {get(x_89847, NM(492), SITE(150173))}; call(G.money_4132, undefined, t232081, uint32_t(1)); }), TX(2677), get(({ Value t232082 = G.CARS3_4143; element(t232082, get(get(x_89847, NM(898), SITE(150174)), NM(78), SITE(150175))); }), NM(368), SITE(150176)), TX(2582), (({ Value t232083 = get(x_89847, NM(492), SITE(150178)); less(t232083, get(s2_89838, NM(852), SITE(150179)), 1); }) ? TX(14408) : get(x_89847, NM(127), SITE(150177)))}), listed({({ const Value t232084[] = {({ const Value t232085[] = {get(get(x_89847, NM(898), SITE(150180)), NM(78), SITE(150181))}; call(G.carName_4149, undefined, t232085, uint32_t(1)); }), listed({TX(3344), get(x_89847, NM(1), SITE(150182))})}; call(G.go_4342, undefined, t232084, uint32_t(2)); })})});
}
// function 142485
Value w16310(const Call& c) { Globals& G = *now_; (void)c;     const Value t232142 = listOf(c[0]); Value k_89863 = element(t232142, 0.0); Value m3_89864 = element(t232142, 1.0); 
const Value t232145 = listOf(({ const Value t232143 = k_89863; ({ const Value t232144[] = {TX(2621)}; invoke(t232143, NM(45), SITE(150252), t232144, uint32_t(1)); }); })); Value i_89865 = element(t232145, 0.0); Value d_89866 = element(t232145, 1.0);
return glue({({ const Value t232146[] = {Value(num(i_89865))}; call(G.carName_4149, undefined, t232146, uint32_t(1)); }), TX(2677), (equal(d_89866, TX(1392)) ? TX(3200) : TX(3201)), TX(2677), ({ const Value t232147[] = {get(m3_89864, NM(1919), SITE(150253)), Value(3.0)}; call(G.sec4_4134, undefined, t232147, uint32_t(2)); })});
}
// function 142795
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_90036 = c.fn->held_()[0]; const Value t0_90037 = c.fn->held_()[1]; const Value broke_90033 = c.fn->held_()[2]; const Value S37_90035 = c.fn->held_()[3]; const Value car3_90032 = c.fn->held_()[4];   
Value t_90038 = get(host4_90036, NM(907), SITE(150928));
if (((((num(({ const Value t232650 = global(NM(997), SITE(150929)); invoke(t232650, NM(907), SITE(150930), nullptr, uint32_t(0)); })) - num(t0_90037)) > 900.0) && less(get(t_90038, NM(2178), SITE(150931)), Value(0.0), 1)) || ((num(({ const Value t232651 = global(NM(997), SITE(150932)); invoke(t232651, NM(907), SITE(150933), nullptr, uint32_t(0)); })) - num(t0_90037)) > 9000.0))) {
{
(void)({ const Value t232652 = host4_90036; ({ const Value t232653[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t232652, NM(2174), SITE(150934), t232653, uint32_t(2)); }); });
(void)({ const Value t232654[] = {get(self, NM(167), SITE(150936))}; call(global(NM(2196), SITE(150935)), undefined, t232654, uint32_t(1)); });
if (truthy(broke_90033)) {
(void)({ const Value t232656 = ({ const Value t232655[] = {Value(function(w16375, "", 0, {host4_90036, S37_90035, car3_90032, broke_90033, self}, 2)), Value(200.0)}; call(global(NM(2199), SITE(150937)), undefined, t232655, uint32_t(2)); }); set(self, NM(167), t232656, SITE(150938)); t232656; });
}
}
}
return undefined;
}
// go 144004
Value w16504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90352 = c[0]; Value t233420 = c[1]; if (t233420.undef()) t233420 = Value(1.15); Value v_90353 = t233420; Value t233421 = c[2]; if (t233421.undef()) t233421 = Value(object()); Value o_90354 = t233421; 
if ((std::fabs((num(x_90352) - num(get(self, NM(0), SITE(151701))))) > 0.03)) {
{
(void)({ const Value t233422 = get(self, NM(107), SITE(151702)); ({ const Value t233423[] = {listed({get(self, NM(93), SITE(151703)), get(self, NM(0), SITE(151704)), TX(48), o_90354})}; invoke(t233422, NM(5), SITE(151705), t233423, uint32_t(1)); }); });
(void)({ const Value t233424 = self; const Value t233426 = get(t233424, NM(93), SITE(151706)); const Value t233427 = add(t233426, Value((std::fabs((num(x_90352) - num(get(self, NM(0), SITE(151707))))) / num(v_90353)))); set(t233424, NM(93), t233427, SITE(151708)); t233427; });
(void)({ const Value t233428 = (truthy(get(o_90354, NM(508), SITE(151711))) ? get(self, NM(85), SITE(151709)) : Value(Jsign((num(x_90352) - num(get(self, NM(0), SITE(151710))))))); set(self, NM(85), t233428, SITE(151712)); t233428; });
(void)({ const Value t233429 = x_90352; set(self, NM(0), t233429, SITE(151713)); t233429; });
}
}
return self;
}
// lift 144059
Value w16533(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4463;
}
// extras 145295
Value w16743(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_4507;
}
// inside8 146416
Value w16836(const Call& c) { (void)c;     Value f3_91043 = c[0]; 
return Value(function(w16837, "", 1, {f3_91043}, 2));
}
// function 146490
Value w16862(const Call& c) { (void)c;     Value c2_91094 = c[0]; 
return ({ const Value t235423 = c2_91094; ({ const Value t235424[] = {TX(3899), Value(function(w16863, "", 1, {c2_91094}, 2))}; invoke(t235423, NM(2073), SITE(153141), t235424, uint32_t(2)); }); });
}
// rng6 146797
Value w16934(const Call& c) { (void)c;     Box* s2_91260 = box(c[0]); 
return Value(function(w16935, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91260), 0)}, 2));
}
// fell 147338
Value w17022(const Call& c) { Globals& G = *now_; (void)c;     Value d_91523 = c[0]; 
return made(SHAPE(2372), {glue({(equal(get(d_91523, NM(107), SITE(153925)), TX(4091)) ? TX(14995) : ({ const Value t236652 = get(({ Value t236651 = G.DOOMED_162; element(t236651, get(d_91523, NM(107), SITE(153922))); }), NM(112), SITE(153923)); ({ const Value t236653[] = {regex(TX(14996), ""), TX(1502)}; invoke(t236652, NM(1497), SITE(153924), t236653, uint32_t(2)); }); })), TX(14997)}), (equal(get(d_91523, NM(2105), SITE(153929)), TX(2727)) ? listed({({ Obj* t236654 = object(6); copyInto(t236654, d_91523); t236654->put(NM(392), TX(2058)); t236654->put(NM(897), TX(3796)); t236654->put(NM(68), ({ const Value t236655 = get(d_91523, NM(68), SITE(153926)); !t236655.none() ? t236655 : Value(14.0); })); t236654->put(NM(463), Value(0.0)); t236654->put(NM(857), Value(function(w17023, "play", 1, {d_91523}, 2))); Value{t236654}; })}) : (equal(get(d_91523, NM(2105), SITE(153928)), TX(2607)) ? listed({({ Obj* t236656 = object(6); copyInto(t236656, d_91523); t236656->put(NM(392), TX(2058)); t236656->put(NM(897), TX(14998)); t236656->put(NM(68), Value(15.0)); t236656->put(NM(463), Value(0.0)); t236656->put(NM(857), Value(function(w17024, "play", 1, {d_91523}, 2))); Value{t236656}; })}) : listed({({ Obj* t236657 = object(5); copyInto(t236657, d_91523); t236657->put(NM(392), (equal(get(d_91523, NM(2105), SITE(153927)), TX(2553)) ? TX(2707) : TX(2058))); t236657->put(NM(897), TX(3061)); t236657->put(NM(68), Value(15.0)); t236657->put(NM(857), Value(function(w17025, "play", 1, {d_91523}, 2))); Value{t236657}; })})))});
}
// function 148491
Value w17081(const Call& c) { Globals& G = *now_; (void)c;     Value t_91696 = c[0]; 
return Value((num(t_91696) - G.HALF7_4637));
}
// at 149043
Value w17168(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_91911 = c.fn->held_()[0]; const Value w_91912 = c.fn->held_()[1];  Value t_91913 = c[0]; 
Value x02_91914 = add(get(P14_91911, NM(420), SITE(154489)), Value(0.95)); Value hit2_91915 = add(get(P14_91911, NM(420), SITE(154490)), Value(0.3)); Value u_91916 = (less(t_91913, Value(3.0), 0) ? ({ const Value t237408[] = {add(x02_91914, Value(0.4)), hit2_91915, ({ const Value t237409[] = {Value((num(t_91913) / 3.0))}; call(G.clamp40_4645, undefined, t237409, uint32_t(1)); })}; call(G.mix27_4646, undefined, t237408, uint32_t(3)); }) : (less(t_91913, Value(3.5), 0) ? add(hit2_91915, Value(((num(t_91913) - 3.0) * 0.16))) : (less(t_91913, Value(4.4), 0) ? ({ const Value t237410[] = {add(hit2_91915, Value(0.08)), hit2_91915, Value(((num(t_91913) - 3.5) / 0.9))}; call(G.mix27_4646, undefined, t237410, uint32_t(3)); }) : (less(t_91913, Value(5.0), 0) ? add(hit2_91915, Value(((num(t_91913) - 4.4) * 0.2))) : ({ const Value t237411[] = {add(hit2_91915, Value(0.12)), add(x02_91914, Value(0.6)), ({ const Value t237412[] = {Value(((num(t_91913) - 5.0) / 4.0))}; call(G.clamp40_4645, undefined, t237412, uint32_t(1)); })}; call(G.mix27_4646, undefined, t237411, uint32_t(3)); })))));
return made(SHAPE(2341), {({ const Value t237413 = w_91912; ({ const Value t237414[] = {t_91913}; invoke(t237413, NM(6), SITE(154491), t237414, uint32_t(1)); }); }), made(SHAPE(2401), {Value(1.0)}), listed({Value(function(w17169, "", 1, {u_91916, t_91913}, 2))})});
}
// function 149177
Value w17209(const Call& c) { Globals& G = *now_; (void)c;     Value k_92035 = c[0]; 
return Value(equal(element(element(G.STORIES3_4653, k_92035), 0.0), TX(2707)));
}
// function 149216
Value w17232(const Call& c) { (void)c;   Box* s2_92052 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92052->v = Value(Jmod((num(s2_92052->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hush 149477
Value w17255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92134 = c[0]; 
Value q2_92135 = ({ const Value t238011 = get(self, NM(171), SITE(154996)); ({ const Value t238012[] = {who4_92134}; invoke(t238011, NM(147), SITE(154997), t238012, uint32_t(1)); }); });
if (!truthy(q2_92135)) {
return undefined;
}
(void)({ const Value t238013 = get(self, NM(171), SITE(154998)); ({ const Value t238014[] = {who4_92134}; invoke(t238013, NM(471), SITE(154999), t238014, uint32_t(1)); }); });
{ try {
Value t_92136 = get(get(self, NM(3375), SITE(155000)), NM(3376), SITE(155001));
(void)({ const Value t238016 = get(get(q2_92135, NM(141), SITE(155002)), NM(590), SITE(155003)); ({ const Value t238017[] = {Value(0.0), t_92136, Value(0.02)}; invoke(t238016, NM(3378), SITE(155004), t238017, uint32_t(3)); }); });
(void)({ const Value t238018 = get(q2_92135, NM(81), SITE(155005)); ({ const Value t238019[] = {add(t_92136, Value(0.12))}; invoke(t238018, NM(912), SITE(155006), t238019, uint32_t(1)); }); });
}
 catch (Thrown& t238015) { (void)t238015; 
} }
return undefined;
}
// line 150141
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92347 = c[0]; Value id_92348 = c[1]; 
Value w_92349 = who4_92347; Value got_92350 = (truthy(element(G.BY_4643, id_92348)) ? id_92348 : ({ Value t238892 = ({ const Value t238891 = get(self, NM(2341), SITE(155851)); Value t238890 = get(t238891, NM(1904), SITE(155849)); if (!truthy(t238890)) { t238890 = Value(object()); set(t238891, NM(1904), t238890, SITE(155850)); } t238890; }); f5237(t238892, who4_92347, id_92348, get(get(self, NM(141), SITE(155852)), NM(86), SITE(155853)), undefined); }));
if (truthy(got_92350)) {
(void)({ const Value t238893 = self; ({ const Value t238894[] = {w_92349, got_92350}; invoke(t238893, NM(3673), SITE(155854), t238894, uint32_t(2)); }); });
}
return undefined;
}
// function 150237
Value w17358(const Call& c) { (void)c;      
return Value(0.02);
}
// function 150373
Value w17380(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92492 = c[0]; 
return ({ const Value t239503 = p2_92492; ({ const Value t239504[] = {get(G14_92437, NM(1805), SITE(156451)), Value(0.0), Value(function(w17381, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239503, NM(404), SITE(156452), t239504, uint32_t(3)); }); });
}
// has8 150762
Value f17459(Value f3_92704, Value car3_92701) { 
return ({ const Value t240080 = get(car3_92701, NM(1801), SITE(157047)); ({ const Value t240081[] = {Value(function(w17460, "", 1, {f3_92704}, 2))}; invoke(t240080, NM(8), SITE(157048), t240081, uint32_t(1)); }); });
}
// function 150905
Value w17487(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0]; const Value t_92766 = c.fn->held_()[1]; const Value kick_92767 = c.fn->held_()[2];  Value p_92785 = c[0]; 
return ({ const Value t240220 = p_92785; ({ const Value t240221[] = {Value((num(get(get(c2_92765, NM(601), SITE(157161)), NM(264), SITE(157162))) - 0.62)), Value(0.02), Value(function(w17488, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240220, NM(404), SITE(157163), t240221, uint32_t(3)); }); });
}
// clamp44 151288
Value w17540(const Call& c) { (void)c;     Value x_92902 = c[0]; Value a2_92903 = c[1]; Value b_92904 = c[2]; 
return (less(x_92902, a2_92903, 0) ? a2_92903 : (less(x_92902, b_92904, 1) ? b_92904 : x_92902));
}
// base 151692
Value w17604(const Call& c) { Globals& G = *now_; (void)c;     Value p_93128 = c[0]; Value b_93129 = c[1]; 
Value R3_93130 = ({ const Value t240967[] = {Value(41.0)}; call(G.rng7_4763, undefined, t240967, uint32_t(1)); });
(void)({ const Value t240968[] = {p_93128, b_93129}; call(G.sky_4774, undefined, t240968, uint32_t(2)); });
(void)({ const Value t240969 = get(p_93128, NM(0), SITE(157655)); invoke(t240969, NM(132), SITE(157656), nullptr, uint32_t(0)); });
(void)({ const Value t240970 = get(p_93128, NM(0), SITE(157657)); ({ const Value t240971[] = {element(b_93129, 0.0), Value(0.0)}; invoke(t240970, NM(139), SITE(157658), t240971, uint32_t(2)); }); });
{ Value a2_93135 = element(b_93129, 0.0);
for (; ({ Value t240973 = a2_93135; less(t240973, add(element(b_93129, 1.0), Value(0.3)), 2); }); (void)(a2_93135 = add(a2_93135, Value(0.3)))) {
(void)({ const Value t240974 = get(p_93128, NM(0), SITE(157659)); ({ const Value t240975[] = {a2_93135, Value(({ double t240977 = ({ double t240976 = (1.9 + (0.5 * std::sin(((num(a2_93135) * 0.31) + 1.0)))); (t240976 + (0.16 * std::sin((num(a2_93135) * 1.3)))); }); (t240977 + (0.05 * num(call(R3_93130, undefined, nullptr, uint32_t(0))))); }))}; invoke(t240974, NM(138), SITE(157660), t240975, uint32_t(2)); }); });
} }
(void)({ const Value t240978 = get(p_93128, NM(0), SITE(157661)); ({ const Value t240979[] = {add(element(b_93129, 1.0), Value(0.3)), Value(0.0)}; invoke(t240978, NM(138), SITE(157662), t240979, uint32_t(2)); }); });
(void)({ const Value t240980 = get(p_93128, NM(0), SITE(157663)); invoke(t240980, NM(137), SITE(157664), nullptr, uint32_t(0)); });
(void)({ const Value t240981 = TX(15248); set(get(p_93128, NM(0), SITE(157665)), NM(49), t240981, SITE(157666)); t240981; });
(void)({ const Value t240982 = get(p_93128, NM(0), SITE(157667)); invoke(t240982, NM(134), SITE(157668), nullptr, uint32_t(0)); });
if (less(element(b_93129, 1.0), Value(9.0), 1)) {
(void)({ const Value t240983[] = {p_93128, Value(9.1), Value(0.0), Value(5.4), R3_93130}; call(G.tree4_4777, undefined, t240983, uint32_t(5)); });
}
if (less(element(b_93129, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t240984[] = {p_93128, Value((-8.2)), Value(0.0), Value(6.0), R3_93130}; call(G.tree4_4777, undefined, t240984, uint32_t(5)); });
}
double A3_93131 = (-6.1); double B8_93132 = 7.3; double E2_93133 = 3.55;
(void)({ const Value t240985[] = {p_93128, Value(A3_93131), Value(G.FLOOR2_4790), Value((B8_93132 - A3_93131)), Value((E2_93133 - G.FLOOR2_4790)), Value(0.22), TX(15249), R3_93130, Value(0.3)}; call(G.planks2_4773, undefined, t240985, uint32_t(9)); });
(void)({ const Value t240986 = p_93128; ({ const Value t240987[] = {Value(A3_93131), Value(G.FLOOR2_4790), Value((B8_93132 - A3_93131)), Value(0.42), TX(15250), Value(0.0)}; invoke(t240986, NM(97), SITE(157669), t240987, uint32_t(6)); }); });
{ double a2_93136 = A3_93131;
for (; (a2_93136 < B8_93132); (void)(a2_93136 = ({ double t240988 = a2_93136; (t240988 + (0.4 + (0.2 * num(call(R3_93130, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t240990 = p_93128; ({ const Value t240991[] = {listed({listed({Value(a2_93136), Value(({ double t240992 = G.FLOOR2_4790; (t240992 + (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_93136), Value(({ double t240993 = G.FLOOR2_4790; (t240993 + (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(15251), Value(0.016)}; invoke(t240990, NM(156), SITE(157670), t240991, uint32_t(3)); }); });
} }
(void)({ const Value t240994 = p_93128; ({ const Value t240995[] = {listed({listed({Value(A3_93131), Value((G.FLOOR2_4790 + 0.2))}), listed({Value(B8_93132), Value((G.FLOOR2_4790 + 0.2))})}), TX(15252), Value(0.014)}; invoke(t240994, NM(156), SITE(157671), t240995, uint32_t(3)); }); });
(void)({ const Value t240996 = p_93128; ({ const Value t240997[] = {listed({listed({Value((A3_93131 - 0.4)), Value((E2_93133 - 0.12))}), listed({Value((B8_93132 + 0.4)), Value((E2_93133 - 0.12))}), listed({Value((B8_93132 - 0.1)), Value(6.1)}), listed({Value((A3_93131 + 0.1)), Value(6.1)})}), TX(15253)}; invoke(t240996, NM(571), SITE(157672), t240997, uint32_t(2)); }); });
{ double y_93137 = E2_93133; double i_93138 = 0.0;
for (; (y_93137 < 6.05); (void)(y_93137 = (y_93137 + 0.24)), (i_93138 = (i_93138 + 1.0))) {
{
double q2_93139 = (((y_93137 - E2_93133) / 2.6) * 0.45);
(void)({ const Value t240999 = p_93128; ({ const Value t241000[] = {listed({listed({Value(((A3_93131 - 0.4) + q2_93139)), Value(y_93137)}), listed({Value(((B8_93132 + 0.4) - q2_93139)), Value(y_93137)})}), TX(15254), Value(0.02)}; invoke(t240999, NM(156), SITE(157673), t241000, uint32_t(3)); }); });
{ double a2_93140 = (((A3_93131 - 0.3) + q2_93139) + (double(i32(i_93138) & i32(1.0)) * 0.13));
for (; (a2_93140 < ((B8_93132 + 0.3) - q2_93139)); (void)(a2_93140 = (a2_93140 + 0.26))) {
if ((({ double t241002 = a2_93140; (t241002 > (num(element(b_93129, 0.0)) - 0.3)); }) && ({ double t241003 = a2_93140; less(Value(t241003), add(element(b_93129, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t241004 = p_93128; ({ const Value t241005[] = {listed({listed({Value(a2_93140), Value(y_93137)}), listed({Value(a2_93140), Value((y_93137 + 0.22))})}), TX(15255), Value(0.012)}; invoke(t241004, NM(156), SITE(157674), t241005, uint32_t(3)); }); });
if (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t241006 = p_93128; ({ const Value t241007[] = {Value((a2_93140 + 0.02)), Value((y_93137 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15256) : TX(15257)), Value(0.0)}; invoke(t241006, NM(97), SITE(157675), t241007, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t241008 = p_93128; ({ const Value t241009[] = {Value((A3_93131 - 0.45)), Value((E2_93133 - 0.2)), Value(((B8_93132 - A3_93131) + 0.9)), Value(0.1), TX(5031)}; invoke(t241008, NM(97), SITE(157676), t241009, uint32_t(5)); }); });
(void)({ const Value t241010 = p_93128; ({ const Value t241011[] = {listed({listed({Value((B8_93132 + 0.1)), Value((E2_93133 - 0.16))}), listed({Value((B8_93132 + 0.1)), Value(0.3)})}), TX(5031), Value(0.09)}; invoke(t241010, NM(215), SITE(157677), t241011, uint32_t(3)); }); });
if (less(element(b_93129, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t241012 = p_93128; ({ const Value t241013[] = {Value((B8_93132 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(15258), Value(1.0), Value(0.06)}; invoke(t241012, NM(97), SITE(157678), t241013, uint32_t(7)); }); });
for (Walk t241014(listed({Value(0.0), Value(0.32), Value(0.56)})); t241014.next();) { Value y_93141 = t241014.now();
(void)({ const Value t241015 = p_93128; ({ const Value t241016[] = {listed({listed({Value((B8_93132 - 0.1)), y_93141}), listed({Value((B8_93132 + 0.65)), y_93141})}), TX(15259), Value(0.03)}; invoke(t241015, NM(156), SITE(157679), t241016, uint32_t(3)); }); });
}
}
}
(void)({ const Value t241017 = p_93128; ({ const Value t241018[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241019 = G.D1_4788; (t241019 - G.D0_4787); })), Value(({ double t241020 = G.DH_4789; (t241020 - G.FLOOR2_4790); })), TX(13176), Value(0.0)}; invoke(t241017, NM(97), SITE(157680), t241018, uint32_t(6)); }); });
(void)({ const Value t241021[] = {p_93128, Value(G.D0_4787), Value(0.3), Value(({ double t241022 = G.D1_4788; (t241022 - G.D0_4787); })), Value((G.DH_4789 - 0.3)), Value(0.19), TX(15260), R3_93130, Value(0.26)}; call(G.planks2_4773, undefined, t241021, uint32_t(9)); });
(void)({ const Value t241023 = p_93128; ({ const Value t241024[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241025 = G.D1_4788; (t241025 - G.D0_4787); })), Value(0.48), ({ const Value t241026 = p_93128; ({ const Value t241027[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_4790), listed({Value(0.0), TX(15261)}), listed({Value(1.0), TX(15262)})}; invoke(t241026, NM(192), SITE(157681), t241027, uint32_t(6)); }); }), Value(0.0)}; invoke(t241023, NM(97), SITE(157682), t241024, uint32_t(6)); }); });
{ double i_93142 = 0.0;
for (; (i_93142 < 190.0); (i_93142 = (i_93142 + 1.0))) {
{
Value a2_93143 = ({ const Value t241029[] = {Value(G.D0_4787), Value(G.D1_4788), call(R3_93130, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t241029, uint32_t(3)); }); double y_93144 = ({ double t241030 = G.FLOOR2_4790; (t241030 + (num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_93145 = ((num(call(R3_93130, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t241031 = p_93128; ({ const Value t241032[] = {listed({listed({a2_93143, Value(y_93144)}), listed({add(a2_93143, Value((0.13 * std::cos(d_93145)))), Value((y_93144 + (0.03 * std::sin((d_93145 * 5.0)))))})}), ({ Value t241033 = listed({TX(15263), TX(15264), TX(15265)}); element(t241033, double(i32((num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t241031, NM(156), SITE(157683), t241032, uint32_t(3)); }); });
}
} }
(void)({ const Value t241034 = p_93128; ({ const Value t241035[] = {Value(G.D0_4787), Value(1.86), Value(({ double t241036 = G.D1_4788; (t241036 - G.D0_4787); })), Value(0.13), TX(15266)}; invoke(t241034, NM(97), SITE(157684), t241035, uint32_t(5)); }); });
for (Walk t241037(listed({Value((-1.5)), Value(1.2)})); t241037.next();) { Value a2_93146 = t241037.now();
{
(void)({ const Value t241038 = p_93128; ({ const Value t241039[] = {a2_93146, Value(0.3), Value(0.15), Value(2.6), TX(15267)}; invoke(t241038, NM(97), SITE(157685), t241039, uint32_t(5)); }); });
(void)({ const Value t241040 = p_93128; ({ const Value t241041[] = {listed({listed({add(a2_93146, Value(0.15)), Value(1.9)}), listed({add(a2_93146, Value(0.6)), Value(2.6)})}), TX(15267), Value(0.1)}; invoke(t241040, NM(156), SITE(157686), t241041, uint32_t(3)); }); });
}
}
(void)({ const Value t241042 = p_93128; ({ const Value t241043[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(15268)}; invoke(t241042, NM(97), SITE(157687), t241043, uint32_t(5)); }); });
if (truthy(G.tins_3755)) { (void)({ const Value t241044 = p_93128; ({ const Value t241045[] = {Value((-2.4)), Value(2.04), Value(function(w17605, "", 1, {}, 2))}; invoke(t241044, NM(404), SITE(157688), t241045, uint32_t(3)); }); });
 }
(void)({ const Value t241046 = p_93128; ({ const Value t241047[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(15269), Value(0.035)}; invoke(t241046, NM(156), SITE(157689), t241047, uint32_t(3)); }); });
for (Walk t241048(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t241048.next();) { Value d_93148 = t241048.now();
(void)({ const Value t241049 = p_93128; ({ const Value t241050[] = {listed({listed({Value(((-0.72) + (num(d_93148) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_93148), Value(0.98)})}), TX(13028), Value(0.014)}; invoke(t241049, NM(156), SITE(157690), t241050, uint32_t(3)); }); });
}
(void)({ const Value t241051 = p_93128; ({ const Value t241052[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(13028), Value(0.022)}; invoke(t241051, NM(156), SITE(157691), t241052, uint32_t(3)); }); });
(void)({ const Value t241053 = p_93128; ({ const Value t241054[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU78_4757, TX(15270), Value(0.06)}; invoke(t241053, NM(146), SITE(157692), t241054, uint32_t(7)); }); });
(void)({ const Value t241055 = p_93128; ({ const Value t241056[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU78_4757, TX(13176), Value(0.03)}; invoke(t241055, NM(146), SITE(157693), t241056, uint32_t(7)); }); });
(void)({ const Value t241057 = p_93128; ({ const Value t241058[] = {Value(2.35), Value(2.22), Value(function(w17606, "", 1, {}, 2))}; invoke(t241057, NM(404), SITE(157694), t241058, uint32_t(3)); }); });

(void)f17607(2.72, 0.2, p_93128, R3_93130);
(void)f17607(2.82, 0.66, p_93128, R3_93130);
(void)f17607(1.95, 0.22, p_93128, R3_93130);
(void)({ const Value t241059 = p_93128; ({ const Value t241060[] = {Value((G.D0_4787 - 3.3)), Value((G.DH_4789 + 0.1)), Value((({ double t241061 = G.D1_4788; (t241061 - G.D0_4787); }) + 6.6)), Value(0.09), TX(12711)}; invoke(t241059, NM(97), SITE(157695), t241060, uint32_t(5)); }); });
for (Walk t241062(listed({listed({Value((G.D0_4787 - 3.25)), Value(3.15)}), listed({Value((G.D1_4788 + 0.1)), Value(3.15)})})); t241062.next();) { const Value t241063 = listOf(t241062.now()); Value a2_93156 = element(t241063, 0.0); Value w_93157 = element(t241063, 1.0);
{
(void)({ const Value t241064[] = {p_93128, a2_93156, Value((G.FLOOR2_4790 + 0.08)), w_93157, Value((G.DH_4789 - 0.02)), Value(0.24), TX(15271), R3_93130, Value(0.25)}; call(G.planks2_4773, undefined, t241064, uint32_t(9)); });
for (Walk t241065(listed({listed({Value(0.06), Value(0.16), Value((num(w_93157) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_93157) - 0.06)), Value(2.76)})})); t241065.next();) { const Value t241066 = listOf(t241065.now()); Value c2_93158 = element(t241066, 0.0); Value d_93159 = element(t241066, 1.0); Value e_93160 = element(t241066, 2.0); Value f3_93161 = element(t241066, 3.0);
(void)({ const Value t241067 = p_93128; ({ const Value t241068[] = {listed({listed({add(a2_93156, c2_93158), d_93159}), listed({add(a2_93156, e_93160), f3_93161})}), TX(15272), Value(0.11)}; invoke(t241067, NM(156), SITE(157696), t241068, uint32_t(3)); }); });
}
for (Walk t241069(listed({Value(0.02), Value(1.46), Value(2.78)})); t241069.next();) { Value y_93162 = t241069.now();
(void)({ const Value t241070 = p_93128; ({ const Value t241071[] = {a2_93156, Value((num(y_93162) - 0.05)), w_93157, Value(0.13), TX(15272), TX(15273), Value(0.0), Value(0.01)}; invoke(t241070, NM(97), SITE(157697), t241071, uint32_t(8)); }); });
}
for (Walk t241072(listed({Value(0.5), Value((num(w_93157) - 0.5))})); t241072.next();) { Value q2_93163 = t241072.now();
{
(void)({ const Value t241073 = p_93128; ({ const Value t241074[] = {Value((num(add(a2_93156, q2_93163)) - 0.03)), Value((G.DH_4789 - 0.08)), Value(0.06), Value(0.24), TX(3691)}; invoke(t241073, NM(97), SITE(157698), t241074, uint32_t(5)); }); });
(void)({ const Value t241075 = p_93128; ({ const Value t241076[] = {add(a2_93156, q2_93163), Value((G.DH_4789 + 0.16)), Value(0.07), TX(2404)}; invoke(t241075, NM(80), SITE(157699), t241076, uint32_t(4)); }); });
}
}
}
}
for (Walk t241077(listed({Value((G.D0_4787 - 0.1)), Value((G.D1_4788 - 0.04))})); t241077.next();) { Value a2_93164 = t241077.now();
(void)({ const Value t241078 = p_93128; ({ const Value t241079[] = {a2_93164, Value(G.FLOOR2_4790), Value(0.14), Value((G.DH_4789 + 0.16)), TX(15274)}; invoke(t241078, NM(97), SITE(157700), t241079, uint32_t(5)); }); });
}
(void)({ const Value t241080 = p_93128; ({ const Value t241081[] = {Value((G.D0_4787 - 0.1)), Value((G.DH_4789 - 0.02)), Value((({ double t241082 = G.D1_4788; (t241082 - G.D0_4787); }) + 0.2)), Value(0.14), TX(15274)}; invoke(t241080, NM(97), SITE(157701), t241081, uint32_t(5)); }); });
(void)({ const Value t241083[] = {p_93128, b_93129, Value(G.FLOOR2_4790), TX(15275), TX(15276), R3_93130, Value(20.0)}; call(G.wet5_4775, undefined, t241083, uint32_t(7)); });
for (Walk t241084(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t241084.next();) { Value y_93165 = t241084.now();
(void)({ const Value t241085 = p_93128; ({ const Value t241086[] = {({ const Value t241087 = global(NM(126), SITE(157702)); ({ const Value t241088[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w17608, "", 2, {b_93129, y_93165}, 2))}; invoke(t241087, NM(127), SITE(157703), t241088, uint32_t(2)); }); }), TX(15277), Value(0.1)}; invoke(t241085, NM(156), SITE(157704), t241086, uint32_t(3)); }); });
}
(void)({ const Value t241089[] = {p_93128, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_4776, undefined, t241089, uint32_t(2)); });
if (less(element(b_93129, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t241090 = p_93128; ({ const Value t241091[] = {Value(8.75), Value((-0.35)), Value(function(w17609, "", 1, {}, 2))}; invoke(t241090, NM(404), SITE(157705), t241091, uint32_t(3)); }); });
}
}
if (less(element(b_93129, 0.0), Value((-7.0)), 0)) {
{
for (Walk t241092(listed({Value(0.35), Value(0.75), Value(1.1)})); t241092.next();) { Value y_93169 = t241092.now();
(void)({ const Value t241093 = p_93128; ({ const Value t241094[] = {Value((-10.6)), y_93169, Value(4.1), Value(0.08), TX(15278)}; invoke(t241093, NM(97), SITE(157706), t241094, uint32_t(5)); }); });
}
for (Walk t241095(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t241095.next();) { Value a2_93170 = t241095.now();
(void)({ const Value t241096 = p_93128; ({ const Value t241097[] = {a2_93170, Value((-0.2)), Value(0.12), Value(1.5), TX(15278)}; invoke(t241096, NM(97), SITE(157707), t241097, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 151971
Value w17646(const Call& c) { (void)c;   const double o_93329 = num(c.fn->held_()[0]);  Value h4_93331 = c[0]; 
return ({ const Value t241463 = add(TX(33), ({ const Value t241461 = Value(double(i32((num(({ const Value t241460[] = {h4_93331, Value(16.0)}; call(global(NM(1075), SITE(157914)), undefined, t241460, uint32_t(2)); })) * o_93329)) | i32(0.0))); ({ const Value t241462[] = {Value(16.0)}; invoke(t241461, NM(954), SITE(157915), t241462, uint32_t(1)); }); })); ({ const Value t241464[] = {Value((-2.0))}; invoke(t241463, NM(187), SITE(157916), t241464, uint32_t(1)); }); });
}
// function 152246
Value w17682(const Call& c) { (void)c;   const Value a2_93450 = c.fn->held_()[0]; const Value n3_93456 = c.fn->held_()[1]; const Value z_93452 = c.fn->held_()[2]; const Value b_93451 = c.fn->held_()[3];  Value q2_93457 = c[0]; 
return ({ const Value t241832 = q2_93457; !truthy(t241832) ? t241832 : listed({({ Value t241830 = add(a2_93450, Value((({ double t241829 = ({ Value t241828 = ({ double t241827 = (num(n3_93456) * 0.74); add(Value(t241827), element(q2_93457, 0.0)); }); (num(t241828) - (less(n3_93456, Value(1.0), 1) ? 0.22 : 0.0)); }); (t241829 - (less(n3_93456, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_93452)))); add(t241830, Value(((num(element(q2_93457, 1.0)) * num(z_93452)) * 0.18))); }), add(b_93451, Value((num(({ Value t241831 = element(q2_93457, 1.0); add(t241831, Value((0.05 * std::sin((num(n3_93456) * 3.0))))); })) * num(z_93452))))}); });
}
// settle 152458
Value w17701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242131 = ({ const Value t242130 = self; invoke(t242130, NM(1432), SITE(158439), nullptr, uint32_t(0)); }); set(self, NM(1305), t242131, SITE(158440)); t242131; });
(void)({ const double t242132 = 1.0; set(get(self, NM(1094), SITE(158441)), NM(557), Value(t242132), SITE(158442)); t242132; });
for (Walk t242133(listed({TX(2783), TX(2782), TX(2785)})); t242133.next();) { Value k_93498 = t242133.now();
(void)({ Value t242135 = get(self, NM(3342), SITE(158444)); ({ const double t242134 = (equal(k_93498, get(self, NM(171), SITE(158443))) ? 1.0 : 0.0); put(t242135, k_93498, Value(t242134)); t242134; }); });
}
(void)({ const Value t242136 = self; ({ const Value t242137[] = {Value(true)}; invoke(t242136, NM(3746), SITE(158445), t242137, uint32_t(1)); }); });
return undefined;
}
// function 152884
Value w17737(const Call& c) { Globals& G = *now_; (void)c;   Box* i_93768 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_93770 = num(c.fn->held_()[1]); const double b_93771 = num(c.fn->held_()[2]);  Value v_93774 = c[0]; 
Value e_93775 = ({ double t242826 = (1.1 + (num(v_93774) * 6.9)); add(Value(t242826), ({ const Value t242825[] = {Value(2.0), i_93768->v}; call(G.hash_29, undefined, t242825, uint32_t(2)); })); });
return listed({Value((a2_93770 + (std::cos(num(e_93775)) * ({ double t242828 = (0.088 + (0.008 * num(({ const Value t242827[] = {Value(3.0), i_93768->v}; call(G.hash_29, undefined, t242827, uint32_t(2)); })))); (t242828 - (0.01 * num(v_93774))); })))), Value(({ double t242831 = (b_93771 + (std::sin(num(e_93775)) * ({ double t242830 = (0.078 + (0.01 * num(({ const Value t242829[] = {Value(4.0), i_93768->v}; call(G.hash_29, undefined, t242829, uint32_t(2)); })))); (t242830 - (0.007 * num(v_93774))); }))); (t242831 + (0.008 * (num(v_93774) - 0.5))); }))});
}
// n0 153010
Value f17756(double s2_93864) { Globals& G = *now_; 
return (truthy(s2_93864) ? add(element(G.LOTTIME_4810, (s2_93864 - 1.0)), Value(0.04)) : Value(0.55));
}
// pack 153504
Value w17836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94112 = c[0]; Value a2_94113 = c[1]; Value b_94114 = c[2]; Value n3_94115 = c[3]; Value held6_94116 = c[4]; 
(void)({ const Value t243661 = p_94112; ({ const Value t243662[] = {Value((num(a2_94113) - 0.078)), b_94114, Value(0.156), Value(0.021), ({ const Value t243663 = p_94112; ({ const Value t243664[] = {Value(0.0), b_94114, Value(0.0), add(b_94114, Value(0.021)), listed({Value(0.0), TX(15566)}), listed({Value(1.0), TX(15567)})}; invoke(t243663, NM(192), SITE(159720), t243664, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t243661, NM(97), SITE(159721), t243662, uint32_t(8)); }); });
{ double i_94117 = 1.0;
for (; (i_94117 < 5.0); (i_94117 = (i_94117 + 1.0))) {
(void)({ const Value t243666 = p_94112; ({ const Value t243667[] = {listed({listed({Value((num(a2_94113) - 0.075)), add(b_94114, Value((i_94117 * 0.0042)))}), listed({add(a2_94113, Value(0.075)), add(b_94114, Value((i_94117 * 0.0042)))})}), TX(15568), Value(0.0008)}; invoke(t243666, NM(156), SITE(159722), t243667, uint32_t(3)); }); });
} }
(void)({ const Value t243668 = p_94112; ({ const Value t243669[] = {Value(({ double t243671 = (num(a2_94113) - 0.012); (t243671 + (truthy(held6_94116) ? 0.0 : ((num(({ const Value t243670[] = {Value(9.0), n3_94115}; call(G.hash_29, undefined, t243670, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_94114) - 0.001)), Value(0.02), Value(0.023), TX(15569), TX(15570), Value(0.002), Value(0.001)}; invoke(t243668, NM(97), SITE(159723), t243669, uint32_t(8)); }); });
return undefined;
}
// live 154268
Value w17935(const Call& c) { Globals& G = *now_; (void)c;     Value p_94595 = c[0]; Value t_94596 = c[1]; 
Value x_94597 = ({ const Value t244789[] = {Value(4.6), Value(6.7), ({ const Value t244790[] = {t_94596, Value(0.9), Value(4.4)}; call(G.st3_4843, undefined, t244790, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244789, uint32_t(3)); });
(void)({ const Value t244791[] = {p_94595, made(SHAPE(2441), {Value(0.0), Value(2.0)}), x_94597, Value(1.0), made(SHAPE(2489), {Value((num(x_94597) * 3.0)), Value(1.0)})}; call(G.auto_4900, undefined, t244791, uint32_t(5)); });
(void)({ const Value t244792[] = {p_94595, Value(9.15), TX(2511), ({ Obj* t244793 = object(4); t244793->put(NM(93), t_94596); t244793->put(NM(85), Value((-1.0))); t244793->put(NM(84), (less(t_94596, Value(4.5), 0) ? TX(940) : TX(771))); copyInto(t244793, (less(t_94596, Value(4.5), 0) ? made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t244794[] = {Value((num(t_94596) * 5.0))}; call(G.sin9_4891, undefined, t244794, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t244795[] = {Value(((num(t_94596) * 5.0) + 0.4))}; call(G.sin9_4891, undefined, t244795, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t244793}; })}; call(G.man2_4896, undefined, t244792, uint32_t(4)); });
(void)({ const Value t244796[] = {p_94595, t_94596, TX(4131), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2490), {TX(609), TX(610)})}; call(G.walk3_4897, undefined, t244796, uint32_t(5)); });
(void)({ const Value t244797 = p_94595; ({ const Value t244798[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(14892), G.INK21_4886}; invoke(t244797, NM(586), SITE(160329), t244798, uint32_t(6)); }); });
return undefined;
}
// function 154477
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94679 = c[0]; 
return ({ const Value t244988 = p3_94679; ({ const Value t244989[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(15726), G.INK21_4886, Value(0.004), Value(0.008)}; invoke(t244988, NM(97), SITE(160410), t244989, uint32_t(8)); }); });
}
// function 155077
Value w18076(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94938 = c[0]; 
return ({ const Value t245774[] = {p3_94938, Value((0.18 + (0.034 * num(i_94937->v))))}; call(G.spanner_3742, undefined, t245774, uint32_t(2)); });
}
// photo 155174
Value w18091(const Call& c) { (void)c;     Value q2_94976 = c[0]; 
return made(SHAPE(2526), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(15842)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(15842)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(15842)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(15842)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(15842)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(15842)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(15842)})}), listed({listed({Value(1.1), TX(674), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(674), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4234), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4115), Value((-11.0)), Value(0.1)})}), Value(function(w18092, "back", 1, {}, 2)), Value(function(w18094, "live", 2, {}, 2))});
}
// function 155199
Value w18099(const Call& c) { Globals& G = *now_; (void)c;     Value p4_94997 = c[0]; 
(void)({ const Value t245958 = p4_94997; ({ const Value t245959[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(15862), G.INK21_4886, Value(0.0025)}; invoke(t245958, NM(586), SITE(160768), t245959, uint32_t(7)); }); });
for (Walk t245960(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t245960.next();) { Value y_94998 = t245960.now();
(void)({ const Value t245961 = p4_94997; ({ const Value t245962[] = {Value(0.0), Value((num(y_94998) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(15863), Value(0.002)}; invoke(t245961, NM(146), SITE(160769), t245962, uint32_t(7)); }); });
}
(void)({ const Value t245963 = p4_94997; ({ const Value t245964[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(15864), Value(0.006)}; invoke(t245963, NM(156), SITE(160770), t245964, uint32_t(3)); }); });
return undefined;
}
// function 155847
Value w18235(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95271 = c[0]; 
return ({ const Value t247014 = self; ({ const Value t247015[] = {c2_95271}; invoke(t247014, NM(1345), SITE(161897), t247015, uint32_t(1)); }); });
}
// known 155894
Value w18257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(81), SITE(162042)), NM(1802), SITE(162043)), NM(1423), SITE(162044)), Value(0.0), 1));
}
// function 155934
Value w18276(const Call& c) { (void)c;     Value l_95372 = c[0]; Value k_95373 = c[1]; 
return glue({TX(4401), add(k_95373, Value(1.0)), TX(4404), (equal(get(l_95372, NM(988), SITE(162168)), TX(3081)) ? TX(14212) : TX(16089)), (truthy(get(l_95372, NM(1921), SITE(162171))) ? glue({TX(16090), ({ const Value t247276 = get(l_95372, NM(1921), SITE(162169)); ({ const Value t247277[] = {Value(2.0)}; invoke(t247276, NM(145), SITE(162170), t247277, uint32_t(1)); }); })}) : TX(26)), (less(get(l_95372, NM(1438), SITE(162172)), Value(0.0), 0) ? TX(16091) : TX(26)), TX(4404), (looseEqual(get(l_95372, NM(1919), SITE(162175)), null) ? TX(3155) : ({ const Value t247278 = get(l_95372, NM(1919), SITE(162173)); ({ const Value t247279[] = {Value(3.0)}; invoke(t247278, NM(145), SITE(162174), t247279, uint32_t(1)); }); })), TX(4407)});
}
// function 156590
Value w18347(const Call& c) { (void)c;     Value e_95480 = c[0]; 
Value x_95481 = get(get(get(e_95480, NM(3299), SITE(162700)), NM(2224), SITE(162701)), NM(0), SITE(162702));
if (equal(x_95481, TX(4349))) {
(void)f5414(TX(178));
}
if (equal(x_95481, TX(13429))) {
{
(void)f5372();
(void)f5391();
}
}
if (equal(x_95481, TX(4492))) {
(void)f5391();
}
if (equal(x_95481, TX(4414))) {
(void)f5414(TX(4414));
}
return undefined;
}
// car 157706
Value w18561(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(78), SITE(163748));
}
// race 157792
Value w18584(const Call& c) { Globals& G = *now_; (void)c;     Value run9_95711 = c[0]; Value o_95712 = c[1]; 
return ({ const Value t248983 = G.runs3_5135; ({ const Value t248984[] = {run9_95711, o_95712}; invoke(t248983, NM(2158), SITE(163801), t248984, uint32_t(2)); }); });
}
// lit 157915
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value l_95745 = c[0]; 
if (equal(G.sheet8_5089, TX(4440))) {
(void)({ const Value t249135 = ({ const Value t249133 = G.shEl_5091; ({ const Value t249134[] = {TX(16634)}; invoke(t249133, NM(2234), SITE(163903), t249134, uint32_t(1)); }); }); ({ const Value t249136[] = {Value(function(w18621, "", 1, {l_95745}, 2))}; invoke(t249135, NM(12), SITE(163904), t249136, uint32_t(1)); }); });
}
return undefined;
}
// function 158637
Value w18684(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249354 = get(G.S36_4966, NM(2198), SITE(164137)); !truthy(t249354) ? t249354 : ({ const Value t249353 = G.host3_4947; invoke(t249353, NM(1430), SITE(164138), nullptr, uint32_t(0)); }); });
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w126, "germanykit.js:65 r"},
{(const void*)w296, "road.js:139 function"},
{(const void*)f353, "road.js:164 find"}, {(const void*)w353, "road.js:164 find"},
{(const void*)w376, "road.js:192 function"},
{(const void*)f470, "figure.js:151 caps"},
{(const void*)f710, "stationroom.js:83 empty"},
{(const void*)w721, "stationroom.js:99 function"},
{(const void*)w737, "roadstop.js:34 function"},
{(const void*)w771, "restplace.js:21 function"},
{(const void*)g921, "stationlocal.js:112 function"}, {(const void*)w921, "stationlocal.js:112 function"},
{(const void*)w947, "stationlocal.js:123 function"},
{(const void*)w961, "stationlocal.js:131 function"},
{(const void*)w1010, "stationlocal.js:161 function"},
{(const void*)g1068, "stationwild.js:31 function"}, {(const void*)w1068, "stationwild.js:31 function"},
{(const void*)g1242, "stationrest.js:74 function"}, {(const void*)w1242, "stationrest.js:74 function"},
{(const void*)g1247, "stationrest.js:75 function"}, {(const void*)w1247, "stationrest.js:75 function"},
{(const void*)w1276, "stationmoonrest.js:35 function"},
{(const void*)g1301, "stationplays.js:21 smoker"}, {(const void*)w1301, "stationplays.js:21 smoker"},
{(const void*)g1304, "stationplays.js:28 visit"}, {(const void*)w1304, "stationplays.js:28 visit"},
{(const void*)f1531, "carart.js:1274 moto"},
{(const void*)f1538, "carart.js:1295 parts2"},
{(const void*)w1645, "roadcut.js:44 function"},
{(const void*)f1744, "roadpaint.js:83 wall4"}, {(const void*)w1744, "roadpaint.js:83 wall4"},
{(const void*)f1865, "lightview.js:32 tailGlow"},
{(const void*)f1931, "roadview.js:369 trees2"}, {(const void*)w1931, "roadview.js:369 trees2"},
{(const void*)w1954, "roadview.js:405 function"},
{(const void*)w2102, "roadview.js:159 function"},
{(const void*)w2196, "roadview.js:700 function"},
{(const void*)f2260, "nevadaview.js:75 outline2"},
{(const void*)f2311, "nevadaland.js:35 to"},
{(const void*)f2355, "nevadaland.js:125 free4"},
{(const void*)w2363, "nevadaland.js:133 function"},
{(const void*)f2532, "africamarket.js:64 dark4"},
{(const void*)f2581, "asiaview.js:127 path4"},
{(const void*)w2587, "asiaview.js:137 function"},
{(const void*)w2727, "africaplaces.js:109 function"},
{(const void*)f2759, "floridaview.js:117 at11"},
{(const void*)f2812, "floridaplaces.js:78 boards8"},
{(const void*)w2836, "floridaplaces.js:133 function"},
{(const void*)f2841, "floridacity.js:27 park2"},
{(const void*)w2982, "mooncity.js:128 function"},
{(const void*)f3057, "mooncity.js:219 under3"},
{(const void*)f3105, "moonsky.js:64 squeeze2"},
{(const void*)f3182, "dreamview.js:37 el2"},
{(const void*)f3306, "japantokyo.js:134 flats_"}, {(const void*)w3306, "japantokyo.js:134 flats_"},
{(const void*)w3308, "japantokyo.js:134 function"},
{(const void*)f3402, "japantowns.js:35 r"},
{(const void*)w3475, "japanroad.js:25 function"},
{(const void*)f3518, "gallery.js:15 at11"},
{(const void*)w3617, "form3.js:135 ring5"},
{(const void*)w3631, "form3.js:103 function"},
{(const void*)w3647, "form3.js:114 function"},
{(const void*)f3698, "houses.js:15 settle"},
{(const void*)w3824, "skin.js:15 function"},
{(const void*)f3842, "skin.js:24 l"},
{(const void*)w3870, "solid.js:11 tone"},
{(const void*)f3915, "solid.js:53 uS"},
{(const void*)w3936, "solid.js:64 function"},
{(const void*)w3949, "solid.js:70 f3"},
{(const void*)w3959, "solid.js:72 function"},
{(const void*)w4043, "traffic.js:52 function"},
{(const void*)w4115, "gl.js:234 function"},
{(const void*)w4181, "crash.js:132 function"},
{(const void*)w4561, "career.js:841 function"},
{(const void*)w4746, "shopollie.js:62 function"},
{(const void*)w4805, "shopollie.js:154 at"},
{(const void*)w4831, "shopdrive.js:37 function"},
{(const void*)w4995, "shopshed.js:191 at"},
{(const void*)w4996, "shopshed.js:193 fx"},
{(const void*)w5033, "shopshed.js:233 function"},
{(const void*)w5048, "shopshed.js:251 at"},
{(const void*)w5077, "shopshed.js:272 function"},
{(const void*)w5096, "shopshed.js:287 function"},
{(const void*)w5235, "shopacts.js:176 at"},
{(const void*)f5278, "shopdeal.js:86 buy"},
{(const void*)w5438, "game:2 __export"},
{(const void*)f5808, "dials2.js:301 tape2"},
{(const void*)w5925, "dials.js:111 oilT"},
{(const void*)w5936, "dials.js:132 live"},
{(const void*)w6009, "dials.js:316 back"},
{(const void*)w6110, "dials.js:457 lit"},
{(const void*)w6130, "trains.js:7 n"},
{(const void*)w6226, "germanyview.js:6 area"},
{(const void*)w6363, "alpsview.js:7 sun"},
{(const void*)w6507, "germanysights.js:81 bavfarm"},
{(const void*)w6542, "germanysights.js:137 farmstead"},
{(const void*)w6546, "germanysights.js:149 function"},
{(const void*)w6766, "edgelight.js:3 hole"},
{(const void*)w6826, "roadhorn.js:63 do"},
{(const void*)w6838, "roaddrivers.js:81 at"},
{(const void*)w7023, "traffic.js:67 ask"},
{(const void*)w7064, "figure.js:27 sneeze"},
{(const void*)w7085, "figure.js:49 under"},
{(const void*)w7093, "figure.js:57 guitar"},
{(const void*)w7117, "figure.js:81 shoulder"},
{(const void*)w7196, "fauna.js:122 build"},
{(const void*)w7258, "roadside.js:70 function"},
{(const void*)w7288, "roadyard.js:49 need"},
{(const void*)f7333, "stationroom.js:47 inside9"},
{(const void*)w7433, "stationlocal.js:25 function"},
{(const void*)g7439, "stationlocal.js:29 function"}, {(const void*)w7439, "stationlocal.js:29 function"},
{(const void*)g7519, "stationplays.js:96 function"}, {(const void*)w7519, "stationplays.js:96 function"},
{(const void*)g7534, "stationplays.js:104 function"}, {(const void*)w7534, "stationplays.js:104 function"},
{(const void*)w7543, "stationplays.js:106 function"},
{(const void*)w7563, "stationplays.js:121 function"},
{(const void*)w7671, "stationlife.js:148 function"},
{(const void*)w7680, "stationlife.js:163 direct"},
{(const void*)w7734, "stationlife.js:217 at11"},
{(const void*)w7740, "stationlife.js:224 outside"},
{(const void*)w7774, "stationlife.js:255 parasol"},
{(const void*)w7812, "stationlife.js:260 saucer"},
{(const void*)w7820, "roadsky.js:34 step"},
{(const void*)w7887, "carforms.js:381 ease4"},
{(const void*)w7932, "carpipes.js:18 function"},
{(const void*)w7984, "groundwork.js:6 bears"},
{(const void*)w7986, "roaddust.js:6 dice3"},
{(const void*)w7997, "roaddust.js:42 function"},
{(const void*)w8004, "roadage.js:45 function"},
{(const void*)w8085, "roadage.js:146 moon"},
{(const void*)w8108, "roadpaint.js:52 soilWet"},
{(const void*)w8133, "cloudpaint.js:117 function"},
{(const void*)w8160, "cloudpaint.js:169 function"},
{(const void*)w8221, "weather.js:67 field"},
{(const void*)w8245, "wild.js:17 when"},
{(const void*)w8262, "wild.js:56 chair"},
{(const void*)w8271, "wild.js:70 tiles"},
{(const void*)f8324, "wild.js:152 shape11"},
{(const void*)w8341, "weatherview.js:58 herd"},
{(const void*)w8410, "light.js:51 function"},
{(const void*)w8475, "roadview.js:106 spiky"},
{(const void*)w8526, "alpssights.js:37 isola"},
{(const void*)w8601, "alpsvillage.js:32 hex3"},
{(const void*)w8636, "alpsland.js:17 has3"},
{(const void*)w8664, "alpsland.js:61 function"},
{(const void*)w8842, "nevadaview.js:164 function"},
{(const void*)w8908, "nevadaview.js:274 function"},
{(const void*)w8976, "nevadaland.js:31 ponderosa"},
{(const void*)w9014, "nevadaland.js:147 signName"},
{(const void*)w9072, "nevadasights.js:5 wintry"},
{(const void*)w9109, "nevadasights.js:47 natbridge"},
{(const void*)w9256, "nevadalittles.js:53 yoga"},
{(const void*)w9514, "africahouses.js:6 lamp3"},
{(const void*)w9598, "africalittles.js:68 function"},
{(const void*)w9666, "africaview.js:33 function"},
{(const void*)w9678, "africaview.js:45 function"},
{(const void*)w9746, "stalls.js:18 function"},
{(const void*)w9753, "stalls.js:22 function"},
{(const void*)w9756, "stalls.js:23 function"},
{(const void*)w9800, "africamarket.js:33 function"},
{(const void*)w9832, "asiaview.js:9 near6"},
{(const void*)w9927, "asiaview.js:281 shrinerock"},
{(const void*)w9943, "asiaview.js:300 function"},
{(const void*)w9947, "asiaview.js:306 noodles"},
{(const void*)w10044, "asiaplaces.js:174 jeeps"},
{(const void*)w10127, "africaplaces.js:22 function"},
{(const void*)w10135, "africaplaces.js:78 wins"},
{(const void*)w10158, "africaplaces.js:136 hotsprings"},
{(const void*)w10200, "africaplaces.js:182 rockart"},
{(const void*)f10207, "africaplaces.js:194 f3"},
{(const void*)w10322, "asiabazaar.js:21 grill"},
{(const void*)w10347, "asiabazaar.js:40 function"},
{(const void*)w10509, "floridaview.js:182 function"},
{(const void*)f10520, "floridaview.js:196 r"},
{(const void*)w10581, "floridaview.js:265 airboat"},
{(const void*)w10624, "floridaplaces.js:9 doyOf2"},
{(const void*)w10716, "floridaplaces.js:209 function"},
{(const void*)w10735, "floridaplaces.js:224 function"},
{(const void*)w10800, "floridaplaces.js:296 dockers"},
{(const void*)w10954, "moonstamp.js:19 glow"},
{(const void*)w10964, "moonstamp.js:54 slab"},
{(const void*)w10996, "moontown.js:9 function"},
{(const void*)w11131, "mooncity.js:123 look"},
{(const void*)w11174, "moonlockview.js:9 lit3"},
{(const void*)f11227, "moonsights.js:9 r"},
{(const void*)w11318, "dreamview.js:109 function"},
{(const void*)w11435, "japankit.js:96 function"},
{(const void*)w11458, "japankit.js:121 function"},
{(const void*)w11463, "japankit.js:187 way"},
{(const void*)w11470, "japantokyo.js:18 function"},
{(const void*)w11483, "japantokyo.js:35 nightly"},
{(const void*)w11496, "japantokyo.js:153 rail"},
{(const void*)w11551, "japanplaces.js:29 sobaya"},
{(const void*)w11598, "japanplaces.js:73 function"},
{(const void*)w11604, "japanplaces.js:76 zengarden"},
{(const void*)w11651, "japanlittles.js:40 neon"},
{(const void*)w11733, "japanlittles.js:126 greensign"},
{(const void*)w11760, "japanlittles.js:152 stopsign"},
{(const void*)f11911, "rails.js:28 sh2"},
{(const void*)f11951, "stop.js:11 a2"}, {(const void*)w11951, "stop.js:11 a2"},
{(const void*)w12371, "scene.js:19 put"},
{(const void*)f12451, "scene.js:99 U2"},
{(const void*)w12473, "scene.js:122 col"},
{(const void*)w12622, "pen.js:24 grad"},
{(const void*)w12685, "traffic.js:84 nose"},
{(const void*)w12784, "traffic.js:273 face"},
{(const void*)w12797, "traffic.js:288 first"},
{(const void*)w12943, "traffic.js:543 bars2"},
{(const void*)w12968, "traffic.js:600 back"},
{(const void*)w13014, "traffic.js:657 lid"},
{(const void*)w13047, "eight.js:13 function"},
{(const void*)w13065, "eight.js:158 draw"},
{(const void*)w13118, "young.js:5 function"},
{(const void*)w13129, "young.js:12 function"},
{(const void*)f13149, "young.js:31 m3"},
{(const void*)w13192, "young.js:434 draw"},
{(const void*)w13293, "street.js:475 draw"},
{(const void*)w13342, "icons.js:253 rear"},
{(const void*)w13379, "icons.js:667 rear"},
{(const void*)w13391, "cars3.js:41 rear"},
{(const void*)f13403, "cars3.js:134 H5"},
{(const void*)w13548, "hoods.js:67 draw"},
{(const void*)w13606, "maker.js:31 function"},
{(const void*)w13615, "mirror.js:8 lean3"},
{(const void*)w13628, "mirror.js:23 clear"},
{(const void*)w13726, "yard.js:17 list"},
{(const void*)w13754, "others.js:47 function"},
{(const void*)w14231, "shopthings.js:1 stand"},
{(const void*)w14257, "shopthings.js:31 arc"},
{(const void*)w14266, "shopthings.js:39 fade"},
{(const void*)w14342, "shopthings.js:139 lamp6"},
{(const void*)w14353, "shopwrecks.js:8 function"},
{(const void*)w14422, "scene.js:128 wave"},
{(const void*)w14649, "ride.js:42 clocks"},
{(const void*)w14683, "strip.js:72 frame"},
{(const void*)w14735, "garage.js:18 chip2"},
{(const void*)w14770, "garage.js:71 naming"},
{(const void*)w14774, "garage.js:76 side"},
{(const void*)f14787, "rival.js:6 m3"},
{(const void*)w15036, "surroundlife.js:149 function"},
{(const void*)w15355, "station.js:37 sounding"},
{(const void*)w15610, "stage.js:152 function"},
{(const void*)w15638, "venue.js:54 floor"},
{(const void*)w15654, "roaddock.js:16 wish"},
{(const void*)w15667, "roadaid.js:8 clamp23"},
{(const void*)w15695, "tour.js:39 slope"},
{(const void*)w15706, "tour.js:54 rest3"},
{(const void*)w15709, "tour.js:55 function"},
{(const void*)w15725, "tour.js:89 function"},
{(const void*)f15757, "tour.js:171 peak3"}, {(const void*)w15757, "tour.js:171 peak3"},
{(const void*)w15792, "pad.js:33 function"},
{(const void*)w15831, "career.js:15 sec4"},
{(const void*)w15832, "career.js:15 an"},
{(const void*)w15865, "career.js:179 function"},
{(const void*)w15876, "career.js:197 roadable"},
{(const void*)w15926, "career.js:295 advert"},
{(const void*)w15972, "career.js:448 text"},
{(const void*)w16017, "career.js:461 title"},
{(const void*)w16024, "career.js:462 function"},
{(const void*)w16092, "career.js:547 drove"},
{(const void*)w16102, "career.js:557 function"},
{(const void*)w16227, "career.js:909 function"},
{(const void*)w16283, "career.js:933 function"},
{(const void*)w16298, "career.js:946 function"},
{(const void*)w16310, "career.js:950 function"},
{(const void*)w16374, "careerrun.js:102 function"},
{(const void*)w16504, "shopway.js:23 go"},
{(const void*)w16533, "shopollie.js:1 lift"},
{(const void*)w16743, "shopdrive.js:1 extras"},
{(const void*)w16836, "shophome.js:85 inside8"},
{(const void*)w16862, "shophome.js:97 function"},
{(const void*)w16934, "shopshed.js:5 rng6"},
{(const void*)w17022, "shopshed.js:114 fell"},
{(const void*)w17081, "shopacts.js:169 function"},
{(const void*)w17168, "shoplife.js:37 at"},
{(const void*)w17209, "shoplife.js:52 function"},
{(const void*)w17232, "shoplife.js:70 function"},
{(const void*)w17255, "shopvoice.js:70 hush"},
{(const void*)w17335, "shop.js:50 line"},
{(const void*)w17358, "shop.js:64 function"},
{(const void*)w17380, "shop.js:92 function"},
{(const void*)f17459, "shopdeal.js:16 has8"},
{(const void*)w17487, "shopdeal.js:55 function"},
{(const void*)w17540, "shopfilm.js:19 clamp44"},
{(const void*)w17604, "firstplaces.js:62 base"},
{(const void*)w17646, "firstplaces.js:124 function"},
{(const void*)w17682, "firstevening.js:32 function"},
{(const void*)w17701, "firstevening.js:72 settle"},
{(const void*)w17737, "firstevening.js:149 function"},
{(const void*)f17756, "firstevening.js:173 n0"},
{(const void*)w17836, "tin.js:101 pack"},
{(const void*)w17935, "weekcard.js:75 live"},
{(const void*)w17976, "weekcard.js:105 function"},
{(const void*)w18076, "weekcard.js:171 function"},
{(const void*)w18091, "weekcard.js:181 photo"},
{(const void*)w18099, "weekcard.js:184 function"},
{(const void*)w18235, "careerview.js:183 function"},
{(const void*)w18257, "careerview.js:204 known"},
{(const void*)w18276, "careerview.js:231 function"},
{(const void*)w18347, "main.js:176 function"},
{(const void*)w18561, "main.js:393 car"},
{(const void*)w18584, "main.js:407 race"},
{(const void*)w18620, "main.js:428 lit"},
{(const void*)w18684, "main.js:570 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
